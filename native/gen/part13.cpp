#include "game.hpp"
// stream 10169
Value f61(Value time_8021, double rate_8022, double j_8023, Value n3_8024, Value off3_8025) { Globals& G = *now_; if (missing(off3_8025)) off3_8025 = Value(0.0); 
double p_8026 = (num(time_8021) * rate_8022); double A3_8027 = Jmin((0.42 / num(n3_8024)), 0.15); double q2_8028 = ((j_8023 * 1.71) + (num(off3_8025) * 5.3));
return ({ const Value t642[] = {add(add(Value((p_8026 + (j_8023 / num(n3_8024)))), off3_8025), Value((A3_8027 * ((0.6 * std::sin(((p_8026 * 3.9) + (q2_8028 * 2.3)))) + (0.4 * std::sin((((p_8026 * 2.3) + (q2_8028 * 4.1)) + 1.0)))))))}; call(G.frac_398, undefined, t642, uint32_t(1)); });
}
// function 10544
Value w84(const Call& c) { (void)c;     Value a2_8183 = c[0]; Value b_8184 = c[1]; 
return Value(({ const double t841 = ({ Value t839 = element(a2_8183, 0.0); (num(t839) - num(element(b_8184, 0.0))); }); truthy(t841) ? t841 : ({ Value t840 = element(a2_8183, 1.0); (num(t840) - num(element(b_8184, 1.0))); }); }));
}
// l 11251
Value f159(double u_8696, double v_8697, Value a2_8688, Value w_8690, Value b_8689, double e_8694, Value w1_8693, Value h4_8691) { 
return listed({listed({add(a2_8688, Value((num(w_8690) * u_8696))), b_8689}), listed({({ Value t1500 = add(a2_8688, Value(e_8694)); add(t1500, Value((num(w1_8693) * u_8696))); }), add(b_8689, h4_8691)}), listed({({ Value t1501 = add(a2_8688, Value(e_8694)); add(t1501, Value((num(w1_8693) * v_8697))); }), add(b_8689, h4_8691)}), listed({add(a2_8688, Value((num(w_8690) * v_8697))), b_8689})});
}
// tree 11319
Value w167(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8575 = num(c.fn->held_()[0]); const Value K_8567 = c.fn->held_()[1]; const Value c2_8570 = c.fn->held_()[2]; const Value X_8581 = c.fn->held_()[3]; const Value Y_8582 = c.fn->held_()[4]; const Value mat5_8580 = c.fn->held_()[5]; const Value col_8586 = c.fn->held_()[6]; const Value mixc17_8572 = c.fn->held_()[7]; const Value ink2_8579 = c.fn->held_()[8]; const Value L3_8573 = c.fn->held_()[9]; const Value css12_8571 = c.fn->held_()[10]; const Value x_8577 = c.fn->held_()[11]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_8576 = c.fn->held_()[13]; const double y_8578 = num(c.fn->held_()[14]);  Value a2_8754 = c[0]; Value b_8755 = c[1]; Value h4_8756 = c[2]; Value t1599 = c[3]; if (t1599.undef()) t1599 = TX(91); Value kind3_8757 = t1599; Value t1600 = c[4]; if (t1600.undef()) t1600 = Value(1.0); Value n3_8758 = t1600; 
Value was_8759 = ({ const Value t1601[] = {Value(true)}; call(G.still2_455, undefined, t1601, uint32_t(1)); }); Value s2_8760 = ({ const Value t1604 = ({ const bool t1603 = ((num(h4_8756) * m3_8575) > 40.0); !t1603 ? Value(t1603) : ({ Value t1602 = get(K_8567, NM(304), SITE(1033)); element(t1602, add(kind3_8757, TX(118))); }); }); truthy(t1604) ? t1604 : element(get(K_8567, NM(304), SITE(1034)), kind3_8757); }); bool leafless_8761 = (less(get(K_8567, NM(305), SITE(1035)), Value(0.5), 1) && !truthy(({ const Value t1605 = listed({TX(119), TX(120), TX(121), TX(97), TX(122), TX(123), TX(124)}); ({ const Value t1606[] = {kind3_8757}; invoke(t1605, NM(306), SITE(1036), t1606, uint32_t(1)); }); })));
if (leafless_8761) {
{
Value l_8764 = ({ Value t1607 = get(get(K_8567, NM(304), SITE(1037)), NM(305), SITE(1038)); element(t1607, Jmod(num(n3_8758), 6.0)); });
(void)({ const Value t1608 = c2_8570; invoke(t1608, NM(180), SITE(1039), nullptr, uint32_t(0)); });
for (Walk t1609(l_8764); t1609.next();) { const Value t1610 = listOf(t1609.now()); Value p_8765 = element(t1610, 0.0); Value q2_8766 = element(t1610, 1.0); Value e_8767 = element(t1610, 2.0); Value g_8768 = element(t1610, 3.0); Value deep4_8769 = element(t1610, 4.0);
if ((((num(h4_8756) * m3_8575) > 26.0) || less(deep4_8769, Value(1.0), 1))) {
{
(void)({ const Value t1611 = c2_8570; ({ const Value t1612[] = {f140(add(a2_8754, Value((num(p_8765) * num(h4_8756)))), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(add(b_8755, Value((num(q2_8766) * num(h4_8756)))), y_8578, m3_8575))}; invoke(t1611, NM(187), SITE(1040), t1612, uint32_t(2)); }); });
(void)({ const Value t1613 = c2_8570; ({ const Value t1614[] = {f140(add(a2_8754, Value((num(e_8767) * num(h4_8756)))), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(add(b_8755, Value((num(g_8768) * num(h4_8756)))), y_8578, m3_8575))}; invoke(t1613, NM(186), SITE(1041), t1614, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1616 = ({ const Value t1615[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_8580, undefined, t1615, uint32_t(1)); }); set(c2_8570, NM(179), t1616, SITE(1042)); t1616; });
(void)({ const Value t1618 = ({ const Value t1617[] = {Value(((num(h4_8756) * m3_8575) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_256, undefined, t1617, uint32_t(3)); }); set(c2_8570, NM(183), t1618, SITE(1043)); t1618; });
(void)({ const Value t1619 = c2_8570; invoke(t1619, NM(184), SITE(1044), nullptr, uint32_t(0)); });
(void)({ const Value t1620[] = {was_8759}; call(G.still2_455, undefined, t1620, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1621 = c2_8570; invoke(t1621, NM(180), SITE(1045), nullptr, uint32_t(0)); });
(void)({ const Value t1622[] = {c2_8570, f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8755, y_8578, m3_8575)), Value((num(h4_8756) * m3_8575)), element(s2_8760, Jmod(num(n3_8758), num(lengthOf(s2_8760, SITE(1046)))))}; call(G.grown_456, undefined, t1622, uint32_t(5)); });
(void)({ const Value t1623 = K_8567; ({ const Value t1624[] = {c2_8570, element(s2_8760, Jmod(num(n3_8758), num(lengthOf(s2_8760, SITE(1047))))), f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8755, y_8578, m3_8575)), Value((num(h4_8756) * m3_8575))}; invoke(t1623, NM(307), SITE(1048), t1624, uint32_t(5)); }); });
(void)({ const Value t1631 = f142(({ const Value t1625 = K_8567; ({ const Value t1626[] = {({ const Value t1627[] = {((equal(kind3_8757, TX(119)) || equal(kind3_8757, TX(121))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1628 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8757); truthy(t1628) ? t1628 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1630 = ({ double t1629 = (equal(kind3_8757, TX(123)) ? 0.0 : 1.0); (t1629 * num(get(K_8567, NM(309), SITE(1049)))); }); (t1630 * ((equal(kind3_8757, TX(119)) || equal(kind3_8757, TX(121))) ? 0.0 : 0.7)); }))}; call(mixc17_8572, undefined, t1627, uint32_t(3)); }), Value(0.45)}; invoke(t1625, NM(310), SITE(1050), t1626, uint32_t(2)); }); }), mat5_8580); set(c2_8570, NM(27), t1631, SITE(1051)); t1631; });
(void)({ const Value t1632 = c2_8570; invoke(t1632, NM(182), SITE(1052), nullptr, uint32_t(0)); });
(void)({ const Value t1633 = ink2_8579; set(c2_8570, NM(179), t1633, SITE(1053)); t1633; });
(void)({ const double t1634 = 0.7; set(c2_8570, NM(183), Value(t1634), SITE(1054)); t1634; });
(void)({ const Value t1635 = c2_8570; invoke(t1635, NM(35), SITE(1055), nullptr, uint32_t(0)); });
(void)({ const Value t1636 = c2_8570; const Value t1638 = get(t1636, NM(30), SITE(1056)); const double t1639 = (num(t1638) * 0.5); set(t1636, NM(30), Value(t1639), SITE(1057)); t1639; });
(void)({ const Value t1640 = c2_8570; invoke(t1640, NM(184), SITE(1058), nullptr, uint32_t(0)); });
(void)({ const Value t1641 = c2_8570; invoke(t1641, NM(40), SITE(1059), nullptr, uint32_t(0)); });
double T6_8762 = (num(h4_8756) * m3_8575); Value w_8763 = ({ const bool t1643 = (T6_8762 > 28.0); !t1643 ? Value(t1643) : ({ const Value t1642[] = {kind3_8757, element(s2_8760, Jmod(num(n3_8758), num(lengthOf(s2_8760, SITE(1060)))))}; call(G.workOf_442, undefined, t1642, uint32_t(2)); }); });
if (truthy(w_8763)) {
{
double k_8770 = (less(get(L3_8573, NM(115), SITE(1061)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8771 = ({ Value t1645 = ({ const Value t1644[] = {Value(((T6_8762 - 28.0) / 22.0))}; call(G.clamp4_256, undefined, t1644, uint32_t(1)); }); (num(t1645) * (0.28 + (0.72 * num(get(L3_8573, NM(293), SITE(1062)))))); }); Value sun_8772 = ({ const Value t1646[] = {Value((0.45 + (0.55 * ({ Value t1648 = get(L3_8573, NM(292), SITE(1063)); Jmax(num(t1648), ({ const double t1647 = (0.7 * num(get(L3_8573, NM(311), SITE(1064)))); truthy(t1647) ? t1647 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t1646, uint32_t(1)); });
(void)({ Value t1649 = get(w_8763, NM(224), SITE(1065)); f168(t1649, G.BLACK2_461, (0.2 * A3_8771), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
(void)({ Value t1650 = element(get(w_8763, NM(225), SITE(1066)), k_8770); Value t1651 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1650, t1651, ((0.13 * A3_8771) * num(sun_8772)), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
if ((T6_8762 > 72.0)) {
(void)({ Value t1652 = element(get(w_8763, NM(226), SITE(1067)), k_8770); Value t1653 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1652, t1653, ((0.15 * A3_8771) * num(sun_8772)), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
}
if ((T6_8762 > 62.0)) {
(void)({ Value t1654 = get(w_8763, NM(228), SITE(1068)); f168(t1654, G.BLACK2_461, (0.4 * A3_8771), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
}
}
}
if ((equal(kind3_8757, TX(91)) && (T6_8762 > 34.0))) {
{
(void)({ const Value t1656 = ({ const Value t1655[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_8580, undefined, t1655, uint32_t(1)); }); set(c2_8570, NM(27), t1656, SITE(1069)); t1656; });
(void)({ const Value t1657 = c2_8570; ({ const Value t1658[] = {Value((num(f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576)) - (0.016 * T6_8762))), Value((f141(b_8755, y_8578, m3_8575) - (0.24 * T6_8762))), Value((0.032 * T6_8762)), Value((0.24 * T6_8762))}; invoke(t1657, NM(46), SITE(1070), t1658, uint32_t(4)); }); });
}
}
(void)({ const Value t1659[] = {was_8759}; call(G.still2_455, undefined, t1659, uint32_t(1)); });
return undefined;
}
// level_ 20443
double f331(Value a2_10261, Value b_10262, Box* REG_10108) { 
return (truthy(({ const Value t5039 = f393(a2_10261, TX(220), REG_10108); truthy(t5039) ? t5039 : f393(b_10262, TX(220), REG_10108); })) ? 0.0 : 0.012);
}
// function 20757
Value w381(const Call& c) { (void)c;     Value a2_10468 = c[0]; Value b_10469 = c[1]; 
return Value(({ Value t5240 = get(a2_10468, NM(7), SITE(3319)); (num(t5240) - num(get(b_10469, NM(7), SITE(3320)))); }));
}
// set8 20761
Value f387(Value x_10487, Value z_10488, double e_10489, Value i_10490, Value was_10478, Value put7_10471, Value what_10472, Box* seed2_10105, Value out10_10470) { 
(void)({ const Value t5261 = was_10478; ({ const Value t5262[] = {x_10487}; invoke(t5261, NM(2), SITE(3340), t5262, uint32_t(1)); }); });
(void)({ const Value t5263[] = {TX(204), x_10487, made(SHAPE(55), {what_10472, z_10488, Value(std::floor((1000000.0 * num(f383(e_10489, i_10490, seed2_10105, out10_10470))))), TX(2)})}; call(put7_10471, undefined, t5263, uint32_t(3)); });
return undefined;
}
// function 20361
Value w402(const Call& c) { (void)c;     Value a2_10552 = c[0]; Value b_10553 = c[1]; 
return add(a2_10552, b_10553);
}
// ok2 20406
Value f429(Value q2_10614, Value p_10612) { 
return ({ const Value t5444 = p_10612; ({ const Value t5445[] = {Value(function(w430, "", 1, {q2_10614}, 2))}; invoke(t5444, NM(331), SITE(3490), t5445, uint32_t(1)); }); });
}
Value w429(const Call& c) { (void)c; const Value p_10612 = c.fn->held_()[0]; return Value(f429(c[0], p_10612)); }
// V5 21436
double f500(Value y_10993) { 
return (((num(y_10993) / 26.0) + 1.0) / 2.0);
}
// function 23306
Value w552(const Call& c) { (void)c;   const double x02_11517 = num(c.fn->held_()[0]); const double x12_11518 = num(c.fn->held_()[1]); const double y02_11519 = num(c.fn->held_()[2]); const double y12_11520 = num(c.fn->held_()[3]);  const Value t6864 = listOf(c[0]); Value x_11538 = element(t6864, 0.0); Value y_11539 = element(t6864, 1.0); 
return Value((((less(x_11538, Value((x02_11517 - 7.0)), 1) && less(x_11538, Value((x12_11518 + 7.0)), 0)) && less(y_11539, Value((y02_11519 - 5.0)), 1)) && less(y_11539, Value((y12_11520 + 5.0)), 0)));
}
// function 25790
Value w566(const Call& c) { (void)c;   const Value items_11617 = c.fn->held_()[0];  Value t_11660 = c[0]; Value i_11661 = c[1]; 
if (!truthy(get(t_11660, NM(132), SITE(4487)))) {
return undefined;
}
Value a2_11662 = element(items_11617, (num(i_11661) - 1.0)); Value z_11663 = element(items_11617, (num(i_11661) - 2.0));
double h4_11664 = (truthy(get(a2_11662, NM(571), SITE(4493))) ? std::atan2((-1.0), 0.0) : ({ double t7101 = ({ double t7100 = ({ Value t7098 = get(a2_11662, NM(8), SITE(4488)); (num(t7098) - num(get(z_11663, NM(8), SITE(4489)))); }); std::atan2(t7100, ({ Value t7099 = get(a2_11662, NM(7), SITE(4490)); (num(t7099) - num(get(z_11663, NM(7), SITE(4491)))); })); }); (t7101 + (2.0 * std::atan(num(get(a2_11662, NM(127), SITE(4492)))))); }));
double q2_11665 = (({ double t7104 = ({ Value t7102 = get(t_11660, NM(8), SITE(4494)); (num(t7102) - num(get(a2_11662, NM(8), SITE(4495)))); }); std::atan2(t7104, ({ Value t7103 = get(t_11660, NM(7), SITE(4496)); (num(t7103) - num(get(a2_11662, NM(7), SITE(4497)))); })); }) - h4_11664);
(void)(q2_11665 = ({ double t7105 = std::sin(q2_11665); std::atan2(t7105, std::cos(q2_11665)); }));
(void)({ const double t7106 = std::tan((q2_11665 / 2.0)); set(t_11660, NM(127), Value(t7106), SITE(4498)); t7106; });
return undefined;
}
// windows 25885
Value f574(Value p_11710, Value q2_11711, Value spec2_11712, Value bare6_11713) { Globals& G = *now_; 
const Value t7178 = listOf(({ const Value t7176 = spec2_11712; ({ const Value t7177[] = {TX(333)}; invoke(t7176, NM(20), SITE(4570), t7177, uint32_t(1)); }); })); Value a2_11714 = element(t7178, 0.0); Value b_11715 = element(t7178, 1.0); const Value t7183 = listOf(({ const Value t7181 = ({ const Value t7179 = a2_11714; ({ const Value t7180[] = {TX(322)}; invoke(t7179, NM(20), SITE(4571), t7180, uint32_t(1)); }); }); ({ const Value t7182[] = {Value(function(w575, "", 1, {}, 2))}; invoke(t7181, NM(16), SITE(4572), t7182, uint32_t(1)); }); })); Value head6_11716 = element(t7183, 0.0); Value sp_11717 = tail(t7183, 1); const Value t7188 = listOf(({ const Value t7186 = ({ const Value t7184 = head6_11716; ({ const Value t7185[] = {regex(TX(323), "")}; invoke(t7184, NM(20), SITE(4573), t7185, uint32_t(1)); }); }); ({ const Value t7187[] = {global(NM(597), SITE(4574))}; invoke(t7186, NM(16), SITE(4575), t7187, uint32_t(1)); }); })); Value n3_11718 = element(t7188, 0.0); Value r0_11719 = element(t7188, 1.0); Value r12_11720 = element(t7188, 2.0); Value t7189 = element(t7188, 3.0); if (t7189.undef()) t7189 = Value(0.0); Value turn6_11721 = t7189; Value S37_11722 = ({ const Value t7190 = sp_11717; ({ const Value t7191[] = {Value(function(w576, "", 1, {}, 2))}; invoke(t7190, NM(16), SITE(4576), t7191, uint32_t(1)); }); }); Value L3_11723 = Value(array());
{ double i_11739 = 0.0;
for (; less(Value(i_11739), n3_11718, 0); (i_11739 = (i_11739 + 1.0))) {
for (Walk t7193(S37_11722); t7193.next();) { Value s2_11740 = t7193.now();
(void)({ const Value t7194 = L3_11723; ({ const Value t7195[] = {({ Obj* t7196 = object(2); copyInto(t7196, s2_11740); t7196->put(NM(153), Value(({ double t7199 = (({ Value t7198 = ({ double t7197 = i_11739; add(Value(t7197), get(s2_11740, NM(54), SITE(4577))); }); (num(t7198) * G.TAU12_942); }) / num(n3_11718)); (t7199 + ((num(turn6_11721) * G.TAU12_942) / 360.0)); }))); Value{t7196}; })}; invoke(t7194, NM(2), SITE(4578), t7195, uint32_t(1)); }); });
}
} }


(void)({ const Value t7200 = L3_11723; ({ const Value t7201[] = {Value(function(w581, "", 2, {L3_11723, r12_11720, p_11710, q2_11711, r0_11719}, 2))}; invoke(t7200, NM(21), SITE(4579), t7201, uint32_t(1)); }); });
if (truthy(bare6_11713)) {
return undefined;
}
(void)({ const Value t7202 = p_11710; ({ const Value t7203[] = {Value(0.11), Value(0.0)}; invoke(t7202, NM(187), SITE(4580), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = p_11710; ({ const Value t7205[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU12_942)}; invoke(t7204, NM(196), SITE(4581), t7205, uint32_t(5)); }); });
Value o_11728 = ({ const Value t7212 = ({ const Value t7210 = ({ const Value t7208 = ({ const Value t7207 = ({ const Value t7206 = b_11715; truthy(t7206) ? t7206 : TX(2); }); invoke(t7207, NM(611), SITE(4582), nullptr, uint32_t(0)); }); ({ const Value t7209[] = {regex(TX(323), "")}; invoke(t7208, NM(20), SITE(4583), t7209, uint32_t(1)); }); }); ({ const Value t7211[] = {global(NM(531), SITE(4584))}; invoke(t7210, NM(53), SITE(4585), t7211, uint32_t(1)); }); }); ({ const Value t7213[] = {global(NM(597), SITE(4586))}; invoke(t7212, NM(16), SITE(4587), t7213, uint32_t(1)); }); });
{ double i_11791 = 0.0;
for (; ({ double t7215 = i_11791; less(Value(t7215), lengthOf(o_11728, SITE(4588)), 0); }); (void)(i_11791 = (i_11791 + 3.0))) {
{ double j_11792 = 0.0;
for (; ({ double t7217 = j_11792; less(Value(t7217), element(o_11728, i_11791), 0); }); (j_11792 = (j_11792 + 1.0))) {
{
double t_11793 = ({ double t7220 = ({ double t7219 = ({ double t7218 = (j_11792 + 0.5); (t7218 * G.TAU12_942); }); (t7219 / num(element(o_11728, i_11791))); }); (t7220 + ((num(turn6_11721) * G.TAU12_942) / 360.0)); }); double x_11794 = (num(element(o_11728, (i_11791 + 1.0))) * std::cos(t_11793)); double y_11795 = (num(element(o_11728, (i_11791 + 1.0))) * std::sin(t_11793));
(void)({ const Value t7221 = p_11710; ({ const Value t7222[] = {add(Value(x_11794), element(o_11728, (i_11791 + 2.0))), Value(y_11795)}; invoke(t7221, NM(187), SITE(4589), t7222, uint32_t(2)); }); });
(void)({ const Value t7223 = p_11710; ({ const Value t7224[] = {Value(x_11794), Value(y_11795), element(o_11728, (i_11791 + 2.0)), Value(0.0), Value(G.TAU12_942)}; invoke(t7223, NM(196), SITE(4590), t7224, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// at15 26187
Value f602(double i_11929, Value P15_11921, Value n3_11922) { 
return element(P15_11921, Jmax(0.0, Jmin((num(n3_11922) - 1.0), i_11929)));
}
// houses 27699
Value f690(Value c2_12437, Value q2_12438, Value T5_12439, Value k_12440) { Globals& G = *now_; 
if (truthy(({ const Value t9342 = ({ const Value t9341 = ({ const Value t9340 = ({ const Value t9339 = get(q2_12438, NM(370), SITE(6151)); truthy(t9339) ? t9339 : get(q2_12438, NM(712), SITE(6152)); }); truthy(t9340) ? t9340 : get(q2_12438, NM(305), SITE(6153)); }); truthy(t9341) ? t9341 : Value(isIn(k_12440, G.RIDER_1018)); }); truthy(t9342) ? t9342 : Value(equal(k_12440, TX(534))); }))) {
return undefined;
}
Value sill3_12441 = ({ const Value t9344 = ({ const Value t9343 = get(q2_12438, NM(713), SITE(6154)); truthy(t9343) ? t9343 : element(G.SILL_1009, k_12440); }); truthy(t9344) ? t9344 : Value(0.0); });
(void)({ const Value t9346 = ({ const Value t9345[] = {TX(517)}; call(T5_12439, undefined, t9345, uint32_t(1)); }); set(c2_12437, NM(27), t9346, SITE(6155)); t9346; });
(void)({ const Value t9347 = c2_12437; invoke(t9347, NM(180), SITE(6156), nullptr, uint32_t(0)); });
for (Walk t9348(get(q2_12438, NM(4), SITE(6157))); t9348.next();) { const Value t9349 = listOf(t9348.now()); Value x_12442 = element(t9349, 0.0); Value r_12443 = element(t9349, 1.0);
{
Value R5_12444 = add(r_12443, ({ const Value t9350 = get(q2_12438, NM(714), SITE(6158)); !t9350.none() ? t9350 : Value(0.13); })); Value y_12445 = add(r_12443, Value(0.03)); double u_12446 = std::asin(num(({ const Value t9351[] = {Value(0.9), Value((num(({ const Value t9352[] = {Value(0.0), Value((num(sill3_12441) - num(y_12445)))}; call(G.max_995, undefined, t9352, uint32_t(2)); })) / num(R5_12444)))}; call(G.min_994, undefined, t9351, uint32_t(2)); })));
(void)({ const Value t9353 = c2_12437; ({ const Value t9354[] = {add(x_12442, Value((num(R5_12444) * num(({ const Value t9355[] = {Value(u_12446)}; call(G.cos_999, undefined, t9355, uint32_t(1)); }))))), add(y_12445, Value((num(R5_12444) * num(({ const Value t9356[] = {Value(u_12446)}; call(G.sin_998, undefined, t9356, uint32_t(1)); })))))}; invoke(t9353, NM(187), SITE(6159), t9354, uint32_t(2)); }); });
(void)({ const Value t9357 = c2_12437; ({ const Value t9358[] = {x_12442, y_12445, R5_12444, Value(u_12446), Value((M_PI - u_12446))}; invoke(t9357, NM(196), SITE(6160), t9358, uint32_t(5)); }); });
(void)({ const Value t9359 = c2_12437; invoke(t9359, NM(185), SITE(6161), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9360 = sill3_12441; !truthy(t9360) ? t9360 : Value(equal(lengthOf(get(q2_12438, NM(4), SITE(6162)), SITE(6163)), Value(2.0))); }))) {
{
const Value t9361 = listOf(get(q2_12438, NM(4), SITE(6164))); Value a2_12447 = element(t9361, 0.0); Value b_12448 = element(t9361, 1.0);
(void)({ const Value t9362 = c2_12437; ({ const Value t9363[] = {element(a2_12447, 0.0), Value((num(sill3_12441) - 0.06)), Value(({ Value t9364 = element(b_12448, 0.0); (num(t9364) - num(element(a2_12447, 0.0))); })), Value(0.16)}; invoke(t9362, NM(245), SITE(6165), t9363, uint32_t(4)); }); });
}
}
(void)({ const Value t9365 = c2_12437; invoke(t9365, NM(182), SITE(6166), nullptr, uint32_t(0)); });
return undefined;
}
// function 33299
Value w764(const Call& c) { (void)c;     Value q2_13209 = c[0]; 
return q2_13209;
}
// rect 33795
Value f795(Value a2_13342, Value b_13343, double W9_13344, double H6_13345, Value col_13346, Value ink2_13347, Value area5_13330) { if (missing(ink2_13347)) ink2_13347 = Value(true); 
return ({ const Value t11708[] = {listed({listed({a2_13342, b_13343}), listed({add(a2_13342, Value(W9_13344)), b_13343}), listed({add(a2_13342, Value(W9_13344)), add(b_13343, Value(H6_13345))}), listed({a2_13342, add(b_13343, Value(H6_13345))})}), col_13346, ink2_13347}; call(area5_13330, undefined, t11708, uint32_t(3)); });
}
// banana 33885
Value w811(const Call& c) { (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value c2_13324 = c.fn->held_()[1]; const Value x_13335 = c.fn->held_()[2]; const Value y_13336 = c.fn->held_()[3];   
(void)({ const Value t11816 = ({ const Value t11815[] = {TX(686)}; call(tint4_13327, undefined, t11815, uint32_t(1)); }); set(c2_13324, NM(179), t11816, SITE(8055)); t11816; });
(void)({ const double t11817 = 0.04; set(c2_13324, NM(183), Value(t11817), SITE(8056)); t11817; });
(void)({ const Value t11818 = c2_13324; invoke(t11818, NM(180), SITE(8057), nullptr, uint32_t(0)); });
(void)({ const Value t11819 = c2_13324; ({ const Value t11820[] = {add(x_13335, Value(0.02)), add(y_13336, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t11819, NM(196), SITE(8058), t11820, uint32_t(5)); }); });
(void)({ const Value t11821 = c2_13324; invoke(t11821, NM(184), SITE(8059), nullptr, uint32_t(0)); });
return undefined;
}
// cane 33990
Value w841(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11933 = listed({listed({Value((num(x_13335) - 0.04)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.03)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.07)), Value(0.02)})}); f796(t11933, 0.028, ({ const Value t11932[] = {TX(714)}; call(tint4_13327, undefined, t11932, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// eye 36177
Value w952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_13960 = num(c.fn->held_()[0]); Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_13970 = truthy(c.fn->held_()[2]);  Value X_13981 = c[0]; Value Y_13982 = c[1]; Value r_13983 = c[2]; Value iris_13984 = c[3]; 
if (((num(r_13983) * m3_13960) < 0.2)) {
return undefined;
}
Value R5_13985 = ({ const Value t14553[] = {Value((num(r_13983) * 1.5)), ({ const Value t14554[] = {r_13983, Value((0.5 / m3_13960))}; call(G.max4_1268, undefined, t14554, uint32_t(2)); })}; call(G.min4_1269, undefined, t14553, uint32_t(2)); });
(void)({ const Value t14555 = c2_13955->v; invoke(t14555, NM(180), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(983), SITE(9549)))) {
{
(void)({ const Value t14556 = c2_13955->v; ({ const Value t14557[] = {Value((num(X_13981) - num(R5_13985))), Y_13982}; invoke(t14556, NM(187), SITE(9550), t14557, uint32_t(2)); }); });
(void)({ const Value t14558 = c2_13955->v; ({ const Value t14559[] = {X_13981, Value((num(Y_13982) - (num(R5_13985) * 0.7))), add(X_13981, R5_13985), Y_13982}; invoke(t14558, NM(243), SITE(9551), t14559, uint32_t(4)); }); });
(void)({ const Value t14560 = self; ({ const Value t14561[] = {TX(895), Value((num(R5_13985) * 0.5))}; invoke(t14560, NM(334), SITE(9552), t14561, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t14562 = c2_13955->v; ({ const Value t14563[] = {X_13981, Y_13982, R5_13985, Value(0.0), Value(G.TAU18_1265)}; invoke(t14562, NM(196), SITE(9553), t14563, uint32_t(5)); }); });
if (truthy(({ const Value t14564 = iris_13984; !truthy(t14564) ? t14564 : Value(close3_13970); }))) {
{
(void)({ const Value t14565 = self; ({ const Value t14566[] = {iris_13984}; invoke(t14565, NM(182), SITE(9554), t14566, uint32_t(1)); }); });
(void)({ const Value t14567 = c2_13955->v; invoke(t14567, NM(180), SITE(9555), nullptr, uint32_t(0)); });
(void)({ const Value t14568 = c2_13955->v; ({ const Value t14569[] = {add(X_13981, Value((num(r_13983) * 0.12))), Y_13982, Value((num(r_13983) * 0.62)), Value(0.0), Value(G.TAU18_1265)}; invoke(t14568, NM(196), SITE(9556), t14569, uint32_t(5)); }); });
}
}
(void)({ const Value t14570 = self; ({ const Value t14571[] = {TX(895)}; invoke(t14570, NM(182), SITE(9557), t14571, uint32_t(1)); }); });
if (((num(r_13983) * m3_13960) > 1.1)) {
{
(void)({ const Value t14572 = c2_13955->v; invoke(t14572, NM(180), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t14573 = c2_13955->v; ({ const Value t14574[] = {add(X_13981, Value((num(r_13983) * 0.3))), add(Y_13982, Value((num(r_13983) * 0.36))), Value((num(r_13983) * 0.28)), Value(0.0), Value(G.TAU18_1265)}; invoke(t14573, NM(196), SITE(9559), t14574, uint32_t(5)); }); });
(void)({ const Value t14575 = self; ({ const Value t14576[] = {TX(896)}; invoke(t14575, NM(182), SITE(9560), t14576, uint32_t(1)); }); });
}
}
return undefined;
}
// function 38204
Value w1028(const Call& c) { Globals& G = *now_; (void)c;   const double f3_14626 = num(c.fn->held_()[0]);  Value v_14627 = c[0]; 
return Value((num(v_14627) * (0.7 + (0.3 * num(({ const Value t16579[] = {Value(f3_14626), Value(2.0)}; call(G.hash2_1398, undefined, t16579, uint32_t(2)); }))))));
}
// warm16 39751
Value f1116(Value a2_15132, Value css12_15097, Value n3_15108) { if (missing(a2_15132)) a2_15132 = Value(1.0); 
return ({ const Value t17567[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15108))) * num(a2_15132)))}; call(css12_15097, undefined, t17567, uint32_t(2)); });
}
Value w1116(const Call& c) { (void)c; const Value css12_15097 = c.fn->held_()[0]; const Value n3_15108 = c.fn->held_()[1]; return Value(f1116(c[0], css12_15097, n3_15108)); }
// function 39755
Value w1120(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value x_15135 = c.fn->held_()[2]; const Value r_15107 = c.fn->held_()[3]; const Value q2_15136 = c.fn->held_()[4]; const Value i_15094 = c.fn->held_()[5];  Value K2_15139 = c[0]; Value B13_15140 = c[1]; 
return f1145(B13_15140, look7_15105, P15_15106, x_15135, f1109(add(Value(20.0), q2_15136), i_15094));
}
// function 39784
Value w1125(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value r_15107 = c.fn->held_()[2];  Value K2_15154 = c[0]; Value B13_15155 = c[1]; 
return f1149(K2_15154, B13_15155, look7_15105, P15_15106, r_15107);
}
// function 39796
Value w1130(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0];  Value q2_15161 = c[0]; 
return ({ Value t17650 = get(K_15093, NM(304), SITE(11525)); element(t17650, element(q2_15161, 0.0)); });
}
// function 39943
Value w1146(const Call& c) { (void)c;     Value v_15271 = c[0]; 
return Value((num(v_15271) * 0.7));
}
// function 40934
Value w1276(const Call& c) { (void)c;   const Value s2_15578 = c.fn->held_()[0]; const Value S37_15573 = c.fn->held_()[1];  Value a2_15579 = c[0]; 
return (equal(a2_15579, s2_15578) ? ({ const Value t19709 = a2_15579; ({ const Value t19710[] = {TX(1061), Value(8.0), made(SHAPE(140), {TX(1326)})}; invoke(t19709, NM(1066), SITE(12805), t19710, uint32_t(3)); }); }) : ({ const Value t19711 = a2_15579; ({ const Value t19712[] = {({ const Value t19713 = S37_15573; ({ const Value t19714[] = {TX(1306), TX(1305), TX(1056), TX(1259)}; invoke(t19713, NM(1063), SITE(12806), t19714, uint32_t(4)); }); }), Value(8.0)}; invoke(t19711, NM(1066), SITE(12807), t19712, uint32_t(2)); }); }));
}
// function 42484
Value w1477(const Call& c) { (void)c;   const Value S37_16016 = c.fn->held_()[0];  Value m3_16023 = c[0]; Value i_16024 = c[1]; 
(void)({ const Value t23112 = TX(907); set(m3_16023, NM(1087), t23112, SITE(15136)); t23112; });
(void)({ const double t23113 = 1.0; set(m3_16023, NM(916), Value(t23113), SITE(15137)); t23113; });
if (less(i_16024, Value(3.0), 0)) {
{
(void)({ const double t23114 = (equal(i_16024, Value(1.0)) ? 2.35 : 1.0); set(m3_16023, NM(664), Value(t23114), SITE(15138)); t23114; });
(void)({ const Value t23115 = get(S37_16016, NM(139), SITE(15139)); set(m3_16023, NM(139), t23115, SITE(15140)); t23115; });
}
}
return undefined;
}
// function 42559
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16037 = c.fn->held_()[0]; const Value S37_16036 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23215 = b_16037; ({ const Value t23216[] = {add(element(get(S37_16036, NM(348), SITE(15210)), 1.0), Value(4.0)), get(S37_16036, NM(139), SITE(15211)), made(SHAPE(229), {Value(1.1)})}; invoke(t23215, NM(1062), SITE(15212), t23216, uint32_t(3)); }); })});
(void)({ const bool t23217 = true; set(b_16037, NM(1070), Value(t23217), SITE(15213)); t23217; });
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43026
static Sleeper g1545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16200 = c[0]; 
Value a2_16201 = ({ const Value t24142 = S37_16200; ({ const Value t24143[] = {TX(1219), TX(13)}; invoke(t24142, NM(1064), SITE(15762), t24143, uint32_t(2)); }); }); Value b_16202 = ({ const Value t24144 = S37_16200; ({ const Value t24145[] = {TX(996), TX(13)}; invoke(t24144, NM(1064), SITE(15763), t24145, uint32_t(2)); }); });
(void)({ const Value t24146 = b_16202; const Value t24148 = get(t24146, NM(7), SITE(15764)); const double t24149 = (num(t24148) - 0.9); set(t24146, NM(7), Value(t24149), SITE(15765)); t24149; });
Value p_16203 = ({ const Value t24150 = S37_16200; ({ const Value t24151[] = {TX(1551), add(get(a2_16201, NM(7), SITE(15766)), Value(0.8)), Value((num(get(S37_16200, NM(139), SITE(15767))) - 0.03))}; invoke(t24150, NM(684), SITE(15768), t24151, uint32_t(3)); }); });
(void)({ const Value t24152 = S37_16200; ({ const Value t24153[] = {TX(1552), Value((-21.0)), p_16203}; invoke(t24152, NM(1048), SITE(15769), t24153, uint32_t(3)); }); });
(void)({ const Value t24154 = S37_16200; ({ const Value t24155[] = {({ const Value t24156 = Value(function(w1546, "", 0, {a2_16201, p_16203}, 0)); call(t24156, undefined, nullptr, uint32_t(0)); })}; invoke(t24154, NM(343), SITE(15770), t24155, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24157 = S37_16200; ({ const Value t24158[] = {({ const Value t24159 = a2_16201; ({ const Value t24160[] = {get(S37_16200, NM(7), SITE(15771)), get(S37_16200, NM(139), SITE(15772)), made(SHAPE(229), {Value(0.9)})}; invoke(t24159, NM(1062), SITE(15773), t24160, uint32_t(3)); }); }), ({ const Value t24161 = b_16202; ({ const Value t24162[] = {Value((num(get(S37_16200, NM(7), SITE(15774))) - 1.0)), get(S37_16200, NM(139), SITE(15775)), made(SHAPE(229), {Value(0.9)})}; invoke(t24161, NM(1062), SITE(15776), t24162, uint32_t(3)); }); })}; invoke(t24157, NM(300), SITE(15777), t24158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24163 = S37_16200; ({ const Value t24164[] = {({ const Value t24165 = a2_16201; ({ const Value t24166[] = {TX(212), Value(5.0)}; invoke(t24165, NM(1066), SITE(15778), t24166, uint32_t(2)); }); }), ({ const Value t24167 = b_16202; ({ const Value t24168[] = {TX(1553), Value(5.0)}; invoke(t24167, NM(1066), SITE(15779), t24168, uint32_t(2)); }); })}; invoke(t24163, NM(300), SITE(15780), t24164, uint32_t(2)); }); })});
(void)({ const Value t24169 = S37_16200; ({ const Value t24170[] = {TX(1552), Value((-24.0)), p_16203}; invoke(t24169, NM(1048), SITE(15781), t24170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24171 = b_16202; ({ const Value t24172[] = {TX(1553), Value(9.0)}; invoke(t24171, NM(1066), SITE(15782), t24172, uint32_t(2)); }); })});
if (truthy(({ const Value t24173 = S37_16200; ({ const Value t24174[] = {Value(0.5)}; invoke(t24173, NM(254), SITE(15783), t24174, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24175 = b_16202; ({ const Value t24176[] = {TX(1305), Value(5.0)}; invoke(t24175, NM(1066), SITE(15784), t24176, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24177 = S37_16200; ({ const Value t24178[] = {({ const Value t24179 = a2_16201; ({ const Value t24180[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24179, NM(581), SITE(15785), t24180, uint32_t(2)); }); }), ({ const Value t24181 = b_16202; ({ const Value t24182[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24181, NM(581), SITE(15786), t24182, uint32_t(2)); }); })}; invoke(t24177, NM(300), SITE(15787), t24178, uint32_t(2)); }); })});
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 43385
Value f1586(Value S37_16330) { Globals& G = *now_; 
return made(SHAPE(246), {get(G.WC_1448, NM(1005), SITE(16246)), Value(24.2)});
}
// function 45293
static Sleeper g1670(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16624 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t26762 = a2_16624; ({ const Value t26763[] = {TX(1291), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26762, NM(1066), SITE(17468), t26763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26764 = a2_16624; ({ const Value t26765[] = {Value((-1.0)), G.slow3_1505}; invoke(t26764, NM(581), SITE(17469), t26765, uint32_t(2)); }); })});
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round4 45645
Value f1727(Value x02_16761, Value z0_16762, Value pts3_16763) { Globals& G = *now_; 
{
Value last4_16768 = ({ Value t27448 = pts3_16763; element(t27448, (num(lengthOf(pts3_16763, SITE(17936))) - 1.0)); }); Value t0_16770 = f1728(x02_16761, z0_16762); Value t1_16771 = ({ Value t27449 = element(last4_16768, 0.0); f1728(t27449, element(last4_16768, 1.0)); });
if (((!equal(t0_16770, ({ 0.0; undefined; })) || !equal(t1_16771, ({ 0.0; undefined; }))) && !(equal(t0_16770, t1_16771) && less(({ const Value t27450[] = {Value((num(element(last4_16768, 0.0)) - num(x02_16761))), Value((num(element(last4_16768, 1.0)) - num(z0_16762)))}; call(G.hypot4_1515, undefined, t27450, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_16763 = ({ const Value t27451 = pts3_16763; invoke(t27451, NM(232), SITE(17937), nullptr, uint32_t(0)); }));
if (!equal(t1_16771, ({ 0.0; undefined; }))) {
(void)({ const Value t27452 = pts3_16763; ({ Arr* t27453 = array(3); t27453->push(Value((-1.0))); t27453->push(Value(0.0)); spread(t27453, ({ Value t27454 = element(last4_16768, 0.0); f1730(t1_16771, t27454, element(last4_16768, 1.0)); })); const Value t27453r = invoke(t27452, NM(344), SITE(17938), t27453->a, uint32_t(t27453->n)); keep(t27453); t27453r; }); });
}
if (!equal(t0_16770, ({ 0.0; undefined; }))) {
(void)({ const Value t27455 = pts3_16763; ({ Arr* t27456 = array(1); spread(t27456, ({ const Value t27457 = f1730(t0_16770, x02_16761, z0_16762); invoke(t27457, NM(222), SITE(17939), nullptr, uint32_t(0)); })); const Value t27456r = invoke(t27455, NM(1116), SITE(17940), t27456->a, uint32_t(t27456->n)); keep(t27456); t27456r; }); });
}
}
}
}
{
Value l_16779 = Value(array());
Box* x2_16780 = box(x02_16761); Value z2_16781 = z0_16762;
for (Walk t27458(pts3_16763); t27458.next();) { const Value t27459 = listOf(t27458.now()); Value X_16782 = element(t27459, 0.0); Value Z6_16783 = element(t27459, 1.0); Value o_16784 = tail(t27459, 2);
{
if (((((less(({ const Value t27460[] = {z2_16781, Z6_16783}; call(G.min7_1513, undefined, t27460, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t27461[] = {z2_16781, Z6_16783}; call(G.max7_1514, undefined, t27461, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t27462[] = {Value((num(X_16782) - num(x2_16780->v)))}; call(G.abs6_1512, undefined, t27462, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t27463[] = {x2_16780->v, X_16782}; call(G.min7_1513, undefined, t27463, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t27464[] = {x2_16780->v, X_16782}; call(G.max7_1514, undefined, t27464, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_16785 = ({ const Value t27465 = G.GAPS_1521; ({ const Value t27466[] = {Value(function(w1731, "", 2, {Value(reinterpret_cast<uint64_t>(x2_16780), 0), X_16782}, 2))}; invoke(t27465, NM(470), SITE(17941), t27466, uint32_t(1)); }); });
(void)({ const Value t27467 = l_16779; ({ const Value t27468[] = {listed({g_16785, z2_16781}), listed({g_16785, Z6_16783})}; invoke(t27467, NM(2), SITE(17942), t27468, uint32_t(2)); }); });
}
}
(void)({ const Value t27469 = l_16779; ({ const Value t27470[] = {({ Arr* t27471 = array(3); t27471->push(X_16782); t27471->push(Z6_16783); spread(t27471, o_16784); Value{t27471}; })}; invoke(t27469, NM(2), SITE(17943), t27470, uint32_t(1)); }); });
(void)(x2_16780->v = X_16782);
(void)(z2_16781 = Z6_16783);
}
}
(void)(pts3_16763 = l_16779);
}
Value out10_16764 = Value(array());
Box* x_16766 = box(x02_16761); Box* z_16767 = box(z0_16762);
for (Walk t27472(pts3_16763); t27472.next();) { Value p_16789 = t27472.now();
{
const Value t27473 = listOf(p_16789); Value X_16790 = element(t27473, 0.0); Value Z6_16791 = element(t27473, 1.0); Value lo_16792 = ({ const Value t27474[] = {x_16766->v, X_16790}; call(G.min7_1513, undefined, t27474, uint32_t(2)); }); Value hi_16793 = ({ const Value t27475[] = {x_16766->v, X_16790}; call(G.max7_1514, undefined, t27475, uint32_t(2)); });
if ((((less(z_16767->v, Value(24.75), 1) || less(Z6_16791, Value(24.75), 1)) && less(hi_16793, add(get(G.H_1522, NM(126), SITE(17944)), Value(0.1)), 1)) && less(lo_16792, Value((num(get(G.H_1522, NM(127), SITE(17945))) - 0.1)), 0))) {
{

if (less(({ const Value t27476[] = {f1733(get(G.H_1522, NM(126), SITE(17946)), X_16790, x_16766, z_16767, Z6_16791), f1733(get(G.H_1522, NM(127), SITE(17947)), X_16790, x_16766, z_16767, Z6_16791), ((({ Value t27477 = x_16766->v; less(t27477, get(G.H_1522, NM(126), SITE(17948)), 1); }) && ({ Value t27478 = x_16766->v; less(t27478, get(G.H_1522, NM(127), SITE(17949)), 0); })) ? z_16767->v : Value(0.0)), ((less(X_16790, get(G.H_1522, NM(126), SITE(17950)), 1) && less(X_16790, get(G.H_1522, NM(127), SITE(17951)), 0)) ? Z6_16791 : Value(0.0))}; call(G.max7_1514, undefined, t27476, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_16796 = f1732(x_16766->v); Value q2_16797 = f1732(X_16790);
if ((less(z_16767->v, Value(24.75), 1) && (!equal(p2_16796, q2_16797) || (({ Value t27479 = x_16766->v; less(t27479, get(G.H_1522, NM(126), SITE(17952)), 1); }) && ({ Value t27480 = x_16766->v; less(t27480, get(G.H_1522, NM(127), SITE(17953)), 0); }))))) {
(void)({ const Value t27481 = out10_16764; ({ const Value t27482[] = {listed({p2_16796, get(G.H_1522, NM(139), SITE(17954))})}; invoke(t27481, NM(2), SITE(17955), t27482, uint32_t(1)); }); });
}
if ((less(Z6_16791, Value(24.75), 1) && (!equal(p2_16796, q2_16797) || (less(z_16767->v, Value(24.75), 2) && (({ Value t27483 = x_16766->v; less(t27483, get(G.H_1522, NM(126), SITE(17956)), 1); }) && ({ Value t27484 = x_16766->v; less(t27484, get(G.H_1522, NM(127), SITE(17957)), 0); })))))) {
(void)({ const Value t27485 = out10_16764; ({ const Value t27486[] = {listed({q2_16797, get(G.H_1522, NM(139), SITE(17958))})}; invoke(t27485, NM(2), SITE(17959), t27486, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t27487 = out10_16764; ({ const Value t27488[] = {p_16789}; invoke(t27487, NM(2), SITE(17960), t27488, uint32_t(1)); }); });
(void)(x_16766->v = X_16790);
(void)(z_16767->v = Z6_16791);
}
}
return out10_16764;
}
// tint3 50300
Value w1804(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17533 = c[0]; Value b_17534 = c[1]; Value u_17535 = c[2]; Value dst_17536 = c[3]; Value lut_17537 = c[4]; const Value t29073 = c[5]; needObject(t29073); Value lx2_17538 = get(t29073, NM(1178), SITE(19100)); Value ly2_17539 = get(t29073, NM(1179), SITE(19101)); Value lz_17540 = get(t29073, NM(1180), SITE(19102)); Value t29074 = get(t29073, NM(125), SITE(19103)); if (t29074.undef()) t29074 = Value(1.0); Value own9_17541 = t29074; Value t29075 = get(t29073, NM(227), SITE(19104)); if (t29075.undef()) t29075 = Value(0.0); Value rim4_17542 = t29075; Value t29076 = get(t29073, NM(1181), SITE(19105)); if (t29076.undef()) t29076 = Value(0.5); Value amb_17543 = t29076; Value t29077 = get(t29073, NM(790), SITE(19106)); if (t29077.undef()) t29077 = Value(0.5); Value gain2_17544 = t29077; Value t29078 = get(t29073, NM(370), SITE(19107)); if (t29078.undef()) t29078 = Value(1.0); Value thin2_17545 = t29078; Value from3_17546 = c[6]; Value to2_17547 = c[7]; 
double amp_17548 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_17545)))); double U2_17549 = (truthy(b_17534) ? double(i32((num(u_17535) * 256.0)) | i32(0.0)) : 0.0); double V5_17550 = (256.0 - U2_17549); double kx2_17551 = ((num(lx2_17538) * num(gain2_17544)) * 2.0); double ky2_17552 = ((num(ly2_17539) * num(gain2_17544)) * 2.0); double kz_17553 = ((num(lz_17540) * num(gain2_17544)) * 2.0); double k0_17554 = (num(amb_17543) * 256.0); Value ko_17555 = own9_17541; Value kr_17556 = rim4_17542;
{ double i_17557 = (num(from3_17546) * 4.0); double e_17558 = (num(to2_17547) * 4.0);
for (; (i_17557 < e_17558); (void)(i_17557 = (i_17557 + 4.0))) {
{
Value A3_17559 = element(a2_17533, i_17557); Value x_17560 = element(a2_17533, (i_17557 + 1.0)); Value y_17561 = element(a2_17533, (i_17557 + 2.0)); Value o_17562 = element(a2_17533, (i_17557 + 3.0));
if (truthy(U2_17549)) {
{
(void)(A3_17559 = Value(double(i32(({ double t29080 = (num(A3_17559) * V5_17550); (t29080 + (num(element(b_17534, i_17557)) * U2_17549)); })) >> (u32(8.0) & 31))));
(void)(x_17560 = Value(double(i32(({ double t29081 = (num(x_17560) * V5_17550); (t29081 + (num(element(b_17534, (i_17557 + 1.0))) * U2_17549)); })) >> (u32(8.0) & 31))));
(void)(y_17561 = Value(double(i32(({ double t29082 = (num(y_17561) * V5_17550); (t29082 + (num(element(b_17534, (i_17557 + 2.0))) * U2_17549)); })) >> (u32(8.0) & 31))));
(void)(o_17562 = Value(double(i32(({ double t29083 = (num(o_17562) * V5_17550); (t29083 + (num(element(b_17534, (i_17557 + 3.0))) * U2_17549)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_17559)) {
{
(void)({ const double t29084 = 0.0; put(dst_17536, Value((i_17557 + 3.0)), Value(t29084)); t29084; });
continue;
}
}
(void)({ double t29092 = (i_17557 + 3.0); ({ const Value t29091 = (less(A3_17559, Value(250.0), 1) ? A3_17559 : ({ Value t29090 = A3_17559; add(t29090, Value(({ double t29089 = (num(({ Value t29086 = G.GRAIN_263; element(t29086, double(i32(({ double t29085 = (double(i32(i_17557) >> (u32(2.0) & 31)) * 5.0); (t29085 + (double(i32(i_17557) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t29089 * num((less(({ Value t29088 = A3_17559; add(t29088, A3_17559); }), Value(amp_17548), 0) ? ({ Value t29087 = A3_17559; add(t29087, A3_17559); }) : Value(amp_17548)))); }))); })); put(dst_17536, Value(t29092), t29091); t29091; }); });
(void)(x_17560 = Value((num(x_17560) - 128.0)));
(void)(y_17561 = Value((num(y_17561) - 128.0)));
Value n3_17563 = ({ Value t29094 = G.NZ_1647; element(t29094, ({ double t29093 = (num((less(y_17561, Value(0.0), 0) ? Value((-num(y_17561))) : y_17561)) * 129.0); add(Value(t29093), (less(x_17560, Value(0.0), 0) ? Value((-num(x_17560))) : x_17560)); })); });
double v_17564 = double(i32(({ double t29098 = ({ double t29097 = ({ double t29096 = ({ double t29095 = (k0_17554 + (num(x_17560) * kx2_17551)); (t29095 + (num(y_17561) * ky2_17552)); }); (t29096 + (num(n3_17563) * kz_17553)); }); (t29097 - (num(o_17562) * num(ko_17555))); }); (t29098 + ((255.0 - num(A3_17559)) * num(kr_17556))); })) | i32(0.0));
(void)(v_17564 = ((v_17564 < 0.0) ? 0.0 : ((v_17564 > 255.0) ? 255.0 : v_17564)));
(void)(v_17564 = (v_17564 * 3.0));
(void)({ double t29100 = i_17557; ({ const Value t29099 = element(lut_17537, v_17564); put(dst_17536, Value(t29100), t29099); t29099; }); });
(void)({ double t29102 = (i_17557 + 1.0); ({ const Value t29101 = element(lut_17537, (v_17564 + 1.0)); put(dst_17536, Value(t29102), t29101); t29101; }); });
(void)({ double t29104 = (i_17557 + 2.0); ({ const Value t29103 = element(lut_17537, (v_17564 + 2.0)); put(dst_17536, Value(t29104), t29103); t29103; }); });
}
} }
return undefined;
}
// mean 50443
double f1809(double i_17682, double j_17683, double r__17635, Value Q6_17634) { Globals& G = *now_; 
double a3_17684 = Jmax(0.0, (i_17682 - r__17635)); double b_17685 = Jmin(G.GW_1658, ((i_17682 + r__17635) + 1.0)); double e_17686 = Jmax(0.0, (j_17683 - r__17635)); double g_17687 = Jmin(G.GH_1659, ((j_17683 + r__17635) + 1.0)); double W_2_17688 = (G.GW_1658 + 1.0);
return (num(({ double t29504 = ({ double t29503 = ({ Value t29502 = element(Q6_17634, ((g_17687 * W_2_17688) + b_17685)); (num(t29502) - num(element(Q6_17634, ((e_17686 * W_2_17688) + b_17685)))); }); (t29503 - num(element(Q6_17634, ((g_17687 * W_2_17688) + a3_17684)))); }); add(Value(t29504), element(Q6_17634, ((e_17686 * W_2_17688) + a3_17684))); })) / ((b_17685 - a3_17684) * (g_17687 - e_17686)));
}
// weatherOn 53246
Value f1862(Value world_18289, Value here3_18290, Value L3_18291, Value time_18292, Value s2_18293) { Globals& G = *now_; 
Value W9_18294 = get(world_18289, NM(437), SITE(19914));
if ((!truthy(get(world_18289, NM(522), SITE(19915))) || !truthy(({ Value t30376; t30376 = ({ const Value t30377 = W9_18294; if (t30377.none()) goto L30375; get(t30377, NM(1311), SITE(19916)); }); L30375: t30376; })))) {
return null;
}
Value q2_18295 = ({ const Value t30378 = G.views_1752; ({ const Value t30379[] = {world_18289}; invoke(t30378, NM(197), SITE(19917), t30379, uint32_t(1)); }); });
if (!truthy(q2_18295)) {
(void)({ const Value t30380 = G.views_1752; ({ const Value t30381[] = {world_18289, (q2_18295 = ({ const Value t30382[] = {world_18289}; construct(G.View_1755, t30382, uint32_t(1)); }))}; invoke(t30380, NM(200), SITE(19918), t30381, uint32_t(2)); }); });
}
(void)({ const Value t30383 = q2_18295; ({ const Value t30384[] = {here3_18290, L3_18291, time_18292, s2_18293}; invoke(t30383, NM(1224), SITE(19919), t30384, uint32_t(4)); }); });
return q2_18295;
}
// drawOut 55406
Value f1883(Value x_18408, Value place9_18409, Value X_18410, Value Y_18411, Value k_18412, Value o_18413) { Globals& G = *now_; if (missing(o_18413)) o_18413 = Value(object()); 
Value q2_18414 = element(G.OUT2_1851, place9_18409);
if (!truthy(q2_18414)) {
return undefined;
}
if (!truthy(G.W3_1853)) {
{
(void)call(G.fetchOut_1855, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_18415 = element(G.ART_971, place9_18409);
(void)({ const Value t30802 = x_18408; invoke(t30802, NM(35), SITE(20111), nullptr, uint32_t(0)); });
if (less(get(o_18413, NM(145), SITE(20112)), Value(0.0), 0)) {
{
(void)({ const Value t30803 = x_18408; ({ const Value t30804[] = {X_18410, Value(0.0)}; invoke(t30803, NM(201), SITE(20113), t30804, uint32_t(2)); }); });
(void)({ const Value t30805 = x_18408; ({ const Value t30806[] = {Value((-1.0)), Value(1.0)}; invoke(t30805, NM(176), SITE(20114), t30806, uint32_t(2)); }); });
(void)({ const Value t30807 = x_18408; ({ const Value t30808[] = {Value((-num(X_18410))), Value(0.0)}; invoke(t30807, NM(201), SITE(20115), t30808, uint32_t(2)); }); });
}
}
(void)({ const Value t30811 = ({ const Value t30809 = G.W3_1853; ({ const Value t30810[] = {x_18408, k_18412}; invoke(t30809, NM(1316), SITE(20116), t30810, uint32_t(2)); }); }); ({ const Value t30812[] = {X_18410, Y_18411, Value(function(w1884, "", 1, {q2_18414, A3_18415, o_18413}, 2))}; invoke(t30811, NM(54), SITE(20117), t30812, uint32_t(3)); }); });
(void)({ const Value t30813 = x_18408; invoke(t30813, NM(40), SITE(20118), nullptr, uint32_t(0)); });
return undefined;
}
// col 56082
Value f1936(Value q2_18836, Value K_18808) { Globals& G = *now_; 
return ({ const Value t31664[] = {K_18808, q2_18836}; call(G.tarCol_1881, undefined, t31664, uint32_t(2)); });
}
// function 56394
Value w1984(const Call& c) { (void)c;   const Value rim0_19064 = c.fn->held_()[0]; const Value Q6_19039 = c.fn->held_()[1];  Value i_19137 = c[0]; 
return Value(f1982(element(Q6_19039, i_19137)));
}
// col 56986
Value f2046(Value x_19550, Value out10_19551, double o_19552, Value SL__19553, Value az_19374, Value angle_19368, double D10_19367) { Globals& G = *now_; if (missing(SL__19553)) SL__19553 = G.SL_1929; 
double da_19554 = ({ double t32907 = std::fabs((num(az_19374) - num(({ const Value t32906[] = {x_19550}; call(angle_19368, undefined, t32906, uint32_t(1)); })))); Jmod(t32907, G.TAU32_1898); });
if ((da_19554 > M_PI)) {
(void)(da_19554 = ({ double t32908 = G.TAU32_1898; (t32908 - da_19554); }));
}
Value i_19555 = ({ const Value t32909[] = {G.VA_1890, Value((da_19554 / D10_19367)), G.W4_1911}; call(G.near4_1910, undefined, t32909, uint32_t(3)); });
{ double v_19556 = 0.0;
for (; ({ double t32911 = v_19556; less(Value(t32911), G.NV_1901, 0); }); (v_19556 = (v_19556 + 1.0))) {
{
double l_19557 = 0.0; double a2_19558 = 0.0; double b_19559 = 0.0;
{ double k_19560 = 0.0;
for (; (k_19560 < 4.0); (k_19560 = (k_19560 + 1.0))) {
{
Value w_19561 = ({ Value t32913 = G.W4_1911; element(t32913, k_19560); });
if (!truthy(w_19561)) {
continue;
}
double j_19562 = (({ double t32915 = (num(add(Value(({ double t32914 = v_19556; (t32914 * num(G.NA_1902)); })), i_19555)) - 1.0); (t32915 + k_19560); }) * 3.0);
(void)(l_19557 = ({ double t32916 = l_19557; (t32916 + (num(w_19561) * num(element(SL__19553, j_19562)))); }));
(void)(a2_19558 = ({ double t32917 = a2_19558; (t32917 + (num(w_19561) * num(element(SL__19553, (j_19562 + 1.0))))); }));
(void)(b_19559 = ({ double t32918 = b_19559; (t32918 + (num(w_19561) * num(element(SL__19553, (j_19562 + 2.0))))); }));
}
} }
(void)({ double t32920 = (o_19552 + (v_19556 * 3.0)); ({ const double t32919 = l_19557; put(out10_19551, Value(t32920), Value(t32919)); t32919; }); });
(void)({ double t32922 = ((o_19552 + (v_19556 * 3.0)) + 1.0); ({ const double t32921 = a2_19558; put(out10_19551, Value(t32922), Value(t32921)); t32921; }); });
(void)({ double t32924 = ((o_19552 + (v_19556 * 3.0)) + 2.0); ({ const double t32923 = b_19559; put(out10_19551, Value(t32924), Value(t32923)); t32923; }); });
}
} }
return undefined;
}
// box_ 60310
Value f2218(Value x_21208, Value yy_21209, Value ww_21210, Value hh_21211, Box* c2_19900, Box* X_21186, double m3_21185, Box* y_21187) { 
return ({ const Value t37619 = c2_19900->v; ({ const Value t37620[] = {({ Value t37621 = X_21186->v; add(t37621, Value((num(x_21208) * m3_21185))); }), Value(({ Value t37622 = y_21187->v; (num(t37622) - (num(add(yy_21209, hh_21211)) * m3_21185)); })), Value((num(ww_21210) * m3_21185)), Value((num(hh_21211) * m3_21185))}; invoke(t37619, NM(245), SITE(24100), t37620, uint32_t(4)); }); });
}
Value w2218(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_21185 = num(c.fn->held_()[2]); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2218(c[0], c[1], c[2], c[3], c2_19900, X_21186, m3_21185, y_21187)); }
// function 62261
Value w2346(const Call& c) { Globals& G = *now_; (void)c;   Box* X_22105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_22114 = c[0]; 
return Value(((((equal(get(i_22114, NM(57), SITE(25409)), TX(48)) || equal(get(i_22114, NM(57), SITE(25410)), TX(65))) && ({ Value t39806 = X_22105->v; less(t39806, Value((num(get(i_22114, NM(78), SITE(25411))) - 5.0)), 1); })) && ({ Value t39807 = X_22105->v; less(t39807, add(get(i_22114, NM(76), SITE(25412)), Value(5.0)), 0); })) || (equal(get(i_22114, NM(57), SITE(25413)), TX(41)) && ({ double t39809 = std::fabs(({ Value t39808 = X_22105->v; (num(t39808) - num(get(i_22114, NM(78), SITE(25414)))); })); less(Value(t39809), add(get(G.STOP_813, NM(131), SITE(25415)), Value(8.0)), 0); }))));
}
// H6 62487
double f2355(Value X_22257, Value world_19902) { 
return (num(({ const Value t40244 = world_19902; ({ const Value t40245[] = {X_22257}; invoke(t40244, NM(42), SITE(25657), t40245, uint32_t(1)); }); })) - 0.12);
}
// near32 58322
Value f2378(Value key7_22351, Box* now4_19982, Box* RG_19914, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* doy_19946) { Globals& G = *now_; 
return ({ const Value t40313[] = {f2377(element(element(RG_19914->v, ra_19952->v), key7_22351), doy_19946), f2377(element(element(RG_19914->v, rb_19953->v), key7_22351), doy_19946), rt_19954->v}; call(G.mixc2_1897, undefined, t40313, uint32_t(3)); });
}
// function 62180
Value w2471(const Call& c) { (void)c;     Value a2_22760 = c[0]; Value b_22761 = c[1]; 
return Value(({ Value t40735 = element(b_22761, 0.0); (num(t40735) - num(element(a2_22760, 0.0))); }));
}
// no 62869
Value f2508(Value m4_22979, Value signs_22896, double half6_22976) { 
return ({ const Value t41162 = signs_22896; ({ const Value t41163[] = {Value(function(w2509, "", 1, {m4_22979, Value(half6_22976)}, 2))}; invoke(t41162, NM(56), SITE(26328), t41163, uint32_t(1)); }); });
}
// r 75383
Value f2785(Value n3_24814, Value world_24792, Box* i_24809) { Globals& G = *now_; 
return ({ const Value t45179[] = {get(world_24792, NM(137), SITE(28763)), add(Value(2200.0), n3_24814), i_24809->v}; call(G.hash_260, undefined, t45179, uint32_t(3)); });
}
Value w2785(const Call& c) { (void)c; const Value world_24792 = c.fn->held_()[0]; Box* i_24809 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2785(c[0], world_24792, i_24809)); }
// r 76974
Value f2862(double n4_25400, double e_25401, Value o_25382) { Globals& G = *now_; if (missing(e_25401)) e_25401 = 0.0; 
return ({ const Value t46385[] = {get(o_25382, NM(137), SITE(29533)), Value(n4_25400), Value(e_25401)}; call(G.hash_260, undefined, t46385, uint32_t(3)); });
}
// function 79327
Value w2947(const Call& c) { (void)c;   const double X_26102 = num(c.fn->held_()[0]);  Value q2_26104 = c[0]; 
return Value((equal(get(q2_26104, NM(116), SITE(30461)), TX(2079)) && (std::fabs((num(get(q2_26104, NM(78), SITE(30462))) - X_26102)) < 78.0)));
}
// function 81124
Value w2998(const Call& c) { (void)c;     Value q2_26615 = c[0]; 
return ({ const Value t48960 = get(q2_26615, NM(1614), SITE(30985)); truthy(t48960) ? t48960 : Value(0.0); });
}
// coralhouse 81284
Value f3010(Value K_26738, Value P15_26739, Value r_26740, Value mat5_26741, Value i_26742, Value W9_26743, Value X_26744) { Globals& G = *now_; 
const Value t49174 = K_26738; needObject(t49174); Value L3_26745 = get(t49174, NM(192), SITE(31086)); Value w_26746 = add(W9_26743, Value(0.03)); double fl_26747 = (less(({ const Value t49175[] = {Value(1.0)}; call(r_26740, undefined, t49175, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_26748 = (3.6 * fl_26747); Value wall5_26750 = ({ const Value t49176[] = {({ Value t49178 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t49178, f3011(({ const Value t49177[] = {Value(2.0)}; call(r_26740, undefined, t49177, uint32_t(1)); }), i_26742)); })}; call(mat5_26741, undefined, t49176, uint32_t(1)); }); Value wood4_26751 = ({ const Value t49179[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_26741, undefined, t49179, uint32_t(1)); }); Value roof5_26752 = ({ const Value t49180[] = {({ Value t49182 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t49182, double(i32((num(({ const Value t49181[] = {Value(3.0)}; call(r_26740, undefined, t49181, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_26741, undefined, t49180, uint32_t(1)); }); Value sh3_26753 = ({ const Value t49183[] = {({ Value t49185 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t49185, f3011(({ const Value t49184[] = {Value(4.0)}; call(r_26740, undefined, t49184, uint32_t(1)); }), i_26742)); })}; call(mat5_26741, undefined, t49183, uint32_t(1)); }); bool big3_26754 = less(get(P15_26739, NM(265), SITE(31087)), Value(4.0), 1);
(void)({ const Value t49186 = P15_26739; ({ const Value t49187[] = {Value(0.0), Value(0.0), w_26746, Value(h4_26748), wall5_26750}; invoke(t49186, NM(113), SITE(31088), t49187, uint32_t(5)); }); });
if (big3_26754) {
{ double e_26757 = 0.0;
for (; (e_26757 < 4.0); (e_26757 = (e_26757 + 1.0))) {
(void)({ const Value t49189 = P15_26739; ({ const Value t49190[] = {({ const Value t49191[] = {Value(double(i32(({ double t49192 = (num(i_26742) * 3.0); (t49192 + e_26757); })) & i32(1023.0))), Value((num(w_26746) * num(({ const Value t49193[] = {Value((50.0 + e_26757))}; call(r_26740, undefined, t49193, uint32_t(1)); })))), Value((h4_26748 * num(({ const Value t49194[] = {Value((55.0 + e_26757))}; call(r_26740, undefined, t49194, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t49191, uint32_t(7)); }), ({ const Value t49195[] = {K_26738, Value(0.07)}; call(G.shade6_2629, undefined, t49195, uint32_t(2)); }), Value(false)}; invoke(t49189, NM(275), SITE(31089), t49190, uint32_t(3)); }); });
} }
}
(void)({ const Value t49196 = P15_26739; ({ const Value t49197[] = {listed({listed({Value((-0.4)), Value(h4_26748)}), listed({Value((num(w_26746) * 0.15)), Value((h4_26748 + 1.8))}), listed({Value((num(w_26746) * 0.85)), Value((h4_26748 + 1.8))}), listed({add(w_26746, Value(0.4)), Value(h4_26748)})}), roof5_26752}; invoke(t49196, NM(275), SITE(31090), t49197, uint32_t(2)); }); });
double x_26755 = (num(w_26746) * (0.26 + (0.4 * num(({ const Value t49198[] = {Value(5.0)}; call(r_26740, undefined, t49198, uint32_t(1)); })))));
(void)({ const Value t49199 = P15_26739; ({ const Value t49200[] = {Value((x_26755 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_26751}; invoke(t49199, NM(113), SITE(31091), t49200, uint32_t(5)); }); });
(void)({ const Value t49201 = P15_26739; ({ const Value t49202[] = {Value((x_26755 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49203[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26741, undefined, t49203, uint32_t(1)); })}; invoke(t49201, NM(113), SITE(31092), t49202, uint32_t(5)); }); });
(void)({ const Value t49204 = P15_26739; ({ const Value t49205[] = {Value((x_26755 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49206[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26741, undefined, t49206, uint32_t(1)); })}; invoke(t49204, NM(113), SITE(31093), t49205, uint32_t(5)); }); });
if (big3_26754) {
{ double e_26758 = 0.0;
for (; (e_26758 < 8.0); (e_26758 = (e_26758 + 1.0))) {
(void)({ const Value t49208 = P15_26739; ({ const Value t49209[] = {Value(((x_26755 - 0.34) + (double(i32(e_26758) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_26758) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t49210[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_26741, undefined, t49210, uint32_t(1)); }), Value(false)}; invoke(t49208, NM(262), SITE(31094), t49209, uint32_t(5)); }); });
} }
}
if (less(({ const Value t49211[] = {Value(6.0)}; call(r_26740, undefined, t49211, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26759 = ((x_26755 < (num(w_26746) / 2.0)) ? (num(w_26746) * 0.6) : 0.4); double b_26760 = (num(w_26746) * 0.32);
(void)({ const Value t49212 = P15_26739; ({ const Value t49213[] = {Value(a2_26759), Value(0.2), Value(b_26760), Value(2.2), ({ const Value t49214 = K_26738; ({ const Value t49215[] = {({ const Value t49216 = K_26738; ({ const Value t49217[] = {({ const Value t49218 = L3_26745; ({ const Value t49219[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t49218, NM(297), SITE(31095), t49219, uint32_t(1)); }); }), G.OIL_2626, Value((0.75 * num(get(L3_26745, NM(224), SITE(31096)))))}; invoke(t49216, NM(264), SITE(31097), t49217, uint32_t(3)); }); })}; invoke(t49214, NM(263), SITE(31098), t49215, uint32_t(1)); }); })}; invoke(t49212, NM(113), SITE(31099), t49213, uint32_t(5)); }); });
{ double e_26761 = 0.0;
for (; (e_26761 < 4.0); (e_26761 = (e_26761 + 1.0))) {
(void)({ const Value t49221 = P15_26739; ({ const Value t49222[] = {Value(((a2_26759 + 0.1) + ((e_26761 * b_26760) / 4.2))), Value(0.2), Value((b_26760 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t49223[] = {i_26742, Value(e_26761)}; call(G.hash_260, undefined, t49223, uint32_t(2)); }))))), ({ const Value t49224[] = {({ Value t49225 = G.STRONG_2427; element(t49225, Jmod(double(i32(num(add(Value(e_26761), i_26742))) & i32(255.0)), 9.0)); })}; call(mat5_26741, undefined, t49224, uint32_t(1)); }), Value(false)}; invoke(t49221, NM(113), SITE(31100), t49222, uint32_t(6)); }); });
} }
}
}
{ double f3_26762 = 1.0;
for (; (f3_26762 < fl_26747); (f3_26762 = (f3_26762 + 1.0))) {
(void)({ const Value t49227[] = {K_26738, P15_26739, Value(0.3), Value((num(w_26746) - 0.6)), Value(((3.6 * f3_26762) + 0.7)), Value(3.0), Value(1.7), r_26740, Value((20.0 + (f3_26762 * 4.0))), sh3_26753, Value(less(({ const Value t49228[] = {Value(7.0)}; call(r_26740, undefined, t49228, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2646, undefined, t49227, uint32_t(11)); });
} }
if (less(({ const Value t49229[] = {Value(8.0)}; call(r_26740, undefined, t49229, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t49230 = P15_26739; ({ const Value t49231[] = {Value(0.2), Value(3.5), Value((num(w_26746) - 0.4)), Value(0.2), wood4_26751}; invoke(t49230, NM(113), SITE(31101), t49231, uint32_t(5)); }); });
(void)({ const Value t49232 = P15_26739; ({ const Value t49233[] = {({ Arr* t49234 = array(2); t49234->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_26746) - 0.2)), Value(4.6)})})); spread(t49234, ({ const Value t49235 = global(NM(175), SITE(31102)); ({ const Value t49236[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3012, "", 2, {w_26746}, 2))}; invoke(t49235, NM(131), SITE(31103), t49236, uint32_t(2)); }); })); Value{t49234}; }), wood4_26751, Value(1.0)}; invoke(t49232, NM(276), SITE(31104), t49233, uint32_t(3)); }); });
if ((fl_26747 > 2.0)) {
(void)({ const Value t49237 = P15_26739; ({ const Value t49238[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_26746) - 0.3)), Value(4.6)}), listed({Value((num(w_26746) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_26746) - 0.1)), Value(7.0)})})}), wood4_26751, Value(1.4)}; invoke(t49237, NM(276), SITE(31105), t49238, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t49239[] = {Value(9.0)}; call(r_26740, undefined, t49239, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t49240[] = {K_26738, i_26742}; call(G.day10_2419, undefined, t49240, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t49241 = K_26738; ({ const Value t49242[] = {add(add(X_26744, Value(x_26755)), Value(1.6)), Value(60.0), ({ Obj* t49243 = object(3); copyInto(t49243, ({ const Value t49244 = K_26738; ({ const Value t49245[] = {i_26742}; invoke(t49244, NM(379), SITE(31106), t49245, uint32_t(1)); }); })); t49243->put(NM(144), TX(1197)); t49243->put(NM(718), TX(1261)); Value{t49243}; })}; invoke(t49241, NM(157), SITE(31107), t49242, uint32_t(3)); }); });
}
if (less(get(L3_26745, NM(224), SITE(31108)), Value(0.01), 1)) {
(void)({ const Value t49246[] = {K_26738, P15_26739, listed({listed({Value(x_26755), Value(3.1)})}), G.WARM16_2623, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t49246, uint32_t(6)); });
}
return undefined;
}
Value w3010(const Call& c) { (void)c;  return Value(f3010(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// since2 91056
double f3160(Value o_28137, Value W9_28088, Value now4_28089) { 
return (truthy(({ const Value t52521 = W9_28088; ({ const Value t52522[] = {o_28137}; invoke(t52521, NM(58), SITE(32979), t52522, uint32_t(1)); }); })) ? (num(now4_28089) - num(({ const Value t52519 = W9_28088; ({ const Value t52520[] = {o_28137}; invoke(t52519, NM(197), SITE(32978), t52520, uint32_t(1)); }); }))) : 0.0);
}
// towers 92700
Value f3194(Value K_28364, Value Q6_28365, Value z_28366, Value o_28367) { Globals& G = *now_; 
const Value t52858 = listOf(({ const Value t52857[] = {K_28364, z_28366, Value(46.0)}; call(G.span3_3019, undefined, t52857, uint32_t(3)); })); Value x02_28368 = element(t52858, 0.0); Value x12_28369 = element(t52858, 1.0); Value a2_28370 = ({ const Value t52859 = Q6_28365; ({ const Value t52860[] = {z_28366}; invoke(t52859, NM(126), SITE(33227), t52860, uint32_t(1)); }); }); Value b_28371 = ({ const Value t52861 = Q6_28365; ({ const Value t52862[] = {z_28366}; invoke(t52861, NM(127), SITE(33228), t52862, uint32_t(1)); }); }); double i0_28372 = std::floor((Jmax(num(x02_28368), num(a2_28370)) / num(get(o_28367, NM(1639), SITE(33229))))); double i1_28373 = std::ceil((Jmin(num(x12_28369), num(b_28371)) / num(get(o_28367, NM(1639), SITE(33230)))));
{ Box* i_28374 = box(Value(i0_28372));
for (bool t52863 = false;; t52863 = true) { if (t52863) { i_28374 = box(i_28374->v); (i_28374->v = Value((num(i_28374->v) + 1.0)));
 } if (!less(i_28374->v, Value(i1_28373), 2)) break;
{

if (({ Value t52865 = f3195(0.0, Q6_28365, z_28366, i_28374); less(t52865, ({ const Value t52864 = get(o_28367, NM(61), SITE(33231)); !t52864.none() ? t52864 : Value(0.85); }), 1); })) {
continue;
}
double X_28377 = ({ Value t52867 = ({ Value t52866 = add(i_28374->v, Value(0.5)); add(t52866, Value((0.3 * (num(f3195(1.0, Q6_28365, z_28366, i_28374)) - 0.5)))); }); (num(t52867) * num(get(o_28367, NM(1639), SITE(33232)))); }); Value D10_28378 = ({ Obj* t52868 = object(1); copyInto(t52868, f3190(Q6_28365, z_28366, (({ double t52869 = f3196(num(i_28374->v), Q6_28365, z_28366, o_28367); (t52869 == f3196((num(i_28374->v) - 1.0), Q6_28365, z_28366, o_28367)); }) ? (f3196(num(i_28374->v), Q6_28365, z_28366, o_28367) + 1.0) : f3196(num(i_28374->v), Q6_28365, z_28366, o_28367)), o_28367)); Value{t52868}; });
if ((({ double t52870 = (X_28377 - (num(get(D10_28378, NM(4), SITE(33233))) / 2.0)); less(Value(t52870), add(a2_28370, Value(3.0)), 0); }) || ({ double t52871 = (X_28377 + (num(get(D10_28378, NM(4), SITE(33234))) / 2.0)); (t52871 > (num(b_28371) - 3.0)); }))) {
continue;
}
Value most2_28379 = ({ const Value t52872 = Q6_28365; ({ const Value t52873[] = {Value(X_28377), z_28366}; invoke(t52872, NM(1635), SITE(33235), t52873, uint32_t(2)); }); });
if (less(get(D10_28378, NM(203), SITE(33236)), most2_28379, 1)) {
{
if (less(most2_28379, Value(7.0), 0)) {
continue;
}
(void)({ const double t52874 = Jmax(6.0, (std::floor((num(most2_28379) / 12.0)) * 12.0)); set(D10_28378, NM(203), Value(t52874), SITE(33237)); t52874; });
}
}
(void)({ Value t52879 = ({ Value t52878 = ({ const Value t52875 = Q6_28365; ({ const Value t52876[] = {Value(X_28377)}; invoke(t52875, NM(392), SITE(33238), t52876, uint32_t(1)); }); }); add(t52878, ({ const Value t52877 = get(o_28367, NM(802), SITE(33239)); truthy(t52877) ? t52877 : Value(0.0); })); }); f3192(K_28364, Q6_28365, D10_28378, Value(X_28377), z_28366, t52879, ((equal(get(o_28367, NM(57), SITE(33240)), TX(2182)) && less(f3195(8.0, Q6_28365, z_28366, i_28374), Value(0.5), 0)) ? made(SHAPE(492), {Value(true)}) : Value(object()))); });
if (({ Value t52880 = get(o_28367, NM(670), SITE(33241)); !equal(t52880, ({ 0.0; undefined; })); })) {
(void)f3197(K_28364, Q6_28365, D10_28378, X_28377, z_28366, o_28367);
}
if (truthy(({ const Value t52883 = ({ const Value t52882 = get(o_28367, NM(1113), SITE(33242)); !truthy(t52882) ? t52882 : Value(({ Value t52881 = f3195(5.0, Q6_28365, z_28366, i_28374); less(t52881, get(o_28367, NM(1113), SITE(33243)), 0); })); }); !truthy(t52883) ? t52883 : Value(less(get(D10_28378, NM(203), SITE(33244)), Value(40.0), 1)); }))) {
(void)({ double t52889 = (X_28377 + (({ double t52884 = (num(f3195(6.0, Q6_28365, z_28366, i_28374)) - 0.5); (t52884 * num(get(D10_28378, NM(4), SITE(33245)))); }) * 0.8)); Value t52890 = ({ const Value t52885 = Q6_28365; ({ const Value t52886[] = {Value(X_28377)}; invoke(t52885, NM(392), SITE(33246), t52886, uint32_t(1)); }); }); double t52891 = ({ double t52888 = (num(get(D10_28378, NM(203), SITE(33247))) - 4.0); Jmin(t52888, num(({ const Value t52887[] = {K_28364, z_28366}; call(G.up2_3032, undefined, t52887, uint32_t(2)); }))); }); f3198(K_28364, t52889, z_28366, t52890, t52891, f3195(7.0, Q6_28365, z_28366, i_28374)); });
}
}
} }
return undefined;
}
// belt 93504
Value f3294(Value K_28953, Value Q6_28954, Value U2_28955, double z_28956) { Globals& G = *now_; 
if (truthy(get(K_28953, NM(1632), SITE(34065)))) {
{
(void)({ const Value t54275 = K_28953; ({ const Value t54276[] = {TX(837), made(SHAPE(506), {Value(z_28956), Value(5.2)})}; invoke(t54275, NM(1632), SITE(34066), t54276, uint32_t(2)); }); });
return undefined;
}
}
const Value t54277 = K_28953; needObject(t54277); Value c2_28957 = get(t54277, NM(160), SITE(34067)); Value time_28958 = get(t54277, NM(154), SITE(34068)); const Value t54279 = listOf(({ const Value t54278[] = {K_28953, Value(z_28956), Value(6.0)}; call(G.span3_3019, undefined, t54278, uint32_t(3)); })); Value x02_28959 = element(t54279, 0.0); Value x12_28960 = element(t54279, 1.0); double a2_28961 = Jmax(num(x02_28959), num(add(({ const Value t54280 = Q6_28954; ({ const Value t54281[] = {Value(z_28956)}; invoke(t54280, NM(126), SITE(34069), t54281, uint32_t(1)); }); }), Value(14.0)))); double b_28962 = Jmin(num(x12_28960), (num(({ const Value t54282 = Q6_28954; ({ const Value t54283[] = {Value(z_28956)}; invoke(t54282, NM(127), SITE(34070), t54283, uint32_t(1)); }); })) - 14.0)); double m3_28963 = ({ Value t54284 = get(K_28953, NM(202), SITE(34071)); (num(t54284) / num(add(Value(z_28956), get(K_28953, NM(314), SITE(34072))))); }); double H6_28964 = 5.2;
if ((b_28962 <= a2_28961)) {
return undefined;
}

(void)({ const Value t54285 = c2_28957; invoke(t54285, NM(180), SITE(34073), nullptr, uint32_t(0)); });
{ double X_28970 = (std::ceil((a2_28961 / 9.0)) * 9.0);
for (; (X_28970 < b_28962); (void)(X_28970 = (X_28970 + 9.0))) {
{
(void)({ const Value t54287 = c2_28957; ({ const Value t54288[] = {({ const Value t54289 = K_28953; ({ const Value t54290[] = {Value((X_28970 - 0.7)), Value(z_28956)}; invoke(t54289, NM(323), SITE(34074), t54290, uint32_t(2)); }); }), f3295(X_28970, 0.0, K_28953, Q6_28954, z_28956)}; invoke(t54287, NM(187), SITE(34075), t54288, uint32_t(2)); }); });
(void)({ const Value t54291 = c2_28957; ({ const Value t54292[] = {({ const Value t54293 = K_28953; ({ const Value t54294[] = {Value(X_28970), Value(z_28956)}; invoke(t54293, NM(323), SITE(34076), t54294, uint32_t(2)); }); }), f3295(X_28970, H6_28964, K_28953, Q6_28954, z_28956)}; invoke(t54291, NM(186), SITE(34077), t54292, uint32_t(2)); }); });
(void)({ const Value t54295 = c2_28957; ({ const Value t54296[] = {({ const Value t54297 = K_28953; ({ const Value t54298[] = {Value((X_28970 + 0.7)), Value(z_28956)}; invoke(t54297, NM(323), SITE(34078), t54298, uint32_t(2)); }); }), f3295(X_28970, 0.0, K_28953, Q6_28954, z_28956)}; invoke(t54295, NM(186), SITE(34079), t54296, uint32_t(2)); }); });
}
} }
(void)({ const Value t54299 = f3296(listed({Value(112.0), Value(118.0), Value(124.0)}), K_28953, U2_28955); set(c2_28957, NM(179), t54299, SITE(34080)); t54299; });
(void)({ const double t54300 = Jmax(1.2, (0.16 * m3_28963)); set(c2_28957, NM(183), Value(t54300), SITE(34081)); t54300; });
(void)({ const Value t54301 = c2_28957; invoke(t54301, NM(184), SITE(34082), nullptr, uint32_t(0)); });
{ double i_28971 = std::floor(((a2_28961 - (num(time_28958) * 1.9)) / 1.3));
for (; ({ double t54303 = i_28971; (t54303 < ((b_28962 - (num(time_28958) * 1.9)) / 1.3)); }); (i_28971 = (i_28971 + 1.0))) {
{
Value r_28972 = ({ const Value t54304[] = {Value(77.0), Value(i_28971)}; call(G.hash_260, undefined, t54304, uint32_t(2)); });
if (less(r_28972, Value(0.8), 1)) {
continue;
}
double X_28973 = ({ double t54305 = (i_28971 * 1.3); (t54305 + (num(time_28958) * 1.9)); });
if (((X_28973 < a2_28961) || (X_28973 > b_28962))) {
continue;
}
(void)({ const Value t54306 = f3296((less(r_28972, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_28953, U2_28955); set(c2_28957, NM(27), t54306, SITE(34083)); t54306; });
(void)({ const Value t54307 = c2_28957; invoke(t54307, NM(180), SITE(34084), nullptr, uint32_t(0)); });
{ double e_28974 = 0.0;
for (; (e_28974 < 6.0); (e_28974 = (e_28974 + 1.0))) {
{
double a3_28975 = ({ double t54311 = (({ double t54310 = e_28974; (t54310 + (0.5 * num(({ const Value t54309[] = {Value(i_28971), Value(78.0), Value(e_28974)}; call(G.hash_260, undefined, t54309, uint32_t(3)); })))); }) / 6.0); (t54311 * G.TAU48_3015); }); double R5_28976 = (({ double t54313 = (0.26 + (0.3 * num(r_28972))); (t54313 * (0.8 + (0.4 * num(({ const Value t54312[] = {Value(i_28971), Value(79.0), Value(e_28974)}; call(G.hash_260, undefined, t54312, uint32_t(3)); }))))); }) * m3_28963);
(void)({ const Value t54314 = c2_28957; ({ const Value t54315[] = {add(({ const Value t54316 = K_28953; ({ const Value t54317[] = {Value(X_28973), Value(z_28956)}; invoke(t54316, NM(323), SITE(34085), t54317, uint32_t(2)); }); }), Value(((std::cos(a3_28975) * R5_28976) * 1.15))), add(f3295(X_28973, ((H6_28964 + 0.45) + (0.28 * num(r_28972))), K_28953, Q6_28954, z_28956), Value(((std::sin(a3_28975) * R5_28976) * 0.9)))}; invoke(t54314, NM(186), SITE(34086), t54315, uint32_t(2)); }); });
}
} }
(void)({ const Value t54318 = c2_28957; invoke(t54318, NM(185), SITE(34087), nullptr, uint32_t(0)); });
(void)({ const Value t54319 = c2_28957; invoke(t54319, NM(182), SITE(34088), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54320 = c2_28957; invoke(t54320, NM(180), SITE(34089), nullptr, uint32_t(0)); });
(void)({ const Value t54321 = c2_28957; ({ const Value t54322[] = {({ const Value t54323 = K_28953; ({ const Value t54324[] = {Value(a2_28961), Value(z_28956)}; invoke(t54323, NM(323), SITE(34090), t54324, uint32_t(2)); }); }), f3295(a2_28961, H6_28964, K_28953, Q6_28954, z_28956)}; invoke(t54321, NM(187), SITE(34091), t54322, uint32_t(2)); }); });
(void)({ const Value t54325 = c2_28957; ({ const Value t54326[] = {({ const Value t54327 = K_28953; ({ const Value t54328[] = {Value(b_28962), Value(z_28956)}; invoke(t54327, NM(323), SITE(34092), t54328, uint32_t(2)); }); }), f3295(b_28962, H6_28964, K_28953, Q6_28954, z_28956)}; invoke(t54325, NM(186), SITE(34093), t54326, uint32_t(2)); }); });
(void)({ const Value t54329 = f3296(listed({Value(62.0), Value(66.0), Value(72.0)}), K_28953, U2_28955); set(c2_28957, NM(179), t54329, SITE(34094)); t54329; });
(void)({ const double t54330 = Jmax(2.4, (0.5 * m3_28963)); set(c2_28957, NM(183), Value(t54330), SITE(34095)); t54330; });
(void)({ const Value t54331 = c2_28957; invoke(t54331, NM(184), SITE(34096), nullptr, uint32_t(0)); });
(void)({ const Value t54332 = c2_28957; invoke(t54332, NM(180), SITE(34097), nullptr, uint32_t(0)); });
(void)({ const Value t54333 = c2_28957; ({ const Value t54334[] = {({ const Value t54335 = K_28953; ({ const Value t54336[] = {Value(a2_28961), Value(z_28956)}; invoke(t54335, NM(323), SITE(34098), t54336, uint32_t(2)); }); }), f3295(a2_28961, (H6_28964 + 0.3), K_28953, Q6_28954, z_28956)}; invoke(t54333, NM(187), SITE(34099), t54334, uint32_t(2)); }); });
(void)({ const Value t54337 = c2_28957; ({ const Value t54338[] = {({ const Value t54339 = K_28953; ({ const Value t54340[] = {Value(b_28962), Value(z_28956)}; invoke(t54339, NM(323), SITE(34100), t54340, uint32_t(2)); }); }), f3295(b_28962, (H6_28964 + 0.3), K_28953, Q6_28954, z_28956)}; invoke(t54337, NM(186), SITE(34101), t54338, uint32_t(2)); }); });
(void)({ const Value t54341 = f3296(listed({Value(214.0), Value(164.0), Value(62.0)}), K_28953, U2_28955); set(c2_28957, NM(179), t54341, SITE(34102)); t54341; });
(void)({ const double t54342 = 1.0; set(c2_28957, NM(183), Value(t54342), SITE(34103)); t54342; });
(void)({ const Value t54343 = c2_28957; invoke(t54343, NM(184), SITE(34104), nullptr, uint32_t(0)); });
return undefined;
}
// function 94021
Value w3343(const Call& c) { (void)c;   const double X_29311 = num(c.fn->held_()[0]);  Value h4_29312 = c[0]; 
return Value(((X_29311 > (num(get(h4_29312, NM(126), SITE(34645))) - 1.0)) && less(Value(X_29311), add(get(h4_29312, NM(127), SITE(34646)), Value(1.0)), 0)));
}
// cut3 94151
Value f3353(Value p_29393, Value q2_29394, double near13_29380) { 
if ((less(element(p_29393, 1.0), Value(near13_29380), 0) && less(element(q2_29394, 1.0), Value(near13_29380), 0))) {
return null;
}
if ((less(element(p_29393, 1.0), Value(near13_29380), 3) && less(element(q2_29394, 1.0), Value(near13_29380), 3))) {
return listed({p_29393, q2_29394});
}
double u_29395 = ({ double t55512 = (near13_29380 - num(element(p_29393, 1.0))); (t55512 / ({ Value t55511 = element(q2_29394, 1.0); (num(t55511) - num(element(p_29393, 1.0))); })); }); Value m3_29396 = ({ const Value t55513 = p_29393; ({ const Value t55514[] = {Value(function(w3354, "", 2, {q2_29394, Value(u_29395)}, 2))}; invoke(t55513, NM(16), SITE(34832), t55514, uint32_t(1)); }); });
return (less(element(p_29393, 1.0), Value(near13_29380), 0) ? listed({m3_29396, q2_29394}) : listed({p_29393, m3_29396}));
}
// function 95270
Value w3430(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1]; const Value S37_30002 = c.fn->held_()[2]; Box* k_30003 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3440(K_29997, q2_30001, S37_30002, num(k_30003->v));
}
// paint 95448
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30141 = c.fn->held_()[0]; const double sd_30143 = num(c.fn->held_()[1]); const Value q2_30133 = c.fn->held_()[2]; Box* i_30135 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_30144 = c[0]; 
(void)({ const Value t56942 = G.PANEL_3106; const Value t56943 = element(t56942, k_30141); ({ const Value t56944[] = {B13_30144, Value(12.0), Value(G.H3_3087), Value(sd_30143)}; call(t56943, t56942, t56944, uint32_t(4)); }); });
if ((equal(k_30141, TX(2262)) || equal(k_30141, TX(2261)))) {
(void)({ const Value t56945[] = {B13_30144, Value(function(w3450, "", 1, {q2_30133, Value(reinterpret_cast<uint64_t>(i_30135), 0), k_30141}, 2))}; call(G.onto3_3116, undefined, t56945, uint32_t(2)); });
}
return undefined;
}
// plan3 98694
Value f3569(Value K_31045, Value rows4_31046, Value key7_31047, Value before2_31048, Value twins_31049) { Globals& G = *now_; 
const Value t58776 = K_31045; needObject(t58776); Value world_31050 = get(t58776, NM(150), SITE(36858)); Value sd_31051 = get(world_31050, NM(137), SITE(36859)); double L0_31052 = (num(get(get(K_31045, NM(113), SITE(36860)), NM(7), SITE(36861))) - 80.0); double nb_31053 = std::ceil(({ double t58777 = (num(add(get(K_31045, NM(327), SITE(36862)), Value(160.0))) - L0_31052); (t58777 / G.BIN2_3315); })); Value hide_31054 = ({ const Value t58781 = before2_31048; truthy(t58781) ? t58781 : ({ const Value t58779 = ({ const Value t58778[] = {Value(nb_31053)}; construct(global(NM(540), SITE(36863)), t58778, uint32_t(1)); }); ({ const Value t58780[] = {Value(100000.0)}; invoke(t58779, NM(182), SITE(36864), t58780, uint32_t(1)); }); }); }); Value out10_31055 = Value(object());
if ((!truthy(before2_31048) && equal(get(G.NOTE_3302, NM(150), SITE(36865)), world_31050))) {
for (Walk t58782(get(G.NOTE_3302, NM(204), SITE(36866))); t58782.next();) { const Value t58783 = listOf(t58782.now()); Value X_31066 = element(t58783, 0.0); Value w_31067 = element(t58783, 1.0); Value top3_31068 = element(t58783, 2.0); Value Z6_31069 = element(t58783, 3.0);
(void)({ Value t58792 = ({ const Value t58784 = K_31045; ({ const Value t58785[] = {X_31066, Z6_31069}; invoke(t58784, NM(323), SITE(36867), t58785, uint32_t(2)); }); }); Value t58793 = ({ const Value t58786 = K_31045; ({ const Value t58787[] = {add(X_31066, w_31067), Z6_31069}; invoke(t58786, NM(323), SITE(36868), t58787, uint32_t(2)); }); }); f3570(t58792, t58793, add(({ const Value t58788 = K_31045; ({ const Value t58789[] = {add(({ const Value t58790 = world_31050; ({ const Value t58791[] = {X_31066}; invoke(t58790, NM(42), SITE(36869), t58791, uint32_t(1)); }); }), top3_31068), Z6_31069}; invoke(t58788, NM(324), SITE(36870), t58789, uint32_t(2)); }); }), Value(2.0)), L0_31052, nb_31053, hide_31054); });
}
}
for (Walk t58794(rows4_31046); t58794.next();) { Value z_31070 = t58794.now();
{
Value l_31071 = ({ const Value t58795 = Value(array()); put(out10_31055, z_31070, t58795); t58795; }); Value G17_31072 = element(G.GRID_3314, z_31070); double m3_31073 = ({ Value t58796 = get(K_31045, NM(202), SITE(36871)); (num(t58796) / num(add(z_31070, get(K_31045, NM(314), SITE(36872))))); });
{ Box* i_31074 = box(Value((std::floor((({ Value t58801 = get(K_31045, NM(78), SITE(36873)); (num(t58801) - ((({ Value t58800 = ({ const Value t58798 = K_31045; ({ const Value t58799[] = {get(K_31045, NM(78), SITE(36874)), z_31070}; invoke(t58798, NM(323), SITE(36875), t58799, uint32_t(2)); }); }); (num(t58800) - num(get(get(K_31045, NM(113), SITE(36876)), NM(7), SITE(36877)))); }) + 60.0) / m3_31073)); }) / num(G17_31072))) - 1.0)));
for (bool t58797 = false;; t58797 = true) { if (t58797) { i_31074 = box(i_31074->v); (i_31074->v = Value((num(i_31074->v) + 1.0)));
 } if (!({ Value t58806 = i_31074->v; less(t58806, Value(std::ceil((num(({ Value t58805 = get(K_31045, NM(78), SITE(36878)); add(t58805, Value((({ Value t58804 = add(get(K_31045, NM(327), SITE(36879)), Value(60.0)); (num(t58804) - num(({ const Value t58802 = K_31045; ({ const Value t58803[] = {get(K_31045, NM(78), SITE(36880)), z_31070}; invoke(t58802, NM(323), SITE(36881), t58803, uint32_t(2)); }); }))); }) / m3_31073))); })) / num(G17_31072)))), 2); })) break;
{
Value r_31075 = Value(function(w3572, "r", 1, {sd_31051, z_31070, Value(reinterpret_cast<uint64_t>(i_31074), 0)}, 2)); double X_31076 = (num(({ Value t58807 = i_31074->v; add(t58807, Value((0.16 * num(f3572(Value(20.0), sd_31051, z_31070, i_31074))))); })) * num(G17_31072)); Value on13_31077 = ({ const Value t58808 = world_31050; ({ const Value t58809[] = {Value(X_31076), Value(function(w3573, "", 1, {key7_31047}, 2))}; invoke(t58808, NM(329), SITE(36882), t58809, uint32_t(2)); }); });
if (((less(on13_31077, Value(0.1), 0) || less(f3572(Value(0.0), sd_31051, z_31070, i_31074), Value(0.93), 1)) || (less(({ const Value t58810 = world_31050; ({ const Value t58811[] = {Value(X_31076), Value(function(w3574, "", 1, {}, 2))}; invoke(t58810, NM(329), SITE(36883), t58811, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t58812 = get(K_31045, NM(79), SITE(36884)); ({ const Value t58813[] = {Value((X_31076 + 8.0)), z_31070}; invoke(t58812, NM(54), SITE(36885), t58813, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_31070, Value(260.0)) && (equal(get(get(({ const Value t58814 = world_31050; ({ const Value t58815[] = {Value(X_31076)}; invoke(t58814, NM(118), SITE(36886), t58815, uint32_t(1)); }); }), NM(121), SITE(36887)), NM(122), SITE(36888)), TX(2279)) || equal(get(get(({ const Value t58816 = world_31050; ({ const Value t58817[] = {Value(X_31076)}; invoke(t58816, NM(118), SITE(36889), t58817, uint32_t(1)); }); }), NM(121), SITE(36890)), NM(122), SITE(36891)), TX(1990))))) {
continue;
}
double cl_31078 = (equal(key7_31047, TX(2278)) ? (0.34 + (0.8 * num(({ const Value t58818[] = {({ const Value t58819[] = {sd_31051, add(Value(4390.0), z_31070), Value((X_31076 / 520.0))}; call(G.noise_261, undefined, t58819, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_259, undefined, t58818, uint32_t(3)); })))) : 1.0); Value ch2_31079 = ({ const Value t58820 = world_31050; ({ const Value t58821[] = {Value(X_31076)}; invoke(t58820, NM(118), SITE(36892), t58821, uint32_t(1)); }); }); Value lk_31080 = get(get(ch2_31079, NM(121), SITE(36893)), NM(122), SITE(36894)); double mid5_31081 = (num(({ Value t58822 = get(ch2_31079, NM(129), SITE(36895)); add(t58822, get(ch2_31079, NM(76), SITE(36896))); })) / 2.0); double gap3_31082 = (truthy(get(get(ch2_31079, NM(121), SITE(36897)), NM(1673), SITE(36898))) ? (22.0 + (num(z_31070) * 0.13)) : 0.0);
if (truthy(({ const Value t58824 = ({ const double t58823 = gap3_31082; !truthy(t58823) ? Value(t58823) : Value((std::fabs(((X_31076 + (num(G17_31072) / 2.0)) - mid5_31081)) < gap3_31082)); }); !truthy(t58824) ? t58824 : Value(less(z_31070, Value(1000.0), 0)); }))) {
continue;
}
double big3_31083 = (((equal(lk_31080, TX(2280)) || equal(lk_31080, TX(2281))) || equal(lk_31080, TX(1985))) ? 0.5 : ((equal(lk_31080, TX(1990)) || equal(lk_31080, TX(2279))) ? 1.0 : 1.15)); double tall2_31084 = Jpow(num(f3572(Value(1.0), sd_31051, z_31070, i_31074)), 2.0); double h4_31085 = ({ double t58825 = Jmax(9.0, ((((less(z_31070, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3572(Value(2.0), sd_31051, z_31070, i_31074)))) + (100.0 * tall2_31084)) : (less(z_31070, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3572(Value(2.0), sd_31051, z_31070, i_31074)))) + (170.0 * tall2_31084)) : ((50.0 + (70.0 * num(f3572(Value(2.0), sd_31051, z_31070, i_31074)))) + (190.0 * tall2_31084)))) * big3_31083) * cl_31078) * Jmin(1.25, num(on13_31077)))); (t58825 * (equal(lk_31080, TX(1985)) ? 0.5 : 1.0)); }); double w_31086 = ({ double t58826 = (num(G17_31072) * 0.96); Jmin(t58826, ((h4_31085 > 90.0) ? (26.0 + (16.0 * num(f3572(Value(3.0), sd_31051, z_31070, i_31074)))) : (15.0 + (22.0 * num(f3572(Value(3.0), sd_31051, z_31070, i_31074)))))); }); Value x_31087 = ({ const Value t58827 = K_31045; ({ const Value t58828[] = {Value(X_31076), z_31070}; invoke(t58827, NM(323), SITE(36899), t58828, uint32_t(2)); }); }); double W9_31088 = (w_31086 * m3_31073); double H6_31089 = (h4_31085 * m3_31073);
if ((less(x_31087, add(get(K_31045, NM(327), SITE(36900)), Value(60.0)), 1) || ({ Value t58829 = add(x_31087, Value(W9_31088)); less(t58829, Value((num(get(get(K_31045, NM(113), SITE(36901)), NM(7), SITE(36902))) - 60.0)), 0); }))) {
continue;
}
Value y_31090 = add(({ const Value t58830 = K_31045; ({ const Value t58831[] = {({ const Value t58832 = get(K_31045, NM(79), SITE(36903)); ({ const Value t58833[] = {({ const Value t58834[] = {Value((X_31076 + (w_31086 / 2.0))), Value(({ Value t58838 = get(K_31045, NM(78), SITE(36904)); (num(t58838) - (({ Value t58837 = ({ const Value t58835 = K_31045; ({ const Value t58836[] = {get(K_31045, NM(78), SITE(36905)), z_31070}; invoke(t58835, NM(323), SITE(36906), t58836, uint32_t(2)); }); }); (num(t58837) - num(get(get(K_31045, NM(113), SITE(36907)), NM(7), SITE(36908)))); }) / m3_31073)); })), ({ Value t58842 = get(K_31045, NM(78), SITE(36909)); add(t58842, Value((({ Value t58841 = get(K_31045, NM(327), SITE(36910)); (num(t58841) - num(({ const Value t58839 = K_31045; ({ const Value t58840[] = {get(K_31045, NM(78), SITE(36911)), z_31070}; invoke(t58839, NM(323), SITE(36912), t58840, uint32_t(2)); }); }))); }) / m3_31073))); })}; call(G.clamp4_256, undefined, t58834, uint32_t(3)); }), z_31070}; invoke(t58832, NM(54), SITE(36913), t58833, uint32_t(2)); }); }), z_31070}; invoke(t58830, NM(324), SITE(36914), t58831, uint32_t(2)); }); }), Value(3.0)); double t_31091 = (num(y_31090) - H6_31089); bool glass3_31092 = ((h4_31085 > 70.0) ? less(f3572(Value(4.0), sd_31051, z_31070, i_31074), Value(0.72), 0) : less(f3572(Value(4.0), sd_31051, z_31070, i_31074), Value(0.16), 0)); double u_31093 = double(i32((num(f3572(Value(5.0), sd_31051, z_31070, i_31074)) * 7.0)) | i32(0.0)); Value kind3_31094 = (glass3_31092 ? TX(2282) : (less(f3572(Value(6.0), sd_31051, z_31070, i_31074), Value(0.4), 0) ? TX(2283) : (less(f3572(Value(6.0), sd_31051, z_31070, i_31074), Value(0.7), 0) ? TX(2284) : TX(2285)))); double cw_31095 = ((glass3_31092 ? 3.0 : (equal(kind3_31094, TX(2285)) ? 6.4 : 3.2)) * m3_31073); double cr_31096 = ((glass3_31092 ? 4.0 : 3.2) * m3_31073);
double D10_31097 = (less(z_31070, Value(600.0), 0) ? Jmin(w_31086, 20.0) : 0.0); Value lx2_31098 = ({ const Value t58843 = K_31045; ({ const Value t58844[] = {Value(X_31076), add(z_31070, Value(D10_31097))}; invoke(t58843, NM(323), SITE(36915), t58844, uint32_t(2)); }); }); Value rx_31099 = ({ const Value t58845 = K_31045; ({ const Value t58846[] = {Value((X_31076 + w_31086)), add(z_31070, Value(D10_31097))}; invoke(t58845, NM(323), SITE(36916), t58846, uint32_t(2)); }); }); Value twin_31100 = (truthy(({ const Value t58850 = ({ const bool t58849 = equal(z_31070, Value(900.0)); !t58849 ? Value(t58849) : twins_31049; }); !truthy(t58850) ? t58850 : Value(!truthy(get(K_31045, NM(415), SITE(36918)))); })) ? ({ const Value t58847 = twins_31049; ({ const Value t58848[] = {Value(function(w3575, "", 1, {Value(reinterpret_cast<uint64_t>(i_31074), 0), Value(W9_31088)}, 2))}; invoke(t58847, NM(381), SITE(36917), t58848, uint32_t(1)); }); }) : null); double low9_31101 = ({ Value t58852 = f3571((Jmin(num(x_31087), num(lx2_31098)) - 1.0), (Jmax(num(add(x_31087, Value(W9_31088))), num(rx_31099)) + 1.0), K_31045, L0_31052, nb_31053, hide_31054); Jmin(num(t58852), num((truthy(twin_31100) ? ({ const Value t58851[] = {twin_31100, Value(m3_31073)}; call(G.roofOf_3316, undefined, t58851, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t58854 = (low9_31101 <= (t_31091 - (18.0 * m3_31073))); t58854 ? Value(t58854) : ({ const Value t58853 = twin_31100; !truthy(t58853) ? t58853 : Value((low9_31101 <= t_31091)); }); }))) {
continue;
}
Value form2_31102 = ((h4_31085 > 80.0) ? f3572(Value(7.0), sd_31051, z_31070, i_31074) : Value(1.0));
(void)({ const Value t58855 = l_31071; ({ const Value t58856[] = {made(SHAPE(552), {r_31075, i_31074->v, Value(X_31076), lk_31080, Value(w_31086), Value(h4_31085), x_31087, Value(W9_31088), Value(H6_31089), y_31090, Value(t_31091), Value(glass3_31092), Value(u_31093), kind3_31094, Value(cw_31095), Value(cr_31096), form2_31102, Value(Jmin(num(y_31090), (low9_31101 + 1.0)))})}; invoke(t58855, NM(2), SITE(36919), t58856, uint32_t(1)); }); });
}
} }
for (Walk t58857(l_31071); t58857.next();) { Value q2_31107 = t58857.now();
(void)({ Value t58860 = get(q2_31107, NM(7), SITE(36920)); Value t58861 = ({ Value t58858 = get(q2_31107, NM(7), SITE(36921)); add(t58858, get(q2_31107, NM(924), SITE(36922))); }); f3570(t58860, t58861, ({ const Value t58859[] = {q2_31107, Value(m3_31073)}; call(G.roofOf_3316, undefined, t58859, uint32_t(2)); }), L0_31052, nb_31053, hide_31054); });
}
}
}
return made(SHAPE(553), {out10_31055, hide_31054});
}
// function 98959
Value w3597(const Call& c) { (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double h4_31277 = num(c.fn->held_()[1]);  Value __31301 = c[0]; Value e_31302 = c[1]; Value l_31303 = c[2]; 
return listed({({ Value t59495 = add(a2_31275, Value(0.2)); add(t59495, Value((num(e_31302) * 0.7))); }), Value((h4_31277 - 1.08))});
}
// top3 99332
Value f3643(Value X_31585, Value z_31586, Value h4_31587, Value PY_31555, Value world_31553) { 
return ({ const Value t60246[] = {add(({ const Value t60247 = world_31553; ({ const Value t60248[] = {X_31585}; invoke(t60247, NM(42), SITE(37537), t60248, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_31587)))), z_31586}; call(PY_31555, undefined, t60246, uint32_t(2)); });
}
// leaf4 104702
Value f3797(Value q2_32816) { 
return ({ const Value t63526 = ({ const Value t63523 = ({ const Value t63521 = q2_32816; !truthy(t63521) ? t63521 : Value(({ Value t63520 = element(q2_32816, 1.0); less(t63520, Value((num(element(q2_32816, 0.0)) * 1.12)), 1); })); }); !truthy(t63523) ? t63523 : Value(({ Value t63522 = element(q2_32816, 1.0); less(t63522, Value((num(element(q2_32816, 2.0)) * 1.3)), 1); })); }); !truthy(t63526) ? t63526 : Value(less(({ Value t63525 = ({ Value t63524 = element(q2_32816, 0.0); add(t63524, element(q2_32816, 1.0)); }); add(t63525, element(q2_32816, 2.0)); }), Value(330.0), 0)); });
}
// function 104835
Value w3818(const Call& c) { (void)c;   const double M7_32936 = num(c.fn->held_()[0]); const double wide4_32928 = num(c.fn->held_()[1]); const Value k_32946 = c.fn->held_()[2]; const Value e_32947 = c.fn->held_()[3]; const double h4_32927 = num(c.fn->held_()[4]); const Value u_32945 = c.fn->held_()[5]; const Value put7_32931 = c.fn->held_()[6]; const Value q2_32932 = c.fn->held_()[7]; const Value side7_32926 = c.fn->held_()[8]; const double d0_32933 = num(c.fn->held_()[9]); const Value y02_32934 = c.fn->held_()[10]; const double lean5_32937 = num(c.fn->held_()[11]); const Value seed2_32929 = c.fn->held_()[12];  Value __32948 = c[0]; Value i_32949 = c[1]; 
double a2_32950 = ((num(i_32949) / M7_32936) * 6.2832); double b_32951 = ({ double t63692 = ((wide4_32928 / 2.0) * num(k_32946)); (t63692 * (0.8 + (0.4 * ({ double t63691 = (0.6 * num(f3816(Value(5.0), i_32949, seed2_32929))); (t63691 + (0.4 * num(f3816(add(Value(6.0), e_32947), i_32949, seed2_32929)))); })))); }); double y_32952 = (h4_32927 * num(add(u_32945, Value((truthy(({ const Value t63694 = e_32947; !truthy(t63694) ? t63694 : Value(less(e_32947, Value(5.0), 0)); })) ? ({ double t63693 = (less(e_32947, Value(2.0), 1) ? 0.15 : 0.1); (t63693 * (num(f3816(add(Value(12.0), e_32947), i_32949, seed2_32929)) - 0.5)); }) : 0.0)))));
return ({ const Value t63695[] = {q2_32932, Value(((num(side7_32926) * num(add((less(side7_32926, Value(0.0), 0) ? get(q2_32932, NM(1698), SITE(39226)) : get(q2_32932, NM(1699), SITE(39227))), Value(d0_32933)))) + (b_32951 * std::sin(a2_32950)))), Value(((num(y02_32934) - (truthy(e_32947) ? 0.0 : 6.0)) + y_32952)), Value(((b_32951 * std::cos(a2_32950)) + (((lean5_32937 * num(u_32945)) * wide4_32928) * 0.5)))}; call(put7_32931, undefined, t63695, uint32_t(4)); });
}
// vines2 104846
Value f3821(Value sc_32965, Value X_32966, Value z_32967, Value side7_32968) { Globals& G = *now_; 
Value w_32969 = get(sc_32965, NM(4), SITE(39228));
if ((!equal(get(get(w_32969, NM(79), SITE(39229)), NM(50), SITE(39230)), TX(36)) || less(z_32967, Value(260.0), 0))) {
return null;
}
Value n3_32970 = ({ const Value t63698[] = {z_32967}; call(G.rowOf2_3489, undefined, t63698, uint32_t(1)); }); Value Q6_32971 = element(G.Z4_3484, n3_32970); Value W9_32972 = element(G.PANEL2_3496, Q6_32971);
if (!truthy(W9_32972)) {
return null;
}
double i_32973 = std::floor((num(X_32966) / num(W9_32972))); double k_32974 = (i_32973 + (less(side7_32968, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); Value R5_32976 = ({ const Value t63699 = w_32969; ({ const Value t63700[] = {Value(({ double t63701 = (i_32973 * num(W9_32972)); (t63701 + (num(W9_32972) / 2.0)); })), Value(function(w3823, "", 1, {}, 2))}; invoke(t63699, NM(329), SITE(39231), t63700, uint32_t(2)); }); });
if (((!truthy(R5_32976) || ({ Value t63702 = f3822(0.0, w_32969, k_32974, n3_32970); less(t63702, Value((equal(Q6_32971, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_32966, Value(({ double t63703 = (i_32973 * num(W9_32972)); (t63703 + (num(W9_32972) * (0.82 + (0.18 * num(f3822(1.0, w_32969, k_32974, n3_32970)))))); })), 1))) {
return null;
}
double v_32977 = ({ double t63705 = (num(Q6_32971) - num(z_32967)); (t63705 / (num(Q6_32971) - num(({ Value t63704 = G.Z4_3484; element(t63704, add(n3_32970, Value(1.0))); })))); });
if ((equal(Q6_32971, Value(480.0)) ? ((v_32977 < 0.1) || (v_32977 > 0.6)) : (v_32977 < (0.1 + (0.22 * num(f3822(2.0, w_32969, k_32974, n3_32970))))))) {
return null;
}
return made(SHAPE(595), {({ const Value t63709 = f982(({ const Value t63707 = ({ const Value t63706[] = {get(sc_32965, NM(359), SITE(39232))}; call(G.VINES_539, undefined, t63706, uint32_t(1)); }); ({ const Value t63708[] = {Value(double(i32((num(f3822(3.0, w_32969, k_32974, n3_32970)) * 3.0)) | i32(0.0)))}; call(t63707, undefined, t63708, uint32_t(1)); }); }), undefined); ({ const Value t63710[] = {Value(function(w3824, "", 1, {}, 2))}; invoke(t63709, NM(16), SITE(39233), t63710, uint32_t(1)); }); }), Value(1.0), Value((num(W9_32972) / 26.0)), Value(1.0), add(Value((((k_32974 + 50000.0) * 64.0) + 13.0)), n3_32970), Value((i_32973 * num(W9_32972))), Value(({ double t63711 = (i_32973 * num(W9_32972)); (t63711 + (num(W9_32972) * (0.82 + (0.18 * num(f3822(1.0, w_32969, k_32974, n3_32970)))))); }))});
}
// Q6 105296
Value f3888(Value a2_33581, Value b_33582, Value c2_33583, Value d_33584, Value col_33585, Value L3_33564) { Globals& G = *now_; 
return ({ const Value t64688 = L3_33564; ({ const Value t64689[] = {a2_33581, b_33582, c2_33583, d_33584, col_33585, Value(3.0), G.DECK2_3528, G.DECK2_3528, G.DECK2_3528, G.DECK2_3528}; invoke(t64688, NM(1663), SITE(39826), t64689, uint32_t(10)); }); });
}
// function 105518
Value w3919(const Call& c) { (void)c;     Value b_33828 = c[0]; 
return Value((!truthy(get(b_33828, NM(399), SITE(40238))) && less(get(b_33828, NM(480), SITE(40239)), Value(7.0), 1)));
}
// function 105752
Value w3982(const Call& c) { (void)c;     Value e_34061 = c[0]; 
return get(get(e_34061, NM(1130), SITE(40550)), NM(158), SITE(40551));
}
// N35 105814
Value f4002(double k_34158, double x_34159, Value sd_34120) { Globals& G = *now_; 
return ({ const Value t65740[] = {sd_34120, Value(k_34158), Value(x_34159)}; call(G.noise_261, undefined, t65740, uint32_t(3)); });
}
// function 112534
Value w4278(const Call& c) { (void)c;     Value s2_36420 = c[0]; Value i_36421 = c[1]; 
return i_36421;
}
// function 113186
Value w4397(const Call& c) { (void)c;   const Value card4_36974 = c.fn->held_()[0]; const double k_36980 = num(c.fn->held_()[1]); const double q2_36986 = num(c.fn->held_()[2]); const double ny_36988 = num(c.fn->held_()[3]); const double nx_36987 = num(c.fn->held_()[4]); const Value on13_36989 = c.fn->held_()[5]; const Value tr_36990 = c.fn->held_()[6];  const Value t70445 = listOf(c[0]); Value a2_37004 = element(t70445, 0.0); Value b_37005 = element(t70445, 1.0); Value u_37006 = element(t70445, 2.0); Value v_37007 = element(t70445, 3.0); Value i_37008 = c[1]; 
if (less(i_37008, Value(250.0), 1)) {
return undefined;
}

{ double y_37013 = Jmax(0.0, (f4399(v_37007, card4_36974, k_36980, q2_36986) - 1.0));
for (; ({ double t70447 = y_37013; (t70447 < Jmin(ny_36988, (f4399(u_37006, card4_36974, k_36980, q2_36986) + 1.0))); }); (y_37013 = (y_37013 + 1.0))) {
{ double x_37014 = Jmax(0.0, f4398(a2_37004, card4_36974, k_36980, q2_36986));
for (; ({ double t70449 = x_37014; (t70449 < Jmin(nx_36987, (f4398(b_37005, card4_36974, k_36980, q2_36986) + 1.0))); }); (x_37014 = (x_37014 + 1.0))) {
if (truthy(element(on13_36989, ({ double t70450 = (y_37013 * nx_36987); (t70450 + x_37014); })))) {
(void)({ double t70453 = ({ double t70451 = (y_37013 * nx_36987); (t70451 + x_37014); }); ({ const Value t70452 = add(i_37008, Value(1.0)); put(tr_36990, Value(t70453), t70452); t70452; }); });
}
} }
} }
return undefined;
}
// function 118647
Value w4687(const Call& c) { (void)c;     Value i_38819 = c[0]; 
return Value(less(i_38819, Value(0.0), 3));
}
// soft9 119074
double f4756(Value t_39188) { Globals& G = *now_; 
return ({ (t_39188 = ({ const Value t74590[] = {t_39188}; call(G.clamp4_256, undefined, t74590, uint32_t(1)); })); (({ double t74592 = ({ Value t74591 = t_39188; (num(t74591) * num(t_39188)); }); (t74592 * (3.0 - (2.0 * num(t_39188)))); })); });
}
// X_ 119274
Value f4800(Value y_39445, Value z_39446, Value W9_39314, Value E2_39069, Value len2_39081) { Globals& G = *now_; 
return f4779(({ Value t74821 = f4773(y_39445, E2_39069); (num(t74821) * num(({ const Value t74820[] = {get(E2_39069, NM(474), SITE(46525)), Value((num(z_39446) / num(len2_39081)))}; call(G.line4_4018, undefined, t74820, uint32_t(2)); }))); }), y_39445, z_39446, E2_39069);
}
Value w4800(const Call& c) { (void)c; const Value W9_39314 = c.fn->held_()[0]; const Value E2_39069 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2]; return Value(f4800(c[0], c[1], W9_39314, E2_39069, len2_39081)); }
// edge5 119343
Value f4817(Value z_39513, Value n3_39328, Value us_39501, Value kind3_39340, Value Hd_39100, double zH_39102, Value own9_39076, Value bay4_39319, Value skin3_39339, Value O2_39313, Value len2_39081, Box* topH_39116, Value base10_39317, Value E2_39069, Box* hem_39322, Value roof5_39318) { 
double i_39514 = 0.0;
while ((({ double t74907 = i_39514; (t74907 < (num(n3_39328) - 2.0)); }) && less(element(us_39501, (i_39514 + 1.0)), z_39513, 0))) {
(i_39514 = (i_39514 + 1.0));
}
return (truthy(({ const Value t74914 = ({ const Value t74911 = ({ const bool t74908 = less(z_39513, element(us_39501, 0.0), 0); t74908 ? Value(t74908) : element(kind3_39340, i_39514); }); truthy(t74911) ? t74911 : ({ const Value t74910 = ({ const Value t74909 = Hd_39100; !truthy(t74909) ? t74909 : Value(less(z_39513, Value(zH_39102), 1)); }); !truthy(t74910) ? t74910 : Value(!truthy(own9_39076)); }); }); truthy(t74914) ? t74914 : ({ const Value t74913 = ({ const Value t74912 = bay4_39319; !truthy(t74912) ? t74912 : Value(less(z_39513, Value((num(element(bay4_39319, 0.0)) - 2.0)), 1)); }); !truthy(t74913) ? t74913 : Value(less(z_39513, element(bay4_39319, 1.0), 0)); }); })) ? null : Value(f4815(z_39513, skin3_39339, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)));
}
Value w4817(const Call& c) { (void)c; const Value n3_39328 = c.fn->held_()[0]; const Value us_39501 = c.fn->held_()[1]; const Value kind3_39340 = c.fn->held_()[2]; const Value Hd_39100 = c.fn->held_()[3]; const double zH_39102 = num(c.fn->held_()[4]); const Value own9_39076 = c.fn->held_()[5]; const Value bay4_39319 = c.fn->held_()[6]; const Value skin3_39339 = c.fn->held_()[7]; const Value O2_39313 = c.fn->held_()[8]; const Value len2_39081 = c.fn->held_()[9]; Box* topH_39116 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_39317 = c.fn->held_()[11]; const Value E2_39069 = c.fn->held_()[12]; Box* hem_39322 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof5_39318 = c.fn->held_()[14]; return Value(f4817(c[0], n3_39328, us_39501, kind3_39340, Hd_39100, zH_39102, own9_39076, bay4_39319, skin3_39339, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318)); }
// function 119350
Value w4820(const Call& c) { (void)c;      
return null;
}
// at15 119825
Value f4907(double u_40070, double v_40071, Value a2_40053, Value b_40054, Value d_40056, Value c2_40055) { Globals& G = *now_; 
return listed({({ const Value t75211[] = {({ const Value t75212[] = {element(a2_40053, 0.0), element(b_40054, 0.0), Value(u_40070)}; call(G.I_4023, undefined, t75212, uint32_t(3)); }), ({ const Value t75213[] = {element(d_40056, 0.0), element(c2_40055, 0.0), Value(u_40070)}; call(G.I_4023, undefined, t75213, uint32_t(3)); }), Value(v_40071)}; call(G.I_4023, undefined, t75211, uint32_t(3)); }), ({ const Value t75214[] = {({ const Value t75215[] = {element(a2_40053, 1.0), element(b_40054, 1.0), Value(u_40070)}; call(G.I_4023, undefined, t75215, uint32_t(3)); }), ({ const Value t75216[] = {element(d_40056, 1.0), element(c2_40055, 1.0), Value(u_40070)}; call(G.I_4023, undefined, t75216, uint32_t(3)); }), Value(v_40071)}; call(G.I_4023, undefined, t75214, uint32_t(3)); })});
}
// function 119832
Value w4909(const Call& c) { (void)c;     Value p_40081 = c[0]; 
return element(p_40081, 1.0);
}
// up6 139942
Value f5027(double d_40861, double h4_40862, Value Y_40851, double F7_40852) { 
return add(({ const Value t77147[] = {Value(d_40861)}; call(Y_40851, undefined, t77147, uint32_t(1)); }), Value(((h4_40862 * F7_40852) / d_40861)));
}
// function 143527
Value w5054(const Call& c) { (void)c;   const Value k_41042 = c.fn->held_()[0];  Value n3_41043 = c[0]; 
return Value((num(n3_41043) * num(k_41042)));
}
// cog 144627
Value f5071(Value c2_41282, Value x_41283, double y_41284, double r_41285, double a2_41286) { Globals& G = *now_; 
{ double n3_41287 = 0.0;
for (; (n3_41287 < 10.0); (n3_41287 = (n3_41287 + 1.0))) {
for (Walk t77997(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t77997.next();) { const Value t77998 = listOf(t77997.now()); Value u_41288 = element(t77998, 0.0); Value q2_41289 = element(t77998, 1.0);
{
double e_41290 = (a2_41286 + (({ double t78000 = ({ double t77999 = n3_41287; (t77999 + (num(u_41288) * 1.6)); }); (t78000 * G.TAU62_4642); }) / 10.0));
(void)({ const Value t78001 = c2_41282; ({ const Value t78002[] = {add(x_41283, Value(((std::cos(e_41290) * r_41285) * num(q2_41289)))), Value((y_41284 + ((std::sin(e_41290) * r_41285) * num(q2_41289))))}; invoke(t78001, NM(186), SITE(48328), t78002, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t78003 = c2_41282; invoke(t78003, NM(185), SITE(48329), nullptr, uint32_t(0)); });
(void)({ const Value t78004 = c2_41282; ({ const Value t78005[] = {add(x_41283, Value((r_41285 * 0.3))), Value(y_41284)}; invoke(t78004, NM(187), SITE(48330), t78005, uint32_t(2)); }); });
(void)({ const Value t78006 = c2_41282; ({ const Value t78007[] = {x_41283, Value(y_41284), Value((r_41285 * 0.3)), Value(0.0), Value(G.TAU62_4642), Value(true)}; invoke(t78006, NM(196), SITE(48331), t78007, uint32_t(6)); }); });
return undefined;
}
// pane9 147206
Value w5083(const Call& c) { Globals& G = *now_; (void)c;     Value x_41346 = c[0]; Value w_41347 = c[1]; const Value t78160 = c[2]; needObject(t78160); Value k_41348 = get(t78160, NM(164), SITE(48426)); Value cx_41349 = get(t78160, NM(613), SITE(48427)); Value cy_41350 = get(t78160, NM(612), SITE(48428)); Value dark5_41351 = get(t78160, NM(224), SITE(48429)); Value side7_41352 = get(t78160, NM(115), SITE(48430)); 
Value u_41353 = get(w_41347, NM(153), SITE(48431)); Value h4_41354 = get(w_41347, NM(1344), SITE(48432));
if ((less(h4_41354, Value(0.28), 0) || !equal(get(w_41347, NM(57), SITE(48433)), TX(2706)))) {
return undefined;
}
Value s2_41355 = get(w_41347, NM(137), SITE(48434)); Value g_41356 = ({ const Value t78161[] = {Value(((num(u_41353) - 0.02) / 0.16))}; call(G.ease10_4722, undefined, t78161, uint32_t(1)); }); Value stars2_41357 = ({ Arr* t78162 = array(3); t78162->push(listed({Value(({ double t78163 = (num(side7_41352) * 26.0); (t78163 + (num(element(s2_41355, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_41355, 1.0)) * 5.0))), Value(1.0)})); spread(t78162, (less(h4_41354, Value(0.5), 1) ? listed({listed({Value(({ double t78164 = ((-num(side7_41352)) * 20.0); (t78164 + (num(element(s2_41355, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_41355, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t78162, (less(h4_41354, Value(0.8), 1) ? listed({listed({Value((num(element(s2_41355, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t78162}; }); Value pale2_41358 = ({ const Value t78165[] = {Value(225.0), Value(120.0), dark5_41351}; call(G.mix14_4721, undefined, t78165, uint32_t(3)); });
if (less(g_41356, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t78166 = TX(91); set(x_41346, NM(178), t78166, SITE(48435)); t78166; });
(void)({ const Value t78167 = stars2_41357; ({ const Value t78168[] = {Value(function(w5085, "", 2, {h4_41354, g_41356, s2_41355, pale2_41358, x_41346, k_41348, cx_41349, cy_41350}, 2))}; invoke(t78167, NM(21), SITE(48436), t78168, uint32_t(1)); }); });
if ((less(h4_41354, Value(0.45), 1) && less(u_41353, Value(1.6), 0))) {
{
(void)({ const Value t78169 = glue({TX(94), pale2_41358, TX(1), add(pale2_41358, Value(8.0)), TX(1), add(pale2_41358, Value(12.0)), TX(2707)}); set(x_41346, NM(27), t78169, SITE(48437)); t78169; });
{ double i_41387 = 0.0;
for (; (i_41387 < 34.0); (i_41387 = (i_41387 + 1.0))) {
{
double t_41388 = ({ double t78172 = (num(u_41353) - 0.05); (t78172 - (0.05 * num(({ const Value t78171[] = {Value((i_41387 + 60.0))}; call(G.rand_4726, undefined, t78171, uint32_t(1)); })))); }); const Value t78174 = listOf(element(stars2_41357, ({ double t78173 = i_41387; Jmod(t78173, num(lengthOf(stars2_41357, SITE(48438)))); }))); Value a2_41389 = element(t78174, 0.0); Value b_41390 = element(t78174, 1.0);
if ((t_41388 < 0.0)) {
continue;
}
Value X_41391 = ({ Value t78177 = add(a2_41389, Value(((num(({ const Value t78175[] = {Value(i_41387)}; call(G.rand_4726, undefined, t78175, uint32_t(1)); })) - 0.5) * 26.0))); add(t78177, Value((((num(({ const Value t78176[] = {Value((i_41387 + 9.0))}; call(G.rand_4726, undefined, t78176, uint32_t(1)); })) - 0.5) * 90.0) * t_41388))); }); double Y_41392 = (num(({ Value t78180 = add(b_41390, Value(((num(({ const Value t78178[] = {Value((i_41387 + 5.0))}; call(G.rand_4726, undefined, t78178, uint32_t(1)); })) - 0.3) * 14.0))); add(t78180, Value(((20.0 + (60.0 * num(({ const Value t78179[] = {Value((i_41387 + 12.0))}; call(G.rand_4726, undefined, t78179, uint32_t(1)); })))) * t_41388))); })) - ((320.0 * t_41388) * t_41388)); double r_41393 = ((0.22 + (0.5 * num(({ const Value t78181[] = {Value((i_41387 + 20.0))}; call(G.rand_4726, undefined, t78181, uint32_t(1)); })))) * (1.0 + (1.6 * t_41388))); double q2_41394 = ({ double t78183 = i_41387; (t78183 + (t_41388 * (8.0 + (20.0 * num(({ const Value t78182[] = {Value((i_41387 + 30.0))}; call(G.rand_4726, undefined, t78182, uint32_t(1)); })))))); });
if ((Y_41392 < (-60.0))) {
continue;
}
const Value t78184 = listOf(f5084(X_41391, Value(Y_41392), cx_41349, k_41348, cy_41350)); Value c2_41395 = element(t78184, 0.0); Value d_41396 = element(t78184, 1.0);
(void)({ const Value t78185 = x_41346; invoke(t78185, NM(180), SITE(48439), nullptr, uint32_t(0)); });
{ double n3_41397 = 0.0;
for (; (n3_41397 < 3.0); (n3_41397 = (n3_41397 + 1.0))) {
(void)({ const Value t78187 = x_41346; const Value t78188 = element(t78187, (truthy(n3_41397) ? TX(116) : TX(117))); ({ const Value t78189[] = {add(c2_41395, Value(((std::cos((q2_41394 + (n3_41397 * 2.1))) * r_41393) * num(k_41348)))), add(d_41396, Value(({ double t78190 = ((std::sin((q2_41394 + (n3_41397 * 2.1))) * r_41393) * num(k_41348)); (t78190 * (truthy(n3_41397) ? 1.0 : 0.6)); })))}; call(t78188, t78187, t78189, uint32_t(2)); }); });
} }
(void)({ const Value t78191 = x_41346; invoke(t78191, NM(185), SITE(48440), nullptr, uint32_t(0)); });
(void)({ const Value t78192 = x_41346; invoke(t78192, NM(182), SITE(48441), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// fun 148353
bool f5100(Value c2_41458) { Globals& G = *now_; 
return ({ Value t78431 = ({ const Value t78430[] = {c2_41458}; call(G.headOf_4766, undefined, t78430, uint32_t(1)); }); equal(t78431, G.FUN_4764); });
}
Value w5100(const Call& c) { (void)c;  return Value(f5100(c[0])); }
// moment 157284
Value f5158(Value t_41745) { Globals& G = *now_; 
(void)(t_41745 = Value(({ Value t78969 = t_41745; Jmod(num(t78969), G.ROUND_4991); })));
return made(SHAPE(729), {Value((24.0 * num(({ double t78976 = ({ double t78974 = ({ Value t78972 = ({ const Value t78970[] = {Value(0.7), Value(1.25), t_41745}; call(G.ease12_4989, undefined, t78970, uint32_t(3)); }); (num(t78972) - num(({ const Value t78971[] = {Value(2.0), Value(2.5), t_41745}; call(G.ease12_4989, undefined, t78971, uint32_t(3)); }))); }); (t78974 - num(({ const Value t78973[] = {Value(4.2), Value(4.75), t_41745}; call(G.ease12_4989, undefined, t78973, uint32_t(3)); }))); }); add(Value(t78976), ({ const Value t78975[] = {Value(5.5), Value(6.0), t_41745}; call(G.ease12_4989, undefined, t78975, uint32_t(3)); })); })))), Value(({ Value t78979 = add(Value(1.0), ({ const Value t78977[] = {Value(1.05), Value(1.95), t_41745}; call(G.ease12_4989, undefined, t78977, uint32_t(3)); })); (num(t78979) - num(({ const Value t78978[] = {Value(4.55), Value(5.45), t_41745}; call(G.ease12_4989, undefined, t78978, uint32_t(3)); }))); }))});
}
// function 158423
Value w5172(const Call& c) { (void)c;   Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_41879 = c.fn->held_()[1]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_41894 = c[0]; 
return ({ const bool t79115 = f5232(x2_41894, FAULTS2_41780); t79115 ? Value(t79115) : ({ const Value t79114 = ({ const Value t79113 = get(b_41879, NM(673), SITE(49139)); !truthy(t79113) ? t79113 : Value(!truthy(f5221(b_41879))); }); !truthy(t79114) ? t79114 : Value(equal(get(element(FAULTS2_41780->v, get(x2_41894, NM(202), SITE(49140))), NM(1849), SITE(49141)), TX(60))); }); });
}
// things21 158362
Value f5212(Value s2_42022) { 
return ({ const Value t79512 = ({ Value t79510; t79510 = ({ const Value t79511 = get(s2_42022, NM(643), SITE(49583)); if (t79511.none()) goto L79509; get(t79511, NM(1399), SITE(49584)); }); L79509: t79510; }); truthy(t79512) ? t79512 : Value(array()); });
}
// idle 158609
Value w5261(const Call& c) { (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_41846 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42146 = c[0]; Value id_42147 = c[1]; 
(void)({ const Value t79874[] = {s2_42146}; call(free4_41816, undefined, t79874, uint32_t(1)); });
Value c2_42148 = ({ const Value t79875[] = {s2_42146, id_42147}; call(own9_41791->v, undefined, t79875, uint32_t(2)); });
(void)({ const Value t79876[] = {({ const Value t79881 = ({ Value t79878; t79878 = ({ const Value t79879 = c2_42148; if (t79879.none()) goto L79877; get(t79879, NM(2009), SITE(49893)); }); L79877: t79878; }); !truthy(t79881) ? t79881 : ({ const Value t79880[] = {s2_42146, c2_42148}; call(ready7_41792->v, undefined, t79880, uint32_t(2)); }); }), TX(3017)}; call(need3_41787, undefined, t79876, uint32_t(2)); });
(void)f5176(s2_42146, c2_42148, TX(2976), stamp3_41790, note2_41783);
return undefined;
}
// whoSells 160743
Value f5391(Value s2_42584, Value i_42585, Value mood_42586) { Globals& G = *now_; 
Value all6_42587 = ({ const Value t81095 = ({ const Value t81093 = element(G.SELLER_5226, mood_42586); ({ const Value t81094[] = {Value(function(w5392, "", 1, {i_42585}, 2))}; invoke(t81093, NM(53), SITE(50975), t81094, uint32_t(1)); }); }); ({ const Value t81096[] = {Value(function(w5393, "", 1, {}, 2))}; invoke(t81095, NM(16), SITE(50976), t81096, uint32_t(1)); }); }); Value had_42588 = ({ const Value t81098 = get(s2_42584, NM(2006), SITE(50979)); Value t81097 = get(t81098, NM(2161), SITE(50977)); if (!truthy(t81097)) { t81097 = Value(array()); set(t81098, NM(2161), t81097, SITE(50978)); } t81097; }); Value here3_42589 = ({ const Value t81099 = get(s2_42584, NM(1793), SITE(50980)); ({ const Value t81100[] = {Value(function(w5394, "", 1, {}, 2))}; invoke(t81099, NM(16), SITE(50981), t81100, uint32_t(1)); }); }); Value fresh4_42590 = ({ const Value t81101 = all6_42587; ({ const Value t81102[] = {Value(function(w5395, "", 1, {here3_42589, had_42588}, 2))}; invoke(t81101, NM(53), SITE(50982), t81102, uint32_t(1)); }); }); Value some2_42591 = (truthy(lengthOf(fresh4_42590, SITE(50984))) ? fresh4_42590 : ({ const Value t81103 = all6_42587; ({ const Value t81104[] = {Value(function(w5396, "", 1, {here3_42589, had_42588}, 2))}; invoke(t81103, NM(53), SITE(50983), t81104, uint32_t(1)); }); })); Value from3_42592 = ({ const Value t81105[] = {s2_42584, (truthy(lengthOf(some2_42591, SITE(50985))) ? some2_42591 : all6_42587)}; call(G.pick4_5064, undefined, t81105, uint32_t(2)); });
(void)({ const Value t81106 = had_42588; ({ const Value t81107[] = {from3_42592}; invoke(t81106, NM(2), SITE(50986), t81107, uint32_t(1)); }); });
if (less(lengthOf(had_42588, SITE(50987)), Value(12.0), 1)) {
(void)({ const Value t81108 = had_42588; invoke(t81108, NM(272), SITE(50988), nullptr, uint32_t(0)); });
}
return from3_42592;
}
// function 162068
Value w5454(const Call& c) { Globals& G = *now_; (void)c;     Value x_42798 = c[0]; Value k_42799 = c[1]; Value l2_42800 = c[2]; 
return Value((!truthy(({ const Value t81896[] = {get(x_42798, NM(141), SITE(51720))}; call(G.noRoof_5277, undefined, t81896, uint32_t(1)); })) && equal(({ const Value t81897 = l2_42800; ({ const Value t81898[] = {x_42798}; invoke(t81897, NM(383), SITE(51721), t81898, uint32_t(1)); }); }), k_42799)));
}
// winter2 162769
Value f5517(Value s2_43060, Value k_43061) { Globals& G = *now_; 
Value w_43062 = element(made(SHAPE(865), {Value(function(w5518, "work", 0, {s2_43060}, 2)), Value(function(w5519, "build", 0, {s2_43060}, 2)), Value(function(w5522, "south", 0, {s2_43060}, 2))}), k_43061);
(void)({ const Value t83071[] = {w_43062, TX(3667)}; call(G.need2_5246, undefined, t83071, uint32_t(2)); });
(void)call(w_43062, undefined, nullptr, uint32_t(0));
(void)({ const Value t83072 = null; set(s2_43060, NM(511), t83072, SITE(53017)); t83072; });
({ const Value t83073 = s2_43060; const Value t83075 = get(t83073, NM(422), SITE(53018)); const double t83076 = (num(t83075) + 1.0); set(t83073, NM(422), Value(t83076), SITE(53019)); t83076; });
(void)({ const double t83077 = 1.0; set(s2_43060, NM(1981), Value(t83077), SITE(53020)); t83077; });
(void)({ const Value t83078 = Value(object()); set(s2_43060, NM(2027), t83078, SITE(53021)); t83078; });
(void)({ const Value t83081 = ({ const Value t83079 = global(NM(51), SITE(53022)); ({ const Value t83080[] = {G.CLASSES_5106}; invoke(t83079, NM(469), SITE(53023), t83080, uint32_t(1)); }); }); ({ const Value t83082[] = {Value(function(w5524, "", 1, {s2_43060}, 2))}; invoke(t83081, NM(21), SITE(53024), t83082, uint32_t(1)); }); });
for (Keys t83083(get(s2_43060, NM(2029), SITE(53025))); t83083.next();) { Value id_43076 = t83083.now();
{
Value m3_43077 = element(get(s2_43060, NM(2029), SITE(53026)), id_43076);
(void)({ const Value t83084 = get(element(G.RIVALS_5123, id_43076), NM(2097), SITE(53027)); set(m3_43077, NM(2097), t83084, SITE(53028)); t83084; });
(void)({ const double t83085 = 0.0; set(m3_43077, NM(581), Value(t83085), SITE(53029)); t83085; });
(void)({ const double t83086 = 0.0; set(m3_43077, NM(2122), Value(t83086), SITE(53030)); t83086; });
(void)({ const double t83087 = 0.0; set(m3_43077, NM(2226), Value(t83087), SITE(53031)); t83087; });
(void)({ const double t83088 = Jmax(0.0, (num(get(m3_43077, NM(2120), SITE(53032))) - 1.0)); set(m3_43077, NM(2120), Value(t83088), SITE(53033)); t83088; });
}
}
(void)({ const double t83089 = Jmax(0.0, (num(get(s2_43060, NM(2106), SITE(53034))) - 1.0)); set(s2_43060, NM(2106), Value(t83089), SITE(53035)); t83089; });
(void)({ const double t83090 = 0.0; set(s2_43060, NM(2107), Value(t83090), SITE(53036)); t83090; });
(void)({ const Value t83091 = Value(array()); set(s2_43060, NM(2008), t83091, SITE(53037)); t83091; });
(void)({ const Value t83092 = Value(array()); set(s2_43060, NM(2007), t83092, SITE(53038)); t83092; });
(void)({ const double t83093 = 0.0; set(s2_43060, NM(2112), Value(t83093), SITE(53039)); t83093; });
for (Walk t83094(get(s2_43060, NM(1431), SITE(53040))); t83094.next();) { Value c2_43078 = t83094.now();
{
(void)({ const double t83095 = 0.0; set(c2_43078, NM(581), Value(t83095), SITE(53041)); t83095; });
(void)({ const Value t83096 = null; set(c2_43078, NM(1958), t83096, SITE(53042)); t83096; });
(void)eraseName(c2_43078, NM(2162));
if (truthy(({ const Value t83097 = get(c2_43078, NM(1995), SITE(53043)); !truthy(t83097) ? t83097 : Value(!equal(get(get(c2_43078, NM(1995), SITE(53044)), NM(116), SITE(53045)), TX(2814))); }))) {
(void)({ Value t83099 = get(c2_43078, NM(1995), SITE(53048)); ({ const double t83098 = Jmax(1.0, num(get(get(c2_43078, NM(1995), SITE(53046)), NM(12), SITE(53047)))); set(t83099, NM(12), Value(t83098), SITE(53049)); t83098; }); });
}
}
}
for (Walk t83100(({ const Value t83101 = global(NM(51), SITE(53050)); ({ const Value t83102[] = {get(s2_43060, NM(2006), SITE(53051))}; invoke(t83101, NM(469), SITE(53052), t83102, uint32_t(1)); }); })); t83100.next();) { Value x_43079 = t83100.now();
if (truthy(({ const Value t83105 = ({ const Value t83103 = x_43079; ({ const Value t83104[] = {TX(2855)}; invoke(t83103, NM(380), SITE(53053), t83104, uint32_t(1)); }); }); !truthy(t83105) ? t83105 : Value(!equal(x_43079, TX(3668))); }))) {
(void)eraseAt(get(s2_43060, NM(2006), SITE(53054)), x_43079);
}
}
(void)f5397(s2_43060);
(void)({ const Value t83106[] = {s2_43060, glue({TX(3669), get(s2_43060, NM(422), SITE(53055)), TX(2834), ({ const Value t83107[] = {s2_43060, TX(2783), listed({TX(3670), TX(3671), TX(3672)})}; call(G.say3_5068, undefined, t83107, uint32_t(3)); })})}; call(G.note_5136, undefined, t83106, uint32_t(2)); });
return undefined;
}
// function 162794
Value w5523(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];  Value c3_43072 = c[0]; 
return ({ const Value t83157 = ({ const Value t83156[] = {s2_43060, c3_43072}; call(G.ready6_5171, undefined, t83156, uint32_t(2)); }); truthy(t83157) ? t83157 : Value(less(get(c3_43072, NM(1917), SITE(53088)), Value(20.0), 1)); });
}
// function 164566
Value w5671(const Call& c) { (void)c;   const Value s2_43548 = c.fn->held_()[0];  Value p2_43565 = c[0]; 
(void)({ const Value t84409 = p2_43565; ({ const Value t84410[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3979), Value(1.0), Value(0.015)}; invoke(t84409, NM(158), SITE(54006), t84410, uint32_t(7)); }); });
(void)({ const Value t84411 = p2_43565; ({ const Value t84412[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3982)}; invoke(t84411, NM(158), SITE(54007), t84412, uint32_t(5)); }); });
if (!equal(get(s2_43548, NM(2260), SITE(54008)), Value(1.0))) {
(void)({ const Value t84413 = p2_43565; ({ const Value t84414[] = {Value(0.09), Value(0.13), Value(function(w5672, "", 1, {}, 2)), Value((-0.75))}; invoke(t84413, NM(458), SITE(54009), t84414, uint32_t(4)); }); });
}
(void)({ const Value t84415 = p2_43565; ({ const Value t84416[] = {TX(3983), Value(0.15), Value(0.025), Value(0.05), TX(383)}; invoke(t84415, NM(153), SITE(54010), t84416, uint32_t(5)); }); });
return undefined;
}
// aim 164730
Value f5680(Value m3_43597, Value X_43598, Value Y_43599, Value o_43600) { Globals& G = *now_; if (missing(o_43600)) o_43600 = Value(object()); 
Value P15_43601 = ({ const Value t84493 = ({ const Value t84492 = ({ Value t84491 = G.POSES_1207; element(t84491, get(m3_43597, NM(144), SITE(54052))); }); truthy(t84492) ? t84492 : get(G.POSES_1207, NM(793), SITE(54053)); }); ({ const Value t84494[] = {({ const Value t84495 = get(m3_43597, NM(153), SITE(54054)); truthy(t84495) ? t84495 : Value(0.0); }), m3_43597}; call(t84493, undefined, t84494, uint32_t(2)); }); }); Value h4_43602 = ({ const Value t84496 = get(P15_43601, NM(203), SITE(54055)); !t84496.none() ? t84496 : Value(0.9); }); Value a2_43603 = ({ const Value t84497 = get(P15_43601, NM(617), SITE(54056)); truthy(t84497) ? t84497 : Value(0.0); }); double k_43604 = (equal(get(m3_43597, NM(696), SITE(54057)), TX(2958)) ? 0.98 : 1.0); Value sx_43605 = add(({ const Value t84498 = get(P15_43601, NM(7), SITE(54058)); truthy(t84498) ? t84498 : Value(0.0); }), Value((std::sin(num(a2_43603)) * 0.52))); Value sy_43606 = add(h4_43602, Value((std::cos(num(a2_43603)) * 0.52))); Value R5_43607 = listed({Value(((({ double t84500 = (num(X_43598) - num(get(m3_43597, NM(7), SITE(54059)))); (t84500 * num(({ const Value t84499 = get(m3_43597, NM(145), SITE(54060)); truthy(t84499) ? t84499 : Value(1.0); }))); }) / k_43604) - num(sx_43605))), Value((((num(Y_43599) - num(({ const Value t84501 = get(m3_43597, NM(8), SITE(54061)); truthy(t84501) ? t84501 : Value(0.0); }))) / k_43604) - num(sy_43606)))});
(void)({ const Value t84505 = ({ Obj* t84502 = object(3); copyInto(t84502, get(m3_43597, NM(794), SITE(54062))); t84502->put(NM(121), R5_43607); copyInto(t84502, (truthy(get(o_43600, NM(74), SITE(54064))) ? made(SHAPE(890), {listed({Value((num(element(R5_43607, 0.0)) - 0.05)), ({ Value t84504 = element(R5_43607, 1.0); add(t84504, ({ const Value t84503 = get(o_43600, NM(2263), SITE(54063)); !t84503.none() ? t84503 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t84502}; }); set(m3_43597, NM(794), t84505, SITE(54065)); t84505; });
return m3_43597;
}
// function 165512
Value w5759(const Call& c) { (void)c;   const Value z_43862 = c.fn->held_()[0]; const Value t_43856 = c.fn->held_()[1]; const Value d_43857 = c.fn->held_()[2];  Value p3_43868 = c[0]; 
(void)({ const Value t85133 = p3_43868; ({ const Value t85134[] = {TX(4131), Value(0.0), f5754(listed({Value(84.0), Value(64.0), Value(48.0)}), d_43857), Value(0.03)}; invoke(t85133, NM(248), SITE(54377), t85134, uint32_t(4)); }); });
if (!equal(z_43862, TX(4132))) {
for (Walk t85135(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t85135.next();) { const Value t85136 = listOf(t85135.now()); Value a2_43869 = element(t85136, 0.0); Value b_43870 = element(t85136, 1.0); Value r_43871 = element(t85136, 2.0);
(void)({ const Value t85137 = p3_43868; ({ const Value t85138[] = {add(a2_43869, Value((0.005 * std::sin(num(add(t_43856, Value((num(b_43870) * 9.0)))))))), b_43870, r_43871, f5754((equal(z_43862, TX(4133)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_43862, TX(4130)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_43857), Value(0.0)}; invoke(t85137, NM(143), SITE(54378), t85138, uint32_t(5)); }); });
}
}
if ((equal(z_43862, TX(4130)) || equal(z_43862, TX(4134)))) {
{ double n3_43872 = 0.0;
for (; (n3_43872 < 6.0); (n3_43872 = (n3_43872 + 1.0))) {
(void)({ const Value t85140 = p3_43868; ({ const Value t85141[] = {Value(((-0.16) + (n3_43872 * 0.06))), Value((0.44 + (Jmod((n3_43872 * 5.0), 4.0) * 0.045))), Value(0.014), f5754(listed({Value(190.0), Value(52.0), Value(38.0)}), d_43857), Value(0.0)}; invoke(t85140, NM(143), SITE(54379), t85141, uint32_t(5)); }); });
} }
}
return undefined;
}
// view 168594
Value w6074(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44838 = truthy(c.fn->held_()[0]); const Value X_44839 = c.fn->held_()[1];  Value t_44841 = c[0]; 
return (truthy(({ const bool t87588 = v_44838; !t87588 ? Value(t87588) : ({ const Value t87587[] = {t_44841, Value(4.2), Value(7.6)}; call(G.on6_5544, undefined, t87587, uint32_t(3)); }); })) ? listed({add(X_44839, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_44839, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 180509
Value w6399(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46173 = c.fn->held_()[0]; const Value old3_46186 = c.fn->held_()[1];  const Value t90412 = listOf(c[0]); Value n3_46191 = element(t90412, 0.0); Value k_46192 = c[1]; 
Value s2_46193 = element(get(r_46173, NM(2408), SITE(57960)), k_46192); Value o_46194 = element(old3_46186, k_46192);
Value d_46195 = (truthy(({ const Value t90414 = s2_46193; !truthy(t90414) ? t90414 : o_46194; })) ? Value(({ Value t90413 = element(s2_46193, 0.0); (num(t90413) - num(element(o_46194, 0.0))); })) : null);
return glue({TX(2773), n3_46191, TX(4860), (truthy(s2_46193) ? ({ const Value t90415[] = {element(s2_46193, 0.0)}; call(G.f2_6078, undefined, t90415, uint32_t(1)); }) : TX(3491)), TX(4861), (truthy(s2_46193) ? ({ const Value t90416 = G.U_21; ({ const Value t90417[] = {element(s2_46193, 1.0), Value(1.0)}; invoke(t90416, NM(188), SITE(57961), t90417, uint32_t(2)); }); }) : TX(2)), TX(2774), (looseEqual(d_46195, null) ? TX(2) : ({ Value t90419 = (less(d_46195, Value(0.0), 1) ? TX(4862) : TX(4863)); add(t90419, ({ const Value t90418[] = {Value(std::fabs(num(d_46195)))}; call(G.f2_6078, undefined, t90418, uint32_t(1)); })); })), TX(2775)});
}
// setLevel 181518
Value f6416(Value n3_46254, Value all6_46255) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(58231)))) {
return undefined;
}
Value l_46256 = element(G.LEVELS3_4411, n3_46254); Value keep4_46257 = (truthy(all6_46255) ? Value(object()) : ({ const Value t90663 = global(NM(51), SITE(58232)); ({ const Value t90664[] = {({ const Value t90665 = get(l_46256, NM(499), SITE(58233)); ({ const Value t90666[] = {Value(function(w6417, "", 1, {}, 2))}; invoke(t90665, NM(16), SITE(58234), t90666, uint32_t(1)); }); })}; invoke(t90663, NM(642), SITE(58235), t90664, uint32_t(1)); }); }));
(void)({ const Value t90667 = n3_46254; set(G.S36_6039, NM(449), t90667, SITE(58236)); t90667; });
(void)({ Value t90670 = G.S36_6039; ({ const Value t90669 = ({ Obj* t90668 = object(2); copyInto(t90668, get(l_46256, NM(200), SITE(58237))); copyInto(t90668, keep4_46257); Value{t90668}; }); set(t90670, NM(2396), t90669, SITE(58238)); t90669; }); });
(void)({ const double t90671 = 0.0; set(G.S36_6039, NM(2434), Value(t90671), SITE(58239)); t90671; });
(void)({ const Value t90672 = G.store4_4778; ({ const Value t90673[] = {TX(4897), Value(0.0)}; invoke(t90672, NM(200), SITE(58240), t90673, uint32_t(2)); }); });
(void)f6413(undefined);
if (truthy(call(G.stands4_6142, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6416(const Call& c) { (void)c;  return Value(f6416(c[0], c[1])); }
// function 183337
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46389 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91886 = G.stage_6032; ({ const Value t91887[] = {t_46389->v}; invoke(t91886, NM(334), SITE(59607), t91887, uint32_t(1)); }); });
}
// function 938
Value w6611(const Call& c) { (void)c;     Value c2_46829 = c[0]; 
return element(c2_46829, 0.0);
}
// live 1913
Value w6724(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value oilP2_47195 = c.fn->held_()[4]; const Value oilT2_47196 = c.fn->held_()[5]; const Value volt2_47200 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_47484 = c[0]; Value S37_47485 = c[1]; Value D10_47486 = c[2]; Value v_47487 = c[3]; 
Value t_47488 = get(v_47487, NM(153), SITE(61749)); Value R5_47489 = TX(5444);
(void)f6725((-90.0), ({ const Value t94432[] = {t_47488}; call(water5_47197, undefined, t94432, uint32_t(1)); }), clk2_47192, clamp54_47194, p_47484, R5_47489);
(void)f6725(0.0, ({ const Value t94433[] = {t_47488, D10_47486}; call(fuel2_47198, undefined, t94433, uint32_t(2)); }), clk2_47192, clamp54_47194, p_47484, R5_47489);
(void)f6725(90.0, Value((1.0 - num(({ const Value t94434[] = {t_47488}; call(oilP2_47195, undefined, t94434, uint32_t(1)); })))), clk2_47192, clamp54_47194, p_47484, R5_47489);
(void)({ const Value t94435 = p_47484; ({ const Value t94436[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94437[] = {t_47488}; call(oilT2_47196, undefined, t94437, uint32_t(1)); }), R5_47489}; invoke(t94435, NM(2588), SITE(61750), t94436, uint32_t(7)); }); });
if (less(get(v_47487, NM(1907), SITE(61751)), Value(0.5), 1)) {
{
if (!truthy(get(D10_47486, NM(1102), SITE(61752)))) {
(void)({ const double t94438 = 0.0; set(D10_47486, NM(2593), Value(t94438), SITE(61753)); t94438; });
}
(void)({ const Value t94439 = D10_47486; const Value t94441 = get(t94439, NM(2593), SITE(61754)); const Value t94442 = add(t94441, get(v_47487, NM(2481), SITE(61755))); set(t94439, NM(2593), t94442, SITE(61756)); t94442; });
}
}
(void)({ const bool t94443 = less(get(v_47487, NM(1907), SITE(61757)), Value(0.5), 1); set(D10_47486, NM(1102), Value(t94443), SITE(61758)); t94443; });
(void)({ const Value t94444 = p_47484; ({ const Value t94445[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t94446 = get(D10_47486, NM(2593), SITE(61759)); truthy(t94446) ? t94446 : Value(0.0); })) / 60.0), 1.0)), R5_47489}; invoke(t94444, NM(2588), SITE(61760), t94445, uint32_t(7)); }); });
(void)({ const Value t94447 = p_47484; ({ const Value t94448[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94449[] = {t_47488}; call(volt2_47200, undefined, t94449, uint32_t(1)); }), R5_47489}; invoke(t94447, NM(2588), SITE(61761), t94448, uint32_t(7)); }); });
(void)f6680(p_47484, get(v_47487, NM(1045), SITE(61762)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5431), undefined, SOFT9_47210);
(void)({ const Value t94450 = p_47484; ({ const Value t94451[] = {get(v_47487, NM(38), SITE(61763)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t94452 = v_47487; ({ const Value t94453[] = {TX(5431), TX(5445)}; invoke(t94452, NM(269), SITE(61764), t94453, uint32_t(2)); }); }), ({ Obj* t94454 = object(2); copyInto(t94454, SANS3_47206); t94454->put(NM(2433), Value(20.0)); Value{t94454}; })}; invoke(t94450, NM(2582), SITE(61765), t94451, uint32_t(6)); }); });
for (Walk t94455(listed({listed({Value((-11.0)), ({ const Value t94457[] = {Value(((-124.0) + (248.0 * num(f6685(v_47487, f6681(D10_47486, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94457, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t94458 = p_47484; ({ const Value t94459[] = {S37_47485, get(v_47487, NM(0), SITE(61766))}; invoke(t94458, NM(1425), SITE(61767), t94459, uint32_t(2)); }); }), Value(49.0)})})); t94455.next();) { const Value t94456 = listOf(t94455.now()); Value x_47494 = element(t94456, 0.0); Value w_47495 = element(t94456, 1.0); Value L3_47496 = element(t94456, 2.0);
{
(void)({ const Value t94460 = p_47484; ({ const Value t94461[] = {x_47494, Value((-38.0)), w_47495, TX(5273), L3_47496, Value(4.0), R5_47489, Value(0.0)}; invoke(t94460, NM(681), SITE(61768), t94461, uint32_t(8)); }); });
(void)({ const Value t94462 = p_47484; ({ const Value t94463[] = {x_47494, Value((-38.0)), Value(9.0), TX(5350)}; invoke(t94462, NM(262), SITE(61769), t94463, uint32_t(4)); }); });
(void)({ const Value t94464 = p_47484; ({ const Value t94465[] = {x_47494, Value((-38.0)), Value(9.0), Value(1.0), TX(4178)}; invoke(t94464, NM(48), SITE(61770), t94465, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2964
Value w6806(const Call& c) { (void)c;     Value q2_48091 = c[0]; 
return listed({element(q2_48091, 0.0), element(q2_48091, 1.0), add(element(q2_48091, 5.0), Value(2.0))});
}
// live 3564
Value w6863(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value W0_47217 = c.fn->held_()[2]; const Value SOFT9_47210 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value TOP13_47214 = c.fn->held_()[5]; const Value bodyOf3_47204 = c.fn->held_()[6]; const Value U2_47203 = c.fn->held_()[7];  Value p_48494 = c[0]; Value S37_48495 = c[1]; Value D10_48496 = c[2]; Value v_48497 = c[3]; 
Value t_48498 = get(v_48497, NM(153), SITE(63201)); Value f3_48499 = ({ const Value t96930[] = {({ const Value t96931[] = {t_48498, D10_48496}; call(fuel2_47198, undefined, t96931, uint32_t(2)); })}; call(clamp54_47194, undefined, t96930, uint32_t(1)); }); Value R5_48500 = TX(5411);
(void)({ const Value t96932 = p_48494; ({ const Value t96933[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_48499)))), Value(5.8), Value((68.0 * num(f3_48499))), TX(5857)}; invoke(t96932, NM(245), SITE(63202), t96933, uint32_t(5)); }); });
(void)({ const Value t96934 = p_48494; ({ const Value t96935[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_48499)))), Value(5.8), Value(1.6), TX(5858)}; invoke(t96934, NM(245), SITE(63203), t96935, uint32_t(5)); }); });
(void)({ const Value t96936 = p_48494; ({ const Value t96937[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5859), ({ const Value t96938 = get(v_48497, NM(132), SITE(63204)); !truthy(t96938) ? t96938 : Value(!truthy(get(t_48498, NM(2391), SITE(63205)))); }), TX(5850)}; invoke(t96936, NM(287), SITE(63206), t96937, uint32_t(6)); }); });
(void)f6680(p_48494, get(v_48497, NM(1045), SITE(63207)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96939 = p_48494; ({ const Value t96940[] = {get(v_48497, NM(38), SITE(63208)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t96941 = v_48497; ({ const Value t96942[] = {W0_47217, TX(5860)}; invoke(t96941, NM(269), SITE(63209), t96942, uint32_t(2)); }); }), ({ Obj* t96943 = object(2); copyInto(t96943, SOFT9_47210); t96943->put(NM(2433), Value(18.0)); Value{t96943}; })}; invoke(t96939, NM(2582), SITE(63210), t96940, uint32_t(6)); }); });
for (Walk t96944(listed({listed({Value((-64.0)), ({ const Value t96946[] = {Value(((-132.0) + (264.0 * num(f6685(v_48497, f6682(D10_48496, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96946, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t96947 = p_48494; ({ const Value t96948[] = {S37_48495, get(v_48497, NM(0), SITE(63211))}; invoke(t96947, NM(1425), SITE(63212), t96948, uint32_t(2)); }); }), Value(46.0)})})); t96944.next();) { const Value t96945 = listOf(t96944.now()); Value x_48501 = element(t96945, 0.0); Value w_48502 = element(t96945, 1.0); Value L3_48503 = element(t96945, 2.0);
{
(void)({ const Value t96949 = p_48494; ({ const Value t96950[] = {x_48501, Value(8.0), w_48502, TX(5273), L3_48503, Value(4.4), R5_48500, Value(12.0)}; invoke(t96949, NM(681), SITE(63213), t96950, uint32_t(8)); }); });
(void)({ const Value t96951 = p_48494; ({ const Value t96952[] = {x_48501, Value(8.0), Value(7.4), TX(5513)}; invoke(t96951, NM(262), SITE(63214), t96952, uint32_t(4)); }); });
(void)({ const Value t96953 = p_48494; ({ const Value t96954[] = {x_48501, Value(8.0), Value(7.4), Value(1.0), TX(5860)}; invoke(t96953, NM(48), SITE(63215), t96954, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4548
Value w6908(const Call& c) { (void)c;   const Value g_48786 = c.fn->held_()[0]; const Value s2_48785 = c.fn->held_()[1];  Value c2_48787 = c[0]; Value i_48788 = c[1]; 
return ({ const Value t97389 = g_48786; ({ const Value t97390[] = {Value((num(i_48788) / (num(lengthOf(s2_48785, SITE(63509))) - 1.0))), c2_48787}; invoke(t97389, NM(45), SITE(63510), t97390, uint32_t(2)); }); });
}
// function 4714
Value w6926(const Call& c) { (void)c;   const Value pitch_48892 = c.fn->held_()[0]; const double need3_48896 = num(c.fn->held_()[1]);  Value e_48897 = c[0]; 
return Value(((num(pitch_48892) * num(e_48897)) >= need3_48896));
}
// rnd5 5709
double f7027(Box* s2_49383) { 
return ((num((s2_49383->v = Value(Jmod((num(s2_49383->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// pos 6100
Value w7059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49572 = c[0]; Value r_49573 = c[1]; 
Value f3_49574 = ({ const Value t99719[] = {Value((num(r_49573) / num(get(S37_49572, NM(251), SITE(65004)))))}; call(G.clamp2_128, undefined, t99719, uint32_t(1)); });
return listed({add(({ const Value t99720 = self; ({ const Value t99721[] = {f3_49574}; invoke(t99720, NM(114), SITE(65005), t99721, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t99722 = self; ({ const Value t99723[] = {f3_49574}; invoke(t99722, NM(271), SITE(65006), t99723, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// pos 6280
Value w7078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49648 = c[0]; Value r_49649 = c[1]; 
Value f3_49650 = ({ const Value t99985[] = {Value((num(r_49649) / num(get(S37_49648, NM(251), SITE(65171)))))}; call(G.clamp2_128, undefined, t99985, uint32_t(1)); });
return listed({({ const Value t99986 = self; ({ const Value t99987[] = {f3_49650}; invoke(t99986, NM(114), SITE(65172), t99987, uint32_t(1)); }); }), Value((num(({ const Value t99988 = self; ({ const Value t99989[] = {f3_49650}; invoke(t99988, NM(562), SITE(65173), t99989, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// open 9344
Value w7432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51244 = c[0]; Value X_51245 = c[1]; 
for (Walk t103884(get(K_51244, NM(218), SITE(68680))); t103884.next();) { Value i_51246 = t103884.now();
if ((equal(get(i_51246, NM(57), SITE(68687)), TX(41)) ? (std::fabs((num(X_51245) - num(get(i_51246, NM(78), SITE(68681))))) < 170.0) : ((((({ Value t103885 = get(i_51246, NM(76), SITE(68682)); !equal(t103885, ({ 0.0; undefined; })); }) && !equal(get(i_51246, NM(57), SITE(68683)), TX(208))) && !equal(get(i_51246, NM(57), SITE(68684)), TX(204))) && less(X_51245, Value((num(get(i_51246, NM(78), SITE(68685))) - 14.0)), 1)) && less(X_51245, add(get(i_51246, NM(76), SITE(68686)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// within 9591
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value L3_51477 = c[0]; Value t104254 = c[1]; if (t104254.undef()) t104254 = null; Value w_51478 = t104254; Value t104255 = c[2]; if (t104255.undef()) t104255 = Value(0.0); Value s2_51479 = t104255; 
double k_51480 = (truthy(w_51478) ? f25(w_51478, s2_51479) : 0.0); Value q2_51481 = ({ const Value t104256 = L3_51477; ({ const Value t104257[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t104256, NM(297), SITE(68987), t104257, uint32_t(1)); }); });
return ({ const Value t104258 = G.LAMPS_322; ({ const Value t104259[] = {Value(function(w7449, "", 2, {q2_51481, Value(k_51480)}, 2))}; invoke(t104258, NM(16), SITE(68988), t104259, uint32_t(1)); }); });
}
// lineTo 11660
Value w7557(const Call& c) { Globals& G = *now_; (void)c;     Value x_51825 = c[0]; Value y_51826 = c[1]; 
(void)({ const Value t104727[] = {x_51825, y_51826}; call(G.see_485, undefined, t104727, uint32_t(2)); });
(void)f178(x_51825, y_51826);
return undefined;
}
// fillRect 11780
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51873 = c[0]; Value y_51874 = c[1]; Value w_51875 = c[2]; Value h4_51876 = c[3]; 
(void)({ const Value t104787 = get(G.P2_472, NM(46), SITE(69353)); ({ const Value t104788[] = {self, x_51873, y_51874, w_51875, h4_51876}; invoke(t104787, NM(237), SITE(69354), t104788, uint32_t(5)); }); });
if (truthy(({ const double t104789 = G.off_480; truthy(t104789) ? Value(t104789) : Value((((num(h4_51876) * num(G.ky_483)) < 6.0) && ((num(h4_51876) * num(G.ky_483)) > (-6.0)))); }))) {
return undefined;
}
Value a2_51877 = G.x0_475; Value b_51878 = G.y0_476; Value d_51879 = G.x1_477; Value e_51880 = G.y1_478;
(void)(G.x0_475 = Value(Jmin(num(x_51873), num(add(x_51873, w_51875)))));
(void)(G.y0_476 = Value(Jmin(num(y_51874), num(add(y_51874, h4_51876)))));
(void)(G.x1_477 = add(G.x0_475, Value(std::fabs(num(w_51875)))));
(void)(G.y1_478 = add(G.y0_476, Value(std::fabs(num(h4_51876)))));
(void)f179(true);
(void)(G.x0_475 = a2_51877);
(void)(G.y0_476 = b_51878);
(void)(G.x1_477 = d_51879);
(void)(G.y1_478 = e_51880);
return undefined;
}
// still3 12182
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_52017 = c[0]; Value H6_52018 = c[1]; Value far7_52019 = c[2]; Value own9_52020 = c[3]; 
return ({ Value t105055 = ({ const Value t105050 = K_52017; ({ const Value t105051[] = {H6_52018, far7_52019}; invoke(t105050, NM(324), SITE(69610), t105051, uint32_t(2)); }); }); double t105056 = (0.58 - (0.5 * num(({ const Value t105052[] = {K_52017}; call(G.roughOf_521, undefined, t105052, uint32_t(1)); })))); f192(K_52017, H6_52018, far7_52019, t105055, t105056, ({ const Value t105053 = get(K_52017, NM(192), SITE(69611)); ({ const Value t105054[] = {own9_52020}; invoke(t105053, NM(297), SITE(69612), t105054, uint32_t(1)); }); }), Value(90.0)); });
}
// westerlight 12615
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value K_52216 = c[0]; Value i_52217 = c[1]; Value T5_52218 = c[2]; 
const Value t105654 = K_52216; needObject(t105654); Value c2_52219 = get(t105654, NM(160), SITE(69995)); Value L3_52220 = get(t105654, NM(192), SITE(69996)); Value m3_52221 = get(T5_52218, NM(265), SITE(69997)); Value y_52222 = ({ const Value t105655 = K_52216; ({ const Value t105656[] = {Value(5.5), get(i_52217, NM(139), SITE(69998))}; invoke(t105655, NM(324), SITE(69999), t105656, uint32_t(2)); }); }); Value P15_52223 = ({ const Value t105657[] = {K_52216, get(T5_52218, NM(114), SITE(70000)), y_52222, m3_52221, get(T5_52218, NM(49), SITE(70001))}; call(G.pen_531, undefined, t105657, uint32_t(5)); });
(void)({ const double t105658 = 0.8; set(get(K_52216, NM(160), SITE(70002)), NM(183), Value(t105658), SITE(70003)); t105658; });
(void)({ const Value t105659 = P15_52223; ({ const Value t105660[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T5_52218, NM(1327), SITE(70004))}; invoke(t105659, NM(275), SITE(70005), t105660, uint32_t(2)); }); });
for (Walk t105661(listed({Value((-29.0)), Value(17.0)})); t105661.next();) { Value a2_52226 = t105661.now();
{
(void)({ const Value t105662 = P15_52223; ({ const Value t105663[] = {a2_52226, Value(0.0), Value(12.0), Value(4.0), ({ const Value t105664 = T5_52218; ({ const Value t105665[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t105664, NM(270), SITE(70006), t105665, uint32_t(1)); }); })}; invoke(t105662, NM(113), SITE(70007), t105663, uint32_t(5)); }); });
(void)({ const Value t105666 = P15_52223; ({ const Value t105667[] = {listed({listed({Value((num(a2_52226) - 0.6)), Value(4.0)}), listed({add(a2_52226, Value(2.6)), Value(8.4)}), listed({add(a2_52226, Value(9.4)), Value(8.4)}), listed({add(a2_52226, Value(12.6)), Value(4.0)})}), ({ const Value t105668 = T5_52218; ({ const Value t105669[] = {(less(get(K_52216, NM(358), SITE(70008)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t105668, NM(270), SITE(70009), t105669, uint32_t(1)); }); })}; invoke(t105666, NM(275), SITE(70010), t105667, uint32_t(2)); }); });
}
}
double H6_52224 = 34.0;
{ double e_52228 = 0.0;
for (; (e_52228 < 7.0); (e_52228 = (e_52228 + 1.0))) {
{
double b_52229 = ((e_52228 * H6_52224) / 7.0); double q2_52230 = (((e_52228 + 1.0) * H6_52224) / 7.0);
(void)({ const Value t105671 = P15_52223; ({ const Value t105672[] = {listed({listed({Value((-num(f7631(b_52229, H6_52224)))), Value(b_52229)}), listed({Value((-num(f7631(q2_52230, H6_52224)))), Value(q2_52230)}), listed({f7631(q2_52230, H6_52224), Value(q2_52230)}), listed({f7631(b_52229, H6_52224), Value(b_52229)})}), ({ const Value t105673 = T5_52218; ({ const Value t105674[] = {(truthy(double(i32(e_52228) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t105673, NM(270), SITE(70011), t105674, uint32_t(1)); }); }), Value(false)}; invoke(t105671, NM(275), SITE(70012), t105672, uint32_t(3)); }); });
}
} }
(void)({ const Value t105675 = P15_52223; ({ const Value t105676[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_52224)}), listed({Value(2.5), Value(H6_52224)}), listed({Value(4.2), Value(0.0)})})}), get(T5_52218, NM(49), SITE(70013)), Value(0.8)}; invoke(t105675, NM(276), SITE(70014), t105676, uint32_t(3)); }); });
(void)({ const Value t105677 = P15_52223; ({ const Value t105678[] = {Value((-3.4)), Value(H6_52224), Value(6.8), Value(0.8), ({ const Value t105679 = T5_52218; ({ const Value t105680[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105679, NM(270), SITE(70015), t105680, uint32_t(1)); }); })}; invoke(t105677, NM(113), SITE(70016), t105678, uint32_t(5)); }); });
(void)({ const Value t105681 = P15_52223; ({ const Value t105682[] = {Value((-1.8)), Value((H6_52224 + 0.8)), Value(3.6), Value(3.2), ({ const Value t105683 = K_52216; ({ const Value t105684[] = {({ const Value t105685 = K_52216; ({ const Value t105686[] = {({ const Value t105687 = L3_52220; ({ const Value t105688[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t105687, NM(297), SITE(70017), t105688, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t105689 = L3_52220; ({ const Value t105690[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105689, NM(132), SITE(70018), t105690, uint32_t(4)); }); })}; invoke(t105685, NM(264), SITE(70019), t105686, uint32_t(3)); }); })}; invoke(t105683, NM(263), SITE(70020), t105684, uint32_t(1)); }); })}; invoke(t105681, NM(113), SITE(70021), t105682, uint32_t(5)); }); });
(void)({ const Value t105691 = P15_52223; ({ const Value t105692[] = {listed({listed({Value((-2.1)), Value((H6_52224 + 4.0))}), listed({Value(0.0), Value((H6_52224 + 6.4))}), listed({Value(2.1), Value((H6_52224 + 4.0))})}), ({ const Value t105693 = T5_52218; ({ const Value t105694[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105693, NM(270), SITE(70022), t105694, uint32_t(1)); }); })}; invoke(t105691, NM(275), SITE(70023), t105692, uint32_t(2)); }); });
if (less(get(L3_52220, NM(224), SITE(70024)), Value(0.01), 1)) {
{
double t_52231 = Jmod(num(get(K_52216, NM(154), SITE(70025))), 3.0); double on13_52232 = ((t_52231 < 1.0) ? 1.0 : 0.12); Value yy_52233 = ({ const Value t105695 = P15_52223; ({ const Value t105696[] = {Value((H6_52224 + 2.4))}; invoke(t105695, NM(271), SITE(70026), t105696, uint32_t(1)); }); }); Value g_52234 = ({ const Value t105697 = c2_52219; ({ const Value t105698[] = {get(T5_52218, NM(114), SITE(70027)), yy_52233, Value(0.0), get(T5_52218, NM(114), SITE(70028)), yy_52233, Value(30.0)}; invoke(t105697, NM(44), SITE(70029), t105698, uint32_t(6)); }); });
(void)({ const Value t105699 = g_52234; ({ const Value t105700[] = {Value(0.0), ({ const Value t105701 = K_52216; ({ const Value t105702[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t105703 = L3_52220; ({ const Value t105704[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105703, NM(132), SITE(70030), t105704, uint32_t(4)); }); }))) * on13_52232))}; invoke(t105701, NM(263), SITE(70031), t105702, uint32_t(2)); }); })}; invoke(t105699, NM(45), SITE(70032), t105700, uint32_t(2)); }); });
(void)({ const Value t105705 = g_52234; ({ const Value t105706[] = {Value(1.0), ({ const Value t105707 = K_52216; ({ const Value t105708[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t105707, NM(263), SITE(70033), t105708, uint32_t(2)); }); })}; invoke(t105705, NM(45), SITE(70034), t105706, uint32_t(2)); }); });
(void)({ const Value t105709 = g_52234; set(c2_52219, NM(27), t105709, SITE(70035)); t105709; });
(void)({ const Value t105710 = c2_52219; ({ const Value t105711[] = {Value((num(get(T5_52218, NM(114), SITE(70036))) - 30.0)), Value((num(yy_52233) - 30.0)), Value(60.0), Value(60.0)}; invoke(t105710, NM(46), SITE(70037), t105711, uint32_t(4)); }); });
}
}
return undefined;
}
// r 12682
Value w7647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52278 = c.fn->held_()[0]; Box* i_52314 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_52318 = c[0]; 
return ({ const Value t105932[] = {get(get(K_52278, NM(150), SITE(70197)), NM(137), SITE(70198)), add(Value(1480.0), e_52318), i_52314->v}; call(G.hash_260, undefined, t105932, uint32_t(3)); });
}
// function 14314
Value w7833(const Call& c) { (void)c;   const Value x_53189 = c.fn->held_()[0];  Value y_53192 = c[0]; 
return listed({listed({x_53189, y_53192}), listed({add(x_53189, Value(3.6)), y_53192})});
}
// function 14351
Value w7842(const Call& c) { (void)c;   const Value B13_53212 = c.fn->held_()[0]; const Value dark5_53221 = c.fn->held_()[1]; const Value wall5_53219 = c.fn->held_()[2]; const Value K_53210 = c.fn->held_()[3]; const Value P15_53214 = c.fn->held_()[4]; const Value L3_53215 = c.fn->held_()[5];  Value x_53231 = c[0]; Value n3_53232 = c[1]; 
(void)({ const Value t108229 = B13_53212; ({ const Value t108230[] = {listed({listed({Value((num(x_53231) - 1.1)), Value(5.0)}), listed({Value((num(x_53231) - 1.1)), Value(6.4)}), listed({x_53231, Value(7.4)}), listed({add(x_53231, Value(1.1)), Value(6.4)}), listed({add(x_53231, Value(1.1)), Value(5.0)})}), dark5_53221}; invoke(t108229, NM(307), SITE(71608), t108230, uint32_t(2)); }); });
(void)({ const Value t108231 = B13_53212; ({ const Value t108232[] = {listed({listed({Value((num(x_53231) - 0.9)), Value(5.0)}), listed({Value((num(x_53231) - 0.9)), Value(6.35)}), listed({x_53231, Value(7.15)}), listed({add(x_53231, Value(0.9)), Value(6.35)}), listed({add(x_53231, Value(0.9)), Value(5.0)})}), wall5_53219, Value(false)}; invoke(t108231, NM(307), SITE(71609), t108232, uint32_t(3)); }); });
(void)({ const Value t108233 = B13_53212; ({ const Value t108234[] = {Value((num(x_53231) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f7837(n3_53232, K_53210, P15_53214, L3_53215), Value(false)}; invoke(t108233, NM(245), SITE(71610), t108234, uint32_t(6)); }); });
return undefined;
}
// alphut 14821
Value w7875(const Call& c) { Globals& G = *now_; (void)c;     Value K_53387 = c[0]; Value i_53388 = c[1]; Value T5_53389 = c[2]; 
Value w_53390 = ({ const Value t108587[] = {K_53387, get(T5_53389, NM(114), SITE(71846)), add(get(T5_53389, NM(8), SITE(71847)), Value(1.0)), get(T5_53389, NM(265), SITE(71848)), get(i_53388, NM(137), SITE(71849)), get(T5_53389, NM(270), SITE(71850)), Value(less(({ const Value t108588 = T5_53389; ({ const Value t108589[] = {Value(1.0)}; invoke(t108588, NM(158), SITE(71851), t108589, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_688, undefined, t108587, uint32_t(7)); });
if (less(({ const Value t108590 = T5_53389; ({ const Value t108591[] = {Value(2.0)}; invoke(t108590, NM(158), SITE(71852), t108591, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t108592[] = {K_53387, ({ Value t108594 = get(T5_53389, NM(114), SITE(71853)); add(t108594, Value(({ Value t108593 = add(w_53390, Value(5.0)); (num(t108593) * num(get(T5_53389, NM(265), SITE(71854)))); }))); }), add(get(T5_53389, NM(8), SITE(71855)), Value(1.0)), Value((num(get(T5_53389, NM(265), SITE(71856))) * 0.8)), add(get(i_53388, NM(137), SITE(71857)), Value(3.0)), get(T5_53389, NM(270), SITE(71858)), Value(less(({ const Value t108595 = T5_53389; ({ const Value t108596[] = {Value(1.0)}; invoke(t108595, NM(158), SITE(71859), t108596, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_688, undefined, t108592, uint32_t(7)); });
}
if (less(({ const Value t108597 = T5_53389; ({ const Value t108598[] = {Value(3.0)}; invoke(t108597, NM(158), SITE(71860), t108598, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108599[] = {K_53387, ({ Value t108601 = get(T5_53389, NM(114), SITE(71861)); add(t108601, Value(({ double t108600 = (num(w_53390) * 0.7); (t108600 * num(get(T5_53389, NM(265), SITE(71862)))); }))); }), Value(({ Value t108602 = get(T5_53389, NM(8), SITE(71863)); (num(t108602) - (4.6 * num(get(T5_53389, NM(265), SITE(71864))))); })), get(T5_53389, NM(265), SITE(71865)), ({ const Value t108603 = T5_53389; ({ const Value t108604[] = {Value(4.0)}; invoke(t108603, NM(158), SITE(71866), t108604, uint32_t(1)); }); })}; call(G.smoke_687, undefined, t108599, uint32_t(5)); });
}
if ((less(({ const Value t108605 = T5_53389; ({ const Value t108606[] = {Value(5.0)}; invoke(t108605, NM(158), SITE(71867), t108606, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T5_53389, NM(265), SITE(71868)), Value(0.8), 1))) {
(void)({ double t108608 = ({ Value t108607 = get(T5_53389, NM(114), SITE(71869)); (num(t108607) - (2.5 * num(get(T5_53389, NM(265), SITE(71870))))); }); Value t108609 = get(T5_53389, NM(8), SITE(71871)); Value t108610 = get(T5_53389, NM(265), SITE(71872)); f249(K_53387, Value(t108608), t108609, t108610, 6.0, get(i_53388, NM(137), SITE(71873))); });
}
return undefined;
}
// rim4 15106
Value f7917(Value q2_53635, double d_53636, double n3_53622, Value c2_53610, Value X_53614, double w_53618, Value m3_53613, Value y_53615) { 
{ double e_53637 = 0.0;
for (; (e_53637 <= n3_53622); (e_53637 = (e_53637 + 1.0))) {
{
double u_53638 = (((((d_53636 > 0.0) ? e_53637 : (n3_53622 - e_53637)) / n3_53622) * 2.0) - 1.0);
(void)({ const Value t109307 = c2_53610; ({ const Value t109308[] = {add(X_53614, Value(((u_53638 * w_53618) * num(m3_53613)))), Value((num(y_53615) - (num(({ const Value t109309[] = {Value(u_53638)}; call(q2_53635, undefined, t109309, uint32_t(1)); })) * num(m3_53613))))}; invoke(t109307, NM(186), SITE(72345), t109308, uint32_t(2)); }); });
}
} }
return undefined;
}
// maypole 15973
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value K_53975 = c[0]; Value q2_53976 = c[1]; Value T5_53977 = c[2]; 
const Value t110430 = K_53975; needObject(t110430); Value c2_53978 = get(t110430, NM(160), SITE(73201)); const Value t110431 = T5_53977; needObject(t110431); Value x_53979 = get(t110431, NM(7), SITE(73202)); Value y_53980 = get(t110431, NM(8), SITE(73203)); Value m3_53981 = get(t110431, NM(265), SITE(73204));
(void)({ const double t110432 = Jmax(1.4, (0.2 * num(m3_53981))); set(c2_53978, NM(183), Value(t110432), SITE(73205)); t110432; });
{ double e_53982 = 0.0;
for (; (e_53982 < 12.0); (e_53982 = (e_53982 + 1.0))) {
{
(void)({ const Value t110436 = ({ const Value t110434 = T5_53977; ({ const Value t110435[] = {(truthy(double(i32(e_53982) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t110434, NM(182), SITE(73206), t110435, uint32_t(1)); }); }); set(c2_53978, NM(179), t110436, SITE(73207)); t110436; });
(void)({ const Value t110437 = c2_53978; invoke(t110437, NM(180), SITE(73208), nullptr, uint32_t(0)); });
(void)({ const Value t110438 = c2_53978; ({ const Value t110439[] = {x_53979, Value((num(y_53980) - (e_53982 * num(m3_53981))))}; invoke(t110438, NM(187), SITE(73209), t110439, uint32_t(2)); }); });
(void)({ const Value t110440 = c2_53978; ({ const Value t110441[] = {x_53979, Value((num(y_53980) - ((e_53982 + 1.0) * num(m3_53981))))}; invoke(t110440, NM(186), SITE(73210), t110441, uint32_t(2)); }); });
(void)({ const Value t110442 = c2_53978; invoke(t110442, NM(184), SITE(73211), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110445 = ({ const Value t110443 = T5_53977; ({ const Value t110444[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t110443, NM(182), SITE(73212), t110444, uint32_t(1)); }); }); set(c2_53978, NM(179), t110445, SITE(73213)); t110445; });
(void)({ const double t110446 = Jmax(1.4, (0.24 * num(m3_53981))); set(c2_53978, NM(183), Value(t110446), SITE(73214)); t110446; });
for (Walk t110447(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t110447.next();) { const Value t110448 = listOf(t110447.now()); Value b_53983 = element(t110448, 0.0); Value r_53984 = element(t110448, 1.0);
{
(void)({ const Value t110449 = c2_53978; invoke(t110449, NM(180), SITE(73215), nullptr, uint32_t(0)); });
(void)({ const Value t110450 = c2_53978; ({ const Value t110451[] = {x_53979, Value((num(y_53980) - (num(b_53983) * num(m3_53981)))), Value((num(r_53984) * num(m3_53981))), Value((0.26 * num(m3_53981))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110450, NM(181), SITE(73216), t110451, uint32_t(7)); }); });
(void)({ const Value t110452 = c2_53978; invoke(t110452, NM(184), SITE(73217), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110455 = ({ const Value t110453 = T5_53977; ({ const Value t110454[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t110453, NM(182), SITE(73218), t110454, uint32_t(1)); }); }); set(c2_53978, NM(27), t110455, SITE(73219)); t110455; });
{ double e_53985 = 0.0;
for (; (e_53985 < 3.0); (e_53985 = (e_53985 + 1.0))) {
for (Walk t110457(listed({Value((-1.0)), Value(1.0)})); t110457.next();) { Value d_53986 = t110457.now();
(void)({ const Value t110458 = c2_53978; ({ const Value t110459[] = {add(x_53979, Value(((num(d_53986) * (0.5 + (e_53985 * 0.1))) * num(m3_53981)))), Value((num(y_53980) - ((4.0 + (e_53985 * 1.2)) * num(m3_53981)))), Value((0.5 * num(m3_53981))), Value((0.4 * num(m3_53981)))}; invoke(t110458, NM(46), SITE(73220), t110459, uint32_t(4)); }); });
}
} }
return undefined;
}
// cairn 16096
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     Value K_54027 = c[0]; Value q2_54028 = c[1]; Value T5_54029 = c[2]; 
const Value t110635 = K_54027; needObject(t110635); Value c2_54030 = get(t110635, NM(160), SITE(73357)); const Value t110636 = T5_54029; needObject(t110636); Value x_54031 = get(t110636, NM(7), SITE(73358)); Value y_54032 = get(t110636, NM(8), SITE(73359)); Value m3_54033 = get(t110636, NM(265), SITE(73360));
(void)({ const Value t110637 = T5_54029; ({ const Value t110638[] = {x_54031, y_54032, Value(0.6)}; invoke(t110637, NM(341), SITE(73361), t110638, uint32_t(3)); }); });
(void)({ const Value t110639 = get(T5_54029, NM(269), SITE(73362)); set(c2_54030, NM(179), t110639, SITE(73363)); t110639; });
(void)({ const double t110640 = 0.8; set(c2_54030, NM(183), Value(t110640), SITE(73364)); t110640; });
{ double e_54034 = 0.0;
for (; (e_54034 < 5.0); (e_54034 = (e_54034 + 1.0))) {
{
(void)({ const Value t110644 = ({ const Value t110642 = T5_54029; ({ const Value t110643[] = {listed({Value((124.0 + (e_54034 * 6.0))), Value((122.0 + (e_54034 * 5.0))), Value(118.0)})}; invoke(t110642, NM(182), SITE(73365), t110643, uint32_t(1)); }); }); set(c2_54030, NM(27), t110644, SITE(73366)); t110644; });
(void)({ const Value t110645 = c2_54030; invoke(t110645, NM(180), SITE(73367), nullptr, uint32_t(0)); });
(void)({ const Value t110646 = c2_54030; ({ const Value t110647[] = {add(x_54031, Value((((num(({ const Value t110648 = T5_54029; ({ const Value t110649[] = {Value(e_54034)}; invoke(t110648, NM(158), SITE(73368), t110649, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_54033)))), Value((num(y_54032) - ((0.16 + (e_54034 * 0.27)) * num(m3_54033)))), Value(((0.62 - (e_54034 * 0.1)) * num(m3_54033))), Value((0.16 * num(m3_54033))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110646, NM(181), SITE(73369), t110647, uint32_t(7)); }); });
(void)({ const Value t110650 = c2_54030; invoke(t110650, NM(182), SITE(73370), nullptr, uint32_t(0)); });
(void)({ const Value t110651 = c2_54030; invoke(t110651, NM(184), SITE(73371), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// logistics 17510
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value K_54725 = c[0]; Value i_54726 = c[1]; Value T5_54727 = c[2]; 
Value P15_54728 = f139(K_54725, T5_54727, made(SHAPE(1296), {Value(1.0)})); double W9_54729 = 96.0; Value q2_54730 = ({ Value t112739 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t112739, double(i32((num(({ const Value t112737 = T5_54727; ({ const Value t112738[] = {Value(1.0)}; invoke(t112737, NM(158), SITE(74669), t112738, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112740 = P15_54728; ({ const Value t112741[] = {Value((-W9_54729)), Value((-0.4)), Value((W9_54729 * 2.0)), Value(12.6), q2_54730}; invoke(t112740, NM(113), SITE(74670), t112741, uint32_t(5)); }); });
(void)({ const Value t112742 = P15_54728; ({ const Value t112743[] = {Value((-W9_54729)), Value(10.4), Value((W9_54729 * 2.0)), Value(1.8), ({ Value t112746 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t112746, double(i32((num(({ const Value t112744 = T5_54727; ({ const Value t112745[] = {Value(2.0)}; invoke(t112744, NM(158), SITE(74671), t112745, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112742, NM(113), SITE(74672), t112743, uint32_t(6)); }); });
(void)({ const Value t112747 = P15_54728; ({ const Value t112748[] = {({ const Value t112749 = global(NM(175), SITE(74673)); ({ const Value t112750[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8046, "", 2, {Value(W9_54729)}, 2))}; invoke(t112749, NM(131), SITE(74674), t112750, uint32_t(2)); }); }), ({ const Value t112751 = K_54725; ({ const Value t112752[] = {G.BLACK2_461, Value(0.12)}; invoke(t112751, NM(263), SITE(74675), t112752, uint32_t(2)); }); }), Value(0.6)}; invoke(t112747, NM(276), SITE(74676), t112748, uint32_t(3)); }); });
(void)({ const Value t112753 = P15_54728; ({ const Value t112754[] = {Value((W9_54729 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t112753, NM(113), SITE(74677), t112754, uint32_t(5)); }); });
(void)({ const Value t112755 = P15_54728; ({ const Value t112756[] = {Value((W9_54729 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_54726, NM(137), SITE(74678))}; invoke(t112755, NM(284), SITE(74679), t112756, uint32_t(9)); }); });
{ double e_54734 = 0.0;
for (; (e_54734 < 17.0); (e_54734 = (e_54734 + 1.0))) {
{
double a2_54735 = (((-W9_54729) + 5.0) + (e_54734 * 9.6)); Value open11_54736 = ({ const Value t112758 = T5_54727; ({ const Value t112759[] = {Value(3.0), Value(e_54734)}; invoke(t112758, NM(158), SITE(74680), t112759, uint32_t(2)); }); });
(void)({ const Value t112760 = P15_54728; ({ const Value t112761[] = {Value(a2_54735), Value(0.9), Value(3.4), Value(3.4), (less(open11_54736, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t112760, NM(113), SITE(74681), t112761, uint32_t(5)); }); });
if (less(({ const Value t112762 = T5_54727; ({ const Value t112763[] = {Value(4.0), Value(e_54734)}; invoke(t112762, NM(158), SITE(74682), t112763, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t112764 = P15_54728; ({ const Value t112765[] = {Value((a2_54735 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t112768 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112768, double(i32((num(({ const Value t112766 = T5_54727; ({ const Value t112767[] = {Value(5.0), Value(e_54734)}; invoke(t112766, NM(158), SITE(74683), t112767, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t112764, NM(113), SITE(74684), t112765, uint32_t(5)); }); });
(void)({ const Value t112769 = P15_54728; ({ const Value t112770[] = {listed({listed({listed({Value((a2_54735 + 0.4)), Value(0.1)}), listed({Value((a2_54735 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_54735 + 3.0)), Value(0.1)}), listed({Value((a2_54735 + 3.0)), Value(1.0)})})}), get(P15_54728, NM(269), SITE(74685)), Value(1.0)}; invoke(t112769, NM(276), SITE(74686), t112770, uint32_t(3)); }); });
}
}
(void)({ const Value t112771 = P15_54728; ({ const Value t112772[] = {Value((a2_54735 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t112771, NM(287), SITE(74687), t112772, uint32_t(5)); }); });
}
} }
Value x_54731 = ({ const Value t112773[] = {K_54725, Value(70.0), Value(3.0), Value((num(({ const Value t112774 = T5_54727; ({ const Value t112775[] = {Value(6.0)}; invoke(t112774, NM(158), SITE(74688), t112775, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t112773, uint32_t(4)); });
(void)({ const Value t112776 = P15_54728; ({ const Value t112777[] = {Value((num(get(x_54731, NM(7), SITE(74689))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t112776, NM(113), SITE(74690), t112777, uint32_t(5)); }); });
(void)({ const Value t112778 = P15_54728; ({ const Value t112779[] = {(less(get(x_54731, NM(145), SITE(74693)), Value(0.0), 1) ? add(get(x_54731, NM(7), SITE(74691)), Value(6.3)) : Value((num(get(x_54731, NM(7), SITE(74692))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t112778, NM(113), SITE(74694), t112779, uint32_t(5)); }); });
return undefined;
}
// species 18861
Value w8167(const Call& c) { (void)c;     Value r_55360 = c[0]; 
return (less(r_55360, Value(0.55), 0) ? listed({TX(119), Value(12.0), Value(22.0)}) : (less(r_55360, Value(0.85), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// birch 19955
Value w8255(const Call& c) { (void)c;     Value set8_55875 = c[0]; Value h4_55876 = c[1]; 
return ({ const Value t115618[] = {Value(6.0), Value(function(w8256, "", 1, {h4_55876}, 2))}; call(set8_55875, undefined, t115618, uint32_t(2)); });
}
// curve 21120
Value w8293(const Call& c) { (void)c;     Value d_55992 = c[0]; Value v_55993 = c[1]; Value a2_55994 = c[2]; Value j_55995 = c[3]; Value T5_55996 = c[4]; 
double V5_55997 = (num(v_55993) * num(T5_55996)); double A3_55998 = ((num(a2_55994) * num(T5_55996)) * num(T5_55996)); double J4_55999 = (((num(j_55995) * num(T5_55996)) * num(T5_55996)) * num(T5_55996)); double p_56000 = (((num(d_55992) - V5_55997) - (A3_55998 / 2.0)) - (J4_55999 / 6.0)); double q2_56001 = (((-V5_55997) - A3_55998) - (J4_55999 / 2.0)); double r_56002 = ((-A3_55998) - J4_55999); double s2_56003 = (-J4_55999);
return made(SHAPE(1369), {T5_55996, Value(V5_55997), Value(A3_55998), Value(J4_55999), listed({Value(((((35.0 * p_56000) - (15.0 * q2_56001)) + (2.5 * r_56002)) - (s2_56003 / 6.0))), Value((((((-84.0) * p_56000) + (39.0 * q2_56001)) - (7.0 * r_56002)) + (s2_56003 / 2.0))), Value(((((70.0 * p_56000) - (34.0 * q2_56001)) + (6.5 * r_56002)) - (s2_56003 / 2.0))), Value((((((-20.0) * p_56000) + (10.0 * q2_56001)) - (2.0 * r_56002)) + (s2_56003 / 6.0)))})});
}
// bars 21316
Value w8315(const Call& c) { (void)c;     Value P15_56072 = c[0]; Value w_56073 = c[1]; Value h4_56074 = c[2]; Value n3_56075 = c[3]; 
{ double e_56076 = 0.0;
for (; less(Value(e_56076), n3_56075, 2); (e_56076 = (e_56076 + 1.0))) {
(void)({ const Value t115841 = P15_56072; ({ const Value t115842[] = {glue({TX(260), Value(((num(w_56073) * e_56076) / num(n3_56075))), TX(6766), Value(((num(w_56073) * e_56076) / num(n3_56075))), TX(1), add(h4_56074, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115841, NM(204), SITE(76522), t115842, uint32_t(4)); }); });
} }
for (Walk t115843(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t115843.next();) { Value y_56077 = t115843.now();
(void)({ const Value t115844 = P15_56072; ({ const Value t115845[] = {glue({TX(6767), Value((num(h4_56074) * num(y_56077))), TX(241), add(w_56073, Value(3.0)), TX(1), Value((num(h4_56074) * num(y_56077)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115844, NM(204), SITE(76523), t115845, uint32_t(4)); }); });
}
return undefined;
}
// lineTo 21644
Value w8338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56133 = c[0]; Value y_56134 = c[1]; 
if (!truthy(get(self, NM(726), SITE(76584)))) {
return ({ const Value t115984 = self; ({ const Value t115985[] = {x_56133, y_56134}; invoke(t115984, NM(187), SITE(76585), t115985, uint32_t(2)); }); });
}
const Value t115986 = listOf(get(self, NM(54), SITE(76586))); Value a2_56135 = element(t115986, 0.0); Value b_56136 = element(t115986, 1.0); double n3_56137 = Jmax(1.0, std::ceil((({ double t115987 = (num(x_56133) - num(a2_56135)); Jhypot(t115987, (num(y_56134) - num(b_56136))); }) / 3.0)));
{ double e_56138 = 1.0;
for (; (e_56138 <= n3_56137); (e_56138 = (e_56138 + 1.0))) {
(void)({ const Value t115989 = get(self, NM(726), SITE(76587)); ({ const Value t115990[] = {listed({add(a2_56135, Value((({ double t115991 = (num(x_56133) - num(a2_56135)); (t115991 * e_56138); }) / n3_56137))), add(b_56136, Value((({ double t115992 = (num(y_56134) - num(b_56136)); (t115992 * e_56138); }) / n3_56137)))})}; invoke(t115989, NM(2), SITE(76588), t115990, uint32_t(1)); }); });
} }
return undefined;
}
// sledge 28203
Value w8497(const Call& c) { (void)c;     Value c2_56707 = c[0]; Value a2_56708 = c[1]; Value b_56709 = c[2]; Value y_56710 = c[3]; 
double m3_56711 = (num(add(a2_56708, b_56709)) / 2.0);
(void)({ const Value t117095 = c2_56707; ({ const Value t117096[] = {Value((m3_56711 - 0.6)), add(y_56710, Value(0.08))}; invoke(t117095, NM(187), SITE(77140), t117096, uint32_t(2)); }); });
(void)({ const Value t117097 = c2_56707; ({ const Value t117098[] = {Value((m3_56711 + 0.4)), add(y_56710, Value(0.08))}; invoke(t117097, NM(186), SITE(77141), t117098, uint32_t(2)); }); });
(void)({ const Value t117099 = c2_56707; ({ const Value t117100[] = {Value((m3_56711 + 0.65)), add(y_56710, Value(0.1)), Value((m3_56711 + 0.6)), add(y_56710, Value(0.36))}; invoke(t117099, NM(243), SITE(77142), t117100, uint32_t(4)); }); });
(void)({ const Value t117101 = c2_56707; ({ const Value t117102[] = {Value((m3_56711 - 0.55)), add(y_56710, Value(0.3))}; invoke(t117101, NM(187), SITE(77143), t117102, uint32_t(2)); }); });
(void)({ const Value t117103 = c2_56707; ({ const Value t117104[] = {Value((m3_56711 + 0.5)), add(y_56710, Value(0.3))}; invoke(t117103, NM(186), SITE(77144), t117104, uint32_t(2)); }); });
(void)({ const Value t117105 = c2_56707; ({ const Value t117106[] = {Value((m3_56711 - 0.4)), add(y_56710, Value(0.08))}; invoke(t117105, NM(187), SITE(77145), t117106, uint32_t(2)); }); });
(void)({ const Value t117107 = c2_56707; ({ const Value t117108[] = {Value((m3_56711 - 0.4)), add(y_56710, Value(0.3))}; invoke(t117107, NM(186), SITE(77146), t117108, uint32_t(2)); }); });
(void)({ const Value t117109 = c2_56707; ({ const Value t117110[] = {Value((m3_56711 + 0.2)), add(y_56710, Value(0.08))}; invoke(t117109, NM(187), SITE(77147), t117110, uint32_t(2)); }); });
(void)({ const Value t117111 = c2_56707; ({ const Value t117112[] = {Value((m3_56711 + 0.2)), add(y_56710, Value(0.3))}; invoke(t117111, NM(186), SITE(77148), t117112, uint32_t(2)); }); });
return undefined;
}
// function 30129
Value w8634(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_57288 = c.fn->held_()[0]; Box* far7_57289 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_57290 = c[0]; Value i_57291 = c[1]; 
if (({ double t118685 = std::fabs((num(get(q2_57290, NM(78), SITE(78836))) - num(s2_57288))); (t118685 > std::fabs((num(get(({ Value t118684 = get(self, NM(204), SITE(78837)); element(t118684, far7_57289->v); }), NM(78), SITE(78838))) - num(s2_57288)))); })) {
(void)(far7_57289->v = i_57291);
}
return undefined;
}
// mid2 33053
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58563 = c[0]; Value b_58564 = c[1]; Value u_58565 = c[2]; 
return listed({({ const Value t122552[] = {element(a2_58563, 0.0), element(b_58564, 0.0), u_58565}; call(G.mix5_1201, undefined, t122552, uint32_t(3)); }), ({ const Value t122553[] = {element(a2_58563, 1.0), element(b_58564, 1.0), u_58565}; call(G.mix5_1201, undefined, t122553, uint32_t(3)); })});
}
// backache 33103
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value t_58596 = c[0]; 
Value a2_58597 = ({ const Value t122616[] = {t_58596, Value(0.1), Value(0.8)}; call(G.ease3_1202, undefined, t122616, uint32_t(3)); });
return made(SHAPE(1447), {Value((num(({ const Value t122617[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t122618[] = {Value((num(t_58596) * 1.4))}; call(G.sin2_1192, undefined, t122618, uint32_t(1)); })))))}; call(G.mix5_1201, undefined, t122617, uint32_t(3)); })) * num(a2_58597))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// catch 33222
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value t_58676 = c[0]; 
return made(SHAPE(1471), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t122747[] = {Value((num(t_58676) * 3.0))}; call(G.sin2_1192, undefined, t122747, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// skate 33250
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value t_58697 = c[0]; 
return made(SHAPE(1478), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t122790[] = {Value((num(t_58697) * 2.0))}; call(G.sin2_1192, undefined, t122790, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// P6 36092
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58864 = c[0]; 
return (G.DOM4_1273 ? ({ const Value t123048[] = {s2_58864}; construct(global(NM(397), SITE(83206)), t123048, uint32_t(1)); }) : s2_58864);
}
// h4 37490
Value f9059(double e_59172, double i_59173, Value w_59169, Value side7_59167, Value town2_59168, Value n3_59166) { Globals& G = *now_; if (missing(i_59173)) i_59173 = 0.0; 
return ({ const Value t123655[] = {get(w_59169, NM(137), SITE(83605)), Value(({ double t123656 = ((1300.0 + e_59172) + (less(side7_59167, Value(0.0), 1) ? 40.0 : 0.0)); (t123656 + (truthy(town2_59168) ? 80.0 : 0.0)); })), n3_59166, Value(i_59173)}; call(G.hash_260, undefined, t123655, uint32_t(4)); });
}
// function 37495
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59183 = c[0]; Value q2_59184 = c[1]; 
return add(a2_59183, ({ const Value t123663[] = {q2_59184}; call(G.much_1337, undefined, t123663, uint32_t(1)); }));
}
// step 37701
Value w9087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123803 = c[0]; needObject(t123803); Value s2_59258 = get(t123803, NM(78), SITE(83699)); Value v_59259 = get(t123803, NM(188), SITE(83700)); Value dt_59260 = get(t123803, NM(2481), SITE(83701)); Value len2_59261 = get(t123803, NM(59), SITE(83702)); Value d_59262 = get(t123803, NM(248), SITE(83703)); Value things21_59263 = get(t123803, NM(1399), SITE(83704)); Value t123804 = get(t123803, NM(1027), SITE(83705)); if (t123804.undef()) t123804 = Value(0.0); Value pump_59264 = t123804; Value inside12_59265 = get(t123803, NM(1123), SITE(83706)); 
double mid5_59266 = (num(s2_59258) - num(d_59262));
if (less(dt_59260, Value(0.0), 1)) {
{
(void)({ const Value t123805 = self; const Value t123807 = get(t123805, NM(126), SITE(83707)); const Value t123808 = add(t123807, Value(({ double t123810 = ({ double t123809 = ((num(v_59259) - num(get(self, NM(1235), SITE(83708)))) / num(dt_59260)); (t123809 - num(get(self, NM(126), SITE(83709)))); }); (t123810 * (1.0 - std::exp(((-num(dt_59260)) / 0.15)))); }))); set(t123805, NM(126), t123808, SITE(83710)); t123808; });
(void)({ const Value t123811 = v_59259; set(self, NM(1235), t123811, SITE(83711)); t123811; });
}
}
if (((!truthy(inside12_59265) && less(({ const Value t123812[] = {Value(({ Value t123813 = get(self, NM(569), SITE(83712)); (num(t123813) - num(get(G.STOP_813, NM(706), SITE(83713)))); }))}; call(G.abs4_1340, undefined, t123812, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(767), SITE(83714))))) {
{
(void)({ const Value t123814 = get(G.STOP_813, NM(706), SITE(83715)); set(self, NM(569), t123814, SITE(83716)); t123814; });
(void)({ const Value t123815 = TX(6920); set(self, NM(549), t123815, SITE(83717)); t123815; });
return Value(0.0);
}
}
Value V5_59267 = ({ const Value t123816[] = {v_59259}; call(G.abs4_1340, undefined, t123816, uint32_t(1)); }); Value o_59268 = made(SHAPE(1491), {s2_59258, get(self, NM(569), SITE(83718)), get(self, NM(767), SITE(83719)), len2_59261, V5_59267, Value(1.9)});
Value tightest_59269 = undefined;
if (truthy(({ const bool t123817 = less(V5_59267, Value(0.02), 1); !t123817 ? Value(t123817) : lengthOf(things21_59263, SITE(83720)); }))) {
{
bool flip4_59271 = less(v_59259, Value(0.0), 0); Value T5_59272 = (flip4_59271 ? ({ const Value t123818 = things21_59263; ({ const Value t123819[] = {Value(function(w9088, "", 1, {Value(mid5_59266)}, 2))}; invoke(t123818, NM(16), SITE(83721), t123819, uint32_t(1)); }); }) : things21_59263); Value q3_59273 = (flip4_59271 ? ({ Obj* t123820 = object(3); copyInto(t123820, o_59268); t123820->put(NM(78), Value(((2.0 * mid5_59266) - num(s2_59258)))); t123820->put(NM(767), Value((-num(get(o_59268, NM(767), SITE(83722)))))); Value{t123820}; }) : o_59268); double far7_59274 = ({ double t123821 = (9.0 + (num(V5_59267) * 3.0)); (t123821 + ((num(V5_59267) * num(V5_59267)) / 5.0)); }); Value n3_59276 = ({ const Value t123822[] = {len2_59261, Value(1.9)}; call(G.need_1371, undefined, t123822, uint32_t(2)); }); bool slow5_59277 = (({ Value t123824 = get(self, NM(126), SITE(83723)); (num(t123824) * num(({ const Value t123823[] = {v_59259}; call(G.sign_1347, undefined, t123823, uint32_t(1)); }))); }) < (-0.12)); double halt_59278 = (slow5_59277 ? ({ double t123827 = (num(V5_59267) * num(V5_59267)); (t123827 / ({ double t123826 = (2.0 * (-num(get(self, NM(126), SITE(83724))))); (t123826 * num(({ const Value t123825[] = {v_59259}; call(G.sign_1347, undefined, t123825, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_59279 = f9089(get(self, NM(549), SITE(83725)), q3_59273, mid5_59266, T5_59272, far7_59274); Value trig_59280 = ({ const Value t123828[] = {({ Value t123829 = add(n3_59276, Value(0.5)); add(t123829, Value((num(V5_59267) * 1.2))); }), Value((less(V5_59267, Value(4.0), 1) ? ((2.0 * num(({ const Value t123830[] = {Value(((0.6 * num(V5_59267)) * num(V5_59267)))}; call(G.sqrt4_1346, undefined, t123830, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1344, undefined, t123828, uint32_t(2)); });
if (!equal(get(self, NM(549), SITE(83726)), TX(6920))) {
{
Value h5_59284 = f9089(TX(6920), q3_59273, mid5_59266, T5_59272, far7_59274);
if ((!truthy(get(h5_59284, NM(1002), SITE(83727))) || (({ Value t123832 = get(h5_59284, NM(499), SITE(83728)); less(t123832, ({ const Value t123831[] = {add(n3_59276, Value(5.0)), add(trig_59280, Value(4.0))}; call(G.max5_1344, undefined, t123831, uint32_t(2)); }), 1); }) && ({ Value t123833 = get(h5_59284, NM(499), SITE(83729)); less(t123833, Value((num(get(now4_59279, NM(499), SITE(83730))) - 1.0)), 1); })))) {
(void)({ const Value t123834 = TX(6920); set(self, NM(549), t123834, SITE(83731)); t123834; });
}
}
}
if (truthy(({ const Value t123837 = ({ const Value t123836 = ({ const Value t123835 = get(now4_59279, NM(1002), SITE(83732)); !truthy(t123835) ? t123835 : Value(less(get(now4_59279, NM(499), SITE(83733)), trig_59280, 0)); }); !truthy(t123836) ? t123836 : Value(!(halt_59278 < (num(get(now4_59279, NM(499), SITE(83734))) - 0.2))); }); !truthy(t123837) ? t123837 : Value(!((((slow5_59277 && !flip4_59271) && less(pump_59264, Value((-0.4)), 1)) && less(pump_59264, get(now4_59279, NM(499), SITE(83735)), 0)) && less(V5_59267, Value(5.0), 0))); }))) {
{
Value l_59285 = element(({ const Value t123842 = ({ const Value t123840 = ({ const Value t123838 = listed({TX(6920), TX(461), TX(1728)}); ({ const Value t123839[] = {Value(function(w9090, "", 1, {self}, 2))}; invoke(t123838, NM(53), SITE(83736), t123839, uint32_t(1)); }); }); ({ const Value t123841[] = {Value(function(w9091, "", 1, {q3_59273, Value(mid5_59266), T5_59272, Value(far7_59274)}, 2))}; invoke(t123840, NM(16), SITE(83737), t123841, uint32_t(1)); }); }); ({ const Value t123843[] = {Value(function(w9092, "", 2, {}, 2))}; invoke(t123842, NM(68), SITE(83738), t123843, uint32_t(1)); }); }), 0.0);
if (({ Value t123844 = element(l_59285, 1.0); less(t123844, add(get(now4_59279, NM(499), SITE(83739)), Value(1.5)), 1); })) {
(void)({ const Value t123845 = element(l_59285, 0.0); set(self, NM(549), t123845, SITE(83740)); t123845; });
} else {
if (equal(get(self, NM(549), SITE(83741)), TX(6920))) {
(void)({ const Value t123846 = TX(461); set(self, NM(549), t123846, SITE(83742)); t123846; });
}
}
}
}
Value h4_59281 = f997(q3_59273, ({ Value t123847 = G.YARD_1348; element(t123847, get(self, NM(549), SITE(83743))); }), Value(mid5_59266), T5_59272, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t123848 = get(h4_59281, NM(1002), SITE(83744)); !truthy(t123848) ? t123848 : Value(less(get(h4_59281, NM(499), SITE(83745)), Value(5.0), 0)); }))) {
(void)(tightest_59269 = ({ const Value t123849[] = {Value(1.1), Value((({ Value t123852 = ({ const Value t123850[] = {len2_59261}; call(G.tight_1362, undefined, t123850, uint32_t(1)); }); (num(t123852) * num(({ const Value t123851[] = {Value((num(add(get(h4_59281, NM(499), SITE(83746)), Value(0.4))) / num(n3_59276)))}; call(G.clamp01_1375, undefined, t123851, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1344, undefined, t123849, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_59263, SITE(83747)))) {
(void)({ const Value t123853 = TX(6920); set(self, NM(549), t123853, SITE(83748)); t123853; });
}
}
Value q2_59270 = made(SHAPE(1492), {s2_59258, get(self, NM(569), SITE(83749)), get(self, NM(767), SITE(83750))});
if (less(V5_59267, Value(0.0), 1)) {
(void)({ Value t123855 = ({ Value t123854 = G.YARD_1348; element(t123854, get(self, NM(549), SITE(83751))); }); double t123856 = (num(v_59259) * num(dt_59260)); f996(q2_59270, t123855, Value(t123856), V5_59267, len2_59261, Value(5.0), tightest_59269); });
}
(void)({ const Value t123857 = get(q2_59270, NM(569), SITE(83752)); set(self, NM(569), t123857, SITE(83753)); t123857; });
(void)({ const Value t123858 = get(q2_59270, NM(767), SITE(83754)); set(self, NM(767), t123858, SITE(83755)); t123858; });
return Value(({ Value t123859 = get(self, NM(569), SITE(83756)); (num(t123859) - num(get(G.STOP_813, NM(706), SITE(83757)))); }));
}
// function 38721
Value w9172(const Call& c) { (void)c;     Value __59651 = c[0]; Value e_59652 = c[1]; 
return listed({listed({Value((4.6 + (num(e_59652) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_59652) * 0.72))), Value(1.5)})});
}
// function 39120
Value w9188(const Call& c) { (void)c;   const Value w_59705 = c.fn->held_()[0]; const Value th2_59704 = c.fn->held_()[1]; const Value q2_59706 = c.fn->held_()[2];  Value K_59707 = c[0]; Value i_59708 = c[1]; Value B13_59709 = c[2]; Value T5_59710 = c[3]; Value box10_59711 = c[4]; 
const Value t125200 = K_59707; needObject(t125200); Value css12_59712 = get(t125200, NM(263), SITE(84567)); Value L3_59713 = get(t125200, NM(192), SITE(84568)); Value c2_59714 = get(t125200, NM(160), SITE(84569)); Value F7_59715 = ({ const Value t125201[] = {Value(22.0)}; call(box10_59711, undefined, t125201, uint32_t(1)); }); double y_59716 = 4.75;
(void)({ const Value t125202 = c2_59714; invoke(t125202, NM(180), SITE(84570), nullptr, uint32_t(0)); });
(void)({ const Value t125203 = c2_59714; ({ const Value t125204[] = {({ const Value t125205 = B13_59709; ({ const Value t125206[] = {Value((-num(w_59705)))}; invoke(t125205, NM(114), SITE(84571), t125206, uint32_t(1)); }); }), ({ const Value t125207 = B13_59709; ({ const Value t125208[] = {Value(y_59716)}; invoke(t125207, NM(271), SITE(84572), t125208, uint32_t(1)); }); })}; invoke(t125203, NM(187), SITE(84573), t125204, uint32_t(2)); }); });
(void)({ const Value t125209 = c2_59714; ({ const Value t125210[] = {({ const Value t125211 = B13_59709; ({ const Value t125212[] = {w_59705}; invoke(t125211, NM(114), SITE(84574), t125212, uint32_t(1)); }); }), ({ const Value t125213 = B13_59709; ({ const Value t125214[] = {Value(y_59716)}; invoke(t125213, NM(271), SITE(84575), t125214, uint32_t(1)); }); })}; invoke(t125209, NM(186), SITE(84576), t125210, uint32_t(2)); }); });
(void)({ const Value t125215 = c2_59714; ({ const Value t125216[] = {({ const Value t125217 = F7_59715; ({ const Value t125218[] = {w_59705}; invoke(t125217, NM(114), SITE(84577), t125218, uint32_t(1)); }); }), ({ const Value t125219 = F7_59715; ({ const Value t125220[] = {Value(y_59716)}; invoke(t125219, NM(271), SITE(84578), t125220, uint32_t(1)); }); })}; invoke(t125215, NM(186), SITE(84579), t125216, uint32_t(2)); }); });
(void)({ const Value t125221 = c2_59714; ({ const Value t125222[] = {({ const Value t125223 = F7_59715; ({ const Value t125224[] = {Value((-num(w_59705)))}; invoke(t125223, NM(114), SITE(84580), t125224, uint32_t(1)); }); }), ({ const Value t125225 = F7_59715; ({ const Value t125226[] = {Value(y_59716)}; invoke(t125225, NM(271), SITE(84581), t125226, uint32_t(1)); }); })}; invoke(t125221, NM(186), SITE(84582), t125222, uint32_t(2)); }); });
(void)({ const Value t125227 = c2_59714; invoke(t125227, NM(185), SITE(84583), nullptr, uint32_t(0)); });
(void)({ const Value t125233 = ({ const Value t125228[] = {({ const Value t125229 = K_59707; ({ const Value t125230[] = {({ const Value t125231 = T5_59710; ({ const Value t125232[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t125231, NM(794), SITE(84584), t125232, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_59713, NM(224), SITE(84585)))))}; invoke(t125229, NM(264), SITE(84586), t125230, uint32_t(3)); }); })}; call(css12_59712, undefined, t125228, uint32_t(1)); }); set(c2_59714, NM(27), t125233, SITE(84587)); t125233; });
(void)({ const Value t125234 = c2_59714; invoke(t125234, NM(182), SITE(84588), nullptr, uint32_t(0)); });
(void)({ const Value t125235 = B13_59709; ({ const Value t125236[] = {Value((-num(w_59705))), Value(y_59716), Value((2.0 * num(w_59705))), th2_59704, ({ const Value t125237 = T5_59710; ({ const Value t125238[] = {q2_59706}; invoke(t125237, NM(794), SITE(84589), t125238, uint32_t(1)); }); })}; invoke(t125235, NM(245), SITE(84590), t125236, uint32_t(5)); }); });
(void)({ const Value t125239 = B13_59709; ({ const Value t125240[] = {Value((-num(w_59705))), Value((y_59716 + (num(th2_59704) * 0.32))), Value((2.0 * num(w_59705))), Value((num(th2_59704) * 0.36)), ({ const Value t125241[] = {({ const Value t125242 = T5_59710; ({ const Value t125243[] = {get(T5_59710, NM(1011), SITE(84591))}; invoke(t125242, NM(794), SITE(84592), t125243, uint32_t(1)); }); })}; call(css12_59712, undefined, t125241, uint32_t(1)); }), Value(false)}; invoke(t125239, NM(245), SITE(84593), t125240, uint32_t(6)); }); });
if (less(get(L3_59713, NM(224), SITE(84594)), Value(0.01), 1)) {
{
(void)({ const Value t125247 = ({ const Value t125244[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t125245 = L3_59713; ({ const Value t125246[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t125245, NM(132), SITE(84595), t125246, uint32_t(4)); }); }))))}; call(css12_59712, undefined, t125244, uint32_t(2)); }); set(c2_59714, NM(27), t125247, SITE(84596)); t125247; });
(void)({ const Value t125248 = c2_59714; ({ const Value t125249[] = {({ const Value t125250 = B13_59709; ({ const Value t125251[] = {Value((-num(w_59705)))}; invoke(t125250, NM(114), SITE(84597), t125251, uint32_t(1)); }); }), Value((num(({ const Value t125252 = B13_59709; ({ const Value t125253[] = {Value(y_59716)}; invoke(t125252, NM(271), SITE(84598), t125253, uint32_t(1)); }); })) - 1.0)), Value(({ double t125254 = (2.0 * num(w_59705)); (t125254 * num(get(B13_59709, NM(265), SITE(84599)))); })), Value(1.4)}; invoke(t125248, NM(46), SITE(84600), t125249, uint32_t(4)); }); });
}
}
return undefined;
}
// others 39310
Value w9206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(141), SITE(84804))) ? ({ const Value t125558 = get(self, NM(204), SITE(84802)); ({ const Value t125559[] = {Value(function(w9207, "", 1, {}, 2))}; invoke(t125558, NM(53), SITE(84803), t125559, uint32_t(1)); }); }) : Value(array()));
}
// merge 39584
Value w9241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59952 = c[0]; Value i_59953 = c[1]; Value dt_59954 = c[2]; 
if (truthy(({ const Value t126156 = get(g_59952, NM(199), SITE(85457)); truthy(t126156) ? t126156 : Value(!truthy(({ Value t126154; t126154 = ({ const Value t126155 = get(self, NM(439), SITE(85458)); if (t126155.none()) goto L126153; get(t126155, NM(204), SITE(85459)); }); L126153: t126154; }))); }))) {
return Value(true);
}
(void)({ const Value t126159 = ({ Value t126158 = ({ const Value t126157 = get(g_59952, NM(1482), SITE(85460)); truthy(t126157) ? t126157 : Value(0.0); }); add(t126158, (less(get(g_59952, NM(188), SITE(85461)), Value(0.5), 0) ? dt_59954 : Value(0.0))); }); set(g_59952, NM(1482), t126159, SITE(85462)); t126159; });
if (less(get(g_59952, NM(1482), SITE(85463)), Value(25.0), 1)) {
return Value(({ const bool t126160 = true; set(g_59952, NM(199), Value(t126160), SITE(85464)); t126160; }));
}
for (Walk t126161(get(get(self, NM(439), SITE(85465)), NM(204), SITE(85466))); t126161.next();) { Value o_59955 = t126161.now();
if (((less(get(o_59955, NM(145), SITE(85467)), Value(0.0), 1) && less(({ const Value t126162 = get(o_59955, NM(54), SITE(85468)); !t126162.none() ? t126162 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_59955, NM(553), SITE(85469))))) {
{
Value m3_59956 = add(({ Value t126163 = get(i_59953, NM(78), SITE(85470)); add(t126163, get(G.STOP_813, NM(131), SITE(85471))); }), Value(90.0)); double his2_59957 = ({ double t126164 = (num(m3_59956) - num(get(o_59955, NM(78), SITE(85472)))); (t126164 / Jmax(4.0, num(get(o_59955, NM(188), SITE(85473))))); }); double mine5_59958 = ({ double t126165 = (num(m3_59956) - num(get(g_59952, NM(78), SITE(85474)))); (t126165 / Jmax(9.0, num(add(get(g_59952, NM(188), SITE(85475)), Value(5.0))))); });
if (((less(get(o_59955, NM(78), SITE(85476)), m3_59956, 0) && (his2_59957 < (mine5_59958 + 1.5))) && ({ Value t126166 = get(o_59955, NM(78), SITE(85477)); less(t126166, Value((num(get(g_59952, NM(78), SITE(85478))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t126168 = get(g_59952, NM(78), SITE(85480)); less(t126168, add(get(i_59953, NM(78), SITE(85481)), Value(140.0)), 1); }) ? ({ const bool t126167 = true; set(g_59952, NM(199), Value(t126167), SITE(85479)); t126167; }) : true));
}
// function 44161
static Sleeper g9324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60185 = c[0]; 
Value a2_60186 = ({ const Value t127080 = S37_60185; ({ const Value t127081[] = {({ const Value t127082 = S37_60185; ({ const Value t127083[] = {TX(996), TX(1219), TX(1038), TX(1003), TX(40)}; invoke(t127082, NM(1063), SITE(86160), t127083, uint32_t(5)); }); })}; invoke(t127080, NM(1064), SITE(86161), t127081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127084 = a2_60186; ({ const Value t127085[] = {get(S37_60185, NM(7), SITE(86162)), get(S37_60185, NM(139), SITE(86163))}; invoke(t127084, NM(1062), SITE(86164), t127085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127086[] = {S37_60185, a2_60186, ({ const Value t127087 = S37_60185; ({ const Value t127088[] = {Value(18.0), Value(40.0)}; invoke(t127087, NM(146), SITE(86165), t127088, uint32_t(2)); }); })}; call(G.smoker_6631, undefined, t127086, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127089 = a2_60186; invoke(t127089, NM(581), SITE(86166), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44367
Value w9339(const Call& c) { (void)c;   const Value buy2_60240 = c.fn->held_()[0];   
return get(buy2_60240, NM(1004), SITE(86462));
}
// function 44865
static Sleeper g9387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60352 = c.fn->held_()[0]; const Value i_60373 = c.fn->held_()[1]; const Value b_60372 = c.fn->held_()[2]; const bool walks2_60355 = truthy(c.fn->held_()[3]); const Value to2_60362 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t128495 = S37_60352; ({ const Value t128496[] = {Value((num(i_60373) * num(({ const Value t128497 = S37_60352; ({ const Value t128498[] = {Value(0.05), Value(0.3)}; invoke(t128497, NM(146), SITE(87155), t128498, uint32_t(2)); }); }))))}; invoke(t128495, NM(1001), SITE(87156), t128496, uint32_t(1)); }); })});
(void)({ const double t128499 = 1.0; set(b_60372, NM(1067), Value(t128499), SITE(87157)); t128499; });
if (walks2_60355) {
(void)(co_await Each{({ const Value t128500 = b_60372; ({ const Value t128501[] = {to2_60362, made(SHAPE(229), {Value(1.6)})}; invoke(t128500, NM(581), SITE(87158), t128501, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t128502 = b_60372; ({ const Value t128503[] = {({ Value t128506 = get(b_60372, NM(7), SITE(87159)); add(t128506, Value((num(to2_60362) * num(({ const Value t128504 = S37_60352; ({ const Value t128505[] = {Value(12.0), Value(16.0)}; invoke(t128504, NM(146), SITE(87160), t128505, uint32_t(2)); }); }))))); }), ({ const Value t128507 = S37_60352; ({ const Value t128508[] = {Value(6.0), Value(9.0)}; invoke(t128507, NM(146), SITE(87161), t128508, uint32_t(2)); }); }), made(SHAPE(303), {Value(false)})}; invoke(t128502, NM(1081), SITE(87162), t128503, uint32_t(3)); }); })});
}
(void)({ const bool t128509 = true; set(b_60372, NM(1070), Value(t128509), SITE(87163)); t128509; });
co_return undefined;
}
Value w9387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 46126
Value w9448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87922)), NM(1071), SITE(87923));
}
// function 46833
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_60982 = c[0]; Value q2_60983 = c[1]; 
return Value(({ Value t130700 = ({ const Value t130696[] = {Value(({ Value t130697 = element(p_60982, 0.0); (num(t130697) - num(z0_60950->v)); }))}; call(G.abs7_1532, undefined, t130696, uint32_t(1)); }); (num(t130700) - num(({ const Value t130698[] = {Value(({ Value t130699 = element(q2_60983, 0.0); (num(t130699) - num(z0_60950->v)); }))}; call(G.abs7_1532, undefined, t130698, uint32_t(1)); }))); }));
}
// hole 49561
Value w9901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_62412 = c[0]; Value s1_62413 = c[1]; Value t133514 = c[2]; if (t133514.undef()) t133514 = Value(0.0); Value side7_62414 = t133514; 
Value hard_62415 = Value(0.0);
for (Walk t133515(({ const Value t133516 = self; ({ const Value t133517[] = {Value((num(s0_62412) - 1.0)), add(s1_62413, Value(1.0))}; invoke(t133516, NM(1890), SITE(90811), t133517, uint32_t(2)); }); })); t133515.next();) { Value q2_62416 = t133515.now();
if ((equal(get(q2_62416, NM(164), SITE(90812)), Value(0.0)) && !truthy(get(q2_62416, NM(208), SITE(90813))))) {
{
for (Walk t133518(listed({Value((-G.WHEEL_1596)), Value(G.WHEEL_1596)})); t133518.next();) { Value e_62417 = t133518.now();
for (Walk t133519(listed({Value((-0.06)), Value(0.06)})); t133519.next();) { Value t_62418 = t133519.now();
if (({ Value t133522 = ({ const Value t133520[] = {Value(({ Value t133521 = add(add(side7_62414, e_62417), t_62418); (num(t133521) - num(get(q2_62416, NM(7), SITE(90814)))); }))}; call(G.abs8_1603, undefined, t133520, uint32_t(1)); }); less(t133522, get(q2_62416, NM(4), SITE(90815)), 0); })) {
{
{ Value s2_62419 = s0_62412;
for (; less(s2_62419, s1_62413, 0); (void)(s2_62419 = add(s2_62419, Value(0.12)))) {
if ((({ Value t133526 = ({ const Value t133524[] = {Value(({ Value t133525 = s2_62419; (num(t133525) - num(get(q2_62416, NM(78), SITE(90816)))); }))}; call(G.abs8_1603, undefined, t133524, uint32_t(1)); }); less(t133526, get(q2_62416, NM(59), SITE(90817)), 0); }) && ({ double t133529 = ({ Value t133527 = add(add(side7_62414, e_62417), t_62418); (num(t133527) - num(get(q2_62416, NM(7), SITE(90818)))); }); double t133530 = ({ Value t133528 = s2_62419; (num(t133528) - num(get(q2_62416, NM(78), SITE(90819)))); }); f1786(q2_62416, t133529, t133530, get(q2_62416, NM(644), SITE(90820))); }))) {
{
(void)(hard_62415 = ({ const Value t133531[] = {hard_62415, ({ const Value t133532[] = {Value((0.35 + (12.0 * (num(get(q2_62416, NM(159), SITE(90821))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_256, undefined, t133532, uint32_t(3)); })}; call(G.max9_1602, undefined, t133531, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_62415;
}
// ac 50145
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62881 = c[0]; Value ph_62882 = c[1]; Value r_62883 = c[2]; 
Value a2_62884 = ({ const Value t134137[] = {Value((-0.9)), Value(0.9)}; call(r_62883, undefined, t134137, uint32_t(2)); }); double ca_62885 = std::cos(num(a2_62884)); double sa_62886 = std::sin(num(a2_62884)); Value k_62887 = ({ const Value t134138[] = {Value(4.2), Value(6.0)}; call(r_62883, undefined, t134138, uint32_t(2)); }); Value s0_62888 = ({ const Value t134139[] = {s2_62881, Value(7.0)}; call(G.hash_260, undefined, t134139, uint32_t(2)); }); Value s1_62889 = ({ const Value t134140[] = {s2_62881, Value(8.0)}; call(G.hash_260, undefined, t134140, uint32_t(2)); });
return Value(function(w9955, "", 3, {s0_62888, s1_62889, ph_62882, Value(ca_62885), Value(sa_62886), k_62887}, 2));
}
// wipe 50335
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63042 = c[0]; 
(void)(G.held2_1652 = Value(({ Value t134318 = G.held2_1652; (num(t134318) - num(({ const Value t134317[] = {q2_63042}; call(G.size_1654, undefined, t134317, uint32_t(1)); }))); })));
(void)({ Value t134321 = get(q2_63042, NM(831), SITE(90874)); ({ const double t134320 = ({ const double t134319 = 0.0; set(get(q2_63042, NM(831), SITE(90872)), NM(42), Value(t134319), SITE(90873)); t134319; }); set(t134321, NM(29), Value(t134320), SITE(90875)); t134320; }); });
return undefined;
}
// function 51594
Value w10019(const Call& c) { (void)c;     Value a2_63252 = c[0]; Value e_63253 = c[1]; 
return add(a2_63252, element(e_63253, 1.0));
}
// function 52727
Value w10109(const Call& c) { (void)c;   const Value P15_63677 = c.fn->held_()[0]; const Value c2_63672 = c.fn->held_()[1]; const double side7_63690 = num(c.fn->held_()[2]); const Value fallen_63689 = c.fn->held_()[3]; const Value st4_63680 = c.fn->held_()[4]; const bool white2_63687 = truthy(c.fn->held_()[5]); const Value snow2_63688 = c.fn->held_()[6];   
(void)({ const Value t136650 = ({ const Value t136649[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63677, undefined, t136649, uint32_t(1)); }); set(c2_63672, NM(27), t136650, SITE(92954)); t136650; });
(void)({ const Value t136651 = c2_63672; invoke(t136651, NM(35), SITE(92955), nullptr, uint32_t(0)); });
(void)({ const Value t136652 = c2_63672; ({ const Value t136653[] = {Value(({ double t136654 = (side7_63690 * num(fallen_63689)); (t136654 * (less(st4_63680, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t136652, NM(650), SITE(92956), t136653, uint32_t(1)); }); });
(void)({ const Value t136655 = c2_63672; invoke(t136655, NM(180), SITE(92957), nullptr, uint32_t(0)); });
(void)({ const Value t136656 = c2_63672; ({ const Value t136657[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t136656, NM(245), SITE(92958), t136657, uint32_t(4)); }); });
(void)({ const Value t136658 = c2_63672; ({ const Value t136659[] = {Value(0.0), Value(0.66)}; invoke(t136658, NM(187), SITE(92959), t136659, uint32_t(2)); }); });
(void)({ const Value t136660 = c2_63672; ({ const Value t136661[] = {Value(0.0), Value(0.0)}; invoke(t136660, NM(186), SITE(92960), t136661, uint32_t(2)); }); });
(void)({ const Value t136662 = c2_63672; ({ const Value t136663[] = {Value((-0.3)), Value(0.0)}; invoke(t136662, NM(187), SITE(92961), t136663, uint32_t(2)); }); });
(void)({ const Value t136664 = c2_63672; ({ const Value t136665[] = {Value(0.3), Value(0.0)}; invoke(t136664, NM(186), SITE(92962), t136665, uint32_t(2)); }); });
(void)({ const Value t136666 = c2_63672; invoke(t136666, NM(182), SITE(92963), nullptr, uint32_t(0)); });
(void)({ const Value t136667 = c2_63672; invoke(t136667, NM(184), SITE(92964), nullptr, uint32_t(0)); });
(void)({ const Value t136668 = c2_63672; invoke(t136668, NM(40), SITE(92965), nullptr, uint32_t(0)); });
if (white2_63687) {
{
(void)({ const Value t136669 = snow2_63688; set(c2_63672, NM(27), t136669, SITE(92966)); t136669; });
(void)({ const Value t136670 = c2_63672; invoke(t136670, NM(180), SITE(92967), nullptr, uint32_t(0)); });
(void)({ const Value t136671 = c2_63672; ({ const Value t136672[] = {Value((-0.55)), Value(0.73)}; invoke(t136671, NM(187), SITE(92968), t136672, uint32_t(2)); }); });
(void)({ const Value t136673 = c2_63672; ({ const Value t136674[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t136673, NM(243), SITE(92969), t136674, uint32_t(4)); }); });
(void)({ const Value t136675 = c2_63672; invoke(t136675, NM(182), SITE(92970), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 52818
Value w10114(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_63672 = c.fn->held_()[0]; const Value P15_63677 = c.fn->held_()[1]; const Value h4_63679 = c.fn->held_()[2];   
return ({ const Value t136765 = self; ({ const Value t136766[] = {c2_63672, P15_63677, ({ const Value t136767[] = {Value(7.0)}; call(h4_63679, undefined, t136767, uint32_t(1)); }), Value(0.0)}; invoke(t136765, NM(2280), SITE(93022), t136766, uint32_t(4)); }); });
}
// dress 52872
Value w10116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63723 = c[0]; Value X_63724 = c[1]; Value K_63725 = c[2]; 
Value q2_63726 = ({ const Value t136834 = get(self, NM(726), SITE(93061)); truthy(t136834) ? t136834 : ({ const Value t136832 = self; ({ const Value t136833[] = {get(K_63725, NM(151), SITE(93062))}; invoke(t136832, NM(550), SITE(93063), t136833, uint32_t(1)); }); }); }); Value id_63727 = ({ const Value t136835 = get(o_63723, NM(50), SITE(93064)); !t136835.none() ? t136835 : Value(Jround((num(X_63724) / 25.0))); }); Value r_63728 = Value(function(w10117, "r", 1, {id_63727, self}, 2)); Value n3_63729 = id_63727;
Value g_63730 = ({ const Value t136836 = get(self, NM(2076), SITE(93065)); ({ const Value t136837[] = {n3_63729}; invoke(t136836, NM(197), SITE(93066), t136837, uint32_t(1)); }); });
if (({ Value t136838 = g_63730; equal(t136838, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2076), SITE(93067)), NM(198), SITE(93068)), Value(90.0), 1)) {
(void)({ const Value t136839 = get(self, NM(2076), SITE(93069)); ({ const Value t136840[] = {get(({ const Value t136842 = ({ const Value t136841 = get(self, NM(2076), SITE(93070)); invoke(t136841, NM(469), SITE(93071), nullptr, uint32_t(0)); }); invoke(t136842, NM(526), SITE(93072), nullptr, uint32_t(0)); }), NM(527), SITE(93073))}; invoke(t136839, NM(528), SITE(93074), t136840, uint32_t(1)); }); });
}
(void)(g_63730 = Value(((equal(get(o_63723, NM(144), SITE(93075)), TX(1197)) && less(({ Value t136843 = get(q2_63726, NM(134), SITE(93076)); add(t136843, get(q2_63726, NM(273), SITE(93077))); }), Value(0.1), 1)) || ({ Value t136848 = ({ const Value t136844[] = {Value(1.0)}; call(r_63728, undefined, t136844, uint32_t(1)); }); less(t136848, Value((0.9 * ({ Value t136847 = ({ const Value t136845[] = {get(q2_63726, NM(152), SITE(93078)), Value(0.3), Value(0.75)}; call(G.ease_259, undefined, t136845, uint32_t(3)); }); Jmax(num(t136847), (0.7 * num(({ const Value t136846[] = {get(q2_63726, NM(134), SITE(93079)), Value(0.35), Value(0.9)}; call(G.ease_259, undefined, t136846, uint32_t(3)); })))); }))), 0); }))));
(void)(g_63730 = made(SHAPE(1620), {g_63730, get(q2_63726, NM(89), SITE(93080))}));
(void)({ const Value t136849 = get(self, NM(2076), SITE(93081)); ({ const Value t136850[] = {n3_63729, g_63730}; invoke(t136849, NM(200), SITE(93082), t136850, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t136852 = ({ const Value t136851 = get(g_63730, NM(476), SITE(93083)); !truthy(t136851) ? t136851 : Value(!truthy(get(o_63723, NM(362), SITE(93084)))); }); !truthy(t136852) ? t136852 : Value(!truthy(get(o_63723, NM(1065), SITE(93085)))); }))) {
return null;
}
Value p_63731 = ({ Obj* t136853 = object(1); copyInto(t136853, o_63723); Value{t136853}; });
if (truthy(({ const Value t136854 = get(g_63730, NM(89), SITE(93086)); !truthy(t136854) ? t136854 : Value(!truthy(get(p_63731, NM(104), SITE(93087)))); }))) {
{
(void)({ const double t136855 = 3.0; set(p_63731, NM(104), Value(t136855), SITE(93088)); t136855; });
(void)({ const Value t136858 = ({ Value t136857 = listed({TX(85), TX(6716), TX(7116), TX(7117)}); element(t136857, double(i32((num(({ const Value t136856[] = {Value(2.0)}; call(r_63728, undefined, t136856, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_63731, NM(105), t136858, SITE(93089)); t136858; });
}
}
if (truthy(({ const Value t136860 = ({ const Value t136859 = get(o_63723, NM(362), SITE(93090)); truthy(t136859) ? t136859 : Value(equal(get(o_63723, NM(144), SITE(93091)), TX(107))); }); truthy(t136860) ? t136860 : Value(equal(get(o_63723, NM(144), SITE(93092)), TX(951))); }))) {
return p_63731;
}
if (truthy(({ const Value t136867 = ({ const bool t136865 = less(({ Value t136861 = get(q2_63726, NM(134), SITE(93093)); add(t136861, get(q2_63726, NM(273), SITE(93094))); }), Value(0.06), 1); !t136865 ? Value(t136865) : ({ const Value t136864 = ({ const Value t136862 = get(o_63723, NM(1065), SITE(93095)); truthy(t136862) ? t136862 : Value(equal(get(o_63723, NM(144), SITE(93096)), TX(1197))); }); truthy(t136864) ? t136864 : Value(less(({ const Value t136863[] = {Value(3.0)}; call(r_63728, undefined, t136863, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t136867) ? t136867 : Value(!truthy(({ const Value t136866 = get(o_63723, NM(58), SITE(93097)); !truthy(t136866) ? t136866 : Value(!equal(get(o_63723, NM(58), SITE(93098)), TX(949))); }))); }))) {
{
(void)({ const double t136868 = (less(get(q2_63726, NM(152), SITE(93099)), Value(0.27), 1) ? 2.0 : 1.0); set(p_63731, NM(170), Value(t136868), SITE(93100)); t136868; });
(void)({ const Value t136871 = ({ const Value t136869[] = {({ Value t136870 = get(q2_63726, NM(134), SITE(93101)); add(t136870, get(q2_63726, NM(273), SITE(93102))); }), Value(0.06), Value(0.16)}; call(G.ease_259, undefined, t136869, uint32_t(3)); }); set(p_63731, NM(399), t136871, SITE(93103)); t136871; });
(void)({ const Value t136874 = ({ Value t136873 = listed({TX(7118), TX(7119), TX(7120), TX(7121), TX(7122)}); element(t136873, double(i32((num(({ const Value t136872[] = {Value(4.0)}; call(r_63728, undefined, t136872, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_63731, NM(97), t136874, SITE(93104)); t136874; });
}
}
(void)({ const Value t136875 = get(q2_63726, NM(152), SITE(93105)); set(p_63731, NM(302), t136875, SITE(93106)); t136875; });
return p_63731;
}
// in 54206
Value w10218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64836 = c[0]; Value b_64837 = c[1]; Value f3_64838 = c[2]; Value t138921 = c[3]; if (t138921.undef()) t138921 = Value(0.0); Value rot_64839 = t138921; Value t138922 = c[4]; if (t138922.undef()) t138922 = Value(1.0); Value sx_64840 = t138922; Value t138923 = c[5]; if (t138923.undef()) t138923 = sx_64840; Value sy_64841 = t138923; 
Value x_64842 = get(self, NM(7), SITE(94880));
(void)({ const Value t138924 = x_64842; invoke(t138924, NM(35), SITE(94881), nullptr, uint32_t(0)); });
(void)({ const Value t138925 = x_64842; ({ const Value t138926[] = {a2_64836, b_64837}; invoke(t138925, NM(201), SITE(94882), t138926, uint32_t(2)); }); });
if (truthy(rot_64839)) {
(void)({ const Value t138927 = x_64842; ({ const Value t138928[] = {rot_64839}; invoke(t138927, NM(650), SITE(94883), t138928, uint32_t(1)); }); });
}
if ((!equal(sx_64840, Value(1.0)) || !equal(sy_64841, Value(1.0)))) {
(void)({ const Value t138929 = x_64842; ({ const Value t138930[] = {sx_64840, sy_64841}; invoke(t138929, NM(176), SITE(94884), t138930, uint32_t(2)); }); });
}
Value was_64843 = get(self, NM(164), SITE(94885));
(void)({ const Value t138931 = self; const Value t138933 = get(t138931, NM(164), SITE(94886)); const double t138934 = (num(t138933) * std::fabs(num(sx_64840))); set(t138931, NM(164), Value(t138934), SITE(94887)); t138934; });
(void)({ const Value t138935[] = {self}; call(f3_64838, undefined, t138935, uint32_t(1)); });
(void)({ const Value t138936 = was_64843; set(self, NM(164), t138936, SITE(94888)); t138936; });
(void)({ const Value t138937 = x_64842; invoke(t138937, NM(40), SITE(94889), nullptr, uint32_t(0)); });
return undefined;
}
// mouse 54925
Value w10302(const Call& c) { Globals& G = *now_; (void)c;     Value p_65170 = c[0]; Value t139838 = c[1]; if (t139838.undef()) t139838 = Value(object()); Value s2_65171 = t139838; 
double h4_65172 = ({ double t139840 = (std::sin((num(({ const Value t139839 = get(s2_65171, NM(153), SITE(95406)); truthy(t139839) ? t139839 : Value(0.0); })) * 30.0)) * 0.003); (t139840 * (truthy(get(s2_65171, NM(362), SITE(95407))) ? 1.0 : 0.0)); });
(void)({ const Value t139841 = p_65170; ({ const Value t139842[] = {TX(7269), Value(0.0), TX(7270), Value(0.006)}; invoke(t139841, NM(248), SITE(95408), t139842, uint32_t(4)); }); });
(void)({ const Value t139843 = p_65170; ({ const Value t139844[] = {glue({TX(7271), Value((0.036 + h4_65172)), TX(7272)}), TX(7273)}; invoke(t139843, NM(248), SITE(95409), t139844, uint32_t(2)); }); });
(void)({ const Value t139845 = p_65170; ({ const Value t139846[] = {Value(0.012), Value(0.036), Value(0.011), TX(7274)}; invoke(t139845, NM(143), SITE(95410), t139846, uint32_t(4)); }); });
(void)({ const Value t139847 = p_65170; ({ const Value t139848[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1770, Value(0.0)}; invoke(t139847, NM(143), SITE(95411), t139848, uint32_t(5)); }); });
if (truthy(get(s2_65171, NM(3028), SITE(95412)))) {
(void)({ const Value t139849 = p_65170; ({ const Value t139850[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7275), Value(1.0), Value(0.004)}; invoke(t139849, NM(158), SITE(95413), t139850, uint32_t(7)); }); });
}
return undefined;
}
// function 55004
Value w10326(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65212 = c.fn->held_()[0]; const Value r_65209 = c.fn->held_()[1];  Value p2_65213 = c[0]; 
if (equal(n3_65212, Value(0.0))) {
(void)({ const Value t139954 = p2_65213; ({ const Value t139955[] = {({ const Value t139956[] = {r_65209}; call(G.hex2_1836, undefined, t139956, uint32_t(1)); }), TX(1747), G.INK5_1829, Value(0.003)}; invoke(t139954, NM(254), SITE(95467), t139955, uint32_t(4)); }); });
}
if (equal(n3_65212, Value(1.0))) {
{
(void)({ const Value t139957 = p2_65213; ({ const Value t139958[] = {Value(0.0), Value(0.0), r_65209, TX(1722), G.INK5_1829, Value(0.003)}; invoke(t139957, NM(143), SITE(95468), t139958, uint32_t(6)); }); });
(void)({ const Value t139959 = p2_65213; ({ const Value t139960[] = {({ const Value t139961[] = {Value((num(r_65209) * 0.48))}; call(G.hex2_1836, undefined, t139961, uint32_t(1)); }), TX(4416), Value(0.0)}; invoke(t139959, NM(254), SITE(95469), t139960, uint32_t(3)); }); });
}
}
if (equal(n3_65212, Value(2.0))) {
{
(void)({ const Value t139962 = p2_65213; ({ const Value t139963[] = {Value(0.0), Value(0.0), r_65209, TX(1746), G.INK5_1829, Value(0.003)}; invoke(t139962, NM(143), SITE(95470), t139963, uint32_t(6)); }); });
(void)({ const Value t139964 = p2_65213; ({ const Value t139965[] = {listed({listed({Value(((-num(r_65209)) * 0.7)), Value(((-num(r_65209)) * 0.3))}), listed({Value((num(r_65209) * 0.7)), Value((num(r_65209) * 0.3))})}), TX(4419), Value((num(r_65209) * 0.34))}; invoke(t139964, NM(204), SITE(95471), t139965, uint32_t(3)); }); });
}
}
if (equal(n3_65212, Value(3.0))) {
{
(void)({ const Value t139966 = p2_65213; ({ const Value t139967[] = {Value(0.0), Value(0.0), Value((num(r_65209) * 0.6)), TX(4417), G.INK5_1829, Value(0.003)}; invoke(t139966, NM(143), SITE(95472), t139967, uint32_t(6)); }); });
for (Walk t139968(listed({Value((-1.0)), Value(1.0)})); t139968.next();) { Value d_65214 = t139968.now();
(void)({ const Value t139969 = p2_65213; ({ const Value t139970[] = {Value(((num(d_65214) * num(r_65209)) * 1.12)), Value((num(r_65209) * 0.3)), Value((num(r_65209) * 0.7)), Value((num(r_65209) * 0.45)), TX(4418), G.INK5_1829, Value(0.003)}; invoke(t139969, NM(247), SITE(95473), t139970, uint32_t(7)); }); });
}
}
}
return undefined;
}
// pipesOf2 55402
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65369 = c[0]; 
return ({ const Value t140293 = ({ const Value t140292 = element(G.OUT2_1851, place9_65369); !truthy(t140292) ? t140292 : ({ Value t140291 = G.STUBS_1856; element(t140291, element(element(G.OUT2_1851, place9_65369), 0.0)); }); }); truthy(t140293) ? t140293 : get(element(G.ART_971, place9_65369), NM(603), SITE(95655)); });
}
// constructor 55857
Value w10386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140313 = Value(array()); set(self, NM(204), t140313, SITE(95662)); t140313; });
(void)({ const Value t140314 = null; set(self, NM(153), t140314, SITE(95663)); t140314; });
(void)({ const Value t140315 = construct(global(NM(423), SITE(95664)), nullptr, uint32_t(0)); set(self, NM(2820), t140315, SITE(95665)); t140315; });
(void)({ const double t140316 = 0.0; set(self, NM(146), Value(t140316), SITE(95666)); t140316; });
(void)({ const Value t140318 = ({ const Value t140317[] = {Value(5370791.0)}; call(G.dice4_1868, undefined, t140317, uint32_t(1)); }); set(self, NM(1305), t140318, SITE(95667)); t140318; });
return self;
}
// baseOf 56075
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value K_65614 = c[0]; Value a2_65615 = c[1]; Value b_65616 = c[2]; 
Value l_65617 = ({ const Value t140710 = ({ const Value t140709[] = {get(K_65614, NM(150), SITE(95998))}; call(G.ageOf_1619, undefined, t140709, uint32_t(1)); }); ({ const Value t140711[] = {a2_65615, b_65616}; invoke(t140710, NM(379), SITE(95999), t140711, uint32_t(2)); }); }); Value q2_65618 = ({ const Value t140712 = l_65617; ({ const Value t140713[] = {Value(function(w10415, "", 2, {}, 2))}; invoke(t140712, NM(470), SITE(96000), t140713, uint32_t(1)); }); });
(void)({ Value t140715 = G.R0_1885; ({ const Value t140714 = get(q2_65618, NM(164), SITE(96001)); set(t140715, NM(164), t140714, SITE(96002)); t140714; }); });
return ({ const Value t140716[] = {K_65614, get(get(q2_65618, NM(164), SITE(96003)), NM(318), SITE(96004))}; call(G.tarCol_1881, undefined, t140716, uint32_t(2)); });
}
// window_ 57133
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65733 = c[0]; Value h4_65734 = c[1]; Value r_65735 = c[2]; Value p_65736 = c[3]; 
(void)(h4_65734 = Value(Jmod((Jmod(num(h4_65734), 24.0) + 24.0), 24.0)));
Value d_65737 = ({ const Value t140894[] = {get(L3_65733, NM(378), SITE(96033)), p_65736, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1932, undefined, t140894, uint32_t(5)); });
if (less(d_65737, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_65735, Value(0.968), 1)) {
return d_65737;
}
if (less(r_65735, Value(0.8), 1)) {
return Value(0.0);
}
double w_65738 = (1.0 / 50.0); double on13_65739 = (16.4 + (3.6 * num(({ const Value t140895[] = {Value(({ double t140896 = (num(r_65735) * 7.31); (t140896 + (num(p_65736) * 0.37)); }))}; call(G.frac3_1938, undefined, t140895, uint32_t(1)); })))); double off3_65740 = (21.0 + (3.1 * num(({ const Value t140897[] = {({ const Value t140898[] = {Value(({ double t140899 = (num(p_65736) * 5.17); (t140899 + (num(r_65735) * 2.3)); }))}; call(G.frac3_1938, undefined, t140898, uint32_t(1)); })}; call(G.S6_1933, undefined, t140897, uint32_t(1)); })))); double e_65741 = ({ double t140906 = ({ Value t140902 = ({ const Value t140900[] = {Value(((num(h4_65734) - on13_65739) / w_65738))}; call(G.clamp4_256, undefined, t140900, uint32_t(1)); }); (num(t140902) * num(({ const Value t140901[] = {Value(((off3_65740 - num(h4_65734)) / w_65738))}; call(G.clamp4_256, undefined, t140901, uint32_t(1)); }))); }); (t140906 + ({ Value t140905 = ({ const Value t140903[] = {Value(((num(add(h4_65734, Value(24.0))) - on13_65739) / w_65738))}; call(G.clamp4_256, undefined, t140903, uint32_t(1)); }); (num(t140905) * num(({ const Value t140904[] = {Value((((off3_65740 - num(h4_65734)) - 24.0) / w_65738))}; call(G.clamp4_256, undefined, t140904, uint32_t(1)); }))); })); }); double m0_65742 = (4.9 + (2.2 * num(({ const Value t140907[] = {Value((num(r_65735) * 13.7))}; call(G.frac3_1938, undefined, t140907, uint32_t(1)); })))); double m3_65743 = ((Jmod((num(r_65735) * 10.0), 1.0) < 0.62) ? ({ Value t140911 = ({ const Value t140908[] = {Value(((num(h4_65734) - m0_65742) / w_65738))}; call(G.clamp4_256, undefined, t140908, uint32_t(1)); }); (num(t140911) * num(({ const Value t140909[] = {Value((({ double t140910 = ((m0_65742 + 0.5) + (1.4 * num(p_65736))); (t140910 - num(h4_65734)); }) / w_65738))}; call(G.clamp4_256, undefined, t140909, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_65737) * Jmax(e_65741, m3_65743)));
}
// gorgeAt 57708
Value w10475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65891 = c[0]; Value z_65892 = c[1]; Value side7_65893 = c[2]; 
double id_65894 = double(i32(num(get(b_65891, NM(78), SITE(96310)))) | i32(0.0)); double half6_65895 = ({ double t141301 = (num(get(b_65891, NM(59), SITE(96311))) / 2.0); (t141301 + ((num(z_65892) - 60.0) * 0.06)); }); double sg_65896 = (less(side7_65893, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65897 = (less(side7_65893, Value(0.0), 1) ? Value((num(z_65892) - 13.0)) : z_65892); Value far7_65898 = ({ const Value t141302[] = {zz_65897, Value(35.0), Value(54.0)}; call(G.ease_259, undefined, t141302, uint32_t(3)); }); double lz_65899 = std::log(Jmax(20.0, num(zz_65897))); Value l_65900 = listed({({ const Value t141303 = self; ({ const Value t141304[] = {b_65891, z_65892, side7_65893}; invoke(t141303, NM(617), SITE(96312), t141304, uint32_t(3)); }); })});
for (Walk t141305(listed({Value(0.0), Value(10.0)})); t141305.next();) { Value e_65901 = t141305.now();
{

(void)({ const Value t141306 = l_65900; ({ const Value t141307[] = {Value(({ double t141316 = (half6_65895 * (1.0 + (num(far7_65898) * ({ double t141312 = ({ double t141310 = (0.14 + (0.3 * num(({ const Value t141308[] = {z_65892, Value(60.0), Value(300.0)}; call(G.ease_259, undefined, t141308, uint32_t(3)); })))); (t141310 + (0.34 * num(({ const Value t141309[] = {Value(id_65894), f10476(0.0, sg_65896, e_65901), Value((lz_65899 * 2.6))}; call(G.noise_261, undefined, t141309, uint32_t(3)); })))); }); (t141312 + (0.24 * num(({ const Value t141311[] = {Value(id_65894), f10476(1.0, sg_65896, e_65901), Value((lz_65899 * 6.5))}; call(G.noise_261, undefined, t141311, uint32_t(3)); })))); })))); (t141316 + ({ Value t141315 = ({ const Value t141313[] = {zz_65897, Value(38.0), Value(45.0)}; call(G.ease_259, undefined, t141313, uint32_t(3)); }); (num(t141315) * (2.5 + (5.0 * num(({ const Value t141314[] = {Value(id_65894), f10476(9.0, sg_65896, e_65901), Value((num(zz_65897) / 13.0))}; call(G.noise_261, undefined, t141314, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t141317[] = {Value(id_65894), f10476(4.0, sg_65896, e_65901), Value((lz_65899 * 3.4))}; call(G.noise_261, undefined, t141317, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t141318[] = {Value(id_65894), f10476(5.0, sg_65896, e_65901), Value((lz_65899 * 4.2))}; call(G.noise_261, undefined, t141318, uint32_t(3)); })))))}; invoke(t141306, NM(2), SITE(96313), t141307, uint32_t(3)); }); });
}
}
for (Walk t141319(listed({Value(0.0), Value(10.0)})); t141319.next();) { Value e_65904 = t141319.now();
{
(void)({ const Value t141320 = l_65900; ({ const Value t141321[] = {Value(({ double t141324 = (0.4 * num(({ const Value t141322[] = {Value(id_65894), add(Value((1742.0 + sg_65896)), e_65904), Value((num(zz_65897) / 70.0))}; call(G.noise_261, undefined, t141322, uint32_t(3)); }))); (t141324 + (((less(({ const Value t141323[] = {Value(id_65894), add(Value((1744.0 + sg_65896)), e_65904)}; call(G.hash_260, undefined, t141323, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_65897)) / 62.0)); }))}; invoke(t141320, NM(2), SITE(96314), t141321, uint32_t(1)); }); });
{ double q2_65905 = 0.0;
for (; (q2_65905 < 6.0); (q2_65905 = (q2_65905 + 1.0))) {
(void)({ const Value t141326 = l_65900; ({ const Value t141327[] = {({ const Value t141328[] = {({ const Value t141329[] = {Value(id_65894), ({ Value t141330 = add(Value((1743.0 + sg_65896)), e_65904); add(t141330, Value(double(i32(q2_65905) & i32(3.0)))); }), Value(({ double t141331 = (num(zz_65897) / 31.0); (t141331 + (q2_65905 * 9.7)); }))}; call(G.noise_261, undefined, t141329, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_259, undefined, t141328, uint32_t(3)); })}; invoke(t141326, NM(2), SITE(96315), t141327, uint32_t(1)); }); });
} }
}
}
return l_65900;
}
// scree 63029
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_66433 = c[0]; Value P15_66434 = c[1]; Value w_66435 = c[2]; Value h4_66436 = c[3]; Value s2_66437 = c[4]; Value t142349 = c[5]; if (t142349.undef()) t142349 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_66438 = t142349; 
Value l_66439 = listed({listed({Value((((-num(w_66435)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_66435)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_66435))), Value((-8.0))})});
{ double e_66440 = 0.0;
for (; (e_66440 <= 16.0); (e_66440 = (e_66440 + 1.0))) {
{
double u_66441 = (e_66440 / 16.0);
(void)({ const Value t142351 = l_66439; ({ const Value t142352[] = {listed({Value(({ double t142353 = (-num(w_66435)); (t142353 + ((2.0 * num(w_66435)) * u_66441)); })), Value(({ double t142355 = (num(h4_66436) * Jpow(std::sin((M_PI * u_66441)), 0.7)); (t142355 * (0.7 + (0.5 * num(({ const Value t142354[] = {s2_66437, Value((70.0 + e_66440))}; call(G.hash_260, undefined, t142354, uint32_t(2)); }))))); }))})}; invoke(t142351, NM(2), SITE(96931), t142352, uint32_t(1)); }); });
}
} }
(void)({ const Value t142356 = l_66439; ({ const Value t142357[] = {listed({w_66435, Value((-8.0))}), listed({add(w_66435, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_66435) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t142356, NM(2), SITE(96932), t142357, uint32_t(3)); }); });
(void)({ const Value t142358 = P15_66434; ({ const Value t142359[] = {l_66439, ({ const Value t142360 = K_66433; ({ const Value t142361[] = {col_66438, Value(0.7)}; invoke(t142360, NM(310), SITE(96933), t142361, uint32_t(2)); }); }), Value(false)}; invoke(t142358, NM(275), SITE(96934), t142359, uint32_t(3)); }); });
return undefined;
}
// function 63188
Value w10568(const Call& c) { (void)c;     Value __66515 = c[0]; Value e_66516 = c[1]; 
return listed({Value(((-50.0) + (num(e_66516) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_66516)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// skull 66979
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_68413 = c[0]; Value q2_68414 = c[1]; Value T5_68415 = c[2]; 
Value P15_68416 = ({ const Value t147514[] = {K_68413, q2_68414, T5_68415}; call(G.at5_2201, undefined, t147514, uint32_t(3)); }); Value bone2_68417 = ({ const Value t147515 = K_68413; ({ const Value t147516[] = {({ const Value t147517 = K_68413; ({ const Value t147518[] = {({ const Value t147519 = get(K_68413, NM(192), SITE(100123)); ({ const Value t147520[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t147519, NM(297), SITE(100124), t147520, uint32_t(1)); }); }), get(get(K_68413, NM(192), SITE(100125)), NM(79), SITE(100126)), Value(0.08)}; invoke(t147517, NM(264), SITE(100127), t147518, uint32_t(3)); }); })}; invoke(t147515, NM(263), SITE(100128), t147516, uint32_t(1)); }); });
(void)({ const Value t147521 = T5_68415; ({ const Value t147522[] = {get(T5_68415, NM(7), SITE(100129)), get(T5_68415, NM(8), SITE(100130)), Value(0.8)}; invoke(t147521, NM(341), SITE(100131), t147522, uint32_t(3)); }); });
(void)({ const Value t147523 = P15_68416; ({ const Value t147524[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t147525 = T5_68415; ({ const Value t147526[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t147525, NM(182), SITE(100132), t147526, uint32_t(1)); }); })}; invoke(t147523, NM(275), SITE(100133), t147524, uint32_t(2)); }); });
(void)({ const Value t147527 = P15_68416; ({ const Value t147528[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T5_68415, NM(269), SITE(100134)), Value(Jmax(2.6, (0.11 * num(get(T5_68415, NM(265), SITE(100135))))))}; invoke(t147527, NM(276), SITE(100136), t147528, uint32_t(3)); }); });
(void)({ const Value t147529 = P15_68416; ({ const Value t147530[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_68417, Value(Jmax(1.5, (0.075 * num(get(T5_68415, NM(265), SITE(100137))))))}; invoke(t147529, NM(276), SITE(100138), t147530, uint32_t(3)); }); });
(void)({ const Value t147531 = P15_68416; ({ const Value t147532[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_68417}; invoke(t147531, NM(275), SITE(100139), t147532, uint32_t(2)); }); });
(void)({ const Value t147533 = P15_68416; ({ const Value t147534[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t147535 = K_68413; ({ const Value t147536[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147535, NM(263), SITE(100140), t147536, uint32_t(2)); }); })}; invoke(t147533, NM(262), SITE(100141), t147534, uint32_t(4)); }); });
(void)({ const Value t147537 = P15_68416; ({ const Value t147538[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t147539 = K_68413; ({ const Value t147540[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147539, NM(263), SITE(100142), t147540, uint32_t(2)); }); })}; invoke(t147537, NM(262), SITE(100143), t147538, uint32_t(4)); }); });
if (less(({ const Value t147541 = T5_68415; ({ const Value t147542[] = {Value(3.0)}; invoke(t147541, NM(158), SITE(100144), t147542, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t147543(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t147543.next();) { const Value t147544 = listOf(t147543.now()); Value a2_68418 = element(t147544, 0.0); Value b_68419 = element(t147544, 1.0);
{
(void)({ const Value t147545 = P15_68416; ({ const Value t147546[] = {a2_68418, b_68419, Value(0.1), ({ const Value t147547 = T5_68415; ({ const Value t147548[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t147547, NM(182), SITE(100145), t147548, uint32_t(1)); }); }), Value(true)}; invoke(t147545, NM(262), SITE(100146), t147546, uint32_t(5)); }); });
(void)({ const Value t147549 = P15_68416; ({ const Value t147550[] = {a2_68418, add(b_68419, Value(0.1)), Value(0.05), ({ const Value t147551 = T5_68415; ({ const Value t147552[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t147551, NM(182), SITE(100147), t147552, uint32_t(1)); }); })}; invoke(t147549, NM(262), SITE(100148), t147550, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 67994
Value w11041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68906 = c.fn->held_()[0]; const Value q2_68907 = c.fn->held_()[1]; const Value w_68908 = c.fn->held_()[2];  Value K2_68910 = c[0]; Value P16_68911 = c[1]; 
return ({ const Value t148617[] = {K2_68910, P16_68911, l_68906, ({ const Value t148618[] = {K2_68910, q2_68907}; call(G.hue2_2251, undefined, t148618, uint32_t(2)); }), w_68908}; call(G.lightLine_2252, undefined, t148617, uint32_t(5)); });
}
// floors 68000
Value w11042(const Call& c) { (void)c;     Value K_68912 = c[0]; Value P15_68913 = c[1]; Value a2_68914 = c[2]; Value b_68915 = c[3]; Value w_68916 = c[4]; Value h4_68917 = c[5]; Value t148619 = c[6]; if (t148619.undef()) t148619 = Value(3.5); Value fl_68918 = t148619; 
if ((({ Value t148620 = get(P15_68913, NM(265), SITE(100763)); (num(t148620) * num(fl_68918)); }) < 1.6)) {
(void)(fl_68918 = Value((num(fl_68918) * 2.0)));
}
const Value t148621 = K_68912; needObject(t148621); Value c2_68919 = get(t148621, NM(160), SITE(100764)); double q2_68920 = (1.15 * num(fl_68918)); double n3_68921 = Jmax(1.0, Jround(((num(w_68916) - 1.2) / q2_68920))); double d_68922 = ((num(w_68916) - 1.2) / n3_68921); bool far7_68923 = ((d_68922 * num(get(P15_68913, NM(265), SITE(100765)))) < 3.0);
(void)({ const Value t148624 = ({ const Value t148622 = K_68912; ({ const Value t148623[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_68923 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_68912, NM(192), SITE(100766)), NM(293), SITE(100767)))))))}; invoke(t148622, NM(263), SITE(100768), t148623, uint32_t(2)); }); }); set(c2_68919, NM(27), t148624, SITE(100769)); t148624; });
{ Value y_68924 = add(b_68915, fl_68918);
for (; ({ Value t148627 = y_68924; less(t148627, Value((num(add(b_68915, h4_68917)) - 1.0)), 0); }); (void)(y_68924 = ({ Value t148625 = y_68924; add(t148625, fl_68918); }))) {
{
Value v_68925 = ({ const Value t148628 = P15_68913; ({ const Value t148629[] = {Value(({ Value t148630 = y_68924; (num(t148630) - (num(fl_68918) * 0.16)); }))}; invoke(t148628, NM(271), SITE(100770), t148629, uint32_t(1)); }); }); double H6_68926 = ({ double t148631 = (num(fl_68918) * 0.52); (t148631 * num(get(P15_68913, NM(265), SITE(100771)))); });
(void)({ const Value t148632 = c2_68919; invoke(t148632, NM(180), SITE(100772), nullptr, uint32_t(0)); });
if (far7_68923) {
(void)({ const Value t148633 = c2_68919; ({ const Value t148634[] = {Value(({ Value t148639 = ({ const Value t148635 = P15_68913; ({ const Value t148636[] = {add(a2_68914, Value(0.6))}; invoke(t148635, NM(114), SITE(100773), t148636, uint32_t(1)); }); }); Jmin(num(t148639), num(({ const Value t148637 = P15_68913; ({ const Value t148638[] = {Value((num(add(a2_68914, w_68916)) - 0.6))}; invoke(t148637, NM(114), SITE(100774), t148638, uint32_t(1)); }); }))); })), v_68925, Value(({ double t148640 = (num(w_68916) - 1.2); (t148640 * num(get(P15_68913, NM(265), SITE(100775)))); })), Value(H6_68926)}; invoke(t148633, NM(245), SITE(100776), t148634, uint32_t(4)); }); });
} else {
{ double e_68927 = 0.0;
for (; (e_68927 < n3_68921); (e_68927 = (e_68927 + 1.0))) {
(void)({ const Value t148642 = c2_68919; ({ const Value t148643[] = {Value(({ Value t148650 = ({ const Value t148644 = P15_68913; ({ const Value t148645[] = {add(({ Value t148646 = add(a2_68914, Value(0.6)); add(t148646, Value((e_68927 * d_68922))); }), Value((d_68922 * 0.14)))}; invoke(t148644, NM(114), SITE(100777), t148645, uint32_t(1)); }); }); Jmin(num(t148650), num(({ const Value t148647 = P15_68913; ({ const Value t148648[] = {add(({ Value t148649 = add(a2_68914, Value(0.6)); add(t148649, Value((e_68927 * d_68922))); }), Value((d_68922 * 0.86)))}; invoke(t148647, NM(114), SITE(100778), t148648, uint32_t(1)); }); }))); })), v_68925, Value(((d_68922 * 0.72) * num(get(P15_68913, NM(265), SITE(100779))))), Value(H6_68926)}; invoke(t148642, NM(245), SITE(100780), t148643, uint32_t(4)); }); });
} }
}
(void)({ const Value t148651 = c2_68919; invoke(t148651, NM(182), SITE(100781), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// signName 68232
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69004 = c[0]; 
(void)(n3_69004 = Value(Jmod((Jmod(num(n3_69004), 144.0) + 144.0), 144.0)));
return ({ Value t148771 = add(({ Value t148768 = G.FIRST2_2265; element(t148768, Jmod(num(n3_69004), 12.0)); }), TX(231)); add(t148771, ({ Value t148770 = G.SECOND_2266; element(t148770, Jmod(({ double t148769 = (num(n3_69004) * 5.0); (t148769 + double(i32((num(n3_69004) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// lakesail 70385
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_69788 = c[0]; Value i_69789 = c[1]; Value T5_69790 = c[2]; 
if (less(get(({ const Value t150717 = get(K_69788, NM(150), SITE(102068)); ({ const Value t150718[] = {get(i_69789, NM(78), SITE(102069)), Value(13.0)}; invoke(t150717, NM(54), SITE(102070), t150718, uint32_t(2)); }); }), NM(135), SITE(102071)), Value(5.0), 0)) {
return undefined;
}
Value o_69791 = ({ const Value t150719[] = {K_69788, i_69789, T5_69790, Value(1.2), Value(420.0)}; call(G.afloat2_2040, undefined, t150719, uint32_t(5)); });
if (!truthy(o_69791)) {
return undefined;
}
Value P15_69792 = ({ const Value t150720[] = {K_69788, get(o_69791, NM(562), SITE(102072)), made(SHAPE(1646), {get(o_69791, NM(145), SITE(102073)), Value(Jmax(1.0, (1.6 / num(get(o_69791, NM(265), SITE(102074))))))})}; call(G.kit3_2317, undefined, t150720, uint32_t(3)); });
for (Walk t150721(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t150721.next();) { const Value t150722 = listOf(t150721.now()); Value a2_69793 = element(t150722, 0.0); Value k_69794 = element(t150722, 1.0); Value q2_69795 = element(t150722, 2.0);
{
double e_69796 = (0.04 * std::sin(num(add(Value((num(get(K_69788, NM(154), SITE(102075))) * 0.8)), a2_69793))));
(void)({ const Value t150723 = P15_69792; ({ const Value t150724[] = {listed({listed({Value((num(a2_69793) - (3.4 * num(k_69794)))), Value(0.0)}), listed({Value((num(a2_69793) - (3.7 * num(k_69794)))), Value((0.8 * num(k_69794)))}), listed({add(a2_69793, Value((3.6 * num(k_69794)))), Value((0.9 * num(k_69794)))}), listed({add(a2_69793, Value((2.8 * num(k_69794)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150723, NM(275), SITE(102076), t150724, uint32_t(2)); }); });
(void)({ const Value t150725 = P15_69792; ({ const Value t150726[] = {listed({listed({Value(({ double t150727 = (num(a2_69793) - 0.1); (t150727 + ((10.0 * num(k_69794)) * e_69796)); })), Value((10.4 * num(k_69794)))}), listed({Value((num(a2_69793) - 0.1)), Value((1.4 * num(k_69794)))}), listed({Value((num(a2_69793) - (3.2 * num(k_69794)))), Value((1.5 * num(k_69794)))})}), q2_69795}; invoke(t150725, NM(275), SITE(102077), t150726, uint32_t(2)); }); });
(void)({ const Value t150728 = P15_69792; ({ const Value t150729[] = {listed({listed({({ Value t150730 = add(a2_69793, Value(0.2)); add(t150730, Value(((9.0 * num(k_69794)) * e_69796))); }), Value((9.0 * num(k_69794)))}), listed({add(a2_69793, Value(0.2)), Value((1.5 * num(k_69794)))}), listed({add(a2_69793, Value((3.2 * num(k_69794)))), Value((1.3 * num(k_69794)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t150728, NM(275), SITE(102078), t150729, uint32_t(2)); }); });
(void)({ const Value t150731[] = {K_69788, P15_69792, Value((num(a2_69793) - (3.0 * num(k_69794)))), add(a2_69793, Value((3.0 * num(k_69794)))), Value(1.1)}; call(G.mirror_471, undefined, t150731, uint32_t(5)); });
}
}
(void)({ const double t150732 = 1.0; set(get(K_69788, NM(160), SITE(102079)), NM(30), Value(t150732), SITE(102080)); t150732; });
return undefined;
}
// bale 70742
Value f11256(double a2_70028, double b_70029, double w_70030, double H6_70031, Value P15_70025) { 
(void)({ const Value t151384 = P15_70025; ({ const Value t151385[] = {Value(a2_70028), Value(b_70029), Value(w_70030), Value(H6_70031), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t151384, NM(113), SITE(102429), t151385, uint32_t(5)); }); });
Value l_70032 = Value(array());
{ double y_70033 = (b_70029 + 1.2);
for (; (y_70033 < (b_70029 + H6_70031)); (void)(y_70033 = (y_70033 + 1.2))) {
(void)({ const Value t151387 = l_70032; ({ const Value t151388[] = {listed({listed({Value(a2_70028), Value(y_70033)}), listed({Value((a2_70028 + w_70030)), Value(y_70033)})})}; invoke(t151387, NM(2), SITE(102430), t151388, uint32_t(1)); }); });
} }
{ double x_70034 = (a2_70028 + 2.4);
for (; (x_70034 < (a2_70028 + w_70030)); (void)(x_70034 = (x_70034 + 2.4))) {
(void)({ const Value t151390 = l_70032; ({ const Value t151391[] = {listed({listed({Value(x_70034), Value(b_70029)}), listed({Value(x_70034), Value((b_70029 + H6_70031))})})}; invoke(t151390, NM(2), SITE(102431), t151391, uint32_t(1)); }); });
} }
(void)({ const Value t151392 = P15_70025; ({ const Value t151393[] = {l_70032, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t151392, NM(276), SITE(102432), t151393, uint32_t(3)); }); });
return undefined;
}
// rockOf 70965
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_70201 = c[0]; Value a2_70202 = c[1]; Value b_70203 = c[2]; Value w_70204 = c[3]; Value h4_70205 = c[4]; Value s2_70206 = c[5]; Value t151780 = c[6]; if (t151780.undef()) t151780 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_70207 = t151780; 
Value l_70208 = Value(array());
{ double e_70209 = 0.0;
for (; (e_70209 < 26.0); (e_70209 = (e_70209 + 1.0))) {
{
double t_70210 = ({ double t151782 = (e_70209 / 26.0); (t151782 * G.TAU7_458); }); double u_70211 = std::cos(t_70210); double v_70212 = std::sin(t_70210); double k_70213 = (({ double t151784 = ({ double t151783 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_70210)), s2_70206))))); (t151783 + (0.04 * std::sin(((3.0 * t_70210) + (num(s2_70206) * 1.7))))); }); (t151784 + (0.02 * std::sin(((5.0 * t_70210) + (num(s2_70206) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_70211), 1.4) + Jpow(std::fabs(v_70212), 1.4)), 0.55));
(void)({ const Value t151785 = l_70208; ({ const Value t151786[] = {listed({add(a2_70202, Value((((u_70211 * num(w_70204)) / 2.0) * k_70213))), Value(({ Value t151788 = add(b_70203, Value((num(h4_70205) * 0.08))); Jmax(num(t151788), num(({ Value t151787 = add(b_70203, Value((num(h4_70205) / 2.0))); add(t151787, Value((((v_70212 * num(h4_70205)) / 2.0) * k_70213))); }))); }))})}; invoke(t151785, NM(2), SITE(102712), t151786, uint32_t(1)); }); });
}
} }
(void)({ const Value t151789 = P15_70201; ({ const Value t151790[] = {l_70208, q2_70207}; invoke(t151789, NM(275), SITE(102713), t151790, uint32_t(2)); }); });
(void)({ const Value t151791 = get(P15_70201, NM(160), SITE(102714)); invoke(t151791, NM(35), SITE(102715), nullptr, uint32_t(0)); });
(void)({ const Value t151792 = P15_70201; ({ const Value t151793[] = {l_70208}; invoke(t151792, NM(274), SITE(102716), t151793, uint32_t(1)); }); });
(void)({ const Value t151794 = get(P15_70201, NM(160), SITE(102717)); invoke(t151794, NM(317), SITE(102718), nullptr, uint32_t(0)); });
(void)({ const Value t151795 = P15_70201; ({ const Value t151796[] = {listed({listed({add(a2_70202, Value((num(w_70204) * 0.06))), add(b_70203, Value((num(h4_70205) * 1.02)))}), listed({add(a2_70202, Value((num(w_70204) * 0.6))), add(b_70203, Value((num(h4_70205) * 1.02)))}), listed({add(a2_70202, Value((num(w_70204) * 0.6))), b_70203}), listed({add(a2_70202, Value((num(w_70204) * 0.1))), b_70203}), listed({add(a2_70202, Value((num(w_70204) * 0.26))), add(b_70203, Value((num(h4_70205) * 0.45)))})}), Value(0.16)}; invoke(t151795, NM(280), SITE(102719), t151796, uint32_t(2)); }); });
(void)({ const Value t151797 = get(P15_70201, NM(160), SITE(102720)); invoke(t151797, NM(40), SITE(102721), nullptr, uint32_t(0)); });
return undefined;
}
// schoolkids 71476
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_70513 = c[0]; Value q2_70514 = c[1]; Value T5_70515 = c[2]; 
if (less(get(get(K_70513, NM(151), SITE(103197)), NM(134), SITE(103198)), Value(0.4), 1)) {
return undefined;
}
Value P15_70516 = f139(K_70513, T5_70515, undefined);
(void)({ const Value t152545 = P15_70516; ({ const Value t152546[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_70516, NM(269), SITE(103199)), Value(1.1)}; invoke(t152545, NM(276), SITE(103200), t152546, uint32_t(3)); }); });
(void)({ const Value t152547 = P15_70516; ({ const Value t152548[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t152547, NM(275), SITE(103201), t152548, uint32_t(2)); }); });
for (Walk t152549(listed({Value((-0.15)), Value(0.14)})); t152549.next();) { Value a2_70517 = t152549.now();
{
(void)({ const Value t152550 = P15_70516; ({ const Value t152551[] = {a2_70517, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t152550, NM(262), SITE(103202), t152551, uint32_t(5)); }); });
(void)({ const Value t152552 = P15_70516; ({ const Value t152553[] = {listed({listed({listed({a2_70517, Value(2.1)}), listed({a2_70517, Value(1.96)}), listed({Value((num(a2_70517) - 0.07)), Value(1.8)})}), listed({listed({a2_70517, Value(1.96)}), listed({add(a2_70517, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t152552, NM(276), SITE(103203), t152553, uint32_t(3)); }); });
}
}
{ double e_70518 = 0.0;
for (; (e_70518 < 5.0); (e_70518 = (e_70518 + 1.0))) {
(void)({ const Value t152555 = K_70513; ({ const Value t152556[] = {({ Value t152557 = add(get(q2_70514, NM(78), SITE(103204)), Value(1.2)); add(t152557, Value((e_70518 * 0.8))); }), get(q2_70514, NM(139), SITE(103205)), ({ const Value t152558[] = {K_70513, ({ Value t152559 = get(q2_70514, NM(141), SITE(103206)); add(t152559, Value(e_70518)); }), made(SHAPE(1745), {Value((truthy(Jmod(e_70518, 2.0)) ? 1.0 : (-1.0))), TX(81), ({ Value t152560 = listed({TX(7967), TX(1293), TX(1321)}); element(t152560, Jmod(e_70518, 3.0)); })})}; call(G.kids_469, undefined, t152558, uint32_t(3)); })}; invoke(t152555, NM(157), SITE(103207), t152556, uint32_t(3)); }); });
} }
(void)({ const Value t152561[] = {K_70513, q2_70514, Value((-1.4)), made(SHAPE(235), {Value(1.0), TX(949)})}; call(G.one4_2343, undefined, t152561, uint32_t(4)); });
return undefined;
}
// function 72146
Value w11428(const Call& c) { (void)c;   const Value z_70934 = c.fn->held_()[0]; const Value K_70932 = c.fn->held_()[1];  Value X_70941 = c[0]; 
return (less(z_70934, Value(52.0), 0) ? ({ const Value t153609 = get(K_70932, NM(150), SITE(103870)); ({ const Value t153610[] = {X_70941}; invoke(t153609, NM(42), SITE(103871), t153610, uint32_t(1)); }); }) : ({ const Value t153611 = get(K_70932, NM(79), SITE(103872)); ({ const Value t153612[] = {X_70941, z_70934}; invoke(t153611, NM(54), SITE(103873), t153612, uint32_t(2)); }); }));
}
// wash3 72148
Value w11429(const Call& c) { (void)c;     Value K_70942 = c[0]; Value P15_70943 = c[1]; Value l_70944 = c[2]; Value col_70945 = c[3]; Value t153613 = c[4]; if (t153613.undef()) t153613 = Value(0.5); Value al_70946 = t153613; 
double v_70947 = (num(get(get(K_70942, NM(192), SITE(103874)), NM(224), SITE(103875))) * num(al_70946));
if ((v_70947 < 0.02)) {
return undefined;
}
Value c2_70948 = get(K_70942, NM(160), SITE(103876));
double a0_70949 = 1000000000.0; double a1_70950 = (-1000000000.0);
for (Walk t153614(l_70944); t153614.next();) { const Value t153615 = listOf(t153614.now()); Value b_70952 = element(t153615, 1.0);
{
(void)(a0_70949 = Jmin(a0_70949, Jmax(0.0, num(b_70952))));
(void)(a1_70950 = Jmax(a1_70950, num(b_70952)));
}
}
Value g_70951 = ({ const Value t153616 = c2_70948; ({ const Value t153617[] = {Value(0.0), ({ const Value t153618 = P15_70943; ({ const Value t153619[] = {Value(a0_70949)}; invoke(t153618, NM(271), SITE(103877), t153619, uint32_t(1)); }); }), Value(0.0), ({ const Value t153620 = P15_70943; ({ const Value t153621[] = {Value(a1_70950)}; invoke(t153620, NM(271), SITE(103878), t153621, uint32_t(1)); }); })}; invoke(t153616, NM(295), SITE(103879), t153617, uint32_t(4)); }); });
(void)({ const Value t153622 = g_70951; ({ const Value t153623[] = {Value(0.0), ({ const Value t153624 = K_70942; ({ const Value t153625[] = {col_70945, Value(v_70947)}; invoke(t153624, NM(263), SITE(103880), t153625, uint32_t(2)); }); })}; invoke(t153622, NM(45), SITE(103881), t153623, uint32_t(2)); }); });
(void)({ const Value t153626 = g_70951; ({ const Value t153627[] = {Value(0.5), ({ const Value t153628 = K_70942; ({ const Value t153629[] = {col_70945, Value((v_70947 * 0.55))}; invoke(t153628, NM(263), SITE(103882), t153629, uint32_t(2)); }); })}; invoke(t153626, NM(45), SITE(103883), t153627, uint32_t(2)); }); });
(void)({ const Value t153630 = g_70951; ({ const Value t153631[] = {Value(1.0), ({ const Value t153632 = K_70942; ({ const Value t153633[] = {col_70945, Value((v_70947 * 0.22))}; invoke(t153632, NM(263), SITE(103884), t153633, uint32_t(2)); }); })}; invoke(t153630, NM(45), SITE(103885), t153631, uint32_t(2)); }); });
(void)({ const Value t153634 = P15_70943; ({ const Value t153635[] = {l_70944}; invoke(t153634, NM(274), SITE(103886), t153635, uint32_t(1)); }); });
(void)({ const Value t153636 = g_70951; set(c2_70948, NM(27), t153636, SITE(103887)); t153636; });
(void)({ const Value t153637 = c2_70948; invoke(t153637, NM(182), SITE(103888), nullptr, uint32_t(0)); });
return undefined;
}
// ostriches 74035
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value K_71836 = c[0]; Value q2_71837 = c[1]; Value T5_71838 = c[2]; 
if ((less(({ const Value t155381 = T5_71838; ({ const Value t155382[] = {Value(2.0)}; invoke(t155381, NM(158), SITE(104795), t155382, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_71836, NM(192), SITE(104796)), NM(293), SITE(104797)), Value(0.3), 1))) {
{
const Value t155386 = listOf(({ Value t155384 = listed({TX(1208), TX(8090), TX(8090)}); Value t155385 = ({ const Value t155383[] = {T5_71838, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155383, uint32_t(4)); }); f2760(K_71836, q2_71837, T5_71838, t155384, t155385, 4.0, 9.0, 190.0, made(SHAPE(240), {Value(1.0)})); })); Value X_71839 = element(t155386, 0.0); Value dir_71840 = element(t155386, 1.0);
if (less(get(get(K_71836, NM(151), SITE(104798)), NM(520), SITE(104799)), Value(0.2), 0)) {
(void)({ const Value t155387 = K_71836; ({ const Value t155388[] = {Value((num(X_71839) - (num(dir_71840) * 1.0))), Value(function(w11610, "", 1, {q2_71837, K_71836}, 2)), get(q2_71837, NM(139), SITE(104800)), dir_71840, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t155387, NM(821), SITE(104801), t155388, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t155390 = listed({TX(1208), TX(8090)}); f2758(K_71836, q2_71837, T5_71838, t155390, ({ const Value t155389[] = {T5_71838, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2437, undefined, t155389, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 75206
Value w11758(const Call& c) { (void)c;   const double x_72652 = num(c.fn->held_()[0]); const double w_72654 = num(c.fn->held_()[1]); const double h4_72653 = num(c.fn->held_()[2]);  Value u_72655 = c[0]; 
return listed({listed({Value((x_72652 - (w_72654 * 0.84))), Value((h4_72653 * num(u_72655)))}), listed({Value((x_72652 + (w_72654 * 0.74))), Value((h4_72653 * (num(u_72655) - 0.02)))})});
}
// mat5 75759
Value f11783(Value q2_72803, Value K_72789, Value T5_72792) { 
return ({ const Value t158402 = K_72789; ({ const Value t158403[] = {({ const Value t158404 = T5_72792; ({ const Value t158405[] = {q2_72803}; invoke(t158404, NM(794), SITE(106791), t158405, uint32_t(1)); }); })}; invoke(t158402, NM(263), SITE(106792), t158403, uint32_t(1)); }); });
}
// plastic 76080
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72954 = c[0]; 
const Value t158757 = S37_72954; needObject(t158757); Value P15_72955 = get(t158757, NM(794), SITE(107010)); Value mat5_72956 = get(t158757, NM(270), SITE(107011)); Value r_72957 = get(t158757, NM(158), SITE(107012));
(void)({ const Value t158758 = S37_72954; ({ const Value t158759[] = {Value(function(w11834, "", 0, {r_72957, S37_72954, P15_72955, mat5_72956}, 2))}; invoke(t158758, NM(585), SITE(107013), t158759, uint32_t(1)); }); });
(void)({ const Value t158760 = P15_72955; ({ const Value t158761[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_72954, NM(785), SITE(107014)), get(S37_72954, NM(679), SITE(107015))}; invoke(t158760, NM(276), SITE(107016), t158761, uint32_t(3)); }); });
(void)({ const Value t158762[] = {S37_72954, Value(0.2)}; call(G.seller_2491, undefined, t158762, uint32_t(2)); });
(void)({ const Value t158763[] = {S37_72954, listed({Value(1.2)})}; call(G.buyers_2492, undefined, t158763, uint32_t(2)); });
return undefined;
}
// function 77695
Value w11979(const Call& c) { Globals& G = *now_; (void)c;   const double a2_73635 = num(c.fn->held_()[0]); const double w_73636 = num(c.fn->held_()[1]); const double y_73638 = num(c.fn->held_()[2]); const double up6_73637 = num(c.fn->held_()[3]);  Value u_73642 = c[0]; 
return listed({listed({({ const Value t160377[] = {Value((a2_73635 - 1.4)), Value(((a2_73635 + w_73636) + 1.4)), u_73642}; call(G.mix3_257, undefined, t160377, uint32_t(3)); }), Value(((y_73638 + up6_73637) + 1.4))}), listed({({ const Value t160378[] = {Value((a2_73635 + 1.1)), Value(((a2_73635 + w_73636) - 1.1)), u_73642}; call(G.mix3_257, undefined, t160378, uint32_t(3)); }), Value(((y_73638 + up6_73637) + 4.8))})});
}
// noodles 78266
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_74054 = c[0]; Value q2_74055 = c[1]; Value T5_74056 = c[2]; 
const Value t161745 = T5_74056; needObject(t161745); Value r_74057 = get(t161745, NM(158), SITE(108811)); Value m3_74058 = get(t161745, NM(265), SITE(108812)); Value P15_74059 = ({ const Value t161746[] = {K_74054, get(T5_74056, NM(7), SITE(108813)), get(T5_74056, NM(8), SITE(108814)), m3_74058, get(T5_74056, NM(269), SITE(108815))}; call(G.pen5_2513, undefined, t161746, uint32_t(5)); }); Value f3_74060 = get(T5_74056, NM(182), SITE(108816)); const Value t161747 = K_74054; needObject(t161747); Value c2_74061 = get(t161747, NM(160), SITE(108817)); Value L3_74062 = get(t161747, NM(192), SITE(108818)); Value time_74063 = get(t161747, NM(154), SITE(108819)); bool red_74064 = less(({ const Value t161748[] = {Value(1.0)}; call(r_74057, undefined, t161748, uint32_t(1)); }), Value(0.5), 0); Value st4_74065 = ({ const Value t161749[] = {(red_74064 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_74060, undefined, t161749, uint32_t(1)); });
(void)({ const Value t161750 = T5_74056; ({ const Value t161751[] = {get(T5_74056, NM(7), SITE(108820)), get(T5_74056, NM(8), SITE(108821)), Value(3.0)}; invoke(t161750, NM(341), SITE(108822), t161751, uint32_t(3)); }); });
(void)({ const double t161752 = 0.9; set(c2_74061, NM(183), Value(t161752), SITE(108823)); t161752; });
(void)({ const Value t161753 = P15_74059; ({ const Value t161754[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t161755[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_74060, undefined, t161755, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74058))))}; invoke(t161753, NM(276), SITE(108824), t161754, uint32_t(3)); }); });
(void)({ const Value t161756[] = {K_74054, P15_74059, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t161757[] = {({ Value t161759 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t161759, double(i32((num(({ const Value t161758[] = {Value(2.0)}; call(r_74057, undefined, t161758, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_74060, undefined, t161757, uint32_t(1)); })}; call(G.tarp2_2573, undefined, t161756, uint32_t(6)); });
(void)({ const Value t161760 = P15_74059; ({ const Value t161761[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t161762[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_74060, undefined, t161762, uint32_t(1)); })}; invoke(t161760, NM(113), SITE(108825), t161761, uint32_t(5)); }); });
(void)({ const Value t161763 = P15_74059; ({ const Value t161764[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t161765 = K_74054; ({ const Value t161766[] = {({ const Value t161767 = K_74054; ({ const Value t161768[] = {({ const Value t161769 = L3_74062; ({ const Value t161770[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t161769, NM(297), SITE(108826), t161770, uint32_t(1)); }); }), G.WARM14_2504, Value((0.6 * num(get(L3_74062, NM(224), SITE(108827)))))}; invoke(t161767, NM(264), SITE(108828), t161768, uint32_t(3)); }); }), Value(0.6)}; invoke(t161765, NM(263), SITE(108829), t161766, uint32_t(2)); }); })}; invoke(t161763, NM(113), SITE(108830), t161764, uint32_t(5)); }); });
Value sells_74066 = ({ const Value t161772 = ({ const Value t161771[] = {get(K_74054, NM(150), SITE(108831)), get(q2_74055, NM(78), SITE(108832)), TX(1149)}; call(G.wordAt_343, undefined, t161771, uint32_t(3)); }); truthy(t161772) ? t161772 : TX(8186); });
(void)({ const Value t161773 = P15_74059; ({ const Value t161774[] = {sells_74066, Value((-1.3)), Value(0.3), ({ const Value t161775[] = {sells_74066, Value(1.8), Value(0.38)}; call(G.fitOf_352, undefined, t161775, uint32_t(3)); }), ({ const Value t161776 = K_74054; ({ const Value t161777[] = {({ const Value t161778 = L3_74062; ({ const Value t161779[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t161778, NM(297), SITE(108833), t161779, uint32_t(1)); }); })}; invoke(t161776, NM(263), SITE(108834), t161777, uint32_t(1)); }); })}; invoke(t161773, NM(39), SITE(108835), t161774, uint32_t(5)); }); });
(void)({ const Value t161780 = P15_74059; ({ const Value t161781[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t161782[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_74060, undefined, t161782, uint32_t(1)); })}; invoke(t161780, NM(513), SITE(108836), t161781, uint32_t(2)); }); });
{ double e_74069 = 0.0;
for (; (e_74069 < 5.0); (e_74069 = (e_74069 + 1.0))) {
{
Value u_74070 = f61(time_74063, 0.22, e_74069, Value(5.0), undefined);
(void)({ Value t161791 = ({ const Value t161784 = P15_74059; ({ const Value t161785[] = {Value(((-1.65) + (0.3 * std::sin(({ double t161786 = (num(u_74070) * 5.0); (t161786 + e_74069); })))))}; invoke(t161784, NM(114), SITE(108837), t161785, uint32_t(1)); }); }); Value t161792 = ({ const Value t161787 = P15_74059; ({ const Value t161788[] = {Value((1.4 + (num(u_74070) * 1.7)))}; invoke(t161787, NM(271), SITE(108838), t161788, uint32_t(1)); }); }); double t161793 = ((0.14 + (num(u_74070) * 0.5)) * num(m3_74058)); Value t161794 = ({ const Value t161789 = K_74054; ({ const Value t161790[] = {get(L3_74062, NM(303), SITE(108839)), G.WHITE13_2503, Value(0.35)}; invoke(t161789, NM(264), SITE(108840), t161790, uint32_t(3)); }); }); double t161795 = (0.34 * (1.0 - num(u_74070))); f69(c2_74061, t161791, t161792, t161793, t161794, Value(t161795), Value(e_74069)); });
}
} }
(void)({ const Value t161796 = K_74054; ({ const Value t161797[] = {Value((num(get(q2_74055, NM(78), SITE(108841))) - 0.75)), add(get(q2_74055, NM(139), SITE(108842)), Value(0.3)), ({ Obj* t161798 = object(3); copyInto(t161798, ({ const Value t161799 = K_74054; ({ const Value t161800[] = {get(q2_74055, NM(141), SITE(108843))}; invoke(t161799, NM(379), SITE(108844), t161800, uint32_t(1)); }); })); t161798->put(NM(144), TX(951)); t161798->put(NM(145), Value((-1.0))); Value{t161798}; })}; invoke(t161796, NM(157), SITE(108845), t161797, uint32_t(3)); }); });
double h4_74067 = Jmod((Jmod(num(get(get(K_74054, NM(152), SITE(108846)), NM(153), SITE(108847))), 24.0) + 24.0), 24.0); bool eats_74068 = ((h4_74067 > 5.2) && (h4_74067 < 23.5));
for (Walk t161801(listed({Value(1.1), Value(3.1)})); t161801.next();) { Value a2_74071 = t161801.now();
{
(void)({ const Value t161802 = P15_74059; ({ const Value t161803[] = {Value((num(a2_74071) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_74065}; invoke(t161802, NM(113), SITE(108848), t161803, uint32_t(5)); }); });
(void)({ const Value t161804 = P15_74059; ({ const Value t161805[] = {listed({listed({listed({Value((num(a2_74071) - 0.33)), Value(0.0)}), listed({Value((num(a2_74071) - 0.33)), Value(0.42)})}), listed({listed({add(a2_74071, Value(0.33)), Value(0.0)}), listed({add(a2_74071, Value(0.33)), Value(0.42)})})}), st4_74065, Value(Jmax(1.0, (0.06 * num(m3_74058))))}; invoke(t161804, NM(276), SITE(108849), t161805, uint32_t(3)); }); });
(void)({ const Value t161806 = P15_74059; ({ const Value t161807[] = {Value((num(a2_74071) - 0.1)), Value(0.52), Value(0.08), ({ const Value t161808[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_74060, undefined, t161808, uint32_t(1)); }), Value(false)}; invoke(t161806, NM(262), SITE(108850), t161807, uint32_t(5)); }); });
for (Walk t161809(listed({Value((-0.72)), Value(0.72)})); t161809.next();) { Value d_74072 = t161809.now();
{
(void)({ const Value t161810[] = {P15_74059, add(a2_74071, d_74072), st4_74065}; call(G.stool_2574, undefined, t161810, uint32_t(3)); });
if ((eats_74068 && less(({ const Value t161811[] = {get(q2_74055, NM(141), SITE(108851)), Value(double(i32((num(a2_74071) * 9.0)) | i32(0.0))), Value((less(d_74072, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_260, undefined, t161811, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t161812 = K_74054; ({ const Value t161813[] = {({ Value t161814 = add(get(q2_74055, NM(78), SITE(108852)), a2_74071); add(t161814, Value((num(d_74072) * 1.08))); }), Value((num(get(q2_74055, NM(139), SITE(108853))) - 0.1)), ({ Obj* t161815 = object(4); copyInto(t161815, ({ const Value t161816 = K_74054; ({ const Value t161817[] = {Value(double(i32(num(({ Value t161819 = ({ Value t161818 = get(q2_74055, NM(141), SITE(108854)); add(t161818, Value((num(a2_74071) * 5.0))); }); add(t161819, Value((num(d_74072) * 3.0))); }))) | i32(0.0)))}; invoke(t161816, NM(379), SITE(108855), t161817, uint32_t(1)); }); })); t161815->put(NM(144), TX(1197)); t161815->put(NM(145), Value((less(d_74072, Value(0.0), 0) ? 1.0 : (-1.0)))); t161815->put(NM(164), Value(0.86)); Value{t161815}; })}; invoke(t161812, NM(157), SITE(108856), t161813, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_74062, NM(224), SITE(108857)), Value(0.01), 1)) {
{
(void)({ const Value t161820[] = {K_74054, P15_74059, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2504, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t161820, uint32_t(6)); });
(void)({ const Value t161821 = P15_74059; ({ const Value t161822[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T5_74056, NM(269), SITE(108858)), Value(0.7)}; invoke(t161821, NM(276), SITE(108859), t161822, uint32_t(3)); }); });
}
}
return undefined;
}
// fishdry 78690
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_74382 = c[0]; Value q2_74383 = c[1]; Value T5_74384 = c[2]; 
Value P15_74385 = ({ const Value t162662[] = {K_74382, get(T5_74384, NM(7), SITE(109495)), get(T5_74384, NM(8), SITE(109496)), get(T5_74384, NM(265), SITE(109497)), get(T5_74384, NM(269), SITE(109498))}; call(G.pen5_2513, undefined, t162662, uint32_t(5)); }); Value f3_74386 = get(T5_74384, NM(182), SITE(109499));
(void)({ const double t162663 = 0.9; set(get(K_74382, NM(160), SITE(109500)), NM(183), Value(t162663), SITE(109501)); t162663; });
{ double j_74387 = 0.0;
for (; (j_74387 < 3.0); (j_74387 = (j_74387 + 1.0))) {
{
double a2_74388 = ((-4.0) + (j_74387 * 2.8)); Value l_74389 = Value(array());
(void)({ const Value t162665 = P15_74385; ({ const Value t162666[] = {listed({listed({Value(a2_74388), Value(0.7)}), listed({Value((a2_74388 + 0.3)), Value(1.05)}), listed({Value((a2_74388 + 2.5)), Value(1.05)}), listed({Value((a2_74388 + 2.3)), Value(0.7)})}), ({ const Value t162667[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_74386, undefined, t162667, uint32_t(1)); })}; invoke(t162665, NM(275), SITE(109502), t162666, uint32_t(2)); }); });
(void)({ const Value t162668 = P15_74385; ({ const Value t162669[] = {listed({listed({listed({Value((a2_74388 + 0.1)), Value(0.0)}), listed({Value((a2_74388 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_74388 + 2.2)), Value(0.0)}), listed({Value((a2_74388 + 2.2)), Value(0.7)})})})}; invoke(t162668, NM(276), SITE(109503), t162669, uint32_t(1)); }); });
{ double e_74390 = 0.0;
for (; (e_74390 < 8.0); (e_74390 = (e_74390 + 1.0))) {
(void)({ const Value t162671 = l_74389; ({ const Value t162672[] = {listed({listed({Value(((a2_74388 + 0.3) + (e_74390 * 0.26))), Value(0.78)}), listed({Value(((a2_74388 + 0.42) + (e_74390 * 0.26))), Value(0.96)})})}; invoke(t162671, NM(2), SITE(109504), t162672, uint32_t(1)); }); });
} }
(void)({ const Value t162673 = P15_74385; ({ const Value t162674[] = {l_74389, ({ const Value t162675[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_74386, undefined, t162675, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74384, NM(265), SITE(109505))))))}; invoke(t162673, NM(276), SITE(109506), t162674, uint32_t(3)); }); });
}
} }
(void)({ const Value t162676[] = {K_74382, add(get(q2_74383, NM(78), SITE(109507)), Value(5.0)), get(q2_74383, NM(139), SITE(109508)), get(q2_74383, NM(141), SITE(109509)), made(SHAPE(4), {TX(951), Value((-1.0))})}; call(G.farmer_2562, undefined, t162676, uint32_t(5)); });
return undefined;
}
// painttowers 81570
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value K_75627 = c[0]; Value i_75628 = c[1]; Value T5_75629 = c[2]; 
Value P15_75630 = ({ const Value t166098[] = {K_75627, T5_75629, ({ const Value t166099[] = {T5_75629}; call(G.flip_2630, undefined, t166099, uint32_t(1)); })}; call(G.P02_2627, undefined, t166098, uint32_t(3)); }); const Value t166100 = K_75627; needObject(t166100); Value c2_75631 = get(t166100, NM(160), SITE(111547));
for (Walk t166101(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t166101.next();) { const Value t166102 = listOf(t166101.now()); Value a2_75632 = element(t166102, 0.0); Value s2_75633 = element(t166102, 1.0);
{
Value l_75636 = ({ Arr* t166103 = array(2); spread(t166103, f12227((-1.0), a2_75632)); spread(t166103, ({ const Value t166104 = f12227(1.0, a2_75632); invoke(t166104, NM(222), SITE(111548), nullptr, uint32_t(0)); })); Value{t166103}; });
(void)({ const Value t166105 = P15_75630; ({ const Value t166106[] = {l_75636, ({ const Value t166107 = T5_75629; ({ const Value t166108[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t166107, NM(270), SITE(111549), t166108, uint32_t(1)); }); })}; invoke(t166105, NM(275), SITE(111550), t166106, uint32_t(2)); }); });
(void)({ const Value t166109 = c2_75631; invoke(t166109, NM(35), SITE(111551), nullptr, uint32_t(0)); });
(void)({ const Value t166110 = c2_75631; invoke(t166110, NM(180), SITE(111552), nullptr, uint32_t(0)); });
for (Walk t166111(l_75636); t166111.next();) { const Value t166112 = listOf(t166111.now()); Value x_75641 = element(t166112, 0.0); Value y_75642 = element(t166112, 1.0);
(void)({ const Value t166113 = c2_75631; ({ const Value t166114[] = {({ const Value t166115 = P15_75630; ({ const Value t166116[] = {x_75641}; invoke(t166115, NM(114), SITE(111553), t166116, uint32_t(1)); }); }), ({ const Value t166117 = P15_75630; ({ const Value t166118[] = {y_75642}; invoke(t166117, NM(271), SITE(111554), t166118, uint32_t(1)); }); })}; invoke(t166113, NM(186), SITE(111555), t166114, uint32_t(2)); }); });
}
(void)({ const Value t166119 = c2_75631; invoke(t166119, NM(317), SITE(111556), nullptr, uint32_t(0)); });
(void)({ const Value t166120 = P15_75630; ({ const Value t166121[] = {Value((num(a2_75632) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t166122 = T5_75629; ({ const Value t166123[] = {element(G.STRONG_2427, s2_75633)}; invoke(t166122, NM(270), SITE(111557), t166123, uint32_t(1)); }); }), Value(false)}; invoke(t166120, NM(113), SITE(111558), t166121, uint32_t(6)); }); });
(void)({ const Value t166124 = P15_75630; ({ const Value t166125[] = {Value((num(a2_75632) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t166126 = T5_75629; ({ const Value t166127[] = {({ Value t166128 = G.STRONG_2427; element(t166128, add(s2_75633, Value(2.0))); })}; invoke(t166126, NM(270), SITE(111559), t166127, uint32_t(1)); }); }), Value(false)}; invoke(t166124, NM(113), SITE(111560), t166125, uint32_t(6)); }); });
(void)({ const Value t166129 = P15_75630; ({ const Value t166130[] = {Value((num(a2_75632) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t166131 = T5_75629; ({ const Value t166132[] = {({ Value t166133 = G.STRONG_2427; element(t166133, add(s2_75633, Value(1.0))); })}; invoke(t166131, NM(270), SITE(111561), t166132, uint32_t(1)); }); }), Value(false)}; invoke(t166129, NM(113), SITE(111562), t166130, uint32_t(6)); }); });
{ double e_75643 = 0.0;
for (; (e_75643 < 7.0); (e_75643 = (e_75643 + 1.0))) {
{
double x_75644 = ({ double t166135 = (num(a2_75632) - 21.0); (t166135 + (e_75643 * 7.0)); });
(void)({ const Value t166136 = P15_75630; ({ const Value t166137[] = {listed({listed({Value((x_75644 - 3.4)), Value(23.0)}), listed({Value(x_75644), Value(36.0)}), listed({Value((x_75644 + 3.4)), Value(23.0)})}), ({ const Value t166138 = T5_75629; ({ const Value t166139[] = {({ Value t166140 = G.STRONG_2427; element(t166140, Jmod(num(add(s2_75633, Value(e_75643))), 5.0)); })}; invoke(t166138, NM(270), SITE(111563), t166139, uint32_t(1)); }); }), Value(false)}; invoke(t166136, NM(275), SITE(111564), t166137, uint32_t(3)); }); });
(void)({ const Value t166141 = P15_75630; ({ const Value t166142[] = {Value(x_75644), Value((48.0 + (5.0 * double(i32(e_75643) & i32(1.0))))), Value(4.4), ({ const Value t166143 = T5_75629; ({ const Value t166144[] = {({ Value t166145 = G.STRONG_2427; element(t166145, Jmod(num(add(add(s2_75633, Value(e_75643)), Value(2.0))), 8.0)); })}; invoke(t166143, NM(270), SITE(111565), t166144, uint32_t(1)); }); }), Value(false)}; invoke(t166141, NM(262), SITE(111566), t166142, uint32_t(5)); }); });
(void)({ const Value t166146 = P15_75630; ({ const Value t166147[] = {listed({listed({Value((x_75644 - 3.4)), Value(74.0)}), listed({Value(x_75644), Value(63.0)}), listed({Value((x_75644 + 3.4)), Value(74.0)})}), ({ const Value t166148 = T5_75629; ({ const Value t166149[] = {({ Value t166150 = G.STRONG_2427; element(t166150, Jmod(num(add(add(s2_75633, Value(e_75643)), Value(1.0))), 6.0)); })}; invoke(t166148, NM(270), SITE(111567), t166149, uint32_t(1)); }); }), Value(false)}; invoke(t166146, NM(275), SITE(111568), t166147, uint32_t(3)); }); });
}
} }
(void)({ const Value t166151 = P15_75630; ({ const Value t166152[] = {listed({listed({add(a2_75632, Value(7.0)), Value(0.0)}), listed({add(a2_75632, Value(9.0)), Value(100.0)}), listed({add(a2_75632, Value(30.0)), Value(100.0)}), listed({add(a2_75632, Value(30.0)), Value(0.0)})}), ({ const Value t166153[] = {K_75627, Value(0.15)}; call(G.shade6_2629, undefined, t166153, uint32_t(2)); }), Value(false)}; invoke(t166151, NM(275), SITE(111569), t166152, uint32_t(3)); }); });
(void)({ const Value t166154 = c2_75631; invoke(t166154, NM(40), SITE(111570), nullptr, uint32_t(0)); });
(void)({ const Value t166155 = P15_75630; ({ const Value t166156[] = {listed({({ Arr* t166157 = array(2); spread(t166157, l_75636); t166157->push(element(l_75636, 0.0)); Value{t166157}; })}), get(T5_75629, NM(49), SITE(111571)), Value(1.0)}; invoke(t166155, NM(276), SITE(111572), t166156, uint32_t(3)); }); });
}
}
(void)({ const Value t166158 = P15_75630; ({ const Value t166159[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T5_75629, NM(49), SITE(111573)), Value(1.0)}; invoke(t166158, NM(276), SITE(111574), t166159, uint32_t(3)); }); });
if (less(get(get(K_75627, NM(192), SITE(111575)), NM(224), SITE(111576)), Value(0.01), 1)) {
(void)({ const Value t166160[] = {K_75627, P15_75630, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2625, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166160, uint32_t(6)); });
}
return undefined;
}
// function 81859
Value w12256(const Call& c) { (void)c;   const Value K_75842 = c.fn->held_()[0]; const Value i_75843 = c.fn->held_()[1];   
{ double e_75860 = 0.0;
for (; (e_75860 < 4.0); (e_75860 = (e_75860 + 1.0))) {
(void)({ double t166839 = ({ double t166837 = (num(get(i_75843, NM(78), SITE(111937))) - 20.0); (t166837 + (e_75860 * 13.0)); }); double t166840 = (num(get(i_75843, NM(139), SITE(111938))) - 2.0); Value t166841 = ({ Value t166838 = get(i_75843, NM(137), SITE(111939)); add(t166838, Value(e_75860)); }); f3032(K_75842, Value(t166839), Value(t166840), t166841, Value((truthy(double(i32(e_75860) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// dhows 81899
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value K_75882 = c[0]; Value i_75883 = c[1]; Value T5_75884 = c[2]; 
const Value t166936 = K_75882; needObject(t166936); Value c2_75885 = get(t166936, NM(160), SITE(112006));
{ double j_75886 = 0.0;
for (; (j_75886 < 2.0); (j_75886 = (j_75886 + 1.0))) {
{
double v_75887 = (2.6 - (j_75886 * 0.6)); const Value t166943 = listOf(({ const Value t166938[] = {K_75882, ({ Value t166942 = ({ Value t166941 = get(K_75882, NM(154), SITE(112007)); add(t166941, Value((130.0 * num(({ const Value t166939 = T5_75884; ({ const Value t166940[] = {Value(91.0)}; invoke(t166939, NM(158), SITE(112008), t166940, uint32_t(1)); }); }))))); }); add(t166942, Value((j_75886 * 60.0))); }), Value(v_75887), Value(160.0), Value(14.0), Value(((j_75886 * 24.0) - 12.0))}; call(G.sail_2312, undefined, t166938, uint32_t(6)); })); Value u_75888 = element(t166943, 0.0); Value off3_75889 = element(t166943, 1.0); Value h4_75890 = element(t166943, 2.0); Value z_75891 = add(Value(({ Value t166947 = get(i_75883, NM(139), SITE(112009)); (num(t166947) * (truthy(({ Value t166945; t166945 = ({ const Value t166946 = get(K_75882, NM(152), SITE(112010)); if (t166946.none()) goto L166944; get(t166946, NM(1379), SITE(112011)); }); L166944: t166945; })) ? 1.0 : (1.0 + (0.3 * j_75886)))); })), off3_75889); Value dir_75892 = ({ const Value t166948[] = {h4_75890, Value(0.3)}; call(G.broad_2313, undefined, t166948, uint32_t(2)); }); double m3_75893 = ({ Value t166949 = get(K_75882, NM(202), SITE(112012)); (num(t166949) / num(add(z_75891, get(K_75882, NM(314), SITE(112013))))); }); Value x_75894 = ({ const Value t166950 = K_75882; ({ const Value t166951[] = {add(get(i_75883, NM(78), SITE(112014)), u_75888), z_75891}; invoke(t166950, NM(323), SITE(112015), t166951, uint32_t(2)); }); }); Value y_75895 = ({ const Value t166952 = K_75882; ({ const Value t166953[] = {Value(0.0), z_75891}; invoke(t166952, NM(324), SITE(112016), t166953, uint32_t(2)); }); }); Value P15_75896 = ({ const Value t166954[] = {K_75882, x_75894, y_75895, Value(m3_75893), get(T5_75884, NM(49), SITE(112017)), dir_75892}; call(G.pen5_2513, undefined, t166954, uint32_t(6)); }); Value g_75897 = get(c2_75885, NM(30), SITE(112018));
if ((less(x_75894, Value((num(get(get(K_75882, NM(113), SITE(112019)), NM(7), SITE(112020))) - (20.0 * m3_75893))), 0) || less(x_75894, add(get(K_75882, NM(327), SITE(112021)), Value((20.0 * m3_75893))), 1))) {
continue;
}
(void)({ const double t166955 = 0.9; set(c2_75885, NM(183), Value(t166955), SITE(112022)); t166955; });
(void)({ const Value t166956[] = {K_75882, x_75894, y_75895, Value((16.0 * m3_75893)), Value((2.0 * m3_75893)), Value(0.24)}; call(G.mirrorOf_2566, undefined, t166956, uint32_t(6)); });
(void)({ const Value t166957 = P15_75896; ({ const Value t166958[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t166959 = T5_75884; ({ const Value t166960[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t166959, NM(270), SITE(112023), t166960, uint32_t(1)); }); })}; invoke(t166957, NM(513), SITE(112024), t166958, uint32_t(2)); }); });
(void)({ const Value t166961 = P15_75896; ({ const Value t166962[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t166963 = T5_75884; ({ const Value t166964[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t166963, NM(270), SITE(112025), t166964, uint32_t(1)); }); }), Value(1.0)}; invoke(t166961, NM(276), SITE(112026), t166962, uint32_t(3)); }); });
(void)({ const Value t166965 = P15_75896; ({ const Value t166966[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t166967 = T5_75884; ({ const Value t166968[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t166967, NM(270), SITE(112027), t166968, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_75893)))}; invoke(t166965, NM(276), SITE(112028), t166966, uint32_t(3)); }); });
(void)({ const Value t166969 = P15_75896; ({ const Value t166970[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t166971 = T5_75884; ({ const Value t166972[] = {(truthy(j_75886) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t166971, NM(270), SITE(112029), t166972, uint32_t(1)); }); })}; invoke(t166969, NM(513), SITE(112030), t166970, uint32_t(2)); }); });
{ double e_75898 = 0.0;
for (; (e_75898 < 3.0); (e_75898 = (e_75898 + 1.0))) {
(void)({ const Value t166974 = P15_75896; ({ const Value t166975[] = {Value(((-4.0) + (e_75898 * 2.6))), Value(2.3), Value(0.28), ({ const Value t166976 = T5_75884; ({ const Value t166977[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t166976, NM(270), SITE(112031), t166977, uint32_t(1)); }); }), Value(false)}; invoke(t166974, NM(262), SITE(112032), t166975, uint32_t(5)); }); });
} }
if (less(get(get(K_75882, NM(192), SITE(112033)), NM(224), SITE(112034)), Value(0.01), 1)) {
(void)({ const Value t166978[] = {K_75882, P15_75896, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2626, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166978, uint32_t(6)); });
}
(void)({ const Value t166979 = g_75897; set(c2_75885, NM(30), t166979, SITE(112035)); t166979; });
}
} }
return undefined;
}
// dhowyard 81916
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value K_75899 = c[0]; Value i_75900 = c[1]; Value T5_75901 = c[2]; 
Value P15_75902 = ({ const Value t166980[] = {K_75899, T5_75901, ({ const Value t166981[] = {T5_75901}; call(G.flip_2630, undefined, t166981, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t166980, uint32_t(4)); }); Value wood4_75903 = ({ const Value t166982 = T5_75901; ({ const Value t166983[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t166982, NM(270), SITE(112036), t166983, uint32_t(1)); }); }); Value rib_75904 = ({ const Value t166984 = T5_75901; ({ const Value t166985[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t166984, NM(270), SITE(112037), t166985, uint32_t(1)); }); });
(void)({ const Value t166986 = P15_75902; ({ const Value t166987[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_75903}; invoke(t166986, NM(513), SITE(112038), t166987, uint32_t(2)); }); });
(void)({ const Value t166988 = P15_75902; ({ const Value t166989[] = {({ const Value t166990 = global(NM(175), SITE(112039)); ({ const Value t166991[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12263, "", 2, {}, 2))}; invoke(t166990, NM(131), SITE(112040), t166991, uint32_t(2)); }); }), rib_75904, Value(Jmax(1.2, (0.2 * num(get(T5_75901, NM(265), SITE(112041))))))}; invoke(t166988, NM(276), SITE(112042), t166989, uint32_t(3)); }); });
(void)({ const Value t166992 = P15_75902; ({ const Value t166993[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t166994[] = {K_75899, Value(0.24)}; call(G.shade6_2629, undefined, t166994, uint32_t(2)); }), Value(0.8)}; invoke(t166992, NM(276), SITE(112043), t166993, uint32_t(3)); }); });
(void)({ const Value t166995 = P15_75902; ({ const Value t166996[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t166997 = T5_75901; ({ const Value t166998[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t166997, NM(270), SITE(112044), t166998, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_75901, NM(265), SITE(112045))))))}; invoke(t166995, NM(276), SITE(112046), t166996, uint32_t(3)); }); });
(void)({ const Value t166999[] = {K_75899, ({ const Value t167000[] = {K_75899, get(i_75900, NM(137), SITE(112047))}; call(G.day10_2419, undefined, t167000, uint32_t(2)); }), Value(function(w12264, "", 0, {K_75899, i_75900}, 2))}; call(G.show_2421, undefined, t166999, uint32_t(3)); });
(void)({ Value t167001 = add(get(i_75900, NM(78), SITE(112048)), Value(17.0)); Value t167002 = add(get(i_75900, NM(139), SITE(112049)), Value(1.0)); f2757(K_75899, TX(2123), t167001, t167002, Value(11.0), Value(2.0), get(T5_75901, NM(270), SITE(112050)), undefined, undefined); });
(void)({ double t167003 = (num(get(i_75900, NM(78), SITE(112051))) - 15.0); Value t167004 = add(get(i_75900, NM(139), SITE(112052)), Value(1.0)); f2757(K_75899, TX(2123), Value(t167003), t167004, Value(9.0), Value(4.0), get(T5_75901, NM(270), SITE(112053)), undefined, undefined); });
(void)({ const Value t167005 = P15_75902; ({ const Value t167006[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_75904, Value(Jmax(1.4, (0.3 * num(get(T5_75901, NM(265), SITE(112054))))))}; invoke(t167005, NM(276), SITE(112055), t167006, uint32_t(3)); }); });
return undefined;
}
// penguins 82156
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value K_76052 = c[0]; Value q2_76053 = c[1]; Value T5_76054 = c[2]; 
double n3_76055 = (7.0 + double(i32((num(({ const Value t167514 = T5_76054; ({ const Value t167515[] = {Value(1.0)}; invoke(t167514, NM(158), SITE(112365), t167515, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_76056 = get(T5_76054, NM(182), SITE(112366));
{ double j_76057 = 0.0;
for (; (j_76057 < n3_76055); (j_76057 = (j_76057 + 1.0))) {
{
bool still12_76058 = (Jmod(j_76057, 3.0) == 0.0); double w_76059 = 0.35; double dir_76060 = (truthy(double(i32(j_76057) & i32(1.0))) ? 1.0 : (-1.0)); double off3_76061 = (still12_76058 ? 0.0 : (3.0 * std::sin(({ double t167517 = ((num(get(K_76052, NM(154), SITE(112367))) * w_76059) * 0.3); (t167517 + j_76057); })))); double go4_76062 = (still12_76058 ? dir_76060 : ((std::cos(({ double t167518 = ((num(get(K_76052, NM(154), SITE(112368))) * w_76059) * 0.3); (t167518 + j_76057); })) > 0.0) ? 1.0 : (-1.0))); Value X_76063 = add(({ Value t167519 = get(q2_76053, NM(78), SITE(112369)); add(t167519, Value(((j_76057 - (n3_76055 / 2.0)) * 1.15))); }), Value(off3_76061)); Value z_76064 = ({ Value t167520 = get(q2_76053, NM(139), SITE(112370)); add(t167520, Value((Jmod(j_76057, 3.0) * 0.8))); }); const Value t167522 = listOf(({ const Value t167521[] = {K_76052, X_76063, z_76064}; call(G.foot4_2560, undefined, t167521, uint32_t(3)); })); Value x_76065 = element(t167522, 0.0); Value y_76066 = element(t167522, 1.0); Value m3_76067 = element(t167522, 2.0); Value P15_76068 = ({ const Value t167523[] = {K_76052, x_76065, y_76066, m3_76067, get(T5_76054, NM(269), SITE(112371)), Value(go4_76062)}; call(G.pen5_2513, undefined, t167523, uint32_t(6)); }); double s2_76069 = (still12_76058 ? 0.0 : (0.06 * std::sin(({ double t167524 = (num(get(K_76052, NM(154), SITE(112372))) * 6.0); (t167524 + j_76057); }))));
(void)({ const double t167525 = 0.7; set(get(K_76052, NM(160), SITE(112373)), NM(183), Value(t167525), SITE(112374)); t167525; });
(void)({ const Value t167526 = P15_76068; ({ const Value t167527[] = {listed({listed({Value(((-0.13) + s2_76069)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_76069)), Value(0.5)}), listed({Value((0.0 + s2_76069)), Value(0.62), Value((0.08 + s2_76069)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_76069)), Value(0.02)})}), ({ const Value t167528[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_76056, undefined, t167528, uint32_t(1)); })}; invoke(t167526, NM(513), SITE(112375), t167527, uint32_t(2)); }); });
(void)({ const Value t167529 = P15_76068; ({ const Value t167530[] = {listed({listed({Value((0.02 + s2_76069)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_76069)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_76069)), Value(0.05)})}), ({ const Value t167531[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_76056, undefined, t167531, uint32_t(1)); }), Value(false)}; invoke(t167529, NM(513), SITE(112376), t167530, uint32_t(3)); }); });
(void)({ const Value t167532 = P15_76068; ({ const Value t167533[] = {listed({listed({Value((0.08 + s2_76069)), Value(0.53)}), listed({Value((0.2 + s2_76069)), Value(0.5)}), listed({Value((0.08 + s2_76069)), Value(0.48)})}), ({ const Value t167534[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_76056, undefined, t167534, uint32_t(1)); }), Value(false)}; invoke(t167532, NM(275), SITE(112377), t167533, uint32_t(3)); }); });
(void)({ const Value t167535 = P15_76068; ({ const Value t167536[] = {listed({listed({listed({Value(((-0.1) + s2_76069)), Value(0.4)}), listed({Value(((-0.2) + s2_76069)), Value(0.2)})})}), ({ const Value t167537[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_76056, undefined, t167537, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_76067))))}; invoke(t167535, NM(276), SITE(112378), t167536, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 82399
Value w12318(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_76253 = c.fn->held_()[0]; const Value wet7_76254 = c.fn->held_()[1]; const Value most2_76255 = c.fn->held_()[2];  Value d_76256 = c[0]; 
return ({ const Value t168022[] = {dry6_76253, wet7_76254, Value((num(({ const Value t168023[] = {d_76256}; call(G.green2_2661, undefined, t168023, uint32_t(1)); })) * num(most2_76255)))}; call(G.rgb6_2662, undefined, t168022, uint32_t(3)); });
}
// night4 82401
Value w12320(const Call& c) { (void)c;     Value e_76258 = c[0]; 
return Value(less(get(e_76258, NM(224), SITE(112721)), Value(0.75), 1));
}
// function 84031
Value w12432(const Call& c) { (void)c;     const Value t168640 = listOf(c[0]); Value k_76565 = element(t168640, 0.0); Value f3_76566 = element(t168640, 1.0); 
return listed({k_76565, Value(function(w12433, "", 1, {f3_76566}, 2))});
}
// slashpine 85141
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76871 = c[0]; 
Value bark2_76872 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_76873 = listed({bark2_76872}); double n3_76874 = 8.0;
{ double i_76876 = 0.0;
for (; (i_76876 < n3_76874); (i_76876 = (i_76876 + 1.0))) {
{
double u_76877 = (i_76876 / (n3_76874 - 1.0)); double y_76878 = (0.58 + (0.38 * u_76877)); double d_76879 = (truthy(double(i32(i_76876) & i32(1.0))) ? 1.0 : (-1.0)); double w_76880 = ((0.17 - (0.11 * u_76877)) * (0.6 + (0.6 * num(({ const Value t169187[] = {s2_76871, Value(i_76876)}; call(G.hash_260, undefined, t169187, uint32_t(2)); })))));
(void)({ const Value t169188 = m3_76873; ({ const Value t169189[] = {({ const Value t169190[] = {Value(0.0), Value((y_76878 - 0.03)), Value(((d_76879 * w_76880) * 0.8)), Value((y_76878 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2524, undefined, t169190, uint32_t(6)); })}; invoke(t169188, NM(2), SITE(113342), t169189, uint32_t(1)); }); });
(void)({ const Value t169191 = m3_76873; ({ const Value t169192[] = {({ const Value t169193[] = {Value(({ double t169194 = (num(s2_76871) * 17.0); (t169194 + i_76876); })), Value((d_76879 * w_76880)), Value((y_76878 + 0.03)), Value((0.085 - (0.03 * u_76877))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t169193, uint32_t(7)); })}; invoke(t169191, NM(2), SITE(113343), t169192, uint32_t(1)); }); });
}
} }
(void)({ const Value t169195 = m3_76873; ({ const Value t169196[] = {({ const Value t169197[] = {Value((num(s2_76871) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t169197, uint32_t(7)); })}; invoke(t169195, NM(2), SITE(113344), t169196, uint32_t(1)); }); });
Value g_76875 = ({ const Value t169198[] = {m3_76873}; call(G.many3_2523, undefined, t169198, uint32_t(1)); });
(void)({ const Value t169199 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_76875, NM(230), t169199, SITE(113345)); t169199; });
(void)({ const double t169200 = 16.0; set(g_76875, NM(1459), Value(t169200), SITE(113346)); t169200; });
(void)({ const Value t169201 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_76875, NM(363), t169201, SITE(113347)); t169201; });
return g_76875;
}
// function 86318
Value w12607(const Call& c) { (void)c;   const Value time_77458 = c.fn->held_()[0]; const double R5_77466 = num(c.fn->held_()[1]);  Value __77476 = c[0]; Value e_77477 = c[1]; 
double a2_77478 = ({ double t171163 = ((num(e_77477) / 8.0) * M_PI); (t171163 + (num(time_77458) * 0.06)); });
return listed({listed({Value((50.0 - (R5_77466 * std::cos(a2_77478)))), Value((27.0 - (R5_77466 * std::sin(a2_77478))))}), listed({Value((50.0 + (R5_77466 * std::cos(a2_77478)))), Value((27.0 + (R5_77466 * std::sin(a2_77478))))})});
}
// function 87593
Value w12730(const Call& c) { (void)c;   const Value k_78257 = c.fn->held_()[0];  Value q2_78258 = c[0]; 
return Value((truthy(element(q2_78258, k_78257)) ? 1.0 : 0.0));
}
// function 88817
Value w12802(const Call& c) { (void)c;     const Value t174905 = listOf(c[0]); Value x_78775 = element(t174905, 0.0); Value y_78776 = element(t174905, 1.0); 
return listed({x_78775, Value((num(y_78776) - 3.0))});
}
// function 88848
Value w12806(const Call& c) { (void)c;     Value x_78798 = c[0]; 
return listed({listed({x_78798, Value(3.0)}), listed({x_78798, Value((less(x_78798, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// species 90143
Value w12935(const Call& c) { (void)c;     Value r_79518 = c[0]; 
return (less(r_79518, Value(0.36), 0) ? listed({TX(2123), Value(6.0), Value(11.0)}) : (less(r_79518, Value(0.7), 0) ? listed({TX(8579), Value(3.0), Value(5.5)}) : (less(r_79518, Value(0.86), 0) ? listed({TX(2170), Value(2.0), Value(4.0)}) : listed({TX(2134), Value(5.0), Value(8.0)}))));
}
// terrace 91554
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79860 = c[0]; Value w_79861 = c[1]; Value h4_79862 = c[2]; Value sd_79863 = c[3]; 
Value st4_79865 = ({ Value t177582 = G.STONE3_2969; element(t177582, Jmod(num(add(sd_79863, Value(2.0))), 5.0)); }); double n3_79866 = Jmax(3.0, Jround((num(h4_79862) / 9.0))); double side7_79867 = (less(f13051(1.0, sd_79863), Value(0.33), 0) ? 0.0 : (less(f13051(1.0, sd_79863), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_79869 = 0.0;
for (; (i_79869 < n3_79866); (i_79869 = (i_79869 + 1.0))) {
{
double u_79870 = (i_79869 / n3_79866); double W9_79871 = (num(w_79861) * (1.0 - (0.74 * Jpow(u_79870, 1.1)))); double x_79872 = ((side7_79867 * (num(w_79861) - W9_79871)) * 0.42); double y_79873 = (num(h4_79862) * u_79870); double hh_79874 = (num(h4_79862) / n3_79866);
(void)({ const Value t177584 = B13_79860; ({ const Value t177585[] = {Value((x_79872 - (W9_79871 / 2.0))), Value(y_79873), Value(W9_79871), Value(hh_79874), (truthy(double(i32(i_79869) & i32(1.0))) ? ({ const Value t177586[] = {st4_79865, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2961, undefined, t177586, uint32_t(3)); }) : st4_79865), Value(0.26)}; invoke(t177584, NM(113), SITE(118263), t177585, uint32_t(6)); }); });
(void)({ const Value t177587 = B13_79860; ({ const Value t177588[] = {Value(((x_79872 - (W9_79871 / 2.0)) + 1.0)), Value(((x_79872 + (W9_79871 / 2.0)) - 1.0)), Value((y_79873 + 0.6)), Value(((y_79873 + hh_79874) - 0.4)), Value(3.0), Value((hh_79874 / Jmax(1.0, Jround((hh_79874 / 3.6))))), Value(0.74), Value(0.56), add(sd_79863, Value((i_79869 * 7.0))), Value(0.6)}; invoke(t177587, NM(1643), SITE(118264), t177588, uint32_t(10)); }); });
(void)({ const Value t177589 = B13_79860; ({ const Value t177590[] = {Value((x_79872 - (W9_79871 / 2.0))), Value(((y_79873 + hh_79874) - 0.2)), Value(W9_79871), Value(1.5), add(sd_79863, Value(i_79869)), Value(0.8)}; invoke(t177589, NM(72), SITE(118265), t177590, uint32_t(6)); }); });
}
} }
return undefined;
}
// charOf 91806
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value w_80056 = c[0]; Value t_80057 = c[1]; 
return ({ const Value t177939 = t_80057; Value t177938 = get(t177939, NM(3123), SITE(118395)); if (!truthy(t177938)) { t177938 = element(({ Value t177947 = ({ const Value t177942 = ({ const Value t177940 = G.CHARS_2984; ({ const Value t177941[] = {Value(function(w13078, "", 2, {w_80056}, 2))}; invoke(t177940, NM(16), SITE(118397), t177941, uint32_t(1)); }); }); ({ const Value t177943[] = {Value(function(w13079, "", 2, {}, 2))}; invoke(t177942, NM(68), SITE(118398), t177943, uint32_t(1)); }); }); element(t177947, Jmod(num(get(({ const Value t177944 = w_80056; ({ const Value t177945[] = {Value((num(({ Value t177946 = get(t_80057, NM(78), SITE(118399)); add(t177946, get(t_80057, NM(76), SITE(118400))); })) / 2.0))}; invoke(t177944, NM(118), SITE(118401), t177945, uint32_t(1)); }); }), NM(50), SITE(118402))), 6.0)); }), 1.0); set(t177939, NM(3123), t177938, SITE(118396)); } t177938; });
}
// stall 92077
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80241 = c[0]; Value w_80242 = c[1]; Value h4_80243 = c[2]; Value sd_80244 = c[3]; 
Value A3_80245 = ({ Value t178346 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t178346, Jmod(num(sd_80244), 5.0)); });
for (Walk t178347(listed({Value((-1.55)), Value(1.5)})); t178347.next();) { Value x_80246 = t178347.now();
(void)({ const Value t178348 = B13_80241; ({ const Value t178349[] = {x_80246, Value(0.0), Value(0.07), Value(2.6), G.POST2_3002}; invoke(t178348, NM(113), SITE(118562), t178349, uint32_t(5)); }); });
}
(void)({ const Value t178350 = B13_80241; ({ const Value t178351[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t178350, NM(113), SITE(118563), t178351, uint32_t(5)); }); });
{ double r_80247 = 0.0;
for (; (r_80247 < 2.0); (r_80247 = (r_80247 + 1.0))) {
{ double i_80248 = 0.0;
for (; (i_80248 < 12.0); (i_80248 = (i_80248 + 1.0))) {
(void)({ const Value t178354 = B13_80241; ({ const Value t178355[] = {Value(({ double t178356 = ((-1.5) + (i_80248 * 0.27)); (t178356 + (r_80247 * 0.1)); })), Value((1.13 + (r_80247 * 0.15))), Value(0.13), ({ const Value t178357[] = {B13_80241, ((Jmod(num(sd_80244), 5.0) == 3.0) ? ({ Value t178358 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t178358, double(i32(i_80248) & i32(3.0))); }) : ({ Value t178360 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t178360, double(i32(num(add(Value(({ double t178359 = std::floor((i_80248 / 3.0)); (t178359 + r_80247); })), sd_80244))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2988, undefined, t178357, uint32_t(3)); })}; invoke(t178354, NM(262), SITE(118564), t178355, uint32_t(4)); }); });
} }
} }
{ double e_80249 = 0.0;
for (; (e_80249 < 8.0); (e_80249 = (e_80249 + 1.0))) {
(void)({ const Value t178362 = B13_80241; ({ const Value t178363[] = {listed({listed({Value(((-1.6) + (e_80249 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_80249 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_80249 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_80249 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_80249) & i32(1.0))) ? A3_80245 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t178362, NM(275), SITE(118565), t178363, uint32_t(3)); }); });
} }
if (truthy(get(B13_80241, NM(146), SITE(118566)))) {
{
(void)({ const Value t178364 = B13_80241; ({ const Value t178365[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_2962}; invoke(t178364, NM(262), SITE(118567), t178365, uint32_t(4)); }); });
(void)({ const Value t178366 = B13_80241; ({ const Value t178367[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_2962, Value(0.6)}; invoke(t178366, NM(240), SITE(118568), t178367, uint32_t(5)); }); });
}
}
return undefined;
}
// matOf 96728
Value w13385(const Call& c) { (void)c;     Value K_81382 = c[0]; Value T5_81383 = c[1]; 
Value f3_81384 = Value(function(w13386, "f3", 1, {T5_81383}, 2));
(void)({ const Value t181223 = Value(function(w13387, "", 1, {K_81382}, 2)); set(f3_81384, NM(1664), t181223, SITE(120305)); t181223; });
return f3_81384;
}
// function 96988
Value w13410(const Call& c) { (void)c;   const Value A3_81545 = c.fn->held_()[0]; const Value B13_81546 = c.fn->held_()[1];  Value __81551 = c[0]; Value e_81552 = c[1]; 
return f13409(Value((num(e_81552) / 16.0)), A3_81545, B13_81546);
}
// y 98575
Value f13560(Value q2_82352, Value P15_82331, Value hz_82346, double k_82345) { 
Value Y_82353 = ({ const Value t183236 = P15_82331; ({ const Value t183237[] = {q2_82352}; invoke(t183236, NM(271), SITE(121381), t183237, uint32_t(1)); }); });
return listed({Y_82353, add(hz_82346, Value(((num(Y_82353) - num(hz_82346)) * k_82345)))});
}
// park3 100072
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K_82627 = c[0]; Value X_82628 = c[1]; Value z_82629 = c[2]; Value k_82630 = c[3]; Value dir_82631 = c[4]; Value seed2_82632 = c[5]; 
Value P15_82633 = get(get(get(get(K_82627, NM(150), SITE(121561)), NM(79), SITE(121562)), NM(748), SITE(121563)), NM(297), SITE(121564)); Value H6_82634 = (less(z_82629, Value(52.0), 0) ? get(get(K_82627, NM(150), SITE(121565)), NM(42), SITE(121566)) : Value(function(w13618, "", 1, {K_82627, z_82629}, 2)));
(void)({ const Value t183648 = K_82627; ({ const Value t183649[] = {made(SHAPE(505), {k_82630, add(Value(900.0), ({ const Value t183650[] = {seed2_82632, Value(500.0)}; call(G.mod2_3296, undefined, t183650, uint32_t(2)); })), X_82628, dir_82631, Value(0.0), ({ const Value t183655 = ({ const Value t183654 = ({ Value t183652; t183652 = ({ const Value t183653 = get(get(get(K_82627, NM(150), SITE(121567)), NM(79), SITE(121568)), NM(3148), SITE(121569)); if (t183653.none()) goto L183651; element(t183653, k_82630); }); L183651: t183652; }); truthy(t183654) ? t183654 : element(made(SHAPE(1967), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_82630); }); truthy(t183655) ? t183655 : Value(4.4); }), element(P15_82633, ({ const Value t183656[] = {Value((num(seed2_82632) * 7.0)), lengthOf(P15_82633, SITE(121570))}; call(G.mod2_3296, undefined, t183656, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_82629, H6_82634}; invoke(t183648, NM(1513), SITE(121571), t183649, uint32_t(3)); }); });
return undefined;
}
// waterfall 101035
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value K_82922 = c[0]; Value i_82923 = c[1]; Value T5_82924 = c[2]; 
Value P15_82925 = ({ const Value t184407[] = {K_82922, T5_82924}; call(G.at7_3349, undefined, t184407, uint32_t(2)); }); const Value t184408 = K_82922; needObject(t184408); Value c2_82926 = get(t184408, NM(160), SITE(121969)); Value L3_82927 = get(t184408, NM(192), SITE(121970)); Value q2_82928 = get(T5_82924, NM(270), SITE(121971)); double H6_82929 = (34.0 + (26.0 * num(({ const Value t184409 = T5_82924; ({ const Value t184410[] = {Value(1.0)}; invoke(t184409, NM(158), SITE(121972), t184410, uint32_t(1)); }); })))); double W9_82930 = (5.0 + (4.0 * num(({ const Value t184411 = T5_82924; ({ const Value t184412[] = {Value(2.0)}; invoke(t184411, NM(158), SITE(121973), t184412, uint32_t(1)); }); })))); Value white2_82931 = ({ const Value t184413 = K_82922; ({ const Value t184414[] = {({ const Value t184415 = K_82922; ({ const Value t184416[] = {get(i_82923, NM(139), SITE(121974)), ({ const Value t184417 = get(K_82922, NM(192), SITE(121975)); ({ const Value t184418[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t184417, NM(297), SITE(121976), t184418, uint32_t(1)); }); })}; invoke(t184415, NM(313), SITE(121977), t184416, uint32_t(2)); }); }), Value(0.92)}; invoke(t184413, NM(263), SITE(121978), t184414, uint32_t(2)); }); });
(void)({ const Value t184419 = P15_82925; ({ const Value t184420[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_82929 * 0.3)), Value((-40.0)), Value((H6_82929 * 0.62))}), listed({Value((-20.0)), Value((H6_82929 * 1.16)), Value((-4.0)), Value((H6_82929 * 1.12))}), listed({Value(16.0), Value((H6_82929 * 1.2)), Value(40.0), Value((H6_82929 * 0.6))}), listed({Value(54.0), Value((H6_82929 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t184421[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_82928, undefined, t184421, uint32_t(1)); })}; invoke(t184419, NM(513), SITE(121979), t184420, uint32_t(2)); }); });
{ double e_82933 = 0.0;
for (; (e_82933 < 26.0); (e_82933 = (e_82933 + 1.0))) {
{
double x_82934 = ((-66.0) + (e_82933 * 5.3));
if ((std::fabs(x_82934) > 17.0)) {
(void)({ const Value t184423[] = {K_82922, P15_82925, Value(x_82934), Value((10.0 + (7.0 * num(({ const Value t184424 = T5_82924; ({ const Value t184425[] = {Value((60.0 + e_82933))}; invoke(t184424, NM(158), SITE(121980), t184425, uint32_t(1)); }); }))))), (truthy(Jmod(e_82933, 3.0)) ? TX(2401) : TX(8728)), ({ const Value t184426[] = {({ Value t184427 = get(i_82923, NM(137), SITE(121981)); add(t184427, Value(e_82933)); }), Value(6.0)}; call(G.mod2_3296, undefined, t184426, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_82929 * 1.02) * std::exp((-Jpow((x_82934 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t184428 = T5_82924; ({ const Value t184429[] = {Value((90.0 + e_82933))}; invoke(t184428, NM(158), SITE(121982), t184429, uint32_t(1)); }); }))))))}; call(G.grow2_3283, undefined, t184423, uint32_t(8)); });
}
}
} }
(void)({ const Value t184430 = P15_82925; ({ const Value t184431[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_82929 * 0.4))}), listed({Value((-12.0)), Value((H6_82929 * 0.8))}), listed({Value((-6.0)), Value((H6_82929 + 3.0))}), listed({Value(7.0), Value((H6_82929 + 4.0))}), listed({Value(14.0), Value((H6_82929 * 0.82))}), listed({Value(17.0), Value((H6_82929 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t184432[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_82928, undefined, t184432, uint32_t(1)); })}; invoke(t184430, NM(275), SITE(121983), t184431, uint32_t(2)); }); });
(void)({ const Value t184433 = P15_82925; ({ const Value t184434[] = {listed({listed({listed({Value((-12.0)), Value((H6_82929 * 0.7))}), listed({Value((-9.0)), Value((H6_82929 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_82929 * 0.74))}), listed({Value(10.0), Value((H6_82929 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_82929 * 0.4))}), listed({Value((-12.0)), Value((H6_82929 * 0.2))})})}), ({ const Value t184435[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_82928, undefined, t184435, uint32_t(1)); }), Value(1.0)}; invoke(t184433, NM(276), SITE(121984), t184434, uint32_t(3)); }); });
(void)({ const Value t184436 = P15_82925; ({ const Value t184437[] = {listed({listed({Value(((-W9_82930) / 2.0)), Value(H6_82929)}), listed({Value((W9_82930 / 2.0)), Value(H6_82929)}), listed({Value((W9_82930 * 0.62)), Value((H6_82929 * 0.5))}), listed({Value((W9_82930 * 0.8)), Value(0.0)}), listed({Value(((-W9_82930) * 0.8)), Value(0.0)}), listed({Value(((-W9_82930) * 0.56)), Value((H6_82929 * 0.5))})}), white2_82931, Value(false)}; invoke(t184436, NM(275), SITE(121985), t184437, uint32_t(3)); }); });
Value l_82932 = Value(array());
{ double e_82935 = 0.0;
for (; (e_82935 < 16.0); (e_82935 = (e_82935 + 1.0))) {
{
Value u_82936 = ({ Value t184439 = get(K_82922, NM(154), SITE(121986)); double t184440 = e_82935; f61(t184439, 0.5, t184440, Value(16.0), get(i_82923, NM(137), SITE(121987))); }); double x_82937 = (((num(({ const Value t184441 = T5_82924; ({ const Value t184442[] = {Value((20.0 + e_82935))}; invoke(t184441, NM(158), SITE(121988), t184442, uint32_t(1)); }); })) - 0.5) * W9_82930) * 1.1);
(void)({ const Value t184443 = l_82932; ({ const Value t184444[] = {listed({listed({Value(x_82937), Value((H6_82929 * (1.0 - num(u_82936))))}), listed({Value((x_82937 * 1.05)), Value(Jmax(0.0, ((H6_82929 * (1.0 - num(u_82936))) - 4.0)))})})}; invoke(t184443, NM(2), SITE(121989), t184444, uint32_t(1)); }); });
}
} }
(void)({ const Value t184445 = P15_82925; ({ const Value t184446[] = {l_82932, ({ const Value t184447 = K_82922; ({ const Value t184448[] = {({ const Value t184449 = K_82922; ({ const Value t184450[] = {get(i_82923, NM(139), SITE(121990)), ({ const Value t184451 = get(K_82922, NM(192), SITE(121991)); ({ const Value t184452[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t184451, NM(297), SITE(121992), t184452, uint32_t(1)); }); })}; invoke(t184449, NM(313), SITE(121993), t184450, uint32_t(2)); }); }), Value(0.7)}; invoke(t184447, NM(263), SITE(121994), t184448, uint32_t(2)); }); }), Value(1.0)}; invoke(t184445, NM(276), SITE(121995), t184446, uint32_t(3)); }); });
(void)({ const Value t184453[] = {K_82922, P15_82925, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_82923, NM(137), SITE(121996))}; call(G.steam_3291, undefined, t184453, uint32_t(8)); });
{ double e_82938 = 0.0;
for (; (e_82938 < 10.0); (e_82938 = (e_82938 + 1.0))) {
{
double x_82939 = ((e_82938 < 5.0) ? ((-26.0) + (e_82938 * 4.0)) : (10.0 + ((e_82938 - 5.0) * 4.0)));
(void)({ const Value t184455[] = {K_82922, P15_82925, Value(x_82939), Value((8.0 + (6.0 * num(({ const Value t184456 = T5_82924; ({ const Value t184457[] = {Value((40.0 + e_82938))}; invoke(t184456, NM(158), SITE(121997), t184457, uint32_t(1)); }); }))))), (truthy(Jmod(e_82938, 3.0)) ? TX(2401) : TX(2365)), ({ const Value t184458[] = {({ Value t184459 = get(i_82923, NM(137), SITE(121998)); add(t184459, Value(e_82938)); }), Value(6.0)}; call(G.mod2_3296, undefined, t184458, uint32_t(2)); }), null, Value((H6_82929 * (0.1 + (0.72 * ((e_82938 < 5.0) ? (e_82938 / 5.0) : (1.0 - ((e_82938 - 5.0) / 5.0)))))))}; call(G.grow2_3283, undefined, t184455, uint32_t(8)); });
}
} }
if (less(({ const Value t184460 = T5_82924; ({ const Value t184461[] = {Value(5.0)}; invoke(t184460, NM(158), SITE(121999), t184461, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t184462[] = {K_82922, P15_82925, Value(((-W9_82930) - 6.0)), Value(4.0), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t184462, uint32_t(6)); });
}
}
return undefined;
}
// trawlers 101336
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K_83140 = c[0]; Value i_83141 = c[1]; Value T5_83142 = c[2]; 
{ double e_83143 = 0.0;
for (; (e_83143 < 3.0); (e_83143 = (e_83143 + 1.0))) {
{
const Value t185107 = listOf((truthy(get(K_83140, NM(553), SITE(122336))) ? listed({Value(((e_83143 * 46.0) - 46.0)), Value(((-60.0) * e_83143)), Value((truthy(double(i32(e_83143) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t185102[] = {({ Value t185106 = ({ Value t185103 = get(K_83140, NM(154), SITE(122334)); add(t185103, Value((260.0 * e_83143))); }); add(t185106, Value((300.0 * num(({ const Value t185104 = T5_83142; ({ const Value t185105[] = {Value(e_83143)}; invoke(t185104, NM(158), SITE(122335), t185105, uint32_t(1)); }); }))))); }), Value((3.0 + e_83143)), Value(600.0), Value(60.0)}; call(G.lap_2311, undefined, t185102, uint32_t(4)); }))); Value u_83144 = element(t185107, 0.0); Value off3_83145 = element(t185107, 1.0); Value h4_83146 = element(t185107, 2.0); Value z_83147 = add(({ Value t185108 = get(i_83141, NM(139), SITE(122337)); add(t185108, Value((60.0 * e_83143))); }), off3_83145); Value P15_83148 = ({ const Value t185109[] = {K_83140, ({ const Value t185110 = K_83140; ({ const Value t185111[] = {add(get(i_83141, NM(78), SITE(122338)), u_83144), z_83147}; invoke(t185110, NM(323), SITE(122339), t185111, uint32_t(2)); }); }), Value(({ Value t185116 = ({ const Value t185112 = K_83140; ({ const Value t185113[] = {Value(0.0), z_83147}; invoke(t185112, NM(324), SITE(122340), t185113, uint32_t(2)); }); }); (num(t185116) - ({ double t185115 = (0.3 * std::sin(({ double t185114 = (num(get(K_83140, NM(154), SITE(122341))) * 0.7); (t185114 + e_83143); }))); (t185115 * num(get(T5_83142, NM(265), SITE(122342)))); })); })), Value((({ Value t185117 = get(K_83140, NM(202), SITE(122343)); (num(t185117) / num(add(z_83147, get(K_83140, NM(314), SITE(122344))))); }) * 1.5)), get(T5_83142, NM(49), SITE(122345)), ({ const Value t185118[] = {h4_83146, Value(0.3)}; call(G.broad_2313, undefined, t185118, uint32_t(2)); })}; call(G.pen6_3233, undefined, t185109, uint32_t(6)); });
(void)({ const Value t185119[] = {K_83140, P15_83148, ({ double t185120 = e_83143; add(Value(t185120), get(i_83141, NM(137), SITE(122346))); }), get(T5_83142, NM(270), SITE(122347))}; call(G.boat3_3369, undefined, t185119, uint32_t(4)); });
}
} }
return undefined;
}
// steamfield 101474
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value K_83235 = c[0]; Value i_83236 = c[1]; Value T5_83237 = c[2]; 
Value P15_83238 = ({ const Value t185447[] = {K_83235, T5_83237}; call(G.at7_3349, undefined, t185447, uint32_t(2)); }); Value f3_83239 = ({ const Value t185448[] = {K_83235}; call(G.near6_2510, undefined, t185448, uint32_t(1)); }); Value s2_83240 = get(i_83236, NM(137), SITE(122505));
(void)({ const Value t185449 = P15_83238; ({ const Value t185450[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t185451[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_83239, undefined, t185451, uint32_t(1)); })}; invoke(t185449, NM(275), SITE(122506), t185450, uint32_t(2)); }); });
{ double e_83241 = 0.0;
for (; (e_83241 < 8.0); (e_83241 = (e_83241 + 1.0))) {
{
double a2_83242 = ((-18.0) + (e_83241 * 5.0));
(void)({ const Value t185453 = P15_83238; ({ const Value t185454[] = {Value(a2_83242), Value(0.5), Value(4.2), Value(0.5), ({ const Value t185455[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_83239, undefined, t185455, uint32_t(1)); })}; invoke(t185453, NM(113), SITE(122507), t185454, uint32_t(5)); }); });
(void)({ const Value t185456 = P15_83238; ({ const Value t185457[] = {Value((a2_83242 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t185458 = K_83235; ({ const Value t185459[] = {({ const Value t185460 = K_83235; ({ const Value t185461[] = {get(get(K_83235, NM(192), SITE(122508)), NM(303), SITE(122509)), ({ const Value t185462 = get(K_83235, NM(192), SITE(122510)); ({ const Value t185463[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t185462, NM(297), SITE(122511), t185463, uint32_t(1)); }); }), Value(0.5)}; invoke(t185460, NM(264), SITE(122512), t185461, uint32_t(3)); }); })}; invoke(t185458, NM(263), SITE(122513), t185459, uint32_t(1)); }); }), Value(false)}; invoke(t185456, NM(113), SITE(122514), t185457, uint32_t(6)); }); });
}
} }
{ double e_83243 = 0.0;
for (; (e_83243 < 6.0); (e_83243 = (e_83243 + 1.0))) {
(void)({ const Value t185465[] = {K_83235, P15_83238, Value(((-17.0) + (e_83243 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_83240, Value((e_83243 * 3.0)))}; call(G.steam_3291, undefined, t185465, uint32_t(8)); });
} }
(void)({ const Value t185466 = P15_83238; ({ const Value t185467[] = {({ Arr* t185468 = array(3); t185468->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t185468->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t185468, ({ const Value t185469 = global(NM(175), SITE(122515)); ({ const Value t185470[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13695, "", 2, {}, 2))}; invoke(t185469, NM(131), SITE(122516), t185470, uint32_t(2)); }); })); Value{t185468}; }), ({ const Value t185471[] = {element(G.WOOD4_3338, 0.0)}; call(f3_83239, undefined, t185471, uint32_t(1)); }), Value(1.3)}; invoke(t185466, NM(276), SITE(122517), t185467, uint32_t(3)); }); });
for (Walk t185472(listed({Value((-23.0)), Value(23.0)})); t185472.next();) { Value a2_83246 = t185472.now();
(void)({ const Value t185473[] = {K_83235, P15_83238, a2_83246, Value(2.2)}; call(G.lantern_3343, undefined, t185473, uint32_t(4)); });
}
(void)({ const Value t185474[] = {K_83235, P15_83238, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8790), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3248, undefined, t185474, uint32_t(9)); });
(void)({ const Value t185475 = P15_83238; ({ const Value t185476[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t185477[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83239, undefined, t185477, uint32_t(1)); }), Value(1.6)}; invoke(t185475, NM(276), SITE(122518), t185476, uint32_t(3)); }); });
if (less(({ const Value t185478[] = {K_83235}; call(G.eve3_3242, undefined, t185478, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185479[] = {K_83235, P15_83238, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3247, undefined, t185479, uint32_t(8)); });
}
(void)({ const Value t185480[] = {K_83235, get(i_83236, NM(78), SITE(122519)), Value((num(get(i_83236, NM(139), SITE(122520))) - 1.0)), Value(5.0), s2_83240, Value(34.0), made(SHAPE(207), {TX(8791), TX(8791)})}; call(G.crowd_3351, undefined, t185480, uint32_t(7)); });
return undefined;
}
// rgbOf 101869
Value f13723(Value q2_83453) { 
return ({ const Value t185964 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185965[] = {Value(function(w13724, "", 1, {q2_83453}, 2))}; invoke(t185964, NM(16), SITE(122777), t185965, uint32_t(1)); }); });
}
// salarymen 102334
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K_83793 = c[0]; Value q2_83794 = c[1]; Value T5_83795 = c[2]; 
bool eve6_83796 = less(({ const Value t186936[] = {K_83793}; call(G.hourOf_3231, undefined, t186936, uint32_t(1)); }), Value(18.0), 1); double n3_83797 = 3.0;
{ double j_83798 = 0.0;
for (; (j_83798 < n3_83797); (j_83798 = (j_83798 + 1.0))) {
{
double s2_83799 = ({ double t186938 = (num(get(q2_83794, NM(141), SITE(123324))) * 5.0); (t186938 + j_83798); }); double dir_83800 = (less(({ const Value t186939 = T5_83795; ({ const Value t186940[] = {Value(1.0)}; invoke(t186939, NM(158), SITE(123325), t186940, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186945 = listOf(({ const Value t186941[] = {get(K_83793, NM(154), SITE(123326)), Value((eve6_83796 ? 1.0 : 1.5)), Value(50.0), Value(({ double t186944 = (num(({ const Value t186942 = T5_83795; ({ const Value t186943[] = {Value(2.0)}; invoke(t186942, NM(158), SITE(123327), t186943, uint32_t(1)); }); })) * 50.0); (t186944 + (j_83798 * (eve6_83796 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3293, undefined, t186941, uint32_t(5)); })); Value u_83801 = element(t186945, 0.0); Value a2_83802 = element(t186945, 1.0); Value g_83803 = get(get(K_83793, NM(160), SITE(123328)), NM(30), SITE(123329));
if (less(a2_83802, Value(0.02), 0)) {
continue;
}
(void)({ Value t186947 = get(K_83793, NM(160), SITE(123330)); ({ const double t186946 = (num(g_83803) * num(a2_83802)); set(t186947, NM(30), Value(t186946), SITE(123331)); t186946; }); });
Value X_83804 = ({ Value t186948 = get(q2_83794, NM(78), SITE(123332)); add(t186948, Value((dir_83800 * num(u_83801)))); });
(void)({ const Value t186949 = K_83793; ({ const Value t186950[] = {X_83804, ({ Value t186951 = get(q2_83794, NM(139), SITE(123333)); add(t186951, Value((0.2 * j_83798))); }), ({ Obj* t186952 = object(5); copyInto(t186952, ({ const Value t186953 = K_83793; ({ const Value t186954[] = {Value(s2_83799)}; invoke(t186953, NM(379), SITE(123334), t186954, uint32_t(1)); }); })); t186952->put(NM(92), ({ Value t186955 = listed({TX(8832), TX(8833), TX(8834)}); element(t186955, j_83798); })); t186952->put(NM(98), ({ Value t186956 = listed({TX(8832), TX(8833), TX(8834)}); element(t186956, j_83798); })); t186952->put(NM(145), Value(dir_83800)); t186952->put(NM(142), ({ Value t186958 = ({ const Value t186957[] = {u_83801}; call(G.step3_3393, undefined, t186957, uint32_t(1)); }); add(t186958, Value(j_83798)); })); Value{t186952}; })}; invoke(t186949, NM(157), SITE(123335), t186950, uint32_t(3)); }); });
Value P15_83805 = ({ const Value t186959[] = {K_83793, ({ const Value t186960 = K_83793; ({ const Value t186961[] = {X_83804, get(q2_83794, NM(139), SITE(123336))}; invoke(t186960, NM(323), SITE(123337), t186961, uint32_t(2)); }); }), ({ const Value t186962 = K_83793; ({ const Value t186963[] = {({ const Value t186964 = get(K_83793, NM(150), SITE(123338)); ({ const Value t186965[] = {X_83804}; invoke(t186964, NM(42), SITE(123339), t186965, uint32_t(1)); }); }), get(q2_83794, NM(139), SITE(123340))}; invoke(t186962, NM(324), SITE(123341), t186963, uint32_t(2)); }); }), get(T5_83795, NM(265), SITE(123342)), null, Value(dir_83800)}; call(G.pen6_3233, undefined, t186959, uint32_t(6)); });
(void)({ const Value t186966 = P15_83805; ({ const Value t186967[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t186969 = ({ const Value t186968[] = {K_83793}; call(G.near6_2510, undefined, t186968, uint32_t(1)); }); ({ const Value t186970[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t186969, undefined, t186970, uint32_t(1)); }); }), Value(false)}; invoke(t186966, NM(113), SITE(123343), t186967, uint32_t(6)); }); });
(void)({ const Value t186971 = g_83803; set(get(K_83793, NM(160), SITE(123344)), NM(30), t186971, SITE(123345)); t186971; });
}
} }
return undefined;
}
// yen 103138
Value f13867(Value q2_84338) { 
return Value(toStr(Value(Jround((num(q2_84338) * 100.0)))));
}
// mixc5 104743
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84846 = c[0]; Value b_84847 = c[1]; Value t_84848 = c[2]; 
return listed({({ const Value t189343[] = {element(a2_84846, 0.0), element(b_84847, 0.0), t_84848}; call(G.mix3_257, undefined, t189343, uint32_t(3)); }), ({ const Value t189344[] = {element(a2_84846, 1.0), element(b_84847, 1.0), t_84848}; call(G.mix3_257, undefined, t189344, uint32_t(3)); }), ({ const Value t189345[] = {element(a2_84846, 2.0), element(b_84847, 2.0), t_84848}; call(G.mix3_257, undefined, t189345, uint32_t(3)); })});
}
// at15 105984
Value f14058(Value v_85129, Value d_85130, Value a2_85113, Value m3_85115, Value W9_85116) { 
return ({ const Value t189733[] = {add(m3_85115, element(v_85129, 0.0)), element(v_85129, 1.0), add(({ const Value t189734 = W9_85116; ({ const Value t189735[] = {element(v_85129, 1.0)}; invoke(t189734, NM(203), SITE(125022), t189735, uint32_t(1)); }); }), d_85130)}; call(a2_85113, undefined, t189733, uint32_t(3)); });
}
// function 106003
Value w14062(const Call& c) { (void)c;   const Value U2_85144 = c.fn->held_()[0];  Value e_85150 = c[0]; 
return element(U2_85144, e_85150);
}
// wordFor 106315
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value w_85403 = c[0]; Value i_85404 = c[1]; 
Value q2_85405 = ({ const Value t190131 = G.spec_3585; ({ const Value t190132[] = {i_85404}; invoke(t190131, NM(197), SITE(125240), t190132, uint32_t(1)); }); });
if (({ Value t190133 = q2_85405; equal(t190133, ({ 0.0; undefined; })); })) {
{
Value l_85406 = ({ const Value t190137 = ({ Value t190135; t190135 = ({ const Value t190136 = get(get(w_85403, NM(79), SITE(125241)), NM(552), SITE(125242)); if (t190136.none()) goto L190134; get(t190136, NM(1024), SITE(125243)); }); L190134: t190135; }); truthy(t190137) ? t190137 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t190138 = G.spec_3585; ({ const Value t190139[] = {i_85404, (q2_85405 = f243(w_85403, i_85404, ({ const Value t190140[] = {w_85403, i_85404, l_85406}; call(G.accentOf_651, undefined, t190140, uint32_t(3)); })))}; invoke(t190138, NM(200), SITE(125244), t190139, uint32_t(2)); }); });
}
}
return q2_85405;
}
// near10 106992
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value w_85785 = c[0]; Value X_85786 = c[1]; 
if (truthy(({ const Value t190631 = get(w_85785, NM(123), SITE(125568)); truthy(t190631) ? t190631 : get(get(w_85785, NM(79), SITE(125569)), NM(996), SITE(125570)); }))) {
return G.NONE5_3629;
}
Value m3_85787 = ({ const Value t190632 = G.M5_3630; ({ const Value t190633[] = {w_85785}; invoke(t190632, NM(197), SITE(125571), t190633, uint32_t(1)); }); });
if (!truthy(m3_85787)) {
(void)({ const Value t190634 = G.M5_3630; ({ const Value t190635[] = {w_85785, (m3_85787 = construct(global(NM(423), SITE(125572)), nullptr, uint32_t(0)))}; invoke(t190634, NM(200), SITE(125573), t190635, uint32_t(2)); }); });
}
double k_85788 = std::floor((num(X_85786) / G.CELL12_3628));
Value l_85789 = ({ const Value t190636 = m3_85787; ({ const Value t190637[] = {Value(k_85788)}; invoke(t190636, NM(197), SITE(125574), t190637, uint32_t(1)); }); });
if (!truthy(l_85789)) {
{
if (less(get(m3_85787, NM(198), SITE(125575)), Value(400.0), 1)) {
(void)({ const Value t190638 = m3_85787; invoke(t190638, NM(199), SITE(125576), nullptr, uint32_t(0)); });
}
(void)({ const Value t190639 = m3_85787; ({ const Value t190640[] = {Value(k_85788), (l_85789 = ({ const Value t190641 = w_85785; ({ const Value t190642[] = {Value((({ double t190643 = (k_85788 * G.CELL12_3628); (t190643 - G.REACH7_3627); }) - 2.0)), Value((({ double t190644 = ((k_85788 + 1.0) * G.CELL12_3628); (t190644 + G.REACH7_3627); }) + 2.0)), TX(48)}; invoke(t190641, NM(75), SITE(125577), t190642, uint32_t(3)); }); }))}; invoke(t190639, NM(200), SITE(125578), t190640, uint32_t(2)); }); });
}
}
return l_85789;
}
// man 107880
Value w14194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85897 = c[0]; Value d_85898 = c[1]; Value t190760 = c[2]; if (t190760.undef()) t190760 = Value(0.38); Value y_85899 = t190760; Value t190761 = c[3]; if (t190761.undef()) t190761 = Value(0.0); Value sit2_85900 = t190761; Value t190762 = c[4]; if (t190762.undef()) t190762 = Value((-1.0)); Value who3_85901 = t190762; 
double n3_85902 = double(i32(({ Value t190764 = ({ const Value t190763 = self; invoke(t190763, NM(158), SITE(125656), nullptr, uint32_t(0)); }); (num(t190764) * G.FANS_3648); })) | i32(0.0));
(void)({ const Value t190765 = get(self, NM(157), SITE(125657)); ({ const Value t190766[] = {listed({X_85897, d_85898, y_85899, (less(who3_85901, Value(0.0), 0) ? Value(n3_85902) : who3_85901), ({ const Value t190767 = self; invoke(t190767, NM(158), SITE(125658), nullptr, uint32_t(0)); }), ({ const Value t190768 = self; invoke(t190768, NM(158), SITE(125659), nullptr, uint32_t(0)); }), sit2_85900})}; invoke(t190765, NM(2), SITE(125660), t190766, uint32_t(1)); }); });
return undefined;
}
// bike 108125
Value w14224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86102 = c[0]; Value d_86103 = c[1]; Value c2_86104 = c[2]; Value t191170 = c[3]; if (t191170.undef()) t191170 = Value(0.0); Value turn6_86105 = t191170; 
Value i0_86106 = lengthOf(get(self, NM(202), SITE(125877)), SITE(125878));
(void)({ const Value t191171 = self; ({ const Value t191172[] = {X_86102, d_86103}; invoke(t191171, NM(54), SITE(125879), t191172, uint32_t(2)); }); });
for (Walk t191173(listed({Value(0.0), Value(1.05)})); t191173.next();) { Value q2_86107 = t191173.now();
{
{ double i_86108 = 0.0;
for (; (i_86108 < 6.0); (i_86108 = (i_86108 + 1.0))) {
{
double a2_86109 = (((i_86108 / 6.0) * M_PI) * 2.0); double b_86110 = (a2_86109 + (M_PI / 3.0)); double r_86111 = 0.33;
(void)({ const Value t191175 = self; ({ const Value t191176[] = {add(add(X_86102, q2_86107), Value((std::cos(a2_86109) * r_86111))), Value((0.33 + (std::sin(a2_86109) * r_86111))), d_86103, add(add(X_86102, q2_86107), Value((std::cos(b_86110) * r_86111))), Value((0.33 + (std::sin(b_86110) * r_86111))), d_86103, Value(0.035), get(G.C2_3670, NM(905), SITE(125880))}; invoke(t191175, NM(741), SITE(125881), t191176, uint32_t(8)); }); });
}
} }
(void)({ const Value t191177 = self; ({ const Value t191178[] = {Value((num(add(X_86102, q2_86107)) - 0.3)), Value(0.32), d_86103, add(add(X_86102, q2_86107), Value(0.3)), Value(0.32), d_86103, Value(0.015), get(G.C2_3670, NM(1758), SITE(125882))}; invoke(t191177, NM(741), SITE(125883), t191178, uint32_t(8)); }); });
}
}
for (Walk t191179(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t191179.next();) { const Value t191180 = listOf(t191179.now()); Value a2_86112 = element(t191180, 0.0); Value b_86113 = element(t191180, 1.0); Value e_86114 = element(t191180, 2.0); Value f3_86115 = element(t191180, 3.0);
(void)({ const Value t191181 = self; ({ const Value t191182[] = {add(X_86102, a2_86112), b_86113, d_86103, add(X_86102, e_86114), f3_86115, d_86103, Value(0.035), c2_86104}; invoke(t191181, NM(741), SITE(125884), t191182, uint32_t(8)); }); });
}
(void)({ const Value t191183 = self; ({ const Value t191184[] = {add(X_86102, Value(0.18)), add(X_86102, Value(0.44)), Value(0.84), Value(0.9), d_86103, get(G.C2_3670, NM(224), SITE(125885))}; invoke(t191183, NM(367), SITE(125886), t191184, uint32_t(6)); }); });
(void)({ const Value t191185 = self; ({ const Value t191186[] = {add(X_86102, Value(0.8)), add(X_86102, Value(0.98)), Value(0.94), Value(0.98), d_86103, get(G.C2_3670, NM(1758), SITE(125887))}; invoke(t191185, NM(367), SITE(125888), t191186, uint32_t(6)); }); });
if (truthy(turn6_86105)) {
(void)({ const Value t191187 = self; ({ const Value t191188[] = {i0_86106, X_86102, d_86103, turn6_86105}; invoke(t191187, NM(391), SITE(125889), t191188, uint32_t(4)); }); });
}
return undefined;
}
// function 111679
Value w14585(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88098 = c[0]; 
return Value((num(({ const Value t195287[] = {f3_88098}; call(o_88084, undefined, t195287, uint32_t(1)); })) - e_88088));
}
// molten 111701
Value w14596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88136 = c[0]; Value h4_88137 = c[1]; Value Q6_88138 = c[2]; Value l_88139 = c[3]; const Value t195322 = c[4]; needObject(t195322); Value z_88140 = get(t195322, NM(139), SITE(128170)); 
const Value t195323 = k_88136; needObject(t195323); Value F7_88141 = get(t195323, NM(312), SITE(128171)); Value pt_88142 = get(t195323, NM(3215), SITE(128172)); Value band7_88143 = get(t195323, NM(690), SITE(128173)); Value o_88144 = Value(function(w14597, "o", 1, {Q6_88138, z_88140, self}, 2)); Value m3_88145 = ({ const Value t195324 = l_88139; ({ const Value t195325[] = {Value(function(w14598, "", 1, {h4_88137}, 2))}; invoke(t195324, NM(53), SITE(128174), t195325, uint32_t(1)); }); });
if (less(lengthOf(m3_88145, SITE(128175)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t195326[] = {m3_88145, Value(function(w14599, "", 1, {o_88144}, 2)), Value(0.1), Value(function(w14600, "", 1, {o_88144}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_88143, undefined, t195326, uint32_t(7)); });
(void)({ const Value t195327[] = {m3_88145, Value(function(w14601, "", 1, {o_88144}, 2)), Value(0.16), Value(function(w14602, "", 1, {o_88144}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_88143, undefined, t195327, uint32_t(7)); });
for (Walk t195328(listed({Value((-3.6)), Value(3.6)})); t195328.next();) { Value e_88152 = t195328.now();
{
(void)({ const Value t195329[] = {m3_88145, Value(function(w14603, "", 1, {o_88144, e_88152}, 2)), Value((-0.3)), Value(function(w14604, "", 1, {o_88144, e_88152}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3221), SITE(128176))}; call(band7_88143, undefined, t195329, uint32_t(7)); });
(void)({ const Value t195330[] = {m3_88145, Value(function(w14605, "", 1, {o_88144, e_88152}, 2)), Value(0.9), Value(function(w14606, "", 1, {o_88144, e_88152}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3221), SITE(128177))}; call(band7_88143, undefined, t195330, uint32_t(7)); });
}
}
if (truthy(get(self, NM(572), SITE(128178)))) {
{ double i_88157 = 0.0;
for (; ({ double t195332 = (i_88157 + 1.0); less(Value(t195332), lengthOf(m3_88145, SITE(128179)), 0); }); (i_88157 = (i_88157 + 1.0))) {
{
Value f3_88158 = ({ const Value t195333[] = {element(m3_88145, i_88157)}; call(F7_88141, undefined, t195333, uint32_t(1)); }); Value g_88159 = ({ const Value t195334[] = {element(m3_88145, (i_88157 + 1.0))}; call(F7_88141, undefined, t195334, uint32_t(1)); });
(void)({ const Value t195335 = self; ({ const Value t195336[] = {({ const Value t195337[] = {f3_88158, ({ const Value t195338[] = {f3_88158}; call(o_88144, undefined, t195338, uint32_t(1)); }), Value(0.0)}; call(pt_88142, undefined, t195337, uint32_t(3)); }), ({ const Value t195339[] = {g_88159, ({ const Value t195340[] = {g_88159}; call(o_88144, undefined, t195340, uint32_t(1)); }), Value(0.0)}; call(pt_88142, undefined, t195339, uint32_t(3)); }), ({ const Value t195341[] = {g_88159, ({ const Value t195342[] = {g_88159}; call(o_88144, undefined, t195342, uint32_t(1)); }), Value(26.0)}; call(pt_88142, undefined, t195341, uint32_t(3)); }), ({ const Value t195343[] = {f3_88158, ({ const Value t195344[] = {f3_88158}; call(o_88144, undefined, t195344, uint32_t(1)); }), Value(26.0)}; call(pt_88142, undefined, t195343, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t195335, NM(984), SITE(128180), t195336, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// fly 114201
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88961 = c[0]; 
Value g_88962 = get(self, NM(3236), SITE(129227)); double X_88963 = ({ Value t196671 = ({ Value t196669 = get(self, NM(716), SITE(129228)); add(t196669, get(self, NM(267), SITE(129229))); }); (num(t196671) - (num(({ const Value t196670 = get(c2_88961, NM(202), SITE(129230)); truthy(t196670) ? t196670 : Value(0.0); })) * 0.3)); }); Value h4_88964 = get(c2_88961, NM(1344), SITE(129231)); Value k_88965 = get(self, NM(57), SITE(129232)); Value v_88966 = get(c2_88961, NM(188), SITE(129233)); double many4_88967 = Jmin(1.0, num(h4_88964)); bool boxy_88968 = (equal(k_88965, TX(3049)) || equal(k_88965, TX(1615)));
if ((less(get(c2_88961, NM(1907), SITE(129234)), Value(35.0), 1) && (((equal(k_88965, TX(2596)) || boxy_88968) || equal(k_88965, TX(8976))) || equal(k_88965, TX(8977))))) {
{ double n3_88969 = 0.0;
for (; (n3_88969 < ((16.0 * many4_88967) + 4.0)); (n3_88969 = (n3_88969 + 1.0))) {
(void)({ const Value t196673 = self; ({ const Value t196674[] = {get(G.BIT_3862, NM(296), SITE(129235)), Value(((X_88963 - 1.2) + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t196676 = get(g_88962, NM(455), SITE(129236)); (num(t196676) * num(({ const Value t196675[] = {Value(0.65), Value(0.95)}; call(G.between3_3856, undefined, t196675, uint32_t(2)); }))); })), Value((num(({ const Value t196677[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3856, undefined, t196677, uint32_t(2)); })) * num(v_88966))), ({ const Value t196678[] = {Value(0.5), Value(4.5)}; call(G.between3_3856, undefined, t196678, uint32_t(2)); }), ({ const Value t196679[] = {Value(0.025), Value(0.06)}; call(G.between3_3856, undefined, t196679, uint32_t(2)); }), Value(0.02)}; invoke(t196673, NM(3237), SITE(129237), t196674, uint32_t(7)); }); });
} }
}
if (less(get(c2_88961, NM(1907), SITE(129238)), Value(12.0), 1)) {
{ double n3_88970 = 0.0;
for (; (n3_88970 < ((9.0 * many4_88967) + 1.0)); (n3_88970 = (n3_88970 + 1.0))) {
(void)({ const Value t196681 = self; ({ const Value t196682[] = {get(G.BIT_3862, NM(3234), SITE(129239)), Value(((X_88963 - 0.1) - (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t196683[] = {Value(0.2), Value(0.8)}; call(G.between3_3856, undefined, t196683, uint32_t(2)); }), Value((num(({ const Value t196684[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3856, undefined, t196684, uint32_t(2)); })) * num(v_88966))), ({ const Value t196685[] = {Value(1.0), Value((3.0 + (4.0 * many4_88967)))}; call(G.between3_3856, undefined, t196685, uint32_t(2)); }), ({ const Value t196686[] = {Value(0.06), Value(0.26)}; call(G.between3_3856, undefined, t196686, uint32_t(2)); }), ({ const Value t196687[] = {Value(0.03), Value(0.1)}; call(G.between3_3856, undefined, t196687, uint32_t(2)); })}; invoke(t196681, NM(3237), SITE(129240), t196682, uint32_t(7)); }); });
} }
}
{ double n3_88971 = 0.0;
for (; (n3_88971 < (5.0 * many4_88967)); (n3_88971 = (n3_88971 + 1.0))) {
(void)({ const Value t196689 = self; ({ const Value t196690[] = {get(G.BIT_3862, NM(3238), SITE(129241)), Value((X_88963 - 0.2)), ({ const Value t196691[] = {Value(0.2), Value(0.6)}; call(G.between3_3856, undefined, t196691, uint32_t(2)); }), Value((num(({ const Value t196692[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3856, undefined, t196692, uint32_t(2)); })) * num(v_88966))), ({ const Value t196693[] = {Value(0.5), Value(5.0)}; call(G.between3_3856, undefined, t196693, uint32_t(2)); }), ({ const Value t196694[] = {Value(0.02), Value(0.05)}; call(G.between3_3856, undefined, t196694, uint32_t(2)); }), Value(0.03)}; invoke(t196689, NM(3237), SITE(129242), t196690, uint32_t(7)); }); });
} }
if ((less(h4_88964, Value(0.3), 1) && (equal(k_88965, TX(2596)) || boxy_88968))) {
(void)({ const Value t196695 = self; ({ const Value t196696[] = {get(G.BIT_3862, NM(3239), SITE(129243)), Value((X_88963 - 0.1)), Value(0.45), Value((((-0.07) * num(v_88966)) - 0.5)), Value((2.2 + (2.0 * many4_88967))), Value((equal(k_88965, TX(1615)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t196695, NM(3237), SITE(129244), t196696, uint32_t(8)); }); });
}
if ((equal(k_88965, TX(8978)) && less(get(c2_88961, NM(1907), SITE(129245)), Value(20.0), 1))) {
{
(void)({ const Value t196697 = self; ({ const Value t196698[] = {get(G.BIT_3862, NM(107), SITE(129246)), Value((X_88963 - 0.1)), Value(0.3), Value(((-0.1) * num(v_88966))), Value((3.0 + (2.0 * many4_88967))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t196697, NM(3237), SITE(129247), t196698, uint32_t(8)); }); });
(void)({ const Value t196699 = self; ({ const Value t196700[] = {get(G.BIT_3862, NM(662), SITE(129248)), Value((X_88963 - 0.1)), Value(0.2), Value(((-0.16) * num(v_88966))), Value((4.0 + (2.0 * many4_88967))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t196699, NM(3237), SITE(129249), t196700, uint32_t(8)); }); });
}
}
if (equal(k_88965, TX(144))) {
{ double n3_88972 = 0.0;
for (; (n3_88972 < 3.0); (n3_88972 = (n3_88972 + 1.0))) {
(void)({ const Value t196702 = self; ({ const Value t196703[] = {get(G.BIT_3862, NM(1447), SITE(129250)), Value((X_88963 - 0.1)), Value((1.9 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t196704[] = {Value(3.0), Value(9.0)}; call(G.between3_3856, undefined, t196704, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t196702, NM(3237), SITE(129251), t196703, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_88961, NM(2026), SITE(129252)), Value(2.0)) && equal(k_88965, TX(2596))) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t196705 = 1.0; set(self, NM(705), Value(t196705), SITE(129253)); t196705; });
(void)({ const Value t196706 = self; ({ const Value t196707[] = {get(G.BIT_3862, NM(719), SITE(129254)), ({ Value t196708 = get(self, NM(255), SITE(129255)); add(t196708, get(g_88962, NM(387), SITE(129256))); }), add(get(g_88962, NM(3240), SITE(129257)), Value(0.1)), Value((-num(({ const Value t196709[] = {Value(3.0), Value(6.5)}; call(G.between3_3856, undefined, t196709, uint32_t(2)); })))), ({ const Value t196710[] = {Value(1.5), Value(3.2)}; call(G.between3_3856, undefined, t196710, uint32_t(2)); }), get(g_88962, NM(3240), SITE(129258)), get(g_88962, NM(3240), SITE(129259)), Value(1.0)}; invoke(t196706, NM(3237), SITE(129260), t196707, uint32_t(8)); }); });
}
}
if ((less(h4_88964, Value(0.75), 1) && !truthy(get(c2_88961, NM(572), SITE(129261))))) {
{ double n3_88973 = 0.0;
for (; (n3_88973 < 3.0); (n3_88973 = (n3_88973 + 1.0))) {
(void)({ const Value t196712 = self; ({ const Value t196713[] = {get(G.BIT_3862, NM(905), SITE(129262)), Value(((X_88963 + 0.6) + (n3_88973 * 0.5))), Value(1.1), Value((num(({ const Value t196714[] = {Value(0.05), Value(0.22)}; call(G.between3_3856, undefined, t196714, uint32_t(2)); })) * num(v_88966))), ({ const Value t196715[] = {Value(2.5), Value(6.0)}; call(G.between3_3856, undefined, t196715, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t196712, NM(3237), SITE(129263), t196713, uint32_t(8)); }); });
} }
}
{ double n3_88974 = 0.0;
for (; (n3_88974 < ((12.0 * many4_88967) + 3.0)); (n3_88974 = (n3_88974 + 1.0))) {
(void)({ const Value t196717 = self; ({ const Value t196718[] = {Value(5.0), Value((X_88963 - num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t196719[] = {Value(1.2), Value(2.6)}; call(G.between3_3856, undefined, t196719, uint32_t(2)); }), Value(1.1)}; invoke(t196717, NM(946), SITE(129264), t196718, uint32_t(7)); }); });
} }
{ double n3_88975 = 0.0;
for (; (n3_88975 < (16.0 * many4_88967)); (n3_88975 = (n3_88975 + 1.0))) {
(void)({ const Value t196721 = self; ({ const Value t196722[] = {Value((X_88963 - 0.1)), ({ const Value t196723[] = {Value(0.15), Value(0.7)}; call(G.between3_3856, undefined, t196723, uint32_t(2)); }), Value(((-num(({ const Value t196724[] = {Value(0.05), Value(0.35)}; call(G.between3_3856, undefined, t196724, uint32_t(2)); }))) * num(v_88966))), ({ const Value t196725[] = {Value(0.0), Value(5.0)}; call(G.between3_3856, undefined, t196725, uint32_t(2)); }), ({ const Value t196726[] = {Value(0.2), Value(0.6)}; call(G.between3_3856, undefined, t196726, uint32_t(2)); })}; invoke(t196721, NM(3241), SITE(129265), t196722, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(705), SITE(129266)), Value(0.0), 1));
}
// function 115675
Value w14846(const Call& c) { (void)c;     const Value t197050 = listOf(c[0]); Value k_89111 = element(t197050, 0.0); Value l_89112 = element(t197050, 1.0); 
return ({ const Value t197053 = ({ const Value t197051 = l_89112; ({ const Value t197052[] = {TX(231)}; invoke(t197051, NM(20), SITE(129544), t197052, uint32_t(1)); }); }); ({ const Value t197054[] = {Value(function(w14847, "", 1, {k_89111}, 2))}; invoke(t197053, NM(16), SITE(129545), t197054, uint32_t(1)); }); });
}
// right 115873
Value w14872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89191 = c[0]; Value z_89192 = c[1]; 
Value h4_89193 = ({ const Value t197347 = self; ({ const Value t197348[] = {X_89191, z_89192}; invoke(t197347, NM(3255), SITE(129811), t197348, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129813)), NM(123), SITE(129814))) ? ({ const Value t197349 = self; ({ const Value t197350[] = {X_89191, Value((num(z_89192) - 45.0)), h4_89193}; invoke(t197349, NM(3251), SITE(129812), t197350, uint32_t(3)); }); }) : h4_89193);
}
// function 116197
Value w14911(const Call& c) { (void)c;     Value q2_89463 = c[0]; 
return Value(equal(q2_89463, null));
}
// whole 116310
Value w14924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_89575 = c[0]; Value X_89576 = c[1]; Value z_89577 = c[2]; Value side7_89578 = c[3]; 
if (!truthy(F7_89575)) {
return F7_89575;
}
Value M7_89579 = ({ const Value t198070 = self; Value t198069 = get(t198070, NM(3270), SITE(130362)); if (t198069.none()) { t198069 = construct(global(NM(423), SITE(130364)), nullptr, uint32_t(0)); set(t198070, NM(3270), t198069, SITE(130363)); } t198069; }); Value key7_89580 = (({ Value t198072 = get(F7_89575, NM(204), SITE(130366)); equal(t198072, ({ 0.0; undefined; })); }) ? null : ({ Value t198071 = get(F7_89575, NM(50), SITE(130365)); add(t198071, Value((num(side7_89578) * 0.5))); }));
Value v_89581 = (equal(key7_89580, null) ? ({ 0.0; undefined; }) : ({ const Value t198073 = M7_89579; ({ const Value t198074[] = {key7_89580}; invoke(t198073, NM(197), SITE(130367), t198074, uint32_t(1)); }); }));
if (({ Value t198075 = v_89581; equal(t198075, ({ 0.0; undefined; })); })) {
{
Value l_89582 = get(self, NM(79), SITE(130368)); Value n3_89583 = ({ const Value t198076[] = {z_89577}; call(G.rowOf2_3489, undefined, t198076, uint32_t(1)); }); double z0_89584 = Jmax(57.0, num(({ const Value t198078 = ({ Value t198077 = G.ROWS_3_3488; element(t198077, add(n3_89583, Value(1.0))); }); !t198078.none() ? t198078 : Value(57.0); }))); double z1_89585 = Jmin(num(element(G.ROWS_3_3488, n3_89583)), 2600.0);
if (equal(key7_89580, null)) {
(void)(v_89581 = Value(!f14925(X_89576, z_89577, l_89582, side7_89578)));
} else {
{
(void)(v_89581 = Value(true));
for (Walk t198079(listed({get(F7_89575, NM(204), SITE(130369)), Value((num(({ Value t198080 = get(F7_89575, NM(204), SITE(130370)); add(t198080, get(F7_89575, NM(158), SITE(130371))); })) / 2.0)), get(F7_89575, NM(158), SITE(130372))})); t198079.next();) { Value x_89589 = t198079.now();
for (Walk t198081(listed({Value(z0_89584), Value(((z0_89584 + z1_89585) / 2.0)), Value(z1_89585)})); t198081.next();) { Value y_89590 = t198081.now();
if (truthy(({ const Value t198082 = v_89581; !truthy(t198082) ? t198082 : Value(f14925(x_89589, y_89590, l_89582, side7_89578)); }))) {
(void)(v_89581 = Value(false));
}
}
}
if (less(get(M7_89579, NM(198), SITE(130373)), Value(4000.0), 1)) {
(void)({ const Value t198083 = M7_89579; invoke(t198083, NM(199), SITE(130374), nullptr, uint32_t(0)); });
}
(void)({ const Value t198084 = M7_89579; ({ const Value t198085[] = {key7_89580, v_89581}; invoke(t198084, NM(200), SITE(130375), t198085, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_89581) ? F7_89575 : null);
}
// freeOf 116392
double f14953(Value X2_89723, Value z_89724, Value seen2_89691) { Globals& G = *now_; 
double k2_89725 = 1.0;
for (Walk t198643(seen2_89691); t198643.next();) { Value g_89726 = t198643.now();
(void)(k2_89725 = ({ double t198649 = k2_89725; Jmin(t198649, ({ Value t198647 = ({ const Value t198644[] = {Value((num(get(g_89726, NM(78), SITE(130872))) - num(X2_89723))), Value(150.0), Value(230.0)}; call(G.ease_259, undefined, t198644, uint32_t(3)); }); Value t198648 = ({ const Value t198645[] = {Value((num(X2_89723) - num(get(g_89726, NM(78), SITE(130873))))), Value(14.0), Value(50.0)}; call(G.ease_259, undefined, t198645, uint32_t(3)); }); Jmax(Jmax(num(t198647), num(t198648)), num(({ const Value t198646[] = {z_89724, add(get(g_89726, NM(139), SITE(130874)), Value(36.0)), add(get(g_89726, NM(139), SITE(130875)), Value(70.0))}; call(G.ease_259, undefined, t198646, uint32_t(3)); }))); })); }));
}
return k2_89725;
}
// function 116980
Value w15055(const Call& c) { (void)c;   const double k_90215 = num(c.fn->held_()[0]);  Value v_90216 = c[0]; 
return Value((num(v_90216) * k_90215));
}
// over 117140
Value w15090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90408 = c[0]; Value X_90409 = c[1]; 
return Value(({ Value t199696 = ({ const Value t199692 = self; ({ const Value t199693[] = {p_90408, Value((-1.0)), add(get(p_90408, NM(1698), SITE(131793)), Value(0.01)), X_90409}; invoke(t199692, NM(1203), SITE(131794), t199693, uint32_t(4)); }); }); Jmin(num(t199696), num(({ const Value t199694 = self; ({ const Value t199695[] = {p_90408, Value(1.0), add(get(p_90408, NM(1699), SITE(131795)), Value(0.01)), X_90409}; invoke(t199694, NM(1203), SITE(131796), t199695, uint32_t(4)); }); }))); }));
}
// tops2 117183
Value w15097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_90497 = c.fn->held_()[0]; const Value out10_90495 = c.fn->held_()[1]; const Value side7_90493 = c.fn->held_()[2]; const Value w_90496 = c.fn->held_()[3];  Value s2_90500 = c[0]; Value j_90501 = c[1]; Value D10_90502 = c[2]; 
Value key7_90503 = add(Value((num(s2_90500) * 64.0)), j_90501);
Value v_90504 = ({ const Value t199813 = M7_90497; ({ const Value t199814[] = {key7_90503}; invoke(t199813, NM(197), SITE(131896), t199814, uint32_t(1)); }); });
if (({ Value t199815 = v_90504; !equal(t199815, ({ 0.0; undefined; })); })) {
return v_90504;
}
(void)(v_90504 = Value(0.0));
Value p_90505 = ({ const Value t199816 = self; ({ const Value t199817[] = {s2_90500, out10_90495}; invoke(t199816, NM(194), SITE(131897), t199817, uint32_t(2)); }); }); Value o_90506 = ({ Value t199818 = (less(side7_90493, Value(0.0), 0) ? get(p_90505, NM(1698), SITE(131898)) : get(p_90505, NM(1699), SITE(131899))); add(t199818, element(D10_90502, j_90501)); }); Value y_90507 = ({ const Value t199819 = self; ({ const Value t199820[] = {p_90505, Value((num(side7_90493) * num(o_90506)))}; invoke(t199819, NM(1707), SITE(131900), t199820, uint32_t(2)); }); });
if (less(y_90507, Value(78.0), 1)) {
{
Value h4_90508 = ({ const Value t199821 = self; ({ const Value t199822[] = {p_90505, side7_90493, o_90506, y_90507}; invoke(t199821, NM(915), SITE(131901), t199822, uint32_t(4)); }); });
if ((less(side7_90493, Value(0.0), 1) || equal(({ const Value t199823 = self; ({ const Value t199824[] = {s2_90500, y_90507, h4_90508}; invoke(t199823, NM(1509), SITE(131902), t199824, uint32_t(3)); }); }), null))) {
(void)(v_90504 = ({ const Value t199825 = self; ({ const Value t199826[] = {s2_90500, y_90507, h4_90508, side7_90493}; invoke(t199825, NM(1044), SITE(131903), t199826, uint32_t(4)); }); }));
}
if (less(v_90504, Value(0.0), 1)) {
(void)(v_90504 = Value(({ Value t199835 = v_90504; (num(t199835) * ({ double t199834 = (1.0 - num(({ const Value t199827[] = {Value(({ Value t199832 = ({ const Value t199828 = get(self, NM(79), SITE(131904)); ({ const Value t199829[] = {Value((num(s2_90500) - 9.0)), y_90507, side7_90493}; invoke(t199828, NM(333), SITE(131905), t199829, uint32_t(3)); }); }); Jmax(num(t199832), num(({ const Value t199830 = get(self, NM(79), SITE(131906)); ({ const Value t199831[] = {add(s2_90500, Value(9.0)), y_90507, side7_90493}; invoke(t199830, NM(333), SITE(131907), t199831, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_259, undefined, t199827, uint32_t(3)); }))); (t199834 * (6.5 + (7.0 * num(({ const Value t199833[] = {get(w_90496, NM(137), SITE(131908)), Value(78.0), Value(Jround(num(s2_90500))), Value(double(i32(num(y_90507)) | i32(0.0)))}; call(G.hash_260, undefined, t199833, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t199836 = M7_90497; ({ const Value t199837[] = {key7_90503, v_90504}; invoke(t199836, NM(200), SITE(131909), t199837, uint32_t(2)); }); });
return v_90504;
}
// stamp 117337
Value w15117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90627 = c[0]; Value out10_90628 = c[1]; Value t200111 = c[2]; if (t200111.undef()) t200111 = Value(2.0); Value level2_90629 = t200111; 
Value slope2_90630 = (equal(get(i_90627, NM(57), SITE(132196)), TX(348)) ? Value(function(w15118, "", 1, {i_90627, self}, 2)) : (equal(get(i_90627, NM(57), SITE(132195)), TX(2045)) ? Value(function(w15119, "", 1, {i_90627, self}, 2)) : null)); Value f3_90631 = element(element(G.LEVELS2_3962, level2_90629), 1.0); Value old3_90633 = get(i_90627, NM(1730), SITE(132197)); Value opt_90634 = made(SHAPE(2095), {get(self, NM(358), SITE(132198)), (truthy(get(i_90627, NM(87), SITE(132200))) ? null : get(i_90627, NM(113), SITE(132199))), Value((!!truthy(get(i_90627, NM(409), SITE(132201))) && !truthy(get(i_90627, NM(87), SITE(132202))))), ({ const bool t200119 = !truthy(get(i_90627, NM(409), SITE(132203))); !t200119 ? Value(t200119) : ((equal(get(i_90627, NM(57), SITE(132217)), TX(348)) || equal(get(i_90627, NM(57), SITE(132218)), TX(2045))) ? ({ const Value t200112[] = {get(i_90627, NM(57), SITE(132204)), slope2_90630}; call(G.read3_3828, undefined, t200112, uint32_t(2)); }) : ((equal(get(i_90627, NM(57), SITE(132215)), TX(1467)) || equal(get(i_90627, NM(57), SITE(132216)), TX(988))) ? ({ const Value t200113[] = {get(i_90627, NM(57), SITE(132205))}; call(G.read3_3828, undefined, t200113, uint32_t(1)); }) : (equal(get(i_90627, NM(57), SITE(132214)), TX(4259)) ? ({ const Value t200114[] = {get(get(i_90627, NM(726), SITE(132206)), NM(116), SITE(132207))}; call(G.read3_3828, undefined, t200114, uint32_t(1)); }) : (truthy(({ const bool t200118 = equal(get(i_90627, NM(57), SITE(132210)), TX(8991)); !t200118 ? Value(t200118) : ({ const Value t200116 = G.HUTS_3590; ({ const Value t200117[] = {get(get(i_90627, NM(726), SITE(132211)), NM(65), SITE(132212))}; invoke(t200116, NM(58), SITE(132213), t200117, uint32_t(1)); }); }); })) ? ({ const Value t200115[] = {get(get(i_90627, NM(726), SITE(132208)), NM(65), SITE(132209))}; call(G.read3_3828, undefined, t200115, uint32_t(1)); }) : null)))); })});
(void)({ const bool t200120 = true; set(i_90627, NM(1004), Value(t200120), SITE(132219)); t200120; });
(void)({ const Value t200121 = level2_90629; set(i_90627, NM(449), t200121, SITE(132220)); t200121; });
(void)({ const bool t200122 = false; set(i_90627, NM(87), Value(t200122), SITE(132221)); t200122; });
Value w_90635 = get(self, NM(4), SITE(132222)); Value st4_90636 = get(self, NM(152), SITE(132223)); Value paint4_90637 = Value(function(w15121, "paint4", 2, {st4_90636, i_90627, opt_90634, f3_90631, old3_90633}, 2));
Value m0_90638 = get(i_90627, NM(265), SITE(132224)); Value g0_90639 = get(i_90627, NM(283), SITE(132225)); Value c0_90640 = get(i_90627, NM(586), SITE(132226)); Value h0_90641 = get(i_90627, NM(473), SITE(132227));
(void)({ const Value t200126 = ({ const Value t200125 = ({ const Value t200124 = ({ const Value t200123 = null; set(i_90627, NM(473), t200123, SITE(132228)); t200123; }); set(i_90627, NM(586), t200124, SITE(132229)); t200124; }); set(i_90627, NM(283), t200125, SITE(132230)); t200125; }); set(i_90627, NM(265), t200126, SITE(132231)); t200126; });
{ Finally fin_200127([&] {
(void)({ const Value t200128 = get(self, NM(339), SITE(132232)); ({ const Value t200129[] = {m0_90638}; invoke(t200128, NM(499), SITE(132233), t200129, uint32_t(1)); }); });
(void)({ const Value t200130 = get(self, NM(339), SITE(132234)); ({ const Value t200131[] = {g0_90639}; invoke(t200130, NM(499), SITE(132235), t200131, uint32_t(1)); }); });
(void)({ const Value t200132 = get(self, NM(339), SITE(132236)); ({ const Value t200133[] = {c0_90640}; invoke(t200132, NM(499), SITE(132237), t200133, uint32_t(1)); }); });
(void)({ const Value t200134 = get(self, NM(339), SITE(132238)); ({ const Value t200135[] = {h0_90641}; invoke(t200134, NM(499), SITE(132239), t200135, uint32_t(1)); }); });
});
try {
if (equal(get(i_90627, NM(57), SITE(132240)), TX(984))) {
{
Value c3_90660 = ({ Value t200137 = get(i_90627, NM(39), SITE(132241)); f4545(t200137, get(i_90627, NM(32), SITE(132242))); }); Value t_90661 = ({ const Value t200138 = get(self, NM(339), SITE(132243)); ({ const Value t200139[] = {Value(256.0), Value(128.0)}; invoke(t200138, NM(1358), SITE(132244), t200139, uint32_t(2)); }); });
(void)({ const Value t200140 = get(self, NM(339), SITE(132245)); ({ const Value t200141[] = {t_90661, c3_90660}; invoke(t200140, NM(182), SITE(132246), t200141, uint32_t(2)); }); });
(void)({ const Value t200142 = made(SHAPE(2096), {t_90661, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w15122, "free", 0, {t_90661, self}, 2))}); set(i_90627, NM(1730), t200142, SITE(132247)); t200142; });
Value p2_90662 = ({ const Value t200143 = self; ({ const Value t200144[] = {get(i_90627, NM(114), SITE(132248)), out10_90628}; invoke(t200143, NM(194), SITE(132249), t200144, uint32_t(2)); }); });
(void)({ const Value t200145 = self; ({ const Value t200146[] = {i_90627, out10_90628, p2_90662, (less(get(i_90627, NM(115), SITE(132252)), Value(0.0), 0) ? Value(((-num(get(p2_90662, NM(1698), SITE(132250)))) - 1.3)) : add(get(p2_90662, NM(1699), SITE(132251)), Value(1.3))), get(p2_90662, NM(221), SITE(132253))}; invoke(t200145, NM(793), SITE(132254), t200146, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132255)), TX(1558))) {
{
Value Q7_90663 = ({ const Value t200147 = w_90635; ({ const Value t200148[] = {get(i_90627, NM(114), SITE(132256))}; invoke(t200147, NM(147), SITE(132257), t200148, uint32_t(1)); }); }); Value z_90664 = ({ Value t200153 = ({ const Value t200149[] = {Q7_90663}; call(G.farOf_275, undefined, t200149, uint32_t(1)); }); add(t200153, ({ const Value t200150[] = {Q7_90663, Value((-1.0)), ({ const Value t200151 = get(self, NM(115), SITE(132258)); ({ const Value t200152[] = {get(i_90627, NM(114), SITE(132259)), Value((-1.0))}; invoke(t200151, NM(535), SITE(132260), t200152, uint32_t(2)); }); })}; call(G.signOff_1331, undefined, t200150, uint32_t(3)); })); }); Value H7_90665 = ({ const Value t200154 = w_90635; ({ const Value t200155[] = {get(i_90627, NM(114), SITE(132261))}; invoke(t200154, NM(42), SITE(132262), t200155, uint32_t(1)); }); });
(void)({ const Value t200157 = ({ Value t200156 = made(SHAPE(2097), {get(i_90627, NM(114), SITE(132263)), z_90664, H7_90665, Value(15.0), Value(5.0), Value(256.0)}); f15121(t200156, Value(function(w15123, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200157, SITE(132264)); t200157; });
if (!truthy(get(i_90627, NM(1730), SITE(132265)))) {
return undefined;
}
Value p2_90666 = ({ const Value t200158 = self; ({ const Value t200159[] = {get(i_90627, NM(114), SITE(132266)), out10_90628}; invoke(t200158, NM(194), SITE(132267), t200159, uint32_t(2)); }); }); Value o_90667 = ({ const Value t200160 = self; ({ const Value t200161[] = {get(i_90627, NM(114), SITE(132268)), p2_90666, get(get(i_90627, NM(1730), SITE(132269)), NM(255), SITE(132270)), ({ const Value t200162[] = {Q7_90663, Value(1.0), ({ const Value t200163 = get(self, NM(115), SITE(132271)); ({ const Value t200164[] = {get(i_90627, NM(114), SITE(132272)), Value(1.0)}; invoke(t200163, NM(535), SITE(132273), t200164, uint32_t(2)); }); })}; call(G.signOff_1331, undefined, t200162, uint32_t(3)); }), out10_90628}; invoke(t200160, NM(3294), SITE(132274), t200161, uint32_t(5)); }); });
if (truthy(({ const bool t200166 = !truthy(get(self, NM(351), SITE(132275))); !t200166 ? Value(t200166) : ({ const Value t200165[] = {w_90635, get(i_90627, NM(114), SITE(132276))}; call(G.at9_3533, undefined, t200165, uint32_t(2)); }); }))) {
{
(void)({ const Value t200167 = self; ({ const Value t200168[] = {i_90627, out10_90628, p2_90666, ({ Value t200169 = add(get(p2_90666, NM(1699), SITE(132277)), Value(0.25)); add(t200169, Value(Jmax(0.0, ((-num(get(get(i_90627, NM(1730), SITE(132278)), NM(255), SITE(132279)))) - 0.85)))); }), get(p2_90666, NM(221), SITE(132280)), Value(false), Value((-0.7))}; invoke(t200167, NM(793), SITE(132281), t200168, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t200170 = self; ({ const Value t200171[] = {i_90627, out10_90628, p2_90666, o_90667, get(p2_90666, NM(221), SITE(132282)), Value(false), Value(({ Value t200178 = ({ const Value t200172 = self; ({ const Value t200173[] = {p2_90666, add(o_90667, get(get(i_90627, NM(1730), SITE(132283)), NM(255), SITE(132284)))}; invoke(t200172, NM(2245), SITE(132285), t200173, uint32_t(2)); }); }); Value t200179 = ({ const Value t200174 = self; ({ const Value t200175[] = {p2_90666, o_90667}; invoke(t200174, NM(2245), SITE(132286), t200175, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t200178)), num(t200179)), num(({ const Value t200176 = self; ({ const Value t200177[] = {p2_90666, add(o_90667, get(get(i_90627, NM(1730), SITE(132287)), NM(256), SITE(132288)))}; invoke(t200176, NM(2245), SITE(132289), t200177, uint32_t(2)); }); }))); }))}; invoke(t200170, NM(793), SITE(132290), t200171, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132291)), TX(2487))) {
{
(void)({ const Value t200183 = ({ Value t200182 = made(SHAPE(2098), {Value((num(get(get(i_90627, NM(141), SITE(132292)), NM(78), SITE(132293))) - 58.0)), Value(26.3), ({ const Value t200180 = w_90635; ({ const Value t200181[] = {Value((num(get(get(i_90627, NM(141), SITE(132294)), NM(78), SITE(132295))) - 58.0))}; invoke(t200180, NM(42), SITE(132296), t200181, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f15121(t200182, Value(function(w15125, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200183, SITE(132297)); t200183; });
if (!truthy(get(i_90627, NM(1730), SITE(132298)))) {
return undefined;
}
Value p2_90669 = ({ const Value t200184 = self; ({ const Value t200185[] = {get(i_90627, NM(114), SITE(132299)), out10_90628}; invoke(t200184, NM(194), SITE(132300), t200185, uint32_t(2)); }); });
(void)({ const Value t200186 = self; ({ const Value t200187[] = {i_90627, out10_90628, p2_90669, Value(({ Value t200188 = add(get(p2_90669, NM(1699), SITE(132301)), Value(1.4)); (num(t200188) - num(get(get(i_90627, NM(1730), SITE(132302)), NM(255), SITE(132303)))); })), ({ const Value t200189 = self; ({ const Value t200190[] = {p2_90669, Value(1.0), Value(({ Value t200191 = add(get(p2_90669, NM(1699), SITE(132304)), Value(1.4)); (num(t200191) - num(get(get(i_90627, NM(1730), SITE(132305)), NM(255), SITE(132306)))); })), get(i_90627, NM(114), SITE(132307))}; invoke(t200189, NM(1203), SITE(132308), t200190, uint32_t(4)); }); })}; invoke(t200186, NM(793), SITE(132309), t200187, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132310)), TX(2486))) {
{
(void)({ const Value t200195 = ({ Value t200194 = made(SHAPE(2098), {get(get(i_90627, NM(141), SITE(132311)), NM(78), SITE(132312)), Value(25.0), ({ const Value t200192 = w_90635; ({ const Value t200193[] = {get(get(i_90627, NM(141), SITE(132313)), NM(78), SITE(132314))}; invoke(t200192, NM(42), SITE(132315), t200193, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f15121(t200194, Value(function(w15126, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200195, SITE(132316)); t200195; });
if (truthy(get(i_90627, NM(1730), SITE(132317)))) {
(void)({ const Value t200198 = ({ const Value t200196 = get(self, NM(339), SITE(132318)); ({ const Value t200197[] = {TX(2495), f4028(self, i_90627, out10_90628)}; invoke(t200196, NM(1797), SITE(132319), t200197, uint32_t(2)); }); }); set(i_90627, NM(265), t200198, SITE(132320)); t200198; });
}
return undefined;
}
}
if ((equal(get(i_90627, NM(57), SITE(132321)), TX(1467)) || equal(get(i_90627, NM(57), SITE(132322)), TX(988)))) {
{
bool shop2_90672 = equal(get(i_90627, NM(57), SITE(132323)), TX(1467)); Value H7_90673 = ({ const Value t200199 = w_90635; ({ const Value t200200[] = {get(i_90627, NM(620), SITE(132324))}; invoke(t200199, NM(42), SITE(132325), t200200, uint32_t(1)); }); });
(void)({ const Value t200202 = ({ Value t200201 = made(SHAPE(2099), {get(i_90627, NM(620), SITE(132326)), (shop2_90672 ? Value(25.0) : get(G.WC_1448, NM(139), SITE(132327))), H7_90673, Value(26.0), Value(3.0), Value((shop2_90672 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_90672)}); f15121(t200201, Value(function(w15127, "", 1, {Value(shop2_90672), i_90627, H7_90673}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200202, SITE(132328)); t200202; });
if ((!truthy(get(i_90627, NM(1730), SITE(132329))) || !truthy(f4409(i_90627, get(i_90627, NM(57), SITE(132330)), undefined)))) {
return undefined;
}
if (shop2_90672) {
(void)({ const Value t200204 = ({ const Value t200203[] = {get(get(w_90635, NM(79), SITE(132331)), NM(50), SITE(132332)), get(i_90627, NM(141), SITE(132333)), get(i_90627, NM(620), SITE(132334)), Value(G.SHOP2_3739)}; call(G.flanks2_3582, undefined, t200203, uint32_t(4)); }); set(i_90627, NM(1795), t200204, SITE(132335)); t200204; });
}
(void)({ const Value t200206 = i_90627; Value t200205 = get(t200206, NM(1071), SITE(132336)); if (!truthy(t200205)) { t200205 = ({ Value t200209 = get(i_90627, NM(620), SITE(132338)); Value t200210 = (shop2_90672 ? Value(G.SHOP2_3739) : get(G.WC_1448, NM(139), SITE(132339))); Value t200211 = listed({(shop2_90672 ? ({ const Value t200207[] = {w_90635, get(i_90627, NM(141), SITE(132340))}; call(G.doorOf_1435, undefined, t200207, uint32_t(2)); }) : Value(({ Value t200208 = get(G.WC_1448, NM(1005), SITE(132341)); (num(t200208) - num(get(G.WC_1448, NM(620), SITE(132342)))); })))}); f4439(self, i_90627, out10_90628, t200209, t200210, (shop2_90672 ? 1.0 : (-1.0)), t200211, get(i_90627, NM(142), SITE(132343))); }); set(t200206, NM(1071), t200205, SITE(132337)); } t200205; });
(void)f4454(self, i_90627, out10_90628, get(i_90627, NM(1071), SITE(132344)));
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132345)), TX(348))) {
{
Value H7_90675 = ({ const Value t200212 = get(self, NM(3175), SITE(132346)); ({ const Value t200213[] = {get(i_90627, NM(1841), SITE(132347)), get(i_90627, NM(139), SITE(132348))}; invoke(t200212, NM(54), SITE(132349), t200213, uint32_t(2)); }); });
(void)({ const Value t200215 = ({ Value t200214 = made(SHAPE(2100), {get(i_90627, NM(1841), SITE(132350)), get(i_90627, NM(139), SITE(132351)), H7_90675, Value(2.2), Value((less(get(i_90627, NM(139), SITE(132352)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_90627, NM(139), SITE(132354)), Value(240.0), 0) && less(get(i_90627, NM(455), SITE(132355)), Value(120.0), 0)) ? 512.0 : (less(get(i_90627, NM(139), SITE(132353)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_90627, NM(924), SITE(132356)), Value(0.5)), get(i_90627, NM(455), SITE(132357)), Value((less(get(i_90627, NM(139), SITE(132360)), Value(200.0), 0) ? 4.0 : (less(get(i_90627, NM(139), SITE(132359)), Value(300.0), 0) ? 2.4 : (less(get(i_90627, NM(139), SITE(132358)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_90627, NM(139), SITE(132361)), Value(600.0), 0))}); f15121(t200214, Value(function(w15128, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200215, SITE(132362)); t200215; });
if (!truthy(get(i_90627, NM(1730), SITE(132363)))) {
return undefined;
}
Value solid3_90676 = ({ const bool t200216 = less(get(i_90627, NM(139), SITE(132364)), Value(600.0), 0); !t200216 ? Value(t200216) : f4409(i_90627, TX(348), slope2_90630); });
(void)({ const Value t200217 = self; ({ const Value t200218[] = {i_90627, out10_90628, H7_90675, solid3_90676}; invoke(t200217, NM(3295), SITE(132365), t200218, uint32_t(4)); }); });
if (truthy(solid3_90676)) {
(void)f4454(self, i_90627, out10_90628, ({ const Value t200220 = i_90627; Value t200219 = get(t200220, NM(1071), SITE(132366)); if (!truthy(t200219)) { t200219 = ({ Value t200221 = get(i_90627, NM(924), SITE(132368)); Value t200222 = Value(function(w15129, "", 0, {i_90627}, 2)); Value t200223 = Value(function(w15130, "", 3, {i_90627, self}, 2)); f4429(self, i_90627, out10_90628, t200221, t200222, t200223, Value(function(w15131, "", 1, {i_90627, H7_90675, self}, 2))); }); set(t200220, NM(1071), t200219, SITE(132367)); } t200219; }));
}
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132369)), TX(986))) {
{
(void)({ const Value t200224 = get(self, NM(351), SITE(132370)); ({ const Value t200225[] = {self, i_90627, out10_90628, paint4_90637}; invoke(t200224, NM(387), SITE(132371), t200225, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132372)), TX(2045))) {
{
Value X2_90682 = add(get(i_90627, NM(1841), SITE(132373)), Value(25.0)); Value face5_90683 = ({ const Value t200226 = get(i_90627, NM(801), SITE(132374)); truthy(t200226) ? t200226 : get(get(get(st4_90636, NM(4), SITE(132375)), NM(79), SITE(132376)), NM(3296), SITE(132377)); }); Value z_90684 = (truthy(get(i_90627, NM(801), SITE(132385))) ? get(get(i_90627, NM(801), SITE(132378)), NM(139), SITE(132379)) : (truthy(face5_90683) ? ({ const Value t200227 = face5_90683; ({ const Value t200228[] = {({ const Value t200229 = w_90635; ({ const Value t200230[] = {add(X2_90682, Value((truthy(get(i_90627, NM(128), SITE(132382))) ? (num(({ Value t200231 = element(get(i_90627, NM(128), SITE(132380)), 0.0); add(t200231, element(get(i_90627, NM(128), SITE(132381)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t200229, NM(118), SITE(132383), t200230, uint32_t(1)); }); })}; invoke(t200227, NM(139), SITE(132384), t200228, uint32_t(1)); }); }) : Value(60.0))); Value H7_90685 = ({ const Value t200232 = w_90635; ({ const Value t200233[] = {X2_90682}; invoke(t200232, NM(42), SITE(132386), t200233, uint32_t(1)); }); });
(void)({ const Value t200235 = ({ Value t200234 = made(SHAPE(2101), {X2_90682, z_90684, H7_90685, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_90627, NM(1901), SITE(132387)))), Value(25.2), Value(!truthy(get(i_90627, NM(801), SITE(132388)))), Value(!truthy(get(i_90627, NM(801), SITE(132389))))}); f15121(t200234, Value(function(w15132, "", 1, {face5_90683, st4_90636}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200235, SITE(132390)); t200235; });
if (!truthy(get(i_90627, NM(1730), SITE(132391)))) {
return undefined;
}
if (truthy(get(get(i_90627, NM(1730), SITE(132392)), NM(367), SITE(132393)))) {
(void)({ const Value t200236 = get(get(i_90627, NM(1730), SITE(132394)), NM(367), SITE(132395)); set(i_90627, NM(1901), t200236, SITE(132396)); t200236; });
}
(void)({ Value t200238 = get(i_90627, NM(1730), SITE(132398)); ({ const Value t200237 = get(i_90627, NM(1901), SITE(132397)); set(t200238, NM(367), t200237, SITE(132399)); t200237; }); });
Value solid3_90686 = ({ const bool t200239 = !truthy(get(i_90627, NM(801), SITE(132400))); !t200239 ? Value(t200239) : f4409(i_90627, TX(2045), slope2_90630); });
if ((!truthy(solid3_90686) && !truthy(get(i_90627, NM(801), SITE(132401))))) {
{
(void)({ const Value t200240 = get(i_90627, NM(1730), SITE(132402)); invoke(t200240, NM(499), SITE(132403), nullptr, uint32_t(0)); });
(void)({ const Value t200241 = null; set(i_90627, NM(1730), t200241, SITE(132404)); t200241; });
(void)({ const bool t200242 = true; set(i_90627, NM(1798), Value(t200242), SITE(132405)); t200242; });
return undefined;
}
}
(void)({ const Value t200243 = self; ({ const Value t200244[] = {i_90627, out10_90628, solid3_90686}; invoke(t200243, NM(1417), SITE(132406), t200244, uint32_t(3)); }); });
if (truthy(solid3_90686)) {
{
(void)({ const Value t200246 = i_90627; Value t200245 = get(t200246, NM(1071), SITE(132407)); if (!truthy(t200245)) { t200245 = ({ Value t200247 = Value(function(w15133, "", 1, {i_90627}, 2)); Value t200248 = Value(function(w15134, "", 1, {}, 2)); f4429(self, i_90627, out10_90628, Value(50.0), t200247, t200248, Value(function(w15135, "", 1, {w_90635, X2_90682, H7_90685}, 2))); }); set(t200246, NM(1071), t200245, SITE(132408)); } t200245; });
if (truthy(get(i_90627, NM(128), SITE(132409)))) {
(void)({ Value t200250 = get(i_90627, NM(1071), SITE(132411)); ({ const Value t200249 = get(i_90627, NM(128), SITE(132410)); set(t200250, NM(128), t200249, SITE(132412)); t200249; }); });
}
(void)f4454(self, i_90627, out10_90628, get(i_90627, NM(1071), SITE(132413)));
if (!truthy(get(i_90627, NM(473), SITE(132414)))) {
{
(void)({ const Value t200251 = get(self, NM(339), SITE(132415)); ({ const Value t200252[] = {get(i_90627, NM(265), SITE(132416))}; invoke(t200251, NM(499), SITE(132417), t200252, uint32_t(1)); }); });
(void)({ const Value t200253 = get(self, NM(339), SITE(132418)); ({ const Value t200254[] = {get(i_90627, NM(586), SITE(132419))}; invoke(t200253, NM(499), SITE(132420), t200254, uint32_t(1)); }); });
(void)({ const Value t200255 = get(i_90627, NM(1730), SITE(132421)); invoke(t200255, NM(499), SITE(132422), nullptr, uint32_t(0)); });
(void)({ const Value t200258 = ({ const Value t200257 = ({ const Value t200256 = null; set(i_90627, NM(1730), t200256, SITE(132423)); t200256; }); set(i_90627, NM(586), t200257, SITE(132424)); t200257; }); set(i_90627, NM(265), t200258, SITE(132425)); t200258; });
(void)({ const bool t200259 = true; set(i_90627, NM(1798), Value(t200259), SITE(132426)); t200259; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132427)), TX(3704))) {
{
Value X2_90691 = add(get(i_90627, NM(1841), SITE(132428)), Value(25.0)); Value G17_90692 = get(i_90627, NM(452), SITE(132429));
(void)({ const Value t200263 = ({ Value t200262 = made(SHAPE(2102), {X2_90691, Value(47.0), ({ const Value t200260 = w_90635; ({ const Value t200261[] = {X2_90691}; invoke(t200260, NM(42), SITE(132430), t200261, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G17_90692) * 1.2))), Value(4.7), Value(17.0)})}); f15121(t200262, Value(function(w15136, "", 1, {st4_90636}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200263, SITE(132431)); t200263; });
if (truthy(get(i_90627, NM(1730), SITE(132432)))) {
(void)({ const Value t200264 = self; ({ const Value t200265[] = {i_90627, out10_90628}; invoke(t200264, NM(3297), SITE(132433), t200265, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t200269 = (equal(get(i_90627, NM(57), SITE(132434)), TX(8991)) && !truthy(get(i_90627, NM(3293), SITE(132435)))); !t200269 ? Value(t200269) : ({ const Value t200268 = get(get(i_90627, NM(726), SITE(132436)), NM(1423), SITE(132437)); truthy(t200268) ? t200268 : ({ const Value t200266 = G.LIVE3_3705; ({ const Value t200267[] = {get(get(i_90627, NM(726), SITE(132438)), NM(65), SITE(132439))}; invoke(t200266, NM(58), SITE(132440), t200267, uint32_t(1)); }); }); }); }))) {
{
Value q3_90694 = get(i_90627, NM(726), SITE(132441)); Value p2_90695 = ({ const Value t200270 = self; ({ const Value t200271[] = {get(i_90627, NM(114), SITE(132442)), out10_90628}; invoke(t200270, NM(194), SITE(132443), t200271, uint32_t(2)); }); }); Value edge5_90696 = (less(get(i_90627, NM(115), SITE(132446)), Value(0.0), 0) ? get(p2_90695, NM(1698), SITE(132444)) : get(p2_90695, NM(1699), SITE(132445))); Value z0_90697 = (less(get(i_90627, NM(115), SITE(132448)), Value(0.0), 0) ? add(Value(30.0), get(p2_90695, NM(1698), SITE(132447))) : Value(35.6)); double lat2_90698 = ({ Value t200275 = get(i_90627, NM(115), SITE(132449)); (num(t200275) * num(add(edge5_90696, (truthy(get(q3_90694, NM(1423), SITE(132456))) ? get(q3_90694, NM(706), SITE(132450)) : Value(({ double t200274 = (truthy(({ const Value t200272 = get(self, NM(115), SITE(132451)); ({ const Value t200273[] = {get(i_90627, NM(114), SITE(132452)), get(i_90627, NM(115), SITE(132453))}; invoke(t200272, NM(535), SITE(132454), t200273, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t200274, (num(get(q3_90694, NM(139), SITE(132455))) - num(z0_90697))); })))))); }); Value z_90699 = ({ const Value t200276 = self; ({ const Value t200277[] = {p2_90695, Value(lat2_90698)}; invoke(t200276, NM(1707), SITE(132457), t200277, uint32_t(2)); }); }); Value feet4_90700 = Value(array()); Value h4_90701 = ({ const Value t200278 = self; ({ const Value t200279[] = {p2_90695, get(i_90627, NM(115), SITE(132458)), Value(std::fabs(lat2_90698)), get(i_90627, NM(114), SITE(132459))}; invoke(t200278, NM(1203), SITE(132460), t200279, uint32_t(4)); }); });
if ((less(h4_90701, Value((num(get(p2_90695, NM(221), SITE(132461))) - 200.0)), 0) || (less(get(i_90627, NM(115), SITE(132462)), Value(0.0), 0) && !equal(({ const Value t200280 = self; ({ const Value t200281[] = {get(i_90627, NM(114), SITE(132463)), z_90699, h4_90701}; invoke(t200280, NM(1509), SITE(132464), t200281, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t200282 = true; set(i_90627, NM(1798), Value(t200282), SITE(132465)); t200282; });
return undefined;
}
}
{ double k_90702 = (-G.FEET_3706);
for (; ({ double t200284 = k_90702; (t200284 <= G.FEET_3706); }); (k_90702 = (k_90702 + 1.0))) {
{
Value X_90703 = ({ Value t200286 = get(i_90627, NM(114), SITE(132466)); add(t200286, Value(({ double t200285 = k_90702; (t200285 * G.STEP10_3707); }))); }); Value P15_90704 = ({ const Value t200287 = self; ({ const Value t200288[] = {X_90703, out10_90628}; invoke(t200287, NM(194), SITE(132467), t200288, uint32_t(2)); }); }); Value e_90705 = (less(get(i_90627, NM(115), SITE(132470)), Value(0.0), 0) ? get(P15_90704, NM(1698), SITE(132468)) : get(P15_90704, NM(1699), SITE(132469)));
{ double j_90706 = (-G.ROWS6_3708);
for (; ({ double t200290 = j_90706; (t200290 <= G.ROWS6_3708); }); (j_90706 = (j_90706 + 1.0))) {
{
double o_90707 = ({ Value t200292 = get(i_90627, NM(115), SITE(132471)); (num(t200292) * (lat2_90698 + ({ double t200291 = j_90706; (t200291 * G.APART3_3709); }))); });
(void)({ const Value t200293 = feet4_90700; ({ const Value t200294[] = {(less(Value(o_90707), add(e_90705, Value(0.3)), 0) ? get(P15_90704, NM(221), SITE(132472)) : ({ const Value t200295 = self; ({ const Value t200296[] = {P15_90704, get(i_90627, NM(115), SITE(132473)), Value(o_90707), X_90703}; invoke(t200295, NM(1203), SITE(132474), t200296, uint32_t(4)); }); }))}; invoke(t200293, NM(2), SITE(132475), t200294, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_90694, NM(1423), SITE(132476)))) {
{
double N8_90708 = ((2.0 * G.ROWS6_3708) + 1.0);
{ double k_90709 = (G.FEET_3706 - 7.0);
for (; ({ double t200298 = k_90709; (t200298 < (G.FEET_3706 + 7.0)); }); (k_90709 = (k_90709 + 1.0))) {
{ double j_90710 = 1.0;
for (; (j_90710 < (N8_90708 - 2.0)); (j_90710 = (j_90710 + 1.0))) {
{
double a2_90711 = ({ double t200300 = (k_90709 * N8_90708); (t200300 + j_90710); }); Value l_90712 = listed({Value(a2_90711), Value((a2_90711 + 1.0)), Value((a2_90711 + N8_90708)), Value(((a2_90711 + N8_90708) + 1.0))}); Value hs_90713 = ({ const Value t200301 = l_90712; ({ const Value t200302[] = {Value(function(w15137, "", 1, {feet4_90700}, 2))}; invoke(t200301, NM(16), SITE(132477), t200302, uint32_t(1)); }); });
if ((({ Value t200307 = ({ const Value t200303 = global(NM(14), SITE(132478)); ({ Arr* t200304 = array(1); spread(t200304, hs_90713); const Value t200304r = invoke(t200303, NM(251), SITE(132479), t200304->a, uint32_t(t200304->n)); keep(t200304); t200304r; }); }); (num(t200307) - num(({ const Value t200305 = global(NM(14), SITE(132480)); ({ Arr* t200306 = array(1); spread(t200306, hs_90713); const Value t200306r = invoke(t200305, NM(252), SITE(132481), t200306->a, uint32_t(t200306->n)); keep(t200306); t200306r; }); }))); }) > 4.0)) {
{
(void)({ const bool t200308 = true; set(i_90627, NM(1798), Value(t200308), SITE(132482)); t200308; });
return undefined;
}
}
Value X_90714 = ({ Value t200311 = get(i_90627, NM(114), SITE(132483)); add(t200311, Value(({ double t200310 = (({ double t200309 = k_90709; (t200309 - G.FEET_3706); }) + 0.5); (t200310 * G.STEP10_3707); }))); }); Value P15_90715 = ({ const Value t200312 = self; ({ const Value t200313[] = {X_90714, out10_90628}; invoke(t200312, NM(194), SITE(132484), t200313, uint32_t(2)); }); }); double o_90716 = ({ Value t200316 = get(i_90627, NM(115), SITE(132485)); (num(t200316) * (lat2_90698 + ({ double t200315 = (({ double t200314 = j_90710; (t200314 - G.ROWS6_3708); }) + 0.5); (t200315 * G.APART3_3709); }))); });
if (less(Value(o_90716), add((less(get(i_90627, NM(115), SITE(132488)), Value(0.0), 0) ? get(P15_90715, NM(1698), SITE(132486)) : get(P15_90715, NM(1699), SITE(132487))), Value(0.4)), 0)) {
continue;
}
double d_90717 = ({ double t200322 = (num(({ Value t200319 = ({ Value t200318 = ({ Value t200317 = element(hs_90713, 0.0); add(t200317, element(hs_90713, 1.0)); }); add(t200318, element(hs_90713, 2.0)); }); add(t200319, element(hs_90713, 3.0)); })) / 4.0); (t200322 - num(({ const Value t200320 = self; ({ const Value t200321[] = {P15_90715, get(i_90627, NM(115), SITE(132489)), Value(o_90716), X_90714}; invoke(t200320, NM(1203), SITE(132490), t200321, uint32_t(4)); }); }))); });
if ((d_90717 > 0.0)) {
for (Walk t200323(l_90712); t200323.next();) { Value m4_90719 = t200323.now();
(void)({ const Value t200324 = feet4_90700; const Value t200325 = m4_90719; const Value t200326 = element(t200324, t200325); const double t200327 = (num(t200326) - (d_90717 + 0.04)); put(t200324, t200325, Value(t200327)); t200327; });
}
}
}
} }
} }
}
}
(void)({ const Value t200328 = made(SHAPE(2103), {get(q3_90694, NM(78), SITE(132491)), get(q3_90694, NM(139), SITE(132492)), get(q3_90694, NM(141), SITE(132493)), get(q3_90694, NM(65), SITE(132494)), get(i_90627, NM(115), SITE(132495)), Value(lat2_90698), feet4_90700, get(q3_90694, NM(1423), SITE(132496))}); set(i_90627, NM(942), t200328, SITE(132497)); t200328; });
return undefined;
}
}
Value P05_90649 = ({ Value t200330; t200330 = ({ const Value t200331 = get(get(w_90635, NM(79), SITE(132498)), NM(3195), SITE(132499)); if (t200331.none()) goto L200329; element(t200331, get(get(i_90627, NM(726), SITE(132500)), NM(65), SITE(132501))); }); L200329: t200330; });
if (truthy(({ const Value t200333 = P05_90649; !truthy(t200333) ? t200333 : Value(({ Value t200332 = get(i_90627, NM(421), SITE(132502)); equal(t200332, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t200336 = ({ Obj* t200334 = object(2); copyInto(t200334, get(i_90627, NM(726), SITE(132503))); t200334->put(NM(139), ({ const Value t200335[] = {get(i_90627, NM(726), SITE(132504)), get(self, NM(3175), SITE(132505))}; call(P05_90649, undefined, t200335, uint32_t(2)); })); Value{t200334}; }); set(i_90627, NM(726), t200336, SITE(132506)); t200336; });
}
Value q2_90650 = get(i_90627, NM(726), SITE(132507)); Value hut8_90651 = ({ const Value t200343 = ({ const bool t200339 = (equal(get(i_90627, NM(57), SITE(132508)), TX(8991)) && !truthy(get(i_90627, NM(3293), SITE(132509)))); !t200339 ? Value(t200339) : ({ const Value t200337 = G.HUTS_3590; ({ const Value t200338[] = {get(q2_90650, NM(65), SITE(132510))}; invoke(t200337, NM(58), SITE(132511), t200338, uint32_t(1)); }); }); }); !truthy(t200343) ? t200343 : Value(!truthy(({ const bool t200342 = less(get(q2_90650, NM(139), SITE(132512)), Value(60.0), 0); !t200342 ? Value(t200342) : ({ const Value t200340 = get(out10_90628, NM(75), SITE(132513)); ({ const Value t200341[] = {Value(function(w15138, "", 1, {i_90627}, 2))}; invoke(t200340, NM(56), SITE(132514), t200341, uint32_t(1)); }); }); }))); }); Value H6_90652 = ({ const Value t200344 = get(self, NM(3175), SITE(132515)); ({ const Value t200345[] = {get(q2_90650, NM(78), SITE(132516)), get(q2_90650, NM(139), SITE(132517))}; invoke(t200344, NM(54), SITE(132518), t200345, uint32_t(2)); }); }); Value ground5_90653 = (less(get(q2_90650, NM(139), SITE(132521)), Value(53.0), 0) ? ({ const Value t200346 = w_90635; ({ const Value t200347[] = {get(q2_90650, NM(78), SITE(132519))}; invoke(t200346, NM(42), SITE(132520), t200347, uint32_t(1)); }); }) : H6_90652);
(void)({ const Value t200351 = ({ const bool t200350 = equal(get(i_90627, NM(57), SITE(132522)), TX(8991)); t200350 ? Value(t200350) : ({ const Value t200348 = G.LEVEL6_3983; ({ const Value t200349[] = {get(q2_90650, NM(116), SITE(132523))}; invoke(t200348, NM(58), SITE(132524), t200349, uint32_t(1)); }); }); }); set(i_90627, NM(573), t200351, SITE(132525)); t200351; });
Value Q6_90654 = (truthy(({ const Value t200353 = get(i_90627, NM(573), SITE(132526)); !truthy(t200353) ? t200353 : Value(less(get(q2_90650, NM(139), SITE(132527)), Value(53.0), 0)); })) ? ({ Obj* t200352 = object(2); copyInto(t200352, q2_90650); t200352->put(NM(139), Value(53.0)); Value{t200352}; }) : q2_90650); bool sight_90655 = equal(get(i_90627, NM(57), SITE(132528)), TX(4259)); double m3_90656 = Jmax((sight_90655 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_90650, NM(139), SITE(132529)))) * 1.25));
(void)({ const Value t200370 = ({ Value t200369 = made(SHAPE(2104), {get(q2_90650, NM(78), SITE(132530)), get(Q6_90654, NM(139), SITE(132531)), (truthy(({ Value t200357; t200357 = ({ const Value t200358 = get(get(get(get(self, NM(152), SITE(132534)), NM(4), SITE(132535)), NM(79), SITE(132536)), NM(1463), SITE(132537)); if (t200358.none()) goto L200356; ({ const Value t200359[] = {get(q2_90650, NM(116), SITE(132538))}; invoke(t200358, NM(58), SITE(132539), t200359, uint32_t(1)); }); }); L200356: t200357; })) ? ({ const Value t200354 = w_90635; ({ const Value t200355[] = {get(q2_90650, NM(78), SITE(132532))}; invoke(t200354, NM(42), SITE(132533), t200355, uint32_t(1)); }); }) : ground5_90653), Value(m3_90656), Value((sight_90655 ? ({ double t200360 = G.SHARP3_3956; (t200360 / Jmax(200.0, num(get(q2_90650, NM(139), SITE(132540))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t200361 = G.ALONG_3980; ({ const Value t200362[] = {get(q2_90650, NM(116), SITE(132541))}; invoke(t200361, NM(58), SITE(132542), t200362, uint32_t(1)); }); }))), Value((truthy(({ const Value t200363 = G.ALONG_3980; ({ const Value t200364[] = {get(q2_90650, NM(116), SITE(132543))}; invoke(t200363, NM(58), SITE(132544), t200364, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t200368 = hut8_90651; truthy(t200368) ? t200368 : Value(((sight_90655 && !truthy(({ const Value t200365 = G.ALONG_3980; ({ const Value t200366[] = {get(q2_90650, NM(116), SITE(132545))}; invoke(t200365, NM(58), SITE(132546), t200366, uint32_t(1)); }); }))) && !truthy(get(({ const Value t200367[] = {get(q2_90650, NM(116), SITE(132547))}; call(G.hintOf_3829, undefined, t200367, uint32_t(1)); }), NM(573), SITE(132548))))); })}); f15121(t200369, Value(function(w15139, "", 1, {i_90627, Value(sight_90655), q2_90650, ground5_90653, Q6_90654}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200370, SITE(132549)); t200370; });
if (!truthy(get(i_90627, NM(1730), SITE(132550)))) {
return undefined;
}
if (truthy(({ const Value t200374 = ({ const Value t200373 = ({ const bool t200371 = sight_90655; t200371 ? Value(t200371) : hut8_90651; }); !truthy(t200373) ? t200373 : ({ const Value t200372 = get(get(i_90627, NM(1730), SITE(132551)), NM(1791), SITE(132552)); truthy(t200372) ? t200372 : get(i_90627, NM(409), SITE(132553)); }); }); !truthy(t200374) ? t200374 : f4409(i_90627, (truthy(hut8_90651) ? get(q2_90650, NM(65), SITE(132554)) : get(q2_90650, NM(116), SITE(132555))), undefined); }))) {
{
Value lake4_90722 = (less(get(q2_90650, NM(139), SITE(132559)), Value(53.0), 3) ? ({ const Value t200375 = self; ({ const Value t200376[] = {get(q2_90650, NM(78), SITE(132556)), get(q2_90650, NM(139), SITE(132557)), H6_90652}; invoke(t200375, NM(1509), SITE(132558), t200376, uint32_t(3)); }); }) : null); bool wet7_90723 = !equal(lake4_90722, null); Value isle_90724 = ({ const bool t200378 = (wet7_90723 && sight_90655); !t200378 ? Value(t200378) : get(({ const Value t200377[] = {get(q2_90650, NM(116), SITE(132560))}; call(G.hintOf_3829, undefined, t200377, uint32_t(1)); }), NM(1796), SITE(132561)); });
if ((wet7_90723 && less(get(i_90627, NM(115), SITE(132562)), Value(0.0), 1))) {
{
(void)({ const Value t200379 = get(i_90627, NM(1730), SITE(132563)); invoke(t200379, NM(499), SITE(132564), nullptr, uint32_t(0)); });
(void)({ const Value t200380 = null; set(i_90627, NM(1730), t200380, SITE(132565)); t200380; });
(void)({ const bool t200381 = true; set(i_90627, NM(1798), Value(t200381), SITE(132566)); t200381; });
return undefined;
}
}
(void)({ const Value t200383 = i_90627; Value t200382 = get(t200383, NM(1071), SITE(132567)); if (!truthy(t200382)) { t200382 = ({ Value t200386 = ({ const Value t200384 = self; ({ const Value t200385[] = {get(i_90627, NM(114), SITE(132569)), out10_90628}; invoke(t200384, NM(194), SITE(132570), t200385, uint32_t(2)); }); }); Value t200387 = (truthy(hut8_90651) ? get(q2_90650, NM(65), SITE(132571)) : get(q2_90650, NM(116), SITE(132572))); f4414(self, i_90627, out10_90628, t200386, t200387, (truthy(isle_90724) ? add(lake4_90722, Value(0.7)) : (wet7_90723 ? H6_90652 : ({ 0.0; undefined; })))); }); set(t200383, NM(1071), t200382, SITE(132568)); } t200382; });
(void)({ const Value t200388 = isle_90724; set(get(i_90627, NM(1071), SITE(132573)), NM(1796), t200388, SITE(132574)); t200388; });
(void)f4454(self, i_90627, out10_90628, get(i_90627, NM(1071), SITE(132575)));
return undefined;
}
}
Value c2_90657 = get(i_90627, NM(1730), SITE(132576)); Value p_90658 = ({ const Value t200389 = self; ({ const Value t200390[] = {get(i_90627, NM(114), SITE(132577)), out10_90628}; invoke(t200389, NM(194), SITE(132578), t200390, uint32_t(2)); }); }); double half6_90659 = ({ double t200391 = (-num(get(c2_90657, NM(255), SITE(132579)))); Jmax(t200391, num(get(c2_90657, NM(256), SITE(132580)))); });
if (({ Value t200392 = get(i_90627, NM(421), SITE(132581)); equal(t200392, ({ 0.0; undefined; })); })) {
{
Value street9_90725 = ({ const bool t200395 = less(get(q2_90650, NM(139), SITE(132582)), Value(60.0), 0); !t200395 ? Value(t200395) : ({ const Value t200393 = get(out10_90628, NM(75), SITE(132583)); ({ const Value t200394[] = {Value(function(w15140, "", 1, {i_90627}, 2))}; invoke(t200393, NM(56), SITE(132584), t200394, uint32_t(1)); }); }); }); Value z0_90726 = (less(get(i_90627, NM(115), SITE(132586)), Value(0.0), 0) ? add(Value(30.0), get(p_90658, NM(1698), SITE(132585))) : Value(35.6)); double off3_90727 = ({ double t200396 = Jmax(2.0, (num(get(q2_90650, NM(139), SITE(132587))) - num(z0_90726))); (t200396 * (truthy(street9_90725) ? 0.42 : 1.0)); });
Value lat2_90728 = (less(get(i_90627, NM(115), SITE(132590)), Value(0.0), 0) ? Value(((-num(get(p_90658, NM(1698), SITE(132588)))) - off3_90727)) : add(get(p_90658, NM(1699), SITE(132589)), Value(off3_90727)));
Value edge5_90729 = (less(get(i_90627, NM(115), SITE(132593)), Value(0.0), 0) ? get(p_90658, NM(1698), SITE(132591)) : get(p_90658, NM(1699), SITE(132592))); bool wet7_90730 = (!equal(({ const Value t200397 = self; ({ const Value t200398[] = {get(q2_90650, NM(78), SITE(132594)), get(q2_90650, NM(139), SITE(132595)), H6_90652}; invoke(t200397, NM(1509), SITE(132596), t200398, uint32_t(3)); }); }), null) && less(get(q2_90650, NM(139), SITE(132597)), Value(53.0), 3)); Value need3_90731 = ({ Value t200402 = add(edge5_90729, (truthy(get(i_90627, NM(3293), SITE(132603))) ? add(get(G.BAY_1318, NM(326), SITE(132598)), Value(0.7)) : Value((truthy(({ const bool t200401 = !sight_90655; !t200401 ? Value(t200401) : ({ const Value t200399 = get(self, NM(115), SITE(132599)); ({ const Value t200400[] = {get(i_90627, NM(114), SITE(132600)), get(i_90627, NM(115), SITE(132601))}; invoke(t200399, NM(535), SITE(132602), t200400, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t200402, Value(Jmin(Jmax(num((less(get(i_90627, NM(115), SITE(132606)), Value(0.0), 0) ? get(c2_90657, NM(256), SITE(132604)) : Value((-num(get(c2_90657, NM(255), SITE(132605))))))), Jmin(half6_90659, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_90728))), need3_90731, 0)) {
(void)(lat2_90728 = Value((num(get(i_90627, NM(115), SITE(132607))) * num(need3_90731))));
}
if ((wet7_90730 && less(get(i_90627, NM(115), SITE(132608)), Value(0.0), 1))) {
{
(void)({ const Value t200403 = get(i_90627, NM(1730), SITE(132609)); invoke(t200403, NM(499), SITE(132610), nullptr, uint32_t(0)); });
(void)({ const Value t200404 = null; set(i_90627, NM(1730), t200404, SITE(132611)); t200404; });
(void)({ const bool t200405 = true; set(i_90627, NM(1798), Value(t200405), SITE(132612)); t200405; });
return undefined;
}
}
Value z_90732 = ({ const Value t200406 = self; ({ const Value t200407[] = {p_90658, lat2_90728}; invoke(t200406, NM(1707), SITE(132613), t200407, uint32_t(2)); }); }); Value h4_90733 = ({ const Value t200408 = self; ({ const Value t200409[] = {p_90658, get(i_90627, NM(115), SITE(132614)), Value(std::fabs(num(lat2_90728))), get(i_90627, NM(114), SITE(132615))}; invoke(t200408, NM(1203), SITE(132616), t200409, uint32_t(4)); }); });
if ((less(get(i_90627, NM(115), SITE(132617)), Value(0.0), 0) && less(h4_90733, Value((num(get(p_90658, NM(221), SITE(132618))) - 200.0)), 0))) {
{
(void)({ const Value t200410 = get(i_90627, NM(1730), SITE(132619)); invoke(t200410, NM(499), SITE(132620), nullptr, uint32_t(0)); });
(void)({ const Value t200411 = null; set(i_90627, NM(1730), t200411, SITE(132621)); t200411; });
(void)({ const bool t200412 = true; set(i_90627, NM(1798), Value(t200412), SITE(132622)); t200412; });
return undefined;
}
}
(void)({ const Value t200413 = lat2_90728; set(i_90627, NM(421), t200413, SITE(132623)); t200413; });
Value W9_90734 = (less(get(i_90627, NM(115), SITE(132626)), Value(0.0), 0) ? ({ const Value t200414 = self; ({ const Value t200415[] = {get(i_90627, NM(114), SITE(132624)), z_90732, h4_90733}; invoke(t200414, NM(1509), SITE(132625), t200415, uint32_t(3)); }); }) : null);
(void)({ const Value t200417 = (wet7_90730 ? H6_90652 : Value(Jmax(num(h4_90733), num(({ const Value t200416 = W9_90734; !t200416.none() ? t200416 : Value((-1000000000.0)); }))))); set(i_90627, NM(209), t200417, SITE(132627)); t200417; });
(void)({ const bool t200418 = (wet7_90730 || !equal(W9_90734, null)); set(i_90627, NM(1467), Value(t200418), SITE(132628)); t200418; });
if (equal(get(q2_90650, NM(65), SITE(132629)), TX(1890))) {
{
(void)({ const double t200419 = 0.0; set(i_90627, NM(98), Value(t200419), SITE(132630)); t200419; });
for (Walk t200420(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t200420.next();) { Value u_90736 = t200420.now();
(void)({ const double t200426 = ({ Value t200425 = get(i_90627, NM(98), SITE(132631)); Jmin(num(t200425), (({ Value t200424 = ({ const Value t200421 = self; ({ const Value t200422[] = {p_90658, get(i_90627, NM(115), SITE(132632)), Value(({ Value t200423 = add(edge5_90729, Value(0.1)); Jmax(num(t200423), std::fabs(num(add(lat2_90728, u_90736)))); })), get(i_90627, NM(114), SITE(132633))}; invoke(t200421, NM(1203), SITE(132634), t200422, uint32_t(4)); }); }); (num(t200424) - num(get(i_90627, NM(209), SITE(132635)))); }) - 0.2)); }); set(i_90627, NM(98), Value(t200426), SITE(132636)); t200426; });
}
}
} else {
if (((!wet7_90730 && equal(W9_90734, null)) && (({ Value t200427 = get(c2_90657, NM(256), SITE(132637)); (num(t200427) - num(get(c2_90657, NM(255), SITE(132638)))); }) > 6.0))) {
{
Value low9_90737 = get(i_90627, NM(209), SITE(132639)); Value high4_90738 = get(i_90627, NM(209), SITE(132640));
for (Walk t200428(listed({Value((num(get(c2_90657, NM(255), SITE(132641))) * 0.9)), Value((num(get(c2_90657, NM(255), SITE(132642))) * 0.5)), Value((num(get(c2_90657, NM(256), SITE(132643))) * 0.5)), Value((num(get(c2_90657, NM(256), SITE(132644))) * 0.9))})); t200428.next();) { Value u_90739 = t200428.now();
{
Value o_90740 = add(lat2_90728, u_90739);
if (({ double t200429 = (num(o_90740) * num(get(i_90627, NM(115), SITE(132645)))); less(Value(t200429), add(edge5_90729, Value(1.0)), 0); })) {
continue;
}
Value h5_90741 = ({ const Value t200430 = self; ({ const Value t200431[] = {p_90658, get(i_90627, NM(115), SITE(132646)), Value(std::fabs(num(o_90740))), get(i_90627, NM(114), SITE(132647))}; invoke(t200430, NM(1203), SITE(132648), t200431, uint32_t(4)); }); });
(void)(low9_90737 = Value(Jmin(num(low9_90737), num(h5_90741))));
(void)(high4_90738 = Value(Jmax(num(high4_90738), num(h5_90741))));
}
}
if (((((sight_90655 && !equal(get(q2_90650, NM(116), SITE(132649)), TX(8993))) && (half6_90659 < 45.0)) && (({ Value t200432 = high4_90738; (num(t200432) - num(low9_90737)); }) > 0.7)) && (({ Value t200433 = high4_90738; (num(t200433) - num(low9_90737)); }) < 7.0))) {
{
(void)({ const double t200434 = (num(high4_90738) - 0.3); set(i_90627, NM(209), Value(t200434), SITE(132650)); t200434; });
(void)({ const Value t200435 = low9_90737; set(i_90627, NM(894), t200435, SITE(132651)); t200435; });
}
} else {
(void)({ const double t200436 = 1.0; set(i_90627, NM(3298), Value(t200436), SITE(132652)); t200436; });
}
}
} else {
if (((!wet7_90730 && equal(W9_90734, null)) && (({ Value t200437 = get(c2_90657, NM(256), SITE(132653)); (num(t200437) - num(get(c2_90657, NM(255), SITE(132654)))); }) > 1.6))) {
(void)({ const double t200438 = 1.0; set(i_90627, NM(3298), Value(t200438), SITE(132655)); t200438; });
}
}
}
if (truthy(({ const Value t200440 = ({ const Value t200439 = get(i_90627, NM(3298), SITE(132656)); !truthy(t200439) ? t200439 : Value(!sight_90655); }); !truthy(t200440) ? t200440 : Value(!equal(get(q2_90650, NM(65), SITE(132657)), TX(1890))); }))) {
{ Value u_90742 = get(c2_90657, NM(255), SITE(132658)); Value was_90743 = null;
for (; ({ Value t200442 = u_90742; less(t200442, get(c2_90657, NM(256), SITE(132659)), 2); }); (void)(u_90742 = add(u_90742, Value(2.0)))) {
{
Value o_90744 = ({ Value t200443 = lat2_90728; add(t200443, u_90742); });
if (({ double t200444 = (num(o_90744) * num(get(i_90627, NM(115), SITE(132660)))); less(Value(t200444), add(edge5_90729, Value(1.0)), 0); })) {
continue;
}
Value h5_90745 = ({ const Value t200445 = self; ({ const Value t200446[] = {p_90658, get(i_90627, NM(115), SITE(132661)), Value(std::fabs(num(o_90744))), get(i_90627, NM(114), SITE(132662))}; invoke(t200445, NM(1203), SITE(132663), t200446, uint32_t(4)); }); });
if ((!equal(was_90743, null) && (std::fabs((num(h5_90745) - num(was_90743))) > 2.0))) {
{
(void)({ const Value t200447 = get(i_90627, NM(1730), SITE(132664)); invoke(t200447, NM(499), SITE(132665), nullptr, uint32_t(0)); });
(void)({ const Value t200448 = null; set(i_90627, NM(1730), t200448, SITE(132666)); t200448; });
(void)({ const bool t200449 = true; set(i_90627, NM(1798), Value(t200449), SITE(132667)); t200449; });
return undefined;
}
}
(void)(was_90743 = h5_90745);
}
} }
}
}
}
if (truthy(({ const Value t200455 = ({ const Value t200450 = G.ALONG_3980; ({ const Value t200451[] = {get(q2_90650, NM(116), SITE(132668))}; invoke(t200450, NM(58), SITE(132669), t200451, uint32_t(1)); }); }); truthy(t200455) ? t200455 : Value((sight_90655 && ({ Value t200454 = (less(get(i_90627, NM(115), SITE(132673)), Value(0.0), 0) ? get(c2_90657, NM(256), SITE(132670)) : Value(({ double t200452 = (-num(get(c2_90657, NM(255), SITE(132671)))); Jmax(t200452, num(get(c2_90657, NM(256), SITE(132672)))); }))); less(t200454, Value((({ double t200453 = std::fabs(num(get(i_90627, NM(421), SITE(132674)))); (t200453 - num((less(get(i_90627, NM(115), SITE(132677)), Value(0.0), 0) ? get(p_90658, NM(1698), SITE(132675)) : get(p_90658, NM(1699), SITE(132676))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t200458 = ({ const Value t200456 = G.ALONG_3980; ({ const Value t200457[] = {get(q2_90650, NM(116), SITE(132678))}; invoke(t200456, NM(58), SITE(132679), t200457, uint32_t(1)); }); }); truthy(t200458) ? t200458 : get(i_90627, NM(1467), SITE(132680)); }))) {
(void)({ const Value t200459 = self; ({ const Value t200460[] = {i_90627, out10_90628}; invoke(t200459, NM(394), SITE(132681), t200460, uint32_t(2)); }); });
} else {
(void)({ const Value t200461 = self; ({ const Value t200462[] = {i_90627, out10_90628, ground5_90653}; invoke(t200461, NM(2386), SITE(132682), t200462, uint32_t(3)); }); });
}
(void)({ const bool t200463 = true; set(i_90627, NM(96), Value(t200463), SITE(132683)); t200463; });
(void)({ const Value t200464 = ({ 0.0; undefined; }); set(i_90627, NM(894), t200464, SITE(132684)); t200464; });
}
} else {
if (truthy(get(i_90627, NM(3298), SITE(132685)))) {
(void)({ const Value t200465 = self; ({ const Value t200466[] = {i_90627, out10_90628, p_90658, ground5_90653, Value((less(get(i_90627, NM(115), SITE(132686)), Value(0.0), 1) && !truthy(get(get(i_90627, NM(1730), SITE(132687)), NM(39), SITE(132688)))))}; invoke(t200465, NM(3298), SITE(132689), t200466, uint32_t(5)); }); });
} else {
(void)({ const Value t200467 = self; ({ const Value t200468[] = {i_90627, out10_90628, p_90658, get(i_90627, NM(421), SITE(132690)), Value(({ Value t200470 = get(i_90627, NM(209), SITE(132691)); (num(t200470) - (truthy(({ const bool t200469 = sight_90655; !t200469 ? Value(t200469) : get(i_90627, NM(573), SITE(132692)); })) ? 0.25 : 0.0)); })), Value((less(get(i_90627, NM(115), SITE(132693)), Value(0.0), 1) && !truthy(get(get(i_90627, NM(1730), SITE(132694)), NM(39), SITE(132695))))), get(i_90627, NM(98), SITE(132696))}; invoke(t200467, NM(793), SITE(132697), t200468, uint32_t(7)); }); });
}
}
if (({ Value t200471 = get(i_90627, NM(894), SITE(132698)); !equal(t200471, ({ 0.0; undefined; })); })) {
(void)({ const Value t200472 = self; ({ const Value t200473[] = {i_90627, out10_90628}; invoke(t200472, NM(3299), SITE(132699), t200473, uint32_t(2)); }); });
}
if (truthy(({ Value t200475; t200475 = ({ const Value t200477 = ({ const Value t200476 = get(i_90627, NM(1730), SITE(132700)); if (t200476.none()) goto L200474; get(t200476, NM(1732), SITE(132701)); }); if (t200477.none()) goto L200474; lengthOf(t200477, SITE(132702)); }); L200474: t200475; }))) {
{
Value c3_90746 = get(i_90627, NM(1730), SITE(132703)); bool flip4_90747 = (less(get(i_90627, NM(115), SITE(132704)), Value(0.0), 1) && !truthy(get(c3_90746, NM(39), SITE(132705)))); Value l0_90748 = ({ const Value t200478[] = {p_90658, get(i_90627, NM(421), SITE(132706))}; call(G.bow2_3475, undefined, t200478, uint32_t(2)); });
(void)({ const Value t200480 = ({ const Value t200479[] = {get(c3_90746, NM(1732), SITE(132707)), Value(function(w15141, "", 2, {i_90627, out10_90628, Value(flip4_90747), c3_90746, p_90658, l0_90748, self}, 2))}; call(G.vents_3595, undefined, t200479, uint32_t(2)); }); set(i_90627, NM(1732), t200480, SITE(132708)); t200480; });
}
}
if (!sight_90655) {
(void)({ const bool t200481 = true; set(i_90627, NM(2179), Value(t200481), SITE(132709)); t200481; });
}
}
 catch (Thrown& t200136) { (void)t200136; Value e_90753 = t200136.v;
(void)({ const bool t200482 = !truthy(get(i_90627, NM(265), SITE(132710))); set(i_90627, NM(1798), Value(t200482), SITE(132711)); t200482; });
if (!truthy(get(self, NM(2409), SITE(132712)))) {
(void)({ const Value t200483 = construct(global(NM(483), SITE(132713)), nullptr, uint32_t(0)); set(self, NM(2409), t200483, SITE(132714)); t200483; });
}
Value n3_90754 = ({ const Value t200491 = ({ const Value t200490 = ({ Value t200485; t200485 = ({ const Value t200486 = get(i_90627, NM(726), SITE(132715)); if (t200486.none()) goto L200484; get(t200486, NM(116), SITE(132716)); }); L200484: t200485; }); truthy(t200490) ? t200490 : ({ Value t200488; t200488 = ({ const Value t200489 = get(i_90627, NM(726), SITE(132717)); if (t200489.none()) goto L200487; get(t200489, NM(65), SITE(132718)); }); L200487: t200488; }); }); truthy(t200491) ? t200491 : get(i_90627, NM(57), SITE(132719)); });
if (!truthy(({ const Value t200492 = get(self, NM(2409), SITE(132720)); ({ const Value t200493[] = {n3_90754}; invoke(t200492, NM(58), SITE(132721), t200493, uint32_t(1)); }); }))) {
{
(void)({ const Value t200494 = get(self, NM(2409), SITE(132722)); ({ const Value t200495[] = {n3_90754}; invoke(t200494, NM(241), SITE(132723), t200495, uint32_t(1)); }); });
(void)({ const Value t200496 = global(NM(2352), SITE(132724)); ({ const Value t200497[] = {TX(8994), n3_90754, get(e_90753, NM(2667), SITE(132725))}; invoke(t200496, NM(32), SITE(132726), t200497, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// rise 117719
Value w15161(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_90940 = c.fn->held_()[0]; const Value out10_90932 = c.fn->held_()[1]; const double lat2_90939 = num(c.fn->held_()[2]); const Value sg_90938 = c.fn->held_()[3]; const Value i_90931 = c.fn->held_()[4];  Value X_90951 = c[0]; 
(void)(X_90951 = Value(Jround(num(X_90951))));
Value v_90952 = ({ const Value t200873 = hs_90940; ({ const Value t200874[] = {X_90951}; invoke(t200873, NM(197), SITE(133176), t200874, uint32_t(1)); }); });
if (({ Value t200875 = v_90952; equal(t200875, ({ 0.0; undefined; })); })) {
{
Value p_90953 = ({ const Value t200876 = self; ({ const Value t200877[] = {X_90951, out10_90932}; invoke(t200876, NM(194), SITE(133177), t200877, uint32_t(2)); }); }); double o_90954 = std::fabs(lat2_90939);
(void)(v_90952 = Value(({ Value t200889 = ({ const Value t200878 = self; ({ const Value t200879[] = {({ Obj* t200880 = object(2); copyInto(t200880, p_90953); t200880->put(NM(78), X_90951); Value{t200880}; }), sg_90938, Value(o_90954), ({ const Value t200881 = self; ({ const Value t200882[] = {p_90953, Value(lat2_90939)}; invoke(t200881, NM(1707), SITE(133178), t200882, uint32_t(2)); }); })}; invoke(t200878, NM(915), SITE(133179), t200879, uint32_t(4)); }); }); (num(t200889) - num(({ const Value t200883 = get(self, NM(3175), SITE(133180)); ({ const Value t200884[] = {({ Value t200888 = get(i_90931, NM(1841), SITE(133181)); add(t200888, Value(({ double t200887 = ({ double t200886 = ({ Value t200885 = X_90951; (num(t200885) - num(get(i_90931, NM(114), SITE(133182)))); }); (t200886 - (num(get(i_90931, NM(924), SITE(133183))) / 2.0)); }); (t200887 * (-num(sg_90938))); }))); }), get(i_90931, NM(139), SITE(133184))}; invoke(t200883, NM(54), SITE(133185), t200884, uint32_t(2)); }); }))); })));
(void)({ const Value t200890 = hs_90940; ({ const Value t200891[] = {X_90951, v_90952}; invoke(t200890, NM(200), SITE(133186), t200891, uint32_t(2)); }); });
}
}
return v_90952;
}
// line 118437
Value w15236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91388 = c[0]; Value w_91389 = c[1]; Value col_91390 = c[2]; Value a2_91391 = c[3]; 
Value c2_91392 = get(self, NM(160), SITE(134331));
(void)({ const Value t201999 = w_91389; set(c2_91392, NM(183), t201999, SITE(134332)); t201999; });
(void)({ const Value t202002 = ({ const Value t202000 = self; ({ const Value t202001[] = {col_91390, a2_91391}; invoke(t202000, NM(263), SITE(134333), t202001, uint32_t(2)); }); }); set(c2_91392, NM(179), t202002, SITE(134334)); t202002; });
(void)({ const Value t202003 = c2_91392; ({ const Value t202004[] = {p_91388}; invoke(t202003, NM(184), SITE(134335), t202004, uint32_t(1)); }); });
return undefined;
}
// soft8 118553
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value t_91489 = c[0]; 
(void)(t_91489 = ({ const Value t202185[] = {t_91489}; call(G.clamp4_256, undefined, t202185, uint32_t(1)); }));
return Value((1.0 - ({ double t202187 = ({ Value t202186 = t_91489; (num(t202186) * num(t_91489)); }); (t202187 * (3.0 - (2.0 * num(t_91489)))); })));
}
// blur2 118557
Value w15260(const Call& c) { (void)c;     Box* l_91490 = box(c[0]); Value r_91491 = c[1]; 
{ double k_91492 = 0.0;
for (; (k_91492 < 2.0); (k_91492 = (k_91492 + 1.0))) {
{
Value s2_91493 = listed({Value(0.0)});
for (Walk t202189(l_91490->v); t202189.next();) { Value v_91494 = t202189.now();
(void)({ const Value t202190 = s2_91493; ({ const Value t202191[] = {add(({ const Value t202192 = s2_91493; ({ const Value t202193[] = {Value((-1.0))}; invoke(t202192, NM(54), SITE(134448), t202193, uint32_t(1)); }); }), v_91494)}; invoke(t202190, NM(2), SITE(134449), t202191, uint32_t(1)); }); });
}
(void)(l_91490->v = ({ const Value t202194 = l_91490->v; ({ const Value t202195[] = {Value(function(w15261, "", 2, {r_91491, Value(reinterpret_cast<uint64_t>(l_91490), 0), s2_91493}, 2))}; invoke(t202194, NM(16), SITE(134450), t202195, uint32_t(1)); }); }));
}
} }
return l_91490->v;
}
// face 120380
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91715 = c[0]; 
Value k_91716 = ({ const Value t202776 = get(get(P15_91715, NM(143), SITE(134636)), NM(734), SITE(134637)); truthy(t202776) ? t202776 : TX(588); }); Value c2_91717 = element(made(SHAPE(2122), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_91716);
if (truthy(c2_91717)) {
(void)({ const Value t202777 = P15_91715; ({ const Value t202778[] = {TX(9049), c2_91717, Value(0.95)}; invoke(t202777, NM(127), SITE(134638), t202778, uint32_t(3)); }); });
}
if (equal(k_91716, TX(615))) {
(void)({ const Value t202779[] = {P15_91715, G.WAGON_4055, listed({listed({Value(18.0), Value(53.0), c2_91717})})}; call(G.livery_4058, undefined, t202779, uint32_t(3)); });
}
return undefined;
}
// back 120486
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91730 = c[0]; 
(void)({ const Value t202871 = P15_91730; ({ const Value t202872[] = {TX(9054), Value(0.5), TX(2576), Value(0.7)}; invoke(t202871, NM(204), SITE(134671), t202872, uint32_t(4)); }); });
(void)({ const Value t202873[] = {P15_91730, TX(9055)}; call(G.line5_4048, undefined, t202873, uint32_t(2)); });
(void)({ const Value t202874 = P15_91730; ({ const Value t202875[] = {({ const Value t202876[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_4027, undefined, t202876, uint32_t(5)); }), Value(0.7), TX(2603), Value(0.8)}; invoke(t202874, NM(204), SITE(134672), t202875, uint32_t(4)); }); });
(void)({ const Value t202877[] = {P15_91730, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9056), Value(false), Value(2.2)}; call(G.lam_7252, undefined, t202877, uint32_t(5)); });
(void)({ const Value t202878 = P15_91730; ({ const Value t202879[] = {TX(362), ({ const Value t202880[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx2_4025, undefined, t202880, uint32_t(5)); })}; invoke(t202878, NM(287), SITE(134673), t202879, uint32_t(2)); }); });
return undefined;
}
// function 121619
Value w15423(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91935 = c.fn->held_()[0];   
return ({ const Value t204235 = P15_91935; ({ const Value t204236[] = {({ const Value t204237[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx2_4025, undefined, t204237, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t204235, NM(202), SITE(135056), t204236, uint32_t(2)); }); });
}
// nose 122082
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92014 = c[0]; 
(void)({ const Value t204661 = P15_92014; ({ const Value t204662[] = {({ const Value t204663[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t204663, uint32_t(4)); }), TX(2581)}; invoke(t204661, NM(127), SITE(135171), t204662, uint32_t(2)); }); });
{ double x_92015 = 8.0;
for (; (x_92015 < 112.0); (void)(x_92015 = (x_92015 + 15.0))) {
(void)({ const Value t204665 = P15_92014; ({ const Value t204666[] = {({ const Value t204667[] = {Value(x_92015), Value(146.0), Value((x_92015 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx2_4025, undefined, t204667, uint32_t(5)); }), TX(242), Value(0.18)}; invoke(t204665, NM(127), SITE(135172), t204666, uint32_t(3)); }); });
} }
(void)({ const Value t204668 = P15_92014; ({ const Value t204669[] = {({ const Value t204670[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov2_4026, undefined, t204670, uint32_t(4)); }), TX(242)}; invoke(t204668, NM(127), SITE(135173), t204669, uint32_t(2)); }); });
(void)({ const Value t204671 = P15_92014; ({ const Value t204672[] = {({ const Value t204673[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov2_4026, undefined, t204673, uint32_t(4)); }), TX(242)}; invoke(t204671, NM(127), SITE(135174), t204672, uint32_t(2)); }); });
return undefined;
}
// face 122840
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92149 = c[0]; 
(void)({ const Value t205306 = P15_92149; ({ const Value t205307[] = {({ const Value t205308[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4025, undefined, t205308, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t205306, NM(202), SITE(135379), t205307, uint32_t(3)); }); });
return undefined;
}
// nose 122917
Value w15521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92171 = c[0]; 
{ double x_92172 = 14.0;
for (; (x_92172 < 116.0); (void)(x_92172 = (x_92172 + 25.0))) {
(void)({ const Value t205412 = P15_92171; ({ const Value t205413[] = {glue({TX(260), Value(x_92172), TX(9198), ({ const Value t205414[] = {Value((x_92172 * 1.07))}; call(G.N4_4022, undefined, t205414, uint32_t(1)); }), TX(9199)}), Value(3.0), TX(356), Value(0.8)}; invoke(t205412, NM(570), SITE(135409), t205413, uint32_t(4)); }); });
} }
(void)({ const Value t205415 = P15_92171; ({ const Value t205416[] = {({ const Value t205417[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4025, undefined, t205417, uint32_t(5)); }), TX(289)}; invoke(t205415, NM(202), SITE(135410), t205416, uint32_t(2)); }); });
return undefined;
}
// first 123942
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92383 = c[0]; Value back5_92384 = c[1]; 
(void)({ const Value t206766 = P15_92383; ({ const Value t206767[] = {({ const Value t206768[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx2_4025, undefined, t206768, uint32_t(5)); }), TX(2619)}; invoke(t206766, NM(127), SITE(135922), t206767, uint32_t(2)); }); });
(void)({ const Value t206769 = P15_92383; ({ const Value t206770[] = {TX(9297), Value(0.7), TX(242), Value(0.4)}; invoke(t206769, NM(570), SITE(135923), t206770, uint32_t(4)); }); });
if (!truthy(back5_92384)) {
{
(void)({ const Value t206771 = P15_92383; ({ const Value t206772[] = {({ const Value t206773[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx2_4025, undefined, t206773, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206771, NM(202), SITE(135924), t206772, uint32_t(2)); }); });
(void)({ Value t206774 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206775 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4923(P15_92383, Value(0.0), Value(160.0), 1.0, t206774, t206775, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t206776 = P15_92383; ({ const Value t206777[] = {({ const Value t206778[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx2_4025, undefined, t206778, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t206776, NM(127), SITE(135925), t206777, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t206779 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206780 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4923(P15_92383, Value(0.0), Value(160.0), 1.0, t206779, t206780, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_92386 = ({ const Value t206781[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx2_4025, undefined, t206781, uint32_t(5)); });
(void)({ const Value t206782 = P15_92383; ({ const Value t206783[] = {d_92386, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206782, NM(202), SITE(135926), t206783, uint32_t(2)); }); });
(void)({ const Value t206784 = P15_92383; ({ const Value t206785[] = {d_92386, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206784, NM(266), SITE(135927), t206785, uint32_t(4)); }); });
(void)({ const Value t206786 = P15_92383; ({ const Value t206787[] = {d_92386, Value(0.6), TX(242), Value(0.7)}; invoke(t206786, NM(204), SITE(135928), t206787, uint32_t(4)); }); });
}
}
Value r_92385 = ({ const Value t206788[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t206788, uint32_t(7)); });
(void)({ const Value t206789 = P15_92383; ({ const Value t206790[] = {r_92385, TX(2632)}; invoke(t206789, NM(202), SITE(135929), t206790, uint32_t(2)); }); });
(void)({ const Value t206791 = P15_92383; ({ const Value t206792[] = {r_92385, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206791, NM(266), SITE(135930), t206792, uint32_t(4)); }); });
(void)({ const Value t206793 = P15_92383; ({ const Value t206794[] = {r_92385, Value(0.5), TX(242), Value(0.5)}; invoke(t206793, NM(204), SITE(135931), t206794, uint32_t(4)); }); });
return undefined;
}
// moonface 124196
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92414 = c[0]; Value w_92415 = c[1]; Value v_92416 = c[2]; Value y_92417 = c[3]; Value foot8_92418 = c[4]; 
(void)f4930(P15_92414, v_92416, made(SHAPE(702), {Value(0.0), Value(3.4)}));
(void)({ const Value t207012 = P15_92414; ({ const Value t207013[] = {({ const Value t207014[] = {Value((num(element(v_92416, 1.0)) * 0.2)), Value((num(element(v_92416, 2.0)) - 14.0)), Value(((num(element(v_92416, 1.0)) * 0.2) + 22.0)), Value((num(element(v_92416, 2.0)) - 9.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207014, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t207012, NM(127), SITE(135993), t207013, uint32_t(3)); }); });
Value d_92419 = ({ const Value t207015[] = {y_92417, Value((num(w_92415) - 14.0)), add(y_92417, Value(15.0)), Value((num(w_92415) - 11.0)), Value(6.0)}; call(G.pan2_4027, undefined, t207015, uint32_t(5)); });
(void)({ const Value t207016 = P15_92414; ({ const Value t207017[] = {d_92419, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207016, NM(202), SITE(135994), t207017, uint32_t(2)); }); });
(void)({ const Value t207018 = P15_92414; ({ const Value t207019[] = {d_92419, Value(0.6), TX(242), Value(0.8)}; invoke(t207018, NM(204), SITE(135995), t207019, uint32_t(4)); }); });
(void)({ const Value t207020[] = {P15_92414, TX(212), ({ const Value t207021[] = {Value((num(w_92415) - 52.0)), add(y_92417, Value(3.4)), Value((num(w_92415) - 18.0)), add(y_92417, Value(11.6)), Value(3.0)}; call(G.bx2_4025, undefined, t207021, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207020, uint32_t(3)); });
(void)({ const Value t207022[] = {P15_92414, TX(1937), ({ const Value t207023[] = {Value((num(w_92415) - 66.0)), add(y_92417, Value(3.4)), Value((num(w_92415) - 57.0)), add(y_92417, Value(11.6)), Value(2.0)}; call(G.bx2_4025, undefined, t207023, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207022, uint32_t(3)); });
(void)({ const Value t207024[] = {P15_92414, foot8_92418, add(foot8_92418, Value(24.0)), TX(2603), Value((num(w_92415) - 2.0)), Value((num(w_92415) - 8.0))}; call(G.bump2_7255, undefined, t207024, uint32_t(6)); });
return undefined;
}
// rear 125296
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92655 = c[0]; 
Value B13_92656 = ({ const Value t208715[] = {G.S32_4166, TX(9602)}; call(G.hull4_4158, undefined, t208715, uint32_t(2)); });
(void)({ const Value t208716 = P15_92655; ({ const Value t208717[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t208716, NM(719), SITE(136551), t208717, uint32_t(3)); }); });
(void)({ const Value t208718 = P15_92655; ({ const Value t208719[] = {({ const Value t208720[] = {TX(9603)}; call(G.m_4157, undefined, t208720, uint32_t(1)); }), TX(242)}; invoke(t208718, NM(202), SITE(136552), t208719, uint32_t(2)); }); });
(void)({ const Value t208721 = P15_92655; ({ const Value t208722[] = {B13_92656}; invoke(t208721, NM(202), SITE(136553), t208722, uint32_t(1)); }); });
(void)({ const Value t208723[] = {P15_92655, B13_92656, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round11_4161, undefined, t208723, uint32_t(6)); });
(void)({ const Value t208724[] = {P15_92655, B13_92656, Value(100.0), Value(117.0), TX(289), Value(0.12)}; call(G.band5_4162, undefined, t208724, uint32_t(6)); });
(void)({ const Value t208725 = P15_92655; ({ const Value t208726[] = {({ const Value t208727[] = {TX(9604)}; call(G.s_4156, undefined, t208727, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.5), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.32)})})}; invoke(t208725, NM(1869), SITE(136554), t208726, uint32_t(4)); }); });
Value K_92657 = ({ const Value t208728[] = {TX(9605)}; call(G.m_4157, undefined, t208728, uint32_t(1)); });
(void)({ const Value t208729 = P15_92655; ({ const Value t208730[] = {K_92657, TX(242)}; invoke(t208729, NM(202), SITE(136555), t208730, uint32_t(2)); }); });
(void)({ const Value t208731 = P15_92655; ({ const Value t208732[] = {K_92657, Value(0.4), TX(2576), Value(0.8)}; invoke(t208731, NM(204), SITE(136556), t208732, uint32_t(4)); }); });
{ double i_92662 = 0.0;
for (; (i_92662 < 5.0); (i_92662 = (i_92662 + 1.0))) {
{
double y_92663 = (90.8 + (i_92662 * 3.6)); double x_92664 = (34.0 + (i_92662 * 0.4)); Value L5_92665 = ({ const Value t208734[] = {glue({TX(9606), Value(y_92663), TX(9386), Value(x_92664), TX(1), Value((y_92663 - 0.1)), TX(9386), Value((47.4 + (i_92662 * 0.3))), TX(1), Value((y_92663 - 1.0)), TX(9386), Value((48.0 + (i_92662 * 0.3))), TX(1), Value((y_92663 + 1.0)), TX(9386), Value(x_92664), TX(1), Value((y_92663 + 2.3)), TX(9607), Value((y_92663 + 2.5)), TX(332)})}; call(G.m_4157, undefined, t208734, uint32_t(1)); });
(void)({ const Value t208735 = P15_92655; ({ const Value t208736[] = {L5_92665, Value(y_92663), Value((y_92663 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t208735, NM(266), SITE(136557), t208736, uint32_t(4)); }); });
(void)({ const Value t208737 = P15_92655; ({ const Value t208738[] = {glue({TX(260), Value(x_92664), TX(1), Value(y_92663), TX(241), Value(x_92664), TX(1), Value((y_92663 + 2.3))}), Value(0.3), TX(242), Value(0.8)}; invoke(t208737, NM(570), SITE(136558), t208738, uint32_t(4)); }); });
}
} }
(void)({ const Value t208739 = P15_92655; ({ const Value t208740[] = {({ const Value t208741[] = {TX(9608)}; call(G.s_4156, undefined, t208741, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208739, NM(1869), SITE(136559), t208740, uint32_t(4)); }); });
Value L3_92658 = ({ const Value t208742[] = {TX(9609)}; call(G.m_4157, undefined, t208742, uint32_t(1)); });
(void)({ const Value t208743 = P15_92655; ({ const Value t208744[] = {L3_92658}; invoke(t208743, NM(202), SITE(136560), t208744, uint32_t(1)); }); });
(void)({ const Value t208745 = P15_92655; ({ const Value t208746[] = {L3_92658, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t208745, NM(266), SITE(136561), t208746, uint32_t(4)); }); });
(void)({ const Value t208747 = P15_92655; ({ const Value t208748[] = {TX(9610), Value(0.5), TX(2576), Value(0.85)}; invoke(t208747, NM(570), SITE(136562), t208748, uint32_t(4)); }); });
(void)({ const Value t208749 = P15_92655; ({ const Value t208750[] = {({ const Value t208751[] = {TX(9611)}; call(G.s_4156, undefined, t208751, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t208749, NM(204), SITE(136563), t208750, uint32_t(4)); }); });
(void)({ const Value t208752 = P15_92655; ({ const Value t208753[] = {({ const Value t208754[] = {TX(9612)}; call(G.m_4157, undefined, t208754, uint32_t(1)); }), TX(242)}; invoke(t208752, NM(202), SITE(136564), t208753, uint32_t(2)); }); });
(void)({ const Value t208755 = P15_92655; ({ const Value t208756[] = {TX(362), ({ const Value t208757[] = {TX(9613)}; call(G.m_4157, undefined, t208757, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t208755, NM(287), SITE(136565), t208756, uint32_t(3)); }); });
Value G17_92659 = ({ const Value t208758[] = {TX(9614)}; call(G.m_4157, undefined, t208758, uint32_t(1)); });
(void)({ const Value t208759 = P15_92655; ({ const Value t208760[] = {G17_92659, TX(242)}; invoke(t208759, NM(202), SITE(136566), t208760, uint32_t(2)); }); });
(void)({ const Value t208761 = P15_92655; ({ const Value t208762[] = {G17_92659, Value(0.4), TX(2576), Value(0.8)}; invoke(t208761, NM(204), SITE(136567), t208762, uint32_t(4)); }); });
{ double r_92666 = 0.0;
for (; (r_92666 < 4.0); (r_92666 = (r_92666 + 1.0))) {
{ double q2_92667 = 0.0;
for (; (q2_92667 < 18.0); (q2_92667 = (q2_92667 + 1.0))) {
{
double x_92668 = (q2_92667 * 4.4); double y_92669 = ({ double t208765 = (68.4 + (r_92666 * 2.7)); (t208765 + (truthy(double(i32(q2_92667) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_92669 < (70.8 - (Jmax(0.0, (x_92668 - 40.0)) * 0.27))) || (x_92668 > (74.5 - (Jmax(0.0, (y_92669 - 70.0)) * 1.1)))) || (y_92669 > (77.4 - (Jmax(0.0, (x_92668 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t208766 = P15_92655; const Value t208767 = element(t208766, (truthy(x_92668) ? TX(9002) : TX(2450))); ({ const Value t208768[] = {glue({TX(260), Value((x_92668 - 1.6)), TX(1), Value((y_92669 + 1.35)), TX(241), Value((x_92668 + 1.6)), TX(1), Value((y_92669 + 1.35)), TX(241), Value((x_92668 + 2.8)), TX(1), Value(y_92669), TX(241), Value((x_92668 + 1.6)), TX(1), Value((y_92669 - 1.35)), TX(241), Value((x_92668 - 1.6)), TX(1), Value((y_92669 - 1.35)), TX(241), Value((x_92668 - 2.8)), TX(1), Value(y_92669), TX(262)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t208767, t208766, t208768, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208769 = P15_92655; ({ const Value t208770[] = {({ const Value t208771[] = {TX(9615)}; call(G.s_4156, undefined, t208771, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208769, NM(570), SITE(136568), t208770, uint32_t(4)); }); });
(void)({ const Value t208772 = P15_92655; ({ const Value t208773[] = {({ const Value t208774[] = {TX(9616)}; call(G.s_4156, undefined, t208774, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t208772, NM(127), SITE(136569), t208773, uint32_t(2)); }); });
(void)({ const Value t208775 = P15_92655; ({ const Value t208776[] = {({ const Value t208777[] = {TX(9616)}; call(G.s_4156, undefined, t208777, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t208775, NM(1869), SITE(136570), t208776, uint32_t(4)); }); });
(void)({ const Value t208778 = P15_92655; ({ const Value t208779[] = {TX(2595), ({ const Value t208780[] = {TX(9617)}; call(G.s_4156, undefined, t208780, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t208778, NM(287), SITE(136571), t208779, uint32_t(3)); }); });
(void)({ const Value t208781 = P15_92655; ({ const Value t208782[] = {TX(1937), ({ const Value t208783[] = {TX(9618)}; call(G.s_4156, undefined, t208783, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t208781, NM(287), SITE(136572), t208782, uint32_t(3)); }); });
(void)({ const Value t208784 = P15_92655; ({ const Value t208785[] = {TX(47), ({ const Value t208786[] = {TX(9619)}; call(G.s_4156, undefined, t208786, uint32_t(1)); })}; invoke(t208784, NM(287), SITE(136573), t208785, uint32_t(2)); }); });
(void)({ const Value t208787 = P15_92655; ({ const Value t208788[] = {({ const Value t208789[] = {TX(9619)}; call(G.s_4156, undefined, t208789, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8997), Value(0.6)}), listed({Value(0.5), TX(8997), Value(0.0)}), listed({Value(1.0), TX(8997), Value(0.45)})})}; invoke(t208787, NM(1869), SITE(136574), t208788, uint32_t(4)); }); });
(void)({ const Value t208790 = P15_92655; ({ const Value t208791[] = {({ const Value t208792[] = {TX(9620)}; call(G.s_4156, undefined, t208792, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(356), Value(0.02)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t208790, NM(1869), SITE(136575), t208791, uint32_t(4)); }); });
(void)({ const Value t208793 = P15_92655; ({ const Value t208794[] = {({ const Value t208795[] = {TX(9621)}; call(G.s_4156, undefined, t208795, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(356), Value(0.06)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t208793, NM(1869), SITE(136576), t208794, uint32_t(4)); }); });
(void)({ const Value t208796[] = {P15_92655, B13_92656, Value(55.0), Value(68.0), TX(289), Value(0.22)}; call(G.band5_4162, undefined, t208796, uint32_t(6)); });
(void)({ const Value t208797 = P15_92655; ({ const Value t208798[] = {({ const Value t208799[] = {TX(9622)}; call(G.s_4156, undefined, t208799, uint32_t(1)); }), Value(0.4), TX(289), Value(0.55)}; invoke(t208797, NM(204), SITE(136577), t208798, uint32_t(4)); }); });
(void)({ const Value t208800 = P15_92655; ({ const Value t208801[] = {({ const Value t208802[] = {TX(9623)}; call(G.s_4156, undefined, t208802, uint32_t(1)); }), TX(8997)}; invoke(t208800, NM(127), SITE(136578), t208801, uint32_t(2)); }); });
(void)({ const Value t208803 = P15_92655; ({ const Value t208804[] = {({ const Value t208805[] = {TX(9623)}; call(G.s_4156, undefined, t208805, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208803, NM(570), SITE(136579), t208804, uint32_t(4)); }); });
Value D10_92660 = ({ const Value t208806[] = {TX(9624)}; call(G.m_4157, undefined, t208806, uint32_t(1)); });
(void)({ const Value t208807 = P15_92655; ({ const Value t208808[] = {D10_92660, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t208807, NM(202), SITE(136580), t208808, uint32_t(2)); }); });
(void)({ const Value t208809 = P15_92655; ({ const Value t208810[] = {D10_92660, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t208809, NM(266), SITE(136581), t208810, uint32_t(4)); }); });
(void)({ const Value t208811 = P15_92655; ({ const Value t208812[] = {({ const Value t208813[] = {TX(9625)}; call(G.s_4156, undefined, t208813, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.85)}; invoke(t208811, NM(204), SITE(136582), t208812, uint32_t(4)); }); });
(void)({ const Value t208814 = P15_92655; ({ const Value t208815[] = {({ const Value t208816[] = {TX(9626)}; call(G.s_4156, undefined, t208816, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208814, NM(570), SITE(136583), t208815, uint32_t(4)); }); });
(void)({ const Value t208817 = P15_92655; ({ const Value t208818[] = {({ const Value t208819[] = {TX(9627)}; call(G.m_4157, undefined, t208819, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t208817, NM(202), SITE(136584), t208818, uint32_t(2)); }); });
(void)({ const Value t208820 = P15_92655; ({ const Value t208821[] = {({ const Value t208822[] = {TX(9628)}; call(G.m_4157, undefined, t208822, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t208820, NM(266), SITE(136585), t208821, uint32_t(4)); }); });
(void)({ const Value t208823 = P15_92655; ({ const Value t208824[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t208823, NM(631), SITE(136586), t208824, uint32_t(4)); }); });
(void)({ const Value t208825 = P15_92655; ({ const Value t208826[] = {({ const Value t208827[] = {TX(9629)}; call(G.s_4156, undefined, t208827, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208825, NM(127), SITE(136587), t208826, uint32_t(2)); }); });
(void)({ const Value t208828 = P15_92655; ({ const Value t208829[] = {({ const Value t208830[] = {TX(9629)}; call(G.s_4156, undefined, t208830, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t208828, NM(1869), SITE(136588), t208829, uint32_t(4)); }); });
(void)({ const Value t208831 = P15_92655; ({ const Value t208832[] = {({ const Value t208833[] = {TX(9630)}; call(G.s_4156, undefined, t208833, uint32_t(1)); }), TX(242)}; invoke(t208831, NM(127), SITE(136589), t208832, uint32_t(2)); }); });
(void)({ const Value t208834 = P15_92655; ({ const Value t208835[] = {({ const Value t208836[] = {TX(9631)}; call(G.s_4156, undefined, t208836, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208834, NM(570), SITE(136590), t208835, uint32_t(4)); }); });
(void)({ const Value t208837 = P15_92655; ({ const Value t208838[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t208837, NM(898), SITE(136591), t208838, uint32_t(4)); }); });
(void)({ const Value t208839 = P15_92655; ({ const Value t208840[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t208839, NM(898), SITE(136592), t208840, uint32_t(4)); }); });
(void)({ const Value t208841 = P15_92655; ({ const Value t208842[] = {({ const Value t208843[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4159, undefined, t208843, uint32_t(4)); }), Value(0.7), TX(363), Value(0.9)}; invoke(t208841, NM(570), SITE(136593), t208842, uint32_t(4)); }); });
(void)({ const Value t208844 = P15_92655; ({ const Value t208845[] = {({ const Value t208846[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4159, undefined, t208846, uint32_t(4)); }), Value(0.7), TX(363), Value(0.9)}; invoke(t208844, NM(570), SITE(136594), t208845, uint32_t(4)); }); });
Value U2_92661 = ({ const Value t208847[] = {TX(9632)}; call(G.m_4157, undefined, t208847, uint32_t(1)); });
(void)({ const Value t208848 = P15_92655; ({ const Value t208849[] = {U2_92661, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t208848, NM(202), SITE(136595), t208849, uint32_t(2)); }); });
(void)({ const Value t208850 = P15_92655; ({ const Value t208851[] = {U2_92661, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.8), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t208850, NM(266), SITE(136596), t208851, uint32_t(4)); }); });
for (Walk t208852(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t208852.next();) { const Value t208853 = listOf(t208852.now()); Value x_92670 = element(t208853, 0.0); Value y_92671 = element(t208853, 1.0);
{
(void)({ const Value t208854 = P15_92655; ({ const Value t208855[] = {glue({TX(260), x_92670, TX(1), y_92671, TX(9633)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t208854, NM(570), SITE(136597), t208855, uint32_t(4)); }); });
(void)({ const Value t208856 = P15_92655; ({ const Value t208857[] = {glue({TX(260), add(x_92670, Value(0.8)), TX(1), y_92671, TX(9633)}), Value(0.5), TX(242), Value(0.9)}; invoke(t208856, NM(570), SITE(136598), t208857, uint32_t(4)); }); });
(void)({ const Value t208858 = P15_92655; ({ const Value t208859[] = {glue({TX(260), Value((num(x_92670) - 0.7)), TX(1), y_92671, TX(9633)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208858, NM(570), SITE(136599), t208859, uint32_t(4)); }); });
}
}
for (Walk t208860(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t208860.next();) { const Value t208861 = listOf(t208860.now()); Value x_92672 = element(t208861, 0.0); Value y_92673 = element(t208861, 1.0);
(void)({ const Value t208862 = P15_92655; ({ const Value t208863[] = {({ const Value t208864[] = {x_92672, y_92673, Value(0.9)}; call(G.ring4_4159, undefined, t208864, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t208862, NM(570), SITE(136600), t208863, uint32_t(4)); }); });
}
return undefined;
}
// dash 126105
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92864 = c[0]; 
(void)({ const Value t210426 = P15_92864; ({ const Value t210427[] = {({ const Value t210428[] = {TX(9954)}; call(G.s_4156, undefined, t210428, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210426, NM(202), SITE(137143), t210427, uint32_t(2)); }); });
(void)({ const Value t210429 = P15_92864; ({ const Value t210430[] = {({ const Value t210431[] = {TX(9955)}; call(G.s_4156, undefined, t210431, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210429, NM(202), SITE(137144), t210430, uint32_t(2)); }); });
(void)({ const Value t210432 = P15_92864; ({ const Value t210433[] = {({ const Value t210434[] = {TX(9955)}; call(G.s_4156, undefined, t210434, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t210432, NM(266), SITE(137145), t210433, uint32_t(4)); }); });
(void)({ const Value t210435 = P15_92864; ({ const Value t210436[] = {({ const Value t210437[] = {TX(9956)}; call(G.s_4156, undefined, t210437, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t210435, NM(204), SITE(137146), t210436, uint32_t(4)); }); });
Value R5_92865 = ({ const Value t210438[] = {TX(9957)}; call(G.s_4156, undefined, t210438, uint32_t(1)); });
(void)({ const Value t210439 = P15_92864; ({ const Value t210440[] = {R5_92865, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t210439, NM(202), SITE(137147), t210440, uint32_t(2)); }); });
(void)({ const Value t210441 = P15_92864; ({ const Value t210442[] = {R5_92865, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t210441, NM(266), SITE(137148), t210442, uint32_t(4)); }); });
for (Walk t210443(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t210443.next();) { Value x_92867 = t210443.now();
(void)({ const Value t210444 = P15_92864; ({ const Value t210445[] = {glue({TX(260), x_92867, TX(9958)}), Value(0.3), TX(242), Value(0.6)}; invoke(t210444, NM(204), SITE(137149), t210445, uint32_t(4)); }); });
}
Value A3_92866 = ({ const Value t210446[] = {TX(9959)}; call(G.s_4156, undefined, t210446, uint32_t(1)); });
(void)({ const Value t210447 = P15_92864; ({ const Value t210448[] = {A3_92866, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210447, NM(202), SITE(137150), t210448, uint32_t(2)); }); });
(void)({ const Value t210449 = P15_92864; ({ const Value t210450[] = {A3_92866, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t210449, NM(266), SITE(137151), t210450, uint32_t(4)); }); });
(void)({ const Value t210451 = P15_92864; ({ const Value t210452[] = {A3_92866, Value(0.4), TX(242), Value(0.7)}; invoke(t210451, NM(204), SITE(137152), t210452, uint32_t(4)); }); });
(void)({ const Value t210453 = P15_92864; ({ const Value t210454[] = {({ const Value t210455[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4160, undefined, t210455, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210453, NM(202), SITE(137153), t210454, uint32_t(2)); }); });
(void)({ const Value t210456 = P15_92864; ({ const Value t210457[] = {({ const Value t210458[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4160, undefined, t210458, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t210456, NM(266), SITE(137154), t210457, uint32_t(4)); }); });
(void)({ const Value t210459 = P15_92864; ({ const Value t210460[] = {({ const Value t210461[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4159, undefined, t210461, uint32_t(3)); }), TX(242)}; invoke(t210459, NM(202), SITE(137155), t210460, uint32_t(2)); }); });
(void)({ const Value t210462 = P15_92864; ({ const Value t210463[] = {({ const Value t210464[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4159, undefined, t210464, uint32_t(3)); }), TX(46)}; invoke(t210462, NM(202), SITE(137156), t210463, uint32_t(2)); }); });
(void)({ const Value t210465 = P15_92864; ({ const Value t210466[] = {({ const Value t210467[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4159, undefined, t210467, uint32_t(3)); }), TX(242)}; invoke(t210465, NM(202), SITE(137157), t210466, uint32_t(2)); }); });
(void)({ const Value t210468 = P15_92864; ({ const Value t210469[] = {TX(9960), Value(0.9), TX(363), Value(1.0)}; invoke(t210468, NM(204), SITE(137158), t210469, uint32_t(4)); }); });
(void)({ const Value t210470 = P15_92864; ({ const Value t210471[] = {({ const Value t210472[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4159, undefined, t210472, uint32_t(3)); }), TX(242)}; invoke(t210470, NM(202), SITE(137159), t210471, uint32_t(2)); }); });
(void)({ const Value t210473 = P15_92864; ({ const Value t210474[] = {({ const Value t210475[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4159, undefined, t210475, uint32_t(3)); }), TX(363)}; invoke(t210473, NM(202), SITE(137160), t210474, uint32_t(2)); }); });
for (Walk t210476(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t210476.next();) { const Value t210477 = listOf(t210476.now()); Value x_92868 = element(t210477, 0.0); Value y_92869 = element(t210477, 1.0);
(void)({ const Value t210478 = P15_92864; ({ const Value t210479[] = {({ const Value t210480[] = {x_92868, y_92869, Value(0.5)}; call(G.ring4_4159, undefined, t210480, uint32_t(3)); }), TX(242)}; invoke(t210478, NM(202), SITE(137161), t210479, uint32_t(2)); }); });
}
for (Walk t210481(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t210481.next();) { Value x_92870 = t210481.now();
{
(void)({ const Value t210482 = P15_92864; ({ const Value t210483[] = {({ const Value t210484[] = {x_92870, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t210484, uint32_t(5)); }), TX(242)}; invoke(t210482, NM(202), SITE(137162), t210483, uint32_t(2)); }); });
(void)({ const Value t210485 = P15_92864; ({ const Value t210486[] = {({ const Value t210487[] = {x_92870, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t210487, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210485, NM(204), SITE(137163), t210486, uint32_t(4)); }); });
}
}
(void)({ const Value t210488 = P15_92864; ({ const Value t210489[] = {({ const Value t210490[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4159, undefined, t210490, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t210488, NM(202), SITE(137164), t210489, uint32_t(2)); }); });
(void)({ const Value t210491 = P15_92864; ({ const Value t210492[] = {({ const Value t210493[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4159, undefined, t210493, uint32_t(3)); }), TX(242)}; invoke(t210491, NM(202), SITE(137165), t210492, uint32_t(2)); }); });
(void)({ const Value t210494 = P15_92864; ({ const Value t210495[] = {({ const Value t210496[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4159, undefined, t210496, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t210494, NM(204), SITE(137166), t210495, uint32_t(4)); }); });
(void)({ const Value t210497 = P15_92864; ({ const Value t210498[] = {({ const Value t210499[] = {TX(9961)}; call(G.s_4156, undefined, t210499, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210497, NM(202), SITE(137167), t210498, uint32_t(2)); }); });
(void)({ const Value t210500 = P15_92864; ({ const Value t210501[] = {({ const Value t210502[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4160, undefined, t210502, uint32_t(5)); }), TX(2602)}; invoke(t210500, NM(202), SITE(137168), t210501, uint32_t(2)); }); });
(void)({ const Value t210503 = P15_92864; ({ const Value t210504[] = {({ const Value t210505[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4160, undefined, t210505, uint32_t(5)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t210503, NM(204), SITE(137169), t210504, uint32_t(4)); }); });
(void)({ const Value t210506 = P15_92864; ({ const Value t210507[] = {({ const Value t210508[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4159, undefined, t210508, uint32_t(3)); }), TX(363)}; invoke(t210506, NM(202), SITE(137170), t210507, uint32_t(2)); }); });
(void)({ const Value t210509 = P15_92864; ({ const Value t210510[] = {({ const Value t210511[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4159, undefined, t210511, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.15)}), listed({Value(0.62), TX(263), Value(0.5)}), listed({Value(0.78), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t210509, NM(266), SITE(137171), t210510, uint32_t(4)); }); });
(void)({ const Value t210512 = P15_92864; ({ const Value t210513[] = {({ const Value t210514[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4159, undefined, t210514, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210512, NM(204), SITE(137172), t210513, uint32_t(4)); }); });
(void)({ const Value t210515 = P15_92864; ({ const Value t210516[] = {({ const Value t210517[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4159, undefined, t210517, uint32_t(3)); }), TX(242)}; invoke(t210515, NM(202), SITE(137173), t210516, uint32_t(2)); }); });
(void)({ const Value t210518 = P15_92864; ({ const Value t210519[] = {({ const Value t210520[] = {TX(9962)}; call(G.s_4156, undefined, t210520, uint32_t(1)); }), TX(242)}; invoke(t210518, NM(202), SITE(137174), t210519, uint32_t(2)); }); });
(void)({ const Value t210521 = P15_92864; ({ const Value t210522[] = {({ const Value t210523[] = {TX(9963)}; call(G.s_4156, undefined, t210523, uint32_t(1)); }), TX(242)}; invoke(t210521, NM(202), SITE(137175), t210522, uint32_t(2)); }); });
(void)({ const Value t210524 = P15_92864; ({ const Value t210525[] = {({ const Value t210526[] = {TX(9964)}; call(G.s_4156, undefined, t210526, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210524, NM(202), SITE(137176), t210525, uint32_t(2)); }); });
return undefined;
}
// front 126457
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92961 = c[0]; 
(void)({ const Value t211090 = P15_92961; ({ const Value t211091[] = {({ const Value t211092[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4160, undefined, t211092, uint32_t(5)); }), TX(356)}; invoke(t211090, NM(127), SITE(137384), t211091, uint32_t(2)); }); });
(void)({ const Value t211093 = P15_92961; ({ const Value t211094[] = {({ const Value t211095[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4160, undefined, t211095, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t211093, NM(1869), SITE(137385), t211094, uint32_t(4)); }); });
(void)({ const Value t211096 = P15_92961; ({ const Value t211097[] = {({ const Value t211098[] = {TX(10058)}; call(G.s_4156, undefined, t211098, uint32_t(1)); })}; invoke(t211096, NM(127), SITE(137386), t211097, uint32_t(1)); }); });
(void)({ const Value t211099 = P15_92961; ({ const Value t211100[] = {({ const Value t211101[] = {TX(10058)}; call(G.s_4156, undefined, t211101, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t211099, NM(570), SITE(137387), t211100, uint32_t(4)); }); });
Value B13_92962 = ({ const Value t211102[] = {G.S82_4170, TX(10029)}; call(G.hull4_4158, undefined, t211102, uint32_t(2)); });
(void)({ const Value t211103 = P15_92961; ({ const Value t211104[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t211103, NM(719), SITE(137388), t211104, uint32_t(3)); }); });
(void)({ const Value t211105 = P15_92961; ({ const Value t211106[] = {({ const Value t211107[] = {TX(10059)}; call(G.m_4157, undefined, t211107, uint32_t(1)); }), TX(242)}; invoke(t211105, NM(202), SITE(137389), t211106, uint32_t(2)); }); });
(void)({ const Value t211108 = P15_92961; ({ const Value t211109[] = {B13_92962}; invoke(t211108, NM(202), SITE(137390), t211109, uint32_t(1)); }); });
(void)({ const Value t211110[] = {P15_92961, B13_92962, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round11_4161, undefined, t211110, uint32_t(6)); });
(void)({ const Value t211111 = P15_92961; ({ const Value t211112[] = {({ const Value t211113[] = {TX(10060)}; call(G.m_4157, undefined, t211113, uint32_t(1)); }), TX(242)}; invoke(t211111, NM(202), SITE(137391), t211112, uint32_t(2)); }); });
Value S37_92963 = ({ const Value t211114[] = {TX(10061)}; call(G.m_4157, undefined, t211114, uint32_t(1)); });
(void)({ const Value t211115 = P15_92961; ({ const Value t211116[] = {S37_92963, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t211115, NM(266), SITE(137392), t211116, uint32_t(4)); }); });
(void)({ const Value t211117 = P15_92961; ({ const Value t211118[] = {({ const Value t211119[] = {TX(10062)}; call(G.s_4156, undefined, t211119, uint32_t(1)); }), Value(0.3), TX(242), Value(0.3)}; invoke(t211117, NM(570), SITE(137393), t211118, uint32_t(4)); }); });
(void)({ const Value t211120 = P15_92961; ({ const Value t211121[] = {({ const Value t211122[] = {TX(10063)}; call(G.s_4156, undefined, t211122, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211120, NM(204), SITE(137394), t211121, uint32_t(4)); }); });
(void)({ const Value t211123 = P15_92961; ({ const Value t211124[] = {({ const Value t211125[] = {TX(10064)}; call(G.s_4156, undefined, t211125, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211123, NM(204), SITE(137395), t211124, uint32_t(4)); }); });
(void)({ const Value t211126 = P15_92961; ({ const Value t211127[] = {({ const Value t211128[] = {TX(10065)}; call(G.s_4156, undefined, t211128, uint32_t(1)); }), TX(242)}; invoke(t211126, NM(127), SITE(137396), t211127, uint32_t(2)); }); });
(void)({ const Value t211129 = P15_92961; ({ const Value t211130[] = {({ const Value t211131[] = {TX(10066)}; call(G.s_4156, undefined, t211131, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211129, NM(570), SITE(137397), t211130, uint32_t(4)); }); });
Value K_92964 = ({ const Value t211132[] = {TX(10067)}; call(G.m_4157, undefined, t211132, uint32_t(1)); });
(void)({ const Value t211133 = P15_92961; ({ const Value t211134[] = {K_92964, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t211133, NM(266), SITE(137398), t211134, uint32_t(4)); }); });
(void)({ const Value t211135 = P15_92961; ({ const Value t211136[] = {({ const Value t211137[] = {TX(10068)}; call(G.s_4156, undefined, t211137, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t211135, NM(570), SITE(137399), t211136, uint32_t(4)); }); });
(void)({ const Value t211138 = P15_92961; ({ const Value t211139[] = {({ const Value t211140[] = {TX(10069)}; call(G.s_4156, undefined, t211140, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.28)}; invoke(t211138, NM(570), SITE(137400), t211139, uint32_t(4)); }); });
(void)({ const Value t211141 = P15_92961; ({ const Value t211142[] = {({ const Value t211143[] = {TX(10070)}; call(G.s_4156, undefined, t211143, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t211141, NM(202), SITE(137401), t211142, uint32_t(2)); }); });
{ double x_92972 = (-39.0);
for (; (x_92972 < (-24.0)); (void)(x_92972 = (x_92972 + 1.4))) {
(void)({ const Value t211145 = P15_92961; ({ const Value t211146[] = {glue({TX(260), Value(x_92972), TX(10071), Value((x_92972 + 0.5)), TX(10072)}), Value(0.3), TX(242), Value(0.6)}; invoke(t211145, NM(204), SITE(137402), t211146, uint32_t(4)); }); });
} }
(void)({ const Value t211147 = P15_92961; ({ const Value t211148[] = {({ const Value t211149[] = {TX(10073)}; call(G.s_4156, undefined, t211149, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t211147, NM(127), SITE(137403), t211148, uint32_t(2)); }); });
(void)({ const Value t211150 = P15_92961; ({ const Value t211151[] = {({ const Value t211152[] = {TX(10073)}; call(G.s_4156, undefined, t211152, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t211150, NM(570), SITE(137404), t211151, uint32_t(4)); }); });
{ double x_92973 = 8.0;
for (; (x_92973 < 22.0); (void)(x_92973 = (x_92973 + 1.4))) {
(void)({ const Value t211154 = P15_92961; ({ const Value t211155[] = {glue({TX(260), Value(x_92973), TX(10074), Value(x_92973), TX(1), Value(((x_92973 < 13.6) ? (84.5 + ((x_92973 - 5.4) * 0.48)) : (88.2 - ((x_92973 - 13.6) * 0.36))))}), Value(0.3), TX(242), Value(0.5)}; invoke(t211154, NM(570), SITE(137405), t211155, uint32_t(4)); }); });
} }
(void)({ const Value t211156 = P15_92961; ({ const Value t211157[] = {({ const Value t211158[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4160, undefined, t211158, uint32_t(5)); }), TX(2619)}; invoke(t211156, NM(127), SITE(137406), t211157, uint32_t(2)); }); });
(void)({ const Value t211159 = P15_92961; ({ const Value t211160[] = {({ const Value t211161[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4160, undefined, t211161, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t211159, NM(570), SITE(137407), t211160, uint32_t(4)); }); });
Value F7_92965 = ({ const Value t211162[] = {TX(10075)}; call(G.s_4156, undefined, t211162, uint32_t(1)); });
(void)({ const Value t211163 = P15_92961; ({ const Value t211164[] = {F7_92965}; invoke(t211163, NM(127), SITE(137408), t211164, uint32_t(1)); }); });
(void)({ const Value t211165 = P15_92961; ({ const Value t211166[] = {F7_92965, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(356), Value(0.55)}), listed({Value(0.4), TX(356), Value(0.16)}), listed({Value(0.8), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t211165, NM(1869), SITE(137409), t211166, uint32_t(4)); }); });
(void)({ const Value t211167 = P15_92961; ({ const Value t211168[] = {({ const Value t211169[] = {TX(10076)}; call(G.s_4156, undefined, t211169, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t211167, NM(570), SITE(137410), t211168, uint32_t(4)); }); });
(void)({ const Value t211170 = P15_92961; ({ const Value t211171[] = {({ const Value t211172[] = {TX(10077)}; call(G.s_4156, undefined, t211172, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.6)}; invoke(t211170, NM(570), SITE(137411), t211171, uint32_t(4)); }); });
for (Walk t211173(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t211173.next();) { const Value t211174 = listOf(t211173.now()); Value x_92974 = element(t211174, 0.0); Value y_92975 = element(t211174, 1.0);
(void)({ const Value t211175 = P15_92961; ({ const Value t211176[] = {({ const Value t211177[] = {x_92974, y_92975, Value(0.55)}; call(G.ring4_4159, undefined, t211177, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211175, NM(127), SITE(137412), t211176, uint32_t(3)); }); });
}
Value H6_92966 = ({ const Value t211178[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_4160, undefined, t211178, uint32_t(5)); });
(void)({ const Value t211179 = P15_92961; ({ const Value t211180[] = {H6_92966, TX(242)}; invoke(t211179, NM(202), SITE(137413), t211180, uint32_t(2)); }); });
(void)({ const Value t211181 = P15_92961; ({ const Value t211182[] = {H6_92966, Value(0.5), TX(2576), Value(0.8)}; invoke(t211181, NM(204), SITE(137414), t211182, uint32_t(4)); }); });
{ double y_92976 = 58.8;
for (; (y_92976 < 74.0); (void)(y_92976 = (y_92976 + 2.0))) {
{
(void)({ const Value t211184 = P15_92961; ({ const Value t211185[] = {glue({TX(2598), Value(y_92976), TX(10078), Value(y_92976)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t211184, NM(570), SITE(137415), t211185, uint32_t(4)); }); });
(void)({ const Value t211186 = P15_92961; ({ const Value t211187[] = {glue({TX(2598), Value((y_92976 + 0.4)), TX(10078), Value((y_92976 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t211186, NM(570), SITE(137416), t211187, uint32_t(4)); }); });
}
} }
(void)({ const Value t211188 = P15_92961; ({ const Value t211189[] = {({ const Value t211190[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_4160, undefined, t211190, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t211188, NM(570), SITE(137417), t211189, uint32_t(4)); }); });
Value L3_92967 = ({ const Value t211191[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_4160, undefined, t211191, uint32_t(5)); });
(void)({ const Value t211192 = P15_92961; ({ const Value t211193[] = {TX(212), L3_92967}; invoke(t211192, NM(287), SITE(137418), t211193, uint32_t(2)); }); });
(void)({ const Value t211194 = P15_92961; ({ const Value t211195[] = {L3_92967, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(0.75), TX(263), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t211194, NM(1869), SITE(137419), t211195, uint32_t(4)); }); });
{ double x_92977 = 60.0;
for (; (x_92977 < 77.0); (void)(x_92977 = (x_92977 + 1.7))) {
(void)({ const Value t211197 = P15_92961; ({ const Value t211198[] = {glue({TX(260), Value(x_92977), TX(10079), Value(x_92977), TX(10080)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t211197, NM(570), SITE(137420), t211198, uint32_t(4)); }); });
} }
(void)({ const Value t211199 = P15_92961; ({ const Value t211200[] = {L3_92967, Value(0.6), TX(2619), Value(0.9)}; invoke(t211199, NM(570), SITE(137421), t211200, uint32_t(4)); }); });
Value N8_92968 = ({ const Value t211201[] = {TX(10081)}; call(G.m_4157, undefined, t211201, uint32_t(1)); });
(void)({ const Value t211202 = P15_92961; ({ const Value t211203[] = {N8_92968, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.55), TX(289), Value(0.03)}), listed({Value(1.0), TX(289), Value(0.38)})})}; invoke(t211202, NM(266), SITE(137422), t211203, uint32_t(4)); }); });
(void)({ const Value t211204 = P15_92961; ({ const Value t211205[] = {TX(10082), Value(0.4), TX(2576), Value(0.7)}; invoke(t211204, NM(204), SITE(137423), t211205, uint32_t(4)); }); });
(void)({ const Value t211206 = P15_92961; ({ const Value t211207[] = {({ const Value t211208[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_4160, undefined, t211208, uint32_t(5)); }), TX(242)}; invoke(t211206, NM(202), SITE(137424), t211207, uint32_t(2)); }); });
{ double x_92978 = 1.0;
for (; (x_92978 < 32.0); (void)(x_92978 = (x_92978 + 1.5))) {
(void)({ const Value t211210 = P15_92961; ({ const Value t211211[] = {glue({TX(260), Value(x_92978), TX(10083), Value(x_92978), TX(10084)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t211210, NM(570), SITE(137425), t211211, uint32_t(4)); }); });
} }
{ double y_92979 = 44.6;
for (; (y_92979 < 51.0); (void)(y_92979 = (y_92979 + 1.3))) {
(void)({ const Value t211213 = P15_92961; ({ const Value t211214[] = {glue({TX(10085), Value(y_92979), TX(10086), Value(y_92979)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t211213, NM(204), SITE(137426), t211214, uint32_t(4)); }); });
} }
Value I2_92969 = ({ const Value t211215[] = {TX(10087)}; call(G.s_4156, undefined, t211215, uint32_t(1)); });
(void)({ const Value t211216 = P15_92961; ({ const Value t211217[] = {TX(1937), I2_92969}; invoke(t211216, NM(287), SITE(137427), t211217, uint32_t(2)); }); });
{ double x_92980 = 72.6;
for (; (x_92980 < 80.0); (void)(x_92980 = (x_92980 + 1.2))) {
(void)({ const Value t211219 = P15_92961; ({ const Value t211220[] = {glue({TX(260), Value(x_92980), TX(10088), Value(x_92980), TX(10089)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t211219, NM(570), SITE(137428), t211220, uint32_t(4)); }); });
} }
(void)({ const Value t211221 = P15_92961; ({ const Value t211222[] = {I2_92969, Value(0.5), TX(242), Value(0.7)}; invoke(t211221, NM(570), SITE(137429), t211222, uint32_t(4)); }); });
Value A3_92970 = ({ const Value t211223[] = {TX(10090)}; call(G.m_4157, undefined, t211223, uint32_t(1)); });
(void)({ const Value t211224 = P15_92961; ({ const Value t211225[] = {A3_92970}; invoke(t211224, NM(202), SITE(137430), t211225, uint32_t(1)); }); });
(void)({ const Value t211226 = P15_92961; ({ const Value t211227[] = {A3_92970, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.05)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t211226, NM(266), SITE(137431), t211227, uint32_t(4)); }); });
(void)({ const Value t211228 = P15_92961; ({ const Value t211229[] = {TX(10091), Value(0.35), TX(2576), Value(0.4)}; invoke(t211228, NM(204), SITE(137432), t211229, uint32_t(4)); }); });
Value D10_92971 = ({ const Value t211230[] = {TX(10092)}; call(G.m_4157, undefined, t211230, uint32_t(1)); });
(void)({ const Value t211231 = P15_92961; ({ const Value t211232[] = {D10_92971}; invoke(t211231, NM(202), SITE(137433), t211232, uint32_t(1)); }); });
(void)({ const Value t211233 = P15_92961; ({ const Value t211234[] = {D10_92971, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t211233, NM(266), SITE(137434), t211234, uint32_t(4)); }); });
(void)({ const Value t211235 = P15_92961; ({ const Value t211236[] = {TX(10093), Value(0.4), TX(2576), Value(0.6)}; invoke(t211235, NM(204), SITE(137435), t211236, uint32_t(4)); }); });
for (Walk t211237(listed({Value(40.0), Value(83.0)})); t211237.next();) { Value x_92981 = t211237.now();
(void)({ const Value t211238 = P15_92961; ({ const Value t211239[] = {({ const Value t211240[] = {x_92981, Value(20.4), Value(0.6)}; call(G.ring4_4159, undefined, t211240, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211238, NM(127), SITE(137436), t211239, uint32_t(3)); }); });
}
(void)({ const Value t211241 = P15_92961; ({ const Value t211242[] = {({ const Value t211243[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4159, undefined, t211243, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211241, NM(202), SITE(137437), t211242, uint32_t(3)); }); });
(void)({ const Value t211244 = P15_92961; ({ const Value t211245[] = {TX(10094), Value(1.2), TX(2603), Value(1.0)}; invoke(t211244, NM(570), SITE(137438), t211245, uint32_t(4)); }); });
for (Walk t211246(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t211246.next();) { const Value t211247 = listOf(t211246.now()); Value x_92982 = element(t211247, 0.0); Value y_92983 = element(t211247, 1.0);
{
(void)({ const Value t211248 = P15_92961; ({ const Value t211249[] = {({ const Value t211250[] = {add(x_92982, Value(0.3)), Value((num(y_92983) - 1.4)), Value(10.8)}; call(G.ring4_4159, undefined, t211250, uint32_t(3)); }), TX(1850), Value(0.3)}; invoke(t211248, NM(127), SITE(137439), t211249, uint32_t(3)); }); });
(void)({ const Value t211251 = P15_92961; ({ const Value t211252[] = {({ const Value t211253[] = {x_92982, y_92983, Value(10.4)}; call(G.ring4_4159, undefined, t211253, uint32_t(3)); }), TX(242)}; invoke(t211251, NM(127), SITE(137440), t211252, uint32_t(2)); }); });
(void)({ const Value t211254 = P15_92961; ({ const Value t211255[] = {TX(212), ({ const Value t211256[] = {x_92982, y_92983, Value(9.3)}; call(G.ring4_4159, undefined, t211256, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t211254, NM(287), SITE(137441), t211255, uint32_t(3)); }); });
(void)({ const Value t211257 = P15_92961; ({ const Value t211258[] = {({ const Value t211259[] = {x_92982, y_92983, Value(9.3)}; call(G.ring4_4159, undefined, t211259, uint32_t(3)); }), Value((num(y_92983) - 9.3)), add(y_92983, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(263), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t211257, NM(1869), SITE(137442), t211258, uint32_t(4)); }); });
{ double q2_92984 = (-8.0);
for (; (q2_92984 < 8.4); (void)(q2_92984 = (q2_92984 + 1.15))) {
{
double e_92985 = std::sqrt(((9.0 * 9.0) - ({ double t211261 = q2_92984; (t211261 * q2_92984); })));
(void)({ const Value t211262 = P15_92961; ({ const Value t211263[] = {glue({TX(260), add(x_92982, Value(q2_92984)), TX(1), Value((num(y_92983) - e_92985)), TX(241), add(x_92982, Value(q2_92984)), TX(1), add(y_92983, Value(e_92985))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t211262, NM(570), SITE(137443), t211263, uint32_t(4)); }); });
}
} }
(void)({ const Value t211264 = P15_92961; ({ const Value t211265[] = {({ const Value t211266[] = {x_92982, y_92983, Value(2.3)}; call(G.ring4_4159, undefined, t211266, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t211264, NM(570), SITE(137444), t211265, uint32_t(4)); }); });
(void)({ const Value t211267 = P15_92961; ({ const Value t211268[] = {({ const Value t211269[] = {x_92982, y_92983, Value(9.7)}; call(G.ring4_4159, undefined, t211269, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t211267, NM(570), SITE(137445), t211268, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 127577
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93368 = c[0]; 
(void)({ const Value t213343 = P15_93368; ({ const Value t213344[] = {({ const Value t213345[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_4186, undefined, t213345, uint32_t(4)); }), TX(242)}; invoke(t213343, NM(202), SITE(138140), t213344, uint32_t(2)); }); });
(void)({ const Value t213346 = P15_93368; ({ const Value t213347[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t213346, NM(719), SITE(138141), t213347, uint32_t(3)); }); });
(void)({ const Value t213348 = P15_93368; ({ const Value t213349[] = {({ const Value t213350[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_4186, undefined, t213350, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t213348, NM(266), SITE(138142), t213349, uint32_t(4)); }); });
(void)({ const Value t213351 = P15_93368; ({ const Value t213352[] = {({ const Value t213353[] = {G.E56r_4214}; call(G.half2_4181, undefined, t213353, uint32_t(1)); }), TX(2581)}; invoke(t213351, NM(202), SITE(138143), t213352, uint32_t(2)); }); });
(void)({ const Value t213354 = P15_93368; ({ const Value t213355[] = {({ const Value t213356[] = {TX(10439)}; call(G.half2_4181, undefined, t213356, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t213354, NM(266), SITE(138144), t213355, uint32_t(4)); }); });
(void)({ const Value t213357 = P15_93368; ({ const Value t213358[] = {({ const Value t213359[] = {TX(10440)}; call(G.arch2_4182, undefined, t213359, uint32_t(1)); }), Value(0.5), TX(2603), Value(0.5)}; invoke(t213357, NM(204), SITE(138145), t213358, uint32_t(4)); }); });
(void)({ const Value t213360 = P15_93368; ({ const Value t213361[] = {({ const Value t213362[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_4186, undefined, t213362, uint32_t(5)); }), TX(242)}; invoke(t213360, NM(202), SITE(138146), t213361, uint32_t(2)); }); });
(void)({ const Value t213363 = P15_93368; ({ const Value t213364[] = {({ const Value t213365[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_4186, undefined, t213365, uint32_t(5)); }), TX(242)}; invoke(t213363, NM(202), SITE(138147), t213364, uint32_t(2)); }); });
(void)({ const Value t213366 = P15_93368; ({ const Value t213367[] = {({ const Value t213368[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_4186, undefined, t213368, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t213366, NM(266), SITE(138148), t213367, uint32_t(4)); }); });
(void)({ const Value t213369 = P15_93368; ({ const Value t213370[] = {({ const Value t213371[] = {TX(10441)}; call(G.shut_4183, undefined, t213371, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t213369, NM(1869), SITE(138149), t213370, uint32_t(4)); }); });
(void)({ const Value t213372 = P15_93368; ({ const Value t213373[] = {({ const Value t213374[] = {TX(10442)}; call(G.run4_4184, undefined, t213374, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213372, NM(570), SITE(138150), t213373, uint32_t(4)); }); });
(void)({ const Value t213375 = P15_93368; ({ const Value t213376[] = {({ const Value t213377[] = {TX(10443)}; call(G.half2_4181, undefined, t213377, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t213375, NM(266), SITE(138151), t213376, uint32_t(4)); }); });
Value b_93369 = ({ const Value t213378[] = {TX(10444)}; call(G.half2_4181, undefined, t213378, uint32_t(1)); });
(void)({ const Value t213379 = P15_93368; ({ const Value t213380[] = {b_93369}; invoke(t213379, NM(202), SITE(138152), t213380, uint32_t(1)); }); });
(void)({ const Value t213381 = P15_93368; ({ const Value t213382[] = {b_93369, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.2), TX(1850), Value(0.4)}), listed({Value(0.42), TX(1850), Value(0.05)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(0.82), TX(289), Value(0.1)}), listed({Value(0.9), TX(289), Value(0.42)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t213381, NM(266), SITE(138153), t213382, uint32_t(4)); }); });
(void)({ const Value t213383 = P15_93368; ({ const Value t213384[] = {b_93369, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1850), Value(0.65)}), listed({Value(0.08), TX(1850), Value(0.25)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(0.92), TX(1850), Value(0.25)}), listed({Value(1.0), TX(1850), Value(0.65)})})}; invoke(t213383, NM(1868), SITE(138154), t213384, uint32_t(4)); }); });
(void)({ const Value t213385 = P15_93368; ({ const Value t213386[] = {({ const Value t213387[] = {TX(10445)}; call(G.half2_4181, undefined, t213387, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(356), Value(0.34)}), listed({Value(0.75), TX(356), Value(0.12)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t213385, NM(266), SITE(138155), t213386, uint32_t(4)); }); });
(void)({ const Value t213388 = P15_93368; ({ const Value t213389[] = {({ const Value t213390[] = {TX(10446)}; call(G.arch2_4182, undefined, t213390, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.28)}; invoke(t213388, NM(204), SITE(138156), t213389, uint32_t(4)); }); });
(void)({ const Value t213391 = P15_93368; ({ const Value t213392[] = {({ const Value t213393[] = {TX(10447)}; call(G.run4_4184, undefined, t213393, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t213391, NM(570), SITE(138157), t213392, uint32_t(4)); }); });
(void)({ const Value t213394 = P15_93368; ({ const Value t213395[] = {({ const Value t213396[] = {TX(10448)}; call(G.run4_4184, undefined, t213396, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t213394, NM(570), SITE(138158), t213395, uint32_t(4)); }); });
(void)({ const Value t213397 = P15_93368; ({ const Value t213398[] = {({ const Value t213399[] = {TX(10449)}; call(G.half2_4181, undefined, t213399, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t213397, NM(266), SITE(138159), t213398, uint32_t(4)); }); });
(void)({ const Value t213400 = P15_93368; ({ const Value t213401[] = {({ const Value t213402[] = {TX(10450)}; call(G.arch2_4182, undefined, t213402, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.85)}; invoke(t213400, NM(204), SITE(138160), t213401, uint32_t(4)); }); });
(void)({ const Value t213403 = P15_93368; ({ const Value t213404[] = {({ const Value t213405[] = {TX(10451)}; call(G.arch2_4182, undefined, t213405, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213403, NM(204), SITE(138161), t213404, uint32_t(4)); }); });
(void)({ const Value t213406 = P15_93368; ({ const Value t213407[] = {({ const Value t213408[] = {TX(10452)}; call(G.arch2_4182, undefined, t213408, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.3)}; invoke(t213406, NM(204), SITE(138162), t213407, uint32_t(4)); }); });
(void)({ const Value t213409 = P15_93368; ({ const Value t213410[] = {({ const Value t213411[] = {TX(10453)}; call(G.half2_4181, undefined, t213411, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.12)})})}; invoke(t213409, NM(266), SITE(138163), t213410, uint32_t(4)); }); });
(void)({ const Value t213412 = P15_93368; ({ const Value t213413[] = {({ const Value t213414[] = {TX(10454)}; call(G.half2_4181, undefined, t213414, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1850), Value(0.12)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t213412, NM(266), SITE(138164), t213413, uint32_t(4)); }); });
(void)({ const Value t213415 = P15_93368; ({ const Value t213416[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t213415, NM(631), SITE(138165), t213416, uint32_t(4)); }); });
(void)({ const Value t213417 = P15_93368; ({ const Value t213418[] = {({ const Value t213419[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov3_4185, undefined, t213419, uint32_t(3)); }), TX(2581)}; invoke(t213417, NM(202), SITE(138166), t213418, uint32_t(2)); }); });
(void)({ const Value t213420 = P15_93368; ({ const Value t213421[] = {({ const Value t213422[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_4186, undefined, t213422, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t213420, NM(202), SITE(138167), t213421, uint32_t(3)); }); });
(void)({ const Value t213423 = P15_93368; ({ const Value t213424[] = {TX(362), ({ const Value t213425[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_4186, undefined, t213425, uint32_t(5)); }), TX(8997)}; invoke(t213423, NM(287), SITE(138168), t213424, uint32_t(3)); }); });
Value L3_93370 = TX(10455);
(void)({ const Value t213426 = P15_93368; ({ const Value t213427[] = {({ const Value t213428[] = {TX(10456)}; call(G.shut_4183, undefined, t213428, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213426, NM(127), SITE(138169), t213427, uint32_t(3)); }); });
(void)({ const Value t213429 = P15_93368; ({ const Value t213430[] = {TX(47), ({ const Value t213431[] = {L3_93370}; call(G.shut_4183, undefined, t213431, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t213429, NM(287), SITE(138170), t213430, uint32_t(3)); }); });
(void)({ const Value t213432 = P15_93368; ({ const Value t213433[] = {TX(1937), ({ const Value t213434[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov3_4185, undefined, t213434, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213432, NM(287), SITE(138171), t213433, uint32_t(3)); }); });
(void)({ const Value t213435 = P15_93368; ({ const Value t213436[] = {TX(2595), ({ const Value t213437[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov3_4185, undefined, t213437, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t213435, NM(287), SITE(138172), t213436, uint32_t(3)); }); });
(void)({ const Value t213438 = P15_93368; ({ const Value t213439[] = {({ const Value t213440[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov3_4185, undefined, t213440, uint32_t(4)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t213438, NM(570), SITE(138173), t213439, uint32_t(4)); }); });
(void)({ const Value t213441 = P15_93368; ({ const Value t213442[] = {({ const Value t213443[] = {L3_93370}; call(G.shut_4183, undefined, t213443, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t213441, NM(1869), SITE(138174), t213442, uint32_t(4)); }); });
(void)({ const Value t213444 = P15_93368; ({ const Value t213445[] = {({ const Value t213446[] = {TX(10457)}; call(G.shut_4183, undefined, t213446, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213444, NM(127), SITE(138175), t213445, uint32_t(2)); }); });
(void)({ const Value t213447 = P15_93368; ({ const Value t213448[] = {({ const Value t213449[] = {TX(10458)}; call(G.shut_4183, undefined, t213449, uint32_t(1)); }), TX(242)}; invoke(t213447, NM(202), SITE(138176), t213448, uint32_t(2)); }); });
(void)({ const Value t213450 = P15_93368; ({ const Value t213451[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t213450, NM(898), SITE(138177), t213451, uint32_t(5)); }); });
(void)({ const Value t213452 = P15_93368; ({ const Value t213453[] = {({ const Value t213454[] = {TX(10459)}; call(G.run4_4184, undefined, t213454, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.75)}; invoke(t213452, NM(570), SITE(138178), t213453, uint32_t(4)); }); });
(void)({ const Value t213455 = P15_93368; ({ const Value t213456[] = {({ const Value t213457[] = {TX(10460)}; call(G.run4_4184, undefined, t213457, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213455, NM(570), SITE(138179), t213456, uint32_t(4)); }); });
return undefined;
}
// pane7 129319
Value w15858(const Call& c) { (void)c;     Value P15_93694 = c[0]; Value frame5_93695 = c[1]; Value glass3_93696 = c[2]; Value y02_93697 = c[3]; Value y12_93698 = c[4]; 
(void)({ const Value t216844 = P15_93694; ({ const Value t216845[] = {frame5_93695, TX(242)}; invoke(t216844, NM(202), SITE(139302), t216845, uint32_t(2)); }); });
(void)({ const Value t216846 = P15_93694; ({ const Value t216847[] = {glass3_93696, y02_93697, y12_93698, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t216846, NM(266), SITE(139303), t216847, uint32_t(4)); }); });
return undefined;
}
// dash 130290
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93897 = c[0]; 
(void)({ const Value t218420 = P15_93897; ({ const Value t218421[] = {TX(11468), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t218420, NM(202), SITE(139939), t218421, uint32_t(2)); }); });
(void)({ const Value t218422 = P15_93897; ({ const Value t218423[] = {TX(11469), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t218422, NM(266), SITE(139940), t218423, uint32_t(4)); }); });
(void)({ const Value t218424 = P15_93897; ({ const Value t218425[] = {TX(11470), TX(242)}; invoke(t218424, NM(202), SITE(139941), t218425, uint32_t(2)); }); });
(void)({ const Value t218426 = P15_93897; ({ const Value t218427[] = {TX(11471), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t218426, NM(204), SITE(139942), t218427, uint32_t(4)); }); });
(void)({ const Value t218428[] = {P15_93897, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4261, undefined, t218428, uint32_t(6)); });
Value M7_93898 = TX(11472);
(void)({ const Value t218429 = P15_93897; ({ const Value t218430[] = {M7_93898, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t218429, NM(202), SITE(139943), t218430, uint32_t(2)); }); });
(void)({ const Value t218431 = P15_93897; ({ const Value t218432[] = {M7_93898, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t218431, NM(266), SITE(139944), t218432, uint32_t(4)); }); });
(void)({ const Value t218433 = P15_93897; ({ const Value t218434[] = {M7_93898, Value(0.4), TX(242), Value(0.7)}; invoke(t218433, NM(204), SITE(139945), t218434, uint32_t(4)); }); });
(void)({ const Value t218435[] = {P15_93897, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4261, undefined, t218435, uint32_t(6)); });
(void)({ const Value t218436[] = {P15_93897, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4261, undefined, t218436, uint32_t(6)); });
(void)({ const Value t218437 = P15_93897; ({ const Value t218438[] = {({ const Value t218439[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_4235, undefined, t218439, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t218437, NM(202), SITE(139946), t218438, uint32_t(3)); }); });
(void)({ const Value t218440 = P15_93897; ({ const Value t218441[] = {({ const Value t218442[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_4235, undefined, t218442, uint32_t(5)); }), TX(242)}; invoke(t218440, NM(202), SITE(139947), t218441, uint32_t(2)); }); });
(void)({ const Value t218443 = P15_93897; ({ const Value t218444[] = {({ const Value t218445[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t218445, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t218443, NM(202), SITE(139948), t218444, uint32_t(2)); }); });
(void)({ const Value t218446 = P15_93897; ({ const Value t218447[] = {({ const Value t218448[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_4235, undefined, t218448, uint32_t(5)); }), TX(242)}; invoke(t218446, NM(202), SITE(139949), t218447, uint32_t(2)); }); });
(void)({ const Value t218449 = P15_93897; ({ const Value t218450[] = {TX(11473), Value(0.5), TX(2603), Value(0.8)}; invoke(t218449, NM(204), SITE(139950), t218450, uint32_t(4)); }); });
(void)({ const Value t218451 = P15_93897; ({ const Value t218452[] = {({ const Value t218453[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4234, undefined, t218453, uint32_t(3)); }), TX(46)}; invoke(t218451, NM(202), SITE(139951), t218452, uint32_t(2)); }); });
for (Walk t218454(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t218454.next();) { Value y_93899 = t218454.now();
{
(void)({ const Value t218455 = P15_93897; ({ const Value t218456[] = {({ const Value t218457[] = {Value((-27.6)), y_93899, Value(2.2)}; call(G.ell_4234, undefined, t218457, uint32_t(3)); }), TX(242)}; invoke(t218455, NM(202), SITE(139952), t218456, uint32_t(2)); }); });
(void)({ const Value t218458 = P15_93897; ({ const Value t218459[] = {({ const Value t218460[] = {Value((-27.6)), y_93899, Value(2.2)}; call(G.ell_4234, undefined, t218460, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.9)}; invoke(t218458, NM(204), SITE(139953), t218459, uint32_t(4)); }); });
(void)({ const Value t218461 = P15_93897; ({ const Value t218462[] = {glue({TX(11474), y_93899, TX(11475)}), Value(0.5), TX(263), Value(0.9)}; invoke(t218461, NM(204), SITE(139954), t218462, uint32_t(4)); }); });
}
}
(void)({ const Value t218463[] = {P15_93897, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4261, undefined, t218463, uint32_t(6)); });
(void)({ const Value t218464 = P15_93897; ({ const Value t218465[] = {TX(11476), Value(0.5), TX(242), Value(0.6)}; invoke(t218464, NM(204), SITE(139955), t218465, uint32_t(4)); }); });
(void)({ const Value t218466 = P15_93897; ({ const Value t218467[] = {TX(11477), TX(242), Value(0.6)}; invoke(t218466, NM(202), SITE(139956), t218467, uint32_t(3)); }); });
(void)({ const Value t218468[] = {P15_93897, Value((-51.0)), Value(20.0)}; call(G.mirror7_4240, undefined, t218468, uint32_t(3)); });
return undefined;
}
// dash 132376
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94441 = c[0]; 
(void)({ const Value t222049[] = {P15_94441, TX(12183), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4278, undefined, t222049, uint32_t(5)); });
(void)({ const Value t222050 = P15_94441; ({ const Value t222051[] = {TX(12184), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222050, NM(202), SITE(141357), t222051, uint32_t(2)); }); });
(void)({ const Value t222052 = P15_94441; ({ const Value t222053[] = {TX(12185), TX(242)}; invoke(t222052, NM(127), SITE(141358), t222053, uint32_t(2)); }); });
(void)({ const Value t222054 = P15_94441; ({ const Value t222055[] = {TX(12186), Value(0.4), TX(242), Value(0.7)}; invoke(t222054, NM(570), SITE(141359), t222055, uint32_t(4)); }); });
(void)({ const Value t222056 = P15_94441; ({ const Value t222057[] = {({ const Value t222058[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4266, undefined, t222058, uint32_t(5)); }), TX(242)}; invoke(t222056, NM(127), SITE(141360), t222057, uint32_t(2)); }); });
(void)({ const Value t222059 = P15_94441; ({ const Value t222060[] = {({ const Value t222061[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4266, undefined, t222061, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t222059, NM(127), SITE(141361), t222060, uint32_t(2)); }); });
(void)({ const Value t222062 = P15_94441; ({ const Value t222063[] = {({ const Value t222064[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4266, undefined, t222064, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t222062, NM(570), SITE(141362), t222063, uint32_t(4)); }); });
(void)({ const Value t222065 = P15_94441; ({ const Value t222066[] = {TX(12187), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t222065, NM(127), SITE(141363), t222066, uint32_t(2)); }); });
Value h4_94442 = TX(12188);
(void)({ const Value t222067 = P15_94441; ({ const Value t222068[] = {h4_94442, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t222067, NM(127), SITE(141364), t222068, uint32_t(2)); }); });
(void)({ const Value t222069 = P15_94441; ({ const Value t222070[] = {h4_94442, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t222069, NM(1869), SITE(141365), t222070, uint32_t(4)); }); });
(void)({ const Value t222071 = P15_94441; ({ const Value t222072[] = {h4_94442, Value(0.35), TX(242), Value(0.8)}; invoke(t222071, NM(570), SITE(141366), t222072, uint32_t(4)); }); });
(void)({ const Value t222073 = P15_94441; ({ const Value t222074[] = {TX(12189), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t222073, NM(127), SITE(141367), t222074, uint32_t(2)); }); });
(void)({ const Value t222075 = P15_94441; ({ const Value t222076[] = {({ const Value t222077[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4267, undefined, t222077, uint32_t(3)); }), TX(242)}; invoke(t222075, NM(202), SITE(141368), t222076, uint32_t(2)); }); });
(void)({ const Value t222078 = P15_94441; ({ const Value t222079[] = {({ const Value t222080[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4267, undefined, t222080, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t222078, NM(202), SITE(141369), t222079, uint32_t(2)); }); });
(void)({ const Value t222081 = P15_94441; ({ const Value t222082[] = {({ const Value t222083[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4267, undefined, t222083, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222081, NM(266), SITE(141370), t222082, uint32_t(4)); }); });
(void)({ const Value t222084 = P15_94441; ({ const Value t222085[] = {({ const Value t222086[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4267, undefined, t222086, uint32_t(3)); }), TX(242)}; invoke(t222084, NM(202), SITE(141371), t222085, uint32_t(2)); }); });
Value b_94443 = TX(12190);
(void)({ const Value t222087 = P15_94441; ({ const Value t222088[] = {b_94443, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t222087, NM(127), SITE(141372), t222088, uint32_t(2)); }); });
(void)({ const Value t222089 = P15_94441; ({ const Value t222090[] = {b_94443, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222089, NM(1869), SITE(141373), t222090, uint32_t(4)); }); });
(void)({ const Value t222091 = P15_94441; ({ const Value t222092[] = {b_94443, Value(0.35), TX(242), Value(0.8)}; invoke(t222091, NM(570), SITE(141374), t222092, uint32_t(4)); }); });
for (Walk t222093(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t222093.next();) { const Value t222094 = listOf(t222093.now()); Value x_94444 = element(t222094, 0.0); Value y_94445 = element(t222094, 1.0);
{
(void)({ const Value t222095 = P15_94441; ({ const Value t222096[] = {({ const Value t222097[] = {x_94444, y_94445, Value(2.9)}; call(G.el_4267, undefined, t222097, uint32_t(3)); }), TX(242)}; invoke(t222095, NM(127), SITE(141375), t222096, uint32_t(2)); }); });
(void)({ const Value t222098 = P15_94441; ({ const Value t222099[] = {({ const Value t222100[] = {x_94444, y_94445, Value(2.5)}; call(G.el_4267, undefined, t222100, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222098, NM(570), SITE(141376), t222099, uint32_t(4)); }); });
(void)({ const Value t222101 = P15_94441; ({ const Value t222102[] = {({ const Value t222103[] = {x_94444, y_94445, Value(1.6)}; call(G.el_4267, undefined, t222103, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t222101, NM(127), SITE(141377), t222102, uint32_t(2)); }); });
(void)({ const Value t222104 = P15_94441; ({ const Value t222105[] = {({ const Value t222106[] = {x_94444, y_94445, Value(1.6)}; call(G.el_4267, undefined, t222106, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t222104, NM(570), SITE(141378), t222105, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134235
Value w16060(const Call& c) { (void)c;   const Value s2_94978 = c.fn->held_()[0];  const Value t225246 = listOf(c[0]); Value x_94982 = element(t225246, 0.0); Value y_94983 = element(t225246, 1.0); 
return glue({Value((num(s2_94978) * num(x_94982))), TX(1), y_94983});
}
// front 134520
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95037 = c[0]; 
(void)({ const Value t225729 = P15_95037; ({ const Value t225730[] = {({ const Value t225731[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4186, undefined, t225731, uint32_t(4)); }), TX(242)}; invoke(t225729, NM(202), SITE(142779), t225730, uint32_t(2)); }); });
(void)({ const Value t225732 = P15_95037; ({ const Value t225733[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225732, NM(719), SITE(142780), t225733, uint32_t(3)); }); });
(void)({ const Value t225734[] = {P15_95037, ({ const Value t225735[] = {G.E47f_4322}; call(G.half2_4181, undefined, t225735, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4188, undefined, t225734, uint32_t(6)); });
(void)({ const Value t225736 = P15_95037; ({ const Value t225737[] = {({ const Value t225738[] = {TX(12920)}; call(G.half2_4181, undefined, t225738, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225736, NM(266), SITE(142781), t225737, uint32_t(4)); }); });
(void)({ const Value t225739[] = {P15_95037, ({ const Value t225740[] = {TX(12921)}; call(G.half2_4181, undefined, t225740, uint32_t(1)); }), ({ const Value t225741[] = {TX(12922)}; call(G.half2_4181, undefined, t225741, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane6_4190, undefined, t225739, uint32_t(5)); });
(void)({ const Value t225742 = P15_95037; ({ const Value t225743[] = {({ const Value t225744[] = {TX(12923)}; call(G.run4_4184, undefined, t225744, uint32_t(1)); }), Value(0.8), TX(363), Value(0.85)}; invoke(t225742, NM(570), SITE(142782), t225743, uint32_t(4)); }); });
(void)({ const Value t225745 = P15_95037; ({ const Value t225746[] = {({ const Value t225747[] = {TX(12924)}; call(G.run4_4184, undefined, t225747, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t225745, NM(204), SITE(142783), t225746, uint32_t(4)); }); });
(void)({ const Value t225748 = P15_95037; ({ const Value t225749[] = {({ const Value t225750[] = {TX(12925)}; call(G.run4_4184, undefined, t225750, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t225748, NM(204), SITE(142784), t225749, uint32_t(4)); }); });
(void)({ const Value t225751 = P15_95037; ({ const Value t225752[] = {({ const Value t225753[] = {TX(12926)}; call(G.half2_4181, undefined, t225753, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(289), Value(0.42)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.08)})})}; invoke(t225751, NM(266), SITE(142785), t225752, uint32_t(4)); }); });
(void)({ const Value t225754 = P15_95037; ({ const Value t225755[] = {({ const Value t225756[] = {TX(12927)}; call(G.run4_4184, undefined, t225756, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t225754, NM(570), SITE(142786), t225755, uint32_t(4)); }); });
(void)({ const Value t225757 = P15_95037; ({ const Value t225758[] = {({ const Value t225759[] = {TX(12928)}; call(G.shut_4183, undefined, t225759, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t225757, NM(1869), SITE(142787), t225758, uint32_t(4)); }); });
if (truthy(({ const Value t225760[] = {P15_95037}; call(G.LIT4_4196, undefined, t225760, uint32_t(1)); }))) {
{
(void)({ const Value t225761 = P15_95037; ({ const Value t225762[] = {({ const Value t225763[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_4186, undefined, t225763, uint32_t(5)); }), TX(242)}; invoke(t225761, NM(127), SITE(142788), t225762, uint32_t(2)); }); });
(void)({ const Value t225764 = P15_95037; ({ const Value t225765[] = {({ const Value t225766[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_4186, undefined, t225766, uint32_t(5)); }), TX(387)}; invoke(t225764, NM(127), SITE(142789), t225765, uint32_t(2)); }); });
(void)({ const Value t225767 = P15_95037; ({ const Value t225768[] = {TX(212), ({ const Value t225769[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov3_4185, undefined, t225769, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225767, NM(287), SITE(142790), t225768, uint32_t(3)); }); });
(void)({ const Value t225770 = P15_95037; ({ const Value t225771[] = {({ const Value t225772[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov3_4185, undefined, t225772, uint32_t(3)); }), Value(0.9), TX(363), Value(0.9)}; invoke(t225770, NM(570), SITE(142791), t225771, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t225773 = P15_95037; ({ const Value t225774[] = {({ const Value t225775[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4186, undefined, t225775, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t225773, NM(1869), SITE(142792), t225774, uint32_t(4)); }); });
(void)({ const Value t225776 = P15_95037; ({ const Value t225777[] = {({ const Value t225778[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4186, undefined, t225778, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t225776, NM(570), SITE(142793), t225777, uint32_t(4)); }); });
}
}
(void)({ const Value t225779 = P15_95037; ({ const Value t225780[] = {({ const Value t225781[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov3_4185, undefined, t225781, uint32_t(4)); }), TX(242), Value(0.9)}; invoke(t225779, NM(127), SITE(142794), t225780, uint32_t(3)); }); });
(void)({ const Value t225782 = P15_95037; ({ const Value t225783[] = {TX(1937), TX(12929), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t225782, NM(287), SITE(142795), t225783, uint32_t(3)); }); });
(void)({ const Value t225784 = P15_95037; ({ const Value t225785[] = {TX(8999), TX(12930), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t225784, NM(287), SITE(142796), t225785, uint32_t(3)); }); });
(void)({ const Value t225786 = P15_95037; ({ const Value t225787[] = {TX(12931), Value(0.4), TX(263), Value(0.25)}; invoke(t225786, NM(570), SITE(142797), t225787, uint32_t(4)); }); });
(void)({ const Value t225788 = P15_95037; ({ const Value t225789[] = {({ const Value t225790[] = {TX(12932)}; call(G.half2_4181, undefined, t225790, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(363)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225788, NM(266), SITE(142798), t225789, uint32_t(4)); }); });
(void)({ const Value t225791 = P15_95037; ({ const Value t225792[] = {({ const Value t225793[] = {TX(12933)}; call(G.half2_4181, undefined, t225793, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225791, NM(266), SITE(142799), t225792, uint32_t(4)); }); });
(void)({ const Value t225794 = P15_95037; ({ const Value t225795[] = {({ const Value t225796[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_4186, undefined, t225796, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t225794, NM(127), SITE(142800), t225795, uint32_t(2)); }); });
for (Walk t225797(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t225797.next();) { Value y_95038 = t225797.now();
(void)({ const Value t225798 = P15_95037; ({ const Value t225799[] = {glue({TX(12934), y_95038, TX(10406)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t225798, NM(570), SITE(142801), t225799, uint32_t(4)); }); });
}
(void)({ const Value t225800 = P15_95037; ({ const Value t225801[] = {({ const Value t225802[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov3_4185, undefined, t225802, uint32_t(3)); }), TX(242)}; invoke(t225800, NM(127), SITE(142802), t225801, uint32_t(2)); }); });
(void)({ const Value t225803 = P15_95037; ({ const Value t225804[] = {({ const Value t225805[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4185, undefined, t225805, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225803, NM(127), SITE(142803), t225804, uint32_t(2)); }); });
(void)({ const Value t225806 = P15_95037; ({ const Value t225807[] = {({ const Value t225808[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4185, undefined, t225808, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t225806, NM(1869), SITE(142804), t225807, uint32_t(4)); }); });
(void)({ const Value t225809 = P15_95037; ({ const Value t225810[] = {({ const Value t225811[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4185, undefined, t225811, uint32_t(3)); }), Value(0.4), TX(363), Value(0.8)}; invoke(t225809, NM(570), SITE(142805), t225810, uint32_t(4)); }); });
(void)({ const Value t225812 = P15_95037; ({ const Value t225813[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t225812, NM(631), SITE(142806), t225813, uint32_t(4)); }); });
(void)({ const Value t225814 = P15_95037; ({ const Value t225815[] = {({ const Value t225816[] = {TX(12935)}; call(G.half2_4181, undefined, t225816, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225814, NM(266), SITE(142807), t225815, uint32_t(4)); }); });
(void)({ const Value t225817 = P15_95037; ({ const Value t225818[] = {({ const Value t225819[] = {TX(12936)}; call(G.arch2_4182, undefined, t225819, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t225817, NM(204), SITE(142808), t225818, uint32_t(4)); }); });
(void)({ const Value t225820 = P15_95037; ({ const Value t225821[] = {({ const Value t225822[] = {TX(12937)}; call(G.run4_4184, undefined, t225822, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225820, NM(570), SITE(142809), t225821, uint32_t(4)); }); });
return undefined;
}
// draw 135140
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95156 = c[0]; 
(void)({ const Value t227006[] = {P15_95156, Value(1.4), Value(24.6)}; call(G.stalks_4195, undefined, t227006, uint32_t(3)); });
Value c2_95157 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t227007(listed({Value((-1.0)), Value(1.0)})); t227007.next();) { Value k_95158 = t227007.now();
(void)({ const Value t227008[] = {P15_95156, listed({listed({Value((num(k_95158) * 4.0)), Value(0.4)}), listed({Value((num(k_95158) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_95157}; call(G.spoke2_4193, undefined, t227008, uint32_t(5)); });
}
(void)({ const Value t227009[] = {P15_95156, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_95157}; call(G.spoke2_4193, undefined, t227009, uint32_t(5)); });
(void)({ const Value t227010[] = {P15_95156, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4192, undefined, t227010, uint32_t(4)); });
(void)({ const Value t227011 = P15_95156; ({ const Value t227012[] = {({ const Value t227013[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4185, undefined, t227013, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t227011, NM(266), SITE(143213), t227012, uint32_t(4)); }); });
(void)({ const Value t227014 = P15_95156; ({ const Value t227015[] = {({ const Value t227016[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4185, undefined, t227016, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t227014, NM(204), SITE(143214), t227015, uint32_t(4)); }); });
{ double k_95159 = 0.0;
for (; (k_95159 < 6.0); (k_95159 = (k_95159 + 1.0))) {
(void)({ const Value t227018 = P15_95156; ({ const Value t227019[] = {({ const Value t227020[] = {Value((5.2 * std::cos((k_95159 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_95159 * 1.047))))), Value(0.5)}; call(G.ov3_4185, undefined, t227020, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t227018, NM(202), SITE(143215), t227019, uint32_t(2)); }); });
} }
(void)({ const Value t227021 = P15_95156; ({ const Value t227022[] = {({ const Value t227023[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov3_4185, undefined, t227023, uint32_t(3)); }), TX(242)}; invoke(t227021, NM(202), SITE(143216), t227022, uint32_t(2)); }); });
(void)({ const Value t227024 = P15_95156; ({ const Value t227025[] = {({ const Value t227026[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4185, undefined, t227026, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t227024, NM(202), SITE(143217), t227025, uint32_t(2)); }); });
(void)({ const Value t227027 = P15_95156; ({ const Value t227028[] = {({ const Value t227029[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4185, undefined, t227029, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t227027, NM(266), SITE(143218), t227028, uint32_t(4)); }); });
return undefined;
}
// dash 135286
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95187 = c[0]; 
(void)({ const Value t227287 = P15_95187; ({ const Value t227288[] = {({ const Value t227289[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_4186, undefined, t227289, uint32_t(5)); }), TX(242)}; invoke(t227287, NM(202), SITE(143306), t227288, uint32_t(2)); }); });
(void)({ const Value t227290 = P15_95187; ({ const Value t227291[] = {({ const Value t227292[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_4186, undefined, t227292, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227290, NM(266), SITE(143307), t227291, uint32_t(4)); }); });
(void)({ const Value t227293 = P15_95187; ({ const Value t227294[] = {({ const Value t227295[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4186, undefined, t227295, uint32_t(4)); }), TX(242)}; invoke(t227293, NM(202), SITE(143308), t227294, uint32_t(2)); }); });
Value T5_95188 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_95189 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_95190 = ({ const Value t227296[] = {TX(13201)}; call(G.shut_4183, undefined, t227296, uint32_t(1)); });
(void)({ const Value t227297 = P15_95187; ({ const Value t227298[] = {d_95190, K_95189}; invoke(t227297, NM(202), SITE(143309), t227298, uint32_t(2)); }); });
(void)({ const Value t227299 = P15_95187; ({ const Value t227300[] = {d_95190, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t227299, NM(266), SITE(143310), t227300, uint32_t(4)); }); });
for (Walk t227301(listed({Value(58.0), Value(78.0), Value(98.0)})); t227301.next();) { Value x_95194 = t227301.now();
{
(void)({ const Value t227302 = P15_95187; ({ const Value t227303[] = {({ const Value t227304[] = {x_95194, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_4186, undefined, t227304, uint32_t(5)); }), TX(242)}; invoke(t227302, NM(202), SITE(143311), t227303, uint32_t(2)); }); });
(void)({ const Value t227305 = P15_95187; ({ const Value t227306[] = {glue({TX(260), x_95194, TX(13202), add(x_95194, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t227305, NM(204), SITE(143312), t227306, uint32_t(4)); }); });
}
}
Value L3_95191 = ({ const Value t227307[] = {TX(13203)}; call(G.shut_4183, undefined, t227307, uint32_t(1)); });
(void)({ const Value t227308 = P15_95187; ({ const Value t227309[] = {L3_95191, T5_95188}; invoke(t227308, NM(202), SITE(143313), t227309, uint32_t(2)); }); });
(void)({ const Value t227310 = P15_95187; ({ const Value t227311[] = {L3_95191, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t227310, NM(266), SITE(143314), t227311, uint32_t(4)); }); });
(void)({ const Value t227312 = P15_95187; ({ const Value t227313[] = {({ const Value t227314[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_4186, undefined, t227314, uint32_t(5)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227312, NM(204), SITE(143315), t227313, uint32_t(4)); }); });
(void)({ const Value t227315 = P15_95187; ({ const Value t227316[] = {TX(13204), Value(0.5), TX(242), Value(0.7)}; invoke(t227315, NM(204), SITE(143316), t227316, uint32_t(4)); }); });
(void)({ const Value t227317[] = {P15_95187, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4194, undefined, t227317, uint32_t(7)); });
(void)({ const Value t227318 = P15_95187; ({ const Value t227319[] = {({ const Value t227320[] = {TX(13205)}; call(G.shut_4183, undefined, t227320, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t227318, NM(202), SITE(143317), t227319, uint32_t(2)); }); });
(void)({ const Value t227321 = P15_95187; ({ const Value t227322[] = {({ const Value t227323[] = {TX(13206)}; call(G.shut_4183, undefined, t227323, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t227321, NM(202), SITE(143318), t227322, uint32_t(2)); }); });
(void)({ const Value t227324 = P15_95187; ({ const Value t227325[] = {({ const Value t227326[] = {TX(13207)}; call(G.shut_4183, undefined, t227326, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T5_95188})})}; invoke(t227324, NM(266), SITE(143319), t227325, uint32_t(4)); }); });
(void)({ const Value t227327[] = {P15_95187, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4194, undefined, t227327, uint32_t(7)); });
Value H6_95192 = ({ const Value t227328[] = {TX(13208)}; call(G.shut_4183, undefined, t227328, uint32_t(1)); });
(void)({ const Value t227329 = P15_95187; ({ const Value t227330[] = {H6_95192, K_95189}; invoke(t227329, NM(202), SITE(143320), t227330, uint32_t(2)); }); });
(void)({ const Value t227331 = P15_95187; ({ const Value t227332[] = {H6_95192, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t227331, NM(266), SITE(143321), t227332, uint32_t(4)); }); });
(void)({ const Value t227333 = P15_95187; ({ const Value t227334[] = {({ const Value t227335[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4186, undefined, t227335, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t227333, NM(202), SITE(143322), t227334, uint32_t(2)); }); });
(void)({ const Value t227336 = P15_95187; ({ const Value t227337[] = {({ const Value t227338[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_4186, undefined, t227338, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t227336, NM(204), SITE(143323), t227337, uint32_t(4)); }); });
(void)({ const Value t227339 = P15_95187; ({ const Value t227340[] = {({ const Value t227341[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4186, undefined, t227341, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227339, NM(204), SITE(143324), t227340, uint32_t(4)); }); });
(void)({ const Value t227342 = P15_95187; ({ const Value t227343[] = {({ const Value t227344[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4186, undefined, t227344, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227342, NM(202), SITE(143325), t227343, uint32_t(2)); }); });
(void)({ const Value t227345 = P15_95187; ({ const Value t227346[] = {({ const Value t227347[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4186, undefined, t227347, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227345, NM(202), SITE(143326), t227346, uint32_t(2)); }); });
for (Walk t227348(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t227348.next();) { const Value t227349 = listOf(t227348.now()); Value x_95195 = element(t227349, 0.0); Value c2_95196 = element(t227349, 1.0);
(void)({ const Value t227350 = P15_95187; ({ const Value t227351[] = {({ const Value t227352[] = {x_95195, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_4186, undefined, t227352, uint32_t(5)); }), c2_95196, Value(0.75)}; invoke(t227350, NM(202), SITE(143327), t227351, uint32_t(3)); }); });
}
(void)({ const Value t227353 = P15_95187; ({ const Value t227354[] = {({ const Value t227355[] = {TX(13209)}; call(G.shut_4183, undefined, t227355, uint32_t(1)); }), T5_95188}; invoke(t227353, NM(202), SITE(143328), t227354, uint32_t(2)); }); });
(void)({ const Value t227356 = P15_95187; ({ const Value t227357[] = {({ const Value t227358[] = {TX(13209)}; call(G.shut_4183, undefined, t227358, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t227356, NM(266), SITE(143329), t227357, uint32_t(4)); }); });
for (Walk t227359(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t227359.next();) { const Value t227360 = listOf(t227359.now()); Value k_95197 = element(t227360, 0.0); Value c2_95198 = element(t227360, 1.0);
(void)({ const Value t227361 = P15_95187; ({ const Value t227362[] = {({ const Value t227363[] = {k_95197, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_4186, undefined, t227363, uint32_t(5)); }), c2_95198}; invoke(t227361, NM(202), SITE(143330), t227362, uint32_t(2)); }); });
}
(void)({ const Value t227364 = P15_95187; ({ const Value t227365[] = {({ const Value t227366[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t227366, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227364, NM(202), SITE(143331), t227365, uint32_t(2)); }); });
(void)({ const Value t227367 = P15_95187; ({ const Value t227368[] = {({ const Value t227369[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t227369, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t227367, NM(202), SITE(143332), t227368, uint32_t(3)); }); });
for (Walk t227370(listed({Value(50.6), Value(65.4)})); t227370.next();) { Value x_95199 = t227370.now();
(void)({ const Value t227371 = P15_95187; ({ const Value t227372[] = {({ const Value t227373[] = {x_95199, Value((-41.4)), Value(1.3)}; call(G.ov3_4185, undefined, t227373, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227371, NM(202), SITE(143333), t227372, uint32_t(2)); }); });
}
Value C6_95193 = ({ const Value t227374[] = {TX(13210)}; call(G.shut_4183, undefined, t227374, uint32_t(1)); });
(void)({ const Value t227375 = P15_95187; ({ const Value t227376[] = {C6_95193, T5_95188}; invoke(t227375, NM(202), SITE(143334), t227376, uint32_t(2)); }); });
(void)({ const Value t227377 = P15_95187; ({ const Value t227378[] = {C6_95193, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227377, NM(266), SITE(143335), t227378, uint32_t(4)); }); });
(void)({ const Value t227379 = P15_95187; ({ const Value t227380[] = {({ const Value t227381[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_4186, undefined, t227381, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227379, NM(202), SITE(143336), t227380, uint32_t(2)); }); });
{ double k_95200 = 0.0;
for (; (k_95200 < 5.0); (k_95200 = (k_95200 + 1.0))) {
(void)({ const Value t227383 = P15_95187; ({ const Value t227384[] = {({ const Value t227385[] = {Value((49.8 + (k_95200 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t227385, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t227383, NM(202), SITE(143337), t227384, uint32_t(2)); }); });
} }
(void)({ const Value t227386 = P15_95187; ({ const Value t227387[] = {({ const Value t227388[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4185, undefined, t227388, uint32_t(4)); }), TX(2602)}; invoke(t227386, NM(202), SITE(143338), t227387, uint32_t(2)); }); });
(void)({ const Value t227389 = P15_95187; ({ const Value t227390[] = {({ const Value t227391[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4185, undefined, t227391, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227389, NM(204), SITE(143339), t227390, uint32_t(4)); }); });
for (Walk t227392(listed({Value(52.4), Value(56.0), Value(59.6)})); t227392.next();) { Value x_95201 = t227392.now();
(void)({ const Value t227393 = P15_95187; ({ const Value t227394[] = {glue({TX(260), x_95201, TX(13211)}), Value(1.1), TX(242), Value(1.0)}; invoke(t227393, NM(204), SITE(143340), t227394, uint32_t(4)); }); });
}
(void)({ const Value t227395 = P15_95187; ({ const Value t227396[] = {TX(13212), Value(0.9), TX(242), Value(1.0)}; invoke(t227395, NM(204), SITE(143341), t227396, uint32_t(4)); }); });
(void)({ const Value t227397 = P15_95187; ({ const Value t227398[] = {TX(13213), Value(1.1), TX(363), Value(1.0)}; invoke(t227397, NM(204), SITE(143342), t227398, uint32_t(4)); }); });
(void)({ const Value t227399 = P15_95187; ({ const Value t227400[] = {({ const Value t227401[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov3_4185, undefined, t227401, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t227399, NM(266), SITE(143343), t227400, uint32_t(4)); }); });
return undefined;
}
// jets 136240
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95520 = c[0]; Value x_95521 = c[1]; Value y_95522 = c[2]; 
return ({ const Value t229083 = P15_95520; ({ const Value t229084[] = {({ const Value t229085[] = {Value((num(x_95521) - 1.4)), Value((num(y_95522) - 0.8)), add(x_95521, Value(1.4)), add(y_95522, Value(0.8)), Value(0.5)}; call(G.box8_4361, undefined, t229085, uint32_t(5)); }), TX(242), Value(0.95)}; invoke(t229083, NM(127), SITE(143955), t229084, uint32_t(3)); }); });
}
// weld 136804
Value w16225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_95893 = construct(global(NM(423), SITE(144094)), nullptr, uint32_t(0));
for (Walk t229905(get(self, NM(75), SITE(144095))); t229905.next();) { const Value t229906 = listOf(t229905.now()); Value p_95897 = element(t229906, 0.0); Value n3_95898 = element(t229906, 1.0);
{
Value k_95899 = f16226(p_95897); Value l_95900 = ({ const Value t229907 = m3_95893; ({ const Value t229908[] = {k_95899}; invoke(t229907, NM(197), SITE(144096), t229908, uint32_t(1)); }); });
if (!truthy(l_95900)) {
(void)({ const Value t229909 = m3_95893; ({ const Value t229910[] = {k_95899, listed({n3_95898})}; invoke(t229909, NM(200), SITE(144097), t229910, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t229911 = l_95900; ({ const Value t229912[] = {Value(function(w16228, "", 1, {n3_95898}, 2))}; invoke(t229911, NM(331), SITE(144098), t229912, uint32_t(1)); }); }))) {
(void)({ const Value t229913 = l_95900; ({ const Value t229914[] = {n3_95898}; invoke(t229913, NM(2), SITE(144099), t229914, uint32_t(1)); }); });
}
}
}
}
for (Walk t229915(get(self, NM(75), SITE(144100))); t229915.next();) { const Value t229916 = listOf(t229915.now()); Value p_95902 = element(t229916, 0.0); Value uv_95903 = element(t229916, 2.0); Value k_95904 = element(t229916, 3.0);
(void)({ const Value t229917 = get(self, NM(153), SITE(144101)); ({ const Value t229918[] = {p_95902, uv_95903, k_95904, Value(0.0), ({ const Value t229919[] = {({ const Value t229922 = ({ const Value t229920 = m3_95893; ({ const Value t229921[] = {f16226(p_95902)}; invoke(t229920, NM(197), SITE(144102), t229921, uint32_t(1)); }); }); ({ const Value t229923[] = {Value(function(w16229, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229922, NM(470), SITE(144103), t229923, uint32_t(2)); }); })}; call(G.unit_4378, undefined, t229919, uint32_t(1)); })}; invoke(t229917, NM(477), SITE(144104), t229918, uint32_t(5)); }); });
}
(void)({ const double t229924 = 0.0; set(get(self, NM(75), SITE(144105)), NM(55), Value(t229924), SITE(144106)); t229924; });
return undefined;
}
// at10 136862
Value w16248(const Call& c) { (void)c;     Value x_95977 = c[0]; Value tail3_95978 = c[1]; 
return Value(((num(x_95977) - num(tail3_95978)) * 100.0));
}
// face5 137860
Value f16378(Value y_96506, Value z_96507, Value w0_96508, Value w1_96509, Value c2_96510, Value q2_96511, double o_96512, Value L3_96469, double g_96491, double back5_96479, Value C6_96474, Value U2_96472, Value V5_96473) { if (missing(o_96512)) o_96512 = 0.0; 
return ({ const Value t231282 = L3_96469; ({ const Value t231283[] = {f16376((g_96491 + (back5_96479 * o_96512)), y_96506, Value((-num(w0_96508))), C6_96474, U2_96472, V5_96473), f16376((g_96491 + (back5_96479 * o_96512)), y_96506, w0_96508, C6_96474, U2_96472, V5_96473), f16376((g_96491 + (back5_96479 * o_96512)), z_96507, w1_96509, C6_96474, U2_96472, V5_96473), f16376((g_96491 + (back5_96479 * o_96512)), z_96507, Value((-num(w1_96509))), C6_96474, U2_96472, V5_96473), c2_96510, q2_96511}; invoke(t231282, NM(1663), SITE(145311), t231283, uint32_t(6)); }); });
}
// bodies 140739
Value w16597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97803 = c[0]; Value far7_97804 = c[1]; Value K_97805 = c[2]; Value L3_97806 = c[3]; Value lit7_97807 = c[4]; Value O2_97808 = c[5]; Value seen2_97809 = c[6]; Value roofed3_97810 = c[7]; 
Value gl_97811 = get(self, NM(339), SITE(148527)); Value g_97812 = get(gl_97811, NM(266), SITE(148528)); Value sun_97813 = get(get(K_97805, NM(347), SITE(148529)), NM(292), SITE(148530)); double a2_97815 = Jmax(0.02, std::sin(num(get(sun_97813, NM(350), SITE(148531)))));
(void)({ const Value t234996 = g_97812; ({ const Value t234997[] = {get(g_97812, NM(1736), SITE(148532))}; invoke(t234996, NM(1899), SITE(148533), t234997, uint32_t(1)); }); });
(void)({ const Value t234998 = gl_97811; ({ const Value t234999[] = {TX(983), made(SHAPE(2237), {Value(0.0), seen2_97809, Value(0.0), listed({Value(({ double t235000 = std::sin(num(get(sun_97813, NM(353), SITE(148534)))); (t235000 * std::cos(num(get(sun_97813, NM(350), SITE(148535))))); })), Value(a2_97815), Value(({ double t235001 = (-std::cos(num(get(sun_97813, NM(353), SITE(148536))))); (t235001 * std::cos(num(get(sun_97813, NM(350), SITE(148537))))); }))}), Value((truthy(roofed3_97810) ? 0.0 : ({ double t235003 = Jmin(1.0, num(get(L3_97806, NM(311), SITE(148538)))); (t235003 * num(({ const Value t235002[] = {Value(std::sin(num(get(sun_97813, NM(350), SITE(148539))))), Value((-0.02)), Value(0.06)}; call(G.ease_259, undefined, t235002, uint32_t(3)); }))); }))), listed({Value(f16598(0.0, L3_97806)), Value(f16598(1.0, L3_97806)), Value(f16598(2.0, L3_97806))}), listed({Value(f16598(3.0, L3_97806)), Value(f16598(4.0, L3_97806)), Value(f16598(5.0, L3_97806))})})}; invoke(t234998, NM(760), SITE(148540), t234999, uint32_t(2)); }); });

{ Value n3_97822 = lengthOf(near13_97803, SITE(148541));
for (; truthy(({ const double t235005 = num(n3_97822); n3_97822 = Value((t235005 - 1.0)); t235005; })); ) {
{
Value q2_97823 = element(near13_97803, n3_97822);
bool on13_97824 = false;
for (Walk t235006(get(q2_97823, NM(467), SITE(148542))); t235006.next();) { Value i_97825 = t235006.now();
if (truthy(({ Value t235008; t235008 = ({ const Value t235009 = i_97825; if (t235009.none()) goto L235007; get(t235009, NM(473), SITE(148543)); }); L235007: t235008; }))) {
{
if (!on13_97824) {
{
(void)({ const Value t235010 = gl_97811; ({ const Value t235011[] = {TX(642), ({ const Value t235012[] = {q2_97823}; call(O2_97808, undefined, t235012, uint32_t(1)); })}; invoke(t235010, NM(200), SITE(148544), t235011, uint32_t(2)); }); });
(void)(on13_97824 = true);
}
}
(void)f16599(i_97825, gl_97811, lit7_97807);
}
}
}
}
} }
Value edge5_97817 = ({ const Value t235013 = near13_97803; ({ const Value t235014[] = {Value(function(w16601, "", 1, {K_97805, seen2_97809}, 2))}; invoke(t235013, NM(53), SITE(148545), t235014, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_97817, SITE(148546)))) {
{
(void)({ const Value t235015 = gl_97811; ({ const Value t235016[] = {TX(13577), Value(1.0)}; invoke(t235015, NM(200), SITE(148547), t235016, uint32_t(2)); }); });

(void)({ const Value t235017 = g_97812; ({ const Value t235018[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t235017, NM(3449), SITE(148548), t235018, uint32_t(4)); }); });
(void)f16603(edge5_97817, gl_97811, O2_97808, lit7_97807);
(void)({ const Value t235019 = g_97812; ({ const Value t235020[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235019, NM(3449), SITE(148549), t235020, uint32_t(4)); }); });
(void)({ const Value t235021 = g_97812; ({ const Value t235022[] = {get(g_97812, NM(1736), SITE(148550))}; invoke(t235021, NM(1737), SITE(148551), t235022, uint32_t(1)); }); });
(void)({ const Value t235023 = g_97812; ({ const Value t235024[] = {get(g_97812, NM(3390), SITE(148552))}; invoke(t235023, NM(3391), SITE(148553), t235024, uint32_t(1)); }); });
(void)f16603(edge5_97817, gl_97811, O2_97808, lit7_97807);
(void)({ const Value t235025 = g_97812; ({ const Value t235026[] = {get(g_97812, NM(1736), SITE(148554))}; invoke(t235025, NM(1899), SITE(148555), t235026, uint32_t(1)); }); });
(void)({ const Value t235027 = gl_97811; ({ const Value t235028[] = {TX(13577), Value(0.0)}; invoke(t235027, NM(200), SITE(148556), t235028, uint32_t(2)); }); });
}
}
(void)({ const Value t235029 = gl_97811; ({ const Value t235030[] = {TX(13578), Value(1000000.0)}; invoke(t235029, NM(200), SITE(148557), t235030, uint32_t(2)); }); });
for (Walk t235031(far7_97804); t235031.next();) { Value q2_97831 = t235031.now();
{
(void)({ const Value t235032 = gl_97811; ({ const Value t235033[] = {TX(642), ({ const Value t235034 = self; ({ const Value t235035[] = {q2_97831, get(self, NM(954), SITE(148558))}; invoke(t235034, NM(3458), SITE(148559), t235035, uint32_t(2)); }); })}; invoke(t235032, NM(200), SITE(148560), t235033, uint32_t(2)); }); });
(void)f16599(q2_97831, gl_97811, lit7_97807);
}
}
(void)({ const Value t235036 = g_97812; ({ const Value t235037[] = {get(g_97812, NM(1736), SITE(148561))}; invoke(t235036, NM(1737), SITE(148562), t235037, uint32_t(1)); }); });
return undefined;
}
// door 141814
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98526 = c[0]; 
Value L3_98527 = TX(13643);
(void)({ const Value t236778 = D10_98526; ({ const Value t236779[] = {L3_98527, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t236778, NM(202), SITE(149736), t236779, uint32_t(2)); }); });
(void)({ const Value t236780 = D10_98526; ({ const Value t236781[] = {L3_98527, listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t236780, NM(266), SITE(149737), t236781, uint32_t(2)); }); });
(void)({ const Value t236782 = D10_98526; ({ const Value t236783[] = {TX(13644), Value(0.5), TX(242), Value(0.8)}; invoke(t236782, NM(204), SITE(149738), t236783, uint32_t(4)); }); });
(void)({ const Value t236784 = D10_98526; ({ const Value t236785[] = {TX(13645), Value(0.45), TX(242), Value(0.7)}; invoke(t236784, NM(204), SITE(149739), t236785, uint32_t(4)); }); });
Value I2_98528 = TX(13646);
(void)({ const Value t236786 = D10_98526; ({ const Value t236787[] = {I2_98528, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t236786, NM(202), SITE(149740), t236787, uint32_t(2)); }); });
(void)({ const Value t236788 = D10_98526; ({ const Value t236789[] = {I2_98528, listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t236788, NM(266), SITE(149741), t236789, uint32_t(2)); }); });
(void)({ const Value t236790 = D10_98526; ({ const Value t236791[] = {I2_98528, Value(0.4), TX(242), Value(0.7)}; invoke(t236790, NM(48), SITE(149742), t236791, uint32_t(4)); }); });
(void)({ const Value t236792[] = {D10_98526, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4576, undefined, t236792, uint32_t(4)); });
(void)({ const Value t236793 = D10_98526; ({ const Value t236794[] = {({ const Value t236795 = D10_98526; ({ const Value t236796[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236795, NM(15), SITE(149743), t236796, uint32_t(3)); }); }), TX(242)}; invoke(t236793, NM(202), SITE(149744), t236794, uint32_t(2)); }); });
(void)({ const Value t236797 = D10_98526; ({ const Value t236798[] = {({ const Value t236799 = D10_98526; ({ const Value t236800[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236799, NM(15), SITE(149745), t236800, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t236797, NM(48), SITE(149746), t236798, uint32_t(4)); }); });
(void)({ const Value t236801 = D10_98526; ({ const Value t236802[] = {TX(13647), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t236801, NM(202), SITE(149747), t236802, uint32_t(4)); }); });
(void)({ const Value t236803 = D10_98526; ({ const Value t236804[] = {TX(13648), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t236803, NM(204), SITE(149748), t236804, uint32_t(5)); }); });
(void)({ const Value t236805[] = {D10_98526, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4575, undefined, t236805, uint32_t(5)); });
return undefined;
}
// lights 143038
Value w16800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98792 = c[0]; Value L3_98793 = c[1]; Value a2_98794 = restArgs(c, 2); 
(void)({ const Value t238249 = a2_98794; set(self, NM(741), t238249, SITE(150464)); t238249; });
return undefined;
}
// function 143165
Value w16815(const Call& c) { (void)c;      
return Value(0.755);
}
// function 143305
Value w16824(const Call& c) { (void)c;   const Value cx_98922 = c.fn->held_()[0]; const Value D10_98889 = c.fn->held_()[1]; Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98923 = num(c.fn->held_()[3]);  const Value t238793 = listOf(c[0]); Value X_98941 = element(t238793, 0.0); Value Y_98942 = element(t238793, 1.0); Value R6_98943 = element(t238793, 2.0); 
return listed({add(cx_98922, Value(({ double t238794 = (num(X_98941) - num(get(D10_98889, NM(7), SITE(151046)))); (t238794 * num(get(q2_98886->v, NM(164), SITE(151047)))); }))), Value((cy_98923 - ({ double t238795 = (num(Y_98942) - num(get(D10_98889, NM(8), SITE(151048)))); (t238795 * num(get(q2_98886->v, NM(164), SITE(151049)))); }))), Value((num(R6_98943) * num(get(q2_98886->v, NM(164), SITE(151050)))))});
}
// place 144845
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99416 = c[0]; Value y_99417 = c[1]; 
Value g_99418 = get(self, NM(3236), SITE(151781)); double a2_99419 = ({ Value t239837 = get(g_99418, NM(594), SITE(151782)); (num(t239837) * (1.0 - num(get(self, NM(652), SITE(151783))))); });
if (!truthy(a2_99419)) {
{
(void)({ const Value t239838 = x_99416; set(self, NM(1881), t239838, SITE(151784)); t239838; });
(void)({ const Value t239839 = y_99417; set(self, NM(3511), t239839, SITE(151785)); t239839; });
return undefined;
}
}
double C1_99420 = std::cos(a2_99419); double S110_99421 = std::sin(a2_99419);
(void)({ const double t239841 = ({ double t239840 = (num(x_99416) * C1_99420); (t239840 - ((num(y_99417) - num(get(g_99418, NM(158), SITE(151786)))) * S110_99421)); }); set(self, NM(1881), Value(t239841), SITE(151787)); t239841; });
(void)({ const Value t239844 = ({ Value t239843 = ({ Value t239842 = get(g_99418, NM(158), SITE(151788)); add(t239842, Value(((num(y_99417) - num(get(g_99418, NM(158), SITE(151789)))) * C1_99420))); }); add(t239843, Value((num(x_99416) * S110_99421))); }); set(self, NM(3511), t239844, SITE(151790)); t239844; });
return undefined;
}
// function 145113
Value w16965(const Call& c) { (void)c;     Value s2_99582 = c[0]; 
(void)({ const bool t240508 = false; set(s2_99582, NM(599), Value(t240508), SITE(152211)); t240508; });
(void)({ const Value t240509 = TX(2693); set(s2_99582, NM(58), t240509, SITE(152212)); t240509; });
return undefined;
}
// T5 146105
Value f17014(Value p_100074, Value ox_100056, Value k_100058, Value y_100057, Box* m3_100067) { 
Value X_100075 = add(ox_100056, Value((num(element(p_100074, 0.0)) * num(k_100058)))); double Y_100076 = (num(y_100057) - (num(element(p_100074, 1.0)) * num(k_100058)));
return listed({({ double t242097 = ({ double t242096 = (num(element(m3_100067->v, 0.0)) * num(X_100075)); (t242096 + (num(element(m3_100067->v, 2.0)) * Y_100076)); }); add(Value(t242097), element(m3_100067->v, 4.0)); }), ({ double t242099 = ({ double t242098 = (num(element(m3_100067->v, 1.0)) * num(X_100075)); (t242098 + (num(element(m3_100067->v, 3.0)) * Y_100076)); }); add(Value(t242099), element(m3_100067->v, 5.0)); })});
}
Value w17014(const Call& c) { (void)c; const Value ox_100056 = c.fn->held_()[0]; const Value k_100058 = c.fn->held_()[1]; const Value y_100057 = c.fn->held_()[2]; Box* m3_100067 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f17014(c[0], ox_100056, k_100058, y_100057, m3_100067)); }
// wants 147317
Value w17103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(153), SITE(155098)), NM(581), SITE(155099))));
}
// brow 147450
Value w17125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100823 = c[0]; Value r_100824 = c[1]; 
return (truthy(get(self, NM(2472), SITE(155268))) ? ({ const Value t243868 = ({ const Value t243867 = get(get(self, NM(1489), SITE(155264)), NM(3509), SITE(155265)); truthy(t243867) ? t243867 : Value(array()); }); ({ const Value t243869[] = {Value(function(w17126, "", 2, {r_100824, l_100823}, 2)), ({ const Value t243870 = self; ({ const Value t243871[] = {l_100823, r_100824}; invoke(t243870, NM(279), SITE(155266), t243871, uint32_t(2)); }); })}; invoke(t243868, NM(470), SITE(155267), t243869, uint32_t(2)); }); }) : Value(9999.0));
}
// map 148097
Value w17177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101141 = c[0]; Value w_101142 = c[1]; Value H6_101143 = c[2]; Value end_101144 = c[3]; Value FIN_101145 = c[4]; Value t_101146 = c[5]; Value rival_101147 = c[6]; Value air_101148 = c[7]; Value brief_101149 = c[8]; 
double P15_101150 = 6.0; double W9_101151 = ((num(w_101142) - (P15_101150 * 2.0)) - 4.0); Value ys_101153 = (truthy(air_101148) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_101143) * 0.42)), Value(({ double t245150 = (num(H6_101143) * 0.72); Jmin(t245150, (num(H6_101143) - 17.0)); }))}));
if (truthy(air_101148)) {
{
(void)({ const Value t245151 = TX(1951); set(x_101141, NM(37), t245151, SITE(156631)); t245151; });
(void)({ const double t245152 = 5.0; set(x_101141, NM(25), Value(t245152), SITE(156632)); t245152; });
}
}
(void)({ const Value t245154 = ({ const Value t245153[] = {Value(11.0)}; call(G.F_31, undefined, t245153, uint32_t(1)); }); set(x_101141, NM(26), t245154, SITE(156633)); t245154; });
double free4_101154 = 1000000000.0;
(void)({ const Value t245155 = TX(11); set(x_101141, NM(31), t245155, SITE(156634)); t245155; });
for (Walk t245156(({ const Value t245161 = ({ const Value t245159 = ({ Arr* t245158 = array(2); t245158->push(listed({TX(2), Value(0.0)})); spread(t245158, G.SPLITS_26); Value{t245158}; }); ({ const Value t245160[] = {Value(function(w17179, "", 1, {FIN_101145}, 2))}; invoke(t245159, NM(53), SITE(156635), t245160, uint32_t(1)); }); }); invoke(t245161, NM(222), SITE(156636), nullptr, uint32_t(0)); })); t245156.next();) { const Value t245157 = listOf(t245156.now()); Value n3_101159 = element(t245157, 0.0); Value m3_101160 = element(t245157, 1.0);
{
bool last4_101161 = (std::fabs((num(m3_101160) - num(FIN_101145))) < 3.0);
(void)({ const Value t245162 = (last4_101161 ? get(G.C_30, NM(39), SITE(156637)) : (truthy(air_101148) ? TX(13936) : get(G.C_30, NM(1539), SITE(156638)))); set(x_101141, NM(27), t245162, SITE(156639)); t245162; });
(void)({ const Value t245163 = x_101141; ({ const Value t245164[] = {Value(f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151)), Value(({ Value t245165 = element(ys_101153, 0.0); (num(t245165) - (truthy(air_101148) ? 4.0 : 7.0)); })), Value((last4_101161 ? 2.0 : 1.0)), Value(({ double t245167 = ({ Value t245166 = element(ys_101153, 1.0); (num(t245166) - num(element(ys_101153, 0.0))); }); (t245167 + (truthy(air_101148) ? 8.0 : 14.0)); }))}; invoke(t245163, NM(46), SITE(156640), t245164, uint32_t(4)); }); });
if (truthy(({ const bool t245169 = (({ double t245168 = f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151); (t245168 < free4_101154); }) && (f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151) > 22.0)); !t245169 ? Value(t245169) : n3_101159; }))) {
{
(void)({ const Value t245170 = (truthy(air_101148) ? get(G.C_30, NM(39), SITE(156641)) : get(G.C_30, NM(280), SITE(156642))); set(x_101141, NM(27), t245170, SITE(156643)); t245170; });
(void)({ const Value t245171[] = {x_101141, n3_101159, Value(f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151)), Value((truthy(air_101148) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_50, undefined, t245171, uint32_t(5)); });
(void)(free4_101154 = (f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151) - 58.0));
}
}
}
}
(void)({ const Value t245172 = TX(13); set(x_101141, NM(31), t245172, SITE(156644)); t245172; });
(void)({ const Value t245173 = ys_101153; ({ const Value t245174[] = {Value(function(w17180, "", 2, {air_101148, x_101141, FIN_101145, end_101144, Value(P15_101150), Value(W9_101151)}, 2))}; invoke(t245173, NM(21), SITE(156645), t245174, uint32_t(1)); }); });
(void)({ const Value t245175 = get(G.C_30, NM(24), SITE(156646)); set(x_101141, NM(27), t245175, SITE(156647)); t245175; });
(void)({ const Value t245176 = x_101141; ({ const Value t245177[] = {Value(f17178(end_101144, P15_101150, FIN_101145, end_101144, W9_101151)), Value(({ Value t245178 = element(ys_101153, 0.0); (num(t245178) - (truthy(air_101148) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t245180 = ({ Value t245179 = element(ys_101153, 1.0); (num(t245179) - num(element(ys_101153, 0.0))); }); (t245180 + (truthy(air_101148) ? 8.0 : 14.0)); }))}; invoke(t245176, NM(46), SITE(156648), t245177, uint32_t(4)); }); });

if (truthy(rival_101147)) {
(void)({ Value t245181 = get(rival_101147, NM(1819), SITE(156649)); Value t245182 = element(ys_101153, 0.0); f17181(t245181, t245182, (truthy(air_101148) ? TX(13937) : TX(13938)), undefined, x_101141, P15_101150, FIN_101145, end_101144, W9_101151); });
}
(void)({ Value t245184 = ({ const Value t245183 = get(t_101146, NM(1819), SITE(156650)); truthy(t245183) ? t245183 : Value(0.0); }); Value t245185 = element(ys_101153, 1.0); f17181(t245184, t245185, get(G.C_30, NM(39), SITE(156651)), Value(true), x_101141, P15_101150, FIN_101145, end_101144, W9_101151); });
double left_101156 = (equal(get(t_101146, NM(1820), SITE(156654)), Value(3.0)) ? (num(end_101144) - num(get(t_101146, NM(1819), SITE(156652)))) : (num(FIN_101145) - num(get(t_101146, NM(1819), SITE(156653)))));
if ((!truthy(brief_101149) && (equal(get(t_101146, NM(1820), SITE(156655)), Value(2.0)) || equal(get(t_101146, NM(1820), SITE(156656)), Value(3.0))))) {
{
(void)({ const Value t245187 = ({ const Value t245186[] = {Value((truthy(air_101148) ? 13.0 : 12.0)), Value((truthy(air_101148) ? 600.0 : 500.0))}; call(G.F_31, undefined, t245186, uint32_t(2)); }); set(x_101141, NM(26), t245187, SITE(156657)); t245187; });
(void)({ const Value t245188 = ((equal(get(t_101146, NM(1820), SITE(156661)), Value(3.0)) && (left_101156 < 80.0)) ? get(G.C_30, NM(24), SITE(156658)) : (truthy(air_101148) ? get(G.C_30, NM(39), SITE(156659)) : get(G.C_30, NM(280), SITE(156660)))); set(x_101141, NM(27), t245188, SITE(156662)); t245188; });
(void)({ const Value t245189 = TX(9); set(x_101141, NM(31), t245189, SITE(156663)); t245189; });
(void)({ const Value t245190 = x_101141; ({ const Value t245191[] = {glue({({ const Value t245192 = Value(Jmax(0.0, left_101156)); ({ const Value t245193[] = {Value(0.0)}; invoke(t245192, NM(195), SITE(156664), t245193, uint32_t(1)); }); }), TX(13939), (equal(get(t_101146, NM(1820), SITE(156665)), Value(3.0)) ? TX(13940) : TX(13941))}), Value(({ double t245194 = f17178((equal(get(t_101146, NM(1820), SITE(156666)), Value(3.0)) ? end_101144 : FIN_101145), P15_101150, FIN_101145, end_101144, W9_101151); (t245194 - (equal(get(t_101146, NM(1820), SITE(156667)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_101148) ? 43.0 : (num(H6_101143) - 1.0)))}; invoke(t245190, NM(33), SITE(156668), t245191, uint32_t(3)); }); });
(void)({ const Value t245195 = TX(13); set(x_101141, NM(31), t245195, SITE(156669)); t245195; });
}
}
(void)({ const Value t245196 = TX(113); set(x_101141, NM(37), t245196, SITE(156670)); t245196; });
(void)({ const double t245197 = 0.0; set(x_101141, NM(25), Value(t245197), SITE(156671)); t245197; });
return undefined;
}
// hear 148163
Value w17183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_101186 = c[0]; Value bulb2_101187 = c[1]; 
Value Z6_101188 = (truthy(get(f3_101186, NM(326), SITE(156694))) ? null : get(self, NM(2370), SITE(156693))); Value cab3_101189 = ({ const Value t245237 = get(get(global(NM(5), SITE(156695)), NM(6), SITE(156696)), NM(18), SITE(156697)); ({ const Value t245238[] = {TX(4885)}; invoke(t245237, NM(2414), SITE(156698), t245238, uint32_t(1)); }); }); double y_101190 = (truthy(Z6_101188) ? Jround(num(({ Value t245242 = ({ Value t245239 = get(f3_101186, NM(8), SITE(156699)); add(t245239, element(Z6_101188, 1.0)); }); add(t245242, Value((truthy(cab3_101189) ? (-49.0) : (truthy(({ const Value t245241 = get(f3_101186, NM(2050), SITE(156700)); !truthy(t245241) ? t245241 : ({ const Value t245240 = get(self, NM(1760), SITE(156701)); truthy(t245240) ? t245240 : Value(!truthy(get(f3_101186, NM(511), SITE(156702)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_101191 = (truthy(Z6_101188) ? Jround((num(({ Value t245243 = get(f3_101186, NM(7), SITE(156703)); add(t245243, element(Z6_101188, 0.0)); })) - 12.0)) : 0.0); Value at15_101192 = add(add(add(Value(y_101190), TX(333)), Value(r_101191)), cab3_101189);
if ((!equal(get(self, NM(3643), SITE(156704)), at15_101192) || !truthy(call(G.speaks_4742, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t245244 = 0.0; set(self, NM(1019), Value(t245244), SITE(156705)); t245244; });
}
(void)({ const Value t245245 = at15_101192; set(self, NM(3643), t245245, SITE(156706)); t245245; });
double low9_101193 = 0.0;
if (truthy(({ const Value t245247 = ({ const Value t245246 = Z6_101188; !truthy(t245246) ? t245246 : bulb2_101187; }); !truthy(t245247) ? t245247 : call(G.speaks_4742, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_101198 = 50.0; Value t_101199 = ({ const Value t245248 = get(self, NM(1019), SITE(156707)); truthy(t245248) ? t245248 : Value(y_101190); }); Value end_101200 = (truthy(cab3_101189) ? ({ const Value t245249 = get(self, NM(1512), SITE(156708)); ({ const Value t245250[] = {Value(0.0), Value(r_101191)}; invoke(t245249, NM(2358), SITE(156709), t245250, uint32_t(2)); }); }) : (truthy(get(f3_101186, NM(511), SITE(156712))) ? ({ Value t245251 = get(f3_101186, NM(8), SITE(156710)); add(t245251, get(f3_101186, NM(511), SITE(156711))); }) : Value(1000000000.0)));
if ((less(t_101199, add(({ Value t245252 = get(f3_101186, NM(8), SITE(156713)); add(t245252, element(bulb2_101187, 1.0)); }), Value(3.0)), 0) && ({ Value t245254 = add(t_101199, Value(H6_101198)); less(t245254, Value((num(({ Value t245253 = get(f3_101186, NM(8), SITE(156714)); add(t245253, element(bulb2_101187, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_101193 = ({ double t245258 = Jround(num(add(({ Value t245255 = get(f3_101186, NM(8), SITE(156715)); add(t245255, element(bulb2_101187, 1.0)); }), Value(6.0)))); Jmax(t245258, (truthy(cab3_101189) ? Jround(num(({ Value t245257 = ({ Value t245256 = get(f3_101186, NM(8), SITE(156716)); add(t245256, element(Z6_101188, 1.0)); }); add(t245257, Value((truthy(get(f3_101186, NM(2050), SITE(156717))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t245260 = low9_101193; !truthy(t245260) ? Value(t245260) : Value(({ double t245259 = (low9_101193 + H6_101198); (t245259 > (num(end_101200) - 4.0)); })); }))) {
(void)(low9_101193 = 0.0);
}
}
}
if (truthy(low9_101193)) {
(void)({ const double t245261 = low9_101193; set(self, NM(1019), Value(t245261), SITE(156718)); t245261; });
}
Value high4_101194 = ({ const Value t245267 = ({ const Value t245263 = ({ const Value t245262 = Z6_101188; !truthy(t245262) ? t245262 : Value(!truthy(cab3_101189)); }); !truthy(t245263) ? t245263 : Value(!truthy(get(G.HUD_66, NM(249), SITE(156719)))); }); !truthy(t245267) ? t245267 : Value(({ Value t245266 = add(({ const Value t245264 = get(self, NM(1019), SITE(156720)); truthy(t245264) ? t245264 : Value(y_101190); }), Value(50.0)); less(t245266, Value((num(({ Value t245265 = get(f3_101186, NM(8), SITE(156721)); add(t245265, get(get(self, NM(78), SITE(156722)), NM(203), SITE(156723))); })) - 38.0)), 1); })); }); Value now4_101195 = add(({ Value t245269 = add(at15_101192, TX(333)); add(t245269, ({ const Value t245268 = get(self, NM(1019), SITE(156724)); truthy(t245268) ? t245268 : Value(0.0); })); }), high4_101194);
if (equal(get(self, NM(3644), SITE(156725)), now4_101195)) {
return undefined;
}
(void)({ const Value t245270 = now4_101195; set(self, NM(3644), t245270, SITE(156726)); t245270; });
Value s2_101196 = get(({ const Value t245271 = global(NM(5), SITE(156727)); ({ const Value t245272[] = {TX(13911)}; invoke(t245271, NM(2437), SITE(156728), t245272, uint32_t(1)); }); }), NM(22), SITE(156729)); Value whole3_101197 = ({ const Value t245274 = high4_101194; truthy(t245274) ? t245274 : ({ const Value t245273 = cab3_101189; !truthy(t245273) ? t245273 : Value(!truthy(get(self, NM(1019), SITE(156730)))); }); });
(void)({ const Value t245278 = (truthy(high4_101194) ? add(Value(Jround((({ Value t245276 = ({ Value t245275 = get(f3_101186, NM(8), SITE(156731)); add(t245275, get(f3_101186, NM(13), SITE(156732))); }); (num(t245276) - num(get(f3_101186, NM(1417), SITE(156733)))); }) - 1.0))), TX(8)) : (truthy(Z6_101188) ? add(({ const Value t245277 = get(self, NM(1019), SITE(156734)); truthy(t245277) ? t245277 : Value(y_101190); }), TX(8)) : TX(2))); set(s2_101196, NM(13), t245278, SITE(156735)); t245278; });
(void)({ const Value t245280 = (truthy(({ const Value t245279 = Z6_101188; !truthy(t245279) ? t245279 : Value(!truthy(whole3_101197)); })) ? add(Value(Jround(((r_101191 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_101196, NM(12), t245280, SITE(156736)); t245280; });
(void)({ const Value t245281 = (truthy(Z6_101188) ? (truthy(whole3_101197) ? TX(13943) : add(Value((r_101191 - 12.0)), TX(8))) : TX(2)); set(s2_101196, NM(3645), t245281, SITE(156737)); t245281; });
(void)({ const Value t245283 = (truthy(({ const Value t245282 = Z6_101188; !truthy(t245282) ? t245282 : whole3_101197; })) ? TX(13944) : TX(2)); set(s2_101196, NM(3646), t245283, SITE(156738)); t245283; });
return undefined;
}
// function 148702
Value w17263(const Call& c) { (void)c;   const Value t_101340 = c.fn->held_()[0]; const Value open11_101343 = c.fn->held_()[1];  const Value t245793 = listOf(c[0]); Value n3_101362 = element(t245793, 0.0); Value k_101363 = c[1]; 
return glue({TX(14063), k_101363, TX(14039), (equal(k_101363, ({ const Value t245794 = get(t_101340, NM(905), SITE(157241)); truthy(t245794) ? t245794 : Value(0.0); })) ? TX(2490) : TX(2)), TX(14057), (truthy(open11_101343) ? TX(2) : TX(14058)), TX(14064), n3_101362, TX(4908)});
}
// frame 148878
Value w17287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246029; t246029 = ({ const Value t246030 = get(self, NM(513), SITE(157512)); if (t246030.none()) goto L246028; ({ const Value t246031[] = {null}; invoke(t246030, NM(334), SITE(157513), t246031, uint32_t(1)); }); }); L246028: t246029; });
return undefined;
}
// function 149838
Value w17371(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_101676 = c.fn->held_()[0];  Value o_101680 = c[0]; 
return Value((!equal(o_101680, v_101676) && ({ Value t247157 = get(o_101680, NM(534), SITE(158559)); less(t247157, get(self, NM(153), SITE(158560)), 1); })));
}
// function 150187
Value w17437(const Call& c) { (void)c;     Value e_101835 = c[0]; 
return Value((({ double t247834 = ({ Value t247831 = ({ const Value t247827 = e_101835; ({ const Value t247828[] = {TX(239), TX(1882), TX(14139)}; invoke(t247827, NM(54), SITE(159123), t247828, uint32_t(3)); }); }); (num(t247831) * num(({ Value t247830 = ({ Value t247829 = get(e_101835, NM(3773), SITE(159124)); add(t247829, get(e_101835, NM(3774), SITE(159125))); }); add(t247830, Value((0.2 * num(get(e_101835, NM(293), SITE(159126)))))); }))); }); (t247834 * num(({ const Value t247832 = e_101835; ({ const Value t247833[] = {Value(60.0), Value(185.0)}; invoke(t247832, NM(422), SITE(159127), t247833, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150198
Value w17447(const Call& c) { Globals& G = *now_; (void)c;     Value e_101845 = c[0]; 
return Value(({ double t247916 = ({ Value t247913 = ({ const Value t247911[] = {e_101845, TX(6947)}; call(G.at13_4830, undefined, t247911, uint32_t(2)); }); (num(t247913) * num(({ Value t247912 = get(e_101845, NM(352), SITE(159166)); add(t247912, Value((0.5 * num(get(e_101845, NM(3774), SITE(159167)))))); }))); }); (t247916 * num(({ const Value t247914 = e_101845; ({ const Value t247915[] = {Value(95.0), Value(215.0)}; invoke(t247914, NM(422), SITE(159168), t247915, uint32_t(2)); }); }))); }));
}
// function 150269
Value w17513(const Call& c) { (void)c;     Value e_101911 = c[0]; 
return Value((({ Value t248347 = ({ const Value t248343 = e_101911; ({ const Value t248344[] = {TX(61), TX(214), TX(3405)}; invoke(t248343, NM(54), SITE(159377), t248344, uint32_t(3)); }); }); (num(t248347) * num(({ const Value t248345 = e_101911; ({ const Value t248346[] = {Value((-1.0)), Value(4.0)}; invoke(t248345, NM(405), SITE(159378), t248346, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150371
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value e_102011 = c[0]; 
return ({ const Value t249033[] = {get(e_102011, NM(135), SITE(159697)), Value(0.0), Value(4.0)}; call(G.up3_4828, undefined, t249033, uint32_t(3)); });
}
// function 150398
Value w17626(const Call& c) { (void)c;     Value e_102027 = c[0]; 
return Value(1.0);
}
// lim4 150413
Value w17634(const Call& c) { (void)c;     Value x_102035 = c[0]; Value t249068 = c[1]; if (t249068.undef()) t249068 = Value(0.0); Value a2_102036 = t249068; Value t249069 = c[2]; if (t249069.undef()) t249069 = Value(1.0); Value b_102037 = t249069; 
return (less(x_102035, a2_102036, 0) ? a2_102036 : (less(x_102035, b_102037, 1) ? b_102037 : x_102035));
}
// function 150542
Value w17718(const Call& c) { (void)c;     Value e_102124 = c[0]; 
return Value((({ Value t249654 = ({ Value t249651 = get(e_102124, NM(352), SITE(160017)); add(t249651, get(e_102124, NM(3774), SITE(160018))); }); (num(t249654) * num(({ const Value t249652 = e_102124; ({ const Value t249653[] = {TX(3405), TX(8377), TX(214)}; invoke(t249652, NM(54), SITE(160019), t249653, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150563
Value w17737(const Call& c) { (void)c;     Value e_102143 = c[0]; 
return Value((({ double t249794 = ({ Value t249792 = ({ const Value t249790 = e_102143; ({ const Value t249791[] = {TX(61)}; invoke(t249790, NM(54), SITE(160096), t249791, uint32_t(1)); }); }); (num(t249792) * double(!equal(get(e_102143, NM(404), SITE(160097)), TX(14170)))); }); (t249794 * num(({ Value t249793 = get(e_102143, NM(293), SITE(160098)); add(t249793, get(e_102143, NM(3774), SITE(160099))); }))); }) * 0.8));
}
// spread 151124
Value w17848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_102455 = get(self, NM(247), SITE(161179)); Value S37_102456 = ({ const Value t251094 = construct(global(NM(483), SITE(161180)), nullptr, uint32_t(0)); set(self, NM(709), t251094, SITE(161181)); t251094; }); Value wind_102457 = ({ const Value t251095[] = {get(e_102455, NM(302), SITE(161182)), Value(1.8), Value(5.0)}; call(G.up4_4850, undefined, t251095, uint32_t(3)); });
for (Walk t251096(get(self, NM(3777), SITE(161183))); t251096.next();) { const Value t251097 = listOf(t251096.now()); Value id_102460 = element(t251097, 0.0);
if (truthy(({ const Value t251098 = regex(TX(14206), ""); ({ const Value t251099[] = {id_102460}; invoke(t251098, NM(231), SITE(161184), t251099, uint32_t(1)); }); }))) {
(void)({ const Value t251100 = S37_102456; ({ const Value t251101[] = {id_102460}; invoke(t251100, NM(241), SITE(161185), t251101, uint32_t(1)); }); });
}
}
for (Walk t251102(get(self, NM(484), SITE(161186))); t251102.next();) { Value i_102461 = t251102.now();
{
double d_102462 = ({ double t251104 = ({ Value t251103 = get(i_102461, NM(78), SITE(161187)); (num(t251103) - num(get(self, NM(1819), SITE(161188)))); }); Jhypot(t251104, num(get(i_102461, NM(139), SITE(161189)))); }); Value id_102463 = ({ Value t251105 = get(i_102461, NM(116), SITE(161190)); add(t251105, Value(double(i32(num(get(i_102461, NM(78), SITE(161191)))) | i32(0.0)))); });
if ((d_102462 > 3200.0)) {
continue;
}
{ const Value t251106 = get(i_102461, NM(116), SITE(161192)); int t251107 = -1; if (t251107 < 0 && equal(t251106, TX(1862))) t251107 = 0; if (t251107 < 0 && equal(t251106, TX(7384))) t251107 = 1; if (t251107 < 0 && equal(t251106, TX(14207))) t251107 = 2; if (t251107 < 0 && equal(t251106, TX(14208))) t251107 = 3; if (t251107 < 0 && equal(t251106, TX(14209))) t251107 = 4; if (t251107 < 0 && equal(t251106, TX(8561))) t251107 = 5; if (t251107 < 0 && equal(t251106, TX(14210))) t251107 = 6; if (t251107 < 0 && equal(t251106, TX(14211))) t251107 = 7; if (t251107 < 0 && equal(t251106, TX(6628))) t251107 = 8; if (t251107 < 0 && equal(t251106, TX(14212))) t251107 = 9; if (t251107 < 0 && equal(t251106, TX(7817))) t251107 = 10; if (t251107 < 0 && equal(t251106, TX(14213))) t251107 = 11; if (t251107 < 0 && equal(t251106, TX(7695))) t251107 = 12; if (t251107 < 0 && equal(t251106, TX(14214))) t251107 = 13; if (t251107 < 0 && equal(t251106, TX(218))) t251107 = 14; if (t251107 < 0 && equal(t251106, TX(219))) t251107 = 15; if (t251107 < 0 && equal(t251106, TX(14215))) t251107 = 16; if (t251107 < 0 && equal(t251106, TX(7755))) t251107 = 17; if (t251107 < 0 && equal(t251106, TX(14216))) t251107 = 18; switch (t251107) {
case 0: {
(void)({ const Value t251108 = self; ({ const Value t251109[] = {id_102463, TX(1873), get(i_102461, NM(78), SITE(161193)), get(i_102461, NM(139), SITE(161194)), Value(97.0), Value((num(wind_102457) * double(less(get(e_102455, NM(135), SITE(161195)), Value((-20.0)), 1)))), made(SHAPE(2382), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t251110[] = {get(i_102461, NM(137), SITE(161196)), Value(50.0)}; call(G.hash_260, undefined, t251110, uint32_t(2)); })))))})}; invoke(t251108, NM(3809), SITE(161197), t251109, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t251111 = self; ({ const Value t251112[] = {id_102463, TX(7384), get(i_102461, NM(78), SITE(161198)), get(i_102461, NM(139), SITE(161199)), Value(101.0), Value((less(get(e_102455, NM(135), SITE(161200)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t251111, NM(3809), SITE(161201), t251112, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t251113 = self; ({ const Value t251114[] = {id_102463, TX(3852), get(i_102461, NM(78), SITE(161202)), get(i_102461, NM(139), SITE(161203)), Value(82.0), Value(({ Value t251116 = ({ Value t251115 = get(e_102455, NM(3774), SITE(161204)); add(t251115, get(e_102455, NM(352), SITE(161205))); }); (num(t251116) * double((less(get(e_102455, NM(133), SITE(161206)), Value(4.0), 1) || less(get(e_102455, NM(133), SITE(161207)), Value(1.0), 0)))); })), made(SHAPE(262), {Value(2.0)})}; invoke(t251113, NM(3809), SITE(161208), t251114, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t251117 = self; ({ const Value t251118[] = {id_102463, TX(1990), get(i_102461, NM(78), SITE(161209)), get(i_102461, NM(139), SITE(161210)), Value(78.0), get(e_102455, NM(352), SITE(161211)), made(SHAPE(262), {Value(5.0)})}; invoke(t251117, NM(3809), SITE(161212), t251118, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t251119 = self; ({ const Value t251120[] = {id_102463, TX(1990), get(i_102461, NM(78), SITE(161213)), get(i_102461, NM(139), SITE(161214)), Value(78.0), get(e_102455, NM(352), SITE(161215)), made(SHAPE(262), {Value(5.0)})}; invoke(t251119, NM(3809), SITE(161216), t251120, uint32_t(7)); }); });
if (!equal(get(i_102461, NM(116), SITE(161217)), TX(14210))) {
(void)({ const Value t251121 = self; ({ const Value t251122[] = {add(id_102463, TX(325)), TX(3852), add(get(i_102461, NM(78), SITE(161218)), Value(14.0)), get(i_102461, NM(139), SITE(161219)), Value(80.0), Value(({ Value t251124 = ({ Value t251123 = get(e_102455, NM(352), SITE(161220)); add(t251123, get(e_102455, NM(3774), SITE(161221))); }); (num(t251124) * double((less(get(e_102455, NM(133), SITE(161222)), Value(4.0), 1) || less(get(e_102455, NM(133), SITE(161223)), Value(1.0), 0)))); })), made(SHAPE(262), {Value(2.0)})}; invoke(t251121, NM(3809), SITE(161224), t251122, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t251125 = self; ({ const Value t251126[] = {id_102463, TX(3852), get(i_102461, NM(78), SITE(161225)), get(i_102461, NM(139), SITE(161226)), Value(80.0), ({ const Value t251127[] = {({ Value t251130 = ({ Value t251128 = get(e_102455, NM(3774), SITE(161227)); add(t251128, Value((num(get(e_102455, NM(293), SITE(161228))) * 0.8))); }); add(t251130, Value(({ Value t251129 = get(e_102455, NM(352), SITE(161229)); (num(t251129) * double(less(get(e_102455, NM(133), SITE(161230)), Value(18.0), 1))); }))); })}; call(G.lim4_4849, undefined, t251127, uint32_t(1)); }), made(SHAPE(262), {Value(2.0)})}; invoke(t251125, NM(3809), SITE(161231), t251126, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t251131 = self; ({ const Value t251132[] = {id_102463, TX(4471), get(i_102461, NM(78), SITE(161232)), get(i_102461, NM(139), SITE(161233)), Value(84.0), Value((num(wind_102457) * (0.4 + (0.6 * num(({ const Value t251133 = e_102455; ({ const Value t251134[] = {Value(9.0)}; invoke(t251133, NM(71), SITE(161234), t251134, uint32_t(1)); }); })))))), made(SHAPE(2383), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t251135[] = {get(i_102461, NM(137), SITE(161235)), Value(51.0)}; call(G.hash_260, undefined, t251135, uint32_t(2)); })))))})}; invoke(t251131, NM(3809), SITE(161236), t251132, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t251136 = self; ({ const Value t251137[] = {id_102463, TX(14217), get(i_102461, NM(78), SITE(161237)), get(i_102461, NM(139), SITE(161238)), Value(88.0), ({ const Value t251138[] = {get(e_102455, NM(302), SITE(161239)), Value(2.5), Value(6.0)}; call(G.up4_4850, undefined, t251138, uint32_t(3)); }), made(SHAPE(2384), {Value(8.0), Value(60.0)})}; invoke(t251136, NM(3809), SITE(161240), t251137, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t251139 = self; ({ const Value t251140[] = {id_102463, TX(14216), get(i_102461, NM(78), SITE(161241)), get(i_102461, NM(139), SITE(161242)), Value(98.0), Value(1.0), made(SHAPE(283), {Value(80.0)})}; invoke(t251139, NM(3809), SITE(161243), t251140, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t251141 = G.SEEN7_4848; element(t251141, get(i_102461, NM(116), SITE(161244))); }))) {
for (Walk t251142(({ Value t251144 = G.SEEN7_4848; element(t251144, get(i_102461, NM(116), SITE(161245))); })); t251142.next();) { const Value t251143 = listOf(t251142.now()); Value k_102464 = element(t251143, 0.0); Value L3_102465 = element(t251143, 1.0); Value on13_102466 = element(t251143, 2.0); Value more8_102467 = element(t251143, 3.0);
(void)({ const Value t251145 = self; ({ const Value t251146[] = {add(add(TX(14218), k_102464), id_102463), k_102464, get(i_102461, NM(78), SITE(161246)), get(i_102461, NM(139), SITE(161247)), L3_102465, ({ const Value t251147[] = {({ const Value t251148[] = {e_102455}; call(on13_102466, undefined, t251148, uint32_t(1)); })}; call(G.lim4_4849, undefined, t251147, uint32_t(1)); }), ({ Obj* t251149 = object(3); t251149->put(NM(203), Value(3.0)); t251149->put(NM(13), Value(33.0)); copyInto(t251149, more8_102467); Value{t251149}; })}; invoke(t251145, NM(3809), SITE(161248), t251146, uint32_t(7)); }); });
}
}
}
}
Value see3_102458 = ({ const Value t251154 = ({ const Value t251152 = ({ Arr* t251150 = array(1); spread(t251150, ({ const Value t251151 = get(self, NM(3777), SITE(161249)); invoke(t251151, NM(1333), SITE(161250), nullptr, uint32_t(0)); })); Value{t251150}; }); ({ const Value t251153[] = {Value(function(w17849, "", 1, {}, 2))}; invoke(t251152, NM(53), SITE(161251), t251153, uint32_t(1)); }); }); ({ const Value t251155[] = {Value(function(w17850, "", 2, {}, 2))}; invoke(t251154, NM(68), SITE(161252), t251155, uint32_t(1)); }); }); Value kinds4_102459 = construct(global(NM(483), SITE(161253)), nullptr, uint32_t(0));
for (Walk t251156(see3_102458); t251156.next();) { Value d_102471 = t251156.now();
{
if (truthy(({ const bool t251159 = less(get(kinds4_102459, NM(198), SITE(161254)), Value(1.0), 1); t251159 ? Value(t251159) : ({ const Value t251157 = kinds4_102459; ({ const Value t251158[] = {get(d_102471, NM(164), SITE(161255))}; invoke(t251157, NM(58), SITE(161256), t251158, uint32_t(1)); }); }); }))) {
(void)({ const Value t251160 = S37_102456; ({ const Value t251161[] = {get(d_102471, NM(50), SITE(161257))}; invoke(t251160, NM(528), SITE(161258), t251161, uint32_t(1)); }); });
} else {
(void)({ const Value t251162 = kinds4_102459; ({ const Value t251163[] = {get(d_102471, NM(164), SITE(161259))}; invoke(t251162, NM(241), SITE(161260), t251163, uint32_t(1)); }); });
}
}
}
for (Walk t251164(({ const Value t251165 = get(self, NM(481), SITE(161261)); truthy(t251165) ? t251165 : Value(array()); })); t251164.next();) { Value i_102472 = t251164.now();
if ((equal(get(e_102455, NM(79), SITE(161262)), TX(36)) || equal(get(e_102455, NM(79), SITE(161263)), TX(43)))) {
(void)({ const Value t251166 = self; ({ const Value t251167[] = {add(TX(142), Value(double(i32(num(get(i_102472, NM(78), SITE(161264)))) | i32(0.0)))), TX(142), ({ const Value t251168[] = {get(self, NM(1819), SITE(161265)), get(i_102472, NM(78), SITE(161266)), get(i_102472, NM(76), SITE(161267))}; call(G.lim4_4849, undefined, t251168, uint32_t(3)); }), add(Value(30.0), ({ const Value t251169 = get(i_102472, NM(480), SITE(161268)); truthy(t251169) ? t251169 : Value(12.0); })), Value(84.0), Value((truthy(get(e_102455, NM(3786), SITE(161269))) ? 0.5 : 1.0))}; invoke(t251166, NM(3809), SITE(161270), t251167, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t251172 = ({ const Value t251170 = get(e_102455, NM(3783), SITE(161271)); ({ const Value t251171[] = {TX(66)}; invoke(t251170, NM(58), SITE(161272), t251171, uint32_t(1)); }); }); !truthy(t251172) ? t251172 : Value(equal(get(e_102455, NM(79), SITE(161273)), TX(43))); }))) {
(void)({ const Value t251173 = self; ({ const Value t251174[] = {TX(142), TX(142), ({ const Value t251176 = self; Value t251175 = get(t251176, NM(3810), SITE(161274)); if (t251175.none()) { t251175 = get(self, NM(1819), SITE(161276)); set(t251176, NM(3810), t251175, SITE(161275)); } t251175; }), Value(60.0), Value(86.0), Value((truthy(get(e_102455, NM(3786), SITE(161277))) ? 0.5 : 1.0))}; invoke(t251173, NM(3809), SITE(161278), t251174, uint32_t(6)); }); });
}
if (truthy(({ const bool t251180 = (equal(get(e_102455, NM(404), SITE(161279)), TX(187)) && equal(get(e_102455, NM(79), SITE(161280)), TX(36))); t251180 ? Value(t251180) : ({ const bool t251179 = equal(get(e_102455, NM(79), SITE(161281)), TX(34)); !t251179 ? Value(t251179) : ({ const Value t251177 = e_102455; ({ const Value t251178[] = {TX(233)}; invoke(t251177, NM(54), SITE(161282), t251178, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251181 = self; ({ const Value t251182[] = {TX(14219), TX(14217), Value(((Jround((num(get(self, NM(1819), SITE(161283))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t251185 = ({ const Value t251183[] = {get(e_102455, NM(302), SITE(161284)), Value(3.0), Value(7.0)}; call(G.up4_4850, undefined, t251183, uint32_t(3)); }); (num(t251185) * double(less(({ const Value t251184[] = {Value(Jround((num(get(self, NM(1819), SITE(161285))) / 900.0))), Value(7.0)}; call(G.hash_260, undefined, t251184, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2384), {Value(8.0), Value(50.0)})}; invoke(t251181, NM(3809), SITE(161286), t251182, uint32_t(7)); }); });
}
for (Walk t251186(({ Arr* t251187 = array(1); spread(t251187, ({ const Value t251188 = get(self, NM(3777), SITE(161287)); invoke(t251188, NM(469), SITE(161288), nullptr, uint32_t(0)); })); Value{t251187}; })); t251186.next();) { Value id_102473 = t251186.now();
if (!truthy(({ const Value t251189 = S37_102456; ({ const Value t251190[] = {id_102473}; invoke(t251189, NM(58), SITE(161289), t251190, uint32_t(1)); }); }))) {
(void)({ const Value t251191 = get(self, NM(3777), SITE(161290)); ({ const Value t251192[] = {id_102473}; invoke(t251191, NM(528), SITE(161291), t251192, uint32_t(1)); }); });
}
}
(void)({ const Value t251207 = ({ const Value t251205 = ({ const Value t251203 = ({ const Value t251201 = ({ const Value t251199 = ({ const Value t251197 = ({ const Value t251195 = ({ const Value t251194 = ({ Value t251193 = G.CARPET_4857; element(t251193, get(e_102455, NM(79), SITE(161292))); }); truthy(t251194) ? t251194 : Value(array()); }); ({ const Value t251196[] = {Value(function(w17851, "", 1, {self}, 2))}; invoke(t251195, NM(53), SITE(161293), t251196, uint32_t(1)); }); }); ({ const Value t251198[] = {Value(function(w17852, "", 1, {e_102455}, 2))}; invoke(t251197, NM(16), SITE(161294), t251198, uint32_t(1)); }); }); ({ const Value t251200[] = {Value(function(w17853, "", 1, {}, 2))}; invoke(t251199, NM(53), SITE(161295), t251200, uint32_t(1)); }); }); ({ const Value t251202[] = {Value(function(w17854, "", 2, {}, 2))}; invoke(t251201, NM(68), SITE(161296), t251202, uint32_t(1)); }); }); ({ const Value t251204[] = {Value(0.0), Value(2.0)}; invoke(t251203, NM(232), SITE(161297), t251204, uint32_t(2)); }); }); ({ const Value t251206[] = {Value(function(w17855, "", 1, {}, 2))}; invoke(t251205, NM(16), SITE(161298), t251206, uint32_t(1)); }); }); set(self, NM(3778), t251207, SITE(161299)); t251207; });
return undefined;
}
// where 151500
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102613 = c[0]; Value L3_102614 = c[1]; Value look7_102615 = c[2]; 
double dx_102616 = (({ Value t251744 = get(q2_102613, NM(7), SITE(161795)); (num(t251744) - num(({ const Value t251743 = ({ Value t251741; t251741 = ({ const Value t251742 = get(L3_102614, NM(994), SITE(161796)); if (t251742.none()) goto L251740; get(t251742, NM(7), SITE(161797)); }); L251740: t251741; }); !t251743.none() ? t251743 : Value(0.0); }))); }) - num(look7_102615)); double d_102617 = Jhypot(dx_102616, 13.0);
return listed({({ const Value t251745[] = {Value((dx_102616 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4862, undefined, t251745, uint32_t(3)); }), Value(((-20.0) * std::log10((d_102617 / 13.0))))});
}
// function 151791
Value w17922(const Call& c) { (void)c;   const Value p_102725 = c.fn->held_()[0];  Value v2_102730 = c[0]; 
return ({ const bool t252158 = !equal(get(get(v2_102730, NM(254), SITE(162207)), NM(2171), SITE(162208)), TX(238)); !t252158 ? Value(t252158) : ({ const Value t252157 = f17921(p_102725); truthy(t252157) ? t252157 : Value(!truthy(f17921(get(v2_102730, NM(254), SITE(162209))))); }); });
}
// stop 152218
Value w17956(const Call& c) { (void)c;   const Value S37_102887 = c.fn->held_()[0];  Value t_102895 = c[0]; 
return ({ const Value t252785 = S37_102887; ({ const Value t252786[] = {Value(function(w17957, "", 1, {t_102895}, 2))}; invoke(t252785, NM(21), SITE(162844), t252786, uint32_t(1)); }); });
}
// function 152659
Value w18011(const Call& c) { (void)c;     Value w_103102 = c[0]; 
return Value(!equal(w_103102, TX(1850)));
}
// function 152785
Value w18038(const Call& c) { (void)c;     Value e_103188 = c[0]; 
return ({ const Value t253664 = global(NM(2352), SITE(163605)); ({ const Value t253665[] = {TX(14255), e_103188}; invoke(t253664, NM(32), SITE(163606), t253665, uint32_t(2)); }); });
}
// at 154380
Value w18213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_103906 = c.fn->held_()[0]; const Value height_103910 = c.fn->held_()[1]; const Value a2_103909 = c.fn->held_()[2]; const Value s2_103907 = c.fn->held_()[3]; const Value H6_103908 = c.fn->held_()[4];  Value X_103916 = c[0]; Value t_103917 = c[1]; 
Value o_103918 = ({ Obj* t255945 = object(9); copyInto(t255945, ({ const Value t255946 = w_103906; ({ const Value t255947[] = {X_103916, t_103917}; invoke(t255946, NM(54), SITE(165489), t255947, uint32_t(2)); }); })); t255945->put(NM(42), f18207(X_103916, s2_103907, H6_103908, w_103906)); t255945->put(NM(418), Value(0.0)); t255945->put(NM(465), Value(0.0)); t255945->put(NM(513), Value(0.0)); t255945->put(NM(438), a2_103909); t255945->put(NM(482), null); t255945->put(NM(517), null); t255945->put(NM(130), null); Value{t255945}; }); Value h4_103919 = get(self, NM(151), SITE(165490));
if (truthy(h4_103919)) {
{
for (Keys t255948(h4_103919); t255948.next();) { Value k_103920 = t255948.now();
if (!truthy(({ const Value t255949 = G.PLACE4_4926; ({ const Value t255950[] = {k_103920}; invoke(t255949, NM(58), SITE(165491), t255950, uint32_t(1)); }); }))) {
(void)({ const Value t255951 = element(h4_103919, k_103920); put(o_103918, k_103920, t255951); t255951; });
}
}
}
}
return o_103918;
}
// function 154737
Value w18263(const Call& c) { (void)c;      
return Value(0.0);
}
// flat11 154958
Value w18292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_104447 = c[0]; 
return ({ const Value t257090[] = {({ const Value t257091 = self; ({ const Value t257092[] = {q2_104447}; invoke(t257091, NM(3886), SITE(166478), t257092, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t257090, uint32_t(1)); });
}
// function 156307
Value w18407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_104929 = c[0]; 
return ({ const Value t258831 = get(get(self, NM(3636), SITE(168392)), NM(1555), SITE(168393)); ({ const Value t258832[] = {TX(14236), h4_104929}; invoke(t258831, NM(200), SITE(168394), t258832, uint32_t(2)); }); });
}
// function 156335
Value w18409(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104937 = c[0]; Value v2_104938 = c[1]; 
return ({ const Value t258834 = get(self, NM(3636), SITE(168395)); ({ const Value t258835[] = {TX(2804), made(SHAPE(1096), {k_104937, v2_104938})}; invoke(t258834, NM(2387), SITE(168396), t258835, uint32_t(2)); }); });
}
// arrow 156372
Value w18415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104963 = c[0]; Value w_104964 = c[1]; Value y_104965 = c[2]; 
if (!equal(({ const Value t258907 = ({ Value t258904; t258904 = ({ const Value t258906 = get(({ const Value t258905 = get(self, NM(3636), SITE(168476)); invoke(t258905, NM(3921), SITE(168477), nullptr, uint32_t(0)); }), NM(2396), SITE(168478)); if (t258906.none()) goto L258903; get(t258906, NM(110), SITE(168479)); }); L258903: t258904; }); !t258907.none() ? t258907 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D10_104966 = get(self, NM(1032), SITE(168480)); Value f3_104967 = get(self, NM(468), SITE(168481)); Value on13_104968 = ({ const Value t258909 = ({ const Value t258908 = get(D10_104966, NM(391), SITE(168482)); !truthy(t258908) ? t258908 : Value(!truthy(get(D10_104966, NM(458), SITE(168483)))); }); !truthy(t258909) ? t258909 : get(f3_104967, NM(552), SITE(168484)); });
(void)({ const Value t258914 = ({ Value t258913 = ({ const Value t258910 = get(self, NM(3935), SITE(168485)); truthy(t258910) ? t258910 : Value(0.0); }); add(t258913, Value((({ double t258912 = (truthy(on13_104968) ? 1.0 : 0.0); (t258912 - num(({ const Value t258911 = get(self, NM(3935), SITE(168486)); truthy(t258911) ? t258911 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3935), t258914, SITE(168487)); t258914; });
if (less(get(self, NM(3935), SITE(168488)), Value(0.03), 0)) {
return undefined;
}
bool lit7_104969 = (Jmod((num(get(self, NM(154), SITE(168489))) * 1.45), 1.0) < 0.55); double X_104970 = Jround((num(w_104964) / 2.0)); double Y_104971 = Jround(num(y_104965));
(void)({ const Value t258915 = x_104963; invoke(t258915, NM(35), SITE(168490), nullptr, uint32_t(0)); });
(void)({ const double t258916 = (num(get(self, NM(3935), SITE(168491))) * 0.6); set(x_104963, NM(30), Value(t258916), SITE(168492)); t258916; });
(void)({ const Value t258917 = TX(14379); set(x_104963, NM(27), t258917, SITE(168493)); t258917; });
(void)({ const Value t258918 = x_104963; invoke(t258918, NM(180), SITE(168494), nullptr, uint32_t(0)); });
(void)({ const Value t258919 = x_104963; ({ const Value t258920[] = {Value((X_104970 + 4.0)), Value(Y_104971), Value(14.0), Value(0.0), Value(7.0)}; invoke(t258919, NM(196), SITE(168495), t258920, uint32_t(5)); }); });
(void)({ const Value t258921 = x_104963; invoke(t258921, NM(182), SITE(168496), nullptr, uint32_t(0)); });
(void)({ const double t258922 = (num(get(self, NM(3935), SITE(168497))) * (lit7_104969 ? 1.0 : 0.25)); set(x_104963, NM(30), Value(t258922), SITE(168498)); t258922; });
(void)({ const Value t258923 = TX(14380); set(x_104963, NM(27), t258923, SITE(168499)); t258923; });
(void)({ const Value t258924 = x_104963; invoke(t258924, NM(180), SITE(168500), nullptr, uint32_t(0)); });
(void)({ const Value t258925 = x_104963; ({ const Value t258926[] = {Value((X_104970 + 13.0)), Value(Y_104971)}; invoke(t258925, NM(187), SITE(168501), t258926, uint32_t(2)); }); });
(void)({ const Value t258927 = x_104963; ({ const Value t258928[] = {Value((X_104970 + 4.0)), Value((Y_104971 - 7.0))}; invoke(t258927, NM(186), SITE(168502), t258928, uint32_t(2)); }); });
(void)({ const Value t258929 = x_104963; ({ const Value t258930[] = {Value((X_104970 + 4.0)), Value((Y_104971 - 3.0))}; invoke(t258929, NM(186), SITE(168503), t258930, uint32_t(2)); }); });
(void)({ const Value t258931 = x_104963; ({ const Value t258932[] = {Value((X_104970 - 5.0)), Value((Y_104971 - 3.0))}; invoke(t258931, NM(186), SITE(168504), t258932, uint32_t(2)); }); });
(void)({ const Value t258933 = x_104963; ({ const Value t258934[] = {Value((X_104970 - 5.0)), Value((Y_104971 + 3.0))}; invoke(t258933, NM(186), SITE(168505), t258934, uint32_t(2)); }); });
(void)({ const Value t258935 = x_104963; ({ const Value t258936[] = {Value((X_104970 + 4.0)), Value((Y_104971 + 3.0))}; invoke(t258935, NM(186), SITE(168506), t258936, uint32_t(2)); }); });
(void)({ const Value t258937 = x_104963; ({ const Value t258938[] = {Value((X_104970 + 4.0)), Value((Y_104971 + 7.0))}; invoke(t258937, NM(186), SITE(168507), t258938, uint32_t(2)); }); });
(void)({ const Value t258939 = x_104963; invoke(t258939, NM(185), SITE(168508), nullptr, uint32_t(0)); });
(void)({ const Value t258940 = x_104963; invoke(t258940, NM(182), SITE(168509), nullptr, uint32_t(0)); });
(void)({ const Value t258941 = x_104963; invoke(t258941, NM(40), SITE(168510), nullptr, uint32_t(0)); });
return undefined;
}
// m3 156406
Value f18420(Value q2_104988) { Globals& G = *now_; 
return (less(get(G.U_21, NM(164), SITE(168673)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_104988)) * 3.2808)))), TX(1922)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_104988))))), TX(1843)));
}
// X 156560
Value w18434(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_105124 = c.fn->held_()[0]; const double half6_105129 = num(c.fn->held_()[1]); const Value k_105126 = c.fn->held_()[2];  Value m4_105134 = c[0]; 
return add(px3_105124, Value((({ Value t259755 = add(Value(half6_105129), m4_105134); (num(t259755) - num(get(self, NM(1819), SITE(169649)))); }) * num(k_105126))));
}
// function 156573
Value w18439(const Call& c) { (void)c;   const Value C6_105136 = c.fn->held_()[0];  Value g2_105143 = c[0]; 
return Value(({ Value t259760 = element(g2_105143, 0.0); equal(t259760, get(C6_105136, NM(120), SITE(169655))); }));
}
// function 156902
Value w18485(const Call& c) { (void)c;     Value c2_105299 = c[0]; 
return element(c2_105299, 0.0);
}
// none 159174
Value w18725(const Call& c) { (void)c;      
return TX(14991);
}
// ask 159253
Value w18751(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14116), TX(15061), TX(15062)}), listed({TX(69), TX(15063), TX(15064)})})});
}
// tease 159328
Value w18780(const Call& c) { (void)c;      
return TX(15146);
}
// log 159342
Value w18785(const Call& c) { (void)c;     Value x_105994 = c[0]; Value k_105995 = c[1]; 
return glue({TX(15174), (equal(k_105995, TX(3029)) ? TX(15175) : TX(15176))});
}
// act 159402
Value w18800(const Call& c) { (void)c;     Value x_106010 = c[0]; Value k_106011 = c[1]; Value D10_106012 = c[2]; 
(void)({ const Value t261504 = TX(3036); set(get(get(x_106010, NM(78), SITE(171196)), NM(2062), SITE(171197)), NM(76), t261504, SITE(171198)); t261504; });
(void)({ const double t261505 = 1.0; set(get(x_106010, NM(202), SITE(171199)), NM(287), Value(t261505), SITE(171200)); t261505; });
(void)({ const Value t261506 = D10_106012; ({ const Value t261507[] = {get(x_106010, NM(78), SITE(171201))}; invoke(t261506, NM(2578), SITE(171202), t261507, uint32_t(1)); }); });
if (equal(k_106011, TX(239))) {
{
(void)({ const double t261508 = 0.0; set(get(x_106010, NM(202), SITE(171203)), NM(1806), Value(t261508), SITE(171204)); t261508; });
(void)({ const double t261509 = 1.0; set(get(x_106010, NM(202), SITE(171205)), NM(3997), Value(t261509), SITE(171206)); t261509; });
(void)({ const Value t261510 = D10_106012; ({ const Value t261511[] = {get(x_106010, NM(78), SITE(171207)), TX(14628)}; invoke(t261510, NM(3998), SITE(171208), t261511, uint32_t(2)); }); });
}
}
return undefined;
}
// none 159456
Value w18811(const Call& c) { (void)c;     Value x_106023 = c[0]; Value D10_106024 = c[1]; 
(void)({ const Value t261520 = TX(3035); set(get(get(x_106023, NM(78), SITE(171225)), NM(2062), SITE(171226)), NM(76), t261520, SITE(171227)); t261520; });
(void)({ const double t261521 = 1.0; set(get(x_106023, NM(202), SITE(171228)), NM(2080), Value(t261521), SITE(171229)); t261521; });
(void)({ const Value t261522 = D10_106024; ({ const Value t261523[] = {get(x_106023, NM(78), SITE(171230))}; invoke(t261522, NM(2578), SITE(171231), t261523, uint32_t(1)); }); });
return TX(15294);
}
// lines 159536
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value x_106044 = c[0]; 
return ({ Arr* t261542 = array(7); t261542->push(listed({TX(15350), TX(15351), TX(14669)})); spread(t261542, (truthy(get(get(x_106044, NM(202), SITE(171261)), NM(75), SITE(171262))) ? listed({listed({TX(15350), TX(15352), TX(14669)})}) : listed({listed({TX(2), TX(15353)}), listed({TX(15350), TX(15354), TX(15355)})}))); t261542->push(listed({TX(327), TX(15356)})); t261542->push(listed({TX(2), TX(15357)})); t261542->push(listed({TX(327), TX(13863)})); t261542->push(listed({TX(2), TX(15358)})); spread(t261542, (truthy(({ const Value t261544[] = {x_106044}; call(G.moved_5036, undefined, t261544, uint32_t(1)); })) ? ({ Arr* t261543 = array(6); t261543->push(listed({TX(15350), TX(15359), TX(15360)})); t261543->push(listed({TX(2), TX(15361)})); spread(t261543, (equal(get(get(get(x_106044, NM(78), SITE(171263)), NM(2062), SITE(171264)), NM(76), SITE(171265)), TX(3036)) ? listed({listed({TX(15350), TX(15362), TX(15363)}), listed({TX(2526), TX(15364), TX(15363)}), listed({TX(2), TX(15365)})}) : listed({listed({TX(15350), TX(15366), TX(14879)})}))); t261543->push(listed({TX(3237), TX(15367), TX(15368)})); t261543->push(listed({TX(2526), TX(15369), TX(15368)})); t261543->push(listed({TX(2), TX(15370)})); Value{t261543}; }) : listed({listed({TX(15350), TX(15371), TX(15372)}), listed({TX(2), TX(15373)}), listed({TX(15350), TX(15374), TX(14729)}), listed({TX(2), TX(15375), TX(15376)}), listed({TX(3237), TX(15377), TX(3046)}), listed({TX(2), TX(15378), TX(15379)}), listed({TX(3237), TX(15380), TX(3046)}), listed({TX(2526), TX(15381), TX(2132)})}))); Value{t261542}; });
}
// worded 160135
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value x_106199 = c[0]; Value i_106200 = c[1]; 
return ({ const Value t261720 = x_106199; !truthy(t261720) ? t261720 : ({ Obj* t261713 = object(2); copyInto(t261713, x_106199); copyInto(t261713, ({ const Value t261719 = element(x_106199, ({ const Value t261714[] = {i_106200}; call(G.kindOf7_5083, undefined, t261714, uint32_t(1)); })); truthy(t261719) ? t261719 : (truthy(({ const Value t261718 = get(x_106199, NM(2867), SITE(171471)); !truthy(t261718) ? t261718 : ({ const Value t261715 = G.TWIN_5100; ({ const Value t261716[] = {({ const Value t261717[] = {i_106200}; call(G.bodyOf_119, undefined, t261717, uint32_t(1)); })}; invoke(t261715, NM(306), SITE(171472), t261716, uint32_t(1)); }); }); })) ? get(x_106199, NM(2867), SITE(171470)) : Value(object())); })); Value{t261713}; }); });
}
// cap3 160196
Value w18956(const Call& c) { (void)c;     Value t_106214 = c[0]; 
return (truthy(t_106214) ? ({ Value t261733 = ({ const Value t261730 = element(t_106214, 0.0); invoke(t261730, NM(1601), SITE(171480), nullptr, uint32_t(0)); }); add(t261733, ({ const Value t261731 = t_106214; ({ const Value t261732[] = {Value(1.0)}; invoke(t261731, NM(232), SITE(171481), t261732, uint32_t(1)); }); })); }) : t_106214);
}
// function 160462
Value w19023(const Call& c) { (void)c;   const Value n3_106355 = c.fn->held_()[0];  Value h4_106356 = c[0]; 
return Value(equal(get(h4_106356, NM(146), SITE(171653)), n3_106355));
}
// advert 160482
Value w19035(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106369 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t262015[] = {car3_106369}; call(G.told3_5196, undefined, t262015, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t262016[] = {car3_106369}; call(G.told3_5196, undefined, t262016, uint32_t(1)); })))))});
}
// enter 161720
Value w19254(const Call& c) { (void)c;     Value s2_106755 = c[0]; Value key7_106756 = c[1]; Value ref_106757 = c[2]; Value t263338 = c[3]; if (t263338.undef()) t263338 = Value(0.0); Value cover3_106758 = t263338; 
(void)f5448(s2_106755, key7_106756, ref_106757, num(cover3_106758));
return undefined;
}
// fieldOf 162141
Value w19311(const Call& c) { (void)c;     Value e_106879 = c[0]; Value id_106880 = c[1]; 
return ({ Value t263630; t263630 = ({ const Value t263631 = get(e_106879, NM(2185), SITE(172927)); if (t263631.none()) goto L263629; element(t263631, id_106880); }); L263629: t263630; });
}
// NOTYOURS 162756
Value w19320(const Call& c) { (void)c;     Value c2_106900 = c[0]; 
return (equal(get(c2_106900, NM(2165), SITE(172960)), TX(2528)) ? TX(15895) : TX(15896));
}
// d 163053
Value f19380(Value v_107037, Value name_107038, Value note2_107039, Value e_107022) { Globals& G = *now_; 
return ({ const Value t264267[] = {glue({name_107038, TX(2753), ({ const Value t264268[] = {({ const Value t264269[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264269, uint32_t(2)); })}; call(G.sec5_5061, undefined, t264268, uint32_t(1)); })}), listed({TX(2243), ({ const Value t264270[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264270, uint32_t(2)); })}), made(SHAPE(2595), {((std::fabs((num(({ const Value t264272[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264272, uint32_t(2)); })) - num(v_107037))) < 0.006) ? note2_107039 : glue({TX(16096), (less(v_107037, ({ const Value t264271[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264271, uint32_t(2)); }), 1) ? TX(16097) : TX(16098)), TX(2873)})), ({ const Value t264273[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264273, uint32_t(2)); })})}; call(G.ch_5316, undefined, t264267, uint32_t(3)); });
}
// function 163086
Value w19414(const Call& c) { (void)c;     Value c3_107097 = c[0]; 
return Value(less(get(c3_107097, NM(1917), SITE(173804)), Value(20.0), 1));
}
// function 163163
Value w19468(const Call& c) { (void)c;     Value h4_107197 = c[0]; 
return get(h4_107197, NM(293), SITE(174362));
}
// function 163174
Value w19477(const Call& c) { (void)c;     Value x_107209 = c[0]; Value k_107210 = c[1]; 
return listed({add(k_107210, Value(1.0)), get(x_107209, NM(65), SITE(174429)), get(x_107209, NM(2109), SITE(174430)), get(x_107209, NM(2137), SITE(174431))});
}
// lathe 164822
Value w19717(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5425;
}
// lift4 165468
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_107893 = c[0]; Value G17_107894 = c[1]; Value up6_107895 = c[2]; Value near13_107896 = c[3]; Value P15_107897 = c[4]; Value s2_107898 = c[5]; 
if (!truthy(get(P15_107897, NM(802), SITE(176241)))) {
return undefined;
}
double deck4_107899 = ({ double t266909 = G.DECK3_5413; Jmax(t266909, num(({ const Value t266908 = ({ Value t266906; t266906 = ({ const Value t266907 = get(s2_107898, NM(1072), SITE(176242)); if (t266907.none()) goto L266905; get(t266907, NM(1182), SITE(176243)); }); L266905: t266906; }); !t266908.none() ? t266908 : up6_107895; }))); }); Value c2_107900 = get(P15_107897, NM(160), SITE(176244)); Value R5_107901 = get(P15_107897, NM(362), SITE(176245));
(void)({ const Value t266910[] = {Value(function(w19775, "", 1, {c2_107900, near13_107896, R5_107901, Value(deck4_107899)}, 2))}; call(floor9_107893, undefined, t266910, uint32_t(1)); });
return undefined;
}
// function 165588
Value w19792(const Call& c) { (void)c;     Value c2_107949 = c[0]; 
return ({ const Value t267039 = get(get(c2_107949, NM(794), SITE(176337)), NM(288), SITE(176338)); ({ const Value t267040[] = {Value(function(w19793, "", 2, {c2_107949}, 2))}; invoke(t267039, NM(21), SITE(176339), t267040, uint32_t(1)); }); });
}
// rings2 165874
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value m3_108097 = c[0]; Value t_108098 = c[1]; 
if (truthy(({ const Value t267314 = m3_108097; !truthy(t267314) ? t267314 : Value(less(t_108098, Value(3.4), 0)); }))) {
(void)({ const Value t267317 = ({ Obj* t267315 = object(2); copyInto(t267315, get(m3_108097, NM(794), SITE(176586))); t267315->put(NM(121), listed({Value(0.24), add(Value(0.08), ({ const Value t267316[] = {t_108098, G.RING_5462, Value(0.1)}; call(G.blow2_5382, undefined, t267316, uint32_t(3)); }))})); Value{t267315}; }); set(m3_108097, NM(794), t267317, SITE(176587)); t267317; });
}
return m3_108097;
}
// function 165902
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108116 = c[0]; 
const Value t267375 = c2_108116; needObject(t267375); Value P15_108117 = get(t267375, NM(794), SITE(176627)); Value w_108118 = ({ const Value t267376[] = {TX(2957), get(P15_108117, NM(476), SITE(176628))}; construct(G.Way2_5384, t267376, uint32_t(2)); });
(void)({ const Value t267399 = ({ const Value t267397 = ({ const Value t267395 = ({ const Value t267393 = ({ const Value t267391 = ({ const Value t267389 = ({ const Value t267387 = ({ const Value t267385 = ({ const Value t267383 = ({ const Value t267381 = ({ const Value t267379 = ({ const Value t267377 = w_108118; ({ const Value t267378[] = {Value((-1.0))}; invoke(t267377, NM(801), SITE(176629), t267378, uint32_t(1)); }); }); ({ const Value t267380[] = {TX(212), Value(1.6)}; invoke(t267379, NM(1066), SITE(176630), t267380, uint32_t(2)); }); }); ({ const Value t267382[] = {Value(1.0)}; invoke(t267381, NM(801), SITE(176631), t267382, uint32_t(1)); }); }); ({ const Value t267384[] = {TX(1320), Value(1.2)}; invoke(t267383, NM(1066), SITE(176632), t267384, uint32_t(2)); }); }); ({ const Value t267386[] = {Value((num(get(P15_108117, NM(160), SITE(176633))) - 0.8)), Value(1.0)}; invoke(t267385, NM(1062), SITE(176634), t267386, uint32_t(2)); }); }); ({ const Value t267388[] = {Value(1.0)}; invoke(t267387, NM(801), SITE(176635), t267388, uint32_t(1)); }); }); ({ const Value t267390[] = {TX(1111), Value(1.8)}; invoke(t267389, NM(1066), SITE(176636), t267390, uint32_t(2)); }); }); ({ const Value t267392[] = {TX(1259), Value(1.4)}; invoke(t267391, NM(1066), SITE(176637), t267392, uint32_t(2)); }); }); ({ const Value t267394[] = {TX(1320), Value(1.2)}; invoke(t267393, NM(1066), SITE(176638), t267394, uint32_t(2)); }); }); ({ const Value t267396[] = {TX(1114), Value(1.6)}; invoke(t267395, NM(1066), SITE(176639), t267396, uint32_t(2)); }); }); ({ const Value t267398[] = {get(P15_108117, NM(476), SITE(176640)), Value(1.0)}; invoke(t267397, NM(1062), SITE(176641), t267398, uint32_t(2)); }); }); invoke(t267399, NM(76), SITE(176642), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108118, NM(153), SITE(176643)), listed({listed({Value((num(get(w_108118, NM(153), SITE(176644))) - 5.6)), TX(2957), TX(16586)})}), Value(array()), Value(function(w19854, "at", 1, {w_108118}, 2))});
}
// function 166117
Value w19947(const Call& c) { (void)c;   const Value d_108211 = c.fn->held_()[0];  Value q2_108218 = c[0]; 
return Value((num(q2_108218) * (0.2 + (0.8 * num(d_108211)))));
}
// state2 166584
Value w19976(const Call& c) { (void)c;     Value shop2_108312 = c[0]; Value s2_108313 = c[1]; 
return ({ Obj* t267933 = object(2); t267933->put(NM(73), Value(1.0)); copyInto(t267933, (({ Value t267934 = get(get(shop2_108312, NM(726), SITE(177094)), NM(520), SITE(177095)); !equal(t267934, ({ 0.0; undefined; })); }) ? made(SHAPE(1632), {get(get(shop2_108312, NM(726), SITE(177092)), NM(520), SITE(177093))}) : Value(0.0))); Value{t267933}; });
}
// dim15 167136
Value f20015(Value c2_108412, Value d_108408) { Globals& G = *now_; 
return ({ const Value t268304[] = {({ const Value t268305 = c2_108412; ({ const Value t268306[] = {Value(function(w20016, "", 1, {d_108408}, 2))}; invoke(t268305, NM(16), SITE(177302), t268306, uint32_t(1)); }); })}; call(G.css11_5479, undefined, t268304, uint32_t(1)); });
}
// function 167227
Value w20039(const Call& c) { (void)c;     Value c2_108469 = c[0]; 
double u_108470 = Jmod((num(get(c2_108469, NM(153), SITE(177393))) * 0.7), 1.0); Value q2_108471 = get(get(get(c2_108469, NM(794), SITE(177394)), NM(54), SITE(177395)), NM(4072), SITE(177396));
(void)({ const Value t268437 = get(c2_108469, NM(254), SITE(177397)); ({ const Value t268438[] = {({ const Value t268439 = c2_108469; ({ const Value t268440[] = {add(get(q2_108471, NM(7), SITE(177398)), Value(0.32))}; invoke(t268439, NM(114), SITE(177399), t268440, uint32_t(1)); }); }), Value(({ Value t268442 = get(get(c2_108469, NM(561), SITE(177400)), NM(119), SITE(177401)); (num(t268442) - ({ double t268441 = (num(get(q2_108471, NM(8), SITE(177402))) - 0.32); (t268441 * num(get(get(c2_108469, NM(561), SITE(177403)), NM(164), SITE(177404)))); })); })), Value(function(w20040, "", 1, {c2_108469, Value(u_108470)}, 2))}; invoke(t268437, NM(54), SITE(177405), t268438, uint32_t(3)); }); });
(void)({ const Value t268443 = get(c2_108469, NM(254), SITE(177406)); ({ const Value t268444[] = {({ const Value t268445 = c2_108469; ({ const Value t268446[] = {add(get(q2_108471, NM(7), SITE(177407)), Value(0.33))}; invoke(t268445, NM(114), SITE(177408), t268446, uint32_t(1)); }); }), Value(({ Value t268447 = get(get(c2_108469, NM(561), SITE(177409)), NM(119), SITE(177410)); (num(t268447) - (0.85 * num(get(get(c2_108469, NM(561), SITE(177411)), NM(164), SITE(177412))))); })), Value(function(w20041, "", 1, {Value(u_108470)}, 2))}; invoke(t268443, NM(54), SITE(177413), t268444, uint32_t(3)); }); });
return undefined;
}
// function 167239
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108475 = c.fn->held_()[0];  Value p_108476 = c[0]; 
(void)({ const Value t268460[] = {p_108476, made(SHAPE(921), {TX(16728)})}; call(G.radio_1805, undefined, t268460, uint32_t(2)); });
if (truthy(get(get(c2_108475, NM(78), SITE(177422)), NM(2401), SITE(177423)))) {
{ double n3_108477 = 0.0;
for (; (n3_108477 < 3.0); (n3_108477 = (n3_108477 + 1.0))) {
{
const Value t268463 = listOf(({ Value t268462 = get(c2_108475, NM(153), SITE(177424)); f62(t268462, Value(0.4), Value(n3_108477), Value(9.0)); })); Value f3_108478 = element(t268463, 0.0); Value r_108479 = element(t268463, 1.0);
(void)({ const Value t268464 = p_108476; ({ const Value t268465[] = {(less(({ const Value t268466[] = {Value(1.0)}; call(r_108479, undefined, t268466, uint32_t(1)); }), Value(0.5), 0) ? TX(16729) : TX(16730)), Value(({ double t268469 = (0.08 + (num(({ const Value t268467[] = {Value(2.0)}; call(r_108479, undefined, t268467, uint32_t(1)); })) * 0.16)); (t268469 + (0.05 * std::sin(({ double t268468 = (num(get(c2_108475, NM(153), SITE(177425))) * 2.0); (t268468 + n3_108477); })))); })), Value((0.24 + (num(f3_108478) * 0.4))), Value(0.11), glue({TX(16731), Value((0.8 * std::sin((num(f3_108478) * M_PI)))), TX(22)})}; invoke(t268464, NM(153), SITE(177426), t268465, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 167855
Value w20152(const Call& c) { (void)c;     Value c2_108734 = c[0]; 
const Value t269280 = c2_108734; needObject(t269280); Value P15_108735 = get(t269280, NM(794), SITE(177968)); Value V5_108736 = get(t269280, NM(561), SITE(177969)); Value t_108737 = get(t269280, NM(153), SITE(177970)); double u_108738 = Jmod((num(t_108737) * 0.5), 7.0);
if (!equal(get(get(get(c2_108734, NM(388), SITE(177971)), NM(726), SITE(177972)), NM(2009), SITE(177973)), TX(1615))) {
return undefined;
}
Value a2_108739 = add(add(get(P15_108735, NM(160), SITE(177974)), Value(1.2)), Value(((u_108738 < 2.0) ? 0.0 : ((u_108738 < 3.0) ? ((u_108738 - 2.0) * 0.5) : ((u_108738 < 5.5) ? 0.5 : (0.5 - (((u_108738 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t269281 = get(c2_108734, NM(254), SITE(177975)); ({ const Value t269282[] = {({ const Value t269283 = c2_108734; ({ const Value t269284[] = {a2_108739}; invoke(t269283, NM(114), SITE(177976), t269284, uint32_t(1)); }); }), Value(({ Value t269285 = get(V5_108736, NM(119), SITE(177977)); (num(t269285) - (0.84 * num(get(V5_108736, NM(164), SITE(177978))))); })), Value(function(w20153, "", 1, {Value(u_108738)}, 2))}; invoke(t269281, NM(54), SITE(177979), t269282, uint32_t(3)); }); });
return undefined;
}
// screen4 168071
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108865 = c[0]; 
return ({ const Value t269615 = G.screens_5560; const Value t269616 = get(G17_108865, NM(141), SITE(178166)); Value t269614 = element(t269615, t269616); if (!truthy(t269614)) { t269614 = ({ const Value t269617 = Value(function(w20184, "", 0, {G17_108865}, 2)); call(t269617, undefined, nullptr, uint32_t(0)); }); put(t269615, t269616, t269614); } t269614; });
}
// function 168206
Value w20227(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108946 = c.fn->held_()[0]; const Value t_108947 = c.fn->held_()[1]; const Value run9_108948 = c.fn->held_()[2];  Value p_108949 = c[0]; 
return ({ const Value t269771[] = {p_108949, Value((num(get(G17_108946, NM(665), SITE(178265))) - 0.3)), made(SHAPE(908), {t_108947, run9_108948})}; call(G.dropped_5570, undefined, t269771, uint32_t(3)); });
}
// baked 168392
Value w20239(const Call& c) { (void)c;     Value p_108988 = c[0]; Value x_108989 = c[1]; Value y_108990 = c[2]; Value t_108991 = c[3]; 
return ({ const Value t269856 = p_108988; ({ const Value t269857[] = {x_108989, y_108990, Value(function(w20240, "", 1, {t_108991}, 2))}; invoke(t269856, NM(458), SITE(178302), t269857, uint32_t(3)); }); });
}
// mix 169256
Value w20276(const Call& c) { (void)c;     Value c2_109100 = c[0]; 
return f6197(({ Obj* t269998 = object(2); copyInto(t269998, c2_109100); t269998->put(NM(1313), TX(2446)); Value{t269998}; }));
}
// function 169597
Value w20287(const Call& c) { (void)c;     Value c2_109117 = c[0]; 
const Value t270010 = c2_109117; needObject(t270010); Value P15_109118 = get(t270010, NM(794), SITE(178414)); Value a2_109119 = add(get(P15_109118, NM(158), SITE(178415)), Value(1.34)); double hole5_109120 = (num(get(P15_109118, NM(204), SITE(178416))) - 1.72); double z_109121 = 5.5;

return made(SHAPE(2700), {Value(13.0), Value(array()), Value(array()), Value(function(w20289, "view", 1, {P15_109118, Value(hole5_109120), a2_109119}, 2)), Value(function(w20290, "at", 1, {Value(hole5_109120), a2_109119}, 0))});
}
// at 169934
Value w20392(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109414 = c.fn->held_()[0]; const double x_109413 = num(c.fn->held_()[1]); const Value t0_109416 = c.fn->held_()[2];  Value t_109420 = c[0]; 
Value m3_109421 = ({ const Value t270770 = k_109414; ({ const Value t270771[] = {t_109420}; invoke(t270770, NM(54), SITE(179028), t270771, uint32_t(1)); }); });
if (equal(({ Value t270773; t270773 = ({ const Value t270774 = m3_109421; if (t270774.none()) goto L270772; get(t270774, NM(144), SITE(179029)); }); L270772: t270773; }), TX(4152))) {
(void)f5680(m3_109421, Value((x_109413 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t270776 = ((num(t_109420) - num(t0_109416)) - 0.1); (t270776 / (num(G.TAU77_5627) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t270775[] = {t_109420, add(t0_109416, Value(0.1))}; call(G.swing2_5378, undefined, t270775, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1072), {listed({m3_109421})});
}
// readable 170689
Value w20490(const Call& c) { (void)c;     Value x_109663 = c[0]; 
Value f3_109664 = get(x_109663, NM(33), SITE(179747));
(void)({ const Value t271552 = Value(function(w20491, "", 4, {x_109663, f3_109664}, 2)); set(x_109663, NM(33), t271552, SITE(179748)); t271552; });
return Value(function(w20492, "", 0, {x_109663}, 2));
}
// function 170808
Value w20508(const Call& c) { (void)c;     Value p2_109704 = c[0]; 
(void)({ const Value t271756 = p2_109704; ({ const Value t271757[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16942), Value(1.0)}; invoke(t271756, NM(158), SITE(179974), t271757, uint32_t(6)); }); });
(void)({ const Value t271758 = p2_109704; ({ const Value t271759[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16942), Value(1.0)}; invoke(t271758, NM(158), SITE(179975), t271759, uint32_t(6)); }); });
return undefined;
}
// layout 171005
Value w20543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109780 = c[0]; Value h4_109781 = c[1]; 
if (truthy(({ const Value t272142 = ({ const Value t272141 = get(self, NM(474), SITE(180348)); !truthy(t272141) ? t272141 : Value(equal(get(self, NM(979), SITE(180349)), w_109780)); }); !truthy(t272142) ? t272142 : Value(equal(get(self, NM(4103), SITE(180350)), h4_109781)); }))) {
return undefined;
}
(void)({ const Value t272143 = w_109780; set(self, NM(979), t272143, SITE(180351)); t272143; });
(void)({ const Value t272144 = h4_109781; set(self, NM(4103), t272144, SITE(180352)); t272144; });
(void)({ const Value t272145 = Value(object()); set(self, NM(3959), t272145, SITE(180353)); t272145; });
(void)({ const Value t272146 = global(NM(51), SITE(180354)); ({ const Value t272147[] = {get(self, NM(1380), SITE(180355)), made(SHAPE(561), {w_109780, h4_109781})}; invoke(t272146, NM(454), SITE(180356), t272147, uint32_t(2)); }); });
if (equal(get(get(self, NM(1380), SITE(180357)), NM(139), SITE(180358)), Value(1.0))) {
(void)({ const Value t272148 = global(NM(51), SITE(180359)); ({ const Value t272149[] = {get(self, NM(1380), SITE(180360)), made(SHAPE(93), {Value((num(w_109780) / 2.0)), Value((num(h4_109781) / 2.0))})}; invoke(t272148, NM(454), SITE(180361), t272149, uint32_t(2)); }); });
}
Value i_109782 = get(get(self, NM(726), SITE(180362)), NM(141), SITE(180363)); Value A3_109783 = element(G.ART_971, i_109782);
if (equal(get(self, NM(446), SITE(180364)), TX(2958))) {
{
(void)({ const Value t272150 = get(self, NM(1621), SITE(180365)); ({ const Value t272151[] = {i_109782, ({ const Value t272152 = get(get(self, NM(726), SITE(180366)), NM(3526), SITE(180367)); truthy(t272152) ? t272152 : Value(object()); }), w_109780, h4_109781}; invoke(t272150, NM(477), SITE(180368), t272151, uint32_t(4)); }); });
(void)({ const Value t272153 = get(self, NM(1621), SITE(180369)); ({ const Value t272154[] = {({ const Value t272156 = self; Value t272155 = get(t272156, NM(376), SITE(180370)); if (!truthy(t272155)) { t272155 = ({ const Value t272159 = ({ const Value t272157 = global(NM(5), SITE(180372)); ({ const Value t272158[] = {TX(19)}; invoke(t272157, NM(41), SITE(180373), t272158, uint32_t(1)); }); }); ({ const Value t272160[] = {TX(20)}; invoke(t272159, NM(43), SITE(180374), t272160, uint32_t(1)); }); }); set(t272156, NM(376), t272155, SITE(180371)); } t272155; }), w_109780, h4_109781}; invoke(t272153, NM(446), SITE(180375), t272154, uint32_t(3)); }); });
Value v_109794 = get(get(self, NM(1621), SITE(180376)), NM(188), SITE(180377));
(void)({ const Value t272161 = made(SHAPE(2748), {get(v_109794, NM(114), SITE(180378)), get(v_109794, NM(8), SITE(180379)), get(v_109794, NM(164), SITE(180380)), w_109780, h4_109781, get(get(self, NM(1621), SITE(180381)), NM(119), SITE(180382)), get(get(self, NM(1621), SITE(180383)), NM(653), SITE(180384)), get(get(self, NM(1621), SITE(180385)), NM(613), SITE(180386))}); set(self, NM(561), t272161, SITE(180387)); t272161; });
(void)({ const Value t272163 = ({ Value t272162 = get(self, NM(561), SITE(180388)); f5660(i_109782, t272162, get(self, NM(1621), SITE(180389))); }); set(self, NM(474), t272163, SITE(180390)); t272163; });
(void)({ Value t272165 = get(self, NM(474), SITE(180392)); ({ const Value t272164 = add(get(A3_109783, NM(716), SITE(180391)), Value(0.4)); set(t272165, NM(4081), t272164, SITE(180393)); t272164; }); });
(void)({ Value t272167 = get(self, NM(561), SITE(180395)); ({ const double t272166 = (num(get(v_109794, NM(164), SITE(180394))) * 0.1); set(t272167, NM(479), Value(t272166), SITE(180396)); t272166; }); });
return undefined;
}
}
Value R5_109784 = ({ const Value t272169 = ({ Value t272168 = G.PLACE5_5584; element(t272168, get(self, NM(446), SITE(180397))); }); truthy(t272169) ? t272169 : G.shoprudy_exports_5337; }); Value D10_109785 = ({ const Value t272170 = get(R5_109784, NM(4104), SITE(180398)); truthy(t272170) ? t272170 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5671)}); }); double c2_109786 = (num(({ Value t272171 = get(A3_109783, NM(665), SITE(180399)); add(t272171, get(A3_109783, NM(716), SITE(180400))); })) / 2.0); double half6_109787 = Jmax(1.95, (num(lengthOf(A3_109783, SITE(180401))) / 2.0)); Value need3_109788 = ({ Value t272172 = add(Value(((2.0 * half6_109787) + 0.42)), element(D10_109785, 0.0)); add(t272172, element(D10_109785, 1.0)); }); double k_109789 = ({ double t272173 = (num(w_109780) / num(need3_109788)); Jmin(t272173, (num(h4_109781) / num(element(D10_109785, 2.0)))); }); double y_109790 = Jround((num(h4_109781) - ({ double t272174 = (num(get(R5_109784, NM(4105), SITE(180402))) * k_109789); Jmin(t272174, (num(h4_109781) * 0.36)); }))); double wide4_109791 = ((num(w_109780) / k_109789) - num(need3_109788)); double l_109792 = (((c2_109786 - half6_109787) - 0.22) - num(element(D10_109785, 0.0))); double cx_109793 = (((Jmin(0.5, 0.36) * wide4_109791) * k_109789) - (l_109792 * k_109789));
(void)({ const Value t272175 = made(SHAPE(2749), {Value(function(w20544, "X", 1, {Value(cx_109793), Value(k_109789)}, 2)), Value(y_109790), Value(k_109789), w_109780, h4_109781, Value((y_109790 - (0.42 * k_109789))), Value((y_109790 - (0.42 * k_109789))), Value(cx_109793), Value((0.2 * k_109789))}); set(self, NM(561), t272175, SITE(180403)); t272175; });
(void)({ const Value t272178 = ({ const Value t272176 = R5_109784; ({ const Value t272177[] = {i_109782, Value(wide4_109791), get(self, NM(452), SITE(180404)), get(self, NM(726), SITE(180405))}; invoke(t272176, NM(474), SITE(180406), t272177, uint32_t(4)); }); }); set(self, NM(474), t272178, SITE(180407)); t272178; });
(void)({ const double t272179 = ((-cx_109793) / k_109789); set(get(self, NM(474), SITE(180408)), NM(12), Value(t272179), SITE(180409)); t272179; });
(void)({ Value t272181 = get(self, NM(474), SITE(180410)); ({ const double t272180 = ((num(w_109780) - cx_109793) / k_109789); set(t272181, NM(327), Value(t272180), SITE(180411)); t272180; }); });
(void)({ const Value t272183 = get(self, NM(474), SITE(180414)); Value t272182 = get(t272183, NM(476), SITE(180412)); if (t272182.none()) { t272182 = Value((num(get(get(self, NM(474), SITE(180415)), NM(204), SITE(180416))) - 0.34)); set(t272183, NM(476), t272182, SITE(180413)); } t272182; });
return undefined;
}
// still 171205
Value w20574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109909 = c[0]; Value w_109910 = c[1]; Value h4_109911 = c[2]; Value d_109912 = c[3]; Value z_109913 = c[4]; Value ox_109914 = c[5]; Value oy_109915 = c[6]; Value s2_109916 = c[7]; Value a2_109917 = c[8]; 
Value key7_109918 = ({ const Value t272601 = listed({get(self, NM(446), SITE(180787)), get(s2_109916, NM(2248), SITE(180788)), get(s2_109916, NM(2252), SITE(180789)), get(s2_109916, NM(113), SITE(180790)), get(s2_109916, NM(2251), SITE(180791)), get(s2_109916, NM(2260), SITE(180792)), get(s2_109916, NM(1898), SITE(180793)), get(s2_109916, NM(2246), SITE(180794)), get(s2_109916, NM(2249), SITE(180795)), ({ Value t272590; t272590 = ({ const Value t272591 = get(s2_109916, NM(2247), SITE(180796)); if (t272591.none()) goto L272589; get(t272591, NM(2332), SITE(180797)); }); L272589: t272590; }), ({ Value t272593; t272593 = ({ const Value t272594 = get(s2_109916, NM(2247), SITE(180798)); if (t272594.none()) goto L272592; get(t272594, NM(317), SITE(180799)); }); L272592: t272593; }), ({ Value t272596; t272596 = ({ const Value t272598 = ({ Value t272597 = G.PLACE5_5584; element(t272597, get(self, NM(446), SITE(180800))); }); if (t272598.none()) goto L272595; const Value t272599 = get(t272598, NM(214), SITE(180801)); if (t272599.none()) goto L272595; ({ const Value t272600[] = {s2_109916}; call(t272599, t272598, t272600, uint32_t(1)); }); }); L272595: t272596; })}); invoke(t272601, NM(17), SITE(180802), nullptr, uint32_t(0)); }); Value make6_109919 = Value(function(w20575, "make6", 3, {w_109910, d_109912, h4_109911, s2_109916, self}, 2));
if (!equal(get(get(self, NM(3959), SITE(180803)), NM(214), SITE(180804)), key7_109918)) {
(void)({ const Value t272602 = made(SHAPE(2755), {key7_109918}); set(self, NM(3959), t272602, SITE(180805)); t272602; });
}
if (!truthy(get(get(self, NM(3959), SITE(180806)), NM(138), SITE(180807)))) {
(void)({ Value t272605 = get(self, NM(3959), SITE(180808)); ({ const Value t272604 = ({ const Value t272603[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_109919, undefined, t272603, uint32_t(3)); }); set(t272605, NM(138), t272604, SITE(180809)); t272604; }); });
}
if (equal(z_109913, Value(1.0))) {
{
(void)({ const Value t272606 = x_109909; ({ const Value t272607[] = {get(get(self, NM(3959), SITE(180810)), NM(138), SITE(180811)), Value(0.0), Value(0.0), w_109910, h4_109911}; invoke(t272606, NM(47), SITE(180812), t272607, uint32_t(5)); }); });
return undefined;
}
}
Value at15_109920 = ({ const Value t272608 = listed({z_109913, ox_109914, oy_109915}); invoke(t272608, NM(17), SITE(180813), nullptr, uint32_t(0)); });
if (truthy(({ const Value t272609 = get(get(self, NM(1380), SITE(180814)), NM(553), SITE(180815)); !truthy(t272609) ? t272609 : Value(!equal(get(get(self, NM(3959), SITE(180816)), NM(54), SITE(180817)), at15_109920)); }))) {
{
(void)({ Value t272612 = get(self, NM(3959), SITE(180818)); ({ const Value t272611 = ({ const Value t272610[] = {z_109913, ox_109914, oy_109915}; call(make6_109919, undefined, t272610, uint32_t(3)); }); set(t272612, NM(218), t272611, SITE(180819)); t272611; }); });
(void)({ const Value t272613 = at15_109920; set(get(self, NM(3959), SITE(180820)), NM(54), t272613, SITE(180821)); t272613; });
}
}
if (truthy(({ const bool t272614 = equal(get(get(self, NM(3959), SITE(180822)), NM(54), SITE(180823)), at15_109920); !t272614 ? Value(t272614) : get(get(self, NM(1380), SITE(180824)), NM(553), SITE(180825)); }))) {
(void)({ const Value t272615 = x_109909; ({ const Value t272616[] = {get(get(self, NM(3959), SITE(180826)), NM(218), SITE(180827)), Value(0.0), Value(0.0), w_109910, h4_109911}; invoke(t272615, NM(47), SITE(180828), t272616, uint32_t(5)); }); });
} else {
(void)({ const Value t272617 = x_109909; ({ const Value t272618[] = {get(get(self, NM(3959), SITE(180829)), NM(138), SITE(180830)), ox_109914, oy_109915, Value((num(w_109910) * num(z_109913))), Value((num(h4_109911) * num(z_109913)))}; invoke(t272617, NM(47), SITE(180831), t272618, uint32_t(5)); }); });
}
return undefined;
}
// leave 171465
Value w20639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(388), SITE(181296)), NM(214), SITE(181297)), null)) {
(void)({ Value t273102; t273102 = ({ const Value t273103 = get(self, NM(3636), SITE(181298)); const Value t273104 = get(t273103, NM(2181), SITE(181299)); if (t273104.none()) goto L273101; call(t273104, t273103, nullptr, uint32_t(0)); }); L273101: t273102; });
}
if (truthy(get(get(self, NM(388), SITE(181300)), NM(362), SITE(181301)))) {
(void)({ const Value t273105 = get(self, NM(388), SITE(181302)); invoke(t273105, NM(1671), SITE(181303), nullptr, uint32_t(0)); });
}
(void)({ const Value t273106 = null; set(get(self, NM(388), SITE(181304)), NM(214), t273106, SITE(181305)); t273106; });
(void)({ const Value t273107 = get(self, NM(1048), SITE(181306)); invoke(t273107, NM(4091), SITE(181307), nullptr, uint32_t(0)); });
return undefined;
}
// function 171670
Value w20673(const Call& c) { (void)c;   const Value t_110159 = c.fn->held_()[0]; const Value kick_110160 = c.fn->held_()[1];  Value p2_110179 = c[0]; 
double s2_110180 = (0.03 * std::sin((num(t_110159) * 2.4)));
(void)({ const Value t273293 = p2_110179; ({ const Value t273294[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(535), Value(0.022)}; invoke(t273293, NM(143), SITE(181476), t273294, uint32_t(6)); }); });
(void)({ const Value t273295 = p2_110179; ({ const Value t273296[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(535), Value(0.022)}; invoke(t273295, NM(143), SITE(181477), t273296, uint32_t(6)); }); });
(void)({ const Value t273297 = p2_110179; ({ const Value t273298[] = {Value(s2_110180), Value(0.3), Value(function(w20674, "", 1, {t_110159, kick_110160}, 2))}; invoke(t273297, NM(458), SITE(181478), t273298, uint32_t(3)); }); });
return undefined;
}
// shop2 172836
Value f20842(double a2_110760, double w_110761, double h4_110762, Value c2_110763, Value name_110764, Value d_110765, Value p_110756) { 
(void)({ const Value t274750 = p_110756; ({ const Value t274751[] = {Value(a2_110760), Value(0.12), Value(w_110761), Value(h4_110762), c2_110763}; invoke(t274750, NM(158), SITE(182367), t274751, uint32_t(5)); }); });
{ double y_110766 = 3.2;
for (; (y_110766 < (h4_110762 - 0.6)); (void)(y_110766 = (y_110766 + 1.5))) {
{ double q2_110767 = 0.5;
for (; (q2_110767 < (w_110761 - 0.8)); (void)(q2_110767 = (q2_110767 + 1.3))) {
{
(void)({ const Value t274754 = p_110756; ({ const Value t274755[] = {Value(((a2_110760 + q2_110767) - 0.06)), Value((y_110766 - 0.1)), Value(0.92), Value(0.08), TX(17230), Value(0.0)}; invoke(t274754, NM(158), SITE(182368), t274755, uint32_t(6)); }); });
(void)({ const Value t274756 = p_110756; ({ const Value t274757[] = {Value((a2_110760 + q2_110767)), Value(y_110766), Value(0.8), Value(1.05), TX(17086), TX(17239), Value(0.0), Value(0.03)}; invoke(t274756, NM(158), SITE(182369), t274757, uint32_t(8)); }); });
(void)({ const Value t274758 = p_110756; ({ const Value t274759[] = {listed({listed({Value(((a2_110760 + q2_110767) + 0.4)), Value(y_110766)}), listed({Value(((a2_110760 + q2_110767) + 0.4)), Value((y_110766 + 1.05))})}), TX(17222), Value(0.035)}; invoke(t274758, NM(204), SITE(182370), t274759, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t274760 = p_110756; ({ const Value t274761[] = {Value((a2_110760 + 0.25)), Value(2.35), Value((w_110761 - 0.5)), Value(0.42), d_110765}; invoke(t274760, NM(158), SITE(182371), t274761, uint32_t(5)); }); });
(void)({ const Value t274762 = p_110756; ({ const Value t274763[] = {name_110764, Value((a2_110760 + (w_110761 / 2.0))), Value(2.45), Value(0.27), TX(4068)}; invoke(t274762, NM(153), SITE(182372), t274763, uint32_t(5)); }); });
(void)({ const Value t274764 = p_110756; ({ const Value t274765[] = {Value((a2_110760 + 0.35)), Value(0.5), Value((w_110761 - 1.6)), Value(1.75), TX(17240)}; invoke(t274764, NM(158), SITE(182373), t274765, uint32_t(5)); }); });
{ double y_110768 = 0.62;
for (; (y_110768 < 2.2); (void)(y_110768 = (y_110768 + 0.13))) {
(void)({ const Value t274767 = p_110756; ({ const Value t274768[] = {listed({listed({Value((a2_110760 + 0.35)), Value(y_110768)}), listed({Value(((a2_110760 + w_110761) - 1.25)), Value(y_110768)})}), TX(17241), Value(0.016)}; invoke(t274767, NM(204), SITE(182374), t274768, uint32_t(3)); }); });
} }
(void)({ const Value t274769 = p_110756; ({ const Value t274770[] = {Value(((a2_110760 + w_110761) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17242)}; invoke(t274769, NM(158), SITE(182375), t274770, uint32_t(5)); }); });
return undefined;
}
// function 173927
Value w20977(const Call& c) { (void)c;     Value k_111378 = c[0]; 
return listed({k_111378, listed({TX(17372), TX(3774)})});
}
// slipsOf 173933
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value moves_111381 = c[0]; 
Value l_111382 = ({ const Value t276312 = moves_111381; ({ const Value t276313[] = {Value(function(w20980, "", 1, {}, 2))}; invoke(t276312, NM(53), SITE(183704), t276313, uint32_t(1)); }); });
if (({ Value t276314 = lengthOf(l_111382, SITE(183705)); less(t276314, Value(G.MOST19_5835), 2); })) {
return l_111382;
}
Value o_111383 = ({ const Value t276316 = ({ Arr* t276315 = array(1); spread(t276315, l_111382); Value{t276315}; }); ({ const Value t276317[] = {Value(function(w20981, "", 2, {}, 2))}; invoke(t276316, NM(68), SITE(183706), t276317, uint32_t(1)); }); }); Value keep4_111384 = ({ const Value t276318[] = {({ const Value t276321 = ({ const Value t276319 = o_111383; ({ const Value t276320[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t276319, NM(53), SITE(183707), t276320, uint32_t(1)); }); }); ({ const Value t276322[] = {Value(0.0), Value((G.MOST19_5835 - 1.0))}; invoke(t276321, NM(232), SITE(183708), t276322, uint32_t(2)); }); })}; construct(global(NM(483), SITE(183709)), t276318, uint32_t(1)); }); Value rest5_111385 = ({ const Value t276325 = ({ const Value t276323 = l_111382; ({ const Value t276324[] = {Value(function(w20983, "", 1, {keep4_111384}, 2))}; invoke(t276323, NM(53), SITE(183710), t276324, uint32_t(1)); }); }); ({ const Value t276326[] = {Value(function(w20984, "", 2, {}, 2)), Value(0.0)}; invoke(t276325, NM(470), SITE(183711), t276326, uint32_t(2)); }); });
return ({ Arr* t276327 = array(2); spread(t276327, ({ const Value t276328 = l_111382; ({ const Value t276329[] = {Value(function(w20985, "", 1, {keep4_111384}, 2))}; invoke(t276328, NM(53), SITE(183712), t276329, uint32_t(1)); }); })); spread(t276327, (truthy(rest5_111385) ? listed({listed({TX(2847), rest5_111385})}) : Value(array()))); Value{t276327}; });
}
// function 174494
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111604 = c[0]; 
(void)({ const Value t277011 = p3_111604; ({ const Value t277012[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t277011, NM(341), SITE(184254), t277012, uint32_t(4)); }); });
(void)({ const Value t277013 = p3_111604; ({ const Value t277014[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5846, Value(0.0135)}; invoke(t277013, NM(196), SITE(184255), t277014, uint32_t(7)); }); });
(void)({ const Value t277015 = p3_111604; ({ const Value t277016[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17452), Value(0.009)}; invoke(t277015, NM(196), SITE(184256), t277016, uint32_t(7)); }); });
(void)({ const Value t277017 = p3_111604; ({ const Value t277018[] = {TX(17453), ({ const Value t277019 = p3_111604; ({ const Value t277020[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17327)}), listed({Value(0.4), TX(17454)}), listed({Value(1.0), TX(17455)})}; invoke(t277019, NM(266), SITE(184257), t277020, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t277017, NM(248), SITE(184258), t277018, uint32_t(4)); }); });
(void)({ const Value t277021 = p3_111604; ({ const Value t277022[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17456), G.INK20_5846, Value(0.0014)}; invoke(t277021, NM(247), SITE(184259), t277022, uint32_t(7)); }); });
(void)({ const Value t277023 = p3_111604; ({ const Value t277024[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17331), Value(0.0)}; invoke(t277023, NM(247), SITE(184260), t277024, uint32_t(6)); }); });
return undefined;
}
// function 175645
Value w21221(const Call& c) { (void)c;     Value p2_112250 = c[0]; 
(void)({ const Value t278531 = p2_112250; ({ const Value t278532[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(872), {Value(1.0), Value(1.0)})}; invoke(t278531, NM(1072), SITE(184952), t278532, uint32_t(5)); }); });
(void)({ const Value t278533 = p2_112250; ({ const Value t278534[] = {TX(17630), Value(0.0), Value(0.36), Value(0.1), TX(1723)}; invoke(t278533, NM(153), SITE(184953), t278534, uint32_t(5)); }); });
return undefined;
}
// live 175650
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value p_112251 = c[0]; Value t_112252 = c[1]; 
(void)({ const Value t278535 = p_112251; ({ const Value t278536[] = {Value(0.55), Value(0.02), Value(function(w21223, "", 1, {}, 2))}; invoke(t278535, NM(458), SITE(184954), t278536, uint32_t(3)); }); });
Value u_112253 = ({ const Value t278537[] = {t_112252, Value(3.9), Value(4.9)}; call(G.st3_5825, undefined, t278537, uint32_t(3)); }); double x_112254 = 3.35;
(void)({ const Value t278538 = p_112251; ({ const Value t278539[] = {Value(x_112254), Value(0.02), Value(function(w21224, "", 1, {u_112253}, 2))}; invoke(t278538, NM(458), SITE(184955), t278539, uint32_t(3)); }); });
(void)({ const Value t278540[] = {p_112251, t_112252, TX(17631), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_112252, Value(1.5), 0) ? made(SHAPE(1346), {Value((-1.0)), TX(1273)}) : made(SHAPE(2834), {Value((-1.0)), made(SHAPE(1455), {listed({({ const Value t278541[] = {Value(0.3), Value(0.2), u_112253}; call(G.mix38_5870, undefined, t278541, uint32_t(3)); }), ({ Value t278543 = ({ const Value t278542[] = {Value((-0.5)), Value((-0.56)), u_112253}; call(G.mix38_5870, undefined, t278542, uint32_t(3)); }); add(t278543, Value((less(t_112252, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t278544[] = {Value(0.3), Value((-0.02)), u_112253}; call(G.mix38_5870, undefined, t278544, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_5879, undefined, t278540, uint32_t(5)); });
return undefined;
}
// function 175693
Value w21233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112269 = c[0]; 
(void)({ const Value t278613 = p2_112269; ({ const Value t278614[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t278613, NM(341), SITE(184978), t278614, uint32_t(3)); }); });
(void)({ const Value t278615 = p2_112269; ({ const Value t278616[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1765), Value(0.035)}; invoke(t278615, NM(204), SITE(184979), t278616, uint32_t(3)); }); });
(void)({ const Value t278617 = p2_112269; ({ const Value t278618[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1765)}; invoke(t278617, NM(158), SITE(184980), t278618, uint32_t(5)); }); });
(void)({ const Value t278619 = p2_112269; ({ const Value t278620[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16758), G.INK21_5868, Value(0.02)}; invoke(t278619, NM(158), SITE(184981), t278620, uint32_t(7)); }); });
return undefined;
}
// at15 176151
Value w21312(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_112483 = c.fn->held_()[0];  Value f3_112485 = c[0]; 
return ({ const Value t279255 = p_112483; ({ const Value t279256[] = {Value(0.0), get(self, NM(257), SITE(185306)), f3_112485}; invoke(t279255, NM(54), SITE(185307), t279256, uint32_t(3)); }); });
}
// function 176580
Value w21349(const Call& c) { (void)c;     Value p2_112663 = c[0]; 
(void)({ const Value t279527 = p2_112663; ({ const Value t279528[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17786), Value(0.02)}; invoke(t279527, NM(204), SITE(185424), t279528, uint32_t(3)); }); });
for (Walk t279529(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t279529.next();) { const Value t279530 = listOf(t279529.now()); Value x_112664 = element(t279530, 0.0); Value y_112665 = element(t279530, 1.0); Value d_112666 = element(t279530, 2.0);
(void)({ const Value t279531 = p2_112663; ({ const Value t279532[] = {listed({listed({x_112664, y_112665}), listed({add(x_112664, Value((num(d_112666) * 0.11))), add(y_112665, Value(0.05))}), listed({add(x_112664, Value((num(d_112666) * 0.05))), add(y_112665, Value(0.01))}), listed({add(x_112664, Value((num(d_112666) * 0.1))), Value((num(y_112665) - 0.01))})}), TX(17787)}; invoke(t279531, NM(254), SITE(185425), t279532, uint32_t(2)); }); });
}
(void)({ const Value t279533 = p2_112663; ({ const Value t279534[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17787)}; invoke(t279533, NM(143), SITE(185426), t279534, uint32_t(4)); }); });
(void)({ const Value t279535 = p2_112663; ({ const Value t279536[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17788)}; invoke(t279535, NM(254), SITE(185427), t279536, uint32_t(2)); }); });
return undefined;
}
// back 177369
Value w21488(const Call& c) { Globals& G = *now_; (void)c;     Value p_113011 = c[0]; Value w_113012 = c[1]; Value h4_113013 = c[2]; Value q2_113014 = c[3]; 
(void)({ const Value t280655[] = {p_113011, Value((-0.1)), add(w_113012, Value(0.2)), add(h4_113013, Value(0.2)), TX(17214)}; call(G.block6_5890, undefined, t280655, uint32_t(5)); });
(void)({ const Value t280656 = p_113011; ({ const Value t280657[] = {Value((-0.1)), Value((-2.0)), add(w_113012, Value(0.2)), Value(2.0), ({ const Value t280658 = p_113011; ({ const Value t280659[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18000)}), listed({Value(1.0), TX(18001)})}; invoke(t280658, NM(266), SITE(185932), t280659, uint32_t(6)); }); }), Value(0.0)}; invoke(t280656, NM(158), SITE(185933), t280657, uint32_t(6)); }); });
(void)({ const Value t280660 = p_113011; ({ const Value t280661[] = {Value(2.35), Value(1.35), Value(function(w21489, "", 1, {}, 2))}; invoke(t280660, NM(458), SITE(185934), t280661, uint32_t(3)); }); });
(void)({ const Value t280662 = p_113011; ({ const Value t280663[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t280664 = p_113011; ({ const Value t280665[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17972)}), listed({Value(1.0), TX(17971)})}; invoke(t280664, NM(266), SITE(185935), t280665, uint32_t(6)); }); }), TX(17789), Value(0.0), Value(0.06)}; invoke(t280662, NM(158), SITE(185936), t280663, uint32_t(8)); }); });
(void)({ const Value t280666 = p_113011; ({ const Value t280667[] = {Value(0.22), Value(0.0), Value(function(w21490, "", 1, {}, 2))}; invoke(t280666, NM(458), SITE(185937), t280667, uint32_t(3)); }); });
if (truthy(get(q2_113014, NM(994), SITE(185938)))) {
(void)({ const Value t280668[] = {p_113011, get(q2_113014, NM(994), SITE(185939)), Value(4.4), Value(1.0)}; call(G.auto_5882, undefined, t280668, uint32_t(4)); });
}
return undefined;
}
// paper 177907
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113283 = c[0]; 
return ({ const Value t281357[] = {Value(0.5), Value(0.0), Value(function(w21582, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_113283, NM(1063), SITE(186259)), TX(1558)) ? listed({listed({Value(0.3), TX(1016), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1016), Value((-10.0)), Value(0.5)})})), Value(function(w21584, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281357, uint32_t(4)); });
}
// function 178558
Value w21722(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113728 = c[0]; 
(void)({ const Value t282411 = p2_113728; ({ const Value t282412[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1747), Value(0.005)}; invoke(t282411, NM(143), SITE(186757), t282412, uint32_t(6)); }); });
(void)({ const Value t282413 = p2_113728; ({ const Value t282414[] = {Value(0.0), Value((-0.04)), Value(function(w21723, "", 1, {}, 2)), Value(0.25)}; invoke(t282413, NM(458), SITE(186758), t282414, uint32_t(4)); }); });
(void)({ const Value t282415 = p2_113728; ({ const Value t282416[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17515), Value(0.005)}; invoke(t282415, NM(204), SITE(186759), t282416, uint32_t(3)); }); });
(void)({ const Value t282417 = p2_113728; ({ const Value t282418[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18124), G.INK22_5923, Value(0.006), Value(0.002)}; invoke(t282417, NM(158), SITE(186760), t282418, uint32_t(8)); }); });
(void)({ const Value t282419 = p2_113728; ({ const Value t282420[] = {TX(4667), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17804)}; invoke(t282419, NM(153), SITE(186761), t282420, uint32_t(5)); }); });
return undefined;
}
// closed 179084
Value w21805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t283141 = self; ({ const Value t283142[] = {TX(2964)}; invoke(t283141, NM(4151), SITE(187480), t283142, uint32_t(1)); }); });
return undefined;
}
// function 179500
Value w21874(const Call& c) { Globals& G = *now_; (void)c;     const Value t283815 = listOf(c[0]); Value a2_114048 = element(t283815, 0.0); Value b_114049 = element(t283815, 1.0); 
return glue({TX(14482), ({ const Value t283816[] = {a2_114048}; call(G.h3_5999, undefined, t283816, uint32_t(1)); }), TX(13988), ({ const Value t283817[] = {b_114049}; call(G.h3_5999, undefined, t283817, uint32_t(1)); }), TX(18405)});
}
// function 179515
Value w21885(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_114065 = c.fn->held_()[0];  Value g_114075 = c[0]; 
return glue({TX(18431), get(get(now4_114065, NM(2235), SITE(188429)), NM(50), SITE(188430)), TX(18284), ({ const Value t283980[] = {get(g_114075, NM(82), SITE(188431))}; call(G.h3_5999, undefined, t283980, uint32_t(1)); }), TX(18432)});
}
// function 179654
Value w21956(const Call& c) { Globals& G = *now_; (void)c;     Value x_114234 = c[0]; 
return glue({TX(2780), ({ const Value t284398[] = {x_114234}; call(G.h3_5999, undefined, t284398, uint32_t(1)); }), TX(2722)});
}
// function 180991
Value w22108(const Call& c) { (void)c;     Value r_114474 = c[0]; 
return ({ const Value t285519 = r_114474; invoke(t285519, NM(1252), SITE(189930), nullptr, uint32_t(0)); });
}
// function 181256
Value w22171(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_114510 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_114508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_114509 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114512 = c[0]; 
if (((({ Value t285754 = ({ const Value t285753[] = {e_114512}; call(G.fingerTime_46, undefined, t285753, uint32_t(1)); }); (num(t285754) - num(t0_114510->v)); }) < 300.0) && (({ double t285757 = ({ Value t285755 = get(e_114512, NM(2420), SITE(190134)); (num(t285755) - num(x02_114508->v)); }); Jhypot(t285757, ({ Value t285756 = get(e_114512, NM(2421), SITE(190135)); (num(t285756) - num(y02_114509->v)); })); }) < 8.0))) {
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// sideWant 181531
Value w22203(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6039, NM(585), SITE(190310)), NM(115), SITE(190311));
}
// driver 181674
Value w22263(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18824), ({ const Value t286189 = ({ const Value t286187 = ({ const Value t286186 = G.drivers_4780; invoke(t286186, NM(75), SITE(190525), nullptr, uint32_t(0)); }); ({ const Value t286188[] = {Value(function(w22264, "", 1, {}, 2))}; invoke(t286187, NM(16), SITE(190526), t286188, uint32_t(1)); }); }); ({ const Value t286190[] = {TX(2)}; invoke(t286189, NM(17), SITE(190527), t286190, uint32_t(1)); }); }), TX(18825), (truthy(({ const Value t286193 = regex(TX(18828), ""); ({ const Value t286194[] = {get(get(G.drivers_4780, NM(577), SITE(190532)), NM(65), SITE(190533))}; invoke(t286193, NM(231), SITE(190534), t286194, uint32_t(1)); }); })) ? glue({TX(18826), ({ const Value t286191[] = {get(get(G.drivers_4780, NM(577), SITE(190528)), NM(65), SITE(190529))}; call(G.esc2_6277, undefined, t286191, uint32_t(1)); }), TX(18309)}) : glue({TX(18827), ({ const Value t286192[] = {get(get(G.drivers_4780, NM(577), SITE(190530)), NM(65), SITE(190531))}; call(G.esc2_6277, undefined, t286192, uint32_t(1)); }), TX(18309)})), TX(18829), (less(lengthOf(({ const Value t286195 = G.drivers_4780; invoke(t286195, NM(75), SITE(190535), nullptr, uint32_t(0)); }), SITE(190536)), Value(1.0), 1) ? glue({TX(18830), (truthy(G.sureD_6318) ? TX(18831) : TX(18832)), TX(4908)}) : TX(2)), TX(18833), (truthy(get(G.S36_6039, NM(1847), SITE(190537))) ? TX(2) : glue({TX(18834), (truthy(G.sure2_6317) ? TX(18835) : TX(18836)), TX(18837)}))});
}
// function 182042
Value w22374(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287027 = G.pa_6021; ({ const Value t287028[] = {Value(2.0), TX(18617)}; invoke(t287027, NM(1108), SITE(191215), t287028, uint32_t(2)); }); });
}
// function 182071
Value w22376(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114781 = c.fn->held_()[0];  Value t_114797 = c[0]; 
if (truthy(({ const Value t287029 = G.drivers_4780; ({ const Value t287030[] = {t_114797}; invoke(t287029, NM(4192), SITE(191216), t287030, uint32_t(1)); }); }))) {
(void)({ const Value t287031 = global(NM(2651), SITE(191217)); invoke(t287031, NM(4170), SITE(191218), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t287032 = TX(19174); set(b_114781, NM(84), t287032, SITE(191219)); t287032; });
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f61, "flow.js:8 stream"},
{(const void*)w84, "shadows.js:40 function"},
{(const void*)f159, "germanykit.js:26 l"},
{(const void*)w167, "germanykit.js:34 tree"},
{(const void*)f331, "road.js:71 level_"},
{(const void*)w381, "road.js:163 function"},
{(const void*)f387, "road.js:166 set8"},
{(const void*)w402, "road.js:27 function"},
{(const void*)f429, "road.js:50 ok2"}, {(const void*)w429, "road.js:50 ok2"},
{(const void*)f500, "loads.js:46 V5"},
{(const void*)w552, "carpipes.js:24 function"},
{(const void*)w566, "carart.js:1189 function"},
{(const void*)f574, "carart.js:1217 windows"},
{(const void*)f602, "carart.js:1287 at15"},
{(const void*)f690, "roadfine.js:12 houses"},
{(const void*)w764, "figure.js:146 function"},
{(const void*)f795, "figure.js:200 rect"},
{(const void*)w811, "figure.js:207 banana"},
{(const void*)w841, "figure.js:211 cane"},
{(const void*)w952, "wildkin.js:21 eye"},
{(const void*)w1028, "stationroom.js:92 function"},
{(const void*)f1116, "restplace.js:41 warm16"}, {(const void*)w1116, "restplace.js:41 warm16"},
{(const void*)w1120, "restplace.js:43 function"},
{(const void*)w1125, "restplace.js:47 function"},
{(const void*)w1130, "restplace.js:52 function"},
{(const void*)w1146, "restplace.js:82 function"},
{(const void*)w1276, "stationlocal.js:125 function"},
{(const void*)w1477, "stationwild.js:61 function"},
{(const void*)g1487, "stationwild.js:63 function"}, {(const void*)w1487, "stationwild.js:63 function"},
{(const void*)g1545, "stationrest.js:62 function"}, {(const void*)w1545, "stationrest.js:62 function"},
{(const void*)f1586, "stationmoonrest.js:13 wc2"},
{(const void*)g1670, "stationmoon.js:19 function"}, {(const void*)w1670, "stationmoon.js:19 function"},
{(const void*)f1727, "stationway.js:27 round4"},
{(const void*)w1804, "cloudpaint.js:202 tint3"},
{(const void*)f1809, "skylight.js:26 mean"},
{(const void*)f1862, "weatherview.js:24 weatherOn"},
{(const void*)f1883, "outside.js:15 drawOut"},
{(const void*)f1936, "roadpaint.js:16 col"},
{(const void*)w1984, "roadpaint.js:69 function"},
{(const void*)f2046, "light.js:105 col"},
{(const void*)f2218, "roadview.js:526 box_"}, {(const void*)w2218, "roadview.js:526 box_"},
{(const void*)w2346, "roadview.js:803 function"},
{(const void*)f2355, "roadview.js:822 H6"},
{(const void*)f2378, "roadview.js:203 near32"},
{(const void*)w2471, "roadview.js:775 function"},
{(const void*)f2508, "roadview.js:897 no"},
{(const void*)f2785, "africaview.js:97 r"}, {(const void*)w2785, "africaview.js:97 r"},
{(const void*)f2862, "asiaview.js:104 r"},
{(const void*)w2947, "asiaplaces.js:59 function"},
{(const void*)w2998, "africaplaces.js:52 function"},
{(const void*)f3010, "africaplaces.js:89 coralhouse"}, {(const void*)w3010, "africaplaces.js:89 coralhouse"},
{(const void*)f3160, "moonlock.js:54 since2"},
{(const void*)f3194, "mooncity.js:29 towers"},
{(const void*)f3294, "mooncity.js:142 belt"},
{(const void*)w3343, "mooncity.js:199 function"},
{(const void*)f3353, "mooncity.js:212 cut3"},
{(const void*)w3430, "moonlockview.js:89 function"},
{(const void*)w3449, "moonlockview.js:121 paint"},
{(const void*)f3569, "japantokyo.js:46 plan3"},
{(const void*)w3597, "japantokyo.js:101 function"},
{(const void*)f3643, "japantokyo.js:174 top3"},
{(const void*)f3797, "stamps.js:71 leaf4"},
{(const void*)w3818, "coarse.js:51 function"},
{(const void*)f3821, "coarse.js:56 vines2"},
{(const void*)f3888, "bridges.js:12 Q6"},
{(const void*)w3919, "earth.js:39 function"},
{(const void*)w3982, "earth.js:88 function"},
{(const void*)f4002, "earth.js:117 N35"},
{(const void*)w4278, "form3.js:69 function"},
{(const void*)w4397, "form3.js:199 function"},
{(const void*)w4687, "skin.js:22 function"},
{(const void*)f4756, "solid.js:47 soft9"},
{(const void*)f4800, "solid.js:73 X_"}, {(const void*)w4800, "solid.js:73 X_"},
{(const void*)f4817, "solid.js:78 edge5"}, {(const void*)w4817, "solid.js:78 edge5"},
{(const void*)w4820, "solid.js:78 function"},
{(const void*)f4907, "traffic.js:26 at15"},
{(const void*)w4909, "traffic.js:27 function"},
{(const void*)f5027, "rear.js:49 up6"},
{(const void*)w5054, "fork.js:14 function"},
{(const void*)f5071, "scene.js:236 cog"},
{(const void*)w5083, "crash.js:135 pane9"},
{(const void*)f5100, "order.js:10 fun"}, {(const void*)w5100, "order.js:10 fun"},
{(const void*)f5158, "hello.js:9 moment"},
{(const void*)w5172, "builder.js:31 function"},
{(const void*)f5212, "builder.js:14 things21"},
{(const void*)w5261, "builder.js:57 idle"},
{(const void*)f5391, "career.js:412 whoSells"},
{(const void*)w5454, "career.js:717 function"},
{(const void*)f5517, "career.js:885 winter2"},
{(const void*)w5523, "career.js:886 function"},
{(const void*)w5671, "shopmarta.js:21 function"},
{(const void*)f5680, "shopway.js:9 aim"},
{(const void*)w5759, "shopollie.js:91 function"},
{(const void*)w6074, "shopshed.js:285 view"},
{(const void*)w6399, "main.js:186 function"},
{(const void*)f6416, "main.js:339 setLevel"}, {(const void*)w6416, "main.js:339 setLevel"},
{(const void*)w6453, "main.js:700 function"},
{(const void*)w6611, "draw.js:248 function"},
{(const void*)w6724, "dials2.js:100 live"},
{(const void*)w6806, "dials2.js:323 function"},
{(const void*)w6863, "dials2.js:449 live"},
{(const void*)w6908, "dials.js:85 function"},
{(const void*)w6926, "dials.js:117 function"},
{(const void*)f7027, "dials.js:317 rnd5"},
{(const void*)w7059, "dials.js:382 pos"},
{(const void*)w7078, "dials.js:407 pos"},
{(const void*)w7432, "motion.js:95 open"},
{(const void*)w7448, "shelter.js:16 within"},
{(const void*)w7557, "form.js:38 lineTo"},
{(const void*)w7577, "form.js:46 fillRect"},
{(const void*)w7606, "waterface.js:29 still3"},
{(const void*)w7630, "germanyview.js:75 westerlight"},
{(const void*)w7647, "germanyview.js:89 r"},
{(const void*)w7833, "germanystation.js:63 function"},
{(const void*)w7842, "germanystation.js:73 function"},
{(const void*)w7875, "alpsview.js:40 alphut"},
{(const void*)f7917, "alpsview.js:85 rim4"},
{(const void*)w7961, "alpsview.js:157 maypole"},
{(const void*)w7967, "alpsview.js:163 cairn"},
{(const void*)w8045, "germanysights.js:133 logistics"},
{(const void*)w8167, "germanyregions.js:33 species"},
{(const void*)w8255, "europe.js:23 birch"},
{(const void*)w8293, "roadlean.js:12 curve"},
{(const void*)w8315, "loads.js:25 bars"},
{(const void*)w8338, "carlines.js:69 lineTo"},
{(const void*)w8497, "roadcars.js:84 sledge"},
{(const void*)w8634, "roadknown.js:9 function"},
{(const void*)w8833, "figure.js:6 mid2"},
{(const void*)w8855, "figure.js:32 backache"},
{(const void*)w8925, "figure.js:103 catch"},
{(const void*)w8941, "figure.js:119 skate"},
{(const void*)w8987, "wildkin.js:6 P6"},
{(const void*)f9059, "roadside.js:85 h4"},
{(const void*)w9062, "roadside.js:87 function"},
{(const void*)w9087, "roadyard.js:60 step"},
{(const void*)w9172, "stationkinds.js:129 function"},
{(const void*)w9188, "roadstop.js:74 function"},
{(const void*)w9206, "roadstop.js:121 others"},
{(const void*)w9241, "roadstop.js:184 merge"},
{(const void*)g9324, "stationplays.js:76 function"}, {(const void*)w9324, "stationplays.js:76 function"},
{(const void*)w9339, "stationplays.js:87 function"},
{(const void*)g9387, "stationplays.js:112 function"}, {(const void*)w9387, "stationplays.js:112 function"},
{(const void*)w9448, "stationlife.js:72 place"},
{(const void*)w9567, "stationlife.js:213 function"},
{(const void*)w9901, "roadage.js:171 hole"},
{(const void*)w9954, "cloudpaint.js:165 ac"},
{(const void*)w9972, "leaf.js:5 wipe"},
{(const void*)w10019, "weather.js:84 function"},
{(const void*)w10109, "wild.js:91 function"},
{(const void*)w10114, "wild.js:96 function"},
{(const void*)w10116, "wild.js:102 dress"},
{(const void*)w10218, "shopthings.js:22 in"},
{(const void*)w10302, "shopthings.js:131 mouse"},
{(const void*)w10326, "shopwrecks.js:8 function"},
{(const void*)w10375, "outside.js:11 pipesOf2"},
{(const void*)w10386, "roaddust.js:16 constructor"},
{(const void*)w10414, "roadpaint.js:14 baseOf"},
{(const void*)w10445, "light.js:154 window_"},
{(const void*)w10475, "roadview.js:60 gorgeAt"},
{(const void*)w10558, "alpssights.js:25 scree"},
{(const void*)w10568, "alpssights.js:42 function"},
{(const void*)w10939, "nevadaview.js:263 skull"},
{(const void*)w11041, "nevadaland.js:102 function"},
{(const void*)w11042, "nevadaland.js:103 floors"},
{(const void*)w11063, "nevadaland.js:151 signName"},
{(const void*)w11222, "nevadasights.js:115 lakesail"},
{(const void*)f11256, "nevadasights.js:155 bale"},
{(const void*)w11292, "nevadalittles.js:24 rockOf"},
{(const void*)w11347, "nevadalittles.js:101 schoolkids"},
{(const void*)w11428, "nevadacity.js:8 function"},
{(const void*)w11429, "nevadacity.js:10 wash3"},
{(const void*)w11609, "africalittles.js:38 ostriches"},
{(const void*)w11758, "africaview.js:69 function"},
{(const void*)f11783, "africaview.js:162 mat5"},
{(const void*)w11833, "africamarket.js:19 plastic"},
{(const void*)w11979, "asiaview.js:235 function"},
{(const void*)w12021, "asiaview.js:313 noodles"},
{(const void*)w12053, "asiaview.js:367 fishdry"},
{(const void*)w12225, "africaplaces.js:134 painttowers"},
{(const void*)w12256, "africaplaces.js:164 function"},
{(const void*)w12261, "africaplaces.js:170 dhows"},
{(const void*)w12262, "africaplaces.js:172 dhowyard"},
{(const void*)w12287, "africaplaces.js:203 penguins"},
{(const void*)w12318, "africa.js:8 function"},
{(const void*)w12320, "africa.js:9 night4"},
{(const void*)w12432, "asiabazaar.js:55 function"},
{(const void*)w12521, "floridaview.js:22 slashpine"},
{(const void*)w12607, "floridaview.js:205 function"},
{(const void*)w12730, "floridaplaces.js:45 function"},
{(const void*)w12802, "floridaplaces.js:209 function"},
{(const void*)w12806, "floridaplaces.js:211 function"},
{(const void*)w12935, "florida.js:40 species"},
{(const void*)w13050, "moonstamp.js:56 terrace"},
{(const void*)w13077, "moontown.js:9 charOf"},
{(const void*)w13111, "moontown.js:54 stall"},
{(const void*)w13385, "dreamview.js:95 matOf"},
{(const void*)w13410, "dreamview.js:122 function"},
{(const void*)f13560, "japantokyo.js:22 y"},
{(const void*)w13617, "japansights.js:9 park3"},
{(const void*)w13657, "japanplaces.js:41 waterfall"},
{(const void*)w13680, "japanplaces.js:66 trawlers"},
{(const void*)w13694, "japanplaces.js:79 steamfield"},
{(const void*)f13723, "japanlittles.js:18 rgbOf"},
{(const void*)w13780, "japanlittles.js:84 salarymen"},
{(const void*)f13867, "japancars.js:44 yen"},
{(const void*)w14001, "coarse.js:6 mixc5"},
{(const void*)f14058, "roofs.js:37 at15"},
{(const void*)w14062, "roofs.js:41 function"},
{(const void*)w14104, "roofs.js:141 wordFor"},
{(const void*)w14165, "portal.js:7 near10"},
{(const void*)w14194, "sites.js:35 man"},
{(const void*)w14224, "sites.js:72 bike"},
{(const void*)w14585, "moon.js:155 function"},
{(const void*)w14596, "moon.js:158 molten"},
{(const void*)w14798, "loose.js:64 fly"},
{(const void*)w14846, "scene.js:20 function"},
{(const void*)w14872, "scene.js:54 right"},
{(const void*)w14911, "scene.js:132 function"},
{(const void*)w14924, "scene.js:158 whole"},
{(const void*)f14953, "scene.js:185 freeOf"},
{(const void*)w15055, "scene.js:280 function"},
{(const void*)w15090, "scene.js:311 over"},
{(const void*)w15097, "scene.js:326 tops2"},
{(const void*)w15117, "scene.js:353 stamp"},
{(const void*)w15161, "scene.js:415 rise"},
{(const void*)w15236, "pen.js:26 line"},
{(const void*)w15259, "skin.js:6 soft8"},
{(const void*)w15260, "skin.js:6 blur2"},
{(const void*)w15330, "traffic.js:128 face"},
{(const void*)w15341, "traffic.js:141 back"},
{(const void*)w15423, "traffic.js:289 function"},
{(const void*)w15460, "traffic.js:362 nose"},
{(const void*)w15508, "traffic.js:464 face"},
{(const void*)w15521, "traffic.js:470 nose"},
{(const void*)w15585, "traffic.js:596 first"},
{(const void*)w15606, "traffic.js:629 moonface"},
{(const void*)w15688, "eight.js:224 rear"},
{(const void*)w15712, "eight.js:494 dash"},
{(const void*)w15723, "eight.js:606 front"},
{(const void*)w15787, "young.js:214 rear"},
{(const void*)w15858, "street.js:15 pane7"},
{(const void*)w15896, "street.js:357 dash"},
{(const void*)w15990, "icons.js:642 dash"},
{(const void*)w16060, "cars3.js:459 function"},
{(const void*)w16068, "cars2.js:103 front"},
{(const void*)w16093, "cars2.js:326 draw"},
{(const void*)w16097, "cars2.js:373 dash"},
{(const void*)w16148, "hoods.js:27 jets"},
{(const void*)w16225, "out.js:17 weld"},
{(const void*)w16248, "out.js:36 at10"},
{(const void*)f16378, "moonview.js:23 face5"},
{(const void*)w16597, "view.js:90 bodies"},
{(const void*)w16713, "street.js:29 door"},
{(const void*)w16800, "cab.js:26 lights"},
{(const void*)w16815, "cab.js:56 function"},
{(const void*)w16824, "cab.js:72 function"},
{(const void*)w16943, "scene.js:290 place"},
{(const void*)w16965, "scene.js:385 function"},
{(const void*)f17014, "scene.js:603 T5"}, {(const void*)w17014, "scene.js:603 T5"},
{(const void*)w17103, "ride.js:11 wants"},
{(const void*)w17125, "ride.js:53 brow"},
{(const void*)w17177, "strip.js:94 map"},
{(const void*)w17183, "strip.js:109 hear"},
{(const void*)w17263, "garage.js:57 function"},
{(const void*)w17287, "garage.js:91 frame"},
{(const void*)w17371, "crowd.js:249 function"},
{(const void*)w17437, "surroundlife.js:35 function"},
{(const void*)w17447, "surroundlife.js:46 function"},
{(const void*)w17513, "surroundlife.js:115 function"},
{(const void*)w17610, "surroundlife.js:208 function"},
{(const void*)w17626, "surroundlife.js:211 function"},
{(const void*)w17634, "surround.js:6 lim4"},
{(const void*)w17718, "surround.js:120 function"},
{(const void*)w17737, "surround.js:140 function"},
{(const void*)w17848, "surround.js:279 spread"},
{(const void*)w17889, "station.js:86 where"},
{(const void*)w17922, "station.js:145 function"},
{(const void*)w17956, "station.js:213 stop"},
{(const void*)w18011, "announcer.js:31 function"},
{(const void*)w18038, "announcer.js:65 function"},
{(const void*)w18213, "venue.js:54 at"},
{(const void*)w18263, "venue.js:128 function"},
{(const void*)w18292, "venue.js:164 flat11"},
{(const void*)w18407, "tour.js:116 function"},
{(const void*)w18409, "tour.js:117 function"},
{(const void*)w18415, "tour.js:136 arrow"},
{(const void*)f18420, "tour.js:144 m3"},
{(const void*)w18434, "tour.js:190 X"},
{(const void*)w18439, "tour.js:193 function"},
{(const void*)w18485, "tour.js:268 function"},
{(const void*)w18725, "story.js:212 none"},
{(const void*)w18751, "story.js:257 ask"},
{(const void*)w18780, "story.js:300 tease"},
{(const void*)w18785, "story.js:307 log"},
{(const void*)w18800, "story.js:334 act"},
{(const void*)w18811, "story.js:350 none"},
{(const void*)w18830, "story.js:377 lines"},
{(const void*)w18947, "career.js:118 worded"},
{(const void*)w18956, "career.js:170 cap3"},
{(const void*)w19023, "career.js:299 function"},
{(const void*)w19035, "career.js:315 advert"},
{(const void*)w19254, "career.js:622 enter"},
{(const void*)w19311, "career.js:736 fieldOf"},
{(const void*)w19320, "career.js:879 NOTYOURS"},
{(const void*)f19380, "career.js:993 d"},
{(const void*)w19414, "career.js:1007 function"},
{(const void*)w19468, "career.js:1043 function"},
{(const void*)w19477, "career.js:1047 function"},
{(const void*)w19717, "shopollie.js:1 lathe"},
{(const void*)w19774, "shopollie.js:84 lift4"},
{(const void*)w19792, "shopollie.js:103 function"},
{(const void*)w19843, "shopollie.js:174 rings2"},
{(const void*)w19853, "shopollie.js:179 function"},
{(const void*)w19947, "shopdrive.js:27 function"},
{(const void*)w19976, "shopdrive.js:70 state2"},
{(const void*)f20015, "shophome.js:77 dim15"},
{(const void*)w20039, "shophome.js:94 function"},
{(const void*)w20044, "shophome.js:95 function"},
{(const void*)w20152, "shopshed.js:58 function"},
{(const void*)w20183, "shopshed.js:101 screen4"},
{(const void*)w20227, "shopshed.js:161 function"},
{(const void*)w20239, "shopshed.js:213 baked"},
{(const void*)w20276, "shopacts.js:170 mix"},
{(const void*)w20287, "shoplife.js:20 function"},
{(const void*)w20392, "shoplife.js:49 at"},
{(const void*)w20490, "shop.js:14 readable"},
{(const void*)w20508, "shop.js:33 function"},
{(const void*)w20543, "shop.js:67 layout"},
{(const void*)w20574, "shop.js:101 still"},
{(const void*)w20639, "shopview.js:51 leave"},
{(const void*)w20673, "shopdeal.js:55 function"},
{(const void*)f20842, "firstplaces.js:144 shop2"},
{(const void*)w20977, "tin.js:12 function"},
{(const void*)w20979, "tin.js:16 slipsOf"},
{(const void*)w21050, "lastweek.js:34 function"},
{(const void*)w21221, "weekcard.js:146 function"},
{(const void*)w21222, "weekcard.js:147 live"},
{(const void*)w21233, "weekcard.js:151 function"},
{(const void*)w21312, "weekcard.js:214 at15"},
{(const void*)w21349, "storyart.js:40 function"},
{(const void*)w21488, "storyart.js:131 back"},
{(const void*)w21581, "storyart.js:183 paper"},
{(const void*)w21722, "storyart.js:230 function"},
{(const void*)w21805, "careerview.js:71 closed"},
{(const void*)w21874, "careerview.js:165 function"},
{(const void*)w21885, "careerview.js:178 function"},
{(const void*)w21956, "careerview.js:251 function"},
{(const void*)w22108, "main.js:270 function"},
{(const void*)w22171, "main.js:301 function"},
{(const void*)w22203, "main.js:341 sideWant"},
{(const void*)w22263, "main.js:396 driver"},
{(const void*)w22374, "main.js:478 function"},
{(const void*)w22376, "main.js:482 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
