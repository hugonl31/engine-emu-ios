#include "game.hpp"
// speak 262
Value f2(Value spot7_8514, Value el2_8515) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8514; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8514; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8516 = (truthy(spot7_8514) ? glue({get(spot7_8514, NM(7), SITE(11)), TX(1), get(spot7_8514, NM(4), SITE(12)), TX(1), get(spot7_8514, NM(8), SITE(13)), TX(1), get(spot7_8514, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8516, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8516);
Value B14_8517 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8518 = ({ const Value t25 = spot7_8514; !truthy(t25) ? t25 : ({ const Value t24 = el2_8515; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8519 = (truthy(spot7_8514) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8518, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8514, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8514, NM(4), SITE(23)))); })), get(spot7_8514, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8518, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8514, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8514, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8514, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8519, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8519);
(void)({ const Value t35 = get(B14_8517, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8514))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8514)) {
(void)({ const Value t39 = ({ const Value t37 = k_8519; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8517}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// inside2 10182
double f60(Value w_9056, Value s2_9057) { Globals& G = *now_; 
double k_9058 = 0.0;
for (Walk t711(({ const Value t712 = w_9056; ({ const Value t713[] = {Value((num(s2_9057) - 20.0)), add(s2_9057, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9059 = t711.now();
if (!truthy(get(t_9059, NM(102), SITE(351)))) {
(void)(k_9058 = ({ double t717 = k_9058; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9057) - num(get(t_9059, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9057) - num(get(t_9059, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9056, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9058 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9056; ({ const Value t720[] = {Value((num(s2_9057) - 20.0)), add(s2_9057, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9060 = t718.now();
(void)(k_9058 = ({ double t724 = k_9058; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9057) - num(get(g_9060, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9057) - num(get(g_9060, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9058;
}
// big 12081
Value f109(Value q2_9357) { Globals& G = *now_; 
Value s2_9358 = get(q2_9357, NM(103), SITE(581)); double w_9359 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9358; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9360 = element(element(s2_9358, (num(lengthOf(s2_9358, SITE(585))) - 1.0)), 1.0); Value low9_9361 = element(element(s2_9358, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9357, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9359))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9357, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9360; })); t1254->put(NM(138), get(q2_9357, NM(138), SITE(588))); t1254->put(NM(141), s2_9358); t1254->put(NM(142), ({ const Value t1257 = get(q2_9357, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9357, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9357, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9357, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9357, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9357, NM(173), SITE(593)), 4.0)); }) : Value(w_9359)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9357, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9357, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9357, low9_9361, s2_9358}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9357, low9_9361, s2_9358}, 0))); Value{t1254}; });
}
// longnose 14318
Value f135(Value P15_9488, Value col_9489, Value o_9490) { Globals& G = *now_; if (missing(o_9490)) o_9490 = Value(object()); 
Value top3_9491 = ({ const Value t1699 = get(o_9490, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9488; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9488; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9488; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9499 = t1709.now();
(void)({ const Value t1710 = P15_9488; ({ const Value t1711[] = {glue({TX(145), y_9499, TX(146), y_9499}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9492 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9491) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9491, Value(8.0)}), listed({Value((-70.0)), top3_9491, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9491) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9488; ({ const Value t1714[] = {c2_9492, col_9489}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9488; ({ const Value t1716[] = {c2_9492, Value(120.0), top3_9491, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9488; ({ const Value t1718[] = {c2_9492, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9491) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9488, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9488; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9491) - 21.0))}), Value(4.0), col_9489, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9488; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9493 = ({ const Value t1724[] = {Value((num(top3_9491) - 30.0)), Value(84.0), Value((num(top3_9491) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9488; ({ const Value t1726[] = {v_9493, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9488; ({ const Value t1728[] = {v_9493, Value((num(top3_9491) - 30.0)), Value((num(top3_9491) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9500 = t1729.now();
(void)({ const Value t1730 = P15_9488; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9500) - 4.0)), Value((num(top3_9491) - 1.0)), add(x_9500, Value(4.0)), add(top3_9491, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9494 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9488; ({ const Value t1735[] = {f3_9494, col_9489}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9488; ({ const Value t1737[] = {f3_9494, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9488; ({ const Value t1739[] = {f3_9494, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9495 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9488; ({ const Value t1742[] = {h4_9495, col_9489}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9488; ({ const Value t1744[] = {h4_9495, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9488; ({ const Value t1746[] = {h4_9495, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9488; ({ const Value t1748[] = {h4_9495, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9496 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9488; ({ const Value t1751[] = {g_9496, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9488, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9501 = 4.0;
for (; (x_9501 < 42.0); (void)(x_9501 = (x_9501 + 5.0))) {
(void)({ const Value t1755 = P15_9488; ({ const Value t1756[] = {glue({TX(89), Value(x_9501), TX(150), ({ const Value t1757[] = {Value((x_9501 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9488; ({ const Value t1759[] = {g_9496, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9488; ({ const Value t1761[] = {g_9496, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9488; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9488; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9488; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9488; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9497 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9488; ({ const Value t1776[] = {b_9497, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9488; ({ const Value t1778[] = {b_9497, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9488; ({ const Value t1780[] = {b_9497, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9488; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9488, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9488; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9502 = t1786.now();
(void)({ const Value t1787 = P15_9488; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9502) - 5.0)), Value(46.0), add(x_9502, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9488; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9498 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9488; ({ const Value t1794[] = {m3_9498, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9488; ({ const Value t1796[] = {m3_9498, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9488; ({ const Value t1798[] = {m3_9498, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// lean 18552
Value f154(Value folds3_9598, Value axles_9599, double W9_9600, double H7_9601, double s2_9602, double x02_9603, Value high4_9604) { Globals& G = *now_; 
Value E2_9605 = ({ const Value t2059[] = {Value((W9_9600 * H7_9601))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9598; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9605;
}
Value all6_9606 = ({ const Value t2065 = ({ const Value t2063 = folds3_9598; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9607 = Value(array());
for (Walk t2067(all6_9606); t2067.next();) { Value f3_9612 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9612, NM(207), SITE(943)), 0.0)); Value x_9613 = element(t2068, 0.0); Value y_9614 = element(t2068, 1.0); Value g_9615 = ({ const Value t2069 = one11_9607; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9612, x_9613, y_9614}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9615)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9615, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9613}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9612, NM(207), SITE(947))); Value{t2071}; }); set(g_9615, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9615, NM(152), SITE(949)); add(t2075, get(f3_9612, NM(152), SITE(950))); })) / 2.0); set(g_9615, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9607; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9612); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9607); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9618 = get(t2081, NM(207), SITE(953)); Value k_9619 = get(t2081, NM(152), SITE(954)); Value arch4_9620 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9618, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9621 = ({ const Value t2082 = L5_9618; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9622 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9621); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9623 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9621); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9624 = ({ const double t2088 = Jmin(16.0, ((hi_9623 - lo_9622) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9625 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9600 * H7_9601))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9626 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9600 * H7_9601))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9628 = 1.0;
for (; ({ double t2096 = n3_9628; less(Value(t2096), lengthOf(L5_9618, SITE(966)), 0); }); (n3_9628 = (n3_9628 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9618, (n3_9628 - 1.0))); Value a2_9629 = element(t2097, 0.0); Value b_9630 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9618, n3_9628)); Value c2_9631 = element(t2098, 0.0); Value d_9632 = element(t2098, 1.0);
if (({ Value t2099 = a2_9629; less(t2099, c2_9631, 1); })) {
(void)({ const Value t2100 = listed({c2_9631, d_9632, a2_9629, b_9630}); const Value t2101 = listOf(t2100); a2_9629 = element(t2101, 0.0); b_9630 = element(t2101, 1.0); c2_9631 = element(t2101, 2.0); d_9632 = element(t2101, 3.0); t2100; });
}
double w_9633 = ({ Value t2102 = c2_9631; (num(t2102) - num(a2_9629)); });
if ((w_9633 < 0.02)) {
continue;
}
double cos13_9634 = (w_9633 / Jhypot(w_9633, ({ Value t2103 = d_9632; (num(t2103) - num(b_9630)); })));
if ((cos13_9634 < 0.3)) {
continue;
}
{ double X_9635 = Jmax(0.0, std::ceil(((num(a2_9629) - x02_9603) * s2_9602)));
for (; ({ double t2105 = X_9635; (t2105 <= Jmin((W9_9600 - 1.0), std::floor(((num(c2_9631) - x02_9603) * s2_9602)))); }); (X_9635 = (X_9635 + 1.0))) {
{
double x_9636 = (x02_9603 + (X_9635 / s2_9602)); Value y_9637 = ({ Value t2108 = b_9630; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9632; (num(t2106) - num(b_9630)); }); (t2107 * (x_9636 - num(a2_9629))); }) / w_9633))); });
double K2_9638 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9619) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9634 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9636 - lo_9622) / fade_9624))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9623 - x_9636) / fade_9624))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9620)) {
for (Walk t2115(axles_9599); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9641 = element(t2116, 0.0); Value r4_9642 = element(t2116, 2.0);
{
double q2_9643 = (std::fabs((x_9636 - num(wx_9641))) / num(r4_9642));
if ((q2_9643 < 1.25)) {
(void)(K2_9638 = ({ double t2118 = K2_9638; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9643) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9639 = Jmax(0.0, std::floor((((num(high4_9604) - num(y_9637)) - 30.0) * s2_9602))); double y12_9640 = Jmin((H7_9601 - 1.0), std::ceil((((num(high4_9604) - num(y_9637)) + 30.0) * s2_9602)));
{ double Y_9644 = y02_9639;
for (; (Y_9644 <= y12_9640); (Y_9644 = (Y_9644 + 1.0))) {
{
double e_9645 = (((num(high4_9604) - (Y_9644 / s2_9602)) - num(y_9637)) * cos13_9634); double m3_9646 = std::fabs(e_9645); double at19_9647 = ({ double t2120 = (Y_9644 * W9_9600); (t2120 + X_9635); });
if (less(Value(m3_9646), element(D11_9626, at19_9647), 0)) {
{
(void)({ const double t2121 = m3_9646; put(D11_9626, Value(at19_9647), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9638 * std::tanh((e_9645 / 0.55))); (t2122 * std::exp(((-m3_9646) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9646) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9625, Value(at19_9647), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9648 = 0.0;
for (; ({ double t2127 = n3_9648; less(Value(t2127), lengthOf(E2_9605, SITE(967)), 0); }); (n3_9648 = (n3_9648 + 1.0))) {
(void)({ const Value t2128 = E2_9605; const Value t2129 = Value(n3_9648); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9625, n3_9648)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9605;
}
// drawHead 19796
Value f195(Value c2_10010, Value J4_10011, Value w_10012, Value o_10013) { Globals& G = *now_; if (missing(o_10013)) o_10013 = Value(object()); 
(void)({ const Value t2751 = c2_10010; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10010; ({ const Value t2753[] = {element(get(J4_10011, NM(255), SITE(1265)), 0.0), element(get(J4_10011, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10010; ({ const Value t2755[] = {({ Value t2757 = get(J4_10011, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10013, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10014 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10013, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10010; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10013, NM(280), SITE(1273)), 0.0), o_10013, c2_10010);
(void)({ Value t2760 = element(get(o_10013, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10012, NM(281), SITE(1275)), o_10013, c2_10010); });
if (!truthy(get(o_10013, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10013, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10013, NM(228), SITE(1278)), o_10013, c2_10010); });
}
}
} else {
{
(void)f196(get(F6_10014, NM(255), SITE(1279)), o_10013, c2_10010);
if (truthy(get(o_10013, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10014, NM(282), SITE(1281)); f197(t2762, get(w_10012, NM(283), SITE(1282)), o_10013, c2_10010); });
}
(void)({ Value t2763 = get(F6_10014, NM(255), SITE(1283)); f197(t2763, get(w_10012, NM(284), SITE(1284)), o_10013, c2_10010); });
if (truthy(get(o_10013, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10014, NM(283), SITE(1286)), undefined, o_10013, c2_10010);
(void)({ const Value t2764 = c2_10010; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10013, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10013, NM(286), SITE(1291))) ? get(F6_10014, NM(286), SITE(1289)) : get(F6_10014, NM(287), SITE(1290))); f197(t2765, get(o_10013, NM(228), SITE(1292)), o_10013, c2_10010); });
}
}
if (truthy(get(w_10012, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10014, NM(288), SITE(1294)), o_10013, c2_10010);
(void)({ Value t2766 = get(F6_10014, NM(288), SITE(1295)); f197(t2766, get(w_10012, NM(281), SITE(1296)), o_10013, c2_10010); });
}
} else {
(void)({ Value t2767 = get(F6_10014, NM(283), SITE(1297)); f197(t2767, get(w_10012, NM(283), SITE(1298)), o_10013, c2_10010); });
}
if (truthy(({ const Value t2768 = get(o_10013, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10012, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10010; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10014, NM(144), SITE(1303)); f197(t2773, get(w_10012, NM(284), SITE(1304)), o_10013, c2_10010); });
}
}
}
}
(void)({ const Value t2774 = c2_10010; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// by3 23529
Value f249(Value q2_10420, Value x_10421) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10420; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10420, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10420, NM(7), SITE(1789))) - num(x_10421))) < 5.0)); });
}
// function 24683
Value w337(const Call& c) { (void)c;   const Value z_10979 = c.fn->held_()[0]; const Value tone3_10737 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_10980 = element(t5219, 0.0); Value h4_10981 = element(t5219, 1.0); 
return ({ const Value t5220 = z_10979; ({ const Value t5221[] = {t_10980, ({ const Value t5222[] = {h4_10981}; call(tone3_10737, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// function 38902
Value w419(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11533 = c.fn->held_()[0]; const Value j_11532 = c.fn->held_()[1]; const double k_11535 = num(c.fn->held_()[2]);  Value e_11536 = c[0]; 
return ({ const Value t6278[] = {Value((({ double t6279 = double(i32(num(seed2_11533)) | i32(0.0)); (t6279 + (97.0 * num(e_11536))); }) + 33.0)), j_11532, Value(k_11535)}; call(G.hash_268, undefined, t6278, uint32_t(3)); });
}
// lie 39221
Value f434(Value D11_11631, Value ground8_11632, Value X_11633, Value H7_11634, Value z_11635, double T6_11636, Value prof_11637, double near15_11638, double reach9_11639, Value memo2_11640, double k_11641, double soft9_11642, double foot8_11643) { Globals& G = *now_; if (missing(reach9_11639)) reach9_11639 = 1000000000.0; if (missing(memo2_11640)) memo2_11640 = Value(object()); if (missing(k_11641)) k_11641 = 1.0; if (missing(soft9_11642)) soft9_11642 = 0.0; if (missing(foot8_11643)) foot8_11643 = 0.0; 
double ex_11644 = (num(get(D11_11631, NM(7), SITE(3995))) * T6_11636); double ez_11645 = (num(get(D11_11631, NM(493), SITE(3996))) * T6_11636);
double tl_11646 = 1.0;
if (less(add(z_11635, Value(ez_11645)), Value(near15_11638), 0)) {
(void)(tl_11646 = Jmax(0.02, ((num(z_11635) - near15_11638) / (-ez_11645))));
}
if (((std::fabs(ez_11645) * tl_11646) > reach9_11639)) {
(void)(tl_11646 = (reach9_11639 / std::fabs(ez_11645)));
}
if ((({ Value t6396 = get(memo2_11640, NM(221), SITE(3997)); !equal(t6396, get(D11_11631, NM(221), SITE(3998))); }) || (std::fabs(({ Value t6397 = get(memo2_11640, NM(538), SITE(3999)); (num(t6397) - tl_11646); })) > 0.08))) {
{
(void)({ const Value t6398 = get(D11_11631, NM(221), SITE(4000)); set(memo2_11640, NM(221), t6398, SITE(4001)); t6398; });
(void)({ const double t6399 = tl_11646; set(memo2_11640, NM(538), Value(t6399), SITE(4002)); t6399; });
(void)({ const Value t6401 = ({ const Value t6400[] = {add(X_11633, Value(((ex_11644 * tl_11646) / 2.0))), add(z_11635, Value(((ez_11645 * tl_11646) / 2.0)))}; call(ground8_11632, undefined, t6400, uint32_t(2)); }); set(memo2_11640, NM(60), t6401, SITE(4003)); t6401; });
(void)({ const Value t6403 = ({ const Value t6402[] = {add(X_11633, Value((ex_11644 * tl_11646))), add(z_11635, Value((ez_11645 * tl_11646)))}; call(ground8_11632, undefined, t6402, uint32_t(2)); }); set(memo2_11640, NM(129), t6403, SITE(4004)); t6403; });
}
}
double t0_11647 = tl_11646; double ray_11648 = (T6_11636 * Jhypot(1.0, num(get(D11_11631, NM(117), SITE(4005)))));
(void)(tl_11646 = Jmax(0.05, ({ double t6405 = tl_11646; (t6405 + Jmax((-0.3), ({ double t6404 = f435(tl_11646, foot8_11643, soft9_11642, ray_11648); (t6404 / Jmax(0.3, (num(get(D11_11631, NM(117), SITE(4006))) * T6_11636))); }))); })));
if ((less(add(z_11635, Value((ez_11645 * tl_11646))), Value(near15_11638), 0) && (ez_11645 < 0.0))) {
(void)(tl_11646 = Jmax(0.02, ((num(z_11635) - near15_11638) / (-ez_11645))));
}
Value L5_11651 = Value(array()); Value R6_11652 = Value(array());
double last4_11653 = 0.0;
{ double i_11657 = 0.0;
for (; ({ double t6407 = i_11657; less(Value(t6407), lengthOf(G.LEVELS_1127, SITE(4007)), 0); }); (i_11657 = (i_11657 + 1.0))) {
{
double u_11658 = ({ Value t6409 = ({ Value t6408 = G.LEVELS_1127; element(t6408, i_11657); }); Jmin(num(t6409), tl_11646); }); double w_11659 = Jmax(0.0, ({ double t6410 = ((num(element(prof_11637, i_11657)) * T6_11636) * k_11641); (t6410 + f435(u_11658, foot8_11643, soft9_11642, ray_11648)); })); Value y_11660 = f436(u_11658, t0_11647, H7_11634, memo2_11640);
(void)({ const Value t6411 = L5_11651; ({ const Value t6412[] = {Value(({ Value t6413 = add(X_11633, Value((ex_11644 * u_11658))); (num(t6413) - (num(get(D11_11631, NM(536), SITE(4008))) * w_11659)); })), y_11660, Value(Jmax(near15_11638, ({ Value t6414 = add(z_11635, Value((ez_11645 * u_11658))); (num(t6414) - (num(get(D11_11631, NM(537), SITE(4009))) * w_11659)); })))}; invoke(t6411, NM(2), SITE(4010), t6412, uint32_t(3)); }); });
(void)({ const Value t6415 = R6_11652; ({ const Value t6416[] = {({ Value t6417 = add(X_11633, Value((ex_11644 * u_11658))); add(t6417, Value((num(get(D11_11631, NM(536), SITE(4011))) * w_11659))); }), y_11660, Value(Jmax(near15_11638, num(({ Value t6418 = add(z_11635, Value((ez_11645 * u_11658))); add(t6418, Value((num(get(D11_11631, NM(537), SITE(4012))) * w_11659))); }))))}; invoke(t6415, NM(2), SITE(4013), t6416, uint32_t(3)); }); });
(void)(last4_11653 = u_11658);
if (({ Value t6420 = ({ Value t6419 = G.LEVELS_1127; element(t6419, i_11657); }); less(t6420, Value(tl_11646), 3); })) {
break;
}
}
} }
if (({ double t6421 = last4_11653; (t6421 < tl_11646); })) {
(void)({ const Value t6422 = L5_11651; ({ const Value t6423[] = {add(X_11633, Value((ex_11644 * tl_11646))), f436(tl_11646, t0_11647, H7_11634, memo2_11640), add(z_11635, Value((ez_11645 * tl_11646)))}; invoke(t6422, NM(2), SITE(4014), t6423, uint32_t(3)); }); });
}
{ double i_11661 = (num(lengthOf(R6_11652, SITE(4015))) - 3.0);
for (; (i_11661 >= 0.0); (void)(i_11661 = (i_11661 - 3.0))) {
(void)({ const Value t6425 = L5_11651; ({ const Value t6426[] = {element(R6_11652, i_11661), element(R6_11652, (i_11661 + 1.0)), element(R6_11652, (i_11661 + 2.0))}; invoke(t6425, NM(2), SITE(4016), t6426, uint32_t(3)); }); });
} }
(void)({ const Value t6427 = add(z_11635, Value(Jmin(0.0, (ez_11645 * tl_11646)))); set(L5_11651, NM(101), t6427, SITE(4017)); t6427; });
return L5_11651;
}
// rect 39529
Value w469(const Call& c) { (void)c; Value self = c.self;  Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1]; Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11838 = c[0]; Value y_11839 = c[1]; Value w_11840 = c[2]; Value h4_11841 = c[3]; 
(void)(cur_11747->v = null);
for (Walk t6671(listed({listed({x_11838, y_11839}), listed({add(x_11838, w_11840), y_11839}), listed({add(x_11838, w_11840), add(y_11839, h4_11841)}), listed({x_11838, add(y_11839, h4_11841)})})); t6671.next();) { const Value t6672 = listOf(t6671.now()); Value e_11842 = element(t6672, 0.0); Value g_11843 = element(t6672, 1.0);
(void)f454(self, e_11842, g_11843, undefined, cur_11747, subs_11746, M7_11745);
}
(void)(cur_11747->v = null);
(void)({ const Value t6673 = get(own9_11744, NM(120), SITE(4176)); ({ const Value t6674[] = {self, x_11838, y_11839, w_11840, h4_11841}; invoke(t6673, NM(516), SITE(4177), t6674, uint32_t(5)); }); });
return undefined;
}
// by3 41332
Value f560(Value q2_12646, Value world_12623, Value dom_12634, Value c2_12631) { 
return ({ const Value t8123 = q2_12646; ({ const Value t8124[] = {Value(function(w561, "", 2, {world_12623, dom_12634, c2_12631}, 2))}; invoke(t8123, NM(78), SITE(5080), t8124, uint32_t(1)); }); });
}
// function 46662
Value w650(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13363 = num(c.fn->held_()[0]); const double w_13358 = num(c.fn->held_()[1]);  Value q2_13367 = c[0]; 
return ({ const Value t9832 = ({ const bool t9829 = equal(get(q2_13367, NM(83), SITE(6110)), TX(616)); !t9829 ? Value(t9829) : ({ Value t9828 = G.ROOM4_1266; element(t9828, get(q2_13367, NM(478), SITE(6111))); }); }); !truthy(t9832) ? t9832 : Value(({ double t9831 = std::fabs(((here3_13363 + (w_13358 / 2.0)) - num(get(q2_13367, NM(103), SITE(6112))))); less(Value(t9831), add(({ Value t9830 = G.ROOM4_1266; element(t9830, get(q2_13367, NM(478), SITE(6113))); }), Value((w_13358 / 2.0))), 0); })); });
}
// down5 48625
Value f672(Value x2_13573, Value Hb_13505, Box* peak3_13511, Box* top3_13512, Value run9_13569) { Globals& G = *now_; 
return add(Hb_13505, Value(({ double t10426 = (num(peak3_13511->v) - num(Hb_13505)); (t10426 * num(({ const Value t10423[] = {Value(({ double t10425 = (num(({ Value t10424 = top3_13512->v; add(t10424, element(run9_13569, 1.0)); })) - num(x2_13573)); (t10425 / num(element(run9_13569, 1.0))); }))}; call(G.clamp4_264, undefined, t10423, uint32_t(1)); }))); })));
}
// again4 48855
Value f707(Value what_13732, Value x2_13733, Value put__13555) { 
return ({ const Value t10600 = put__13555; ({ const Value t10601[] = {Value(function(w708, "", 1, {what_13732, x2_13733}, 2))}; invoke(t10600, NM(73), SITE(6574), t10601, uint32_t(1)); }); });
}
// follow2 52170
Value f895(Value T6_14787, Value o_14788, Value dt_14789) { Globals& G = *now_; 
Value p_14790 = ({ const Value t12519[] = {o_14788}; call(G.partsOf_1688, undefined, t12519, uint32_t(1)); }); double y_14791 = (-(num(({ const Value t12520 = get(T6_14787, NM(4), SITE(8138)); ({ const Value t12521[] = {get(o_14788, NM(103), SITE(8139)), get(o_14788, NM(81), SITE(8140)), get(o_14788, NM(370), SITE(8141))}; invoke(t12520, NM(493), SITE(8142), t12521, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12531 = ({ const Value t12523 = o_14788; Value t12522 = get(t12523, NM(665), SITE(8143)); if (!truthy(t12522)) { t12522 = Value(object()); set(t12523, NM(665), t12522, SITE(8144)); } t12522; }); Value t12532 = get(o_14788, NM(103), SITE(8145)); Value t12533 = get(o_14788, NM(370), SITE(8146)); double t12534 = (0.28 * num((truthy(p_14790) ? get(element(p_14790, 0.0), NM(85), SITE(8147)) : get(o_14788, NM(85), SITE(8148))))); Value t12535 = ({ const Value t12524[] = {o_14788}; call(G.two5_1527, undefined, t12524, uint32_t(1)); }); Value t12536 = ({ const Value t12528 = ({ Value t12526; t12526 = ({ const Value t12527 = p_14790; if (t12527.none()) goto L12525; element(t12527, 1.0); }); L12525: t12526; }); truthy(t12528) ? t12528 : null; }); f894(t12531, t12532, Value(y_14791), t12533, t12534, dt_14789, 0.0, Value(0.0), t12535, t12536, (truthy(({ const Value t12530[] = {o_14788}; call(G.two5_1527, undefined, t12530, uint32_t(1)); })) ? ({ const Value t12529 = get(o_14788, NM(787), SITE(8149)); truthy(t12529) ? t12529 : Value(0.0); }) : null)); });
return get(o_14788, NM(665), SITE(8150));
}
// melon 57381
Value w980(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3];   
return ({ const Value t13950[] = {listed({listed({Value((num(x_15335) - 0.1)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.14)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.02)), Value((num(y_15336) - 0.06))})}), ({ const Value t13951[] = {TX(813)}; call(tint4_15327, undefined, t13951, uint32_t(1)); })}; call(area6_15330, undefined, t13950, uint32_t(2)); });
}
// bucket 57412
Value w990(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ const Value t13990[] = {listed({listed({Value((num(x_15335) - 0.13)), Value((num(y_15336) - 0.1))}), listed({add(x_15335, Value(0.15)), Value((num(y_15336) - 0.1))}), listed({add(x_15335, Value(0.11)), Value((num(y_15336) - 0.38))}), listed({Value((num(x_15335) - 0.09)), Value((num(y_15336) - 0.38))})}), ({ const Value t13991[] = {({ const Value t13992 = get(o_15333, NM(512), SITE(9117)); truthy(t13992) ? t13992 : TX(823); })}; call(tint4_15327, undefined, t13991, uint32_t(1)); })}; call(area6_15330, undefined, t13990, uint32_t(2)); });
(void)f964(listed({listed({Value((num(x_15335) - 0.13)), Value((num(y_15336) - 0.1))}), listed({x_15335, add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.15)), Value((num(y_15336) - 0.1))})}), 0.012, undefined, line10_15328, c2_15324, w_15325);
return undefined;
}
// quad2 61666
Value f1181(Value l_16564, Value f3_16565, Value c2_16508) { 
(void)({ const Value t18667 = c2_16508; invoke(t18667, NM(119), SITE(11811), nullptr, uint32_t(0)); });
(void)({ const Value t18668 = l_16564; ({ const Value t18669[] = {Value(function(w1182, "", 2, {c2_16508}, 2))}; invoke(t18668, NM(21), SITE(11812), t18669, uint32_t(1)); }); });
(void)({ const Value t18670 = c2_16508; invoke(t18670, NM(277), SITE(11813), nullptr, uint32_t(0)); });
(void)({ const Value t18671 = f3_16565; set(c2_16508, NM(27), t18671, SITE(11814)); t18671; });
(void)({ const Value t18672 = c2_16508; invoke(t18672, NM(204), SITE(11815), nullptr, uint32_t(0)); });
return undefined;
}
// function 61787
Value w1197(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16507 = c.fn->held_()[0]; const Value p_16512 = c.fn->held_()[1]; const Value T6_16502 = c.fn->held_()[2]; const Value css12_16509 = c.fn->held_()[3]; const Value I2_16524 = c.fn->held_()[4]; const Value n3_16514 = c.fn->held_()[5]; const Value r4_16522 = c.fn->held_()[6]; const Value heap5_16550 = c.fn->held_()[7]; const Value c2_16508 = c.fn->held_()[8]; const Value G22_16521 = c.fn->held_()[9];   
Value V5_16637 = ({ const Value t18713[] = {get(G.IN_2056, NM(1080), SITE(11831))}; call(box11_16507, undefined, t18713, uint32_t(1)); }); const Value t18714 = listOf(get(p_16512, NM(703), SITE(11832))); Value x_16638 = element(t18714, 0.0); Value e_16639 = element(t18714, 1.0); double w_16640 = (num(e_16639) - num(x_16638));
(void)({ const Value t18715 = V5_16637; ({ const Value t18716[] = {x_16638, Value(0.0), Value(w_16640), Value(1.32), f1180(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18715, NM(120), SITE(11833), t18716, uint32_t(5)); }); });
(void)f1193(V5_16637, add(x_16638, Value(0.03)), 0.1, (w_16640 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16522, heap5_16550);
(void)f1190(MISSING, heap5_16550, c2_16508, G22_16521, css12_16509, I2_16524, T6_16502, n3_16514);
(void)({ const Value t18717 = V5_16637; ({ const Value t18718[] = {({ const Value t18719 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18720[] = {Value(function(w1198, "", 1, {x_16638, Value(w_16640)}, 2))}; invoke(t18719, NM(16), SITE(11834), t18720, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18717, NM(210), SITE(11835), t18718, uint32_t(3)); }); });
(void)({ const Value t18721 = V5_16637; ({ const Value t18722[] = {Value((num(x_16638) - 0.04)), Value(1.32), Value((w_16640 + 0.08)), Value(0.06), f1180(get(T6_16502, NM(1079), SITE(11836)), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18721, NM(120), SITE(11837), t18722, uint32_t(6)); }); });
return undefined;
}
// function 61829
Value w1202(const Call& c) { (void)c;     Value e_16653 = c[0]; Value g_16654 = c[1]; 
return Value(({ Value t18761 = element(g_16654, 0.0); (num(t18761) - num(element(e_16653, 0.0))); }));
}
// restCard 63389
Value f1303(Value K2_17178, Value i_17179, Value level2_17180) { Globals& G = *now_; 
const Value t19805 = K2_17178; needObject(t19805); Value c2_17181 = get(t19805, NM(186), SITE(12591)); Value world_17182 = get(t19805, NM(500), SITE(12592)); Value css12_17183 = get(t19805, NM(555), SITE(12593)); Value mixc18_17184 = get(t19805, NM(556), SITE(12594)); Value L5_17185 = get(t19805, NM(207), SITE(12595)); Value line10_17186 = get(t19805, NM(49), SITE(12596)); Value ink2_17187 = ({ const Value t19806[] = {({ const Value t19807[] = {line10_17186, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17184, undefined, t19807, uint32_t(3)); }), Value(0.9)}; call(css12_17183, undefined, t19806, uint32_t(2)); }); Value look7_17188 = ({ Obj* t19808 = object(3); copyInto(t19808, ({ const Value t19809[] = {world_17182, i_17179}; call(G.lookOf3_2116, undefined, t19809, uint32_t(2)); })); t19808->put(NM(561), get(K2_17178, NM(613), SITE(12597))); t19808->put(NM(1102), ({ const Value t19810[] = {get(L5_17185, NM(104), SITE(12598)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19811 = (0.2 + (0.16 * num(get(L5_17185, NM(606), SITE(12599))))); (t19811 + (0.64 * num(get(L5_17185, NM(576), SITE(12600))))); }))}; call(mixc18_17184, undefined, t19810, uint32_t(3)); })); Value{t19808}; }); Value n3_17189 = get(L5_17185, NM(65), SITE(12601));
(void)({ const Value t19812 = c2_17181; invoke(t19812, NM(35), SITE(12602), nullptr, uint32_t(0)); });
(void)({ const Value t19814 = ({ const Value t19813 = get(look7_17188, NM(713), SITE(12603)); truthy(t19813) ? t19813 : G.house_7479; }); ({ const Value t19815[] = {K2_17178, ({ const Value t19816 = f1233(K2_17178, i_17179, ink2_17187, level2_17180); ({ const Value t19817[] = {get(G.WC_2107, NM(493), SITE(12604))}; call(t19816, undefined, t19817, uint32_t(1)); }); }), look7_17188, ({ const Value t19818[] = {K2_17178}; call(G.paintOf2_2118, undefined, t19818, uint32_t(1)); }), Value(function(w1304, "", 0, {css12_17183, n3_17189}, 2)), i_17179, G.WC_2107}; call(t19814, undefined, t19815, uint32_t(7)); }); });
(void)({ const Value t19819 = c2_17181; invoke(t19819, NM(40), SITE(12605), nullptr, uint32_t(0)); });
return undefined;
}
// function 64377
static Sleeper g1422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17533 = c[0]; 
Value a2_17534 = ({ const Value t21525 = S44_17533; ({ const Value t21526[] = {({ Obj* t21527 = object(5); copyInto(t21527, ({ const Value t21528 = S44_17533; ({ const Value t21529[] = {({ const Value t21530 = S44_17533; ({ const Value t21531[] = {TX(1119), TX(53)}; invoke(t21530, NM(1128), SITE(13627), t21531, uint32_t(2)); }); })}; invoke(t21528, NM(425), SITE(13628), t21529, uint32_t(1)); }); })); t21527->put(NM(297), Value(1.0)); t21527->put(NM(469), TX(1447)); t21527->put(NM(462), Value(1.0)); t21527->put(NM(460), TX(1288)); Value{t21527}; }), TX(13)}; invoke(t21525, NM(1129), SITE(13629), t21526, uint32_t(2)); }); });
(void)({ const Value t21532 = TX(1467); set(a2_17534, NM(84), t21532, SITE(13630)); t21532; });
(void)(co_await Each{({ const Value t21533 = a2_17534; ({ const Value t21534[] = {Value((num(get(S44_17533, NM(7), SITE(13631))) - 1.0)), get(S44_17533, NM(493), SITE(13632))}; invoke(t21533, NM(1127), SITE(13633), t21534, uint32_t(2)); }); })});
(void)({ const double t21535 = 1.0; set(a2_17534, NM(370), Value(t21535), SITE(13634)); t21535; });
Value b_17535 = ({ const Value t21536 = S44_17533; ({ const Value t21537[] = {TX(1400), Value((num(get(S44_17533, NM(7), SITE(13635))) - 0.4)), get(S44_17533, NM(493), SITE(13636)), made(SHAPE(279), {TX(706)})}; invoke(t21536, NM(411), SITE(13637), t21537, uint32_t(4)); }); });
{ double i_17537 = 0.0;
for (; (i_17537 < 2.0); (i_17537 = (i_17537 + 1.0))) {
(void)(co_await Each{({ const Value t21539 = a2_17534; ({ const Value t21540[] = {TX(1468), Value(2.4)}; invoke(t21539, NM(1131), SITE(13638), t21540, uint32_t(2)); }); })});
} }
double t_17536 = 0.0;
(void)({ const Value t21541 = S44_17533; ({ const Value t21542[] = {TX(1438), Value((-22.0)), a2_17534}; invoke(t21541, NM(1113), SITE(13639), t21542, uint32_t(3)); }); });
while ((t_17536 < 1.0)) {
{
(void)(t_17536 = ({ double t21543 = t_17536; (t21543 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21544 = b_17535; const Value t21546 = get(t21544, NM(7), SITE(13640)); const Value t21547 = add(t21546, Value(0.3)); set(t21544, NM(7), t21547, SITE(13641)); t21547; });
(void)({ const double t21548 = (5.0 * t_17536); set(b_17535, NM(145), Value(t21548), SITE(13642)); t21548; });
}
}
(void)({ const bool t21549 = true; set(b_17535, NM(1135), Value(t21549), SITE(13643)); t21549; });
if (truthy(({ const Value t21550 = S44_17533; ({ const Value t21551[] = {Value(0.35)}; invoke(t21550, NM(124), SITE(13644), t21551, uint32_t(1)); }); }))) {
{
(void)({ const Value t21552 = S44_17533; ({ const Value t21553[] = {TX(1469), Value((-10.0)), made(SHAPE(287), {add(get(S44_17533, NM(7), SITE(13645)), Value(9.0)), get(G.Z_2151, NM(621), SITE(13646))})}; invoke(t21552, NM(1113), SITE(13647), t21553, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21554 = a2_17534; ({ const Value t21555[] = {TX(1382), Value(2.0)}; invoke(t21554, NM(1131), SITE(13648), t21555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21556 = a2_17534; ({ const Value t21557[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21556, NM(143), SITE(13649), t21557, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21558 = a2_17534; ({ const Value t21559[] = {TX(1129), Value(3.0)}; invoke(t21558, NM(1131), SITE(13650), t21559, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21560 = a2_17534; ({ const Value t21561[] = {Value(1.0)}; invoke(t21560, NM(143), SITE(13651), t21561, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64752
Value w1489(const Call& c) { (void)c;     Value a2_17669 = c[0]; 
return ({ const Value t22355 = a2_17669; ({ const Value t22356[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t22355, NM(1131), SITE(14225), t22356, uint32_t(3)); }); });
}
// function 65349
Value w1567(const Call& c) { (void)c;     Value a2_17855 = c[0]; 
return Value(({ const double t23726 = 0.0; set(a2_17855, NM(723), Value(t23726), SITE(15097)); t23726; }));
}
// function 65467
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17881 = c.fn->held_()[0]; const Value i_17906 = c.fn->held_()[1]; const Value a2_17905 = c.fn->held_()[2]; const Value D11_17883 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24085 = S44_17881; ({ const Value t24086[] = {Value((num(i_17906) * 0.5))}; invoke(t24085, NM(1069), SITE(15357), t24086, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24087 = a2_17905; ({ const Value t24088[] = {Value((num(D11_17883) - (num(i_17906) * 0.6))), get(G.Z_2151, NM(496), SITE(15358)), made(SHAPE(281), {Value(true)})}; invoke(t24087, NM(1127), SITE(15359), t24088, uint32_t(3)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65598
static Sleeper g1603(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17920 = c.fn->held_()[0]; const Value c2_17924 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24212 = a2_17920; ({ const Value t24213[] = {Value((num(get(c2_17924, NM(7), SITE(15449))) - 0.6)), get(c2_17924, NM(271), SITE(15450))}; invoke(t24212, NM(1127), SITE(15451), t24213, uint32_t(2)); }); })});
(void)({ const bool t24214 = true; set(a2_17920, NM(1135), Value(t24214), SITE(15452)); t24214; });
co_return undefined;
}
Value w1603(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1603(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66634
static Sleeper g1716(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18208 = c[0]; 
Value l_18209 = ({ const Value t26323 = listed({Value(0.0), Value(1.0)}); ({ const Value t26324[] = {Value(function(w1717, "", 1, {S44_18208}, 2))}; invoke(t26323, NM(16), SITE(16852), t26324, uint32_t(1)); }); }); Value b_18210 = ({ const Value t26325 = l_18209; ({ const Value t26326[] = {Value(function(w1718, "", 2, {S44_18208}, 2))}; invoke(t26325, NM(16), SITE(16853), t26326, uint32_t(1)); }); });
Box* on14_18211 = box(Value(true));
(void)({ const Value t26327 = S44_18208; ({ const Value t26328[] = {({ const Value t26329 = Value(function(w1719, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18211), 0), l_18209, b_18210}, 0)); call(t26329, undefined, nullptr, uint32_t(0)); })}; invoke(t26327, NM(453), SITE(16854), t26328, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26330 = S44_18208; ({ Arr* t26331 = array(1); spread(t26331, ({ const Value t26332 = l_18209; ({ const Value t26333[] = {Value(function(w1721, "", 2, {S44_18208}, 2))}; invoke(t26332, NM(16), SITE(16855), t26333, uint32_t(1)); }); })); const Value t26331r = invoke(t26330, NM(292), SITE(16856), t26331->a, uint32_t(t26331->n)); keep(t26331); t26331r; }); })});
(void)(on14_18211->v = Value(false));
(void)(co_await Each{({ const Value t26334 = S44_18208; ({ const Value t26335[] = {({ const Value t26336 = element(l_18209, 0.0); ({ const Value t26337[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t26336, NM(1131), SITE(16857), t26337, uint32_t(3)); }); }), ({ const Value t26338 = element(l_18209, 1.0); ({ const Value t26339[] = {TX(1178), Value(6.0)}; invoke(t26338, NM(1131), SITE(16858), t26339, uint32_t(2)); }); })}; invoke(t26334, NM(292), SITE(16859), t26335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26340 = S44_18208; ({ const Value t26341[] = {({ const Value t26342 = element(l_18209, 0.0); ({ const Value t26343[] = {TX(1122), Value(9.0), made(SHAPE(181), {TX(1490)})}; invoke(t26342, NM(1131), SITE(16860), t26343, uint32_t(3)); }); }), ({ const Value t26344 = element(l_18209, 1.0); ({ const Value t26345[] = {TX(1507), Value(9.0)}; invoke(t26344, NM(1131), SITE(16861), t26345, uint32_t(2)); }); })}; invoke(t26340, NM(292), SITE(16862), t26341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26346[] = {S44_18208, element(l_18209, 0.0), element(l_18209, 1.0), Value(10.0)}; call(G.chat_7505, undefined, t26346, uint32_t(4)); })});
(void)(on14_18211->v = Value(true));
(void)({ const Value t26347 = S44_18208; ({ const Value t26348[] = {({ const Value t26349 = Value(function(w1722, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18211), 0), l_18209, b_18210}, 0)); call(t26349, undefined, nullptr, uint32_t(0)); })}; invoke(t26347, NM(453), SITE(16863), t26348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26350 = S44_18208; ({ Arr* t26351 = array(1); spread(t26351, ({ const Value t26352 = l_18209; ({ const Value t26353[] = {Value(function(w1724, "", 1, {}, 2))}; invoke(t26352, NM(16), SITE(16864), t26353, uint32_t(1)); }); })); const Value t26351r = invoke(t26350, NM(292), SITE(16865), t26351->a, uint32_t(t26351->n)); keep(t26351); t26351r; }); })});
(void)(on14_18211->v = Value(false));
(void)({ const Value t26354 = b_18210; ({ const Value t26355[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26354, NM(21), SITE(16866), t26355, uint32_t(1)); }); });
co_return undefined;
}
Value w1716(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1716(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66857
Value w1739(const Call& c) { (void)c;     Value a2_18277 = c[0]; 
return ({ const Value t26798 = a2_18277; ({ const Value t26799[] = {TX(1364), Value(3.0)}; invoke(t26798, NM(1131), SITE(17180), t26799, uint32_t(2)); }); });
}
// function 67272
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18432 = c[0]; 
return ({ const Value t27756 = a2_18432; ({ const Value t27757[] = {Value((-1.0)), G.slow2_2145}; invoke(t27756, NM(143), SITE(17771), t27757, uint32_t(2)); }); });
}
// blown 78463
Value f2052(Value p_20447, Value s2_20448) { Globals& G = *now_; if (missing(s2_20448)) s2_20448 = Value(object()); 
(void)f2035(p_20447, Value(1.0), made(SHAPE(403), {Value(0.0), TX(1888)}));
double a2_20449 = (-0.36); Value t_20450 = ({ const Value t32995 = get(s2_20448, NM(174), SITE(21296)); truthy(t32995) ? t32995 : Value(0.0); }); Value on14_20451 = get(s2_20448, NM(617), SITE(21297));
{ double q2_20454 = 0.0;
for (; (q2_20454 < 4.0); (q2_20454 = (q2_20454 + 1.0))) {
{
double x_20455 = ((a2_20449 + 0.1) + (q2_20454 * 0.125));
(void)({ const Value t32997 = p_20447; ({ const Value t32998[] = {glue({TX(89), Value((x_20455 + 0.03)), TX(1849), Value((x_20455 + 0.02)), TX(1889), Value((x_20455 - 0.05)), TX(1890), Value((x_20455 - 0.13)), TX(1891), Value((x_20455 - 0.16)), TX(1892)}), Value(0.0), G.INK5_2470, Value(0.062)}; invoke(t32997, NM(550), SITE(21298), t32998, uint32_t(4)); }); });
(void)({ const Value t32999 = p_20447; ({ const Value t33000[] = {glue({TX(89), Value((x_20455 + 0.03)), TX(1849), Value((x_20455 + 0.02)), TX(1889), Value((x_20455 - 0.05)), TX(1890), Value((x_20455 - 0.13)), TX(1891), Value((x_20455 - 0.16)), TX(1892)}), Value(0.0), TX(1893), Value(0.046)}; invoke(t32999, NM(550), SITE(21299), t33000, uint32_t(4)); }); });
(void)({ const Value t33001 = p_20447; ({ const Value t33002[] = {Value((x_20455 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1894), G.INK5_2470, Value(0.003)}; invoke(t33001, NM(549), SITE(21300), t33002, uint32_t(7)); }); });
if (truthy(({ const Value t33004 = on14_20451; !truthy(t33004) ? t33004 : Value((std::sin(({ double t33003 = (num(t_20450) * 40.0); (t33003 + (q2_20454 * 9.0)); })) > 0.1)); }))) {
{
double h4_20456 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33005 = (num(t_20450) * 53.0); (t33005 + (q2_20454 * 5.0)); })))));
(void)({ const Value t33006 = p_20447; ({ const Value t33007[] = {glue({TX(89), Value((x_20455 - 0.185)), TX(1895), Value((x_20455 - 0.2)), TX(67), Value((0.45 + (h4_20456 * 0.6))), TX(67), Value((x_20455 - 0.19)), TX(67), Value((0.45 + h4_20456)), TX(393), Value((x_20455 - 0.15)), TX(67), Value((0.45 + (h4_20456 * 0.6))), TX(67), Value((x_20455 - 0.14)), TX(1896)}), TX(1897), Value(0.0)}; invoke(t33006, NM(550), SITE(21301), t33007, uint32_t(3)); }); });
(void)({ const Value t33008 = p_20447; ({ const Value t33009[] = {glue({TX(89), Value((x_20455 - 0.175)), TX(1895), Value((x_20455 - 0.18)), TX(67), Value((0.45 + (h4_20456 * 0.4))), TX(67), Value((x_20455 - 0.175)), TX(67), Value((0.45 + (h4_20456 * 0.6))), TX(393), Value((x_20455 - 0.155)), TX(67), Value((0.45 + (h4_20456 * 0.4))), TX(67), Value((x_20455 - 0.15)), TX(1896)}), TX(1898), Value(0.0)}; invoke(t33008, NM(550), SITE(21302), t33009, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33010 = p_20447; ({ const Value t33011[] = {Value((a2_20449 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33012 = p_20447; ({ const Value t33013[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1830)}), listed({Value(0.6), TX(1899)}), listed({Value(1.0), TX(1900)})}; invoke(t33012, NM(127), SITE(21303), t33013, uint32_t(7)); }); }), G.INK5_2470, Value(0.025)}; invoke(t33010, NM(61), SITE(21304), t33011, uint32_t(7)); }); });
{ double e_20457 = 0.0;
for (; (e_20457 < 8.0); (e_20457 = (e_20457 + 1.0))) {
(void)({ const Value t33015 = p_20447; ({ const Value t33016[] = {listed({listed({Value(((a2_20449 + 0.1) + (e_20457 * 0.062))), Value(0.515)}), listed({Value(((a2_20449 + 0.1) + (e_20457 * 0.062))), Value(0.685)})}), TX(1901), Value(0.009)}; invoke(t33015, NM(117), SITE(21305), t33016, uint32_t(3)); }); });
} }
(void)({ const Value t33017 = p_20447; ({ const Value t33018[] = {Value((a2_20449 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1840)}; invoke(t33017, NM(61), SITE(21306), t33018, uint32_t(5)); }); });
(void)({ const Value t33019 = p_20447; ({ const Value t33020[] = {glue({TX(89), Value((a2_20449 + 0.14)), TX(1902), Value((a2_20449 + 0.12)), TX(1903), Value((a2_20449 + 0.3)), TX(1904), Value((a2_20449 + 0.56)), TX(1905), Value((a2_20449 + 0.58)), TX(1906)}), TX(1832), G.INK5_2470, Value(0.012)}; invoke(t33019, NM(550), SITE(21307), t33020, uint32_t(4)); }); });
(void)({ const Value t33021 = p_20447; ({ const Value t33022[] = {glue({TX(89), Value((a2_20449 + 0.16)), TX(1907), Value((a2_20449 + 0.16)), TX(1908), Value((a2_20449 + 0.3)), TX(1909)}), Value(0.0), TX(1910), Value(0.012)}; invoke(t33021, NM(550), SITE(21308), t33022, uint32_t(4)); }); });
(void)({ const Value t33023 = p_20447; ({ const Value t33024[] = {Value((a2_20449 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1839)}; invoke(t33023, NM(61), SITE(21309), t33024, uint32_t(5)); }); });
for (Walk t33025(listed({Value(0.795), Value(0.855), Value(0.915)})); t33025.next();) { Value y_20458 = t33025.now();
(void)({ const Value t33026 = p_20447; ({ const Value t33027[] = {Value((a2_20449 + 0.562)), y_20458, Value(0.021), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t33026, NM(171), SITE(21310), t33027, uint32_t(6)); }); });
}
(void)({ const Value t33028 = p_20447; ({ const Value t33029[] = {listed({listed({Value((a2_20449 + 0.54)), Value(0.752)}), listed({Value((a2_20449 + 0.67)), Value(0.752)}), listed({Value((a2_20449 + 0.585)), Value(0.79)})}), TX(1911), TX(1912), Value(0.004)}; invoke(t33028, NM(124), SITE(21311), t33029, uint32_t(4)); }); });
for (Walk t33030(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33030.next();) { const Value t33031 = listOf(t33030.now()); Value x_20459 = element(t33031, 0.0); Value y_20460 = element(t33031, 1.0);
(void)({ const Value t33032 = p_20447; ({ const Value t33033[] = {add(Value(a2_20449), x_20459), y_20460, Value(0.003), TX(1912), Value(0.0)}; invoke(t33032, NM(171), SITE(21312), t33033, uint32_t(5)); }); });
}
double b_20452 = 0.385;
(void)({ const Value t33034 = p_20447; ({ const Value t33035[] = {Value((b_20452 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1913), G.INK5_2470, Value(0.035)}; invoke(t33034, NM(61), SITE(21313), t33035, uint32_t(7)); }); });
{ double y_20461 = 0.16;
for (; (y_20461 < 0.61); (void)(y_20461 = (y_20461 + 0.03))) {
(void)({ const Value t33037 = p_20447; ({ const Value t33038[] = {listed({listed({Value((b_20452 - 0.018)), Value(({ double t33039 = y_20461; (t33039 + (truthy(on14_20451) ? Jmod((num(t_20450) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20452 + 0.048)), Value(({ double t33040 = y_20461; (t33040 + (truthy(on14_20451) ? Jmod((num(t_20450) * 3.0), 0.03) : 0.0)); }))})}), TX(1914), Value(0.007)}; invoke(t33037, NM(117), SITE(21314), t33038, uint32_t(3)); }); });
} }
for (Walk t33041(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33041.next();) { const Value t33042 = listOf(t33041.now()); Value y_20462 = element(t33042, 0.0); Value r4_20463 = element(t33042, 1.0);
(void)({ const Value t33043 = p_20447; ({ const Value t33044[] = {Value((b_20452 - 0.03)), Value((num(y_20462) - num(r4_20463))), Value(0.09), Value((num(r4_20463) * 2.0)), TX(1864), G.INK5_2470, Value(0.015)}; invoke(t33043, NM(61), SITE(21315), t33044, uint32_t(7)); }); });
}
if (!equal(get(s2_20448, NM(1392), SITE(21316)), Value(0.0))) {
(void)({ const Value t33045 = p_20447; ({ const Value t33046[] = {Value((b_20452 + 0.03)), Value(0.42), Value(function(w2053, "", 1, {}, 2))}; invoke(t33045, NM(664), SITE(21317), t33046, uint32_t(3)); }); });
}
(void)({ const Value t33047 = p_20447; ({ const Value t33048[] = {Value((a2_20449 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1879), Value(0.0)}; invoke(t33047, NM(61), SITE(21318), t33048, uint32_t(6)); }); });
Value R6_20453 = ({ const Value t33049[] = {Value(8.0)}; call(G.rng_2471, undefined, t33049, uint32_t(1)); });
{ double n3_20466 = 0.0;
for (; (n3_20466 < 12.0); (n3_20466 = (n3_20466 + 1.0))) {
{
double x_20467 = ((a2_20449 + 0.06) + (num(call(R6_20453, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20468 = (0.275 + (num(call(R6_20453, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33051 = p_20447; ({ const Value t33052[] = {listed({listed({Value(x_20467), Value(y_20468)}), listed({Value(((x_20467 + 0.02) + (num(call(R6_20453, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20468 + ((num(call(R6_20453, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1915), Value(0.0025)}; invoke(t33051, NM(117), SITE(21319), t33052, uint32_t(3)); }); });
}
} }
(void)({ const Value t33053[] = {p_20447, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2478, undefined, t33053, uint32_t(3)); });
(void)({ const Value t33054 = p_20447; ({ const Value t33055[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1868), Value(0.0), Value(0.008)}; invoke(t33054, NM(61), SITE(21320), t33055, uint32_t(7)); }); });
(void)({ const Value t33056 = p_20447; ({ const Value t33057[] = {TX(1916), Value(0.0), TX(1868), Value(0.007)}; invoke(t33056, NM(550), SITE(21321), t33057, uint32_t(4)); }); });
if ((({ Value t33058 = get(p_20447, NM(152), SITE(21322)); (num(t33058) * num(get(G.Pen2_2405, NM(493), SITE(21323)))); }) > 190.0)) {
(void)({ const Value t33059 = p_20447; ({ const Value t33060[] = {TX(1917), Value((-0.025)), Value(0.132), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t33059, NM(174), SITE(21324), t33060, uint32_t(7)); }); });
}
return undefined;
}
Value w2052(const Call& c) { (void)c;  return Value(f2052(c[0], c[1])); }
// mine7 80025
bool f2182(Value q2_21287) { 
return (less(get(q2_21287, NM(58), SITE(22213)), Value(0.4), 1) && less(get(q2_21287, NM(763), SITE(22214)), Value(0.4), 0));
}
// laneSign 80224
Value f2219(Value K2_21453, Value e_21454, Value board10_21455, Value txt_21456, Value z_21457) { Globals& G = *now_; 
const Value t34697 = K2_21453; needObject(t34697); Value c2_21458 = get(t34697, NM(186), SITE(22372)); Value css12_21459 = get(t34697, NM(555), SITE(22373)); Value mixc18_21460 = get(t34697, NM(556), SITE(22374)); Value L5_21461 = get(t34697, NM(207), SITE(22375)); Value WHITE36_21462 = get(t34697, NM(1225), SITE(22376)); Value PX_21463 = get(t34697, NM(592), SITE(22377)); Value box11_21464 = get(t34697, NM(476), SITE(22378)); Value right2_21465 = get(t34697, NM(595), SITE(22379)); bool US3_21466 = equal(get(get(get(K2_21453, NM(500), SITE(22380)), NM(104), SITE(22381)), NM(1427), SITE(22382)), TX(758)); double A3_21467 = ({ Value t34698 = get(e_21454, NM(123), SITE(22383)); Jmax(num(t34698), num(get(e_21454, NM(428), SITE(22384)))); }); bool less2_21468 = ({ Value t34699 = get(e_21454, NM(428), SITE(22385)); less(t34699, get(e_21454, NM(123), SITE(22386)), 0); }); bool miles_21469 = equal(get(get(K2_21453, NM(268), SITE(22387)), NM(1077), SITE(22388)), TX(1106));
for (Walk t34700((less2_21468 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34700.next();) { Value d_21470 = t34700.now();
{
double X_21471 = (num(get(e_21454, NM(103), SITE(22389))) - num(d_21470)); Value x_21472 = ({ const Value t34701[] = {Value(X_21471), z_21457}; call(PX_21463, undefined, t34701, uint32_t(2)); });
if ((less(x_21472, Value((num(get(box11_21464, NM(7), SITE(22390))) - 60.0)), 0) || less(x_21472, add(right2_21465, Value(60.0)), 1))) {
continue;
}
Value lum2_21473 = ({ const Value t34702[] = {Value(({ double t34704 = (0.55 + (0.45 * (1.0 - num(get(L5_21461, NM(607), SITE(22391)))))); (t34704 + (0.4 * num(({ const Value t34703 = get(K2_21453, NM(1428), SITE(22392)); truthy(t34703) ? t34703 : Value(0.0); })))); }))}; call(G.clamp11_2535, undefined, t34702, uint32_t(1)); }); const Value t34710 = listOf(({ const Value t34705[] = {Value(X_21471), z_21457, Value(1.8), Value((US3_21466 ? 12.0 : 28.0)), Value((US3_21466 ? 12.0 : 34.0)), ({ const Value t34706[] = {(US3_21466 ? ({ const Value t34707[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21473}; call(mixc18_21460, undefined, t34707, uint32_t(3)); }) : ({ const Value t34708[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21473}; call(mixc18_21460, undefined, t34708, uint32_t(3)); }))}; call(css12_21459, undefined, t34706, uint32_t(1)); }), ({ const Value t34709[] = {(US3_21466 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21462), Value(0.85)}; call(css12_21459, undefined, t34709, uint32_t(2)); })}; call(board10_21455, undefined, t34705, uint32_t(7)); })); Value cx_21474 = element(t34710, 0.0); Value cy_21475 = element(t34710, 1.0); Value ink2_21476 = ({ const Value t34711[] = {(US3_21466 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21462), Value(0.95)}; call(css12_21459, undefined, t34711, uint32_t(2)); }); double w_21477 = (US3_21466 ? 5.0 : 6.0); double top3_21478 = (num(cy_21475) - (US3_21466 ? 9.0 : 13.0)); Value bot_21479 = add(cy_21475, Value((US3_21466 ? 9.0 : 7.0)));
if (US3_21466) {
{
(void)({ const Value t34712 = c2_21458; invoke(t34712, NM(119), SITE(22393), nullptr, uint32_t(0)); });
for (Walk t34713(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34713.next();) { const Value t34714 = listOf(t34713.now()); Value i_21480 = element(t34714, 0.0); Value j_21481 = element(t34714, 1.0);
(void)({ const Value t34715 = c2_21458; ({ const Value t34716[] = {add(cx_21474, Value((num(i_21480) * 17.5))), add(cy_21475, Value((num(j_21481) * 17.5)))}; invoke(t34715, NM(276), SITE(22394), t34716, uint32_t(2)); }); });
}
(void)({ const Value t34717 = c2_21458; invoke(t34717, NM(277), SITE(22395), nullptr, uint32_t(0)); });
(void)({ const Value t34720 = ({ const Value t34718[] = {({ const Value t34719[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21473}; call(mixc18_21460, undefined, t34719, uint32_t(3)); })}; call(css12_21459, undefined, t34718, uint32_t(1)); }); set(c2_21458, NM(27), t34720, SITE(22396)); t34720; });
(void)({ const Value t34721 = c2_21458; invoke(t34721, NM(204), SITE(22397), nullptr, uint32_t(0)); });
(void)({ const Value t34723 = ({ const Value t34722[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21459, undefined, t34722, uint32_t(2)); }); set(c2_21458, NM(289), t34723, SITE(22398)); t34723; });
(void)({ const double t34724 = 1.0; set(c2_21458, NM(290), Value(t34724), SITE(22399)); t34724; });
(void)({ const Value t34725 = c2_21458; invoke(t34725, NM(291), SITE(22400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34726 = ink2_21476; set(c2_21458, NM(289), t34726, SITE(22401)); t34726; });
(void)({ const double t34727 = 1.7; set(c2_21458, NM(290), Value(t34727), SITE(22402)); t34727; });
(void)({ const Value t34728 = c2_21458; invoke(t34728, NM(119), SITE(22403), nullptr, uint32_t(0)); });
{ double l_21482 = 0.0;
for (; (l_21482 < A3_21467); (l_21482 = (l_21482 + 1.0))) {
{
Value x02_21483 = add(cx_21474, Value(((l_21482 - ((A3_21467 - 1.0) / 2.0)) * w_21477))); bool gone2_21484 = (l_21482 == 0.0);
if (!gone2_21484) {
{
(void)({ const Value t34730 = c2_21458; ({ const Value t34731[] = {x02_21483, bot_21479}; invoke(t34730, NM(326), SITE(22404), t34731, uint32_t(2)); }); });
(void)({ const Value t34732 = c2_21458; ({ const Value t34733[] = {x02_21483, Value(top3_21478)}; invoke(t34732, NM(276), SITE(22405), t34733, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_21458; ({ const Value t34735[] = {Value((num(x02_21483) - 2.0)), Value((top3_21478 + 3.0))}; invoke(t34734, NM(326), SITE(22406), t34735, uint32_t(2)); }); });
(void)({ const Value t34736 = c2_21458; ({ const Value t34737[] = {x02_21483, Value(top3_21478)}; invoke(t34736, NM(276), SITE(22407), t34737, uint32_t(2)); }); });
(void)({ const Value t34738 = c2_21458; ({ const Value t34739[] = {add(x02_21483, Value(2.0)), Value((top3_21478 + 3.0))}; invoke(t34738, NM(276), SITE(22408), t34739, uint32_t(2)); }); });
}
} else {
if (less2_21468) {
{
(void)({ const Value t34740 = c2_21458; ({ const Value t34741[] = {x02_21483, bot_21479}; invoke(t34740, NM(326), SITE(22409), t34741, uint32_t(2)); }); });
(void)({ const Value t34742 = c2_21458; ({ const Value t34743[] = {x02_21483, cy_21475}; invoke(t34742, NM(276), SITE(22410), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_21458; ({ const Value t34745[] = {add(x02_21483, Value((w_21477 * 0.8))), Value((num(cy_21475) - 4.0))}; invoke(t34744, NM(276), SITE(22411), t34745, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34746 = c2_21458; ({ const Value t34747[] = {add(x02_21483, Value((w_21477 * 0.8))), Value((num(bot_21479) - 3.0))}; invoke(t34746, NM(326), SITE(22412), t34747, uint32_t(2)); }); });
(void)({ const Value t34748 = c2_21458; ({ const Value t34749[] = {x02_21483, cy_21475}; invoke(t34748, NM(276), SITE(22413), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_21458; ({ const Value t34751[] = {x02_21483, Value(top3_21478)}; invoke(t34750, NM(276), SITE(22414), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_21458; ({ const Value t34753[] = {Value((num(x02_21483) - 2.0)), Value((top3_21478 + 3.0))}; invoke(t34752, NM(326), SITE(22415), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_21458; ({ const Value t34755[] = {x02_21483, Value(top3_21478)}; invoke(t34754, NM(276), SITE(22416), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_21458; ({ const Value t34757[] = {add(x02_21483, Value(2.0)), Value((top3_21478 + 3.0))}; invoke(t34756, NM(276), SITE(22417), t34757, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34758 = c2_21458; invoke(t34758, NM(291), SITE(22418), nullptr, uint32_t(0)); });
if (!US3_21466) {
(void)({ const Value t34759[] = {(less2_21468 ? (miles_21469 ? (equal(d_21470, Value(400.0)) ? TX(1962) : TX(1963)) : add(d_21470, TX(1964))) : TX(2)), cx_21474, add(cy_21475, Value(14.4)), ({ const Value t34760[] = {WHITE36_21462, Value(0.95)}; call(css12_21459, undefined, t34760, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21456, undefined, t34759, uint32_t(6)); });
}
(void)({ const double t34761 = 1.0; set(c2_21458, NM(30), Value(t34761), SITE(22419)); t34761; });
}
}
return undefined;
}
// function 84652
Value w2428(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23498 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23648 = num(c.fn->held_()[2]); const double m3_23497 = num(c.fn->held_()[3]); Box* y_23499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23649 = num(c.fn->held_()[5]);  const Value t40468 = listOf(c[0]); Value a2_23651 = element(t40468, 0.0); Value b_23652 = element(t40468, 1.0); Value j_23653 = c[1]; 
return ({ const Value t40469 = c2_22019->v; const Value t40470 = element(t40469, (truthy(j_23653) ? TX(257) : TX(258))); ({ const Value t40471[] = {({ Value t40472 = X_23498->v; add(t40472, Value((((num(a2_23651) * W9_23648) * 0.5) * m3_23497))); }), Value(({ Value t40473 = y_23499->v; (num(t40473) - ((num(b_23652) * T7_23649) * m3_23497)); }))}; call(t40470, t40469, t40471, uint32_t(2)); }); });
}
// function 85686
Value w2508(const Call& c) { (void)c;   const Value X_24169 = c.fn->held_()[0];  Value i_24174 = c[0]; 
return Value((((equal(get(i_24174, NM(83), SITE(26459)), TX(495)) || equal(get(i_24174, NM(83), SITE(26460)), TX(62))) && less(X_24169, get(i_24174, NM(103), SITE(26461)), 1)) && less(X_24169, get(i_24174, NM(101), SITE(26462)), 0)));
}
// little 82591
Value w2644(const Call& c) { (void)c;   Box* rests_22023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22021 = c.fn->held_()[5]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22105 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22022 = c.fn->held_()[29]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22020 = c.fn->held_()[39]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22035 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22109 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_24879 = c[0]; 
return f2437(q2_24879, rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
// function 89570
Value w2756(const Call& c) { (void)c;   const Value front7_25490 = c.fn->held_()[0]; const Value t_25494 = c.fn->held_()[1];   
return listed({front7_25490, t_25494});
}
// season 91552
Value f2820(Value l_25938, Value d_25939) { Globals& G = *now_; 
double k_25940 = Jround(num(d_25939));
if ((equal(get(G.season_7620, NM(152), SITE(28755)), Value(k_25940)) && equal(get(G.season_7620, NM(123), SITE(28756)), l_25938))) {
return get(G.season_7620, NM(117), SITE(28757));
}
double bare6_25941 = ({ Value t45385 = ({ const Value t45383[] = {d_25939, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45383, uint32_t(3)); }); Jmax(num(t45385), (1.0 - num(({ const Value t45384[] = {d_25939, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45384, uint32_t(3)); })))); });
(void)({ const double t45386 = k_25940; set(G.season_7620, NM(152), Value(t45386), SITE(28758)); t45386; });
(void)({ const Value t45387 = l_25938; set(G.season_7620, NM(123), t45387, SITE(28759)); t45387; });
return ({ const Value t45397 = ({ Obj* t45388 = object(5); copyInto(t45388, l_25938); t45388->put(NM(1639), ({ Value t45390 = ({ const Value t45389[] = {d_25939}; call(G.ASPEN_2905, undefined, t45389, uint32_t(1)); }); f2821(t45390, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_25941); })); t45388->put(NM(1640), ({ Value t45392 = ({ const Value t45391[] = {Value((less(add(d_25939, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_25939) - 14.0))))}; call(G.COTTON_2906, undefined, t45391, uint32_t(1)); }); f2821(t45392, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25941); })); t45388->put(NM(1641), ({ Value t45394 = ({ const Value t45393[] = {Value(Jmax(1.0, (num(d_25939) - 10.0)))}; call(G.POPLAR_2907, undefined, t45393, uint32_t(1)); }); f2821(t45394, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_25941); })); t45388->put(NM(15), ({ Value t45396 = ({ const Value t45395[] = {Value(Jmax(1.0, (num(d_25939) - 14.0)))}; call(G.COTTON_2906, undefined, t45395, uint32_t(1)); }); f2821(t45396, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25941); })); Value{t45388}; }); set(G.season_7620, NM(117), t45397, SITE(28760)); t45397; });
}
Value w2820(const Call& c) { (void)c;  return Value(f2820(c[0], c[1])); }
// f3 93008
Value f2917(double X_26614, Value sd_26514, Value n3_26499, Value w_26606) { Globals& G = *now_; 
return ({ Value t46789 = ({ const Value t46786[] = {sd_26514, ({ Value t46787 = add(Value(1730.0), n3_26499); add(t46787, Value(double(i32(num(w_26606)) | i32(0.0)))); }), Value((X_26614 / num(w_26606)))}; call(G.noise_269, undefined, t46786, uint32_t(3)); }); add(t46789, Value((0.4 * num(({ const Value t46788[] = {sd_26514, add(Value(1737.0), n3_26499), Value((X_26614 / (num(w_26606) * 0.37)))}; call(G.noise_269, undefined, t46788, uint32_t(3)); }))))); });
}
// function 96991
Value w2963(const Call& c) { (void)c;   const Value K2_26895 = c.fn->held_()[0];  Value X_26922 = c[0]; 
return listed({Value((num(X_26922) - num(get(K2_26895, NM(103), SITE(30009))))), Value(({ double t47452 = f2961(X_26922, K2_26895); (t47452 + f2959(X_26922, K2_26895)); }))});
}
// terraces 101109
Value f3095(Value K2_27870, Value n3_27871, Value z_27872, Value i0_27873, Value N8_27874, Value x02_27875, Value dx_27876, Value SP_27877, Value Y_27878) { Globals& G = *now_; 
const Value t49391 = K2_27870; needObject(t49391); Value c2_27879 = get(t49391, NM(186), SITE(31180)); Value L5_27880 = get(t49391, NM(207), SITE(31181)); Value css12_27881 = get(t49391, NM(555), SITE(31182)); Value mixc18_27882 = get(t49391, NM(556), SITE(31183)); Value world_27883 = get(t49391, NM(500), SITE(31184)); Value land2_27884 = get(t49391, NM(104), SITE(31185)); Value PY_27885 = get(t49391, NM(593), SITE(31186)); Value tone3_27886 = get(t49391, NM(372), SITE(31187)); Value z2_27887 = ({ Value t49392 = G.ROWS4_3168; element(t49392, add(n3_27871, Value(1.0))); }); double dx2_27888 = ({ double t49393 = (num(get(K2_27870, NM(1589), SITE(31188))) * num(z2_27887)); (t49393 / num(get(K2_27870, NM(116), SITE(31189)))); }); bool tea2_27889 = less(({ Value t49398 = ({ const Value t49395 = get(({ Value t49394 = get(K2_27870, NM(646), SITE(31190)); element(t49394, get(K2_27870, NM(647), SITE(31191))); }), NM(1671), SITE(31192)); truthy(t49395) ? t49395 : Value(0.0); }); add(t49398, ({ const Value t49397 = get(({ Value t49396 = get(K2_27870, NM(646), SITE(31193)); element(t49396, get(K2_27870, NM(649), SITE(31194))); }), NM(1671), SITE(31195)); truthy(t49397) ? t49397 : Value(0.0); })); }), Value(0.0), 1); double h0_27890 = (num(element(G.RISE_3213, z_27872)) * (tea2_27889 ? 0.62 : 1.0)); Value sd_27891 = get(world_27883, NM(492), SITE(31196)); Value d0_27892 = ({ const Value t49399[] = {K2_27870}; call(G.dayOf_3172, undefined, t49399, uint32_t(1)); }); Value G22_27893 = construct(global(NM(679), SITE(31197)), nullptr, uint32_t(0)); const Value t49400 = G.FLD_3216; needObject(t49400); Value H1_27895 = get(t49400, NM(1672), SITE(31198)); Value H22_27896 = get(t49400, NM(1673), SITE(31199)); Value Y2_27897 = get(t49400, NM(1674), SITE(31200)); Value on14_27898 = get(t49400, NM(220), SITE(31201)); Value r0_27899 = get(t49400, NM(1675), SITE(31202)); Value r12_27900 = get(t49400, NM(1676), SITE(31203)); Value g0_27901 = get(t49400, NM(1677), SITE(31204)); Value g1_27902 = get(t49400, NM(1678), SITE(31205)); Value lo_27903 = get(t49400, NM(319), SITE(31206)); Value cap5_27904 = get(t49400, NM(440), SITE(31207)); Value was_27905 = get(t49400, NM(1305), SITE(31208)); Value now4_27906 = get(t49400, NM(219), SITE(31209));
(void)(N8_27874 = Value(({ Value t49401 = N8_27874; Jmin(num(t49401), G.ST_3214); })));
Value keep4_27907 = ({ const Value t49403 = land2_27884; Value t49402 = get(t49403, NM(1679), SITE(31210)); if (!truthy(t49402)) { t49402 = construct(global(NM(679), SITE(31212)), nullptr, uint32_t(0)); set(t49403, NM(1679), t49402, SITE(31211)); } t49402; }); double own9_27908 = ({ Value t49404 = get(K2_27870, NM(1589), SITE(31213)); (num(t49404) / num(get(K2_27870, NM(116), SITE(31214)))); });
Value P15_27909 = ({ const Value t49405 = keep4_27907; ({ const Value t49406[] = {z_27872}; invoke(t49405, NM(75), SITE(31215), t49406, uint32_t(1)); }); });
if (!truthy(P15_27909)) {
(void)({ const Value t49407 = keep4_27907; ({ const Value t49408[] = {z_27872, (P15_27909 = made(SHAPE(463), {Value(0.0), ({ const Value t49409[] = {Value(1024.0)}; construct(global(NM(1403), SITE(31216)), t49409, uint32_t(1)); }), ({ const Value t49410[] = {Value((1024.0 * G.KEPT4_3215))}; construct(global(NM(205), SITE(31217)), t49410, uint32_t(1)); })}))}; invoke(t49407, NM(76), SITE(31218), t49408, uint32_t(2)); }); });
}
if (!equal(get(P15_27909, NM(4), SITE(31219)), Value(own9_27908))) {
{
(void)({ const double t49411 = own9_27908; set(P15_27909, NM(4), Value(t49411), SITE(31220)); t49411; });
(void)({ const Value t49412 = get(P15_27909, NM(806), SITE(31221)); ({ const Value t49413[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49412, NM(204), SITE(31222), t49413, uint32_t(1)); }); });
}
}
Value V5_27910 = get(P15_27909, NM(296), SITE(31223));
bool any2_27911 = false; double top3_27912 = (-1000000000.0); double low9_27913 = 1000000000.0;
{ double i_27919 = 0.0;
for (; ({ double t49415 = i_27919; less(Value(t49415), N8_27874, 0); }); (i_27919 = (i_27919 + 1.0))) {
{
Value q2_27920 = add(i0_27873, Value(i_27919)); double at19_27921 = double(i32(num(q2_27920)) & i32(1023.0)); double e_27922 = (at19_27921 * G.KEPT4_3215);
if (!equal(element(get(P15_27909, NM(806), SITE(31224)), at19_27921), q2_27920)) {
{
(void)({ const Value t49416 = q2_27920; put(get(P15_27909, NM(806), SITE(31225)), Value(at19_27921), t49416); t49416; });
double X_27926 = (num(q2_27920) * num(dx_27876)); Value here4_27927 = ({ const Value t49417[] = {({ const Value t49418 = world_27883; ({ const Value t49419[] = {Value(((std::floor((num(q2_27920) / 6.0)) * 6.0) * num(dx_27876))), Value(function(w3098, "", 1, {}, 2))}; invoke(t49418, NM(267), SITE(31226), t49419, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49417, uint32_t(3)); }); double k_27928 = Jmod((Jmod(num(q2_27920), 24.0) + 24.0), 24.0);
(void)({ const Value t49420 = here4_27927; put(V5_27910, Value(e_27922), t49420); t49420; });
if (truthy(here4_27927)) {
{
(void)({ const Value t49426 = ({ const Value t49421[] = {({ const Value t49422 = world_27883; ({ const Value t49423[] = {Value(((num(q2_27920) - k_27928) * num(dx_27876)))}; invoke(t49422, NM(42), SITE(31227), t49423, uint32_t(1)); }); }), ({ const Value t49424 = world_27883; ({ const Value t49425[] = {Value((((num(q2_27920) - k_27928) + 24.0) * num(dx_27876)))}; invoke(t49424, NM(42), SITE(31228), t49425, uint32_t(1)); }); }), Value((k_27928 / 24.0))}; call(G.mix3_265, undefined, t49421, uint32_t(3)); }); put(V5_27910, Value((e_27922 + 1.0)), t49426); t49426; });
(void)({ const Value t49430 = ({ const Value t49427[] = {add(({ const Value t49428[] = {sd_27891, Value(1950.0), Value(({ double t49429 = (X_27926 / num(add(Value(700.0), z_27872))); (t49429 + (num(n3_27871) * 1.7)); }))}; call(G.noise_269, undefined, t49428, uint32_t(3)); }), Value((tea2_27889 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49427, uint32_t(3)); }); put(V5_27910, Value((e_27922 + 2.0)), t49430); t49430; });
double a2_27930 = ({ double t49431 = (num(q2_27920) / 36.0); (t49431 + (num(n3_27871) * 7.0)); }); double b_27931 = ({ double t49432 = (num(q2_27920) / 27.0); (t49432 + (num(n3_27871) * 5.0)); }); double lean6_27932 = (1.7 * num(({ const Value t49433[] = {sd_27891, Value(1958.0), Value(({ double t49434 = (num(q2_27920) / 90.0); (t49434 + (num(n3_27871) * 3.0)); }))}; call(G.noise_269, undefined, t49433, uint32_t(3)); })));
(void)({ const double t49438 = ({ double t49437 = (1.5 * num(({ const Value t49435[] = {sd_27891, Value(1951.0), Value(a2_27930)}; call(G.noise_269, undefined, t49435, uint32_t(3)); }))); (t49437 + (0.3 * num(({ const Value t49436[] = {sd_27891, Value(1952.0), Value((num(q2_27920) / 9.0))}; call(G.noise_269, undefined, t49436, uint32_t(3)); })))); }); put(V5_27910, Value((e_27922 + 3.0)), Value(t49438)); t49438; });
(void)({ const double t49442 = ({ double t49441 = (1.5 * num(({ const Value t49439[] = {sd_27891, Value(1951.0), Value((a2_27930 + 0.5))}; call(G.noise_269, undefined, t49439, uint32_t(3)); }))); (t49441 + (0.3 * num(({ const Value t49440[] = {sd_27891, Value(1952.0), Value(((num(q2_27920) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49440, uint32_t(3)); })))); }); put(V5_27910, Value((e_27922 + 4.0)), Value(t49442)); t49442; });
(void)({ const Value t49444 = ({ const Value t49443[] = {sd_27891, Value(1954.0), Value(b_27931)}; call(G.noise_269, undefined, t49443, uint32_t(3)); }); put(V5_27910, Value((e_27922 + 5.0)), t49444); t49444; });
(void)({ const Value t49446 = ({ const Value t49445[] = {sd_27891, Value(1954.0), Value((b_27931 + lean6_27932))}; call(G.noise_269, undefined, t49445, uint32_t(3)); }); put(V5_27910, Value((e_27922 + 6.0)), t49446); t49446; });
(void)({ const double t49448 = (0.84 + (0.16 * num(({ const Value t49447[] = {sd_27891, Value(1959.0), Value((num(q2_27920) / 15.0))}; call(G.noise_269, undefined, t49447, uint32_t(3)); })))); put(V5_27910, Value((e_27922 + 7.0)), Value(t49448)); t49448; });
}
}
}
}
(void)({ const double t49449 = 0.0; put(on14_27898, Value(i_27919), Value(t49449)); t49449; });
if (!(({ Value t49450 = element(V5_27910, e_27922); (num(t49450) * num(element(V5_27910, (e_27922 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_27923 = element(V5_27910, e_27922); Value x_27924 = add(x02_27875, Value((i_27919 * num(SP_27877))));
(void)({ double t49455 = i_27919; ({ const Value t49454 = ({ Value t49453 = get(element(get(land2_27884, NM(855), SITE(31229)), n3_27871), NM(140), SITE(31230)); element(t49453, ({ const Value t49451 = land2_27884; ({ const Value t49452[] = {n3_27871, get(K2_27870, NM(116), SITE(31231)), q2_27920}; invoke(t49451, NM(1494), SITE(31232), t49452, uint32_t(3)); }); })); }); put(H1_27895, Value(t49455), t49454); t49454; }); });
(void)({ double t49464 = i_27919; ({ const Value t49463 = ({ const Value t49456 = land2_27884; ({ const Value t49457[] = {add(n3_27871, Value(1.0)), get(K2_27870, NM(116), SITE(31233)), Value((num(({ Value t49462 = get(K2_27870, NM(103), SITE(31234)); add(t49462, Value(({ double t49461 = ({ double t49460 = (num(x_27924) - num(({ const Value t49458 = K2_27870; ({ const Value t49459[] = {get(K2_27870, NM(103), SITE(31235)), z2_27887}; invoke(t49458, NM(592), SITE(31236), t49459, uint32_t(2)); }); }))); (t49460 * num(add(z2_27887, get(K2_27870, NM(587), SITE(31237))))); }); (t49461 / num(get(K2_27870, NM(116), SITE(31238)))); }))); })) / dx2_27888))}; invoke(t49456, NM(1492), SITE(31239), t49457, uint32_t(3)); }); }); put(H22_27896, Value(t49464), t49463); t49463; }); });
(void)({ double t49467 = i_27919; ({ const Value t49466 = ({ const Value t49465[] = {element(H22_27896, i_27919), z2_27887}; call(PY_27885, undefined, t49465, uint32_t(2)); }); put(Y2_27897, Value(t49467), t49466); t49466; }); });
(void)({ double t49469 = i_27919; ({ const Value t49468 = element(V5_27910, (e_27922 + 1.0)); put(lo_27903, Value(t49469), t49468); t49468; }); });
double up6_27925 = ({ Value t49470 = element(H1_27895, i_27919); (num(t49470) - num(element(H22_27896, i_27919))); });
if (((up6_27925 > 0.0) && ({ Value t49471 = element(Y2_27897, i_27919); less(t49471, add(element(Y_27878, i_27919), Value(2.0)), 1); }))) {
(void)({ double t49478 = i_27919; ({ const double t49477 = ({ double t49476 = ({ Value t49475 = ({ const Value t49472[] = {Value(({ Value t49473 = element(H1_27895, i_27919); (num(t49473) - num(element(lo_27903, i_27919))); })), Value((2.6 * h0_27890)), Value((4.6 * h0_27890))}; call(G.ease_267, undefined, t49472, uint32_t(3)); }); Jmin(Jmin(num(here3_27923), num(t49475)), num(({ const Value t49474[] = {Value((up6_27925 / (num(z_27872) - num(z2_27887)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49474, uint32_t(3)); }))); }); (t49476 * num(element(V5_27910, (e_27922 + 2.0)))); }); put(on14_27898, Value(t49478), Value(t49477)); t49477; }); });
}
if (!less(element(on14_27898, i_27919), Value(0.0), 1)) {
continue;
}
(void)(any2_27911 = true);
(void)(top3_27912 = ({ double t49479 = top3_27912; Jmax(t49479, num(element(H1_27895, i_27919))); }));
(void)(low9_27913 = ({ double t49480 = low9_27913; Jmin(t49480, num(element(H22_27896, i_27919))); }));
(void)({ double t49482 = i_27919; ({ const Value t49481 = element(V5_27910, (e_27922 + 3.0)); put(r0_27899, Value(t49482), t49481); t49481; }); });
(void)({ double t49484 = i_27919; ({ const Value t49483 = element(V5_27910, (e_27922 + 4.0)); put(r12_27900, Value(t49484), t49483); t49483; }); });
(void)({ double t49486 = i_27919; ({ const Value t49485 = element(V5_27910, (e_27922 + 5.0)); put(g0_27901, Value(t49486), t49485); t49485; }); });
(void)({ double t49488 = i_27919; ({ const Value t49487 = element(V5_27910, (e_27922 + 6.0)); put(g1_27902, Value(t49488), t49487); t49487; }); });
(void)({ double t49490 = i_27919; ({ const Value t49489 = (tea2_27889 ? Value(9.0) : element(V5_27910, (e_27922 + 7.0))); put(cap5_27904, Value(t49490), t49489); t49489; }); });
}
} }
if (!any2_27911) {
return undefined;
}
double j0_27914 = (std::floor((low9_27913 / h0_27890)) - 2.0); double j1_27915 = Jmin((std::ceil((top3_27912 / h0_27890)) + 2.0), (j0_27914 + 94.0));
if (((!tea2_27889 && less(z_27872, Value(200.0), 1)) && less(z_27872, Value(3000.0), 0))) {
{
(void)({ const Value t49491 = c2_27879; invoke(t49491, NM(119), SITE(31240), nullptr, uint32_t(0)); });
bool pen7_27933 = false;
Value foot8_27934 = Value(array());
{ double i_27935 = 0.0;
for (; ({ double t49493 = i_27935; less(Value(t49493), N8_27874, 2); }); (i_27935 = (i_27935 + 1.0))) {
{
double a2_27936 = ((({ double t49495 = i_27935; less(Value(t49495), N8_27874, 0); }) && less(element(on14_27898, i_27935), Value(0.3), 1)) ? ({ Value t49494 = element(H1_27895, i_27935); (num(t49494) - num(element(lo_27903, i_27935))); }) : 0.0); double h4_27937 = ((a2_27936 > 0.0) ? ({ double t49499 = ({ double t49498 = ({ double t49497 = ((1.0 - Jmin(1.0, num(element(cap5_27904, i_27935)))) * a2_27936); (t49497 * num(({ const Value t49496[] = {element(on14_27898, i_27935), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49496, uint32_t(3)); }))); }); (t49498 * num(get(K2_27870, NM(116), SITE(31241)))); }); (t49499 / num(add(z_27872, get(K2_27870, NM(587), SITE(31242))))); }) : 0.0); Value q2_27938 = add(i0_27873, Value(i_27935)); Value x_27939 = add(x02_27875, Value((i_27935 * num(SP_27877))));
if ((h4_27937 > 0.8)) {
{
if (!pen7_27933) {
(void)({ const Value t49500 = c2_27879; ({ const Value t49501[] = {Value((num(x_27939) - num(SP_27877))), element(Y_27878, Jmax(0.0, (i_27935 - 1.0)))}; invoke(t49500, NM(326), SITE(31243), t49501, uint32_t(2)); }); });
} else {
{
Value t_27940 = ({ const Value t49502[] = {sd_27891, Value(1963.0), q2_27938}; call(G.hash_268, undefined, t49502, uint32_t(3)); });
(void)({ const Value t49503 = c2_27879; ({ const Value t49504[] = {Value((num(x_27939) - (num(SP_27877) * (0.25 + (0.5 * num(({ const Value t49505[] = {sd_27891, Value(1962.0), q2_27938}; call(G.hash_268, undefined, t49505, uint32_t(3)); }))))))), Value(({ double t49507 = (num(({ Value t49506 = element(Y_27878, i_27935); add(t49506, element(Y_27878, (i_27935 - 1.0))); })) / 2.0); (t49507 - (less(t_27940, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_27940) - 0.4), 1.5))))); }))}; invoke(t49503, NM(276), SITE(31244), t49504, uint32_t(2)); }); });
}
}
(void)({ const Value t49508 = c2_27879; ({ const Value t49509[] = {x_27939, Value(({ Value t49511 = element(Y_27878, i_27935); (num(t49511) - (0.9 * num(({ const Value t49510[] = {sd_27891, Value(1964.0), q2_27938}; call(G.hash_268, undefined, t49510, uint32_t(3)); })))); }))}; invoke(t49508, NM(276), SITE(31245), t49509, uint32_t(2)); }); });
(void)({ const Value t49512 = foot8_27934; ({ const Value t49513[] = {listed({x_27939, Value(({ Value t49516 = ({ Value t49515 = element(Y_27878, i_27935); add(t49515, Value((h4_27937 * (0.85 + (0.3 * num(({ const Value t49514[] = {sd_27891, Value(1965.0), q2_27938}; call(G.hash_268, undefined, t49514, uint32_t(3)); }))))))); }); Jmin(num(t49516), num(element(Y2_27897, i_27935))); }))})}; invoke(t49512, NM(2), SITE(31246), t49513, uint32_t(1)); }); });
(void)(pen7_27933 = true);
}
} else {
if (pen7_27933) {
{
(void)({ const Value t49517 = c2_27879; ({ const Value t49518[] = {Value(Jmin(num(x_27939), num(add(x02_27875, Value(((num(N8_27874) - 1.0) * num(SP_27877))))))), element(Y_27878, ({ double t49519 = i_27935; Jmin(t49519, (num(N8_27874) - 1.0)); }))}; invoke(t49517, NM(276), SITE(31247), t49518, uint32_t(2)); }); });
{ double e_27941 = (num(lengthOf(foot8_27934, SITE(31248))) - 1.0);
for (; (e_27941 >= 0.0); (e_27941 = (e_27941 - 1.0))) {
(void)({ const Value t49521 = c2_27879; ({ const Value t49522[] = {element(element(foot8_27934, e_27941), 0.0), element(element(foot8_27934, e_27941), 1.0)}; invoke(t49521, NM(276), SITE(31249), t49522, uint32_t(2)); }); });
} }
(void)({ const Value t49523 = c2_27879; invoke(t49523, NM(277), SITE(31250), nullptr, uint32_t(0)); });
(void)({ const double t49524 = 0.0; set(foot8_27934, NM(82), Value(t49524), SITE(31251)); t49524; });
(void)(pen7_27933 = false);
}
}
}
}
} }
(void)({ const Value t49529 = ({ const Value t49525[] = {({ const Value t49526[] = {z_27872, ({ const Value t49527 = L5_27880; ({ const Value t49528[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49527, NM(193), SITE(31252), t49528, uint32_t(1)); }); })}; call(tone3_27886, undefined, t49526, uint32_t(2)); }), Value(0.9)}; call(css12_27881, undefined, t49525, uint32_t(2)); }); set(c2_27879, NM(27), t49529, SITE(31253)); t49529; });
(void)({ const Value t49530 = c2_27879; invoke(t49530, NM(204), SITE(31254), nullptr, uint32_t(0)); });
}
}
{ Box* j_27942 = box(Value(j0_27914));
for (bool t49531 = false;; t49531 = true) { if (t49531) { j_27942 = box(j_27942->v); (j_27942->v = Value((num(j_27942->v) + 1.0)));
 } if (!less(j_27942->v, Value(j1_27915), 2)) break;
{
double v0_27944 = num(({ Value t49532 = j_27942->v; add(t49532, Value((0.42 * (num(f3099(1957.0, sd_27891, j_27942)) - 0.5)))); })); double thin4_27945 = (truthy(Jmod(num(j_27942->v), 3.0)) ? (1.9 + (2.4 * num(f3099(1953.0, sd_27891, j_27942)))) : (1.3 + (0.8 * num(f3099(1953.0, sd_27891, j_27942))))); double past_27946 = (less(f3099(1960.0, sd_27891, j_27942), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3099(1961.0, sd_27891, j_27942)), 2.0)))); double patchy_27947 = (0.68 * num(({ const Value t49533[] = {Value(({ double t49535 = (0.5 + (0.75 * num(({ const Value t49534[] = {sd_27891, Value(1955.0), add(Value((num(j_27942->v) / 7.0)), z_27872)}; call(G.noise_269, undefined, t49534, uint32_t(3)); })))); (t49535 + (0.5 * (num(f3099(1955.0, sd_27891, j_27942)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49533, uint32_t(1)); }))); double tk_27948 = (0.36 + (0.2 * num(f3099(1962.0, sd_27891, j_27942)))); Value run9_27949 = Value(array()); double long4_27950 = ({ double t49537 = ((num(z_27872) * 0.5) + 70.0); (t49537 * (0.7 + (0.6 * num(({ const Value t49536[] = {sd_27891, Value(1966.0), Value(double(i32(num(j_27942->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49536, uint32_t(3)); }))))); }); Value part3_27951 = ({ Value t49539 = ({ const Value t49538[] = {sd_27891, Value(1967.0), Value(double(i32(num(j_27942->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49538, uint32_t(3)); }); add(t49539, Value((0.35 * num(f3099(1968.0, sd_27891, j_27942))))); });
Box* cell3_27952 = box(Value(NAN));

{ double i_27958 = 0.0;
for (; ({ double t49541 = i_27958; less(Value(t49541), N8_27874, 0); }); (i_27958 = (i_27958 + 1.0))) {
{
(void)({ const double t49542 = NAN; put(now4_27906, Value(i_27958), Value(t49542)); t49542; });
if (((!less(element(on14_27898, i_27958), Value(0.0), 1) || less(Value((v0_27944 * h0_27890)), add(element(H1_27895, i_27958), Value((3.0 * h0_27890))), 1)) || ((v0_27944 * h0_27890) < ({ double t49544 = (num(element(H22_27896, i_27958)) - (4.0 * h0_27890)); (t49544 - (0.1 * ({ Value t49543 = element(H1_27895, i_27958); (num(t49543) - num(element(lo_27903, i_27958))); }))); })))) {
{
if (truthy(lengthOf(run9_27949, SITE(31255)))) {
(void)f3100(run9_27949, i0_27873, dx_27876, sd_27891, j_27942, cell3_27952, d0_27892, G22_27893, tk_27948, tea2_27889, world_27883);
}
continue;
}
}
double a2_27959 = ({ Value t49545 = element(H1_27895, i_27958); (num(t49545) - num(element(lo_27903, i_27958))); }); Value u0_27960 = ({ const Value t49546[] = {Value((((v0_27944 * h0_27890) - num(element(lo_27903, i_27958))) / a2_27959))}; call(G.clamp4_264, undefined, t49546, uint32_t(1)); }); Value gg_27961 = ({ const Value t49547[] = {element(g0_27901, i_27958), element(g1_27902, i_27958), u0_27960}; call(G.mix3_265, undefined, t49547, uint32_t(3)); }); double ag_27962 = std::fabs(num(gg_27961));
double v_27963 = (num(add(add(Value(v0_27944), ({ const Value t49548[] = {element(r0_27899, i_27958), element(r12_27900, i_27958), u0_27960}; call(G.mix3_265, undefined, t49548, uint32_t(3)); })), Value(((ag_27962 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_27962 * ag_27962) * 4.0)), 2.0)) : 0.0)))) * h0_27890);
double u_27964 = (({ double t49549 = v_27963; (t49549 - num(element(lo_27903, i_27958))); }) / a2_27959);
if ((u_27964 > 0.0)) {
(void)(v_27963 = (v_27963 + (((0.34 * u_27964) * a2_27959) * (1.0 - u_27964))));
}
double up6_27965 = ({ Value t49550 = element(H1_27895, i_27958); (num(t49550) - num(element(H22_27896, i_27958))); }); Value y_27966 = ({ double t49554 = i_27958; ({ const Value t49553 = ({ const Value t49551[] = {element(Y2_27897, i_27958), element(Y_27878, i_27958), Value((({ double t49552 = v_27963; (t49552 - num(element(H22_27896, i_27958))); }) / up6_27965))}; call(G.mix3_265, undefined, t49551, uint32_t(3)); }); put(now4_27906, Value(t49554), t49553); t49553; }); }); double gap3_27967 = (num(element(was_27905, i_27958)) - num(y_27966));
if ((((equal(j_27942->v, Value(j0_27914)) || !(gap3_27967 > thin4_27945)) || ({ double t49555 = v_27963; less(Value(t49555), element(H22_27896, i_27958), 2); })) || ({ double t49556 = v_27963; less(Value(t49556), element(H1_27895, i_27958), 3); }))) {
{
if (truthy(lengthOf(run9_27949, SITE(31256)))) {
(void)f3100(run9_27949, i0_27873, dx_27876, sd_27891, j_27942, cell3_27952, d0_27892, G22_27893, tk_27948, tea2_27889, world_27883);
}
continue;
}
}
double full_27968 = ({ double t49559 = (({ double t49557 = v_27963; (t49557 - num(element(H22_27896, i_27958))); }) / (0.35 * h0_27890)); double t49560 = (({ Value t49558 = element(H1_27895, i_27958); (num(t49558) - v_27963); }) / (0.2 * h0_27890)); double t49561 = ((num(element(on14_27898, i_27958)) - patchy_27947) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_27967 - thin4_27945) / 1.4)), t49559), t49560), (up6_27965 - 1.0)), t49561), ((ag_27962 - past_27946) / 0.06)), ((num(element(cap5_27904, i_27958)) - u_27964) / 0.05)); });
if ((full_27968 < 0.03)) {
{
if (truthy(lengthOf(run9_27949, SITE(31257)))) {
(void)f3100(run9_27949, i0_27873, dx_27876, sd_27891, j_27942, cell3_27952, d0_27892, G22_27893, tk_27948, tea2_27889, world_27883);
}
continue;
}
}
double C7_27969 = std::floor(num(add(Value(((num(add(i0_27873, Value(i_27958))) * num(dx_27876)) / long4_27950)), part3_27951))); Value p_27970 = listed({add(x02_27875, Value((i_27958 * num(SP_27877)))), y_27966, Value(i_27958), Value((Jmin(gap3_27967, 15.0) * full_27968))});
if (truthy(({ const Value t49562 = lengthOf(run9_27949, SITE(31258)); !truthy(t49562) ? t49562 : Value(!equal(Value(C7_27969), cell3_27952->v)); }))) {
{
(void)({ const Value t49563 = run9_27949; ({ const Value t49564[] = {p_27970}; invoke(t49563, NM(2), SITE(31259), t49564, uint32_t(1)); }); });
(void)f3100(run9_27949, i0_27873, dx_27876, sd_27891, j_27942, cell3_27952, d0_27892, G22_27893, tk_27948, tea2_27889, world_27883);
}
}
(void)(cell3_27952->v = Value(C7_27969));
(void)({ const Value t49565 = run9_27949; ({ const Value t49566[] = {p_27970}; invoke(t49565, NM(2), SITE(31260), t49566, uint32_t(1)); }); });
}
} }
(void)f3100(run9_27949, i0_27873, dx_27876, sd_27891, j_27942, cell3_27952, d0_27892, G22_27893, tk_27948, tea2_27889, world_27883);
(void)({ const Value t49567 = was_27905; ({ const Value t49568[] = {({ const Value t49569 = now4_27906; ({ const Value t49570[] = {Value(0.0), N8_27874}; invoke(t49569, NM(237), SITE(31261), t49570, uint32_t(2)); }); })}; invoke(t49567, NM(76), SITE(31262), t49568, uint32_t(1)); }); });
}
} }

for (Walk t49571(G22_27893); t49571.next();) { const Value t49572 = listOf(t49571.now()); Value k_27981 = element(t49572, 0.0); Value l_27982 = element(t49572, 1.0);
{
bool bushy_27983 = (equal(k_27981, TX(1289)) || equal(k_27981, TX(1617)));
(void)f3101(l_27982, (bushy_27983 ? 0.8 : 0.9), (-0.95), c2_27879);
(void)({ const Value t49578 = ({ const Value t49573[] = {({ const Value t49574[] = {z_27872, ({ const Value t49575[] = {({ const Value t49576 = L5_27880; ({ const Value t49577[] = {(bushy_27983 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49576, NM(193), SITE(31263), t49577, uint32_t(1)); }); }), get(L5_27880, NM(104), SITE(31264)), Value(0.22)}; call(mixc18_27882, undefined, t49575, uint32_t(3)); })}; call(tone3_27886, undefined, t49574, uint32_t(2)); }), Value(0.88)}; call(css12_27881, undefined, t49573, uint32_t(2)); }); set(c2_27879, NM(27), t49578, SITE(31265)); t49578; });
(void)({ const Value t49579 = c2_27879; invoke(t49579, NM(204), SITE(31266), nullptr, uint32_t(0)); });
(void)f3101(l_27982, 0.0, (bushy_27983 ? 1.5 : 1.0), c2_27879);
(void)({ const Value t49585 = ((equal(k_27981, TX(496)) || equal(k_27981, TX(50))) ? ({ const Value t49580[] = {K2_27870}; call(G.sheen_3208, undefined, t49580, uint32_t(1)); }) : ({ const Value t49581[] = {({ const Value t49582[] = {z_27872, ({ const Value t49583 = L5_27880; ({ const Value t49584[] = {(equal(k_27981, TX(1289)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_27981, TX(1617)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_27981, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_27981, TX(2180)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49583, NM(193), SITE(31267), t49584, uint32_t(1)); }); })}; call(tone3_27886, undefined, t49582, uint32_t(2)); })}; call(css12_27881, undefined, t49581, uint32_t(1)); })); set(c2_27879, NM(27), t49585, SITE(31268)); t49585; });
(void)({ const Value t49586 = c2_27879; invoke(t49586, NM(204), SITE(31269), nullptr, uint32_t(0)); });
if (equal(k_27981, TX(50))) {
{
(void)({ const Value t49591 = ({ const Value t49587[] = {({ const Value t49588[] = {z_27872, ({ const Value t49589 = L5_27880; ({ const Value t49590[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49589, NM(193), SITE(31270), t49590, uint32_t(1)); }); })}; call(tone3_27886, undefined, t49588, uint32_t(2)); }), Value(0.4)}; call(css12_27881, undefined, t49587, uint32_t(2)); }); set(c2_27879, NM(27), t49591, SITE(31271)); t49591; });
(void)({ const Value t49592 = c2_27879; invoke(t49592, NM(204), SITE(31272), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49593 = c2_27879; invoke(t49593, NM(119), SITE(31273), nullptr, uint32_t(0)); });
for (Walk t49594(({ const Value t49595 = G22_27893; invoke(t49595, NM(1411), SITE(31274), nullptr, uint32_t(0)); })); t49594.next();) { Value l_27984 = t49594.now();
for (Walk t49596(l_27984); t49596.next();) { const Value t49597 = listOf(t49596.now()); Value tk_27985 = element(t49597, 0.0); Value q2_27986 = element(t49597, 1.0);
{
bool pen7_27987 = false;
for (Walk t49598(q2_27986); t49598.next();) { Value p_27988 = t49598.now();
{
if (less(element(p_27988, 3.0), Value(1.6), 0)) {
{
(void)(pen7_27987 = false);
continue;
}
}
(void)({ const Value t49599 = c2_27879; const Value t49600 = element(t49599, (pen7_27987 ? TX(257) : TX(258))); ({ const Value t49601[] = {element(p_27988, 0.0), ({ Value t49602 = element(p_27988, 1.0); add(t49602, Value((num(element(p_27988, 3.0)) * num(tk_27985)))); })}; call(t49600, t49599, t49601, uint32_t(2)); }); });
(void)(pen7_27987 = true);
}
}
}
}
}
(void)({ const Value t49607 = ({ const Value t49603[] = {({ const Value t49604[] = {get(K2_27870, NM(49), SITE(31275)), get(L5_27880, NM(579), SITE(31276)), Value((num(({ const Value t49605 = K2_27870; ({ const Value t49606[] = {z_27872}; invoke(t49605, NM(589), SITE(31277), t49606, uint32_t(1)); }); })) * 0.8))}; call(mixc18_27882, undefined, t49604, uint32_t(3)); }), Value(0.34)}; call(css12_27881, undefined, t49603, uint32_t(2)); }); set(c2_27879, NM(289), t49607, SITE(31278)); t49607; });
(void)({ const double t49608 = 0.7; set(c2_27879, NM(290), Value(t49608), SITE(31279)); t49608; });
(void)({ const Value t49609 = c2_27879; invoke(t49609, NM(291), SITE(31280), nullptr, uint32_t(0)); });
return undefined;
}
// open11 103425
Value f3168(double X_28562, Value world_28550, Value sd_28553, Value K2_28537, Value z_28538) { Globals& G = *now_; 
return ({ const Value t51029 = ({ const Value t51026 = ({ const Value t51023 = ({ const bool t51020 = (less(({ const Value t51015 = world_28550; ({ const Value t51016[] = {Value(X_28562), Value(function(w3169, "", 1, {}, 2))}; invoke(t51015, NM(267), SITE(32114), t51016, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51017[] = {sd_28553, Value(2321.0), Value((X_28562 / 700.0))}; call(G.noise_269, undefined, t51017, uint32_t(3)); }), Value((-0.42)), 1)); !t51020 ? Value(t51020) : ({ const Value t51018 = K2_28537; ({ const Value t51019[] = {Value(X_28562), Value(26.0)}; invoke(t51018, NM(598), SITE(32115), t51019, uint32_t(2)); }); }); }); !truthy(t51023) ? t51023 : Value(!truthy(({ const Value t51021 = get(K2_28537, NM(450), SITE(32116)); ({ const Value t51022[] = {Value(function(w3170, "", 1, {Value(X_28562)}, 2))}; invoke(t51021, NM(73), SITE(32117), t51022, uint32_t(1)); }); }))); }); !truthy(t51026) ? t51026 : Value(less(({ const Value t51024 = get(K2_28537, NM(104), SITE(32118)); ({ const Value t51025[] = {Value(X_28562), z_28538}; invoke(t51024, NM(137), SITE(32119), t51025, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51029) ? t51029 : Value(less(({ const Value t51027 = get(K2_28537, NM(104), SITE(32120)); ({ const Value t51028[] = {Value(X_28562), z_28538}; invoke(t51027, NM(599), SITE(32121), t51028, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// grid2 105418
Value f3239(double a2_29242, double y_29243, double ww_29244, double h4_29245, double n3_29246, double fl_29247, Value dark5_29248, double k0_29249, Value i_29229, Value c2_29233, Value P15_29226, Value K2_29225, Value L5_29232) { Globals& G = *now_; 
Value g_29250 = Value(object());
{ double e_29251 = 0.0;
for (; (e_29251 < fl_29247); (e_29251 = (e_29251 + 1.0))) {
{ double k_29252 = 0.0;
for (; (k_29252 < n3_29246); (k_29252 = (k_29252 + 1.0))) {
(void)({ const Value t52456 = ({ const Value t52453 = g_29250; const Value t52454 = Value(std::floor((num(({ const Value t52455[] = {i_29229, Value(((e_29251 * 19.0) + k0_29249)), Value(k_29252)}; call(G.hash_268, undefined, t52455, uint32_t(3)); })) * 6.0))); Value t52452 = element(t52453, t52454); if (!truthy(t52452)) { t52452 = Value(array()); put(t52453, t52454, t52452); } t52452; }); ({ const Value t52457[] = {listed({Value((a2_29242 + (((k_29252 + 0.16) * ww_29244) / n3_29246))), Value((y_29243 + (((e_29251 + 0.22) * h4_29245) / fl_29247)))})}; invoke(t52456, NM(2), SITE(32830), t52457, uint32_t(1)); }); });
} }
} }
for (Keys t52458(g_29250); t52458.next();) { Value key7_29253 = t52458.now();
{
(void)({ const Value t52459 = c2_29233; invoke(t52459, NM(119), SITE(32831), nullptr, uint32_t(0)); });
for (Walk t52460(element(g_29250, key7_29253)); t52460.next();) { const Value t52461 = listOf(t52460.now()); Value x_29254 = element(t52461, 0.0); Value b_29255 = element(t52461, 1.0);
(void)({ const Value t52462 = c2_29233; ({ const Value t52463[] = {({ const Value t52464 = P15_29226; ({ const Value t52465[] = {x_29254}; invoke(t52464, NM(477), SITE(32832), t52465, uint32_t(1)); }); }), ({ const Value t52466 = P15_29226; ({ const Value t52467[] = {add(b_29255, Value(((h4_29245 / fl_29247) * 0.58)))}; invoke(t52466, NM(560), SITE(32833), t52467, uint32_t(1)); }); }), Value((((ww_29244 / n3_29246) * 0.68) * num(get(P15_29226, NM(302), SITE(32834))))), Value((((h4_29245 / fl_29247) * 0.58) * num(get(P15_29226, NM(302), SITE(32835)))))}; invoke(t52462, NM(120), SITE(32836), t52463, uint32_t(4)); }); });
}
(void)({ const Value t52478 = ({ const Value t52468 = K2_29225; ({ const Value t52469[] = {({ const Value t52470 = K2_29225; ({ const Value t52471[] = {({ const Value t52472 = K2_29225; ({ const Value t52473[] = {({ const Value t52474 = L5_29232; ({ const Value t52475[] = {dark5_29248}; invoke(t52474, NM(193), SITE(32837), t52475, uint32_t(1)); }); }), get(L5_29232, NM(579), SITE(32838)), Value((0.16 + (0.05 * num(key7_29253))))}; invoke(t52472, NM(556), SITE(32839), t52473, uint32_t(3)); }); }), ((Jmod(num(key7_29253), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3286), Value((0.9 * num(({ const Value t52476 = L5_29232; ({ const Value t52477[] = {Value(((num(key7_29253) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29253))))}; invoke(t52476, NM(154), SITE(32840), t52477, uint32_t(2)); }); }))))}; invoke(t52470, NM(556), SITE(32841), t52471, uint32_t(3)); }); })}; invoke(t52468, NM(555), SITE(32842), t52469, uint32_t(1)); }); }); set(c2_29233, NM(27), t52478, SITE(32843)); t52478; });
(void)({ const Value t52479 = c2_29233; invoke(t52479, NM(204), SITE(32844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grass 109616
Value f3280(Value K2_29653, Value n3_29654, Value z_29655, Value i0_29656, Value N8_29657, Value x02_29658, Value dx_29659, Value SP_29660, Value Y_29661) { Globals& G = *now_; 
const Value t53206 = K2_29653; needObject(t53206); Value c2_29662 = get(t53206, NM(186), SITE(33310)); Value css12_29663 = get(t53206, NM(555), SITE(33311)); Value L5_29664 = get(t53206, NM(207), SITE(33312)); Value world_29665 = get(t53206, NM(500), SITE(33313)); Value PX_29666 = get(t53206, NM(592), SITE(33314)); Value PY_29667 = get(t53206, NM(593), SITE(33315)); Value land2_29668 = get(t53206, NM(104), SITE(33316)); Value G22_29669 = element(G.BLADES_3448, z_29655); double m3_29670 = ({ Value t53207 = get(K2_29653, NM(116), SITE(33317)); (num(t53207) / num(add(z_29655, get(K2_29653, NM(587), SITE(33318))))); }); double a2_29671 = std::floor(((num(i0_29656) * num(dx_29659)) / num(G22_29669))); double b_29672 = std::ceil(((num(add(i0_29656, N8_29657)) * num(dx_29659)) / num(G22_29669))); double deep4_29673 = ({ Value t53210 = ({ const Value t53208[] = {Value(0.0), Value((num(z_29655) * 0.7))}; call(PY_29667, undefined, t53208, uint32_t(2)); }); (num(t53210) - num(({ const Value t53209[] = {Value(0.0), z_29655}; call(PY_29667, undefined, t53209, uint32_t(2)); }))); }); double wind_29674 = ({ double t53211 = (std::sin((num(get(K2_29653, NM(502), SITE(33319))) * 0.9)) * 0.06); (t53211 + ((0.05 * num(get(get(K2_29653, NM(501), SITE(33320)), NM(578), SITE(33321)))) / 10.0)); });
for (Walk t53212(listed({Value(0.0), Value(1.0)})); t53212.next();) { Value two11_29675 = t53212.now();
{
(void)({ const Value t53213 = c2_29662; invoke(t53213, NM(119), SITE(33322), nullptr, uint32_t(0)); });
{ double i_29676 = a2_29671;
for (; (i_29676 <= b_29672); (i_29676 = (i_29676 + 1.0))) {
{
if (!equal(Value(double(i32(i_29676) & i32(1.0))), two11_29675)) {
continue;
}
Value r4_29677 = ({ const Value t53215[] = {get(world_29665, NM(492), SITE(33323)), add(Value(1720.0), n3_29654), Value(i_29676)}; call(G.hash_268, undefined, t53215, uint32_t(3)); }); double X_29678 = (num(add(Value(i_29676), r4_29677)) * num(G22_29669));
if ((({ Value t53217 = ({ const Value t53216[] = {get(world_29665, NM(492), SITE(33324)), add(Value(1724.0), n3_29654), Value((X_29678 / (num(G22_29669) * 9.0)))}; call(G.noise_269, undefined, t53216, uint32_t(3)); }); less(t53217, Value(((num(r4_29677) * 1.1) - 0.5)), 0); }) || less(({ const Value t53218[] = {K2_29653, Value(X_29678), TX(2237)}; call(G.share5_3445, undefined, t53218, uint32_t(3)); }), r4_29677, 0))) {
continue;
}
Value h0_29679 = ({ Value t53221 = get(element(get(land2_29668, NM(855), SITE(33325)), n3_29654), NM(140), SITE(33326)); element(t53221, ({ const Value t53219 = land2_29668; ({ const Value t53220[] = {n3_29654, get(K2_29653, NM(116), SITE(33327)), Value(Jround((X_29678 / num(dx_29659))))}; invoke(t53219, NM(1494), SITE(33328), t53220, uint32_t(3)); }); })); }); Value lev_29680 = ({ const Value t53226 = ({ Value t53223; t53223 = ({ const Value t53225 = get(({ Value t53224 = get(K2_29653, NM(646), SITE(33329)); element(t53224, get(K2_29653, NM(647), SITE(33330))); }), NM(701), SITE(33331)); if (t53225.none()) goto L53222; get(t53225, NM(702), SITE(33332)); }); L53222: t53223; }); truthy(t53226) ? t53226 : Value(0.0); });
if (less(h0_29679, add(lev_29680, Value(0.1)), 0)) {
continue;
}
Value x_29681 = ({ const Value t53227[] = {Value(X_29678), z_29655}; call(PX_29666, undefined, t53227, uint32_t(2)); }); Value y_29682 = ({ Value t53230 = ({ const Value t53228[] = {h0_29679, z_29655}; call(PY_29667, undefined, t53228, uint32_t(2)); }); add(t53230, Value(((deep4_29673 * Jpow(num(({ const Value t53229[] = {Value(i_29676), Value(5.0), n3_29654}; call(G.hash_268, undefined, t53229, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29683 = ({ double t53232 = ((0.55 + (1.1 * num(({ const Value t53231[] = {Value(i_29676), Value(3.0), n3_29654}; call(G.hash_268, undefined, t53231, uint32_t(3)); })))) * m3_29670); (t53232 * (less(z_29655, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53233 = c2_29662; ({ const Value t53234[] = {x_29681, y_29682}; invoke(t53233, NM(326), SITE(33333), t53234, uint32_t(2)); }); });
(void)({ const Value t53235 = c2_29662; ({ const Value t53236[] = {add(x_29681, Value((T6_29683 * ((wind_29674 * 3.0) + (0.5 * (num(({ const Value t53237[] = {Value(i_29676), Value(7.0), n3_29654}; call(G.hash_268, undefined, t53237, uint32_t(3)); })) - 0.5)))))), Value((num(y_29682) - T6_29683))}; invoke(t53235, NM(276), SITE(33334), t53236, uint32_t(2)); }); });
if (less(z_29655, Value(200.0), 0)) {
{
(void)({ const Value t53238 = c2_29662; ({ const Value t53239[] = {add(x_29681, Value(1.5)), y_29682}; invoke(t53238, NM(326), SITE(33335), t53239, uint32_t(2)); }); });
(void)({ const Value t53240 = c2_29662; ({ const Value t53241[] = {({ Value t53243 = add(x_29681, Value(1.5)); add(t53243, Value((T6_29683 * ((wind_29674 * 3.0) + (0.7 * (num(({ const Value t53242[] = {Value(i_29676), Value(8.0), n3_29654}; call(G.hash_268, undefined, t53242, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29682) - (T6_29683 * 0.7)))}; invoke(t53240, NM(276), SITE(33336), t53241, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53253 = ({ const Value t53244[] = {(truthy(two11_29675) ? ({ const Value t53245 = K2_29653; ({ const Value t53246[] = {z_29655, ({ const Value t53247 = L5_29664; ({ const Value t53248[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53247, NM(193), SITE(33337), t53248, uint32_t(1)); }); })}; invoke(t53245, NM(372), SITE(33338), t53246, uint32_t(2)); }); }) : ({ const Value t53249 = K2_29653; ({ const Value t53250[] = {z_29655, ({ const Value t53251 = L5_29664; ({ const Value t53252[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53251, NM(193), SITE(33339), t53252, uint32_t(1)); }); })}; invoke(t53249, NM(372), SITE(33340), t53250, uint32_t(2)); }); })), Value(0.8)}; call(css12_29663, undefined, t53244, uint32_t(2)); }); set(c2_29662, NM(289), t53253, SITE(33341)); t53253; });
(void)({ const double t53254 = 0.9; set(c2_29662, NM(290), Value(t53254), SITE(33342)); t53254; });
(void)({ const Value t53255 = c2_29662; invoke(t53255, NM(291), SITE(33343), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// since2 115137
double f3383(Value o_30597, Value W9_30548, Value now4_30549) { 
return (truthy(({ const Value t55581 = W9_30548; ({ const Value t55582[] = {o_30597}; invoke(t55581, NM(84), SITE(34641), t55582, uint32_t(1)); }); })) ? (num(now4_30549) - num(({ const Value t55579 = W9_30548; ({ const Value t55580[] = {o_30597}; invoke(t55579, NM(75), SITE(34640), t55580, uint32_t(1)); }); }))) : 0.0);
}
// pussy 117063
Value f3447(Value K2_31073, Value x_31074, double y_31075, double m3_31076, Value id_31077) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1948, NM(1727), SITE(35268)))) {
(void)({ Value t56464 = get(K2_31073, NM(186), SITE(35269)); f1145(t56464, TX(1366), x_31074, Value(y_31075), Value(m3_31076), made(SHAPE(558), {Value((truthy(Jmod(num(id_31077), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56460 = K2_31073; ({ const Value t56461[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56460, NM(555), SITE(35270), t56461, uint32_t(2)); }); }), add(Value((num(get(K2_31073, NM(502), SITE(35271))) * 2.0)), id_31077), get(K2_31073, NM(502), SITE(35272)), ({ Value t56462 = listed({TX(2305), TX(2306), TX(1487), TX(2307)}); element(t56462, Jmod(num(id_31077), 4.0)); }), ({ Value t56463 = listed({TX(2308), TX(2309), TX(2310), TX(2311)}); element(t56463, Jmod(num(id_31077), 4.0)); })})); });
}
return undefined;
}
// function 117470
Value w3502(const Call& c) { (void)c;   const Value U2_31319 = c.fn->held_()[0]; const Value out10_31321 = c.fn->held_()[1]; const Value K2_31317 = c.fn->held_()[2]; const Value Q6_31318 = c.fn->held_()[3];  Value i_31322 = c[0]; Value r4_31323 = c[1]; 
double X_31324 = (num(add(i_31322, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57073 = U2_31319; ({ const Value t57074[] = {Value(X_31324), Value(56.0), Value(16.0)}; invoke(t57073, NM(446), SITE(35614), t57074, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57075[] = {Value(0.0)}; call(r4_31323, undefined, t57075, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57076 = out10_31321; ({ const Value t57077[] = {listed({Value(56.0), Value(function(w3503, "", 0, {U2_31319, Value(X_31324), r4_31323}, 2))})}; invoke(t57076, NM(2), SITE(35615), t57077, uint32_t(1)); }); });
} else {
if (less(({ const Value t57078[] = {Value(0.0)}; call(r4_31323, undefined, t57078, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57079 = out10_31321; ({ const Value t57080[] = {listed({Value(55.0), Value(function(w3504, "", 0, {r4_31323, K2_31317, Q6_31318, U2_31319, Value(X_31324), i_31322}, 2))})}; invoke(t57079, NM(2), SITE(35616), t57080, uint32_t(1)); }); });
} else {
(void)({ const Value t57081 = out10_31321; ({ const Value t57082[] = {listed({Value(55.0), Value(function(w3505, "", 0, {K2_31317, Q6_31318, U2_31319, Value(X_31324), i_31322}, 2))})}; invoke(t57081, NM(2), SITE(35617), t57082, uint32_t(1)); }); });
}
}
return undefined;
}
// rock3 117678
Value f3529(double z_31494, double u_31495, Value K2_31457, Value Q6_31458, Value mixc18_31462, Value fog_31474, Value day17_31469) { 
return ({ Value t57587 = ({ const Value t57585[] = {f3524(u_31495, mixc18_31462, day17_31469), fog_31474, Value((u_31495 * 0.4))}; call(mixc18_31462, undefined, t57585, uint32_t(3)); }); f3429(K2_31457, Q6_31458, Value(z_31494), t57587, ({ const Value t57586[] = {f3525(u_31495, mixc18_31462, day17_31469), fog_31474, Value((u_31495 * 0.3))}; call(mixc18_31462, undefined, t57586, uint32_t(3)); })); });
}
// kerb 119379
Value f3658(Value K2_32480, Value q2_32481) { Globals& G = *now_; 
const Value t59730 = K2_32480; needObject(t59730); Value c2_32482 = get(t59730, NM(186), SITE(37217)); Value PX_32483 = get(t59730, NM(592), SITE(37218)); Value PY_32484 = get(t59730, NM(593), SITE(37219)); Value f3_32485 = get(t59730, NM(116), SITE(37220)); Value dz_32486 = get(t59730, NM(587), SITE(37221)); double a2_32488 = ({ Value t59731 = get(q2_32481, NM(60), SITE(37222)); Jmax(num(t59731), (num(get(K2_32480, NM(498), SITE(37223))) - 3.0)); }); double b_32489 = ({ Value t59732 = get(q2_32481, NM(129), SITE(37224)); Jmin(num(t59732), num(add(get(K2_32480, NM(499), SITE(37225)), Value(3.0)))); });
if ((b_32489 <= a2_32488)) {
return undefined;
}
(void)({ double t59735 = (num(G.Z0_3747) - 0.1); f3660(t59735, 0.0, Value(26.9), 0.0, ({ const Value t59733[] = {K2_32480, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59734[] = {K2_32480}; call(G.soft5_3756, undefined, t59734, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59733, uint32_t(3)); }), c2_32482, PX_32483, a2_32488, PY_32484, b_32489, K2_32480); });
(void)f3660(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59736[] = {K2_32480, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3757, undefined, t59736, uint32_t(3)); }), c2_32482, PX_32483, a2_32488, PY_32484, b_32489, K2_32480);
(void)({ const Value t59737 = c2_32482; invoke(t59737, NM(119), SITE(37226), nullptr, uint32_t(0)); });
{ double X_32499 = std::ceil(a2_32488);
for (; (X_32499 < b_32489); (void)(X_32499 = (X_32499 + 1.0))) {
{
(void)({ const Value t59739 = c2_32482; ({ const Value t59740[] = {({ const Value t59741[] = {Value(X_32499), Value(28.0)}; call(PX_32483, undefined, t59741, uint32_t(2)); }), ({ const Value t59742[] = {f3659(X_32499, K2_32480), Value(28.0)}; call(PY_32484, undefined, t59742, uint32_t(2)); })}; invoke(t59739, NM(326), SITE(37227), t59740, uint32_t(2)); }); });
(void)({ const Value t59743 = c2_32482; ({ const Value t59744[] = {({ const Value t59745[] = {Value((X_32499 + 0.6)), Value(27.0)}; call(PX_32483, undefined, t59745, uint32_t(2)); }), ({ const Value t59746[] = {f3659(X_32499, K2_32480), Value(27.0)}; call(PY_32484, undefined, t59746, uint32_t(2)); })}; invoke(t59743, NM(276), SITE(37228), t59744, uint32_t(2)); }); });
}
} }
(void)({ const Value t59750 = ({ const Value t59747 = K2_32480; ({ const Value t59748[] = {G.BLACK18_3752, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59749[] = {get(K2_32480, NM(645), SITE(37229))}; call(G.clamp4_264, undefined, t59749, uint32_t(1)); }))))))}; invoke(t59747, NM(555), SITE(37230), t59748, uint32_t(2)); }); }); set(c2_32482, NM(289), t59750, SITE(37231)); t59750; });
(void)({ const double t59751 = 1.0; set(c2_32482, NM(290), Value(t59751), SITE(37232)); t59751; });
(void)({ const Value t59752 = c2_32482; invoke(t59752, NM(291), SITE(37233), nullptr, uint32_t(0)); });
(void)({ Value t59755 = G.Z1_3748; f3660(36.3, 0.22, t59755, 0.22, ({ const Value t59753[] = {K2_32480, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59754[] = {K2_32480}; call(G.soft5_3756, undefined, t59754, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59753, uint32_t(3)); }), c2_32482, PX_32483, a2_32488, PY_32484, b_32489, K2_32480); });
(void)f3660(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59756[] = {K2_32480, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59757[] = {K2_32480}; call(G.soft5_3756, undefined, t59757, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59756, uint32_t(3)); }), c2_32482, PX_32483, a2_32488, PY_32484, b_32489, K2_32480);
double m3_32491 = (num(f3_32485) / num(add(Value(36.4), dz_32486))); double calm2_32492 = (1.0 - (0.8 * num(({ const Value t59758[] = {get(K2_32480, NM(645), SITE(37234))}; call(G.clamp4_264, undefined, t59758, uint32_t(1)); }))));
(void)({ const Value t59759 = c2_32482; invoke(t59759, NM(119), SITE(37235), nullptr, uint32_t(0)); });
for (Walk t59760(listed({Value(0.8), Value(1.25)})); t59760.next();) { Value h4_32500 = t59760.now();
{
(void)({ const Value t59761 = c2_32482; ({ const Value t59762[] = {({ const Value t59763[] = {Value(a2_32488), Value(36.4)}; call(PX_32483, undefined, t59763, uint32_t(2)); }), ({ const Value t59764[] = {add(f3659(a2_32488, K2_32480), h4_32500), Value(36.4)}; call(PY_32484, undefined, t59764, uint32_t(2)); })}; invoke(t59761, NM(326), SITE(37236), t59762, uint32_t(2)); }); });
(void)({ const Value t59765 = c2_32482; ({ const Value t59766[] = {({ const Value t59767[] = {Value(b_32489), Value(36.4)}; call(PX_32483, undefined, t59767, uint32_t(2)); }), ({ const Value t59768[] = {add(f3659(b_32489, K2_32480), h4_32500), Value(36.4)}; call(PY_32484, undefined, t59768, uint32_t(2)); })}; invoke(t59765, NM(276), SITE(37237), t59766, uint32_t(2)); }); });
}
}
{ double X_32501 = (std::ceil((a2_32488 / 2.4)) * 2.4);
for (; (X_32501 < b_32489); (void)(X_32501 = (X_32501 + 2.4))) {
{
(void)({ const Value t59770 = c2_32482; ({ const Value t59771[] = {({ const Value t59772[] = {Value(X_32501), Value(36.4)}; call(PX_32483, undefined, t59772, uint32_t(2)); }), ({ const Value t59773[] = {add(f3659(X_32501, K2_32480), Value(0.2)), Value(36.4)}; call(PY_32484, undefined, t59773, uint32_t(2)); })}; invoke(t59770, NM(326), SITE(37238), t59771, uint32_t(2)); }); });
(void)({ const Value t59774 = c2_32482; ({ const Value t59775[] = {({ const Value t59776[] = {Value(X_32501), Value(36.4)}; call(PX_32483, undefined, t59776, uint32_t(2)); }), ({ const Value t59777[] = {add(f3659(X_32501, K2_32480), Value(1.25)), Value(36.4)}; call(PY_32484, undefined, t59777, uint32_t(2)); })}; invoke(t59774, NM(276), SITE(37239), t59775, uint32_t(2)); }); });
}
} }
(void)({ const Value t59780 = ({ const Value t59778[] = {K2_32480, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59779[] = {K2_32480}; call(G.soft5_3756, undefined, t59779, uint32_t(1)); })))), null, Value((0.8 * calm2_32492))}; call(G.lit5_3757, undefined, t59778, uint32_t(5)); }); set(c2_32482, NM(289), t59780, SITE(37240)); t59780; });
(void)({ const double t59781 = Jmax(1.0, (0.05 * m3_32491)); set(c2_32482, NM(290), Value(t59781), SITE(37241)); t59781; });
(void)({ const Value t59782 = c2_32482; invoke(t59782, NM(291), SITE(37242), nullptr, uint32_t(0)); });
return undefined;
}
// function 119987
Value w3681(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const double a2_32637 = num(c.fn->held_()[1]); const double m3_32634 = num(c.fn->held_()[2]);  Value cc_32638 = c[0]; 
(void)({ const Value t60062 = ({ const Value t60060 = K2_32627; ({ const Value t60061[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32637)))}; invoke(t60060, NM(555), SITE(37415), t60061, uint32_t(2)); }); }); set(cc_32638, NM(289), t60062, SITE(37416)); t60062; });
(void)({ const double t60063 = Jmax(0.05, (1.4 / m3_32634)); set(cc_32638, NM(290), Value(t60063), SITE(37417)); t60063; });
(void)({ const Value t60064 = cc_32638; invoke(t60064, NM(119), SITE(37418), nullptr, uint32_t(0)); });
(void)({ const Value t60065 = cc_32638; ({ const Value t60066[] = {Value((-2.1)), Value(0.6)}; invoke(t60065, NM(326), SITE(37419), t60066, uint32_t(2)); }); });
(void)({ const Value t60067 = cc_32638; ({ const Value t60068[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60067, NM(327), SITE(37420), t60068, uint32_t(4)); }); });
(void)({ const Value t60069 = cc_32638; invoke(t60069, NM(291), SITE(37421), nullptr, uint32_t(0)); });
return undefined;
}
// function 122654
Value w3791(const Call& c) { (void)c;   const double mid6_33507 = num(c.fn->held_()[0]); const Value B14_33498 = c.fn->held_()[1]; const double G22_33479 = num(c.fn->held_()[2]);  Value q2_33510 = c[0]; 
return Value(({ double t61856 = std::fabs((mid6_33507 - num(get(q2_33510, NM(103), SITE(38518))))); (t61856 < (((num(({ const Value t61855 = ({ Value t61853; t61853 = element(({ const Value t61854 = element(B14_33498, get(q2_33510, NM(478), SITE(38519))); if (t61854.none()) goto L61852; get(t61854, NM(111), SITE(38520)); }), 0.0); L61852: t61853; }); truthy(t61855) ? t61855 : Value(14.0); })) / 2.0) + (G22_33479 / 2.0)) + 0.5)); }));
}
// overCity 123829
Value f3913(Value K2_34346, Value n3_34347, Value z_34348, Value i0_34349, Value N8_34350, Value x02_34351, Value dx_34352, Value SP_34353, Value Y_34354) { 
Value A3_34355 = ({ Value t63967 = get(K2_34346, NM(646), SITE(39563)); element(t63967, get(K2_34346, NM(647), SITE(39564))); }); Value B14_34356 = ({ Value t63968 = get(K2_34346, NM(646), SITE(39565)); element(t63968, get(K2_34346, NM(649), SITE(39566))); });
if (truthy(({ const bool t63972 = !truthy(get(K2_34346, NM(660), SITE(39567))); !t63972 ? Value(t63972) : ({ const Value t63971 = ({ const bool t63969 = equal(z_34348, Value(900.0)); !t63969 ? Value(t63969) : f3914(TX(2452), A3_34355, B14_34356); }); truthy(t63971) ? t63971 : ({ const bool t63970 = equal(z_34348, Value(1800.0)); !t63970 ? Value(t63970) : f3914(TX(2453), A3_34355, B14_34356); }); }); }))) {
for (Walk t63973(listed({Value((num(get(K2_34346, NM(103), SITE(39568))) - 2000.0)), get(K2_34346, NM(103), SITE(39569)), add(get(K2_34346, NM(103), SITE(39570)), Value(2000.0))})); t63973.next();) { Value X_34359 = t63973.now();
{
Value q2_34360 = ({ const Value t63974 = get(K2_34346, NM(500), SITE(39571)); ({ const Value t63975[] = {X_34359}; invoke(t63974, NM(480), SITE(39572), t63975, uint32_t(1)); }); });
if ((!equal(X_34359, get(K2_34346, NM(103), SITE(39573))) && equal(q2_34360, ({ const Value t63976 = get(K2_34346, NM(500), SITE(39574)); ({ const Value t63977[] = {get(K2_34346, NM(103), SITE(39575))}; invoke(t63976, NM(480), SITE(39576), t63977, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t63978 = get(get(q2_34360, NM(329), SITE(39577)), NM(1759), SITE(39578)); !truthy(t63978) ? t63978 : Value(equal(z_34348, Value(900.0))); }))) {
(void)f3809(K2_34346, (num(({ Value t63979 = get(q2_34360, NM(486), SITE(39579)); add(t63979, get(q2_34360, NM(101), SITE(39580))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t63980 = get(get(q2_34360, NM(329), SITE(39581)), NM(1769), SITE(39582)); !truthy(t63980) ? t63980 : Value(equal(z_34348, Value(1800.0))); }))) {
(void)f3812(K2_34346, (num(({ Value t63981 = get(q2_34360, NM(486), SITE(39583)); add(t63981, get(q2_34360, NM(101), SITE(39584))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t63983 = (!truthy(get(K2_34346, NM(660), SITE(39585))) && equal(z_34348, Value(1800.0))); !t63983 ? Value(t63983) : ({ const Value t63982 = f3914(TX(1991), A3_34355, B14_34356); truthy(t63982) ? t63982 : f3914(TX(2391), A3_34355, B14_34356); }); }))) {
(void)f3899(K2_34346, ({ const Value t63984 = get(K2_34346, NM(500), SITE(39586)); ({ const Value t63985[] = {get(K2_34346, NM(103), SITE(39587)), Value(function(w3915, "", 1, {}, 2))}; invoke(t63984, NM(267), SITE(39588), t63985, uint32_t(2)); }); }));
}
if (truthy(({ const Value t63987 = ({ const Value t63986 = f3914(TX(1991), A3_34355, B14_34356); !truthy(t63986) ? t63986 : Value(less(z_34348, Value(900.0), 2)); }); !truthy(t63987) ? t63987 : Value(less(z_34348, Value(150.0), 3)); }))) {
(void)f3801(K2_34346, z_34348, i0_34349, N8_34350, x02_34351, dx_34352, SP_34353, Y_34354, undefined);
}
if (truthy(({ const Value t63989 = ({ const Value t63988 = f3914(TX(2391), A3_34355, B14_34356); !truthy(t63988) ? t63988 : Value(less(z_34348, Value(900.0), 3)); }); !truthy(t63989) ? t63989 : Value(less(z_34348, Value(3600.0), 2)); }))) {
{
(void)f3801(K2_34346, z_34348, i0_34349, N8_34350, x02_34351, dx_34352, SP_34353, Y_34354, TX(2391));
if ((equal(z_34348, Value(900.0)) && !truthy(get(K2_34346, NM(660), SITE(39589))))) {
for (Walk t63990(listed({Value((num(get(K2_34346, NM(103), SITE(39590))) - 1200.0)), get(K2_34346, NM(103), SITE(39591)), add(get(K2_34346, NM(103), SITE(39592)), Value(1200.0))})); t63990.next();) { Value X_34362 = t63990.now();
{
Value q2_34363 = ({ const Value t63991 = get(K2_34346, NM(500), SITE(39593)); ({ const Value t63992[] = {X_34362}; invoke(t63991, NM(480), SITE(39594), t63992, uint32_t(1)); }); });
if ((!equal(X_34362, get(K2_34346, NM(103), SITE(39595))) && equal(q2_34363, ({ const Value t63993 = get(K2_34346, NM(500), SITE(39596)); ({ const Value t63994[] = {get(K2_34346, NM(103), SITE(39597))}; invoke(t63993, NM(480), SITE(39598), t63994, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34363, NM(329), SITE(39599)), NM(1770), SITE(39600)))) {
(void)f3814(K2_34346, ({ Value t63996 = get(q2_34363, NM(486), SITE(39601)); add(t63996, Value((({ Value t63995 = get(q2_34363, NM(101), SITE(39602)); (num(t63995) - num(get(q2_34363, NM(486), SITE(39603)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3913(const Call& c) { (void)c;  return Value(f3913(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 129152
Value w4052(const Call& c) { (void)c;     Value v2_35505 = c[0]; 
return Value((num(v2_35505) * 1.14));
}
// function 129822
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36187 = c[0]; 
return ({ const Value t68065[] = {sc_36108, get(e_36187, NM(1195), SITE(41916))}; call(G.A__4208, undefined, t68065, uint32_t(2)); });
}
// arm3 132371
Value f4432(double s2_38319, double ex_38320, double ey_38321, double hx8_38322, double hy2_38323, double sh4_38288, Value sleeve2_38292, Value worn4_38283, Value top3_38275, Value skin4_38272, Value hand7_38293, double lean6_38290, double hip_38287, Value L5_38280, double n3_38259) { Globals& G = *now_; 
(void)f4428(listed({listed({Value(((s2_38319 * 0.19) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 - 0.05))}), listed({Value(ex_38320), Value(ey_38321)})}), 0.1, sleeve2_38292, L5_38280);
(void)({ Value t71475 = listed({listed({Value(ex_38320), Value(ey_38321)}), listed({Value(hx8_38322), Value(hy2_38323)})}); f4428(t71475, 0.085, ((((equal(worn4_38283, TX(2590)) || equal(worn4_38283, TX(2591))) || equal(worn4_38283, TX(2588))) || (((less(f4427(6.0, n3_38259), Value(0.5), 3) && !truthy(element(G.LONG6_4373, worn4_38283))) && !equal(worn4_38283, TX(765))) && !equal(worn4_38283, TX(2581)))) ? top3_38275 : skin4_38272), L5_38280); });
(void)f4429(hx8_38322, hy2_38323, 0.055, 0.055, skin4_38272, L5_38280);
(void)({ const Value t71476 = hand7_38293; ({ const Value t71477[] = {listed({Value(hx8_38322), Value(hy2_38323)})}; invoke(t71476, NM(2), SITE(44014), t71477, uint32_t(1)); }); });
return undefined;
}
// bush2 134477
Value f4443(Value K2_38422, Value X_38423, double d_38424) { Globals& G = *now_; 
Value c2_38425 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71601 = K2_38422; ({ const Value t71602[] = {listed({listed({X_38423, Value(1.05), Value(d_38424)}), listed({add(X_38423, Value(2.2)), Value(0.85), Value(d_38424)}), listed({add(X_38423, Value(2.2)), Value(1.75), Value(d_38424)}), listed({add(X_38423, Value(0.2)), Value(1.6), Value(d_38424)})}), c2_38425}; invoke(t71601, NM(169), SITE(44086), t71602, uint32_t(2)); }); });
(void)({ const Value t71603 = K2_38422; ({ const Value t71604[] = {listed({listed({add(X_38423, Value(2.2)), Value(0.85), Value(d_38424)}), listed({add(X_38423, Value(7.6)), Value(1.45), Value(d_38424)}), listed({add(X_38423, Value(7.6)), Value(1.75), Value(d_38424)}), listed({add(X_38423, Value(2.2)), Value(1.75), Value(d_38424)})}), ({ const Value t71605[] = {c2_38425, Value(0.95)}; call(G.dim10_4378, undefined, t71605, uint32_t(2)); })}; invoke(t71603, NM(169), SITE(44087), t71604, uint32_t(2)); }); });
(void)({ const Value t71606 = K2_38422; ({ const Value t71607[] = {add(X_38423, Value(0.3)), add(X_38423, Value(7.4)), Value(1.32), Value(1.42), Value((d_38424 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71606, NM(621), SITE(44088), t71607, uint32_t(6)); }); });
(void)({ const Value t71608 = K2_38422; ({ const Value t71609[] = {listed({listed({add(X_38423, Value(1.5)), Value(1.75), Value(d_38424)}), listed({add(X_38423, Value(3.7)), Value(1.7), Value(d_38424)}), listed({add(X_38423, Value(3.4)), Value(2.35), Value(d_38424)}), listed({add(X_38423, Value(1.9)), Value(2.35), Value(d_38424)})}), get(G.C2_4379, NM(228), SITE(44089))}; invoke(t71608, NM(169), SITE(44090), t71609, uint32_t(2)); }); });
(void)({ const Value t71610 = K2_38422; ({ const Value t71611[] = {add(X_38423, Value(1.7)), add(X_38423, Value(3.3)), Value((d_38424 - 5.2)), Value((d_38424 + 5.2)), Value(2.5), Value(2.5), c2_38425}; invoke(t71610, NM(700), SITE(44091), t71611, uint32_t(7)); }); });
(void)({ const Value t71612 = K2_38422; ({ const Value t71613[] = {add(X_38423, Value(1.7)), add(X_38423, Value(3.3)), Value(2.4), Value(2.52), Value((d_38424 - 5.2)), ({ const Value t71614[] = {c2_38425, Value(0.8)}; call(G.dim10_4378, undefined, t71614, uint32_t(2)); })}; invoke(t71612, NM(621), SITE(44092), t71613, uint32_t(6)); }); });
(void)({ const Value t71615 = K2_38422; ({ const Value t71616[] = {listed({listed({add(X_38423, Value(6.7)), Value(1.6), Value(d_38424)}), listed({add(X_38423, Value(7.6)), Value(1.6), Value(d_38424)}), listed({add(X_38423, Value(7.8)), Value(2.9), Value(d_38424)}), listed({add(X_38423, Value(7.2)), Value(2.9), Value(d_38424)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71615, NM(169), SITE(44093), t71616, uint32_t(2)); }); });
(void)({ const Value t71617 = K2_38422; ({ const Value t71618[] = {add(X_38423, Value(1.5)), Value(0.35), Value(0.35), Value((d_38424 - 0.3)), get(G.C2_4379, NM(979), SITE(44094))}; invoke(t71617, NM(349), SITE(44095), t71618, uint32_t(5)); }); });
(void)({ const Value t71619 = K2_38422; ({ const Value t71620[] = {add(X_38423, Value(1.5)), Value(0.5), Value((d_38424 - 0.28)), add(X_38423, Value(2.2)), Value(0.95), Value(d_38424), Value(0.08), get(G.C2_4379, NM(1847), SITE(44096))}; invoke(t71619, NM(146), SITE(44097), t71620, uint32_t(8)); }); });
(void)({ const Value t71621 = K2_38422; ({ const Value t71622[] = {add(X_38423, Value(7.4)), Value(1.05), Value(0.14), Value(d_38424), get(G.C2_4379, NM(979), SITE(44098))}; invoke(t71621, NM(349), SITE(44099), t71622, uint32_t(5)); }); });
(void)({ const Value t71623 = K2_38422; ({ const Value t71624[] = {Value((num(X_38423) - 0.12)), Value((num(X_38423) - 0.04)), Value(0.5), Value(2.2), Value(d_38424), get(G.C2_4379, NM(65), SITE(44100))}; invoke(t71623, NM(621), SITE(44101), t71624, uint32_t(6)); }); });
return undefined;
}
// stroke 134594
Value f4460(Value a3_38527, Value b2_38528, double w_38529, Value c2_38530, double z_38531, double v_38532, Value out10_38458) { if (missing(v_38532)) v_38532 = w_38529; 
return f4459(listed({listed({element(a3_38527, 0.0), Value((num(element(a3_38527, 1.0)) - (w_38529 / 2.0)))}), listed({element(b2_38528, 0.0), Value((num(element(b2_38528, 1.0)) - (v_38532 / 2.0)))}), listed({element(b2_38528, 0.0), add(element(b2_38528, 1.0), Value((v_38532 / 2.0)))}), listed({element(a3_38527, 0.0), add(element(a3_38527, 1.0), Value((w_38529 / 2.0)))})}), c2_38530, z_38531, undefined, out10_38458);
}
// r5 137842
Value f4674(double k_39978, Value s2_39675, Value sx_39967) { Globals& G = *now_; 
return ({ const Value t74281[] = {add(get(s2_39675, NM(126), SITE(45926)), Value(k_39978)), Value(({ double t74282 = Jround((num(get(s2_39675, NM(4), SITE(45927))) * 9.0)); (t74282 + (less(sx_39967, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74281, uint32_t(2)); });
}
// function 139134
Value w4796(const Call& c) { (void)c;   const Value X_40723 = c.fn->held_()[0]; const Value d_40724 = c.fn->held_()[1]; const double e_40728 = num(c.fn->held_()[2]);  const Value t75521 = listOf(c[0]); Value a2_40731 = element(t75521, 0.0); Value y_40732 = element(t75521, 1.0); 
return listed({add(X_40723, a2_40731), y_40732, Value((num(d_40724) - e_40728))});
}
// q2 140651
Value f4987(Value p_41968, Value z_41969, Value at19_41898, Value sc_41895) { 
return ({ const Value t77619[] = {p_41968, Value((30.0 - num(z_41969))), f4985(p_41968, sc_41895)}; call(at19_41898, undefined, t77619, uint32_t(3)); });
}
// function 143942
Value w5032(const Call& c) { (void)c;   const Value b_42249 = c.fn->held_()[0];  Value v_42251 = c[0]; Value e_42252 = c[1]; 
return Value((num(element(b_42249, e_42252)) - num(v_42251)));
}
// deep4 144093
double f5065(Value q2_42404, double k_42383) { 
return (({ Value t78160 = element(q2_42404, 1.0); (num(t78160) - num(element(q2_42404, 0.0))); }) / k_42383);
}
// a2 144111
double f5069(double q2_42416, double H7_42385, Value d_42386, double W9_42384, double i2_42413) { 
return (((q2_42416 >= 0.0) && (q2_42416 < H7_42385)) ? (num(element(d_42386, ((q2_42416 * W9_42384) + i2_42413))) / 255.0) : 0.0);
}
// function 144433
Value w5113(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42441 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1];  Value a2_42739 = c[0]; 
return Value(less(({ const Value t79265[] = {get(E2_42441, NM(142), SITE(49221)), Value((num(get(a2_42739, NM(7), SITE(49222))) / num(len3_42456)))}; call(G.line6_4752, undefined, t79265, uint32_t(2)); }), Value(0.8), 0));
}
// function 144471
Value w5121(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42710 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1]; const Value E2_42441 = c.fn->held_()[2]; const double M7_42708 = num(c.fn->held_()[3]); const Value W9_42698 = c.fn->held_()[4]; const Value TOP17_42709 = c.fn->held_()[5]; const Value tub_42705 = c.fn->held_()[6]; const Value O2_42697 = c.fn->held_()[7]; Box* topH_42493 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42701 = c.fn->held_()[9]; Box* hem_42707 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42702 = c.fn->held_()[11]; const Value bay4_42703 = c.fn->held_()[12];  Value u_42766 = c[0]; 
Value z_42767 = add(back0_42710, Value((num(u_42766) * (num(len3_42456) - num(back0_42710))))); const Value t79309 = listOf(f5120(z_42767, O2_42697, len3_42456, topH_42493, base11_42701, E2_42441, hem_42707, roof6_42702, bay4_42703)); Value t_42768 = element(t79309, 0.0); Value b_42769 = element(t79309, 1.0); Value pl_42770 = ({ const Value t79310[] = {get(E2_42441, NM(142), SITE(49245)), Value((num(z_42767) / num(len3_42456)))}; call(G.line6_4752, undefined, t79310, uint32_t(2)); }); double d_42771 = Jmin(3.2, ((num(t_42768) - num(b_42769)) * 0.25)); Value l_42772 = Value(array());
{ double k_42774 = 0.0;
for (; (k_42774 <= M7_42708); (k_42774 = (k_42774 + 1.0))) {
{
Value y_42775 = (truthy(get(E2_42441, NM(1968), SITE(49247))) ? Value(({ double t79315 = ({ Value t79313 = add(b_42769, Value((k_42774 * 0.1))); Jmax(num(t79313), num(({ Value t79312 = get(E2_42441, NM(1968), SITE(49246)); element(t79312, k_42774); }))); }); Jmin(t79315, ({ double t79314 = (num(t_42768) - d_42771); (t79314 - ((M7_42708 - k_42774) * 0.1)); })); })) : add(b_42769, Value((({ double t79316 = ((num(t_42768) - d_42771) - num(b_42769)); (t79316 * k_42774); }) / M7_42708))));
(void)({ const Value t79317 = l_42772; ({ const Value t79318[] = {listed({f5119((num(f5112(y_42775, E2_42441)) * num(pl_42770)), y_42775, z_42767, E2_42441), y_42775, z_42767})}; invoke(t79317, NM(2), SITE(49248), t79318, uint32_t(1)); }); });
}
} }
Value we_42773 = element(element(l_42772, M7_42708), 0.0);
for (Walk t79319(TOP17_42709); t79319.next();) { Value q2_42776 = t79319.now();
(void)({ const Value t79320 = l_42772; ({ const Value t79321[] = {listed({Value((num(we_42773) * num(q2_42776))), (truthy(({ const Value t79324 = ({ const Value t79323 = ({ const Value t79322 = tub_42705; !truthy(t79322) ? t79322 : Value(less(q2_42776, get(tub_42705, NM(4), SITE(49250)), 0)); }); !truthy(t79323) ? t79323 : Value(less(z_42767, element(get(tub_42705, NM(493), SITE(49251)), 0.0), 1)); }); !truthy(t79324) ? t79324 : Value(less(z_42767, element(get(tub_42705, NM(493), SITE(49252)), 1.0), 0)); })) ? get(tub_42705, NM(8), SITE(49249)) : Value((num(t_42768) - (d_42771 * Jpow(num(q2_42776), 5.0))))), z_42767})}; invoke(t79320, NM(2), SITE(49253), t79321, uint32_t(1)); }); });
}
return l_42772;
}
// tube8 144947
Value f5236(Value S45_43413, Value k_43414, Value n3_43415, Value m3_43416, Value end2_43417, Value at__43374, Value V32_43375, Value N36_43376, Value put7_42498, Value names6_43370, Value c2_42463, double S44_42450, double TT_42452, Value V5_42497, Value len3_42456) { 
return f200(S45_43413, k_43414, f5230(Value(object()), Value(0.0), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456), n3_43415, m3_43416, end2_43417);
}
Value w5236(const Call& c) { (void)c; const Value at__43374 = c.fn->held_()[0]; const Value V32_43375 = c.fn->held_()[1]; const Value N36_43376 = c.fn->held_()[2]; const Value put7_42498 = c.fn->held_()[3]; const Value names6_43370 = c.fn->held_()[4]; const Value c2_42463 = c.fn->held_()[5]; const double S44_42450 = num(c.fn->held_()[6]); const double TT_42452 = num(c.fn->held_()[7]); const Value V5_42497 = c.fn->held_()[8]; const Value len3_42456 = c.fn->held_()[9]; return Value(f5236(c[0], c[1], c[2], c[3], c[4], at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456)); }
// up6 144971
Value f5246(double d_43452, Box* topH_42493, Value len3_42456, Value m3_43450, Value liftH_42491, Value Ol_42464) { 
return ({ Value t79821 = ({ const Value t79816 = ({ const Value t79815[] = {Value(((num(len3_42456) - num(m3_43450)) + d_43452))}; call(topH_42493->v, undefined, t79815, uint32_t(1)); }); !t79816.none() ? t79816 : f5092(Value(((num(len3_42456) - num(m3_43450)) + d_43452)), Ol_42464, len3_42456); }); add(t79821, ({ const Value t79817 = global(NM(14), SITE(49458)); ({ Arr* t79818 = array(1); spread(t79818, ({ const Value t79819 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79820[] = {Value(function(w5247, "", 1, {liftH_42491, Value(d_43452)}, 2))}; invoke(t79819, NM(16), SITE(49459), t79820, uint32_t(1)); }); })); const Value t79818r = invoke(t79817, NM(130), SITE(49460), t79818->a, uint32_t(t79818->n)); keep(t79818); t79818r; }); })); });
}
// of 145836
Value w5275(const Call& c) { (void)c;   const Value span7_43590 = c.fn->held_()[0];  Value i_43591 = c[0]; 
Value n3_43592 = ({ const Value t80010[] = {i_43591}; call(span7_43590, undefined, t80010, uint32_t(1)); });
return (less(n3_43592, Value(1.0), 1) ? glue({TX(2762), n3_43592}) : TX(2));
}
// function 146162
Value w5286(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43606 = c.fn->held_()[0];  Value h4_43616 = c[0]; 
return listed({add(get(h4_43616, NM(60), SITE(49607)), Value(20.0)), Value((num(get(h4_43616, NM(129), SITE(49608))) - 20.0)), Value((equal(get(h4_43616, NM(83), SITE(49610)), TX(2295)) ? 0.7 : (equal(get(h4_43616, NM(83), SITE(49609)), TX(627)) ? 1.6 : 3.0))), get(({ const Value t80059[] = {w_43606, h4_43616, Value((-1.0))}; call(G.linesOf_4490, undefined, t80059, uint32_t(3)); }), NM(1736), SITE(49611))});
}
// on14 150736
Value f5344(Value r4_44125, double deg_44126, Value B14_44101) { 
double a2_44127 = ((deg_44126 * M_PI) / 180.0);
return listed({({ Value t81255 = get(B14_44101, NM(61), SITE(50518)); add(t81255, Value((num(r4_44125) * std::sin(a2_44127)))); }), ({ Value t81256 = get(B14_44101, NM(81), SITE(50519)); add(t81256, Value((num(r4_44125) * std::cos(a2_44127)))); })});
}
// strip6 150740
Value f5345(Value r4_44128, Value w_44129, double a0_44130, double a1_44131, Value fill_44132, double side8_44133, double inner_44134, Value x_44098, Value P15_44106, Value B14_44101) { if (missing(side8_44133)) side8_44133 = 1.0; if (missing(inner_44134)) inner_44134 = 0.0; 
(void)({ const Value t81257 = x_44098; invoke(t81257, NM(119), SITE(50520), nullptr, uint32_t(0)); });
{ double a2_44135 = a0_44130;
for (; (a2_44135 <= (a1_44131 + 0.1)); (void)(a2_44135 = (a2_44135 + 4.0))) {
{
const Value t81259 = listOf(f5344(r4_44128, a2_44135, B14_44101)); Value h4_44136 = element(t81259, 0.0); Value z_44137 = element(t81259, 1.0);
(void)({ const Value t81260 = x_44098; ({ Arr* t81261 = array(1); spread(t81261, ({ const Value t81262[] = {Value((side8_44133 * num(w_44129))), h4_44136, z_44137}; call(P15_44106, undefined, t81262, uint32_t(3)); })); const Value t81261r = invoke(t81260, NM(276), SITE(50521), t81261->a, uint32_t(t81261->n)); keep(t81261); t81261r; }); });
}
} }
{ double a2_44138 = a1_44131;
for (; (a2_44138 >= (a0_44130 - 0.1)); (void)(a2_44138 = (a2_44138 - 4.0))) {
{
const Value t81264 = listOf(f5344(r4_44128, a2_44138, B14_44101)); Value h4_44139 = element(t81264, 0.0); Value z_44140 = element(t81264, 1.0);
(void)({ const Value t81265 = x_44098; ({ Arr* t81266 = array(1); spread(t81266, ({ const Value t81267[] = {Value(((side8_44133 * inner_44134) - num((truthy(inner_44134) ? Value(0.0) : w_44129)))), h4_44139, z_44140}; call(P15_44106, undefined, t81267, uint32_t(3)); })); const Value t81266r = invoke(t81265, NM(276), SITE(50522), t81266->a, uint32_t(t81266->n)); keep(t81266); t81266r; }); });
}
} }
(void)({ const Value t81268 = x_44098; invoke(t81268, NM(277), SITE(50523), nullptr, uint32_t(0)); });
(void)({ const Value t81269 = fill_44132; set(x_44098, NM(27), t81269, SITE(50524)); t81269; });
(void)({ const Value t81270 = x_44098; invoke(t81270, NM(204), SITE(50525), nullptr, uint32_t(0)); });
return undefined;
}
// absorb 159760
double f5448(double f3_44951, Value T6_44952, Value hum2_44953) { if (missing(T6_44952)) T6_44952 = Value(15.0); if (missing(hum2_44953)) hum2_44953 = Value(65.0); 
Value K2_44954 = add(T6_44952, Value(273.15)); double r4_44955 = (num(K2_44954) / 293.15); double sat_44956 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_44954)), 1.261)) + 4.6151)); double h4_44957 = (num(hum2_44953) * sat_44956); double fO_44958 = (24.0 + (((40400.0 * h4_44957) * (0.02 + h4_44957)) / (0.391 + h4_44957))); double fN_44959 = (Jpow(r4_44955, (-0.5)) * (9.0 + ((280.0 * h4_44957) * std::exp(((-4.17) * (Jpow(r4_44955, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_44951) * f3_44951) * ((1.84e-11 * std::sqrt(r4_44955)) + (Jpow(r4_44955, (-2.5)) * ({ double t82718 = ((0.01275 * std::exp(((-2239.1) / num(K2_44954)))) / (fO_44958 + ((f3_44951 * f3_44951) / fO_44958))); (t82718 + ((0.1068 * std::exp(((-3352.0) / num(K2_44954)))) / (fN_44959 + ((f3_44951 * f3_44951) / fN_44959)))); }))));
}
// car3 164919
Value f5503(Value q2_45266) { Globals& G = *now_; 
return (truthy(({ const Value t83309 = get(q2_45266, NM(1137), SITE(51999)); !truthy(t83309) ? t83309 : Value(!truthy(get(q2_45266, NM(1062), SITE(52000)))); })) ? glue({TX(2963), ({ const Value t83308[] = {get(q2_45266, NM(1137), SITE(51998))}; call(G.esc2_5454, undefined, t83308, uint32_t(1)); }), TX(2964)}) : TX(2));
}
// trace4 164924
Value f5506(Value c2_45269, double n3_45270) { if (missing(n3_45270)) n3_45270 = 72.0; 
double d_45271 = (num(get(c2_45269, NM(85), SITE(52020))) / n3_45270); Value P15_45272 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45273 = 0.0; double X_45274 = 0.0; double Y_45275 = 0.0;
{ double i_45281 = 0.0;
for (; (i_45281 < n3_45270); (i_45281 = (i_45281 + 1.0))) {
{
{ double k_45282 = 0.0;
for (; (k_45282 < 4.0); (k_45282 = (k_45282 + 1.0))) {
{
(void)(a2_45273 = ({ double t83327 = a2_45273; (t83327 + ((num(get(({ const Value t83323 = c2_45269; ({ const Value t83324[] = {({ Value t83326 = get(c2_45269, NM(103), SITE(52021)); add(t83326, Value((({ double t83325 = i_45281; (t83325 + ((k_45282 + 0.5) / 4.0)); }) * d_45271))); })}; invoke(t83323, NM(81), SITE(52022), t83324, uint32_t(1)); }); }), NM(747), SITE(52023))) * d_45271) / 4.0)); }));
(void)(X_45274 = ({ double t83328 = X_45274; (t83328 + ((std::sin(a2_45273) * d_45271) / 4.0)); }));
(void)(Y_45275 = ({ double t83329 = Y_45275; (t83329 - ((std::cos(a2_45273) * d_45271) / 4.0)); }));
}
} }
(void)({ const Value t83330 = P15_45272; ({ const Value t83331[] = {listed({Value(X_45274), Value(Y_45275)})}; invoke(t83330, NM(2), SITE(52024), t83331, uint32_t(1)); }); });
}
} }
Value best2_45276 = null;
{ double k_45283 = 0.0;
for (; (k_45283 < 12.0); (k_45283 = (k_45283 + 1.0))) {
{
double u_45284 = ((k_45283 * M_PI) / 12.0); double cs2_45285 = std::cos(u_45284); double sn_45286 = std::sin(u_45284); Value Q6_45287 = ({ const Value t83333 = P15_45272; ({ const Value t83334[] = {Value(function(w5507, "", 1, {Value(cs2_45285), Value(sn_45286)}, 2))}; invoke(t83333, NM(16), SITE(52025), t83334, uint32_t(1)); }); }); Value xs_45288 = ({ const Value t83335 = Q6_45287; ({ const Value t83336[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t83335, NM(16), SITE(52026), t83336, uint32_t(1)); }); }); Value ys_45289 = ({ const Value t83337 = Q6_45287; ({ const Value t83338[] = {Value(function(w5509, "", 1, {}, 2))}; invoke(t83337, NM(16), SITE(52027), t83338, uint32_t(1)); }); }); double w_45290 = ({ Value t83343 = ({ const Value t83339 = global(NM(14), SITE(52028)); ({ Arr* t83340 = array(1); spread(t83340, xs_45288); const Value t83340r = invoke(t83339, NM(130), SITE(52029), t83340->a, uint32_t(t83340->n)); keep(t83340); t83340r; }); }); (num(t83343) - num(({ const Value t83341 = global(NM(14), SITE(52030)); ({ Arr* t83342 = array(1); spread(t83342, xs_45288); const Value t83342r = invoke(t83341, NM(134), SITE(52031), t83342->a, uint32_t(t83342->n)); keep(t83342); t83342r; }); }))); }); double h4_45291 = ({ Value t83348 = ({ const Value t83344 = global(NM(14), SITE(52032)); ({ Arr* t83345 = array(1); spread(t83345, ys_45289); const Value t83345r = invoke(t83344, NM(130), SITE(52033), t83345->a, uint32_t(t83345->n)); keep(t83345); t83345r; }); }); (num(t83348) - num(({ const Value t83346 = global(NM(14), SITE(52034)); ({ Arr* t83347 = array(1); spread(t83347, ys_45289); const Value t83347r = invoke(t83346, NM(134), SITE(52035), t83347->a, uint32_t(t83347->n)); keep(t83347); t83347r; }); }))); }); double f3_45292 = Jmin((92.0 / Jmax(w_45290, 1.0)), (40.0 / Jmax(h4_45291, 1.0)));
if ((!truthy(best2_45276) || less(Value(f3_45292), get(best2_45276, NM(116), SITE(52036)), 1))) {
(void)(best2_45276 = made(SHAPE(821), {Value(f3_45292), Q6_45287, ({ const Value t83349 = global(NM(14), SITE(52037)); ({ Arr* t83350 = array(1); spread(t83350, xs_45288); const Value t83350r = invoke(t83349, NM(134), SITE(52038), t83350->a, uint32_t(t83350->n)); keep(t83350); t83350r; }); }), ({ const Value t83351 = global(NM(14), SITE(52039)); ({ Arr* t83352 = array(1); spread(t83352, ys_45289); const Value t83352r = invoke(t83351, NM(134), SITE(52040), t83352->a, uint32_t(t83352->n)); keep(t83352); t83352r; }); }), Value(w_45290), Value(h4_45291)}));
}
}
} }
Value b_45277 = best2_45276; double flip4_45278 = (({ Value t83353 = element(element(get(b_45277, NM(1253), SITE(52041)), 0.0), 0.0); less(t83353, element(element(get(b_45277, NM(1253), SITE(52042)), n3_45270), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45279 = ({ const Value t83354 = get(b_45277, NM(1253), SITE(52043)); ({ const Value t83355[] = {Value(function(w5510, "", 1, {Value(flip4_45278), b_45277}, 2))}; invoke(t83354, NM(16), SITE(52044), t83355, uint32_t(1)); }); }); Value H7_45280 = ({ const Value t83356 = global(NM(122), SITE(52045)); ({ const Value t83357[] = {({ const Value t83358 = get(c2_45269, NM(500), SITE(52046)); ({ const Value t83359[] = {get(c2_45269, NM(103), SITE(52047)), ({ Value t83360 = get(c2_45269, NM(103), SITE(52048)); add(t83360, get(c2_45269, NM(85), SITE(52049))); }), Value(48.0)}; invoke(t83358, NM(683), SITE(52050), t83359, uint32_t(3)); }); })}; invoke(t83356, NM(123), SITE(52051), t83357, uint32_t(1)); }); });
return made(SHAPE(822), {pts3_45279, H7_45280});
}
// function 170035
Value w5533(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45433 = c.fn->held_()[0];  Value c2_45434 = c[0]; 
return ({ const Value t83663[] = {get(q3_45433, NM(186), SITE(52280)), c2_45434}; call(G.unlike2_5647, undefined, t83663, uint32_t(2)); });
}
// function 170706
Value w5620(const Call& c) { (void)c;   Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45777 = c[0]; 
return ({ const Value t84383 = listed({TX(3027), TX(3028)}); ({ const Value t84384[] = {get(element(FAULTS2_45462->v, f4_45777), NM(1945), SITE(53096))}; invoke(t84383, NM(443), SITE(53097), t84384, uint32_t(1)); }); });
}
// heard 172128
Value f5695(Value s2_46009) { Globals& G = *now_; 
Value t_46010 = ({ const Value t84941 = ({ Value t84937; t84937 = ({ const Value t84938 = get(s2_46009, NM(2197), SITE(53628)); if (t84938.none()) goto L84936; get(t84938, NM(1173), SITE(53629)); }); L84936: t84937; }); !truthy(t84941) ? t84941 : ({ const Value t84939 = G.TALK2_5676; ({ const Value t84940[] = {Value(function(w5696, "", 1, {s2_46009}, 2))}; invoke(t84939, NM(208), SITE(53630), t84940, uint32_t(1)); }); }); });
return (truthy(t_46010) ? made(SHAPE(884), {element(t_46010, 0.0), element(t_46010, 3.0), element(t_46010, 4.0)}) : null);
}
Value w5695(const Call& c) { (void)c;  return Value(f5695(c[0])); }
// enter 172290
Value w5728(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46035 = c.fn->held_()[0]; const Value own9_46036 = c.fn->held_()[1]; const Value need3_46024 = c.fn->held_()[2]; const Value may_46046 = c.fn->held_()[3]; const Value terms_46049 = c.fn->held_()[4]; const Value cash3_46037 = c.fn->held_()[5]; const Value evening3_46034 = c.fn->held_()[6]; const Value day17_46051 = c.fn->held_()[7]; const Value pay3_46026 = c.fn->held_()[8]; const Value stamp3_46023 = c.fn->held_()[9]; const Value D11_46020 = c.fn->held_()[10]; const Value ready7_46033 = c.fn->held_()[11]; const Value round53_46030 = c.fn->held_()[12]; const Value speedOf_46043 = c.fn->held_()[13]; const Value wrecks_46047 = c.fn->held_()[14]; const Value worth3_46031 = c.fn->held_()[15]; const Value RIVALS2_46022 = c.fn->held_()[16]; const Value CARS7_46021 = c.fn->held_()[17];  Value s2_46114 = c[0]; Value id_46115 = c[1]; 
(void)({ const Value t85084[] = {s2_46114}; call(free4_46035, undefined, t85084, uint32_t(1)); });
Value q2_46116 = ({ Value t85086; t85086 = ({ const Value t85087 = get(s2_46114, NM(2075), SITE(53777)); if (t85087.none()) goto L85085; get(t85087, NM(219), SITE(53778)); }); L85085: t85086; }); Value c2_46117 = ({ const Value t85088[] = {s2_46114, id_46115}; call(own9_46036, undefined, t85088, uint32_t(2)); });
(void)({ const Value t85089[] = {q2_46116, TX(3295)}; call(need3_46024, undefined, t85089, uint32_t(2)); });
Value no_46118 = f5709(s2_46114, c2_46117, D11_46020, stamp3_46023, ready7_46033);
(void)({ const Value t85090[] = {Value(!truthy(no_46118)), no_46118}; call(need3_46024, undefined, t85090, uint32_t(2)); });
(void)({ const Value t85091[] = {Value(less(get(s2_46114, NM(2106), SITE(53779)), Value(0.0), 3)), TX(3296)}; call(need3_46024, undefined, t85091, uint32_t(2)); });
Value t_46119 = f5713(s2_46114, c2_46117, undefined, round53_46030, speedOf_46043, D11_46020, wrecks_46047, worth3_46031);
(void)({ const Value t85092[] = {s2_46114, get(t_46119, NM(2234), SITE(53780))}; call(cash3_46037, undefined, t85092, uint32_t(2)); });
(void)({ const Value t85093[] = {s2_46114}; call(evening3_46034, undefined, t85093, uint32_t(1)); });
Value k_46120 = ({ const Value t85094[] = {get(q2_46116, NM(80), SITE(53781))}; call(G.courseIn_5699, undefined, t85094, uint32_t(1)); }); Value rival_46121 = f5715(s2_46114, c2_46117, q2_46116, speedOf_46043, RIVALS2_46022, stamp3_46023, D11_46020, CARS7_46021);
(void)({ const Value t85097 = made(SHAPE(890), {TX(3297), TX(3297), get(k_46120, NM(91), SITE(53782)), f5717(s2_46114, stamp3_46023), get(q2_46116, NM(80), SITE(53783)), get(q2_46116, NM(104), SITE(53784)), get(c2_46117, NM(80), SITE(53785)), get(c2_46117, NM(495), SITE(53786)), TX(2396), TX(2), get(t_46119, NM(2234), SITE(53787)), get(t_46119, NM(2233), SITE(53788)), get(t_46119, NM(87), SITE(53789)), get(q2_46116, NM(2235), SITE(53790)), rival_46121, Value((1.0 + std::floor((num(({ const Value t85095[] = {({ const Value t85096 = get(s2_46114, NM(492), SITE(53791)); truthy(t85096) ? t85096 : Value(1.0); }), get(q2_46116, NM(4), SITE(53792)), Value(4160.0), get(c2_46117, NM(80), SITE(53793))}; call(G.hash_268, undefined, t85095, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46114, NM(2240), t85097, SITE(53794)); t85097; });
(void)({ const Value t85098[] = {s2_46114, Value((-num(get(t_46119, NM(2234), SITE(53795))))), TX(3298)}; call(pay3_46026, undefined, t85098, uint32_t(3)); });
(void)f5720(s2_46114, stamp3_46023);
Value b_46122 = f5718(s2_46114, TX(2396), made(SHAPE(891), {rival_46121}));
if (truthy(b_46122)) {
{
(void)({ const Value t85099 = b_46122; set(get(s2_46114, NM(2240), SITE(53796)), NM(2202), t85099, SITE(53797)); t85099; });
(void)({ Value t85102 = get(get(s2_46114, NM(2075), SITE(53798)), NM(2236), SITE(53799)); Value t85103 = get(b_46122, NM(152), SITE(53800)); ({ const Value t85101 = ({ const Value t85100[] = {s2_46114}; call(stamp3_46023, undefined, t85100, uint32_t(1)); }); put(t85102, t85103, t85101); t85101; }); });
}
}
return undefined;
}
// function 172401
Value w5738(const Call& c) { (void)c;   const Value may_46046 = c.fn->held_()[0]; const Value s2_46169 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2]; const Value stamp3_46023 = c.fn->held_()[3]; const Value ready7_46033 = c.fn->held_()[4];  Value c3_46173 = c[0]; 
return Value(!truthy(f5709(s2_46169, c3_46173, D11_46020, stamp3_46023, ready7_46033)));
}
// useCars2 172541
Value f5752(Value list5_46206, Value mixed_46207) { Globals& G = *now_; if (missing(mixed_46207)) mixed_46207 = Value(array()); 
(void)(G.T5_5723 = ({ const Value t85403 = global(NM(50), SITE(54096)); ({ const Value t85404[] = {({ const Value t85408 = ({ const Value t85406 = ({ Arr* t85405 = array(2); spread(t85405, list5_46206); spread(t85405, mixed_46207); Value{t85405}; }); ({ const Value t85407[] = {G.withShort_8182}; invoke(t85406, NM(16), SITE(54097), t85407, uint32_t(1)); }); }); ({ const Value t85409[] = {Value(function(w5753, "", 1, {}, 2))}; invoke(t85408, NM(16), SITE(54098), t85409, uint32_t(1)); }); })}; invoke(t85403, NM(1380), SITE(54099), t85404, uint32_t(1)); }); }));
for (Keys t85410(G.LATER2_5719); t85410.next();) { Value i_46212 = t85410.now();
if (truthy(element(G.T5_5723, i_46212))) {
{
(void)({ Value t85412 = G.CARS6_5718; ({ const Value t85411 = element(G.LATER2_5719, i_46212); put(t85412, i_46212, t85411); t85411; }); });
Value g_46213 = ({ Value t85414; t85414 = ({ const Value t85416 = ({ Value t85415 = G.GROUPS2_5756; element(t85415, element(G.LATERGROUP_5721, i_46212)); }); if (t85416.none()) goto L85413; get(t85416, NM(1508), SITE(54100)); }); L85413: t85414; });
if (truthy(({ const Value t85419 = g_46213; !truthy(t85419) ? t85419 : Value(!truthy(({ const Value t85417 = g_46213; ({ const Value t85418[] = {Value(num(i_46212))}; invoke(t85417, NM(443), SITE(54101), t85418, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85420 = g_46213; ({ const Value t85421[] = {Value(num(i_46212))}; invoke(t85420, NM(2), SITE(54102), t85421, uint32_t(1)); }); });
}
}
}
}
for (Keys t85422(G.LATERGUESTS_5720); t85422.next();) { Value i_46214 = t85422.now();
if (truthy(element(G.T5_5723, i_46214))) {
(void)({ Value t85424 = G.GUESTS_5722; ({ const Value t85423 = element(G.LATERGUESTS_5720, i_46214); put(t85424, i_46214, t85423); t85423; }); });
}
}
for (Walk t85425(mixed_46207); t85425.next();) { const Value t85426 = t85425.now(); needObject(t85426); Value i_46215 = get(t85426, NM(495), SITE(54103));
{
Value b_46216 = ({ Value t85428 = G.CARS6_5718; element(t85428, ({ const Value t85427[] = {i_46215}; call(G.bodyOf_127, undefined, t85427, uint32_t(1)); })); }); Value k_46217 = ({ const Value t85429[] = {i_46215}; call(G.kitOf_132, undefined, t85429, uint32_t(1)); }); Value q2_46218 = element(G.KITS_130, k_46217); bool d_46219 = !truthy(q2_46218);
if (!truthy(b_46216)) {
continue;
}
double more8_46220 = (truthy(({ Value t85432; t85432 = ({ const Value t85433 = q2_46218; if (t85433.none()) goto L85431; get(t85433, NM(2261), SITE(54105)); }); L85431: t85432; })) ? ((-num(get(b_46216, NM(2247), SITE(54104)))) * 0.4) : (truthy(q2_46218) ? Jround((num(({ const Value t85430[] = {k_46217}; call(G.partsOf2_5658, undefined, t85430, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46221 = ({ Value t85435; t85435 = ({ const Value t85436 = q2_46218; if (t85436.none()) goto L85434; get(t85436, NM(1494), SITE(54106)); }); L85434: t85435; }); bool keep4_46222 = equal(({ Value t85438; t85438 = ({ const Value t85439 = q2_46218; if (t85439.none()) goto L85437; get(t85439, NM(1308), SITE(54107)); }); L85437: t85438; }), i_46215);
(void)({ const Value t85440 = global(NM(50), SITE(54108)); ({ const Value t85441[] = {G.CARS6_5718, i_46215, made(SHAPE(902), {Value(false), Value(true), (d_46219 ? ({ const Value t85442[] = {get(b_46216, NM(2246), SITE(54109)), Value((num(get(b_46216, NM(2247), SITE(54110))) * 0.3)), get(b_46216, NM(2134), SITE(54111)), get(b_46216, NM(476), SITE(54112)), get(b_46216, NM(2264), SITE(54113)), get(b_46216, NM(2136), SITE(54114)), get(b_46216, NM(979), SITE(54115)), Value(9.0), get(b_46216, NM(678), SITE(54116)), get(b_46216, NM(83), SITE(54117)), get(b_46216, NM(484), SITE(54118)), get(b_46216, NM(504), SITE(54119)), Value(1.0), Value(0.0)}; call(G.row7_5717, undefined, t85442, uint32_t(14)); }) : ({ const Value t85443[] = {add(get(b_46216, NM(2246), SITE(54120)), Value(more8_46220)), add(get(b_46216, NM(2247), SITE(54121)), Value(more8_46220)), get(x_46221, NM(2134), SITE(54122)), (keep4_46222 ? (truthy(({ Value t85445; t85445 = get(({ const Value t85448 = ({ const Value t85446 = get(q2_46218, NM(869), SITE(54125)); ({ const Value t85447[] = {Value(function(w5757, "", 1, {}, 2))}; invoke(t85446, NM(208), SITE(54126), t85447, uint32_t(1)); }); }); if (t85448.none()) goto L85444; get(t85448, NM(400), SITE(54127)); }), NM(2185), SITE(54128)); L85444: t85445; })) ? Value(Jround((num(get(x_46221, NM(476), SITE(54123))) * 0.6))) : get(b_46216, NM(476), SITE(54124))) : get(x_46221, NM(476), SITE(54129))), get(x_46221, NM(2264), SITE(54130)), get(x_46221, NM(2136), SITE(54131)), get(b_46216, NM(979), SITE(54132)), Value(9.0), get(b_46216, NM(678), SITE(54133)), get(b_46216, NM(83), SITE(54134)), get(b_46216, NM(484), SITE(54135)), get(x_46221, NM(504), SITE(54136)), Value(1.0), Value(0.0)}; call(G.row7_5717, undefined, t85443, uint32_t(14)); }))})}; invoke(t85440, NM(1610), SITE(54137), t85441, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46207, SITE(54138)))) {
(void)({ Value t85454 = G.GROUPS2_5756; ({ const Value t85453 = made(SHAPE(903), {TX(3342), ({ const Value t85451 = ({ const Value t85449 = mixed_46207; ({ const Value t85450[] = {Value(function(w5758, "", 1, {}, 2))}; invoke(t85449, NM(70), SITE(54139), t85450, uint32_t(1)); }); }); ({ const Value t85452[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t85451, NM(16), SITE(54140), t85452, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85454, NM(2265), t85453, SITE(54141)); t85453; }); });
}
return undefined;
}
// function 172555
Value w5759(const Call& c) { (void)c;     Value c2_46225 = c[0]; 
return get(c2_46225, NM(495), SITE(54163));
}
// function 173509
Value w5855(const Call& c) { (void)c;     Value x_46584 = c[0]; 
return Value(!equal(get(x_46584, NM(116), SITE(55142)), TX(3033)));
}
// function 174948
Value w5913(const Call& c) { (void)c;   const Value car3_46795 = c.fn->held_()[0];  Value x_46812 = c[0]; 
return Value(!equal(x_46812, car3_46795));
}
// hint 175450
Value w5992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47027 = c[0]; Value screen5_47028 = c[1]; Value arg_47029 = c[2]; 
if ((!equal(screen5_47028, TX(3932)) && (less(get(get(s2_47027, NM(2089), SITE(57177)), NM(1168), SITE(57178)), Value(2.0), 1) || less(get(s2_47027, NM(678), SITE(57179)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47030 = get(s2_47027, NM(2240), SITE(57180));
if (truthy(e_47030)) {
return (equal(get(e_47030, NM(1912), SITE(57191)), TX(965)) ? (truthy(get(e_47030, NM(1894), SITE(57181))) ? TX(3978) : TX(3979)) : ((!equal(get(e_47030, NM(1912), SITE(57189)), TX(3637)) || !truthy(get(e_47030, NM(2290), SITE(57190)))) ? TX(2) : ((less(get(e_47030, NM(2326), SITE(57186)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88625[] = {({ const Value t88627 = ({ const Value t88626[] = {s2_47027}; call(G.carOf2_5918, undefined, t88626, uint32_t(1)); }); truthy(t88627) ? t88627 : made(SHAPE(983), {Value(array())}); }), get(e_47030, NM(1450), SITE(57187)), ({ const Value t88628[] = {e_47030}; call(G.groundOf_5808, undefined, t88628, uint32_t(1)); })}; call(G.lastRuns_5814, undefined, t88625, uint32_t(3)); }), SITE(57188)))) ? (truthy(get(e_47030, NM(211), SITE(57183))) ? TX(3980) : glue({TX(3981), ({ const Value t88623[] = {get(e_47030, NM(495), SITE(57182))}; call(G.marked_5734, undefined, t88623, uint32_t(1)); }), TX(2883)})) : (truthy(get(e_47030, NM(211), SITE(57185))) ? TX(2) : glue({TX(3982), ({ const Value t88624[] = {get(e_47030, NM(495), SITE(57184))}; call(G.marked_5734, undefined, t88624, uint32_t(1)); }), TX(3983)})))));
}
if (equal(screen5_47028, TX(3166))) {
return (truthy(({ const Value t88633 = get(s2_47027, NM(2270), SITE(57202)); truthy(t88633) ? t88633 : get(s2_47027, NM(2207), SITE(57203)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47027, NM(1508), SITE(57199)), SITE(57200))) && !truthy(get(s2_47027, NM(2088), SITE(57201)))) ? TX(3984) : (truthy(({ const Value t88632 = ({ const Value t88631 = get(get(s2_47027, NM(2089), SITE(57192)), NM(1168), SITE(57193)); truthy(t88631) ? t88631 : Value((!truthy(get(s2_47027, NM(2088), SITE(57194))) && !truthy(({ const Value t88629 = get(s2_47027, NM(1508), SITE(57195)); ({ const Value t88630[] = {Value(function(w5993, "", 1, {s2_47027}, 2))}; invoke(t88629, NM(73), SITE(57196), t88630, uint32_t(1)); }); })))); }); truthy(t88632) ? t88632 : Value(!truthy(get(element(get(f5959(s2_47027), NM(2387), SITE(57197)), 1.0), NM(2071), SITE(57198)))); })) ? TX(2) : f5989(s2_47027))));
}
if (equal(screen5_47028, TX(3945))) {
return (truthy(lengthOf(get(s2_47027, NM(1508), SITE(57204)), SITE(57205))) ? TX(2) : TX(3985));
}
if (equal(screen5_47028, TX(3932))) {
{
Value q2_47032 = f5860(s2_47027, arg_47029); Value c2_47033 = ({ const Value t88636 = get(s2_47027, NM(2088), SITE(57206)); truthy(t88636) ? t88636 : element(({ const Value t88634 = get(s2_47027, NM(1508), SITE(57207)); ({ const Value t88635[] = {Value(function(w5994, "", 1, {q2_47032}, 2))}; invoke(t88634, NM(70), SITE(57208), t88635, uint32_t(1)); }); }), 0.0); }); double late3_47034 = (truthy(({ const Value t88643 = c2_47033; !truthy(t88643) ? t88643 : get(q2_47032, NM(2328), SITE(57213)); })) ? ({ Value t88642 = ({ const Value t88637[] = {c2_47033}; call(G.expected_5815, undefined, t88637, uint32_t(1)); }); (num(t88642) - num(({ const Value t88638 = global(NM(14), SITE(57209)); ({ Arr* t88639 = array(1); spread(t88639, ({ const Value t88640 = get(q2_47032, NM(1508), SITE(57210)); ({ const Value t88641[] = {Value(function(w5995, "", 1, {}, 2))}; invoke(t88640, NM(16), SITE(57211), t88641, uint32_t(1)); }); })); const Value t88639r = invoke(t88638, NM(134), SITE(57212), t88639->a, uint32_t(t88639->n)); keep(t88639); t88639r; }); }))); }) : 0.0);
if ((late3_47034 > 0.4)) {
return glue({TX(3986), ((late3_47034 > 1.5) ? add(Value(Jround(late3_47034)), TX(3987)) : TX(3988)), TX(3989)});
}
return (truthy(({ const Value t88649 = ({ const Value t88648 = ({ const bool t88647 = !truthy(({ Value t88645; t88645 = ({ const Value t88646 = q2_47032; if (t88646.none()) goto L88644; get(t88646, NM(2290), SITE(57214)); }); L88644: t88645; })); t88647 ? Value(t88647) : get(q2_47032, NM(211), SITE(57215)); }); truthy(t88648) ? t88648 : Value(less(get(get(s2_47027, NM(2089), SITE(57216)), NM(1168), SITE(57217)), Value(2.0), 1)); }); truthy(t88649) ? t88649 : Value(less(get(s2_47027, NM(678), SITE(57218)), Value(1.0), 1)); })) ? TX(2) : TX(3990));
}
}
return TX(2);
}
// function 175703
Value w6000(const Call& c) { (void)c;     Value l_47046 = c[0]; 
return get(l_47046, NM(1137), SITE(57275));
}
// function 177144
Value w6099(const Call& c) { (void)c;     Value p2_47435 = c[0]; 
return undefined;
}
// function 178112
Value w6190(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47751 = c[0]; 
return ({ const Value t90329[] = {p4_47751, Value(0.1), TX(4381)}; call(G.spanner_2439, undefined, t90329, uint32_t(3)); });
}
// function 178720
Value w6226(const Call& c) { (void)c;   const Value R6_47896 = c.fn->held_()[0];  Value q2_47927 = c[0]; 
return Value((num(q2_47927) * (0.68 + (0.4 * num(call(R6_47896, undefined, nullptr, uint32_t(0)))))));
}
// function 178818
Value w6243(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value R6_47896 = c.fn->held_()[1];  Value p2_47971 = c[0]; 
(void)({ const Value t90861 = p2_47971; ({ const Value t90862[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t90861, NM(239), SITE(58528), t90862, uint32_t(3)); }); });
for (Walk t90863(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t90863.next();) { const Value t90864 = listOf(t90863.now()); Value a2_47972 = element(t90864, 0.0); Value b_47973 = element(t90864, 1.0);
{
(void)({ const Value t90865 = p2_47971; ({ const Value t90866[] = {a2_47972, b_47973, Value(0.56), Value(0.44), ({ const Value t90867[] = {TX(4433)}; call(dim15_47899, undefined, t90867, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90865, NM(61), SITE(58529), t90866, uint32_t(7)); }); });
{ double n3_47974 = 0.0;
for (; (n3_47974 < 16.0); (n3_47974 = (n3_47974 + 1.0))) {
{
Value u_47975 = ({ Value t90869 = add(a2_47972, Value(0.04)); add(t90869, Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_47976 = ({ Value t90870 = add(b_47973, Value(0.04)); add(t90870, Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t90871 = p2_47971; ({ const Value t90872[] = {listed({listed({u_47975, v_47976}), listed({add(u_47975, Value(0.08)), add(v_47976, Value((0.02 * (num(call(R6_47896, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t90873[] = {TX(4434)}; call(dim15_47899, undefined, t90873, uint32_t(1)); }), Value(0.006)}; invoke(t90871, NM(117), SITE(58530), t90872, uint32_t(3)); }); });
}
} }
for (Walk t90874(listed({Value(0.17), Value(0.39)})); t90874.next();) { Value e_47977 = t90874.now();
(void)({ const Value t90875 = p2_47971; ({ const Value t90876[] = {listed({listed({add(a2_47972, e_47977), b_47973}), listed({add(a2_47972, e_47977), add(b_47973, Value(0.44))})}), ({ const Value t90877[] = {TX(4377)}; call(dim15_47899, undefined, t90877, uint32_t(1)); }), Value(0.009)}; invoke(t90875, NM(117), SITE(58531), t90876, uint32_t(3)); }); });
}
}
}
return undefined;
}
// x 180923
double f6408(Value t_48444) { Globals& G = *now_; 
return ((-9.0) * ({ double t92335 = (1.0 - (num(({ const Value t92333[] = {Value(Jmin(1.0, (num(t_48444) / 4.0)))}; call(G.ease21_6190, undefined, t92333, uint32_t(1)); })) * 0.2)); (t92335 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92334[] = {Value((num(t_48444) / 4.0))}; call(G.clamp49_6189, undefined, t92334, uint32_t(1)); }))), 2.0)))); }));
}
// function 180995
Value w6435(const Call& c) { (void)c;     Value p2_48517 = c[0]; 
(void)({ const Value t92432 = p2_48517; ({ const Value t92433[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1864), Value(0.014)}; invoke(t92432, NM(117), SITE(59377), t92433, uint32_t(3)); }); });
for (Walk t92434(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92434.next();) { Value a2_48518 = t92434.now();
(void)({ const Value t92435 = p2_48517; ({ const Value t92436[] = {listed({listed({a2_48518, Value(0.11)}), listed({a2_48518, Value(0.17)})}), TX(1864), Value(0.006)}; invoke(t92435, NM(117), SITE(59378), t92436, uint32_t(3)); }); });
}
return undefined;
}
// fx 181061
Value w6461(const Call& c) { (void)c;   const double hit3_48579 = num(c.fn->held_()[0]); const Value t_48587 = c.fn->held_()[1]; const Value G22_48578 = c.fn->held_()[2]; const Value P15_48577 = c.fn->held_()[3];  Value x__48599 = c[0]; Value V5_48600 = c[1]; 
{ double n3_48601 = 0.0;
for (; (n3_48601 < 9.0); (n3_48601 = (n3_48601 + 1.0))) {
{
double s2_48602 = ((n3_48601 / 9.0) * hit3_48579); double u_48603 = ((num(t_48587) - s2_48602) / 1.8);
if (((u_48603 > 0.0) && (u_48603 < 1.0))) {
(void)({ Value t92579 = ({ const Value t92575 = V5_48600; ({ const Value t92576[] = {add(({ Value t92577 = get(G22_48578, NM(186), SITE(59489)); add(t92577, f6453(Value(s2_48602), hit3_48579)); }), Value(0.5))}; invoke(t92575, NM(477), SITE(59490), t92576, uint32_t(1)); }); }); double t92580 = ({ Value t92578 = get(V5_48600, NM(8), SITE(59491)); (num(t92578) - ((0.15 + (u_48603 * 0.7)) * num(get(V5_48600, NM(152), SITE(59492))))); }); double t92581 = ((0.2 + (u_48603 * 0.6)) * num(get(V5_48600, NM(152), SITE(59493)))); Value t92582 = listed({Value(196.0), Value(186.0), Value(164.0)}); f425(x__48599, t92579, Value(t92580), t92581, t92582, Value((0.55 * (1.0 - u_48603))), Value(n3_48601)); });
}
}
} }
if (less(t_48587, Value(hit3_48579), 1)) {
{ double n3_48604 = 0.0;
for (; (n3_48604 < 14.0); (n3_48604 = (n3_48604 + 1.0))) {
{
double u_48605 = ({ double t92584 = ((num(t_48587) - hit3_48579) * 1.4); (t92584 - (n3_48604 * 0.02)); });
if (((u_48605 < 0.0) || (u_48605 > 1.0))) {
continue;
}
(void)({ const Value t92585 = TX(4725); set(x__48599, NM(27), t92585, SITE(59494)); t92585; });
(void)({ const Value t92586 = x__48599; ({ const Value t92587[] = {({ const Value t92588 = V5_48600; ({ const Value t92589[] = {({ Value t92590 = add(get(P15_48577, NM(621), SITE(59495)), Value(0.6)); add(t92590, Value((((Jmod(n3_48604, 7.0) - 3.0) * 0.22) * u_48605))); })}; invoke(t92588, NM(477), SITE(59496), t92589, uint32_t(1)); }); }), Value(({ Value t92592 = get(V5_48600, NM(8), SITE(59497)); (num(t92592) - ({ double t92591 = ((((1.5 * u_48605) - ((1.6 * u_48605) * u_48605)) + 0.1) * (0.6 + (Jmod(n3_48604, 4.0) * 0.3))); (t92591 * num(get(V5_48600, NM(152), SITE(59498)))); })); })), Value(3.0), Value(3.0)}; invoke(t92586, NM(46), SITE(59499), t92587, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 181541
Value w6567(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_48995 = truthy(c.fn->held_()[0]); const Value t_49004 = c.fn->held_()[1];  Value p2_49013 = c[0]; 
return (lift6_48995 ? ({ const Value t93351[] = {p2_49013, t_49004}; call(G.drainer_2463, undefined, t93351, uint32_t(2)); }) : ({ const Value t93352 = p2_49013; ({ const Value t93353[] = {Value((-0.23)), Value(0.0), Value(function(w6568, "", 1, {t_49004}, 2))}; invoke(t93352, NM(664), SITE(59980), t93353, uint32_t(3)); }); }));
}
// idle4 182567
Value f6651(Value room9_49316, double t_49317, Value P15_49318, Value s2_49319) { Globals& G = *now_; if (missing(s2_49319)) s2_49319 = Value(object()); 
if (truthy(element(G.OWN9_6232, room9_49316))) {
return ({ const Value t93893 = ({ Value t93889; t93889 = ({ const Value t93890 = element(G.OWN9_6232, room9_49316); const Value t93891 = get(t93890, NM(2024), SITE(60276)); if (t93891.none()) goto L93888; ({ const Value t93892[] = {Value(t_49317), P15_49318, s2_49319}; call(t93891, t93890, t93892, uint32_t(3)); }); }); L93888: t93889; }); truthy(t93893) ? t93893 : null; });
}
Value l_49320 = (equal(room9_49316, TX(3158)) ? listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4165)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(499)}), listed({TX(1507)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1669)})}) : listed({listed({TX(1396)}), listed({TX(500), made(SHAPE(1156), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1209)}), listed({TX(1072), made(SHAPE(184), {TX(1074), TX(2780)})}), listed({TX(925), made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1376), made(SHAPE(184), {TX(4620), TX(877)})})})); double q2_49321 = (t_49317 / 7.4); double i_49322 = std::floor(q2_49321); const Value t93896 = listOf(element(l_49320, ({ Value t93895 = add(Value((i_49322 * 3.0)), ({ const Value t93894 = get(s2_49319, NM(126), SITE(60277)); truthy(t93894) ? t93894 : Value(0.0); })); Jmod(num(t93895), num(lengthOf(l_49320, SITE(60278)))); }))); Value pose4_49323 = element(t93896, 0.0); Value o_49324 = element(t93896, 1.0);
return ({ Obj* t93897 = object(6); t93897->put(NM(425), room9_49316); t93897->put(NM(7), get(P15_49318, NM(715), SITE(60279))); t93897->put(NM(361), pose4_49323); t93897->put(NM(174), Value(((q2_49321 - i_49322) * 7.4))); t93897->put(NM(370), Value((equal(room9_49316, TX(3158)) ? 1.0 : (-1.0)))); copyInto(t93897, o_49324); Value{t93897}; });
}
// applyCar 193424
Value f6812(Value load_50005) { Globals& G = *now_; if (missing(load_50005)) load_50005 = Value(true); 
{
Value k_50007 = call(G.seated2_6779, undefined, nullptr, uint32_t(0));
if ((!equal(k_50007, ({ 0.0; undefined; })) && !equal(get(G.S43_6761, NM(495), SITE(61349)), k_50007))) {
{
(void)({ const Value t95238 = k_50007; set(G.S43_6761, NM(495), t95238, SITE(61350)); t95238; });
(void)({ const Value t95239[] = {TX(5045), TX(2), Value(3000.0)}; call(G.say4_8456, undefined, t95239, uint32_t(3)); });
return undefined;
}
}
}
(void)f6806();
(void)call(G.mineNow_6778, undefined, nullptr, uint32_t(0));
if (truthy(load_50005)) {
(void)f6872();
}
Value car3_50006 = ({ Value t95242 = G.S43_6761; ({ const Value t95241 = ({ Value t95240 = get(G.S43_6761, NM(495), SITE(61351)); f6809(t95240, get(G.S43_6761, NM(1221), SITE(61352))); }); set(t95242, NM(1137), t95241, SITE(61353)); t95241; }); });
(void)({ Value t95246 = G.S43_6761; ({ const Value t95245 = ({ const Value t95243 = G.BIKE_6857; ({ const Value t95244[] = {get(G.S43_6761, NM(495), SITE(61354))}; invoke(t95243, NM(443), SITE(61355), t95244, uint32_t(1)); }); }); set(t95246, NM(1904), t95245, SITE(61356)); t95245; }); });
if (!truthy(get(G.S43_6761, NM(680), SITE(61357)))) {
(void)({ const Value t95247 = G.store4_5144; ({ const Value t95248[] = {TX(2743), get(G.S43_6761, NM(495), SITE(61358))}; invoke(t95247, NM(76), SITE(61359), t95248, uint32_t(2)); }); });
}
(void)({ const Value t95249 = G.U_21; ({ const Value t95250[] = {get(get(G.S43_6761, NM(233), SITE(61360)), NM(1077), SITE(61361)), ({ Value t95251 = G.cars5_6739; element(t95251, get(G.S43_6761, NM(495), SITE(61362))); })}; invoke(t95249, NM(76), SITE(61363), t95250, uint32_t(2)); }); });
(void)({ Value t95253 = G.mini_6749; ({ const Value t95252 = call(G.sideWant_6977, undefined, nullptr, uint32_t(0)); set(t95253, NM(2526), t95252, SITE(61364)); t95252; }); });
for (Walk t95254(listed({G.tach_6747, G.mini_6749, G.chan_6748, G.traces2_6750, G.cyl_6751})); t95254.next();) { Value g_50008 = t95254.now();
(void)({ const Value t95255 = g_50008; ({ const Value t95256[] = {car3_50006, get(get(car3_50006, NM(2346), SITE(61365)), NM(2006), SITE(61366))}; invoke(t95255, NM(2527), SITE(61367), t95256, uint32_t(2)); }); });
}
(void)({ Value t95258 = G.chan_6748; ({ const Value t95257 = (truthy(get(get(G.mini_6749, NM(103), SITE(61369)), NM(4), SITE(61370))) ? get(G.mini_6749, NM(112), SITE(61368)) : null); set(t95258, NM(432), t95257, SITE(61371)); t95257; }); });
(void)({ const Value t95259 = G.curve8_6752; ({ const Value t95260[] = {car3_50006, get(car3_50006, NM(2050), SITE(61372)), get(car3_50006, NM(2087), SITE(61373))}; invoke(t95259, NM(76), SITE(61374), t95260, uint32_t(3)); }); });
(void)({ const Value t95261 = G.strip5_6753; ({ const Value t95262[] = {get(G.S43_6761, NM(495), SITE(61375)), car3_50006, get(car3_50006, NM(1556), SITE(61376))}; invoke(t95261, NM(2527), SITE(61377), t95262, uint32_t(3)); }); });
(void)({ const Value t95263 = G.stage_6754; ({ const Value t95264[] = {get(G.S43_6761, NM(495), SITE(61378)), car3_50006}; invoke(t95263, NM(2527), SITE(61379), t95264, uint32_t(2)); }); });
(void)({ Value t95267 = ({ const Value t95265[] = {TX(5046)}; call(G.__6734, undefined, t95265, uint32_t(1)); }); ({ const Value t95266 = get(car3_50006, NM(91), SITE(61380)); set(t95267, NM(109), t95266, SITE(61381)); t95266; }); });
(void)({ Value t95272 = ({ const Value t95270[] = {TX(5047)}; call(G.__6734, undefined, t95270, uint32_t(1)); }); ({ const Value t95271 = (truthy(({ const Value t95269 = get(G.S43_6761, NM(680), SITE(61386)); !truthy(t95269) ? t95269 : Value(!truthy(get(get(G.S43_6761, NM(680), SITE(61387)), NM(2179), SITE(61388)))); })) ? ({ const Value t95268 = G.runs4_7087; invoke(t95268, NM(107), SITE(61382), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6761, NM(1221), SITE(61384)), TX(3062)) || equal(get(G.S43_6761, NM(1221), SITE(61385)), TX(52))) ? TX(2) : get(car3_50006, NM(1993), SITE(61383)))); set(t95272, NM(109), t95271, SITE(61389)); t95271; }); });
(void)({ const Value t95273 = get(G.body2_6735, NM(18), SITE(61390)); ({ const Value t95274[] = {TX(5048), Value(!!truthy(get(G.S43_6761, NM(680), SITE(61391))))}; invoke(t95273, NM(19), SITE(61392), t95274, uint32_t(2)); }); });
(void)({ const Value t95275 = get(G.body2_6735, NM(18), SITE(61393)); ({ const Value t95276[] = {TX(5049), Value(!truthy(get(get(G.S43_6761, NM(233), SITE(61394)), NM(91), SITE(61395))))}; invoke(t95275, NM(19), SITE(61396), t95276, uint32_t(2)); }); });
if (({ Value t95277 = G.wasCar_6979; !equal(t95277, get(G.S43_6761, NM(495), SITE(61397))); })) {
{
if (less(G.wasCar_6979, Value(0.0), 3)) {
(void)call(G.showName_6980, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6979 = get(G.S43_6761, NM(495), SITE(61398)));
}
}
if ((!equal(get(G.S43_6761, NM(1221), SITE(61399)), TX(3062)) && G.handSelf_6863)) {
{
(void)(G.handSelf_6863 = false);
(void)({ const Value t95278[] = {Value(false)}; call(G.hand6_6864, undefined, t95278, uint32_t(1)); });
}
}
if (truthy(load_50005)) {
{
(void)f6814(car3_50006);
(void)call(G.parkIt_6879, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95279 = G.host4_6742; ({ const Value t95280[] = {TX(3302), made(SHAPE(1206), {get(get(car3_50006, NM(2346), SITE(61400)), NM(979), SITE(61401)), get(get(car3_50006, NM(2346), SITE(61402)), NM(62), SITE(61403))})}; invoke(t95279, NM(2528), SITE(61404), t95280, uint32_t(2)); }); });
(void)({ const Value t95281 = G.host4_6742; ({ const Value t95282[] = {TX(5050), made(SHAPE(1207), {get(car3_50006, NM(2346), SITE(61405)), get(car3_50006, NM(2053), SITE(61406))})}; invoke(t95281, NM(2528), SITE(61407), t95282, uint32_t(2)); }); });
}
}
(void)f6820();
(void)f6828();
(void)f6862();
return undefined;
}
Value w6812(const Call& c) { (void)c;  return Value(f6812(c[0])); }
// function 196235
Value w6877(const Call& c) { (void)c;   const Value c2_50202 = c.fn->held_()[0];  Value l_50206 = c[0]; 
return Value(({ Value t96324 = get(l_50206, NM(80), SITE(62535)); equal(t96324, get(c2_50202, NM(104), SITE(62536))); }));
}
// begin3 197729
static Sleeper g6919(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97604 = c[0]; if (t97604.undef()) t97604 = Value(true); Value sound_50382 = t97604; 
if (truthy(get(G.S43_6761, NM(2547), SITE(63992)))) {
co_return undefined;
}
(void)({ const bool t97605 = true; set(G.S43_6761, NM(2547), Value(t97605), SITE(63993)); t97605; });
(void)({ const bool t97607 = true; set(({ const Value t97606[] = {TX(5365)}; call(G.__6734, undefined, t97606, uint32_t(1)); }), NM(1158), Value(t97607), SITE(63994)); t97607; });
(void)({ const Value t97608 = get(G.body2_6735, NM(18), SITE(63995)); ({ const Value t97609[] = {TX(3560)}; invoke(t97608, NM(2582), SITE(63996), t97609, uint32_t(1)); }); });
(void)({ const Value t97610 = G.host4_6742; ({ const Value t97611[] = {TX(5367), made(SHAPE(119), {Value(false)})}; invoke(t97610, NM(2528), SITE(63997), t97611, uint32_t(2)); }); });
if (truthy(get(G.host4_6742, NM(2205), SITE(63998)))) {
(void)({ const Value t97612 = G.host4_6742; ({ const Value t97613[] = {Value(false)}; invoke(t97612, NM(1568), SITE(63999), t97613, uint32_t(1)); }); });
} else {
if (truthy(sound_50382)) {
{
(void)(co_await Wait{({ const Value t97614 = G.host4_6742; invoke(t97614, NM(2650), SITE(64000), nullptr, uint32_t(0)); })});
(void)({ const bool t97615 = true; set(G.pa_6743, NM(1306), Value(t97615), SITE(64001)); t97615; });
(void)({ const Value t97617 = ({ const Value t97616 = G.stand8_6744; invoke(t97616, NM(818), SITE(64002), nullptr, uint32_t(0)); }); ({ const Value t97618[] = {G.sets_8448}; invoke(t97617, NM(1332), SITE(64003), t97618, uint32_t(1)); }); });
}
}
}
{ bool t97621 = false; Value t97620; try {
(void)({ Value t97627 = G.S43_6761; ({ const Value t97626 = (co_await Wait{({ Value t97623; t97623 = ({ const Value t97624 = get(global(NM(2651), SITE(64004)), NM(2652), SITE(64005)); if (t97624.none()) goto L97622; ({ const Value t97625[] = {TX(396)}; invoke(t97624, NM(2653), SITE(64006), t97625, uint32_t(1)); }); }); L97622: t97623; })}); set(t97627, NM(1184), t97626, SITE(64007)); t97626; }); });
}
 catch (Thrown& t97619) { t97621 = true; t97620 = t97619.v; } if (t97621) { 
} }
co_return undefined;
}
Value w6919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// second 840
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_50718 = c[0]; Value t_50719 = c[1]; Value l_50720 = c[2]; Value e_50721 = c[3]; Value y_50722 = c[4]; Value calm2_50723 = c[5]; Value had_50724 = c[6]; 
return ({ const Value t98490[] = {x_50718, t_50719, add(l_50720, Value(8.0)), Value((num(e_50721) - 8.0)), y_50722, made(SHAPE(1265), {Value(1.0), Value(1.0)}), ({ const Value t98494 = ({ const Value t98492 = ({ const Value t98491 = get(G.HUD_71, NM(271), SITE(64846)); truthy(t98491) ? t98491 : Value(array()); }); ({ const Value t98493[] = {Value(function(w7045, "", 1, {had_50724}, 2))}; invoke(t98492, NM(70), SITE(64847), t98493, uint32_t(1)); }); }); ({ const Value t98495[] = {Value(function(w7046, "", 1, {t_50719, calm2_50723}, 2))}; invoke(t98494, NM(16), SITE(64848), t98495, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98490, uint32_t(12)); });
}
// function 1139
Value w7099(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50913 = c.fn->held_()[0]; const Value cw_50919 = c.fn->held_()[1]; const double ch2_50920 = num(c.fn->held_()[2]); const Value row9_50918 = c.fn->held_()[3]; const Value h4_50916 = c.fn->held_()[4]; const double L5_50917 = num(c.fn->held_()[5]); const Value w_50915 = c.fn->held_()[6]; const double y02_50921 = num(c.fn->held_()[7]);  Value c2_50947 = c[0]; Value i_50948 = c[1]; 
if (!truthy(({ const Value t98985 = G.RUN_91; ({ const Value t98986[] = {element(c2_50947, 0.0)}; invoke(t98985, NM(443), SITE(65319), t98986, uint32_t(1)); }); }))) {
{
const Value t98987 = listOf(f7093(i_50948, row9_50918, cw_50919, h4_50916, ch2_50920, L5_50917, w_50915, y02_50921)); Value px3_50949 = element(t98987, 0.0); Value py2_50950 = element(t98987, 1.0);
(void)({ const Value t98988 = x_50913; ({ const Value t98989[] = {Value((num(px3_50949) - 2.0)), py2_50950, add(cw_50919, Value(4.0)), Value(ch2_50920)}; invoke(t98988, NM(46), SITE(65320), t98989, uint32_t(4)); }); });
}
}
return undefined;
}
// X 1345
double f7123(double i_51108, double a2_51092, double b_51093, Value w_51089) { 
return (((i_51108 - a2_51092) / ((b_51093 - 1.0) - a2_51092)) * num(w_51089));
}
// function 1412
Value w7138(const Call& c) { (void)c;   const Value d_51153 = c.fn->held_()[0];  Value n22_51154 = c[0]; Value i_51155 = c[1]; 
return Value((((num(n22_51154) * num(element(get(d_51153, NM(0), SITE(65738)), i_51155))) * M_PI) / 30000.0));
}
// function 2869
Value w7261(const Call& c) { (void)c;   const Value p_51998 = c.fn->held_()[0];  const Value t101571 = listOf(c[0]); Value c2_52018 = element(t101571, 0.0); Value on14_52019 = element(t101571, 1.0); Value i_52020 = c[1]; 
return ({ const Value t101572 = p_51998; ({ const Value t101573[] = {Value(((-20.0) + (num(i_52020) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52019) ? c2_52018 : TX(5539))}; invoke(t101572, NM(476), SITE(66986), t101573, uint32_t(6)); }); });
}
// function 3293
Value w7299(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52279 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52284 = c.fn->held_()[3]; const Value hub2_52285 = c.fn->held_()[4];  Value f3_52286 = c[0]; Value i_52287 = c[1]; 
const Value t102239 = listOf(element(get(self, NM(1253), SITE(67365)), i_52287)); Value X_52288 = element(t102239, 0.0); Value y_52289 = element(t102239, 1.0); Value d_52290 = element(t102239, 2.0);
(void)({ const Value t102240 = p_52279; ({ const Value t102241[] = {X_52288, y_52289, ({ const Value t102242[] = {Value((num(d_52290) * ((-52.0) + (80.0 * num(({ const Value t102243[] = {f3_52286, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102243, uint32_t(3)); }))))))}; call(clk2_51199, undefined, t102242, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52284, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102240, NM(1512), SITE(67366), t102241, uint32_t(9)); }); });
(void)({ const Value t102244 = p_52279; ({ const Value t102245[] = {X_52288, y_52289, Value(4.4), hub2_52285}; invoke(t102244, NM(349), SITE(67367), t102245, uint32_t(4)); }); });
(void)({ const Value t102246 = p_52279; ({ const Value t102247[] = {X_52288, y_52289, Value(4.4), Value(0.7), TX(6063)}; invoke(t102246, NM(48), SITE(67368), t102247, uint32_t(5)); }); });
return undefined;
}
// function 4941
Value w7416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53026 = c[0]; 
return ({ const Value t103680 = self; ({ const Value t103681[] = {q2_53026}; invoke(t103680, NM(186), SITE(68289), t103681, uint32_t(1)); }); });
}
// D11 6153
Value f7520(double r4_53573, Value c2_53574, Value e_53575, Value x_53569) { Globals& G = *now_; 
(void)({ const Value t105548 = x_53569; invoke(t105548, NM(119), SITE(69459), nullptr, uint32_t(0)); });
(void)({ const Value t105549 = x_53569; ({ const Value t105550[] = {Value(0.0), Value(22.0), Value(r4_53573), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105549, NM(275), SITE(69460), t105550, uint32_t(5)); }); });
(void)({ const Value t105551 = x_53569; ({ const Value t105552[] = {Value(r4_53573), Value(74.0), Value((r4_53573 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105551, NM(2752), SITE(69461), t105552, uint32_t(5)); }); });
(void)({ const Value t105553 = x_53569; ({ const Value t105554[] = {Value(((-r4_53573) + 20.0)), Value(74.0)}; invoke(t105553, NM(276), SITE(69462), t105554, uint32_t(2)); }); });
(void)({ const Value t105555 = x_53569; ({ const Value t105556[] = {Value((-r4_53573)), Value(74.0), Value((-r4_53573)), Value(30.0), Value(12.0)}; invoke(t105555, NM(2752), SITE(69463), t105556, uint32_t(5)); }); });
(void)({ const Value t105557 = x_53569; invoke(t105557, NM(277), SITE(69464), nullptr, uint32_t(0)); });
(void)({ const Value t105558 = c2_53574; set(x_53569, NM(27), t105558, SITE(69465)); t105558; });
(void)({ const Value t105559 = x_53569; invoke(t105559, NM(204), SITE(69466), nullptr, uint32_t(0)); });
if (truthy(e_53575)) {
{
(void)({ const Value t105560 = e_53575; set(x_53569, NM(289), t105560, SITE(69467)); t105560; });
(void)({ const double t105561 = 1.4; set(x_53569, NM(290), Value(t105561), SITE(69468)); t105561; });
(void)({ const Value t105562 = x_53569; invoke(t105562, NM(291), SITE(69469), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 6432
Value w7553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53695 = c[0]; Value S44_53696 = c[1]; Value D11_53697 = c[2]; Value v_53698 = c[3]; 
(void)({ const Value t105918[] = {Value(46.0), Value(function(w7554, "", 2, {v_53698, S44_53696, p_53695, self}, 2))}; call(G.rowOf_175, undefined, t105918, uint32_t(2)); });
(void)({ const Value t105919 = p_53695; ({ const Value t105920[] = {get(v_53698, NM(1110), SITE(69704)), Value(24.0), Value(64.0), Value(30.0), TX(6569), TX(6568), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t105919, NM(2739), SITE(69705), t105920, uint32_t(7)); }); });
(void)({ const Value t105921 = p_53695; ({ const Value t105922[] = {get(v_53698, NM(2740), SITE(69706)), Value(75.0), Value(73.0), Value(8.6), TX(6565), made(SHAPE(1299), {Value(24.0)})}; invoke(t105921, NM(39), SITE(69707), t105922, uint32_t(6)); }); });
(void)({ const Value t105923 = p_53695; ({ const Value t105924[] = {get(v_53698, NM(38), SITE(69708)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t105925 = v_53698; ({ const Value t105926[] = {TX(6569), TX(6570)}; invoke(t105925, NM(190), SITE(69709), t105926, uint32_t(2)); }); }), TX(6568), made(SHAPE(1299), {Value(32.0)})}; invoke(t105923, NM(2739), SITE(69710), t105924, uint32_t(7)); }); });
Value f3_53699 = (truthy(get(v_53698, NM(220), SITE(69712))) ? ({ const Value t105927[] = {get(v_53698, NM(174), SITE(69711)), D11_53697}; call(G.fuel_157, undefined, t105927, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t105928[] = {Value(6.0), Value(function(w7555, "", 2, {p_53695, f3_53699, v_53698}, 2))}; call(G.rowOf_175, undefined, t105928, uint32_t(2)); });
return undefined;
}
// Y 6666
Value w7586(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53814 = c[0]; Value r4_53815 = c[1]; Value now4_53816 = c[2]; 
double a2_53817 = (({ double t106259 = (num(r4_53815) - num(now4_53816)); (t106259 / num(get(S44_53814, NM(2755), SITE(69939)))); }) * 0.56);
return listed({Value(a2_53817), Value(((-78.0) * std::sin(num(({ const Value t106260[] = {Value(a2_53817), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106260, uint32_t(3)); })))))});
}
// unit 6969
Value w7615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70224));
}
// function 7479
Value w7661(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54256 = c[0]; 
return Value(Jround(num(({ const Value t107384[] = {n3_54256, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107384, uint32_t(3)); }))));
}
// on 7609
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value p_54344 = c[0]; Value v_54345 = c[1]; 
(void)({ const Value t107503[] = {p_54344, v_54345, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107503, uint32_t(8)); });
return undefined;
}
// on 7766
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value p_54408 = c[0]; Value v_54409 = c[1]; Value t_54410 = c[2]; 
Value I2_54411 = TX(6747); double n3_54413 = 38.0;
{ double i_54415 = 0.0;
for (; (i_54415 < n3_54413); (i_54415 = (i_54415 + 1.0))) {
(void)({ const Value t107621[] = {p_54408, Value(0.0), Value(4.2), Value((({ double t107623 = (i_54415 / n3_54413); (t107623 >= ({ Value t107622 = get(v_54409, NM(24), SITE(71241)); (num(t107622) / num(get(v_54409, NM(130), SITE(71242)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7701((i_54415 / n3_54413)), Value(0.012)), Value((num(f7701(((i_54415 + 1.0) / n3_54413))) - 0.012)), (({ double t107625 = (i_54415 / n3_54413); (t107625 < ({ Value t107624 = get(v_54409, NM(0), SITE(71243)); (num(t107624) / num(get(v_54409, NM(130), SITE(71244)))); })); }) ? I2_54411 : TX(6748))}; call(G.wedge_217, undefined, t107621, uint32_t(8)); });
} }
{ double i_54416 = 0.0;
for (; ({ double t107627 = i_54416; (t107627 <= (num(get(v_54409, NM(130), SITE(71245))) / 1000.0)); }); (void)(i_54416 = (i_54416 + 2.0))) {
{
Value g_54417 = f7701(({ double t107628 = (i_54416 * 1000.0); (t107628 / num(get(v_54409, NM(130), SITE(71246)))); }));
(void)({ const Value t107629 = p_54408; ({ const Value t107630[] = {Value(i_54416), Value((std::cos(num(g_54417)) * 5.9)), Value((3.8 + (std::sin(num(g_54417)) * 5.7))), Value(1.1), I2_54411}; invoke(t107629, NM(2665), SITE(71247), t107630, uint32_t(5)); }); });
}
} }
(void)({ const Value t107631 = p_54408; ({ const Value t107632[] = {get(v_54409, NM(1110), SITE(71248)), Value(0.0), Value(1.4), Value(2.4), I2_54411, Value(0.0), made(SHAPE(1368), {Value(0.06)})}; invoke(t107631, NM(2739), SITE(71249), t107632, uint32_t(7)); }); });
(void)({ const Value t107633 = p_54408; ({ const Value t107634[] = {get(G.U_21, NM(126), SITE(71250)), Value(0.0), Value(3.6), Value(1.05), I2_54411}; invoke(t107633, NM(2777), SITE(71251), t107634, uint32_t(5)); }); });
(void)({ const Value t107635 = p_54408; ({ const Value t107636[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54411}; invoke(t107635, NM(1622), SITE(71252), t107636, uint32_t(5)); }); });
(void)({ const Value t107637 = p_54408; ({ const Value t107638[] = {Value(Jround(num(get(v_54409, NM(1592), SITE(71253))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54411, Value(0.0)}; invoke(t107637, NM(2739), SITE(71254), t107638, uint32_t(6)); }); });
(void)({ const Value t107639 = p_54408; ({ const Value t107640[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54411}; invoke(t107639, NM(1622), SITE(71255), t107640, uint32_t(5)); }); });
(void)({ const Value t107641 = p_54408; ({ const Value t107642[] = {Value(Jround(num(get(v_54409, NM(2533), SITE(71256))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54411, Value(0.0)}; invoke(t107641, NM(2739), SITE(71257), t107642, uint32_t(6)); }); });
return undefined;
}
// kindOf 9072
Value w7870(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55090 = c[0]; 
return element(G.KIND2_273, n3_55090);
}
// lively 9683
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value k_55190 = c[0]; 
return Value((equal(element(G.set_325, k_55190), Value(2.0)) || (equal(element(G.set_325, k_55190), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// lid 11992
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56265 = c[0]; 
if (truthy(get(get(P15_56265, NM(171), SITE(74118)), NM(813), SITE(74119)))) {
(void)({ const Value t111777[] = {P15_56265, G.PATROL_484}; call(G.livery_478, undefined, t111777, uint32_t(2)); });
}
(void)({ const Value t111778 = P15_56265; ({ const Value t111779[] = {({ const Value t111780[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111780, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111778, NM(127), SITE(74120), t111779, uint32_t(4)); }); });
return undefined;
}
// over 12070
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56275 = c[0]; 
(void)({ const Value t111866 = P15_56275; ({ const Value t111867[] = {({ const Value t111868[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_445, undefined, t111868, uint32_t(5)); }), TX(152)}; invoke(t111866, NM(116), SITE(74150), t111867, uint32_t(2)); }); });
(void)({ Arr* t111869 = array(5); t111869->push(P15_56275); t111869->push(Value(50.0)); t111869->push(Value(152.0)); t111869->push(Value(163.0)); spread(t111869, (equal(get(get(P15_56275, NM(171), SITE(74153)), NM(813), SITE(74154)), TX(722)) ? get(G.LTS_482, NM(2874), SITE(74151)) : get(G.LTS_482, NM(2875), SITE(74152)))); const Value t111869r = call(G.beam_479, undefined, t111869->a, uint32_t(t111869->n)); keep(t111869); t111869r; });
return undefined;
}
// function 12952
Value w8193(const Call& c) { (void)c;   const Value P15_56438 = c.fn->held_()[0]; const Value s2_56439 = c.fn->held_()[1];   
return ({ double t112888 = ((-num(s2_56439)) * 38.0); Value t112889 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t112890 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56438, Value(t112888), Value(172.0), 1.0, t112889, t112890, ({ 0.0; undefined; }), Value(true)); });
}
// trailer 13515
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56528 = c[0]; 
return f109(({ Obj* t113488 = object(8); t113488->put(NM(152), Value(0.2)); t113488->put(NM(142), G.BOX_467); t113488->put(NM(174), G.ART_525); t113488->put(NM(138), Value(260.0)); t113488->put(NM(175), Value(80.0)); t113488->put(NM(176), Value(26.0)); t113488->put(NM(166), Value(function(w8237, "nose", 1, {q2_56528}, 0))); copyInto(t113488, q2_56528); Value{t113488}; }));
}
// lamps 13887
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56585 = c[0]; 
(void)({ const Value t113768 = ({ const Value t113767[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t113767, uint32_t(5)); }); ({ const Value t113769[] = {P16_56585}; call(t113768, undefined, t113769, uint32_t(1)); }); });
(void)({ const Value t113770[] = {P16_56585, ({ const Value t113771[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t113771, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t113770, uint32_t(4)); });
(void)({ const Value t113772[] = {P16_56585, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t113772, uint32_t(9)); });
(void)({ const Value t113773 = P16_56585; ({ const Value t113774[] = {({ const Value t113775[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t113775, uint32_t(3)); }), TX(70)}; invoke(t113773, NM(129), SITE(74684), t113774, uint32_t(2)); }); });
(void)f107(P16_56585, 84.0, 50.0, 4.6);
return undefined;
}
// function 14577
Value w8321(const Call& c) { (void)c;   const Value dx_56735 = c.fn->held_()[0]; const Value y_56736 = c.fn->held_()[1];  Value p_56742 = c[0]; 
return glue({add(element(p_56742, 0.0), dx_56735), TX(1), add(element(p_56742, 1.0), y_56736)});
}
// lid 16095
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57035 = c[0]; 
(void)({ const Value t116305 = P15_57035; ({ const Value t116306[] = {({ const Value t116307[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116307, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116305, NM(116), SITE(75548), t116306, uint32_t(3)); }); });
return undefined;
}
// draw 16439
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57126 = c[0]; 
(void)({ const Value t116808 = P15_57126; ({ const Value t116809[] = {({ const Value t116810[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t116810, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t116808, NM(117), SITE(75718), t116809, uint32_t(4)); }); });
(void)({ const Value t116811 = P15_57126; ({ const Value t116812[] = {({ const Value t116813[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t116813, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t116811, NM(117), SITE(75719), t116812, uint32_t(4)); }); });
(void)({ const Value t116814 = P15_57126; ({ const Value t116815[] = {({ const Value t116816[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t116816, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t116814, NM(117), SITE(75720), t116815, uint32_t(4)); }); });
(void)({ const Value t116817 = P15_57126; ({ const Value t116818[] = {({ const Value t116819[] = {TX(7348)}; call(G.s_576, undefined, t116819, uint32_t(1)); }), TX(119)}; invoke(t116817, NM(129), SITE(75721), t116818, uint32_t(2)); }); });
(void)({ const Value t116820 = P15_57126; ({ const Value t116821[] = {({ const Value t116822[] = {TX(7349)}; call(G.s_576, undefined, t116822, uint32_t(1)); }), TX(152)}; invoke(t116820, NM(129), SITE(75722), t116821, uint32_t(2)); }); });
(void)({ const Value t116823 = P15_57126; ({ const Value t116824[] = {({ const Value t116825[] = {TX(7350)}; call(G.s_576, undefined, t116825, uint32_t(1)); }), TX(70)}; invoke(t116823, NM(129), SITE(75723), t116824, uint32_t(2)); }); });
(void)({ const Value t116826 = P15_57126; ({ const Value t116827[] = {({ const Value t116828[] = {TX(7351)}; call(G.s_576, undefined, t116828, uint32_t(1)); }), TX(152)}; invoke(t116826, NM(116), SITE(75724), t116827, uint32_t(2)); }); });
(void)({ const Value t116829 = P15_57126; ({ const Value t116830[] = {({ const Value t116831[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116831, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t116829, NM(116), SITE(75725), t116830, uint32_t(2)); }); });
(void)({ const Value t116832 = P15_57126; ({ const Value t116833[] = {({ const Value t116834[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116834, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t116832, NM(117), SITE(75726), t116833, uint32_t(4)); }); });
(void)({ const Value t116835 = P15_57126; ({ const Value t116836[] = {({ const Value t116837[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t116837, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t116835, NM(117), SITE(75727), t116836, uint32_t(4)); }); });
(void)({ const Value t116838 = P15_57126; ({ const Value t116839[] = {({ const Value t116840[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t116840, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t116838, NM(127), SITE(75728), t116839, uint32_t(4)); }); });
return undefined;
}
// draw 16984
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57239 = c[0]; 
Value R6_57240 = ({ const Value t117969[] = {TX(7612)}; call(G.m_577, undefined, t117969, uint32_t(1)); });
(void)({ const Value t117970 = P15_57239; ({ const Value t117971[] = {R6_57240, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t117970, NM(117), SITE(76117), t117971, uint32_t(4)); }); });
(void)({ const Value t117972 = P15_57239; ({ const Value t117973[] = {R6_57240, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t117972, NM(117), SITE(76118), t117973, uint32_t(4)); }); });
(void)({ const Value t117974 = P15_57239; ({ const Value t117975[] = {({ const Value t117976[] = {TX(7613)}; call(G.s_576, undefined, t117976, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t117974, NM(128), SITE(76119), t117975, uint32_t(4)); }); });
(void)({ const Value t117977 = P15_57239; ({ const Value t117978[] = {({ const Value t117979[] = {TX(7614)}; call(G.s_576, undefined, t117979, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117977, NM(129), SITE(76120), t117978, uint32_t(2)); }); });
(void)({ const Value t117980 = P15_57239; ({ const Value t117981[] = {({ const Value t117982[] = {TX(7615)}; call(G.s_576, undefined, t117982, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t117980, NM(129), SITE(76121), t117981, uint32_t(2)); }); });
(void)({ const Value t117983 = P15_57239; ({ const Value t117984[] = {({ const Value t117985[] = {TX(7615)}; call(G.s_576, undefined, t117985, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t117983, NM(128), SITE(76122), t117984, uint32_t(4)); }); });
(void)({ const Value t117986 = P15_57239; ({ const Value t117987[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t117986, NM(128), SITE(76123), t117987, uint32_t(4)); }); });
(void)({ const Value t117988 = P15_57239; ({ const Value t117989[] = {({ const Value t117990[] = {TX(7617)}; call(G.s_576, undefined, t117990, uint32_t(1)); }), TX(70)}; invoke(t117988, NM(129), SITE(76124), t117989, uint32_t(2)); }); });
(void)({ const Value t117991 = P15_57239; ({ const Value t117992[] = {({ const Value t117993[] = {TX(7618)}; call(G.s_576, undefined, t117993, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117991, NM(116), SITE(76125), t117992, uint32_t(2)); }); });
(void)({ const Value t117994 = P15_57239; ({ const Value t117995[] = {({ const Value t117996[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t117996, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t117994, NM(116), SITE(76126), t117995, uint32_t(2)); }); });
(void)({ const Value t117997 = P15_57239; ({ const Value t117998[] = {({ const Value t117999[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t117999, uint32_t(5)); }), TX(59)}; invoke(t117997, NM(116), SITE(76127), t117998, uint32_t(2)); }); });
Value H7_57241 = ({ const Value t118000[] = {TX(7619)}; call(G.m_577, undefined, t118000, uint32_t(1)); });
(void)({ const Value t118001 = P15_57239; ({ const Value t118002[] = {H7_57241, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118001, NM(116), SITE(76128), t118002, uint32_t(2)); }); });
(void)({ const Value t118003 = P15_57239; ({ const Value t118004[] = {H7_57241, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118003, NM(127), SITE(76129), t118004, uint32_t(4)); }); });
(void)({ const Value t118005 = P15_57239; ({ const Value t118006[] = {H7_57241, Value(0.35), TX(70), Value(0.8)}; invoke(t118005, NM(117), SITE(76130), t118006, uint32_t(4)); }); });
Value I2_57242 = ({ const Value t118007[] = {TX(7620)}; call(G.m_577, undefined, t118007, uint32_t(1)); });
(void)({ const Value t118008 = P15_57239; ({ const Value t118009[] = {I2_57242, Value(0.35), TX(70), Value(0.75)}; invoke(t118008, NM(117), SITE(76131), t118009, uint32_t(4)); }); });
return undefined;
}
// draw 17246
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57318 = c[0]; 
Value T6_57319 = ({ const Value t118543[] = {TX(7736)}; call(G.m_577, undefined, t118543, uint32_t(1)); }); Value c2_57320 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118544 = P15_57318; ({ const Value t118545[] = {T6_57319, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118544, NM(117), SITE(76304), t118545, uint32_t(4)); }); });
(void)({ const Value t118546 = P15_57318; ({ const Value t118547[] = {T6_57319, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118546, NM(117), SITE(76305), t118547, uint32_t(4)); }); });
for (Walk t118548(listed({Value((-1.0)), Value(1.0)})); t118548.next();) { Value k_57321 = t118548.now();
(void)({ const Value t118549 = P15_57318; ({ const Value t118550[] = {glue({TX(89), Value((num(k_57321) * 18.1)), TX(7737), Value((num(k_57321) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118549, NM(117), SITE(76306), t118550, uint32_t(4)); }); });
}
for (Walk t118551(listed({Value((-1.0)), Value(1.0)})); t118551.next();) { Value k_57322 = t118551.now();
{

(void)({ const Value t118552 = P15_57318; ({ const Value t118553[] = {f8489(TX(7739), k_57322), c2_57320}; invoke(t118552, NM(116), SITE(76307), t118553, uint32_t(2)); }); });
(void)({ const Value t118554 = P15_57318; ({ const Value t118555[] = {f8489(TX(7739), k_57322), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118554, NM(127), SITE(76308), t118555, uint32_t(4)); }); });
(void)({ const Value t118556 = P15_57318; ({ const Value t118557[] = {f8489(TX(7740), k_57322), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118556, NM(116), SITE(76309), t118557, uint32_t(2)); }); });
(void)({ const Value t118558 = P15_57318; ({ const Value t118559[] = {({ const Value t118560[] = {Value((num(k_57322) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118560, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118558, NM(116), SITE(76310), t118559, uint32_t(2)); }); });
(void)({ const Value t118561 = P15_57318; ({ const Value t118562[] = {glue({TX(89), Value((num(k_57322) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118561, NM(117), SITE(76311), t118562, uint32_t(4)); }); });
(void)({ const Value t118563 = P15_57318; ({ const Value t118564[] = {glue({TX(89), Value(((num(k_57322) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118563, NM(117), SITE(76312), t118564, uint32_t(4)); }); });
}
}
(void)({ const Value t118565 = P15_57318; ({ const Value t118566[] = {({ const Value t118567[] = {TX(7743)}; call(G.s_576, undefined, t118567, uint32_t(1)); }), c2_57320}; invoke(t118565, NM(116), SITE(76313), t118566, uint32_t(2)); }); });
(void)({ const Value t118568 = P15_57318; ({ const Value t118569[] = {({ const Value t118570[] = {TX(7744)}; call(G.s_576, undefined, t118570, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118568, NM(116), SITE(76314), t118569, uint32_t(2)); }); });
(void)({ const Value t118571 = P15_57318; ({ const Value t118572[] = {({ const Value t118573[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118573, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118571, NM(116), SITE(76315), t118572, uint32_t(2)); }); });
(void)({ const Value t118574 = P15_57318; ({ const Value t118575[] = {({ const Value t118576[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118576, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118574, NM(127), SITE(76316), t118575, uint32_t(4)); }); });
(void)({ const Value t118577 = P15_57318; ({ const Value t118578[] = {({ const Value t118579[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118579, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118577, NM(117), SITE(76317), t118578, uint32_t(4)); }); });
(void)({ const Value t118580 = P15_57318; ({ const Value t118581[] = {({ const Value t118582[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118582, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118580, NM(117), SITE(76318), t118581, uint32_t(4)); }); });
(void)({ const Value t118583 = P15_57318; ({ const Value t118584[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118583, NM(117), SITE(76319), t118584, uint32_t(4)); }); });
return undefined;
}
// archOf 23994
Value w8650(const Call& c) { Globals& G = *now_; (void)c;     Value i_58020 = c[0]; 
Value m3_58021 = ({ const Value t121663 = Value(toStr(({ const Value t121662 = ({ Value t121660; t121660 = ({ const Value t121661 = element(G.D_685, i_58020); if (t121661.none()) goto L121659; get(t121661, NM(143), SITE(77592)); }); L121659: t121660; }); truthy(t121662) ? t121662 : TX(2); }))); ({ const Value t121664[] = {regex(TX(8172), "")}; invoke(t121663, NM(309), SITE(77593), t121664, uint32_t(1)); }); });
return (truthy(m3_58021) ? made(SHAPE(1456), {Value((num(element(m3_58021, 1.0)) / 100.0)), Value((num(({ const Value t121665 = element(m3_58021, 2.0); truthy(t121665) ? t121665 : Value(0.0); })) / 100.0)), Value((num(({ const Value t121666 = element(m3_58021, 3.0); truthy(t121666) ? t121666 : Value(0.0); })) / 100.0))}) : null);
}
// function 24031
Value w8675(const Call& c) { (void)c;     Value q2_58067 = c[0]; 
return ({ const Value t121803[] = {q2_58067, Value(16.0)}; call(global(NM(414), SITE(77675)), undefined, t121803, uint32_t(2)); });
}
// hex 27352
Value w8790(const Call& c) { (void)c;     Value s2_58561 = c[0]; 
return ({ const Value t125822 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125823[] = {Value(function(w8791, "", 1, {s2_58561}, 2))}; invoke(t125822, NM(16), SITE(79007), t125823, uint32_t(1)); }); });
}
// function 27365
Value w8795(const Call& c) { (void)c;     Value t_58568 = c[0]; 
(void)(t_58568 = ({ const Value t125848 = t_58568; invoke(t125848, NM(328), SITE(79020), nullptr, uint32_t(0)); }));
if (equal(t_58568, TX(8887))) {
return made(SHAPE(1462), {Value(true)});
}
Value m3_58569 = ({ const Value t125849 = regex(TX(8888), ""); ({ const Value t125850[] = {t_58568}; invoke(t125849, NM(553), SITE(79021), t125850, uint32_t(1)); }); });
if (!truthy(m3_58569)) {
throw Thrown{({ const Value t125851[] = {add(TX(8889), t_58568)}; call(global(NM(1611), SITE(79022)), undefined, t125851, uint32_t(1)); })};
}
const Value t125852 = listOf(m3_58569); Value where_58570 = element(t125852, 1.0); Value lamp8_58571 = element(t125852, 2.0); Value what_58572 = element(t125852, 3.0); Value w_58573 = element(t125852, 4.0); Value side8_58574 = element(t125852, 5.0); Value rest5_58575 = element(t125852, 6.0);
return made(SHAPE(1463), {where_58570, Value(!!truthy(lamp8_58571)), what_58572, Value(({ const double t125853 = num(w_58573); truthy(t125853) ? t125853 : 0.0; })), Value(!!truthy(side8_58574)), ({ const Value t125856 = ({ const Value t125854 = rest5_58575; ({ const Value t125855[] = {TX(8890)}; invoke(t125854, NM(20), SITE(79023), t125855, uint32_t(1)); }); }); ({ const Value t125857[] = {Value(function(w8796, "", 1, {where_58570, lamp8_58571, w_58573}, 2))}; invoke(t125856, NM(16), SITE(79024), t125857, uint32_t(1)); }); })});
}
// draw 27388
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58594 = c[0]; Value s2_58595 = c[1]; 
for (Walk t125894(({ const Value t125895[] = {s2_58595}; call(G.rows_785, undefined, t125895, uint32_t(1)); })); t125894.next();) { Value q2_58596 = t125894.now();
{
if (truthy(get(q2_58596, NM(200), SITE(79040)))) {
{
(void)({ const Value t125896 = P15_58594; invoke(t125896, NM(200), SITE(79041), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58597 = equal(get(q2_58596, NM(2222), SITE(79042)), TX(2973));
for (Walk t125897(get(q2_58596, NM(798), SITE(79043))); t125897.next();) { Value g_58598 = t125897.now();
{
const Value t125898 = g_58598; needObject(t125898); Value d_58599 = get(t125898, NM(550), SITE(79044)); Value x02_58600 = get(t125898, NM(321), SITE(79045)); Value x12_58601 = get(t125898, NM(322), SITE(79046)); Value y02_58602 = get(t125898, NM(368), SITE(79047)); Value y12_58603 = get(t125898, NM(369), SITE(79048));
if (truthy(get(q2_58596, NM(133), SITE(79049)))) {
{
(void)({ const Value t125899 = P15_58594; ({ const Value t125900[] = {get(q2_58596, NM(478), SITE(79050)), d_58599, ({ Value t125901 = G.LENS_787; element(t125901, get(q2_58596, NM(478), SITE(79051))); })}; invoke(t125899, NM(133), SITE(79052), t125900, uint32_t(3)); }); });
if (two11_58597) {
(void)({ const Value t125902 = P15_58594; ({ const Value t125903[] = {d_58599, Value(0.3), TX(70), Value(0.6)}; invoke(t125902, NM(128), SITE(79053), t125903, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58604 = (equal(get(q2_58596, NM(478), SITE(79054)), TX(120)) || equal(get(q2_58596, NM(478), SITE(79055)), TX(117))); const Value t125907 = listOf(({ const Value t125906 = ({ Value t125904 = G.MADE_781; element(t125904, get(q2_58596, NM(478), SITE(79056))); }); truthy(t125906) ? t125906 : listed({(equal(element(get(q2_58596, NM(478), SITE(79060)), 0.0), TX(1788)) ? ({ const Value t125905[] = {get(q2_58596, NM(478), SITE(79057))}; call(G.hex_780, undefined, t125905, uint32_t(1)); }) : (equal(get(q2_58596, NM(478), SITE(79059)), TX(117)) ? TX(165) : get(q2_58596, NM(478), SITE(79058)))), TX(70), Value((paint4_58604 ? 0.42 : 0.45)), Value((paint4_58604 ? 0.34 : 0.25))}); })); Value c2_58605 = element(t125907, 0.0); Value foot8_58606 = element(t125907, 1.0); Value a2_58607 = element(t125907, 2.0); Value b_58608 = element(t125907, 3.0);
if (truthy(get(q2_58596, NM(4), SITE(79061)))) {
{
Value l_58611 = (two11_58597 ? TX(7381) : TX(2562));
if (less(get(q2_58596, NM(4), SITE(79062)), Value(0.7), 0)) {
{
(void)({ const Value t125908 = P15_58594; const Value t125909 = element(t125908, l_58611); ({ const Value t125910[] = {d_58599, get(q2_58596, NM(4), SITE(79063)), c2_58605, Value(1.0)}; call(t125909, t125908, t125910, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t125911 = P15_58594; const Value t125912 = element(t125911, l_58611); ({ const Value t125913[] = {d_58599, add(get(q2_58596, NM(4), SITE(79064)), Value(0.5)), TX(70), Value(0.65)}; call(t125912, t125911, t125913, uint32_t(4)); }); });
(void)({ const Value t125914 = P15_58594; const Value t125915 = element(t125914, l_58611); ({ const Value t125916[] = {d_58599, get(q2_58596, NM(4), SITE(79065)), c2_58605, Value(1.0)}; call(t125915, t125914, t125916, uint32_t(4)); }); });
(void)({ const Value t125917 = P15_58594; const Value t125918 = element(t125917, l_58611); ({ const Value t125919[] = {d_58599, Value((num(get(q2_58596, NM(4), SITE(79066))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58608)))}; call(t125918, t125917, t125919, uint32_t(4)); }); });
continue;
}
}
Value f3_58609 = (two11_58597 ? TX(74) : TX(250)); bool glass3_58610 = equal(get(q2_58596, NM(478), SITE(79067)), TX(118));
(void)({ const Value t125920 = P15_58594; const Value t125921 = element(t125920, f3_58609); ({ const Value t125922[] = {d_58599, c2_58605, Value((glass3_58610 ? 0.42 : 1.0))}; call(t125921, t125920, t125922, uint32_t(3)); }); });
if (truthy(get(q2_58596, NM(271), SITE(79068)))) {
{
Value t_58612 = listed({listed({Value(0.0), foot8_58606, a2_58607}), listed({Value(0.22), foot8_58606, Value((num(a2_58607) * 0.2))}), listed({Value(0.36), TX(92), b_58608}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58606, Value((num(a2_58607) * 0.35))}), listed({Value(1.0), foot8_58606, a2_58607})});
(void)({ const Value t125923 = P15_58594; ({ const Value t125924[] = {d_58599, x02_58600, x12_58601, t_58612}; invoke(t125923, NM(131), SITE(79069), t125924, uint32_t(4)); }); });
if (two11_58597) {
{
(void)({ const Value t125925 = get(P15_58594, NM(186), SITE(79070)); invoke(t125925, NM(35), SITE(79071), nullptr, uint32_t(0)); });
(void)({ const Value t125926 = get(P15_58594, NM(186), SITE(79072)); ({ const Value t125927[] = {Value((-1.0)), Value(1.0)}; invoke(t125926, NM(188), SITE(79073), t125927, uint32_t(2)); }); });
(void)({ const Value t125928 = P15_58594; ({ const Value t125929[] = {d_58599, x02_58600, x12_58601, t_58612}; invoke(t125928, NM(131), SITE(79074), t125929, uint32_t(4)); }); });
(void)({ const Value t125930 = get(P15_58594, NM(186), SITE(79075)); invoke(t125930, NM(40), SITE(79076), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t125931 = P15_58594; const Value t125932 = element(t125931, (two11_58597 ? TX(8891) : TX(199))); ({ const Value t125933[] = {d_58599, y02_58602, y12_58603, listed({listed({Value(0.0), foot8_58606, a2_58607}), listed({Value(0.5), foot8_58606, Value((num(a2_58607) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58608) * 0.1))}), listed({Value(1.0), TX(92), b_58608})})}; call(t125932, t125931, t125933, uint32_t(4)); }); });
}
(void)({ const Value t125934 = P15_58594; const Value t125935 = element(t125934, (two11_58597 ? TX(7381) : TX(2562))); ({ const Value t125936[] = {d_58599, Value(0.38), (glass3_58610 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t125935, t125934, t125936, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// rear 30121
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59303 = c[0]; 
(void)({ const Value t129727 = P15_59303; ({ const Value t129728[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t129727, NM(150), SITE(80547), t129728, uint32_t(3)); }); });
(void)({ const Value t129729[] = {P15_59303, ({ const Value t129730[] = {G.S25_855}; call(G.hull2_835, undefined, t129730, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129729, uint32_t(5)); });
(void)({ const Value t129731[] = {P15_59303, ({ const Value t129732[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t129732, uint32_t(1)); }), ({ const Value t129733[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129733, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t129731, uint32_t(5)); });
(void)({ const Value t129734 = P15_59303; ({ const Value t129735[] = {TX(9650), TX(70)}; invoke(t129734, NM(116), SITE(80548), t129735, uint32_t(2)); }); });
(void)({ const Value t129736 = P15_59303; ({ const Value t129737[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t129736, NM(117), SITE(80549), t129737, uint32_t(4)); }); });
Value lidd_59304 = ({ const Value t129738[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129738, uint32_t(1)); });
(void)({ const Value t129739 = P15_59303; ({ const Value t129740[] = {({ const Value t129741[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129741, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t129739, NM(127), SITE(80550), t129740, uint32_t(4)); }); });
(void)({ const Value t129742 = P15_59303; ({ const Value t129743[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t129742, NM(127), SITE(80551), t129743, uint32_t(4)); }); });
(void)({ const Value t129744 = P15_59303; ({ const Value t129745[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t129744, NM(117), SITE(80552), t129745, uint32_t(4)); }); });
(void)({ const Value t129746 = P15_59303; ({ const Value t129747[] = {TX(287), ({ const Value t129748[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t129748, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t129746, NM(133), SITE(80553), t129747, uint32_t(3)); }); });
(void)({ const Value t129749 = P15_59303; ({ const Value t129750[] = {lidd_59304, Value(0.55), TX(123), Value(0.85)}; invoke(t129749, NM(117), SITE(80554), t129750, uint32_t(4)); }); });
(void)({ const Value t129751 = P15_59303; ({ const Value t129752[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t129751, NM(128), SITE(80555), t129752, uint32_t(4)); }); });
(void)({ const Value t129753 = P15_59303; ({ const Value t129754[] = {({ const Value t129755[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t129755, uint32_t(3)); }), TX(70)}; invoke(t129753, NM(116), SITE(80556), t129754, uint32_t(2)); }); });
(void)({ const Value t129756 = P15_59303; ({ const Value t129757[] = {({ const Value t129758[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t129758, uint32_t(3)); }), TX(116)}; invoke(t129756, NM(116), SITE(80557), t129757, uint32_t(2)); }); });
(void)({ const Value t129759 = P15_59303; ({ const Value t129760[] = {({ const Value t129761[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t129761, uint32_t(3)); }), TX(70)}; invoke(t129759, NM(129), SITE(80558), t129760, uint32_t(2)); }); });
(void)({ const Value t129762 = P15_59303; ({ const Value t129763[] = {TX(60), ({ const Value t129764[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129764, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t129762, NM(133), SITE(80559), t129763, uint32_t(3)); }); });
(void)({ const Value t129765 = P15_59303; ({ const Value t129766[] = {({ const Value t129767[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t129767, uint32_t(3)); }), TX(70)}; invoke(t129765, NM(129), SITE(80560), t129766, uint32_t(2)); }); });
(void)({ const Value t129768 = P15_59303; ({ const Value t129769[] = {TX(279), ({ const Value t129770[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129770, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t129768, NM(133), SITE(80561), t129769, uint32_t(3)); }); });
if (!truthy(({ const Value t129771[] = {P15_59303, TX(279)}; call(G.on_841, undefined, t129771, uint32_t(2)); }))) {
{
(void)({ const Value t129772 = P15_59303; ({ const Value t129773[] = {({ const Value t129774[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129774, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129772, NM(135), SITE(80562), t129773, uint32_t(4)); }); });
(void)({ const Value t129775 = P15_59303; ({ const Value t129776[] = {({ const Value t129777[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t129777, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t129775, NM(129), SITE(80563), t129776, uint32_t(2)); }); });
(void)({ const Value t129778 = P15_59303; ({ const Value t129779[] = {({ const Value t129780[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t129780, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t129778, NM(128), SITE(80564), t129779, uint32_t(4)); }); });
(void)({ const Value t129781 = P15_59303; ({ const Value t129782[] = {({ const Value t129783[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129783, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129781, NM(135), SITE(80565), t129782, uint32_t(4)); }); });
}
}
(void)({ const Value t129784 = P15_59303; ({ const Value t129785[] = {({ const Value t129786[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t129786, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t129784, NM(129), SITE(80566), t129785, uint32_t(2)); }); });
(void)({ const Value t129787 = P15_59303; ({ const Value t129788[] = {TX(143), ({ const Value t129789[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t129789, uint32_t(3)); })}; invoke(t129787, NM(133), SITE(80567), t129788, uint32_t(2)); }); });
(void)({ const Value t129790 = P15_59303; ({ const Value t129791[] = {TX(9655), TX(92), Value(0.35)}; invoke(t129790, NM(129), SITE(80568), t129791, uint32_t(3)); }); });
(void)({ const Value t129792 = P15_59303; ({ const Value t129793[] = {TX(9656), TX(92), Value(0.3)}; invoke(t129792, NM(129), SITE(80569), t129793, uint32_t(3)); }); });
(void)({ const Value t129794 = P15_59303; ({ const Value t129795[] = {({ const Value t129796[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t129796, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129794, NM(127), SITE(80570), t129795, uint32_t(4)); }); });
(void)({ const Value t129797 = P15_59303; ({ const Value t129798[] = {({ const Value t129799[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t129799, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t129797, NM(127), SITE(80571), t129798, uint32_t(4)); }); });
(void)({ const Value t129800 = P15_59303; ({ const Value t129801[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t129800, NM(117), SITE(80572), t129801, uint32_t(4)); }); });
(void)({ const Value t129802 = P15_59303; ({ const Value t129803[] = {TX(9658), TX(70)}; invoke(t129802, NM(116), SITE(80573), t129803, uint32_t(2)); }); });
(void)({ const Value t129804[] = {P15_59303, TX(144), ({ const Value t129805[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129805, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t129804, uint32_t(4)); });
(void)({ const Value t129806 = P15_59303; ({ const Value t129807[] = {({ const Value t129808[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129808, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t129806, NM(116), SITE(80574), t129807, uint32_t(2)); }); });
(void)({ const Value t129809 = P15_59303; ({ const Value t129810[] = {({ const Value t129811[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129811, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t129809, NM(117), SITE(80575), t129810, uint32_t(4)); }); });
{ double x_59306 = 23.0;
for (; (x_59306 < 36.0); (void)(x_59306 = (x_59306 + 1.9))) {
(void)({ const Value t129813 = P15_59303; ({ const Value t129814[] = {glue({TX(89), Value(x_59306), TX(9659), Value(x_59306), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t129813, NM(128), SITE(80576), t129814, uint32_t(4)); }); });
} }
for (Walk t129815(listed({Value(44.7), Value(46.4), Value(48.1)})); t129815.next();) { Value y_59307 = t129815.now();
(void)({ const Value t129816 = P15_59303; ({ const Value t129817[] = {glue({TX(9661), y_59307, TX(9662), y_59307}), Value(0.2), TX(70), Value(0.3)}; invoke(t129816, NM(128), SITE(80577), t129817, uint32_t(4)); }); });
}
(void)({ const Value t129818 = P15_59303; ({ const Value t129819[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t129818, NM(136), SITE(80578), t129819, uint32_t(4)); }); });
Value du_59305 = TX(9663);
(void)({ const Value t129820 = P15_59303; ({ const Value t129821[] = {TX(9664), TX(70)}; invoke(t129820, NM(116), SITE(80579), t129821, uint32_t(2)); }); });
(void)({ const Value t129822 = P15_59303; ({ const Value t129823[] = {du_59305, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129822, NM(116), SITE(80580), t129823, uint32_t(2)); }); });
(void)({ const Value t129824 = P15_59303; ({ const Value t129825[] = {du_59305, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t129824, NM(127), SITE(80581), t129825, uint32_t(4)); }); });
(void)({ const Value t129826 = P15_59303; ({ const Value t129827[] = {TX(9665), TX(70)}; invoke(t129826, NM(116), SITE(80582), t129827, uint32_t(2)); }); });
(void)({ const Value t129828 = P15_59303; ({ const Value t129829[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129828, NM(129), SITE(80583), t129829, uint32_t(2)); }); });
(void)({ const Value t129830 = P15_59303; ({ const Value t129831[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t129830, NM(128), SITE(80584), t129831, uint32_t(4)); }); });
(void)({ const Value t129832 = P15_59303; ({ const Value t129833[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t129832, NM(116), SITE(80585), t129833, uint32_t(2)); }); });
(void)({ const Value t129834 = P15_59303; ({ const Value t129835[] = {TX(9669), TX(120)}; invoke(t129834, NM(129), SITE(80586), t129835, uint32_t(2)); }); });
(void)({ const Value t129836 = P15_59303; ({ const Value t129837[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129836, NM(135), SITE(80587), t129837, uint32_t(4)); }); });
(void)({ const Value t129838 = P15_59303; ({ const Value t129839[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t129838, NM(128), SITE(80588), t129839, uint32_t(4)); }); });
(void)({ const Value t129840 = P15_59303; ({ const Value t129841[] = {TX(9671), TX(70)}; invoke(t129840, NM(116), SITE(80589), t129841, uint32_t(2)); }); });
for (Walk t129842(listed({Value((-48.0)), Value((-38.4))})); t129842.next();) { Value x_59308 = t129842.now();
{
(void)({ const Value t129843 = P15_59303; ({ const Value t129844[] = {x_59308, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t129843, NM(153), SITE(80590), t129844, uint32_t(5)); }); });
(void)({ const Value t129845 = P15_59303; ({ const Value t129846[] = {({ const Value t129847[] = {x_59308, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t129847, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t129845, NM(117), SITE(80591), t129846, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59303, NM(171), SITE(80592)), NM(1185), SITE(80593)))) {
{
(void)({ const Value t129848 = P15_59303; ({ const Value t129849[] = {TX(9672), TX(120)}; invoke(t129848, NM(129), SITE(80594), t129849, uint32_t(2)); }); });
(void)({ const Value t129850 = P15_59303; ({ const Value t129851[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t129850, NM(135), SITE(80595), t129851, uint32_t(4)); }); });
(void)({ const Value t129852 = P15_59303; ({ const Value t129853[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t129852, NM(128), SITE(80596), t129853, uint32_t(4)); }); });
(void)({ const Value t129854 = P15_59303; ({ const Value t129855[] = {TX(9674), TX(281)}; invoke(t129854, NM(116), SITE(80597), t129855, uint32_t(2)); }); });
(void)({ const Value t129856 = P15_59303; ({ const Value t129857[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t129856, NM(127), SITE(80598), t129857, uint32_t(4)); }); });
(void)({ const Value t129858 = P15_59303; ({ const Value t129859[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t129858, NM(127), SITE(80599), t129859, uint32_t(4)); }); });
(void)({ const Value t129860 = P15_59303; ({ const Value t129861[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t129860, NM(117), SITE(80600), t129861, uint32_t(4)); }); });
Value pl_59309 = TX(9678);
(void)({ const Value t129862 = P15_59303; ({ const Value t129863[] = {pl_59309, TX(120)}; invoke(t129862, NM(129), SITE(80601), t129863, uint32_t(2)); }); });
(void)({ const Value t129864 = P15_59303; ({ const Value t129865[] = {pl_59309, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129864, NM(135), SITE(80602), t129865, uint32_t(4)); }); });
(void)({ const Value t129866 = P15_59303; ({ const Value t129867[] = {pl_59309, Value(0.4), TX(123), Value(0.7)}; invoke(t129866, NM(128), SITE(80603), t129867, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 30778
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59434 = c[0]; 
Value roof6_59435 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t130888 = P15_59434; ({ const Value t130889[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t130888, NM(150), SITE(80991), t130889, uint32_t(3)); }); });
(void)({ const Value t130890 = P15_59434; ({ const Value t130891[] = {TX(9873), TX(70)}; invoke(t130890, NM(116), SITE(80992), t130891, uint32_t(2)); }); });
(void)({ const Value t130892[] = {P15_59434, ({ const Value t130893[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t130893, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1470), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t130892, uint32_t(5)); });
Value w_59436 = TX(9874);
(void)({ const Value t130894 = P15_59434; ({ const Value t130895[] = {w_59436, TX(120)}; invoke(t130894, NM(129), SITE(80993), t130895, uint32_t(2)); }); });
(void)({ const Value t130896[] = {P15_59434, w_59436, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; call(G.side3_843, undefined, t130896, uint32_t(5)); });
(void)({ const Value t130897 = P15_59434; ({ const Value t130898[] = {w_59436, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130897, NM(135), SITE(80994), t130898, uint32_t(4)); }); });
(void)({ const Value t130899 = P15_59434; ({ const Value t130900[] = {w_59436, Value(0.5), TX(123), Value(0.7)}; invoke(t130899, NM(128), SITE(80995), t130900, uint32_t(4)); }); });
(void)({ const Value t130901 = P15_59434; ({ const Value t130902[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t130901, NM(128), SITE(80996), t130902, uint32_t(4)); }); });
(void)({ const Value t130903 = P15_59434; ({ const Value t130904[] = {({ const Value t130905[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t130905, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t130903, NM(116), SITE(80997), t130904, uint32_t(3)); }); });
(void)({ const Value t130906 = P15_59434; ({ const Value t130907[] = {({ const Value t130908[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130908, uint32_t(4)); }), TX(116)}; invoke(t130906, NM(116), SITE(80998), t130907, uint32_t(2)); }); });
(void)({ const Value t130909 = P15_59434; ({ const Value t130910[] = {({ const Value t130911[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130911, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130909, NM(127), SITE(80999), t130910, uint32_t(4)); }); });
Value c2_59437 = ({ const Value t130912[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t130912, uint32_t(1)); });
(void)({ const Value t130913 = P15_59434; ({ const Value t130914[] = {c2_59437, roof6_59435}; invoke(t130913, NM(116), SITE(81000), t130914, uint32_t(2)); }); });
(void)({ const Value t130915 = P15_59434; ({ const Value t130916[] = {c2_59437, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130915, NM(131), SITE(81001), t130916, uint32_t(4)); }); });
(void)({ const Value t130917 = P15_59434; ({ const Value t130918[] = {c2_59437, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t130917, NM(127), SITE(81002), t130918, uint32_t(4)); }); });
(void)({ const Value t130919 = P15_59434; ({ const Value t130920[] = {c2_59437, Value(0.5), TX(70), Value(0.8)}; invoke(t130919, NM(117), SITE(81003), t130920, uint32_t(4)); }); });
(void)({ const Value t130921 = P15_59434; ({ const Value t130922[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t130921, NM(117), SITE(81004), t130922, uint32_t(4)); }); });
(void)({ const Value t130923 = P15_59434; ({ const Value t130924[] = {({ const Value t130925[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t130925, uint32_t(3)); }), TX(152)}; invoke(t130923, NM(129), SITE(81005), t130924, uint32_t(2)); }); });
(void)({ const Value t130926 = P15_59434; ({ const Value t130927[] = {({ const Value t130928[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t130928, uint32_t(3)); }), TX(152)}; invoke(t130926, NM(129), SITE(81006), t130927, uint32_t(2)); }); });
Value g_59438 = ({ const Value t130929[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t130929, uint32_t(1)); });
(void)({ const Value t130930 = P15_59434; ({ const Value t130931[] = {g_59438, TX(70)}; invoke(t130930, NM(116), SITE(81007), t130931, uint32_t(2)); }); });
(void)({ const Value t130932 = P15_59434; ({ const Value t130933[] = {g_59438, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t130932, NM(127), SITE(81008), t130933, uint32_t(4)); }); });
(void)({ const Value t130934 = P15_59434; ({ const Value t130935[] = {g_59438, Value(1.5), TX(70), Value(1.0)}; invoke(t130934, NM(117), SITE(81009), t130935, uint32_t(4)); }); });
(void)({ const Value t130936 = P15_59434; ({ const Value t130937[] = {g_59438, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t130936, NM(117), SITE(81010), t130937, uint32_t(4)); }); });
Value l_59439 = TX(9877);
(void)({ const Value t130938 = P15_59434; ({ const Value t130939[] = {l_59439, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130938, NM(127), SITE(81011), t130939, uint32_t(4)); }); });
(void)({ const Value t130940 = P15_59434; ({ const Value t130941[] = {l_59439, Value(0.55), TX(123), Value(0.8)}; invoke(t130940, NM(117), SITE(81012), t130941, uint32_t(4)); }); });
(void)({ const Value t130942 = P15_59434; ({ const Value t130943[] = {TX(9878), TX(116)}; invoke(t130942, NM(116), SITE(81013), t130943, uint32_t(2)); }); });
(void)({ const Value t130944 = P15_59434; ({ const Value t130945[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130944, NM(127), SITE(81014), t130945, uint32_t(4)); }); });
(void)({ const Value t130946 = P15_59434; ({ const Value t130947[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t130946, NM(117), SITE(81015), t130947, uint32_t(4)); }); });
for (Walk t130948(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t130948.next();) { Value x_59442 = t130948.now();
{
(void)({ const Value t130949 = P15_59434; ({ const Value t130950[] = {glue({TX(89), Value((num(x_59442) - 0.8)), TX(9880), Value((num(x_59442) - 0.8)), TX(1), Value((truthy(x_59442) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t130949, NM(117), SITE(81016), t130950, uint32_t(4)); }); });
(void)({ const Value t130951 = P15_59434; ({ const Value t130952[] = {glue({TX(89), add(x_59442, Value(0.8)), TX(9880), add(x_59442, Value(0.8)), TX(1), Value((truthy(x_59442) ? 65.0 : 74.0))}), Value(0.5), TX(1971), Value(0.6)}; invoke(t130951, NM(117), SITE(81017), t130952, uint32_t(4)); }); });
}
}
(void)({ const Value t130953 = P15_59434; ({ const Value t130954[] = {({ const Value t130955[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t130955, uint32_t(3)); }), TX(128)}; invoke(t130953, NM(116), SITE(81018), t130954, uint32_t(2)); }); });
(void)({ const Value t130956 = P15_59434; ({ const Value t130957[] = {TX(9881), TX(116)}; invoke(t130956, NM(116), SITE(81019), t130957, uint32_t(2)); }); });
(void)({ const Value t130958 = P15_59434; ({ const Value t130959[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t130958, NM(117), SITE(81020), t130959, uint32_t(4)); }); });
(void)({ const Value t130960 = P15_59434; ({ const Value t130961[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t130960, NM(117), SITE(81021), t130961, uint32_t(4)); }); });
(void)({ const Value t130962 = P15_59434; ({ const Value t130963[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t130962, NM(136), SITE(81022), t130963, uint32_t(4)); }); });
Value t_59440 = TX(9883);
(void)({ const Value t130964 = P15_59434; ({ const Value t130965[] = {t_59440, TX(70)}; invoke(t130964, NM(129), SITE(81023), t130965, uint32_t(2)); }); });
(void)({ const Value t130966 = P15_59434; ({ const Value t130967[] = {TX(279), TX(9884)}; invoke(t130966, NM(133), SITE(81024), t130967, uint32_t(2)); }); });
(void)({ const Value t130968 = P15_59434; ({ const Value t130969[] = {TX(5217), TX(9885)}; invoke(t130968, NM(133), SITE(81025), t130969, uint32_t(2)); }); });
(void)({ const Value t130970 = P15_59434; ({ const Value t130971[] = {TX(143), TX(9886)}; invoke(t130970, NM(133), SITE(81026), t130971, uint32_t(2)); }); });
{ double x_59443 = 34.6;
for (; (x_59443 < 47.6); (void)(x_59443 = (x_59443 + 1.4))) {
(void)({ const Value t130973 = P15_59434; ({ const Value t130974[] = {glue({TX(89), Value(x_59443), TX(9887), Value(x_59443), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t130973, NM(128), SITE(81027), t130974, uint32_t(4)); }); });
} }
for (Walk t130975(listed({Value(53.0), Value(54.8)})); t130975.next();) { Value y_59444 = t130975.now();
(void)({ const Value t130976 = P15_59434; ({ const Value t130977[] = {glue({TX(9889), y_59444, TX(9890), y_59444}), Value(0.22), TX(70), Value(0.3)}; invoke(t130976, NM(128), SITE(81028), t130977, uint32_t(4)); }); });
}
(void)({ const Value t130978 = P15_59434; ({ const Value t130979[] = {t_59440, Value(0.4), TX(70), Value(0.8)}; invoke(t130978, NM(128), SITE(81029), t130979, uint32_t(4)); }); });
Value b_59441 = TX(9891);
(void)({ const Value t130980 = P15_59434; ({ const Value t130981[] = {b_59441, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t130980, NM(116), SITE(81030), t130981, uint32_t(2)); }); });
(void)({ const Value t130982 = P15_59434; ({ const Value t130983[] = {b_59441, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t130982, NM(127), SITE(81031), t130983, uint32_t(4)); }); });
(void)({ const Value t130984 = P15_59434; ({ const Value t130985[] = {b_59441, Value(0.45), TX(70), Value(0.7)}; invoke(t130984, NM(117), SITE(81032), t130985, uint32_t(4)); }); });
for (Walk t130986(listed({Value(22.6), Value(29.6)})); t130986.next();) { Value x_59445 = t130986.now();
{
(void)({ const Value t130987 = P15_59434; ({ const Value t130988[] = {({ const Value t130989[] = {x_59445, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t130989, uint32_t(3)); }), TX(128)}; invoke(t130987, NM(129), SITE(81033), t130988, uint32_t(2)); }); });
(void)({ const Value t130990 = P15_59434; ({ const Value t130991[] = {({ const Value t130992[] = {x_59445, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t130992, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t130990, NM(128), SITE(81034), t130991, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 33139
Value f9049(Value a2_60098, Value s2_60095) { 
return ({ const Value t134931 = ({ const Value t134929 = a2_60098; ({ const Value t134930[] = {Value(function(w9050, "", 1, {s2_60095}, 2))}; invoke(t134929, NM(16), SITE(82592), t134930, uint32_t(1)); }); }); ({ const Value t134932[] = {TX(67)}; invoke(t134931, NM(17), SITE(82593), t134932, uint32_t(1)); }); });
}
// U 35745
Value w9239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61137 = c[0]; Value k_61138 = c[1]; 
Value q2_61139 = get(self, NM(806), SITE(84144)); const Value t139779 = listOf(get(q2_61139, NM(191), SITE(84145))); Value uf_61140 = element(t139779, 0.0); Value vf_61141 = element(t139779, 1.0); const Value t139780 = listOf(get(q2_61139, NM(13), SITE(84146))); Value ut_61142 = element(t139780, 0.0); Value vt_61143 = element(t139780, 1.0); const Value t139782 = listOf(({ const Value t139781 = get(q2_61139, NM(62), SITE(84147)); truthy(t139781) ? t139781 : listed({Value(9.0), Value(12.0)}); })); Value wf_61144 = element(t139782, 0.0); Value wt_61145 = element(t139782, 1.0);
return listed({Value(({ Value t139788 = ({ Value t139786 = ({ const Value t139783[] = {uf_61140, ut_61142, t_61137}; call(G.mix5_947, undefined, t139783, uint32_t(3)); }); add(t139786, Value(({ Value t139785 = ({ const Value t139784[] = {wf_61144, wt_61145, t_61137}; call(G.mix5_947, undefined, t139784, uint32_t(3)); }); (num(t139785) * (0.3 + (0.7 * num(k_61138)))); }))); }); (num(t139788) - (num(({ const Value t139787 = get(q2_61139, NM(1965), SITE(84148)); truthy(t139787) ? t139787 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61137)))))); })), add(vf_61141, Value(((num(vt_61143) - num(vf_61141)) * num(t_61137))))});
}
// ln 35756
Value w9247(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61176 = c[0]; 
return ({ const Value t139863[] = {({ const Value t139864 = a2_61176; ({ const Value t139865[] = {Value(function(w9248, "", 1, {self}, 2))}; invoke(t139864, NM(16), SITE(84186), t139865, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t139863, uint32_t(2)); });
}
// door 36508
Value w9294(const Call& c) { (void)c;     Value D11_61358 = c[0]; Value P15_61359 = c[1]; Value far8_61360 = c[2]; 
if (truthy(far8_61360)) {
return undefined;
}
(void)({ const Value t140777 = D11_61358; ({ const Value t140778[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t140777, NM(117), SITE(84653), t140778, uint32_t(4)); }); });
(void)({ const Value t140779 = D11_61358; ({ const Value t140780[] = {({ const Value t140781 = D11_61358; ({ const Value t140782[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140781, NM(15), SITE(84654), t140782, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140779, NM(116), SITE(84655), t140780, uint32_t(2)); }); });
(void)({ const Value t140783 = D11_61358; ({ const Value t140784[] = {({ const Value t140785 = D11_61358; ({ const Value t140786[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140785, NM(15), SITE(84656), t140786, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t140783, NM(48), SITE(84657), t140784, uint32_t(4)); }); });
(void)({ const Value t140787 = D11_61358; ({ const Value t140788[] = {({ const Value t140789 = D11_61358; ({ const Value t140790[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t140789, NM(15), SITE(84658), t140790, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140787, NM(48), SITE(84659), t140788, uint32_t(4)); }); });
(void)({ const Value t140791 = D11_61358; ({ const Value t140792[] = {({ const Value t140793 = D11_61358; ({ const Value t140794[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t140793, NM(476), SITE(84660), t140794, uint32_t(5)); }); }), TX(70)}; invoke(t140791, NM(116), SITE(84661), t140792, uint32_t(2)); }); });
(void)({ const Value t140795 = D11_61358; ({ const Value t140796[] = {({ const Value t140797 = D11_61358; ({ const Value t140798[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t140797, NM(476), SITE(84662), t140798, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t140795, NM(116), SITE(84663), t140796, uint32_t(4)); }); });
(void)({ const Value t140799 = D11_61358; ({ const Value t140800[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t140799, NM(116), SITE(84664), t140800, uint32_t(4)); }); });
(void)({ const Value t140801 = D11_61358; ({ const Value t140802[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t140801, NM(117), SITE(84665), t140802, uint32_t(5)); }); });
return undefined;
}
// door 36665
Value w9310(const Call& c) { (void)c;     Value D11_61417 = c[0]; 
(void)({ const Value t141032 = D11_61417; ({ const Value t141033[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141032, NM(117), SITE(84775), t141033, uint32_t(4)); }); });
for (Walk t141034(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141034.next();) { Value h4_61418 = t141034.now();
{
(void)({ const Value t141035 = D11_61417; ({ const Value t141036[] = {listed({listed({Value(8.0), h4_61418}), listed({Value(60.0), h4_61418})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141035, NM(117), SITE(84776), t141036, uint32_t(4)); }); });
(void)({ const Value t141037 = D11_61417; ({ const Value t141038[] = {listed({listed({Value(8.0), add(h4_61418, Value(0.5))}), listed({Value(60.0), add(h4_61418, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141037, NM(117), SITE(84777), t141038, uint32_t(4)); }); });
}
}
(void)({ const Value t141039 = D11_61417; ({ const Value t141040[] = {({ const Value t141041 = D11_61417; ({ const Value t141042[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141041, NM(476), SITE(84778), t141042, uint32_t(5)); }); }), TX(70)}; invoke(t141039, NM(116), SITE(84779), t141040, uint32_t(2)); }); });
(void)({ const Value t141043 = D11_61417; ({ const Value t141044[] = {({ const Value t141045 = D11_61417; ({ const Value t141046[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141045, NM(476), SITE(84780), t141046, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141043, NM(116), SITE(84781), t141044, uint32_t(4)); }); });
(void)({ const Value t141047 = D11_61417; ({ const Value t141048[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141047, NM(116), SITE(84782), t141048, uint32_t(4)); }); });
(void)({ const Value t141049 = D11_61417; ({ const Value t141050[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141049, NM(117), SITE(84783), t141050, uint32_t(5)); }); });
(void)({ const Value t141051 = D11_61417; ({ const Value t141052[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141051, NM(116), SITE(84784), t141052, uint32_t(4)); }); });
(void)({ const Value t141053 = D11_61417; ({ const Value t141054[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141053, NM(117), SITE(84785), t141054, uint32_t(5)); }); });
return undefined;
}
// crank5 37051
Value w9330(const Call& c) { (void)c;     Value D11_61477 = c[0]; Value b_61478 = c[1]; Value h4_61479 = c[2]; Value x_61480 = c[3]; Value y_61481 = c[4]; Value t141496 = c[5]; if (t141496.undef()) t141496 = TX(152); Value col_61482 = t141496; 
(void)({ const Value t141497 = D11_61477; ({ const Value t141498[] = {({ const Value t141499 = D11_61477; ({ const Value t141500[] = {b_61478, h4_61479, Value(2.4)}; invoke(t141499, NM(15), SITE(84995), t141500, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141497, NM(116), SITE(84996), t141498, uint32_t(4)); }); });
(void)({ const Value t141501 = D11_61477; ({ const Value t141502[] = {({ const Value t141503 = D11_61477; ({ const Value t141504[] = {b_61478, h4_61479, Value(2.4)}; invoke(t141503, NM(15), SITE(84997), t141504, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141501, NM(48), SITE(84998), t141502, uint32_t(5)); }); });
(void)({ const Value t141505 = D11_61477; ({ const Value t141506[] = {listed({listed({b_61478, h4_61479}), listed({add(b_61478, x_61480), add(h4_61479, y_61481)})}), Value(1.7), col_61482, Value(1.0), Value(3.0)}; invoke(t141505, NM(117), SITE(84999), t141506, uint32_t(5)); }); });
(void)({ const Value t141507 = D11_61477; ({ const Value t141508[] = {({ const Value t141509 = D11_61477; ({ const Value t141510[] = {add(b_61478, x_61480), add(h4_61479, y_61481), Value(2.0)}; invoke(t141509, NM(15), SITE(85000), t141510, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141507, NM(116), SITE(85001), t141508, uint32_t(4)); }); });
(void)({ const Value t141511 = D11_61477; ({ const Value t141512[] = {({ const Value t141513 = D11_61477; ({ const Value t141514[] = {add(b_61478, x_61480), add(h4_61479, y_61481), Value(2.0)}; invoke(t141513, NM(15), SITE(85002), t141514, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141511, NM(48), SITE(85003), t141512, uint32_t(5)); }); });
return undefined;
}
// function 38557
Value w9449(const Call& c) { (void)c;     Value i_61877 = c[0]; 
return get(i_61877, NM(103), SITE(85578));
}
// ends4 38718
Value f9481(Value X_62035, Value d0_62036, double d1_62037, Value edge7_61977, Value high4_61978, Value c2_61970, Value PX_61975, Value PY_61976, Value zb_61963) { 
Value z_62038 = ({ const Value t142668[] = {X_62035}; call(edge7_61977, undefined, t142668, uint32_t(1)); }); Value y_62039 = ({ const Value t142669[] = {X_62035}; call(high4_61978, undefined, t142669, uint32_t(1)); });
(void)({ const Value t142670 = c2_61970; ({ const Value t142671[] = {({ const Value t142672[] = {X_62035, Value((num(z_62038) - num(d0_62036)))}; call(PX_61975, undefined, t142672, uint32_t(2)); }), ({ const Value t142673[] = {y_62039, Value((num(z_62038) - num(d0_62036)))}; call(PY_61976, undefined, t142673, uint32_t(2)); })}; invoke(t142670, NM(326), SITE(85737), t142671, uint32_t(2)); }); });
(void)({ const Value t142674 = c2_61970; ({ const Value t142675[] = {({ const Value t142676[] = {X_62035, Value(Jmax(num(zb_61963), (num(z_62038) - d1_62037)))}; call(PX_61975, undefined, t142676, uint32_t(2)); }), ({ const Value t142677[] = {y_62039, Value(Jmax(num(zb_61963), (num(z_62038) - d1_62037)))}; call(PY_61976, undefined, t142677, uint32_t(2)); })}; invoke(t142674, NM(276), SITE(85738), t142675, uint32_t(2)); }); });
return undefined;
}
// run3 39878
Value w9544(const Call& c) { (void)c;     Value K2_62312 = c[0]; Value way4_62313 = c[1]; Value v_62314 = c[2]; Value ph_62315 = c[3]; Value dir_62316 = c[4]; 
return Value((num(dir_62316) * ({ double t143059 = Jmod(num(add(Value(Jmod(({ double t143058 = (num(get(K2_62312, NM(502), SITE(86068))) * num(v_62314)); (t143058 + (num(ph_62315) * num(way4_62313))); }), num(way4_62313))), way4_62313)), num(way4_62313)); (t143059 - (num(way4_62313) / 2.0)); })));
}
// r4 40066
Value f9555(double n3_62366, Value sd_62363, Value i_62360) { Globals& G = *now_; 
return ({ const Value t143135[] = {sd_62363, Value((2600.0 + n3_62366)), i_62360}; call(G.hash_268, undefined, t143135, uint32_t(3)); });
}
// frisian 40703
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62656 = c[0]; Value i_62657 = c[1]; Value T6_62658 = c[2]; 
const Value t143854 = T6_62658; needObject(t143854); Value r4_62659 = get(t143854, NM(61), SITE(86656)); Value m3_62660 = get(T6_62658, NM(302), SITE(86657)); Value P15_62661 = ({ const Value t143855[] = {K2_62656, get(T6_62658, NM(477), SITE(86658)), add(get(T6_62658, NM(8), SITE(86659)), Value(1.0)), m3_62660, get(T6_62658, NM(49), SITE(86660)), Value((less(({ const Value t143856[] = {Value(1.0)}; call(r4_62659, undefined, t143856, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t143855, uint32_t(6)); }); Value brick2_62662 = ({ const Value t143857 = T6_62658; ({ const Value t143858[] = {(less(({ const Value t143859[] = {Value(2.0)}; call(r4_62659, undefined, t143859, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143857, NM(559), SITE(86661), t143858, uint32_t(1)); }); }); Value reed3_62663 = (less(get(K2_62656, NM(613), SITE(86664)), Value(0.4), 1) ? ({ const Value t143860 = T6_62658; ({ const Value t143861[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143860, NM(559), SITE(86662), t143861, uint32_t(1)); }); }) : ({ const Value t143862 = T6_62658; ({ const Value t143863[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143862, NM(559), SITE(86663), t143863, uint32_t(1)); }); })); double w_62664 = 19.0;
(void)({ Value t143865 = get(K2_62656, NM(186), SITE(86665)); ({ const double t143864 = (less(m3_62660, Value(2.5), 1) ? 1.0 : 0.8); set(t143865, NM(290), Value(t143864), SITE(86666)); t143864; }); });
(void)({ const Value t143866 = P15_62661; ({ const Value t143867[] = {Value(0.0), Value((-0.3)), Value(w_62664), Value(3.0), brick2_62662}; invoke(t143866, NM(476), SITE(86667), t143867, uint32_t(5)); }); });
(void)({ const Value t143868[] = {K2_62656, P15_62661, Value(0.0), Value(w_62664), Value(2.5), Value(8.6), Value(2.6), reed3_62663, Value(0.0)}; call(G.longRoof_1195, undefined, t143868, uint32_t(9)); });
(void)({ const Value t143869 = P15_62661; ({ const Value t143870[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62662}; invoke(t143869, NM(562), SITE(86668), t143870, uint32_t(2)); }); });
(void)({ const Value t143871 = P15_62661; ({ const Value t143872[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62663}; invoke(t143871, NM(562), SITE(86669), t143872, uint32_t(2)); }); });
if (less(m3_62660, Value(0.9), 1)) {
{
(void)({ const Value t143873 = P15_62661; ({ const Value t143874[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143875 = T6_62658; ({ const Value t143876[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143875, NM(559), SITE(86670), t143876, uint32_t(1)); }); })}; invoke(t143873, NM(476), SITE(86671), t143874, uint32_t(5)); }); });
for (Walk t143877(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143877.next();) { Value a2_62665 = t143877.now();
(void)({ const Value t143878 = P15_62661; ({ const Value t143879[] = {a2_62665, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143880[] = {K2_62656, ({ const Value t143881[] = {Value(double(i32((num(a2_62665) * 9.0)) | i32(0.0)))}; call(r4_62659, undefined, t143881, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143880, uint32_t(2)); })}; invoke(t143878, NM(476), SITE(86672), t143879, uint32_t(5)); }); });
}
(void)({ const Value t143882 = P15_62661; ({ const Value t143883[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143884[] = {K2_62656, ({ const Value t143885[] = {Value(40.0)}; call(r4_62659, undefined, t143885, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143884, uint32_t(2)); })}; invoke(t143882, NM(476), SITE(86673), t143883, uint32_t(5)); }); });
}
}
(void)({ const Value t143886 = P15_62661; ({ const Value t143887[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62662}; invoke(t143886, NM(476), SITE(86674), t143887, uint32_t(5)); }); });
if (less(({ const Value t143888[] = {Value(6.0)}; call(r4_62659, undefined, t143888, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143889 = K2_62656; needObject(t143889); Value c2_62666 = get(t143889, NM(186), SITE(86675));
(void)({ const Value t143894 = ({ const Value t143890 = T6_62658; ({ const Value t143891[] = {({ const Value t143892 = K2_62656; ({ const Value t143893[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143892, NM(584), SITE(86676), t143893, uint32_t(2)); }); })}; invoke(t143890, NM(559), SITE(86677), t143891, uint32_t(1)); }); }); set(c2_62666, NM(27), t143894, SITE(86678)); t143894; });
(void)({ const Value t143895 = c2_62666; invoke(t143895, NM(119), SITE(86679), nullptr, uint32_t(0)); });
{ double e_62667 = 0.0;
for (; (e_62667 < 6.0); (e_62667 = (e_62667 + 1.0))) {
(void)({ const Value t143897 = c2_62666; ({ const Value t143898[] = {({ const Value t143899 = P15_62661; ({ const Value t143900[] = {Value(((-3.0) - (e_62667 * 2.3)))}; invoke(t143899, NM(477), SITE(86680), t143900, uint32_t(1)); }); }), ({ const Value t143901 = P15_62661; ({ const Value t143902[] = {add(Value(1.6), ({ const Value t143903[] = {Value((20.0 + e_62667))}; call(r4_62659, undefined, t143903, uint32_t(1)); }))}; invoke(t143901, NM(560), SITE(86681), t143902, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143904[] = {Value((30.0 + e_62667))}; call(r4_62659, undefined, t143904, uint32_t(1)); }))) * num(m3_62660))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143897, NM(275), SITE(86682), t143898, uint32_t(5)); }); });
} }
(void)({ const Value t143905 = c2_62666; invoke(t143905, NM(204), SITE(86683), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strandkorb 41065
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62861 = c[0]; Value q2_62862 = c[1]; Value T6_62863 = c[2]; 
if (less(get(get(K2_62861, NM(501), SITE(86984)), NM(490), SITE(86985)), Value(9.0), 0)) {
return undefined;
}
double n3_62864 = (5.0 + double(i32((num(({ const Value t144300 = T6_62863; ({ const Value t144301[] = {Value(1.0)}; invoke(t144300, NM(61), SITE(86986), t144301, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62865 = 0.0;
for (; (e_62865 < n3_62864); (e_62865 = (e_62865 + 1.0))) {
{
Value X_62866 = ({ Value t144305 = ({ Value t144303 = get(T6_62863, NM(477), SITE(86987)); add(t144303, Value(((e_62865 - (n3_62864 / 2.0)) * 4.4))); }); add(t144305, Value((2.0 * num(({ const Value t144304[] = {get(q2_62862, NM(495), SITE(86988)), Value(e_62865)}; call(G.hash_268, undefined, t144304, uint32_t(2)); }))))); }); const Value t144308 = listOf(({ const Value t144306 = T6_62863; ({ const Value t144307[] = {X_62866}; invoke(t144306, NM(81), SITE(86989), t144307, uint32_t(1)); }); })); Value x_62867 = element(t144308, 0.0); Value y_62868 = element(t144308, 1.0); double m3_62869 = (num(get(T6_62863, NM(302), SITE(86990))) * 1.1); Value P15_62870 = ({ const Value t144309[] = {K2_62861, x_62867, y_62868, Value(m3_62869), get(T6_62863, NM(190), SITE(86991)), Value((less(({ const Value t144310[] = {get(q2_62862, NM(495), SITE(86992)), Value(e_62865), Value(1.0)}; call(G.hash_268, undefined, t144310, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t144309, uint32_t(6)); }); Value stripe_62871 = ({ Value t144312 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t144312, double(i32((num(({ const Value t144311[] = {get(q2_62862, NM(495), SITE(86993)), Value(e_62865), Value(2.0)}; call(G.hash_268, undefined, t144311, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t144313 = 0.8; set(get(K2_62861, NM(186), SITE(86994)), NM(290), Value(t144313), SITE(86995)); t144313; });
(void)({ const Value t144314 = P15_62870; ({ const Value t144315[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144316 = T6_62863; ({ const Value t144317[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t144316, NM(204), SITE(86996), t144317, uint32_t(1)); }); })}; invoke(t144314, NM(562), SITE(86997), t144315, uint32_t(2)); }); });
(void)({ const Value t144318 = P15_62870; ({ const Value t144319[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t144320 = T6_62863; ({ const Value t144321[] = {stripe_62871}; invoke(t144320, NM(204), SITE(86998), t144321, uint32_t(1)); }); })}; invoke(t144318, NM(562), SITE(86999), t144319, uint32_t(2)); }); });
}
} }
return undefined;
}
// lit3 41474
Value w9671(const Call& c) { (void)c;     Value K2_63063 = c[0]; Value T6_63064 = c[1]; 
const Value t144886 = K2_63063; needObject(t144886); Value c2_63065 = get(t144886, NM(186), SITE(87273)); Value L5_63066 = get(t144886, NM(207), SITE(87274)); Value css12_63067 = get(t144886, NM(555), SITE(87275)); Value mixc18_63068 = get(t144886, NM(556), SITE(87276)); Value v_63069 = ({ const Value t144887 = L5_63066; ({ const Value t144888[] = {Value(0.18)}; invoke(t144887, NM(577), SITE(87277), t144888, uint32_t(1)); }); }); Value base11_63070 = get(T6_63064, NM(559), SITE(87278));
if (less(v_63069, Value(0.02), 0)) {
return T6_63064;
}
Value made5_63071 = construct(global(NM(679), SITE(87279)), nullptr, uint32_t(0)); Value mat5_63072 = Value(function(w9672, "mat5", 2, {base11_63070, made5_63071, mixc18_63068, K2_63063, T6_63064, L5_63066, css12_63067, v_63069, c2_63065}, 2));
(void)({ const Value t144889 = get(base11_63070, NM(575), SITE(87280)); set(mat5_63072, NM(575), t144889, SITE(87281)); t144889; });
return ({ Obj* t144890 = object(2); copyInto(t144890, T6_63064); t144890->put(NM(559), mat5_63072); Value{t144890}; });
}
// rimOf 42083
Value w9723(const Call& c) { (void)c;     Value S44_63382 = c[0]; 
return (truthy(get(S44_63382, NM(166), SITE(87819))) ? listed({listed({get(S44_63382, NM(60), SITE(87795)), get(S44_63382, NM(1086), SITE(87796))}), listed({get(S44_63382, NM(60), SITE(87797)), ({ Value t145670 = get(S44_63382, NM(1085), SITE(87798)); add(t145670, get(S44_63382, NM(166), SITE(87799))); })}), listed({({ Value t145671 = get(S44_63382, NM(60), SITE(87800)); add(t145671, get(S44_63382, NM(166), SITE(87801))); }), get(S44_63382, NM(1085), SITE(87802))}), listed({Value(({ Value t145672 = get(S44_63382, NM(129), SITE(87803)); (num(t145672) - num(get(S44_63382, NM(166), SITE(87804)))); })), get(S44_63382, NM(1085), SITE(87805))}), listed({get(S44_63382, NM(129), SITE(87806)), ({ Value t145673 = get(S44_63382, NM(1085), SITE(87807)); add(t145673, get(S44_63382, NM(166), SITE(87808))); })}), listed({get(S44_63382, NM(129), SITE(87809)), get(S44_63382, NM(1086), SITE(87810))})}) : listed({listed({get(S44_63382, NM(60), SITE(87811)), get(S44_63382, NM(1086), SITE(87812))}), listed({get(S44_63382, NM(60), SITE(87813)), get(S44_63382, NM(1085), SITE(87814))}), listed({get(S44_63382, NM(129), SITE(87815)), get(S44_63382, NM(1085), SITE(87816))}), listed({get(S44_63382, NM(129), SITE(87817)), get(S44_63382, NM(1086), SITE(87818))})}));
}
// accentOf 42149
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value w_63418 = c[0]; Value i_63419 = c[1]; Value l_63420 = c[2]; 
return ({ const Value t145764 = ({ const Value t145758[] = {({ const Value t145759[] = {get(get(w_63418, NM(104), SITE(87881)), NM(80), SITE(87882)), i_63419}; call(G.kindOf2_1303, undefined, t145759, uint32_t(2)); }), i_63419}; call(G.ownColour_1287, undefined, t145758, uint32_t(2)); }); truthy(t145764) ? t145764 : (equal(({ const Value t145763[] = {get(get(w_63418, NM(104), SITE(87885)), NM(80), SITE(87886)), i_63419}; call(G.kindOf2_1303, undefined, t145763, uint32_t(2)); }), TX(561)) ? G.LARK_1276 : (truthy(({ const Value t145762[] = {w_63418, i_63419}; call(G.inIndia_1312, undefined, t145762, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : element(l_63420, ({ Value t145761 = ({ const Value t145760 = get(i_63419, NM(492), SITE(87883)); truthy(t145760) ? t145760 : Value(0.0); }); Jmod(num(t145761), num(lengthOf(l_63420, SITE(87884)))); })))); });
}
// word 42288
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63528 = c[0]; Value B14_63529 = c[1]; Value T6_63530 = c[2]; Value t_63531 = c[3]; Value x_63532 = c[4]; Value y_63533 = c[5]; Value h4_63534 = c[6]; Value c2_63535 = c[7]; Value t146018 = c[8]; if (t146018.undef()) t146018 = G.WARM6_1327; Value lit8_63536 = t146018; 
return ({ const Value t146019 = B14_63529; ({ const Value t146020[] = {t_63531, x_63532, y_63533, h4_63534, ({ const Value t146021 = K2_63528; ({ const Value t146022[] = {(less(get(get(K2_63528, NM(207), SITE(88064)), NM(65), SITE(88065)), Value(0.01), 1) ? ({ const Value t146023 = K2_63528; ({ const Value t146024[] = {({ const Value t146025 = T6_63530; ({ const Value t146026[] = {c2_63535}; invoke(t146025, NM(876), SITE(88059), t146026, uint32_t(1)); }); }), lit8_63536, Value((0.85 * num(get(get(K2_63528, NM(207), SITE(88060)), NM(65), SITE(88061)))))}; invoke(t146023, NM(556), SITE(88062), t146024, uint32_t(3)); }); }) : ({ const Value t146027 = T6_63530; ({ const Value t146028[] = {c2_63535}; invoke(t146027, NM(876), SITE(88063), t146028, uint32_t(1)); }); })), Value(0.97)}; invoke(t146021, NM(555), SITE(88066), t146022, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t146019, NM(39), SITE(88067), t146020, uint32_t(7)); }); });
}
// winding 44684
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64644 = c[0]; Value i_64645 = c[1]; Value T6_64646 = c[2]; 
Value P15_64647 = f477(K2_64644, T6_64646, made(SHAPE(1557), {Value((less(({ const Value t149333 = T6_64646; ({ const Value t149334[] = {Value(1.0)}; invoke(t149333, NM(61), SITE(90380), t149334, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64648 = (48.0 + (12.0 * num(({ const Value t149335 = T6_64646; ({ const Value t149336[] = {Value(2.0)}; invoke(t149335, NM(61), SITE(90381), t149336, uint32_t(1)); }); })))); Value red_64649 = (less(({ const Value t149337 = T6_64646; ({ const Value t149338[] = {Value(3.0)}; invoke(t149337, NM(61), SITE(90382), t149338, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64650 = Jmax(1.1, (1.3 * num(get(T6_64646, NM(302), SITE(90383))))); double t_64651 = (num(get(K2_64644, NM(502), SITE(90384))) * 0.5); bool turn8_64652 = less(get(get(K2_64644, NM(207), SITE(90385)), NM(630), SITE(90386)), Value((-3.0)), 1);
(void)({ const Value t149339 = P15_64647; ({ const Value t149340[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1159}; invoke(t149339, NM(476), SITE(90387), t149340, uint32_t(5)); }); });
(void)({ const Value t149341 = P15_64647; ({ const Value t149342[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149341, NM(476), SITE(90388), t149342, uint32_t(5)); }); });
(void)({ const Value t149343 = P15_64647; ({ const Value t149344[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64645, NM(492), SITE(90389))}; invoke(t149343, NM(569), SITE(90390), t149344, uint32_t(9)); }); });
(void)({ const Value t149345 = P15_64647; ({ const Value t149346[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64645, NM(492), SITE(90391)), Value(3.0))}; invoke(t149345, NM(569), SITE(90392), t149346, uint32_t(9)); }); });
(void)({ const Value t149347 = P15_64647; ({ const Value t149348[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1159}; invoke(t149347, NM(476), SITE(90393), t149348, uint32_t(5)); }); });
(void)({ const Value t149349 = P15_64647; ({ const Value t149350[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64645, NM(492), SITE(90394)), Value(5.0))}; invoke(t149349, NM(569), SITE(90395), t149350, uint32_t(9)); }); });
for (Walk t149351(listed({Value((-1.0)), Value(1.0)})); t149351.next();) { Value d_64653 = t149351.now();
{
(void)({ const Value t149352 = P15_64647; ({ const Value t149353[] = {listed({listed({listed({Value((num(d_64653) * 23.0)), Value(0.0)}), listed({Value((num(d_64653) * 3.4)), Value(h4_64648)})}), listed({listed({Value((num(d_64653) * 15.0)), Value(0.0)}), listed({Value((num(d_64653) * 3.0)), Value((h4_64648 - 5.0))})})}), red_64649, Value((w_64650 * 1.25))}; invoke(t149352, NM(210), SITE(90396), t149353, uint32_t(3)); }); });
(void)({ const Value t149354 = P15_64647; ({ const Value t149355[] = {listed({listed({Value((num(d_64653) * 23.0)), Value(0.0)}), listed({Value((num(d_64653) * 3.4)), Value(h4_64648)})}), listed({listed({Value((num(d_64653) * 15.0)), Value(0.0)}), listed({Value((num(d_64653) * 3.0)), Value((h4_64648 - 5.0))})}), Value(7.0), red_64649, Value((w_64650 * 0.5))}; invoke(t149354, NM(571), SITE(90397), t149355, uint32_t(5)); }); });
}
}
(void)({ const Value t149356 = P15_64647; ({ const Value t149357[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64648)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64648)})}), Value(9.0), red_64649, Value((w_64650 * 0.6))}; invoke(t149356, NM(571), SITE(90398), t149357, uint32_t(5)); }); });
(void)({ const Value t149358 = P15_64647; ({ const Value t149359[] = {listed({listed({listed({Value((-8.0)), Value((h4_64648 - 6.0))}), listed({Value(8.0), Value((h4_64648 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64648 - 13.0))}), listed({Value(7.0), Value((h4_64648 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64648)}), listed({Value(7.0), Value(h4_64648)})})}), red_64649, Value(w_64650)}; invoke(t149358, NM(210), SITE(90399), t149359, uint32_t(3)); }); });
for (Walk t149360(listed({listed({Value((-3.7)), Value((h4_64648 - 2.0))}), listed({Value(3.7), Value((h4_64648 - 2.0))}), listed({Value((-3.7)), Value((h4_64648 - 9.4))}), listed({Value(3.7), Value((h4_64648 - 9.4))})})); t149360.next();) { const Value t149361 = listOf(t149360.now()); Value a2_64654 = element(t149361, 0.0); Value b_64655 = element(t149361, 1.0);
{
(void)({ const Value t149362 = P15_64647; ({ const Value t149363[] = {a2_64654, b_64655, Value(3.4), null}; invoke(t149362, NM(349), SITE(90400), t149363, uint32_t(4)); }); });
Value l_64656 = Value(array());
{ double e_64657 = 0.0;
for (; (e_64657 < 4.0); (e_64657 = (e_64657 + 1.0))) {
{
double q2_64658 = ((({ double t149365 = e_64657; (t149365 * G.TAU8_1155); }) / 8.0) + (turn8_64652 ? (t_64651 * Jsign(num(a2_64654))) : 0.0));
(void)({ const Value t149366 = l_64656; ({ const Value t149367[] = {listed({listed({Value((num(a2_64654) - (std::cos(q2_64658) * 3.4))), Value((num(b_64655) - (std::sin(q2_64658) * 3.4)))}), listed({add(a2_64654, Value((std::cos(q2_64658) * 3.4))), add(b_64655, Value((std::sin(q2_64658) * 3.4)))})})}; invoke(t149366, NM(2), SITE(90401), t149367, uint32_t(1)); }); });
}
} }
(void)({ const Value t149368 = P15_64647; ({ const Value t149369[] = {l_64656, get(P15_64647, NM(190), SITE(90402)), Value(0.6)}; invoke(t149368, NM(210), SITE(90403), t149369, uint32_t(3)); }); });
}
}
(void)({ const Value t149370 = P15_64647; ({ const Value t149371[] = {listed({listed({listed({Value((-7.0)), Value((h4_64648 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64648 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64647, NM(190), SITE(90404)), Value(0.7)}; invoke(t149370, NM(210), SITE(90405), t149371, uint32_t(3)); }); });
(void)({ const Value t149372 = P15_64647; ({ const Value t149373[] = {Value(0.0), Value((h4_64648 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149372, NM(133), SITE(90406), t149373, uint32_t(6)); }); });
(void)({ const Value t149374 = P15_64647; ({ const Value t149375[] = {Value(0.0), Value((h4_64648 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149374, NM(572), SITE(90407), t149375, uint32_t(5)); }); });
return undefined;
}
// digger 45265
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64966 = c[0]; Value i_64967 = c[1]; Value T6_64968 = c[2]; 
Value P15_64969 = f477(K2_64966, T6_64968, made(SHAPE(272), {Value((less(({ const Value t150354 = T6_64968; ({ const Value t150355[] = {Value(1.0)}; invoke(t150354, NM(61), SITE(90984), t150355, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64970 = ({ Value t150358 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150358, double(i32((num(({ const Value t150356 = T6_64968; ({ const Value t150357[] = {Value(2.0)}; invoke(t150356, NM(61), SITE(90985), t150357, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64971 = Jmax(1.7, (3.0 * num(get(T6_64968, NM(302), SITE(90986))))); double sw_64972 = (5.0 * std::sin(num(({ double t150359 = (num(get(K2_64966, NM(502), SITE(90987))) * 0.03); add(Value(t150359), get(i_64967, NM(492), SITE(90988))); })))); double t_64973 = (num(get(K2_64966, NM(502), SITE(90989))) * 0.3);
for (Walk t150360(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150360.next();) { Value a3_64977 = t150360.now();
(void)({ const Value t150361 = P15_64969; ({ const Value t150362[] = {a3_64977, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150361, NM(476), SITE(90990), t150362, uint32_t(5)); }); });
}
(void)({ const Value t150363 = P15_64969; ({ const Value t150364[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64970}; invoke(t150363, NM(476), SITE(90991), t150364, uint32_t(5)); }); });
(void)({ const Value t150365 = P15_64969; ({ const Value t150366[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64970}; invoke(t150365, NM(476), SITE(90992), t150366, uint32_t(5)); }); });
(void)({ const Value t150367 = P15_64969; ({ const Value t150368[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64967, NM(492), SITE(90993)), made(SHAPE(513), {Value(1.0)})}; invoke(t150367, NM(569), SITE(90994), t150368, uint32_t(10)); }); });
(void)({ const Value t150369 = P15_64969; ({ const Value t150370[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64972))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64972 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64970, Value(Jmax(1.0, (1.1 * num(get(T6_64968, NM(302), SITE(90995))))))}; invoke(t150369, NM(210), SITE(90996), t150370, uint32_t(3)); }); });
(void)({ const Value t150371 = P15_64969; ({ const Value t150372[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64972))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64972))})}), Value(14.0), q2_64970, Value((w_64971 * 0.5))}; invoke(t150371, NM(571), SITE(90997), t150372, uint32_t(5)); }); });
(void)({ const Value t150373 = P15_64969; ({ const Value t150374[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64972)), Value(2.6), q2_64970}; invoke(t150373, NM(563), SITE(90998), t150374, uint32_t(6)); }); });
(void)({ const Value t150375 = P15_64969; ({ const Value t150376[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64970, Value((w_64971 * 0.5))}; invoke(t150375, NM(571), SITE(90999), t150376, uint32_t(5)); }); });
(void)({ const Value t150377 = P15_64969; ({ const Value t150378[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150377, NM(476), SITE(91000), t150378, uint32_t(5)); }); });
(void)({ const Value t150379 = P15_64969; ({ const Value t150380[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64970}; invoke(t150379, NM(563), SITE(91001), t150380, uint32_t(6)); }); });
(void)({ const Value t150381 = P15_64969; ({ const Value t150382[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64970, Value((w_64971 * 0.4))}; invoke(t150381, NM(571), SITE(91002), t150382, uint32_t(5)); }); });
double a2_64974 = (-96.0); double b_64975 = (14.0 + sw_64972);
(void)({ const Value t150383 = P15_64969; ({ const Value t150384[] = {Value(a2_64974), Value(b_64975), Value(10.5), null}; invoke(t150383, NM(349), SITE(91003), t150384, uint32_t(4)); }); });
(void)({ const Value t150385 = P15_64969; ({ const Value t150386[] = {Value(a2_64974), Value(b_64975), Value(7.6), q2_64970}; invoke(t150385, NM(349), SITE(91004), t150386, uint32_t(4)); }); });
Value l_64976 = Value(array());
{ double e_64978 = 0.0;
for (; (e_64978 < 14.0); (e_64978 = (e_64978 + 1.0))) {
{
double u_64979 = (t_64973 + (({ double t150388 = e_64978; (t150388 * G.TAU8_1155); }) / 14.0));
(void)({ const Value t150389 = l_64976; ({ const Value t150390[] = {listed({listed({Value((a2_64974 + (std::cos(u_64979) * 7.6))), Value((b_64975 + (std::sin(u_64979) * 7.6)))}), listed({Value((a2_64974 + (std::cos(u_64979) * 11.4))), Value((b_64975 + (std::sin(u_64979) * 11.4)))}), listed({Value((a2_64974 + (std::cos((u_64979 + 0.2)) * 11.2))), Value((b_64975 + (std::sin((u_64979 + 0.2)) * 11.2)))})})}; invoke(t150389, NM(2), SITE(91005), t150390, uint32_t(1)); }); });
}
} }
(void)({ const Value t150391 = P15_64969; ({ const Value t150392[] = {l_64976, q2_64970, Value(Jmax(1.0, (1.1 * num(get(T6_64968, NM(302), SITE(91006))))))}; invoke(t150391, NM(210), SITE(91007), t150392, uint32_t(3)); }); });
(void)({ const Value t150393 = P15_64969; ({ const Value t150394[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150393, NM(133), SITE(91008), t150394, uint32_t(4)); }); });
for (Walk t150395(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150395.next();) { const Value t150396 = listOf(t150395.now()); Value u_64980 = element(t150396, 0.0); Value v_64981 = element(t150396, 1.0);
(void)({ const Value t150397 = P15_64969; ({ const Value t150398[] = {u_64980, v_64981, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150397, NM(133), SITE(91009), t150398, uint32_t(5)); }); });
}
(void)({ const Value t150399 = P15_64969; ({ const Value t150400[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150399, NM(572), SITE(91010), t150400, uint32_t(5)); }); });
(void)({ const Value t150401 = P15_64969; ({ const Value t150402[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64967, NM(492), SITE(91011)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150401, NM(562), SITE(91012), t150402, uint32_t(2)); }); });
if (less(get(get(K2_64966, NM(501), SITE(91013)), NM(754), SITE(91014)), Value(0.3), 0)) {
{ double e_64982 = 0.0;
for (; (e_64982 < 4.0); (e_64982 = (e_64982 + 1.0))) {
(void)({ const Value t150404 = P15_64969; ({ const Value t150405[] = {Value(((a2_64974 - 4.0) + (e_64982 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150404, NM(573), SITE(91015), t150405, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 46279
Value w10090(const Call& c) { (void)c;   const Value c2_65663 = c.fn->held_()[0];  const Value t152251 = listOf(c[0]); Value x_65668 = element(t152251, 0.0); Value y_65669 = element(t152251, 1.0); Value e_65670 = c[1]; 
return ({ const Value t152252 = c2_65663; const Value t152253 = element(t152252, (truthy(e_65670) ? TX(257) : TX(258))); ({ const Value t152254[] = {x_65668, y_65669}; call(t152253, t152252, t152254, uint32_t(2)); }); });
}
// a2 46428
double f10098(Value q2_65721, Value sd_65716, Value n3_65718) { Globals& G = *now_; 
return double(i32((num(({ const Value t152302[] = {sd_65716, Value(1752.0), q2_65721}; call(G.hash_268, undefined, t152302, uint32_t(3)); })) * num(n3_65718))) | i32(0.0));
}
// day 46792
Value w10128(const Call& c) { (void)c;     Value e_65814 = c[0]; 
return Value(less(get(e_65814, NM(604), SITE(92316)), Value((-4.0)), 1));
}
// function 46992
Value w10138(const Call& c) { (void)c;     Value e_65824 = c[0]; 
return Value((less(get(e_65824, NM(614), SITE(92323)), Value(250.0), 1) && less(get(e_65824, NM(614), SITE(92324)), Value(285.0), 0)));
}
// placed2 49760
Value w10284(const Call& c) { (void)c;     Value J4_66520 = c[0]; Value x_66521 = c[1]; Value y_66522 = c[2]; 

return ({ Obj* t154118 = object(6); copyInto(t154118, J4_66520); t154118->put(NM(246), f10285(get(J4_66520, NM(246), SITE(93252)), x_66521, y_66522)); t154118->put(NM(254), f10285(get(J4_66520, NM(254), SITE(93253)), x_66521, y_66522)); t154118->put(NM(255), f10285(get(J4_66520, NM(255), SITE(93254)), x_66521, y_66522)); t154118->put(NM(257), ({ const Value t154119 = get(J4_66520, NM(257), SITE(93255)); ({ const Value t154120[] = {Value(function(w10286, "", 1, {x_66521, y_66522}, 2))}; invoke(t154119, NM(16), SITE(93256), t154120, uint32_t(1)); }); })); t154118->put(NM(258), ({ const Value t154121 = get(J4_66520, NM(258), SITE(93257)); ({ const Value t154122[] = {Value(function(w10287, "", 1, {x_66521, y_66522}, 2))}; invoke(t154121, NM(16), SITE(93258), t154122, uint32_t(1)); }); })); Value{t154118}; });
}
// late 53242
Value w10574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67869 = c[0]; 
return ({ Value t157470 = ({ const Value t157467 = o_67869; Value t157466 = get(t157467, NM(1764), SITE(96533)); if (t157466.none()) { t157466 = Value((2.1 + (1.3 * num(({ const Value t157468 = get(self, NM(790), SITE(96535)); invoke(t157468, NM(1383), SITE(96536), nullptr, uint32_t(0)); }))))); set(t157467, NM(1764), t157466, SITE(96534)); } t157466; }); add(t157470, (less(get(o_67869, NM(85), SITE(96537)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t157469[] = {o_67869}; call(G.tailOf_1690, undefined, t157469, uint32_t(1)); })) : Value(0.0))); });
}
// side 53655
Value w10600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68048 = c[0]; Value c2_68049 = c[1]; 
return ({ const Value t158111[] = {({ Value t158118 = ({ const Value t158112 = self; ({ const Value t158113[] = {c2_68049}; invoke(t158112, NM(81), SITE(97248), t158113, uint32_t(1)); }); }); add(t158118, Value((num(({ Value t158117 = ({ Value t158116 = ({ const Value t158114[] = {c2_68049}; call(G.halfOf_1700, undefined, t158114, uint32_t(1)); }); add(t158116, ({ const Value t158115[] = {o_68048}; call(G.halfOf_1700, undefined, t158115, uint32_t(1)); })); }); add(t158117, Value((truthy(get(o_68048, NM(834), SITE(97249))) ? G.NEARER_1719 : G.BESIDE_1718))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t158111, uint32_t(3)); });
}
// function 54226
Value w10643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t158839 = self; invoke(t158839, NM(1383), SITE(98000), nullptr, uint32_t(0)); });
}
// spell 54477
Value w10673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68401 = c[0]; Value gap3_68402 = c[1]; Value miss_68403 = c[2]; 
double x_68404 = (num(miss_68403) / (G.LOCK2_1762 * 0.8)); double a2_68405 = (truthy(get(o_68401, NM(834), SITE(98420))) ? 0.55 : 1.0); Value D11_68406 = ({ Value t159254 = ({ Value t159253 = ({ double t159252 = Jmax(0.0, (num(gap3_68402) - x_68404)); add(Value(t159252), get(self, NM(85), SITE(98421))); }); add(t159253, get(o_68401, NM(85), SITE(98422))); }); add(t159254, Value(G.CLEAR2_1760)); }); double v0_68407 = 1.2; double top3_68408 = Jmax(2.0, Jmin(9.0, num(({ const Value t159255 = get(o_68401, NM(440), SITE(98423)); truthy(t159255) ? t159255 : Value(9.0); })))); double t_68409 = ((top3_68408 - v0_68407) / a2_68405); double d_68410 = (((top3_68408 + v0_68407) / 2.0) * t_68409);
return Value(((((x_68404 / 1.1) + (truthy(x_68404) ? 0.8 : 0.0)) + (less(Value(d_68410), D11_68406, 1) ? ((std::sqrt(((v0_68407 * v0_68407) + ((2.0 * a2_68405) * num(D11_68406)))) - v0_68407) / a2_68405) : (t_68409 + ((num(D11_68406) - d_68410) / top3_68408)))) + 1.0));
}
// free4 56188
Value w10786(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69046 = c[0]; Value b_69047 = c[1]; 
Value p_69048 = ({ const Value t161321 = self; ({ const Value t161322[] = {a2_69046}; invoke(t161321, NM(256), SITE(100839), t161322, uint32_t(1)); }); }); Value q2_69049 = ({ const Value t161323 = self; ({ const Value t161324[] = {b_69047}; invoke(t161323, NM(256), SITE(100840), t161324, uint32_t(1)); }); });
return (({ Value t161325 = get(p_69048, NM(221), SITE(100841)); equal(t161325, get(q2_69049, NM(221), SITE(100842))); }) ? p_69048 : null);
}
// function 56331
Value w10815(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69006 = num(c.fn->held_()[0]); const Value on14_69032 = c.fn->held_()[1]; const double dry6_69200 = num(c.fn->held_()[2]); const Value free4_69014 = c.fn->held_()[3]; const Value N8_69007 = c.fn->held_()[4]; const Value near15_69015 = c.fn->held_()[5]; const Value far8_69016 = c.fn->held_()[6]; const Value pit3_69021 = c.fn->held_()[7];  Value h4_69201 = c[0]; 
double X_69202 = (S03_69006 + ({ Value t161582 = ({ const Value t161581[] = {Value(0.0)}; call(h4_69201, undefined, t161581, uint32_t(1)); }); (num(t161582) * G.CELL6_1813); })); double l_69203 = (6.0 + (20.0 * Jpow(num(({ const Value t161583[] = {Value(1.0)}; call(h4_69201, undefined, t161583, uint32_t(1)); })), 1.4))); double side8_69204 = (less(({ const Value t161584[] = {Value(2.0)}; call(h4_69201, undefined, t161584, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161587 = f10801(Value(X_69202), Value((X_69202 + l_69203)), free4_69014, N8_69007); !truthy(t161587) ? t161587 : Value(!truthy(({ const Value t161585 = self; ({ const Value t161586[] = {Value(X_69202), Value((X_69202 + l_69203)), Value(side8_69204)}; invoke(t161585, NM(474), SITE(100891), t161586, uint32_t(3)); }); }))); }))) {
(void)({ double t161590 = (0.4 + (0.9 * num(({ const Value t161588[] = {Value(3.0)}; call(h4_69201, undefined, t161588, uint32_t(1)); })))); f10799(4.0, X_69202, l_69203, t161590, side8_69204, h4_69201, made(SHAPE(1489), {Value((0.75 + ((0.25 * num(({ const Value t161589[] = {Value(5.0)}; call(h4_69201, undefined, t161589, uint32_t(1)); }))) * dry6_69200)))}), near15_69015, far8_69016, pit3_69021); });
}
return undefined;
}
// dome 60407
Value w11036(const Call& c) { (void)c;     Value s2_69829 = c[0]; 
Value n3_69830 = ({ const Value t162609 = ({ const Value t162608 = ({ const Value t162606 = s2_69829; ({ const Value t162607[] = {regex(TX(7215), "g")}; invoke(t162606, NM(309), SITE(101201), t162607, uint32_t(1)); }); }); truthy(t162608) ? t162608 : Value(array()); }); ({ const Value t162610[] = {global(NM(305), SITE(101202))}; invoke(t162609, NM(16), SITE(101203), t162610, uint32_t(1)); }); }); Value l_69831 = Value(array());
{ double i_69836 = 0.0;
for (; ({ double t162612 = (i_69836 + 1.0); less(Value(t162612), lengthOf(n3_69830, SITE(101204)), 0); }); (void)(i_69836 = (i_69836 + 2.0))) {
if (less(element(n3_69830, (i_69836 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t162613 = l_69831; ({ const Value t162614[] = {listed({element(n3_69830, i_69836), element(n3_69830, (i_69836 + 1.0))})}; invoke(t162613, NM(2), SITE(101205), t162614, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_69831, SITE(101206)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_69832 = ({ const Value t162615 = l_69831; ({ const Value t162616[] = {Value(function(w11037, "", 1, {}, 2))}; invoke(t162615, NM(16), SITE(101207), t162616, uint32_t(1)); }); }); Value b_69833 = ({ const Value t162617 = l_69831; ({ const Value t162618[] = {Value(function(w11038, "", 1, {}, 2))}; invoke(t162617, NM(16), SITE(101208), t162618, uint32_t(1)); }); }); double X_69834 = (num(({ Value t162623 = ({ const Value t162619 = global(NM(14), SITE(101209)); ({ Arr* t162620 = array(1); spread(t162620, a2_69832); const Value t162620r = invoke(t162619, NM(134), SITE(101210), t162620->a, uint32_t(t162620->n)); keep(t162620); t162620r; }); }); add(t162623, ({ const Value t162621 = global(NM(14), SITE(101211)); ({ Arr* t162622 = array(1); spread(t162622, a2_69832); const Value t162622r = invoke(t162621, NM(130), SITE(101212), t162622->a, uint32_t(t162622->n)); keep(t162622); t162622r; }); })); })) / 2.0); double Y_69835 = (num(({ Value t162628 = ({ const Value t162624 = global(NM(14), SITE(101213)); ({ Arr* t162625 = array(1); spread(t162625, b_69833); const Value t162625r = invoke(t162624, NM(134), SITE(101214), t162625->a, uint32_t(t162625->n)); keep(t162625); t162625r; }); }); add(t162628, ({ const Value t162626 = global(NM(14), SITE(101215)); ({ Arr* t162627 = array(1); spread(t162627, b_69833); const Value t162627r = invoke(t162626, NM(130), SITE(101216), t162627->a, uint32_t(t162627->n)); keep(t162627); t162627r; }); })); })) / 2.0);
return listed({Value(X_69834), Value(Y_69835), Value(((num(({ const Value t162629 = global(NM(14), SITE(101217)); ({ Arr* t162630 = array(1); spread(t162630, ({ const Value t162631 = l_69831; ({ const Value t162632[] = {Value(function(w11039, "", 1, {Value(X_69834), Value(Y_69835)}, 2))}; invoke(t162631, NM(16), SITE(101218), t162632, uint32_t(1)); }); })); const Value t162630r = invoke(t162629, NM(130), SITE(101219), t162630->a, uint32_t(t162630->n)); keep(t162630); t162630r; }); })) * 0.9) + 0.012))});
}
// leads 60963
Value w11081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_70035 = c[0]; 
return ({ const Value t162999 = ({ const Value t162997 = G.TRACKS_1986; ({ const Value t162998[] = {name_70035}; invoke(t162997, NM(84), SITE(101492), t162998, uint32_t(1)); }); }); !truthy(t162999) ? t162999 : Value(!(equal(name_70035, TX(11873)) && !equal(get(get(get(self, NM(4), SITE(101493)), NM(104), SITE(101494)), NM(80), SITE(101495)), TX(493)))); });
}
// verge 61026
Value w11095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70088 = c[0]; Value side8_70089 = c[1]; 
return ({ const Value t163113[] = {({ const Value t163115 = self; Value t163114 = get(t163115, NM(789), SITE(101560)); if (!truthy(t163114)) { t163114 = construct(global(NM(679), SITE(101562)), nullptr, uint32_t(0)); set(t163115, NM(789), t163114, SITE(101561)); } t163114; }), Value(({ double t163116 = (std::floor((num(s2_70088) / 10.0)) * 2.0); (t163116 + (less(side8_70089, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w11096, "", 0, {s2_70088, side8_70089, self}, 2))}; call(G.keep_1990, undefined, t163113, uint32_t(3)); });
}
// free 61244
Value w11125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_70168 = c[0]; Value U2_70169 = c[1]; Value mid6_70170 = c[2]; Value things21_70171 = c[3]; Value V5_70172 = c[4]; 
Value q2_70173 = f1165(o_70168, U2_70169, mid6_70170, things21_70171, ({ const Value t163293[] = {Value(150.0), Value((24.0 + (num(V5_70172) * 5.0)))}; call(G.min6_1995, undefined, t163293, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t163294 = get(q2_70173, NM(1072), SITE(101680)); !equal(t163294, ({ 0.0; undefined; })); }) && (!truthy(get(q2_70173, NM(1070), SITE(101681))) || ({ Value t163298 = get(q2_70173, NM(735), SITE(101682)); less(t163298, ({ Value t163297 = ({ Value t163296 = get(q2_70173, NM(1072), SITE(101683)); add(t163296, ({ const Value t163295[] = {get(o_70168, NM(85), SITE(101684)), Value(1.9)}; call(G.need_2027, undefined, t163295, uint32_t(2)); })); }); add(t163297, Value((num(V5_70172) * 0.8))); }), 1); }))));
}
// function 63765
Value w11327(const Call& c) { (void)c;   const Value X_71019 = c.fn->held_()[0]; const Value S44_71014 = c.fn->held_()[1];  Value a2_71025 = c[0]; Value i_71026 = c[1]; 
(void)({ const double t166355 = (less(element(X_71019, i_71026), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71025, NM(370), Value(t166355), SITE(104003)); t166355; });
(void)({ const Value t166357 = ({ const Value t166356 = TX(1619); set(a2_71025, NM(361), t166356, SITE(104004)); t166356; }); set(a2_71025, NM(723), t166357, SITE(104005)); t166357; });
return ({ const Value t166358 = S44_71014; ({ const Value t166359[] = {TX(1497), get(a2_71025, NM(7), SITE(104006)), add(get(a2_71025, NM(493), SITE(104007)), Value(0.02)), made(SHAPE(279), {TX(11914)})}; invoke(t166358, NM(411), SITE(104008), t166359, uint32_t(4)); }); });
}
// ends 66329
Value w11354(const Call& c) { (void)c;     Value S44_71085 = c[0]; Value g_71086 = c[1]; 
return listed({Value(({ double t166558 = ({ Value t166557 = get(g_71086, NM(103), SITE(104154)); (num(t166557) - num(get(get(S44_71085, NM(1136), SITE(104155)), NM(103), SITE(104156)))); }); (t166558 - (num(get(g_71086, NM(85), SITE(104157))) / 2.0)); })), Value(({ double t166560 = ({ Value t166559 = get(g_71086, NM(103), SITE(104158)); (num(t166559) - num(get(get(S44_71085, NM(1136), SITE(104159)), NM(103), SITE(104160)))); }); (t166560 + (num(get(g_71086, NM(85), SITE(104161))) / 2.0)); })), Value((30.0 - num(get(g_71086, NM(442), SITE(104162)))))});
}
// group4 66935
Value w11355(const Call& c) { (void)c;     Value S44_71087 = c[0]; Value who3_71088 = c[1]; Value n3_71089 = c[2]; Value t166561 = c[3]; if (t166561.undef()) t166561 = TX(13); Value from4_71090 = t166561; Value t166562 = c[4]; if (t166562.undef()) t166562 = Value(1.0); Value gap3_71091 = t166562; 
return ({ const Value t166563 = global(NM(122), SITE(104163)); ({ const Value t166564[] = {made(SHAPE(6), {n3_71089}), Value(function(w11356, "", 2, {S44_71087, who3_71088, from4_71090, gap3_71091}, 2))}; invoke(t166563, NM(123), SITE(104164), t166564, uint32_t(2)); }); });
}
// function 68357
Value w11413(const Call& c) { (void)c;   const Value S44_71261 = c.fn->held_()[0];  Value a2_71266 = c[0]; Value i_71267 = c[1]; 
return ({ const Value t167883 = a2_71266; ({ const Value t167884[] = {Value(({ Value t167885 = get(S44_71261, NM(7), SITE(105101)); (num(t167885) - (num(i_71267) * 0.5)); })), get(S44_71261, NM(493), SITE(105102))}; invoke(t167883, NM(1127), SITE(105103), t167884, uint32_t(2)); }); });
}
// car 69864
static Sleeper g11513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169277 = c[0]; if (t169277.undef()) t169277 = Value(object()); Value o_71599 = t169277; 
Value g_71600 = ({ const Value t169278 = get(get(self, NM(1083), SITE(106176)), NM(1516), SITE(106177)); ({ const Value t169279[] = {({ Obj* t169280 = object(3); t169280->put(NM(761), Value(true)); t169280->put(NM(776), TX(1561)); copyInto(t169280, o_71599); Value{t169280}; })}; invoke(t169278, NM(3123), SITE(106178), t169279, uint32_t(1)); }); });
if (!truthy(g_71600)) {
co_return null;
}
(void)({ const Value t169281 = get(self, NM(1508), SITE(106179)); ({ const Value t169282[] = {g_71600}; invoke(t169281, NM(2), SITE(106180), t169282, uint32_t(1)); }); });
(void)({ const Value t169283 = self; set(g_71600, NM(2202), t169283, SITE(106181)); t169283; });
(void)(co_await Each{({ const Value t169284 = self; ({ const Value t169285[] = {Value(function(w11514, "", 0, {g_71600}, 2)), Value(75.0)}; invoke(t169284, NM(1142), SITE(106182), t169285, uint32_t(2)); }); })});
if (less(get(g_71600, NM(174), SITE(106183)), Value(0.0), 0)) {
{
(void)({ const bool t169286 = false; set(g_71600, NM(761), Value(t169286), SITE(106184)); t169286; });
co_return null;
}
}
(void)(co_await Each{({ const Value t169287 = self; ({ const Value t169288[] = {Value(0.8)}; invoke(t169287, NM(1069), SITE(106185), t169288, uint32_t(1)); }); })});
co_return ({ const Value t169289 = self; ({ const Value t169290[] = {g_71600}; invoke(t169289, NM(3142), SITE(106186), t169290, uint32_t(1)); }); });
}
Value w11513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69927
Value w11529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_71619 = c.fn->held_()[0];   
return ({ const Value t169365 = get(get(self, NM(1083), SITE(106244)), NM(3143), SITE(106245)); ({ const Value t169366[] = {q2_71619}; invoke(t169365, NM(115), SITE(106246), t169366, uint32_t(1)); }); });
}
// lane 70349
Value w11596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71848 = c[0]; 
Value M7_71849 = get(self, NM(2666), SITE(107016));
return (({ Value t170107 = ({ const Value t170106[] = {Value((num(x_71848) - num(get(M7_71849, NM(7), SITE(107020)))))}; call(G.abs8_2190, undefined, t170106, uint32_t(1)); }); less(t170107, Value((num(get(M7_71849, NM(85), SITE(107021))) / 2.0)), 0); }) ? get(M7_71849, NM(493), SITE(107017)) : Value((30.0 - ({ double t170105 = ({ double t170102 = (30.0 - num(get(M7_71849, NM(493), SITE(107018)))); (t170102 * num(({ const Value t170101[] = {x_71848, Value(14.1)}; call(G.lat_2008, undefined, t170101, uint32_t(2)); }))); }); (t170105 / num(({ const Value t170103[] = {Value(1.0), ({ const Value t170104[] = {get(M7_71849, NM(7), SITE(107019)), Value(14.1)}; call(G.lat_2008, undefined, t170104, uint32_t(2)); })}; call(G.max9_2189, undefined, t170103, uint32_t(2)); }))); }))));
}
// courier 70620
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72037 = c[0]; Value a2_72038 = c[1]; Value x_72039 = c[2]; Value y_72040 = c[3]; Value m3_72041 = c[4]; Value t_72042 = c[5]; Value line10_72043 = c[6]; 
Value P15_72044 = ({ const Value t170498[] = {K2_72037, a2_72038, x_72039, y_72040, m3_72041, line10_72043}; call(G.pen2_2212, undefined, t170498, uint32_t(6)); });
(void)({ const Value t170499 = P15_72044; ({ const Value t170500[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11968)}; invoke(t170499, NM(564), SITE(107306), t170500, uint32_t(5)); }); });
for (Walk t170501(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t170501.next();) { Value q2_72045 = t170501.now();
(void)({ const Value t170502[] = {P15_72044, t_72042, q2_72045, Value(0.12)}; call(G.wheel3_2213, undefined, t170502, uint32_t(4)); });
}
(void)({ const Value t170503 = P15_72044; ({ const Value t170504[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t170505[] = {({ const Value t170506 = get(a2_72038, NM(512), SITE(107307)); truthy(t170506) ? t170506 : TX(11969); })}; call(t_72042, undefined, t170505, uint32_t(1)); })}; invoke(t170503, NM(581), SITE(107308), t170504, uint32_t(2)); }); });
(void)({ const Value t170507 = P15_72044; ({ const Value t170508[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t170509[] = {TX(11970)}; call(t_72042, undefined, t170509, uint32_t(1)); })}; invoke(t170507, NM(581), SITE(107309), t170508, uint32_t(2)); }); });
(void)({ const Value t170510 = P15_72044; ({ const Value t170511[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t170512[] = {TX(11971)}; call(t_72042, undefined, t170512, uint32_t(1)); }), Value(0.05)}; invoke(t170510, NM(49), SITE(107310), t170511, uint32_t(3)); }); });
(void)({ const Value t170513 = P15_72044; ({ const Value t170514[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72043, Value(0.014)}; invoke(t170513, NM(49), SITE(107311), t170514, uint32_t(3)); }); });
(void)({ const Value t170515 = P15_72044; ({ const Value t170516[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t170517[] = {TX(1500)}; call(t_72042, undefined, t170517, uint32_t(1)); })}; invoke(t170515, NM(581), SITE(107312), t170516, uint32_t(2)); }); });
(void)({ const Value t170518 = P15_72044; ({ const Value t170519[] = {Value(0.4), Value(0.36), Value(0.03), TX(11972), Value(false)}; invoke(t170518, NM(349), SITE(107313), t170519, uint32_t(5)); }); });
return undefined;
}
// cone 70748
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72260 = c[0]; Value a2_72261 = c[1]; Value x_72262 = c[2]; Value y_72263 = c[3]; Value m3_72264 = c[4]; Value t_72265 = c[5]; Value line10_72266 = c[6]; 
return ({ const Value t170743 = ({ const Value t170742[] = {K2_72260, a2_72261, x_72262, y_72263, m3_72264, line10_72266}; call(G.pen2_2212, undefined, t170742, uint32_t(6)); }); ({ const Value t170744[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t170745[] = {TX(11998)}; call(t_72265, undefined, t170745, uint32_t(1)); })}; invoke(t170743, NM(581), SITE(107402), t170744, uint32_t(2)); }); });
}
// ice 70980
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72521 = c[0]; Value a2_72522 = c[1]; Value x_72523 = c[2]; Value y_72524 = c[3]; Value m3_72525 = c[4]; 
return ({ const Value t171161 = ({ const Value t171160[] = {K2_72521, a2_72522, x_72523, y_72524, m3_72525}; call(G.pen2_2212, undefined, t171160, uint32_t(5)); }); ({ const Value t171162[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171163 = K2_72521; ({ const Value t171164[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171163, NM(555), SITE(107627), t171164, uint32_t(2)); }); }), Value(false)}; invoke(t171161, NM(476), SITE(107628), t171162, uint32_t(6)); }); });
}
// word 72327
Value w11756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72804 = c[0]; Value far8_72805 = c[1]; 
for (Walk t172101(({ const Value t172102 = get(self, NM(1015), SITE(108432)); invoke(t172102, NM(1411), SITE(108433), nullptr, uint32_t(0)); })); t172101.next();) { Value g_72806 = t172101.now();
{
double d_72807 = (({ Value t172103 = get(g_72806, NM(103), SITE(108434)); (num(t172103) - num(get(g_72806, NM(295), SITE(108435)))); }) - num(s2_72804));
if (((d_72807 < (((-num(get(g_72806, NM(295), SITE(108436)))) * 2.0) - 6.0)) || less(Value(d_72807), get(self, NM(214), SITE(108437)), 1))) {
continue;
}
Value N8_72808 = get(get(g_72806, NM(1195), SITE(108438)), NM(91), SITE(108439)); Value one11_72809 = get(get(g_72806, NM(1195), SITE(108440)), NM(844), SITE(108441));
if ((!truthy(get(g_72806, NM(491), SITE(108442))) && !truthy(get(g_72806, NM(1778), SITE(108443))))) {
{
if (truthy(({ const Value t172104 = get(g_72806, NM(735), SITE(108444)); truthy(t172104) ? t172104 : Value(less(get(g_72806, NM(174), SITE(108445)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172106 = get(g_72806, NM(735), SITE(108446)); truthy(t172106) ? t172106 : ({ const bool t172105 = !truthy(get(g_72806, NM(491), SITE(108447))); !t172105 ? Value(t172105) : get(g_72806, NM(2211), SITE(108448)); }); }))) {
return (((d_72807 > (-4.0)) && (d_72807 < 60.0)) ? listed({TX(12020), TX(3061)}) : null);
}
if ((d_72807 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108451)))) < 2.0) ? listed({(truthy(get(g_72806, NM(1224), SITE(108449))) ? glue({N8_72808, TX(67), (truthy(one11_72809) ? TX(3276) : TX(12021)), TX(12022)}) : glue({N8_72808, TX(12023)})), TX(3061)}) : listed({glue({TX(12024), ({ const Value t172107 = N8_72808; invoke(t172107, NM(2193), SITE(108450), nullptr, uint32_t(0)); }), TX(12025)}), TX(3030)}));
}
return listed({glue({N8_72808, TX(12026), ({ const Value t172108[] = {Value(d_72807)}; call(far8_72805, undefined, t172108, uint32_t(1)); })}), ((d_72807 < ({ double t172110 = (std::fabs(num(get(self, NM(296), SITE(108452)))) * 5.0); (t172110 + (({ Value t172109 = get(self, NM(296), SITE(108453)); (num(t172109) * num(get(self, NM(296), SITE(108454)))); }) / 9.0)); })) ? TX(3030) : TX(5301))});
}
}
return null;
}
// fires 72594
Value w11803(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2424;
}
// gearbox 72595
Value w11804(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2426;
}
// free 74136
Value w11936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73620 = c[0]; 
(void)({ const Value t173416 = self; const Value t173418 = get(t173416, NM(1567), SITE(108953)); const double t173419 = (num(t173418) - (truthy(get(q2_73620, NM(60), SITE(108957))) ? ({ double t173421 = ({ Value t173420 = get(q2_73620, NM(863), SITE(108954)); (num(t173420) * num(get(q2_73620, NM(1252), SITE(108955)))); }); (t173421 * (truthy(get(q2_73620, NM(129), SITE(108956))) ? 2.0 : 1.0)); }) : 0.0)); set(t173416, NM(1567), Value(t173419), SITE(108958)); t173419; });
(void)({ const Value t173423 = ({ const Value t173422 = null; set(q2_73620, NM(129), t173422, SITE(108959)); t173422; }); set(q2_73620, NM(60), t173423, SITE(108960)); t173423; });
if (equal(({ Value t173425; t173425 = ({ const Value t173426 = get(self, NM(2133), SITE(108961)); if (t173426.none()) goto L173424; get(t173426, NM(806), SITE(108962)); }); L173424: t173425; }), q2_73620)) {
(void)({ const Value t173427 = null; set(self, NM(2133), t173427, SITE(108963)); t173427; });
}
if (equal(({ Value t173429; t173429 = ({ const Value t173430 = get(self, NM(3157), SITE(108964)); if (t173430.none()) goto L173428; get(t173430, NM(806), SITE(108965)); }); L173428: t173429; }), q2_73620)) {
(void)({ const Value t173431 = null; set(self, NM(3157), t173431, SITE(108966)); t173431; });
}
if (equal(get(self, NM(456), SITE(108967)), q2_73620)) {
(void)({ const Value t173432 = null; set(self, NM(456), t173432, SITE(108968)); t173432; });
}
if (equal(get(self, NM(3158), SITE(108969)), q2_73620)) {
{
(void)({ const Value t173433 = null; set(self, NM(3158), t173433, SITE(108970)); t173433; });
(void)({ const double t173434 = 0.0; set(self, NM(2526), Value(t173434), SITE(108971)); t173434; });
}
}
if (truthy(get(q2_73620, NM(907), SITE(108972)))) {
{
(void)({ Value t173435 = get(q2_73620, NM(907), SITE(108973)); f1971(t173435, get(q2_73620, NM(127), SITE(108974))); });
(void)({ const Value t173437 = ({ const Value t173436 = null; set(q2_73620, NM(127), t173436, SITE(108975)); t173436; }); set(q2_73620, NM(907), t173437, SITE(108976)); t173437; });
}
}
if (truthy(get(q2_73620, NM(1318), SITE(108977)))) {
{
(void)({ Value t173438 = get(get(q2_73620, NM(1318), SITE(108978)), NM(907), SITE(108979)); f1971(t173438, get(get(q2_73620, NM(1318), SITE(108980)), NM(127), SITE(108981))); });
(void)({ const Value t173439 = null; set(q2_73620, NM(1318), t173439, SITE(108982)); t173439; });
}
}
if (truthy(get(q2_73620, NM(1317), SITE(108983)))) {
{
(void)({ const Value t173440 = self; ({ const Value t173441[] = {get(q2_73620, NM(1317), SITE(108984))}; invoke(t173440, NM(735), SITE(108985), t173441, uint32_t(1)); }); });
(void)({ const Value t173442 = null; set(q2_73620, NM(1317), t173442, SITE(108986)); t173442; });
}
}
return undefined;
}
// draw 75970
Value w12042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74156 = c.fn->held_()[0]; const Value e_74159 = c.fn->held_()[1];   
return ({ const Value t175406 = self; ({ const Value t175407[] = {K2_74156, e_74159}; invoke(t175406, NM(1146), SITE(110763), t175407, uint32_t(2)); }); });
}
// function 76356
Value w12072(const Call& c) { (void)c;   const Value K2_74296 = c.fn->held_()[0];  Value i_74304 = c[0]; 
return Value((equal(get(i_74304, NM(83), SITE(111208)), TX(54)) && (std::fabs(({ Value t175998 = get(i_74304, NM(103), SITE(111209)); (num(t175998) - num(get(K2_74296, NM(1062), SITE(111210)))); })) < 95.0)));
}
// W 76615
Value w12095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111463)), NM(693), SITE(111464));
}
// television 78097
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value p_75574 = c[0]; Value s2_75575 = c[1]; 
(void)({ const Value t178451 = p_75574; ({ const Value t178452[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4023)}; invoke(t178451, NM(61), SITE(113142), t178452, uint32_t(5)); }); });
(void)({ const Value t178453 = p_75574; ({ const Value t178454[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t178455 = p_75574; ({ const Value t178456[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12144)}), listed({Value(1.0), TX(12145)})}; invoke(t178455, NM(127), SITE(113143), t178456, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t178453, NM(61), SITE(113144), t178454, uint32_t(7)); }); });
(void)({ const Value t178457 = p_75574; ({ const Value t178458[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t178457, NM(61), SITE(113145), t178458, uint32_t(7)); }); });
for (Walk t178459(listed({Value(0.37), Value(0.28)})); t178459.next();) { Value y_75576 = t178459.now();
{
(void)({ const Value t178460 = p_75574; ({ const Value t178461[] = {Value(0.53), y_75576, Value(0.026), TX(12146)}; invoke(t178460, NM(171), SITE(113146), t178461, uint32_t(4)); }); });
(void)({ const Value t178462 = p_75574; ({ const Value t178463[] = {listed({listed({Value(0.53), y_75576}), listed({Value(0.53), add(y_75576, Value(0.02))})}), G.BLACK6_2411, Value(0.008)}; invoke(t178462, NM(117), SITE(113147), t178463, uint32_t(3)); }); });
}
}
{ double n3_75577 = 0.0;
for (; (n3_75577 < 5.0); (n3_75577 = (n3_75577 + 1.0))) {
(void)({ const Value t178465 = p_75574; ({ const Value t178466[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75577 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75577 * 0.025)))})}), TX(4023), Value(0.008)}; invoke(t178465, NM(117), SITE(113148), t178466, uint32_t(3)); }); });
} }
for (Walk t178467(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t178467.next();) { Value e_75578 = t178467.now();
{
(void)({ const Value t178468 = p_75574; ({ const Value t178469[] = {listed({listed({Value(0.31), Value(0.47)}), e_75578}), TX(12147), Value(0.01)}; invoke(t178468, NM(117), SITE(113149), t178469, uint32_t(3)); }); });
(void)({ const Value t178470 = p_75574; ({ Arr* t178471 = array(4); spread(t178471, e_75578); t178471->push(Value(0.01)); t178471->push(TX(12147)); t178471->push(Value(0.0)); const Value t178471r = invoke(t178470, NM(171), SITE(113150), t178471->a, uint32_t(t178471->n)); keep(t178471); t178471r; }); });
}
}
if (truthy(get(s2_75575, NM(442), SITE(113151)))) {
{
(void)({ const Value t178472 = p_75574; ({ const Value t178473[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12148), Value(0.02)}; invoke(t178472, NM(117), SITE(113152), t178473, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t178474 = p_75574; ({ const Value t178475[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12221, "", 1, {s2_75575}, 2)), Value(0.035)}; invoke(t178474, NM(121), SITE(113153), t178475, uint32_t(6)); }); });
(void)({ const Value t178476 = p_75574; ({ const Value t178477[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1852), Value(0.008)}; invoke(t178476, NM(117), SITE(113154), t178477, uint32_t(3)); }); });
return undefined;
}
// hand7 78207
Value f12235(double u_75635, double l_75636, double w_75637, Value c2_75638, Value p_75629) { Globals& G = *now_; if (missing(c2_75638)) c2_75638 = G.INK4_2401; 
return ({ const Value t178659 = p_75629; ({ const Value t178660[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_75635 * G.TAU29_2397)) * l_75636)), Value((std::cos((u_75635 * G.TAU29_2397)) * l_75636))})}), c2_75638, Value(w_75637)}; invoke(t178659, NM(117), SITE(113252), t178660, uint32_t(3)); }); });
}
// leaf 78372
Value w12271(const Call& c) { (void)c;     Value p_75717 = c[0]; Value h4_75718 = c[1]; 
(void)({ const Value t178896 = p_75717; ({ const Value t178897[] = {glue({TX(1918), Value((num(h4_75718) * 0.1)), TX(67), Value((num(h4_75718) * 0.5)), TX(67), Value(((-num(h4_75718)) * 0.08)), TX(67), h4_75718}), Value(0.0), TX(12238), Value(0.012)}; invoke(t178896, NM(550), SITE(113384), t178897, uint32_t(4)); }); });
for (Walk t178898(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t178898.next();) { const Value t178899 = listOf(t178898.now()); Value y_75719 = element(t178899, 0.0); Value d_75720 = element(t178899, 1.0);
(void)({ const Value t178900 = p_75717; ({ const Value t178901[] = {glue({TX(4367), Value((num(h4_75718) * num(y_75719))), TX(12239), Value(((num(d_75720) * num(h4_75718)) * 0.16)), TX(67), Value((num(h4_75718) * 0.16)), TX(67), Value(((num(d_75720) * num(h4_75718)) * 0.34)), TX(67), Value((num(h4_75718) * 0.04)), TX(12239), Value((((-num(d_75720)) * num(h4_75718)) * 0.14)), TX(67), Value(((-num(h4_75718)) * 0.16)), TX(67), Value((((-num(d_75720)) * num(h4_75718)) * 0.34)), TX(67), Value(((-num(h4_75718)) * 0.04)), TX(4007)}), TX(4660), TX(12240), Value(0.005)}; invoke(t178900, NM(550), SITE(113385), t178901, uint32_t(4)); }); });
}
return undefined;
}
// leafNow 78913
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value name_75958 = c[0]; Value doy_75959 = c[1]; 
return (truthy(element(G.KIND11_2509, name_75958)) ? get(f2061(element(G.KIND11_2509, name_75958), doy_75959), NM(186), SITE(113586)) : null);
}
// css2 80288
Value w12395(const Call& c) { (void)c;     Value c2_76316 = c[0]; Value t179993 = c[1]; if (t179993.undef()) t179993 = Value(1.0); Value a2_76317 = t179993; 
return glue({TX(218), Value(double(i32(num(element(c2_76316, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76316, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76316, 2.0))) | i32(0.0))), TX(1), (less(a2_76317, Value(0.004), 0) ? Value(0.0) : ({ const Value t179994 = a2_76317; ({ const Value t179995[] = {Value(3.0)}; invoke(t179994, NM(437), SITE(114116), t179995, uint32_t(1)); }); })), TX(22)});
}
// arm3 81695
Value f12491(double x_76868, double y_76869, double a2_76870, double len3_76871, double w_76872, double deep4_76873, Value m3_76866, Value s2_76865) { Globals& G = *now_; 
double x12_76874 = (x_76868 + (std::sin(a2_76870) * len3_76871)); double y12_76875 = (y_76869 + (std::cos(a2_76870) * len3_76871)); double u_76876 = (std::cos(a2_76870) * w_76872); double v_76877 = ((-std::sin(a2_76870)) * w_76872);
(void)({ const Value t181122 = m3_76866; ({ const Value t181123[] = {listed({listed({Value((x_76868 - u_76876)), Value((y_76869 - v_76877))}), listed({Value((x12_76874 - (u_76876 * 0.8))), Value((y12_76875 - (v_76877 * 0.8)))}), listed({Value((x12_76874 + (u_76876 * 0.8))), Value((y12_76875 + (v_76877 * 0.8)))}), listed({Value((x_76868 + u_76876)), Value((y_76869 + v_76877))})})}; invoke(t181122, NM(2), SITE(114786), t181123, uint32_t(1)); }); });
if (!truthy(deep4_76873)) {
{
(void)({ const Value t181124 = m3_76866; ({ const Value t181125[] = {({ const Value t181126[] = {Value(x12_76874), Value((y12_76875 + 0.03)), Value(0.1), add(s2_76865, lengthOf(m3_76866, SITE(114787)))}; call(G.spiky_2652, undefined, t181126, uint32_t(4)); })}; invoke(t181124, NM(2), SITE(114788), t181125, uint32_t(1)); }); });
return undefined;
}
}
double n3_76878 = (2.0 + (less(({ const Value t181127[] = {s2_76865, add(Value(40.0), lengthOf(m3_76866, SITE(114789)))}; call(G.hash_268, undefined, t181127, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_76879 = 0.0;
for (; (i_76879 < n3_76878); (i_76879 = (i_76879 + 1.0))) {
(void)({ double t181132 = ((a2_76870 * 0.4) + ({ double t181130 = (i_76879 - ((n3_76878 - 1.0) / 2.0)); (t181130 * (0.75 + (0.4 * num(({ const Value t181129[] = {s2_76865, add(Value(50.0), lengthOf(m3_76866, SITE(114790)))}; call(G.hash_268, undefined, t181129, uint32_t(2)); }))))); })); f12491(x12_76874, (y12_76875 - 0.02), t181132, (len3_76871 * (0.55 + (0.25 * num(({ const Value t181131[] = {s2_76865, add(Value(60.0), lengthOf(m3_76866, SITE(114791)))}; call(G.hash_268, undefined, t181131, uint32_t(2)); }))))), (w_76872 * 0.75), (deep4_76873 - 1.0), m3_76866, s2_76865); });
} }
return undefined;
}
// open3 88411
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value e_78053 = c[0]; 
return ({ const Value t184040 = ({ const Value t184038[] = {e_78053}; call(G.warm5_2773, undefined, t184038, uint32_t(1)); }); !truthy(t184040) ? t184040 : ({ const Value t184039[] = {e_78053}; call(G.day2_2774, undefined, t184039, uint32_t(1)); }); });
}
// function 88654
Value w12720(const Call& c) { (void)c;     Value e_78095 = c[0]; 
return Value(less(get(e_78095, NM(613), SITE(116589)), Value(0.5), 1));
}
// milkbench 88952
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78272 = c[0]; Value q2_78273 = c[1]; Value T6_78274 = c[2]; 
Value P15_78275 = f477(K2_78272, T6_78274, undefined);
(void)({ const Value t184444 = P15_78275; ({ const Value t184445[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t184444, NM(476), SITE(116808), t184445, uint32_t(5)); }); });
(void)({ const Value t184446 = P15_78275; ({ const Value t184447[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78275, NM(190), SITE(116809)), Value(1.2)}; invoke(t184446, NM(210), SITE(116810), t184447, uint32_t(3)); }); });
{ double e_78276 = 0.0;
for (; (e_78276 < 3.0); (e_78276 = (e_78276 + 1.0))) {
{
(void)({ const Value t184449 = P15_78275; ({ const Value t184450[] = {Value(((-1.4) + (e_78276 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t184449, NM(570), SITE(116811), t184450, uint32_t(5)); }); });
(void)({ const Value t184451 = P15_78275; ({ const Value t184452[] = {Value(((-1.27) + (e_78276 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t184451, NM(476), SITE(116812), t184452, uint32_t(5)); }); });
}
} }
(void)({ const Value t184453 = P15_78275; ({ const Value t184454[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t184453, NM(476), SITE(116813), t184454, uint32_t(5)); }); });
(void)({ const Value t184455[] = {P15_78275, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2798, undefined, t184455, uint32_t(7)); });
return undefined;
}
// function 89345
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value e_78425 = c[0]; 
return ({ const Value t184764 = ({ const Value t184763[] = {e_78425}; call(G.day3_2802, undefined, t184763, uint32_t(1)); }); !truthy(t184764) ? t184764 : Value(less(get(get(e_78425, NM(501), SITE(116998)), NM(42), SITE(116999)), Value(1700.0), 1)); });
}
// diner 90294
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78768 = c[0]; Value i_78769 = c[1]; Value T6_78770 = c[2]; 
const Value t185425 = T6_78770; needObject(t185425); Value r4_78771 = get(t185425, NM(61), SITE(117331)); Value P15_78772 = ({ const Value t185426[] = {K2_78768, get(T6_78770, NM(477), SITE(117332)), add(get(T6_78770, NM(8), SITE(117333)), Value(1.0)), get(T6_78770, NM(302), SITE(117334)), get(T6_78770, NM(49), SITE(117335))}; call(G.pen4_2825, undefined, t185426, uint32_t(5)); }); Value mat5_78773 = ({ const Value t185427[] = {K2_78768}; call(G.near5_2823, undefined, t185427, uint32_t(1)); }); Value steel_78774 = ({ const Value t185428[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_78773, undefined, t185428, uint32_t(1)); }); Value red_78775 = ({ const Value t185429[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_78773, undefined, t185429, uint32_t(1)); }); const Value t185430 = K2_78768; needObject(t185430); Value c2_78776 = get(t185430, NM(186), SITE(117336)); Value L5_78777 = get(t185430, NM(207), SITE(117337));
(void)({ const double t185431 = 0.9; set(c2_78776, NM(290), Value(t185431), SITE(117338)); t185431; });
(void)({ const Value t185432 = P15_78772; ({ const Value t185433[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t185434[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_78773, undefined, t185434, uint32_t(1)); })}; invoke(t185432, NM(476), SITE(117339), t185433, uint32_t(5)); }); });
(void)({ const Value t185435 = P15_78772; ({ const Value t185436[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_78774}; invoke(t185435, NM(562), SITE(117340), t185436, uint32_t(2)); }); });
for (Walk t185437(listed({Value(0.95), Value(3.15)})); t185437.next();) { Value b_78780 = t185437.now();
(void)({ const Value t185438 = P15_78772; ({ const Value t185439[] = {Value((-9.8)), b_78780, Value(19.6), Value(0.16), red_78775, Value(false)}; invoke(t185438, NM(476), SITE(117341), t185439, uint32_t(6)); }); });
}
if (less(get(T6_78770, NM(302), SITE(117342)), Value(3.0), 1)) {
(void)({ const Value t185440 = P15_78772; ({ const Value t185441[] = {({ const Value t185442 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t185443[] = {Value(function(w12871, "", 1, {}, 2))}; invoke(t185442, NM(16), SITE(117343), t185443, uint32_t(1)); }); }), ({ const Value t185444 = K2_78768; ({ const Value t185445[] = {G.BLACK9_2820, Value(0.22)}; invoke(t185444, NM(555), SITE(117344), t185445, uint32_t(2)); }); }), Value(0.7)}; invoke(t185440, NM(210), SITE(117345), t185441, uint32_t(3)); }); });
}
Value gl_78778 = ({ const Value t185446 = K2_78768; ({ const Value t185447[] = {({ const Value t185448 = K2_78768; ({ const Value t185449[] = {({ const Value t185450 = L5_78777; ({ const Value t185451[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t185450, NM(193), SITE(117346), t185451, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_78777, NM(65), SITE(117347)))))}; invoke(t185448, NM(556), SITE(117348), t185449, uint32_t(3)); }); })}; invoke(t185446, NM(555), SITE(117349), t185447, uint32_t(1)); }); });
{ double e_78782 = 0.0;
for (; (e_78782 < 8.0); (e_78782 = (e_78782 + 1.0))) {
if (!(e_78782 == 4.0)) {
{
(void)({ const Value t185453 = P15_78772; ({ const Value t185454[] = {Value(((-9.2) + (e_78782 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_78778}; invoke(t185453, NM(476), SITE(117350), t185454, uint32_t(5)); }); });
if (less(({ const Value t185455[] = {Value((20.0 + e_78782))}; call(r4_78771, undefined, t185455, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t185458 = ({ const Value t185456 = K2_78768; ({ const Value t185457[] = {G.BLACK9_2820, Value(0.55)}; invoke(t185456, NM(555), SITE(117351), t185457, uint32_t(2)); }); }); set(c2_78776, NM(27), t185458, SITE(117352)); t185458; });
(void)({ const Value t185459 = P15_78772; ({ const Value t185460[] = {Value(((-8.2) + (e_78782 * 2.32))), Value(2.32), Value(0.17), get(c2_78776, NM(27), SITE(117353))}; invoke(t185459, NM(349), SITE(117354), t185460, uint32_t(4)); }); });
(void)({ const Value t185461 = P15_78772; ({ const Value t185462[] = {Value(((-8.44) + (e_78782 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_78776, NM(27), SITE(117355)), Value(false)}; invoke(t185461, NM(476), SITE(117356), t185462, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185463 = P15_78772; ({ const Value t185464[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_78775}; invoke(t185463, NM(476), SITE(117357), t185464, uint32_t(5)); }); });
(void)({ const Value t185465 = P15_78772; ({ const Value t185466[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_78778}; invoke(t185465, NM(476), SITE(117358), t185466, uint32_t(5)); }); });
(void)({ const Value t185467 = P15_78772; ({ const Value t185468[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t185469[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_78773, undefined, t185469, uint32_t(1)); })}; invoke(t185467, NM(476), SITE(117359), t185468, uint32_t(5)); }); });
Value on14_78779 = ({ const Value t185470[] = {K2_78768, get(i_78769, NM(492), SITE(117360))}; call(G.flick2_2829, undefined, t185470, uint32_t(2)); });
(void)({ const Value t185471 = P15_78772; ({ const Value t185472[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t185471, NM(210), SITE(117361), t185472, uint32_t(1)); }); });
(void)({ const Value t185473[] = {K2_78768, ({ const Value t185474 = P15_78772; ({ const Value t185475[] = {Value(0.0)}; invoke(t185474, NM(477), SITE(117362), t185475, uint32_t(1)); }); }), ({ const Value t185476 = P15_78772; ({ const Value t185477[] = {Value(5.6)}; invoke(t185476, NM(560), SITE(117363), t185477, uint32_t(1)); }); }), Value((9.0 * num(get(T6_78770, NM(302), SITE(117364))))), get(G.NEON2_2822, NM(24), SITE(117365)), Value(((0.36 * num(get(L5_78777, NM(65), SITE(117366)))) * num(on14_78779)))}; call(G.glow2_2826, undefined, t185473, uint32_t(6)); });
(void)({ const Value t185478 = P15_78772; ({ const Value t185479[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t185480[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_78773, undefined, t185480, uint32_t(1)); })}; invoke(t185478, NM(562), SITE(117367), t185479, uint32_t(2)); }); });
(void)({ const Value t185481[] = {K2_78768, P15_78772, TX(11895), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2822, NM(24), SITE(117368)), on14_78779}; call(G.neonText_2828, undefined, t185481, uint32_t(8)); });
(void)({ const Value t185482[] = {K2_78768, P15_78772, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2822, NM(1655), SITE(117369)), Value(1.0)}; call(G.tube5_2827, undefined, t185482, uint32_t(5)); });
(void)({ const Value t185483[] = {K2_78768, P15_78772, (less(({ const Value t185484[] = {Value(3.0)}; call(r4_78771, undefined, t185484, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11896)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2822, NM(1107), SITE(117370))}; call(G.neonText_2828, undefined, t185483, uint32_t(7)); });
(void)({ const Value t185485 = P15_78772; ({ const Value t185486[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t185485, NM(210), SITE(117371), t185486, uint32_t(1)); }); });
if (less(get(L5_78777, NM(65), SITE(117372)), Value(0.01), 1)) {
{
(void)({ const Value t185489 = ({ const Value t185487 = K2_78768; ({ const Value t185488[] = {G.WARM12_2819, Value((0.12 * num(get(L5_78777, NM(65), SITE(117373)))))}; invoke(t185487, NM(555), SITE(117374), t185488, uint32_t(2)); }); }); set(c2_78776, NM(27), t185489, SITE(117375)); t185489; });
(void)({ const Value t185490 = c2_78776; ({ const Value t185491[] = {({ const Value t185492 = P15_78772; ({ const Value t185493[] = {Value((-10.0))}; invoke(t185492, NM(477), SITE(117376), t185493, uint32_t(1)); }); }), ({ const Value t185494 = P15_78772; ({ const Value t185495[] = {Value(0.0)}; invoke(t185494, NM(560), SITE(117377), t185495, uint32_t(1)); }); }), Value((20.0 * num(get(T6_78770, NM(302), SITE(117378))))), Value((1.6 * num(get(T6_78770, NM(302), SITE(117379)))))}; invoke(t185490, NM(46), SITE(117380), t185491, uint32_t(4)); }); });
}
}
(void)({ const Value t185496[] = {K2_78768, i_78769, Value((num(get(i_78769, NM(493), SITE(117381))) - 5.0)), ({ const Value t185497 = listed({listed({Value((-13.0)), TX(1735), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1478), Value((-1.0))})}); ({ const Value t185498[] = {Value(function(w12872, "", 2, {r4_78771}, 2))}; invoke(t185497, NM(70), SITE(117382), t185498, uint32_t(1)); }); })}; call(G.cars_2858, undefined, t185496, uint32_t(4)); });
(void)({ const Value t185499[] = {K2_78768, Value((1.0 - num(({ const Value t185500[] = {K2_78768, ({ const Value t185501[] = {Value(62.0)}; call(r4_78771, undefined, t185501, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2859, undefined, t185500, uint32_t(4)); })))), Value(function(w12873, "", 0, {K2_78768, i_78769}, 2))}; call(G.shown_2860, undefined, t185499, uint32_t(3)); });
return undefined;
}
// function 91152
Value w12961(const Call& c) { (void)c;   const Value a2_79366 = c.fn->held_()[0];  Value e_79367 = c[0]; 
return listed({listed({Value((num(a2_79366) - (std::cos((num(e_79367) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79367) * 0.785)) * 0.6)))}), listed({add(a2_79366, Value((std::cos((num(e_79367) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79367) * 0.785)) * 0.6)))})});
}
// function 94774
Value w13247(const Call& c) { (void)c;   const Value K2_80767 = c.fn->held_()[0]; const Value i_80768 = c.fn->held_()[1];  Value X_80778 = c[0]; 
return ({ const Value t190768 = get(K2_80767, NM(104), SITE(120590)); ({ const Value t190769[] = {X_80778, Value((num(get(i_80768, NM(493), SITE(120591))) - 1.0))}; invoke(t190768, NM(81), SITE(120592), t190769, uint32_t(2)); }); });
}
// r 94977
Value w13280(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80947 = c.fn->held_()[0]; Box* e_80951 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_80952 = c[0]; 
return ({ const Value t191141[] = {get(q2_80947, NM(495), SITE(120863)), e_80951->v, add(k_80952, Value(40.0))}; call(G.hash_268, undefined, t191141, uint32_t(3)); });
}
// limo 95275
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81129 = c[0]; Value q2_81130 = c[1]; Value T6_81131 = c[2]; 
Value P15_81132 = f477(K2_81129, T6_81131, made(SHAPE(272), {Value((less(({ const Value t191550 = T6_81131; ({ const Value t191551[] = {Value(1.0)}; invoke(t191550, NM(61), SITE(121136), t191551, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191552 = T6_81131; ({ const Value t191553[] = {get(T6_81131, NM(7), SITE(121137)), get(T6_81131, NM(8), SITE(121138)), Value(4.6)}; invoke(t191552, NM(239), SITE(121139), t191553, uint32_t(3)); }); });
(void)({ const Value t191554[] = {P15_81132, Value(0.0), Value(9.2), (less(({ const Value t191555 = T6_81131; ({ const Value t191556[] = {Value(2.0)}; invoke(t191555, NM(61), SITE(121140), t191556, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(913), {Value(0.28)})}; call(G.car2_3017, undefined, t191554, uint32_t(6)); });
(void)({ const Value t191557 = P15_81132; ({ const Value t191558[] = {({ const Value t191559 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t191560[] = {Value(function(w13313, "", 1, {}, 2))}; invoke(t191559, NM(16), SITE(121141), t191560, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t191557, NM(210), SITE(121142), t191558, uint32_t(3)); }); });
(void)({ const Value t191561[] = {K2_81129, q2_81130, Value((5.8 * num(get(P15_81132, NM(370), SITE(121143))))), made(SHAPE(1973), {Value((-num(get(P15_81132, NM(370), SITE(121144))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3004, undefined, t191561, uint32_t(4)); });
if ((less(get(get(K2_81129, NM(501), SITE(121145)), NM(489), SITE(121146)), Value(0.4), 0) && less(({ const Value t191562 = T6_81131; ({ const Value t191563[] = {Value(4.0)}; invoke(t191562, NM(61), SITE(121147), t191563, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t191564[] = {K2_81129, q2_81130, Value(((-5.8) * num(get(P15_81132, NM(370), SITE(121148))))), made(SHAPE(1579), {get(P15_81132, NM(370), SITE(121149)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t191564, uint32_t(5)); });
(void)({ const Value t191565[] = {K2_81129, q2_81130, Value(((-6.8) * num(get(P15_81132, NM(370), SITE(121150))))), made(SHAPE(276), {get(P15_81132, NM(370), SITE(121151)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191565, uint32_t(5)); });
}
}
return undefined;
}
// mopane 97654
Value w13547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194442[] = {Value(6.0), G.mopane_3070}; call(G.set6_3053, undefined, t194442, uint32_t(2)); });
}
// function 98007
Value w13585(const Call& c) { (void)c;     Value __82560 = c[0]; Value j_82561 = c[1]; 
return ((equal(j_82561, Value(1.0)) || equal(j_82561, Value(4.0))) ? TX(1605) : TX(1604));
}
// each 98097
Value w13612(const Call& c) { (void)c;     Value j_82652 = c[0]; 
return made(SHAPE(2036), {Value(equal(j_82652, Value(0.0)))});
}
// safaristop 98425
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82903 = c[0]; Value q2_82904 = c[1]; Value T6_82905 = c[2]; 
(void)({ const Value t195656[] = {K2_82903, q2_82904, made(SHAPE(2043), {TX(679), get(q2_82904, NM(103), SITE(123517)), Value(5.4), TX(2170)})}; call(G.van_3111, undefined, t195656, uint32_t(3)); });
Value P15_82906 = ({ const Value t195657[] = {K2_82903, q2_82904, T6_82905}; call(G.straight3_3097, undefined, t195657, uint32_t(3)); });
if (!truthy(get(get(K2_82903, NM(268), SITE(123518)), NM(1455), SITE(123519)))) {
{ double j_82907 = 0.0;
for (; (j_82907 < 3.0); (j_82907 = (j_82907 + 1.0))) {
{
Value a2_82908 = ({ Value t195659 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t195659, j_82907); }); Value up6_82909 = ({ Value t195660 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t195660, j_82907); });
(void)({ const Value t195661 = P15_82906; ({ const Value t195662[] = {listed({listed({Value((num(a2_82908) - 0.2)), Value((num(up6_82909) - 0.98))}), listed({Value((num(a2_82908) - 0.21)), Value((num(up6_82909) - 0.26))}), listed({Value((num(a2_82908) - 0.1)), Value((num(up6_82909) - 0.13))}), listed({add(a2_82908, Value(0.1)), Value((num(up6_82909) - 0.13))}), listed({add(a2_82908, Value(0.2)), Value((num(up6_82909) - 0.28))}), listed({add(a2_82908, Value(0.34)), Value((num(up6_82909) - 0.62))}), listed({add(a2_82908, Value(0.3)), Value((num(up6_82909) - 0.7))}), listed({add(a2_82908, Value(0.16)), Value((num(up6_82909) - 0.5))}), listed({add(a2_82908, Value(0.18)), Value((num(up6_82909) - 0.98))})}), ({ const Value t195663 = T6_82905; ({ const Value t195664[] = {({ Value t195666 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t195666, Jmod(double(i32(num(({ double t195665 = j_82907; add(Value(t195665), get(q2_82904, NM(495), SITE(123520))); }))) & i32(7.0)), 3.0)); })}; invoke(t195663, NM(204), SITE(123521), t195664, uint32_t(1)); }); })}; invoke(t195661, NM(562), SITE(123522), t195662, uint32_t(2)); }); });
(void)({ const Value t195667 = P15_82906; ({ const Value t195668[] = {a2_82908, ({ Value t195669 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t195669, j_82907); }), Value(0.13), ({ const Value t195670 = T6_82905; ({ const Value t195671[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t195670, NM(204), SITE(123523), t195671, uint32_t(1)); }); }), Value(true)}; invoke(t195667, NM(349), SITE(123524), t195668, uint32_t(5)); }); });
(void)({ const Value t195672 = P15_82906; ({ const Value t195673[] = {listed({listed({Value((num(a2_82908) - 0.2)), Value((2.36 - (j_82907 * 0.1)))}), listed({Value((num(a2_82908) - 0.12)), Value((2.48 - (j_82907 * 0.1)))}), listed({add(a2_82908, Value(0.12)), Value((2.48 - (j_82907 * 0.1)))}), listed({add(a2_82908, Value(0.2)), Value((2.36 - (j_82907 * 0.1)))})}), ({ const Value t195674 = T6_82905; ({ const Value t195675[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t195674, NM(204), SITE(123525), t195675, uint32_t(1)); }); })}; invoke(t195672, NM(562), SITE(123526), t195673, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t195676 = K2_82903; ({ const Value t195677[] = {add(get(q2_82904, NM(103), SITE(123527)), Value(3.6)), Value((num(get(q2_82904, NM(493), SITE(123528))) - 0.2)), ({ Obj* t195678 = object(6); copyInto(t195678, ({ const Value t195679 = K2_82903; ({ const Value t195680[] = {get(q2_82904, NM(495), SITE(123529))}; invoke(t195679, NM(631), SITE(123530), t195680, uint32_t(1)); }); })); t195678->put(NM(460), TX(13070)); t195678->put(NM(258), TX(749)); t195678->put(NM(297), Value(2.0)); t195678->put(NM(469), TX(749)); t195678->put(NM(361), ((Jmod(num(get(K2_82903, NM(502), SITE(123531))), 7.0) < 3.0) ? TX(1413) : TX(500))); Value{t195678}; })}; invoke(t195676, NM(505), SITE(123532), t195677, uint32_t(3)); }); });
return undefined;
}
// farm 98845
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83181 = c[0]; Value i_83182 = c[1]; Value T6_83183 = c[2]; 
if (!truthy(({ const Value t196430[] = {K2_83181, i_83182, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196430, uint32_t(4)); }))) {
return undefined;
}
Value white2_83184 = ({ const Value t196431 = T6_83183; ({ const Value t196432[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196431, NM(559), SITE(124050), t196432, uint32_t(1)); }); }); Value th2_83185 = ({ const Value t196433 = T6_83183; ({ const Value t196434[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t196433, NM(559), SITE(124051), t196434, uint32_t(1)); }); }); Value lit8_83186 = ({ const Value t196435[] = {K2_83181, get(i_83182, NM(492), SITE(124052))}; call(G.inside6_3116, undefined, t196435, uint32_t(2)); }); Value P15_83187 = ({ const Value t196436[] = {K2_83181, i_83182, T6_83183}; call(G.at9_3117, undefined, t196436, uint32_t(3)); });
for (Walk t196437(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t196437.next();) { const Value t196438 = listOf(t196437.now()); Value a2_83189 = element(t196438, 0.0); Value h4_83190 = element(t196438, 1.0);
(void)({ Value t196439 = add(get(i_83182, NM(103), SITE(124053)), a2_83189); Value t196440 = add(get(i_83182, NM(493), SITE(124054)), Value(3.0)); Value t196441 = add(get(i_83182, NM(492), SITE(124055)), a2_83189); f2980(K2_83181, TX(13083), t196439, t196440, h4_83190, t196441, get(T6_83183, NM(559), SITE(124056)), undefined, undefined); });
}
(void)({ const Value t196442 = P15_83187; ({ const Value t196443[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83185}; invoke(t196442, NM(562), SITE(124057), t196443, uint32_t(2)); }); });
(void)({ const Value t196444 = P15_83187; ({ const Value t196445[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83184}; invoke(t196444, NM(476), SITE(124058), t196445, uint32_t(5)); }); });
for (Walk t196446(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t196446.next();) { Value x_83191 = t196446.now();
{
double c2_83192 = (truthy(x_83191) ? 0.8 : 1.15);
(void)({ const Value t196447 = P15_83187; ({ const Value t196448[] = {listed({listed({Value((num(x_83191) - (2.6 * c2_83192))), Value(3.0)}), listed({Value((num(x_83191) - (2.5 * c2_83192))), Value(4.0)}), listed({Value((num(x_83191) - (1.9 * c2_83192))), Value(4.3)}), listed({Value((num(x_83191) - (1.8 * c2_83192))), Value(5.4)}), listed({Value((num(x_83191) - (1.1 * c2_83192))), Value(5.7)}), listed({Value((num(x_83191) - (0.8 * c2_83192))), Value(6.8)}), listed({x_83191, Value(7.3)}), listed({add(x_83191, Value((0.8 * c2_83192))), Value(6.8)}), listed({add(x_83191, Value((1.1 * c2_83192))), Value(5.7)}), listed({add(x_83191, Value((1.8 * c2_83192))), Value(5.4)}), listed({add(x_83191, Value((1.9 * c2_83192))), Value(4.3)}), listed({add(x_83191, Value((2.5 * c2_83192))), Value(4.0)}), listed({add(x_83191, Value((2.6 * c2_83192))), Value(3.0)})}), white2_83184}; invoke(t196447, NM(562), SITE(124059), t196448, uint32_t(2)); }); });
(void)({ const Value t196449 = P15_83187; ({ const Value t196450[] = {Value((num(x_83191) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t196451 = K2_83181; ({ const Value t196452[] = {({ const Value t196453 = K2_83181; ({ const Value t196454[] = {({ const Value t196455 = get(K2_83181, NM(207), SITE(124060)); ({ const Value t196456[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t196455, NM(193), SITE(124061), t196456, uint32_t(1)); }); }), G.WARM13_3086, lit8_83186}; invoke(t196453, NM(556), SITE(124062), t196454, uint32_t(3)); }); })}; invoke(t196451, NM(555), SITE(124063), t196452, uint32_t(1)); }); })}; invoke(t196449, NM(476), SITE(124064), t196450, uint32_t(5)); }); });
}
}
for (Walk t196457(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t196457.next();) { Value x_83193 = t196457.now();
(void)({ const Value t196458 = P15_83187; ({ const Value t196459[] = {x_83193, Value(0.9), Value(1.1), Value(1.6), ({ const Value t196460 = K2_83181; ({ const Value t196461[] = {({ const Value t196462 = K2_83181; ({ const Value t196463[] = {({ const Value t196464 = get(K2_83181, NM(207), SITE(124065)); ({ const Value t196465[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t196464, NM(193), SITE(124066), t196465, uint32_t(1)); }); }), G.WARM13_3086, Value((less(({ const Value t196466 = T6_83183; ({ const Value t196467[] = {add(x_83193, Value(40.0))}; invoke(t196466, NM(61), SITE(124067), t196467, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83186)) : 0.0))}; invoke(t196462, NM(556), SITE(124068), t196463, uint32_t(3)); }); })}; invoke(t196460, NM(555), SITE(124069), t196461, uint32_t(1)); }); })}; invoke(t196458, NM(476), SITE(124070), t196459, uint32_t(5)); }); });
}
(void)({ const Value t196468 = P15_83187; ({ const Value t196469[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t196470 = T6_83183; ({ const Value t196471[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t196470, NM(559), SITE(124071), t196471, uint32_t(1)); }); })}; invoke(t196468, NM(476), SITE(124072), t196469, uint32_t(5)); }); });
(void)({ const Value t196472 = P15_83187; ({ const Value t196473[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t196474 = T6_83183; ({ const Value t196475[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t196474, NM(559), SITE(124073), t196475, uint32_t(1)); }); })}; invoke(t196472, NM(476), SITE(124074), t196473, uint32_t(5)); }); });
Value Q6_83188 = ({ const Value t196476[] = {K2_83181, i_83182, T6_83183, Value(42.0)}; call(G.at9_3117, undefined, t196476, uint32_t(4)); });
(void)({ const Value t196477[] = {K2_83181, Q6_83188, get(T6_83183, NM(559), SITE(124075)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3120, undefined, t196477, uint32_t(5)); });
(void)({ const Value t196478[] = {K2_83181, Q6_83188, get(T6_83183, NM(559), SITE(124076)), Value(2.6), Value(7.0)}; call(G.dam_3121, undefined, t196478, uint32_t(5)); });
{ double j_83194 = 0.0;
for (; (j_83194 < 6.0); (j_83194 = (j_83194 + 1.0))) {
(void)({ const Value t196480 = K2_83181; ({ const Value t196481[] = {TX(1685), Value(({ double t196482 = (num(get(i_83182, NM(103), SITE(124077))) - 44.0); (t196482 + (j_83194 * 2.4)); })), Value((num(get(i_83182, NM(493), SITE(124078))) - 2.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83194) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t196480, NM(1152), SITE(124079), t196481, uint32_t(4)); }); });
} }
(void)({ const Value t196483 = K2_83181; ({ const Value t196484[] = {made(SHAPE(520), {TX(1735), add(get(i_83182, NM(103), SITE(124080)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83182, NM(493), SITE(124081))) - 2.0)), get(get(K2_83181, NM(500), SITE(124082)), NM(42), SITE(124083))}; invoke(t196483, NM(1596), SITE(124084), t196484, uint32_t(3)); }); });
return undefined;
}
// pitch 99023
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83296 = c[0]; Value i_83297 = c[1]; Value T6_83298 = c[2]; 
if (!truthy(({ const Value t196831[] = {K2_83296, i_83297, Value((-38.0)), Value(38.0)}; call(G.wide2_3118, undefined, t196831, uint32_t(4)); }))) {
return undefined;
}
const Value t196832 = K2_83296; needObject(t196832); Value c2_83299 = get(t196832, NM(186), SITE(124341)); Value PX_83300 = get(t196832, NM(592), SITE(124342)); Value PY_83301 = get(t196832, NM(593), SITE(124343)); Value y_83302 = ({ const Value t196833 = get(K2_83296, NM(104), SITE(124344)); ({ const Value t196834[] = {get(i_83297, NM(103), SITE(124345)), get(i_83297, NM(493), SITE(124346))}; invoke(t196833, NM(81), SITE(124347), t196834, uint32_t(2)); }); }); Value wood5_83304 = ({ const Value t196835 = T6_83298; ({ const Value t196836[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t196835, NM(559), SITE(124348), t196836, uint32_t(1)); }); });
(void)({ const Value t196837 = c2_83299; invoke(t196837, NM(119), SITE(124349), nullptr, uint32_t(0)); });
(void)({ const Value t196838 = c2_83299; ({ const Value t196839[] = {({ const Value t196840[] = {Value((num(get(i_83297, NM(103), SITE(124350))) - 33.0)), Value((num(get(i_83297, NM(493), SITE(124351))) - 6.0))}; call(PX_83300, undefined, t196840, uint32_t(2)); }), f13734(Value((num(get(i_83297, NM(493), SITE(124352))) - 6.0)), PY_83301, y_83302)}; invoke(t196838, NM(326), SITE(124353), t196839, uint32_t(2)); }); });
(void)({ const Value t196841 = c2_83299; ({ const Value t196842[] = {({ const Value t196843[] = {add(get(i_83297, NM(103), SITE(124354)), Value(33.0)), Value((num(get(i_83297, NM(493), SITE(124355))) - 6.0))}; call(PX_83300, undefined, t196843, uint32_t(2)); }), f13734(Value((num(get(i_83297, NM(493), SITE(124356))) - 6.0)), PY_83301, y_83302)}; invoke(t196841, NM(276), SITE(124357), t196842, uint32_t(2)); }); });
(void)({ const Value t196844 = c2_83299; ({ const Value t196845[] = {({ const Value t196846[] = {add(get(i_83297, NM(103), SITE(124358)), Value(33.0)), add(get(i_83297, NM(493), SITE(124359)), Value(13.0))}; call(PX_83300, undefined, t196846, uint32_t(2)); }), f13734(add(get(i_83297, NM(493), SITE(124360)), Value(13.0)), PY_83301, y_83302)}; invoke(t196844, NM(276), SITE(124361), t196845, uint32_t(2)); }); });
(void)({ const Value t196847 = c2_83299; ({ const Value t196848[] = {({ const Value t196849[] = {Value((num(get(i_83297, NM(103), SITE(124362))) - 33.0)), add(get(i_83297, NM(493), SITE(124363)), Value(13.0))}; call(PX_83300, undefined, t196849, uint32_t(2)); }), f13734(add(get(i_83297, NM(493), SITE(124364)), Value(13.0)), PY_83301, y_83302)}; invoke(t196847, NM(276), SITE(124365), t196848, uint32_t(2)); }); });
(void)({ const Value t196850 = c2_83299; invoke(t196850, NM(277), SITE(124366), nullptr, uint32_t(0)); });
(void)({ const Value t196857 = ({ const Value t196851 = K2_83296; ({ const Value t196852[] = {({ const Value t196853 = K2_83296; ({ const Value t196854[] = {get(i_83297, NM(493), SITE(124367)), ({ const Value t196855 = get(K2_83296, NM(207), SITE(124368)); ({ const Value t196856[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t196855, NM(193), SITE(124369), t196856, uint32_t(1)); }); })}; invoke(t196853, NM(372), SITE(124370), t196854, uint32_t(2)); }); }), Value(0.8)}; invoke(t196851, NM(555), SITE(124371), t196852, uint32_t(2)); }); }); set(c2_83299, NM(27), t196857, SITE(124372)); t196857; });
(void)({ const Value t196858 = c2_83299; invoke(t196858, NM(204), SITE(124373), nullptr, uint32_t(0)); });
for (Walk t196859(listed({Value((-32.0)), Value(32.0)})); t196859.next();) { Value a2_83306 = t196859.now();
{
Value P15_83307 = ({ const Value t196860[] = {K2_83296, i_83297, T6_83298, a2_83306}; call(G.at9_3117, undefined, t196860, uint32_t(4)); });
(void)({ const Value t196861 = P15_83307; ({ const Value t196862[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83304, Value(Jmax(1.4, (0.12 * num(get(P15_83307, NM(302), SITE(124374))))))}; invoke(t196861, NM(210), SITE(124375), t196862, uint32_t(3)); }); });
}
}
(void)({ const Value t196863[] = {K2_83296, ({ const Value t196864[] = {K2_83296, get(i_83297, NM(492), SITE(124376)), Value(0.0)}; call(G.day10_3080, undefined, t196864, uint32_t(3)); }), Value(function(w13735, "", 0, {K2_83296, i_83297, T6_83298}, 2))}; call(G.show_3082, undefined, t196863, uint32_t(3)); });
return undefined;
}
// grill 100183
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83762 = c[0]; 
const Value t198253 = S44_83762; needObject(t198253); Value P15_83763 = get(t198253, NM(876), SITE(125246)); Value mat5_83764 = get(t198253, NM(559), SITE(125247)); Value K2_83765 = get(t198253, NM(1195), SITE(125248));
(void)({ const Value t198254[] = {S44_83762, Value(0.3), ({ const Value t198255 = S44_83762; ({ const Value t198256[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198255, NM(1128), SITE(125249), t198256, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198254, uint32_t(3)); });
(void)({ const Value t198257 = P15_83763; ({ const Value t198258[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t198259[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_83764, undefined, t198259, uint32_t(1)); })}; invoke(t198257, NM(476), SITE(125250), t198258, uint32_t(5)); }); });
(void)({ const Value t198260 = P15_83763; ({ const Value t198261[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_83762, NM(190), SITE(125251)), Value(1.3)}; invoke(t198260, NM(210), SITE(125252), t198261, uint32_t(3)); }); });
(void)({ const Value t198262 = S44_83762; ({ const Value t198263[] = {Value(function(w13837, "", 0, {P15_83763, K2_83765, S44_83762, mat5_83764}, 2))}; invoke(t198262, NM(233), SITE(125253), t198263, uint32_t(1)); }); });
(void)f3050(S44_83762, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_83762, NM(66), SITE(125254)), Value(0.03), 1)) {
(void)({ const Value t198264[] = {K2_83765, ({ const Value t198265 = P15_83763; ({ const Value t198266[] = {Value(0.0)}; invoke(t198265, NM(477), SITE(125255), t198266, uint32_t(1)); }); }), ({ const Value t198267 = P15_83763; ({ const Value t198268[] = {Value(0.9)}; invoke(t198267, NM(560), SITE(125256), t198268, uint32_t(1)); }); }), Value((3.6 * num(get(S44_83762, NM(302), SITE(125257))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_83762, NM(66), SITE(125258)))))}; call(G.glow2_2826, undefined, t198264, uint32_t(6)); });
}
(void)({ const Value t198269 = S44_83762; ({ const Value t198270[] = {Value((-1.5)), made(SHAPE(2069), {Value(0.2), TX(1076), Value(1.0), Value(1.0)})}; invoke(t198269, NM(505), SITE(125259), t198270, uint32_t(2)); }); });
(void)({ const Value t198271[] = {S44_83762, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3153, undefined, t198271, uint32_t(2)); });
(void)({ const Value t198272 = S44_83762; ({ const Value t198273[] = {Value(0.3), Value(1.9)}; invoke(t198272, NM(1664), SITE(125260), t198273, uint32_t(2)); }); });
return undefined;
}
// kinds 100382
Value w13862(const Call& c) { Globals& G = *now_; (void)c;     Value R6_83844 = c[0]; 
return ({ Value t198544 = G.SETS2_3156; element(t198544, get(R6_83844, NM(1667), SITE(125404))); });
}
// reed2 100822
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84159 = c[0]; 
Value m3_84160 = Value(array());
{ double i_84161 = 0.0;
for (; (i_84161 < 11.0); (i_84161 = (i_84161 + 1.0))) {
{
double a2_84162 = ({ double t199101 = ((-0.62) + ((1.24 * i_84161) / 10.0)); (t199101 + (0.12 * (num(({ const Value t199100[] = {s2_84159, Value(i_84161)}; call(G.hash_268, undefined, t199100, uint32_t(2)); })) - 0.5))); }); double L5_84163 = (0.62 + (0.3 * num(({ const Value t199102[] = {s2_84159, Value(i_84161), Value(2.0)}; call(G.hash_268, undefined, t199102, uint32_t(3)); })))); double x_84164 = (std::sin(a2_84162) * L5_84163); double y_84165 = (std::cos(a2_84162) * L5_84163);
(void)({ const Value t199103 = m3_84160; ({ const Value t199104[] = {listed({listed({Value(((a2_84162 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84164 * 0.55) - 0.008)), Value((y_84165 * 0.62))}), listed({Value((x_84164 * 1.12)), Value(y_84165)}), listed({Value(((x_84164 * 0.55) + 0.014)), Value((y_84165 * 0.6))}), listed({Value(((a2_84162 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199103, NM(2), SITE(125665), t199104, uint32_t(1)); }); });
if ((Jmod(i_84161, 3.0) == 1.0)) {
(void)({ const Value t199105 = m3_84160; ({ const Value t199106[] = {({ const Value t199107[] = {add(s2_84159, Value(i_84161)), Value((x_84164 * 0.8)), Value(Jmin(0.97, (y_84165 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t199107, uint32_t(7)); }), ({ const Value t199108[] = {Value((a2_84162 * 0.08)), Value(0.0), Value((x_84164 * 0.8)), Value((y_84165 + 0.06)), Value(0.005)}; call(G.stick3_3184, undefined, t199108, uint32_t(5)); })}; invoke(t199105, NM(2), SITE(125666), t199106, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199109[] = {m3_84160}; call(G.many3_3183, undefined, t199109, uint32_t(1)); });
}
// washing 102696
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85118 = c[0]; Value q2_85119 = c[1]; Value T6_85120 = c[2]; 
Value P15_85121 = ({ const Value t201842[] = {K2_85118, get(T6_85120, NM(7), SITE(127439)), get(T6_85120, NM(8), SITE(127440)), get(T6_85120, NM(302), SITE(127441)), get(T6_85120, NM(190), SITE(127442))}; call(G.pen5_3174, undefined, t201842, uint32_t(5)); });
(void)({ const double t201843 = 0.9; set(get(K2_85118, NM(186), SITE(127443)), NM(290), Value(t201843), SITE(127444)); t201843; });
(void)({ const Value t201844[] = {K2_85118, P15_85121, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t201845 = T6_85120; ({ const Value t201846[] = {Value(1.0)}; invoke(t201845, NM(61), SITE(127445), t201846, uint32_t(1)); }); }))))), Value(1.9), get(q2_85119, NM(495), SITE(127446)), get(T6_85120, NM(204), SITE(127447))}; call(G.washing_3229, undefined, t201844, uint32_t(7)); });
if (less(({ const Value t201847 = T6_85120; ({ const Value t201848[] = {Value(2.0)}; invoke(t201847, NM(61), SITE(127448), t201848, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t201849 = K2_85118; ({ const Value t201850[] = {Value((num(get(q2_85119, NM(103), SITE(127449))) - 3.8)), get(q2_85119, NM(493), SITE(127450)), ({ Obj* t201851 = object(3); copyInto(t201851, ({ const Value t201852 = K2_85118; ({ const Value t201853[] = {get(q2_85119, NM(495), SITE(127451))}; invoke(t201852, NM(631), SITE(127452), t201853, uint32_t(1)); }); })); t201851->put(NM(361), TX(1076)); t201851->put(NM(370), Value(1.0)); Value{t201851}; })}; invoke(t201849, NM(505), SITE(127453), t201850, uint32_t(3)); }); });
}
return undefined;
}
// function 104435
Value w14142(const Call& c) { (void)c;     Value e_85806 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_85806) * 0.64))), Value((num(e_85806) * 0.48))}), listed({Value((-19.6)), Value((num(e_85806) * 0.48))})});
}
// lakes 105080
Value w14203(const Call& c) { (void)c;     Value sd_86276 = c[0]; Value X_86277 = c[1]; 
double G22_86278 = 8600.0; double i_86279 = std::floor((num(X_86277) / G22_86278));
return ({ const Value t205111 = ({ const Value t205109 = listed({Value((i_86279 - 1.0)), Value(i_86279), Value((i_86279 + 1.0))}); ({ const Value t205110[] = {Value(function(w14204, "", 1, {sd_86276}, 2))}; invoke(t205109, NM(70), SITE(129484), t205110, uint32_t(1)); }); }); ({ const Value t205112[] = {Value(function(w14205, "", 1, {sd_86276, Value(G22_86278)}, 2))}; invoke(t205111, NM(16), SITE(129485), t205112, uint32_t(1)); }); });
}
// lot 105408
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86336 = c[0]; Value i_86337 = c[1]; 
Value own9_86339 = f14212(i_86337, raw_86336);
if (!truthy(double(i32(num(i_86337)) & i32(1.0)))) {
return ({ const Value t205181[] = {i_86337}; call(raw_86336, undefined, t205181, uint32_t(1)); });
}
Value by3_86340 = listed({f14212(Value((num(i_86337) - 1.0)), raw_86336), f14212(add(i_86337, Value(1.0)), raw_86336)});
Value k_86341 = own9_86339;
while (truthy(({ const Value t205182 = by3_86340; ({ const Value t205183[] = {k_86341}; invoke(t205182, NM(443), SITE(129491), t205183, uint32_t(1)); }); }))) {
(void)(k_86341 = Value(Jmod(num(add(k_86341, Value(1.0))), 6.0)));
}
return (equal(k_86341, own9_86339) ? ({ const Value t205184[] = {i_86337}; call(raw_86336, undefined, t205184, uint32_t(1)); }) : Value((num(({ Value t205185 = G.LOTS2_3311; element(t205185, k_86341); })) - 0.03)));
}
// granaries 105964
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86667 = c[0]; Value i_86668 = c[1]; Value T6_86669 = c[2]; 
const Value t206222 = T6_86669; needObject(t206222); Value r4_86670 = get(t206222, NM(61), SITE(130067)); Value P15_86671 = ({ const Value t206223[] = {K2_86667, T6_86669, ({ const Value t206224[] = {T6_86669}; call(G.flip2_3293, undefined, t206224, uint32_t(1)); })}; call(G.P02_3290, undefined, t206223, uint32_t(3)); }); Value hat3_86672 = ({ const Value t206225 = T6_86669; ({ const Value t206226[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t206225, NM(559), SITE(130068), t206226, uint32_t(1)); }); });
{ Box* e_86673 = box(Value(0.0));
for (bool t206227 = false;; t206227 = true) { if (t206227) { e_86673 = box(e_86673->v); (e_86673->v = Value((num(e_86673->v) + 1.0)));
 } if (!less(e_86673->v, Value(4.0), 0)) break;
{
Value Q6_86674 = ({ const Value t206228[] = {K2_86667, ({ const Value t206229 = P15_86671; ({ const Value t206230[] = {Value(((-26.0) + (num(e_86673->v) * 17.0)))}; invoke(t206229, NM(477), SITE(130069), t206230, uint32_t(1)); }); }), ({ const Value t206231 = P15_86671; ({ const Value t206232[] = {Value(0.0)}; invoke(t206231, NM(560), SITE(130070), t206232, uint32_t(1)); }); }), get(T6_86669, NM(302), SITE(130071)), get(T6_86669, NM(49), SITE(130072))}; call(G.pen5_3174, undefined, t206228, uint32_t(5)); });
(void)({ Value t206237 = get(T6_86669, NM(559), SITE(130073)); Value t206238 = Value(function(w14257, "", 1, {r4_86670, Value(reinterpret_cast<uint64_t>(e_86673), 0)}, 2)); double t206239 = (7.0 + (2.0 * num(({ const Value t206233[] = {e_86673->v}; call(r4_86670, undefined, t206233, uint32_t(1)); })))); Value t206240 = add(Value(3.0), ({ const Value t206234[] = {add(e_86673->v, Value(5.0))}; call(r4_86670, undefined, t206234, uint32_t(1)); })); f3227(K2_86667, Q6_86674, t206237, t206238, Value(t206239), t206240, ({ Value t206236 = G.MUD_3307; element(t206236, double(i32((num(({ const Value t206235[] = {add(e_86673->v, Value(10.0))}; call(r4_86670, undefined, t206235, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_86676 = 0.0;
for (; (e_86676 < 8.0); (e_86676 = (e_86676 + 1.0))) {
{
double a2_86677 = ({ double t206243 = ((-30.0) + (e_86676 * 8.4)); (t206243 + (2.0 * num(({ const Value t206242[] = {Value((e_86676 + 20.0))}; call(r4_86670, undefined, t206242, uint32_t(1)); })))); }); double h4_86678 = (2.6 + (1.4 * num(({ const Value t206244[] = {Value((e_86676 + 30.0))}; call(r4_86670, undefined, t206244, uint32_t(1)); })))); double w_86679 = (1.3 + (0.3 * num(({ const Value t206245[] = {Value((e_86676 + 40.0))}; call(r4_86670, undefined, t206245, uint32_t(1)); }))));
(void)({ const Value t206246 = P15_86671; ({ const Value t206247[] = {listed({listed({listed({Value((a2_86677 - (w_86679 * 0.7))), Value(0.0)}), listed({Value((a2_86677 - (w_86679 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_86677 + (w_86679 * 0.7))), Value(0.0)}), listed({Value((a2_86677 + (w_86679 * 0.7))), Value(0.5)})})}), ({ const Value t206248 = T6_86669; ({ const Value t206249[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t206248, NM(559), SITE(130074), t206249, uint32_t(1)); }); }), Value(1.6)}; invoke(t206246, NM(210), SITE(130075), t206247, uint32_t(3)); }); });
(void)({ const Value t206250 = P15_86671; ({ const Value t206251[] = {listed({listed({Value((a2_86677 - w_86679)), Value(0.4)}), listed({Value((a2_86677 - (w_86679 * 1.15))), Value((h4_86678 * 0.7)), Value((a2_86677 - (w_86679 * 0.8))), Value(h4_86678)}), listed({Value((a2_86677 + (w_86679 * 0.8))), Value(h4_86678)}), listed({Value((a2_86677 + (w_86679 * 1.15))), Value((h4_86678 * 0.7)), Value((a2_86677 + w_86679)), Value(0.4)})}), ({ const Value t206252 = T6_86669; ({ const Value t206253[] = {({ Value t206255 = G.MUD_3307; element(t206255, double(i32((num(({ const Value t206254[] = {Value((e_86676 + 50.0))}; call(r4_86670, undefined, t206254, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t206252, NM(559), SITE(130076), t206253, uint32_t(1)); }); })}; invoke(t206250, NM(747), SITE(130077), t206251, uint32_t(2)); }); });
(void)({ const Value t206256 = P15_86671; ({ const Value t206257[] = {listed({listed({Value((a2_86677 - (w_86679 * 1.3))), Value((h4_86678 - 0.3))}), listed({Value(a2_86677), Value((h4_86678 + 2.1))}), listed({Value((a2_86677 + (w_86679 * 1.3))), Value((h4_86678 - 0.3))})}), hat3_86672}; invoke(t206256, NM(562), SITE(130078), t206257, uint32_t(2)); }); });
(void)({ const Value t206258 = P15_86671; ({ const Value t206259[] = {Value((a2_86677 - 0.25)), Value((h4_86678 * 0.6)), Value(0.5), Value(0.5), ({ const Value t206260[] = {K2_86667, Value(0.5)}; call(G.shade8_3292, undefined, t206260, uint32_t(2)); })}; invoke(t206258, NM(476), SITE(130079), t206259, uint32_t(5)); }); });
}
} }
(void)({ Value t206262 = ({ Value t206261 = get(i_86668, NM(103), SITE(130080)); add(t206261, Value((num(get(P15_86671, NM(370), SITE(130081))) * 36.0))); }); Value t206263 = add(get(i_86668, NM(493), SITE(130082)), Value(1.0)); double t206264 = double(i32(num(get(i_86668, NM(492), SITE(130083)))) & i32(7.0)); f2980(K2_86667, TX(512), t206262, t206263, Value(8.0), Value(t206264), get(T6_86669, NM(559), SITE(130084)), undefined, undefined); });
(void)({ const Value t206265[] = {K2_86667, ({ const Value t206266[] = {K2_86667, get(i_86668, NM(492), SITE(130085))}; call(G.day10_3080, undefined, t206266, uint32_t(2)); }), Value(function(w14258, "", 0, {K2_86667, i_86668}, 2))}; call(G.show_3082, undefined, t206265, uint32_t(3)); });
return undefined;
}
// nightfood 106122
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86780 = c[0]; Value i_86781 = c[1]; Value T6_86782 = c[2]; 
Value P15_86783 = ({ const Value t206616[] = {K2_86780, i_86781, T6_86782}; call(G.PT2_3291, undefined, t206616, uint32_t(3)); }); const Value t206617 = K2_86780; needObject(t206617); Value L5_86784 = get(t206617, NM(207), SITE(130319)); Value c2_86785 = get(t206617, NM(186), SITE(130320)); Value time_86786 = get(t206617, NM(502), SITE(130321)); double t_86788 = Jmod((Jmod(num(get(get(K2_86780, NM(268), SITE(130322)), NM(174), SITE(130323))), 24.0) + 24.0), 24.0); Value eve6_86789 = ({ Value t206620 = ({ const Value t206618[] = {Value(t_86788), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t206618, uint32_t(3)); }); add(t206620, Value(((t_86788 < 6.0) ? (1.0 - num(({ const Value t206619[] = {Value(t_86788), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t206619, uint32_t(3)); }))) : 0.0))); });
{ double e_86793 = 0.0;
for (; (e_86793 < 9.0); (e_86793 = (e_86793 + 1.0))) {
{
double a2_86794 = ((-22.0) + (e_86793 * 5.0));
(void)({ const Value t206622 = P15_86783; ({ const Value t206623[] = {listed({listed({listed({Value((a2_86794 + 1.9)), Value(0.8)}), listed({Value((a2_86794 + 1.9)), Value(2.7)})})}), ({ const Value t206624 = T6_86782; ({ const Value t206625[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206624, NM(559), SITE(130324), t206625, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86782, NM(302), SITE(130325))))))}; invoke(t206622, NM(210), SITE(130326), t206623, uint32_t(3)); }); });
(void)({ const Value t206626 = P15_86783; ({ const Value t206627[] = {listed({listed({Value((a2_86794 - 0.1)), Value(2.3)}), listed({Value((a2_86794 + 0.5)), Value(2.75)}), listed({Value((a2_86794 + 1.9)), Value(2.95)}), listed({Value((a2_86794 + 3.3)), Value(2.75)}), listed({Value((a2_86794 + 3.9)), Value(2.3)})}), ({ const Value t206628 = T6_86782; ({ const Value t206629[] = {({ Value t206630 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t206630, Jmod(e_86793, 4.0)); })}; invoke(t206628, NM(559), SITE(130327), t206629, uint32_t(1)); }); })}; invoke(t206626, NM(562), SITE(130328), t206627, uint32_t(2)); }); });
(void)({ const Value t206631 = P15_86783; ({ const Value t206632[] = {Value(a2_86794), Value(0.0), Value(3.8), Value(0.85), ({ const Value t206633 = T6_86782; ({ const Value t206634[] = {({ Value t206635 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t206635, Jmod(e_86793, 3.0)); })}; invoke(t206633, NM(559), SITE(130329), t206634, uint32_t(1)); }); })}; invoke(t206631, NM(476), SITE(130330), t206632, uint32_t(5)); }); });
if (less(eve6_86789, Value(0.3), 1)) {
{ double k_86795 = 0.0;
for (; (k_86795 < 8.0); (k_86795 = (k_86795 + 1.0))) {
(void)({ const Value t206637 = P15_86783; ({ const Value t206638[] = {Value(((a2_86794 + 0.3) + (k_86795 * 0.45))), Value(1.0), Value(0.16), ({ const Value t206639 = T6_86782; ({ const Value t206640[] = {({ Value t206642 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t206642, Jmod(({ double t206641 = e_86793; (t206641 + k_86795); }), 3.0)); })}; invoke(t206639, NM(559), SITE(130331), t206640, uint32_t(1)); }); }), Value(false)}; invoke(t206637, NM(349), SITE(130332), t206638, uint32_t(5)); }); });
} }
}
if (less(eve6_86789, Value(0.05), 1)) {
{
(void)({ const Value t206643 = P15_86783; ({ const Value t206644[] = {listed({listed({listed({Value((a2_86794 + 0.2)), Value(0.85)}), listed({Value((a2_86794 + 0.2)), Value(2.0)})})}), get(T6_86782, NM(49), SITE(130333)), Value(0.9)}; invoke(t206643, NM(210), SITE(130334), t206644, uint32_t(3)); }); });
(void)({ Value t206649 = add(add(get(i_86781, NM(103), SITE(130335)), Value(a2_86794)), Value(2.0)); Value t206650 = add(get(i_86781, NM(493), SITE(130336)), Value(0.5)); f14274(t206649, t206650, ({ Obj* t206645 = object(3); copyInto(t206645, ({ const Value t206646 = K2_86780; ({ const Value t206647[] = {({ Value t206648 = get(i_86781, NM(492), SITE(130337)); add(t206648, Value(e_86793)); })}; invoke(t206646, NM(631), SITE(130338), t206647, uint32_t(1)); }); })); t206645->put(NM(370), Value((truthy(double(i32(e_86793) & i32(1.0))) ? 1.0 : (-1.0)))); t206645->put(NM(460), TX(12930)); Value{t206645}; }), c2_86785, P15_86783, K2_86780); });
{ double q2_86796 = 0.0;
for (; (q2_86796 < 4.0); (q2_86796 = (q2_86796 + 1.0))) {
{
Value u_86797 = ({ double t206652 = q2_86796; f417(time_86786, 0.2, t206652, Value(4.0), Value((e_86793 * 0.13))); });
if ((Jmod(e_86793, 2.0) == 0.0)) {
(void)({ Value t206661 = ({ const Value t206653 = P15_86783; ({ const Value t206654[] = {add(Value((a2_86794 + 1.5)), u_86797)}; invoke(t206653, NM(477), SITE(130339), t206654, uint32_t(1)); }); }); Value t206662 = ({ const Value t206655 = P15_86783; ({ const Value t206656[] = {Value((1.2 + (4.6 * num(u_86797))))}; invoke(t206655, NM(560), SITE(130340), t206656, uint32_t(1)); }); }); double t206663 = ({ double t206657 = (0.3 + (1.3 * num(u_86797))); (t206657 * num(get(T6_86782, NM(302), SITE(130341)))); }); Value t206664 = ({ const Value t206658 = K2_86780; ({ const Value t206659[] = {get(L5_86784, NM(579), SITE(130342)), G.WARM17_3286, Value((0.4 * num(get(L5_86784, NM(65), SITE(130343)))))}; invoke(t206658, NM(556), SITE(130344), t206659, uint32_t(3)); }); }); double t206665 = ({ double t206660 = (0.36 * num(eve6_86789)); (t206660 * (1.0 - num(u_86797))); }); f425(c2_86785, t206661, t206662, t206663, t206664, Value(t206665), Value(q2_86796)); });
}
}
} }
}
}
}
} }
{ double e_86798 = 0.0;
for (; (e_86798 < 8.0); (e_86798 = (e_86798 + 1.0))) {
if ((less(eve6_86789, Value(0.3), 1) || (e_86798 < 2.0))) {
(void)({ double t206676 = ({ double t206669 = ({ double t206667 = (num(get(i_86781, NM(103), SITE(130345))) - 20.0); (t206667 + (e_86798 * 5.6)); }); (t206669 + (1.6 * std::sin(({ double t206668 = (num(time_86786) * 0.15); (t206668 + (e_86798 * 2.0)); })))); }); double t206677 = (num(get(i_86781, NM(493), SITE(130346))) - 1.8); f14274(Value(t206676), Value(t206677), ({ Obj* t206670 = object(3); copyInto(t206670, ({ const Value t206671 = K2_86780; ({ const Value t206672[] = {Value(({ double t206673 = Jmod(num(get(i_86781, NM(492), SITE(130347))), 50.0); (t206673 + e_86798); }))}; invoke(t206671, NM(631), SITE(130348), t206672, uint32_t(1)); }); })); t206670->put(NM(370), Value(((std::cos(({ double t206674 = (num(time_86786) * 0.15); (t206674 + (e_86798 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t206670->put(NM(496), (truthy(Jmod(e_86798, 3.0)) ? Value(({ double t206675 = (num(time_86786) * 2.4); (t206675 + e_86798); })) : ({ 0.0; undefined; }))); Value{t206670}; }), c2_86785, P15_86783, K2_86780); });
}
} }
for (Walk t206678(listed({Value((-26.0)), Value(25.0)})); t206678.next();) { Value a2_86799 = t206678.now();
(void)({ Value t206681 = add(get(i_86781, NM(103), SITE(130349)), a2_86799); Value t206682 = get(i_86781, NM(493), SITE(130350)); double t206683 = double(i32(num(a2_86799)) & i32(7.0)); Value t206684 = get(T6_86782, NM(559), SITE(130351)); Value t206685 = ({ 0.0; undefined; }); f2980(K2_86780, TX(2239), t206681, t206682, Value(10.0), Value(t206683), t206684, t206685, ({ const Value t206679 = P15_86783; ({ const Value t206680[] = {Value(0.0)}; invoke(t206679, NM(560), SITE(130352), t206680, uint32_t(1)); }); })); });
}
if (less(get(L5_86784, NM(65), SITE(130353)), Value(0.01), 1)) {
{
(void)({ const Value t206686[] = {K2_86780, P15_86783, ({ const Value t206687 = global(NM(122), SITE(130354)); ({ const Value t206688[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14275, "", 2, {}, 2))}; invoke(t206687, NM(123), SITE(130355), t206688, uint32_t(2)); }); }), G.OIL_3289, eve6_86789, Value(2.4)}; call(G.lampRow_3234, undefined, t206686, uint32_t(6)); });
(void)({ const Value t206689[] = {K2_86780, ({ const Value t206690 = P15_86783; ({ const Value t206691[] = {Value(0.0)}; invoke(t206690, NM(477), SITE(130356), t206691, uint32_t(1)); }); }), ({ const Value t206692 = P15_86783; ({ const Value t206693[] = {Value(2.0)}; invoke(t206692, NM(560), SITE(130357), t206693, uint32_t(1)); }); }), Value((25.0 * num(get(T6_86782, NM(302), SITE(130358))))), G.OIL_3289, Value(({ double t206694 = (0.3 * num(eve6_86789)); (t206694 * num(get(L5_86784, NM(65), SITE(130359)))); }))}; call(G.glow3_3175, undefined, t206689, uint32_t(6)); });
}
}
return undefined;
}
// blanketriders 106441
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87004 = c[0]; Value q2_87005 = c[1]; Value T6_87006 = c[2]; 
double n3_87007 = (1.0 + double(i32((num(({ const Value t207287 = T6_87006; ({ const Value t207288[] = {Value(1.0)}; invoke(t207287, NM(61), SITE(130787), t207288, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87008 = (less(({ const Value t207289 = T6_87006; ({ const Value t207290[] = {Value(2.0)}; invoke(t207289, NM(61), SITE(130788), t207290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87009 = less(({ const Value t207291 = T6_87006; ({ const Value t207292[] = {Value(4.0)}; invoke(t207291, NM(61), SITE(130789), t207292, uint32_t(1)); }); }), Value(0.7), 0); const Value t207294 = listOf((run9_87009 ? ({ const Value t207293[] = {K2_87004, T6_87006, Value(1.7), Value(36.0)}; call(G.pace2_3318, undefined, t207293, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87010 = element(t207294, 0.0); Value a2_87011 = element(t207294, 1.0); Value f3_87012 = get(T6_87006, NM(204), SITE(130790));
(void)({ const Value t207295[] = {K2_87004, a2_87011, Value(function(w14308, "", 0, {Value(n3_87007), q2_87005, Value(dir_87008), u_87010, K2_87004, T6_87006, Value(run9_87009), f3_87012}, 2))}; call(G.faded_3319, undefined, t207295, uint32_t(3)); });
return undefined;
}
// sand2 106549
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value X_87149 = c[0]; Value z_87150 = c[1]; Value base11_87151 = c[2]; Value k_87152 = c[3]; Value sd_87153 = c[4]; 
Value n3_87154 = ({ const Value t207502[] = {sd_87153, k_87152, X_87149, z_87150}; call(G.roll3_3333, undefined, t207502, uint32_t(4)); }); double off3_87155 = Jmax(0.0, (num(z_87150) - 45.0)); Value low9_87156 = add(add(base11_87151, Value(((num(({ const Value t207503[] = {Value(off3_87155), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207503, uint32_t(3)); })) * 1.2) * num(n3_87154)))), Value((off3_87155 * 0.003)));
if (less(z_87150, Value(420.0), 0)) {
return low9_87156;
}
double w_87157 = ((num(z_87150) * 0.2) + 260.0); double a2_87158 = (1.0 - std::fabs(num(({ const Value t207504[] = {sd_87153, add(k_87152, Value(100.0)), Value((num(X_87149) / w_87157))}; call(G.noise_269, undefined, t207504, uint32_t(3)); })))); double b_87159 = (1.0 - std::fabs(num(({ const Value t207505[] = {sd_87153, add(k_87152, Value(120.0)), Value((num(X_87149) / (w_87157 * 0.42)))}; call(G.noise_269, undefined, t207505, uint32_t(3)); })))); Value on14_87160 = ({ const Value t207506[] = {({ const Value t207507[] = {sd_87153, add(k_87152, Value(160.0)), Value((num(X_87149) / 5200.0))}; call(G.noise_269, undefined, t207507, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t207506, uint32_t(3)); }); double tall2_87161 = (less(z_87150, Value(700.0), 0) ? 26.0 : (less(z_87150, Value(1300.0), 0) ? 70.0 : (less(z_87150, Value(2600.0), 0) ? 130.0 : (less(z_87150, Value(5000.0), 0) ? 200.0 : (less(z_87150, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87156, Value(({ double t207508 = ((tall2_87161 * num(on14_87160)) * ((0.1 + (0.66 * Jpow(a2_87158, 2.2))) + (((0.26 * b_87159) * b_87159) * a2_87158))); (t207508 * (less(z_87150, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 106558
Value w14339(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87168 = c.fn->held_()[0]; const Value b_87169 = c.fn->held_()[1]; const Value most2_87170 = c.fn->held_()[2];  Value d_87171 = c[0]; 
return ({ const Value t207519[] = {a2_87168, b_87169, Value((num(({ const Value t207520[] = {d_87171}; call(G.rainNorth_3345, undefined, t207520, uint32_t(1)); })) * num(most2_87170)))}; call(G.rgb8_3325, undefined, t207519, uint32_t(3)); });
}
// dry 106857
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value d_87183 = c[0]; 
return Value(((0.3 * num(({ const Value t207527[] = {d_87183}; call(G.green3_3324, undefined, t207527, uint32_t(1)); }))) - 0.12));
}
// function 107935
Value w14401(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87278 = c.fn->held_()[0]; const Value S44_87277 = c.fn->held_()[1]; const Value mat5_87279 = c.fn->held_()[2];   
(void)({ const Value t207773 = P15_87278; ({ const Value t207774[] = {({ const Value t207775 = global(NM(122), SITE(131008)); ({ const Value t207776[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14402, "", 2, {S44_87277}, 2))}; invoke(t207775, NM(123), SITE(131009), t207776, uint32_t(2)); }); }), ({ const Value t207777[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87279, undefined, t207777, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87277, NM(302), SITE(131010))))))}; invoke(t207773, NM(210), SITE(131011), t207774, uint32_t(3)); }); });
(void)({ const Value t207778 = P15_87278; ({ const Value t207779[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t207780[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87279, undefined, t207780, uint32_t(1)); })}; invoke(t207778, NM(476), SITE(131012), t207779, uint32_t(5)); }); });
(void)({ const Value t207781 = S44_87277; ({ const Value t207782[] = {Value((-1.3)), made(SHAPE(2070), {Value(0.1), TX(1076), Value(1.0)})}; invoke(t207781, NM(505), SITE(131013), t207782, uint32_t(2)); }); });
(void)({ const Value t207783[] = {S44_87277, Value(2.6), Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.sit_3357, undefined, t207783, uint32_t(4)); });
return undefined;
}
// function 108326
Value w14467(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87533 = c.fn->held_()[0]; const Value X_87529 = c.fn->held_()[1];  Value q2_87541 = c[0]; 
return ({ const Value t208394[] = {({ const Value t208395[] = {sd_87533, Value(610.0), Value((num(add(X_87529, q2_87541)) / 1700.0))}; call(G.noise_269, undefined, t208395, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t208394, uint32_t(3)); });
}
// function 109375
Value w14545(const Call& c) { (void)c;   const Value k_87748 = c.fn->held_()[0];  Value q2_87749 = c[0]; 
return Value((truthy(element(q2_87749, k_87748)) ? 1.0 : 0.0));
}
// capelight 109821
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87840 = c[0]; Value i_87841 = c[1]; Value T6_87842 = c[2]; 
const Value t208967 = T6_87842; needObject(t208967); Value r4_87843 = get(t208967, NM(61), SITE(131662)); Value P15_87844 = ({ const Value t208968[] = {K2_87840, i_87841, T6_87842}; call(G.begin_3421, undefined, t208968, uint32_t(3)); }); const Value t208969 = K2_87840; needObject(t208969); Value c2_87845 = get(t208969, NM(186), SITE(131663)); Value L5_87846 = get(t208969, NM(207), SITE(131664)); Value time_87847 = get(t208969, NM(502), SITE(131665)); Value mat5_87848 = ({ const Value t208970[] = {K2_87840}; call(G.near6_3171, undefined, t208970, uint32_t(1)); }); double H7_87849 = 34.0; double red_87851 = double(i32(num(get(i_87841, NM(492), SITE(131666)))) & i32(1.0)); Value dark5_87852 = ({ const Value t208971[] = {(truthy(red_87851) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_87848, undefined, t208971, uint32_t(1)); }); Value l_87853 = Value(array());
(void)({ const Value t208972 = P15_87844; ({ const Value t208973[] = {listed({listed({Value((-num(f14559(0.0, H7_87849)))), Value(0.0)}), listed({Value((-num(f14559(H7_87849, H7_87849)))), Value(H7_87849)}), listed({f14559(H7_87849, H7_87849), Value(H7_87849)}), listed({f14559(0.0, H7_87849), Value(0.0)})}), ({ const Value t208974[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_87848, undefined, t208974, uint32_t(1)); })}; invoke(t208972, NM(562), SITE(131667), t208973, uint32_t(2)); }); });
{ double e_87855 = 0.0;
for (; (e_87855 < 5.0); (e_87855 = (e_87855 + 1.0))) {
{
double y_87856 = ((e_87855 * H7_87849) / 5.0); Value q2_87857 = Value(array());
{ double v_87858 = 0.0;
for (; (v_87858 <= 8.0); (v_87858 = (v_87858 + 1.0))) {
{
double u_87859 = (((v_87858 / 8.0) * 2.0) - 1.0); double y12_87860 = (y_87856 + ((((std::asin(u_87859) / M_PI) + 0.5) * H7_87849) / 5.0));
(void)({ const Value t208977 = q2_87857; ({ const Value t208978[] = {listed({Value((num(f14559(y12_87860, H7_87849)) * u_87859)), Value(y12_87860)})}; invoke(t208977, NM(2), SITE(131668), t208978, uint32_t(1)); }); });
}
} }
{ double v_87861 = 8.0;
for (; (v_87861 >= 0.0); (v_87861 = (v_87861 - 1.0))) {
{
double u_87862 = (((v_87861 / 8.0) * 2.0) - 1.0); double y12_87863 = Jmin(H7_87849, ((y_87856 + ((((std::asin(u_87862) / M_PI) + 0.5) * H7_87849) / 5.0)) + (H7_87849 / 10.0)));
(void)({ const Value t208980 = q2_87857; ({ const Value t208981[] = {listed({Value((num(f14559(y12_87863, H7_87849)) * u_87862)), Value(y12_87863)})}; invoke(t208980, NM(2), SITE(131669), t208981, uint32_t(1)); }); });
}
} }
(void)({ const Value t208982 = l_87853; ({ const Value t208983[] = {q2_87857}; invoke(t208982, NM(2), SITE(131670), t208983, uint32_t(1)); }); });
}
} }
for (Walk t208984(l_87853); t208984.next();) { Value q2_87864 = t208984.now();
(void)({ const Value t208985 = P15_87844; ({ const Value t208986[] = {q2_87864, dark5_87852, Value(false)}; invoke(t208985, NM(562), SITE(131671), t208986, uint32_t(3)); }); });
}
(void)({ const Value t208987 = P15_87844; ({ const Value t208988[] = {listed({listed({listed({Value((-num(f14559(0.0, H7_87849)))), Value(0.0)}), listed({Value((-num(f14559(H7_87849, H7_87849)))), Value(H7_87849)})}), listed({listed({f14559(0.0, H7_87849), Value(0.0)}), listed({f14559(H7_87849, H7_87849), Value(H7_87849)})})})}; invoke(t208987, NM(210), SITE(131672), t208988, uint32_t(1)); }); });
(void)({ const Value t208989 = P15_87844; ({ const Value t208990[] = {Value((-3.0)), Value(H7_87849), Value(6.0), Value(0.5), dark5_87852}; invoke(t208989, NM(476), SITE(131673), t208990, uint32_t(5)); }); });
(void)({ const Value t208991 = P15_87844; ({ const Value t208992[] = {({ Arr* t208993 = array(2); t208993->push(listed({listed({Value((-3.0)), Value((H7_87849 + 1.4))}), listed({Value(3.0), Value((H7_87849 + 1.4))})})); spread(t208993, ({ const Value t208994 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t208995[] = {Value(function(w14560, "", 1, {Value(H7_87849)}, 2))}; invoke(t208994, NM(16), SITE(131674), t208995, uint32_t(1)); }); })); Value{t208993}; })}; invoke(t208991, NM(210), SITE(131675), t208992, uint32_t(1)); }); });
(void)({ const Value t208996 = P15_87844; ({ const Value t208997[] = {Value((-1.5)), Value((H7_87849 + 0.5)), Value(3.0), Value(2.8), ({ const Value t208998 = K2_87840; ({ const Value t208999[] = {({ const Value t209000 = K2_87840; ({ const Value t209001[] = {({ const Value t209002 = L5_87846; ({ const Value t209003[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209002, NM(193), SITE(131676), t209003, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_87846, NM(65), SITE(131677)))))}; invoke(t209000, NM(556), SITE(131678), t209001, uint32_t(3)); }); })}; invoke(t208998, NM(555), SITE(131679), t208999, uint32_t(1)); }); })}; invoke(t208996, NM(476), SITE(131680), t208997, uint32_t(5)); }); });
(void)({ const Value t209004 = P15_87844; ({ const Value t209005[] = {listed({listed({Value((-2.0)), Value((H7_87849 + 3.2))}), listed({Value(0.0), Value((H7_87849 + 5.2))}), listed({Value(2.0), Value((H7_87849 + 3.2))})}), dark5_87852}; invoke(t209004, NM(562), SITE(131681), t209005, uint32_t(2)); }); });
(void)({ const Value t209006 = P15_87844; ({ const Value t209007[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209008[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_87848, undefined, t209008, uint32_t(1)); })}; invoke(t209006, NM(476), SITE(131682), t209007, uint32_t(5)); }); });
(void)({ const Value t209009 = P15_87844; ({ const Value t209010[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209011[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_87848, undefined, t209011, uint32_t(1)); })}; invoke(t209009, NM(562), SITE(131683), t209010, uint32_t(2)); }); });
(void)({ const Value t209012 = P15_87844; ({ const Value t209013[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209014[] = {K2_87840, ({ const Value t209015[] = {Value(1.0)}; call(r4_87843, undefined, t209015, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209014, uint32_t(2)); })}; invoke(t209012, NM(476), SITE(131684), t209013, uint32_t(5)); }); });
(void)({ const Value t209016 = P15_87844; ({ const Value t209017[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209018[] = {K2_87840, ({ const Value t209019[] = {Value(2.0)}; call(r4_87843, undefined, t209019, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209018, uint32_t(2)); })}; invoke(t209016, NM(476), SITE(131685), t209017, uint32_t(5)); }); });
(void)({ const Value t209020 = P15_87844; ({ const Value t209021[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209022[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_87848, undefined, t209022, uint32_t(1)); })}; invoke(t209020, NM(476), SITE(131686), t209021, uint32_t(5)); }); });
for (Walk t209023(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209023.next();) { const Value t209024 = listOf(t209023.now()); Value x_87866 = element(t209024, 0.0); Value h4_87867 = element(t209024, 1.0);
(void)({ double t209026 = double(i32(num(add(get(i_87841, NM(492), SITE(131687)), x_87866))) | i32(0.0)); f3284(K2_87840, P15_87844, x_87866, h4_87867, Value(t209026), ({ const Value t209025[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87848, undefined, t209025, uint32_t(1)); }), undefined); });
}
if (less(get(L5_87846, NM(65), SITE(131688)), Value(0.05), 1)) {
{
Value t_87868 = ({ double t209027 = (num(time_87847) * 0.52); add(Value(t209027), get(i_87841, NM(492), SITE(131689))); }); Value a2_87869 = get(L5_87846, NM(65), SITE(131690));
for (Walk t209028(listed({Value(0.0), Value(M_PI)})); t209028.next();) { Value d_87870 = t209028.now();
{
double u_87871 = std::cos(num(add(t_87868, d_87870))); double v_87872 = std::sin(num(add(t_87868, d_87870))); Value x_87873 = ({ const Value t209029 = P15_87844; ({ const Value t209030[] = {Value(0.0)}; invoke(t209029, NM(477), SITE(131691), t209030, uint32_t(1)); }); }); Value y_87874 = ({ const Value t209031 = P15_87844; ({ const Value t209032[] = {Value((H7_87849 + 1.9))}; invoke(t209031, NM(560), SITE(131692), t209032, uint32_t(1)); }); }); double L22_87875 = (260.0 * std::fabs(u_87871));
if (((v_87872 < (-0.05)) && (std::fabs(u_87871) < 0.4))) {
continue;
}
Value g_87876 = ({ const Value t209033 = c2_87845; ({ const Value t209034[] = {x_87873, y_87874, add(x_87873, Value((Jsign(u_87871) * L22_87875))), y_87874}; invoke(t209033, NM(301), SITE(131693), t209034, uint32_t(4)); }); });
(void)({ const Value t209035 = g_87876; ({ const Value t209036[] = {Value(0.0), ({ const Value t209037 = K2_87840; ({ const Value t209038[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_87869)))}; invoke(t209037, NM(555), SITE(131694), t209038, uint32_t(2)); }); })}; invoke(t209035, NM(45), SITE(131695), t209036, uint32_t(2)); }); });
(void)({ const Value t209039 = g_87876; ({ const Value t209040[] = {Value(1.0), ({ const Value t209041 = K2_87840; ({ const Value t209042[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209041, NM(555), SITE(131696), t209042, uint32_t(2)); }); })}; invoke(t209039, NM(45), SITE(131697), t209040, uint32_t(2)); }); });
(void)({ const Value t209043 = g_87876; set(c2_87845, NM(27), t209043, SITE(131698)); t209043; });
(void)({ const Value t209044 = c2_87845; invoke(t209044, NM(119), SITE(131699), nullptr, uint32_t(0)); });
(void)({ const Value t209045 = c2_87845; ({ const Value t209046[] = {x_87873, y_87874}; invoke(t209045, NM(326), SITE(131700), t209046, uint32_t(2)); }); });
(void)({ const Value t209047 = c2_87845; ({ const Value t209048[] = {add(x_87873, Value((Jsign(u_87871) * L22_87875))), Value(((num(y_87874) - 5.0) - (12.0 * std::fabs(u_87871))))}; invoke(t209047, NM(276), SITE(131701), t209048, uint32_t(2)); }); });
(void)({ const Value t209049 = c2_87845; ({ const Value t209050[] = {add(x_87873, Value((Jsign(u_87871) * L22_87875))), add(add(y_87874, Value(5.0)), Value((12.0 * std::fabs(u_87871))))}; invoke(t209049, NM(276), SITE(131702), t209050, uint32_t(2)); }); });
(void)({ const Value t209051 = c2_87845; invoke(t209051, NM(277), SITE(131703), nullptr, uint32_t(0)); });
(void)({ const Value t209052 = c2_87845; invoke(t209052, NM(204), SITE(131704), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209053[] = {K2_87840, ({ const Value t209054 = P15_87844; ({ const Value t209055[] = {Value(0.0)}; invoke(t209054, NM(477), SITE(131705), t209055, uint32_t(1)); }); }), ({ const Value t209056 = P15_87844; ({ const Value t209057[] = {Value((H7_87849 + 1.9))}; invoke(t209056, NM(560), SITE(131706), t209057, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_87868))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_87868, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_87869)))}; call(G.glow3_3175, undefined, t209053, uint32_t(6)); });
}
}
return undefined;
}
// villa 110036
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88026 = c[0]; Value i_88027 = c[1]; Value T6_88028 = c[2]; 
Value P15_88029 = ({ const Value t209464[] = {K2_88026, i_88027, T6_88028}; call(G.begin_3421, undefined, t209464, uint32_t(3)); }); Value mat5_88030 = ({ const Value t209465[] = {K2_88026}; call(G.near6_3171, undefined, t209465, uint32_t(1)); }); Value q2_88031 = ({ const Value t209466[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88030, undefined, t209466, uint32_t(1)); }); Value tile2_88032 = ({ const Value t209467[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88030, undefined, t209467, uint32_t(1)); }); Value dark5_88033 = ({ const Value t209468 = K2_88026; ({ const Value t209469[] = {({ const Value t209470 = K2_88026; ({ const Value t209471[] = {({ const Value t209472 = get(K2_88026, NM(207), SITE(131963)); ({ const Value t209473[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t209472, NM(193), SITE(131964), t209473, uint32_t(1)); }); }), G.WARM18_3411, Value((0.8 * num(({ const Value t209474 = get(K2_88026, NM(207), SITE(131965)); ({ const Value t209475[] = {Value(0.4), Value(0.5)}; invoke(t209474, NM(154), SITE(131966), t209475, uint32_t(2)); }); }))))}; invoke(t209470, NM(556), SITE(131967), t209471, uint32_t(3)); }); })}; invoke(t209468, NM(555), SITE(131968), t209469, uint32_t(1)); }); });
(void)({ const Value t209476 = P15_88029; ({ const Value t209477[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88031}; invoke(t209476, NM(476), SITE(131969), t209477, uint32_t(5)); }); });
(void)({ const Value t209478 = P15_88029; ({ const Value t209479[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88032}; invoke(t209478, NM(562), SITE(131970), t209479, uint32_t(2)); }); });
(void)({ const Value t209480 = P15_88029; ({ const Value t209481[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88031}; invoke(t209480, NM(476), SITE(131971), t209481, uint32_t(5)); }); });
(void)({ const Value t209482 = P15_88029; ({ const Value t209483[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88032}; invoke(t209482, NM(562), SITE(131972), t209483, uint32_t(2)); }); });
{ double e_88034 = 0.0;
for (; (e_88034 < 5.0); (e_88034 = (e_88034 + 1.0))) {
{
double x_88035 = ((-11.6) + (e_88034 * 3.4));
(void)({ const Value t209485 = P15_88029; ({ const Value t209486[] = {listed({listed({Value(x_88035), Value(0.0)}), listed({Value(x_88035), Value(2.6)}), listed({Value(x_88035), Value(4.0), Value((x_88035 + 1.2)), Value(4.0)}), listed({Value((x_88035 + 2.4)), Value(4.0), Value((x_88035 + 2.4)), Value(2.6)}), listed({Value((x_88035 + 2.4)), Value(0.0)})}), dark5_88033}; invoke(t209485, NM(747), SITE(131973), t209486, uint32_t(2)); }); });
(void)({ const Value t209487 = P15_88029; ({ const Value t209488[] = {Value((x_88035 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t209489[] = {K2_88026, ({ const Value t209490[] = {get(i_88027, NM(492), SITE(131974)), Value(e_88034)}; call(G.hash_268, undefined, t209490, uint32_t(2)); })}; call(G.pane7_3173, undefined, t209489, uint32_t(2)); })}; invoke(t209487, NM(476), SITE(131975), t209488, uint32_t(5)); }); });
}
} }
(void)({ const Value t209491 = P15_88029; ({ const Value t209492[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t209493[] = {K2_88026, Value(0.3)}; call(G.pane7_3173, undefined, t209493, uint32_t(2)); })}; invoke(t209491, NM(747), SITE(131976), t209492, uint32_t(2)); }); });
(void)({ const Value t209494 = P15_88029; ({ const Value t209495[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t209496[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88030, undefined, t209496, uint32_t(1)); })}; invoke(t209494, NM(476), SITE(131977), t209495, uint32_t(5)); }); });
for (Walk t209497(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t209497.next();) { const Value t209498 = listOf(t209497.now()); Value x_88036 = element(t209498, 0.0); Value h4_88037 = element(t209498, 1.0);
(void)({ double t209500 = double(i32(num(add(get(i_88027, NM(492), SITE(131978)), x_88036))) | i32(0.0)); f3284(K2_88026, P15_88029, x_88036, h4_88037, Value(t209500), ({ const Value t209499[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88030, undefined, t209499, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t209501[] = {K2_88026, P15_88029, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209501, uint32_t(4)); });
return undefined;
}
// function 110651
Value w14623(const Call& c) { (void)c;     Value __88417 = c[0]; Value e_88418 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88418) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88418) * 0.18)))})});
}
// r4 112590
Value f14766(double n3_89336, Value T6_89323, Box* e_89327) { 
return ({ const Value t213529 = T6_89323; ({ const Value t213530[] = {Value(((num(e_89327->v) * 17.0) + n3_89336))}; invoke(t213529, NM(61), SITE(134410), t213530, uint32_t(1)); }); });
}
// poolhotel 113974
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90236 = c[0]; Value i_90237 = c[1]; Value T6_90238 = c[2]; 
Value P15_90239 = ({ const Value t216296[] = {K2_90236, get(T6_90238, NM(477), SITE(135921)), add(({ const Value t216297 = K2_90236; ({ const Value t216298[] = {({ const Value t216299 = get(K2_90236, NM(500), SITE(135922)); ({ const Value t216300[] = {get(i_90237, NM(103), SITE(135923))}; invoke(t216299, NM(42), SITE(135924), t216300, uint32_t(1)); }); }), get(i_90237, NM(493), SITE(135925))}; invoke(t216297, NM(593), SITE(135926), t216298, uint32_t(2)); }); }), Value(1.0)), get(T6_90238, NM(302), SITE(135927)), get(T6_90238, NM(49), SITE(135928))}; call(G.pen5_3174, undefined, t216296, uint32_t(5)); }); Value mat5_90240 = ({ const Value t216301[] = {K2_90236}; call(G.near6_3171, undefined, t216301, uint32_t(1)); }); const Value t216302 = K2_90236; needObject(t216302); Value L5_90241 = get(t216302, NM(207), SITE(135929)); double w_90242 = 52.0; double a2_90243 = (-26.0); Value wall6_90244 = ({ const Value t216303[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90240, undefined, t216303, uint32_t(1)); });
(void)({ const double t216304 = 0.9; set(get(K2_90236, NM(186), SITE(135930)), NM(290), Value(t216304), SITE(135931)); t216304; });
(void)({ const Value t216305 = P15_90239; ({ const Value t216306[] = {listed({listed({Value(a2_90243), Value(0.0)}), listed({Value(a2_90243), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90243 + w_90242)), Value(30.0)}), listed({Value((a2_90243 + w_90242)), Value(0.0)})}), wall6_90244}; invoke(t216305, NM(747), SITE(135932), t216306, uint32_t(2)); }); });
{ double f3_90245 = 0.0;
for (; (f3_90245 < 8.0); (f3_90245 = (f3_90245 + 1.0))) {
{
double y_90246 = (5.0 + (f3_90245 * 3.2));
(void)({ const Value t216308 = P15_90239; ({ const Value t216309[] = {listed({listed({Value((a2_90243 + 1.0)), Value(y_90246)}), listed({Value((a2_90243 + 1.0)), Value((y_90246 + 1.7))}), listed({Value(0.0), Value(((y_90246 + 1.7) + ((0.4 * f3_90245) / 2.0))), Value(((a2_90243 + w_90242) - 1.0)), Value((y_90246 + 1.7))}), listed({Value(((a2_90243 + w_90242) - 1.0)), Value(y_90246)}), listed({Value(0.0), Value((y_90246 + ((0.4 * f3_90245) / 2.0))), Value((a2_90243 + 1.0)), Value(y_90246)})}), ({ const Value t216310 = K2_90236; ({ const Value t216311[] = {({ const Value t216312 = K2_90236; ({ const Value t216313[] = {({ const Value t216314 = L5_90241; ({ const Value t216315[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t216314, NM(193), SITE(135933), t216315, uint32_t(1)); }); }), get(L5_90241, NM(579), SITE(135934)), Value(0.2)}; invoke(t216312, NM(556), SITE(135935), t216313, uint32_t(3)); }); })}; invoke(t216310, NM(555), SITE(135936), t216311, uint32_t(1)); }); }), Value(false)}; invoke(t216308, NM(747), SITE(135937), t216309, uint32_t(3)); }); });
if (less(get(L5_90241, NM(65), SITE(135938)), Value(0.01), 1)) {
{ double e_90247 = 0.0;
for (; (e_90247 < 16.0); (e_90247 = (e_90247 + 1.0))) {
{
Value on14_90248 = ({ const Value t216317 = L5_90241; ({ const Value t216318[] = {({ const Value t216319[] = {get(i_90237, NM(492), SITE(135939)), Value(f3_90245), Value(e_90247)}; call(G.hash_268, undefined, t216319, uint32_t(3)); }), ({ const Value t216320[] = {get(i_90237, NM(492), SITE(135940)), Value(e_90247), Value((f3_90245 + 9.0))}; call(G.hash_268, undefined, t216320, uint32_t(3)); })}; invoke(t216317, NM(154), SITE(135941), t216318, uint32_t(2)); }); });
if (less(on14_90248, Value(0.03), 1)) {
(void)({ const Value t216321 = P15_90239; ({ const Value t216322[] = {Value(((a2_90243 + 2.0) + (e_90247 * 3.1))), Value(((y_90246 + 0.1) + ({ double t216323 = (0.2 * f3_90245); (t216323 * (1.0 - (std::fabs((e_90247 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t216324 = K2_90236; ({ const Value t216325[] = {G.WARM20_3535, Value((0.84 * num(on14_90248)))}; invoke(t216324, NM(555), SITE(135942), t216325, uint32_t(2)); }); }), Value(false)}; invoke(t216321, NM(476), SITE(135943), t216322, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t216326 = P15_90239; ({ const Value t216327[] = {({ const Value t216328 = global(NM(122), SITE(135944)); ({ const Value t216329[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14911, "", 2, {Value(a2_90243)}, 2))}; invoke(t216328, NM(123), SITE(135945), t216329, uint32_t(2)); }); }), wall6_90244, Value(1.4)}; invoke(t216326, NM(210), SITE(135946), t216327, uint32_t(3)); }); });
(void)({ const Value t216330 = P15_90239; ({ const Value t216331[] = {Value((a2_90243 - 2.0)), Value(0.0), Value((w_90242 + 4.0)), Value(3.6), ({ const Value t216332[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90240, undefined, t216332, uint32_t(1)); })}; invoke(t216330, NM(476), SITE(135947), t216331, uint32_t(5)); }); });
(void)({ const Value t216333 = P15_90239; ({ const Value t216334[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t216335 = K2_90236; ({ const Value t216336[] = {({ const Value t216337 = K2_90236; ({ const Value t216338[] = {({ const Value t216339 = L5_90241; ({ const Value t216340[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t216339, NM(193), SITE(135948), t216340, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t216341 = L5_90241; ({ const Value t216342[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216341, NM(220), SITE(135949), t216342, uint32_t(4)); }); }))))}; invoke(t216337, NM(556), SITE(135950), t216338, uint32_t(3)); }); })}; invoke(t216335, NM(555), SITE(135951), t216336, uint32_t(1)); }); })}; invoke(t216333, NM(476), SITE(135952), t216334, uint32_t(5)); }); });
(void)({ Value t216345 = get(i_90237, NM(492), SITE(135953)); f615(K2_90236, P15_90239, Value((-9.0)), 0.0, 18.0, 3.2, t216345, ({ const Value t216343 = L5_90241; ({ const Value t216344[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216343, NM(220), SITE(135954), t216344, uint32_t(4)); }); })); });
(void)({ const Value t216346 = P15_90239; ({ const Value t216347[] = {({ Arr* t216348 = array(2); t216348->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t216348, ({ const Value t216349 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t216350[] = {Value(function(w14912, "", 1, {}, 2))}; invoke(t216349, NM(16), SITE(135955), t216350, uint32_t(1)); }); })); Value{t216348}; }), ({ const Value t216351[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90240, undefined, t216351, uint32_t(1)); }), Value(1.4)}; invoke(t216346, NM(210), SITE(135956), t216347, uint32_t(3)); }); });
(void)({ const Value t216352[] = {K2_90236, P15_90239, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3169, NM(1027), SITE(135957)), Value(1.0)}; call(G.neonText2_3177, undefined, t216352, uint32_t(8)); });
for (Walk t216353(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t216353.next();) { Value x_90252 = t216353.now();
(void)({ double t216355 = (10.0 + double(i32(num(x_90252)) & i32(3.0))); Value t216356 = add(x_90252, Value(40.0)); f3284(K2_90236, P15_90239, x_90252, Value(t216355), t216356, ({ const Value t216354[] = {G.LEAF3_3536}; call(mat5_90240, undefined, t216354, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t216357 = P15_90239; ({ const Value t216358[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t216359[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90240, undefined, t216359, uint32_t(1)); })}; invoke(t216357, NM(476), SITE(135958), t216358, uint32_t(5)); }); });
(void)({ const Value t216360 = P15_90239; ({ const Value t216361[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t216362[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90240, undefined, t216362, uint32_t(1)); }), Value(false)}; invoke(t216360, NM(476), SITE(135959), t216361, uint32_t(6)); }); });
(void)({ const Value t216363 = P15_90239; ({ const Value t216364[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t216365[] = {G.CREAM6_3537}; call(mat5_90240, undefined, t216365, uint32_t(1)); }), Value(1.6)}; invoke(t216363, NM(210), SITE(135960), t216364, uint32_t(3)); }); });
if (truthy(({ const Value t216366[] = {K2_90236}; call(G.fair2_3549, undefined, t216366, uint32_t(1)); }))) {
{ double e_90253 = 0.0;
for (; (e_90253 < 4.0); (e_90253 = (e_90253 + 1.0))) {
{
(void)({ const Value t216368[] = {P15_90239, Value((13.0 + (e_90253 * 3.4))), ({ const Value t216369[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90240, undefined, t216369, uint32_t(1)); }), Value(double(i32(e_90253) & i32(1.0)))}; call(G.lounger_3456, undefined, t216368, uint32_t(4)); });
(void)({ const Value t216370[] = {K2_90236, P15_90239, Value((14.4 + (e_90253 * 3.4))), Value(2.3), ({ const Value t216371[] = {({ Value t216372 = G.SHADE_3417; element(t216372, e_90253); })}; call(mat5_90240, undefined, t216371, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t216370, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 114500
Value w14952(const Call& c) { (void)c;     Value e_90329 = c[0]; 
return Value(less(get(get(e_90329, NM(501), SITE(136002)), NM(489), SITE(136003)), Value(0.2), 0));
}
// species 114624
Value w14960(const Call& c) { (void)c;     Value r4_90337 = c[0]; 
return (less(r4_90337, Value(0.5), 0) ? listed({TX(2241), Value(9.0), Value(14.0)}) : (less(r4_90337, Value(0.84), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(2240), Value(9.0), Value(13.0)})));
}
// function 115041
Value w14993(const Call& c) { (void)c;      
return Value(0.0);
}
// box 115442
Value w15032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90552 = c[0]; Value y_90553 = c[1]; Value w_90554 = c[2]; Value h4_90555 = c[3]; Value v_90556 = c[4]; Value t216760 = c[5]; if (t216760.undef()) t216760 = Value(0.34); Value s2_90557 = t216760; 
const Value t216761 = self; needObject(t216761); Value c2_90558 = get(t216761, NM(186), SITE(136286));
if (truthy(v_90556)) {
{
(void)({ const Value t216766 = (!truthy(({ const Value t216764 = global(NM(122), SITE(136288)); ({ const Value t216765[] = {v_90556}; invoke(t216764, NM(785), SITE(136289), t216765, uint32_t(1)); }); })) ? v_90556 : ({ const Value t216762 = self; ({ const Value t216763[] = {v_90556}; invoke(t216762, NM(806), SITE(136287), t216763, uint32_t(1)); }); })); set(c2_90558, NM(27), t216766, SITE(136290)); t216766; });
(void)({ const Value t216767 = c2_90558; ({ const Value t216768[] = {x_90552, y_90553, w_90554, h4_90555}; invoke(t216767, NM(46), SITE(136291), t216768, uint32_t(4)); }); });
}
}
if (truthy(s2_90557)) {
{
(void)({ const Value t216769 = self; ({ const Value t216770[] = {(equal(s2_90557, Value(true)) ? Value(0.34) : s2_90557)}; invoke(t216769, NM(190), SITE(136292), t216770, uint32_t(1)); }); });
(void)({ const Value t216771 = c2_90558; ({ const Value t216772[] = {x_90552, y_90553, w_90554, h4_90555}; invoke(t216771, NM(637), SITE(136293), t216772, uint32_t(4)); }); });
}
}
return undefined;
}
// function 116606
Value w15168(const Call& c) { (void)c;   const Value e_91260 = c.fn->held_()[0];  Value q2_91262 = c[0]; 
return Value(equal(element(q2_91262, 0.0), e_91260));
}
// BENCH2 117168
Value w15206(const Call& c) { (void)c;     Value B14_91367 = c[0]; 
(void)({ const Value t218478 = B14_91367; ({ const Value t218479[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218478, NM(476), SITE(137193), t218479, uint32_t(5)); }); });
(void)({ const Value t218480 = B14_91367; ({ const Value t218481[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218480, NM(476), SITE(137194), t218481, uint32_t(5)); }); });
(void)({ const Value t218482 = B14_91367; ({ const Value t218483[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218482, NM(49), SITE(137195), t218483, uint32_t(3)); }); });
(void)({ const Value t218484 = B14_91367; ({ const Value t218485[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218484, NM(49), SITE(137196), t218485, uint32_t(3)); }); });
return undefined;
}
// ground 117464
Value w15223(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 118093
Value w15231(const Call& c) { (void)c;   const Value K2_91435 = c.fn->held_()[0];  Value h4_91437 = c[0]; 
return Value((({ Value t218616 = get(K2_91435, NM(498), SITE(137294)); less(t218616, add(get(h4_91437, NM(60), SITE(137295)), Value(14.0)), 1); }) && ({ Value t218617 = get(K2_91435, NM(499), SITE(137296)); less(t218617, Value((num(get(h4_91437, NM(129), SITE(137297))) - 14.0)), 0); })));
}
// function 121419
Value w15439(const Call& c) { (void)c;     Value s2_92546 = c[0]; 
return f3745(add(s2_92546, Value(60.0)), 1.05);
}
// species 121505
Value w15452(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// wood 121760
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value d_92649 = c[0]; 
return ({ const Value t221735[] = {d_92649, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3896, undefined, t221735, uint32_t(5)); });
}
// function 123799
Value w15602(const Call& c) { (void)c;     Value q2_93315 = c[0]; 
return Value((num(({ const Value t222816 = ({ const Value t222815 = get(q2_93315, NM(1695), SITE(139598)); truthy(t222815) ? t222815 : get(q2_93315, NM(1758), SITE(139599)); }); truthy(t222816) ? t222816 : Value(0.0); })) * 0.7));
}
// function 125044
Value w15647(const Call& c) { (void)c;   Box* q2_93646 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __93649 = c[0]; Value e_93650 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_93650)) / 12.0))), Value(f15646((num(e_93650) / 12.0), q2_93646))});
}
// bamboogrove 125227
Value w15666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93788 = c[0]; Value i_93789 = c[1]; Value T6_93790 = c[2]; 
Value P15_93791 = ({ const Value t223982[] = {K2_93788, T6_93790}; call(G.at10_4012, undefined, t223982, uint32_t(2)); }); Value f3_93792 = ({ const Value t223983[] = {K2_93788}; call(G.near6_3171, undefined, t223983, uint32_t(1)); }); Value s2_93793 = get(i_93789, NM(492), SITE(140189)); Value dim15_93794 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_93796 = 0.0;
for (; (e_93796 <= 28.0); (e_93796 = (e_93796 + 1.0))) {
{
double u_93797 = (((e_93796 / 28.0) * 2.0) - 1.0);
(void)({ const Value t223985 = dim15_93794; ({ const Value t223986[] = {listed({Value(((u_93797 * 21.4) + ((std::fabs(u_93797) > 0.9) ? (0.5 * num(({ const Value t223987[] = {s2_93793, Value(3.0), Value(e_93796)}; call(G.noise_269, undefined, t223987, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_93797), 7.0))) + (1.1 * num(({ const Value t223988[] = {s2_93793, Value(5.0), Value((e_93796 * 0.8))}; call(G.noise_269, undefined, t223988, uint32_t(3)); })))))})}; invoke(t223985, NM(2), SITE(140190), t223986, uint32_t(1)); }); });
}
} }
(void)({ const Value t223989 = dim15_93794; ({ const Value t223990[] = {listed({Value(21.6), Value(0.0)})}; invoke(t223989, NM(2), SITE(140191), t223990, uint32_t(1)); }); });
(void)({ const Value t223991 = P15_93791; ({ const Value t223992[] = {dim15_93794, ({ const Value t223993 = K2_93788; ({ const Value t223994[] = {({ const Value t223995 = K2_93788; ({ const Value t223996[] = {({ const Value t223997 = get(K2_93788, NM(207), SITE(140192)); ({ const Value t223998[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t223997, NM(193), SITE(140193), t223998, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.3)}; invoke(t223995, NM(556), SITE(140194), t223996, uint32_t(3)); }); })}; invoke(t223993, NM(555), SITE(140195), t223994, uint32_t(1)); }); }), Value(false)}; invoke(t223991, NM(562), SITE(140196), t223992, uint32_t(3)); }); });
{ double q2_93798 = 0.0;
for (; (q2_93798 < 3.0); (q2_93798 = (q2_93798 + 1.0))) {
{
Value l_93799 = Value(array()); Value n3_93800 = ({ Value t224000 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224000, q2_93798); });
{ double e_93801 = 0.0;
for (; less(Value(e_93801), n3_93800, 0); (e_93801 = (e_93801 + 1.0))) {
{
double x_93802 = ((-21.0) + ((42.0 * ({ double t224003 = e_93801; (t224003 + (0.8 * num(({ const Value t224002[] = {s2_93793, Value(e_93801), Value(q2_93798)}; call(G.hash_268, undefined, t224002, uint32_t(3)); })))); })) / num(n3_93800))); double sw_93803 = ({ double t224008 = (({ double t224006 = (0.5 + (0.5 * q2_93798)); (t224006 * std::sin(({ double t224005 = ({ double t224004 = (num(get(K2_93788, NM(502), SITE(140197))) * 0.5); (t224004 + (e_93801 * 0.7)); }); (t224005 + q2_93798); }))); }) * 0.22); (t224008 * (1.0 + (num(({ const Value t224007 = get(get(K2_93788, NM(501), SITE(140198)), NM(578), SITE(140199)); truthy(t224007) ? t224007 : Value(0.0); })) * 0.1))); }); double h4_93804 = (15.0 + (4.0 * num(({ const Value t224009[] = {s2_93793, Value(e_93801), Value((q2_93798 + 5.0))}; call(G.hash_268, undefined, t224009, uint32_t(3)); }))));
(void)({ const Value t224010 = l_93799; ({ const Value t224011[] = {listed({listed({Value(x_93802), Value(0.0)}), listed({Value((x_93802 + (sw_93803 * 0.3))), Value((h4_93804 * 0.5))}), listed({Value(((x_93802 + sw_93803) + (0.6 * (num(({ const Value t224012[] = {s2_93793, Value(e_93801), Value(9.0)}; call(G.hash_268, undefined, t224012, uint32_t(3)); })) - 0.5)))), Value(h4_93804)})})}; invoke(t224010, NM(2), SITE(140200), t224011, uint32_t(1)); }); });
}
} }
(void)({ const Value t224013 = P15_93791; ({ const Value t224014[] = {l_93799, ({ const Value t224015 = K2_93788; ({ const Value t224016[] = {({ const Value t224017 = K2_93788; ({ const Value t224018[] = {({ const Value t224019 = get(K2_93788, NM(207), SITE(140201)); ({ const Value t224020[] = {({ Value t224021 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224021, q2_93798); })}; invoke(t224019, NM(193), SITE(140202), t224020, uint32_t(1)); }); }), get(get(K2_93788, NM(207), SITE(140203)), NM(104), SITE(140204)), Value(0.14)}; invoke(t224017, NM(556), SITE(140205), t224018, uint32_t(3)); }); })}; invoke(t224015, NM(555), SITE(140206), t224016, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224022 = (0.09 + (0.045 * q2_93798)); (t224022 * num(get(P15_93791, NM(302), SITE(140207)))); })))}; invoke(t224013, NM(210), SITE(140208), t224014, uint32_t(3)); }); });
}
} }
{ double e_93805 = 0.0;
for (; (e_93805 < 18.0); (e_93805 = (e_93805 + 1.0))) {
(void)({ const Value t224024 = P15_93791; ({ const Value t224025[] = {({ const Value t224026[] = {add(s2_93793, Value(e_93805)), Value(((-21.0) + ((42.0 * (e_93805 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224027[] = {s2_93793, Value(e_93805), Value(3.0)}; call(G.hash_268, undefined, t224027, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3187, undefined, t224026, uint32_t(7)); }), ({ const Value t224028[] = {({ Value t224029 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224029, Jmod(e_93805, 3.0)); })}; call(f3_93792, undefined, t224028, uint32_t(1)); }), Value(false)}; invoke(t224024, NM(562), SITE(140209), t224025, uint32_t(3)); }); });
} }
if (!truthy(get(K2_93788, NM(780), SITE(140210)))) {
(void)({ const Value t224030 = P15_93791; ({ const Value t224031[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224032[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_93792, undefined, t224032, uint32_t(1)); }), Value(false)}; invoke(t224030, NM(562), SITE(140211), t224031, uint32_t(3)); }); });
}
Value fe_93795 = Value(array());
{ double e_93806 = 0.0;
for (; (e_93806 < 42.0); (e_93806 = (e_93806 + 1.0))) {
if ((std::fabs(((-21.0) + e_93806)) > 3.0)) {
(void)({ const Value t224034 = fe_93795; ({ const Value t224035[] = {listed({listed({Value(((-21.0) + e_93806)), Value(0.0)}), listed({Value(((-20.8) + e_93806)), Value(1.5)})})}; invoke(t224034, NM(2), SITE(140212), t224035, uint32_t(1)); }); });
}
} }
(void)({ const Value t224036 = P15_93791; ({ const Value t224037[] = {fe_93795, ({ const Value t224038[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_93792, undefined, t224038, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_93791, NM(302), SITE(140213))))))}; invoke(t224036, NM(210), SITE(140214), t224037, uint32_t(3)); }); });
(void)({ const Value t224039 = P15_93791; ({ const Value t224040[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224041[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_93792, undefined, t224041, uint32_t(1)); }), Value(1.2)}; invoke(t224039, NM(210), SITE(140215), t224040, uint32_t(3)); }); });
if (less(get(get(K2_93788, NM(207), SITE(140216)), NM(576), SITE(140217)), Value(0.3), 1)) {
{
(void)({ const Value t224042[] = {K2_93788, get(i_93789, NM(103), SITE(140218)), get(i_93789, NM(493), SITE(140219)), Value(1.0), s2_93793, Value(1.0)}; call(G.crowd3_4014, undefined, t224042, uint32_t(6)); });
(void)({ const Value t224043[] = {K2_93788, get(i_93789, NM(103), SITE(140220)), Value((num(get(i_93789, NM(493), SITE(140221))) - 0.8)), s2_93793, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4016, undefined, t224043, uint32_t(7)); });
}
}
return undefined;
}
// diamond 126076
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94304 = c[0]; Value P15_94305 = c[1]; Value a2_94306 = c[2]; Value b_94307 = c[3]; Value r4_94308 = c[4]; Value draw5_94309 = c[5]; 
(void)({ const Value t225437 = P15_94305; ({ const Value t225438[] = {listed({listed({Value((num(a2_94306) - num(r4_94308))), b_94307}), listed({a2_94306, add(b_94307, r4_94308)}), listed({add(a2_94306, r4_94308), b_94307}), listed({a2_94306, Value((num(b_94307) - num(r4_94308)))})}), ({ const Value t225440 = ({ const Value t225439[] = {K2_94304}; call(G.near6_3171, undefined, t225439, uint32_t(1)); }); ({ const Value t225441[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t225440, undefined, t225441, uint32_t(1)); }); })}; invoke(t225437, NM(562), SITE(140941), t225438, uint32_t(2)); }); });
(void)({ Value t225443; t225443 = ({ const Value t225444 = draw5_94309; if (t225444.none()) goto L225442; call(t225444, undefined, nullptr, uint32_t(0)); }); L225442: t225443; });
return undefined;
}
// function 126234
Value w15758(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94403 = c.fn->held_()[0]; const Value q2_94404 = c.fn->held_()[1]; const Value T6_94405 = c.fn->held_()[2];  Value X_94406 = c[0]; Value d_94407 = c[1]; Value u_94408 = c[2]; 
(void)({ const Value t225744 = K2_94403; ({ const Value t225745[] = {X_94406, get(q2_94404, NM(493), SITE(141103)), ({ Obj* t225746 = object(3); copyInto(t225746, ({ const Value t225747 = K2_94403; ({ const Value t225748[] = {get(q2_94404, NM(495), SITE(141104))}; invoke(t225747, NM(631), SITE(141105), t225748, uint32_t(1)); }); })); t225746->put(NM(370), d_94407); t225746->put(NM(496), ({ const Value t225749[] = {u_94408}; call(G.step3_4056, undefined, t225749, uint32_t(1)); })); Value{t225746}; })}; invoke(t225744, NM(505), SITE(141106), t225745, uint32_t(3)); }); });
(void)({ const Value t225750 = K2_94403; ({ const Value t225751[] = {TX(13737), add(X_94406, Value((num(d_94407) * 1.3))), get(q2_94404, NM(493), SITE(141107)), made(SHAPE(1914), {d_94407, Value((num(u_94408) * 7.0)), (less(({ const Value t225752 = T6_94405; ({ const Value t225753[] = {Value(4.0)}; invoke(t225752, NM(61), SITE(141108), t225753, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2022))})}; invoke(t225750, NM(1152), SITE(141109), t225751, uint32_t(4)); }); });
const Value t225760 = listOf(listed({({ const Value t225754 = K2_94403; ({ const Value t225755[] = {X_94406, get(q2_94404, NM(493), SITE(141110))}; invoke(t225754, NM(592), SITE(141111), t225755, uint32_t(2)); }); }), ({ const Value t225756 = K2_94403; ({ const Value t225757[] = {({ const Value t225758 = get(K2_94403, NM(500), SITE(141112)); ({ const Value t225759[] = {X_94406}; invoke(t225758, NM(42), SITE(141113), t225759, uint32_t(1)); }); }), get(q2_94404, NM(493), SITE(141114))}; invoke(t225756, NM(593), SITE(141115), t225757, uint32_t(2)); }); }), get(T6_94405, NM(302), SITE(141116))})); Value x_94409 = element(t225760, 0.0); Value y_94410 = element(t225760, 1.0); Value m3_94411 = element(t225760, 2.0);
(void)({ const Value t225761 = get(K2_94403, NM(186), SITE(141117)); invoke(t225761, NM(119), SITE(141118), nullptr, uint32_t(0)); });
(void)({ const Value t225762 = get(K2_94403, NM(186), SITE(141119)); ({ const Value t225763[] = {add(x_94409, Value(((num(d_94407) * 0.3) * num(m3_94411)))), Value((num(y_94410) - (0.85 * num(m3_94411))))}; invoke(t225762, NM(326), SITE(141120), t225763, uint32_t(2)); }); });
(void)({ const Value t225764 = get(K2_94403, NM(186), SITE(141121)); ({ const Value t225765[] = {add(x_94409, Value(((num(d_94407) * 0.8) * num(m3_94411)))), Value((num(y_94410) - (0.4 * num(m3_94411)))), add(x_94409, Value(((num(d_94407) * 1.5) * num(m3_94411)))), Value((num(y_94410) - (0.5 * num(m3_94411))))}; invoke(t225764, NM(327), SITE(141122), t225765, uint32_t(4)); }); });
(void)({ Value t225770 = get(K2_94403, NM(186), SITE(141123)); ({ const Value t225769 = ({ const Value t225767 = ({ const Value t225766[] = {K2_94403}; call(G.near6_3171, undefined, t225766, uint32_t(1)); }); ({ const Value t225768[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t225767, undefined, t225768, uint32_t(1)); }); }); set(t225770, NM(289), t225769, SITE(141124)); t225769; }); });
(void)({ const double t225771 = 0.9; set(get(K2_94403, NM(186), SITE(141125)), NM(290), Value(t225771), SITE(141126)); t225771; });
(void)({ const Value t225772 = get(K2_94403, NM(186), SITE(141127)); invoke(t225772, NM(291), SITE(141128), nullptr, uint32_t(0)); });
return undefined;
}
// bloom2 127086
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95047 = c[0]; Value q2_95048 = c[1]; Value T6_95049 = c[2]; Value col_95050 = c[3]; Value a2_95051 = c[4]; Value h4_95052 = c[5]; 
Value P15_95053 = ({ const Value t227659[] = {K2_95047, T6_95049}; call(G.at11_4051, undefined, t227659, uint32_t(2)); }); Value f3_95054 = ({ const Value t227660[] = {K2_95047}; call(G.near6_3171, undefined, t227660, uint32_t(1)); }); double n3_95055 = 60.0; Value l_95056 = Value(array());
{ double e_95057 = 0.0;
for (; (e_95057 < n3_95055); (e_95057 = (e_95057 + 1.0))) {
{
double x_95058 = ((-10.0) + ((20.0 * num(({ double t227663 = e_95057; add(Value(t227663), ({ const Value t227662[] = {get(q2_95048, NM(495), SITE(142209)), Value(e_95057)}; call(G.hash_268, undefined, t227662, uint32_t(2)); })); }))) / n3_95055));
(void)({ const Value t227664 = l_95056; ({ const Value t227665[] = {listed({listed({Value(x_95058), Value(0.0)}), listed({Value((x_95058 + (0.05 * std::sin(({ double t227666 = (num(get(K2_95047, NM(502), SITE(142210))) * 1.4); (t227666 + e_95057); }))))), Value((num(h4_95052) * (0.6 + (0.4 * num(({ const Value t227667[] = {get(q2_95048, NM(495), SITE(142211)), Value(e_95057), Value(2.0)}; call(G.hash_268, undefined, t227667, uint32_t(3)); }))))))})})}; invoke(t227664, NM(2), SITE(142212), t227665, uint32_t(1)); }); });
}
} }
(void)({ const Value t227668 = P15_95053; ({ const Value t227669[] = {l_95056, ({ const Value t227670[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95054, undefined, t227670, uint32_t(1)); }), Value(1.0)}; invoke(t227668, NM(210), SITE(142213), t227669, uint32_t(3)); }); });
if (less(a2_95051, Value(0.05), 1)) {
{
const Value t227671 = K2_95047; needObject(t227671); Value c2_95059 = get(t227671, NM(186), SITE(142214));
(void)({ const Value t227678 = ({ const Value t227672 = K2_95047; ({ const Value t227673[] = {({ const Value t227674 = K2_95047; ({ const Value t227675[] = {({ const Value t227676 = get(K2_95047, NM(207), SITE(142215)); ({ const Value t227677[] = {col_95050}; invoke(t227676, NM(193), SITE(142216), t227677, uint32_t(1)); }); }), get(get(K2_95047, NM(207), SITE(142217)), NM(104), SITE(142218)), Value(0.12)}; invoke(t227674, NM(556), SITE(142219), t227675, uint32_t(3)); }); }), a2_95051}; invoke(t227672, NM(555), SITE(142220), t227673, uint32_t(2)); }); }); set(c2_95059, NM(27), t227678, SITE(142221)); t227678; });
(void)({ const Value t227679 = c2_95059; invoke(t227679, NM(119), SITE(142222), nullptr, uint32_t(0)); });
for (Walk t227680(l_95056); t227680.next();) { const Value t227681 = listOf(t227680.now()); const Value t227682 = listOf(element(t227681, 1.0)); Value x_95060 = element(t227682, 0.0); Value y_95061 = element(t227682, 1.0);
{
double d_95062 = Jmax(0.8, (0.055 * num(get(P15_95053, NM(302), SITE(142223))))); Value v_95063 = ({ const Value t227683[] = {Value(double(i32((num(x_95060) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3958, undefined, t227683, uint32_t(2)); });
{ double e_95064 = 0.0;
for (; (e_95064 < 4.0); (e_95064 = (e_95064 + 1.0))) {
{
Value X_95065 = ({ const Value t227685 = P15_95053; ({ const Value t227686[] = {add(x_95060, Value((0.1 * ((num(({ const Value t227687[] = {add(Value((e_95064 * 3.0)), v_95063), Value(5.0)}; call(G.mod2_3958, undefined, t227687, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t227685, NM(477), SITE(142224), t227686, uint32_t(1)); }); }); Value Y_95066 = ({ const Value t227688 = P15_95053; ({ const Value t227689[] = {Value((num(y_95061) - (e_95064 * 0.07)))}; invoke(t227688, NM(560), SITE(142225), t227689, uint32_t(1)); }); });
(void)({ const Value t227690 = c2_95059; ({ const Value t227691[] = {add(X_95065, Value(d_95062)), Y_95066}; invoke(t227690, NM(326), SITE(142226), t227691, uint32_t(2)); }); });
(void)({ const Value t227692 = c2_95059; ({ const Value t227693[] = {X_95065, Y_95066, Value(d_95062), Value(0.0), Value(7.0)}; invoke(t227692, NM(275), SITE(142227), t227693, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t227694 = c2_95059; invoke(t227694, NM(204), SITE(142228), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// knolls2 127554
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value X_95244 = c[0]; Value z_95245 = c[1]; Value base11_95246 = c[2]; Value k_95247 = c[3]; Value sd_95248 = c[4]; 
Value n3_95249 = ({ const Value t227999[] = {sd_95248, k_95247, X_95244, Value(((num(z_95245) * 0.42) + 190.0)), Value(((num(z_95245) * 0.15) + 60.0)), Value(((num(z_95245) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t227999, uint32_t(6)); }); double off3_95250 = Jmax(0.0, (num(z_95245) - 40.0)); Value r4_95251 = ({ const Value t228000[] = {sd_95248, add(k_95247, Value(100.0)), X_95244, Value(((num(z_95245) * 0.3) + 210.0))}; call(G.ridge6_4102, undefined, t228000, uint32_t(4)); });
return ({ Value t228003 = ({ Value t228002 = add(base11_95246, Value(((Jmin(off3_95250, 340.0) * 0.15) * ({ double t228001 = (0.35 + (0.95 * num(r4_95251))); (t228001 + (0.3 * num(n3_95249))); })))); add(t228002, Value((less(z_95245, Value(500.0), 1) ? ((Jmin(num(z_95245), 5000.0) * 0.02) * num(r4_95251)) : 0.0))); }); add(t228003, Value((less(z_95245, Value(5000.0), 1) ? (160.0 * num(r4_95251)) : 0.0))); });
}
// SHORE2 127567
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95260 = c[0]; Value X_95261 = c[1]; 
return Value(({ double t228015 = (92.0 + (14.0 * num(({ const Value t228013[] = {sd_95260, Value(620.0), Value((num(X_95261) / 420.0))}; call(G.noise_269, undefined, t228013, uint32_t(3)); })))); (t228015 + (5.0 * num(({ const Value t228014[] = {sd_95260, Value(621.0), Value((num(X_95261) / 120.0))}; call(G.noise_269, undefined, t228014, uint32_t(3)); })))); }));
}
// near 128526
Value w15957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95482 = c[0]; 
if ((less(s2_95482, add(({ Value t228526 = get(self, NM(486), SITE(142683)); add(t228526, Value(({ Value t228525 = get(self, NM(126), SITE(142684)); (num(t228525) * G.STEP9_4130); }))); }), Value(3000.0)), 1) || less(s2_95482, Value((num(({ Value t228528 = get(self, NM(486), SITE(142685)); add(t228528, Value(({ Value t228527 = get(self, NM(302), SITE(142686)); (num(t228527) * G.STEP9_4130); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t228529 = self; ({ const Value t228530[] = {Value((num(s2_95482) - 1200.0))}; invoke(t228529, NM(2649), SITE(142687), t228530, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// draw5 128649
Value w15977(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95545 = c.fn->held_()[0]; const Value draw__95558 = c.fn->held_()[1];  Value K2_95589 = c[0]; 
if (truthy(({ const Value t228666 = get(at19_95545, NM(3381), SITE(142808)); !truthy(t228666) ? t228666 : Value((less(get(get(K2_95589, NM(207), SITE(142809)), NM(65), SITE(142810)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(142811)), NM(104), SITE(142812)), NM(80), SITE(142813)), TX(191)))); }))) {
(void)({ Value t228667 = get(K2_95589, NM(186), SITE(142814)); f444(t228667, Value(function(w15978, "", 0, {draw__95558, K2_95589}, 2))); });
} else {
(void)({ const Value t228668[] = {K2_95589}; call(draw__95558, undefined, t228668, uint32_t(1)); });
}
return undefined;
}
// dryOf 129047
Value w16026(const Call& c) { Globals& G = *now_; (void)c;     Value w_95763 = c[0]; Value doy_95764 = c[1]; 
return Value((truthy(({ const Value t228978 = get(get(w_95763, NM(104), SITE(143091)), NM(1457), SITE(143092)); truthy(t228978) ? t228978 : get(get(w_95763, NM(104), SITE(143093)), NM(1064), SITE(143094)); })) ? 0.0 : ({ Value t228977 = ({ const Value t228975[] = {doy_95764, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t228975, uint32_t(3)); }); Jmax(num(t228977), (1.0 - num(({ const Value t228976[] = {doy_95764, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228976, uint32_t(3)); })))); })));
}
// cross3 129048
Value w16027(const Call& c) { Globals& G = *now_; (void)c;     Value w_95765 = c[0]; Value i_95766 = c[1]; Value W9_95767 = c[2]; Value n3_95768 = c[3]; Value asia2_95769 = c[4]; Value k_95770 = c[5]; 
return Value((num(add(i_95766, Value(({ double t228980 = (truthy(asia2_95769) ? 0.22 : 0.1); (t228980 * num(({ const Value t228979[] = {get(w_95765, NM(492), SITE(143095)), Value((truthy(asia2_95769) ? 1409.0 : 3409.0)), add(i_95766, k_95770), n3_95768}; call(G.hash_268, undefined, t228979, uint32_t(4)); }))); })))) * num(W9_95767)));
}
// wagon 131655
Value w16188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_96645 = c[0]; Value j_96646 = c[1]; Value n3_96647 = c[2]; Value f3_96648 = c[3]; Value b_96649 = c[4]; Value r4_96650 = c[5]; Value far8_96651 = c[6]; Value seed2_96652 = c[7]; 
Value L5_96653 = get(self, NM(207), SITE(143869)); Value d_96654 = listed({Value(({ Value t230233 = element(f3_96648, 0.0); (num(t230233) - num(element(b_96649, 0.0))); })), Value(({ Value t230234 = element(f3_96648, 1.0); (num(t230234) - num(element(b_96649, 1.0))); })), Value(({ Value t230235 = element(f3_96648, 2.0); (num(t230235) - num(element(b_96649, 2.0))); }))}); double len3_96655 = ({ const double t230237 = ({ Value t230236 = element(d_96654, 0.0); Jhypot(num(t230236), num(element(d_96654, 2.0))); }); truthy(t230237) ? t230237 : 1.0; }); Value U2_96656 = ({ const Value t230238 = d_96654; ({ const Value t230239[] = {Value(function(w16189, "", 1, {Value(len3_96655)}, 2))}; invoke(t230238, NM(16), SITE(143870), t230239, uint32_t(1)); }); }); Value V5_96657 = listed({Value((-num(element(U2_96656, 2.0)))), Value(0.0), element(U2_96656, 0.0)}); Value m3_96658 = ({ const Value t230240 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t230241[] = {Value(function(w16190, "", 1, {f3_96648, b_96649}, 2))}; invoke(t230240, NM(16), SITE(143871), t230241, uint32_t(1)); }); }); double h4_96659 = (len3_96655 / 2.0); double near15_96661 = ((({ double t230244 = ({ Value t230242 = element(m3_96658, 0.0); (num(t230242) * num(element(V5_96657, 0.0))); }); (t230244 + ({ Value t230243 = element(m3_96658, 2.0); (num(t230243) * num(element(V5_96657, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_96662 = ((({ double t230247 = ({ Value t230245 = element(m3_96658, 0.0); (num(t230245) * num(element(U2_96656, 0.0))); }); (t230247 + ({ Value t230246 = element(m3_96658, 2.0); (num(t230246) * num(element(U2_96656, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_96664 = get(self, NM(65), SITE(143872));

Value glass3_96668 = (less(dim15_96664, Value(0.3), 1) ? ({ const Value t230248[] = {G.GLASS10_4331, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_96664}; call(G.mix33_4328, undefined, t230248, uint32_t(3)); }) : G.GLASS10_4331); double gk_96669 = (less(dim15_96664, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_96671 = Value(function(w16198, "lamp8", 2, {dim15_96664, m3_96658, U2_96656, V5_96657, self}, 2));

bool first4_96673 = equal(j_96646, Value(0.0)); bool last4_96674 = equal(j_96646, Value((num(n3_96647) - 1.0)));
(void)f16196(h4_96659, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
if (equal(what_96645, TX(13828))) {
{
double w2_96728 = 1.68; double N8_96729 = 13.0;
if ((first4_96673 || last4_96674)) {
{
double g_96730 = (first4_96673 ? 1.0 : (-1.0));
(void)f16199(g_96730, N8_96729, 1.1, 4.5, w2_96728, G.WHITE26_4322, h4_96659, L5_96653, near15_96661, back6_96662, m3_96658, U2_96656, V5_96657);
(void)f16195(((g_96730 > 0.0) ? (-h4_96659) : ((-h4_96659) + N8_96729)), ((g_96730 > 0.0) ? (h4_96659 - N8_96729) : h4_96659), 0.9, 4.5, w2_96728, G.WHITE26_4322, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value(((g_96730 > 0.0) ? (-h4_96659) : ((-h4_96659) + (N8_96729 * 0.3)))), Value(((g_96730 > 0.0) ? (h4_96659 - (N8_96729 * 0.3)) : h4_96659)), 1.5, 2.0, w2_96728, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16197(((g_96730 > 0.0) ? ((-h4_96659) + 2.0) : (((-h4_96659) + N8_96729) + 1.0)), ((g_96730 > 0.0) ? ((h4_96659 - N8_96729) - 1.0) : (h4_96659 - 2.0)), 2.6, 3.4, w2_96728, 1.4, 0.8, far8_96651, glass3_96668, gk_96669, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)({ const Value t230249 = L5_96653; ({ const Value t230250[] = {f16191(Value((g_96730 * (h4_96659 - (N8_96729 * 0.5)))), Value(3.5), Value((-1.0)), m3_96658, U2_96656, V5_96657), f16191(Value((g_96730 * (h4_96659 - (N8_96729 * 0.5)))), Value(3.5), Value(1.0), m3_96658, U2_96656, V5_96657), f16191(Value((g_96730 * (h4_96659 - (N8_96729 * 0.72)))), Value(4.15), Value(1.0), m3_96658, U2_96656, V5_96657), f16191(Value((g_96730 * (h4_96659 - (N8_96729 * 0.72)))), Value(4.15), Value((-1.0)), m3_96658, U2_96656, V5_96657), G.GLASS10_4331, Value(3.0)}; invoke(t230249, NM(1749), SITE(143873), t230250, uint32_t(6)); }); });
(void)({ const Value t230251[] = {Value((g_96730 * h4_96659)), Value(1.7)}; call(lamp8_96671, undefined, t230251, uint32_t(2)); });
}
} else {
{
(void)f16195((-h4_96659), h4_96659, 0.9, 4.5, w2_96728, G.WHITE26_4322, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((-h4_96659)), Value(h4_96659), 1.5, 2.0, w2_96728, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16197(((-h4_96659) + 2.0), (h4_96659 - 2.0), 2.6, 3.4, w2_96728, 1.4, 0.8, far8_96651, glass3_96668, gk_96669, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
}
return undefined;
}
}
if (equal(what_96645, TX(13827))) {
{
double w2_96731 = 1.42; Value c3_96732 = get(self, NM(417), SITE(143874)); Value body3_96733 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16195((-h4_96659), h4_96659, 0.55, 3.42, w2_96731, body3_96733, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((-h4_96659)), Value(h4_96659), 2.95, 3.28, w2_96731, c3_96732, 3.0, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
if ((std::fabs(num(far8_96651)) > 500.0)) {
(void)f16194(Value(((-h4_96659) + 1.0)), Value((h4_96659 - 1.0)), 1.75, 2.7, w2_96731, ({ const Value t230252[] = {glass3_96668, body3_96733, Value(0.4)}; call(G.mix33_4328, undefined, t230252, uint32_t(3)); }), gk_96669, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
} else {
{ double e_96734 = 0.0;
for (; (e_96734 < 4.0); (e_96734 = (e_96734 + 1.0))) {
{
double a2_96735 = (((-h4_96659) + 1.42) + (e_96734 * 4.95));
(void)f16194(Value(a2_96735), Value((a2_96735 + 1.48)), 0.7, 1.55, w2_96731, c3_96732, 3.0, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
for (Walk t230254(listed({Value((a2_96735 + 0.08)), Value((a2_96735 + 0.8))})); t230254.next();) { Value u_96736 = t230254.now();
(void)f16194(u_96736, add(u_96736, Value(0.6)), 1.65, 2.75, w2_96731, glass3_96668, gk_96669, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
(void)f16194(Value((a2_96735 + 2.1)), Value((a2_96735 + 4.1)), 1.67, 2.72, w2_96731, glass3_96668, gk_96669, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
} }
}
if (((first4_96673 && (back6_96662 > 0.0)) || (last4_96674 && (back6_96662 < 0.0)))) {
{
double u_96737 = (back6_96662 * h4_96659);
for (Walk t230255(listed({listed({Value(0.55), Value(3.42), Value(w2_96731), c3_96732, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t230255.next();) { const Value t230256 = listOf(t230255.now()); Value y02_96738 = element(t230256, 0.0); Value y12_96739 = element(t230256, 1.0); Value v_96740 = element(t230256, 2.0); Value q2_96741 = element(t230256, 3.0); Value z_96742 = element(t230256, 4.0); Value e_96743 = element(t230256, 5.0);
(void)({ const Value t230257 = L5_96653; ({ const Value t230258[] = {({ double t230259 = (u_96737 + (back6_96662 * num(e_96743))); f16191(Value(t230259), y02_96738, Value((-num(v_96740))), m3_96658, U2_96656, V5_96657); }), f16191(Value((u_96737 + (back6_96662 * num(e_96743)))), y02_96738, v_96740, m3_96658, U2_96656, V5_96657), f16191(Value((u_96737 + (back6_96662 * num(e_96743)))), y12_96739, v_96740, m3_96658, U2_96656, V5_96657), ({ double t230260 = (u_96737 + (back6_96662 * num(e_96743))); f16191(Value(t230260), y12_96739, Value((-num(v_96740))), m3_96658, U2_96656, V5_96657); }), q2_96741, z_96742}; invoke(t230257, NM(1749), SITE(143875), t230258, uint32_t(6)); }); });
}
}
}
if (first4_96673) {
(void)({ const Value t230261[] = {Value(h4_96659), Value(1.2)}; call(lamp8_96671, undefined, t230261, uint32_t(2)); });
}
if (last4_96674) {
(void)({ const Value t230262[] = {Value((-h4_96659)), Value(1.2)}; call(lamp8_96671, undefined, t230262, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96645, TX(12615))) {
{
double engines_96744 = (2.0 + double(i32((num(({ const Value t230263[] = {Value(5.0)}; call(r4_96650, undefined, t230263, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_96745 = (less(({ const Value t230265[] = {Value(6.0)}; call(r4_96650, undefined, t230265, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t230264[] = {Value(6.0)}; call(r4_96650, undefined, t230264, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_96746 = 1.5;
if (less(j_96646, Value(engines_96744), 0)) {
{
Value c3_96747 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16195((-h4_96659), (h4_96659 - 0.3), 1.0, 1.9, w2_96746, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16195(((-h4_96659) + 0.6), (h4_96659 - 4.8), 1.9, 4.3, 1.15, c3_96747, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16195((h4_96659 - 4.6), (h4_96659 - 2.0), 1.9, 4.8, w2_96746, c3_96747, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16195((h4_96659 - 2.0), (h4_96659 - 0.5), 1.9, 3.0, 1.0, c3_96747, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((h4_96659 - 4.0)), Value((h4_96659 - 2.6)), 3.4, 4.3, w2_96746, G.GLASS10_4331, 3.0, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
if (first4_96673) {
(void)({ const Value t230266[] = {Value(h4_96659), Value(3.2)}; call(lamp8_96671, undefined, t230266, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_96745, TX(71)) || (Jmod(num(j_96646), 9.0) < 3.0))) {
{
(void)f16195((-h4_96659), h4_96659, 0.9, 1.25, 1.3, G.DARK9_4321, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
Value a2_96748 = ({ const Value t230267[] = {add(Value(10.0), j_96646)}; call(r4_96650, undefined, t230267, uint32_t(1)); });
(void)f16195(((-h4_96659) + 0.7), (h4_96659 - 0.7), 1.25, 3.95, 1.3, ({ Value t230269 = G.BOX4_4329; element(t230269, double(i32((num(({ const Value t230268[] = {add(Value(20.0), j_96646)}; call(r4_96650, undefined, t230268, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
if (less(a2_96748, Value(0.16), 3)) {
{
double q2_96749 = (less(a2_96748, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16195((((-h4_96659) + 0.7) + q2_96749), ((h4_96659 - 0.7) - q2_96749), 3.98, 6.7, 1.3, ({ Value t230271 = G.BOX4_4329; element(t230271, double(i32((num(({ const Value t230270[] = {add(Value(60.0), j_96646)}; call(r4_96650, undefined, t230270, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
}
}
} else {
if (equal(kind3_96745, TX(12533))) {
{
Value c3_96750 = ({ Value t230272 = G.BOX4_4329; element(t230272, (truthy(Jmod(num(j_96646), 5.0)) ? 6.0 : 4.0)); });
(void)f16195((-h4_96659), h4_96659, 0.9, 1.2, 1.2, G.DARK9_4321, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
{ double e_96752 = 0.0;
for (; (e_96752 < 5.0); (e_96752 = (e_96752 + 1.0))) {
{
const Value t230274 = listOf(f16200(e_96752)); Value v0_96754 = element(t230274, 0.0); Value y02_96755 = element(t230274, 1.0); const Value t230275 = listOf(f16200((e_96752 + 1.0))); Value v1_96756 = element(t230275, 0.0); Value y12_96757 = element(t230275, 1.0);
(void)({ const Value t230276 = L5_96653; ({ const Value t230277[] = {f16191(Value(((-h4_96659) + 1.0)), y02_96755, Value((near15_96661 * num(v0_96754))), m3_96658, U2_96656, V5_96657), f16191(Value((h4_96659 - 1.0)), y02_96755, Value((near15_96661 * num(v0_96754))), m3_96658, U2_96656, V5_96657), f16191(Value((h4_96659 - 1.0)), y12_96757, Value((near15_96661 * num(v1_96756))), m3_96658, U2_96656, V5_96657), f16191(Value(((-h4_96659) + 1.0)), y12_96757, Value((near15_96661 * num(v1_96756))), m3_96658, U2_96656, V5_96657), f16192(c3_96750, (0.78 + (0.1 * e_96752))), Value(3.0)}; invoke(t230276, NM(1749), SITE(143876), t230277, uint32_t(6)); }); });
}
} }
double u_96751 = (back6_96662 * (h4_96659 - 1.0));
{ double e_96759 = 0.0;
for (; (e_96759 < 8.0); (e_96759 = (e_96759 + 1.0))) {
{
double q2_96760 = ((e_96759 * M_PI) / 4.0); double q1_96761 = (q2_96760 + (M_PI / 4.0));
(void)({ const Value t230279 = L5_96653; ({ const Value t230280[] = {f16191(Value(u_96751), Value(2.8), Value(0.0), m3_96658, U2_96656, V5_96657), f16191(Value(u_96751), Value((2.8 + (1.5 * std::sin(q2_96760)))), Value((1.5 * std::cos(q2_96760))), m3_96658, U2_96656, V5_96657), f16191(Value(u_96751), Value((2.8 + (1.5 * std::sin(q1_96761)))), Value((1.5 * std::cos(q1_96761))), m3_96658, U2_96656, V5_96657), f16191(Value(u_96751), Value(2.8), Value(0.0), m3_96658, U2_96656, V5_96657), f16192(c3_96750, 0.75), Value(3.0)}; invoke(t230279, NM(1749), SITE(143877), t230280, uint32_t(6)); }); });
}
} }
(void)f16195((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4321, undefined, back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
} else {
{
Value c3_96762 = ({ Value t230281 = G.BOX4_4329; element(t230281, (truthy(Jmod(num(j_96646), 4.0)) ? 4.0 : 5.0)); });
(void)f16195(((-h4_96659) + 0.4), (h4_96659 - 0.4), 2.0, 4.6, w2_96746, c3_96762, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value(((-h4_96659) + 3.0)), Value((h4_96659 - 3.0)), 1.0, 2.0, 1.1, f16192(c3_96762, 0.7), MISSING, MISSING, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
}
}
return undefined;
}
}
if (equal(what_96645, TX(13829))) {
{
double w2_96763 = 1.45;
if (first4_96673) {
{
Value c3_96764 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16195((-h4_96659), (h4_96659 - 3.0), 1.0, 4.1, w2_96763, c3_96764, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16199(1.0, 3.0, 2.2, 4.1, w2_96763, c3_96764, h4_96659, L5_96653, near15_96661, back6_96662, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((-h4_96659)), Value((h4_96659 - 0.4)), 1.6, 2.1, w2_96763, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((h4_96659 - 3.6)), Value((h4_96659 - 2.2)), 2.9, 3.7, w2_96763, G.GLASS10_4331, 3.0, 0.03, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)({ const Value t230282[] = {Value(h4_96659), Value(2.2)}; call(lamp8_96671, undefined, t230282, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t230283 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16195((-h4_96659), h4_96659, 1.0, 3.9, w2_96763, t230283, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657); });
(void)f16194(Value((-h4_96659)), Value(h4_96659), 2.05, 3.15, w2_96763, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((-h4_96659)), Value(h4_96659), 1.25, 1.5, w2_96763, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16197(((-h4_96659) + 1.4), (h4_96659 - 1.2), 2.2, 3.0, w2_96763, 2.24, 1.35, far8_96651, glass3_96668, gk_96669, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
if (last4_96674) {
(void)({ const Value t230284[] = {Value((-h4_96659)), Value(1.6)}; call(lamp8_96671, undefined, t230284, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96645, TX(2389))) {
{
double w2_96765 = 1.42; Value c3_96766 = ({ Value t230285 = G.LOCAL_4330; element(t230285, double(i32(Jmod((Jmod(num(seed2_96652), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16195((-h4_96659), h4_96659, 0.9, 3.8, w2_96765, c3_96766, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16194(Value((-h4_96659)), Value(h4_96659), 1.95, 3.15, w2_96765, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16197(((-h4_96659) + 1.6), (h4_96659 - 1.4), 2.1, 3.0, w2_96765, 2.0, 1.5, far8_96651, glass3_96668, gk_96669, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
double u_96767 = (back6_96662 * h4_96659);
(void)({ const Value t230286 = L5_96653; ({ const Value t230287[] = {f16191(Value((u_96767 + (back6_96662 * 0.03))), Value(2.2), Value((-1.0)), m3_96658, U2_96656, V5_96657), f16191(Value((u_96767 + (back6_96662 * 0.03))), Value(2.2), Value(1.0), m3_96658, U2_96656, V5_96657), f16191(Value((u_96767 + (back6_96662 * 0.03))), Value(3.1), Value(1.0), m3_96658, U2_96656, V5_96657), f16191(Value((u_96767 + (back6_96662 * 0.03))), Value(3.1), Value((-1.0)), m3_96658, U2_96656, V5_96657), glass3_96668, Value(gk_96669)}; invoke(t230286, NM(1749), SITE(143878), t230287, uint32_t(6)); }); });
if (first4_96673) {
(void)({ const Value t230288[] = {Value(h4_96659), Value(1.7)}; call(lamp8_96671, undefined, t230288, uint32_t(2)); });
}
if (last4_96674) {
(void)({ const Value t230289[] = {Value((-h4_96659)), Value(1.7)}; call(lamp8_96671, undefined, t230289, uint32_t(2)); });
}
return undefined;
}
}
bool red_96675 = equal(what_96645, TX(12393)); double w_96676 = (red_96675 ? 1.32 : 1.48); Value c2_96677 = (red_96675 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_96673 && !red_96675)) {
{
(void)f16199(1.0, 7.0, 1.4, 4.1, w_96676, c2_96677, h4_96659, L5_96653, near15_96661, back6_96662, m3_96658, U2_96656, V5_96657);
(void)f16195((-h4_96659), (h4_96659 - 7.0), 1.0, 4.1, w_96676, c2_96677, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)({ const Value t230290 = L5_96653; ({ const Value t230291[] = {f16191(Value((h4_96659 - 3.4)), Value(3.05), Value((-1.1)), m3_96658, U2_96656, V5_96657), f16191(Value((h4_96659 - 3.4)), Value(3.05), Value(1.1), m3_96658, U2_96656, V5_96657), f16191(Value((h4_96659 - 5.0)), Value(3.75), Value(1.1), m3_96658, U2_96656, V5_96657), f16191(Value((h4_96659 - 5.0)), Value(3.75), Value((-1.1)), m3_96658, U2_96656, V5_96657), G.GLASS10_4331, Value(3.0)}; invoke(t230290, NM(1749), SITE(143879), t230291, uint32_t(6)); }); });
}
} else {
(void)f16195((-h4_96659), h4_96659, 1.0, (red_96675 ? 3.7 : 4.1), w_96676, c2_96677, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_96662, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
}
(void)f16194(Value((-h4_96659)), Value(((first4_96673 && !red_96675) ? (h4_96659 - 3.0) : h4_96659)), 1.05, 1.45, w_96676, f16192(c2_96677, 0.72), 3.0, 0.015, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
(void)f16197(((-h4_96659) + 1.2), (first4_96673 ? (h4_96659 - (red_96675 ? 5.0 : 8.0)) : (h4_96659 - 1.0)), 2.2, 3.15, w_96676, (red_96675 ? 2.1 : 2.4), (red_96675 ? 1.5 : 1.8), far8_96651, glass3_96668, gk_96669, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
if (first4_96673) {
(void)({ const Value t230292[] = {Value(h4_96659), Value(1.8)}; call(lamp8_96671, undefined, t230292, uint32_t(2)); });
}
if (last4_96674) {
(void)({ const Value t230293[] = {Value((-h4_96659)), Value(1.8)}; call(lamp8_96671, undefined, t230293, uint32_t(2)); });
}
return undefined;
}
// horn 132910
Value w16253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97034 = c[0]; Value d_97035 = c[1]; Value t230806 = c[2]; if (t230806.undef()) t230806 = Value(4.0); Value h4_97036 = t230806; 
(void)({ const Value t230807 = self; ({ const Value t230808[] = {X_97034, d_97035}; invoke(t230807, NM(81), SITE(144170), t230808, uint32_t(2)); }); });
(void)({ const Value t230809 = self; ({ const Value t230810[] = {X_97034, d_97035, Value(0.0), h4_97036, Value(0.08), get(G.C2_4379, NM(1847), SITE(144171))}; invoke(t230809, NM(725), SITE(144172), t230810, uint32_t(6)); }); });
for (Walk t230811(listed({Value((-1.0)), Value(1.0)})); t230811.next();) { Value e_97037 = t230811.now();
(void)({ const Value t230812 = self; ({ const Value t230813[] = {listed({listed({X_97034, Value((num(h4_97036) - 0.22)), d_97035}), listed({add(X_97034, Value((num(e_97037) * 0.55))), Value((num(h4_97036) - 0.38)), Value((num(d_97035) - 0.1))}), listed({add(X_97034, Value((num(e_97037) * 0.55))), add(h4_97036, Value(0.16)), Value((num(d_97035) - 0.1))}), listed({X_97034, Value((num(h4_97036) - 0.06)), d_97035})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t230812, NM(169), SITE(144173), t230813, uint32_t(2)); }); });
}
return undefined;
}
// up 133578
Value w16331(const Call& c) { (void)c;      
return TX(13857);
}
// P15 133593
Value f16333(double u_97604, double v_97605, double z_97606, Value e_97600, Value D11_97595) { Globals& G = *now_; 
return (truthy(e_97600) ? listed({Value(((num(get(G.TOWER3_4398, NM(477), SITE(144631))) - 0.02) - z_97606)), add(get(G.TOWER3_4398, NM(8), SITE(144632)), Value(v_97605)), Value((num(add(D11_97595, get(G.TOWER3_4398, NM(664), SITE(144633)))) - u_97604))}) : listed({add(({ Value t231914 = get(G.TOWER3_4398, NM(477), SITE(144634)); add(t231914, get(G.TOWER3_4398, NM(220), SITE(144635))); }), Value(u_97604)), add(get(G.TOWER3_4398, NM(8), SITE(144636)), Value(v_97605)), Value(((num(D11_97595) - 0.02) - z_97606))}));
}
// seamOn 134830
Value w16387(const Call& c) { (void)c;     Value f3_97904 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_97904)))));
}
// function 135602
Value w16429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98040 = c.fn->held_()[0];  Value c2_98042 = c[0]; Value p_98043 = c[1]; 
Value n3_98044 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98040); Value g_98045 = ({ const Value t233358 = self; ({ const Value t233359[] = {c2_98042}; invoke(t233358, NM(239), SITE(145457), t233359, uint32_t(1)); }); });
{ double i_98046 = 0.0;
for (; less(Value(i_98046), n3_98044, 0); (i_98046 = (i_98046 + 1.0))) {
{
double u_98047 = (num(({ const Value t233361[] = {p_98043, Value(i_98046), add(Value(3.0), kind3_98040)}; call(G.hash_268, undefined, t233361, uint32_t(3)); })) - 0.5); double x_98048 = (u_98047 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98040))); double h4_98049 = ((0.45 + (0.55 * num(({ const Value t233362[] = {p_98043, Value(i_98046), Value(5.0)}; call(G.hash_268, undefined, t233362, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98047)))); double lean6_98050 = ({ double t233365 = (u_98047 * (0.5 + (0.5 * num(({ const Value t233363[] = {p_98043, Value(i_98046), Value(7.0)}; call(G.hash_268, undefined, t233363, uint32_t(3)); }))))); (t233365 + ((num(({ const Value t233364[] = {p_98043, Value(i_98046), Value(8.0)}; call(G.hash_268, undefined, t233364, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98051 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98040); double y02_98052 = ((0.15 * num(({ const Value t233366[] = {p_98043, Value(i_98046), Value(9.0)}; call(G.hash_268, undefined, t233366, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98047))));
(void)({ const Value t233367 = c2_98042; invoke(t233367, NM(119), SITE(145458), nullptr, uint32_t(0)); });
(void)({ const Value t233368 = c2_98042; ({ const Value t233369[] = {Value((x_98048 - (num(w_98051) * 0.6))), Value(y02_98052)}; invoke(t233368, NM(326), SITE(145459), t233369, uint32_t(2)); }); });
(void)({ const Value t233370 = c2_98042; ({ const Value t233371[] = {Value(((x_98048 - (num(w_98051) * 0.8)) + (lean6_98050 * 0.2))), Value((h4_98049 * 0.6)), Value((x_98048 + lean6_98050)), Value(h4_98049)}; invoke(t233370, NM(327), SITE(145460), t233371, uint32_t(4)); }); });
(void)({ const Value t233372 = c2_98042; ({ const Value t233373[] = {Value(((x_98048 + (num(w_98051) * 0.8)) + (lean6_98050 * 0.3))), Value((h4_98049 * 0.55)), Value((x_98048 + (num(w_98051) * 0.6))), Value(y02_98052)}; invoke(t233372, NM(327), SITE(145461), t233373, uint32_t(4)); }); });
(void)({ const Value t233374 = c2_98042; invoke(t233374, NM(277), SITE(145462), nullptr, uint32_t(0)); });
(void)({ const Value t233375 = (truthy(Jmod(i_98046, 3.0)) ? g_98045 : TX(13872)); set(c2_98042, NM(27), t233375, SITE(145463)); t233375; });
(void)({ const Value t233376 = c2_98042; invoke(t233376, NM(204), SITE(145464), nullptr, uint32_t(0)); });
if ((equal(kind3_98040, Value(1.0)) && (Jmod(i_98046, 3.0) == 0.0))) {
{
(void)({ const Value t233377 = c2_98042; invoke(t233377, NM(119), SITE(145465), nullptr, uint32_t(0)); });
(void)({ const Value t233378 = c2_98042; ({ const Value t233379[] = {Value((x_98048 + lean6_98050)), Value((h4_98049 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98050)), Value(0.0), Value(7.0)}; invoke(t233378, NM(324), SITE(145466), t233379, uint32_t(7)); }); });
(void)({ const Value t233380 = TX(200); set(c2_98042, NM(27), t233380, SITE(145467)); t233380; });
(void)({ const Value t233381 = c2_98042; invoke(t233381, NM(204), SITE(145468), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// kit 135817
Value w16455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98224 = c[0]; 
Box* k_98225 = box(null);
{ try {
(void)({ const Value t233740 = get(self, NM(268), SITE(145716)); ({ const Value t233741[] = {s2_98224, Value(function(w16456, "", 1, {Value(reinterpret_cast<uint64_t>(k_98225), 0)}, 2))}; invoke(t233740, NM(1936), SITE(145717), t233741, uint32_t(2)); }); });
}
 catch (Thrown& t233739) { (void)t233739; 
} }
return k_98225->v;
}
// share7 135866
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value t_98244 = c[0]; Value s2_98245 = c[1]; 
double v_98246 = G.BORE_4482;
for (Walk t233767(get(t_98244, NM(102), SITE(145741))); t233767.next();) { Value h4_98247 = t233767.now();
(void)(v_98246 = ({ double t233773 = v_98246; Jmax(t233773, num(({ const Value t233768[] = {Value(G.BORE_4482), ({ Value t233769 = G.SHARE2_4481; element(t233769, get(h4_98247, NM(83), SITE(145742))); }), Value(({ Value t233772 = ({ const Value t233770[] = {Value((num(s2_98245) - num(get(h4_98247, NM(60), SITE(145743))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t233770, uint32_t(3)); }); (num(t233772) * num(({ const Value t233771[] = {Value((num(get(h4_98247, NM(129), SITE(145744))) - num(s2_98245))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t233771, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t233768, uint32_t(3)); }))); }));
}
return Value(v_98246);
}
// function 136173
Value w16536(const Call& c) { (void)c;   const Value lats_98569 = c.fn->held_()[0]; const Value R6_98578 = c.fn->held_()[1]; const Value l_98567 = c.fn->held_()[2]; const Value h4_98551 = c.fn->held_()[3]; const Value side8_98577 = c.fn->held_()[4]; const Value base11_98565 = c.fn->held_()[5];  Value s2_98582 = c[0]; Value i_98583 = c[1]; 
return ({ const Value t234450 = lats_98569; ({ const Value t234451[] = {Value(function(w16537, "", 2, {R6_98578, i_98583, lats_98569, l_98567, h4_98551, s2_98582, side8_98577, base11_98565}, 2))}; invoke(t234450, NM(16), SITE(146142), t234451, uint32_t(1)); }); });
}
// falls 136563
Value w16646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99158 = c[0]; Value h4_99159 = c[1]; Value Q6_99160 = c[2]; Value l_99161 = c[3]; const Value t235097 = c[4]; needObject(t235097); Value X_99162 = get(t235097, NM(477), SITE(146518)); Value wide4_99163 = get(t235097, NM(4), SITE(146519)); Value H7_99164 = get(t235097, NM(542), SITE(146520)); Value a2_99165 = c[5]; Value b_99166 = c[6]; 
Value s2_99167 = ({ const Value t235098 = Q6_99160; ({ const Value t235099[] = {X_99162}; invoke(t235098, NM(103), SITE(146521), t235099, uint32_t(1)); }); }); const Value t235100 = k_99158; needObject(t235100); Value F6_99168 = get(t235100, NM(586), SITE(146522)); Value pt_99169 = get(t235100, NM(3428), SITE(146523));
if (((less(s2_99167, a2_99165, 0) || less(s2_99167, b_99166, 3)) || !truthy(get(self, NM(211), SITE(146524))))) {
return undefined;
}
Value f3_99170 = ({ const Value t235101[] = {s2_99167}; call(F6_99168, undefined, t235101, uint32_t(1)); }); double last4_99171 = (num(get(h4_99159, NM(64), SITE(146525))) - 34.0); double e_99172 = (num(wide4_99163) / 2.0); Value side8_99173 = get(Q6_99160, NM(271), SITE(146526)); Value col_99175 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235102(listed({listed({Value((e_99172 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99172 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99172 * 1.1)), Value(2.0), Value(0.3)})})); t235102.next();) { const Value t235103 = listOf(t235102.now()); Value d_99180 = element(t235103, 0.0); Value x_99181 = element(t235103, 1.0); Value c2_99182 = element(t235103, 2.0);
(void)({ const Value t235104 = self; ({ const Value t235105[] = {f16647(Value((-num(d_99180))), x_99181, H7_99164, pt_99169, f3_99170, side8_99173, last4_99171), f16647(d_99180, x_99181, H7_99164, pt_99169, f3_99170, side8_99173, last4_99171), ({ double t235106 = (num(d_99180) * 1.5); f16647(Value(t235106), add(x_99181, Value(3.0)), Value((-0.3)), pt_99169, f3_99170, side8_99173, last4_99171); }), ({ double t235107 = ((-num(d_99180)) * 1.5); f16647(Value(t235107), add(x_99181, Value(3.0)), Value((-0.3)), pt_99169, f3_99170, side8_99173, last4_99171); }), col_99175, c2_99182, c2_99182, Value((num(c2_99182) * 0.45)), Value((num(c2_99182) * 0.45))}; invoke(t235104, NM(1052), SITE(146527), t235105, uint32_t(9)); }); });
}
return undefined;
}
// lake 136618
Value w16665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99250 = c[0]; Value l_99251 = c[1]; Value o_99252 = c[2]; Value z0_99253 = c[3]; Value z1_99254 = c[4]; Value U2_99255 = c[5]; 
const Value t235184 = k_99250; needObject(t235184); Value band7_99256 = get(t235184, NM(417), SITE(146587)); Value fine2_99257 = get(t235184, NM(285), SITE(146588));
(void)({ const Value t235185[] = {l_99251, ({ const Value t235186[] = {z0_99253}; call(o_99252, undefined, t235186, uint32_t(1)); }), Value(0.02), ({ const Value t235187[] = {z0_99253}; call(o_99252, undefined, t235187, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99255, Value(3.0))}; call(band7_99256, undefined, t235185, uint32_t(7)); });
Value n3_99258 = (truthy(fine2_99257) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99259 = 0.0;
for (; ({ double t235189 = (i_99259 + 1.0); less(Value(t235189), lengthOf(n3_99258, SITE(146589)), 0); }); (i_99259 = (i_99259 + 1.0))) {
(void)({ const Value t235190[] = {l_99251, ({ const Value t235191[] = {element(n3_99258, i_99259)}; call(o_99252, undefined, t235191, uint32_t(1)); }), Value((-2.6)), ({ const Value t235192[] = {element(n3_99258, (i_99259 + 1.0))}; call(o_99252, undefined, t235192, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99255, Value(1.0))}; call(band7_99256, undefined, t235190, uint32_t(7)); });
} }
(void)({ const Value t235193[] = {l_99251, ({ const Value t235194[] = {z1_99254}; call(o_99252, undefined, t235194, uint32_t(1)); }), Value((-2.7)), ({ const Value t235195[] = {z1_99254}; call(o_99252, undefined, t235195, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99255, Value(3.0))}; call(band7_99256, undefined, t235193, uint32_t(7)); });
return undefined;
}
// sheet4 138143
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value w_99784 = c[0]; Value h4_99785 = c[1]; 
double W9_99786 = Jmax(64.0, (std::ceil((num(w_99784) / 64.0)) * 64.0)); double H7_99787 = Jmax(64.0, (std::ceil((num(h4_99785) / 64.0)) * 64.0)); double k_99788 = ((W9_99786 * 4096.0) + H7_99787);
Value c2_99789 = ({ const Value t236024 = G.scratch_4533; ({ const Value t236025[] = {Value(k_99788)}; invoke(t236024, NM(75), SITE(147348), t236025, uint32_t(1)); }); });
if (!truthy(c2_99789)) {
{
Value e_99790 = ({ const Value t236026 = global(NM(5), SITE(147349)); ({ const Value t236027[] = {TX(19)}; invoke(t236026, NM(41), SITE(147350), t236027, uint32_t(1)); }); });
(void)({ const double t236028 = W9_99786; set(e_99790, NM(29), Value(t236028), SITE(147351)); t236028; });
(void)({ const double t236029 = H7_99787; set(e_99790, NM(42), Value(t236029), SITE(147352)); t236029; });
(void)({ const Value t236030 = G.scratch_4533; ({ const Value t236031[] = {Value(k_99788), (c2_99789 = ({ const Value t236032 = e_99790; ({ const Value t236033[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236032, NM(43), SITE(147353), t236033, uint32_t(2)); }); }))}; invoke(t236030, NM(76), SITE(147354), t236031, uint32_t(2)); }); });
}
}
return c2_99789;
}
// flow 138930
Value w16832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99898 = c[0]; Value rate_99899 = c[1]; Value dt_99900 = c[2]; 
Value a2_99901 = get(self, NM(791), SITE(147517));
(void)({ const Value t236210 = a2_99901; const Value t236211 = n3_99898; const Value t236212 = element(t236210, t236211); const Value t236213 = add(t236212, Value((num(rate_99899) * num(dt_99900)))); put(t236210, t236211, t236213); t236213; });
double k_99902 = double(i32(num(element(a2_99901, n3_99898))) | i32(0.0));
(void)({ const Value t236214 = a2_99901; const Value t236215 = n3_99898; const Value t236216 = element(t236214, t236215); const double t236217 = (num(t236216) - k_99902); put(t236214, t236215, Value(t236217)); t236217; });
return Value(Jmin(k_99902, 6.0));
}
// function 139369
Value w16849(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100004 = c.fn->held_()[0]; const Value stands5_100007 = c.fn->held_()[1]; const Value B14_100018 = c.fn->held_()[2]; const Value t_100005 = c.fn->held_()[3];  Value q2_100019 = c[0]; Value i_100020 = c[1]; 
return ({ const Value t236648 = l_100004; ({ const Value t236649[] = {({ const Value t236650[] = {q2_100019, ({ const Value t236652 = ({ Value t236651 = get(self, NM(2778), SITE(147760)); element(t236651, get(B14_100018, NM(91), SITE(147761))); }); truthy(t236652) ? t236652 : Value(1.0); }), made(SHAPE(2305), {i_100020, Value(0.0), (equal(get(q2_100019, NM(152), SITE(147764)), TX(1142)) ? ({ const Value t236653[] = {Value(std::sin(num(({ double t236654 = (num(t_100005) * 0.2); add(Value(t236654), get(q2_100019, NM(80), SITE(147762))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t236653, uint32_t(3)); }) : (equal(get(q2_100019, NM(152), SITE(147763)), TX(1559)) ? ({ const Value t236655[] = {Value(std::sin((num(t_100005) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t236655, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100019, NM(152), SITE(147765)), TX(966)) ? 1.0 : 0.0)), (truthy(get(q2_100019, NM(3454), SITE(147766))) ? TX(499) : ({ 0.0; undefined; })), Value((equal(get(q2_100019, NM(152), SITE(147770)), TX(1142)) ? (truthy(double(i32(num(get(q2_100019, NM(80), SITE(147767)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t236657 = ({ Value t236656 = get(self, NM(2778), SITE(147768)); element(t236656, get(B14_100018, NM(91), SITE(147769))); }); truthy(t236657) ? t236657 : Value(1.0); })))))})}; call(stands5_100007, undefined, t236650, uint32_t(3)); })}; invoke(t236648, NM(2), SITE(147771), t236649, uint32_t(1)); }); });
}
// sh2 140394
Value w16863(const Call& c) { (void)c;     Value c2_100065 = c[0]; Value k_100066 = c[1]; 
return ({ const Value t236729 = c2_100065; ({ const Value t236730[] = {Value(function(w16864, "", 1, {k_100066}, 2))}; invoke(t236729, NM(16), SITE(147836), t236730, uint32_t(1)); }); });
}
// function 140753
Value w16888(const Call& c) { (void)c;     const Value t236798 = listOf(c[0]); Value k_100114 = element(t236798, 0.0); Value l_100115 = element(t236798, 1.0); 
return ({ const Value t236801 = ({ const Value t236799 = l_100115; ({ const Value t236800[] = {TX(67)}; invoke(t236799, NM(20), SITE(147885), t236800, uint32_t(1)); }); }); ({ const Value t236802[] = {Value(function(w16889, "", 1, {k_100114}, 2))}; invoke(t236801, NM(16), SITE(147886), t236802, uint32_t(1)); }); });
}
// inTun 141502
Value f16987(Value s2_100734, Value tun_100709) { 
return ({ const Value t238446 = tun_100709; ({ const Value t238447[] = {Value(function(w16988, "", 1, {s2_100734}, 2))}; invoke(t238446, NM(208), SITE(149242), t238447, uint32_t(1)); }); });
}
// function 142240
Value w17133(const Call& c) { (void)c;   const Value X_101408 = c.fn->held_()[0];  Value q3_101431 = c[0]; 
return Value((equal(get(q3_101431, NM(83), SITE(150210)), TX(775)) && (({ double t239551 = std::fabs((num(X_101408) - num(get(q3_101431, NM(103), SITE(150211))))); Jmin(t239551, std::fabs((num(X_101408) - num(get(q3_101431, NM(101), SITE(150212)))))); }) < 36.0)));
}
// beside 142803
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101842 = c[0]; Value out10_101843 = c[1]; Value ground8_101844 = c[2]; 
Value c2_101845 = get(i_101842, NM(1820), SITE(151402)); Value q2_101846 = get(i_101842, NM(806), SITE(151403)); Value n3_101847 = ({ const Value t240542[] = {Value(std::ceil((({ Value t240543 = get(c2_101845, NM(322), SITE(151404)); (num(t240543) - num(get(c2_101845, NM(321), SITE(151405)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t240542, uint32_t(3)); }); Value V5_101848 = Value(array()); Value at19_101849 = Value(function(w17199, "at19", 1, {n3_101847, c2_101845, i_101842, out10_101843, q2_101846, ground8_101844, self}, 2));
Value a2_101850 = ({ const Value t240544[] = {Value(0.0)}; call(at19_101849, undefined, t240544, uint32_t(1)); });
{ double e_101859 = 1.0;
for (; less(Value(e_101859), n3_101847, 2); (e_101859 = (e_101859 + 1.0))) {
{
Value b_101860 = ({ const Value t240546[] = {Value(e_101859)}; call(at19_101849, undefined, t240546, uint32_t(1)); });
(void)({ const Value t240547 = V5_101848; ({ const Value t240548[] = {element(a2_101850, 0.0), ({ Value t240549 = element(a2_101850, 1.0); add(t240549, get(c2_101845, NM(368), SITE(151406))); }), element(a2_101850, 2.0), element(a2_101850, 3.0), Value(1.0), element(b_101860, 0.0), ({ Value t240550 = element(b_101860, 1.0); add(t240550, get(c2_101845, NM(368), SITE(151407))); }), element(b_101860, 2.0), element(b_101860, 3.0), Value(1.0), element(b_101860, 0.0), ({ Value t240551 = element(b_101860, 1.0); add(t240551, get(c2_101845, NM(369), SITE(151408))); }), element(b_101860, 2.0), element(b_101860, 3.0), Value(0.0), element(a2_101850, 0.0), ({ Value t240552 = element(a2_101850, 1.0); add(t240552, get(c2_101845, NM(368), SITE(151409))); }), element(a2_101850, 2.0), element(a2_101850, 3.0), Value(1.0), element(b_101860, 0.0), ({ Value t240553 = element(b_101860, 1.0); add(t240553, get(c2_101845, NM(369), SITE(151410))); }), element(b_101860, 2.0), element(b_101860, 3.0), Value(0.0), element(a2_101850, 0.0), ({ Value t240554 = element(a2_101850, 1.0); add(t240554, get(c2_101845, NM(369), SITE(151411))); }), element(a2_101850, 2.0), element(a2_101850, 3.0), Value(0.0)}; invoke(t240547, NM(2), SITE(151412), t240548, uint32_t(30)); }); });
(void)(a2_101850 = b_101860);
}
} }
(void)({ const Value t240558 = ({ const Value t240555 = get(self, NM(522), SITE(151413)); ({ const Value t240556[] = {TX(2617), ({ const Value t240557[] = {V5_101848}; construct(global(NM(205), SITE(151414)), t240557, uint32_t(1)); })}; invoke(t240555, NM(1889), SITE(151415), t240556, uint32_t(2)); }); }); set(i_101842, NM(302), t240558, SITE(151416)); t240558; });
return undefined;
}
// back3 142889
Value w17213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101993 = c[0]; Value out10_101994 = c[1]; Value H7_101995 = c[2]; Value solid3_101996 = c[3]; 
Value c2_101997 = get(i_101993, NM(1820), SITE(151588)); Value V5_101998 = Value(array()); Value S44_101999 = Value(array()); Value sg_102000 = get(i_101993, NM(271), SITE(151589)); double lat2_102001 = (num(sg_102000) * (num(get(i_101993, NM(493), SITE(151590))) - 30.0)); Value hs_102002 = construct(global(NM(679), SITE(151591)), nullptr, uint32_t(0)); Value rise_102003 = Value(function(w17214, "rise", 1, {hs_102002, out10_101994, Value(lat2_102001), sg_102000, i_101993, self}, 2)); Value r0_102004 = ({ const Value t240733[] = {get(i_101993, NM(477), SITE(151592))}; call(rise_102003, undefined, t240733, uint32_t(1)); }); Value r12_102005 = ({ const Value t240734[] = {({ Value t240735 = get(i_101993, NM(477), SITE(151593)); add(t240735, get(i_101993, NM(997), SITE(151594))); })}; call(rise_102003, undefined, t240734, uint32_t(1)); }); bool level2_102006 = ((std::fabs((num(r12_102005) - num(r0_102004))) < 0.8) && (std::fabs((num(({ const Value t240736[] = {({ Value t240737 = get(i_101993, NM(477), SITE(151595)); add(t240737, Value((num(get(i_101993, NM(997), SITE(151596))) / 2.0))); })}; call(rise_102003, undefined, t240736, uint32_t(1)); })) - num(r0_102004))) < 0.8)); double n3_102007 = (level2_102006 ? std::ceil((num(get(i_101993, NM(997), SITE(151597))) / 50.0)) : std::ceil((num(get(i_101993, NM(997), SITE(151598))) / 10.0))); Value up6_102008 = (level2_102006 ? Value(function(w17215, "", 0, {r0_102004}, 2)) : rise_102003); double Y0_102009 = (num(H7_101995) - num(get(out10_101994, NM(8), SITE(151599)))); Value u_102010 = Value(function(w17216, "u", 1, {c2_101997}, 2)); Value at19_102011 = Value(function(w17217, "at19", 2, {out10_101994, Value(Y0_102009), up6_102008, self}, 2));
if (!truthy(solid3_101996)) {
{
{ double j_102031 = 0.0;
for (; (j_102031 < n3_102007); (j_102031 = (j_102031 + 1.0))) {
{
double ma_102032 = ({ double t240740 = ((-num(get(i_101993, NM(997), SITE(151600)))) / 2.0); (t240740 + (({ Value t240739 = get(i_101993, NM(997), SITE(151601)); (num(t240739) * j_102031); }) / n3_102007)); }); double mb_102033 = ({ double t240742 = ((-num(get(i_101993, NM(997), SITE(151602)))) / 2.0); (t240742 + (({ Value t240741 = get(i_101993, NM(997), SITE(151603)); (num(t240741) * (j_102031 + 1.0)); }) / n3_102007)); });
(void)({ Value t240749 = ({ const Value t240743[] = {({ Value t240745 = get(i_101993, NM(477), SITE(151604)); add(t240745, Value((({ Value t240744 = get(i_101993, NM(997), SITE(151605)); (num(t240744) * j_102031); }) / n3_102007))); }), Value(lat2_102001)}; call(at19_102011, undefined, t240743, uint32_t(2)); }); Value t240750 = ({ const Value t240746[] = {({ Value t240748 = get(i_101993, NM(477), SITE(151606)); add(t240748, Value((({ Value t240747 = get(i_101993, NM(997), SITE(151607)); (num(t240747) * (j_102031 + 1.0)); }) / n3_102007))); }), Value(lat2_102001)}; call(at19_102011, undefined, t240746, uint32_t(2)); }); Value t240751 = get(c2_101997, NM(368), SITE(151608)); Value t240752 = get(c2_101997, NM(369), SITE(151609)); double t240753 = f17216(Value((less(sg_102000, Value(0.0), 0) ? ma_102032 : (-ma_102032))), c2_101997); f17218(V5_101998, t240749, t240750, t240751, t240752, t240753, f17216(Value((less(sg_102000, Value(0.0), 0) ? mb_102033 : (-mb_102033))), c2_101997), c2_101997); });
}
} }
for (Walk t240754(({ const Value t240756 = get(c2_101997, NM(621), SITE(151610)); truthy(t240756) ? t240756 : Value(array()); })); t240754.next();) { const Value t240755 = listOf(t240754.now()); Value m3_102034 = element(t240755, 0.0); Value h4_102035 = element(t240755, 1.0); Value s2_102036 = element(t240755, 3.0);
{
if ((((num(s2_102036) * (-num(sg_102000))) < 0.0) || less(h4_102035, Value(5.0), 0))) {
continue;
}
double X_102037 = ({ Value t240758 = ({ Value t240757 = get(i_101993, NM(477), SITE(151611)); add(t240757, Value((num(get(i_101993, NM(997), SITE(151612))) / 2.0))); }); (num(t240758) - (num(sg_102000) * num(m3_102034))); }); double deep4_102038 = Jmin(24.0, (6.0 + (num(h4_102035) * 0.4)));
if ((less(Value(X_102037), get(i_101993, NM(477), SITE(151613)), 0) || less(Value(X_102037), ({ Value t240759 = get(i_101993, NM(477), SITE(151614)); add(t240759, get(i_101993, NM(997), SITE(151615))); }), 1))) {
continue;
}
(void)({ Value t240763 = ({ const Value t240760[] = {Value(X_102037), Value(lat2_102001)}; call(at19_102011, undefined, t240760, uint32_t(2)); }); Value t240764 = ({ const Value t240761[] = {Value(X_102037), Value((lat2_102001 + (num(sg_102000) * deep4_102038)))}; call(at19_102011, undefined, t240761, uint32_t(2)); }); double t240765 = Jmax(num(get(c2_101997, NM(368), SITE(151616))), (-3.0)); double t240766 = ({ Value t240762 = get(c2_101997, NM(369), SITE(151617)); Jmin(num(t240762), num(add(h4_102035, Value(0.4)))); }); double t240767 = f17216(add(m3_102034, Value((num(s2_102036) * 0.3))), c2_101997); f17218(S44_101999, t240763, t240764, Value(t240765), Value(t240766), t240767, f17216(add(m3_102034, Value(((num(s2_102036) * deep4_102038) * 0.7))), c2_101997), c2_101997); });
}
}
(void)({ const Value t240771 = ({ const Value t240768 = get(self, NM(522), SITE(151618)); ({ const Value t240769[] = {TX(2617), ({ const Value t240770[] = {V5_101998}; construct(global(NM(205), SITE(151619)), t240770, uint32_t(1)); })}; invoke(t240768, NM(1889), SITE(151620), t240769, uint32_t(2)); }); }); set(i_101993, NM(302), t240771, SITE(151621)); t240771; });
if (truthy(lengthOf(S44_101999, SITE(151622)))) {
(void)({ const Value t240775 = ({ const Value t240772 = get(self, NM(522), SITE(151623)); ({ const Value t240773[] = {TX(2617), ({ const Value t240774[] = {S44_101999}; construct(global(NM(205), SITE(151624)), t240774, uint32_t(1)); })}; invoke(t240772, NM(1889), SITE(151625), t240773, uint32_t(2)); }); }); set(i_101993, NM(568), t240775, SITE(151626)); t240775; });
}
(void)({ const bool t240776 = true; set(i_101993, NM(3512), Value(t240776), SITE(151627)); t240776; });
}
}
if ((less(get(i_101993, NM(493), SITE(151628)), Value(260.0), 0) && !truthy(solid3_101996))) {
(void)({ const Value t240777 = self; ({ const Value t240778[] = {i_101993, Value(function(w17219, "", 2, {at19_102011, i_101993, sg_102000, Value(lat2_102001)}, 2)), Value((num(get(i_101993, NM(997), SITE(151629))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102010}; invoke(t240777, NM(3513), SITE(151630), t240778, uint32_t(6)); }); });
}
return undefined;
}
// soft7 143165
Value w17249(const Call& c) { (void)c;     Value u_102257 = c[0]; 
(void)(u_102257 = Value(Jmax(0.0, Jmin(1.0, num(u_102257)))));
return Value(({ double t241250 = ({ Value t241249 = u_102257; (num(t241249) * num(u_102257)); }); (t241250 * (3.0 - (2.0 * num(u_102257)))); }));
}
// unit3 145048
Value w17337(const Call& c) { (void)c;     Value v_102635 = c[0]; 
double g_102636 = num(({ const Value t242240 = ({ const Value t242238 = global(NM(14), SITE(153015)); ({ Arr* t242239 = array(1); spread(t242239, v_102635); const Value t242239r = invoke(t242238, NM(1881), SITE(153016), t242239->a, uint32_t(t242239->n)); keep(t242239); t242239r; }); }); truthy(t242240) ? t242240 : Value(1.0); }));
return ({ const Value t242241 = v_102635; ({ const Value t242242[] = {Value(function(w17338, "", 1, {Value(g_102636)}, 2))}; invoke(t242241, NM(16), SITE(153017), t242242, uint32_t(1)); }); });
}
// car 145643
Value w17433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_102970 = c[0]; Value spec2_102971 = c[1]; 
Value q2_102972 = ({ const Value t242958 = get(self, NM(1508), SITE(153666)); ({ const Value t242959[] = {key7_102970}; invoke(t242958, NM(75), SITE(153667), t242959, uint32_t(1)); }); });
if (!truthy(q2_102972)) {
{
(void)({ const Value t242960 = get(self, NM(1508), SITE(153668)); ({ const Value t242961[] = {key7_102970, (q2_102972 = made(SHAPE(2382), {null}))}; invoke(t242960, NM(76), SITE(153669), t242961, uint32_t(2)); }); });
Value m3_102973 = ({ Obj* t242962 = object(2); t242962->put(NM(221), key7_102970); copyInto(t242962, spec2_102971); Value{t242962}; });
if (truthy(get(self, NM(152), SITE(153670)))) {
(void)({ const Value t242963 = get(self, NM(152), SITE(153671)); ({ const Value t242964[] = {made(SHAPE(2383), {m3_102973})}; invoke(t242963, NM(2805), SITE(153672), t242964, uint32_t(1)); }); });
} else {
(void)({ const Value t242965 = get(self, NM(302), SITE(153673)); ({ const Value t242966[] = {m3_102973}; invoke(t242965, NM(1137), SITE(153674), t242966, uint32_t(1)); }); });
}
}
}
(void)({ Value t242969 = q2_102972; ({ const Value t242968 = ({ const Value t242967 = global(NM(218), SITE(153675)); invoke(t242967, NM(219), SITE(153676), nullptr, uint32_t(0)); }); set(t242969, NM(446), t242968, SITE(153677)); t242968; }); });
return get(q2_102972, NM(798), SITE(153678));
}
// clear 145672
Value w17438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t242995 = true; set(self, NM(1390), Value(t242995), SITE(153708)); t242995; });
for (Walk t242996(listed({get(self, NM(450), SITE(153709)), get(self, NM(62), SITE(153710)), get(self, NM(53), SITE(153711)), get(self, NM(57), SITE(153712))})); t242996.next();) { Value m3_102985 = t242996.now();
(void)({ const Value t242997 = m3_102985; invoke(t242997, NM(530), SITE(153713), nullptr, uint32_t(0)); });
}
return undefined;
}
// stamp 146213
Value w17501(const Call& c) { (void)c;   Box* L5_103287 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103291 = c[0]; 
(void)(L5_103287->v = get(K2_103291, NM(207), SITE(154314)));
return K2_103291;
}
// clear 147275
Value w17567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245010 = get(self, NM(789), SITE(155401)); ({ const Value t245011[] = {Value(0.0)}; invoke(t245010, NM(204), SITE(155402), t245011, uint32_t(1)); }); });
(void)({ Value t245014 = get(self, NM(220), SITE(155404)); ({ const double t245013 = ({ const double t245012 = (-1.0); put(get(self, NM(220), SITE(155403)), Value(1.0), Value(t245012)); t245012; }); put(t245014, Value(0.0), Value(t245013)); t245013; }); });
(void)({ Value t245017 = get(self, NM(550), SITE(155406)); ({ const double t245016 = ({ const double t245015 = 0.0; put(get(self, NM(550), SITE(155405)), Value(1.0), Value(t245015)); t245015; }); put(t245017, Value(0.0), Value(t245016)); t245016; }); });
(void)({ const double t245018 = (-1000000000.0); set(self, NM(1286), Value(t245018), SITE(155407)); t245018; });
(void)({ const double t245019 = 0.0; set(self, NM(1972), Value(t245019), SITE(155408)); t245019; });
return undefined;
}
// function 148989
Value w17699(const Call& c) { (void)c;   const Value s2_104452 = c.fn->held_()[0];  Value q2_104563 = c[0]; 
return ({ const Value t247415 = ({ const Value t247413 = get(q2_104563, NM(713), SITE(157534)); !truthy(t247413) ? t247413 : get(q2_104563, NM(174), SITE(157535)); }); !truthy(t247415) ? t247415 : Value(({ Value t247414 = get(q2_104563, NM(477), SITE(157536)); less(t247414, Value((num(s2_104452) - 20.0)), 1); })); });
}
// clamp15 149688
Value w17769(const Call& c) { (void)c;     Value x_105050 = c[0]; Value t248491 = c[1]; if (t248491.undef()) t248491 = Value(0.0); Value a2_105051 = t248491; Value t248492 = c[2]; if (t248492.undef()) t248492 = Value(1.0); Value b_105052 = t248492; 
return (less(x_105050, a2_105051, 0) ? a2_105051 : (less(x_105050, b_105052, 1) ? b_105052 : x_105050));
}
// function 150558
Value w17848(const Call& c) { (void)c;     Value s2_105571 = c[0]; Value a2_105572 = c[1]; 
return add(s2_105571, element(a2_105572, 0.0));
}
// function 151161
Value w17890(const Call& c) { (void)c;     Value p_105819 = c[0]; 
return element(p_105819, 0.0);
}
// clip 151578
Value w17931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105948 = c[0]; Value u_105949 = c[1]; 
Value K2_105950 = get(p_105948, NM(112), SITE(160127)); Value n3_105951 = lengthOf(K2_105950, SITE(160128));
double i_105952 = 0.0;
while ((({ double t250578 = i_105952; (t250578 < (num(n3_105951) - 2.0)); }) && less(get(element(K2_105950, (i_105952 + 1.0)), NM(174), SITE(160129)), u_105949, 2))) {
(i_105952 = (i_105952 + 1.0));
}
Value a2_105953 = element(K2_105950, i_105952); Value b_105954 = element(K2_105950, (i_105952 + 1.0)); double h4_105955 = ({ Value t250579 = get(b_105954, NM(174), SITE(160130)); (num(t250579) - num(get(a2_105953, NM(174), SITE(160131)))); }); Value f3_105956 = ({ const Value t250580[] = {Value(((num(u_105949) - num(get(a2_105953, NM(174), SITE(160132)))) / h4_105955))}; call(G.clamp19_5013, undefined, t250580, uint32_t(1)); }); Value z_105957 = element(K2_105950, (i_105952 - 1.0)); Value e_105958 = element(K2_105950, (i_105952 + 2.0)); double f22_105959 = (num(f3_105956) * num(f3_105956)); double f32_105960 = (f22_105959 * num(f3_105956));
{ double j_105961 = 0.0;
for (; (j_105961 < 15.0); (j_105961 = (j_105961 + 1.0))) {
{
Value v0_105962 = ({ Value t250582 = get(a2_105953, NM(296), SITE(160133)); element(t250582, j_105961); }); Value v1_105963 = ({ Value t250583 = get(b_105954, NM(296), SITE(160134)); element(t250583, j_105961); }); double d_105964 = ((num(v1_105963) - num(v0_105962)) / h4_105955);
double m0_105965 = 0.0; double m1_105966 = 0.0;
if (truthy(z_105957)) {
{
double q2_105968 = ({ double t250586 = (num(v0_105962) - num(({ Value t250584 = get(z_105957, NM(296), SITE(160135)); element(t250584, j_105961); }))); (t250586 / ({ Value t250585 = get(a2_105953, NM(174), SITE(160136)); (num(t250585) - num(get(z_105957, NM(174), SITE(160137)))); })); });
if (((q2_105968 * d_105964) > 0.0)) {
(void)(m0_105965 = (((2.0 * q2_105968) * d_105964) / (q2_105968 + d_105964)));
}
}
}
if (truthy(e_105958)) {
{
double q2_105969 = ({ double t250589 = (num(({ Value t250587 = get(e_105958, NM(296), SITE(160138)); element(t250587, j_105961); })) - num(v1_105963)); (t250589 / ({ Value t250588 = get(e_105958, NM(174), SITE(160139)); (num(t250588) - num(get(b_105954, NM(174), SITE(160140)))); })); });
if (((q2_105969 * d_105964) > 0.0)) {
(void)(m1_105966 = (((2.0 * q2_105969) * d_105964) / (q2_105969 + d_105964)));
}
}
}
double v_105967 = ({ double t250593 = ({ double t250592 = ({ double t250591 = ((((2.0 * f32_105960) - (3.0 * f22_105959)) + 1.0) * num(v0_105962)); (t250591 + ({ double t250590 = (num(add(Value((f32_105960 - (2.0 * f22_105959))), f3_105956)) * h4_105955); (t250590 * m0_105965); })); }); (t250592 + (((3.0 * f22_105959) - (2.0 * f32_105960)) * num(v1_105963))); }); (t250593 + (((f32_105960 - f22_105959) * h4_105955) * m1_105966)); });
if (({ double t250594 = j_105961; (t250594 < G.N6_5045); })) {
(void)({ Value t250596 = get(self, NM(126), SITE(160141)); ({ const double t250595 = v_105967; put(t250596, Value(j_105961), Value(t250595)); t250595; }); });
} else {
if ((j_105961 == 13.0)) {
(void)({ const Value t250597 = add(get(p_105948, NM(7), SITE(160142)), Value(v_105967)); set(self, NM(7), t250597, SITE(160143)); t250597; });
} else {
(void)({ const double t250598 = v_105967; set(self, NM(169), Value(t250598), SITE(160144)); t250598; });
}
}
}
} }
(void)({ Value t250600 = get(self, NM(126), SITE(160145)); ({ const double t250599 = 0.0; put(t250600, Value(G.N6_5045), Value(t250599)); t250599; }); });
if (truthy(get(p_105948, NM(177), SITE(160146)))) {
(void)({ const Value t250601 = get(self, NM(103), SITE(160147)); ({ const Value t250602[] = {get(self, NM(126), SITE(160148))}; invoke(t250601, NM(76), SITE(160149), t250602, uint32_t(1)); }); });
} else {
(void)({ const Value t250603 = self; ({ const Value t250604[] = {Value((num(u_105949) / 0.25))}; invoke(t250603, NM(684), SITE(160150), t250604, uint32_t(1)); }); });
}
(void)({ const Value t250605 = (less(f3_105956, Value(0.5), 0) ? get(a2_105953, NM(1963), SITE(160151)) : get(b_105954, NM(1963), SITE(160152))); set(self, NM(1963), t250605, SITE(160153)); t250605; });
return undefined;
}
// run5 151904
Value w17937(const Call& c) { (void)c;     Value x_105990 = c[0]; Value t250623 = c[1]; if (t250623.undef()) t250623 = Value(3.6); Value v_105991 = t250623; 
return made(SHAPE(2451), {TX(501), x_105990, Value(true), v_105991});
}
// breath 152578
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106330 = c[0]; Value dt_106331 = c[1]; Value v_106332 = c[2]; 
Value g_106333 = get(self, NM(3448), SITE(161205)); Value i_106334 = get(self, NM(3738), SITE(161206)); bool run9_106335 = (less(get(t_106330, NM(2532), SITE(161207)), Value(0.0), 1) && less(get(t_106330, NM(2000), SITE(161208)), Value(0.0), 1)); double n3_106336 = ({ Value t251913 = ({ const Value t251911 = get(t_106330, NM(0), SITE(161209)); truthy(t251911) ? t251911 : Value(0.0); }); (num(t251913) / num(({ const Value t251912 = get(i_106334, NM(2005), SITE(161210)); truthy(t251912) ? t251912 : Value(6000.0); }))); }); Value ped_106337 = ({ const Value t251915 = ({ const Value t251914 = get(t_106330, NM(2862), SITE(161211)); !t251914.none() ? t251914 : get(t_106330, NM(803), SITE(161212)); }); !t251915.none() ? t251915 : Value(0.0); }); Value pops_106338 = ({ const Value t251916 = get(get(self, NM(186), SITE(161213)), NM(3798), SITE(161214)); truthy(t251916) ? t251916 : Value(0.0); });
(void)({ const double t251918 = Jmax(0.0, ({ Value t251917 = get(self, NM(3749), SITE(161215)); (num(t251917) - (num(dt_106331) * 5.0)); })); set(self, NM(3749), Value(t251918), SITE(161216)); t251918; });
(void)({ const double t251920 = Jmax(0.0, ({ Value t251919 = get(self, NM(79), SITE(161217)); (num(t251919) - (num(dt_106331) * 6.0)); })); set(self, NM(79), Value(t251920), SITE(161218)); t251920; });
(void)({ const double t251922 = Jmax(0.0, ({ Value t251921 = get(self, NM(3747), SITE(161219)); (num(t251921) - (num(dt_106331) * 3.0)); })); set(self, NM(3747), Value(t251922), SITE(161220)); t251922; });
(void)({ const Value t251924 = (run9_106335 ? add(({ const Value t251923 = get(self, NM(2364), SITE(161221)); truthy(t251923) ? t251923 : Value(0.0); }), dt_106331) : Value(0.0)); set(self, NM(2364), t251924, SITE(161222)); t251924; });
if (!run9_106335) {
{
(void)({ const double t251925 = 0.0; set(self, NM(3741), Value(t251925), SITE(161223)); t251925; });
return undefined;
}
}
Value cold3_106339 = ({ const Value t251926[] = {Value(((52.0 - num(({ const Value t251927 = get(t_106330, NM(2694), SITE(161224)); !t251927.none() ? t251927 : Value(80.0); }))) / 30.0))}; call(G.clamp19_5013, undefined, t251926, uint32_t(1)); });
if (((less(cold3_106339, Value(0.0), 1) && less(v_106332, Value(12.0), 0)) && !truthy(get(i_106334, NM(2266), SITE(161225))))) {
{ Value k_106342 = ({ const Value t251929 = self; ({ const Value t251930[] = {Value(5.0), Value(((7.0 * num(cold3_106339)) + (4.0 * n3_106336))), dt_106331}; invoke(t251929, NM(669), SITE(161226), t251930, uint32_t(3)); }); });
for (; truthy(({ const double t251931 = num(k_106342); k_106342 = Value((t251931 - 1.0)); t251931; })); ) {
(void)({ const Value t251932 = self; ({ const Value t251933[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106339)}; invoke(t251932, NM(3764), SITE(161227), t251933, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106334, NM(2266), SITE(161228)))) {
{
Value lack_106343 = ({ const Value t251934[] = {Value((1.1 - ({ Value t251937 = ({ const Value t251935 = get(t_106330, NM(2054), SITE(161229)); truthy(t251935) ? t251935 : Value(0.0); }); (num(t251937) / Jmax(0.3, num(({ const Value t251936 = get(i_106334, NM(2054), SITE(161230)); truthy(t251936) ? t251936 : Value(1.0); })))); })))}; call(G.clamp19_5013, undefined, t251934, uint32_t(1)); }); double soot_106344 = ({ double t251938 = (num(ped_106337) * (0.12 + (0.88 * num(lack_106343)))); (t251938 * (equal(get(self, NM(83), SITE(161231)), TX(766)) ? 1.0 : 0.35)); });
if ((soot_106344 > 0.05)) {
{ Value k_106345 = ({ const Value t251940 = self; ({ const Value t251941[] = {Value(5.0), Value((34.0 * soot_106344)), dt_106331}; invoke(t251940, NM(669), SITE(161232), t251941, uint32_t(3)); }); });
for (; truthy(({ const double t251942 = num(k_106345); k_106345 = Value((t251942 - 1.0)); t251942; })); ) {
(void)({ const Value t251943 = self; ({ const Value t251944[] = {Value(2.0), Value((1.3 + soot_106344)), Value((0.55 + (0.7 * soot_106344))), Value((1.0 + n3_106336))}; invoke(t251943, NM(3764), SITE(161233), t251944, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106334, NM(83), SITE(161234)), TX(763)) && equal(get(self, NM(425), SITE(161235)), Value(61.0)))) {
{
(void)({ const double t251949 = ((less(ped_106337, Value(0.08), 0) && (n3_106336 > 0.3)) ? Jmin(1.0, num(({ Value t251946 = ({ const Value t251945 = get(self, NM(3799), SITE(161236)); truthy(t251945) ? t251945 : Value(0.0); }); add(t251946, Value((num(dt_106331) * 0.3))); }))) : Jmax(0.0, ({ Value t251948 = ({ const Value t251947 = get(self, NM(3799), SITE(161237)); truthy(t251947) ? t251947 : Value(0.0); }); (num(t251948) - (num(dt_106331) * 0.7)); }))); set(self, NM(3799), Value(t251949), SITE(161238)); t251949; });
Value rich_106346 = (less(ped_106337, Value(0.08), 1) ? get(self, NM(3799), SITE(161239)) : Value(0.0));
{ Value k_106347 = ({ const Value t251951 = self; ({ const Value t251952[] = {Value(5.0), Value(({ double t251954 = ({ double t251953 = (7.0 + (12.0 * num(cold3_106339))); (t251953 + ((10.0 * n3_106336) * (0.4 + (0.6 * num(ped_106337))))); }); (t251954 + (30.0 * num(rich_106346))); })), dt_106331}; invoke(t251951, NM(669), SITE(161240), t251952, uint32_t(3)); }); });
for (; truthy(({ const double t251955 = num(k_106347); k_106347 = Value((t251955 - 1.0)); t251955; })); ) {
(void)({ const Value t251956 = self; ({ const Value t251957[] = {Value(8.0), add(({ const Value t251958[] = {Value(1.3), Value(2.3)}; call(G.between4_4565, undefined, t251958, uint32_t(2)); }), rich_106346), Value(({ double t251959 = (1.0 + (0.4 * num(cold3_106339))); (t251959 + (0.5 * num(rich_106346))); }))}; invoke(t251956, NM(3764), SITE(161241), t251957, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106334, NM(83), SITE(161242)), TX(763))) {
{ Value k_106348 = ({ const Value t251961 = self; ({ const Value t251962[] = {Value(5.0), Value((5.0 + (9.0 * n3_106336))), dt_106331}; invoke(t251961, NM(669), SITE(161243), t251962, uint32_t(3)); }); });
for (; truthy(({ const double t251963 = num(k_106348); k_106348 = Value((t251963 - 1.0)); t251963; })); ) {
(void)({ const Value t251964 = self; ({ const Value t251965[] = {Value(4.0), ({ const Value t251966[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t251966, uint32_t(2)); }), Value((0.9 + (less(cold3_106339, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t251964, NM(3764), SITE(161244), t251965, uint32_t(3)); }); });
} }
}
}
bool lift6_106340 = (less(get(self, NM(3741), SITE(161245)), Value(0.5), 1) && less(ped_106337, Value(0.12), 0)); bool shift_106341 = (less(get(t_106330, NM(2596), SITE(161246)), Value(0.0), 1) && !truthy(get(self, NM(3800), SITE(161247))));
(void)({ const bool t251967 = (less(ped_106337, Value(0.08), 0) && (n3_106336 > 0.55)); set(self, NM(159), Value(t251967), SITE(161248)); t251967; });
if (less(get(t_106330, NM(79), SITE(161249)), Value(0.0), 1)) {
(void)({ const double t251969 = ({ Value t251968 = get(self, NM(79), SITE(161250)); Jmax(num(t251968), num(get(t_106330, NM(79), SITE(161251)))); }); set(self, NM(79), Value(t251969), SITE(161252)); t251969; });
} else {
if (truthy(({ const Value t251973 = pops_106338; !truthy(t251973) ? t251973 : ({ const Value t251972 = ({ const Value t251971 = get(self, NM(159), SITE(161253)); !truthy(t251971) ? t251971 : Value(({ Value t251970 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t251970, Value(((num(dt_106331) * 7.0) * num(pops_106338))), 0); })); }); truthy(t251972) ? t251972 : Value(((shift_106341 && (n3_106336 > 0.7)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t251975 = ({ const Value t251974[] = {Value(0.4), Value(1.0)}; call(G.between4_4565, undefined, t251974, uint32_t(2)); }); set(self, NM(79), t251975, SITE(161254)); t251975; });
if (less(get(self, NM(79), SITE(161255)), Value(0.7), 1)) {
(void)({ const Value t251976 = self; ({ const Value t251977[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t251976, NM(3764), SITE(161256), t251977, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106340 && equal(get(i_106334, NM(2058), SITE(161257)), TX(2875))) && less(get(t_106330, NM(2054), SITE(161258)), Value(0.35), 1)) && !truthy(get(i_106334, NM(2266), SITE(161259))))) {
{ double k_106349 = 0.0;
for (; (k_106349 < 4.0); (k_106349 = (k_106349 + 1.0))) {
(void)({ const Value t251979 = self; ({ const Value t251980[] = {Value(7.0), ({ Value t251981 = get(self, NM(321), SITE(161260)); add(t251981, (less(get(get(self, NM(186), SITE(161264)), NM(2134), SITE(161265)), Value(1.0), 1) ? Value((num(get(g_106333, NM(166), SITE(161261))) - 0.5)) : get(get(self, NM(186), SITE(161262)), NM(2134), SITE(161263)))); }), Value(0.5), ({ double t251982 = (num(v_106332) - 1.0); add(Value(t251982), call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4563, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t251979, NM(1018), SITE(161266), t251980, uint32_t(7)); }); });
} }
}
(void)({ const double t251984 = Jmax(num(ped_106337), ({ Value t251983 = get(self, NM(3741), SITE(161267)); (num(t251983) - (num(dt_106331) * 6.0)); })); set(self, NM(3741), Value(t251984), SITE(161268)); t251984; });
(void)({ const bool t251985 = less(get(t_106330, NM(2596), SITE(161269)), Value(0.0), 1); set(self, NM(3800), Value(t251985), SITE(161270)); t251985; });
if (less(get(self, NM(3748), SITE(161271)), Value(0.0), 1)) {
{
(void)({ const Value t251986 = self; const Value t251988 = get(t251986, NM(3748), SITE(161272)); const double t251989 = (num(t251988) - (num(dt_106331) * 0.9)); set(t251986, NM(3748), Value(t251989), SITE(161273)); t251989; });
if ((less(get(self, NM(3748), SITE(161274)), Value(0.72), 1) || (less(get(self, NM(3748), SITE(161275)), Value(0.2), 1) && less(get(self, NM(3748), SITE(161276)), Value(0.42), 0)))) {
{ Value k_106350 = ({ const Value t251991 = self; ({ const Value t251992[] = {Value(6.0), Value(60.0), dt_106331}; invoke(t251991, NM(669), SITE(161277), t251992, uint32_t(3)); }); });
for (; truthy(({ const double t251993 = num(k_106350); k_106350 = Value((t251993 - 1.0)); t251993; })); ) {
(void)({ const Value t251994 = self; ({ const Value t251995[] = {Value(1.0), ({ Value t251996 = get(self, NM(321), SITE(161278)); add(t251996, Value((equal(get(self, NM(83), SITE(161281)), TX(772)) ? (num(get(self, NM(435), SITE(161279))) * 0.6) : (num(get(g_106333, NM(149), SITE(161280))) - 0.6)))); }), Value((num(get(g_106333, NM(227), SITE(161282))) * 0.72)), Value(({ double t251997 = (num(v_106332) - 1.5); (t251997 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t251998[] = {Value(6.0), Value(9.0)}; call(G.between4_4565, undefined, t251998, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t251994, NM(1018), SITE(161283), t251995, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// climbs 153429
Value w18042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106763 = c[0]; 
return Value((!!truthy(get(a2_106763, NM(124), SITE(162397))) && equal(get(get(a2_106763, NM(124), SITE(162398)), NM(1127), SITE(162399)), TX(14032))));
}
// end 154500
Value w18111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254646 = self; invoke(t254646, NM(993), SITE(163687), nullptr, uint32_t(0)); });
(void)({ Value t254648; t254648 = ({ const Value t254649 = get(self, NM(1502), SITE(163688)); if (t254649.none()) goto L254647; invoke(t254649, NM(101), SITE(163689), nullptr, uint32_t(0)); }); L254647: t254648; });
(void)({ const Value t254650 = null; set(self, NM(1502), t254650, SITE(163690)); t254650; });
(void)({ const double t254651 = 0.0; set(self, NM(152), Value(t254651), SITE(163691)); t254651; });
(void)({ const bool t254652 = false; set(self, NM(3827), Value(t254652), SITE(163692)); t254652; });
return undefined;
}
// right 154663
Value w18137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t254857; t254857 = ({ const Value t254860 = ({ const Value t254859 = ({ Value t254858 = G.ENDS_940; element(t254858, get(self, NM(1137), SITE(163898))); }); if (t254859.none()) goto L254856; get(t254859, NM(1573), SITE(163899)); }); if (t254860.none()) goto L254856; get(t254860, NM(271), SITE(163900)); }); L254856: t254857; }), TX(9)));
}
// long 155570
Value w18198(const Call& c) { Globals& G = *now_; (void)c;     Value i_107851 = c[0]; 
return Value(({ const double t256437 = (num(({ Value t256435; t256435 = ({ const Value t256436 = element(G.BOOK_5117, i_107851); if (t256436.none()) goto L256434; get(t256436, NM(282), SITE(165548)); }); L256434: t256435; })) / 1000.0); truthy(t256437) ? t256437 : 0.0; }));
}
// guest 158210
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259168 = get(self, NM(760), SITE(168224)); !truthy(t259168) ? t259168 : Value(!truthy(get(get(self, NM(1392), SITE(168225)), NM(3933), SITE(168226)))); });
}
// function 158411
Value w18489(const Call& c) { (void)c;   const Value c2_108882 = c.fn->held_()[0]; const Value f3_108884 = c.fn->held_()[1]; const Value speed_108885 = c.fn->held_()[2];  const Value t259493 = listOf(c[0]); Value w_108895 = element(t259493, 0.0); Value k_108896 = element(t259493, 1.0); 
return glue({TX(2854), w_108895, TX(2969), f18488(get(c2_108882, NM(1891), SITE(168696)), k_108896, f3_108884, speed_108885), TX(2974), f18488(get(c2_108882, NM(2105), SITE(168697)), k_108896, f3_108884, speed_108885), TX(2856)});
}
// count 158708
Value w18507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(168921)), NM(3932), SITE(168922)))) {
{
(void)({ const bool t259749 = true; set(get(self, NM(219), SITE(168923)), NM(3932), Value(t259749), SITE(168924)); t259749; });
({ const Value t259750 = self; const Value t259752 = get(t259750, NM(617), SITE(168925)); const double t259753 = (num(t259752) + 1.0); set(t259750, NM(617), Value(t259753), SITE(168926)); t259753; });
}
}
return undefined;
}
// greet 158724
Value w18510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108933 = get(self, NM(3993), SITE(168938));
if (!truthy(get(self, NM(3992), SITE(168939)))) {
return undefined;
}
(void)({ const bool t259766 = false; set(self, NM(3992), Value(t259766), SITE(168940)); t259766; });
(void)({ const Value t259767 = self; ({ const Value t259768[] = {Value((0.1 + (0.2 * num(L5_108933))))}; invoke(t259767, NM(3655), SITE(168941), t259768, uint32_t(1)); }); });
if (truthy(get(self, NM(3998), SITE(168942)))) {
(void)({ const Value t259769 = self; ({ const Value t259770[] = {Value(0.45), Value(0.0), listed({TX(1179), TX(1428), TX(1399)}), made(SHAPE(2566), {Value(0.2), Value(1.2)})}; invoke(t259769, NM(3995), SITE(168943), t259770, uint32_t(4)); }); });
} else {
if (less(L5_108933, Value(0.85), 1)) {
{
(void)({ const Value t259771 = self; ({ const Value t259772[] = {Value(0.6), Value(0.0), listed({TX(1236), TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.35), Value(1.0)})}; invoke(t259771, NM(3995), SITE(168944), t259772, uint32_t(4)); }); });
(void)({ const Value t259773 = self; ({ const Value t259774[] = {Value(0.5), Value(0.0), TX(14411), made(SHAPE(2563), {Value(2.5)})}; invoke(t259773, NM(3995), SITE(168945), t259774, uint32_t(4)); }); });
}
} else {
if (less(L5_108933, Value(0.5), 1)) {
(void)({ const Value t259775 = self; ({ const Value t259776[] = {Value(0.25), Value(0.0), listed({TX(1428), TX(1672), TX(14411)}), made(SHAPE(2566), {Value(0.1), Value(1.2)})}; invoke(t259775, NM(3995), SITE(168946), t259776, uint32_t(4)); }); });
}
}
}
return undefined;
}
// week 159498
Value w18600(const Call& c) { (void)c;     Value e_109234 = c[0]; 
return Value(((less(get(e_109234, NM(2121), SITE(170161)), Value(0.0), 1) && less(get(e_109234, NM(2121), SITE(170162)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 159562
Value w18658(const Call& c) { Globals& G = *now_; (void)c;     Value e_109294 = c[0]; 
return Value((({ double t261489 = ({ Value t261486 = ({ const Value t261483[] = {e_109294, TX(14447), TX(1967), TX(13541), TX(14449), TX(4490), TX(2561)}; call(G.at16_5324, undefined, t261483, uint32_t(7)); }); (num(t261486) * num(({ const Value t261484 = e_109294; ({ const Value t261485[] = {Value(2.0), Value(8.0)}; invoke(t261484, NM(651), SITE(170397), t261485, uint32_t(2)); }); }))); }); (t261489 * num(add(Value(0.2), ({ const Value t261487 = e_109294; ({ const Value t261488[] = {Value(275.0), Value(140.0)}; invoke(t261487, NM(678), SITE(170398), t261488, uint32_t(2)); }); })))); }) * 0.5));
}
// function 159636
Value w18726(const Call& c) { Globals& G = *now_; (void)c;     Value e_109362 = c[0]; 
return Value(({ double t261928 = (({ double t261927 = (truthy(({ const Value t261925 = ({ const Value t261922 = e_109362; ({ const Value t261923[] = {TX(2054)}; invoke(t261922, NM(81), SITE(170603), t261923, uint32_t(1)); }); }); truthy(t261925) ? t261925 : ({ const Value t261924[] = {e_109362, TX(2104), TX(2105), TX(14437), TX(14438)}; call(G.at16_5324, undefined, t261924, uint32_t(5)); }); })) ? 1.0 : 0.0); (t261927 * num(({ const Value t261926[] = {e_109362, Value(1.8), Value(4.0)}; call(G.airy_5329, undefined, t261926, uint32_t(3)); }))); }) * 0.7); (t261928 * double(less(get(e_109362, NM(140), SITE(170604)), Value(2000.0), 0))); }));
}
// function 159698
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value e_109424 = c[0]; 
return Value(({ double t262413 = ({ double t262411 = ({ Value t262409 = ({ const Value t262406[] = {e_109424, TX(2074), TX(12381), TX(14485)}; call(G.at16_5324, undefined, t262406, uint32_t(4)); }); (num(t262409) * num(({ const Value t262407 = e_109424; ({ const Value t262408[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t262407, NM(678), SITE(170819), t262408, uint32_t(3)); }); }))); }); (t262411 * num(({ Value t262410 = get(e_109424, NM(607), SITE(170820)); add(t262410, Value((0.5 * num(get(e_109424, NM(426), SITE(170821)))))); }))); }); (t262413 * num(({ const Value t262412[] = {get(e_109424, NM(490), SITE(170822)), Value(14.0), Value(18.0)}; call(G.up3_5322, undefined, t262412, uint32_t(3)); }))); }));
}
// function 159841
Value w18869(const Call& c) { (void)c;     Value e_109513 = c[0]; 
return Value((({ double t262837 = ({ Value t262834 = ({ const Value t262830 = e_109513; ({ const Value t262831[] = {TX(26)}; invoke(t262830, NM(81), SITE(171031), t262831, uint32_t(1)); }); }); (num(t262834) * num(({ const Value t262832 = e_109513; ({ const Value t262833[] = {Value((-3.0)), Value(2.0)}; invoke(t262832, NM(651), SITE(171032), t262833, uint32_t(2)); }); }))); }); (t262837 * num(add(Value(0.25), ({ const Value t262835 = e_109513; ({ const Value t262836[] = {Value(55.0), Value(210.0)}; invoke(t262835, NM(678), SITE(171033), t262836, uint32_t(2)); }); })))); }) * 1.6));
}
// function 159860
Value w18886(const Call& c) { (void)c;     Value e_109530 = c[0]; 
return Value((({ Value t262945 = ({ const Value t262941 = e_109530; ({ const Value t262942[] = {TX(24), TX(2100)}; invoke(t262941, NM(81), SITE(171091), t262942, uint32_t(2)); }); }); (num(t262945) * num(({ const Value t262943 = e_109530; ({ const Value t262944[] = {Value(2.0), Value(8.0)}; invoke(t262943, NM(651), SITE(171092), t262944, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159905
Value w18928(const Call& c) { (void)c;     Value e_109572 = c[0]; 
return Value((({ double t263214 = ({ Value t263212 = ({ const Value t263210 = e_109572; ({ const Value t263211[] = {TX(492)}; invoke(t263210, NM(81), SITE(171250), t263211, uint32_t(1)); }); }); (num(t263212) * double(!equal(get(e_109572, NM(650), SITE(171251)), TX(14465)))); }); (t263214 * num(({ Value t263213 = get(e_109572, NM(576), SITE(171252)); add(t263213, get(e_109572, NM(426), SITE(171253))); }))); }) * 0.7));
}
// function 159913
Value w18935(const Call& c) { (void)c;     Value e_109579 = c[0]; 
return Value((({ double t263261 = ({ Value t263258 = ({ const Value t263254 = e_109579; ({ const Value t263255[] = {TX(14446), TX(2238)}; invoke(t263254, NM(81), SITE(171272), t263255, uint32_t(2)); }); }); (num(t263258) * num(({ const Value t263256 = e_109579; ({ const Value t263257[] = {Value((-2.0)), Value(3.0)}; invoke(t263256, NM(651), SITE(171273), t263257, uint32_t(2)); }); }))); }); (t263261 * num(add(Value(0.3), ({ const Value t263259 = e_109579; ({ const Value t263260[] = {Value(35.0), Value(200.0)}; invoke(t263259, NM(678), SITE(171274), t263260, uint32_t(2)); }); })))); }) * 1.4));
}
// function 160180
Value w19001(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_109729 = c[0]; 
return Value(!truthy(({ const Value t264011 = get(self, NM(1015), SITE(171859)); ({ const Value t264012[] = {Value(function(w19002, "", 1, {g_109729}, 2))}; invoke(t264011, NM(73), SITE(171860), t264012, uint32_t(1)); }); })));
}
// function 161027
Value w19094(const Call& c) { (void)c;   const Value H7_110096 = c.fn->held_()[0];  Value k2_110109 = c[0]; 
return element(element(H7_110096, k2_110109), 0.0);
}
// function 161124
Value w19109(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110145 = c.fn->held_()[0];   
(void)({ const bool t265550 = true; set(b_110145, NM(2360), Value(t265550), SITE(173329)); t265550; });
(void)({ const Value t265551 = self; ({ const Value t265552[] = {b_110145, Value(0.5)}; invoke(t265551, NM(4110), SITE(173330), t265552, uint32_t(2)); }); });
return undefined;
}
// ring 161396
Value w19136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110243 = c[0]; Value E2_110244 = c[1]; 
Value R6_110245 = get(c2_110243, NM(4137), SITE(173799)); double n3_110246 = std::ceil((num(R6_110245) * Jmin(3.4, num(({ Value t265977 = get(E2_110244, NM(394), SITE(173800)); add(t265977, Value((num(({ const Value t265976 = ({ Value t265972; t265972 = ({ const Value t265975 = ({ const Value t265973 = get(E2_110244, NM(158), SITE(173801)); ({ const Value t265974[] = {Value((-1.0))}; invoke(t265973, NM(81), SITE(173802), t265974, uint32_t(1)); }); }); if (t265975.none()) goto L265971; element(t265975, 0.0); }); L265971: t265972; }); truthy(t265976) ? t265976 : Value(0.0); })) * 0.55))); }))))); Value G22_110247 = ({ const Value t265978[] = {Value(n3_110246)}; construct(global(NM(205), SITE(173803)), t265978, uint32_t(1)); }); Value A3_110248 = ({ const Value t265979[] = {Value((double(i32(n3_110246) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(173804)), t265979, uint32_t(1)); }); Value b_110249 = ({ const Value t265980 = c2_110243; ({ const Value t265981[] = {Value(2.0), Value(n3_110246), R6_110245}; invoke(t265980, NM(4138), SITE(173805), t265981, uint32_t(3)); }); });
double sum5_110250 = 0.0;

(void)({ double t265983 = ({ double t265982 = (truthy(lengthOf(get(E2_110244, NM(158), SITE(173806)), SITE(173807))) ? 0.28 : 1.0); (t265982 * std::exp((((-6.9) * 0.012) / num(get(E2_110244, NM(394), SITE(173808)))))); }); f19137(Value(0.012), n3_110246, Value(t265983), (num(get(E2_110244, NM(394), SITE(173809))) / 6.9), 0.0, R6_110245, n3_110246, G22_110247); });
for (Walk t265984(get(E2_110244, NM(158), SITE(173810))); t265984.next();) { const Value t265985 = listOf(t265984.now()); Value at19_110263 = element(t265985, 0.0); Value k2_110264 = element(t265985, 1.0);
(void)({ double t265986 = (0.6 * num(R6_110245)); f19137(at19_110263, t265986, k2_110264, 0.05, (0.012 * num(R6_110245)), R6_110245, n3_110246, G22_110247); });
}
{ double i_110265 = 0.0;
for (; ({ double t265988 = i_110265; less(Value(t265988), lengthOf(A3_110248, SITE(173811)), 0); }); (i_110265 = (i_110265 + 1.0))) {
(void)({ double t265991 = i_110265; ({ const double t265990 = (1.0 - std::exp((({ double t265989 = ((-6.283) * num(get(E2_110244, NM(1623), SITE(173812)))); (t265989 * (1.0 - (((0.55 * i_110265) * 64.0) / n3_110246))); }) / num(R6_110245)))); put(A3_110248, Value(t265991), Value(t265990)); t265990; }); });
} }
{ double ch2_110266 = 0.0;
for (; (ch2_110266 < 2.0); (ch2_110266 = (ch2_110266 + 1.0))) {
{
Value x_110267 = ({ const Value t265993 = b_110249; ({ const Value t265994[] = {Value(ch2_110266)}; invoke(t265993, NM(4139), SITE(173813), t265994, uint32_t(1)); }); });
double y_110268 = 0.0; double z_110269 = 0.0; double r4_110270 = double(i32((7919.0 * (ch2_110266 + 1.0))) | i32(0.0));
{ double i_110271 = 0.0;
for (; (i_110271 < n3_110246); (i_110271 = (i_110271 + 1.0))) {
{
(void)(r4_110270 = double(i32((Jimul(r4_110270, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110272 = element(A3_110248, double(i32(i_110271) >> (u32(6.0) & 31)));
(void)(y_110268 = ({ double t265997 = y_110268; (t265997 + (num(a2_110272) * ({ double t265996 = (r4_110270 / 2147483648.0); (t265996 - y_110268); }))); }));
(void)(z_110269 = ({ double t265999 = z_110269; (t265999 + (num(a2_110272) * ({ double t265998 = y_110268; (t265998 - z_110269); }))); }));
double v_110273 = ({ double t266000 = z_110269; (t266000 * num(element(G22_110247, i_110271))); });
(void)({ const double t266001 = v_110273; put(x_110267, Value(i_110271), Value(t266001)); t266001; });
(void)(sum5_110250 = (sum5_110250 + (v_110273 * v_110273)));
}
} }
}
} }
double k_110252 = (1.0 / std::sqrt((sum5_110250 / 2.0)));
{ double ch2_110274 = 0.0;
for (; (ch2_110274 < 2.0); (ch2_110274 = (ch2_110274 + 1.0))) {
{
Value x_110275 = ({ const Value t266003 = b_110249; ({ const Value t266004[] = {Value(ch2_110274)}; invoke(t266003, NM(4139), SITE(173814), t266004, uint32_t(1)); }); });
{ double i_110276 = 0.0;
for (; (i_110276 < n3_110246); (i_110276 = (i_110276 + 1.0))) {
(void)({ const Value t266006 = x_110275; const Value t266007 = Value(i_110276); const Value t266008 = element(t266006, t266007); const double t266009 = (num(t266008) * k_110252); put(t266006, t266007, Value(t266009)); t266009; });
} }
}
} }
return b_110249;
}
// function 161811
Value w19179(const Call& c) { (void)c;   const double t_110454 = num(c.fn->held_()[0]);  Value q3_110456 = c[0]; 
return Value(less(get(q3_110456, NM(81), SITE(174321)), Value(t_110454), 2));
}
// side8 161886
Value f19187(Value n4_110491, Value p_110492, Value c2_110476) { 
if (!truthy(get(c2_110476, NM(4051), SITE(174449)))) {
return n4_110491;
}
Value s2_110493 = ({ const Value t266683 = c2_110476; invoke(t266683, NM(4051), SITE(174450), nullptr, uint32_t(0)); });
(void)({ const Value t266684 = p_110492; set(get(s2_110493, NM(971), SITE(174451)), NM(114), t266684, SITE(174452)); t266684; });
(void)({ const Value t266685 = n4_110491; ({ const Value t266686[] = {s2_110493}; invoke(t266685, NM(4033), SITE(174453), t266686, uint32_t(1)); }); });
return s2_110493;
}
// any 162354
Value w19303(const Call& c) { (void)c;     Value l_110804 = c[0]; 
return element(l_110804, double(i32(({ double t267548 = chance(); (t267548 * num(lengthOf(l_110804, SITE(175092)))); })) | i32(0.0)));
}
// helps 162512
Value w19313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110834 = c[0]; Value dt_110835 = c[1]; 
Value m3_110836 = get(self, NM(1778), SITE(175270)); Value sc_110837 = get(self, NM(2202), SITE(175271)); Value A3_110838 = ({ Value t267707 = G.ART2_708; element(t267707, get(self, NM(495), SITE(175272))); }); Value home2_110839 = add(({ Value t267708 = get(A3_110838, NM(166), SITE(175273)); add(t267708, Value((equal(get(sc_110837, NM(83), SITE(175274)), TX(558)) ? 0.7 : 1.62))); }), Value(1.02)); Value near15_110840 = add(get(A3_110838, NM(166), SITE(175275)), Value(0.47)); Value bad_110841 = (less(get(t_110834, NM(1318), SITE(175280)), Value(0.02), 1) ? TX(2935) : (less(get(t_110834, NM(2000), SITE(175279)), Value(0.0), 2) ? TX(1563) : (less(get(t_110834, NM(2007), SITE(175278)), Value(0.0), 2) ? TX(178) : (less(get(t_110834, NM(2245), SITE(175277)), Value(0.0), 1) ? TX(11934) : (less(get(t_110834, NM(2585), SITE(175276)), Value(0.0), 2) ? TX(14045) : TX(2))))));
if ((equal(get(m3_110836, NM(7), SITE(175281)), null) || ({ Value t267709 = get(m3_110836, NM(495), SITE(175282)); !equal(t267709, get(self, NM(495), SITE(175283))); }))) {
{
(void)({ const Value t267710 = home2_110839; set(m3_110836, NM(7), t267710, SITE(175284)); t267710; });
(void)({ const Value t267711 = get(self, NM(495), SITE(175285)); set(m3_110836, NM(495), t267711, SITE(175286)); t267711; });
(void)({ const Value t267712 = Value(array()); set(m3_110836, NM(806), t267712, SITE(175287)); t267712; });
(void)({ const Value t267713 = TX(2); set(m3_110836, NM(84), t267713, SITE(175288)); t267713; });
(void)({ const double t267714 = 0.0; set(m3_110836, NM(1963), Value(t267714), SITE(175289)); t267714; });
}
}
if (truthy(({ const Value t267719 = get(self, NM(2503), SITE(175290)); !truthy(t267719) ? t267719 : Value((({ const Value t267715 = get(self, NM(2503), SITE(175291)); const Value t267717 = get(t267715, NM(174), SITE(175292)); const double t267718 = (num(t267717) - num(dt_110835)); set(t267715, NM(174), Value(t267718), SITE(175293)); t267718; }) <= 0.0)); }))) {
(void)({ const Value t267720 = null; set(self, NM(2503), t267720, SITE(175294)); t267720; });
}
if ((!equal(bad_110841, get(m3_110836, NM(1683), SITE(175295))) && !truthy(({ const Value t267722 = ({ const bool t267721 = equal(get(m3_110836, NM(1683), SITE(175296)), TX(2935)); !t267721 ? Value(t267721) : bad_110841; }); !truthy(t267722) ? t267722 : Value(less(get(sc_110837, NM(2628), SITE(175297)), Value(0.95), 0)); })))) {
{
Value was_110844 = get(m3_110836, NM(1683), SITE(175298));
(void)({ const Value t267723 = bad_110841; set(m3_110836, NM(1683), t267723, SITE(175299)); t267723; });
(void)({ const Value t267724 = Value(array()); set(m3_110836, NM(806), t267724, SITE(175300)); t267724; });
(void)({ const Value t267725 = TX(2); set(m3_110836, NM(84), t267725, SITE(175301)); t267725; });
if (!truthy(bad_110841)) {
{
if ((std::fabs((num(get(m3_110836, NM(7), SITE(175302))) - num(home2_110839))) > 0.05)) {
(void)({ const Value t267726 = listed({made(SHAPE(2657), {home2_110839, Value(2.2)})}); set(m3_110836, NM(806), t267726, SITE(175303)); t267726; });
}
(void)({ const double t267727 = 0.0; set(m3_110836, NM(174), Value(t267727), SITE(175304)); t267727; });
}
} else {
if (!equal(was_110844, TX(2935))) {
{
Value back6_110848 = listed({made(SHAPE(2658), {Value(0.0)}), f19315(home2_110839, MISSING), made(SHAPE(2659), {Value(0.0)})}); Value still13_110849 = made(SHAPE(2660), {Value(1.0), TX(1382)}); Value w_110850 = (equal(get(sc_110837, NM(2008), SITE(175308)), Value(1.0)) ? get(({ const Value t267728 = get(A3_110838, NM(236), SITE(175305)); ({ const Value t267729[] = {Value((-1.0))}; invoke(t267728, NM(81), SITE(175306), t267729, uint32_t(1)); }); }), NM(7), SITE(175307)) : Value(0.0));
(void)({ const Value t267742 = element(made(SHAPE(2661), {({ Arr* t267730 = array(9); t267730->push(f19314(({ const Value t267731[] = {get(G.SAY5_5409, NM(1318), SITE(175309))}; call(G.any_5408, undefined, t267731, uint32_t(1)); }))); t267730->push(f19316(TX(1382), 0.5, undefined)); t267730->push(made(SHAPE(2659), {Value(1.0)})); t267730->push(f19315(near15_110840, 3.0)); t267730->push(made(SHAPE(2662), {Value(6.6), TX(1213), TX(2785)})); t267730->push(f19316(TX(500), 1.2, TX(2785))); t267730->push(f19314(({ const Value t267732[] = {get(G.SAY5_5409, NM(143), SITE(175310))}; call(G.any_5408, undefined, t267732, uint32_t(1)); }))); t267730->push(f19316(TX(500), 2.4, TX(2785))); spread(t267730, back6_110848); Value{t267730}; }), ({ Arr* t267733 = array(8); t267733->push(still13_110849); t267733->push(f19316(TX(1382), 1.0, undefined)); t267733->push(f19315(near15_110840, MISSING)); t267733->push(f19316(TX(1209), 1.6, undefined)); t267733->push(f19314(({ const Value t267734[] = {get(G.SAY5_5409, NM(2000), SITE(175311))}; call(G.any_5408, undefined, t267734, uint32_t(1)); }))); t267733->push(f19316(TX(1442), 2.6, undefined)); t267733->push(f19316(TX(1376), 3.4, TX(4620))); spread(t267733, back6_110848); Value{t267733}; }), ({ Arr* t267735 = array(8); t267735->push(still13_110849); t267735->push(f19316(TX(1382), 0.8, undefined)); t267735->push(f19315(near15_110840, MISSING)); t267735->push(f19316(TX(1568), 2.6, undefined)); t267735->push(f19314(({ const Value t267736[] = {get(G.SAY5_5409, NM(476), SITE(175312))}; call(G.any_5408, undefined, t267736, uint32_t(1)); }))); t267735->push(f19316(TX(1209), 2.6, undefined)); t267735->push(f19316(TX(1376), 3.2, TX(4620))); spread(t267735, back6_110848); Value{t267735}; }), ({ Arr* t267737 = array(12); t267737->push(still13_110849); t267737->push(f19316(TX(1209), 1.4, undefined)); t267737->push(f19314(({ const Value t267738[] = {get(G.SAY5_5409, NM(979), SITE(175313))}; call(G.any_5408, undefined, t267738, uint32_t(1)); }))); t267737->push(f19316(TX(1237), 2.6, undefined)); t267737->push(f19315(near15_110840, MISSING)); t267737->push(made(SHAPE(2658), {Value(1.0)})); t267737->push(made(SHAPE(2663), {add(w_110850, Value(0.5)), Value(1.1), Value(1.0)})); t267737->push(made(SHAPE(2664), {TX(617), Value(5.0), TX(1077), Value(1.0)})); t267737->push(made(SHAPE(2665), {Value(({ double t267740 = (num(get(A3_110838, NM(394), SITE(175314))) - 0.1); Jmin(t267740, num(add(({ const Value t267739 = get(sc_110837, NM(3447), SITE(175315)); !t267739.none() ? t267739 : Value((num(get(A3_110838, NM(394), SITE(175316))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t267737->push(f19316(TX(1209), 1.4, undefined)); t267737->push(f19315(near15_110840, 1.5)); spread(t267737, back6_110848); Value{t267737}; }), listed({f19316(TX(1209), 1.5, undefined), f19314(({ const Value t267741[] = {get(G.SAY5_5409, NM(628), SITE(175317))}; call(G.any_5408, undefined, t267741, uint32_t(1)); })), f19316(TX(1179), 2.6, undefined)})}), bad_110841); set(m3_110836, NM(806), t267742, SITE(175318)); t267742; });
}
}
}
}
}
Value s2_110842 = element(get(m3_110836, NM(806), SITE(175319)), 0.0);
(void)({ const double t267743 = 0.0; set(m3_110836, NM(474), Value(t267743), SITE(175320)); t267743; });
if (!truthy(s2_110842)) {
{
if (truthy(({ const Value t267744 = get(m3_110836, NM(1683), SITE(175321)); !truthy(t267744) ? t267744 : Value(less(get(m3_110836, NM(174), SITE(175322)), Value(0.0), 2)); }))) {
{
(void)({ const Value t267746 = ({ const Value t267745[] = {listed({TX(1396), TX(31), TX(1209), TX(1072), TX(31)})}; call(G.any_5408, undefined, t267745, uint32_t(1)); }); set(m3_110836, NM(361), t267746, SITE(175323)); t267746; });
(void)({ const double t267747 = (5.0 + (chance() * 6.0)); set(m3_110836, NM(174), Value(t267747), SITE(175324)); t267747; });
}
}
return undefined;
}
}
if (({ Value t267748 = get(s2_110842, NM(174), SITE(175325)); equal(t267748, ({ 0.0; undefined; })); })) {
(void)({ const double t267749 = 0.0; set(s2_110842, NM(174), Value(t267749), SITE(175326)); t267749; });
}
(void)({ const Value t267750 = s2_110842; const Value t267752 = get(t267750, NM(174), SITE(175327)); const Value t267753 = add(t267752, dt_110835); set(t267750, NM(174), t267753, SITE(175328)); t267753; });
bool done2_110843 = true;
if (({ Value t267754 = get(s2_110842, NM(84), SITE(175329)); !equal(t267754, ({ 0.0; undefined; })); })) {
(void)({ const Value t267755 = get(s2_110842, NM(84), SITE(175330)); set(m3_110836, NM(84), t267755, SITE(175331)); t267755; });
}
if (truthy(get(s2_110842, NM(780), SITE(175332)))) {
{
(void)({ const Value t267756 = get(s2_110842, NM(361), SITE(175333)); set(m3_110836, NM(361), t267756, SITE(175334)); t267756; });
(void)(done2_110843 = less(get(self, NM(1110), SITE(175335)), Value(0.4), 0));
}
} else {
if (({ Value t267757 = get(s2_110842, NM(1963), SITE(175336)); !equal(t267757, ({ 0.0; undefined; })); })) {
(void)({ const Value t267758 = get(s2_110842, NM(1963), SITE(175337)); set(m3_110836, NM(1963), t267758, SITE(175338)); t267758; });
} else {
if (truthy(get(s2_110842, NM(1173), SITE(175339)))) {
(void)({ const Value t267759 = made(SHAPE(2666), {get(s2_110842, NM(1173), SITE(175340)), Value(3.4)}); set(self, NM(2503), t267759, SITE(175341)); t267759; });
} else {
if (({ Value t267760 = get(s2_110842, NM(2432), SITE(175342)); !equal(t267760, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t267761 = (truthy(get(s2_110842, NM(2432), SITE(175343))) ? TX(2785) : TX(2)); set(m3_110836, NM(84), t267761, SITE(175344)); t267761; });
if (({ Value t267762 = get(self, NM(2037), SITE(175345)); !equal(t267762, Value(!!truthy(get(s2_110842, NM(2432), SITE(175346))))); })) {
{
(void)({ const bool t267763 = !!truthy(get(s2_110842, NM(2432), SITE(175347))); set(self, NM(2037), Value(t267763), SITE(175348)); t267763; });
(void)({ const bool t267764 = true; set(get(self, NM(103), SITE(175349)), NM(2569), Value(t267764), SITE(175350)); t267764; });
}
}
}
} else {
if (({ Value t267765 = get(s2_110842, NM(428), SITE(175351)); !equal(t267765, ({ 0.0; undefined; })); })) {
{
double d_110857 = ({ Value t267766 = get(s2_110842, NM(428), SITE(175352)); (num(t267766) - num(get(m3_110836, NM(7), SITE(175353)))); }); double e_110858 = (num(get(s2_110842, NM(296), SITE(175354))) * num(dt_110835));
(void)(done2_110843 = (std::fabs(d_110857) <= e_110858));
(void)({ const Value t267767 = (done2_110843 ? get(s2_110842, NM(428), SITE(175355)) : add(get(m3_110836, NM(7), SITE(175356)), Value((Jsign(d_110857) * e_110858)))); set(m3_110836, NM(7), t267767, SITE(175357)); t267767; });
(void)({ const Value t267769 = ({ const double t267768 = Jsign(d_110857); truthy(t267768) ? Value(t267768) : get(m3_110836, NM(370), SITE(175358)); }); set(m3_110836, NM(370), t267769, SITE(175359)); t267769; });
(void)({ const double t267770 = (truthy(get(s2_110842, NM(361), SITE(175360))) ? 0.0 : 1.0); set(m3_110836, NM(474), Value(t267770), SITE(175361)); t267770; });
(void)({ const Value t267772 = add(({ const Value t267771 = get(m3_110836, NM(681), SITE(175362)); truthy(t267771) ? t267771 : Value(0.0); }), Value((e_110858 / 0.42))); set(m3_110836, NM(681), t267772, SITE(175363)); t267772; });
if (truthy(get(s2_110842, NM(361), SITE(175364)))) {
(void)({ const Value t267773 = get(s2_110842, NM(361), SITE(175365)); set(m3_110836, NM(361), t267773, SITE(175366)); t267773; });
}
if (truthy(get(s2_110842, NM(924), SITE(175367)))) {
{
(void)({ const Value t267774 = TX(1077); set(m3_110836, NM(84), t267774, SITE(175368)); t267774; });
(void)({ const Value t267775 = self; ({ const Value t267776[] = {m3_110836}; invoke(t267775, NM(4158), SITE(175369), t267776, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t267777 = get(s2_110842, NM(361), SITE(175370)); set(m3_110836, NM(361), t267777, SITE(175371)); t267777; });
(void)(done2_110843 = ({ Value t267779 = get(s2_110842, NM(174), SITE(175372)); less(t267779, ({ const Value t267778 = get(s2_110842, NM(103), SITE(175373)); !t267778.none() ? t267778 : get(s2_110842, NM(1800), SITE(175374)); }), 3); }));
if (truthy(get(s2_110842, NM(924), SITE(175375)))) {
(void)({ const Value t267780 = self; ({ const Value t267781[] = {m3_110836}; invoke(t267780, NM(4158), SITE(175376), t267781, uint32_t(1)); }); });
}
if (truthy(get(s2_110842, NM(1800), SITE(175377)))) {
{
(void)({ const Value t267783 = ({ const Value t267782 = get(sc_110837, NM(929), SITE(175378)); truthy(t267782) ? t267782 : Value(object()); }); set(sc_110837, NM(929), t267783, SITE(175379)); t267783; });
(void)({ const Value t267784 = sc_110837; ({ const Value t267785[] = {made(SHAPE(2667), {add(get(m3_110836, NM(7), SITE(175380)), Value(0.1)), Value(M_PI), get(s2_110842, NM(174), SITE(175381))}), dt_110835}; invoke(t267784, NM(3790), SITE(175382), t267785, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_110842, NM(428), SITE(175383))) && !equal(get(s2_110842, NM(428), SITE(175384)), Value(0.0)))) {
(void)({ const double t267789 = (truthy(({ const Value t267788 = get(m3_110836, NM(1963), SITE(175388)); !truthy(t267788) ? t267788 : get(s2_110842, NM(924), SITE(175389)); })) ? (-1.0) : (truthy(({ const bool t267787 = ({ Value t267786 = get(m3_110836, NM(7), SITE(175385)); less(t267786, get(A3_110838, NM(166), SITE(175386)), 1); }); t267787 ? Value(t267787) : get(m3_110836, NM(1963), SITE(175387)); })) ? (-1.0) : 1.0)); set(m3_110836, NM(370), Value(t267789), SITE(175390)); t267789; });
}
if (done2_110843) {
{
(void)({ const Value t267790 = get(m3_110836, NM(806), SITE(175391)); invoke(t267790, NM(224), SITE(175392), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_110836, NM(806), SITE(175393)), SITE(175394)))) {
{
(void)({ const double t267791 = 0.0; set(m3_110836, NM(174), Value(t267791), SITE(175395)); t267791; });
(void)({ const Value t267792 = TX(2); set(m3_110836, NM(84), t267792, SITE(175396)); t267792; });
}
}
}
}
return undefined;
}
// ground 163685
Value w19388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111322 = ({ const Value t269294 = ({ const Value t269293 = get(self, NM(4166), SITE(176583)); truthy(t269293) ? t269293 : ({ Value t269292 = G.LANDS3_4394; element(t269292, ({ const Value t269291 = get(get(self, NM(3843), SITE(176584)), NM(80), SITE(176585)); !t269291.none() ? t269291 : ({ Value t269288; t269288 = ({ const Value t269290 = ({ const Value t269289 = get(get(self, NM(3843), SITE(176586)), NM(500), SITE(176587)); if (t269289.none()) goto L269287; get(t269289, NM(104), SITE(176588)); }); if (t269290.none()) goto L269287; get(t269290, NM(80), SITE(176589)); }); L269287: t269288; }); })); }); }); truthy(t269294) ? t269294 : TX(3335); });
return ({ const Value t269297 = ({ Value t269296 = G.GROUNDS_5157; element(t269296, ({ const Value t269295 = get(element(G.SITES_4393, q2_111322), NM(749), SITE(176590)); truthy(t269295) ? t269295 : TX(52); })); }); truthy(t269297) ? t269297 : get(G.GROUNDS_5157, NM(1266), SITE(176591)); });
}
// function 164534
Value w19513(const Call& c) { (void)c;     Value q2_112006 = c[0]; 
return element(q2_112006, 1.0);
}
// step 165307
Value w19572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271272 = c[0]; needObject(t271272); Value v_112234 = get(t271272, NM(296), SITE(178403)); Value dt_112235 = get(t271272, NM(2637), SITE(178404)); Value dock_112236 = get(t271272, NM(1098), SITE(178405)); Value t271273 = get(t271272, NM(2026), SITE(178406)); if (t271273.undef()) t271273 = Value(0.0); Value gas_112237 = t271273; Value t271274 = get(t271272, NM(476), SITE(178407)); if (t271274.undef()) t271274 = Value(0.0); Value box11_112238 = t271274; Value t271275 = get(t271272, NM(38), SITE(178408)); if (t271275.undef()) t271275 = Value(1.0); Value gear_112239 = t271275; Value t271276 = get(t271272, NM(0), SITE(178409)); if (t271276.undef()) t271276 = Value(2000.0); Value rpm_112240 = t271276; Value t271277 = get(t271272, NM(2024), SITE(178410)); if (t271277.undef()) t271277 = Value(800.0); Value idle5_112241 = t271277; Value t271278 = get(t271272, NM(2005), SITE(178411)); if (t271278.undef()) t271278 = Value(6000.0); Value redline_112242 = t271278; Value t271279 = get(t271272, NM(2596), SITE(178412)); if (t271279.undef()) t271279 = Value(0.0); Value shifting_112243 = t271279; Value t271280 = get(t271272, NM(1839), SITE(178413)); if (t271280.undef()) t271280 = Value(false); Value stall3_112244 = t271280; Value t271281 = get(t271272, NM(2610), SITE(178414)); if (t271281.undef()) t271281 = Value(0.0); Value cruise_112245 = t271281; Value t271282 = get(t271272, NM(191), SITE(178415)); if (t271282.undef()) t271282 = Value(0.0); Value foot8_112246 = t271282; Value t271283 = get(t271272, NM(484), SITE(178416)); if (t271283.undef()) t271283 = Value(false); Value own9_112247 = t271283; Value t271284 = get(t271272, NM(1134), SITE(178417)); if (t271284.undef()) t271284 = null; Value lead_112248 = t271284; Value t271285 = get(t271272, NM(803), SITE(178418)); if (t271285.undef()) t271285 = Value(0.0); Value pedal2_112249 = t271285; 
Value i_112250 = ({ Value t271287; t271287 = ({ const Value t271288 = get(dock_112236, NM(710), SITE(178419)); if (t271288.none()) goto L271286; get(t271288, NM(779), SITE(178420)); }); L271286: t271287; }); Value past_112251 = ({ const Value t271298 = ({ const Value t271292 = get(dock_112236, NM(664), SITE(178421)); !truthy(t271292) ? t271292 : Value(equal(({ Value t271290; t271290 = ({ const Value t271291 = i_112250; if (t271291.none()) goto L271289; get(t271291, NM(83), SITE(178422)); }); L271289: t271290; }), TX(54))); }); !truthy(t271298) ? t271298 : ({ const Value t271293 = regex(TX(14664), ""); ({ const Value t271294[] = {({ Value t271296; t271296 = ({ const Value t271297 = get(dock_112236, NM(2454), SITE(178423)); if (t271297.none()) goto L271295; get(t271297, NM(715), SITE(178424)); }); L271295: t271296; })}; invoke(t271293, NM(72), SITE(178425), t271294, uint32_t(1)); }); }); }); Value going2_112252 = ({ const Value t271300 = ({ const Value t271299 = get(dock_112236, NM(639), SITE(178426)); truthy(t271299) ? t271299 : get(dock_112236, NM(664), SITE(178427)); }); !truthy(t271300) ? t271300 : Value(!truthy(past_112251)); });
if ((!truthy(going2_112252) || !truthy(i_112250))) {
{
Value v0_112265 = (truthy(({ const Value t271301 = get(self, NM(220), SITE(178429)); !truthy(t271301) ? t271301 : Value(!truthy(get(self, NM(1952), SITE(178430)))); })) ? get(self, NM(1761), SITE(178428)) : Value(0.0));
if (truthy(({ const Value t271303 = ({ const Value t271302 = get(self, NM(220), SITE(178431)); truthy(t271302) ? t271302 : get(self, NM(1891), SITE(178432)); }); truthy(t271303) ? t271303 : get(self, NM(4179), SITE(178433)); }))) {
(void)({ const Value t271304 = self; invoke(t271304, NM(530), SITE(178434), nullptr, uint32_t(0)); });
}
return (((less(v0_112265, Value(0.0), 1) && less(gas_112237, Value(0.05), 0)) && less(foot8_112246, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112265}) : null);
}
}
if (!equal(get(self, NM(4179), SITE(178435)), i_112250)) {
{
(void)({ const Value t271305 = self; invoke(t271305, NM(530), SITE(178436), nullptr, uint32_t(0)); });
(void)({ const Value t271306 = i_112250; set(self, NM(4179), t271306, SITE(178437)); t271306; });
}
}
Value act5_112253 = Value(array());
if (less(dt_112235, Value(0.0), 1)) {
{
(void)({ const Value t271307 = self; const Value t271309 = get(t271307, NM(174), SITE(178438)); const Value t271310 = add(t271309, dt_112235); set(t271307, NM(174), t271310, SITE(178439)); t271310; });
(void)({ const Value t271311 = self; const Value t271313 = get(t271311, NM(1069), SITE(178440)); const Value t271314 = add(t271313, dt_112235); set(t271311, NM(1069), t271314, SITE(178441)); t271314; });
if (looseEqual(get(self, NM(1305), SITE(178442)), null)) {
{
(void)({ const Value t271315 = v_112234; set(self, NM(1305), t271315, SITE(178443)); t271315; });
(void)({ const double t271316 = 0.0; set(self, NM(1069), Value(t271316), SITE(178444)); t271316; });
}
} else {
if (less(get(self, NM(1069), SITE(178445)), Value(0.25), 1)) {
{
Value now4_112266 = ({ const Value t271317[] = {Value(({ double t271318 = (num(get(self, NM(1305), SITE(178446))) - num(v_112234)); (t271318 / num(get(self, NM(1069), SITE(178447)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp29_5477, undefined, t271317, uint32_t(3)); });
(void)({ const Value t271319 = self; const Value t271321 = get(t271319, NM(2664), SITE(178448)); const Value t271322 = add(t271321, Value(((num(now4_112266) - num(get(self, NM(2664), SITE(178449)))) * 0.6))); set(t271319, NM(2664), t271322, SITE(178450)); t271322; });
(void)({ const Value t271323 = v_112234; set(self, NM(1305), t271323, SITE(178451)); t271323; });
(void)({ const double t271324 = 0.0; set(self, NM(1069), Value(t271324), SITE(178452)); t271324; });
if (truthy(shifting_112243)) {
{
}
} else {
if (less(v_112234, Value(5.0), 0)) {
{
if (truthy(({ const Value t271328 = ({ const bool t271325 = (less(v_112234, Value(0.4), 1) && less(get(self, NM(129), SITE(178453)), Value(0.003), 1)); !t271325 ? Value(t271325) : get(self, NM(1536), SITE(178454)); }); !truthy(t271328) ? t271328 : Value(({ Value t271327 = get(self, NM(2664), SITE(178455)); less(t271327, Value((num(({ const Value t271326 = get(self, NM(2526), SITE(178456)); truthy(t271326) ? t271326 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t271330 = Jmin(0.6, ({ Value t271329 = get(self, NM(152), SITE(178457)); (num(t271329) * (less(get(self, NM(129), SITE(178458)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t271330), SITE(178459)); t271330; });
}
}
} else {
if ((less(get(self, NM(129), SITE(178460)), Value(0.008), 0) && less(get(self, NM(127), SITE(178461)), Value(0.02), 0))) {
{
if (((less(cruise_112245, Value(0.0), 1) || less(gas_112237, Value(0.05), 1)) || less(pedal2_112249, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(882), SITE(178462)), Value(0.0), 1)) {
{
(void)({ const Value t271331 = now4_112266; set(self, NM(2664), t271331, SITE(178463)); t271331; });
(void)({ const double t271332 = Jmax(0.0, num(now4_112266)); set(self, NM(2055), Value(t271332), SITE(178464)); t271332; });
(void)({ const Value t271333 = v_112234; set(self, NM(4180), t271333, SITE(178465)); t271333; });
(void)({ const double t271334 = 0.0; set(self, NM(882), Value(t271334), SITE(178466)); t271334; });
}
} else {
(void)({ const Value t271335 = self; const Value t271337 = get(t271335, NM(2055), SITE(178467)); const Value t271338 = add(t271337, Value((({ Value t271340 = ({ const Value t271339[] = {get(self, NM(2664), SITE(178468)), Value(0.0), Value(9.0)}; call(G.clamp29_5477, undefined, t271339, uint32_t(3)); }); (num(t271340) - num(get(self, NM(2055), SITE(178469)))); }) * 0.5))); set(t271335, NM(2055), t271338, SITE(178470)); t271338; });
(void)({ const Value t271341 = v_112234; set(self, NM(4180), t271341, SITE(178471)); t271341; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(178472)), Value(0.015), 1) && ({ Value t271344 = get(self, NM(2664), SITE(178473)); less(t271344, add(({ const Value t271342 = self; ({ const Value t271343[] = {v_112234}; invoke(t271342, NM(756), SITE(178474), t271343, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t271345 = self; const Value t271347 = get(t271345, NM(152), SITE(178475)); const Value t271348 = add(t271347, Value((({ Value t271354 = ({ const Value t271349[] = {Value(({ Value t271353 = get(self, NM(129), SITE(178476)); (num(t271353) / ({ Value t271352 = get(self, NM(2664), SITE(178477)); (num(t271352) - num(({ const Value t271350 = self; ({ const Value t271351[] = {v_112234}; invoke(t271350, NM(756), SITE(178478), t271351, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp29_5477, undefined, t271349, uint32_t(3)); }); (num(t271354) - num(get(self, NM(152), SITE(178479)))); }) * 0.25))); set(t271345, NM(152), t271348, SITE(178480)); t271348; });
} else {
if (less(get(self, NM(129), SITE(178481)), Value(0.03), 1)) {
(void)({ const double t271359 = ({ double t271358 = (truthy(({ const Value t271357 = get(self, NM(1536), SITE(178483)); !truthy(t271357) ? t271357 : Value(({ Value t271356 = get(self, NM(2664), SITE(178484)); less(t271356, Value((num(({ const Value t271355 = get(self, NM(2526), SITE(178485)); truthy(t271355) ? t271355 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(178482))))); Jmin(t271358, (num(get(self, NM(152), SITE(178486))) * 1.15)); }); set(self, NM(152), Value(t271359), SITE(178487)); t271359; });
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
if (truthy(get(self, NM(1891), SITE(178488)))) {
return null;
}
Value left_112254 = ({ Value t271363 = ({ Value t271361 = get(get(dock_112236, NM(710), SITE(178489)), NM(12), SITE(178490)); add(t271361, ({ const Value t271360 = get(dock_112236, NM(1500), SITE(178491)); truthy(t271360) ? t271360 : Value(0.0); })); }); add(t271363, ({ const Value t271362 = get(dock_112236, NM(642), SITE(178492)); truthy(t271362) ? t271362 : Value(0.0); })); }); double gate3_112255 = (({ Value t271364 = get(get(dock_112236, NM(710), SITE(178493)), NM(12), SITE(178494)); (num(t271364) - num(get(G.STOP_1480, NM(123), SITE(178495)))); }) + 6.0); Value inside13_112256 = ({ const Value t271365 = get(dock_112236, NM(664), SITE(178496)); truthy(t271365) ? t271365 : Value((gate3_112255 < 0.0)); });
if (less(v_112234, Value((-0.3)), 0)) {
return null;
}
double a2_112257 = ({ double t271366 = (num(v_112234) * num(v_112234)); (t271366 / (2.0 * Jmax(0.25, (num(left_112254) - 0.2)))); }); double a3_112258 = (truthy(({ const Value t271369 = lead_112248; !truthy(t271369) ? t271369 : Value(less(get(lead_112248, NM(296), SITE(178500)), v_112234, 0)); })) ? Jmin(3.5, ({ double t271368 = ({ double t271367 = Jpow((num(v_112234) - num(get(lead_112248, NM(296), SITE(178497)))), 2.0); (t271367 / (2.0 * Jmax(0.5, (num(get(lead_112248, NM(550), SITE(178498))) - 3.0)))); }); (t271368 + (less(get(lead_112248, NM(550), SITE(178499)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112259 = less(gas_112237, Value(0.05), 1); Value never_112260 = ({ const Value t271370 = inside13_112256; !truthy(t271370) ? t271370 : Value((a2_112257 > (push_112259 ? G.MOST19_5476 : 9.5))); }); double need3_112261 = (truthy(({ const Value t271372 = get(self, NM(1155), SITE(178501)); truthy(t271372) ? t271372 : ({ const Value t271371 = never_112260; !truthy(t271371) ? t271371 : Value(!truthy(get(self, NM(220), SITE(178502)))); }); })) ? (a3_112258 * ((a3_112258 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112257, a3_112258));
if (truthy(({ const Value t271373 = inside13_112256; !truthy(t271373) ? t271373 : Value(!truthy(get(self, NM(1952), SITE(178503)))); }))) {
{
(void)({ const bool t271374 = true; set(self, NM(1952), Value(t271374), SITE(178504)); t271374; });
(void)({ const bool t271375 = less(gas_112237, Value(0.05), 1); set(self, NM(1567), Value(t271375), SITE(178505)); t271375; });
(void)({ const bool t271376 = less(foot8_112246, Value(0.05), 1); set(self, NM(1290), Value(t271376), SITE(178506)); t271376; });
}
}
if (less(foot8_112246, Value(0.05), 0)) {
(void)({ const bool t271377 = false; set(self, NM(1290), Value(t271377), SITE(178507)); t271377; });
}
if (less(gas_112237, Value(0.05), 0)) {
(void)({ const bool t271378 = false; set(self, NM(1567), Value(t271378), SITE(178508)); t271378; });
} else {
if (truthy(({ const Value t271380 = ({ const Value t271379 = inside13_112256; !truthy(t271379) ? t271379 : Value(!truthy(get(self, NM(1567), SITE(178509)))); }); !truthy(t271380) ? t271380 : Value(less(gas_112237, Value(0.25), 1)); }))) {
(void)({ const bool t271381 = true; set(self, NM(1891), Value(t271381), SITE(178510)); t271381; });
}
}
if (truthy(get(self, NM(1891), SITE(178511)))) {
{
(void)({ const bool t271382 = false; set(self, NM(220), Value(t271382), SITE(178512)); t271382; });
(void)({ const double t271383 = 0.0; set(self, NM(129), Value(t271383), SITE(178513)); t271383; });
return null;
}
}
(void)({ const Value t271388 = (truthy(({ const Value t271387 = ({ const Value t271386 = ({ const Value t271385 = ({ const Value t271384 = get(dock_112236, NM(664), SITE(178515)); !truthy(t271384) ? t271384 : Value(!push_112259); }); !truthy(t271385) ? t271385 : Value(less(foot8_112246, Value(0.05), 0)); }); !truthy(t271386) ? t271386 : Value(!less(cruise_112245, Value(0.0), 1)); }); !truthy(t271387) ? t271387 : Value(less(v_112234, Value(0.3), 1)); })) ? add(get(self, NM(2024), SITE(178514)), dt_112235) : Value(0.0)); set(self, NM(2024), t271388, SITE(178516)); t271388; });
bool roll5_112262 = (less(get(self, NM(2024), SITE(178517)), Value(0.7), 1) && less(left_112254, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(178518)))) {
{
if (truthy((truthy(inside13_112256) ? ({ const Value t271389 = never_112260; !truthy(t271389) ? t271389 : Value((a3_112258 < G.EASY2_5474)); }) : Value((push_112259 && (a3_112258 < G.EASY2_5474)))))) {
return null;
}
if ((!roll5_112262 && ((need3_112261 < (truthy(({ const Value t271390 = inside13_112256; truthy(t271390) ? t271390 : Value((a3_112258 >= G.EASY2_5474)); })) ? G.EASY2_5474 : G.FIRM_5475)) || less(v_112234, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1308), SITE(178519))) && less(gas_112237, Value(0.05), 0)) && less(foot8_112246, Value(0.05), 0)) && !less(cruise_112245, Value(0.0), 1)) && less(v_112234, Value(6.0), 1)) && less(gear_112239, Value(0.0), 1))) {
{
(void)({ const bool t271391 = true; set(self, NM(1308), Value(t271391), SITE(178520)); t271391; });
return made(SHAPE(2701), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})});
}
}
return null;
}
}
(void)({ const bool t271392 = true; set(self, NM(220), Value(t271392), SITE(178521)); t271392; });
(void)({ const Value t271393 = never_112260; set(self, NM(1155), t271393, SITE(178522)); t271393; });
(void)({ const Value t271394 = cruise_112245; set(self, NM(1761), t271394, SITE(178523)); t271394; });
(void)({ const double t271395 = 0.0; set(self, NM(129), Value(t271395), SITE(178524)); t271395; });
(void)({ const double t271396 = Jmax(num(gas_112237), Jmin(0.9, num((less(cruise_112245, Value(0.0), 1) ? pedal2_112249 : Value(0.0))))); set(self, NM(127), Value(t271396), SITE(178525)); t271396; });
(void)({ const Value t271397 = ((less(cruise_112245, Value(0.0), 1) && less(pedal2_112249, Value(0.03), 1)) ? pedal2_112249 : Value(0.25)); set(self, NM(4181), t271397, SITE(178526)); t271397; });
(void)({ const double t271398 = (((less(v_112234, Value(6.0), 1) && (need3_112261 < 4.0)) && (a3_112258 < G.EASY2_5474)) ? 1.0 : 0.0); set(self, NM(882), Value(t271398), SITE(178527)); t271398; });
(void)({ const double t271399 = 0.0; set(self, NM(989), Value(t271399), SITE(178528)); t271399; });
if (truthy(get(self, NM(882), SITE(178529)))) {
{
(void)({ const double t271400 = 0.0; set(self, NM(2664), Value(t271400), SITE(178530)); t271400; });
(void)({ const Value t271401 = null; set(self, NM(1305), t271401, SITE(178531)); t271401; });
}
} else {
if ((need3_112261 > 6.0)) {
(void)({ const double t271402 = 0.0; set(self, NM(127), Value(t271402), SITE(178532)); t271402; });
}
}
(void)({ const Value t271403 = act5_112253; ({ const Value t271404[] = {TX(5219)}; invoke(t271403, NM(2), SITE(178533), t271404, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271405 = get(self, NM(1155), SITE(178534)); !truthy(t271405) ? t271405 : Value((a3_112258 < 1.0)); }))) {
{
Value v0_112267 = get(self, NM(1761), SITE(178535));
(void)({ const bool t271407 = ({ const bool t271406 = false; set(self, NM(1155), Value(t271406), SITE(178536)); t271406; }); set(self, NM(220), Value(t271407), SITE(178537)); t271407; });
(void)({ const double t271408 = 0.0; set(self, NM(129), Value(t271408), SITE(178538)); t271408; });
return (((less(v0_112267, Value(0.0), 1) && !push_112259) && less(foot8_112246, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112267}) : null);
}
}
if ((!truthy(inside13_112256) && (push_112259 ? (a3_112258 < 1.0) : (need3_112261 < 1.0)))) {
{
(void)({ const bool t271410 = ({ const bool t271409 = false; set(self, NM(1308), Value(t271409), SITE(178539)); t271409; }); set(self, NM(220), Value(t271410), SITE(178540)); t271410; });
(void)({ const double t271411 = 0.0; set(self, NM(129), Value(t271411), SITE(178541)); t271411; });
return null;
}
}
if (truthy(({ const Value t271414 = ({ const Value t271413 = ({ const Value t271412 = own9_112247; !truthy(t271412) ? t271412 : inside13_112256; }); !truthy(t271413) ? t271413 : Value(!truthy(get(self, NM(1290), SITE(178542)))); }); !truthy(t271414) ? t271414 : Value(less(foot8_112246, Value(0.15), 1)); }))) {
(void)({ const bool t271415 = true; set(self, NM(1891), Value(t271415), SITE(178543)); t271415; });
}
if (truthy(get(self, NM(1891), SITE(178544)))) {
{
(void)({ const bool t271416 = false; set(self, NM(220), Value(t271416), SITE(178545)); t271416; });
(void)({ const double t271417 = 0.0; set(self, NM(129), Value(t271417), SITE(178546)); t271417; });
return null;
}
}
Value wait_112263 = ({ const Value t271421 = ({ const Value t271419 = lead_112248; !truthy(t271419) ? t271419 : Value(({ Value t271418 = get(lead_112248, NM(550), SITE(178547)); less(t271418, Value((4.0 + (num(v_112234) * 0.9))), 0); })); }); !truthy(t271421) ? t271421 : Value(({ Value t271420 = get(lead_112248, NM(296), SITE(178548)); less(t271420, add(v_112234, Value(1.0)), 0); })); });
if (truthy(({ const bool t271422 = less(v_112234, Value(0.12), 0); !t271422 ? Value(t271422) : lead_112248; }))) {
{
(void)({ const double t271423 = (less(get(lead_112248, NM(550), SITE(178549)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t271423), SITE(178550)); t271423; });
(void)({ const double t271425 = (less(get(lead_112248, NM(550), SITE(178552)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t271424 = get(self, NM(127), SITE(178551)); add(t271424, Value((num(dt_112235) * 0.35))); })))); set(self, NM(127), Value(t271425), SITE(178553)); t271425; });
}
} else {
if (less(v_112234, Value(0.12), 0)) {
{
(void)({ const double t271426 = 0.4; set(self, NM(129), Value(t271426), SITE(178554)); t271426; });
if (!truthy(get(self, NM(1585), SITE(178555)))) {
{
(void)({ const bool t271427 = true; set(self, NM(1585), Value(t271427), SITE(178556)); t271427; });
(void)({ const Value t271428 = act5_112253; ({ const Value t271429[] = {(truthy(({ const bool t271431 = equal(box11_112238, Value(2.0)); t271431 ? Value(t271431) : ({ const Value t271430 = box11_112238; !truthy(t271430) ? t271430 : stall3_112244; }); })) ? TX(14665) : TX(2)), TX(13492)}; invoke(t271428, NM(2), SITE(178557), t271429, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(882), SITE(178558)), Value(0.0), 1) && (need3_112261 < 4.2)) && less(get(self, NM(882), SITE(178559)), Value(2.0), 0))) {
{
(void)({ const double t271433 = Jmax(0.0, ({ Value t271432 = get(self, NM(127), SITE(178560)); (num(t271432) - (num(dt_112235) * 3.0)); })); set(self, NM(127), Value(t271433), SITE(178561)); t271433; });
(void)({ const double t271434 = 0.0; set(self, NM(129), Value(t271434), SITE(178562)); t271434; });
(void)({ const Value t271435 = self; const Value t271437 = get(t271435, NM(882), SITE(178563)); const Value t271438 = add(t271437, dt_112235); set(t271435, NM(882), t271438, SITE(178564)); t271438; });
(void)({ const Value t271440 = (truthy(({ const bool t271439 = less(get(self, NM(127), SITE(178566)), Value(0.02), 1); t271439 ? Value(t271439) : shifting_112243; })) ? Value(0.0) : add(get(self, NM(989), SITE(178565)), dt_112235)); set(self, NM(989), t271440, SITE(178567)); t271440; });
if (less(get(self, NM(989), SITE(178568)), Value(0.12), 0)) {
(void)({ const Value t271441 = null; set(self, NM(1305), t271441, SITE(178569)); t271441; });
}
}
} else {
{
(void)({ const double t271442 = 0.0; set(self, NM(882), Value(t271442), SITE(178570)); t271442; });
double want_112268 = ({ const double t271443 = (less(left_112254, Value(0.4), 0) ? 2.3 : (less(v_112234, Value(2.6), 0) ? Jmin(3.2, need3_112261) : (less(v_112234, Value(6.0), 0) ? Jmin(5.6, need3_112261) : need3_112261))); set(self, NM(2526), Value(t271443), SITE(178571)); t271443; });
(void)({ const bool t271444 = (want_112268 > (truthy(get(self, NM(3109), SITE(178572))) ? 0.35 : 0.9)); set(self, NM(3109), Value(t271444), SITE(178573)); t271444; });
Value b_112269 = (!truthy(get(self, NM(3109), SITE(178576))) ? Value(0.0) : ({ const Value t271445[] = {Value(({ double t271448 = (want_112268 - (0.8 * num(({ const Value t271446 = self; ({ const Value t271447[] = {v_112234}; invoke(t271446, NM(756), SITE(178574), t271447, uint32_t(1)); }); })))); (t271448 * num(get(self, NM(152), SITE(178575)))); }))}; call(G.clamp29_5477, undefined, t271445, uint32_t(1)); })); double slow5_112270 = (num(dt_112235) * ((want_112268 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t271449 = self; const Value t271451 = get(t271449, NM(129), SITE(178577)); const Value t271452 = add(t271451, ({ const Value t271453[] = {Value((num(b_112269) - num(get(self, NM(129), SITE(178578))))), Value((-Jmax(slow5_112270, ((less(v_112234, Value(4.0), 0) && less(get(self, NM(2664), SITE(178579)), Value((want_112268 + 0.8)), 1)) ? (num(dt_112235) * 4.0) : 0.0)))), Value(slow5_112270)}; call(G.clamp29_5477, undefined, t271453, uint32_t(3)); })); set(t271449, NM(129), t271452, SITE(178580)); t271452; });
(void)({ const Value t271455 = ((std::fabs((num(b_112269) - num(get(self, NM(129), SITE(178582))))) < 0.04) ? add(({ const Value t271454 = get(self, NM(76), SITE(178581)); truthy(t271454) ? t271454 : Value(0.0); }), dt_112235) : Value(0.0)); set(self, NM(76), t271455, SITE(178583)); t271455; });
(void)({ const bool t271456 = less(get(self, NM(76), SITE(178584)), Value(0.3), 1); set(self, NM(1536), Value(t271456), SITE(178585)); t271456; });
double more8_112271 = ((num(get(self, NM(2664), SITE(178586))) - want_112268) - 0.2);
if (truthy(wait_112263)) {
(void)({ const double t271458 = Jmax(0.0, ({ Value t271457 = get(self, NM(127), SITE(178587)); (num(t271457) - (num(dt_112235) * 2.5)); })); set(self, NM(127), Value(t271458), SITE(178588)); t271458; });
} else {
if (truthy(({ const Value t271460 = ({ const Value t271459 = inside13_112256; !truthy(t271459) ? t271459 : Value(less(left_112254, Value(30.0), 1)); }); !truthy(t271460) ? t271460 : Value(less(v_112234, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112254) - 14.0))))), 0)); }))) {
(void)({ const Value t271464 = ({ const Value t271461[] = {({ Value t271463 = get(self, NM(127), SITE(178589)); add(t271463, Value((num(dt_112235) * num(({ const Value t271462[] = {Value((num(add(Value(1.3), get(self, NM(2664), SITE(178590)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp29_5477, undefined, t271462, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp29_5477, undefined, t271461, uint32_t(3)); }); set(self, NM(127), t271464, SITE(178591)); t271464; });
} else {
if ((less(v_112234, Value(Jmin(2.2, (0.5 + (num(left_112254) * 0.25)))), 0) && less(left_112254, Value(2.5), 1))) {
(void)({ const Value t271467 = ({ const Value t271465[] = {({ Value t271466 = get(self, NM(127), SITE(178592)); add(t271466, Value((num(dt_112235) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp29_5477, undefined, t271465, uint32_t(3)); }); set(self, NM(127), t271467, SITE(178593)); t271467; });
} else {
if ((less(left_112254, Value(4.0), 0) || less(get(self, NM(129), SITE(178594)), Value(0.03), 1))) {
(void)({ const double t271469 = Jmax(0.0, ({ Value t271468 = get(self, NM(127), SITE(178595)); (num(t271468) - (num(dt_112235) * 2.5)); })); set(self, NM(127), Value(t271469), SITE(178596)); t271469; });
} else {
if (!truthy(shifting_112243)) {
(void)({ const Value t271475 = ({ const Value t271470[] = {({ Value t271474 = get(self, NM(127), SITE(178597)); add(t271474, Value((num(dt_112235) * num(({ const Value t271471[] = {Value((more8_112271 * num(({ const Value t271472[] = {Value(({ Value t271473 = get(self, NM(4181), SITE(178598)); (num(t271473) / Jmax(0.8, num(get(self, NM(2055), SITE(178599))))); })), Value(0.02), Value(0.3)}; call(G.clamp29_5477, undefined, t271472, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp29_5477, undefined, t271471, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp29_5477, undefined, t271470, uint32_t(3)); }); set(self, NM(127), t271475, SITE(178600)); t271475; });
}
}
}
}
}
if (truthy(({ const Value t271481 = ({ const Value t271479 = ({ const Value t271478 = ({ const Value t271477 = ({ const Value t271476 = box11_112238; !truthy(t271476) ? t271476 : Value(less(gear_112239, Value(1.0), 1)); }); !truthy(t271477) ? t271477 : Value(!truthy(shifting_112243)); }); !truthy(t271478) ? t271478 : Value(!truthy(get(self, NM(407), SITE(178601)))); }); !truthy(t271479) ? t271479 : Value(less(get(self, NM(174), SITE(178602)), Value(0.45), 1)); }); !truthy(t271481) ? t271481 : Value(less(rpm_112240, Value(({ double t271480 = (num(idle5_112241) * 1.7); Jmax(t271480, (num(redline_112242) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271482 = 0.0; set(self, NM(174), Value(t271482), SITE(178603)); t271482; });
(void)({ const Value t271483 = act5_112253; ({ const Value t271484[] = {TX(3002)}; invoke(t271483, NM(2), SITE(178604), t271484, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112238, Value(2.0)) && !truthy(shifting_112243)) && !truthy(get(self, NM(407), SITE(178605)))) && !truthy(wait_112263)) && less(get(self, NM(174), SITE(178606)), Value(0.8), 1)) && (!truthy(gear_112239) ? (less(left_112254, Value(9.0), 1) && less(v_112234, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(178607)), Value(0.3), 1) && less(left_112254, Value(40.0), 1)) && less(rpm_112240, Value((num(redline_112242) * 0.9)), 1))))) {
{
(void)({ const double t271485 = 0.0; set(self, NM(174), Value(t271485), SITE(178608)); t271485; });
(void)({ const Value t271486 = act5_112253; ({ const Value t271487[] = {TX(286)}; invoke(t271486, NM(2), SITE(178609), t271487, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271493 = ({ const Value t271491 = ({ const Value t271490 = ({ const bool t271489 = equal(box11_112238, Value(2.0)); t271489 ? Value(t271489) : ({ const Value t271488 = box11_112238; !truthy(t271488) ? t271488 : stall3_112244; }); }); !truthy(t271490) ? t271490 : Value(less(v_112234, Value(3.0), 0)); }); !truthy(t271491) ? t271491 : Value(less(gear_112239, Value(0.0), 1)); }); !truthy(t271493) ? t271493 : ({ const bool t271492 = less(left_112254, Value(9.0), 0); t271492 ? Value(t271492) : wait_112263; }); }))) {
(void)({ const Value t271494 = act5_112253; ({ const Value t271495[] = {TX(14665)}; invoke(t271494, NM(2), SITE(178610), t271495, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112264 = ({ const Value t271496 = self; ({ const Value t271497[] = {dt_112235, act5_112253, box11_112238, shifting_112243}; invoke(t271496, NM(2137), SITE(178611), t271497, uint32_t(4)); }); });
return made(SHAPE(2702), {get(self, NM(129), SITE(178612)), Value(((less(v_112234, Value(0.12), 0) && !truthy(lead_112248)) ? 0.0 : ({ Value t271498 = get(self, NM(127), SITE(178613)); (num(t271498) * (1.0 - num(c2_112264))); }))), c2_112264, Value(true), ({ const Value t271499 = act5_112253; ({ const Value t271500[] = {global(NM(332), SITE(178614))}; invoke(t271499, NM(70), SITE(178615), t271500, uint32_t(1)); }); })});
}
// constructor 165449
Value w19573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271501 = false; set(self, NM(220), Value(t271501), SITE(178616)); t271501; });
(void)({ const double t271502 = 0.0; set(self, NM(129), Value(t271502), SITE(178617)); t271502; });
(void)({ const Value t271503 = null; set(self, NM(1305), t271503, SITE(178618)); t271503; });
(void)({ const double t271504 = 0.0; set(self, NM(2664), Value(t271504), SITE(178619)); t271504; });
(void)({ const double t271505 = 0.0; set(self, NM(1069), Value(t271505), SITE(178620)); t271505; });
(void)({ const double t271506 = 0.0; set(self, NM(174), Value(t271506), SITE(178621)); t271506; });
return self;
}
// resting 166989
Value w19709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t273585; t273585 = ({ const Value t273586 = get(self, NM(710), SITE(180729)); if (t273586.none()) goto L273584; get(t273586, NM(777), SITE(180730)); }); L273584: t273585; }), TX(55)));
}
// note2 167291
Value w19729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112937 = c[0]; Value long4_112938 = c[1]; 
(void)({ const Value t274152 = made(SHAPE(2754), {k_112937, get(self, NM(502), SITE(181391)), long4_112938}); set(self, NM(473), t274152, SITE(181392)); t274152; });
return undefined;
}
// put7 167873
Value f19793(Value x03_113300, double x12_113301, double y2_113302, Value L5_113303_p, Value soft9_113119, Value x_113094, Box* pour_113136, Box* fuel2_113137, Box* level2_113139) { Box* L5_113303 = box(L5_113303_p); 
(void)(L5_113303->v = ({ const Value t275470 = L5_113303->v; ({ const Value t275471[] = {Value(function(w19794, "", 1, {}, 2))}; invoke(t275470, NM(70), SITE(183035), t275471, uint32_t(1)); }); }));

while ((less(lengthOf(L5_113303->v, SITE(183036)), Value(1.0), 1) && ({ Value t275472 = f19795(L5_113303, x_113094); less(t275472, Value((x12_113301 - num(x03_113300))), 1); }))) {
{
Box* k_113311 = box(Value(0.0));
(void)({ const Value t275473 = L5_113303->v; ({ const Value t275474[] = {Value(function(w19797, "", 2, {Value(reinterpret_cast<uint64_t>(L5_113303), 0), Value(reinterpret_cast<uint64_t>(k_113311), 0)}, 2))}; invoke(t275473, NM(21), SITE(183037), t275474, uint32_t(1)); }); });
(void)({ const Value t275475 = L5_113303->v; ({ const Value t275476[] = {k_113311->v, Value(1.0)}; invoke(t275475, NM(526), SITE(183038), t275476, uint32_t(2)); }); });
}
}
if (({ Value t275477 = f19795(L5_113303, x_113094); less(t275477, Value((x12_113301 - num(x03_113300))), 1); })) {
return undefined;
}
double n3_113305 = (num(lengthOf(L5_113303->v, SITE(183039))) - 1.0); double gap3_113306 = ((n3_113305 > 0.0) ? (({ double t275480 = (x12_113301 - num(x03_113300)); (t275480 - num(({ const Value t275478 = L5_113303->v; ({ const Value t275479[] = {Value(function(w19798, "", 2, {x_113094}, 2)), Value(0.0)}; invoke(t275478, NM(132), SITE(183040), t275479, uint32_t(2)); }); }))); }) / n3_113305) : 0.0);
Box* X_113307 = box(x03_113300);
(void)({ const Value t275481 = L5_113303->v; ({ const Value t275482[] = {Value(function(w19799, "", 2, {soft9_113119, x_113094, Value(n3_113305), Value(x12_113301), Value(y2_113302), Value(reinterpret_cast<uint64_t>(X_113307), 0), Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0), Value(reinterpret_cast<uint64_t>(L5_113303), 0), Value(gap3_113306)}, 2))}; invoke(t275481, NM(21), SITE(183041), t275482, uint32_t(1)); }); });
return undefined;
}
// function 167967
Value w19808(const Call& c) { (void)c;   const double y_113116 = num(c.fn->held_()[0]); const bool tiny_113351 = truthy(c.fn->held_()[1]); const double e_113121 = num(c.fn->held_()[2]); const double a2_113350 = num(c.fn->held_()[3]); const Value L0_113149 = c.fn->held_()[4]; const Value x_113094 = c.fn->held_()[5]; const Value at19_113325 = c.fn->held_()[6]; const Value soft9_113119 = c.fn->held_()[7]; const Value range3_113155 = c.fn->held_()[8]; Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_113355 = c[0]; Value i2_113356 = c[1]; 
return ({ double t275535 = ((y_113116 - 46.0) + (num(i2_113356) * 16.0)); f19801(t275535, L5_113355, Value(((tiny_113351 && less(i2_113356, Value(3.0), 0)) ? (e_113121 - 96.0) : a2_113350)), L0_113149, e_113121, x_113094, at19_113325, soft9_113119, range3_113155, pour_113136, fuel2_113137, level2_113139); });
}
// function 168421
Value w19846(const Call& c) { (void)c;      
return TX(14821);
}
// $2 168422
Value f19847(Value q2_113551, Value el2_113533) { 
return ({ const Value t275950 = el2_113533; ({ const Value t275951[] = {q2_113551}; invoke(t275950, NM(2575), SITE(183384), t275951, uint32_t(1)); }); });
}
// step 169621
Value w19965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113997 = c[0]; Value H7_113998 = c[1]; Value front7_113999 = c[2]; Value back6_114000 = c[3]; 
(void)({ const Value t277313 = self; ({ const Value t277314[] = {front7_113999}; invoke(t277313, NM(204), SITE(184591), t277314, uint32_t(1)); }); });
Value X_114001 = get(self, NM(1556), SITE(184592)); Value l_114002 = get(self, NM(117), SITE(184593)); Value T6_114003 = get(self, NM(790), SITE(184594));
{ double i_114004 = (num(lengthOf(l_114002, SITE(184595))) - 1.0);
for (; (i_114004 >= 0.0); (i_114004 = (i_114004 - 1.0))) {
if ((({ Value t277316 = get(element(l_114002, i_114004), NM(103), SITE(184596)); less(t277316, Value((num(back6_114000) - G.BEHIND2_5611)), 0); }) || ({ double t277318 = ({ Value t277317 = get(element(l_114002, i_114004), NM(103), SITE(184597)); (num(t277317) - num(get(X_114001, NM(486), SITE(184598)))); }); less(Value(t277318), add(get(X_114001, NM(85), SITE(184599)), Value(2200.0)), 1); }))) {
(void)({ const Value t277319 = l_114002; ({ const Value t277320[] = {Value(i_114004), Value(1.0)}; invoke(t277319, NM(526), SITE(184600), t277320, uint32_t(2)); }); });
}
} }
{ double i_114005 = 0.0;
for (; ({ double t277322 = i_114005; less(Value(t277322), lengthOf(l_114002, SITE(184601)), 0); }); (i_114005 = (i_114005 + 1.0))) {
{
Value o_114006 = element(l_114002, i_114005); double x_114007 = ({ Value t277323 = get(o_114006, NM(103), SITE(184602)); (num(t277323) - num(get(X_114001, NM(486), SITE(184603)))); }); Value k_114008 = ({ const Value t277324 = X_114001; ({ const Value t277325[] = {Value(x_114007)}; invoke(t277324, NM(152), SITE(184604), t277325, uint32_t(1)); }); });
if ((({ const Value t277326 = o_114006; const Value t277328 = get(t277326, NM(256), SITE(184605)); const double t277329 = (num(t277328) - num(dt_113997)); set(t277326, NM(256), Value(t277329), SITE(184606)); t277329; }) <= 0.0)) {
{
(void)({ const double t277330 = 0.5; set(o_114006, NM(256), Value(t277330), SITE(184607)); t277330; });
(void)({ const double t277347 = ({ Value t277345 = ({ const Value t277331 = T6_114003; ({ const Value t277332[] = {o_114006, ({ const Value t277333 = get(T6_114003, NM(474), SITE(184608)); ({ const Value t277334[] = {get(o_114006, NM(103), SITE(184609))}; invoke(t277333, NM(81), SITE(184610), t277334, uint32_t(1)); }); })}; invoke(t277331, NM(1513), SITE(184611), t277332, uint32_t(2)); }); }); Value t277346 = ({ const Value t277335 = T6_114003; ({ const Value t277336[] = {o_114006, ({ const Value t277337 = get(T6_114003, NM(474), SITE(184612)); ({ const Value t277338[] = {add(({ Value t277339 = get(o_114006, NM(103), SITE(184613)); add(t277339, Value((num(get(o_114006, NM(296), SITE(184614))) * 2.0))); }), Value(20.0))}; invoke(t277337, NM(81), SITE(184615), t277338, uint32_t(1)); }); })}; invoke(t277335, NM(1513), SITE(184616), t277336, uint32_t(2)); }); }); Jmin(Jmin(num(t277345), num(t277346)), num(({ const Value t277340 = T6_114003; ({ const Value t277341[] = {o_114006, ({ const Value t277342 = get(T6_114003, NM(474), SITE(184617)); ({ const Value t277343[] = {add(({ Value t277344 = get(o_114006, NM(103), SITE(184618)); add(t277344, Value((num(get(o_114006, NM(296), SITE(184619))) * 4.0))); }), Value(40.0))}; invoke(t277342, NM(81), SITE(184620), t277343, uint32_t(1)); }); })}; invoke(t277340, NM(1513), SITE(184621), t277341, uint32_t(2)); }); }))); }); set(o_114006, NM(2610), Value(t277347), SITE(184622)); t277347; });
double N8_114018 = ({ Value t277351 = element(get(X_114001, NM(685), SITE(184623)), k_114008); Jmin(num(t277351), num(({ Value t277350 = get(X_114001, NM(685), SITE(184624)); element(t277350, ({ const Value t277348 = X_114001; ({ const Value t277349[] = {Value((x_114007 + 260.0))}; invoke(t277348, NM(152), SITE(184625), t277349, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114018), get(o_114006, NM(776), SITE(184626)), 2)) {
{
(void)({ const double t277352 = Jmax(0.0, (N8_114018 - 1.0)); set(o_114006, NM(776), Value(t277352), SITE(184627)); t277352; });
(void)({ const double t277353 = 1.0; set(o_114006, NM(653), Value(t277353), SITE(184628)); t277353; });
(void)({ const double t277354 = 99.0; set(o_114006, NM(4212), Value(t277354), SITE(184629)); t277354; });
(void)({ const double t277355 = 30.0; set(o_114006, NM(528), Value(t277355), SITE(184630)); t277355; });
}
}
(void)({ const Value t277356 = get(o_114006, NM(2610), SITE(184631)); set(o_114006, NM(1513), t277356, SITE(184632)); t277356; });
(void)({ const Value t277357 = self; ({ const Value t277358[] = {o_114006, H7_113998, Value(x_114007), k_114008}; invoke(t277357, NM(15), SITE(184633), t277358, uint32_t(4)); }); });
if (!truthy(get(o_114006, NM(1290), SITE(184634)))) {
(void)({ const Value t277359 = self; ({ const Value t277360[] = {o_114006, H7_113998, Value(x_114007), k_114008}; invoke(t277359, NM(2953), SITE(184635), t277360, uint32_t(4)); }); });
}
}
}
Value yl_114009 = (less(get(o_114006, NM(3786), SITE(184639)), Value(40.0), 1) ? get(o_114006, NM(8), SITE(184636)) : ({ const Value t277361 = X_114001; ({ const Value t277362[] = {get(o_114006, NM(776), SITE(184637)), Value(x_114007)}; invoke(t277361, NM(8), SITE(184638), t277362, uint32_t(2)); }); }));
Value want_114010 = get(o_114006, NM(2610), SITE(184640)); double gap3_114011 = 1000000000.0; double hard_114012 = 2.6;
{ double j_114019 = 0.0;
for (; ({ double t277364 = j_114019; less(Value(t277364), get(H7_113998, NM(126), SITE(184641)), 0); }); (j_114019 = (j_114019 + 1.0))) {
{
Value b_114020 = ({ Value t277365 = get(H7_113998, NM(292), SITE(184642)); element(t277365, j_114019); });
if (equal(b_114020, o_114006)) {
continue;
}
double ds_114021 = ({ Value t277366 = get(b_114020, NM(103), SITE(184643)); (num(t277366) - num(get(o_114006, NM(103), SITE(184644)))); });
if ((((ds_114021 <= 0.0) || (ds_114021 > 110.0)) || ({ double t277370 = ({ double t277368 = std::fabs(({ Value t277367 = get(b_114020, NM(8), SITE(184645)); (num(t277367) - num(get(o_114006, NM(8), SITE(184646)))); })); Jmin(t277368, std::fabs((num(get(b_114020, NM(8), SITE(184647))) - num(yl_114009)))); }); (t277370 > ((num(({ Value t277369 = get(b_114020, NM(4), SITE(184648)); add(t277369, get(o_114006, NM(4), SITE(184649))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114022 = (ds_114021 - (num(({ Value t277371 = get(b_114020, NM(85), SITE(184650)); add(t277371, get(o_114006, NM(85), SITE(184651))); })) / 2.0));
if (equal(b_114020, get(o_114006, NM(1290), SITE(184652)))) {
{
double n3_114024 = ({ Value t277376 = add(({ Value t277374 = ({ const Value t277372[] = {o_114006}; call(G.halfWide_5192, undefined, t277372, uint32_t(1)); }); add(t277374, ({ const Value t277373[] = {b_114020}; call(G.halfWide_5192, undefined, t277373, uint32_t(1)); })); }), Value(0.15)); (num(t277376) - std::fabs(({ Value t277375 = get(b_114020, NM(8), SITE(184653)); (num(t277375) - num(get(o_114006, NM(8), SITE(184654)))); }))); });
if ((!equal(get(o_114006, NM(474), SITE(184655)), null) && (n3_114024 <= 0.0))) {
{
(void)(want_114010 = Value(({ Value t277377 = want_114010; Jmin(num(t277377), num(add(get(b_114020, NM(296), SITE(184656)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114006, NM(474), SITE(184657)), null) && ((g_114022 - 0.8) > (n3_114024 / 0.5)))) {
{
(void)(want_114010 = Value(({ Value t277378 = want_114010; Jmin(num(t277378), num(add(get(b_114020, NM(296), SITE(184658)), Value(Jmax(1.5, ((g_114022 - 0.8) / ((n3_114024 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114025 = ({ Value t277379 = get(o_114006, NM(296), SITE(184659)); (num(t277379) - num(get(b_114020, NM(296), SITE(184660)))); });
if ((c3_114025 > 0.0)) {
(void)(hard_114012 = Jmax(hard_114012, Jmin(7.5, ((((1.3 * c3_114025) * c3_114025) / 2.0) / Jmax(0.5, (g_114022 - 6.0))))));
}
(void)(want_114010 = Value(({ Value t277380 = want_114010; Jmin(num(t277380), num(add(get(b_114020, NM(296), SITE(184661)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114022 - 9.0)))))))); })));
(void)(gap3_114011 = Jmin(gap3_114011, g_114022));
if (truthy(({ const bool t277383 = ((less(get(b_114020, NM(296), SITE(184662)), Value((-0.3)), 0) && (g_114022 < 5.0)) && less(get(o_114006, NM(296), SITE(184663)), Value(0.5), 0)); !t277383 ? Value(t277383) : ({ const Value t277381 = self; ({ const Value t277382[] = {o_114006, H7_113998}; invoke(t277381, NM(1499), SITE(184664), t277382, uint32_t(2)); }); }); }))) {
{
(void)(want_114010 = Value(0.0));
(void)({ const Value t277384 = o_114006; const Value t277386 = get(t277384, NM(103), SITE(184665)); const Value t277387 = add(t277386, Value(((num(get(b_114020, NM(296), SITE(184666))) - 0.6) * num(dt_113997)))); set(t277384, NM(103), t277387, SITE(184667)); t277387; });
}
}
continue;
}
}
double c2_114023 = ({ Value t277388 = get(o_114006, NM(296), SITE(184668)); (num(t277388) - num(get(b_114020, NM(296), SITE(184669)))); });
if ((c2_114023 > 0.0)) {
(void)(hard_114012 = Jmax(hard_114012, Jmin(7.5, ((((1.3 * c2_114023) * c2_114023) / 2.0) / Jmax(0.5, (g_114022 - 2.0))))));
}
if ((g_114022 < gap3_114011)) {
{
(void)(gap3_114011 = g_114022);
double r4_114026 = ((g_114022 - 3.0) - ({ double t277389 = (truthy(get(b_114020, NM(3909), SITE(184670))) ? 0.9 : 1.5); (t277389 * num(get(o_114006, NM(296), SITE(184671)))); }));
(void)(want_114010 = Value(({ Value t277390 = want_114010; Jmin(num(t277390), num(((r4_114026 > 0.0) ? add(get(b_114020, NM(296), SITE(184672)), Value(std::sqrt((3.0 * r4_114026)))) : Value(Jmax(0.0, num(add(get(b_114020, NM(296), SITE(184673)), Value((0.35 * r4_114026))))))))); })));
}
}
}
} }
if (truthy(({ const bool t277391 = less(get(o_114006, NM(4212), SITE(184674)), Value(9.0), 1); !t277391 ? Value(t277391) : get(o_114006, NM(653), SITE(184675)); }))) {
{
bool free4_114027 = true;
{ double j_114028 = 0.0;
for (; (({ double t277393 = j_114028; less(Value(t277393), get(H7_113998, NM(126), SITE(184676)), 0); }) && free4_114027); (j_114028 = (j_114028 + 1.0))) {
{
Value b_114029 = ({ Value t277394 = get(H7_113998, NM(292), SITE(184677)); element(t277394, j_114028); });
if (((!equal(b_114029, o_114006) && ({ double t277397 = std::fabs(({ Value t277395 = get(b_114029, NM(103), SITE(184678)); (num(t277395) - num(get(o_114006, NM(103), SITE(184679)))); })); (t277397 < ((num(({ Value t277396 = get(b_114029, NM(85), SITE(184680)); add(t277396, get(o_114006, NM(85), SITE(184681))); })) / 2.0) + 3.0)); })) && ({ double t277399 = std::fabs((num(get(b_114029, NM(8), SITE(184682))) - num(yl_114009))); (t277399 < ((num(({ Value t277398 = get(b_114029, NM(4), SITE(184683)); add(t277398, get(o_114006, NM(4), SITE(184684))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114027 = false);
if (({ Value t277400 = get(b_114029, NM(103), SITE(184685)); less(t277400, get(o_114006, NM(103), SITE(184686)), 2); })) {
(void)(want_114010 = Value(({ Value t277401 = want_114010; Jmin(num(t277401), Jmax(4.0, num(add(get(b_114029, NM(296), SITE(184687)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114027) {
(void)({ const double t277402 = 0.0; set(o_114006, NM(4212), Value(t277402), SITE(184688)); t277402; });
}
}
}
if (less(get(o_114006, NM(3786), SITE(184689)), Value(40.0), 1)) {
{
(void)(want_114010 = Value(0.0));
if (({ Value t277404 = get(o_114006, NM(8), SITE(184690)); less(t277404, ({ Value t277403 = element(get(X_114001, NM(595), SITE(184691)), k_114008); add(t277403, Value((num(get(o_114006, NM(4), SITE(184692))) * 0.3))); }), 1); })) {
(void)(hard_114012 = Jmin(hard_114012, 0.9));
}
}
}
Value a2_114013 = ({ const Value t277405[] = {Value((({ Value t277406 = want_114010; (num(t277406) - num(get(o_114006, NM(296), SITE(184693)))); }) * 1.1)), Value((-hard_114012)), ({ const Value t277407 = get(o_114006, NM(838), SITE(184694)); truthy(t277407) ? t277407 : Value(1.2); })}; call(G.clamp4_264, undefined, t277405, uint32_t(3)); });
(void)({ const double t277409 = Jmax(0.0, num(({ Value t277408 = get(o_114006, NM(296), SITE(184695)); add(t277408, Value((num(a2_114013) * num(dt_113997)))); }))); set(o_114006, NM(296), Value(t277409), SITE(184696)); t277409; });
(void)({ const Value t277411 = (less(a2_114013, Value((-0.6)), 0) ? ({ const Value t277410[] = {Value(((-num(a2_114013)) / 5.0))}; call(G.clamp4_264, undefined, t277410, uint32_t(1)); }) : Value(0.0)); set(o_114006, NM(392), t277411, SITE(184697)); t277411; });
Value y_114014 = (less(get(o_114006, NM(3786), SITE(184703)), Value(40.0), 1) ? Value(({ Value t277412 = element(get(X_114001, NM(595), SITE(184698)), k_114008); (num(t277412) - (num(get(o_114006, NM(4), SITE(184699))) * 0.3)); })) : ({ const Value t277415 = get(o_114006, NM(474), SITE(184700)); !t277415.none() ? t277415 : ({ const Value t277413 = X_114001; ({ const Value t277414[] = {get(o_114006, NM(776), SITE(184701)), Value(x_114007)}; invoke(t277413, NM(8), SITE(184702), t277414, uint32_t(2)); }); }); })); double d_114015 = ({ Value t277417 = (truthy(({ const Value t277416 = get(o_114006, NM(653), SITE(184705)); !truthy(t277416) ? t277416 : Value(less(get(o_114006, NM(4212), SITE(184706)), Value(0.0), 1)); })) ? get(o_114006, NM(8), SITE(184704)) : y_114014); (num(t277417) - num(get(o_114006, NM(8), SITE(184707)))); });
if (less(get(o_114006, NM(4212), SITE(184708)), Value(0.0), 1)) {
(void)({ const Value t277418 = o_114006; const Value t277420 = get(t277418, NM(4212), SITE(184709)); const double t277421 = (num(t277420) - num(dt_113997)); set(t277418, NM(4212), Value(t277421), SITE(184710)); t277421; });
}
double top3_114016 = (!equal(get(o_114006, NM(474), SITE(184713)), null) ? Jmin((0.5 * num(get(o_114006, NM(296), SITE(184711)))), 1.6) : Jmin((0.12 * num(get(o_114006, NM(296), SITE(184712)))), 1.3)); Value u_114017 = ({ const Value t277422[] = {Value((d_114015 * 0.9)), Value((-top3_114016)), Value(top3_114016)}; call(G.clamp4_264, undefined, t277422, uint32_t(3)); });
(void)({ const Value t277423 = o_114006; const Value t277425 = get(t277423, NM(850), SITE(184714)); const Value t277426 = add(t277425, ({ const Value t277427[] = {Value((num(u_114017) - num(get(o_114006, NM(850), SITE(184715))))), Value(((-2.2) * num(dt_113997))), Value((2.2 * num(dt_113997)))}; call(G.clamp4_264, undefined, t277427, uint32_t(3)); })); set(t277423, NM(850), t277426, SITE(184716)); t277426; });
(void)({ const Value t277428 = y_114014; set(o_114006, NM(428), t277428, SITE(184717)); t277428; });
(void)({ const Value t277429 = o_114006; const Value t277431 = get(t277429, NM(8), SITE(184718)); const Value t277432 = add(t277431, Value((num(get(o_114006, NM(850), SITE(184719))) * num(dt_113997)))); set(t277429, NM(8), t277432, SITE(184720)); t277432; });
(void)({ const Value t277433 = o_114006; const Value t277435 = get(t277433, NM(103), SITE(184721)); const Value t277436 = add(t277435, Value((num(get(o_114006, NM(296), SITE(184722))) * num(dt_113997)))); set(t277433, NM(103), t277436, SITE(184723)); t277436; });
if (truthy(({ const Value t277438 = ({ const Value t277437 = get(o_114006, NM(653), SITE(184724)); !truthy(t277437) ? t277437 : Value((std::fabs((num(get(o_114006, NM(8), SITE(184725))) - num(y_114014))) < 0.2)); }); !truthy(t277438) ? t277438 : Value(less(get(o_114006, NM(4212), SITE(184726)), Value(0.0), 2)); }))) {
(void)({ const double t277439 = 0.0; set(o_114006, NM(653), Value(t277439), SITE(184727)); t277439; });
}
(void)({ const double t277441 = ({ Value t277440 = get(o_114006, NM(8), SITE(184728)); (num(t277440) / G.LANE_288); }); set(o_114006, NM(81), Value(t277441), SITE(184729)); t277441; });
(void)({ const double t277443 = ({ Value t277442 = get(o_114006, NM(850), SITE(184730)); std::atan2(num(t277442), Jmax(5.0, num(get(o_114006, NM(296), SITE(184731))))); }); set(o_114006, NM(847), Value(t277443), SITE(184732)); t277443; });
}
} }
return undefined;
}
// constructor 169940
Value w19977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114108 = c[0]; Value level2_114109 = c[1]; Value seed2_114110 = c[2]; Value o_114111 = c[3]; 
(void)({ const Value t277677[] = {track3_114108, level2_114109, seed2_114110, o_114111}; superCall(self, c.fn, t277677, uint32_t(4), fresh); });
(void)({ const bool t277678 = false; set(self, NM(3991), Value(t277678), SITE(185028)); t277678; });
(void)({ const Value t277679 = construct(global(NM(679), SITE(185029)), nullptr, uint32_t(0)); set(self, NM(1625), t277679, SITE(185030)); t277679; });
(void)({ const double t277680 = 0.0; set(self, NM(502), Value(t277680), SITE(185031)); t277680; });
return self;
}
// function 170583
Value w20032(const Call& c) { (void)c;     Value n3_114326 = c[0]; Value x_114327 = c[1]; 
return add(n3_114326, get(x_114327, NM(2173), SITE(185965)));
}
// cap2 171067
Value w20034(const Call& c) { (void)c;     Value t_114329 = c[0]; 
return ({ Value t278437 = ({ const Value t278434 = element(t_114329, 0.0); invoke(t278434, NM(1689), SITE(185967), nullptr, uint32_t(0)); }); add(t278437, ({ const Value t278435 = t_114329; ({ const Value t278436[] = {Value(1.0)}; invoke(t278435, NM(74), SITE(185968), t278436, uint32_t(1)); }); })); });
}
// act 171095
Value w20044(const Call& c) { (void)c;     Value x_114337 = c[0]; Value k_114338 = c[1]; 
(void)({ Value t278439 = get(x_114337, NM(116), SITE(185983)); ({ const double t278438 = (equal(k_114338, TX(14939)) ? 1.0 : 0.0); set(t278439, NM(845), Value(t278438), SITE(185984)); t278438; }); });
return undefined;
}
// lines 171177
Value w20068(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15037)}), listed({TX(3495), TX(15038), TX(15039)}), listed({TX(14952), TX(15040), TX(15041)}), listed({TX(3495), TX(15042), TX(15043)}), listed({TX(3160), TX(15044), TX(15045)}), listed({TX(3495), TX(15046), TX(6779)}), listed({TX(2), TX(15047)}), listed({TX(3495), TX(15048), TX(15049)}), listed({TX(3495), TX(15050), TX(15039)})});
}
// act 171342
Value w20117(const Call& c) { (void)c;     Value x_114402 = c[0]; Value k_114403 = c[1]; 
if (equal(k_114403, TX(52))) {
(void)({ Value t278471 = get(x_114402, NM(116), SITE(186046)); ({ const double t278470 = ({ const double t278469 = 1.0; set(get(x_114402, NM(116), SITE(186044)), NM(4301), Value(t278469), SITE(186045)); t278469; }); set(t278471, NM(2214), Value(t278470), SITE(186047)); t278470; }); });
}
return undefined;
}
// ask 171477
Value w20159(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2896), TX(15408), TX(15409)}), listed({TX(499), TX(15410), TX(15411)})})});
}
// none 171546
Value w20187(const Call& c) { (void)c;      
return TX(15492);
}
// then 171740
Value w20232(const Call& c) { (void)c;     Value x_114512 = c[0]; Value k_114513 = c[1]; 
return (equal(k_114513, TX(2328)) ? listed({listed({TX(2), TX(15686)}), listed({TX(248), TX(15687)}), listed({TX(2), TX(15688)})}) : listed({listed({TX(2), TX(15689)})}));
}
// tease 171759
Value w20237(const Call& c) { (void)c;      
return TX(15694);
}
// ok 173400
Value w20543(const Call& c) { (void)c;     Value s2_114965 = c[0]; 
return Value(less(get(s2_114965, NM(2121), SITE(186783)), Value(2.0), 1));
}
// tuneLimits 174688
Value w20733(const Call& c) { (void)c;     Value car3_115371 = c[0]; 
return made(SHAPE(2836), {listed({Value(0.8), Value((truthy(get(get(car3_115371, NM(798), SITE(187870)), NM(2054), SITE(187871))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t280666 = get(get(car3_115371, NM(798), SITE(187872)), NM(2289), SITE(187873)); !truthy(t280666) ? t280666 : Value(less(({ const Value t280665 = get(car3_115371, NM(908), SITE(187874)); truthy(t280665) ? t280665 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t280667 = get(car3_115371, NM(2140), SITE(187875)); truthy(t280667) ? t280667 : Value(1.0); }), ({ const Value t280668 = get(car3_115371, NM(2140), SITE(187876)); truthy(t280668) ? t280668 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 175350
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     const Value t280740 = listOf(c[0]); Value k_115406 = element(t280740, 0.0); Value x_115407 = element(t280740, 1.0); 
return listed({k_115406, ({ const Value t280741[] = {x_115407}; call(G.renamed_5949, undefined, t280741, uint32_t(1)); })});
}
// summary 175401
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115413 = c[0]; 
return (truthy(s2_115413) ? made(SHAPE(2838), {get(s2_115413, NM(425), SITE(187937)), get(s2_115413, NM(678), SITE(187938)), get(s2_115413, NM(2121), SITE(187939)), get(s2_115413, NM(2106), SITE(187940)), ({ const Value t280746 = get(s2_115413, NM(1508), SITE(187941)); ({ const Value t280747[] = {Value(function(w20752, "", 1, {}, 2))}; invoke(t280746, NM(16), SITE(187942), t280747, uint32_t(1)); }); }), glue({TX(3911), get(s2_115413, NM(678), SITE(187943)), TX(16253), get(s2_115413, NM(2121), SITE(187944)), TX(3038), ({ const Value t280748[] = {get(s2_115413, NM(2106), SITE(187945))}; call(G.money_5707, undefined, t280748, uint32_t(1)); }), (truthy(lengthOf(get(s2_115413, NM(1508), SITE(187948)), SITE(187949))) ? glue({TX(2834), ({ const Value t280749[] = {get(element(get(s2_115413, NM(1508), SITE(187946)), 0.0), NM(495), SITE(187947))}; call(G.ours2_5727, undefined, t280749, uint32_t(1)); })}) : TX(16254)), (truthy(({ const Value t280752[] = {s2_115413}; call(G.place6_5950, undefined, t280752, uint32_t(1)); })) ? glue({TX(3038), ({ const Value t280750[] = {({ const Value t280751[] = {s2_115413}; call(G.place6_5950, undefined, t280751, uint32_t(1)); })}; call(G.cap3_5781, undefined, t280750, uint32_t(1)); })}) : TX(2)), TX(2883)})}) : null);
}
// function 175401
Value w20752(const Call& c) { (void)c;     Value c2_115414 = c[0]; 
return get(c2_115414, NM(495), SITE(187950));
}
// function 175673
Value w20894(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115684 = c.fn->held_()[0];  Value k2_115695 = c[0]; 
return (equal(k2_115695, TX(280)) ? ({ const Value t282086[] = {get(c2_115684, NM(495), SITE(189354)), TX(16659), get(G.SAW_5889, NM(390), SITE(189355))}; call(G.by2_5735, undefined, t282086, uint32_t(3)); }) : element(G.SAW_5889, k2_115695));
}
// leave 175877
Value w20964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t282439 = get(self, NM(3849), SITE(189757)); needObject(t282439); Value S44_115831 = get(t282439, NM(846), SITE(189758)); Value host5_115832 = get(t282439, NM(2415), SITE(189759)); Value r4_115833 = get(S44_115831, NM(680), SITE(189760)); Value t_115834 = get(host5_115832, NM(219), SITE(189761));
if (truthy(({ const bool t282440 = !truthy(r4_115833); t282440 ? Value(t282440) : get(r4_115833, NM(143), SITE(189762)); }))) {
return undefined;
}
if (truthy(get(r4_115833, NM(474), SITE(189763)))) {
{
Value q2_115835 = ({ const Value t282441 = self; ({ const Value t282442[] = {r4_115833, t_115834}; invoke(t282441, NM(4337), SITE(189764), t282442, uint32_t(2)); }); });
(void)({ const bool t282443 = true; set(r4_115833, NM(143), Value(t282443), SITE(189765)); t282443; });
if (truthy(q2_115835)) {
(void)({ const Value t282444 = self; ({ const Value t282445[] = {r4_115833, q2_115835}; invoke(t282444, NM(699), SITE(189766), t282445, uint32_t(2)); }); });
}
(void)({ const Value t282446 = get(self, NM(3849), SITE(189767)); invoke(t282446, NM(4339), SITE(189768), nullptr, uint32_t(0)); });
return ({ const Value t282447 = self; invoke(t282447, NM(40), SITE(189769), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_115833, NM(695), SITE(189770)))) {
{
(void)({ const Value t282448 = self; ({ const Value t282449[] = {r4_115833, t_115834}; invoke(t282448, NM(1972), SITE(189771), t282449, uint32_t(2)); }); });
Value km_115836 = ({ const Value t282450 = self; ({ const Value t282451[] = {r4_115833}; invoke(t282450, NM(57), SITE(189772), t282451, uint32_t(1)); }); });
if (truthy(({ const bool t282458 = ((less(km_115836, Value(0.3), 1) || less(get(r4_115833, NM(2306), SITE(189773)), Value(0.2), 1)) || (({ Value t282452 = get(r4_115833, NM(4340), SITE(189774)); !equal(t282452, ({ 0.0; undefined; })); }) && ({ Value t282453 = get(t_115834, NM(2000), SITE(189775)); less(t282453, Value((num(get(get(r4_115833, NM(1137), SITE(189776)), NM(2000), SITE(189777))) - 1.0)), 0); }))); t282458 ? Value(t282458) : ({ const Value t282457 = ({ const Value t282456 = ({ const Value t282454[] = {get(get(r4_115833, NM(1137), SITE(189778)), NM(495), SITE(189779))}; call(G.doomOf_133, undefined, t282454, uint32_t(1)); }); !truthy(t282456) ? t282456 : ({ const Value t282455[] = {get(get(self, NM(3849), SITE(189780)), NM(846), SITE(189781)), r4_115833}; call(G.settled_5985, undefined, t282455, uint32_t(2)); }); }); !truthy(t282457) ? t282457 : Value(less(get(t_115834, NM(2007), SITE(189782)), Value(0.0), 2)); }); }))) {
(void)({ const Value t282459 = self; ({ const Value t282460[] = {r4_115833, made(SHAPE(2911), {km_115836, get(r4_115833, NM(2306), SITE(189783)), get(r4_115833, NM(2248), SITE(189784)), get(r4_115833, NM(4340), SITE(189785)), Value((truthy(get(r4_115833, NM(126), SITE(189788))) ? ({ Value t282461 = get(r4_115833, NM(203), SITE(189786)); (num(t282461) / num(get(r4_115833, NM(126), SITE(189787)))); }) : 0.0)), get(t_115834, NM(2000), SITE(189789)), get(t_115834, NM(2007), SITE(189790)), get(t_115834, NM(1844), SITE(189791)), Value((less(get(t_115834, NM(2139), SITE(189792)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115834, NM(2245), SITE(189793)), Value(0.0), 1)), ({ Arr* t282462 = array(1); spread(t282462, get(r4_115833, NM(2123), SITE(189794))); Value{t282462}; }), get(self, NM(104), SITE(189795))})}; invoke(t282459, NM(699), SITE(189796), t282460, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t282466 = !truthy(get(r4_115833, NM(2236), SITE(189797))); !t282466 ? Value(t282466) : ({ const bool t282465 = less(get(t_115834, NM(1912), SITE(189798)), Value(1.0), 3); t282465 ? Value(t282465) : ({ const Value t282463 = self; ({ const Value t282464[] = {r4_115833, t_115834}; invoke(t282463, NM(159), SITE(189799), t282464, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t282467 = self; ({ const Value t282468[] = {r4_115833, ({ const Value t282469 = self; ({ const Value t282470[] = {t_115834}; invoke(t282469, NM(2072), SITE(189800), t282470, uint32_t(1)); }); })}; invoke(t282467, NM(699), SITE(189801), t282468, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t282475 = ({ const Value t282471 = get(r4_115833, NM(695), SITE(189802)); !truthy(t282471) ? t282471 : Value(!truthy(get(r4_115833, NM(2236), SITE(189803)))); }); !truthy(t282475) ? t282475 : ({ Value t282473; t282473 = ({ const Value t282474 = get(r4_115833, NM(147), SITE(189804)); if (t282474.none()) goto L282472; get(t282474, NM(1620), SITE(189805)); }); L282472: t282473; }); }))) {
(void)({ const Value t282476 = (truthy(get(get(r4_115833, NM(147), SITE(189806)), NM(104), SITE(189807))) ? TX(16718) : TX(16719)); set(_Runs_115771->v, NM(1634), t282476, SITE(189808)); t282476; });
}
(void)({ const bool t282477 = true; set(r4_115833, NM(143), Value(t282477), SITE(189809)); t282477; });
(void)({ const Value t282478 = self; invoke(t282478, NM(40), SITE(189810), nullptr, uint32_t(0)); });
return undefined;
}
// function 176720
Value w21033(const Call& c) { (void)c;     Value c2_116003 = c[0]; 
return ({ const Value t282966 = c2_116003; ({ const Value t282967[] = {TX(4102), Value(function(w21034, "", 1, {c2_116003}, 2))}; invoke(t282966, NM(2432), SITE(190443), t282967, uint32_t(2)); }); });
}
// Hall 176795
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6019;
}
// function 178536
Value w21315(const Call& c) { (void)c;   const Value P15_116691 = c.fn->held_()[0]; const Value t_116694 = c.fn->held_()[1];  Value p_116695 = c[0]; 
return ({ const Value t284688 = p_116695; ({ const Value t284689[] = {add(get(P15_116691, NM(715), SITE(191848)), Value(0.36)), Value(1.5), Value(function(w21316, "", 1, {t_116694}, 2))}; invoke(t284688, NM(664), SITE(191849), t284689, uint32_t(3)); }); });
}
// HIGH 178625
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6124);
}
// function 179084
Value w21402(const Call& c) { (void)c;   const double fly3_116802 = num(c.fn->held_()[0]); const Value c2_116797 = c.fn->held_()[1];  Value p_116804 = c[0]; 
(void)({ const Value t284982 = p_116804; ({ const Value t284983[] = {TX(16970), TX(4445), Value(0.0)}; invoke(t284982, NM(550), SITE(192110), t284983, uint32_t(3)); }); });
(void)({ const Value t284984 = p_116804; ({ const Value t284985[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4541), Value(0.0)}; invoke(t284984, NM(124), SITE(192111), t284985, uint32_t(3)); }); });
if (truthy(fly3_116802)) {
(void)({ const Value t284986 = p_116804; ({ const Value t284987[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_116797, NM(174), SITE(192112))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16971), Value(0.0)}; invoke(t284986, NM(124), SITE(192113), t284987, uint32_t(3)); }); });
} else {
(void)({ const Value t284988 = p_116804; ({ const Value t284989[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4541), Value(0.006)}; invoke(t284988, NM(117), SITE(192114), t284989, uint32_t(3)); }); });
}
return undefined;
}
// piston 179333
Value w21444(const Call& c) { (void)c;     Value p_116908 = c[0]; 
(void)({ const Value t285325 = p_116908; ({ const Value t285326[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285325, NM(61), SITE(192334), t285326, uint32_t(5)); }); });
(void)({ const Value t285327 = p_116908; ({ const Value t285328[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t285329 = p_116908; ({ const Value t285330[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4289)}), listed({Value(0.4), TX(4458)}), listed({Value(1.0), TX(17035)})}; invoke(t285329, NM(127), SITE(192335), t285330, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t285327, NM(61), SITE(192336), t285328, uint32_t(7)); }); });
for (Walk t285331(listed({Value(0.1), Value(0.088), Value(0.076)})); t285331.next();) { Value y_116909 = t285331.now();
(void)({ const Value t285332 = p_116908; ({ const Value t285333[] = {listed({listed({Value(0.02), y_116909}), listed({Value(0.176), y_116909})}), TX(662), Value(0.004)}; invoke(t285332, NM(117), SITE(192337), t285333, uint32_t(3)); }); });
}
(void)({ const Value t285334 = p_116908; ({ const Value t285335[] = {Value(0.098), Value(0.052), Value(0.018), TX(662)}; invoke(t285334, NM(171), SITE(192338), t285335, uint32_t(4)); }); });
(void)({ const Value t285336 = p_116908; ({ const Value t285337[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17036), Value(0.008)}; invoke(t285336, NM(117), SITE(192339), t285337, uint32_t(3)); }); });
(void)({ const Value t285338 = p_116908; ({ const Value t285339[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17036), Value(0.006)}; invoke(t285338, NM(117), SITE(192340), t285339, uint32_t(3)); }); });
(void)({ const Value t285340 = p_116908; ({ const Value t285341[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4425)}; invoke(t285340, NM(549), SITE(192341), t285341, uint32_t(5)); }); });
(void)({ const Value t285342 = p_116908; ({ const Value t285343[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4447), Value(1.0), Value(0.008)}; invoke(t285342, NM(61), SITE(192342), t285343, uint32_t(7)); }); });
(void)({ const Value t285344 = p_116908; ({ const Value t285345[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4447), Value(0.007)}; invoke(t285344, NM(275), SITE(192343), t285345, uint32_t(7)); }); });
(void)({ const Value t285346 = p_116908; ({ const Value t285347[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285346, NM(61), SITE(192344), t285347, uint32_t(7)); }); });
(void)({ const Value t285348 = p_116908; ({ const Value t285349[] = {TX(17037), Value(0.26), Value(0.063), Value(0.026), TX(4616)}; invoke(t285348, NM(174), SITE(192345), t285349, uint32_t(5)); }); });
(void)({ const Value t285350 = p_116908; ({ const Value t285351[] = {TX(17038), Value(0.26), Value(0.034), Value(0.026), TX(4616)}; invoke(t285350, NM(174), SITE(192346), t285351, uint32_t(5)); }); });
return undefined;
}
// function 180339
Value w21576(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117207 = truthy(c.fn->held_()[0]); const Value shop2_117195 = c.fn->held_()[1];  Value p3_117235 = c[0]; 
(void)({ const Value t286328 = p3_117235; ({ const Value t286329[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t286328, NM(239), SITE(193011), t286329, uint32_t(3)); }); });
(void)({ const Value t286330 = p3_117235; ({ const Value t286331[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17140), G.INK14_6192, Value(0.03)}; invoke(t286330, NM(61), SITE(193012), t286331, uint32_t(7)); }); });
(void)({ const Value t286332 = p3_117235; ({ const Value t286333[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4411), Value(0.0)}; invoke(t286332, NM(61), SITE(193013), t286333, uint32_t(6)); }); });
(void)({ const Value t286334 = p3_117235; ({ const Value t286335[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1840), Value(0.0)}; invoke(t286334, NM(61), SITE(193014), t286335, uint32_t(6)); }); });
(void)({ const Value t286336 = p3_117235; ({ const Value t286337[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1834), TX(11), Value(600.0)}; invoke(t286336, NM(174), SITE(193015), t286337, uint32_t(7)); }); });
(void)({ const Value t286338 = p3_117235; ({ const Value t286339[] = {TX(17141), Value(0.5), Value(0.3), Value(0.055), TX(4132)}; invoke(t286338, NM(174), SITE(193016), t286339, uint32_t(5)); }); });
(void)({ const Value t286340 = p3_117235; ({ const Value t286341[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17142), G.INK14_6192, Value(0.004)}; invoke(t286340, NM(61), SITE(193017), t286341, uint32_t(7)); }); });
(void)({ const Value t286342 = p3_117235; ({ const Value t286343[] = {Value(0.3), Value(0.855), Value(function(w21577, "", 1, {}, 2))}; invoke(t286342, NM(664), SITE(193018), t286343, uint32_t(3)); }); });
if (truck3_117207) {
{
(void)({ const Value t286344 = p3_117235; ({ const Value t286345[] = {TX(17143), TX(17144)}; invoke(t286344, NM(550), SITE(193019), t286345, uint32_t(2)); }); });
(void)({ const Value t286346 = p3_117235; ({ const Value t286347[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4377), Value(0.02)}; invoke(t286346, NM(117), SITE(193020), t286347, uint32_t(3)); }); });
(void)({ const Value t286348 = p3_117235; ({ const Value t286349[] = {TX(17145), TX(4760), Value(0.0)}; invoke(t286348, NM(550), SITE(193021), t286349, uint32_t(3)); }); });
}
} else {
(void)({ const Value t286350 = p3_117235; ({ const Value t286351[] = {Value(0.82), Value(0.82), Value(function(w21578, "", 1, {}, 2))}; invoke(t286350, NM(664), SITE(193022), t286351, uint32_t(3)); }); });
}
(void)({ const Value t286352 = p3_117235; ({ const Value t286353[] = {({ const Value t286355 = ({ Value t286354 = made(SHAPE(2961), {TX(17146), TX(17147), TX(17148)}); element(t286354, get(get(shop2_117195, NM(806), SITE(193023)), NM(2146), SITE(193024))); }); truthy(t286355) ? t286355 : TX(17149); }), Value(0.27), Value(0.828), Value(0.026), TX(17150)}; invoke(t286352, NM(174), SITE(193025), t286353, uint32_t(5)); }); });
return undefined;
}
// tyre3 180577
Value f21615(double x_117353, Value y_117354, double l_117355, Value p_117349) { Globals& G = *now_; if (missing(l_117355)) l_117355 = 1.0; 
(void)({ const Value t286690 = p_117349; ({ const Value t286691[] = {Value((x_117353 - (l_117355 / 2.0))), y_117354, Value(l_117355), Value(0.3), TX(1913), G.INK14_6192, Value(0.05)}; invoke(t286690, NM(61), SITE(193243), t286691, uint32_t(7)); }); });
{ double a2_117356 = (((-l_117355) / 2.0) + 0.06);
for (; (a2_117356 < ((l_117355 / 2.0) - 0.04)); (void)(a2_117356 = (a2_117356 + 0.09))) {
(void)({ const Value t286693 = p_117349; ({ const Value t286694[] = {listed({listed({Value((x_117353 + a2_117356)), add(y_117354, Value(0.03))}), listed({Value((x_117353 + a2_117356)), add(y_117354, Value(0.27))})}), TX(17198), Value(0.02)}; invoke(t286693, NM(117), SITE(193244), t286694, uint32_t(3)); }); });
} }
return undefined;
}
// function 182800
Value w21877(const Call& c) { (void)c;   const Value b_118048 = c.fn->held_()[0];  Value v_118050 = c[0]; Value i_118051 = c[1]; 
return ({ const Value t288220 = ({ const Value t288218 = b_118048; ({ const Value t288219[] = {i_118051}; invoke(t288218, NM(4139), SITE(194401), t288219, uint32_t(1)); }); }); ({ const Value t288221[] = {v_118050}; invoke(t288220, NM(76), SITE(194402), t288221, uint32_t(1)); }); });
}
// cues 183459
Value w21953(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_118255 = c.fn->held_()[0]; const Value h4_118256 = c.fn->held_()[1];  Value o_118260 = c[0]; Value now4_118261 = c[1]; Value from4_118262 = c[2]; Value to2_118263 = c[3]; 
(void)({ const Value t289078 = o_118260; Value t289077 = get(t289078, NM(2319), SITE(195244)); if (!truthy(t289077)) { t289077 = construct(global(NM(306), SITE(195246)), nullptr, uint32_t(0)); set(t289078, NM(2319), t289077, SITE(195245)); } t289077; });
for (Walk t289079(get(o_118260, NM(2412), SITE(195247))); t289079.next();) { Value q2_118264 = t289079.now();
{
if (truthy(({ const Value t289084 = ({ const Value t289080 = get(o_118260, NM(2319), SITE(195248)); ({ const Value t289081[] = {q2_118264}; invoke(t289080, NM(84), SITE(195249), t289081, uint32_t(1)); }); }); truthy(t289084) ? t289084 : Value(({ double t289083 = ({ Value t289082 = element(q2_118264, 0.0); (num(t289082) - num(call(now4_118261, undefined, nullptr, uint32_t(0)))); }); less(Value(t289083), add(Value(G.AHEAD4_6306), dt_118255), 1); })); }))) {
continue;
}
(void)({ const Value t289085 = get(o_118260, NM(2319), SITE(195250)); ({ const Value t289086[] = {q2_118264}; invoke(t289085, NM(307), SITE(195251), t289086, uint32_t(1)); }); });
if ((less(element(q2_118264, 0.0), to2_118263, 3) || (({ Value t289087 = element(q2_118264, 0.0); less(t289087, Value((num(from4_118262) - 0.02)), 0); }) && !({ Value t289088 = element(q2_118264, 4.0); less(t289088, add(call(now4_118261, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t289090; t289090 = ({ const Value t289091 = h4_118256; const Value t289092 = get(t289091, NM(2345), SITE(195252)); if (t289092.none()) goto L289089; ({ const Value t289093[] = {element(q2_118264, 1.0), ({ const Value t289094 = element(q2_118264, 2.0); truthy(t289094) ? t289094 : Value(0.0); }), ({ const Value t289095 = self; ({ const Value t289096[] = {element(q2_118264, 3.0)}; invoke(t289095, NM(2222), SITE(195253), t289096, uint32_t(1)); }); }), Value(function(w21954, "", 0, {q2_118264, now4_118261}, 2)), (({ Value t289097 = element(q2_118264, 4.0); equal(t289097, ({ 0.0; undefined; })); }) ? null : Value(function(w21955, "", 0, {q2_118264, now4_118261}, 2))), made(SHAPE(3016), {o_118260})}; call(t289092, t289091, t289093, uint32_t(6)); }); }); L289089: t289090; });
}
}
return undefined;
}
// function 183606
Value w21986(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_118336 = c[0]; 
return ({ const Value t289404 = ({ Value t289402; t289402 = ({ const Value t289403 = element(get(self, NM(1439), SITE(195589)), id_118336); if (t289403.none()) goto L289401; get(t289403, NM(126), SITE(195590)); }); L289401: t289402; }); truthy(t289404) ? t289404 : Value(0.0); });
}
// person 183807
Value w22016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118460 = c[0]; Value m3_118461 = c[1]; Value s2_118462 = c[2]; 
Value V5_118463 = get(self, NM(789), SITE(195968)); double y_118464 = ({ double t289799 = ({ Value t289797 = get(V5_118463, NM(8), SITE(195969)); (num(t289797) - ({ Value t289796 = ({ const Value t289795 = get(m3_118461, NM(8), SITE(195970)); truthy(t289795) ? t289795 : Value(0.0); }); (num(t289796) * num(get(V5_118463, NM(152), SITE(195971)))); })); }); (t289799 - (truthy(get(m3_118461, NM(493), SITE(195974))) ? ({ double t289798 = (equal(get(self, NM(673), SITE(195972)), TX(3160)) ? 0.13 : 0.2); (t289798 * num(get(V5_118463, NM(152), SITE(195973)))); }) : 0.0)); }); Value a2_118465 = ({ const Value t289800 = V5_118463; ({ const Value t289801[] = {get(m3_118461, NM(7), SITE(195975))}; invoke(t289800, NM(477), SITE(195976), t289801, uint32_t(1)); }); }); Value L5_118466 = ({ const Value t289804 = ({ Value t289803 = G.LOOKS6_6280; element(t289803, ({ const Value t289802 = get(m3_118461, NM(256), SITE(195977)); truthy(t289802) ? t289802 : get(m3_118461, NM(425), SITE(195978)); })); }); truthy(t289804) ? t289804 : get(G.LOOKS6_6280, NM(1119), SITE(195979)); });
(void)({ double t289805 = (0.3 * num(get(V5_118463, NM(152), SITE(195980)))); double t289806 = Jmax(2.0, (0.055 * num(get(V5_118463, NM(152), SITE(195981))))); f2028(x_118460, a2_118465, Value(y_118464), Value(t289805), Value(t289806), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_118467 = ({ Obj* t289807 = object(4); copyInto(t289807, L5_118466); copyInto(t289807, m3_118461); t289807->put(NM(152), ({ const Value t289808 = get(L5_118466, NM(152), SITE(195982)); truthy(t289808) ? t289808 : Value(1.0); })); t289807->put(NM(502), get(self, NM(174), SITE(195983))); Value{t289807}; });
if (truthy(({ const bool t289811 = ({ Value t289809 = get(o_118467, NM(496), SITE(195984)); !equal(t289809, ({ 0.0; undefined; })); }); !t289811 ? Value(t289811) : ({ const Value t289810 = get(o_118467, NM(84), SITE(195985)); truthy(t289810) ? t289810 : get(o_118467, NM(876), SITE(195986)); }); }))) {
(void)({ const double t289812 = 1.0; set(o_118467, NM(400), Value(t289812), SITE(195987)); t289812; });
}
(void)eraseName(o_118467, NM(7));
(void)eraseName(o_118467, NM(8));
(void)f931(x_118460, a2_118465, Value(y_118464), get(V5_118463, NM(152), SITE(195988)), o_118467);
if (truthy(({ const Value t289818 = ({ const Value t289816 = ({ Value t289814; t289814 = ({ const Value t289815 = get(self, NM(2343), SITE(195989)); if (t289815.none()) goto L289813; get(t289815, NM(2169), SITE(195990)); }); L289813: t289814; }); !truthy(t289816) ? t289816 : Value(equal(get(m3_118461, NM(84), SITE(195991)), TX(178))); }); !truthy(t289818) ? t289818 : Value((({ Value t289817 = get(V5_118463, NM(152), SITE(195992)); (num(t289817) * num(get(G.Pen2_2405, NM(493), SITE(195993)))); }) > 30.0)); }))) {
{
Value d_118468 = ({ const Value t289819 = get(m3_118461, NM(370), SITE(195994)); truthy(t289819) ? t289819 : Value(1.0); });
(void)({ const Value t289821 = ({ const Value t289820[] = {x_118460, get(V5_118463, NM(152), SITE(195995))}; construct(G.Pen2_2405, t289820, uint32_t(2)); }); ({ const Value t289822[] = {add(a2_118465, Value(({ double t289823 = (num(d_118468) * 0.33); (t289823 * num(get(V5_118463, NM(152), SITE(195996)))); }))), Value((y_118464 - ({ double t289825 = (({ Value t289824 = get(m3_118461, NM(496), SITE(195997)); equal(t289824, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t289825 * num(get(V5_118463, NM(152), SITE(195998)))); }))), Value(function(w22017, "", 1, {self}, 2))}; invoke(t289821, NM(81), SITE(195999), t289822, uint32_t(3)); }); });
}
}
return undefined;
}
// function 184300
Value w22124(const Call& c) { (void)c;     Value p2_118739 = c[0]; 
{ double n3_118740 = 0.0;
for (; (n3_118740 < 3.0); (n3_118740 = (n3_118740 + 1.0))) {
(void)({ const Value t290474 = p2_118739; ({ const Value t290475[] = {Value(0.0), Value((n3_118740 * 0.012)), Value(function(w22125, "", 1, {}, 2)), Value((0.1 * (n3_118740 - 1.0)))}; invoke(t290474, NM(664), SITE(196609), t290475, uint32_t(4)); }); });
} }
(void)({ const Value t290476 = p2_118739; ({ const Value t290477[] = {Value(0.0), Value(0.05), Value(0.016), TX(17366), Value(0.0)}; invoke(t290476, NM(171), SITE(196610), t290477, uint32_t(5)); }); });
return undefined;
}
// tick 184711
Value w22179(const Call& c) { (void)c;   const Value snd_118865 = c.fn->held_()[0];  Value l_118869 = c[0]; 
return ({ Value t290772; t290772 = ({ const Value t290773 = snd_118865; if (t290773.none()) goto L290771; ({ const Value t290774[] = {l_118869}; invoke(t290773, NM(1307), SITE(196839), t290774, uint32_t(1)); }); }); L290771: t290772; });
}
// car 184744
Value w22184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118876 = c[0]; 
return ({ const Value t290849 = ({ const Value t290843 = get(get(self, NM(3849), SITE(196888)), NM(1508), SITE(196889)); ({ const Value t290844[] = {Value(function(w22185, "", 1, {q2_118876}, 2))}; invoke(t290843, NM(208), SITE(196890), t290844, uint32_t(1)); }); }); truthy(t290849) ? t290849 : ({ Value t290846; t290846 = ({ const Value t290847 = get(get(self, NM(3849), SITE(196891)), NM(4422), SITE(196892)); if (t290847.none()) goto L290845; ({ const Value t290848[] = {Value(function(w22186, "", 1, {q2_118876}, 2))}; invoke(t290847, NM(208), SITE(196893), t290848, uint32_t(1)); }); }); L290845: t290846; }); });
}
// function 185515
Value w22294(const Call& c) { (void)c;     Value p2_119353 = c[0]; 
(void)({ const Value t292016 = p2_119353; ({ const Value t292017[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t292016, NM(524), SITE(197560), t292017, uint32_t(5)); }); });
(void)({ const Value t292018 = p2_119353; ({ const Value t292019[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t292018, NM(524), SITE(197561), t292019, uint32_t(6)); }); });
(void)({ const Value t292020 = p2_119353; ({ const Value t292021[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t292020, NM(524), SITE(197562), t292021, uint32_t(5)); }); });
return undefined;
}
// skip 185704
Value w22320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(197725))) || ({ Value t292210 = get(self, NM(174), SITE(197726)); less(t292210, ({ Value t292209 = G.END_6455; element(t292209, get(self, NM(220), SITE(197727))); }), 3); }))) {
return undefined;
}
(void)({ Value t292212; t292212 = ({ const Value t292213 = get(get(self, NM(3849), SITE(197728)), NM(1113), SITE(197729)); if (t292213.none()) goto L292211; invoke(t292213, NM(4398), SITE(197730), nullptr, uint32_t(0)); }); L292211: t292212; });
(void)({ const Value t292215 = ({ Value t292214 = G.END_6455; element(t292214, get(self, NM(220), SITE(197731))); }); set(self, NM(174), t292215, SITE(197732)); t292215; });
(void)({ const double t292216 = 99.0; set(self, NM(4020), Value(t292216), SITE(197733)); t292216; });
if ((equal(get(self, NM(220), SITE(197734)), TX(3345)) && !truthy(get(self, NM(617), SITE(197735))))) {
{
(void)({ const bool t292217 = true; set(self, NM(617), Value(t292217), SITE(197736)); t292217; });
(void)({ const double t292218 = (G.START5_6417 + 0.4); set(self, NM(4427), Value(t292218), SITE(197737)); t292218; });
(void)({ const double t292219 = 6.0; set(self, NM(2364), Value(t292219), SITE(197738)); t292219; });
}
}
(void)({ const bool t292220 = true; set(self, NM(1390), Value(t292220), SITE(197739)); t292220; });
(void)({ const Value t292221 = self; invoke(t292221, NM(2169), SITE(197740), nullptr, uint32_t(0)); });
return undefined;
}
// function 186914
Value w22477(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120097 = c[0]; 
return ({ const Value t294047 = self; ({ const Value t294048[] = {p6_120097, i_120096->v}; invoke(t294047, NM(1037), SITE(199271), t294048, uint32_t(2)); }); });
}
// boy 187424
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value p_120423 = c[0]; Value a2_120424 = c[1]; Value t_120425 = c[2]; Value gone2_120426 = c[3]; 
for (Walk t294702(listed({Value((num(a2_120424) - 0.42)), add(a2_120424, Value(0.42))})); t294702.next();) { Value x_120427 = t294702.now();
{
(void)({ const Value t294703 = p_120423; ({ const Value t294704[] = {x_120427, Value(0.3), Value(0.27), Value(0.0), TX(2710), Value(0.035)}; invoke(t294703, NM(171), SITE(199656), t294704, uint32_t(6)); }); });
(void)({ const Value t294705 = p_120423; ({ const Value t294706[] = {x_120427, Value(0.3), Value(0.03), TX(4470), Value(0.0)}; invoke(t294705, NM(171), SITE(199657), t294706, uint32_t(5)); }); });
}
}
(void)({ const Value t294707 = p_120423; ({ const Value t294708[] = {listed({listed({Value((num(a2_120424) - 0.42)), Value(0.3)}), listed({Value((num(a2_120424) - 0.1)), Value(0.3)}), listed({Value((num(a2_120424) - 0.2)), Value(0.68)}), listed({Value((num(a2_120424) - 0.42)), Value(0.3)})}), TX(17830), Value(0.035)}; invoke(t294707, NM(570), SITE(199658), t294708, uint32_t(3)); }); });
(void)({ const Value t294709 = p_120423; ({ const Value t294710[] = {listed({listed({Value((num(a2_120424) - 0.1)), Value(0.3)}), listed({add(a2_120424, Value(0.3)), Value(0.66)}), listed({Value((num(a2_120424) - 0.19)), Value(0.64)})}), TX(17830), Value(0.035)}; invoke(t294709, NM(570), SITE(199659), t294710, uint32_t(3)); }); });
(void)({ const Value t294711 = p_120423; ({ const Value t294712[] = {listed({listed({add(a2_120424, Value(0.42)), Value(0.3)}), listed({add(a2_120424, Value(0.3)), Value(0.78)}), listed({add(a2_120424, Value(0.36)), Value(0.86)})}), TX(17830), Value(0.03)}; invoke(t294711, NM(570), SITE(199660), t294712, uint32_t(3)); }); });
(void)({ const Value t294713 = p_120423; ({ const Value t294714[] = {Value((num(a2_120424) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4785), G.INK21_6518, Value(0.02)}; invoke(t294713, NM(61), SITE(199661), t294714, uint32_t(7)); }); });
(void)({ const Value t294715[] = {p_120423, Value((num(a2_120424) - 0.2)), TX(3636), made(SHAPE(3073), {t_120425, Value(0.8), Value(1.0), Value(0.0), TX(17103), Value((-1.0)), (truthy(gone2_120426) ? TX(1236) : TX(1320)), (truthy(gone2_120426) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6528, undefined, t294715, uint32_t(5)); });
return undefined;
}
// function 187579
Value w22559(const Call& c) { Globals& G = *now_; (void)c;   const double C7_120507 = num(c.fn->held_()[0]); const Value q2_120503 = c.fn->held_()[1];  Value p2_120522 = c[0]; 
(void)({ const Value t294997 = p2_120522; ({ const Value t294998[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1840)}; invoke(t294997, NM(61), SITE(199777), t294998, uint32_t(5)); }); });
{ double a2_120523 = (-2.2);
for (; (a2_120523 < 2.2); (void)(a2_120523 = (a2_120523 + 0.5))) {
(void)({ const Value t295000 = p2_120522; ({ const Value t295001[] = {Value(a2_120523), Value(0.19), Value(0.3), Value(0.04), ((a2_120523 > 1.6) ? TX(17888) : TX(945)), Value(0.0)}; invoke(t295000, NM(61), SITE(199778), t295001, uint32_t(6)); }); });
} }
(void)({ const Value t295002 = p2_120522; ({ const Value t295003[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12075)}; invoke(t295002, NM(124), SITE(199779), t295003, uint32_t(2)); }); });
(void)({ const Value t295004 = p2_120522; ({ const Value t295005[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1829)}; invoke(t295004, NM(61), SITE(199780), t295005, uint32_t(5)); }); });
if (truthy(C7_120507)) {
(void)({ const Value t295006[] = {p2_120522, get(q2_120503, NM(2960), SITE(199781)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6532, undefined, t295006, uint32_t(6)); });
} else {
{
for (Walk t295007(listed({Value((-2.3)), Value(2.28)})); t295007.next();) { Value a2_120524 = t295007.now();
(void)({ const Value t295008 = p2_120522; ({ const Value t295009[] = {a2_120524, Value(0.28), Value(0.05), Value(0.5), TX(1840)}; invoke(t295008, NM(61), SITE(199782), t295009, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 187776
Value w22587(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120584 = c.fn->held_()[0];  Value p_120585 = c[0]; Value t_120586 = c[1]; 
if (!truthy(get(q2_120584, NM(1890), SITE(199849)))) {
(void)({ const Value t295186[] = {p_120585, get(q2_120584, NM(1062), SITE(199850)), Value(6.6), Value(1.0)}; call(G.auto_6532, undefined, t295186, uint32_t(4)); });
}
(void)({ const Value t295187[] = {p_120585, Value(1.9), ({ const Value t295188 = get(q2_120584, NM(80), SITE(199851)); truthy(t295188) ? t295188 : TX(15607); }), made(SHAPE(1200), {t_120586, TX(497)})}; call(G.man2_6528, undefined, t295187, uint32_t(4)); });
(void)({ const Value t295189[] = {p_120585, Value(3.1), TX(3154), made(SHAPE(3088), {add(t_120586, Value(2.0)), Value((-1.0)), TX(1121), TX(1074), TX(4382)})}; call(G.man2_6528, undefined, t295189, uint32_t(4)); });
return undefined;
}
// before 188077
Value w22639(const Call& c) { (void)c;     Value q2_120721 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4704), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4709), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11917), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22640, "live", 2, {q2_120721}, 2))});
}
// live 188557
Value w22719(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120924 = c.fn->held_()[0];  Value p_120925 = c[0]; Value t_120926 = c[1]; 
Value u_120927 = ({ const Value t296170[] = {t_120926, Value(3.0), Value(3.7)}; call(G.st5_6475, undefined, t296170, uint32_t(3)); });
if (less(t_120926, Value(2.2), 0)) {
(void)({ const Value t296171[] = {p_120925, t_120926, TX(3051), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6529, undefined, t296171, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_120924, NM(2146), SITE(200221)), TX(766)) && !equal(get(q2_120924, NM(2146), SITE(200222)), TX(4699)))) {
(void)({ const Value t296172 = p_120925; ({ const Value t296173[] = {Value(1.9), Value(0.74), Value(function(w22720, "", 1, {}, 2))}; invoke(t296172, NM(664), SITE(200223), t296173, uint32_t(3)); }); });
}
(void)({ const Value t296174[] = {p_120925, Value(2.0), TX(3051), made(SHAPE(3108), {t_120926, made(SHAPE(1722), {listed({({ const Value t296175[] = {Value(0.08), Value(0.46), u_120927}; call(G.mix37_6520, undefined, t296175, uint32_t(3)); }), ({ const Value t296176[] = {Value((-0.46)), Value((-0.16)), u_120927}; call(G.mix37_6520, undefined, t296176, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_120927)))), Value(0.03)})})}; call(G.man2_6528, undefined, t296174, uint32_t(4)); });
}
}
(void)({ const Value t296177[] = {p_120925, Value(3.35), TX(3154), made(SHAPE(3091), {add(t_120926, Value(1.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6528, undefined, t296177, uint32_t(4)); });
if (less(u_120927, Value(0.2), 1)) {
(void)({ const Value t296178 = p_120925; ({ const Value t296179[] = {add(Value((2.0 + 0.03)), ({ const Value t296180[] = {Value(0.08), Value(0.46), u_120927}; call(G.mix37_6520, undefined, t296180, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t296181[] = {Value((-0.46)), Value((-0.16)), u_120927}; call(G.mix37_6520, undefined, t296181, uint32_t(3)); }))) - 0.03)), Value(function(w22721, "", 1, {t_120926}, 2))}; invoke(t296178, NM(664), SITE(200224), t296179, uint32_t(3)); }); });
}
return undefined;
}
// draw 188720
Value w22750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(200390)))) {
(void)({ const Value t296387 = self; invoke(t296387, NM(4435), SITE(200391), nullptr, uint32_t(0)); });
}
Value E2_121010 = get(self, NM(704), SITE(200392)); Value x_121011 = get(self, NM(7), SITE(200393)); Value t_121012 = ({ const Value t296388 = self; invoke(t296388, NM(219), SITE(200394), nullptr, uint32_t(0)); }); Value p_121013 = ({ const Value t296389[] = {x_121011, get(self, NM(1416), SITE(200395))}; construct(G.Pen8_6516, t296389, uint32_t(2)); }); Value at19_121014 = Value(function(w22751, "at19", 1, {p_121013, self}, 2));
(void)({ const Value t296390 = x_121011; ({ const Value t296391[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296390, NM(118), SITE(200396), t296391, uint32_t(6)); }); });
(void)({ const Value t296392 = x_121011; ({ const Value t296393[] = {get(self, NM(481), SITE(200397)), Value(0.0), Value(0.0)}; invoke(t296392, NM(47), SITE(200398), t296393, uint32_t(3)); }); });
(void)({ const Value t296394[] = {Value(function(w22752, "", 1, {E2_121010, t_121012}, 2))}; call(at19_121014, undefined, t296394, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(876), SITE(200399)), NM(1512), SITE(200400)), SITE(200401)))) {
(void)({ const Value t296395[] = {Value(function(w22753, "", 1, {self}, 2))}; call(at19_121014, undefined, t296395, uint32_t(1)); });
}
if (truthy(get(E2_121010, NM(951), SITE(200402)))) {
(void)({ const Value t296396 = self; ({ const Value t296397[] = {get(self, NM(189), SITE(200403)), ({ const Value t296398 = E2_121010; ({ const Value t296399[] = {t_121012}; invoke(t296398, NM(951), SITE(200404), t296399, uint32_t(1)); }); })}; invoke(t296396, NM(133), SITE(200405), t296397, uint32_t(2)); }); });
}
(void)({ const Value t296400 = TX(2067); set(x_121011, NM(517), t296400, SITE(200406)); t296400; });
(void)({ const Value t296401 = x_121011; ({ const Value t296402[] = {get(self, NM(189), SITE(200407)), Value(0.0), Value(0.0)}; invoke(t296401, NM(47), SITE(200408), t296402, uint32_t(3)); }); });
(void)({ const Value t296403 = TX(524); set(x_121011, NM(517), t296403, SITE(200409)); t296403; });
if (truthy(get(E2_121010, NM(159), SITE(200410)))) {
(void)({ const Value t296404[] = {Value(function(w22754, "", 1, {E2_121010, t_121012}, 2))}; call(at19_121014, undefined, t296404, uint32_t(1)); });
}
return undefined;
}
// chair2 189157
Value w22789(const Call& c) { (void)c;     Value p_121197 = c[0]; Value a2_121198 = c[1]; Value t296687 = c[2]; if (t296687.undef()) t296687 = Value(1.0); Value dir_121199 = t296687; Value t296688 = c[3]; if (t296688.undef()) t296688 = TX(17859); Value c2_121200 = t296688; 
(void)({ const Value t296689 = p_121197; ({ const Value t296690[] = {Value((num(a2_121198) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121200}; invoke(t296689, NM(61), SITE(200533), t296690, uint32_t(5)); }); });
for (Walk t296691(listed({Value((-0.18)), Value(0.2)})); t296691.next();) { Value x_121201 = t296691.now();
(void)({ const Value t296692 = p_121197; ({ const Value t296693[] = {Value((num(add(a2_121198, x_121201)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121200}; invoke(t296692, NM(61), SITE(200534), t296693, uint32_t(5)); }); });
}
(void)({ const Value t296694 = p_121197; ({ const Value t296695[] = {Value(((num(a2_121198) - (num(dir_121199) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121200}; invoke(t296694, NM(61), SITE(200535), t296695, uint32_t(5)); }); });
return undefined;
}
// function 190382
Value w22994(const Call& c) { (void)c;     Value p_121735 = c[0]; Value w_121736 = c[1]; Value h4_121737 = c[2]; 
(void)({ const Value t298343 = p_121735; ({ const Value t298344[] = {Value((-0.1)), Value((-0.2)), add(w_121736, Value(0.2)), add(h4_121737, Value(0.4)), ({ const Value t298345 = p_121735; ({ const Value t298346[] = {Value(0.0), Value(0.0), Value(0.0), h4_121737, listed({Value(0.0), TX(18407)}), listed({Value(1.0), TX(18408)})}; invoke(t298345, NM(127), SITE(201287), t298346, uint32_t(6)); }); }), Value(0.0)}; invoke(t298343, NM(61), SITE(201288), t298344, uint32_t(6)); }); });
{ double a2_121738 = 0.02;
for (; less(Value(a2_121738), w_121736, 0); (void)(a2_121738 = (a2_121738 + 0.15))) {
(void)({ const Value t298348 = p_121735; ({ const Value t298349[] = {Value(a2_121738), Value((-0.1)), Value(0.06), add(h4_121737, Value(0.2)), TX(18409), Value(0.0)}; invoke(t298348, NM(61), SITE(201289), t298349, uint32_t(6)); }); });
} }
return undefined;
}
// live 190468
Value w23019(const Call& c) { Globals& G = *now_; (void)c;     Value p_121809 = c[0]; Value t_121810 = c[1]; Value q3_121811 = c[2]; 
double y_121812 = ((num(get(q3_121811, NM(542), SITE(201356))) * 0.3) + 0.06);
(void)({ const Value t298493 = p_121809; ({ const Value t298494[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t298493, NM(239), SITE(201357), t298494, uint32_t(4)); }); });
(void)({ const Value t298495 = p_121809; ({ const Value t298496[] = {Value(0.46), Value((y_121812 - 0.085)), Value(0.16), Value(0.02), TX(18450), Value(0.0)}; invoke(t298495, NM(549), SITE(201358), t298496, uint32_t(6)); }); });
(void)({ const Value t298497 = p_121809; ({ const Value t298498[] = {Value(0.46), Value(y_121812), Value(0.095), TX(18434), G.INK22_6573, Value(0.003)}; invoke(t298497, NM(171), SITE(201359), t298498, uint32_t(6)); }); });
(void)({ const Value t298499 = p_121809; ({ const Value t298500[] = {Value(0.46), Value(y_121812), Value(0.072), TX(18435), TX(18436), Value(0.002)}; invoke(t298499, NM(171), SITE(201360), t298500, uint32_t(6)); }); });
(void)({ const Value t298501 = p_121809; ({ const Value t298502[] = {Value(0.46), Value(y_121812), Value(0.02), TX(1864), G.INK22_6573, Value(0.002)}; invoke(t298501, NM(171), SITE(201361), t298502, uint32_t(6)); }); });
(void)({ const Value t298503 = p_121809; ({ const Value t298504[] = {TX(18437), Value(0.46), Value((y_121812 - 0.05)), Value(0.03), TX(18146)}; invoke(t298503, NM(174), SITE(201362), t298504, uint32_t(5)); }); });
(void)({ const Value t298505 = p_121809; ({ const Value t298506[] = {Value(0.54), Value((y_121812 - 0.07)), Value(0.02), Value(0.012), TX(18226), G.INK22_6573, Value(0.001), Value(0.0014)}; invoke(t298505, NM(61), SITE(201363), t298506, uint32_t(8)); }); });
return undefined;
}
// function 190751
Value w23077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122000 = c[0]; 
return ({ const Value t298981[] = {p2_122000, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(424), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6593, undefined, t298981, uint32_t(5)); });
}
// envelope 190827
Value w23094(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122053 = c[0]; 
return ({ const Value t299107[] = {Value(0.8), Value(0.0), Value(function(w23095, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23096, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299107, uint32_t(4)); });
}
// function 191115
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122247 = c[0]; 
(void)({ const Value t299541 = p2_122247; ({ const Value t299542[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18452), G.INK22_6573, Value(0.002), Value(0.0016)}; invoke(t299541, NM(61), SITE(201852), t299542, uint32_t(8)); }); });
(void)({ const Value t299543 = p2_122247; ({ const Value t299544[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18606), Value(0.002)}; invoke(t299543, NM(117), SITE(201853), t299544, uint32_t(3)); }); });
(void)({ const Value t299545 = p2_122247; ({ const Value t299546[] = {TX(18174), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t299545, NM(174), SITE(201854), t299546, uint32_t(5)); }); });
(void)({ const Value t299547[] = {p2_122247, TX(18607), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1840)}; call(G.hand5_6617, undefined, t299547, uint32_t(6)); });
(void)({ const Value t299548 = p2_122247; ({ const Value t299549[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1840), Value(0.003)}; invoke(t299548, NM(117), SITE(201855), t299549, uint32_t(3)); }); });
return undefined;
}
// live 191152
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value p_122268 = c[0]; Value t_122269 = c[1]; Value q3_122270 = c[2]; 
Value y_122271 = get(q3_122270, NM(542), SITE(201877));
(void)({ Value t299599 = ({ const Value t299596[] = {q3_122270, Value(1.25)}; call(G.pit2_6621, undefined, t299596, uint32_t(2)); }); f6767(p_122268, TX(3051), 0.62, t299599, 1.25, made(SHAPE(3211), {t_122269, TX(4997), ({ const Value t299597 = q3_122270; ({ const Value t299598[] = {TX(3051), t_122269}; invoke(t299597, NM(2503), SITE(201878), t299598, uint32_t(2)); }); }), ((Jmod(num(t_122269), 6.0) < 3.4) ? TX(3002) : TX(2)), Value((-0.8)), (less(t_122269, Value(5.0), 1) ? TX(4957) : TX(2))})); });
{ double i_122272 = 0.0;
for (; (i_122272 < 14.0); (i_122272 = (i_122272 + 1.0))) {
{
double u_122273 = Jmod(num(({ double t299602 = (num(t_122269) * 0.04); add(Value(t299602), ({ const Value t299601[] = {Value(i_122272), Value(5.0)}; call(G.hash_268, undefined, t299601, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299603 = p_122268; ({ const Value t299604[] = {Value(({ double t299608 = (0.5 + (0.9 * num(({ const Value t299605[] = {Value(i_122272), Value(1.0)}; call(G.hash_268, undefined, t299605, uint32_t(2)); })))); (t299608 + (0.05 * num(({ const Value t299606[] = {Value(({ double t299607 = (num(t_122269) * 0.5); (t299607 + i_122272); }))}; call(G.sin12_6576, undefined, t299606, uint32_t(1)); })))); })), Value((num(y_122271) * u_122273)), Value(0.004), TX(18615), Value(0.0)}; invoke(t299603, NM(171), SITE(201879), t299604, uint32_t(5)); }); });
}
} }
return undefined;
}
// way4 191641
double f23239(double k_122473, Value q2_122456) { 
return (Jround((num(({ const Value t300315 = get(q2_122456, NM(1461), SITE(202619)); ({ const Value t300316[] = {Value(function(w23240, "", 3, {Value(k_122473), q2_122456}, 2)), Value(0.0)}; invoke(t300315, NM(132), SITE(202620), t300316, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// function 192511
Value w23415(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_122991 = c.fn->held_()[0];   
return ({ const bool t301587 = !truthy(get(el2_122991, NM(1158), SITE(203377))); !t301587 ? Value(t301587) : ({ const Value t301586 = self; invoke(t301586, NM(4255), SITE(203378), nullptr, uint32_t(0)); }); });
}
// function 192916
Value w23477(const Call& c) { (void)c;   const Value pts3_123116 = c.fn->held_()[0];  Value p_123127 = c[0]; Value n3_123128 = c[1]; 
return Value(((Jmod(num(n3_123128), std::ceil((num(lengthOf(pts3_123116, SITE(204172))) / 90.0))) == 0.0) || equal(n3_123128, Value((num(lengthOf(pts3_123116, SITE(204173))) - 1.0)))));
}
// function 193081
Value w23553(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_123290 = c.fn->held_()[0]; const Value c2_123287 = c.fn->held_()[1]; const bool shift_123293 = truthy(c.fn->held_()[2]);  const Value t302806 = listOf(c[0]); Value n3_123297 = element(t302806, 0.0); Value t_123298 = element(t302806, 1.0); 
return glue({TX(14813), (truthy(keys4_123290) ? TX(2) : ({ const Value t302807 = self; ({ const Value t302808[] = {n3_123297, c2_123287, Value(shift_123293)}; invoke(t302807, NM(4475), SITE(204702), t302808, uint32_t(3)); }); })), TX(2861), t_123298, TX(18660)});
}
// function 193164
Value w23604(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_123400 = c.fn->held_()[0]; const Value main_123401 = c.fn->held_()[1]; const Value v_123398 = c.fn->held_()[2];  Value g_123406 = c[0]; Value k_123407 = c[1]; 
if (!looseEqual(get(g_123406, NM(1388), SITE(205071)), null)) {
{
(void)({ const Value t303154 = out10_123400; ({ const Value t303155[] = {glue({(truthy(get(g_123406, NM(107), SITE(205073))) ? glue({TX(19146), ({ const Value t303156[] = {get(g_123406, NM(107), SITE(205072))}; call(G.h3_6720, undefined, t303156, uint32_t(1)); }), TX(2848)}) : TX(2)), TX(19147), ({ const Value t303159 = ({ const Value t303157 = get(g_123406, NM(2168), SITE(205074)); ({ const Value t303158[] = {Value(function(w23605, "", 1, {g_123406, self}, 2))}; invoke(t303157, NM(16), SITE(205075), t303158, uint32_t(1)); }); }); ({ const Value t303160[] = {TX(2)}; invoke(t303159, NM(17), SITE(205076), t303160, uint32_t(1)); }); }), TX(2848)})}; invoke(t303154, NM(2), SITE(205077), t303155, uint32_t(1)); }); });
return undefined;
}
}
Value l_123408 = ({ const Value t303161 = get(g_123406, NM(2168), SITE(205078)); ({ const Value t303162[] = {Value(function(w23606, "", 1, {main_123401}, 2))}; invoke(t303161, NM(70), SITE(205079), t303162, uint32_t(1)); }); });
if (equal(get(g_123406, NM(83), SITE(205080)), TX(2743))) {
{
Value c2_123412 = element(l_123408, 0.0);
(void)({ const Value t303163 = out10_123400; ({ const Value t303164[] = {glue({TX(19148), Value((num(({ const Value t303165 = get(self, NM(100), SITE(205081)); ({ const Value t303166[] = {c2_123412}; invoke(t303165, NM(2), SITE(205082), t303166, uint32_t(1)); }); })) - 1.0)), TX(18625), ({ const Value t303167[] = {get(g_123406, NM(107), SITE(205083))}; call(G.h3_6720, undefined, t303167, uint32_t(1)); }), TX(6835), ({ const Value t303168[] = {g_123406}; call(G.pic3_6713, undefined, t303168, uint32_t(1)); }), TX(17600), ({ const Value t303169[] = {get(g_123406, NM(39), SITE(205084))}; call(G.h3_6720, undefined, t303169, uint32_t(1)); }), TX(66), (truthy(get(g_123406, NM(1055), SITE(205086))) ? ({ const Value t303170[] = {get(g_123406, NM(1055), SITE(205085))}; call(G.bars6_6726, undefined, t303170, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t303163, NM(2), SITE(205087), t303164, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_123406, NM(83), SITE(205088)), TX(4931))) {
{
(void)({ const Value t303171 = out10_123400; ({ const Value t303172[] = {glue({TX(19149), ({ const Value t303173[] = {get(g_123406, NM(107), SITE(205089))}; call(G.h3_6720, undefined, t303173, uint32_t(1)); }), TX(19150), ({ const Value t303174[] = {get(g_123406, NM(1137), SITE(205090))}; call(G.h3_6720, undefined, t303174, uint32_t(1)); }), TX(19151), ({ const Value t303175[] = {g_123406}; call(G.pic3_6713, undefined, t303175, uint32_t(1)); }), TX(19152), ({ const Value t303176[] = {get(g_123406, NM(39), SITE(205091))}; call(G.h3_6720, undefined, t303176, uint32_t(1)); }), TX(19023)})}; invoke(t303171, NM(2), SITE(205092), t303172, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_123406, NM(1990), SITE(205093)))) {
{
Value x_123413 = ({ const Value t303177 = self; ({ const Value t303178[] = {({ Value t303181 = ({ Value t303180 = get(v_123398, NM(2170), SITE(205094)); add(t303180, ({ const Value t303179 = get(v_123398, NM(495), SITE(205095)); !t303179.none() ? t303179 : TX(2); })); }); add(t303181, get(g_123406, NM(107), SITE(205096))); }), get(g_123406, NM(107), SITE(205097)), ({ const Value t303182 = get(g_123406, NM(595), SITE(205098)); truthy(t303182) ? t303182 : TX(2); }), get(g_123406, NM(39), SITE(205099)), Value(function(w23607, "", 0, {l_123408, self}, 2)), Value(true)}; invoke(t303177, NM(4474), SITE(205100), t303178, uint32_t(6)); }); });
if (truthy(({ Value t303184; t303184 = ({ const Value t303186 = ({ Value t303185 = get(v_123398, NM(2171), SITE(205101)); element(t303185, (num(k_123407) - 1.0)); }); if (t303186.none()) goto L303183; get(t303186, NM(1990), SITE(205102)); }); L303183: t303184; }))) {
(void)({ double t303192 = (num(lengthOf(out10_123400, SITE(205105))) - 1.0); ({ const Value t303191 = add(add(({ const Value t303189 = ({ const Value t303187 = out10_123400; ({ const Value t303188[] = {Value((-1.0))}; invoke(t303187, NM(81), SITE(205103), t303188, uint32_t(1)); }); }); ({ const Value t303190[] = {Value(0.0), Value((-6.0))}; invoke(t303189, NM(74), SITE(205104), t303190, uint32_t(2)); }); }), x_123413), TX(2848)); put(out10_123400, Value(t303192), t303191); t303191; }); });
} else {
(void)({ const Value t303193 = out10_123400; ({ const Value t303194[] = {glue({TX(18668), x_123413, TX(2848)})}; invoke(t303193, NM(2), SITE(205106), t303194, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t303196 = ({ const Value t303195 = get(g_123406, NM(39), SITE(205107)); truthy(t303195) ? t303195 : lengthOf(l_123408, SITE(205108)); }); truthy(t303196) ? t303196 : get(g_123406, NM(869), SITE(205109)); }))) {
(void)({ const Value t303197 = out10_123400; ({ const Value t303198[] = {({ const Value t303199 = self; ({ const Value t303200[] = {g_123406, l_123408}; invoke(t303199, NM(476), SITE(205110), t303200, uint32_t(2)); }); })}; invoke(t303197, NM(2), SITE(205111), t303198, uint32_t(1)); }); });
}
}
return undefined;
}
// hall4 193197
Value w23609(const Call& c) { (void)c;     Value t303219 = c[0]; if (t303219.undef()) t303219 = TX(2); Value where_123415 = t303219; 
return (truthy(({ const Value t303222 = regex(TX(19155), ""); ({ const Value t303223[] = {where_123415}; invoke(t303222, NM(72), SITE(205130), t303223, uint32_t(1)); }); })) ? TX(3160) : (truthy(({ const Value t303220 = regex(TX(19154), ""); ({ const Value t303221[] = {where_123415}; invoke(t303220, NM(72), SITE(205129), t303221, uint32_t(1)); }); })) ? TX(3158) : TX(3122)));
}
// rein 194093
Value w23691(const Call& c) { Globals& G = *now_; (void)c;     Value t_123542 = c[0]; 
Value b_123543 = Value(0.0);
if (truthy(({ const Value t303816 = ({ const Value t303815 = ({ const bool t303808 = equal(get(G.S43_6761, NM(1221), SITE(205669)), TX(52)); !t303808 ? Value(t303808) : get(G.S43_6761, NM(617), SITE(205670)); }); !truthy(t303815) ? t303815 : ({ const Value t303809[] = {({ const Value t303814 = ({ Value t303811; t303811 = ({ const Value t303813 = ({ const Value t303812 = get(G.S43_6761, NM(680), SITE(205671)); if (t303812.none()) goto L303810; get(t303812, NM(617), SITE(205672)); }); if (t303813.none()) goto L303810; get(t303813, NM(702), SITE(205673)); }); L303810: t303811; }); !t303814.none() ? t303814 : get(G.S43_6761, NM(702), SITE(205674)); })}; call(G.stopsFor_4798, undefined, t303809, uint32_t(1)); }); }); !truthy(t303816) ? t303816 : Value(equal(get(t_123542, NM(1912), SITE(205675)), Value(3.0))); }))) {
{
double v_123544 = (num(get(t_123542, NM(1991), SITE(205676))) / 3.6); Value r4_123545 = get(G.S43_6761, NM(617), SITE(205677)); double left_123546 = ({ Value t303818 = ({ Value t303817 = get(get(get(G.S43_6761, NM(1137), SITE(205678)), NM(1556), SITE(205679)), NM(1852), SITE(205680)); add(t303817, get(get(get(G.S43_6761, NM(1137), SITE(205681)), NM(1556), SITE(205682)), NM(2023), SITE(205683))); }); (num(t303818) - num(get(t_123542, NM(1911), SITE(205684)))); }); double more8_123547 = ({ Value t303824 = ({ const Value t303822 = ({ Value t303820; t303820 = get(({ const Value t303821 = G.place8_6764; if (t303821.none()) goto L303819; get(t303821, NM(640), SITE(205685)); }), NM(673), SITE(205686)); L303819: t303820; }); truthy(t303822) ? t303822 : Value(1.0); }); (num(t303824) * num(({ const Value t303823 = get(G.S43_6761, NM(673), SITE(205687)); truthy(t303823) ? t303823 : Value(1.0); }))); });
(void)({ const Value t303826 = r4_123545; Value t303825 = get(t303826, NM(159), SITE(205688)); if (t303825.none()) { t303825 = made(SHAPE(3274), {({ const Value t303827 = global(NM(218), SITE(205690)); invoke(t303827, NM(219), SITE(205691), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t303828[] = {({ Value t303830 = get(({ Value t303829 = G.cars5_6739; element(t303829, get(G.S43_6761, NM(495), SITE(205692))); }), NM(1450), SITE(205693)); element(t303830, get(G.S43_6761, NM(1450), SITE(205694))); }), Value(less(get(get(get(G.S43_6761, NM(1137), SITE(205695)), NM(1556), SITE(205696)), NM(2617), SITE(205697)), Value(0.0), 1)), Value(more8_123547), Value(({ Value t303841 = ({ const Value t303836 = ({ Value t303832; t303832 = ({ const Value t303835 = ({ const Value t303834 = ({ const Value t303833 = get(G.S43_6761, NM(680), SITE(205698)); if (t303833.none()) goto L303831; get(t303833, NM(617), SITE(205699)); }); if (t303834.none()) goto L303831; get(t303834, NM(1137), SITE(205700)); }); if (t303835.none()) goto L303831; get(t303835, NM(723), SITE(205701)); }); L303831: t303832; }); !t303836.none() ? t303836 : Value(1.0); }); (num(t303841) * num(({ const Value t303840 = ({ Value t303838; t303838 = get(({ const Value t303839 = G.place8_6764; if (t303839.none()) goto L303837; get(t303839, NM(640), SITE(205702)); }), NM(183), SITE(205703)); L303837: t303838; }); truthy(t303840) ? t303840 : Value(1.0); }))); }))}; call(G.stopWay_4799, undefined, t303828, uint32_t(4)); })}); set(t303826, NM(159), t303825, SITE(205689)); } t303825; });
(void)({ Value t303844 = get(r4_123545, NM(159), SITE(205707)); ({ const Value t303843 = ({ const Value t303842[] = {get(get(r4_123545, NM(159), SITE(205704)), NM(191), SITE(205705)), get(G.S43_6761, NM(392), SITE(205706)), Value(more8_123547)}; call(G.footOf_4800, undefined, t303842, uint32_t(3)); }); set(t303844, NM(191), t303843, SITE(205708)); t303843; }); });
(void)(b_123543 = ({ const Value t303848 = G.reined_6814; truthy(t303848) ? t303848 : ({ const Value t303845[] = {Value(v_123544), Value(left_123546), Value((({ Value t303847 = ({ const Value t303846 = global(NM(218), SITE(205709)); invoke(t303846, NM(219), SITE(205710), nullptr, uint32_t(0)); }); (num(t303847) - num(get(get(r4_123545, NM(159), SITE(205711)), NM(81), SITE(205712)))); }) / 1000.0)), get(get(r4_123545, NM(159), SITE(205713)), NM(191), SITE(205714)), get(get(r4_123545, NM(159), SITE(205715)), NM(474), SITE(205716))}; call(G.stopsItself_4801, undefined, t303845, uint32_t(5)); }); }));
if (truthy(({ const Value t303852 = ({ const Value t303851 = ({ const Value t303849 = b_123543; !truthy(t303849) ? t303849 : Value(equal(get(t_123542, NM(1929), SITE(205717)), Value(0.0))); }); !truthy(t303851) ? t303851 : Value(({ Value t303850 = get(t_123542, NM(1991), SITE(205718)); less(t303850, Value((num(get(get(get(G.S43_6761, NM(1137), SITE(205719)), NM(1556), SITE(205720)), NM(2617), SITE(205721))) * 0.98)), 0); })); }); !truthy(t303852) ? t303852 : Value(!truthy(get(r4_123545, NM(4013), SITE(205722)))); }))) {
{
(void)({ const bool t303853 = true; set(r4_123545, NM(4013), Value(t303853), SITE(205723)); t303853; });
(void)({ const Value t303854 = G.host4_6742; ({ const Value t303855[] = {TX(3365)}; invoke(t303854, NM(2528), SITE(205724), t303855, uint32_t(1)); }); });
}
}
}
}
if (({ Value t303856 = b_123543; !equal(t303856, G.reined_6814); })) {
{
(void)(G.reined_6814 = b_123543);
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// by3 194212
bool f23705(double over25_123571, Value room9_123572, double m3_123568) { 
return (over25_123571 > Jmin(m3_123568, (num(room9_123572) / 2.0)));
}
// lampStep 194598
Value w23759(const Call& c) { Globals& G = *now_; (void)c;     Value t_123634 = c[0]; Value dark5_123635 = c[1]; 
bool p_123636 = less(get(t_123634, NM(449), SITE(206112)), Value(0.0), 1);
(void)({ Value t304265 = G.lamps3_6899; ({ const bool t304264 = !!truthy(dark5_123635); set(t304265, NM(65), Value(t304264), SITE(206113)); t304264; }); });
{
Value m3_123638 = call(G.byHand_6892, undefined, nullptr, uint32_t(0));
if (!equal(m3_123638, get(G.lamps3_6899, NM(1891), SITE(206114)))) {
{
(void)({ const Value t304266 = m3_123638; set(G.lamps3_6899, NM(1891), t304266, SITE(206115)); t304266; });
(void)({ Value t304268 = G.lamps3_6899; ({ const bool t304267 = !truthy(m3_123638); set(t304268, NM(1487), Value(t304267), SITE(206116)); t304267; }); });
if (truthy(m3_123638)) {
(void)({ Value t304270 = G.lamps3_6899; ({ const bool t304269 = less(get(G.lamps3_6899, NM(433), SITE(206117)), Value(0.0), 1); set(t304270, NM(2526), Value(t304269), SITE(206118)); t304269; }); });
}
}
}
}
if (!p_123636) {
{
(void)({ Value t304272 = G.lamps3_6899; ({ const bool t304271 = !truthy(get(G.lamps3_6899, NM(1891), SITE(206119))); set(t304272, NM(1487), Value(t304271), SITE(206120)); t304271; }); });
(void)call(G.lampUp_6902, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t304275 = ({ const Value t304274 = ({ const Value t304273 = dark5_123635; !truthy(t304273) ? t304273 : get(G.lamps3_6899, NM(1891), SITE(206121)); }); !truthy(t304274) ? t304274 : Value(!truthy(get(G.lamps3_6899, NM(2526), SITE(206122)))); }); !truthy(t304275) ? t304275 : Value(less(get(t_123634, NM(2532), SITE(206123)), Value(0.0), 1)); }))) {
(void)({ const Value t304276[] = {TX(1781), TX(19253), TX(644)}; call(G.nudge_6894, undefined, t304276, uint32_t(3)); });
}
}
(void)({ Value t304279 = G.lamps3_6899; ({ const double t304278 = (truthy(({ const bool t304277 = p_123636; !t304277 ? Value(t304277) : (truthy(get(G.lamps3_6899, NM(1487), SITE(206125))) ? dark5_123635 : get(G.lamps3_6899, NM(2526), SITE(206124))); })) ? 1.0 : 0.0); set(t304279, NM(433), Value(t304278), SITE(206126)); t304278; }); });
(void)({ Value t304281 = G.lamps3_6899; ({ const bool t304280 = (p_123636 && less(get(t_123634, NM(38), SITE(206127)), Value(0.0), 0)); set(t304281, NM(158), Value(t304280), SITE(206128)); t304280; }); });
(void)({ Value t304283 = G.lamps3_6899; ({ const double t304282 = (p_123636 ? Jmax((less(get(t_123634, NM(392), SITE(206130)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_123634, NM(392), SITE(206129))))) : 0.0), 0.0) : 0.0); set(t304283, NM(392), Value(t304282), SITE(206131)); t304282; }); });
(void)({ Value t304285 = G.LAMP10_6904; ({ const bool t304284 = (!!truthy(get(get(G.S43_6761, NM(1137), SITE(206132)), NM(411), SITE(206133))) && !truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0)))); set(t304285, NM(1158), Value(t304284), SITE(206134)); t304284; }); });
Value b_123637 = G.LIGHTS2_6905;
if (({ Value t304288 = ({ const Value t304286 = get(b_123637, NM(18), SITE(206135)); ({ const Value t304287[] = {TX(2612)}; invoke(t304286, NM(2082), SITE(206136), t304287, uint32_t(1)); }); }); !equal(t304288, Value(less(get(G.lamps3_6899, NM(433), SITE(206137)), Value(0.0), 1))); })) {
{
(void)({ const Value t304289 = get(b_123637, NM(18), SITE(206138)); ({ const Value t304290[] = {TX(2612), Value(less(get(G.lamps3_6899, NM(433), SITE(206139)), Value(0.0), 1))}; invoke(t304289, NM(19), SITE(206140), t304290, uint32_t(2)); }); });
(void)({ const Value t304291 = b_123637; ({ const Value t304292[] = {TX(5170), Value(less(get(G.lamps3_6899, NM(433), SITE(206141)), Value(0.0), 1))}; invoke(t304291, NM(106), SITE(206142), t304292, uint32_t(2)); }); });
}
}
return undefined;
}
// function 194798
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6969, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6945, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194806
Value w23800(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123656 = c.fn->held_()[0];   
return ({ const Value t304438 = ({ const Value t304434 = G.tour_7079; ({ const Value t304435[] = {(truthy(i_123656) ? TX(9) : TX(13)), Value((truthy(i_123656) ? 1.0 : (-1.0)))}; invoke(t304434, NM(761), SITE(206284), t304435, uint32_t(2)); }); }); truthy(t304438) ? t304438 : ({ const Value t304436 = G.tour_7079; ({ const Value t304437[] = {Value((truthy(i_123656) ? 1.0 : (-1.0)))}; invoke(t304436, NM(2613), SITE(206285), t304437, uint32_t(1)); }); }); });
}
// raceLine 195228
Value w23850(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304707 = get(get(G.S43_6761, NM(680), SITE(206553)), NM(695), SITE(206554)); truthy(t304707) ? t304707 : get(get(G.S43_6761, NM(680), SITE(206555)), NM(474), SITE(206556)); })) ? TX(19292) : glue({get(({ Value t304706 = G.DIST2_24; element(t304706, get(G.S43_6761, NM(1450), SITE(206551))); }), NM(91), SITE(206552)), TX(19293)}));
}
// function 195511
Value w23982(const Call& c) { Globals& G = *now_; (void)c;     Value k_123920 = c[0]; 
return ({ const Value t305452 = ({ const Value t305449 = G.SKYSET_7054; ({ const Value t305450[] = {k_123920}; invoke(t305449, NM(443), SITE(207148), t305450, uint32_t(1)); }); }); truthy(t305452) ? t305452 : Value(({ Value t305451 = element(get(G.tour_7079, NM(76), SITE(207149)), k_123920); equal(t305451, element(G.TOUR_5541, k_123920)); })); });
}
// covered 196149
Value w24078(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6985));
}
// hum 196149
Value w24079(const Call& c) { Globals& G = *now_; (void)c;     Value k_124007 = c[0]; Value dB_124008 = c[1]; 
return ({ const Value t305996 = G.station4_6745; ({ const Value t305997[] = {k_124007, dB_124008}; invoke(t305996, NM(4432), SITE(207632), t305997, uint32_t(2)); }); });
}
// function 196412
Value w24125(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6761, NM(603), SITE(207822)), TX(3062)) && !equal(get(G.S43_6761, NM(603), SITE(207823)), TX(52)))) {
return call(G.cycMic_6969, undefined, nullptr, uint32_t(0));
}
if ((equal(G.sheet9_6985, TX(3502)) && equal(G.openK_6990, TX(1448)))) {
return f6858(G.sheet9_6985, undefined);
}
if (!equal(G.sheet9_6985, TX(3502))) {
(void)f6858(TX(3502), undefined);
}
(void)(G.openK_6990 = TX(1448));
(void)f6858(TX(3502), Value(true));
return undefined;
}
// wheelKey 196420
Value w24126(const Call& c) { Globals& G = *now_; (void)c;     Value k_124065 = c[0]; 
return ({ const Value t306195 = ({ const Value t306190 = ({ const Value t306189 = get(G.tour_7079, NM(2529), SITE(207824)); !truthy(t306189) ? t306189 : element(G.HANDS2_7115, k_124065); }); !truthy(t306190) ? t306190 : Value(equal(get(G.S43_6761, NM(603), SITE(207825)), TX(3062))); }); !truthy(t306195) ? t306195 : ({ const Value t306191 = G.tour_7079; ({ const Value t306192[] = {k_124065, (truthy(({ const Value t306193 = G.held5_7117; ({ const Value t306194[] = {k_124065}; invoke(t306193, NM(84), SITE(207826), t306194, uint32_t(1)); }); })) ? element(G.HANDS2_7115, k_124065) : Value(0.0))}; invoke(t306191, NM(761), SITE(207827), t306192, uint32_t(2)); }); }); });
}
// first3 196583
Value w24142(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124092 = ({ const Value t306357 = call(G.things20_7121, undefined, nullptr, uint32_t(0)); ({ const Value t306358[] = {Value(function(w24143, "", 1, {}, 2))}; invoke(t306357, NM(70), SITE(207941), t306358, uint32_t(1)); }); }); Value a2_124093 = ({ const Value t306359 = l_124092; ({ const Value t306360[] = {Value(function(w24144, "", 1, {}, 2))}; invoke(t306359, NM(70), SITE(207942), t306360, uint32_t(1)); }); });
return ({ const Value t306385 = ({ const Value t306384 = ({ const Value t306381 = ({ const Value t306380 = ({ const Value t306377 = ({ const Value t306374 = ({ const Value t306371 = ({ const Value t306368 = ({ const Value t306362 = ({ const Value t306361 = G.sheet9_6985; !truthy(t306361) ? t306361 : Value(!equal(G.sheet9_6985, TX(3248))); }); !truthy(t306362) ? t306362 : Value(!equal(G.sheet9_6985, TX(3026))); }); !truthy(t306368) ? t306368 : ({ const Value t306367 = ({ const Value t306363 = l_124092; ({ const Value t306364[] = {Value(function(w24145, "", 1, {}, 2))}; invoke(t306363, NM(208), SITE(207943), t306364, uint32_t(1)); }); }); truthy(t306367) ? t306367 : ({ const Value t306365 = a2_124093; ({ const Value t306366[] = {Value(function(w24146, "", 1, {}, 2))}; invoke(t306365, NM(208), SITE(207944), t306366, uint32_t(1)); }); }); }); }); truthy(t306371) ? t306371 : ({ const Value t306369 = a2_124093; ({ const Value t306370[] = {Value(function(w24147, "", 1, {}, 2))}; invoke(t306369, NM(208), SITE(207945), t306370, uint32_t(1)); }); }); }); truthy(t306374) ? t306374 : ({ const Value t306372 = a2_124093; ({ const Value t306373[] = {Value(function(w24148, "", 1, {}, 2))}; invoke(t306372, NM(208), SITE(207946), t306373, uint32_t(1)); }); }); }); truthy(t306377) ? t306377 : ({ const Value t306375 = a2_124093; ({ const Value t306376[] = {Value(function(w24149, "", 1, {}, 2))}; invoke(t306375, NM(208), SITE(207947), t306376, uint32_t(1)); }); }); }); truthy(t306380) ? t306380 : ({ const Value t306378 = a2_124093; ({ const Value t306379[] = {Value(function(w24150, "", 1, {}, 2))}; invoke(t306378, NM(208), SITE(207948), t306379, uint32_t(1)); }); }); }); truthy(t306381) ? t306381 : element(a2_124093, 0.0); }); truthy(t306384) ? t306384 : ({ const Value t306382 = l_124092; ({ const Value t306383[] = {Value(function(w24151, "", 1, {}, 2))}; invoke(t306382, NM(208), SITE(207949), t306383, uint32_t(1)); }); }); }); truthy(t306385) ? t306385 : element(l_124092, 0.0); });
}
// function 196633
Value w24168(const Call& c) { (void)c;   const Value l_124121 = c.fn->held_()[0];  Value b_124122 = c[0]; 
return ({ const Value t306480 = get(b_124122, NM(18), SITE(208006)); ({ const Value t306481[] = {TX(5278), ({ const Value t306482 = l_124121; ({ const Value t306483[] = {({ const Value t306484 = get(get(b_124122, NM(105), SITE(208007)), NM(296), SITE(208008)); ({ const Value t306485[] = {Value(1.0)}; invoke(t306484, NM(74), SITE(208009), t306485, uint32_t(1)); }); })}; invoke(t306482, NM(443), SITE(208010), t306483, uint32_t(1)); }); })}; invoke(t306480, NM(19), SITE(208011), t306481, uint32_t(2)); }); });
}
// function 196655
Value w24183(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6901, undefined, nullptr, uint32_t(0));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)w419, "flow.js:11 function"},
{(const void*)f434, "shadows.js:24 lie"},
{(const void*)w469, "mould.js:38 rect"},
{(const void*)f560, "germanchurches.js:49 by3"},
{(const void*)w650, "germanyland.js:154 function"},
{(const void*)f672, "road.js:63 down5"},
{(const void*)f707, "road.js:143 again4"},
{(const void*)f895, "roadsolid.js:19 follow2"},
{(const void*)w980, "figure.js:207 melon"},
{(const void*)w990, "figure.js:208 bucket"},
{(const void*)f1181, "stationroom.js:78 quad2"},
{(const void*)w1197, "stationroom.js:97 function"},
{(const void*)w1202, "stationroom.js:100 function"},
{(const void*)f1303, "restplace.js:57 restCard"},
{(const void*)g1422, "stationlocal.js:111 function"}, {(const void*)w1422, "stationlocal.js:111 function"},
{(const void*)w1489, "stationlocal.js:149 function"},
{(const void*)w1567, "stationwild.js:30 function"},
{(const void*)g1592, "stationwild.js:39 function"}, {(const void*)w1592, "stationwild.js:39 function"},
{(const void*)g1603, "stationwild.js:47 function"}, {(const void*)w1603, "stationwild.js:47 function"},
{(const void*)g1716, "stationrest.js:63 function"}, {(const void*)w1716, "stationrest.js:63 function"},
{(const void*)w1739, "stationrest.js:71 function"},
{(const void*)w1789, "stationmoonrest.js:40 function"},
{(const void*)f2052, "shopwrecks.js:46 blown"}, {(const void*)w2052, "shopwrecks.js:46 blown"},
{(const void*)f2182, "roadpaint.js:78 mine7"},
{(const void*)f2219, "roadpaint.js:118 laneSign"},
{(const void*)w2428, "roadview.js:611 function"},
{(const void*)w2508, "roadview.js:777 function"},
{(const void*)w2644, "roadview.js:329 little"},
{(const void*)w2756, "tow.js:10 function"},
{(const void*)f2820, "nevadaland.js:34 season"}, {(const void*)w2820, "nevadaland.js:34 season"},
{(const void*)f2917, "nevadacanyon.js:47 f3"},
{(const void*)w2963, "nevadacity.js:161 function"},
{(const void*)f3095, "asiaview.js:134 terraces"},
{(const void*)f3168, "asiaplaces.js:57 open11"},
{(const void*)f3239, "africaplaces.js:97 grid2"},
{(const void*)f3280, "floridaview.js:108 grass"},
{(const void*)f3383, "moonlock.js:54 since2"},
{(const void*)f3447, "mooncity.js:68 pussy"},
{(const void*)w3502, "mooncity.js:128 function"},
{(const void*)f3529, "mooncity.js:151 rock3"},
{(const void*)f3658, "moonlockview.js:95 kerb"},
{(const void*)w3681, "mooncars.js:29 function"},
{(const void*)w3791, "japantokyo.js:15 function"},
{(const void*)f3913, "japantokyo.js:237 overCity"}, {(const void*)w3913, "japantokyo.js:237 overCity"},
{(const void*)w4052, "coarse.js:60 function"},
{(const void*)w4163, "earth.js:86 function"},
{(const void*)f4432, "fans.js:33 arm3"},
{(const void*)f4443, "sites.js:294 bush2"},
{(const void*)f4460, "sites.js:317 stroke"},
{(const void*)f4674, "form3.js:136 r5"},
{(const void*)w4796, "storypeople.js:16 function"},
{(const void*)f4987, "wetland.js:14 q2"},
{(const void*)w5032, "skin.js:29 function"},
{(const void*)f5065, "solid.js:20 deep4"},
{(const void*)f5069, "solid.js:21 a2"},
{(const void*)w5113, "solid.js:65 function"},
{(const void*)w5121, "solid.js:68 function"},
{(const void*)f5236, "solid.js:147 tube8"}, {(const void*)w5236, "solid.js:147 tube8"},
{(const void*)f5246, "solid.js:154 up6"},
{(const void*)w5275, "rows.js:7 of"},
{(const void*)w5286, "moonview.js:28 function"},
{(const void*)f5344, "fork.js:16 on14"},
{(const void*)f5345, "fork.js:17 strip6"},
{(const void*)f5448, "surround.js:10 absorb"},
{(const void*)f5503, "board.js:122 car3"},
{(const void*)f5506, "board.js:128 trace4"},
{(const void*)w5533, "heat.js:28 function"},
{(const void*)w5620, "builder.js:42 function"},
{(const void*)f5695, "story.js:570 heard"}, {(const void*)w5695, "story.js:570 heard"},
{(const void*)w5728, "careerroad.js:37 enter"},
{(const void*)w5738, "careerroad.js:64 function"},
{(const void*)f5752, "career.js:75 useCars2"},
{(const void*)w5759, "career.js:78 function"},
{(const void*)w5855, "career.js:541 function"},
{(const void*)w5913, "career.js:805 function"},
{(const void*)w5992, "career.js:944 hint"},
{(const void*)w6000, "career.js:1066 function"},
{(const void*)w6099, "shopmarta.js:22 function"},
{(const void*)w6190, "shopollie.js:94 function"},
{(const void*)w6226, "shopdrive.js:33 function"},
{(const void*)w6243, "shopdrive.js:40 function"},
{(const void*)f6408, "shopshed.js:198 x"},
{(const void*)w6435, "shopshed.js:226 function"},
{(const void*)w6461, "shopshed.js:254 fx"},
{(const void*)w6567, "shopacts.js:47 function"},
{(const void*)f6651, "shoplife.js:77 idle4"},
{(const void*)f6812, "main.js:61 applyCar"}, {(const void*)w6812, "main.js:61 applyCar"},
{(const void*)w6877, "main.js:569 function"},
{(const void*)g6919, "main.js:827 begin3"}, {(const void*)w6919, "main.js:827 begin3"},
{(const void*)w7044, "draw.js:225 second"},
{(const void*)w7099, "draw.js:293 function"},
{(const void*)f7123, "draw.js:342 X"},
{(const void*)w7138, "draw.js:363 function"},
{(const void*)w7261, "dials2.js:290 function"},
{(const void*)w7299, "dials2.js:376 function"},
{(const void*)w7416, "dials.js:137 function"},
{(const void*)f7520, "dials.js:365 D11"},
{(const void*)w7553, "dials.js:408 live"},
{(const void*)w7586, "dials.js:438 Y"},
{(const void*)w7615, "dials.js:492 unit"},
{(const void*)w7661, "clocks.js:7 function"},
{(const void*)w7688, "clocks.js:60 on"},
{(const void*)w7700, "clocks.js:114 on"},
{(const void*)w7870, "leafwork.js:9 kindOf"},
{(const void*)w7897, "motion.js:19 lively"},
{(const void*)w8124, "traffic.js:135 lid"},
{(const void*)w8132, "traffic.js:144 over"},
{(const void*)w8193, "traffic.js:269 function"},
{(const void*)w8236, "traffic.js:345 trailer"},
{(const void*)w8263, "traffic.js:402 lamps"},
{(const void*)w8321, "traffic.js:493 function"},
{(const void*)w8432, "traffic.js:666 lid"},
{(const void*)w8464, "eight.js:95 draw"},
{(const void*)w8481, "eight.js:287 draw"},
{(const void*)w8488, "eight.js:376 draw"},
{(const void*)w8650, "carart.js:1481 archOf"},
{(const void*)w8675, "carart.js:1498 function"},
{(const void*)w8790, "bikes.js:8 hex"},
{(const void*)w8795, "bikes.js:12 function"},
{(const void*)w8800, "bikes.js:14 draw"},
{(const void*)w8940, "icons.js:174 rear"},
{(const void*)w8964, "icons.js:451 rear"},
{(const void*)f9049, "cars3.js:459 q2"},
{(const void*)w9239, "room.js:47 U"},
{(const void*)w9247, "room.js:52 ln"},
{(const void*)w9294, "eight.js:66 door"},
{(const void*)w9310, "icons.js:16 door"},
{(const void*)w9330, "cars2.js:3 crank5"},
{(const void*)w9449, "townside.js:29 function"},
{(const void*)f9481, "townside.js:65 ends4"},
{(const void*)w9544, "germanykit.js:41 run3"},
{(const void*)f9555, "water.js:47 r4"},
{(const void*)w9598, "germanyview.js:71 frisian"},
{(const void*)w9631, "germanyview.js:128 strandkorb"},
{(const void*)w9671, "germanydom.js:20 lit3"},
{(const void*)w9723, "slabs.js:34 rimOf"},
{(const void*)w9745, "pumproofs.js:35 accentOf"},
{(const void*)w9779, "germanystation.js:14 word"},
{(const void*)w9959, "germanysights.js:18 winding"},
{(const void*)w9990, "germanysights.js:95 digger"},
{(const void*)w10090, "germanyland.js:70 function"},
{(const void*)f10098, "germanyland.js:111 a2"},
{(const void*)w10128, "germanyregions.js:7 day"},
{(const void*)w10138, "germanyregions.js:34 function"},
{(const void*)w10284, "roadfine.js:40 placed2"},
{(const void*)w10574, "roadhand.js:111 late"},
{(const void*)w10600, "roadround.js:10 side"},
{(const void*)w10643, "traffic.js:19 function"},
{(const void*)w10673, "traffic.js:79 spell"},
{(const void*)w10786, "roadage.js:90 free4"},
{(const void*)w10815, "roadage.js:130 function"},
{(const void*)w11036, "roadbeasts.js:31 dome"},
{(const void*)w11081, "roadside.js:78 leads"},
{(const void*)w11095, "roadside.js:98 verge"},
{(const void*)w11125, "roadyard.js:75 free"},
{(const void*)w11327, "stationlocal.js:36 function"},
{(const void*)w11354, "stationrest.js:37 ends"},
{(const void*)w11355, "stationmoonrest.js:7 group4"},
{(const void*)w11413, "stationplays.js:107 function"},
{(const void*)g11513, "stationlife.js:105 car"}, {(const void*)w11513, "stationlife.js:105 car"},
{(const void*)w11529, "stationlife.js:110 function"},
{(const void*)w11596, "stationlife.js:200 lane"},
{(const void*)w11646, "stationlife.js:254 courier"},
{(const void*)w11673, "stationlife.js:263 cone"},
{(const void*)w11705, "stationlife.js:267 ice"},
{(const void*)w11756, "roadherd.js:58 word"},
{(const void*)w11803, "shopthings.js:1 fires"},
{(const void*)w11804, "shopthings.js:1 gearbox"},
{(const void*)w11936, "clouds.js:173 free"},
{(const void*)w12042, "wild.js:79 draw"},
{(const void*)w12072, "wild.js:135 function"},
{(const void*)w12095, "weatherview.js:30 W"},
{(const void*)w12220, "shopthings.js:108 television"},
{(const void*)f12235, "shopthings.js:120 hand7"},
{(const void*)w12271, "shopwrecks.js:10 leaf"},
{(const void*)w12342, "cropforms.js:20 leafNow"},
{(const void*)w12395, "light.js:10 css2"},
{(const void*)f12491, "roadview.js:148 arm3"},
{(const void*)w12696, "alpsregions.js:5 open3"},
{(const void*)w12720, "alpsregions.js:44 function"},
{(const void*)w12754, "alpslittles.js:51 milkbench"},
{(const void*)w12790, "alps.js:45 function"},
{(const void*)w12870, "nevadaview.js:168 diner"},
{(const void*)w12961, "nevadaview.js:303 function"},
{(const void*)w13247, "nevadasights.js:159 function"},
{(const void*)w13280, "nevadalittles.js:27 r"},
{(const void*)w13312, "nevadalittles.js:80 limo"},
{(const void*)w13547, "africaplants.js:35 mopane"},
{(const void*)w13585, "africalittles.js:33 function"},
{(const void*)w13612, "africalittles.js:47 each"},
{(const void*)w13661, "africalittles.js:88 safaristop"},
{(const void*)w13714, "africaview.js:43 farm"},
{(const void*)w13733, "africaview.js:60 pitch"},
{(const void*)w13836, "africamarket.js:30 grill"},
{(const void*)w13862, "africamarket.js:56 kinds"},
{(const void*)w13919, "asiaview.js:55 reed2"},
{(const void*)w14044, "asiaview.js:387 washing"},
{(const void*)w14142, "asiaplaces.js:197 function"},
{(const void*)w14203, "africaplaces.js:24 lakes"},
{(const void*)w14211, "africaplaces.js:94 lot"},
{(const void*)w14256, "africaplaces.js:166 granaries"},
{(const void*)w14273, "africaplaces.js:184 nightfood"},
{(const void*)w14307, "africaplaces.js:231 blanketriders"},
{(const void*)w14333, "africa.js:29 sand2"},
{(const void*)w14339, "africa.js:32 function"},
{(const void*)w14350, "africa.js:72 dry"},
{(const void*)w14401, "asiabazaar.js:23 function"},
{(const void*)w14467, "asia.js:18 function"},
{(const void*)w14545, "floridaview.js:62 function"},
{(const void*)w14558, "floridaview.js:146 capelight"},
{(const void*)w14575, "floridaview.js:168 villa"},
{(const void*)w14623, "floridaview.js:228 function"},
{(const void*)f14766, "floridaplaces.js:179 r4"},
{(const void*)w14910, "floridacity.js:52 poolhotel"},
{(const void*)w14952, "florida.js:71 function"},
{(const void*)w14960, "florida.js:83 species"},
{(const void*)w14993, "moonlock.js:28 function"},
{(const void*)w15032, "moonstamp.js:16 box"},
{(const void*)w15168, "moontown.js:134 function"},
{(const void*)w15206, "mooncity.js:88 BENCH2"},
{(const void*)w15223, "mooncity.js:127 ground"},
{(const void*)w15231, "mooncity.js:196 function"},
{(const void*)w15439, "dreamview.js:188 function"},
{(const void*)w15452, "dream.js:21 species"},
{(const void*)w15472, "japankit.js:16 wood"},
{(const void*)w15602, "japantokyo.js:230 function"},
{(const void*)w15647, "japanplaces.js:33 function"},
{(const void*)w15666, "japanplaces.js:47 bamboogrove"},
{(const void*)w15738, "japanlittles.js:31 diamond"},
{(const void*)w15758, "japanlittles.js:60 function"},
{(const void*)w15854, "japanlittles.js:154 bloom2"},
{(const void*)w15901, "japan.js:21 knolls2"},
{(const void*)w15903, "japan.js:25 SHORE2"},
{(const void*)w15957, "track.js:60 near"},
{(const void*)w15977, "stamps.js:22 draw5"},
{(const void*)w16026, "coarse.js:9 dryOf"},
{(const void*)w16027, "coarse.js:10 cross3"},
{(const void*)w16188, "rails.js:73 wagon"},
{(const void*)w16253, "sites.js:64 horn"},
{(const void*)w16331, "sites.js:162 up"},
{(const void*)f16333, "sites.js:165 P15"},
{(const void*)w16387, "mend.js:8 seamOn"},
{(const void*)w16429, "close.js:14 function"},
{(const void*)w16455, "close.js:45 kit"},
{(const void*)w16462, "moon.js:19 share7"},
{(const void*)w16536, "moon.js:91 function"},
{(const void*)w16646, "moon.js:159 falls"},
{(const void*)w16665, "moon.js:165 lake"},
{(const void*)w16772, "houses.js:3 sheet4"},
{(const void*)w16832, "loose.js:43 flow"},
{(const void*)w16849, "cast.js:35 function"},
{(const void*)w16863, "tokyo.js:4 sh2"},
{(const void*)w16888, "scene.js:20 function"},
{(const void*)f16987, "scene.js:186 inTun"},
{(const void*)w17133, "scene.js:307 function"},
{(const void*)w17198, "scene.js:398 beside"},
{(const void*)w17213, "scene.js:426 back3"},
{(const void*)w17249, "sky.js:8 soft7"},
{(const void*)w17337, "out.js:6 unit3"},
{(const void*)w17433, "mirror.js:19 car"},
{(const void*)w17438, "mirror.js:23 clear"},
{(const void*)w17501, "moonview.js:47 stamp"},
{(const void*)w17567, "rubber.js:8 clear"},
{(const void*)w17699, "view.js:69 function"},
{(const void*)w17769, "cab.js:6 clamp15"},
{(const void*)w17848, "glass.js:86 function"},
{(const void*)w17890, "scene.js:87 function"},
{(const void*)w17931, "scene.js:182 clip"},
{(const void*)w17937, "scene.js:250 run5"},
{(const void*)w17999, "scene.js:455 breath"},
{(const void*)w18042, "scene.js:619 climbs"},
{(const void*)w18111, "ride.js:14 end"},
{(const void*)w18137, "ride.js:64 right"},
{(const void*)w18198, "carbook.js:16 long"},
{(const void*)w18464, "evening.js:48 guest"},
{(const void*)w18489, "evening.js:120 function"},
{(const void*)w18507, "crowd.js:98 count"},
{(const void*)w18510, "crowd.js:100 greet"},
{(const void*)w18600, "surroundlife.js:7 week"},
{(const void*)w18658, "surroundlife.js:68 function"},
{(const void*)w18726, "surroundlife.js:140 function"},
{(const void*)w18788, "surroundlife.js:200 function"},
{(const void*)w18869, "surround.js:79 function"},
{(const void*)w18886, "surround.js:97 function"},
{(const void*)w18928, "surround.js:141 function"},
{(const void*)w18935, "surround.js:149 function"},
{(const void*)w19001, "surround.js:222 function"},
{(const void*)w19094, "station.js:126 function"},
{(const void*)w19109, "station.js:142 function"},
{(const void*)w19136, "station.js:191 ring"},
{(const void*)w19179, "radio.js:38 function"},
{(const void*)f19187, "radio.js:53 side8"},
{(const void*)w19303, "stage.js:5 any"},
{(const void*)w19313, "stage.js:41 helps"},
{(const void*)w19388, "venue.js:41 ground"},
{(const void*)w19513, "board.js:39 function"},
{(const void*)w19572, "roadaid.js:16 step"},
{(const void*)w19573, "roadaid.js:46 constructor"},
{(const void*)w19709, "tour.js:88 resting"},
{(const void*)w19729, "tour.js:142 note2"},
{(const void*)f19793, "tour.js:292 put7"},
{(const void*)w19808, "tour.js:308 function"},
{(const void*)w19846, "hello.js:29 function"},
{(const void*)f19847, "hello.js:30 $2"},
{(const void*)w19965, "others.js:25 step"},
{(const void*)w19977, "fed.js:34 constructor"},
{(const void*)w20032, "builder.js:10 function"},
{(const void*)w20034, "story.js:22 cap2"},
{(const void*)w20044, "story.js:39 act"},
{(const void*)w20068, "story.js:87 lines"},
{(const void*)w20117, "story.js:178 act"},
{(const void*)w20159, "story.js:257 ask"},
{(const void*)w20187, "story.js:296 none"},
{(const void*)w20232, "story.js:369 then"},
{(const void*)w20237, "story.js:376 tease"},
{(const void*)w20543, "career.js:496 ok"},
{(const void*)w20733, "career.js:765 tuneLimits"},
{(const void*)w20748, "career.js:901 function"},
{(const void*)w20751, "career.js:914 summary"},
{(const void*)w20752, "career.js:914 function"},
{(const void*)w20894, "career.js:1052 function"},
{(const void*)w20964, "careerrun.js:55 leave"},
{(const void*)w21033, "shoprudy.js:66 function"},
{(const void*)w21058, "shopmarta.js:1 Hall"},
{(const void*)w21315, "shopollie.js:184 function"},
{(const void*)w21362, "shopdrive.js:1 HIGH"},
{(const void*)w21402, "shopdrive.js:64 function"},
{(const void*)w21444, "shophome.js:34 piston"},
{(const void*)w21576, "shopshed.js:52 function"},
{(const void*)f21615, "shopshed.js:88 tyre3"},
{(const void*)w21877, "shopvoice.js:68 function"},
{(const void*)w21953, "shop.js:47 cues"},
{(const void*)w21986, "shop.js:73 function"},
{(const void*)w22016, "shop.js:106 person"},
{(const void*)w22124, "shopdeal.js:83 function"},
{(const void*)w22179, "shopfilm.js:37 tick"},
{(const void*)w22184, "shopfilm.js:43 car"},
{(const void*)w22294, "firstplaces.js:163 function"},
{(const void*)w22320, "firstevening.js:52 skip"},
{(const void*)w22477, "tin.js:110 function"},
{(const void*)w22541, "weekcard.js:40 boy"},
{(const void*)w22559, "weekcard.js:68 function"},
{(const void*)w22587, "weekcard.js:98 live"},
{(const void*)w22639, "weekcard.js:132 before"},
{(const void*)w22719, "weekcard.js:186 live"},
{(const void*)w22750, "weekcard.js:213 draw"},
{(const void*)w22789, "storyart.js:41 chair2"},
{(const void*)w22994, "storyart.js:172 function"},
{(const void*)w23019, "storyart.js:182 live"},
{(const void*)w23077, "storyart.js:203 function"},
{(const void*)w23094, "storyart.js:209 envelope"},
{(const void*)w23157, "storyart.js:230 function"},
{(const void*)w23165, "storyart.js:232 live"},
{(const void*)f23239, "roadpages.js:31 way4"},
{(const void*)w23415, "careerview.js:72 function"},
{(const void*)w23477, "careerview.js:153 function"},
{(const void*)w23553, "careerview.js:237 function"},
{(const void*)w23604, "careerview.js:280 function"},
{(const void*)w23609, "storyvoice.js:13 hall4"},
{(const void*)w23691, "main.js:212 rein"},
{(const void*)f23705, "main.js:235 by3"},
{(const void*)w23759, "main.js:290 lampStep"},
{(const void*)w23797, "main.js:315 function"},
{(const void*)w23800, "main.js:315 function"},
{(const void*)w23850, "main.js:382 raceLine"},
{(const void*)w23982, "main.js:477 function"},
{(const void*)w24078, "main.js:557 covered"},
{(const void*)w24079, "main.js:557 hum"},
{(const void*)w24125, "main.js:595 function"},
{(const void*)w24126, "main.js:597 wheelKey"},
{(const void*)w24142, "main.js:625 first3"},
{(const void*)w24168, "main.js:637 function"},
{(const void*)w24183, "main.js:638 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
