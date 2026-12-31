#include "game.hpp"
// tree 11369
Value w168(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8610 = num(c.fn->held_()[0]); const Value K_8602 = c.fn->held_()[1]; const Value c2_8605 = c.fn->held_()[2]; const Value X_8616 = c.fn->held_()[3]; const Value Y_8617 = c.fn->held_()[4]; const Value mat5_8615 = c.fn->held_()[5]; const Value col_8621 = c.fn->held_()[6]; const Value mixc17_8607 = c.fn->held_()[7]; const Value ink2_8614 = c.fn->held_()[8]; const Value L3_8608 = c.fn->held_()[9]; const Value css12_8606 = c.fn->held_()[10]; const Value x_8612 = c.fn->held_()[11]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_8611 = c.fn->held_()[13]; const double y_8613 = num(c.fn->held_()[14]);  Value a2_8789 = c[0]; Value b_8790 = c[1]; Value h4_8791 = c[2]; Value t1626 = c[3]; if (t1626.undef()) t1626 = TX(109); Value kind3_8792 = t1626; Value t1627 = c[4]; if (t1627.undef()) t1627 = Value(1.0); Value n3_8793 = t1627; 
Value was_8794 = ({ const Value t1628[] = {Value(true)}; call(G.still2_474, undefined, t1628, uint32_t(1)); }); Value s2_8795 = ({ const Value t1631 = ({ const bool t1630 = ((num(h4_8791) * m3_8610) > 40.0); !t1630 ? Value(t1630) : ({ Value t1629 = get(K_8602, NM(309), SITE(1055)); element(t1629, add(kind3_8792, TX(136))); }); }); truthy(t1631) ? t1631 : element(get(K_8602, NM(309), SITE(1056)), kind3_8792); }); bool leafless_8796 = (less(get(K_8602, NM(310), SITE(1057)), Value(0.5), 1) && !truthy(({ const Value t1632 = listed({TX(137), TX(138), TX(139), TX(115), TX(140), TX(141), TX(142)}); ({ const Value t1633[] = {kind3_8792}; invoke(t1632, NM(311), SITE(1058), t1633, uint32_t(1)); }); })));
if (leafless_8796) {
{
Value l_8799 = ({ Value t1634 = get(get(K_8602, NM(309), SITE(1059)), NM(310), SITE(1060)); element(t1634, Jmod(num(n3_8793), 6.0)); });
(void)({ const Value t1635 = c2_8605; invoke(t1635, NM(186), SITE(1061), nullptr, uint32_t(0)); });
for (Walk t1636(l_8799); t1636.next();) { const Value t1637 = listOf(t1636.now()); Value p_8800 = element(t1637, 0.0); Value q2_8801 = element(t1637, 1.0); Value e_8802 = element(t1637, 2.0); Value g_8803 = element(t1637, 3.0); Value deep4_8804 = element(t1637, 4.0);
if ((((num(h4_8791) * m3_8610) > 26.0) || less(deep4_8804, Value(1.0), 1))) {
{
(void)({ const Value t1638 = c2_8605; ({ const Value t1639[] = {f141(add(a2_8789, Value((num(p_8800) * num(h4_8791)))), x_8612, ox_8622, m3_8610, dir_8611), Value(f142(add(b_8790, Value((num(q2_8801) * num(h4_8791)))), y_8613, m3_8610))}; invoke(t1638, NM(193), SITE(1062), t1639, uint32_t(2)); }); });
(void)({ const Value t1640 = c2_8605; ({ const Value t1641[] = {f141(add(a2_8789, Value((num(e_8802) * num(h4_8791)))), x_8612, ox_8622, m3_8610, dir_8611), Value(f142(add(b_8790, Value((num(g_8803) * num(h4_8791)))), y_8613, m3_8610))}; invoke(t1640, NM(192), SITE(1063), t1641, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1643 = ({ const Value t1642[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_8615, undefined, t1642, uint32_t(1)); }); set(c2_8605, NM(185), t1643, SITE(1064)); t1643; });
(void)({ const Value t1645 = ({ const Value t1644[] = {Value(((num(h4_8791) * m3_8610) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_256, undefined, t1644, uint32_t(3)); }); set(c2_8605, NM(189), t1645, SITE(1065)); t1645; });
(void)({ const Value t1646 = c2_8605; invoke(t1646, NM(190), SITE(1066), nullptr, uint32_t(0)); });
(void)({ const Value t1647[] = {was_8794}; call(G.still2_474, undefined, t1647, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1648 = c2_8605; invoke(t1648, NM(186), SITE(1067), nullptr, uint32_t(0)); });
(void)({ const Value t1649[] = {c2_8605, f141(a2_8789, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8790, y_8613, m3_8610)), Value((num(h4_8791) * m3_8610)), element(s2_8795, Jmod(num(n3_8793), num(lengthOf(s2_8795, SITE(1068)))))}; call(G.grown_475, undefined, t1649, uint32_t(5)); });
(void)({ const Value t1650 = K_8602; ({ const Value t1651[] = {c2_8605, element(s2_8795, Jmod(num(n3_8793), num(lengthOf(s2_8795, SITE(1069))))), f141(a2_8789, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8790, y_8613, m3_8610)), Value((num(h4_8791) * m3_8610))}; invoke(t1650, NM(312), SITE(1070), t1651, uint32_t(5)); }); });
(void)({ const Value t1658 = f143(({ const Value t1652 = K_8602; ({ const Value t1653[] = {({ const Value t1654[] = {((equal(kind3_8792, TX(137)) || equal(kind3_8792, TX(139))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1655 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8792); truthy(t1655) ? t1655 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1657 = ({ double t1656 = (equal(kind3_8792, TX(141)) ? 0.0 : 1.0); (t1656 * num(get(K_8602, NM(314), SITE(1071)))); }); (t1657 * ((equal(kind3_8792, TX(137)) || equal(kind3_8792, TX(139))) ? 0.0 : 0.7)); }))}; call(mixc17_8607, undefined, t1654, uint32_t(3)); }), Value(0.45)}; invoke(t1652, NM(315), SITE(1072), t1653, uint32_t(2)); }); }), mat5_8615); set(c2_8605, NM(27), t1658, SITE(1073)); t1658; });
(void)({ const Value t1659 = c2_8605; invoke(t1659, NM(188), SITE(1074), nullptr, uint32_t(0)); });
(void)({ const Value t1660 = ink2_8614; set(c2_8605, NM(185), t1660, SITE(1075)); t1660; });
(void)({ const double t1661 = 0.7; set(c2_8605, NM(189), Value(t1661), SITE(1076)); t1661; });
(void)({ const Value t1662 = c2_8605; invoke(t1662, NM(35), SITE(1077), nullptr, uint32_t(0)); });
(void)({ const Value t1663 = c2_8605; const Value t1665 = get(t1663, NM(30), SITE(1078)); const double t1666 = (num(t1665) * 0.5); set(t1663, NM(30), Value(t1666), SITE(1079)); t1666; });
(void)({ const Value t1667 = c2_8605; invoke(t1667, NM(190), SITE(1080), nullptr, uint32_t(0)); });
(void)({ const Value t1668 = c2_8605; invoke(t1668, NM(40), SITE(1081), nullptr, uint32_t(0)); });
double T6_8797 = (num(h4_8791) * m3_8610); Value w_8798 = ({ const bool t1670 = (T6_8797 > 28.0); !t1670 ? Value(t1670) : ({ const Value t1669[] = {kind3_8792, element(s2_8795, Jmod(num(n3_8793), num(lengthOf(s2_8795, SITE(1082)))))}; call(G.workOf_461, undefined, t1669, uint32_t(2)); }); });
if (truthy(w_8798)) {
{
double k_8805 = (less(get(L3_8608, NM(123), SITE(1083)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8806 = ({ Value t1672 = ({ const Value t1671[] = {Value(((T6_8797 - 28.0) / 22.0))}; call(G.clamp4_256, undefined, t1671, uint32_t(1)); }); (num(t1672) * (0.28 + (0.72 * num(get(L3_8608, NM(298), SITE(1084)))))); }); Value sun_8807 = ({ const Value t1673[] = {Value((0.45 + (0.55 * ({ Value t1675 = get(L3_8608, NM(297), SITE(1085)); Jmax(num(t1675), ({ const double t1674 = (0.7 * num(get(L3_8608, NM(316), SITE(1086)))); truthy(t1674) ? t1674 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t1673, uint32_t(1)); });
(void)({ Value t1676 = get(w_8798, NM(230), SITE(1087)); f169(t1676, G.BLACK2_480, (0.2 * A3_8806), c2_8605, X_8616, a2_8789, T6_8797, Y_8617, b_8790, css12_8606, x_8612, ox_8622, m3_8610, dir_8611, y_8613); });
(void)({ Value t1677 = element(get(w_8798, NM(231), SITE(1088)), k_8805); Value t1678 = listed({Value(224.0), Value(226.0), Value(150.0)}); f169(t1677, t1678, ((0.13 * A3_8806) * num(sun_8807)), c2_8605, X_8616, a2_8789, T6_8797, Y_8617, b_8790, css12_8606, x_8612, ox_8622, m3_8610, dir_8611, y_8613); });
if ((T6_8797 > 72.0)) {
(void)({ Value t1679 = element(get(w_8798, NM(232), SITE(1089)), k_8805); Value t1680 = listed({Value(224.0), Value(226.0), Value(150.0)}); f169(t1679, t1680, ((0.15 * A3_8806) * num(sun_8807)), c2_8605, X_8616, a2_8789, T6_8797, Y_8617, b_8790, css12_8606, x_8612, ox_8622, m3_8610, dir_8611, y_8613); });
}
if ((T6_8797 > 62.0)) {
(void)({ Value t1681 = get(w_8798, NM(234), SITE(1090)); f169(t1681, G.BLACK2_480, (0.4 * A3_8806), c2_8605, X_8616, a2_8789, T6_8797, Y_8617, b_8790, css12_8606, x_8612, ox_8622, m3_8610, dir_8611, y_8613); });
}
}
}
if ((equal(kind3_8792, TX(109)) && (T6_8797 > 34.0))) {
{
(void)({ const Value t1683 = ({ const Value t1682[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_8615, undefined, t1682, uint32_t(1)); }); set(c2_8605, NM(27), t1683, SITE(1091)); t1683; });
(void)({ const Value t1684 = c2_8605; ({ const Value t1685[] = {Value((num(f141(a2_8789, x_8612, ox_8622, m3_8610, dir_8611)) - (0.016 * T6_8797))), Value((f142(b_8790, y_8613, m3_8610) - (0.24 * T6_8797))), Value((0.032 * T6_8797)), Value((0.24 * T6_8797))}; invoke(t1684, NM(46), SITE(1092), t1685, uint32_t(4)); }); });
}
}
(void)({ const Value t1686[] = {was_8794}; call(G.still2_474, undefined, t1686, uint32_t(1)); });
return undefined;
}
// x 12913
Value f223(double a2_9358, Value T5_9336, Value X_9342) { 
return element(({ const Value t2806 = T5_9336; ({ const Value t2807[] = {add(X_9342, Value(a2_9358))}; invoke(t2806, NM(54), SITE(1849), t2807, uint32_t(1)); }); }), 0.0);
}
// X 14722
Value f259(double a2_9644, Value x_9621, Value m3_9623) { 
return add(x_9621, Value((a2_9644 * num(m3_9623))));
}
// function 18465
Value w310(const Call& c) { (void)c;     Value v_10060 = c[0]; 
return Value((num(v_10060) * 0.9));
}
// down5 20473
Value f326(Value x2_10282, Value Hb_10215, Box* peak3_10221, Box* top3_10222, Value run9_10278) { Globals& G = *now_; 
return add(Hb_10215, Value(({ double t5054 = (num(peak3_10221->v) - num(Hb_10215)); (t5054 * num(({ const Value t5051[] = {Value(({ double t5053 = (num(({ Value t5052 = top3_10222->v; add(t5052, element(run9_10278, 1.0)); })) - num(x2_10282)); (t5053 / num(element(run9_10278, 1.0))); }))}; call(G.clamp4_256, undefined, t5051, uint32_t(1)); }))); })));
}
// could 20448
Value f425(Value j_10636, Value key7_10637, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
return ({ const Value t5455 = f400(j_10636, journeys9_10150, JOURNEYS_10144, seed2_10140); ({ const Value t5456[] = {Value(function(w426, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0), key7_10637}, 2))}; invoke(t5455, NM(53), SITE(3502), t5456, uint32_t(1)); }); });
}
// pic4 22844
Value f543(Value q3_11488, double w_11458, double h4_11459) { 
Value c3_11489 = ({ const Value t6669 = global(NM(5), SITE(4172)); ({ const Value t6670[] = {TX(19)}; invoke(t6669, NM(41), SITE(4173), t6670, uint32_t(1)); }); });
(void)({ const double t6671 = w_11458; set(c3_11489, NM(29), Value(t6671), SITE(4174)); t6671; });
(void)({ const double t6672 = h4_11459; set(c3_11489, NM(42), Value(t6672), SITE(4175)); t6672; });
(void)({ const Value t6675 = ({ const Value t6673 = c3_11489; ({ const Value t6674[] = {TX(20)}; invoke(t6673, NM(43), SITE(4176), t6674, uint32_t(1)); }); }); ({ const Value t6676[] = {q3_11488, Value(0.0), Value(0.0)}; invoke(t6675, NM(597), SITE(4177), t6676, uint32_t(3)); }); });
return c3_11489;
}
// f3 25941
Value f578(Value s2_11776, Value r_11777, Value w_11778) { 
double c2_11779 = std::cos(num(get(s2_11776, NM(160), SITE(4614)))); double d_11780 = std::sin(num(get(s2_11776, NM(160), SITE(4615))));
return listed({Value(({ double t7260 = (num(r_11777) * c2_11779); (t7260 - (num(w_11778) * d_11780)); })), Value(({ double t7261 = (num(r_11777) * d_11780); (t7261 + (num(w_11778) * c2_11779)); }))});
}
// lineTo 26017
Value w590(const Call& c) { (void)c;   const Value o_11855 = c.fn->held_()[0]; const double c2_11850 = num(c.fn->held_()[1]); const double d_11851 = num(c.fn->held_()[2]);  Value x_11859 = c[0]; Value y_11860 = c[1]; 
return ({ const Value t7432 = o_11855; ({ Arr* t7433 = array(1); spread(t7433, f588(x_11859, y_11860, c2_11850, d_11851)); const Value t7433r = invoke(t7432, NM(192), SITE(4697), t7433->a, uint32_t(t7433->n)); keep(t7433); t7433r; }); });
}
// function 26317
Value w622(const Call& c) { (void)c;     Value f3_12030 = c[0]; 
return get(f3_12030, NM(279), SITE(4890));
}
// ring7 27136
Value f667(Value a3_12331, Value b_12332, Value ctx_12044) { Globals& G = *now_; 
(void)({ const Value t8935 = ctx_12044; invoke(t8935, NM(186), SITE(5871), nullptr, uint32_t(0)); });
(void)({ const Value t8936 = ctx_12044; ({ const Value t8937[] = {Value(0.0), Value(0.0), a3_12331, Value(0.0), Value(G.TAU12_961)}; invoke(t8936, NM(202), SITE(5872), t8937, uint32_t(5)); }); });
(void)({ const Value t8938 = ctx_12044; ({ const Value t8939[] = {b_12332, Value(0.0)}; invoke(t8938, NM(193), SITE(5873), t8939, uint32_t(2)); }); });
(void)({ const Value t8940 = ctx_12044; ({ const Value t8941[] = {Value(0.0), Value(0.0), b_12332, Value(0.0), Value(G.TAU12_961)}; invoke(t8940, NM(202), SITE(5874), t8941, uint32_t(5)); }); });
return undefined;
}
// function 27546
Value w684(const Call& c) { (void)c;   const Value ctx_12044 = c.fn->held_()[0]; const Value rgb11_12082 = c.fn->held_()[1]; const Value base10_12072 = c.fn->held_()[2]; const double fin2_12059 = num(c.fn->held_()[3]); const double u_12070 = num(c.fn->held_()[4]);  Value q2_12416 = c[0]; 
return f649(q2_12416, 0.0, ctx_12044, rgb11_12082, base10_12072, fin2_12059, u_12070);
}
// pool4 28584
Value f726(double px3_12776, double py2_12777, double rx_12778, double ry_12779, Value col_12780, double A3_12781, Value c2_12766) { Globals& G = *now_; 
if ((A3_12781 < 0.01)) {
return undefined;
}
(void)({ const Value t10123 = c2_12766; invoke(t10123, NM(35), SITE(6799), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_12766; ({ const Value t10125[] = {Value(px3_12776), Value(py2_12777)}; invoke(t10124, NM(207), SITE(6800), t10125, uint32_t(2)); }); });
(void)({ const Value t10126 = c2_12766; ({ const Value t10127[] = {Value(1.0), Value((ry_12779 / rx_12778))}; invoke(t10126, NM(182), SITE(6801), t10127, uint32_t(2)); }); });
Value g_12782 = ({ const Value t10128 = c2_12766; ({ const Value t10129[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_12778)}; invoke(t10128, NM(44), SITE(6802), t10129, uint32_t(6)); }); });
(void)({ const Value t10130 = g_12782; ({ const Value t10131[] = {Value(0.0), ({ const Value t10132[] = {col_12780, Value(A3_12781)}; call(G.rgba_1066, undefined, t10132, uint32_t(2)); })}; invoke(t10130, NM(45), SITE(6803), t10131, uint32_t(2)); }); });
(void)({ const Value t10133 = g_12782; ({ const Value t10134[] = {Value(0.45), ({ const Value t10135[] = {col_12780, Value((A3_12781 * 0.42))}; call(G.rgba_1066, undefined, t10135, uint32_t(2)); })}; invoke(t10133, NM(45), SITE(6804), t10134, uint32_t(2)); }); });
(void)({ const Value t10136 = g_12782; ({ const Value t10137[] = {Value(1.0), ({ const Value t10138[] = {col_12780, Value(0.0)}; call(G.rgba_1066, undefined, t10138, uint32_t(2)); })}; invoke(t10136, NM(45), SITE(6805), t10137, uint32_t(2)); }); });
(void)({ const Value t10139 = g_12782; set(c2_12766, NM(27), t10139, SITE(6806)); t10139; });
(void)({ const Value t10140 = c2_12766; ({ const Value t10141[] = {Value((-rx_12778)), Value((-rx_12778)), Value((rx_12778 * 2.0)), Value((rx_12778 * 2.0))}; invoke(t10140, NM(46), SITE(6807), t10141, uint32_t(4)); }); });
(void)({ const Value t10142 = c2_12766; invoke(t10142, NM(40), SITE(6808), nullptr, uint32_t(0)); });
return undefined;
}
// massif 32835
Value f752(Value K_12994, double n3_12995, Value z_12996, Value row7_12997, double i0_12998, double N8_12999, Value x02_13000, double SP_13001, Value Y_13002, Value bot_13003) { Globals& G = *now_; 
const Value t10676 = K_12994; needObject(t10676); Value c2_13004 = get(t10676, NM(167), SITE(7266)); Value css12_13005 = get(t10676, NM(268), SITE(7267)); Value mixc17_13006 = get(t10676, NM(269), SITE(7268)); Value L3_13007 = get(t10676, NM(198), SITE(7269)); Value world_13008 = get(t10676, NM(157), SITE(7270)); Value M7_13009 = get(get(world_13008, NM(79), SITE(7271)), NM(777), SITE(7272)); Value R5_13010 = get(row7_12997, NM(129), SITE(7273)); double g_13011 = ({ double t10678 = ({ Value t10677 = get(R5_13010, NM(271), SITE(7274)); (num(t10677) * num(get(K_12994, NM(208), SITE(7275)))); }); (t10678 / num(add(z_12996, get(K_12994, NM(319), SITE(7276))))); }); Value sd_13012 = get(world_13008, NM(144), SITE(7277)); Value air_13015 = ({ const Value t10679[] = {Value(({ double t10687 = (num(({ const Value t10680 = K_12994; ({ const Value t10681[] = {Value(({ double t10684 = (num(z_12996) * num(({ const Value t10682 = get(M7_13009, NM(205), SITE(7278)); truthy(t10682) ? t10682 : Value(0.5); }))); (t10684 * (1.0 - (0.55 * num(({ const Value t10683[] = {get(get(K_12994, NM(158), SITE(7279)), NM(42), SITE(7280)), Value(1100.0), Value(2100.0)}; call(G.ease_259, undefined, t10683, uint32_t(3)); }))))); }))}; invoke(t10680, NM(324), SITE(7281), t10681, uint32_t(1)); }); })) * 0.9); (t10687 + ({ double t10686 = (0.08 + (0.1 * num(get(L3_13007, NM(298), SITE(7282))))); (t10686 * num(({ const Value t10685[] = {z_12996, Value(1000.0), Value(20000.0)}; call(G.ease_259, undefined, t10685, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t10679, uint32_t(1)); });
Value snow2_13018 = get(K_12994, NM(278), SITE(7283)); double cap4_13019 = Jmin(num(snow2_13018), num(({ const Value t10688 = get(get(world_13008, NM(79), SITE(7284)), NM(781), SITE(7285)); truthy(t10688) ? t10688 : Value(9000000000.0); }))); Value rockc_13020 = (truthy(get(M7_13009, NM(370), SITE(7288))) ? ({ const Value t10689 = M7_13009; ({ const Value t10690[] = {({ const Value t10691[] = {sd_13012, Value(1300.0), Value(std::floor((num(get(K_12994, NM(78), SITE(7286))) / 30000.0)))}; call(G.hash_260, undefined, t10691, uint32_t(3)); })}; invoke(t10689, NM(370), SITE(7287), t10690, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_13021 = ({ const Value t10692[] = {({ const Value t10693[] = {get(L3_13007, NM(79), SITE(7289)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t10694 = (0.22 + (0.16 * num(get(L3_13007, NM(356), SITE(7290))))); (t10694 + (0.62 * num(get(L3_13007, NM(298), SITE(7291))))); }))}; call(mixc17_13006, undefined, t10693, uint32_t(3)); }), get(L3_13007, NM(368), SITE(7292)), Value((num(air_13015) * 0.8))}; call(mixc17_13006, undefined, t10692, uint32_t(3)); }); double low9_13022 = (num(get(get(get(K_12994, NM(352), SITE(7293)), NM(297), SITE(7294)), NM(355), SITE(7295))) / 0.01745); double glow4_13023 = ({ Value t10704 = get(L3_13007, NM(782), SITE(7296)); (num(t10704) * num(({ const Value t10695[] = {Value(0.64), Value(1.0), ({ const Value t10696[] = {Value(std::fabs(({ double t10703 = std::sin((({ Value t10699 = get(get(get(K_12994, NM(352), SITE(7297)), NM(297), SITE(7298)), NM(358), SITE(7299)); (num(t10699) - num(({ const Value t10697 = world_13008; ({ const Value t10698[] = {get(K_12994, NM(78), SITE(7300))}; invoke(t10697, NM(443), SITE(7301), t10698, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t10703, std::cos((({ Value t10702 = get(get(get(K_12994, NM(352), SITE(7302)), NM(297), SITE(7303)), NM(358), SITE(7304)); (num(t10702) - num(({ const Value t10700 = world_13008; ({ const Value t10701[] = {get(K_12994, NM(78), SITE(7305))}; invoke(t10700, NM(443), SITE(7306), t10701, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_259, undefined, t10696, uint32_t(3)); })}; call(G.mix3_257, undefined, t10695, uint32_t(3)); }))); }); double rimG_13024 = (num(get(L3_13007, NM(782), SITE(7307))) - glow4_13023); Value fire4_13025 = get(L3_13007, NM(783), SITE(7308)); Value line9_13026 = ({ const Value t10705[] = {Value((num(get(M7_13009, NM(296), SITE(7309))) - 900.0)), add(get(R5_13010, NM(460), SITE(7310)), Value(250.0)), ({ const Value t10706[] = {Value((-low9_13022)), Value((-4.5)), Value(4.4)}; call(G.ease_259, undefined, t10706, uint32_t(3)); })}; call(G.mix3_257, undefined, t10705, uint32_t(3)); });
(void)f756(c2_13004, Y_13002, N8_12999, bot_13003, x02_13000, SP_13001);
(void)({ const Value t10708 = ({ const Value t10707[] = {f755(rockc_13020, mixc17_13006, L3_13007, air_13015)}; call(css12_13005, undefined, t10707, uint32_t(1)); }); set(c2_13004, NM(27), t10708, SITE(7311)); t10708; });
(void)({ const Value t10709 = c2_13004; invoke(t10709, NM(188), SITE(7312), nullptr, uint32_t(0)); });

if (less(snow2_13018, Value(900.0), 1)) {
{
if (!equal(get(M7_13009, NM(784), SITE(7313)), Value(false))) {
(void)({ Value t10710 = add(get(M7_13009, NM(296), SITE(7314)), Value(420.0)); f758(t10710, 190.0, 1320.0, f755(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc17_13006, L3_13007, air_13015), MISSING, bot_13003, K_12994, c2_13004, N8_12999, i0_12998, sd_13012, n3_12995, Y_13002, SP_13001, css12_13005, g_13011, x02_13000); });
}
(void)({ Value t10712 = add(get(M7_13009, NM(296), SITE(7315)), Value(190.0)); f758(t10712, 170.0, 1350.0, f755(({ const Value t10711 = get(M7_13009, NM(785), SITE(7316)); truthy(t10711) ? t10711 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc17_13006, L3_13007, air_13015), MISSING, bot_13003, K_12994, c2_13004, N8_12999, i0_12998, sd_13012, n3_12995, Y_13002, SP_13001, css12_13005, g_13011, x02_13000); });
}
}
if (less(get(R5_13010, NM(460), SITE(7317)), Value((cap4_13019 - 200.0)), 1)) {
{
(void)({ const Value t10713 = c2_13004; invoke(t10713, NM(186), SITE(7318), nullptr, uint32_t(0)); });
(void)({ const Value t10714 = c2_13004; ({ const Value t10715[] = {f754(0.0, x02_13000, SP_13001), element(Y_13002, 0.0)}; invoke(t10714, NM(193), SITE(7319), t10715, uint32_t(2)); }); });
{ double i_13064 = 1.0;
for (; (i_13064 < N8_12999); (i_13064 = (i_13064 + 1.0))) {
(void)({ const Value t10717 = c2_13004; ({ const Value t10718[] = {f754(i_13064, x02_13000, SP_13001), element(Y_13002, i_13064)}; invoke(t10717, NM(192), SITE(7320), t10718, uint32_t(2)); }); });
} }
bool deep4_13063 = less(snow2_13018, Value(1700.0), 0);
{ double i_13065 = (N8_12999 - 1.0);
for (; (i_13065 >= 0.0); (i_13065 = (i_13065 - 1.0))) {
{
double j_13066 = (i0_12998 + i_13065); double l_13067 = f753(Value(({ double t10722 = (cap4_13019 + (170.0 * num(({ const Value t10720[] = {sd_13012, Value((1380.0 + n3_12995)), Value((j_13066 / 5.1))}; call(G.noise_261, undefined, t10720, uint32_t(3)); })))); (t10722 + ((num(({ const Value t10721[] = {sd_13012, Value((1400.0 + n3_12995)), Value(j_13066)}; call(G.hash_260, undefined, t10721, uint32_t(3)); })) - 0.55) * (deep4_13063 ? 160.0 : 420.0))); })), K_12994, g_13011);
(void)({ const Value t10723 = c2_13004; ({ const Value t10724[] = {f754(i_13065, x02_13000, SP_13001), Value(({ Value t10725 = element(Y_13002, i_13065); Jmax(num(t10725), (deep4_13063 ? l_13067 : Jmin(l_13067, num(add(element(Y_13002, i_13065), Value(30.0)))))); }))}; invoke(t10723, NM(192), SITE(7321), t10724, uint32_t(2)); }); });
}
} }
(void)({ const Value t10726 = c2_13004; invoke(t10726, NM(191), SITE(7322), nullptr, uint32_t(0)); });
(void)({ const Value t10733 = ({ const Value t10727[] = {({ const Value t10728[] = {({ const Value t10729[] = {white2_13021, ({ const Value t10730[] = {({ const Value t10731 = L3_13007; ({ const Value t10732[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t10731, NM(346), SITE(7323), t10732, uint32_t(1)); }); }), get(L3_13007, NM(368), SITE(7324)), air_13015}; call(mixc17_13006, undefined, t10730, uint32_t(3)); }), Value((0.5 * num(get(L3_13007, NM(786), SITE(7325)))))}; call(mixc17_13006, undefined, t10729, uint32_t(3)); }), get(L3_13007, NM(308), SITE(7326)), Value((0.2 * num(get(L3_13007, NM(786), SITE(7327)))))}; call(mixc17_13006, undefined, t10728, uint32_t(3)); }), Value(0.96)}; call(css12_13005, undefined, t10727, uint32_t(2)); }); set(c2_13004, NM(27), t10733, SITE(7328)); t10733; });
(void)({ const Value t10734 = c2_13004; invoke(t10734, NM(188), SITE(7329), nullptr, uint32_t(0)); });
if ((glow4_13023 > 0.002)) {
{
(void)({ const Value t10735 = f757(((0.8 * glow4_13023) * (1.0 - (0.45 * num(air_13015)))), undefined, fire4_13025, line9_13026, c2_13004, css12_13005, K_12994, g_13011); set(c2_13004, NM(27), t10735, SITE(7330)); t10735; });
(void)({ const Value t10736 = c2_13004; invoke(t10736, NM(188), SITE(7331), nullptr, uint32_t(0)); });
}
}
if ((rimG_13024 > 0.01)) {
{
Value q2_13068 = ({ const Value t10737 = c2_13004; ({ const Value t10738[] = {get(get(K_12994, NM(84), SITE(7332)), NM(7), SITE(7333)), Value(0.0), get(K_12994, NM(332), SITE(7334)), Value(0.0)}; invoke(t10737, NM(300), SITE(7335), t10738, uint32_t(4)); }); }); Value col_13069 = ({ const Value t10739[] = {({ const Value t10740 = L3_13007; ({ const Value t10741[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t10740, NM(346), SITE(7336), t10741, uint32_t(1)); }); }), get(L3_13007, NM(368), SITE(7337)), Value((0.25 + (0.5 * num(air_13015))))}; call(mixc17_13006, undefined, t10739, uint32_t(3)); });
{ double i_13070 = 0.0;
for (; (i_13070 <= 8.0); (i_13070 = (i_13070 + 1.0))) {
{
double d2_13071 = (({ double t10746 = ({ Value t10744 = ({ const Value t10743[] = {get(get(K_12994, NM(84), SITE(7338)), NM(7), SITE(7339)), get(K_12994, NM(332), SITE(7340)), Value((i_13070 / 8.0))}; call(G.mix3_257, undefined, t10743, uint32_t(3)); }); (num(t10744) - num(get(K_12994, NM(787), SITE(7341)))); }); (t10746 / ({ Value t10745 = get(K_12994, NM(332), SITE(7342)); (num(t10745) - num(get(get(K_12994, NM(84), SITE(7343)), NM(7), SITE(7344)))); })); }) / 0.26);
(void)({ const Value t10747 = q2_13068; ({ const Value t10748[] = {Value((i_13070 / 8.0)), ({ const Value t10749[] = {col_13069, Value((Jmin(0.62, (1.9 * rimG_13024)) * std::exp(((-d2_13071) * d2_13071))))}; call(css12_13005, undefined, t10749, uint32_t(2)); })}; invoke(t10747, NM(45), SITE(7345), t10748, uint32_t(2)); }); });
}
} }
(void)({ const Value t10750 = q2_13068; set(c2_13004, NM(27), t10750, SITE(7346)); t10750; });
(void)({ const Value t10751 = c2_13004; invoke(t10751, NM(188), SITE(7347), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_13023 > 0.002)) {
{
(void)f756(c2_13004, Y_13002, N8_12999, bot_13003, x02_13000, SP_13001);
(void)({ const Value t10752 = f757(((glow4_13023 * 0.27) * (1.0 - (0.5 * num(air_13015)))), undefined, fire4_13025, line9_13026, c2_13004, css12_13005, K_12994, g_13011); set(c2_13004, NM(27), t10752, SITE(7348)); t10752; });
(void)({ const Value t10753 = c2_13004; invoke(t10753, NM(188), SITE(7349), nullptr, uint32_t(0)); });
}
}
double d_13029 = ({ Value t10756 = get(get(get(K_12994, NM(352), SITE(7350)), NM(297), SITE(7351)), NM(358), SITE(7352)); (num(t10756) - (num(({ const Value t10754 = world_13008; ({ const Value t10755[] = {get(K_12994, NM(78), SITE(7353))}; invoke(t10754, NM(443), SITE(7354), t10755, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_13030 = ((std::sin(d_13029) >= 0.0) ? (-1.0) : 1.0); double hard_13031 = ({ double t10758 = ({ double t10757 = (0.22 + ((0.78 * num(get(L3_13007, NM(297), SITE(7355)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_13029)))))); (t10757 * (0.25 + (0.75 * num(get(L3_13007, NM(298), SITE(7356)))))); }); Jmax(t10758, (0.95 * num(get(L3_13007, NM(782), SITE(7357))))); }); Value dark5_13032 = ({ const Value t10759[] = {({ const Value t10760[] = {get(L3_13007, NM(79), SITE(7358)), get(L3_13007, NM(13), SITE(7359)), Value(0.35)}; call(mixc17_13006, undefined, t10760, uint32_t(3)); }), get(L3_13007, NM(368), SITE(7360)), air_13015}; call(mixc17_13006, undefined, t10759, uint32_t(3)); }); Value S110_13033 = Value(array()); Value G17_13034 = get(R5_13010, NM(335), SITE(7361)); double a2_13035 = (std::floor(((i0_12998 * num(get(row7_12997, NM(272), SITE(7362)))) / num(G17_13034))) - 1.0); double b_13036 = (std::ceil((((i0_12998 + N8_12999) * num(get(row7_12997, NM(272), SITE(7363)))) / num(G17_13034))) + 1.0);
(void)({ const Value t10761 = c2_13004; invoke(t10761, NM(186), SITE(7364), nullptr, uint32_t(0)); });
{ double e_13072 = a2_13035;
for (; (e_13072 <= b_13036); (e_13072 = (e_13072 + 1.0))) {
{
Value p_13073 = ({ const Value t10763 = row7_12997; ({ const Value t10764[] = {Value(e_13072)}; invoke(t10763, NM(452), SITE(7365), t10764, uint32_t(1)); }); }); double j_13074 = (Jround(({ Value t10765 = get(p_13073, NM(122), SITE(7366)); (num(t10765) / num(get(row7_12997, NM(272), SITE(7367)))); })) - i0_12998);
if (((j_13074 < 1.0) || (j_13074 > (N8_12999 - 2.0)))) {
{
if (((j_13074 < (-14.0)) || (j_13074 > (N8_12999 + 14.0)))) {
continue;
}
}
}
Value px3_13075 = f754(j_13074, x02_13000, SP_13001); double py2_13076 = ({ Value t10769 = get(K_12994, NM(779), SITE(7368)); (num(t10769) - (({ Value t10768 = ({ const Value t10766 = row7_12997; ({ const Value t10767[] = {Value((i0_12998 + j_13074))}; invoke(t10766, NM(54), SITE(7369), t10767, uint32_t(1)); }); }); (num(t10768) - num(get(K_12994, NM(780), SITE(7370)))); }) * g_13011)); }); double len2_13077 = Jmax(9.0, ({ double t10771 = ((({ Value t10770 = get(p_13073, NM(209), SITE(7371)); (num(t10770) - num(get(R5_13010, NM(215), SITE(7372)))); }) * g_13011) * 0.8); Jmin(t10771, (num(bot_13003) - py2_13076)); })); double w_13078 = (({ Value t10772 = ((side7_13030 < 0.0) ? get(p_13073, NM(210), SITE(7373)) : get(p_13073, NM(165), SITE(7374))); (num(t10772) / num(get(row7_12997, NM(272), SITE(7375)))); }) * SP_13001);
double end_13079 = 1.0;
double reach8_13080 = Jmax(2.0, Jround(((w_13078 * 0.62) / SP_13001)));
(void)({ const Value t10773 = c2_13004; ({ const Value t10774[] = {px3_13075, Value(py2_13076)}; invoke(t10773, NM(193), SITE(7376), t10774, uint32_t(2)); }); });
while (((end_13079 < reach8_13080) && ({ double t10775 = f759((end_13079 + 1.0), K_12994, row7_12997, i0_12998, j_13074, side7_13030, g_13011); (t10775 >= (f759(end_13079, K_12994, row7_12997, i0_12998, j_13074, side7_13030, g_13011) - 1.2)); }))) {
{
(void)({ const Value t10776 = c2_13004; ({ const Value t10777[] = {add(px3_13075, Value(((side7_13030 * end_13079) * SP_13001))), Value(f759(end_13079, K_12994, row7_12997, i0_12998, j_13074, side7_13030, g_13011))}; invoke(t10776, NM(192), SITE(7377), t10777, uint32_t(2)); }); });
(end_13079 = (end_13079 + 1.0));
}
}
(void)({ const Value t10778 = c2_13004; ({ const Value t10779[] = {add(px3_13075, Value(((side7_13030 * end_13079) * SP_13001))), Value(f759(end_13079, K_12994, row7_12997, i0_12998, j_13074, side7_13030, g_13011))}; invoke(t10778, NM(192), SITE(7378), t10779, uint32_t(2)); }); });
(void)({ const Value t10780 = c2_13004; ({ const Value t10781[] = {add(px3_13075, Value((((side7_13030 * end_13079) * SP_13001) * 0.86))), Value((f759(end_13079, K_12994, row7_12997, i0_12998, j_13074, side7_13030, g_13011) + (len2_13077 * 0.34)))}; invoke(t10780, NM(192), SITE(7379), t10781, uint32_t(2)); }); });
double lean5_13082 = (((num(({ const Value t10782[] = {sd_13012, Value((1420.0 + n3_12995)), Value(e_13072)}; call(G.hash_260, undefined, t10782, uint32_t(3)); })) - 0.5) * w_13078) * 0.34);
{ double q2_13084 = 5.0;
for (; (q2_13084 >= 1.0); (q2_13084 = (q2_13084 - 1.0))) {
{
double u_13085 = (q2_13084 / 5.0);
(void)({ const Value t10784 = c2_13004; ({ const Value t10785[] = {add(({ Value t10786 = add(px3_13075, Value((lean5_13082 * u_13085))); add(t10786, Value((((side7_13030 * (truthy(double(i32(q2_13084) & i32(1.0))) ? 0.05 : (-0.03))) * w_13078) * (1.2 - u_13085)))); }), Value((((side7_13030 * w_13078) * 0.1) * u_13085))), Value((py2_13076 + ((len2_13077 * u_13085) * (0.93 + (0.1 * num(({ const Value t10787[] = {sd_13012, Value((1430.0 + q2_13084)), Value(e_13072)}; call(G.hash_260, undefined, t10787, uint32_t(3)); })))))))}; invoke(t10784, NM(192), SITE(7380), t10785, uint32_t(2)); }); });
}
} }
(void)({ const Value t10788 = c2_13004; invoke(t10788, NM(191), SITE(7381), nullptr, uint32_t(0)); });
(void)({ const Value t10789 = S110_13033; ({ const Value t10790[] = {px3_13075, Value(py2_13076), Value(len2_13077), Value(w_13078), Value(lean5_13082), Value(e_13072), Value(f759(2.0, K_12994, row7_12997, i0_12998, j_13074, side7_13030, g_13011))}; invoke(t10789, NM(2), SITE(7382), t10790, uint32_t(7)); }); });
}
} }
(void)({ const Value t10792 = ({ const Value t10791[] = {dark5_13032, Value((0.62 * hard_13031))}; call(css12_13005, undefined, t10791, uint32_t(2)); }); set(c2_13004, NM(27), t10792, SITE(7383)); t10792; });
(void)({ const Value t10793 = c2_13004; invoke(t10793, NM(188), SITE(7384), nullptr, uint32_t(0)); });
if (less(z_12996, Value(20000.0), 0)) {
{
(void)({ const Value t10794 = c2_13004; invoke(t10794, NM(186), SITE(7385), nullptr, uint32_t(0)); });
{ double i_13086 = 0.0;
for (; ({ double t10796 = i_13086; less(Value(t10796), lengthOf(S110_13033, SITE(7386)), 0); }); (void)(i_13086 = (i_13086 + 7.0))) {
{
const Value t10799 = listOf(({ const Value t10797 = S110_13033; ({ const Value t10798[] = {Value(i_13086), Value((i_13086 + 7.0))}; invoke(t10797, NM(237), SITE(7387), t10798, uint32_t(2)); }); })); Value px3_13087 = element(t10799, 0.0); Value py2_13088 = element(t10799, 1.0); Value len2_13089 = element(t10799, 2.0); Value w_13090 = element(t10799, 3.0); Value lean5_13091 = element(t10799, 4.0); Value e_13092 = element(t10799, 5.0);
{ double q2_13093 = 0.0;
for (; (q2_13093 < 5.0); (q2_13093 = (q2_13093 + 1.0))) {
{
Value r_13094 = ({ const Value t10801[] = {sd_13012, Value((1440.0 + q2_13093)), e_13092, Value(n3_12995)}; call(G.hash_260, undefined, t10801, uint32_t(4)); }); double o_13095 = ({ double t10802 = (((q2_13093 - 2.0) * num(w_13090)) * 0.17); (t10802 + (((num(r_13094) - 0.5) * num(w_13090)) * 0.08)); }); double k_13096 = Jround(((num(add(px3_13087, Value(o_13095))) - num(x02_13000)) / SP_13001));
if ((((k_13096 < 1.0) || (k_13096 > (N8_12999 - 2.0))) || !truthy(q2_13093))) {
continue;
}
double Y02_13097 = ({ double t10803 = (Jmax(num(element(Y_13002, k_13096)), num(py2_13088)) + 1.0); (t10803 + (3.0 * num(r_13094))); }); double l_13098 = (num(len2_13089) * (0.22 + (0.3 * num(r_13094)))); double s1_13099 = ((Jsign((o_13095 + 0.01)) * 0.16) * l_13098);
(void)({ const Value t10804 = c2_13004; ({ const Value t10805[] = {add(px3_13087, Value(o_13095)), Value(Y02_13097)}; invoke(t10804, NM(193), SITE(7388), t10805, uint32_t(2)); }); });
(void)({ const Value t10806 = c2_13004; ({ const Value t10807[] = {add(add(add(px3_13087, Value(o_13095)), Value(s1_13099)), Value(((l_13098 * 0.1) * side7_13030))), Value((Y02_13097 + (l_13098 * 0.55)))}; invoke(t10806, NM(192), SITE(7389), t10807, uint32_t(2)); }); });
(void)({ const Value t10808 = c2_13004; ({ const Value t10809[] = {add(add(px3_13087, Value(o_13095)), Value((s1_13099 * 1.6))), Value((Y02_13097 + l_13098))}; invoke(t10808, NM(192), SITE(7390), t10809, uint32_t(2)); }); });
(void)({ const Value t10810 = c2_13004; ({ const Value t10811[] = {add(add(add(px3_13087, Value(o_13095)), Value((s1_13099 * 1.1))), Value(((side7_13030 * l_13098) * 0.3))), Value((Y02_13097 + (l_13098 * 0.62)))}; invoke(t10810, NM(192), SITE(7391), t10811, uint32_t(2)); }); });
(void)({ const Value t10812 = c2_13004; invoke(t10812, NM(191), SITE(7392), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t10814 = ({ const Value t10813[] = {dark5_13032, Value((0.42 * hard_13031))}; call(css12_13005, undefined, t10813, uint32_t(2)); }); set(c2_13004, NM(27), t10814, SITE(7393)); t10814; });
(void)({ const Value t10815 = c2_13004; invoke(t10815, NM(188), SITE(7394), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_13018, Value(2400.0), 0) && less(z_12996, Value(20000.0), 0))) {
{
(void)({ const Value t10816 = c2_13004; invoke(t10816, NM(186), SITE(7395), nullptr, uint32_t(0)); });
{ double i_13100 = 0.0;
for (; ({ double t10818 = i_13100; less(Value(t10818), lengthOf(S110_13033, SITE(7396)), 0); }); (void)(i_13100 = (i_13100 + 7.0))) {
{
const Value t10821 = listOf(({ const Value t10819 = S110_13033; ({ const Value t10820[] = {Value(i_13100), Value((i_13100 + 7.0))}; invoke(t10819, NM(237), SITE(7397), t10820, uint32_t(2)); }); })); Value px3_13101 = element(t10821, 0.0); Value py2_13102 = element(t10821, 1.0); Value len2_13103 = element(t10821, 2.0); Value w_13104 = element(t10821, 3.0); Value e_13105 = element(t10821, 5.0);
{ double q2_13106 = 0.0;
for (; (q2_13106 < 7.0); (q2_13106 = (q2_13106 + 1.0))) {
{
Value r_13107 = ({ const Value t10823[] = {sd_13012, Value((1460.0 + q2_13106)), e_13105, Value(n3_12995)}; call(G.hash_260, undefined, t10823, uint32_t(4)); }); double o_13108 = ({ double t10824 = ((((num(r_13107) - 0.42) * num(w_13104)) * 0.5) * side7_13030); (t10824 + (((q2_13106 - 3.0) * num(w_13104)) * 0.1)); }); double k_13109 = Jround(((num(add(px3_13101, Value(o_13108))) - num(x02_13000)) / SP_13001));
if (((k_13109 < 1.0) || (k_13109 > (N8_12999 - 2.0)))) {
continue;
}
Value h22_13110 = ({ const Value t10825[] = {sd_13012, Value((1470.0 + q2_13106)), e_13105, Value(n3_12995)}; call(G.hash_260, undefined, t10825, uint32_t(4)); }); double Y02_13111 = ({ double t10826 = Jmax(num(element(Y_13002, k_13109)), num(py2_13102)); (t10826 + (num(len2_13103) * (0.05 + (0.3 * num(h22_13110))))); }); double l_13112 = (num(len2_13103) * (0.16 + (0.26 * num(r_13107)))); double a3_13113 = (Jsign((o_13108 + 0.01)) * (0.25 + (0.5 * num(h22_13110)))); double b2_13114 = (0.8 + (1.5 * num(({ const Value t10827[] = {sd_13012, Value((1475.0 + q2_13106)), e_13105, Value(n3_12995)}; call(G.hash_260, undefined, t10827, uint32_t(4)); })))); Value x_13115 = add(px3_13101, Value(o_13108));
(void)({ const Value t10828 = c2_13004; ({ const Value t10829[] = {x_13115, Value(Y02_13111)}; invoke(t10828, NM(193), SITE(7398), t10829, uint32_t(2)); }); });
(void)({ const Value t10830 = c2_13004; ({ const Value t10831[] = {add(add(x_13115, Value(((a3_13113 * l_13112) * 0.45))), Value(b2_13114)), Value((Y02_13111 + (l_13112 * 0.4)))}; invoke(t10830, NM(192), SITE(7399), t10831, uint32_t(2)); }); });
(void)({ const Value t10832 = c2_13004; ({ const Value t10833[] = {add(add(x_13115, Value(((a3_13113 * l_13112) * 0.5))), Value((b2_13114 * 0.3))), Value((Y02_13111 + (l_13112 * 0.62)))}; invoke(t10832, NM(192), SITE(7400), t10833, uint32_t(2)); }); });
(void)({ const Value t10834 = c2_13004; ({ const Value t10835[] = {add(add(x_13115, Value(((a3_13113 * l_13112) * 0.95))), Value((b2_13114 * 0.6))), Value((Y02_13111 + l_13112))}; invoke(t10834, NM(192), SITE(7401), t10835, uint32_t(2)); }); });
(void)({ const Value t10836 = c2_13004; ({ const Value t10837[] = {Value((num(add(x_13115, Value(((a3_13113 * l_13112) * 0.42)))) - (b2_13114 * 0.5))), Value((Y02_13111 + (l_13112 * 0.72)))}; invoke(t10836, NM(192), SITE(7402), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = c2_13004; ({ const Value t10839[] = {Value((num(add(x_13115, Value(((a3_13113 * l_13112) * 0.2)))) - (b2_13114 * 0.4))), Value((Y02_13111 + (l_13112 * 0.35)))}; invoke(t10838, NM(192), SITE(7403), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = c2_13004; invoke(t10840, NM(191), SITE(7404), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t10842 = ({ const Value t10841[] = {f755(rockc_13020, mixc17_13006, L3_13007, air_13015), Value(0.8)}; call(css12_13005, undefined, t10841, uint32_t(2)); }); set(c2_13004, NM(27), t10842, SITE(7405)); t10842; });
(void)({ const Value t10843 = c2_13004; invoke(t10843, NM(188), SITE(7406), nullptr, uint32_t(0)); });
}
}
if (less(z_12996, Value(12000.0), 0)) {
{
Value w_13116 = ({ const Value t10844 = get(M7_13009, NM(788), SITE(7407)); truthy(t10844) ? t10844 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t10846 = get(M7_13009, NM(296), SITE(7408)); f758(t10846, 150.0, 1500.0, f755((less(snow2_13018, Value(1500.0), 0) ? ({ const Value t10845[] = {w_13116, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc17_13006, undefined, t10845, uint32_t(3)); }) : w_13116), mixc17_13006, L3_13007, air_13015), 0.42, bot_13003, K_12994, c2_13004, N8_12999, i0_12998, sd_13012, n3_12995, Y_13002, SP_13001, css12_13005, g_13011, x02_13000); });
}
}
(void)({ const Value t10847 = c2_13004; invoke(t10847, NM(186), SITE(7409), nullptr, uint32_t(0)); });
(void)({ const Value t10848 = c2_13004; ({ const Value t10849[] = {f754(0.0, x02_13000, SP_13001), element(Y_13002, 0.0)}; invoke(t10848, NM(193), SITE(7410), t10849, uint32_t(2)); }); });
{ double i_13117 = 1.0;
for (; (i_13117 < N8_12999); (i_13117 = (i_13117 + 1.0))) {
(void)({ const Value t10851 = c2_13004; ({ const Value t10852[] = {f754(i_13117, x02_13000, SP_13001), element(Y_13002, i_13117)}; invoke(t10851, NM(192), SITE(7411), t10852, uint32_t(2)); }); });
} }
(void)({ const Value t10855 = ({ const Value t10853[] = {({ const Value t10854[] = {get(K_12994, NM(49), SITE(7412)), get(L3_13007, NM(368), SITE(7413)), Value(Jmin(0.9, num(add(air_13015, Value(0.08)))))}; call(mixc17_13006, undefined, t10854, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_13007, NM(230), SITE(7414))))))}; call(css12_13005, undefined, t10853, uint32_t(2)); }); set(c2_13004, NM(185), t10855, SITE(7415)); t10855; });
(void)({ const double t10856 = 0.8; set(c2_13004, NM(189), Value(t10856), SITE(7416)); t10856; });
(void)({ const Value t10857 = c2_13004; invoke(t10857, NM(190), SITE(7417), nullptr, uint32_t(0)); });
if (((rimG_13024 > 0.01) && less(get(R5_13010, NM(460), SITE(7418)), Value((cap4_13019 - 200.0)), 1))) {
{
Value q2_13118 = ({ const Value t10858 = c2_13004; ({ const Value t10859[] = {get(get(K_12994, NM(84), SITE(7419)), NM(7), SITE(7420)), Value(0.0), get(K_12994, NM(332), SITE(7421)), Value(0.0)}; invoke(t10858, NM(300), SITE(7422), t10859, uint32_t(4)); }); });
{ double i_13119 = 0.0;
for (; (i_13119 <= 6.0); (i_13119 = (i_13119 + 1.0))) {
{
double d2_13120 = (({ double t10864 = ({ Value t10862 = ({ const Value t10861[] = {get(get(K_12994, NM(84), SITE(7423)), NM(7), SITE(7424)), get(K_12994, NM(332), SITE(7425)), Value((i_13119 / 6.0))}; call(G.mix3_257, undefined, t10861, uint32_t(3)); }); (num(t10862) - num(get(K_12994, NM(787), SITE(7426)))); }); (t10864 / ({ Value t10863 = get(K_12994, NM(332), SITE(7427)); (num(t10863) - num(get(get(K_12994, NM(84), SITE(7428)), NM(7), SITE(7429)))); })); }) / 0.38);
(void)({ const Value t10865 = q2_13118; ({ const Value t10866[] = {Value((i_13119 / 6.0)), ({ const Value t10867[] = {({ const Value t10868[] = {fire4_13025, get(L3_13007, NM(267), SITE(7430)), Value(0.6)}; call(mixc17_13006, undefined, t10868, uint32_t(3)); }), Value((((2.0 * rimG_13024) * (1.0 - (0.4 * num(air_13015)))) * (0.12 + (0.88 * std::exp(((-d2_13120) * d2_13120))))))}; call(css12_13005, undefined, t10867, uint32_t(2)); })}; invoke(t10865, NM(45), SITE(7431), t10866, uint32_t(2)); }); });
}
} }
(void)({ const Value t10869 = q2_13118; set(c2_13004, NM(185), t10869, SITE(7432)); t10869; });
(void)({ const double t10870 = 1.2; set(c2_13004, NM(189), Value(t10870), SITE(7433)); t10870; });
(void)({ const Value t10871 = c2_13004; invoke(t10871, NM(190), SITE(7434), nullptr, uint32_t(0)); });
}
}
{
double y02_13121 = Jmin(num(bot_13003), ({ double t10872 = f753(Value((num(get(M7_13009, NM(296), SITE(7435))) - 300.0)), K_12994, g_13011); Jmax(t10872, (num(get(K_12994, NM(779), SITE(7436))) - 14.0)); })); double y12_13122 = Jmax((y02_13121 + 10.0), num(add(get(K_12994, NM(779), SITE(7437)), Value(6.0)))); Value q2_13123 = ({ const Value t10873 = c2_13004; ({ const Value t10874[] = {Value(0.0), Value(y02_13121), Value(0.0), Value(y12_13122)}; invoke(t10873, NM(300), SITE(7438), t10874, uint32_t(4)); }); }); double a3_13124 = ({ Value t10877 = ({ const Value t10875[] = {Value(({ double t10876 = (0.1 + (0.5 * num(air_13015))); (t10876 + (0.4 * num(get(get(K_12994, NM(158), SITE(7439)), NM(398), SITE(7440))))); }))}; call(G.clamp4_256, undefined, t10875, uint32_t(1)); }); (num(t10877) * (less(z_12996, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t10878 = q2_13123; ({ const Value t10879[] = {Value(0.0), ({ const Value t10880[] = {get(L3_13007, NM(368), SITE(7441)), Value(0.0)}; call(css12_13005, undefined, t10880, uint32_t(2)); })}; invoke(t10878, NM(45), SITE(7442), t10879, uint32_t(2)); }); });
(void)({ const Value t10881 = q2_13123; ({ const Value t10882[] = {Value(1.0), ({ const Value t10883[] = {get(L3_13007, NM(368), SITE(7443)), Value(a3_13124)}; call(css12_13005, undefined, t10883, uint32_t(2)); })}; invoke(t10881, NM(45), SITE(7444), t10882, uint32_t(2)); }); });
(void)f756(c2_13004, Y_13002, N8_12999, bot_13003, x02_13000, SP_13001);
(void)({ const Value t10884 = q2_13123; set(c2_13004, NM(27), t10884, SITE(7445)); t10884; });
(void)({ const Value t10885 = c2_13004; invoke(t10885, NM(188), SITE(7446), nullptr, uint32_t(0)); });
}
double day17_13037 = std::floor(num(({ Value t10886 = get(world_13008, NM(382), SITE(7447)); add(t10886, Value((num(get(get(K_12994, NM(159), SITE(7448)), NM(160), SITE(7449))) / 24.0))); }))); bool calm2_13038 = (({ Value t10888 = ({ const Value t10887[] = {sd_13012, Value(1520.0), Value(day17_13037)}; call(G.hash_260, undefined, t10887, uint32_t(3)); }); less(t10888, Value((less(snow2_13018, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_12994, NM(158), SITE(7450)), NM(213), SITE(7451)), Value(0.55), 0));
if (((calm2_13038 && less(get(get(K_12994, NM(158), SITE(7452)), NM(42), SITE(7453)), Value(1500.0), 1)) && less(z_12996, Value(20000.0), 0))) {
{
double l_13125 = f753(Value(1180.0), K_12994, g_13011); Value f3_13126 = ({ const Value t10889[] = {get(get(K_12994, NM(158), SITE(7454)), NM(42), SITE(7455)), Value(1500.0), Value(1720.0)}; call(G.ease_259, undefined, t10889, uint32_t(3)); });
if (less(Value(l_13125), bot_13003, 0)) {
{
(void)({ const Value t10890 = c2_13004; invoke(t10890, NM(186), SITE(7456), nullptr, uint32_t(0)); });
(void)({ const Value t10891 = c2_13004; ({ const Value t10892[] = {f754(0.0, x02_13000, SP_13001), bot_13003}; invoke(t10891, NM(193), SITE(7457), t10892, uint32_t(2)); }); });
{ double i_13127 = 0.0;
for (; (i_13127 < N8_12999); (i_13127 = (i_13127 + 1.0))) {
{
double j_13128 = (i0_12998 + i_13127);
(void)({ const Value t10894 = c2_13004; ({ const Value t10895[] = {f754(i_13127, x02_13000, SP_13001), Value(({ double t10898 = (l_13125 - (1.6 * num(({ const Value t10896[] = {sd_13012, Value((1530.0 + n3_12995)), Value((j_13128 / 3.7))}; call(G.noise_261, undefined, t10896, uint32_t(3)); })))); (t10898 - (2.4 * num(({ const Value t10897[] = {sd_13012, Value((1534.0 + n3_12995)), Value((j_13128 / 13.0))}; call(G.noise_261, undefined, t10897, uint32_t(3)); })))); }))}; invoke(t10894, NM(192), SITE(7458), t10895, uint32_t(2)); }); });
}
} }
(void)({ const Value t10899 = c2_13004; ({ const Value t10900[] = {f754((N8_12999 - 1.0), x02_13000, SP_13001), bot_13003}; invoke(t10899, NM(192), SITE(7459), t10900, uint32_t(2)); }); });
(void)({ const Value t10901 = c2_13004; invoke(t10901, NM(191), SITE(7460), nullptr, uint32_t(0)); });
(void)({ const Value t10905 = ({ const Value t10902[] = {({ const Value t10903[] = {get(L3_13007, NM(368), SITE(7461)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t10904 = (0.18 + (0.5 * num(get(L3_13007, NM(298), SITE(7462))))); (t10904 + (0.1 * num(get(L3_13007, NM(356), SITE(7463))))); }))}; call(mixc17_13006, undefined, t10903, uint32_t(3)); }), Value((0.8 * num(f3_13126)))}; call(css12_13005, undefined, t10902, uint32_t(2)); }); set(c2_13004, NM(27), t10905, SITE(7464)); t10905; });
(void)({ const Value t10906 = c2_13004; invoke(t10906, NM(188), SITE(7465), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_13007, NM(383), SITE(7466)), Value(1.0), 0) && less(z_12996, Value(12000.0), 0))) {
{
{ double e_13129 = a2_13035;
for (; (e_13129 <= b_13036); (e_13129 = (e_13129 + 1.0))) {
if (less(({ const Value t10908[] = {sd_13012, Value((1540.0 + n3_12995)), Value(e_13129)}; call(G.hash_260, undefined, t10908, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_13130 = (std::floor(({ double t10912 = ({ double t10910 = (num(({ const Value t10909[] = {sd_13012, Value((1541.0 + n3_12995)), Value(e_13129)}; call(G.hash_260, undefined, t10909, uint32_t(3)); })) * num(G17_13034)); (t10910 / num(get(row7_12997, NM(272), SITE(7467)))); }); (t10912 + ({ double t10911 = (e_13129 * num(G17_13034)); (t10911 / num(get(row7_12997, NM(272), SITE(7468)))); })); })) - i0_12998);
if (((j_13130 < 1.0) || (j_13130 > (N8_12999 - 2.0)))) {
continue;
}
Value q2_13131 = ({ Value t10914 = add(element(Y_13002, j_13130), Value(4.0)); add(t10914, Value((9.0 * num(({ const Value t10913[] = {sd_13012, Value((1542.0 + n3_12995)), Value(e_13129)}; call(G.hash_260, undefined, t10913, uint32_t(3)); }))))); });
if (less(q2_13131, add(get(K_12994, NM(779), SITE(7469)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t10919 = ({ const Value t10915[] = {get(K_12994, NM(789), SITE(7470)), Value((0.8 * num(({ const Value t10916 = L3_13007; ({ const Value t10917[] = {({ const Value t10918[] = {sd_13012, Value((1545.0 + n3_12995)), Value(e_13129)}; call(G.hash_260, undefined, t10918, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t10916, NM(81), SITE(7471), t10917, uint32_t(4)); }); }))))}; call(css12_13005, undefined, t10915, uint32_t(2)); }); set(c2_13004, NM(27), t10919, SITE(7472)); t10919; });
(void)({ const Value t10920 = c2_13004; ({ const Value t10921[] = {f754(j_13130, x02_13000, SP_13001), q2_13131, Value(1.3), Value(1.3)}; invoke(t10920, NM(46), SITE(7473), t10921, uint32_t(4)); }); });
if ((less(snow2_13018, Value(1500.0), 0) && less(({ const Value t10922[] = {sd_13012, Value(1543.0), Value(e_13129), Value(n3_12995)}; call(G.hash_260, undefined, t10922, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_13132 = Jmod(num(({ double t10924 = (num(get(K_12994, NM(161), SITE(7474))) * 0.012); add(Value(t10924), ({ const Value t10923[] = {sd_13012, Value(1544.0), Value(e_13129)}; call(G.hash_260, undefined, t10923, uint32_t(3)); })); })), 1.0); double v_13133 = ((u_13132 < 0.5) ? (u_13132 * 2.0) : (2.0 - (u_13132 * 2.0)));
(void)({ const Value t10926 = ({ const Value t10925[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_13007, NM(357), SITE(7475)))))}; call(css12_13005, undefined, t10925, uint32_t(2)); }); set(c2_13004, NM(27), t10926, SITE(7476)); t10926; });
(void)({ const Value t10927 = c2_13004; ({ const Value t10928[] = {add(add(f754(j_13130, x02_13000, SP_13001), Value(12.0)), Value((16.0 * v_13133))), Value((num(add(q2_13131, Value(8.0))) - (9.0 * v_13133))), Value(1.8), Value(1.3)}; invoke(t10927, NM(46), SITE(7477), t10928, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// caps 33397
Value f769(Value l2_13257, double more8_13258, double least_13259, Value c2_13194) { Globals& G = *now_; 
(void)({ const Value t11316 = c2_13194; invoke(t11316, NM(186), SITE(7730), nullptr, uint32_t(0)); });
for (Walk t11317(l2_13257); t11317.next();) { const Value t11318 = listOf(t11317.now()); Value p_13260 = element(t11318, 0.0); Value T5_13261 = element(t11318, 1.0);
{
double r_13262 = (num(({ const Value t11319[] = {add(T5_13261, Value(more8_13258)), Value(least_13259)}; call(G.max2_1214, undefined, t11319, uint32_t(2)); })) / 2.0);
{ double i_13263 = 0.0;
for (; ({ double t11322 = i_13263; less(Value(t11322), ({ const Value t11321[] = {Value(1.0), Value((num(lengthOf(p_13260, SITE(7731))) - 1.0))}; call(G.max2_1214, undefined, t11321, uint32_t(2)); }), 0); }); (i_13263 = (i_13263 + 1.0))) {
{
const Value t11323 = listOf(element(p_13260, i_13263)); Value x02_13264 = element(t11323, 0.0); Value y02_13265 = element(t11323, 1.0); const Value t11325 = listOf(({ const Value t11324 = element(p_13260, (i_13263 + 1.0)); truthy(t11324) ? t11324 : element(p_13260, i_13263); })); Value x12_13266 = element(t11325, 0.0); Value y12_13267 = element(t11325, 1.0); double t2_13268 = ({ double t11326 = (num(y12_13267) - num(y02_13265)); std::atan2(t11326, (num(x12_13266) - num(x02_13264))); });
(void)({ const Value t11327 = c2_13194; ({ const Value t11328[] = {add(x12_13266, Value((r_13262 * num(({ const Value t11329[] = {Value(t2_13268)}; call(G.sin2_1211, undefined, t11329, uint32_t(1)); }))))), Value((num(y12_13267) - (r_13262 * num(({ const Value t11330[] = {Value(t2_13268)}; call(G.cos2_1212, undefined, t11330, uint32_t(1)); })))))}; invoke(t11327, NM(193), SITE(7732), t11328, uint32_t(2)); }); });
(void)({ const Value t11331 = c2_13194; ({ const Value t11332[] = {x12_13266, y12_13267, Value(r_13262), Value((t2_13268 - (num(G.PI3_1216) / 2.0))), Value((t2_13268 + (num(G.PI3_1216) / 2.0)))}; invoke(t11331, NM(202), SITE(7733), t11332, uint32_t(5)); }); });
(void)({ const Value t11333 = c2_13194; ({ const Value t11334[] = {x02_13264, y02_13265, Value(r_13262), Value((t2_13268 + (num(G.PI3_1216) / 2.0))), Value((t2_13268 + (num(G.PI3_1216) * 1.5)))}; invoke(t11333, NM(202), SITE(7734), t11334, uint32_t(5)); }); });
(void)({ const Value t11335 = c2_13194; invoke(t11335, NM(191), SITE(7735), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// club 34045
Value w845(const Call& c) { (void)c;   const Value K_13354 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
double a2_13414 = (less(element(get(get(K_13354, NM(797), SITE(8096)), NM(129), SITE(8097)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t11966 = listed({listed({x_13370, y_13371}), listed({add(x_13370, Value(((a2_13414 > 0.0) ? (-0.4) : 0.3))), ((a2_13414 > 0.0) ? add(y_13371, Value(0.7)) : Value(0.03))})}); f797(t11966, 0.022, ({ const Value t11965[] = {TX(733)}; call(tint4_13362, undefined, t11965, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// leg3 34573
Value f897(Value l_13578, Box* c2_13451) { 
(void)({ Value t12646 = c2_13451->v; Value t12647 = get(l_13578, NM(259), SITE(8361)); f893(t12646, t12647, get(l_13578, NM(4), SITE(8362))); });
return undefined;
}
Value w897(const Call& c) { (void)c; Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f897(c[0], c2_13451)); }
// function 38173
Value w1021(const Call& c) { (void)c;      
return Value(array());
}
// run9 38945
Value f1059(Value z_14857, double al_14858, double w_14859, Value c2_14827, double n3_14841, Value XS_14840, Value PX_14832, Value PY_14833, Value world_14828, Value css12_14829, Value mark2_14846) { 
(void)({ const Value t16960 = c2_14827; invoke(t16960, NM(186), SITE(11070), nullptr, uint32_t(0)); });
{ double q2_14860 = 0.0;
for (; (q2_14860 <= n3_14841); (q2_14860 = (q2_14860 + 1.0))) {
{
Value X_14861 = element(XS_14840, q2_14860); Value Z6_14862 = ({ const Value t16962[] = {X_14861}; call(z_14857, undefined, t16962, uint32_t(1)); });
(void)({ const Value t16963 = c2_14827; const Value t16964 = element(t16963, (truthy(q2_14860) ? TX(134) : TX(135))); ({ const Value t16965[] = {({ const Value t16966[] = {X_14861, Z6_14862}; call(PX_14832, undefined, t16966, uint32_t(2)); }), ({ const Value t16967[] = {({ const Value t16968 = world_14828; ({ const Value t16969[] = {X_14861}; invoke(t16968, NM(42), SITE(11071), t16969, uint32_t(1)); }); }), Z6_14862}; call(PY_14833, undefined, t16967, uint32_t(2)); })}; call(t16964, t16963, t16965, uint32_t(2)); }); });
}
} }
(void)({ const Value t16971 = ({ const Value t16970[] = {mark2_14846, Value(al_14858)}; call(css12_14829, undefined, t16970, uint32_t(2)); }); set(c2_14827, NM(185), t16971, SITE(11072)); t16971; });
(void)({ const double t16972 = w_14859; set(c2_14827, NM(189), Value(t16972), SITE(11073)); t16972; });
(void)({ const Value t16973 = c2_14827; invoke(t16973, NM(190), SITE(11074), nullptr, uint32_t(0)); });
return undefined;
}
// function 40411
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15403 = c[0]; 
Value a2_15404 = ({ const Value t18507 = S37_15403; ({ const Value t18508[] = {TX(1013)}; invoke(t18507, NM(1067), SITE(11971), t18508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18509 = a2_15404; ({ const Value t18510[] = {get(S37_15403, NM(7), SITE(11972)), get(S37_15403, NM(146), SITE(11973))}; invoke(t18509, NM(1065), SITE(11974), t18510, uint32_t(2)); }); })});
Value l_15405 = ({ const Value t18511 = S37_15403; ({ const Value t18512[] = {TX(1286), get(S37_15403, NM(7), SITE(11975)), Value((num(get(S37_15403, NM(146), SITE(11976))) - 0.02)), made(SHAPE(238), {TX(1287)})}; invoke(t18511, NM(688), SITE(11977), t18512, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18513 = a2_15404; ({ const Value t18514[] = {TX(1107), Value(2.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t18513, NM(1069), SITE(11978), t18514, uint32_t(3)); }); })});
Value t_15406 = ({ const Value t18515 = S37_15403; ({ const Value t18516[] = {TX(1288), add(get(S37_15403, NM(7), SITE(11979)), Value(0.3)), Value((num(get(S37_15403, NM(146), SITE(11980))) - 0.06)), made(SHAPE(239), {TX(1289), Value(0.8), Value(0.28)})}; invoke(t18515, NM(688), SITE(11981), t18516, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18517 = a2_15404; ({ const Value t18518[] = {TX(1155), Value(1.6)}; invoke(t18517, NM(1069), SITE(11982), t18518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18519 = a2_15404; ({ const Value t18520[] = {Value((num(element(get(S37_15403, NM(353), SITE(11983)), 0.0)) - 1.0)), get(S37_15403, NM(146), SITE(11984))}; invoke(t18519, NM(1065), SITE(11985), t18520, uint32_t(2)); }); })});
Value b_15407 = ({ const Value t18521 = S37_15403; ({ const Value t18522[] = {TX(1012), TX(9)}; invoke(t18521, NM(1067), SITE(11986), t18522, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18523 = b_15407; ({ const Value t18524[] = {add(get(S37_15403, NM(7), SITE(11987)), Value(1.0)), get(S37_15403, NM(146), SITE(11988))}; invoke(t18523, NM(1065), SITE(11989), t18524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18525 = b_15407; ({ const Value t18526[] = {TX(817), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t18525, NM(1069), SITE(11990), t18526, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18527 = b_15407; ({ const Value t18528[] = {TX(1290), Value(3.0)}; invoke(t18527, NM(1069), SITE(11991), t18528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18529 = a2_15404; ({ const Value t18530[] = {Value((num(get(S37_15403, NM(7), SITE(11992))) - 1.2)), get(S37_15403, NM(146), SITE(11993))}; invoke(t18529, NM(1065), SITE(11994), t18530, uint32_t(2)); }); })});
(void)({ const double t18531 = 1.0; set(a2_15404, NM(152), Value(t18531), SITE(11995)); t18531; });
(void)(co_await Each{({ const Value t18532 = S37_15403; ({ const Value t18533[] = {({ const Value t18534 = a2_15404; ({ const Value t18535[] = {TX(1273), Value(3.0)}; invoke(t18534, NM(1069), SITE(11996), t18535, uint32_t(2)); }); }), ({ const Value t18536 = b_15407; ({ const Value t18537[] = {TX(1273), Value(3.0)}; invoke(t18536, NM(1069), SITE(11997), t18537, uint32_t(2)); }); })}; invoke(t18532, NM(305), SITE(11998), t18533, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18538 = a2_15404; ({ const Value t18539[] = {TX(817), Value(2.0)}; invoke(t18538, NM(1069), SITE(11999), t18539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18540 = S37_15403; ({ const Value t18541[] = {({ const Value t18542 = b_15407; ({ const Value t18543[] = {Value(1.0)}; invoke(t18542, NM(585), SITE(12000), t18543, uint32_t(1)); }); }), ({ const Value t18544 = a2_15404; ({ const Value t18545[] = {TX(1291), Value(12.0)}; invoke(t18544, NM(1069), SITE(12001), t18545, uint32_t(2)); }); })}; invoke(t18540, NM(305), SITE(12002), t18541, uint32_t(2)); }); })});
(void)({ const bool t18547 = ({ const bool t18546 = true; set(t_15406, NM(1073), Value(t18546), SITE(12003)); t18546; }); set(l_15405, NM(1073), Value(t18547), SITE(12004)); t18547; });
(void)(co_await Each{({ const Value t18548 = a2_15404; ({ const Value t18549[] = {Value((-1.0))}; invoke(t18548, NM(585), SITE(12005), t18549, uint32_t(1)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40585
Value w1212(const Call& c) { (void)c;     Value a2_15482 = c[0]; 
return Value(({ const double t18900 = 0.0; set(a2_15482, NM(492), Value(t18900), SITE(12235)); t18900; }));
}
// function 40666
Value w1224(const Call& c) { (void)c;     Value a2_15506 = c[0]; 
return ({ const Value t19051 = a2_15506; ({ const Value t19052[] = {TX(1073), Value(2.0)}; invoke(t19051, NM(1069), SITE(12342), t19052, uint32_t(2)); }); });
}
// function 41041
Value w1291(const Call& c) { (void)c;   const Value s2_15630 = c.fn->held_()[0]; const Value S37_15629 = c.fn->held_()[1];  Value c2_15639 = c[0]; 
return ({ const Value t19860 = Value(function(w1292, "", 0, {c2_15639, s2_15630, S37_15629}, 0)); call(t19860, undefined, nullptr, uint32_t(0)); });
}
// function 41513
Value w1367(const Call& c) { (void)c;     Value a2_15802 = c[0]; 
return ({ const Value t20943 = a2_15802; ({ const Value t20944[] = {TX(378), Value(1.8), made(SHAPE(231), {Value(1.0)})}; invoke(t20943, NM(1069), SITE(13607), t20944, uint32_t(3)); }); });
}
// function 41553
Value w1373(const Call& c) { (void)c;     Value b_15814 = c[0]; 
return Value(({ const double t21062 = (-1.0); set(b_15814, NM(152), Value(t21062), SITE(13679)); t21062; }));
}
// function 42919
static Sleeper g1523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16172 = c[0]; 
Value a2_16173 = ({ const Value t23778 = S37_16172; ({ const Value t23779[] = {TX(1025), ({ const Value t23780 = S37_16172; ({ const Value t23781[] = {TX(13), TX(9)}; invoke(t23780, NM(1066), SITE(15545), t23781, uint32_t(2)); }); })}; invoke(t23778, NM(1067), SITE(15546), t23779, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23782 = a2_16173; ({ const Value t23783[] = {({ Value t23786 = get(G.WC_1467, NM(1008), SITE(15547)); add(t23786, Value((num(({ const Value t23784 = S37_16172; ({ const Value t23785[] = {Value((-1.0)), Value(1.0)}; invoke(t23784, NM(1066), SITE(15548), t23785, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1512, NM(372), SITE(15549)), made(SHAPE(240), {({ const Value t23787 = S37_16172; ({ const Value t23788[] = {Value(0.4)}; invoke(t23787, NM(259), SITE(15550), t23788, uint32_t(1)); }); })})}; invoke(t23782, NM(1065), SITE(15551), t23783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23789[] = {S37_16172, a2_16173}; call(G.toilet_6643, undefined, t23789, uint32_t(2)); })});
if (truthy(({ const Value t23790 = S37_16172; ({ const Value t23791[] = {Value(0.4)}; invoke(t23790, NM(259), SITE(15552), t23791, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t23792 = a2_16173; ({ const Value t23793[] = {TX(1072), Value(3.0)}; invoke(t23792, NM(1069), SITE(15553), t23793, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t23794 = a2_16173; invoke(t23794, NM(585), SITE(15554), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42982
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16196 = c[0]; 
Value a2_16197 = ({ const Value t23954 = S37_16196; ({ const Value t23955[] = {({ const Value t23956 = S37_16196; ({ const Value t23957[] = {TX(1013), TX(1029), TX(1059), TX(1236)}; invoke(t23956, NM(1066), SITE(15647), t23957, uint32_t(4)); }); }), ({ const Value t23958 = S37_16196; ({ const Value t23959[] = {TX(13), TX(9)}; invoke(t23958, NM(1066), SITE(15648), t23959, uint32_t(2)); }); })}; invoke(t23954, NM(1067), SITE(15649), t23955, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23960 = a2_16197; ({ const Value t23961[] = {get(S37_16196, NM(7), SITE(15650)), get(S37_16196, NM(146), SITE(15651))}; invoke(t23960, NM(1065), SITE(15652), t23961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23962 = a2_16197; ({ const Value t23963[] = {TX(230), Value(1.6)}; invoke(t23962, NM(1069), SITE(15653), t23963, uint32_t(2)); }); })});
Value b_16198 = ({ const Value t23964 = S37_16196; ({ const Value t23965[] = {TX(1288), get(S37_16196, NM(7), SITE(15654)), add(get(S37_16196, NM(146), SITE(15655)), Value(0.1)), made(SHAPE(238), {({ const Value t23966 = S37_16196; ({ const Value t23967[] = {TX(1560), TX(1561), TX(1562)}; invoke(t23966, NM(1066), SITE(15656), t23967, uint32_t(3)); }); })})}; invoke(t23964, NM(688), SITE(15657), t23965, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23968 = a2_16197; ({ const Value t23969[] = {TX(972), Value(3.0)}; invoke(t23968, NM(1069), SITE(15658), t23969, uint32_t(2)); }); })});
Value t0_16199 = get(S37_16196, NM(160), SITE(15659)); Value T5_16200 = ({ const Value t23970 = S37_16196; ({ const Value t23971[] = {Value(35.0), Value(80.0)}; invoke(t23970, NM(153), SITE(15660), t23971, uint32_t(2)); }); });
while (less(Value((num(get(S37_16196, NM(160), SITE(15661))) - num(t0_16199))), T5_16200, 0)) {
{
(void)(co_await Each{({ const Value t23972 = a2_16197; ({ const Value t23973[] = {TX(1563), Value(8.0)}; invoke(t23972, NM(1069), SITE(15662), t23973, uint32_t(2)); }); })});
if (truthy(({ const Value t23974 = S37_16196; ({ const Value t23975[] = {Value(0.6)}; invoke(t23974, NM(259), SITE(15663), t23975, uint32_t(1)); }); }))) {
(void)({ const Value t23976 = S37_16196; ({ const Value t23977[] = {TX(1356), Value((-28.0)), a2_16197}; invoke(t23976, NM(1051), SITE(15664), t23977, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t23978 = a2_16197; ({ const Value t23979[] = {TX(972), Value(2.0)}; invoke(t23978, NM(1069), SITE(15665), t23979, uint32_t(2)); }); })});
(void)({ const Value t23980 = a2_16197; ({ const Value t23981[] = {TX(1564), Value((-24.0))}; invoke(t23980, NM(1111), SITE(15666), t23981, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23982 = a2_16197; ({ const Value t23983[] = {TX(1072), Value(3.3)}; invoke(t23982, NM(1069), SITE(15667), t23983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23984 = a2_16197; ({ const Value t23985[] = {TX(230), Value(1.6)}; invoke(t23984, NM(1069), SITE(15668), t23985, uint32_t(2)); }); })});
(void)({ const bool t23986 = true; set(b_16198, NM(1073), Value(t23986), SITE(15669)); t23986; });
(void)(co_await Each{({ const Value t23987 = a2_16197; invoke(t23987, NM(585), SITE(15670), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43582
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16407 = c[0]; 
Value r_16408 = ({ const Value t25237 = S37_16407; ({ const Value t25238[] = {TX(1623), Value((num(element(get(S37_16407, NM(353), SITE(16493)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(314), {Value(1.0), TX(1624)})}; invoke(t25237, NM(688), SITE(16494), t25238, uint32_t(4)); }); });
for (Walk t25239(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t25239.next();) { Value x_16409 = t25239.now();
{
if ((less(x_16409, element(get(S37_16407, NM(353), SITE(16495)), 0.0), 0) || less(x_16409, element(get(S37_16407, NM(353), SITE(16496)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t25240 = S37_16407; ({ const Value t25241[] = {r_16408, Value((num(x_16409) - 0.3)), Value(0.9)}; invoke(t25240, NM(1113), SITE(16497), t25241, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25242 = S37_16407; ({ const Value t25243[] = {Value(1.4)}; invoke(t25242, NM(1004), SITE(16498), t25243, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25244 = S37_16407; ({ const Value t25245[] = {r_16408, add(x_16409, Value(0.3)), Value(0.4)}; invoke(t25244, NM(1113), SITE(16499), t25245, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25246 = S37_16407; ({ const Value t25247[] = {Value(2.2)}; invoke(t25246, NM(1004), SITE(16500), t25247, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t25248 = S37_16407; ({ const Value t25249[] = {r_16408, Value((G.BIN_1469 + 0.2)), Value(0.9)}; invoke(t25248, NM(1113), SITE(16501), t25249, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25250 = S37_16407; ({ const Value t25251[] = {Value(2.6)}; invoke(t25250, NM(1004), SITE(16502), t25251, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25252 = S37_16407; ({ const Value t25253[] = {r_16408, add(element(get(S37_16407, NM(353), SITE(16503)), 1.0), Value(2.0)), Value(1.2)}; invoke(t25252, NM(1113), SITE(16504), t25253, uint32_t(3)); }); })});
(void)({ const bool t25254 = true; set(r_16408, NM(1073), Value(t25254), SITE(16505)); t25254; });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45537
static Sleeper g1706(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16733 = c[0]; 
const Value t27258 = listOf(({ const Value t27257[] = {S37_16733, TX(1059), Value(2.0)}; call(G.group5_1525, undefined, t27257, uint32_t(3)); })); Value a2_16734 = element(t27258, 0.0); Value b_16735 = element(t27258, 1.0);
(void)(co_await Each{({ const Value t27259 = S37_16733; ({ const Value t27260[] = {({ const Value t27261 = a2_16734; ({ const Value t27262[] = {Value((num(get(S37_16733, NM(7), SITE(17808))) - 1.2)), get(S37_16733, NM(146), SITE(17809))}; invoke(t27261, NM(1065), SITE(17810), t27262, uint32_t(2)); }); }), ({ const Value t27263 = b_16735; ({ const Value t27264[] = {add(get(S37_16733, NM(7), SITE(17811)), Value(1.2)), get(S37_16733, NM(146), SITE(17812))}; invoke(t27263, NM(1065), SITE(17813), t27264, uint32_t(2)); }); })}; invoke(t27259, NM(305), SITE(17814), t27260, uint32_t(2)); }); })});
(void)({ const double t27265 = 1.0; set(a2_16734, NM(152), Value(t27265), SITE(17815)); t27265; });
(void)({ const double t27266 = (-1.0); set(b_16735, NM(152), Value(t27266), SITE(17816)); t27266; });
Value q2_16736 = ({ const Value t27267 = S37_16733; ({ const Value t27268[] = {TX(1294), add(get(a2_16734, NM(7), SITE(17817)), Value(0.3)), get(S37_16733, NM(146), SITE(17818)), made(SHAPE(294), {Value(1.0)})}; invoke(t27267, NM(688), SITE(17819), t27268, uint32_t(4)); }); });
Value from3_16737 = a2_16734; Value to2_16738 = b_16735;
{ double i_16739 = 0.0;
for (; ({ double t27272 = i_16739; less(Value(t27272), ({ const Value t27270 = S37_16733; ({ const Value t27271[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t27270, NM(1066), SITE(17820), t27271, uint32_t(3)); }); }), 0); }); (i_16739 = (i_16739 + 1.0))) {
{
(void)(co_await Each{({ const Value t27273 = from3_16737; ({ const Value t27274[] = {TX(1284), Value(0.5)}; invoke(t27273, NM(1069), SITE(17821), t27274, uint32_t(2)); }); })});
Value x02_16740 = get(q2_16736, NM(7), SITE(17822)); double x12_16741 = ({ Value t27275 = get(to2_16738, NM(7), SITE(17823)); (num(t27275) - (0.3 * num(get(from3_16737, NM(152), SITE(17824))))); }); double T5_16742 = 5.4;
double t_16743 = 0.0;
(void)({ const Value t27276 = S37_16733; ({ const Value t27277[] = {({ const Value t27278 = to2_16738; ({ const Value t27279[] = {TX(1023), Value((T5_16742 - 0.5))}; invoke(t27278, NM(1069), SITE(17825), t27279, uint32_t(2)); }); })}; invoke(t27276, NM(348), SITE(17826), t27277, uint32_t(1)); }); });
while ((t_16743 < 1.0)) {
{
(void)(t_16743 = Jmin(1.0, ({ double t27280 = t_16743; (t27280 + (num((co_await Rest{undefined})) / T5_16742)); })));
(void)({ const Value t27282 = add(x02_16740, Value(({ double t27281 = (x12_16741 - num(x02_16740)); (t27281 * t_16743); }))); set(q2_16736, NM(7), t27282, SITE(17827)); t27282; });
(void)({ const double t27284 = (1.0 + ({ double t27283 = ((((1.62 / 2.0) * T5_16742) * T5_16742) * t_16743); (t27283 * (1.0 - t_16743)); })); set(q2_16736, NM(668), Value(t27284), SITE(17828)); t27284; });
}
}
(void)(co_await Each{({ const Value t27285 = to2_16738; ({ const Value t27286[] = {TX(1381), Value(0.6)}; invoke(t27285, NM(1069), SITE(17829), t27286, uint32_t(2)); }); })});
(void)({ const Value t27287 = listed({to2_16738, from3_16737}); const Value t27288 = listOf(t27287); from3_16737 = element(t27288, 0.0); to2_16738 = element(t27288, 1.0); t27287; });
}
} }
(void)({ const bool t27289 = true; set(q2_16736, NM(1073), Value(t27289), SITE(17830)); t27289; });
(void)(co_await Each{({ const Value t27290 = S37_16733; ({ const Value t27291[] = {({ const Value t27292 = a2_16734; ({ const Value t27293[] = {Value(1.0)}; invoke(t27292, NM(585), SITE(17831), t27293, uint32_t(1)); }); }), ({ const Value t27294 = b_16735; ({ const Value t27295[] = {Value(1.0)}; invoke(t27294, NM(585), SITE(17832), t27295, uint32_t(1)); }); })}; invoke(t27290, NM(305), SITE(17833), t27291, uint32_t(2)); }); })});
co_return undefined;
}
Value w1706(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1706(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46964
Value w1752(const Call& c) { (void)c;     Value e_16951 = c[0]; 
return ({ const Value t27844 = ({ const Value t27842 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_16951))))); ({ const Value t27843[] = {Value(16.0)}; invoke(t27842, NM(1131), SITE(18256), t27843, uint32_t(1)); }); }); ({ const Value t27845[] = {Value(2.0), TX(10)}; invoke(t27844, NM(1132), SITE(18257), t27845, uint32_t(2)); }); });
}
// function 51327
Value w1829(const Call& c) { (void)c;   const Value z_18007 = c.fn->held_()[0]; const Value f3_17900 = c.fn->held_()[1]; const Value dz_17901 = c.fn->held_()[2]; const Value r_18002 = c.fn->held_()[3]; const double id_18026 = num(c.fn->held_()[4]); const double seed2_18027 = num(c.fn->held_()[5]); const Value stay_17914 = c.fn->held_()[6]; const Value X_18024 = c.fn->held_()[7]; const double m3_18008 = num(c.fn->held_()[8]); const Value carX_17907 = c.fn->held_()[9]; const double at15_18021 = num(c.fn->held_()[10]); const double dr_18012 = num(c.fn->held_()[11]); const Value s2_17902 = c.fn->held_()[12]; const double come_18025 = num(c.fn->held_()[13]); const Value yh_17899 = c.fn->held_()[14]; const Value box10_17896 = c.fn->held_()[15]; const double soon2_17919 = num(c.fn->held_()[16]); const Value right_17897 = c.fn->held_()[17]; const Value here3_17905 = c.fn->held_()[18]; const double clear2_17912 = num(c.fn->held_()[19]); const Value L3_17895 = c.fn->held_()[20]; const Value H6_17908 = c.fn->held_()[21]; const Value K_17893 = c.fn->held_()[22]; const Value cx_17910 = c.fn->held_()[23]; const Value rain2_17913 = c.fn->held_()[24]; Box* SPOT2_17928 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17923 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17904 = c.fn->held_()[27]; const Value c2_17894 = c.fn->held_()[28];  Value q2_18046 = c[0]; Value n3_18047 = c[1]; 
if (less(element(q2_18046, 2.0), Value(0.0), 2)) {
(void)f1827(q2_18046, n3_18047, z_18007, f3_17900, dz_17901, r_18002, id_18026, seed2_18027, stay_17914, X_18024, m3_18008, carX_17907, at15_18021, dr_18012, s2_17902, come_18025, yh_17899, box10_17896, soon2_17919, right_17897, here3_17905, clear2_17912, L3_17895, H6_17908, K_17893, cx_17910, rain2_17913, SPOT2_17928, drawn2_17923, time_17904, c2_17894);
}
return undefined;
}
// function 55506
Value w1898(const Call& c) { (void)c;   const Value c2_18455 = c.fn->held_()[0];  Value p_18514 = c[0]; Value i_18515 = c[1]; 
return ({ const Value t31155 = c2_18455; const Value t31156 = element(t31155, (truthy(i_18515) ? TX(134) : TX(135))); ({ const Value t31157[] = {element(p_18514, 0.0), element(p_18514, 1.0)}; call(t31156, t31155, t31157, uint32_t(2)); }); });
}
// at15 56353
Value f1973(Value X_19107, Value Q6_19074, Value X02_19076, Value dX_19078, Value M7_19075) { Globals& G = *now_; 
return ({ const Value t32007 = element(Q6_19074, ({ const Value t32006[] = {Value(Jround(((num(X_19107) - num(X02_19076)) / num(dX_19078)))), Value(0.0), M7_19075}; call(G.clamp11_1896, undefined, t32006, uint32_t(3)); })); truthy(t32007) ? t32007 : element(Q6_19074, 0.0); });
}
Value w1973(const Call& c) { (void)c; const Value Q6_19074 = c.fn->held_()[0]; const Value X02_19076 = c.fn->held_()[1]; const Value dX_19078 = c.fn->held_()[2]; const Value M7_19075 = c.fn->held_()[3]; return Value(f1973(c[0], Q6_19074, X02_19076, dX_19078, M7_19075)); }
// function 56468
Value w2009(const Call& c) { (void)c;   const Value blind_19103 = c.fn->held_()[0];  Value q2_19210 = c[0]; Value i_19211 = c[1]; 
return ({ const bool t32134 = (f2004(q2_19210) && !f2002(q2_19210)); !t32134 ? Value(t32134) : element(blind_19103, i_19211); });
}
// end 59237
Value f2107(Value i_20413, double to2_20414, bool back6_20415, Value k2_20407, double m3_20395, Box* c2_19935, Value world_19937, Box* X02_20070, double dX_20069, Box* PX_19971, Value za_20393, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value P16_20073, Value V5_20074, Box* yh_19968, Box* H0_19965, Value way3_20388, Value zc_20394) { Globals& G = *now_; 
if (!truthy(k2_20407)) {
return undefined;
}
Value A_3_20416 = f2105(i_20413, k2_20407, PX_19971, X02_20070, dX_20069, za_20393, PY_19972, m3_20395, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, world_19937); Value B_2_20417 = f2106(i_20413, k2_20407, PX_19971, X02_20070, dX_20069, zc_20394, way3_20388, m3_20395, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, P16_20073, V5_20074, yh_19968, H0_19965); double L__20418 = ({ double t35293 = ({ Value t35291 = element(B_2_20417, 0.0); (num(t35291) - num(element(A_3_20416, 0.0))); }); Jhypot(t35293, ({ Value t35292 = element(B_2_20417, 1.0); (num(t35292) - num(element(A_3_20416, 1.0))); })); }); double g_20419 = (1.5 * m3_20395); double N_e_20420 = Jmin(40.0, std::floor((L__20418 / g_20419)));
{ double e_20421 = 1.0;
for (; (e_20421 < N_e_20420); (e_20421 = (e_20421 + 1.0))) {
{
double j_20422 = (back6_20415 ? (N_e_20420 - e_20421) : e_20421); double v2_20423 = ((j_20422 * g_20419) / L__20418);
(void)({ const Value t35295 = c2_19935->v; ({ const Value t35296[] = {({ Value t35302 = ({ const Value t35297[] = {element(A_3_20416, 0.0), element(B_2_20417, 0.0), Value(v2_20423)}; call(G.mix3_257, undefined, t35297, uint32_t(3)); }); add(t35302, Value(({ double t35301 = (((to2_20414 * num(k2_20407)) * m3_20395) * 0.8); (t35301 * Jmax(0.0, ({ double t35300 = (0.9 + (1.4 * num(({ const Value t35298[] = {get(world_19937, NM(144), SITE(22832)), Value(1766.0), Value(((j_20422 / 2.1) + (90.0 * Jround((num(add(X02_20070->v, Value((num(i_20413) * dX_20069)))) / dX_20069)))))}; call(G.noise_261, undefined, t35298, uint32_t(3)); })))); (t35300 + (1.1 * (num(({ const Value t35299[] = {get(world_19937, NM(144), SITE(22833)), Value(1767.0), Value((j_20422 + (64.0 * Jround((num(add(X02_20070->v, Value((num(i_20413) * dX_20069)))) / dX_20069)))))}; call(G.hash_260, undefined, t35299, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t35303[] = {element(A_3_20416, 1.0), element(B_2_20417, 1.0), Value(v2_20423)}; call(G.mix3_257, undefined, t35303, uint32_t(3)); })}; invoke(t35295, NM(192), SITE(22834), t35296, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 60197
Value w2197(const Call& c) { (void)c;   const Value l_21084 = c.fn->held_()[0];  Value a2_21110 = c[0]; Value __21111 = c[1]; Value i_21112 = c[2]; 
return ((Jmod(num(i_21112), 5.0) == 3.0) ? Value(Jmax(num(a2_21110), num(element(l_21084, i_21112)))) : a2_21110);
}
// w2 60731
double f2225(double k2_21361, double m3_21220) { 
return ((3.4 - (2.5 * k2_21361)) * m3_21220);
}
// touch2 62114
Value f2326(Value X_22044, Value x_22045, Value aside6_22046, Value world_19937, Box* L3_19992, Box* facing_19979, Box* sunX_19977, Box* w_19940, Box* near13_20079) { Globals& G = *now_; if (missing(aside6_22046)) aside6_22046 = Value(0.0); 
double kin5_22047 = f25(world_19937, X_22044);
if ((kin5_22047 > 0.45)) {
return ({ const Value t39547[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t39548[] = {Value(kin5_22047), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t39548, uint32_t(3)); })))), TX(1947)}; call(G.from_895, undefined, t39547, uint32_t(4)); });
}
Value best2_22048 = ((less(get(L3_19992->v, NM(1366), SITE(25257)), Value(0.05), 1) && less(facing_19979->v, Value(0.05), 1)) ? ({ const Value t39549[] = {({ const Value t39550[] = {Value(({ double t39551 = (num(sunX_19977->v) - num(x_22045)); (t39551 / (num(w_19940->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_256, undefined, t39550, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_19992->v, NM(1366), SITE(25255)))) * num(facing_19979->v))), ({ const Value t39552[] = {get(L3_19992->v, NM(267), SITE(25256))}; call(G.hexOf2_1977, undefined, t39552, uint32_t(1)); })}; call(G.from_895, undefined, t39549, uint32_t(4)); }) : null);
for (Walk t39553(near13_20079->v); t39553.next();) { Value t_22049 = t39553.now();
if ((((equal(get(t_22049, NM(57), SITE(25258)), TX(79)) && !truthy(get(t_22049, NM(133), SITE(25259)))) && less(X_22044, get(t_22049, NM(78), SITE(25260)), 1)) && less(X_22044, get(t_22049, NM(76), SITE(25261)), 0))) {
{
double N8_22050 = Jround((num(X_22044) / 35.0)); Value on13_22051 = ((less(Value((N8_22050 * 35.0)), add(get(t_22049, NM(78), SITE(25263)), Value(20.0)), 1) && ((N8_22050 * 35.0) < (num(get(t_22049, NM(76), SITE(25264))) - 20.0))) ? ({ const Value t39554[] = {L3_19992->v, ({ const Value t39555[] = {get(world_19937, NM(144), SITE(25262)), Value(1400.0), Value(N8_22050)}; call(G.hash_260, undefined, t39555, uint32_t(3)); })}; call(G.street_1954, undefined, t39554, uint32_t(2)); }) : Value(0.0)); double d_22052 = ((N8_22050 * 35.0) - num(X_22044)); double k2_22053 = ({ double t39558 = ({ double t39556 = (0.8 * num(on13_22051)); (t39556 * num(get(L3_19992->v, NM(230), SITE(25265)))); }); (t39558 * (1.0 - num(({ const Value t39557[] = {Value(std::fabs(d_22052)), Value(5.0), Value(17.0)}; call(G.ease_259, undefined, t39557, uint32_t(3)); })))); });
if (less(Value(k2_22053), ({ const Value t39562 = ({ Value t39560; t39560 = ({ const Value t39561 = best2_22048; if (t39561.none()) goto L39559; get(t39561, NM(87), SITE(25266)); }); L39559: t39560; }); truthy(t39562) ? t39562 : Value(0.04); }), 1)) {
(void)(best2_22048 = ({ const Value t39563[] = {Value(d_22052), Value(7.0), Value(k2_22053), ({ const Value t39564[] = {G.WARM10_1990}; call(G.hexOf2_1977, undefined, t39564, uint32_t(1)); })}; call(G.from_895, undefined, t39563, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_22046, Value(2.0), 1) && less(get(L3_19992->v, NM(230), SITE(25267)), Value(0.05), 1))) {
{
for (Walk t39565(near13_20079->v); t39565.next();) { Value t_22054 = t39565.now();
if (equal(get(t_22054, NM(57), SITE(25268)), TX(41))) {
{
double k2_22055 = ({ double t39569 = ({ double t39567 = (0.75 * num(get(L3_19992->v, NM(230), SITE(25269)))); (t39567 * num(({ const Value t39566[] = {aside6_22046, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t39566, uint32_t(3)); }))); }); (t39569 * (1.0 - num(({ const Value t39568[] = {Value(std::fabs((num(X_22044) - num(get(t_22054, NM(78), SITE(25270)))))), Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t39568, uint32_t(3)); })))); });
if (less(Value(k2_22055), ({ const Value t39573 = ({ Value t39571; t39571 = ({ const Value t39572 = best2_22048; if (t39572.none()) goto L39570; get(t39572, NM(87), SITE(25271)); }); L39570: t39571; }); truthy(t39573) ? t39573 : Value(0.04); }), 1)) {
(void)(best2_22048 = ({ const Value t39574[] = {Value((num(get(t_22054, NM(78), SITE(25272))) - num(X_22044))), Value(9.0), Value(k2_22055), TX(1948)}; call(G.from_895, undefined, t39574, uint32_t(4)); }));
}
}
}
}
}
}
return best2_22048;
}
// function 62168
Value w2339(const Call& c) { (void)c;   Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22061 = c.fn->held_()[1]; Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_22099 = c[0]; 
return Value(f2366(h5_22099, z_22061, yh_19968, H0_19965, f3_19956, dz_19948));
}
// skip 62314
bool f2349(double X_22174, double z2_22175, Value world_19937, Value V5_20074, Box* X02_20070, double dX_20069, double M7_20072, Value bridges_20080, Box* tunnels_20081, bool town2_22154, Box* near13_20079, Value open__22155, Box* stop2_20083) { Globals& G = *now_; if (missing(z2_22175)) z2_22175 = 0.0; 
if (truthy(({ const Value t40245 = ({ const bool t40242 = (f2350(X_22174, town2_22154, open__22155, stop2_20083) || (z2_22175 > (num(f2416(X_22174, stop2_20083)) - 0.5))); t40242 ? Value(t40242) : ({ Value t40238; t40238 = ({ const Value t40239 = get(world_19937, NM(79), SITE(25654)); const Value t40240 = get(t40239, NM(390), SITE(25655)); if (t40240.none()) goto L40237; ({ const Value t40241[] = {world_19937, Value(X_22174)}; call(t40240, t40239, t40241, uint32_t(2)); }); }); L40237: t40238; }); }); truthy(t40245) ? t40245 : ({ const Value t40244 = get(get(world_19937, NM(79), SITE(25656)), NM(166), SITE(25657)); !truthy(t40244) ? t40244 : Value(less(element(V5_20074, ({ const Value t40243[] = {Value(Jround(((X_22174 - num(X02_20070->v)) / dX_20069))), Value(0.0), Value(M7_20072)}; call(G.clamp4_256, undefined, t40243, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t40246(bridges_20080); t40246.next();) { Value b2_22176 = t40246.now();
if (((X_22174 > (num(get(b2_22176, NM(78), SITE(25658))) - 1.0)) && less(Value(X_22174), add(get(b2_22176, NM(76), SITE(25659)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t40247(tunnels_20081->v); t40247.next();) { Value t_22177 = t40247.now();
if (((X_22174 > (num(get(t_22177, NM(78), SITE(25660))) - 8.0)) && less(Value(X_22174), add(get(t_22177, NM(76), SITE(25661)), Value(8.0)), 0))) {
return true;
}
}
if (town2_22154) {
{
for (Walk t40248(near13_20079->v); t40248.next();) { Value i_22178 = t40248.now();
if ((equal(get(i_22178, NM(57), SITE(25662)), TX(248)) && (std::fabs((X_22174 - num(get(i_22178, NM(78), SITE(25663))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 62193
Value w2468(const Call& c) { (void)c;   const Value laneZ3_20187 = c.fn->held_()[0]; Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19937 = c.fn->held_()[2]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19936 = c.fn->held_()[6]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_19999 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_19998 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_19938 = c.fn->held_()[27]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_19964 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_19939 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_22783 = c[0]; 
return listed({f2467(o_22783, world_19937), Value(function(w2469, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_20190), 0), o_22783, laneZ3_20187, world_19937, Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(mo_19942), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(need3_20000), 0), Value(reinterpret_cast<uint64_t>(bore2_19999), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(onGround_19998), 0), st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), Value(reinterpret_cast<uint64_t>(eye4_19964), 0), Value(reinterpret_cast<uint64_t>(note2_20040), 0), Value(reinterpret_cast<uint64_t>(rests_19939), 0), Value(reinterpret_cast<uint64_t>(facing_19979), 0), Value(reinterpret_cast<uint64_t>(w_19940), 0)}, 2))});
}
// full 64518
Value f2536(double X_23162, Value items_23134) { 
return ({ const Value t41594 = items_23134; ({ const Value t41595[] = {Value(function(w2537, "", 1, {Value(X_23162)}, 2))}; invoke(t41594, NM(56), SITE(26616), t41595, uint32_t(1)); }); });
}
// at15 66219
Value f2568(Value x_23393, Value Y_23371, Value x02_23368, Value SP_23370, Value N8_23367) { Globals& G = *now_; 
return element(Y_23371, ({ const Value t42060[] = {Value(Jround(((num(x_23393) - num(x02_23368)) / num(SP_23370)))), Value(0.0), Value((num(N8_23367) - 1.0))}; call(G.clamp4_256, undefined, t42060, uint32_t(3)); }));
}
// at15 67779
Value f2617(double e_23709, double j_23710, Value z_23711, Value sd_23702, Value zs_23703) { Globals& G = *now_; 
double G17_23712 = (5.6 + (num(z_23711) * 0.034));
return listed({Value((((j_23710 + (0.5 * double(i32(e_23709) & i32(1.0)))) + (0.5 * (num(({ const Value t42763[] = {sd_23702, Value(1790.0), Value(e_23709), Value(j_23710)}; call(G.hash_260, undefined, t42763, uint32_t(4)); })) - 0.5))) * G17_23712)), add(z_23711, Value(({ double t42765 = ((num(element(zs_23703, Jmin(13.0, (e_23709 + 1.0)))) - num(z_23711)) * 0.4); (t42765 * (num(({ const Value t42764[] = {sd_23702, Value(1791.0), Value(e_23709), Value(j_23710)}; call(G.hash_260, undefined, t42764, uint32_t(4)); })) - 0.5)); })))});
}
// bottom 69144
Value f2700(Value K_24283, Value z_24284, Value i0_24285, Value N8_24286, Value x02_24287, Value dx_24288) { Globals& G = *now_; 
if ((!equal(z_24284, Value(15000.0)) || !(equal(get(({ Value t43885 = get(K_24283, NM(405), SITE(27966)); element(t43885, get(K_24283, NM(406), SITE(27967))); }), NM(1574), SITE(27968)), TX(2037)) || equal(get(({ Value t43886 = get(K_24283, NM(405), SITE(27969)); element(t43886, get(K_24283, NM(408), SITE(27970))); }), NM(1574), SITE(27971)), TX(2037))))) {
return undefined;
}
const Value t43887 = K_24283; needObject(t43887); Value c2_24289 = get(t43887, NM(167), SITE(27972)); Value css12_24290 = get(t43887, NM(268), SITE(27973)); Value L3_24291 = get(t43887, NM(198), SITE(27974)); Value on13_24292 = ({ const Value t43888[] = {K_24283, TX(2036)}; call(G.share4_2317, undefined, t43888, uint32_t(2)); }); Value al_24293 = ({ const Value t43889[] = {get(K_24283, NM(78), SITE(27975))}; call(on13_24292, undefined, t43889, uint32_t(1)); });
if (less(al_24293, Value(0.02), 0)) {
return undefined;
}
Value y02_24294 = ({ const Value t43890 = K_24283; ({ const Value t43891[] = {Value(1700.0), z_24284}; invoke(t43890, NM(329), SITE(27976), t43891, uint32_t(2)); }); }); Value y12_24295 = ({ const Value t43892 = K_24283; ({ const Value t43893[] = {Value(G.RIVER_2308), z_24284}; invoke(t43892, NM(329), SITE(27977), t43893, uint32_t(2)); }); }); Value g_24296 = ({ const Value t43894 = c2_24289; ({ const Value t43895[] = {Value(0.0), y02_24294, Value(0.0), y12_24295}; invoke(t43894, NM(300), SITE(27978), t43895, uint32_t(4)); }); });
(void)({ const Value t43896 = g_24296; ({ const Value t43897[] = {Value(0.0), ({ const Value t43898[] = {get(L3_24291, NM(308), SITE(27979)), Value(0.0)}; call(css12_24290, undefined, t43898, uint32_t(2)); })}; invoke(t43896, NM(45), SITE(27980), t43897, uint32_t(2)); }); });
(void)({ const Value t43899 = g_24296; ({ const Value t43900[] = {Value(1.0), ({ const Value t43901[] = {({ const Value t43902 = K_24283; ({ const Value t43903[] = {get(L3_24291, NM(308), SITE(27981)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_24291, NM(298), SITE(27982)))))}; invoke(t43902, NM(269), SITE(27983), t43903, uint32_t(3)); }); }), Value((0.34 * num(al_24293)))}; call(css12_24290, undefined, t43901, uint32_t(2)); })}; invoke(t43899, NM(45), SITE(27984), t43900, uint32_t(2)); }); });
(void)({ const Value t43904 = g_24296; set(c2_24289, NM(27), t43904, SITE(27985)); t43904; });
(void)({ const Value t43905 = c2_24289; ({ const Value t43906[] = {get(get(K_24283, NM(84), SITE(27986)), NM(7), SITE(27987)), y02_24294, Value(({ Value t43907 = get(K_24283, NM(332), SITE(27988)); (num(t43907) - num(get(get(K_24283, NM(84), SITE(27989)), NM(7), SITE(27990)))); })), Value((num(get(K_24283, NM(326), SITE(27991))) - num(y02_24294)))}; invoke(t43905, NM(46), SITE(27992), t43906, uint32_t(4)); }); });
double m3_24297 = ({ Value t43908 = get(K_24283, NM(208), SITE(27993)); (num(t43908) / num(add(z_24284, get(K_24283, NM(319), SITE(27994))))); }); Value sd_24298 = get(get(K_24283, NM(157), SITE(27995)), NM(144), SITE(27996)); double G17_24299 = 900.0;
(void)({ const Value t43909 = c2_24289; invoke(t43909, NM(186), SITE(27997), nullptr, uint32_t(0)); });
{ Box* j_24300 = box(Value((std::floor(((num(i0_24285) * num(dx_24288)) / G17_24299)) - 1.0)));
for (bool t43910 = false;; t43910 = true) { if (t43910) { j_24300 = box(j_24300->v); (j_24300->v = Value((num(j_24300->v) + 1.0)));
 } if (!({ Value t43911 = j_24300->v; less(t43911, Value((((num(add(i0_24285, N8_24286)) * num(dx_24288)) / G17_24299) + 1.0)), 2); })) break;
{

if (less(f2701(0.0, sd_24298, j_24300), Value(0.42), 1)) {
continue;
}
double X_24302 = (num(({ Value t43912 = j_24300->v; add(t43912, f2701(1.0, sd_24298, j_24300)); })) * G17_24299); Value x_24303 = ({ const Value t43913 = K_24283; ({ const Value t43914[] = {Value(X_24302), z_24284}; invoke(t43913, NM(328), SITE(27998), t43914, uint32_t(2)); }); }); double w_24304 = ((200.0 + (500.0 * num(f2701(2.0, sd_24298, j_24300)))) * m3_24297); Value y_24305 = ({ const Value t43915 = K_24283; ({ const Value t43916[] = {Value(({ double t43917 = (G.RIVER_2308 - 40.0); (t43917 + (90.0 * num(f2701(3.0, sd_24298, j_24300)))); })), z_24284}; invoke(t43915, NM(329), SITE(27999), t43916, uint32_t(2)); }); });
(void)({ const Value t43918 = c2_24289; ({ const Value t43919[] = {Value((num(x_24303) - (w_24304 / 2.0))), y_24305}; invoke(t43918, NM(193), SITE(28000), t43919, uint32_t(2)); }); });
(void)({ const Value t43920 = c2_24289; ({ const Value t43921[] = {x_24303, Value((num(y_24305) - 1.3)), add(x_24303, Value((w_24304 / 2.0))), add(y_24305, Value(0.4))}; invoke(t43920, NM(248), SITE(28001), t43921, uint32_t(4)); }); });
(void)({ const Value t43922 = c2_24289; ({ const Value t43923[] = {x_24303, add(y_24305, Value(1.0)), Value((num(x_24303) - (w_24304 / 2.0))), y_24305}; invoke(t43922, NM(248), SITE(28002), t43923, uint32_t(4)); }); });
}
} }
(void)({ const Value t43927 = ({ const Value t43924[] = {({ const Value t43925 = K_24283; ({ const Value t43926[] = {get(L3_24291, NM(308), SITE(28003)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_24291, NM(298), SITE(28004)))))}; invoke(t43925, NM(269), SITE(28005), t43926, uint32_t(3)); }); }), Value((0.6 * num(al_24293)))}; call(css12_24290, undefined, t43924, uint32_t(2)); }); set(c2_24289, NM(27), t43927, SITE(28006)); t43927; });
(void)({ const Value t43928 = c2_24289; invoke(t43928, NM(188), SITE(28007), nullptr, uint32_t(0)); });
return undefined;
}
// on13 73038
double f2733(double X_24535, Value K_24516) { 
return (equal(get(({ const Value t44521 = get(K_24516, NM(157), SITE(28403)); ({ const Value t44522[] = {Value(X_24535)}; invoke(t44521, NM(126), SITE(28404), t44522, uint32_t(1)); }); }), NM(128), SITE(28405)), TX(39)) ? 1.0 : 0.0);
}
// basket2 75979
Value f2825(Value S37_25183, double x_25184, double y_25185, double w_25186, double h4_25187, Value col_25188) { Globals& G = *now_; if (missing(col_25188)) col_25188 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t45861 = S37_25183; needObject(t45861); Value P16_25189 = get(t45861, NM(797), SITE(29211)); Value mat5_25190 = get(t45861, NM(275), SITE(29212));
(void)({ const Value t45862 = P16_25189; ({ const Value t45863[] = {listed({listed({Value((x_25184 - (w_25186 * 0.38))), Value(y_25185)}), listed({Value((x_25184 - (w_25186 / 2.0))), Value((y_25185 + h4_25187))}), listed({Value((x_25184 + (w_25186 / 2.0))), Value((y_25185 + h4_25187))}), listed({Value((x_25184 + (w_25186 * 0.38))), Value(y_25185)})}), ({ const Value t45864[] = {col_25188}; call(mat5_25190, undefined, t45864, uint32_t(1)); })}; invoke(t45862, NM(280), SITE(29213), t45863, uint32_t(2)); }); });
if (truthy(get(S37_25183, NM(34), SITE(29214)))) {
(void)({ const Value t45865 = P16_25189; ({ const Value t45866[] = {listed({listed({listed({Value((x_25184 - (w_25186 * 0.45))), Value((y_25185 + (h4_25187 * 0.5)))}), listed({Value((x_25184 + (w_25186 * 0.45))), Value((y_25185 + (h4_25187 * 0.5)))})})}), ({ const Value t45867[] = {S37_25183, Value(0.22)}; call(G.K__2502, undefined, t45867, uint32_t(2)); }), Value(0.7)}; invoke(t45865, NM(281), SITE(29215), t45866, uint32_t(3)); }); });
}
return undefined;
}
// function 77277
Value w2890(const Call& c) { (void)c;   const double m3_25624 = num(c.fn->held_()[0]);  Value q2_25650 = c[0]; 
return Value(({ Value t46886 = element(q2_25650, 1.0); (num(t46886) - (num(element(q2_25650, 2.0)) * m3_25624)); }));
}
// r 87222
Value f3080(double n3_27423, Value world_27405, Box* i_27417) { Globals& G = *now_; 
return ({ const Value t50512[] = {get(world_27405, NM(144), SITE(31912)), Value((2360.0 + n3_27423)), i_27417->v}; call(G.hash_260, undefined, t50512, uint32_t(3)); });
}
// soon2 91079
bool f3160(Value k_28166, Value q2_28104, Value me_28096, Box* A3_28098, bool idle5_28119, Box* tail3_28116, double u_28117) { 
double x_28167 = ({ double t52545 = ({ Value t52544 = element(get(q2_28104, NM(1624), SITE(32996)), k_28166); (num(t52544) - num(get(me_28096, NM(78), SITE(32997)))); }); (t52545 * num(get(A3_28098->v, NM(152), SITE(32998)))); });
return ((idle5_28119 && (std::fabs(x_28167) < 60.0)) || ((x_28167 > ((-8.0) - num(get(me_28096, NM(59), SITE(32999))))) && less(Value(x_28167), add(add(tail3_28116->v, Value((u_28117 * 7.0))), Value(16.0)), 0)));
}
// G17 95202
Value f3425(double X_29986, Value K_29975) { 
return ({ const Value t56516 = get(K_29975, NM(157), SITE(35491)); ({ const Value t56517[] = {Value(X_29986)}; invoke(t56516, NM(42), SITE(35492), t56517, uint32_t(1)); }); });
}
// much 96655
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const double v_30482 = num(c.fn->held_()[0]); const Value K_30477 = c.fn->held_()[1];  Value q2_30500 = c[0]; 
return Value(({ Value t57648 = ({ const Value t57646[] = {Value((v_30482 / 26.0))}; call(G.clamp4_256, undefined, t57646, uint32_t(1)); }); (num(t57648) * (0.3 + (0.7 * num(({ const Value t57647[] = {get(get(K_30477, NM(157), SITE(36177)), NM(144), SITE(36178)), Value(3600.0), Value((num(q2_30500) / 90.0))}; call(G.noise_261, undefined, t57647, uint32_t(3)); }))))); }));
}
// function 96756
Value w3499(const Call& c) { (void)c;   const Value x_30525 = c.fn->held_()[0]; const Value u_30546 = c.fn->held_()[1]; const Value R5_30526 = c.fn->held_()[2]; const Value h4_30532 = c.fn->held_()[3];  Value __30547 = c[0]; Value i_30548 = c[1]; 
double a2_30549 = (((num(i_30548) / 8.0) * M_PI) / 2.0);
return listed({add(x_30525, Value(((num(u_30546) * num(R5_30526)) * std::cos(a2_30549)))), Value(((std::sin(a2_30549) * num(R5_30526)) * num(h4_30532)))});
}
// rim4 98181
double f3527(Value r_30726, Value far7_30699) { Globals& G = *now_; 
return ({ double t58124 = ({ Value t58122 = ({ Value t58120 = ({ const Value t58119[] = {r_30726}; call(G.high2_3304, undefined, t58119, uint32_t(1)); }); add(t58120, Value(((less(r_30726, Value((-0.4)), 1) && less(r_30726, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_30726) * 21.0))) - 60.0) : 0.0))); }); (num(t58122) - ({ double t58121 = ((less(r_30726, Value(1.9), 1) && less(r_30726, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_30726) - 1.9) / 1.3) * M_PI))) : 0.0); (t58121 * (truthy(far7_30699) ? 0.0 : 1.0)); })); }); (t58124 + ((std::fabs(num(r_30726)) > 0.5) ? (26.0 * num(({ const Value t58123[] = {Value(5.0), Value(3.0), Value((num(r_30726) * 3.1))}; call(G.noise_261, undefined, t58123, uint32_t(3)); }))) : 0.0)); });
}
// dice5 98422
Value f3546(Value world_30897, Value n3_30898, double i_30899, double X_30900) { Globals& G = *now_; 
Value M7_30901 = ({ const Value t58471 = ({ const Value t58474 = world_30897; Value t58473 = get(t58474, NM(1671), SITE(36668)); if (!truthy(t58473)) { t58473 = Value(object()); set(t58474, NM(1671), t58473, SITE(36669)); } t58473; }); const Value t58472 = n3_30898; Value t58470 = element(t58471, t58472); if (!truthy(t58470)) { t58470 = made(SHAPE(362), {({ const Value t58476 = ({ const Value t58475[] = {Value(1024.0)}; construct(global(NM(1328), SITE(36670)), t58475, uint32_t(1)); }); ({ const Value t58477[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t58476, NM(188), SITE(36671), t58477, uint32_t(1)); }); }), Value(array())}); put(t58471, t58472, t58470); } t58470; }); double at15_30902 = double(i32(i_30899) & i32(1023.0));
if (equal(element(get(M7_30901, NM(148), SITE(36672)), at15_30902), Value(i_30899))) {
return element(get(M7_30901, NM(194), SITE(36673)), at15_30902);
}
Value sd_30903 = get(world_30897, NM(144), SITE(36674));
(void)({ const double t58478 = i_30899; put(get(M7_30901, NM(148), SITE(36675)), Value(at15_30902), Value(t58478)); t58478; });
return ({ Value t58486 = get(M7_30901, NM(194), SITE(36676)); ({ const Value t58485 = made(SHAPE(548), {Value(({ double t58481 = (num(({ const Value t58479[] = {sd_30903, add(Value(3580.0), n3_30898), Value((X_30900 / 90.0))}; call(G.noise_261, undefined, t58479, uint32_t(3)); })) * 0.7); (t58481 + (num(({ const Value t58480[] = {sd_30903, add(Value(3581.0), n3_30898), Value((X_30900 / 26.0))}; call(G.noise_261, undefined, t58480, uint32_t(3)); })) * 0.3)); })), ({ Value t58484 = ({ const Value t58482[] = {sd_30903, add(Value(3585.0), n3_30898), Value((X_30900 / 130.0))}; call(G.noise_261, undefined, t58482, uint32_t(3)); }); add(t58484, Value((0.3 * num(({ const Value t58483[] = {sd_30903, add(Value(3586.0), n3_30898), Value((X_30900 / 40.0))}; call(G.noise_261, undefined, t58483, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t58486, Value(at15_30902), t58485); t58485; }); });
}
// seen2 98735
Value f3572(double a2_31097, double b_31098, Value K_31080, double L0_31087, double nb_31088, Value hide_31089) { Globals& G = *now_; 
if (truthy(get(K_31080, NM(420), SITE(36945)))) {
return Value(100000.0);
}
Value t_31099 = Value((-100000.0));
{ Value q2_31100 = ({ const Value t58895[] = {Value(std::floor(((a2_31097 - L0_31087) / G.BIN2_3334))), Value(0.0), Value((nb_31088 - 1.0))}; call(G.clamp4_256, undefined, t58895, uint32_t(3)); });
for (; ({ Value t58897 = q2_31100; less(t58897, ({ const Value t58896[] = {Value(std::floor(((b_31098 - L0_31087) / G.BIN2_3334))), Value(0.0), Value((nb_31088 - 1.0))}; call(G.clamp4_256, undefined, t58896, uint32_t(3)); }), 2); }); (q2_31100 = Value((num(q2_31100) + 1.0)))) {
if (({ Value t58898 = element(hide_31089, q2_31100); less(t58898, t_31099, 1); })) {
(void)(t_31099 = element(hide_31089, q2_31100));
}
} }
return t_31099;
}
// pencil_ 99063
Value f3602(Value K_31369, Value P16_31370, Value a2_31371, Value w_31372, Value s2_31373, Value X_31374, Value o_31375) { Globals& G = *now_; if (missing(o_31375)) o_31375 = Value(object()); 
const Value t59562 = K_31369; needObject(t59562); Value L3_31376 = get(t59562, NM(198), SITE(37285)); Value f3_31377 = ({ const Value t59563[] = {K_31369}; call(G.near6_2529, undefined, t59563, uint32_t(1)); }); Value neon_31379 = ({ const Value t59564 = get(o_31375, NM(745), SITE(37286)); !t59564.none() ? t59564 : Value(1.0); }); Value fl_31380 = ({ const Value t59565 = get(o_31375, NM(299), SITE(37287)); truthy(t59565) ? t59565 : Value((5.0 + double(i32((num(f3603(1.0, s2_31373)) * 6.0)) | i32(0.0)))); }); double h4_31381 = 3.25; double g_31382 = 3.7; double top3_31383 = (g_31382 + (num(fl_31380) * h4_31381)); Value ti_31384 = ({ Value t59566 = G.TILE4_3338; element(t59566, double(i32((num(f3603(2.0, s2_31373)) * 8.0)) | i32(0.0))); }); Value wall5_31385 = ({ const Value t59567[] = {ti_31384}; call(f3_31377, undefined, t59567, uint32_t(1)); }); Value kind3_31386 = f3603(3.0, s2_31373); Value on13_31387 = ({ const Value t59568[] = {K_31369}; call(G.signOn_3317, undefined, t59568, uint32_t(1)); }); bool big4_31388 = less(get(P16_31370, NM(270), SITE(37288)), Value(5.0), 1); Value Z6_31389 = ({ const Value t59569 = get(o_31375, NM(790), SITE(37289)); truthy(t59569) ? t59569 : Value(G.FZ_3314); });
(void)({ const Value t59570[] = {K_31369, P16_31370, X_31374, a2_31371, w_31372, Value(top3_31383), Z6_31389, Value(11.0), ({ const Value t59571[] = {({ const Value t59572 = ti_31384; ({ const Value t59573[] = {Value(function(w3604, "", 1, {}, 2))}; invoke(t59572, NM(16), SITE(37290), t59573, uint32_t(1)); }); })}; call(f3_31377, undefined, t59571, uint32_t(1)); })}; call(G.flank2_3322, undefined, t59570, uint32_t(9)); });
(void)({ const Value t59574 = P16_31370; ({ const Value t59575[] = {a2_31371, Value(0.0), w_31372, Value(top3_31383), wall5_31385}; invoke(t59574, NM(84), SITE(37291), t59575, uint32_t(5)); }); });
bool left_31390 = less(f3603(4.0, s2_31373), Value(0.5), 0); double SW_31391 = (truthy(neon_31379) ? (1.15 + (0.35 * num(f3603(5.0, s2_31373)))) : 0.0); Value wa_31392 = add(a2_31371, Value((left_31390 ? (SW_31391 + 0.15) : 0.3))); double ww_31393 = ((num(w_31372) - SW_31391) - 0.5);
if (less(kind3_31386, Value(0.38), 0)) {
(void)({ const Value t59576[] = {K_31369, P16_31370, wa_31392, Value(g_31382), Value(ww_31393), Value((num(fl_31380) * h4_31381)), Value(Jmax(2.0, double(i32((ww_31393 / 1.7)) | i32(0.0)))), fl_31380, s2_31373, made(SHAPE(558), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3268, undefined, t59576, uint32_t(10)); });
} else {
if (less(kind3_31386, Value(0.7), 0)) {
{
(void)({ const Value t59577[] = {K_31369, P16_31370, wa_31392, Value(g_31382), Value(ww_31393), Value((num(fl_31380) * h4_31381)), Value(Jmax(2.0, double(i32((ww_31393 / 1.4)) | i32(0.0)))), fl_31380, s2_31373, made(SHAPE(558), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3268, undefined, t59577, uint32_t(10)); });
{ double e_31397 = 0.0;
for (; less(Value(e_31397), fl_31380, 0); (e_31397 = (e_31397 + 1.0))) {
if (({ Value t59580 = ({ const Value t59579[] = {s2_31373, Value(e_31397), Value(40.0)}; call(G.hash_260, undefined, t59579, uint32_t(3)); }); less(t59580, Value((0.3 + (0.6 * num(neon_31379)))), 0); })) {
{
Value q2_31398 = ({ Value t59582 = G.BAND_3248; element(t59582, double(i32((num(({ const Value t59581[] = {s2_31373, Value(e_31397), Value(41.0)}; call(G.hash_260, undefined, t59581, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t59583[] = {K_31369, P16_31370, wa_31392, Value(((g_31382 + (e_31397 * h4_31381)) + 2.12)), Value(ww_31393), Value(0.92), ({ const Value t59584[] = {get(G.WORD_3258, NM(455), SITE(37292)), ({ const Value t59585[] = {s2_31373, Value(e_31397), Value(42.0)}; call(G.hash_260, undefined, t59585, uint32_t(3)); })}; call(G.pickOf3_3316, undefined, t59584, uint32_t(2)); }), q2_31398, made(SHAPE(559), {Value((num(on13_31387) * (0.6 + (0.4 * num(({ const Value t59586[] = {s2_31373, Value(e_31397), Value(43.0)}; call(G.hash_260, undefined, t59586, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3267, undefined, t59583, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_31386, Value(0.86), 0)) {
{
(void)({ const Value t59587 = P16_31370; ({ const Value t59588[] = {wa_31392, Value(g_31382), Value(ww_31393), Value(((num(fl_31380) * h4_31381) - 0.4)), ({ const Value t59589 = K_31369; ({ const Value t59590[] = {({ const Value t59591 = K_31369; ({ const Value t59592[] = {({ const Value t59593 = K_31369; ({ const Value t59594[] = {({ const Value t59595 = L3_31376; ({ const Value t59596[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t59595, NM(302), SITE(37293), t59596, uint32_t(1)); }); }), get(L3_31376, NM(308), SITE(37294)), Value(0.34)}; invoke(t59593, NM(269), SITE(37295), t59594, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t59597[] = {K_31369}; call(G.eve3_3261, undefined, t59597, uint32_t(1)); }))))}; invoke(t59591, NM(269), SITE(37296), t59592, uint32_t(3)); }); })}; invoke(t59589, NM(268), SITE(37297), t59590, uint32_t(1)); }); })}; invoke(t59587, NM(84), SITE(37298), t59588, uint32_t(5)); }); });
(void)({ const Value t59598[] = {K_31369, P16_31370, wa_31392, Value(g_31382), Value(ww_31393), Value((num(fl_31380) * h4_31381)), Value(Jmax(3.0, double(i32((ww_31393 / 1.2)) | i32(0.0)))), fl_31380, s2_31373, made(SHAPE(560), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3268, undefined, t59598, uint32_t(10)); });
}
} else {
{
(void)({ const Value t59599[] = {K_31369, P16_31370, wa_31392, Value(g_31382), Value((ww_31393 * 0.55)), Value((num(fl_31380) * h4_31381)), Value(2.0), fl_31380, s2_31373, made(SHAPE(561), {Value(0.6), Value(0.46)})}; call(G.panes4_3268, undefined, t59599, uint32_t(10)); });
Value l_31399 = Value(array());
{ double e_31400 = 0.0;
for (; less(Value(e_31400), fl_31380, 0); (e_31400 = (e_31400 + 1.0))) {
{
Value x02_31401 = add(wa_31392, Value((ww_31393 * 0.62))); Value x12_31402 = add(wa_31392, Value(ww_31393)); double y_31403 = (g_31382 + (e_31400 * h4_31381));
(void)({ const Value t59601 = l_31399; ({ const Value t59602[] = {listed({listed({(truthy(double(i32(e_31400) & i32(1.0))) ? x12_31402 : x02_31401), Value(y_31403)}), listed({(truthy(double(i32(e_31400) & i32(1.0))) ? x02_31401 : x12_31402), Value((y_31403 + h4_31381))})}), listed({listed({x02_31401, Value(y_31403)}), listed({x12_31402, Value(y_31403)})})}; invoke(t59601, NM(2), SITE(37299), t59602, uint32_t(2)); }); });
}
} }
(void)({ const Value t59603 = P16_31370; ({ const Value t59604[] = {l_31399, ({ const Value t59605[] = {({ const Value t59606 = ti_31384; ({ const Value t59607[] = {Value(function(w3605, "", 1, {}, 2))}; invoke(t59606, NM(16), SITE(37300), t59607, uint32_t(1)); }); })}; call(f3_31377, undefined, t59605, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P16_31370, NM(270), SITE(37301))))))}; invoke(t59603, NM(281), SITE(37302), t59604, uint32_t(3)); }); });
}
}
}
}
if ((big4_31388 && less(f3603(6.0, s2_31373), Value(0.6), 0))) {
{
Value l_31405 = Value(array());
{ double e_31406 = 1.0;
for (; less(Value(e_31406), fl_31380, 0); (e_31406 = (e_31406 + 1.0))) {
if (less(({ const Value t59609[] = {s2_31373, Value(e_31406), Value(50.0)}; call(G.hash_260, undefined, t59609, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t59610 = l_31405; ({ const Value t59611[] = {listed({add(wa_31392, Value((ww_31393 * 0.86))), Value(((g_31382 + (e_31406 * h4_31381)) + 0.12))})}; invoke(t59610, NM(2), SITE(37303), t59611, uint32_t(1)); }); });
}
} }
for (Walk t59612(l_31405); t59612.next();) { const Value t59613 = listOf(t59612.now()); Value x_31407 = element(t59613, 0.0); Value y_31408 = element(t59613, 1.0);
(void)({ const Value t59614 = P16_31370; ({ const Value t59615[] = {x_31407, y_31408, Value(0.8), Value(0.56), ({ const Value t59616[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_31377, undefined, t59616, uint32_t(1)); }), Value(false)}; invoke(t59614, NM(84), SITE(37304), t59615, uint32_t(6)); }); });
}
}
}
if (less(Z6_31389, Value(60.0), 0)) {
(void)({ Value t59617 = add(a2_31371, Value(0.1)); f3593(K_31369, P16_31370, t59617, (num(w_31372) - 0.2), g_31382, s2_31373, X_31374, undefined); });
}
(void)({ const Value t59618 = P16_31370; ({ const Value t59619[] = {Value((num(a2_31371) - 0.05)), Value((top3_31383 - 0.12)), add(w_31372, Value(0.1)), Value(0.5), ({ const Value t59620[] = {({ const Value t59621 = ti_31384; ({ const Value t59622[] = {Value(function(w3606, "", 1, {}, 2))}; invoke(t59621, NM(16), SITE(37305), t59622, uint32_t(1)); }); })}; call(f3_31377, undefined, t59620, uint32_t(1)); })}; invoke(t59618, NM(84), SITE(37306), t59619, uint32_t(5)); }); });
if (truthy(neon_31379)) {
{
double x_31410 = (left_31390 ? (num(a2_31371) - 0.1) : ((num(add(a2_31371, w_31372)) - SW_31391) + 0.1)); double n3_31411 = Jmin(num(fl_31380), (3.0 + double(i32((num(f3603(7.0, s2_31373)) * 7.0)) | i32(0.0)))); double hh_31412 = (((num(fl_31380) * h4_31381) / Jmax(n3_31411, 3.0)) * 0.97); bool whole3_31413 = less(f3603(8.0, s2_31373), Value(0.2), 0);
if (whole3_31413) {
{
Value q2_31414 = ({ Value t59623 = G.BAND_3248; element(t59623, double(i32((num(f3603(9.0, s2_31373)) * 8.0)) | i32(0.0))); });
(void)({ const Value t59624[] = {K_31369, P16_31370, Value(x_31410), Value((g_31382 + 0.4)), Value(SW_31391), Value(((num(fl_31380) * h4_31381) * 0.8)), ({ const Value t59625[] = {get(G.WORD_3258, NM(584), SITE(37307)), f3603(10.0, s2_31373)}; call(G.pickOf3_3316, undefined, t59625, uint32_t(2)); }), q2_31414, made(SHAPE(562), {Value(true), on13_31387})}; call(G.plate4_3267, undefined, t59624, uint32_t(9)); });
}
} else {
{ Box* e_31415 = box(Value(0.0));
for (bool t59626 = false;; t59626 = true) { if (t59626) { e_31415 = box(e_31415->v); (e_31415->v = Value((num(e_31415->v) + 1.0)));
 } if (!less(e_31415->v, Value(Jmax(n3_31411, 3.0)), 0)) break;
{
if (less(({ const Value t59627[] = {s2_31373, e_31415->v, Value(60.0)}; call(G.hash_260, undefined, t59627, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_31416 = less(({ const Value t59628[] = {s2_31373, e_31415->v, Value(61.0)}; call(G.hash_260, undefined, t59628, uint32_t(3)); }), Value(0.3), 0); Value q2_31417 = ({ Value t59630 = G.BAND_3248; element(t59630, double(i32((num(({ const Value t59629[] = {s2_31373, e_31415->v, Value(62.0)}; call(G.hash_260, undefined, t59629, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_31418 = less(({ const Value t59631[] = {s2_31373, e_31415->v, Value(64.0)}; call(G.hash_260, undefined, t59631, uint32_t(3)); }), Value(0.06), 0); Value put7_31419 = Value(function(w3607, "put7", 2, {Value(x_31410), Value(g_31382), Value(reinterpret_cast<uint64_t>(e_31415), 0), Value(hh_31412), Value(SW_31391), s2_31373, Value(white2_31416), q2_31417, on13_31387, Value(tired2_31418)}, 2));
if (tired2_31418) {
(void)({ const Value t59632[] = {K_31369, P16_31370, put7_31419}; call(G.alive_1969, undefined, t59632, uint32_t(3)); });
} else {
(void)f3607(K_31369, P16_31370, x_31410, g_31382, e_31415, hh_31412, SW_31391, s2_31373, white2_31416, q2_31417, on13_31387, tired2_31418);
}
}
} }
}
(void)({ const Value t59633 = P16_31370; ({ const Value t59634[] = {listed({listed({listed({Value((x_31410 + (SW_31391 / 2.0))), Value((g_31382 + 0.1))}), listed({Value((x_31410 + (SW_31391 / 2.0))), Value((g_31382 + 0.3))})})}), get(K_31369, NM(274), SITE(37308)), Value(1.0)}; invoke(t59633, NM(281), SITE(37309), t59634, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t59637 = ({ const Value t59635 = neon_31379; !truthy(t59635) ? t59635 : Value(less(Z6_31389, Value(60.0), 0)); }); !truthy(t59637) ? t59637 : Value(less(({ const Value t59636[] = {K_31369}; call(G.eve3_3261, undefined, t59636, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t59638[] = {K_31369, ({ Value t59639 = add(X_31374, a2_31371); add(t59639, Value((left_31390 ? 0.5 : (num(w_31372) - 0.5)))); }), ({ Value t59641 = G.BAND_3248; element(t59641, double(i32((num(({ const Value t59640[] = {s2_31373, Value(1.0), Value(62.0)}; call(G.hash_260, undefined, t59640, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3353, undefined, t59638, uint32_t(4)); });
}
Value u_31394 = f3603(11.0, s2_31373);
if (less(u_31394, Value(((0.42 * num(neon_31379)) + 0.1)), 0)) {
{
Value q2_31422 = ({ Value t59642 = G.BAND_3248; element(t59642, double(i32((num(f3603(12.0, s2_31373)) * 8.0)) | i32(0.0))); }); double H6_31423 = (3.4 + (2.0 * num(f3603(13.0, s2_31373))));
(void)({ const Value t59643 = P16_31370; ({ const Value t59644[] = {({ const Value t59645 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t59646[] = {Value(function(w3608, "", 1, {a2_31371, w_31372, Value(top3_31383)}, 2))}; invoke(t59645, NM(16), SITE(37310), t59646, uint32_t(1)); }); }), ({ const Value t59647[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_31377, undefined, t59647, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P16_31370, NM(270), SITE(37311))))))}; invoke(t59643, NM(281), SITE(37312), t59644, uint32_t(3)); }); });
(void)({ const Value t59648[] = {K_31369, P16_31370, add(a2_31371, Value(0.2)), Value((top3_31383 + 1.2)), Value((num(w_31372) - 0.4)), Value(H6_31423), ({ const Value t59649[] = {({ Arr* t59650 = array(6); spread(t59650, get(G.WORD_3258, NM(1678), SITE(37313))); t59650->push(TX(2303)); t59650->push(TX(2304)); t59650->push(TX(2332)); t59650->push(TX(2333)); t59650->push(TX(2334)); Value{t59650}; }), f3603(14.0, s2_31373)}; call(G.pickOf3_3316, undefined, t59649, uint32_t(2)); }), (less(f3603(15.0, s2_31373), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31422), made(SHAPE(556), {on13_31387, (less(f3603(15.0, s2_31373), Value(0.4), 0) ? q2_31422 : null)})}; call(G.plate4_3267, undefined, t59648, uint32_t(9)); });
if ((less(({ const Value t59651[] = {K_31369}; call(G.eve3_3261, undefined, t59651, uint32_t(1)); }), Value(0.1), 1) && less(f3603(16.0, s2_31373), Value(0.5), 0))) {
(void)({ const Value t59652[] = {K_31369, P16_31370, listed({listed({listed({add(a2_31371, Value(0.2)), Value((top3_31383 + 1.2))}), listed({Value((num(add(a2_31371, w_31372)) - 0.2)), Value((top3_31383 + 1.2))}), listed({Value((num(add(a2_31371, w_31372)) - 0.2)), Value(((top3_31383 + 1.2) + H6_31423))}), listed({add(a2_31371, Value(0.2)), Value(((top3_31383 + 1.2) + H6_31423))}), listed({add(a2_31371, Value(0.2)), Value((top3_31383 + 1.2))})})}), ({ Value t59653 = G.BAND_3248; element(t59653, double(i32((num(f3603(17.0, s2_31373)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_31387}; call(G.tube4_2534, undefined, t59652, uint32_t(6)); });
}
}
} else {
if (less(u_31394, Value(0.8), 0)) {
{
(void)({ const Value t59654 = P16_31370; ({ const Value t59655[] = {add(a2_31371, Value((num(w_31372) * 0.2))), Value((top3_31383 + 0.3)), Value((num(w_31372) * 0.34)), Value(2.4), ({ const Value t59656[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_31377, undefined, t59656, uint32_t(1)); })}; invoke(t59654, NM(84), SITE(37314), t59655, uint32_t(5)); }); });
(void)({ const Value t59657 = P16_31370; ({ const Value t59658[] = {add(a2_31371, Value((num(w_31372) * 0.62))), Value((top3_31383 + 0.3)), Value((num(w_31372) * 0.24)), Value(1.1), ({ const Value t59659[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_31377, undefined, t59659, uint32_t(1)); })}; invoke(t59657, NM(84), SITE(37315), t59658, uint32_t(5)); }); });
if (big4_31388) {
(void)({ const Value t59660 = P16_31370; ({ const Value t59661[] = {listed({listed({listed({add(a2_31371, Value((num(w_31372) * 0.37))), Value((top3_31383 + 2.7))}), listed({add(a2_31371, Value((num(w_31372) * 0.37))), Value((top3_31383 + 6.0))})})}), ({ const Value t59662[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31377, undefined, t59662, uint32_t(1)); }), Value(1.0)}; invoke(t59660, NM(281), SITE(37316), t59661, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 99123
Value f3610(double n4_31443, Value s2_31429) { Globals& G = *now_; 
return ({ const Value t59745[] = {s2_31429, Value(n4_31443), Value(33.0)}; call(G.hash_260, undefined, t59745, uint32_t(3)); });
}
// scramble 100212
Value f3719(Value K_32120, Value i_32121, Value T5_32122) { Globals& G = *now_; 
Value P16_32123 = ({ const Value t61478[] = {K_32120, T5_32122}; call(G.at7_3368, undefined, t61478, uint32_t(2)); }); Value f3_32124 = ({ const Value t61479[] = {K_32120}; call(G.near6_2529, undefined, t61479, uint32_t(1)); }); const Value t61480 = K_32120; needObject(t61480); Value L3_32125 = get(t61480, NM(198), SITE(38168)); Value c2_32126 = get(t61480, NM(167), SITE(38169)); Value s2_32127 = get(i_32121, NM(144), SITE(38170)); const Value t61481 = T5_32122; needObject(t61481); Value r_32128 = get(t61481, NM(165), SITE(38171));
(void)({ const Value t61482 = P16_32123; ({ const Value t61483[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61484[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_32124, undefined, t61484, uint32_t(1)); })}; invoke(t61482, NM(84), SITE(38172), t61483, uint32_t(5)); }); });
(void)({ const Value t61485[] = {K_32120, P16_32123, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_32127, made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3268, undefined, t61485, uint32_t(10)); });
(void)({ const Value t61486[] = {K_32120, P16_32123, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_32127}; call(G.face2_3377, undefined, t61486, uint32_t(8)); });
(void)({ const Value t61487[] = {K_32120, P16_32123, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_32127, Value(3.0))}; call(G.face2_3377, undefined, t61487, uint32_t(8)); });
{ double e_32134 = 0.0;
for (; (e_32134 < 4.0); (e_32134 = (e_32134 + 1.0))) {
(void)({ const Value t61489[] = {K_32120, P16_32123, Value(((-16.4) + (e_32134 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61490[] = {get(G.WORD_3258, NM(584), SITE(38173)), ({ const Value t61491[] = {Value((20.0 + e_32134))}; call(r_32128, undefined, t61491, uint32_t(1)); })}; call(G.pickOf3_3316, undefined, t61490, uint32_t(2)); }), ({ Value t61493 = G.BAND_3248; element(t61493, ({ const Value t61492[] = {add(s2_32127, Value(e_32134)), Value(8.0)}; call(G.mod2_3315, undefined, t61492, uint32_t(2)); })); }), made(SHAPE(579), {Value(1.0)})}; call(G.plate4_3267, undefined, t61489, uint32_t(9)); });
} }
(void)({ const Value t61494 = P16_32123; ({ const Value t61495[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61496[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_32124, undefined, t61496, uint32_t(1)); })}; invoke(t61494, NM(84), SITE(38174), t61495, uint32_t(5)); }); });
(void)({ const Value t61497[] = {K_32120, P16_32123, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_32127, Value(9.0)), made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3268, undefined, t61497, uint32_t(10)); });
(void)({ const Value t61498[] = {K_32120, P16_32123, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_32127, Value(6.0))}; call(G.face2_3377, undefined, t61498, uint32_t(8)); });
(void)({ const Value t61499[] = {K_32120, P16_32123, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61500[] = {get(G.WORD_3258, NM(1678), SITE(38175)), ({ const Value t61501[] = {Value(3.0)}; call(r_32128, undefined, t61501, uint32_t(1)); })}; call(G.pickOf3_3316, undefined, t61500, uint32_t(2)); }), ({ Value t61503 = G.BAND_3248; element(t61503, ({ const Value t61502[] = {add(s2_32127, Value(2.0)), Value(8.0)}; call(G.mod2_3315, undefined, t61502, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3267, undefined, t61499, uint32_t(9)); });
Value g_32129 = ({ const Value t61504 = c2_32126; ({ const Value t61505[] = {({ const Value t61506 = P16_32123; ({ const Value t61507[] = {Value((-9.0))}; invoke(t61506, NM(122), SITE(38176), t61507, uint32_t(1)); }); }), Value(0.0), ({ const Value t61508 = P16_32123; ({ const Value t61509[] = {Value(9.0)}; invoke(t61508, NM(122), SITE(38177), t61509, uint32_t(1)); }); }), Value(0.0)}; invoke(t61504, NM(300), SITE(38178), t61505, uint32_t(4)); }); }); Value ga_32130 = ({ const Value t61510 = L3_32125; ({ const Value t61511[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61510, NM(302), SITE(38179), t61511, uint32_t(1)); }); }); Value hi_32131 = ({ const Value t61512 = K_32120; ({ const Value t61513[] = {ga_32130, get(L3_32125, NM(308), SITE(38180)), Value(0.45)}; invoke(t61512, NM(269), SITE(38181), t61513, uint32_t(3)); }); });
(void)({ const Value t61514 = g_32129; ({ const Value t61515[] = {Value(0.0), ({ const Value t61516 = K_32120; ({ const Value t61517[] = {({ const Value t61518 = K_32120; ({ const Value t61519[] = {ga_32130, G.BLACK20_3244, Value(0.3)}; invoke(t61518, NM(269), SITE(38182), t61519, uint32_t(3)); }); })}; invoke(t61516, NM(268), SITE(38183), t61517, uint32_t(1)); }); })}; invoke(t61514, NM(45), SITE(38184), t61515, uint32_t(2)); }); });
(void)({ const Value t61520 = g_32129; ({ const Value t61521[] = {Value(0.36), ({ const Value t61522 = K_32120; ({ const Value t61523[] = {hi_32131}; invoke(t61522, NM(268), SITE(38185), t61523, uint32_t(1)); }); })}; invoke(t61520, NM(45), SITE(38186), t61521, uint32_t(2)); }); });
(void)({ const Value t61524 = g_32129; ({ const Value t61525[] = {Value(1.0), ({ const Value t61526 = K_32120; ({ const Value t61527[] = {({ const Value t61528 = K_32120; ({ const Value t61529[] = {ga_32130, G.BLACK20_3244, Value(0.34)}; invoke(t61528, NM(269), SITE(38187), t61529, uint32_t(3)); }); })}; invoke(t61526, NM(268), SITE(38188), t61527, uint32_t(1)); }); })}; invoke(t61524, NM(45), SITE(38189), t61525, uint32_t(2)); }); });
(void)({ const Value t61530 = P16_32123; ({ const Value t61531[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_32129}; invoke(t61530, NM(84), SITE(38190), t61531, uint32_t(5)); }); });
{ double e_32135 = 1.0;
for (; (e_32135 < 9.0); (e_32135 = (e_32135 + 1.0))) {
(void)({ const Value t61533 = P16_32123; ({ const Value t61534[] = {Value((-9.0)), Value((e_32135 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61535[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_32124, undefined, t61535, uint32_t(1)); }), Value(false)}; invoke(t61533, NM(84), SITE(38191), t61534, uint32_t(6)); }); });
} }
if (less(({ const Value t61536[] = {K_32120}; call(G.eve3_3261, undefined, t61536, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_32136 = 0.0;
for (; (e_32136 < 8.0); (e_32136 = (e_32136 + 1.0))) {
if (((e_32136 < 3.0) || less(({ const Value t61538[] = {Value((30.0 + e_32136))}; call(r_32128, undefined, t61538, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61539 = P16_32123; ({ const Value t61540[] = {Value((-9.0)), Value(((e_32136 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61541 = K_32120; ({ const Value t61542[] = {({ const Value t61543 = K_32120; ({ const Value t61544[] = {G.WARM24_3242, G.COOL5_3243, ({ const Value t61545[] = {Value((40.0 + e_32136))}; call(r_32128, undefined, t61545, uint32_t(1)); })}; invoke(t61543, NM(269), SITE(38192), t61544, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61546[] = {K_32120}; call(G.eve3_3261, undefined, t61546, uint32_t(1)); }))))}; invoke(t61541, NM(268), SITE(38193), t61542, uint32_t(2)); }); }), Value(false)}; invoke(t61539, NM(84), SITE(38194), t61540, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61547[] = {K_32120, P16_32123, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61549 = listed({TX(2385), TX(2386), TX(2387)}); element(t61549, ({ const Value t61548[] = {s2_32127, Value(3.0)}; call(G.mod2_3315, undefined, t61548, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3267, undefined, t61547, uint32_t(9)); });
(void)({ const Value t61550 = P16_32123; ({ const Value t61551[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61552 = K_32120; ({ const Value t61553[] = {({ const Value t61554 = K_32120; ({ const Value t61555[] = {({ const Value t61556 = L3_32125; ({ const Value t61557[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61556, NM(302), SITE(38195), t61557, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61558[] = {K_32120}; call(G.eve3_3261, undefined, t61558, uint32_t(1)); })))))}; invoke(t61554, NM(269), SITE(38196), t61555, uint32_t(3)); }); })}; invoke(t61552, NM(268), SITE(38197), t61553, uint32_t(1)); }); })}; invoke(t61550, NM(84), SITE(38198), t61551, uint32_t(5)); }); });
(void)({ const Value t61559 = P16_32123; ({ const Value t61560[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61561[] = {K_32120, ({ Value t61563 = G.BAND_3248; element(t61563, ({ const Value t61562[] = {s2_32127, Value(8.0)}; call(G.mod2_3315, undefined, t61562, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3263, undefined, t61561, uint32_t(3)); })}; invoke(t61559, NM(84), SITE(38199), t61560, uint32_t(5)); }); });
(void)({ const Value t61564 = P16_32123; ({ const Value t61565[] = {({ const Value t61566[] = {get(G.WORD_3258, NM(1008), SITE(38200)), ({ const Value t61567[] = {Value(4.0)}; call(r_32128, undefined, t61567, uint32_t(1)); })}; call(G.pickOf3_3316, undefined, t61566, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61568 = K_32120; ({ const Value t61569[] = {G.WHITE24_3241, Value(0.95)}; invoke(t61568, NM(268), SITE(38201), t61569, uint32_t(2)); }); })}; invoke(t61564, NM(39), SITE(38202), t61565, uint32_t(5)); }); });
(void)({ const Value t61570 = P16_32123; ({ const Value t61571[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61572[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_32124, undefined, t61572, uint32_t(1)); })}; invoke(t61570, NM(84), SITE(38203), t61571, uint32_t(5)); }); });
(void)({ const Value t61573 = P16_32123; ({ const Value t61574[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61575 = K_32120; ({ const Value t61576[] = {({ const Value t61577 = K_32120; ({ const Value t61578[] = {({ const Value t61579 = L3_32125; ({ const Value t61580[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61579, NM(302), SITE(38204), t61580, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61581[] = {K_32120}; call(G.eve3_3261, undefined, t61581, uint32_t(1)); })))))}; invoke(t61577, NM(269), SITE(38205), t61578, uint32_t(3)); }); })}; invoke(t61575, NM(268), SITE(38206), t61576, uint32_t(1)); }); })}; invoke(t61573, NM(84), SITE(38207), t61574, uint32_t(5)); }); });
double y_32132 = (-1.05);
(void)({ const Value t61582 = P16_32123; ({ const Value t61583[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61584[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_32124, undefined, t61584, uint32_t(1)); }), Value(false)}; invoke(t61582, NM(280), SITE(38208), t61583, uint32_t(3)); }); });
{ double e_32137 = 0.0;
for (; (e_32137 < 11.0); (e_32137 = (e_32137 + 1.0))) {
{
double x_32138 = ((-8.2) + (e_32137 * 1.62));
(void)({ const Value t61586 = P16_32123; ({ const Value t61587[] = {listed({listed({Value(x_32138), Value((-0.16))}), listed({Value((x_32138 + 0.8)), Value((-0.16))}), listed({Value(((x_32138 + 0.8) + ((x_32138 + 0.8) * 0.12))), Value(y_32132)}), listed({Value((x_32138 + (x_32138 * 0.12))), Value(y_32132)})}), ({ const Value t61588[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_32124, undefined, t61588, uint32_t(1)); }), Value(false)}; invoke(t61586, NM(280), SITE(38209), t61587, uint32_t(3)); }); });
}
} }
double walk6_32133 = Jmod(num(({ double t61590 = (num(get(K_32120, NM(161), SITE(38210))) * 0.036); add(Value(t61590), ({ const Value t61589[] = {Value(5.0)}; call(r_32128, undefined, t61589, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61591[] = {K_32120, Value((num(get(i_32121, NM(78), SITE(38211))) - 13.0)), Value((num(get(i_32121, NM(146), SITE(38212))) - 0.6)), Value(6.0), s2_32127, Value(7.0)}; call(G.crowd_3370, undefined, t61591, uint32_t(6)); });
(void)({ const Value t61592[] = {K_32120, add(get(i_32121, NM(78), SITE(38213)), Value(13.0)), Value((num(get(i_32121, NM(146), SITE(38214))) - 0.6)), Value(6.0), add(s2_32127, Value(1.0)), Value(7.0)}; call(G.crowd_3370, undefined, t61592, uint32_t(6)); });
{ double e_32139 = 0.0;
for (; (e_32139 < 9.0); (e_32139 = (e_32139 + 1.0))) {
{
double d_32140 = (truthy(double(i32(e_32139) & i32(1.0))) ? 1.0 : (-1.0)); double u_32141 = (((walk6_32133 * 34.0) - 4.0) - (2.4 * num(({ const Value t61594[] = {s2_32127, Value(e_32139), Value(8.0)}; call(G.hash_260, undefined, t61594, uint32_t(3)); })))); Value a2_32142 = ({ const Value t61595[] = {Value(u_32141), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3311, undefined, t61595, uint32_t(4)); });
if (less(a2_32142, Value(0.02), 1)) {
{
Value g0_32143 = get(c2_32126, NM(30), SITE(38215));
(void)({ const double t61596 = (num(g0_32143) * num(a2_32142)); set(c2_32126, NM(30), Value(t61596), SITE(38216)); t61596; });
(void)({ const Value t61597 = K_32120; ({ const Value t61598[] = {add(get(i_32121, NM(78), SITE(38217)), Value((d_32140 * (u_32141 - 13.0)))), Value(({ double t61599 = (num(get(i_32121, NM(146), SITE(38218))) - 0.3); (t61599 - (0.5 * Jmod(e_32139, 3.0))); })), ({ Obj* t61600 = object(4); copyInto(t61600, ({ const Value t61601 = K_32120; ({ const Value t61602[] = {Value(({ double t61603 = (num(s2_32127) * 3.0); (t61603 + e_32139); }))}; invoke(t61601, NM(384), SITE(38219), t61602, uint32_t(1)); }); })); t61600->put(NM(152), Value(d_32140)); t61600->put(NM(149), Value(((u_32141 / 0.72) * M_PI))); t61600->put(NM(58), ((Jmod(e_32139, 4.0) == 1.0) ? TX(99) : ({ 0.0; undefined; }))); Value{t61600}; })}; invoke(t61597, NM(164), SITE(38220), t61598, uint32_t(3)); }); });
(void)({ const Value t61604 = g0_32143; set(c2_32126, NM(30), t61604, SITE(38221)); t61604; });
}
}
}
} }
(void)f3720(K_32120, P16_32123, (-10.6), 0.0, s2_32127);
(void)f3720(K_32120, P16_32123, 10.6, 1.0, s2_32127);
return undefined;
}
Value w3719(const Call& c) { (void)c;  return Value(f3719(c[0], c[1], c[2])); }
// zojo 100420
Value f3736(Value K_32274, Value i_32275, Value T5_32276) { Globals& G = *now_; 
Value P16_32277 = ({ const Value t61978[] = {K_32274, T5_32276}; call(G.at7_3368, undefined, t61978, uint32_t(2)); }); Value s2_32278 = get(i_32275, NM(144), SITE(38384));
(void)({ const Value t61979[] = {K_32274, P16_32277, listed({listed({Value((-17.0)), Value(12.0), TX(2343)}), listed({Value(17.0), Value(13.0), TX(2350)}), listed({Value((-23.0)), Value(11.0), TX(2335)}), listed({Value(23.0), Value(9.0), TX(2343)})}), s2_32278}; call(G.trees_3373, undefined, t61979, uint32_t(4)); });
(void)f3697(K_32274, P16_32277, 0.0, 20.0, made(SHAPE(584), {Value(1.0), TX(2417), Value(1.0)}));
Value f3_32279 = ({ const Value t61980[] = {K_32274}; call(G.near6_2529, undefined, t61980, uint32_t(1)); });
for (Walk t61981(listed({Value((-1.0)), Value(1.0)})); t61981.next();) { Value d_32280 = t61981.now();
{
(void)({ const Value t61982 = P16_32277; ({ const Value t61983[] = {Value(((num(d_32280) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t61984[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32279, undefined, t61984, uint32_t(1)); })}; invoke(t61982, NM(84), SITE(38385), t61983, uint32_t(5)); }); });
(void)({ const Value t61985 = P16_32277; ({ const Value t61986[] = {listed({listed({Value(((num(d_32280) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_32280) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_32280) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_32280) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t61987[] = {element(G.TILE5_3356, 0.0)}; call(f3_32279, undefined, t61987, uint32_t(1)); })}; invoke(t61985, NM(280), SITE(38386), t61986, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3736(const Call& c) { (void)c;  return Value(f3736(c[0], c[1], c[2])); }
// function 101866
Value w3782(const Call& c) { (void)c;   const double n3_32651 = num(c.fn->held_()[0]); const Value t_32652 = c.fn->held_()[1]; const Value PX_32646 = c.fn->held_()[2]; const double len2_32654 = num(c.fn->held_()[3]); const Value K_32642 = c.fn->held_()[4]; const Value PY_32647 = c.fn->held_()[5]; const Value c2_32643 = c.fn->held_()[6]; const Value css12_32645 = c.fn->held_()[7]; const Value f3_32649 = c.fn->held_()[8]; const Value dz_32650 = c.fn->held_()[9]; const Value world_32648 = c.fn->held_()[10];  const Value t63179 = listOf(c[0]); Value X_32669 = element(t63179, 0.0); Value q2_32670 = element(t63179, 1.0); Value k_32671 = element(t63179, 2.0); Value e_32672 = c[1]; 
(void)({ double t63180 = (3.3 + (Jmod(num(e_32672), 3.0) * 1.6)); f3781(X_32669, 60.0, t63180, 0.34, q2_32670, (((0.34 * n3_32651) * num(k_32671)) * num(t_32652)), PX_32646, len2_32654, K_32642, PY_32647, c2_32643, css12_32645, f3_32649, dz_32650, world_32648); });
(void)f3781(X_32669, 40.2, 0.06, 0.3, q2_32670, (((0.3 * n3_32651) * num(k_32671)) * num(t_32652)), PX_32646, len2_32654, K_32642, PY_32647, c2_32643, css12_32645, f3_32649, dz_32650, world_32648);
return undefined;
}
// f3 103024
Value f3789(Value q2_32744, double d_32745, Value K_32728) { Globals& G = *now_; if (missing(d_32745)) d_32745 = 0.3; 
return ({ const Value t63437 = K_32728; ({ const Value t63438[] = {({ const Value t63439 = K_32728; ({ const Value t63440[] = {({ const Value t63441 = get(K_32728, NM(198), SITE(39143)); ({ const Value t63442[] = {q2_32744}; invoke(t63441, NM(302), SITE(39144), t63442, uint32_t(1)); }); }), G.BLACK20_3244, Value(d_32745)}; invoke(t63439, NM(269), SITE(39145), t63440, uint32_t(3)); }); })}; invoke(t63437, NM(268), SITE(39146), t63438, uint32_t(1)); }); });
}
// tone3 105082
Value f3846(double up6_33234, double dn_33235, double e_33236, double k_33214, Value lit7_33208, Value leaf4_33200, Value r_33201, Value sc_33189, Value base10_33212, double top3_33210) { 
double s2_33237 = (({ double t64065 = ({ double t64064 = (k_33214 * num(lit7_33208)); (t64064 * (truthy(leaf4_33200) ? (0.84 + (0.32 * num(({ const Value t64063[] = {Value((41.0 + e_33236))}; call(r_33201, undefined, t64063, uint32_t(1)); })))) : 1.0)); }); (t64065 * (truthy(leaf4_33200) ? (0.74 + (0.32 * up6_33234)) : (0.7 + (0.36 * up6_33234)))); }) * (1.0 - (0.1 * dn_33235)));
return ({ const Value t64066 = sc_33189; ({ const Value t64067[] = {listed({Value((num(element(base10_33212, 0.0)) * s2_33237)), Value((num(element(base10_33212, 1.0)) * s2_33237)), Value((num(element(base10_33212, 2.0)) * s2_33237))}), Value((top3_33210 * up6_33234))}; invoke(t64066, NM(315), SITE(39436), t64067, uint32_t(2)); }); });
}
// function 105245
Value w3867(const Call& c) { (void)c;     Value q2_33452 = c[0]; 
return Value(less(element(q2_33452, 1.0), Value(190.0), 0));
}
// r 105258
Value f3870(Value e_33524, Value sd_33507, Box* s2_33510, Value side7_33509) { Globals& G = *now_; 
return ({ const Value t64528[] = {sd_33507, add(Value(1790.0), e_33524), s2_33510->v, side7_33509}; call(G.hash_260, undefined, t64528, uint32_t(4)); });
}
// frost 106604
Value f4044(Value c2_34577, Value sc_34549) { 
return ({ const Value t66322 = sc_34549; ({ const Value t66323[] = {c2_34577, Value(0.9)}; invoke(t66322, NM(315), SITE(41090), t66323, uint32_t(2)); }); });
}
// at15 107102
Value w4060(const Call& c) { (void)c;   const Value P16_34665 = c.fn->held_()[0]; const Value out10_34657 = c.fn->held_()[1]; const Value C6_34663 = c.fn->held_()[2]; const Value sc_34655 = c.fn->held_()[3]; const Value m3_34659 = c.fn->held_()[4]; const Value dir_34660 = c.fn->held_()[5];  Value o_34692 = c[0]; Value y_34693 = c[1]; Value t66546 = c[2]; if (t66546.undef()) t66546 = Value((-0.45)); Value e_34694 = t66546; 
Value p_34695 = f4059(e_34694, C6_34663, sc_34655, m3_34659, dir_34660, out10_34657);
return listed({({ Value t66547 = get(p_34695, NM(7), SITE(41192)); add(t66547, Value((num(get(p_34695, NM(167), SITE(41193))) * num(o_34692)))); }), add(Value(({ Value t66548 = get(P16_34665, NM(227), SITE(41194)); (num(t66548) - num(get(out10_34657, NM(8), SITE(41195)))); })), y_34693), ({ Value t66549 = get(p_34695, NM(146), SITE(41196)); add(t66549, Value((num(get(p_34695, NM(153), SITE(41197))) * num(o_34692)))); })});
}
// mid0 107275
double f4088(Value p_34908) { 
return (num(({ double t67168 = (-num(get(p_34908, NM(1700), SITE(41487)))); add(Value(t67168), get(p_34908, NM(1701), SITE(41488))); })) / 2.0);
}
// band4 110343
Value f4222(Value S37_35951, Value L3_35952, Value p_35953, Value at15_35954, double o_35955, double w_35956, double d_35957, Value y02_35958, Value y12_35959, Value tilt2_35960, Value col_35961) { Globals& G = *now_; 
Value a2_35962 = ({ const Value t68303 = S37_35951; ({ const Value t68304[] = {p_35953, Value(0.02)}; invoke(t68303, NM(657), SITE(41964), t68304, uint32_t(2)); }); }); Value b_35963 = ({ const Value t68305 = S37_35951; ({ const Value t68306[] = {p_35953, Value((-d_35957))}; invoke(t68305, NM(657), SITE(41965), t68306, uint32_t(2)); }); }); double l_35964 = (o_35955 - (w_35956 / 2.0)); double r_35965 = (o_35955 + (w_35956 / 2.0)); double k_35966 = ((o_35955 > 0.0) ? 1.0 : (-1.0)); double hl_35967 = (((-num(tilt2_35960)) * k_35966) / 2.0); double hr_35968 = ((num(tilt2_35960) * k_35966) / 2.0);
(void)({ const Value t68307 = L3_35952; ({ const Value t68308[] = {f4223(a2_35962, l_35964, add(y02_35958, Value(hl_35967)), at15_35954, p_35953), f4223(a2_35962, r_35965, add(y02_35958, Value(hr_35968)), at15_35954, p_35953), f4223(a2_35962, r_35965, add(y12_35959, Value(hr_35968)), at15_35954, p_35953), f4223(a2_35962, l_35964, add(y12_35959, Value(hl_35967)), at15_35954, p_35953), ({ const Value t68309[] = {col_35961, Value(0.86)}; call(G.dim9_3747, undefined, t68309, uint32_t(2)); }), Value(3.0)}; invoke(t68307, NM(1665), SITE(41966), t68308, uint32_t(6)); }); });
if ((o_35955 > 0.0)) {
(void)({ const Value t68310 = L3_35952; ({ const Value t68311[] = {f4223(b_35963, l_35964, add(y02_35958, Value(hl_35967)), at15_35954, p_35953), f4223(a2_35962, l_35964, add(y02_35958, Value(hl_35967)), at15_35954, p_35953), f4223(a2_35962, l_35964, add(y12_35959, Value(hl_35967)), at15_35954, p_35953), f4223(b_35963, l_35964, add(y12_35959, Value(hl_35967)), at15_35954, p_35953), ({ const Value t68312[] = {col_35961, Value(0.72)}; call(G.dim9_3747, undefined, t68312, uint32_t(2)); }), Value(3.0)}; invoke(t68310, NM(1665), SITE(41967), t68311, uint32_t(6)); }); });
} else {
(void)({ const Value t68313 = L3_35952; ({ const Value t68314[] = {f4223(a2_35962, r_35965, add(y02_35958, Value(hr_35968)), at15_35954, p_35953), f4223(b_35963, r_35965, add(y02_35958, Value(hr_35968)), at15_35954, p_35953), f4223(b_35963, r_35965, add(y12_35959, Value(hr_35968)), at15_35954, p_35953), f4223(a2_35962, r_35965, add(y12_35959, Value(hr_35968)), at15_35954, p_35953), ({ const Value t68315[] = {col_35961, Value(0.72)}; call(G.dim9_3747, undefined, t68315, uint32_t(2)); }), Value(3.0)}; invoke(t68313, NM(1665), SITE(41968), t68314, uint32_t(6)); }); });
}
(void)({ const Value t68316 = L3_35952; ({ const Value t68317[] = {f4223(b_35963, r_35965, add(y02_35958, Value(hr_35968)), at15_35954, p_35953), f4223(b_35963, l_35964, add(y02_35958, Value(hl_35967)), at15_35954, p_35953), f4223(b_35963, l_35964, add(y12_35959, Value(hl_35967)), at15_35954, p_35953), f4223(b_35963, r_35965, add(y12_35959, Value(hr_35968)), at15_35954, p_35953), ({ const Value t68318[] = {col_35961, Value(0.8)}; call(G.dim9_3747, undefined, t68318, uint32_t(2)); }), Value(3.0)}; invoke(t68316, NM(1665), SITE(41969), t68317, uint32_t(6)); }); });
return undefined;
}
// stake 110350
Value f4224(Value S37_35973, Value L3_35974, Value p_35975, Value at15_35976, double o_35977, Value side7_35978, Value kind3_35979, Value out10_35980) { Globals& G = *now_; 
if (equal(kind3_35979, TX(662))) {
{
Value e_35987 = (less(side7_35978, Value(0.0), 0) ? get(p_35975, NM(1700), SITE(41971)) : get(p_35975, NM(1701), SITE(41972)));
(void)f4228(S37_35973, L3_35974, p_35975, at15_35976, (num(side7_35978) * Jmax(num(add(e_35987, Value(0.5))), (std::fabs(o_35977) - 0.35))), side7_35978, out10_35980);
return undefined;
}
}
Value K_35981 = ({ const Value t68320 = element(G.POST_1119, kind3_35979); truthy(t68320) ? t68320 : get(G.POST_1119, NM(1167), SITE(41973)); }); Value w_35982 = get(K_35981, NM(4), SITE(41974)); Value H6_35983 = get(K_35981, NM(460), SITE(41975)); Value face5_35984 = (less(side7_35978, Value(0.0), 1) ? get(K_35981, NM(133), SITE(41976)) : get(K_35981, NM(368), SITE(41977))); Value f3_35985 = ({ const Value t68321 = S37_35973; ({ const Value t68322[] = {p_35975, Value(0.03)}; invoke(t68321, NM(657), SITE(41978), t68322, uint32_t(2)); }); });
if (truthy(get(K_35981, NM(671), SITE(41979)))) {
{
bool top3_35990 = ({ Value t68323 = element(get(K_35981, NM(671), SITE(41980)), 1.0); less(t68323, Value((num(H6_35983) - 0.01)), 3); });
(void)({ const Value t68324 = S37_35973; ({ const Value t68325[] = {L3_35974, p_35975, at15_35976, Value(o_35977), w_35982, (top3_35990 ? element(get(K_35981, NM(671), SITE(41981)), 0.0) : H6_35983), Value((num(w_35982) * 0.8)), get(K_35981, NM(6), SITE(41982))}; invoke(t68324, NM(1034), SITE(41983), t68325, uint32_t(8)); }); });
(void)({ double t68326 = (num(w_35982) * 1.12); double t68327 = (num(w_35982) * 0.9); Value t68328 = element(get(K_35981, NM(671), SITE(41984)), 0.0); Value t68329 = element(get(K_35981, NM(671), SITE(41985)), 1.0); Value t68330 = get(K_35981, NM(1168), SITE(41986)); f4222(S37_35973, L3_35974, p_35975, at15_35976, o_35977, t68326, t68327, t68328, t68329, t68330, get(K_35981, NM(200), SITE(41987))); });
if (top3_35990) {
{
Value a2_35991 = ({ const Value t68331 = S37_35973; ({ const Value t68332[] = {p_35975, Value(0.02)}; invoke(t68331, NM(657), SITE(41988), t68332, uint32_t(2)); }); }); Value b_35992 = ({ const Value t68333 = S37_35973; ({ const Value t68334[] = {p_35975, Value(((-num(w_35982)) * 0.9))}; invoke(t68333, NM(657), SITE(41989), t68334, uint32_t(2)); }); }); double l_35993 = (o_35977 - (num(w_35982) * 0.56)); double r_35994 = (o_35977 + (num(w_35982) * 0.56));
(void)({ const Value t68335 = L3_35974; ({ const Value t68336[] = {({ const Value t68337[] = {a2_35991, Value(l_35993), add(get(p_35975, NM(227), SITE(41990)), H6_35983)}; call(at15_35976, undefined, t68337, uint32_t(3)); }), ({ const Value t68338[] = {a2_35991, Value(r_35994), add(get(p_35975, NM(227), SITE(41991)), H6_35983)}; call(at15_35976, undefined, t68338, uint32_t(3)); }), ({ const Value t68339[] = {b_35992, Value(r_35994), add(get(p_35975, NM(227), SITE(41992)), H6_35983)}; call(at15_35976, undefined, t68339, uint32_t(3)); }), ({ const Value t68340[] = {b_35992, Value(l_35993), add(get(p_35975, NM(227), SITE(41993)), H6_35983)}; call(at15_35976, undefined, t68340, uint32_t(3)); }), ({ const Value t68341[] = {get(K_35981, NM(200), SITE(41994)), Value(1.06)}; call(G.dim9_3747, undefined, t68341, uint32_t(2)); }), Value(3.0)}; invoke(t68335, NM(1665), SITE(41995), t68336, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t68342 = S37_35973; ({ const Value t68343[] = {L3_35974, p_35975, at15_35976, Value(o_35977), w_35982, H6_35983, Value((num(w_35982) * 0.8)), get(K_35981, NM(6), SITE(41996))}; invoke(t68342, NM(1034), SITE(41997), t68343, uint32_t(8)); }); });
}
if (truthy(({ const Value t68344 = face5_35984; !truthy(t68344) ? t68344 : get(K_35981, NM(15), SITE(41998)); }))) {
{
Value R5_35995 = get(K_35981, NM(15), SITE(41999)); double n3_35996 = 8.0; Value y_35997 = get(K_35981, NM(957), SITE(42000)); Value q2_35998 = ({ const Value t68345 = global(NM(181), SITE(42001)); ({ const Value t68346[] = {made(SHAPE(12), {Value(n3_35996)}), Value(function(w4226, "", 2, {Value(o_35977), R5_35995, Value(n3_35996), y_35997, at15_35976, f3_35985, p_35975}, 2))}; invoke(t68345, NM(139), SITE(42002), t68346, uint32_t(2)); }); });
{ double i_36001 = 1.0;
for (; ((i_36001 + 2.0) < n3_35996); (void)(i_36001 = (i_36001 + 2.0))) {
(void)({ const Value t68348 = L3_35974; ({ const Value t68349[] = {element(q2_35998, 0.0), element(q2_35998, i_36001), element(q2_35998, (i_36001 + 1.0)), element(q2_35998, (i_36001 + 2.0)), face5_35984, Value(3.0)}; invoke(t68348, NM(1665), SITE(42003), t68349, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t68350 = face5_35984; !truthy(t68350) ? t68350 : Value(equal(kind3_35979, TX(658))); }))) {
{
(void)({ const Value t68351 = S37_35973; ({ const Value t68352[] = {L3_35974, ({ const Value t68353 = S37_35973; ({ const Value t68354[] = {p_35975, Value(0.03)}; invoke(t68353, NM(657), SITE(42004), t68354, uint32_t(2)); }); }), at15_35976, Value(o_35977), Value(0.11), Value(0.13), Value(0.05), face5_35984, Value(1.05)}; invoke(t68351, NM(1034), SITE(42005), t68352, uint32_t(9)); }); });
}
} else {
if (truthy(face5_35984)) {
{
Value y_36002 = get(K_35981, NM(957), SITE(42006));
if ((((!equal(kind3_35979, TX(659)) && !equal(kind3_35979, TX(660))) && !equal(kind3_35979, TX(535))) && less(side7_35978, Value(0.0), 0))) {
{
(void)f4227(add(y_36002, Value(0.055)), 0.032, L3_35974, o_35977, w_35982, face5_35984, at15_35976, f3_35985, p_35975);
(void)f4227(Value((num(y_36002) - 0.055)), 0.032, L3_35974, o_35977, w_35982, face5_35984, at15_35976, f3_35985, p_35975);
}
} else {
(void)f4227(y_36002, 0.085, L3_35974, o_35977, w_35982, face5_35984, at15_35976, f3_35985, p_35975);
}
}
}
}
}
(void)({ const Value t68355 = get(out10_35980, NM(1024), SITE(42007)); ({ const Value t68356[] = {made(SHAPE(626), {({ const Value t68357[] = {({ const Value t68358 = S37_35973; ({ const Value t68359[] = {p_35975, Value(0.14)}; invoke(t68358, NM(657), SITE(42008), t68359, uint32_t(2)); }); }), Value(o_35977), ({ Value t68360 = get(p_35975, NM(227), SITE(42009)); add(t68360, get(K_35981, NM(957), SITE(42010))); })}; call(at15_35976, undefined, t68357, uint32_t(3)); }), side7_35978, ({ const Value t68362 = ({ const Value t68361[] = {face5_35984}; call(G.shine4_3748, undefined, t68361, uint32_t(1)); }); truthy(t68362) ? t68362 : (equal(kind3_35979, TX(116)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t68355, NM(2), SITE(42011), t68356, uint32_t(1)); }); });
return undefined;
}
// b0 113121
Value f4383(Value q2_36951) { 
return (truthy(get(q2_36951, NM(270), SITE(43614))) ? get(get(q2_36951, NM(270), SITE(43610)), NM(135), SITE(43611)) : get(get(q2_36951, NM(78), SITE(43612)), NM(135), SITE(43613)));
}
// body 113483
Value w4428(const Call& c) { (void)c;   const Value at15_37244 = c.fn->held_()[0]; const Value ex_37242 = c.fn->held_()[1]; const Value eb_37243 = c.fn->held_()[2]; const Value H6_37234 = c.fn->held_()[3];  Value s2_37248 = c[0]; 
return made(SHAPE(640), {at15_37244, ex_37242, eb_37243, get(H6_37234, NM(370), SITE(43953)), Value((truthy(({ const Value t70672 = ({ const Value t70671 = get(s2_37248, NM(1022), SITE(43954)); truthy(t70671) ? t70671 : Value(equal(get(s2_37248, NM(1779), SITE(43955)), TX(2506))); }); truthy(t70672) ? t70672 : Value(equal(get(s2_37248, NM(1779), SITE(43956)), TX(2203))); })) ? 0.0 : 8.0))});
}
// rise 113499
Value f4434(Value x_37282, Value lots_37265, Value drawn2_37257, Value ground5_37256, Value off3_37255, Value sg_37259, Value M7_37260, Value cols3_37261, Value sc_37251, Value out10_37253) { 
(void)(x_37282 = Value((Jround((num(x_37282) * 2.0)) / 2.0)));
Value v_37283 = ({ const Value t70699 = lots_37265; ({ const Value t70700[] = {x_37282}; invoke(t70699, NM(203), SITE(43986), t70700, uint32_t(1)); }); });
if (({ Value t70701 = v_37283; equal(t70701, ({ 0.0; undefined; })); })) {
{
Value a2_37284 = f4433(x_37282, 0.0, ground5_37256, off3_37255, sg_37259, M7_37260, cols3_37261, sc_37251, out10_37253);
(void)({ const Value t70702 = lots_37265; ({ const Value t70703[] = {x_37282, (v_37283 = listed({Value((num(a2_37284) - num(({ const Value t70704[] = {x_37282}; call(drawn2_37257, undefined, t70704, uint32_t(1)); })))), Value(std::fabs(({ Value t70705 = f4433(add(x_37282, Value(5.0)), 0.0, ground5_37256, off3_37255, sg_37259, M7_37260, cols3_37261, sc_37251, out10_37253); (num(t70705) - num(f4433(Value((num(x_37282) - 5.0)), 0.0, ground5_37256, off3_37255, sg_37259, M7_37260, cols3_37261, sc_37251, out10_37253))); })))}))}; invoke(t70702, NM(206), SITE(43987), t70703, uint32_t(2)); }); });
}
}
return v_37283;
}
// function 114412
Value w4496(const Call& c) { (void)c;   const Value c2_37653 = c.fn->held_()[0]; const Value V5_37654 = c.fn->held_()[1]; const Value q2_37667 = c.fn->held_()[2];  Value v_37684 = c[0]; Value i_37685 = c[1]; 
return ({ const Value t71460 = c2_37653; const Value t71461 = element(t71460, (truthy(i_37685) ? TX(134) : TX(135))); ({ const Value t71462[] = {({ Value t71463 = element(v_37684, 0.0); f4495(t71463, element(v_37684, 2.0), V5_37654, q2_37667); }), Value(({ Value t71464 = element(v_37684, 1.0); f4494(t71464, element(v_37684, 2.0), V5_37654); }))}; call(t71461, t71460, t71462, uint32_t(2)); }); });
}
// at 114701
Value w4516(const Call& c) { (void)c; Value self = c.self;  const Value w_37734 = c.fn->held_()[0]; const Value height_37741 = c.fn->held_()[1]; const Value a0_37739 = c.fn->held_()[2]; const Value H0_37738 = c.fn->held_()[3]; const Value m3_37735 = c.fn->held_()[4];  Value s2_37752 = c[0]; Value t_37753 = c[1]; 
Value q2_37754 = ({ Obj* t71635 = object(13); copyInto(t71635, ({ const Value t71636 = w_37734; ({ const Value t71637[] = {s2_37752, t_37753}; invoke(t71636, NM(54), SITE(44724), t71637, uint32_t(2)); }); })); t71635->put(NM(42), f4505(s2_37752, H0_37738, w_37734, m3_37735)); t71635->put(NM(423), Value(0.0)); t71635->put(NM(470), Value(0.0)); t71635->put(NM(518), Value(0.0)); t71635->put(NM(443), a0_37739); t71635->put(NM(444), TX(224)); t71635->put(NM(520), TX(30)); t71635->put(NM(67), TX(39)); t71635->put(NM(66), Value(0.1)); t71635->put(NM(487), null); t71635->put(NM(522), null); t71635->put(NM(138), null); Value{t71635}; });
if (truthy(({ const Value t71638 = global(NM(51), SITE(44725)); ({ const Value t71639[] = {self, TX(2574)}; invoke(t71638, NM(1813), SITE(44726), t71639, uint32_t(2)); }); }))) {
(void)({ const Value t71640 = self; ({ const Value t71641[] = {q2_37754, s2_37752, t_37753}; invoke(t71640, NM(527), SITE(44727), t71641, uint32_t(3)); }); });
}
return q2_37754;
}
// full 118637
Value f4681(Value p_38815) { 
double q2_38816 = (({ double t73449 = ({ double t73447 = ({ Value t73445 = element(p_38815, 0.0); (num(t73445) * num(element(p_38815, 0.0))); }); (t73447 + ({ Value t73446 = element(p_38815, 1.0); (num(t73446) * num(element(p_38815, 1.0))); })); }); (t73449 + ({ Value t73448 = element(p_38815, 2.0); (num(t73448) * num(element(p_38815, 2.0))); })); }) + 1.0);
return ({ Arr* t73450 = array(3); spread(t73450, p_38815); t73450->push(Value(q2_38816)); t73450->push(Value(std::sqrt(q2_38816))); Value{t73450}; });
}
// draw 118857
Value w4719(const Call& c) { (void)c;   const Value o_39006 = c.fn->held_()[0]; const Value wear5_39013 = c.fn->held_()[1]; const Value p_39012 = c.fn->held_()[2]; const Value K_39007 = c.fn->held_()[3];  Value c2_39034 = c[0]; Value k_39035 = c[1]; 
return ({ Value t73570 = ({ Obj* t73566 = object(23); copyInto(t73566, get(o_39006, NM(150), SITE(45863))); t73566->put(NM(163), wear5_39013); t73566->put(NM(87), get(o_39006, NM(57), SITE(45864))); t73566->put(NM(731), get(o_39006, NM(731), SITE(45865))); t73566->put(NM(78), Value(0.0)); t73566->put(NM(152), Value(1.0)); t73566->put(NM(1425), Value(1.0)); t73566->put(NM(318), Value(function(w4720, "tone", 1, {}, 2))); t73566->put(NM(49), f4717(p_39012, 0.5)); t73566->put(NM(733), TX(515)); t73566->put(NM(215), f4717(p_39012, 0.3)); t73566->put(NM(188), ({ const Value t73568 = ({ const bool t73567 = equal(get(o_39006, NM(57), SITE(45866)), TX(2065)); !t73567 ? Value(t73567) : get(o_39006, NM(1855), SITE(45867)); }); truthy(t73568) ? t73568 : p_39012; })); t73566->put(NM(735), ({ const Value t73569 = get(o_39006, NM(1855), SITE(45868)); truthy(t73569) ? t73569 : p_39012; })); t73566->put(NM(230), TX(2591)); t73566->put(NM(4), Value(1.1)); t73566->put(NM(282), Value(false)); t73566->put(NM(670), Value(false)); t73566->put(NM(676), Value(false)); t73566->put(NM(744), Value(false)); t73566->put(NM(689), Value(0.0)); t73566->put(NM(161), Value(0.0)); t73566->put(NM(357), Value(0.0)); t73566->put(NM(132), Value(true)); Value{t73566}; }); Value t73571 = Value(function(w4721, "", 1, {K_39007, k_39035}, 2)); Value t73572 = Value(function(w4722, "", 1, {k_39035}, 2)); double t73573 = (100.0 * num(k_39035)); f714(c2_39034, t73570, t73571, t73572, t73573, Value(function(w4723, "", 0, {}, 2))); });
}
// function 119354
Value w4814(const Call& c) { (void)c;   const Value skin3_39374 = c.fn->held_()[0];  Value p_39533 = c[0]; 
return Value(({ Value t74930 = ({ const Value t74928 = skin3_39374; ({ const Value t74929[] = {element(p_39533, 1.0)}; invoke(t74928, NM(392), SITE(46594), t74929, uint32_t(1)); }); }); (num(t74930) - num(element(p_39533, 2.0))); }));
}
// first3 119372
Value f4820(double s2_39552, Value Y_39538, Value len2_39116, Value back0_39360, Value base10_39352, Value O2_39348, Box* topH_39151, Value E2_39104, Box* hem_39357, Value roof5_39353, Value bay4_39354) { 
Value l_39553 = ({ const Value t74942 = Y_39538; ({ const Value t74943[] = {Value(function(w4821, "", 0, {}, 2))}; invoke(t74942, NM(16), SITE(46597), t74943, uint32_t(1)); }); }); double m4_39554 = std::ceil(((num(len2_39116) - num(back0_39360)) * 2.0));
Value left_39555 = lengthOf(l_39553, SITE(46598));
{ double i_39556 = 0.0;
for (; truthy(({ const bool t74945 = (i_39556 < m4_39554); !t74945 ? Value(t74945) : left_39555; })); (i_39556 = (i_39556 + 1.0))) {
{
Value z_39557 = add(back0_39360, Value((((s2_39552 > 0.0) ? i_39556 : ((m4_39554 - 1.0) - i_39556)) / 2.0))); const Value t74946 = listOf(f4781(z_39557, O2_39348, len2_39116, topH_39151, base10_39352, E2_39104, hem_39357, roof5_39353, bay4_39354)); Value t_39558 = element(t74946, 0.0); Value b_39559 = element(t74946, 1.0);
{ double j_39560 = Jmax(0.0, std::ceil(((num(b_39559) - 1.0) - num(base10_39352))));
for (; (({ double t74948 = j_39560; less(Value(t74948), lengthOf(l_39553, SITE(46599)), 0); }) && less(element(Y_39538, j_39560), t_39558, 2)); (j_39560 = (j_39560 + 1.0))) {
if (equal(element(l_39553, j_39560), null)) {
{
(void)({ double t74952 = j_39560; ({ const Value t74951 = ({ const Value t74949 = O2_39348; ({ const Value t74950[] = {element(Y_39538, j_39560), z_39557, Value(s2_39552)}; invoke(t74949, NM(1126), SITE(46600), t74950, uint32_t(3)); }); }); put(l_39553, Value(t74952), t74951); t74951; }); });
(left_39555 = Value((num(left_39555) - 1.0)));
}
}
} }
}
} }
return l_39553;
}
// function 119474
Value w4847(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39688 = c.fn->held_()[0]; const double X_39685 = num(c.fn->held_()[1]); const Value w0_39686 = c.fn->held_()[2]; const Value p_39683 = c.fn->held_()[3]; const Value w1_39687 = c.fn->held_()[4];  const Value t75034 = listOf(c[0]); Value z_39707 = element(t75034, 0.0); Value t_39708 = element(t75034, 1.0); Value i_39709 = c[1]; 
Value u_39710 = element(l_39688, Jmax(0.0, (num(i_39709) - 1.0))); Value v_39711 = element(l_39688, ({ double t75035 = (num(lengthOf(l_39688, SITE(46635))) - 1.0); Jmin(t75035, num(add(i_39709, Value(1.0)))); })); double k_39712 = ({ double t75038 = ({ Value t75036 = element(v_39711, 1.0); (num(t75036) - num(element(u_39710, 1.0))); }); (t75038 / Jmax(0.1, ({ Value t75037 = element(v_39711, 0.0); (num(t75037) - num(element(u_39710, 0.0))); }))); }); Value o_39713 = listed({listed({listed({add(Value(X_39685), w0_39686), get(p_39683, NM(8), SITE(46636)), z_39707}), ({ const Value t75039[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4038, undefined, t75039, uint32_t(1)); })})});
{ double e_39714 = 0.0;
for (; (e_39714 <= 6.0); (e_39714 = (e_39714 + 1.0))) {
{
double A3_39715 = (((e_39714 / 6.0) * M_PI) / 2.0);
(void)({ const Value t75041 = o_39713; ({ const Value t75042[] = {listed({listed({Value(({ double t75044 = ({ Value t75043 = add(Value(X_39685), w1_39687); (num(t75043) - num(get(p_39683, NM(165), SITE(46637)))); }); (t75044 + (num(get(p_39683, NM(165), SITE(46638))) * std::cos(A3_39715))); })), Value(({ double t75046 = ({ double t75045 = (num(t_39708) - 1.0); (t75045 - num(get(p_39683, NM(165), SITE(46639)))); }); (t75046 + (num(get(p_39683, NM(165), SITE(46640))) * std::sin(A3_39715))); })), z_39707}), ({ const Value t75047[] = {listed({Value(std::cos(A3_39715)), Value(std::sin(A3_39715)), Value(((-k_39712) * std::sin(A3_39715)))})}; call(G.norm2_4038, undefined, t75047, uint32_t(1)); })})}; invoke(t75041, NM(2), SITE(46641), t75042, uint32_t(1)); }); });
}
} }
(void)({ const Value t75048 = o_39713; ({ const Value t75049[] = {listed({listed({Value((X_39685 + ((num(w1_39687) - num(get(p_39683, NM(165), SITE(46642)))) * 0.5))), Value((num(t_39708) - 0.25)), z_39707}), ({ const Value t75050[] = {listed({Value(0.05), Value(1.0), Value((-k_39712))})}; call(G.norm2_4038, undefined, t75050, uint32_t(1)); })}), listed({listed({Value(X_39685), t_39708, z_39707}), ({ const Value t75051[] = {listed({Value(0.0), Value(1.0), Value((-k_39712))})}; call(G.norm2_4038, undefined, t75051, uint32_t(1)); })})}; invoke(t75048, NM(2), SITE(46643), t75049, uint32_t(2)); }); });
{ double e_39716 = (num(lengthOf(o_39713, SITE(46644))) - 2.0);
for (; (e_39716 >= 0.0); (e_39716 = (e_39716 - 1.0))) {
(void)({ const Value t75053 = o_39713; ({ const Value t75054[] = {listed({listed({Value(((2.0 * X_39685) - num(element(element(element(o_39713, e_39716), 0.0), 0.0)))), element(element(element(o_39713, e_39716), 0.0), 1.0), z_39707}), listed({Value((-num(element(element(element(o_39713, e_39716), 1.0), 0.0)))), element(element(element(o_39713, e_39716), 1.0), 1.0), element(element(element(o_39713, e_39716), 1.0), 2.0)})})}; invoke(t75053, NM(2), SITE(46645), t75054, uint32_t(1)); }); });
} }
return o_39713;
}
// moonPools 137916
Value f4998(Value w_40584, double a2_40585, Value b_40586) { Globals& G = *now_; 
Value out10_40587 = Value(array()); Value T5_40588 = ({ const Value t76548 = get(({ const Value t76544 = w_40584; ({ const Value t76545[] = {Value((a2_40585 + 40.0))}; invoke(t76544, NM(126), SITE(47352), t76545, uint32_t(1)); }); }), NM(1022), SITE(47353)); truthy(t76548) ? t76548 : get(({ const Value t76546 = w_40584; ({ const Value t76547[] = {b_40586}; invoke(t76546, NM(126), SITE(47354), t76547, uint32_t(1)); }); }), NM(1022), SITE(47355)); }); Value C6_40589 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_40590 = ({ const Value t76551 = ({ const Value t76549 = w_40584; ({ const Value t76550[] = {Value((a2_40585 - 300.0)), add(b_40586, Value(300.0))}; invoke(t76549, NM(75), SITE(47356), t76550, uint32_t(2)); }); }); ({ const Value t76552[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t76551, NM(53), SITE(47357), t76552, uint32_t(1)); }); });
for (Walk t76553(({ Arr* t76555 = array(2); spread(t76555, ({ const Value t76558 = ({ const Value t76556 = (truthy(T5_40588) ? get(T5_40588, NM(77), SITE(47358)) : Value(array())); ({ const Value t76557[] = {Value(function(w5000, "", 1, {}, 2))}; invoke(t76556, NM(53), SITE(47359), t76557, uint32_t(1)); }); }); ({ const Value t76559[] = {Value(function(w5001, "", 1, {}, 2))}; invoke(t76558, NM(16), SITE(47360), t76559, uint32_t(1)); }); })); spread(t76555, ({ const Value t76561 = ({ const Value t76560[] = {w_40584, Value(a2_40585), b_40586}; call(G.domesNear_2974, undefined, t76560, uint32_t(3)); }); ({ const Value t76562[] = {Value(function(w5002, "", 1, {}, 2))}; invoke(t76561, NM(16), SITE(47361), t76562, uint32_t(1)); }); })); Value{t76555}; })); t76553.next();) { const Value t76554 = listOf(t76553.now()); Value x_40595 = element(t76554, 0.0); Value y_40596 = element(t76554, 1.0);
{ Box* i_40597 = box(Value(std::ceil((Jmax(a2_40585, num(x_40595)) / 11.0))));
for (bool t76563 = false;; t76563 = true) { if (t76563) { i_40597 = box(i_40597->v); (i_40597->v = Value((num(i_40597->v) + 1.0)));
 } if (!((num(i_40597->v) * 11.0) < Jmin(num(b_40586), num(y_40596)))) break;
{
double X_40598 = (num(i_40597->v) * 11.0);
if (truthy(lengthOf(({ const Value t76564[] = {w_40584, Value((X_40598 - 12.0)), Value((X_40598 + 12.0))}; call(G.locksNear_2947, undefined, t76564, uint32_t(3)); }), SITE(47362)))) {
continue;
}
Value S37_40599 = ({ const Value t76565 = w_40584; ({ const Value t76566[] = {Value(X_40598)}; invoke(t76565, NM(154), SITE(47363), t76566, uint32_t(1)); }); }); double near13_40600 = (30.0 - num(({ const Value t76567[] = {S37_40599}; call(G.nearOf_274, undefined, t76567, uint32_t(1)); })));
for (Walk t76568(listed({Value((-1.0)), Value(1.0)})); t76568.next();) { Value side7_40601 = t76568.now();
{

if (truthy(({ const bool t76572 = less(f5003(0.0, w_40584, side7_40601, i_40597), Value(0.7), 1); t76572 ? Value(t76572) : ({ const bool t76571 = less(side7_40601, Value(0.0), 1); !t76571 ? Value(t76571) : ({ const Value t76569 = stops2_40590; ({ const Value t76570[] = {Value(function(w5004, "", 1, {Value(X_40598)}, 2))}; invoke(t76569, NM(56), SITE(47364), t76570, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t76573 = out10_40587; ({ const Value t76574[] = {made(SHAPE(9), {Value((X_40598 + (6.0 * (num(f5003(1.0, w_40584, side7_40601, i_40597)) - 0.5)))), Value((less(side7_40601, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5003(2.0, w_40584, side7_40601, i_40597))))) : ((near13_40600 + 12.5) + (3.0 * num(f5003(2.0, w_40584, side7_40601, i_40597)))))), Value((6.0 + (5.0 * num(f5003(3.0, w_40584, side7_40601, i_40597))))), Value((5.0 + (2.5 * num(f5003(4.0, w_40584, side7_40601, i_40597))))), element(C6_40589, double(i32((num(f5003(5.0, w_40584, side7_40601, i_40597)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5003(6.0, w_40584, side7_40601, i_40597)))))})}; invoke(t76573, NM(2), SITE(47365), t76574, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_40597->v), 2.0) == 0.0)) {
(void)({ const Value t76575 = out10_40587; ({ const Value t76576[] = {made(SHAPE(9), {Value(X_40598), Value(((near13_40600 - 6.0) / 2.0)), Value(25.0), Value(((near13_40600 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t76575, NM(2), SITE(47366), t76576, uint32_t(1)); }); });
}
}
} }
}
return out10_40587;
}
// function 137924
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const double X_40598 = num(c.fn->held_()[0]);  Value q2_40604 = c[0]; 
return Value(({ double t76578 = std::fabs((num(get(q2_40604, NM(78), SITE(47375))) - X_40598)); (t76578 < (G.APART_406 + 8.0)); }));
}
// outline4 141475
Value f5038(Value form2_40991, Value w_40992, Value h4_40993, Value turn6_40994) { Globals& G = *now_; 
Value f3_40995 = element(G.FORM3_4589, form2_40991); Value q2_40996 = Value(array()); double cs2_40997 = std::cos(num(turn6_40994)); double sn_40998 = std::sin(num(turn6_40994));
{ double i_40999 = 0.0;
for (; (i_40999 < 56.0); (i_40999 = (i_40999 + 1.0))) {
{
double a2_41000 = (((i_40999 / 56.0) * 2.0) * M_PI); double x_41001 = std::cos(a2_41000); double y_41002 = std::sin(a2_41000); Value n3_41003 = element(f3_40995, ((y_41002 >= 0.0) ? ((x_41001 >= 0.0) ? 0.0 : 1.0) : ((x_41001 < 0.0) ? 2.0 : 3.0))); double r_41004 = Jpow((Jpow(std::fabs(x_41001), num(n3_41003)) + Jpow(std::fabs(y_41002), num(n3_41003))), ((-1.0) / num(n3_41003))); double X_41005 = (((x_41001 * r_41004) * num(w_40992)) / 2.0); double Y_41006 = ((({ double t77424 = ((y_41002 * r_41004) * ({ double t77423 = (1.0 - num(element(f3_40995, 4.0))); (t77423 + ((num(element(f3_40995, 4.0)) * x_41001) * r_41004)); })); (t77424 + ((num(element(f3_40995, 5.0)) * x_41001) * r_41004)); }) * num(h4_40993)) / 2.0);
(void)({ const Value t77425 = q2_40996; ({ const Value t77426[] = {listed({Value(((X_41005 * cs2_40997) - (Y_41006 * sn_40998))), Value(((X_41005 * sn_40998) + (Y_41006 * cs2_40997)))})}; invoke(t77425, NM(2), SITE(48004), t77426, uint32_t(1)); }); });
}
} }
return q2_40996;
}
// function 148946
Value w5122(const Call& c) { (void)c;   const Value own9_41580 = c.fn->held_()[0]; const double top3_41567 = num(c.fn->held_()[1]);  Value p2_41581 = c[0]; Value w_41582 = c[1]; 
return Value(Jmin(num(own9_41580), (num(w_41582) * top3_41567)));
}
// function 149016
Value w5131(const Call& c) { (void)c;   const Value g_41609 = c.fn->held_()[0];  Value v_41623 = c[0]; Value i_41624 = c[1]; 
return Value((num(element(g_41609, i_41624)) - num(v_41623)));
}
// function 152439
Value w5149(const Call& c) { (void)c;   const Value said_41692 = c.fn->held_()[0];  Value a2_41716 = c[0]; Value b_41717 = c[1]; 
return Value(({ Value t78846 = f5146(a2_41716, said_41692); (num(t78846) - num(f5146(b_41717, said_41692))); }));
}
// R5 160386
Value f5350(bool win3_42473, Value why_42474, double margin_42475) { Globals& G = *now_; if (missing(margin_42475)) margin_42475 = 0.0; 
return made(SHAPE(801), {Value(win3_42473), why_42474, Value((truthy(margin_42475) ? Jmax(0.001, num(({ const Value t80594[] = {Value(std::fabs(margin_42475))}; call(G.r3_5076, undefined, t80594, uint32_t(1)); }))) : 0.0))});
}
// usual2 162134
Value f5467(Value s2_42864, Value e_42865) { Globals& G = *now_; 

if (truthy(get(e_42865, NM(2188), SITE(51803)))) {
return Value((f5468(get(e_42865, NM(2188), SITE(51804)), e_42865, s2_42864) * 1.01));
}
Value f3_42867 = ({ const Value t81982[] = {e_42865, get(e_42865, NM(2180), SITE(51805))}; call(G.fieldOf_5303, undefined, t81982, uint32_t(2)); }); Value p_42868 = ({ const Value t81983[] = {s2_42864, get(e_42865, NM(2180), SITE(51806))}; call(G.person5_5197, undefined, t81983, uint32_t(2)); });
return (truthy(f3_42867) ? Value(({ double t81984 = f5468(get(f3_42867, NM(148), SITE(51807)), e_42865, s2_42864); (t81984 * num(get(f3_42867, NM(87), SITE(51808)))); })) : ({ double t81990 = ({ double t81985 = f5468(get(p_42868, NM(148), SITE(51809)), e_42865, s2_42864); (t81985 * num(get(p_42868, NM(710), SITE(51810)))); }); add(Value(t81990), ({ const Value t81989 = ({ Value t81987; t81987 = ({ const Value t81988 = get(e_42865, NM(271), SITE(51811)); if (t81988.none()) goto L81986; get(t81988, NM(414), SITE(51812)); }); L81986: t81987; }); truthy(t81989) ? t81989 : Value(0.0); })); }));
}
// function 162662
Value w5507(const Call& c) { (void)c;     Value id_43064 = c[0]; 
return id_43064;
}
// work 162762
Value w5519(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];   
(void)f5339(s2_43095, Value(G.WINTERPAY_5139), TX(3687));
(void)({ const Value t83133[] = {s2_43095, ({ const Value t83134[] = {s2_43095, TX(3688), listed({TX(3689), TX(3690), glue({TX(3691), (truthy(lengthOf(get(s2_43095, NM(1434), SITE(53079)), SITE(53080))) ? glue({TX(3022), ({ const Value t83135[] = {get(element(get(s2_43095, NM(1434), SITE(53077)), 0.0), NM(148), SITE(53078))}; call(G.ride5_5104, undefined, t83135, uint32_t(1)); })}) : TX(3692)), TX(3693)})})}; call(G.say3_5087, undefined, t83134, uint32_t(3)); })}; call(G.note_5155, undefined, t83133, uint32_t(2)); });
return undefined;
}
// function 165269
Value w5729(const Call& c) { (void)c;   const Value r_43830 = c.fn->held_()[0];  Value p3_43833 = c[0]; 
return ({ const Value t84897 = p3_43833; ({ const Value t84898[] = {Value((-0.006)), Value((num(r_43830) - 0.004)), Value(0.012), Value(0.014), TX(4068), Value(0.0)}; invoke(t84897, NM(165), SITE(54282), t84898, uint32_t(6)); }); });
}
// function 165390
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43780 = c.fn->held_()[0];  Value p2_43880 = c[0]; 
return ({ const Value t85072[] = {p2_43880, made(SHAPE(904), {get(s2_43780, NM(310), SITE(54366))})}; call(G.covered_5449, undefined, t85072, uint32_t(2)); });
}
// garden2 165498
Value f5754(Value p_43887, double w_43888, double h4_43889, Value s2_43890, Value t_43891) { Globals& G = *now_; 
Value d_43892 = ({ const Value t85090[] = {({ const Value t85091 = get(s2_43890, NM(140), SITE(54372)); !t85091.none() ? t85091 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t85090, uint32_t(1)); }); Value wet7_43893 = ({ const Value t85092 = get(s2_43890, NM(525), SITE(54373)); truthy(t85092) ? t85092 : Value(0.0); }); Value up6_43895 = ({ const Value t85093[] = {({ const Value t85094[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_43892}; call(G.mixc15_5463, undefined, t85094, uint32_t(3)); }), ({ const Value t85095 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t85096[] = {Value(function(w5757, "", 1, {d_43892}, 2))}; invoke(t85095, NM(16), SITE(54374), t85096, uint32_t(1)); }); }), Value((truthy(wet7_43893) ? 0.7 : 0.0))}; call(G.mixc15_5463, undefined, t85093, uint32_t(3)); }); Value lo_43896 = ({ const Value t85097[] = {({ const Value t85098[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_43892}; call(G.mixc15_5463, undefined, t85098, uint32_t(3)); }), ({ const Value t85099 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t85100[] = {Value(function(w5758, "", 1, {d_43892}, 2))}; invoke(t85099, NM(16), SITE(54375), t85100, uint32_t(1)); }); }), Value((truthy(wet7_43893) ? 0.7 : 0.0))}; call(G.mixc15_5463, undefined, t85097, uint32_t(3)); }); Value z_43897 = get(s2_43890, NM(1387), SITE(54376));
(void)({ const Value t85101 = p_43887; ({ const Value t85102[] = {Value(0.0), Value(0.0), Value(w_43888), Value(h4_43889), Value(function(w5759, "", 1, {Value(w_43888), Value(h4_43889), lo_43896, up6_43895, wet7_43893, z_43897, t_43891, s2_43890, d_43892}, 2))}; invoke(t85101, NM(322), SITE(54377), t85102, uint32_t(5)); }); });
for (Walk t85103(listed({Value(1.0), Value(2.0)})); t85103.next();) { Value a2_43925 = t85103.now();
(void)({ const Value t85104 = p_43887; ({ const Value t85105[] = {Value((((w_43888 * num(a2_43925)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_43889), TX(4114), Value(0.0)}; invoke(t85104, NM(165), SITE(54378), t85105, uint32_t(6)); }); });
}
for (Walk t85106(listed({Value(1.0), Value(2.0), Value(3.0)})); t85106.next();) { Value b_43926 = t85106.now();
(void)({ const Value t85107 = p_43887; ({ const Value t85108[] = {Value(0.0), Value(({ double t85109 = ((h4_43889 * num(b_43926)) / 4.0); (t85109 - (equal(b_43926, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_43888), Value((equal(b_43926, Value(2.0)) ? 0.04 : 0.022)), TX(4114), Value(0.0)}; invoke(t85107, NM(165), SITE(54379), t85108, uint32_t(6)); }); });
}
(void)({ const Value t85110 = p_43887; ({ const Value t85111[] = {listed({listed({Value(0.05), Value((h4_43889 * 0.95))}), listed({Value(0.16), Value((h4_43889 * 0.6))})}), TX(4141), Value(0.04)}; invoke(t85110, NM(210), SITE(54380), t85111, uint32_t(3)); }); });
return undefined;
}
// at 165818
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43989 = num(c.fn->held_()[0]); const Value clear2_43990 = c.fn->held_()[1]; const Value G17_43987 = c.fn->held_()[2]; const Value d_43988 = c.fn->held_()[3]; const Value mx_43992 = c.fn->held_()[4];  Value t_43993 = c[0]; 
Value y_43994 = ({ const Value t85305[] = {Value(y02_43989), clear2_43990, ({ const Value t85306[] = {t_43993, Value(0.25), Value(2.7)}; call(G.S17_5425, undefined, t85306, uint32_t(3)); })}; call(G.mix22_5421, undefined, t85305, uint32_t(3)); }); Value x_43995 = ({ Value t85309 = get(G17_43987, NM(1998), SITE(54496)); add(t85309, Value(({ double t85308 = (num(d_43988) * 1.0); (t85308 * num(({ const Value t85307[] = {t_43993, Value(3.0), Value(4.4)}; call(G.S17_5425, undefined, t85307, uint32_t(3)); }))); }))); }); double pull2_43996 = (truthy(({ const Value t85310[] = {t_43993, Value(0.25), Value(2.7)}; call(G.on4_5426, undefined, t85310, uint32_t(3)); })) ? 1.0 : 0.0); double sw_43997 = (less(t_43993, Value(3.0), 1) ? ({ double t85311 = (0.04 * std::sin(((num(t_43993) - 3.0) * 5.0))); (t85311 * std::exp(((-(num(t_43993) - 3.0)) * 0.7))); }) : 0.0); Value m3_43998 = ({ Value t85312 = listed({listed({Value(0.0), mx_43992, TX(4166)}), listed({Value(2.9), mx_43992, TX(4166)}), listed({Value(4.4), add(mx_43992, Value((num(d_43988) * 0.35))), TX(1103)})}); f5680(t_43993, TX(2972), t85312, made(SHAPE(231), {Value((-num(d_43988)))})); });
if (less(t_43993, Value(2.8), 0)) {
(void)({ const Value t85313[] = {m3_43998, Value((({ double t85314 = (num(get(G17_43987, NM(1998), SITE(54497))) * num(d_43988)); Jmax(t85314, ((num(mx_43992) * num(d_43988)) - 0.55)); }) * num(d_43988))), t_43993}; call(G.haul3_5478, undefined, t85313, uint32_t(3)); });
}
if (truthy(({ const Value t85315[] = {t_43993, Value(2.9), Value(4.4)}; call(G.on4_5426, undefined, t85315, uint32_t(3)); }))) {
{
(void)({ const double t85316 = (-num(d_43988)); set(m3_43998, NM(152), Value(t85316), SITE(54498)); t85316; });
(void)({ const double t85317 = (((-(num(get(m3_43998, NM(7), SITE(54499))) - num(mx_43992))) * num(d_43988)) / 0.42); set(m3_43998, NM(149), Value(t85317), SITE(54500)); t85317; });
(void)({ const double t85318 = 1.0; set(m3_43998, NM(677), Value(t85318), SITE(54501)); t85318; });
(void)({ const Value t85319 = made(SHAPE(119), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_43998, NM(797), t85319, SITE(54502)); t85319; });
}
}
return made(SHAPE(910), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_43998}), listed({({ const Value t85320[] = {G17_43987, get(G17_43987, NM(148), SITE(54503)), y_43994, x_43995, get(G17_43987, NM(227), SITE(54504)), t_43993, Value(pull2_43996), made(SHAPE(912), {Value(sw_43997)}), d_43988}; call(G.slung_5477, undefined, t85320, uint32_t(9)); })}), (truthy(pull2_43996) ? listed({({ const Value t85321[] = {add(x_43995, Value((num(d_43988) * 0.1))), Value((({ double t85322 = (num(get(G17_43987, NM(1998), SITE(54505))) * num(d_43988)); Jmax(t85322, ((num(mx_43992) * num(d_43988)) - 0.55)); }) * num(d_43988))), t_43993}; call(G.handchain_5480, undefined, t85321, uint32_t(3)); })}) : Value(array()))});
}
// x 168466
Value f6029(Value t_44753, double hit3_44747) { Globals& G = *now_; 
return (less(t_44753, Value(hit3_44747), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_44753) / hit3_44747)), 1.35)) + 0.5)) : ({ const Value t87407[] = {Value(0.5), Value(0.0), ({ const Value t87408[] = {t_44753, Value(hit3_44747), Value((hit3_44747 + 0.35))}; call(G.S19_5562, undefined, t87408, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87407, uint32_t(3)); }));
}
// function 168506
Value w6042(const Call& c) { (void)c;   const Value X_44777 = c.fn->held_()[0]; const double dx_44785 = num(c.fn->held_()[1]); const Value t_44784 = c.fn->held_()[2]; const bool off3_44789 = truthy(c.fn->held_()[3]);  Value p_44792 = c[0]; 
return ({ const Value t87480 = p_44792; ({ const Value t87481[] = {add(X_44777, Value(dx_44785)), Value((-0.04)), Value(function(w6043, "", 1, {t_44784, Value(off3_44789)}, 2))}; invoke(t87480, NM(463), SITE(55715), t87481, uint32_t(3)); }); });
}
// at 168532
Value w6056(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44807 = c.fn->held_()[0]; const Value G17_44808 = c.fn->held_()[1]; const double hit3_44809 = num(c.fn->held_()[2]); const Value d_44813 = c.fn->held_()[3];  Value t_44817 = c[0]; 
double dx_44818 = f6053(t_44817, hit3_44809); Value a2_44819 = ({ Value t87528 = listed({listed({Value(0.0), add(get(P16_44807, NM(332), SITE(55748)), Value(0.4)), TX(88)}), listed({Value(3.0), add(get(P16_44807, NM(332), SITE(55749)), Value(0.4)), TX(88)}), listed({Value(5.4), add(get(G17_44808, NM(720), SITE(55750)), Value(0.85)), TX(1103)}), listed({Value(8.0), add(get(G17_44808, NM(720), SITE(55751)), Value(0.85)), TX(1275)})}); f5680(t_44817, TX(2711), t87528, made(SHAPE(231), {Value((-1.0))})); }); Value b_44820 = ({ Value t87529 = listed({listed({Value(0.0), add(get(P16_44807, NM(332), SITE(55752)), Value(1.1)), TX(88)}), listed({Value(3.4), add(get(P16_44807, NM(332), SITE(55753)), Value(1.1)), TX(88)}), listed({Value(6.2), add(get(G17_44808, NM(720), SITE(55754)), Value(1.45)), TX(4445)})}); f5680(t_44817, TX(4500), t87529, made(SHAPE(231), {Value((-1.0))})); }); Value r_44821 = ({ Value t87530 = listed({listed({Value(0.0), Value((num(get(P16_44807, NM(12), SITE(55755))) - 0.6)), TX(88)}), listed({Value(5.8), Value((num(get(P16_44807, NM(12), SITE(55756))) - 0.6)), TX(88)}), listed({Value(7.2), Value((num(get(G17_44808, NM(669), SITE(55757))) - 1.35)), TX(1103)})}); f5680(t_44817, TX(2863), t87530, made(SHAPE(231), {Value(1.0)})); }); double q2_44822 = (1.0 - std::exp(((-Jmax(0.0, (num(t_44817) - hit3_44809))) * 2.4)));
Value w_44823 = ({ const Value t87531[] = {Value(((num(t_44817) - hit3_44809) / 0.9))}; call(G.clamp40_5558, undefined, t87531, uint32_t(1)); });
return made(SHAPE(967), {made(SHAPE(973), {Value(dx_44818), Value(({ double t87532 = ((-0.09) * num(w_44823)); (t87532 * (1.0 - num(w_44823))); })), Value((dx_44818 / 0.4)), Value((dx_44818 / 0.4)), Value(0.0), Value(false), Value((less(t_44817, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t87535 = listed({({ const Value t87533 = d_44813; ({ const Value t87534[] = {t_44817}; invoke(t87533, NM(54), SITE(55758), t87534, uint32_t(1)); }); }), a2_44819, b_44820, r_44821}); ({ const Value t87536[] = {Value(function(w6057, "", 1, {P16_44807}, 2))}; invoke(t87535, NM(53), SITE(55759), t87536, uint32_t(1)); }); }), listed({Value(function(w6058, "", 1, {P16_44807, t_44817, Value(hit3_44809)}, 2))}), listed({Value(function(w6059, "", 1, {P16_44807, t_44817, Value(dx_44818), G17_44808, Value(hit3_44809), Value(q2_44822)}, 2))}), Value(function(w6062, "fx", 2, {Value(hit3_44809), t_44817}, 2))});
}
// fx 168646
Value w6089(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_44900 = c.fn->held_()[0]; const Value G17_44888 = c.fn->held_()[1]; const Value t_44899 = c.fn->held_()[2];  Value x_44909 = c[0]; Value V5_44910 = c[1]; 
if (truthy(run9_44900)) {
(void)({ const Value t87715[] = {x_44909, V5_44910, G17_44888, Value(19.0), t_44899, Value(9.0), (less(t_44899, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5578, undefined, t87715, uint32_t(8)); });
}
return undefined;
}
// function 168737
Value w6102(const Call& c) { (void)c;     Value p2_44985 = c[0]; 
return ({ const Value t87853 = p2_44985; ({ const Value t87854[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(682), Value(0.6)}; invoke(t87853, NM(165), SITE(55983), t87854, uint32_t(6)); }); });
}
// function 169234
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_45425 = num(c.fn->held_()[0]); const double y02_45411 = num(c.fn->held_()[1]); const double y12_45412 = num(c.fn->held_()[2]); const Value t_45418 = c.fn->held_()[3]; const Value y_45423 = c.fn->held_()[4]; const double F7_45409 = num(c.fn->held_()[5]);  Value p2_45429 = c[0]; 
return ({ const Value t88624[] = {p2_45429, Value((num((truthy(jack2_45425) ? ({ const Value t88625[] = {Value(y02_45411), Value(y12_45412), ({ const Value t88626[] = {t_45418, Value(7.9), Value(8.4)}; call(G.S21_5620, undefined, t88626, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88625, uint32_t(3)); }) : y_45423)) - F7_45409))}; call(G.boxjack_1811, undefined, t88624, uint32_t(2)); });
}
// seeded2 170042
Value f6232(double s2_45542_p) { Box* s2_45542 = box(Value(s2_45542_p)); 
return Value(function(w6233, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45542), 0)}, 2));
}
// view 171849
Value w6289(const Call& c) { (void)c;   const double cut3_45771 = num(c.fn->held_()[0]); const Value e_45768 = c.fn->held_()[1]; const Value G17_45767 = c.fn->held_()[2]; const Value a2_45769 = c.fn->held_()[3];  Value t_45773 = c[0]; 
return (less(t_45773, Value(cut3_45771), 0) ? listed({add(get(e_45768, NM(7), SITE(56921)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G17_45767, NM(669), SITE(56922)), a2_45769), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// hints 182692
Value f6437() { Globals& G = *now_; 
(void)f6436();
(void)({ const Value t90993 = get(G.body2_6032, NM(18), SITE(58552)); ({ const Value t90994[] = {TX(4975), Value(!!truthy(get(G.pad2_6376, NM(81), SITE(58553))))}; invoke(t90993, NM(19), SITE(58554), t90994, uint32_t(2)); }); });
for (Walk t90995(listed({listed({TX(4976), TX(378)}), listed({TX(4888), TX(4897)}), listed({TX(4889), TX(4977)}), listed({TX(4978), TX(4818)}), listed({TX(4971), TX(41)}), listed({TX(4957), (equal(get(G.S36_6058, NM(1161), SITE(58559)), TX(2874)) ? (truthy(get(get(G.pad2_6376, NM(16), SITE(58555)), NM(2452), SITE(58556))) ? TX(4979) : TX(4980)) : (truthy(get(get(G.pad2_6376, NM(16), SITE(58557)), NM(2395), SITE(58558))) ? TX(4981) : TX(4818)))}), listed({TX(4982), TX(4704)}), listed({TX(4983), TX(4655)}), listed({TX(4984), TX(665)}), listed({TX(4985), TX(1679)}), listed({TX(4986), TX(4987)}), listed({TX(4936), TX(248)}), listed({TX(4988), TX(4938)}), listed({TX(4989), TX(4939)}), listed({TX(4930), TX(78)})})); t90995.next();) { const Value t90996 = listOf(t90995.now()); Value q2_46321 = element(t90996, 0.0); Value a2_46322 = element(t90996, 1.0);
{
Value n3_46323 = (truthy(get(G.pad2_6376, NM(81), SITE(58562))) ? ({ const Value t90997 = G.pad2_6376; ({ const Value t90998[] = {element(({ const Value t90999[] = {element(get(G.pad2_6376, NM(16), SITE(58560)), a2_46322)}; call(G.codes_5025, undefined, t90999, uint32_t(1)); }), 0.0)}; invoke(t90997, NM(65), SITE(58561), t90998, uint32_t(1)); }); }) : TX(2));
Value s2_46324 = ({ const Value t91000 = n3_46323; ({ const Value t91001[] = {regex(TX(4990), ""), TX(4991)}; invoke(t91000, NM(1575), SITE(58563), t91001, uint32_t(2)); }); });
{
Value m3_46327 = (equal(q2_46321, TX(4992)) ? TX(2) : n3_46323);
(void)({ const Value t91003 = get(({ const Value t91002[] = {q2_46321}; call(G.__6031, undefined, t91002, uint32_t(1)); }), NM(18), SITE(58564)); ({ const Value t91004[] = {TX(4993), Value(!!truthy(m3_46327))}; invoke(t91003, NM(19), SITE(58565), t91004, uint32_t(2)); }); });
}
bool small11_46325 = (equal(q2_46321, TX(4984)) || equal(q2_46321, TX(4985))); Value w_46326 = (small11_46325 ? ({ const Value t91005 = s2_46324; ({ const Value t91006[] = {regex(TX(4994), "")}; invoke(t91005, NM(602), SITE(58566), t91006, uint32_t(1)); }); }) : null);
(void)({ Value t91009 = get(({ const Value t91007[] = {q2_46321}; call(G.__6031, undefined, t91007, uint32_t(1)); }), NM(86), SITE(58568)); ({ const Value t91008 = (!small11_46325 ? n3_46323 : (truthy(w_46326) ? element(w_46326, 1.0) : (less(lengthOf(s2_46324, SITE(58567)), Value(4.0), 1) ? TX(2) : s2_46324))); set(t91009, NM(897), t91008, SITE(58569)); t91008; }); });
if (small11_46325) {
{
(void)({ const Value t91011 = get(({ const Value t91010[] = {q2_46321}; call(G.__6031, undefined, t91010, uint32_t(1)); }), NM(18), SITE(58570)); ({ const Value t91012[] = {TX(4995), Value(!!truthy(w_46326))}; invoke(t91011, NM(19), SITE(58571), t91012, uint32_t(2)); }); });
Value b_46328 = ({ const Value t91013[] = {add(q2_46321, TX(4996))}; call(G.__6031, undefined, t91013, uint32_t(1)); }); Value t_46329 = (truthy(w_46326) ? element(w_46326, 2.0) : TX(2));
if (!equal(get(get(b_46328, NM(86), SITE(58572)), NM(4), SITE(58573)), t_46329)) {
{
(void)({ const Value t91014 = t_46329; set(get(b_46328, NM(86), SITE(58574)), NM(4), t91014, SITE(58575)); t91014; });
(void)({ const Value t91016 = (truthy(t_46329) ? ({ const Value t91015[] = {t_46329}; call(G.way2_6312, undefined, t91015, uint32_t(1)); }) : TX(2)); set(b_46328, NM(92), t91016, SITE(58576)); t91016; });
}
}
}
}
}
}
return undefined;
}
// clock5 182776
Value f6443(Value t_46344) { Globals& G = *now_; 
Value time_46345 = ({ const Value t91094 = ({ const Value t91093 = get(get(G.S36_6058, NM(367), SITE(58644)), NM(2132), SITE(58645)); !t91093.none() ? t91093 : get(t_46344, NM(2456), SITE(58646)); }); ({ const Value t91095[] = {Value((truthy(get(get(G.S36_6058, NM(367), SITE(58647)), NM(2132), SITE(58648))) ? 3.0 : 2.0))}; invoke(t91094, NM(201), SITE(58649), t91095, uint32_t(1)); }); }); Value r_46346 = call(G.rivalData_6090, undefined, nullptr, uint32_t(0)); Value R5_46347 = get(G.HUD_66, NM(367), SITE(58650)); Value up__46348 = call(G.band_76, undefined, nullptr, uint32_t(0));
Value s2_46349 = TX(2);
(void)({ const Value t91096[] = {r_46346}; call(G.beside5_6390, undefined, t91096, uint32_t(1)); });
if (truthy(({ const Value t91098 = ({ const Value t91097 = r_46346; !truthy(t91097) ? t91097 : Value(less(get(t_46344, NM(1822), SITE(58651)), Value(2.0), 3)); }); !truthy(t91098) ? t91098 : Value(less(get(t_46344, NM(1821), SITE(58652)), Value(1.0), 1)); }))) {
{
Value g_46350 = get(r_46346, NM(1821), SITE(58653)); Value FIN_46351 = get(get(get(G.S36_6058, NM(1075), SITE(58654)), NM(1474), SITE(58655)), NM(1765), SITE(58656)); double p_46352 = Jmin(num(get(t_46344, NM(1821), SITE(58657))), num(FIN_46351));
if ((looseEqual(get(get(G.S36_6058, NM(367), SITE(58658)), NM(335), SITE(58659)), null) || less(get(t_46344, NM(1821), SITE(58660)), FIN_46351, 0))) {
{
double k_46354 = 1.0;
while ((({ double t91099 = k_46354; (t91099 < (num(lengthOf(g_46350, SITE(58661))) - 1.0)); }) && less(element(g_46350, k_46354), Value(p_46352), 0))) {
(k_46354 = (k_46354 + 1.0));
}
(void)({ Value t91107 = get(G.S36_6058, NM(367), SITE(58664)); ({ const double t91106 = ({ double t91105 = ({ Value t91101 = get(t_46344, NM(72), SITE(58662)); (num(t91101) - num(({ const Value t91100 = get(r_46346, NM(1004), SITE(58663)); truthy(t91100) ? t91100 : Value(0.0); }))); }); (t91105 - (({ double t91104 = (k_46354 - 1.0); (t91104 + ({ double t91103 = (p_46352 - num(element(g_46350, (k_46354 - 1.0)))); (t91103 / Jmax(0.01, ({ Value t91102 = element(g_46350, k_46354); (num(t91102) - num(element(g_46350, (k_46354 - 1.0)))); }))); })); }) / 10.0)); }); set(t91107, NM(335), Value(t91106), SITE(58665)); t91106; }); });
}
}
Value d_46353 = get(get(G.S36_6058, NM(367), SITE(58666)), NM(335), SITE(58667));
(void)(s2_46349 = glue({({ const Value t91108 = Value(std::fabs(num(d_46353))); ({ const Value t91109[] = {Value(2.0)}; invoke(t91108, NM(201), SITE(58668), t91109, uint32_t(1)); }); }), TX(5004), (less(d_46353, Value(0.0), 0) ? TX(5005) : TX(5006)), TX(249), (equal(get(r_46346, NM(65), SITE(58671)), TX(4832)) ? TX(5007) : (truthy(get(G.S36_6058, NM(1849), SITE(58670))) ? get(r_46346, NM(65), SITE(58669)) : TX(4853)))}));
}
}
(void)({ Value t91111 = G.ck_6388; ({ const Value t91110 = (equal(get(t_46344, NM(1822), SITE(58672)), Value(1.0)) ? TX(5008) : (truthy(up__46348) ? TX(2) : time_46345)); set(t91111, NM(93), t91110, SITE(58673)); t91110; }); });
(void)({ Value t91113 = G.cs_6389; ({ const Value t91112 = (truthy(up__46348) ? TX(2) : s2_46349); set(t91113, NM(93), t91112, SITE(58674)); t91112; }); });
(void)({ const Value t91114 = time_46345; set(R5_46347, NM(161), t91114, SITE(58675)); t91114; });
(void)({ const Value t91117 = (truthy(s2_46349) ? ({ const Value t91115 = Value(std::fabs(num(get(get(G.S36_6058, NM(367), SITE(58676)), NM(335), SITE(58677))))); ({ const Value t91116[] = {Value(2.0)}; invoke(t91115, NM(201), SITE(58678), t91116, uint32_t(1)); }); }) : TX(2)); set(R5_46347, NM(335), t91117, SITE(58679)); t91117; });
(void)({ const bool t91118 = (!equal(s2_46349, TX(2)) && less(get(get(G.S36_6058, NM(367), SITE(58680)), NM(335), SITE(58681)), Value(0.0), 3)); set(R5_46347, NM(1425), Value(t91118), SITE(58682)); t91118; });
return undefined;
}
// function 934
Value w6609(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46861 = c[0]; 
return Value(!truthy(({ const Value t93002 = G.RUN_83; ({ const Value t93003[] = {element(c2_46861, 0.0)}; invoke(t93002, NM(311), SITE(60616), t93003, uint32_t(1)); }); })));
}
// wide4 1061
Value f6629(Value v_46969, Value dec_46965, double dot3_46962, double minus_46963, double n3_46961) { Globals& G = *now_; 
Value s2_46970 = ({ const Value t93208[] = {v_46969, dec_46965}; call(G.fix_32, undefined, t93208, uint32_t(2)); });
return ({ const Value t93210 = ({ Arr* t93209 = array(1); spread(t93209, s2_46970); Value{t93209}; }); ({ const Value t93211[] = {Value(function(w6630, "", 2, {Value(dot3_46962), Value(minus_46963), Value(n3_46961)}, 2)), Value(0.0)}; invoke(t93210, NM(475), SITE(60875), t93211, uint32_t(2)); }); });
}
// function 1671
Value w6707(const Call& c) { (void)c;   const Value p_47405 = c.fn->held_()[0]; const Value names6_47407 = c.fn->held_()[1];  const Value t94097 = listOf(c[0]); Value x_47408 = element(t94097, 0.0); Value y_47409 = element(t94097, 1.0); Value i_47410 = c[1]; 
(void)({ const Value t94098 = p_47405; ({ const Value t94099[] = {x_47408, y_47409, Value(22.5), TX(5300)}; invoke(t94098, NM(267), SITE(61552), t94099, uint32_t(4)); }); });
(void)({ const Value t94100 = p_47405; ({ const Value t94101[] = {x_47408, y_47409, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1176), {Value(4.0), element(names6_47407, i_47410), TX(5359), Value(1.3), TX(5347), Value(6.8), Value(0.56)})}; invoke(t94100, NM(102), SITE(61553), t94101, uint32_t(6)); }); });
return undefined;
}
// back 1697
Value w6710(const Call& c) { (void)c;   const Value TALL9_47243 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value TOP13_47250 = c.fn->held_()[2]; const Value bodyOf3_47240 = c.fn->held_()[3]; const Value figured_47258 = c.fn->held_()[4]; const Value LEAN0_47248 = c.fn->held_()[5];  Value p_47419 = c[0]; Value S37_47420 = c[1]; Value D10_47421 = c[2]; 
(void)({ const Value t94129 = p_47419; ({ const Value t94130[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t94131 = p_47419; ({ const Value t94132[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5364), TX(5365), TX(5366)}; invoke(t94131, NM(622), SITE(61570), t94132, uint32_t(7)); }); }), TX(5367), Value(1.6)}; invoke(t94129, NM(312), SITE(61571), t94130, uint32_t(5)); }); });
(void)({ const Value t94133 = p_47419; ({ const Value t94134[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5368), TX(15)}; invoke(t94133, NM(312), SITE(61572), t94134, uint32_t(4)); }); });
for (Walk t94135(listed({Value((-1.0)), Value(1.0)})); t94135.next();) { Value m3_47422 = t94135.now();
{
(void)({ const Value t94136 = p_47419; ({ const Value t94137[] = {Value(((num(m3_47422) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5369), TX(5370), Value(1.2)}; invoke(t94136, NM(84), SITE(61573), t94137, uint32_t(8)); }); });
(void)({ const Value t94138 = p_47419; ({ const Value t94139[] = {Value((num(m3_47422) * 68.0)), Value((-12.0)), Value(63.0), TX(582), TX(5371)}; invoke(t94138, NM(841), SITE(61574), t94139, uint32_t(5)); }); });
}
}
(void)({ const Value t94140 = p_47419; ({ const Value t94141[] = {S37_47420, get(S37_47420, NM(24), SITE(61575)), get(S37_47420, NM(256), SITE(61576)), Value(58.0), Value(6.0), TX(5372)}; invoke(t94140, NM(1050), SITE(61577), t94141, uint32_t(6)); }); });
(void)({ const Value t94142 = p_47419; ({ const Value t94143[] = {S37_47420, Value(61.0), made(SHAPE(1168), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5373), TX(5373), TX(5374)})})}; invoke(t94142, NM(2585), SITE(61578), t94143, uint32_t(3)); }); });
(void)({ const Value t94144 = p_47419; ({ const Value t94145[] = {S37_47420, Value(42.0), Value(13.0), TX(5373), made(SHAPE(1166), {TALL9_47243, TX(5375)})}; invoke(t94144, NM(2586), SITE(61579), t94145, uint32_t(5)); }); });
(void)({ const Value t94146 = p_47419; ({ const Value t94147[] = {add(TX(5376), get(S37_47420, NM(2587), SITE(61580))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5377)}; invoke(t94146, NM(118), SITE(61581), t94147, uint32_t(5)); }); });
(void)({ Value t94148 = f6682(D10_47421, TOP13_47250, bodyOf3_47240); f6693(p_47419, 68.0, (-12.0), 66.0, t94148, made(SHAPE(589), {TX(5373)}), figured_47258, LEAN0_47248, U2_47239); });
(void)({ const Value t94149 = p_47419; ({ const Value t94150[] = {get(U2_47239, NM(153), SITE(61582)), Value(68.0), Value((-31.0)), Value(8.0), TX(5377)}; invoke(t94149, NM(118), SITE(61583), t94150, uint32_t(5)); }); });
(void)({ const Value t94151 = listed({TX(5378), TX(5379), TX(5380), TX(5381)}); ({ const Value t94152[] = {Value(function(w6711, "", 2, {p_47419}, 2))}; invoke(t94151, NM(21), SITE(61584), t94152, uint32_t(1)); }); });
return undefined;
}
// back 2049
Value w6732(const Call& c) { (void)c;   const Value LEAN4_47244 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47578 = c[0]; Value S37_47579 = c[1]; Value D10_47580 = c[2]; 
Value K_47581 = TX(5502); Value B13_47582 = TX(5503);
(void)({ const Value t94644 = p_47578; ({ const Value t94645[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5449), TX(5446), Value(1.4)}; invoke(t94644, NM(312), SITE(61858), t94645, uint32_t(5)); }); });
(void)({ const Value t94646 = p_47578; ({ const Value t94647[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5504), TX(5293)}; invoke(t94646, NM(84), SITE(61859), t94647, uint32_t(7)); }); });

(void)f6733((-89.0), (-4.0), 58.0, 0.9, p_47578);
(void)f6733(28.0, (-2.0), 58.0, (-0.8), p_47578);
(void)({ const Value t94648 = p_47578; ({ const Value t94649[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t94650 = p_47578; ({ const Value t94651[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5505), TX(5506)}; invoke(t94650, NM(622), SITE(61860), t94651, uint32_t(6)); }); }), TX(5507), Value(0.8)}; invoke(t94648, NM(84), SITE(61861), t94649, uint32_t(8)); }); });
(void)({ const Value t94652 = p_47578; ({ const Value t94653[] = {S37_47579, get(S37_47579, NM(24), SITE(61862)), get(S37_47579, NM(256), SITE(61863)), Value(51.6), Value(5.0), TX(5508)}; invoke(t94652, NM(1050), SITE(61864), t94653, uint32_t(6)); }); });
(void)({ const Value t94654 = p_47578; ({ const Value t94655[] = {S37_47579, Value(54.0), made(SHAPE(1168), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_47581, K_47581, K_47581})})}; invoke(t94654, NM(2585), SITE(61865), t94655, uint32_t(3)); }); });
(void)({ const Value t94656 = p_47578; ({ const Value t94657[] = {S37_47579, Value(37.0), Value(12.5), B13_47582, made(SHAPE(1166), {LEAN4_47244, TX(5509)})}; invoke(t94656, NM(2586), SITE(61866), t94657, uint32_t(5)); }); });
(void)({ const Value t94658 = p_47578; ({ const Value t94659[] = {add(add(TX(5283), get(S37_47579, NM(2587), SITE(61867))), TX(2764)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4064), made(SHAPE(1169), {Value(38.0)})}; invoke(t94658, NM(118), SITE(61868), t94659, uint32_t(6)); }); });
(void)({ Value t94660 = f6682(D10_47580, TOP13_47250, bodyOf3_47240); f6693(p_47578, 28.0, (-2.0), 58.0, t94660, made(SHAPE(1186), {K_47581, Value((-126.0)), Value(126.0)}), figured_47258, LEAN0_47248, U2_47239); });
(void)({ const Value t94661 = p_47578; ({ const Value t94662[] = {get(U2_47239, NM(153), SITE(61869)), Value(28.0), Value((-22.0)), Value(8.0), TX(4064)}; invoke(t94661, NM(118), SITE(61870), t94662, uint32_t(5)); }); });
for (Walk t94663(listed({listed({Value((-28.0)), TX(5240)}), listed({Value(25.0), TX(5239)})})); t94663.next();) { const Value t94664 = listOf(t94663.now()); Value y_47588 = element(t94664, 0.0); Value n3_47589 = element(t94664, 1.0);
{
{ double i_47590 = 0.0;
for (; (i_47590 <= 4.0); (i_47590 = (i_47590 + 1.0))) {
{
Value a2_47591 = ({ const Value t94666[] = {Value(((-52.0) + (i_47590 * 26.0)))}; call(clk2_47228, undefined, t94666, uint32_t(1)); }); double c2_47592 = std::cos(num(a2_47591)); double s2_47593 = std::sin(num(a2_47591));
(void)({ const Value t94667 = p_47578; ({ const Value t94668[] = {((less(y_47588, Value(0.0), 0) ? (i_47590 == 4.0) : (i_47590 == 0.0)) ? TX(5509) : K_47581), Value((truthy(Jmod(i_47590, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_47592 * 27.0))), add(add(y_47588, Value(11.0)), Value((s2_47593 * 27.0))), Value((120.0 + (c2_47592 * 21.0))), add(add(y_47588, Value(11.0)), Value((s2_47593 * 21.0)))}; invoke(t94667, NM(49), SITE(61871), t94668, uint32_t(6)); }); });
}
} }
(void)({ const Value t94669 = p_47578; ({ const Value t94670[] = {n3_47589, Value(120.0), add(y_47588, Value(19.5)), Value(7.0), TX(4064), made(SHAPE(1177), {Value(5.4), Value(34.0)})}; invoke(t94669, NM(118), SITE(61872), t94670, uint32_t(6)); }); });
}
}
{ double i_47594 = 0.0;
for (; (i_47594 < 7.0); (i_47594 = (i_47594 + 1.0))) {
(void)({ const Value t94672 = p_47578; ({ const Value t94673[] = {Value(((-146.0) + (i_47594 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1813), TX(5510), Value(0.8)}; invoke(t94672, NM(84), SITE(61873), t94673, uint32_t(8)); }); });
} }
(void)({ const Value t94674 = p_47578; ({ const Value t94675[] = {TX(5511), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t94674, NM(49), SITE(61874), t94675, uint32_t(12)); }); });
(void)({ const Value t94676 = p_47578; ({ const Value t94677[] = {TX(5512), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t94676, NM(49), SITE(61875), t94677, uint32_t(8)); }); });
return undefined;
}
// back 3013
Value w6811(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48159 = c[0]; Value S37_48160 = c[1]; Value D10_48161 = c[2]; 
Value W9_48162 = TX(5768); Value st4_48163 = made(SHAPE(1139), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t96089 = p_48159; ({ const Value t96090[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t96091 = p_48159; ({ const Value t96092[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5769), TX(5635), TX(5710)}; invoke(t96091, NM(622), SITE(62708), t96092, uint32_t(7)); }); }), TX(5639), Value(1.4)}; invoke(t96089, NM(312), SITE(62709), t96090, uint32_t(5)); }); });
(void)({ const Value t96093 = get(p_48159, NM(7), SITE(62710)); ({ const Value t96094[] = {listed({Value(3.0), Value(2.4)})}; invoke(t96093, NM(712), SITE(62711), t96094, uint32_t(1)); }); });
(void)({ const Value t96095 = TX(5770); set(get(p_48159, NM(7), SITE(62712)), NM(185), t96095, SITE(62713)); t96095; });
(void)({ const double t96096 = 0.8; set(get(p_48159, NM(7), SITE(62714)), NM(189), Value(t96096), SITE(62715)); t96096; });
(void)({ const Value t96097 = get(p_48159, NM(7), SITE(62716)); ({ const Value t96098[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t96097, NM(394), SITE(62717), t96098, uint32_t(4)); }); });
(void)({ const Value t96099 = get(p_48159, NM(7), SITE(62718)); ({ const Value t96100[] = {Value(array())}; invoke(t96099, NM(712), SITE(62719), t96100, uint32_t(1)); }); });
(void)({ const Value t96101 = p_48159; ({ const Value t96102[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5276), TX(5771), Value(1.0)}; invoke(t96101, NM(84), SITE(62720), t96102, uint32_t(8)); }); });
for (Walk t96103(({ Arr* t96105 = array(3); t96105->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t96105->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t96105, ({ const Value t96106 = get(self, NM(1194), SITE(62721)); ({ const Value t96107[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t96106, NM(16), SITE(62722), t96107, uint32_t(1)); }); })); Value{t96105}; })); t96103.next();) { const Value t96104 = listOf(t96103.now()); Value x_48165 = element(t96104, 0.0); Value y_48166 = element(t96104, 1.0); Value r_48167 = element(t96104, 2.0);
{
(void)({ const Value t96108 = p_48159; ({ const Value t96109[] = {x_48165, y_48166, r_48167, Value(1.4), TX(5772)}; invoke(t96108, NM(48), SITE(62723), t96109, uint32_t(5)); }); });
(void)({ const Value t96110 = p_48159; ({ const Value t96111[] = {x_48165, y_48166, Value((num(r_48167) - 1.0)), TX(5521)}; invoke(t96110, NM(267), SITE(62724), t96111, uint32_t(4)); }); });
}
}
(void)({ const Value t96112 = p_48159; ({ const Value t96113[] = {S37_48160, Value((num(get(S37_48160, NM(24), SITE(62725))) - 500.0)), get(S37_48160, NM(24), SITE(62726)), Value(50.4), Value(4.0), TX(5773)}; invoke(t96112, NM(1050), SITE(62727), t96113, uint32_t(6)); }); });
(void)({ const Value t96114 = p_48159; ({ const Value t96115[] = {S37_48160, get(S37_48160, NM(24), SITE(62728)), get(S37_48160, NM(256), SITE(62729)), Value(50.4), Value(4.0), TX(5700)}; invoke(t96114, NM(1050), SITE(62730), t96115, uint32_t(6)); }); });
(void)({ const Value t96116 = p_48159; ({ const Value t96117[] = {S37_48160, Value(53.0), made(SHAPE(1192), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48162, W9_48162, TX(5764)}), Value(5.0), TX(5543)})}; invoke(t96116, NM(2585), SITE(62731), t96117, uint32_t(3)); }); });
(void)({ const Value t96118 = p_48159; ({ const Value t96119[] = {S37_48160, Value(36.0), Value(8.4), W9_48162, made(SHAPE(1166), {({ Obj* t96120 = object(2); copyInto(t96120, st4_48163); t96120->put(NM(4), Value(0.6)); Value{t96120}; }), TX(5543)})}; invoke(t96118, NM(2586), SITE(62732), t96119, uint32_t(5)); }); });
(void)({ const Value t96121 = p_48159; ({ const Value t96122[] = {add(add(TX(5283), get(S37_48160, NM(2587), SITE(62733))), TX(5774)), Value(57.0), Value(32.0), Value(6.0), TX(5699), made(SHAPE(1169), {Value(40.0)})}; invoke(t96121, NM(118), SITE(62734), t96122, uint32_t(6)); }); });
(void)({ const Value t96123[] = {p_48159, Value((-57.0)), Value(14.0), Value(53.0), f6682(D10_48161, TOP13_47250, bodyOf3_47240), made(SHAPE(1191), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_48163, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_47258, undefined, t96123, uint32_t(6)); });
(void)({ const Value t96124 = p_48159; ({ const Value t96125[] = {get(U2_47239, NM(153), SITE(62735)), Value((-57.0)), Value(32.0), Value(6.4), TX(5699)}; invoke(t96124, NM(118), SITE(62736), t96125, uint32_t(5)); }); });
for (Walk t96126(({ const Value t96129 = get(self, NM(1194), SITE(62737)); invoke(t96129, NM(52), SITE(62738), nullptr, uint32_t(0)); })); t96126.next();) { const Value t96127 = listOf(t96126.now()); Value i_48168 = element(t96127, 0.0); const Value t96128 = listOf(element(t96127, 1.0)); Value X_48169 = element(t96128, 0.0); Value y_48170 = element(t96128, 1.0); Value n3_48171 = element(t96128, 2.0); Value a2_48172 = element(t96128, 3.0); Value b_48173 = element(t96128, 4.0); Value r_48174 = element(t96128, 5.0);
{
double f3_48175 = (num(r_48174) / 26.0);
{ double k_48176 = 0.0;
for (; (k_48176 <= 8.0); (k_48176 = (k_48176 + 1.0))) {
{
Value w_48177 = ({ const Value t96131[] = {Value(((-120.0) + (30.0 * k_48176)))}; call(clk2_47228, undefined, t96131, uint32_t(1)); }); double c2_48178 = std::cos(num(w_48177)); double s2_48179 = std::sin(num(w_48177)); bool q2_48180 = (Jmod(k_48176, 4.0) == 0.0);
(void)({ const Value t96132 = p_48159; ({ const Value t96133[] = {(((equal(i_48168, Value(1.0)) || equal(i_48168, Value(3.0))) ? (k_48176 == 8.0) : (k_48176 == 0.0)) ? TX(5703) : W9_48162), Value((q2_48180 ? 1.9 : 1.0)), add(X_48169, Value((c2_48178 * num(r_48174)))), add(y_48170, Value((s2_48179 * num(r_48174)))), add(X_48169, Value(((c2_48178 * (q2_48180 ? 20.0 : 22.6)) * f3_48175))), add(y_48170, Value(((s2_48179 * (q2_48180 ? 20.0 : 22.6)) * f3_48175)))}; invoke(t96132, NM(49), SITE(62739), t96133, uint32_t(6)); }); });
}
} }
if (equal(a2_48172, TX(1989))) {
{
(void)({ const Value t96134 = p_48159; ({ const Value t96135[] = {a2_48172, Value((num(X_48169) - 13.6)), add(y_48170, Value(11.0)), Value(7.0), W9_48162, made(SHAPE(144), {Value(5.0)})}; invoke(t96134, NM(118), SITE(62740), t96135, uint32_t(6)); }); });
(void)({ const Value t96136 = p_48159; ({ const Value t96137[] = {b_48173, add(X_48169, Value(13.6)), add(y_48170, Value(11.0)), Value(7.0), W9_48162, made(SHAPE(144), {Value(5.0)})}; invoke(t96136, NM(118), SITE(62741), t96137, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96138 = p_48159; ({ const Value t96139[] = {a2_48172, Value((num(X_48169) - (13.6 * f3_48175))), add(y_48170, Value((14.0 * f3_48175))), Value(6.0), W9_48162, made(SHAPE(1183), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_48175))})}; invoke(t96138, NM(2584), SITE(62742), t96139, uint32_t(6)); }); });
(void)({ const Value t96140 = p_48159; ({ const Value t96141[] = {b_48173, add(X_48169, Value((13.6 * f3_48175))), add(y_48170, Value((14.0 * f3_48175))), Value(6.0), W9_48162, made(SHAPE(1183), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_48175))})}; invoke(t96140, NM(2584), SITE(62743), t96141, uint32_t(6)); }); });
}
}
(void)({ const Value t96142 = p_48159; ({ const Value t96143[] = {({ const Value t96144 = n3_48171; truthy(t96144) ? t96144 : TX(3921); }), X_48169, add(y_48170, Value((21.5 * f3_48175))), Value(5.0), TX(5699), made(SHAPE(1182), {Value(22.0), Value(4.0)})}; invoke(t96142, NM(118), SITE(62744), t96143, uint32_t(6)); }); });
}
}
return undefined;
}
// seg 4353
Value w6891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48601 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48679 = box(c[0]); Value px3_48680 = c[1]; Value py2_48681 = c[2]; Value h4_48682 = c[3]; Value on13_48683 = c[4]; Value ghost2_48684 = c[5]; Value t97175 = c[6]; if (t97175.undef()) t97175 = Value(object()); Value o_48685 = t97175; 
if (truthy(({ const Value t97176 = get(self, NM(2183), SITE(63344)); !truthy(t97176) ? t97176 : Value(equal(s2_48679->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(551), SITE(63345)))) {
(void)({ const Value t97177 = self; ({ const Value t97178[] = {s2_48679->v, px3_48680, py2_48681}; invoke(t97177, NM(2049), SITE(63346), t97178, uint32_t(3)); }); });
}
if (truthy(({ const Value t97180 = get(self, NM(133), SITE(63347)); !truthy(t97180) ? t97180 : ({ const Value t97179[] = {on13_48683}; call(G.bright_142, undefined, t97179, uint32_t(1)); }); }))) {
(void)({ const Value t97181 = get(self, NM(133), SITE(63348)); ({ const Value t97182[] = {Value(function(w6892, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48679), 0), px3_48680, py2_48681, h4_48682, on13_48683, o_48685, self}, 2))}; invoke(t97181, NM(2), SITE(63349), t97182, uint32_t(1)); }); });
}
Value x_48686 = get(self, NM(7), SITE(63350)); Value n3_48687 = ({ const Value t97183 = get(o_48685, NM(1650), SITE(63351)); truthy(t97183) ? t97183 : Value(0.0); }); Value sl_48688 = ({ const Value t97184 = get(o_48685, NM(2561), SITE(63352)); !t97184.none() ? t97184 : Value(0.1); });
(void)(s2_48679->v = Value(toStr(s2_48679->v)));
if (truthy(n3_48687)) {
(void)(s2_48679->v = ({ const Value t97185 = s2_48679->v; ({ const Value t97186[] = {n3_48687, TX(249)}; invoke(t97185, NM(1132), SITE(63353), t97186, uint32_t(2)); }); }));
}
double w_48689 = (num(h4_48682) * num(({ const Value t97187 = get(o_48685, NM(4), SITE(63354)); truthy(t97187) ? t97187 : Value(0.54); }))); double g_48690 = (num(h4_48682) * 0.2); double th2_48691 = (num(h4_48682) * num(({ const Value t97188 = get(o_48685, NM(160), SITE(63355)); truthy(t97188) ? t97188 : Value(0.13); }))); double W9_48692 = ((num(lengthOf(s2_48679->v, SITE(63356))) * (w_48689 + g_48690)) - g_48690); double sx_48693 = (truthy(get(o_48685, NM(2435), SITE(63358))) ? Jmin(1.0, ({ Value t97189 = get(o_48685, NM(2435), SITE(63357)); (num(t97189) / (W9_48692 + (num(h4_48682) * num(sl_48688)))); })) : 1.0); Value al_48694 = ({ const Value t97190 = get(o_48685, NM(306), SITE(63359)); truthy(t97190) ? t97190 : Value(0.0); });
(void)({ const Value t97191 = x_48686; invoke(t97191, NM(35), SITE(63360), nullptr, uint32_t(0)); });
(void)({ const Value t97192 = x_48686; ({ const Value t97193[] = {px3_48680, py2_48681}; invoke(t97192, NM(207), SITE(63361), t97193, uint32_t(2)); }); });
(void)({ const Value t97194 = x_48686; ({ const Value t97195[] = {Value(sx_48693), Value(1.0)}; invoke(t97194, NM(182), SITE(63362), t97195, uint32_t(2)); }); });
(void)({ const Value t97196 = x_48686; ({ const Value t97197[] = {Value(1.0), Value(0.0), Value((-num(sl_48688))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97196, NM(1538), SITE(63363), t97197, uint32_t(6)); }); });
double p0_48695 = (truthy(al_48694) ? (less(al_48694, Value(0.0), 1) ? (-W9_48692) : 0.0) : ((-W9_48692) / 2.0));
(void)({ const Value t97198 = TX(338); set(x_48686, NM(184), t97198, SITE(63364)); t97198; });
(void)({ const double t97199 = th2_48691; set(x_48686, NM(189), Value(t97199), SITE(63365)); t97199; });
for (Walk t97200(listed({Value(0.0), Value(1.0)})); t97200.next();) { Value lit7_48696 = t97200.now();
{
Value col_48697 = (truthy(lit7_48696) ? on13_48683 : ghost2_48684);
if (!truthy(col_48697)) {
continue;
}
(void)({ const Value t97201 = col_48697; set(x_48686, NM(185), t97201, SITE(63366)); t97201; });
(void)({ const Value t97202 = x_48686; invoke(t97202, NM(186), SITE(63367), nullptr, uint32_t(0)); });
double p_48698 = p0_48695;
for (Walk t97203(s2_48679->v); t97203.next();) { Value ch2_48699 = t97203.now();
{
Value m3_48700 = ({ const Value t97204 = element(G.SEG_134, ch2_48699); !t97204.none() ? t97204 : Value(0.0); }); double t_48701 = (((-num(h4_48682)) / 2.0) + (th2_48691 / 2.0)); double b_48702 = ((num(h4_48682) / 2.0) - (th2_48691 / 2.0)); double l_48703 = (p_48698 + (th2_48691 / 2.0)); double r_48704 = ((p_48698 + w_48689) - (th2_48691 / 2.0)); double e_48705 = (th2_48691 * 0.58); Value z_48706 = listed({listed({Value(l_48703), Value(t_48701), Value(r_48704), Value(t_48701)}), listed({Value(r_48704), Value(t_48701), Value(r_48704), Value(0.0)}), listed({Value(r_48704), Value(0.0), Value(r_48704), Value(b_48702)}), listed({Value(l_48703), Value(b_48702), Value(r_48704), Value(b_48702)}), listed({Value(l_48703), Value(0.0), Value(l_48703), Value(b_48702)}), listed({Value(l_48703), Value(t_48701), Value(l_48703), Value(0.0)}), listed({Value(l_48703), Value(0.0), Value(r_48704), Value(0.0)})});
{ double i_48707 = 0.0;
for (; (i_48707 < 7.0); (i_48707 = (i_48707 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48700)) >> (u32(i_48707) & 31))) & i32(1.0))), lit7_48696)) {
{
const Value t97206 = listOf(element(z_48706, i_48707)); Value ax2_48708 = element(t97206, 0.0); Value ay2_48709 = element(t97206, 1.0); Value bx3_48710 = element(t97206, 2.0); Value by3_48711 = element(t97206, 3.0); double dx_48712 = (equal(ax2_48708, bx3_48710) ? 0.0 : e_48705); double dy_48713 = (equal(ay2_48709, by3_48711) ? 0.0 : e_48705);
(void)({ const Value t97207 = x_48686; ({ const Value t97208[] = {add(ax2_48708, Value(dx_48712)), add(ay2_48709, Value(dy_48713))}; invoke(t97207, NM(193), SITE(63368), t97208, uint32_t(2)); }); });
(void)({ const Value t97209 = x_48686; ({ const Value t97210[] = {Value((num(bx3_48710) - dx_48712)), Value((num(by3_48711) - dy_48713))}; invoke(t97209, NM(192), SITE(63369), t97210, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t97211 = lit7_48696; !truthy(t97211) ? t97211 : Value(equal(ch2_48699, TX(17))); }))) {
{
(void)({ const Value t97212 = x_48686; ({ const Value t97213[] = {Value(((l_48703 + r_48704) / 2.0)), Value((e_48705 * 0.6))}; invoke(t97212, NM(193), SITE(63370), t97213, uint32_t(2)); }); });
(void)({ const Value t97214 = x_48686; ({ const Value t97215[] = {Value((r_48704 - (th2_48691 * 0.1))), Value((b_48702 + (th2_48691 / 2.0)))}; invoke(t97214, NM(192), SITE(63371), t97215, uint32_t(2)); }); });
}
}
(void)(p_48698 = (p_48698 + (w_48689 + g_48690)));
}
}
(void)({ const Value t97216 = x_48686; invoke(t97216, NM(190), SITE(63372), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_48685, NM(2605), SITE(63373)))) {
(void)({ Value t97218; t97218 = ({ const Value t97219 = _Pen_48601->v; const Value t97220 = get(t97219, NM(512), SITE(63374)); if (t97220.none()) goto L97217; ({ const Value t97221[] = {x_48686, ({ const Value t97222 = s2_48679->v; invoke(t97222, NM(615), SITE(63375), nullptr, uint32_t(0)); }), Value((p0_48695 + (({ Value t97224 = lengthOf(s2_48679->v, SITE(63376)); (num(t97224) - num(lengthOf(({ const Value t97223 = s2_48679->v; invoke(t97223, NM(2606), SITE(63377), nullptr, uint32_t(0)); }), SITE(63378)))); }) * (w_48689 + g_48690)))), Value(((-num(h4_48682)) / 2.0)), Value(((num(lengthOf(({ const Value t97225 = s2_48679->v; invoke(t97225, NM(615), SITE(63379), nullptr, uint32_t(0)); }), SITE(63380))) * (w_48689 + g_48690)) - g_48690)), h4_48682}; call(t97220, t97219, t97221, uint32_t(6)); }); }); L97217: t97218; });
}
(void)({ const Value t97226 = x_48686; invoke(t97226, NM(40), SITE(63381), nullptr, uint32_t(0)); });
return undefined;
}
// dots 4438
Value w6897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48601 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48746 = box(c[0]); Value px3_48747 = c[1]; Value py2_48748 = c[2]; Value h4_48749 = c[3]; Value on13_48750 = c[4]; Value ghost2_48751 = c[5]; Value t97272 = c[6]; if (t97272.undef()) t97272 = Value(object()); Value o_48752 = t97272; 
if (truthy(({ const Value t97274 = get(self, NM(133), SITE(63412)); !truthy(t97274) ? t97274 : ({ const Value t97273[] = {on13_48750}; call(G.bright_142, undefined, t97273, uint32_t(1)); }); }))) {
(void)({ const Value t97275 = get(self, NM(133), SITE(63413)); ({ const Value t97276[] = {Value(function(w6898, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48746), 0), px3_48747, py2_48748, h4_48749, on13_48750, o_48752, self}, 2))}; invoke(t97275, NM(2), SITE(63414), t97276, uint32_t(1)); }); });
}
Value x_48753 = get(self, NM(7), SITE(63415)); double d_48754 = (num(h4_48749) / 7.0); Value n3_48755 = ({ const Value t97277 = get(o_48752, NM(1650), SITE(63416)); truthy(t97277) ? t97277 : Value(0.0); });
(void)(s2_48746->v = Value(toStr(s2_48746->v)));
if (truthy(n3_48755)) {
(void)(s2_48746->v = ({ const Value t97278 = s2_48746->v; ({ const Value t97279[] = {n3_48755, TX(249)}; invoke(t97278, NM(1132), SITE(63417), t97279, uint32_t(2)); }); }));
}
double W9_48756 = (((num(lengthOf(s2_48746->v, SITE(63418))) * 6.0) * d_48754) - d_48754); double sx_48757 = (truthy(get(o_48752, NM(2435), SITE(63420))) ? Jmin(1.0, (num(get(o_48752, NM(2435), SITE(63419))) / W9_48756)) : 1.0);
(void)({ const Value t97280 = x_48753; invoke(t97280, NM(35), SITE(63421), nullptr, uint32_t(0)); });
(void)({ const Value t97281 = x_48753; ({ const Value t97282[] = {px3_48747, py2_48748}; invoke(t97281, NM(207), SITE(63422), t97282, uint32_t(2)); }); });
(void)({ const Value t97283 = x_48753; ({ const Value t97284[] = {Value(sx_48757), Value(1.0)}; invoke(t97283, NM(182), SITE(63423), t97284, uint32_t(2)); }); });
for (Walk t97285(listed({Value(0.0), Value(1.0)})); t97285.next();) { Value lit7_48759 = t97285.now();
{
Value col_48760 = (truthy(lit7_48759) ? on13_48750 : ghost2_48751);
if (!truthy(col_48760)) {
continue;
}
(void)({ const Value t97286 = col_48760; set(x_48753, NM(27), t97286, SITE(63424)); t97286; });
{ double c2_48761 = 0.0;
for (; ({ double t97288 = c2_48761; less(Value(t97288), lengthOf(s2_48746->v, SITE(63425)), 0); }); (c2_48761 = (c2_48761 + 1.0))) {
{ double i_48762 = 0.0;
for (; (i_48762 < 7.0); (i_48762 = (i_48762 + 1.0))) {
{
Value m3_48763 = ({ const Value t97290[] = {({ Value t97294 = ({ const Value t97293 = ({ Value t97292 = G.DOT_136; element(t97292, ({ Value t97291 = s2_48746->v; element(t97291, c2_48761); })); }); truthy(t97293) ? t97293 : element(G.DOT_136, TX(249)); }); element(t97294, i_48762); }), Value(36.0)}; call(global(NM(691), SITE(63426)), undefined, t97290, uint32_t(2)); });
{ double j_48764 = 0.0;
for (; (j_48764 < 5.0); (j_48764 = (j_48764 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48763)) >> (u32((4.0 - j_48764)) & 31))) & i32(1.0))), lit7_48759)) {
(void)({ const Value t97296 = x_48753; ({ const Value t97297[] = {Value(((((-W9_48756) / 2.0) + (({ double t97298 = (c2_48761 * 6.0); (t97298 + j_48764); }) * d_48754)) + (d_48754 * 0.07))), Value((({ double t97299 = ((-num(h4_48749)) / 2.0); (t97299 + (i_48762 * d_48754)); }) + (d_48754 * 0.07))), Value((d_48754 * 0.86)), Value((d_48754 * 0.86))}; invoke(t97296, NM(46), SITE(63427), t97297, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_48758 = ({ const Value t97300 = s2_48746->v; invoke(t97300, NM(615), SITE(63428), nullptr, uint32_t(0)); });
(void)({ Value t97302; t97302 = ({ const Value t97303 = _Pen_48601->v; const Value t97304 = get(t97303, NM(512), SITE(63429)); if (t97304.none()) goto L97301; ({ const Value t97305[] = {x_48753, q2_48758, Value((((W9_48756 / 2.0) - ((num(lengthOf(q2_48758, SITE(63430))) * 6.0) * d_48754)) + d_48754)), Value(((-num(h4_48749)) / 2.0)), Value((((num(lengthOf(q2_48758, SITE(63431))) * 6.0) * d_48754) - d_48754)), h4_48749}; call(t97304, t97303, t97305, uint32_t(6)); }); }); L97301: t97302; });
(void)({ const Value t97306 = x_48753; invoke(t97306, NM(40), SITE(63432), nullptr, uint32_t(0)); });
return undefined;
}
// oilT 4853
Value w6959(const Call& c) { (void)c;     Value t_49076 = c[0]; 
return Value(((num(({ const Value t97853 = get(t_49076, NM(2394), SITE(63809)); !t97853.none() ? t97853 : Value(20.0); })) - 20.0) / 130.0));
}
// volt 4857
Value w6963(const Call& c) { (void)c;     Value t_49082 = c[0]; 
return Value((truthy(get(t_49082, NM(2393), SITE(63822))) ? 0.72 : (truthy(get(t_49082, NM(1437), SITE(63821))) ? 0.52 : 0.0)));
}
// live 5257
Value w6995(const Call& c) { Globals& G = *now_; (void)c;     Value p_49243 = c[0]; Value S37_49244 = c[1]; Value D10_49245 = c[2]; Value v_49246 = c[3]; 
Value t_49247 = get(v_49246, NM(160), SITE(64200));
for (Walk t98463(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t98465[] = {t_49247}; call(G.oilP_146, undefined, t98465, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t98466[] = {t_49247}; call(G.oilT_147, undefined, t98466, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t98467[] = {t_49247, D10_49245}; call(G.press_150, undefined, t98467, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t98468[] = {t_49247}; call(G.water_148, undefined, t98468, uint32_t(1)); })})})); t98463.next();) { const Value t98464 = listOf(t98463.now()); Value px3_49248 = element(t98464, 0.0); Value py2_49249 = element(t98464, 1.0); Value f3_49250 = element(t98464, 2.0);
{
(void)({ const Value t98469 = p_49243; ({ const Value t98470[] = {px3_49248, py2_49249, ({ const Value t98471[] = {Value(((-116.0) + (232.0 * num(({ const Value t98472[] = {f3_49250}; call(G.clamp2_128, undefined, t98472, uint32_t(1)); })))))}; call(G.clk_129, undefined, t98471, uint32_t(1)); }), TX(5315), Value(18.5), Value(3.2), TX(5997), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t98469, NM(685), SITE(64201), t98470, uint32_t(9)); }); });
(void)({ const Value t98473 = p_49243; ({ const Value t98474[] = {px3_49248, py2_49249, Value(5.0), TX(5580)}; invoke(t98473, NM(267), SITE(64202), t98474, uint32_t(4)); }); });
}
}
(void)({ const Value t98475 = p_49243; ({ const Value t98476[] = {get(v_49246, NM(38), SITE(64203)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t98477 = v_49246; ({ const Value t98478[] = {TX(6030), TX(6031)}; invoke(t98477, NM(274), SITE(64204), t98478, uint32_t(2)); }); }), ({ Obj* t98479 = object(2); copyInto(t98479, G.BOLD_162); t98479->put(NM(2435), Value(20.0)); Value{t98479}; })}; invoke(t98475, NM(2584), SITE(64205), t98476, uint32_t(6)); }); });
(void)({ const Value t98480 = p_49243; ({ const Value t98481[] = {get(v_49246, NM(1048), SITE(64206)), Value(3.0), Value(84.5), Value(13.0), TX(6030), ({ Obj* t98482 = object(2); copyInto(t98482, G.SANS_158); t98482->put(NM(2435), Value(26.0)); Value{t98482}; })}; invoke(t98480, NM(2584), SITE(64207), t98481, uint32_t(6)); }); });
(void)({ const Value t98483 = p_49243; ({ const Value t98484[] = {get(v_49246, NM(2592), SITE(64208)), Value(30.0), Value(85.0), Value(7.0), TX(6030), made(SHAPE(1217), {Value(22.0), Value(700.0)})}; invoke(t98483, NM(39), SITE(64209), t98484, uint32_t(6)); }); });
(void)({ const Value t98485 = p_49243; ({ const Value t98486[] = {Value(0.0), Value((-8.0)), ({ const Value t98487 = p_49243; ({ const Value t98488[] = {S37_49244, get(v_49246, NM(0), SITE(64210))}; invoke(t98487, NM(1428), SITE(64211), t98488, uint32_t(2)); }); }), TX(5286), Value(74.0), Value(5.6), TX(6032), Value(0.0)}; invoke(t98485, NM(685), SITE(64212), t98486, uint32_t(8)); }); });
(void)({ const Value t98489 = p_49243; ({ const Value t98490[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1813)}; invoke(t98489, NM(267), SITE(64213), t98490, uint32_t(4)); }); });
(void)({ const Value t98491 = p_49243; ({ const Value t98492[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6033)}; invoke(t98491, NM(48), SITE(64214), t98492, uint32_t(5)); }); });
return undefined;
}
// function 6067
Value w7053(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49577 = c.fn->held_()[0]; const Value S37_49578 = c.fn->held_()[1];  Value i_49581 = c[0]; Value f3_49582 = c[1]; 
return ({ const Value t99695 = self; ({ const Value t99696[] = {p_49577, f3_49582, (({ double t99697 = (num(f3_49582) * num(get(S37_49578, NM(256), SITE(64971)))); less(Value(t99697), get(S37_49578, NM(24), SITE(64972)), 3); }) ? TX(6256) : TX(6257))}; invoke(t99695, NM(1641), SITE(64973), t99696, uint32_t(3)); }); });
}
// pos 6091
Value w7059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49600 = c[0]; Value r_49601 = c[1]; 
Value f3_49602 = ({ const Value t99716[] = {Value((num(r_49601) / num(get(S37_49600, NM(256), SITE(64989)))))}; call(G.clamp2_128, undefined, t99716, uint32_t(1)); });
return listed({add(({ const Value t99717 = self; ({ const Value t99718[] = {f3_49602}; invoke(t99717, NM(122), SITE(64990), t99718, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t99719 = self; ({ const Value t99720[] = {f3_49602}; invoke(t99719, NM(276), SITE(64991), t99720, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// live 6181
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value p_49640 = c[0]; Value S37_49641 = c[1]; Value D10_49642 = c[2]; Value v_49643 = c[3]; 
Value t_49644 = get(v_49643, NM(160), SITE(65064));
(void)({ const Value t99839 = listed({({ const Value t99834[] = {t_49644, D10_49642}; call(G.press_150, undefined, t99834, uint32_t(2)); }), ({ const Value t99835[] = {t_49644}; call(G.oilP_146, undefined, t99835, uint32_t(1)); }), ({ const Value t99836[] = {t_49644}; call(G.volt_151, undefined, t99836, uint32_t(1)); }), ({ const Value t99837[] = {t_49644}; call(G.water_148, undefined, t99837, uint32_t(1)); }), ({ const Value t99838[] = {t_49644, D10_49642}; call(G.fuel_149, undefined, t99838, uint32_t(2)); })}); ({ const Value t99840[] = {Value(function(w7069, "", 2, {p_49640}, 2))}; invoke(t99839, NM(21), SITE(65065), t99840, uint32_t(1)); }); });
(void)({ const Value t99841 = p_49640; ({ const Value t99842[] = {get(v_49643, NM(38), SITE(65066)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t99843 = v_49643; ({ const Value t99844[] = {TX(5765), TX(6129)}; invoke(t99843, NM(274), SITE(65067), t99844, uint32_t(2)); }); }), ({ Obj* t99845 = object(2); copyInto(t99845, G.SANS_158); t99845->put(NM(2435), Value(15.0)); Value{t99845}; })}; invoke(t99841, NM(2584), SITE(65068), t99842, uint32_t(6)); }); });
(void)({ const Value t99846 = p_49640; ({ const Value t99847[] = {get(v_49643, NM(1048), SITE(65069)), Value(1.0), Value(68.8), Value(10.5), TX(5765), ({ Obj* t99848 = object(2); copyInto(t99848, G.SANS_158); t99848->put(NM(2435), Value(21.0)); Value{t99848}; })}; invoke(t99846, NM(2584), SITE(65070), t99847, uint32_t(6)); }); });
(void)({ const Value t99849 = p_49640; ({ const Value t99850[] = {get(v_49643, NM(2592), SITE(65071)), Value(24.0), Value(69.2), Value(6.0), TX(6127), made(SHAPE(1169), {Value(19.0)})}; invoke(t99849, NM(39), SITE(65072), t99850, uint32_t(6)); }); });
(void)({ const Value t99851 = p_49640; ({ const Value t99852[] = {Value(0.0), Value(4.0), ({ const Value t99853 = p_49640; ({ const Value t99854[] = {S37_49641, get(v_49643, NM(0), SITE(65073))}; invoke(t99853, NM(1428), SITE(65074), t99854, uint32_t(2)); }); }), TX(5286), Value(47.0), Value(4.4), TX(5311), Value(9.0)}; invoke(t99851, NM(685), SITE(65075), t99852, uint32_t(8)); }); });
(void)({ const Value t99855 = p_49640; ({ const Value t99856[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t99857 = p_49640; ({ const Value t99858[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t99857, NM(605), SITE(65076), t99858, uint32_t(3)); }); })}; invoke(t99855, NM(267), SITE(65077), t99856, uint32_t(4)); }); });
return undefined;
}
// function 6746
Value w7137(const Call& c) { (void)c;   const Value p_49904 = c.fn->held_()[0]; const Value x_49910 = c.fn->held_()[1]; const Value v_49907 = c.fn->held_()[2]; const Value f3_49911 = c.fn->held_()[3];  Value i_49912 = c[0]; Value q2_49913 = c[1]; 
return ({ const Value t100672 = p_49904; ({ const Value t100673[] = {add(x_49910, Value((num(i_49912) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t100675 = get(v_49907, NM(88), SITE(65630)); truthy(t100675) ? t100675 : ({ const Value t100674 = get(v_49907, NM(81), SITE(65631)); !truthy(t100674) ? t100674 : Value(less(q2_49913, f3_49911, 0)); }); })) ? TX(6413) : TX(6417))}; invoke(t100672, NM(250), SITE(65632), t100673, uint32_t(5)); }); });
}
// worn 7152
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50126 = c[0]; Value t_50127 = c[1]; 
if (truthy(call(G.eights_100, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_50128 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_50129 = (truthy(({ const Value t101223 = call(G.roomy_70, undefined, nullptr, uint32_t(0)); !truthy(t101223) ? t101223 : Value(!truthy(get(G.EYE_105, NM(1849), SITE(66261)))); })) ? 40.0 : 0.0); double y_50130 = (((truthy(({ const double t101224 = hi_50129; !truthy(t101224) ? Value(t101224) : Value(less(get(G.HUD_66, NM(2548), SITE(66264)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(78), SITE(66262)), NM(209), SITE(66263))) - hi_50129) / 4.0)) - 6.0) + hi_50129); double l0_50131 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? ({ Value t101225 = get(get(self, NM(78), SITE(66265)), NM(4), SITE(66266)); (num(t101225) - num(call(G.slim_72, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at15_50132 = listed({Value(l0_50131), Value(((l0_50131 + w_50128) + 8.0))});
(void)({ const Value t101226 = listed({listed({TX(5202), get(t_50127, NM(1919), SITE(66267))}), listed({TX(5203), get(t_50127, NM(1926), SITE(66268))})}); ({ const Value t101227[] = {Value(function(w7168, "", 2, {x_50126, at15_50132, Value(y_50130), Value(w_50128), self}, 2))}; invoke(t101226, NM(21), SITE(66269), t101227, uint32_t(1)); }); });
return undefined;
}
// function 7839
Value w7241(const Call& c) { (void)c;     Value c2_50453 = c[0]; 
return ({ const Value t101802 = ({ const Value t101801 = get(c2_50453, NM(2042), SITE(66777)); truthy(t101801) ? t101801 : get(c2_50453, NM(1026), SITE(66778)); }); !truthy(t101802) ? t101802 : Value(!truthy(get(c2_50453, NM(723), SITE(66779)))); });
}
// digits 8383
Value w7313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50830 = c[0]; Value c2_50831 = c[1]; 
double h4_50832 = (truthy(get(c2_50831, NM(1022), SITE(67688))) ? 1.15 : (truthy(get(c2_50831, NM(159), SITE(67687))) ? (num(get(c2_50831, NM(209), SITE(67685))) * 0.66) : Jmin((num(get(c2_50831, NM(209), SITE(67686))) * 0.5), 1.25)));
(void)({ const Value t102709 = self; ({ const Value t102710[] = {p_50830, get(c2_50831, NM(124), SITE(67689)), get(c2_50831, NM(7), SITE(67690)), (truthy(get(c2_50831, NM(1022), SITE(67694))) ? Value(({ Value t102711 = get(c2_50831, NM(276), SITE(67691)); (num(t102711) - (num(get(c2_50831, NM(209), SITE(67692))) * 0.2)); })) : get(c2_50831, NM(276), SITE(67693))), Value(h4_50832), get(c2_50831, NM(200), SITE(67695))}; invoke(t102709, NM(589), SITE(67696), t102710, uint32_t(6)); }); });
if (truthy(get(c2_50831, NM(1022), SITE(67697)))) {
(void)({ const Value t102712 = self; ({ const Value t102713[] = {p_50830, get(c2_50831, NM(1022), SITE(67698)), get(c2_50831, NM(7), SITE(67699)), ({ Value t102714 = get(c2_50831, NM(276), SITE(67700)); add(t102714, Value((num(get(c2_50831, NM(209), SITE(67701))) * 0.22))); }), Value(h4_50832), get(c2_50831, NM(200), SITE(67702))}; invoke(t102712, NM(589), SITE(67703), t102713, uint32_t(6)); }); });
}
return undefined;
}
// rgb2 8805
Value w7382(const Call& c) { (void)c;     Value c2_51000 = c[0]; Value a2_51001 = c[1]; 
return glue({TX(112), Value(double(i32(num(element(c2_51000, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_51000, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_51000, 2.0))) | i32(0.0))), TX(1), a2_51001, TX(22)});
}
// thing2 9455
Value f7443(double X_51401, double z_51402, double W9_51403, double H6_51404, Value col_51405, bool round15_51406, Value k_51407, Value f3_51352, Value dz_51353, double sm_51368, Value PX_51354, Value PY_51355, Value world_51356, Value q2_51366, Value box10_51362, Value right_51363, Value open11_51369, Value c2_51351, Value css12_51359) { Globals& G = *now_; if (missing(k_51407)) k_51407 = Value(1.0); 
double m3_51408 = (num(f3_51352) / num(add(Value(z_51402), dz_51353))); double sx_51409 = (sm_51368 * m3_51408); double w_51410 = (W9_51403 * m3_51408); Value x_51411 = ({ const Value t104134[] = {Value(X_51401), Value(z_51402)}; call(PX_51354, undefined, t104134, uint32_t(2)); }); Value y_51412 = ({ const Value t104135[] = {({ const Value t104136 = world_51356; ({ const Value t104137[] = {Value(X_51401)}; invoke(t104136, NM(42), SITE(68886), t104137, uint32_t(1)); }); }), Value(z_51402)}; call(PY_51355, undefined, t104135, uint32_t(2)); }); double a2_51413 = (((w_51410 / (w_51410 + sx_51409)) * num(q2_51366)) * num(k_51407));
if (((({ Value t104138 = add(add(x_51411, Value(w_51410)), Value(sx_51409)); less(t104138, get(box10_51362, NM(7), SITE(68887)), 0); }) || less(Value(((num(x_51411) - w_51410) - sx_51409)), right_51363, 1)) || !truthy(({ const Value t104139[] = {Value(X_51401)}; call(open11_51369, undefined, t104139, uint32_t(1)); })))) {
return undefined;
}
double h4_51414 = (H6_51404 * m3_51408); double x02_51415 = (num(x_51411) - ((w_51410 + sx_51409) / 2.0)); Value x12_51416 = add(x_51411, Value(((w_51410 + sx_51409) / 2.0))); Value g_51417 = ({ const Value t104140 = c2_51351; ({ const Value t104141[] = {Value(x02_51415), Value(0.0), x12_51416, Value(0.0)}; invoke(t104140, NM(300), SITE(68888), t104141, uint32_t(4)); }); }); Value e_51418 = ({ const Value t104142[] = {Value((sx_51409 / (w_51410 + sx_51409))), Value(0.08), Value(0.5)}; call(G.clamp4_256, undefined, t104142, uint32_t(3)); });
(void)({ const Value t104143 = g_51417; ({ const Value t104144[] = {Value(0.0), ({ const Value t104145[] = {col_51405, Value(0.0)}; call(css12_51359, undefined, t104145, uint32_t(2)); })}; invoke(t104143, NM(45), SITE(68889), t104144, uint32_t(2)); }); });
(void)({ const Value t104146 = g_51417; ({ const Value t104147[] = {e_51418, ({ const Value t104148[] = {col_51405, Value(a2_51413)}; call(css12_51359, undefined, t104148, uint32_t(2)); })}; invoke(t104146, NM(45), SITE(68890), t104147, uint32_t(2)); }); });
(void)({ const Value t104149 = g_51417; ({ const Value t104150[] = {Value((1.0 - num(e_51418))), ({ const Value t104151[] = {col_51405, Value(a2_51413)}; call(css12_51359, undefined, t104151, uint32_t(2)); })}; invoke(t104149, NM(45), SITE(68891), t104150, uint32_t(2)); }); });
(void)({ const Value t104152 = g_51417; ({ const Value t104153[] = {Value(1.0), ({ const Value t104154[] = {col_51405, Value(0.0)}; call(css12_51359, undefined, t104154, uint32_t(2)); })}; invoke(t104152, NM(45), SITE(68892), t104153, uint32_t(2)); }); });
(void)({ const Value t104155 = g_51417; set(c2_51351, NM(27), t104155, SITE(68893)); t104155; });
if (round15_51406) {
{
(void)({ const Value t104156 = c2_51351; invoke(t104156, NM(186), SITE(68894), nullptr, uint32_t(0)); });
(void)({ const Value t104157 = c2_51351; ({ const Value t104158[] = {x_51411, y_51412, Value(((w_51410 + sx_51409) / 2.0)), Value(h4_51414), Value(0.0), Value(M_PI), Value(G.TAU4_292)}; invoke(t104157, NM(187), SITE(68895), t104158, uint32_t(7)); }); });
(void)({ const Value t104159 = c2_51351; invoke(t104159, NM(188), SITE(68896), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t104160 = c2_51351; ({ const Value t104161[] = {Value(x02_51415), Value((num(y_51412) - h4_51414)), Value((num(x12_51416) - x02_51415)), Value((h4_51414 + 4.0))}; invoke(t104160, NM(46), SITE(68897), t104161, uint32_t(4)); }); });
}
return undefined;
}
// BOTTLE 9619
Value w7457(const Call& c) { (void)c;     Value x_51528 = c[0]; 
return glue({TX(6576), add(x_51528, Value(7.0)), TX(6577), add(x_51528, Value(4.0)), TX(6578), add(x_51528, Value(1.5)), TX(6579)});
}
// wide 11976
Value w7587(const Call& c) { (void)c;     Value b_51932 = c[0]; 
return (equal(get(b_51932, NM(57), SITE(69360)), TX(2177)) ? Value((num(get(b_51932, NM(376), SITE(69357))) * 1.6)) : ({ Value t104813 = get(b_51932, NM(376), SITE(69358)); add(t104813, Value(Jmax((num(get(b_51932, NM(376), SITE(69359))) * 0.6), 620.0))); }));
}
// function 13233
Value w7690(const Call& c) { (void)c;     Value __52564 = c[0]; Value e_52565 = c[1]; 
return listed({Value((3.4 + (num(e_52565) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// q2 13561
Value f7721(Value R5_52709) { 
return get(R5_52709, NM(2730), SITE(70635));
}
Value w7721(const Call& c) { (void)c;  return Value(f7721(c[0])); }
// function 14212
Value w7818(const Call& c) { (void)c;     Value v_53125 = c[0]; 
return Value((num(v_53125) * 0.66));
}
// species 18792
Value w8168(const Call& c) { (void)c;     Value r_55393 = c[0]; 
return (less(r_55393, Value(0.5), 0) ? listed({TX(109), Value(6.0), Value(11.0)}) : (less(r_55393, Value(0.7), 0) ? listed({TX(1874), Value(12.0), Value(18.0)}) : listed({TX(115), Value(1.5), Value(3.0)})));
}
// tram 19573
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value K_55663 = c[0]; Value q2_55664 = c[1]; Value T5_55665 = c[2]; 
Value g_55666 = ({ const Value t114860[] = {K_55663, Value(190.0), Value(8.5), Value((num(({ const Value t114861 = T5_55665; ({ const Value t114862[] = {Value(1.0)}; invoke(t114861, NM(165), SITE(75955), t114862, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t114860, uint32_t(4)); }); Value X_55667 = ({ Value t114863 = get(q2_55664, NM(78), SITE(75956)); add(t114863, get(g_55666, NM(7), SITE(75957))); }); Value q1_55668 = ({ Value t114864 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t114864, Jmod(std::fabs(num(get(q2_55664, NM(148), SITE(75958)))), 3.0)); }); const Value t114865 = K_55663; needObject(t114865); Value c2_55669 = get(t114865, NM(167), SITE(75959)); double n3_55670 = 3.0; Value hold4_55671 = get(g_55666, NM(152), SITE(75960));
{ double e_55676 = 0.0;
for (; (e_55676 < n3_55670); (e_55676 = (e_55676 + 1.0))) {
{
double Xm_55677 = (num(X_55667) - ((e_55676 - 1.0) * 9.6)); const Value t114869 = listOf(({ const Value t114867 = T5_55665; ({ const Value t114868[] = {Value(Xm_55677)}; invoke(t114867, NM(54), SITE(75961), t114868, uint32_t(1)); }); })); Value x_55678 = element(t114869, 0.0); Value y_55679 = element(t114869, 1.0);
if ((less(x_55678, Value((num(get(get(K_55663, NM(84), SITE(75962)), NM(7), SITE(75963))) - 60.0)), 0) || less(x_55678, add(get(K_55663, NM(332), SITE(75964)), Value(60.0)), 1))) {
continue;
}
Value P16_55680 = ({ Value t114871 = ({ Obj* t114870 = object(3); copyInto(t114870, T5_55665); t114870->put(NM(7), x_55678); t114870->put(NM(8), y_55679); Value{t114870}; }); f140(K_55663, t114871, made(SHAPE(231), {hold4_55671})); }); bool front6_55681 = (e_55676 == 0.0);
(void)({ const Value t114872 = P16_55680; ({ const Value t114873[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_55681 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_55681 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_55681 ? 4.7 : 4.6)), Value(0.35)})}), q1_55668}; invoke(t114872, NM(280), SITE(75965), t114873, uint32_t(2)); }); });
(void)({ const Value t114874 = P16_55680; ({ const Value t114875[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t114874, NM(84), SITE(75966), t114875, uint32_t(6)); }); });
(void)({ const Value t114876 = P16_55680; ({ const Value t114877[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(455), {Value(1.0)})}; invoke(t114876, NM(289), SITE(75967), t114877, uint32_t(10)); }); });
if (front6_55681) {
{
(void)({ const Value t114878 = P16_55680; ({ const Value t114879[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t114878, NM(280), SITE(75968), t114879, uint32_t(2)); }); });
(void)({ const Value t114880 = P16_55680; ({ const Value t114881[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t114880, NM(292), SITE(75969), t114881, uint32_t(6)); }); });
}
}
if ((e_55676 == 1.0)) {
(void)({ const Value t114882 = P16_55680; ({ const Value t114883[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P16_55680, NM(274), SITE(75970)), Value(1.0)}; invoke(t114882, NM(281), SITE(75971), t114883, uint32_t(3)); }); });
}
}
} }
(void)({ c2_55669; undefined; });
const Value t114886 = listOf(({ const Value t114884 = T5_55665; ({ const Value t114885[] = {Value((num(get(q2_55664, NM(78), SITE(75972))) - 40.0))}; invoke(t114884, NM(54), SITE(75973), t114885, uint32_t(1)); }); })); Value a2_55672 = element(t114886, 0.0); Value y02_55673 = element(t114886, 1.0); const Value t114889 = listOf(({ const Value t114887 = T5_55665; ({ const Value t114888[] = {add(get(q2_55664, NM(78), SITE(75974)), Value(40.0))}; invoke(t114887, NM(54), SITE(75975), t114888, uint32_t(1)); }); })); Value b_55674 = element(t114889, 0.0); Value y12_55675 = element(t114889, 1.0);
(void)({ const Value t114890 = c2_55669; invoke(t114890, NM(186), SITE(75976), nullptr, uint32_t(0)); });
(void)({ const Value t114891 = c2_55669; ({ const Value t114892[] = {a2_55672, add(y02_55673, Value(0.5))}; invoke(t114891, NM(193), SITE(75977), t114892, uint32_t(2)); }); });
(void)({ const Value t114893 = c2_55669; ({ const Value t114894[] = {b_55674, add(y12_55675, Value(0.5))}; invoke(t114893, NM(192), SITE(75978), t114894, uint32_t(2)); }); });
(void)({ const Value t114897 = ({ const Value t114895 = T5_55665; ({ const Value t114896[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t114895, NM(188), SITE(75979), t114896, uint32_t(1)); }); }); set(c2_55669, NM(185), t114897, SITE(75980)); t114897; });
(void)({ const double t114898 = 1.0; set(c2_55669, NM(189), Value(t114898), SITE(75981)); t114898; });
(void)({ const Value t114899 = c2_55669; invoke(t114899, NM(190), SITE(75982), nullptr, uint32_t(0)); });
return undefined;
}
// species 20088
Value w8265(const Call& c) { (void)c;     Value r_55936 = c[0]; 
return (less(r_55936, Value(0.7), 0) ? listed({TX(109), Value(7.0), Value(13.0)}) : listed({TX(115), Value(1.5), Value(3.0)}));
}
// function 20360
Value w8273(const Call& c) { (void)c;     Value p_55948 = c[0]; 
return add(({ const Value t115652 = ({ const Value t115650 = Value((std::floor((num(p_55948) * 100.0)) / 100.0)); ({ const Value t115651[] = {Value(2.0)}; invoke(t115650, NM(201), SITE(76442), t115651, uint32_t(1)); }); }); ({ const Value t115653[] = {TX(2888), TX(1)}; invoke(t115652, NM(1575), SITE(76443), t115653, uint32_t(2)); }); }), TX(14));
}
// function 20371
Value w8278(const Call& c) { (void)c;   const Value r_55954 = c.fn->held_()[0]; const Value a2_55950 = c.fn->held_()[1]; const Value b_55951 = c.fn->held_()[2]; const Value c2_55952 = c.fn->held_()[3]; Box* n3_55953 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_55957 = c[0]; 
return element(l_55957, std::floor(({ Value t115661 = f8276(a2_55950, b_55951, c2_55952, n3_55953); (num(t115661) * num(lengthOf(l_55957, SITE(76448)))); })));
}
// share 21168
Value w8296(const Call& c) { (void)c;     Value o_56024 = c[0]; 
return Value((equal(get(o_56024, NM(87), SITE(76473)), TX(2065)) ? 0.55 : 1.0));
}
// bars 21366
Value w8320(const Call& c) { (void)c;     Value P16_56109 = c[0]; Value w_56110 = c[1]; Value h4_56111 = c[2]; Value n3_56112 = c[3]; 
{ double e_56113 = 0.0;
for (; less(Value(e_56113), n3_56112, 2); (e_56113 = (e_56113 + 1.0))) {
(void)({ const Value t115845 = P16_56109; ({ const Value t115846[] = {glue({TX(278), Value(((num(w_56110) * e_56113) / num(n3_56112))), TX(6791), Value(((num(w_56110) * e_56113) / num(n3_56112))), TX(1), add(h4_56111, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115845, NM(210), SITE(76507), t115846, uint32_t(4)); }); });
} }
for (Walk t115847(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t115847.next();) { Value y_56114 = t115847.now();
(void)({ const Value t115848 = P16_56109; ({ const Value t115849[] = {glue({TX(6792), Value((num(h4_56111) * num(y_56114))), TX(259), add(w_56110, Value(3.0)), TX(1), Value((num(h4_56111) * num(y_56114)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115848, NM(210), SITE(76508), t115849, uint32_t(4)); }); });
}
return undefined;
}
// function 26399
Value w8450(const Call& c) { (void)c;     Value t_56599 = c[0]; 
return ({ const Value t116811[] = {element(({ const Value t116812 = t_56599; ({ const Value t116813[] = {TX(1)}; invoke(t116812, NM(20), SITE(76994), t116813, uint32_t(1)); }); }), 1.0)}; call(global(NM(264), SITE(76993)), undefined, t116811, uint32_t(1)); });
}
// lorry 28171
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value r_56713 = c[0]; 
return listed({G.CAB_1045, element(G.TRAILER_1052, r_56713)});
}
// function 29700
Value w8591(const Call& c) { (void)c;     Value q2_57088 = c[0]; 
return Value(!truthy(get(q2_57088, NM(746), SITE(78139))));
}
// do 30080
Value w8629(const Call& c) { (void)c;   const Value T5_57288 = c.fn->held_()[0];  Value q2_57291 = c[0]; 
(void)({ const double t118591 = 1.0; set(q2_57291, NM(231), Value(t118591), SITE(78698)); t118591; });
(void)({ const Value t118592 = get(T5_57288, NM(1373), SITE(78699)); ({ const Value t118593[] = {q2_57291, ({ const Value t118594 = get(T5_57288, NM(1373), SITE(78700)); ({ const Value t118595[] = {Value(2.0)}; invoke(t118594, NM(1364), SITE(78701), t118595, uint32_t(1)); }); }), TX(6918)}; invoke(t118592, NM(2755), SITE(78702), t118593, uint32_t(3)); }); });
return undefined;
}
// fresh 30168
Value w8637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t118667 = 0.0; set(get(self, NM(210), SITE(78797)), NM(55), Value(t118667), SITE(78798)); t118667; });
(void)({ Value t118670 = get(self, NM(2822), SITE(78800)); ({ const double t118669 = ({ const double t118668 = 0.0; put(get(self, NM(2822), SITE(78799)), Value(1.0), Value(t118668)); t118668; }); put(t118670, Value(0.0), Value(t118669)); t118669; }); });
return undefined;
}
// claim 30688
Value w8688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57617 = c[0]; Value t_57618 = c[1]; Value me_57619 = c[2]; Value W9_57620 = c[3]; 
Value l_57621 = ({ const Value t119282 = self; ({ const Value t119283[] = {o_57617, t_57618, me_57619, W9_57620}; invoke(t119282, NM(75), SITE(79372), t119283, uint32_t(4)); }); }); Value E2_57622 = ({ const Value t119284 = self; ({ const Value t119285[] = {o_57617, W9_57620}; invoke(t119284, NM(1345), SITE(79373), t119285, uint32_t(2)); }); }); Value wrong_57623 = ({ const Value t119286 = l_57621; ({ const Value t119287[] = {Value(function(w8689, "", 1, {o_57617, E2_57622, self}, 2))}; invoke(t119286, NM(53), SITE(79374), t119287, uint32_t(1)); }); });
for (Walk t119288(wrong_57623); t119288.next();) { Value e_57625 = t119288.now();
{
Value rest5_57626 = ({ const Value t119289 = l_57621; ({ const Value t119290[] = {Value(function(w8690, "", 1, {e_57625}, 2))}; invoke(t119289, NM(53), SITE(79375), t119290, uint32_t(1)); }); }); Value r_57627 = ({ const Value t119291 = self; ({ const Value t119292[] = {o_57617, t_57618, me_57619, W9_57620, rest5_57626}; invoke(t119291, NM(386), SITE(79376), t119292, uint32_t(5)); }); });
if (truthy(({ const Value t119294 = ({ const bool t119293 = !truthy(r_57627); t119293 ? Value(t119293) : get(r_57627, NM(2836), SITE(79377)); }); truthy(t119294) ? t119294 : Value(less(get(r_57627, NM(1004), SITE(79378)), Value(0.0), 1)); }))) {
continue;
}
Value q2_57628 = get(e_57625, NM(730), SITE(79379)); Value h4_57629 = ({ const Value t119295[] = {o_57617}; call(G.halfOf_1155, undefined, t119295, uint32_t(1)); }); Value L3_57630 = ({ const Value t119296 = self; ({ const Value t119297[] = {q2_57628, W9_57620, o_57617}; invoke(t119296, NM(1124), SITE(79380), t119297, uint32_t(3)); }); }); Value u_57631 = ({ Value t119299; t119299 = ({ const Value t119300 = self; const Value t119301 = get(t119300, NM(2511), SITE(79381)); if (t119301.none()) goto L119298; ({ const Value t119302[] = {q2_57628}; call(t119301, t119300, t119302, uint32_t(1)); }); }); L119298: t119299; });
if (truthy(u_57631)) {
(void)({ const Value t119303 = L3_57630; ({ const Value t119304[] = {u_57631}; invoke(t119303, NM(2), SITE(79382), t119304, uint32_t(1)); }); });
}
Value m3_57632 = Value(function(w8691, "m3", 1, {r_57627, o_57617, h4_57629, self}, 2)); Value way3_57634 = ({ const Value t119305 = self; ({ const Value t119306[] = {q2_57628, Value(function(w8693, "", 0, {q2_57628, e_57625, m3_57632, W9_57620, h4_57629, L3_57630, o_57617, self}, 2))}; invoke(t119305, NM(420), SITE(79383), t119306, uint32_t(2)); }); });
if (truthy(({ const Value t119307 = way3_57634; !truthy(t119307) ? t119307 : Value(!less(get(way3_57634, NM(1004), SITE(79384)), Value(0.0), 1)); }))) {
return ({ Obj* t119308 = object(4); copyInto(t119308, r_57627); t119308->put(NM(348), q2_57628); t119308->put(NM(80), get(way3_57634, NM(146), SITE(79385))); t119308->put(NM(120), way3_57634); Value{t119308}; });
}
}
}
return null;
}
// band 30900
Value w8711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57710 = c[0]; 
Value w_57711 = ({ const Value t119533 = self; ({ const Value t119534[] = {o_57710}; invoke(t119533, NM(1055), SITE(79622), t119534, uint32_t(1)); }); });
return (truthy(({ const Value t119538 = w_57711; !truthy(t119538) ? t119538 : Value(less(element(w_57711, 0.0), Value(4.0), 0)); })) ? ({ Obj* t119535 = object(4); t119535->put(NM(730), get(self, NM(566), SITE(79623))); copyInto(t119535, ({ const Value t119536 = self; ({ const Value t119537[] = {element(w_57711, 0.0), element(w_57711, 1.0)}; invoke(t119536, NM(1208), SITE(79624), t119537, uint32_t(2)); }); })); t119535->put(NM(1178), element(w_57711, 0.0)); t119535->put(NM(1179), element(w_57711, 1.0)); Value{t119535}; }) : null);
}
// sees 31442
Value w8748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57978 = c[0]; Value dir_57979 = c[1]; Value far7_57980 = c[2]; 
Value m3_57981 = far7_57980;
{ double x_57982 = 0.0;
for (; ({ double t120370 = x_57982; (t120370 < Jmin(num(m3_57981), 260.0)); }); (void)(x_57982 = (x_57982 + 20.0))) {
{
Value p_57983 = ({ const Value t120371 = get(get(self, NM(566), SITE(80520)), NM(120), SITE(80521)); ({ const Value t120372[] = {add(s2_57978, Value((num(dir_57979) * x_57982)))}; invoke(t120371, NM(54), SITE(80522), t120372, uint32_t(1)); }); });
if (truthy(get(p_57983, NM(487), SITE(80523)))) {
return Value(x_57982);
}
if (less(get(p_57983, NM(518), SITE(80524)), Value((1.0 / 760.0)), 1)) {
(void)(m3_57981 = Value(({ Value t120374 = m3_57981; Jmin(num(t120374), ({ double t120373 = x_57982; (t120373 + (6.3 / std::sqrt(num(get(p_57983, NM(518), SITE(80525)))))); })); })));
} else {
if (truthy(get(p_57983, NM(435), SITE(80526)))) {
(void)(m3_57981 = Value(({ Value t120375 = m3_57981; Jmin(num(t120375), (x_57982 + 150.0)); })));
}
}
}
} }
return m3_57981;
}
// squat 33165
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value t_58641 = c[0]; 
return made(SHAPE(1451), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t122631[] = {Value((num(t_58641) * 0.6))}; call(G.sin2_1211, undefined, t122631, uint32_t(1)); }))))});
}
// lotus 33188
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value t_58655 = c[0]; 
return made(SHAPE(1452), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t122649[] = {t_58655}; call(G.sin2_1211, undefined, t122649, uint32_t(1)); }))))});
}
// rake 33256
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     Value t_58701 = c[0]; 
return made(SHAPE(1456), {listed({Value((0.3 + (0.16 * num(({ const Value t122736[] = {Value((num(t_58701) * 2.0))}; call(G.sin2_1211, undefined, t122736, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t122737[] = {Value((num(t_58701) * 2.0))}; call(G.sin2_1211, undefined, t122737, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// STRIDE 34423
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value name_58832 = c[0]; Value run9_58833 = c[1]; Value t122968 = c[2]; if (t122968.undef()) t122968 = Value(1.0); Value k_58834 = t122968; 
Value q2_58835 = element(G.KIN_1264, name_58832);
if (!truthy(q2_58835)) {
return Value((truthy(element(G.GO_1269, name_58832)) ? (num(({ const Value t122969 = G.GO_1269; const Value t122970 = element(t122969, name_58832); ({ const Value t122971[] = {run9_58833}; call(t122970, t122969, t122971, uint32_t(1)); }); })) * num(k_58834)) : 0.0));
}
Value d_58836 = element(({ Value t122972 = G.GAITS_1266; element(t122972, (truthy(run9_58833) ? (truthy(get(q2_58835, NM(924), SITE(83157))) ? TX(801) : TX(802)) : TX(89))); }), 1.0);
return Value((({ double t122974 = ((2.0 * num(({ const Value t122973[] = {q2_58835, run9_58833, d_58836}; call(G.reach__1268, undefined, t122973, uint32_t(3)); }))) / num(d_58836)); (t122974 * num(get(q2_58835, NM(78), SITE(83158)))); }) * num(k_58834)));
}
// foot_ 34429
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value ph_58837 = c[0]; Value S37_58838 = c[1]; Value duty_58839 = c[2]; Value up6_58840 = c[3]; 
double p_58841 = (num(ph_58837) - num(({ const Value t122975[] = {ph_58837}; call(G.floor_1241, undefined, t122975, uint32_t(1)); })));
if (less(Value(p_58841), duty_58839, 0)) {
return listed({Value((num(S37_58838) * (1.0 - ((2.0 * p_58841) / num(duty_58839))))), Value(0.0)});
}
double q2_58842 = ({ double t122976 = (p_58841 - num(duty_58839)); (t122976 / (1.0 - num(duty_58839))); }); double e_58843 = ((q2_58842 * q2_58842) * (3.0 - (2.0 * q2_58842)));
return listed({Value((num(S37_58838) * ((-1.0) + (2.0 * e_58843)))), Value((num(up6_58840) * Jpow(num(({ const Value t122977[] = {Value((q2_58842 * num(G.PI4_1242)))}; call(G.sin3_1233, undefined, t122977, uint32_t(1)); })), 1.2)))});
}
// function 36254
Value w8998(const Call& c) { (void)c;   const Value x_58937 = c.fn->held_()[0]; const Value k_58936 = c.fn->held_()[1]; const Value y_58938 = c.fn->held_()[2];  Value p_58939 = c[0]; 
return listed({add(x_58937, Value(((num(element(p_58939, 0.0)) - num(x_58937)) * num(k_58936)))), (less(element(p_58939, 1.0), Value(0.01), 0) ? element(p_58939, 1.0) : add(y_58938, Value(((num(element(p_58939, 1.0)) - num(y_58938)) * num(k_58936)))))});
}
// grow3 37439
Value f9045(Value v2_59113, double r_59114, bool on13_59115) { 
return ({ const Value t123420 = v2_59113; ({ const Value t123421[] = {Value(function(w9046, "", 2, {Value(r_59114), v2_59113, Value(on13_59115)}, 2))}; invoke(t123420, NM(16), SITE(83431), t123421, uint32_t(1)); }); });
}
// inLane 37661
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value du_59274 = c[0]; Value yaw_59275 = c[1]; 
return Value((less(({ const Value t123764[] = {du_59274}; call(G.abs4_1359, undefined, t123764, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t123765[] = {yaw_59275}; call(G.abs4_1359, undefined, t123765, uint32_t(1)); }), Value(0.06), 0)));
}
// opens 37734
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value x_59289 = c[0]; Value len2_59290 = c[1]; Value mid5_59291 = c[2]; Value things21_59292 = c[3]; 
return Value(!truthy(get(({ Value t123792 = made(SHAPE(1492), {x_59289, get(G.YARD_1367, NM(1428), SITE(83665)), Value(0.0), len2_59290, Value(0.0), Value(1.8)}); Value t123793 = get(G.YARD_1367, NM(1009), SITE(83666)); f998(t123792, t123793, mid5_59291, ({ Arr* t123789 = array(2); spread(t123789, things21_59292); t123789->push(made(SHAPE(1491), {({ const Value t123790[] = {add(({ Value t123791 = add(x_59289, Value((num(len2_59290) / 2.0))); add(t123791, Value(G.KEEP3_1369)); }), Value(2.25)), get(G.YARD_1367, NM(1428), SITE(83667)), Value(4.5), Value(1.8)}; call(G.box3_1379, undefined, t123790, uint32_t(4)); })})); Value{t123789}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1005), SITE(83668))));
}
// clamp01 37786
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value x_59327 = c[0]; 
return ({ const Value t123867[] = {Value(0.0), ({ const Value t123868[] = {Value(1.0), x_59327}; call(G.min5_1362, undefined, t123868, uint32_t(2)); })}; call(G.max5_1363, undefined, t123867, uint32_t(2)); });
}
// bring 39398
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t125687 = c[0]; if (t125687.undef()) t125687 = Value(object()); Value o_59875 = t125687; 
Value i_59876 = get(self, NM(148), SITE(84903)); bool rest5_59877 = equal(({ Value t125689; t125689 = ({ const Value t125690 = i_59876; if (t125690.none()) goto L125688; get(t125690, NM(57), SITE(84904)); }); L125688: t125689; }), TX(42)); Value lane3_59878 = (rest5_59877 ? TX(1456) : ({ const Value t125691 = get(o_59875, NM(553), SITE(84905)); truthy(t125691) ? t125691 : TX(1456); })); Value land2_59879 = get(get(get(self, NM(4), SITE(84906)), NM(79), SITE(84907)), NM(751), SITE(84908));
if ((!truthy(i_59876) || less(lengthOf(get(self, NM(210), SITE(84909)), SITE(84910)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t125697 = equal(lane3_59878, TX(1281)); !t125697 ? Value(t125697) : ({ const Value t125696 = ({ const Value t125692 = get(self, NM(210), SITE(84911)); ({ const Value t125693[] = {Value(function(w9229, "", 1, {}, 2))}; invoke(t125692, NM(56), SITE(84912), t125693, uint32_t(1)); }); }); truthy(t125696) ? t125696 : Value(less(lengthOf(({ const Value t125694 = get(self, NM(210), SITE(84913)); ({ const Value t125695[] = {Value(function(w9230, "", 1, {i_59876}, 2))}; invoke(t125694, NM(53), SITE(84914), t125695, uint32_t(1)); }); }), SITE(84915)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_59880 = ({ const Value t125710 = get(o_59875, NM(87), SITE(84916)); truthy(t125710) ? t125710 : element(({ const Value t125698[] = {({ const Value t125707 = ({ const Value t125706 = ({ const Value t125705 = ({ const Value t125704 = ({ Value t125700; t125700 = ({ const Value t125701 = get(get(self, NM(4), SITE(84917)), NM(79), SITE(84918)); const Value t125702 = get(t125701, NM(390), SITE(84919)); if (t125702.none()) goto L125699; ({ const Value t125703[] = {get(self, NM(4), SITE(84920)), get(i_59876, NM(78), SITE(84921))}; call(t125702, t125701, t125703, uint32_t(2)); }); }); L125699: t125700; }); !truthy(t125704) ? t125704 : get(land2_59879, NM(1772), SITE(84922)); }); truthy(t125705) ? t125705 : get(land2_59879, NM(1442), SITE(84923)); }); truthy(t125706) ? t125706 : G.KINDS5_1456; }); ({ const Value t125708[] = {Value(function(w9231, "", 1, {}, 2))}; invoke(t125707, NM(53), SITE(84924), t125708, uint32_t(1)); }); }), ({ const Value t125709 = self; invoke(t125709, NM(165), SITE(84925), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t125698, uint32_t(2)); }), 0.0); }); Value len2_59881 = get(f705(k_59880, undefined), NM(59), SITE(84926)); Value p_59882 = (equal(lane3_59878, TX(1281)) ? made(SHAPE(1504), {Value((-1.0)), ({ Value t125712 = get(i_59876, NM(78), SITE(84927)); add(t125712, ({ const Value t125711 = get(o_59875, NM(7), SITE(84928)); !t125711.none() ? t125711 : Value((-3.0)); })); })}) : (truthy(get(o_59875, NM(535), SITE(84932))) ? ({ const Value t125717 = ({ const Value t125713 = self; ({ const Value t125714[] = {lane3_59878, len2_59881, Value(false)}; invoke(t125713, NM(2909), SITE(84929), t125714, uint32_t(3)); }); }); truthy(t125717) ? t125717 : ({ const Value t125715 = self; ({ const Value t125716[] = {lane3_59878, len2_59881, Value(true)}; invoke(t125715, NM(2909), SITE(84930), t125716, uint32_t(3)); }); }); }) : ({ const Value t125718 = self; ({ const Value t125719[] = {lane3_59878, len2_59881}; invoke(t125718, NM(2909), SITE(84931), t125719, uint32_t(2)); }); })));
if (!truthy(p_59882)) {
return null;
}
Value c2_59883 = get(land2_59879, NM(302), SITE(84933)); Value g_59884 = made(SHAPE(1505), {lane3_59878, (rest5_59877 ? TX(17) : element(G.HOME_1459, lane3_59878)), element(G.YARD_1367, (rest5_59877 ? TX(17) : lane3_59878)), Value(0.0), get(p_59882, NM(1035), SITE(84934)), k_59880, TX(2), Value(1.0), len2_59881, get(p_59882, NM(1061), SITE(84935)), Value(({ double t125721 = ({ Value t125720 = get(i_59876, NM(78), SITE(84936)); (num(t125720) - num(get(G.STOP_832, NM(139), SITE(84937)))); }); (t125721 - (truthy(get(o_59875, NM(1093), SITE(84938))) ? 20.0 : 60.0)); })), Value((truthy(get(o_59875, NM(1093), SITE(84939))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t125724 = get(o_59875, NM(302), SITE(84940)); truthy(t125724) ? t125724 : element(c2_59883, double(i32(({ Value t125723 = ({ const Value t125722 = self; invoke(t125722, NM(165), SITE(84941), nullptr, uint32_t(0)); }); (num(t125723) * num(lengthOf(c2_59883, SITE(84942)))); })) | i32(0.0))); }), ({ const Value t125725 = get(o_59875, NM(1079), SITE(84943)); truthy(t125725) ? t125725 : TX(2505); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t125726 = self; invoke(t125726, NM(165), SITE(84944), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_59875, NM(535), SITE(84945)))), Value(1000000000.0), Value(!!truthy(get(o_59875, NM(1093), SITE(84946))))});
(void)({ const Value t125727 = get(g_59884, NM(481), SITE(84947)); set(g_59884, NM(80), t125727, SITE(84948)); t125727; });
Value L3_59885 = (equal(Value(kindOf(get(land2_59879, NM(1478), SITE(84952)))), TX(143)) ? ({ const Value t125728 = land2_59879; ({ const Value t125729[] = {k_59880, ({ const Value t125730 = get(self, NM(581), SITE(84949)); truthy(t125730) ? t125730 : made(SHAPE(424), {Value(0.0)}); })}; invoke(t125728, NM(1478), SITE(84950), t125729, uint32_t(2)); }); }) : ({ Value t125732; t125732 = ({ const Value t125733 = get(land2_59879, NM(1478), SITE(84951)); if (t125733.none()) goto L125731; element(t125733, k_59880); }); L125731: t125732; }));
if (truthy(({ const Value t125736 = L3_59885; !truthy(t125736) ? t125736 : Value(({ Value t125735 = ({ const Value t125734 = self; invoke(t125734, NM(165), SITE(84953), nullptr, uint32_t(0)); }); less(t125735, element(L3_59885, 1.0), 0); })); }))) {
(void)({ const Value t125739 = element(({ const Value t125737[] = {element(L3_59885, 0.0), ({ const Value t125738 = self; invoke(t125738, NM(165), SITE(84954), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t125737, uint32_t(2)); }), 0.0); set(g_59884, NM(742), t125739, SITE(84955)); t125739; });
}
for (Walk t125740(get(self, NM(210), SITE(84956))); t125740.next();) { Value q2_59889 = t125740.now();
if (({ double t125743 = std::fabs(({ Value t125741 = get(q2_59889, NM(78), SITE(84957)); (num(t125741) - num(get(g_59884, NM(78), SITE(84958)))); })); (t125743 < ((num(({ Value t125742 = get(q2_59889, NM(59), SITE(84959)); add(t125742, get(g_59884, NM(59), SITE(84960))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t125744 = get(self, NM(210), SITE(84961)); ({ const Value t125745[] = {g_59884}; invoke(t125744, NM(2), SITE(84962), t125745, uint32_t(1)); }); });
return g_59884;
}
// function 40061
Value w9267(const Call& c) { (void)c;   const Value S37_60056 = c.fn->held_()[0]; const Value s2_60058 = c.fn->held_()[1]; const double gap3_60063 = num(c.fn->held_()[2]); const Value v_60062 = c.fn->held_()[3];  Value c2_60069 = c[0]; Value i_60070 = c[1]; 
return ({ const Value t126380 = c2_60069; ({ const Value t126381[] = {Value(({ Value t126382 = get(S37_60056, NM(7), SITE(85628)); (num(t126382) - ((num(s2_60058) * num(i_60070)) * gap3_60063)); })), get(c2_60069, NM(146), SITE(85629)), made(SHAPE(229), {v_60062})}; invoke(t126380, NM(1065), SITE(85630), t126381, uint32_t(3)); }); });
}
// P9 43839
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value id_60203 = c[0]; Value r_60204 = c[1]; Value o_60205 = c[2]; Value play_60206 = c[3]; 
return ({ const Value t127014 = G.PLAYS_1510; ({ const Value t127015[] = {({ Obj* t127016 = object(4); t127016->put(NM(50), id_60203); t127016->put(NM(165), r_60204); copyInto(t127016, o_60205); t127016->put(NM(1040), play_60206); Value{t127016}; })}; invoke(t127014, NM(2), SITE(86091), t127015, uint32_t(1)); }); });
}
// function 46705
Value w9531(const Call& c) { (void)c;     Value S37_60861 = c[0]; 
return Value(less(get(get(S37_60861, NM(1040), SITE(88692)), NM(165), SITE(88693)), Value(1.0), 1));
}
// function 46734
Value w9538(const Call& c) { (void)c;   const Value p_60880 = c.fn->held_()[0];  Value S37_60881 = c[0]; 
return ({ const bool t130418 = ({ Value t130415 = get(get(S37_60881, NM(1040), SITE(88777)), NM(50), SITE(88778)); equal(t130415, get(p_60880, NM(50), SITE(88779))); }); t130418 ? Value(t130418) : ({ const Value t130417 = get(p_60880, NM(1054), SITE(88780)); !truthy(t130417) ? t130417 : Value(({ Value t130416 = get(get(S37_60881, NM(1040), SITE(88781)), NM(1054), SITE(88782)); equal(t130416, get(p_60880, NM(1054), SITE(88783))); })); }); });
}
// gasflask 47090
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K_61151 = c[0]; Value a2_61152 = c[1]; Value x_61153 = c[2]; Value y_61154 = c[3]; Value m3_61155 = c[4]; Value t_61156 = c[5]; Value line9_61157 = c[6]; 
Value P16_61158 = ({ const Value t130949[] = {K_61151, a2_61152, x_61153, y_61154, m3_61155, line9_61157}; call(G.pen2_1573, undefined, t130949, uint32_t(6)); });
(void)({ const Value t130950 = P16_61158; ({ const Value t130951[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t130952[] = {({ const Value t130953 = get(a2_61152, NM(177), SITE(89217)); truthy(t130953) ? t130953 : TX(7051); })}; call(t_61156, undefined, t130952, uint32_t(1)); })}; invoke(t130950, NM(312), SITE(89218), t130951, uint32_t(2)); }); });
(void)({ const Value t130954 = P16_61158; ({ const Value t130955[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t130956[] = {TX(7052)}; call(t_61156, undefined, t130956, uint32_t(1)); })}; invoke(t130954, NM(84), SITE(89219), t130955, uint32_t(5)); }); });
(void)({ const Value t130957 = P16_61158; ({ const Value t130958[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t130959[] = {TX(7053)}; call(t_61156, undefined, t130959, uint32_t(1)); }), Value(0.07)}; invoke(t130957, NM(49), SITE(89220), t130958, uint32_t(3)); }); });
return undefined;
}
// cooler 47179
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value K_61290 = c[0]; Value a2_61291 = c[1]; Value x_61292 = c[2]; Value y_61293 = c[3]; Value m3_61294 = c[4]; Value t_61295 = c[5]; Value line9_61296 = c[6]; 
Value P16_61297 = ({ const Value t131110[] = {K_61290, a2_61291, x_61292, y_61293, m3_61294, line9_61296}; call(G.pen2_1573, undefined, t131110, uint32_t(6)); });
(void)({ const Value t131111 = P16_61297; ({ const Value t131112[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t131113[] = {({ const Value t131114 = get(a2_61291, NM(177), SITE(89282)); truthy(t131114) ? t131114 : TX(1171); })}; call(t_61295, undefined, t131113, uint32_t(1)); })}; invoke(t131111, NM(84), SITE(89283), t131112, uint32_t(5)); }); });
(void)({ const Value t131115 = P16_61297; ({ const Value t131116[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t131117[] = {TX(1342)}; call(t_61295, undefined, t131117, uint32_t(1)); })}; invoke(t131115, NM(84), SITE(89284), t131116, uint32_t(5)); }); });
return undefined;
}
// tint2 48576
Value w9695(const Call& c) { (void)c;     Value q2_61775 = c[0]; Value f3_61776 = c[1]; Value t132251 = c[2]; if (t132251.undef()) t132251 = Value(object()); Value o_61777 = t132251; 
Value n3_61778 = ({ const Value t132252 = get(o_61777, NM(346), SITE(90038)); !t132252.none() ? t132252 : Value(1.0); }); Value C6_61780 = ({ const Value t132253 = get(o_61777, NM(200), SITE(90039)); truthy(t132253) ? t132253 : get(q2_61775, NM(200), SITE(90040)); });
return made(SHAPE(1558), {f9696(get(C6_61780, NM(208), SITE(90041)), MISSING, f3_61776, n3_61778), f9696(get(C6_61780, NM(208), SITE(90042)), 0.74, f3_61776, n3_61778), f9696(get(C6_61780, NM(253), SITE(90043)), MISSING, f3_61776, n3_61778), f9696(get(C6_61780, NM(210), SITE(90044)), MISSING, f3_61776, n3_61778), f9696(get(C6_61780, NM(210), SITE(90045)), 0.74, f3_61776, n3_61778), f9696(get(C6_61780, NM(209), SITE(90046)), MISSING, f3_61776, n3_61778), f9696(({ const Value t132254 = get(q2_61775, NM(310), SITE(90047)); truthy(t132254) ? t132254 : get(C6_61780, NM(210), SITE(90048)); }), MISSING, f3_61776, n3_61778), f9696(({ const Value t132255 = get(q2_61775, NM(310), SITE(90049)); truthy(t132255) ? t132255 : get(C6_61780, NM(210), SITE(90050)); }), 0.74, f3_61776, n3_61778), get(o_61777, NM(49), SITE(90051))});
}
// constructor 49163
Value w9804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61938 = c[0]; 
(void)({ const Value t132579 = w_61938; set(self, NM(4), t132579, SITE(90396)); t132579; });
(void)({ const Value t132580 = get(w_61938, NM(79), SITE(90397)); set(self, NM(79), t132580, SITE(90398)); t132580; });
(void)({ const Value t132582 = (truthy(({ Value t132581 = G.KEEP4_1626; element(t132581, get(get(w_61938, NM(79), SITE(90401)), NM(50), SITE(90402))); })) ? get(get(w_61938, NM(79), SITE(90399)), NM(50), SITE(90400)) : TX(36)); set(self, NM(50), t132582, SITE(90403)); t132582; });
(void)({ const Value t132584 = ({ Value t132583 = G.KEEP4_1626; element(t132583, get(self, NM(50), SITE(90404))); }); set(self, NM(1133), t132584, SITE(90405)); t132584; });
(void)({ const Value t132589 = ({ Value t132588 = get(w_61938, NM(144), SITE(90406)); add(t132588, Value(Jmod(num(({ const Value t132586 = ({ Arr* t132585 = array(1); spread(t132585, get(get(w_61938, NM(79), SITE(90407)), NM(50), SITE(90408))); Value{t132585}; }); ({ const Value t132587[] = {Value(function(w9805, "", 2, {}, 2)), Value(7.0)}; invoke(t132586, NM(475), SITE(90409), t132587, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(144), t132589, SITE(90410)); t132589; });
(void)({ const Value t132591 = ({ Value t132590 = G.T2_1624; element(t132590, get(self, NM(50), SITE(90411))); }); set(self, NM(566), t132591, SITE(90412)); t132591; });
(void)({ const Value t132592 = construct(global(NM(428), SITE(90413)), nullptr, uint32_t(0)); set(self, NM(198), t132592, SITE(90414)); t132592; });
(void)({ const Value t132593 = construct(global(NM(428), SITE(90415)), nullptr, uint32_t(0)); set(self, NM(1341), t132593, SITE(90416)); t132593; });
(void)({ const Value t132594 = construct(global(NM(428), SITE(90417)), nullptr, uint32_t(0)); set(self, NM(2583), t132594, SITE(90418)); t132594; });
(void)({ const Value t132595 = construct(global(NM(428), SITE(90419)), nullptr, uint32_t(0)); set(self, NM(797), t132595, SITE(90420)); t132595; });
(void)({ const Value t132596 = construct(global(NM(428), SITE(90421)), nullptr, uint32_t(0)); set(self, NM(648), t132596, SITE(90422)); t132596; });
return self;
}
// function 49192
Value w9813(const Call& c) { (void)c;     Value i_61956 = c[0]; 
return Value(equal(get(i_61956, NM(57), SITE(90436)), TX(49)));
}
// function 49358
Value w9860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_62056 = num(c.fn->held_()[0]); const Value someLane_62070 = c.fn->held_()[1]; const Value on13_62082 = c.fn->held_()[2]; const Value k0_62074 = c.fn->held_()[3]; const Value area5_62062 = c.fn->held_()[4]; const Value w_62054 = c.fn->held_()[5]; const Value free4_62064 = c.fn->held_()[6]; const Value N8_62057 = c.fn->held_()[7]; const Value out10_62053 = c.fn->held_()[8];  Value h4_62163 = c[0]; 
double X_62164 = (S03_62056 + (5.0 * num(({ const Value t133018[] = {Value((10.0 * num(({ const Value t133019[] = {Value(0.0)}; call(h4_62163, undefined, t133019, uint32_t(1)); }))))}; call(G.floor4_1618, undefined, t133018, uint32_t(1)); })))); double o_62165 = f9852(Value(X_62164), ({ const Value t133020[] = {Value(1.0)}; call(h4_62163, undefined, t133020, uint32_t(1)); }), w_62054);
if ((!truthy(f9859(Value(X_62164), Value((X_62164 + 5.0)), free4_62064, N8_62057)) || ({ Value t133023 = get(({ const Value t133021 = self; ({ const Value t133022[] = {Value(X_62164)}; invoke(t133021, NM(130), SITE(90661), t133022, uint32_t(1)); }); }), NM(67), SITE(90662)); !equal(t133023, get(k0_62074, NM(67), SITE(90663))); }))) {
return undefined;
}
double n3_62166 = (less(({ const Value t133024[] = {Value(2.0)}; call(h4_62163, undefined, t133024, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__62167 = ({ const Value t133025[] = {Value(3.0)}; call(h4_62163, undefined, t133025, uint32_t(1)); });
(void)({ Value t133026 = listed({listed({Value((X_62164 + 0.05)), Value((o_62165 - 1.8))}), listed({Value(((X_62164 + (5.0 * n3_62166)) - 0.05)), Value((o_62165 - 1.8))}), listed({Value(((X_62164 + (5.0 * n3_62166)) - 0.05)), Value((o_62165 + 1.8))}), listed({Value((X_62164 + 0.05)), Value((o_62165 + 1.8))})}); Value t133027 = (less(new__62167, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__62167, Value(0.7), 0) ? 1.1 : 0.9))); f9842(t133026, t133027, made(SHAPE(1576), {Value((less(new__62167, Value(0.34), 0) ? 0.5 : 0.25))}), out10_62053); });
return undefined;
}
// plate3 54872
Value w10288(const Call& c) { (void)c;     Value p_65142 = c[0]; Value lines5_65143 = c[1]; Value t139675 = c[2]; if (t139675.undef()) t139675 = Value(object()); Value s2_65144 = t139675; 
Value w_65145 = ({ const Value t139676 = get(s2_65144, NM(4), SITE(95286)); truthy(t139676) ? t139676 : Value(0.74); }); Value h4_65146 = ({ const Value t139677 = get(s2_65144, NM(209), SITE(95287)); truthy(t139677) ? t139677 : Value(0.3); });
(void)({ const Value t139678 = p_65142; ({ const Value t139679[] = {Value(0.0), Value(0.0), w_65145, h4_65146, ({ const Value t139680 = get(s2_65144, NM(167), SITE(95288)); truthy(t139680) ? t139680 : TX(7255); }), ({ const Value t139681 = get(s2_65144, NM(233), SITE(95289)); truthy(t139681) ? t139681 : TX(7256); }), Value(0.015), Value(0.014)}; invoke(t139678, NM(165), SITE(95290), t139679, uint32_t(8)); }); });
for (Walk t139682(listed({Value(0.03), Value((num(w_65145) - 0.03))})); t139682.next();) { Value a2_65147 = t139682.now();
(void)({ const Value t139683 = p_65142; ({ const Value t139684[] = {a2_65147, Value((num(h4_65146) - 0.03)), Value(0.009), TX(7257), Value(0.0)}; invoke(t139683, NM(150), SITE(95291), t139684, uint32_t(5)); }); });
}
(void)({ const Value t139685 = lines5_65143; ({ const Value t139686[] = {Value(function(w10289, "", 1, {p_65142, w_65145}, 2))}; invoke(t139685, NM(21), SITE(95292), t139686, uint32_t(1)); }); });
return undefined;
}
// put7 55940
Value w10394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_65443 = c.fn->held_()[0]; const Value dir_65449 = c.fn->held_()[1]; const Value rnd5_65452 = c.fn->held_()[2]; const Value ds_65446 = c.fn->held_()[3]; const Value col_65448 = c.fn->held_()[4];  Value o_65460 = c[0]; 
if (({ Value t140381 = lengthOf(get(self, NM(210), SITE(95667)), SITE(95668)); less(t140381, Value((G.MOST8_1891 + 190.0)), 0); })) {
(void)({ const Value t140382 = get(self, NM(210), SITE(95669)); ({ const Value t140383[] = {({ Obj* t140384 = object(10); t140384->put(NM(122), Value((num(X_65443) - ((num(dir_65449) * num(call(rnd5_65452, undefined, nullptr, uint32_t(0)))) * num(ds_65446))))); t140384->put(NM(209), Value((0.06 + (0.1 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))); t140384->put(NM(160), Value(0.0)); t140384->put(NM(1347), Value(false)); t140384->put(NM(57), TX(7407)); t140384->put(NM(200), col_65448); t140384->put(NM(271), call(rnd5_65452, undefined, nullptr, uint32_t(0))); t140384->put(NM(153), Value(Jmod(({ const Value t140385 = self; const double t140387 = num(get(t140385, NM(153), SITE(95670))); const double t140388 = (t140387 + 1.0); set(t140385, NM(153), Value(t140388), SITE(95671)); t140387; }), 3.0))); t140384->put(NM(78), Value(1.0)); copyInto(t140384, o_65460); Value{t140384}; })}; invoke(t140382, NM(2), SITE(95672), t140383, uint32_t(1)); }); });
}
return undefined;
}
// step 55946
Value w10395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65463 = c[0]; Value T5_65464 = c[1]; const Value t140389 = c[2]; needObject(t140389); Value own9_65465 = get(t140389, NM(133), SITE(95673)); Value vel_65466 = get(t140389, NM(1445), SITE(95674)); Value zMe_65467 = get(t140389, NM(1444), SITE(95675)); Value len2_65468 = get(t140389, NM(59), SITE(95676)); Value off3_65469 = get(t140389, NM(710), SITE(95677)); Value white2_65470 = get(t140389, NM(363), SITE(95678)); Value t140390 = get(t140389, NM(1347), SITE(95679)); if (t140390.undef()) t140390 = Value(0.0); Value hard_65471 = t140390; 
Value t_65472 = get(K_65463, NM(161), SITE(95680)); double dt_65473 = (equal(get(self, NM(160), SITE(95682)), null) ? 0.0 : (num(t_65472) - num(get(self, NM(160), SITE(95681)))));
(void)({ const Value t140391 = t_65472; set(self, NM(160), t140391, SITE(95683)); t140391; });
if (((dt_65473 < 0.0) || (dt_65473 > 0.4))) {
{
(void)({ const double t140392 = 0.0; set(get(self, NM(210), SITE(95684)), NM(55), Value(t140392), SITE(95685)); t140392; });
(void)({ const Value t140393 = get(self, NM(2822), SITE(95686)); invoke(t140393, NM(205), SITE(95687), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_65473)) {
return undefined;
}
const Value t140394 = K_65463; needObject(t140394); Value world_65474 = get(t140394, NM(157), SITE(95688)); Value here3_65475 = get(t140394, NM(158), SITE(95689)); Value land2_65476 = get(world_65474, NM(79), SITE(95690)); Value wet7_65477 = ({ const Value t140395 = get(here3_65475, NM(525), SITE(95691)); truthy(t140395) ? t140395 : Value(0.0); }); Value wind_65478 = ({ const Value t140400 = ({ const Value t140399 = ({ Value t140397; t140397 = ({ const Value t140398 = get(here3_65475, NM(307), SITE(95692)); if (t140398.none()) goto L140396; get(t140398, NM(1048), SITE(95693)); }); L140396: t140397; }); !t140399.none() ? t140399 : get(here3_65475, NM(307), SITE(95694)); }); !t140400.none() ? t140400 : Value(0.0); });
bool air_65479 = !truthy(({ const Value t140403 = get(land2_65476, NM(390), SITE(95695)); !truthy(t140403) ? t140403 : Value(!truthy(({ const Value t140401 = land2_65476; ({ const Value t140402[] = {world_65474, own9_65465}; invoke(t140401, NM(390), SITE(95696), t140402, uint32_t(2)); }); }))); })); double G17_65480 = (air_65479 ? 9.81 : 1.62);
{ Value i_65482 = lengthOf(get(self, NM(210), SITE(95697)), SITE(95698));
for (; truthy(({ const double t140405 = num(i_65482); i_65482 = Value((t140405 - 1.0)); t140405; })); ) {
{
Value p_65483 = ({ Value t140406 = get(self, NM(210), SITE(95699)); element(t140406, i_65482); });
(void)({ const Value t140407 = p_65483; const Value t140409 = get(t140407, NM(160), SITE(95700)); const Value t140410 = add(t140409, Value(dt_65473)); set(t140407, NM(160), t140410, SITE(95701)); t140410; });
if (({ Value t140411 = get(p_65483, NM(160), SITE(95702)); less(t140411, get(p_65483, NM(76), SITE(95703)), 1); })) {
{
(void)({ Value t140415 = get(self, NM(210), SITE(95706)); Value t140416 = i_65482; ({ const Value t140414 = ({ const Value t140412 = get(self, NM(210), SITE(95704)); ({ const Value t140413[] = {Value((-1.0))}; invoke(t140412, NM(54), SITE(95705), t140413, uint32_t(1)); }); }); put(t140415, t140416, t140414); t140414; }); });
(void)({ const Value t140417 = get(self, NM(210), SITE(95707)); invoke(t140417, NM(229), SITE(95708), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_65483, NM(1347), SITE(95709)))) {
{
(void)({ const Value t140418 = p_65483; const Value t140420 = get(t140418, NM(8), SITE(95710)); const double t140421 = (num(t140420) - (G17_65480 * dt_65473)); set(t140418, NM(8), Value(t140421), SITE(95711)); t140421; });
if (air_65479) {
(void)({ const Value t140422 = p_65483; const Value t140424 = get(t140422, NM(7), SITE(95712)); const double t140425 = (num(t140424) * std::exp(((-dt_65473) * 0.7))); set(t140422, NM(7), Value(t140425), SITE(95713)); t140425; });
}
(void)({ const Value t140426 = p_65483; const Value t140428 = get(t140426, NM(122), SITE(95714)); const Value t140429 = add(t140428, Value((num(get(p_65483, NM(7), SITE(95715))) * dt_65473))); set(t140426, NM(122), t140429, SITE(95716)); t140429; });
(void)({ const Value t140430 = p_65483; const Value t140432 = get(t140430, NM(209), SITE(95717)); const Value t140433 = add(t140432, Value((num(get(p_65483, NM(8), SITE(95718))) * dt_65473))); set(t140430, NM(209), t140433, SITE(95719)); t140433; });
if (less(get(p_65483, NM(209), SITE(95720)), Value(0.0), 2)) {
{
(void)({ Value t140437 = get(self, NM(210), SITE(95723)); Value t140438 = i_65482; ({ const Value t140436 = ({ const Value t140434 = get(self, NM(210), SITE(95721)); ({ const Value t140435[] = {Value((-1.0))}; invoke(t140434, NM(54), SITE(95722), t140435, uint32_t(1)); }); }); put(t140437, t140438, t140436); t140436; }); });
(void)({ const Value t140439 = get(self, NM(210), SITE(95724)); invoke(t140439, NM(229), SITE(95725), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_65484 = std::exp(((-dt_65473) * 2.6)); double w_65485 = ({ double t140441 = (num(wind_65478) * 0.8); (t140441 * num(({ const Value t140440[] = {Value((num(get(p_65483, NM(209), SITE(95726))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1888, undefined, t140440, uint32_t(3)); }))); });
(void)({ const double t140442 = (w_65485 + ((num(get(p_65483, NM(7), SITE(95727))) - w_65485) * e_65484)); set(p_65483, NM(7), Value(t140442), SITE(95728)); t140442; });
(void)({ const Value t140443 = p_65483; const Value t140445 = get(t140443, NM(8), SITE(95729)); const double t140446 = (num(t140445) * std::exp(((-dt_65473) * 2.2))); set(t140443, NM(8), Value(t140446), SITE(95730)); t140446; });
(void)({ const Value t140447 = p_65483; const Value t140449 = get(t140447, NM(122), SITE(95731)); const Value t140450 = add(t140449, Value((num(get(p_65483, NM(7), SITE(95732))) * dt_65473))); set(t140447, NM(122), t140450, SITE(95733)); t140450; });
(void)({ const Value t140451 = p_65483; const Value t140453 = get(t140451, NM(209), SITE(95734)); const Value t140454 = add(t140453, Value((num(get(p_65483, NM(8), SITE(95735))) * dt_65473))); set(t140451, NM(209), t140454, SITE(95736)); t140454; });
(void)({ const Value t140455 = p_65483; const Value t140457 = get(t140455, NM(165), SITE(95737)); const Value t140458 = add(t140457, Value((truthy(get(p_65483, NM(1459), SITE(95743))) ? ((({ Value t140460 = get(p_65483, NM(1459), SITE(95738)); (num(t140460) * Jmax(0.0, (1.0 - ({ Value t140459 = get(p_65483, NM(165), SITE(95739)); (num(t140459) / num(get(p_65483, NM(34), SITE(95740)))); })))); }) + 0.12) * dt_65473) : ({ double t140461 = (dt_65473 * (0.95 + (0.8 * num(get(p_65483, NM(271), SITE(95741)))))); (t140461 * std::exp(((-num(get(p_65483, NM(160), SITE(95742)))) * 0.9))); })))); set(t140455, NM(165), t140458, SITE(95744)); t140458; });
}
}
}
} }
if (truthy(({ const Value t140462 = get(here3_65475, NM(487), SITE(95745)); !truthy(t140462) ? t140462 : Value(!truthy(white2_65470)); }))) {
return undefined;
}
Value cars6_65481 = ({ Arr* t140463 = array(2); spread(t140463, get(T5_65464, NM(210), SITE(95746))); t140463->push(null); Value{t140463}; });
for (Walk t140464(cars6_65481); t140464.next();) { Value o_65486 = t140464.now();
{
if (truthy(({ const Value t140467 = o_65486; !truthy(t140467) ? t140467 : ({ const Value t140466 = ({ const Value t140465 = get(o_65486, NM(557), SITE(95747)); truthy(t140465) ? t140465 : Value((std::fabs((num(get(o_65486, NM(78), SITE(95748))) - num(own9_65465))) > 70.0)); }); truthy(t140466) ? t140466 : Value(equal(get(o_65486, NM(87), SITE(95749)), TX(2065))); }); }))) {
continue;
}
Value v_65487 = (truthy(o_65486) ? Value(({ Value t140468 = get(o_65486, NM(194), SITE(95750)); (num(t140468) * num(get(o_65486, NM(152), SITE(95751)))); })) : vel_65466); double a2_65488 = std::fabs(num(v_65487));
if (!(a2_65488 >= 3.0)) {
continue;
}
Value s2_65489 = (truthy(o_65486) ? get(o_65486, NM(78), SITE(95752)) : own9_65465); double dir_65490 = Jsign(num(v_65487)); Value L3_65491 = (truthy(o_65486) ? ({ const Value t140469 = get(o_65486, NM(59), SITE(95753)); truthy(t140469) ? t140469 : Value(4.5); }) : len2_65468); Value out10_65492 = (truthy(o_65486) ? ({ const Value t140470 = get(o_65486, NM(1332), SITE(95754)); truthy(t140470) ? t140470 : Value(0.0); }) : get(get(T5_65464, NM(984), SITE(95755)), NM(1332), SITE(95756))); Value z_65493 = (truthy(o_65486) ? ({ const Value t140471 = world_65474; ({ const Value t140472[] = {get(o_65486, NM(78), SITE(95757)), get(o_65486, NM(54), SITE(95758)), get(o_65486, NM(152), SITE(95759))}; invoke(t140471, NM(146), SITE(95760), t140472, uint32_t(3)); }); }) : zMe_65467); Value id_65494 = ({ const Value t140473 = o_65486; truthy(t140473) ? t140473 : self; }); Value on13_65495 = (truthy(({ Value t140477; t140477 = ({ const Value t140478 = get(world_65474, NM(1812), SITE(95762)); if (t140478.none()) goto L140476; get(t140478, NM(67), SITE(95763)); }); L140476: t140477; })) ? TX(29) : ({ const Value t140474 = world_65474; ({ const Value t140475[] = {s2_65489}; invoke(t140474, NM(67), SITE(95761), t140475, uint32_t(1)); }); })); bool red_65496 = (equal(on13_65495, TX(245)) && equal(get(land2_65476, NM(50), SITE(95764)), TX(80))); Value made4_65497 = (red_65496 ? TX(29) : on13_65495); bool two8_65498 = less(L3_65491, Value(2.6), 0); double side7_65499 = (truthy(({ const Value t140479 = o_65486; !truthy(t140479) ? t140479 : Value(less(get(o_65486, NM(152), SITE(95765)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_65500 = (a2_65488 * dt_65473); double rear2_65501 = (num(s2_65489) - ((dir_65490 * num(L3_65491)) * 0.32)); Value front6_65502 = add(s2_65489, Value(((dir_65490 * num(L3_65491)) * 0.28)));
if ((less(out10_65492, Value(0.08), 1) && (!truthy(off3_65469) || !truthy(o_65486)))) {
{
Value kind3_65503 = ({ const Value t140480[] = {world_65474, s2_65489, made(SHAPE(1637), {white2_65470, wet7_65477})}; call(G.verge2_6727, undefined, t140480, uint32_t(3)); }); Value col_65504 = ({ const Value t140481 = self; ({ const Value t140482[] = {K_65463, kind3_65503, s2_65489}; invoke(t140481, NM(302), SITE(95766), t140482, uint32_t(3)); }); });
(void)({ const Value t140483 = self; ({ const Value t140484[] = {id_65494, kind3_65503, Value(rear2_65501), add(z_65493, Value((side7_65499 * 0.8))), v_65487, Value(ds_65500), ({ const Value t140485[] = {Value((num(out10_65492) * 1.6))}; call(G.clamp10_1888, undefined, t140485, uint32_t(1)); }), col_65504, Value(dir_65490)}; invoke(t140483, NM(569), SITE(95767), t140484, uint32_t(9)); }); });
if (!two8_65498) {
(void)({ const Value t140486 = self; ({ const Value t140487[] = {(truthy(o_65486) ? get(o_65486, NM(50), SITE(95768)) : TX(347)), kind3_65503, front6_65502, add(z_65493, Value((side7_65499 * 0.8))), v_65487, Value((ds_65500 * 0.5)), ({ const Value t140488[] = {Value((num(out10_65492) * 1.6))}; call(G.clamp10_1888, undefined, t140488, uint32_t(1)); }), col_65504, Value(dir_65490)}; invoke(t140486, NM(569), SITE(95769), t140487, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_65497, TX(29)) && !truthy(off3_65469)) && equal(({ Value t140490; t140490 = ({ const Value t140491 = get(world_65474, NM(1812), SITE(95770)); if (t140491.none()) goto L140489; get(t140491, NM(67), SITE(95771)); }); L140489: t140490; }), Value(1.0))) && air_65479) && less(white2_65470, Value(0.3), 0)) && !less(wet7_65477, Value(0.3), 1))) {
{
double wide4_65505 = (two8_65498 ? 0.05 : (less(L3_65491, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65506 = ({ const Value t140492 = self; ({ const Value t140493[] = {K_65463}; invoke(t140492, NM(213), SITE(95772), t140493, uint32_t(1)); }); }); double m3_65507 = ({ double t140496 = (1.0 - (0.6 * num(({ const Value t140494[] = {Value((num(wet7_65477) / 0.3))}; call(G.clamp10_1888, undefined, t140494, uint32_t(1)); })))); (t140496 * (truthy(o_65486) ? 1.0 : (1.0 + (0.5 * num(({ const Value t140495[] = {Value(((std::fabs(num(hard_65471)) - 3.0) / 6.0))}; call(G.clamp10_1888, undefined, t140495, uint32_t(1)); })))))); });
(void)({ const Value t140497 = self; ({ const Value t140498[] = {(truthy(o_65486) ? get(o_65486, NM(50), SITE(95773)) : TX(976)), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value(m3_65507), col_65506, Value(dir_65490), Value(wide4_65505)}; invoke(t140497, NM(3034), SITE(95774), t140498, uint32_t(9)); }); });
if (!two8_65498) {
(void)({ const Value t140499 = self; ({ const Value t140500[] = {add((truthy(o_65486) ? get(o_65486, NM(50), SITE(95775)) : TX(976)), TX(347)), front6_65502, z_65493, v_65487, Value(ds_65500), Value((m3_65507 * 0.35)), col_65506, Value(dir_65490), Value(wide4_65505), Value(1.0)}; invoke(t140499, NM(3034), SITE(95776), t140500, uint32_t(10)); }); });
}
(void)({ const Value t140501 = self; ({ const Value t140502[] = {id_65494, TX(1849), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value(0.35), ({ const Value t140503 = self; ({ const Value t140504[] = {K_65463, s2_65489}; invoke(t140503, NM(1330), SITE(95777), t140504, uint32_t(2)); }); }), Value(dir_65490)}; invoke(t140501, NM(569), SITE(95778), t140502, uint32_t(9)); }); });
}
} else {
if ((((red_65496 && !truthy(off3_65469)) && less(white2_65470, Value(0.3), 0)) && !less(wet7_65477, Value(0.3), 1))) {
{
double wide4_65508 = (two8_65498 ? 0.05 : (less(L3_65491, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65509 = ({ const Value t140505 = self; ({ const Value t140506[] = {K_65463, s2_65489}; invoke(t140505, NM(398), SITE(95779), t140506, uint32_t(2)); }); }); double m3_65510 = ({ double t140507 = (less(L3_65491, Value(7.0), 1) ? 0.62 : 0.42); (t140507 * (1.0 - (2.6 * num(wet7_65477)))); });
(void)({ const Value t140508 = self; ({ const Value t140509[] = {(truthy(o_65486) ? get(o_65486, NM(50), SITE(95780)) : TX(976)), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value(m3_65510), col_65509, Value(dir_65490), Value(wide4_65508)}; invoke(t140508, NM(3034), SITE(95781), t140509, uint32_t(9)); }); });
(void)({ const Value t140510 = self; ({ const Value t140511[] = {id_65494, TX(1849), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value(0.3), col_65509, Value(dir_65490)}; invoke(t140510, NM(569), SITE(95782), t140511, uint32_t(9)); }); });
}
} else {
if ((equal(made4_65497, TX(29)) && !truthy(off3_65469))) {
{
Value Q6_65511 = ({ const Value t140513 = ({ Value t140512 = G.DIRT_287; element(t140512, get(land2_65476, NM(50), SITE(95783))); }); truthy(t140513) ? t140513 : made(SHAPE(1638), {Value(1.0)}); }); bool moon3_65512 = !air_65479; Value kind3_65513 = (moon3_65512 ? TX(535) : (less(white2_65470, Value(0.3), 1) ? TX(1846) : (less(wet7_65477, Value(0.3), 1) ? TX(1847) : TX(1849)))); Value col_65514 = ((moon3_65512 || equal(kind3_65513, TX(1846))) ? ({ const Value t140514 = self; ({ const Value t140515[] = {K_65463, kind3_65513, s2_65489}; invoke(t140514, NM(302), SITE(95784), t140515, uint32_t(3)); }); }) : ({ const Value t140516 = self; ({ const Value t140517[] = {K_65463, s2_65489}; invoke(t140516, NM(1330), SITE(95785), t140517, uint32_t(2)); }); }));
(void)({ const Value t140518 = self; ({ const Value t140519[] = {id_65494, kind3_65513, Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value(({ double t140524 = (equal(kind3_65513, TX(1849)) ? (truthy(({ Value t140521; t140521 = ({ const Value t140522 = get(world_65474, NM(1812), SITE(95787)); if (t140522.none()) goto L140520; get(t140522, NM(67), SITE(95788)); }); L140520: t140521; })) ? 1.0 : (0.3 * num(get(Q6_65511, NM(824), SITE(95786))))) : 0.24); (t140524 * (1.0 - (0.6 * num(({ const Value t140523[] = {wet7_65477}; call(G.clamp10_1888, undefined, t140523, uint32_t(1)); }))))); })), col_65514, Value(dir_65490)}; invoke(t140518, NM(569), SITE(95789), t140519, uint32_t(9)); }); });
}
} else {
if ((((equal(made4_65497, TX(245)) && !truthy(off3_65469)) && less(white2_65470, Value(0.3), 0)) && less(wet7_65477, Value(0.3), 0))) {
(void)({ const Value t140525 = self; ({ const Value t140526[] = {id_65494, TX(245), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value((0.16 * (1.0 - (3.0 * num(wet7_65477))))), ({ const Value t140527 = self; ({ const Value t140528[] = {K_65463}; invoke(t140527, NM(1041), SITE(95790), t140528, uint32_t(1)); }); }), Value(dir_65490)}; invoke(t140525, NM(569), SITE(95791), t140526, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_65486) && less(wet7_65477, Value(0.3), 1)) && less(out10_65492, Value(0.08), 0)) && air_65479) && less(get(here3_65475, NM(142), SITE(95792)), Value((-1.0)), 1)) && less(white2_65470, Value(0.3), 0))) {
(void)({ const Value t140529 = self; ({ const Value t140530[] = {TX(2192), TX(1107), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value((0.75 * num(wet7_65477))), ({ const Value t140531 = K_65463; ({ const Value t140532[] = {get(get(K_65463, NM(198), SITE(95793)), NM(308), SITE(95794)), get(K_65463, NM(1165), SITE(95795)), Value(0.3)}; invoke(t140531, NM(269), SITE(95796), t140532, uint32_t(3)); }); }), Value(dir_65490)}; invoke(t140529, NM(569), SITE(95797), t140530, uint32_t(9)); }); });
}
if ((truthy(o_65486) ? ((less(get(o_65486, NM(2002), SITE(95798)), Value(0.0), 1) && less(get(o_65486, NM(194), SITE(95799)), Value(9.0), 1)) && less(get(o_65486, NM(670), SITE(95800)), Value(0.5), 1)) : ((std::fabs(num(get(T5_65464, NM(2830), SITE(95801)))) > 7.5) || (std::fabs(num(hard_65471)) > 8.2)))) {
{
if (((((less(out10_65492, Value(0.08), 0) && !equal(made4_65497, TX(29))) && !equal(made4_65497, TX(245))) && less(wet7_65477, Value(0.3), 0)) && air_65479)) {
(void)({ const Value t140533 = self; ({ const Value t140534[] = {(truthy(o_65486) ? get(o_65486, NM(50), SITE(95802)) : TX(2473)), TX(1104), Value(rear2_65501), z_65493, v_65487, Value(ds_65500), Value(0.28), ({ const Value t140535 = K_65463; ({ const Value t140536[] = {({ const Value t140537 = get(K_65463, NM(198), SITE(95803)); ({ const Value t140538[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t140537, NM(302), SITE(95804), t140538, uint32_t(1)); }); }), get(get(K_65463, NM(198), SITE(95805)), NM(308), SITE(95806)), Value(0.3)}; invoke(t140535, NM(269), SITE(95807), t140536, uint32_t(3)); }); }), Value(dir_65490)}; invoke(t140533, NM(569), SITE(95808), t140534, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// solid 57795
Value w10483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65964 = c[0]; 
Value w_65965 = get(self, NM(4), SITE(96323)); Value c2_65966 = ({ const Value t141382 = w_65965; ({ const Value t141383[] = {X_65964}; invoke(t141382, NM(126), SITE(96324), t141383, uint32_t(1)); }); }); double mid5_65967 = (num(({ Value t141384 = get(c2_65966, NM(137), SITE(96325)); add(t141384, get(c2_65966, NM(76), SITE(96326))); })) / 2.0); Value a2_65968 = get(({ const Value t141385 = w_65965; ({ const Value t141386[] = {Value((num(get(c2_65966, NM(137), SITE(96327))) - 1.0))}; invoke(t141385, NM(126), SITE(96328), t141386, uint32_t(1)); }); }), NM(128), SITE(96329)); Value b_65969 = get(({ const Value t141387 = w_65965; ({ const Value t141388[] = {add(get(c2_65966, NM(76), SITE(96330)), Value(1.0))}; invoke(t141387, NM(126), SITE(96331), t141388, uint32_t(1)); }); }), NM(128), SITE(96332));
return listed({a2_65968, b_65969, ({ const Value t141389[] = {X_65964, Value((mid5_65967 - 3000.0)), Value((mid5_65967 + 3000.0))}; call(G.ease_259, undefined, t141389, uint32_t(3)); })});
}
// function 64258
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67218 = c.fn->held_()[0];  Value K_67219 = c[0]; Value l_67220 = c[1]; Value T5_67221 = c[2]; 
for (Walk t144418(l_67220); t144418.next();) { Value p_67222 = t144418.now();
{
Value P16_67223 = ({ const Value t144419 = global(NM(51), SITE(98161)); ({ const Value t144420[] = {f140(K_67219, made(SHAPE(38), {get(p_67222, NM(7), SITE(98162)), get(p_67222, NM(8), SITE(98163)), get(T5_67221, NM(270), SITE(98164)), ({ const Value t144421[] = {K_67219, get(T5_67221, NM(146), SITE(98165))}; call(G.near23_2115, undefined, t144421, uint32_t(2)); }), get(T5_67221, NM(274), SITE(98166)), get(T5_67221, NM(165), SITE(98167))}), undefined), made(SHAPE(449), {K_67219})}; invoke(t144419, NM(459), SITE(98168), t144420, uint32_t(2)); }); });
(void)({ const Value t144422[] = {P16_67223, p_67222, T5_67221}; call(f3_67218, undefined, t144422, uint32_t(3)); });
}
}
return undefined;
}
// species 64625
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value r_67418 = c[0]; Value d_67419 = c[1]; Value H6_67420 = c[2]; 
return (less(r_67418, Value(0.5), 0) ? listed({TX(109), Value(8.0), Value(16.0)}) : (less(r_67418, Value(0.74), 0) ? (less(H6_67420, add(get(G.LEVEL4_2105, NM(1551), SITE(98438)), Value(110.0)), 1) ? listed({TX(137), Value(12.0), Value(22.0)}) : listed({TX(7534), Value(11.0), Value(19.0)})) : (less(r_67418, Value(0.84), 0) ? (less(H6_67420, add(get(G.LEVEL4_2105, NM(1551), SITE(98439)), Value(110.0)), 1) ? listed({TX(109), Value(7.0), Value(13.0)}) : listed({TX(138), Value(10.0), Value(16.0)})) : listed({TX(115), Value(1.2), Value(3.0)}))));
}
// crystals 65182
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_67645 = c[0]; Value q2_67646 = c[1]; Value T5_67647 = c[2]; 
Value P16_67648 = f140(K_67645, T5_67647, undefined);
(void)({ const Value t145245[] = {P16_67648, Value((-1.4)), Value(2.8)}; call(G.table4_2153, undefined, t145245, uint32_t(3)); });
{ double e_67649 = 0.0;
for (; (e_67649 < 7.0); (e_67649 = (e_67649 + 1.0))) {
{
double a2_67650 = ((-1.2) + (e_67649 * 0.38)); double h4_67651 = (0.16 + (0.22 * num(({ const Value t145247[] = {get(q2_67646, NM(148), SITE(98708)), Value(e_67649)}; call(G.hash_260, undefined, t145247, uint32_t(2)); }))));
(void)({ const Value t145248 = P16_67648; ({ const Value t145249[] = {listed({listed({Value((a2_67650 - 0.09)), Value(0.8)}), listed({Value((a2_67650 - 0.06)), Value((0.8 + (h4_67651 * 0.7)))}), listed({Value(a2_67650), Value((0.8 + h4_67651))}), listed({Value((a2_67650 + 0.08)), Value((0.8 + (h4_67651 * 0.66)))}), listed({Value((a2_67650 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_67649, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t145248, NM(280), SITE(98709), t145249, uint32_t(2)); }); });
}
} }
(void)({ const Value t145250[] = {P16_67648, TX(7563), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2157, undefined, t145250, uint32_t(7)); });
if (truthy(({ const Value t145251[] = {K_67645}; call(G.out4_2148, undefined, t145251, uint32_t(1)); }))) {
{
(void)({ const Value t145252[] = {K_67645, q2_67646, Value((-2.3)), made(SHAPE(1660), {Value(1.0), Value(2.0), TX(6700)})}; call(G.one3_2151, undefined, t145252, uint32_t(4)); });
(void)({ const Value t145253[] = {K_67645, q2_67646, Value(2.4), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one3_2151, undefined, t145253, uint32_t(5)); });
}
}
return undefined;
}
// function 65757
Value w10835(const Call& c) { (void)c;   const Value h4_67830 = c.fn->held_()[0];  Value i_67831 = c[0]; 
return ({ const Value t145691[] = {({ const Value t145692 = h4_67830; ({ const Value t145693[] = {i_67831, add(i_67831, Value(2.0))}; invoke(t145692, NM(237), SITE(98982), t145693, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(98981)), undefined, t145691, uint32_t(2)); });
}
// oldstation 66461
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value K_68097 = c[0]; Value i_68098 = c[1]; Value T5_68099 = c[2]; 
const Value t146199 = T5_68099; needObject(t146199); Value r_68100 = get(t146199, NM(165), SITE(99246)); double dir_68101 = (less(({ const Value t146200[] = {Value(1.0)}; call(r_68100, undefined, t146200, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_68102 = ({ const Value t146201[] = {K_68097, get(T5_68099, NM(122), SITE(99247)), add(get(T5_68099, NM(8), SITE(99248)), Value(1.0)), get(T5_68099, NM(270), SITE(99249)), get(T5_68099, NM(49), SITE(99250)), Value(dir_68101)}; call(G.pen4_2184, undefined, t146201, uint32_t(6)); }); Value mat5_68103 = ({ const Value t146202[] = {K_68097}; call(G.near5_2182, undefined, t146202, uint32_t(1)); }); Value wall5_68104 = ({ const Value t146203[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_68103, undefined, t146203, uint32_t(1)); }); Value rust2_68105 = ({ const Value t146204[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_68103, undefined, t146204, uint32_t(1)); }); Value dark5_68106 = ({ const Value t146205[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_68103, undefined, t146205, uint32_t(1)); }); const Value t146206 = K_68097; needObject(t146206); Value c2_68107 = get(t146206, NM(167), SITE(99251));
(void)({ const double t146207 = 1.0; set(c2_68107, NM(189), Value(t146207), SITE(99252)); t146207; });
(void)({ const Value t146208 = P16_68102; ({ const Value t146209[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall5_68104}; invoke(t146208, NM(84), SITE(99253), t146209, uint32_t(5)); }); });
(void)({ const Value t146210 = P16_68102; ({ const Value t146211[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t146212[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_68103, undefined, t146212, uint32_t(1)); })}; invoke(t146210, NM(280), SITE(99254), t146211, uint32_t(2)); }); });
(void)({ const Value t146213 = P16_68102; ({ const Value t146214[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_68106}; invoke(t146213, NM(84), SITE(99255), t146214, uint32_t(5)); }); });
(void)({ const Value t146215 = P16_68102; ({ const Value t146216[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_68106}; invoke(t146215, NM(84), SITE(99256), t146216, uint32_t(5)); }); });
(void)({ const Value t146217 = P16_68102; ({ const Value t146218[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t146219[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_68103, undefined, t146219, uint32_t(1)); }), Value(1.6)}; invoke(t146217, NM(281), SITE(99257), t146218, uint32_t(3)); }); });
(void)({ const Value t146220 = P16_68102; ({ const Value t146221[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_68106}; invoke(t146220, NM(84), SITE(99258), t146221, uint32_t(5)); }); });
if (less(get(T5_68099, NM(270), SITE(99259)), Value(3.4), 1)) {
{
(void)({ const Value t146222 = P16_68102; ({ const Value t146223[] = {TX(151), Value(6.2), Value(3.35), Value(0.72), ({ const Value t146224 = K_68097; ({ const Value t146225[] = {G.WHITE10_2177, Value(0.42)}; invoke(t146224, NM(268), SITE(99260), t146225, uint32_t(2)); }); })}; invoke(t146222, NM(39), SITE(99261), t146223, uint32_t(5)); }); });
(void)({ const Value t146226 = P16_68102; ({ const Value t146227[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t146228 = K_68097; ({ const Value t146229[] = {G.BLACK8_2179, Value(0.35)}; invoke(t146228, NM(268), SITE(99262), t146229, uint32_t(2)); }); }), Value(0.8)}; invoke(t146226, NM(281), SITE(99263), t146227, uint32_t(3)); }); });
}
}
(void)({ const Value t146230 = P16_68102; ({ const Value t146231[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_68105}; invoke(t146230, NM(280), SITE(99264), t146231, uint32_t(2)); }); });
(void)({ const Value t146232 = P16_68102; ({ const Value t146233[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t146234[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_68103, undefined, t146234, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T5_68099, NM(270), SITE(99265))))))}; invoke(t146232, NM(281), SITE(99266), t146233, uint32_t(3)); }); });
for (Walk t146235(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t146235.next();) { const Value t146236 = listOf(t146235.now()); Value a2_68109 = element(t146236, 0.0); Value col_68110 = element(t146236, 1.0);
{
(void)({ const Value t146237 = P16_68102; ({ const Value t146238[] = {Value((num(a2_68109) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t146239[] = {col_68110}; call(mat5_68103, undefined, t146239, uint32_t(1)); })}; invoke(t146237, NM(84), SITE(99267), t146238, uint32_t(5)); }); });
(void)({ const Value t146240 = P16_68102; ({ const Value t146241[] = {Value((num(a2_68109) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t146242[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_68103, undefined, t146242, uint32_t(1)); })}; invoke(t146240, NM(84), SITE(99268), t146241, uint32_t(5)); }); });
(void)({ const Value t146243 = P16_68102; ({ const Value t146244[] = {a2_68109, Value(2.22), Value(0.28), ({ const Value t146245[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68103, undefined, t146245, uint32_t(1)); }), Value(true)}; invoke(t146243, NM(267), SITE(99269), t146244, uint32_t(5)); }); });
(void)({ const Value t146246 = P16_68102; ({ const Value t146247[] = {listed({listed({listed({add(a2_68109, Value(0.3)), Value(1.3)}), listed({add(a2_68109, Value(0.62)), Value(0.8)}), listed({add(a2_68109, Value(0.5)), Value(0.25)})})}), dark5_68106, Value(1.0)}; invoke(t146246, NM(281), SITE(99270), t146247, uint32_t(3)); }); });
}
}
Value Q6_68108 = ({ const Value t146248[] = {K_68097, ({ const Value t146249 = P16_68102; ({ const Value t146250[] = {Value((-13.5))}; invoke(t146249, NM(122), SITE(99271), t146250, uint32_t(1)); }); }), ({ const Value t146251 = P16_68102; ({ const Value t146252[] = {Value(0.0)}; invoke(t146251, NM(276), SITE(99272), t146252, uint32_t(1)); }); }), get(T5_68099, NM(270), SITE(99273)), get(T5_68099, NM(49), SITE(99274)), Value(dir_68101)}; call(G.pen4_2184, undefined, t146248, uint32_t(6)); });
(void)({ const Value t146253 = Q6_68108; ({ const Value t146254[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_68105}; invoke(t146253, NM(280), SITE(99275), t146254, uint32_t(2)); }); });
(void)({ const Value t146255 = Q6_68108; ({ const Value t146256[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_68106}; invoke(t146255, NM(280), SITE(99276), t146256, uint32_t(2)); }); });
(void)({ const Value t146257 = Q6_68108; ({ const Value t146258[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t146259[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_68103, undefined, t146259, uint32_t(1)); })}; invoke(t146257, NM(84), SITE(99277), t146258, uint32_t(5)); }); });
(void)({ const Value t146260 = Q6_68108; ({ const Value t146261[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t146262[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_68103, undefined, t146262, uint32_t(1)); })}; invoke(t146260, NM(84), SITE(99278), t146261, uint32_t(5)); }); });
(void)({ const Value t146263 = P16_68102; ({ const Value t146264[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t146265[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_68103, undefined, t146265, uint32_t(1)); })}; invoke(t146263, NM(84), SITE(99279), t146264, uint32_t(5)); }); });
(void)({ const Value t146266 = P16_68102; ({ const Value t146267[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t146268[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_68103, undefined, t146268, uint32_t(1)); })}; invoke(t146266, NM(280), SITE(99280), t146267, uint32_t(2)); }); });
return undefined;
}
// function 66830
Value w10915(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68289 = c.fn->held_()[0]; const Value i_68290 = c.fn->held_()[1];   
return ({ const Value t147039[] = {K_68289, i_68290, Value(3.0), Value((num(get(i_68290, NM(146), SITE(99733))) - 3.0)), Value(Jmod(num(get(i_68290, NM(144), SITE(99734))), 71.0)), made(SHAPE(1353), {TX(88), TX(967), Value((-1.0))})}; call(G.people2_2218, undefined, t147039, uint32_t(6)); });
}
// r 67516
Value f10993(double n3_68729, Value i_68719) { Globals& G = *now_; 
return ({ const Value t148305[] = {get(i_68719, NM(144), SITE(100640)), Value(n3_68729)}; call(G.hash_260, undefined, t148305, uint32_t(2)); });
}
// function 67582
Value w11007(const Call& c) { Globals& G = *now_; (void)c;   const Value near__68773 = c.fn->held_()[0]; const Value far_2_68774 = c.fn->held_()[1]; const Value w_68775 = c.fn->held_()[2];  Value X_68776 = c[0]; Value z_68777 = c[1]; Value base10_68778 = c[2]; Value k_68779 = c[3]; Value sd_68780 = c[4]; 
Value top3_68781 = (less(z_68777, Value(9000.0), 0) ? near__68773 : (less(z_68777, Value(20000.0), 0) ? far_2_68774 : Value((num(far_2_68774) * 1.6)))); double u_68782 = ({ double t148413 = (num(w_68775) * 0.34); (t148413 + (num(z_68777) * 0.06)); }); double a2_68783 = (1.0 - std::fabs(num(({ const Value t148414[] = {sd_68780, add(k_68779, Value(100.0)), Value((num(X_68776) / u_68782))}; call(G.noise_261, undefined, t148414, uint32_t(3)); })))); double b_68784 = (1.0 - std::fabs(num(({ const Value t148415[] = {sd_68780, add(k_68779, Value(120.0)), Value((num(X_68776) / (u_68782 * 0.36)))}; call(G.noise_261, undefined, t148415, uint32_t(3)); })))); double d_68785 = (1.0 - std::fabs(num(({ const Value t148416[] = {sd_68780, add(k_68779, Value(140.0)), Value((num(X_68776) / (u_68782 * 0.13)))}; call(G.noise_261, undefined, t148416, uint32_t(3)); })))); Value on13_68786 = ({ const Value t148417[] = {({ const Value t148418[] = {sd_68780, add(k_68779, Value(160.0)), Value((num(X_68776) / (num(w_68775) * 1.4)))}; call(G.noise_261, undefined, t148418, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_259, undefined, t148417, uint32_t(3)); });
return add(base10_68778, Value(((num(top3_68781) * num(on13_68786)) * (((0.16 + (0.58 * Jpow(a2_68783, 3.0))) + (((0.3 * b_68784) * b_68784) * a2_68783)) + ((0.13 * d_68785) * b_68784)))));
}
// signName 68270
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69037 = c[0]; 
(void)(n3_69037 = Value(Jmod((Jmod(num(n3_69037), 144.0) + 144.0), 144.0)));
return ({ Value t148769 = add(({ Value t148766 = G.FIRST2_2284; element(t148766, Jmod(num(n3_69037), 12.0)); }), TX(249)); add(t148769, ({ Value t148768 = G.SECOND_2285; element(t148768, Jmod(({ double t148767 = (num(n3_69037) * 5.0); (t148767 + double(i32((num(n3_69037) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 68779
Value w11092(const Call& c) { (void)c;     Value r_69082 = c[0]; 
return (less(r_69082, Value(0.74), 0) ? listed({TX(7895), Value(17.0), Value(34.0)}) : (less(r_69082, Value(0.86), 0) ? listed({TX(137), Value(12.0), Value(24.0)}) : listed({TX(142), Value(0.8), Value(3.6)})));
}
// tradepost 69827
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_69496 = c[0]; Value i_69497 = c[1]; Value T5_69498 = c[2]; 
Value P16_69499 = ({ const Value t149696[] = {K_69496, T5_69498}; call(G.kit3_2336, undefined, t149696, uint32_t(2)); }); Value Q6_69500 = ({ const Value t149697[] = {K_69496, get(T5_69498, NM(122), SITE(101374)), get(T5_69498, NM(8), SITE(101375)), get(T5_69498, NM(270), SITE(101376)), get(T5_69498, NM(49), SITE(101377))}; call(G.pen4_2184, undefined, t149697, uint32_t(5)); }); Value log_69501 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t149698 = P16_69499; ({ const Value t149699[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_69501}; invoke(t149698, NM(84), SITE(101378), t149699, uint32_t(5)); }); });
(void)({ const Value t149700 = P16_69499; ({ const Value t149701[] = {({ const Value t149702 = global(NM(181), SITE(101379)); ({ const Value t149703[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11175, "", 2, {}, 2))}; invoke(t149702, NM(139), SITE(101380), t149703, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t149700, NM(281), SITE(101381), t149701, uint32_t(3)); }); });
(void)({ const Value t149704 = P16_69499; ({ const Value t149705[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t149704, NM(84), SITE(101382), t149705, uint32_t(5)); }); });
(void)({ const Value t149706 = P16_69499; ({ const Value t149707[] = {({ Value t149708 = listed({TX(6969), TX(7923), TX(7924)}); element(t149708, Jmod(num(get(i_69497, NM(144), SITE(101383))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t149706, NM(39), SITE(101384), t149707, uint32_t(5)); }); });
(void)({ const Value t149709 = P16_69499; ({ const Value t149710[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_69497, NM(144), SITE(101385)), made(SHAPE(455), {Value(1.0)})}; invoke(t149709, NM(289), SITE(101386), t149710, uint32_t(10)); }); });
(void)({ const Value t149711 = P16_69499; ({ const Value t149712[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_69497, NM(144), SITE(101387)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t149711, NM(289), SITE(101388), t149712, uint32_t(10)); }); });
(void)({ const Value t149713 = P16_69499; ({ const Value t149714[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t149713, NM(84), SITE(101389), t149714, uint32_t(5)); }); });
(void)({ const Value t149715 = P16_69499; ({ const Value t149716[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t149715, NM(280), SITE(101390), t149716, uint32_t(2)); }); });
(void)({ const Value t149717 = P16_69499; ({ const Value t149718[] = {({ const Value t149719 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t149720[] = {Value(function(w11176, "", 1, {}, 2))}; invoke(t149719, NM(16), SITE(101391), t149720, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P16_69499, NM(270), SITE(101392))))))}; invoke(t149717, NM(281), SITE(101393), t149718, uint32_t(3)); }); });
(void)({ const Value t149721 = P16_69499; ({ const Value t149722[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t149721, NM(281), SITE(101394), t149722, uint32_t(3)); }); });
if (less(get(get(K_69496, NM(158), SITE(101395)), NM(141), SITE(101396)), Value(0.2), 0)) {
{ double e_69505 = 0.0;
for (; (e_69505 < 4.0); (e_69505 = (e_69505 + 1.0))) {
{
double a2_69506 = ((-11.6) + (e_69505 * 2.5));
(void)({ const Value t149724 = P16_69499; ({ const Value t149725[] = {Value(a2_69506), Value(0.3), Value(1.8), Value(0.9), ({ Value t149726 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t149726, e_69505); })}; invoke(t149724, NM(84), SITE(101397), t149725, uint32_t(5)); }); });
(void)({ const Value t149727 = P16_69499; ({ const Value t149728[] = {Value(a2_69506), Value(0.65), Value(1.8), Value(0.2), ({ Value t149729 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t149729, e_69505); }), Value(false)}; invoke(t149727, NM(84), SITE(101398), t149728, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t149730 = P16_69499; ({ const Value t149731[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P16_69499, NM(274), SITE(101399)), Value(1.8)}; invoke(t149730, NM(281), SITE(101400), t149731, uint32_t(3)); }); });
(void)({ const Value t149732 = P16_69499; ({ const Value t149733[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t149732, NM(280), SITE(101401), t149733, uint32_t(2)); }); });
(void)({ const Value t149734[] = {K_69496, Q6_69500, TX(7925), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2181, NM(1045), SITE(101402)), ({ const Value t149735[] = {K_69496, get(i_69497, NM(144), SITE(101403))}; call(G.flick_2188, undefined, t149735, uint32_t(2)); })}; call(G.neonText_2187, undefined, t149734, uint32_t(8)); });
(void)({ const Value t149736 = P16_69499; ({ const Value t149737[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t149736, NM(280), SITE(101404), t149737, uint32_t(2)); }); });
(void)({ const Value t149738 = P16_69499; ({ const Value t149739[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t149738, NM(281), SITE(101405), t149739, uint32_t(3)); }); });
(void)({ const Value t149740[] = {K_69496, i_69497, Value((num(get(i_69497, NM(146), SITE(101406))) - 1.0)), listed({listed({Value((-22.0)), TX(2150), element(G.PAINT_2346, 4.0)}), listed({Value(9.0), TX(656), TX(7926), Value(1.0), Value(7.0)})})}; call(G.cars2_2343, undefined, t149740, uint32_t(4)); });
(void)({ const Value t149741[] = {K_69496, i_69497, Value((num(get(i_69497, NM(146), SITE(101407))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1360), {Value(2.0), TX(7583), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(235), {Value(1.0), TX(966)})})})}; call(G.people3_2342, undefined, t149741, uint32_t(4)); });
return undefined;
}
// stripmall 69991
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_69598 = c[0]; Value i_69599 = c[1]; Value T5_69600 = c[2]; 
Value P16_69601 = ({ const Value t149989[] = {K_69598, T5_69600}; call(G.kit3_2336, undefined, t149989, uint32_t(2)); }); Value Q6_69602 = ({ const Value t149990[] = {K_69598, get(T5_69600, NM(122), SITE(101559)), get(T5_69600, NM(8), SITE(101560)), get(T5_69600, NM(270), SITE(101561)), get(T5_69600, NM(49), SITE(101562))}; call(G.pen4_2184, undefined, t149990, uint32_t(5)); }); Value W9_69603 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_69604 = listed({TX(7927), TX(7928), TX(7929), TX(2053), TX(7930), TX(7931), TX(7212), TX(7932), TX(7933), TX(7934)});
(void)({ const Value t149991 = P16_69601; ({ const Value t149992[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_69603}; invoke(t149991, NM(84), SITE(101563), t149992, uint32_t(5)); }); });
(void)({ const Value t149993 = P16_69601; ({ const Value t149994[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t149993, NM(280), SITE(101564), t149994, uint32_t(2)); }); });
(void)({ const Value t149995 = P16_69601; ({ const Value t149996[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_69603}; invoke(t149995, NM(280), SITE(101565), t149996, uint32_t(2)); }); });
{ double e_69605 = 0.0;
for (; (e_69605 < 6.0); (e_69605 = (e_69605 + 1.0))) {
{
double a2_69606 = ((-23.4) + (e_69605 * 8.0)); Value w_69607 = element(n3_69604, Jmod(num(({ Value t149998 = get(i_69599, NM(144), SITE(101566)); add(t149998, Value((e_69605 * 3.0))); })), 10.0));
(void)({ const Value t149999 = P16_69601; ({ const Value t150000[] = {Value(a2_69606), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t150001 = get(i_69599, NM(144), SITE(101567)); add(t150001, Value(e_69605)); }), made(SHAPE(460), {Value(0.85)})}; invoke(t149999, NM(289), SITE(101568), t150000, uint32_t(10)); }); });
(void)({ const Value t150002 = P16_69601; ({ const Value t150003[] = {Value((a2_69606 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t150002, NM(84), SITE(101569), t150003, uint32_t(5)); }); });
(void)({ const Value t150004[] = {K_69598, Q6_69602, w_69607, Value((a2_69606 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_69607, SITE(101570)))))), ({ Value t150006 = listed({get(G.NEON2_2181, NM(24), SITE(101571)), get(G.NEON2_2181, NM(1576), SITE(101572)), get(G.NEON2_2181, NM(1045), SITE(101573)), get(G.NEON2_2181, NM(960), SITE(101574)), get(G.NEON2_2181, NM(72), SITE(101575)), get(G.NEON2_2181, NM(363), SITE(101576))}); element(t150006, Jmod(num(({ double t150005 = e_69605; add(Value(t150005), get(i_69599, NM(144), SITE(101577))); })), 6.0)); })}; call(G.neonText_2187, undefined, t150004, uint32_t(7)); });
}
} }
(void)({ const Value t150007[] = {P16_69601, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2062, undefined, t150007, uint32_t(5)); });
(void)({ const Value t150008[] = {P16_69601, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2062, undefined, t150008, uint32_t(5)); });
(void)({ const Value t150009[] = {K_69598, i_69599, Value((num(get(i_69599, NM(146), SITE(101578))) - 1.0)), listed({listed({Value((-20.0)), TX(2148), ({ Value t150010 = G.PAINT_2346; element(t150010, Jmod(num(get(i_69599, NM(144), SITE(101579))), 7.0)); })}), listed({Value((-13.0)), TX(2055), ({ Value t150011 = G.PAINT_2346; element(t150011, Jmod(num(add(get(i_69599, NM(144), SITE(101580)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1631), ({ Value t150012 = G.PAINT_2346; element(t150012, Jmod(num(add(get(i_69599, NM(144), SITE(101581)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2149), ({ Value t150013 = G.PAINT_2346; element(t150013, Jmod(num(add(get(i_69599, NM(144), SITE(101582)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(1295), TX(7935)})})}; call(G.cars2_2343, undefined, t150009, uint32_t(4)); });
(void)({ const Value t150014[] = {K_69598, i_69599, Value((num(get(i_69599, NM(146), SITE(101583))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(257), {TX(966), Value(1.0)})}), listed({Value(10.0), made(SHAPE(235), {Value((-1.0)), TX(671)})})})}; call(G.people3_2342, undefined, t150014, uint32_t(4)); });
return undefined;
}
// oldlodge 70361
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_69783 = c[0]; Value i_69784 = c[1]; Value T5_69785 = c[2]; 
Value o_69786 = ({ const Value t150622[] = {K_69783, i_69784, T5_69785, Value(18.0)}; call(G.across_2058, undefined, t150622, uint32_t(4)); });
if (!truthy(o_69786)) {
return undefined;
}
Value P16_69787 = ({ const Value t150623[] = {K_69783, get(o_69786, NM(566), SITE(101984)), made(SHAPE(1333), {Value(Jmax(1.0, (0.9 / num(get(get(o_69786, NM(566), SITE(101985)), NM(270), SITE(101986)))))), Value((less(({ const Value t150624 = T5_69785; ({ const Value t150625[] = {Value(1.0)}; invoke(t150624, NM(165), SITE(101987), t150625, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150623, uint32_t(3)); }); Value wood4_69788 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t150626(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t150626.next();) { const Value t150627 = listOf(t150626.now()); Value a2_69789 = element(t150627, 0.0); Value w_69790 = element(t150627, 1.0); Value h4_69791 = element(t150627, 2.0);
{
(void)({ const Value t150628 = P16_69787; ({ const Value t150629[] = {a2_69789, Value((-1.0)), w_69790, h4_69791, Value(8.0), wood4_69788, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t150628, NM(105), SITE(101988), t150629, uint32_t(9)); }); });
(void)({ const Value t150630 = P16_69787; ({ const Value t150631[] = {add(a2_69789, Value(2.0)), Value(1.4), Value(double(i32((num(w_69790) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_69784, NM(144), SITE(101989)), a2_69789)}; invoke(t150630, NM(289), SITE(101990), t150631, uint32_t(9)); }); });
}
}
for (Walk t150632(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t150632.next();) { Value a2_69792 = t150632.now();
{
(void)({ const Value t150633 = P16_69787; ({ const Value t150634[] = {a2_69792, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t150633, NM(84), SITE(101991), t150634, uint32_t(5)); }); });
if (less(get(get(K_69783, NM(158), SITE(101992)), NM(142), SITE(101993)), Value(8.0), 0)) {
(void)({ const Value t150635 = P16_69787; ({ const Value t150636[] = {add(a2_69792, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t150635, NM(295), SITE(101994), t150636, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150637 = P16_69787; ({ const Value t150638[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t150637, NM(84), SITE(101995), t150638, uint32_t(5)); }); });
{ double e_69793 = 0.0;
for (; (e_69793 < 9.0); (e_69793 = (e_69793 + 1.0))) {
(void)({ const Value t150640 = P16_69787; ({ const Value t150641[] = {Value(((-66.0) + (e_69793 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t150642[] = {get(i_69784, NM(144), SITE(101996)), Value(e_69793)}; call(G.hash_260, undefined, t150642, uint32_t(2)); }))))), TX(137), Value(e_69793)}; invoke(t150640, NM(296), SITE(101997), t150641, uint32_t(5)); }); });
} }
(void)({ const Value t150643 = P16_69787; ({ const Value t150644[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150643, NM(84), SITE(101998), t150644, uint32_t(5)); }); });
(void)({ const Value t150645[] = {K_69783, P16_69787, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_490, undefined, t150645, uint32_t(6)); });
return undefined;
}
// y 70589
double f11240(double u_69934) { 
return ((-40.0) + (250.0 * u_69934));
}
// function 71804
Value w11384(const Call& c) { (void)c;   const Value K_70711 = c.fn->held_()[0]; const Value q2_70712 = c.fn->held_()[1];  Value X_70717 = c[0]; 
return ({ const Value t152963 = get(K_70711, NM(79), SITE(103418)); ({ const Value t152964[] = {X_70717, get(q2_70712, NM(146), SITE(103419))}; invoke(t152963, NM(54), SITE(103420), t152964, uint32_t(2)); }); });
}
// function 72645
Value w11468(const Call& c) { (void)c;   const Value K_71255 = c.fn->held_()[0]; const Value i_71256 = c.fn->held_()[1];  Value X_71267 = c[0]; 
return Value((num(({ const Value t154454 = get(K_71255, NM(79), SITE(104330)); ({ const Value t154455[] = {X_71267, get(i_71256, NM(146), SITE(104331))}; invoke(t154454, NM(54), SITE(104332), t154455, uint32_t(2)); }); })) - 2.4));
}
// dryDay 73072
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value e_71399 = c[0]; 
return ({ const Value t154795 = ({ const Value t154794[] = {e_71399}; call(G.day9_2398, undefined, t154794, uint32_t(1)); }); !truthy(t154795) ? t154795 : Value(less(get(get(e_71399, NM(158), SITE(104571)), NM(141), SITE(104572)), Value(0.1), 0)); });
}
// karoobush 73649
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71634 = c[0]; 
Value L3_71635 = Value(array()); Value W9_71636 = Value(array()); double n3_71637 = 5.0;
{ double i_71638 = 0.0;
for (; (i_71638 < n3_71637); (i_71638 = (i_71638 + 1.0))) {
{
double u_71639 = ((((i_71638 + 0.5) / n3_71637) * 2.0) - 1.0);
(void)({ const Value t155068 = W9_71636; ({ const Value t155069[] = {({ const Value t155070[] = {Value(0.0), Value(0.0), Value((u_71639 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2413, undefined, t155070, uint32_t(6)); })}; invoke(t155068, NM(2), SITE(104632), t155069, uint32_t(1)); }); });
(void)({ const Value t155071 = L3_71635; ({ const Value t155072[] = {({ const Value t155073[] = {Value(({ double t155074 = (num(s2_71634) * 5.0); (t155074 + i_71638); })), Value((u_71639 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_71639 * u_71639)))) + (0.1 * num(({ const Value t155075[] = {s2_71634, Value(i_71638)}; call(G.hash_260, undefined, t155075, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t155076[] = {s2_71634, Value(i_71638), Value(2.0)}; call(G.hash_260, undefined, t155076, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t155077[] = {s2_71634, Value(i_71638), Value(3.0)}; call(G.hash_260, undefined, t155077, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2414, undefined, t155073, uint32_t(7)); })}; invoke(t155071, NM(2), SITE(104633), t155072, uint32_t(1)); }); });
}
} }
return ({ const Value t155078[] = {({ const Value t155079[] = {L3_71635, W9_71636}; call(G.many2_2412, undefined, t155079, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2416, undefined, t155078, uint32_t(2)); });
}
// table6 74018
Value w11593(const Call& c) { (void)c;     Value K_71801 = c[0]; Value P16_71802 = c[1]; Value T5_71803 = c[2]; Value x_71804 = c[3]; Value w_71805 = c[4]; Value wood4_71806 = c[5]; 
(void)({ const Value t155302 = P16_71802; ({ const Value t155303[] = {Value((num(x_71804) - (num(w_71805) / 2.0))), Value(0.62), w_71805, Value(0.1), wood4_71806}; invoke(t155302, NM(84), SITE(104724), t155303, uint32_t(5)); }); });
(void)({ const Value t155304 = P16_71802; ({ const Value t155305[] = {listed({listed({listed({Value(((num(x_71804) - (num(w_71805) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_71804) - (num(w_71805) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_71804, Value((num(w_71805) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_71804, Value((num(w_71805) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_71806, Value(Jmax(1.2, (0.08 * num(get(P16_71802, NM(270), SITE(104725))))))}; invoke(t155304, NM(281), SITE(104726), t155305, uint32_t(3)); }); });
return undefined;
}
// function 74301
Value w11658(const Call& c) { (void)c;   const Value K_72076 = c.fn->held_()[0]; const Value q2_72077 = c.fn->held_()[1];   
(void)({ const Value t155901 = K_72076; ({ const Value t155902[] = {add(get(q2_72077, NM(78), SITE(105097)), Value(13.0)), Value((num(get(q2_72077, NM(146), SITE(105098))) - 1.0)), ({ Obj* t155903 = object(5); copyInto(t155903, ({ const Value t155904 = K_72076; ({ const Value t155905[] = {get(q2_72077, NM(148), SITE(105099))}; invoke(t155904, NM(384), SITE(105100), t155905, uint32_t(1)); }); })); t155903->put(NM(58), TX(1283)); t155903->put(NM(113), Value(2.0)); t155903->put(NM(114), TX(2073)); t155903->put(NM(152), Value((-1.0))); Value{t155903}; })}; invoke(t155901, NM(164), SITE(105101), t155902, uint32_t(3)); }); });
return undefined;
}
// curve 76588
Value w11899(const Call& c) { (void)c;   const Value c2_73180 = c.fn->held_()[0]; const Value X_73181 = c.fn->held_()[1]; const Value Y_73182 = c.fn->held_()[2]; const Value ink2_73178 = c.fn->held_()[3]; const Value x_73175 = c.fn->held_()[4]; const Value m3_73177 = c.fn->held_()[5]; const Value dir_73179 = c.fn->held_()[6]; const Value y_73176 = c.fn->held_()[7];  Value l_73195 = c[0]; Value f3_73196 = c[1]; Value t159403 = c[2]; if (t159403.undef()) t159403 = Value(true); Value s2_73197 = t159403; 
(void)({ const Value t159404 = c2_73180; invoke(t159404, NM(186), SITE(107380), nullptr, uint32_t(0)); });
(void)({ const Value t159405 = c2_73180; ({ const Value t159406[] = {f11895(element(element(l_73195, 0.0), 0.0), x_73175, m3_73177, dir_73179), Value(f11896(element(element(l_73195, 0.0), 1.0), y_73176, m3_73177))}; invoke(t159405, NM(193), SITE(107381), t159406, uint32_t(2)); }); });
{ double i_73198 = 1.0;
for (; ({ double t159408 = i_73198; less(Value(t159408), lengthOf(l_73195, SITE(107382)), 0); }); (i_73198 = (i_73198 + 1.0))) {
{
Value q2_73199 = element(l_73195, i_73198);
if (less(lengthOf(q2_73199, SITE(107383)), Value(2.0), 1)) { (void)({ const Value t159409 = c2_73180; ({ const Value t159410[] = {f11895(element(q2_73199, 0.0), x_73175, m3_73177, dir_73179), Value(f11896(element(q2_73199, 1.0), y_73176, m3_73177)), f11895(element(q2_73199, 2.0), x_73175, m3_73177, dir_73179), Value(f11896(element(q2_73199, 3.0), y_73176, m3_73177))}; invoke(t159409, NM(248), SITE(107384), t159410, uint32_t(4)); }); });
 } else { (void)({ const Value t159411 = c2_73180; ({ const Value t159412[] = {f11895(element(q2_73199, 0.0), x_73175, m3_73177, dir_73179), Value(f11896(element(q2_73199, 1.0), y_73176, m3_73177))}; invoke(t159411, NM(192), SITE(107385), t159412, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_73196)) {
{
(void)({ const Value t159413 = c2_73180; invoke(t159413, NM(191), SITE(107386), nullptr, uint32_t(0)); });
(void)({ const Value t159414 = f3_73196; set(c2_73180, NM(27), t159414, SITE(107387)); t159414; });
(void)({ const Value t159415 = c2_73180; invoke(t159415, NM(188), SITE(107388), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73197)) {
{
(void)({ const Value t159416 = (equal(s2_73197, Value(true)) ? ink2_73178 : s2_73197); set(c2_73180, NM(185), t159416, SITE(107389)); t159416; });
(void)({ const Value t159417 = c2_73180; invoke(t159417, NM(190), SITE(107390), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorOf 77569
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73544 = c[0]; Value x_73545 = c[1]; Value y_73546 = c[2]; Value w_73547 = c[3]; Value h4_73548 = c[4]; Value t160004 = c[5]; if (t160004.undef()) t160004 = Value(0.3); Value a2_73549 = t160004; 
const Value t160005 = K_73544; needObject(t160005); Value c2_73550 = get(t160005, NM(167), SITE(107664)); double r_73551 = (num(w_73547) / 2.0);
(void)(h4_73548 = Value(Jmax(1.0, num(h4_73548))));
(void)({ const Value t160010 = ({ const Value t160006 = K_73544; ({ const Value t160007[] = {({ const Value t160008 = K_73544; ({ const Value t160009[] = {get(get(K_73544, NM(198), SITE(107665)), NM(79), SITE(107666)), G.BLACK11_2524, Value(0.2)}; invoke(t160008, NM(269), SITE(107667), t160009, uint32_t(3)); }); }), a2_73549}; invoke(t160006, NM(268), SITE(107668), t160007, uint32_t(2)); }); }); set(c2_73550, NM(27), t160010, SITE(107669)); t160010; });
(void)({ const Value t160011 = c2_73550; invoke(t160011, NM(186), SITE(107670), nullptr, uint32_t(0)); });
(void)({ const Value t160012 = c2_73550; ({ const Value t160013[] = {Value((num(x_73545) - r_73551)), y_73546}; invoke(t160012, NM(193), SITE(107671), t160013, uint32_t(2)); }); });
(void)({ const Value t160014 = c2_73550; ({ const Value t160015[] = {Value((num(x_73545) - (r_73551 * 0.94))), add(y_73546, Value((num(h4_73548) * 0.9))), Value((num(x_73545) - (r_73551 * 0.62))), add(y_73546, h4_73548)}; invoke(t160014, NM(248), SITE(107672), t160015, uint32_t(4)); }); });
(void)({ const Value t160016 = c2_73550; ({ const Value t160017[] = {add(x_73545, Value((r_73551 * 0.62))), add(y_73546, h4_73548)}; invoke(t160016, NM(192), SITE(107673), t160017, uint32_t(2)); }); });
(void)({ const Value t160018 = c2_73550; ({ const Value t160019[] = {add(x_73545, Value((r_73551 * 0.94))), add(y_73546, Value((num(h4_73548) * 0.9))), add(x_73545, Value(r_73551)), y_73546}; invoke(t160018, NM(248), SITE(107674), t160019, uint32_t(4)); }); });
(void)({ const Value t160020 = c2_73550; invoke(t160020, NM(191), SITE(107675), nullptr, uint32_t(0)); });
(void)({ const Value t160021 = c2_73550; invoke(t160021, NM(188), SITE(107676), nullptr, uint32_t(0)); });
return undefined;
}
// pagoda 77643
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K_73612 = c[0]; Value i_73613 = c[1]; Value T5_73614 = c[2]; 
const Value t160167 = T5_73614; needObject(t160167); Value r_73615 = get(t160167, NM(165), SITE(107771)); double n3_73616 = (less(({ const Value t160168[] = {Value(1.0)}; call(r_73615, undefined, t160168, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_73617 = ({ Value t160170 = get(T5_73614, NM(270), SITE(107772)); (num(t160170) * (1.0 + (0.4 * num(({ const Value t160169[] = {Value(2.0)}; call(r_73615, undefined, t160169, uint32_t(1)); }))))); }); Value P16_73618 = ({ const Value t160171[] = {K_73612, get(T5_73614, NM(122), SITE(107773)), add(get(T5_73614, NM(8), SITE(107774)), Value(1.0)), Value(m3_73617), get(T5_73614, NM(49), SITE(107775))}; call(G.pen5_2532, undefined, t160171, uint32_t(5)); }); Value wall5_73619 = ({ const Value t160172 = T5_73614; ({ const Value t160173[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t160172, NM(275), SITE(107776), t160173, uint32_t(1)); }); }); Value roof5_73620 = ({ const Value t160174 = T5_73614; ({ const Value t160175[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t160174, NM(275), SITE(107777), t160175, uint32_t(1)); }); }); Value red_73621 = ({ const Value t160176 = T5_73614; ({ const Value t160177[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t160176, NM(275), SITE(107778), t160177, uint32_t(1)); }); }); const Value t160178 = K_73612; needObject(t160178); Value c2_73622 = get(t160178, NM(167), SITE(107779));
(void)({ const double t160179 = 0.9; set(c2_73622, NM(189), Value(t160179), SITE(107780)); t160179; });
(void)({ const Value t160180 = P16_73618; ({ const Value t160181[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t160182 = T5_73614; ({ const Value t160183[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t160182, NM(275), SITE(107781), t160183, uint32_t(1)); }); })}; invoke(t160180, NM(84), SITE(107782), t160181, uint32_t(5)); }); });
for (Walk t160184(listed({Value((-1.0)), Value(1.0)})); t160184.next();) { Value d_73625 = t160184.now();
{
(void)({ const Value t160185 = P16_73618; ({ const Value t160186[] = {Value(((num(d_73625) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall5_73619}; invoke(t160185, NM(84), SITE(107783), t160186, uint32_t(5)); }); });
(void)({ const Value t160187 = P16_73618; ({ const Value t160188[] = {listed({listed({Value(((num(d_73625) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_73625) * 15.0) - 5.0)), Value(3.1), Value(((num(d_73625) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_73625) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_73625) * 15.0) + 5.0)), Value(3.1), Value(((num(d_73625) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_73625) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_73625) * 15.0) - 5.4)), Value(2.7)})}), roof5_73620}; invoke(t160187, NM(518), SITE(107784), t160188, uint32_t(2)); }); });
}
}
Box* y_73623 = box(Value(1.2)); Box* w_73624 = box(Value(5.4));
{ double e_73626 = 0.0;
for (; (e_73626 < n3_73616); (e_73626 = (e_73626 + 1.0))) {
{
double h4_73627 = (3.0 - (e_73626 * 0.16));
(void)({ const Value t160190 = P16_73618; ({ const Value t160191[] = {Value((-num(w_73624->v))), y_73623->v, Value((num(w_73624->v) * 2.0)), Value(h4_73627), wall5_73619}; invoke(t160190, NM(84), SITE(107785), t160191, uint32_t(5)); }); });
(void)({ const Value t160192 = P16_73618; ({ const Value t160193[] = {Value(((-num(w_73624->v)) * 0.32)), add(y_73623->v, Value(0.2)), Value((num(w_73624->v) * 0.64)), Value((h4_73627 * 0.72)), ({ const Value t160194[] = {K_73612, ({ const Value t160195[] = {Value((20.0 + e_73626))}; call(r_73615, undefined, t160195, uint32_t(1)); }), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t160194, uint32_t(3)); })}; invoke(t160192, NM(84), SITE(107786), t160193, uint32_t(5)); }); });
if ((m3_73617 > 2.0)) {
(void)({ const Value t160196 = P16_73618; ({ const Value t160197[] = {({ const Value t160198 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t160199[] = {Value(function(w11978, "", 1, {Value(reinterpret_cast<uint64_t>(w_73624), 0), Value(reinterpret_cast<uint64_t>(y_73623), 0), Value(h4_73627)}, 2))}; invoke(t160198, NM(16), SITE(107787), t160199, uint32_t(1)); }); }), red_73621, Value(Jmax(1.0, (0.2 * m3_73617)))}; invoke(t160196, NM(281), SITE(107788), t160197, uint32_t(3)); }); });
}
(void)({ const Value t160200 = P16_73618; ({ const Value t160201[] = {listed({listed({Value(((-num(w_73624->v)) - 2.2)), add(add(y_73623->v, Value(h4_73627)), Value(0.9))}), listed({Value(((-num(w_73624->v)) - 0.6)), add(add(y_73623->v, Value(h4_73627)), Value(0.1)), Value(((-num(w_73624->v)) + 0.5)), add(add(y_73623->v, Value(h4_73627)), Value(1.5))}), listed({Value((num(w_73624->v) - 0.5)), add(add(y_73623->v, Value(h4_73627)), Value(1.5))}), listed({add(w_73624->v, Value(0.6)), add(add(y_73623->v, Value(h4_73627)), Value(0.1)), add(w_73624->v, Value(2.2)), add(add(y_73623->v, Value(h4_73627)), Value(0.9))}), listed({add(w_73624->v, Value(0.8)), Value((num(add(y_73623->v, Value(h4_73627))) - 0.3))}), listed({Value(((-num(w_73624->v)) - 0.8)), Value((num(add(y_73623->v, Value(h4_73627))) - 0.3))})}), roof5_73620}; invoke(t160200, NM(518), SITE(107789), t160201, uint32_t(2)); }); });
(void)(y_73623->v = add(y_73623->v, Value((h4_73627 + 1.3))));
(void)(w_73624->v = Value((num(w_73624->v) * 0.84)));
}
} }
(void)({ const Value t160202 = P16_73618; ({ const Value t160203[] = {listed({listed({listed({Value(0.0), y_73623->v}), listed({Value(0.0), add(y_73623->v, Value(4.0))})})}), ({ const Value t160204 = T5_73614; ({ const Value t160205[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t160204, NM(275), SITE(107790), t160205, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_73617)))}; invoke(t160202, NM(281), SITE(107791), t160203, uint32_t(3)); }); });
(void)({ const Value t160206 = P16_73618; ({ const Value t160207[] = {Value(0.0), add(y_73623->v, Value(1.4)), Value(0.5), ({ const Value t160208 = T5_73614; ({ const Value t160209[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t160208, NM(275), SITE(107792), t160209, uint32_t(1)); }); })}; invoke(t160206, NM(267), SITE(107793), t160207, uint32_t(4)); }); });
if (less(get(get(K_73612, NM(198), SITE(107794)), NM(230), SITE(107795)), Value(0.01), 1)) {
{
(void)({ const Value t160210[] = {K_73612, ({ const Value t160211 = P16_73618; ({ const Value t160212[] = {Value(0.0)}; invoke(t160211, NM(122), SITE(107796), t160212, uint32_t(1)); }); }), ({ const Value t160213 = P16_73618; ({ const Value t160214[] = {Value((num(y_73623->v) * 0.5))}; invoke(t160213, NM(276), SITE(107797), t160214, uint32_t(1)); }); }), Value(((num(y_73623->v) * 0.6) * m3_73617)), G.WARM14_2523, Value((0.14 * num(get(get(K_73612, NM(198), SITE(107798)), NM(230), SITE(107799)))))}; call(G.glow3_2533, undefined, t160210, uint32_t(6)); });
}
}
return undefined;
}
// H6 78548
Value f12043(Value X_74285, Value K_74275) { 
return ({ const Value t162344 = get(K_74275, NM(157), SITE(109215)); ({ const Value t162345[] = {X_74285}; invoke(t162344, NM(42), SITE(109216), t162345, uint32_t(1)); }); });
}
// function 80375
Value w12147(const Call& c) { (void)c;     Value e_75035 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_75035) * 0.64))), Value((num(e_75035) * 0.48))}), listed({Value((-19.6)), Value((num(e_75035) * 0.48))})});
}
// wonderhouse 82043
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value K_75993 = c[0]; Value i_75994 = c[1]; Value T5_75995 = c[2]; 
Value P16_75996 = ({ const Value t167190[] = {K_75993, i_75994, T5_75995}; call(G.PT2_2647, undefined, t167190, uint32_t(3)); }); Value w_75997 = ({ const Value t167191 = T5_75995; ({ const Value t167192[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t167191, NM(275), SITE(112138), t167192, uint32_t(1)); }); }); Value g_75998 = ({ const Value t167193 = T5_75995; ({ const Value t167194[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t167193, NM(275), SITE(112139), t167194, uint32_t(1)); }); }); const Value t167195 = T5_75995; needObject(t167195); Value r_75999 = get(t167195, NM(165), SITE(112140));
(void)({ const Value t167196 = P16_75996; ({ const Value t167197[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t167198 = T5_75995; ({ const Value t167199[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t167198, NM(275), SITE(112141), t167199, uint32_t(1)); }); })}; invoke(t167196, NM(84), SITE(112142), t167197, uint32_t(5)); }); });
{ Box* f3_76001 = box(Value(0.0));
for (bool t167200 = false;; t167200 = true) { if (t167200) { f3_76001 = box(f3_76001->v); (f3_76001->v = Value((num(f3_76001->v) + 1.0)));
 } if (!less(f3_76001->v, Value(3.0), 0)) break;
{
(void)({ const Value t167201[] = {K_75993, P16_75996, Value((-14.6)), Value(29.2), Value(((num(f3_76001->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_75999, Value((10.0 + (num(f3_76001->v) * 9.0))), ({ const Value t167202 = T5_75995; ({ const Value t167203[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t167202, NM(275), SITE(112143), t167203, uint32_t(1)); }); }), Value(equal(f3_76001->v, Value(0.0)))}; call(G.wins_2665, undefined, t167201, uint32_t(11)); });
(void)({ const Value t167204 = P16_75996; ({ const Value t167205[] = {Value((-17.4)), Value(((num(f3_76001->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_75997}; invoke(t167204, NM(84), SITE(112144), t167205, uint32_t(5)); }); });
if (truthy(f3_76001->v)) {
(void)({ const Value t167206 = P16_75996; ({ const Value t167207[] = {({ Arr* t167208 = array(2); t167208->push(listed({listed({Value((-17.2)), Value(((num(f3_76001->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_76001->v) * 5.0) + 1.0))})})); spread(t167208, ({ const Value t167209 = global(NM(181), SITE(112145)); ({ const Value t167210[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12274, "", 2, {Value(reinterpret_cast<uint64_t>(f3_76001), 0)}, 2))}; invoke(t167209, NM(139), SITE(112146), t167210, uint32_t(2)); }); })); Value{t167208}; }), w_75997, Value(0.8)}; invoke(t167206, NM(281), SITE(112147), t167207, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t167211 = P16_75996; ({ const Value t167212[] = {({ const Value t167213 = global(NM(181), SITE(112148)); ({ const Value t167214[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12275, "", 2, {}, 2))}; invoke(t167213, NM(139), SITE(112149), t167214, uint32_t(2)); }); }), w_75997, Value(Jmax(1.3, (0.3 * num(get(T5_75995, NM(270), SITE(112150))))))}; invoke(t167211, NM(281), SITE(112151), t167212, uint32_t(3)); }); });
(void)({ const Value t167215 = P16_75996; ({ const Value t167216[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t167217 = T5_75995; ({ const Value t167218[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t167217, NM(275), SITE(112152), t167218, uint32_t(1)); }); })}; invoke(t167215, NM(280), SITE(112153), t167216, uint32_t(2)); }); });
(void)({ const Value t167219 = P16_75996; ({ const Value t167220[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_75997}; invoke(t167219, NM(84), SITE(112154), t167220, uint32_t(5)); }); });
(void)({ const Value t167221 = P16_75996; ({ const Value t167222[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_75998}; invoke(t167221, NM(84), SITE(112155), t167222, uint32_t(5)); }); });
(void)({ const Value t167223 = P16_75996; ({ const Value t167224[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t167225 = T5_75995; ({ const Value t167226[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t167225, NM(275), SITE(112156), t167226, uint32_t(1)); }); })}; invoke(t167223, NM(267), SITE(112157), t167224, uint32_t(4)); }); });
double h4_76000 = Jmod(num(get(get(K_75993, NM(159), SITE(112158)), NM(160), SITE(112159))), 12.0);
(void)({ const Value t167227 = P16_75996; ({ const Value t167228[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_76000 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_76000 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_76000, 1.0) * G.TAU42_2640)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_76000, 1.0) * G.TAU42_2640)) * 0.9)))})})}), get(T5_75995, NM(49), SITE(112160)), Value(1.0)}; invoke(t167227, NM(281), SITE(112161), t167228, uint32_t(3)); }); });
(void)({ const Value t167229 = P16_75996; ({ const Value t167230[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_75998}; invoke(t167229, NM(280), SITE(112162), t167230, uint32_t(2)); }); });
if (less(get(get(K_75993, NM(198), SITE(112163)), NM(230), SITE(112164)), Value(0.01), 1)) {
(void)({ const Value t167231[] = {K_75993, P16_75996, ({ const Value t167232 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t167233[] = {Value(function(w12276, "", 1, {}, 2))}; invoke(t167232, NM(16), SITE(112165), t167233, uint32_t(1)); }); }), G.WARM16_2642, Value(1.0), Value(3.4)}; call(G.lampRow_2588, undefined, t167231, uint32_t(6)); });
}
return undefined;
}
// function 82124
Value w12282(const Call& c) { (void)c;     Value a2_76050 = c[0]; 
return listed({listed({a2_76050, Value(0.0)}), listed({a2_76050, Value(2.5)})});
}
// hills2 82478
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value X_76351 = c[0]; Value z_76352 = c[1]; Value base10_76353 = c[2]; Value k_76354 = c[3]; Value sd_76355 = c[4]; 
Value n3_76356 = ({ const Value t168095[] = {sd_76355, k_76354, X_76351, z_76352}; call(G.roll2_2689, undefined, t168095, uint32_t(4)); }); double off3_76357 = Jmax(0.0, (num(z_76352) - 45.0));
return Value((num(({ Value t168102 = ({ Value t168099 = add(base10_76353, Value(((num(({ const Value t168096[] = {Value(off3_76357), Value(10.0), Value(220.0)}; call(G.ease_259, undefined, t168096, uint32_t(3)); })) * 7.0) * num(n3_76356)))); add(t168099, Value(({ Value t168098 = ({ const Value t168097[] = {z_76352, Value(120.0), Value(1800.0)}; call(G.ease_259, undefined, t168097, uint32_t(3)); }); (num(t168098) * (16.0 + (74.0 * num(add(n3_76356, Value(0.2)))))); }))); }); add(t168102, Value(({ Value t168101 = ({ const Value t168100[] = {z_76352, Value(1500.0), Value(15000.0)}; call(G.ease_259, undefined, t168100, uint32_t(3)); }); (num(t168101) * (120.0 + (330.0 * num(n3_76356)))); }))); })) - 1.2));
}
// dry 82797
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value d_76410 = c[0]; 
return Value(((0.3 * num(({ const Value t168145[] = {d_76410}; call(G.green2_2680, undefined, t168145, uint32_t(1)); }))) - 0.12));
}
// function 83760
Value w12389(const Call& c) { (void)c;   const Value l_76458 = c.fn->held_()[0]; const Value S37_76457 = c.fn->held_()[1];   
return ({ const Value t168195 = l_76458; ({ const Value t168196[] = {Value(function(w12390, "", 2, {S37_76457}, 2))}; invoke(t168195, NM(21), SITE(112746), t168196, uint32_t(1)); }); });
}
// room3 83980
Value w12424(const Call& c) { (void)c;     Value K_76561 = c[0]; Value X_76562 = c[1]; Value w_76563 = c[2]; 
return ({ const Value t168573 = ({ const Value t168569 = K_76561; ({ const Value t168570[] = {X_76562, add(Value(9.0), w_76563)}; invoke(t168569, NM(337), SITE(112969), t168570, uint32_t(2)); }); }); !truthy(t168573) ? t168573 : Value(!truthy(({ const Value t168571 = get(K_76561, NM(224), SITE(112970)); ({ const Value t168572[] = {Value(function(w12425, "", 1, {X_76562, w_76563}, 2))}; invoke(t168571, NM(56), SITE(112971), t168572, uint32_t(1)); }); }))); });
}
// back 84045
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value K_76574 = c[0]; Value z_76575 = c[1]; 
if (!equal(z_76575, Value(95.0))) {
return undefined;
}
(void)({ const Value t168585[] = {K_76574, Value(84.0), Value(6.4), Value(function(w12428, "", 3, {K_76574}, 2))}; call(G.each2_2725, undefined, t168585, uint32_t(4)); });
return undefined;
}
// eve2 84240
Value w12462(const Call& c) { (void)c;     Value e_76713 = c[0]; 
return Value(less(get(e_76713, NM(230), SITE(113178)), Value(0.3), 1));
}
// surfers 86638
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_77682 = c[0]; Value q2_77683 = c[1]; Value T5_77684 = c[2]; 
const Value t171632 = K_77682; needObject(t171632); Value c2_77685 = get(t171632, NM(167), SITE(114703)); Value css12_77686 = get(t171632, NM(268), SITE(114704)); Value L3_77687 = get(t171632, NM(198), SITE(114705));
{ double j_77688 = 0.0;
for (; (j_77688 < 4.0); (j_77688 = (j_77688 + 1.0))) {
{
double z_77689 = ({ Value t171634 = get(q2_77683, NM(146), SITE(114706)); (num(t171634) * (1.0 + (0.09 * j_77688))); }); double m3_77690 = ({ Value t171635 = get(K_77682, NM(208), SITE(114707)); (num(t171635) / num(add(Value(z_77689), get(K_77682, NM(319), SITE(114708))))); }); double t_77691 = Jmod(num(({ double t171638 = (num(get(K_77682, NM(161), SITE(114709))) * 0.06); add(Value(t171638), ({ const Value t171636 = T5_77684; ({ const Value t171637[] = {Value(j_77688)}; invoke(t171636, NM(165), SITE(114710), t171637, uint32_t(1)); }); })); })), 1.0); bool go4_77692 = (t_77691 > 0.6); double u_77693 = ((t_77691 - 0.6) / 0.4); double X_77694 = (({ double t171639 = (num(get(q2_77683, NM(78), SITE(114711))) - 12.0); (t171639 + (j_77688 * 7.0)); }) + (go4_77692 ? (u_77693 * 26.0) : 0.0)); Value x_77695 = ({ const Value t171640 = K_77682; ({ const Value t171641[] = {Value(X_77694), Value(z_77689)}; invoke(t171640, NM(328), SITE(114712), t171641, uint32_t(2)); }); }); double y_77696 = ({ Value t171645 = ({ const Value t171642 = K_77682; ({ const Value t171643[] = {Value(0.0), Value(z_77689)}; invoke(t171642, NM(329), SITE(114713), t171643, uint32_t(2)); }); }); (num(t171645) - (go4_77692 ? ((0.5 * std::sin((M_PI * u_77693))) * m3_77690) : ((0.1 * m3_77690) * std::sin(num(({ Value t171644 = get(K_77682, NM(161), SITE(114714)); add(t171644, Value(j_77688)); })))))); }); Value P16_77697 = ({ const Value t171646[] = {K_77682, x_77695, Value(y_77696), Value(m3_77690), get(T5_77684, NM(274), SITE(114715))}; call(G.pen5_2532, undefined, t171646, uint32_t(5)); });
if (go4_77692) {
{
double a2_77699 = std::sin((M_PI * Jmin(1.0, (u_77693 * 1.1))));
(void)({ const Value t171647 = P16_77697; ({ const Value t171648[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_77699)), Value(1.4), Value((1.1 * a2_77699))}), listed({Value(5.0), Value((0.9 * a2_77699)), Value(9.0), Value((-0.1))})}), ({ const Value t171649[] = {({ const Value t171650 = K_77682; ({ const Value t171651[] = {({ const Value t171652 = K_77682; ({ const Value t171653[] = {get(L3_77687, NM(308), SITE(114716)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_77687, NM(298), SITE(114717)))))}; invoke(t171652, NM(269), SITE(114718), t171653, uint32_t(3)); }); }), G.WHITE16_2766, Value((0.3 * num(get(L3_77687, NM(298), SITE(114719)))))}; invoke(t171650, NM(269), SITE(114720), t171651, uint32_t(3)); }); }), Value((0.8 * a2_77699))}; call(css12_77686, undefined, t171649, uint32_t(2)); }), Value(false)}; invoke(t171647, NM(518), SITE(114721), t171648, uint32_t(3)); }); });
(void)({ const Value t171654 = P16_77697; ({ const Value t171655[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_77699))}), listed({Value(2.0), Value((0.7 * a2_77699))})})}), ({ const Value t171656[] = {G.WHITE16_2766, Value(((0.7 * a2_77699) * (0.3 + (0.7 * num(get(L3_77687, NM(298), SITE(114722)))))))}; call(css12_77686, undefined, t171656, uint32_t(2)); }), Value(1.6)}; invoke(t171654, NM(281), SITE(114723), t171655, uint32_t(3)); }); });
}
}
(void)({ const Value t171657 = P16_77697; ({ const Value t171658[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_77692 ? 0.32 : 0.16))})})}), ({ const Value t171659 = T5_77684; ({ const Value t171660[] = {({ Value t171661 = G.SHADE_2773; element(t171661, Jmod(j_77688, 6.0)); })}; invoke(t171659, NM(188), SITE(114724), t171660, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_77690)))}; invoke(t171657, NM(281), SITE(114725), t171658, uint32_t(3)); }); });
Value skin3_77698 = ({ const Value t171662 = T5_77684; ({ const Value t171663[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t171662, NM(188), SITE(114726), t171663, uint32_t(1)); }); });
if ((go4_77692 && (u_77693 < 0.94))) {
{
(void)({ const Value t171664 = P16_77697; ({ const Value t171665[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_77698, Value(Jmax(1.2, (0.16 * m3_77690)))}; invoke(t171664, NM(281), SITE(114727), t171665, uint32_t(3)); }); });
(void)({ const Value t171666 = P16_77697; ({ const Value t171667[] = {Value(0.1), Value(1.55), Value(0.15), skin3_77698, Value(false)}; invoke(t171666, NM(267), SITE(114728), t171667, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t171668 = P16_77697; ({ const Value t171669[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t171670 = T5_77684; ({ const Value t171671[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t171670, NM(188), SITE(114729), t171671, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_77690)))}; invoke(t171668, NM(281), SITE(114730), t171669, uint32_t(3)); }); });
(void)({ const Value t171672 = P16_77697; ({ const Value t171673[] = {Value(0.03), Value(0.95), Value(0.15), skin3_77698, Value(false)}; invoke(t171672, NM(267), SITE(114731), t171673, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// roosters 87093
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value K_78065 = c[0]; Value q2_78066 = c[1]; Value T5_78067 = c[2]; 
Value f3_78068 = get(T5_78067, NM(188), SITE(115473));
{ double j_78069 = 0.0;
for (; (j_78069 < 5.0); (j_78069 = (j_78069 + 1.0))) {
{
Value X_78070 = ({ Value t172733 = ({ Value t172731 = get(q2_78066, NM(78), SITE(115474)); add(t172731, Value(((num(({ const Value t172729 = T5_78067; ({ const Value t172730[] = {Value(j_78069)}; invoke(t172729, NM(165), SITE(115475), t172730, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t172733, Value((0.4 * std::sin(({ double t172732 = (num(get(K_78065, NM(161), SITE(115476))) * 0.7); (t172732 + (j_78069 * 2.0)); }))))); }); const Value t172735 = listOf(({ const Value t172734[] = {K_78065, X_78070, get(q2_78066, NM(146), SITE(115477))}; call(G.foot4_2579, undefined, t172734, uint32_t(3)); })); Value x_78071 = element(t172735, 0.0); Value y_78072 = element(t172735, 1.0); Value m3_78073 = element(t172735, 2.0); Value P16_78074 = ({ const Value t172736[] = {K_78065, x_78071, y_78072, m3_78073, get(T5_78067, NM(274), SITE(115478)), Value((less(({ const Value t172737 = T5_78067; ({ const Value t172738[] = {Value((10.0 + j_78069))}; invoke(t172737, NM(165), SITE(115479), t172738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t172736, uint32_t(6)); }); double k_78075 = (truthy(j_78069) ? 0.8 : 1.15); double peck_78076 = (truthy(({ const double t172740 = j_78069; !truthy(t172740) ? Value(t172740) : Value((std::sin(({ double t172739 = (num(get(K_78065, NM(161), SITE(115480))) * 2.2); (t172739 + j_78069); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t172741 = P16_78074; ({ const Value t172742[] = {listed({f12686(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_78075), f12686(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_78075)}), ({ const Value t172743[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_78068, undefined, t172743, uint32_t(1)); }), Value(1.0)}; invoke(t172741, NM(281), SITE(115481), t172742, uint32_t(3)); }); });
(void)({ const Value t172744 = P16_78074; ({ const Value t172745[] = {f12686(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_78076))}), listed({Value(0.26), Value((0.54 - peck_78076))}), listed({Value(0.36), Value((0.48 - peck_78076))}), listed({Value(0.28), Value((0.6 - peck_78076))}), listed({Value(0.14), Value((0.62 - peck_78076)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_78075), ({ const Value t172746[] = {(truthy(j_78069) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_78068, undefined, t172746, uint32_t(1)); }), Value(less(m3_78073, Value(5.0), 1))}; invoke(t172744, NM(518), SITE(115482), t172745, uint32_t(3)); }); });
if (!truthy(j_78069)) {
(void)({ const Value t172747 = P16_78074; ({ const Value t172748[] = {f12686(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_78075), ({ const Value t172749[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_78068, undefined, t172749, uint32_t(1)); })}; invoke(t172747, NM(518), SITE(115483), t172748, uint32_t(2)); }); });
}
(void)({ const Value t172750 = P16_78074; ({ const Value t172751[] = {listed({f12686(listed({listed({Value(0.2), Value((0.62 - peck_78076))}), listed({Value(0.28), Value((0.66 - peck_78076))})}), k_78075)}), ({ const Value t172752[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_78068, undefined, t172752, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_78073))))}; invoke(t172750, NM(281), SITE(115484), t172751, uint32_t(3)); }); });
}
} }
return undefined;
}
// dockers 89639
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_79365 = c[0]; Value q2_79366 = c[1]; Value T5_79367 = c[2]; 
Value P16_79368 = ({ const Value t176683[] = {K_79365, T5_79367}; call(G.S0_2883, undefined, t176683, uint32_t(2)); }); Value f3_79369 = get(T5_79367, NM(188), SITE(117624)); double u_79370 = (2.4 * std::sin((num(get(K_79365, NM(161), SITE(117625))) * 0.3)));
(void)({ const Value t176684 = P16_79368; ({ const Value t176685[] = {Value((u_79370 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t176686[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_79369, undefined, t176686, uint32_t(1)); })}; invoke(t176684, NM(84), SITE(117626), t176685, uint32_t(5)); }); });
(void)({ const Value t176687 = P16_79368; ({ const Value t176688[] = {listed({listed({listed({Value((u_79370 - 1.0)), Value(1.2)}), listed({Value((u_79370 - 0.9)), Value(2.2)}), listed({Value((u_79370 + 0.3)), Value(2.2)}), listed({Value((u_79370 + 0.5)), Value(1.2)})})}), ({ const Value t176689[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_79369, undefined, t176689, uint32_t(1)); }), Value(1.4)}; invoke(t176687, NM(281), SITE(117627), t176688, uint32_t(3)); }); });
(void)({ const Value t176690[] = {K_79365, P16_79368, Value((u_79370 - 0.3)), Value(0.95), ({ const Value t176691[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_79369, undefined, t176691, uint32_t(1)); }), ({ const Value t176692[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79369, undefined, t176692, uint32_t(1)); })}; call(G.body_2851, undefined, t176690, uint32_t(6)); });
(void)({ const Value t176693 = P16_79368; ({ const Value t176694[] = {listed({listed({listed({Value((u_79370 + 1.0)), Value(0.1)}), listed({Value((u_79370 + 1.0)), Value(2.4)})})}), ({ const Value t176695[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_79369, undefined, t176695, uint32_t(1)); }), Value(1.7)}; invoke(t176693, NM(281), SITE(117628), t176694, uint32_t(3)); }); });
(void)({ const Value t176696 = P16_79368; ({ const Value t176697[] = {Value((u_79370 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t176698[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_79369, undefined, t176698, uint32_t(1)); })}; invoke(t176696, NM(84), SITE(117629), t176697, uint32_t(5)); }); });
(void)({ const Value t176699 = P16_79368; ({ const Value t176700[] = {({ const Value t176701[] = {Value(double(i32(num(get(q2_79366, NM(148), SITE(117630)))) & i32(255.0))), Value((u_79370 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t176701, uint32_t(7)); }), ({ const Value t176702[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_79369, undefined, t176702, uint32_t(1)); })}; invoke(t176699, NM(280), SITE(117631), t176700, uint32_t(2)); }); });
for (Walk t176703(listed({Value((-0.7)), Value(0.5)})); t176703.next();) { Value a2_79371 = t176703.now();
(void)({ const Value t176704 = P16_79368; ({ const Value t176705[] = {add(Value(u_79370), a2_79371), Value(0.3), Value(0.3), ({ const Value t176706[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79369, undefined, t176706, uint32_t(1)); })}; invoke(t176704, NM(267), SITE(117632), t176705, uint32_t(4)); }); });
}
{ double e_79372 = 0.0;
for (; (e_79372 < 3.0); (e_79372 = (e_79372 + 1.0))) {
(void)({ const Value t176708 = K_79365; ({ const Value t176709[] = {({ Value t176710 = add(get(q2_79366, NM(78), SITE(117633)), Value(5.0)); add(t176710, Value((e_79372 * 1.4))); }), get(q2_79366, NM(146), SITE(117634)), ({ Obj* t176711 = object(5); copyInto(t176711, ({ const Value t176712 = K_79365; ({ const Value t176713[] = {({ Value t176714 = get(q2_79366, NM(148), SITE(117635)); add(t176714, Value(e_79372)); })}; invoke(t176712, NM(384), SITE(117636), t176713, uint32_t(1)); }); })); t176711->put(NM(152), Value((truthy(double(i32(e_79372) & i32(1.0))) ? (-1.0) : 1.0))); t176711->put(NM(113), Value(1.0)); t176711->put(NM(114), ({ Value t176715 = listed({TX(8286), TX(8012), TX(8285)}); element(t176715, e_79372); })); t176711->put(NM(151), ((e_79372 == 1.0) ? TX(968) : TX(88))); Value{t176711}; })}; invoke(t176708, NM(164), SITE(117637), t176709, uint32_t(3)); }); });
} }
return undefined;
}
// fair2 89814
Value w12905(const Call& c) { (void)c;     Value K_79434 = c[0]; 
return Value((less(get(get(K_79434, NM(158), SITE(117699)), NM(141), SITE(117700)), Value(0.2), 0) && less(get(get(K_79434, NM(198), SITE(117701)), NM(383), SITE(117702)), Value((-6.0)), 1)));
}
// keys2 90021
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value X_79521 = c[0]; Value z_79522 = c[1]; Value base10_79523 = c[2]; Value k_79524 = c[3]; Value sd_79525 = c[4]; Value w_79526 = c[5]; Value land2_79527 = c[6]; 
Value d_79528 = ({ const Value t177031 = land2_79527; ({ const Value t177032[] = {X_79521, z_79522}; invoke(t177031, NM(338), SITE(117827), t177032, uint32_t(2)); }); }); Value n3_79529 = ({ const Value t177033[] = {sd_79525, k_79524, X_79521, Value(((num(z_79522) * 0.42) + 230.0)), Value(((num(z_79522) * 0.15) + 70.0)), Value(((num(z_79522) * 0.05) + 22.0))}; call(G.N32_2921, undefined, t177033, uint32_t(6)); });
(void)({ const Value t177034 = land2_79527; ({ const Value t177035[] = {X_79521, Value(1000000000.0), Value(0.0)}; invoke(t177034, NM(373), SITE(117828), t177035, uint32_t(3)); }); });
Value end_79530 = ({ const Value t177036[] = {land2_79527, X_79521, Value((50.0 + (60.0 * num(({ const Value t177037[] = {({ const Value t177038[] = {sd_79525, Value(1620.0), Value((num(X_79521) / 620.0))}; call(G.noise_261, undefined, t177038, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_259, undefined, t177037, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2854, undefined, t177036, uint32_t(4)); });
if (less(z_79522, end_79530, 0)) {
{
Value h4_79531 = ({ Value t177041 = ({ const Value t177039[] = {Value((num(base10_79523) - 0.5)), Value(Jmax(1.1, (num(base10_79523) - 3.4))), ({ const Value t177040[] = {z_79522, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t177040, uint32_t(3)); })}; call(G.mix3_257, undefined, t177039, uint32_t(3)); }); add(t177041, Value((0.15 * num(n3_79529)))); });
return (less(d_79528, Value(0.0), 1) ? Value(Jmin(num(h4_79531), (num(base10_79523) - num(d_79528)))) : h4_79531);
}
}
return Value(((less(z_79522, Value(200.0), 1) && less(({ const Value t177042[] = {sd_79525, k_79524, X_79521, z_79522, Value(0.34)}; call(G.key_2922, undefined, t177042, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 90819
Value w12978(const Call& c) { (void)c;     Value k_79591 = c[0]; 
return listed({k_79591, listed({(equal(k_79591, TX(8633)) ? listed({TX(8607), TX(3306), TX(8608), TX(8609), TX(8610), TX(8611), TX(8095), TX(8612), TX(8613)}) : (equal(k_79591, TX(8632)) ? listed({TX(8614), TX(8615), TX(8616), TX(8617), TX(8618), TX(8619), TX(8082)}) : listed({TX(8620), TX(8621), TX(8622), TX(8623), TX(8624), TX(8625), TX(8626), TX(8627), TX(8628), TX(8629), TX(8630), TX(8631)}))), (equal(k_79591, TX(4266)) ? listed({TX(8634), TX(8635), TX(8636), TX(8637), TX(8634)}) : (equal(k_79591, TX(8632)) ? listed({TX(8638), TX(8639), TX(8640), TX(8641), TX(8642)}) : (equal(k_79591, TX(8633)) ? listed({TX(8643), TX(8644), TX(8609), TX(8103), TX(8608), TX(8645)}) : listed({TX(8646), TX(8647), TX(8648), TX(8649), TX(8650), TX(8103), TX(8651), TX(8652)}))))})});
}
// lock 90951
Value w12989(const Call& c) { (void)c;     Value id_79625 = c[0]; Value gates_79626 = c[1]; Value side7_79627 = c[2]; Value kind3_79628 = c[3]; Value name_79629 = c[4]; Value t177126 = c[5]; if (t177126.undef()) t177126 = Value(object()); Value o_79630 = t177126; 
return ({ Obj* t177127 = object(9); t177127->put(NM(50), id_79625); t177127->put(NM(134), Value((num(element(gates_79626, 0.0)) - 3.0))); t177127->put(NM(135), add(({ const Value t177128 = gates_79626; ({ const Value t177129[] = {Value((-1.0))}; invoke(t177128, NM(54), SITE(117926), t177129, uint32_t(1)); }); }), Value(3.0))); t177127->put(NM(1624), gates_79626); t177127->put(NM(123), side7_79627); t177127->put(NM(1625), Value((num(lengthOf(gates_79626, SITE(117927))) - 1.0))); t177127->put(NM(57), kind3_79628); t177127->put(NM(65), name_79629); copyInto(t177127, o_79630); Value{t177127}; });
}
// function 91847
Value w13086(const Call& c) { (void)c;   const Value k_80101 = c.fn->held_()[0];  Value v_80102 = c[0]; 
return Value(((num(v_80102) * num(k_80101)) + 14.0));
}
// yoga 92473
Value w13161(const Call& c) { (void)c;     Value E2_80472 = c[0]; 
if (less(get(E2_80472, NM(1070), SITE(118867)), Value(0.3), 0)) {
return undefined;
}
Value p_80473 = ({ Value t178869 = listed({TX(1384), TX(589), TX(7968), TX(8697)}); element(t178869, std::floor(double(i32(num(({ double t178868 = (num(get(E2_80472, NM(160), SITE(118868))) / 9.0); add(Value(t178868), get(E2_80472, NM(148), SITE(118869))); }))) & i32(3.0)))); });
{ double k_80474 = 0.0;
for (; (k_80474 < 5.0); (k_80474 = (k_80474 + 1.0))) {
{
(void)({ const Value t178871 = get(E2_80472, NM(797), SITE(118870)); ({ const Value t178872[] = {Value(((-3.6) + (k_80474 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t178873 = E2_80472; ({ const Value t178874[] = {({ Value t178875 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t178875, Jmod(k_80474, 3.0)); })}; invoke(t178873, NM(200), SITE(118871), t178874, uint32_t(1)); }); }), Value(false)}; invoke(t178871, NM(84), SITE(118872), t178872, uint32_t(6)); }); });
(void)({ const Value t178876 = E2_80472; ({ const Value t178877[] = {Value((1.0 + k_80474)), Value(((-3.0) + (k_80474 * 1.8))), made(SHAPE(1924), {p_80473, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178876, NM(700), SITE(118873), t178877, uint32_t(3)); }); });
}
} }
return undefined;
}
// angler 92493
Value w13164(const Call& c) { (void)c;     Value E2_80477 = c[0]; 
for (Walk t178890(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t178890.next();) { const Value t178891 = listOf(t178890.now()); Value k_80478 = element(t178891, 0.0); Value x_80479 = element(t178891, 1.0);
{
if ((less(({ const Value t178892 = E2_80477; ({ const Value t178893[] = {add(Value(5.0), k_80478)}; invoke(t178892, NM(165), SITE(118885), t178893, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_80477, NM(1070), SITE(118886)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t178894 = get(E2_80477, NM(797), SITE(118887)); ({ const Value t178895[] = {Value((num(x_80479) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178896 = E2_80477; ({ const Value t178897[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178896, NM(200), SITE(118888), t178897, uint32_t(1)); }); }), Value(true)}; invoke(t178894, NM(84), SITE(118889), t178895, uint32_t(6)); }); });
(void)({ const Value t178898 = E2_80477; ({ const Value t178899[] = {k_80478, x_80479, made(SHAPE(1925), {TX(1214), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178898, NM(700), SITE(118890), t178899, uint32_t(3)); }); });
(void)({ const Value t178900 = get(E2_80477, NM(797), SITE(118891)); ({ const Value t178901[] = {listed({listed({listed({add(x_80479, Value(0.35)), Value(1.0)}), listed({add(x_80479, Value(2.4)), Value(2.6)})})}), ({ const Value t178902 = E2_80477; ({ const Value t178903[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t178902, NM(200), SITE(118892), t178903, uint32_t(1)); }); }), Value(1.2)}; invoke(t178900, NM(281), SITE(118893), t178901, uint32_t(3)); }); });
}
}
return undefined;
}
// port 94910
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80779 = c[0]; Value w_80780 = c[1]; Value h4_80781 = c[2]; Value sd_80782 = c[3]; 
Value col_80783 = G.HULL2_3121;
(void)({ const Value t179442 = B13_80779; ({ const Value t179443[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3122, Value(0.3)}; invoke(t179442, NM(84), SITE(119266), t179443, uint32_t(6)); }); });
for (Walk t179444(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3106 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3106 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3106 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3106 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3106 - 4.75))})})); t179444.next();) { const Value t179445 = listOf(t179444.now()); Value x_80784 = element(t179445, 0.0); Value y_80785 = element(t179445, 1.0); Value W9_80786 = element(t179445, 2.0); Value h__80787 = element(t179445, 3.0);
(void)({ const Value t179446 = B13_80779; ({ const Value t179447[] = {x_80784, y_80785, W9_80786, h__80787, col_80783, Value(0.0)}; invoke(t179446, NM(84), SITE(119267), t179447, uint32_t(6)); }); });
}
for (Walk t179448(listed({Value((-5.1)), Value(0.5)})); t179448.next();) { Value x_80788 = t179448.now();
{
for (Walk t179449(listed({listed({x_80788, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_80788, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_80788, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_80788, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t179449.next();) { const Value t179450 = listOf(t179449.now()); Value px3_80789 = element(t179450, 0.0); Value py2_80790 = element(t179450, 1.0); Value sx_80791 = element(t179450, 2.0); Value sy_80792 = element(t179450, 3.0);
(void)({ const Value t179451 = B13_80779; ({ const Value t179452[] = {listed({listed({px3_80789, py2_80790}), listed({add(px3_80789, Value((num(sx_80791) * 0.7))), py2_80790}), listed({px3_80789, py2_80790, px3_80789, add(py2_80790, Value((num(sy_80792) * 0.7)))})}), col_80783, Value(0.0)}; invoke(t179451, NM(280), SITE(119268), t179452, uint32_t(3)); }); });
}
(void)({ const Value t179453 = B13_80779; ({ const Value t179454[] = {listed({listed({add(x_80788, Value(0.7)), Value(1.75)}), listed({add(x_80788, Value(3.9)), Value(1.75)}), listed({add(x_80788, Value(4.6)), Value(1.75), add(x_80788, Value(4.6)), Value(2.45)}), listed({add(x_80788, Value(4.6)), Value(4.05)}), listed({add(x_80788, Value(4.6)), Value(4.75), add(x_80788, Value(3.9)), Value(4.75)}), listed({add(x_80788, Value(0.7)), Value(4.75)}), listed({x_80788, Value(4.75), x_80788, Value(4.05)}), listed({x_80788, Value(2.45)}), listed({x_80788, Value(1.75), add(x_80788, Value(0.7)), Value(1.75)})}), TX(8721), Value(0.75)}; invoke(t179453, NM(280), SITE(119269), t179454, uint32_t(3)); }); });
(void)({ const Value t179455 = B13_80779; ({ const Value t179456[] = {listed({listed({add(x_80788, Value(0.5)), Value(2.2)}), listed({add(x_80788, Value(2.1)), Value(4.5)})}), G.WHITE20_3108, Value(0.1), Value(0.16)}; invoke(t179455, NM(49), SITE(119270), t179456, uint32_t(4)); }); });
(void)({ const Value t179457 = B13_80779; ({ const Value t179458[] = {listed({listed({add(x_80788, Value(1.0)), Value(2.1)}), listed({add(x_80788, Value(2.7)), Value(4.6)})}), G.WHITE20_3108, Value(0.22), Value(0.1)}; invoke(t179457, NM(49), SITE(119271), t179458, uint32_t(4)); }); });
{ double e_80793 = 0.0;
for (; (e_80793 < 9.0); (e_80793 = (e_80793 + 1.0))) {
{
(void)({ const Value t179460 = B13_80779; ({ const Value t179461[] = {({ Value t179462 = add(x_80788, Value(0.25)); add(t179462, Value((e_80793 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179460, NM(267), SITE(119272), t179461, uint32_t(4)); }); });
(void)({ const Value t179463 = B13_80779; ({ const Value t179464[] = {({ Value t179465 = add(x_80788, Value(0.25)); add(t179465, Value((e_80793 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179463, NM(267), SITE(119273), t179464, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t179466[] = {B13_80779, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3123, undefined, t179466, uint32_t(4)); });
(void)({ const Value t179467[] = {B13_80779, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3119, undefined, t179467, uint32_t(2)); });
(void)({ sd_80782; undefined; });
return undefined;
}
// crash 95693
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K_81032 = c[0]; Value i_81033 = c[1]; Value T5_81034 = c[2]; 
const Value t180066 = K_81032; needObject(t180066); Value c2_81035 = get(t180066, NM(167), SITE(119601)); Value L3_81036 = get(t180066, NM(198), SITE(119602)); Value time_81037 = get(t180066, NM(161), SITE(119603)); Value P16_81038 = ({ const Value t180067[] = {K_81032, i_81033, T5_81034}; call(G.begin2_3195, undefined, t180067, uint32_t(3)); }); Value mat5_81039 = ({ const Value t180068[] = {K_81032, T5_81034}; call(G.matOf_3212, undefined, t180068, uint32_t(2)); }); Value n3_81040 = get(L3_81036, NM(230), SITE(119604)); double d_81041 = (truthy(double(i32(num(get(i_81033, NM(144), SITE(119605)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_81043 = ({ const Value t180069 = K_81032; ({ const Value t180070[] = {get(i_81033, NM(146), SITE(119606)), get(K_81032, NM(397), SITE(119607))}; invoke(t180069, NM(318), SITE(119608), t180070, uint32_t(2)); }); }); Value low9_81044 = ({ const Value t180071 = K_81032; ({ const Value t180072[] = {({ const Value t180073 = K_81032; ({ const Value t180074[] = {dust2_81043, G.BLACK18_3143, Value(0.42)}; invoke(t180073, NM(269), SITE(119609), t180074, uint32_t(3)); }); })}; invoke(t180071, NM(268), SITE(119610), t180072, uint32_t(1)); }); }); Value high4_81045 = ({ const Value t180075 = K_81032; ({ const Value t180076[] = {({ const Value t180077 = K_81032; ({ const Value t180078[] = {dust2_81043, G.WHITE21_3142, Value(0.12)}; invoke(t180077, NM(269), SITE(119611), t180078, uint32_t(3)); }); })}; invoke(t180075, NM(268), SITE(119612), t180076, uint32_t(1)); }); });
(void)({ const double t180079 = 0.9; set(c2_81035, NM(189), Value(t180079), SITE(119613)); t180079; });
(void)({ const Value t180080 = P16_81038; ({ const Value t180081[] = {listed({listed({Value(f13323((-150.0), d_81041)), Value(0.0)}), listed({Value(f13323((-96.0), d_81041)), Value(1.4), Value(f13323((-46.0), d_81041)), Value(8.0)}), listed({Value(f13323((-34.0), d_81041)), Value(4.0), Value(f13323((-30.0), d_81041)), Value(0.0)})}), high4_81045}; invoke(t180080, NM(518), SITE(119614), t180081, uint32_t(2)); }); });
(void)({ const Value t180082 = P16_81038; ({ const Value t180083[] = {listed({listed({Value(f13323((-138.0), d_81041)), Value(0.1)}), listed({Value(f13323((-90.0), d_81041)), Value(1.2), Value(f13323((-44.0), d_81041)), Value(5.4)}), listed({Value(f13323((-36.0), d_81041)), Value(2.0), Value(f13323((-32.0), d_81041)), Value(0.1)})}), low9_81044, Value(false)}; invoke(t180082, NM(518), SITE(119615), t180083, uint32_t(3)); }); });
(void)({ const Value t180084 = c2_81035; invoke(t180084, NM(35), SITE(119616), nullptr, uint32_t(0)); });
(void)({ const Value t180085 = c2_81035; invoke(t180085, NM(186), SITE(119617), nullptr, uint32_t(0)); });
(void)({ const Value t180086 = c2_81035; ({ const Value t180087[] = {({ const Value t180088 = P16_81038; ({ const Value t180089[] = {Value((-90.0))}; invoke(t180088, NM(122), SITE(119618), t180089, uint32_t(1)); }); }), ({ const Value t180090 = P16_81038; ({ const Value t180091[] = {Value(70.0)}; invoke(t180090, NM(276), SITE(119619), t180091, uint32_t(1)); }); }), Value((180.0 * num(get(P16_81038, NM(270), SITE(119620))))), Value((70.0 * num(get(P16_81038, NM(270), SITE(119621)))))}; invoke(t180086, NM(250), SITE(119622), t180087, uint32_t(4)); }); });
(void)({ const Value t180092 = c2_81035; invoke(t180092, NM(322), SITE(119623), nullptr, uint32_t(0)); });
(void)({ const Value t180093 = c2_81035; ({ const Value t180094[] = {({ const Value t180095 = P16_81038; ({ const Value t180096[] = {Value(f13323(4.0, d_81041))}; invoke(t180095, NM(122), SITE(119624), t180096, uint32_t(1)); }); }), ({ const Value t180097 = P16_81038; ({ const Value t180098[] = {Value(6.0)}; invoke(t180097, NM(276), SITE(119625), t180098, uint32_t(1)); }); })}; invoke(t180093, NM(207), SITE(119626), t180094, uint32_t(2)); }); });
(void)({ const Value t180099 = c2_81035; ({ const Value t180100[] = {Value(((-0.34) * d_81041))}; invoke(t180099, NM(654), SITE(119627), t180100, uint32_t(1)); }); });
double R5_81046 = (42.0 * num(get(P16_81038, NM(270), SITE(119628)))); Value g_81047 = ({ const Value t180101 = c2_81035; ({ const Value t180102[] = {Value(0.0), Value(((-R5_81046) * 0.32)), Value(0.0), Value((R5_81046 * 0.24))}; invoke(t180101, NM(300), SITE(119629), t180102, uint32_t(4)); }); });
(void)({ const Value t180103 = g_81047; ({ const Value t180104[] = {Value(0.0), ({ const Value t180105 = K_81032; ({ const Value t180106[] = {({ const Value t180107 = K_81032; ({ const Value t180108[] = {({ const Value t180109 = mat5_81039; ({ const Value t180110[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t180109, NM(1666), SITE(119630), t180110, uint32_t(1)); }); }), G.WHITE21_3142, Value((0.25 * num(get(L3_81036, NM(298), SITE(119631)))))}; invoke(t180107, NM(269), SITE(119632), t180108, uint32_t(3)); }); })}; invoke(t180105, NM(268), SITE(119633), t180106, uint32_t(1)); }); })}; invoke(t180103, NM(45), SITE(119634), t180104, uint32_t(2)); }); });
(void)({ const Value t180111 = g_81047; ({ const Value t180112[] = {Value(0.55), ({ const Value t180113 = K_81032; ({ const Value t180114[] = {({ const Value t180115 = mat5_81039; ({ const Value t180116[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t180115, NM(1666), SITE(119635), t180116, uint32_t(1)); }); })}; invoke(t180113, NM(268), SITE(119636), t180114, uint32_t(1)); }); })}; invoke(t180111, NM(45), SITE(119637), t180112, uint32_t(2)); }); });
(void)({ const Value t180117 = g_81047; ({ const Value t180118[] = {Value(0.62), ({ const Value t180119 = K_81032; ({ const Value t180120[] = {({ const Value t180121 = mat5_81039; ({ const Value t180122[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t180121, NM(1666), SITE(119638), t180122, uint32_t(1)); }); })}; invoke(t180119, NM(268), SITE(119639), t180120, uint32_t(1)); }); })}; invoke(t180117, NM(45), SITE(119640), t180118, uint32_t(2)); }); });
(void)({ const Value t180123 = g_81047; ({ const Value t180124[] = {Value(1.0), ({ const Value t180125 = K_81032; ({ const Value t180126[] = {({ const Value t180127 = mat5_81039; ({ const Value t180128[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t180127, NM(1666), SITE(119641), t180128, uint32_t(1)); }); })}; invoke(t180125, NM(268), SITE(119642), t180126, uint32_t(1)); }); })}; invoke(t180123, NM(45), SITE(119643), t180124, uint32_t(2)); }); });
(void)({ const Value t180129 = c2_81035; invoke(t180129, NM(186), SITE(119644), nullptr, uint32_t(0)); });
(void)({ const Value t180130 = c2_81035; ({ const Value t180131[] = {Value((-R5_81046)), Value(0.0)}; invoke(t180130, NM(193), SITE(119645), t180131, uint32_t(2)); }); });
(void)({ const Value t180132 = c2_81035; ({ const Value t180133[] = {Value(((-R5_81046) * 0.7)), Value(((-R5_81046) * 0.13)), Value(((-R5_81046) * 0.5)), Value(((-R5_81046) * 0.2)), Value(((-R5_81046) * 0.3)), Value(((-R5_81046) * 0.22))}; invoke(t180132, NM(249), SITE(119646), t180133, uint32_t(6)); }); });
(void)({ const Value t180134 = c2_81035; ({ const Value t180135[] = {Value(((-R5_81046) * 0.22)), Value(((-R5_81046) * 0.38)), Value((R5_81046 * 0.22)), Value(((-R5_81046) * 0.38)), Value((R5_81046 * 0.3)), Value(((-R5_81046) * 0.22))}; invoke(t180134, NM(249), SITE(119647), t180135, uint32_t(6)); }); });
(void)({ const Value t180136 = c2_81035; ({ const Value t180137[] = {Value((R5_81046 * 0.5)), Value(((-R5_81046) * 0.2)), Value((R5_81046 * 0.7)), Value(((-R5_81046) * 0.13)), Value(R5_81046), Value(0.0)}; invoke(t180136, NM(249), SITE(119648), t180137, uint32_t(6)); }); });
(void)({ const Value t180138 = c2_81035; ({ const Value t180139[] = {Value((R5_81046 * 0.6)), Value((R5_81046 * 0.15)), Value((R5_81046 * 0.3)), Value((R5_81046 * 0.2)), Value(0.0), Value((R5_81046 * 0.2))}; invoke(t180138, NM(249), SITE(119649), t180139, uint32_t(6)); }); });
(void)({ const Value t180140 = c2_81035; ({ const Value t180141[] = {Value(((-R5_81046) * 0.3)), Value((R5_81046 * 0.2)), Value(((-R5_81046) * 0.6)), Value((R5_81046 * 0.15)), Value((-R5_81046)), Value(0.0)}; invoke(t180140, NM(249), SITE(119650), t180141, uint32_t(6)); }); });
(void)({ const Value t180142 = c2_81035; invoke(t180142, NM(191), SITE(119651), nullptr, uint32_t(0)); });
(void)({ const Value t180143 = g_81047; set(c2_81035, NM(27), t180143, SITE(119652)); t180143; });
(void)({ const Value t180144 = c2_81035; invoke(t180144, NM(188), SITE(119653), nullptr, uint32_t(0)); });
(void)({ const Value t180147 = ({ const Value t180145 = K_81032; ({ const Value t180146[] = {get(K_81032, NM(49), SITE(119654)), Value(0.85)}; invoke(t180145, NM(268), SITE(119655), t180146, uint32_t(2)); }); }); set(c2_81035, NM(185), t180147, SITE(119656)); t180147; });
(void)({ const Value t180148 = c2_81035; invoke(t180148, NM(190), SITE(119657), nullptr, uint32_t(0)); });
(void)({ const Value t180149 = c2_81035; invoke(t180149, NM(186), SITE(119658), nullptr, uint32_t(0)); });
(void)({ const Value t180150 = c2_81035; ({ const Value t180151[] = {Value(((-R5_81046) * 0.3)), Value(((-R5_81046) * 0.22))}; invoke(t180150, NM(193), SITE(119659), t180151, uint32_t(2)); }); });
(void)({ const Value t180152 = c2_81035; ({ const Value t180153[] = {Value(0.0), Value(((-R5_81046) * 0.15)), Value((R5_81046 * 0.3)), Value(((-R5_81046) * 0.22))}; invoke(t180152, NM(248), SITE(119660), t180153, uint32_t(4)); }); });
(void)({ const Value t180154 = c2_81035; ({ const Value t180155[] = {Value((-R5_81046)), Value(0.0)}; invoke(t180154, NM(193), SITE(119661), t180155, uint32_t(2)); }); });
(void)({ const Value t180156 = c2_81035; ({ const Value t180157[] = {Value(0.0), Value((R5_81046 * 0.1)), Value(R5_81046), Value(0.0)}; invoke(t180156, NM(248), SITE(119662), t180157, uint32_t(4)); }); });
{ double e_81051 = 0.0;
for (; (e_81051 < 9.0); (e_81051 = (e_81051 + 1.0))) {
{
double u_81052 = ((e_81051 - 4.0) / 4.6);
(void)({ const Value t180159 = c2_81035; ({ const Value t180160[] = {Value(((R5_81046 * u_81052) * 0.34)), Value((((-R5_81046) * 0.19) + ((R5_81046 * 0.04) * (1.0 - (u_81052 * u_81052)))))}; invoke(t180159, NM(193), SITE(119663), t180160, uint32_t(2)); }); });
(void)({ const Value t180161 = c2_81035; ({ const Value t180162[] = {Value(((R5_81046 * u_81052) * 0.86)), Value(((R5_81046 * 0.03) * (1.0 - (u_81052 * u_81052))))}; invoke(t180161, NM(192), SITE(119664), t180162, uint32_t(2)); }); });
}
} }
(void)({ const double t180163 = 0.7; set(c2_81035, NM(189), Value(t180163), SITE(119665)); t180163; });
(void)({ const Value t180168 = ({ const Value t180164 = K_81032; ({ const Value t180165[] = {({ const Value t180166 = K_81032; ({ const Value t180167[] = {get(K_81032, NM(49), SITE(119666)), G.BLACK18_3143, Value(0.3)}; invoke(t180166, NM(269), SITE(119667), t180167, uint32_t(3)); }); }), Value(0.5)}; invoke(t180164, NM(268), SITE(119668), t180165, uint32_t(2)); }); }); set(c2_81035, NM(185), t180168, SITE(119669)); t180168; });
(void)({ const Value t180169 = c2_81035; invoke(t180169, NM(190), SITE(119670), nullptr, uint32_t(0)); });
(void)({ const Value t180170 = c2_81035; invoke(t180170, NM(186), SITE(119671), nullptr, uint32_t(0)); });
(void)({ const Value t180171 = c2_81035; ({ const Value t180172[] = {Value((R5_81046 * 0.34)), Value(((-R5_81046) * 0.12))}; invoke(t180171, NM(193), SITE(119672), t180172, uint32_t(2)); }); });
(void)({ const Value t180173 = c2_81035; ({ const Value t180174[] = {Value((R5_81046 * 0.5)), Value(((-R5_81046) * 0.15))}; invoke(t180173, NM(192), SITE(119673), t180174, uint32_t(2)); }); });
(void)({ const Value t180175 = c2_81035; ({ const Value t180176[] = {Value((R5_81046 * 0.58)), Value(((-R5_81046) * 0.05))}; invoke(t180175, NM(192), SITE(119674), t180176, uint32_t(2)); }); });
(void)({ const Value t180177 = c2_81035; ({ const Value t180178[] = {Value((R5_81046 * 0.47)), Value(((-R5_81046) * 0.01))}; invoke(t180177, NM(192), SITE(119675), t180178, uint32_t(2)); }); });
(void)({ const Value t180179 = c2_81035; ({ const Value t180180[] = {Value((R5_81046 * 0.4)), Value(((-R5_81046) * 0.05))}; invoke(t180179, NM(192), SITE(119676), t180180, uint32_t(2)); }); });
(void)({ const Value t180181 = c2_81035; invoke(t180181, NM(191), SITE(119677), nullptr, uint32_t(0)); });
(void)({ const Value t180184 = ({ const Value t180182 = K_81032; ({ const Value t180183[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t180182, NM(268), SITE(119678), t180183, uint32_t(1)); }); }); set(c2_81035, NM(27), t180184, SITE(119679)); t180184; });
(void)({ const Value t180185 = c2_81035; invoke(t180185, NM(188), SITE(119680), nullptr, uint32_t(0)); });
double a2_81048 = (0.3 + ({ double t180186 = (0.22 * std::sin((num(time_81037) * 0.31))); (t180186 * std::sin((num(time_81037) * 0.083))); }));
{ double e_81053 = 0.0;
for (; (e_81053 < 7.0); (e_81053 = (e_81053 + 1.0))) {
{
double u_81054 = ((e_81053 - 3.0) / 3.4); Value q2_81055 = ({ const Value t180188[] = {Value((a2_81048 + (0.6 * ((std::sin(({ double t180189 = (num(time_81037) * 0.5); (t180189 - e_81053); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_256, undefined, t180188, uint32_t(1)); });
(void)({ const Value t180192 = ({ const Value t180190 = K_81032; ({ const Value t180191[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_81055}; invoke(t180190, NM(268), SITE(119681), t180191, uint32_t(2)); }); }); set(c2_81035, NM(27), t180192, SITE(119682)); t180192; });
(void)({ const Value t180193 = c2_81035; ({ const Value t180194[] = {Value((((R5_81046 * u_81054) * 0.8) - 1.2)), Value((((R5_81046 * 0.035) * (1.0 - (u_81054 * u_81054))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t180193, NM(46), SITE(119683), t180194, uint32_t(4)); }); });
if (less(n3_81040, Value(0.1), 1)) {
(void)({ const Value t180195[] = {K_81032, Value(((R5_81046 * u_81054) * 0.8)), Value((R5_81046 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_81055)) * num(n3_81040)))}; call(G.glow3_2533, undefined, t180195, uint32_t(6)); });
}
}
} }
(void)({ const Value t180196 = c2_81035; invoke(t180196, NM(40), SITE(119684), nullptr, uint32_t(0)); });
(void)({ const Value t180197 = P16_81038; ({ const Value t180198[] = {listed({listed({Value(f13323((-52.0), d_81041)), Value(0.0)}), listed({Value(f13323((-34.0), d_81041)), Value(11.0), Value(f13323((-8.0), d_81041)), Value(5.6)}), listed({Value(f13323(12.0, d_81041)), Value(2.2), Value(f13323(34.0, d_81041)), Value(7.4)}), listed({Value(f13323(52.0, d_81041)), Value(9.0), Value(f13323(70.0, d_81041)), Value(0.0)})}), ({ const Value t180199 = K_81032; ({ const Value t180200[] = {dust2_81043}; invoke(t180199, NM(268), SITE(119685), t180200, uint32_t(1)); }); }), Value(false)}; invoke(t180197, NM(518), SITE(119686), t180198, uint32_t(3)); }); });
(void)({ const Value t180201 = P16_81038; ({ const Value t180202[] = {listed({listed({Value(f13323((-52.0), d_81041)), Value(0.0)}), listed({Value(f13323((-34.0), d_81041)), Value(11.0), Value(f13323((-8.0), d_81041)), Value(5.6)}), listed({Value(f13323(12.0, d_81041)), Value(2.2), Value(f13323(34.0, d_81041)), Value(7.4)}), listed({Value(f13323(52.0, d_81041)), Value(9.0), Value(f13323(70.0, d_81041)), Value(0.0)})}), null}; invoke(t180201, NM(518), SITE(119687), t180202, uint32_t(2)); }); });
Value posts3_81049 = Value(array());
{ double e_81056 = (-6.0);
for (; (e_81056 <= 6.0); (e_81056 = (e_81056 + 1.0))) {
(void)({ const Value t180204 = posts3_81049; ({ const Value t180205[] = {listed({listed({Value((e_81056 * 13.0)), Value(0.0)}), listed({Value((e_81056 * 13.0)), Value(1.7)})})}; invoke(t180204, NM(2), SITE(119688), t180205, uint32_t(1)); }); });
} }
(void)({ const Value t180206 = P16_81038; ({ const Value t180207[] = {posts3_81049, ({ const Value t180208[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_81039, undefined, t180208, uint32_t(1)); }), Value(1.4)}; invoke(t180206, NM(281), SITE(119689), t180207, uint32_t(3)); }); });
(void)({ const Value t180209 = P16_81038; ({ const Value t180210[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t180211[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_81039, undefined, t180211, uint32_t(1)); }), Value(0.9)}; invoke(t180209, NM(281), SITE(119690), t180210, uint32_t(3)); }); });
for (Walk t180212(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t180212.next();) { Value X_81057 = t180212.now();
{
(void)({ const Value t180213 = P16_81038; ({ const Value t180214[] = {listed({listed({listed({X_81057, Value(0.0)}), listed({X_81057, Value(10.0)})})}), null, Value(1.1)}; invoke(t180213, NM(281), SITE(119691), t180214, uint32_t(3)); }); });
(void)({ const Value t180215 = P16_81038; ({ const Value t180216[] = {Value((num(X_81057) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t180217[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_81039, undefined, t180217, uint32_t(1)); })}; invoke(t180215, NM(84), SITE(119692), t180216, uint32_t(5)); }); });
if (less(n3_81040, Value(0.02), 1)) {
{
(void)({ const Value t180218[] = {K_81032, ({ const Value t180219 = P16_81038; ({ const Value t180220[] = {X_81057}; invoke(t180219, NM(122), SITE(119693), t180220, uint32_t(1)); }); }), ({ const Value t180221 = P16_81038; ({ const Value t180222[] = {Value(10.0)}; invoke(t180221, NM(276), SITE(119694), t180222, uint32_t(1)); }); }), Value((13.0 * num(get(P16_81038, NM(270), SITE(119695))))), G.COOL2_2982, Value((0.8 * num(n3_81040)))}; call(G.glow3_2533, undefined, t180218, uint32_t(6)); });
(void)({ const Value t180225 = ({ const Value t180223 = K_81032; ({ const Value t180224[] = {G.COOL2_2982, Value((0.1 * num(n3_81040)))}; invoke(t180223, NM(268), SITE(119696), t180224, uint32_t(2)); }); }); set(c2_81035, NM(27), t180225, SITE(119697)); t180225; });
(void)({ const Value t180226 = c2_81035; invoke(t180226, NM(186), SITE(119698), nullptr, uint32_t(0)); });
(void)({ const Value t180227 = c2_81035; ({ const Value t180228[] = {({ const Value t180229 = P16_81038; ({ const Value t180230[] = {X_81057}; invoke(t180229, NM(122), SITE(119699), t180230, uint32_t(1)); }); }), ({ const Value t180231 = P16_81038; ({ const Value t180232[] = {Value(10.0)}; invoke(t180231, NM(276), SITE(119700), t180232, uint32_t(1)); }); })}; invoke(t180227, NM(193), SITE(119701), t180228, uint32_t(2)); }); });
(void)({ const Value t180233 = c2_81035; ({ const Value t180234[] = {({ const Value t180235 = P16_81038; ({ const Value t180236[] = {Value(((num(X_81057) * 0.4) - 18.0))}; invoke(t180235, NM(122), SITE(119702), t180236, uint32_t(1)); }); }), ({ const Value t180237 = P16_81038; ({ const Value t180238[] = {Value(0.0)}; invoke(t180237, NM(276), SITE(119703), t180238, uint32_t(1)); }); })}; invoke(t180233, NM(192), SITE(119704), t180234, uint32_t(2)); }); });
(void)({ const Value t180239 = c2_81035; ({ const Value t180240[] = {({ const Value t180241 = P16_81038; ({ const Value t180242[] = {Value(((num(X_81057) * 0.4) + 16.0))}; invoke(t180241, NM(122), SITE(119705), t180242, uint32_t(1)); }); }), ({ const Value t180243 = P16_81038; ({ const Value t180244[] = {Value(0.0)}; invoke(t180243, NM(276), SITE(119706), t180244, uint32_t(1)); }); })}; invoke(t180239, NM(192), SITE(119707), t180240, uint32_t(2)); }); });
(void)({ const Value t180245 = c2_81035; invoke(t180245, NM(188), SITE(119708), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t180246 = P16_81038; ({ const Value t180247[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t180248[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81039, undefined, t180248, uint32_t(1)); })}; invoke(t180246, NM(518), SITE(119709), t180247, uint32_t(2)); }); });
(void)({ const Value t180249 = P16_81038; ({ const Value t180250[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t180251 = K_81032; ({ const Value t180252[] = {({ const Value t180253 = K_81032; ({ const Value t180254[] = {({ const Value t180255 = mat5_81039; ({ const Value t180256[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t180255, NM(1666), SITE(119710), t180256, uint32_t(1)); }); }), G.WARM20_2981, Value((0.9 * num(n3_81040)))}; invoke(t180253, NM(269), SITE(119711), t180254, uint32_t(3)); }); })}; invoke(t180251, NM(268), SITE(119712), t180252, uint32_t(1)); }); })}; invoke(t180249, NM(84), SITE(119713), t180250, uint32_t(5)); }); });
for (Walk t180257(listed({listed({Value((-40.0)), TX(8737)}), listed({Value(44.0), TX(8737)}), listed({Value(84.0), TX(2291)})})); t180257.next();) { const Value t180258 = listOf(t180257.now()); Value X_81058 = element(t180258, 0.0); Value k_81059 = element(t180258, 1.0);
(void)({ const Value t180259 = K_81032; ({ const Value t180260[] = {made(SHAPE(505), {k_81059, add(Value(Jmod(num(get(i_81033, NM(144), SITE(119714))), 90.0)), X_81058), add(get(i_81033, NM(78), SITE(119715)), X_81058), Value((less(X_81058, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7949), Value(0.0), Value(1.0)}), Value((num(get(i_81033, NM(146), SITE(119716))) - 6.0)), Value(function(w13324, "", 1, {K_81032, i_81033}, 2))}; invoke(t180259, NM(1515), SITE(119717), t180260, uint32_t(3)); }); });
}
{ double e_81061 = 0.0;
for (; (e_81061 < 6.0); (e_81061 = (e_81061 + 1.0))) {
(void)({ const Value t180262[] = {K_81032, Value(({ double t180265 = ({ double t180263 = (num(get(i_81033, NM(78), SITE(119718))) - 22.0); (t180263 + (e_81061 * 9.4)); }); (t180265 + (1.5 * std::sin(({ double t180264 = (num(time_81037) * 0.1); (t180264 + e_81061); })))); })), Value((num(get(i_81033, NM(146), SITE(119719))) - 9.0)), made(SHAPE(1941), {Value((truthy(double(i32(e_81061) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81061 == 2.0) ? TX(968) : ({ 0.0; undefined; })), element(G.HUE2_3204, 2.0)})}; call(G.standing_3144, undefined, t180262, uint32_t(4)); });
} }
return undefined;
}
// leap2 96483
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K_81400 = c[0]; Value X_81401 = c[1]; Value seed2_81402 = c[2]; 
double g_81403 = 1.62; double T5_81404 = 1.5; double q2_81405 = ({ double t181208 = (num(get(K_81400, NM(161), SITE(120278))) / T5_81404); (t181208 + (num(seed2_81402) * 7.1)); }); double u_81406 = Jmod(q2_81405, 1.0); Value air_81407 = ({ const Value t181209[] = {Value((u_81406 / 0.82))}; call(G.clamp4_256, undefined, t181209, uint32_t(1)); });
return made(SHAPE(1949), {Value(({ double t181210 = (((g_81403 / 2.0) * Jpow((T5_81404 * 0.82), 2.0)) * num(air_81407)); (t181210 * (1.0 - num(air_81407))); })), Value(((((truthy(double(i32(std::floor(q2_81405)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_81406 * M_PI))) + (truthy(double(i32(std::floor(q2_81405)) & i32(1.0))) ? M_PI : 0.0)))});
}
// pieces 96640
Value w13384(const Call& c) { (void)c;     Value K_81408 = c[0]; 
return ({ Arr* t181211 = array(2); spread(t181211, f3428(K_81408)); spread(t181211, f3372(K_81408)); Value{t181211}; });
}
// stroll 97136
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K_81648 = c[0]; Value q2_81649 = c[1]; Value T5_81650 = c[2]; 
const Value t181861 = q2_81649; needObject(t181861); Value r_81651 = get(t181861, NM(165), SITE(120639)); double v_81652 = 0.95; double half6_81653 = (14.0 + (12.0 * num(({ const Value t181862[] = {Value(2.0)}; call(r_81651, undefined, t181862, uint32_t(1)); })))); const Value t181866 = listOf(({ const Value t181863[] = {({ Value t181865 = get(K_81648, NM(161), SITE(120640)); add(t181865, Value((300.0 * num(({ const Value t181864[] = {Value(1.0)}; call(r_81651, undefined, t181864, uint32_t(1)); }))))); }), Value(v_81652), Value(half6_81653)}; call(G.turn2_3198, undefined, t181863, uint32_t(3)); })); Value u_81654 = element(t181866, 0.0); Value dir_81655 = element(t181866, 1.0); double id_81656 = ((num(get(q2_81649, NM(148), SITE(120641))) * 7.0) + 5.0); Value kind3_81657 = ({ Value t181869 = G.STROLL_3203; element(t181869, std::floor(({ Value t181868 = ({ const Value t181867[] = {Value(3.0)}; call(r_81651, undefined, t181867, uint32_t(1)); }); (num(t181868) * num(lengthOf(G.STROLL_3203, SITE(120642)))); }))); }); double k_81658 = (less(({ const Value t181870[] = {Value(4.0)}; call(r_81651, undefined, t181870, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_81659 = add(get(q2_81649, NM(78), SITE(120643)), u_81654); Value D10_81660 = add(X_81659, Value((num(dir_81655) * (1.15 + (0.25 * std::sin(((num(get(K_81648, NM(161), SITE(120644))) * 0.5) + id_81656))))))); double eat_81661 = (num(({ const Value t181871[] = {Value(std::sin(((num(get(K_81648, NM(161), SITE(120645))) * 0.31) + id_81656))), Value(0.55), Value(0.8)}; call(G.ease_259, undefined, t181871, uint32_t(3)); })) * 0.8); Value P16_81662 = ({ const Value t181872 = element(G.PACE_1530, kind3_81657); truthy(t181872) ? t181872 : Value((num(get(element(G.BEASTS_1317, kind3_81657), NM(460), SITE(120646))) * 0.85)); }); double m3_81663 = ({ Value t181874 = get(K_81648, NM(208), SITE(120647)); (num(t181874) / num(({ Value t181873 = get(q2_81649, NM(146), SITE(120648)); add(t181873, get(K_81648, NM(319), SITE(120649))); }))); });
(void)({ const Value t181875[] = {K_81648, X_81659, get(q2_81649, NM(146), SITE(120650)), made(SHAPE(1956), {dir_81655, Value(id_81656), ({ const double t181876 = k_81658; truthy(t181876) ? Value(t181876) : ({ 0.0; undefined; }); }), Value(({ double t181878 = (((num(get(K_81648, NM(161), SITE(120651))) * v_81652) / 0.72) * M_PI); (t181878 / ({ const double t181877 = k_81658; truthy(t181877) ? t181877 : 1.0; })); }))})}; call(G.who_3205, undefined, t181875, uint32_t(4)); });
if (less(({ const Value t181879[] = {Value(5.0)}; call(r_81651, undefined, t181879, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t181880[] = {K_81648, Value((num(X_81659) - (num(dir_81655) * 1.1))), add(get(q2_81649, NM(146), SITE(120652)), Value(0.3)), made(SHAPE(1957), {dir_81655, Value((id_81656 + 1.0)), Value(((((num(get(K_81648, NM(161), SITE(120653))) * v_81652) / 0.72) * M_PI) + 1.0))})}; call(G.who_3205, undefined, t181880, uint32_t(4)); });
}
(void)({ double t181882 = (num(get(q2_81649, NM(146), SITE(120654))) - 0.1); f3472(K_81648, D10_81660, t181882, kind3_81657, id_81656, made(SHAPE(1958), {dir_81655, Value(({ double t181881 = ((num(get(K_81648, NM(161), SITE(120655))) * v_81652) / num(P16_81662)); (t181881 * G.TAU52_3183); })), Value(eat_81661)})); });
const Value t181883 = K_81648; needObject(t181883); Value c2_81665 = get(t181883, NM(167), SITE(120656)); Value a2_81666 = listed({({ Value t181886 = ({ const Value t181884 = K_81648; ({ const Value t181885[] = {X_81659, get(q2_81649, NM(146), SITE(120657))}; invoke(t181884, NM(328), SITE(120658), t181885, uint32_t(2)); }); }); add(t181886, Value(((num(dir_81655) * 0.14) * m3_81663))); }), Value(({ Value t181888 = f13422(X_81659, K_81648, q2_81649); (num(t181888) - ((0.86 * m3_81663) * ({ const double t181887 = k_81658; truthy(t181887) ? t181887 : 1.0; }))); }))}); Value b_81667 = listed({({ Value t181891 = ({ const Value t181889 = K_81648; ({ const Value t181890[] = {D10_81660, get(q2_81649, NM(146), SITE(120659))}; invoke(t181889, NM(328), SITE(120660), t181890, uint32_t(2)); }); }); add(t181891, Value(((num(dir_81655) * 0.12) * m3_81663))); }), Value(({ Value t181892 = f13422(D10_81660, K_81648, q2_81649); (num(t181892) - ((num(get(element(G.BEASTS_1317, kind3_81657), NM(460), SITE(120661))) * 0.8) * m3_81663)); }))});
(void)({ const Value t181893 = c2_81665; invoke(t181893, NM(186), SITE(120662), nullptr, uint32_t(0)); });
(void)({ const Value t181894 = c2_81665; ({ Arr* t181895 = array(1); spread(t181895, a2_81666); const Value t181895r = invoke(t181894, NM(193), SITE(120663), t181895->a, uint32_t(t181895->n)); keep(t181895); t181895r; }); });
(void)({ const Value t181896 = c2_81665; ({ Arr* t181897 = array(3); t181897->push(Value((num(({ Value t181898 = element(a2_81666, 0.0); add(t181898, element(b_81667, 0.0)); })) / 2.0))); t181897->push(Value((({ Value t181899 = element(a2_81666, 1.0); Jmax(num(t181899), num(element(b_81667, 1.0))); }) + (0.08 * m3_81663)))); spread(t181897, b_81667); const Value t181897r = invoke(t181896, NM(248), SITE(120664), t181897->a, uint32_t(t181897->n)); keep(t181897); t181897r; }); });
(void)({ const Value t181906 = ({ const Value t181900 = K_81648; ({ const Value t181901[] = {({ const Value t181902 = K_81648; ({ const Value t181903[] = {({ const Value t181904 = get(K_81648, NM(198), SITE(120665)); ({ const Value t181905[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t181904, NM(302), SITE(120666), t181905, uint32_t(1)); }); }), get(get(K_81648, NM(198), SITE(120667)), NM(79), SITE(120668)), Value(0.2)}; invoke(t181902, NM(269), SITE(120669), t181903, uint32_t(3)); }); })}; invoke(t181900, NM(268), SITE(120670), t181901, uint32_t(1)); }); }); set(c2_81665, NM(185), t181906, SITE(120671)); t181906; });
(void)({ const double t181907 = Jmax(0.9, (0.02 * m3_81663)); set(c2_81665, NM(189), Value(t181907), SITE(120672)); t181907; });
(void)({ const Value t181908 = c2_81665; invoke(t181908, NM(190), SITE(120673), nullptr, uint32_t(0)); });
(void)({ T5_81650; undefined; });
return undefined;
}
// laketorii 101219
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K_83060 = c[0]; Value i_83061 = c[1]; Value T5_83062 = c[2]; 
Value P16_83063 = ({ const Value t184721[] = {K_83060, get(T5_83062, NM(122), SITE(122087)), ({ const Value t184722 = K_83060; ({ const Value t184723[] = {Value(0.0), get(i_83061, NM(146), SITE(122088))}; invoke(t184722, NM(329), SITE(122089), t184723, uint32_t(2)); }); }), get(T5_83062, NM(270), SITE(122090)), get(T5_83062, NM(49), SITE(122091))}; call(G.pen6_3252, undefined, t184721, uint32_t(5)); });
(void)({ const Value t184724[] = {K_83060, P16_83063, Value(0.0), Value(9.0), G.VERM_3246, made(SHAPE(1974), {Value(1.0)})}; call(G.torii_3272, undefined, t184724, uint32_t(6)); });
(void)({ const Value t184725[] = {K_83060, P16_83063, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3390, undefined, t184725, uint32_t(4)); });
(void)({ const Value t184726 = P16_83063; ({ const Value t184727[] = {({ const Value t184728[] = {get(i_83061, NM(144), SITE(122092)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2546, undefined, t184728, uint32_t(7)); }), ({ const Value t184729 = T5_83062; ({ const Value t184730[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t184729, NM(275), SITE(122093), t184730, uint32_t(1)); }); })}; invoke(t184726, NM(280), SITE(122094), t184727, uint32_t(2)); }); });
return undefined;
}
// towers 101984
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value t_83560 = c[0]; 
return Value(Jmin(1.0, ({ double t186096 = ({ double t186094 = ({ double t186092 = (0.05 + (0.8 * num(({ const Value t186090[] = {t_83560, Value(8.4), Value(0.9)}; call(G.bump_3424, undefined, t186090, uint32_t(3)); })))); (t186092 + (0.8 * num(({ const Value t186091[] = {t_83560, Value(12.4), Value(0.8)}; call(G.bump_3424, undefined, t186091, uint32_t(3)); })))); }); (t186094 + (0.9 * num(({ const Value t186093[] = {t_83560, Value(18.4), Value(1.3)}; call(G.bump_3424, undefined, t186093, uint32_t(3)); })))); }); (t186096 + (0.3 * num(({ const Value t186095[] = {t_83560, Value(15.0), Value(3.0)}; call(G.bump_3424, undefined, t186095, uint32_t(3)); })))); })));
}
// mirror 102058
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K_83584 = c[0]; Value q2_83585 = c[1]; Value T5_83586 = c[2]; 
Value P16_83587 = ({ const Value t186205[] = {K_83584, T5_83586}; call(G.at8_3407, undefined, t186205, uint32_t(2)); }); Value f3_83588 = ({ const Value t186206[] = {K_83584}; call(G.near6_2529, undefined, t186206, uint32_t(1)); }); Value o_83589 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two8_83590 = (less(({ const Value t186207 = T5_83586; ({ const Value t186208[] = {Value(1.0)}; invoke(t186207, NM(165), SITE(122866), t186208, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t186209 = P16_83587; ({ const Value t186210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t186211[] = {o_83589}; call(f3_83588, undefined, t186211, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P16_83587, NM(270), SITE(122867))))))}; invoke(t186209, NM(281), SITE(122868), t186210, uint32_t(3)); }); });
{ double e_83591 = 0.0;
for (; (e_83591 < two8_83590); (e_83591 = (e_83591 + 1.0))) {
{
double a2_83592 = ((two8_83590 == 1.0) ? 0.0 : (truthy(e_83591) ? 0.42 : (-0.42)));
(void)({ const Value t186213 = P16_83587; ({ const Value t186214[] = {Value(a2_83592), Value(2.9), Value(0.42), ({ const Value t186215[] = {o_83589}; call(f3_83588, undefined, t186215, uint32_t(1)); })}; invoke(t186213, NM(267), SITE(122869), t186214, uint32_t(4)); }); });
(void)({ const Value t186216 = P16_83587; ({ const Value t186217[] = {Value(a2_83592), Value(2.9), Value(0.35), ({ const Value t186218 = K_83584; ({ const Value t186219[] = {({ const Value t186220 = K_83584; ({ const Value t186221[] = {get(get(K_83584, NM(198), SITE(122870)), NM(308), SITE(122871)), ({ const Value t186222 = get(K_83584, NM(198), SITE(122872)); ({ const Value t186223[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t186222, NM(302), SITE(122873), t186223, uint32_t(1)); }); }), Value(0.4)}; invoke(t186220, NM(269), SITE(122874), t186221, uint32_t(3)); }); })}; invoke(t186218, NM(268), SITE(122875), t186219, uint32_t(1)); }); }), Value(false)}; invoke(t186216, NM(267), SITE(122876), t186217, uint32_t(5)); }); });
(void)({ const Value t186224 = P16_83587; ({ const Value t186225[] = {listed({listed({Value((a2_83592 - 0.33)), Value(2.8)}), listed({Value((a2_83592 + 0.33)), Value(2.86)}), listed({Value((a2_83592 + 0.2)), Value(2.62)}), listed({Value((a2_83592 - 0.2)), Value(2.6)})}), ({ const Value t186226 = K_83584; ({ const Value t186227[] = {({ const Value t186228 = K_83584; ({ const Value t186229[] = {get(get(K_83584, NM(198), SITE(122877)), NM(79), SITE(122878)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t186228, NM(269), SITE(122879), t186229, uint32_t(3)); }); })}; invoke(t186226, NM(268), SITE(122880), t186227, uint32_t(1)); }); }), Value(false)}; invoke(t186224, NM(280), SITE(122881), t186225, uint32_t(3)); }); });
}
} }
(void)({ const Value t186230 = P16_83587; ({ const Value t186231[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t186232[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_83588, undefined, t186232, uint32_t(1)); })}; invoke(t186230, NM(84), SITE(122882), t186231, uint32_t(5)); }); });
return undefined;
}
// cats 102111
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K_83621 = c[0]; Value q2_83622 = c[1]; Value T5_83623 = c[2]; 
double n3_83624 = (1.0 + double(i32((num(({ const Value t186332 = T5_83623; ({ const Value t186333[] = {Value(1.0)}; invoke(t186332, NM(165), SITE(122934), t186333, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C6_83625 = listed({TX(8830), TX(107), TX(2211), TX(7625), TX(8831)});
{ Box* e_83627 = box(Value(0.0));
for (bool t186334 = false;; t186334 = true) { if (t186334) { e_83627 = box(e_83627->v); (e_83627->v = Value((num(e_83627->v) + 1.0)));
 } if (!less(e_83627->v, Value(n3_83624), 0)) break;
{
bool w_83628 = less(({ const Value t186335 = T5_83623; ({ const Value t186336[] = {add(Value(3.0), e_83627->v)}; invoke(t186335, NM(165), SITE(122935), t186336, uint32_t(1)); }); }), Value(0.35), 0);
if (w_83628) {
(void)({ const Value t186337[] = {K_83621, get(q2_83622, NM(78), SITE(122936)), get(q2_83622, NM(146), SITE(122937)), ({ double t186338 = (num(get(q2_83622, NM(148), SITE(122938))) * 3.0); add(Value(t186338), e_83627->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w13756, "", 3, {K_83621, q2_83622, C6_83625, Value(reinterpret_cast<uint64_t>(e_83627), 0)}, 2))}; call(G.goes_3372, undefined, t186337, uint32_t(8)); });
} else {
(void)({ const Value t186339 = K_83621; ({ const Value t186340[] = {TX(1616), ({ Value t186341 = get(q2_83622, NM(78), SITE(122939)); add(t186341, Value(((num(e_83627->v) - (n3_83624 / 2.0)) * 0.9))); }), get(q2_83622, NM(146), SITE(122940)), made(SHAPE(1689), {Value((less(({ const Value t186342 = T5_83623; ({ const Value t186343[] = {add(Value(6.0), e_83627->v)}; invoke(t186342, NM(165), SITE(122941), t186343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C6_83625, ({ const Value t186344[] = {({ Value t186345 = get(q2_83622, NM(148), SITE(122942)); add(t186345, e_83627->v); }), Value(5.0)}; call(G.mod2_3315, undefined, t186344, uint32_t(2)); }))})}; invoke(t186339, NM(1090), SITE(122943), t186340, uint32_t(4)); }); });
}
}
} }
Value P16_83626 = ({ const Value t186346[] = {K_83621, T5_83623}; call(G.at8_3407, undefined, t186346, uint32_t(2)); });
(void)({ const Value t186347 = P16_83626; ({ const Value t186348[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t186350 = ({ const Value t186349[] = {K_83621}; call(G.near6_2529, undefined, t186349, uint32_t(1)); }); ({ const Value t186351[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t186350, undefined, t186351, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P16_83626, NM(270), SITE(122944))))))}; invoke(t186347, NM(281), SITE(122945), t186348, uint32_t(3)); }); });
return undefined;
}
// room 103102
Value w13858(const Call& c) { (void)c;      
return made(SHAPE(1847), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(985)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// night8 103394
Value w13881(const Call& c) { (void)c;     Value e_84397 = c[0]; 
return Value(less(get(e_84397, NM(230), SITE(124215)), Value(0.6), 1));
}
// shore4 103452
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value X_84482 = c[0]; Value z_84483 = c[1]; Value base10_84484 = c[2]; Value k_84485 = c[3]; Value sd_84486 = c[4]; 
Value s2_84487 = ({ const Value t188624[] = {sd_84486, X_84482}; call(G.SHORE2_3468, undefined, t188624, uint32_t(2)); }); Value n3_84488 = ({ const Value t188625[] = {sd_84486, k_84485, X_84482, Value(((num(z_84483) * 0.42) + 230.0)), Value(((num(z_84483) * 0.15) + 70.0)), Value(((num(z_84483) * 0.05) + 22.0))}; call(G.N34_3456, undefined, t188625, uint32_t(6)); });
if (less(z_84483, s2_84487, 0)) {
return ({ Value t188630 = ({ const Value t188626[] = {Value((num(base10_84484) - 0.6)), ({ const Value t188627[] = {Value(Jmax(2.2, (num(base10_84484) - 3.4))), Value(0.9), ({ const Value t188628[] = {z_84483, Value(58.0), s2_84487}; call(G.ease_259, undefined, t188628, uint32_t(3)); })}; call(G.mix3_257, undefined, t188627, uint32_t(3)); }), ({ const Value t188629[] = {z_84483, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t188629, uint32_t(3)); })}; call(G.mix3_257, undefined, t188626, uint32_t(3)); }); add(t188630, Value((0.2 * num(n3_84488)))); });
}
double cape2_84489 = (less(z_84483, Value(420.0), 1) ? (num(({ const Value t188631[] = {sd_84486, add(k_84485, Value(200.0)), Value((num(X_84482) / ((num(z_84483) * 0.5) + 500.0)))}; call(G.noise_261, undefined, t188631, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_84489 > 0.0) ? ({ double t188633 = ((1.0 - std::exp(((-cape2_84489) * 4.4))) * (110.0 + (num(z_84483) * 0.035))); (t188633 * (0.55 + (0.7 * num(({ const Value t188632[] = {sd_84486, add(k_84485, Value(100.0)), X_84482, Value(((num(z_84483) * 0.2) + 200.0))}; call(G.ribs2_3458, undefined, t188632, uint32_t(4)); }))))); }) : (-8.0)));
}
// constructor 104338
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84648 = c[0]; Value world_84649 = c[1]; Value seed2_84650 = c[2]; Value opt_84651 = c[3]; 
(void)({ const Value t188941 = gl_84648; set(self, NM(344), t188941, SITE(124422)); t188941; });
(void)({ const Value t188942 = world_84649; set(self, NM(945), t188942, SITE(124423)); t188942; });
(void)({ const Value t188946 = ({ Value t188945 = ({ const Value t188943 = seed2_84650; !t188943.none() ? t188943 : get(world_84649, NM(144), SITE(124424)); }); f323(t188945, ({ Obj* t188944 = object(4); t188944->put(NM(79), get(world_84649, NM(79), SITE(124425))); t188944->put(NM(298), get(world_84649, NM(382), SITE(124426))); t188944->put(NM(427), get(world_84649, NM(427), SITE(124427))); copyInto(t188944, opt_84651); Value{t188944}; })); }); set(self, NM(4), t188946, SITE(124428)); t188946; });
(void)({ Value t188948 = get(self, NM(4), SITE(124430)); ({ const Value t188947 = get(world_84649, NM(442), SITE(124429)); set(t188948, NM(442), t188947, SITE(124431)); t188947; }); });
(void)({ const Value t188950 = ({ const Value t188949[] = {Value(512.0), Value(384.0)}; call(G.sheet_3499, undefined, t188949, uint32_t(2)); }); set(self, NM(130), t188950, SITE(124432)); t188950; });
(void)({ const Value t188951 = construct(global(NM(428), SITE(124433)), nullptr, uint32_t(0)); set(self, NM(34), t188951, SITE(124434)); t188951; });
(void)({ const Value t188952 = Value(array()); set(self, NM(3166), t188952, SITE(124435)); t188952; });
(void)({ const double t188953 = 20.0; set(self, NM(161), Value(t188953), SITE(124436)); t188953; });
(void)({ const Value t188955 = made(SHAPE(1990), {construct(global(NM(428), SITE(124437)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t188954[] = {Value(G.TREE_3497), Value(G.TREE_3497)}; call(G.sheet_3499, undefined, t188954, uint32_t(2)); })}); set(self, NM(255), t188955, SITE(124438)); t188955; });
(void)({ const double t188956 = 0.0; set(self, NM(998), Value(t188956), SITE(124439)); t188956; });
(void)({ Value t188958 = get(self, NM(4), SITE(124440)); ({ const Value t188957 = Value(function(w13950, "", 1, {self}, 2)); set(t188958, NM(527), t188957, SITE(124441)); t188957; }); });
(void)({ const Value t188961 = ({ const Value t188959 = gl_84648; ({ const Value t188960[] = {Value(2048.0), Value(2048.0)}; invoke(t188959, NM(1361), SITE(124442), t188960, uint32_t(2)); }); }); set(self, NM(2707), t188961, SITE(124443)); t188961; });
(void)({ const bool t188962 = false; set(self, NM(599), Value(t188962), SITE(124444)); t188962; });
(void)({ const bool t188963 = false; set(self, NM(1070), Value(t188963), SITE(124445)); t188963; });
return self;
}
// held3 105247
Value w14017(const Call& c) { (void)c;     Value l_84918 = c[0]; Value X_84919 = c[1]; Value D10_84920 = c[2]; Value side7_84921 = c[3]; 
return ({ const Value t189374 = l_84918; ({ const Value t189375[] = {Value(function(w14018, "", 1, {side7_84921, X_84919, D10_84920}, 2))}; invoke(t189374, NM(56), SITE(124812), t189375, uint32_t(1)); }); });
}
// p 106257
Value f14096(double e_85384, double r_85385, double y_85386, Value a2_85371, double m3_85373, double N8_85377, double O2_85374) { 
return ({ const Value t190088[] = {Value((m3_85373 + (r_85385 * std::cos((((e_85384 / N8_85377) * 2.0) * M_PI))))), Value((O2_85374 + (r_85385 * std::sin((((e_85384 / N8_85377) * 2.0) * M_PI))))), Value(y_85386)}; call(a2_85371, undefined, t190088, uint32_t(3)); });
}
// at 106721
Value w14131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85528 = c[0]; Value X_85529 = c[1]; Value t190303 = c[2]; if (t190303.undef()) t190303 = TX(1987); Value what_85530 = t190303; 
Value u_85531 = ({ const Value t190304[] = {({ double t190306 = ({ double t190305 = (num(X_85529) - num(get(l_85528, NM(78), SITE(125330)))); (t190305 / G.GAP2_3634); }); add(Value(t190306), get(l_85528, NM(153), SITE(125331))); }), Value(0.0), Value((num(lengthOf(get(l_85528, NM(227), SITE(125332)), SITE(125333))) - 1.001))}; call(G.clamp4_256, undefined, t190304, uint32_t(3)); }); double i_85532 = std::floor(num(u_85531));
return ({ const Value t190307[] = {element(element(l_85528, what_85530), i_85532), element(element(l_85528, what_85530), (i_85532 + 1.0)), Value((num(u_85531) - i_85532))}; call(G.mix3_257, undefined, t190307, uint32_t(3)); });
}
// function 107845
Value w14180(const Call& c) { (void)c;     Value l_85850 = c[0]; 
return ({ const Value t190674 = ({ const Value t190672 = l_85850; ({ const Value t190673[] = {regex(TX(8924), "g")}; invoke(t190672, NM(602), SITE(125583), t190673, uint32_t(1)); }); }); ({ const Value t190675[] = {Value(function(w14181, "", 1, {}, 2))}; invoke(t190674, NM(16), SITE(125584), t190675, uint32_t(1)); }); });
}
// tent 108044
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86022 = c[0]; Value d_86023 = c[1]; Value w_86024 = c[2]; Value c2_86025 = c[3]; Value t190964 = c[4]; if (t190964.undef()) t190964 = Value(3.0); Value deep4_86026 = t190964; 
(void)({ const Value t190965 = self; ({ const Value t190966[] = {X_86022, d_86023}; invoke(t190965, NM(54), SITE(125742), t190966, uint32_t(2)); }); });
for (Walk t190967(listed({add(X_86022, Value(0.05)), Value((num(add(X_86022, w_86024)) - 0.05))})); t190967.next();) { Value q2_86027 = t190967.now();
for (Walk t190968(listed({d_86023, add(d_86023, deep4_86026)})); t190968.next();) { Value e_86028 = t190968.now();
(void)({ const Value t190969 = self; ({ const Value t190970[] = {q2_86027, e_86028, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3689, NM(1760), SITE(125743))}; invoke(t190969, NM(494), SITE(125744), t190970, uint32_t(6)); }); });
}
}
(void)({ const Value t190971 = self; ({ const Value t190972[] = {Value((num(X_86022) - 0.1)), add(add(X_86022, w_86024), Value(0.1)), Value((num(d_86023) - 0.1)), add(d_86023, Value((num(deep4_86026) / 2.0))), Value(2.15), Value(2.95), c2_86025}; invoke(t190971, NM(450), SITE(125745), t190972, uint32_t(7)); }); });
(void)({ const Value t190973 = self; ({ const Value t190974[] = {Value((num(X_86022) - 0.1)), add(add(X_86022, w_86024), Value(0.1)), add(add(d_86023, deep4_86026), Value(0.1)), add(d_86023, Value((num(deep4_86026) / 2.0))), Value(2.15), Value(2.95), ({ const Value t190975[] = {c2_86025, Value(0.8)}; call(G.dim8_3688, undefined, t190975, uint32_t(2)); })}; invoke(t190973, NM(450), SITE(125746), t190974, uint32_t(7)); }); });
(void)({ const Value t190976 = self; ({ const Value t190977[] = {Value((num(X_86022) - 0.1)), add(add(X_86022, w_86024), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_86023) - 0.1)), ({ const Value t190978[] = {c2_86025, Value(0.88)}; call(G.dim8_3688, undefined, t190978, uint32_t(2)); })}; invoke(t190976, NM(372), SITE(125747), t190977, uint32_t(6)); }); });
for (Walk t190979(listed({Value((num(X_86022) - 0.1)), add(add(X_86022, w_86024), Value(0.1))})); t190979.next();) { Value q2_86029 = t190979.now();
(void)({ const Value t190980 = self; ({ const Value t190981[] = {listed({listed({q2_86029, Value(2.15), Value((num(d_86023) - 0.1))}), listed({q2_86029, Value(2.15), add(add(d_86023, deep4_86026), Value(0.1))}), listed({q2_86029, Value(2.95), add(d_86023, Value((num(deep4_86026) / 2.0)))}), listed({q2_86029, Value(2.95), add(d_86023, Value((num(deep4_86026) / 2.0)))})}), ({ const Value t190982[] = {c2_86025, Value(0.7)}; call(G.dim8_3688, undefined, t190982, uint32_t(2)); })}; invoke(t190980, NM(804), SITE(125748), t190981, uint32_t(2)); }); });
}
return undefined;
}
// P16 108211
Value w14232(const Call& c) { (void)c;   const Value X_86167 = c.fn->held_()[0]; const Value r_86170 = c.fn->held_()[1]; const Value y_86168 = c.fn->held_()[2]; const Value flat11_86172 = c.fn->held_()[3]; const Value d_86169 = c.fn->held_()[4];  const Value t191242 = listOf(c[0]); Value w_86182 = element(t191242, 0.0); Value h4_86183 = element(t191242, 1.0); Value t_86184 = c[1]; 
return listed({add(X_86167, Value(((std::cos(num(t_86184)) * num(r_86170)) * num(w_86182)))), add(y_86168, Value(((num(h4_86183) * num(r_86170)) * num(flat11_86172)))), add(d_86169, Value(((std::sin(num(t_86184)) * num(r_86170)) * num(w_86182))))});
}
// conc 108578
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K_86438 = c[0]; Value a2_86439 = c[1]; Value b_86440 = c[2]; 
{ Value X_86441 = a2_86439;
for (; ({ Value t191814 = X_86441; less(t191814, Value((num(b_86440) - 0.1)), 0); }); (void)(X_86441 = add(X_86441, Value(10.0)))) {
{
double i_86442 = Jround((num(X_86441) / 10.0)); Value p_86443 = ((less(X_86441, Value(140.0), 0) || (std::fabs(({ Value t191815 = X_86441; (num(t191815) - num(get(K_86438, NM(317), SITE(126130)))); })) < 90.0)) ? Value(double(i32(i_86442) & i32(1.0))) : Value((Jmod(i_86442, 5.0) == 0.0))); Value c2_86444 = (truthy(p_86443) ? ({ const Value t191816[] = {({ Value t191818 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t191818, double(i32((num(({ const Value t191817[] = {Value(77.0), Value(i_86442), add(get(K_86438, NM(78), SITE(126131)), Value(2.0))}; call(G.hash_260, undefined, t191817, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim8_3688, undefined, t191816, uint32_t(2)); }) : ({ const Value t191819[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim8_3688, undefined, t191819, uint32_t(2)); }));
(void)({ const Value t191820 = K_86438; ({ const Value t191821[] = {X_86441, Value(Jmin(num(b_86440), num(add(X_86441, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t191822[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim8_3688, undefined, t191822, uint32_t(2)); })}; invoke(t191820, NM(372), SITE(126132), t191821, uint32_t(6)); }); });
(void)({ const Value t191823 = K_86438; ({ const Value t191824[] = {X_86441, Value(Jmin(num(b_86440), num(add(X_86441, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_86444}; invoke(t191823, NM(372), SITE(126133), t191824, uint32_t(6)); }); });
(void)({ const Value t191825 = K_86438; ({ const Value t191826[] = {X_86441, Value(Jmin(num(b_86440), num(add(X_86441, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t191827[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim8_3688, undefined, t191827, uint32_t(2)); })}; invoke(t191825, NM(450), SITE(126134), t191826, uint32_t(7)); }); });
(void)({ const Value t191828 = K_86438; ({ const Value t191829[] = {X_86441, Value(Jmin(num(b_86440), num(add(X_86441, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t191830[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim8_3688, undefined, t191830, uint32_t(2)); })}; invoke(t191828, NM(372), SITE(126135), t191829, uint32_t(6)); }); });
}
} }
return undefined;
}
// straw 108668
Value w14274(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value a2_86487 = c.fn->held_()[1]; const Value b_86488 = c.fn->held_()[2]; const Value g_86489 = c.fn->held_()[3]; const Value S37_86492 = c.fn->held_()[4];  Value A3_86527 = c[0]; Value B13_86528 = c[1]; 
return f14269(A3_86527, B13_86528, 1.12, Value(function(w14275, "", 3, {K_86486}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// function 108746
Value w14291(const Call& c) { (void)c;   const Value B13_86607 = c.fn->held_()[0]; const Value K_86486 = c.fn->held_()[1];  Value X_86608 = c[0]; Value i_86609 = c[1]; Value h4_86610 = c[2]; 
if (less(add(X_86608, Value(7.0)), B13_86607, 0)) {
(void)({ const Value t192095 = K_86486; ({ const Value t192096[] = {add(X_86608, Value(0.8)), Value(0.9), (less(call(h4_86610, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t192095, NM(1056), SITE(126227), t192096, uint32_t(3)); }); });
}
return undefined;
}
// own6 110735
Value w14378(const Call& c) { (void)c;     Value l_87053 = restArgs(c, 0); 
return ({ const Value t193580 = l_87053; ({ const Value t193581[] = {Value(function(w14379, "", 1, {}, 2))}; invoke(t193580, NM(16), SITE(127045), t193581, uint32_t(1)); }); });
}
// flower 110824
Value w14395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick6_87098 = c[0]; 
return ({ const Value t193683 = self; ({ const Value t193684[] = {TX(8967), pick6_87098, Value(function(w14396, "", 2, {}, 2)), Value(1.4)}; invoke(t193683, NM(1641), SITE(127122), t193684, uint32_t(4)); }); });
}
// function 111557
Value w14539(const Call& c) { (void)c;     Value z_87898 = c[0]; Value i_87899 = c[1]; 
return listed({add(z_87898, Value(24.0)), ((Jmod(num(i_87899), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_87899), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 111958
Value w14655(const Call& c) { (void)c;     Value d_88419 = c[0]; 
return Value(!equal(get(d_88419, NM(297), SITE(128424)), Value(false)));
}
// put 112762
Value w14723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88770 = c[0]; Value uv_88771 = c[1]; Value c2_88772 = c[2]; Value k_88773 = c[3]; Value n3_88774 = c[4]; Value w_88775 = c[5]; 
if (({ double t196184 = (num(add(get(self, NM(153), SITE(128927)), Value(1.0))) * 32.0); less(Value(t196184), get(get(self, NM(135), SITE(128928)), NM(3207), SITE(128929)), 1); })) {
{
Value b_88778 = ({ const Value t196185[] = {Value((num(get(get(self, NM(135), SITE(128930)), NM(3207), SITE(128931))) * 2.0))}; construct(global(NM(1815), SITE(128932)), t196185, uint32_t(1)); });
(void)({ const Value t196187 = ({ const Value t196186[] = {b_88778}; construct(global(NM(1177), SITE(128933)), t196186, uint32_t(1)); }); ({ const Value t196188[] = {get(self, NM(573), SITE(128934))}; invoke(t196187, NM(206), SITE(128935), t196188, uint32_t(1)); }); });
(void)({ const Value t196189 = b_88778; set(self, NM(135), t196189, SITE(128936)); t196189; });
(void)({ const Value t196191 = ({ const Value t196190[] = {b_88778}; construct(global(NM(544), SITE(128937)), t196190, uint32_t(1)); }); set(self, NM(208), t196191, SITE(128938)); t196191; });
(void)({ const Value t196193 = ({ const Value t196192[] = {b_88778}; construct(global(NM(1177), SITE(128939)), t196192, uint32_t(1)); }); set(self, NM(573), t196193, SITE(128940)); t196193; });
}
}
double i_88776 = (num(get(self, NM(153), SITE(128941))) * 8.0); double j_88777 = ((num(get(self, NM(153), SITE(128942))) * 32.0) + 20.0);
(void)({ const Value t196194 = get(self, NM(208), SITE(128943)); ({ const Value t196195[] = {p_88770, Value(i_88776)}; invoke(t196194, NM(206), SITE(128944), t196195, uint32_t(2)); }); });
(void)({ Value t196197 = get(self, NM(208), SITE(128945)); ({ const Value t196196 = element(uv_88771, 0.0); put(t196197, Value((i_88776 + 3.0)), t196196); t196196; }); });
(void)({ Value t196199 = get(self, NM(208), SITE(128946)); ({ const Value t196198 = element(uv_88771, 1.0); put(t196199, Value((i_88776 + 4.0)), t196198); t196198; }); });
{ double e_88779 = 0.0;
for (; (e_88779 < 3.0); (e_88779 = (e_88779 + 1.0))) {
{
(void)({ Value t196203 = get(self, NM(573), SITE(128947)); double t196204 = (j_88777 + e_88779); ({ const Value t196202 = ({ const Value t196201[] = {element(c2_88772, e_88779), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t196201, uint32_t(3)); }); put(t196203, Value(t196204), t196202); t196202; }); });
(void)({ Value t196206 = get(self, NM(573), SITE(128948)); double t196207 = ((j_88777 + 4.0) + e_88779); ({ const double t196205 = Jround(((num(element(n3_88774, e_88779)) * 127.0) + 127.5)); put(t196206, Value(t196207), Value(t196205)); t196205; }); });
}
} }
(void)({ const Value t196208 = k_88773; put(get(self, NM(573), SITE(128949)), Value((j_88777 + 3.0)), t196208); t196208; });
(void)({ const double t196209 = 255.0; put(get(self, NM(573), SITE(128950)), Value((j_88777 + 7.0)), Value(t196209)); t196209; });
{ double e_88780 = 0.0;
for (; (e_88780 < 4.0); (e_88780 = (e_88780 + 1.0))) {
(void)({ Value t196213 = get(self, NM(573), SITE(128951)); double t196214 = ((j_88777 + 8.0) + e_88780); ({ const Value t196212 = (truthy(w_88775) ? ({ const Value t196211[] = {element(w_88775, e_88780), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t196211, uint32_t(3)); }) : Value(0.0)); put(t196213, Value(t196214), t196212); t196212; }); });
} }
({ const Value t196215 = self; const Value t196217 = get(t196215, NM(153), SITE(128952)); const double t196218 = (num(t196217) + 1.0); set(t196215, NM(153), Value(t196218), SITE(128953)); t196218; });
return undefined;
}
// feet 113686
Value w14761(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7246;
}
// beams2 113708
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88855 = c[0]; Value t196335 = c[1]; if (t196335.undef()) t196335 = Value(0.0); Value phase2_88856 = t196335; Value t196336 = c[2]; if (t196336.undef()) t196336 = Value(0.0); Value foul_88857 = t196336; 
return made(SHAPE(2055), {Value(((less(phase2_88856, Value(3.0), 0) && less(pos_88855, Value(({ double t196337 = G.FIRST3_3854; (t196337 - G.EARLY_3856); })), 3)) && less(pos_88855, Value(({ double t196338 = G.FIRST3_3854; (t196338 + G.WIDE10_3855); })), 0))), Value(((less(phase2_88856, Value(3.0), 0) && less(pos_88855, Value((-G.EARLY_3856)), 3)) && less(pos_88855, Value(G.WIDE10_3855), 0))), Value((less(foul_88857, Value(0.0), 1) || (equal(phase2_88856, Value(0.0)) && less(pos_88855, Value(G.WIDE10_3855), 3))))});
}
// k 113830
double f14779(double q2_88883, Value dt_88871) { 
return (1.0 - std::exp(((-num(dt_88871)) * q2_88883)));
}
// function 116985
Value w15051(const Call& c) { (void)c;   const Value X_90209 = c.fn->held_()[0];  Value i_90216 = c[0]; 
return Value((less(X_90209, Value((num(get(i_90216, NM(78), SITE(131443))) - 5.0)), 1) && less(X_90209, add(get(i_90216, NM(76), SITE(131444)), Value(5.0)), 0)));
}
// function 117056
Value w15073(const Call& c) { (void)c;   Box* X_90296 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_90298 = c[0]; 
return ({ const Value t199520 = ({ const Value t199518 = get(q2_90298, NM(1072), SITE(131613)); !truthy(t199518) ? t199518 : Value(({ Value t199517 = add(X_90296->v, Value(2.6)); less(t199517, get(q2_90298, NM(134), SITE(131614)), 1); })); }); !truthy(t199520) ? t199520 : Value(({ double t199519 = (num(X_90296->v) - 0.9); less(Value(t199519), get(q2_90298, NM(135), SITE(131615)), 0); })); });
}
// wooded 117182
Value w15094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90443 = c[0]; Value S03_90444 = c[1]; Value S110_90445 = c[2]; Value tun_90446 = c[3]; Value all6_90447 = c[4]; Value RGN_90448 = c[5]; Value rl2_90449 = c[6]; 
Value w_90450 = get(self, NM(4), SITE(131771)); Value st4_90451 = get(self, NM(159), SITE(131772)); Value sd_90452 = get(w_90450, NM(144), SITE(131773)); Value g_90453 = ({ const Value t199695 = st4_90451; ({ const Value t199696[] = {Value(9.0), add(S03_90444, Value(50.0))}; invoke(t199695, NM(1707), SITE(131774), t199696, uint32_t(2)); }); });
if (!truthy(g_90453)) {
return undefined;
}
bool cedar_90454 = equal(get(get(w_90450, NM(79), SITE(131775)), NM(50), SITE(131776)), TX(164)); bool green4_90455 = (equal(get(get(w_90450, NM(79), SITE(131777)), NM(50), SITE(131778)), TX(43)) || equal(get(get(w_90450, NM(79), SITE(131779)), NM(50), SITE(131780)), TX(36))); Value thick_90456 = (cedar_90454 ? Value(0.85) : (green4_90455 ? Value((0.3 + (0.5 * num(({ const Value t199697[] = {({ const Value t199698[] = {add(S03_90444, Value(50.0))}; call(RGN_90448, undefined, t199698, uint32_t(1)); })}; call(G.clamp4_256, undefined, t199697, uint32_t(1)); }))))) : ({ const Value t199699[] = {Value((0.05 + (num(({ const Value t199700[] = {add(S03_90444, Value(50.0))}; call(RGN_90448, undefined, t199700, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_256, undefined, t199699, uint32_t(3)); })));
for (Walk t199701(tun_90446); t199701.next();) { Value t_90457 = t199701.now();
{ Box* i_90458 = box(Value(std::ceil((({ double t199703 = Jmax(num(S03_90444), (num(get(t_90457, NM(78), SITE(131781))) - 12.0)); (t199703 - num(get(t_90457, NM(78), SITE(131782)))); }) / 8.0))));
for (bool t199702 = false;; t199702 = true) { if (t199702) { i_90458 = box(i_90458->v); (i_90458->v = Value((num(i_90458->v) + 1.0)));
 } if (!({ Value t199705 = ({ Value t199704 = get(t_90457, NM(78), SITE(131783)); add(t199704, Value((num(i_90458->v) * 8.0))); }); less(t199705, Value(Jmin(num(S110_90445), num(add(get(t_90457, NM(76), SITE(131784)), Value(12.0))))), 0); })) break;
{ Box* k_90459 = box(Value((-15.0)));
for (bool t199706 = false;; t199706 = true) { if (t199706) { k_90459 = box(k_90459->v); (k_90459->v = Value((num(k_90459->v) + 1.0)));
 } if (!less(k_90459->v, Value(15.0), 2)) break;
{
Value X_90461 = ({ Value t199708 = get(t_90457, NM(78), SITE(131785)); add(t199708, Value((num(({ Value t199707 = i_90458->v; add(t199707, Value((0.8 * (num(f15095(0.0, sd_90452, i_90458, k_90459, t_90457)) - 0.5)))); })) * 8.0))); }); double lat2_90462 = ((num(({ Value t199709 = k_90459->v; add(t199709, Value((0.8 * (num(f15095(1.0, sd_90452, i_90458, k_90459, t_90457)) - 0.5)))); })) * 10.5) - 3.0); double side7_90463 = ((lat2_90462 < 0.0) ? (-1.0) : 1.0);
if (((less(X_90461, S03_90444, 0) || less(X_90461, S110_90445, 3)) || less(({ const Value t199710 = get(out10_90443, NM(1708), SITE(131786)); truthy(t199710) ? t199710 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_90464 = ({ double t199711 = (num(X_90461) - num(get(t_90457, NM(78), SITE(131787)))); Jmin(t199711, (num(get(t_90457, NM(76), SITE(131788))) - num(X_90461))); });
if (((e_90464 > 170.0) || ({ Value t199713 = f15095(2.0, sd_90452, i_90458, k_90459, t_90457); less(t199713, Value((num(thick_90456) * (0.55 + (0.9 * num(({ const Value t199712[] = {sd_90452, Value(1230.0), Value(((num(X_90461) / 40.0) + (lat2_90462 / 55.0)))}; call(G.noise_261, undefined, t199712, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_90465 = ({ const Value t199714 = self; ({ const Value t199715[] = {X_90461, out10_90443}; invoke(t199714, NM(200), SITE(131789), t199715, uint32_t(2)); }); }); Value edge5_90466 = ((side7_90463 < 0.0) ? get(p_90465, NM(1700), SITE(131790)) : get(p_90465, NM(1701), SITE(131791))); double o_90467 = std::fabs(lat2_90462);
if (truthy(({ const bool t199719 = ((less(Value(o_90467), add(edge5_90466, Value(7.0)), 0) && (e_90464 < 7.0)) || ((e_90464 < 1.0) && less(Value(o_90467), add(edge5_90466, Value(12.0)), 0))); t199719 ? Value(t199719) : ({ const Value t199718 = lengthOf(rl2_90449, SITE(131792)); !truthy(t199718) ? t199718 : Value(less(({ const Value t199716 = get(self, NM(629), SITE(131793)); ({ const Value t199717[] = {rl2_90449, X_90461, Value((30.0 - lat2_90462))}; invoke(t199716, NM(205), SITE(131794), t199717, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_90468 = ({ Value t199724 = (less(Value(o_90467), add(edge5_90466, Value(0.6)), 0) ? ({ const Value t199720 = self; ({ const Value t199721[] = {p_90465, X_90461}; invoke(t199720, NM(516), SITE(131795), t199721, uint32_t(2)); }); }) : ({ const Value t199722 = self; ({ const Value t199723[] = {p_90465, Value(side7_90463), Value(o_90467), X_90461}; invoke(t199722, NM(1206), SITE(131796), t199723, uint32_t(4)); }); })); (num(t199724) - (less(Value(o_90467), add(edge5_90466, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_90468), add(get(p_90465, NM(227), SITE(131797)), Value(2.0)), 0) || ((side7_90463 < 0.0) && !equal(({ const Value t199725 = self; ({ const Value t199726[] = {X_90461, ({ const Value t199727 = self; ({ const Value t199728[] = {p_90465, Value(lat2_90462)}; invoke(t199727, NM(1709), SITE(131798), t199728, uint32_t(2)); }); }), Value(h4_90468)}; invoke(t199725, NM(1511), SITE(131799), t199726, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_90469 = less(f15095(4.0, sd_90452, i_90458, k_90459, t_90457), Value(0.4), 0); Value q0_90470 = (cedar_90454 ? made(SHAPE(2087), {(leafy_90469 ? (less(f15095(5.0, sd_90452, i_90458, k_90459, t_90457), Value(0.7), 0) ? TX(8753) : TX(2349)) : TX(2418)), f15095(6.0, sd_90452, i_90458, k_90459, t_90457), Value(double(i32(num(k_90459->v)) & i32(1.0))), Value((leafy_90469 ? (9.0 + (5.0 * num(f15095(7.0, sd_90452, i_90458, k_90459, t_90457)))) : (14.0 + (7.0 * num(f15095(7.0, sd_90452, i_90458, k_90459, t_90457))))))}) : ({ const Value t199734 = ({ const Value t199729[] = {Value(({ double t199730 = Jround((num(X_90461) / 9.0)); (t199730 + (num(k_90459->v) * 31.0)); }))}; call(g_90453, undefined, t199729, uint32_t(1)); }); truthy(t199734) ? t199734 : ({ const bool t199733 = green4_90455; !t199733 ? Value(t199733) : ({ const Value t199731[] = {Value((({ double t199732 = Jround((num(X_90461) / 9.0)); (t199732 + (num(k_90459->v) * 31.0)); }) + 977.0))}; call(g_90453, undefined, t199731, uint32_t(1)); }); }); }));
if (!truthy(q0_90470)) {
continue;
}
Value q2_90471 = ({ const Value t199735 = st4_90451; ({ const Value t199736[] = {get(q0_90470, NM(65), SITE(131800)), Value(std::floor((num(get(q0_90470, NM(1066), SITE(131801))) * 4.0))), Value(double(i32(num(get(q0_90470, NM(387), SITE(131802)))) & i32(1.0))), ({ Value t199738 = (less(get(self, NM(363), SITE(131803)), Value(0.25), 1) ? TX(2192) : TX(2)); add(t199738, ({ const Value t199737 = get(st4_90451, NM(1387), SITE(131804)); truthy(t199737) ? t199737 : TX(2); })); })}; invoke(t199735, NM(296), SITE(131805), t199736, uint32_t(4)); }); }); double T5_90472 = ({ Value t199739 = get(q0_90470, NM(460), SITE(131806)); (num(t199739) * (0.75 + (0.4 * num(f15095(3.0, sd_90452, i_90458, k_90459, t_90457))))); }); double half6_90473 = ((T5_90472 * 0.5) / num(get(q2_90471, NM(204), SITE(131807)))); Value lb_90474 = ({ const Value t199740[] = {p_90465, Value(lat2_90462)}; call(G.bow2_3494, undefined, t199740, uint32_t(2)); }); Value x_90475 = ({ Value t199741 = get(p_90465, NM(7), SITE(131808)); add(t199741, Value((num(get(p_90465, NM(167), SITE(131809))) * num(lb_90474)))); }); Value z_90476 = ({ Value t199742 = get(p_90465, NM(146), SITE(131810)); add(t199742, Value((num(get(p_90465, NM(153), SITE(131811))) * num(lb_90474)))); }); double y02_90477 = (({ double t199743 = (h4_90468 - num(get(out10_90443, NM(8), SITE(131812)))); (t199743 - ((T5_90472 * 0.06) / num(get(q2_90471, NM(204), SITE(131813))))); }) - 0.3); double y12_90478 = (y02_90477 + (T5_90472 / num(get(q2_90471, NM(204), SITE(131814))))); Value u0_90479 = add(get(q2_90471, NM(573), SITE(131815)), Value(0.001)); Value u1_90480 = add(get(q2_90471, NM(573), SITE(131816)), Value(0.124)); Value v0_90481 = add(get(q2_90471, NM(194), SITE(131817)), Value(0.124)); Value v1_90482 = add(get(q2_90471, NM(194), SITE(131818)), Value(0.001)); Value a2_90483 = listed({Value((num(x_90475) - (num(get(p_90465, NM(167), SITE(131819))) * half6_90473))), Value(y02_90477), Value((num(z_90476) - (num(get(p_90465, NM(153), SITE(131820))) * half6_90473)))}); Value b_90484 = listed({add(x_90475, Value((num(get(p_90465, NM(167), SITE(131821))) * half6_90473))), Value(y02_90477), add(z_90476, Value((num(get(p_90465, NM(153), SITE(131822))) * half6_90473)))});
(void)({ const Value t199745 = add(({ const Value t199744 = get(out10_90443, NM(1708), SITE(131823)); truthy(t199744) ? t199744 : Value(0.0); }), Value(1.0)); set(out10_90443, NM(1708), t199745, SITE(131824)); t199745; });
(void)({ const Value t199746 = all6_90447; ({ const Value t199747[] = {listed({X_90461, ({ Arr* t199748 = array(24); spread(t199748, a2_90483); t199748->push(u0_90479); t199748->push(v0_90481); spread(t199748, b_90484); t199748->push(u1_90480); t199748->push(v0_90481); t199748->push(element(b_90484, 0.0)); t199748->push(Value(y12_90478)); t199748->push(element(b_90484, 2.0)); t199748->push(u1_90480); t199748->push(v1_90482); spread(t199748, a2_90483); t199748->push(u0_90479); t199748->push(v0_90481); t199748->push(element(b_90484, 0.0)); t199748->push(Value(y12_90478)); t199748->push(element(b_90484, 2.0)); t199748->push(u1_90480); t199748->push(v1_90482); t199748->push(element(a2_90483, 0.0)); t199748->push(Value(y12_90478)); t199748->push(element(a2_90483, 2.0)); t199748->push(u0_90479); t199748->push(v1_90482); Value{t199748}; })})}; invoke(t199746, NM(2), SITE(131825), t199747, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 117561
Value w15143(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value t_90768 = c[0]; 
return Value((((equal(get(t_90768, NM(57), SITE(132785)), TX(79)) && !truthy(get(t_90768, NM(133), SITE(132786)))) && ({ Value t200566 = get(i_90660, NM(122), SITE(132787)); less(t200566, add(get(t_90768, NM(78), SITE(132788)), Value(70.0)), 1); })) && ({ Value t200567 = get(i_90660, NM(122), SITE(132789)); less(t200567, Value((num(get(t_90768, NM(76), SITE(132790))) - 120.0)), 0); })));
}
// bare 117887
Value w15184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91159 = c[0]; Value t201115 = c[1]; if (t201115.undef()) t201115 = Value(0.0); Value lead_91160 = t201115; 
double B13_91161 = ((num(s2_91159) - 30.0) + Jmin(0.0, num(lead_91160))); Value E2_91162 = add(add(s2_91159, Value(300.0)), Value(Jmax(0.0, num(lead_91160))));
{ double k_91163 = std::floor((B13_91161 / G.PIECE_3969));
for (; ({ double t201117 = k_91163; (t201117 <= std::floor((num(E2_91162) / G.PIECE_3969))); }); (k_91163 = (k_91163 + 1.0))) {
if (!truthy(({ const Value t201118 = get(self, NM(224), SITE(133374)); ({ const Value t201119[] = {Value(k_91163)}; invoke(t201118, NM(58), SITE(133375), t201119, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_91164 = std::floor((B13_91161 / G.WOOD6_3973));
for (; ({ double t201121 = k_91164; (t201121 <= std::floor((num(E2_91162) / G.WOOD6_3973))); }); (k_91164 = (k_91164 + 1.0))) {
if (!truthy(({ const Value t201122 = get(self, NM(788), SITE(133376)); ({ const Value t201123[] = {Value(k_91164)}; invoke(t201122, NM(58), SITE(133377), t201123, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t201124(({ const Value t201125 = get(self, NM(224), SITE(133378)); invoke(t201125, NM(1336), SITE(133379), nullptr, uint32_t(0)); })); t201124.next();) { Value q2_91165 = t201124.now();
if ((less(get(q2_91165, NM(78), SITE(133380)), E2_91162, 0) && less(({ Value t201126 = get(q2_91165, NM(78), SITE(133381)); add(t201126, Value(G.PIECE_3969)); }), Value(B13_91161), 1))) {
{
for (Walk t201127(get(q2_91165, NM(472), SITE(133382))); t201127.next();) { Value i_91166 = t201127.now();
if ((((!truthy(get(i_91166, NM(1007), SITE(133383))) && !truthy(get(i_91166, NM(1800), SITE(133384)))) && less(get(i_91166, NM(122), SITE(133385)), E2_91162, 0)) && ((num(get(i_91166, NM(122), SITE(133386))) - num(s2_91159)) > Jmin((-50.0), num(lead_91160))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// function 117924
Value w15188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91187 = c[0]; 
return ({ const Value t201167 = self; ({ const Value t201168[] = {k_91187}; invoke(t201167, NM(2335), SITE(133411), t201168, uint32_t(1)); }); });
}
// up6 118379
double f15223(Value e_91372) { 
return ({ double t201894 = ({ Value t201893 = get(e_91372, NM(779), SITE(134216)); (num(t201893) - num(get(e_91372, NM(13), SITE(134217)))); }); (t201894 / num(get(e_91372, NM(3310), SITE(134218)))); });
}
// function 118485
Value w15243(const Call& c) { (void)c;     Value q2_91442 = c[0]; 
return Value(equal(element(q2_91442, 1.0), TX(404)));
}
// nose 120299
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91721 = c[0]; 
(void)({ const Value t202662 = P16_91721; ({ const Value t202663[] = {TX(9067), Value(2.6), TX(260), Value(1.0)}; invoke(t202662, NM(574), SITE(134552), t202663, uint32_t(4)); }); });
(void)f4913(P16_91721, TX(9068), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202664 = P16_91721; ({ const Value t202665[] = {TX(1954), ({ const Value t202666[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov2_4045, undefined, t202666, uint32_t(4)); })}; invoke(t202664, NM(292), SITE(134553), t202665, uint32_t(2)); }); });
(void)({ const Value t202667[] = {P16_91721, ({ const Value t202668[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_4046, undefined, t202668, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_4069, undefined, t202667, uint32_t(4)); });
(void)({ const Value t202669 = P16_91721; ({ const Value t202670[] = {({ const Value t202671[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov2_4045, undefined, t202671, uint32_t(4)); }), TX(260)}; invoke(t202669, NM(135), SITE(134554), t202670, uint32_t(2)); }); });
(void)f4923(P16_91721, 62.0, 32.0, 3.4);
return undefined;
}
// function 121412
Value w15406(const Call& c) { (void)c;   const Value P16_91926 = c.fn->held_()[0]; const Value s2_91927 = c.fn->held_()[1];   
return ({ double t203902 = ((-num(s2_91927)) * 38.0); Value t203903 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t203904 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4924(P16_91926, Value(t203902), Value(172.0), 1.0, t203903, t203904, ({ 0.0; undefined; }), Value(true)); });
}
// nose 122172
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92058 = c[0]; 
(void)f4943(P16_92058, 0.0);
(void)({ const Value t204705[] = {P16_92058, Value(100.0), Value(125.0)}; call(G.deck3_4128, undefined, t204705, uint32_t(3)); });
(void)({ const Value t204706 = P16_92058; ({ const Value t204707[] = {({ const Value t204708[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx2_4044, undefined, t204708, uint32_t(4)); }), TX(2598)}; invoke(t204706, NM(135), SITE(135137), t204707, uint32_t(2)); }); });
return undefined;
}
// nose 122437
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92088 = c[0]; 
(void)({ const Value t204862 = P16_92088; ({ const Value t204863[] = {({ const Value t204864[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx2_4044, undefined, t204864, uint32_t(4)); }), TX(260), Value(0.12)}; invoke(t204862, NM(208), SITE(135185), t204863, uint32_t(3)); }); });
(void)f4946(P16_92088, made(SHAPE(2132), {Value(121.0), Value(48.0), Value(296.0), TX(2649), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2598)}), ({ const Value t204865[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4129, undefined, t204865, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t204866[] = {P16_92088, Value(92.0), Value(284.0), TX(382)}; call(G.tops_4123, undefined, t204866, uint32_t(4)); });
return undefined;
}
// lid 124107
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92431 = c[0]; 
(void)({ const Value t206897 = P16_92431; ({ const Value t206898[] = {({ const Value t206899[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx2_4044, undefined, t206899, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t206897, NM(208), SITE(135912), t206898, uint32_t(3)); }); });
return undefined;
}
// bonnet 125445
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92717 = c[0]; 
Value d_92718 = ({ const Value t208959[] = {TX(9689)}; call(G.s_4175, undefined, t208959, uint32_t(1)); });
(void)({ const Value t208960 = P16_92717; ({ const Value t208961[] = {d_92718}; invoke(t208960, NM(208), SITE(136584), t208961, uint32_t(1)); }); });
(void)({ const Value t208962 = P16_92717; ({ const Value t208963[] = {d_92718, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t208962, NM(271), SITE(136585), t208963, uint32_t(4)); }); });
return undefined;
}
// rear 127746
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93418 = c[0]; 
(void)({ const Value t213641 = P16_93418; ({ const Value t213642[] = {({ const Value t213643[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_4205, undefined, t213643, uint32_t(4)); }), TX(260)}; invoke(t213641, NM(208), SITE(138194), t213642, uint32_t(2)); }); });
(void)({ const Value t213644 = P16_93418; ({ const Value t213645[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t213644, NM(723), SITE(138195), t213645, uint32_t(3)); }); });
(void)({ const Value t213646 = P16_93418; ({ const Value t213647[] = {({ const Value t213648[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_4205, undefined, t213648, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213646, NM(271), SITE(138196), t213647, uint32_t(4)); }); });
(void)({ const Value t213649[] = {P16_93418, ({ const Value t213650[] = {G.E57r_4235}; call(G.half2_4200, undefined, t213650, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4207, undefined, t213649, uint32_t(6)); });
(void)({ const Value t213651 = P16_93418; ({ const Value t213652[] = {({ const Value t213653[] = {TX(10528)}; call(G.shut_4202, undefined, t213653, uint32_t(1)); }), TX(260), Value(0.55)}; invoke(t213651, NM(135), SITE(138197), t213652, uint32_t(3)); }); });
(void)({ const Value t213654 = P16_93418; ({ const Value t213655[] = {({ const Value t213656[] = {TX(10529)}; call(G.run4_4203, undefined, t213656, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.65)}; invoke(t213654, NM(574), SITE(138198), t213655, uint32_t(4)); }); });
(void)({ const Value t213657 = P16_93418; ({ const Value t213658[] = {({ const Value t213659[] = {TX(10530)}; call(G.arch2_4201, undefined, t213659, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.55)}; invoke(t213657, NM(210), SITE(138199), t213658, uint32_t(4)); }); });
(void)({ const Value t213660[] = {P16_93418, ({ const Value t213661[] = {TX(10531)}; call(G.half2_4200, undefined, t213661, uint32_t(1)); }), ({ const Value t213662[] = {TX(10532)}; call(G.half2_4200, undefined, t213662, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane6_4209, undefined, t213660, uint32_t(5)); });
(void)({ const Value t213663 = P16_93418; ({ const Value t213664[] = {({ const Value t213665[] = {TX(10533)}; call(G.half2_4200, undefined, t213665, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t213663, NM(271), SITE(138200), t213664, uint32_t(4)); }); });
(void)({ const Value t213666 = P16_93418; ({ const Value t213667[] = {({ const Value t213668[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_4205, undefined, t213668, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t213666, NM(208), SITE(138201), t213667, uint32_t(3)); }); });
(void)({ const Value t213669 = P16_93418; ({ const Value t213670[] = {TX(379), ({ const Value t213671[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_4205, undefined, t213671, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t213669, NM(292), SITE(138202), t213670, uint32_t(3)); }); });
(void)({ const Value t213672 = P16_93418; ({ const Value t213673[] = {TX(10534), Value(1.1), TX(260)}; invoke(t213672, NM(210), SITE(138203), t213673, uint32_t(3)); }); });
(void)({ const Value t213674 = P16_93418; ({ const Value t213675[] = {TX(10535), Value(0.9), TX(260)}; invoke(t213674, NM(210), SITE(138204), t213675, uint32_t(3)); }); });
(void)({ const Value t213676 = P16_93418; ({ const Value t213677[] = {({ const Value t213678[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov3_4204, undefined, t213678, uint32_t(4)); }), TX(260)}; invoke(t213676, NM(208), SITE(138205), t213677, uint32_t(2)); }); });
(void)({ const Value t213679 = P16_93418; ({ const Value t213680[] = {({ const Value t213681[] = {TX(10536)}; call(G.shut_4202, undefined, t213681, uint32_t(1)); }), TX(260), Value(0.8)}; invoke(t213679, NM(135), SITE(138206), t213680, uint32_t(3)); }); });
(void)({ const Value t213682 = P16_93418; ({ const Value t213683[] = {TX(1954), ({ const Value t213684[] = {TX(10537)}; call(G.shut_4202, undefined, t213684, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t213682, NM(292), SITE(138207), t213683, uint32_t(3)); }); });
(void)({ const Value t213685 = P16_93418; ({ const Value t213686[] = {TX(2612), ({ const Value t213687[] = {TX(10538)}; call(G.shut_4202, undefined, t213687, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t213685, NM(292), SITE(138208), t213686, uint32_t(3)); }); });
(void)({ const Value t213688 = P16_93418; ({ const Value t213689[] = {TX(47), ({ const Value t213690[] = {TX(10539)}; call(G.shut_4202, undefined, t213690, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t213688, NM(292), SITE(138209), t213689, uint32_t(3)); }); });
for (Walk t213691(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t213691.next();) { Value y_93420 = t213691.now();
(void)({ const Value t213692 = P16_93418; ({ const Value t213693[] = {glue({TX(10540), y_93420, TX(10541)}), Value(0.25), TX(260), Value(0.5)}; invoke(t213692, NM(574), SITE(138210), t213693, uint32_t(4)); }); });
}
(void)({ const Value t213694 = P16_93418; ({ const Value t213695[] = {({ const Value t213696[] = {TX(10542)}; call(G.shut_4202, undefined, t213696, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t213694, NM(1871), SITE(138211), t213695, uint32_t(4)); }); });
(void)({ const Value t213697 = P16_93418; ({ const Value t213698[] = {({ const Value t213699[] = {TX(10543)}; call(G.half2_4200, undefined, t213699, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.62)})})}; invoke(t213697, NM(271), SITE(138212), t213698, uint32_t(4)); }); });
(void)({ const Value t213700 = P16_93418; ({ const Value t213701[] = {({ const Value t213702[] = {TX(10544)}; call(G.half2_4200, undefined, t213702, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1867), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t213700, NM(271), SITE(138213), t213701, uint32_t(4)); }); });
Value G17_93419 = ({ const Value t213703[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_4205, undefined, t213703, uint32_t(5)); });
(void)({ const Value t213704 = P16_93418; ({ const Value t213705[] = {G17_93419}; invoke(t213704, NM(208), SITE(138214), t213705, uint32_t(1)); }); });
(void)({ const Value t213706 = P16_93418; ({ const Value t213707[] = {G17_93419, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t213706, NM(271), SITE(138215), t213707, uint32_t(4)); }); });
(void)({ const Value t213708 = P16_93418; ({ const Value t213709[] = {G17_93419, Value(0.35), TX(2593), Value(0.6)}; invoke(t213708, NM(210), SITE(138216), t213709, uint32_t(4)); }); });
(void)({ const Value t213710 = P16_93418; ({ const Value t213711[] = {TX(10545), Value(0.7), TX(260), Value(0.75)}; invoke(t213710, NM(210), SITE(138217), t213711, uint32_t(4)); }); });
(void)({ const Value t213712 = P16_93418; ({ const Value t213713[] = {({ const Value t213714[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4205, undefined, t213714, uint32_t(5)); }), TX(373), Value(0.6)}; invoke(t213712, NM(208), SITE(138218), t213713, uint32_t(3)); }); });
(void)({ const Value t213715 = P16_93418; ({ const Value t213716[] = {({ const Value t213717[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4205, undefined, t213717, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t213715, NM(210), SITE(138219), t213716, uint32_t(4)); }); });
(void)({ const Value t213718 = P16_93418; ({ const Value t213719[] = {({ const Value t213720[] = {TX(10543)}; call(G.half2_4200, undefined, t213720, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t213718, NM(210), SITE(138220), t213719, uint32_t(4)); }); });
(void)({ const Value t213721 = P16_93418; ({ const Value t213722[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t213721, NM(635), SITE(138221), t213722, uint32_t(4)); }); });
(void)({ const Value t213723 = P16_93418; ({ const Value t213724[] = {({ const Value t213725[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov3_4204, undefined, t213725, uint32_t(3)); }), TX(2636)}; invoke(t213723, NM(208), SITE(138222), t213724, uint32_t(2)); }); });
(void)({ const Value t213726 = P16_93418; ({ const Value t213727[] = {({ const Value t213728[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov3_4204, undefined, t213728, uint32_t(3)); }), TX(260)}; invoke(t213726, NM(208), SITE(138223), t213727, uint32_t(2)); }); });
(void)({ const Value t213729 = P16_93418; ({ const Value t213730[] = {({ const Value t213731[] = {TX(10546)}; call(G.run4_4203, undefined, t213731, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.9)}; invoke(t213729, NM(574), SITE(138224), t213730, uint32_t(4)); }); });
(void)({ const Value t213732 = P16_93418; ({ const Value t213733[] = {({ const Value t213734[] = {TX(10547)}; call(G.arch2_4201, undefined, t213734, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t213732, NM(210), SITE(138225), t213733, uint32_t(4)); }); });
(void)({ const Value t213735 = P16_93418; ({ const Value t213736[] = {({ const Value t213737[] = {TX(10548)}; call(G.half2_4200, undefined, t213737, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t213735, NM(271), SITE(138226), t213736, uint32_t(4)); }); });
(void)({ const Value t213738 = P16_93418; ({ const Value t213739[] = {({ const Value t213740[] = {TX(10549)}; call(G.run4_4203, undefined, t213740, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t213738, NM(574), SITE(138227), t213739, uint32_t(4)); }); });
(void)({ const Value t213741 = P16_93418; ({ const Value t213742[] = {({ const Value t213743[] = {TX(10550)}; call(G.shut_4202, undefined, t213743, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213741, NM(135), SITE(138228), t213742, uint32_t(2)); }); });
(void)({ const Value t213744 = P16_93418; ({ const Value t213745[] = {({ const Value t213746[] = {TX(10551)}; call(G.half2_4200, undefined, t213746, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t213744, NM(271), SITE(138229), t213745, uint32_t(4)); }); });
(void)({ const Value t213747 = P16_93418; ({ const Value t213748[] = {({ const Value t213749[] = {TX(10552)}; call(G.arch2_4201, undefined, t213749, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t213747, NM(210), SITE(138230), t213748, uint32_t(4)); }); });
(void)({ const Value t213750 = P16_93418; ({ const Value t213751[] = {({ const Value t213752[] = {TX(10553)}; call(G.arch2_4201, undefined, t213752, uint32_t(1)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t213750, NM(210), SITE(138231), t213751, uint32_t(4)); }); });
(void)({ const Value t213753 = P16_93418; ({ const Value t213754[] = {({ const Value t213755[] = {TX(10554)}; call(G.arch2_4201, undefined, t213755, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.35)}; invoke(t213753, NM(210), SITE(138232), t213754, uint32_t(4)); }); });
(void)({ const Value t213756 = P16_93418; ({ const Value t213757[] = {({ const Value t213758[] = {TX(10555)}; call(G.half2_4200, undefined, t213758, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t213756, NM(271), SITE(138233), t213757, uint32_t(4)); }); });
(void)({ const Value t213759 = P16_93418; ({ const Value t213760[] = {({ const Value t213761[] = {TX(10556)}; call(G.shut_4202, undefined, t213761, uint32_t(1)); }), TX(260)}; invoke(t213759, NM(208), SITE(138234), t213760, uint32_t(2)); }); });
(void)({ const Value t213762 = P16_93418; ({ const Value t213763[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213762, NM(901), SITE(138235), t213763, uint32_t(5)); }); });
(void)({ const Value t213764 = P16_93418; ({ const Value t213765[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213764, NM(901), SITE(138236), t213765, uint32_t(5)); }); });
(void)({ const Value t213766 = P16_93418; ({ const Value t213767[] = {({ const Value t213768[] = {TX(10557)}; call(G.run4_4203, undefined, t213768, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t213766, NM(574), SITE(138237), t213767, uint32_t(4)); }); });
return undefined;
}
// w 128634
Value f15826(Value d_93548, double y02_93549, double y12_93550, Value P16_93545) { 
(void)({ const Value t215575 = P16_93545; ({ const Value t215576[] = {d_93548, TX(1951)}; invoke(t215575, NM(208), SITE(138830), t215576, uint32_t(2)); }); });
(void)({ const Value t215577 = P16_93545; ({ const Value t215578[] = {d_93548, Value(y02_93549), Value(y12_93550), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t215577, NM(271), SITE(138831), t215578, uint32_t(4)); }); });
(void)({ const Value t215579 = P16_93545; ({ const Value t215580[] = {d_93548, Value(0.5), TX(260), Value(0.8)}; invoke(t215579, NM(210), SITE(138832), t215580, uint32_t(4)); }); });
return undefined;
}
// lid3 130939
Value w15939(const Call& c) { (void)c;     Value P16_94159 = c[0]; Value d_94160 = c[1]; Value y02_94161 = c[2]; Value y12_94162 = c[3]; Value t219486 = c[4]; if (t219486.undef()) t219486 = TX(2598); Value col_94163 = t219486; Value t219487 = c[5]; if (t219487.undef()) t219487 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit7_94164 = t219487; 
(void)({ const Value t219488 = P16_94159; ({ const Value t219489[] = {d_94160, col_94163}; invoke(t219488, NM(208), SITE(140320), t219489, uint32_t(2)); }); });
(void)({ const Value t219490 = P16_94159; ({ const Value t219491[] = {d_94160, y02_94161, y12_94162, listed({listed({Value(0.0), lit7_94164, Value(0.0)}), listed({Value(1.0), lit7_94164, Value(0.75)})})}; invoke(t219490, NM(271), SITE(140321), t219491, uint32_t(4)); }); });
return undefined;
}
// bonnet 131359
Value w15954(const Call& c) { (void)c;     Value P16_94232 = c[0]; 
Value d_94233 = TX(11869);
(void)({ const Value t220240 = P16_94232; ({ const Value t220241[] = {d_94233, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t220240, NM(271), SITE(140612), t220241, uint32_t(4)); }); });
(void)({ const Value t220242 = P16_94232; ({ const Value t220243[] = {TX(11870), Value(0.8), TX(373), Value(0.5)}; invoke(t220242, NM(210), SITE(140613), t220243, uint32_t(4)); }); });
(void)({ const Value t220244 = P16_94232; ({ const Value t220245[] = {TX(11871), Value(0.8), TX(373), Value(0.5)}; invoke(t220244, NM(210), SITE(140614), t220245, uint32_t(4)); }); });
(void)({ const Value t220246 = P16_94232; ({ const Value t220247[] = {TX(11872), Value(0.8), TX(260), Value(0.9)}; invoke(t220246, NM(210), SITE(140615), t220247, uint32_t(4)); }); });
(void)({ const Value t220248 = P16_94232; ({ const Value t220249[] = {TX(11873), Value(0.8), TX(260), Value(0.9)}; invoke(t220248, NM(210), SITE(140616), t220249, uint32_t(4)); }); });
return undefined;
}
// draw 132061
Value w15981(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94389 = c[0]; 
Value d_94390 = TX(12096);
(void)({ const Value t221461 = P16_94389; ({ const Value t221462[] = {d_94390, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t221461, NM(208), SITE(141078), t221462, uint32_t(2)); }); });
(void)({ const Value t221463 = P16_94389; ({ const Value t221464[] = {d_94390, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t221463, NM(271), SITE(141079), t221464, uint32_t(4)); }); });
(void)({ const Value t221465 = P16_94389; ({ const Value t221466[] = {d_94390, Value(0.45), TX(260), Value(0.8)}; invoke(t221465, NM(210), SITE(141080), t221466, uint32_t(4)); }); });
(void)({ const Value t221467[] = {P16_94389, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4296, undefined, t221467, uint32_t(5)); });
Value p_94391 = TX(12097);
(void)({ const Value t221468 = P16_94389; ({ const Value t221469[] = {p_94391, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221468, NM(208), SITE(141081), t221469, uint32_t(2)); }); });
(void)({ const Value t221470 = P16_94389; ({ const Value t221471[] = {p_94391, Value(0.35), TX(260), Value(0.8)}; invoke(t221470, NM(210), SITE(141082), t221471, uint32_t(4)); }); });
{ double i_94392 = (-3.0);
for (; (i_94392 < 4.0); (i_94392 = (i_94392 + 1.0))) {
(void)({ const Value t221473 = P16_94389; ({ const Value t221474[] = {glue({TX(278), Value(((-2.6) + (i_94392 * 0.3))), TX(1), Value((i_94392 * 0.9)), TX(259), Value((4.0 - (std::fabs(i_94392) * 0.4))), TX(1), Value(((i_94392 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t221473, NM(210), SITE(141083), t221474, uint32_t(4)); }); });
} }
return undefined;
}
// rear 132734
Value w16013(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94591 = c[0]; 
Value D10_94592 = ({ const Value t222494[] = {G.B36_4317}; call(G.sym_4251, undefined, t222494, uint32_t(1)); });
(void)({ const Value t222495 = P16_94591; ({ const Value t222496[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t222495, NM(723), SITE(141487), t222496, uint32_t(3)); }); });
(void)({ const Value t222497[] = {P16_94591, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4257, undefined, t222497, uint32_t(4)); });
(void)({ const Value t222498 = P16_94591; ({ const Value t222499[] = {({ const Value t222500[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4254, undefined, t222500, uint32_t(5)); }), TX(2619)}; invoke(t222498, NM(135), SITE(141488), t222499, uint32_t(2)); }); });
(void)({ const Value t222501 = P16_94591; ({ const Value t222502[] = {({ const Value t222503[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_4254, undefined, t222503, uint32_t(5)); }), TX(260)}; invoke(t222501, NM(135), SITE(141489), t222502, uint32_t(2)); }); });
(void)({ const Value t222504 = P16_94591; ({ const Value t222505[] = {({ const Value t222506[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4254, undefined, t222506, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t222504, NM(574), SITE(141490), t222505, uint32_t(4)); }); });
(void)({ const Value t222507 = P16_94591; ({ const Value t222508[] = {D10_94592}; invoke(t222507, NM(208), SITE(141491), t222508, uint32_t(1)); }); });
(void)({ const Value t222509[] = {P16_94591, D10_94592, Value(97.3), Value(40.0), Value(135.1)}; call(G.round13_4255, undefined, t222509, uint32_t(5)); });
Value W9_94593 = TX(12288);
(void)({ const Value t222510 = P16_94591; ({ const Value t222511[] = {TX(12289), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.7), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t222510, NM(1871), SITE(141492), t222511, uint32_t(4)); }); });
(void)({ const Value t222512 = P16_94591; ({ const Value t222513[] = {TX(12290), Value(0.6), TX(373), Value(0.55)}; invoke(t222512, NM(574), SITE(141493), t222513, uint32_t(4)); }); });
(void)({ const Value t222514[] = {P16_94591, W9_94593, TX(12291), Value(101.0), Value(125.0)}; call(G.pane7_4258, undefined, t222514, uint32_t(5)); });
(void)({ const Value t222515 = P16_94591; ({ const Value t222516[] = {W9_94593, Value(1.0), TX(380), Value(0.95)}; invoke(t222515, NM(210), SITE(141494), t222516, uint32_t(4)); }); });
(void)({ const Value t222517 = P16_94591; ({ const Value t222518[] = {W9_94593, Value(0.3), TX(2593), Value(0.45)}; invoke(t222517, NM(210), SITE(141495), t222518, uint32_t(4)); }); });
Value L3_94594 = TX(12292);
(void)({ const Value t222519 = P16_94591; ({ const Value t222520[] = {L3_94594, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(307), Value(0.55)}), listed({Value(0.4), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.2)})})}; invoke(t222519, NM(271), SITE(141496), t222520, uint32_t(4)); }); });
(void)({ const Value t222521 = P16_94591; ({ const Value t222522[] = {TX(12293), Value(0.5), TX(2593), Value(0.85)}; invoke(t222521, NM(574), SITE(141497), t222522, uint32_t(4)); }); });
(void)({ const Value t222523 = P16_94591; ({ const Value t222524[] = {TX(12294), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(373), Value(0.25)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t222523, NM(271), SITE(141498), t222524, uint32_t(4)); }); });
Value cap4_94595 = TX(12295);
(void)({ const Value t222525 = P16_94591; ({ const Value t222526[] = {cap4_94595, TX(380)}; invoke(t222525, NM(208), SITE(141499), t222526, uint32_t(2)); }); });
(void)({ const Value t222527 = P16_94591; ({ const Value t222528[] = {cap4_94595, Value(0.4), TX(2593), Value(0.7)}; invoke(t222527, NM(210), SITE(141500), t222528, uint32_t(4)); }); });
(void)({ const Value t222529 = P16_94591; ({ const Value t222530[] = {TX(12296), Value(0.5), TX(2620), Value(0.8)}; invoke(t222529, NM(210), SITE(141501), t222530, uint32_t(4)); }); });

(void)({ const Value t222531 = P16_94591; ({ const Value t222532[] = {f16014(1.0), TX(380)}; invoke(t222531, NM(208), SITE(141502), t222532, uint32_t(2)); }); });
(void)({ const Value t222533 = P16_94591; ({ const Value t222534[] = {f16014(1.1), Value(0.35), TX(2593), Value(0.7)}; invoke(t222533, NM(210), SITE(141503), t222534, uint32_t(4)); }); });
(void)({ const Value t222535 = P16_94591; ({ const Value t222536[] = {f16014(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t222535, NM(208), SITE(141504), t222536, uint32_t(2)); }); });
(void)({ const Value t222537 = P16_94591; ({ const Value t222538[] = {f16014(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.72), TX(260), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t222537, NM(271), SITE(141505), t222538, uint32_t(4)); }); });

(void)({ const Value t222539 = P16_94591; ({ const Value t222540[] = {f16015(0.9), TX(380)}; invoke(t222539, NM(135), SITE(141506), t222540, uint32_t(2)); }); });
(void)({ const Value t222541 = P16_94591; ({ const Value t222542[] = {f16015(1.0), Value(0.3), TX(2593), Value(0.8)}; invoke(t222541, NM(574), SITE(141507), t222542, uint32_t(4)); }); });
(void)({ const Value t222543 = P16_94591; ({ const Value t222544[] = {f16015(0.1), TX(260)}; invoke(t222543, NM(135), SITE(141508), t222544, uint32_t(2)); }); });
(void)({ const Value t222545 = P16_94591; ({ const Value t222546[] = {TX(47), f16015((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t222545, NM(292), SITE(141509), t222546, uint32_t(3)); }); });
(void)({ const Value t222547 = P16_94591; ({ const Value t222548[] = {TX(12297), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t222547, NM(574), SITE(141510), t222548, uint32_t(4)); }); });
{ double x_94602 = 18.0;
for (; (x_94602 < 80.0); (void)(x_94602 = (x_94602 + 2.4))) {
(void)({ const Value t222550 = P16_94591; ({ const Value t222551[] = {glue({TX(278), Value(x_94602), TX(11521), Value(x_94602), TX(12298)}), Value(0.2), TX(9022), Value(0.5)}; invoke(t222550, NM(574), SITE(141511), t222551, uint32_t(4)); }); });
} }
(void)({ const Value t222552 = P16_94591; ({ const Value t222553[] = {({ const Value t222554[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4253, undefined, t222554, uint32_t(3)); }), TX(2636)}; invoke(t222552, NM(208), SITE(141512), t222553, uint32_t(2)); }); });
(void)({ const Value t222555 = P16_94591; ({ const Value t222556[] = {({ const Value t222557[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4253, undefined, t222557, uint32_t(3)); }), TX(260)}; invoke(t222555, NM(208), SITE(141513), t222556, uint32_t(2)); }); });
Value V5_94598 = ({ const Value t222558[] = {TX(12299)}; call(G.sym_4251, undefined, t222558, uint32_t(1)); });
(void)({ const Value t222559 = P16_94591; ({ const Value t222560[] = {V5_94598, TX(404)}; invoke(t222559, NM(208), SITE(141514), t222560, uint32_t(2)); }); });
(void)({ const Value t222561 = P16_94591; ({ const Value t222562[] = {V5_94598, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.6), TX(260), Value(0.06)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t222561, NM(271), SITE(141515), t222562, uint32_t(4)); }); });
(void)({ const Value t222563 = P16_94591; ({ const Value t222564[] = {({ const Value t222565[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4253, undefined, t222565, uint32_t(4)); }), TX(380)}; invoke(t222563, NM(135), SITE(141516), t222564, uint32_t(2)); }); });
(void)({ const Value t222566 = P16_94591; ({ const Value t222567[] = {({ const Value t222568[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4253, undefined, t222568, uint32_t(4)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t222566, NM(574), SITE(141517), t222567, uint32_t(4)); }); });
(void)({ const Value t222569 = P16_94591; ({ const Value t222570[] = {({ const Value t222571[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4253, undefined, t222571, uint32_t(4)); }), TX(2620)}; invoke(t222569, NM(135), SITE(141518), t222570, uint32_t(2)); }); });
(void)({ const Value t222572 = P16_94591; ({ const Value t222573[] = {TX(2612), ({ const Value t222574[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4253, undefined, t222574, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t222572, NM(292), SITE(141519), t222573, uint32_t(3)); }); });
Value M7_94599 = ({ const Value t222575[] = {TX(12300)}; call(G.sym_4251, undefined, t222575, uint32_t(1)); });
(void)({ const Value t222576 = P16_94591; ({ const Value t222577[] = {M7_94599, TX(380)}; invoke(t222576, NM(208), SITE(141520), t222577, uint32_t(2)); }); });
(void)({ const Value t222578 = P16_94591; ({ const Value t222579[] = {M7_94599, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2593), Value(0.8)}), listed({Value(0.2), TX(2620), Value(0.7)}), listed({Value(0.42), TX(2593), Value(0.4)}), listed({Value(0.56), TX(2620), Value(0.3)}), listed({Value(0.66), TX(281), Value(0.75)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t222578, NM(271), SITE(141521), t222579, uint32_t(4)); }); });
(void)({ const Value t222580 = P16_94591; ({ const Value t222581[] = {M7_94599, Value(0.4), TX(2593), Value(0.8)}; invoke(t222580, NM(210), SITE(141522), t222581, uint32_t(4)); }); });
(void)({ const Value t222582 = P16_94591; ({ const Value t222583[] = {TX(12301), Value(0.4), TX(2593), Value(0.45)}; invoke(t222582, NM(574), SITE(141523), t222583, uint32_t(4)); }); });
(void)({ const Value t222584 = P16_94591; ({ const Value t222585[] = {({ const Value t222586[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4254, undefined, t222586, uint32_t(5)); }), TX(260)}; invoke(t222584, NM(208), SITE(141524), t222585, uint32_t(2)); }); });
(void)({ const Value t222587 = P16_94591; ({ const Value t222588[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t222587, NM(635), SITE(141525), t222588, uint32_t(4)); }); });
(void)({ const Value t222589 = P16_94591; ({ const Value t222590[] = {TX(12302), TX(380)}; invoke(t222589, NM(135), SITE(141526), t222590, uint32_t(2)); }); });
(void)({ const Value t222591 = P16_94591; ({ const Value t222592[] = {TX(12303), Value(0.4), TX(2593), Value(0.7)}; invoke(t222591, NM(574), SITE(141527), t222592, uint32_t(4)); }); });
(void)({ const Value t222593 = P16_94591; ({ const Value t222594[] = {TX(12304), Value(0.5), TX(2620), Value(0.7)}; invoke(t222593, NM(574), SITE(141528), t222594, uint32_t(4)); }); });
return undefined;
}
// draw 133350
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94752 = c[0]; 
(void)({ const Value t223612 = P16_94752; ({ const Value t223613[] = {({ const Value t223614[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4253, undefined, t223614, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t223612, NM(210), SITE(141924), t223613, uint32_t(4)); }); });
(void)({ const Value t223615 = P16_94752; ({ const Value t223616[] = {({ const Value t223617[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4253, undefined, t223617, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t223615, NM(210), SITE(141925), t223616, uint32_t(4)); }); });
(void)({ const Value t223618 = P16_94752; ({ const Value t223619[] = {({ const Value t223620[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4253, undefined, t223620, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t223618, NM(210), SITE(141926), t223619, uint32_t(4)); }); });
(void)({ const Value t223621 = P16_94752; ({ const Value t223622[] = {({ const Value t223623[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4253, undefined, t223623, uint32_t(3)); }), Value(0.2), TX(2593), Value(0.6)}; invoke(t223621, NM(210), SITE(141927), t223622, uint32_t(4)); }); });
{ double i_94753 = 0.0;
for (; (i_94753 < 48.0); (i_94753 = (i_94753 + 1.0))) {
{
double a2_94754 = (i_94753 * 0.131); double r_94755 = (18.9 + (Jmod(i_94753, 3.0) * 0.4));
(void)({ const Value t223625 = P16_94752; ({ const Value t223626[] = {glue({TX(278), ({ const Value t223627 = Value((r_94755 * std::cos(a2_94754))); ({ const Value t223628[] = {Value(2.0)}; invoke(t223627, NM(201), SITE(141928), t223628, uint32_t(1)); }); }), TX(1), ({ const Value t223629 = Value((r_94755 * std::sin(a2_94754))); ({ const Value t223630[] = {Value(2.0)}; invoke(t223629, NM(201), SITE(141929), t223630, uint32_t(1)); }); }), TX(259), ({ const Value t223631 = Value((r_94755 * std::cos((a2_94754 + 0.1)))); ({ const Value t223632[] = {Value(2.0)}; invoke(t223631, NM(201), SITE(141930), t223632, uint32_t(1)); }); }), TX(1), ({ const Value t223633 = Value((r_94755 * std::sin((a2_94754 + 0.1)))); ({ const Value t223634[] = {Value(2.0)}; invoke(t223633, NM(201), SITE(141931), t223634, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t223625, NM(210), SITE(141932), t223626, uint32_t(4)); }); });
}
} }
for (Walk t223635(listed({Value(3.0), Value(177.0), Value(270.0)})); t223635.next();) { Value a2_94756 = t223635.now();
{
double c2_94757 = std::cos(((num(a2_94756) * M_PI) / 180.0)); double s2_94758 = std::sin(((num(a2_94756) * M_PI) / 180.0)); Value S37_94760 = glue({TX(278), f16035(Value(4.0), 3.4, c2_94757, s2_94758), TX(259), f16035(Value(12.0), 2.0, c2_94757, s2_94758), TX(259), f16035(Value(16.4), 1.7, c2_94757, s2_94758), TX(259), f16035(Value(18.3), 3.0, c2_94757, s2_94758), TX(259), f16035(Value(18.3), (-3.0), c2_94757, s2_94758), TX(259), f16035(Value(16.4), (-1.7), c2_94757, s2_94758), TX(259), f16035(Value(12.0), (-2.0), c2_94757, s2_94758), TX(259), f16035(Value(4.0), (-3.4), c2_94757, s2_94758), TX(280)});
(void)({ const Value t223636 = P16_94752; ({ const Value t223637[] = {S37_94760, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t223636, NM(208), SITE(141933), t223637, uint32_t(2)); }); });
(void)({ const Value t223638 = P16_94752; ({ const Value t223639[] = {S37_94760, Value(0.3), TX(2593), Value(0.6)}; invoke(t223638, NM(210), SITE(141934), t223639, uint32_t(4)); }); });
(void)({ const Value t223640 = P16_94752; ({ const Value t223641[] = {glue({TX(278), f16035(Value(6.0), 2.7, c2_94757, s2_94758), TX(259), f16035(Value(12.0), 1.65, c2_94757, s2_94758), TX(259), f16035(Value(16.4), 1.35, c2_94757, s2_94758)}), Value(0.3), TX(281), Value(0.8)}; invoke(t223640, NM(210), SITE(141935), t223641, uint32_t(4)); }); });
for (Walk t223642(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t223642.next();) { const Value t223643 = listOf(t223642.now()); Value r_94763 = element(t223643, 0.0); Value q2_94764 = element(t223643, 1.0);
{
const Value t223648 = listOf(({ const Value t223646 = ({ const Value t223644 = f16035(r_94763, 0.0, c2_94757, s2_94758); ({ const Value t223645[] = {TX(1)}; invoke(t223644, NM(20), SITE(141936), t223645, uint32_t(1)); }); }); ({ const Value t223647[] = {global(NM(601), SITE(141937))}; invoke(t223646, NM(16), SITE(141938), t223647, uint32_t(1)); }); })); Value x_94765 = element(t223648, 0.0); Value y_94766 = element(t223648, 1.0);
(void)({ const Value t223649 = P16_94752; ({ const Value t223650[] = {({ const Value t223651[] = {x_94765, y_94766, q2_94764}; call(G.ell_4253, undefined, t223651, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t223649, NM(208), SITE(141939), t223650, uint32_t(2)); }); });
(void)({ const Value t223652 = P16_94752; ({ const Value t223653[] = {({ const Value t223654[] = {x_94765, y_94766, q2_94764}; call(G.ell_4253, undefined, t223654, uint32_t(3)); }), Value(0.2), TX(2593), Value(0.8)}; invoke(t223652, NM(210), SITE(141940), t223653, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t223655 = P16_94752; ({ const Value t223656[] = {({ const Value t223657[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4253, undefined, t223657, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t223655, NM(208), SITE(141941), t223656, uint32_t(2)); }); });
(void)({ const Value t223658 = P16_94752; ({ const Value t223659[] = {({ const Value t223660[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4253, undefined, t223660, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t223658, NM(271), SITE(141942), t223659, uint32_t(4)); }); });
(void)({ const Value t223661 = P16_94752; ({ const Value t223662[] = {({ const Value t223663[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4253, undefined, t223663, uint32_t(3)); }), Value(0.3), TX(260), Value(0.9)}; invoke(t223661, NM(210), SITE(141943), t223662, uint32_t(4)); }); });
(void)({ const Value t223664 = P16_94752; ({ const Value t223665[] = {({ const Value t223666[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4253, undefined, t223666, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t223664, NM(208), SITE(141944), t223665, uint32_t(2)); }); });
(void)({ const Value t223667 = P16_94752; ({ const Value t223668[] = {({ const Value t223669[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4253, undefined, t223669, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t223667, NM(208), SITE(141945), t223668, uint32_t(2)); }); });
{ double i_94767 = (-2.0);
for (; (i_94767 < 2.0); (i_94767 = (i_94767 + 1.0))) {
{ double k_94768 = (-2.0);
for (; (k_94768 < 2.0); (k_94768 = (k_94768 + 1.0))) {
if (truthy(Jmod(({ double t223672 = i_94767; (t223672 + k_94768); }), 2.0))) {
(void)({ const Value t223673 = P16_94752; ({ const Value t223674[] = {glue({TX(278), Value(i_94767), TX(1), Value(k_94768), TX(12539)}), TX(281), Value(0.9)}; invoke(t223673, NM(208), SITE(141946), t223674, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t223675 = P16_94752; ({ const Value t223676[] = {({ const Value t223677[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4253, undefined, t223677, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t223675, NM(210), SITE(141947), t223676, uint32_t(4)); }); });
return undefined;
}
// rear 133387
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94769 = c[0]; 
Value D10_94770 = ({ const Value t223682[] = {G.B39_4325}; call(G.sym_4251, undefined, t223682, uint32_t(1)); });
(void)({ const Value t223683 = P16_94769; ({ const Value t223684[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t223683, NM(723), SITE(141950), t223684, uint32_t(3)); }); });
(void)({ const Value t223685[] = {P16_94769, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4257, undefined, t223685, uint32_t(4)); });
(void)({ const Value t223686 = P16_94769; ({ const Value t223687[] = {D10_94770}; invoke(t223686, NM(208), SITE(141951), t223687, uint32_t(1)); }); });
(void)({ const Value t223688[] = {P16_94769, D10_94770, Value(88.5), Value(25.0), Value(141.5)}; call(G.round13_4255, undefined, t223688, uint32_t(5)); });
(void)({ const Value t223689[] = {P16_94769, D10_94770, Value(52.0), Value(60.0), Value(66.0), TX(307), Value(0.5)}; call(G.band6_4256, undefined, t223689, uint32_t(7)); });
(void)({ const Value t223690[] = {P16_94769, D10_94770, Value(32.0), Value(38.0), Value(43.0), TX(307), Value(0.22)}; call(G.band6_4256, undefined, t223690, uint32_t(7)); });
Value W9_94771 = TX(12540);
(void)({ const Value t223691[] = {P16_94769, W9_94771, TX(12541), Value(106.0), Value(134.0)}; call(G.pane7_4258, undefined, t223691, uint32_t(5)); });
{ double y_94776 = 109.0;
for (; (y_94776 < 133.0); (void)(y_94776 = (y_94776 + 2.0))) {
(void)({ const Value t223693 = P16_94769; ({ const Value t223694[] = {glue({TX(278), Value((-(56.4 - ((y_94776 - 109.0) * 0.37)))), TX(1), Value(y_94776), TX(2617), Value((y_94776 - 1.4)), TX(249), Value((56.4 - ((y_94776 - 109.0) * 0.37))), TX(1), Value(y_94776)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t223693, NM(210), SITE(141952), t223694, uint32_t(4)); }); });
} }
(void)({ const Value t223695 = P16_94769; ({ const Value t223696[] = {TX(12542), Value(0.4), TX(2593), Value(0.35)}; invoke(t223695, NM(574), SITE(141953), t223696, uint32_t(4)); }); });
(void)({ const Value t223697 = P16_94769; ({ const Value t223698[] = {TX(12543), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t223697, NM(271), SITE(141954), t223698, uint32_t(4)); }); });
Value K_94772 = TX(12544);
(void)({ const Value t223699 = P16_94769; ({ const Value t223700[] = {TX(12545), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.06)})})}; invoke(t223699, NM(271), SITE(141955), t223700, uint32_t(4)); }); });
(void)({ const Value t223701 = P16_94769; ({ const Value t223702[] = {TX(12546), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(373), Value(0.05)}), listed({Value(0.7), TX(373), Value(0.16)}), listed({Value(1.0), TX(1867), Value(0.34)})})}; invoke(t223701, NM(271), SITE(141956), t223702, uint32_t(4)); }); });
(void)({ const Value t223703 = P16_94769; ({ const Value t223704[] = {K_94772, Value(0.55), TX(2593), Value(0.85)}; invoke(t223703, NM(574), SITE(141957), t223704, uint32_t(4)); }); });
(void)({ const Value t223705 = P16_94769; ({ const Value t223706[] = {TX(12547), Value(0.35), TX(2593), Value(0.4)}; invoke(t223705, NM(210), SITE(141958), t223706, uint32_t(4)); }); });
(void)({ const Value t223707 = P16_94769; ({ const Value t223708[] = {({ const Value t223709[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4253, undefined, t223709, uint32_t(3)); }), TX(373)}; invoke(t223707, NM(208), SITE(141959), t223708, uint32_t(2)); }); });
(void)({ const Value t223710 = P16_94769; ({ const Value t223711[] = {({ const Value t223712[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4253, undefined, t223712, uint32_t(3)); }), TX(2636)}; invoke(t223710, NM(208), SITE(141960), t223711, uint32_t(2)); }); });
(void)({ const Value t223713 = P16_94769; ({ const Value t223714[] = {({ const Value t223715[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_4254, undefined, t223715, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t223713, NM(208), SITE(141961), t223714, uint32_t(3)); }); });
Value L3_94773 = TX(12548);
(void)({ const Value t223716 = P16_94769; ({ const Value t223717[] = {L3_94773, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t223716, NM(135), SITE(141962), t223717, uint32_t(2)); }); });
(void)({ const Value t223718 = P16_94769; ({ const Value t223719[] = {TX(47), TX(12549), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t223718, NM(292), SITE(141963), t223719, uint32_t(3)); }); });
(void)({ const Value t223720 = P16_94769; ({ const Value t223721[] = {TX(1954), TX(12550), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t223720, NM(292), SITE(141964), t223721, uint32_t(3)); }); });
(void)({ const Value t223722 = P16_94769; ({ const Value t223723[] = {TX(2612), TX(12551), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t223722, NM(292), SITE(141965), t223723, uint32_t(3)); }); });
{ double y_94777 = 75.0;
for (; (y_94777 < 84.0); (void)(y_94777 = (y_94777 + 1.4))) {
(void)({ const Value t223725 = P16_94769; ({ const Value t223726[] = {glue({TX(278), Value((47.0 + ((y_94777 - 73.0) * 0.4))), TX(1), Value(y_94777), TX(12552), Value((y_94777 + 1.0))}), Value(0.2), TX(260), Value(0.35)}; invoke(t223725, NM(574), SITE(141966), t223726, uint32_t(4)); }); });
} }
(void)({ const Value t223727 = P16_94769; ({ const Value t223728[] = {L3_94773, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t223727, NM(1871), SITE(141967), t223728, uint32_t(4)); }); });
(void)({ const Value t223729 = P16_94769; ({ const Value t223730[] = {L3_94773, Value(0.5), TX(2593), Value(0.85)}; invoke(t223729, NM(574), SITE(141968), t223730, uint32_t(4)); }); });
(void)({ const Value t223731 = P16_94769; ({ const Value t223732[] = {TX(12553), Value(0.5), TX(2593), Value(0.7)}; invoke(t223731, NM(574), SITE(141969), t223732, uint32_t(4)); }); });
(void)({ const Value t223733 = P16_94769; ({ const Value t223734[] = {TX(12554), Value(0.4), TX(2593), Value(0.5)}; invoke(t223733, NM(574), SITE(141970), t223734, uint32_t(4)); }); });
(void)({ const Value t223735 = P16_94769; ({ const Value t223736[] = {TX(12555), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t223735, NM(1871), SITE(141971), t223736, uint32_t(4)); }); });
Value N8_94774 = TX(12556);
(void)({ const Value t223737 = P16_94769; ({ const Value t223738[] = {N8_94774, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(307), Value(0.24)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t223737, NM(271), SITE(141972), t223738, uint32_t(4)); }); });
(void)({ const Value t223739 = P16_94769; ({ const Value t223740[] = {TX(12557), Value(0.4), TX(2593), Value(0.6)}; invoke(t223739, NM(210), SITE(141973), t223740, uint32_t(4)); }); });
(void)({ const Value t223741 = P16_94769; ({ const Value t223742[] = {({ const Value t223743[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_4254, undefined, t223743, uint32_t(5)); }), TX(260)}; invoke(t223741, NM(208), SITE(141974), t223742, uint32_t(2)); }); });
for (Walk t223744(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t223744.next();) { Value x_94778 = t223744.now();
(void)({ const Value t223745 = P16_94769; ({ const Value t223746[] = {({ const Value t223747[] = {x_94778, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_4254, undefined, t223747, uint32_t(4)); }), TX(373)}; invoke(t223745, NM(208), SITE(141975), t223746, uint32_t(2)); }); });
}
(void)({ const Value t223748 = P16_94769; ({ const Value t223749[] = {TX(12558), Value(0.35), TX(2593), Value(0.45)}; invoke(t223748, NM(210), SITE(141976), t223749, uint32_t(4)); }); });
(void)({ const Value t223750 = P16_94769; ({ const Value t223751[] = {TX(12559), Value(0.4), TX(2593), Value(0.45)}; invoke(t223750, NM(574), SITE(141977), t223751, uint32_t(4)); }); });
(void)({ const Value t223752 = P16_94769; ({ const Value t223753[] = {TX(12560), Value(0.5), TX(1867), Value(0.8)}; invoke(t223752, NM(210), SITE(141978), t223753, uint32_t(4)); }); });
(void)({ const Value t223754 = P16_94769; ({ const Value t223755[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t223754, NM(635), SITE(141979), t223755, uint32_t(4)); }); });
(void)({ const Value t223756 = P16_94769; ({ const Value t223757[] = {TX(12561), TX(260)}; invoke(t223756, NM(208), SITE(141980), t223757, uint32_t(2)); }); });
(void)({ const Value t223758 = P16_94769; ({ const Value t223759[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t223758, NM(901), SITE(141981), t223759, uint32_t(5)); }); });
Value G17_94775 = TX(12562);
(void)({ const Value t223760 = P16_94769; ({ const Value t223761[] = {({ const Value t223762[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_4254, undefined, t223762, uint32_t(4)); }), TX(373)}; invoke(t223760, NM(208), SITE(141982), t223761, uint32_t(2)); }); });
(void)({ const Value t223763 = P16_94769; ({ const Value t223764[] = {G17_94775}; invoke(t223763, NM(208), SITE(141983), t223764, uint32_t(1)); }); });
(void)({ const Value t223765 = P16_94769; ({ const Value t223766[] = {G17_94775, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(0.6), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t223765, NM(271), SITE(141984), t223766, uint32_t(4)); }); });
(void)({ const Value t223767 = P16_94769; ({ const Value t223768[] = {G17_94775, Value(0.4), TX(2593), Value(0.65)}; invoke(t223767, NM(210), SITE(141985), t223768, uint32_t(4)); }); });
(void)({ const Value t223769 = P16_94769; ({ const Value t223770[] = {TX(379), TX(12563)}; invoke(t223769, NM(292), SITE(141986), t223770, uint32_t(2)); }); });
if (!truthy(get(get(P16_94769, NM(150), SITE(141987)), NM(1123), SITE(141988)))) {
{
Value U2_94779 = TX(12564); Value T5_94780 = TX(12565);
(void)({ const Value t223771 = P16_94769; ({ const Value t223772[] = {T5_94780}; invoke(t223771, NM(208), SITE(141989), t223772, uint32_t(1)); }); });
(void)({ const Value t223773 = P16_94769; ({ const Value t223774[] = {T5_94780, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t223773, NM(271), SITE(141990), t223774, uint32_t(4)); }); });
(void)({ const Value t223775 = P16_94769; ({ const Value t223776[] = {T5_94780, Value(0.35), TX(2593), Value(0.6)}; invoke(t223775, NM(210), SITE(141991), t223776, uint32_t(4)); }); });
(void)({ const Value t223777 = P16_94769; ({ const Value t223778[] = {U2_94779}; invoke(t223777, NM(135), SITE(141992), t223778, uint32_t(1)); }); });
(void)({ const Value t223779 = P16_94769; ({ const Value t223780[] = {U2_94779, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.6), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.35)})})}; invoke(t223779, NM(1871), SITE(141993), t223780, uint32_t(4)); }); });
(void)({ const Value t223781 = P16_94769; ({ const Value t223782[] = {TX(12566), Value(0.3), TX(2593), Value(0.35)}; invoke(t223781, NM(574), SITE(141994), t223782, uint32_t(4)); }); });
(void)({ const Value t223783 = P16_94769; ({ const Value t223784[] = {U2_94779, Value(0.4), TX(2593), Value(0.65)}; invoke(t223783, NM(574), SITE(141995), t223784, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 135891
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95367 = c[0]; 
Value N8_95368 = ({ const Value t228362[] = {TX(13430)}; call(G.shut_4202, undefined, t228362, uint32_t(1)); });
(void)({ const Value t228363 = P16_95367; ({ const Value t228364[] = {N8_95368, TX(404)}; invoke(t228363, NM(208), SITE(143650), t228364, uint32_t(2)); }); });
(void)({ const Value t228365 = P16_95367; ({ const Value t228366[] = {N8_95368, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.36)})})}; invoke(t228365, NM(271), SITE(143651), t228366, uint32_t(4)); }); });
(void)({ const Value t228367 = P16_95367; ({ const Value t228368[] = {({ const Value t228369[] = {TX(13431)}; call(G.run4_4203, undefined, t228369, uint32_t(1)); }), Value(0.35), TX(260), Value(0.5)}; invoke(t228367, NM(210), SITE(143652), t228368, uint32_t(4)); }); });
for (Walk t228370(listed({Value((-92.0)), Value(32.0)})); t228370.next();) { Value x_95369 = t228370.now();
{
(void)({ const Value t228371 = P16_95367; ({ const Value t228372[] = {({ const Value t228373[] = {glue({Value((num(x_95369) - 14.0)), TX(9801), Value((num(x_95369) - 8.0)), TX(13432), x_95369, TX(13433), add(x_95369, Value(8.0)), TX(13434), add(x_95369, Value(12.0)), TX(13435)})}; call(G.shut_4202, undefined, t228373, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228371, NM(271), SITE(143653), t228372, uint32_t(4)); }); });
{ double i_95370 = 0.0;
for (; (i_95370 < 4.0); (i_95370 = (i_95370 + 1.0))) {
(void)({ const Value t228375 = P16_95367; ({ const Value t228376[] = {glue({TX(278), Value((num(x_95369) - 7.0)), TX(1), Value(((-15.2) - (i_95370 * 1.1))), TX(259), add(x_95369, Value(7.0)), TX(1), Value(((-15.4) - (i_95370 * 1.1)))}), Value(0.4), TX(260), Value(0.55)}; invoke(t228375, NM(210), SITE(143654), t228376, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t228377 = P16_95367; ({ const Value t228378[] = {TX(13436), Value(1.1), TX(260), Value(1.0)}; invoke(t228377, NM(210), SITE(143655), t228378, uint32_t(4)); }); });
(void)({ const Value t228379 = P16_95367; ({ const Value t228380[] = {TX(13437), Value(0.3), TX(2620), Value(0.5)}; invoke(t228379, NM(210), SITE(143656), t228380, uint32_t(4)); }); });
return undefined;
}
// constructor 136797
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95905 = c[0]; 
(void)({ const Value t229847 = t_95905; set(self, NM(160), t229847, SITE(144008)); t229847; });
(void)({ const Value t229848 = Value(object()); set(self, NM(3345), t229848, SITE(144009)); t229848; });
(void)({ const Value t229849 = Value(array()); set(self, NM(75), t229849, SITE(144010)); t229849; });
Value c2_95906 = get(t_95905, NM(167), SITE(144011)); double w_95907 = std::floor((num(get(t_95905, NM(769), SITE(144012))) / 34.0)); double h4_95908 = std::floor((num(get(t_95905, NM(769), SITE(144013))) * 0.017)); double y_95909 = ((num(get(t_95905, NM(769), SITE(144014))) - h4_95908) - 1.0);
(void)({ const Value t229850 = c2_95906; invoke(t229850, NM(35), SITE(144015), nullptr, uint32_t(0)); });
(void)({ const Value t229851 = c2_95906; ({ const Value t229852[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229851, NM(572), SITE(144016), t229852, uint32_t(6)); }); });
(void)({ const Value t229855 = ({ const Value t229853 = global(NM(51), SITE(144017)); ({ const Value t229854[] = {G.TONES_4398}; invoke(t229853, NM(474), SITE(144018), t229854, uint32_t(1)); }); }); ({ const Value t229856[] = {Value(function(w16225, "", 2, {t_95905, Value(w_95907), c2_95906, Value(y_95909), Value(h4_95908), self}, 2))}; invoke(t229855, NM(21), SITE(144019), t229856, uint32_t(1)); }); });
(void)({ const Value t229857 = c2_95906; invoke(t229857, NM(40), SITE(144020), nullptr, uint32_t(0)); });
return self;
}
// loft 136844
Value w16235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_95945 = c[0]; Value col_95946 = c[1]; Value t229915 = c[2]; if (t229915.undef()) t229915 = Value(object()); const Value t229916 = t229915; needObject(t229916); Value t229917 = get(t229916, NM(15), SITE(144057)); if (t229917.undef()) t229917 = Value(false); Value round15_95947 = t229917; Value t229918 = get(t229916, NM(538), SITE(144058)); if (t229918.undef()) t229918 = Value(true); Value ends4_95948 = t229918; 
Value m3_95949 = lengthOf(element(rings4_95945, 0.0), SITE(144059)); Value mid5_95950 = ({ const Value t229919 = rings4_95945; ({ const Value t229920[] = {Value(function(w16236, "", 1, {m3_95949}, 2))}; invoke(t229919, NM(16), SITE(144060), t229920, uint32_t(1)); }); });
{ double i_95954 = 0.0;
for (; ({ double t229922 = i_95954; (t229922 < (num(lengthOf(rings4_95945, SITE(144061))) - 1.0)); }); (i_95954 = (i_95954 + 1.0))) {
{ double j_95955 = 0.0;
for (; less(Value(j_95955), m3_95949, 0); (j_95955 = (j_95955 + 1.0))) {
{
double k_95956 = Jmod((j_95955 + 1.0), num(m3_95949)); Value q2_95957 = listed({({ Value t229924 = element(rings4_95945, i_95954); element(t229924, j_95955); }), element(element(rings4_95945, i_95954), k_95956), element(element(rings4_95945, (i_95954 + 1.0)), k_95956), ({ Value t229925 = element(rings4_95945, (i_95954 + 1.0)); element(t229925, j_95955); })}); Value c2_95958 = ({ const Value t229927 = ({ const Value t229926[] = {element(mid5_95950, i_95954), element(mid5_95950, (i_95954 + 1.0))}; call(G.add9_4393, undefined, t229926, uint32_t(2)); }); ({ const Value t229928[] = {Value(function(w16238, "", 1, {}, 2))}; invoke(t229927, NM(16), SITE(144062), t229928, uint32_t(1)); }); });
Value f3_95959 = ({ const Value t229929[] = {({ const Value t229930[] = {({ const Value t229931[] = {element(q2_95957, 2.0), element(q2_95957, 0.0)}; call(G.sub_4394, undefined, t229931, uint32_t(2)); }), ({ const Value t229932[] = {element(q2_95957, 3.0), element(q2_95957, 1.0)}; call(G.sub_4394, undefined, t229932, uint32_t(2)); })}; call(G.cross4_4396, undefined, t229930, uint32_t(2)); })}; call(G.unit_4397, undefined, t229929, uint32_t(1)); });
if (less(({ const Value t229933[] = {f3_95959, ({ const Value t229934[] = {({ const Value t229936 = ({ const Value t229935[] = {element(q2_95957, 0.0), element(q2_95957, 2.0)}; call(G.add9_4393, undefined, t229935, uint32_t(2)); }); ({ const Value t229937[] = {Value(function(w16239, "", 1, {}, 2))}; invoke(t229936, NM(16), SITE(144063), t229937, uint32_t(1)); }); }), c2_95958}; call(G.sub_4394, undefined, t229934, uint32_t(2)); })}; call(G.dot2_4395, undefined, t229933, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_95959 = ({ const Value t229938 = f3_95959; ({ const Value t229939[] = {Value(function(w16240, "", 1, {}, 2))}; invoke(t229938, NM(16), SITE(144064), t229939, uint32_t(1)); }); }));
}
(void)({ const Value t229940 = self; ({ const Value t229941[] = {q2_95957, (truthy(round15_95947) ? listed({({ const Value t229942[] = {element(q2_95957, 0.0), element(mid5_95950, i_95954)}; call(G.sub_4394, undefined, t229942, uint32_t(2)); }), ({ const Value t229943[] = {element(q2_95957, 1.0), element(mid5_95950, i_95954)}; call(G.sub_4394, undefined, t229943, uint32_t(2)); }), ({ const Value t229944[] = {element(q2_95957, 2.0), element(mid5_95950, (i_95954 + 1.0))}; call(G.sub_4394, undefined, t229944, uint32_t(2)); }), ({ const Value t229945[] = {element(q2_95957, 3.0), element(mid5_95950, (i_95954 + 1.0))}; call(G.sub_4394, undefined, t229945, uint32_t(2)); })}) : f3_95959), col_95946}; invoke(t229940, NM(1665), SITE(144065), t229941, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_95948)) {
for (Walk t229946(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_95945, SITE(144066))) - 1.0)), Value((num(lengthOf(rings4_95945, SITE(144067))) - 2.0))})})); t229946.next();) { const Value t229947 = listOf(t229946.now()); Value i_95963 = element(t229947, 0.0); Value o_95964 = element(t229947, 1.0);
{
Value f3_95965 = ({ const Value t229948[] = {({ const Value t229949[] = {element(mid5_95950, i_95963), element(mid5_95950, o_95964)}; call(G.sub_4394, undefined, t229949, uint32_t(2)); })}; call(G.unit_4397, undefined, t229948, uint32_t(1)); });
{ double j_95966 = 1.0;
for (; ({ double t229951 = j_95966; (t229951 < (num(m3_95949) - 1.0)); }); (j_95966 = (j_95966 + 1.0))) {
(void)({ const Value t229952 = self; ({ const Value t229953[] = {listed({element(element(rings4_95945, i_95963), 0.0), ({ Value t229954 = element(rings4_95945, i_95963); element(t229954, j_95966); }), ({ Value t229955 = element(rings4_95945, i_95963); element(t229955, (j_95966 + 1.0)); })}), listed({f3_95965, f3_95965, f3_95965}), col_95946}; invoke(t229952, NM(3346), SITE(144068), t229953, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t229956 = self; invoke(t229956, NM(822), SITE(144069), nullptr, uint32_t(0)); });
return undefined;
}
// function 136847
Value w16238(const Call& c) { (void)c;     Value v_95960 = c[0]; 
return Value((num(v_95960) / 2.0));
}
// wagon 137873
Value w16375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_96493 = c[0]; Value f3_96494 = c[1]; Value r_96495 = c[2]; Value e_96496 = c[3]; Value j_96497 = c[4]; Value m3_96498 = c[5]; 
Value L3_96499 = get(self, NM(198), SITE(145222)); Value d_96500 = listed({Value(({ Value t231197 = element(f3_96494, 0.0); (num(t231197) - num(element(r_96495, 0.0))); })), Value(({ Value t231198 = element(f3_96494, 1.0); (num(t231198) - num(element(r_96495, 1.0))); })), Value(({ Value t231199 = element(f3_96494, 2.0); (num(t231199) - num(element(r_96495, 2.0))); }))}); double len2_96501 = ({ const double t231201 = ({ Value t231200 = element(d_96500, 0.0); Jhypot(num(t231200), num(element(d_96500, 2.0))); }); truthy(t231201) ? t231201 : 1.0; }); Value U2_96502 = ({ const Value t231202 = d_96500; ({ const Value t231203[] = {Value(function(w16376, "", 1, {Value(len2_96501)}, 2))}; invoke(t231202, NM(16), SITE(145223), t231203, uint32_t(1)); }); }); Value V5_96503 = listed({Value((-num(element(U2_96502, 2.0)))), Value(0.0), element(U2_96502, 0.0)}); Value C6_96504 = ({ const Value t231204 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231205[] = {Value(function(w16377, "", 1, {f3_96494, r_96495}, 2))}; invoke(t231204, NM(16), SITE(145224), t231205, uint32_t(1)); }); }); double h4_96505 = (len2_96501 / 2.0); double near13_96507 = ((({ double t231208 = ({ Value t231206 = element(C6_96504, 0.0); (num(t231206) * num(element(V5_96503, 0.0))); }); (t231208 + ({ Value t231207 = element(C6_96504, 2.0); (num(t231207) * num(element(V5_96503, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_96508 = get(self, NM(2751), SITE(145225)); double back5_96509 = ((({ double t231211 = ({ Value t231209 = element(C6_96504, 0.0); (num(t231209) * num(element(U2_96502, 0.0))); }); (t231211 + ({ Value t231210 = element(C6_96504, 2.0); (num(t231210) * num(element(U2_96502, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_96510 = get(S37_96493, NM(4), SITE(145226)); bool tram2_96511 = equal(S37_96493, G.TRAM_4447); Value body3_96512 = (tram2_96511 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_96513 = (tram2_96511 ? (truthy(j_96497) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_96514 = add(Value(3.0), m3_96498); bool far7_96515 = (({ Value t231212 = element(C6_96504, 0.0); Jhypot(num(t231212), num(element(C6_96504, 2.0))); }) > 420.0);
double end_96517 = (equal(e_96496, Value(0.0)) ? 1.0 : (equal(e_96496, Value((num(get(S37_96493, NM(153), SITE(145227))) - 1.0))) ? (-1.0) : 0.0)); double y2_96518 = (num(get(S37_96493, NM(263), SITE(145228))) - 0.55);
(void)f16379((-h4_96505), h4_96505, get(S37_96493, NM(262), SITE(145229)), Value(y2_96518), body3_96512, undefined, MISSING, k_96514, L3_96499, near13_96507, W9_96510, C6_96504, U2_96502, V5_96503);
(void)({ const Value t231213 = L3_96499; ({ const Value t231214[] = {f16378((-h4_96505), Value(y2_96518), Value((near13_96507 * num(W9_96510))), C6_96504, U2_96502, V5_96503), f16378(h4_96505, Value(y2_96518), Value((near13_96507 * num(W9_96510))), C6_96504, U2_96502, V5_96503), ({ Value t231215 = get(S37_96493, NM(263), SITE(145230)); f16378(h4_96505, t231215, Value(((near13_96507 * num(W9_96510)) * 0.72)), C6_96504, U2_96502, V5_96503); }), ({ Value t231216 = get(S37_96493, NM(263), SITE(145231)); f16378((-h4_96505), t231216, Value(((near13_96507 * num(W9_96510)) * 0.72)), C6_96504, U2_96502, V5_96503); }), ({ const Value t231217[] = {body3_96512, Value(1.05)}; call(G.sh2_4445, undefined, t231217, uint32_t(2)); }), k_96514}; invoke(t231213, NM(1665), SITE(145232), t231214, uint32_t(6)); }); });
(void)({ const Value t231218 = L3_96499; ({ const Value t231219[] = {({ Value t231220 = get(S37_96493, NM(263), SITE(145233)); f16378((-h4_96505), t231220, Value(((-num(W9_96510)) * 0.72)), C6_96504, U2_96502, V5_96503); }), ({ Value t231221 = get(S37_96493, NM(263), SITE(145234)); f16378(h4_96505, t231221, Value(((-num(W9_96510)) * 0.72)), C6_96504, U2_96502, V5_96503); }), ({ Value t231222 = get(S37_96493, NM(263), SITE(145235)); f16378(h4_96505, t231222, Value((num(W9_96510) * 0.72)), C6_96504, U2_96502, V5_96503); }), ({ Value t231223 = get(S37_96493, NM(263), SITE(145236)); f16378((-h4_96505), t231223, Value((num(W9_96510) * 0.72)), C6_96504, U2_96502, V5_96503); }), ({ const Value t231224[] = {body3_96512, Value(0.92)}; call(G.sh2_4445, undefined, t231224, uint32_t(2)); }), k_96514}; invoke(t231218, NM(1665), SITE(145237), t231219, uint32_t(6)); }); });
(void)({ Value t231225 = add(get(S37_96493, NM(262), SITE(145238)), Value(0.1)); f16379((-h4_96505), h4_96505, t231225, add(get(S37_96493, NM(262), SITE(145239)), Value(0.62)), band7_96513, k_96514, 0.015, k_96514, L3_96499, near13_96507, W9_96510, C6_96504, U2_96502, V5_96503); });
Value y02_96519 = add(get(S37_96493, NM(262), SITE(145240)), Value(1.0)); double y12_96520 = (y2_96518 - 0.08);
if (far7_96515) {
(void)f16379(((-h4_96505) + 0.5), (h4_96505 - 0.5), y02_96519, Value(y12_96520), PANE4_96508, Value(2.0), 0.015, k_96514, L3_96499, near13_96507, W9_96510, C6_96504, U2_96502, V5_96503);
} else {
{ double u_96535 = ((-h4_96505) + 0.5);
for (; ((u_96535 + 1.5) < h4_96505); (void)(u_96535 = (u_96535 + 1.75))) {
(void)({ double t231227 = u_96535; f16379(t231227, Jmin((h4_96505 - 0.4), (u_96535 + 1.55)), y02_96519, Value(y12_96520), PANE4_96508, Value(2.0), 0.015, k_96514, L3_96499, near13_96507, W9_96510, C6_96504, U2_96502, V5_96503); });
} }
}
double g_96521 = (back5_96509 * h4_96505);
(void)({ Value t231229 = get(S37_96493, NM(262), SITE(145241)); f16380(t231229, Value(y2_96518), W9_96510, W9_96510, ({ const Value t231228[] = {body3_96512, Value(0.86)}; call(G.sh2_4445, undefined, t231228, uint32_t(2)); }), k_96514, MISSING, L3_96499, g_96521, back5_96509, C6_96504, U2_96502, V5_96503); });
(void)({ Value t231231 = get(S37_96493, NM(263), SITE(145242)); double t231232 = (num(W9_96510) * 0.72); f16380(Value(y2_96518), t231231, W9_96510, Value(t231232), ({ const Value t231230[] = {body3_96512, Value(0.86)}; call(G.sh2_4445, undefined, t231230, uint32_t(2)); }), k_96514, MISSING, L3_96499, g_96521, back5_96509, C6_96504, U2_96502, V5_96503); });
if ((end_96517 == back5_96509)) {
{
(void)({ Value t231234 = add(get(S37_96493, NM(262), SITE(145243)), Value(0.1)); Value t231235 = add(get(S37_96493, NM(262), SITE(145244)), Value(0.62)); f16380(t231234, t231235, W9_96510, W9_96510, ({ const Value t231233[] = {band7_96513, Value(0.86)}; call(G.sh2_4445, undefined, t231233, uint32_t(2)); }), k_96514, 0.015, L3_96499, g_96521, back5_96509, C6_96504, U2_96502, V5_96503); });
(void)({ Value t231236 = add(y02_96519, Value(0.1)); double t231237 = (num(W9_96510) * 0.82); double t231238 = (num(W9_96510) * 0.82); f16380(t231236, Value(y12_96520), Value(t231237), Value(t231238), listed({Value(70.0), Value(82.0), Value(92.0)}), k_96514, 0.015, L3_96499, g_96521, back5_96509, C6_96504, U2_96502, V5_96503); });
Value lit7_96543 = ((back5_96509 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t231239(listed({Value((-1.0)), Value(1.0)})); t231239.next();) { Value v_96544 = t231239.now();
{
(void)({ const Value t231240 = L3_96499; ({ const Value t231241[] = {({ Value t231242 = add(get(S37_96493, NM(262), SITE(145245)), Value(0.68)); f16378((g_96521 + (back5_96509 * 0.03)), t231242, Value(((num(v_96544) * num(W9_96510)) * 0.5)), C6_96504, U2_96502, V5_96503); }), ({ Value t231243 = add(get(S37_96493, NM(262), SITE(145246)), Value(0.68)); f16378((g_96521 + (back5_96509 * 0.03)), t231243, Value(((num(v_96544) * num(W9_96510)) * 0.82)), C6_96504, U2_96502, V5_96503); }), ({ Value t231244 = add(get(S37_96493, NM(262), SITE(145247)), Value(0.9)); f16378((g_96521 + (back5_96509 * 0.03)), t231244, Value(((num(v_96544) * num(W9_96510)) * 0.82)), C6_96504, U2_96502, V5_96503); }), ({ Value t231245 = add(get(S37_96493, NM(262), SITE(145248)), Value(0.9)); f16378((g_96521 + (back5_96509 * 0.03)), t231245, Value(((num(v_96544) * num(W9_96510)) * 0.5)), C6_96504, U2_96502, V5_96503); }), lit7_96543, Value(2.0)}; invoke(t231240, NM(1665), SITE(145249), t231241, uint32_t(6)); }); });
(void)({ const Value t231246 = get(self, NM(293), SITE(145250)); ({ const Value t231247[] = {listed({({ Value t231248 = add(get(S37_96493, NM(262), SITE(145251)), Value(0.79)); f16378((g_96521 + (back5_96509 * 0.06)), t231248, Value(((num(v_96544) * num(W9_96510)) * 0.66)), C6_96504, U2_96502, V5_96503); }), ({ const Value t231249 = lit7_96543; ({ const Value t231250[] = {Value(function(w16381, "", 1, {}, 2))}; invoke(t231249, NM(16), SITE(145252), t231250, uint32_t(1)); }); }), Value(((back5_96509 > 0.0) ? 0.8 : 0.45))})}; invoke(t231246, NM(2), SITE(145253), t231247, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// pt 137874
Value f16378(double u_96525, Value y_96526, Value v_96527, Value C6_96504, Value U2_96502, Value V5_96503) { 
return listed({({ Value t231253 = ({ Value t231252 = element(C6_96504, 0.0); add(t231252, Value((num(element(U2_96502, 0.0)) * u_96525))); }); add(t231253, Value((num(element(V5_96503, 0.0)) * num(v_96527)))); }), add(({ Value t231254 = element(C6_96504, 1.0); add(t231254, Value((num(element(U2_96502, 1.0)) * u_96525))); }), y_96526), ({ Value t231256 = ({ Value t231255 = element(C6_96504, 2.0); add(t231255, Value((num(element(U2_96502, 2.0)) * u_96525))); }); add(t231256, Value((num(element(V5_96503, 2.0)) * num(v_96527)))); })});
}
// function 138021
Value w16396(const Call& c) { (void)c;     Value e_96602 = c[0]; 
return Value(equal(({ Value t231390; t231390 = ({ const Value t231392 = ({ const Value t231391 = e_96602; if (t231391.none()) goto L231389; get(t231391, NM(270), SITE(145371)); }); if (t231392.none()) goto L231389; get(t231392, NM(57), SITE(145372)); }); L231389: t231390; }), TX(8708)));
}
// function 138208
Value w16414(const Call& c) { (void)c;     Value a2_96772 = c[0]; Value b_96773 = c[1]; 
return Value(({ Value t231765 = get(b_96773, NM(78), SITE(145613)); (num(t231765) - num(get(a2_96772, NM(78), SITE(145614)))); }));
}
// bays 138454
Value w16428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96885 = c[0]; 
Value i_96886 = get(self, NM(54), SITE(145926));
return ({ double t232127 = (num(({ const Value t232125[] = {i_96886, add(get(i_96886, NM(78), SITE(145927)), x_96885)}; call(G.tar4_3760, undefined, t232125, uint32_t(2)); })) - 30.0); add(Value(t232127), ({ const Value t232126[] = {x_96885}; call(G.verge_1375, undefined, t232126, uint32_t(1)); })); });
}
// draw 139749
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97430 = c[0]; 
Value g_97431 = get(gl_97430, NM(271), SITE(147241));
if (!truthy(get(self, NM(153), SITE(147242)))) {
return undefined;
}
(void)({ const Value t233553 = g_97431; ({ const Value t233554[] = {Value(false)}; invoke(t233553, NM(1740), SITE(147243), t233554, uint32_t(1)); }); });
(void)({ const Value t233555 = gl_97430; ({ const Value t233556[] = {TX(2469)}; invoke(t233555, NM(763), SITE(147244), t233556, uint32_t(1)); }); });
(void)({ const Value t233557 = g_97431; ({ const Value t233558[] = {element(get(get(get(get(gl_97430, NM(259), SITE(147245)), NM(576), SITE(147246)), NM(573), SITE(147247)), NM(54), SITE(147248)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233557, NM(1741), SITE(147249), t233558, uint32_t(4)); }); });
(void)({ const Value t233559 = gl_97430; ({ const Value t233560[] = {TX(2469), get(self, NM(134), SITE(147250)), get(self, NM(153), SITE(147251))}; invoke(t233559, NM(945), SITE(147252), t233560, uint32_t(3)); }); });
(void)({ const Value t233561 = g_97431; ({ const Value t233562[] = {Value(true)}; invoke(t233561, NM(1740), SITE(147253), t233562, uint32_t(1)); }); });
return undefined;
}
// function 140593
Value w16577(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97677 = c.fn->held_()[0];   
return f4564(self, st4_97677);
}
// w 140762
double f16600(double i_97847, Value L3_97835) { 
return Jmin(1.0, num(({ const Value t235001 = L3_97835; ({ const Value t235002[] = {Value(((i_97847 + 0.5) / 6.0)), Value(0.55)}; invoke(t235001, NM(304), SITE(148496), t235002, uint32_t(2)); }); })));
}
// function 140781
Value w16604(const Call& c) { (void)c;     Value i_97856 = c[0]; 
return ({ Value t235020; t235020 = ({ const Value t235021 = i_97856; if (t235021.none()) goto L235019; get(t235021, NM(478), SITE(148510)); }); L235019: t235020; });
}
// roofed_ 141016
Value w16621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98034 = c[0]; Value z_98035 = c[1]; 
Value l_98036 = get(self, NM(3453), SITE(148893)); Value e_98037 = get(self, NM(957), SITE(148894));
double k_98038 = 1000000.0;
if (!truthy(l_98036)) {
return Value((-1.0));
}
for (Walk t235422(l_98036); t235422.next();) { Value q2_98039 = t235422.now();
{ double n3_98040 = 0.0;
for (; (n3_98040 < 3.0); (n3_98040 = (n3_98040 + 1.0))) {
(void)(k_98038 = ({ double t235428 = k_98038; Jmin(t235428, num(({ double t235427 = ({ double t235426 = ({ Value t235424 = element(q2_98039, (n3_98040 * 4.0)); (num(t235424) * (num(x_98034) - num(element(e_98037, 0.0)))); }); (t235426 + ({ Value t235425 = element(q2_98039, ((n3_98040 * 4.0) + 1.0)); (num(t235425) * (num(z_98035) - num(element(e_98037, 2.0)))); })); }); add(Value(t235427), element(q2_98039, ((n3_98040 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_98038);
}
// function 141116
Value w16634(const Call& c) { (void)c;     Value a2_98125 = c[0]; Value b_98126 = c[1]; 
return Value(({ Value t235671 = get(get(element(b_98126, 1.0), NM(150), SITE(149120)), NM(3407), SITE(149121)); (num(t235671) - num(get(get(element(a2_98125, 1.0), NM(150), SITE(149122)), NM(3407), SITE(149123)))); }));
}
// strip 141323
Value w16664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_98313 = c[0]; Value h1_98314 = c[1]; Value t235981 = c[2]; if (t235981.undef()) t235981 = Value((-14.0)); Value from3_98315 = t235981; Value t235982 = c[3]; if (t235982.undef()) t235982 = Value(60.0); Value to2_98316 = t235982; 
Value a2_98317 = (truthy(({ const Value t235983 = global(NM(181), SITE(149265)); ({ const Value t235984[] = {h0_98313}; invoke(t235983, NM(1506), SITE(149266), t235984, uint32_t(1)); }); })) ? h0_98313 : listed({h0_98313, h0_98313})); Value b_98318 = (truthy(({ const Value t235985 = global(NM(181), SITE(149267)); ({ const Value t235986[] = {h1_98314}; invoke(t235985, NM(1506), SITE(149268), t235986, uint32_t(1)); }); })) ? h1_98314 : listed({h1_98314, h1_98314})); double n3_98319 = 6.0; Value q2_98320 = Value(array()); double m3_98321 = Jmin(num(to2_98316), num(add(get(self, NM(368), SITE(149269)), Value(4.0))));
{ double i_98322 = 0.0;
for (; (i_98322 <= n3_98319); (i_98322 = (i_98322 + 1.0))) {
{
double t_98323 = (i_98322 / n3_98319);
(void)({ const Value t235988 = q2_98320; ({ const Value t235989[] = {listed({({ const Value t235990[] = {from3_98315, Value(m3_98321), Value(t_98323)}; call(G.mix11_4585, undefined, t235990, uint32_t(3)); }), ({ const Value t235991[] = {element(a2_98317, 0.0), element(a2_98317, 1.0), Value(t_98323)}; call(G.mix11_4585, undefined, t235991, uint32_t(3)); }), Value(((i_98322 == 0.0) || (i_98322 == n3_98319)))})}; invoke(t235988, NM(2), SITE(149270), t235989, uint32_t(1)); }); });
}
} }
{ double i_98324 = n3_98319;
for (; (i_98324 >= 0.0); (i_98324 = (i_98324 - 1.0))) {
{
double t_98325 = (i_98324 / n3_98319);
(void)({ const Value t235993 = q2_98320; ({ const Value t235994[] = {listed({({ const Value t235995[] = {from3_98315, Value(m3_98321), Value(t_98325)}; call(G.mix11_4585, undefined, t235995, uint32_t(3)); }), ({ const Value t235996[] = {element(b_98318, 0.0), element(b_98318, 1.0), Value(t_98325)}; call(G.mix11_4585, undefined, t235996, uint32_t(3)); }), Value(((i_98324 == 0.0) || (i_98324 == n3_98319)))})}; invoke(t235993, NM(2), SITE(149271), t235994, uint32_t(1)); }); });
}
} }
return q2_98320;
}
// kicked 145191
Value w16974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99631 = c[0]; 
Value g_99632 = get(self, NM(3238), SITE(152160)); Value x_99633 = get(self, NM(260), SITE(152161));
if (((!equal(get(self, NM(57), SITE(152162)), TX(2613)) && !equal(get(self, NM(57), SITE(152163)), TX(3063))) || less(get(self, NM(454), SITE(152164)), Value(2.0), 0))) {
return undefined;
}
bool old3_99634 = less(get(self, NM(427), SITE(152165)), Value(1994.0), 0); Value w_99635 = (({ double t240494 = std::fabs(({ Value t240492 = get(a2_99631, NM(7), SITE(152168)); (num(t240492) - num(add(x_99633, get(g_99632, NM(731), SITE(152169))))); })); (t240494 < std::fabs(({ Value t240493 = get(a2_99631, NM(7), SITE(152170)); (num(t240493) - num(add(x_99633, get(g_99632, NM(392), SITE(152171))))); }))); }) ? get(g_99632, NM(731), SITE(152166)) : get(g_99632, NM(392), SITE(152167)));
if ((old3_99634 && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t240495 = self; ({ const Value t240496[] = {get(G.BIT_3881, NM(3573), SITE(152172)), add(add(x_99633, get(g_99632, NM(669), SITE(152173))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t240495, NM(3239), SITE(152174), t240496, uint32_t(8)); }); });
{ double n3_99636 = 0.0;
for (; (n3_99636 < 5.0); (n3_99636 = (n3_99636 + 1.0))) {
(void)({ const Value t240498 = self; ({ const Value t240499[] = {Value(5.0), ({ Value t240500 = add(add(x_99633, get(g_99632, NM(669), SITE(152175))), Value(0.5)); add(t240500, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3874, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t240498, NM(949), SITE(152176), t240499, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_99634)) {
(void)({ const Value t240501 = self; ({ const Value t240502[] = {get(G.BIT_3881, NM(118), SITE(152177)), add(x_99633, w_99635), get(g_99632, NM(165), SITE(152178)), Value((-num(({ const Value t240503[] = {Value(1.2), Value(2.0)}; call(G.between3_3875, undefined, t240503, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240501, NM(3239), SITE(152179), t240502, uint32_t(8)); }); });
}
}
return undefined;
}
// seam 146113
Value w17014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100082 = ({ const Value t241967 = get(self, NM(1163), SITE(153572)); truthy(t241967) ? t241967 : G.FILL2_4664; }); double l_100083 = (equal(element(c2_100082, 0.0), TX(550)) ? (({ double t241978 = ({ double t241974 = (num(({ const Value t241968[] = {({ const Value t241969 = c2_100082; ({ const Value t241970[] = {Value(1.0), Value(3.0)}; invoke(t241969, NM(237), SITE(153574), t241970, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(153573)), undefined, t241968, uint32_t(2)); })) * 0.3); (t241974 + (num(({ const Value t241971[] = {({ const Value t241972 = c2_100082; ({ const Value t241973[] = {Value(3.0), Value(5.0)}; invoke(t241972, NM(237), SITE(153576), t241973, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(153575)), undefined, t241971, uint32_t(2)); })) * 0.59)); }); (t241978 + (num(({ const Value t241975[] = {({ const Value t241976 = c2_100082; ({ const Value t241977[] = {Value(5.0), Value(7.0)}; invoke(t241976, NM(237), SITE(153578), t241977, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(153577)), undefined, t241975, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_100083 < 0.15) ? TX(13904) : TX(2719));
}
// X 146241
Value f17031(Value m3_100194, Value ox_100167, Value k_100169) { 
return add(ox_100167, Value((num(m3_100194) * num(k_100169))));
}
// lean 146698
Value w17065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100368 = c[0]; Value a2_100369 = c[1]; Value d_100370 = c[2]; 
(void)({ const Value t242777 = p_100368; const Value t242779 = get(t242777, NM(196), SITE(154252)); const Value t242780 = add(t242779, a2_100369); set(t242777, NM(196), t242780, SITE(154253)); t242780; });
(void)({ const Value t242781 = p_100368; const Value t242783 = get(t242781, NM(668), SITE(154254)); const Value t242784 = add(t242783, Value(((-num(d_100370)) * std::sin(num(a2_100369))))); set(t242781, NM(668), t242784, SITE(154255)); t242784; });
(void)({ const Value t242785 = p_100368; const Value t242787 = get(t242785, NM(399), SITE(154256)); const Value t242788 = add(t242787, Value((num(d_100370) * (1.0 - std::cos(num(a2_100369)))))); set(t242785, NM(399), t242788, SITE(154257)); t242788; });
return undefined;
}
// function 147462
Value w17124(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100838 = c.fn->held_()[0]; const Value r_100840 = c.fn->held_()[1]; const Value t_100839 = c.fn->held_()[2]; const Value b_100841 = c.fn->held_()[3];  const Value t243820 = listOf(c[0]); Value x_100842 = element(t243820, 0.0); Value y_100843 = element(t243820, 1.0); Value q2_100844 = element(t243820, 2.0); 
return Value(({ double t243824 = ({ double t243823 = (num(({ const Value t243821[] = {x_100842, l_100838, r_100840}; call(G.clamp21_4754, undefined, t243821, uint32_t(3)); })) - num(x_100842)); Jhypot(t243823, (num(({ const Value t243822[] = {y_100843, t_100839, b_100841}; call(G.clamp21_4754, undefined, t243822, uint32_t(3)); })) - num(y_100843))); }); (t243824 < (num(q2_100844) * 0.94)); }));
}
// side7 148095
Value f17178(Value n3_101169) { 
return ({ Value t245109; t245109 = ({ const Value t245112 = ({ const Value t245110 = global(NM(5), SITE(156561)); ({ const Value t245111[] = {n3_101169}; invoke(t245110, NM(2439), SITE(156562), t245111, uint32_t(1)); }); }); if (t245112.none()) goto L245108; invoke(t245112, NM(11), SITE(156563), nullptr, uint32_t(0)); }); L245108: t245109; });
}
// function 148373
Value w17204(const Call& c) { (void)c;   const Value c2_101261 = c.fn->held_()[0];  Value h4_101262 = c[0]; 
return ({ const Value t245309 = h4_101262; const Value t245310 = element(t245309, Value(1.0)); ({ const Value t245311[] = {c2_101261}; call(t245310, t245309, t245311, uint32_t(1)); }); });
}
// paste 148459
Value w17231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text_101298 = c[0]; 
Value o_101299 = undefined;
{ try {
(void)(o_101299 = ({ const Value t245423 = global(NM(2670), SITE(156826)); ({ const Value t245424[] = {text_101298}; invoke(t245423, NM(3651), SITE(156827), t245424, uint32_t(1)); }); }));
}
 catch (Thrown& t245422) { (void)t245422; 
return Value(false);
} }
if (((!equal(({ Value t245426; t245426 = ({ const Value t245427 = o_101299; if (t245427.none()) goto L245425; get(t245427, NM(3637), SITE(156828)); }); L245425: t245426; }), TX(13983)) || !truthy(get(o_101299, NM(591), SITE(156829)))) || !equal(Value(kindOf(get(o_101299, NM(591), SITE(156830)))), TX(132)))) {
return Value(false);
}
double id_101300 = ({ const Value t245428 = G.D8_4796; const double t245430 = num(get(t245428, NM(531), SITE(156831))); const double t245431 = (t245430 + 1.0); set(t245428, NM(531), Value(t245431), SITE(156832)); t245430; });
for (Walk t245432(({ const Value t245434 = global(NM(51), SITE(156833)); ({ const Value t245435[] = {get(o_101299, NM(591), SITE(156834))}; invoke(t245434, NM(52), SITE(156835), t245435, uint32_t(1)); }); })); t245432.next();) { const Value t245433 = listOf(t245432.now()); Value k_101301 = element(t245433, 0.0); Value v_101302 = element(t245433, 1.0);
if (truthy(({ const bool t245438 = equal(Value(kindOf(v_101302)), TX(130)); !t245438 ? Value(t245438) : ({ const Value t245436 = regex(TX(13984), ""); ({ const Value t245437[] = {k_101301}; invoke(t245436, NM(88), SITE(156836), t245437, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t245440 = global(NM(2670), SITE(156837)); ({ const Value t245441[] = {v_101302}; invoke(t245440, NM(3651), SITE(156838), t245441, uint32_t(1)); }); });
}
 catch (Thrown& t245439) { (void)t245439; 
continue;
} }
(void)({ const Value t245442 = global(NM(3649), SITE(156839)); ({ const Value t245443[] = {add(({ const Value t245444[] = {Value(id_101300)}; call(G.pre_4792, undefined, t245444, uint32_t(1)); }), k_101301), v_101302}; invoke(t245442, NM(3652), SITE(156840), t245443, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245445 = get(G.D8_4796, NM(75), SITE(156841)); ({ const Value t245446[] = {made(SHAPE(2329), {Value(id_101300), ({ const Value t245448 = Value(toStr(({ const Value t245447 = get(o_101299, NM(65), SITE(156842)); truthy(t245447) ? t245447 : TX(13985); }))); ({ const Value t245449[] = {Value(0.0), Value(18.0)}; invoke(t245448, NM(237), SITE(156843), t245449, uint32_t(2)); }); }), ({ const Value t245450 = global(NM(545), SITE(156844)); invoke(t245450, NM(581), SITE(156845), nullptr, uint32_t(0)); })})}; invoke(t245445, NM(2), SITE(156846), t245446, uint32_t(1)); }); });
(void)({ const double t245451 = id_101300; set(G.D8_4796, NM(581), Value(t245451), SITE(156847)); t245451; });
(void)({ const Value t245452 = self; invoke(t245452, NM(35), SITE(156848), nullptr, uint32_t(0)); });
return Value(true);
}
// along2 148992
Value w17297(const Call& c) { (void)c;     Value a2_101476 = c[0]; Value k_101477 = c[1]; 
double n3_101478 = (num(lengthOf(a2_101476, SITE(157452))) - 1.0);
if (less(k_101477, Value(0.0), 2)) {
return element(a2_101476, 0.0);
}
if (less(k_101477, Value(n3_101478), 3)) {
return element(a2_101476, n3_101478);
}
double i_101479 = double(i32(num(k_101477)) | i32(0.0)); double f3_101480 = (num(k_101477) - i_101479); double d_101481 = ({ Value t246019 = element(a2_101476, (i_101479 + 1.0)); (num(t246019) - num(element(a2_101476, i_101479))); });
if ((d_101481 <= 0.0)) {
return add(element(a2_101476, i_101479), Value((d_101481 * f3_101480)));
}
double u_101483 = f17298(((i_101479 > 0.0) ? ({ Value t246020 = element(a2_101476, i_101479); (num(t246020) - num(element(a2_101476, (i_101479 - 1.0)))); }) : 0.0), d_101481); double v_101484 = f17298(d_101481, (((i_101479 + 2.0) <= n3_101478) ? ({ Value t246021 = element(a2_101476, (i_101479 + 2.0)); (num(t246021) - num(element(a2_101476, (i_101479 + 1.0)))); }) : d_101481));
return add(element(a2_101476, i_101479), Value((f3_101480 * (u_101483 + (f3_101480 * ((((3.0 * d_101481) - (2.0 * u_101483)) - v_101484) + (f3_101480 * ((u_101483 + v_101484) - (2.0 * d_101481)))))))));
}
// greet 149405
Value w17322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_101534 = get(self, NM(3705), SITE(157721));
if (!truthy(get(self, NM(3704), SITE(157722)))) {
return undefined;
}
(void)({ const bool t246314 = false; set(self, NM(3704), Value(t246314), SITE(157723)); t246314; });
(void)({ const Value t246315 = self; ({ const Value t246316[] = {Value((0.1 + (0.2 * num(L3_101534))))}; invoke(t246315, NM(3452), SITE(157724), t246316, uint32_t(1)); }); });
if (truthy(get(self, NM(3710), SITE(157725)))) {
(void)({ const Value t246317 = self; ({ const Value t246318[] = {Value(0.45), Value(0.0), listed({TX(1073), TX(1323), TX(1293)}), made(SHAPE(2345), {Value(0.2), Value(1.2)})}; invoke(t246317, NM(3707), SITE(157726), t246318, uint32_t(4)); }); });
} else {
if (less(L3_101534, Value(0.85), 1)) {
{
(void)({ const Value t246319 = self; ({ const Value t246320[] = {Value(0.6), Value(0.0), listed({TX(1130), TX(1323), TX(1567)}), made(SHAPE(2345), {Value(0.35), Value(1.0)})}; invoke(t246319, NM(3707), SITE(157727), t246320, uint32_t(4)); }); });
(void)({ const Value t246321 = self; ({ const Value t246322[] = {Value(0.5), Value(0.0), TX(14139), made(SHAPE(2342), {Value(2.5)})}; invoke(t246321, NM(3707), SITE(157728), t246322, uint32_t(4)); }); });
}
} else {
if (less(L3_101534, Value(0.5), 1)) {
(void)({ const Value t246323 = self; ({ const Value t246324[] = {Value(0.25), Value(0.0), listed({TX(1323), TX(1567), TX(14139)}), made(SHAPE(2345), {Value(0.1), Value(1.2)})}; invoke(t246323, NM(3707), SITE(157729), t246324, uint32_t(4)); }); });
}
}
}
return undefined;
}
// watch 149637
Value w17340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101590 = c[0]; Value dt_101591 = c[1]; Value gap3_101592 = c[2]; Value ph_101593 = c[3]; Value n3_101594 = c[4]; 
if (!truthy(get(n3_101594, NM(158), SITE(158035)))) {
{
if ((!equal(ph_101593, Value(G.READY2_4825)) && (({ Value t246636 = get(self, NM(160), SITE(158036)); (num(t246636) - num(get(n3_101594, NM(2375), SITE(158037)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t246637 = true; set(n3_101594, NM(158), Value(t246637), SITE(158038)); t246637; });
}
}
if ((equal(ph_101593, Value(G.READY2_4825)) && ({ Value t246638 = get(self, NM(2715), SITE(158039)); less(t246638, Value(G.TREE3_4826), 1); }))) {
{
(void)({ const Value t246639 = self; invoke(t246639, NM(1672), SITE(158040), nullptr, uint32_t(0)); });
(void)({ const double t246643 = ({ Value t246642 = get(self, NM(3700), SITE(158041)); Jmax(num(t246642), num(({ Value t246641 = add(get(self, NM(160), SITE(158042)), Value(5.0)); add(t246641, Value((6.0 * num(({ const Value t246640 = self; invoke(t246640, NM(1308), SITE(158043), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3700), Value(t246643), SITE(158044)); t246643; });
}
}
if (truthy(({ const Value t246646 = ({ const bool t246644 = equal(ph_101593, Value(G.READY2_4825)); !t246644 ? Value(t246644) : get(self, NM(3704), SITE(158045)); }); !truthy(t246646) ? t246646 : Value((({ Value t246645 = get(self, NM(160), SITE(158046)); (num(t246645) - num(get(n3_101594, NM(2375), SITE(158047)))); }) > 1.2)); }))) {
(void)({ const Value t246647 = self; invoke(t246647, NM(729), SITE(158048), nullptr, uint32_t(0)); });
}
if (equal(ph_101593, Value(G.READY2_4825))) {
{
Value on13_101595 = ({ const Value t246648 = self; ({ const Value t246649[] = {t_101590, dt_101591, Value(function(w17341, "", 0, {n3_101594, self}, 2))}; invoke(t246648, NM(295), SITE(158049), t246649, uint32_t(3)); }); });
if (truthy(on13_101595)) {
{
(void)({ const Value t246650 = self; ({ const Value t246651[] = {Value((num(dt_101591) * 0.12))}; invoke(t246650, NM(3452), SITE(158050), t246651, uint32_t(1)); }); });
if ((less(get(n3_101594, NM(1358), SITE(158051)), Value(4.5), 1) && !truthy(get(n3_101594, NM(105), SITE(158052))))) {
{
(void)({ const bool t246652 = true; set(n3_101594, NM(105), Value(t246652), SITE(158053)); t246652; });
(void)({ const Value t246653 = self; ({ const Value t246654[] = {Value((0.3 + (num(get(self, NM(599), SITE(158054))) * 0.6))), Value(1.0), listed({TX(1130), TX(665), TX(14136), TX(1130)}), made(SHAPE(2340), {Value(0.6)})}; invoke(t246653, NM(3707), SITE(158055), t246654, uint32_t(4)); }); });
(void)({ const Value t246655 = self; ({ const Value t246656[] = {Value(0.3), Value(1.0), listed({TX(14148), TX(14152)}), made(SHAPE(2342), {Value(1.2)})}; invoke(t246655, NM(3707), SITE(158056), t246656, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246659 = ({ const Value t246658 = ({ const Value t246657 = get(n3_101594, NM(2150), SITE(158057)); !truthy(t246657) ? t246657 : Value(!truthy(on13_101595)); }); !truthy(t246658) ? t246658 : Value(equal(get(n3_101594, NM(1358), SITE(158058)), Value(0.0))); }); !truthy(t246659) ? t246659 : Value(!truthy(get(n3_101594, NM(206), SITE(158059)))); }))) {
{
(void)({ const bool t246660 = true; set(n3_101594, NM(206), Value(t246660), SITE(158060)); t246660; });
(void)({ const Value t246661 = self; ({ const Value t246662[] = {Value(0.3), Value(1.0), TX(14153), made(SHAPE(2342), {add(Value(0.6), ({ const Value t246663 = self; invoke(t246663, NM(1308), SITE(158061), nullptr, uint32_t(0)); }))})}; invoke(t246661, NM(3707), SITE(158062), t246662, uint32_t(4)); }); });
}
}
if (({ Value t246664 = get(self, NM(160), SITE(158063)); less(t246664, get(self, NM(3700), SITE(158064)), 1); })) {
(void)({ const Value t246665 = self; ({ const Value t246666[] = {t_101590}; invoke(t246665, NM(3730), SITE(158065), t246666, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t246668 = ({ Value t246667 = get(self, NM(3700), SITE(158066)); Jmax(num(t246667), num(add(get(self, NM(160), SITE(158067)), Value(7.0)))); }); set(self, NM(3700), Value(t246668), SITE(158068)); t246668; });
}
if (equal(ph_101593, Value(G.RUN5_4827))) {
{
Value k_101596 = ({ const Value t246669[] = {Value(({ Value t246671 = ({ const Value t246670 = get(t_101590, NM(1821), SITE(158069)); truthy(t246670) ? t246670 : Value(0.0); }); (num(t246671) / num(get(self, NM(1765), SITE(158070)))); }))}; call(G.lim2_4841, undefined, t246669, uint32_t(1)); }); bool close3_101597 = (!looseEqual(gap3_101592, null) && (std::fabs(num(gap3_101592)) < 7.0));
(void)({ const double t246675 = ({ Value t246674 = get(self, NM(3693), SITE(158071)); Jmax(num(t246674), ({ double t246673 = (0.25 + ({ double t246672 = (0.3 * num(k_101596)); (t246672 * num(get(self, NM(3705), SITE(158072)))); })); (t246673 + (close3_101597 ? (0.4 * num(k_101596)) : 0.0)); })); }); set(self, NM(3693), Value(t246675), SITE(158073)); t246675; });
if (truthy(({ const Value t246678 = ({ const Value t246677 = get(n3_101594, NM(3709), SITE(158074)); !truthy(t246677) ? t246677 : Value((({ Value t246676 = get(self, NM(160), SITE(158075)); (num(t246676) - num(get(n3_101594, NM(3709), SITE(158076)))); }) > 0.9)); }); !truthy(t246678) ? t246678 : Value(!truthy(get(n3_101594, NM(12), SITE(158077)))); }))) {
{
(void)({ const bool t246679 = true; set(n3_101594, NM(12), Value(t246679), SITE(158078)); t246679; });
Value g_101598 = ({ const Value t246680 = get(t_101590, NM(271), SITE(158079)); truthy(t246680) ? t246680 : Value(0.0); });
if (less(({ const Value t246681 = get(t_101590, NM(1909), SITE(158080)); truthy(t246681) ? t246681 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t246682 = self; ({ const Value t246683[] = {Value(0.6), Value(1.0), listed({TX(14141), TX(1073), TX(14137)}), made(SHAPE(2340), {Value(0.2)})}; invoke(t246682, NM(3707), SITE(158081), t246683, uint32_t(4)); }); });
} else {
if ((({ Value t246685 = ({ const Value t246684 = get(t_101590, NM(2625), SITE(158082)); truthy(t246684) ? t246684 : Value(0.0); }); (num(t246685) - num(get(t_101590, NM(1909), SITE(158083)))); }) > 35.0)) {
(void)({ const Value t246686 = self; ({ const Value t246687[] = {Value(0.4), Value(1.0), listed({TX(14137), TX(1130)}), made(SHAPE(2340), {Value(0.35)})}; invoke(t246686, NM(3707), SITE(158084), t246687, uint32_t(4)); }); });
} else {
if (less(g_101598, Value(0.55), 1)) {
(void)({ const Value t246688 = self; ({ const Value t246689[] = {Value((0.35 + (0.3 * num(get(self, NM(3705), SITE(158085)))))), Value(1.0), listed({TX(1130), TX(1567), TX(14136)}), made(SHAPE(2340), {Value(0.3)})}; invoke(t246688, NM(3707), SITE(158086), t246689, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_101592, null) && less(get(t_101590, NM(1821), SITE(158087)), Value(40.0), 1))) {
{
double s2_101599 = (less(gap3_101592, Value(1.5), 1) ? 1.0 : (less(gap3_101592, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t246690 = s2_101599; !truthy(t246690) ? Value(t246690) : Value(!equal(Value(s2_101599), get(n3_101594, NM(1072), SITE(158088)))); }))) {
{
if (truthy(({ const Value t246694 = ({ const Value t246691 = get(n3_101594, NM(1072), SITE(158089)); !truthy(t246691) ? t246691 : Value(less(get(n3_101594, NM(1432), SITE(158090)), Value(3.0), 0)); }); !truthy(t246694) ? t246694 : Value((({ Value t246693 = get(self, NM(160), SITE(158091)); (num(t246693) - num(({ const Value t246692 = get(n3_101594, NM(3731), SITE(158092)); truthy(t246692) ? t246692 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t246695 = n3_101594; const Value t246697 = get(t246695, NM(1432), SITE(158093)); const double t246698 = (num(t246697) + 1.0); set(t246695, NM(1432), Value(t246698), SITE(158094)); t246698; });
(void)({ const Value t246699 = get(self, NM(160), SITE(158095)); set(n3_101594, NM(3731), t246699, SITE(158096)); t246699; });
(void)({ const Value t246700 = self; ({ const Value t246701[] = {Value(0.25)}; invoke(t246700, NM(3452), SITE(158097), t246701, uint32_t(1)); }); });
(void)({ const Value t246702 = self; ({ const Value t246703[] = {Value(0.7), Value(1.0), ((s2_101599 > 0.0) ? listed({TX(1130), TX(14137)}) : listed({TX(14137), TX(1130)})), made(SHAPE(2340), {Value(0.55)})}; invoke(t246702, NM(3707), SITE(158098), t246703, uint32_t(4)); }); });
(void)({ const Value t246704 = self; ({ const Value t246705[] = {Value(0.2), Value(1.0), ((s2_101599 > 0.0) ? listed({TX(14148), TX(14140)}) : TX(14140)), made(SHAPE(2342), {Value(0.8)})}; invoke(t246704, NM(3707), SITE(158099), t246705, uint32_t(4)); }); });
}
}
(void)({ const double t246706 = s2_101599; set(n3_101594, NM(1072), Value(t246706), SITE(158100)); t246706; });
}
}
}
}
if (((close3_101597 && less(k_101596, Value(0.72), 1)) && !truthy(get(n3_101594, NM(1454), SITE(158101))))) {
{
(void)({ const bool t246707 = true; set(n3_101594, NM(1454), Value(t246707), SITE(158102)); t246707; });
(void)({ const Value t246708 = self; ({ const Value t246709[] = {Value(0.7), Value(1.0), TX(1130), made(SHAPE(2340), {Value(0.7)})}; invoke(t246708, NM(3707), SITE(158103), t246709, uint32_t(4)); }); });
(void)({ const Value t246710 = self; ({ const Value t246711[] = {Value(0.4), Value(1.0), TX(14140), made(SHAPE(2342), {Value(0.4)})}; invoke(t246710, NM(3707), SITE(158104), t246711, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246714 = ({ const Value t246712 = get(n3_101594, NM(516), SITE(158105)); !truthy(t246712) ? t246712 : Value(!truthy(get(n3_101594, NM(3721), SITE(158106)))); }); !truthy(t246714) ? t246714 : Value((({ Value t246713 = get(self, NM(160), SITE(158107)); (num(t246713) - num(get(n3_101594, NM(516), SITE(158108)))); }) > 0.6)); }))) {
(void)({ const Value t246715 = self; ({ const Value t246716[] = {Value(object())}; invoke(t246715, NM(3715), SITE(158109), t246716, uint32_t(1)); }); });
}
if (truthy(({ const Value t246718 = ({ const bool t246717 = equal(ph_101593, Value(G.SHUT_4828)); !t246717 ? Value(t246717) : get(self, NM(2412), SITE(158110)); }); !truthy(t246718) ? t246718 : Value(!truthy(get(n3_101594, NM(224), SITE(158111)))); }))) {
{
double left_101600 = ({ Value t246720 = get(self, NM(2412), SITE(158112)); (num(t246720) - num(({ const Value t246719 = get(t_101590, NM(1821), SITE(158113)); truthy(t246719) ? t246719 : Value(0.0); }))); }); double v_101601 = (num(({ const Value t246721 = get(t_101590, NM(1909), SITE(158114)); truthy(t246721) ? t246721 : Value(0.0); })) / 3.6);
if ((((left_101600 > 0.0) && (v_101601 > 14.0)) && (((v_101601 * v_101601) / (2.0 * left_101600)) > 11.0))) {
{
(void)({ const bool t246722 = true; set(n3_101594, NM(224), Value(t246722), SITE(158115)); t246722; });
(void)({ const Value t246723 = self; ({ const Value t246724[] = {Value(2.0), TX(1335), made(SHAPE(2341), {Value(0.7), Value(true)})}; invoke(t246723, NM(2843), SITE(158116), t246724, uint32_t(3)); }); });
(void)({ const Value t246725 = self; ({ const Value t246726[] = {Value(0.5), Value(2.0), TX(14144), made(SHAPE(2342), {Value(0.9)})}; invoke(t246725, NM(3707), SITE(158117), t246726, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t246728 = get(n3_101594, NM(1244), SITE(158118)); !truthy(t246728) ? t246728 : Value(less(({ const Value t246727 = get(t_101590, NM(1244), SITE(158119)); truthy(t246727) ? t246727 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t246729 = true; set(n3_101594, NM(3711), Value(t246729), SITE(158120)); t246729; });
}
if (truthy(({ const Value t246733 = ({ const Value t246731 = ({ const bool t246730 = less(ph_101593, Value(G.DONE_4829), 3); !t246730 ? Value(t246730) : get(n3_101594, NM(1244), SITE(158121)); }); !truthy(t246731) ? t246731 : get(n3_101594, NM(3711), SITE(158122)); }); !truthy(t246733) ? t246733 : Value(less(({ const Value t246732 = get(t_101590, NM(1244), SITE(158123)); truthy(t246732) ? t246732 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t246734 = self; invoke(t246734, NM(2472), SITE(158124), nullptr, uint32_t(0)); });
}
(void)({ const Value t246735 = self; invoke(t246735, NM(3732), SITE(158125), nullptr, uint32_t(0)); });
if (truthy(({ const Value t246737 = get(n3_101594, NM(3722), SITE(158126)); !truthy(t246737) ? t246737 : Value(({ Value t246736 = get(self, NM(160), SITE(158127)); less(t246736, get(n3_101594, NM(3722), SITE(158128)), 3); })); }))) {
(void)({ const Value t246738 = self; ({ const Value t246739[] = {made(SHAPE(2349), {Value(true)})}; invoke(t246738, NM(3717), SITE(158129), t246739, uint32_t(1)); }); });
}
return undefined;
}
// function 149836
Value w17370(const Call& c) { (void)c;   const Value v3_101700 = c.fn->held_()[0];  Value o_101701 = c[0]; 
return Value(equal(element(o_101701, 0.0), v3_101700));
}
// function 150347
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value e_101992 = c[0]; 
return Value((({ double t248748 = ({ Value t248746 = ({ const Value t248744[] = {e_101992, TX(79), TX(2002), TX(81), TX(2116), TX(14179)}; call(G.at13_4849, undefined, t248744, uint32_t(6)); }); (num(t248746) * num(({ const Value t248745[] = {e_101992, Value(13.5), Value(19.0)}; call(G.hours_4850, undefined, t248745, uint32_t(3)); }))); }); (t248748 * num(({ const Value t248747[] = {get(e_101992, NM(142), SITE(159496)), Value(20.0), Value(26.0)}; call(G.up3_4847, undefined, t248747, uint32_t(3)); }))); }) * 0.4));
}
// year 150706
Value w17791(const Call& c) { Globals& G = *now_; (void)c;   const double doy_102231 = num(c.fn->held_()[0]);  Value a3_102245 = c[0]; Value b_102246 = c[1]; Value t250231 = c[2]; if (t250231.undef()) t250231 = Value(14.0); Value f3_102247 = t250231; 
double n3_102248 = 365.0; double d_102249 = Jmod(((doy_102231 - num(a3_102245)) + n3_102248), n3_102248); double L3_102250 = Jmod(((num(b_102246) - num(a3_102245)) + n3_102248), n3_102248);
return ((d_102249 <= L3_102250) ? Value(1.0) : ({ const Value t250232[] = {Value((1.0 - (Jmin((d_102249 - L3_102250), (n3_102248 - d_102249)) / num(f3_102247))))}; call(G.lim4_4868, undefined, t250232, uint32_t(1)); }));
}
// C7 151628
Value w17900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_102682 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_102684 = c[0]; Value w_102685 = c[1]; Value d_102686 = c[2]; 
if (truthy(({ const bool t251882 = !equal(get(self, NM(79), SITE(161898)), TX(535)); t251882 ? Value(t251882) : ({ const Value t251880 = k_102684; ({ const Value t251881[] = {TX(268)}; invoke(t251880, NM(385), SITE(161899), t251881, uint32_t(1)); }); }); }))) {
(void)({ const Value t251883 = self; ({ const Value t251884[] = {k_102684, w_102685, Value((num(d_102686) - 3.0)), made(SHAPE(2353), {get(q2_102682->v, NM(123), SITE(161900)), Value(0.3)})}; invoke(t251883, NM(3733), SITE(161901), t251884, uint32_t(4)); }); });
}
return undefined;
}
// dim15 151812
Value f17923(Value v2_102758) { 
return ({ Value t252117; t252117 = ({ const Value t252118 = get(v2_102758, NM(194), SITE(162138)); if (t252118.none()) goto L252116; ({ const Value t252119[] = {TX(349)}; invoke(t252118, NM(618), SITE(162139), t252119, uint32_t(1)); }); }); L252116: t252117; });
}
// function 153604
Value w18149(const Call& c) { (void)c;   const Value X_103532 = c.fn->held_()[0];  Value a2_103614 = c[0]; 
return ({ const Value t254816[] = {get(a2_103614, NM(7), SITE(164528))}; call(X_103532, undefined, t254816, uint32_t(1)); });
}
// tell 154411
Value w18216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103950 = c[0]; Value t255915 = c[1]; if (t255915.undef()) t255915 = Value(true); Value strip5_103951 = t255915; 
if ((Jmod(num(get(self, NM(153), SITE(165425))), 60.0) == 1.0)) {
{
(void)f1839();
(void)({ const Value t255916 = Value(object()); set(self, NM(2119), t255916, SITE(165426)); t255916; });
}
}
Value h4_103952 = get(self, NM(158), SITE(165427)); Value own9_103953 = ({ const Value t255918 = ({ const Value t255917 = strip5_103951; !truthy(t255917) ? t255917 : Value(!truthy(get(self, NM(1201), SITE(165428)))); }); !truthy(t255918) ? t255918 : Value(!truthy(get(self, NM(2208), SITE(165429)))); });
if (truthy(strip5_103951)) {
(void)({ const Value t255919 = self; ({ const Value t255920[] = {send2_103950}; invoke(t255919, NM(1232), SITE(165430), t255920, uint32_t(1)); }); });
}
(void)({ const Value t255921 = get(get(self, NM(3630), SITE(165431)), NM(2317), SITE(165432)); ({ const Value t255922[] = {send2_103950, made(SHAPE(880), {({ Obj* t255923 = object(5); copyInto(t255923, h4_103952); t255923->put(NM(123), Value(0.0)); t255923->put(NM(1936), (truthy(strip5_103951) ? get(h4_103952, NM(1936), SITE(165433)) : Value(0.0))); t255923->put(NM(671), (truthy(own9_103953) ? get(h4_103952, NM(307), SITE(165434)) : Value(0.0))); t255923->put(NM(527), (truthy(own9_103953) ? get(h4_103952, NM(142), SITE(165435)) : Value(20.0))); Value{t255923}; })})}; invoke(t255921, NM(2192), SITE(165436), t255922, uint32_t(2)); }); });
return undefined;
}
// text 155112
Value w18309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104556 = c[0]; Value s2_104557 = c[1]; Value px3_104558 = c[2]; Value py2_104559 = c[3]; Value col_104560 = c[4]; 
if (truthy(({ const Value t257158 = get(self, NM(1133), SITE(166467)); !truthy(t257158) ? t257158 : Value(less(get(get(get(self, NM(1133), SITE(166468)), NM(198), SITE(166469)), NM(298), SITE(166470)), Value(0.12), 1)); }))) {
{
(void)({ const double t257159 = 3.0; set(x_104556, NM(189), Value(t257159), SITE(166471)); t257159; });
(void)({ const Value t257160 = TX(109); set(x_104556, NM(183), t257160, SITE(166472)); t257160; });
(void)({ const Value t257161 = TX(2522); set(x_104556, NM(185), t257161, SITE(166473)); t257161; });
(void)({ const Value t257162 = x_104556; ({ const Value t257163[] = {s2_104557, px3_104558, py2_104559}; invoke(t257162, NM(1806), SITE(166474), t257163, uint32_t(3)); }); });
}
}
(void)({ const Value t257164 = col_104560; set(x_104556, NM(27), t257164, SITE(166475)); t257164; });
(void)({ const Value t257165 = x_104556; ({ const Value t257166[] = {s2_104557, px3_104558, py2_104559}; invoke(t257165, NM(33), SITE(166476), t257166, uint32_t(3)); }); });
return undefined;
}
// function 155762
Value w18353(const Call& c) { (void)c;     Value l_104804 = c[0]; 
return get(l_104804, NM(49), SITE(167277));
}
// event 156156
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_104901 = c[0]; Value a2_104902 = c[1]; Value b_104903 = c[2]; 
(void)({ const Value t258397 = get(self, NM(2069), SITE(167859)); ({ const Value t258398[] = {e_104901, a2_104902, b_104903}; invoke(t258397, NM(2115), SITE(167860), t258398, uint32_t(3)); }); });
(void)({ const Value t258399 = get(self, NM(1379), SITE(167861)); ({ const Value t258400[] = {e_104901, a2_104902, b_104903}; invoke(t258399, NM(2115), SITE(167862), t258400, uint32_t(3)); }); });
return undefined;
}
// frame 156494
Value w18427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_105049 = get(self, NM(78), SITE(168651));
if ((({ Value t259010 = get(self, NM(1735), SITE(168652)); equal(t259010, get(q2_105049, NM(4), SITE(168653))); }) && ({ Value t259011 = get(self, NM(2637), SITE(168654)); equal(t259011, get(q2_105049, NM(209), SITE(168655))); }))) {
return get(self, NM(3643), SITE(168656));
}
(void)({ const Value t259012 = get(q2_105049, NM(4), SITE(168657)); set(self, NM(1735), t259012, SITE(168658)); t259012; });
(void)({ const Value t259013 = get(q2_105049, NM(209), SITE(168659)); set(self, NM(2637), t259013, SITE(168660)); t259013; });
Value r0_105050 = ({ const Value t259014 = get(q2_105049, NM(355), SITE(168661)); invoke(t259014, NM(11), SITE(168662), nullptr, uint32_t(0)); }); Value r_105051 = (truthy(get(q2_105049, NM(669), SITE(168669))) ? made(SHAPE(2325), {get(r0_105050, NM(12), SITE(168663)), get(r0_105050, NM(332), SITE(168664)), get(r0_105050, NM(13), SITE(168665)), get(r0_105050, NM(29), SITE(168666)), Value(({ Value t259015 = get(r0_105050, NM(1951), SITE(168667)); (num(t259015) - num(get(q2_105049, NM(669), SITE(168668)))); }))}) : r0_105050); bool full_105052 = ({ Value t259016 = get(r_105051, NM(29), SITE(168670)); less(t259016, Value((num(global(NM(9), SITE(168671))) - 2.0)), 3); }); bool wide4_105053 = (full_105052 && less(global(NM(10), SITE(168672)), Value(520.0), 2)); Value car3_105055 = f18428(TX(13955));
Value hands2_105056 = ({ const Value t259022 = ({ const Value t259017 = get(get(global(NM(5), SITE(168673)), NM(6), SITE(168674)), NM(18), SITE(168675)); ({ const Value t259018[] = {TX(4835)}; invoke(t259017, NM(2416), SITE(168676), t259018, uint32_t(1)); }); }); truthy(t259022) ? t259022 : ({ const bool t259021 = !wide4_105053; !t259021 ? Value(t259021) : ({ const Value t259019 = get(get(global(NM(5), SITE(168677)), NM(6), SITE(168678)), NM(18), SITE(168679)); ({ const Value t259020[] = {TX(1845)}; invoke(t259019, NM(2416), SITE(168680), t259020, uint32_t(1)); }); }); }); }); Value open11_105057 = ({ const bool t259023 = wide4_105053; !t259023 ? Value(t259023) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); });
return ({ const Value t259051 = made(SHAPE(2507), {Value(wide4_105053), hands2_105056, open11_105057, Value((truthy(({ const bool t259027 = !wide4_105053; !t259027 ? Value(t259027) : ({ const Value t259025 = get(get(global(NM(5), SITE(168683)), NM(6), SITE(168684)), NM(18), SITE(168685)); ({ const Value t259026[] = {TX(1845)}; invoke(t259025, NM(2416), SITE(168686), t259026, uint32_t(1)); }); }); })) ? ({ Value t259024 = get(f18428(TX(4886)), NM(13), SITE(168681)); (num(t259024) - num(get(r_105051, NM(13), SITE(168682)))); }) : 0.0)), (truthy(open11_105057) ? add(({ Value t259028 = get(f18428(TX(13958)), NM(12), SITE(168687)); add(t259028, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_105053 ? ({ double t259031 = ({ Value t259029 = global(NM(10), SITE(168688)); (num(t259029) - num(get(f18428(TX(13956)), NM(1951), SITE(168689)))); }); (t259031 + (truthy(({ const Value t259030 = open11_105057; !truthy(t259030) ? t259030 : hands2_105056; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_105053 ? ({ Value t259034 = global(NM(10), SITE(168690)); (num(t259034) - num((truthy(({ const Value t259033 = open11_105057; !truthy(t259033) ? t259033 : hands2_105056; })) ? add(get(f18428(TX(13956)), NM(1951), SITE(168691)), Value(5.0)) : Value(({ Value t259032 = get(f18428(TX(13959)), NM(13), SITE(168692)); (num(t259032) - (less(get(G.HUD_66, NM(254), SITE(168693)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_105053 ? (less(get(G.HUD_66, NM(254), SITE(168697)), Value(2.0), 1) ? 0.62 : ({ double t259038 = ({ Value t259037 = ({ const Value t259035 = get(f18428(TX(13960)), NM(13), SITE(168694)); truthy(t259035) ? t259035 : get(f18428(TX(13958)), NM(13), SITE(168695)); }); (num(t259037) - (truthy(({ const Value t259036 = hands2_105056; truthy(t259036) ? t259036 : open11_105057; })) ? 14.0 : 24.0)); }); (t259038 / num(global(NM(10), SITE(168696)))); })) : 0.0)), (wide4_105053 ? add(get(f18428(TX(13956)), NM(12), SITE(168698)), Value(2.0)) : Value((full_105052 ? 14.0 : 8.0))), Value((wide4_105053 ? (({ Value t259039 = global(NM(9), SITE(168699)); (num(t259039) - num(get(f18428(TX(13956)), NM(332), SITE(168700)))); }) + 2.0) : (full_105052 ? 14.0 : 8.0))), (wide4_105053 ? f18428(TX(13958)) : null), Value((truthy(({ const bool t259041 = full_105052; !t259041 ? Value(t259041) : car3_105055; })) ? ({ Value t259040 = get(car3_105055, NM(1951), SITE(168701)); (num(t259040) - num(get(r_105051, NM(13), SITE(168702)))); }) : 0.0)), (((wide4_105053 || !truthy(get(G.HUD_66, NM(222), SITE(168714)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t259042 = get(r_105051, NM(1951), SITE(168703)); (num(t259042) - num(get(f18428(TX(13960)), NM(13), SITE(168704)))); }) - 8.0))) : (truthy(hands2_105056) ? ({ Value t259048 = ({ const Value t259043[] = {({ const Value t259047 = get(({ const Value t259044[] = {({ const Value t259045 = global(NM(5), SITE(168707)); ({ const Value t259046[] = {TX(4967)}; invoke(t259045, NM(2439), SITE(168708), t259046, uint32_t(1)); }); })}; call(global(NM(2487), SITE(168706)), undefined, t259044, uint32_t(1)); }), NM(2541), SITE(168709)); truthy(t259047) ? t259047 : Value(0.0); })}; call(global(NM(264), SITE(168705)), undefined, t259043, uint32_t(1)); }); add(t259048, Value((less(global(NM(10), SITE(168710)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t259050 = ({ Value t259049 = get(r_105051, NM(1951), SITE(168711)); (num(t259049) - num(get(f18428(TX(4834)), NM(13), SITE(168712)))); }); (t259050 + (less(global(NM(10), SITE(168713)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3643), t259051, SITE(168715)); t259051; });
}
// function 156734
Value w18459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_105061 = c.fn->held_()[0]; const Value seen2_105116 = c.fn->held_()[1]; const Value L0_105115 = c.fn->held_()[2]; const Value l_105087 = c.fn->held_()[3]; const double y_105083 = num(c.fn->held_()[4]); const double e_105088 = num(c.fn->held_()[5]); const Value t_105060 = c.fn->held_()[6];   
(void)f7(x_105061, (num((truthy(seen2_105116) ? L0_105115 : l_105087)) - 12.0), (y_105083 - 18.0), Value((e_105088 + 12.0)), Value((y_105083 + 26.0)), MISSING);
if (!truthy(seen2_105116)) {
return ({ double t259776 = Jround(({ double t259775 = std::fabs(num(({ const Value t259774 = get(t_105060, NM(1909), SITE(169595)); truthy(t259774) ? t259774 : Value(0.0); }))); (t259775 * num(get(G.U_21, NM(87), SITE(169596)))); })); f6(x_105061, t_105060, t259776, get(G.U_21, NM(153), SITE(169597)), l_105087, (y_105083 + 16.0), undefined); });
}
Value X_105237 = add(({ const Value t259777 = get(self, NM(1514), SITE(169598)); ({ const Value t259778[] = {l_105087, Value((y_105083 - 50.0)), Value(e_105088), Value((y_105083 - 15.0))}; invoke(t259777, NM(504), SITE(169599), t259778, uint32_t(4)); }); }), Value(8.0)); Value P16_105238 = get(self, NM(217), SITE(169600));
if (truthy(({ const bool t259785 = ((num(add(X_105237, Value(G.BIG_60))) - 4.0) > e_105088); t259785 ? Value(t259785) : ({ const Value t259784 = ({ const Value t259782 = ({ const Value t259780 = P16_105238; !truthy(t259780) ? t259780 : Value(({ Value t259779 = get(P16_105238, NM(7), SITE(169601)); less(t259779, add(X_105237, Value(G.BIG_60)), 0); })); }); !truthy(t259782) ? t259782 : Value(less(({ Value t259781 = get(P16_105238, NM(7), SITE(169602)); add(t259781, get(P16_105238, NM(4), SITE(169603))); }), X_105237, 1)); }); !truthy(t259784) ? t259784 : Value(less(({ Value t259783 = get(P16_105238, NM(8), SITE(169604)); add(t259783, get(P16_105238, NM(209), SITE(169605))); }), Value((y_105083 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t259786 = (num(X_105237) - 10.0); f7(x_105061, t259786, (y_105083 - 52.0), add(add(X_105237, Value(G.BIG_60)), Value(6.0)), Value((y_105083 - 10.0)), MISSING); });
(void)({ double t259789 = Jround(({ double t259788 = std::fabs(num(({ const Value t259787 = get(t_105060, NM(1909), SITE(169606)); truthy(t259787) ? t259787 : Value(0.0); }))); (t259788 * num(get(G.U_21, NM(87), SITE(169607)))); })); f6(x_105061, t_105060, t259789, get(G.U_21, NM(153), SITE(169608)), X_105237, (y_105083 - 20.0), undefined); });
return undefined;
}
// function 157967
Value w18594(const Call& c) { (void)c;     Value i_105782 = c[0]; 
return Value(less(i_105782, Value(0.0), 3));
}
// app 158107
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t261174; t261174 = ({ const Value t261176 = ({ const Value t261175 = get(global(NM(697), SITE(170801)), NM(2650), SITE(170802)); if (t261175.none()) goto L261173; get(t261175, NM(2651), SITE(170803)); }); if (t261176.none()) goto L261173; get(t261176, NM(3985), SITE(170804)); }); L261173: t261174; });
}
// act 158986
Value w18671(const Call& c) { (void)c;     Value x_105916 = c[0]; Value k_105917 = c[1]; 
(void)({ Value t261352 = get(x_105916, NM(208), SITE(170968)); ({ const double t261351 = (equal(k_105917, TX(14755)) ? 1.0 : 0.0); set(t261352, NM(75), Value(t261351), SITE(170969)); t261351; }); });
return undefined;
}
// none 159314
Value w18779(const Call& c) { (void)c;      
return TX(15168);
}
// tease 159560
Value w18837(const Call& c) { (void)c;      
return TX(15421);
}
// function 159709
Value w18886(const Call& c) { (void)c;     Value x_106120 = c[0]; 
return Value((equal(get(get(get(x_106120, NM(78), SITE(171260)), NM(2064), SITE(171261)), NM(76), SITE(171262)), TX(3049)) || equal(get(get(get(x_106120, NM(78), SITE(171263)), NM(2064), SITE(171264)), NM(76), SITE(171265)), TX(2487))));
}
// by2 160080
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value i_106208 = c[0]; Value bike2_106209 = c[1]; Value other2_106210 = c[2]; 
return (truthy(({ const Value t261603[] = {i_106208}; call(G.bikey_5103, undefined, t261603, uint32_t(1)); })) ? bike2_106209 : other2_106210);
}
// his 160187
Value w18955(const Call& c) { (void)c;     Value r_106236 = c[0]; 
return (equal(get(r_106236, NM(4000), SITE(171368)), TX(347)) ? TX(15582) : TX(15586));
}
// function 160745
Value w19075(const Call& c) { (void)c;     Value x_106451 = c[0]; 
return Value(!equal(x_106451, TX(82)));
}
// sitPay 160889
Value w19089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106478 = c[0]; 
if (equal(get(get(s2_106478, NM(598), SITE(171695)), NM(87), SITE(171696)), TX(2856))) {
return ({ const Value t262103 = G.W8_5344; ({ const Value t262104[] = {s2_106478}; invoke(t262103, NM(513), SITE(171697), t262104, uint32_t(1)); }); });
}
if (!equal(get(get(s2_106478, NM(598), SITE(171698)), NM(87), SITE(171699)), TX(3098))) {
return ({ const Value t262106 = ({ Value t262105 = G.SITPAY_5255; element(t262105, get(get(s2_106478, NM(598), SITE(171700)), NM(87), SITE(171701))); }); truthy(t262106) ? t262106 : Value(0.0); });
}
Value c2_106479 = ({ const Value t262107 = get(s2_106478, NM(1434), SITE(171702)); ({ const Value t262108[] = {Value(function(w19090, "", 1, {s2_106478}, 2))}; invoke(t262107, NM(386), SITE(171703), t262108, uint32_t(1)); }); });
return (truthy(c2_106479) ? ({ const Value t262109[] = {Value(f5343(c2_106479))}; call(G.round52_5079, undefined, t262109, uint32_t(1)); }) : Value(0.0));
}
// function 160897
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106484 = c[0]; 
return Value((less(get(get(c2_106484, NM(1757), SITE(171708)), NM(12), SITE(171709)), Value(40.0), 1) && equal(get(({ Value t262117 = G.CARS4_5089; element(t262117, get(c2_106484, NM(148), SITE(171710))); }), NM(57), SITE(171711)), TX(2613))));
}
// price 161831
Value w19270(const Call& c) { (void)c;      
return Value(400.0);
}
// shortly 162897
Value w19335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106952 = c[0]; Value s2_106953 = c[1]; 
return (equal(get(q2_106952, NM(57), SITE(172930)), TX(873)) ? glue({TX(15925), ({ const Value t263652[] = {({ const Value t263653[] = {s2_106953, element(get(q2_106952, NM(2099), SITE(172912)), 0.0)}; call(G.pays_5325, undefined, t263653, uint32_t(2)); })}; call(G.money_5078, undefined, t263652, uint32_t(1)); }), TX(15926)}) : (equal(get(q2_106952, NM(57), SITE(172929)), TX(3250)) ? glue({TX(15927), ({ const Value t263654[] = {({ const Value t263655[] = {s2_106953, element(get(q2_106952, NM(2099), SITE(172913)), 0.0)}; call(G.pays_5325, undefined, t263655, uint32_t(2)); })}; call(G.money_5078, undefined, t263654, uint32_t(1)); }), TX(15926)}) : (equal(get(q2_106952, NM(220), SITE(172928)), TX(3312)) ? glue({TX(15928), ({ const Value t263656[] = {({ const Value t263657[] = {s2_106953, element(get(q2_106952, NM(2099), SITE(172914)), 0.0)}; call(G.pays_5325, undefined, t263657, uint32_t(2)); })}; call(G.money_5078, undefined, t263656, uint32_t(1)); }), TX(15926)}) : (equal(get(q2_106952, NM(57), SITE(172927)), TX(3112)) ? glue({TX(15929), ({ const Value t263658[] = {({ const Value t263659[] = {s2_106953, element(get(q2_106952, NM(2099), SITE(172915)), 0.0)}; call(G.pays_5325, undefined, t263659, uint32_t(2)); })}; call(G.money_5078, undefined, t263658, uint32_t(1)); }), TX(15926)}) : (equal(get(q2_106952, NM(57), SITE(172926)), TX(3341)) ? glue({Value(Jpow(2.0, num(get(q2_106952, NM(1106), SITE(172916))))), TX(15930), ({ const Value t263660[] = {({ const Value t263661[] = {s2_106953, element(get(q2_106952, NM(2099), SITE(172917)), 0.0)}; call(G.pays_5325, undefined, t263661, uint32_t(2)); })}; call(G.money_5078, undefined, t263660, uint32_t(1)); }), TX(15926)}) : (truthy(get(q2_106952, NM(271), SITE(172925))) ? (truthy(get(get(q2_106952, NM(271), SITE(172920)), NM(960), SITE(172921))) ? TX(15931) : glue({({ const Value t263662[] = {get(get(q2_106952, NM(271), SITE(172918)), NM(2147), SITE(172919))}; call(G.money_5078, undefined, t263662, uint32_t(1)); }), TX(15932)})) : (equal(get(q2_106952, NM(57), SITE(172924)), TX(3313)) ? (equal(get(q2_106952, NM(220), SITE(172922)), TX(3363)) ? TX(15933) : TX(15934)) : get(q2_106952, NM(39), SITE(172923)))))))));
}
// function 164601
Value w19652(const Call& c) { (void)c;   const Value c2_107676 = c.fn->held_()[0];  Value p_107683 = c[0]; 
return ({ const Value t266236 = p_107683; ({ const Value t266237[] = {add(TX(16474), get(get(c2_107676, NM(78), SITE(175710)), NM(4046), SITE(175711))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_107676, NM(565), SITE(175712)), NM(87), SITE(175713))))), TX(3995)}; invoke(t266236, NM(160), SITE(175714), t266237, uint32_t(5)); }); });
}
// STORIES 164803
Value w19706(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5483;
}
// lift4 165460
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_107916 = c[0]; Value G17_107917 = c[1]; Value up6_107918 = c[2]; Value near13_107919 = c[3]; Value P16_107920 = c[4]; Value s2_107921 = c[5]; 
if (!truthy(get(P16_107920, NM(805), SITE(176130)))) {
return undefined;
}
double deck4_107922 = ({ double t266832 = G.DECK3_5432; Jmax(t266832, num(({ const Value t266831 = ({ Value t266829; t266829 = ({ const Value t266830 = get(s2_107921, NM(1075), SITE(176131)); if (t266830.none()) goto L266828; get(t266830, NM(1185), SITE(176132)); }); L266828: t266829; }); !t266831.none() ? t266831 : up6_107918; }))); }); Value c2_107923 = get(P16_107920, NM(167), SITE(176133)); Value R5_107924 = get(P16_107920, NM(367), SITE(176134));
(void)({ const Value t266833[] = {Value(function(w19775, "", 1, {c2_107923, near13_107919, R5_107924, Value(deck4_107922)}, 2))}; call(floor9_107916, undefined, t266833, uint32_t(1)); });
return undefined;
}
// function 165960
Value w19878(const Call& c) { (void)c;     Value p3_108192 = c[0]; 
return ({ const Value t267477 = p3_108192; ({ const Value t267478[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1800), Value(0.0)}; invoke(t267477, NM(165), SITE(176639), t267478, uint32_t(6)); }); });
}
// function 166109
Value w19948(const Call& c) { (void)c;   const Value d_108234 = c.fn->held_()[0];  Value q2_108242 = c[0]; 
return Value((num(q2_108242) * (0.2 + (0.8 * num(d_108234)))));
}
// function 167553
Value w20120(const Call& c) { (void)c;   Box* s2_108672 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108672->v = Value(Jmod((num(s2_108672->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// offer 168077
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value d_108909 = c[0]; 
return made(SHAPE(2692), {(truthy(({ const Value t269577[] = {d_108909}; call(G.kin3_5566, undefined, t269577, uint32_t(1)); })) ? TX(2880) : TX(2881)), listed({({ Obj* t269578 = object(6); copyInto(t269578, d_108909); t269578->put(NM(451), TX(2290)); t269578->put(NM(1074), TX(3420)); t269578->put(NM(140), Value(18.4)); t269578->put(NM(525), Value(0.0)); t269578->put(NM(1040), Value(function(w20196, "play", 1, {d_108909}, 0))); Value{t269578}; })})});
}
// function 168384
Value w20240(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109014 = c.fn->held_()[0];  Value p2_109015 = c[0]; 
(void)({ const Value t269781 = p2_109015; ({ const Value t269782[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7316), G.INK14_5561, Value(0.004)}; invoke(t269781, NM(252), SITE(178192), t269782, uint32_t(7)); }); });
(void)({ const Value t269783 = p2_109015; ({ const Value t269784[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16904), Value(0.0)}; invoke(t269783, NM(252), SITE(178193), t269784, uint32_t(6)); }); });
{ double n3_109016 = 0.0;
for (; (n3_109016 < 2.0); (n3_109016 = (n3_109016 + 1.0))) {
(void)({ const Value t269786 = p2_109015; ({ const Value t269787[] = {glue({TX(278), Value(((-0.04) + (n3_109016 * 0.03))), TX(16905)}), Value(0.0), glue({TX(16906), Value((0.45 + (0.2 * std::sin(({ double t269788 = (num(t_109014) * 5.0); (t269788 + n3_109016); }))))), TX(22)}), Value(0.006)}; invoke(t269786, NM(253), SITE(178194), t269787, uint32_t(4)); }); });
} }
return undefined;
}
// at 169659
Value w20312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109201 = c.fn->held_()[0]; const Value x02_109199 = c.fn->held_()[1]; const Value x12_109200 = c.fn->held_()[2];  Value t_109202 = c[0]; 
bool back5_109203 = less(t_109202, Value((num(get(w_109201, NM(160), SITE(178416))) - 3.4)), 1); Value u_109204 = (back5_109203 ? Value((1.0 - num(({ const Value t270076[] = {Value((((num(t_109202) - num(get(w_109201, NM(160), SITE(178417)))) + 3.4) / 1.2))}; call(G.clamp43_5643, undefined, t270076, uint32_t(1)); })))) : ({ const Value t270077[] = {Value(((num(t_109202) - 0.8) / 1.2))}; call(G.clamp43_5643, undefined, t270077, uint32_t(1)); })); Value x_109205 = ({ const Value t270078[] = {add(x02_109199, Value(0.2)), x12_109200, u_109204}; call(G.mix28_5644, undefined, t270078, uint32_t(3)); }); bool sit2_109206 = (!back5_109203 && less(t_109202, Value(2.0), 1));
return made(SHAPE(2708), {({ const Value t270079 = w_109201; ({ const Value t270080[] = {t_109202}; invoke(t270079, NM(54), SITE(178418), t270080, uint32_t(1)); }); }), made(SHAPE(2709), {Value(1.0)}), listed({Value(function(w20313, "", 1, {x_109205, t_109202, Value(sit2_109206), u_109204, Value(back5_109203)}, 2))})});
}
// function 170420
Value w20458(const Call& c) { (void)c;   const Value c2_109565 = c.fn->held_()[0]; const Value b_109582 = c.fn->held_()[1];  Value ok2_109583 = c[0]; Value no_109584 = c[1]; 
Value p_109585 = ({ const Value t271126 = c2_109565; ({ const Value t271127[] = {b_109582, ok2_109583, no_109584}; invoke(t271126, NM(3757), SITE(179312), t271127, uint32_t(3)); }); });
(void)({ Value t271129; t271129 = ({ const Value t271130 = p_109585; if (t271130.none()) goto L271128; const Value t271131 = get(t271130, NM(1258), SITE(179313)); if (t271131.none()) goto L271128; ({ const Value t271132[] = {ok2_109583, no_109584}; call(t271131, t271130, t271132, uint32_t(2)); }); }); L271128: t271129; });
return undefined;
}
// function 170954
Value w20534(const Call& c) { (void)c;   const double m3_109781 = num(c.fn->held_()[0]);  Value q2_109786 = c[0]; 
return Value(less(element(q2_109786, 2.0), Value(m3_109781), 0));
}
// play 171414
Value w20628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_110072 = c[0]; Value id_110073 = c[1]; Value room8_110074 = c[2]; Value act5_110075 = c[3]; Value o_110076 = c[4]; 
return ({ const Value t272924 = global(NM(51), SITE(181100)); ({ const Value t272925[] = {Value(function(w20629, "", 0, {room8_110074, next3_110072, id_110073, act5_110075, o_110076, self}, 2)), made(SHAPE(2762), {Value(num(id_110073)), room8_110074, act5_110075, o_110076})}; invoke(t272924, NM(459), SITE(181101), t272925, uint32_t(2)); }); });
}
// function 171982
Value w20710(const Call& c) { Globals& G = *now_; (void)c;   const Value u_110289 = c.fn->held_()[0]; const Value d_110288 = c.fn->held_()[1];  Value p2_110290 = c[0]; 
(void)({ const Value t273360 = p2_110290; ({ const Value t273361[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4354), G.INK16_5731, Value(0.1)}; invoke(t273360, NM(165), SITE(181464), t273361, uint32_t(7)); }); });

(void)({ const Value t273362 = p2_110290; ({ const Value t273363[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4225), G.INK16_5731, Value(0.1)}; invoke(t273362, NM(165), SITE(181465), t273363, uint32_t(7)); }); });
(void)f20711((-0.05), 0.07, 0.56, 0.115, p2_110290);
(void)f20711((-0.03), (-0.04), 0.64, 0.12, p2_110290);
(void)f20711((-0.04), (-0.155), 0.58, 0.115, p2_110290);
(void)f20711((-0.07), (-0.255), 0.44, 0.1, p2_110290);
(void)({ const Value t273364 = p2_110290; ({ const Value t273365[] = {Value((-0.3)), Value(0.06), Value(function(w20713, "", 1, {}, 2)), Value(0.62)}; invoke(t273364, NM(463), SITE(181466), t273365, uint32_t(4)); }); });
for (Walk t273366(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t273366.next();) { const Value t273367 = listOf(t273366.now()); Value a2_110299 = element(t273367, 0.0); Value b_110300 = element(t273367, 1.0); Value w_110301 = element(t273367, 2.0);
(void)({ const Value t273368 = p2_110290; ({ const Value t273369[] = {listed({listed({a2_110299, b_110300}), listed({add(a2_110299, w_110301), add(b_110300, Value(0.012))})}), TX(17067), Value(0.02)}; invoke(t273368, NM(210), SITE(181467), t273369, uint32_t(3)); }); });
}
for (Walk t273370(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t273370.next();) { const Value t273371 = listOf(t273370.now()); Value a2_110302 = element(t273371, 0.0); Value b_110303 = element(t273371, 1.0);
(void)({ const Value t273372 = p2_110290; ({ const Value t273373[] = {a2_110302, Value((num(b_110303) - 0.035)), Value(0.05), Value(0.07), TX(17068), Value(0.0), Value(0.02)}; invoke(t273372, NM(165), SITE(181468), t273373, uint32_t(7)); }); });
}
Value X_110292 = ({ const Value t273374[] = {Value(0.85), Value(0.19), u_110289}; call(G.mix31_5729, undefined, t273374, uint32_t(3)); });
(void)({ const Value t273375 = p2_110290; ({ const Value t273376[] = {X_110292, Value((-0.112)), Value(0.075), Value(0.144), TX(17052), G.INK16_5731, Value(0.02)}; invoke(t273375, NM(165), SITE(181469), t273376, uint32_t(7)); }); });
(void)({ const Value t273377 = p2_110290; ({ const Value t273378[] = {Value((num(X_110292) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4524), G.INK16_5731, Value(0.012)}; invoke(t273377, NM(165), SITE(181470), t273378, uint32_t(7)); }); });
(void)({ const Value t273379 = p2_110290; ({ const Value t273380[] = {get(d_110288, NM(915), SITE(181471)), add(X_110292, Value(0.037)), Value((-0.06)), Value(0.05), TX(17069), TX(11), Value(600.0)}; invoke(t273379, NM(160), SITE(181472), t273380, uint32_t(7)); }); });
if (less(u_110289, Value(0.97), 1)) {
{ double n3_110304 = 0.0;
for (; (n3_110304 < 4.0); (n3_110304 = (n3_110304 + 1.0))) {
(void)({ const Value t273382 = p2_110290; ({ const Value t273383[] = {listed({listed({({ Value t273384 = add(X_110292, Value(0.04)); add(t273384, Value((0.1 * std::cos(((n3_110304 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_110304 * 1.57) + 0.8)))))}), listed({({ Value t273385 = add(X_110292, Value(0.04)); add(t273385, Value((0.16 * std::cos(((n3_110304 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_110304 * 1.57) + 0.8)))))})}), TX(17070), Value(0.012)}; invoke(t273382, NM(210), SITE(181473), t273383, uint32_t(3)); }); });
} }
}
return undefined;
}
// engine 172086
Value w20730(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_110340 = c[0]; 
return ({ Value t273464; t273464 = ({ const Value t273465 = get(self, NM(3733), SITE(181564)); const Value t273466 = get(t273465, NM(1919), SITE(181565)); if (t273466.none()) goto L273463; ({ const Value t273467[] = {on13_110340}; call(t273466, t273465, t273467, uint32_t(1)); }); }); L273463: t273464; });
}
// frame 172115
Value w20735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273503 = listOf(c[0]); Value m3_110350 = element(t273503, 0.0); Value y_110351 = element(t273503, 1.0); Value z_110352 = element(t273503, 2.0); 
Value V5_110353 = get(self, NM(565), SITE(181593)); Value X_110354 = ({ const Value t273504 = V5_110353; ({ const Value t273505[] = {m3_110350}; invoke(t273504, NM(122), SITE(181594), t273505, uint32_t(1)); }); }); double Y_110355 = ({ Value t273506 = get(V5_110353, NM(8), SITE(181595)); (num(t273506) - (num(y_110351) * num(get(V5_110353, NM(87), SITE(181596))))); });
(void)(z_110352 = Value(({ Value t273508 = z_110352; Jmin(num(t273508), (({ Value t273507 = get(V5_110353, NM(4), SITE(181597)); (num(t273507) / num(get(V5_110353, NM(87), SITE(181598)))); }) / 0.7)); })));
return made(SHAPE(2737), {z_110352, ({ const Value t273509[] = {X_110354, Value(({ double t273510 = (num(get(V5_110353, NM(4), SITE(181599))) / 2.0); (t273510 / num(z_110352)); })), Value(({ Value t273512 = get(V5_110353, NM(4), SITE(181600)); (num(t273512) - ({ double t273511 = (num(get(V5_110353, NM(4), SITE(181601))) / 2.0); (t273511 / num(z_110352)); })); }))}; call(G.clamp47_5750, undefined, t273509, uint32_t(3)); }), ({ const Value t273513[] = {Value(Y_110355), Value(({ double t273514 = (num(get(V5_110353, NM(209), SITE(181602))) / 2.0); (t273514 / num(z_110352)); })), Value(({ Value t273516 = get(V5_110353, NM(209), SITE(181603)); (num(t273516) - ({ double t273515 = (num(get(V5_110353, NM(209), SITE(181604))) / 2.0); (t273515 / num(z_110352)); })); }))}; call(G.clamp47_5750, undefined, t273513, uint32_t(3)); })});
}
// stacks 174303
Value w21027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111555 = c[0]; Value q2_111556 = c[1]; 
double many4_111557 = Jmin(3.0, std::floor((num(get(q2_111556, NM(2356), SITE(183978))) / 10.0))); double few2_111558 = Jmod(num(get(q2_111556, NM(2356), SITE(183979))), 10.0);
{ double i_111559 = 0.0;
for (; (i_111559 < many4_111557); (i_111559 = (i_111559 + 1.0))) {
{
if (!truthy(i_111559)) {
(void)({ const Value t276713 = p_111555; ({ const Value t276714[] = {Value(0.295), Value(0.0), Value(function(w21028, "", 1, {}, 2))}; invoke(t276713, NM(463), SITE(183980), t276714, uint32_t(3)); }); });
}
(void)({ const Value t276715 = self; ({ const Value t276716[] = {p_111555, Value((0.295 + ((num(({ const Value t276717[] = {Value(4.0), Value(i_111559)}; call(G.hash_260, undefined, t276717, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111559 * 0.07))}; invoke(t276715, NM(1085), SITE(183981), t276716, uint32_t(3)); }); });
}
} }
for (Walk t276718(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_111558 - 5.0)))}), listed({Value((0.53 - ((few2_111558 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_111558))})})); t276718.next();) { const Value t276719 = listOf(t276718.now()); Value a2_111561 = element(t276719, 0.0); Value f3_111562 = element(t276719, 1.0); Value n3_111563 = element(t276719, 2.0);
{
if (truthy(n3_111563)) {
(void)({ const Value t276720 = p_111555; ({ const Value t276721[] = {a2_111561, Value(0.0), Value(function(w21029, "", 1, {}, 2))}; invoke(t276720, NM(463), SITE(183982), t276721, uint32_t(3)); }); });
}
{ double i_111565 = 0.0;
for (; less(Value(i_111565), n3_111563, 0); (i_111565 = (i_111565 + 1.0))) {
(void)({ const Value t276723 = self; ({ const Value t276724[] = {p_111555, add(a2_111561, Value(((num(({ const Value t276725[] = {Value(3.0), add(Value(i_111565), f3_111562)}; call(G.hash_260, undefined, t276725, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111565 * 0.021)), add(Value(i_111565), f3_111562)}; invoke(t276723, NM(175), SITE(183983), t276724, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tin 174322
Value w21031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111569 = c[0]; Value q2_111570 = c[1]; Value arm3_111571 = c[2]; 
Value L3_111572 = ({ const Value t276741 = get(get(self, NM(797), SITE(183991)), NM(563), SITE(183992)); ({ const Value t276742[] = {Value(function(w21032, "", 1, {self}, 2))}; invoke(t276741, NM(53), SITE(183993), t276742, uint32_t(1)); }); }); Value e_111573 = ({ const Value t276743 = L3_111572; ({ const Value t276744[] = {Value((-1.0))}; invoke(t276743, NM(54), SITE(183994), t276744, uint32_t(1)); }); }); double u_111574 = ({ Value t276745 = get(self, NM(160), SITE(183995)); (num(t276745) - num(element(e_111573, 0.0))); }); Value from3_111575 = (less(lengthOf(L3_111572, SITE(183997)), Value(1.0), 1) ? element(({ const Value t276746 = L3_111572; ({ const Value t276747[] = {Value((-2.0))}; invoke(t276746, NM(54), SITE(183996), t276747, uint32_t(1)); }); }), 1.0) : element(e_111573, 1.0)); Value f3_111576 = ({ const Value t276748[] = {Value((u_111574 / 0.42))}; call(G.clamp50_5841, undefined, t276748, uint32_t(1)); }); Value tip2_111577 = (equal(from3_111575, element(e_111573, 1.0)) ? element(e_111573, 1.0) : Value((truthy(element(e_111573, 1.0)) ? (less(f3_111576, Value(1.0), 0) ? (num(f3_111576) * num(f3_111576)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_111574 - 0.42)))) * std::fabs(std::sin(((u_111574 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t276749[] = {f3_111576}; call(G.ease25_5843, undefined, t276749, uint32_t(1)); })))))); double W9_111578 = 0.08; double H6_111579 = G.TOP11_5850; double r_111580 = 0.013;
(void)({ const Value t276750 = p_111569; ({ const Value t276751[] = {Value(G.TIN6_5849), Value(0.0), Value(function(w21033, "", 1, {tip2_111577}, 2))}; invoke(t276750, NM(463), SITE(183998), t276751, uint32_t(3)); }); });
(void)({ const Value t276752 = p_111569; ({ const Value t276753[] = {Value(({ double t276754 = G.TIN6_5849; (t276754 + (W9_111578 * num(tip2_111577))); })), Value((({ double t276755 = (W9_111578 * num(tip2_111577)); (t276755 * std::sin(((num(tip2_111577) * M_PI) / 2.0))); }) * 0.02)), Value(function(w21034, "", 1, {Value(W9_111578), tip2_111577, Value(H6_111579), Value(r_111580), q2_111570, arm3_111571, self}, 2))}; invoke(t276752, NM(463), SITE(183999), t276753, uint32_t(3)); }); });
if (truthy(arm3_111571)) {
{
(void)({ const Value t276756 = self; ({ const Value t276757[] = {p_111569, arm3_111571}; invoke(t276756, NM(802), SITE(184000), t276757, uint32_t(2)); }); });
(void)({ const Value t276758 = self; ({ const Value t276759[] = {p_111569, arm3_111571}; invoke(t276758, NM(225), SITE(184001), t276759, uint32_t(2)); }); });
}
}
return undefined;
}
// sheeted 174933
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value me_111976 = c[0]; Value q2_111977 = c[1]; Value k_111978 = c[2]; 
Value key7_111979 = add(add(TX(17544), get(q2_111977, NM(148), SITE(184495))), k_111978);
if (truthy(element(me_111976, key7_111979))) {
return element(me_111976, key7_111979);
}
double w_111980 = std::ceil((num(add(({ const Value t277630[] = {q2_111977}; call(G.long3_5899, undefined, t277630, uint32_t(1)); }), Value(0.6))) * num(k_111978))); double h4_111981 = std::ceil((2.4 * num(k_111978))); Value c2_111982 = ({ const Value t277631 = global(NM(51), SITE(184496)); ({ const Value t277632[] = {({ const Value t277633 = global(NM(5), SITE(184497)); ({ const Value t277634[] = {TX(19)}; invoke(t277633, NM(41), SITE(184498), t277634, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111980), Value(h4_111981)})}; invoke(t277631, NM(459), SITE(184499), t277632, uint32_t(2)); }); }); Value x_111983 = ({ const Value t277635 = c2_111982; ({ const Value t277636[] = {TX(20)}; invoke(t277635, NM(43), SITE(184500), t277636, uint32_t(1)); }); }); Value p_111984 = ({ const Value t277637[] = {x_111983, k_111978}; construct(G.Pen8_5885, t277637, uint32_t(2)); });

(void)f21114(p_111984, w_111980, h4_111981, k_111978, q2_111977);
(void)({ const Value t277638 = TX(6879); set(x_111983, NM(243), t277638, SITE(184501)); t277638; });
(void)({ const Value t277639 = TX(17545); set(x_111983, NM(27), t277639, SITE(184502)); t277639; });
(void)({ const Value t277640 = x_111983; ({ const Value t277641[] = {Value(0.0), Value(0.0), Value(w_111980), Value(h4_111981)}; invoke(t277640, NM(46), SITE(184503), t277641, uint32_t(4)); }); });
(void)({ const Value t277642 = TX(129); set(x_111983, NM(243), t277642, SITE(184504)); t277642; });
Value g_111986 = ({ const Value t277643 = x_111983; ({ const Value t277644[] = {Value(0.0), Value((h4_111981 * 0.2)), Value(0.0), Value(h4_111981)}; invoke(t277643, NM(300), SITE(184505), t277644, uint32_t(4)); }); });
(void)({ const Value t277645 = g_111986; ({ const Value t277646[] = {Value(0.0), TX(17546)}; invoke(t277645, NM(45), SITE(184506), t277646, uint32_t(2)); }); });
(void)({ const Value t277647 = g_111986; ({ const Value t277648[] = {Value(0.5), TX(17547)}; invoke(t277647, NM(45), SITE(184507), t277648, uint32_t(2)); }); });
(void)({ const Value t277649 = g_111986; ({ const Value t277650[] = {Value(1.0), TX(17548)}; invoke(t277649, NM(45), SITE(184508), t277650, uint32_t(2)); }); });
(void)({ const Value t277651 = g_111986; set(x_111983, NM(27), t277651, SITE(184509)); t277651; });
(void)({ const Value t277652 = x_111983; ({ const Value t277653[] = {Value(0.0), Value(0.0), Value(w_111980), Value(h4_111981)}; invoke(t277652, NM(46), SITE(184510), t277653, uint32_t(4)); }); });
(void)({ const Value t277654 = p_111984; ({ const Value t277655[] = {Value(0.0), Value(h4_111981), Value(function(w21116, "", 1, {Value(w_111980), k_111978}, 2))}; invoke(t277654, NM(54), SITE(184511), t277655, uint32_t(3)); }); });
(void)({ const Value t277656 = TX(128); set(x_111983, NM(243), t277656, SITE(184512)); t277656; });
Value o_111987 = ({ const Value t277657 = global(NM(51), SITE(184513)); ({ const Value t277658[] = {({ const Value t277659 = global(NM(5), SITE(184514)); ({ const Value t277660[] = {TX(19)}; invoke(t277659, NM(41), SITE(184515), t277660, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111980), Value(h4_111981)})}; invoke(t277657, NM(459), SITE(184516), t277658, uint32_t(2)); }); }); Value y_111988 = ({ const Value t277661 = o_111987; ({ const Value t277662[] = {TX(20)}; invoke(t277661, NM(43), SITE(184517), t277662, uint32_t(1)); }); });
{ double i_111995 = 0.0;
for (; (i_111995 < 12.0); (i_111995 = (i_111995 + 1.0))) {
(void)({ const Value t277664 = y_111988; ({ const Value t277665[] = {c2_111982, Value((std::cos((({ double t277666 = i_111995; (t277666 * num(G.TAU85_5886)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t277667 = i_111995; (t277667 * num(G.TAU85_5886)); }) / 12.0)) * 1.7))}; invoke(t277664, NM(47), SITE(184518), t277665, uint32_t(3)); }); });
} }
(void)({ const Value t277668 = TX(6879); set(y_111988, NM(243), t277668, SITE(184519)); t277668; });
(void)({ const Value t277669 = G.INK21_5887; set(y_111988, NM(27), t277669, SITE(184520)); t277669; });
(void)({ const Value t277670 = y_111988; ({ const Value t277671[] = {Value(0.0), Value(0.0), Value(w_111980), Value(h4_111981)}; invoke(t277670, NM(46), SITE(184521), t277671, uint32_t(4)); }); });
(void)({ const Value t277672 = TX(128); set(y_111988, NM(243), t277672, SITE(184522)); t277672; });
(void)({ const Value t277673 = y_111988; ({ const Value t277674[] = {c2_111982, Value(0.0), Value(0.0)}; invoke(t277673, NM(47), SITE(184523), t277674, uint32_t(3)); }); });
return ({ const Value t277675 = o_111987; put(me_111976, key7_111979, t277675); t277675; });
}
// live 175244
Value w21159(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112093 = c.fn->held_()[0];  Value p_112097 = c[0]; Value t_112098 = c[1]; 
Value how_112099 = ({ const Value t278002 = ({ Value t278001 = G.PUMP2_5911; element(t278001, get(q2_112093, NM(667), SITE(184653))); }); truthy(t278002) ? t278002 : Value(array()); }); Value like_112100 = made(SHAPE(1087), {({ const Value t278003 = get(q2_112093, NM(1640), SITE(184654)); !t278003.none() ? t278003 : Value(11.0); }), Value(1.0)}); Value L3_112101 = ({ const Value t278004[] = {like_112100}; call(G.long3_5899, undefined, t278004, uint32_t(1)); });
if (equal(element(how_112099, 0.0), TX(17604))) {
{
double X_112104 = (4.75 + (num(L3_112101) / 2.0)); double a2_112105 = (less(element(how_112099, 1.0), Value(0.0), 0) ? 4.35 : (X_112104 + ({ double t278005 = (num(L3_112101) * 0.5); (t278005 * num(element(how_112099, 1.0))); })));
(void)({ const Value t278006[] = {p_112097, get(q2_112093, NM(997), SITE(184655)), Value((2.0 - (num(({ const Value t278007[] = {get(q2_112093, NM(997), SITE(184656))}; call(G.long3_5899, undefined, t278007, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5901, undefined, t278006, uint32_t(4)); });
(void)({ const Value t278008 = p_112097; ({ const Value t278009[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5288), Value(0.03)}; invoke(t278008, NM(290), SITE(184657), t278009, uint32_t(3)); }); });
(void)({ const Value t278010[] = {p_112097, Value(2.42), TX(2967), made(SHAPE(2822), {t_112098, Value((-1.0)), TX(125), made(SHAPE(2823), {Value((0.1 * num(({ const Value t278011[] = {Value((num(t_112098) * 0.8))}; call(G.sin9_5892, undefined, t278011, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5897, undefined, t278010, uint32_t(4)); });
if (less(element(how_112099, 1.0), Value(0.0), 3)) {
(void)({ const Value t278012 = p_112097; ({ const Value t278013[] = {Value(0.0), Value(0.16), Value(function(w21160, "", 1, {Value(a2_112105), how_112099, t_112098}, 2))}; invoke(t278012, NM(463), SITE(184658), t278013, uint32_t(3)); }); });
}
(void)({ const Value t278014[] = {p_112097, like_112100, Value(X_112104), Value(1.0)}; call(G.auto_5901, undefined, t278014, uint32_t(4)); });
if (less(element(how_112099, 1.0), Value(0.0), 0)) {
(void)({ const Value t278015[] = {p_112097, Value(a2_112105), element(how_112099, 2.0), made(SHAPE(2819), {t_112098, element(how_112099, 3.0), (less(t_112098, Value(3.0), 0) ? TX(88) : ({ const Value t278016 = element(how_112099, 4.0); truthy(t278016) ? t278016 : TX(85); }))})}; call(G.man2_5897, undefined, t278015, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_112102 = equal(get(q2_112093, NM(667), SITE(184659)), TX(1508)); double u_112103 = (slow5_112102 ? (num(t_112098) / 7.4) : ((num(t_112098) - 1.4) / 4.0));
if (((!truthy(element(how_112099, 0.0)) && (u_112103 > 0.0)) && (u_112103 < 1.0))) {
{
Value x_112107 = (slow5_112102 ? ({ const Value t278017[] = {Value(3.0), Value(9.0), Value(u_112103)}; call(G.mix38_5889, undefined, t278017, uint32_t(3)); }) : ({ const Value t278018[] = {Value(5.0), Value(14.0), Value((u_112103 * u_112103))}; call(G.mix38_5889, undefined, t278018, uint32_t(3)); }));
(void)({ const Value t278019 = p_112097; ({ const Value t278020[] = {get(like_112100, NM(148), SITE(184660)), x_112107, Value(0.22), Value(0.94), made(SHAPE(1631), {Value(1.0), Value(1.0), Value((num(x_112107) * 3.0))})}; invoke(t278019, NM(1075), SITE(184661), t278020, uint32_t(5)); }); });
if ((equal(get(q2_112093, NM(667), SITE(184662)), TX(17605)) && (u_112103 > 0.4))) {
(void)({ const Value t278021[] = {p_112097, t_112098, Value((num(x_112107) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5904, undefined, t278021, uint32_t(11)); });
}
}
}
if (truthy(get(q2_112093, NM(3246), SITE(184663)))) {
(void)({ const Value t278022[] = {p_112097, Value(9.3), t_112098, Value((u_112103 > 1.0))}; call(G.boy_5912, undefined, t278022, uint32_t(4)); });
}
if (equal(element(how_112099, 0.0), TX(981))) {
(void)({ const Value t278023 = p_112097; ({ const Value t278024[] = {Value(0.0), Value(0.1), Value(function(w21161, "", 1, {t_112098}, 2))}; invoke(t278023, NM(463), SITE(184664), t278024, uint32_t(3)); }); });
}
if (equal(element(how_112099, 0.0), TX(17606))) {
(void)({ const Value t278025[] = {p_112097, t_112098, element(how_112099, 1.0), (less(element(how_112099, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t278026[] = {get(q2_112093, NM(997), SITE(184665))}; call(G.long3_5899, undefined, t278026, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t278027[] = {get(q2_112093, NM(997), SITE(184666))}; call(G.long3_5899, undefined, t278027, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_112098, Value(3.6), 0) ? TX(4445) : TX(85)), Value((less(element(how_112099, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_5898, undefined, t278025, uint32_t(5)); });
}
(void)({ const Value t278028[] = {p_112097, get(q2_112093, NM(997), SITE(184667)), Value(((3.9 + (num(({ const Value t278029[] = {get(q2_112093, NM(997), SITE(184668))}; call(G.long3_5899, undefined, t278029, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5901, undefined, t278028, uint32_t(4)); });
(void)({ const Value t278030 = p_112097; ({ const Value t278031[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5288), Value(0.03)}; invoke(t278030, NM(290), SITE(184669), t278031, uint32_t(3)); }); });
(void)({ const Value t278032[] = {p_112097, Value(3.45), TX(2967), made(SHAPE(2824), {t_112098, TX(125), made(SHAPE(2823), {Value((0.14 * num(({ const Value t278033[] = {Value((num(t_112098) * 0.8))}; call(G.sin9_5892, undefined, t278033, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5897, undefined, t278032, uint32_t(4)); });
return undefined;
}
// function 175251
Value w21160(const Call& c) { Globals& G = *now_; (void)c;   const double a2_112105 = num(c.fn->held_()[0]); const Value how_112099 = c.fn->held_()[1]; const Value t_112098 = c.fn->held_()[2];  Value p2_112106 = c[0]; 
return ({ const Value t278034[] = {p2_112106, Value(a2_112105), element(how_112099, 2.0), made(SHAPE(2819), {t_112098, element(how_112099, 3.0), (less(t_112098, Value(3.0), 0) ? TX(88) : ({ const Value t278035 = element(how_112099, 4.0); truthy(t278035) ? t278035 : TX(85); }))})}; call(G.man2_5897, undefined, t278034, uint32_t(4)); });
}
// him2 175279
Value f21165(bool back5_112119, Value p_112113, Value t_112114, double r_112118, double l_112117) { Globals& G = *now_; 
if (back5_112119) {
(void)({ const Value t278048 = p_112113; ({ const Value t278049[] = {Value(0.0), Value(0.12), Value(function(w21166, "", 1, {t_112114, Value(r_112118), Value(l_112117)}, 2))}; invoke(t278048, NM(463), SITE(184675), t278049, uint32_t(3)); }); });
} else {
(void)({ const Value t278050[] = {p_112113, t_112114, TX(4656), listed({listed({Value(0.0), Value(l_112117)}), listed({Value(2.6), Value(r_112118)}), listed({Value(2.7), Value(r_112118)})}), Value(object())}; call(G.walk4_5898, undefined, t278050, uint32_t(5)); });
}
return undefined;
}
// function 175685
Value w21233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112292 = c[0]; 
(void)({ const Value t278536 = p2_112292; ({ const Value t278537[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t278536, NM(346), SITE(184867), t278537, uint32_t(3)); }); });
(void)({ const Value t278538 = p2_112292; ({ const Value t278539[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1782), Value(0.035)}; invoke(t278538, NM(210), SITE(184868), t278539, uint32_t(3)); }); });
(void)({ const Value t278540 = p2_112292; ({ const Value t278541[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1782)}; invoke(t278540, NM(165), SITE(184869), t278541, uint32_t(5)); }); });
(void)({ const Value t278542 = p2_112292; ({ const Value t278543[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16780), G.INK21_5887, Value(0.02)}; invoke(t278542, NM(165), SITE(184870), t278543, uint32_t(7)); }); });
return undefined;
}
// function 176094
Value w21301(const Call& c) { (void)c;     const Value t279099 = listOf(c[0]); Value t_112464 = element(t279099, 0.0); Value n3_112465 = element(t279099, 1.0); Value v_112466 = element(t279099, 2.0); Value s2_112467 = element(t279099, 3.0); Value b_112468 = element(t279099, 4.0); Value till2_112469 = element(t279099, 5.0); 
return listed({t_112464, n3_112465, Value((num(v_112466) - 3.0)), s2_112467, b_112468, till2_112469});
}
// LOOK7 176447
Value w21323(const Call& c) { Globals& G = *now_; (void)c;     Value who3_112551 = c[0]; 
return ({ const Value t279236 = ({ const Value t279235 = ({ const Value t279234 = ({ const Value t279233 = element(G.OWN10_5948, who3_112551); truthy(t279233) ? t279233 : element(made(SHAPE(2848), {get(G.LOOKS5_5649, NM(4135), SITE(185226)), get(G.LOOKS5_5649, NM(95), SITE(185227)), get(G.LOOKS5_5649, NM(2165), SITE(185228))}), who3_112551); }); truthy(t279234) ? t279234 : element(G.WHO2_5896, who3_112551); }); truthy(t279235) ? t279235 : element(G.LOOKS5_5649, who3_112551); }); truthy(t279236) ? t279236 : get(G.LOOKS5_5649, NM(1057), SITE(185229)); });
}
// railbroke 177295
Value w21477(const Call& c) { (void)c;      
return f6356(0.0);
}
// over 177599
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value p_113129 = c[0]; Value t_113130 = c[1]; 
(void)({ const Value t280900 = p_113129; ({ const Value t280901[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t280900, NM(245), SITE(185964), t280901, uint32_t(5)); }); });
(void)({ const Value t280902 = p_113129; ({ const Value t280903[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t280904[] = {Value((num(t_113130) * 2.0))}; call(G.sin11_5945, undefined, t280904, uint32_t(1)); })))))}; invoke(t280902, NM(245), SITE(185965), t280903, uint32_t(5)); }); });
return undefined;
}
// hushed 177842
Value w21567(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113265 = c[0]; 
return ({ const Value t281182[] = {Value(1.7), Value(0.0), Value(function(w21568, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17951), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4021), Value((-22.0)), Value(0.4)})}), Value(function(w21569, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281182, uint32_t(4)); });
}
// live 178052
Value w21611(const Call& c) { Globals& G = *now_; (void)c;     Value p_113405 = c[0]; Value t_113406 = c[1]; Value q3_113407 = c[2]; 
double y_113408 = ((num(get(q3_113407, NM(227), SITE(186281))) / 2.0) - 0.12); Value took_113409 = (equal(get(q3_113407, NM(1066), SITE(186282)), TX(982)) ? ({ const Value t281572[] = {({ const Value t281573[] = {q3_113407, t_113406}; call(G.now3_5991, undefined, t281573, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5844, undefined, t281572, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281574 = p_113405; ({ const Value t281575[] = {listed({listed({Value(0.26), Value((y_113408 - 0.02))}), listed({Value(0.5), Value((y_113408 - 0.02))}), listed({Value(0.5), Value((y_113408 + 0.02))}), listed({Value(0.3), Value((y_113408 + 0.02))}), listed({Value(0.3), Value((y_113408 + 0.2))}), listed({Value(0.26), Value((y_113408 + 0.2))})}), ({ const Value t281576 = p_113405; ({ const Value t281577[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4246)}), listed({Value(0.5), TX(4801)}), listed({Value(1.0), TX(4128)})}; invoke(t281576, NM(271), SITE(186283), t281577, uint32_t(7)); }); }), G.INK22_5942, Value(0.003)}; invoke(t281574, NM(259), SITE(186284), t281575, uint32_t(4)); }); });
(void)({ const Value t281578 = p_113405; ({ const Value t281579[] = {listed({listed({Value(0.3), Value((y_113408 + 0.02))}), listed({Value(0.36), Value((y_113408 + 0.02))}), listed({Value(0.3), Value((y_113408 + 0.08))})}), TX(18182), G.INK22_5942, Value(0.002)}; invoke(t281578, NM(259), SITE(186285), t281579, uint32_t(4)); }); });
(void)({ const Value t281580 = p_113405; ({ const Value t281581[] = {Value(0.33), Value((y_113408 + 0.1)), Value(0.22), Value(0.03), ({ const Value t281582 = p_113405; ({ const Value t281583[] = {Value(0.0), Value((y_113408 + 0.1)), Value(0.0), Value((y_113408 + 0.13)), listed({Value(0.0), TX(4246)}), listed({Value(0.5), TX(18183)}), listed({Value(1.0), TX(4246)})}; invoke(t281582, NM(271), SITE(186286), t281583, uint32_t(7)); }); }), G.INK22_5942, Value(0.004), Value(0.003)}; invoke(t281580, NM(165), SITE(186287), t281581, uint32_t(8)); }); });
for (Walk t281584(listed({listed({Value(0.28), Value((y_113408 + 0.16))}), listed({Value(0.28), Value((y_113408 + 0.06))}), listed({Value(0.36), Value(y_113408)}), listed({Value(0.46), Value(y_113408)})})); t281584.next();) { const Value t281585 = listOf(t281584.now()); Value a2_113410 = element(t281585, 0.0); Value b_113411 = element(t281585, 1.0);
{
(void)({ const Value t281586 = p_113405; ({ const Value t281587[] = {a2_113410, b_113411, Value(0.0085), TX(18183), G.INK22_5942, Value(0.0016)}; invoke(t281586, NM(150), SITE(186288), t281587, uint32_t(6)); }); });
(void)({ const Value t281588 = p_113405; ({ const Value t281589[] = {Value((num(a2_113410) - 0.002)), add(b_113411, Value(0.002)), Value(0.003), TX(400), Value(0.0)}; invoke(t281588, NM(150), SITE(186289), t281589, uint32_t(5)); }); });
}
}
(void)({ const Value t281590 = p_113405; ({ const Value t281591[] = {Value(0.36), Value((y_113408 + 0.02)), Value(0.15), Value(0.26), TX(17506), G.INK22_5942, Value(0.02), Value(0.003)}; invoke(t281590, NM(165), SITE(186290), t281591, uint32_t(8)); }); });
(void)({ const Value t281592 = p_113405; ({ const Value t281593[] = {Value(0.375), Value((y_113408 + 0.03)), Value(0.02), Value(0.23), TX(4550), Value(0.0)}; invoke(t281592, NM(165), SITE(186291), t281593, uint32_t(6)); }); });
(void)({ const Value t281594 = p_113405; ({ const Value t281595[] = {Value(0.365), Value((y_113408 + 0.25)), Value(0.14), Value(0.02), TX(1764), G.INK22_5942, Value(0.004), Value(0.002)}; invoke(t281594, NM(165), SITE(186292), t281595, uint32_t(8)); }); });
(void)({ const Value t281596 = p_113405; ({ const Value t281597[] = {Value(0.385), Value((y_113408 + 0.27)), Value(0.1), Value(0.06), TX(1764), G.INK22_5942, Value(0.012), Value(0.003)}; invoke(t281596, NM(165), SITE(186293), t281597, uint32_t(8)); }); });
(void)({ const Value t281598 = p_113405; ({ const Value t281599[] = {Value(0.33), Value((y_113408 + 0.1)), Value(0.06), Value(0.03), TX(1764), Value(0.0)}; invoke(t281598, NM(165), SITE(186294), t281599, uint32_t(6)); }); });
(void)({ const Value t281600[] = {p_113405, Value((0.63 + (0.02 * num(took_113409)))), Value(((y_113408 - 0.02) + (0.09 * num(took_113409)))), TX(1764), Value(0.9)}; call(G.MUG_6002, undefined, t281600, uint32_t(5)); });
if (truthy(took_113409)) {
(void)({ double t281602 = ((y_113408 + 0.03) + (0.09 * num(took_113409))); f6351(p_113405, TX(4761), Value(0.82), Value(t281602), Value(0.05), 0.9, ({ Obj* t281601 = object(2); copyInto(t281601, get(G.CUFF_5994, NM(2139), SITE(186295))); t281601->put(NM(152), Value((-1.0))); Value{t281601}; })); });
}
(void)({ const Value t281603[] = {p_113405, t_113406, Value(0.63), Value(((y_113408 + 0.09) + (0.09 * num(took_113409)))), Value(4.0)}; call(G.steam3_5905, undefined, t281603, uint32_t(5)); });
return undefined;
}
// perGal 178980
Value w21786(const Call& c) { Globals& G = *now_; (void)c;     Value t_113907 = c[0]; 
return (equal(element(get(get(G.U_21, NM(730), SITE(187278)), NM(2401), SITE(187279)), 1.0), TX(18339)) ? ({ const Value t282957 = t_113907; ({ const Value t282958[] = {regex(TX(18338), "g"), Value(function(w21787, "", 2, {}, 2))}; invoke(t282957, NM(1575), SITE(187277), t282958, uint32_t(2)); }); }) : t_113907);
}
// function 179477
Value w21870(const Call& c) { (void)c;   const Value id_114052 = c.fn->held_()[0];  Value x_114059 = c[0]; 
return Value(equal(get(get(x_114059, NM(86), SITE(188130)), NM(1908), SITE(188131)), id_114052));
}
// function 179506
Value w21883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_114096 = c[0]; 
return glue({TX(18449), Value((num(({ const Value t283896 = get(self, NM(75), SITE(188311)); ({ const Value t283897[] = {c2_114096}; invoke(t283896, NM(2), SITE(188312), t283897, uint32_t(1)); }); })) - 1.0)), TX(14081), (truthy(get(c2_114096, NM(710), SITE(188313))) ? TX(14082) : TX(2)), TX(14088), ({ const Value t283898[] = {get(c2_114096, NM(2034), SITE(188314))}; call(G.h3_6018, undefined, t283898, uint32_t(1)); }), (truthy(({ const Value t283900[] = {c2_114096}; call(G.sum4_6021, undefined, t283900, uint32_t(1)); })) ? glue({TX(18422), ({ const Value t283899[] = {c2_114096}; call(G.sum4_6021, undefined, t283899, uint32_t(1)); }), TX(58)}) : TX(2)), TX(18325), ({ const Value t283901[] = {({ const Value t283902 = get(c2_114096, NM(710), SITE(188315)); truthy(t283902) ? t283902 : get(c2_114096, NM(512), SITE(188316)); })}; call(G.h3_6018, undefined, t283901, uint32_t(1)); }), TX(14074)});
}
// diary 179644
Value w21954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114261 = c[0]; 
Box* y_114262 = box(Value(0.0));
(void)({ const Value t284304 = Value(array()); set(self, NM(4153), t284304, SITE(188718)); t284304; });
return made(SHAPE(2968), {TX(3739), listed({TX(2979)}), ({ Value t284318 = ({ const Value t284310 = ({ const Value t284308 = ({ const Value t284306 = ({ const Value t284305 = get(v_114261, NM(2036), SITE(188719)); truthy(t284305) ? t284305 : Value(array()); }); ({ const Value t284307[] = {Value(function(w21955, "", 1, {}, 2))}; invoke(t284306, NM(53), SITE(188720), t284307, uint32_t(1)); }); }); ({ const Value t284309[] = {Value(function(w21956, "", 1, {self}, 2))}; invoke(t284308, NM(16), SITE(188721), t284309, uint32_t(1)); }); }); ({ const Value t284311[] = {TX(2)}; invoke(t284310, NM(17), SITE(188722), t284311, uint32_t(1)); }); }); add(t284318, ({ const Value t284316 = ({ const Value t284314 = ({ const Value t284313 = ({ Arr* t284312 = array(1); spread(t284312, get(v_114261, NM(281), SITE(188723))); Value{t284312}; }); invoke(t284313, NM(228), SITE(188724), nullptr, uint32_t(0)); }); ({ const Value t284315[] = {Value(function(w21959, "", 1, {Value(reinterpret_cast<uint64_t>(y_114262), 0), self}, 2))}; invoke(t284314, NM(16), SITE(188725), t284315, uint32_t(1)); }); }); ({ const Value t284317[] = {TX(2)}; invoke(t284316, NM(17), SITE(188726), t284317, uint32_t(1)); }); })); })});
}
// by3 180677
bool f22076(double over23_114465, Value room8_114466, double m3_114462) { 
return (over23_114465 > Jmin(m3_114462, (num(room8_114466) / 2.0)));
}
// function 181431
Value w22197(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6245, undefined, nullptr, uint32_t(0));
(void)({ const Value t285826[] = {glue({TX(18742), (truthy(get(call(G.ruled2_6135, undefined, nullptr, uint32_t(0)), NM(1726), SITE(190184))) ? TX(2507) : TX(3320))})}; call(G.spellOut_6250, undefined, t285826, uint32_t(1)); });
return undefined;
}
// vols 181699
Value f22283(Value l_114708) { 
return ({ const Value t286264 = ({ const Value t286262 = l_114708; ({ const Value t286263[] = {Value(function(w22284, "", 1, {}, 2))}; invoke(t286262, NM(16), SITE(190542), t286263, uint32_t(1)); }); }); ({ const Value t286265[] = {TX(2)}; invoke(t286264, NM(17), SITE(190543), t286265, uint32_t(1)); }); });
}
// display 181702
Value w22285(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_114711 = ({ const Value t286272 = get(get(G.S36_6058, NM(589), SITE(190552)), NM(123), SITE(190553)); truthy(t286272) ? t286272 : G.SIDE_STD_109; });
(void)({ Value t286278 = G.OPT_6269; ({ const Value t286277 = made(SHAPE(2981), {TX(18958), ({ const Value t286275 = ({ const Value t286273 = global(NM(51), SITE(190554)); ({ const Value t286274[] = {G.SIDE_108}; invoke(t286273, NM(52), SITE(190555), t286274, uint32_t(1)); }); }); ({ const Value t286276[] = {Value(function(w22286, "", 1, {}, 2))}; invoke(t286275, NM(16), SITE(190556), t286276, uint32_t(1)); }); }), sd_114711}); set(t286278, NM(123), t286277, SITE(190557)); t286277; }); });
return glue({({ const Value t286279[] = {({ const Value t286280[] = {TX(18834), glue({call(G.onScreen_6309, undefined, nullptr, uint32_t(0)), ({ const Value t286281[] = {TX(18959), TX(18960), listed({TX(18961), TX(18962)}), get(get(G.S36_6058, NM(589), SITE(190558)), NM(145), SITE(190559))}; call(G.ask_6283, undefined, t286281, uint32_t(4)); }), (truthy(get(get(G.S36_6058, NM(589), SITE(190563)), NM(145), SITE(190564))) ? TX(2) : ({ const Value t286282[] = {TX(18963), TX(18964), ({ Arr* t286283 = array(2); t286283->push(TX(18965)); spread(t286283, ({ const Value t286284 = G.EXTRA_168; ({ const Value t286285[] = {Value(function(w22287, "", 1, {}, 2))}; invoke(t286284, NM(16), SITE(190560), t286285, uint32_t(1)); }); })); Value{t286283}; }), get(get(G.S36_6058, NM(589), SITE(190561)), NM(2134), SITE(190562))}; call(G.ask_6283, undefined, t286282, uint32_t(4)); })), ({ const Value t286286[] = {TX(269), TX(18966), ({ const Value t286287[] = {TX(257), TX(269), glue({lengthOf(sd_114711, SITE(190565)), TX(18967)}), TX(18958)}; call(G.hit2_6282, undefined, t286287, uint32_t(4)); }), TX(18968)}; call(G.line8_6281, undefined, t286286, uint32_t(4)); }), ({ const Value t286288[] = {TX(18969), TX(18970), listed({TX(18961), TX(18971), TX(18972), TX(18973), TX(18761)}), get(get(G.S36_6058, NM(589), SITE(190566)), NM(247), SITE(190567)), (truthy(get(get(G.S36_6058, NM(2398), SITE(190568)), NM(247), SITE(190569))) ? TX(2) : TX(18974))}; call(G.ask_6283, undefined, t286288, uint32_t(5)); }), ({ const Value t286289[] = {TX(18975), TX(18976), listed({TX(18977), TX(18978), TX(18961)}), get(get(G.S36_6058, NM(589), SITE(190570)), NM(1012), SITE(190571)), ({ Value t286294 = listed({TX(2), TX(18979), glue({TX(18980), ({ const Value t286292 = ({ const Value t286290 = listed({TX(5168), TX(4987), TX(5050), TX(2759), TX(2762), TX(5075)}); ({ const Value t286291[] = {Value(function(w22288, "", 1, {}, 2))}; invoke(t286290, NM(16), SITE(190572), t286291, uint32_t(1)); }); }); ({ const Value t286293[] = {TX(64)}; invoke(t286292, NM(17), SITE(190573), t286293, uint32_t(1)); }); }), TX(2888)})}); element(t286294, get(get(G.S36_6058, NM(589), SITE(190574)), NM(1012), SITE(190575))); })}; call(G.ask_6283, undefined, t286289, uint32_t(5)); }), ({ const Value t286295[] = {TX(18981), TX(18982), listed({TX(18761), TX(18983), TX(18984)}), get(get(G.tour_6350, NM(206), SITE(190576)), NM(430), SITE(190577)), TX(18985)}; call(G.ask_6283, undefined, t286295, uint32_t(5)); }), ({ const Value t286296[] = {TX(18986), TX(18987), listed({TX(18761), TX(18762)}), get(get(G.S36_6058, NM(589), SITE(190578)), NM(65), SITE(190579)), TX(18988)}; call(G.ask_6283, undefined, t286296, uint32_t(5)); })})}; call(G.group7_6286, undefined, t286280, uint32_t(2)); }), ({ Value t286308 = ({ const Value t286297[] = {TX(18989), call(G.onHands_6310, undefined, nullptr, uint32_t(0))}; call(G.group7_6286, undefined, t286297, uint32_t(2)); }); add(t286308, ({ const Value t286298[] = {TX(18990), glue({({ const Value t286299[] = {TX(18991), TX(18992), G.SENSE_298, get(get(G.S36_6058, NM(589), SITE(190580)), NM(2717), SITE(190581)), ({ Value t286300 = listed({TX(18993), TX(18994), TX(18995), TX(18996)}); element(t286300, get(get(G.S36_6058, NM(589), SITE(190582)), NM(2717), SITE(190583))); })}; call(G.ask_6283, undefined, t286299, uint32_t(5)); }), (truthy(get(get(G.S36_6058, NM(589), SITE(190586)), NM(2717), SITE(190587))) ? ({ const Value t286303 = ({ const Value t286301 = listed({TX(1459), TX(6561)}); ({ const Value t286302[] = {Value(function(w22289, "", 1, {}, 2))}; invoke(t286301, NM(16), SITE(190584), t286302, uint32_t(1)); }); }); ({ const Value t286304[] = {TX(2)}; invoke(t286303, NM(17), SITE(190585), t286304, uint32_t(1)); }); }) : TX(2)), ({ const Value t286305[] = {TX(18997), TX(18998), listed({TX(18761), TX(18999), TX(18932)}), get(get(G.S36_6058, NM(589), SITE(190588)), NM(2437), SITE(190589)), ({ Value t286306 = listed({TX(19000), TX(19001), TX(19002)}); element(t286306, get(get(G.S36_6058, NM(589), SITE(190590)), NM(2437), SITE(190591))); })}; call(G.ask_6283, undefined, t286305, uint32_t(5)); }), ({ const Value t286307[] = {TX(19003), TX(19004), listed({TX(18761), TX(18762)}), get(get(G.S36_6058, NM(589), SITE(190592)), NM(4182), SITE(190593)), TX(19005)}; call(G.ask_6283, undefined, t286307, uint32_t(5)); })})}; call(G.group7_6286, undefined, t286298, uint32_t(2)); })); })}; call(G.cols2_6287, undefined, t286279, uint32_t(2)); })});
}
// function 181896
Value w22362(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_114800 = c.fn->held_()[0];  Value e_114802 = c[0]; 
Value q2_114803 = ({ const Value t286720 = second4_114800; ({ const Value t286721[] = {get(e_114802, NM(2427), SITE(190914))}; invoke(t286720, NM(203), SITE(190915), t286721, uint32_t(1)); }); });
(void)({ const Value t286722 = second4_114800; ({ const Value t286723[] = {get(e_114802, NM(2427), SITE(190916))}; invoke(t286722, NM(533), SITE(190917), t286723, uint32_t(1)); }); });
if ((!truthy(({ Value t286725; t286725 = ({ const Value t286726 = q2_114803; if (t286726.none()) goto L286724; element(t286726, 0.0); }); L286724: t286725; })) || (({ double t286729 = ({ Value t286727 = get(e_114802, NM(2422), SITE(190918)); (num(t286727) - num(element(q2_114803, 1.0))); }); Jhypot(t286729, ({ Value t286728 = get(e_114802, NM(2423), SITE(190919)); (num(t286728) - num(element(q2_114803, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_6345 = false);
(void)({ const Value t286730[] = {Value(function(w22363, "", 0, {q2_114803}, 2)), Value(30.0)}; call(global(NM(583), SITE(190920)), undefined, t286730, uint32_t(2)); });
return undefined;
}
// function 183496
Value w22535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287510 = get(G.S36_6058, NM(2408), SITE(191626)); !truthy(t287510) ? t287510 : ({ const Value t287509 = G.host3_6039; invoke(t287509, NM(1501), SITE(191627), nullptr, uint32_t(0)); }); });
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w168, "germanykit.js:34 tree"},
{(const void*)f223, "germanyview.js:120 x"},
{(const void*)f259, "alpsview.js:27 X"},
{(const void*)w310, "germanyland.js:130 function"},
{(const void*)f326, "road.js:63 down5"},
{(const void*)f425, "road.js:49 could"},
{(const void*)f543, "bodylight.js:68 pic4"},
{(const void*)f578, "carart.js:1220 f3"},
{(const void*)w590, "carart.js:1236 lineTo"},
{(const void*)w622, "carart.js:1301 function"},
{(const void*)f667, "carart.js:1432 ring7"},
{(const void*)w684, "carart.js:1474 function"},
{(const void*)f726, "roadcars.js:142 pool4"},
{(const void*)f752, "massif.js:21 massif"},
{(const void*)f769, "figure.js:156 caps"},
{(const void*)w845, "figure.js:211 club"},
{(const void*)f897, "fauna.js:150 leg3"}, {(const void*)w897, "fauna.js:150 leg3"},
{(const void*)w1021, "stationroom.js:83 function"},
{(const void*)f1059, "roadstop.js:19 run9"},
{(const void*)g1174, "stationlocal.js:60 function"}, {(const void*)w1174, "stationlocal.js:60 function"},
{(const void*)w1212, "stationlocal.js:81 function"},
{(const void*)w1224, "stationlocal.js:92 function"},
{(const void*)w1291, "stationlocal.js:128 function"},
{(const void*)w1367, "stationwild.js:17 function"},
{(const void*)w1373, "stationwild.js:19 function"},
{(const void*)g1523, "stationrest.js:52 function"}, {(const void*)w1523, "stationrest.js:52 function"},
{(const void*)g1534, "stationrest.js:57 function"}, {(const void*)w1534, "stationrest.js:57 function"},
{(const void*)g1595, "stationmoonrest.js:27 function"}, {(const void*)w1595, "stationmoonrest.js:27 function"},
{(const void*)g1706, "stationmoon.js:32 function"}, {(const void*)w1706, "stationmoon.js:32 function"},
{(const void*)w1752, "stationlife.js:238 function"},
{(const void*)w1829, "clouds.js:220 function"},
{(const void*)w1898, "roadcut.js:21 function"},
{(const void*)f1973, "roadpaint.js:59 at15"}, {(const void*)w1973, "roadpaint.js:59 at15"},
{(const void*)w2009, "roadpaint.js:79 function"},
{(const void*)f2107, "roadview.js:364 end"},
{(const void*)w2197, "roadview.js:506 function"},
{(const void*)f2225, "roadview.js:545 w2"},
{(const void*)f2326, "roadview.js:755 touch2"},
{(const void*)w2339, "roadview.js:765 function"},
{(const void*)f2349, "roadview.js:807 skip"},
{(const void*)w2468, "roadview.js:771 function"},
{(const void*)f2536, "alpsland.js:81 full"},
{(const void*)f2568, "nevadaview.js:113 at15"},
{(const void*)f2617, "nevadaland.js:52 at15"},
{(const void*)f2700, "nevadacanyon.js:49 bottom"},
{(const void*)f2733, "nevadacity.js:160 on13"},
{(const void*)f2825, "stalls.js:41 basket2"},
{(const void*)w2890, "asiaview.js:145 function"},
{(const void*)f3080, "floridaview.js:323 r"},
{(const void*)f3160, "moonlock.js:52 soon2"},
{(const void*)f3425, "moonlockview.js:71 G17"},
{(const void*)w3492, "dreamview.js:58 much"},
{(const void*)w3499, "dreamview.js:92 function"},
{(const void*)f3527, "japankit.js:127 rim4"},
{(const void*)f3546, "japankit.js:164 dice5"},
{(const void*)f3572, "japantokyo.js:47 seen2"},
{(const void*)f3602, "japantokyo.js:118 pencil_"}, {(const void*)w3602, "japantokyo.js:118 pencil_"},
{(const void*)f3610, "japantokyo.js:135 r"},
{(const void*)f3719, "japansights.js:28 scramble"}, {(const void*)w3719, "japansights.js:28 scramble"},
{(const void*)f3736, "japansights.js:58 zojo"}, {(const void*)w3736, "japansights.js:58 zojo"},
{(const void*)w3782, "japanroad.js:25 function"},
{(const void*)f3789, "japancars.js:23 f3"},
{(const void*)f3846, "gorge.js:14 tone3"},
{(const void*)w3867, "gorge.js:62 function"},
{(const void*)f3870, "gorge.js:72 r"},
{(const void*)f4044, "gallery.js:15 frost"},
{(const void*)w4060, "portal.js:33 at15"},
{(const void*)f4088, "borewall.js:27 mid0"},
{(const void*)f4222, "stakes.js:5 band4"},
{(const void*)f4224, "stakes.js:10 stake"},
{(const void*)f4383, "form3.js:174 b0"},
{(const void*)w4428, "houses.js:28 body"},
{(const void*)f4434, "houses.js:32 rise"},
{(const void*)w4496, "storypeople.js:37 function"},
{(const void*)w4516, "meet.js:11 at"},
{(const void*)f4681, "skin.js:18 full"},
{(const void*)w4719, "solid.js:12 draw"},
{(const void*)w4814, "solid.js:77 function"},
{(const void*)f4820, "solid.js:78 first3"},
{(const void*)w4847, "solid.js:98 function"},
{(const void*)f4998, "moonview.js:37 moonPools"},
{(const void*)w5004, "moonview.js:39 function"},
{(const void*)f5038, "room.js:79 outline4"},
{(const void*)w5122, "ground.js:29 function"},
{(const void*)w5131, "rival.js:13 function"},
{(const void*)w5149, "radio.js:24 function"},
{(const void*)f5350, "career.js:266 R5"},
{(const void*)f5467, "career.js:738 usual2"},
{(const void*)w5507, "career.js:854 function"},
{(const void*)w5519, "career.js:886 work"},
{(const void*)w5729, "shopollie.js:62 function"},
{(const void*)w5749, "shopollie.js:72 function"},
{(const void*)f5754, "shopollie.js:88 garden2"},
{(const void*)w5788, "shopollie.js:154 at"},
{(const void*)f6029, "shopshed.js:250 x"},
{(const void*)w6042, "shopshed.js:263 function"},
{(const void*)w6056, "shopshed.js:269 at"},
{(const void*)w6089, "shopshed.js:296 fx"},
{(const void*)w6102, "shoppaint.js:32 function"},
{(const void*)w6210, "shopacts.js:162 function"},
{(const void*)f6232, "shopvoice.js:30 seeded2"},
{(const void*)w6289, "shopbig.js:15 view"},
{(const void*)f6437, "main.js:566 hints"},
{(const void*)f6443, "main.js:581 clock5"},
{(const void*)w6609, "draw.js:248 function"},
{(const void*)f6629, "draw.js:283 wide4"},
{(const void*)w6707, "dials2.js:56 function"},
{(const void*)w6710, "dials2.js:60 back"},
{(const void*)w6732, "dials2.js:127 back"},
{(const void*)w6811, "dials2.js:333 back"},
{(const void*)w6891, "dials.js:57 seg"},
{(const void*)w6897, "dials.js:72 dots"},
{(const void*)w6959, "dials.js:151 oilT"},
{(const void*)w6963, "dials.js:151 volt"},
{(const void*)w6995, "dials.js:237 live"},
{(const void*)w7053, "dials.js:379 function"},
{(const void*)w7059, "dials.js:382 pos"},
{(const void*)w7068, "dials.js:396 live"},
{(const void*)w7137, "dials.js:464 function"},
{(const void*)w7167, "dials.js:578 worn"},
{(const void*)w7241, "clocks.js:206 function"},
{(const void*)w7313, "clocks.js:334 digits"},
{(const void*)w7382, "ready.js:26 rgb2"},
{(const void*)f7443, "motion.js:125 thing2"},
{(const void*)w7457, "keysigns.js:18 BOTTLE"},
{(const void*)w7587, "water.js:42 wide"},
{(const void*)w7690, "germanchurches.js:40 function"},
{(const void*)f7721, "germanydom.js:44 q2"}, {(const void*)w7721, "germanydom.js:44 q2"},
{(const void*)w7818, "germanystation.js:20 function"},
{(const void*)w8168, "germanyregions.js:18 species"},
{(const void*)w8222, "germanylittles.js:74 tram"},
{(const void*)w8265, "europe.js:34 species"},
{(const void*)w8273, "europe.js:99 function"},
{(const void*)w8278, "road.js:7 function"},
{(const void*)w8296, "roadlean.js:9 share"},
{(const void*)w8320, "loads.js:25 bars"},
{(const void*)w8450, "carart.js:1335 function"},
{(const void*)w8493, "roadcars.js:68 lorry"},
{(const void*)w8591, "roadfast.js:77 function"},
{(const void*)w8629, "roadclose.js:80 do"},
{(const void*)w8637, "roadknown.js:7 fresh"},
{(const void*)w8688, "roadroom.js:66 claim"},
{(const void*)w8711, "roadhand.js:41 band"},
{(const void*)w8748, "roadround.js:14 sees"},
{(const void*)w8866, "figure.js:38 squat"},
{(const void*)w8876, "figure.js:49 lotus"},
{(const void*)w8917, "figure.js:90 rake"},
{(const void*)w8980, "fauna.js:110 STRIDE"},
{(const void*)w8981, "fauna.js:111 foot_"},
{(const void*)w8998, "wildkin.js:25 function"},
{(const void*)f9045, "roadside.js:48 grow3"},
{(const void*)w9086, "roadyard.js:41 inLane"},
{(const void*)w9089, "roadyard.js:51 opens"},
{(const void*)w9098, "roadyard.js:72 clamp01"},
{(const void*)w9228, "roadstop.js:135 bring"},
{(const void*)w9267, "stationlocal.js:10 function"},
{(const void*)w9321, "stationplays.js:12 P9"},
{(const void*)w9531, "stationlife.js:169 function"},
{(const void*)w9538, "stationlife.js:177 function"},
{(const void*)w9610, "stationlife.js:255 gasflask"},
{(const void*)w9626, "stationlife.js:263 cooler"},
{(const void*)w9695, "africabeasts.js:121 tint2"},
{(const void*)w9804, "roadage.js:49 constructor"},
{(const void*)w9813, "roadage.js:53 function"},
{(const void*)w9860, "roadage.js:106 function"},
{(const void*)w10288, "shopthings.js:117 plate3"},
{(const void*)w10394, "roaddust.js:28 put7"},
{(const void*)w10395, "roaddust.js:32 step"},
{(const void*)w10483, "roadview.js:73 solid"},
{(const void*)w10685, "alpsland.js:23 function"},
{(const void*)w10733, "alpsregions.js:14 species"},
{(const void*)w10786, "alpslittles.js:60 crystals"},
{(const void*)w10835, "tow.js:17 function"},
{(const void*)w10896, "nevadaview.js:170 oldstation"},
{(const void*)w10915, "nevadaview.js:225 function"},
{(const void*)f10993, "nevadaview.js:345 r"},
{(const void*)w11007, "nevadaland.js:8 function"},
{(const void*)w11066, "nevadaland.js:151 signName"},
{(const void*)w11092, "nevadaregions.js:45 species"},
{(const void*)w11174, "nevadasights.js:57 tradepost"},
{(const void*)w11188, "nevadasights.js:73 stripmall"},
{(const void*)w11219, "nevadasights.js:110 oldlodge"},
{(const void*)f11240, "nevadasights.js:133 y"},
{(const void*)w11384, "nevadalittles.js:138 function"},
{(const void*)w11468, "nevadacity.js:84 function"},
{(const void*)w11493, "nevada.js:4 dryDay"},
{(const void*)w11537, "africaplants.js:26 karoobush"},
{(const void*)w11593, "africalittles.js:22 table6"},
{(const void*)w11658, "africalittles.js:68 function"},
{(const void*)w11899, "asiaview.js:14 curve"},
{(const void*)w11971, "asiaview.js:204 mirrorOf"},
{(const void*)w11977, "asiaview.js:217 pagoda"},
{(const void*)f12043, "asiaview.js:343 H6"},
{(const void*)w12147, "asiaplaces.js:199 function"},
{(const void*)w12273, "africaplaces.js:182 wonderhouse"},
{(const void*)w12282, "africaplaces.js:188 function"},
{(const void*)w12334, "africa.js:22 hills2"},
{(const void*)w12354, "africa.js:72 dry"},
{(const void*)w12389, "asiabazaar.js:9 function"},
{(const void*)w12424, "asiabazaar.js:40 room3"},
{(const void*)w12427, "asiabazaar.js:52 back"},
{(const void*)w12462, "asia.js:5 eve2"},
{(const void*)w12631, "floridaview.js:233 surfers"},
{(const void*)w12685, "floridaview.js:293 roosters"},
{(const void*)w12884, "floridaplaces.js:296 dockers"},
{(const void*)w12905, "floridacity.js:26 fair2"},
{(const void*)w12928, "florida.js:13 keys2"},
{(const void*)w12978, "florida.js:121 function"},
{(const void*)w12989, "moonlock.js:13 lock"},
{(const void*)w13086, "moontown.js:13 function"},
{(const void*)w13161, "moontown.js:108 yoga"},
{(const void*)w13164, "moontown.js:112 angler"},
{(const void*)w13273, "moonlockview.js:23 port"},
{(const void*)w13322, "moonsights.js:24 crash"},
{(const void*)w13383, "dreamview.js:25 leap2"},
{(const void*)w13384, "dreamview.js:54 pieces"},
{(const void*)w13421, "dreamview.js:141 stroll"},
{(const void*)w13669, "japanplaces.js:51 laketorii"},
{(const void*)w13744, "japanlittles.js:40 towers"},
{(const void*)w13750, "japanlittles.js:53 mirror"},
{(const void*)w13755, "japanlittles.js:59 cats"},
{(const void*)w13858, "japancars.js:35 room"},
{(const void*)w13881, "japan.js:4 night8"},
{(const void*)w13902, "japan.js:26 shore4"},
{(const void*)w13949, "stamps.js:11 constructor"},
{(const void*)w14017, "gorge.js:63 held3"},
{(const void*)f14096, "roofs.js:106 p"},
{(const void*)w14131, "rails.js:23 at"},
{(const void*)w14180, "sites.js:15 function"},
{(const void*)w14209, "sites.js:52 tent"},
{(const void*)w14232, "sites.js:78 P16"},
{(const void*)w14260, "sites.js:125 conc"},
{(const void*)w14274, "sites.js:140 straw"},
{(const void*)w14291, "sites.js:148 function"},
{(const void*)w14378, "backs.js:4 own6"},
{(const void*)w14395, "close.js:16 flower"},
{(const void*)w14539, "moon.js:127 function"},
{(const void*)w14655, "moon.js:190 function"},
{(const void*)w14723, "form3.js:96 put"},
{(const void*)w14761, "meet.js:1 feet"},
{(const void*)w14772, "lineup.js:7 beams2"},
{(const void*)f14779, "lineup.js:35 k"},
{(const void*)w15051, "scene.js:271 function"},
{(const void*)w15073, "scene.js:285 function"},
{(const void*)w15094, "scene.js:313 wooded"},
{(const void*)w15143, "scene.js:372 function"},
{(const void*)w15184, "scene.js:442 bare"},
{(const void*)w15188, "scene.js:448 function"},
{(const void*)f15223, "sky.js:70 up6"},
{(const void*)w15243, "pen.js:30 function"},
{(const void*)w15324, "traffic.js:105 nose"},
{(const void*)w15406, "traffic.js:268 function"},
{(const void*)w15468, "traffic.js:370 nose"},
{(const void*)w15482, "traffic.js:410 nose"},
{(const void*)w15599, "traffic.js:613 lid"},
{(const void*)w15692, "eight.js:270 bonnet"},
{(const void*)w15794, "young.js:277 rear"},
{(const void*)f15826, "young.js:590 w"},
{(const void*)w15939, "icons.js:29 lid3"},
{(const void*)w15954, "icons.js:227 bonnet"},
{(const void*)w15981, "icons.js:510 draw"},
{(const void*)w16013, "cars3.js:42 rear"},
{(const void*)w16034, "cars3.js:214 draw"},
{(const void*)w16036, "cars3.js:223 rear"},
{(const void*)w16125, "groupc.js:118 bonnet"},
{(const void*)w16224, "out.js:10 constructor"},
{(const void*)w16235, "out.js:20 loft"},
{(const void*)w16238, "out.js:22 function"},
{(const void*)w16375, "moonview.js:17 wagon"},
{(const void*)f16378, "moonview.js:18 pt"},
{(const void*)w16396, "moonview.js:61 function"},
{(const void*)w16414, "moonview.js:99 function"},
{(const void*)w16428, "yard.js:18 bays"},
{(const void*)w16508, "fall.js:39 draw"},
{(const void*)w16577, "view.js:66 function"},
{(const void*)f16600, "view.js:91 w"},
{(const void*)w16604, "view.js:95 function"},
{(const void*)w16621, "view.js:141 roofed_"},
{(const void*)w16634, "view.js:165 function"},
{(const void*)w16664, "room.js:32 strip"},
{(const void*)w16974, "scene.js:402 kicked"},
{(const void*)w17014, "scene.js:600 seam"},
{(const void*)f17031, "scene.js:619 X"},
{(const void*)w17065, "crash.js:29 lean"},
{(const void*)w17124, "ride.js:49 function"},
{(const void*)f17178, "strip.js:91 side7"},
{(const void*)w17204, "order.js:7 function"},
{(const void*)w17231, "profile.js:20 paste"},
{(const void*)w17297, "rival.js:5 along2"},
{(const void*)w17322, "crowd.js:100 greet"},
{(const void*)w17340, "crowd.js:174 watch"},
{(const void*)w17370, "crowd.js:244 function"},
{(const void*)w17567, "surroundlife.js:170 function"},
{(const void*)w17791, "surround.js:186 year"},
{(const void*)w17900, "station.js:107 C7"},
{(const void*)f17923, "station.js:145 dim15"},
{(const void*)w18149, "stage.js:107 function"},
{(const void*)w18216, "venue.js:57 tell"},
{(const void*)w18309, "venue.js:182 text"},
{(const void*)w18353, "tour.js:5 function"},
{(const void*)w18403, "tour.js:91 event"},
{(const void*)w18427, "tour.js:176 frame"},
{(const void*)w18459, "tour.js:222 function"},
{(const void*)w18594, "pad.js:48 function"},
{(const void*)w18605, "rumble.js:8 app"},
{(const void*)w18671, "story.js:108 act"},
{(const void*)w18779, "story.js:296 none"},
{(const void*)w18837, "story.js:391 tease"},
{(const void*)w18886, "story.js:487 function"},
{(const void*)w18938, "career.js:81 by2"},
{(const void*)w18955, "career.js:170 his"},
{(const void*)w19075, "career.js:416 function"},
{(const void*)w19089, "career.js:482 sitPay"},
{(const void*)w19093, "career.js:485 function"},
{(const void*)w19270, "career.js:638 price"},
{(const void*)w19335, "career.js:913 shortly"},
{(const void*)w19652, "shopmarta.js:33 function"},
{(const void*)w19706, "shopollie.js:1 STORIES"},
{(const void*)w19774, "shopollie.js:84 lift4"},
{(const void*)w19878, "shopollie.js:184 function"},
{(const void*)w19948, "shopdrive.js:27 function"},
{(const void*)w20120, "shopshed.js:5 function"},
{(const void*)w20195, "shopshed.js:107 offer"},
{(const void*)w20240, "shopshed.js:213 function"},
{(const void*)w20312, "shoplife.js:25 at"},
{(const void*)w20458, "shopsound.js:30 function"},
{(const void*)w20534, "shop.js:59 function"},
{(const void*)w20628, "shopview.js:40 play"},
{(const void*)w20710, "shopbig.js:57 function"},
{(const void*)w20730, "shopfilm.js:26 engine"},
{(const void*)w20735, "shopfilm.js:31 frame"},
{(const void*)w21027, "tin.js:104 stacks"},
{(const void*)w21031, "tin.js:107 tin"},
{(const void*)w21113, "weekcard.js:58 sheeted"},
{(const void*)w21159, "weekcard.js:105 live"},
{(const void*)w21160, "weekcard.js:107 function"},
{(const void*)f21165, "weekcard.js:111 him2"},
{(const void*)w21233, "weekcard.js:151 function"},
{(const void*)w21301, "weekcard.js:200 function"},
{(const void*)w21323, "storyart.js:18 LOOK7"},
{(const void*)w21477, "storyart.js:124 railbroke"},
{(const void*)w21524, "storyart.js:143 over"},
{(const void*)w21567, "storyart.js:177 hushed"},
{(const void*)w21611, "storyart.js:192 live"},
{(const void*)w21786, "careerview.js:13 perGal"},
{(const void*)w21870, "careerview.js:162 function"},
{(const void*)w21883, "careerview.js:176 function"},
{(const void*)w21954, "careerview.js:252 diary"},
{(const void*)f22076, "main.js:225 by3"},
{(const void*)w22197, "main.js:330 function"},
{(const void*)f22283, "main.js:407 vols"},
{(const void*)w22285, "main.js:409 display"},
{(const void*)w22362, "main.js:461 function"},
{(const void*)w22535, "main.js:726 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
