#include "game.hpp"
// stretches 9585
Value f44(Value land2_8960, Value R6_8961, Value road7_8962, Value seed2_8963, Value id_8964, Value L5_8965, Value items_8966) { Globals& G = *now_; 
Value first4_8967 = ({ const Value t583[] = {land2_8960, R6_8961, road7_8962}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_8968 = listed({made(SHAPE(4), {Value(0.0), first4_8967})}); Value q2_8969 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land2_8960, R6_8961, road7_8962}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_8970 = element(G.CELL_303, road7_8962);
if (((!truthy(lengthOf(q2_8969, SITE(278))) || !truthy(cell3_8970)) || less(L5_8965, Value(5000.0), 0))) {
return out10_8968;
}

{ Box* k_8979 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_8979 = box(k_8979->v); (k_8979->v = Value((num(k_8979->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_8979->v, Value(0.5))) * num(cell3_8970)); (t590 < (num(L5_8965) - 1500.0)); })) break;
{

Value u_8981 = f49(Value(0.0), seed2_8963, id_8964, k_8979); Value what_8982 = null;
for (Walk t591(q2_8969); t591.next();) { const Value t592 = listOf(t591.now()); Value name_8986 = element(t592, 0.0); Value p_8987 = element(t592, 1.0);
if (less((u_8981 = Value(({ Value t593 = u_8981; (num(t593) - (num(p_8987) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_8982 = name_8986);
break;
}
}
}
if (!truthy(what_8982)) {
continue;
}
double from4_8983 = Jmax(1400.0, ({ double t594 = ((num(k_8979->v) * num(cell3_8970)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_8963, id_8964, k_8979)))); })); double to2_8984 = ({ double t596 = (num(L5_8965) - 1400.0); Jmin(t596, ({ double t595 = (num(k_8979->v) * num(cell3_8970)); (t595 + (num(cell3_8970) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_8963, id_8964, k_8979)))))); })); });
if (((to2_8984 - from4_8983) < 1500.0)) {
continue;
}
if (equal(what_8982, TX(37))) {
{
Value x_8988 = Value(from4_8983); bool side8_8989 = less(f49(Value(3.0), seed2_8963, id_8964, k_8979), Value(0.5), 0);
Value l_8990 = Value(array());
while (less(x_8988, Value((to2_8984 - 900.0)), 0)) {
{
double e_8991 = Jmin(to2_8984, num(({ Value t597 = add(x_8988, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_8990, SITE(279))), seed2_8963, id_8964, k_8979))))); })));
(void)({ const Value t598 = l_8990; ({ const Value t599[] = {listed({x_8988, Value((((to2_8984 - e_8991) < 900.0) ? to2_8984 : e_8991)), (side8_8989 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_8989 = !side8_8989);
(void)(x_8988 = element(({ const Value t600 = l_8990; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_8990); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_8992 = element(t603, 0.0); Value b_8993 = element(t603, 1.0); Value n3_8994 = element(t603, 2.0);
if (!f46(a2_8992, b_8993, true, items_8966)) {
{
(void)({ const double t604 = 0.0; set(l_8990, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_8994; undefined; });
}
}
for (Walk t605(l_8990); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_8995 = element(t606, 0.0); Value n3_8996 = element(t606, 2.0);
(void)({ const Value t607 = out10_8968; ({ const Value t608[] = {made(SHAPE(4), {a2_8995, n3_8996})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_8990, SITE(284)))) {
(void)({ const Value t609 = out10_8968; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_8990; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_8967})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_8983), Value(to2_8984), (!equal(what_8982, TX(39)) && !equal(what_8982, TX(40))), items_8966)) {
(void)({ const Value t613 = out10_8968; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_8983), what_8982}), made(SHAPE(4), {Value(to2_8984), first4_8967})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_8968;
}
// front 12104
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9350 = c.fn->held_()[0]; const Value low9_9354 = c.fn->held_()[1]; const Value s2_9351 = c.fn->held_()[2];  Value P15_9358 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9350, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9350, NM(174), SITE(617)); })); t1299.next();) { Value t_9359 = t1299.now();
(void)({ const Value t1301 = P15_9358; ({ Arr* t1302 = array(1); spread(t1302, t_9359); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9350, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9350, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9358, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9350, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9350, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9350, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9350, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9350, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9354) - 8.0)); }), ({ const Value t1309 = get(q2_9350, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9350; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9358, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9358; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9351}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9350, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9358, ({ const Value t1319[] = {s2_9351}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9350, P15_9358}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9358, s2_9351, ({ const Value t1320 = get(q2_9350, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9350; ({ const Value t1322[] = {P15_9358}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9350, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9358); spread(t1323, ({ const Value t1324 = get(q2_9350, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9350, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9350, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9358; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9351}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9350; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9358, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// longnose 14318
Value f135(Value P15_9481, Value col_9482, Value o_9483) { Globals& G = *now_; if (missing(o_9483)) o_9483 = Value(object()); 
Value top3_9484 = ({ const Value t1699 = get(o_9483, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9481; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9481; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9481; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9492 = t1709.now();
(void)({ const Value t1710 = P15_9481; ({ const Value t1711[] = {glue({TX(145), y_9492, TX(146), y_9492}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9485 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9484) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9484, Value(8.0)}), listed({Value((-70.0)), top3_9484, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9484) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9481; ({ const Value t1714[] = {c2_9485, col_9482}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9481; ({ const Value t1716[] = {c2_9485, Value(120.0), top3_9484, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9481; ({ const Value t1718[] = {c2_9485, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9484) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9481, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9481; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9484) - 21.0))}), Value(4.0), col_9482, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9481; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9486 = ({ const Value t1724[] = {Value((num(top3_9484) - 30.0)), Value(84.0), Value((num(top3_9484) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9481; ({ const Value t1726[] = {v_9486, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9481; ({ const Value t1728[] = {v_9486, Value((num(top3_9484) - 30.0)), Value((num(top3_9484) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9493 = t1729.now();
(void)({ const Value t1730 = P15_9481; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9493) - 4.0)), Value((num(top3_9484) - 1.0)), add(x_9493, Value(4.0)), add(top3_9484, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9487 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9481; ({ const Value t1735[] = {f3_9487, col_9482}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9481; ({ const Value t1737[] = {f3_9487, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9481; ({ const Value t1739[] = {f3_9487, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9488 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9481; ({ const Value t1742[] = {h4_9488, col_9482}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9481; ({ const Value t1744[] = {h4_9488, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9481; ({ const Value t1746[] = {h4_9488, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9481; ({ const Value t1748[] = {h4_9488, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9489 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9481; ({ const Value t1751[] = {g_9489, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9481, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9494 = 4.0;
for (; (x_9494 < 42.0); (void)(x_9494 = (x_9494 + 5.0))) {
(void)({ const Value t1755 = P15_9481; ({ const Value t1756[] = {glue({TX(89), Value(x_9494), TX(150), ({ const Value t1757[] = {Value((x_9494 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9481; ({ const Value t1759[] = {g_9489, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9481; ({ const Value t1761[] = {g_9489, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9481; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9481; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9481; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9481; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9490 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9481; ({ const Value t1776[] = {b_9490, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9481; ({ const Value t1778[] = {b_9490, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9481; ({ const Value t1780[] = {b_9490, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9481; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9481, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9481; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9495 = t1786.now();
(void)({ const Value t1787 = P15_9481; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9495) - 5.0)), Value(46.0), add(x_9495, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9481; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9491 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9481; ({ const Value t1794[] = {m3_9491, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9481; ({ const Value t1796[] = {m3_9491, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9481; ({ const Value t1798[] = {m3_9491, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// run9 16244
Value f152(double i_9569, Value side8_9570, Value shut3_9560, Value p_9559, Value n3_9561) { 
Value a2_9571 = f150((i_9569 - 1.0), shut3_9560, p_9559, n3_9561); Value b_9572 = f150(i_9569, shut3_9560, p_9559, n3_9561); Value c2_9573 = f150((i_9569 + 1.0), shut3_9560, p_9559, n3_9561);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9572, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9571)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9573)); }))) {
return null;
}
double u_9574 = f151(a2_9571, b_9572); double v_9575 = f151(b_9572, c2_9573); double x_9576 = (({ Value t2046 = get(c2_9573, NM(7), SITE(928)); (num(t2046) - num(get(a2_9571, NM(7), SITE(929)))); }) / (u_9574 + v_9575)); double y_9577 = (({ Value t2047 = get(c2_9573, NM(8), SITE(930)); (num(t2047) - num(get(a2_9571, NM(8), SITE(931)))); }) / (u_9574 + v_9575));
return listed({Value(x_9576), Value(y_9577)});
}
// function 19471
Value w178(const Call& c) { (void)c;     Value a2_9835 = c[0]; Value b_9836 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9836, 1.0); (num(t2561) - num(element(b_9836, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9835, 1.0); (num(t2562) - num(element(a2_9835, 0.0))); })); }) ? b_9836 : a2_9835);
}
// function 19936
Value w214(const Call& c) { (void)c;     Value h4_10149 = c[0]; Value v_10150 = c[1]; 
return ((((std::fabs(num(h4_10149)) < 72.0) && less(v_10150, Value((-8.0)), 1)) && less(v_10150, Value(10.0), 0)) ? TX(198) : TX(208));
}
// stream 38896
Value f417(Value time_11515, double rate_11516, double j_11517, Value n3_11518, Value off3_11519) { Globals& G = *now_; if (missing(off3_11519)) off3_11519 = Value(0.0); 
double p_11520 = (num(time_11515) * rate_11516); double A3_11521 = Jmin((0.42 / num(n3_11518)), 0.15); double q2_11522 = ((j_11517 * 1.71) + (num(off3_11519) * 5.3));
return ({ const Value t6273[] = {add(add(Value((p_11520 + (j_11517 / num(n3_11518)))), off3_11519), Value((A3_11521 * ((0.6 * std::sin(((p_11520 * 3.9) + (q2_11522 * 2.3)))) + (0.4 * std::sin((((p_11520 * 2.3) + (q2_11522 * 4.1)) + 1.0)))))))}; call(G.frac_1101, undefined, t6273, uint32_t(1)); });
}
// fuel 48832
Value w704(const Call& c) { (void)c;   const Value taken_13536 = c.fn->held_()[0]; const Value put7_13538 = c.fn->held_()[1]; const Value r4_13494 = c.fn->held_()[2]; const Value c2_13492 = c.fn->held_()[3]; Box* NAMES14_13428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13535 = c.fn->held_()[5];  Value x2_13707 = c[0]; Value over25_13708 = c[1]; 
(void)({ const Value t10594 = taken_13536; ({ const Value t10595[] = {listed({Value((num(x2_13707) - 1100.0)), add(x2_13707, Value(350.0))})}; invoke(t10594, NM(2), SITE(6568), t10595, uint32_t(1)); }); });
(void)f689(TX(54), x2_13707, made(SHAPE(118), {f745(r4_13494, get(c2_13492, NM(199), SITE(6569)), NAMES14_13428), TX(638), get(c2_13492, NM(199), SITE(6570)), over25_13708, Value(std::floor((num(call(r4_13494, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10596 = r4_13494; ({ const Value t10597[] = {Value((-0.05)), Value(0.05)}; invoke(t10596, NM(664), SITE(6571), t10597, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13492, items_13535);
return undefined;
}
// at19 49120
Value f739(Value s2_13825, Value t_13826, Box* find2_13464, Box* sky3_13479, Box* windAt_13482, Box* land2_13425, Box* self2_13490, Box* here3_13463, Box* seed2_13423, Box* of4_13478, Box* day0_13431, Box* journeys9_13433, Box* JOURNEYS_13427, Box* N8_13441, Box* chapters_13435, Box* build9_13459, Box* blend4_13468, Box* REG_13426, Box* EDGE8_13467) { Globals& G = *now_; if (missing(t_13826)) t_13826 = Value(12.0); 
Value c2_13827 = f783(s2_13825, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double x_13828 = (num(s2_13825) - num(get(c2_13827, NM(486), SITE(6648)))); const Value t10688 = listOf(({ const Value t10686 = c2_13827; ({ const Value t10687[] = {Value(x_13828)}; invoke(t10686, NM(227), SITE(6649), t10687, uint32_t(1)); }); })); Value h4_13829 = element(t10688, 0.0); Value g_13830 = element(t10688, 1.0); Value bend22_13831 = element(t10688, 2.0); const Value t10691 = listOf(({ const Value t10689 = c2_13827; ({ const Value t10690[] = {Value(x_13828)}; invoke(t10689, NM(708), SITE(6650), t10690, uint32_t(1)); }); })); Value k_13832 = element(t10691, 0.0); Value psi_13833 = element(t10691, 1.0); Value w_13834 = f799(s2_13825, t_13826, seed2_13423, of4_13478, day0_13431, blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, N8_13441, chapters_13435, build9_13459); double T6_13835 = f803(s2_13825, h4_13829, t_13826, w_13834, day0_13431, of4_13478, land2_13425, blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double p_13836 = f807(h4_13829); const Value t10692 = listOf(f808(s2_13825, t_13826, of4_13478, seed2_13423, blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, N8_13441, chapters_13435, build9_13459)); Value w10_13837 = element(t10692, 0.0); Value dir_13838 = element(t10692, 1.0); Value tun_13839 = f810(c2_13827, TX(61), s2_13825); Value top3_13840 = f784(get(c2_13827, NM(728), SITE(6651)), x_13828); bool snow2_13841 = (less(get(w_13834, NM(489), SITE(6652)), Value(0.0), 1) && (T6_13835 < 1.2));
Value o_13842 = made(SHAPE(121), {s2_13825, h4_13829, g_13830, bend22_13831, k_13832, psi_13833, get(c2_13827, NM(199), SITE(6653)), get(get(c2_13827, NM(329), SITE(6654)), NM(91), SITE(6655)), get(c2_13827, NM(696), SITE(6656)), get(f784(get(c2_13827, NM(737), SITE(6657)), x_13828), NM(296), SITE(6658)), (truthy(tun_13839) ? TX(43) : get(top3_13840, NM(91), SITE(6659))), ((!truthy(tun_13839) && equal(get(top3_13840, NM(93), SITE(6662)), TX(46))) ? Value((Jround((num(({ Value t10693 = get(c2_13827, NM(486), SITE(6660)); add(t10693, get(top3_13840, NM(7), SITE(6661))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13839) ? TX(43) : ({ const Value t10694 = get(top3_13840, NM(93), SITE(6663)); truthy(t10694) ? t10694 : (equal(get(top3_13840, NM(91), SITE(6664)), TX(641)) ? TX(42) : TX(43)); })), get(top3_13840, NM(92), SITE(6665)), tun_13839, f810(c2_13827, TX(62), s2_13825), f810(c2_13827, TX(495), s2_13825), f810(c2_13827, TX(492), s2_13825), Value(T6_13835), Value(p_13836), Value((p_13836 / (287.05 * (T6_13835 + 273.15)))), (truthy(tun_13839) ? Value(0.0) : get(w_13834, NM(754), SITE(6666))), (truthy(tun_13839) ? Value(0.0) : get(w_13834, NM(489), SITE(6667))), Value(snow2_13841), get(w_13834, NM(533), SITE(6668)), get(w_13834, NM(641), SITE(6669)), Value((truthy(tun_13839) ? 0.0 : ({ double t10696 = ((-num(w10_13837)) * 0.72); (t10696 * std::cos(({ double t10695 = (num(dir_13838) - num(psi_13833)); (t10695 + G.PI2_1465); }))); }))), w10_13837, (snow2_13841 ? ({ const Value t10697[] = {Value(9000.0), Value(2600.0), get(w_13834, NM(489), SITE(6670))}; call(G.mix3_265, undefined, t10697, uint32_t(3)); }) : ({ const Value t10698[] = {Value((42000.0 * std::exp(({ double t10700 = ((-2.6) * num(get(w_13834, NM(641), SITE(6671)))); (t10700 * num(({ const Value t10699 = get(land2_13425->v, NM(755), SITE(6672)); !t10699.none() ? t10699 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13834, NM(641), SITE(6673)))))), get(w_13834, NM(489), SITE(6674))}; call(G.mix3_265, undefined, t10698, uint32_t(3)); }))});
if (truthy(get(self2_13490->v, NM(756), SITE(6675)))) {
{
(void)({ const Value t10701 = get(w_13834, NM(489), SITE(6676)); set(o_13842, NM(757), t10701, SITE(6677)); t10701; });
(void)({ const Value t10702 = get(w_13834, NM(754), SITE(6678)); set(o_13842, NM(758), t10702, SITE(6679)); t10702; });
(void)({ const Value t10703 = self2_13490->v; ({ const Value t10704[] = {o_13842, s2_13825, t_13826}; invoke(t10703, NM(756), SITE(6680), t10704, uint32_t(3)); }); });
}
}
(void)({ Value t10706; t10706 = ({ const Value t10707 = land2_13425->v; const Value t10708 = get(t10707, NM(759), SITE(6681)); if (t10708.none()) goto L10705; ({ const Value t10709[] = {o_13842, self2_13490->v, s2_13825, t_13826}; call(t10708, t10707, t10709, uint32_t(4)); }); }); L10705: t10706; });
return o_13842;
}
Value w739(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13482 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13490 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13478 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13431 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13468 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13467 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f739(c[0], c[1], find2_13464, sky3_13479, windAt_13482, land2_13425, self2_13490, here3_13463, seed2_13423, of4_13478, day0_13431, journeys9_13433, JOURNEYS_13427, N8_13441, chapters_13435, build9_13459, blend4_13468, REG_13426, EDGE8_13467)); }
// headingAt 48613
double f781(Value c2_13939, Box* seed2_13423) { Globals& G = *now_; 
return ({ double t10860 = (270.0 * G.RAD4_1466); (t10860 + ({ double t10859 = ((num(({ const Value t10858[] = {seed2_13423->v, Value(41.0), get(c2_13939, NM(632), SITE(6779)), get(c2_13939, NM(495), SITE(6780))}; call(G.hash_268, undefined, t10858, uint32_t(4)); })) - 0.5) * 100.0); (t10859 * G.RAD4_1466); })); });
}
// function 49243
Value w831(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14149 = c.fn->held_()[0];  Value i_14163 = c[0]; 
return Value(less(({ Value t11078 = get(i_14163, NM(103), SITE(6971)); add(t11078, get(G.FUEL_1487, NM(776), SITE(6972))); }), a2_14149, 1));
}
// handfan 57511
Value w1017(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value it_15330 = c.fn->held_()[3];   
(void)({ const Value t14092[] = {listed({listed({x_15328, y_15329}), listed({add(x_15328, Value(0.2)), add(y_15329, Value(0.14))}), listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.24))}), listed({Value((num(x_15328) - 0.06)), add(y_15329, Value(0.2))})}), it_15330}; call(area6_15323, undefined, t14092, uint32_t(2)); });
return undefined;
}
// tail4 58159
Value f1072(Value q2_15415, Value R6_15464, bool step5_15423, double ph_15449, Value T6_15422, Value id_15421, bool fine2_15424, Value itch_15441, Value o_15414, double tilt2_15459, double m3_15418, Value base11_15432, Box* c2_15409, Value pat_15433, Value other2_15434, Value al_15447, Value line10_15428, double lw_15427, bool near15_15425) { Globals& G = *now_; 
Value t_15596 = get(q2_15415, NM(394), SITE(9476)); Value p_15597 = ({ Arr* t14912 = array(1); spread(t14912, get(t_15596, NM(124), SITE(9477))); const Value t14912r = call(R6_15464, undefined, t14912->a, uint32_t(t14912->n)); keep(t14912); t14912r; });
const Value t14913 = listOf(get(t_15596, NM(550), SITE(9478))); Value dx_15598 = element(t14913, 0.0); Value dy_15599 = element(t14913, 1.0);
double sw_15600 = ({ double t14920 = (step5_15423 ? (0.12 * num(({ const Value t14914[] = {Value((ph_15449 * G.TAU17_1863))}; call(G.sin4_1864, undefined, t14914, uint32_t(1)); }))) : 0.0); (t14920 + (truthy(get(t_15596, NM(1015), SITE(9481))) ? (0.3 * num(({ const Value t14915[] = {add(Value((num(T6_15422) * 1.6)), id_15421)}; call(G.sin4_1864, undefined, t14915, uint32_t(1)); }))) : (fine2_15424 ? (({ Value t14919 = ({ const Value t14916[] = {T6_15422, id_15421, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1903, undefined, t14916, uint32_t(8)); }); (num(t14919) * num(({ const Value t14917[] = {Value((num(T6_15422) * (truthy(({ const Value t14918 = get(t_15596, NM(1014), SITE(9479)); truthy(t14918) ? t14918 : get(t_15596, NM(283), SITE(9480)); })) ? 5.0 : 9.0)))}; call(G.sin4_1864, undefined, t14917, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15601 = (truthy(({ const Value t14924 = ({ const Value t14923 = get(q2_15415, NM(1016), SITE(9483)); !truthy(t14923) ? t14923 : Value(!step5_15423); }); !truthy(t14924) ? t14924 : Value(!truthy(itch_15441)); })) ? (num(({ const Value t14921[] = {Value((num(({ const Value t14922 = get(o_15414, NM(983), SITE(9482)); truthy(t14922) ? t14922 : Value(0.0); })) * 1.7))}; call(G.sin4_1864, undefined, t14921, uint32_t(1)); })) * 0.16) : 0.0); double a2_15602 = (sw_15600 + wagd_15601); Value l_15603 = ({ const Value t14925[] = {dx_15598, dy_15599}; call(G.hypot3_1871, undefined, t14925, uint32_t(2)); }); Value b_15604 = ({ Value t14927 = add(add(({ const Value t14926[] = {dy_15599, dx_15598}; call(G.atan2_1870, undefined, t14926, uint32_t(2)); }), Value(a2_15602)), Value((tilt2_15459 * 0.6))); add(t14927, Value((truthy(get(o_15414, NM(991), SITE(9484))) ? (-0.5) : 0.0))); }); Value ex_15605 = ({ Value t14929 = element(p_15597, 0.0); add(t14929, Value((num(({ const Value t14928[] = {b_15604}; call(G.cos3_1865, undefined, t14928, uint32_t(1)); })) * num(l_15603)))); }); Value ey_15606 = ({ const Value t14930[] = {Value(0.03), ({ Value t14932 = element(p_15597, 1.0); add(t14932, Value((num(({ const Value t14931[] = {b_15604}; call(G.sin4_1864, undefined, t14931, uint32_t(1)); })) * num(l_15603)))); })}; call(G.max4_1867, undefined, t14930, uint32_t(2)); }); double mx_15607 = ({ Value t14934 = ({ Value t14933 = element(p_15597, 0.0); add(t14933, Value((num(dx_15598) * 0.5))); }); (num(t14934) - (less(dy_15599, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15608 = ({ Value t14936 = ({ Value t14935 = element(p_15597, 1.0); add(t14935, Value((num(dy_15599) * 0.5))); }); add(t14936, Value((less(dy_15599, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15609 = ({ const Value t14937[] = {get(t_15596, NM(4), SITE(9485)), Value((0.7 / m3_15418))}; call(G.max4_1867, undefined, t14937, uint32_t(2)); });
(void)({ const Value t14938 = base11_15432; set(c2_15409->v, NM(289), t14938, SITE(9486)); t14938; });
(void)({ const Value t14939 = base11_15432; set(c2_15409->v, NM(27), t14939, SITE(9487)); t14939; });
if (truthy(({ const Value t14942 = ({ const Value t14941 = ({ const Value t14940 = get(t_15596, NM(157), SITE(9488)); truthy(t14940) ? t14940 : get(t_15596, NM(283), SITE(9489)); }); truthy(t14941) ? t14941 : get(t_15596, NM(1003), SITE(9490)); }); truthy(t14942) ? t14942 : get(t_15596, NM(145), SITE(9491)); }))) {
{
Value n3_15610 = listed({Value((-(num(ey_15606) - num(element(p_15597, 1.0))))), Value((num(ex_15605) - num(element(p_15597, 0.0))))}); Value d_15611 = ({ const Value t14944 = ({ Arr* t14943 = array(1); spread(t14943, n3_15610); const Value t14943r = call(G.hypot3_1871, undefined, t14943->a, uint32_t(t14943->n)); keep(t14943); t14943r; }); truthy(t14944) ? t14944 : Value(1.0); }); double u_15612 = ((num(element(n3_15610, 0.0)) / num(d_15611)) * num(w_15609)); double v_15613 = ((num(element(n3_15610, 1.0)) / num(d_15611)) * num(w_15609));
(void)({ const Value t14945 = c2_15409->v; invoke(t14945, NM(119), SITE(9492), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = c2_15409->v; ({ const Value t14947[] = {add(element(p_15597, 0.0), Value(0.06)), element(p_15597, 1.0)}; invoke(t14946, NM(326), SITE(9493), t14947, uint32_t(2)); }); });
(void)({ const Value t14948 = c2_15409->v; ({ const Value t14949[] = {Value((mx_15607 + (u_15612 * 1.5))), add(my_15608, Value((v_15613 * 1.5))), ex_15605, ey_15606}; invoke(t14948, NM(327), SITE(9494), t14949, uint32_t(4)); }); });
(void)({ const Value t14950 = c2_15409->v; ({ const Value t14951[] = {Value((mx_15607 - (u_15612 * 1.5))), Value((num(my_15608) - (v_15613 * 1.5))), add(element(p_15597, 0.0), Value(0.05)), Value((num(element(p_15597, 1.0)) - 0.05))}; invoke(t14950, NM(327), SITE(9495), t14951, uint32_t(4)); }); });
(void)({ const Value t14952 = c2_15409->v; invoke(t14952, NM(277), SITE(9496), nullptr, uint32_t(0)); });
(void)({ Value t14955 = c2_15409->v; ({ const Value t14954 = (truthy(get(t_15596, NM(283), SITE(9497))) ? (equal(pat_15433, TX(920)) ? other2_15434 : ({ const Value t14953[] = {base11_15432, TX(900), Value((equal(pat_15433, TX(905)) ? 0.2 : 0.6))}; call(G.blend3_1878, undefined, t14953, uint32_t(3)); })) : base11_15432); set(t14955, NM(27), t14954, SITE(9498)); t14954; }); });
if (fine2_15424) {
{
(void)({ Value t14957 = c2_15409->v; ({ const double t14956 = (num(al_15447) * 0.55); set(t14957, NM(30), Value(t14956), SITE(9499)); t14956; }); });
(void)({ const Value t14958 = line10_15428; set(c2_15409->v, NM(289), t14958, SITE(9500)); t14958; });
(void)({ const double t14959 = (lw_15427 * 2.0); set(c2_15409->v, NM(290), Value(t14959), SITE(9501)); t14959; });
(void)({ const Value t14960 = c2_15409->v; invoke(t14960, NM(291), SITE(9502), nullptr, uint32_t(0)); });
(void)({ const Value t14961 = al_15447; set(c2_15409->v, NM(30), t14961, SITE(9503)); t14961; });
}
}
(void)({ const Value t14962 = c2_15409->v; invoke(t14962, NM(204), SITE(9504), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14963 = get(t_15596, NM(278), SITE(9505)); !truthy(t14963) ? t14963 : Value(fine2_15424); }))) {
{
(void)({ const Value t14964 = c2_15409->v; invoke(t14964, NM(35), SITE(9506), nullptr, uint32_t(0)); });
(void)({ const Value t14965 = c2_15409->v; invoke(t14965, NM(121), SITE(9507), nullptr, uint32_t(0)); });
(void)({ const Value t14966 = c2_15409->v; invoke(t14966, NM(119), SITE(9508), nullptr, uint32_t(0)); });
(void)({ const Value t14967 = c2_15409->v; ({ const Value t14968[] = {ex_15605, ey_15606, Value((num(l_15603) * 0.3)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14967, NM(275), SITE(9509), t14968, uint32_t(5)); }); });
(void)({ Value t14972 = c2_15409->v; ({ const Value t14971 = (truthy(get(o_15414, NM(168), SITE(9513))) ? ({ const Value t14969 = o_15414; ({ const Value t14970[] = {get(t_15596, NM(278), SITE(9510))}; invoke(t14969, NM(168), SITE(9511), t14970, uint32_t(1)); }); }) : get(t_15596, NM(278), SITE(9512))); set(t14972, NM(27), t14971, SITE(9514)); t14971; }); });
(void)({ const Value t14973 = c2_15409->v; invoke(t14973, NM(204), SITE(9515), nullptr, uint32_t(0)); });
(void)({ const Value t14974 = c2_15409->v; invoke(t14974, NM(40), SITE(9516), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14975 = get(t_15596, NM(541), SITE(9517)); !truthy(t14975) ? t14975 : Value(fine2_15424); }))) {
{
(void)({ const Value t14976 = c2_15409->v; invoke(t14976, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14977 = c2_15409->v; invoke(t14977, NM(121), SITE(9519), nullptr, uint32_t(0)); });
(void)({ Value t14980 = c2_15409->v; ({ const Value t14979 = ({ const Value t14978[] = {base11_15432, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t14978, uint32_t(3)); }); set(t14980, NM(289), t14979, SITE(9520)); t14979; }); });
(void)({ Value t14982 = c2_15409->v; ({ const double t14981 = (num(l_15603) * 0.09); set(t14982, NM(290), Value(t14981), SITE(9521)); t14981; }); });
{ double i_15614 = 1.0;
for (; (i_15614 < 6.0); (i_15614 = (i_15614 + 1.0))) {
{
double f3_15615 = (i_15614 / 5.4); Value X_15616 = ({ const Value t14984[] = {element(p_15597, 0.0), ex_15605, Value(f3_15615)}; call(G.mix3_265, undefined, t14984, uint32_t(3)); }); Value Y_15617 = ({ const Value t14985[] = {element(p_15597, 1.0), ey_15606, Value(f3_15615)}; call(G.mix3_265, undefined, t14985, uint32_t(3)); });
(void)({ const Value t14986 = c2_15409->v; invoke(t14986, NM(119), SITE(9522), nullptr, uint32_t(0)); });
(void)({ const Value t14987 = c2_15409->v; ({ const Value t14988[] = {add(X_15616, Value((u_15612 * 2.4))), add(Y_15617, Value((v_15613 * 2.4)))}; invoke(t14987, NM(326), SITE(9523), t14988, uint32_t(2)); }); });
(void)({ const Value t14989 = c2_15409->v; ({ const Value t14990[] = {Value((num(X_15616) - (u_15612 * 2.4))), Value((num(Y_15617) - (v_15613 * 2.4)))}; invoke(t14989, NM(276), SITE(9524), t14990, uint32_t(2)); }); });
(void)({ const Value t14991 = c2_15409->v; invoke(t14991, NM(291), SITE(9525), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t14992 = c2_15409->v; invoke(t14992, NM(40), SITE(9526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15596, NM(48), SITE(9527)))) {
{
(void)({ const Value t14993 = c2_15409->v; invoke(t14993, NM(119), SITE(9528), nullptr, uint32_t(0)); });
(void)({ const Value t14994 = c2_15409->v; ({ const Value t14995[] = {add(element(p_15597, 0.0), Value(0.06)), add(element(p_15597, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t14994, NM(275), SITE(9529), t14995, uint32_t(5)); }); });
(void)({ Value t14997 = c2_15409->v; ({ const double t14996 = (num(w_15609) * 1.6); set(t14997, NM(290), Value(t14996), SITE(9530)); t14996; }); });
(void)({ const Value t14998 = c2_15409->v; invoke(t14998, NM(291), SITE(9531), nullptr, uint32_t(0)); });
if (near15_15425) {
{
(void)({ const Value t14999 = c2_15409->v; invoke(t14999, NM(119), SITE(9532), nullptr, uint32_t(0)); });
(void)({ const Value t15000 = c2_15409->v; ({ const Value t15001[] = {add(element(p_15597, 0.0), Value(0.06)), add(element(p_15597, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15000, NM(275), SITE(9533), t15001, uint32_t(5)); }); });
(void)({ const Value t15002 = other2_15434; set(c2_15409->v, NM(289), t15002, SITE(9534)); t15002; });
(void)({ Value t15004 = c2_15409->v; ({ const double t15003 = (num(w_15609) * 0.6); set(t15004, NM(290), Value(t15003), SITE(9535)); t15003; }); });
(void)({ const Value t15005 = c2_15409->v; invoke(t15005, NM(291), SITE(9536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15596, NM(1017), SITE(9537)))) {
{
(void)({ const Value t15006 = c2_15409->v; invoke(t15006, NM(119), SITE(9538), nullptr, uint32_t(0)); });
(void)({ const Value t15007 = c2_15409->v; ({ const Value t15008[] = {add(element(p_15597, 0.0), Value(0.03)), element(p_15597, 1.0)}; invoke(t15007, NM(326), SITE(9539), t15008, uint32_t(2)); }); });
(void)({ const Value t15009 = c2_15409->v; ({ const Value t15010[] = {Value((num(element(p_15597, 0.0)) - 0.16)), add(element(p_15597, 1.0), Value(0.02)), Value((num(element(p_15597, 0.0)) - 0.13)), add(element(p_15597, 1.0), Value(0.16)), Value((num(element(p_15597, 0.0)) - 0.06)), add(element(p_15597, 1.0), Value(0.1))}; invoke(t15009, NM(338), SITE(9540), t15010, uint32_t(6)); }); });
(void)({ const Value t15011 = c2_15409->v; ({ const Value t15012[] = {Value((num(element(p_15597, 0.0)) - 0.02)), add(element(p_15597, 1.0), Value(0.04)), Value((num(element(p_15597, 0.0)) - 0.12)), Value((num(element(p_15597, 1.0)) - 0.02)), Value((num(element(p_15597, 0.0)) - 0.17)), add(add(element(p_15597, 1.0), Value(0.05)), Value((0.03 * a2_15602)))}; invoke(t15011, NM(338), SITE(9541), t15012, uint32_t(6)); }); });
(void)({ const Value t15013 = w_15609; set(c2_15409->v, NM(290), t15013, SITE(9542)); t15013; });
(void)({ const Value t15014 = c2_15409->v; invoke(t15014, NM(291), SITE(9543), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15015 = c2_15409->v; invoke(t15015, NM(119), SITE(9544), nullptr, uint32_t(0)); });
(void)({ const Value t15016 = c2_15409->v; ({ const Value t15017[] = {add(element(p_15597, 0.0), Value(0.04)), Value((num(element(p_15597, 1.0)) - 0.01))}; invoke(t15016, NM(326), SITE(9545), t15017, uint32_t(2)); }); });
(void)({ const Value t15018 = c2_15409->v; ({ const Value t15019[] = {Value(mx_15607), my_15608, ex_15605, ey_15606}; invoke(t15018, NM(327), SITE(9546), t15019, uint32_t(4)); }); });
(void)({ Value t15021 = c2_15409->v; ({ const double t15020 = (num(w_15609) * 1.7); set(t15021, NM(290), Value(t15020), SITE(9547)); t15020; }); });
(void)({ const Value t15022 = c2_15409->v; invoke(t15022, NM(291), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(t_15596, NM(1014), SITE(9549)))) {
{
(void)({ const Value t15023 = c2_15409->v; invoke(t15023, NM(119), SITE(9550), nullptr, uint32_t(0)); });
(void)({ const Value t15024 = c2_15409->v; ({ const Value t15025[] = {ex_15605, Value((num(ey_15606) - (num(get(t_15596, NM(1014), SITE(9551))) * 0.6))), Value((num(get(t_15596, NM(1014), SITE(9552))) * 0.7)), Value((num(get(t_15596, NM(1014), SITE(9553))) * 1.7)), Value((a2_15602 * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15024, NM(324), SITE(9554), t15025, uint32_t(7)); }); });
(void)({ Value t15028 = c2_15409->v; ({ const Value t15027 = ({ const Value t15026[] = {base11_15432, TX(939), Value(0.5)}; call(G.blend3_1878, undefined, t15026, uint32_t(3)); }); set(t15028, NM(27), t15027, SITE(9555)); t15027; }); });
(void)({ const Value t15029 = c2_15409->v; invoke(t15029, NM(204), SITE(9556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15596, NM(1018), SITE(9557)))) {
{
(void)({ const Value t15030 = c2_15409->v; invoke(t15030, NM(119), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t15031 = c2_15409->v; ({ const Value t15032[] = {ex_15605, ey_15606, get(t_15596, NM(1018), SITE(9559)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15031, NM(275), SITE(9560), t15032, uint32_t(5)); }); });
(void)({ const Value t15033 = c2_15409->v; invoke(t15033, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15035 = ({ const Value t15034 = get(t_15596, NM(1015), SITE(9562)); !truthy(t15034) ? t15034 : get(t_15596, NM(278), SITE(9563)); }); !truthy(t15035) ? t15035 : Value(fine2_15424); }))) {
{
(void)({ const Value t15036 = c2_15409->v; invoke(t15036, NM(119), SITE(9564), nullptr, uint32_t(0)); });
(void)({ const Value t15037 = c2_15409->v; ({ const Value t15038[] = {ex_15605, ey_15606, Value((num(w_15609) * 0.9)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15037, NM(275), SITE(9565), t15038, uint32_t(5)); }); });
(void)({ Value t15040 = c2_15409->v; ({ const Value t15039 = get(t_15596, NM(278), SITE(9566)); set(t15040, NM(27), t15039, SITE(9567)); t15039; }); });
(void)({ const Value t15041 = c2_15409->v; invoke(t15041, NM(204), SITE(9568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trunk3 59308
Value f1112(Value a2_15803, Value b_15804, Value c2_15769, Value bx4_15801, Value ct_15810, Value st6_15811, double by3_15808) { 
Value A3_15912 = f1104(a2_15803, Value(0.0), bx4_15801, ct_15810, st6_15811, by3_15808); Value Z7_15913 = f1104(Value((-num(a2_15803))), Value(0.0), bx4_15801, ct_15810, st6_15811, by3_15808); Value t_15914 = f1104(Value(0.0), Value((num(b_15804) * 1.32)), bx4_15801, ct_15810, st6_15811, by3_15808); Value u_15915 = f1104(Value(0.0), Value(((-num(b_15804)) * 1.32)), bx4_15801, ct_15810, st6_15811, by3_15808); Value a1_15916 = f1104(a2_15803, Value((num(b_15804) * 1.05)), bx4_15801, ct_15810, st6_15811, by3_15808); Value a22_15917 = ({ double t16603 = (-num(a2_15803)); f1104(Value(t16603), Value((num(b_15804) * 0.75)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value a3_15918 = f1104(a2_15803, Value(((-num(b_15804)) * 1.1)), bx4_15801, ct_15810, st6_15811, by3_15808); Value a4_15919 = ({ double t16604 = (-num(a2_15803)); f1104(Value(t16604), Value(((-num(b_15804)) * 0.75)), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ t_15914; undefined; });
(void)({ u_15915; undefined; });
(void)({ const Value t16605 = c2_15769; ({ Arr* t16606 = array(1); spread(t16606, A3_15912); const Value t16606r = invoke(t16605, NM(326), SITE(10554), t16606->a, uint32_t(t16606->n)); keep(t16606); t16606r; }); });
(void)({ const Value t16607 = c2_15769; ({ Arr* t16608 = array(4); t16608->push(element(a1_15916, 0.0)); t16608->push(element(a1_15916, 1.0)); spread(t16608, ({ double t16609 = (num(a2_15803) * 0.3); f1104(Value(t16609), Value((num(b_15804) * 1.1)), bx4_15801, ct_15810, st6_15811, by3_15808); })); spread(t16608, f1104(Value(((-num(a2_15803)) * 0.1)), b_15804, bx4_15801, ct_15810, st6_15811, by3_15808)); const Value t16608r = invoke(t16607, NM(338), SITE(10555), t16608->a, uint32_t(t16608->n)); keep(t16608); t16608r; }); });
(void)({ const Value t16610 = c2_15769; ({ Arr* t16611 = array(4); spread(t16611, ({ double t16612 = ((-num(a2_15803)) * 0.5); f1104(Value(t16612), Value((num(b_15804) * 0.9)), bx4_15801, ct_15810, st6_15811, by3_15808); })); t16611->push(element(a22_15917, 0.0)); t16611->push(element(a22_15917, 1.0)); spread(t16611, Z7_15913); const Value t16611r = invoke(t16610, NM(338), SITE(10556), t16611->a, uint32_t(t16611->n)); keep(t16611); t16611r; }); });
(void)({ const Value t16613 = c2_15769; ({ Arr* t16614 = array(4); t16614->push(element(a4_15919, 0.0)); t16614->push(element(a4_15919, 1.0)); spread(t16614, ({ double t16615 = ((-num(a2_15803)) * 0.4); f1104(Value(t16615), Value(((-num(b_15804)) * 1.05)), bx4_15801, ct_15810, st6_15811, by3_15808); })); spread(t16614, ({ double t16616 = (num(a2_15803) * 0.1); f1104(Value(t16616), Value((-num(b_15804))), bx4_15801, ct_15810, st6_15811, by3_15808); })); const Value t16614r = invoke(t16613, NM(338), SITE(10557), t16614->a, uint32_t(t16614->n)); keep(t16614); t16614r; }); });
(void)({ const Value t16617 = c2_15769; ({ Arr* t16618 = array(4); spread(t16618, ({ double t16619 = (num(a2_15803) * 0.55); f1104(Value(t16619), Value((-num(b_15804))), bx4_15801, ct_15810, st6_15811, by3_15808); })); t16618->push(element(a3_15918, 0.0)); t16618->push(element(a3_15918, 1.0)); spread(t16618, A3_15912); const Value t16618r = invoke(t16617, NM(338), SITE(10558), t16618->a, uint32_t(t16618->n)); keep(t16618); t16618r; }); });
(void)({ const Value t16620 = c2_15769; invoke(t16620, NM(277), SITE(10559), nullptr, uint32_t(0)); });
return undefined;
}
// put7 59750
Value f1123(Value l_16051, Box* c2_15979) { 
for (Walk t16918(l_16051); t16918.next();) { const Value t16919 = listOf(t16918.now()); Value p_16052 = element(t16919, 0.0); Value w_16053 = element(t16919, 1.0);
(void)f1060(c2_15979->v, p_16052, w_16053);
}
return undefined;
}
// function 61639
Value w1179(const Call& c) { (void)c;   const Value o2_16524 = c.fn->held_()[0]; const double k_16525 = num(c.fn->held_()[1]); const Value v_16523 = c.fn->held_()[2]; const Value n3_16507 = c.fn->held_()[3];  Value e_16526 = c[0]; 
return Value(({ double t18665 = ((num(element(o2_16524, e_16526)) * 0.62) * (1.0 - k_16525)); (t18665 + ({ double t18664 = (({ Value t18663 = element(v_16523, e_16526); (num(t18663) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16526))); }) * k_16525); (t18664 * (0.86 + (0.1 * num(n3_16507)))); })); }));
}
// function 62314
Value w1206(const Call& c) { (void)c;   const Value d_16695 = c.fn->held_()[0];  const Value t18889 = listOf(c[0]); Value V5_16696 = element(t18889, 0.0); Value x_16697 = element(t18889, 1.0); Value y_16698 = element(t18889, 2.0); 
return listed({({ const Value t18890 = V5_16696; ({ const Value t18891[] = {x_16697}; invoke(t18890, NM(477), SITE(11987), t18891, uint32_t(1)); }); }), ({ const Value t18892 = V5_16696; ({ const Value t18893[] = {add(y_16698, d_16695)}; invoke(t18892, NM(560), SITE(11988), t18893, uint32_t(1)); }); })});
}
// slab4 62475
Value f1229(Value xa_16824, Value xb_16825, Value za_16826, Value zb_16827, Value q2_16828, Value al_16829, Value X0_16793, Value X1_16794, Value c2_16786, Value PX_16791, Value PY_16792, Value world_16787, Value css12_16788) { if (missing(al_16829)) al_16829 = Value(1.0); 
if ((less(xb_16825, X0_16793, 0) || less(xa_16824, X1_16794, 1))) {
return undefined;
}
(void)({ const Value t19078 = c2_16786; invoke(t19078, NM(119), SITE(12106), nullptr, uint32_t(0)); });
(void)({ const Value t19079 = c2_16786; ({ const Value t19080[] = {({ const Value t19081[] = {xa_16824, za_16826}; call(PX_16791, undefined, t19081, uint32_t(2)); }), ({ const Value t19082[] = {({ const Value t19083 = world_16787; ({ const Value t19084[] = {xa_16824}; invoke(t19083, NM(42), SITE(12107), t19084, uint32_t(1)); }); }), za_16826}; call(PY_16792, undefined, t19082, uint32_t(2)); })}; invoke(t19079, NM(326), SITE(12108), t19080, uint32_t(2)); }); });
(void)({ const Value t19085 = c2_16786; ({ const Value t19086[] = {({ const Value t19087[] = {xb_16825, za_16826}; call(PX_16791, undefined, t19087, uint32_t(2)); }), ({ const Value t19088[] = {({ const Value t19089 = world_16787; ({ const Value t19090[] = {xb_16825}; invoke(t19089, NM(42), SITE(12109), t19090, uint32_t(1)); }); }), za_16826}; call(PY_16792, undefined, t19088, uint32_t(2)); })}; invoke(t19085, NM(276), SITE(12110), t19086, uint32_t(2)); }); });
(void)({ const Value t19091 = c2_16786; ({ const Value t19092[] = {({ const Value t19093[] = {xb_16825, zb_16827}; call(PX_16791, undefined, t19093, uint32_t(2)); }), ({ const Value t19094[] = {({ const Value t19095 = world_16787; ({ const Value t19096[] = {xb_16825}; invoke(t19095, NM(42), SITE(12111), t19096, uint32_t(1)); }); }), zb_16827}; call(PY_16792, undefined, t19094, uint32_t(2)); })}; invoke(t19091, NM(276), SITE(12112), t19092, uint32_t(2)); }); });
(void)({ const Value t19097 = c2_16786; ({ const Value t19098[] = {({ const Value t19099[] = {xa_16824, zb_16827}; call(PX_16791, undefined, t19099, uint32_t(2)); }), ({ const Value t19100[] = {({ const Value t19101 = world_16787; ({ const Value t19102[] = {xa_16824}; invoke(t19101, NM(42), SITE(12113), t19102, uint32_t(1)); }); }), zb_16827}; call(PY_16792, undefined, t19100, uint32_t(2)); })}; invoke(t19097, NM(276), SITE(12114), t19098, uint32_t(2)); }); });
(void)({ const Value t19103 = c2_16786; invoke(t19103, NM(277), SITE(12115), nullptr, uint32_t(0)); });
(void)({ const Value t19105 = ({ const Value t19104[] = {q2_16828, al_16829}; call(css12_16788, undefined, t19104, uint32_t(2)); }); set(c2_16786, NM(27), t19105, SITE(12116)); t19105; });
(void)({ const Value t19106 = c2_16786; invoke(t19106, NM(204), SITE(12117), nullptr, uint32_t(0)); });
return undefined;
}
Value w1229(const Call& c) { (void)c; const Value X0_16793 = c.fn->held_()[0]; const Value X1_16794 = c.fn->held_()[1]; const Value c2_16786 = c.fn->held_()[2]; const Value PX_16791 = c.fn->held_()[3]; const Value PY_16792 = c.fn->held_()[4]; const Value world_16787 = c.fn->held_()[5]; const Value css12_16788 = c.fn->held_()[6]; return Value(f1229(c[0], c[1], c[2], c[3], c[4], c[5], X0_16793, X1_16794, c2_16786, PX_16791, PY_16792, world_16787, css12_16788)); }
// show4 63321
Value f1278(double z_17109, double x02_17110, Value x12_17111, Value draw5_17112, Value box11_17098, Value out10_17099, Value c2_17090) { 
Value B14_17113 = ({ const Value t19675[] = {Value(z_17109)}; call(box11_17098, undefined, t19675, uint32_t(1)); });
if (truthy(({ const Value t19676 = B14_17113; ({ const Value t19677[] = {Value(x02_17110), x12_17111}; invoke(t19676, NM(1090), SITE(12536), t19677, uint32_t(2)); }); }))) {
(void)({ const Value t19678 = out10_17099; ({ const Value t19679[] = {listed({Value(z_17109), Value(function(w1279, "", 0, {c2_17090, draw5_17112, B14_17113}, 2))})}; invoke(t19678, NM(2), SITE(12537), t19679, uint32_t(1)); }); });
}
return undefined;
}
// play 63856
Value f1329(Value a2_17339, Value home2_17340, Value S44_17331) { 
return ({ const Value t20422 = Value(function(w1330, "", 0, {S44_17331, a2_17339, home2_17340}, 0)); call(t20422, undefined, nullptr, uint32_t(0)); });
}
// function 63927
Value w1337(const Call& c) { (void)c;     Value a2_17356 = c[0]; 
return ({ const Value t20564 = TX(1389); set(a2_17356, NM(84), t20564, SITE(12973)); t20564; });
}
// function 64197
Value w1391(const Call& c) { (void)c;   const Value S44_17463 = c.fn->held_()[0];  Value a2_17465 = c[0]; Value i_17466 = c[1]; 
return ({ const Value t21157 = a2_17465; ({ const Value t21158[] = {add(Value((num(get(S44_17463, NM(7), SITE(13372))) - 1.0)), i_17466), get(S44_17463, NM(493), SITE(13373))}; invoke(t21157, NM(1127), SITE(13374), t21158, uint32_t(2)); }); });
}
// function 64426
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17537 = c[0]; 
Value kind3_17538 = (equal(get(get(S44_17537, NM(219), SITE(13699)), NM(104), SITE(13700)), TX(47)) ? TX(1473) : (equal(get(get(S44_17537, NM(219), SITE(13697)), NM(104), SITE(13698)), TX(48)) ? TX(1474) : TX(1475))); Value t_17539 = ({ const Value t21633 = S44_17537; ({ const Value t21634[] = {kind3_17538, null, made(SHAPE(287), {Value((num(get(S44_17537, NM(7), SITE(13701))) - 1.2)), get(S44_17537, NM(493), SITE(13702))})}; invoke(t21633, NM(1130), SITE(13703), t21634, uint32_t(3)); }); });
(void)({ const double t21635 = 1.0; set(t_17539, NM(370), Value(t21635), SITE(13704)); t21635; });
(void)({ const bool t21636 = true; set(t_17539, NM(735), Value(t21636), SITE(13705)); t21636; });
Value go4_17540 = ({ const Value t21637 = S44_17537; ({ const Value t21638[] = {({ const Value t21639 = t_17539; ({ const Value t21640[] = {add(get(S44_17537, NM(7), SITE(13706)), Value(0.6)), get(S44_17537, NM(493), SITE(13707)), made(SHAPE(270), {Value(0.1)})}; invoke(t21639, NM(1127), SITE(13708), t21640, uint32_t(3)); }); })}; invoke(t21637, NM(453), SITE(13709), t21638, uint32_t(1)); }); });
Value a2_17541 = ({ const Value t21641 = S44_17537; ({ const Value t21642[] = {TX(1131), TX(9)}; invoke(t21641, NM(1129), SITE(13710), t21642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21643 = a2_17541; ({ const Value t21644[] = {add(get(S44_17537, NM(7), SITE(13711)), Value(1.9)), get(S44_17537, NM(493), SITE(13712))}; invoke(t21643, NM(1127), SITE(13713), t21644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21645 = a2_17541; ({ const Value t21646[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21645, NM(1131), SITE(13714), t21646, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21647 = a2_17541; ({ const Value t21648[] = {add(get(t_17539, NM(7), SITE(13715)), Value(0.6)), get(S44_17537, NM(493), SITE(13716))}; invoke(t21647, NM(1127), SITE(13717), t21648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21649 = a2_17541; ({ const Value t21650[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21649, NM(1131), SITE(13718), t21650, uint32_t(3)); }); })});
(void)({ const bool t21651 = true; set(go4_17540, NM(1072), Value(t21651), SITE(13719)); t21651; });
(void)({ const Value t21652 = get(go4_17540, NM(1148), SITE(13720)); invoke(t21652, NM(1149), SITE(13721), nullptr, uint32_t(0)); });
(void)({ const Value t21653 = t_17539; invoke(t21653, NM(780), SITE(13722), nullptr, uint32_t(0)); });
(void)({ const double t21654 = 0.75; set(t_17539, NM(145), Value(t21654), SITE(13723)); t21654; });
(void)({ const double t21655 = (num(get(a2_17541, NM(7), SITE(13724))) - 0.3); set(t_17539, NM(7), Value(t21655), SITE(13725)); t21655; });
(void)({ const Value t21657 = ({ const Value t21656 = TX(1375); set(a2_17541, NM(723), t21656, SITE(13726)); t21656; }); set(a2_17541, NM(361), t21657, SITE(13727)); t21657; });
Value carry2_17542 = ({ const Value t21658 = S44_17537; ({ const Value t21659[] = {({ const Value t21660 = Value(function(w1426, "", 0, {t_17539, a2_17541}, 0)); call(t21660, undefined, nullptr, uint32_t(0)); })}; invoke(t21658, NM(453), SITE(13728), t21659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21661 = a2_17541; ({ const Value t21662[] = {add(get(S44_17537, NM(7), SITE(13729)), Value(3.2)), get(S44_17537, NM(493), SITE(13730)), made(SHAPE(292), {Value(0.8), Value(true)})}; invoke(t21661, NM(1127), SITE(13731), t21662, uint32_t(3)); }); })});
(void)({ const double t21663 = 0.0; set(a2_17541, NM(723), Value(t21663), SITE(13732)); t21663; });
(void)({ const double t21664 = 0.0; set(t_17539, NM(145), Value(t21664), SITE(13733)); t21664; });
(void)({ carry2_17542; undefined; });
(void)(co_await Each{({ const Value t21665 = a2_17541; ({ const Value t21666[] = {TX(1235), Value(1.5)}; invoke(t21665, NM(1131), SITE(13734), t21666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21667 = a2_17541; ({ const Value t21668[] = {TX(1413), Value(2.0)}; invoke(t21667, NM(1131), SITE(13735), t21668, uint32_t(2)); }); })});
(void)({ const Value t21669 = S44_17537; ({ const Value t21670[] = {({ const Value t21671 = a2_17541; ({ const Value t21672[] = {Value((-1.0))}; invoke(t21671, NM(143), SITE(13736), t21672, uint32_t(1)); }); })}; invoke(t21669, NM(453), SITE(13737), t21670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21673 = t_17539; ({ const Value t21674[] = {add(element(get(S44_17537, NM(603), SITE(13738)), 1.0), Value(1.0)), get(S44_17537, NM(493), SITE(13739)), made(SHAPE(293), {Value(0.35), Value(function(w1427, "stop", 0, {S44_17537}, 2))})}; invoke(t21673, NM(1127), SITE(13740), t21674, uint32_t(3)); }); })});
(void)({ const bool t21675 = true; set(t_17539, NM(1135), Value(t21675), SITE(13741)); t21675; });
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64632
Value w1465(const Call& c) { (void)c;   const Value S44_17614 = c.fn->held_()[0];  Value d_17618 = c[0]; Value i_17619 = c[1]; 
return ({ const Value t22086 = d_17618; ({ const Value t22087[] = {Value(({ double t22088 = (num(get(S44_17614, NM(7), SITE(14032))) - 2.0); (t22088 + (num(i_17619) * 0.42)); })), get(d_17618, NM(493), SITE(14033)), made(SHAPE(270), {Value(0.8)})}; invoke(t22086, NM(1127), SITE(14034), t22087, uint32_t(3)); }); });
}
// function 64877
Value w1510(const Call& c) { (void)c;   const Value S44_17708 = c.fn->held_()[0];   
return ({ const Value t22688 = S44_17708; ({ const Value t22689[] = {({ const Value t22690 = S44_17708; ({ const Value t22691[] = {TX(1165), made(SHAPE(300), {TX(1447), TX(1509), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22690, NM(425), SITE(14426), t22691, uint32_t(2)); }); }), TX(13)}; invoke(t22688, NM(1129), SITE(14427), t22689, uint32_t(2)); }); });
}
// function 65416
Value w1578(const Call& c) { (void)c;     Value r4_17871 = c[0]; 
return Value(({ const double t23877 = 0.0; set(r4_17871, NM(990), Value(t23877), SITE(15215)); t23877; }));
}
// function 65454
Value w1588(const Call& c) { (void)c;   const Value R6_17882 = c.fn->held_()[0];  Value a2_17894 = c[0]; Value i_17895 = c[1]; 
(void)({ const Value t24078 = (truthy(i_17895) ? Value((-num(get(get(R6_17882, NM(124), SITE(15347)), NM(103), SITE(15348))))) : get(get(R6_17882, NM(124), SITE(15349)), NM(103), SITE(15350))); set(a2_17894, NM(370), t24078, SITE(15351)); t24078; });
(void)({ const Value t24080 = ({ const Value t24079 = (truthy(i_17895) ? TX(925) : TX(1593)); set(a2_17894, NM(723), t24079, SITE(15352)); t24079; }); set(a2_17894, NM(361), t24080, SITE(15353)); t24080; });
return undefined;
}
// function 65904
Value w1626(const Call& c) { (void)c;   const Value S44_17979 = c.fn->held_()[0];  Value a2_17983 = c[0]; Value i_17984 = c[1]; 
return ({ const Value t24898 = Value(function(w1627, "", 0, {a2_17983, S44_17979, i_17984}, 0)); call(t24898, undefined, nullptr, uint32_t(0)); });
}
// function 66032
static Sleeper g1641(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18004 = c[0]; 
Value L5_18005 = get(get(S44_18004, NM(219), SITE(16104)), NM(104), SITE(16105)); Value b_18006 = ({ const Value t25129 = S44_18004; ({ const Value t25130[] = {(equal(L5_18005, TX(48)) ? TX(1609) : (equal(L5_18005, TX(493)) ? TX(1610) : TX(906))), null, made(SHAPE(331), {Value((num(element(get(S44_18004, NM(603), SITE(16106)), 0.0)) - 3.0)), get(S44_18004, NM(493), SITE(16107)), Value(3.0), ({ const Value t25131 = S44_18004; ({ const Value t25132[] = {TX(1611), TX(1612), TX(1434)}; invoke(t25131, NM(1128), SITE(16108), t25132, uint32_t(3)); }); })})}; invoke(t25129, NM(1130), SITE(16109), t25130, uint32_t(3)); }); }); Value l_18007 = ({ const Value t25133[] = {S44_18004, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t25133, uint32_t(4)); });
(void)({ const Value t25134 = S44_18004; ({ const Value t25135[] = {TX(906), Value((-6.0)), b_18006}; invoke(t25134, NM(1113), SITE(16110), t25135, uint32_t(3)); }); });
(void)({ const Value t25136 = S44_18004; ({ const Value t25137[] = {({ const Value t25138 = S44_18004; ({ Arr* t25139 = array(1); spread(t25139, ({ const Value t25140 = l_18007; ({ const Value t25141[] = {Value(function(w1642, "", 2, {S44_18004}, 2))}; invoke(t25140, NM(16), SITE(16111), t25141, uint32_t(1)); }); })); const Value t25139r = invoke(t25138, NM(292), SITE(16112), t25139->a, uint32_t(t25139->n)); keep(t25139); t25139r; }); })}; invoke(t25136, NM(453), SITE(16113), t25137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25142 = b_18006; ({ const Value t25143[] = {get(S44_18004, NM(7), SITE(16114)), get(S44_18004, NM(493), SITE(16115)), made(SHAPE(270), {Value(3.0)})}; invoke(t25142, NM(1127), SITE(16116), t25143, uint32_t(3)); }); })});
(void)({ const Value t25144 = S44_18004; ({ const Value t25145[] = {TX(1440), Value((-8.0)), element(l_18007, 0.0)}; invoke(t25144, NM(1113), SITE(16117), t25145, uint32_t(3)); }); });
(void)({ const Value t25146 = S44_18004; ({ const Value t25147[] = {({ const Value t25148 = S44_18004; ({ Arr* t25149 = array(1); spread(t25149, ({ const Value t25150 = l_18007; ({ const Value t25151[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t25150, NM(16), SITE(16118), t25151, uint32_t(1)); }); })); const Value t25149r = invoke(t25148, NM(292), SITE(16119), t25149->a, uint32_t(t25149->n)); keep(t25149); t25149r; }); })}; invoke(t25146, NM(453), SITE(16120), t25147, uint32_t(1)); }); });
(void)({ const double t25152 = 1.0; set(b_18006, NM(990), Value(t25152), SITE(16121)); t25152; });
(void)(co_await Each{({ const Value t25153 = S44_18004; ({ const Value t25154[] = {Value(4.0)}; invoke(t25153, NM(1069), SITE(16122), t25154, uint32_t(1)); }); })});
(void)({ const double t25155 = 0.0; set(b_18006, NM(990), Value(t25155), SITE(16123)); t25155; });
Value m3_18008 = ({ const Value t25156 = S44_18004; ({ const Value t25157[] = {(equal(L5_18005, TX(48)) ? TX(1206) : TX(53)), TX(13)}; invoke(t25156, NM(1129), SITE(16124), t25157, uint32_t(2)); }); });
(void)({ const Value t25158 = (equal(L5_18005, TX(48)) ? TX(1127) : TX(1389)); set(m3_18008, NM(84), t25158, SITE(16125)); t25158; });
(void)(co_await Each{({ const Value t25159 = m3_18008; ({ const Value t25160[] = {Value((num(get(S44_18004, NM(7), SITE(16126))) - 3.0)), get(S44_18004, NM(493), SITE(16127)), made(SHAPE(281), {Value(true)})}; invoke(t25159, NM(1127), SITE(16128), t25160, uint32_t(3)); }); })});
(void)({ const Value t25161 = S44_18004; ({ const Value t25162[] = {TX(1185), Value((-10.0)), m3_18008}; invoke(t25161, NM(1113), SITE(16129), t25162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25163 = m3_18008; ({ const Value t25164[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25163, NM(1131), SITE(16130), t25164, uint32_t(3)); }); })});
{ double i_18012 = 0.0;
for (; (i_18012 < 2.0); (i_18012 = (i_18012 + 1.0))) {
{
(void)(co_await Each{({ const Value t25166 = b_18006; ({ const Value t25167[] = {add(get(S44_18004, NM(7), SITE(16131)), Value(3.6)), get(S44_18004, NM(493), SITE(16132)), made(SHAPE(270), {Value(2.6)})}; invoke(t25166, NM(1127), SITE(16133), t25167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25168 = m3_18008; ({ const Value t25169[] = {Value((num(get(b_18006, NM(7), SITE(16134))) - 1.7)), get(S44_18004, NM(493), SITE(16135)), made(SHAPE(281), {Value(true)})}; invoke(t25168, NM(1127), SITE(16136), t25169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25170 = b_18006; ({ const Value t25171[] = {Value((num(get(S44_18004, NM(7), SITE(16137))) - 1.0)), get(S44_18004, NM(493), SITE(16138)), made(SHAPE(270), {Value(2.0)})}; invoke(t25170, NM(1127), SITE(16139), t25171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25172 = m3_18008; ({ const Value t25173[] = {TX(1382), Value(1.4)}; invoke(t25172, NM(1131), SITE(16140), t25173, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25174 = m3_18008; ({ const Value t25175[] = {TX(1390), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t25174, NM(1131), SITE(16141), t25175, uint32_t(3)); }); })});
(void)({ const Value t25176 = ({ 0.0; undefined; }); set(m3_18008, NM(84), t25176, SITE(16142)); t25176; });
(void)({ const Value t25177 = m3_18008; set(b_18006, NM(1163), t25177, SITE(16143)); t25177; });
(void)({ const bool t25178 = true; set(b_18006, NM(1134), Value(t25178), SITE(16144)); t25178; });
(void)({ const double t25179 = 1.9; set(b_18006, NM(1145), Value(t25179), SITE(16145)); t25179; });
(void)({ const double t25180 = 1.0; set(b_18006, NM(1164), Value(t25180), SITE(16146)); t25180; });
(void)(co_await Each{({ const Value t25181 = m3_18008; ({ const Value t25182[] = {TX(1129), Value(2.4)}; invoke(t25181, NM(1131), SITE(16147), t25182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25183 = m3_18008; ({ const Value t25184[] = {Value((-1.0)), made(SHAPE(270), {Value(1.0)})}; invoke(t25183, NM(143), SITE(16148), t25184, uint32_t(2)); }); })});
co_return undefined;
}
Value w1641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66435
Value w1687(const Call& c) { (void)c;   const Value S44_18123 = c.fn->held_()[0];  Value __18126 = c[0]; Value i_18127 = c[1]; 
Value a2_18128 = ({ const Value t25849 = S44_18123; ({ const Value t25850[] = {({ const Value t25851 = S44_18123; ({ const Value t25852[] = {TX(1342), TX(1118), TX(1168), TX(1342), TX(1165)}; invoke(t25851, NM(1128), SITE(16551), t25852, uint32_t(5)); }); }), TX(13)}; invoke(t25849, NM(1129), SITE(16552), t25850, uint32_t(2)); }); });
(void)({ const Value t25853 = a2_18128; const Value t25855 = get(t25853, NM(7), SITE(16553)); const double t25856 = (num(t25855) - num(i_18127)); set(t25853, NM(7), Value(t25856), SITE(16554)); t25856; });
return a2_18128;
}
// function 66495
static Sleeper g1699(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18152 = c[0]; 
Value a2_18153 = ({ const Value t25985 = S44_18152; ({ const Value t25986[] = {({ const Value t25987 = S44_18152; ({ const Value t25988[] = {TX(1399), TX(53), TX(1119), TX(1168)}; invoke(t25987, NM(1128), SITE(16635), t25988, uint32_t(4)); }); }), TX(13)}; invoke(t25985, NM(1129), SITE(16636), t25986, uint32_t(2)); }); }); Value b_18154 = (truthy(({ const Value t25993 = S44_18152; ({ const Value t25994[] = {Value(0.5)}; invoke(t25993, NM(124), SITE(16639), t25994, uint32_t(1)); }); })) ? ({ const Value t25989 = S44_18152; ({ const Value t25990[] = {({ const Value t25991 = S44_18152; ({ const Value t25992[] = {TX(1342), TX(1119)}; invoke(t25991, NM(1128), SITE(16637), t25992, uint32_t(2)); }); }), TX(13)}; invoke(t25989, NM(1129), SITE(16638), t25990, uint32_t(2)); }); }) : null);
if (truthy(b_18154)) {
(void)({ const Value t25995 = S44_18152; ({ const Value t25996[] = {({ const Value t25997 = b_18154; ({ const Value t25998[] = {Value((G.SCOPE_2111 - 1.6)), Value(27.0)}; invoke(t25997, NM(1127), SITE(16640), t25998, uint32_t(2)); }); })}; invoke(t25995, NM(453), SITE(16641), t25996, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25999 = a2_18153; ({ const Value t26000[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35)}; invoke(t25999, NM(1127), SITE(16642), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = 1.0; set(a2_18153, NM(370), Value(t26001), SITE(16643)); t26001; });
if (less(get(a2_18153, NM(152), SITE(16644)), Value(0.8), 0)) {
(void)({ const double t26002 = 0.0; set(a2_18153, NM(145), Value(t26002), SITE(16645)); t26002; });
}
(void)({ const Value t26003 = S44_18152; ({ const Value t26004[] = {TX(1405), Value((-28.0)), a2_18153}; invoke(t26003, NM(1113), SITE(16646), t26004, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26005 = a2_18153; ({ const Value t26006[] = {TX(1129), Value(1.0)}; invoke(t26005, NM(1131), SITE(16647), t26006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26007 = a2_18153; ({ const Value t26008[] = {TX(1414), ({ const Value t26009 = S44_18152; ({ const Value t26010[] = {Value(9.0), Value(18.0)}; invoke(t26009, NM(126), SITE(16648), t26010, uint32_t(2)); }); })}; invoke(t26007, NM(1131), SITE(16649), t26008, uint32_t(2)); }); })});
if (truthy(b_18154)) {
{
(void)({ const double t26011 = 1.0; set(b_18154, NM(370), Value(t26011), SITE(16650)); t26011; });
(void)(co_await Each{({ const Value t26012 = S44_18152; ({ const Value t26013[] = {({ const Value t26014 = a2_18153; ({ const Value t26015[] = {TX(925), Value(2.4)}; invoke(t26014, NM(1131), SITE(16651), t26015, uint32_t(2)); }); }), ({ const Value t26016 = b_18154; ({ const Value t26017[] = {TX(1413), Value(1.6)}; invoke(t26016, NM(1131), SITE(16652), t26017, uint32_t(2)); }); })}; invoke(t26012, NM(292), SITE(16653), t26013, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26018 = S44_18152; ({ Arr* t26019 = array(2); t26019->push(({ const Value t26020 = a2_18153; ({ const Value t26021[] = {Value((-1.0))}; invoke(t26020, NM(143), SITE(16654), t26021, uint32_t(1)); }); })); spread(t26019, (truthy(b_18154) ? listed({({ const Value t26022 = b_18154; ({ const Value t26023[] = {Value((-1.0))}; invoke(t26022, NM(143), SITE(16655), t26023, uint32_t(1)); }); })}) : Value(array()))); const Value t26019r = invoke(t26018, NM(292), SITE(16656), t26019->a, uint32_t(t26019->n)); keep(t26019); t26019r; }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66652
Value w1721(const Call& c) { (void)c;   const Value S44_18201 = c.fn->held_()[0];  Value a2_18211 = c[0]; Value i_18212 = c[1]; 
return ({ const Value t26377 = a2_18211; ({ const Value t26378[] = {Value(({ double t26379 = (num(get(S44_18201, NM(7), SITE(16883))) - 0.9); (t26379 + (num(i_18212) * 1.8)); })), get(S44_18201, NM(493), SITE(16884))}; invoke(t26377, NM(1127), SITE(16885), t26378, uint32_t(2)); }); });
}
// function 68959
Value w1855(const Call& c) { (void)c;     Value a2_18647 = c[0]; Value i_18648 = c[1]; 
return ({ const Value t29083 = a2_18647; ({ const Value t29084[] = {Value((truthy(double(i32(num(i_18648)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29083, NM(143), SITE(18646), t29084, uint32_t(1)); }); });
}
// function 69058
Value w1866(const Call& c) { (void)c;     Value a2_18683 = c[0]; 
return ({ const Value t29309 = a2_18683; ({ const Value t29310[] = {Value(1.0)}; invoke(t29309, NM(143), SITE(18808), t29310, uint32_t(1)); }); });
}
// function 69070
Value w1871(const Call& c) { (void)c;     Value a2_18691 = c[0]; Value i_18692 = c[1]; 
return ({ const Value t29357 = a2_18691; ({ const Value t29358[] = {(truthy(double(i32(num(i_18692)) & i32(1.0))) ? TX(1071) : TX(499)), Value(7.0), made(SHAPE(181), {(truthy(double(i32(num(i_18692)) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t29357, NM(1131), SITE(18837), t29358, uint32_t(3)); }); });
}
// solids 69194
Value f1892(Value P15_18736, Value land2_18737) { Globals& G = *now_; 
Value l_18738 = Value(array());
if (equal(get(P15_18736, NM(83), SITE(18970)), TX(55))) {
{
bool shade10_18746 = (!equal(get(land2_18737, NM(80), SITE(18971)), TX(49)) && !equal(get(land2_18737, NM(80), SITE(18972)), TX(56)));
for (Walk t29558(G.TABLES_2104); t29558.next();) { Value x_18748 = t29558.now();
{
(void)f1893(TX(1109), x_18748, Value(G.TZ_2106), 0.6, 0.4, undefined, l_18738);
for (Walk t29559(listed({Value((-1.0)), Value(1.0)})); t29559.next();) { Value q2_18749 = t29559.now();
{
(void)({ Value t29560 = add(x_18748, Value((num(q2_18749) * 1.05))); f1893(TX(1779), t29560, Value(G.TZ_2106), 0.45, 0.3, undefined, l_18738); });
if (shade10_18746) {
{
(void)({ Value t29561 = add(x_18748, Value((num(q2_18749) * 1.75))); f1893(TX(1780), t29561, Value((G.TZ_2106 - 0.8)), 0.06, 0.06, undefined, l_18738); });
(void)({ Value t29562 = add(x_18748, Value((num(q2_18749) * 1.6))); f1893(TX(1780), t29562, Value((G.TZ_2106 + 0.9)), 0.06, 0.06, undefined, l_18738); });
}
}
}
}
}
}
for (Walk t29563(G.LAMPS3_2108); t29563.next();) { Value x_18750 = t29563.now();
(void)f1893(TX(1781), x_18750, Value(24.55), 0.1, 0.1, undefined, l_18738);
}
(void)f1893(TX(1734), Value((G.BIN_2109 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18738);
(void)({ double t29566 = (num(({ Value t29564 = get(G.WC_2107, NM(60), SITE(18973)); add(t29564, get(G.WC_2107, NM(129), SITE(18974))); })) / 2.0); Value t29567 = add(get(G.WC_2107, NM(493), SITE(18975)), Value(1.6)); f1893(TX(1107), Value(t29566), t29567, ((({ Value t29565 = get(G.WC_2107, NM(129), SITE(18976)); (num(t29565) - num(get(G.WC_2107, NM(60), SITE(18977)))); }) / 2.0) + 0.1), 1.55, undefined, l_18738); });
(void)({ Value t29568 = add(get(G.WC_2107, NM(129), SITE(18978)), Value(0.35)); f1893(TX(1782), t29568, get(G.WC_2107, NM(493), SITE(18979)), 0.28, 0.22, undefined, l_18738); });
(void)f1893(TX(1108), Value(G.BOARD2_2110), Value(25.4), 1.0, 0.1, undefined, l_18738);
(void)f1893(TX(1783), Value(G.SCOPE_2111), Value(27.4), 0.15, 0.15, undefined, l_18738);
if (((equal(get(land2_18737, NM(80), SITE(18980)), TX(49)) || equal(get(land2_18737, NM(80), SITE(18981)), TX(56))) || equal(get(land2_18737, NM(80), SITE(18982)), TX(47)))) {
{
(void)f1893(TX(1784), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18738);
(void)f1893(TX(1092), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18738);
}
}

(void)({ const Value t29569 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29570[] = {Value(function(w1895, "", 2, {P15_18736, l_18738}, 2))}; invoke(t29569, NM(21), SITE(18983), t29570, uint32_t(1)); }); });
}
} else {
{
{ double q2_18755 = (-2.0);
for (; (q2_18755 < 3.0); (q2_18755 = (q2_18755 + 1.0))) {
(void)f1893(TX(650), Value((q2_18755 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18738);
} }
Value S44_18754 = ({ const Value t29572 = get(land2_18737, NM(779), SITE(18984)); truthy(t29572) ? t29572 : Value(object()); });
if (!truthy(get(S44_18754, NM(294), SITE(18985)))) {
for (Walk t29573(({ const Value t29574 = get(S44_18754, NM(1088), SITE(18986)); truthy(t29574) ? t29574 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29573.next();) { Value x_18756 = t29573.now();
(void)f1893(TX(1780), Value(({ double t29575 = (num(x_18756) * 0.99); (t29575 + (equal(x_18756, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18738);
}
}
for (Walk t29576((equal(get(land2_18737, NM(80), SITE(18988)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_18737, NM(80), SITE(18987)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29576.next();) { Value x_18757 = t29576.now();
(void)f1893(TX(1780), x_18757, Value(14.3), 0.3, 0.2, undefined, l_18738);
}
}
}
return l_18738;
}
// col 71086
Value f1923(Value o_18948, Value css12_18936, Value mixc18_18937, Value L5_18938, double air_18944) { 
return ({ const Value t30092[] = {({ const Value t30093[] = {({ const Value t30094[] = {({ const Value t30095 = L5_18938; ({ const Value t30096[] = {o_18948}; invoke(t30095, NM(193), SITE(19451), t30096, uint32_t(1)); }); }), get(L5_18938, NM(579), SITE(19452)), Value((air_18944 * 0.8))}; call(mixc18_18937, undefined, t30094, uint32_t(3)); }), get(L5_18938, NM(104), SITE(19453)), Value((0.35 * num(get(L5_18938, NM(65), SITE(19454)))))}; call(mixc18_18937, undefined, t30093, uint32_t(3)); })}; call(css12_18936, undefined, t30092, uint32_t(1)); });
}
Value w1923(const Call& c) { (void)c; const Value css12_18936 = c.fn->held_()[0]; const Value mixc18_18937 = c.fn->held_()[1]; const Value L5_18938 = c.fn->held_()[2]; const double air_18944 = num(c.fn->held_()[3]); return Value(f1923(c[0], css12_18936, mixc18_18937, L5_18938, air_18944)); }
// pose2 72368
Value f1945(Value g_19090, Value q2_19091, Value K2_19092) { Globals& G = *now_; 
Value T6_19093 = get(g_19090, NM(1195), SITE(19860)); Value B14_19094 = ({ const Value t30489 = ({ Value t30486; t30486 = ({ const Value t30487 = get(get(get(K2_19092, NM(500), SITE(19861)), NM(104), SITE(19862)), NM(1219), SITE(19863)); if (t30487.none()) goto L30485; element(t30487, get(q2_19091, NM(152), SITE(19864))); }); L30485: t30486; }); truthy(t30489) ? t30489 : ({ Value t30488 = G.BEASTS_1948; element(t30488, get(q2_19091, NM(152), SITE(19865))); }); }); Value wild3_19095 = ({ Value t30490 = G.WILD3_2230; element(t30490, get(q2_19091, NM(152), SITE(19866))); }); bool still13_19096 = (!truthy(get(q2_19091, NM(220), SITE(19867))) && !truthy(get(q2_19091, NM(1220), SITE(19868)))); Value sit2_19097 = ({ const Value t30493 = ({ const Value t30492 = ({ const Value t30491 = get(T6_19093, NM(363), SITE(19869)); !truthy(t30491) ? t30491 : Value(equal(get(q2_19091, NM(1221), SITE(19870)), TX(500))); }); !truthy(t30492) ? t30492 : Value(less(get(q2_19091, NM(990), SITE(19871)), Value(0.6), 0)); }); !truthy(t30493) ? t30493 : Value(still13_19096); }); double r4_19098 = std::sin(({ double t30495 = ({ Value t30494 = get(K2_19092, NM(502), SITE(19872)); (num(t30494) * (0.13 + (0.1 * num(get(q2_19091, NM(990), SITE(19873)))))); }); (t30495 + (num(get(q2_19091, NM(632), SITE(19874))) * 2.1)); })); Value hide_19099 = ({ Value t30497; t30497 = ({ const Value t30499 = ({ Value t30498 = G.HIDES_2245; element(t30498, get(q2_19091, NM(152), SITE(19875))); }); if (t30499.none()) goto L30496; element(t30499, std::floor(({ Value t30501 = get(q2_19091, NM(990), SITE(19876)); (num(t30501) * num(lengthOf(({ Value t30500 = G.HIDES_2245; element(t30500, get(q2_19091, NM(152), SITE(19877))); }), SITE(19878)))); }))); }); L30496: t30497; }); double hop2_19100 = (truthy(({ const Value t30503 = get(q2_19091, NM(145), SITE(19881)); !truthy(t30503) ? t30503 : get(T6_19093, NM(1222), SITE(19882)); })) ? ({ Value t30502 = get(T6_19093, NM(1222), SITE(19879)); (num(t30502) * std::fabs(std::sin((num(get(q2_19091, NM(302), SITE(19880))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19094)) {
return null;
}
return made(SHAPE(372), {B14_19094, (truthy(sit2_19097) ? get(T6_19093, NM(363), SITE(19883)) : get(q2_19091, NM(152), SITE(19884))), made(SHAPE(373), {get(q2_19091, NM(370), SITE(19885)), (still13_19096 ? ({ 0.0; undefined; }) : (truthy(wild3_19095) ? get(q2_19091, NM(302), SITE(19886)) : Value(({ double t30506 = ((num(get(q2_19091, NM(302), SITE(19887))) * 2.0) * M_PI); (t30506 / num(({ const Value t30505 = ({ const Value t30504[] = {get(q2_19091, NM(152), SITE(19888)), Value((!!truthy(get(q2_19091, NM(617), SITE(19889))) && !!truthy(get(q2_19091, NM(220), SITE(19890))))), get(q2_19091, NM(111), SITE(19891))}; call(G.STRIDE_1901, undefined, t30504, uint32_t(3)); }); truthy(t30505) ? t30505 : Value((0.8 * num(get(B14_19094, NM(227), SITE(19892))))); }))); })))), ({ double t30507 = (num(get(g_19090, NM(126), SITE(19893))) * 31.0); add(Value(t30507), get(q2_19091, NM(632), SITE(19894))); }), Value((!!truthy(get(q2_19091, NM(617), SITE(19895))) && !!truthy(get(q2_19091, NM(220), SITE(19896))))), (truthy(({ const Value t30508 = wild3_19095; !truthy(t30508) ? t30508 : Value(hop2_19100); })) ? Value(hop2_19100) : ({ 0.0; undefined; })), Value((((still13_19096 && !equal(get(q2_19091, NM(1221), SITE(19897)), TX(1794))) && !truthy(get(g_19090, NM(1224), SITE(19898)))) ? (num(({ const Value t30509[] = {Value(r4_19098), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30509, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30510 = (num(get(K2_19092, NM(502), SITE(19899))) * 1.4); (t30510 + (num(get(q2_19091, NM(632), SITE(19900))) * 2.0)); })), get(q2_19091, NM(111), SITE(19901)), (equal(get(q2_19091, NM(152), SITE(19904)), TX(1610)) ? ({ Value t30512 = G.COATS3_2244; element(t30512, std::floor(({ Value t30511 = get(q2_19091, NM(990), SITE(19902)); (num(t30511) * num(lengthOf(G.COATS3_2244, SITE(19903)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19091, NM(152), SITE(19906)), TX(1610)) ? Value(Jmod(num(get(q2_19091, NM(632), SITE(19905))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19091, NM(152), SITE(19908)), TX(1795)) ? Value((Jmod(num(get(q2_19091, NM(632), SITE(19907))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30514; t30514 = ({ const Value t30515 = hide_19099; if (t30515.none()) goto L30513; element(t30515, 0.0); }); L30513: t30514; }), ({ Value t30517; t30517 = ({ const Value t30518 = hide_19099; if (t30518.none()) goto L30516; element(t30518, 1.0); }); L30516: t30517; }), get(T6_19093, NM(1010), SITE(19909)), (equal(get(q2_19091, NM(152), SITE(19912)), TX(1604)) ? Value((truthy(({ const Value t30519 = get(q2_19091, NM(1220), SITE(19910)); truthy(t30519) ? t30519 : get(g_19090, NM(1224), SITE(19911)); })) ? 0.9 : (0.3 + (0.3 * r4_19098)))) : ({ 0.0; undefined; }))})});
}
// is 73728
Value f1978(Value k_19804, Value R6_19770) { 
return (truthy(get(R6_19770, NM(1282), SITE(20458))) ? ({ const Value t31889 = R6_19770; ({ const Value t31890[] = {k_19804}; invoke(t31889, NM(1282), SITE(20457), t31890, uint32_t(1)); }); }) : Value((truthy(element(R6_19770, k_19804)) ? 1.0 : 0.0)));
}
// function 75465
Value w2017(const Call& c) { (void)c;     Value q2_20257 = c[0]; 
return listed({get(q2_20257, NM(199), SITE(21086)), get(q2_20257, NM(114), SITE(21087))});
}
// function 78957
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20585 = c.fn->held_()[0]; const Value sd_20553 = c.fn->held_()[1]; Box* e_20583 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20587 = c[0]; 
return Value(({ double t33514 = (0.5 + (0.5 * num(t_20585))); (t33514 + (0.18 * num(({ const Value t33513[] = {sd_20553, Value((1014.0 + double(i32(num(e_20583->v)) & i32(7.0)))), Value((num(X_20587) / 6.0))}; call(G.noise_269, undefined, t33513, uint32_t(3)); })))); }));
}
// low9 79199
Value f2097(double q3_20823, Value z2_20761, Value world_20769, Value land2_20770) { 
return (less(z2_20761, Value(53.0), 0) ? ({ const Value t33730 = world_20769; ({ const Value t33731[] = {Value(q3_20823)}; invoke(t33730, NM(42), SITE(21653), t33731, uint32_t(1)); }); }) : ({ const Value t33732 = land2_20770; ({ const Value t33733[] = {Value(q3_20823), z2_20761}; invoke(t33732, NM(81), SITE(21654), t33733, uint32_t(2)); }); }));
}
// function 79723
Value w2124(const Call& c) { (void)c;     Value v_20991 = c[0]; 
return Value(Jround((num(v_20991) * 24.0)));
}
// function 79992
Value w2164(const Call& c) { (void)c;   const Value loose3_21175 = c.fn->held_()[0]; const Value S44_21158 = c.fn->held_()[1];  Value q2_21250 = c[0]; 
return Value((less(get(q2_21250, NM(452), SITE(22190)), Value(0.3), 1) && !truthy(f2160(q2_21250, S44_21158))));
}
// pole3 80180
Value f2216(Value z_21419, Value X_21420, double high4_21421, double arm3_21422, Value out10_21395, Value f3_21404, Value dz_21405, Value PX_21397, Value PY_21398, Value world_21399, Value mixc18_21401, Value L5_21402, Value kind3_21410, Value smear_21409, Value css12_21400, Value c2_21396, Value BLACK23_21406, Value now4_21415) { 
return ({ const Value t34642 = out10_21395; ({ const Value t34643[] = {listed({z_21419, Value(function(w2217, "", 0, {f3_21404, z_21419, dz_21405, PX_21397, X_21420, PY_21398, world_21399, mixc18_21401, L5_21402, kind3_21410, smear_21409, css12_21400, c2_21396, Value(high4_21421), Value(arm3_21422), BLACK23_21406, now4_21415}, 2))})}; invoke(t34642, NM(2), SITE(22339), t34643, uint32_t(1)); }); });
}
// h4 81827
Value f2260(double q2_22011, Value world_22002, double n3_22007) { Globals& G = *now_; 
return ({ const Value t35768[] = {get(world_22002, NM(492), SITE(22818)), Value(q2_22011), Value(n3_22007)}; call(G.hash_268, undefined, t35768, uint32_t(3)); });
}
// sea 82338
bool f2274(Box* w_22017, Box* f3_22033, Value seaAt_22126, Box* s2_22035, Value world_22014, Box* L5_22070, Box* here3_22040, Box* c2_22012, Box* yh_22045, Box* bot_22046, Value box11_22013, Box* sunEl_22052, Box* right2_22047, Box* k_22032, Box* pale2_22108, Box* view10_22050, Value st6_22015, Box* sky3_22051, Box* PX_22048, Box* PY_22049, Box* dz_22025, Box* time_22027, Box* WX_22071, Box* H0_22042, Box* carX_22043) { 
double wide4_22423 = (((num(w_22017->v) * 0.5) * 2400.0) / num(f3_22033->v)); Value own__22424 = seaAt_22126; Value mid6_22426 = ({ const Value t37445[] = {s2_22035->v}; call(own__22424, undefined, t37445, uint32_t(1)); }); Value R6_22427 = f2275(1.0, own__22424, s2_22035, wide4_22423); Value Q6_22428 = f2275((-1.0), own__22424, s2_22035, wide4_22423);
if (((!truthy(mid6_22426) && equal(R6_22427, null)) && equal(Q6_22428, null))) {
return false;
}
return f2276(world_22014, s2_22035, L5_22070, here3_22040, c2_22012, yh_22045, bot_22046, box11_22013, w_22017, sunEl_22052, right2_22047, k_22032, pale2_22108, view10_22050, f3_22033, st6_22015, sky3_22051, PX_22048, PY_22049, dz_22025, time_22027, WX_22071, H0_22042, carX_22043);
}
// lumps 82993
Value f2300(Value l_22631, Value col_22632, double up6_22633, Box* c2_22012, Box* tone3_22113, Value z_22585, Box* frost_22103, Box* L5_22070, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
(void)({ const Value t37964 = c2_22012->v; invoke(t37964, NM(119), SITE(24286), nullptr, uint32_t(0)); });
for (Walk t37965(l_22631); t37965.next();) { const Value t37966 = listOf(t37965.now()); Value x_22634 = element(t37966, 0.0); Value y_22635 = element(t37966, 1.0); Value w2_22636 = element(t37966, 2.0); Value h5_22637 = element(t37966, 3.0);
{
(void)({ const Value t37967 = c2_22012->v; ({ const Value t37968[] = {Value((num(x_22634) - num(w2_22636))), add(y_22635, Value((num(w2_22636) * 0.1)))}; invoke(t37967, NM(326), SITE(24287), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_22012->v; ({ const Value t37970[] = {Value((num(x_22634) - (num(w2_22636) * (0.8 + (0.2 * num(({ const Value t37971[] = {Value(4.0)}; call(h5_22637, undefined, t37971, uint32_t(1)); }))))))), Value((num(y_22635) - ({ double t37973 = (num(w2_22636) * up6_22633); (t37973 * (0.5 + (0.3 * num(({ const Value t37972[] = {Value(5.0)}; call(h5_22637, undefined, t37972, uint32_t(1)); }))))); })))}; invoke(t37969, NM(276), SITE(24288), t37970, uint32_t(2)); }); });
(void)({ const Value t37974 = c2_22012->v; ({ const Value t37975[] = {Value((num(x_22634) - (num(w2_22636) * 0.2))), Value((num(y_22635) - ({ double t37977 = (num(w2_22636) * up6_22633); (t37977 * (0.9 + (0.3 * num(({ const Value t37976[] = {Value(6.0)}; call(h5_22637, undefined, t37976, uint32_t(1)); }))))); })))}; invoke(t37974, NM(276), SITE(24289), t37975, uint32_t(2)); }); });
(void)({ const Value t37978 = c2_22012->v; ({ const Value t37979[] = {add(x_22634, Value((num(w2_22636) * 0.5))), Value((num(y_22635) - ({ double t37981 = (num(w2_22636) * up6_22633); (t37981 * (0.8 + (0.2 * num(({ const Value t37980[] = {Value(7.0)}; call(h5_22637, undefined, t37980, uint32_t(1)); }))))); })))}; invoke(t37978, NM(276), SITE(24290), t37979, uint32_t(2)); }); });
(void)({ const Value t37982 = c2_22012->v; ({ const Value t37983[] = {add(x_22634, w2_22636), add(y_22635, Value((num(w2_22636) * 0.1)))}; invoke(t37982, NM(276), SITE(24291), t37983, uint32_t(2)); }); });
(void)({ const Value t37984 = c2_22012->v; invoke(t37984, NM(277), SITE(24292), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37989 = c2_22012->v; ({ const Value t37988 = ({ const Value t37985[] = {f2592(z_22585, f2588(({ const Value t37986 = L5_22070->v; ({ const Value t37987[] = {col_22632}; invoke(t37986, NM(193), SITE(24293), t37987, uint32_t(1)); }); }), Value(0.6), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t37985, uint32_t(1)); }); set(t37989, NM(27), t37988, SITE(24294)); t37988; }); });
(void)({ const Value t37990 = c2_22012->v; invoke(t37990, NM(204), SITE(24295), nullptr, uint32_t(0)); });
return undefined;
}
// yard3 83670
Value f2364(Box* near15_22164, Box* X1_22149, Box* X0_22148, Box* FARS2_22143, Value world_22014, double dX_22147, double M7_22150, Value P15_22151, Box* along4_22244, Box* frost_22103, Box* L5_22070, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* smear_22114, Box* line10_22109, Value box11_22013, Box* right2_22047, Box* tone3_22113, Box* airy2_22111, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Value st6_22015, Box* here3_22040) { 
for (Walk t38938(near15_22164->v); t38938.next();) { Value t_23122 = t38938.now();
if ((((equal(get(t_23122, NM(83), SITE(24752)), TX(492)) && !truthy(get(t_23122, NM(484), SITE(24753)))) && ({ Value t38939 = add(get(t_23122, NM(103), SITE(24754)), Value(60.0)); less(t38939, add(X1_22149->v, Value(12.0)), 0); })) && ({ double t38940 = (num(get(t_23122, NM(101), SITE(24755))) - 80.0); (t38940 > (num(X0_22148->v) - 12.0)); }))) {
(void)f2365(t_23122, X0_22148, dX_22147, M7_22150, P15_22151, X1_22149, along4_22244, world_22014, frost_22103, L5_22070, FARS2_22143, c2_22012, PX_22048, PY_22049, smear_22114, line10_22109, snowy7_22102, white2_22064, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
}
}
(void)({ Value t38941 = add(FARS2_22143->v, Value(0.3)); Value t38942 = get(world_22014, NM(42), SITE(24756)); f2321(Value(60.5), t38941, t38942, get(world_22014, NM(42), SITE(24757)), near15_22164, box11_22013, right2_22047, c2_22012, tone3_22113, line10_22109, L5_22070, airy2_22111, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, frost_22103, snowy7_22102, white2_22064, ground8_22106, st6_22015, here3_22040); });
return undefined;
}
// function 83985
Value w2389(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23306 = c.fn->held_()[0]; Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23307 = c.fn->held_()[2]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23333 = c[0]; 
if (truthy(get(element(l_23306, i_23333), NM(561), SITE(25143)))) {
{
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39547 = WX_22071->v; ({ const Value t39548[] = {element(l_23306, add(i_23333, Value(1.0))), element(l_23306, add(i_23333, Value(4.0))), name_23307}; invoke(t39547, NM(708), SITE(25144), t39548, uint32_t(3)); }); }));
}
for (Walk t39549(get(element(l_23306, i_23333), NM(561), SITE(25145))); t39549.next();) { Value q2_23334 = t39549.now();
(void)({ const Value t39550[] = {c2_22012->v, q2_23334, element(l_23306, add(i_23333, Value(1.0))), element(l_23306, add(i_23333, Value(2.0))), element(l_23306, add(i_23333, Value(3.0)))}; call(G.poly_2672, undefined, t39550, uint32_t(5)); });
}
}
}
return undefined;
}
// h4 88349
Value f2750(double n3_25463, Value sd_25438, Box* g_25449) { Globals& G = *now_; 
return ({ const Value t44385[] = {sd_25438, Value((1740.0 + n3_25463)), g_25449->v}; call(G.hash_268, undefined, t44385, uint32_t(3)); });
}
// function 89878
Value w2766(const Call& c) { (void)c;   const Value x_25513 = c.fn->held_()[0]; const double w_25515 = num(c.fn->held_()[1]); const Value y_25514 = c.fn->held_()[2]; const double h4_25516 = num(c.fn->held_()[3]); const Value o_25517 = c.fn->held_()[4];  const Value t44565 = listOf(c[0]); Value a2_25543 = element(t44565, 0.0); Value b_25544 = element(t44565, 1.0); Value i_25545 = c[1]; 
return listed({add(x_25513, Value(((num(f2765(a2_25543, i_25545, o_25517)) * w_25515) * 0.5))), Value((num(y_25514) - ({ double t44566 = (num(f2765(b_25544, add(i_25545, Value(40.0)), o_25517)) * h4_25516); (t44566 * (truthy(b_25544) ? 1.0 : 0.0)); })))});
}
// relief 89987
Value f2774(Value K2_25604, Value n3_25605, Value z_25606, Value i0_25607, Value N8_25608, Value x02_25609, Value SP_25610, Value Y_25611) { Globals& G = *now_; 
const Value t44645 = K2_25604; needObject(t44645); Value c2_25612 = get(t44645, NM(186), SITE(28331)); Value css12_25613 = get(t44645, NM(555), SITE(28332)); Value mixc18_25614 = get(t44645, NM(556), SITE(28333)); Value L5_25615 = get(t44645, NM(207), SITE(28334)); Value sd_25616 = get(get(K2_25604, NM(500), SITE(28335)), NM(492), SITE(28336)); Value g_25617 = ({ const Value t44646[] = {K2_25604}; call(G.dusk2_2854, undefined, t44646, uint32_t(1)); }); Value air_25618 = ({ const Value t44647 = K2_25604; ({ const Value t44648[] = {z_25606}; invoke(t44647, NM(589), SITE(28337), t44648, uint32_t(1)); }); }); double hard_25619 = ({ double t44652 = ({ double t44650 = ({ double t44649 = (0.3 + (0.7 * num(get(L5_25615, NM(575), SITE(28338))))); (t44649 * (0.35 + (0.65 * num(get(L5_25615, NM(576), SITE(28339)))))); }); double t44651 = (0.75 * num(g_25617)); Jmax(Jmax(t44650, t44651), (0.5 * num(get(L5_25615, NM(576), SITE(28340))))); }); (t44652 * (1.0 - (0.55 * num(air_25618)))); }); Value Rw_25620 = element(get(get(K2_25604, NM(104), SITE(28341)), NM(855), SITE(28342)), n3_25605); Value feet4_25621 = construct(global(NM(679), SITE(28343)), nullptr, uint32_t(0)); Value dark5_25624 = ({ const Value t44653[] = {({ const Value t44654[] = {get(L5_25615, NM(104), SITE(28344)), get(L5_25615, NM(13), SITE(28345)), Value(0.4)}; call(mixc18_25614, undefined, t44654, uint32_t(3)); }), get(L5_25615, NM(579), SITE(28346)), Value((num(air_25618) * 0.6))}; call(mixc18_25614, undefined, t44653, uint32_t(3)); }); Value S44_25625 = Value(array()); Value G22_25626 = Value(array());
if ((hard_25619 < 0.05)) {
return undefined;
}
if (less(g_25617, Value(0.02), 1)) {
{
(void)({ const Value t44655 = c2_25612; invoke(t44655, NM(119), SITE(28347), nullptr, uint32_t(0)); });
{ double i_25633 = (num(N8_25608) - 1.0);
for (; (i_25633 >= 0.0); (i_25633 = (i_25633 - 1.0))) {
(void)({ const Value t44657 = c2_25612; ({ const Value t44658[] = {add(x02_25609, Value((i_25633 * num(SP_25610)))), Value(({ Value t44659 = element(Y_25611, i_25633); Jmax(num(t44659), num(f2776(Value(i_25633), i0_25607, feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606))); }))}; invoke(t44657, NM(276), SITE(28348), t44658, uint32_t(2)); }); });
} }
{ double i_25634 = 0.0;
for (; less(Value(i_25634), N8_25608, 0); (i_25634 = (i_25634 + 1.0))) {
(void)({ const Value t44661 = c2_25612; ({ const Value t44662[] = {add(x02_25609, Value((i_25634 * num(SP_25610)))), element(Y_25611, i_25634)}; invoke(t44661, NM(276), SITE(28349), t44662, uint32_t(2)); }); });
} }
(void)({ const Value t44663 = c2_25612; invoke(t44663, NM(277), SITE(28350), nullptr, uint32_t(0)); });
(void)({ const Value t44666 = ({ const Value t44664[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44665 = (0.42 * num(g_25617)); (t44665 * (1.0 - (0.4 * num(air_25618)))); }))}; call(css12_25613, undefined, t44664, uint32_t(2)); }); set(c2_25612, NM(27), t44666, SITE(28351)); t44666; });
(void)({ const Value t44667 = c2_25612; invoke(t44667, NM(204), SITE(28352), nullptr, uint32_t(0)); });
}
}
{ double i_25635 = 2.0;
for (; ({ double t44669 = i_25635; (t44669 < (num(N8_25608) - 2.0)); }); (i_25635 = (i_25635 + 1.0))) {
{
if ((({ Value t44670 = f2776(Value(i_25635), i0_25607, feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606); (num(t44670) - num(element(Y_25611, i_25635))); }) < 7.0)) {
continue;
}
if ((((({ Value t44671 = element(Y_25611, i_25635); less(t44671, element(Y_25611, (i_25635 - 1.0)), 0); }) && ({ Value t44672 = element(Y_25611, i_25635); less(t44672, element(Y_25611, (i_25635 + 1.0)), 2); })) && ({ Value t44673 = element(Y_25611, i_25635); less(t44673, Value((num(element(Y_25611, (i_25635 - 2.0))) - 0.5)), 0); })) && ({ Value t44674 = element(Y_25611, i_25635); less(t44674, Value((num(element(Y_25611, (i_25635 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44675 = S44_25625; ({ const Value t44676[] = {Value(i_25635)}; invoke(t44675, NM(2), SITE(28353), t44676, uint32_t(1)); }); });
} else {
if (({ Value t44679 = ({ const Value t44677[] = {sd_25616, add(Value(1740.0), n3_25605), add(i0_25607, Value(i_25635))}; call(G.hash_268, undefined, t44677, uint32_t(3)); }); less(t44679, Value((0.25 + (0.5 * num(({ const Value t44678[] = {sd_25616, add(Value(1754.0), n3_25605), Value((num(add(i0_25607, Value(i_25635))) / 11.0))}; call(G.noise_269, undefined, t44678, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44680 = G22_25626; ({ const Value t44681[] = {Value(i_25635)}; invoke(t44680, NM(2), SITE(28354), t44681, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44682[] = {Value((-num(({ const Value t44683[] = {K2_25604}; call(G.sunSide_1153, undefined, t44683, uint32_t(1)); })))), Value(function(w2777, "", 2, {c2_25612, S44_25625, x02_25609, SP_25610, Y_25611, i0_25607, sd_25616, n3_25605, N8_25608, css12_25613, dark5_25624, Value(hard_25619), G22_25626, feet4_25621, Rw_25620, K2_25604, z_25606}, 2))}; call(G.halves_1154, undefined, t44682, uint32_t(2)); });
(void)({ const Value t44684 = c2_25612; invoke(t44684, NM(119), SITE(28355), nullptr, uint32_t(0)); });
for (Walk t44685(G22_25626); t44685.next();) { Value i_25657 = t44685.now();
{
Value j_25658 = add(i0_25607, i_25657); Value h4_25659 = ({ const Value t44686[] = {sd_25616, add(Value(1753.0), n3_25605), j_25658}; call(G.hash_268, undefined, t44686, uint32_t(3)); }); Value foot8_25660 = f2776(i_25657, i0_25607, feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606);
if (less(h4_25659, Value(0.5), 1)) {
continue;
}
double x_25661 = (num(add(x02_25609, Value((num(i_25657) * num(SP_25610))))) - 3.0); Value y_25662 = ({ Value t44688 = element(Y_25611, i_25657); add(t44688, Value(({ double t44687 = (num(foot8_25660) - num(element(Y_25611, i_25657))); (t44687 * (0.24 + (0.4 * num(h4_25659)))); }))); }); double l_25663 = (5.0 + (12.0 * num(h4_25659)));
(void)({ const Value t44689 = c2_25612; ({ const Value t44690[] = {Value(x_25661), y_25662}; invoke(t44689, NM(326), SITE(28356), t44690, uint32_t(2)); }); });
(void)({ const Value t44691 = c2_25612; ({ const Value t44692[] = {Value((x_25661 + l_25663)), add(y_25662, Value((l_25663 * 0.3)))}; invoke(t44691, NM(276), SITE(28357), t44692, uint32_t(2)); }); });
(void)({ const Value t44693 = c2_25612; ({ const Value t44694[] = {Value((x_25661 + (l_25663 * 0.7))), add(y_25662, Value((l_25663 * 0.5)))}; invoke(t44693, NM(276), SITE(28358), t44694, uint32_t(2)); }); });
(void)({ const Value t44695 = c2_25612; invoke(t44695, NM(277), SITE(28359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44700 = ({ const Value t44696[] = {({ const Value t44697[] = {get(L5_25615, NM(579), SITE(28360)), ({ const Value t44698 = L5_25615; ({ const Value t44699[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44698, NM(193), SITE(28361), t44699, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25618))))}; call(mixc18_25614, undefined, t44697, uint32_t(3)); }), Value((0.24 * hard_25619))}; call(css12_25613, undefined, t44696, uint32_t(2)); }); set(c2_25612, NM(27), t44700, SITE(28362)); t44700; });
(void)({ const Value t44701 = c2_25612; invoke(t44701, NM(204), SITE(28363), nullptr, uint32_t(0)); });
return undefined;
}
// function 90070
Value w2781(const Call& c) { (void)c;     Value q2_25686 = c[0]; 
return Value((truthy(get(q2_25686, NM(1633), SITE(28477))) ? 1.0 : 0.0));
}
// fire2 97736
Value f2978(Value K2_26984, Value P15_26985, double x_26986, double k_26987) { Globals& G = *now_; if (missing(k_26987)) k_26987 = 1.0; 
const Value t47603 = K2_26984; needObject(t47603); Value c2_26988 = get(t47603, NM(186), SITE(30070)); Value L5_26989 = get(t47603, NM(207), SITE(30071)); Value time_26990 = get(t47603, NM(502), SITE(30072)); double t_26991 = ((num(time_26990) * 7.0) + (x_26986 * 3.0));
{
double a2_26992 = ((0.14 + (0.3 * num(get(L5_26989, NM(65), SITE(30073))))) * (0.85 + (0.15 * std::sin(t_26991))));
(void)({ const Value t47604 = c2_26988; invoke(t47604, NM(35), SITE(30074), nullptr, uint32_t(0)); });
(void)({ const Value t47605 = c2_26988; ({ const Value t47606[] = {({ const Value t47607 = P15_26985; ({ const Value t47608[] = {Value(x_26986)}; invoke(t47607, NM(477), SITE(30075), t47608, uint32_t(1)); }); }), ({ const Value t47609 = P15_26985; ({ const Value t47610[] = {Value(0.05)}; invoke(t47609, NM(560), SITE(30076), t47610, uint32_t(1)); }); })}; invoke(t47605, NM(187), SITE(30077), t47606, uint32_t(2)); }); });
(void)({ const Value t47611 = c2_26988; ({ const Value t47612[] = {Value(1.0), Value(0.13)}; invoke(t47611, NM(188), SITE(30078), t47612, uint32_t(2)); }); });
(void)({ const Value t47613[] = {K2_26984, Value(0.0), Value(0.0), Value(((5.5 * k_26987) * num(get(P15_26985, NM(302), SITE(30079))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_26992)}; call(G.glow2_2826, undefined, t47613, uint32_t(6)); });
(void)({ const Value t47614 = c2_26988; invoke(t47614, NM(40), SITE(30080), nullptr, uint32_t(0)); });
(void)({ const Value t47615[] = {K2_26984, ({ const Value t47616 = P15_26985; ({ const Value t47617[] = {Value(x_26986)}; invoke(t47616, NM(477), SITE(30081), t47617, uint32_t(1)); }); }), ({ const Value t47618 = P15_26985; ({ const Value t47619[] = {Value((0.9 * k_26987))}; invoke(t47618, NM(560), SITE(30082), t47619, uint32_t(1)); }); }), Value(((1.5 * k_26987) * num(get(P15_26985, NM(302), SITE(30083))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_26992 * 0.8))}; call(G.glow2_2826, undefined, t47615, uint32_t(6)); });
}
(void)({ const Value t47620 = P15_26985; ({ const Value t47621[] = {listed({listed({listed({Value((x_26986 - (0.5 * k_26987))), Value(0.02)}), listed({Value((x_26986 + (0.4 * k_26987))), Value(0.2)})}), listed({listed({Value((x_26986 + (0.5 * k_26987))), Value(0.02)}), listed({Value((x_26986 - (0.35 * k_26987))), Value(0.2)})})}), ({ const Value t47622 = K2_26984; ({ const Value t47623[] = {({ const Value t47624 = K2_26984; ({ const Value t47625[] = {({ const Value t47626 = get(K2_26984, NM(207), SITE(30084)); ({ const Value t47627[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47626, NM(193), SITE(30085), t47627, uint32_t(1)); }); }), get(get(K2_26984, NM(207), SITE(30086)), NM(104), SITE(30087)), Value(0.2)}; invoke(t47624, NM(556), SITE(30088), t47625, uint32_t(3)); }); })}; invoke(t47622, NM(555), SITE(30089), t47623, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_26985, NM(302), SITE(30090))))))}; invoke(t47620, NM(210), SITE(30091), t47621, uint32_t(3)); }); });
for (Walk t47628(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47628.next();) { const Value t47629 = listOf(t47628.now()); Value a2_26993 = element(t47629, 0.0); Value h4_26994 = element(t47629, 1.0); Value w_26995 = element(t47629, 2.0); Value col_26996 = element(t47629, 3.0);
{
double H7_26997 = ({ double t47630 = (num(h4_26994) * k_26987); (t47630 * (0.8 + (0.25 * std::sin((t_26991 + (num(a2_26993) * 30.0)))))); }); double W9_26998 = (num(w_26995) * k_26987);
(void)({ const Value t47631 = P15_26985; ({ const Value t47632[] = {listed({listed({Value((num(add(Value(x_26986), a2_26993)) - W9_26998)), Value(0.1)}), listed({Value((num(add(Value(x_26986), a2_26993)) - (W9_26998 * 0.7))), Value((H7_26997 * 0.5))}), listed({({ Value t47633 = add(Value(x_26986), a2_26993); add(t47633, Value((0.05 * std::sin(((t_26991 * 1.3) + (num(a2_26993) * 9.0)))))); }), Value((H7_26997 + 0.1))}), listed({add(add(Value(x_26986), a2_26993), Value((W9_26998 * 0.8))), Value((H7_26997 * 0.45))}), listed({add(add(Value(x_26986), a2_26993), Value(W9_26998)), Value(0.1)})}), ({ const Value t47634 = K2_26984; ({ const Value t47635[] = {col_26996, Value(0.9)}; invoke(t47634, NM(555), SITE(30092), t47635, uint32_t(2)); }); }), Value(false)}; invoke(t47631, NM(562), SITE(30093), t47632, uint32_t(3)); }); });
}
}
if (less(get(L5_26989, NM(65), SITE(30094)), Value(0.01), 1)) {
{ double j_26999 = 0.0;
for (; (j_26999 < 5.0); (j_26999 = (j_26999 + 1.0))) {
{
Value u_27000 = f417(time_26990, 0.5, j_26999, Value(5.0), undefined);
(void)({ const Value t47640 = ({ const Value t47637 = K2_26984; ({ const Value t47638[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47639 = ((1.0 - num(u_27000)) * 0.8); (t47639 * num(get(L5_26989, NM(65), SITE(30095)))); }))}; invoke(t47637, NM(555), SITE(30096), t47638, uint32_t(2)); }); }); set(c2_26988, NM(27), t47640, SITE(30097)); t47640; });
(void)({ const Value t47641 = c2_26988; ({ const Value t47642[] = {({ const Value t47643 = P15_26985; ({ const Value t47644[] = {Value((x_26986 + (0.3 * std::sin(({ double t47645 = (j_26999 * 5.0); (t47645 + (num(u_27000) * 4.0)); })))))}; invoke(t47643, NM(477), SITE(30098), t47644, uint32_t(1)); }); }), ({ const Value t47646 = P15_26985; ({ const Value t47647[] = {Value((0.5 + ((num(u_27000) * 2.4) * k_26987)))}; invoke(t47646, NM(560), SITE(30099), t47647, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47641, NM(46), SITE(30100), t47642, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// heap3 99909
Value f3044(Value S44_27519, double x_27520, double y_27521, double w_27522, double h4_27523, Value col_27524, double n3_27525, double s2_27526) { if (missing(n3_27525)) n3_27525 = 5.0; if (missing(s2_27526)) s2_27526 = 0.0; 
const Value t48734 = S44_27519; needObject(t48734); Value P15_27527 = get(t48734, NM(876), SITE(30776)); Value mat5_27528 = get(t48734, NM(559), SITE(30777)); Value r4_27529 = get(t48734, NM(61), SITE(30778)); Value l_27530 = listed({listed({Value((x_27520 - (w_27522 / 2.0))), Value(y_27521)})});
{ double e_27531 = 0.0;
for (; (e_27531 <= (n3_27525 * 2.0)); (e_27531 = (e_27531 + 1.0))) {
{
double u_27532 = (e_27531 / (n3_27525 * 2.0)); double a2_27533 = Jpow(std::sin((u_27532 * M_PI)), 0.7);
(void)({ const Value t48736 = l_27530; ({ const Value t48737[] = {listed({Value(((x_27520 - (w_27522 / 2.0)) + (w_27522 * u_27532))), Value(({ double t48739 = (y_27521 + ((h4_27523 * a2_27533) * (0.92 + (0.16 * num(({ const Value t48738[] = {Value(((50.0 + e_27531) + s2_27526))}; call(r4_27529, undefined, t48738, uint32_t(1)); })))))); (t48739 + (truthy(double(i32(e_27531) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48736, NM(2), SITE(30779), t48737, uint32_t(1)); }); });
}
} }
(void)({ const Value t48740 = l_27530; ({ const Value t48741[] = {listed({Value((x_27520 + (w_27522 / 2.0))), Value(y_27521)})}; invoke(t48740, NM(2), SITE(30780), t48741, uint32_t(1)); }); });
(void)({ const Value t48742 = P15_27527; ({ const Value t48743[] = {l_27530, ({ const Value t48744[] = {col_27524}; call(mat5_27528, undefined, t48744, uint32_t(1)); }), get(S44_27519, NM(34), SITE(30781))}; invoke(t48742, NM(562), SITE(30782), t48743, uint32_t(3)); }); });
if (truthy(get(S44_27519, NM(34), SITE(30783)))) {
{ double e_27534 = 0.0;
for (; (e_27534 < 3.0); (e_27534 = (e_27534 + 1.0))) {
(void)({ const Value t48746 = P15_27527; ({ const Value t48747[] = {Value((x_27520 + (w_27522 * ((0.5 * num(({ const Value t48748[] = {Value(((60.0 + e_27534) + s2_27526))}; call(r4_27529, undefined, t48748, uint32_t(1)); }))) - 0.25)))), Value((y_27521 + (h4_27523 * (0.3 + (0.4 * num(({ const Value t48749[] = {Value(((64.0 + e_27534) + s2_27526))}; call(r4_27529, undefined, t48749, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27523 * 0.2))), ({ const Value t48750[] = {({ const Value t48751 = col_27524; ({ const Value t48752[] = {Value(function(w3045, "", 1, {}, 2))}; invoke(t48751, NM(16), SITE(30784), t48752, uint32_t(1)); }); })}; call(mat5_27528, undefined, t48750, uint32_t(1)); }), Value(false)}; invoke(t48746, NM(349), SITE(30785), t48747, uint32_t(5)); }); });
} }
}
return undefined;
}
// lo 100915
Value f3075(double X_27726, Value PY_27710, Value n3_27695, Value land2_27708, Value K2_27694, double dx2_27716, Value z2_27713) { 
return ({ const Value t49180[] = {(less(n3_27695, Value(11.0), 0) ? ({ Value t49184 = get(({ Value t49181 = get(land2_27708, NM(855), SITE(31055)); element(t49181, add(n3_27695, Value(1.0))); }), NM(140), SITE(31056)); element(t49184, ({ const Value t49182 = land2_27708; ({ const Value t49183[] = {add(n3_27695, Value(1.0)), get(K2_27694, NM(116), SITE(31057)), Value(Jround((X_27726 / dx2_27716)))}; invoke(t49182, NM(1494), SITE(31058), t49183, uint32_t(3)); }); })); }) : ({ const Value t49185 = land2_27708; ({ const Value t49186[] = {Value(X_27726), z2_27713}; invoke(t49185, NM(81), SITE(31059), t49186, uint32_t(2)); }); })), z2_27713}; call(PY_27710, undefined, t49180, uint32_t(2)); });
}
// function 111324
Value w3310(const Call& c) { (void)c;     Value x_29902 = c[0]; 
return listed({listed({x_29902, Value(0.0)}), listed({x_29902, Value(0.8)})});
}
// r4 111700
Value f3320(double e_29983, Value world_29963, Value n3_29954, Box* i_29977) { Globals& G = *now_; 
return ({ const Value t53912[] = {get(world_29963, NM(492), SITE(33717)), Value(((1750.0 + e_29983) + (num(n3_29954) * 7.0))), i_29977->v}; call(G.hash_268, undefined, t53912, uint32_t(3)); });
}
// function 112071
Value w3347(const Call& c) { (void)c;   const Value w_30255 = c.fn->held_()[0];  Value __30281 = c[0]; Value e_30282 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30282) * (num(w_30255) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30282) * (num(w_30255) - 0.8)) / 9.0))), Value(2.35)})});
}
// has 115056
Value w3376(const Call& c) { (void)c;   const Value free4_30538 = c.fn->held_()[0]; Box* S44_30504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30536 = c.fn->held_()[2]; const Value under13_30511 = c.fn->held_()[3];  Value o_30539 = c[0]; 
return ({ const bool t55523 = !!truthy(({ Value t55517; t55517 = ({ const Value t55518 = free4_30538; if (t55518.none()) goto L55516; ({ const Value t55519[] = {o_30539}; invoke(t55518, NM(84), SITE(34601), t55519, uint32_t(1)); }); }); L55516: t55517; })); t55523 ? Value(t55523) : ({ const bool t55522 = less(element(get(S44_30504->v, NM(171), SITE(34602)), k_30536), Value(0.97), 3); !t55522 ? Value(t55522) : ({ const Value t55520 = element(under13_30511, k_30536); ({ const Value t55521[] = {o_30539}; invoke(t55520, NM(84), SITE(34603), t55521, uint32_t(1)); }); }); }); });
}
// function 117343
Value w3479(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const double S44_31128 = num(c.fn->held_()[2]); const Value st6_31114 = c.fn->held_()[3];   
return f3447(K2_31112, Q6_31113, 45.2, (-1.25), 7.0, (0.55 * S44_31128), 2.0, st6_31114);
}
// nearGlass 118333
Value f3592(Value K2_31925) { Globals& G = *now_; 
Value t_31926 = ({ const Value t58648[] = {get(K2_31925, NM(500), SITE(36575)), get(K2_31925, NM(103), SITE(36576))}; call(G.underAt_3606, undefined, t58648, uint32_t(2)); });
if (truthy(t_31926)) {
{
for (Walk t58649(get(t_31926, NM(102), SITE(36577))); t58649.next();) { Value h4_31927 = t58649.now();
if ((({ Value t58650 = get(h4_31927, NM(129), SITE(36578)); less(t58650, get(K2_31925, NM(498), SITE(36579)), 1); }) && ({ Value t58651 = get(h4_31927, NM(60), SITE(36580)); less(t58651, get(K2_31925, NM(499), SITE(36581)), 0); }))) {
(void)f3584(K2_31925, ({ const Value t58652[] = {get(K2_31925, NM(500), SITE(36582)), h4_31927}; call(G.hallPlace_3688, undefined, t58652, uint32_t(2)); }));
}
}
}
}
for (Walk t58653(({ const Value t58654[] = {get(K2_31925, NM(500), SITE(36583)), get(K2_31925, NM(498), SITE(36584)), get(K2_31925, NM(499), SITE(36585))}; call(G.domesNear_3617, undefined, t58654, uint32_t(3)); })); t58653.next();) { Value d_31928 = t58653.now();
(void)f3584(K2_31925, ({ const Value t58655[] = {get(K2_31925, NM(500), SITE(36586)), d_31928}; call(G.domePlace_3689, undefined, t58655, uint32_t(2)); }));
}
for (Walk t58656(({ const Value t58657[] = {get(K2_31925, NM(500), SITE(36587)), Value((num(get(K2_31925, NM(103), SITE(36588))) - 60.0)), add(get(K2_31925, NM(103), SITE(36589)), Value(60.0))}; call(G.domesNear_3617, undefined, t58657, uint32_t(3)); })); t58656.next();) { Value d_31929 = t58656.now();
(void)f3570(K2_31925, ({ const Value t58658[] = {get(K2_31925, NM(500), SITE(36590)), d_31929}; call(G.domePlace_3689, undefined, t58658, uint32_t(2)); }), TX(1125));
}
return undefined;
}
// h4 118680
Value f3629(double i_32165, Value C7_32138) { Globals& G = *now_; 
return ({ const Value t59033[] = {get(C7_32138, NM(80), SITE(36848)), Value(i_32165)}; call(G.hash_268, undefined, t59033, uint32_t(2)); });
}
// rockRoof 119223
Value f3645(Value K2_32374, Value q2_32375, double a2_32376, double b_32377) { Globals& G = *now_; 
const Value t59473 = K2_32374; needObject(t59473); Value c2_32378 = get(t59473, NM(186), SITE(37095)); Value f3_32379 = get(t59473, NM(116), SITE(37096)); Value dz_32380 = get(t59473, NM(587), SITE(37097)); Value PX_32381 = get(t59473, NM(592), SITE(37098)); Value PY_32382 = get(t59473, NM(593), SITE(37099)); double m3_32383 = (num(f3_32379) / num(add(G.Z0_3747, dz_32380)));
(void)({ const Value t59474 = c2_32378; invoke(t59474, NM(119), SITE(37100), nullptr, uint32_t(0)); });
(void)({ const Value t59475 = c2_32378; ({ const Value t59476[] = {({ const Value t59477[] = {Value(a2_32376), G.Z0_3747}; call(PX_32381, undefined, t59477, uint32_t(2)); }), ({ const Value t59478[] = {({ Value t59479 = f3646(a2_32376, K2_32374); add(t59479, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32382, undefined, t59478, uint32_t(2)); })}; invoke(t59475, NM(326), SITE(37101), t59476, uint32_t(2)); }); });
(void)({ const Value t59480 = c2_32378; ({ const Value t59481[] = {({ const Value t59482[] = {Value(b_32377), G.Z0_3747}; call(PX_32381, undefined, t59482, uint32_t(2)); }), ({ const Value t59483[] = {({ Value t59484 = f3646(b_32377, K2_32374); add(t59484, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32382, undefined, t59483, uint32_t(2)); })}; invoke(t59480, NM(276), SITE(37102), t59481, uint32_t(2)); }); });
(void)({ const Value t59485 = c2_32378; ({ const Value t59486[] = {({ const Value t59487[] = {Value(b_32377), G.Z0_3747}; call(PX_32381, undefined, t59487, uint32_t(2)); }), ({ const Value t59488[] = {add(({ Value t59489 = f3646(b_32377, K2_32374); add(t59489, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32382, undefined, t59488, uint32_t(2)); })}; invoke(t59485, NM(276), SITE(37103), t59486, uint32_t(2)); }); });
(void)({ const Value t59490 = c2_32378; ({ const Value t59491[] = {({ const Value t59492[] = {Value(a2_32376), G.Z0_3747}; call(PX_32381, undefined, t59492, uint32_t(2)); }), ({ const Value t59493[] = {add(({ Value t59494 = f3646(a2_32376, K2_32374); add(t59494, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32382, undefined, t59493, uint32_t(2)); })}; invoke(t59490, NM(276), SITE(37104), t59491, uint32_t(2)); }); });
(void)({ const Value t59495 = c2_32378; invoke(t59495, NM(277), SITE(37105), nullptr, uint32_t(0)); });
(void)({ const Value t59497 = ({ const Value t59496[] = {K2_32374, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3757, undefined, t59496, uint32_t(3)); }); set(c2_32378, NM(27), t59497, SITE(37106)); t59497; });
(void)({ const Value t59498 = c2_32378; invoke(t59498, NM(204), SITE(37107), nullptr, uint32_t(0)); });
(void)({ const Value t59501 = ({ const Value t59499 = K2_32374; ({ const Value t59500[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59499, NM(555), SITE(37108), t59500, uint32_t(2)); }); }); set(c2_32378, NM(289), t59501, SITE(37109)); t59501; });
(void)({ const double t59502 = 1.0; set(c2_32378, NM(290), Value(t59502), SITE(37110)); t59502; });
(void)({ const Value t59503 = c2_32378; invoke(t59503, NM(291), SITE(37111), nullptr, uint32_t(0)); });
(void)({ const Value t59504 = c2_32378; invoke(t59504, NM(119), SITE(37112), nullptr, uint32_t(0)); });
{ double X_32386 = (std::ceil((a2_32376 / 3.0)) * 3.0);
for (; (X_32386 < b_32377); (void)(X_32386 = (X_32386 + 3.0))) {
{
(void)({ const Value t59506 = c2_32378; ({ const Value t59507[] = {({ const Value t59508[] = {Value(X_32386), G.Z0_3747}; call(PX_32381, undefined, t59508, uint32_t(2)); }), ({ const Value t59509[] = {add(({ Value t59510 = f3646(X_32386, K2_32374); add(t59510, Value(G.H4_3749)); }), Value(0.5)), G.Z0_3747}; call(PY_32382, undefined, t59509, uint32_t(2)); })}; invoke(t59506, NM(326), SITE(37113), t59507, uint32_t(2)); }); });
(void)({ const Value t59511 = c2_32378; ({ const Value t59512[] = {({ const Value t59513[] = {Value((X_32386 + 0.6)), G.Z0_3747}; call(PX_32381, undefined, t59513, uint32_t(2)); }), ({ const Value t59514[] = {add(({ Value t59515 = f3646(X_32386, K2_32374); add(t59515, Value(G.H4_3749)); }), Value(2.4)), G.Z0_3747}; call(PY_32382, undefined, t59514, uint32_t(2)); })}; invoke(t59511, NM(276), SITE(37114), t59512, uint32_t(2)); }); });
}
} }
(void)({ const Value t59518 = ({ const Value t59516 = K2_32374; ({ const Value t59517[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59516, NM(555), SITE(37115), t59517, uint32_t(2)); }); }); set(c2_32378, NM(289), t59518, SITE(37116)); t59518; });
(void)({ const double t59519 = Jmax(1.0, (0.07 * m3_32383)); set(c2_32378, NM(290), Value(t59519), SITE(37117)); t59519; });
(void)({ const Value t59520 = c2_32378; invoke(t59520, NM(291), SITE(37118), nullptr, uint32_t(0)); });
return undefined;
}
// at19 119359
Value f3659(double z0_32468, double h0_32469, Value z1_32470, double h1_32471, Value col_32472, Value c2_32456, Value PX_32457, double a2_32462, Value PY_32458, double b_32463, Value K2_32454) { 
(void)({ const Value t59757 = c2_32456; invoke(t59757, NM(119), SITE(37233), nullptr, uint32_t(0)); });
(void)({ const Value t59758 = c2_32456; ({ const Value t59759[] = {({ const Value t59760[] = {Value(a2_32462), Value(z0_32468)}; call(PX_32457, undefined, t59760, uint32_t(2)); }), ({ const Value t59761[] = {add(f3658(a2_32462, K2_32454), Value(h0_32469)), Value(z0_32468)}; call(PY_32458, undefined, t59761, uint32_t(2)); })}; invoke(t59758, NM(326), SITE(37234), t59759, uint32_t(2)); }); });
(void)({ const Value t59762 = c2_32456; ({ const Value t59763[] = {({ const Value t59764[] = {Value(b_32463), Value(z0_32468)}; call(PX_32457, undefined, t59764, uint32_t(2)); }), ({ const Value t59765[] = {add(f3658(b_32463, K2_32454), Value(h0_32469)), Value(z0_32468)}; call(PY_32458, undefined, t59765, uint32_t(2)); })}; invoke(t59762, NM(276), SITE(37235), t59763, uint32_t(2)); }); });
(void)({ const Value t59766 = c2_32456; ({ const Value t59767[] = {({ const Value t59768[] = {Value(b_32463), z1_32470}; call(PX_32457, undefined, t59768, uint32_t(2)); }), ({ const Value t59769[] = {add(f3658(b_32463, K2_32454), Value(h1_32471)), z1_32470}; call(PY_32458, undefined, t59769, uint32_t(2)); })}; invoke(t59766, NM(276), SITE(37236), t59767, uint32_t(2)); }); });
(void)({ const Value t59770 = c2_32456; ({ const Value t59771[] = {({ const Value t59772[] = {Value(a2_32462), z1_32470}; call(PX_32457, undefined, t59772, uint32_t(2)); }), ({ const Value t59773[] = {add(f3658(a2_32462, K2_32454), Value(h1_32471)), z1_32470}; call(PY_32458, undefined, t59773, uint32_t(2)); })}; invoke(t59770, NM(276), SITE(37237), t59771, uint32_t(2)); }); });
(void)({ const Value t59774 = c2_32456; invoke(t59774, NM(277), SITE(37238), nullptr, uint32_t(0)); });
(void)({ const Value t59775 = col_32472; set(c2_32456, NM(27), t59775, SITE(37239)); t59775; });
(void)({ const Value t59776 = c2_32456; invoke(t59776, NM(204), SITE(37240), nullptr, uint32_t(0)); });
return undefined;
}
// function 120639
Value w3708(const Call& c) { (void)c;   const double X_32863 = num(c.fn->held_()[0]);  Value i2_32866 = c[0]; 
return Value((equal(get(i2_32866, NM(83), SITE(37761)), TX(54)) && (std::fabs((X_32863 - num(get(i2_32866, NM(103), SITE(37762))))) < 130.0)));
}
// function 121329
Value w3732(const Call& c) { (void)c;   const Value K2_33013 = c.fn->held_()[0]; const Value L5_33025 = c.fn->held_()[1];  Value q2_33032 = c[0]; 
return ({ const Value t60924 = K2_33013; ({ const Value t60925[] = {({ const Value t60926 = L5_33025; ({ const Value t60927[] = {q2_33032}; invoke(t60926, NM(193), SITE(37974), t60927, uint32_t(1)); }); }), get(L5_33025, NM(104), SITE(37975)), Value(0.14)}; invoke(t60924, NM(556), SITE(37976), t60925, uint32_t(3)); }); });
}
// deck2 123396
Value f3864(Value K2_33988, Value on14_33989, double Zn_33990, double Zf_33991, double H7_33992) { Globals& G = *now_; if (missing(Zn_33990)) Zn_33990 = 37.5; if (missing(Zf_33991)) Zf_33991 = 46.5; if (missing(H7_33992)) H7_33992 = 13.0; 
const Value t63149 = K2_33988; needObject(t63149); Value c2_33993 = get(t63149, NM(186), SITE(39133)); Value L5_33994 = get(t63149, NM(207), SITE(39134)); Value css12_33995 = get(t63149, NM(555), SITE(39135)); Value mixc18_33996 = get(t63149, NM(556), SITE(39136)); Value world_33997 = get(t63149, NM(500), SITE(39137)); Value PX_33998 = get(t63149, NM(592), SITE(39138)); Value PY_33999 = get(t63149, NM(593), SITE(39139)); Value f3_34000 = get(t63149, NM(116), SITE(39140)); Value dz_34001 = get(t63149, NM(587), SITE(39141)); double S44_34002 = 34.0; double x02_34003 = (num(get(K2_33988, NM(498), SITE(39142))) - 40.0); Value x12_34004 = add(get(K2_33988, NM(499), SITE(39143)), Value(60.0)); double m3_34005 = (num(f3_34000) / num(add(Value(Zn_33990), dz_34001))); Value con_34006 = ({ const Value t63151 = ({ const Value t63150[] = {K2_33988}; call(G.near6_3171, undefined, t63150, uint32_t(1)); }); ({ const Value t63152[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63151, undefined, t63152, uint32_t(1)); }); }); Value dk_34007 = ({ const Value t63154 = ({ const Value t63153[] = {K2_33988}; call(G.near6_3171, undefined, t63153, uint32_t(1)); }); ({ const Value t63155[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63154, undefined, t63155, uint32_t(1)); }); }); Value under13_34008 = ({ const Value t63156[] = {({ const Value t63157[] = {({ const Value t63158 = L5_33994; ({ const Value t63159[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63158, NM(193), SITE(39144), t63159, uint32_t(1)); }); }), get(L5_33994, NM(104), SITE(39145)), Value(0.3)}; call(mixc18_33996, undefined, t63157, uint32_t(3)); })}; call(css12_33995, undefined, t63156, uint32_t(1)); }); Value runs5_34009 = Value(array()); double far8_34010 = 476.0; double end2_34011 = (std::ceil((num(add(x12_34004, Value(far8_34010))) / S44_34002)) * S44_34002);
Value a2_34012 = null;
{ double X_34013 = (std::floor(((x02_34003 - far8_34010) / S44_34002)) * S44_34002);
for (; (X_34013 <= end2_34011); (void)(X_34013 = (X_34013 + S44_34002))) {
{
Value q2_34014 = ({ const bool t63162 = (X_34013 < end2_34011); !t63162 ? Value(t63162) : ({ const Value t63161[] = {Value((X_34013 + (S44_34002 / 2.0)))}; call(on14_33989, undefined, t63161, uint32_t(1)); }); });
if (truthy(({ const Value t63163 = q2_34014; !truthy(t63163) ? t63163 : Value(equal(a2_34012, null)); }))) {
(void)(a2_34012 = Value(X_34013));
}
if ((!truthy(q2_34014) && !equal(a2_34012, null))) {
{
if ((((({ double t63164 = X_34013; (t63164 - num(a2_34012)); }) > 400.0) && (X_34013 > x02_34003)) && less(a2_34012, x12_34004, 0))) {
(void)({ const Value t63165 = runs5_34009; ({ const Value t63166[] = {listed({a2_34012, Value(X_34013)})}; invoke(t63165, NM(2), SITE(39146), t63166, uint32_t(1)); }); });
}
(void)(a2_34012 = null);
}
}
}
} }
for (Walk t63167(runs5_34009); t63167.next();) { const Value t63168 = listOf(t63167.now()); Value a0_34015 = element(t63168, 0.0); Value b0_34016 = element(t63168, 1.0);
{
Value zn_34018 = Value(function(w3866, "zn", 1, {Value(Zn_33990), Value(H7_33992), a0_34015, b0_34016}, 2)); Value wall6_34020 = Value(function(w3868, "wall6", 1, {Value(H7_33992), a0_34015, b0_34016}, 2)); Value l_34021 = Value(array()); double v0_34022 = Jmax(num(a0_34015), (std::floor((x02_34003 / S44_34002)) * S44_34002)); double v1_34023 = Jmin(num(b0_34016), num(x12_34004));
{ double X_34033 = v0_34022;
for (; (X_34033 < v1_34023); (void)(X_34033 = (X_34033 + 8.5))) {
(void)({ const Value t63170 = l_34021; ({ const Value t63171[] = {Value(X_34033)}; invoke(t63170, NM(2), SITE(39147), t63171, uint32_t(1)); }); });
} }
(void)({ const Value t63172 = l_34021; ({ const Value t63173[] = {Value(v1_34023)}; invoke(t63172, NM(2), SITE(39148), t63173, uint32_t(1)); }); });
if (less(lengthOf(l_34021, SITE(39149)), Value(2.0), 0)) {
continue;
}
{ double X_34034 = (v0_34022 + (S44_34002 / 2.0));
for (; (X_34034 < v1_34023); (void)(X_34034 = (X_34034 + S44_34002))) {
{
double h4_34035 = f3865(Value(X_34034), H7_33992, a0_34015, b0_34016);
if ((h4_34035 < 5.4)) {
continue;
}
Value P15_34036 = ({ const Value t63175[] = {K2_33988, ({ const Value t63176[] = {Value(X_34034), Value((Zf_33991 - 1.0))}; call(PX_33998, undefined, t63176, uint32_t(2)); }), ({ const Value t63177[] = {({ const Value t63178 = world_33997; ({ const Value t63179[] = {Value(X_34034)}; invoke(t63178, NM(42), SITE(39150), t63179, uint32_t(1)); }); }), Value((Zf_33991 - 1.0))}; call(PY_33999, undefined, t63177, uint32_t(2)); }), Value((num(f3_34000) / num(add(Value((Zf_33991 - 1.0)), dz_34001))))}; call(G.pen6_3895, undefined, t63175, uint32_t(4)); }); double w_34037 = ((h4_34035 < (H7_33992 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63180 = P15_34036; ({ const Value t63181[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34035 - 3.0))}), listed({Value((-w_34037)), Value((h4_34035 - 0.8))}), listed({Value(w_34037), Value((h4_34035 - 0.8))}), listed({Value(1.0), Value((h4_34035 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34006}; invoke(t63180, NM(562), SITE(39151), t63181, uint32_t(2)); }); });
(void)({ const Value t63182 = P15_34036; ({ const Value t63183[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63185 = ({ const Value t63184[] = {K2_33988}; call(G.near6_3171, undefined, t63184, uint32_t(1)); }); ({ const Value t63186[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63185, undefined, t63186, uint32_t(1)); }); })}; invoke(t63182, NM(476), SITE(39152), t63183, uint32_t(5)); }); });
(void)({ const Value t63187 = P15_34036; ({ const Value t63188[] = {({ const Value t63189 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63190[] = {Value(function(w3869, "", 1, {}, 2))}; invoke(t63189, NM(16), SITE(39153), t63190, uint32_t(1)); }); }), ({ const Value t63192 = ({ const Value t63191[] = {K2_33988}; call(G.near6_3171, undefined, t63191, uint32_t(1)); }); ({ const Value t63193[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63192, undefined, t63193, uint32_t(1)); }); }), Value(2.0)}; invoke(t63187, NM(210), SITE(39154), t63188, uint32_t(3)); }); });
}
} }
Value back6_34025 = Value(function(w3872, "back6", 0, {Value(Zf_33991)}, 2));
(void)f3870(zn_34018, wall6_34020, back6_34025, wall6_34020, under13_34008, c2_33993, l_34021, PX_33998, PY_33999, world_33997);
(void)({ const Value t63194 = c2_33993; invoke(t63194, NM(119), SITE(39155), nullptr, uint32_t(0)); });
{ double X_34049 = v0_34022;
for (; (X_34049 < v1_34023); (void)(X_34049 = (X_34049 + (S44_34002 / 4.0)))) {
if (truthy(f3868(Value(X_34049), H7_33992, a0_34015, b0_34016))) {
{
(void)({ const Value t63196 = c2_33993; ({ const Value t63197[] = {({ const Value t63198[] = {Value(X_34049), Value(f3866(Value(X_34049), Zn_33990, H7_33992, a0_34015, b0_34016))}; call(PX_33998, undefined, t63198, uint32_t(2)); }), ({ double t63199 = X_34049; double t63200 = f3866(Value(X_34049), Zn_33990, H7_33992, a0_34015, b0_34016); f3867(Value(t63199), Value(t63200), Value(f3868(Value(X_34049), H7_33992, a0_34015, b0_34016)), PY_33999, world_33997); })}; invoke(t63196, NM(326), SITE(39156), t63197, uint32_t(2)); }); });
(void)({ const Value t63201 = c2_33993; ({ const Value t63202[] = {({ const Value t63203[] = {Value(X_34049), Value(Zf_33991)}; call(PX_33998, undefined, t63203, uint32_t(2)); }), ({ double t63204 = X_34049; f3867(Value(t63204), Value(Zf_33991), Value(f3868(Value(X_34049), H7_33992, a0_34015, b0_34016)), PY_33999, world_33997); })}; invoke(t63201, NM(276), SITE(39157), t63202, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63206 = ({ const Value t63205[] = {G.BLACK21_3887, Value(0.22)}; call(css12_33995, undefined, t63205, uint32_t(2)); }); set(c2_33993, NM(289), t63206, SITE(39158)); t63206; });
(void)({ const double t63207 = 1.0; set(c2_33993, NM(290), Value(t63207), SITE(39159)); t63207; });
(void)({ const Value t63208 = c2_33993; invoke(t63208, NM(291), SITE(39160), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63209 = l_34021; ({ const Value t63210[] = {Value(function(w3875, "", 1, {Value(H7_33992), a0_34015, b0_34016}, 2))}; invoke(t63209, NM(73), SITE(39161), t63210, uint32_t(1)); }); }))) {
{
(void)({ Value t63211 = f3873(1.0, H7_33992, a0_34015, b0_34016); f3870(back6_34025, t63211, back6_34025, f3873((-0.2), H7_33992, a0_34015, b0_34016), dk_34007, c2_33993, l_34021, PX_33998, PY_33999, world_33997); });
(void)({ Value t63215 = f3873(0.0, H7_33992, a0_34015, b0_34016); Value t63216 = f3873(0.0, H7_33992, a0_34015, b0_34016); f3870(zn_34018, t63215, back6_34025, t63216, ({ const Value t63213 = ({ const Value t63212[] = {K2_33988}; call(G.near6_3171, undefined, t63212, uint32_t(1)); }); ({ const Value t63214[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63213, undefined, t63214, uint32_t(1)); }); }), c2_33993, l_34021, PX_33998, PY_33999, world_33997); });
}
}
{ double e_34051 = 0.0;
for (; (e_34051 < 12.0); (e_34051 = (e_34051 + 1.0))) {
{
double way4_34052 = 520.0; double v_34053 = (truthy(double(i32(e_34051) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34054 = ({ double t63222 = (std::floor((num(get(K2_33988, NM(103), SITE(39162))) / way4_34052)) * way4_34052); add(Value(t63222), ({ const Value t63218[] = {Value(({ double t63221 = ({ double t63219 = (num(get(K2_33988, NM(502), SITE(39163))) * v_34053); (t63219 + ((e_34051 * way4_34052) / 12.0)); }); (t63221 + (23.0 * num(({ const Value t63220[] = {Value(5.0), Value(e_34051)}; call(G.hash_268, undefined, t63220, uint32_t(2)); })))); })), Value(way4_34052)}; call(G.mod2_3958, undefined, t63218, uint32_t(2)); })); }); Value q2_34055 = (less(X_34054, Value((num(get(K2_33988, NM(103), SITE(39165))) - (way4_34052 / 2.0))), 0) ? add(X_34054, Value(way4_34052)) : (less(X_34054, add(get(K2_33988, NM(103), SITE(39164)), Value((way4_34052 / 2.0))), 1) ? Value((num(X_34054) - way4_34052)) : X_34054)); Value seen4_34056 = ({ const Value t63223[] = {Value(({ double t63224 = (num(q2_34055) - num(a0_34015)); Jmin(t63224, (num(b0_34016) - num(q2_34055))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63223, uint32_t(3)); });
if (((less(q2_34055, Value(v0_34022), 0) || less(q2_34055, Value(v1_34023), 1)) || less(seen4_34056, Value(0.02), 0))) {
continue;
}
double z_34057 = ({ double t63225 = (truthy(double(i32(e_34051) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63225, (f3866(q2_34055, Zn_33990, H7_33992, a0_34015, b0_34016) + 1.4)); }); bool big4_34058 = less(({ const Value t63226[] = {Value(6.0), Value(e_34051)}; call(G.hash_268, undefined, t63226, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63227 = c2_33993; invoke(t63227, NM(35), SITE(39166), nullptr, uint32_t(0)); });
(void)({ const Value t63228 = c2_33993; const Value t63230 = get(t63228, NM(30), SITE(39167)); const double t63231 = (num(t63230) * num(seen4_34056)); set(t63228, NM(30), Value(t63231), SITE(39168)); t63231; });
(void)({ const Value t63232 = c2_33993; ({ const Value t63233[] = {({ const Value t63234[] = {q2_34055, Value(z_34057)}; call(PX_33998, undefined, t63234, uint32_t(2)); }), f3867(q2_34055, Value(z_34057), Value(f3865(q2_34055, H7_33992, a0_34015, b0_34016)), PY_33999, world_33997)}; invoke(t63232, NM(187), SITE(39169), t63233, uint32_t(2)); }); });
(void)({ const Value t63235 = c2_33993; ({ const Value t63236[] = {Value((-std::atan((({ double t63237 = f3865(add(q2_34055, Value(2.0)), H7_33992, a0_34015, b0_34016); (t63237 - f3865(Value((num(q2_34055) - 2.0)), H7_33992, a0_34015, b0_34016)); }) / 4.0))))}; invoke(t63235, NM(279), SITE(39170), t63236, uint32_t(1)); }); });
Value P15_34059 = ({ const Value t63238[] = {K2_33988, Value(0.0), Value(0.0), Value((num(f3_34000) / num(add(Value(z_34057), dz_34001))))}; call(G.pen6_3895, undefined, t63238, uint32_t(4)); });
(void)({ const Value t63239 = P15_34059; ({ const Value t63240[] = {Value((-3.0)), Value(0.0), Value((big4_34058 ? 7.0 : 4.2)), Value((big4_34058 ? 3.2 : 1.7)), ({ const Value t63242 = ({ const Value t63241[] = {K2_33988}; call(G.near6_3171, undefined, t63241, uint32_t(1)); }); ({ const Value t63243[] = {(big4_34058 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63245 = G.BAND_3891; element(t63245, double(i32((num(({ const Value t63244[] = {Value(7.0), Value(e_34051)}; call(G.hash_268, undefined, t63244, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63242, undefined, t63243, uint32_t(1)); }); })}; invoke(t63239, NM(476), SITE(39171), t63240, uint32_t(5)); }); });
if (less(({ const Value t63246[] = {K2_33988}; call(G.eve3_3904, undefined, t63246, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63247[] = {K2_33988, ({ const Value t63248 = P15_34059; ({ const Value t63249[] = {Value(((v_34053 > 0.0) ? (big4_34058 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63248, NM(477), SITE(39172), t63249, uint32_t(1)); }); }), ({ const Value t63250 = P15_34059; ({ const Value t63251[] = {Value(1.0)}; invoke(t63250, NM(560), SITE(39173), t63251, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34059, NM(302), SITE(39174))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63252[] = {K2_33988}; call(G.eve3_3904, undefined, t63252, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63247, uint32_t(6)); });
}
(void)({ const Value t63253 = c2_33993; invoke(t63253, NM(40), SITE(39175), nullptr, uint32_t(0)); });
}
} }
(void)f3870(zn_34018, f3873(1.0, H7_33992, a0_34015, b0_34016), zn_34018, wall6_34020, con_34006, c2_33993, l_34021, PX_33998, PY_33999, world_33997);
(void)({ const Value t63254 = c2_33993; invoke(t63254, NM(119), SITE(39176), nullptr, uint32_t(0)); });
(void)({ const Value t63255 = l_34021; ({ const Value t63256[] = {Value(function(w3876, "", 2, {c2_33993, PX_33998, zn_34018, Value(Zn_33990), Value(H7_33992), a0_34015, b0_34016, PY_33999, world_33997}, 2))}; invoke(t63255, NM(21), SITE(39177), t63256, uint32_t(1)); }); });
(void)({ const Value t63258 = ({ const Value t63257[] = {G.BLACK21_3887, Value(0.28)}; call(css12_33995, undefined, t63257, uint32_t(2)); }); set(c2_33993, NM(289), t63258, SITE(39178)); t63258; });
(void)({ const double t63259 = 1.0; set(c2_33993, NM(290), Value(t63259), SITE(39179)); t63259; });
(void)({ const Value t63260 = c2_33993; invoke(t63260, NM(291), SITE(39180), nullptr, uint32_t(0)); });
(void)({ Value t63261 = f3873(1.1, H7_33992, a0_34015, b0_34016); f3870(zn_34018, t63261, zn_34018, f3873(1.0, H7_33992, a0_34015, b0_34016), dk_34007, c2_33993, l_34021, PX_33998, PY_33999, world_33997); });
(void)({ const Value t63262 = c2_33993; invoke(t63262, NM(119), SITE(39181), nullptr, uint32_t(0)); });
{ double X_34062 = v0_34022;
for (; (X_34062 < v1_34023); (void)(X_34062 = (X_34062 + 8.5))) {
{
(void)({ const Value t63264 = c2_33993; ({ const Value t63265[] = {({ const Value t63266[] = {Value(X_34062), Value(f3866(Value(X_34062), Zn_33990, H7_33992, a0_34015, b0_34016))}; call(PX_33998, undefined, t63266, uint32_t(2)); }), ({ double t63267 = X_34062; double t63268 = f3866(Value(X_34062), Zn_33990, H7_33992, a0_34015, b0_34016); f3867(Value(t63267), Value(t63268), Value((f3865(Value(X_34062), H7_33992, a0_34015, b0_34016) + 1.0)), PY_33999, world_33997); })}; invoke(t63264, NM(326), SITE(39182), t63265, uint32_t(2)); }); });
(void)({ const Value t63269 = c2_33993; ({ const Value t63270[] = {({ const Value t63271[] = {Value(X_34062), Value(f3866(Value(X_34062), Zn_33990, H7_33992, a0_34015, b0_34016))}; call(PX_33998, undefined, t63271, uint32_t(2)); }), ({ double t63272 = X_34062; double t63273 = f3866(Value(X_34062), Zn_33990, H7_33992, a0_34015, b0_34016); f3867(Value(t63272), Value(t63273), Value(f3868(Value(X_34062), H7_33992, a0_34015, b0_34016)), PY_33999, world_33997); })}; invoke(t63269, NM(276), SITE(39183), t63270, uint32_t(2)); }); });
}
} }
(void)({ const Value t63275 = ({ const Value t63274[] = {G.BLACK21_3887, Value(0.12)}; call(css12_33995, undefined, t63274, uint32_t(2)); }); set(c2_33993, NM(289), t63275, SITE(39184)); t63275; });
(void)({ const Value t63276 = c2_33993; invoke(t63276, NM(291), SITE(39185), nullptr, uint32_t(0)); });
if (less(({ const Value t63277[] = {K2_33988}; call(G.eve3_3904, undefined, t63277, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34063 = (std::ceil((v0_34022 / 34.0)) * 34.0);
for (; (X_34063 < v1_34023); (void)(X_34063 = (X_34063 + 34.0))) {
{
double z_34064 = f3866(Value(X_34063), Zn_33990, H7_33992, a0_34015, b0_34016); Value x_34065 = ({ const Value t63279[] = {Value(X_34063), Value(z_34064)}; call(PX_33998, undefined, t63279, uint32_t(2)); }); Value y_34066 = ({ double t63280 = X_34063; f3867(Value(t63280), Value(z_34064), Value((f3865(Value(X_34063), H7_33992, a0_34015, b0_34016) + 8.0)), PY_33999, world_33997); });
(void)({ const Value t63281 = c2_33993; invoke(t63281, NM(119), SITE(39186), nullptr, uint32_t(0)); });
(void)({ const Value t63282 = c2_33993; ({ const Value t63283[] = {x_34065, ({ double t63284 = X_34063; f3867(Value(t63284), Value(z_34064), Value((f3865(Value(X_34063), H7_33992, a0_34015, b0_34016) + 1.0)), PY_33999, world_33997); })}; invoke(t63282, NM(326), SITE(39187), t63283, uint32_t(2)); }); });
(void)({ const Value t63285 = c2_33993; ({ const Value t63286[] = {x_34065, y_34066}; invoke(t63285, NM(276), SITE(39188), t63286, uint32_t(2)); }); });
(void)({ const Value t63287 = c2_33993; ({ const Value t63288[] = {add(x_34065, Value((1.6 * m3_34005))), Value((num(y_34066) - (0.3 * m3_34005)))}; invoke(t63287, NM(276), SITE(39189), t63288, uint32_t(2)); }); });
(void)({ const Value t63289 = dk_34007; set(c2_33993, NM(289), t63289, SITE(39190)); t63289; });
(void)({ const double t63290 = 1.4; set(c2_33993, NM(290), Value(t63290), SITE(39191)); t63290; });
(void)({ const Value t63291 = c2_33993; invoke(t63291, NM(291), SITE(39192), nullptr, uint32_t(0)); });
(void)({ const Value t63292[] = {K2_33988, add(x_34065, Value((1.6 * m3_34005))), y_34066, Value((3.4 * m3_34005)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63293[] = {K2_33988}; call(G.eve3_3904, undefined, t63293, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63292, uint32_t(6)); });
}
} }
}
{ double X_34067 = ((std::ceil((v0_34022 / 238.0)) * 238.0) - 178.0);
for (; (X_34067 < v1_34023); (void)(X_34067 = (X_34067 + 238.0))) {
{
if ((((X_34067 < v0_34022) || (f3865(Value((X_34067 - 4.0)), H7_33992, a0_34015, b0_34016) < (H7_33992 - 0.1))) || (f3865(Value((X_34067 + 8.0)), H7_33992, a0_34015, b0_34016) < (H7_33992 - 0.1)))) {
continue;
}
Value P15_34068 = ({ const Value t63295[] = {K2_33988, ({ const Value t63296[] = {Value(X_34067), Value(Zn_33990)}; call(PX_33998, undefined, t63296, uint32_t(2)); }), f3867(Value(X_34067), Value(Zn_33990), Value(H7_33992), PY_33999, world_33997), Value(m3_34005)}; call(G.pen6_3895, undefined, t63295, uint32_t(4)); });
(void)({ const Value t63297 = P15_34068; ({ const Value t63298[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34007, Value(1.8)}; invoke(t63297, NM(210), SITE(39193), t63298, uint32_t(3)); }); });
(void)f3877(K2_33988, P15_34068, (-1.6), 3.4, 6.8, 3.0, X_34067, undefined);
}
} }
}
}
return undefined;
}
// area6 123693
Value f3896(Value l_34243, Value col_34244, Value c2_34210) { 
(void)({ const Value t63796 = c2_34210; invoke(t63796, NM(119), SITE(39451), nullptr, uint32_t(0)); });
(void)({ const Value t63797 = l_34243; ({ const Value t63798[] = {Value(function(w3897, "", 2, {c2_34210}, 2))}; invoke(t63797, NM(21), SITE(39452), t63798, uint32_t(1)); }); });
(void)({ const Value t63799 = c2_34210; invoke(t63799, NM(277), SITE(39453), nullptr, uint32_t(0)); });
(void)({ const Value t63800 = col_34244; set(c2_34210, NM(27), t63800, SITE(39454)); t63800; });
(void)({ const Value t63801 = c2_34210; invoke(t63801, NM(204), SITE(39455), nullptr, uint32_t(0)); });
return undefined;
}
// function 129447
Value w4091(const Call& c) { (void)c;   const Value z_35830 = c.fn->held_()[0]; const Value Z7_35815 = c.fn->held_()[1]; Box* i_35829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35827 = c.fn->held_()[3]; const double c0_35811 = num(c.fn->held_()[4]); const Value sc_35801 = c.fn->held_()[5]; const Value b_35807 = c.fn->held_()[6]; const Value bend4_35812 = c.fn->held_()[7]; const Value out10_35803 = c.fn->held_()[8];  Value e_35848 = c[0]; 
return ({ Value t67363 = add(f4088(Value((num(add(z_35830, element(Z7_35815, add(i_35829->v, Value(1.0))))) / 2.0)), side8_35827, c0_35811, sc_35801, b_35807, bend4_35812), e_35848); f4089(t67363, Value((num(add(z_35830, element(Z7_35815, add(i_35829->v, Value(1.0))))) / 2.0)), side8_35827, sc_35801, out10_35803); });
}
// tone3 129777
Value f4146(Value e_36136, Value k_36137, Value sc_36082) { Globals& G = *now_; 
return ({ const Value t67993[] = {({ const Value t67994 = sc_36082; ({ const Value t67995[] = {get(k_36137, NM(186), SITE(41842))}; invoke(t67994, NM(584), SITE(41843), t67995, uint32_t(1)); }); }), get(get(e_36136, NM(1195), SITE(41844)), NM(259), SITE(41845))}; call(G.dim5_4191, undefined, t67993, uint32_t(2)); });
}
// function 129802
Value w4165(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36164 = c[0]; 
return ({ const Value t68039[] = {sc_36082, get(e_36164, NM(1195), SITE(41908))}; call(G.A__4208, undefined, t68039, uint32_t(2)); });
}
// on14 129897
double f4193(Value p_36324, double dx_36259, double dz_36260) { 
return ({ double t68267 = (num(element(p_36324, 0.0)) * dx_36259); (t68267 + (num(element(p_36324, 2.0)) * dz_36260)); });
}
// tri2 130004
Value w4204(const Call& c) { (void)c;   const Value L5_36391 = c.fn->held_()[0]; const Value w_36408 = c.fn->held_()[1];  Value l_36431 = restArgs(c, 0); 
(void)({ const Value t68409 = l_36431; ({ const Value t68410[] = {Value(function(w4205, "", 2, {L5_36391, w_36408}, 2))}; invoke(t68409, NM(21), SITE(42200), t68410, uint32_t(1)); }); });
return undefined;
}
// r4 130474
Value f4289(Value e_37139, Value sd_37108, Value P15_37113, Box* i_37128, Box* j_37129) { Globals& G = *now_; 
return ({ const Value t69567[] = {sd_37108, add(Value(1870.0), e_37139), ({ double t69568 = (num(get(P15_37113, NM(495), SITE(42965))) * 512.0); add(Value(t69568), i_37128->v); }), j_37129->v}; call(G.hash_268, undefined, t69567, uint32_t(4)); });
}
// ringP 131907
Value f4377(double i_37800, Value k_37801, Value A3_37742, double am_37749, double half6_37748) { 
const Value t70707 = listOf(element(A3_37742, i_37800)); Value x_37802 = element(t70707, 0.0); Value y_37803 = element(t70707, 1.0); double dx_37804 = (num(x_37802) - am_37749); double dy_37805 = Jmax(0.0, (num(y_37803) - 2.75)); double n3_37806 = ({ const double t70708 = Jhypot((dx_37804 / half6_37748), (dy_37805 / 2.95)); truthy(t70708) ? t70708 : 1.0; }); double nx_37807 = ((dx_37804 / half6_37748) / n3_37806); double ny_37808 = ((dy_37805 / 2.95) / n3_37806); double g_37809 = ({ const double t70709 = Jhypot(nx_37807, ny_37808); truthy(t70709) ? t70709 : 1.0; });
return listed({add(x_37802, Value(((nx_37807 / g_37809) * num(k_37801)))), add(y_37803, Value(((ny_37808 / g_37809) * num(k_37801))))});
}
// function 131956
Value w4382(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37864 = c.fn->held_()[0]; const double t2_37865 = num(c.fn->held_()[1]);  Value z2_37866 = c[0]; Value j2_37867 = c[1]; 
return ({ const Value t70767[] = {z2_37866, element(r5_37864, j2_37867), Value(t2_37865)}; call(G.mix3_265, undefined, t70767, uint32_t(3)); });
}
// wx 132004
double f4394(Value s2_37935, Value t_37878, Value K2_37882) { 
return ({ double t71259 = Jmod((num(s2_37935) - num(get(t_37878, NM(103), SITE(43905)))), 3600.0); (t71259 + (truthy(get(K2_37882, NM(92), SITE(43906))) ? 10000.0 : 1.0)); });
}
// blob3 132349
Value f4428(double x_38285, double y_38286, double rx_38287, double ry_38288, Value col_38289, Value L5_38254) { 
return ({ const Value t71443 = L5_38254; ({ const Value t71444[] = {listed({Value(1.0), listed({Value(x_38285), Value(y_38286), Value(rx_38287), Value(ry_38288)}), Value(0.0), col_38289})}; invoke(t71443, NM(2), SITE(44000), t71444, uint32_t(1)); }); });
}
// crane2 134470
Value f4443(Value K2_38400, Value X_38401, double d_38402) { Globals& G = *now_; 
Value c2_38403 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38404 = ({ const Value t71597[] = {c2_38403, Value(0.84)}; call(G.dim10_4378, undefined, t71597, uint32_t(2)); });
for (Walk t71598(listed({Value(0.0), Value(16.0)})); t71598.next();) { Value e_38405 = t71598.now();
{
(void)({ const Value t71599 = K2_38400; ({ const Value t71600[] = {add(X_38401, e_38405), add(add(X_38401, e_38405), Value(1.2)), Value(d_38402), Value((d_38402 + 1.2)), Value(0.0), Value(30.0), c2_38403}; invoke(t71599, NM(476), SITE(44090), t71600, uint32_t(7)); }); });
(void)({ const Value t71601 = K2_38400; ({ const Value t71602[] = {add(X_38401, e_38405), add(add(X_38401, e_38405), Value(1.2)), Value((d_38402 + 16.0)), Value((d_38402 + 17.2)), Value(0.0), Value(30.0), c22_38404}; invoke(t71601, NM(476), SITE(44091), t71602, uint32_t(7)); }); });
(void)({ const Value t71603 = K2_38400; ({ const Value t71604[] = {Value((num(add(X_38401, e_38405)) - 0.4)), add(add(X_38401, e_38405), Value(1.6)), Value((d_38402 - 0.6)), Value((d_38402 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4379, NM(65), SITE(44092))}; invoke(t71603, NM(476), SITE(44093), t71604, uint32_t(7)); }); });
}
}
(void)({ const Value t71605 = K2_38400; ({ const Value t71606[] = {X_38401, add(X_38401, Value(17.2)), Value(10.0), Value(11.4), Value(d_38402), c2_38403}; invoke(t71605, NM(621), SITE(44094), t71606, uint32_t(6)); }); });
(void)({ const Value t71607 = K2_38400; ({ const Value t71608[] = {X_38401, add(X_38401, Value(17.2)), Value(28.6), Value(30.4), Value(d_38402), c2_38403}; invoke(t71607, NM(621), SITE(44095), t71608, uint32_t(6)); }); });
(void)({ const Value t71609 = K2_38400; ({ const Value t71610[] = {add(X_38401, Value(1.2)), Value(11.4), Value((d_38402 + 0.1)), add(X_38401, Value(16.0)), Value(28.0), Value((d_38402 + 0.1)), Value(0.5), c22_38404}; invoke(t71609, NM(146), SITE(44096), t71610, uint32_t(8)); }); });
(void)({ const Value t71611 = K2_38400; ({ const Value t71612[] = {add(X_38401, Value(6.6)), add(X_38401, Value(8.0)), Value((d_38402 - 6.0)), Value((d_38402 + 34.0)), Value(30.4), Value(32.0), c2_38403}; invoke(t71611, NM(476), SITE(44097), t71612, uint32_t(7)); }); });
(void)({ const Value t71613 = K2_38400; ({ const Value t71614[] = {add(X_38401, Value(9.2)), add(X_38401, Value(10.6)), Value((d_38402 - 6.0)), Value((d_38402 + 34.0)), Value(30.4), Value(32.0), c2_38403}; invoke(t71613, NM(476), SITE(44098), t71614, uint32_t(7)); }); });
(void)({ const Value t71615 = K2_38400; ({ const Value t71616[] = {add(X_38401, Value(7.0)), Value(32.0), Value(d_38402), add(X_38401, Value(8.4)), Value(42.0), Value((d_38402 + 8.0)), Value(0.5), c22_38404}; invoke(t71615, NM(146), SITE(44099), t71616, uint32_t(8)); }); });
(void)({ const Value t71617 = K2_38400; ({ const Value t71618[] = {add(X_38401, Value(6.8)), add(X_38401, Value(10.4)), Value((d_38402 + 2.0)), Value((d_38402 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4379, NM(613), SITE(44100))}; invoke(t71617, NM(476), SITE(44101), t71618, uint32_t(7)); }); });
(void)({ const Value t71619 = K2_38400; ({ const Value t71620[] = {add(X_38401, Value(7.2)), add(X_38401, Value(10.0)), Value(27.6), Value(28.8), Value((d_38402 + 1.96)), get(G.C2_4379, NM(228), SITE(44102))}; invoke(t71619, NM(621), SITE(44103), t71620, uint32_t(6)); }); });
(void)({ const Value t71621 = K2_38400; ({ const Value t71622[] = {add(X_38401, Value(8.0)), add(X_38401, Value(8.4)), Value(41.6), Value(42.0), Value((d_38402 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71621, NM(621), SITE(44104), t71622, uint32_t(7)); }); });
{ double i_38406 = 0.0;
for (; (i_38406 < 3.0); (i_38406 = (i_38406 + 1.0))) {
(void)({ const Value t71624 = K2_38400; ({ const Value t71625[] = {add(X_38401, Value(2.4)), Value((d_38402 + 3.0)), Value((i_38406 * 2.6)), ({ const Value t71626 = K2_38400; ({ const Value t71627[] = {G.BOXES2_4381}; invoke(t71626, NM(1128), SITE(44105), t71627, uint32_t(1)); }); })}; invoke(t71624, NM(1848), SITE(44106), t71625, uint32_t(4)); }); });
} }
return undefined;
}
// joint3 134535
Value f4450(Value X_38451, double f3_38452, double w_38453, Value out10_38432, Value L5_38433, Value R6_38434) { if (missing(f3_38452)) f3_38452 = 0.62; if (missing(w_38453)) w_38453 = 0.06; 
return ({ const Value t71736 = out10_38432; ({ const Value t71737[] = {made(SHAPE(684), {listed({listed({X_38451, L5_38433}), listed({X_38451, R6_38434})}), Value(w_38453), listed({Value(f3_38452), Value(f3_38452), Value(f3_38452)})})}; invoke(t71736, NM(2), SITE(44135), t71737, uint32_t(1)); }); });
}
// function 137575
Value w4603(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39610 = c[0]; 
return Value(({ Value t73780 = get(q2_39610, NM(140), SITE(45558)); less(t73780, Value(({ double t73779 = G.SLIM2_4519; (t73779 * num(get(q2_39610, NM(4), SITE(45559)))); })), 0); }));
}
// round14 137681
Value w4639(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39630 = c.fn->held_()[2]; const Value U2_39639 = c.fn->held_()[3]; const Value card5_39628 = c.fn->held_()[4]; const Value V5_39631 = c.fn->held_()[5]; Box* at19_39655 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39637 = num(c.fn->held_()[7]); const double T6_39638 = num(c.fn->held_()[8]); Box* ex_39656 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39657 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39767 = c[0]; Value q2_39768 = c[1]; Value tube8_39769 = c[2]; 
double xs_39770 = (num(({ Value t74078 = get(q2_39768, NM(321), SITE(45804)); add(t74078, get(q2_39768, NM(322), SITE(45805))); })) / 2.0); Value z_39771 = add(B14_39661->v, Value((num(D11_39662->v) / 2.0))); double N8_39772 = (less(get(q2_39768, NM(4), SITE(45807)), Value(2.5), 0) ? 8.0 : (less(get(q2_39768, NM(4), SITE(45806)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39773 = (truthy(get(q2_39768, NM(15), SITE(45809))) ? (less(get(q2_39768, NM(4), SITE(45808)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39774 = ({ const Value t74090 = ({ const Value t74088 = ({ Arr* t74079 = array(1); spread(t74079, ({ const Value t74080[] = {({ const Value t74086 = ({ Arr* t74081 = array(2); spread(t74081, ({ const Value t74082 = p_39767; ({ const Value t74083[] = {Value(function(w4640, "", 1, {}, 2))}; invoke(t74082, NM(16), SITE(45810), t74083, uint32_t(1)); }); })); spread(t74081, ({ const Value t74084 = global(NM(122), SITE(45811)); ({ const Value t74085[] = {made(SHAPE(6), {Value((nl_39773 + 1.0))}), Value(function(w4641, "", 2, {q2_39768, Value(nl_39773)}, 2))}; invoke(t74084, NM(123), SITE(45812), t74085, uint32_t(2)); }); })); Value{t74081}; }); ({ const Value t74087[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t74086, NM(16), SITE(45813), t74087, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45814)), t74080, uint32_t(1)); })); Value{t74079}; }); ({ const Value t74089[] = {Value(function(w4643, "", 2, {}, 2))}; invoke(t74088, NM(78), SITE(45815), t74089, uint32_t(1)); }); }); ({ const Value t74091[] = {Value(function(w4644, "", 3, {q2_39768}, 2))}; invoke(t74090, NM(70), SITE(45816), t74091, uint32_t(1)); }); }); Value lv_39776 = ({ const Value t74092 = ys_39774; ({ const Value t74093[] = {Value(function(w4646, "", 1, {p_39767, q2_39768}, 2))}; invoke(t74092, NM(16), SITE(45817), t74093, uint32_t(1)); }); });
Value c2_39777 = ({ const Value t74097 = get(q2_39768, NM(186), SITE(45818)); truthy(t74097) ? t74097 : ({ const Value t74094 = tone3_39630; ({ const Value t74095[] = {Value((xs_39770 - (0.1 * num(get(q2_39768, NM(4), SITE(45819)))))), ({ Value t74096 = get(q2_39768, NM(368), SITE(45820)); add(t74096, Value((0.4 * num(get(q2_39768, NM(140), SITE(45821)))))); })}; invoke(t74094, NM(1128), SITE(45822), t74095, uint32_t(2)); }); }); });

{ double k_39801 = 0.0;
for (; ({ double t74099 = (k_39801 + 1.0); less(Value(t74099), lengthOf(lv_39776, SITE(45823)), 0); }); (k_39801 = (k_39801 + 1.0))) {
{
const Value t74100 = listOf(element(lv_39776, k_39801)); Value ya_39802 = element(t74100, 0.0); Value a2_39803 = element(t74100, 1.0); const Value t74101 = listOf(element(lv_39776, (k_39801 + 1.0))); Value yb_39804 = element(t74101, 0.0); Value b_39805 = element(t74101, 1.0); double sl_39806 = ({ double t74102 = (num(a2_39803) - num(b_39805)); (t74102 / Jmax(0.05, (num(yb_39804) - num(ya_39802)))); });
{ double e_39807 = 0.0;
for (; (e_39807 < N8_39772); (e_39807 = (e_39807 + 1.0))) {
{
double t0_39808 = ((e_39807 / N8_39772) * 6.2832); double t1_39809 = (((e_39807 + 1.0) / N8_39772) * 6.2832); Value l_39811 = listed({listed({Value(t0_39808), a2_39803, ya_39802}), listed({Value(t1_39809), a2_39803, ya_39802}), listed({Value(t1_39809), b_39805, yb_39804}), listed({Value(t0_39808), a2_39803, ya_39802}), listed({Value(t1_39809), b_39805, yb_39804}), listed({Value(t0_39808), b_39805, yb_39804})});
for (Walk t74104(l_39811); t74104.next();) { const Value t74105 = listOf(t74104.now()); Value t_39813 = element(t74105, 0.0); Value w2_39814 = element(t74105, 1.0); Value y2_39815 = element(t74105, 2.0);
{
Value q3_39816 = f4647(t_39813, Jmin(num(get(card5_39628, NM(369), SITE(45824))), num(y2_39815)), w2_39814, U2_39639, xs_39770, tube8_39769, card5_39628, W9_39637, T6_39638);
(void)({ const Value t74106 = V5_39631; ({ const Value t74107[] = {({ Arr* t74108 = array(1); spread(t74108, f4648(t_39813, w2_39814, y2_39815, xs_39770, z_39771)); const Value t74108r = call(at19_39655->v, undefined, t74108->a, uint32_t(t74108->n)); keep(t74108); t74108r; }), q3_39816, c2_39777, Value(((less(element(q3_39816, 0.0), Value(0.0), 0) || less(element(q3_39816, 0.0), Value(1.0), 1)) ? G.PLAIN6_4526 : G.SKIN7_4523)), f4649(t_39813, sl_39806, ex_39656, eb_39657)}; invoke(t74106, NM(716), SITE(45825), t74107, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74109 = listOf(element(lv_39776, (num(lengthOf(lv_39776, SITE(45826))) - 1.0))); Value y_39780 = element(t74109, 0.0); Value w_39781 = element(t74109, 1.0);
if (less(w_39781, Value(0.25), 1)) {
{ double e_39817 = 0.0;
for (; (e_39817 < N8_39772); (e_39817 = (e_39817 + 1.0))) {
(void)({ Value t74113 = listed({listed({Value(xs_39770), y_39780, z_39771}), f4648(Value(((e_39817 / N8_39772) * 6.2832)), w_39781, y_39780, xs_39770, z_39771), f4648(Value((((e_39817 + 1.0) / N8_39772) * 6.2832)), w_39781, y_39780, xs_39770, z_39771)}); double t74114 = G.PLAIN6_4526; Value t74115 = ({ const Value t74112 = get(tone3_39630, NM(561), SITE(45827)); truthy(t74112) ? t74112 : ({ const Value t74111[] = {c2_39777, Value(0.85)}; call(G.dark4_4529, undefined, t74111, uint32_t(2)); }); }); f4653(t74113, t74114, t74115, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39631, at19_39655); });
} }
}
return undefined;
}
// wall6 137787
Value f4663(Value q2_39901, Value x_39902, Value sx_39903, Value side8_39664, Value mute_39878, Box* blind_39882, Box* D11_39662, Box* ex_39656, Box* eb_39657, bool tall2_39873, Box* B14_39661, Value s2_39649, Value U2_39639, Value c0_39633, Value c1_39634, Value win3_39874, Value nc_39877, Value y02_39875, Value dy_39876, Value V5_39631, Box* at19_39655, Value f3_39627, Value tone3_39630, Value card5_39628, double W9_39637, double T6_39638) { Globals& G = *now_; 
Value n3_39904 = f4650(sx_39903, 0.0, 0.0, ex_39656, eb_39657); Value col2_39905 = side8_39664;
if (truthy(lengthOf(mute_39878, SITE(45882)))) {
{
Value rest5_39906 = q2_39901;
for (Walk t74184(mute_39878); t74184.next();) { const Value t74185 = listOf(t74184.now()); Value a2_39907 = element(t74185, 0.0); Value b_39908 = element(t74185, 1.0);
{
if (!truthy(rest5_39906)) {
return undefined;
}
Value low9_39909 = f4662(rest5_39906, a2_39907, (-1.0)); Value mid6_39910 = f4662(rest5_39906, a2_39907, 1.0); Value high4_39911 = ({ const Value t74186 = mid6_39910; !truthy(t74186) ? t74186 : f4662(mid6_39910, b_39908, 1.0); }); Value bare6_39912 = ({ const Value t74187 = mid6_39910; !truthy(t74187) ? t74187 : f4662(mid6_39910, b_39908, (-1.0)); });
if (truthy(low9_39909)) {
(void)f4667(low9_39909, x_39902, sx_39903, n3_39904, col2_39905, tall2_39873, B14_39661, s2_39649, U2_39639, c0_39633, c1_39634, D11_39662, win3_39874, nc_39877, y02_39875, dy_39876, V5_39631, at19_39655, card5_39628, W9_39637, T6_39638);
}
if (truthy(bare6_39912)) {
(void)f4653(bare6_39912, G.PLAIN6_4526, col2_39905, n3_39904, undefined, undefined, V5_39631, at19_39655);
}
(void)(rest5_39906 = high4_39911);
}
}
if (truthy(rest5_39906)) {
(void)f4667(rest5_39906, x_39902, sx_39903, n3_39904, col2_39905, tall2_39873, B14_39661, s2_39649, U2_39639, c0_39633, c1_39634, D11_39662, win3_39874, nc_39877, y02_39875, dy_39876, V5_39631, at19_39655, card5_39628, W9_39637, T6_39638);
}
}
} else {
(void)f4667(q2_39901, x_39902, sx_39903, n3_39904, col2_39905, tall2_39873, B14_39661, s2_39649, U2_39639, c0_39633, c1_39634, D11_39662, win3_39874, nc_39877, y02_39875, dy_39876, V5_39631, at19_39655, card5_39628, W9_39637, T6_39638);
}
if (truthy(({ const Value t74198 = blind_39882->v; !truthy(t74198) ? t74198 : Value(({ double t74197 = ({ Value t74196 = ({ const Value t74188 = global(NM(14), SITE(45883)); ({ Arr* t74189 = array(1); spread(t74189, ({ const Value t74190 = q2_39901; ({ const Value t74191[] = {Value(function(w4664, "", 1, {}, 2))}; invoke(t74190, NM(16), SITE(45884), t74191, uint32_t(1)); }); })); const Value t74189r = invoke(t74188, NM(130), SITE(45885), t74189->a, uint32_t(t74189->n)); keep(t74189); t74189r; }); }); (num(t74196) - num(({ const Value t74192 = global(NM(14), SITE(45886)); ({ Arr* t74193 = array(1); spread(t74193, ({ const Value t74194 = q2_39901; ({ const Value t74195[] = {Value(function(w4665, "", 1, {}, 2))}; invoke(t74194, NM(16), SITE(45887), t74195, uint32_t(1)); }); })); const Value t74193r = invoke(t74192, NM(134), SITE(45888), t74193->a, uint32_t(t74193->n)); keep(t74193); t74193r; }); }))); }); (t74197 > (num(D11_39662->v) - 0.1)); })); }))) {
(void)f4672(x_39902, sx_39903, n3_39904, side8_39664, num(({ const Value t74199 = global(NM(14), SITE(45889)); ({ Arr* t74200 = array(1); spread(t74200, ({ const Value t74201 = q2_39901; ({ const Value t74202[] = {Value(function(w4666, "", 1, {}, 2))}; invoke(t74201, NM(16), SITE(45890), t74202, uint32_t(1)); }); })); const Value t74200r = invoke(t74199, NM(130), SITE(45891), t74200->a, uint32_t(t74200->n)); keep(t74200); t74200r; }); })), s2_39649, f3_39627, B14_39661, D11_39662, tone3_39630, V5_39631, at19_39655);
}
return undefined;
}
Value w4663(const Call& c) { (void)c; const Value side8_39664 = c.fn->held_()[0]; const Value mute_39878 = c.fn->held_()[1]; Box* blind_39882 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39656 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39657 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39873 = truthy(c.fn->held_()[6]); Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39649 = c.fn->held_()[8]; const Value U2_39639 = c.fn->held_()[9]; const Value c0_39633 = c.fn->held_()[10]; const Value c1_39634 = c.fn->held_()[11]; const Value win3_39874 = c.fn->held_()[12]; const Value nc_39877 = c.fn->held_()[13]; const Value y02_39875 = c.fn->held_()[14]; const Value dy_39876 = c.fn->held_()[15]; const Value V5_39631 = c.fn->held_()[16]; Box* at19_39655 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39627 = c.fn->held_()[18]; const Value tone3_39630 = c.fn->held_()[19]; const Value card5_39628 = c.fn->held_()[20]; const double W9_39637 = num(c.fn->held_()[21]); const double T6_39638 = num(c.fn->held_()[22]); return Value(f4663(c[0], c[1], c[2], side8_39664, mute_39878, blind_39882, D11_39662, ex_39656, eb_39657, tall2_39873, B14_39661, s2_39649, U2_39639, c0_39633, c1_39634, win3_39874, nc_39877, y02_39875, dy_39876, V5_39631, at19_39655, f3_39627, tone3_39630, card5_39628, W9_39637, T6_39638)); }
// function 137800
Value w4665(const Call& c) { (void)c;     Value v_39914 = c[0]; 
return element(v_39914, 2.0);
}
// function 137905
Value w4691(const Call& c) { (void)c;     Value m3_40039 = c[0]; 
return made(SHAPE(705), {m3_40039, f4688(get(m3_40039, NM(117), SITE(46041))), get(m3_40039, NM(433), SITE(46042))});
}
// wires 139507
Value w4825(const Call& c) { (void)c;      
return null;
}
// up6 140312
Value f4927(Value p_41557, double h4_41558) { 
return listed({element(p_41557, 0.0), add(element(p_41557, 1.0), Value(h4_41558)), element(p_41557, 2.0)});
}
// function 140538
Value w4956(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41764 = c.fn->held_()[0]; const Value id_41758 = c.fn->held_()[1];  const Value t77358 = listOf(c[0]); Value zr_41771 = element(t77358, 0.0); Value W9_41772 = element(t77358, 1.0); Value high4_41773 = element(t77358, 2.0); Value per_41774 = element(t77358, 3.0); Value t77359 = element(t77358, 4.0); if (t77359.undef()) t77359 = zr_41771; Value z_41775 = t77359; 
Value q2_41776 = Value(array());
{ Box* x_41777 = box(Value((std::ceil(((num(get(c2_41764, NM(486), SITE(48116))) / num(W9_41772)) - 0.5)) * num(W9_41772))));
for (bool t77360 = false;; t77360 = true) { if (t77360) { x_41777 = box(x_41777->v); (void)(x_41777->v = add(x_41777->v, W9_41772));
 } if (!({ Value t77362 = ({ Value t77361 = x_41777->v; add(t77361, Value((num(W9_41772) / 2.0))); }); less(t77362, get(c2_41764, NM(101), SITE(48117)), 2); })) break;
{
Value i_41778 = made(SHAPE(736), {zr_41771, z_41775, W9_41772, Value((-1.0)), element(G.DRAW2_4671, id_41758)});
(void)({ const Value t77363 = q2_41776; ({ const Value t77364[] = {made(SHAPE(737), {({ Value t77365 = x_41777->v; add(t77365, Value((num(W9_41772) / 2.0))); }), z_41775, listed({add(W9_41772, Value(1.0)), high4_41773, per_41774}), Value(function(w4957, "paint", 1, {i_41778, Value(reinterpret_cast<uint64_t>(x_41777), 0), W9_41772}, 2))})}; invoke(t77363, NM(2), SITE(48118), t77364, uint32_t(1)); }); });
}
} }
return q2_41776;
}
// smooth3 143844
Value f5021(Value l_42146, double r4_42147) { 
Value have3_42148 = ({ const Value t77917 = ({ const Value t77915 = l_42146; ({ const Value t77916[] = {Value(function(w5022, "", 2, {}, 2))}; invoke(t77915, NM(16), SITE(48395), t77916, uint32_t(1)); }); }); ({ const Value t77918[] = {Value(function(w5023, "", 1, {}, 2))}; invoke(t77917, NM(70), SITE(48396), t77918, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42148, SITE(48397)))) {
return null;
}
return ({ const Value t77919 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t77920[] = {Value(function(w5024, "", 1, {l_42146, have3_42148, Value(r4_42147)}, 2))}; invoke(t77919, NM(16), SITE(48398), t77920, uint32_t(1)); }); });
}
// function 144947
Value w5247(const Call& c) { (void)c;   Box* topH_42467 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42430 = c.fn->held_()[1]; const Value m3_43424 = c.fn->held_()[2]; const Value liftH_42465 = c.fn->held_()[3]; const Value Ol_42438 = c.fn->held_()[4];  Value __43428 = c[0]; Value i_43429 = c[1]; 
return Value((num(f5245(((num(i_43429) * 5.0) + 0.5), topH_42467, len3_42430, m3_43424, liftH_42465, Ol_42438)) / 100.0));
}
// function 144990
Value w5258(const Call& c) { (void)c;     Value v_43476 = c[0]; 
return Value((num(v_43476) / 255.0));
}
// soft9 150779
Value f5347(Value l_44154, Value x_44072) { 
{ double n3_44155 = 1.0;
for (; ({ double t81242 = n3_44155; less(Value(t81242), lengthOf(l_44154, SITE(50515)), 0); }); (n3_44155 = (n3_44155 + 1.0))) {
(void)({ const Value t81243 = x_44072; ({ Arr* t81244 = array(3); spread(t81244, element(l_44154, (n3_44155 - 1.0))); t81244->push(Value((num(({ Value t81245 = element(element(l_44154, (n3_44155 - 1.0)), 0.0); add(t81245, element(element(l_44154, n3_44155), 0.0)); })) / 2.0))); t81244->push(Value((num(({ Value t81246 = element(element(l_44154, (n3_44155 - 1.0)), 1.0); add(t81246, element(element(l_44154, n3_44155), 1.0)); })) / 2.0))); const Value t81244r = invoke(t81243, NM(327), SITE(50516), t81244->a, uint32_t(t81244->n)); keep(t81244); t81244r; }); });
} }
(void)({ const Value t81247 = x_44072; ({ Arr* t81248 = array(1); spread(t81248, element(l_44154, (num(lengthOf(l_44154, SITE(50517))) - 1.0))); const Value t81248r = invoke(t81247, NM(276), SITE(50518), t81248->a, uint32_t(t81248->n)); keep(t81248); t81248r; }); });
return undefined;
}
// turned2 167993
double f5521(Value beta_45325, Value gamma_45326, Value angle_45327) { Globals& G = *now_; 
double b_45328 = (num(beta_45325) * G.RAD11_5554); double g_45329 = (num(gamma_45326) * G.RAD11_5554); double x_45330 = (std::cos(b_45328) * std::sin(g_45329)); double y_45331 = (-std::sin(b_45328)); double a2_45332 = (num(angle_45327) * G.RAD11_5554);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45330 * std::cos(a2_45332)) - (y_45331 * std::sin(a2_45332)))))) / G.RAD11_5554);
}
// real2 169409
Value w5526(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45375 = restArgs(c, 0); 
if (G.REAL2_5599) {
{
for (Walk t83511(({ const Value t83512 = lists_45375; invoke(t83512, NM(212), SITE(52153), nullptr, uint32_t(0)); })); t83511.next();) { Value c2_45376 = t83511.now();
if (truthy(({ Value t83513 = G.NAMES12_5600; element(t83513, get(c2_45376, NM(495), SITE(52154))); }))) {
{
for (Walk t83514(listed({get(c2_45376, NM(735), SITE(52155)), get(c2_45376, NM(1266), SITE(52156))})); t83514.next();) { Value v_45377 = t83514.now();
if (truthy(v_45377)) {
(void)({ const Value t83516 = ({ Value t83515 = G.NAMES12_5600; element(t83515, get(c2_45376, NM(495), SITE(52157))); }); set(v_45377, NM(91), t83516, SITE(52158)); t83516; });
}
}
}
}
}
}
}
return undefined;
}
// function 170469
Value w5535(const Call& c) { (void)c;     Value l_45415 = c[0]; 
return get(l_45415, NM(1137), SITE(52296));
}
// did 170544
Value f5542(Value s2_45525, Value c2_45526, Value step5_45527, Value bad_45528, Value who3_45529, Box* FAULTS2_45431, Box* cap5_45459, Box* the2_45453, Box* canHave2_45469, Box* bodily_45489, Box* known5_45439, Box* stamp3_45441, Box* sponsorOffers2_45471, Box* OWNED2_45488) { Globals& G = *now_; 
Value b_45530 = get(c2_45526, NM(717), SITE(52376)); Value kit5_45531 = ({ Value t83697 = G.KITS_130; element(t83697, get(b_45530, NM(152), SITE(52377))); }); Value x_45532 = ({ const Value t83698 = get(kit5_45531, NM(869), SITE(52378)); ({ const Value t83699[] = {Value(function(w5543, "", 1, {step5_45527}, 2))}; invoke(t83698, NM(208), SITE(52379), t83699, uint32_t(1)); }); });
if (equal(step5_45527, TX(272))) {
{
Value e2_45538 = get(b_45530, NM(2133), SITE(52380)); Value done2_45539 = ({ const Value t83700 = get(b_45530, NM(1072), SITE(52381)); ({ const Value t83701[] = {Value(function(w5544, "", 1, {}, 2))}; invoke(t83700, NM(70), SITE(52382), t83701, uint32_t(1)); }); }); bool all6_45540 = !truthy(f5591(c2_45526)); Value kept17_45541 = get(b_45530, NM(400), SITE(52383));
if (all6_45540) {
(void)({ const Value t83702 = global(NM(50), SITE(52384)); ({ const Value t83703[] = {e2_45538, made(SHAPE(832), {Value(Jround(num(get(c2_45526, NM(2000), SITE(52385))))), Value(Jround(num(get(c2_45526, NM(2138), SITE(52386))))), get(c2_45526, NM(1620), SITE(52387)), ({ const Value t83704 = get(c2_45526, NM(2131), SITE(52388)); ({ const Value t83705[] = {Value(function(w5545, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 2))}; invoke(t83704, NM(70), SITE(52389), t83705, uint32_t(1)); }); }), Value(Jround(num(get(c2_45526, NM(2136), SITE(52390))))), Value(Jround(num(get(c2_45526, NM(2007), SITE(52391))))), get(c2_45526, NM(687), SITE(52392)), get(c2_45526, NM(2137), SITE(52393))})}; invoke(t83702, NM(55), SITE(52394), t83703, uint32_t(2)); }); });
}
(void)({ const Value t83706 = made(SHAPE(833), {done2_45539, Value(all6_45540), kept17_45541}); set(e2_45538, NM(391), t83706, SITE(52395)); t83706; });
(void)f5538(c2_45526, ({ const Value t83710 = ({ const Value t83707 = kept17_45541; !truthy(t83707) ? t83707 : Value(!truthy(f5596(b_45530))); }); truthy(t83710) ? t83710 : Value(!truthy(({ const Value t83708 = get(b_45530, NM(1072), SITE(52396)); ({ const Value t83709[] = {TX(178)}; invoke(t83708, NM(443), SITE(52397), t83709, uint32_t(1)); }); }))); }), FAULTS2_45431, OWNED2_45488, bodily_45489);
(void)f5588(s2_45525, TX(3015), e2_45538);
return glue({({ const Value t83711[] = {get(kit5_45531, NM(1305), SITE(52398))}; call(cap5_45459->v, undefined, t83711, uint32_t(1)); }), TX(3016), ({ const Value t83712[] = {get(kit5_45531, NM(466), SITE(52399))}; call(cap5_45459->v, undefined, t83712, uint32_t(1)); }), TX(3017)});
}
}
(void)({ const Value t83713 = get(b_45530, NM(1072), SITE(52400)); ({ const Value t83714[] = {step5_45527}; invoke(t83713, NM(2), SITE(52401), t83714, uint32_t(1)); }); });
if (truthy(({ const Value t83719 = ({ const Value t83718 = ({ const Value t83715 = bad_45528; !truthy(t83715) ? t83715 : get(x_45532, NM(1683), SITE(52402)); }); !truthy(t83718) ? t83718 : Value(!truthy(({ const Value t83716 = get(b_45530, NM(1683), SITE(52403)); ({ const Value t83717[] = {get(x_45532, NM(1683), SITE(52404))}; invoke(t83716, NM(443), SITE(52405), t83717, uint32_t(1)); }); }))); }); !truthy(t83719) ? t83719 : Value(less(lengthOf(get(b_45530, NM(1683), SITE(52406)), SITE(52407)), Value(2.0), 0)); }))) {
(void)({ const Value t83720 = get(b_45530, NM(1683), SITE(52408)); ({ const Value t83721[] = {get(x_45532, NM(1683), SITE(52409))}; invoke(t83720, NM(2), SITE(52410), t83721, uint32_t(1)); }); });
}
(void)({ const Value t83722 = made(SHAPE(834), {TX(3018), Value(0.0), Value(0.0)}); set(c2_45526, NM(2132), t83722, SITE(52411)); t83722; });
if (equal(step5_45527, TX(3019))) {
return glue({({ const Value t83723[] = {get(kit5_45531, NM(1305), SITE(52412))}; call(cap5_45459->v, undefined, t83723, uint32_t(1)); }), TX(2936), ({ const Value t83724[] = {get(c2_45526, NM(495), SITE(52413))}; call(the2_45453->v, undefined, t83724, uint32_t(1)); }), TX(3020)});
}
if (truthy(f5591(c2_45526))) {
return glue({(truthy(({ const Value t83725 = get(b_45530, NM(400), SITE(52417)); !truthy(t83725) ? t83725 : get(x_45532, NM(400), SITE(52418)); })) ? get(get(x_45532, NM(400), SITE(52414)), NM(91), SITE(52415)) : get(x_45532, NM(91), SITE(52416))), TX(3021), get(f5591(c2_45526), NM(91), SITE(52419)), TX(3022)});
}
Value e_45533 = get(b_45530, NM(2133), SITE(52420)); Value place9_45534 = ({ Value t83726 = get(b_45530, NM(152), SITE(52421)); f5595(t83726, get(b_45530, NM(400), SITE(52422))); }); Value o_45535 = get(c2_45526, NM(456), SITE(52423));
(void)({ const Value t83727 = place9_45534; set(c2_45526, NM(495), t83727, SITE(52424)); t83727; });
(void)({ const Value t83728 = null; set(c2_45526, NM(2132), t83728, SITE(52425)); t83728; });
(void)({ const Value t83729 = global(NM(50), SITE(52426)); ({ const Value t83730[] = {c2_45526, made(SHAPE(835), {get(e_45533, NM(2134), SITE(52427)), get(e_45533, NM(2135), SITE(52428)), ({ const Value t83731 = get(e_45533, NM(2136), SITE(52429)); !t83731.none() ? t83731 : Value(97.0); }), get(e_45533, NM(1620), SITE(52430)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t83732 = get(e_45533, NM(2137), SITE(52431)); truthy(t83732) ? t83732 : Value(1.0); }), Value(0.0)})}; invoke(t83729, NM(55), SITE(52432), t83730, uint32_t(2)); }); });
if (truthy(({ const bool t83733 = !truthy(get(b_45530, NM(400), SITE(52433))); t83733 ? Value(t83733) : f5596(b_45530); }))) {
(void)({ const Value t83735 = ({ const Value t83734 = get(e_45533, NM(2007), SITE(52434)); !t83734.none() ? t83734 : Value((truthy(get(b_45530, NM(400), SITE(52435))) ? 80.0 : 95.0)); }); set(c2_45526, NM(2007), t83735, SITE(52436)); t83735; });
}
if (truthy(get(e_45533, NM(687), SITE(52437)))) {
(void)({ const double t83736 = 1.0; set(c2_45526, NM(687), Value(t83736), SITE(52438)); t83736; });
} else {
(void)eraseName(c2_45526, NM(687));
}
(void)eraseName(c2_45526, NM(76));
(void)eraseName(get(c2_45526, NM(798), SITE(52439)), NM(2054));
(void)eraseName(c2_45526, NM(2050));
(void)eraseName(c2_45526, NM(2140));
(void)({ const Value t83744 = ({ Arr* t83737 = array(3); spread(t83737, ({ const Value t83738 = get(c2_45526, NM(2131), SITE(52440)); ({ const Value t83739[] = {Value(function(w5547, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45489), 0), b_45530, Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 2))}; invoke(t83738, NM(70), SITE(52441), t83739, uint32_t(1)); }); })); spread(t83737, get(e_45533, NM(2131), SITE(52442))); spread(t83737, ({ const Value t83742 = ({ const Value t83740 = get(b_45530, NM(1683), SITE(52443)); ({ const Value t83741[] = {Value(function(w5548, "", 1, {c2_45526, Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), b_45530, Value(reinterpret_cast<uint64_t>(canHave2_45469), 0), place9_45534}, 2))}; invoke(t83740, NM(70), SITE(52444), t83741, uint32_t(1)); }); }); ({ const Value t83743[] = {Value(function(w5550, "", 1, {}, 2))}; invoke(t83742, NM(16), SITE(52445), t83743, uint32_t(1)); }); })); Value{t83737}; }); set(c2_45526, NM(2131), t83744, SITE(52446)); t83744; });
if (truthy(({ const Value t83745 = get(b_45530, NM(1683), SITE(52447)); ({ const Value t83746[] = {TX(3023)}; invoke(t83745, NM(443), SITE(52448), t83746, uint32_t(1)); }); }))) {
(void)({ const double t83747 = Jmin(num(get(c2_45526, NM(2136), SITE(52449))), 34.0); set(c2_45526, NM(2136), Value(t83747), SITE(52450)); t83747; });
}
if (!truthy(({ Value t83748 = f5593(s2_45525); element(t83748, add(TX(3024), get(b_45530, NM(152), SITE(52451)))); }))) {
{
(void)f5589(s2_45525, add(TX(3024), get(b_45530, NM(152), SITE(52452))), MISSING);
(void)({ const Value t83749[] = {s2_45525, get(kit5_45531, NM(2141), SITE(52453))}; call(known5_45439->v, undefined, t83749, uint32_t(2)); });
(void)({ Value t83752 = get(s2_45525, NM(2142), SITE(52454)); ({ const Value t83751 = ({ const Value t83750[] = {s2_45525}; call(stamp3_45441->v, undefined, t83750, uint32_t(1)); }); set(t83752, NM(446), t83751, SITE(52455)); t83751; }); });
if ((!truthy(lengthOf(get(s2_45525, NM(2143), SITE(52456)), SITE(52457))) && less(lengthOf(get(s2_45525, NM(2144), SITE(52458)), SITE(52459)), Value(2.0), 0))) {
(void)({ const Value t83754 = ({ const Value t83753[] = {s2_45525}; call(sponsorOffers2_45471->v, undefined, t83753, uint32_t(1)); }); set(s2_45525, NM(2143), t83754, SITE(52460)); t83754; });
}
}
}
return get(kit5_45531, NM(1072), SITE(52461));
}
Value w5542(const Call& c) { (void)c; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45453 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45439 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45471 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45488 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5542(c[0], c[1], c[2], c[3], c[4], FAULTS2_45431, cap5_45459, the2_45453, canHave2_45469, bodily_45489, known5_45439, stamp3_45441, sponsorOffers2_45471, OWNED2_45488)); }
// keepOld 170526
Value f5608(Value c2_45712, Box* bodily_45489, Box* OWNED2_45488, Box* FAULTS2_45431) { 
(void)({ const Value t84229 = made(SHAPE(861), {made(SHAPE(862), {get(get(c2_45712, NM(798), SITE(52984)), NM(2054), SITE(52985))}), get(c2_45712, NM(2088), SITE(52986)), ({ const Value t84227 = get(c2_45712, NM(2131), SITE(52987)); ({ const Value t84228[] = {Value(function(w5609, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45489), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0)}, 2))}; invoke(t84227, NM(70), SITE(52988), t84228, uint32_t(1)); }); })}); set(c2_45712, NM(456), t84229, SITE(52989)); t84229; });
for (Walk t84230(OWNED2_45488->v); t84230.next();) { Value f3_45714 = t84230.now();
if (({ Value t84231 = element(c2_45712, f3_45714); !equal(t84231, ({ 0.0; undefined; })); })) {
(void)({ Value t84234 = get(c2_45712, NM(456), SITE(52991)); ({ const Value t84233 = ({ const Value t84232[] = {element(c2_45712, f3_45714)}; call(global(NM(2187), SITE(52990)), undefined, t84232, uint32_t(1)); }); put(t84234, f3_45714, t84233); t84233; }); });
}
}
return undefined;
}
// function 170596
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45725 = c.fn->held_()[0]; const Value s2_45723 = c.fn->held_()[1];  Value k2_45727 = c[0]; 
return Value(((({ Value t84261 = get(element(G.KITS_130, k2_45727), NM(6), SITE(53010)); equal(t84261, get(c2_45725, NM(495), SITE(53011))); }) && !truthy(element(f5593(s2_45723), k2_45727))) && f5594(s2_45723, k2_45727)));
}
// function 171912
Value w5684(const Call& c) { (void)c;     const Value t84834 = listOf(c[0]); Value i_45946 = element(t84834, 0.0); Value v_45947 = element(t84834, 1.0); 
return listed({i_45946, v_45947});
}
// function 172324
Value w5737(const Call& c) { (void)c;   const Value may_46015 = c.fn->held_()[0]; const Value s2_46138 = c.fn->held_()[1]; const Value D11_45989 = c.fn->held_()[2]; const Value stamp3_45992 = c.fn->held_()[3]; const Value ready7_46002 = c.fn->held_()[4];  Value c3_46142 = c[0]; 
return Value(!truthy(f5708(s2_46138, c3_46142, D11_45989, stamp3_45992, ready7_46002)));
}
// function 174369
Value w5863(const Call& c) { (void)c;     Value c2_46588 = c[0]; 
return add(TX(3609), c2_46588);
}
// function 176159
Value w6009(const Call& c) { (void)c;   const Value i_47024 = c.fn->held_()[0]; const Value A3_47027 = c.fn->held_()[1]; const double S44_47028 = num(c.fn->held_()[2]); const Value coat3_47025 = c.fn->held_()[3];  Value p3_47071 = c[0]; 
return ({ const Value t88835 = p3_47071; ({ const Value t88836[] = {i_47024, Value(((-num(get(({ const Value t88837 = get(A3_47027, NM(236), SITE(57356)); ({ const Value t88838[] = {Value((-1.0))}; invoke(t88837, NM(81), SITE(57357), t88838, uint32_t(1)); }); }), NM(7), SITE(57358)))) * S44_47028)), Value(((-num(get(({ const Value t88839 = get(A3_47027, NM(236), SITE(57359)); ({ const Value t88840[] = {Value((-1.0))}; invoke(t88839, NM(81), SITE(57360), t88840, uint32_t(1)); }); }), NM(61), SITE(57361)))) * S44_47028)), Value(S44_47028), made(SHAPE(987), {coat3_47025, Value((num(lengthOf(get(A3_47027, NM(236), SITE(57362)), SITE(57363))) - 1.0))})}; invoke(t88835, NM(1137), SITE(57364), t88836, uint32_t(5)); }); });
}
// function 176573
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47275 = c.fn->held_()[0]; const Value a2_47274 = c.fn->held_()[1];  Value p2_47298 = c[0]; 
double L5_47299 = (num(b_47275) - num(a2_47274)); double D11_47300 = G.DEEP5_5997;
(void)({ const Value t89291 = p2_47298; ({ const Value t89292[] = {Value((-0.12)), Value(((-D11_47300) - 0.12)), Value((L5_47299 + 0.24)), Value((D11_47300 + 0.12)), TX(4183)}; invoke(t89291, NM(61), SITE(57607), t89292, uint32_t(5)); }); });
(void)({ const Value t89293 = p2_47298; ({ const Value t89294[] = {Value(0.0), Value((-D11_47300)), Value(L5_47299), Value(D11_47300), ({ const Value t89295 = p2_47298; ({ const Value t89296[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47300)), listed({Value(0.0), TX(4184)}), listed({Value(0.5), TX(4185)}), listed({Value(1.0), TX(4186)})}; invoke(t89295, NM(127), SITE(57608), t89296, uint32_t(7)); }); })}; invoke(t89293, NM(61), SITE(57609), t89294, uint32_t(5)); }); });
{ double n3_47301 = 0.0;
for (; (n3_47301 < 5.0); (n3_47301 = (n3_47301 + 1.0))) {
(void)({ const Value t89298 = p2_47298; ({ const Value t89299[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47301) - 0.15))}), listed({Value(L5_47299), Value((((-0.3) * n3_47301) - 0.15))})}), TX(4187), Value(0.01)}; invoke(t89298, NM(117), SITE(57610), t89299, uint32_t(3)); }); });
} }
(void)({ const Value t89300 = p2_47298; ({ const Value t89301[] = {Value((L5_47299 * 0.72)), Value(((-D11_47300) + 0.012)), Value(0.42), Value(0.02), TX(4188), Value(0.0)}; invoke(t89300, NM(549), SITE(57611), t89301, uint32_t(6)); }); });
(void)({ const Value t89302 = p2_47298; ({ const Value t89303[] = {listed({listed({Value((L5_47299 * 0.62)), Value(((-D11_47300) + 0.016))}), listed({Value((L5_47299 * 0.74)), Value(((-D11_47300) + 0.016))})}), TX(4189), Value(0.006)}; invoke(t89302, NM(117), SITE(57612), t89303, uint32_t(3)); }); });
{ double n3_47302 = 0.0;
for (; (n3_47302 < 5.0); (n3_47302 = (n3_47302 + 1.0))) {
(void)({ const Value t89305 = p2_47298; ({ const Value t89306[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47302 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47302 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47302 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47302 * 0.27)))})}), TX(4190), Value(0.022)}; invoke(t89305, NM(117), SITE(57613), t89306, uint32_t(3)); }); });
} }
(void)({ const Value t89307 = p2_47298; ({ const Value t89308[] = {TX(4191), Value((L5_47299 * 0.5)), Value((-0.36)), Value(0.1), TX(4192)}; invoke(t89307, NM(174), SITE(57614), t89308, uint32_t(5)); }); });
(void)({ const Value t89309 = p2_47298; ({ const Value t89310[] = {Value((L5_47299 * 0.28)), Value((-D11_47300)), Value(function(w6076, "", 1, {}, 2))}; invoke(t89309, NM(664), SITE(57615), t89310, uint32_t(3)); }); });
(void)({ const Value t89311 = p2_47298; ({ const Value t89312[] = {Value((L5_47299 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4143)}; invoke(t89311, NM(61), SITE(57616), t89312, uint32_t(5)); }); });
(void)({ const Value t89313 = p2_47298; ({ const Value t89314[] = {Value((L5_47299 - 0.42)), Value((-0.99)), Value(function(w6077, "", 1, {}, 2))}; invoke(t89313, NM(664), SITE(57617), t89314, uint32_t(3)); }); });
return undefined;
}
// function 177035
Value w6087(const Call& c) { (void)c;     Value q2_47379 = c[0]; 
return Value(!equal(get(q2_47379, NM(220), SITE(57754)), TX(305)));
}
// function 180142
Value w6346(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48228 = c.fn->held_()[0]; const Value n3_48233 = c.fn->held_()[1]; const double x_48229 = num(c.fn->held_()[2]); const Value t_48231 = c.fn->held_()[3]; const double y_48230 = num(c.fn->held_()[4]);  const Value t91842 = listOf(c[0]); Value a2_48235 = element(t91842, 0.0); Value b_48236 = element(t91842, 1.0); Value i_48237 = c[1]; 
Value e_48238 = ({ const Value t91843[] = {Value(({ double t91844 = (num(u_48228) * 1.6); (t91844 - ((1.0 - (less(i_48237, Value(9.0), 0) ? (num(i_48237) / 8.0) : ((num(n3_48233) - num(i_48237)) / 5.0))) * 0.6)); }))}; call(G.clamp49_6187, undefined, t91843, uint32_t(1)); }); double g_48239 = ((num(i_48237) * num(G.TAU76_6189)) / num(n3_48233)); Value f3_48240 = ({ const Value t91845[] = {e_48238}; call(G.ease21_6188, undefined, t91845, uint32_t(1)); });
return listed({({ Value t91848 = ({ const Value t91846[] = {a2_48235, Value((x_48229 + (0.17 * std::cos(g_48239)))), f3_48240}; call(G.mix24_6186, undefined, t91846, uint32_t(3)); }); add(t91848, Value((({ double t91847 = ((0.02 * std::sin(num(add(Value((num(t_48231) * 7.0)), i_48237)))) * num(u_48228)); (t91847 * (1.0 - num(u_48228))); }) * 4.0))); }), ({ Value t91850 = ({ const Value t91849[] = {b_48236, Value(((y_48230 - 0.16) + ((0.3 * std::sin(g_48239)) * 0.8))), f3_48240}; call(G.mix24_6186, undefined, t91849, uint32_t(3)); }); add(t91850, Value((0.34 * std::sin((M_PI * num(f3_48240)))))); })});
}
// function 180636
Value w6362(const Call& c) { (void)c;     Value p2_48273 = c[0]; 
(void)({ const Value t91976 = p2_48273; ({ const Value t91977[] = {TX(4673), TX(4664)}; invoke(t91976, NM(550), SITE(59078), t91977, uint32_t(2)); }); });
return undefined;
}
// function 180670
Value w6375(const Call& c) { (void)c;   const Value X_48291 = c.fn->held_()[0];  Value p_48298 = c[0]; 
return ({ const Value t92094 = p_48298; ({ const Value t92095[] = {X_48291, Value(0.19), Value(function(w6376, "", 1, {}, 2))}; invoke(t92094, NM(664), SITE(59123), t92095, uint32_t(3)); }); });
}
// slide4 180943
Value f6443(Value t_48524, double x02_48519, Value G22_48516, double t0_48518) { Globals& G = *now_; 
return ({ const Value t92418[] = {Value(x02_48519), Value((num(get(G22_48516, NM(394), SITE(59367))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48524) - t0_48518))) * 1.8))))}; call(G.mix24_6186, undefined, t92418, uint32_t(3)); });
}
// function 181037
Value w6482(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48608 = c.fn->held_()[0]; const Value t_48618 = c.fn->held_()[1]; const double dx_48619 = num(c.fn->held_()[2]); const Value G22_48609 = c.fn->held_()[3]; const double hit3_48610 = num(c.fn->held_()[4]); const double q2_48623 = num(c.fn->held_()[5]);  Value p_48627 = c[0]; 
(void)({ const Value t92615[] = {p_48627, get(P15_48608, NM(621), SITE(59530)), f6477(t_48618, hit3_48610), Value(1.0)}; call(G.mesh2_2490, undefined, t92615, uint32_t(4)); });
(void)({ const Value t92616 = p_48627; ({ const Value t92617[] = {add(add(Value(dx_48619), get(G22_48609, NM(394), SITE(59531))), Value(0.16)), Value(0.86), Value(function(w6483, "", 1, {}, 2))}; invoke(t92616, NM(664), SITE(59532), t92617, uint32_t(3)); }); });
if (less(t_48618, Value(hit3_48610), 1)) {
(void)({ const Value t92618 = p_48627; ({ const Value t92619[] = {add(add(get(P15_48608, NM(621), SITE(59533)), Value(0.55)), Value((1.1 * q2_48623))), Value(0.1), Value(function(w6484, "", 1, {}, 2)), Value(((-q2_48623) * 11.0))}; invoke(t92618, NM(664), SITE(59534), t92619, uint32_t(4)); }); });
}
return undefined;
}
// function 181560
Value w6590(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49042 = c.fn->held_()[0]; const double down5_49054 = num(c.fn->held_()[1]);  Value p3_49063 = c[0]; 
return ({ const Value t93423[] = {p3_49063, made(SHAPE(1005), {get(G22_49042, NM(497), SITE(60021)), Value((down5_49054 > 0.5))})}; call(G.gearbox_2426, undefined, t93423, uint32_t(2)); });
}
// weeks3 182458
Value f6646(Value room9_49262, Value q2_49263) { Globals& G = *now_; 
Value w_49264 = ({ const Value t93765 = get(q2_49263, NM(2120), SITE(60214)); truthy(t93765) ? t93765 : Value(1.0); }); Value s2_49265 = ({ const Value t93766 = get(q2_49263, NM(1455), SITE(60215)); truthy(t93766) ? t93766 : w_49264; }); Value L5_49266 = ({ const Value t93767[] = {Value(((num(w_49264) - 1.0) / 19.0))}; call(G.clamp52_6272, undefined, t93767, uint32_t(1)); });
if (truthy(element(G.OWN9_6230, room9_49262))) {
return ({ const Value t93773 = ({ Value t93769; t93769 = ({ const Value t93770 = element(G.OWN9_6230, room9_49262); const Value t93771 = get(t93770, NM(2176), SITE(60216)); if (t93771.none()) goto L93768; ({ const Value t93772[] = {q2_49263, s2_49265, L5_49266}; call(t93771, t93770, t93772, uint32_t(3)); }); }); L93768: t93769; }); truthy(t93773) ? t93773 : Value(object()); });
}
if (equal(room9_49262, TX(3157))) {
return made(SHAPE(1150), {Value(Jmod(num(add(({ const Value t93774[] = {w_49264}; call(G.monthOf_5649, undefined, t93774, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49265), 9.0)), ({ Value t93775 = listed({TX(4144), TX(4838), TX(4839), TX(4840), TX(4841)}); element(t93775, Jmod(num(s2_49265), 5.0)); }), Value((((3.0 - Jmod(num(s2_49265), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49265), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t93776[] = {Value((num(s2_49265) / 14.0))}; call(G.clamp52_6272, undefined, t93776, uint32_t(1)); })}), ((Jmod(num(s2_49265), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49265), 6.0) == 3.0) ? TX(3019) : Value(true))), Value((Jmod(num(s2_49265), 6.0) == 4.0)), Value((Jmod(num(s2_49265), 4.0) == 3.0)), ((Jmod(num(s2_49265), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49265), 40.0) < 6.0) ? made(SHAPE(1151), {Value(0.0), Value(1.0)}) : made(SHAPE(1152), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49265), 20.0) == 19.0) ? TX(4125) : TX(4842))});
}
return made(SHAPE(1153), {Value((7.0 + std::floor((num(s2_49265) * 1.6)))), ({ const Value t93777[] = {add(Value(0.05), L5_49266)}; call(G.clamp52_6272, undefined, t93777, uint32_t(1)); }), ({ const Value t93778[] = {Value((0.15 + (num(L5_49266) * 0.85)))}; call(G.clamp52_6272, undefined, t93778, uint32_t(1)); })});
}
// at19 194064
Value f6842(Value e_50094, Value el2_50087, Value key7_50088, Box* box11_50090, Value set8_50091) { Globals& G = *now_; 
Value r4_50095 = ({ const Value t95688 = el2_50087; invoke(t95688, NM(11), SITE(61904), nullptr, uint32_t(0)); }); Value z_50096 = call(G.over24_6823, undefined, nullptr, uint32_t(0));
if (truthy(z_50096)) {
{
double d_50100 = ({ Value t95689 = global(NM(10), SITE(61905)); (num(t95689) - num(get(e_50094, NM(2559), SITE(61906)))); });
if (equal(key7_50088, TX(5113))) {
(void)f6846(Value(less(Value(d_50100), add((truthy(box11_50090->v) ? Value(({ double t95691 = ({ Value t95690 = global(NM(10), SITE(61907)); (num(t95690) - num(get(r4_50095, NM(13), SITE(61908)))); }); Jmax(t95691, num(get(z_50096, NM(13), SITE(61909)))); })) : get(z_50096, NM(13), SITE(61910))), Value(14.0)), 1)));
}
(void)f6841(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50100), get(z_50096, NM(191), SITE(61915)), 0) ? ({ double t95694 = ({ double t95692 = G.FIRST6_6822; (t95692 * (d_50100 - G.LOW17_6818)); }); (t95694 / ({ Value t95693 = get(z_50096, NM(191), SITE(61911)); (num(t95693) - G.LOW17_6818); })); }) : ({ double t95699 = G.FIRST6_6822; (t95699 + ({ double t95698 = ({ double t95695 = (1.0 - G.FIRST6_6822); (t95695 * (d_50100 - num(get(z_50096, NM(191), SITE(61912))))); }); (t95698 / ({ double t95697 = ({ Value t95696 = get(z_50096, NM(13), SITE(61913)); (num(t95696) - num(get(z_50096, NM(191), SITE(61914)))); }); (t95697 - G.TOP16_6817); })); })); }))))), key7_50088, el2_50087);
return undefined;
}
}
Value low9_50097 = call(G.unseen_6821, undefined, nullptr, uint32_t(0)); Value y12_50098 = (truthy(low9_50097) ? Value(({ Value t95700 = global(NM(10), SITE(61916)); (num(t95700) - G.LOW17_6818); })) : get(r4_50095, NM(2080), SITE(61917))); Value h4_50099 = (truthy(low9_50097) ? Value(({ Value t95701 = call(G.far7_6820, undefined, nullptr, uint32_t(0)); (num(t95701) - G.LOW17_6818); })) : get(r4_50095, NM(42), SITE(61918)));
if (equal(key7_50088, TX(5113))) {
(void)f6846(Value(({ Value t95703 = get(e_50094, NM(2559), SITE(61919)); less(t95703, Value(((truthy(box11_50090->v) ? ({ Value t95702 = get(r4_50095, NM(13), SITE(61920)); Jmin(num(t95702), (num(y12_50098) - num(h4_50099))); }) : (num(y12_50098) - num(h4_50099))) - 14.0)), 0); })));
}
(void)f6841(Value(Jmax(0.06, Jmin(1.0, ({ double t95704 = (num(y12_50098) - num(get(e_50094, NM(2559), SITE(61921)))); (t95704 / (num(h4_50099) - G.TOP16_6817)); })))), key7_50088, el2_50087);
return undefined;
}
// function 195079
Value w6855(const Call& c) { Globals& G = *now_; (void)c;     Value k_50134 = c[0]; 
return listed({k_50134, element(get(G.S43_6759, NM(2536), SITE(62113)), k_50134)});
}
// free3 196904
Value f6897(Value t_50256) { Globals& G = *now_; 
(void)({ Value t96621 = get(G.HUD_71, NM(617), SITE(62917)); ({ const Value t96620 = ({ const Value t96619 = TX(2); set(get(G.HUD_71, NM(617), SITE(62915)), NM(359), t96619, SITE(62916)); t96619; }); set(t96621, NM(502), t96620, SITE(62918)); t96620; }); });
(void)({ const Value t96622[] = {(equal(get(G.S43_6759, NM(1221), SITE(62919)), TX(52)) ? call(G.rivalData_6792, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7160, undefined, t96622, uint32_t(1)); });
if (equal(get(G.S43_6759, NM(1221), SITE(62920)), TX(3061))) {
{
(void)({ Value t96625 = G.ck_7158; ({ const Value t96624 = ({ const Value t96623 = TX(2); set(G.cs_7159, NM(109), t96623, SITE(62921)); t96623; }); set(t96625, NM(109), t96624, SITE(62922)); t96624; }); });
return undefined;
}
}
if (equal(get(G.S43_6759, NM(1221), SITE(62923)), TX(2385))) {
{
Value b_50257 = get(G.stage_6752, NM(2070), SITE(62924));
(void)({ Value t96629 = G.ck_7158; ({ const Value t96628 = (truthy(b_50257) ? glue({({ const Value t96626 = G.U_21; ({ const Value t96627[] = {TX(2823), element(element(b_50257, 0.0), 1.0)}; invoke(t96626, NM(103), SITE(62925), t96627, uint32_t(2)); }); }), TX(2860), element(element(b_50257, 0.0), 0.0)}) : TX(2)); set(t96629, NM(109), t96628, SITE(62926)); t96628; }); });
(void)({ Value t96633 = G.cs_7159; ({ const Value t96632 = (truthy(b_50257) ? glue({({ const Value t96630 = G.U_21; ({ const Value t96631[] = {TX(2826), element(element(b_50257, 1.0), 1.0)}; invoke(t96630, NM(103), SITE(62927), t96631, uint32_t(2)); }); }), TX(2860), element(element(b_50257, 1.0), 0.0)}) : TX(2)); set(t96633, NM(109), t96632, SITE(62928)); t96632; }); });
return undefined;
}
}
(void)({ Value t96638 = G.ck_7158; ({ const Value t96637 = (!looseEqual(get(G.trip3_7161, NM(219), SITE(62932)), null) ? ({ Value t96636 = ({ const Value t96634 = get(G.trip3_7161, NM(219), SITE(62929)); ({ const Value t96635[] = {Value(2.0)}; invoke(t96634, NM(437), SITE(62930), t96635, uint32_t(1)); }); }); add(t96636, glue({TX(5249), Value((less(get(G.U_21, NM(152), SITE(62931)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t96638, NM(109), t96637, SITE(62933)); t96637; }); });
(void)({ Value t96642 = G.cs_7159; ({ const Value t96641 = (less(get(G.trip3_7161, NM(13), SITE(62937)), Value(1.0), 1) ? glue({TX(5250), ({ const Value t96639 = G.U_21; ({ const Value t96640[] = {get(G.trip3_7161, NM(13), SITE(62934))}; invoke(t96639, NM(296), SITE(62935), t96640, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62936))}) : TX(2)); set(t96642, NM(109), t96641, SITE(62938)); t96641; }); });
return undefined;
}
// few 723
Value w7018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98230 = ({ const Value t98227 = ({ const bool t98225 = (equal(get(G.HUD_71, NM(551), SITE(64667)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64668)), Value(2.0))); !t98225 ? Value(t98225) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98227) ? t98227 : ({ const Value t98226 = get(G.upright_67, NM(2567), SITE(64669)); truthy(t98226) ? t98226 : get(G.low_68, NM(2567), SITE(64670)); }); }); !truthy(t98230) ? t98230 : Value(!truthy(({ const Value t98228 = get(get(global(NM(5), SITE(64671)), NM(6), SITE(64672)), NM(18), SITE(64673)); ({ const Value t98229[] = {TX(5115)}; invoke(t98228, NM(2081), SITE(64674), t98229, uint32_t(1)); }); }))); });
}
// thirsty 750
Value w7028(const Call& c) { (void)c;     Value t_50619 = c[0]; Value car3_50620 = c[1]; 
return Value(!!truthy(({ const Value t98281 = get(t_50619, NM(2695), SITE(64703)); !t98281.none() ? t98281 : Value(({ Value t98280 = get(t_50619, NM(2584), SITE(64704)); less(t98280, Value(Jmax(0.4, (num(({ const Value t98279 = ({ Value t98277; t98277 = ({ const Value t98278 = get(car3_50620, NM(775), SITE(64705)); if (t98278.none()) goto L98276; get(t98278, NM(130), SITE(64706)); }); L98276: t98277; }); truthy(t98279) ? t98279 : Value(60.0); })) * 0.04))), 0); })); })));
}
// max 2235
Value w7206(const Call& c) { (void)c;     Value r4_51582 = c[0]; 
return Value((std::ceil(((num(r4_51582) * 1.05) / 1000.0)) * 1000.0));
}
// max 2885
Value w7261(const Call& c) { (void)c;     Value r4_51992 = c[0]; 
return Value((std::ceil(((num(r4_51992) * 1.1) / 1000.0)) * 1000.0));
}
// function 3237
Value w7293(const Call& c) { (void)c;   const Value p_52212 = c.fn->held_()[0];  const Value t102078 = listOf(c[0]); Value c2_52223 = element(t102078, 0.0); Value on14_52224 = element(t102078, 1.0); Value i_52225 = c[1]; 
return ({ const Value t102079 = p_52212; ({ const Value t102080[] = {Value(((-20.0) + (num(i_52225) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52224) ? c2_52223 : TX(5535))}; invoke(t102079, NM(476), SITE(67271), t102080, uint32_t(6)); }); });
}
// function 6465
Value w7557(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53673 = c.fn->held_()[0];  Value i_53681 = c[0]; Value f3_53682 = c[1]; 
return ({ const Value t105896 = self; ({ const Value t105897[] = {p_53673, Value(1.0), f3_53682, TX(6580), Value(14.0)}; invoke(t105896, NM(1726), SITE(69700), t105897, uint32_t(5)); }); });
}
// clear 10271
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110224 = (truthy(get(self, NM(1891), SITE(73543))) ? G.OFF_357 : 0.0); set(self, NM(1221), Value(t110224), SITE(73544)); t110224; });
(void)({ const double t110230 = ({ const double t110229 = ({ const double t110228 = ({ const double t110227 = ({ const double t110226 = ({ const double t110225 = 0.0; set(self, NM(1800), Value(t110225), SITE(73545)); t110225; }); set(self, NM(754), Value(t110226), SITE(73546)); t110226; }); set(self, NM(723), Value(t110227), SITE(73547)); t110227; }); set(self, NM(1127), Value(t110228), SITE(73548)); t110228; }); set(self, NM(174), Value(t110229), SITE(73549)); t110229; }); set(self, NM(81), Value(t110230), SITE(73550)); t110230; });
return undefined;
}
// leaves 10684
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55767 = c[0]; Value w_55768 = c[1]; Value h4_55769 = c[2]; Value n3_55770 = c[3]; Value q2_55771 = c[4]; Value sd_55772 = c[5]; Value top3_55773 = c[6]; 
{ double e_55774 = 0.0;
for (; less(Value(e_55774), n3_55770, 0); (e_55774 = (e_55774 + 1.0))) {
{
double x_55775 = (num(w_55768) * num(({ const Value t110620[] = {sd_55772, Value(e_55774), Value(1.0)}; call(G.hash_268, undefined, t110620, uint32_t(3)); }))); double y_55776 = (num(h4_55769) * num(({ const Value t110621[] = {sd_55772, Value(e_55774), Value(2.0)}; call(G.hash_268, undefined, t110621, uint32_t(3)); }))); double a2_55777 = ((num(({ const Value t110622[] = {sd_55772, Value(e_55774), Value(3.0)}; call(G.hash_268, undefined, t110622, uint32_t(3)); })) - 0.5) * 1.8); double l_55778 = (9.0 + (9.0 * num(({ const Value t110623[] = {sd_55772, Value(e_55774), Value(4.0)}; call(G.hash_268, undefined, t110623, uint32_t(3)); })))); double X_55779 = (x_55775 + (l_55778 * std::sin(a2_55777))); double Y_55780 = (y_55776 + (l_55778 * std::cos(a2_55777))); double b_55781 = (2.6 + (2.0 * num(({ const Value t110624[] = {sd_55772, Value(e_55774), Value(5.0)}; call(G.hash_268, undefined, t110624, uint32_t(3)); })))); double k_55782 = (0.62 + (0.5 * num(({ const Value t110625[] = {sd_55772, Value(e_55774), Value(6.0)}; call(G.hash_268, undefined, t110625, uint32_t(3)); }))));
(void)({ const Value t110626 = P15_55767; ({ const Value t110627[] = {glue({TX(89), Value(x_55775), TX(1), Value(y_55776), TX(90), Value((((x_55775 + X_55779) / 2.0) - (b_55781 * std::cos(a2_55777)))), TX(1), Value((((y_55776 + Y_55780) / 2.0) + (b_55781 * std::sin(a2_55777)))), TX(67), Value(X_55779), TX(1), Value(Y_55780), TX(90), Value((((x_55775 + X_55779) / 2.0) + (b_55781 * std::cos(a2_55777)))), TX(1), Value((((y_55776 + Y_55780) / 2.0) - (b_55781 * std::sin(a2_55777)))), TX(67), Value(x_55775), TX(1), Value(y_55776), TX(91)}), ({ const Value t110629 = (truthy(({ const Value t110628 = top3_55773; !truthy(t110628) ? t110628 : Value((Jmod(e_55774, 5.0) == 0.0)); })) ? top3_55773 : q2_55771); ({ const Value t110630[] = {Value(function(w7991, "", 1, {Value(k_55782)}, 2))}; invoke(t110629, NM(16), SITE(73754), t110630, uint32_t(1)); }); })}; invoke(t110626, NM(116), SITE(73755), t110627, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 10771
Value w8008(const Call& c) { (void)c;     Value v_55841 = c[0]; 
return Value((num(v_55841) * 0.7));
}
// built 11260
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56044 = c[0]; 
(void)({ const Value t111078 = K2_56044; ({ const Value t111079[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111078, NM(1853), SITE(73897), t111079, uint32_t(3)); }); });
for (Walk t111080(listed({Value(75.0), Value(200.0)})); t111080.next();) { Value x_56045 = t111080.now();
(void)({ const Value t111081[] = {K2_56044, x_56045, Value(30.0), Value(0.0), Value(9.0), TX(6925)}; call(G.roll_435, undefined, t111081, uint32_t(6)); });
}
(void)({ const Value t111082[] = {Value(function(w8058, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111082, uint32_t(1)); });
(void)({ const Value t111083 = K2_56044; ({ const Value t111084[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111083, NM(570), SITE(73898), t111084, uint32_t(5)); }); });
(void)({ const Value t111085[] = {K2_56044, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6926)}; call(G.box2_432, undefined, t111085, uint32_t(8)); });
(void)({ const Value t111086 = K2_56044; ({ const Value t111087[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111086, NM(570), SITE(73899), t111087, uint32_t(5)); }); });
(void)({ const Value t111088 = K2_56044; ({ const Value t111089[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111088, NM(570), SITE(73900), t111089, uint32_t(5)); }); });
(void)({ const Value t111090 = K2_56044; ({ const Value t111091[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111090, NM(570), SITE(73901), t111091, uint32_t(5)); }); });
(void)({ const Value t111092 = K2_56044; ({ const Value t111093[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111092, NM(570), SITE(73902), t111093, uint32_t(5)); }); });
(void)({ const Value t111094[] = {K2_56044, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111094, uint32_t(5)); });
(void)({ const Value t111095[] = {K2_56044, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111095, uint32_t(5)); });
(void)({ const Value t111096 = K2_56044; ({ const Value t111097[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111096, NM(570), SITE(73903), t111097, uint32_t(5)); }); });
(void)({ const Value t111098 = K2_56044; ({ const Value t111099[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111098, NM(1961), SITE(73904), t111099, uint32_t(3)); }); });
(void)({ const Value t111100[] = {Value(function(w8059, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111100, uint32_t(1)); });
(void)({ const Value t111101[] = {Value(function(w8060, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111101, uint32_t(1)); });
(void)({ const Value t111102[] = {K2_56044, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111102, uint32_t(5)); });
(void)({ const Value t111103[] = {Value(function(w8061, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111103, uint32_t(1)); });
(void)({ const Value t111104[] = {K2_56044, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111104, uint32_t(8)); });
(void)({ const Value t111105[] = {Value(function(w8062, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111105, uint32_t(1)); });
(void)({ const Value t111106[] = {K2_56044, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111106, uint32_t(8)); });
(void)({ const Value t111107 = K2_56044; ({ const Value t111108[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111107, NM(1961), SITE(73905), t111108, uint32_t(3)); }); });
(void)({ const Value t111109[] = {K2_56044, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111109, uint32_t(8)); });
for (Walk t111110(listed({Value((-116.0)), Value(14.0)})); t111110.next();) { Value x_56053 = t111110.now();
{
(void)({ const Value t111111[] = {K2_56044, Value((num(x_56053) - 20.0)), Value(50.0), Value((-57.0)), add(x_56053, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111111, uint32_t(8)); });
(void)({ const Value t111112 = K2_56044; ({ const Value t111113[] = {listed({listed({x_56053, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56053, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111112, NM(570), SITE(73906), t111113, uint32_t(5)); }); });
}
}
(void)({ const Value t111114 = K2_56044; ({ const Value t111115[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111114, NM(570), SITE(73907), t111115, uint32_t(5)); }); });
(void)({ const Value t111116 = K2_56044; ({ const Value t111117[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111116, NM(570), SITE(73908), t111117, uint32_t(5)); }); });
(void)({ const Value t111118[] = {Value(function(w8063, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111118, uint32_t(1)); });
(void)({ const Value t111119[] = {K2_56044, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111119, uint32_t(9)); });
(void)({ const Value t111120[] = {K2_56044, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111120, uint32_t(6)); });
return undefined;
}
// back 11822
Value w8108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56199 = c[0]; 
(void)({ const Value t111542 = P15_56199; ({ const Value t111543[] = {TX(6956), Value(2.6), TX(70), Value(1.0)}; invoke(t111542, NM(128), SITE(74024), t111543, uint32_t(4)); }); });
(void)({ const Value t111544 = P15_56199; ({ const Value t111545[] = {({ const Value t111546[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111546, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111544, NM(116), SITE(74025), t111545, uint32_t(3)); }); });
Value s2_56200 = ({ const Value t111547[] = {P15_56199, self}; call(G.drv_457, undefined, t111547, uint32_t(2)); });
(void)({ const Value t111548[] = {P15_56199, ({ const Value t111549[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111549, uint32_t(4)); }), Value(function(w8109, "", 0, {P15_56199, s2_56200}, 2))}; call(G.inside3_452, undefined, t111548, uint32_t(3)); });
for (Walk t111550(listed({Value(34.0)})); t111550.next();) { Value x_56201 = t111550.now();
{
(void)({ const Value t111551 = P15_56199; ({ const Value t111552[] = {glue({TX(89), Value((num(x_56201) - 13.0)), TX(6957), Value((num(x_56201) - 13.0)), TX(6958), Value((num(x_56201) - 13.0)), TX(6959), Value((num(x_56201) - 6.0)), TX(6960), add(x_56201, Value(6.0)), TX(6961), add(x_56201, Value(13.0)), TX(6959), add(x_56201, Value(13.0)), TX(6962), add(x_56201, Value(13.0)), TX(6963)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111551, NM(128), SITE(74026), t111552, uint32_t(4)); }); });
(void)({ const Value t111553 = P15_56199; ({ const Value t111554[] = {({ const Value t111555[] = {Value((num(x_56201) - 9.0)), Value(88.0), add(x_56201, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111555, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111553, NM(129), SITE(74027), t111554, uint32_t(3)); }); });
}
}
(void)({ const Value t111556 = P15_56199; ({ const Value t111557[] = {({ const Value t111558[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111558, uint32_t(7)); }), TX(119)}; invoke(t111556, NM(116), SITE(74028), t111557, uint32_t(2)); }); });
(void)({ const Value t111559 = P15_56199; ({ const Value t111560[] = {({ const Value t111561[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111561, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111559, NM(127), SITE(74029), t111560, uint32_t(4)); }); });
(void)({ const Value t111562[] = {P15_56199, TX(6964)}; call(G.line_468, undefined, t111562, uint32_t(2)); });
(void)({ const Value t111563 = P15_56199; ({ const Value t111564[] = {TX(6965), Value(0.5), TX(123), Value(0.7)}; invoke(t111563, NM(117), SITE(74030), t111564, uint32_t(4)); }); });
(void)({ const Value t111565[] = {P15_56199, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6966), Value(false), Value(5.0)}; call(G.lam_7223, undefined, t111565, uint32_t(5)); });
(void)({ const Value t111566 = P15_56199; ({ const Value t111567[] = {TX(287), ({ const Value t111568[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111568, uint32_t(5)); })}; invoke(t111566, NM(133), SITE(74031), t111567, uint32_t(2)); }); });
(void)({ const Value t111569 = P15_56199; ({ const Value t111570[] = {({ const Value t111571[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111571, uint32_t(5)); }), TX(119)}; invoke(t111569, NM(116), SITE(74032), t111570, uint32_t(2)); }); });
return undefined;
}
// TR 13514
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value t113407 = c[0]; if (t113407.undef()) t113407 = Value(127.5); Value x_56493 = t113407; Value t113408 = c[1]; if (t113408.undef()) t113408 = Value(400.0); Value h4_56494 = t113408; Value t113409 = c[2]; if (t113409.undef()) t113409 = Value(118.0); Value y_56495 = t113409; Value t113410 = c[3]; if (t113410.undef()) t113410 = Value(3.0); Value r4_56496 = t113410; 
return ({ const Value t113411[] = {listed({Value((num(x_56493) - 2.0)), y_56495}), listed({x_56493, add(y_56495, Value(2.0)), Value(2.0)}), listed({x_56493, Value((num(h4_56494) - 2.0)), r4_56496}), listed({Value((num(x_56493) - 4.0)), h4_56494, r4_56496}), listed({Value(0.0), h4_56494})}; call(G.sec_448, undefined, t113411, uint32_t(5)); });
}
// nose 13515
Value w8236(const Call& c) { (void)c;   const Value q2_56497 = c.fn->held_()[0];  Value P15_56498 = c[0]; 
(void)({ Value t113413 = get(q2_56497, NM(103), SITE(74555)); f119(P15_56498, t113413, get(q2_56497, NM(2739), SITE(74556))); });
return undefined;
}
// bars2 14995
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56807 = c[0]; Value y_56808 = c[1]; Value w_56809 = c[2]; Value t114934 = c[3]; if (t114934.undef()) t114934 = Value(118.0); Value m3_56810 = t114934; 
(void)({ const Value t114935 = P15_56807; ({ const Value t114936[] = {glue({TX(89), Value((-num(w_56809))), TX(1), y_56808, TX(7160), Value((num(y_56808) - 3.0)), TX(7161), Value((num(y_56808) - 3.0)), TX(69), w_56809, TX(1), y_56808}), Value(3.0), TX(119), Value(1.0)}; invoke(t114935, NM(117), SITE(75052), t114936, uint32_t(4)); }); });
if (truthy(m3_56810)) {
{
(void)({ const Value t114937 = P15_56807; ({ const Value t114938[] = {glue({TX(89), Value((num(w_56809) * 0.74)), TX(1), y_56808, TX(69), Value((num(w_56809) * 0.92)), TX(1), Value((num(m3_56810) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t114937, NM(128), SITE(75053), t114938, uint32_t(4)); }); });
(void)({ const Value t114939 = P15_56807; ({ const Value t114940[] = {({ const Value t114941[] = {Value((num(w_56809) * 0.98)), m3_56810, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t114941, uint32_t(4)); }), TX(119)}; invoke(t114939, NM(129), SITE(75054), t114940, uint32_t(2)); }); });
}
}
return undefined;
}
// strip 15387
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56875 = c[0]; Value kind3_56876 = c[1]; Value d_56877 = c[2]; 
(void)({ const Value t115516 = P15_56875; ({ const Value t115517[] = {d_56877, TX(70)}; invoke(t115516, NM(129), SITE(75292), t115517, uint32_t(2)); }); });
(void)({ const Value t115518 = P15_56875; ({ const Value t115519[] = {d_56877, Value(1.8), TX(70), Value(1.0)}; invoke(t115518, NM(128), SITE(75293), t115519, uint32_t(4)); }); });
(void)({ const Value t115520 = P15_56875; ({ const Value t115521[] = {kind3_56876, d_56877}; invoke(t115520, NM(133), SITE(75294), t115521, uint32_t(2)); }); });
if (truthy(({ const Value t115522[] = {P15_56875}; call(G.dim_454, undefined, t115522, uint32_t(1)); }))) {
{
Value n3_56878 = ({ const Value t115527 = ({ const Value t115525 = ({ const Value t115523 = d_56877; ({ const Value t115524[] = {regex(TX(7211), "g")}; invoke(t115523, NM(309), SITE(75295), t115524, uint32_t(1)); }); }); ({ const Value t115526[] = {global(NM(305), SITE(75296))}; invoke(t115525, NM(16), SITE(75297), t115526, uint32_t(1)); }); }); ({ const Value t115528[] = {Value(function(w8370, "", 2, {}, 2))}; invoke(t115527, NM(70), SITE(75298), t115528, uint32_t(1)); }); }); double a2_56879 = num(({ const Value t115529 = global(NM(14), SITE(75299)); ({ Arr* t115530 = array(1); spread(t115530, n3_56878); const Value t115530r = invoke(t115529, NM(134), SITE(75300), t115530->a, uint32_t(t115530->n)); keep(t115530); t115530r; }); })); double b_56880 = num(({ const Value t115531 = global(NM(14), SITE(75301)); ({ Arr* t115532 = array(1); spread(t115532, n3_56878); const Value t115532r = invoke(t115531, NM(130), SITE(75302), t115532->a, uint32_t(t115532->n)); keep(t115532); t115532r; }); }));
(void)({ const Value t115533 = P15_56875; ({ const Value t115534[] = {d_56877, Value(a2_56879), Value(b_56880), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115533, NM(135), SITE(75303), t115534, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15558
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56899 = c[0]; 
(void)f144(P15_56899);
(void)({ const Value t115678[] = {P15_56899, TX(60), ({ const Value t115679[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115679, uint32_t(5)); })}; call(G.strip_564, undefined, t115678, uint32_t(3)); });
(void)({ const Value t115680[] = {P15_56899, TX(143), ({ const Value t115681[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115681, uint32_t(5)); })}; call(G.strip_564, undefined, t115680, uint32_t(3)); });
(void)({ const Value t115682 = P15_56899; ({ const Value t115683[] = {TX(287), ({ const Value t115684[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t115684, uint32_t(5)); })}; invoke(t115682, NM(133), SITE(75349), t115683, uint32_t(2)); }); });
return undefined;
}
// back 15581
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56902 = c[0]; 
Value d_56903 = ({ const Value t115692[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t115692, uint32_t(5)); });
(void)({ const Value t115693 = P15_56902; ({ const Value t115694[] = {d_56903, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t115693, NM(116), SITE(75351), t115694, uint32_t(2)); }); });
(void)({ const Value t115695 = P15_56902; ({ const Value t115696[] = {({ const Value t115697[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t115697, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115695, NM(116), SITE(75352), t115696, uint32_t(3)); }); });
{ double y_56904 = 74.0;
for (; (y_56904 < 204.0); (void)(y_56904 = (y_56904 + 14.0))) {
{
(void)({ const Value t115699 = P15_56902; ({ const Value t115700[] = {glue({TX(7218), Value(y_56904), TX(7219), Value(y_56904)}), Value(0.9), TX(70), Value(0.3)}; invoke(t115699, NM(117), SITE(75353), t115700, uint32_t(4)); }); });
(void)({ const Value t115701 = P15_56902; ({ const Value t115702[] = {glue({TX(7218), Value((y_56904 - 1.2)), TX(7219), Value((y_56904 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t115701, NM(117), SITE(75354), t115702, uint32_t(4)); }); });
}
} }
(void)({ const Value t115703 = P15_56902; ({ const Value t115704[] = {d_56903, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t115703, NM(127), SITE(75355), t115704, uint32_t(4)); }); });
(void)({ const Value t115705 = P15_56902; ({ const Value t115706[] = {d_56903, Value(1.2), TX(119), Value(0.8)}; invoke(t115705, NM(117), SITE(75356), t115706, uint32_t(4)); }); });
(void)({ const Value t115707 = P15_56902; ({ const Value t115708[] = {({ const Value t115709[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t115709, uint32_t(5)); }), TX(119)}; invoke(t115707, NM(116), SITE(75357), t115708, uint32_t(2)); }); });
(void)({ const Value t115710[] = {P15_56902, TX(60), ({ const Value t115711[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t115711, uint32_t(5)); })}; call(G.strip_564, undefined, t115710, uint32_t(3)); });
(void)({ const Value t115712[] = {P15_56902, TX(143), ({ const Value t115713[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t115713, uint32_t(5)); })}; call(G.strip_564, undefined, t115712, uint32_t(3)); });
(void)({ const Value t115714 = P15_56902; ({ const Value t115715[] = {TX(287), ({ const Value t115716[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t115716, uint32_t(5)); })}; invoke(t115714, NM(133), SITE(75358), t115715, uint32_t(2)); }); });
(void)({ const Value t115717[] = {P15_56902, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7226, undefined, t115717, uint32_t(6)); });
(void)({ const Value t115718 = P15_56902; ({ const Value t115719[] = {TX(144), ({ const Value t115720[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t115720, uint32_t(5)); })}; invoke(t115718, NM(133), SITE(75359), t115719, uint32_t(2)); }); });
return undefined;
}
// g 15807
Value f8404(Value P15_56950, Value e_56952, Value back6_56951) { Globals& G = *now_; 
(void)({ const Value t115925 = P15_56950; ({ const Value t115926[] = {e_56952, (truthy(back6_56951) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t115925, NM(116), SITE(75419), t115926, uint32_t(2)); }); });
(void)({ const Value t115927 = P15_56950; ({ const Value t115928[] = {e_56952, Value(183.0), Value(245.0), (truthy(back6_56951) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t115927, NM(127), SITE(75420), t115928, uint32_t(4)); }); });
for (Walk t115929(listed({Value(0.7), Value(0.4)})); t115929.next();) { Value q2_56954 = t115929.now();
(void)({ const Value t115930 = P15_56950; ({ const Value t115931[] = {({ const Value t115932[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_56954))), Value((31.0 * num(q2_56954)))}; call(G.ov3_446, undefined, t115932, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t115930, NM(117), SITE(75421), t115931, uint32_t(4)); }); });
}
{ double i_56955 = 0.0;
for (; (i_56955 < 6.0); (i_56955 = (i_56955 + 1.0))) {
(void)({ const Value t115934 = P15_56950; ({ const Value t115935[] = {glue({TX(7229), ({ const Value t115936[] = {Value(((-50.0) + (33.0 * std::cos((i_56955 * 1.047)))))}; call(G.N2_442, undefined, t115936, uint32_t(1)); }), TX(1), ({ const Value t115937[] = {Value((214.0 + (31.0 * std::sin((i_56955 * 1.047)))))}; call(G.N2_442, undefined, t115937, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t115934, NM(117), SITE(75422), t115935, uint32_t(4)); }); });
} }
(void)({ const Value t115938 = P15_56950; ({ const Value t115939[] = {e_56952, Value(0.8), TX(70), Value(0.7)}; invoke(t115938, NM(117), SITE(75423), t115939, uint32_t(4)); }); });
return undefined;
}
// s 16257
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value t_57034 = c[0]; 
return ({ const Value t116360[] = {t_57034, Value(function(w8448, "", 0, {t_57034}, 2))}; call(G.memo_573, undefined, t116360, uint32_t(2)); });
}
// bonnet 16405
Value w8461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57088 = c[0]; 
Value d_57089 = ({ const Value t116656[] = {TX(7324)}; call(G.s_576, undefined, t116656, uint32_t(1)); });
(void)({ const Value t116657 = P15_57088; ({ const Value t116658[] = {d_57089}; invoke(t116657, NM(116), SITE(75648), t116658, uint32_t(1)); }); });
(void)({ const Value t116659 = P15_57088; ({ const Value t116660[] = {d_57089, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116659, NM(127), SITE(75649), t116660, uint32_t(4)); }); });
(void)({ const Value t116661 = P15_57088; ({ const Value t116662[] = {({ const Value t116663[] = {TX(7325)}; call(G.s_576, undefined, t116663, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116661, NM(117), SITE(75650), t116662, uint32_t(4)); }); });
(void)({ const Value t116664 = P15_57088; ({ const Value t116665[] = {({ const Value t116666[] = {TX(7326)}; call(G.s_576, undefined, t116666, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116664, NM(117), SITE(75651), t116665, uint32_t(4)); }); });
return undefined;
}
// function 19238
Value w8534(const Call& c) { (void)c;   const Value i_57625 = c.fn->held_()[0];  Value t_57626 = c[0]; 
Value m3_57627 = ({ const Value t120865 = t_57626; ({ const Value t120866[] = {regex(TX(8148), "")}; invoke(t120865, NM(309), SITE(77127), t120866, uint32_t(1)); }); });
if (!truthy(m3_57627)) {
throw Thrown{({ const Value t120867[] = {add(add(add(TX(8149), i_57625), TX(2952)), t_57626)}; call(global(NM(1611), SITE(77128)), undefined, t120867, uint32_t(1)); })};
}
const Value t120875 = listOf(({ const Value t120873 = ({ const Value t120871 = ({ const Value t120869 = ({ const Value t120868 = element(m3_57627, 2.0); invoke(t120868, NM(328), SITE(77129), nullptr, uint32_t(0)); }); ({ const Value t120870[] = {regex(TX(244), "")}; invoke(t120869, NM(20), SITE(77130), t120870, uint32_t(1)); }); }); ({ const Value t120872[] = {global(NM(332), SITE(77131))}; invoke(t120871, NM(70), SITE(77132), t120872, uint32_t(1)); }); }); ({ const Value t120874[] = {global(NM(305), SITE(77133))}; invoke(t120873, NM(16), SITE(77134), t120874, uint32_t(1)); }); })); Value t120876 = element(t120875, 0.0); if (t120876.undef()) t120876 = Value(0.0); Value k_57628 = t120876; Value t120877 = element(t120875, 1.0); if (t120877.undef()) t120877 = Value(10.0); Value reach9_57629 = t120877; Value t120878 = element(t120875, 2.0); if (t120878.undef()) t120878 = Value(1.0); Value soft9_57630 = t120878; Value t120879 = element(t120875, 3.0); if (t120879.undef()) t120879 = Value(0.15); Value a2_57631 = t120879; Value t120880 = element(t120875, 4.0); if (t120880.undef()) t120880 = Value(0.15); Value b_57632 = t120880;
return made(SHAPE(1438), {element(m3_57627, 1.0), k_57628, reach9_57629, (truthy(({ const Value t120881 = regex(TX(196), ""); ({ const Value t120882[] = {element(m3_57627, 1.0)}; invoke(t120881, NM(72), SITE(77135), t120882, uint32_t(1)); }); })) ? reach9_57629 : soft9_57630), a2_57631, b_57632, element(m3_57627, 3.0)});
}
// function 19752
Value w8564(const Call& c) { (void)c;   const Value b_57736 = c.fn->held_()[0]; const Value c2_57737 = c.fn->held_()[1]; const Value a2_57735 = c.fn->held_()[2]; const double t_57734 = num(c.fn->held_()[3]); const Value d_57738 = c.fn->held_()[4];  Value j_57739 = c[0]; 
return Value((0.5 * ({ double t121064 = ({ double t121060 = ({ double t121056 = (2.0 * num(element(b_57736, j_57739))); (t121056 + (({ Value t121055 = element(c2_57737, j_57739); (num(t121055) - num(element(a2_57735, j_57739))); }) * t_57734)); }); (t121060 + ((({ double t121059 = ({ double t121058 = ({ double t121057 = (2.0 * num(element(a2_57735, j_57739))); (t121057 - (5.0 * num(element(b_57736, j_57739)))); }); (t121058 + (4.0 * num(element(c2_57737, j_57739)))); }); (t121059 - num(element(d_57738, j_57739))); }) * t_57734) * t_57734)); }); (t121064 + (num(({ double t121063 = ({ double t121062 = ({ double t121061 = (3.0 * num(element(b_57736, j_57739))); (t121061 - num(element(a2_57735, j_57739))); }); (t121062 - (3.0 * num(element(c2_57737, j_57739)))); }); add(Value(t121063), element(d_57738, j_57739)); })) * Jpow(t_57734, 3.0))); })));
}
// rest5 20018
Value f8600(Value x_57826, Value l_57821, Value C7_57819, Value bare6_57815, Value H7_57820) { Globals& G = *now_; 
(void)({ const Value t121232 = l_57821; ({ const Value t121233[] = {listed({({ const Value t121234[] = {Value((num(x_57826) - 14.0)), Value((num(C7_57819) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121234, uint32_t(3)); }), ({ const Value t121235[] = {x_57826, Value((num(C7_57819) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121235, uint32_t(3)); }), ({ const Value t121236[] = {add(x_57826, Value(14.0)), Value((num(C7_57819) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121236, uint32_t(3)); })}), listed({({ const Value t121237[] = {x_57826, Value((num(C7_57819) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121237, uint32_t(3)); }), ({ const Value t121238[] = {x_57826, Value((num(C7_57819) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121238, uint32_t(3)); })})}; invoke(t121232, NM(2), SITE(77360), t121233, uint32_t(2)); }); });
if (!truthy(bare6_57815)) {
(void)({ const Value t121239 = l_57821; ({ Arr* t121240 = array(2); t121240->push(listed({({ const Value t121241[] = {Value((num(x_57826) - 4.6)), Value((num(element(H7_57820, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121241, uint32_t(3)); }), ({ const Value t121242[] = {add(x_57826, Value(4.6)), Value((num(element(H7_57820, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121242, uint32_t(3)); })})); spread(t121240, ({ const Value t121243 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121244[] = {Value(function(w8601, "", 1, {x_57826, C7_57819, H7_57820}, 2))}; invoke(t121243, NM(16), SITE(77361), t121244, uint32_t(1)); }); })); const Value t121240r = invoke(t121239, NM(2), SITE(77362), t121240->a, uint32_t(t121240->n)); keep(t121240); t121240r; }); });
}
return undefined;
}
// shape3 20032
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57830 = c[0]; Value l_57831 = c[1]; Value t121248 = c[2]; if (t121248.undef()) t121248 = Value(0.0); Value eye5_57832 = t121248; 
Value q2_57833 = ({ const Value t121249 = G.made2_663; ({ const Value t121250[] = {key7_57830}; invoke(t121249, NM(75), SITE(77363), t121250, uint32_t(1)); }); });
if (!truthy(q2_57833)) {
{

(void)({ const Value t121251 = G.made2_663; ({ const Value t121252[] = {key7_57830, (q2_57833 = made(SHAPE(1448), {f8604(1.3, l_57831), f8604(0.0, l_57831), eye5_57832}))}; invoke(t121251, NM(76), SITE(77364), t121252, uint32_t(2)); }); });
}
}
return q2_57833;
}
// function 23968
Value w8647(const Call& c) { (void)c;     const Value t121578 = listOf(c[0]); Value x_57986 = element(t121578, 0.0); Value y_57987 = element(t121578, 1.0); 
return made(SHAPE(33), {Value((num(x_57986) / 100.0)), Value((num(y_57987) / 100.0))});
}
// front 28108
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58700 = c[0]; 
(void)({ const Value t126329[] = {P15_58700, glue({TX(8961)})}; call(G.draw_786, undefined, t126329, uint32_t(2)); });
(void)({ const Value t126330[] = {P15_58700, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126330, uint32_t(5)); });
(void)({ const Value t126331[] = {P15_58700, glue({TX(8962)})}; call(G.draw_786, undefined, t126331, uint32_t(2)); });
(void)({ const Value t126332[] = {P15_58700, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126332, uint32_t(4)); });
(void)({ const Value t126333[] = {P15_58700, glue({TX(8963)})}; call(G.draw_786, undefined, t126333, uint32_t(2)); });
(void)({ const Value t126334[] = {P15_58700, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126334, uint32_t(5)); });
return undefined;
}
// draw 32023
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59752 = c[0]; 
(void)({ const Value t132873 = P15_59752; ({ const Value t132874[] = {({ const Value t132875[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t132875, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t132873, NM(117), SITE(81761), t132874, uint32_t(4)); }); });
(void)({ const Value t132876 = P15_59752; ({ const Value t132877[] = {({ const Value t132878[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t132878, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t132876, NM(117), SITE(81762), t132877, uint32_t(4)); }); });
(void)({ const Value t132879 = P15_59752; ({ const Value t132880[] = {({ const Value t132881[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t132881, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t132879, NM(117), SITE(81763), t132880, uint32_t(4)); }); });
{ double i_59753 = 0.0;
for (; (i_59753 < 44.0); (i_59753 = (i_59753 + 1.0))) {
{
double a2_59754 = (i_59753 * 0.1428); double r4_59755 = (18.3 + (Jmod(i_59753, 3.0) * 0.35));
(void)({ const Value t132883 = P15_59752; ({ const Value t132884[] = {glue({TX(89), ({ const Value t132885 = Value((r4_59755 * std::cos(a2_59754))); ({ const Value t132886[] = {Value(2.0)}; invoke(t132885, NM(437), SITE(81764), t132886, uint32_t(1)); }); }), TX(1), ({ const Value t132887 = Value((r4_59755 * std::sin(a2_59754))); ({ const Value t132888[] = {Value(2.0)}; invoke(t132887, NM(437), SITE(81765), t132888, uint32_t(1)); }); }), TX(69), ({ const Value t132889 = Value((r4_59755 * std::cos((a2_59754 + 0.1)))); ({ const Value t132890[] = {Value(2.0)}; invoke(t132889, NM(437), SITE(81766), t132890, uint32_t(1)); }); }), TX(1), ({ const Value t132891 = Value((r4_59755 * std::sin((a2_59754 + 0.1)))); ({ const Value t132892[] = {Value(2.0)}; invoke(t132891, NM(437), SITE(81767), t132892, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t132883, NM(117), SITE(81768), t132884, uint32_t(4)); }); });
}
} }
for (Walk t132893(listed({Value(8.0), Value(172.0), Value(270.0)})); t132893.next();) { Value a2_59756 = t132893.now();
{
double c2_59757 = std::cos(((num(a2_59756) * M_PI) / 180.0)); double s2_59758 = std::sin(((num(a2_59756) * M_PI) / 180.0)); Value S44_59760 = glue({TX(89), f9016(4.0, 3.4, c2_59757, s2_59758), TX(124), f9016(9.0, 2.0, c2_59757, s2_59758), TX(67), f9016(13.0, 1.9, c2_59757, s2_59758), TX(67), f9016(18.2, 2.8, c2_59757, s2_59758), TX(69), f9016(18.2, (-2.8), c2_59757, s2_59758), TX(124), f9016(13.0, (-1.9), c2_59757, s2_59758), TX(67), f9016(9.0, (-2.0), c2_59757, s2_59758), TX(67), f9016(4.0, (-3.4), c2_59757, s2_59758), TX(91)});
(void)({ const Value t132894 = P15_59752; ({ const Value t132895[] = {S44_59760, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t132894, NM(116), SITE(81769), t132895, uint32_t(2)); }); });
(void)({ const Value t132896 = P15_59752; ({ const Value t132897[] = {S44_59760, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t132896, NM(117), SITE(81770), t132897, uint32_t(4)); }); });
(void)({ const Value t132898 = P15_59752; ({ const Value t132899[] = {glue({TX(89), f9016(11.0, 0.8, c2_59757, s2_59758), TX(69), f9016(15.4, 0.9, c2_59757, s2_59758), TX(69), f9016(15.4, (-0.9), c2_59757, s2_59758), TX(69), f9016(11.0, (-0.8), c2_59757, s2_59758), TX(91)}), TX(70)}; invoke(t132898, NM(116), SITE(81771), t132899, uint32_t(2)); }); });
}
}
(void)({ const Value t132900 = P15_59752; ({ const Value t132901[] = {({ const Value t132902[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132902, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t132900, NM(116), SITE(81772), t132901, uint32_t(2)); }); });
(void)({ const Value t132903 = P15_59752; ({ const Value t132904[] = {({ const Value t132905[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132905, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t132903, NM(127), SITE(81773), t132904, uint32_t(4)); }); });
(void)({ const Value t132906 = P15_59752; ({ const Value t132907[] = {({ const Value t132908[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132908, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132906, NM(117), SITE(81774), t132907, uint32_t(4)); }); });
(void)({ const Value t132909 = P15_59752; ({ const Value t132910[] = {({ const Value t132911[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t132911, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t132909, NM(117), SITE(81775), t132910, uint32_t(4)); }); });
(void)({ const Value t132912 = P15_59752; ({ const Value t132913[] = {({ const Value t132914[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t132914, uint32_t(3)); }), TX(152)}; invoke(t132912, NM(116), SITE(81776), t132913, uint32_t(2)); }); });
(void)({ const Value t132915 = P15_59752; ({ const Value t132916[] = {({ const Value t132917[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t132917, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132915, NM(116), SITE(81777), t132916, uint32_t(2)); }); });
return undefined;
}
// bonnet 32848
Value w9037(const Call& c) { (void)c;     Value P15_59973 = c[0]; 
(void)({ const Value t134336 = P15_59973; ({ const Value t134337[] = {TX(10035), TX(70)}; invoke(t134336, NM(116), SITE(82343), t134337, uint32_t(2)); }); });
Value N8_59974 = TX(10573);
(void)({ const Value t134338 = P15_59973; ({ const Value t134339[] = {N8_59974, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134338, NM(127), SITE(82344), t134339, uint32_t(4)); }); });
(void)({ const Value t134340 = P15_59973; ({ const Value t134341[] = {TX(10574), Value(0.4), TX(123), Value(0.55)}; invoke(t134340, NM(117), SITE(82345), t134341, uint32_t(4)); }); });
(void)({ const Value t134342 = P15_59973; ({ const Value t134343[] = {TX(10575), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134342, NM(127), SITE(82346), t134343, uint32_t(4)); }); });
(void)({ const Value t134344 = P15_59973; ({ const Value t134345[] = {TX(10576), TX(70)}; invoke(t134344, NM(116), SITE(82347), t134345, uint32_t(2)); }); });
return undefined;
}
// front 34514
Value w9106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60360 = c[0]; 
Value T6_60361 = ({ const Value t137515[] = {P15_60360}; call(G.top_909, undefined, t137515, uint32_t(1)); }); Value S44_60362 = get(get(P15_60360, NM(171), SITE(83464)), NM(328), SITE(83465));
(void)({ const Value t137516 = P15_60360; ({ const Value t137517[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137516, NM(150), SITE(83466), t137517, uint32_t(3)); }); });
if (!truthy(get(get(P15_60360, NM(171), SITE(83467)), NM(1185), SITE(83468)))) {
{
(void)({ const Value t137518 = P15_60360; ({ const Value t137519[] = {TX(11140), T6_60361}; invoke(t137518, NM(129), SITE(83469), t137519, uint32_t(2)); }); });
Value W9_60370 = TX(11141);
(void)({ const Value t137520 = P15_60360; ({ const Value t137521[] = {W9_60370, TX(120)}; invoke(t137520, NM(116), SITE(83470), t137521, uint32_t(2)); }); });
(void)({ const Value t137522 = P15_60360; ({ const Value t137523[] = {W9_60370, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137522, NM(127), SITE(83471), t137523, uint32_t(4)); }); });
}
}
Value H7_60363 = ({ const Value t137524[] = {TX(11142)}; call(G.half_737, undefined, t137524, uint32_t(1)); });
(void)({ const Value t137525 = P15_60360; ({ const Value t137526[] = {H7_60363, T6_60361}; invoke(t137525, NM(116), SITE(83472), t137526, uint32_t(2)); }); });
(void)({ const Value t137527 = P15_60360; ({ const Value t137528[] = {H7_60363, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137527, NM(127), SITE(83473), t137528, uint32_t(4)); }); });
(void)({ const Value t137529 = P15_60360; ({ const Value t137530[] = {({ const Value t137531[] = {TX(11143)}; call(G.shut_739, undefined, t137531, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137529, NM(129), SITE(83474), t137530, uint32_t(2)); }); });
for (Walk t137532(listed({Value(66.0), Value(72.0), Value(78.0)})); t137532.next();) { Value x_60371 = t137532.now();
(void)({ const Value t137533 = P15_60360; ({ const Value t137534[] = {glue({TX(89), x_60371, TX(11144)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137533, NM(128), SITE(83475), t137534, uint32_t(4)); }); });
}
Value B14_60364 = ({ const Value t137535[] = {TX(11145)}; call(G.half_737, undefined, t137535, uint32_t(1)); });
(void)({ const Value t137536 = P15_60360; ({ const Value t137537[] = {B14_60364, T6_60361}; invoke(t137536, NM(116), SITE(83476), t137537, uint32_t(2)); }); });
(void)({ const Value t137538 = P15_60360; ({ const Value t137539[] = {B14_60364, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137538, NM(127), SITE(83477), t137539, uint32_t(4)); }); });
(void)({ const Value t137540 = P15_60360; ({ const Value t137541[] = {B14_60364, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137540, NM(131), SITE(83478), t137541, uint32_t(4)); }); });
Value F6_60365 = ({ const Value t137542[] = {TX(11146)}; call(G.half_737, undefined, t137542, uint32_t(1)); }); Value g_60366 = ({ const Value t137543[] = {TX(11147)}; call(G.half_737, undefined, t137543, uint32_t(1)); });
(void)({ const Value t137544[] = {P15_60360, F6_60365, g_60366, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137544, uint32_t(5)); });
(void)({ const Value t137545 = P15_60360; ({ const Value t137546[] = {({ const Value t137547[] = {TX(11148)}; call(G.shut_739, undefined, t137547, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137545, NM(127), SITE(83479), t137546, uint32_t(4)); }); });
(void)({ const Value t137548 = P15_60360; ({ const Value t137549[] = {({ const Value t137550[] = {TX(11149)}; call(G.run2_740, undefined, t137550, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137548, NM(117), SITE(83480), t137549, uint32_t(4)); }); });
(void)({ const Value t137551 = P15_60360; ({ const Value t137552[] = {({ const Value t137553[] = {TX(11150)}; call(G.run2_740, undefined, t137553, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137551, NM(117), SITE(83481), t137552, uint32_t(4)); }); });
(void)({ const Value t137554 = P15_60360; ({ const Value t137555[] = {({ const Value t137556[] = {TX(11151)}; call(G.half_737, undefined, t137556, uint32_t(1)); }), T6_60361}; invoke(t137554, NM(116), SITE(83482), t137555, uint32_t(2)); }); });
(void)({ const Value t137557 = P15_60360; ({ const Value t137558[] = {({ const Value t137559[] = {TX(11151)}; call(G.half_737, undefined, t137559, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137557, NM(127), SITE(83483), t137558, uint32_t(4)); }); });
(void)({ const Value t137560 = P15_60360; ({ const Value t137561[] = {({ const Value t137562[] = {TX(11152)}; call(G.shut_739, undefined, t137562, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137560, NM(129), SITE(83484), t137561, uint32_t(3)); }); });
for (Walk t137563(listed({Value(1.0), Value((-1.0))})); t137563.next();) { Value s2_60372 = t137563.now();
{
(void)({ const Value t137564 = P15_60360; ({ const Value t137565[] = {({ const Value t137566[] = {glue({Value((num(s2_60372) * 58.0)), TX(11153), Value((num(s2_60372) * 66.0)), TX(11154), Value((num(s2_60372) * 60.0)), TX(11155), Value((num(s2_60372) * 58.0)), TX(11156), Value((num(s2_60372) * 50.0)), TX(11156), Value((num(s2_60372) * 50.0)), TX(11157)})}; call(G.shut_739, undefined, t137566, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137564, NM(127), SITE(83485), t137565, uint32_t(4)); }); });
}
}
(void)({ const Value t137567 = P15_60360; ({ const Value t137568[] = {({ const Value t137569[] = {TX(11158)}; call(G.run2_740, undefined, t137569, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137567, NM(117), SITE(83486), t137568, uint32_t(4)); }); });
Value C7_60367 = ({ const Value t137570[] = {TX(11159)}; call(G.shut_739, undefined, t137570, uint32_t(1)); });
(void)({ const Value t137571 = P15_60360; ({ const Value t137572[] = {C7_60367, TX(120)}; invoke(t137571, NM(129), SITE(83487), t137572, uint32_t(2)); }); });
(void)({ const Value t137573 = P15_60360; ({ const Value t137574[] = {C7_60367, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137573, NM(135), SITE(83488), t137574, uint32_t(4)); }); });
if (truthy(S44_60362)) {
{
(void)({ const Value t137575 = P15_60360; ({ const Value t137576[] = {({ const Value t137577[] = {TX(11160)}; call(G.run2_740, undefined, t137577, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137575, NM(128), SITE(83489), t137576, uint32_t(3)); }); });
(void)({ const Value t137578 = P15_60360; ({ const Value t137579[] = {({ const Value t137580[] = {TX(11161)}; call(G.run2_740, undefined, t137580, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t137578, NM(128), SITE(83490), t137579, uint32_t(3)); }); });
(void)({ const Value t137581 = P15_60360; ({ const Value t137582[] = {({ const Value t137583[] = {TX(11162)}; call(G.run2_740, undefined, t137583, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137581, NM(128), SITE(83491), t137582, uint32_t(3)); }); });
}
}
Value K2_60368 = ({ const Value t137584[] = {TX(11163)}; call(G.shut_739, undefined, t137584, uint32_t(1)); });
(void)({ const Value t137585 = P15_60360; ({ const Value t137586[] = {K2_60368, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t137585, NM(129), SITE(83492), t137586, uint32_t(2)); }); });
(void)({ const Value t137587 = P15_60360; ({ const Value t137588[] = {K2_60368, Value(0.5), TX(123), Value(0.7)}; invoke(t137587, NM(128), SITE(83493), t137588, uint32_t(4)); }); });
(void)({ const Value t137589 = P15_60360; ({ const Value t137590[] = {K2_60368, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t137589, NM(135), SITE(83494), t137590, uint32_t(4)); }); });
Value L5_60369 = ({ const Value t137591[] = {TX(11164)}; call(G.shut_739, undefined, t137591, uint32_t(1)); });
(void)({ const Value t137592 = P15_60360; ({ const Value t137593[] = {L5_60369, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t137592, NM(129), SITE(83495), t137593, uint32_t(2)); }); });
(void)({ const Value t137594 = P15_60360; ({ const Value t137595[] = {L5_60369, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137594, NM(135), SITE(83496), t137595, uint32_t(4)); }); });
for (Walk t137596(listed({Value(71.8), Value(87.0)})); t137596.next();) { Value x_60373 = t137596.now();
{
(void)({ const Value t137597 = P15_60360; ({ const Value t137598[] = {({ const Value t137599[] = {x_60373, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t137599, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t137597, NM(129), SITE(83497), t137598, uint32_t(2)); }); });
(void)({ const Value t137600 = P15_60360; ({ const Value t137601[] = {({ const Value t137602[] = {x_60373, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t137602, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t137600, NM(129), SITE(83498), t137601, uint32_t(2)); }); });
(void)({ const Value t137603 = P15_60360; ({ const Value t137604[] = {TX(117), ({ const Value t137605[] = {x_60373, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137605, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t137603, NM(133), SITE(83499), t137604, uint32_t(3)); }); });
(void)({ const Value t137606 = P15_60360; ({ const Value t137607[] = {({ const Value t137608[] = {x_60373, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137608, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137606, NM(135), SITE(83500), t137607, uint32_t(4)); }); });
(void)({ const Value t137609 = P15_60360; ({ const Value t137610[] = {glue({TX(89), Value((num(x_60373) - 3.0)), TX(11165), x_60373, TX(11166), add(x_60373, Value(3.0)), TX(11167)}), Value(0.25), TX(129), Value(0.5)}; invoke(t137609, NM(128), SITE(83501), t137610, uint32_t(4)); }); });
}
}
(void)({ const Value t137611 = P15_60360; ({ const Value t137612[] = {TX(143), ({ const Value t137613[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t137613, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t137611, NM(133), SITE(83502), t137612, uint32_t(3)); }); });
(void)({ const Value t137614 = P15_60360; ({ const Value t137615[] = {({ const Value t137616[] = {TX(11168)}; call(G.shut_739, undefined, t137616, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137614, NM(135), SITE(83503), t137615, uint32_t(4)); }); });
(void)({ const Value t137617 = P15_60360; ({ const Value t137618[] = {L5_60369, Value(0.5), TX(70), Value(0.85)}; invoke(t137617, NM(128), SITE(83504), t137618, uint32_t(4)); }); });
(void)({ const Value t137619 = P15_60360; ({ const Value t137620[] = {({ const Value t137621[] = {TX(11169)}; call(G.half_737, undefined, t137621, uint32_t(1)); }), T6_60361}; invoke(t137619, NM(116), SITE(83505), t137620, uint32_t(2)); }); });
(void)({ const Value t137622 = P15_60360; ({ const Value t137623[] = {({ const Value t137624[] = {TX(11170)}; call(G.half_737, undefined, t137624, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137622, NM(127), SITE(83506), t137623, uint32_t(4)); }); });
(void)({ const Value t137625 = P15_60360; ({ const Value t137626[] = {({ const Value t137627[] = {TX(11171)}; call(G.half_737, undefined, t137627, uint32_t(1)); }), TX(70)}; invoke(t137625, NM(116), SITE(83507), t137626, uint32_t(2)); }); });
(void)({ const Value t137628 = P15_60360; ({ const Value t137629[] = {({ const Value t137630[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t137630, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t137628, NM(116), SITE(83508), t137629, uint32_t(2)); }); });
(void)({ const Value t137631 = P15_60360; ({ const Value t137632[] = {({ const Value t137633[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t137633, uint32_t(4)); }), TX(70)}; invoke(t137631, NM(116), SITE(83509), t137632, uint32_t(2)); }); });
return undefined;
}
// row9 35096
Value f9132(Value n3_60567, double w_60568, Value col_60569, double a2_60570, double e_60571, double y02_60553, double y12_60554, Value P15_60548, Value L5_60557, Value pts3_60549) { Globals& G = *now_; 
{ double i_60572 = 1.0;
for (; less(Value(i_60572), n3_60567, 2); (i_60572 = (i_60572 + 1.0))) {
{
double y_60573 = ((y02_60553 + (((y12_60554 - y02_60553) * (i_60572 - 0.5)) / num(n3_60567))) + e_60571); Value c2_60574 = f9131(y_60573, pts3_60549);
if (truthy(({ const Value t138610 = c2_60574; !truthy(t138610) ? t138610 : Value((({ Value t138609 = element(c2_60574, 1.0); (num(t138609) - num(element(c2_60574, 0.0))); }) > (w_60568 * 2.0))); }))) {
(void)({ const Value t138611 = P15_60548; const Value t138612 = element(t138611, L5_60557); ({ const Value t138613[] = {glue({TX(89), ({ const Value t138614[] = {add(element(c2_60574, 0.0), Value((w_60568 / 2.0)))}; call(G.N3_922, undefined, t138614, uint32_t(1)); }), TX(1), ({ const Value t138615[] = {Value(y_60573)}; call(G.N3_922, undefined, t138615, uint32_t(1)); }), TX(69), ({ const Value t138616[] = {Value((num(element(c2_60574, 1.0)) - (w_60568 / 2.0)))}; call(G.N3_922, undefined, t138616, uint32_t(1)); }), TX(1), ({ const Value t138617[] = {Value(y_60573)}; call(G.N3_922, undefined, t138617, uint32_t(1)); })}), Value(w_60568), col_60569, Value(a2_60570)}; call(t138612, t138611, t138613, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35572
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60925 = c[0]; Value L5_60926 = c[1]; Value X_60927 = c[2]; 
const Value t139406 = listOf(({ const Value t139405[] = {P15_60925, L5_60926, X_60927, made(SHAPE(1491), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139405, uint32_t(4)); })); Value x_60928 = element(t139406, 0.0); Value y_60929 = element(t139406, 1.0);
(void)({ const Value t139407[] = {P15_60925, Value((num(x_60928) * 0.52)), Value(6.0), Value(13.0), Value((num(x_60928) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139407, uint32_t(6)); });
(void)({ y_60929; undefined; });
return undefined;
}
// list2 35614
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60959 = c[0]; 
Value v_60960 = ({ const Value t139449 = G.kept5_946; ({ const Value t139450[] = {s2_60959}; invoke(t139449, NM(75), SITE(83982), t139450, uint32_t(1)); }); });
if (!truthy(v_60960)) {
(void)({ const Value t139451 = G.kept5_946; ({ const Value t139452[] = {s2_60959, (v_60960 = ({ const Value t139456 = ({ const Value t139454 = ({ const Value t139453 = s2_60959; invoke(t139453, NM(328), SITE(83983), nullptr, uint32_t(0)); }); ({ const Value t139455[] = {regex(TX(244), "")}; invoke(t139454, NM(20), SITE(83984), t139455, uint32_t(1)); }); }); ({ const Value t139457[] = {Value(function(w9207, "", 1, {}, 2))}; invoke(t139456, NM(16), SITE(83985), t139457, uint32_t(1)); }); }))}; invoke(t139451, NM(76), SITE(83986), t139452, uint32_t(2)); }); });
}
return v_60960;
}
// g 35685
Value w9224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61034 = c[0]; Value stops2_61035 = c[1]; Value t139582 = c[2]; if (t139582.undef()) t139582 = Value(0.0); Value o_61036 = t139582; 
const Value t139585 = listOf(({ const Value t139583 = self; ({ const Value t139584[] = {t_61034, o_61036}; invoke(t139583, NM(227), SITE(84037), t139584, uint32_t(2)); }); })); Value a2_61037 = element(t139585, 0.0); Value b_61038 = element(t139585, 1.0);
(void)({ const Value t139586 = get(self, NM(876), SITE(84038)); ({ const Value t139587[] = {({ const Value t139588 = self; ({ const Value t139589[] = {t_61034, Value(true), o_61036}; invoke(t139588, NM(550), SITE(84039), t139589, uint32_t(3)); }); }), a2_61037, b_61038, stops2_61035}; invoke(t139586, NM(127), SITE(84040), t139587, uint32_t(4)); }); });
return undefined;
}
// speaker 35860
Value w9258(const Call& c) { (void)c;     Value D11_61223 = c[0]; Value b_61224 = c[1]; Value h4_61225 = c[2]; Value r4_61226 = c[3]; Value t139937 = c[4]; if (t139937.undef()) t139937 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61227 = t139937; 
(void)({ const Value t139938 = D11_61223; ({ const Value t139939[] = {({ const Value t139940 = D11_61223; ({ const Value t139941[] = {b_61224, h4_61225, r4_61226}; invoke(t139940, NM(15), SITE(84250), t139941, uint32_t(3)); }); }), col_61227}; invoke(t139938, NM(116), SITE(84251), t139939, uint32_t(2)); }); });
(void)({ const Value t139942 = D11_61223; ({ const Value t139943[] = {({ const Value t139944 = D11_61223; ({ const Value t139945[] = {b_61224, h4_61225, r4_61226}; invoke(t139944, NM(15), SITE(84252), t139945, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t139942, NM(48), SITE(84253), t139943, uint32_t(4)); }); });
(void)({ const Value t139946 = D11_61223; ({ const Value t139947[] = {({ const Value t139948 = D11_61223; ({ const Value t139949[] = {b_61224, h4_61225, Value((num(r4_61226) * 0.72))}; invoke(t139948, NM(15), SITE(84254), t139949, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t139946, NM(48), SITE(84255), t139947, uint32_t(4)); }); });
return undefined;
}
// function 37476
Value w9345(const Call& c) { (void)c;     Value r4_61514 = c[0]; Value i_61515 = c[1]; 
return Value(({ Value t141773 = element(r4_61514, 8.0); (num(t141773) / num(element(r4_61514, i_61515))); }));
}
// function 37494
Value w9349(const Call& c) { (void)c;   const double s2_61528 = num(c.fn->held_()[0]); const Value edge7_61531 = c.fn->held_()[1]; const Value n3_61529 = c.fn->held_()[2];  Value y_61543 = c[0]; 
return Value((s2_61528 * num(({ const Value t141828[] = {n3_61529, y_61543}; call(edge7_61531, undefined, t141828, uint32_t(2)); }))));
}
// function 40896
Value w9626(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62722 = c.fn->held_()[0];  Value q2_62808 = c[0]; 
return ({ const Value t144183[] = {world_62722, element(q2_62808, 2.0)}; call(G.far3_1205, undefined, t144183, uint32_t(2)); });
}
// draw 41147
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62904 = c[0]; Value r4_62905 = c[1]; Value s2_62906 = c[2]; 
for (Walk t144377(listed({Value(9.0), Value(37.0)})); t144377.next();) { Value a2_62907 = t144377.now();
{
(void)({ const Value t144378 = P15_62904; ({ const Value t144379[] = {a2_62907, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1208}; invoke(t144378, NM(570), SITE(87022), t144379, uint32_t(5)); }); });
(void)({ const Value t144380[] = {P15_62904, a2_62907, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1213}; call(G.tri_1218, undefined, t144380, uint32_t(6)); });
(void)({ const Value t144381[] = {P15_62904, add(a2_62907, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62906, a2_62907), Value(0.2)}; call(G.win_1219, undefined, t144381, uint32_t(9)); });
}
}
(void)({ const Value t144382 = P15_62904; ({ const Value t144383[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1208}; invoke(t144382, NM(476), SITE(87023), t144383, uint32_t(5)); }); });
(void)({ const Value t144384 = P15_62904; ({ const Value t144385[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1208}; invoke(t144384, NM(476), SITE(87024), t144385, uint32_t(5)); }); });
(void)({ const Value t144386[] = {P15_62904, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62906}; call(G.win_1219, undefined, t144386, uint32_t(8)); });
(void)({ const Value t144387 = P15_62904; ({ const Value t144388[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144389 = P15_62904; ({ const Value t144390[] = {G.LEAD_1213}; invoke(t144389, NM(565), SITE(87025), t144390, uint32_t(1)); }); })}; invoke(t144387, NM(562), SITE(87026), t144388, uint32_t(2)); }); });
(void)({ const Value t144391[] = {P15_62904, Value(26.0), Value(44.5)}; call(G.cross2_1220, undefined, t144391, uint32_t(3)); });
(void)({ const Value t144392[] = {P15_62904, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62906, Value(1.0))}; call(G.apse_1222, undefined, t144392, uint32_t(7)); });
(void)({ const Value t144393[] = {P15_62904, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62906, Value(2.0))}; call(G.apse_1222, undefined, t144393, uint32_t(7)); });
(void)({ const Value t144394 = P15_62904; ({ const Value t144395[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1208}; invoke(t144394, NM(570), SITE(87027), t144395, uint32_t(5)); }); });
(void)({ const Value t144396 = P15_62904; ({ const Value t144397[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144398 = P15_62904; ({ const Value t144399[] = {G.LEAD_1213}; invoke(t144398, NM(565), SITE(87028), t144399, uint32_t(1)); }); })}; invoke(t144396, NM(562), SITE(87029), t144397, uint32_t(2)); }); });
(void)({ const Value t144400[] = {P15_62904, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62906, Value(3.0))}; call(G.win_1219, undefined, t144400, uint32_t(8)); });
(void)({ const Value t144401 = P15_62904; ({ const Value t144402[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62904, NM(302), SITE(87030))))))}; invoke(t144401, NM(210), SITE(87031), t144402, uint32_t(3)); }); });
return undefined;
}
// draw 41271
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62944 = c[0]; Value r4_62945 = c[1]; Value s2_62946 = c[2]; 
(void)({ const Value t144554 = P15_62944; ({ const Value t144555[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1209}; invoke(t144554, NM(476), SITE(87088), t144555, uint32_t(5)); }); });
(void)({ const Value t144556 = P15_62944; ({ const Value t144557[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144558 = P15_62944; ({ const Value t144559[] = {G.SLATE2_1215}; invoke(t144558, NM(565), SITE(87089), t144559, uint32_t(1)); }); })}; invoke(t144556, NM(562), SITE(87090), t144557, uint32_t(2)); }); });
(void)({ const Value t144560[] = {P15_62944, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62946}; call(G.win_1219, undefined, t144560, uint32_t(8)); });
(void)({ const Value t144561[] = {P15_62944, Value(42.0), Value(8.0), Value(9.0), G.SAND_1209, G.SLATE2_1215, add(s2_62946, Value(1.0))}; call(G.apse_1222, undefined, t144561, uint32_t(7)); });
(void)({ const Value t144562 = P15_62944; ({ const Value t144563[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1209}; invoke(t144562, NM(476), SITE(87091), t144563, uint32_t(5)); }); });
for (Walk t144564(listed({Value(12.0), Value(21.0)})); t144564.next();) { Value b_62947 = t144564.now();
(void)({ const Value t144565 = P15_62944; ({ const Value t144566[] = {listed({listed({listed({Value(0.0), b_62947}), listed({Value(17.0), b_62947})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62944, NM(302), SITE(87092))))))}; invoke(t144565, NM(210), SITE(87093), t144566, uint32_t(3)); }); });
}
(void)({ const Value t144567 = P15_62944; ({ const Value t144568[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62946, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144567, NM(569), SITE(87094), t144568, uint32_t(10)); }); });
(void)({ const Value t144569 = P15_62944; ({ const Value t144570[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62946, Value(2.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144569, NM(569), SITE(87095), t144570, uint32_t(10)); }); });
(void)({ const Value t144571 = P15_62944; ({ const Value t144572[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144571, NM(476), SITE(87096), t144572, uint32_t(5)); }); });
(void)({ const Value t144573 = P15_62944; ({ const Value t144574[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144575 = P15_62944; ({ const Value t144576[] = {G.SLATE2_1215}; invoke(t144575, NM(565), SITE(87097), t144576, uint32_t(1)); }); })}; invoke(t144573, NM(562), SITE(87098), t144574, uint32_t(2)); }); });
(void)({ const Value t144577 = P15_62944; ({ const Value t144578[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1209}; invoke(t144577, NM(476), SITE(87099), t144578, uint32_t(5)); }); });
(void)({ const Value t144579[] = {P15_62944, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144579, uint32_t(7)); });
(void)({ const Value t144580[] = {P15_62944, Value(8.5), Value(46.6)}; call(G.cross2_1220, undefined, t144580, uint32_t(3)); });
return undefined;
}
// r 41659
Value w9692(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63123 = c.fn->held_()[0]; Box* e_63124 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_63127 = c[0]; 
return ({ const Value t144997[] = {sd_63123, e_63124->v, add(q2_63127, Value(50.0))}; call(G.hash_268, undefined, t144997, uint32_t(3)); });
}
// archbridge 41712
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63157 = c[0]; Value i_63158 = c[1]; Value T6_63159 = c[2]; 
Value R6_63160 = ({ const Value t145063[] = {K2_63157}; call(G.wet_1254, undefined, t145063, uint32_t(1)); });
if ((!truthy(R6_63160) || ({ Value t145066 = ({ const Value t145064 = get(K2_63157, NM(104), SITE(87425)); ({ const Value t145065[] = {get(i_63158, NM(103), SITE(87426)), Value(150.0)}; invoke(t145064, NM(81), SITE(87427), t145065, uint32_t(2)); }); }); less(t145066, get(R6_63160, NM(702), SITE(87428)), 1); }))) {
return undefined;
}
const Value t145067 = K2_63157; needObject(t145067); Value c2_63161 = get(t145067, NM(186), SITE(87429)); Value L5_63162 = get(t145067, NM(207), SITE(87430)); Value B14_63163 = add(({ const Value t145068[] = {get(K2_63157, NM(500), SITE(87431)), get(i_63158, NM(103), SITE(87432))}; call(G.far3_1205, undefined, t145068, uint32_t(2)); }), Value(6.0)); double z0_63164 = 80.0; double wide4_63165 = 24.0; Value H7_63166 = add(get(R6_63160, NM(702), SITE(87433)), Value(12.0)); Value mat5_63167 = ({ const Value t145069[] = {K2_63157, Value(130.0)}; call(G.matAt_1241, undefined, t145069, uint32_t(2)); }); Value steel_63168 = ({ const Value t145070[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_63167, undefined, t145070, uint32_t(1)); }); Value dark5_63169 = ({ const Value t145071[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_63167, undefined, t145071, uint32_t(1)); }); Value stone3_63170 = ({ const Value t145072[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_63167, undefined, t145072, uint32_t(1)); }); Value deckq_63171 = ({ const Value t145073[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_63167, undefined, t145073, uint32_t(1)); }); double x02_63174 = (num(get(i_63158, NM(103), SITE(87434))) - (wide4_63165 / 2.0)); Value x12_63175 = add(get(i_63158, NM(103), SITE(87435)), Value((wide4_63165 / 2.0)));
if ((({ double t145075 = ({ Value t145074 = element(f9702(x12_63175, H7_63166, Value(z0_63164), K2_63157), 0.0); Jmax(num(t145074), num(element(f9702(x12_63175, H7_63166, B14_63163, K2_63157), 0.0))); }); (t145075 < (num(get(get(K2_63157, NM(476), SITE(87436)), NM(7), SITE(87437))) - 60.0)); }) || ({ double t145077 = ({ Value t145076 = element(f9702(Value(x02_63174), H7_63166, Value(z0_63164), K2_63157), 0.0); Jmin(num(t145076), num(element(f9702(Value(x02_63174), H7_63166, B14_63163, K2_63157), 0.0))); }); less(Value(t145077), add(get(K2_63157, NM(595), SITE(87438)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_63176 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_63178 = 14.0;
Value near__63180 = (({ Value t145082 = ({ const Value t145078 = K2_63157; ({ const Value t145079[] = {get(i_63158, NM(103), SITE(87439)), Value(130.0)}; invoke(t145078, NM(592), SITE(87440), t145079, uint32_t(2)); }); }); less(t145082, ({ const Value t145080 = K2_63157; ({ const Value t145081[] = {get(K2_63157, NM(103), SITE(87441)), Value(130.0)}; invoke(t145080, NM(592), SITE(87442), t145081, uint32_t(2)); }); }), 1); }) ? Value(x02_63174) : x12_63175); Value far_2_63181 = (equal(near__63180, Value(x02_63174)) ? x12_63175 : Value(x02_63174));
for (Walk t145083(listed({element(cut3_63176, 2.0), element(cut3_63176, 1.0)})); t145083.next();) { Value u_63208 = t145083.now();
{
Value z_63209 = f9705(u_63208, z0_63164, B14_63163);
(void)f9703(listed({({ double t145084 = (num(get(R6_63160, NM(702), SITE(87443))) - 1.0); f9702(Value((x02_63174 - 2.0)), Value(t145084), add(z_63209, Value(4.0)), K2_63157); }), ({ double t145085 = (num(H7_63166) - 2.0); f9702(Value((x02_63174 - 2.0)), Value(t145085), add(z_63209, Value(4.0)), K2_63157); }), ({ Value t145086 = add(x12_63175, Value(2.0)); double t145087 = (num(H7_63166) - 2.0); f9702(t145086, Value(t145087), add(z_63209, Value(4.0)), K2_63157); }), ({ Value t145088 = add(x12_63175, Value(2.0)); double t145089 = (num(get(R6_63160, NM(702), SITE(87444))) - 1.0); f9702(t145088, Value(t145089), add(z_63209, Value(4.0)), K2_63157); })}), stone3_63170, undefined, c2_63161, K2_63157);
(void)({ Value t145095 = listed({({ double t145090 = (num(get(R6_63160, NM(702), SITE(87445))) - 1.0); f9702(near__63180, Value(t145090), Value((num(z_63209) - 4.0)), K2_63157); }), ({ double t145091 = (num(H7_63166) - 2.0); f9702(near__63180, Value(t145091), Value((num(z_63209) - 4.0)), K2_63157); }), ({ double t145092 = (num(H7_63166) - 2.0); f9702(near__63180, Value(t145092), add(z_63209, Value(4.0)), K2_63157); }), ({ double t145093 = (num(get(R6_63160, NM(702), SITE(87446))) - 1.0); f9702(near__63180, Value(t145093), add(z_63209, Value(4.0)), K2_63157); })}); f9703(t145095, ({ const Value t145094[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_63167, undefined, t145094, uint32_t(1)); }), undefined, c2_63161, K2_63157); });
(void)f9703(listed({({ double t145096 = (num(get(R6_63160, NM(702), SITE(87447))) - 1.0); f9702(Value((x02_63174 - 2.0)), Value(t145096), Value((num(z_63209) - 4.0)), K2_63157); }), ({ double t145097 = (num(H7_63166) - 2.0); f9702(Value((x02_63174 - 2.0)), Value(t145097), Value((num(z_63209) - 4.0)), K2_63157); }), ({ Value t145098 = add(x12_63175, Value(2.0)); double t145099 = (num(H7_63166) - 2.0); f9702(t145098, Value(t145099), Value((num(z_63209) - 4.0)), K2_63157); }), ({ Value t145100 = add(x12_63175, Value(2.0)); double t145101 = (num(get(R6_63160, NM(702), SITE(87448))) - 1.0); f9702(t145100, Value(t145101), Value((num(z_63209) - 4.0)), K2_63157); })}), stone3_63170, undefined, c2_63161, K2_63157);
}
}
(void)f9706(far_2_63181, dark5_63169, 1.0, cut3_63176, N8_63178, H7_63166, c2_63161, z0_63164, B14_63163, K2_63157);
(void)({ Value t145104 = listed({f9702(Value(x02_63174), Value((num(H7_63166) - 2.0)), Value(z0_63164), K2_63157), f9702(Value(x02_63174), Value((num(H7_63166) - 2.0)), B14_63163, K2_63157), f9702(x12_63175, Value((num(H7_63166) - 2.0)), B14_63163, K2_63157), f9702(x12_63175, Value((num(H7_63166) - 2.0)), Value(z0_63164), K2_63157)}); f9703(t145104, ({ const Value t145102 = K2_63157; ({ const Value t145103[] = {G.BLACK3_1158, Value(0.35)}; invoke(t145102, NM(555), SITE(87449), t145103, uint32_t(2)); }); }), Value(false), c2_63161, K2_63157); });
(void)f9703(listed({f9702(near__63180, Value((num(H7_63166) - 2.2)), Value(z0_63164), K2_63157), f9702(near__63180, Value((num(H7_63166) - 2.2)), B14_63163, K2_63157), f9702(near__63180, H7_63166, B14_63163, K2_63157), f9702(near__63180, H7_63166, Value(z0_63164), K2_63157)}), deckq_63171, undefined, c2_63161, K2_63157);
{
double len3_63210 = 70.0; double way4_63211 = ((num(B14_63163) - z0_63164) + (len3_63210 * 2.0)); double t_63212 = Jmod(num(({ double t145105 = (num(get(K2_63157, NM(502), SITE(87450))) * 9.0); add(Value(t145105), get(i_63158, NM(492), SITE(87451))); })), (way4_63211 * 2.0)); double dir_63213 = ((t_63212 < way4_63211) ? 1.0 : (-1.0)); double a2_63214 = ((dir_63213 > 0.0) ? ((z0_63164 - len3_63210) + t_63212) : (num(add(B14_63163, Value(len3_63210))) - (t_63212 - way4_63211))); Value za_63215 = ({ const Value t145106[] = {Value(a2_63214), Value(z0_63164), B14_63163}; call(G.clamp4_264, undefined, t145106, uint32_t(3)); }); Value zb_63216 = ({ const Value t145107[] = {Value((a2_63214 + len3_63210)), Value(z0_63164), B14_63163}; call(G.clamp4_264, undefined, t145107, uint32_t(3)); }); Value X_63217 = get(i_63158, NM(103), SITE(87452));
if (((num(zb_63216) - num(za_63215)) > 2.0)) {
{
(void)({ Value t145109 = listed({f9702(X_63217, H7_63166, za_63215, K2_63157), f9702(X_63217, add(H7_63166, Value(3.7)), za_63215, K2_63157), f9702(X_63217, add(H7_63166, Value(3.7)), zb_63216, K2_63157), f9702(X_63217, H7_63166, zb_63216, K2_63157)}); f9703(t145109, ({ const Value t145108[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_63167, undefined, t145108, uint32_t(1)); }), undefined, c2_63161, K2_63157); });
Value w_63218 = Value(array());
{ Value z_63219 = add(za_63215, Value(3.0));
for (; ({ Value t145111 = z_63219; less(t145111, Value((num(zb_63216) - 3.0)), 0); }); (void)(z_63219 = add(z_63219, Value(6.0)))) {
(void)({ const Value t145112 = w_63218; ({ const Value t145113[] = {listed({({ Value t145114 = add(H7_63166, Value(1.7)); f9702(X_63217, t145114, z_63219, K2_63157); }), ({ Value t145115 = add(H7_63166, Value(2.9)); f9702(X_63217, t145115, z_63219, K2_63157); }), ({ Value t145116 = add(H7_63166, Value(2.9)); f9702(X_63217, t145116, add(z_63219, Value(4.0)), K2_63157); }), ({ Value t145117 = add(H7_63166, Value(1.7)); f9702(X_63217, t145117, add(z_63219, Value(4.0)), K2_63157); })})}; invoke(t145112, NM(2), SITE(87453), t145113, uint32_t(1)); }); });
} }
for (Walk t145118(w_63218); t145118.next();) { Value q2_63220 = t145118.now();
(void)f9703(q2_63220, ({ const Value t145119 = K2_63157; ({ const Value t145120[] = {({ const Value t145121 = K2_63157; ({ const Value t145122[] = {({ const Value t145123 = L5_63162; ({ const Value t145124[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t145123, NM(193), SITE(87454), t145124, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145125 = L5_63162; ({ const Value t145126[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145125, NM(220), SITE(87455), t145126, uint32_t(4)); }); }))))}; invoke(t145121, NM(556), SITE(87456), t145122, uint32_t(3)); }); })}; invoke(t145119, NM(555), SITE(87457), t145120, uint32_t(1)); }); }), Value(false), c2_63161, K2_63157);
}
}
}
}
(void)f9706(near__63180, steel_63168, 1.4, cut3_63176, N8_63178, H7_63166, c2_63161, z0_63164, B14_63163, K2_63157);
if (less(get(L5_63162, NM(65), SITE(87458)), Value(0.02), 1)) {
{ double e_63221 = 0.0;
for (; (e_63221 <= 24.0); (e_63221 = (e_63221 + 1.0))) {
{
Value z_63222 = f9705(Value((e_63221 / 24.0)), z0_63164, B14_63163); const Value t145128 = listOf(f9702(near__63180, add(H7_63166, Value(1.4)), z_63222, K2_63157)); Value x_63223 = element(t145128, 0.0); Value y_63224 = element(t145128, 1.0); Value r4_63225 = ({ const Value t145129[] = {Value(((70.0 / num(z_63222)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t145129, uint32_t(3)); });
(void)({ const Value t145134 = ({ const Value t145130 = K2_63157; ({ const Value t145131[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t145132 = L5_63162; ({ const Value t145133[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145132, NM(220), SITE(87459), t145133, uint32_t(4)); }); }))))}; invoke(t145130, NM(555), SITE(87460), t145131, uint32_t(2)); }); }); set(c2_63161, NM(27), t145134, SITE(87461)); t145134; });
(void)({ const Value t145135 = c2_63161; ({ const Value t145136[] = {Value((num(x_63223) - (num(r4_63225) / 2.0))), Value((num(y_63224) - (num(r4_63225) / 2.0))), r4_63225, r4_63225}; invoke(t145135, NM(46), SITE(87462), t145136, uint32_t(4)); }); });
}
} }
}
double zr_63182 = (z0_63164 - 3.0);
(void)({ Value t145138 = listed({f9702(Value(x02_63174), H7_63166, Value(zr_63182), K2_63157), f9702(Value((x02_63174 - 96.0)), add(get(R6_63160, NM(702), SITE(87463)), Value(4.0)), Value(zr_63182), K2_63157), f9702(Value((x02_63174 - 96.0)), Value((num(get(R6_63160, NM(702), SITE(87464))) - 1.0)), Value(zr_63182), K2_63157), f9702(Value(x02_63174), Value((num(get(R6_63160, NM(702), SITE(87465))) - 1.0)), Value(zr_63182), K2_63157)}); f9703(t145138, ({ const Value t145137[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_63167, undefined, t145137, uint32_t(1)); }), undefined, c2_63161, K2_63157); });
for (Walk t145139(listed({x12_63175, Value(x02_63174)})); t145139.next();) { Value X_63226 = t145139.now();
{
Value P15_63227 = f477(K2_63157, made(SHAPE(88), {({ const Value t145140 = K2_63157; ({ const Value t145141[] = {X_63226, Value((z0_63164 - 2.0))}; invoke(t145140, NM(592), SITE(87466), t145141, uint32_t(2)); }); }), ({ const Value t145142 = K2_63157; ({ const Value t145143[] = {H7_63166, Value((z0_63164 - 2.0))}; invoke(t145142, NM(593), SITE(87467), t145143, uint32_t(2)); }); }), Value(({ Value t145144 = get(K2_63157, NM(116), SITE(87468)); (num(t145144) / num(add(Value((z0_63164 - 2.0)), get(K2_63157, NM(587), SITE(87469))))); })), mat5_63167, ({ const Value t145145 = K2_63157; ({ const Value t145146[] = {get(K2_63157, NM(49), SITE(87470)), Value(0.6)}; invoke(t145145, NM(555), SITE(87471), t145146, uint32_t(2)); }); }), get(T6_63159, NM(61), SITE(87472))}), undefined);
(void)({ const Value t145147 = P15_63227; ({ const Value t145148[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t145147, NM(476), SITE(87473), t145148, uint32_t(5)); }); });
(void)({ const Value t145149 = P15_63227; ({ const Value t145150[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t145151 = P15_63227; ({ const Value t145152[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t145151, NM(565), SITE(87474), t145152, uint32_t(1)); }); })}; invoke(t145149, NM(562), SITE(87475), t145150, uint32_t(2)); }); });
(void)({ const Value t145153 = P15_63227; ({ const Value t145154[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_63158, NM(492), SITE(87476)))) & i32(511.0))), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t145153, NM(569), SITE(87477), t145154, uint32_t(10)); }); });
}
}
{
Value l_63228 = Value(array());
{ double e_63229 = 0.0;
for (; (e_63229 < 7.0); (e_63229 = (e_63229 + 1.0))) {
{
double a2_63230 = ((x02_63174 - 12.0) - (e_63229 * 11.0)); double h4_63231 = (num(({ const Value t145156[] = {H7_63166, add(get(R6_63160, NM(702), SITE(87478)), Value(4.0)), Value((((e_63229 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t145156, uint32_t(3)); })) - 2.4); Value f0_63232 = ({ const Value t145157 = get(K2_63157, NM(104), SITE(87479)); ({ const Value t145158[] = {Value(a2_63230), Value(zr_63182)}; invoke(t145157, NM(81), SITE(87480), t145158, uint32_t(2)); }); });
if (((h4_63231 - num(f0_63232)) > 2.6)) {
(void)({ const Value t145159 = l_63228; ({ const Value t145160[] = {listed({Value(a2_63230), f0_63232, Value(h4_63231)})}; invoke(t145159, NM(2), SITE(87481), t145160, uint32_t(1)); }); });
}
}
} }
for (Walk t145161(l_63228); t145161.next();) { const Value t145162 = listOf(t145161.now()); Value a2_63233 = element(t145162, 0.0); Value f0_63234 = element(t145162, 1.0); Value h4_63235 = element(t145162, 2.0);
{
(void)({ const Value t145163 = c2_63161; invoke(t145163, NM(119), SITE(87482), nullptr, uint32_t(0)); });
(void)({ const Value t145164 = c2_63161; ({ Arr* t145165 = array(1); spread(t145165, f9702(Value((num(a2_63233) - 3.4)), f0_63234, Value(zr_63182), K2_63157)); const Value t145165r = invoke(t145164, NM(326), SITE(87483), t145165->a, uint32_t(t145165->n)); keep(t145165); t145165r; }); });
(void)({ const Value t145166 = c2_63161; ({ Arr* t145167 = array(1); spread(t145167, ({ double t145168 = (num(a2_63233) - 3.4); f9702(Value(t145168), Value((num(add(f0_63234, h4_63235)) / 2.0)), Value(zr_63182), K2_63157); })); const Value t145167r = invoke(t145166, NM(276), SITE(87484), t145167->a, uint32_t(t145167->n)); keep(t145167); t145167r; }); });
(void)({ const Value t145169 = c2_63161; ({ Arr* t145170 = array(2); spread(t145170, f9702(Value((num(a2_63233) - 3.0)), h4_63235, Value(zr_63182), K2_63157)); spread(t145170, f9702(a2_63233, h4_63235, Value(zr_63182), K2_63157)); const Value t145170r = invoke(t145169, NM(327), SITE(87485), t145170->a, uint32_t(t145170->n)); keep(t145170); t145170r; }); });
(void)({ const Value t145171 = c2_63161; ({ Arr* t145172 = array(2); spread(t145172, f9702(add(a2_63233, Value(3.0)), h4_63235, Value(zr_63182), K2_63157)); spread(t145172, ({ Value t145173 = add(a2_63233, Value(3.4)); f9702(t145173, Value((num(add(f0_63234, h4_63235)) / 2.0)), Value(zr_63182), K2_63157); })); const Value t145172r = invoke(t145171, NM(327), SITE(87486), t145172->a, uint32_t(t145172->n)); keep(t145172); t145172r; }); });
(void)({ const Value t145174 = c2_63161; ({ Arr* t145175 = array(1); spread(t145175, f9702(add(a2_63233, Value(3.4)), f0_63234, Value(zr_63182), K2_63157)); const Value t145175r = invoke(t145174, NM(276), SITE(87487), t145175->a, uint32_t(t145175->n)); keep(t145175); t145175r; }); });
(void)({ const Value t145176 = c2_63161; invoke(t145176, NM(277), SITE(87488), nullptr, uint32_t(0)); });
(void)({ const Value t145178 = ({ const Value t145177[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_63167, undefined, t145177, uint32_t(1)); }); set(c2_63161, NM(27), t145178, SITE(87489)); t145178; });
(void)({ const Value t145179 = c2_63161; invoke(t145179, NM(204), SITE(87490), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// day 41975
Value w9713(const Call& c) { (void)c;     Value e_63341 = c[0]; 
return Value(less(get(e_63341, NM(604), SITE(87742)), Value((-4.0)), 1));
}
// function 42230
Value w9773(const Call& c) { (void)c;   const Value c2_63433 = c.fn->held_()[0]; const Value Q6_63459 = c.fn->held_()[1];  const Value t145859 = listOf(c[0]); Value x_63461 = element(t145859, 0.0); Value y2_63462 = element(t145859, 1.0); Value n3_63463 = c[1]; 
return ({ const Value t145860 = c2_63433; const Value t145861 = element(t145860, (truthy(n3_63463) ? TX(257) : TX(258))); ({ const Value t145862[] = {({ const Value t145863 = Q6_63459; ({ const Value t145864[] = {x_63461}; invoke(t145863, NM(477), SITE(87946), t145864, uint32_t(1)); }); }), ({ const Value t145865 = Q6_63459; ({ const Value t145866[] = {y2_63462}; invoke(t145865, NM(560), SITE(87947), t145866, uint32_t(1)); }); })}; call(t145861, t145860, t145862, uint32_t(2)); }); });
}
// bees 43767
Value w9913(const Call& c) { (void)c;     Value K2_64247 = c[0]; Value q2_64248 = c[1]; Value T6_64249 = c[2]; 
const Value t148010 = K2_64247; needObject(t148010); Value c2_64250 = get(t148010, NM(186), SITE(89399)); const Value t148011 = T6_64249; needObject(t148011); Value x_64251 = get(t148011, NM(7), SITE(89400)); Value y_64252 = get(t148011, NM(8), SITE(89401)); Value m3_64253 = get(t148011, NM(302), SITE(89402));
(void)({ const Value t148012 = T6_64249; ({ const Value t148013[] = {x_64251, y_64252, Value(2.0)}; invoke(t148012, NM(239), SITE(89403), t148013, uint32_t(3)); }); });
(void)({ const Value t148016 = ({ const Value t148014 = T6_64249; ({ const Value t148015[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t148014, NM(204), SITE(89404), t148015, uint32_t(1)); }); }); set(c2_64250, NM(27), t148016, SITE(89405)); t148016; });
(void)({ const Value t148017 = c2_64250; ({ const Value t148018[] = {Value((num(x_64251) - (2.0 * num(m3_64253)))), Value((num(y_64252) - (1.62 * num(m3_64253)))), Value((3.9 * num(m3_64253))), Value((1.3 * num(m3_64253)))}; invoke(t148017, NM(46), SITE(89406), t148018, uint32_t(4)); }); });
for (Walk t148019(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t148019.next();) { Value a2_64254 = t148019.now();
(void)({ const Value t148020 = c2_64250; ({ const Value t148021[] = {add(x_64251, Value((num(a2_64254) * num(m3_64253)))), Value((num(y_64252) - (0.4 * num(m3_64253)))), Value((0.13 * num(m3_64253))), Value((0.4 * num(m3_64253)))}; invoke(t148020, NM(46), SITE(89407), t148021, uint32_t(4)); }); });
}
{ double b_64255 = 0.0;
for (; (b_64255 < 2.0); (b_64255 = (b_64255 + 1.0))) {
{ double e_64256 = 0.0;
for (; (e_64256 < 6.0); (e_64256 = (e_64256 + 1.0))) {
{
(void)({ const Value t148032 = ({ const Value t148024 = T6_64249; ({ const Value t148025[] = {({ Value t148031 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t148031, ({ double t148030 = Jmod(num(({ double t148027 = ({ double t148026 = (e_64256 * 3.0); (t148026 + (b_64255 * 2.0)); }); add(Value(t148027), get(q2_64248, NM(495), SITE(89408))); })), 5.0); (t148030 + ((Jmod(num(({ double t148029 = ({ double t148028 = (e_64256 * 3.0); (t148028 + (b_64255 * 2.0)); }); add(Value(t148029), get(q2_64248, NM(495), SITE(89409))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t148024, NM(204), SITE(89410), t148025, uint32_t(1)); }); }); set(c2_64250, NM(27), t148032, SITE(89411)); t148032; });
(void)({ const Value t148033 = get(T6_64249, NM(190), SITE(89412)); set(c2_64250, NM(289), t148033, SITE(89413)); t148033; });
(void)({ const double t148034 = 0.7; set(c2_64250, NM(290), Value(t148034), SITE(89414)); t148034; });
(void)({ const Value t148035 = c2_64250; invoke(t148035, NM(119), SITE(89415), nullptr, uint32_t(0)); });
(void)({ const Value t148036 = c2_64250; ({ const Value t148037[] = {add(x_64251, Value((((e_64256 - 3.0) * 0.62) * num(m3_64253)))), Value((num(y_64252) - ((0.95 + (b_64255 * 0.62)) * num(m3_64253)))), Value((0.58 * num(m3_64253))), Value((0.56 * num(m3_64253)))}; invoke(t148036, NM(120), SITE(89416), t148037, uint32_t(4)); }); });
(void)({ const Value t148038 = c2_64250; invoke(t148038, NM(204), SITE(89417), nullptr, uint32_t(0)); });
(void)({ const Value t148039 = c2_64250; invoke(t148039, NM(291), SITE(89418), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t148042 = ({ const Value t148040 = T6_64249; ({ const Value t148041[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t148040, NM(204), SITE(89419), t148041, uint32_t(1)); }); }); set(c2_64250, NM(27), t148042, SITE(89420)); t148042; });
(void)({ const Value t148043 = c2_64250; invoke(t148043, NM(119), SITE(89421), nullptr, uint32_t(0)); });
(void)({ const Value t148044 = c2_64250; ({ const Value t148045[] = {Value((num(x_64251) - (2.25 * num(m3_64253)))), Value((num(y_64252) - (1.56 * num(m3_64253))))}; invoke(t148044, NM(326), SITE(89422), t148045, uint32_t(2)); }); });
(void)({ const Value t148046 = c2_64250; ({ const Value t148047[] = {add(x_64251, Value((2.15 * num(m3_64253)))), Value((num(y_64252) - (1.56 * num(m3_64253))))}; invoke(t148046, NM(276), SITE(89423), t148047, uint32_t(2)); }); });
(void)({ const Value t148048 = c2_64250; ({ const Value t148049[] = {add(x_64251, Value((1.95 * num(m3_64253)))), Value((num(y_64252) - (1.86 * num(m3_64253))))}; invoke(t148048, NM(276), SITE(89424), t148049, uint32_t(2)); }); });
(void)({ const Value t148050 = c2_64250; ({ const Value t148051[] = {Value((num(x_64251) - (2.05 * num(m3_64253)))), Value((num(y_64252) - (1.86 * num(m3_64253))))}; invoke(t148050, NM(276), SITE(89425), t148051, uint32_t(2)); }); });
(void)({ const Value t148052 = c2_64250; invoke(t148052, NM(277), SITE(89426), nullptr, uint32_t(0)); });
(void)({ const Value t148053 = c2_64250; invoke(t148053, NM(204), SITE(89427), nullptr, uint32_t(0)); });
(void)({ const Value t148054 = c2_64250; invoke(t148054, NM(291), SITE(89428), nullptr, uint32_t(0)); });
(void)({ const Value t148055 = K2_64247; ({ const Value t148056[] = {add(get(q2_64248, NM(103), SITE(89429)), Value(2.9)), get(q2_64248, NM(493), SITE(89430)), made(SHAPE(1546), {TX(11694), TX(11694), Value(2.0), TX(11694), TX(1076), Value((-1.0))})}; invoke(t148055, NM(505), SITE(89431), t148056, uint32_t(3)); }); });
return undefined;
}
// function 45643
Value w10015(const Call& c) { (void)c;   const double W9_65161 = num(c.fn->held_()[0]);  Value __65164 = c[0]; Value e_65165 = c[1]; 
return listed({listed({Value(((-W9_65161) + (num(e_65165) * 8.7))), Value(0.0)}), listed({Value(((-W9_65161) + (num(e_65165) * 8.7))), Value(10.4)})});
}
// port 45907
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value X_65324 = c[0]; Value z_65325 = c[1]; Value base11_65326 = c[2]; Value k_65327 = c[3]; Value sd_65328 = c[4]; Value w_65329 = c[5]; 
Value V5_65330 = get(G.LEVEL2_1385, NM(662), SITE(91683)); Value B14_65331 = ({ const Value t151530[] = {w_65329, X_65324}; call(G.far3_1205, undefined, t151530, uint32_t(2)); }); Value q2_65332 = ({ const Value t151531[] = {sd_65328, add(Value(1440.0), k_65327), Value((num(X_65324) / ((num(z_65325) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151531, uint32_t(3)); });
if (less(z_65325, Value(62.0), 0)) {
return Value((num(base11_65326) - 0.8));
}
if (less(z_65325, Value(80.0), 0)) {
return Value(({ Value t151532 = add(V5_65330, Value(2.6)); Jmax(num(t151532), (num(base11_65326) - 5.0)); }));
}
if (((less(z_65325, Value(262.0), 0) && less(z_65325, B14_65331, 0)) || (less(z_65325, Value(300.0), 0) && less(B14_65331, Value(262.0), 1)))) {
return Value((num(V5_65330) - 4.0));
}
if (less(z_65325, Value(1000.0), 0)) {
return ({ Value t151533 = add(V5_65330, Value(5.6)); add(t151533, Value((0.5 * num(q2_65332)))); });
}
return ({ Value t151537 = ({ Value t151536 = add(V5_65330, Value(8.0)); add(t151536, Value(({ double t151535 = (less(z_65325, Value(3000.0), 1) ? 26.0 : 9.0); (t151535 * num(add(Value(0.5), ({ const Value t151534[] = {sd_65328, add(Value(1441.0), k_65327), Value((num(X_65324) / ((num(z_65325) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151534, uint32_t(3)); })))); }))); }); add(t151537, Value((2.0 * num(q2_65332)))); });
}
// rhine 45934
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value X_65355 = c[0]; Value z_65356 = c[1]; Value base11_65357 = c[2]; Value k_65358 = c[3]; Value sd_65359 = c[4]; Value w_65360 = c[5]; 
Value V5_65361 = get(G.LEVEL2_1385, NM(2921), SITE(91686)); Value B14_65362 = ({ const Value t151575[] = {w_65360, X_65355}; call(G.far3_1205, undefined, t151575, uint32_t(2)); }); Value R6_65363 = ({ const Value t151576[] = {sd_65359, add(Value(1430.0), k_65358), Value((num(X_65355) / ((num(z_65356) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151576, uint32_t(3)); }); Value q2_65364 = ({ const Value t151577[] = {sd_65359, add(Value(1440.0), k_65358), Value((num(X_65355) / ((num(z_65356) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151577, uint32_t(3)); });
if (less(z_65356, Value(62.0), 0)) {
return Value(({ double t151579 = ({ Value t151578 = add(V5_65361, Value(2.0)); Jmax(num(t151578), (num(base11_65357) - 6.5)); }); (t151579 + (0.5 * num(q2_65364))); }));
}
if (less(z_65356, Value(80.0), 0)) {
return ({ Value t151580 = add(V5_65361, Value(2.0)); add(t151580, Value((0.5 * num(q2_65364)))); });
}
if ((less(z_65356, Value(262.0), 0) && less(z_65356, B14_65362, 0))) {
return Value((num(V5_65361) - 4.0));
}
if (less(z_65356, Value(400.0), 0)) {
return ({ Value t151581 = add(V5_65361, Value(4.0)); add(t151581, Value((1.5 * num(q2_65364)))); });
}
if (less(z_65356, Value(700.0), 0)) {
return ({ Value t151582 = add(V5_65361, Value(9.0)); add(t151582, Value((2.0 * num(q2_65364)))); });
}
Value hill2_65365 = ({ const Value t151583[] = {sd_65359, Value(1462.0), Value((num(X_65355) / 1500.0))}; call(G.noise_269, undefined, t151583, uint32_t(3)); });
if (less(z_65356, Value(1200.0), 0)) {
return ({ Value t151585 = ({ Value t151584 = add(V5_65361, Value(118.0)); add(t151584, Value((46.0 * num(add(R6_65363, Value((num(hill2_65365) * 0.6))))))); }); add(t151585, Value((14.0 * num(q2_65364)))); });
}
if (less(z_65356, Value(2400.0), 0)) {
return ({ Value t151587 = ({ Value t151586 = add(V5_65361, Value(206.0)); add(t151586, Value((34.0 * num(R6_65363)))); }); add(t151587, Value((9.0 * num(q2_65364)))); });
}
return ({ Value t151589 = ({ Value t151588 = add(V5_65361, Value(300.0)); add(t151588, Value((40.0 * num(R6_65363)))); }); add(t151589, Value((9.0 * num(q2_65364)))); });
}
// lignite 45947
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value X_65366 = c[0]; Value z_65367 = c[1]; Value base11_65368 = c[2]; Value k_65369 = c[3]; Value sd_65370 = c[4]; 
Value P15_65371 = ({ const Value t151590[] = {sd_65370, X_65366}; call(G.pit_1387, undefined, t151590, uint32_t(2)); }); Value R6_65372 = ({ const Value t151591[] = {sd_65370, add(Value(1430.0), k_65369), Value((num(X_65366) / ((num(z_65367) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151591, uint32_t(3)); }); Value q2_65373 = ({ const Value t151592[] = {sd_65370, add(Value(1440.0), k_65369), Value((num(X_65366) / ((num(z_65367) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151592, uint32_t(3)); }); Value flat12_65374 = ({ Value t151594 = ({ Value t151593 = add(base11_65368, Value((5.0 * num(R6_65372)))); add(t151593, Value((1.6 * num(q2_65373)))); }); add(t151594, Value((less(z_65367, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65367, Value(62.0), 0)) {
return Value(({ double t151595 = (num(base11_65368) - (2.0 * num(P15_65371))); (t151595 + (0.5 * num(q2_65373))); }));
}
if (less(z_65367, Value(80.0), 0)) {
return Value(({ double t151596 = (num(base11_65368) - (6.0 * num(P15_65371))); (t151596 + (0.5 * num(q2_65373))); }));
}
double d_65375 = (less(z_65367, Value(100.0), 0) ? (-9.0) : (less(z_65367, Value(160.0), 0) ? (-14.0) : (less(z_65367, Value(300.0), 0) ? (-26.0) : (less(z_65367, Value(500.0), 0) ? (-50.0) : (less(z_65367, Value(1000.0), 0) ? (-98.0) : (less(z_65367, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65372))) : (14.0 + (20.0 * num(R6_65372)))))))));
return ({ const Value t151597[] = {flat12_65374, ({ Value t151598 = add(base11_65368, Value(d_65375)); add(t151598, Value((1.4 * num(q2_65373)))); }), P15_65371}; call(G.mix3_265, undefined, t151597, uint32_t(3)); });
}
// has 46266
Value w10084(const Call& c) { (void)c;   const Value k_65614 = c.fn->held_()[0];  Value R6_65620 = c[0]; 
return element(R6_65620, k_65614);
}
// town 46793
Value w10130(const Call& c) { (void)c;     Value more8_65786 = c[0]; 
return ({ Obj* t152453 = object(27); t152453->put(NM(702), Value(0.0)); t152453->put(NM(96), Value(3000.0)); t152453->put(NM(739), Value(6.0)); t152453->put(NM(681), listed({Value(380.0), Value(500.0)})); t152453->put(NM(740), Value(2.0)); t152453->put(NM(130), Value(3.5)); t152453->put(NM(697), Value(55.0)); t152453->put(NM(698), Value(26.0)); t152453->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152453->put(NM(707), Value(0.55)); t152453->put(NM(710), Value(6.0)); t152453->put(NM(578), Value(2.6)); t152453->put(NM(695), listed({TX(492)})); t152453->put(NM(487), Value(true)); t152453->put(NM(175), Value(5.0)); t152453->put(NM(628), Value(0.0)); t152453->put(NM(717), Value(array())); t152453->put(NM(640), listed({Value(88.0), Value(96.0), Value(72.0)})); t152453->put(NM(1066), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152453->put(NM(1531), Value(0.3)); t152453->put(NM(619), listed({Value(118.0), Value(110.0), Value(94.0)})); t152453->put(NM(104), listed({Value(0.014), Value(90.0)})); t152453->put(NM(552), Value(0.28)); t152453->put(NM(479), Value(0.5)); t152453->put(NM(1472), Value(0.0)); t152453->put(NM(1105), Value(function(w10131, "species", 1, {}, 2))); copyInto(t152453, more8_65786); Value{t152453}; });
}
// species 46793
Value w10131(const Call& c) { (void)c;     Value r4_65787 = c[0]; 
return (less(r4_65787, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 50401
Value w10340(const Call& c) { (void)c;   const Value h4_66631 = c.fn->held_()[0];  Value n3_66632 = c[0]; 
return ({ const Value t154331[] = {({ const Value t154332 = h4_66631; ({ const Value t154333[] = {n3_66632, add(n3_66632, Value(2.0))}; invoke(t154332, NM(74), SITE(93358), t154333, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(93357)), undefined, t154331, uint32_t(2)); });
}
// do 50805
Value w10364(const Call& c) { (void)c;     Value q2_66719 = c[0]; 
(void)({ const double t154617 = 0.7; set(q2_66719, NM(66), Value(t154617), SITE(93662)); t154617; });
return undefined;
}
// wait 51283
Value w10389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66787 = c[0]; 
return Value((3600.0 * num(({ Value t154746 = get(q2_66787, NM(1666), SITE(93801)); add(t154746, Value(({ double t154745 = ({ Value t154743 = get(q2_66787, NM(597), SITE(93802)); (num(t154743) - num(get(q2_66787, NM(1666), SITE(93803)))); }); (t154745 * (-std::log((1.0 - (0.985 * num(({ const Value t154744 = self; invoke(t154744, NM(1383), SITE(93804), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 51440
Value w10403(const Call& c) { (void)c;   const Value prep_66893 = c.fn->held_()[0]; const Value L5_66884 = c.fn->held_()[1]; const Value V5_66878 = c.fn->held_()[2]; const Value moto2_66875 = c.fn->held_()[3];  Value o2_66895 = c[0]; 
(void)({ const Value t155054[] = {o2_66895}; call(prep_66893, undefined, t155054, uint32_t(1)); });
(void)({ const Value t155055 = L5_66884; set(o2_66895, NM(510), t155055, SITE(94105)); t155055; });
(void)({ const double t155056 = 1200.0; set(o2_66895, NM(57), Value(t155056), SITE(94106)); t155056; });
(void)({ const double t155057 = 9.0; set(o2_66895, NM(159), Value(t155057), SITE(94107)); t155057; });
(void)({ const double t155058 = 9.0; set(o2_66895, NM(110), Value(t155058), SITE(94108)); t155058; });
(void)({ const Value t155060 = ({ const Value t155059 = V5_66878; set(o2_66895, NM(440), t155059, SITE(94109)); t155059; }); set(o2_66895, NM(735), t155060, SITE(94110)); t155060; });
(void)({ const double t155061 = 7.5; set(o2_66895, NM(271), Value(t155061), SITE(94111)); t155061; });
(void)({ const bool t155062 = !truthy(moto2_66875); set(o2_66895, NM(2975), Value(t155062), SITE(94112)); t155062; });
(void)({ const double t155063 = 3.4; set(o2_66895, NM(2976), Value(t155063), SITE(94113)); t155063; });
(void)({ const double t155064 = 3.4; set(o2_66895, NM(840), Value(t155064), SITE(94114)); t155064; });
(void)({ const double t155065 = 0.4; set(o2_66895, NM(359), Value(t155065), SITE(94115)); t155065; });
(void)({ const double t155066 = Jmax(num(get(o2_66895, NM(13), SITE(94116))), 72.0); set(o2_66895, NM(13), Value(t155066), SITE(94117)); t155066; });
(void)({ const double t155067 = Jmax(num(get(o2_66895, NM(835), SITE(94118))), 190.0); set(o2_66895, NM(835), Value(t155067), SITE(94119)); t155067; });
return undefined;
}
// word 52261
Value w10484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67264 = get(self, NM(790), SITE(95192));
return (((({ Value t156050 = get(T6_67264, NM(502), SITE(95193)); (num(t156050) - num(get(self, NM(1499), SITE(95194)))); }) < 1.6) && ({ Value t156051 = get(T6_67264, NM(502), SITE(95195)); less(t156051, get(self, NM(1499), SITE(95196)), 3); })) ? listed({TX(11826), TX(5299)}) : null);
}
// ours 52275
Value w10486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67268 = c[0]; 
Value T6_67269 = get(self, NM(790), SITE(95210)); Value H7_67270 = get(T6_67269, NM(1512), SITE(95211));
if (truthy(get(H7_67270, NM(220), SITE(95212)))) {
{
Value a2_67271 = get(H7_67270, NM(1556), SITE(95213));
return Value(({ double t156063 = (-G.LANE3_1692); (t156063 * num(element(a2_67271, ({ double t156062 = (num(lengthOf(a2_67271, SITE(95214))) - 1.0); Jmin(t156062, Jmax(0.0, Jround((num(t_67268) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t156064[] = {get(T6_67269, NM(732), SITE(95215)), ({ Value t156066 = get(T6_67269, NM(143), SITE(95216)); add(t156066, ({ const Value t156065[] = {Value((num(get(T6_67269, NM(1583), SITE(95217))) * num(t_67268))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t156065, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t156064, uint32_t(2)); }))));
}
// find 52536
Value w10512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67439 = c[0]; Value t_67440 = c[1]; Value me_67441 = c[2]; Value W9_67442 = c[3]; Value t156413 = c[4]; if (t156413.undef()) t156413 = ({ const Value t156414 = self; ({ const Value t156415[] = {o_67439, t_67440, me_67441, W9_67442}; invoke(t156414, NM(100), SITE(95558), t156415, uint32_t(4)); }); }); Value list5_67443 = t156413; 
Value E2_67444 = ({ const Value t156416 = self; ({ const Value t156417[] = {o_67439, W9_67442}; invoke(t156416, NM(1420), SITE(95559), t156417, uint32_t(2)); }); }); Value h4_67445 = ({ const Value t156418[] = {o_67439}; call(G.halfOf_1700, undefined, t156418, uint32_t(1)); }); Value z0_67446 = ({ const Value t156419 = self; ({ const Value t156420[] = {o_67439}; invoke(t156419, NM(493), SITE(95560), t156420, uint32_t(1)); }); }); Value lo_67447 = add(add(get(E2_67444, NM(319), SITE(95561)), h4_67445), Value(0.05)); double hi_67448 = ((num(get(E2_67444, NM(320), SITE(95562))) - num(h4_67445)) - 0.05);
if (less(Value(hi_67448), lo_67447, 0)) {
return null;
}
for (Walk t156421(listed({Value(G.GAP2_1701), Value(G.TIGHT2_1702)})); t156421.next();) { Value gap3_67449 = t156421.now();
{
Box* best2_67450 = box(null);
Value at19_67451 = Value(function(w10513, "at19", 2, {lo_67447, Value(hi_67448), o_67439, z0_67446, h4_67445, list5_67443, gap3_67449, E2_67444, me_67441, Value(reinterpret_cast<uint64_t>(best2_67450), 0), self}, 2));
{ double l_67457 = 0.0;
for (; ({ double t156423 = l_67457; (t156423 < std::floor(num(add(get(get(E2_67444, NM(806), SITE(95563)), NM(126), SITE(95564)), Value(0.02))))); }); (l_67457 = (l_67457 + 1.0))) {
(void)({ const Value t156424[] = {Value(({ double t156426 = G.OURS_289; (t156426 + ({ double t156425 = G.LANE_288; (t156425 * l_67457); })); })), Value(0.0)}; call(at19_67451, undefined, t156424, uint32_t(2)); });
} }
{ double l_67458 = 0.0;
for (; ({ double t156428 = l_67458; (t156428 < std::floor(num(add(get(get(E2_67444, NM(806), SITE(95565)), NM(302), SITE(95566)), Value(0.02))))); }); (l_67458 = (l_67458 + 1.0))) {
(void)({ const Value t156429[] = {({ Value t156432 = ({ const Value t156430[] = {get(E2_67444, NM(806), SITE(95567))}; call(G.base_295, undefined, t156430, uint32_t(1)); }); add(t156432, Value(({ double t156431 = G.LANE_288; (t156431 * l_67458); }))); }), Value(0.0)}; call(at19_67451, undefined, t156429, uint32_t(2)); });
} }
(void)({ const Value t156433[] = {z0_67446, Value(0.0)}; call(at19_67451, undefined, t156433, uint32_t(2)); });
(void)({ const Value t156434[] = {lo_67447, Value(0.2)}; call(at19_67451, undefined, t156434, uint32_t(2)); });
(void)({ const Value t156435[] = {Value(hi_67448), Value(0.2)}; call(at19_67451, undefined, t156435, uint32_t(2)); });
for (Walk t156436(list5_67443); t156436.next();) { Value e_67459 = t156436.now();
{
(void)({ const Value t156437[] = {Value(((num(get(e_67459, NM(60), SITE(95568))) - num(h4_67445)) - num(gap3_67449))), Value(0.12)}; call(at19_67451, undefined, t156437, uint32_t(2)); });
(void)({ const Value t156438[] = {add(add(get(e_67459, NM(129), SITE(95569)), h4_67445), gap3_67449), Value(0.12)}; call(at19_67451, undefined, t156438, uint32_t(2)); });
}
}
if (truthy(best2_67450->v)) {
return best2_67450->v;
}
}
}
return null;
}
// function 52568
Value w10515(const Call& c) { (void)c;   const Value o_67460 = c.fn->held_()[0]; const Value back6_67464 = c.fn->held_()[1];  Value e_67465 = c[0]; 
double d_67466 = ({ double t156473 = ({ Value t156471 = get(e_67465, NM(103), SITE(95600)); (num(t156471) - num(get(o_67460, NM(103), SITE(95601)))); }); (t156473 - (num(({ Value t156472 = get(e_67465, NM(85), SITE(95602)); add(t156472, get(o_67460, NM(85), SITE(95603))); })) / 2.0)); });
return Value((((less(get(e_67465, NM(370), SITE(95604)), Value(0.0), 0) && !truthy(get(e_67465, NM(780), SITE(95605)))) && (d_67466 > ({ double t156474 = (-num(get(o_67460, NM(85), SITE(95606)))); (t156474 - num(get(e_67465, NM(85), SITE(95607)))); }))) && (d_67466 < (num(({ Value t156475 = get(o_67460, NM(296), SITE(95608)); add(t156475, Value(Jmax(num(get(e_67465, NM(296), SITE(95609))), 9.0))); })) * num(back6_67464)))));
}
// lean 52615
Value w10520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67501 = c[0]; Value t_67502 = c[1]; Value me_67503 = c[2]; Value W9_67504 = c[3]; Value wild3_67505 = c[4]; 
Value T6_67506 = get(self, NM(790), SITE(95652)); Value near15_67507 = ({ const Value t156530 = ({ const Value t156528 = get(T6_67506, NM(117), SITE(95653)); ({ const Value t156529[] = {Value(function(w10521, "", 1, {o_67501}, 2))}; invoke(t156528, NM(70), SITE(95654), t156529, uint32_t(1)); }); }); ({ const Value t156531[] = {Value(function(w10522, "", 2, {o_67501}, 2))}; invoke(t156530, NM(78), SITE(95655), t156531, uint32_t(1)); }); });
for (Walk t156532(near15_67507); t156532.next();) { Value q2_67511 = t156532.now();
{
Value E2_67512 = ({ const Value t156533 = self; ({ const Value t156534[] = {q2_67511, Value(2.0)}; invoke(t156533, NM(1420), SITE(95656), t156534, uint32_t(2)); }); }); Value h4_67513 = ({ const Value t156535[] = {q2_67511}; call(G.halfOf_1700, undefined, t156535, uint32_t(1)); }); Value z0_67514 = ({ const Value t156536 = self; ({ const Value t156537[] = {q2_67511}; invoke(t156536, NM(493), SITE(95657), t156537, uint32_t(1)); }); }); double side8_67515 = (less(z0_67514, ({ const Value t156538 = self; ({ const Value t156539[] = {o_67501}; invoke(t156538, NM(493), SITE(95658), t156539, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_67516 = equal(Value(side8_67515), get(o_67501, NM(370), SITE(95659)));
if (truthy(({ const Value t156540 = wild3_67505; !truthy(t156540) ? t156540 : Value(!out10_67516); }))) {
continue;
}
for (Walk t156541((truthy(wild3_67505) ? listed({({ const Value t156542 = self; ({ const Value t156543[] = {q2_67511, Value(side8_67515)}; invoke(t156542, NM(452), SITE(95660), t156543, uint32_t(2)); }); })}) : (out10_67516 ? listed({((side8_67515 > 0.0) ? add(add(get(E2_67512, NM(319), SITE(95661)), h4_67513), Value(0.05)) : Value(((num(get(E2_67512, NM(320), SITE(95662))) - num(h4_67513)) - 0.05)))}) : (truthy(get(E2_67512, NM(763), SITE(95666))) ? listed({({ Value t156544 = get(E2_67512, NM(58), SITE(95663)); add(t156544, Value((side8_67515 * num(h4_67513)))); })}) : listed({({ Value t156545 = get(E2_67512, NM(58), SITE(95664)); add(t156545, Value((side8_67515 * num(h4_67513)))); }), Value(({ Value t156546 = get(E2_67512, NM(58), SITE(95665)); (num(t156546) - (side8_67515 * num(add(h4_67513, Value(0.2))))); }))}))))); t156541.next();) { Value to2_67517 = t156541.now();
{
if (((side8_67515 > 0.0) ? ((num(z0_67514) - num(to2_67517)) < 0.3) : ((num(to2_67517) - num(z0_67514)) < 0.3))) {
continue;
}
if (truthy(({ const Value t156549 = ({ const Value t156547 = self; ({ const Value t156548[] = {q2_67511, Value(2.4), o_67501}; invoke(t156547, NM(1186), SITE(95667), t156548, uint32_t(3)); }); }); ({ const Value t156550[] = {Value(function(w10523, "", 1, {z0_67514, to2_67517, h4_67513}, 2))}; invoke(t156549, NM(73), SITE(95668), t156550, uint32_t(1)); }); }))) {
continue;
}
Value u_67518 = ({ Value t156552; t156552 = ({ const Value t156553 = self; const Value t156554 = get(t156553, NM(2665), SITE(95669)); if (t156554.none()) goto L156551; ({ const Value t156555[] = {q2_67511}; call(t156554, t156553, t156555, uint32_t(1)); }); }); L156551: t156552; });
if (truthy(({ const Value t156559 = ({ const Value t156557 = u_67518; !truthy(t156557) ? t156557 : Value(({ Value t156556 = get(u_67518, NM(129), SITE(95670)); less(t156556, Value((Jmin(num(z0_67514), num(to2_67517)) - num(h4_67513))), 1); })); }); !truthy(t156559) ? t156559 : Value(({ Value t156558 = get(u_67518, NM(60), SITE(95671)); less(t156558, add(Value(Jmax(num(z0_67514), num(to2_67517))), h4_67513), 0); })); }))) {
continue;
}
(void)({ const Value t156560 = to2_67517; set(q2_67511, NM(224), t156560, SITE(95672)); t156560; });
Value r4_67519 = ({ const Value t156561 = self; ({ const Value t156562[] = {o_67501, t_67502, me_67503, W9_67504}; invoke(t156561, NM(208), SITE(95673), t156562, uint32_t(4)); }); });
(void)({ const Value t156563 = ({ 0.0; undefined; }); set(q2_67511, NM(224), t156563, SITE(95674)); t156563; });
if (truthy(({ const Value t156564 = r4_67519; !truthy(t156564) ? t156564 : Value(!less(get(r4_67519, NM(1069), SITE(95675)), Value(0.0), 1)); }))) {
return ({ Obj* t156565 = object(3); copyInto(t156565, r4_67519); t156565->put(NM(453), q2_67511); t156565->put(NM(428), to2_67517); Value{t156565}; });
}
}
}
}
}
return null;
}
// at19 52649
Value f10529(Value k_67545, Value L5_67538, Value o_67525, Value m3_67540, Value e_67533, Value W9_67528) { 
return ({ Arr* t156617 = array(2); spread(t156617, L5_67538); t156617->push(({ Obj* t156618 = object(4); t156618->put(NM(806), o_67525); copyInto(t156618, ({ const Value t156619[] = {k_67545}; call(m3_67540, undefined, t156619, uint32_t(1)); })); t156618->put(NM(1237), get(e_67533, NM(1237), SITE(95725))); t156618->put(NM(1238), W9_67528); Value{t156618}; })); Value{t156617}; });
}
// ask 53969
Value w10620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68162 = c[0]; 
Value T6_68163 = get(self, NM(790), SITE(97709)); Value E2_68164 = add(({ Value t158542 = ({ Value t158541 = get(T6_68163, NM(103), SITE(97710)); add(t158541, Value((num(get(T6_68163, NM(85), SITE(97711))) / 2.0))); }); add(t158542, get(o_68162, NM(85), SITE(97712))); }), Value(8.0));
if (truthy(({ const Value t158547 = get(o_68162, NM(2414), SITE(97713)); !truthy(t158547) ? t158547 : Value(({ Value t158546 = get(T6_68163, NM(502), SITE(97714)); less(t158546, add(({ Value t158544; t158544 = ({ const Value t158545 = get(get(o_68162, NM(2414), SITE(97715)), NM(3046), SITE(97716)); if (t158545.none()) goto L158543; get(t158545, NM(1081), SITE(97717)); }); L158543: t158544; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68165 = null;
for (Walk t158548(get(T6_68163, NM(117), SITE(97718))); t158548.next();) { Value q2_68166 = t158548.now();
if ((((((((less(get(q2_68166, NM(370), SITE(97719)), Value(0.0), 0) && !truthy(get(q2_68166, NM(780), SITE(97720)))) && !truthy(get(q2_68166, NM(822), SITE(97721)))) && ({ Value t158549 = get(q2_68166, NM(2986), SITE(97722)); equal(t158549, ({ 0.0; undefined; })); })) && ({ Value t158550 = get(o_68162, NM(3057), SITE(97723)); less(t158550, Value((less(get(q2_68166, NM(296), SITE(97724)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t158553 = (({ Value t158551 = get(q2_68166, NM(103), SITE(97725)); (num(t158551) - (num(get(q2_68166, NM(85), SITE(97726))) / 2.0)); }) - num(E2_68164)); (t158553 > ((({ Value t158552 = get(q2_68166, NM(296), SITE(97727)); (num(t158552) * num(get(q2_68166, NM(296), SITE(97728)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68166, NM(103), SITE(97729))) - num(E2_68164)) < 160.0)) && (!truthy(x_68165) || ({ Value t158554 = get(q2_68166, NM(103), SITE(97730)); less(t158554, get(x_68165, NM(103), SITE(97731)), 0); })))) {
(void)(x_68165 = q2_68166);
}
}
if (truthy(({ const bool t158555 = !truthy(x_68165); t158555 ? Value(t158555) : lengthOf(get(T6_68163, NM(3064), SITE(97732)), SITE(97733)); }))) {
return undefined;
}
(void)({ const Value t158556 = x_68165; set(o_68162, NM(2414), t158556, SITE(97734)); t158556; });
(void)({ Value t158559 = x_68165; ({ const Value t158558 = made(SHAPE(1661), {E2_68164, ({ Value t158557 = add(get(T6_68163, NM(502), SITE(97735)), Value(16.0)); add(t158557, Value((num(get(x_68165, NM(296), SITE(97736))) * 0.5))); }), o_68162}); set(t158559, NM(3046), t158558, SITE(97737)); t158558; }); });
(void)({ const double t158560 = 0.8; set(x_68165, NM(66), Value(t158560), SITE(97738)); t158560; });
return undefined;
}
// near15 53991
Value w10623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68172 = c.fn->held_()[0];  Value at19_68175 = c[0]; 
return Value(({ Value t158577 = add(Value(({ Value t158575 = get(self, NM(12), SITE(97764)); (num(t158575) - (num(at19_68175) * G.LANE4_1723)); })), w_68172); Jmin(num(t158577), ({ Value t158576 = add(Value((num(at19_68175) * G.LANE4_1723)), w_68172); (num(t158576) - num(get(self, NM(595), SITE(97765)))); })); }));
}
// same 54350
Value f10661(Value q2_68317, Value o_68315) { 
return ({ const bool t159022 = ({ Value t159018 = get(q2_68317, NM(152), SITE(98193)); equal(t159018, get(o_68315, NM(152), SITE(98194))); }); !t159022 ? Value(t159022) : ({ const Value t159021 = get(o_68315, NM(1510), SITE(98195)); truthy(t159021) ? t159021 : Value((({ Value t159019 = get(q2_68317, NM(193), SITE(98196)); equal(t159019, get(o_68315, NM(193), SITE(98197))); }) && ({ Value t159020 = get(q2_68317, NM(148), SITE(98198)); equal(t159020, get(o_68315, NM(148), SITE(98199))); }))); }); });
}
Value w10661(const Call& c) { (void)c; const Value o_68315 = c.fn->held_()[0]; return Value(f10661(c[0], o_68315)); }
// ground 56626
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value t_69463 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t161974[] = {Value((num(t_69463) * 0.6))}; call(G.sin3_1842, undefined, t161974, uint32_t(1)); }))))});
}
// ohno 56671
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value t_69494 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t162043[] = {Value((num(t_69494) * 2.5))}; call(G.sin3_1842, undefined, t162043, uint32_t(1)); }))))), Value((-0.1))});
}
// iguana 60364
Value w11031(const Call& c) { (void)c;      
return Value(0.24);
}
// function 61419
Value w11155(const Call& c) { (void)c;     Value a2_70228 = c[0]; 
return (truthy(({ const Value t163426 = ({ const Value t163425 = a2_70228; !truthy(t163425) ? t163425 : Value(!truthy(get(a2_70228, NM(1135), SITE(101836)))); }); !truthy(t163426) ? t163426 : lengthOf(get(get(a2_70228, NM(846), SITE(101837)), NM(1615), SITE(101838)), SITE(101839)); })) ? a2_70228 : null);
}
// diner 61987
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70357 = c[0]; Value i_70358 = c[1]; Value B14_70359 = c[2]; Value T6_70360 = c[3]; 
Value P15_70361 = get(T6_70360, NM(876), SITE(102230)); const Value t163953 = K2_70357; needObject(t163953); Value L5_70362 = get(t163953, NM(207), SITE(102231)); Value red_70363 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70364 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70365 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t163954 = B14_70359; ({ const Value t163955[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t163956[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70361, undefined, t163956, uint32_t(1)); })}; invoke(t163954, NM(120), SITE(102232), t163955, uint32_t(5)); }); });
(void)({ const Value t163957 = B14_70359; ({ const Value t163958[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t163959[] = {red_70363}; call(P15_70361, undefined, t163959, uint32_t(1)); }), Value(false)}; invoke(t163957, NM(120), SITE(102233), t163958, uint32_t(6)); }); });
(void)({ const Value t163960 = B14_70359; ({ const Value t163961[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t163962[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70361, undefined, t163962, uint32_t(1)); })}; invoke(t163960, NM(120), SITE(102234), t163961, uint32_t(5)); }); });
(void)({ const Value t163963 = B14_70359; ({ const Value t163964[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t163965[] = {sky3_70364}; call(P15_70361, undefined, t163965, uint32_t(1)); })}; invoke(t163963, NM(120), SITE(102235), t163964, uint32_t(5)); }); });
(void)({ const Value t163966 = B14_70359; ({ const Value t163967[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t163968[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70361, undefined, t163968, uint32_t(1)); }), Value(false)}; invoke(t163966, NM(120), SITE(102236), t163967, uint32_t(6)); }); });
(void)({ const Value t163969 = B14_70359; ({ const Value t163970[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t163971[] = {low9_70365}; call(P15_70361, undefined, t163971, uint32_t(1)); }), Value(false)}; invoke(t163969, NM(120), SITE(102237), t163970, uint32_t(6)); }); });
(void)({ const Value t163972 = B14_70359; ({ const Value t163973[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t163974[] = {red_70363}; call(P15_70361, undefined, t163974, uint32_t(1)); }), Value(false)}; invoke(t163972, NM(120), SITE(102238), t163973, uint32_t(6)); }); });
(void)({ const Value t163975 = B14_70359; ({ const Value t163976[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t163977[] = {red_70363}; call(P15_70361, undefined, t163977, uint32_t(1)); }), Value(false)}; invoke(t163975, NM(120), SITE(102239), t163976, uint32_t(6)); }); });
for (Walk t163978(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t163978.next();) { const Value t163979 = listOf(t163978.now()); Value x_70366 = element(t163979, 0.0); Value w_70367 = element(t163979, 1.0); Value k_70368 = element(t163979, 2.0);
(void)({ const Value t163980 = B14_70359; ({ const Value t163981[] = {x_70366, Value(0.62), w_70367, Value(3.05), ({ const Value t163982[] = {({ const Value t163983 = sky3_70364; ({ const Value t163984[] = {Value(function(w11187, "", 1, {k_70368}, 2))}; invoke(t163983, NM(16), SITE(102240), t163984, uint32_t(1)); }); })}; call(P15_70361, undefined, t163982, uint32_t(1)); }), Value(false)}; invoke(t163980, NM(120), SITE(102241), t163981, uint32_t(6)); }); });
}
if (less(get(B14_70359, NM(302), SITE(102242)), Value(6.0), 1)) {
(void)({ const Value t163985 = B14_70359; ({ const Value t163986[] = {({ Arr* t163987 = array(1); spread(t163987, ({ const Value t163988[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2067, undefined, t163988, uint32_t(3)); })); Value{t163987}; }), Value(0.6), Value(0.35)}; invoke(t163985, NM(210), SITE(102243), t163986, uint32_t(3)); }); });
}
(void)({ const Value t163989 = B14_70359; ({ const Value t163990[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t163991[] = {K2_70357, T6_70360, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2069, undefined, t163991, uint32_t(3)); })}; invoke(t163989, NM(581), SITE(102244), t163990, uint32_t(2)); }); });
(void)({ const Value t163992 = T6_70360; ({ const Value t163993[] = {B14_70359}; invoke(t163992, NM(673), SITE(102245), t163993, uint32_t(1)); }); });
(void)({ const Value t163994 = B14_70359; ({ const Value t163995[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t163996[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70361, undefined, t163996, uint32_t(1)); })}; invoke(t163994, NM(120), SITE(102246), t163995, uint32_t(5)); }); });
(void)({ const Value t163997 = B14_70359; ({ const Value t163998[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t163999[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70361, undefined, t163999, uint32_t(1)); })}; invoke(t163997, NM(120), SITE(102247), t163998, uint32_t(5)); }); });
(void)({ const Value t164000 = B14_70359; ({ const Value t164001[] = {({ const Value t164002 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164003[] = {Value(function(w11188, "", 1, {}, 2))}; invoke(t164002, NM(16), SITE(102248), t164003, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70359, NM(302), SITE(102249)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164000, NM(210), SITE(102250), t164001, uint32_t(4)); }); });
(void)({ const Value t164004 = B14_70359; ({ const Value t164005[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164006[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70361, undefined, t164006, uint32_t(1)); })}; invoke(t164004, NM(120), SITE(102251), t164005, uint32_t(5)); }); });
(void)({ const Value t164007[] = {K2_70357, B14_70359, T6_70360, TX(11891), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2066, undefined, t164007, uint32_t(9)); });
(void)({ const Value t164008 = B14_70359; ({ const Value t164009[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70359, NM(302), SITE(102252)))))), Value(1.0), (less(get(L5_70362, NM(65), SITE(102253)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164008, NM(210), SITE(102254), t164009, uint32_t(4)); }); });
if (!truthy(get(T6_70360, NM(682), SITE(102255)))) {
{
double h4_70371 = Jmod(num(({ const Value t164010 = get(get(K2_70357, NM(268), SITE(102256)), NM(174), SITE(102257)); truthy(t164010) ? t164010 : Value(12.0); })), 24.0); double a2_70372 = (((h4_70371 / 12.0) * 2.0) * M_PI); double b_70373 = ((Jmod(h4_70371, 1.0) * 2.0) * M_PI);
(void)({ const Value t164011 = B14_70359; ({ const Value t164012[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164013[] = {red_70363}; call(P15_70361, undefined, t164013, uint32_t(1)); })}; invoke(t164011, NM(349), SITE(102258), t164012, uint32_t(4)); }); });
(void)({ const Value t164014 = B14_70359; ({ const Value t164015[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164016 = K2_70357; ({ const Value t164017[] = {({ const Value t164018 = K2_70357; ({ const Value t164019[] = {({ const Value t164020[] = {G.CREAM4_2062}; call(P15_70361, undefined, t164020, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70362, NM(65), SITE(102259)))))}; invoke(t164018, NM(556), SITE(102260), t164019, uint32_t(3)); }); })}; invoke(t164016, NM(555), SITE(102261), t164017, uint32_t(1)); }); })}; invoke(t164014, NM(349), SITE(102262), t164015, uint32_t(4)); }); });
(void)({ const Value t164021 = B14_70359; ({ const Value t164022[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70372)))), Value((5.1 + (0.24 * std::cos(a2_70372))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70373)))), Value((5.1 + (0.4 * std::cos(b_70373))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164021, NM(210), SITE(102263), t164022, uint32_t(4)); }); });
(void)({ const Value t164023[] = {B14_70359, T6_70360, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164023, uint32_t(4)); });
(void)({ const Value t164024 = B14_70359; ({ const Value t164025[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164026[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70361, undefined, t164026, uint32_t(1)); }), Value(false)}; invoke(t164024, NM(120), SITE(102264), t164025, uint32_t(6)); }); });
(void)({ const Value t164027 = B14_70359; ({ const Value t164028[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164029[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70361, undefined, t164029, uint32_t(1)); })}; invoke(t164027, NM(120), SITE(102265), t164028, uint32_t(5)); }); });
(void)({ const Value t164030[] = {K2_70357, B14_70359, T6_70360, TX(11892), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2062}; call(G.say2_2066, undefined, t164030, uint32_t(8)); });
}
}
return undefined;
}
// function 62224
Value w11207(const Call& c) { (void)c;     Value v_70512 = c[0]; 
return Value((num(v_70512) * 0.95));
}
// function 62229
Value w11208(const Call& c) { (void)c;   const Value k_70515 = c.fn->held_()[0];  Value v_70516 = c[0]; 
return Value((num(v_70516) * num(k_70515)));
}
// function 62436
Value w11220(const Call& c) { (void)c;   const Value s2_70580 = c.fn->held_()[0];  Value i_70581 = c[0]; 
return ({ const Value t164645[] = {({ const Value t164646 = s2_70580; ({ const Value t164647[] = {i_70581, add(i_70581, Value(2.0))}; invoke(t164646, NM(74), SITE(102535), t164647, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102534)), undefined, t164645, uint32_t(2)); });
}
// function 63318
Value w11294(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70875 = c.fn->held_()[0]; const Value u_70876 = c.fn->held_()[1];  Value v_70877 = c[0]; Value q2_70878 = c[1]; 
return add(v_70877, Value(({ double t165709 = (num(element(b_70875, q2_70878)) - num(v_70877)); (t165709 * num(({ const Value t165708[] = {u_70876}; call(G.clamp4_264, undefined, t165708, uint32_t(1)); }))); })));
}
// function 63783
Value w11329(const Call& c) { (void)c;     Value q2_71001 = c[0]; 
return Value(({ const bool t166294 = true; set(q2_71001, NM(1135), Value(t166294), SITE(103971)); t166294; }));
}
// group2 63788
Value w11332(const Call& c) { (void)c;     Value S44_71004 = c[0]; Value who3_71005 = c[1]; Value n3_71006 = c[2]; Value t166301 = c[3]; if (t166301.undef()) t166301 = TX(13); Value from4_71007 = t166301; Value t166302 = c[4]; if (t166302.undef()) t166302 = Value(0.9); Value gap3_71008 = t166302; 
return ({ const Value t166303 = global(NM(122), SITE(103975)); ({ const Value t166304[] = {made(SHAPE(6), {n3_71006}), Value(function(w11333, "", 2, {S44_71004, who3_71005, from4_71007, gap3_71008}, 2))}; invoke(t166303, NM(123), SITE(103976), t166304, uint32_t(2)); }); });
}
// function 67967
static Sleeper g11381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71144 = c[0]; 
Value o_71145 = ({ const Value t166987 = S44_71144; ({ const Value t166988[] = {TX(1131)}; invoke(t166987, NM(1129), SITE(104486), t166988, uint32_t(1)); }); }); Value d_71146 = ({ const Value t166989 = S44_71144; ({ const Value t166990[] = {({ const Value t166991[] = {S44_71144}; call(G.breed_2154, undefined, t166991, uint32_t(1)); }), o_71145}; invoke(t166989, NM(1130), SITE(104487), t166990, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166992 = o_71145; ({ const Value t166993[] = {get(S44_71144, NM(7), SITE(104488)), get(S44_71144, NM(493), SITE(104489))}; invoke(t166992, NM(1127), SITE(104490), t166993, uint32_t(2)); }); })});
Value b_71147 = ({ const Value t166994 = S44_71144; ({ const Value t166995[] = {TX(1279), add(get(S44_71144, NM(7), SITE(104491)), Value(0.8)), Value((num(get(S44_71144, NM(493), SITE(104492))) - 0.05))}; invoke(t166994, NM(411), SITE(104493), t166995, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166996 = o_71145; ({ const Value t166997[] = {TX(1235), Value(1.6), made(SHAPE(298), {TX(1259), Value(1.0)})}; invoke(t166996, NM(1131), SITE(104494), t166997, uint32_t(3)); }); })});
(void)({ const bool t166998 = true; set(d_71146, NM(1132), Value(t166998), SITE(104495)); t166998; });
(void)(co_await Each{({ const Value t166999 = d_71146; ({ const Value t167000[] = {add(get(S44_71144, NM(7), SITE(104496)), Value(0.35)), Value((num(get(S44_71144, NM(493), SITE(104497))) - 0.06))}; invoke(t166999, NM(1127), SITE(104498), t167000, uint32_t(2)); }); })});
(void)({ const double t167001 = 1.0; set(d_71146, NM(370), Value(t167001), SITE(104499)); t167001; });
(void)({ const double t167002 = 0.9; set(d_71146, NM(990), Value(t167002), SITE(104500)); t167002; });
(void)({ const Value t167003 = S44_71144; ({ const Value t167004[] = {TX(1369), Value((-24.0)), d_71146}; invoke(t167003, NM(1113), SITE(104501), t167004, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167005 = o_71145; ({ const Value t167006[] = {TX(1209), ({ const Value t167007 = S44_71144; ({ const Value t167008[] = {Value(5.0), Value(9.0)}; invoke(t167007, NM(126), SITE(104502), t167008, uint32_t(2)); }); })}; invoke(t167005, NM(1131), SITE(104503), t167006, uint32_t(2)); }); })});
(void)({ const double t167009 = 0.0; set(d_71146, NM(990), Value(t167009), SITE(104504)); t167009; });
(void)(co_await Each{({ const Value t167010 = o_71145; ({ const Value t167011[] = {TX(1234), Value(1.4)}; invoke(t167010, NM(1131), SITE(104505), t167011, uint32_t(2)); }); })});
(void)({ const bool t167012 = true; set(b_71147, NM(1135), Value(t167012), SITE(104506)); t167012; });
(void)({ const bool t167013 = false; set(d_71146, NM(1132), Value(t167013), SITE(104507)); t167013; });
(void)(co_await Each{({ const Value t167014 = o_71145; invoke(t167014, NM(143), SITE(104508), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68243
static Sleeper g11401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71201 = c[0]; 
Value a2_71202 = ({ const Value t167525 = S44_71201; ({ const Value t167526[] = {TX(1131)}; invoke(t167525, NM(1129), SITE(104867), t167526, uint32_t(1)); }); }); Value n3_71203 = ({ const Value t167527 = S44_71201; ({ const Value t167528[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t167527, NM(1128), SITE(104868), t167528, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167529 = a2_71202; ({ const Value t167530[] = {get(S44_71201, NM(7), SITE(104869)), get(S44_71201, NM(493), SITE(104870))}; invoke(t167529, NM(1127), SITE(104871), t167530, uint32_t(2)); }); })});
{ double i_71204 = 0.0;
for (; less(Value(i_71204), n3_71203, 0); (i_71204 = (i_71204 + 1.0))) {
{
(void)({ const Value t167532 = S44_71201; ({ const Value t167533[] = {TX(1470), Value((-14.0)), a2_71202, Value(1.0)}; invoke(t167532, NM(1113), SITE(104872), t167533, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167534 = a2_71202; ({ const Value t167535[] = {TX(1470), Value(2.0)}; invoke(t167534, NM(1131), SITE(104873), t167535, uint32_t(2)); }); })});
}
} }
if (less(n3_71203, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t167536 = a2_71202; ({ const Value t167537[] = {TX(1382), Value(1.6)}; invoke(t167536, NM(1131), SITE(104874), t167537, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167538 = a2_71202; ({ const Value t167539[] = {TX(1138), Value(1.4), made(SHAPE(184), {TX(1227), TX(519)})}; invoke(t167538, NM(1131), SITE(104875), t167539, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167540 = a2_71202; invoke(t167540, NM(143), SITE(104876), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 69616
static Sleeper g11481(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71461 = c[0]; 
Value P15_71462 = get(get(self, NM(1083), SITE(105856)), NM(1136), SITE(105857)); Value R6_71463 = get(get(self, NM(1083), SITE(105858)), NM(673), SITE(105859));
(void)(co_await Each{({ const Value t168851 = self; ({ const Value t168852[] = {({ const Value t168853 = get(P15_71462, NM(1073), SITE(105860)); !t168853.none() ? t168853 : Value(0.0); }), get(G.Z2_2196, NM(621), SITE(105861)), o_71461}; invoke(t168851, NM(1127), SITE(105862), t168852, uint32_t(3)); }); })});
if (truthy(R6_71463)) {
{
(void)({ const Value t168854 = get(self, NM(846), SITE(105863)); ({ const Value t168855[] = {TX(1589), Value((-22.0)), self}; invoke(t168854, NM(1113), SITE(105864), t168855, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168856 = self; ({ const Value t168857[] = {get(get(R6_71463, NM(124), SITE(105865)), NM(473), SITE(105866)), add(get(G.IN_2056, NM(158), SITE(105867)), Value(0.1)), ({ Obj* t168858 = object(2); copyInto(t168858, o_71461); t168858->put(NM(664), Value(true)); Value{t168858}; })}; invoke(t168856, NM(1127), SITE(105868), t168857, uint32_t(3)); }); })});
}
}
(void)({ const bool t168859 = true; set(self, NM(1135), Value(t168859), SITE(105869)); t168859; });
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70293
Value w11586(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_71780 = c[0]; 
return Value(((!truthy(get(t_71780, NM(1625), SITE(106906))) && ({ Value t169976 = get(t_71780, NM(7), SITE(106907)); less(t169976, Value((num(element(get(self, NM(603), SITE(106908)), 0.0)) - 1.0)), 1); })) && ({ Value t169977 = get(t_71780, NM(7), SITE(106909)); less(t169977, add(element(get(self, NM(603), SITE(106910)), 1.0), Value(1.0)), 0); })));
}
// smoke 70875
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72363 = c[0]; Value a2_72364 = c[1]; Value x_72365 = c[2]; Value y_72366 = c[3]; Value m3_72367 = c[4]; Value t_72368 = c[5]; 
Value P15_72369 = ({ const Value t170905[] = {K2_72363, a2_72364, x_72365, y_72366, m3_72367}; call(G.pen2_2212, undefined, t170905, uint32_t(5)); });
(void)({ const Value t170906 = get(K2_72363, NM(186), SITE(107479)); invoke(t170906, NM(35), SITE(107480), nullptr, uint32_t(0)); });
{ double i_72370 = 0.0;
for (; (i_72370 < 7.0); (i_72370 = (i_72370 + 1.0))) {
{
Value u_72371 = ({ Value t170908 = get(K2_72363, NM(502), SITE(107481)); f417(t170908, 0.3, i_72370, Value(7.0), undefined); });
(void)({ Value t170912 = get(K2_72363, NM(186), SITE(107483)); ({ const double t170911 = ({ Value t170910 = ({ const Value t170909 = get(a2_72364, NM(1157), SITE(107482)); truthy(t170909) ? t170909 : Value(0.35); }); (num(t170910) * (1.0 - num(u_72371))); }); set(t170912, NM(30), Value(t170911), SITE(107484)); t170911; }); });
(void)({ const Value t170913 = P15_72369; ({ const Value t170914[] = {Value(({ double t170916 = (0.25 * std::sin(({ double t170915 = (num(u_72371) * 5.0); (t170915 + (i_72370 * 2.0)); }))); (t170916 + (num(u_72371) * 0.5)); })), ({ Value t170918 = ({ const Value t170917 = get(a2_72364, NM(140), SITE(107485)); truthy(t170917) ? t170917 : Value(0.9); }); add(t170918, Value((num(u_72371) * 2.0))); }), Value((0.12 + (0.35 * num(u_72371)))), ({ const Value t170919[] = {({ const Value t170920 = get(a2_72364, NM(512), SITE(107486)); truthy(t170920) ? t170920 : TX(817); })}; call(t_72368, undefined, t170919, uint32_t(1)); }), Value(false)}; invoke(t170913, NM(349), SITE(107487), t170914, uint32_t(5)); }); });
}
} }
(void)({ const Value t170921 = get(K2_72363, NM(186), SITE(107488)); invoke(t170921, NM(40), SITE(107489), nullptr, uint32_t(0)); });
return undefined;
}
// a2 72118
Value f11732(Value v_72645, double s2_72646, Value f3_72640, Value n3_72642) { if (missing(s2_72646)) s2_72646 = 1.0; 
return ({ const Value t171751[] = {listed({Value(((num(element(v_72645, 0.0)) * num(n3_72642)) * s2_72646)), Value(((num(element(v_72645, 1.0)) * num(n3_72642)) * s2_72646)), Value(((num(element(v_72645, 2.0)) * num(n3_72642)) * s2_72646))})}; call(f3_72640, undefined, t171751, uint32_t(1)); });
}
// len 73083
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73069 = c[0]; Value seed2_73070 = c[1]; Value ph_73071 = c[2]; 
Value r4_73072 = ({ const Value t172512[] = {seed2_73070, Value(16.0)}; call(G.dice3_2270, undefined, t172512, uint32_t(2)); }); Value s2_73073 = ({ const Value t172513[] = {seed2_73070, Value(3.0)}; call(G.hash_268, undefined, t172513, uint32_t(2)); }); Value tilt2_73074 = ({ const Value t172514[] = {Value((-0.07)), Value(0.07)}; call(r4_73072, undefined, t172514, uint32_t(2)); }); Value lay5_73075 = ({ const Value t172515[] = {Value(5.0), Value(8.0)}; call(r4_73072, undefined, t172515, uint32_t(2)); }); bool cap5_73076 = less(call(r4_73072, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73077 = (num(W9_73069) * num(({ const Value t172516[] = {Value(0.46), Value(0.54)}; call(r4_73072, undefined, t172516, uint32_t(2)); }))); double rx_73078 = (num(W9_73069) * num(({ const Value t172517[] = {Value(0.38), Value(0.43)}; call(r4_73072, undefined, t172517, uint32_t(2)); }))); Value hi_73079 = ({ const Value t172518[] = {Value(0.24), Value(0.32)}; call(r4_73072, undefined, t172518, uint32_t(2)); }); Value lo_73080 = ({ const Value t172519[] = {Value(0.13), Value(0.2)}; call(r4_73072, undefined, t172519, uint32_t(2)); }); double off3_73081 = (num(({ const Value t172520[] = {Value((-0.1)), Value(0.1)}; call(r4_73072, undefined, t172520, uint32_t(2)); })) * num(W9_73069));
return Value(function(w11867, "", 2, {s2_73073, ph_73071, Value(cx_73077), Value(rx_73078), tilt2_73074, hi_73079, lo_73080, lay5_73075, Value(cap5_73076), Value(off3_73081)}, 2));
}
// small 74011
Value w11927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73542 = c[0]; Value want_73543 = c[1]; Value in__73544 = c[2]; Value swift_73545 = c[3]; 
if ((less(want_73543, Value(0.0), 2) && !truthy(({ const Value t173186 = get(self, NM(1309), SITE(108735)); ({ const Value t173187[] = {id_73542}; invoke(t173186, NM(84), SITE(108736), t173187, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73546 = ({ const Value t173188 = self; ({ const Value t173189[] = {id_73542}; invoke(t173188, NM(1310), SITE(108737), t173189, uint32_t(1)); }); });
if (truthy(({ const Value t173192 = ({ const Value t173190 = get(self, NM(485), SITE(108738)); truthy(t173190) ? t173190 : Value(!truthy(in__73544)); }); truthy(t173192) ? t173192 : ({ const bool t173191 = less(get(q2_73546, NM(296), SITE(108739)), Value(0.0), 0); !t173191 ? Value(t173191) : get(self, NM(3163), SITE(108740)); }); }))) {
(void)({ const Value t173193 = want_73543; set(q2_73546, NM(296), t173193, SITE(108741)); t173193; });
} else {
{
double e_73547 = ({ Value t173195 = get(self, NM(1307), SITE(108742)); (num(t173195) / num(get(({ Value t173194 = G.PACE2_2328; element(t173194, (truthy(swift_73545) ? TX(752) : TX(5062))); }), NM(461), SITE(108743)))); });
(void)({ const double t173196 = Jmax(0.0, num(get(q2_73546, NM(296), SITE(108744)))); set(q2_73546, NM(296), Value(t173196), SITE(108745)); t173196; });
(void)({ const Value t173197 = q2_73546; const Value t173199 = get(t173197, NM(296), SITE(108746)); const Value t173200 = add(t173199, ({ const Value t173201[] = {Value((num(want_73543) - num(get(q2_73546, NM(296), SITE(108747))))), Value((-e_73547)), Value(e_73547)}; call(G.clamp4_264, undefined, t173201, uint32_t(3)); })); set(t173197, NM(296), t173200, SITE(108748)); t173200; });
}
}
return get(q2_73546, NM(296), SITE(108749));
}
// gritted 75410
Value w11995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_73929 = get(self, NM(500), SITE(110177)); Value s2_73930 = get(self, NM(103), SITE(110178));
return (truthy(({ const Value t174654 = ({ const Value t174651 = get(self, NM(294), SITE(110181)); truthy(t174651) ? t174651 : Value(!truthy(({ Value t174649; t174649 = ({ const Value t174650 = w_73929; if (t174650.none()) goto L174648; get(t174650, NM(42), SITE(110182)); }); L174648: t174649; }))); }); truthy(t174654) ? t174654 : Value(!truthy(({ const Value t174652 = global(NM(305), SITE(110183)); ({ const Value t174653[] = {s2_73930}; invoke(t174652, NM(1335), SITE(110184), t174653, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t174642[] = {Value((std::fabs(({ Value t174647 = ({ const Value t174643 = w_73929; ({ const Value t174644[] = {add(s2_73930, Value(20.0))}; invoke(t174643, NM(42), SITE(110179), t174644, uint32_t(1)); }); }); (num(t174647) - num(({ const Value t174645 = w_73929; ({ const Value t174646[] = {Value((num(s2_73930) - 20.0))}; invoke(t174645, NM(42), SITE(110180), t174646, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t174642, uint32_t(3)); }));
}
// pieces 76289
Value w12063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74223 = c[0]; Value A3_74224 = c[1]; 
Value out10_74225 = Value(array()); const Value t175791 = K2_74223; needObject(t175791); Value here3_74226 = get(t175791, NM(501), SITE(111033)); Value world_74227 = get(t175791, NM(500), SITE(111034)); Value time_74228 = get(t175791, NM(502), SITE(111035));
if (truthy(get(here3_74226, NM(720), SITE(111036)))) {
return out10_74225;
}
for (Walk t175792(get(self, NM(117), SITE(111037))); t175792.next();) { Value e_74229 = t175792.now();
if (less(get(e_74229, NM(493), SITE(111038)), Value(45.0), 0)) {
(void)({ const Value t175793 = out10_74225; ({ const Value t175794[] = {listed({get(e_74229, NM(493), SITE(111039)), Value(function(w12064, "", 0, {K2_74223, e_74229, self}, 2))})}; invoke(t175793, NM(2), SITE(111040), t175794, uint32_t(1)); }); });
}
}
for (Walk t175795(get(A3_74224, NM(1186), SITE(111041))); t175795.next();) { Value o_74230 = t175795.now();
if (!truthy(get(o_74230, NM(442), SITE(111042)))) {
{
Value z_74231 = ({ const Value t175796 = A3_74224; ({ const Value t175797[] = {o_74230}; invoke(t175796, NM(1517), SITE(111043), t175797, uint32_t(1)); }); });
(void)({ const Value t175798 = out10_74225; ({ const Value t175799[] = {listed({Value((num(z_74231) - 0.015)), Value(function(w12065, "", 0, {K2_74223, o_74230, z_74231, self}, 2))})}; invoke(t175798, NM(2), SITE(111044), t175799, uint32_t(1)); }); });
}
}
}
(void)({ const Value t175800 = self; ({ const Value t175801[] = {K2_74223, out10_74225}; invoke(t175800, NM(3217), SITE(111045), t175801, uint32_t(2)); }); });
(void)({ const Value t175802 = self; ({ const Value t175803[] = {K2_74223, out10_74225}; invoke(t175802, NM(3218), SITE(111046), t175803, uint32_t(2)); }); });
return out10_74225;
}
// begin 76619
Value w12095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74420 = c[0]; Value L5_74421 = c[1]; Value time_74422 = c[2]; Value s2_74423 = c[3]; 
Value dt_74424 = (equal(get(self, NM(502), SITE(111422)), null) ? Value(0.0) : ({ const Value t176248[] = {Value((num(time_74422) - num(get(self, NM(502), SITE(111421))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t176248, uint32_t(3)); }));
if ((less(dt_74424, Value(0.0), 1) && less(dt_74424, Value(0.2), 0))) {
{
(void)({ const Value t176252 = ({ Value t176251 = ({ const Value t176249 = get(self, NM(1164), SITE(111423)); !t176249.none() ? t176249 : Value((1.0 / 60.0)); }); add(t176251, Value(((num(dt_74424) - num(({ const Value t176250 = get(self, NM(1164), SITE(111424)); !t176250.none() ? t176250 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1164), t176252, SITE(111425)); t176252; });
(void)({ const Value t176255 = ({ const Value t176253[] = {({ Value t176254 = get(self, NM(802), SITE(111426)); add(t176254, Value(((less(get(self, NM(1164), SITE(111427)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74424)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t176253, uint32_t(3)); }); set(self, NM(802), t176255, SITE(111428)); t176255; });
}
}
(void)({ const Value t176256 = dt_74424; set(self, NM(2636), t176256, SITE(111429)); t176256; });
(void)({ const Value t176257 = time_74422; set(self, NM(502), t176257, SITE(111430)); t176257; });
(void)({ const Value t176258 = s2_74423; set(self, NM(103), t176258, SITE(111431)); t176258; });
(void)({ const Value t176259 = here3_74420; set(self, NM(501), t176259, SITE(111432)); t176259; });
(void)({ const Value t176260 = L5_74421; set(self, NM(207), t176260, SITE(111433)); t176260; });
(void)({ const Value t176261 = self; const Value t176263 = get(t176261, NM(1300), SITE(111434)); const Value t176264 = add(t176263, Value((num(get(here3_74420, NM(578), SITE(111435))) * num(dt_74424)))); set(t176261, NM(1300), t176264, SITE(111436)); t176264; });
(void)({ const Value t176265 = self; const Value t176267 = get(t176265, NM(1796), SITE(111437)); const Value t176268 = add(t176267, Value((num(dt_74424) * (less(get(here3_74420, NM(1102), SITE(111440)), Value(0.5), 1) ? (1.3 + ({ double t176269 = (1.1 * num(get(here3_74420, NM(1102), SITE(111438)))); (t176269 * num(get(here3_74420, NM(1278), SITE(111439)))); })) : 8.5)))); set(t176265, NM(1796), t176268, SITE(111441)); t176268; });
Value day17_74425 = get(L5_74421, NM(576), SITE(111442)); double r4_74426 = ({ Value t176270 = get(here3_74420, NM(489), SITE(111443)); (num(t176270) * (1.0 - num(get(here3_74420, NM(1102), SITE(111444))))); }); double sn_74427 = ({ Value t176271 = get(here3_74420, NM(489), SITE(111445)); (num(t176271) * num(get(here3_74420, NM(1102), SITE(111446)))); });
Value heavy2_74428 = ({ const Value t176272[] = {here3_74420}; call(G.heavyOf_2395, undefined, t176272, uint32_t(1)); }); Value sand3_74429 = get(here3_74420, NM(534), SITE(111447)); Value fog_74430 = ({ const Value t176273[] = {get(here3_74420, NM(1246), SITE(111448)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t176273, uint32_t(3)); });
(void)({ const Value t176274 = heavy2_74428; set(self, NM(834), t176274, SITE(111449)); t176274; });
(void)({ const Value t176275 = fog_74430; set(self, NM(1052), t176275, SITE(111450)); t176275; });
(void)({ day17_74425; undefined; });
(void)({ r4_74426; undefined; });
(void)({ sand3_74429; undefined; });
(void)({ const Value t176276 = get(here3_74420, NM(899), SITE(111451)); set(self, NM(3223), t176276, SITE(111452)); t176276; });
(void)({ const double t176280 = ({ double t176279 = Jpow(num(({ const Value t176277[] = {Value((({ double t176278 = std::fabs(num(get(here3_74420, NM(578), SITE(111453)))); Jmax(t176278, (0.5 * num(get(here3_74420, NM(600), SITE(111454))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t176277, uint32_t(3)); })), 1.3); (t176279 * (less(get(here3_74420, NM(578), SITE(111455)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2487), Value(t176280), SITE(111456)); t176280; });
(void)({ const double t176281 = sn_74427; set(self, NM(3224), Value(t176281), SITE(111457)); t176281; });
(void)({ const Value t176283 = ({ const Value t176282 = get(here3_74420, NM(1266), SITE(111458)); truthy(t176282) ? t176282 : Value(0.0); }); set(self, NM(1266), t176283, SITE(111459)); t176283; });
{
Value q2_74431 = get(get(get(get(self, NM(4), SITE(111460)), NM(693), SITE(111461)), NM(640), SITE(111462)), NM(567), SITE(111463));
(void)({ const double t176285 = (1.0 + (num(({ const Value t176284[] = {q2_74431, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t176284, uint32_t(3)); })) * 0.9)); set(self, NM(1535), Value(t176285), SITE(111464)); t176285; });
(void)({ const double t176287 = (1.1 * num(({ const Value t176286[] = {q2_74431, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t176286, uint32_t(3)); }))); set(self, NM(654), Value(t176287), SITE(111465)); t176287; });
}
{
double a2_74432 = ({ const double t176289 = (-std::cos(num(({ const Value t176288 = get(get(self, NM(997), SITE(111466)), NM(123), SITE(111467)); !t176288.none() ? t176288 : Value(0.0); })))); set(self, NM(993), Value(t176289), SITE(111468)); t176289; }); Value b_74433 = ({ const Value t176290 = get(self, NM(2909), SITE(111469)); !t176290.none() ? t176290 : Value(0.0); });
(void)({ const Value t176293 = add(b_74433, Value(({ double t176292 = ((Jsign(({ const double t176291 = a2_74432; truthy(t176291) ? t176291 : 1.0; })) * Jmax(std::fabs(a2_74432), 0.45)) - num(b_74433)); (t176292 * (truthy(dt_74424) ? (1.0 - std::exp(((-num(dt_74424)) / 2.0))) : 1.0)); }))); set(self, NM(2909), t176293, SITE(111470)); t176293; });
}
(void)({ const Value t176294 = get(self, NM(110), SITE(111471)); ({ const Value t176295[] = {dt_74424, here3_74420}; invoke(t176294, NM(1307), SITE(111472), t176295, uint32_t(2)); }); });
(void)({ const bool t176296 = true; set(self, NM(1390), Value(t176296), SITE(111473)); t176296; });
return undefined;
}
// sky 76681
Value w12099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74458 = c[0]; 
const Value t176332 = K2_74458; needObject(t176332); Value c2_74459 = get(t176332, NM(186), SITE(111516)); Value box11_74460 = get(t176332, NM(476), SITE(111517)); Value right2_74461 = get(t176332, NM(595), SITE(111518)); Value css12_74462 = get(t176332, NM(555), SITE(111519)); Value mixc18_74463 = get(t176332, NM(556), SITE(111520)); Value L5_74464 = get(t176332, NM(207), SITE(111521)); Value yh_74465 = get(t176332, NM(856), SITE(111522)); Value s2_74466 = get(t176332, NM(103), SITE(111523)); Value here3_74467 = get(t176332, NM(501), SITE(111524)); double H7_74468 = (num(yh_74465) - num(get(box11_74460, NM(8), SITE(111525)))); double hide_74469 = ({ double t176336 = (0.96 * num(get(self, NM(1052), SITE(111526)))); double t176337 = (0.8 * num(({ const Value t176333[] = {get(self, NM(3224), SITE(111527)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t176333, uint32_t(3)); }))); double t176338 = (0.97 * num(({ const Value t176334[] = {get(here3_74467, NM(534), SITE(111528)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t176334, uint32_t(3)); }))); Jmax(Jmax(Jmax(t176336, t176337), t176338), (0.5 * num(({ const Value t176335[] = {get(here3_74467, NM(489), SITE(111529)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t176335, uint32_t(3)); })))); });
if ((hide_74469 > 0.02)) {
{
Value g_74471 = ({ const Value t176339 = c2_74459; ({ const Value t176340[] = {Value(0.0), get(box11_74460, NM(8), SITE(111530)), Value(0.0), add(yh_74465, Value(2.0))}; invoke(t176339, NM(301), SITE(111531), t176340, uint32_t(4)); }); });
(void)({ const Value t176341 = g_74471; ({ const Value t176342[] = {Value(0.0), ({ const Value t176343[] = {get(L5_74464, NM(13), SITE(111532)), Value(hide_74469)}; call(css12_74462, undefined, t176343, uint32_t(2)); })}; invoke(t176341, NM(45), SITE(111533), t176342, uint32_t(2)); }); });
(void)({ const Value t176344 = g_74471; ({ const Value t176345[] = {Value(1.0), ({ const Value t176346[] = {get(L5_74464, NM(579), SITE(111534)), Value(hide_74469)}; call(css12_74462, undefined, t176346, uint32_t(2)); })}; invoke(t176344, NM(45), SITE(111535), t176345, uint32_t(2)); }); });
(void)({ const Value t176347 = g_74471; set(c2_74459, NM(27), t176347, SITE(111536)); t176347; });
(void)({ const Value t176348 = c2_74459; ({ const Value t176349[] = {get(box11_74460, NM(7), SITE(111537)), get(box11_74460, NM(8), SITE(111538)), Value((num(right2_74461) - num(get(box11_74460, NM(7), SITE(111539))))), Value((H7_74468 + 2.0))}; invoke(t176348, NM(46), SITE(111540), t176349, uint32_t(4)); }); });
}
}
double h4_74470 = ({ double t176351 = ({ Value t176350 = get(self, NM(834), SITE(111541)); (num(t176350) * (1.0 - num(get(self, NM(1052), SITE(111542))))); }); (t176351 * (1.0 - num(get(here3_74467, NM(534), SITE(111543))))); });
if ((h4_74470 > 0.04)) {
for (Walk t176352(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t176352.next();) { const Value t176353 = listOf(t176352.now()); Value e_74472 = element(t176353, 0.0); Value low9_74473 = element(t176353, 1.0); Value sc_74474 = element(t176353, 2.0); Value al_74475 = element(t176353, 3.0); Value sp_74476 = element(t176353, 4.0);
{
Value y02_74477 = ({ Value t176354 = get(box11_74460, NM(8), SITE(111544)); add(t176354, Value(((H7_74468 * num(low9_74473)) * (0.55 + (0.45 * h4_74470))))); }); double off3_74478 = ({ double t176356 = ({ double t176355 = ((num(s2_74466) * 0.05) * num(sp_74476)); (t176355 - ((num(get(self, NM(1300), SITE(111545))) * 1.6) * num(sp_74476))); }); (t176356 + (900.0 * num(e_74472))); }); Value col_74479 = ({ const Value t176357[] = {({ const Value t176358[] = {get(L5_74464, NM(13), SITE(111546)), get(L5_74464, NM(104), SITE(111547)), Value((0.3 + (0.12 * num(e_74472))))}; call(mixc18_74463, undefined, t176358, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74464, NM(576), SITE(111548)))))}; call(mixc18_74463, undefined, t176357, uint32_t(3)); }); Value g_74480 = ({ const Value t176359 = c2_74459; ({ const Value t176360[] = {Value(0.0), get(box11_74460, NM(8), SITE(111549)), Value(0.0), add(y02_74477, Value(34.0))}; invoke(t176359, NM(301), SITE(111550), t176360, uint32_t(4)); }); });
(void)({ const Value t176361 = g_74480; ({ const Value t176362[] = {Value(0.0), ({ const Value t176363[] = {col_74479, Value((num(al_74475) * h4_74470))}; call(css12_74462, undefined, t176363, uint32_t(2)); })}; invoke(t176361, NM(45), SITE(111551), t176362, uint32_t(2)); }); });
(void)({ const Value t176364 = g_74480; ({ const Value t176365[] = {Value(0.62), ({ const Value t176366[] = {col_74479, Value(((num(al_74475) * h4_74470) * 0.9))}; call(css12_74462, undefined, t176366, uint32_t(2)); })}; invoke(t176364, NM(45), SITE(111552), t176365, uint32_t(2)); }); });
(void)({ const Value t176367 = g_74480; ({ const Value t176368[] = {Value(1.0), ({ const Value t176369[] = {col_74479, Value(0.0)}; call(css12_74462, undefined, t176369, uint32_t(2)); })}; invoke(t176367, NM(45), SITE(111553), t176368, uint32_t(2)); }); });
(void)({ const Value t176370 = g_74480; set(c2_74459, NM(27), t176370, SITE(111554)); t176370; });
(void)({ const Value t176371 = c2_74459; invoke(t176371, NM(119), SITE(111555), nullptr, uint32_t(0)); });
double x02_74481 = ({ double t176372 = (num(get(box11_74460, NM(7), SITE(111556))) - 12.0); (t176372 - Jmod((Jmod(num(add(get(box11_74460, NM(7), SITE(111557)), Value(off3_74478))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t176373 = c2_74459; ({ const Value t176374[] = {Value(x02_74481), get(box11_74460, NM(8), SITE(111558))}; invoke(t176373, NM(326), SITE(111559), t176374, uint32_t(2)); }); });
{ double x_74482 = x02_74481;
for (; ({ double t176376 = x_74482; less(Value(t176376), add(right2_74461, Value(12.0)), 2); }); (void)(x_74482 = (x_74482 + 12.0))) {
{
double u_74483 = ((x_74482 + off3_74478) / num(sc_74474));
(void)({ const Value t176377 = c2_74459; ({ const Value t176378[] = {Value(x_74482), Value(({ double t176384 = ({ double t176382 = ({ double t176380 = (num(y02_74477) - 14.0); (t176380 + (34.0 * std::fabs(num(({ const Value t176379[] = {Value(61.0), e_74472, Value(u_74483)}; call(G.noise_269, undefined, t176379, uint32_t(3)); }))))); }); (t176382 + (15.0 * std::fabs(num(({ const Value t176381[] = {Value(62.0), e_74472, Value((u_74483 * 2.7))}; call(G.noise_269, undefined, t176381, uint32_t(3)); }))))); }); (t176384 + (4.0 * num(({ const Value t176383[] = {Value(63.0), e_74472, Value((u_74483 * 7.0))}; call(G.noise_269, undefined, t176383, uint32_t(3)); })))); }))}; invoke(t176377, NM(276), SITE(111560), t176378, uint32_t(2)); }); });
}
} }
(void)({ const Value t176385 = c2_74459; ({ const Value t176386[] = {add(right2_74461, Value(12.0)), get(box11_74460, NM(8), SITE(111561))}; invoke(t176385, NM(276), SITE(111562), t176386, uint32_t(2)); }); });
(void)({ const Value t176387 = c2_74459; invoke(t176387, NM(277), SITE(111563), nullptr, uint32_t(0)); });
(void)({ const Value t176388 = c2_74459; invoke(t176388, NM(204), SITE(111564), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t176389 = self; ({ const Value t176390[] = {K2_74458}; invoke(t176389, NM(1483), SITE(111565), t176390, uint32_t(1)); }); });
return undefined;
}
// bench 78018
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value p_75511 = c[0]; Value t178254 = c[1]; if (t178254.undef()) t178254 = Value(object()); Value s2_75512 = t178254; 
(void)({ const Value t178255 = p_75511; ({ const Value t178256[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t178255, NM(239), SITE(113031), t178256, uint32_t(3)); }); });
for (Walk t178257(listed({Value(0.06), Value(1.46)})); t178257.next();) { Value a2_75513 = t178257.now();
(void)({ const Value t178258 = p_75511; ({ const Value t178259[] = {a2_75513, Value(0.0), Value(0.08), Value(0.8), G.OLD_2409}; invoke(t178258, NM(61), SITE(113032), t178259, uint32_t(5)); }); });
}
(void)({ const Value t178260 = p_75511; ({ const Value t178261[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12113)}; invoke(t178260, NM(61), SITE(113033), t178261, uint32_t(5)); }); });
(void)({ const Value t178262 = p_75511; ({ const Value t178263[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t178264 = p_75511; ({ const Value t178265[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12114)}), listed({Value(1.0), TX(4542)})}; invoke(t178264, NM(127), SITE(113034), t178265, uint32_t(6)); }); })}; invoke(t178262, NM(61), SITE(113035), t178263, uint32_t(5)); }); });
for (Walk t178266(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t178266.next();) { const Value t178267 = listOf(t178266.now()); Value a2_75514 = element(t178267, 0.0); Value b_75515 = element(t178267, 1.0);
(void)({ const Value t178268 = p_75511; ({ const Value t178269[] = {listed({listed({a2_75514, Value(0.868)}), listed({b_75515, Value(0.866)})}), TX(12115), Value(0.012)}; invoke(t178268, NM(117), SITE(113036), t178269, uint32_t(3)); }); });
}
(void)({ const Value t178270 = p_75511; ({ const Value t178271[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4143)}; invoke(t178270, NM(61), SITE(113037), t178271, uint32_t(5)); }); });
(void)({ const Value t178272 = p_75511; ({ const Value t178273[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2411}; invoke(t178272, NM(171), SITE(113038), t178273, uint32_t(4)); }); });
return undefined;
}
// drum 78082
Value w12218(const Call& c) { (void)c;     Value p_75538 = c[0]; Value t178356 = c[1]; if (t178356.undef()) t178356 = Value(object()); Value s2_75539 = t178356; 
(void)({ const Value t178357 = p_75538; ({ const Value t178358[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t178357, NM(239), SITE(113085), t178358, uint32_t(3)); }); });
Value C7_75540 = ({ const Value t178359 = get(s2_75539, NM(186), SITE(113086)); truthy(t178359) ? t178359 : TX(12131); });
(void)({ const Value t178360 = p_75538; ({ const Value t178361[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t178362 = p_75538; ({ const Value t178363[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12132)}), listed({Value(0.3), C7_75540}), listed({Value(0.42), TX(4163)}), listed({Value(1.0), TX(12133)})}; invoke(t178362, NM(127), SITE(113087), t178363, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t178360, NM(61), SITE(113088), t178361, uint32_t(7)); }); });
for (Walk t178364(listed({Value(0.29), Value(0.59)})); t178364.next();) { Value y_75541 = t178364.now();
{
(void)({ const Value t178365 = p_75538; ({ const Value t178366[] = {listed({listed({Value(0.0), y_75541}), listed({Value(0.585), y_75541})}), TX(12134), Value(0.022)}; invoke(t178365, NM(117), SITE(113089), t178366, uint32_t(3)); }); });
(void)({ const Value t178367 = p_75538; ({ const Value t178368[] = {listed({listed({Value(0.01), add(y_75541, Value(0.012))}), listed({Value(0.575), add(y_75541, Value(0.012))})}), TX(12135), Value(0.008)}; invoke(t178367, NM(117), SITE(113090), t178368, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75539, NM(1283), SITE(113091)))) {
{
(void)({ const Value t178369 = p_75538; ({ const Value t178370[] = {TX(12136), Value(0.29), Value(0.5), Value(0.05), TX(12137), TX(11), Value(600.0)}; invoke(t178369, NM(174), SITE(113092), t178370, uint32_t(7)); }); });
double l_75542 = (less(lengthOf(get(s2_75539, NM(1283), SITE(113093)), SITE(113094)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t178371 = p_75538; ({ const Value t178372[] = {get(s2_75539, NM(1283), SITE(113095)), Value(0.29), Value(0.42), Value(l_75542), TX(12137)}; invoke(t178371, NM(174), SITE(113096), t178372, uint32_t(5)); }); });
}
}
(void)({ const Value t178373 = p_75538; ({ const Value t178374[] = {TX(12138), TX(12139), Value(0.0)}; invoke(t178373, NM(550), SITE(113097), t178374, uint32_t(3)); }); });
return undefined;
}
// mixc2 78783
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75838 = c[0]; Value b_75839 = c[1]; Value t_75840 = c[2]; 
return listed({({ const Value t179140[] = {element(a2_75838, 0.0), element(b_75839, 0.0), t_75840}; call(G.mix3_265, undefined, t179140, uint32_t(3)); }), ({ const Value t179141[] = {element(a2_75838, 1.0), element(b_75839, 1.0), t_75840}; call(G.mix3_265, undefined, t179141, uint32_t(3)); }), ({ const Value t179142[] = {element(a2_75838, 2.0), element(b_75839, 2.0), t_75840}; call(G.mix3_265, undefined, t179142, uint32_t(3)); })});
}
// soilOf2 78926
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value land2_75929 = c[0]; Value region2_75930 = c[1]; 
return ({ Value t179245; t179245 = ({ const Value t179246 = element(G.SOIL_2517, land2_75929); if (t179246.none()) goto L179244; element(t179246, region2_75930); }); L179244: t179245; });
}
// under5 80896
Value w12433(const Call& c) { (void)c;     Value K2_76428 = c[0]; Value P15_76429 = c[1]; Value f3_76430 = c[2]; 
if (truthy(get(K2_76428, NM(761), SITE(114160)))) {
(void)({ const Value t180197 = get(get(K2_76428, NM(761), SITE(114161)), NM(176), SITE(114162)); ({ const Value t180198[] = {f3_76430}; invoke(t180197, NM(2), SITE(114163), t180198, uint32_t(1)); }); });
} else {
(void)({ const Value t180199[] = {K2_76428, P15_76429}; call(f3_76430, undefined, t180199, uint32_t(2)); });
}
return undefined;
}
// row 81478
Value w12466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76674 = c[0]; Value f3_76675 = c[1]; Value i_76676 = c[2]; 
Value r4_76677 = element(get(self, NM(855), SITE(114581)), n3_76674); double q2_76678 = double(i32(num(i_76676)) & i32(1023.0));
if (!equal(element(get(r4_76677, NM(495), SITE(114582)), q2_76678), i_76676)) {
{
const Value t180804 = listOf(({ const Value t180801 = self; ({ const Value t180802[] = {Value((({ double t180803 = (num(i_76676) * G.STEP7_2625); (t180803 * num(element(G.Z3_2624, n3_76674))); }) / num(f3_76675))), element(G.Z3_2624, n3_76674), add(Value(700.0), n3_76674)}; invoke(t180801, NM(42), SITE(114583), t180802, uint32_t(3)); }); })); Value h4_76679 = element(t180804, 0.0); Value s2_76680 = element(t180804, 1.0);
(void)({ const Value t180805 = i_76676; put(get(r4_76677, NM(495), SITE(114584)), Value(q2_76678), t180805); t180805; });
(void)({ const Value t180806 = h4_76679; put(get(r4_76677, NM(140), SITE(114585)), Value(q2_76678), t180806); t180806; });
(void)({ const Value t180807 = s2_76680; put(get(r4_76677, NM(724), SITE(114586)), Value(q2_76678), t180807); t180807; });
}
}
return Value(q2_76678);
}
// function 86823
Value w12527(const Call& c) { (void)c;   const Value h4_77016 = c.fn->held_()[0]; const Value a2_77014 = c.fn->held_()[1]; const double lean6_77018 = num(c.fn->held_()[2]); const Value b_77015 = c.fn->held_()[3];  Value __77024 = c[0]; Value e_77025 = c[1]; 
double u_77026 = ({ Value t181432 = add(e_77025, Value(0.6)); (num(t181432) / (num(h4_77016) * 2.2)); }); Value x_77027 = add(a2_77014, Value((lean6_77018 * u_77026))); double w_77028 = (0.24 - (0.08 * u_77026));
return listed({listed({Value((num(x_77027) - w_77028)), add(add(b_77015, Value((num(h4_77016) * u_77026))), Value(0.05))}), listed({x_77027, Value((num(add(b_77015, Value((num(h4_77016) * u_77026)))) - 0.05))}), listed({add(x_77027, Value(w_77028)), add(add(b_77015, Value((num(h4_77016) * u_77026))), Value(0.05))})});
}
// function 87404
Value w12570(const Call& c) { (void)c;     Value __77413 = c[0]; Value e_77414 = c[1]; 
return listed({Value(((-134.0) + (num(e_77414) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77414)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 87664
Value w12600(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77580 = c.fn->held_()[0];  Value K2_77581 = c[0]; Value n3_77582 = c[1]; Value z_77583 = c[2]; Value i0_77584 = c[3]; Value N8_77585 = c[4]; Value x02_77586 = c[5]; Value dx_77587 = c[6]; Value SP_77588 = c[7]; Value Y_77589 = c[8]; 
(void)({ const Value t182963[] = {K2_77581, n3_77582, z_77583, i0_77584, N8_77585, x02_77586, dx_77587, SP_77588, Y_77589}; call(first4_77580, undefined, t182963, uint32_t(9)); });
if (((!truthy(get(({ Value t182964 = get(K2_77581, NM(646), SITE(115889)); element(t182964, get(K2_77581, NM(647), SITE(115890))); }), NM(1628), SITE(115891))) && !truthy(get(({ Value t182965 = get(K2_77581, NM(646), SITE(115892)); element(t182965, get(K2_77581, NM(649), SITE(115893))); }), NM(1628), SITE(115894)))) || !truthy(element(G.rows4_2721, z_77583)))) {
return undefined;
}
for (Walk t182966(element(G.rows4_2721, z_77583)); t182966.next();) { Value zz_77590 = t182966.now();
(void)f512(K2_77581, made(SHAPE(512), {zz_77590, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_77590, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_77590), Value(10.0), Value(true), Value(function(w12601, "has", 1, {}, 2)), Value(function(w12602, "draw", 3, {}, 2))}));
}
return undefined;
}
// night_ 90244
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78702 = c[0]; Value r4_78703 = c[1]; Value t185242 = c[2]; if (t185242.undef()) t185242 = Value(1.0); Value from4_78704 = t185242; Value t185243 = c[3]; if (t185243.undef()) t185243 = Value((-5.0)); Value to2_78705 = t185243; 
return ({ const Value t185244[] = {get(get(K2_78702, NM(207), SITE(117225)), NM(630), SITE(117226)), r4_78703, from4_78704, to2_78705, Value(1.2)}; call(G.lampAt_2590, undefined, t185244, uint32_t(5)); });
}
// function 90918
Value w12929(const Call& c) { (void)c;   const Value K2_79129 = c.fn->held_()[0]; const Value X_79138 = c.fn->held_()[1]; const Value q2_79130 = c.fn->held_()[2]; const double dir_79137 = num(c.fn->held_()[3]); const bool on14_79136 = truthy(c.fn->held_()[4]); const double go4_79135 = num(c.fn->held_()[5]); const double span7_79133 = num(c.fn->held_()[6]);   
return ({ const Value t186815 = K2_79129; ({ const Value t186816[] = {TX(1223), X_79138, get(q2_79130, NM(493), SITE(118235)), made(SHAPE(539), {Value(dir_79137), (on14_79136 ? Value((((go4_79135 * span7_79133) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79136 ? 0.0 : (-0.25))), TX(12563), TX(12564), Value((num(get(K2_79129, NM(502), SITE(118236))) * 2.0))})}; invoke(t186815, NM(1152), SITE(118237), t186816, uint32_t(4)); }); });
}
// vultures 90935
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79158 = c[0]; Value q2_79159 = c[1]; Value T6_79160 = c[2]; 
Value P15_79161 = ({ const Value t186843[] = {K2_79158, q2_79159, T6_79160}; call(G.straight2_2864, undefined, t186843, uint32_t(3)); });
(void)({ const Value t186844 = P15_79161; ({ const Value t186845[] = {({ const Value t186846 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t186847[] = {Value(function(w12934, "", 1, {}, 2))}; invoke(t186846, NM(16), SITE(118261), t186847, uint32_t(1)); }); }), ({ const Value t186848 = T6_79160; ({ const Value t186849[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t186848, NM(204), SITE(118262), t186849, uint32_t(1)); }); }), Value(1.3)}; invoke(t186844, NM(210), SITE(118263), t186845, uint32_t(3)); }); });
(void)({ const Value t186850 = P15_79161; ({ const Value t186851[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t186852 = T6_79160; ({ const Value t186853[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t186852, NM(204), SITE(118264), t186853, uint32_t(1)); }); })}; invoke(t186850, NM(562), SITE(118265), t186851, uint32_t(2)); }); });
bool near__79162 = ((std::fabs(({ Value t186854 = get(q2_79159, NM(103), SITE(118266)); (num(t186854) - num(get(K2_79158, NM(103), SITE(118267)))); })) < 45.0) && less(get(K2_79158, NM(296), SITE(118268)), Value(9.0), 1)); double n3_79163 = (3.0 + double(i32((num(({ const Value t186855 = T6_79160; ({ const Value t186856[] = {Value(1.0)}; invoke(t186855, NM(61), SITE(118269), t186856, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79165 = 0.0;
for (; (j_79165 < n3_79163); (j_79165 = (j_79165 + 1.0))) {
{
double a2_79166 = ({ double t186860 = ((-2.2) + (j_79165 * 1.5)); (t186860 + (0.6 * num(({ const Value t186858 = T6_79160; ({ const Value t186859[] = {Value((10.0 + j_79165))}; invoke(t186858, NM(61), SITE(118270), t186859, uint32_t(1)); }); })))); }); double fly3_79167 = (near__79162 ? 1.0 : 0.0);
if (truthy(fly3_79167)) {
{
double u_79168 = Jmod(({ double t186861 = (num(get(K2_79158, NM(502), SITE(118271))) * 0.5); (t186861 + (j_79165 * 0.3)); }), 1.0);
(void)({ const Value t186862 = get(K2_79158, NM(186), SITE(118272)); invoke(t186862, NM(119), SITE(118273), nullptr, uint32_t(0)); });
(void)({ const Value t186863 = K2_79158; ({ const Value t186864[] = {get(K2_79158, NM(186), SITE(118274)), ({ const Value t186865 = P15_79161; ({ const Value t186866[] = {Value((a2_79166 * 1.6))}; invoke(t186865, NM(477), SITE(118275), t186866, uint32_t(1)); }); }), ({ const Value t186867 = P15_79161; ({ const Value t186868[] = {Value(((2.2 + j_79165) + (2.0 * u_79168)))}; invoke(t186867, NM(560), SITE(118276), t186868, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79160, NM(302), SITE(118277))))), Value(({ double t186869 = (num(get(K2_79158, NM(502), SITE(118278))) * 15.0); (t186869 + j_79165); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t186863, NM(1604), SITE(118279), t186864, uint32_t(8)); }); });
(void)({ Value t186873 = get(K2_79158, NM(186), SITE(118281)); ({ const Value t186872 = ({ const Value t186870 = K2_79158; ({ const Value t186871[] = {G.BLACK9_2820, Value(0.9)}; invoke(t186870, NM(555), SITE(118280), t186871, uint32_t(2)); }); }); set(t186873, NM(289), t186872, SITE(118282)); t186872; }); });
(void)({ Value t186875 = get(K2_79158, NM(186), SITE(118284)); ({ const double t186874 = Jmax(1.6, (0.16 * num(get(T6_79160, NM(302), SITE(118283))))); set(t186875, NM(290), Value(t186874), SITE(118285)); t186874; }); });
(void)({ const Value t186876 = get(K2_79158, NM(186), SITE(118286)); invoke(t186876, NM(291), SITE(118287), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t186877 = K2_79158; ({ const Value t186878[] = {TX(1338), add(get(q2_79159, NM(103), SITE(118288)), Value(a2_79166)), Value((num(get(q2_79159, NM(493), SITE(118289))) - 0.5)), made(SHAPE(1932), {Value((truthy(double(i32(j_79165) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t186879 = (num(get(K2_79158, NM(502), SITE(118290))) * 1.2); (t186879 + (j_79165 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12569), ({ const Value t186880 = K2_79158; ({ const Value t186881[] = {({ const Value t186882 = get(K2_79158, NM(207), SITE(118291)); ({ const Value t186883[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t186882, NM(193), SITE(118292), t186883, uint32_t(1)); }); })}; invoke(t186880, NM(555), SITE(118293), t186881, uint32_t(1)); }); })})}; invoke(t186877, NM(1152), SITE(118294), t186878, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// natbridge 93657
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80084 = c[0]; Value i_80085 = c[1]; Value T6_80086 = c[2]; 
Value m3_80087 = get(T6_80086, NM(302), SITE(119369)); Value P15_80088 = ({ const Value t188734[] = {K2_80084, T6_80086, made(SHAPE(1565), {({ const Value t188735 = K2_80084; ({ const Value t188736[] = {Value(0.8), m3_80087}; invoke(t188735, NM(34), SITE(119370), t188736, uint32_t(2)); }); }), Value((less(({ const Value t188737 = T6_80086; ({ const Value t188738[] = {Value(1.0)}; invoke(t188737, NM(61), SITE(119371), t188738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188734, uint32_t(3)); }); Value c2_80089 = get(K2_80084, NM(186), SITE(119372)); Value out10_80090 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80091 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80092 = ({ const Value t188739[] = {K2_80084}; call(G.dusk2_2854, undefined, t188739, uint32_t(1)); });
(void)({ const Value t188740 = c2_80089; invoke(t188740, NM(119), SITE(119373), nullptr, uint32_t(0)); });
(void)({ const Value t188741 = out10_80090; ({ const Value t188742[] = {Value(function(w13144, "", 2, {c2_80089, P15_80088}, 2))}; invoke(t188741, NM(21), SITE(119374), t188742, uint32_t(1)); }); });
(void)({ const Value t188743 = hole5_80091; ({ const Value t188744[] = {Value(function(w13145, "", 1, {c2_80089, P15_80088}, 2))}; invoke(t188743, NM(21), SITE(119375), t188744, uint32_t(1)); }); });
(void)({ const Value t188745 = c2_80089; invoke(t188745, NM(277), SITE(119376), nullptr, uint32_t(0)); });
(void)({ const Value t188750 = ({ const Value t188746 = P15_80088; ({ const Value t188747[] = {({ const Value t188748 = K2_80084; ({ const Value t188749[] = {G.RED11_2980, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80092)))}; invoke(t188748, NM(556), SITE(119377), t188749, uint32_t(3)); }); })}; invoke(t188746, NM(178), SITE(119378), t188747, uint32_t(1)); }); }); set(c2_80089, NM(27), t188750, SITE(119379)); t188750; });
(void)({ const Value t188751 = c2_80089; invoke(t188751, NM(204), SITE(119380), nullptr, uint32_t(0)); });
(void)({ const double t188752 = 0.9; set(c2_80089, NM(290), Value(t188752), SITE(119381)); t188752; });
(void)({ const Value t188753 = c2_80089; invoke(t188753, NM(291), SITE(119382), nullptr, uint32_t(0)); });
(void)({ const Value t188754 = c2_80089; invoke(t188754, NM(35), SITE(119383), nullptr, uint32_t(0)); });
(void)({ const Value t188755 = c2_80089; invoke(t188755, NM(121), SITE(119384), nullptr, uint32_t(0)); });
{ double e_80096 = 0.0;
for (; (e_80096 < 7.0); (e_80096 = (e_80096 + 1.0))) {
{
double b_80097 = ((-4.0) + (e_80096 * 7.4));
(void)({ const Value t188757 = P15_80088; ({ const Value t188758[] = {listed({listed({Value((-106.0)), Value(b_80097)}), listed({Value((-40.0)), Value((b_80097 + 1.5))}), listed({Value(30.0), Value((b_80097 + 0.6))}), listed({Value(108.0), Value((b_80097 + 2.0))}), listed({Value(108.0), Value((b_80097 + 4.2))}), listed({Value(20.0), Value((b_80097 + 3.0))}), listed({Value((-50.0)), Value((b_80097 + 3.6))}), listed({Value((-106.0)), Value((b_80097 + 2.0))})}), ({ const Value t188759 = K2_80084; ({ const Value t188760[] = {({ const Value t188761 = get(K2_80084, NM(207), SITE(119385)); ({ const Value t188762[] = {(truthy(double(i32(e_80096) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t188761, NM(193), SITE(119386), t188762, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80084, NM(207), SITE(119387)), NM(576), SITE(119388)))))))}; invoke(t188759, NM(555), SITE(119389), t188760, uint32_t(2)); }); }), Value(false)}; invoke(t188757, NM(562), SITE(119390), t188758, uint32_t(3)); }); });
}
} }
(void)({ const Value t188763 = P15_80088; ({ const Value t188764[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t188763, NM(215), SITE(119391), t188764, uint32_t(2)); }); });
(void)({ const Value t188765 = c2_80089; invoke(t188765, NM(40), SITE(119392), nullptr, uint32_t(0)); });
(void)({ const Value t188766 = P15_80088; ({ const Value t188767[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t188768 = K2_80084; ({ const Value t188769[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188768, NM(584), SITE(119393), t188769, uint32_t(2)); }); }), Value(false)}; invoke(t188766, NM(562), SITE(119394), t188767, uint32_t(3)); }); });
(void)({ const Value t188770 = P15_80088; ({ const Value t188771[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t188772 = K2_80084; ({ const Value t188773[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188772, NM(584), SITE(119395), t188773, uint32_t(2)); }); }), Value(false)}; invoke(t188770, NM(562), SITE(119396), t188771, uint32_t(3)); }); });
{ double e_80098 = 0.0;
for (; (e_80098 < 5.0); (e_80098 = (e_80098 + 1.0))) {
(void)({ const Value t188775 = P15_80088; ({ const Value t188776[] = {Value(({ double t188778 = ((-34.0) + (e_80098 * 17.0)); (t188778 + (5.0 * num(({ const Value t188777[] = {get(i_80085, NM(492), SITE(119397)), Value(e_80098)}; call(G.hash_268, undefined, t188777, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t188779[] = {get(i_80085, NM(492), SITE(119398)), Value(e_80098), Value(1.0)}; call(G.hash_268, undefined, t188779, uint32_t(3)); }))))), TX(225), Value(e_80098)}; invoke(t188775, NM(574), SITE(119399), t188776, uint32_t(5)); }); });
} }
return undefined;
}
// function 94006
Value w13177(const Call& c) { (void)c;     Value a2_80298 = c[0]; 
return listed({listed({a2_80298, Value(0.0)}), listed({a2_80298, Value(12.0)})});
}
// radarhill 94436
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80538 = c[0]; Value i_80539 = c[1]; Value T6_80540 = c[2]; 
Value P15_80541 = ({ const Value t190098[] = {K2_80538, T6_80540, made(SHAPE(1565), {({ const Value t190099 = K2_80538; ({ const Value t190100[] = {Value(0.7), get(T6_80540, NM(302), SITE(120221))}; invoke(t190099, NM(34), SITE(120222), t190100, uint32_t(2)); }); }), Value((less(({ const Value t190101 = T6_80540; ({ const Value t190102[] = {Value(1.0)}; invoke(t190101, NM(61), SITE(120223), t190102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190098, uint32_t(3)); });
(void)({ const Value t190103 = P15_80541; ({ const Value t190104[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190105 = K2_80538; ({ const Value t190106[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190105, NM(584), SITE(120224), t190106, uint32_t(2)); }); })}; invoke(t190103, NM(562), SITE(120225), t190104, uint32_t(2)); }); });
(void)({ const Value t190107 = P15_80541; ({ const Value t190108[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190107, NM(215), SITE(120226), t190108, uint32_t(2)); }); });
for (Walk t190109(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190109.next();) { const Value t190110 = listOf(t190109.now()); Value a2_80543 = element(t190110, 0.0); Value b_80544 = element(t190110, 1.0); Value r4_80545 = element(t190110, 2.0);
{
(void)({ const Value t190111 = P15_80541; ({ const Value t190112[] = {Value((num(a2_80543) - (num(r4_80545) * 0.7))), Value((num(b_80544) - 3.0)), Value((num(r4_80545) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190111, NM(476), SITE(120227), t190112, uint32_t(5)); }); });
(void)({ const Value t190113 = P15_80541; ({ const Value t190114[] = {a2_80543, add(add(b_80544, Value((num(r4_80545) * 0.7))), Value(2.0)), r4_80545, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t190113, NM(349), SITE(120228), t190114, uint32_t(4)); }); });
Value l_80546 = Value(array());
{ double e_80547 = 1.0;
for (; (e_80547 < 4.0); (e_80547 = (e_80547 + 1.0))) {
(void)({ const Value t190116 = l_80546; ({ const Value t190117[] = {listed({listed({Value((num(a2_80543) - (num(r4_80545) * std::sin((e_80547 * 0.785))))), ({ Value t190118 = add(add(b_80544, Value((num(r4_80545) * 0.7))), Value(2.0)); add(t190118, Value((num(r4_80545) * std::cos((e_80547 * 0.785))))); })}), listed({add(a2_80543, Value((num(r4_80545) * std::sin((e_80547 * 0.785))))), ({ Value t190119 = add(add(b_80544, Value((num(r4_80545) * 0.7))), Value(2.0)); add(t190119, Value((num(r4_80545) * std::cos((e_80547 * 0.785))))); })})})}; invoke(t190116, NM(2), SITE(120229), t190117, uint32_t(1)); }); });
} }
(void)({ const Value t190120 = P15_80541; ({ const Value t190121[] = {l_80546, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t190120, NM(210), SITE(120230), t190121, uint32_t(3)); }); });
(void)({ const Value t190122 = P15_80541; ({ const Value t190123[] = {a2_80543, add(add(b_80544, Value((num(r4_80545) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190122, NM(133), SITE(120231), t190123, uint32_t(4)); }); });
}
}
double w_80542 = std::cos((num(get(K2_80538, NM(502), SITE(120232))) * 0.5));
(void)({ const Value t190124 = P15_80541; ({ const Value t190125[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80541, NM(190), SITE(120233)), Value(1.2)}; invoke(t190124, NM(210), SITE(120234), t190125, uint32_t(3)); }); });
(void)({ const Value t190126 = P15_80541; ({ const Value t190127[] = {listed({listed({Value((46.0 - (6.0 * w_80542))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80542))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80542))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80542))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t190126, NM(562), SITE(120235), t190127, uint32_t(2)); }); });
return undefined;
}
// farmhouse 94756
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80748 = c[0]; Value i_80749 = c[1]; Value T6_80750 = c[2]; 
Value P15_80751 = ({ const Value t190694[] = {K2_80748, T6_80750, made(SHAPE(272), {Value((less(({ const Value t190695 = T6_80750; ({ const Value t190696[] = {Value(1.0)}; invoke(t190695, NM(61), SITE(120549), t190696, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190694, uint32_t(3)); }); Value W9_80752 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t190697 = P15_80751; ({ const Value t190698[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_80752, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t190697, NM(568), SITE(120550), t190698, uint32_t(8)); }); });
(void)({ const Value t190699 = P15_80751; ({ const Value t190700[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_80752, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t190699, NM(282), SITE(120551), t190700, uint32_t(8)); }); });
(void)({ const Value t190701 = P15_80751; ({ const Value t190702[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_80749, NM(492), SITE(120552))}; invoke(t190701, NM(569), SITE(120553), t190702, uint32_t(9)); }); });
(void)({ const Value t190703 = P15_80751; ({ const Value t190704[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80749, NM(492), SITE(120554)), Value(1.0))}; invoke(t190703, NM(569), SITE(120555), t190704, uint32_t(9)); }); });
(void)({ const Value t190705 = P15_80751; ({ const Value t190706[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80749, NM(492), SITE(120556)), Value(2.0))}; invoke(t190705, NM(569), SITE(120557), t190706, uint32_t(9)); }); });
(void)({ const Value t190707 = P15_80751; ({ const Value t190708[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t190707, NM(562), SITE(120558), t190708, uint32_t(2)); }); });
(void)({ const Value t190709 = P15_80751; ({ const Value t190710[] = {({ const Value t190711 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t190712[] = {Value(function(w13248, "", 1, {}, 2))}; invoke(t190711, NM(16), SITE(120559), t190712, uint32_t(1)); }); }), W9_80752, Value(1.4)}; invoke(t190709, NM(210), SITE(120560), t190710, uint32_t(3)); }); });
(void)({ const Value t190713 = P15_80751; ({ const Value t190714[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t190713, NM(568), SITE(120561), t190714, uint32_t(8)); }); });
(void)({ const Value t190715 = P15_80751; ({ const Value t190716[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t190715, NM(476), SITE(120562), t190716, uint32_t(5)); }); });
(void)({ const Value t190717 = P15_80751; ({ const Value t190718[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_80752, Value(1.2)}; invoke(t190717, NM(210), SITE(120563), t190718, uint32_t(3)); }); });
(void)({ const Value t190719 = P15_80751; ({ const Value t190720[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t190719, NM(476), SITE(120564), t190720, uint32_t(5)); }); });
Value l_80753 = Value(array());
(void)({ const Value t190721 = P15_80751; ({ const Value t190722[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t190721, NM(210), SITE(120565), t190722, uint32_t(3)); }); });
Value w_80754 = ({ const Value t190723 = K2_80748; ({ const Value t190724[] = {TX(12869), Value((0.6 + (num(({ const Value t190725 = get(get(K2_80748, NM(501), SITE(120566)), NM(600), SITE(120567)); truthy(t190725) ? t190725 : Value(3.0); })) * 0.3)))}; invoke(t190723, NM(639), SITE(120568), t190724, uint32_t(2)); }); });
{ double e_80756 = 0.0;
for (; (e_80756 < 10.0); (e_80756 = (e_80756 + 1.0))) {
(void)({ const Value t190727 = l_80753; ({ const Value t190728[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_80754, Value((({ double t190729 = e_80756; (t190729 * G.TAU8_1155); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_80754, Value((({ double t190730 = e_80756; (t190730 * G.TAU8_1155); }) / 10.0))))))))})})}; invoke(t190727, NM(2), SITE(120569), t190728, uint32_t(1)); }); });
} }
(void)({ const Value t190731 = P15_80751; ({ const Value t190732[] = {l_80753, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t190731, NM(210), SITE(120570), t190732, uint32_t(3)); }); });
(void)({ const Value t190733 = P15_80751; ({ const Value t190734[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t190733, NM(562), SITE(120571), t190734, uint32_t(2)); }); });
for (Walk t190735(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t190735.next();) { const Value t190736 = listOf(t190735.now()); Value a2_80757 = element(t190736, 0.0); Value h4_80758 = element(t190736, 1.0);
(void)({ const Value t190737 = P15_80751; ({ const Value t190738[] = {a2_80757, Value((-0.4)), h4_80758, TX(225), Value(double(i32(num(a2_80757)) & i32(7.0)))}; invoke(t190737, NM(574), SITE(120572), t190738, uint32_t(5)); }); });
}
(void)({ const Value t190739[] = {K2_80748, i_80749, Value((num(get(i_80749, NM(493), SITE(120573))) - 1.0)), listed({listed({Value(4.0), TX(1735), ({ Value t190740 = G.PAINT_2988; element(t190740, Jmod(num(get(i_80749, NM(492), SITE(120574))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190739, uint32_t(4)); });
if (truthy(({ const Value t190741[] = {K2_80748}; call(G.day6_2979, undefined, t190741, uint32_t(1)); }))) {
{
(void)({ const Value t190742 = K2_80748; ({ const Value t190743[] = {TX(966), Value((num(get(i_80749, NM(103), SITE(120575))) - 3.0)), Value((num(get(i_80749, NM(493), SITE(120576))) - 1.0)), made(SHAPE(1955), {Value((-1.0)), TX(12870), Value((num(get(K2_80748, NM(502), SITE(120577))) * 7.0))})}; invoke(t190742, NM(1152), SITE(120578), t190743, uint32_t(4)); }); });
{ double e_80759 = 0.0;
for (; (e_80759 < 5.0); (e_80759 = (e_80759 + 1.0))) {
(void)({ const Value t190745 = P15_80751; ({ const Value t190746[] = {Value((12.6 + (e_80759 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t190747 = (num(get(K2_80748, NM(502), SITE(120579))) * 2.0); (t190747 + e_80759); }))))), Value(0.8), Value(0.9), ({ Value t190748 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t190748, Jmod(e_80759, 3.0)); }), Value(false)}; invoke(t190745, NM(476), SITE(120580), t190746, uint32_t(6)); }); });
} }
(void)({ const Value t190749 = P15_80751; ({ const Value t190750[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_80751, NM(190), SITE(120581)), Value(0.8)}; invoke(t190749, NM(210), SITE(120582), t190750, uint32_t(3)); }); });
}
}
return undefined;
}
// function 95429
Value w13329(const Call& c) { (void)c;     const Value t191763 = listOf(c[0]); Value a2_81197 = element(t191763, 0.0); Value b_81198 = element(t191763, 1.0); 
return listed({a2_81197, Value((5.6 - num(b_81198)))});
}
// flyfisher 95573
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81279 = c[0]; Value q2_81280 = c[1]; Value T6_81281 = c[2]; 
Value P15_81282 = f477(K2_81279, T6_81281, undefined); double u_81283 = std::sin((num(get(K2_81279, NM(502), SITE(121404))) * 1.6)); Value l_81284 = Value(array());
(void)({ const Value t191979[] = {K2_81279, P15_81282, Value((-7.0)), Value(7.0), get(q2_81280, NM(495), SITE(121405))}; call(G.creek_3007, undefined, t191979, uint32_t(5)); });
(void)({ const Value t191980[] = {K2_81279, q2_81280, Value(0.0), made(SHAPE(1971), {TX(1076), Value(1.0), Value(2.0), TX(749), TX(12919)})}; call(G.one7_3004, undefined, t191980, uint32_t(4)); });
(void)({ const Value t191981 = P15_81282; ({ const Value t191982[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81283))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t191981, NM(210), SITE(121406), t191982, uint32_t(3)); }); });
{ double e_81285 = 0.0;
for (; (e_81285 <= 10.0); (e_81285 = (e_81285 + 1.0))) {
(void)({ const Value t191984 = l_81284; ({ const Value t191985[] = {listed({Value(((1.0 + (0.5 * u_81283)) + ((e_81285 * 0.55) * ((u_81283 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t191986 = (3.4 + ((0.7 * std::sin((e_81285 * 0.5))) * u_81283)); (t191986 - (e_81285 * 0.02)); }))})}; invoke(t191984, NM(2), SITE(121407), t191985, uint32_t(1)); }); });
} }
(void)({ const Value t191987 = P15_81282; ({ const Value t191988[] = {listed({l_81284}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t191987, NM(210), SITE(121408), t191988, uint32_t(3)); }); });
return undefined;
}
// snowboarders 95641
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81321 = c[0]; Value q2_81322 = c[1]; Value T6_81323 = c[2]; 
Value P15_81324 = f477(K2_81321, T6_81323, undefined);
(void)({ const Value t192070[] = {K2_81321, q2_81322, Value((-5.0)), TX(186), Value(4.8), ({ Value t192071 = G.PAINT2_3008; element(t192071, Jmod((std::fabs(num(get(q2_81322, NM(495), SITE(121445)))) + 3.0), 7.0)); })}; call(G.lying2_3009, undefined, t192070, uint32_t(6)); });
{ double e_81325 = 0.0;
for (; (e_81325 < 3.0); (e_81325 = (e_81325 + 1.0))) {
{
(void)({ const Value t192073[] = {K2_81321, q2_81322, Value((e_81325 * 1.6)), made(SHAPE(1902), {Value((truthy(double(i32(e_81325) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192074 = listed({TX(12929), TX(11971), TX(12930)}); element(t192074, e_81325); })}), Value(e_81325)}; call(G.one7_3004, undefined, t192073, uint32_t(5)); });
(void)({ const Value t192075 = P15_81324; ({ const Value t192076[] = {Value(((e_81325 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192077 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192077, e_81325); })}; invoke(t192075, NM(476), SITE(121446), t192076, uint32_t(5)); }); });
}
} }
return undefined;
}
// cars3 96104
Value w13410(const Call& c) { (void)c;     Value K2_81620 = c[0]; Value i_81621 = c[1]; Value z_81622 = c[2]; Value l_81623 = c[3]; 
for (Walk t192822(l_81623); t192822.next();) { const Value t192823 = listOf(t192822.now()); Value d_81624 = element(t192823, 0.0); Value k_81625 = element(t192823, 1.0); Value paint4_81626 = element(t192823, 2.0); Value t192824 = element(t192823, 3.0); if (t192824.undef()) t192824 = Value(1.0); Value dir_81627 = t192824; Value t192825 = element(t192823, 4.0); if (t192825.undef()) t192825 = Value(4.7); Value len3_81628 = t192825;
(void)({ const Value t192826 = K2_81620; ({ const Value t192827[] = {made(SHAPE(520), {k_81625, add(get(i_81621, NM(103), SITE(121935)), d_81624), dir_81627, Value(0.0), len3_81628, paint4_81626, Value(0.0), Value(1.0), Value(true)}), z_81622, Value(function(w13411, "", 1, {z_81622, K2_81620}, 2))}; invoke(t192826, NM(1596), SITE(121936), t192827, uint32_t(3)); }); });
}
return undefined;
}
// canalpalace 96387
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81802 = c[0]; Value i_81803 = c[1]; Value T6_81804 = c[2]; 
Value P15_81805 = ({ const Value t193298[] = {K2_81802, T6_81804}; call(G.kit4_3020, undefined, t193298, uint32_t(2)); }); Value d_81806 = get(get(K2_81802, NM(207), SITE(122206)), NM(65), SITE(122207)); Value W9_81807 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_81808 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t193299 = P15_81805; ({ const Value t193300[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t193299, NM(476), SITE(122208), t193300, uint32_t(5)); }); });
(void)({ const Value t193301 = P15_81805; ({ const Value t193302[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_81803, NM(492), SITE(122209))}; invoke(t193301, NM(569), SITE(122210), t193302, uint32_t(9)); }); });
(void)({ const Value t193303 = P15_81805; ({ const Value t193304[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t193303, NM(476), SITE(122211), t193304, uint32_t(5)); }); });
(void)({ const Value t193305[] = {K2_81802, P15_81805, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3025, undefined, t193305, uint32_t(5)); });
(void)({ const Value t193306 = P15_81805; ({ const Value t193307[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_81808}; invoke(t193306, NM(476), SITE(122212), t193307, uint32_t(5)); }); });
(void)({ const Value t193308 = P15_81805; ({ const Value t193309[] = {({ const Value t193310 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t193311[] = {Value(function(w13436, "", 1, {}, 2))}; invoke(t193310, NM(16), SITE(122213), t193311, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t193308, NM(210), SITE(122214), t193309, uint32_t(3)); }); });
(void)({ const Value t193312 = P15_81805; ({ const Value t193313[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_81807}; invoke(t193312, NM(476), SITE(122215), t193313, uint32_t(5)); }); });
{ double e_81813 = 0.0;
for (; (e_81813 < 4.0); (e_81813 = (e_81813 + 1.0))) {
(void)({ const Value t193315 = P15_81805; ({ const Value t193316[] = {listed({listed({Value((37.0 + (e_81813 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_81813 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_81813 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_81813 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_81813 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t193315, NM(562), SITE(122216), t193316, uint32_t(3)); }); });
} }
(void)({ const Value t193317 = P15_81805; ({ const Value t193318[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_81807}; invoke(t193317, NM(476), SITE(122217), t193318, uint32_t(5)); }); });
(void)({ const Value t193319 = P15_81805; ({ const Value t193320[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t193321 = P15_81805; ({ const Value t193322[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t193321, NM(565), SITE(122218), t193322, uint32_t(1)); }); })}; invoke(t193319, NM(562), SITE(122219), t193320, uint32_t(2)); }); });
(void)({ const Value t193323[] = {K2_81802, P15_81805, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193323, uint32_t(5)); });
(void)({ const Value t193324 = P15_81805; ({ const Value t193325[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_81807}; invoke(t193324, NM(476), SITE(122220), t193325, uint32_t(5)); }); });
(void)({ const Value t193326 = P15_81805; ({ const Value t193327[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t193326, NM(476), SITE(122221), t193327, uint32_t(5)); }); });
{ double e_81814 = 0.0;
for (; (e_81814 < 13.0); (e_81814 = (e_81814 + 1.0))) {
{
double a2_81815 = ((-32.6) + (e_81814 * 4.7));
(void)({ const Value t193329 = P15_81805; ({ const Value t193330[] = {listed({listed({Value(a2_81815), Value(1.0)}), listed({Value(a2_81815), Value(5.4)}), listed({Value((a2_81815 + 1.7)), Value(7.6)}), listed({Value((a2_81815 + 3.4)), Value(5.4)}), listed({Value((a2_81815 + 3.4)), Value(1.0)})}), ({ const Value t193331 = K2_81802; ({ const Value t193332[] = {({ const Value t193333 = K2_81802; ({ const Value t193334[] = {({ const Value t193335 = get(K2_81802, NM(207), SITE(122222)); ({ const Value t193336[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t193335, NM(193), SITE(122223), t193336, uint32_t(1)); }); }), G.WARM4_1157, Value((0.74 * num(({ const Value t193337 = get(K2_81802, NM(207), SITE(122224)); ({ const Value t193338[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193337, NM(220), SITE(122225), t193338, uint32_t(4)); }); }))))}; invoke(t193333, NM(556), SITE(122226), t193334, uint32_t(3)); }); })}; invoke(t193331, NM(555), SITE(122227), t193332, uint32_t(1)); }); }), Value(false)}; invoke(t193329, NM(562), SITE(122228), t193330, uint32_t(3)); }); });
if (truthy(Jmod(e_81814, 2.0))) {
(void)({ const Value t193339 = P15_81805; ({ const Value t193340[] = {listed({listed({Value((a2_81815 + 0.4)), Value(11.0)}), listed({Value((a2_81815 + 0.4)), Value(14.4)}), listed({Value((a2_81815 + 1.7)), Value(16.4)}), listed({Value((a2_81815 + 3.0)), Value(14.4)}), listed({Value((a2_81815 + 3.0)), Value(11.0)})}), ({ const Value t193341 = K2_81802; ({ const Value t193342[] = {({ const Value t193343 = K2_81802; ({ const Value t193344[] = {({ const Value t193345 = get(K2_81802, NM(207), SITE(122229)); ({ const Value t193346[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t193345, NM(193), SITE(122230), t193346, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t193347 = get(K2_81802, NM(207), SITE(122231)); ({ const Value t193348[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193347, NM(220), SITE(122232), t193348, uint32_t(4)); }); }))))}; invoke(t193343, NM(556), SITE(122233), t193344, uint32_t(3)); }); })}; invoke(t193341, NM(555), SITE(122234), t193342, uint32_t(1)); }); })}; invoke(t193339, NM(562), SITE(122235), t193340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t193349 = P15_81805; ({ const Value t193350[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t193349, NM(210), SITE(122236), t193350, uint32_t(3)); }); });
{ double e_81816 = 0.0;
for (; (e_81816 < 21.0); (e_81816 = (e_81816 + 1.0))) {
(void)({ const Value t193352 = P15_81805; ({ const Value t193353[] = {listed({listed({Value(((-34.0) + (e_81816 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_81816 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_81816 * 3.0))), Value(19.0)})}), W9_81807, Value(false)}; invoke(t193352, NM(562), SITE(122237), t193353, uint32_t(3)); }); });
} }
(void)({ const Value t193354[] = {K2_81802, P15_81805, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193354, uint32_t(5)); });
(void)({ const Value t193355[] = {K2_81802, P15_81805, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3030, undefined, t193355, uint32_t(5)); });
(void)({ const Value t193356 = P15_81805; ({ const Value t193357[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_81807}; invoke(t193356, NM(562), SITE(122238), t193357, uint32_t(2)); }); });
(void)({ const Value t193358 = P15_81805; ({ const Value t193359[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_81807}; invoke(t193358, NM(476), SITE(122239), t193359, uint32_t(5)); }); });
{ double e_81817 = 0.0;
for (; (e_81817 < 3.0); (e_81817 = (e_81817 + 1.0))) {
(void)({ const Value t193361 = P15_81805; ({ const Value t193362[] = {listed({listed({Value((8.8 + (e_81817 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_81817 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_81817 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_81817 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_81817 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t193361, NM(562), SITE(122240), t193362, uint32_t(3)); }); });
} }
(void)({ const Value t193363 = P15_81805; ({ const Value t193364[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t193365 = P15_81805; ({ const Value t193366[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t193365, NM(565), SITE(122241), t193366, uint32_t(1)); }); })}; invoke(t193363, NM(562), SITE(122242), t193364, uint32_t(2)); }); });
{ double e_81818 = 0.0;
for (; (e_81818 < 8.0); (e_81818 = (e_81818 + 1.0))) {
(void)({ const Value t193368 = P15_81805; ({ const Value t193369[] = {listed({listed({listed({Value(((-46.0) + (e_81818 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_81818 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_81818) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t193368, NM(210), SITE(122243), t193369, uint32_t(3)); }); });
} }
Value g_81809 = ({ const Value t193370[] = {K2_81802, Value(30.0), Value(0.8), Value((num(({ const Value t193371 = T6_81804; ({ const Value t193372[] = {Value(4.0)}; invoke(t193371, NM(61), SITE(122244), t193372, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193370, uint32_t(4)); }); double x_81810 = ((-8.0) + (num(get(g_81809, NM(7), SITE(122245))) * 0.8)); Value s2_81811 = ({ const Value t193373 = get(g_81809, NM(370), SITE(122246)); truthy(t193373) ? t193373 : Value(1.0); });
(void)({ const Value t193374 = P15_81805; ({ const Value t193375[] = {listed({listed({Value((x_81810 - (5.6 * num(s2_81811)))), Value(2.0)}), listed({Value((x_81810 - (5.0 * num(s2_81811)))), Value(0.9)}), listed({Value((x_81810 + (4.6 * num(s2_81811)))), Value(0.9)}), listed({Value((x_81810 + (5.8 * num(s2_81811)))), Value(2.6)}), listed({Value((x_81810 + (5.2 * num(s2_81811)))), Value(1.5)}), listed({Value((x_81810 - (4.6 * num(s2_81811)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t193374, NM(562), SITE(122247), t193375, uint32_t(2)); }); });
if (truthy(({ const bool t193377 = less(get(P15_81805, NM(302), SITE(122248)), Value(1.6), 1); !t193377 ? Value(t193377) : ({ const Value t193376[] = {K2_81802}; call(G.day8_3021, undefined, t193376, uint32_t(1)); }); }))) {
{
(void)({ const Value t193378 = K2_81802; ({ const Value t193379[] = {({ Value t193381 = get(i_81803, NM(103), SITE(122249)); add(t193381, Value(({ double t193380 = (x_81810 - (4.2 * num(s2_81811))); (t193380 * num(get(P15_81805, NM(370), SITE(122250)))); }))); }), Value((num(get(i_81803, NM(493), SITE(122251))) - 1.0)), made(SHAPE(1973), {s2_81811, TX(12915), TX(12970), Value(2.0), TX(11776)})}; invoke(t193378, NM(505), SITE(122252), t193379, uint32_t(3)); }); });
}
}
(void)({ const Value t193382[] = {K2_81802, i_81803, Value((num(get(i_81803, NM(493), SITE(122253))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-28.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1579), {Value(1.0), TX(1413)})})})}; call(G.people4_3023, undefined, t193382, uint32_t(4)); });
for (Walk t193383(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t193383.next();) { Value a2_81819 = t193383.now();
(void)({ const Value t193384[] = {P15_81805, a2_81819, Value(0.0), Value(11.0), Value(double(i32(num(a2_81819)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193384, uint32_t(5)); });
}
return undefined;
}
// function 96883
Value w13470(const Call& c) { (void)c;     Value R6_82052 = c[0]; 
return Value((truthy(({ const Value t194015 = get(R6_82052, NM(821), SITE(122654)); truthy(t194015) ? t194015 : get(R6_82052, NM(3303), SITE(122655)); })) ? 1.0 : 0.0));
}
// h4 97480
Value f13503(double n4_82199, Value s2_82194) { Globals& G = *now_; 
return ({ const Value t194179[] = {s2_82194, Value(n4_82199)}; call(G.hash_268, undefined, t194179, uint32_t(2)); });
}
// aloe 97594
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82325 = c[0]; 
double T6_82327 = (0.24 + (0.3 * num(f13522(1.0, s2_82325)))); Value L5_82328 = Value(array()); Value W9_82329 = Value(array()); double n3_82330 = 11.0;
{ double i_82332 = 0.0;
for (; (i_82332 < n3_82330); (i_82332 = (i_82332 + 1.0))) {
{
double a2_82333 = ((-1.7) + ((3.4 * i_82332) / (n3_82330 - 1.0))); double r4_82334 = (0.36 + (0.06 * num(f13522((3.0 + i_82332), s2_82325)))); double x_82335 = (std::sin(a2_82333) * r4_82334); double y_82336 = (T6_82327 + ((std::cos(a2_82333) * r4_82334) * 0.8));
(void)({ const Value t194317 = L5_82328; ({ const Value t194318[] = {listed({listed({Value((-0.03)), Value((T6_82327 - 0.02))}), listed({Value((x_82335 * 0.55)), Value(((T6_82327 + ((y_82336 - T6_82327) * 0.55)) + 0.05))}), listed({Value(x_82335), Value((y_82336 + 0.03))}), listed({Value((x_82335 * 0.6)), Value(((T6_82327 + ((y_82336 - T6_82327) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82327 - 0.02))})})}; invoke(t194317, NM(2), SITE(122730), t194318, uint32_t(1)); }); });
}
} }
(void)({ const Value t194319 = L5_82328; ({ const Value t194320[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82327 * 0.8))}), listed({Value((-0.05)), Value(T6_82327)}), listed({Value(0.05), Value(T6_82327)}), listed({Value(0.09), Value((T6_82327 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t194319, NM(2), SITE(122731), t194320, uint32_t(1)); }); });
{ double i_82337 = 0.0;
for (; (i_82337 < 3.0); (i_82337 = (i_82337 + 1.0))) {
{
double x_82338 = ((i_82337 - 1.0) * 0.13);
(void)({ const Value t194322 = W9_82329; ({ const Value t194323[] = {({ const Value t194324[] = {Value((x_82338 * 0.3)), Value((T6_82327 + 0.1)), Value(x_82338), Value((0.74 + (0.06 * num(f13522((30.0 + i_82337), s2_82325))))), Value(0.008)}; call(G.stick2_3055, undefined, t194324, uint32_t(5)); }), listed({listed({Value((x_82338 - 0.035)), Value((0.72 + (0.06 * num(f13522((30.0 + i_82337), s2_82325)))))}), listed({Value((x_82338 - 0.02)), Value((0.96 + (0.04 * num(f13522((40.0 + i_82337), s2_82325)))))}), listed({Value((x_82338 + 0.02)), Value((0.96 + (0.04 * num(f13522((40.0 + i_82337), s2_82325)))))}), listed({Value((x_82338 + 0.035)), Value((0.72 + (0.06 * num(f13522((30.0 + i_82337), s2_82325)))))})})}; invoke(t194322, NM(2), SITE(122732), t194323, uint32_t(2)); }); });
}
} }
return ({ const Value t194325[] = {L5_82328, W9_82329}; call(G.many2_3054, undefined, t194325, uint32_t(2)); });
}
// function 98480
Value w13671(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82936 = c.fn->held_()[0]; const Value q2_82937 = c.fn->held_()[1]; const Value T6_82938 = c.fn->held_()[2];   
{ double j_82943 = 0.0;
for (; (j_82943 < 2.0); (j_82943 = (j_82943 + 1.0))) {
(void)({ const Value t195739 = K2_82936; ({ const Value t195740[] = {Value(({ double t195741 = (num(get(q2_82937, NM(103), SITE(123567))) - 1.5); (t195741 + (j_82943 * 3.0)); })), get(q2_82937, NM(493), SITE(123568)), ({ Obj* t195742 = object(3); copyInto(t195742, ({ const Value t195743 = K2_82936; ({ const Value t195744[] = {({ Value t195745 = get(q2_82937, NM(495), SITE(123569)); add(t195745, Value(j_82943)); })}; invoke(t195743, NM(631), SITE(123570), t195744, uint32_t(1)); }); })); t195742->put(NM(361), TX(1320)); t195742->put(NM(370), Value((truthy(j_82943) ? (-1.0) : 1.0))); Value{t195742}; })}; invoke(t195739, NM(505), SITE(123571), t195740, uint32_t(3)); }); });
} }
(void)({ const Value t195746[] = {K2_82936, q2_82937, made(SHAPE(2043), {({ Value t195749 = listed({TX(139), TX(186), TX(1735)}); element(t195749, double(i32((num(({ const Value t195747 = T6_82938; ({ const Value t195748[] = {Value(3.0)}; invoke(t195747, NM(61), SITE(123572), t195748, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82937, NM(103), SITE(123573)), Value(6.0)), Value(4.8), TX(13067)})}; call(G.van_3111, undefined, t195746, uint32_t(3)); });
return undefined;
}
// SKIRT 98543
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82944 = c[0]; 
return ({ const Value t195750 = K2_82944; ({ const Value t195751[] = {G.BLACK10_3087, Value(0.22)}; invoke(t195750, NM(555), SITE(123574), t195751, uint32_t(2)); }); });
}
// function 98728
Value w13701(const Call& c) { (void)c;   const Value K2_83087 = c.fn->held_()[0]; const Value i_83088 = c.fn->held_()[1];   
{ double j_83098 = 0.0;
for (; (j_83098 < 7.0); (j_83098 = (j_83098 + 1.0))) {
{
double u_83099 = ({ double t196131 = (num(get(K2_83087, NM(502), SITE(123838))) * 0.22); (t196131 + (j_83098 * 1.9)); });
(void)({ const Value t196132 = K2_83087; ({ const Value t196133[] = {add(add(get(i_83088, NM(103), SITE(123839)), Value(6.0)), Value((13.0 * std::sin(u_83099)))), Value(({ double t196134 = (num(get(i_83088, NM(493), SITE(123840))) - 6.0); (t196134 + (j_83098 * 0.4)); })), ({ Obj* t196135 = object(6); copyInto(t196135, ({ const Value t196136 = K2_83087; ({ const Value t196137[] = {Value(Jmod(num(({ Value t196138 = get(i_83088, NM(492), SITE(123841)); add(t196138, Value(j_83098)); })), 89.0))}; invoke(t196136, NM(631), SITE(123842), t196137, uint32_t(1)); }); })); t196135->put(NM(152), Value(0.7)); t196135->put(NM(460), TX(13042)); t196135->put(NM(258), TX(13043)); t196135->put(NM(370), Value(((std::cos(u_83099) > 0.0) ? 1.0 : (-1.0)))); t196135->put(NM(496), Value(({ double t196139 = (num(get(K2_83087, NM(502), SITE(123843))) * 7.0); (t196139 + j_83098); }))); Value{t196135}; })}; invoke(t196132, NM(505), SITE(123844), t196133, uint32_t(3)); }); });
}
} }
return undefined;
}
// g 99004
Value f13733(Value z_83274, Value PY_83270, Value y_83271) { 
return ({ const Value t196789[] = {y_83271, z_83274}; call(PY_83270, undefined, t196789, uint32_t(2)); });
}
// dome3 99159
Value f13742(double x_83358, double y_83359, double r4_83360, Value P15_83351, Value g_83353) { 
Value l_83361 = Value(array());
{ double e_83362 = 0.0;
for (; (e_83362 <= 12.0); (e_83362 = (e_83362 + 1.0))) {
{
double a2_83363 = (M_PI * (1.0 - (e_83362 / 12.0)));
(void)({ const Value t197093 = l_83361; ({ const Value t197094[] = {listed({Value((x_83358 + ((std::cos(a2_83363) * r4_83360) * (1.0 + ((0.12 * std::sin((a2_83363 * 2.0))) * Jsign(std::cos(a2_83363))))))), Value(((y_83359 + ((std::sin(a2_83363) * r4_83360) * 1.1)) + ((e_83362 == 6.0) ? (r4_83360 * 0.3) : 0.0)))})}; invoke(t197093, NM(2), SITE(124537), t197094, uint32_t(1)); }); });
}
} }
(void)({ const Value t197095 = P15_83351; ({ const Value t197096[] = {l_83361, g_83353}; invoke(t197095, NM(562), SITE(124538), t197096, uint32_t(2)); }); });
return undefined;
}
// function 99814
Value w13779(const Call& c) { (void)c;   const Value i_83564 = c.fn->held_()[0];  Value t_83576 = c[0]; 
return Value(((equal(get(t_83576, NM(83), SITE(124949)), TX(492)) && ({ Value t197754 = get(i_83564, NM(103), SITE(124950)); less(t197754, get(t_83576, NM(103), SITE(124951)), 1); })) && ({ Value t197755 = get(i_83564, NM(103), SITE(124952)); less(t197755, get(t_83576, NM(101), SITE(124953)), 0); })));
}
// function 100434
Value w13866(const Call& c) { (void)c;   const Value K2_83822 = c.fn->held_()[0]; const Value i_83823 = c.fn->held_()[1]; const Value z_83826 = c.fn->held_()[2]; const Value P15_83828 = c.fn->held_()[3]; const Value mat5_83827 = c.fn->held_()[4];   
{ Box* e_83834 = box(Value(0.0));
for (bool t198516 = false;; t198516 = true) { if (t198516) { e_83834 = box(e_83834->v); (e_83834->v = Value((num(e_83834->v) + 1.0)));
 } if (!less(e_83834->v, Value(4.0), 0)) break;
(void)({ const Value t198517 = K2_83822; ({ const Value t198518[] = {made(SHAPE(1890), {Value(({ double t198519 = (num(get(i_83823, NM(103), SITE(125393))) - 17.0); (t198519 + (num(e_83834->v) * 11.0)); })), Value(({ double t198520 = (num(z_83826) - 1.2); (t198520 - (0.5 * double(i32(num(e_83834->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t198521 = get(i_83823, NM(492), SITE(125394)); add(t198521, Value((num(e_83834->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13867, "r", 1, {i_83823, Value(reinterpret_cast<uint64_t>(e_83834), 0)}, 2))}), (equal(e_83834->v, Value(2.0)) ? TX(1685) : TX(1142)), made(SHAPE(1544), {Value(5.0), Value(9.0)})}; invoke(t198517, NM(1570), SITE(125395), t198518, uint32_t(3)); }); });
} }
{ double e_83836 = 0.0;
for (; (e_83836 < 13.0); (e_83836 = (e_83836 + 1.0))) {
{
bool w_83837 = (Jmod(e_83836, 4.0) == 0.0); double u_83838 = ({ double t198523 = (num(get(K2_83822, NM(502), SITE(125396))) * 0.12); (t198523 + (e_83836 * 1.7)); });
(void)({ const Value t198524 = K2_83822; ({ const Value t198525[] = {Value((({ double t198526 = (num(get(i_83823, NM(103), SITE(125397))) - 22.0); (t198526 + (e_83836 * 3.6)); }) + (w_83837 ? (1.5 * std::sin(u_83838)) : 0.0))), Value(({ double t198527 = (num(z_83826) - 2.4); (t198527 - (0.4 * Jmod(e_83836, 3.0))); })), ({ Obj* t198528 = object(7); copyInto(t198528, ({ const Value t198529 = K2_83822; ({ const Value t198530[] = {Value(double(i32(num(({ Value t198531 = get(i_83823, NM(492), SITE(125398)); add(t198531, Value(e_83836)); }))) & i32(1023.0)))}; invoke(t198529, NM(631), SITE(125399), t198530, uint32_t(1)); }); })); t198528->put(NM(370), Value(((std::cos(u_83838) > 0.0) ? 1.0 : (-1.0)))); t198528->put(NM(496), (w_83837 ? Value(((1.5 * std::sin(u_83838)) / 0.23)) : ({ 0.0; undefined; }))); t198528->put(NM(84), ((Jmod(e_83836, 3.0) == 1.0) ? TX(1389) : ({ 0.0; undefined; }))); t198528->put(NM(297), Value((truthy(Jmod(e_83836, 3.0)) ? 2.0 : 0.0))); t198528->put(NM(469), ({ Value t198532 = listed({TX(2172), TX(872), TX(13108)}); element(t198532, Jmod(e_83836, 3.0)); })); t198528->put(NM(361), ((Jmod(e_83836, 5.0) == 2.0) ? TX(498) : TX(500))); Value{t198528}; })}; invoke(t198524, NM(505), SITE(125400), t198525, uint32_t(3)); }); });
}
} }
(void)({ const Value t198533 = P15_83828; ({ const Value t198534[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t198535[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_83827, undefined, t198535, uint32_t(1)); })}; invoke(t198533, NM(562), SITE(125401), t198534, uint32_t(2)); }); });
(void)({ const Value t198536 = P15_83828; ({ const Value t198537[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t198538[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_83827, undefined, t198538, uint32_t(1)); })}; invoke(t198536, NM(562), SITE(125402), t198537, uint32_t(2)); }); });
return undefined;
}
// wetbush 100869
Value w13941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199132[] = {Value(4.0), G.thicket_3201}; call(G.set7_3181, undefined, t199132, uint32_t(2)); });
}
// function 102863
Value w14058(const Call& c) { (void)c;   const double hop2_85228 = num(c.fn->held_()[0]);  Value e_85233 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85233) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85233) * 0.55))), Value((1.55 + ((hop2_85228 * 0.2) * num(e_85233))))})});
}
// fumaroles 104192
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85597 = c[0]; Value i_85598 = c[1]; Value T6_85599 = c[2]; 
Value P15_85600 = ({ const Value t203240[] = {K2_85597, T6_85599, Value(1.0), Value(2.0)}; call(G.P0_3254, undefined, t203240, uint32_t(4)); }); const Value t203241 = T6_85599; needObject(t203241); Value r4_85601 = get(t203241, NM(61), SITE(128340)); const Value t203242 = K2_85597; needObject(t203242); Value c2_85602 = get(t203242, NM(186), SITE(128341)); Value L5_85603 = get(t203242, NM(207), SITE(128342)); Value time_85604 = get(t203242, NM(502), SITE(128343));
(void)({ const Value t203243 = P15_85600; ({ const Value t203244[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t203245 = T6_85599; ({ const Value t203246[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t203245, NM(559), SITE(128344), t203246, uint32_t(1)); }); })}; invoke(t203243, NM(562), SITE(128345), t203244, uint32_t(2)); }); });
{ double e_85605 = 0.0;
for (; (e_85605 < 7.0); (e_85605 = (e_85605 + 1.0))) {
(void)({ const Value t203248 = P15_85600; ({ const Value t203249[] = {({ const Value t203250[] = {({ Value t203251 = get(i_85598, NM(492), SITE(128346)); add(t203251, Value(e_85605)); }), Value(({ double t203253 = ((-21.0) + (e_85605 * 7.0)); (t203253 + (2.0 * num(({ const Value t203252[] = {Value(e_85605)}; call(r4_85601, undefined, t203252, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t203254[] = {Value((10.0 + e_85605))}; call(r4_85601, undefined, t203254, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t203250, uint32_t(7)); }), ({ const Value t203255 = T6_85599; ({ const Value t203256[] = {(truthy(double(i32(e_85605) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t203255, NM(559), SITE(128347), t203256, uint32_t(1)); }); }), Value(false)}; invoke(t203248, NM(562), SITE(128348), t203249, uint32_t(3)); }); });
} }
{ double e_85606 = 0.0;
for (; (e_85606 < 14.0); (e_85606 = (e_85606 + 1.0))) {
{
double a2_85607 = ({ double t203259 = ((-30.0) + (e_85606 * 4.6)); (t203259 + (2.0 * num(({ const Value t203258[] = {Value((20.0 + e_85606))}; call(r4_85601, undefined, t203258, uint32_t(1)); })))); }); double s2_85608 = (0.7 + (1.5 * num(({ const Value t203260[] = {Value((40.0 + e_85606))}; call(r4_85601, undefined, t203260, uint32_t(1)); }))));
(void)({ const Value t203261 = P15_85600; ({ const Value t203262[] = {listed({listed({Value((a2_85607 - (s2_85608 * 1.3))), Value((-0.2))}), listed({Value((a2_85607 - (s2_85608 * 0.9))), Value((s2_85608 * 0.5))}), listed({Value((a2_85607 - (s2_85608 * 0.3))), Value((s2_85608 * (0.7 + (0.5 * num(({ const Value t203263[] = {Value((60.0 + e_85606))}; call(r4_85601, undefined, t203263, uint32_t(1)); }))))))}), listed({Value((a2_85607 + (s2_85608 * 0.4))), Value((s2_85608 * 0.8))}), listed({Value((a2_85607 + (s2_85608 * 0.9))), Value((s2_85608 * 0.3))}), listed({Value((a2_85607 + (s2_85608 * 1.4))), Value((-0.2))})}), ({ const Value t203264 = T6_85599; ({ const Value t203265[] = {(truthy(double(i32(e_85606) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t203264, NM(559), SITE(128349), t203265, uint32_t(1)); }); }), Value(false)}; invoke(t203261, NM(562), SITE(128350), t203262, uint32_t(3)); }); });
}
} }
{ double j_85609 = 0.0;
for (; (j_85609 < 4.0); (j_85609 = (j_85609 + 1.0))) {
{ double e_85610 = 0.0;
for (; (e_85610 < 7.0); (e_85610 = (e_85610 + 1.0))) {
{
Value u_85611 = ({ double t203268 = e_85610; f417(time_85604, 0.1, t203268, Value(7.0), Value((j_85609 * 0.13))); });
(void)({ Value t203281 = ({ const Value t203269 = P15_85600; ({ const Value t203270[] = {Value(({ double t203273 = ({ double t203271 = ((-20.0) + (j_85609 * 13.0)); (t203271 + ((9.0 * num(u_85611)) * num(u_85611))); }); (t203273 + (std::sin(({ double t203272 = (num(u_85611) * 6.0); (t203272 + j_85609); })) * 0.8)); }))}; invoke(t203269, NM(477), SITE(128351), t203270, uint32_t(1)); }); }); Value t203282 = ({ const Value t203274 = P15_85600; ({ const Value t203275[] = {Value((3.0 + (14.0 * num(u_85611))))}; invoke(t203274, NM(560), SITE(128352), t203275, uint32_t(1)); }); }); double t203283 = ({ double t203276 = (1.0 + (4.4 * num(u_85611))); (t203276 * num(get(T6_85599, NM(302), SITE(128353)))); }); Value t203284 = ({ const Value t203277 = K2_85597; ({ const Value t203278[] = {get(L5_85603, NM(579), SITE(128354)), G.WHITE15_3250, Value((0.3 + (0.4 * num(get(L5_85603, NM(576), SITE(128355))))))}; invoke(t203277, NM(556), SITE(128356), t203278, uint32_t(3)); }); }); double t203285 = ({ double t203280 = (0.55 * (1.0 - num(u_85611))); (t203280 * num(({ const Value t203279[] = {u_85611, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t203279, uint32_t(3)); }))); }); f425(c2_85602, t203281, t203282, t203283, t203284, Value(t203285), Value(e_85610)); });
}
} }
} }
return undefined;
}
// bay 105052
Value w14200(const Call& c) { (void)c;     Value high4_86235 = c[0]; Value far8_86236 = c[1]; 
return Value(function(w14201, "", 5, {far8_86236, high4_86235}, 2));
}
// painttowers 105647
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86402 = c[0]; Value i_86403 = c[1]; Value T6_86404 = c[2]; 
Value P15_86405 = ({ const Value t205402[] = {K2_86402, T6_86404, ({ const Value t205403[] = {T6_86404}; call(G.flip2_3293, undefined, t205403, uint32_t(1)); })}; call(G.P02_3290, undefined, t205402, uint32_t(3)); }); const Value t205404 = K2_86402; needObject(t205404); Value c2_86406 = get(t205404, NM(186), SITE(129630));
for (Walk t205405(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t205405.next();) { const Value t205406 = listOf(t205405.now()); Value a2_86407 = element(t205406, 0.0); Value s2_86408 = element(t205406, 1.0);
{
Value l_86411 = ({ Arr* t205407 = array(2); spread(t205407, f14225((-1.0), a2_86407)); spread(t205407, ({ const Value t205408 = f14225(1.0, a2_86407); invoke(t205408, NM(59), SITE(129631), nullptr, uint32_t(0)); })); Value{t205407}; });
(void)({ const Value t205409 = P15_86405; ({ const Value t205410[] = {l_86411, ({ const Value t205411 = T6_86404; ({ const Value t205412[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t205411, NM(559), SITE(129632), t205412, uint32_t(1)); }); })}; invoke(t205409, NM(562), SITE(129633), t205410, uint32_t(2)); }); });
(void)({ const Value t205413 = c2_86406; invoke(t205413, NM(35), SITE(129634), nullptr, uint32_t(0)); });
(void)({ const Value t205414 = c2_86406; invoke(t205414, NM(119), SITE(129635), nullptr, uint32_t(0)); });
for (Walk t205415(l_86411); t205415.next();) { const Value t205416 = listOf(t205415.now()); Value x_86416 = element(t205416, 0.0); Value y_86417 = element(t205416, 1.0);
(void)({ const Value t205417 = c2_86406; ({ const Value t205418[] = {({ const Value t205419 = P15_86405; ({ const Value t205420[] = {x_86416}; invoke(t205419, NM(477), SITE(129636), t205420, uint32_t(1)); }); }), ({ const Value t205421 = P15_86405; ({ const Value t205422[] = {y_86417}; invoke(t205421, NM(560), SITE(129637), t205422, uint32_t(1)); }); })}; invoke(t205417, NM(276), SITE(129638), t205418, uint32_t(2)); }); });
}
(void)({ const Value t205423 = c2_86406; invoke(t205423, NM(121), SITE(129639), nullptr, uint32_t(0)); });
(void)({ const Value t205424 = P15_86405; ({ const Value t205425[] = {Value((num(a2_86407) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t205426 = T6_86404; ({ const Value t205427[] = {element(G.STRONG_3088, s2_86408)}; invoke(t205426, NM(559), SITE(129640), t205427, uint32_t(1)); }); }), Value(false)}; invoke(t205424, NM(476), SITE(129641), t205425, uint32_t(6)); }); });
(void)({ const Value t205428 = P15_86405; ({ const Value t205429[] = {Value((num(a2_86407) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t205430 = T6_86404; ({ const Value t205431[] = {({ Value t205432 = G.STRONG_3088; element(t205432, add(s2_86408, Value(2.0))); })}; invoke(t205430, NM(559), SITE(129642), t205431, uint32_t(1)); }); }), Value(false)}; invoke(t205428, NM(476), SITE(129643), t205429, uint32_t(6)); }); });
(void)({ const Value t205433 = P15_86405; ({ const Value t205434[] = {Value((num(a2_86407) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t205435 = T6_86404; ({ const Value t205436[] = {({ Value t205437 = G.STRONG_3088; element(t205437, add(s2_86408, Value(1.0))); })}; invoke(t205435, NM(559), SITE(129644), t205436, uint32_t(1)); }); }), Value(false)}; invoke(t205433, NM(476), SITE(129645), t205434, uint32_t(6)); }); });
{ double e_86418 = 0.0;
for (; (e_86418 < 7.0); (e_86418 = (e_86418 + 1.0))) {
{
double x_86419 = ({ double t205439 = (num(a2_86407) - 21.0); (t205439 + (e_86418 * 7.0)); });
(void)({ const Value t205440 = P15_86405; ({ const Value t205441[] = {listed({listed({Value((x_86419 - 3.4)), Value(23.0)}), listed({Value(x_86419), Value(36.0)}), listed({Value((x_86419 + 3.4)), Value(23.0)})}), ({ const Value t205442 = T6_86404; ({ const Value t205443[] = {({ Value t205444 = G.STRONG_3088; element(t205444, Jmod(num(add(s2_86408, Value(e_86418))), 5.0)); })}; invoke(t205442, NM(559), SITE(129646), t205443, uint32_t(1)); }); }), Value(false)}; invoke(t205440, NM(562), SITE(129647), t205441, uint32_t(3)); }); });
(void)({ const Value t205445 = P15_86405; ({ const Value t205446[] = {Value(x_86419), Value((48.0 + (5.0 * double(i32(e_86418) & i32(1.0))))), Value(4.4), ({ const Value t205447 = T6_86404; ({ const Value t205448[] = {({ Value t205449 = G.STRONG_3088; element(t205449, Jmod(num(add(add(s2_86408, Value(e_86418)), Value(2.0))), 8.0)); })}; invoke(t205447, NM(559), SITE(129648), t205448, uint32_t(1)); }); }), Value(false)}; invoke(t205445, NM(349), SITE(129649), t205446, uint32_t(5)); }); });
(void)({ const Value t205450 = P15_86405; ({ const Value t205451[] = {listed({listed({Value((x_86419 - 3.4)), Value(74.0)}), listed({Value(x_86419), Value(63.0)}), listed({Value((x_86419 + 3.4)), Value(74.0)})}), ({ const Value t205452 = T6_86404; ({ const Value t205453[] = {({ Value t205454 = G.STRONG_3088; element(t205454, Jmod(num(add(add(s2_86408, Value(e_86418)), Value(1.0))), 6.0)); })}; invoke(t205452, NM(559), SITE(129650), t205453, uint32_t(1)); }); }), Value(false)}; invoke(t205450, NM(562), SITE(129651), t205451, uint32_t(3)); }); });
}
} }
(void)({ const Value t205455 = P15_86405; ({ const Value t205456[] = {listed({listed({add(a2_86407, Value(7.0)), Value(0.0)}), listed({add(a2_86407, Value(9.0)), Value(100.0)}), listed({add(a2_86407, Value(30.0)), Value(100.0)}), listed({add(a2_86407, Value(30.0)), Value(0.0)})}), ({ const Value t205457[] = {K2_86402, Value(0.15)}; call(G.shade8_3292, undefined, t205457, uint32_t(2)); }), Value(false)}; invoke(t205455, NM(562), SITE(129652), t205456, uint32_t(3)); }); });
(void)({ const Value t205458 = c2_86406; invoke(t205458, NM(40), SITE(129653), nullptr, uint32_t(0)); });
(void)({ const Value t205459 = P15_86405; ({ const Value t205460[] = {listed({({ Arr* t205461 = array(2); spread(t205461, l_86411); t205461->push(element(l_86411, 0.0)); Value{t205461}; })}), get(T6_86404, NM(49), SITE(129654)), Value(1.0)}; invoke(t205459, NM(210), SITE(129655), t205460, uint32_t(3)); }); });
}
}
(void)({ const Value t205462 = P15_86405; ({ const Value t205463[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86404, NM(49), SITE(129656)), Value(1.0)}; invoke(t205462, NM(210), SITE(129657), t205463, uint32_t(3)); }); });
if (less(get(get(K2_86402, NM(207), SITE(129658)), NM(65), SITE(129659)), Value(0.01), 1)) {
(void)({ const Value t205464[] = {K2_86402, P15_86405, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3288, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205464, uint32_t(6)); });
}
return undefined;
}
// minaret 105875
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86584 = c[0]; Value i_86585 = c[1]; Value T6_86586 = c[2]; 
Value P15_86587 = ({ const Value t205969[] = {K2_86584, i_86585, T6_86586}; call(G.PT2_3291, undefined, t205969, uint32_t(3)); }); Value col_86588 = ({ const Value t205970 = T6_86586; ({ const Value t205971[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t205970, NM(559), SITE(129936), t205971, uint32_t(1)); }); }); Value g_86589 = ({ const Value t205972 = T6_86586; ({ const Value t205973[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t205972, NM(559), SITE(129937), t205973, uint32_t(1)); }); }); Value pale2_86590 = ({ const Value t205974 = T6_86586; ({ const Value t205975[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t205974, NM(559), SITE(129938), t205975, uint32_t(1)); }); });
(void)({ const Value t205976 = P15_86587; ({ const Value t205977[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t205978 = T6_86586; ({ const Value t205979[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t205978, NM(559), SITE(129939), t205979, uint32_t(1)); }); })}; invoke(t205976, NM(476), SITE(129940), t205977, uint32_t(5)); }); });
(void)({ const Value t205980 = P15_86587; ({ const Value t205981[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_86589}; invoke(t205980, NM(476), SITE(129941), t205981, uint32_t(5)); }); });
{ double e_86591 = 0.0;
for (; (e_86591 < 4.0); (e_86591 = (e_86591 + 1.0))) {
(void)({ const Value t205983 = P15_86587; ({ const Value t205984[] = {listed({listed({Value(((-8.8) + (e_86591 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_86591 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_86591 * 3.3))), Value(4.0), Value(((-7.8) + (e_86591 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_86591 * 3.3))), Value(4.0), Value(((-6.8) + (e_86591 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_86591 * 3.3))), Value(0.0)})}), ((e_86591 == 2.0) ? ({ const Value t205985 = T6_86586; ({ const Value t205986[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t205985, NM(559), SITE(129942), t205986, uint32_t(1)); }); }) : ({ const Value t205987[] = {K2_86584, Value((0.1 + (0.15 * e_86591))), G.OIL_3289}; call(G.pane7_3173, undefined, t205987, uint32_t(3)); }))}; invoke(t205983, NM(747), SITE(129943), t205984, uint32_t(2)); }); });
} }
(void)({ const Value t205988 = P15_86587; ({ const Value t205989[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_86588}; invoke(t205988, NM(476), SITE(129944), t205989, uint32_t(5)); }); });
{ double y_86592 = 0.0;
for (; (y_86592 < 3.0); (y_86592 = (y_86592 + 1.0))) {
for (Walk t205991(listed({Value(0.0), Value(1.0)})); t205991.next();) { Value d_86593 = t205991.now();
(void)({ const Value t205992 = P15_86587; ({ const Value t205993[] = {listed({listed({Value((5.0 + (num(d_86593) * 2.5))), Value((8.0 + (y_86592 * 6.0)))}), listed({Value((5.0 + (num(d_86593) * 2.5))), Value((9.6 + (y_86592 * 6.0)))}), listed({Value((4.8 + (num(d_86593) * 2.5))), Value((10.8 + (y_86592 * 6.0))), Value((5.9 + (num(d_86593) * 2.5))), Value((11.0 + (y_86592 * 6.0)))}), listed({Value((7.0 + (num(d_86593) * 2.5))), Value((10.8 + (y_86592 * 6.0))), Value((6.8 + (num(d_86593) * 2.5))), Value((9.6 + (y_86592 * 6.0)))}), listed({Value((6.8 + (num(d_86593) * 2.5))), Value((8.0 + (y_86592 * 6.0)))})}), ({ const Value t205994[] = {K2_86584, Value((0.2 + (0.1 * y_86592))), G.OIL_3289}; call(G.pane7_3173, undefined, t205994, uint32_t(3)); })}; invoke(t205992, NM(747), SITE(129945), t205993, uint32_t(2)); }); });
}
} }
(void)({ const Value t205995 = P15_86587; ({ const Value t205996[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_86589}; invoke(t205995, NM(476), SITE(129946), t205996, uint32_t(5)); }); });
{ double e_86594 = 0.0;
for (; (e_86594 < 5.0); (e_86594 = (e_86594 + 1.0))) {
(void)({ const Value t205998 = P15_86587; ({ const Value t205999[] = {Value((4.1 + (e_86594 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_86588}; invoke(t205998, NM(476), SITE(129947), t205999, uint32_t(5)); }); });
} }
(void)({ const Value t206000 = P15_86587; ({ const Value t206001[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_86588}; invoke(t206000, NM(476), SITE(129948), t206001, uint32_t(5)); }); });
(void)({ const Value t206002 = P15_86587; ({ const Value t206003[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_86589}; invoke(t206002, NM(476), SITE(129949), t206003, uint32_t(5)); }); });
(void)({ const Value t206004 = P15_86587; ({ const Value t206005[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_86590}; invoke(t206004, NM(747), SITE(129950), t206005, uint32_t(2)); }); });
(void)({ const Value t206006 = P15_86587; ({ const Value t206007[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206008 = T6_86586; ({ const Value t206009[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206008, NM(559), SITE(129951), t206009, uint32_t(1)); }); }), Value(1.2)}; invoke(t206006, NM(210), SITE(129952), t206007, uint32_t(3)); }); });
for (Walk t206010(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206010.next();) { const Value t206011 = listOf(t206010.now()); Value y_86595 = element(t206011, 0.0); Value s2_86596 = element(t206011, 1.0);
(void)({ const Value t206012 = P15_86587; ({ const Value t206013[] = {Value(7.2), y_86595, s2_86596, ({ const Value t206014 = T6_86586; ({ const Value t206015[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206014, NM(559), SITE(129953), t206015, uint32_t(1)); }); })}; invoke(t206012, NM(349), SITE(129954), t206013, uint32_t(4)); }); });
}
if (less(get(get(K2_86584, NM(207), SITE(129955)), NM(65), SITE(129956)), Value(0.01), 1)) {
(void)({ const Value t206016[] = {K2_86584, ({ const Value t206017 = P15_86587; ({ const Value t206018[] = {Value(7.2)}; invoke(t206017, NM(477), SITE(129957), t206018, uint32_t(1)); }); }), ({ const Value t206019 = P15_86587; ({ const Value t206020[] = {Value(26.0)}; invoke(t206019, NM(560), SITE(129958), t206020, uint32_t(1)); }); }), Value((11.0 * num(get(T6_86586, NM(302), SITE(129959))))), G.OIL_3289, Value((0.34 * num(get(get(K2_86584, NM(207), SITE(129960)), NM(65), SITE(129961)))))}; call(G.glow3_3175, undefined, t206016, uint32_t(6)); });
}
return undefined;
}
// nightfood 106101
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86749 = c[0]; Value i_86750 = c[1]; Value T6_86751 = c[2]; 
Value P15_86752 = ({ const Value t206540[] = {K2_86749, i_86750, T6_86751}; call(G.PT2_3291, undefined, t206540, uint32_t(3)); }); const Value t206541 = K2_86749; needObject(t206541); Value L5_86753 = get(t206541, NM(207), SITE(130275)); Value c2_86754 = get(t206541, NM(186), SITE(130276)); Value time_86755 = get(t206541, NM(502), SITE(130277)); double t_86757 = Jmod((Jmod(num(get(get(K2_86749, NM(268), SITE(130278)), NM(174), SITE(130279))), 24.0) + 24.0), 24.0); Value eve6_86758 = ({ Value t206544 = ({ const Value t206542[] = {Value(t_86757), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t206542, uint32_t(3)); }); add(t206544, Value(((t_86757 < 6.0) ? (1.0 - num(({ const Value t206543[] = {Value(t_86757), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t206543, uint32_t(3)); }))) : 0.0))); });
{ double e_86762 = 0.0;
for (; (e_86762 < 9.0); (e_86762 = (e_86762 + 1.0))) {
{
double a2_86763 = ((-22.0) + (e_86762 * 5.0));
(void)({ const Value t206546 = P15_86752; ({ const Value t206547[] = {listed({listed({listed({Value((a2_86763 + 1.9)), Value(0.8)}), listed({Value((a2_86763 + 1.9)), Value(2.7)})})}), ({ const Value t206548 = T6_86751; ({ const Value t206549[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206548, NM(559), SITE(130280), t206549, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86751, NM(302), SITE(130281))))))}; invoke(t206546, NM(210), SITE(130282), t206547, uint32_t(3)); }); });
(void)({ const Value t206550 = P15_86752; ({ const Value t206551[] = {listed({listed({Value((a2_86763 - 0.1)), Value(2.3)}), listed({Value((a2_86763 + 0.5)), Value(2.75)}), listed({Value((a2_86763 + 1.9)), Value(2.95)}), listed({Value((a2_86763 + 3.3)), Value(2.75)}), listed({Value((a2_86763 + 3.9)), Value(2.3)})}), ({ const Value t206552 = T6_86751; ({ const Value t206553[] = {({ Value t206554 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t206554, Jmod(e_86762, 4.0)); })}; invoke(t206552, NM(559), SITE(130283), t206553, uint32_t(1)); }); })}; invoke(t206550, NM(562), SITE(130284), t206551, uint32_t(2)); }); });
(void)({ const Value t206555 = P15_86752; ({ const Value t206556[] = {Value(a2_86763), Value(0.0), Value(3.8), Value(0.85), ({ const Value t206557 = T6_86751; ({ const Value t206558[] = {({ Value t206559 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t206559, Jmod(e_86762, 3.0)); })}; invoke(t206557, NM(559), SITE(130285), t206558, uint32_t(1)); }); })}; invoke(t206555, NM(476), SITE(130286), t206556, uint32_t(5)); }); });
if (less(eve6_86758, Value(0.3), 1)) {
{ double k_86764 = 0.0;
for (; (k_86764 < 8.0); (k_86764 = (k_86764 + 1.0))) {
(void)({ const Value t206561 = P15_86752; ({ const Value t206562[] = {Value(((a2_86763 + 0.3) + (k_86764 * 0.45))), Value(1.0), Value(0.16), ({ const Value t206563 = T6_86751; ({ const Value t206564[] = {({ Value t206566 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t206566, Jmod(({ double t206565 = e_86762; (t206565 + k_86764); }), 3.0)); })}; invoke(t206563, NM(559), SITE(130287), t206564, uint32_t(1)); }); }), Value(false)}; invoke(t206561, NM(349), SITE(130288), t206562, uint32_t(5)); }); });
} }
}
if (less(eve6_86758, Value(0.05), 1)) {
{
(void)({ const Value t206567 = P15_86752; ({ const Value t206568[] = {listed({listed({listed({Value((a2_86763 + 0.2)), Value(0.85)}), listed({Value((a2_86763 + 0.2)), Value(2.0)})})}), get(T6_86751, NM(49), SITE(130289)), Value(0.9)}; invoke(t206567, NM(210), SITE(130290), t206568, uint32_t(3)); }); });
(void)({ Value t206573 = add(add(get(i_86750, NM(103), SITE(130291)), Value(a2_86763)), Value(2.0)); Value t206574 = add(get(i_86750, NM(493), SITE(130292)), Value(0.5)); f14273(t206573, t206574, ({ Obj* t206569 = object(3); copyInto(t206569, ({ const Value t206570 = K2_86749; ({ const Value t206571[] = {({ Value t206572 = get(i_86750, NM(492), SITE(130293)); add(t206572, Value(e_86762)); })}; invoke(t206570, NM(631), SITE(130294), t206571, uint32_t(1)); }); })); t206569->put(NM(370), Value((truthy(double(i32(e_86762) & i32(1.0))) ? 1.0 : (-1.0)))); t206569->put(NM(460), TX(12926)); Value{t206569}; }), c2_86754, P15_86752, K2_86749); });
{ double q2_86765 = 0.0;
for (; (q2_86765 < 4.0); (q2_86765 = (q2_86765 + 1.0))) {
{
Value u_86766 = ({ double t206576 = q2_86765; f417(time_86755, 0.2, t206576, Value(4.0), Value((e_86762 * 0.13))); });
if ((Jmod(e_86762, 2.0) == 0.0)) {
(void)({ Value t206585 = ({ const Value t206577 = P15_86752; ({ const Value t206578[] = {add(Value((a2_86763 + 1.5)), u_86766)}; invoke(t206577, NM(477), SITE(130295), t206578, uint32_t(1)); }); }); Value t206586 = ({ const Value t206579 = P15_86752; ({ const Value t206580[] = {Value((1.2 + (4.6 * num(u_86766))))}; invoke(t206579, NM(560), SITE(130296), t206580, uint32_t(1)); }); }); double t206587 = ({ double t206581 = (0.3 + (1.3 * num(u_86766))); (t206581 * num(get(T6_86751, NM(302), SITE(130297)))); }); Value t206588 = ({ const Value t206582 = K2_86749; ({ const Value t206583[] = {get(L5_86753, NM(579), SITE(130298)), G.WARM17_3286, Value((0.4 * num(get(L5_86753, NM(65), SITE(130299)))))}; invoke(t206582, NM(556), SITE(130300), t206583, uint32_t(3)); }); }); double t206589 = ({ double t206584 = (0.36 * num(eve6_86758)); (t206584 * (1.0 - num(u_86766))); }); f425(c2_86754, t206585, t206586, t206587, t206588, Value(t206589), Value(q2_86765)); });
}
}
} }
}
}
}
} }
{ double e_86767 = 0.0;
for (; (e_86767 < 8.0); (e_86767 = (e_86767 + 1.0))) {
if ((less(eve6_86758, Value(0.3), 1) || (e_86767 < 2.0))) {
(void)({ double t206600 = ({ double t206593 = ({ double t206591 = (num(get(i_86750, NM(103), SITE(130301))) - 20.0); (t206591 + (e_86767 * 5.6)); }); (t206593 + (1.6 * std::sin(({ double t206592 = (num(time_86755) * 0.15); (t206592 + (e_86767 * 2.0)); })))); }); double t206601 = (num(get(i_86750, NM(493), SITE(130302))) - 1.8); f14273(Value(t206600), Value(t206601), ({ Obj* t206594 = object(3); copyInto(t206594, ({ const Value t206595 = K2_86749; ({ const Value t206596[] = {Value(({ double t206597 = Jmod(num(get(i_86750, NM(492), SITE(130303))), 50.0); (t206597 + e_86767); }))}; invoke(t206595, NM(631), SITE(130304), t206596, uint32_t(1)); }); })); t206594->put(NM(370), Value(((std::cos(({ double t206598 = (num(time_86755) * 0.15); (t206598 + (e_86767 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t206594->put(NM(496), (truthy(Jmod(e_86767, 3.0)) ? Value(({ double t206599 = (num(time_86755) * 2.4); (t206599 + e_86767); })) : ({ 0.0; undefined; }))); Value{t206594}; }), c2_86754, P15_86752, K2_86749); });
}
} }
for (Walk t206602(listed({Value((-26.0)), Value(25.0)})); t206602.next();) { Value a2_86768 = t206602.now();
(void)({ Value t206605 = add(get(i_86750, NM(103), SITE(130305)), a2_86768); Value t206606 = get(i_86750, NM(493), SITE(130306)); double t206607 = double(i32(num(a2_86768)) & i32(7.0)); Value t206608 = get(T6_86751, NM(559), SITE(130307)); Value t206609 = ({ 0.0; undefined; }); f2979(K2_86749, TX(2239), t206605, t206606, Value(10.0), Value(t206607), t206608, t206609, ({ const Value t206603 = P15_86752; ({ const Value t206604[] = {Value(0.0)}; invoke(t206603, NM(560), SITE(130308), t206604, uint32_t(1)); }); })); });
}
if (less(get(L5_86753, NM(65), SITE(130309)), Value(0.01), 1)) {
{
(void)({ const Value t206610[] = {K2_86749, P15_86752, ({ const Value t206611 = global(NM(122), SITE(130310)); ({ const Value t206612[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14274, "", 2, {}, 2))}; invoke(t206611, NM(123), SITE(130311), t206612, uint32_t(2)); }); }), G.OIL_3289, eve6_86758, Value(2.4)}; call(G.lampRow_3234, undefined, t206610, uint32_t(6)); });
(void)({ const Value t206613[] = {K2_86749, ({ const Value t206614 = P15_86752; ({ const Value t206615[] = {Value(0.0)}; invoke(t206614, NM(477), SITE(130312), t206615, uint32_t(1)); }); }), ({ const Value t206616 = P15_86752; ({ const Value t206617[] = {Value(2.0)}; invoke(t206616, NM(560), SITE(130313), t206617, uint32_t(1)); }); }), Value((25.0 * num(get(T6_86751, NM(302), SITE(130314))))), G.OIL_3289, Value(({ double t206618 = (0.3 * num(eve6_86758)); (t206618 * num(get(L5_86753, NM(65), SITE(130315)))); }))}; call(G.glow3_3175, undefined, t206613, uint32_t(6)); });
}
}
return undefined;
}
// beach2 108310
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value X_87511 = c[0]; Value z_87512 = c[1]; Value base11_87513 = c[2]; Value k_87514 = c[3]; Value sd_87515 = c[4]; 
Value shore6_87516 = ({ const Value t208320[] = {sd_87515, X_87511}; call(G.SHORE_3178, undefined, t208320, uint32_t(2)); }); Value n3_87517 = ({ const Value t208321[] = {sd_87515, k_87514, X_87511, Value(((num(z_87512) * 0.42) + 230.0)), Value(((num(z_87512) * 0.15) + 70.0)), Value(((num(z_87512) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208321, uint32_t(6)); });
if (less(z_87512, shore6_87516, 0)) {
return ({ Value t208326 = ({ const Value t208322[] = {Value((num(base11_87513) - 0.6)), ({ const Value t208323[] = {Value(Jmax(2.2, (num(base11_87513) - 3.4))), Value(0.9), ({ const Value t208324[] = {z_87512, Value(58.0), shore6_87516}; call(G.ease_267, undefined, t208324, uint32_t(3)); })}; call(G.mix3_265, undefined, t208323, uint32_t(3)); }), ({ const Value t208325[] = {z_87512, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t208325, uint32_t(3)); })}; call(G.mix3_265, undefined, t208322, uint32_t(3)); }); add(t208326, Value((0.2 * num(n3_87517)))); });
}
double cape2_87518 = (less(z_87512, Value(700.0), 1) ? (num(({ const Value t208327[] = {sd_87515, add(k_87514, Value(200.0)), Value((num(X_87511) / ((num(z_87512) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t208327, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87518 > 0.0) ? Value(({ double t208328 = ((1.0 - std::exp(((-cape2_87518) * 3.0))) * (90.0 + (num(z_87512) * 0.03))); (t208328 * (0.7 + (0.5 * num(n3_87517)))); })) : ({ const Value t208329[] = {Value(8.0), z_87512}; call(G.deep2_3394, undefined, t208329, uint32_t(2)); }));
}
// either 109353
Value w14542(const Call& c) { (void)c;     Value K2_87713 = c[0]; Value k_87714 = c[1]; 
return ({ const Value t208630 = element(({ Value t208628 = get(K2_87713, NM(646), SITE(131458)); element(t208628, get(K2_87713, NM(647), SITE(131459))); }), k_87714); truthy(t208630) ? t208630 : element(({ Value t208629 = get(K2_87713, NM(646), SITE(131460)); element(t208629, get(K2_87713, NM(649), SITE(131461))); }), k_87714); });
}
// function 109980
Value w14570(const Call& c) { (void)c;   const Value x_87967 = c.fn->held_()[0]; const Value w_87968 = c.fn->held_()[1];  Value __87973 = c[0]; Value v_87974 = c[1]; 
return listed({listed({x_87967, Value((5.0 + (num(v_87974) * 6.0)))}), listed({add(x_87967, w_87968), Value((5.0 + (num(v_87974) * 6.0)))})});
}
// blimp 110214
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88121 = c[0]; Value i_88122 = c[1]; Value T6_88123 = c[2]; 
const Value t209934 = K2_88121; needObject(t209934); Value c2_88124 = get(t209934, NM(186), SITE(132217)); Value css12_88125 = get(t209934, NM(555), SITE(132218)); Value L5_88126 = get(t209934, NM(207), SITE(132219)); Value time_88127 = get(t209934, NM(502), SITE(132220)); Value z_88128 = get(i_88122, NM(493), SITE(132221)); const Value t209938 = listOf(({ const Value t209935[] = {add(time_88127, Value((num(({ const Value t209936 = T6_88123; ({ const Value t209937[] = {Value(2.0)}; invoke(t209936, NM(61), SITE(132222), t209937, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2972, undefined, t209935, uint32_t(4)); })); Value u_88129 = element(t209938, 0.0); Value off3_88130 = element(t209938, 1.0); Value h4_88131 = element(t209938, 2.0); double dir_88132 = (less(h4_88131, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88133 = ({ Value t209940 = get(K2_88121, NM(116), SITE(132223)); (num(t209940) / num(({ Value t209939 = add(z_88128, off3_88130); add(t209939, get(K2_88121, NM(587), SITE(132224))); }))); }); Value x_88134 = ({ const Value t209941 = K2_88121; ({ const Value t209942[] = {add(get(i_88122, NM(103), SITE(132225)), u_88129), add(z_88128, off3_88130)}; invoke(t209941, NM(592), SITE(132226), t209942, uint32_t(2)); }); }); double calm2_88135 = (1.0 - num(({ const Value t209943[] = {get(get(K2_88121, NM(501), SITE(132227)), NM(600), SITE(132228)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t209943, uint32_t(3)); }))); double y_88136 = ({ Value t209949 = add(get(get(K2_88121, NM(476), SITE(132229)), NM(8), SITE(132230)), Value(104.0)); Jmax(num(t209949), ({ Value t209948 = ({ const Value t209944 = K2_88121; ({ const Value t209945[] = {add(({ const Value t209946 = get(K2_88121, NM(500), SITE(132231)); ({ const Value t209947[] = {get(i_88122, NM(103), SITE(132232))}; invoke(t209946, NM(42), SITE(132233), t209947, uint32_t(1)); }); }), Value(10.0)), z_88128}; invoke(t209944, NM(593), SITE(132234), t209945, uint32_t(2)); }); }); (num(t209948) - ((0.062 * num(z_88128)) * m3_88133)); })); }); Value P15_88137 = ({ const Value t209950[] = {K2_88121, Value(0.0), Value(0.0), Value(Jmax((m3_88133 * 1.5), 1.0)), get(T6_88123, NM(49), SITE(132235)), Value(dir_88132)}; call(G.pen5_3174, undefined, t209950, uint32_t(6)); });
if (((less(x_88134, Value(({ Value t209951 = get(get(K2_88121, NM(476), SITE(132236)), NM(7), SITE(132237)); (num(t209951) - (40.0 * num(get(P15_88137, NM(302), SITE(132238))))); })), 0) || less(x_88134, ({ Value t209952 = get(K2_88121, NM(595), SITE(132239)); add(t209952, Value((40.0 * num(get(P15_88137, NM(302), SITE(132240)))))); }), 1)) || (calm2_88135 < 0.02))) {
return undefined;
}
(void)({ const Value t209953 = c2_88124; invoke(t209953, NM(35), SITE(132241), nullptr, uint32_t(0)); });
(void)({ const Value t209954 = c2_88124; ({ const Value t209955[] = {x_88134, Value((y_88136 + (2.0 * std::sin((num(time_88127) * 0.3)))))}; invoke(t209954, NM(187), SITE(132242), t209955, uint32_t(2)); }); });
(void)({ const Value t209956 = c2_88124; ({ const Value t209957[] = {Value(Jmax(0.3, std::fabs(num(h4_88131)))), Value(1.0)}; invoke(t209956, NM(188), SITE(132243), t209957, uint32_t(2)); }); });
(void)({ const double t209958 = calm2_88135; set(c2_88124, NM(30), Value(t209958), SITE(132244)); t209958; });
(void)({ const double t209959 = 0.9; set(c2_88124, NM(290), Value(t209959), SITE(132245)); t209959; });
for (Walk t209960(listed({Value((-1.0)), Value(1.0)})); t209960.next();) { Value d_88139 = t209960.now();
(void)({ const Value t209961 = P15_88137; ({ const Value t209962[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88139)))}), listed({Value((-27.0)), Value((10.6 * num(d_88139)))}), listed({Value((-33.0)), Value((10.6 * num(d_88139)))}), listed({Value((-30.5)), Value((2.0 * num(d_88139)))}), listed({Value((-22.0)), Value((2.0 * num(d_88139)))})}), ({ const Value t209963 = T6_88123; ({ const Value t209964[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t209963, NM(559), SITE(132246), t209964, uint32_t(1)); }); })}; invoke(t209961, NM(562), SITE(132247), t209962, uint32_t(2)); }); });
}
(void)({ const Value t209965 = c2_88124; invoke(t209965, NM(119), SITE(132248), nullptr, uint32_t(0)); });
(void)({ const Value t209966 = c2_88124; ({ const Value t209967[] = {({ const Value t209968 = P15_88137; ({ const Value t209969[] = {Value(0.0)}; invoke(t209968, NM(477), SITE(132249), t209969, uint32_t(1)); }); }), ({ const Value t209970 = P15_88137; ({ const Value t209971[] = {Value(0.0)}; invoke(t209970, NM(560), SITE(132250), t209971, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88137, NM(302), SITE(132251))))), Value((8.4 * num(get(P15_88137, NM(302), SITE(132252))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t209966, NM(324), SITE(132253), t209967, uint32_t(7)); }); });
Value g_88138 = ({ const Value t209972 = c2_88124; ({ const Value t209973[] = {Value(0.0), ({ const Value t209974 = P15_88137; ({ const Value t209975[] = {Value(8.0)}; invoke(t209974, NM(560), SITE(132254), t209975, uint32_t(1)); }); }), Value(0.0), ({ const Value t209976 = P15_88137; ({ const Value t209977[] = {Value((-8.0))}; invoke(t209976, NM(560), SITE(132255), t209977, uint32_t(1)); }); })}; invoke(t209972, NM(301), SITE(132256), t209973, uint32_t(4)); }); });
(void)({ const Value t209978 = g_88138; ({ const Value t209979[] = {Value(0.0), ({ const Value t209980 = T6_88123; ({ const Value t209981[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209980, NM(559), SITE(132257), t209981, uint32_t(1)); }); })}; invoke(t209978, NM(45), SITE(132258), t209979, uint32_t(2)); }); });
(void)({ const Value t209982 = g_88138; ({ const Value t209983[] = {Value(1.0), ({ const Value t209984[] = {({ const Value t209985 = K2_88121; ({ const Value t209986[] = {({ const Value t209987 = L5_88126; ({ const Value t209988[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t209987, NM(193), SITE(132259), t209988, uint32_t(1)); }); }), get(L5_88126, NM(104), SITE(132260)), Value(0.25)}; invoke(t209985, NM(556), SITE(132261), t209986, uint32_t(3)); }); })}; call(css12_88125, undefined, t209984, uint32_t(1)); })}; invoke(t209982, NM(45), SITE(132262), t209983, uint32_t(2)); }); });
(void)({ const Value t209989 = g_88138; set(c2_88124, NM(27), t209989, SITE(132263)); t209989; });
(void)({ const Value t209990 = c2_88124; invoke(t209990, NM(204), SITE(132264), nullptr, uint32_t(0)); });
(void)({ const Value t209991 = get(P15_88137, NM(190), SITE(132265)); set(c2_88124, NM(289), t209991, SITE(132266)); t209991; });
(void)({ const Value t209992 = c2_88124; invoke(t209992, NM(291), SITE(132267), nullptr, uint32_t(0)); });
(void)({ const Value t209993 = P15_88137; ({ const Value t209994[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t209995 = T6_88123; ({ const Value t209996[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t209995, NM(559), SITE(132268), t209996, uint32_t(1)); }); })}; invoke(t209993, NM(476), SITE(132269), t209994, uint32_t(5)); }); });
(void)({ const Value t209997 = P15_88137; ({ const Value t209998[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t209999[] = {get(K2_88121, NM(49), SITE(132270)), Value(0.25)}; call(css12_88125, undefined, t209999, uint32_t(2)); }), Value(0.7)}; invoke(t209997, NM(210), SITE(132271), t209998, uint32_t(3)); }); });
if (less(get(L5_88126, NM(65), SITE(132272)), Value(0.1), 1)) {
(void)({ const Value t210000[] = {K2_88121, P15_88137, ({ Value t210002 = listed({TX(13358), TX(13359), TX(13360)}); element(t210002, Jmod(std::floor(num(({ double t210001 = (num(time_88127) / 6.0); add(Value(t210001), get(i_88122, NM(492), SITE(132273))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3169, NM(1107), SITE(132274))}; call(G.neonText2_3177, undefined, t210000, uint32_t(7)); });
}
(void)({ const Value t210003[] = {K2_88121, P15_88137, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t210003, uint32_t(4)); });
(void)({ const Value t210004 = c2_88124; invoke(t210004, NM(40), SITE(132275), nullptr, uint32_t(0)); });
return undefined;
}
// bigorange 110239
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88140 = c[0]; Value i_88141 = c[1]; Value T6_88142 = c[2]; 
Value P15_88143 = ({ const Value t210005[] = {K2_88140, i_88141, T6_88142}; call(G.begin_3421, undefined, t210005, uint32_t(3)); }); Value mat5_88144 = ({ const Value t210006[] = {K2_88140}; call(G.near6_3171, undefined, t210006, uint32_t(1)); }); const Value t210007 = K2_88140; needObject(t210007); Value c2_88145 = get(t210007, NM(186), SITE(132276)); Value L5_88146 = get(t210007, NM(207), SITE(132277)); Value q2_88147 = ({ const Value t210008[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88144, undefined, t210008, uint32_t(1)); });
(void)({ const Value t210009 = P15_88143; ({ const Value t210010[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210011[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88144, undefined, t210011, uint32_t(1)); })}; invoke(t210009, NM(476), SITE(132278), t210010, uint32_t(5)); }); });
(void)({ const Value t210012 = P15_88143; ({ const Value t210013[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210014[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88144, undefined, t210014, uint32_t(1)); })}; invoke(t210012, NM(562), SITE(132279), t210013, uint32_t(2)); }); });
(void)({ const Value t210015 = P15_88143; ({ const Value t210016[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210017 = K2_88140; ({ const Value t210018[] = {({ const Value t210019 = K2_88140; ({ const Value t210020[] = {({ const Value t210021 = L5_88146; ({ const Value t210022[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210021, NM(193), SITE(132280), t210022, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88146, NM(65), SITE(132281)))))}; invoke(t210019, NM(556), SITE(132282), t210020, uint32_t(3)); }); })}; invoke(t210017, NM(555), SITE(132283), t210018, uint32_t(1)); }); })}; invoke(t210015, NM(476), SITE(132284), t210016, uint32_t(5)); }); });
{ double e_88148 = 0.0;
for (; (e_88148 < 9.0); (e_88148 = (e_88148 + 1.0))) {
{ double v_88149 = 0.0;
for (; (v_88149 < 2.0); (v_88149 = (v_88149 + 1.0))) {
(void)({ const Value t210025 = P15_88143; ({ const Value t210026[] = {Value(((-15.4) + (e_88148 * 1.3))), Value((1.15 + (v_88149 * 0.5))), Value(0.24), ({ const Value t210027[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88144, undefined, t210027, uint32_t(1)); }), Value(false)}; invoke(t210025, NM(349), SITE(132285), t210026, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210028 = P15_88143; ({ const Value t210029[] = {TX(13361), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210030 = K2_88140; ({ const Value t210031[] = {G.WHITE17_3410, Value(0.96)}; invoke(t210030, NM(555), SITE(132286), t210031, uint32_t(2)); }); })}; invoke(t210028, NM(39), SITE(132287), t210029, uint32_t(5)); }); });
(void)({ const Value t210032 = c2_88145; invoke(t210032, NM(119), SITE(132288), nullptr, uint32_t(0)); });
(void)({ const Value t210033 = c2_88145; ({ const Value t210034[] = {({ const Value t210035 = P15_88143; ({ const Value t210036[] = {Value(5.0)}; invoke(t210035, NM(477), SITE(132289), t210036, uint32_t(1)); }); }), ({ const Value t210037 = P15_88143; ({ const Value t210038[] = {Value(5.6)}; invoke(t210037, NM(560), SITE(132290), t210038, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88143, NM(302), SITE(132291))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210033, NM(275), SITE(132292), t210034, uint32_t(5)); }); });
(void)({ const Value t210039 = c2_88145; invoke(t210039, NM(35), SITE(132293), nullptr, uint32_t(0)); });
(void)({ const Value t210040 = c2_88145; invoke(t210040, NM(121), SITE(132294), nullptr, uint32_t(0)); });
(void)({ const Value t210041 = q2_88147; set(c2_88145, NM(27), t210041, SITE(132295)); t210041; });
(void)({ const Value t210042 = c2_88145; invoke(t210042, NM(204), SITE(132296), nullptr, uint32_t(0)); });
(void)({ const Value t210043 = P15_88143; ({ const Value t210044[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210045 = K2_88140; ({ const Value t210046[] = {({ const Value t210047 = K2_88140; ({ const Value t210048[] = {({ const Value t210049 = L5_88146; ({ const Value t210050[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210049, NM(193), SITE(132297), t210050, uint32_t(1)); }); }), get(L5_88146, NM(104), SITE(132298)), Value(0.05)}; invoke(t210047, NM(556), SITE(132299), t210048, uint32_t(3)); }); }), Value(0.55)}; invoke(t210045, NM(555), SITE(132300), t210046, uint32_t(2)); }); })}; invoke(t210043, NM(349), SITE(132301), t210044, uint32_t(4)); }); });
(void)({ const Value t210051 = P15_88143; ({ const Value t210052[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210053[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88144, undefined, t210053, uint32_t(1)); })}; invoke(t210051, NM(476), SITE(132302), t210052, uint32_t(5)); }); });
(void)({ const Value t210054 = c2_88145; invoke(t210054, NM(40), SITE(132303), nullptr, uint32_t(0)); });
(void)({ const Value t210055 = c2_88145; invoke(t210055, NM(119), SITE(132304), nullptr, uint32_t(0)); });
(void)({ const Value t210056 = c2_88145; ({ const Value t210057[] = {({ const Value t210058 = P15_88143; ({ const Value t210059[] = {Value(5.0)}; invoke(t210058, NM(477), SITE(132305), t210059, uint32_t(1)); }); }), ({ const Value t210060 = P15_88143; ({ const Value t210061[] = {Value(5.6)}; invoke(t210060, NM(560), SITE(132306), t210061, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88143, NM(302), SITE(132307))))), Value(0.92), Value(((G.TAU44_3409 / 2.0) - 0.92)), Value(true)}; invoke(t210056, NM(275), SITE(132308), t210057, uint32_t(6)); }); });
(void)({ const Value t210062 = c2_88145; invoke(t210062, NM(291), SITE(132309), nullptr, uint32_t(0)); });
if (less(get(P15_88143, NM(302), SITE(132310)), Value(3.0), 1)) {
{ double e_88150 = 0.0;
for (; (e_88150 < 26.0); (e_88150 = (e_88150 + 1.0))) {
(void)({ const Value t210064 = P15_88143; ({ const Value t210065[] = {Value((5.0 + ({ double t210067 = (5.4 * std::sqrt(num(({ const Value t210066[] = {Value(e_88150), Value(1.0)}; call(G.hash_268, undefined, t210066, uint32_t(2)); })))); (t210067 * std::cos((e_88150 * 2.4))); }))), Value((6.0 + ({ double t210069 = (5.0 * std::sqrt(num(({ const Value t210068[] = {Value(e_88150), Value(1.0)}; call(G.hash_268, undefined, t210068, uint32_t(2)); })))); (t210069 * std::sin((e_88150 * 2.4))); }))), Value(0.09), ({ const Value t210070[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88144, undefined, t210070, uint32_t(1)); }), Value(false)}; invoke(t210064, NM(349), SITE(132311), t210065, uint32_t(5)); }); });
} }
}
(void)({ const Value t210071 = P15_88143; ({ const Value t210072[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210073[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88144, undefined, t210073, uint32_t(1)); })}; invoke(t210071, NM(562), SITE(132312), t210072, uint32_t(2)); }); });
(void)({ const Value t210074 = P15_88143; ({ const Value t210075[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210076 = K2_88140; ({ const Value t210077[] = {({ const Value t210078 = K2_88140; ({ const Value t210079[] = {({ const Value t210080 = L5_88146; ({ const Value t210081[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210080, NM(193), SITE(132313), t210081, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88146, NM(65), SITE(132314)))))}; invoke(t210078, NM(556), SITE(132315), t210079, uint32_t(3)); }); })}; invoke(t210076, NM(555), SITE(132316), t210077, uint32_t(1)); }); })}; invoke(t210074, NM(476), SITE(132317), t210075, uint32_t(5)); }); });
(void)({ const Value t210082 = P15_88143; ({ const Value t210083[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210084[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88144, undefined, t210084, uint32_t(1)); })}; invoke(t210082, NM(476), SITE(132318), t210083, uint32_t(5)); }); });
(void)({ const Value t210085 = K2_88140; ({ const Value t210086[] = {add(get(i_88141, NM(103), SITE(132319)), Value(4.4)), add(get(i_88141, NM(493), SITE(132320)), Value(0.4)), ({ Obj* t210087 = object(2); copyInto(t210087, ({ const Value t210088 = K2_88140; ({ const Value t210089[] = {get(i_88141, NM(492), SITE(132321))}; invoke(t210088, NM(631), SITE(132322), t210089, uint32_t(1)); }); })); t210087->put(NM(370), Value((-1.0))); Value{t210087}; })}; invoke(t210085, NM(505), SITE(132323), t210086, uint32_t(3)); }); });
(void)({ const Value t210090 = K2_88140; ({ const Value t210091[] = {add(get(i_88141, NM(103), SITE(132324)), Value(0.6)), Value((num(get(i_88141, NM(493), SITE(132325))) - 1.8)), ({ Obj* t210092 = object(3); copyInto(t210092, ({ const Value t210093 = K2_88140; ({ const Value t210094[] = {add(get(i_88141, NM(492), SITE(132326)), Value(3.0))}; invoke(t210093, NM(631), SITE(132327), t210094, uint32_t(1)); }); })); t210092->put(NM(370), Value(1.0)); t210092->put(NM(84), TX(1074)); Value{t210092}; })}; invoke(t210090, NM(505), SITE(132328), t210091, uint32_t(3)); }); });
(void)({ const Value t210095 = P15_88143; ({ const Value t210096[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210097[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88144, undefined, t210097, uint32_t(1)); })}; invoke(t210095, NM(476), SITE(132329), t210096, uint32_t(5)); }); });
(void)({ const Value t210098 = P15_88143; ({ const Value t210099[] = {TX(13362), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210100 = K2_88140; ({ const Value t210101[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210100, NM(555), SITE(132330), t210101, uint32_t(1)); }); })}; invoke(t210098, NM(39), SITE(132331), t210099, uint32_t(5)); }); });
(void)({ const Value t210102[] = {K2_88140, P15_88143, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3169, NM(97), SITE(132332)), Value(1.3)}; call(G.tube6_3176, undefined, t210102, uint32_t(5)); });
(void)({ const Value t210103[] = {K2_88140, i_88141, Value((num(get(i_88141, NM(493), SITE(132333))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210104 = G.COATS5_3426; element(t210104, Jmod(num(get(i_88141, NM(492), SITE(132334))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210105 = G.COATS5_3426; element(t210105, Jmod(double(i32(num(get(i_88141, NM(492), SITE(132335)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210103, uint32_t(4)); });
(void)({ const Value t210106[] = {K2_88140, P15_88143, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210106, uint32_t(4)); });
return undefined;
}
// function 113211
Value w14830(const Call& c) { Globals& G = *now_; (void)c;   const double k_89768 = num(c.fn->held_()[0]); const double R6_89757 = num(c.fn->held_()[1]); const double H7_89758 = num(c.fn->held_()[2]);  Value __89769 = c[0]; Value e_89770 = c[1]; 
return f14827(({ double t214998 = (num(e_89770) / 48.0); (t214998 * G.TAU45_3475); }), k_89768, R6_89757, H7_89758);
}
// dockers 113661
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90094 = c[0]; Value q2_90095 = c[1]; Value T6_90096 = c[2]; 
Value P15_90097 = ({ const Value t215973[] = {K2_90094, T6_90096}; call(G.S02_3526, undefined, t215973, uint32_t(2)); }); Value f3_90098 = get(T6_90096, NM(204), SITE(135728)); double u_90099 = (2.4 * std::sin((num(get(K2_90094, NM(502), SITE(135729))) * 0.3)));
(void)({ const Value t215974 = P15_90097; ({ const Value t215975[] = {Value((u_90099 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t215976[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90098, undefined, t215976, uint32_t(1)); })}; invoke(t215974, NM(476), SITE(135730), t215975, uint32_t(5)); }); });
(void)({ const Value t215977 = P15_90097; ({ const Value t215978[] = {listed({listed({listed({Value((u_90099 - 1.0)), Value(1.2)}), listed({Value((u_90099 - 0.9)), Value(2.2)}), listed({Value((u_90099 + 0.3)), Value(2.2)}), listed({Value((u_90099 + 0.5)), Value(1.2)})})}), ({ const Value t215979[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90098, undefined, t215979, uint32_t(1)); }), Value(1.4)}; invoke(t215977, NM(210), SITE(135731), t215978, uint32_t(3)); }); });
(void)({ const Value t215980[] = {K2_90094, P15_90097, Value((u_90099 - 0.3)), Value(0.95), ({ const Value t215981[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90098, undefined, t215981, uint32_t(1)); }), ({ const Value t215982[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90098, undefined, t215982, uint32_t(1)); })}; call(G.body_3494, undefined, t215980, uint32_t(6)); });
(void)({ const Value t215983 = P15_90097; ({ const Value t215984[] = {listed({listed({listed({Value((u_90099 + 1.0)), Value(0.1)}), listed({Value((u_90099 + 1.0)), Value(2.4)})})}), ({ const Value t215985[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90098, undefined, t215985, uint32_t(1)); }), Value(1.7)}; invoke(t215983, NM(210), SITE(135732), t215984, uint32_t(3)); }); });
(void)({ const Value t215986 = P15_90097; ({ const Value t215987[] = {Value((u_90099 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t215988[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90098, undefined, t215988, uint32_t(1)); })}; invoke(t215986, NM(476), SITE(135733), t215987, uint32_t(5)); }); });
(void)({ const Value t215989 = P15_90097; ({ const Value t215990[] = {({ const Value t215991[] = {Value(double(i32(num(get(q2_90095, NM(495), SITE(135734)))) & i32(255.0))), Value((u_90099 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t215991, uint32_t(7)); }), ({ const Value t215992[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90098, undefined, t215992, uint32_t(1)); })}; invoke(t215989, NM(562), SITE(135735), t215990, uint32_t(2)); }); });
for (Walk t215993(listed({Value((-0.7)), Value(0.5)})); t215993.next();) { Value a2_90100 = t215993.now();
(void)({ const Value t215994 = P15_90097; ({ const Value t215995[] = {add(Value(u_90099), a2_90100), Value(0.3), Value(0.3), ({ const Value t215996[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90098, undefined, t215996, uint32_t(1)); })}; invoke(t215994, NM(349), SITE(135736), t215995, uint32_t(4)); }); });
}
{ double e_90101 = 0.0;
for (; (e_90101 < 3.0); (e_90101 = (e_90101 + 1.0))) {
(void)({ const Value t215998 = K2_90094; ({ const Value t215999[] = {({ Value t216000 = add(get(q2_90095, NM(103), SITE(135737)), Value(5.0)); add(t216000, Value((e_90101 * 1.4))); }), get(q2_90095, NM(493), SITE(135738)), ({ Obj* t216001 = object(5); copyInto(t216001, ({ const Value t216002 = K2_90094; ({ const Value t216003[] = {({ Value t216004 = get(q2_90095, NM(495), SITE(135739)); add(t216004, Value(e_90101)); })}; invoke(t216002, NM(631), SITE(135740), t216003, uint32_t(1)); }); })); t216001->put(NM(370), Value((truthy(double(i32(e_90101) & i32(1.0))) ? (-1.0) : 1.0))); t216001->put(NM(297), Value(1.0)); t216001->put(NM(469), ({ Value t216005 = listed({TX(13198), TX(12926), TX(13197)}); element(t216005, e_90101); })); t216001->put(NM(361), ((e_90101 == 1.0) ? TX(1076) : TX(500))); Value{t216001}; })}; invoke(t215998, NM(505), SITE(135741), t215999, uint32_t(3)); }); });
} }
return undefined;
}
// function 115020
Value w14992(const Call& c) { (void)c;      
return Value(0.0);
}
// furnace 115753
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90734 = c[0]; Value w_90735 = c[1]; Value h4_90736 = c[2]; Value sd_90737 = c[3]; 
Value st6_90738 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217061 = B14_90734; ({ const Value t217062[] = {listed({listed({Value(((-num(w_90735)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_90735)) * 0.34)), Value((num(h4_90736) * 0.5))}), listed({Value(((-num(w_90735)) * 0.16)), Value((num(h4_90736) * 0.7))}), listed({Value(((-num(w_90735)) * 0.14)), h4_90736}), listed({Value((num(w_90735) * 0.14)), h4_90736}), listed({Value((num(w_90735) * 0.16)), Value((num(h4_90736) * 0.7))}), listed({Value((num(w_90735) * 0.34)), Value((num(h4_90736) * 0.5))}), listed({Value((num(w_90735) * 0.3)), Value(0.0)})}), st6_90738}; invoke(t217061, NM(562), SITE(136419), t217062, uint32_t(2)); }); });
(void)({ const Value t217063 = B14_90734; ({ const Value t217064[] = {Value(((-num(w_90735)) * 0.34)), Value(0.0), Value((num(w_90735) * 0.68)), Value((num(h4_90736) * 0.7)), Value(0.4)}; invoke(t217063, NM(15), SITE(136420), t217064, uint32_t(5)); }); });
(void)({ const Value t217065 = B14_90734; ({ const Value t217066[] = {Value(((-num(w_90735)) * 0.2)), Value((num(h4_90736) * 0.08)), Value((num(w_90735) * 0.4)), Value((num(h4_90736) * 0.1)), ({ const Value t217067[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3622, undefined, t217067, uint32_t(2)); }), Value(0.0)}; invoke(t217065, NM(476), SITE(136421), t217066, uint32_t(6)); }); });
(void)({ const Value t217068 = B14_90734; ({ const Value t217069[] = {Value(0.0), Value((num(h4_90736) * 0.13)), Value((num(w_90735) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217068, NM(524), SITE(136422), t217069, uint32_t(5)); }); });
{ double i_90739 = 0.0;
for (; (i_90739 < 4.0); (i_90739 = (i_90739 + 1.0))) {
(void)({ const Value t217071 = B14_90734; ({ const Value t217072[] = {listed({listed({Value(((-num(w_90735)) * 0.33)), Value((num(h4_90736) * (0.26 + (0.07 * i_90739))))}), listed({Value((num(w_90735) * 0.33)), Value((num(h4_90736) * (0.26 + (0.07 * i_90739))))})}), null, Value(0.0), Value(0.5)}; invoke(t217071, NM(49), SITE(136423), t217072, uint32_t(4)); }); });
} }
(void)({ const Value t217073 = B14_90734; ({ const Value t217074[] = {listed({listed({Value(((-num(w_90735)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_90735)) * 0.5)), Value((num(h4_90736) * 0.8))}), listed({Value(((-num(w_90735)) * 0.14)), Value((num(h4_90736) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217073, NM(49), SITE(136424), t217074, uint32_t(3)); }); });
(void)({ const Value t217075 = B14_90734; ({ const Value t217076[] = {listed({listed({Value((num(w_90735) * 0.5)), Value(0.0)}), listed({Value((num(w_90735) * 0.5)), Value((num(h4_90736) * 0.66))}), listed({Value((num(w_90735) * 0.2)), Value((num(h4_90736) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217075, NM(49), SITE(136425), t217076, uint32_t(3)); }); });
(void)({ const Value t217077 = B14_90734; ({ const Value t217078[] = {Value((num(w_90735) * 0.26)), Value(0.0), Value((num(w_90735) * 0.26)), Value((num(h4_90736) * 0.3)), element(G.STONE3_3631, 3.0)}; invoke(t217077, NM(476), SITE(136426), t217078, uint32_t(5)); }); });
(void)({ const Value t217079 = B14_90734; ({ const Value t217080[] = {Value((num(w_90735) * 0.28)), Value((num(w_90735) * 0.5)), Value(1.0), Value((num(h4_90736) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_90737, Value(0.8)}; invoke(t217079, NM(1730), SITE(136427), t217080, uint32_t(10)); }); });
(void)({ const Value t217081 = B14_90734; ({ const Value t217082[] = {listed({listed({Value(((-num(w_90735)) * 0.14)), h4_90736}), listed({Value(((-num(w_90735)) * 0.14)), add(h4_90736, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217081, NM(49), SITE(136428), t217082, uint32_t(3)); }); });
return undefined;
}
// cloth2 116267
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91074 = c[0]; Value w_91075 = c[1]; 
const Value t217831 = E2_91074; needObject(t217831); Value K2_91076 = get(t217831, NM(1195), SITE(136728)); Value P15_91077 = get(t217831, NM(876), SITE(136729)); Value t_91078 = get(t217831, NM(174), SITE(136730)); Value C7_91079 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91080 = 0.0;
for (; ({ double t217833 = i_91080; (t217833 < ((num(w_91075) / 0.75) - 1.0)); }); (i_91080 = (i_91080 + 1.0))) {
{
double x_91081 = ({ double t217834 = (((-num(w_91075)) / 2.0) + 0.5); (t217834 + (i_91080 * 0.75)); }); double s2_91082 = (0.06 * std::sin(({ double t217835 = (num(t_91078) * 1.1); (t217835 + (i_91080 * 0.8)); }))); double h4_91083 = (0.7 + (0.5 * num(({ const Value t217836[] = {Value(i_91080), Value(5.0)}; call(G.hash_268, undefined, t217836, uint32_t(2)); })))); double y_91084 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91081) / num(w_91075)), 2.0))));
(void)({ const Value t217837 = P15_91077; ({ const Value t217838[] = {listed({listed({Value(x_91081), Value(y_91084)}), listed({Value((x_91081 + 0.56)), Value(y_91084)}), listed({Value(((x_91081 + 0.54) + s2_91082)), Value((y_91084 - h4_91083))}), listed({Value(((x_91081 + 0.02) + s2_91082)), Value((y_91084 - h4_91083))})}), ({ const Value t217839 = E2_91074; ({ const Value t217840[] = {element(C7_91079, ((Jmod(num(({ double t217842 = (i_91080 * 3.0); add(Value(t217842), get(E2_91074, NM(495), SITE(136732))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t217841 = (i_91080 * 3.0); add(Value(t217841), get(E2_91074, NM(495), SITE(136731))); }))), 5.0)))}; invoke(t217839, NM(178), SITE(136733), t217840, uint32_t(1)); }); }), Value(true)}; invoke(t217837, NM(562), SITE(136734), t217838, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 120095
Value w15342(const Call& c) { (void)c;     Value v_91945 = c[0]; 
return Value(Jmin(255.0, (num(v_91945) * 1.25)));
}
// sugi 121955
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92840 = c[0]; 
Value m3_92841 = listed({({ const Value t222070[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3184, undefined, t222070, uint32_t(6)); })}); double n3_92842 = 9.0;
{ double i_92844 = 0.0;
for (; (i_92844 < n3_92842); (i_92844 = (i_92844 + 1.0))) {
{
double u_92845 = (i_92844 / (n3_92842 - 1.0)); double w_92846 = ((0.15 * Jpow((1.0 - u_92845), 0.72)) + 0.018);
for (Walk t222072(listed({Value((-1.0)), Value(1.0)})); t222072.next();) { Value d_92847 = t222072.now();
(void)({ const Value t222073 = m3_92841; ({ const Value t222074[] = {({ const Value t222075[] = {add(Value(({ double t222076 = (num(s2_92840) * 7.0); (t222076 + (i_92844 * 3.0)); })), d_92847), Value(({ double t222078 = (num(d_92847) * w_92846); (t222078 * (0.42 + (0.3 * num(({ const Value t222077[] = {s2_92840, Value(i_92844), add(d_92847, Value(2.0))}; call(G.hash_268, undefined, t222077, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_92845))), Value((w_92846 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3187, undefined, t222075, uint32_t(7)); })}; invoke(t222073, NM(2), SITE(139273), t222074, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222079 = m3_92841; ({ const Value t222080[] = {({ const Value t222081[] = {s2_92840, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t222081, uint32_t(7)); })}; invoke(t222079, NM(2), SITE(139274), t222080, uint32_t(1)); }); });
Value g_92843 = ({ const Value t222082[] = {m3_92841}; call(G.many3_3183, undefined, t222082, uint32_t(1)); });
(void)({ const Value t222083 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_92843, NM(52), t222083, SITE(139275)); t222083; });
(void)({ const double t222084 = 24.0; set(g_92843, NM(56), Value(t222084), SITE(139276)); t222084; });
(void)({ const Value t222085 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_92843, NM(57), t222085, SITE(139277)); t222085; });
return g_92843;
}
// quarter 123301
Value w15584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93238 = c[0]; Value P15_93239 = c[1]; Value r4_93240 = c[2]; Value i_93241 = c[3]; Value G22_93242 = c[4]; Value X_93243 = c[5]; 
Value u_93244 = ({ const Value t222694[] = {Value(1.0)}; call(r4_93240, undefined, t222694, uint32_t(1)); }); double n3_93245 = ((std::fabs(num(i_93241)) * 4.0) + 3.0);
if (less(u_93244, Value(0.07), 0)) {
{
(void)({ const Value t222695[] = {K2_93238, P15_93239, r4_93240, i_93241, G22_93242, X_93243}; call(G.cornershrineOr_3988, undefined, t222695, uint32_t(6)); });
return undefined;
}
}
if (less(u_93244, Value(0.62), 0)) {
{
(void)({ const Value t222696[] = {K2_93238, P15_93239, Value(0.0), Value((num(G22_93242) * 0.5)), Value(n3_93245), X_93243}; call(G.oldshop_3985, undefined, t222696, uint32_t(6)); });
(void)({ const Value t222697[] = {K2_93238, P15_93239, Value((num(G22_93242) * 0.5)), Value((num(G22_93242) * 0.5)), Value((n3_93245 + 1.0)), X_93243}; call(G.oldshop_3985, undefined, t222697, uint32_t(6)); });
}
} else {
if (less(u_93244, Value(0.82), 0)) {
{
(void)({ const Value t222698[] = {K2_93238, P15_93239, Value(0.0), Value((num(G22_93242) * 0.46)), Value(n3_93245), X_93243, made(SHAPE(2208), {Value((2.0 + double(i32((num(({ const Value t222699[] = {Value(2.0)}; call(r4_93240, undefined, t222699, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t222700[] = {Value(3.0)}; call(r4_93240, undefined, t222700, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3982, undefined, t222698, uint32_t(7)); });
(void)({ const Value t222701[] = {K2_93238, P15_93239, Value((num(G22_93242) * 0.46)), Value((num(G22_93242) * 0.54)), Value((n3_93245 + 1.0)), X_93243}; call(G.oldshop_3985, undefined, t222701, uint32_t(6)); });
}
} else {
(void)({ const Value t222702[] = {K2_93238, P15_93239, Value(0.0), G22_93242, Value(n3_93245), X_93243, Value((4.0 + double(i32((num(({ const Value t222703[] = {Value(4.0)}; call(r4_93240, undefined, t222703, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222702, uint32_t(7)); });
}
}
return undefined;
}
// vendrow 126476
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94579 = c[0]; Value q2_94580 = c[1]; Value T6_94581 = c[2]; 
Value P15_94582 = ({ const Value t226281[] = {K2_94579, T6_94581}; call(G.at11_4051, undefined, t226281, uint32_t(2)); }); double n3_94583 = (3.0 + double(i32((num(({ const Value t226282 = T6_94581; ({ const Value t226283[] = {Value(1.0)}; invoke(t226282, NM(61), SITE(141427), t226283, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226284 = T6_94581; ({ const Value t226285[] = {get(T6_94581, NM(7), SITE(141428)), get(T6_94581, NM(8), SITE(141429)), Value((n3_94583 * 0.55))}; invoke(t226284, NM(239), SITE(141430), t226285, uint32_t(3)); }); });
{ double e_94584 = 0.0;
for (; (e_94584 < n3_94583); (e_94584 = (e_94584 + 1.0))) {
(void)({ double t226288 = ((e_94584 - (n3_94583 / 2.0)) * 1.08); f3824(K2_94579, P15_94582, Value(t226288), ({ Value t226287 = get(q2_94580, NM(495), SITE(141431)); add(t226287, Value((e_94584 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t226289 = T6_94581; ({ const Value t226290[] = {Value(2.0)}; invoke(t226289, NM(61), SITE(141432), t226290, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t226291 = K2_94579; ({ const Value t226292[] = {get(q2_94580, NM(103), SITE(141433)), Value((num(get(q2_94580, NM(493), SITE(141434))) - 0.3)), ({ Obj* t226293 = object(3); copyInto(t226293, ({ const Value t226294 = K2_94579; ({ const Value t226295[] = {get(q2_94580, NM(495), SITE(141435))}; invoke(t226294, NM(631), SITE(141436), t226295, uint32_t(1)); }); })); t226293->put(NM(361), TX(530)); t226293->put(NM(370), Value(1.0)); Value{t226293}; })}; invoke(t226291, NM(505), SITE(141437), t226292, uint32_t(3)); }); });
}
return undefined;
}
// constructor 128575
Value w15968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95496 = c[0]; Value world_95497 = c[1]; Value seed2_95498 = c[2]; Value opt_95499 = c[3]; 
(void)({ const Value t228494 = gl_95496; set(self, NM(522), t228494, SITE(142678)); t228494; });
(void)({ const Value t228495 = world_95497; set(self, NM(1015), t228495, SITE(142679)); t228495; });
(void)({ const Value t228499 = ({ Value t228498 = ({ const Value t228496 = seed2_95498; !t228496.none() ? t228496 : get(world_95497, NM(492), SITE(142680)); }); f669(t228498, ({ Obj* t228497 = object(5); t228497->put(NM(104), get(world_95497, NM(104), SITE(142681))); t228497->put(NM(576), get(world_95497, NM(629), SITE(142682))); t228497->put(NM(678), get(world_95497, NM(678), SITE(142683))); t228497->put(NM(680), get(world_95497, NM(680), SITE(142684))); copyInto(t228497, opt_95499); Value{t228497}; })); }); set(self, NM(4), t228499, SITE(142685)); t228499; });
(void)({ Value t228501 = get(self, NM(4), SITE(142687)); ({ const Value t228500 = get(world_95497, NM(693), SITE(142686)); set(t228501, NM(693), t228500, SITE(142688)); t228500; }); });
(void)({ const Value t228503 = ({ const Value t228502[] = {Value(512.0), Value(384.0)}; call(G.sheet_4156, undefined, t228502, uint32_t(2)); }); set(self, NM(256), t228503, SITE(142689)); t228503; });
(void)({ const Value t228504 = construct(global(NM(679), SITE(142690)), nullptr, uint32_t(0)); set(self, NM(34), t228504, SITE(142691)); t228504; });
(void)({ const Value t228505 = Value(array()); set(self, NM(3377), t228505, SITE(142692)); t228505; });
(void)({ const double t228506 = 20.0; set(self, NM(502), Value(t228506), SITE(142693)); t228506; });
(void)({ const Value t228508 = made(SHAPE(2232), {construct(global(NM(679), SITE(142694)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t228507[] = {Value(G.TREE_4154), Value(G.TREE_4154)}; call(G.sheet_4156, undefined, t228507, uint32_t(2)); })}); set(self, NM(552), t228508, SITE(142695)); t228508; });
(void)({ const double t228509 = 0.0; set(self, NM(1063), Value(t228509), SITE(142696)); t228509; });
(void)({ Value t228511 = get(self, NM(4), SITE(142697)); ({ const Value t228510 = Value(function(w15969, "", 1, {self}, 2)); set(t228511, NM(756), t228510, SITE(142698)); t228510; }); });
(void)({ const Value t228514 = ({ const Value t228512 = gl_95496; ({ const Value t228513[] = {Value(2048.0), Value(2048.0)}; invoke(t228512, NM(1434), SITE(142699), t228513, uint32_t(2)); }); }); set(self, NM(2851), t228514, SITE(142700)); t228514; });
(void)({ const bool t228515 = false; set(self, NM(110), Value(t228515), SITE(142701)); t228515; });
(void)({ const bool t228516 = false; set(self, NM(1132), Value(t228516), SITE(142702)); t228516; });
return self;
}
// function 128629
Value w15977(const Call& c) { (void)c;   const Value draw__95527 = c.fn->held_()[0]; const Value K2_95558 = c.fn->held_()[1];   
return ({ const Value t228593[] = {K2_95558}; call(draw__95527, undefined, t228593, uint32_t(1)); });
}
// see3 128825
Value f16003(Value q2_95662, Box* w_95659, Box* h4_95660) { 
if (!truthy(q2_95662)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_95662, 0.0))), TX(1960))) {
{
(void)(w_95659->v = Value(({ Value t228773 = w_95659->v; double t228774 = std::fabs(num(element(q2_95662, 0.0))); Jmax(Jmax(num(t228773), t228774), (less(lengthOf(q2_95662, SITE(142932)), Value(2.0), 1) ? std::fabs(num(element(q2_95662, 2.0))) : 0.0)); })));
(void)(h4_95660->v = Value(({ Value t228775 = h4_95660->v; Value t228776 = element(q2_95662, 1.0); Jmax(Jmax(num(t228775), num(t228776)), num((less(lengthOf(q2_95662, SITE(142933)), Value(3.0), 1) ? element(q2_95662, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t228777 = global(NM(122), SITE(142934)); ({ const Value t228778[] = {q2_95662}; invoke(t228777, NM(785), SITE(142935), t228778, uint32_t(1)); }); }))) {
for (Walk t228779(q2_95662); t228779.next();) { Value p_95663 = t228779.now();
(void)f16003(p_95663, w_95659, h4_95660);
}
}
(void)f16003(get(q2_95662, NM(51), SITE(142936)), w_95659, h4_95660);
(void)f16003(get(q2_95662, NM(53), SITE(142937)), w_95659, h4_95660);
(void)f16003(get(q2_95662, NM(52), SITE(142938)), w_95659, h4_95660);
(void)f16003(get(q2_95662, NM(58), SITE(142939)), w_95659, h4_95660);
(void)f16003(get(q2_95662, NM(57), SITE(142940)), w_95659, h4_95660);
return undefined;
}
// p 131019
Value f16130(double e_96308, double r4_96309, double y_96310, Value a2_96295, double m3_96297, double N8_96301, double O2_96298) { 
return ({ const Value t229714[] = {Value((m3_96297 + (r4_96309 * std::cos((((e_96308 / N8_96301) * 2.0) * M_PI))))), Value((O2_96298 + (r4_96309 * std::sin((((e_96308 / N8_96301) * 2.0) * M_PI))))), Value(y_96310)}; call(a2_96295, undefined, t229714, uint32_t(3)); });
}
// clear 131557
Value w16176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96545 = c[0]; Value X_96546 = c[1]; Value z_96547 = c[2]; 
double k_96548 = 1.0;
for (Walk t230067(lines7_96545); t230067.next();) { Value l_96549 = t230067.now();
if (({ double t230068 = std::fabs((num(X_96546) - num(get(l_96549, NM(103), SITE(143718))))); (t230068 < (num(get(l_96549, NM(295), SITE(143719))) - 20.0)); })) {
(void)(k_96548 = ({ double t230070 = k_96548; Jmin(t230070, num(({ const Value t230069[] = {Value(std::fabs((num(z_96547) - num(get(l_96549, NM(493), SITE(143720)))))), add(get(l_96549, NM(62), SITE(143721)), Value(5.0)), add(get(l_96549, NM(62), SITE(143722)), Value(7.0))}; call(G.ease_267, undefined, t230069, uint32_t(3)); }))); }));
}
}
return Value(k_96548);
}
// tea 133216
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97267 = c[0]; Value d_97268 = c[1]; Value c2_97269 = c[2]; 
(void)({ const Value t231245 = self; ({ const Value t231246[] = {X_97267, d_97268, Value(2.6), c2_97269, made(SHAPE(2254), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t231245, NM(1839), SITE(144341), t231246, uint32_t(5)); }); });
(void)({ const Value t231247 = self; ({ const Value t231248[] = {add(X_97267, Value(0.6)), Value(1.18), Value(0.2), add(d_97268, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231247, NM(349), SITE(144342), t231248, uint32_t(5)); }); });
(void)({ const Value t231249 = self; ({ const Value t231250[] = {add(X_97267, Value(0.78)), Value(1.2), add(d_97268, Value(0.16)), add(X_97267, Value(0.98)), Value(1.32), add(d_97268, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231249, NM(146), SITE(144343), t231250, uint32_t(8)); }); });
{ double i_97270 = 0.0;
for (; (i_97270 < 4.0); (i_97270 = (i_97270 + 1.0))) {
(void)({ const Value t231252 = self; ({ const Value t231253[] = {({ Value t231254 = add(X_97267, Value(1.4)); add(t231254, Value((i_97270 * 0.16))); }), ({ Value t231255 = add(X_97267, Value(1.5)); add(t231255, Value((i_97270 * 0.16))); }), Value(0.97), Value(1.1), add(d_97268, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t231252, NM(621), SITE(144344), t231253, uint32_t(6)); }); });
} }
(void)({ const Value t231256 = get(self, NM(1919), SITE(144345)); ({ const Value t231257[] = {made(SHAPE(2253), {add(X_97267, Value(0.62)), add(d_97268, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t231256, NM(2), SITE(144346), t231257, uint32_t(1)); }); });
return undefined;
}
// rope 133486
Value w16318(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value lime_97414 = c.fn->held_()[1]; const Value a2_97411 = c.fn->held_()[2]; const Value b_97412 = c.fn->held_()[3]; const Value g_97413 = c.fn->held_()[4]; const Value S44_97416 = c.fn->held_()[5]; const Value bam_97415 = c.fn->held_()[6];  Value A3_97501 = c[0]; Value B14_97502 = c[1]; 
return f16303(A3_97501, B14_97502, 4.2, Value(function(w16319, "", 3, {K2_97410, lime_97414, bam_97415}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// hall 133525
Value w16326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97539 = c[0]; Value a2_97540 = c[1]; Value b_97541 = c[2]; 
Value g_97542 = get(get(K2_97539, NM(1902), SITE(144531)), NM(359), SITE(144532));
if (truthy(({ const Value t231720 = ({ const Value t231719 = g_97542; !truthy(t231719) ? t231719 : Value(less(a2_97540, element(g_97542, 1.0), 0)); }); !truthy(t231720) ? t231720 : Value(less(b_97541, element(g_97542, 0.0), 1)); }))) {
{
if (less(a2_97540, element(g_97542, 0.0), 0)) {
(void)({ const Value t231721 = G.FENCE_4390; ({ const Value t231722[] = {K2_97539, a2_97540, element(g_97542, 0.0)}; invoke(t231721, NM(1709), SITE(144533), t231722, uint32_t(3)); }); });
}
if (less(b_97541, element(g_97542, 1.0), 1)) {
(void)({ const Value t231723 = G.FENCE_4390; ({ const Value t231724[] = {K2_97539, element(g_97542, 1.0), b_97541}; invoke(t231723, NM(1709), SITE(144534), t231724, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t231725 = K2_97539; ({ const Value t231726[] = {a2_97540, b_97541, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t231725, NM(621), SITE(144535), t231726, uint32_t(6)); }); });
(void)({ const Value t231727 = K2_97539; ({ const Value t231728[] = {a2_97540, b_97541, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t231729[] = {get(G.C2_4379, NM(3394), SITE(144536)), Value(0.9)}; call(G.dim10_4378, undefined, t231729, uint32_t(2)); })}; invoke(t231727, NM(700), SITE(144537), t231728, uint32_t(7)); }); });
return undefined;
}
// alps 135515
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value R6_97987 = c[0]; 
return (truthy(get(R6_97987, NM(1628), SITE(145363))) ? ({ const Value t233214[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4460, undefined, t233214, uint32_t(3)); }) : null);
}
// make 135709
Value w16442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98086 = c[0]; Value out10_98087 = c[1]; Value D11_98088 = c[2]; const Value t233444 = c[3]; needObject(t233444); Value tun_98089 = get(t233444, NM(1793), SITE(145519)); Value bri_98090 = get(t233444, NM(1810), SITE(145520)); Value town2_98091 = get(t233444, NM(487), SITE(145521)); 
Value w_98092 = get(sc_98086, NM(4), SITE(145522)); Value land2_98093 = get(sc_98086, NM(104), SITE(145523)); Value S03_98094 = get(out10_98087, NM(103), SITE(145524)); Value len3_98095 = get(out10_98087, NM(85), SITE(145525)); Value K2_98096 = ({ const Value t233445 = self; ({ const Value t233446[] = {add(S03_98094, Value((num(len3_98095) / 2.0)))}; invoke(t233445, NM(391), SITE(145526), t233446, uint32_t(1)); }); });
if (!truthy(K2_98096)) {
return undefined;
}
(void)({ const double t233447 = 0.0; set(self, NM(126), Value(t233447), SITE(145527)); t233447; });
Value LEAFS2_98098 = ({ const Value t233448 = get(K2_98096, NM(1489), SITE(145528)); truthy(t233448) ? t233448 : Value(object()); }); double warm16_98099 = (1.0 - num(({ const Value t233449 = get(K2_98096, NM(294), SITE(145529)); truthy(t233449) ? t233449 : Value(0.0); }))); Value autumn2_98100 = ({ const Value t233450 = get(K2_98096, NM(583), SITE(145530)); truthy(t233450) ? t233450 : Value(0.0); }); Value all6_98102 = Value(array());

for (Walk t233451(listed({Value((-1.0)), Value(1.0)})); t233451.next();) { Value side8_98111 = t233451.now();
{ double m3_98112 = 0.0;
for (; less(Value(m3_98112), len3_98095, 0); (void)(m3_98112 = (m3_98112 + 1.0))) {
{
Value s2_98113 = add(S03_98094, Value(m3_98112)); const Value t233455 = listOf(({ const Value t233453 = w_98092; ({ const Value t233454[] = {s2_98113}; invoke(t233453, NM(684), SITE(145531), t233454, uint32_t(1)); }); })); Value a2_98114 = element(t233455, 0.0); Value b_98115 = element(t233455, 1.0); Value t_98116 = element(t233455, 2.0); Value id_98117 = (less(({ const Value t233456[] = {get(w_98092, NM(492), SITE(145532)), Value(77.0), s2_98113}; call(G.hash_268, undefined, t233456, uint32_t(3)); }), t_98116, 0) ? b_98115 : a2_98114); Value R6_98118 = element(get(land2_98093, NM(646), SITE(145533)), id_98117);
if (truthy(({ const Value t233470 = ({ const Value t233464 = ({ const Value t233463 = ({ const bool t233460 = !truthy(R6_98118); t233460 ? Value(t233460) : ({ const Value t233459 = ({ const Value t233458 = get(R6_98118, NM(487), SITE(145534)); truthy(t233458) ? t233458 : ({ const Value t233457 = get(R6_98118, NM(1695), SITE(145535)); !truthy(t233457) ? t233457 : Value(!truthy(get(R6_98118, NM(724), SITE(145536)))); }); }); !truthy(t233459) ? t233459 : Value(!truthy(get(R6_98118, NM(142), SITE(145537)))); }); }); truthy(t233463) ? t233463 : ({ const Value t233461 = town2_98091; ({ const Value t233462[] = {Value(function(w16448, "", 1, {s2_98113}, 2))}; invoke(t233461, NM(73), SITE(145538), t233462, uint32_t(1)); }); }); }); truthy(t233464) ? t233464 : Value(!f16444(s2_98113, tun_98089, bri_98090)); }); truthy(t233470) ? t233470 : ({ Value t233466; t233466 = ({ const Value t233467 = land2_98093; const Value t233468 = get(t233467, NM(634), SITE(145539)); if (t233468.none()) goto L233465; ({ const Value t233469[] = {w_98092, s2_98113}; call(t233468, t233467, t233469, uint32_t(2)); }); }); L233465: t233466; }); }))) {
continue;
}
bool arid_98119 = !!truthy(get(R6_98118, NM(744), SITE(145540))); bool bald_98120 = !!truthy(get(R6_98118, NM(1387), SITE(145541))); bool stony_98121 = ((!!truthy(get(R6_98118, NM(1547), SITE(145542))) || arid_98119) || bald_98120); Value up6_98122 = ({ const Value t233471 = w_98092; ({ const Value t233472[] = {s2_98113}; invoke(t233471, NM(42), SITE(145543), t233472, uint32_t(1)); }); }); Value g0_98123 = ({ const Value t233473[] = {get(get(w_98092, NM(104), SITE(145544)), NM(80), SITE(145545)), ({ const Value t233474 = sc_98086; ({ const Value t233475[] = {f16443(get(R6_98118, NM(640), SITE(145546)), sc_98086)}; invoke(t233474, NM(628), SITE(145547), t233475, uint32_t(1)); }); }), get(sc_98086, NM(614), SITE(145548)), up6_98122}; call(G.straw2_1510, undefined, t233473, uint32_t(4)); }); Value leaf4_98124 = ({ const Value t233476[] = {get(get(w_98092, NM(104), SITE(145549)), NM(80), SITE(145550)), ({ const Value t233477 = sc_98086; ({ const Value t233478[] = {({ const Value t233479 = f16443(get(R6_98118, NM(1529), SITE(145551)), sc_98086); truthy(t233479) ? t233479 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t233477, NM(628), SITE(145552), t233478, uint32_t(1)); }); }), get(sc_98086, NM(614), SITE(145553)), up6_98122}; call(G.straw2_1510, undefined, t233476, uint32_t(4)); }); Value rock3_98125 = ({ const Value t233480 = f16443(get(R6_98118, NM(619), SITE(145554)), sc_98086); truthy(t233480) ? t233480 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98126 = ((equal(get(get(w_98092, NM(104), SITE(145555)), NM(80), SITE(145556)), TX(56)) || equal(get(get(w_98092, NM(104), SITE(145557)), NM(80), SITE(145558)), TX(49))) && !stony_98121);
Box* p_98127 = box(null);
Value cut3_98128 = (truthy(({ const Value t233482 = get(land2_98093, NM(615), SITE(145559)); !truthy(t233482) ? t233482 : Value(!truthy(get(get(w_98092, NM(104), SITE(145560)), NM(1064), SITE(145561)))); })) ? ({ const Value t233481[] = {w_98092, s2_98113}; call(G.front5_4344, undefined, t233481, uint32_t(2)); }) : null); Value bay4_98129 = ({ const Value t233487 = ({ Value t233484; t233484 = ({ const Value t233485 = get(sc_98086, NM(271), SITE(145562)); if (t233485.none()) goto L233483; ({ const Value t233486[] = {s2_98113, side8_98111}; invoke(t233485, NM(1500), SITE(145563), t233486, uint32_t(2)); }); }); L233483: t233484; }); truthy(t233487) ? t233487 : Value(0.0); });

Value rice3_98132 = (truthy(get(R6_98118, NM(1668), SITE(145566))) ? get(({ const Value t233488 = sc_98086; ({ const Value t233489[] = {s2_98113, add(({ const Value t233490[] = {w_98092, s2_98113, side8_98111}; call(G.tarAt_1498, undefined, t233490, uint32_t(3)); }), Value(6.0)), up6_98122, side8_98111}; invoke(t233488, NM(1787), SITE(145564), t233489, uint32_t(4)); }); }), NM(586), SITE(145565)) : null); Value wood5_98133 = f833(w_98092, s2_98113, side8_98111); bool sownto_98134 = !!truthy(f2057(w_98092, s2_98113, side8_98111)); bool shrubby_98135 = !!truthy(({ const Value t233491[] = {w_98092, s2_98113}; call(G.shrubsAt_1502, undefined, t233491, uint32_t(2)); }));
if (truthy(({ const Value t233494 = ({ const Value t233493 = ({ const Value t233492 = rice3_98132; !truthy(t233492) ? t233492 : Value(!truthy(get(rice3_98132, NM(855), SITE(145567)))); }); !truthy(t233493) ? t233493 : Value(!truthy(get(rice3_98132, NM(754), SITE(145568)))); }); !truthy(t233494) ? t233494 : Value((warm16_98099 > 0.3)); }))) {
{ Box* i_98149 = box(Value(0.0));
for (bool t233495 = false;; t233495 = true) { if (t233495) { i_98149 = box(i_98149->v); (i_98149->v = Value((num(i_98149->v) + 1.0)));
 } if (!less(i_98149->v, Value(11.0), 0)) break;
{
Value k_98150 = ({ const Value t233496[] = {get(w_98092, NM(492), SITE(145569)), add(Value(6210.0), i_98149->v), s2_98113, side8_98111}; call(G.hash_268, undefined, t233496, uint32_t(4)); });
(void)({ Value t233504 = ({ Value t233497 = add(Value(5.3), i_98149->v); add(t233497, Value((0.25 * num(k_98150)))); }); Value t233505 = add(Value(6210.0), i_98149->v); Value t233506 = ({ const Value t233498 = self; ({ const Value t233499[] = {Value(0.0), Value(double(i32(double(i32((num(k_98150) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233498, NM(1180), SITE(145570), t233499, uint32_t(2)); }); }); double t233507 = (0.42 + (0.16 * num(k_98150))); f16450(t233504, num(t233505), t233506, Value(t233507), ({ const Value t233500 = sc_98086; ({ const Value t233501[] = {({ const Value t233502 = get(rice3_98132, NM(186), SITE(145571)); ({ const Value t233503[] = {Value(function(w16451, "", 1, {w_98092, Value(reinterpret_cast<uint64_t>(i_98149), 0), s2_98113, side8_98111}, 2))}; invoke(t233502, NM(16), SITE(145572), t233503, uint32_t(1)); }); }), Value(0.7)}; invoke(t233500, NM(584), SITE(145573), t233501, uint32_t(2)); }); }), 0.8, w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
} }
}
if (truthy(({ const Value t233509 = ({ const Value t233508 = rice3_98132; !truthy(t233508) ? t233508 : Value(!truthy(get(rice3_98132, NM(855), SITE(145574)))); }); !truthy(t233509) ? t233509 : Value((warm16_98099 > 0.3)); }))) {
{ double i_98152 = 0.0;
for (; (i_98152 < 4.0); (i_98152 = (i_98152 + 1.0))) {
{
Value k_98153 = ({ const Value t233511[] = {get(w_98092, NM(492), SITE(145575)), Value((6250.0 + i_98152)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233511, uint32_t(4)); });
(void)({ double t233518 = ({ double t233512 = (4.1 + (0.42 * i_98152)); (t233512 + (0.3 * num(k_98153))); }); double t233519 = (6250.0 + i_98152); Value t233520 = ({ const Value t233513 = self; ({ const Value t233514[] = {Value(double(i32(i_98152) & i32(1.0))), Value(double(i32(double(i32((num(k_98153) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233513, NM(1180), SITE(145576), t233514, uint32_t(2)); }); }); double t233521 = (0.5 + (0.3 * num(k_98153))); f16450(Value(t233518), t233519, t233520, Value(t233521), ({ const Value t233515 = sc_98086; ({ const Value t233516[] = {({ const Value t233517[] = {leaf4_98124, (less(k_98153, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4469, undefined, t233517, uint32_t(3)); }), Value(0.7)}; invoke(t233515, NM(584), SITE(145577), t233516, uint32_t(2)); }); }), 1.0, w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
} }
}
if (!bald_98120) {
{ double i_98154 = 0.0; double n3_98155 = (arid_98119 ? 3.0 : 16.0);
for (; (i_98154 < n3_98155); (i_98154 = (i_98154 + 1.0))) {
{
Value r4_98156 = ({ const Value t233523[] = {get(w_98092, NM(492), SITE(145578)), Value((6000.0 + i_98154)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233523, uint32_t(4)); });
if (less(r4_98156, Value(({ double t233527 = ((arid_98119 ? 0.6 : (stony_98121 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t233524[] = {get(sc_98086, NM(613), SITE(145579)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t233524, uint32_t(3)); }))))); (t233527 * (0.85 + (0.5 * num(({ const Value t233525[] = {get(w_98092, NM(492), SITE(145580)), add(Value(6010.0), side8_98111), Value(({ double t233526 = (num(s2_98113) / 23.0); (t233526 + i_98154); }))}; call(G.noise_269, undefined, t233525, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98157 = (i_98154 >= (arid_98119 ? 2.0 : 11.0)); Value u0_98158 = ({ const Value t233528[] = {get(w_98092, NM(492), SITE(145581)), Value((6200.0 + i_98154)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233528, uint32_t(4)); }); double d_98159 = (rim4_98157 ? (0.12 + (2.3 * num(u0_98158))) : (0.1 + ((arid_98119 ? 13.0 : 16.0) * Jpow(num(u0_98158), 2.0)))); Value wild3_98160 = ({ const Value t233529[] = {Value(((d_98159 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t233529, uint32_t(1)); }); Value paddy_98161 = ({ const Value t233531 = ({ const Value t233530 = rice3_98132; !truthy(t233530) ? t233530 : Value((d_98159 > 4.9)); }); truthy(t233531) ? t233531 : Value((sownto_98134 && (d_98159 > 6.0))); });
if (truthy(({ const Value t233534 = ({ const Value t233532 = paddy_98161; truthy(t233532) ? t233532 : Value((less(Value(d_98159), add(wood5_98133, Value(1.0)), 1) && less(r4_98156, Value(0.3), 1))); }); truthy(t233534) ? t233534 : Value((shrubby_98135 && less(({ const Value t233533[] = {get(w_98092, NM(492), SITE(145582)), Value((6046.0 + i_98154)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233533, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98162 = ((({ double t233536 = (0.16 + (0.24 * Jpow(num(({ const Value t233535[] = {get(w_98092, NM(492), SITE(145583)), Value((6030.0 + i_98154)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233535, uint32_t(4)); })), 1.5))); (t233536 * (1.0 + (1.1 * num(wild3_98160)))); }) * (rim4_98157 ? 0.62 : 1.0)) * (arid_98119 ? 1.15 : 1.0)); double kind3_98163 = (arid_98119 ? 1.0 : ((less(wild3_98160, Value(0.5), 1) && less(({ const Value t233538[] = {get(w_98092, NM(492), SITE(145585)), Value((6035.0 + i_98154)), s2_98113}; call(G.hash_268, undefined, t233538, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t233537[] = {get(w_98092, NM(492), SITE(145584)), Value((6036.0 + i_98154)), s2_98113}; call(G.hash_268, undefined, t233537, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98164 = ({ const Value t233539[] = {get(w_98092, NM(492), SITE(145586)), Value((6040.0 + i_98154)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233539, uint32_t(4)); });
if (((mow_98126 && (d_98159 > 3.2)) && less(({ const Value t233540[] = {get(w_98092, NM(492), SITE(145587)), Value((6045.0 + i_98154)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233540, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t233548 = i_98154; Value t233549 = ({ const Value t233541 = self; ({ const Value t233542[] = {Value(kind3_98163), Value(double(i32(double(i32((num(tone3_98164) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233541, NM(1180), SITE(145588), t233542, uint32_t(2)); }); }); f16450(Value(d_98159), t233548, t233549, Value(T6_98162), ({ const Value t233543 = sc_98086; ({ const Value t233544[] = {({ const Value t233545[] = {({ const Value t233546[] = {((mow_98126 && (d_98159 < 3.2)) ? ({ const Value t233547[] = {leaf4_98124, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98099))}; call(G.mixc10_4469, undefined, t233547, uint32_t(3)); }) : leaf4_98124), g0_98123, Value((0.22 + (0.25 * num(tone3_98164))))}; call(G.mixc10_4469, undefined, t233546, uint32_t(3)); }), (less(tone3_98164, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98164, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4469, undefined, t233545, uint32_t(3)); }), Value(0.7)}; invoke(t233543, NM(584), SITE(145589), t233544, uint32_t(2)); }); }), 1.0, w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
} }
}
if ((((((!arid_98119 && !bald_98120) && (warm16_98099 > 0.3)) && less(autumn2_98100, Value(0.7), 0)) && less(get(sc_98086, NM(613), SITE(145590)), Value(0.1), 0)) && ({ Value t233554 = ({ const Value t233550[] = {get(w_98092, NM(492), SITE(145591)), Value(6050.0), s2_98113, side8_98111}; call(G.hash_268, undefined, t233550, uint32_t(4)); }); less(t233554, Value(({ double t233553 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t233551[] = {get(w_98092, NM(492), SITE(145592)), add(Value(6051.0), side8_98111), Value((num(s2_98113) / 60.0))}; call(G.noise_269, undefined, t233551, uint32_t(3)); }))))); (t233553 * num(({ const Value t233552 = get(R6_98118, NM(1406), SITE(145593)); !t233552.none() ? t233552 : Value(1.0); }))); })), 0); }))) {
(void)({ double t233563 = (0.4 + (7.0 * num(({ const Value t233555[] = {get(w_98092, NM(492), SITE(145594)), Value(6052.0), s2_98113, side8_98111}; call(G.hash_268, undefined, t233555, uint32_t(4)); })))); Value t233564 = ({ const Value t233556 = self; ({ const Value t233557[] = {Value(double(i32(num(s2_98113)) & i32(3.0)))}; invoke(t233556, NM(2911), SITE(145595), t233557, uint32_t(1)); }); }); double t233565 = (0.3 + (0.25 * num(({ const Value t233558[] = {get(w_98092, NM(492), SITE(145596)), Value(6053.0), s2_98113, side8_98111}; call(G.hash_268, undefined, t233558, uint32_t(4)); })))); f16450(Value(t233563), 8.0, t233564, Value(t233565), ({ Value t233562 = G.BLOOM2_4470; element(t233562, double(i32(num(({ double t233561 = ((num(({ const Value t233559[] = {get(w_98092, NM(492), SITE(145597)), Value(728.0), Value((num(s2_98113) / 90.0))}; call(G.noise_269, undefined, t233559, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t233561), ({ const Value t233560[] = {get(w_98092, NM(492), SITE(145598)), Value(6054.0), s2_98113}; call(G.hash_268, undefined, t233560, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
if (((arid_98119 && (warm16_98099 > 0.3)) && less(({ const Value t233566[] = {get(w_98092, NM(492), SITE(145599)), Value(6055.0), s2_98113, side8_98111}; call(G.hash_268, undefined, t233566, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t233571 = (1.0 + (8.0 * num(({ const Value t233567[] = {get(w_98092, NM(492), SITE(145600)), Value(6052.0), s2_98113, side8_98111}; call(G.hash_268, undefined, t233567, uint32_t(4)); })))); Value t233572 = ({ const Value t233568 = self; ({ const Value t233569[] = {Value(double(i32(num(s2_98113)) & i32(3.0)))}; invoke(t233568, NM(2911), SITE(145601), t233569, uint32_t(1)); }); }); f16450(Value(t233571), 8.0, t233572, Value(0.25), ({ Value t233570 = G.DESERT_4471; element(t233570, double(i32(num(s2_98113)) & i32(1.0))); }), 0.9, w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
{ double i_98165 = 0.0; double n3_98166 = (stony_98121 ? 2.0 : 1.0);
for (; (i_98165 < n3_98166); (i_98165 = (i_98165 + 1.0))) {
{
Value r4_98167 = ({ const Value t233574[] = {get(w_98092, NM(492), SITE(145602)), Value((6060.0 + i_98165)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233574, uint32_t(4)); });
if (less(r4_98167, Value((stony_98121 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98168 = ({ const Value t233575[] = {get(w_98092, NM(492), SITE(145603)), Value((6061.0 + i_98165)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233575, uint32_t(4)); }); double h4_98169 = (0.035 + ((stony_98121 ? 0.3 : 0.12) * Jpow(num(u_98168), 4.0)));
(void)({ double t233582 = ((0.15 + (12.0 * Jpow(num(({ const Value t233576[] = {get(w_98092, NM(492), SITE(145604)), Value((6062.0 + i_98165)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233576, uint32_t(4)); })), 1.7))) + (h4_98169 * 2.0)); double t233583 = (10.0 + i_98165); Value t233584 = ({ const Value t233577 = self; ({ const Value t233578[] = {Value(double(i32(double(i32((num(u_98168) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t233577, NM(1104), SITE(145605), t233578, uint32_t(1)); }); }); f16450(Value(t233582), t233583, t233584, Value(h4_98169), ({ const Value t233579 = sc_98086; ({ const Value t233580[] = {({ const Value t233581[] = {rock3_98125, g0_98123, Value((0.3 + (0.2 * num(r4_98167))))}; call(G.mixc10_4469, undefined, t233581, uint32_t(3)); }), Value(0.85)}; invoke(t233579, NM(584), SITE(145606), t233580, uint32_t(2)); }); }), 0.0, w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
} }
if (truthy(get(R6_98118, NM(450), SITE(145607)))) {
{ double i_98170 = 0.0;
for (; ({ double t233586 = i_98170; less(Value(t233586), lengthOf(get(R6_98118, NM(450), SITE(145608)), SITE(145609)), 0); }); (i_98170 = (i_98170 + 1.0))) {
{
const Value t233588 = listOf(({ Value t233587 = get(R6_98118, NM(450), SITE(145610)); element(t233587, i_98170); })); Value name_98171 = element(t233588, 0.0); Value lo_98172 = element(t233588, 1.0); Value hi_98173 = element(t233588, 2.0); Value share9_98174 = element(t233588, 3.0); Value col_98175 = element(t233588, 4.0);
if (equal(name_98171, TX(542))) {
continue;
}
Value r4_98176 = ({ const Value t233589[] = {get(w_98092, NM(492), SITE(145611)), Value((6070.0 + i_98170)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233589, uint32_t(4)); });
if (less(r4_98176, Value(({ double t233592 = (num(share9_98174) * 0.42); (t233592 * (0.65 + (1.3 * num(({ const Value t233590[] = {get(w_98092, NM(492), SITE(145612)), Value(758.0), Value(({ double t233591 = (num(s2_98113) / 9.0); (t233591 + (i_98170 * 3.3)); }))}; call(G.noise_269, undefined, t233590, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98177 = ({ const Value t233593[] = {get(w_98092, NM(492), SITE(145613)), Value((6080.0 + i_98170)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233593, uint32_t(4)); }); Value h4_98178 = ({ const Value t233594[] = {lo_98172, hi_98173, ({ const Value t233595[] = {get(w_98092, NM(492), SITE(145614)), Value((6081.0 + i_98170)), s2_98113, side8_98111}; call(G.hash_268, undefined, t233595, uint32_t(4)); })}; call(G.mix3_265, undefined, t233594, uint32_t(3)); });
if (truthy(({ const Value t233599 = ({ const Value t233596 = rice3_98132; truthy(t233596) ? t233596 : Value(sownto_98134); }); !truthy(t233599) ? t233599 : Value(({ Value t233598 = ({ Value t233597 = add(Value(1.3), h4_98178); add(t233597, Value((15.0 * Jpow(num(u_98177), 1.3)))); }); less(t233598, Value((truthy(rice3_98132) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t233610 = ({ Value t233600 = add(Value(1.3), h4_98178); add(t233600, Value((15.0 * Jpow(num(u_98177), 1.3)))); }); double t233611 = (14.0 + i_98170); Value t233612 = ({ const Value t233601 = self; ({ const Value t233602[] = {K2_98096, name_98171, Value(double(i32(double(i32((num(r4_98176) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233601, NM(3419), SITE(145615), t233602, uint32_t(3)); }); }); Value t233613 = ({ const Value t233603 = sc_98086; ({ const Value t233604[] = {({ const Value t233607 = ({ const Value t233606 = ({ const Value t233605 = f16443(col_98175, sc_98086); truthy(t233605) ? t233605 : element(LEAFS2_98098, name_98171); }); truthy(t233606) ? t233606 : get(LEAFS2_98098, NM(1101), SITE(145616)); }); truthy(t233607) ? t233607 : leaf4_98124; }), Value(0.8)}; invoke(t233603, NM(584), SITE(145617), t233604, uint32_t(2)); }); }); f16450(t233610, t233611, t233612, h4_98178, t233613, (truthy(({ const Value t233608 = regex(TX(13878), ""); ({ const Value t233609[] = {name_98171}; invoke(t233608, NM(72), SITE(145618), t233609, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98092, s2_98113, side8_98111, all6_98102, bay4_98129, cut3_98128, sc_98086, out10_98087, p_98127); });
}
} }
}
}
} }
}
(void)({ const Value t233614 = all6_98102; ({ const Value t233615[] = {Value(function(w16452, "", 2, {}, 2))}; invoke(t233614, NM(78), SITE(145619), t233615, uint32_t(1)); }); });
for (Walk t233616(all6_98102); t233616.next();) { const Value t233617 = listOf(t233616.now()); Value s2_98181 = element(t233617, 0.0); Value e_98182 = element(t233617, 2.0); Value q2_98183 = element(t233617, 3.0); Value h4_98184 = element(t233617, 4.0); Value col_98185 = element(t233617, 5.0); Value sway2_98186 = element(t233617, 6.0); Value fl_98187 = element(t233617, 7.0);
{
Value c2_98188 = ({ const Value t233618 = self; ({ const Value t233619[] = {sc_98086, s2_98181}; invoke(t233618, NM(370), SITE(145620), t233619, uint32_t(2)); }); });
(void)({ const Value t233620 = self; ({ const Value t233621[] = {element(e_98182, 0.0), element(e_98182, 1.0), element(e_98182, 2.0), element(c2_98188, 0.0), element(c2_98188, 1.0), q2_98183, h4_98184, col_98185, sway2_98186, fl_98187}; invoke(t233620, NM(716), SITE(145621), t233621, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1468), SITE(145622)))) {
{
(void)({ const bool t233622 = false; set(self, NM(1468), Value(t233622), SITE(145623)); t233622; });
(void)({ const Value t233623 = get(self, NM(522), SITE(145624)); ({ const Value t233624[] = {get(self, NM(1434), SITE(145625))}; invoke(t233623, NM(3385), SITE(145626), t233624, uint32_t(1)); }); });
}
}
(void)({ const Value t233629 = (truthy(get(self, NM(126), SITE(145633))) ? ({ const Value t233625 = get(self, NM(522), SITE(145627)); ({ const Value t233626[] = {TX(85), ({ const Value t233628 = ({ const Value t233627[] = {get(self, NM(129), SITE(145628)), Value(0.0), Value((num(get(self, NM(126), SITE(145629))) * 24.0))}; construct(global(NM(77), SITE(145630)), t233627, uint32_t(3)); }); invoke(t233628, NM(74), SITE(145631), nullptr, uint32_t(0)); })}; invoke(t233625, NM(1889), SITE(145632), t233626, uint32_t(2)); }); }) : null); set(out10_98087, NM(1049), t233629, SITE(145634)); t233629; });
return undefined;
}
// cross6 136357
Value f16578(Value p_98850, Value q2_98851) { 
return listed({Value(({ double t234694 = ({ Value t234692 = element(p_98850, 1.0); (num(t234692) * num(element(q2_98851, 2.0))); }); (t234694 - ({ Value t234693 = element(p_98850, 2.0); (num(t234693) * num(element(q2_98851, 1.0))); })); })), Value(({ double t234697 = ({ Value t234695 = element(p_98850, 2.0); (num(t234695) * num(element(q2_98851, 0.0))); }); (t234697 - ({ Value t234696 = element(p_98850, 0.0); (num(t234696) * num(element(q2_98851, 2.0))); })); })), Value(({ double t234700 = ({ Value t234698 = element(p_98850, 0.0); (num(t234698) * num(element(q2_98851, 1.0))); }); (t234700 - ({ Value t234699 = element(p_98850, 1.0); (num(t234699) * num(element(q2_98851, 0.0))); })); }))});
}
// one11 136357
Value f16579(Value p_98852) { 
double l_98853 = num(({ const Value t234703 = ({ const Value t234701 = global(NM(14), SITE(146255)); ({ Arr* t234702 = array(1); spread(t234702, p_98852); const Value t234702r = invoke(t234701, NM(1881), SITE(146256), t234702->a, uint32_t(t234702->n)); keep(t234702); t234702r; }); }); truthy(t234703) ? t234703 : Value(1.0); }));
return ({ const Value t234704 = p_98852; ({ const Value t234705[] = {Value(function(w16580, "", 1, {Value(l_98853)}, 2))}; invoke(t234704, NM(16), SITE(146257), t234705, uint32_t(1)); }); });
}
// function 136501
Value w16621(const Call& c) { (void)c;   const Value o_99051 = c.fn->held_()[0]; const double e_99055 = num(c.fn->held_()[1]);  Value f3_99063 = c[0]; 
return add(({ const Value t234950[] = {f3_99063}; call(o_99051, undefined, t234950, uint32_t(1)); }), Value(e_99055));
}
// function 136514
Value w16627(const Call& c) { (void)c;   const Value h4_99074 = c.fn->held_()[0];  Value s2_99089 = c[0]; 
return Value((less(s2_99089, add(get(h4_99074, NM(60), SITE(146457)), Value(18.0)), 1) && less(s2_99089, Value((num(get(h4_99074, NM(129), SITE(146458))) - 18.0)), 0)));
}
// far 136730
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99348 = c[0]; 
Value a2_99349 = ({ const Value t235292 = get(get(self, NM(806), SITE(146701)), NM(60), SITE(146702)); !t235292.none() ? t235292 : get(get(self, NM(806), SITE(146703)), NM(103), SITE(146704)); }); Value b_99350 = ({ const Value t235293 = get(get(self, NM(806), SITE(146705)), NM(129), SITE(146706)); !t235293.none() ? t235293 : get(get(self, NM(806), SITE(146707)), NM(101), SITE(146708)); });
return Value((less(s2_99348, a2_99349, 0) ? (num(a2_99349) - num(s2_99348)) : (less(s2_99348, b_99350, 1) ? (num(s2_99348) - num(b_99350)) : 0.0)));
}
// span22 137068
Value w16736(const Call& c) { Globals& G = *now_; (void)c;     Value p_99628 = c[0]; Value x_99629 = c[1]; 
return ({ const Value t235706[] = {({ const Value t235707 = p_99628; ({ const Value t235708[] = {Value(function(w16737, "", 1, {}, 2))}; invoke(t235707, NM(16), SITE(147133), t235708, uint32_t(1)); }); }), x_99629}; call(G.span5_4498, undefined, t235706, uint32_t(2)); });
}
// TREE 138466
Value w16787(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4607);
}
// eased 141177
Value w16946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(606), SITE(148384))) && !truthy(get(get(self, NM(4), SITE(148385)), NM(482), SITE(148386)))));
}
// keep4 141597
Value f17010(Value p_100806, Value l_100807, Value K2_100801, Value fine2_100660, Value D11_100659, Value side8_100728) { 
return ({ const Value t238543 = K2_100801; ({ const Value t238544[] = {f17009(get(p_100806, NM(103), SITE(149378)), fine2_100660, D11_100659, side8_100728), ({ const Value t238545 = l_100807; ({ const Value t238546[] = {Value(function(w17011, "", 1, {}, 2))}; invoke(t238545, NM(16), SITE(149379), t238546, uint32_t(1)); }); })}; invoke(t238543, NM(76), SITE(149380), t238544, uint32_t(2)); }); });
}
// function 141621
Value w17015(const Call& c) { (void)c;   const Value J4_100731 = c.fn->held_()[0];  Value q2_100821 = c[0]; Value j_100822 = c[1]; 
return ({ const bool t238555 = less(j_100822, J4_100731, 3); !t238555 ? Value(t238555) : get(get(q2_100821, NM(1195), SITE(149386)), NM(586), SITE(149387)); });
}
// G22 141670
Value f17020(Value q2_100867, Value up6_100856, Value LG_100686, Box* i_100839, Value lp_100857, Value at19_100689, double o_100858, Value oy_100667) { 
Value p_100868 = (equal(q2_100867, up6_100856) ? (truthy(get(element(LG_100686, i_100839->v), NM(1793), SITE(149397))) ? element(LG_100686, i_100839->v) : element(LG_100686, add(i_100839->v, Value(1.0)))) : lp_100857);
return f16994(p_100868, Value(o_100858), Value((num(get(p_100868, NM(542), SITE(149398))) - 0.6)), oy_100667);
}
// function 141755
Value w17037(const Call& c) { (void)c;   const Value X2_100925 = c.fn->held_()[0]; const Value r4_100926 = c.fn->held_()[1];  Value q2_100929 = c[0]; 
return Value((less(X2_100925, Value((num(get(q2_100929, NM(103), SITE(149427))) - num(r4_100926))), 1) && less(X2_100925, add(get(q2_100929, NM(101), SITE(149428)), r4_100926), 0)));
}
// function 141778
Value w17046(const Call& c) { (void)c;   const Value X2_100943 = c.fn->held_()[0]; const Value r4_100944 = c.fn->held_()[1];  Value q2_100945 = c[0]; 
return Value((less(X2_100943, Value(((num(get(q2_100945, NM(103), SITE(149447))) - num(r4_100944)) - 20.0)), 1) && less(X2_100943, add(add(get(q2_100945, NM(101), SITE(149448)), r4_100944), Value(20.0)), 0)));
}
// function 145097
Value w17358(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102678 = c.fn->held_()[0]; Box* u_102685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_102679 = c.fn->held_()[2]; const Value n3_102681 = c.fn->held_()[3];  Value p_102687 = c[0]; Value i_102688 = c[1]; 
Value d_102689 = ({ const Value t242318[] = {({ const Value t242319[] = {element(l_102678, ({ double t242320 = (num(lengthOf(l_102678, SITE(153075))) - 1.0); Jmin(t242320, num(add(i_102688, Value(1.0)))); })), element(l_102678, Jmax(0.0, (num(i_102688) - 1.0)))}; call(G.sub2_4758, undefined, t242319, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242318, uint32_t(1)); });
(void)(u_102685->v = ({ const Value t242321[] = {(truthy(u_102685->v) ? ({ const Value t242322[] = {u_102685->v, ({ const Value t242323 = d_102689; ({ const Value t242324[] = {Value(function(w17359, "", 1, {Value(reinterpret_cast<uint64_t>(u_102685), 0), d_102689}, 2))}; invoke(t242323, NM(16), SITE(153076), t242324, uint32_t(1)); }); })}; call(G.sub2_4758, undefined, t242322, uint32_t(2)); }) : ((std::fabs(num(element(d_102689, 1.0))) < 0.8) ? ({ const Value t242325[] = {d_102689, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242325, uint32_t(2)); }) : ({ const Value t242326[] = {d_102689, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242326, uint32_t(2)); })))}; call(G.unit3_4761, undefined, t242321, uint32_t(1)); }));
Value w_102690 = ({ const Value t242327[] = {d_102689, u_102685->v}; call(G.cross5_4760, undefined, t242327, uint32_t(2)); }); Value q2_102691 = (truthy(({ const Value t242328 = global(NM(122), SITE(153077)); ({ const Value t242329[] = {r4_102679}; invoke(t242328, NM(785), SITE(153078), t242329, uint32_t(1)); }); })) ? element(r4_102679, i_102688) : r4_102679);
return made(SHAPE(2364), {p_102687, d_102689, q2_102691, ({ const Value t242330 = global(NM(122), SITE(153079)); ({ const Value t242331[] = {made(SHAPE(6), {n3_102681}), Value(function(w17360, "", 2, {n3_102681, Value(reinterpret_cast<uint64_t>(u_102685), 0), w_102690}, 2))}; invoke(t242330, NM(123), SITE(153080), t242331, uint32_t(2)); }); })});
}
// function 145195
Value w17384(const Call& c) { Globals& G = *now_; (void)c;   const double y_102788 = num(c.fn->held_()[0]);  const Value t242470 = listOf(c[0]); Value u_102819 = element(t242470, 0.0); 
return ({ const Value t242471[] = {Value(14.0), Value((y_102788 + 74.0)), Value((y_102788 + 95.0)), Value(f17380(u_102819)), Value(0.35)}; call(G.rounded_4765, undefined, t242471, uint32_t(5)); });
}
// car3 145417
Value w17411(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_102882 = c.fn->held_()[0];  Value i_102895 = c[0]; 
Value c2_102896 = element(({ const Value t242686 = l_102882; ({ const Value t242687[] = {i_102895, Value(1.0)}; invoke(t242686, NM(526), SITE(153371), t242687, uint32_t(2)); }); }), 0.0);
Value q3_102897 = null;
{ try {
(void)(q3_102897 = f5269(get(self, NM(522), SITE(153372)), c2_102896));
}
 catch (Thrown& t242688) { (void)t242688; Value e_102898 = t242688.v;
(void)({ const Value t242689 = self; ({ const Value t242690[] = {TX(13936), ({ Value t242691 = add(add(TX(13937), get(c2_102896, NM(221), SITE(153373))), TX(2952)); add(t242691, get(e_102898, NM(2816), SITE(153374))); })}; invoke(t242689, NM(1173), SITE(153375), t242690, uint32_t(2)); }); });
} }
(void)({ const Value t242692 = self; ({ const Value t242693[] = {TX(2743), get(c2_102896, NM(221), SITE(153376)), q3_102897}; invoke(t242692, NM(1173), SITE(153377), t242693, uint32_t(3)); }); });
return Value(true);
}
// function 146082
Value w17487(const Call& c) { (void)c;     Value d_103154 = c[0]; 
return listed({d_103154, Value(false)});
}
// left 147324
Value w17572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103800 = c[0]; 
return Value((1.0 - num(({ const Value t245020[] = {Value(((({ Value t245022 = get(self, NM(502), SITE(155405)); (num(t245022) - num(({ Value t245021 = get(self, NM(876), SITE(155406)); element(t245021, ((num(i_103800) * G.RP_4852) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4854, undefined, t245020, uint32_t(1)); }))));
}
// function 148529
Value w17645(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4940;
}
// constructor 148567
Value w17656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104271 = c[0]; Value opt_104272 = c[1]; 
(void)({ const Value t246234 = ({ const Value t246233[] = {world_104271}; call(G.leftHand_4157, undefined, t246233, uint32_t(1)); }); set(self, NM(12), t246234, SITE(156483)); t246234; });
(void)({ const Value t246241 = ({ const Value t246235 = G.GL2_4845; ({ const Value t246236[] = {Value(!truthy(({ const bool t246240 = equal(get(get(world_104271, NM(104), SITE(156484)), NM(80), SITE(156485)), TX(191)); t246240 ? Value(t246240) : ({ Value t246238; t246238 = ({ const Value t246239 = opt_104272; if (t246239.none()) goto L246237; get(t246239, NM(203), SITE(156486)); }); L246237: t246238; }); })))}; invoke(t246235, NM(304), SITE(156487), t246236, uint32_t(1)); }); }); set(self, NM(522), t246241, SITE(156488)); t246241; });
(void)({ const Value t246242 = get(get(self, NM(522), SITE(156489)), NM(872), SITE(156490)); set(self, NM(872), t246242, SITE(156491)); t246242; });
(void)({ const Value t246243 = world_104271; set(self, NM(4), t246243, SITE(156492)); t246243; });
(void)({ const Value t246245 = ({ const Value t246244[] = {world_104271}; construct(G.Track_4143, t246244, uint32_t(1)); }); set(self, NM(1556), t246245, SITE(156493)); t246245; });
(void)({ const Value t246247 = ({ const Value t246246[] = {get(self, NM(522), SITE(156494)), world_104271, opt_104272}; construct(G.Mirror_4786, t246246, uint32_t(3)); }); set(self, NM(173), t246247, SITE(156495)); t246247; });
(void)({ const Value t246251 = ({ Value t246250 = get(self, NM(173), SITE(156496)); ({ const Value t246249 = ({ const Value t246248[] = {Value(function(w17657, "", 1, {self}, 2))}; construct(G.Sky_4732, t246248, uint32_t(1)); }); set(t246250, NM(602), t246249, SITE(156497)); t246249; }); }); set(self, NM(602), t246251, SITE(156498)); t246251; });
(void)({ Value t246253 = get(self, NM(602), SITE(156501)); ({ const bool t246252 = !!truthy(get(get(self, NM(173), SITE(156499)), NM(152), SITE(156500))); set(t246253, NM(1437), Value(t246252), SITE(156502)); t246252; }); });
(void)({ const double t246254 = 0.0; set(self, NM(126), Value(t246254), SITE(156503)); t246254; });
(void)({ const double t246255 = 0.0; set(self, NM(1286), Value(t246255), SITE(156504)); t246255; });
(void)({ const Value t246256 = construct(G.Others_4905, nullptr, uint32_t(0)); set(self, NM(1186), t246256, SITE(156505)); t246256; });
(void)({ const Value t246258 = ({ const Value t246257[] = {get(self, NM(522), SITE(156506))}; construct(G.Fall_4910, t246257, uint32_t(1)); }); set(self, NM(1796), t246258, SITE(156507)); t246258; });
(void)({ const Value t246259 = construct(G.Clouds_4911, nullptr, uint32_t(0)); set(self, NM(3161), t246259, SITE(156508)); t246259; });
(void)({ const Value t246261 = ({ const Value t246260[] = {get(self, NM(522), SITE(156509))}; construct(G.Herd_4807, t246260, uint32_t(1)); }); set(self, NM(1570), t246261, SITE(156510)); t246261; });
(void)({ const Value t246263 = ({ const Value t246262[] = {get(self, NM(522), SITE(156511))}; construct(G.Folk_4823, t246262, uint32_t(1)); }); set(self, NM(505), t246263, SITE(156512)); t246263; });
(void)({ const Value t246265 = ((equal(get(get(world_104271, NM(104), SITE(156513)), NM(80), SITE(156514)), TX(191)) && !truthy(get(world_104271, NM(482), SITE(156515)))) ? ({ const Value t246264[] = {self}; construct(G.MoonView_4814, t246264, uint32_t(1)); }) : null); set(self, NM(606), t246265, SITE(156516)); t246265; });
(void)({ const Value t246266 = construct(G.Yard_4830, nullptr, uint32_t(0)); set(self, NM(1525), t246266, SITE(156517)); t246266; });
(void)({ const Value t246267 = construct(G.Alive_4421, nullptr, uint32_t(0)); set(self, NM(2333), t246267, SITE(156518)); t246267; });
(void)({ const Value t246269 = ({ const Value t246268[] = {G.Heap_4714}; construct(G.Trains_4332, t246268, uint32_t(1)); }); set(self, NM(3602), t246269, SITE(156519)); t246269; });
(void)({ const Value t246271 = ({ const Value t246270[] = {get(self, NM(522), SITE(156520))}; construct(G.SunMap_4850, t246270, uint32_t(1)); }); set(self, NM(575), t246271, SITE(156521)); t246271; });
(void)({ const Value t246273 = ({ const Value t246272[] = {Value(48000.0)}; construct(global(NM(205), SITE(156522)), t246272, uint32_t(1)); }); set(self, NM(3620), t246273, SITE(156523)); t246273; });
(void)({ const Value t246275 = ({ const Value t246274[] = {Value(16384.0)}; construct(global(NM(205), SITE(156524)), t246274, uint32_t(1)); }); set(self, NM(3621), t246275, SITE(156525)); t246275; });
(void)({ const Value t246276 = null; set(self, NM(847), t246276, SITE(156526)); t246276; });
(void)({ const Value t246281 = ({ const Value t246279 = ({ const Value t246277 = global(NM(5), SITE(156527)); ({ const Value t246278[] = {TX(19)}; invoke(t246277, NM(41), SITE(156528), t246278, uint32_t(1)); }); }); ({ const Value t246280[] = {TX(20)}; invoke(t246279, NM(43), SITE(156529), t246280, uint32_t(1)); }); }); set(self, NM(3569), t246281, SITE(156530)); t246281; });
(void)({ const double t246282 = 64.0; set(get(get(self, NM(3569), SITE(156531)), NM(1618), SITE(156532)), NM(29), Value(t246282), SITE(156533)); t246282; });
(void)({ const double t246283 = 64.0; set(get(get(self, NM(3569), SITE(156534)), NM(1618), SITE(156535)), NM(42), Value(t246283), SITE(156536)); t246283; });
return self;
}
// function 149529
Value w17759(const Call& c) { (void)c;     Value a2_104911 = c[0]; Value b_104912 = c[1]; 
return Value(({ Value t248232 = element(a2_104911, 0.0); (num(t248232) - num(element(b_104912, 0.0))); }));
}
// hole 153216
Value w18021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106627 = c[0]; Value ox_106628 = c[1]; Value y_106629 = c[2]; Value k_106630 = c[3]; 
Value q2_106631 = get(self, NM(1067), SITE(162119));
for (Walk t252810(get(q2_106631, NM(117), SITE(162120))); t252810.next();) { Value p_106632 = t252810.now();
(void)({ const Value t252811 = x_106627; ({ const Value t252812[] = {add(ox_106628, Value((num(element(p_106632, 0.0)) * num(k_106630)))), Value((num(y_106629) - (num(element(p_106632, 1.0)) * num(k_106630))))}; invoke(t252811, NM(276), SITE(162121), t252812, uint32_t(2)); }); });
}
{ Value i_106633 = lengthOf(get(q2_106631, NM(61), SITE(162122)), SITE(162123));
for (; truthy(({ const double t252814 = num(i_106633); i_106633 = Value((t252814 - 1.0)); t252814; })); ) {
(void)({ const Value t252815 = x_106627; ({ const Value t252816[] = {add(ox_106628, Value((num(element(({ Value t252817 = get(q2_106631, NM(61), SITE(162124)); element(t252817, i_106633); }), 0.0)) * num(k_106630)))), Value((num(y_106629) - (num(element(({ Value t252818 = get(q2_106631, NM(61), SITE(162125)); element(t252818, i_106633); }), 1.0)) * num(k_106630))))}; invoke(t252815, NM(276), SITE(162126), t252816, uint32_t(2)); }); });
} }
(void)({ const Value t252819 = x_106627; invoke(t252819, NM(277), SITE(162127), nullptr, uint32_t(0)); });
return undefined;
}
// three 154796
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255103; t255103 = ({ const Value t255104 = get(self, NM(3843), SITE(164215)); if (t255104.none()) goto L255102; get(t255104, NM(1849), SITE(164216)); }); L255102: t255103; })));
}
// function 155315
Value w18187(const Call& c) { (void)c;   const Value FIN_107744 = c.fn->held_()[0];  Value s2_107757 = c[0]; 
return Value(({ Value t256213 = element(s2_107757, 1.0); less(t256213, add(FIN_107744, Value(3.0)), 2); }));
}
// fresh 156997
Value w18361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257699 = c[0]; if (t257699.undef()) t257699 = Value(0.0); Value y_108249 = t257699; 
(void)({ const Value t257700 = y_108249; set(self, NM(8), t257700, SITE(166807)); t257700; });
(void)({ const double t257720 = ({ const double t257719 = ({ const double t257718 = ({ const double t257717 = ({ const double t257716 = ({ const double t257715 = ({ const double t257714 = ({ const double t257713 = ({ const double t257712 = ({ const double t257711 = ({ const double t257710 = ({ const double t257709 = ({ const double t257708 = ({ const double t257707 = ({ const double t257706 = ({ const double t257705 = ({ const double t257704 = ({ const double t257703 = ({ const double t257702 = ({ const double t257701 = 0.0; set(self, NM(1154), Value(t257701), SITE(166808)); t257701; }); set(self, NM(2894), Value(t257702), SITE(166809)); t257702; }); set(self, NM(2696), Value(t257703), SITE(166810)); t257703; }); set(self, NM(3914), Value(t257704), SITE(166811)); t257704; }); set(self, NM(2340), Value(t257705), SITE(166812)); t257705; }); set(self, NM(2062), Value(t257706), SITE(166813)); t257706; }); set(self, NM(3381), Value(t257707), SITE(166814)); t257707; }); set(self, NM(2994), Value(t257708), SITE(166815)); t257708; }); set(self, NM(412), Value(t257709), SITE(166816)); t257709; }); set(self, NM(2001), Value(t257710), SITE(166817)); t257710; }); set(self, NM(442), Value(t257711), SITE(166818)); t257711; }); set(self, NM(1538), Value(t257712), SITE(166819)); t257712; }); set(self, NM(2206), Value(t257713), SITE(166820)); t257713; }); set(self, NM(839), Value(t257714), SITE(166821)); t257714; }); set(self, NM(851), Value(t257715), SITE(166822)); t257715; }); set(self, NM(394), Value(t257716), SITE(166823)); t257716; }); set(self, NM(847), Value(t257717), SITE(166824)); t257717; }); set(self, NM(268), Value(t257718), SITE(166825)); t257718; }); set(self, NM(125), Value(t257719), SITE(166826)); t257719; }); set(self, NM(850), Value(t257720), SITE(166827)); t257720; });
(void)({ const bool t257721 = false; set(self, NM(761), Value(t257721), SITE(166828)); t257721; });
(void)({ const Value t257723 = ({ const Value t257722 = null; set(self, NM(639), t257722, SITE(166829)); t257722; }); set(self, NM(1070), t257723, SITE(166830)); t257723; });
return undefined;
}
// ponder 157708
Value w18410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108591 = c[0]; Value x_108592 = c[1]; Value v_108593 = c[2]; 
Value X_108594 = get(self, NM(1556), SITE(167626)); Value S44_108595 = get(self, NM(846), SITE(167627)); Value D11_108596 = get(self, NM(425), SITE(167628)); Value r4_108597 = get(self, NM(61), SITE(167629));
if ((!truthy(get(self, NM(2206), SITE(167630))) && ({ Value t258567 = call(r4_108597, undefined, nullptr, uint32_t(0)); less(t258567, Value(({ double t258566 = (({ Value t258565 = get(S44_108595, NM(3930), SITE(167631)); (num(t258565) * (1.4 - (0.9 * num(get(D11_108596, NM(989), SITE(167632)))))); }) / 60.0); (t258566 / num(get(S44_108595, NM(2689), SITE(167633)))); })), 0); }))) {
{
Value q2_108609 = call(r4_108597, undefined, nullptr, uint32_t(0));
(void)({ const Value t258568 = (less(q2_108609, Value(0.34), 0) ? TX(3555) : (less(q2_108609, Value(0.7), 0) ? TX(566) : TX(5198))); set(self, NM(2206), t258568, SITE(167634)); t258568; });
(void)({ const double t258569 = (0.5 + (0.9 * num(call(r4_108597, undefined, nullptr, uint32_t(0))))); set(self, NM(3916), Value(t258569), SITE(167635)); t258569; });
}
}
Value N8_108598 = ({ const Value t258570 = X_108594; ({ const Value t258571[] = {x_108592, Value(Jmax(30.0, (num(v_108593) * 3.0)))}; invoke(t258570, NM(673), SITE(167636), t258571, uint32_t(2)); }); }); Value T6_108599 = get(S44_108595, NM(57), SITE(167637));
double pace5_108600 = 0.0;
{ double j_108610 = 1.0;
for (; (j_108610 <= 4.0); (j_108610 = (j_108610 + 1.0))) {
(void)(pace5_108600 = ({ double t258578 = pace5_108600; (t258578 + (({ Value t258576 = ({ const Value t258573 = X_108594; ({ const Value t258574[] = {get(self, NM(142), SITE(167638)), add(x_108592, Value((({ double t258575 = (num(v_108593) * num(T6_108599)); (t258575 * j_108610); }) / 4.0)))}; invoke(t258573, NM(267), SITE(167639), t258574, uint32_t(2)); }); }); Value t258577 = add(v_108593, Value((1.2 * j_108610))); Jmin(Jmin(num(t258576), num(t258577)), num(get(get(self, NM(806), SITE(167640)), NM(13), SITE(167641)))); }) / 4.0)); }));
} }
Value best2_108601 = Value((-1000000000.0)); Value lane3_108602 = get(self, NM(776), SITE(167642)); Value mine7_108603 = Value((-1000000000.0)); bool hurry_108604 = false;
Value c2_108605 = ({ const Value t258579 = X_108594; ({ const Value t258580[] = {get(X_108594, NM(747), SITE(167643)), add(x_108592, Value((num(v_108593) * 1.6)))}; invoke(t258579, NM(267), SITE(167644), t258580, uint32_t(2)); }); }); double bend4_108606 = ((std::fabs(num(c2_108605)) > (1.0 / 420.0)) ? Jsign(num(c2_108605)) : 0.0);
double door5_108607 = (-1.0);
if ((less(get(self, NM(3917), SITE(167645)), Value(0.0), 2) && less(get(D11_108596, NM(706), SITE(167646)), Value(0.35), 1))) {
{ double i_108611 = 0.0;
for (; ({ double t258582 = i_108611; less(Value(t258582), get(H7_108591, NM(126), SITE(167647)), 0); }); (i_108611 = (i_108611 + 1.0))) {
{
Value b_108612 = ({ Value t258583 = get(H7_108591, NM(292), SITE(167648)); element(t258583, i_108611); });
if (truthy(({ const bool t258584 = (!truthy(get(b_108612, NM(3909), SITE(167649))) || equal(b_108612, self)); t258584 ? Value(t258584) : get(b_108612, NM(143), SITE(167650)); }))) {
continue;
}
double g_108613 = ({ double t258587 = ({ Value t258585 = get(self, NM(103), SITE(167651)); (num(t258585) - num(get(b_108612, NM(103), SITE(167652)))); }); (t258587 - (num(({ Value t258586 = get(b_108612, NM(85), SITE(167653)); add(t258586, get(self, NM(85), SITE(167654))); })) / 2.0)); }); double u_108614 = (num(get(b_108612, NM(296), SITE(167655))) - num(v_108593));
if (((((g_108613 > (7.0 + (u_108614 * 1.5))) && (g_108613 < 26.0)) && (u_108614 > 0.4)) && (std::fabs(({ Value t258588 = get(b_108612, NM(8), SITE(167656)); (num(t258588) - num(get(self, NM(8), SITE(167657)))); })) > 1.5))) {
(void)(door5_108607 = Jround((num(get(b_108612, NM(8), SITE(167658))) / 3.7)));
}
}
} }
}
{ double l_108615 = 0.0;
for (; less(Value(l_108615), N8_108598, 0); (l_108615 = (l_108615 + 1.0))) {
{
Value y2_108616 = ({ const Value t258590 = X_108594; ({ const Value t258591[] = {Value(l_108615), add(x_108592, v_108593)}; invoke(t258590, NM(8), SITE(167659), t258591, uint32_t(2)); }); });
Value val_108617 = ({ const Value t258592 = self; ({ const Value t258593[] = {H7_108591, Value(l_108615), y2_108616, x_108592, Value(0.0), Value(0.0), Value(pace5_108600), T6_108599, N8_108598, Value(2.0)}; invoke(t258592, NM(214), SITE(167660), t258593, uint32_t(10)); }); });
{ double i_108618 = 0.0;
for (; ({ double t258595 = i_108618; less(Value(t258595), get(H7_108591, NM(126), SITE(167661)), 0); }); (i_108618 = (i_108618 + 1.0))) {
{
Value b_108619 = ({ Value t258596 = get(H7_108591, NM(292), SITE(167662)); element(t258596, i_108618); }); double ds_108620 = ({ Value t258597 = get(b_108619, NM(103), SITE(167663)); (num(t258597) - num(get(self, NM(103), SITE(167664)))); });
if (truthy(({ const Value t258605 = ({ const Value t258604 = ({ const Value t258602 = ({ const Value t258601 = ({ const Value t258600 = ({ const Value t258598 = get(b_108619, NM(3909), SITE(167665)); !truthy(t258598) ? t258598 : Value(!truthy(get(b_108619, NM(143), SITE(167666)))); }); !truthy(t258600) ? t258600 : Value(!({ Value t258599 = get(b_108619, NM(2024), SITE(167667)); less(t258599, Value(G.IDLE3_5270), 1); })); }); !truthy(t258601) ? t258601 : Value((ds_108620 > 6.0)); }); !truthy(t258602) ? t258602 : Value((ds_108620 < 55.0)); }); !truthy(t258604) ? t258604 : Value(({ Value t258603 = get(b_108619, NM(296), SITE(167668)); less(t258603, Value((num(v_108593) - 3.0)), 1); })); }); !truthy(t258605) ? t258605 : Value((std::fabs((num(get(b_108619, NM(8), SITE(167669))) - num(y2_108616))) < 1.2)); }))) {
(void)(val_108617 = add(val_108617, Value(2.5)));
}
}
} }
(void)(val_108617 = Value(({ Value t258606 = val_108617; (num(t258606) - (0.5 * std::fabs((num(y2_108616) - num(get(self, NM(8), SITE(167670))))))); })));
if (({ double t258607 = l_108615; !equal(Value(t258607), get(self, NM(776), SITE(167671))); })) {
(void)(val_108617 = Value(({ Value t258608 = val_108617; (num(t258608) - (2.0 + (5.0 * (1.0 - num(get(D11_108596, NM(2975), SITE(167672))))))); })));
}
if (truthy(({ const double t258609 = bend4_108606; !truthy(t258609) ? Value(t258609) : Value(less(N8_108598, Value(1.0), 1)); }))) {
(void)(val_108617 = ({ Value t258611 = val_108617; add(t258611, Value((({ double t258610 = l_108615; (t258610 == ((bend4_108606 > 0.0) ? 0.0 : (num(N8_108598) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t258612 = l_108615; (t258612 == door5_108607); })) {
(void)(val_108617 = ({ Value t258613 = val_108617; add(t258613, Value((9.0 * num(get(D11_108596, NM(706), SITE(167673)))))); }));
}
if (({ double t258617 = l_108615; less(Value(t258617), ({ Value t258616 = get(X_108594, NM(484), SITE(167674)); element(t258616, ({ const Value t258614 = X_108594; ({ const Value t258615[] = {x_108592}; invoke(t258614, NM(152), SITE(167675), t258615, uint32_t(1)); }); })); }), 3); })) {
(void)(val_108617 = Value((num(val_108617) - 1.5)));
}
if (({ double t258618 = l_108615; equal(Value(t258618), get(self, NM(776), SITE(167676))); })) {
{
(void)(mine7_108603 = val_108617);
(void)(hurry_108604 = ({ Value t258619 = get(self, NM(1142), SITE(167677)); less(t258619, Value(G.SOON4_5273), 0); }));
}
} else {
if ((({ Value t258620 = val_108617; less(t258620, best2_108601, 2); }) || !truthy(({ const Value t258621 = self; ({ const Value t258622[] = {H7_108591, y2_108616, v_108593}; invoke(t258621, NM(530), SITE(167678), t258622, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t258623 = val_108617; less(t258623, best2_108601, 1); })) {
{
(void)(best2_108601 = val_108617);
(void)(lane3_108602 = Value(l_108615));
}
}
}
} }
if (less(get(self, NM(776), SITE(167679)), N8_108598, 3)) {
{
if (less(lane3_108602, N8_108598, 3)) {
(void)(lane3_108602 = Value((num(N8_108598) - 1.0)));
}
}
} else {
if ((({ Value t258624 = lane3_108602; !equal(t258624, get(self, NM(776), SITE(167680))); }) && ({ Value t258626 = best2_108601; less(t258626, ({ Value t258625 = mine7_108603; add(t258625, Value((hurry_108604 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_108602 = get(self, NM(776), SITE(167681)));
}
}
if ((({ Value t258627 = lane3_108602; equal(t258627, Value(door5_108607)); }) && ({ Value t258628 = lane3_108602; !equal(t258628, get(self, NM(776), SITE(167682))); }))) {
(void)({ const double t258629 = 9.0; set(self, NM(3917), Value(t258629), SITE(167683)); t258629; });
}
(void)({ const Value t258630 = lane3_108602; set(self, NM(776), t258630, SITE(167684)); t258630; });
Value y_108608 = add(({ Value t258633 = ({ const Value t258631 = X_108594; ({ const Value t258632[] = {lane3_108602, add(x_108592, Value((num(v_108593) * 0.5)))}; invoke(t258631, NM(8), SITE(167685), t258632, uint32_t(2)); }); }); add(t258633, get(self, NM(245), SITE(167686))); }), Value((truthy(bend4_108606) ? ((-bend4_108606) * 0.35) : 0.0)));
if (equal(get(self, NM(502), SITE(167687)), null)) {
{
Value z_108621 = ({ const Value t258634 = self; ({ const Value t258635[] = {H7_108591, x_108592, v_108593, y_108608}; invoke(t258634, NM(2453), SITE(167688), t258635, uint32_t(4)); }); });
if (!equal(z_108621, null)) {
(void)(y_108608 = z_108621);
}
}
}
(void)(y_108608 = ({ const Value t258636 = self; ({ const Value t258637[] = {H7_108591, x_108592, v_108593, y_108608}; invoke(t258636, NM(15), SITE(167689), t258637, uint32_t(4)); }); }));
{ double i_108622 = 0.0;
for (; ({ double t258639 = i_108622; less(Value(t258639), get(H7_108591, NM(126), SITE(167690)), 0); }); (i_108622 = (i_108622 + 1.0))) {
{
Value b_108623 = ({ Value t258640 = get(H7_108591, NM(292), SITE(167691)); element(t258640, i_108622); });
if ((equal(b_108623, self) || ({ double t258643 = std::fabs(({ Value t258641 = get(b_108623, NM(103), SITE(167692)); (num(t258641) - num(get(self, NM(103), SITE(167693)))); })); (t258643 > ((num(({ Value t258642 = get(b_108623, NM(85), SITE(167694)); add(t258642, get(self, NM(85), SITE(167695))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_108624 = ({ Value t258644 = get(self, NM(8), SITE(167696)); (num(t258644) - num(get(b_108623, NM(8), SITE(167697)))); }); double a2_108625 = (std::fabs(d_108624) - (num(({ Value t258645 = get(b_108623, NM(4), SITE(167698)); add(t258645, get(self, NM(4), SITE(167699))); })) / 2.0));
if (((a2_108625 < 0.7) && (a2_108625 > (-0.5)))) {
{
Value to2_108626 = ({ Value t258647 = get(b_108623, NM(8), SITE(167700)); add(t258647, Value((Jsign(d_108624) * ((num(({ Value t258646 = get(b_108623, NM(4), SITE(167701)); add(t258646, get(self, NM(4), SITE(167702))); })) / 2.0) + 0.75)))); });
if ((((num(to2_108626) - num(y_108608)) * d_108624) > 0.0)) {
(void)(y_108608 = to2_108626);
}
}
}
}
} }
(void)({ const Value t258648 = y_108608; set(self, NM(792), t258648, SITE(167703)); t258648; });
return undefined;
}
// hours 159469
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value e_109195 = c[0]; Value a2_109196 = c[1]; Value b_109197 = c[2]; Value t260934 = c[3]; if (t260934.undef()) t260934 = Value(0.25); Value f3_109198 = t260934; 
return Value(({ Value t260937 = ({ const Value t260935[] = {get(e_109195, NM(488), SITE(170112)), Value((num(a2_109196) - num(f3_109198))), a2_109196}; call(G.up3_5320, undefined, t260935, uint32_t(3)); }); (num(t260937) * (1.0 - num(({ const Value t260936[] = {get(e_109195, NM(488), SITE(170113)), b_109197, add(b_109197, f3_109198)}; call(G.up3_5320, undefined, t260936, uint32_t(3)); })))); }));
}
// function 159516
Value w18640(const Call& c) { Globals& G = *now_; (void)c;     Value e_109243 = c[0]; 
return Value((({ double t261278 = ({ Value t261275 = ({ const Value t261272[] = {e_109243, TX(2105), TX(11883)}; call(G.at16_5322, undefined, t261272, uint32_t(3)); }); (num(t261275) * num(({ Value t261274 = ({ Value t261273 = get(e_109243, NM(426), SITE(170281)); add(t261273, get(e_109243, NM(4061), SITE(170282))); }); add(t261274, Value((0.8 * num(get(e_109243, NM(607), SITE(170283)))))); }))); }); (t261278 * num(({ const Value t261276 = e_109243; ({ const Value t261277[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t261276, NM(678), SITE(170284), t261277, uint32_t(3)); }); }))); }) * 1.5));
}
// function 159535
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value e_109260 = c[0]; 
return Value((({ double t261416 = ({ double t261413 = ({ Value t261410 = ({ const Value t261407 = e_109260; ({ const Value t261408[] = {TX(2238), TX(492), TX(14442)}; invoke(t261407, NM(81), SITE(170352), t261408, uint32_t(3)); }); }); (num(t261410) * (truthy(({ const Value t261409[] = {e_109260, TX(2246), TX(14444), TX(494)}; call(G.at16_5322, undefined, t261409, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t261413 * num(({ const Value t261411 = e_109260; ({ const Value t261412[] = {Value((-3.0)), Value(2.0)}; invoke(t261411, NM(651), SITE(170353), t261412, uint32_t(2)); }); }))); }); (t261416 * (0.5 + (0.5 * num(({ const Value t261414 = e_109260; ({ const Value t261415[] = {Value(40.0), Value(230.0)}; invoke(t261414, NM(678), SITE(170354), t261415, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 159633
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109351 = c[0]; 
return Value((({ double t262087 = ({ double t262084 = ({ Value t262080 = ({ Value t262078 = ({ Value t262075 = ({ const Value t262071 = e_109351; ({ const Value t262072[] = {Value(1500.0)}; invoke(t262071, NM(450), SITE(170650), t262072, uint32_t(1)); }); }); add(t262075, Value((0.5 * num(({ const Value t262073 = e_109351; ({ const Value t262074[] = {TX(492)}; invoke(t262073, NM(81), SITE(170651), t262074, uint32_t(1)); }); }))))); }); add(t262078, ({ const Value t262076 = e_109351; ({ const Value t262077[] = {TX(765), Value(1000.0)}; invoke(t262076, NM(2415), SITE(170652), t262077, uint32_t(2)); }); })); }); (num(t262080) * num(({ const Value t262079[] = {e_109351}; call(G.week_5324, undefined, t262079, uint32_t(1)); }))); }); (t262084 * num(({ Value t262083 = ({ const Value t262081[] = {e_109351, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5323, undefined, t262081, uint32_t(4)); }); add(t262083, ({ const Value t262082[] = {e_109351, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5323, undefined, t262082, uint32_t(4)); })); }))); }); (t262087 * ((equal(get(e_109351, NM(104), SITE(170654)), TX(49)) || equal(get(e_109351, NM(104), SITE(170655)), TX(56))) ? (1.0 - num(({ const Value t262085 = e_109351; ({ const Value t262086[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t262085, NM(678), SITE(170653), t262086, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 159843
Value w18895(const Call& c) { (void)c;     Value e_109506 = c[0]; 
return Value((({ Value t262924 = ({ const Value t262920 = e_109506; ({ const Value t262921[] = {TX(628), TX(179), TX(13074)}; invoke(t262920, NM(81), SITE(171082), t262921, uint32_t(3)); }); }); (num(t262924) * num(({ const Value t262922 = e_109506; ({ const Value t262923[] = {Value((-1.0)), Value(4.0)}; invoke(t262922, NM(651), SITE(171083), t262923, uint32_t(2)); }); }))); }) * 0.9));
}
// between 159949
Value w18971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t263469 = listOf(c[0]); Value a2_109584 = element(t263469, 0.0); Value b_109585 = element(t263469, 1.0); 
return add(a2_109584, Value(({ double t263471 = (num(b_109585) - num(a2_109584)); (t263471 * num(({ const Value t263470 = self; invoke(t263470, NM(1383), SITE(171415), nullptr, uint32_t(0)); }))); })));
}
// whereabouts 161287
Value w19131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110179 = c[0]; 
Value p_110180 = get(v_110179, NM(124), SITE(173577)); Value e_110181 = ({ const Value t265721 = get(get(self, NM(4103), SITE(173578)), NM(549), SITE(173579)); truthy(t265721) ? t265721 : made(SHAPE(2636), {Value(15.0), TX(49), TX(265)}); }); double dx_110182 = ({ Value t265722 = get(get(p_110180, NM(81), SITE(173580)), NM(7), SITE(173581)); (num(t265722) - num(get(get(self, NM(4103), SITE(173582)), NM(1911), SITE(173583)))); }); double d_110183 = Jmax(5.0, ({ Value t265723 = get(get(p_110180, NM(81), SITE(173584)), NM(493), SITE(173585)); Jhypot({dx_110182, num(t265723), num(get(get(p_110180, NM(81), SITE(173586)), NM(140), SITE(173587)))}); })); Value t_110184 = get(self, NM(174), SITE(173588)); double sway2_110185 = (Jmin(3.2, (d_110183 / 260.0)) * ({ double t265728 = ({ double t265726 = (std::sin(num(({ double t265724 = (num(t_110184) * 0.83); add(Value(t265724), get(p_110180, NM(492), SITE(173589))); }))) * 0.5); (t265726 + (std::sin(({ double t265725 = (num(t_110184) * 2.1); (t265725 + (num(get(p_110180, NM(492), SITE(173590))) * 3.0)); })) * 0.3)); }); (t265728 + (std::sin(({ double t265727 = (num(t_110184) * 0.31); (t265727 + (num(get(p_110180, NM(492), SITE(173591))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2637), {Value(d_110183), ({ const Value t265729[] = {Value(({ double t265735 = (num(({ const Value t265730 = self; ({ const Value t265731[] = {Value(dx_110182), get(get(p_110180, NM(81), SITE(173592)), NM(493), SITE(173593)), get(p_110180, NM(123), SITE(173594))}; invoke(t265730, NM(4131), SITE(173595), t265731, uint32_t(3)); }); })) * 0.85); (t265735 * (1.0 - ({ Value t265734 = ({ const Value t265732 = get(p_110180, NM(62), SITE(173596)); truthy(t265732) ? t265732 : Value(0.0); }); (num(t265734) / num(add(add(Value(d_110183), ({ const Value t265733 = get(p_110180, NM(62), SITE(173597)); truthy(t265733) ? t265733 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5354, undefined, t265729, uint32_t(3)); }), Value(({ double t265737 = (({ Value t265736 = get(p_110180, NM(1114), SITE(173598)); (num(t265736) - (14.0 * std::log10((d_110183 / num(get(p_110180, NM(521), SITE(173599))))))); }) + (sway2_110185 * 0.8)); (t265737 + (8.0 * num(get(get(self, NM(4103), SITE(173600)), NM(144), SITE(173601))))); })), Value(({ double t265744 = ({ Value t265741 = get(e_110181, NM(490), SITE(173602)); f5448(Value(d_110183), t265741, ({ Value t265740 = ({ Value t265738 = G.HUMID_5365; element(t265738, get(self, NM(104), SITE(173603))); }); add(t265740, Value((20.0 * num(({ const Value t265739[] = {Value((num(get(self, NM(489), SITE(173604))) * 2.0))}; call(G.lim5_5354, undefined, t265739, uint32_t(1)); }))))); })); }); (t265744 * num(({ const Value t265742 = self; ({ const Value t265743[] = {Value(d_110183), get(p_110180, NM(492), SITE(173605))}; invoke(t265742, NM(4132), SITE(173606), t265743, uint32_t(2)); }); }))); })), ({ const Value t265745 = self; ({ const Value t265746[] = {Value(d_110183), get(get(p_110180, NM(81), SITE(173607)), NM(140), SITE(173608))}; invoke(t265745, NM(640), SITE(173609), t265746, uint32_t(2)); }); }), Value(({ Value t265748 = add(get(({ Value t265747 = G.ECHO_5346; element(t265747, get(e_110181, NM(4073), SITE(173610))); }), NM(754), SITE(173611)), Value((7.0 * std::log10((d_110183 / 300.0))))); (num(t265748) - (truthy(get(e_110181, NM(4072), SITE(173612))) ? 9.0 : 0.0)); })), (truthy(get(p_110180, NM(2862), SITE(173616))) ? Value(({ double t265751 = ({ Value t265749 = get(p_110180, NM(1715), SITE(173613)); (num(t265749) * G.SOUND_5357); }); (t265751 / ({ double t265750 = G.SOUND_5357; (t265750 + ((dx_110182 * num(get(p_110180, NM(2862), SITE(173614)))) / d_110183)); })); })) : get(p_110180, NM(1715), SITE(173615)))});
}
// filter 161578
Value f19154(Value type_110346, double f3_110347, Value c2_110315) { 
Value q2_110348 = ({ const Value t266225 = c2_110315; invoke(t266225, NM(4042), SITE(174016), nullptr, uint32_t(0)); });
(void)({ const Value t266226 = type_110346; set(q2_110348, NM(199), t266226, SITE(174017)); t266226; });
(void)({ const double t266227 = f3_110347; set(get(q2_110348, NM(4043), SITE(174018)), NM(114), Value(t266227), SITE(174019)); t266227; });
(void)({ const double t266228 = (-6.0); set(get(q2_110348, NM(1253), SITE(174020)), NM(114), Value(t266228), SITE(174021)); t266228; });
return q2_110348;
}
// ago 162153
double f19245(Value c2_110637, Value past_110618, double rare4_110619) { 
Value n4_110638 = ({ const Value t267107 = past_110618; ({ const Value t267108[] = {get(c2_110637, NM(80), SITE(174774))}; invoke(t267107, NM(229), SITE(174775), t267108, uint32_t(1)); }); });
return (less(n4_110638, Value(0.0), 0) ? 1000.0 : (num(n4_110638) * (truthy(get(c2_110637, NM(481), SITE(174776))) ? rare4_110619 : 1.0)));
}
Value w19245(const Call& c) { (void)c; const Value past_110618 = c.fn->held_()[0]; const double rare4_110619 = num(c.fn->held_()[1]); return Value(f19245(c[0], past_110618, rare4_110619)); }
// says 162628
Value w19321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110862 = c[0]; Value w_110863 = c[1]; 
Value T6_110864 = get(self, NM(2502), SITE(175456));
if (truthy(T6_110864)) {
(void)({ Value t267792 = get(T6_110864, NM(103), SITE(175457)); Value t267793 = ({ const Value t267786 = get(self, NM(296), SITE(175458)); ({ const Value t267787[] = {get(get(self, NM(1778), SITE(175459)), NM(7), SITE(175460))}; invoke(t267786, NM(477), SITE(175461), t267787, uint32_t(1)); }); }); double t267794 = ({ Value t267788 = get(get(self, NM(296), SITE(175462)), NM(8), SITE(175463)); (num(t267788) - (1.92 * num(get(get(self, NM(296), SITE(175464)), NM(152), SITE(175465))))); }); f5460(x_110862, t267792, t267793, t267794, w_110863, ({ Value t267791 = ({ const Value t267789[] = {Value((num(get(T6_110864, NM(174), SITE(175466))) * 4.0))}; call(G.clamp26_5397, undefined, t267789, uint32_t(1)); }); (num(t267791) * num(({ const Value t267790[] = {Value(((3.4 - num(get(T6_110864, NM(174), SITE(175467)))) * 6.0))}; call(G.clamp26_5397, undefined, t267790, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// best 162635
Value w19322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_110865 = ({ const Value t267797 = ({ const Value t267795 = listed({get(self, NM(2057), SITE(175468)), get(self, NM(1286), SITE(175469))}); ({ const Value t267796[] = {Value(function(w19323, "", 1, {}, 2))}; invoke(t267795, NM(16), SITE(175470), t267796, uint32_t(1)); }); }); ({ const Value t267798[] = {Value(function(w19324, "", 1, {}, 2))}; invoke(t267797, NM(208), SITE(175471), t267798, uint32_t(1)); }); });
if ((!truthy(l_110865) || !truthy(get(self, NM(2236), SITE(175472))))) {
return null;
}
Value B14_110866 = ({ const Value t267799 = listed({Value(0.0), Value(1.0)}); ({ const Value t267800[] = {Value(function(w19326, "", 1, {l_110865}, 2))}; invoke(t267799, NM(16), SITE(175473), t267800, uint32_t(1)); }); }); Value own9_110867 = ({ const Value t267801[] = {get(self, NM(2236), SITE(175474))}; call(G.peaks_57, undefined, t267801, uint32_t(1)); });
return (truthy(({ const Value t267802 = B14_110866; ({ const Value t267803[] = {Value(function(w19328, "", 2, {own9_110867}, 2))}; invoke(t267802, NM(597), SITE(175475), t267803, uint32_t(1)); }); })) ? own9_110867 : B14_110866);
}
// box11 162666
Value f19331(Value a2_110914, Value b_110915, Value c2_110916, Value d_110917, Value f3_110918, Value s3_110919, Value lw_110920, Value r4_110921, Value x_110892) { Globals& G = *now_; if (missing(s3_110919)) s3_110919 = G.INK8_5400; if (missing(lw_110920)) lw_110920 = Value(1.0); if (missing(r4_110921)) r4_110921 = Value(1.5); 
(void)({ const Value t268169 = x_110892; invoke(t268169, NM(119), SITE(175689), nullptr, uint32_t(0)); });
if (truthy(get(x_110892, NM(1626), SITE(175690)))) { (void)({ const Value t268170 = x_110892; ({ const Value t268171[] = {a2_110914, b_110915, c2_110916, d_110917, r4_110921}; invoke(t268170, NM(1626), SITE(175691), t268171, uint32_t(5)); }); });
 } else { (void)({ const Value t268172 = x_110892; ({ const Value t268173[] = {a2_110914, b_110915, c2_110916, d_110917}; invoke(t268172, NM(120), SITE(175692), t268173, uint32_t(4)); }); });
 }
if (truthy(f3_110918)) {
{
(void)({ const Value t268174 = f3_110918; set(x_110892, NM(27), t268174, SITE(175693)); t268174; });
(void)({ const Value t268175 = x_110892; invoke(t268175, NM(204), SITE(175694), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_110919)) {
{
(void)({ const Value t268176 = s3_110919; set(x_110892, NM(289), t268176, SITE(175695)); t268176; });
(void)({ const Value t268177 = lw_110920; set(x_110892, NM(290), t268177, SITE(175696)); t268177; });
(void)({ const Value t268178 = x_110892; invoke(t268178, NM(291), SITE(175697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19331(const Call& c) { (void)c; const Value x_110892 = c.fn->held_()[0]; return Value(f19331(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_110892)); }
// cup4 162749
Value f19333(double a2_110937, Value c2_110938, Value box11_110903, Box* q2_110907, Value k_110895, double y_110932, Value x_110892) { Globals& G = *now_; 
return ({ Value t268181 = ({ Value t268180 = q2_110907->v; add(t268180, Value((a2_110937 * num(k_110895)))); }); double t268182 = (y_110932 - (0.095 * num(k_110895))); double t268183 = (0.08 * num(k_110895)); double t268184 = (0.095 * num(k_110895)); f19331(t268181, Value(t268182), Value(t268183), Value(t268184), c2_110938, G.INK8_5400, Value(0.6), Value(0.6), x_110892); });
}
// place_ 163648
Value w19384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269199 = ({ Value t269198 = G.SITES_4393; element(t269198, get(self, NM(80), SITE(176528))); }); truthy(t269199) ? t269199 : get(G.SITES_4393, NM(715), SITE(176529)); });
}
// constructor 164976
Value w19542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112089 = c[0]; 
(void)({ const Value t270843 = world_112089; set(self, NM(4), t270843, SITE(177986)); t270843; });
(void)({ const double t270844 = 0.0; set(self, NM(442), Value(t270844), SITE(177987)); t270844; });
(void)({ const double t270845 = 0.0; set(self, NM(481), Value(t270845), SITE(177988)); t270845; });
(void)({ const double t270846 = 0.0; set(self, NM(125), Value(t270846), SITE(177989)); t270846; });
(void)({ const double t270847 = 0.0; set(self, NM(851), Value(t270847), SITE(177990)); t270847; });
(void)({ const double t270848 = 0.0; set(self, NM(1405), Value(t270848), SITE(177991)); t270848; });
(void)({ const Value t270849 = construct(G.Aside_2033, nullptr, uint32_t(0)); set(self, NM(2453), t270849, SITE(177992)); t270849; });
(void)({ const bool t270850 = false; set(self, NM(664), Value(t270850), SITE(177993)); t270850; });
(void)({ const bool t270851 = false; set(self, NM(1283), Value(t270851), SITE(177994)); t270851; });
(void)({ const bool t270852 = false; set(self, NM(639), Value(t270852), SITE(177995)); t270852; });
(void)({ const bool t270853 = false; set(self, NM(1305), Value(t270853), SITE(177996)); t270853; });
(void)({ const bool t270854 = false; set(self, NM(3157), Value(t270854), SITE(177997)); t270854; });
(void)({ const double t270857 = ({ const double t270856 = ({ const double t270855 = 0.0; set(self, NM(2235), Value(t270855), SITE(177998)); t270855; }); set(self, NM(550), Value(t270856), SITE(177999)); t270856; }); set(self, NM(174), Value(t270857), SITE(178000)); t270857; });
(void)({ const double t270858 = (-1000000000.0); set(self, NM(58), Value(t270858), SITE(178001)); t270858; });
(void)({ const Value t270859 = null; set(self, NM(1286), t270859, SITE(178002)); t270859; });
(void)({ const Value t270860 = null; set(self, NM(81), t270860, SITE(178003)); t270860; });
(void)({ const double t270861 = 0.0; set(self, NM(1500), Value(t270861), SITE(178004)); t270861; });
(void)({ const Value t270862 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t270862, SITE(178005)); t270862; });
return self;
}
// save 166692
Value w19675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_112737 = c[0]; 
if (truthy(get(self, NM(715), SITE(180263)))) {
return undefined;
}
Value t_112738 = ({ const Value t273196 = global(NM(218), SITE(180264)); invoke(t273196, NM(219), SITE(180265), nullptr, uint32_t(0)); });
if ((!truthy(now4_112737) && ((num(t_112738) - num(({ const Value t273197 = get(self, NM(3891), SITE(180266)); truthy(t273197) ? t273197 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t273198 = t_112738; set(self, NM(3891), t273198, SITE(180267)); t273198; });
(void)({ const Value t273202 = made(SHAPE(2727), {(truthy(get(self, NM(500), SITE(180271))) ? get(self, NM(492), SITE(180268)) : get(get(self, NM(400), SITE(180269)), NM(492), SITE(180270))), Value(Jround(num(get(self, NM(1911), SITE(180272))))), Value(Jround(num(get(self, NM(2590), SITE(180273))))), (truthy(({ const Value t273201 = get(self, NM(500), SITE(180279)); truthy(t273201) ? t273201 : Value(looseEqual(get(get(self, NM(400), SITE(180280)), NM(103), SITE(180281)), null)); })) ? ({ const Value t273200 = get(({ Value t273199 = G.LANDS2_4129; element(t273199, get(get(self, NM(76), SITE(180274)), NM(104), SITE(180275))); }), NM(16), SITE(180276)); truthy(t273200) ? t273200 : Value(1.0); }) : get(get(self, NM(400), SITE(180277)), NM(16), SITE(180278)))}); set(self, NM(400), t273202, SITE(180282)); t273202; });
(void)({ const Value t273204 = ({ Obj* t273203 = object(2); copyInto(t273203, (truthy(get(get(self, NM(1308), SITE(180285)), NM(492), SITE(180286))) ? made(SHAPE(2728), {get(self, NM(1308), SITE(180283))}) : get(self, NM(1308), SITE(180284)))); { const Name k_ = nameOf(get(self, NM(80), SITE(180287))); t273203->put(k_, get(self, NM(400), SITE(180288))); } Value{t273203}; }); set(self, NM(1308), t273204, SITE(180289)); t273204; });
(void)({ const Value t273205 = get(get(self, NM(3849), SITE(180290)), NM(1637), SITE(180291)); ({ const Value t273206[] = {TX(14667), get(self, NM(1308), SITE(180292))}; invoke(t273205, NM(76), SITE(180293), t273206, uint32_t(2)); }); });
if (truthy(({ const Value t273207 = get(self, NM(2461), SITE(180294)); !truthy(t273207) ? t273207 : Value(!looseEqual(get(self, NM(488), SITE(180295)), null)); }))) {
(void)({ const Value t273208 = get(get(self, NM(3849), SITE(180296)), NM(1637), SITE(180297)); ({ const Value t273209[] = {TX(14672), made(SHAPE(2729), {({ const Value t273210 = global(NM(768), SITE(180298)); invoke(t273210, NM(219), SITE(180299), nullptr, uint32_t(0)); }), get(self, NM(576), SITE(180300)), Value((Jround((Jmod(num(get(self, NM(488), SITE(180301))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(180302)), NM(693), SITE(180303)), get(get(self, NM(2461), SITE(180304)), NM(219), SITE(180305))})}; invoke(t273208, NM(76), SITE(180306), t273209, uint32_t(2)); }); });
}
return undefined;
}
// laid 167543
Value w19752(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113047 = c.fn->held_()[0];  Value c2_113123 = c[0]; Value at19_113124 = c[1]; Value tone3_113125 = c[2]; Value w2_113126 = c[3]; 
double h5_113127 = (num(lengthOf(element(G.ART2_708, i_113047), SITE(182781))) / 2.0);
(void)({ const Value t275146 = get(self, NM(2201), SITE(182782)); ({ const Value t275147[] = {c2_113123, Value(function(w19753, "", 2, {at19_113124, Value(h5_113127)}, 2)), tone3_113125, w2_113126}; invoke(t275146, NM(1520), SITE(182783), t275147, uint32_t(4)); }); });
return undefined;
}
// on14 168433
Value w19860(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_113527 = c.fn->held_()[0];  Value i_113529 = c[0]; 
return Value(((std::fabs((num(i_113529) - num(a2_113527))) < 0.999) || (equal(i_113529, get(self, NM(2124), SITE(183360))) && (std::fabs((num(i_113529) - num(a2_113527))) < 1.001))));
}
// function 169016
Value w19921(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_113789 = c[0]; Value i_113790 = c[1]; 
if ((!truthy(hit3_113785->v) && (std::fabs((num(v_113789) - num(element(get(get(self, NM(481), SITE(184064)), NM(60), SITE(184065)), i_113790)))) > 0.6))) {
(void)(hit3_113785->v = ({ Value t276662 = add(TX(72), i_113790); add(t276662, (less(v_113789, element(get(get(self, NM(481), SITE(184066)), NM(60), SITE(184067)), i_113790), 1) ? TX(2972) : TX(114))); }));
}
return undefined;
}
// of 169455
Value w19949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_113901 = c[0]; Value x_113902 = c[1]; 
Value u_113903 = ({ const Value t277030[] = {Value((num(x_113902) / G.STEP16_5601)), Value(0.0), Value((num(get(self, NM(126), SITE(184367))) - 0.001))}; call(G.clamp4_264, undefined, t277030, uint32_t(3)); }); double k_113904 = double(i32(num(u_113903)) | i32(0.0));
return ({ Value t277033 = element(row9_113901, k_113904); add(t277033, Value(({ double t277032 = ({ Value t277031 = element(row9_113901, (k_113904 + 1.0)); (num(t277031) - num(element(row9_113901, k_113904))); }); (t277032 * (num(u_113903) - k_113904)); }))); });
}
// take 169890
Value w19974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114070 = c[0]; Value age2_114071 = c[1]; Value q2_114072 = c[2]; 
Value o_114073 = ({ const Value t277571 = get(self, NM(1625), SITE(184974)); ({ const Value t277572[] = {no_114070}; invoke(t277571, NM(75), SITE(184975), t277572, uint32_t(1)); }); });
if (truthy(({ const bool t277573 = !truthy(o_114073); t277573 ? Value(t277573) : get(self, NM(3991), SITE(184976)); }))) {
return undefined;
}
(void)f5527(o_114073, age2_114071, q2_114072);
(void)({ const Value t277574 = get(q2_114072, NM(653), SITE(184977)); set(o_114073, NM(653), t277574, SITE(184978)); t277574; });
(void)({ const Value t277575 = get(q2_114072, NM(3786), SITE(184979)); set(o_114073, NM(2235), t277575, SITE(184980)); t277575; });
(void)({ const Value t277576 = get(q2_114072, NM(392), SITE(184981)); set(o_114073, NM(392), t277576, SITE(184982)); t277576; });
(void)({ const Value t277577 = get(self, NM(502), SITE(184983)); set(o_114073, NM(446), t277577, SITE(184984)); t277577; });
return undefined;
}
// step 169899
Value w19975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114074 = c[0]; Value H7_114075 = c[1]; Value front7_114076 = c[2]; Value back6_114077 = c[3]; 
if (truthy(get(self, NM(3991), SITE(184985)))) {
return ({ const Value t277578[] = {dt_114074, H7_114075, front7_114076, back6_114077}; call(superGet(HOMECLASS, NM(681), false, self), self, t277578, uint32_t(4)); });
}
(void)({ const Value t277579 = self; const Value t277581 = get(t277579, NM(502), SITE(184986)); const Value t277582 = add(t277581, dt_114074); set(t277579, NM(502), t277582, SITE(184987)); t277582; });
Value l_114078 = get(self, NM(117), SITE(184988));
{ double i_114079 = (num(lengthOf(l_114078, SITE(184989))) - 1.0);
for (; (i_114079 >= 0.0); (i_114079 = (i_114079 - 1.0))) {
if (truthy(({ const bool t277585 = (({ Value t277584 = get(self, NM(502), SITE(184990)); (num(t277584) - num(get(element(l_114078, i_114079), NM(446), SITE(184991)))); }) > 1.5); !t277585 ? Value(t277585) : get(get(H7_114075, NM(2596), SITE(184992)), NM(450), SITE(184993)); }))) {
{
(void)({ const Value t277586 = get(self, NM(1625), SITE(184994)); ({ const Value t277587[] = {get(element(l_114078, i_114079), NM(1283), SITE(184995))}; invoke(t277586, NM(115), SITE(184996), t277587, uint32_t(1)); }); });
(void)({ const Value t277588 = l_114078; ({ const Value t277589[] = {Value(i_114079), Value(1.0)}; invoke(t277588, NM(526), SITE(184997), t277589, uint32_t(2)); }); });
}
}
} }
for (Walk t277590(l_114078); t277590.next();) { Value o_114080 = t277590.now();
{
if (less(get(get(o_114080, NM(127), SITE(184998)), NM(1236), SITE(184999)), Value(99.0), 0)) {
(void)f5528(o_114080, dt_114074);
}
(void)({ const Value t277591 = get(o_114080, NM(8), SITE(185000)); set(o_114080, NM(428), t277591, SITE(185001)); t277591; });
(void)({ const double t277593 = ({ Value t277592 = get(o_114080, NM(8), SITE(185002)); (num(t277592) / G.LANE_288); }); set(o_114080, NM(81), Value(t277593), SITE(185003)); t277593; });
(void)({ const double t277595 = ({ Value t277594 = get(o_114080, NM(850), SITE(185004)); std::atan2(num(t277594), Jmax(5.0, num(get(o_114080, NM(296), SITE(185005))))); }); set(o_114080, NM(847), Value(t277595), SITE(185006)); t277595; });
(void)({ const double t277597 = Jmax(0.0, Jround(({ Value t277596 = get(o_114080, NM(8), SITE(185007)); (num(t277596) / G.LANE_288); }))); set(o_114080, NM(776), Value(t277597), SITE(185008)); t277597; });
}
}
return undefined;
}
// log 171359
Value w20140(const Call& c) { (void)c;     Value x_114382 = c[0]; Value k_114383 = c[1]; 
return glue({TX(15370), (equal(k_114383, TX(2650)) ? TX(15371) : TX(15372))});
}
// lines 171415
Value w20160(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(14976), TX(606)}), listed({TX(2), TX(15412)}), listed({TX(2651), TX(15413), TX(6775)})});
}
// then 171463
Value w20178(const Call& c) { Globals& G = *now_; (void)c;     Value x_114410 = c[0]; Value k_114411 = c[1]; 
return (equal(k_114411, TX(3990)) ? listed({listed({TX(2678), TX(15466), TX(3501)}), listed({TX(2), TX(15467)}), listed({TX(2), TX(15468)}), listed({TX(2678), TX(15469), TX(15470)})}) : (equal(k_114411, TX(15461)) ? listed({listed({TX(2), TX(15471)}), listed({TX(2678), TX(15472), TX(15470)}), listed({TX(248), TX(3243)}), listed({TX(2), TX(15473)}), listed({TX(2), glue({TX(15474), G.FOOT4_5659, TX(15475)})})}) : listed({listed({TX(2678), TX(15476), TX(15031)}), listed({TX(248), TX(628)}), listed({TX(2), TX(15477), TX(15478)})})));
}
// r2 172370
Value w20325(const Call& c) { (void)c;     Value x_114567 = c[0]; 
return Value((Jround((num(x_114567) * 100.0)) / 100.0));
}
// marked 172492
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value i_114621 = c[0]; 
return ({ const Value t278556 = ({ Value t278555 = made(SHAPE(2805), {TX(12529), TX(15907)}); element(t278555, ({ const Value t278554[] = {i_114621}; call(G.kindOf8_5729, undefined, t278554, uint32_t(1)); })); }); truthy(t278556) ? t278556 : TX(4094); });
}
// faultOf 172541
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114638 = c[0]; Value i_114639 = c[1]; 
return ({ const Value t278598[] = {element(G.FAULTS_5738, f3_114638), i_114639}; call(G.worded_5747, undefined, t278598, uint32_t(2)); });
}
// builtHorn 172870
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value i_114797 = c[0]; 
return made(SHAPE(840), {(truthy(({ Value t278869; t278869 = ({ const Value t278870 = element(G.BUILT_5830, i_114797); if (t278870.none()) goto L278868; get(t278870, NM(126), SITE(186481)); }); L278868: t278869; })) ? ({ const Value t278867 = ({ Value t278864; t278864 = ({ const Value t278866 = ({ const Value t278865[] = {get(element(G.BUILT_5830, i_114797), NM(126), SITE(186479))}; call(G.hornAt_5832, undefined, t278865, uint32_t(1)); }); if (t278866.none()) goto L278863; get(t278866, NM(91), SITE(186480)); }); L278863: t278864; }); truthy(t278867) ? t278867 : TX(15927); }) : (truthy(element(G.BUILT_5830, i_114797)) ? TX(305) : TX(15927))), ({ const Value t278874 = ({ Value t278872; t278872 = ({ const Value t278873 = element(G.BUILT_5830, i_114797); if (t278873.none()) goto L278871; get(t278873, NM(39), SITE(186482)); }); L278871: t278872; }); truthy(t278874) ? t278874 : TX(15928); })});
}
// function 172895
Value w20456(const Call& c) { (void)c;     Value q2_114821 = c[0]; 
return Value(!truthy(({ const Value t278919 = regex(TX(15929), ""); ({ const Value t278920[] = {get(q2_114821, NM(442), SITE(186520))}; invoke(t278919, NM(72), SITE(186521), t278920, uint32_t(1)); }); })));
}
// sellerOf 173143
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value line10_114855 = c[0]; 
return ({ const Value t279005 = ({ Value t278998; t278998 = ({ const Value t279004 = ({ const Value t279002 = ({ const Value t279001 = ({ const Value t278999 = global(NM(50), SITE(186574)); ({ const Value t279000[] = {G.SELLER_5872}; invoke(t278999, NM(1411), SITE(186575), t279000, uint32_t(1)); }); }); invoke(t279001, NM(212), SITE(186576), nullptr, uint32_t(0)); }); ({ const Value t279003[] = {Value(function(w20484, "", 1, {line10_114855}, 2))}; invoke(t279002, NM(208), SITE(186577), t279003, uint32_t(1)); }); }); if (t279004.none()) goto L278997; element(t279004, 1.0); }); L278997: t278998; }); !t279005.none() ? t279005 : Value(2.0); });
}
// function 173316
Value w20523(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114907 = c.fn->held_()[0];  Value c2_114908 = c[0]; 
return ({ const Value t279083 = ({ const Value t279082[] = {s2_114907, c2_114908}; call(G.fit2_5884, undefined, t279082, uint32_t(2)); }); !truthy(t279083) ? t279083 : Value((f5766(c2_114908) > 1200.0)); });
}
// text 173322
Value w20536(const Call& c) { (void)c;      
return TX(15971);
}
// title 173326
Value w20550(const Call& c) { (void)c;      
return TX(15979);
}
// premiumOf 174322
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115285 = c[0]; Value car3_115286 = c[1]; 
return ({ const Value t280447[] = {Value(Jmax(35.0, ({ double t280448 = (f5766(car3_115286) * 0.006); (t280448 * Jpow(1.45, num(get(s2_115285, NM(2270), SITE(187699))))); })))}; call(G.round52_5706, undefined, t280447, uint32_t(1)); });
}
// isThere 174416
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115297 = c[0]; Value q2_115298 = c[1]; Value car3_115299 = c[2]; 
return Value((((!!truthy(get(q2_115298, NM(1571), SITE(187713))) && ({ Value t280479 = ({ Value t280476; t280476 = ({ const Value t280477 = get(get(s2_115297, NM(2142), SITE(187714)), NM(2309), SITE(187715)); if (t280477.none()) goto L280475; get(t280477, NM(4), SITE(187716)); }); L280475: t280476; }); equal(t280479, ({ const Value t280478[] = {s2_115297}; call(G.stamp2_5819, undefined, t280478, uint32_t(1)); })); })) && ({ Value t280480 = get(get(get(s2_115297, NM(2142), SITE(187717)), NM(2309), SITE(187718)), NM(104), SITE(187719)); equal(t280480, get(q2_115298, NM(1571), SITE(187720))); })) && ({ Value t280481 = get(get(get(s2_115297, NM(2142), SITE(187721)), NM(2309), SITE(187722)), NM(1137), SITE(187723)); equal(t280481, get(car3_115299, NM(80), SITE(187724))); })));
}
// diary 175614
Value w20906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115672 = c[0]; 
Value k_115673 = ({ const Value t282038 = G.TALE_5974; ({ const Value t282039[] = {s2_115672}; invoke(t282038, NM(817), SITE(189327), t282039, uint32_t(1)); }); }); Value t_115674 = ({ const Value t282043 = ({ Value t282041; t282041 = ({ const Value t282042 = get(s2_115672, NM(2196), SITE(189328)); if (t282042.none()) goto L282040; get(t282042, NM(1477), SITE(189329)); }); L282040: t282041; }); truthy(t282043) ? t282043 : Value(array()); });
return made(SHAPE(2900), {TX(3930), TX(3965), TX(2), G.SCREENS_5965, get(s2_115672, NM(2277), SITE(189330)), ({ Arr* t282044 = array(2); spread(t282044, (truthy(lengthOf(k_115673, SITE(189332))) ? listed({made(SHAPE(2901), {Value(1.0), TX(16698), Value(toStr(lengthOf(k_115673, SITE(189331)))), k_115673, Value(array())})}) : Value(array()))); spread(t282044, (truthy(lengthOf(t_115674, SITE(189335))) ? listed({made(SHAPE(2901), {Value(1.0), TX(16699), Value(toStr(lengthOf(t_115674, SITE(189333)))), ({ const Value t282045 = t_115674; ({ const Value t282046[] = {Value(function(w20907, "", 1, {}, 2))}; invoke(t282045, NM(16), SITE(189334), t282046, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t282044}; })});
}
// heard 175665
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115707 = c[0]; 
return ({ const Value t282080 = G.TALE_5974; ({ const Value t282081[] = {s2_115707}; invoke(t282080, NM(2115), SITE(189367), t282081, uint32_t(1)); }); });
}
// function 175670
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115710 = c[0]; 
return (G.LANDS8_5977 = ({ const Value t282085 = get(m3_115710, NM(4332), SITE(189369)); truthy(t282085) ? t282085 : Value(array()); }));
}
// function 175670
Value w20930(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 175681
Value w20936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115721 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_115722 = c[0]; 
(void)({ const Value t282099 = app_115722; set(self, NM(3849), t282099, SITE(189380)); t282099; });
(void)({ const Value t282100 = self; set(_Runs_115721->v, NM(219), t282100, SITE(189381)); t282100; });
(void)({ const Value t282101[] = {Value(function(w20937, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2547), SITE(189382)), undefined, t282101, uint32_t(2)); });
return self;
}
// lathe 177519
Value w21182(const Call& c) { Globals& G = *now_; (void)c;     Value p_116276 = c[0]; Value t_116277 = c[1]; Value t283547 = c[2]; if (t283547.undef()) t283547 = Value(object()); Value s2_116278 = t283547; 
(void)({ const Value t283548 = p_116276; ({ const Value t283549[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t283548, NM(239), SITE(191048), t283549, uint32_t(3)); }); });
(void)({ const Value t283550 = p_116276; ({ const Value t283551[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t283552 = p_116276; ({ const Value t283553[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16804)}), listed({Value(1.0), TX(16805)})}; invoke(t283552, NM(127), SITE(191049), t283553, uint32_t(6)); }); })}; invoke(t283550, NM(61), SITE(191050), t283551, uint32_t(5)); }); });
(void)({ const Value t283554 = p_116276; ({ const Value t283555[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16806)}; invoke(t283554, NM(61), SITE(191051), t283555, uint32_t(5)); }); });
(void)({ const Value t283556 = p_116276; ({ const Value t283557[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16806)}; invoke(t283556, NM(61), SITE(191052), t283557, uint32_t(5)); }); });
(void)({ const Value t283558 = p_116276; ({ const Value t283559[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6065}; invoke(t283558, NM(171), SITE(191053), t283559, uint32_t(4)); }); });
(void)({ const Value t283560 = p_116276; ({ const Value t283561[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6065}; invoke(t283560, NM(171), SITE(191054), t283561, uint32_t(4)); }); });
(void)({ const Value t283562 = p_116276; ({ const Value t283563[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16807)}; invoke(t283562, NM(61), SITE(191055), t283563, uint32_t(5)); }); });
(void)({ const Value t283564 = p_116276; ({ const Value t283565[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16808)}; invoke(t283564, NM(61), SITE(191056), t283565, uint32_t(5)); }); });
for (Walk t283566(listed({Value(0.12), Value(0.9)})); t283566.next();) { Value a2_116282 = t283566.now();
(void)({ const Value t283567 = p_116276; ({ const Value t283568[] = {a2_116282, Value(0.735), Value(0.12), Value(0.07), TX(16809)}; invoke(t283567, NM(61), SITE(191057), t283568, uint32_t(5)); }); });
}
(void)({ const Value t283569 = p_116276; ({ const Value t283570[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16810)}; invoke(t283569, NM(61), SITE(191058), t283570, uint32_t(5)); }); });
(void)({ const Value t283571 = p_116276; ({ const Value t283572[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16811), Value(0.008)}; invoke(t283571, NM(117), SITE(191059), t283572, uint32_t(3)); }); });
(void)({ const Value t283573 = p_116276; ({ const Value t283574[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t283575 = p_116276; ({ const Value t283576[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16812)}), listed({Value(1.0), TX(16813)})}; invoke(t283575, NM(127), SITE(191060), t283576, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t283573, NM(61), SITE(191061), t283574, uint32_t(7)); }); });
(void)({ const Value t283577 = p_116276; ({ const Value t283578[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16814), Value(1.0), Value(0.02)}; invoke(t283577, NM(61), SITE(191062), t283578, uint32_t(7)); }); });
(void)({ const Value t283579 = p_116276; ({ const Value t283580[] = {TX(16815), Value(0.19), Value(0.99), Value(0.036), TX(12174)}; invoke(t283579, NM(174), SITE(191063), t283580, uint32_t(5)); }); });
(void)({ const Value t283581 = p_116276; ({ const Value t283582[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6052}; invoke(t283581, NM(171), SITE(191064), t283582, uint32_t(4)); }); });
(void)({ const Value t283583 = p_116276; ({ const Value t283584[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6052}; invoke(t283583, NM(171), SITE(191065), t283584, uint32_t(4)); }); });
double w_116279 = (truthy(get(s2_116278, NM(639), SITE(191066))) ? (num(t_116277) * 31.0) : 0.4); double r4_116280 = 0.062;
(void)({ const Value t283585 = p_116276; ({ const Value t283586[] = {Value(0.36), Value((0.975 - r4_116280)), Value(0.07), Value((2.0 * r4_116280)), TX(6461), Value(1.0), Value(0.008)}; invoke(t283585, NM(61), SITE(191067), t283586, uint32_t(7)); }); });
{ double n3_116283 = 0.0;
for (; (n3_116283 < 3.0); (n3_116283 = (n3_116283 + 1.0))) {
{
double y_116284 = (0.975 + ((std::sin((w_116279 + (({ double t283588 = n3_116283; (t283588 * num(G.TAU73_6048)); }) / 3.0))) * r4_116280) * 0.72));
if ((std::cos((w_116279 + (({ double t283589 = n3_116283; (t283589 * num(G.TAU73_6048)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t283590 = p_116276; ({ const Value t283591[] = {Value(0.425), Value((y_116284 - 0.012)), Value(0.03), Value(0.024), TX(12074)}; invoke(t283590, NM(61), SITE(191068), t283591, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t283592 = p_116276; ({ const Value t283593[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_116278, NM(639), SITE(191069))) ? TX(4532) : TX(16816)), Value(1.0)}; invoke(t283592, NM(61), SITE(191070), t283593, uint32_t(6)); }); });
if (truthy(get(s2_116278, NM(639), SITE(191071)))) {
(void)({ const Value t283594 = p_116276; ({ const Value t283595[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_116279))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_116279))))})}), TX(4378), Value(0.006)}; invoke(t283594, NM(117), SITE(191072), t283595, uint32_t(3)); }); });
}
double X_116281 = (truthy(get(s2_116278, NM(639), SITE(191073))) ? (0.56 - (0.1 * Jmod((num(t_116277) * 0.16), 1.0))) : 0.62);
(void)({ const Value t283596 = p_116276; ({ const Value t283597[] = {Value((X_116281 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16817)}; invoke(t283596, NM(61), SITE(191074), t283597, uint32_t(5)); }); });
(void)({ const Value t283598 = p_116276; ({ const Value t283599[] = {Value(X_116281), Value(0.905), Value(0.1), Value(0.07), TX(4288)}; invoke(t283598, NM(61), SITE(191075), t283599, uint32_t(5)); }); });
(void)({ const Value t283600 = p_116276; ({ const Value t283601[] = {listed({listed({Value(X_116281), Value(0.965)}), listed({Value((X_116281 - 0.035)), Value(0.968)})}), TX(4067), Value(0.016)}; invoke(t283600, NM(117), SITE(191076), t283601, uint32_t(3)); }); });
(void)({ const Value t283602 = p_116276; ({ const Value t283603[] = {Value(X_116281), Value(0.77), Value(0.15), Value(0.085), TX(16818)}; invoke(t283602, NM(61), SITE(191077), t283603, uint32_t(5)); }); });
(void)({ const Value t283604 = p_116276; ({ const Value t283605[] = {Value((X_116281 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6069, Value(0.01)}; invoke(t283604, NM(171), SITE(191078), t283605, uint32_t(6)); }); });
(void)({ const Value t283606 = p_116276; ({ const Value t283607[] = {Value((X_116281 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6069, Value(0.0)}; invoke(t283606, NM(171), SITE(191079), t283607, uint32_t(5)); }); });
(void)({ const Value t283608 = p_116276; ({ const Value t283609[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16819), Value(1.0), Value(0.02)}; invoke(t283608, NM(61), SITE(191080), t283609, uint32_t(7)); }); });
(void)({ const Value t283610 = p_116276; ({ const Value t283611[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6069}; invoke(t283610, NM(61), SITE(191081), t283611, uint32_t(5)); }); });
(void)({ const Value t283612 = p_116276; ({ const Value t283613[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6069, Value(0.01)}; invoke(t283612, NM(171), SITE(191082), t283613, uint32_t(6)); }); });
(void)({ const Value t283614 = p_116276; ({ const Value t283615[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4288), Value(0.016)}; invoke(t283614, NM(570), SITE(191083), t283615, uint32_t(3)); }); });
(void)({ const Value t283616 = p_116276; ({ const Value t283617[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6066}; invoke(t283616, NM(124), SITE(191084), t283617, uint32_t(2)); }); });
if (truthy(get(s2_116278, NM(639), SITE(191085)))) {
{
(void)({ const Value t283618 = p_116276; ({ const Value t283619[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t283618, NM(524), SITE(191086), t283619, uint32_t(6)); }); });
{ double n3_116285 = 0.0;
for (; (n3_116285 < 4.0); (n3_116285 = (n3_116285 + 1.0))) {
{
Value u_116286 = f417(t_116277, 1.3, n3_116285, Value(4.0), undefined);
(void)({ const Value t283621 = p_116276; ({ const Value t283622[] = {Value(((X_116281 - 0.03) + (num(u_116286) * 0.05))), Value((0.95 - (num(u_116286) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_116285) & i32(1.0))))), Value(n3_116285), Value((n3_116285 + 4.4)), TX(16820), Value(0.005)}; invoke(t283621, NM(275), SITE(191087), t283622, uint32_t(7)); }); });
}
} }
}
}
{ double n3_116287 = 0.0;
for (; (n3_116287 < 7.0); (n3_116287 = (n3_116287 + 1.0))) {
(void)({ const Value t283624 = p_116276; ({ const Value t283625[] = {Value((0.4 + (n3_116287 * 0.045))), Value(0.745), Value(0.013), Value(n3_116287), Value((n3_116287 + 4.0)), TX(16821), Value(0.004)}; invoke(t283624, NM(275), SITE(191088), t283625, uint32_t(7)); }); });
} }
return undefined;
}
// raised 178276
Value w21262(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116541 = c[0]; 
return ({ Obj* t284278 = object(5); copyInto(t284278, G22_116541); t284278->put(NM(2405), ({ Value t284279 = get(G22_116541, NM(2405), SITE(191552)); add(t284279, Value(G.DECK3_6061)); })); t284278->put(NM(227), ({ Value t284280 = get(G22_116541, NM(227), SITE(191553)); add(t284280, Value(G.DECK3_6061)); })); t284278->put(NM(796), ({ Value t284281 = get(G22_116541, NM(796), SITE(191554)); add(t284281, Value(G.DECK3_6061)); })); t284278->put(NM(149), get(G22_116541, NM(149), SITE(191555))); Value{t284278}; });
}
// key 178534
Value w21347(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6170;
}
// css 178552
Value w21360(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6127;
}
// function 179727
Value w21475(const Call& c) { (void)c;   const double u_116950 = num(c.fn->held_()[0]);  Value p2_116954 = c[0]; 
(void)({ const Value t285452 = p2_116954; ({ const Value t285453[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4577)}; invoke(t285452, NM(124), SITE(192402), t285453, uint32_t(2)); }); });
(void)({ const Value t285454 = p2_116954; ({ const Value t285455[] = {TX(17064), Value(0.0), Value(0.03), Value(0.03), TX(4376)}; invoke(t285454, NM(174), SITE(192403), t285455, uint32_t(5)); }); });
if ((u_116950 < 0.15)) {
(void)({ const Value t285456 = p2_116954; ({ const Value t285457[] = {Value(0.0), Value(0.1), Value((0.02 + (u_116950 * 0.2))), Value(0.0), Value(M_PI), TX(17065), Value(0.005)}; invoke(t285456, NM(275), SITE(192404), t285457, uint32_t(7)); }); });
}
return undefined;
}
// view 180587
Value w21630(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117372 = num(c.fn->held_()[0]);  Value t_117378 = c[0]; 
return listed({Value((a2_117372 + 0.9)), Value(1.15), ({ const Value t286686[] = {Value(1.35), Value(1.6), ({ const Value t286687[] = {t_117378, Value(0.0), Value(5.0)}; call(G.S37_6191, undefined, t286687, uint32_t(3)); })}; call(G.mix24_6186, undefined, t286686, uint32_t(3)); })});
}
// arch3 181510
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117536 = c[0]; 
Value d_117537 = ({ const Value t286948[] = {G22_117536}; call(G.side7_6256, undefined, t286948, uint32_t(1)); }); double post2_117538 = (truthy(get(G22_117536, NM(148), SITE(193361))) ? ({ double t286949 = (num(get(G22_117536, NM(2133), SITE(193357))) - 1.32); Jmin(t286949, (num(get(G22_117536, NM(394), SITE(193358))) - 0.14)); }) : ({ Value t286950 = add(get(G22_117536, NM(2133), SITE(193359)), Value(1.32)); Jmax(num(t286950), num(add(get(G22_117536, NM(166), SITE(193360)), Value(0.14)))); })); double out10_117539 = std::fabs((post2_117538 - num(get(G22_117536, NM(2133), SITE(193362)))));
return made(SHAPE(2968), {d_117537, Value(post2_117538), Value(out10_117539)});
}
// function 182088
Value w21719(const Call& c) { (void)c;     Value q2_117596 = c[0]; 
return get(q2_117596, NM(174), SITE(193397));
}
// function 182123
Value w21730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117621 = c[0]; 
return ({ const Value t287077[] = {p2_117621, Value(0.14), TX(4385)}; call(G.spanner_2439, undefined, t287077, uint32_t(3)); });
}
// at 182394
Value w21813(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117865 = c.fn->held_()[0]; const Value t0_117866 = c.fn->held_()[1]; const Value x_117864 = c.fn->held_()[2];  Value t_117867 = c[0]; 
Value m3_117868 = ({ const Value t287700 = w_117865; ({ const Value t287701[] = {t_117867}; invoke(t287700, NM(81), SITE(193958), t287701, uint32_t(1)); }); });
return made(SHAPE(2934), {m3_117868, (truthy(({ const Value t287702[] = {t_117867, t0_117866, add(t0_117866, Value(3.2))}; call(G.on10_6277, undefined, t287702, uint32_t(3)); })) ? listed({Value(function(w21814, "", 1, {x_117864, t_117867}, 2))}) : Value(array()))});
}
// function 183278
Value w21935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_118177 = c[0]; 
return Value(({ Value t288716 = element(l_118177, 1.0); !equal(t288716, ({ const Value t288715[] = {get(self, NM(673), SITE(194914))}; call(G.HOST_6322, undefined, t288715, uint32_t(1)); })); }));
}
// paint 183545
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118291 = c[0]; Value w_118292 = c[1]; Value h4_118293 = c[2]; Value t289266 = c[3]; if (t289266.undef()) t289266 = Value(1.0); Value d_118294 = t289266; 
(void)({ const Value t289267 = self; ({ const Value t289268[] = {w_118292, h4_118293}; invoke(t289267, NM(4270), SITE(195494), t289268, uint32_t(2)); }); });
Value V5_118295 = get(self, NM(789), SITE(195495)); Value P15_118296 = get(self, NM(142), SITE(195496)); Value k_118297 = get(V5_118295, NM(152), SITE(195497)); Value run9_118298 = get(self, NM(617), SITE(195498)); Value tell2_118299 = get(self, NM(2342), SITE(195499)); Value cam_118300 = get(self, NM(1456), SITE(195500)); Value z_118301 = get(cam_118300, NM(493), SITE(195501)); double ox_118302 = ({ double t289269 = (num(w_118292) / 2.0); (t289269 - (num(get(cam_118300, NM(7), SITE(195502))) * num(z_118301))); }); double oy_118303 = ({ double t289270 = (num(h4_118293) / 2.0); (t289270 - (num(get(cam_118300, NM(8), SITE(195503))) * num(z_118301))); }); Value s2_118304 = ({ const Value t289271 = self; invoke(t289271, NM(777), SITE(195504), nullptr, uint32_t(0)); }); Value G22_118305 = get(self, NM(703), SITE(195505)); bool rudy_118306 = equal(get(self, NM(673), SITE(195506)), TX(3157)); Value R6_118307 = ({ Value t289272 = G.PLACE5_6232; element(t289272, get(self, NM(673), SITE(195507))); }); bool marta_118308 = equal(get(self, NM(673), SITE(195508)), TX(3159)); Value a2_118309 = (truthy(run9_118298) ? ({ const Value t289273 = run9_118298; ({ const Value t289274[] = {get(run9_118298, NM(125), SITE(195509))}; invoke(t289273, NM(81), SITE(195510), t289274, uint32_t(1)); }); }) : ({ const Value t289275 = self; ({ const Value t289276[] = {(truthy(tell2_118299) ? ({ const Value t289277 = tell2_118299; ({ const Value t289278[] = {get(tell2_118299, NM(174), SITE(195511))}; invoke(t289277, NM(81), SITE(195512), t289278, uint32_t(1)); }); }) : Value(object()))}; invoke(t289275, NM(4416), SITE(195513), t289276, uint32_t(1)); }); })); bool busy3_118310 = !!truthy(run9_118298);
(void)({ const Value t289279 = global(NM(50), SITE(195514)); ({ const Value t289280[] = {s2_118304, get(a2_118309, NM(76), SITE(195515))}; invoke(t289279, NM(55), SITE(195516), t289280, uint32_t(2)); }); });
(void)({ const Value t289281 = get(a2_118309, NM(1568), SITE(195517)); set(s2_118304, NM(1568), t289281, SITE(195518)); t289281; });
(void)({ const Value t289282 = s2_118304; set(self, NM(76), t289282, SITE(195519)); t289282; });
(void)({ const Value t289283 = z_118301; set(G.Pen2_2405, NM(493), t289283, SITE(195520)); t289283; });
Value part3_118311 = get(get(self, NM(806), SITE(195521)), NM(137), SITE(195522)); Value car3_118312 = ({ Obj* t289284 = object(3); copyInto(t289284, (truthy(({ const bool t289287 = !busy3_118310; !t289287 ? Value(t289287) : part3_118311; })) ? (truthy(({ const Value t289285 = listed({TX(3026), TX(3027)}); ({ const Value t289286[] = {part3_118311}; invoke(t289285, NM(443), SITE(195524), t289286, uint32_t(1)); }); })) ? made(SHAPE(1126), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G22_118305, NM(1137), SITE(195523))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t289284, (truthy(({ Value t289289; t289289 = ({ const Value t289290 = tell2_118299; if (t289290.none()) goto L289288; get(t289290, NM(145), SITE(195526)); }); L289288: t289289; })) ? made(SHAPE(8), {get(tell2_118299, NM(145), SITE(195525))}) : Value(0.0))); copyInto(t289284, get(a2_118309, NM(1137), SITE(195527))); Value{t289284}; }); double up6_118313 = ({ Value t289298 = ({ const Value t289291 = get(car3_118312, NM(145), SITE(195528)); truthy(t289291) ? t289291 : Value(0.0); }); Jmax(num(t289298), num(({ const Value t289297 = ({ Value t289293; t289293 = ({ const Value t289294 = R6_118307; if (t289294.none()) goto L289292; const Value t289295 = get(t289294, NM(723), SITE(195529)); if (t289295.none()) goto L289292; ({ const Value t289296[] = {G22_118305}; call(t289295, t289294, t289296, uint32_t(1)); }); }); L289292: t289293; }); truthy(t289297) ? t289297 : Value(0.0); }))); }); Value B14_118314 = get(V5_118295, NM(481), SITE(195530)); Value p_118315 = ({ const Value t289299[] = {x_118291, k_118297}; construct(G.Pen2_2405, t289299, uint32_t(2)); }); Value X_118316 = get(V5_118295, NM(477), SITE(195531));
(void)({ const double t289300 = up6_118313; set(car3_118312, NM(145), Value(t289300), SITE(195532)); t289300; });
(void)({ const Value t289301 = made(SHAPE(3023), {get(a2_118309, NM(648), SITE(195533)), get(a2_118309, NM(1244), SITE(195534))}); set(s2_118304, NM(1137), t289301, SITE(195535)); t289301; });
Value april_118317 = get(s2_118304, NM(2397), SITE(195536)); Value plain12_118318 = ({ const Value t289303 = april_118317; !truthy(t289303) ? t289303 : ({ const Value t289302[] = {x_118291}; call(G.readable_6325, undefined, t289302, uint32_t(1)); }); });
(void)({ const Value t289304 = x_118291; invoke(t289304, NM(35), SITE(195537), nullptr, uint32_t(0)); });
if (truthy(april_118317)) {
{
(void)({ const Value t289305 = x_118291; ({ const Value t289306[] = {w_118292, Value(0.0)}; invoke(t289305, NM(187), SITE(195538), t289306, uint32_t(2)); }); });
(void)({ const Value t289307 = x_118291; ({ const Value t289308[] = {Value((-1.0)), Value(1.0)}; invoke(t289307, NM(188), SITE(195539), t289308, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_118309, NM(2201), SITE(195540)))) {
(void)({ const Value t289309 = self; ({ const Value t289310[] = {x_118291, w_118292, h4_118293, d_118294, z_118301, Value(ox_118302), Value(oy_118303), s2_118304, a2_118309}; invoke(t289309, NM(780), SITE(195541), t289310, uint32_t(9)); }); });
}
if (!equal(z_118301, Value(1.0))) {
{
(void)({ const Value t289311 = x_118291; ({ const Value t289312[] = {Value(ox_118302), Value(oy_118303)}; invoke(t289311, NM(187), SITE(195542), t289312, uint32_t(2)); }); });
(void)({ const Value t289313 = x_118291; ({ const Value t289314[] = {z_118301, z_118301}; invoke(t289313, NM(188), SITE(195543), t289314, uint32_t(2)); }); });
}
}
Value live3_118319 = get(({ const Value t289315 = R6_118307; truthy(t289315) ? t289315 : (rudy_118306 ? G.shoprudy_exports_5985 : G.shopmarta_exports_6005); }), NM(4417), SITE(195544)); Value c2_118320 = made(SHAPE(3024), {x_118291, V5_118295, P15_118296, p_118315, get(self, NM(174), SITE(195545)), s2_118304, X_118316, get(self, NM(1709), SITE(195546)), G22_118305, run9_118298, Value(up6_118313), a2_118309, self, Value(function(w21985, "hang", 2, {P15_118296, p_118315, X_118316, B14_118314, k_118297}, 2))});
(void)({ Value t289317 = get(self, NM(1709), SITE(195548)); ({ const Value t289316 = get(self, NM(174), SITE(195547)); set(t289317, NM(502), t289316, SITE(195549)); t289316; }); });
(void)({ Value t289319 = get(get(self, NM(1709), SITE(195553)), NM(296), SITE(195554)); ({ const Value t289318 = get(get(get(self, NM(1709), SITE(195550)), NM(296), SITE(195551)), NM(477), SITE(195552)); set(t289319, NM(477), t289318, SITE(195555)); t289318; }); });
if (marta_118308) {
(void)({ Value t289321 = get(self, NM(1709), SITE(195557)); ({ const Value t289320 = get(V5_118295, NM(331), SITE(195556)); set(t289321, NM(331), t289320, SITE(195558)); t289320; }); });
}
(void)f21986(TX(1531), a2_118309, live3_118319, run9_118298, marta_118308, c2_118320);
if (truthy(get(a2_118309, NM(2201), SITE(195559)))) {
(void)({ const Value t289322 = a2_118309; ({ const Value t289323[] = {x_118291, V5_118295, X_118316, w_118292, h4_118293, get(self, NM(174), SITE(195560)), ({ Value t289324 = G.LOOKS6_6278; element(t289324, get(self, NM(673), SITE(195561))); })}; invoke(t289322, NM(2201), SITE(195562), t289323, uint32_t(7)); }); });
} else {
(void)({ const Value t289325 = self; ({ const Value t289326[] = {c2_118320, TX(1531)}; invoke(t289325, NM(3805), SITE(195563), t289326, uint32_t(2)); }); });
}
Value floor9_118322 = Value(function(w21987, "floor9", 1, {p_118315, X_118316, V5_118295}, 2));
if (((rudy_118306 && !truthy(get(a2_118309, NM(2201), SITE(195564)))) && !(less(get(s2_118304, NM(488), SITE(195565)), Value(6.6), 1) && less(get(s2_118304, NM(488), SITE(195566)), Value(19.0), 0)))) {
{
(void)({ const Value t289327 = TX(17299); set(x_118291, NM(27), t289327, SITE(195567)); t289327; });
(void)({ const Value t289328 = x_118291; ({ const Value t289329[] = {Value(0.0), Value(0.0), w_118292, get(V5_118295, NM(8), SITE(195568))}; invoke(t289328, NM(46), SITE(195569), t289329, uint32_t(4)); }); });
}
}
if ((rudy_118306 && !truthy(get(a2_118309, NM(2201), SITE(195570))))) {
{
const Value t289331 = listOf(({ const Value t289330[] = {get(self, NM(174), SITE(195571)), s2_118304}; call(G.lampOf2_6002, undefined, t289330, uint32_t(2)); })); Value la_118334 = element(t289331, 0.0); Value lb_118335 = element(t289331, 1.0); double dk_118336 = (0.24 * (1.0 - (num(add(la_118334, lb_118335)) / 2.0)));
if ((dk_118336 > 0.01)) {
{
(void)({ const Value t289332 = glue({TX(17300), Value(dk_118336), TX(22)}); set(x_118291, NM(27), t289332, SITE(195572)); t289332; });
(void)({ const Value t289333 = x_118291; ({ const Value t289334[] = {Value(0.0), Value(0.0), w_118292, h4_118293}; invoke(t289333, NM(46), SITE(195573), t289334, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_118309, NM(648), SITE(195574)))) {
(void)({ const Value t289335 = p_118315; ({ const Value t289336[] = {({ const Value t289337[] = {element(get(P15_118296, NM(648), SITE(195575)), 0.0)}; call(X_118316, undefined, t289337, uint32_t(1)); }), get(V5_118295, NM(8), SITE(195576)), Value(function(w21989, "", 1, {P15_118296}, 2))}; invoke(t289335, NM(81), SITE(195577), t289336, uint32_t(3)); }); });
} else {
(void)({ const Value t289338 = p_118315; ({ const Value t289339[] = {({ const Value t289340[] = {element(get(P15_118296, NM(648), SITE(195578)), 0.0)}; call(X_118316, undefined, t289340, uint32_t(1)); }), get(V5_118295, NM(8), SITE(195579)), Value(function(w21990, "", 1, {P15_118296}, 2))}; invoke(t289338, NM(81), SITE(195580), t289339, uint32_t(3)); }); });
}
(void)f21986(TX(2764), a2_118309, live3_118319, run9_118298, marta_118308, c2_118320);
}
}
if (truthy(get(a2_118309, NM(4385), SITE(195581)))) {
for (Walk t289341(get(a2_118309, NM(4385), SITE(195582))); t289341.next();) { const Value t289342 = listOf(t289341.now()); Value m3_118339 = element(t289342, 0.0); Value dir_118340 = element(t289342, 1.0); Value side8_118341 = element(t289342, 2.0); Value wet7_118342 = element(t289342, 3.0);
(void)({ Value t289345 = ({ const Value t289343[] = {m3_118339}; call(X_118316, undefined, t289343, uint32_t(1)); }); f5463(x_118291, t289345, ({ Value t289344 = get(V5_118295, NM(8), SITE(195583)); (num(t289344) - ((truthy(side8_118341) ? 0.1 : 0.17) * num(k_118297))); }), k_118297, dir_118340, wet7_118342, undefined); });
}
}
(void)f21986(TX(2604), a2_118309, live3_118319, run9_118298, marta_118308, c2_118320);
(void)f21986(TX(272), a2_118309, live3_118319, run9_118298, marta_118308, c2_118320);
Value men_118324 = ({ const Value t289351 = ({ Arr* t289346 = array(2); spread(t289346, ({ const Value t289347 = get(a2_118309, NM(2412), SITE(195584)); truthy(t289347) ? t289347 : Value(array()); })); t289346->push(((({ Value t289350 = get(a2_118309, NM(2414), SITE(195587)); equal(t289350, ({ 0.0; undefined; })); }) && !busy3_118310) ? ({ const Value t289348 = self; ({ const Value t289349[] = {s2_118304}; invoke(t289348, NM(2947), SITE(195585), t289349, uint32_t(1)); }); }) : get(a2_118309, NM(2414), SITE(195586)))); Value{t289346}; }); ({ const Value t289352[] = {global(NM(332), SITE(195588))}; invoke(t289351, NM(70), SITE(195589), t289352, uint32_t(1)); }); });
(void)({ const Value t289353 = men_118324; set(self, NM(2412), t289353, SITE(195590)); t289353; });
if (truthy(({ Value t289355; t289355 = ({ const Value t289356 = run9_118298; if (t289356.none()) goto L289354; get(t289356, NM(1512), SITE(195591)); }); L289354: t289355; }))) {
{
for (Walk t289357(men_118324); t289357.next();) { Value m3_118343 = t289357.now();
if (({ Value t289358 = get(m3_118343, NM(425), SITE(195592)); equal(t289358, get(self, NM(673), SITE(195593))); })) {
(void)({ const Value t289359 = get(run9_118298, NM(1512), SITE(195594)); set(m3_118343, NM(256), t289359, SITE(195595)); t289359; });
}
}
}
}
for (Walk t289360(({ const Value t289361 = get(a2_118309, NM(621), SITE(195596)); truthy(t289361) ? t289361 : Value(array()); })); t289360.next();) { Value f3_118344 = t289360.now();
(void)f21988(f3_118344, p_118315, X_118316, V5_118295, marta_118308, k_118297);
}
for (Walk t289362(men_118324); t289362.next();) { Value m3_118345 = t289362.now();
if (truthy(({ const Value t289363 = get(m3_118345, NM(493), SITE(195597)); !truthy(t289363) ? t289363 : Value(!truthy(get(m3_118345, NM(446), SITE(195598)))); }))) {
(void)({ const Value t289364 = self; ({ const Value t289365[] = {x_118291, m3_118345, s2_118304}; invoke(t289364, NM(1606), SITE(195599), t289365, uint32_t(3)); }); });
}
}
for (Walk t289366(({ const Value t289367 = get(a2_118309, NM(158), SITE(195600)); truthy(t289367) ? t289367 : Value(array()); })); t289366.next();) { Value f3_118346 = t289366.now();
(void)f21988(f3_118346, p_118315, X_118316, V5_118295, marta_118308, k_118297);
}
Value nocar_118325 = ({ const Value t289371 = ({ Value t289369; t289369 = ({ const Value t289370 = R6_118307; if (t289370.none()) goto L289368; get(t289370, NM(2452), SITE(195601)); }); L289368: t289369; }); truthy(t289371) ? t289371 : get(a2_118309, NM(2452), SITE(195602)); });
if (!truthy(nocar_118325)) {
(void)({ Value t289376 = ({ const Value t289372[] = {({ double t289375 = (num(({ Value t289373 = get(G22_118305, NM(394), SITE(195603)); add(t289373, get(G22_118305, NM(166), SITE(195604))); })) / 2.0); add(Value(t289375), ({ const Value t289374 = get(car3_118312, NM(557), SITE(195605)); truthy(t289374) ? t289374 : Value(0.0); })); })}; call(X_118316, undefined, t289372, uint32_t(1)); }); double t289377 = (num(get(V5_118295, NM(8), SITE(195606))) - 1.0); double t289378 = ((num(get(G22_118305, NM(85), SITE(195607))) * (0.56 + (0.06 * up6_118313))) * num(k_118297)); double t289379 = ((0.12 + (0.05 * up6_118313)) * num(k_118297)); f2028(x_118291, t289376, Value(t289377), Value(t289378), Value(t289379), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_118313 * 0.9))))); });
}
if (truthy(({ const bool t289380 = marta_118308; !t289380 ? Value(t289380) : get(a2_118309, NM(882), SITE(195608)); }))) {
(void)f21987(Value(function(w21991, "", 1, {G22_118305, Value(up6_118313)}, 2)), p_118315, X_118316, V5_118295);
}
(void)({ Value t289382; t289382 = ({ const Value t289383 = R6_118307; if (t289383.none()) goto L289381; const Value t289384 = get(t289383, NM(882), SITE(195609)); if (t289384.none()) goto L289381; ({ const Value t289385[] = {floor9_118322, G22_118305, Value(up6_118313), Value(false), P15_118296, s2_118304}; call(t289384, t289383, t289385, uint32_t(6)); }); }); L289381: t289382; });
for (Walk t289386(({ const Value t289387 = get(a2_118309, NM(433), SITE(195610)); truthy(t289387) ? t289387 : Value(array()); })); t289386.next();) { Value f3_118348 = t289386.now();
(void)f21987(f3_118348, p_118315, X_118316, V5_118295);
}
for (Walk t289388(({ const Value t289389 = get(a2_118309, NM(58), SITE(195611)); truthy(t289389) ? t289389 : Value(array()); })); t289388.next();) { Value f3_118349 = t289388.now();
(void)f21987(f3_118349, p_118315, X_118316, V5_118295);
}
for (Walk t289390(({ const Value t289391 = get(a2_118309, NM(1499), SITE(195612)); truthy(t289391) ? t289391 : Value(array()); })); t289390.next();) { Value f3_118350 = t289390.now();
(void)f21987(f3_118350, p_118315, X_118316, V5_118295);
}
for (Walk t289392(men_118324); t289392.next();) { Value m3_118351 = t289392.now();
if (truthy(({ const bool t289394 = !truthy(get(m3_118351, NM(493), SITE(195613))); !t289394 ? Value(t289394) : ({ const bool t289393 = less(get(m3_118351, NM(8), SITE(195614)), Value((-0.1)), 0); t289393 ? Value(t289393) : get(m3_118351, NM(176), SITE(195615)); }); }))) {
(void)({ const Value t289395 = self; ({ const Value t289396[] = {x_118291, m3_118351, s2_118304}; invoke(t289395, NM(1606), SITE(195616), t289396, uint32_t(3)); }); });
}
}
if (truthy(get(a2_118309, NM(648), SITE(195617)))) {
for (Walk t289397(({ const Value t289398 = get(a2_118309, NM(176), SITE(195618)); truthy(t289398) ? t289398 : Value(array()); })); t289397.next();) { Value f3_118352 = t289397.now();
(void)f21987(f3_118352, p_118315, X_118316, V5_118295);
}
} else {
for (Walk t289399(({ const Value t289400 = get(a2_118309, NM(176), SITE(195619)); truthy(t289400) ? t289400 : Value(array()); })); t289399.next();) { Value f3_118353 = t289399.now();
(void)f21987(f3_118353, p_118315, X_118316, V5_118295);
}
}
if (!truthy(nocar_118325)) {
{
(void)({ const Value t289401 = get(self, NM(1137), SITE(195620)); ({ const Value t289402[] = {x_118291, V5_118295, ({ Obj* t289403 = object(2); copyInto(t289403, car3_118312); t289403->put(NM(524), ({ Value t289405; t289405 = ({ const Value t289406 = get(a2_118309, NM(897), SITE(195621)); if (t289406.none()) goto L289404; get(t289406, NM(60), SITE(195622)); }); L289404: t289405; })); Value{t289403}; })}; invoke(t289401, NM(451), SITE(195623), t289402, uint32_t(3)); }); });
if (truthy(({ Value t289408; t289408 = ({ const Value t289409 = R6_118307; if (t289409.none()) goto L289407; get(t289409, NM(1850), SITE(195624)); }); L289407: t289408; }))) {
{
if ((up6_118313 > 0.02)) {
(void)f21987(Value(function(w21992, "", 1, {R6_118307, G22_118305, Value(up6_118313), a2_118309}, 2)), p_118315, X_118316, V5_118295);
}
}
} else {
if ((((up6_118313 > 0.02) && (!truthy(get(a2_118309, NM(882), SITE(195625))) || ((!marta_118308 && !truthy(({ Value t289411; t289411 = ({ const Value t289412 = R6_118307; if (t289412.none()) goto L289410; get(t289412, NM(882), SITE(195626)); }); L289410: t289411; }))) && !rudy_118306))) && equal(get(G22_118305, NM(83), SITE(195627)), TX(772)))) {
(void)f21987(Value(function(w21993, "", 1, {G22_118305, Value(up6_118313)}, 2)), p_118315, X_118316, V5_118295);
} else {
if (((up6_118313 > 0.02) && (!truthy(get(a2_118309, NM(882), SITE(195628))) || ((!marta_118308 && !truthy(({ Value t289414; t289414 = ({ const Value t289415 = R6_118307; if (t289415.none()) goto L289413; get(t289415, NM(882), SITE(195629)); }); L289413: t289414; }))) && !rudy_118306)))) {
(void)f21987(Value(function(w21995, "", 1, {G22_118305, Value(up6_118313)}, 2)), p_118315, X_118316, V5_118295);
} else {
if (((rudy_118306 && (up6_118313 > 0.02)) && equal(get(G22_118305, NM(83), SITE(195630)), TX(772)))) {
(void)f21987(Value(function(w21997, "", 1, {G22_118305, Value(up6_118313)}, 2)), p_118315, X_118316, V5_118295);
} else {
if ((rudy_118306 && (up6_118313 > 0.02))) {
(void)f21987(Value(function(w21999, "", 1, {G22_118305, Value(up6_118313)}, 2)), p_118315, X_118316, V5_118295);
}
}
}
}
}
if (truthy(({ const bool t289416 = marta_118308; !t289416 ? Value(t289416) : get(a2_118309, NM(882), SITE(195631)); }))) {
(void)f21987(Value(function(w22001, "", 1, {G22_118305, Value(up6_118313)}, 2)), p_118315, X_118316, V5_118295);
}
}
}
(void)({ Value t289418; t289418 = ({ const Value t289419 = R6_118307; if (t289419.none()) goto L289417; const Value t289420 = get(t289419, NM(882), SITE(195632)); if (t289420.none()) goto L289417; ({ const Value t289421[] = {floor9_118322, G22_118305, Value(up6_118313), Value(true), P15_118296, s2_118304}; call(t289420, t289419, t289421, uint32_t(6)); }); }); L289417: t289418; });
if (((!truthy(nocar_118325) && equal(get(G22_118305, NM(83), SITE(195633)), TX(772))) && !(up6_118313 > 0.02))) {
(void)f21987(Value(function(w22002, "", 1, {G22_118305, car3_118312, self}, 2)), p_118315, X_118316, V5_118295);
}
if (truthy(({ const Value t289422 = get(s2_118304, NM(4414), SITE(195634)); !truthy(t289422) ? t289422 : Value(!busy3_118310); }))) {
(void)({ const Value t289423 = p_118315; ({ const Value t289424[] = {({ const Value t289425[] = {Value((num(get(get(self, NM(703), SITE(195635)), NM(186), SITE(195636))) - 0.3))}; call(X_118316, undefined, t289425, uint32_t(1)); }), Value(({ Value t289426 = get(V5_118295, NM(8), SITE(195637)); (num(t289426) - (num(add(get(G22_118305, NM(227), SITE(195638)), Value(up6_118313))) * num(k_118297))); })), Value(function(w22003, "", 1, {s2_118304, self}, 2))}; invoke(t289423, NM(81), SITE(195639), t289424, uint32_t(3)); }); });
}
if (truthy(get(a2_118309, NM(2434), SITE(195640)))) {
(void)({ const Value t289427 = self; ({ const Value t289428[] = {p_118315, V5_118295, G22_118305, Value(rudy_118306), R6_118307}; invoke(t289427, NM(2434), SITE(195641), t289428, uint32_t(5)); }); });
}
(void)f21986(TX(132), a2_118309, live3_118319, run9_118298, marta_118308, c2_118320);
if (truthy(({ Value t289430; t289430 = ({ const Value t289431 = get(a2_118309, NM(897), SITE(195642)); if (t289431.none()) goto L289429; get(t289431, NM(60), SITE(195643)); }); L289429: t289430; }))) {
{
Value f3_118370 = get(get(a2_118309, NM(897), SITE(195644)), NM(60), SITE(195645)); const Value t289434 = listOf(listed({({ const Value t289432[] = {get(get(a2_118309, NM(897), SITE(195646)), NM(7), SITE(195647))}; call(X_118316, undefined, t289432, uint32_t(1)); }), Value(({ Value t289433 = get(V5_118295, NM(8), SITE(195648)); (num(t289433) - (num(get(get(a2_118309, NM(897), SITE(195649)), NM(8), SITE(195650))) * num(k_118297))); }))})); Value wx_118371 = element(t289434, 0.0); Value wy_118372 = element(t289434, 1.0);
(void)({ const Value t289435 = glue({TX(526), Value((0.42 * num(f3_118370))), TX(22)}); set(x_118291, NM(27), t289435, SITE(195651)); t289435; });
(void)({ const Value t289436 = x_118291; ({ const Value t289437[] = {Value(0.0), Value(0.0), w_118292, h4_118293}; invoke(t289436, NM(46), SITE(195652), t289437, uint32_t(4)); }); });
(void)({ const Value t289438 = x_118291; invoke(t289438, NM(35), SITE(195653), nullptr, uint32_t(0)); });
(void)({ const Value t289439 = TX(742); set(x_118291, NM(517), t289439, SITE(195654)); t289439; });
(void)({ double t289440 = (2.9 * num(k_118297)); double t289441 = (2.1 * num(k_118297)); Value t289442 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2028(x_118291, wx_118371, wy_118372, Value(t289440), Value(t289441), t289442, Value((0.42 * num(f3_118370)))); });
(void)({ Value t289443 = get(V5_118295, NM(8), SITE(195655)); double t289444 = (1.7 * num(k_118297)); double t289445 = (0.16 * num(k_118297)); Value t289446 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2028(x_118291, wx_118371, t289443, Value(t289444), Value(t289445), t289446, Value((0.5 * num(f3_118370)))); });
(void)({ double t289447 = (0.5 * num(k_118297)); double t289448 = (0.5 * num(k_118297)); f2028(x_118291, wx_118371, wy_118372, Value(t289447), Value(t289448), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_118370); });
(void)({ double t289449 = (0.13 * num(k_118297)); double t289450 = (0.13 * num(k_118297)); f2028(x_118291, wx_118371, wy_118372, Value(t289449), Value(t289450), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t289451 = x_118291; invoke(t289451, NM(40), SITE(195656), nullptr, uint32_t(0)); });
{ double n3_118373 = 0.0;
for (; (n3_118373 < 3.0); (n3_118373 = (n3_118373 + 1.0))) {
{
Value u_118374 = ({ Value t289453 = get(self, NM(174), SITE(195657)); f417(t289453, 0.7, n3_118373, Value(3.0), undefined); });
(void)({ Value t289455 = add(wx_118371, Value(((0.1 * std::sin(({ double t289454 = (num(u_118374) * 7.0); (t289454 + n3_118373); }))) * num(k_118297)))); double t289456 = (num(wy_118372) - ((num(u_118374) * 0.9) * num(k_118297))); double t289457 = ((0.08 + (0.2 * num(u_118374))) * num(k_118297)); double t289458 = ((0.08 + (0.2 * num(u_118374))) * num(k_118297)); Value t289459 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2028(x_118291, t289455, Value(t289456), Value(t289457), Value(t289458), t289459, Value((0.16 * (1.0 - num(u_118374))))); });
}
} }
}
}
(void)({ Value t289461; t289461 = ({ const Value t289462 = a2_118309; const Value t289463 = get(t289462, NM(1171), SITE(195658)); if (t289463.none()) goto L289460; ({ const Value t289464[] = {x_118291, V5_118295, X_118316}; call(t289463, t289462, t289464, uint32_t(3)); }); }); L289460: t289461; });
for (Walk t289465(({ const Value t289466 = get(a2_118309, NM(149), SITE(195659)); truthy(t289466) ? t289466 : Value(array()); })); t289465.next();) { Value f3_118375 = t289465.now();
(void)f21987(f3_118375, p_118315, X_118316, V5_118295);
}
for (Walk t289467(men_118324); t289467.next();) { Value m3_118376 = t289467.now();
if (((!truthy(get(m3_118376, NM(493), SITE(195660))) && !less(get(m3_118376, NM(8), SITE(195661)), Value((-0.1)), 0)) && !truthy(get(m3_118376, NM(176), SITE(195662))))) {
(void)({ const Value t289468 = self; ({ const Value t289469[] = {x_118291, m3_118376, s2_118304}; invoke(t289468, NM(1606), SITE(195663), t289469, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_118309, NM(2201), SITE(195664)))) {
(void)({ const Value t289470 = self; ({ const Value t289471[] = {c2_118320, TX(132)}; invoke(t289470, NM(3805), SITE(195665), t289471, uint32_t(2)); }); });
}
if (truthy(get(a2_118309, NM(573), SITE(195666)))) {
(void)({ const Value t289472 = self; ({ const Value t289473[] = {x_118291, V5_118295, get(a2_118309, NM(573), SITE(195667))}; invoke(t289472, NM(573), SITE(195668), t289473, uint32_t(3)); }); });
}
if (truthy(get(a2_118309, NM(2465), SITE(195669)))) {
{
const Value t289474 = listOf(get(a2_118309, NM(2465), SITE(195670))); Value q2_118377 = element(t289474, 0.0); Value b_118378 = element(t289474, 1.0); Value e_118379 = element(t289474, 2.0); Value f3_118380 = element(t289474, 3.0);
(void)({ const Value t289475 = TX(376); set(x_118291, NM(289), t289475, SITE(195671)); t289475; });
(void)({ const double t289476 = Jmax(1.0, (0.012 * num(k_118297))); set(x_118291, NM(290), Value(t289476), SITE(195672)); t289476; });
(void)({ const Value t289477 = x_118291; invoke(t289477, NM(119), SITE(195673), nullptr, uint32_t(0)); });
(void)({ const Value t289478 = x_118291; ({ const Value t289479[] = {({ const Value t289480[] = {q2_118377}; call(X_118316, undefined, t289480, uint32_t(1)); }), Value(({ Value t289481 = get(V5_118295, NM(8), SITE(195674)); (num(t289481) - (num(b_118378) * num(k_118297))); }))}; invoke(t289478, NM(326), SITE(195675), t289479, uint32_t(2)); }); });
(void)({ const Value t289482 = x_118291; ({ const Value t289483[] = {({ const Value t289484[] = {Value((num(add(q2_118377, e_118379)) / 2.0))}; call(X_118316, undefined, t289484, uint32_t(1)); }), Value(({ double t289486 = ({ Value t289485 = get(V5_118295, NM(8), SITE(195676)); (num(t289485) - (Jmin(num(b_118378), num(f3_118380)) * num(k_118297))); }); (t289486 + (0.4 * num(k_118297))); })), ({ const Value t289487[] = {e_118379}; call(X_118316, undefined, t289487, uint32_t(1)); }), Value(({ Value t289488 = get(V5_118295, NM(8), SITE(195677)); (num(t289488) - (num(f3_118380) * num(k_118297))); }))}; invoke(t289482, NM(327), SITE(195678), t289483, uint32_t(4)); }); });
(void)({ const Value t289489 = x_118291; invoke(t289489, NM(291), SITE(195679), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_118309, NM(493), SITE(195680)))) {
{ double n3_118381 = 0.0;
for (; (n3_118381 < 2.0); (n3_118381 = (n3_118381 + 1.0))) {
{
const Value t289492 = listOf(({ Value t289491 = get(self, NM(174), SITE(195681)); f418(t289491, Value(0.5), Value(n3_118381), Value(3.0)); })); Value f3_118382 = element(t289492, 0.0);
(void)({ const Value t289493 = p_118315; ({ const Value t289494[] = {({ const Value t289495[] = {({ Value t289496 = element(get(a2_118309, NM(493), SITE(195682)), 0.0); add(t289496, Value((num(f3_118382) * 0.2))); })}; call(X_118316, undefined, t289495, uint32_t(1)); }), Value(({ Value t289498 = get(V5_118295, NM(8), SITE(195683)); (num(t289498) - (num(({ Value t289497 = element(get(a2_118309, NM(493), SITE(195684)), 1.0); add(t289497, Value((num(f3_118382) * 0.4))); })) * num(k_118297))); })), Value(function(w22004, "", 1, {f3_118382}, 2))}; invoke(t289493, NM(81), SITE(195685), t289494, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t289499 = x_118291; invoke(t289499, NM(40), SITE(195686), nullptr, uint32_t(0)); });
if (truthy(plain12_118318)) { (void)call(plain12_118318, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_118298)) {
{
double e_118384 = num(({ const Value t289500 = global(NM(14), SITE(195687)); ({ Arr* t289501 = array(3); t289501->push(Value(({ Value t289502 = get(run9_118298, NM(125), SITE(195688)); (num(t289502) - num(get(run9_118298, NM(123), SITE(195689)))); }))); t289501->push(Value(({ Value t289503 = get(run9_118298, NM(428), SITE(195690)); (num(t289503) - num(get(run9_118298, NM(125), SITE(195691)))); }))); spread(t289501, ({ const Value t289505 = ({ const Value t289504 = get(run9_118298, NM(2413), SITE(195692)); truthy(t289504) ? t289504 : Value(array()); }); ({ const Value t289506[] = {Value(function(w22005, "", 1, {run9_118298}, 2))}; invoke(t289505, NM(16), SITE(195693), t289506, uint32_t(1)); }); })); const Value t289501r = invoke(t289500, NM(134), SITE(195694), t289501->a, uint32_t(t289501->n)); keep(t289501); t289501r; }); }));
if ((e_118384 < G.BLINK_6318)) {
{
(void)({ const Value t289508 = glue({TX(17301), Value((0.9 * (1.0 - num(({ const Value t289507[] = {Value((e_118384 / G.BLINK_6318))}; call(G.clamp53_6314, undefined, t289507, uint32_t(1)); }))))), TX(22)}); set(x_118291, NM(27), t289508, SITE(195695)); t289508; });
(void)({ const Value t289509 = x_118291; ({ const Value t289510[] = {Value(0.0), Value(0.0), w_118292, h4_118293}; invoke(t289509, NM(46), SITE(195696), t289510, uint32_t(4)); }); });
}
}
}
}
Value S44_118326 = get(self, NM(2237), SITE(195697));
if (truthy(({ const Value t289512 = ({ const Value t289511 = S44_118326; !truthy(t289511) ? t289511 : Value(less(get(S44_118326, NM(174), SITE(195698)), Value(0.0), 1)); }); !truthy(t289512) ? t289512 : get(self, NM(2572), SITE(195699)); }))) {
{
Value m3_118386 = ({ const Value t289515 = ({ const Value t289513 = men_118324; ({ const Value t289514[] = {Value(function(w22006, "", 1, {S44_118326}, 2))}; invoke(t289513, NM(208), SITE(195700), t289514, uint32_t(1)); }); }); truthy(t289515) ? t289515 : made(SHAPE(33), {(equal(get(S44_118326, NM(425), SITE(195703)), TX(3157)) ? get(P15_118296, NM(715), SITE(195701)) : get(P15_118296, NM(715), SITE(195702))), Value(0.0)}); }); Value top3_118387 = (less(get(m3_118386, NM(8), SITE(195709)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_118386, NM(8), SITE(195704))) : Value((truthy(({ const Value t289520 = ({ const Value t289518 = get(m3_118386, NM(361), SITE(195705)); !truthy(t289518) ? t289518 : ({ const Value t289516 = listed({TX(4801), TX(117), TX(4242), TX(2327), TX(2826), TX(1235), TX(1568)}); ({ const Value t289517[] = {get(m3_118386, NM(361), SITE(195706))}; invoke(t289516, NM(443), SITE(195707), t289517, uint32_t(1)); }); }); }); !truthy(t289520) ? t289520 : Value(({ Value t289519 = get(m3_118386, NM(496), SITE(195708)); equal(t289519, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t289535 = ({ Value t289531 = get(S44_118326, NM(39), SITE(195710)); double t289532 = (truthy(april_118317) ? ((num(w_118292) - (num(({ const Value t289521[] = {get(m3_118386, NM(7), SITE(195711))}; call(X_118316, undefined, t289521, uint32_t(1)); })) * num(z_118301))) - ox_118302) : ((num(({ const Value t289522[] = {get(m3_118386, NM(7), SITE(195712))}; call(X_118316, undefined, t289522, uint32_t(1)); })) * num(z_118301)) + ox_118302)); double t289533 = ((({ Value t289523 = get(V5_118295, NM(8), SITE(195713)); (num(t289523) - (num(top3_118387) * num(k_118297))); }) * num(z_118301)) + oy_118303); double t289534 = ({ Value t289527 = ({ const Value t289524[] = {Value((num(get(S44_118326, NM(174), SITE(195714))) * 6.0))}; call(G.clamp53_6314, undefined, t289524, uint32_t(1)); }); (num(t289527) * num(({ const Value t289525[] = {Value((({ Value t289526 = get(S44_118326, NM(103), SITE(195715)); (num(t289526) - num(get(S44_118326, NM(174), SITE(195716)))); }) * 5.0))}; call(G.clamp53_6314, undefined, t289525, uint32_t(1)); }))); }); f5460(x_118291, t289531, Value(t289532), t289533, w_118292, t289534, ({ const Value t289529 = S44_118326; Value t289528 = get(t289529, NM(62), SITE(195717)); if (!truthy(t289528)) { t289528 = ({ const Value t289530[] = {x_118291, get(S44_118326, NM(39), SITE(195719))}; call(G.wideOf3_6324, undefined, t289530, uint32_t(2)); }); set(t289529, NM(62), t289528, SITE(195718)); } t289528; })); }); set(self, NM(476), t289535, SITE(195720)); t289535; });
}
}
return undefined;
}
// function 183608
Value w21991(const Call& c) { (void)c;   const Value G22_118305 = c.fn->held_()[0]; const double up6_118313 = num(c.fn->held_()[1]);  Value p2_118347 = c[0]; 
return f6082(p2_118347, G22_118305, Value(up6_118313), Value(false));
}
// idler 183726
Value w22009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118407 = c[0]; 
Value m3_118408 = ({ Value t289639 = get(self, NM(673), SITE(195839)); double t289640 = Jmax(0.0, ({ Value t289638 = get(self, NM(174), SITE(195840)); (num(t289638) - num(get(self, NM(3988), SITE(195841)))); })); f6650(t289639, t289640, get(self, NM(142), SITE(195842)), s2_118407); }); double j_118409 = (({ Value t289642 = get(s2_118407, NM(2252), SITE(195845)); equal(t289642, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t289641 = get(self, NM(174), SITE(195843)); (num(t289641) - num(get(s2_118407, NM(2252), SITE(195844)))); }));
return (((j_118409 < 0.9) && equal(get(self, NM(673), SITE(195846)), TX(3157))) ? ({ Obj* t289643 = object(4); copyInto(t289643, m3_118408); t289643->put(NM(84), null); t289643->put(NM(361), TX(1382)); t289643->put(NM(876), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t289644[] = {Value((j_118409 / 0.45))}; call(G.clamp53_6314, undefined, t289644, uint32_t(1)); })) * M_PI))))})); Value{t289643}; }) : m3_118408);
}
// function 183891
Value w22051(const Call& c) { (void)c;   const Value room9_118506 = c.fn->held_()[0];  Value b_118507 = c[0]; 
return ({ const Value t289945 = b_118507; ({ const Value t289946[] = {TX(5168), Value(equal(get(get(b_118507, NM(105), SITE(196138)), NM(673), SITE(196139)), room9_118506))}; invoke(t289945, NM(106), SITE(196140), t289946, uint32_t(2)); }); });
}
// engine 183914
Value w22060(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118512 = c.fn->held_()[0]; const Value c2_118518 = c.fn->held_()[1];  Value on14_118528 = c[0]; 
return ({ Value t289997; t289997 = ({ const Value t289998 = get(self, NM(3849), SITE(196193)); const Value t289999 = get(t289998, NM(2182), SITE(196194)); if (t289999.none()) goto L289996; ({ const Value t290000[] = {(truthy(on14_118528) ? f5895(next3_118512, c2_118518) : null)}; call(t289999, t289998, t290000, uint32_t(1)); }); }); L289996: t289997; });
}
// buy 184299
Value w22125(const Call& c) { Globals& G = *now_; (void)c;     Value d_118697 = c[0]; 
return made(SHAPE(2962), {TX(15818), listed({({ const Value t290341[] = {d_118697, Value(function(w22126, "", 1, {d_118697}, 2)), Value(16.2)}; call(G.scene2_6348, undefined, t290341, uint32_t(3)); })})});
}
// kept16 184743
Value w22190(const Call& c) { Globals& G = *now_; (void)c;     Value store5_118842 = c[0]; Value s2_118843 = c[1]; Value l_118844 = c[2]; 
return ({ const Value t290798 = ({ Value t290797 = ({ const Value t290794 = store5_118842; ({ const Value t290795[] = {TX(4924), Value(object())}; invoke(t290794, NM(75), SITE(196866), t290795, uint32_t(2)); }); }); element(t290797, ({ const Value t290796[] = {s2_118843, l_118844}; call(G.line7_6384, undefined, t290796, uint32_t(2)); })); }); truthy(t290798) ? t290798 : Value(array()); });
}
// cam 185326
Value w22273(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119235 = c[0]; 
return made(SHAPE(287), {Value((truthy(get(c2_119235, NM(433), SITE(197314))) ? 0.0 : ({ double t291659 = (1.1 * num(({ const Value t291657[] = {get(c2_119235, NM(174), SITE(197312)), Value(3.4), Value(G.STOP2_6431)}; call(G.st3_6391, undefined, t291657, uint32_t(3)); }))); (t291659 * (1.0 - num(({ const Value t291658[] = {get(c2_119235, NM(174), SITE(197313)), Value((G.GO4_6433 + 0.4)), Value((G.OFF4_6434 - 0.4))}; call(G.st3_6391, undefined, t291658, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 185407
Value w22280(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119276 = c.fn->held_()[0]; const double rear2_119279 = num(c.fn->held_()[1]); const Value r4_119280 = c.fn->held_()[2]; const double a2_119278 = num(c.fn->held_()[3]); const Value c2_119275 = c.fn->held_()[4];  Value p2_119282 = c[0]; 
if (truthy(get(w_119276, NM(446), SITE(197393)))) {
(void)({ const Value t291805 = p2_119282; ({ const Value t291806[] = {get(w_119276, NM(477), SITE(197394)), Value(0.0), Value(function(w22281, "", 1, {w_119276}, 2))}; invoke(t291805, NM(664), SITE(197395), t291806, uint32_t(3)); }); });
}
(void)({ const Value t291807 = p2_119282; ({ const Value t291808[] = {Value((rear2_119279 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t291807, NM(239), SITE(197396), t291808, uint32_t(4)); }); });
(void)({ const Value t291809[] = {p2_119282, Value(rear2_119279), Value(0.0), Value(function(w22282, "", 2, {r4_119280, Value(a2_119278), c2_119275, w_119276}, 2))}; call(G.px2_6398, undefined, t291809, uint32_t(4)); });
return undefined;
}
// show 185618
Value w22313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119355 = c[0]; 
Value s2_119356 = get(self, NM(446), SITE(197592));
if (equal(get(s2_119356, NM(1136), SITE(197593)), p_119355)) {
return undefined;
}
(void)({ const Value t292054 = (less(get(s2_119356, NM(829), SITE(197596)), Value(0.5), 1) ? get(s2_119356, NM(1136), SITE(197594)) : get(s2_119356, NM(456), SITE(197595))); set(s2_119356, NM(456), t292054, SITE(197597)); t292054; });
(void)({ const Value t292055 = get(self, NM(4427), SITE(197598)); set(s2_119356, NM(4428), t292055, SITE(197599)); t292055; });
(void)({ const Value t292056 = p_119355; set(s2_119356, NM(1136), t292056, SITE(197600)); t292056; });
(void)({ const double t292057 = (truthy(get(self, NM(780), SITE(197601))) ? 1.0 : 0.0); set(s2_119356, NM(829), Value(t292057), SITE(197602)); t292057; });
(void)({ const Value t292058 = null; set(self, NM(4427), t292058, SITE(197603)); t292058; });
return undefined;
}
// function 186364
Value w22401(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_119806 = num(c.fn->held_()[0]); const double h4_119807 = num(c.fn->held_()[1]); const Value u_119804 = c.fn->held_()[2];  Value p_119841 = c[0]; 
(void)({ const Value t293275 = p_119841; ({ const Value t293276[] = {TX(17701), Value((((-w_119806) / 2.0) + 0.012)), Value(((h4_119807 / 2.0) - 0.036)), Value(0.036), TX(17702), TX(13)}; invoke(t293275, NM(174), SITE(198671), t293276, uint32_t(6)); }); });
(void)({ const Value t293277 = p_119841; ({ const Value t293278[] = {listed({listed({Value((((-w_119806) / 2.0) + 0.012)), Value(((h4_119807 / 2.0) - 0.043))}), listed({Value(((w_119806 / 2.0) - 0.012)), Value(((h4_119807 / 2.0) - 0.043))})}), TX(17507), Value(0.003)}; invoke(t293277, NM(117), SITE(198672), t293278, uint32_t(3)); }); });
(void)({ const Value t293279 = p_119841; ({ const Value t293280[] = {TX(17703), Value((((-w_119806) / 2.0) + 0.012)), Value(((h4_119807 / 2.0) - 0.065)), Value(0.0168), TX(17704), TX(13), Value(600.0)}; invoke(t293279, NM(174), SITE(198673), t293280, uint32_t(7)); }); });
{ double i_119842 = 0.0;
for (; (i_119842 < 6.0); (i_119842 = (i_119842 + 1.0))) {
(void)({ const Value t293282 = p_119841; ({ const Value t293283[] = {listed({listed({Value((((-w_119806) / 2.0) + 0.012)), Value((((h4_119807 / 2.0) - 0.078) - (i_119842 * 0.0105)))}), listed({Value((((w_119806 / 2.0) - 0.014) - (0.03 * num(({ const Value t293284[] = {Value(3.0), Value(i_119842)}; call(G.hash_268, undefined, t293284, uint32_t(2)); }))))), Value((((h4_119807 / 2.0) - 0.078) - (i_119842 * 0.0105)))})}), TX(17705), Value(0.0024)}; invoke(t293282, NM(117), SITE(198674), t293283, uint32_t(3)); }); });
} }
(void)({ const Value t293285 = p_119841; ({ const Value t293286[] = {listed({listed({Value((((-w_119806) / 2.0) + 0.02)), Value((((-h4_119807) / 2.0) + 0.024))}), listed({Value(((w_119806 / 2.0) - 0.02)), Value((((-h4_119807) / 2.0) + 0.024))})}), TX(17704), Value(0.0016)}; invoke(t293285, NM(117), SITE(198675), t293286, uint32_t(3)); }); });
(void)({ const Value t293287 = p_119841; ({ const Value t293288[] = {listed({listed({Value((((-w_119806) / 2.0) + 0.01)), Value((((-h4_119807) / 2.0) + 0.024))}), listed({Value((((-w_119806) / 2.0) + 0.016)), Value((((-h4_119807) / 2.0) + 0.034))})}), TX(17507), Value(0.002)}; invoke(t293287, NM(117), SITE(198676), t293288, uint32_t(3)); }); });
(void)({ const Value t293289 = p_119841; ({ const Value t293290[] = {listed({listed({Value((((-w_119806) / 2.0) + 0.016)), Value((((-h4_119807) / 2.0) + 0.024))}), listed({Value((((-w_119806) / 2.0) + 0.01)), Value((((-h4_119807) / 2.0) + 0.034))})}), TX(17507), Value(0.002)}; invoke(t293289, NM(117), SITE(198677), t293290, uint32_t(3)); }); });
(void)({ const Value t293291 = p_119841; ({ const Value t293292[] = {Value(0.004), Value((((-h4_119807) / 2.0) + 0.03)), Value(function(w22402, "", 1, {u_119804, self}, 2))}; invoke(t293291, NM(664), SITE(198678), t293292, uint32_t(3)); }); });
return undefined;
}
// function 186421
Value w22409(const Call& c) { (void)c;     Value k_119857 = c[0]; 
return listed({k_119857, listed({TX(17707), TX(17708)})});
}
// tin 186824
Value w22464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120026 = c[0]; Value q2_120027 = c[1]; Value arm3_120028 = c[2]; 
Value L5_120029 = ({ const Value t293818 = get(get(self, NM(876), SITE(199086)), NM(278), SITE(199087)); ({ const Value t293819[] = {Value(function(w22465, "", 1, {self}, 2))}; invoke(t293818, NM(70), SITE(199088), t293819, uint32_t(1)); }); }); Value e_120030 = ({ const Value t293820 = L5_120029; ({ const Value t293821[] = {Value((-1.0))}; invoke(t293820, NM(81), SITE(199089), t293821, uint32_t(1)); }); }); double u_120031 = ({ Value t293822 = get(self, NM(174), SITE(199090)); (num(t293822) - num(element(e_120030, 0.0))); }); Value from4_120032 = (less(lengthOf(L5_120029, SITE(199092)), Value(1.0), 1) ? element(({ const Value t293823 = L5_120029; ({ const Value t293824[] = {Value((-2.0))}; invoke(t293823, NM(81), SITE(199091), t293824, uint32_t(1)); }); }), 1.0) : element(e_120030, 1.0)); Value f3_120033 = ({ const Value t293825[] = {Value((u_120031 / 0.42))}; call(G.clamp59_6470, undefined, t293825, uint32_t(1)); }); Value tip2_120034 = (equal(from4_120032, element(e_120030, 1.0)) ? element(e_120030, 1.0) : Value((truthy(element(e_120030, 1.0)) ? (less(f3_120033, Value(1.0), 0) ? (num(f3_120033) * num(f3_120033)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120031 - 0.42)))) * std::fabs(std::sin(((u_120031 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t293826[] = {f3_120033}; call(G.ease29_6472, undefined, t293826, uint32_t(1)); })))))); double W9_120035 = 0.08; double H7_120036 = G.TOP15_6479; double r4_120037 = 0.013;
(void)({ const Value t293827 = p_120026; ({ const Value t293828[] = {Value(G.TIN6_6478), Value(0.0), Value(function(w22466, "", 1, {tip2_120034}, 2))}; invoke(t293827, NM(664), SITE(199093), t293828, uint32_t(3)); }); });
(void)({ const Value t293829 = p_120026; ({ const Value t293830[] = {Value(({ double t293831 = G.TIN6_6478; (t293831 + (W9_120035 * num(tip2_120034))); })), Value((({ double t293832 = (W9_120035 * num(tip2_120034)); (t293832 * std::sin(((num(tip2_120034) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22467, "", 1, {Value(W9_120035), tip2_120034, Value(H7_120036), Value(r4_120037), q2_120027, arm3_120028, self}, 2))}; invoke(t293829, NM(664), SITE(199094), t293830, uint32_t(3)); }); });
if (truthy(arm3_120028)) {
{
(void)({ const Value t293833 = self; ({ const Value t293834[] = {p_120026, arm3_120028}; invoke(t293833, NM(183), SITE(199095), t293834, uint32_t(2)); }); });
(void)({ const Value t293835 = self; ({ const Value t293836[] = {p_120026, arm3_120028}; invoke(t293835, NM(214), SITE(199096), t293836, uint32_t(2)); }); });
}
}
return undefined;
}
// garden 187034
Value w22488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120111 = std::ceil(({ Value t294073 = element(G.PANE3_6499, 2.0); (num(t294073) * num(get(self, NM(152), SITE(199260)))); })); double h4_120112 = std::ceil(({ Value t294074 = element(G.PANE3_6499, 3.0); (num(t294074) * num(get(self, NM(152), SITE(199261)))); })); double g_120113 = ({ const double t294075 = (w_120111 / G.ACROSS_6500); set(self, NM(127), Value(t294075), SITE(199262)); t294075; }); Value bare6_120115 = ({ const Value t294076 = f22489(w_120111, h4_120112); set(self, NM(294), t294076, SITE(199263)); t294076; }); Value snow2_120116 = ({ const Value t294077 = f22489(w_120111, h4_120112); set(self, NM(561), t294077, SITE(199264)); t294077; }); Value b_120117 = ({ const Value t294078 = get(G.PLACES8_6438, NM(3215), SITE(199265)); ({ const Value t294079[] = {Value(G.ACROSS_6500)}; invoke(t294078, NM(476), SITE(199266), t294079, uint32_t(1)); }); }); Value W9_120119 = TX(17797);
(void)f22490(bare6_120115, Value(function(w22491, "", 1, {b_120117}, 2)), g_120113, w_120111, h4_120112);
if (truthy(get(get(self, NM(550), SITE(199267)), NM(3446), SITE(199268)))) {
{
Value sky3_120124 = ({ const Value t294080 = f22489(w_120111, h4_120112); set(self, NM(149), t294080, SITE(199269)); t294080; }); Value q2_120125 = ({ const Value t294083 = ({ const Value t294081 = bare6_120115; ({ const Value t294082[] = {TX(20)}; invoke(t294081, NM(43), SITE(199270), t294082, uint32_t(1)); }); }); ({ const Value t294084[] = {Value(0.0), Value(0.0), Value(w_120111), Value(h4_120112)}; invoke(t294083, NM(242), SITE(199271), t294084, uint32_t(4)); }); }); Value z_120126 = get(q2_120125, NM(235), SITE(199272)); Value tone3_120127 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120128 = 0.0;
for (; (j_120128 < h4_120112); (j_120128 = (j_120128 + 1.0))) {
{
Value row9_120129 = Value(array());
{ double i_120133 = 0.0;
for (; (i_120133 < w_120111); (i_120133 = (i_120133 + 1.0))) {
(void)({ const Value t294087 = row9_120129; ({ const Value t294088[] = {Value((({ double t294089 = (j_120128 * w_120111); (t294089 + i_120133); }) * 4.0))}; invoke(t294087, NM(2), SITE(199273), t294088, uint32_t(1)); }); });
} }
Value lum2_120130 = ({ const Value t294092 = ({ const Value t294090 = row9_120129; ({ const Value t294091[] = {Value(function(w22492, "", 1, {z_120126}, 2))}; invoke(t294090, NM(16), SITE(199274), t294091, uint32_t(1)); }); }); ({ const Value t294093[] = {Value(function(w22493, "", 2, {}, 2))}; invoke(t294092, NM(78), SITE(199275), t294093, uint32_t(1)); }); }); Value top3_120131 = element(lum2_120130, double(i32((w_120111 * 0.97)) | i32(0.0))); Value o_120132 = ({ const Value t294094 = row9_120129; ({ const Value t294095[] = {Value(function(w22494, "", 1, {z_120126, top3_120131}, 2))}; invoke(t294094, NM(208), SITE(199276), t294095, uint32_t(1)); }); });
if ((j_120128 < (h4_120112 * 0.5))) {
{ double c2_120138 = 0.0;
for (; (c2_120138 < 3.0); (c2_120138 = (c2_120138 + 1.0))) {
(void)({ double t294098 = c2_120138; ({ const Value t294097 = element(z_120126, add(o_120132, Value(c2_120138))); put(tone3_120127, Value(t294098), t294097); t294097; }); });
} }
}
for (Walk t294099(row9_120129); t294099.next();) { Value o2_120139 = t294099.now();
{
double far8_120140 = ({ double t294104 = ({ double t294102 = std::fabs(({ Value t294100 = element(z_120126, o2_120139); (num(t294100) - num(element(tone3_120127, 0.0))); })); (t294102 + std::fabs(({ Value t294101 = element(z_120126, add(o2_120139, Value(1.0))); (num(t294101) - num(element(tone3_120127, 1.0))); }))); }); (t294104 + std::fabs(({ Value t294103 = element(z_120126, add(o2_120139, Value(2.0))); (num(t294103) - num(element(tone3_120127, 2.0))); }))); });
(void)({ Value t294107 = add(o2_120139, Value(3.0)); ({ const double t294106 = ((j_120128 < (h4_120112 * 0.62)) ? (num(({ const Value t294105[] = {Value(((far8_120140 - 14.0) / 40.0))}; call(G.clamp60_6495, undefined, t294105, uint32_t(1)); })) * 255.0) : 255.0); put(z_120126, t294107, Value(t294106)); t294106; }); });
}
}
}
} }
(void)({ const Value t294110 = ({ const Value t294108 = sky3_120124; ({ const Value t294109[] = {TX(20)}; invoke(t294108, NM(43), SITE(199277), t294109, uint32_t(1)); }); }); ({ const Value t294111[] = {q2_120125, Value(0.0), Value(0.0)}; invoke(t294110, NM(243), SITE(199278), t294111, uint32_t(3)); }); });
}
}
(void)f22490(snow2_120116, Value(function(w22495, "", 1, {W9_120119, b_120117}, 2)), g_120113, w_120111, h4_120112);
return undefined;
}
// back 188118
Value w22651(const Call& c) { Globals& G = *now_; (void)c;     Value p_120717 = c[0]; Value w_120718 = c[1]; Value h4_120719 = c[2]; 
(void)({ const Value t295493[] = {p_120717, Value((-0.1)), add(w_120718, Value(0.2)), h4_120719, TX(17954)}; call(G.block7_6538, undefined, t295493, uint32_t(5)); });
(void)({ const Value t295494 = p_120717; ({ const Value t295495[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17955), G.INK21_6516}; invoke(t295494, NM(61), SITE(199922), t295495, uint32_t(6)); }); });
(void)({ const Value t295496 = p_120717; ({ const Value t295497[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17956), Value(0.0)}; invoke(t295496, NM(61), SITE(199923), t295497, uint32_t(6)); }); });
for (Walk t295498(listed({Value(0.86), Value(1.32)})); t295498.next();) { Value y_120720 = t295498.now();
{
(void)({ const Value t295499 = p_120717; ({ const Value t295500[] = {Value(0.2), y_120720, Value(2.9), Value(0.04), TX(17957)}; invoke(t295499, NM(61), SITE(199924), t295500, uint32_t(5)); }); });
for (Walk t295501(listed({Value(0.4), Value(2.8)})); t295501.next();) { Value a2_120721 = t295501.now();
(void)({ const Value t295502 = p_120717; ({ const Value t295503[] = {listed({listed({a2_120721, y_120720}), listed({add(a2_120721, Value(0.04)), y_120720}), listed({add(a2_120721, Value(0.04)), Value((num(y_120720) - 0.14))})}), TX(12113)}; invoke(t295502, NM(124), SITE(199925), t295503, uint32_t(2)); }); });
}
}
}
{ double i_120722 = 0.0;
for (; (i_120722 < 17.0); (i_120722 = (i_120722 + 1.0))) {
{
double r4_120723 = ((i_120722 > 8.0) ? 1.0 : 0.0); double a2_120724 = (0.28 + ((i_120722 - (r4_120723 * 9.0)) * (truthy(r4_120723) ? 0.35 : 0.31))); double H7_120725 = (0.17 + (0.07 * num(({ const Value t295505[] = {Value(2.0), Value(i_120722)}; call(G.hash_268, undefined, t295505, uint32_t(2)); })))); double y_120726 = (truthy(r4_120723) ? 1.36 : 0.9);
(void)({ const Value t295506 = p_120717; ({ const Value t295507[] = {Value(a2_120724), Value(y_120726), Value(0.19), Value(H7_120725), ({ const Value t295508 = p_120717; ({ const Value t295509[] = {Value(a2_120724), Value(0.0), Value((a2_120724 + 0.19)), Value(0.0), listed({Value(0.0), TX(5696)}), listed({Value(0.35), ({ Value t295511 = listed({TX(17827), TX(17958), TX(17959), TX(17960), TX(17961)}); element(t295511, double(i32((num(({ const Value t295510[] = {Value(i_120722), Value(6.0)}; call(G.hash_268, undefined, t295510, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17962)})}; invoke(t295508, NM(127), SITE(199926), t295509, uint32_t(7)); }); }), G.INK21_6516, Value(0.012)}; invoke(t295506, NM(61), SITE(199927), t295507, uint32_t(7)); }); });
(void)({ const Value t295512 = p_120717; ({ const Value t295513[] = {Value((a2_120724 + 0.02)), Value((y_120726 + (H7_120725 * 0.32))), Value(0.15), Value((H7_120725 * 0.34)), TX(17963), Value(0.0)}; invoke(t295512, NM(61), SITE(199928), t295513, uint32_t(6)); }); });
(void)({ const Value t295514 = p_120717; ({ const Value t295515[] = {Value((a2_120724 - 0.005)), Value(((y_120726 + H7_120725) - 0.03)), Value(0.2), Value(0.035), TX(4469), G.INK21_6516, Value(0.008)}; invoke(t295514, NM(61), SITE(199929), t295515, uint32_t(7)); }); });
}
} }
(void)({ const Value t295516 = p_120717; ({ const Value t295517[] = {Value(3.45), Value(0.95), Value(function(w22652, "", 1, {}, 2))}; invoke(t295516, NM(664), SITE(199930), t295517, uint32_t(3)); }); });
(void)({ const Value t295518[] = {p_120717, w_120718, TX(17964), Value(0.08)}; call(G.tarmac2_6537, undefined, t295518, uint32_t(4)); });
(void)({ const Value t295519 = p_120717; ({ const Value t295520[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12113), G.INK21_6516}; invoke(t295519, NM(61), SITE(199931), t295520, uint32_t(6)); }); });
(void)({ const Value t295521 = p_120717; ({ const Value t295522[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17965), Value(0.0)}; invoke(t295521, NM(61), SITE(199932), t295522, uint32_t(6)); }); });
(void)({ const Value t295523 = p_120717; ({ const Value t295524[] = {Value(5.2), Value(0.98), Value(function(w22654, "", 1, {}, 2))}; invoke(t295523, NM(664), SITE(199933), t295524, uint32_t(3)); }); });
return undefined;
}
// function 188596
Value w22734(const Call& c) { (void)c;     const Value t296176 = listOf(c[0]); Value t_120921 = element(t296176, 0.0); Value n3_120922 = element(t296176, 1.0); Value v_120923 = element(t296176, 2.0); Value s2_120924 = element(t296176, 3.0); Value b_120925 = element(t296176, 4.0); Value till2_120926 = element(t296176, 5.0); 
return listed({t_120921, n3_120922, Value((num(v_120923) - 3.0)), s2_120924, b_120925, till2_120926});
}
// tower5 189043
Value w22774(const Call& c) { (void)c;     Value p_121107 = c[0]; Value a2_121108 = c[1]; Value y_121109 = c[2]; Value s2_121110 = c[3]; Value t296478 = c[4]; if (t296478.undef()) t296478 = Value(object()); Value o_121111 = t296478; 
return ({ const Value t296479 = p_121107; ({ const Value t296480[] = {a2_121108, y_121109, Value(function(w22775, "", 1, {o_121111}, 2)), Value(0.0), s2_121110}; invoke(t296479, NM(664), SITE(200388), t296480, uint32_t(5)); }); });
}
// function 189172
Value w22798(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121208 = c[0]; 
return ({ const Value t296722[] = {p2_121208}; call(G.bench_2437, undefined, t296722, uint32_t(1)); });
}
// back 189926
Value w22932(const Call& c) { Globals& G = *now_; (void)c;     Value p_121516 = c[0]; Value w_121517 = c[1]; Value h4_121518 = c[2]; 
(void)({ const Value t297736[] = {p_121516, w_121517, h4_121518, made(SHAPE(3152), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6608, undefined, t297736, uint32_t(4)); });
(void)({ const Value t297737[] = {p_121516, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6586, undefined, t297737, uint32_t(4)); });
(void)({ const Value t297738[] = {p_121516, Value(7.3), Value(0.1)}; call(G.eye4_6585, undefined, t297738, uint32_t(3)); });
{ double i_121519 = 0.0;
for (; (i_121519 < 15.0); (i_121519 = (i_121519 + 1.0))) {
{
double a2_121520 = (0.3 + (i_121519 * 0.56)); Value k_121521 = ({ Value t297740 = listed({TX(3635), TX(4733), TX(4728), TX(4727), TX(1168), TX(4643)}); element(t297740, Jmod((i_121519 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6278, k_121521))) {
(void)({ const Value t297741[] = {p_121516, Value(a2_121520), k_121521, made(SHAPE(3160), {Value(0.0), Value(((a2_121520 < 4.0) ? 1.0 : (-1.0))), ({ Value t297742 = listed({TX(500), TX(1396), TX(499)}); element(t297742, Jmod(i_121519, 3.0)); }), Value(i_121519), Value(0.8)}), Value(0.34)}; call(G.man2_6526, undefined, t297741, uint32_t(5)); });
}
}
} }
(void)({ const Value t297743 = p_121516; ({ const Value t297744[] = {Value((-0.1)), Value(0.3), add(w_121517, Value(0.2)), Value(0.08), TX(18348), Value(0.0)}; invoke(t297743, NM(61), SITE(200952), t297744, uint32_t(6)); }); });
return undefined;
}
// speck2 190254
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p_121638 = c[0]; Value w_121639 = c[1]; Value h4_121640 = c[2]; Value base11_121641 = c[3]; 
(void)({ const Value t298095 = p_121638; ({ const Value t298096[] = {Value((-0.1)), Value((-0.2)), add(w_121639, Value(0.2)), add(h4_121640, Value(0.4)), base11_121641, Value(0.0)}; invoke(t298095, NM(61), SITE(201122), t298096, uint32_t(6)); }); });
{ double i_121642 = 0.0;
for (; (i_121642 < 420.0); (i_121642 = (i_121642 + 1.0))) {
(void)({ const Value t298098 = p_121638; ({ const Value t298099[] = {Value((num(({ const Value t298100[] = {Value(1.0), Value(i_121642)}; call(G.hash_268, undefined, t298100, uint32_t(2)); })) * num(w_121639))), Value((num(({ const Value t298101[] = {Value(2.0), Value(i_121642)}; call(G.hash_268, undefined, t298101, uint32_t(2)); })) * num(h4_121640))), Value((0.006 * num(w_121639))), Value((0.004 * num(w_121639))), (truthy(Jmod(i_121642, 2.0)) ? TX(18215) : TX(18389)), Value(0.0)}; invoke(t298098, NM(61), SITE(201123), t298099, uint32_t(6)); }); });
} }
return undefined;
}
// sitdown 190371
Value w23006(const Call& c) { (void)c;     Value q2_121745 = c[0]; 
return made(SHAPE(1192), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18214), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23007, "back", 3, {}, 2)), Value(function(w23008, "live", 3, {}, 2)), Value(function(w23010, "over", 1, {}, 2))});
}
// live 192019
Value w23325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122772 = c.fn->held_()[0]; const Value W9_122773 = c.fn->held_()[1]; const Value e_122775 = c.fn->held_()[2]; const double c2_122774 = num(c.fn->held_()[3]);  Value p_122776 = c[0]; Value t_122777 = c[1]; 
Value r4_122778 = element(get(q2_122772, NM(2195), SITE(202947)), 0.0);
if (truthy(r4_122778)) {
{
Value a2_122779 = ({ const Value t300928[] = {Value((num(W9_122773) * 0.62)), add(W9_122773, ({ const Value t300929[] = {r4_122778}; call(G.long3_6528, undefined, t300929, uint32_t(1)); })), ({ const Value t300930[] = {t_122777, Value(3.4), Value(8.0)}; call(G.st5_6473, undefined, t300930, uint32_t(3)); })}; call(G.mix39_6656, undefined, t300928, uint32_t(3)); });
(void)({ const Value t300931 = p_122776; ({ const Value t300932[] = {a2_122779, Value(0.3), Value(function(w23326, "", 1, {r4_122778, a2_122779}, 2)), Value(0.0), Value(0.84)}; invoke(t300931, NM(664), SITE(202948), t300932, uint32_t(5)); }); });
}
}
(void)({ const Value t300933 = p_122776; ({ const Value t300934[] = {add(e_122775, Value(1.15)), Value(0.0), Value(function(w23327, "", 1, {}, 2))}; invoke(t300933, NM(664), SITE(202949), t300934, uint32_t(3)); }); });
(void)({ const Value t300935[] = {p_122776, q2_122772, Value(c2_122774), t_122777}; call(G.mine5_6704, undefined, t300935, uint32_t(4)); });
(void)({ const Value t300936[] = {p_122776, add(e_122775, Value(0.62)), TX(3153), made(SHAPE(1200), {t_122777, (less(t_122777, Value(1.6), 0) ? TX(499) : (less(t_122777, Value(3.4), 0) ? TX(1375) : TX(1261)))})}; call(G.man2_6526, undefined, t300936, uint32_t(4)); });
(void)({ const Value t300937[] = {p_122776, add(e_122775, Value(2.6)), q2_122772, made(SHAPE(3089), {t_122777, Value((-1.0)), (less(t_122777, Value(1.4), 0) ? TX(1376) : (less(t_122777, Value(3.2), 0) ? TX(1375) : TX(1209)))})}; call(G.host3_6703, undefined, t300937, uint32_t(4)); });
(void)({ const Value t300938[] = {p_122776, ({ const Value t300939[] = {add(e_122775, Value(2.1)), add(e_122775, Value(0.99)), ({ const Value t300940[] = {t_122777, Value(1.4), Value(2.4)}; call(G.st5_6473, undefined, t300940, uint32_t(3)); })}; call(G.mix39_6656, undefined, t300939, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t300941[] = {Value((M_PI * num(({ const Value t300942[] = {t_122777, Value(1.4), Value(2.4)}; call(G.st5_6473, undefined, t300942, uint32_t(3)); }))))}; call(G.sin13_6657, undefined, t300941, uint32_t(1)); })))))}; call(G.pack_6700, undefined, t300938, uint32_t(3)); });
if (truthy(get(q2_122772, NM(425), SITE(202950)))) {
(void)({ const Value t300943[] = {p_122776, Value((num(W9_122773) - 0.5)), get(q2_122772, NM(425), SITE(202951)), made(SHAPE(3089), {t_122777, Value((-1.0)), TX(1396)})}; call(G.man2_6526, undefined, t300943, uint32_t(4)); });
}
return undefined;
}
// live 192042
Value w23329(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122783 = c.fn->held_()[0]; const Value W9_122784 = c.fn->held_()[1]; const Value e_122786 = c.fn->held_()[2]; const double c2_122785 = num(c.fn->held_()[3]);  Value p_122787 = c[0]; Value t_122788 = c[1]; 
Value r4_122789 = element(get(q2_122783, NM(2195), SITE(202955)), 0.0); Value s2_122790 = element(get(q2_122783, NM(2195), SITE(202956)), 1.0);
(void)({ const Value t300953 = listed({r4_122789, s2_122790}); ({ const Value t300954[] = {Value(function(w23330, "", 2, {W9_122784, t_122788, p_122787}, 2))}; invoke(t300953, NM(21), SITE(202957), t300954, uint32_t(1)); }); });
(void)({ const Value t300955 = p_122787; ({ const Value t300956[] = {add(e_122786, Value(2.0)), Value(0.0), Value(function(w23332, "", 1, {}, 2))}; invoke(t300955, NM(664), SITE(202958), t300956, uint32_t(3)); }); });
(void)({ const Value t300957[] = {p_122787, add(e_122786, Value(0.78)), Value((-1.0)), TX(17852)}; call(G.chair3_6669, undefined, t300957, uint32_t(4)); });
(void)({ const Value t300958[] = {p_122787, q2_122783, Value(c2_122785), t_122788}; call(G.mine5_6704, undefined, t300958, uint32_t(4)); });
(void)({ const Value t300959[] = {p_122787, add(e_122786, Value(0.72)), TX(3153), made(SHAPE(3233), {t_122788, TX(1463), Value(1.0), TX(1074)}), Value(0.001)}; call(G.man2_6526, undefined, t300959, uint32_t(5)); });
(void)({ const Value t300960[] = {p_122787, add(e_122786, Value(1.75)), q2_122783, made(SHAPE(3079), {t_122788, Value((-1.0)), (less(t_122788, Value(3.0), 0) ? TX(1375) : TX(497)), (less(t_122788, Value(3.0), 0) ? TX(1074) : Value(0.0))})}; call(G.host3_6703, undefined, t300960, uint32_t(4)); });
if (truthy(get(q2_122783, NM(425), SITE(202959)))) {
(void)({ const Value t300961[] = {p_122787, Value((num(W9_122784) - 0.35)), get(q2_122783, NM(425), SITE(202960)), made(SHAPE(3089), {t_122788, Value((-1.0)), TX(4996)})}; call(G.man2_6526, undefined, t300961, uint32_t(4)); });
}
return undefined;
}
// bake 192291
Value w23374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122898 = get(self, NM(704), SITE(203092)); Value W9_122899 = get(E2_122898, NM(4), SITE(203093)); const Value t301251 = listOf(({ const Value t301249 = self; ({ const Value t301250[] = {Value(G.HIGH15_6659), Value(0.0)}; invoke(t301249, NM(2795), SITE(203094), t301250, uint32_t(2)); }); })); Value b_122900 = element(t301251, 0.0); Value l_122901 = element(t301251, 1.0); double M7_122902 = ({ const double t301252 = (num(get(get(self, NM(186), SITE(203095)), NM(29), SITE(203096))) / num(W9_122899)); set(self, NM(1416), Value(t301252), SITE(203097)); t301252; });
(void)({ const double t301254 = Jround(({ Value t301253 = get(get(self, NM(186), SITE(203098)), NM(42), SITE(203099)); (num(t301253) - (num(get(E2_122898, NM(433), SITE(203100))) * M7_122902)); })); set(self, NM(368), Value(t301254), SITE(203101)); t301254; });
double h4_122903 = ({ double t301255 = (num(get(get(self, NM(186), SITE(203102)), NM(42), SITE(203103))) / M7_122902); (t301255 - num(get(E2_122898, NM(433), SITE(203104)))); });
(void)({ const Value t301259 = ({ const Value t301256[] = {({ const Value t301257 = b_122900; ({ const Value t301258[] = {TX(20)}; invoke(t301257, NM(43), SITE(203105), t301258, uint32_t(1)); }); }), Value(M7_122902)}; construct(G.Pen10_6652, t301256, uint32_t(2)); }); ({ const Value t301260[] = {Value(0.0), get(self, NM(368), SITE(203106)), Value(function(w23375, "", 1, {E2_122898, W9_122899, Value(h4_122903)}, 2))}; invoke(t301259, NM(81), SITE(203107), t301260, uint32_t(3)); }); });
Value y_122904 = ({ const Value t301261 = l_122901; ({ const Value t301262[] = {TX(20)}; invoke(t301261, NM(43), SITE(203108), t301262, uint32_t(1)); }); });
(void)({ const Value t301263 = glue({TX(470), get(E2_122898, NM(1243), SITE(203109)), TX(22)}); set(y_122904, NM(27), t301263, SITE(203110)); t301263; });
(void)({ const Value t301264 = y_122904; ({ const Value t301265[] = {Value(0.0), Value(0.0), get(l_122901, NM(29), SITE(203111)), get(l_122901, NM(42), SITE(203112))}; invoke(t301264, NM(46), SITE(203113), t301265, uint32_t(4)); }); });
(void)({ const Value t301266 = TX(742); set(y_122904, NM(517), t301266, SITE(203114)); t301266; });
for (Walk t301267(({ const Value t301269 = get(E2_122898, NM(197), SITE(203115)); truthy(t301269) ? t301269 : Value(array()); })); t301267.next();) { const Value t301268 = listOf(t301267.now()); Value a2_122906 = element(t301268, 0.0); Value b2_122907 = element(t301268, 1.0); Value r4_122908 = element(t301268, 2.0); Value q2_122909 = element(t301268, 3.0); Value c2_122910 = element(t301268, 4.0); Value al_122911 = element(t301268, 5.0);
(void)({ double t301271 = (num(a2_122906) * M7_122902); double t301272 = ({ Value t301270 = get(self, NM(368), SITE(203116)); (num(t301270) - (num(b2_122907) * M7_122902)); }); double t301273 = (num(r4_122908) * M7_122902); f2028(y_122904, Value(t301271), Value(t301272), Value(t301273), Value((num(q2_122909) * M7_122902)), c2_122910, al_122911); });
}
return undefined;
}
// function 193037
Value w23567(const Call& c) { (void)c;     Value a2_123301 = c[0]; Value b_123302 = c[1]; 
return Value((num(a2_123301) - num(b_123302)));
}
// load 193131
Value w23607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_123368 = c[0]; 
Value x_123369 = ({ const Value t303082 = self; invoke(t303082, NM(123), SITE(205016), nullptr, uint32_t(0)); });
return (truthy(x_123369) ? ({ const Value t303083 = get(self, NM(296), SITE(205017)); ({ const Value t303084[] = {x_123369, ({ Arr* t303085 = array(1); spread(t303085, people9_123368); Value{t303085}; })}; invoke(t303083, NM(818), SITE(205018), t303084, uint32_t(2)); }); }) : ({ const Value t303086 = global(NM(3238), SITE(205019)); ({ const Value t303087[] = {Value(false)}; invoke(t303086, NM(3239), SITE(205020), t303087, uint32_t(1)); }); }));
}
// function 193305
Value w23631(const Call& c) { Globals& G = *now_; (void)c;     Value o_123418 = c[0]; 
return get(({ Value t303210 = get(element(G.cars5_6737, o_123418), NM(1450), SITE(205129)); element(t303210, get(G.S43_6759, NM(1450), SITE(205130))); }), NM(2023), SITE(205131));
}
// function 194718
Value w23791(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6967, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6943, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194722
Value w23792(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123604 = c.fn->held_()[0];   
(void)call(G.togThree_6962, undefined, nullptr, uint32_t(0));
if (!equal(q2_123604, TX(5174))) {
(void)call(G.peek_6943, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195164
Value w23856(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123672 = c.fn->held_()[0]; const Value on14_123675 = c.fn->held_()[1];  const Value t304595 = listOf(c[0]); Value v_123686 = element(t304595, 0.0); Value t_123687 = element(t304595, 1.0); 
return glue({TX(19304), k_123672, TX(19296), v_123686, TX(5153), (truthy(({ const Value t304596[] = {v_123686, on14_123675}; call(G.isOn_6999, undefined, t304596, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(2979), ({ const Value t304597[] = {v_123686, on14_123675}; call(G.isOn_6999, undefined, t304597, uint32_t(2)); }), TX(5095), t_123687, TX(5147)});
}
// main 195398
Value w23970(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305256 = 0.0; set(G.S43_6759, NM(702), Value(t305256), SITE(207005)); t305256; });
(void)({ const Value t305257 = G.RESET_7057; invoke(t305257, NM(2536), SITE(207006), nullptr, uint32_t(0)); });
(void)({ const double t305258 = 2.0; set(G.S43_6759, NM(57), Value(t305258), SITE(207007)); t305258; });
(void)({ const Value t305259[] = {made(SHAPE(3282), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7050, undefined, t305259, uint32_t(1)); });
(void)({ const Value t305260[] = {made(SHAPE(3283), {({ Obj* t305261 = object(4); copyInto(t305261, get(G.S43_6759, NM(233), SITE(207008))); t305261->put(NM(1077), Value(0.0)); t305261->put(NM(4492), Value(0.0)); t305261->put(NM(4491), Value(0.0)); Value{t305261}; }), ({ Obj* t305262 = object(2); copyInto(t305262, get(G.S43_6759, NM(2565), SITE(207009))); copyInto(t305262, ({ const Value t305263[] = {G.CONTROLS_6757, G.ELSE2_7055}; call(G.only_7056, undefined, t305263, uint32_t(2)); })); Value{t305262}; })})}; call(G.put6_7050, undefined, t305260, uint32_t(1)); });
for (Walk t305264(listed({TX(14670), TX(14305), TX(1968), TX(14675)})); t305264.next();) { Value k_123867 = t305264.now();
(void)({ const Value t305265 = G.tour_7077; ({ const Value t305266[] = {k_123867, element(G.TOUR_5539, k_123867)}; invoke(t305265, NM(716), SITE(207010), t305266, uint32_t(2)); }); });
}
(void)({ const Value t305267 = G.tour_7077; invoke(t305267, NM(137), SITE(207011), nullptr, uint32_t(0)); });
(void)f6819();
(void)f6811(undefined);
(void)f6856();
return undefined;
}
// talk 196078
Value w24079(const Call& c) { Globals& G = *now_; (void)c;     Value st6_123961 = c[0]; Value id_123962 = c[1]; 
return f6657(get(G.host4_6740, NM(2204), SITE(207526)), st6_123961, id_123962);
}
// function 196571
Value w24170(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6854, undefined, nullptr, uint32_t(0));
}
// function 196589
Value w24187(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6759, NM(1221), SITE(207899)), TX(2385)) && !truthy(({ const Value t306349 = get(G.body2_6733, NM(18), SITE(207900)); ({ const Value t306350[] = {TX(5257)}; invoke(t306349, NM(2081), SITE(207901), t306350, uint32_t(1)); }); })))) {
return call(G.togDemo_6968, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306351[] = {G.againT_7140}; call(global(NM(1327), SITE(207902)), undefined, t306351, uint32_t(1)); });
if (((equal(get(G.S43_6759, NM(1221), SITE(207903)), TX(52)) && less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7140 = ({ const Value t306352[] = {G.again3_7146, Value(600.0)}; call(global(NM(223), SITE(207904)), undefined, t306352, uint32_t(2)); }));
} else {
(void)call(G.again3_7146, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// press 196646
Value w24203(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6806, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124086 = call(G.here2_7132, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124086) || ((!truthy(({ const Value t306450[] = {c2_124086}; call(G.inSight_7125, undefined, t306450, uint32_t(1)); })) && !truthy(({ const Value t306451 = c2_124086; ({ const Value t306452[] = {TX(5201)}; invoke(t306451, NM(2602), SITE(207942), t306452, uint32_t(1)); }); }))) && !truthy(get(({ const Value t306453 = c2_124086; invoke(t306453, NM(11), SITE(207943), nullptr, uint32_t(0)); }), NM(42), SITE(207944)))))) {
return ({ const Value t306454[] = {({ const Value t306455 = c2_124086; truthy(t306455) ? t306455 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); })}; call(G.point_7129, undefined, t306454, uint32_t(1)); });
}
if (truthy(({ const bool t306457 = equal(get(c2_124086, NM(199), SITE(207945)), TX(5202)); t306457 ? Value(t306457) : ({ const Value t306456[] = {c2_124086}; call(G.typing_7123, undefined, t306456, uint32_t(1)); }); }))) {
{
if (G.grip_7121) {
{
(void)f6888();
(void)({ const Value t306458 = G.store4_5144; ({ const Value t306459[] = {TX(5209), add(({ const Value t306460 = G.store4_5144; ({ const Value t306461[] = {TX(5209), Value(0.0)}; invoke(t306460, NM(75), SITE(207946), t306461, uint32_t(2)); }); }), Value(1.0))}; invoke(t306458, NM(76), SITE(207947), t306459, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7121 = true);
(void)(G.gripWas_7122 = get(c2_124086, NM(114), SITE(207948)));
}
}
return undefined;
}
}
if (truthy(({ const Value t306462 = c2_124086; ({ const Value t306463[] = {TX(19744)}; invoke(t306462, NM(2567), SITE(207949), t306463, uint32_t(1)); }); }))) {
{
(void)({ const Value t306464 = c2_124086; invoke(t306464, NM(4457), SITE(207950), nullptr, uint32_t(0)); });
return ({ const Value t306465[] = {(truthy(call(G.inMenu_7117, undefined, nullptr, uint32_t(0))) ? call(G.first3_7133, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7129, undefined, t306465, uint32_t(1)); });
}
}
(void)({ const Value t306466[] = {Value(function(w24204, "", 0, {c2_124086}, 2))}; call(G.keep3_7138, undefined, t306466, uint32_t(1)); });
if (truthy(({ const bool t306468 = equal(G.focusOn_7120, c2_124086); !t306468 ? Value(t306468) : ({ const Value t306467[] = {c2_124086}; call(G.still__7135, undefined, t306467, uint32_t(1)); }); }))) {
(void)({ const Value t306469[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306469, uint32_t(1)); });
}
if (truthy(({ const bool t306471 = !equal(G.focusOn_7120, c2_124086); !t306471 ? Value(t306471) : ({ const Value t306470[] = {G.focusOn_7120}; call(G.typing_7123, undefined, t306470, uint32_t(1)); }); }))) {
{
(void)(G.grip_7121 = true);
(void)(G.gripWas_7122 = get(G.focusOn_7120, NM(114), SITE(207951)));
}
}
return undefined;
}
// nameOf 197691
Value w24243(const Call& c) { Globals& G = *now_; (void)c;     Value i_124161 = c[0]; 
return ({ const Value t306724[] = {element(G.cars5_6737, i_124161)}; call(G.called_5151, undefined, t306724, uint32_t(1)); });
}
// show 197700
Value w24252(const Call& c) { Globals& G = *now_; (void)c;     Value v_124163 = c[0]; 
(void)({ const Value t306735 = v_124163; set(G.pick6_7087, NM(478), t306735, SITE(208268)); t306735; });
return undefined;
}
// sheet 197703
Value w24253(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_6983;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)f417, "flow.js:8 stream"},
{(const void*)w704, "road.js:136 fuel"},
{(const void*)f739, "road.js:209 at19"}, {(const void*)w739, "road.js:209 at19"},
{(const void*)f781, "road.js:53 headingAt"},
{(const void*)w831, "road.js:264 function"},
{(const void*)w1017, "figure.js:212 handfan"},
{(const void*)f1072, "fauna.js:174 tail4"},
{(const void*)f1112, "fauna.js:294 trunk3"},
{(const void*)f1123, "wildkin.js:48 put7"},
{(const void*)w1179, "stationroom.js:73 function"},
{(const void*)w1206, "stationkinds.js:138 function"},
{(const void*)f1229, "roadstop.js:22 slab4"}, {(const void*)w1229, "roadstop.js:22 slab4"},
{(const void*)f1278, "restplace.js:39 show4"},
{(const void*)f1329, "stationlocal.js:54 play"},
{(const void*)w1337, "stationlocal.js:58 function"},
{(const void*)w1391, "stationlocal.js:92 function"},
{(const void*)g1425, "stationlocal.js:114 function"}, {(const void*)w1425, "stationlocal.js:114 function"},
{(const void*)w1465, "stationlocal.js:134 function"},
{(const void*)w1510, "stationlocal.js:163 function"},
{(const void*)w1578, "stationwild.js:33 function"},
{(const void*)w1588, "stationwild.js:39 function"},
{(const void*)w1626, "stationwild.js:56 function"},
{(const void*)g1641, "stationwild.js:60 function"}, {(const void*)w1641, "stationwild.js:60 function"},
{(const void*)w1687, "stationrest.js:51 function"},
{(const void*)g1699, "stationrest.js:55 function"}, {(const void*)w1699, "stationrest.js:55 function"},
{(const void*)w1721, "stationrest.js:63 function"},
{(const void*)w1855, "stationmoon.js:25 function"},
{(const void*)w1866, "stationmoon.js:30 function"},
{(const void*)w1871, "stationmoon.js:31 function"},
{(const void*)f1892, "stationway.js:18 solids"},
{(const void*)f1923, "roadsky.js:54 col"}, {(const void*)w1923, "roadsky.js:54 col"},
{(const void*)f1945, "roadherd.js:71 pose2"},
{(const void*)f1978, "clouds.js:54 is"},
{(const void*)w2017, "weather.js:249 function"},
{(const void*)w2073, "roadcut.js:19 function"},
{(const void*)f2097, "groundwork.js:11 low9"},
{(const void*)w2124, "roadpaint.js:27 function"},
{(const void*)w2164, "roadpaint.js:69 function"},
{(const void*)f2216, "roadpaint.js:111 pole3"},
{(const void*)f2260, "roadview.js:172 h4"},
{(const void*)f2274, "roadview.js:276 sea"},
{(const void*)f2300, "roadview.js:393 lumps"},
{(const void*)f2364, "roadview.js:502 yard3"},
{(const void*)w2389, "roadview.js:555 function"},
{(const void*)f2750, "alpsland.js:81 h4"},
{(const void*)w2766, "nevadaview.js:81 function"},
{(const void*)f2774, "nevadaview.js:106 relief"},
{(const void*)w2781, "nevadaview.js:116 function"},
{(const void*)f2978, "africahouses.js:33 fire2"},
{(const void*)f3044, "stalls.js:40 heap3"},
{(const void*)f3075, "asiaview.js:99 lo"},
{(const void*)w3310, "floridaview.js:341 function"},
{(const void*)f3320, "floridaplaces.js:56 r4"},
{(const void*)w3347, "floridaplaces.js:116 function"},
{(const void*)w3376, "moonlock.js:42 has"},
{(const void*)w3479, "mooncity.js:110 function"},
{(const void*)f3592, "mooncity.js:232 nearGlass"},
{(const void*)f3629, "moonsky.js:68 h4"},
{(const void*)f3645, "moonlockview.js:71 rockRoof"},
{(const void*)f3659, "moonlockview.js:95 at19"},
{(const void*)w3708, "dreamview.js:51 function"},
{(const void*)w3732, "dreamview.js:170 function"},
{(const void*)f3864, "japantokyo.js:170 deck2"},
{(const void*)f3896, "japantokyo.js:217 area6"},
{(const void*)w4091, "bridges.js:46 function"},
{(const void*)f4146, "earth.js:82 tone3"},
{(const void*)w4165, "earth.js:86 function"},
{(const void*)f4193, "earth.js:126 on14"},
{(const void*)w4204, "gorge.js:16 tri2"},
{(const void*)f4289, "sown.js:49 r4"},
{(const void*)f4377, "portal.js:43 ringP"},
{(const void*)w4382, "portal.js:54 function"},
{(const void*)f4394, "borewall.js:11 wx"},
{(const void*)f4428, "fans.js:32 blob3"},
{(const void*)f4443, "sites.js:296 crane2"},
{(const void*)f4450, "sites.js:312 joint3"},
{(const void*)w4603, "form3.js:102 function"},
{(const void*)w4639, "form3.js:157 round14"},
{(const void*)f4663, "form3.js:133 wall6"}, {(const void*)w4663, "form3.js:133 wall6"},
{(const void*)w4665, "form3.js:133 function"},
{(const void*)w4691, "form3.js:173 function"},
{(const void*)w4825, "meet.js:10 wires"},
{(const void*)f4927, "lines.js:17 up6"},
{(const void*)w4956, "skyline.js:14 function"},
{(const void*)f5021, "skin.js:22 smooth3"},
{(const void*)w5247, "solid.js:154 function"},
{(const void*)w5258, "solid.js:163 function"},
{(const void*)f5347, "fork.js:28 soft9"},
{(const void*)f5521, "tilt.js:5 turned2"},
{(const void*)w5526, "realnames.js:20 real2"},
{(const void*)w5535, "retuned.js:39 function"},
{(const void*)f5542, "builder.js:27 did"}, {(const void*)w5542, "builder.js:27 did"},
{(const void*)f5608, "builder.js:21 keepOld"},
{(const void*)w5614, "builder.js:38 function"},
{(const void*)w5684, "story.js:532 function"},
{(const void*)w5737, "careerroad.js:64 function"},
{(const void*)w5863, "career.js:695 function"},
{(const void*)w6009, "shopcal.js:15 function"},
{(const void*)w6075, "shoprudy.js:53 function"},
{(const void*)w6087, "shopmarta.js:13 function"},
{(const void*)w6346, "shopshed.js:30 function"},
{(const void*)w6362, "shopshed.js:130 function"},
{(const void*)w6375, "shopshed.js:145 function"},
{(const void*)f6443, "shopshed.js:237 slide4"},
{(const void*)w6482, "shopshed.js:272 function"},
{(const void*)w6590, "shopacts.js:76 function"},
{(const void*)f6646, "shoplife.js:63 weeks3"},
{(const void*)f6842, "main.js:224 at19"},
{(const void*)w6855, "main.js:361 function"},
{(const void*)f6897, "main.js:680 free3"},
{(const void*)w7018, "draw.js:189 few"},
{(const void*)w7028, "draw.js:199 thirsty"},
{(const void*)w7206, "dials2.js:150 max"},
{(const void*)w7261, "dials2.js:293 max"},
{(const void*)w7293, "dials2.js:365 function"},
{(const void*)w7557, "dials.js:411 function"},
{(const void*)w7943, "wipers.js:12 clear"},
{(const void*)w7990, "loads.js:23 leaves"},
{(const void*)w8008, "loads.js:34 function"},
{(const void*)w8057, "threewheel.js:62 built"},
{(const void*)w8108, "traffic.js:105 back"},
{(const void*)w8234, "traffic.js:344 TR"},
{(const void*)w8236, "traffic.js:345 nose"},
{(const void*)w8352, "traffic.js:546 bars2"},
{(const void*)w8369, "traffic.js:585 strip"},
{(const void*)w8381, "traffic.js:606 back"},
{(const void*)w8384, "traffic.js:609 back"},
{(const void*)f8404, "traffic.js:639 g"},
{(const void*)w8447, "eight.js:12 s"},
{(const void*)w8461, "eight.js:79 bonnet"},
{(const void*)w8534, "carforms.js:378 function"},
{(const void*)w8564, "bones.js:29 function"},
{(const void*)f8600, "dusk.js:32 rest5"},
{(const void*)w8603, "dusk.js:37 shape3"},
{(const void*)w8647, "carart.js:1473 function"},
{(const void*)w8831, "bikes.js:525 front"},
{(const void*)w9015, "cars3.js:159 draw"},
{(const void*)w9037, "cars3.js:378 bonnet"},
{(const void*)w9106, "groupc.js:35 front"},
{(const void*)f9132, "hoods.js:18 row9"},
{(const void*)w9196, "hoods.js:107 draw"},
{(const void*)w9206, "room.js:10 list2"},
{(const void*)w9224, "room.js:30 g"},
{(const void*)w9258, "young.js:2 speaker"},
{(const void*)w9345, "blades.js:25 function"},
{(const void*)w9349, "blades.js:31 function"},
{(const void*)w9626, "germanyview.js:101 function"},
{(const void*)w9644, "germanchurches.js:20 draw"},
{(const void*)w9651, "germanchurches.js:36 draw"},
{(const void*)w9692, "germanydom.js:54 r"},
{(const void*)w9701, "germanydom.js:65 archbridge"},
{(const void*)w9713, "germanydom.js:101 day"},
{(const void*)w9773, "pumproofs.js:68 function"},
{(const void*)w9913, "alpsview.js:140 bees"},
{(const void*)w10015, "germanysights.js:133 function"},
{(const void*)w10043, "germanyland.js:15 port"},
{(const void*)w10046, "germanyland.js:18 rhine"},
{(const void*)w10047, "germanyland.js:20 lignite"},
{(const void*)w10084, "germanyland.js:67 has"},
{(const void*)w10130, "germanyregions.js:8 town"},
{(const void*)w10131, "germanyregions.js:8 species"},
{(const void*)w10340, "roadcars.js:139 function"},
{(const void*)w10364, "roadhorn.js:62 do"},
{(const void*)w10389, "roadfast.js:13 wait"},
{(const void*)w10403, "roadfast.js:49 function"},
{(const void*)w10484, "roadsolid.js:45 word"},
{(const void*)w10486, "roadsolid.js:49 ours"},
{(const void*)w10512, "roadroom.js:43 find"},
{(const void*)w10515, "roadroom.js:49 function"},
{(const void*)w10520, "roadroom.js:61 lean"},
{(const void*)f10529, "roadroom.js:68 at19"},
{(const void*)w10620, "roadpast.js:56 ask"},
{(const void*)w10623, "roadpast.js:62 near15"},
{(const void*)f10661, "traffic.js:49 same"}, {(const void*)w10661, "traffic.js:49 same"},
{(const void*)w10895, "figure.js:48 ground"},
{(const void*)w10919, "figure.js:72 ohno"},
{(const void*)w11031, "wildkin.js:139 iguana"},
{(const void*)w11155, "stationroom.js:24 function"},
{(const void*)w11186, "stationkinds.js:42 diner"},
{(const void*)w11207, "stationkinds.js:110 function"},
{(const void*)w11208, "stationkinds.js:110 function"},
{(const void*)w11220, "roadstop.js:11 function"},
{(const void*)w11294, "restplace.js:33 function"},
{(const void*)w11329, "stationlocal.js:38 function"},
{(const void*)w11332, "stationlocal.js:40 group2"},
{(const void*)g11381, "stationplays.js:88 function"}, {(const void*)w11381, "stationplays.js:88 function"},
{(const void*)g11401, "stationplays.js:100 function"}, {(const void*)w11401, "stationplays.js:100 function"},
{(const void*)g11481, "stationlife.js:55 home"}, {(const void*)w11481, "stationlife.js:55 home"},
{(const void*)w11586, "stationlife.js:185 function"},
{(const void*)w11688, "stationlife.js:267 smoke"},
{(const void*)f11732, "africabeasts.js:121 a2"},
{(const void*)w11866, "cloudpaint.js:144 len"},
{(const void*)w11927, "clouds.js:148 small"},
{(const void*)w11995, "weather.js:220 gritted"},
{(const void*)w12063, "wild.js:118 pieces"},
{(const void*)w12095, "weatherview.js:32 begin"},
{(const void*)w12099, "weatherview.js:51 sky"},
{(const void*)w12209, "shopthings.js:100 bench"},
{(const void*)w12218, "shopthings.js:107 drum"},
{(const void*)w12321, "crops.js:15 mixc2"},
{(const void*)w12342, "roadcut.js:9 soilOf2"},
{(const void*)w12433, "stills.js:10 under5"},
{(const void*)w12466, "roadview.js:112 row"},
{(const void*)w12527, "alpssights.js:13 function"},
{(const void*)w12570, "alpssights.js:82 function"},
{(const void*)w12600, "alpsvillage.js:16 function"},
{(const void*)w12863, "nevadaview.js:156 night_"},
{(const void*)w12929, "nevadaview.js:274 function"},
{(const void*)w12933, "nevadaview.js:278 vultures"},
{(const void*)w13143, "nevadasights.js:47 natbridge"},
{(const void*)w13177, "nevadasights.js:81 function"},
{(const void*)w13212, "nevadasights.js:127 radarhill"},
{(const void*)w13247, "nevadasights.js:161 farmhouse"},
{(const void*)w13329, "nevadalittles.js:100 function"},
{(const void*)w13345, "nevadalittles.js:120 flyfisher"},
{(const void*)w13353, "nevadalittles.js:128 snowboarders"},
{(const void*)w13410, "nevadacity.js:8 cars3"},
{(const void*)w13435, "nevadacity.js:56 canalpalace"},
{(const void*)w13470, "nevadacity.js:146 function"},
{(const void*)f13503, "africaplants.js:16 h4"},
{(const void*)w13521, "africaplants.js:31 aloe"},
{(const void*)w13671, "africalittles.js:98 function"},
{(const void*)w13672, "africaview.js:6 SKIRT"},
{(const void*)w13701, "africaview.js:31 function"},
{(const void*)f13733, "africaview.js:60 g"},
{(const void*)f13742, "africaview.js:67 dome3"},
{(const void*)w13779, "stalls.js:16 function"},
{(const void*)w13866, "africamarket.js:77 function"},
{(const void*)w13941, "asiaview.js:65 wetbush"},
{(const void*)w14058, "asiaview.js:412 function"},
{(const void*)w14119, "asiaplaces.js:177 fumaroles"},
{(const void*)w14200, "africaplaces.js:22 bay"},
{(const void*)w14223, "africaplaces.js:134 painttowers"},
{(const void*)w14250, "africaplaces.js:160 minaret"},
{(const void*)w14272, "africaplaces.js:184 nightfood"},
{(const void*)w14467, "asia.js:20 beach2"},
{(const void*)w14542, "floridaview.js:62 either"},
{(const void*)w14570, "floridaview.js:165 function"},
{(const void*)w14593, "floridaview.js:190 blimp"},
{(const void*)w14594, "floridaview.js:192 bigorange"},
{(const void*)w14830, "floridaplaces.js:238 function"},
{(const void*)w14879, "floridaplaces.js:296 dockers"},
{(const void*)w14992, "moonlock.js:28 function"},
{(const void*)w15066, "moonstamp.js:73 furnace"},
{(const void*)w15129, "moontown.js:74 cloth2"},
{(const void*)w15342, "moonstation.js:41 function"},
{(const void*)w15511, "japankit.js:89 sugi"},
{(const void*)w15584, "japantokyo.js:155 quarter"},
{(const void*)w15783, "japanlittles.js:85 vendrow"},
{(const void*)w15968, "stamps.js:11 constructor"},
{(const void*)w15977, "stamps.js:22 function"},
{(const void*)f16003, "stamps.js:49 see3"},
{(const void*)f16130, "roofs.js:112 p"},
{(const void*)w16176, "rails.js:48 clear"},
{(const void*)w16282, "sites.js:108 tea"},
{(const void*)w16318, "sites.js:145 rope"},
{(const void*)w16326, "sites.js:152 hall"},
{(const void*)w16419, "backs.js:11 alps"},
{(const void*)w16442, "close.js:22 make"},
{(const void*)f16578, "moon.js:130 cross6"},
{(const void*)f16579, "moon.js:130 one11"},
{(const void*)w16621, "moon.js:155 function"},
{(const void*)w16627, "moon.js:157 function"},
{(const void*)w16687, "moon.js:187 far"},
{(const void*)w16736, "form3.js:9 span22"},
{(const void*)w16787, "meet.js:1 TREE"},
{(const void*)w16946, "scene.js:116 eased"},
{(const void*)f17010, "scene.js:202 keep4"},
{(const void*)w17015, "scene.js:204 function"},
{(const void*)f17020, "scene.js:205 G22"},
{(const void*)w17037, "scene.js:219 function"},
{(const void*)w17046, "scene.js:227 function"},
{(const void*)w17358, "out.js:29 function"},
{(const void*)w17384, "out.js:65 function"},
{(const void*)w17411, "maker.js:25 car3"},
{(const void*)w17487, "moonview.js:10 function"},
{(const void*)w17572, "rubber.js:23 left"},
{(const void*)w17645, "hall.js:9 function"},
{(const void*)w17656, "view.js:7 constructor"},
{(const void*)w17759, "view.js:179 function"},
{(const void*)w18021, "scene.js:594 hole"},
{(const void*)w18154, "strip.js:19 three"},
{(const void*)w18187, "strip.js:101 function"},
{(const void*)w18361, "wheel.js:27 fresh"},
{(const void*)w18410, "rivals.js:135 ponder"},
{(const void*)w18597, "surroundlife.js:7 hours"},
{(const void*)w18640, "surroundlife.js:51 function"},
{(const void*)w18657, "surroundlife.js:69 function"},
{(const void*)w18748, "surroundlife.js:165 function"},
{(const void*)w18895, "surround.js:108 function"},
{(const void*)w18971, "surround.js:178 between"},
{(const void*)w19131, "station.js:178 whereabouts"},
{(const void*)f19154, "station.js:226 filter"},
{(const void*)f19245, "announcer.js:82 ago"}, {(const void*)w19245, "announcer.js:82 ago"},
{(const void*)w19321, "stage.js:72 says"},
{(const void*)w19322, "stage.js:75 best"},
{(const void*)f19331, "stage.js:83 box11"}, {(const void*)w19331, "stage.js:83 box11"},
{(const void*)f19333, "stage.js:92 cup4"},
{(const void*)w19384, "venue.js:37 place_"},
{(const void*)w19542, "roaddock.js:21 constructor"},
{(const void*)w19675, "tour.js:36 save"},
{(const void*)w19752, "tour.js:236 laid"},
{(const void*)w19860, "hello.js:43 on14"},
{(const void*)w19921, "pad.js:59 function"},
{(const void*)w19949, "track.js:21 of"},
{(const void*)w19974, "fed.js:40 take"},
{(const void*)w19975, "fed.js:41 step"},
{(const void*)w20140, "story.js:236 log"},
{(const void*)w20160, "story.js:265 lines"},
{(const void*)w20178, "story.js:291 then"},
{(const void*)w20325, "career.js:14 r2"},
{(const void*)w20350, "career.js:83 marked"},
{(const void*)w20361, "career.js:121 faultOf"},
{(const void*)w20440, "career.js:303 builtHorn"},
{(const void*)w20456, "career.js:322 function"},
{(const void*)w20483, "career.js:412 sellerOf"},
{(const void*)w20523, "career.js:492 function"},
{(const void*)w20536, "career.js:495 text"},
{(const void*)w20550, "career.js:499 title"},
{(const void*)w20711, "career.js:676 premiumOf"},
{(const void*)w20718, "career.js:707 isThere"},
{(const void*)w20906, "career.js:1057 diary"},
{(const void*)w20926, "career.js:1075 heard"},
{(const void*)w20929, "careerrun.js:6 function"},
{(const void*)w20930, "careerrun.js:6 function"},
{(const void*)w20936, "careerrun.js:18 constructor"},
{(const void*)w21182, "shopollie.js:23 lathe"},
{(const void*)w21262, "shopollie.js:136 raised"},
{(const void*)w21347, "shophome.js:1 key"},
{(const void*)w21360, "shopdrive.js:1 css"},
{(const void*)w21475, "shophome.js:94 function"},
{(const void*)w21630, "shopshed.js:109 view"},
{(const void*)w21693, "shopacts.js:60 arch3"},
{(const void*)w21719, "shoplife.js:16 function"},
{(const void*)w21730, "shoplife.js:21 function"},
{(const void*)w21813, "shoplife.js:46 at"},
{(const void*)w21935, "shop.js:30 function"},
{(const void*)w21984, "shop.js:79 paint"},
{(const void*)w21991, "shop.js:90 function"},
{(const void*)w22009, "shop.js:105 idler"},
{(const void*)w22051, "shopview.js:30 function"},
{(const void*)w22060, "shopview.js:38 engine"},
{(const void*)w22125, "shopdeal.js:106 buy"},
{(const void*)w22190, "shopfilm.js:59 kept16"},
{(const void*)w22273, "firstplaces.js:142 cam"},
{(const void*)w22280, "firstplaces.js:158 function"},
{(const void*)w22313, "firstevening.js:51 show"},
{(const void*)w22401, "firstevening.js:186 function"},
{(const void*)w22409, "tin.js:12 function"},
{(const void*)w22464, "tin.js:107 tin"},
{(const void*)w22488, "lastweek.js:50 garden"},
{(const void*)w22651, "weekcard.js:146 back"},
{(const void*)w22734, "weekcard.js:200 function"},
{(const void*)w22774, "storyart.js:36 tower5"},
{(const void*)w22798, "storyart.js:60 function"},
{(const void*)w22932, "storyart.js:135 back"},
{(const void*)w22975, "storyart.js:163 speck2"},
{(const void*)w23006, "storyart.js:181 sitdown"},
{(const void*)w23325, "roadcards.js:79 live"},
{(const void*)w23329, "roadcards.js:81 live"},
{(const void*)w23374, "roadcards.js:114 bake"},
{(const void*)w23567, "careerview.js:260 function"},
{(const void*)w23607, "storyvoice.js:17 load"},
{(const void*)w23631, "main.js:40 function"},
{(const void*)w23791, "main.js:315 function"},
{(const void*)w23792, "main.js:315 function"},
{(const void*)w23856, "main.js:390 function"},
{(const void*)w23970, "main.js:473 main"},
{(const void*)w24079, "main.js:557 talk"},
{(const void*)w24170, "main.js:638 function"},
{(const void*)w24187, "main.js:639 function"},
{(const void*)w24203, "main.js:646 press"},
{(const void*)w24243, "main.js:831 nameOf"},
{(const void*)w24252, "main.js:831 show"},
{(const void*)w24253, "main.js:831 sheet"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
