#include "game.hpp"
// function 9655
Value w57(const Call& c) { (void)c;     Value p_9044 = c[0]; Value q2_9045 = c[1]; 
return Value(({ Value t688 = get(p_9044, NM(7), SITE(338)); (num(t688) - num(get(q2_9045, NM(7), SITE(339)))); }));
}
// function 10814
Value w72(const Call& c) { (void)c;   const double N8_9139 = num(c.fn->held_()[0]);  Value __9146 = c[0]; Value i_9147 = c[1]; 
double a2_9148 = (((num(add(i_9147, Value(0.5))) / N8_9139) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9148) * 22.5) / 0.924)), Value(((std::sin(a2_9148) * 26.0) / 0.924))});
}
// sh4 10877
Value f79(Value d_9233, double a2_9234, double b_9235, Value P15_9221) { 
return ({ const Value t926 = P15_9221; ({ const Value t927[] = {d_9233, Value(a2_9234), Value(b_9235), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// longnose 14318
Value f135(Value P15_9491, Value col_9492, Value o_9493) { Globals& G = *now_; if (missing(o_9493)) o_9493 = Value(object()); 
Value top3_9494 = ({ const Value t1699 = get(o_9493, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9491; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9491; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9491; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9502 = t1709.now();
(void)({ const Value t1710 = P15_9491; ({ const Value t1711[] = {glue({TX(145), y_9502, TX(146), y_9502}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9495 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9494) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9494, Value(8.0)}), listed({Value((-70.0)), top3_9494, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9494) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9491; ({ const Value t1714[] = {c2_9495, col_9492}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9491; ({ const Value t1716[] = {c2_9495, Value(120.0), top3_9494, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9491; ({ const Value t1718[] = {c2_9495, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9494) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9491, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9491; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9494) - 21.0))}), Value(4.0), col_9492, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9491; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9496 = ({ const Value t1724[] = {Value((num(top3_9494) - 30.0)), Value(84.0), Value((num(top3_9494) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9491; ({ const Value t1726[] = {v_9496, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9491; ({ const Value t1728[] = {v_9496, Value((num(top3_9494) - 30.0)), Value((num(top3_9494) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9503 = t1729.now();
(void)({ const Value t1730 = P15_9491; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9503) - 4.0)), Value((num(top3_9494) - 1.0)), add(x_9503, Value(4.0)), add(top3_9494, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9497 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9491; ({ const Value t1735[] = {f3_9497, col_9492}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9491; ({ const Value t1737[] = {f3_9497, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9491; ({ const Value t1739[] = {f3_9497, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9498 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9491; ({ const Value t1742[] = {h4_9498, col_9492}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9491; ({ const Value t1744[] = {h4_9498, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9491; ({ const Value t1746[] = {h4_9498, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9491; ({ const Value t1748[] = {h4_9498, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9499 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9491; ({ const Value t1751[] = {g_9499, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9491, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9504 = 4.0;
for (; (x_9504 < 42.0); (void)(x_9504 = (x_9504 + 5.0))) {
(void)({ const Value t1755 = P15_9491; ({ const Value t1756[] = {glue({TX(89), Value(x_9504), TX(150), ({ const Value t1757[] = {Value((x_9504 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9491; ({ const Value t1759[] = {g_9499, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9491; ({ const Value t1761[] = {g_9499, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9491; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9491; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9491; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9491; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9500 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9491; ({ const Value t1776[] = {b_9500, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9491; ({ const Value t1778[] = {b_9500, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9491; ({ const Value t1780[] = {b_9500, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9491; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9491, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9491; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9505 = t1786.now();
(void)({ const Value t1787 = P15_9491; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9505) - 5.0)), Value(46.0), add(x_9505, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9491; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9501 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9491; ({ const Value t1794[] = {m3_9501, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9491; ({ const Value t1796[] = {m3_9501, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9491; ({ const Value t1798[] = {m3_9501, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// function 18557
Value w158(const Call& c) { (void)c;   const Value f3_9615 = c.fn->held_()[0]; const Value x_9616 = c.fn->held_()[1]; const Value y_9617 = c.fn->held_()[2];  Value q2_9619 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9619, NM(152), SITE(976)); (num(t2138) * num(get(f3_9615, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9619, NM(209), SITE(978)); equal(t2139, get(f3_9615, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9619, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9619, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9616))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9619, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9619, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9617))) < 5.0)));
}
// function 19251
Value w165(const Call& c) { (void)c;     Value p_9674 = c[0]; 
return element(p_9674, 0.0);
}
// function 19762
Value w194(const Call& c) { (void)c;   const Value p_9999 = c.fn->held_()[0]; const double dx_9995 = num(c.fn->held_()[1]); const double k_9994 = num(c.fn->held_()[2]); const Value D11_10003 = c.fn->held_()[3]; const double T6_10004 = num(c.fn->held_()[4]); const double dy_9996 = num(c.fn->held_()[5]);  Value v_10010 = c[0]; Value i_10011 = c[1]; 
return ({ const Value t2745 = p_9999; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10010, 0.0), Value(dx_9995)); add(t2748, Value(({ double t2747 = (num(element(v_10010, 3.0)) * k_9994); (t2747 * std::cos(num(add(element(D11_10003, i_10011), Value(T6_10004))))); }))); }), ({ Value t2750 = add(element(v_10010, 1.0), Value(dy_9996)); add(t2750, Value(({ double t2749 = (num(element(v_10010, 3.0)) * k_9994); (t2749 * std::sin(num(add(element(D11_10003, i_10011), Value(T6_10004))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// scatter 39179
Value f428(Value here3_11597, Value space2_11598) { if (missing(space2_11598)) space2_11598 = Value(0.0); 
double damp_11600 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t6369 = get(here3_11597, NM(531), SITE(3977)); !t6369.none() ? t6369 : Value(50000.0); })))))); double veil4_11601 = Jmax(0.0, Jmin(1.0, num(({ const Value t6370 = get(here3_11597, NM(532), SITE(3978)); truthy(t6370) ? t6370 : Value(0.0); })))); double cloud3_11602 = f429(({ const Value t6371 = get(here3_11597, NM(533), SITE(3979)); truthy(t6371) ? t6371 : Value(0.0); }), 0.15, 0.75); double wet7_11603 = f429(({ const Value t6372 = get(here3_11597, NM(489), SITE(3980)); truthy(t6372) ? t6372 : Value(0.0); }), 0.0, 0.25); double a2_11604 = (1.0 - num(space2_11598));
return made(SHAPE(67), {Value((truthy(space2_11598) ? 0.01 : (0.038 + (a2_11604 * (((((0.05 * damp_11600) + (0.035 * veil4_11601)) + (0.06 * cloud3_11602)) + (0.03 * wet7_11603)) + (0.04 * Jmin(1.0, num(({ const Value t6373 = get(here3_11597, NM(534), SITE(3981)); truthy(t6373) ? t6373 : Value(0.0); }))))))))), Value((truthy(space2_11598) ? 0.02 : 0.14)), Value((1.0 - (a2_11604 * Jmin(0.55, (((0.22 * damp_11600) + (0.16 * veil4_11601)) + (0.2 * cloud3_11602))))))});
}
// driftOf 40234
Value f520(Value K2_12224) { Globals& G = *now_; 
if (!truthy(get(K2_12224, NM(500), SITE(4586)))) {
return Value(0.0);
}
Value d_12225 = ({ const Value t7349 = G.DRIFT_1184; ({ const Value t7350[] = {get(K2_12224, NM(500), SITE(4587))}; invoke(t7349, NM(75), SITE(4588), t7350, uint32_t(1)); }); });
if (!truthy(d_12225)) {
(void)({ const Value t7351 = G.DRIFT_1184; ({ const Value t7352[] = {get(K2_12224, NM(500), SITE(4589)), (d_12225 = made(SHAPE(77), {get(K2_12224, NM(502), SITE(4590)), Value(0.0)}))}; invoke(t7351, NM(76), SITE(4591), t7352, uint32_t(2)); }); });
}
if (({ Value t7353 = get(K2_12224, NM(502), SITE(4592)); !equal(t7353, get(d_12225, NM(174), SITE(4593))); })) {
{
(void)({ const Value t7354 = d_12225; const Value t7356 = get(t7354, NM(7), SITE(4594)); const double t7357 = (num(t7356) - ({ double t7361 = (num(({ const Value t7358 = get(get(K2_12224, NM(501), SITE(4595)), NM(578), SITE(4596)); truthy(t7358) ? t7358 : Value(0.0); })) * 0.22); (t7361 * num(({ const Value t7359[] = {Value(({ Value t7360 = get(K2_12224, NM(502), SITE(4597)); (num(t7360) - num(get(d_12225, NM(174), SITE(4598)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t7359, uint32_t(3)); }))); })); set(t7354, NM(7), Value(t7357), SITE(4599)); t7357; });
(void)({ Value t7363 = d_12225; ({ const Value t7362 = get(K2_12224, NM(502), SITE(4600)); set(t7363, NM(174), t7362, SITE(4601)); t7362; }); });
}
}
return get(d_12225, NM(7), SITE(4602));
}
// lake 40312
Value f526(Value K2_12332, Value b_12333) { Globals& G = *now_; 
const Value t7489 = K2_12332; needObject(t7489); Value c2_12334 = get(t7489, NM(186), SITE(4695)); Value css12_12335 = get(t7489, NM(555), SITE(4696)); Value mixc18_12336 = get(t7489, NM(556), SITE(4697)); Value L5_12337 = get(t7489, NM(207), SITE(4698)); Value PX_12338 = get(t7489, NM(592), SITE(4699)); Value PY_12339 = get(t7489, NM(593), SITE(4700)); Value box11_12340 = get(t7489, NM(476), SITE(4701)); Value right2_12341 = get(t7489, NM(595), SITE(4702)); Value f3_12342 = get(t7489, NM(116), SITE(4703)); Value dz_12343 = get(t7489, NM(587), SITE(4704)); Value s2_12344 = get(t7489, NM(103), SITE(4705)); Value time_12345 = get(t7489, NM(502), SITE(4706)); Value here3_12346 = get(t7489, NM(501), SITE(4707)); Value land2_12347 = get(t7489, NM(104), SITE(4708)); Value white2_12348 = get(t7489, NM(613), SITE(4709)); Value tone3_12349 = get(t7489, NM(372), SITE(4710)); Value airy2_12350 = get(t7489, NM(589), SITE(4711)); Value frost_12351 = get(t7489, NM(584), SITE(4712)); Value doy_12352 = get(t7489, NM(614), SITE(4713)); Value W9_12353 = get(land2_12347, NM(615), SITE(4714)); Value k_12354 = get(b_12333, NM(152), SITE(4715)); Value H7_12355 = get(b_12333, NM(207), SITE(4716));
(void)({ const Value t7491 = b_12333; Value t7490 = get(t7491, NM(616), SITE(4717)); if (!truthy(t7490)) { t7490 = ({ const Value t7492 = Value(function(w527, "", 0, {k_12354, b_12333, W9_12353}, 2)); call(t7492, undefined, nullptr, uint32_t(0)); }); set(t7491, NM(616), t7490, SITE(4718)); } t7490; });
Value P15_12356 = Value(array()); double pad3_12357 = 40.0;
double y02_12358 = 1000000000.0; double y12_12359 = (-1000000000.0);
{
Value T6_12377 = get(b_12333, NM(616), SITE(4719));
double i0_12379 = 0.0; double i1_12380 = (num(lengthOf(T6_12377, SITE(4720))) - 1.0);
while (truthy(({ const Value t7496 = ({ const bool t7494 = ({ double t7493 = i0_12379; (t7493 < i1_12380); }); !t7494 ? Value(t7494) : Value(f528(i0_12379, T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341)); }); !truthy(t7496) ? t7496 : Value(({ double t7495 = f528(i0_12379, T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341); (t7495 == f528((i0_12379 + 1.0), T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341)); })); }))) {
(i0_12379 = (i0_12379 + 1.0));
}
while (truthy(({ const Value t7500 = ({ const bool t7498 = ({ double t7497 = i1_12380; (t7497 > i0_12379); }); !t7498 ? Value(t7498) : Value(f528(i1_12380, T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341)); }); !truthy(t7500) ? t7500 : Value(({ double t7499 = f528(i1_12380, T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341); (t7499 == f528((i1_12380 - 1.0), T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341)); })); }))) {
(i1_12380 = (i1_12380 - 1.0));
}
{ double i_12387 = i0_12379;
for (; ({ double t7502 = i_12387; (t7502 <= i1_12380); }); (i_12387 = (i_12387 + 1.0))) {
{
const Value t7503 = listOf(element(T6_12377, i_12387)); Value X_12388 = element(t7503, 0.0); Value n3_12389 = element(t7503, 1.0); Value q2_12390 = element(t7503, 2.0); Value yn_12391 = ({ const Value t7504[] = {H7_12355, n3_12389}; call(PY_12339, undefined, t7504, uint32_t(2)); }); Value yf_12392 = ({ const Value t7505[] = {H7_12355, q2_12390}; call(PY_12339, undefined, t7505, uint32_t(2)); });
(void)({ const Value t7506 = P15_12356; ({ const Value t7507[] = {listed({({ const Value t7508[] = {X_12388, n3_12389}; call(PX_12338, undefined, t7508, uint32_t(2)); }), yn_12391, ({ const Value t7509[] = {X_12388, q2_12390}; call(PX_12338, undefined, t7509, uint32_t(2)); }), yf_12392, X_12388, n3_12389, q2_12390})}; invoke(t7506, NM(2), SITE(4721), t7507, uint32_t(1)); }); });
if (!truthy(f528(i_12387, T6_12377, PX_12338, box11_12340, pad3_12357, right2_12341))) {
{
(void)(y02_12358 = Jmin(y02_12358, num(yf_12392)));
(void)(y12_12359 = Jmax(y12_12359, num(yn_12391)));
}
}
}
} }
}
if ((less(lengthOf(P15_12356, SITE(4722)), Value(2.0), 0) || (({ double t7510 = y12_12359; (t7510 - y02_12358); }) < 0.6))) {
return undefined;
}
if (({ double t7511 = y02_12358; less(Value(t7511), get(K2_12332, NM(591), SITE(4723)), 1); })) {
return undefined;
}
Value rough_12360 = ({ const Value t7512[] = {K2_12332}; call(G.roughOf_1183, undefined, t7512, uint32_t(1)); }); Value run9_12361 = (truthy(get(k_12354, NM(617), SITE(4724))) ? Value((0.55 + (0.45 * num(rough_12360)))) : rough_12360); Value far8_12362 = ({ const Value t7513[] = {get(b_12333, NM(450), SITE(4725))}; call(airy2_12350, undefined, t7513, uint32_t(1)); }); double ice_12363 = ({ double t7518 = ({ Value t7516 = ({ const Value t7514[] = {white2_12348, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t7514, uint32_t(3)); }); (num(t7516) * num(({ const Value t7515[] = {doy_12352}; call(G.winter_1182, undefined, t7515, uint32_t(1)); }))); }); (t7518 * (truthy(({ const Value t7517 = get(k_12354, NM(617), SITE(4726)); truthy(t7517) ? t7517 : Value(less(get(b_12333, NM(57), SITE(4727)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12364 = (num(right2_12341) - num(get(box11_12340, NM(7), SITE(4728)))); double mid6_12365 = (num(f3_12342) / num(add(Value(std::sqrt(({ Value t7519 = get(b_12333, NM(450), SITE(4729)); (num(t7519) * num(get(b_12333, NM(57), SITE(4730)))); }))), dz_12343)));

{
Value col_12396 = ({ Value t7520 = made(SHAPE(78), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t7520, get(k_12354, NM(622), SITE(4731))); }); Value wide4_12397 = ({ Value t7521 = made(SHAPE(78), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t7521, get(k_12354, NM(622), SITE(4732))); });
if (truthy(({ const Value t7522 = col_12396; !truthy(t7522) ? t7522 : Value(less(white2_12348, Value(0.6), 0)); }))) {
{
(void)({ const Value t7523 = c2_12334; invoke(t7523, NM(119), SITE(4733), nullptr, uint32_t(0)); });
(void)({ const Value t7524 = P15_12356; ({ const Value t7525[] = {Value(function(w531, "", 2, {wide4_12397, b_12333, c2_12334, PX_12338, PY_12339, H7_12355}, 2))}; invoke(t7524, NM(21), SITE(4734), t7525, uint32_t(1)); }); });
{ Value i_12402 = lengthOf(P15_12356, SITE(4735));
for (; truthy(({ const double t7527 = num(i_12402); i_12402 = Value((t7527 - 1.0)); t7527; })); ) {
{
Value p_12403 = element(P15_12356, i_12402); double q2_12404 = ({ Value t7529 = element(p_12403, 5.0); (num(t7529) * (1.0 - (num(wide4_12397) * (0.7 + (0.5 * num(({ const Value t7528[] = {get(b_12333, NM(495), SITE(4736)), Value(3122.0), Value((num(element(p_12403, 4.0)) / 30.0))}; call(G.noise_269, undefined, t7528, uint32_t(3)); }))))))); });
(void)({ const Value t7530 = c2_12334; ({ const Value t7531[] = {({ const Value t7532[] = {element(p_12403, 4.0), Value(q2_12404)}; call(PX_12338, undefined, t7532, uint32_t(2)); }), ({ const Value t7533[] = {add(H7_12355, Value(0.3)), Value(q2_12404)}; call(PY_12339, undefined, t7533, uint32_t(2)); })}; invoke(t7530, NM(276), SITE(4737), t7531, uint32_t(2)); }); });
}
} }
(void)({ const Value t7534 = c2_12334; invoke(t7534, NM(277), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t7539 = ({ const Value t7535[] = {({ const Value t7536[] = {get(b_12333, NM(450), SITE(4739)), ({ const Value t7537 = L5_12337; ({ const Value t7538[] = {col_12396}; invoke(t7537, NM(193), SITE(4740), t7538, uint32_t(1)); }); })}; call(tone3_12349, undefined, t7536, uint32_t(2)); }), Value(0.92)}; call(css12_12335, undefined, t7535, uint32_t(2)); }); set(c2_12334, NM(27), t7539, SITE(4741)); t7539; });
(void)({ const Value t7540 = c2_12334; invoke(t7540, NM(204), SITE(4742), nullptr, uint32_t(0)); });
}
}
}
Value own9_12367 = ({ const Value t7541 = L5_12337; ({ const Value t7542[] = {get(k_12354, NM(178), SITE(4743))}; invoke(t7541, NM(193), SITE(4744), t7542, uint32_t(1)); }); }); double el2_12368 = (3.0 + (24.0 * num(rough_12360))); Value see3_12370 = (truthy(get(k_12354, NM(162), SITE(4746))) ? Value(0.25) : ({ double t7546 = ({ double t7544 = (0.2 + (0.2 * num(rough_12360))); (t7544 + (0.1 * num(({ const Value t7543[] = {Value(mid6_12365), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7543, uint32_t(3)); })))); }); add(Value(t7546), ({ const Value t7545 = get(k_12354, NM(623), SITE(4745)); truthy(t7545) ? t7545 : Value(0.0); })); }));
(void)({ const Value t7547 = c2_12334; invoke(t7547, NM(35), SITE(4747), nullptr, uint32_t(0)); });
(void)f529(c2_12334, P15_12356);
(void)({ const Value t7548 = c2_12334; invoke(t7548, NM(121), SITE(4748), nullptr, uint32_t(0)); });
{
Value g_12409 = ({ const Value t7549 = c2_12334; ({ const Value t7550[] = {get(box11_12340, NM(7), SITE(4749)), Value(0.0), right2_12341, Value(0.0)}; invoke(t7549, NM(301), SITE(4750), t7550, uint32_t(4)); }); });
{ double i_12410 = 0.0;
for (; (i_12410 <= 4.0); (i_12410 = (i_12410 + 1.0))) {
{
Value q2_12411 = f533((i_12410 / 4.0), mixc18_12336, L5_12337, own9_12367, see3_12370, far8_12362, w_12364, f3_12342, el2_12368, here3_12346);
if ((ice_12363 > 0.0)) {
(void)(q2_12411 = ({ const Value t7552[] = {q2_12411, ({ const Value t7553[] = {({ const Value t7554[] = {get(L5_12337, NM(104), SITE(4751)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12337, NM(576), SITE(4752))))))}; call(mixc18_12336, undefined, t7554, uint32_t(3)); }), Value(1.0)}; call(frost_12351, undefined, t7553, uint32_t(2)); }), Value((ice_12363 * 0.94))}; call(mixc18_12336, undefined, t7552, uint32_t(3)); }));
}
(void)({ const Value t7555 = g_12409; ({ const Value t7556[] = {Value((i_12410 / 4.0)), ({ const Value t7557[] = {q2_12411}; call(css12_12335, undefined, t7557, uint32_t(1)); })}; invoke(t7555, NM(45), SITE(4753), t7556, uint32_t(2)); }); });
}
} }
(void)({ const Value t7558 = g_12409; set(c2_12334, NM(27), t7558, SITE(4754)); t7558; });
(void)({ const Value t7559 = c2_12334; ({ const Value t7560[] = {get(box11_12340, NM(7), SITE(4755)), Value((y02_12358 - 1.0)), Value(w_12364), Value((({ double t7561 = y12_12359; (t7561 - y02_12358); }) + 3.0))}; invoke(t7559, NM(46), SITE(4756), t7560, uint32_t(4)); }); });
}
if ((ice_12363 < 0.5)) {
for (Walk t7562(listed({Value(0.38), Value(0.7)})); t7562.next();) { Value u_12412 = t7562.now();
{
(void)({ const Value t7563 = c2_12334; invoke(t7563, NM(119), SITE(4757), nullptr, uint32_t(0)); });
(void)({ const Value t7564 = P15_12356; ({ const Value t7565[] = {Value(function(w534, "", 2, {u_12412, b_12333, c2_12334}, 2))}; invoke(t7564, NM(21), SITE(4758), t7565, uint32_t(1)); }); });
{ Value i_12417 = lengthOf(P15_12356, SITE(4759));
for (; truthy(({ const double t7567 = num(i_12417); i_12417 = Value((t7567 - 1.0)); t7567; })); ) {
(void)({ const Value t7568 = c2_12334; ({ const Value t7569[] = {element(element(P15_12356, i_12417), 0.0), add(element(element(P15_12356, i_12417), 1.0), Value(1.0))}; invoke(t7568, NM(276), SITE(4760), t7569, uint32_t(2)); }); });
} }
(void)({ const Value t7570 = c2_12334; invoke(t7570, NM(277), SITE(4761), nullptr, uint32_t(0)); });
(void)({ const Value t7573 = ({ const Value t7571[] = {({ const Value t7572[] = {get(L5_12337, NM(104), SITE(4762)), own9_12367, Value((0.25 + (0.6 * num(get(L5_12337, NM(576), SITE(4763))))))}; call(mixc18_12336, undefined, t7572, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12360))))}; call(css12_12335, undefined, t7571, uint32_t(2)); }); set(c2_12334, NM(27), t7573, SITE(4764)); t7573; });
(void)({ const Value t7574 = c2_12334; invoke(t7574, NM(204), SITE(4765), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7575 = (ice_12363 < 0.9); !t7575 ? Value(t7575) : get(land2_12347, NM(610), SITE(4766)); }))) {
{
double keep4_12418 = ({ double t7576 = ((1.0 - ice_12363) * (0.62 - (0.46 * num(rough_12360)))); (t7576 * (1.0 - (0.6 * num(far8_12362)))); });
(void)({ Value t7577 = get(b_12333, NM(57), SITE(4767)); double t7578 = y02_12358; f525(K2_12332, H7_12355, t7577, Value(t7578), keep4_12418, own9_12367, get(b_12333, NM(495), SITE(4768))); });
}
}
(void)({ const Value t7579 = c2_12334; invoke(t7579, NM(119), SITE(4769), nullptr, uint32_t(0)); });
(void)({ const Value t7580 = P15_12356; ({ const Value t7581[] = {Value(function(w535, "", 2, {c2_12334}, 2))}; invoke(t7580, NM(21), SITE(4770), t7581, uint32_t(1)); }); });
(void)({ const Value t7584 = ({ const Value t7582[] = {({ const Value t7583[] = {get(L5_12337, NM(104), SITE(4771)), G.BLACK4_1180, Value(0.3)}; call(mixc18_12336, undefined, t7583, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12362))) * (1.0 - ice_12363)))}; call(css12_12335, undefined, t7582, uint32_t(2)); }); set(c2_12334, NM(289), t7584, SITE(4772)); t7584; });
(void)({ const Value t7586 = ({ const Value t7585[] = {Value((0.8 * mid6_12365)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7585, uint32_t(3)); }); set(c2_12334, NM(290), t7586, SITE(4773)); t7586; });
(void)({ const Value t7587 = c2_12334; invoke(t7587, NM(291), SITE(4774), nullptr, uint32_t(0)); });
if ((ice_12363 < 0.5)) {
{
(void)({ const Value t7588[] = {K2_12332, made(SHAPE(79), {H7_12355, get(b_12333, NM(450), SITE(4775)), get(b_12333, NM(57), SITE(4776)), Value(double(i32(num(get(b_12333, NM(495), SITE(4777)))) & i32(65535.0))), run9_12361, get(k_12354, NM(178), SITE(4778)), Value((1.0 - (0.6 * num(far8_12362))))})}; call(G.waves_7345, undefined, t7588, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7589 = c2_12334; invoke(t7589, NM(119), SITE(4779), nullptr, uint32_t(0)); });
{ double e_12421 = 0.0;
for (; (e_12421 < 7.0); (e_12421 = (e_12421 + 1.0))) {
{
Value X_12422 = ({ Value t7593 = get(b_12333, NM(103), SITE(4780)); add(t7593, Value(({ double t7592 = ((num(({ const Value t7591[] = {get(b_12333, NM(495), SITE(4781)), Value(3112.0), Value(e_12421)}; call(G.hash_268, undefined, t7591, uint32_t(3)); })) - 0.5) * 1.6); (t7592 * num(get(b_12333, NM(295), SITE(4782)))); }))); }); Value z_12423 = ({ const Value t7594[] = {get(b_12333, NM(450), SITE(4783)), get(b_12333, NM(57), SITE(4784)), Value((0.15 + (0.7 * num(({ const Value t7595[] = {get(b_12333, NM(495), SITE(4785)), Value(3113.0), Value(e_12421)}; call(G.hash_268, undefined, t7595, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7594, uint32_t(3)); }); Value x_12424 = ({ const Value t7596[] = {X_12422, z_12423}; call(PX_12338, undefined, t7596, uint32_t(2)); }); Value y_12425 = ({ const Value t7597[] = {H7_12355, z_12423}; call(PY_12339, undefined, t7597, uint32_t(2)); }); double r4_12426 = ({ double t7599 = ((10.0 + (30.0 * num(({ const Value t7598[] = {get(b_12333, NM(495), SITE(4786)), Value(3114.0), Value(e_12421)}; call(G.hash_268, undefined, t7598, uint32_t(3)); })))) * num(f3_12342)); (t7599 / num(add(z_12423, dz_12343))); });
(void)({ const Value t7600 = c2_12334; ({ const Value t7601[] = {add(x_12424, Value(r4_12426)), y_12425}; invoke(t7600, NM(326), SITE(4787), t7601, uint32_t(2)); }); });
(void)({ const Value t7602 = c2_12334; ({ const Value t7603[] = {x_12424, y_12425, Value(r4_12426), Value(Jmax(1.0, (r4_12426 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU10_1178)}; invoke(t7602, NM(324), SITE(4788), t7603, uint32_t(7)); }); });
}
} }
(void)({ const Value t7606 = ({ const Value t7604[] = {({ const Value t7605[] = {get(L5_12337, NM(104), SITE(4789)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12337, NM(576), SITE(4790))))))}; call(mixc18_12336, undefined, t7605, uint32_t(3)); }), Value((0.4 * ice_12363))}; call(css12_12335, undefined, t7604, uint32_t(2)); }); set(c2_12334, NM(27), t7606, SITE(4791)); t7606; });
(void)({ const Value t7607 = c2_12334; invoke(t7607, NM(204), SITE(4792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7608 = c2_12334; invoke(t7608, NM(40), SITE(4793), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7612 = ({ const Value t7611 = ({ const Value t7610 = ({ const Value t7609 = get(k_12354, NM(624), SITE(4794)); !truthy(t7609) ? t7609 : Value((ice_12363 < 0.1)); }); !truthy(t7610) ? t7610 : Value(less(get(L5_12337, NM(65), SITE(4795)), Value(0.9), 0)); }); !truthy(t7611) ? t7611 : Value(less(get(here3_12346, NM(489), SITE(4796)), Value(0.1), 0)); }); !truthy(t7612) ? t7612 : Value(less(rough_12360, Value(0.85), 0)); }))) {
{ double e_12427 = 0.0;
for (; (e_12427 < 3.0); (e_12427 = (e_12427 + 1.0))) {
{
if (less(({ const Value t7614[] = {get(b_12333, NM(495), SITE(4797)), Value(3115.0), Value(e_12427)}; call(G.hash_268, undefined, t7614, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12428 = ({ Value t7620 = ({ Value t7617 = get(b_12333, NM(103), SITE(4798)); add(t7617, Value(({ double t7616 = ((num(({ const Value t7615[] = {get(b_12333, NM(495), SITE(4799)), Value(3116.0), Value(e_12427)}; call(G.hash_268, undefined, t7615, uint32_t(3)); })) - 0.5) * 1.1); (t7616 * num(get(b_12333, NM(295), SITE(4800)))); }))); }); add(t7620, Value((30.0 * std::sin(({ double t7619 = ({ double t7618 = (num(time_12345) * 0.02); (t7618 * num(add(Value(0.5), rough_12360))); }); (t7619 + (e_12427 * 2.0)); }))))); }); Value S44_12429 = ({ const Value t7621 = W9_12353; ({ const Value t7622[] = {b_12333, X_12428}; invoke(t7621, NM(625), SITE(4801), t7622, uint32_t(2)); }); });
if (!truthy(S44_12429)) {
continue;
}
Value z_12430 = ({ const Value t7623[] = {element(S44_12429, 0.0), element(S44_12429, 1.0), Value((0.3 + (0.4 * num(({ const Value t7624[] = {get(b_12333, NM(495), SITE(4802)), Value(3117.0), Value(e_12427)}; call(G.hash_268, undefined, t7624, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7623, uint32_t(3)); }); Value x_12431 = ({ const Value t7625[] = {X_12428, z_12430}; call(PX_12338, undefined, t7625, uint32_t(2)); }); Value y_12432 = ({ const Value t7626[] = {H7_12355, z_12430}; call(PY_12339, undefined, t7626, uint32_t(2)); }); double q2_12433 = Jmax(3.4, ({ double t7627 = (8.5 * num(f3_12342)); (t7627 / num(add(z_12430, dz_12343))); })); double heel_12434 = ({ double t7628 = (q2_12433 * (0.05 + (0.28 * num(rough_12360)))); (t7628 * (less(get(here3_12346, NM(578), SITE(4803)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12432, get(K2_12332, NM(591), SITE(4804)), 1) || less(x_12431, Value((num(get(box11_12340, NM(7), SITE(4805))) - 20.0)), 0)) || less(x_12431, add(right2_12341, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7631 = ({ const Value t7629[] = {({ const Value t7630[] = {get(L5_12337, NM(104), SITE(4806)), G.WHITE4_1179, Value((0.2 + (0.75 * num(get(L5_12337, NM(576), SITE(4807))))))}; call(mixc18_12336, undefined, t7630, uint32_t(3)); }), Value(0.95)}; call(css12_12335, undefined, t7629, uint32_t(2)); }); set(c2_12334, NM(27), t7631, SITE(4808)); t7631; });
(void)({ const Value t7632 = c2_12334; invoke(t7632, NM(119), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_12334; ({ const Value t7634[] = {x_12431, Value((num(y_12432) - 1.0))}; invoke(t7633, NM(326), SITE(4810), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_12334; ({ const Value t7636[] = {add(x_12431, Value(heel_12434)), Value((num(y_12432) - (q2_12433 * 1.25)))}; invoke(t7635, NM(276), SITE(4811), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_12334; ({ const Value t7638[] = {add(x_12431, Value((q2_12433 * 0.5))), Value((num(y_12432) - 1.2))}; invoke(t7637, NM(276), SITE(4812), t7638, uint32_t(2)); }); });
(void)({ const Value t7639 = c2_12334; ({ const Value t7640[] = {Value((num(x_12431) - 0.8)), Value((num(y_12432) - 1.0))}; invoke(t7639, NM(326), SITE(4813), t7640, uint32_t(2)); }); });
(void)({ const Value t7641 = c2_12334; ({ const Value t7642[] = {Value((num(add(x_12431, Value(heel_12434))) - 0.6)), Value((num(y_12432) - q2_12433))}; invoke(t7641, NM(276), SITE(4814), t7642, uint32_t(2)); }); });
(void)({ const Value t7643 = c2_12334; ({ const Value t7644[] = {Value((num(x_12431) - (q2_12433 * 0.34))), Value((num(y_12432) - 1.2))}; invoke(t7643, NM(276), SITE(4815), t7644, uint32_t(2)); }); });
(void)({ const Value t7645 = c2_12334; invoke(t7645, NM(204), SITE(4816), nullptr, uint32_t(0)); });
(void)({ const Value t7650 = ({ const Value t7646[] = {({ const Value t7647[] = {get(L5_12337, NM(104), SITE(4817)), ({ const Value t7648 = L5_12337; ({ const Value t7649[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7648, NM(193), SITE(4818), t7649, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12336, undefined, t7647, uint32_t(3)); })}; call(css12_12335, undefined, t7646, uint32_t(1)); }); set(c2_12334, NM(27), t7650, SITE(4819)); t7650; });
(void)({ const Value t7651 = c2_12334; ({ const Value t7652[] = {Value((num(x_12431) - (q2_12433 * 0.42))), Value((num(y_12432) - 1.2)), Value((q2_12433 * 0.92)), Value(1.5)}; invoke(t7651, NM(46), SITE(4820), t7652, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12354, NM(622), SITE(4821)), TX(544)) && less(get(b_12333, NM(450), SITE(4822)), Value(420.0), 0))) {
{
double m3_12435 = (num(f3_12342) / num(add(get(b_12333, NM(450), SITE(4823)), dz_12343))); Value dry6_12436 = get(K2_12332, NM(294), SITE(4824));
(void)({ const Value t7653 = c2_12334; invoke(t7653, NM(119), SITE(4825), nullptr, uint32_t(0)); });
{ double i_12437 = 1.0;
for (; ({ double t7655 = i_12437; less(Value(t7655), lengthOf(P15_12356, SITE(4826)), 0); }); (i_12437 = (i_12437 + 1.0))) {
{
const Value t7656 = listOf(element(P15_12356, (i_12437 - 1.0))); Value xa_12438 = element(t7656, 0.0); Value ya_12439 = element(t7656, 1.0); Value X_12440 = element(t7656, 4.0); const Value t7657 = listOf(element(P15_12356, i_12437)); Value xb_12441 = element(t7657, 0.0); Value yb_12442 = element(t7657, 1.0);
if (less(({ const Value t7658[] = {get(b_12333, NM(495), SITE(4827)), Value(3118.0), Value((num(X_12440) / 26.0))}; call(G.noise_269, undefined, t7658, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12443 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12441) - num(xa_12438))) / 2.6)) | i32(0.0))));
{ double e_12444 = 0.0;
for (; (e_12444 < n3_12443); (e_12444 = (e_12444 + 1.0))) {
{
double u_12445 = (num(({ double t7661 = e_12444; add(Value(t7661), ({ const Value t7660[] = {get(b_12333, NM(495), SITE(4828)), Value(3119.0), Value(i_12437), Value(e_12444)}; call(G.hash_268, undefined, t7660, uint32_t(4)); })); })) / n3_12443); Value x_12446 = ({ const Value t7662[] = {xa_12438, xb_12441, Value(u_12445)}; call(G.mix3_265, undefined, t7662, uint32_t(3)); }); Value y_12447 = add(({ const Value t7663[] = {ya_12439, yb_12442, Value(u_12445)}; call(G.mix3_265, undefined, t7663, uint32_t(3)); }), Value(1.0)); double h4_12448 = ((1.3 + (1.2 * num(({ const Value t7664[] = {get(b_12333, NM(495), SITE(4829)), Value(3120.0), Value(i_12437), Value(e_12444)}; call(G.hash_268, undefined, t7664, uint32_t(4)); })))) * m3_12435); double sway2_12449 = ({ double t7667 = ((num(({ const Value t7665 = get(here3_12346, NM(578), SITE(4830)); truthy(t7665) ? t7665 : Value(0.0); })) * (-0.02)) * h4_12448); (t7667 * (1.0 + (0.4 * std::sin(({ double t7666 = (num(time_12345) * 1.7); (t7666 + (num(X_12440) * 0.3)); }))))); });
(void)({ const Value t7668 = c2_12334; ({ const Value t7669[] = {Value((num(x_12446) - 0.6)), y_12447}; invoke(t7668, NM(326), SITE(4831), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_12334; ({ const Value t7671[] = {add(x_12446, Value(sway2_12449)), Value((num(y_12447) - h4_12448))}; invoke(t7670, NM(276), SITE(4832), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_12334; ({ const Value t7673[] = {add(x_12446, Value(0.7)), y_12447}; invoke(t7672, NM(276), SITE(4833), t7673, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7680 = ({ const Value t7674[] = {({ const Value t7675[] = {get(b_12333, NM(450), SITE(4834)), ({ const Value t7676[] = {({ const Value t7677 = L5_12337; ({ const Value t7678[] = {({ const Value t7679[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12436}; call(mixc18_12336, undefined, t7679, uint32_t(3)); })}; invoke(t7677, NM(193), SITE(4835), t7678, uint32_t(1)); }); }), Value(0.5)}; call(frost_12351, undefined, t7676, uint32_t(2)); })}; call(tone3_12349, undefined, t7675, uint32_t(2)); }), Value(0.95)}; call(css12_12335, undefined, t7674, uint32_t(2)); }); set(c2_12334, NM(27), t7680, SITE(4836)); t7680; });
(void)({ const Value t7681 = c2_12334; invoke(t7681, NM(204), SITE(4837), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heart 46608
Value f645(Value K2_13322, Value q2_13323, Value T6_13324) { Globals& G = *now_; 
const Value t9753 = q2_13323; needObject(t9753); Value kind3_13325 = get(t9753, NM(83), SITE(6064)); Value g_13326 = get(t9753, NM(127), SITE(6065)); Value m3_13327 = get(T6_13324, NM(302), SITE(6066)); Value r4_13328 = Value(function(w646, "r4", 1, {K2_13322, g_13326}, 2)); Value P15_13329 = f477(K2_13322, made(SHAPE(88), {Value(({ Value t9754 = get(T6_13324, NM(477), SITE(6067)); (num(t9754) - ((num(get(element(G.CHURCH_1226, kind3_13325), NM(4), SITE(6068))) / 2.0) * num(m3_13327))); })), add(get(T6_13324, NM(8), SITE(6069)), Value(1.0)), m3_13327, ({ const Value t9755[] = {K2_13322}; call(G.near_1192, undefined, t9755, uint32_t(1)); }), get(K2_13322, NM(190), SITE(6070)), r4_13328}), undefined);
(void)({ const Value t9756 = element(G.CHURCH_1226, kind3_13325); ({ const Value t9757[] = {P15_13329, r4_13328, Value(double(i32(num(g_13326)) & i32(1023.0)))}; invoke(t9756, NM(451), SITE(6071), t9757, uint32_t(3)); }); });
{
const Value t9758 = listOf(element(G.LIT4_1425, kind3_13325)); Value x02_13331 = element(t9758, 0.0); Value x12_13332 = element(t9758, 1.0); Value up6_13333 = element(t9758, 2.0);
(void)({ const Value t9759 = P15_13329; ({ const Value t9760[] = {listed({listed({x02_13331, Value((-2.0))}), listed({x02_13331, up6_13333}), listed({x12_13332, up6_13333}), listed({x12_13332, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9759, NM(567), SITE(6072), t9760, uint32_t(3)); }); });
}
(void)({ const Value t9761 = P15_13329; ({ const Value t9762[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9761, NM(574), SITE(6073), t9762, uint32_t(5)); }); });
(void)({ const Value t9763 = P15_13329; ({ const Value t9764[] = {add(get(element(G.CHURCH_1226, kind3_13325), NM(4), SITE(6074)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9763, NM(574), SITE(6075), t9764, uint32_t(5)); }); });
return undefined;
}
Value w645(const Call& c) { (void)c;  return Value(f645(c[0], c[1], c[2])); }
// open_ 48857
Value f709(Value sights9_13556, Value seen4_13555, Box* x2_13738, Value was_13557, Value put__13558) { 
Value l_13745 = ({ const Value t10602 = sights9_13556; ({ const Value t10603[] = {Value(function(w710, "", 1, {seen4_13555, Value(reinterpret_cast<uint64_t>(x2_13738), 0), put__13558}, 2))}; invoke(t10602, NM(70), SITE(6575), t10603, uint32_t(1)); }); }); Value n4_13746 = ({ const Value t10604 = l_13745; ({ const Value t10605[] = {Value(function(w711, "", 1, {was_13557}, 2))}; invoke(t10604, NM(70), SITE(6576), t10605, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13746, SITE(6577))) ? n4_13746 : l_13745);
}
// function 48565
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13875 = c.fn->held_()[0]; const Value sum5_13876 = c.fn->held_()[1]; const Value out10_13877 = c.fn->held_()[2]; Box* s2_13878 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13873 = c.fn->held_()[4];  const Value t10761 = listOf(c[0]); Value type_13883 = element(t10761, 0.0); Value i_13884 = c[1]; 
double L5_13885 = ({ double t10762 = (num(element(raw_13875, i_13884)) / num(sum5_13876)); (t10762 * G.J2_1470); });
(void)({ const Value t10763 = out10_13877; ({ const Value t10764[] = {made(SHAPE(122), {type_13883, s2_13878->v, Value(L5_13885), i_13884, j_13873})}; invoke(t10763, NM(2), SITE(6711), t10764, uint32_t(1)); }); });
(void)(s2_13878->v = add(s2_13878->v, Value(L5_13885)));
return undefined;
}
// stick 57478
Value w1008(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
return ({ Value t14059 = listed({listed({Value((num(x_15338) - 0.02)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.1)), Value(0.02)})}); f964(t14059, 0.028, ({ const Value t14058[] = {TX(489)}; call(tint4_15330, undefined, t14058, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// guitar 57559
Value w1031(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value L5_15326 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
Value a2_15390 = listed({add(element(S44_15335, 0.0), Value(0.02)), Value((num(element(S44_15335, 1.0)) - 0.42))}); Value b_15391 = L5_15326;
(void)({ Value t14151 = listed({a2_15390, listed({add(element(b_15391, 0.0), Value(0.16)), add(element(b_15391, 1.0), Value(0.08))})}); f964(t14151, 0.05, ({ const Value t14150[] = {TX(866)}; call(tint4_15330, undefined, t14150, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14152[] = {add(element(a2_15390, 0.0), Value(0.02)), add(element(a2_15390, 1.0), Value(0.0)), Value(0.17), ({ const Value t14153[] = {({ const Value t14154 = get(o_15336, NM(512), SITE(9140)); truthy(t14154) ? t14154 : TX(867); })}; call(tint4_15330, undefined, t14153, uint32_t(1)); })}; call(disc2_15334, undefined, t14152, uint32_t(4)); });
(void)({ const Value t14155[] = {add(element(a2_15390, 0.0), Value(0.17)), add(element(a2_15390, 1.0), Value(0.06)), Value(0.125), ({ const Value t14156[] = {({ const Value t14157 = get(o_15336, NM(512), SITE(9141)); truthy(t14157) ? t14157 : TX(867); })}; call(tint4_15330, undefined, t14156, uint32_t(1)); })}; call(disc2_15334, undefined, t14155, uint32_t(4)); });
(void)({ const Value t14158[] = {add(element(a2_15390, 0.0), Value(0.11)), add(element(a2_15390, 1.0), Value(0.04)), Value(0.045), ({ const Value t14159[] = {TX(868)}; call(tint4_15330, undefined, t14159, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t14158, uint32_t(5)); });
return undefined;
}
// headAt 58055
Value f1067(Value f3_15559, Box* c2_15419, Value N8_15486, Value face7_15493, double squeeze2_15492, double hs_15484, Value ha_15487) { 
(void)({ const Value t14794 = c2_15419->v; invoke(t14794, NM(35), SITE(9413), nullptr, uint32_t(0)); });
(void)({ const Value t14795 = c2_15419->v; ({ const Value t14796[] = {element(N8_15486, 0.0), element(N8_15486, 1.0)}; invoke(t14795, NM(187), SITE(9414), t14796, uint32_t(2)); }); });
if (truthy(face7_15493)) {
{
(void)({ const Value t14797 = c2_15419->v; ({ const Value t14798[] = {Value(0.03), Value(0.02)}; invoke(t14797, NM(187), SITE(9415), t14798, uint32_t(2)); }); });
(void)({ const Value t14799 = c2_15419->v; ({ const Value t14800[] = {Value((squeeze2_15492 * hs_15484)), Value(hs_15484)}; invoke(t14799, NM(188), SITE(9416), t14800, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t14801 = c2_15419->v; ({ const Value t14802[] = {ha_15487}; invoke(t14801, NM(279), SITE(9417), t14802, uint32_t(1)); }); });
(void)({ const Value t14803 = c2_15419->v; ({ const Value t14804[] = {Value((hs_15484 * squeeze2_15492)), Value(hs_15484)}; invoke(t14803, NM(188), SITE(9418), t14804, uint32_t(2)); }); });
}
}
(void)call(f3_15559, undefined, nullptr, uint32_t(0));
(void)({ const Value t14805 = c2_15419->v; invoke(t14805, NM(40), SITE(9419), nullptr, uint32_t(0)); });
return undefined;
}
// trace5 62445
Value f1225(Value z_16821, Value back6_16822, double n3_16810, Value XS_16809, Value c2_16796, Value PX_16801, Value PY_16802, Value world_16797) { 
{ double q2_16823 = 0.0;
for (; (q2_16823 <= n3_16810); (q2_16823 = (q2_16823 + 1.0))) {
{
Value X_16824 = element(XS_16809, (truthy(back6_16822) ? (n3_16810 - q2_16823) : q2_16823)); Value Z7_16825 = ({ const Value t19057[] = {X_16824}; call(z_16821, undefined, t19057, uint32_t(1)); });
(void)({ const Value t19058 = c2_16796; ({ const Value t19059[] = {({ const Value t19060[] = {X_16824, Z7_16825}; call(PX_16801, undefined, t19060, uint32_t(2)); }), ({ const Value t19061[] = {({ const Value t19062 = world_16797; ({ const Value t19063[] = {X_16824}; invoke(t19062, NM(42), SITE(12099), t19063, uint32_t(1)); }); }), Z7_16825}; call(PY_16802, undefined, t19061, uint32_t(2)); })}; invoke(t19058, NM(276), SITE(12100), t19059, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63847
Value w1327(const Call& c) { (void)c;   const Value S44_17341 = c.fn->held_()[0]; const Value o_17342 = c.fn->held_()[1];  Value i_17346 = c[0]; 
return ({ const Value t20413 = S44_17341; ({ const Value t20414[] = {TX(1142), null, made(SHAPE(274), {Value(({ double t20415 = (num(get(o_17342, NM(7), SITE(12879))) - 1.7); (t20415 - (num(i_17346) * 0.8)); })), Value(({ double t20416 = (num(get(S44_17341, NM(493), SITE(12880))) - 0.1); (t20416 + (num(i_17346) * 0.3)); })), ({ const Value t20417 = S44_17341; ({ const Value t20418[] = {Value(0.48), Value(0.56)}; invoke(t20417, NM(126), SITE(12881), t20418, uint32_t(2)); }); })})}; invoke(t20413, NM(1130), SITE(12882), t20414, uint32_t(3)); }); });
}
// function 64038
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17413 = c[0]; 
Value o_17414 = ({ const Value t20796 = S44_17413; ({ const Value t20797[] = {TX(1119), ({ const Value t20798 = S44_17413; ({ const Value t20799[] = {TX(13), TX(9)}; invoke(t20798, NM(1128), SITE(13134), t20799, uint32_t(2)); }); })}; invoke(t20796, NM(1129), SITE(13135), t20797, uint32_t(2)); }); }); Value d_17415 = ({ const Value t20800 = S44_17413; ({ const Value t20801[] = {TX(1410), o_17414, made(SHAPE(283), {TX(1132), TX(1411), Value(1.45)})}; invoke(t20800, NM(1130), SITE(13136), t20801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20802 = o_17414; ({ const Value t20803[] = {get(S44_17413, NM(7), SITE(13137)), get(S44_17413, NM(493), SITE(13138))}; invoke(t20802, NM(1127), SITE(13139), t20803, uint32_t(2)); }); })});
(void)({ const Value t20804[] = {S44_17413, d_17415, Value((-14.0))}; call(G.bark_2155, undefined, t20804, uint32_t(3)); });
(void)({ const bool t20805 = true; set(d_17415, NM(1132), Value(t20805), SITE(13140)); t20805; });
(void)({ const bool t20806 = true; set(d_17415, NM(993), Value(t20806), SITE(13141)); t20806; });
Value k_17416 = ({ const Value t20807[] = {S44_17413, listed({TX(1399), TX(1168)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t20807, uint32_t(5)); });
(void)(co_await Each{({ const Value t20808 = S44_17413; ({ Arr* t20809 = array(1); spread(t20809, ({ const Value t20810 = k_17416; ({ const Value t20811[] = {Value(function(w1360, "", 2, {d_17415, S44_17413}, 2))}; invoke(t20810, NM(16), SITE(13142), t20811, uint32_t(1)); }); })); const Value t20809r = invoke(t20808, NM(292), SITE(13143), t20809->a, uint32_t(t20809->n)); keep(t20809); t20809r; }); })});
(void)({ const Value t20812 = k_17416; ({ const Value t20813[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t20812, NM(21), SITE(13144), t20813, uint32_t(1)); }); });
(void)({ const Value t20814 = S44_17413; ({ const Value t20815[] = {TX(1412), Value((-18.0)), element(k_17416, 0.0)}; invoke(t20814, NM(1113), SITE(13145), t20815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20816 = S44_17413; ({ Arr* t20817 = array(1); spread(t20817, ({ const Value t20818 = k_17416; ({ const Value t20819[] = {Value(function(w1362, "", 1, {S44_17413}, 2))}; invoke(t20818, NM(16), SITE(13146), t20819, uint32_t(1)); }); })); const Value t20817r = invoke(t20816, NM(292), SITE(13147), t20817->a, uint32_t(t20817->n)); keep(t20817); t20817r; }); })});
(void)({ const bool t20820 = false; set(d_17415, NM(993), Value(t20820), SITE(13148)); t20820; });
(void)({ const bool t20821 = false; set(d_17415, NM(1132), Value(t20821), SITE(13149)); t20821; });
(void)(co_await Each{({ const Value t20822 = S44_17413; ({ Arr* t20823 = array(1); spread(t20823, ({ const Value t20824 = k_17416; ({ const Value t20825[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20824, NM(16), SITE(13150), t20825, uint32_t(1)); }); })); const Value t20823r = invoke(t20822, NM(292), SITE(13151), t20823->a, uint32_t(t20823->n)); keep(t20823); t20823r; }); })});
(void)({ const Value t20826 = S44_17413; ({ const Value t20827[] = {({ const Value t20828 = element(k_17416, 0.0); ({ const Value t20829[] = {Value(1.0)}; invoke(t20828, NM(143), SITE(13152), t20829, uint32_t(1)); }); })}; invoke(t20826, NM(453), SITE(13153), t20827, uint32_t(1)); }); });
(void)({ const Value t20830 = S44_17413; ({ const Value t20831[] = {({ const Value t20832 = element(k_17416, 1.0); ({ const Value t20833[] = {Value(1.0)}; invoke(t20832, NM(143), SITE(13154), t20833, uint32_t(1)); }); })}; invoke(t20830, NM(453), SITE(13155), t20831, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20834 = o_17414; ({ const Value t20835[] = {Value((-1.0))}; invoke(t20834, NM(143), SITE(13156), t20835, uint32_t(1)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64632
Value w1465(const Call& c) { (void)c;   const Value S44_17624 = c.fn->held_()[0];  Value d_17628 = c[0]; Value i_17629 = c[1]; 
return ({ const Value t22086 = d_17628; ({ const Value t22087[] = {Value(({ double t22088 = (num(get(S44_17624, NM(7), SITE(14032))) - 2.0); (t22088 + (num(i_17629) * 0.42)); })), get(d_17628, NM(493), SITE(14033)), made(SHAPE(270), {Value(0.8)})}; invoke(t22086, NM(1127), SITE(14034), t22087, uint32_t(3)); }); });
}
// function 65334
Value w1565(const Call& c) { (void)c;     Value a2_17856 = c[0]; 
return Value(({ const double t23723 = 1.0; set(a2_17856, NM(370), Value(t23723), SITE(15094)); t23723; }));
}
// function 66171
Value w1662(const Call& c) { (void)c;   const Value b_18056 = c.fn->held_()[0]; const Value z_18053 = c.fn->held_()[1];  Value q2_18060 = c[0]; Value i_18061 = c[1]; 
return ({ const Value t25446 = q2_18060; ({ const Value t25447[] = {({ Value t25448 = add(get(b_18056, NM(7), SITE(16324)), Value(0.7)); add(t25448, Value((num(i_18061) * 0.8))); }), z_18053}; invoke(t25446, NM(1127), SITE(16325), t25447, uint32_t(2)); }); });
}
// function 66196
Value w1667(const Call& c) { (void)c;     Value a2_18070 = c[0]; 
return ({ const Value t25487 = TX(286); set(a2_18070, NM(361), t25487, SITE(16348)); t25487; });
}
// function 66388
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18119 = c[0]; 
Value g_18120 = ({ const Value t25753[] = {S44_18119}; call(G.truck_2143, undefined, t25753, uint32_t(1)); }); Value a2_18121 = ({ const Value t25754 = S44_18119; ({ const Value t25755[] = {TX(1135), TX(9)}; invoke(t25754, NM(1129), SITE(16493), t25755, uint32_t(2)); }); });
if (!truthy(g_18120)) {
{
(void)(co_await Each{({ const Value t25756 = a2_18121; ({ const Value t25757[] = {get(S44_18119, NM(7), SITE(16494)), get(G.Z_2151, NM(496), SITE(16495))}; invoke(t25756, NM(1127), SITE(16496), t25757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25758[] = {S44_18119, a2_18121, Value(14.0)}; call(G.idle_7506, undefined, t25758, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25759 = a2_18121; ({ const Value t25760[] = {Value(1.0)}; invoke(t25759, NM(143), SITE(16497), t25760, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25762 = listOf(({ const Value t25761[] = {S44_18119, g_18120}; call(G.ends_2144, undefined, t25761, uint32_t(2)); })); Value b_18122 = element(t25762, 0.0); Value f3_18123 = element(t25762, 1.0);
for (Walk t25763(listed({Value(0.82), Value(0.4), Value(0.18)})); t25763.next();) { Value u_18124 = t25763.now();
{
(void)(co_await Each{({ const Value t25764 = a2_18121; ({ const Value t25765[] = {add(b_18122, Value(((num(f3_18123) - num(b_18122)) * num(u_18124)))), Value(21.0)}; invoke(t25764, NM(1127), SITE(16498), t25765, uint32_t(2)); }); })});
(void)({ const double t25768 = (truthy(({ const Value t25766 = S44_18119; ({ const Value t25767[] = {Value(0.5)}; invoke(t25766, NM(124), SITE(16499), t25767, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18121, NM(370), Value(t25768), SITE(16500)); t25768; });
(void)(co_await Each{({ const Value t25769 = a2_18121; ({ const Value t25770[] = {TX(1212), Value(1.6)}; invoke(t25769, NM(1131), SITE(16501), t25770, uint32_t(2)); }); })});
(void)({ const Value t25771 = S44_18119; ({ const Value t25772[] = {TX(1438), Value((-24.0)), a2_18121, Value(0.1)}; invoke(t25771, NM(1113), SITE(16502), t25772, uint32_t(4)); }); });
if (truthy(({ const Value t25773 = S44_18119; ({ const Value t25774[] = {Value(0.5)}; invoke(t25773, NM(124), SITE(16503), t25774, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25775 = a2_18121; ({ const Value t25776[] = {TX(1235), Value(2.4)}; invoke(t25775, NM(1131), SITE(16504), t25776, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25777 = a2_18121; ({ const Value t25778[] = {TX(1209), Value(2.0)}; invoke(t25777, NM(1131), SITE(16505), t25778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25779 = a2_18121; ({ const Value t25780[] = {Value(1.0)}; invoke(t25779, NM(143), SITE(16506), t25780, uint32_t(1)); }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66443
Value w1690(const Call& c) { (void)c;   const Value a2_18139 = c.fn->held_()[0];  Value q2_18143 = c[0]; 
return Value((({ Value t25885 = get(q2_18143, NM(7), SITE(16575)); less(t25885, get(a2_18139, NM(7), SITE(16576)), 1); }) && !truthy(get(q2_18143, NM(1072), SITE(16577)))));
}
// moonRest 66971
Value f1752(Value P15_18325) { Globals& G = *now_; 

(void)({ Value t26977 = made(SHAPE(347), {listed({TX(1116), TX(1125), TX(501)}), Value(1.0)}); f1753(TX(1686), 0.0, t26977, Value(function(w1756, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26978 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(6.0)}); f1753(TX(1687), 0.0, t26978, Value(function(w1757, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26979 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(8.0)}); f1753(TX(1688), 1.0, t26979, Value(function(w1758, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26980 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}); f1753(TX(1689), 1.0, t26980, Value(function(w1759, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26982 = made(SHAPE(349), {TX(1109)}); f1754(TX(1690), 0.0, t26982, ({ const Value t26981[] = {made(SHAPE(339), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1691)}), listed({TX(1463), TX(1074), TX(1692)}), listed({TX(1463), TX(1259), TX(1693)})})})}; call(G.meal_2141, undefined, t26981, uint32_t(1)); }), P15_18325); });
(void)({ Value t26984 = made(SHAPE(349), {TX(1109)}); f1754(TX(1694), 0.0, t26984, ({ const Value t26983[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1463), TX(1259), TX(1695)}), listed({TX(1619), TX(1123), TX(865)})})})}; call(G.meal_2141, undefined, t26983, uint32_t(1)); }), P15_18325); });
(void)({ Value t26986 = made(SHAPE(349), {TX(1109)}); f1754(TX(1696), 0.0, t26986, ({ const Value t26985[] = {made(SHAPE(350), {listed({TX(1126), TX(1441), TX(1135)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1279), TX(1697)}), listed({TX(1463), TX(1140), TX(1283)})})})}; call(G.meal_2141, undefined, t26985, uint32_t(1)); }), P15_18325); });
(void)({ Value t26988 = made(SHAPE(349), {TX(1109)}); f1754(TX(1698), 1.0, t26988, ({ const Value t26987[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1463), TX(1140), TX(1693)})})})}; call(G.meal_2141, undefined, t26987, uint32_t(1)); }), P15_18325); });
(void)({ Value t26989 = made(SHAPE(349), {TX(1109)}); f1754(TX(1699), 0.0, t26989, Value(function(w1760, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26990 = made(SHAPE(349), {TX(1109)}); f1754(TX(1700), 0.0, t26990, Value(function(w1761, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26991 = made(SHAPE(349), {TX(1109)}); f1754(TX(1701), 2.0, t26991, Value(function(w1762, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26992 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1754(TX(1702), 1.0, t26992, Value(function(w1763, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26993 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17297)), TX(501), Value(1.0)}); f1754(TX(1704), 0.0, t26993, Value(function(w1764, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26994 = made(SHAPE(352), {Value((num(get(G.WC_2107, NM(1073), SITE(17298))) - 2.0)), TX(501), Value(1.0)}); f1754(TX(1705), 0.0, t26994, Value(function(w1765, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26995 = made(SHAPE(352), {get(G.WC_2107, NM(129), SITE(17299)), TX(501), Value(1.0)}); f1754(TX(1706), 0.0, t26995, Value(function(w1769, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26996 = made(SHAPE(352), {Value(G.BOARD2_2110), TX(501), Value(1.0)}); f1754(TX(1707), 0.0, t26996, Value(function(w1770, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26997 = made(SHAPE(352), {Value(G.SCOPE_2111), TX(272), Value(1.0)}); f1754(TX(1708), 0.0, t26997, Value(function(w1775, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26998 = made(SHAPE(348), {TX(272), Value(3.0)}); f1754(TX(1709), 0.0, t26998, Value(function(w1776, "", 1, {}, 0)), P15_18325); });
(void)({ Value t26999 = made(SHAPE(348), {listed({TX(501), TX(1145), TX(1125)}), Value(2.4)}); f1754(TX(1710), 0.0, t26999, Value(function(w1779, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27000 = made(SHAPE(348), {listed({TX(272), TX(1116)}), Value(3.4)}); f1754(TX(1711), 0.0, t27000, Value(function(w1780, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27001 = made(SHAPE(348), {TX(272), Value(8.0)}); f1754(TX(1712), 0.0, t27001, Value(function(w1781, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27002 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1713), 1.0, t27002, Value(function(w1785, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27003 = made(SHAPE(348), {TX(272), Value(4.6)}); f1754(TX(1714), 1.0, t27003, Value(function(w1790, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27004 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1715), 1.0, t27004, Value(function(w1796, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27005 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17300)), TX(501), Value(1.0)}); f1754(TX(1716), 2.0, t27005, Value(function(w1797, "", 1, {}, 0)), P15_18325); });
(void)({ Value t27006 = made(SHAPE(353), {TX(1109), Value(true), TX(1718)}); f1754(TX(1717), 3.0, t27006, Value(function(w1798, "", 1, {}, 0)), P15_18325); });
return undefined;
}
// O2 68771
Value f1819(Value id_18575, double r4_18576, Value o_18577, Value f3_18578, Value P15_18570, Value MO_18571) { 
return ({ const Value t28592[] = {id_18575, Value(r4_18576), ({ Obj* t28593 = object(5); t28593->put(NM(1111), MO_18571); t28593->put(NM(606), Value(1.0)); t28593->put(NM(1126), Value(1.0)); t28593->put(NM(754), Value(true)); copyInto(t28593, o_18577); Value{t28593}; }), f3_18578}; call(P15_18570, undefined, t28592, uint32_t(4)); });
}
// function 68880
static Sleeper g1839(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18631 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t28897 = a2_18631; ({ const Value t28898[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28897, NM(1131), SITE(18523), t28898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28899 = a2_18631; ({ const Value t28900[] = {Value((-1.0)), G.slow3_2163}; invoke(t28899, NM(143), SITE(18524), t28900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69103
Value w1877(const Call& c) { (void)c;     Value a2_18722 = c[0]; 
return ({ const Value t29447 = a2_18722; ({ const Value t29448[] = {TX(1235), Value(3.0)}; invoke(t29447, NM(1131), SITE(18895), t29448, uint32_t(2)); }); });
}
// lit8 72434
Value f1951(Value col2_19172, double a2_19173, Value css12_19148, double g_19143, Value mixc18_19149, Value L5_19150, double thin4_19155) { Globals& G = *now_; 
return ({ const Value t30662[] = {((g_19143 > 0.02) ? ({ const Value t30663[] = {({ const Value t30664 = L5_19150; ({ const Value t30665[] = {col2_19172}; invoke(t30664, NM(193), SITE(20029), t30665, uint32_t(1)); }); }), ({ const Value t30666[] = {col2_19172, G.LAMP2_2249, Value(0.35)}; call(mixc18_19149, undefined, t30666, uint32_t(3)); }), Value(Jmin(1.0, g_19143))}; call(mixc18_19149, undefined, t30663, uint32_t(3)); }) : ({ const Value t30667 = L5_19150; ({ const Value t30668[] = {col2_19172}; invoke(t30667, NM(193), SITE(20030), t30668, uint32_t(1)); }); })), Value((a2_19173 * thin4_19155))}; call(css12_19148, undefined, t30662, uint32_t(2)); });
}
// fetchLive 75437
static Sleeper g2011(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20236 = c[0]; Value t32490 = c[1]; if (t32490.undef()) t32490 = get(global(NM(421), SITE(21028)), NM(1321), SITE(21029)); Value get_20237 = t32490; 
{ bool t32493 = false; Value t32492; try {
Value u_20238 = glue({TX(1812), get(place9_20236, NM(677), SITE(21030)), TX(1813), get(place9_20236, NM(1322), SITE(21031)), TX(1814)}); Value stop2_20239 = construct(global(NM(1323), SITE(21032)), nullptr, uint32_t(0)); Value k_20240 = ({ const Value t32494[] = {Value(function(w2012, "", 0, {stop2_20239}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21033)), undefined, t32494, uint32_t(2)); }); Value r4_20241 = (co_await Wait{({ const Value t32495[] = {u_20238, made(SHAPE(393), {get(stop2_20239, NM(1324), SITE(21034)), TX(1815), TX(1816)})}; call(get_20237, undefined, t32495, uint32_t(2)); })});
(void)({ const Value t32496[] = {k_20240}; call(global(NM(1327), SITE(21035)), undefined, t32496, uint32_t(1)); });
if (!truthy(get(r4_20241, NM(1328), SITE(21036)))) {
co_return null;
}
Value d_20242 = (co_await Wait{({ const Value t32497 = r4_20241; invoke(t32497, NM(1329), SITE(21037), nullptr, uint32_t(0)); })});
co_return f2014(d_20242);
}
 catch (Thrown& t32491) { t32493 = true; t32492 = t32491.v; } if (t32493) { 
co_return null;
} }
}
Value w2011(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2011(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 75540
Value f2026(Value kind3_20326, double n3_20327, Value hues_20328, Value o_20329, Value l_20302) { 
if ((n3_20327 >= 0.6)) {
(void)({ const Value t32639 = l_20302; ({ const Value t32640[] = {({ Obj* t32641 = object(10); t32641->put(NM(83), kind3_20326); t32641->put(NM(126), Value(n3_20327)); t32641->put(NM(1388), hues_20328); t32641->put(NM(111), Value(0.035)); t32641->put(NM(227), Value(2.4)); t32641->put(NM(319), Value(0.28)); t32641->put(NM(320), Value(0.62)); t32641->put(NM(87), Value(0.0)); t32641->put(NM(780), Value(false)); copyInto(t32641, o_20329); Value{t32641}; })}; invoke(t32639, NM(2), SITE(21129), t32640, uint32_t(1)); }); });
}
return undefined;
}
// blown 78463
Value f2052(Value p_20450, Value s2_20451) { Globals& G = *now_; if (missing(s2_20451)) s2_20451 = Value(object()); 
(void)f2035(p_20450, Value(1.0), made(SHAPE(403), {Value(0.0), TX(1888)}));
double a2_20452 = (-0.36); Value t_20453 = ({ const Value t32995 = get(s2_20451, NM(174), SITE(21296)); truthy(t32995) ? t32995 : Value(0.0); }); Value on14_20454 = get(s2_20451, NM(617), SITE(21297));
{ double q2_20457 = 0.0;
for (; (q2_20457 < 4.0); (q2_20457 = (q2_20457 + 1.0))) {
{
double x_20458 = ((a2_20452 + 0.1) + (q2_20457 * 0.125));
(void)({ const Value t32997 = p_20450; ({ const Value t32998[] = {glue({TX(89), Value((x_20458 + 0.03)), TX(1849), Value((x_20458 + 0.02)), TX(1889), Value((x_20458 - 0.05)), TX(1890), Value((x_20458 - 0.13)), TX(1891), Value((x_20458 - 0.16)), TX(1892)}), Value(0.0), G.INK5_2470, Value(0.062)}; invoke(t32997, NM(550), SITE(21298), t32998, uint32_t(4)); }); });
(void)({ const Value t32999 = p_20450; ({ const Value t33000[] = {glue({TX(89), Value((x_20458 + 0.03)), TX(1849), Value((x_20458 + 0.02)), TX(1889), Value((x_20458 - 0.05)), TX(1890), Value((x_20458 - 0.13)), TX(1891), Value((x_20458 - 0.16)), TX(1892)}), Value(0.0), TX(1893), Value(0.046)}; invoke(t32999, NM(550), SITE(21299), t33000, uint32_t(4)); }); });
(void)({ const Value t33001 = p_20450; ({ const Value t33002[] = {Value((x_20458 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1894), G.INK5_2470, Value(0.003)}; invoke(t33001, NM(549), SITE(21300), t33002, uint32_t(7)); }); });
if (truthy(({ const Value t33004 = on14_20454; !truthy(t33004) ? t33004 : Value((std::sin(({ double t33003 = (num(t_20453) * 40.0); (t33003 + (q2_20457 * 9.0)); })) > 0.1)); }))) {
{
double h4_20459 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33005 = (num(t_20453) * 53.0); (t33005 + (q2_20457 * 5.0)); })))));
(void)({ const Value t33006 = p_20450; ({ const Value t33007[] = {glue({TX(89), Value((x_20458 - 0.185)), TX(1895), Value((x_20458 - 0.2)), TX(67), Value((0.45 + (h4_20459 * 0.6))), TX(67), Value((x_20458 - 0.19)), TX(67), Value((0.45 + h4_20459)), TX(393), Value((x_20458 - 0.15)), TX(67), Value((0.45 + (h4_20459 * 0.6))), TX(67), Value((x_20458 - 0.14)), TX(1896)}), TX(1897), Value(0.0)}; invoke(t33006, NM(550), SITE(21301), t33007, uint32_t(3)); }); });
(void)({ const Value t33008 = p_20450; ({ const Value t33009[] = {glue({TX(89), Value((x_20458 - 0.175)), TX(1895), Value((x_20458 - 0.18)), TX(67), Value((0.45 + (h4_20459 * 0.4))), TX(67), Value((x_20458 - 0.175)), TX(67), Value((0.45 + (h4_20459 * 0.6))), TX(393), Value((x_20458 - 0.155)), TX(67), Value((0.45 + (h4_20459 * 0.4))), TX(67), Value((x_20458 - 0.15)), TX(1896)}), TX(1898), Value(0.0)}; invoke(t33008, NM(550), SITE(21302), t33009, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33010 = p_20450; ({ const Value t33011[] = {Value((a2_20452 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33012 = p_20450; ({ const Value t33013[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1830)}), listed({Value(0.6), TX(1899)}), listed({Value(1.0), TX(1900)})}; invoke(t33012, NM(127), SITE(21303), t33013, uint32_t(7)); }); }), G.INK5_2470, Value(0.025)}; invoke(t33010, NM(61), SITE(21304), t33011, uint32_t(7)); }); });
{ double e_20460 = 0.0;
for (; (e_20460 < 8.0); (e_20460 = (e_20460 + 1.0))) {
(void)({ const Value t33015 = p_20450; ({ const Value t33016[] = {listed({listed({Value(((a2_20452 + 0.1) + (e_20460 * 0.062))), Value(0.515)}), listed({Value(((a2_20452 + 0.1) + (e_20460 * 0.062))), Value(0.685)})}), TX(1901), Value(0.009)}; invoke(t33015, NM(117), SITE(21305), t33016, uint32_t(3)); }); });
} }
(void)({ const Value t33017 = p_20450; ({ const Value t33018[] = {Value((a2_20452 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1840)}; invoke(t33017, NM(61), SITE(21306), t33018, uint32_t(5)); }); });
(void)({ const Value t33019 = p_20450; ({ const Value t33020[] = {glue({TX(89), Value((a2_20452 + 0.14)), TX(1902), Value((a2_20452 + 0.12)), TX(1903), Value((a2_20452 + 0.3)), TX(1904), Value((a2_20452 + 0.56)), TX(1905), Value((a2_20452 + 0.58)), TX(1906)}), TX(1832), G.INK5_2470, Value(0.012)}; invoke(t33019, NM(550), SITE(21307), t33020, uint32_t(4)); }); });
(void)({ const Value t33021 = p_20450; ({ const Value t33022[] = {glue({TX(89), Value((a2_20452 + 0.16)), TX(1907), Value((a2_20452 + 0.16)), TX(1908), Value((a2_20452 + 0.3)), TX(1909)}), Value(0.0), TX(1910), Value(0.012)}; invoke(t33021, NM(550), SITE(21308), t33022, uint32_t(4)); }); });
(void)({ const Value t33023 = p_20450; ({ const Value t33024[] = {Value((a2_20452 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1839)}; invoke(t33023, NM(61), SITE(21309), t33024, uint32_t(5)); }); });
for (Walk t33025(listed({Value(0.795), Value(0.855), Value(0.915)})); t33025.next();) { Value y_20461 = t33025.now();
(void)({ const Value t33026 = p_20450; ({ const Value t33027[] = {Value((a2_20452 + 0.562)), y_20461, Value(0.021), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t33026, NM(171), SITE(21310), t33027, uint32_t(6)); }); });
}
(void)({ const Value t33028 = p_20450; ({ const Value t33029[] = {listed({listed({Value((a2_20452 + 0.54)), Value(0.752)}), listed({Value((a2_20452 + 0.67)), Value(0.752)}), listed({Value((a2_20452 + 0.585)), Value(0.79)})}), TX(1911), TX(1912), Value(0.004)}; invoke(t33028, NM(124), SITE(21311), t33029, uint32_t(4)); }); });
for (Walk t33030(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33030.next();) { const Value t33031 = listOf(t33030.now()); Value x_20462 = element(t33031, 0.0); Value y_20463 = element(t33031, 1.0);
(void)({ const Value t33032 = p_20450; ({ const Value t33033[] = {add(Value(a2_20452), x_20462), y_20463, Value(0.003), TX(1912), Value(0.0)}; invoke(t33032, NM(171), SITE(21312), t33033, uint32_t(5)); }); });
}
double b_20455 = 0.385;
(void)({ const Value t33034 = p_20450; ({ const Value t33035[] = {Value((b_20455 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1913), G.INK5_2470, Value(0.035)}; invoke(t33034, NM(61), SITE(21313), t33035, uint32_t(7)); }); });
{ double y_20464 = 0.16;
for (; (y_20464 < 0.61); (void)(y_20464 = (y_20464 + 0.03))) {
(void)({ const Value t33037 = p_20450; ({ const Value t33038[] = {listed({listed({Value((b_20455 - 0.018)), Value(({ double t33039 = y_20464; (t33039 + (truthy(on14_20454) ? Jmod((num(t_20453) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20455 + 0.048)), Value(({ double t33040 = y_20464; (t33040 + (truthy(on14_20454) ? Jmod((num(t_20453) * 3.0), 0.03) : 0.0)); }))})}), TX(1914), Value(0.007)}; invoke(t33037, NM(117), SITE(21314), t33038, uint32_t(3)); }); });
} }
for (Walk t33041(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33041.next();) { const Value t33042 = listOf(t33041.now()); Value y_20465 = element(t33042, 0.0); Value r4_20466 = element(t33042, 1.0);
(void)({ const Value t33043 = p_20450; ({ const Value t33044[] = {Value((b_20455 - 0.03)), Value((num(y_20465) - num(r4_20466))), Value(0.09), Value((num(r4_20466) * 2.0)), TX(1864), G.INK5_2470, Value(0.015)}; invoke(t33043, NM(61), SITE(21315), t33044, uint32_t(7)); }); });
}
if (!equal(get(s2_20451, NM(1392), SITE(21316)), Value(0.0))) {
(void)({ const Value t33045 = p_20450; ({ const Value t33046[] = {Value((b_20455 + 0.03)), Value(0.42), Value(function(w2053, "", 1, {}, 2))}; invoke(t33045, NM(664), SITE(21317), t33046, uint32_t(3)); }); });
}
(void)({ const Value t33047 = p_20450; ({ const Value t33048[] = {Value((a2_20452 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1879), Value(0.0)}; invoke(t33047, NM(61), SITE(21318), t33048, uint32_t(6)); }); });
Value R6_20456 = ({ const Value t33049[] = {Value(8.0)}; call(G.rng_2471, undefined, t33049, uint32_t(1)); });
{ double n3_20469 = 0.0;
for (; (n3_20469 < 12.0); (n3_20469 = (n3_20469 + 1.0))) {
{
double x_20470 = ((a2_20452 + 0.06) + (num(call(R6_20456, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20471 = (0.275 + (num(call(R6_20456, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33051 = p_20450; ({ const Value t33052[] = {listed({listed({Value(x_20470), Value(y_20471)}), listed({Value(((x_20470 + 0.02) + (num(call(R6_20456, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20471 + ((num(call(R6_20456, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1915), Value(0.0025)}; invoke(t33051, NM(117), SITE(21319), t33052, uint32_t(3)); }); });
}
} }
(void)({ const Value t33053[] = {p_20450, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2478, undefined, t33053, uint32_t(3)); });
(void)({ const Value t33054 = p_20450; ({ const Value t33055[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1868), Value(0.0), Value(0.008)}; invoke(t33054, NM(61), SITE(21320), t33055, uint32_t(7)); }); });
(void)({ const Value t33056 = p_20450; ({ const Value t33057[] = {TX(1916), Value(0.0), TX(1868), Value(0.007)}; invoke(t33056, NM(550), SITE(21321), t33057, uint32_t(4)); }); });
if ((({ Value t33058 = get(p_20450, NM(152), SITE(21322)); (num(t33058) * num(get(G.Pen2_2405, NM(493), SITE(21323)))); }) > 190.0)) {
(void)({ const Value t33059 = p_20450; ({ const Value t33060[] = {TX(1917), Value((-0.025)), Value(0.132), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t33059, NM(174), SITE(21324), t33060, uint32_t(7)); }); });
}
return undefined;
}
Value w2052(const Call& c) { (void)c;  return Value(f2052(c[0], c[1])); }
// function 78957
Value w2072(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20594 = num(c.fn->held_()[0]); const double mid6_20566 = num(c.fn->held_()[1]); const Value dip2_20565 = c.fn->held_()[2]; const Value sd_20563 = c.fn->held_()[3]; Box* e_20593 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20553 = c.fn->held_()[5];  Value p_20596 = c[0]; 
return Value(({ Value t33512 = element(p_20596, 1.0); (num(t33512) - (({ double t33511 = (base11_20594 + ((num(element(p_20596, 3.0)) - mid6_20566) * num(dip2_20565))); (t33511 + (0.5 * num(({ const Value t33509[] = {sd_20563, Value(995.0), Value(({ double t33510 = (num(element(p_20596, 3.0)) / 14.0); (t33510 + (num(e_20593->v) * 0.3)); }))}; call(G.noise_269, undefined, t33509, uint32_t(3)); })))); }) * num(m3_20553))); }));
}
// function 79692
Value w2123(const Call& c) { (void)c;   const Value q2_20980 = c.fn->held_()[0];  Value v_20983 = c[0]; Value i_20984 = c[1]; 
return Value((num(v_20983) * num(element(get(q2_20980, NM(116), SITE(21970)), i_20984))));
}
// function 80026
Value w2184(const Call& c) { (void)c;     Value q2_21292 = c[0]; 
return Value((f2182(q2_21292) && f2180(q2_21292)));
}
// glowOver 83136
Value f2313(double sun_22747, double all6_22748, Box* c2_22022, Value box11_22023, Box* right2_22057, Box* w_22027, Box* sunX_22064, Box* L5_22080) { Globals& G = *now_; 
Value g_22749 = ({ const Value t38085 = c2_22022->v; ({ const Value t38086[] = {get(box11_22023, NM(7), SITE(24334)), Value(0.0), right2_22057->v, Value(0.0)}; invoke(t38085, NM(301), SITE(24335), t38086, uint32_t(4)); }); });
{ double i_22750 = 0.0;
for (; (i_22750 <= 6.0); (i_22750 = (i_22750 + 1.0))) {
{
double u_22751 = (i_22750 / 6.0); double d_22752 = ({ double t38089 = (num(({ Value t38088 = get(box11_22023, NM(7), SITE(24336)); add(t38088, Value((num(w_22027->v) * u_22751))); })) - num(sunX_22064->v)); (t38089 / (num(w_22027->v) * 0.42)); }); double n3_22753 = (std::exp(((-d_22752) * d_22752)) * num(get(L5_22080->v, NM(1439), SITE(24337))));
(void)({ const Value t38090 = g_22749; ({ const Value t38091[] = {Value(u_22751), ({ const Value t38092[] = {({ const Value t38093[] = {({ const Value t38094 = L5_22080->v; ({ const Value t38095[] = {Value(u_22751)}; invoke(t38094, NM(626), SITE(24338), t38095, uint32_t(1)); }); }), get(L5_22080->v, NM(349), SITE(24339)), Value((0.7 * n3_22753))}; call(G.mixc3_2555, undefined, t38093, uint32_t(3)); }), Value(((all6_22748 * num(get(L5_22080->v, NM(863), SITE(24340)))) + (sun_22747 * n3_22753)))}; call(G.css2_2554, undefined, t38092, uint32_t(2)); })}; invoke(t38090, NM(45), SITE(24341), t38091, uint32_t(2)); }); });
}
} }
return g_22749;
}
// p 83187
Value f2320(double d_22799, Value z_22800, Value H7_22801, Box* PX_22058, Value X_22793, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { 
return listed({f2571(add(X_22793, Value(d_22799)), z_22800, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(H7_22801, z_22800, yh_22055, H0_22052, f3_22043, dz_22035))});
}
// function 83505
Value w2347(const Call& c) { (void)c;   const Value FRONT4_22172 = c.fn->held_()[0]; const double mid6_23006 = num(c.fn->held_()[1]); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23004 = c.fn->held_()[3]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22024 = c.fn->held_()[6]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23035 = c[0]; 
return (truthy(({ const bool t38767 = less(q2_23035, Value(0.0), 3); !t38767 ? Value(t38767) : f2343(q2_23035, FRONT4_22172); })) ? f2346(q2_23035, mid6_23006, land2_22040, b_23004, PX_22058, PY_22059, world_22024, FRONT4_22172, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052) : null);
}
// trees4 83869
Value f2382(Value n3_23254, Value z_23255, Box* f3_22043, Box* dz_22035, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Box* smear_22124, Box* WX_22081, Box* land2_22040, Value world_22024, Box* RG_22036, Box* blocked_22180, Value st6_22025, Box* PX_22058, Box* PY_22059, Box* bot_22056, Box* bare6_22071, Box* GOLDS_22109, Box* L5_22080, Box* SUN2_22082, Box* SOFT11_22083, Box* onGround_22086, Box* seaNow_22148, Box* CASTS_22084, Box* LEAFS2_22108, Box* doy_22069, Box* autumn2_22070, Box* c2_22022, Box* tone3_22123, Box* frost_22113, Box* ground8_22116, Box* mo_22029, Box* airy2_22121, Box* sunD_22063, Box* white2_22074, Box* line10_22119, Box* yh_22055, Box* H0_22052, Box* ROW8_22085, Box* tunnels_22176, Box* stations_22177, Box* here3_22050, Box* snowy7_22112, Box* behind6_22065, Box* sunX_22064, Box* w_22027) { Globals& G = *now_; 
Value slot_23256 = element(G.SLOT_2664, n3_23254); double m3_23257 = (num(f3_22043->v) / num(add(z_23255, dz_22035->v))); double a2_23258 = std::floor(({ double t39261 = ((num(s2_22045->v) - (((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(24957)))) + 40.0) / m3_23257)) / num(slot_23256)); (t39261 - (14.0 / num(slot_23256))); })); double b_23259 = std::ceil(({ double t39262 = (num(add(s2_22045->v, Value((((num(right2_22057->v) - num(carX_22053->v)) + 40.0) / m3_23257)))) / num(slot_23256)); (t39262 + (14.0 / num(slot_23256))); })); double blur3_23260 = (num(smear_22124->v) * m3_23257); bool close3_23261 = less(z_23255, Value(100.0), 0); Value sets2_23262 = ({ const Value t39264 = G.drawRoad_7603; Value t39263 = get(t39264, NM(1543), SITE(24958)); if (!truthy(t39263)) { t39263 = construct(global(NM(679), SITE(24960)), nullptr, uint32_t(0)); set(t39264, NM(1543), t39263, SITE(24959)); } t39263; }); Value strip6_23263 = (truthy(WX_22081->v) ? get(WX_22081->v, NM(1266), SITE(24961)) : Value(0.0)); Value bald_23264 = ({ const Value t39266 = G.drawRoad_7603; Value t39265 = get(t39266, NM(900), SITE(24962)); if (!truthy(t39265)) { t39265 = construct(global(NM(679), SITE(24964)), nullptr, uint32_t(0)); set(t39266, NM(900), t39265, SITE(24963)); } t39265; });
for (Walk t39267(({ const Value t39268 = sets2_23262; invoke(t39268, NM(1411), SITE(24965), nullptr, uint32_t(0)); })); t39267.next();) { Value q2_23270 = t39267.now();
(void)({ const double t39269 = 0.0; set(q2_23270, NM(82), Value(t39269), SITE(24966)); t39269; });
}
for (Walk t39270(({ const Value t39271 = bald_23264; invoke(t39271, NM(1411), SITE(24967), nullptr, uint32_t(0)); })); t39270.next();) { Value q2_23271 = t39270.now();
(void)({ const double t39272 = 0.0; set(q2_23271, NM(82), Value(t39272), SITE(24968)); t39272; });
}
bool any2_23265 = false;
Value wood5_23266 = element(({ const Value t39274 = land2_22040->v; Value t39273 = get(t39274, NM(1109), SITE(24969)); if (!truthy(t39273)) { t39273 = ({ const Value t39275 = G.Z3_2624; ({ const Value t39276[] = {Value(function(w2383, "", 0, {}, 2))}; invoke(t39275, NM(16), SITE(24971), t39276, uint32_t(1)); }); }); set(t39274, NM(1109), t39273, SITE(24970)); } t39273; }), n3_23254); Value grow3_23267 = Value(function(w2384, "grow3", 1, {world_22024, n3_23254, slot_23256, z_23255, Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(close3_23261), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(blocked_22180), 0), Value(reinterpret_cast<uint64_t>(tunnels_22176), 0), Value(reinterpret_cast<uint64_t>(stations_22177), 0)}, 2));
if (truthy(get(st6_22025, NM(1544), SITE(24972)))) {
return grow3_23267;
}
if (truthy(WX_22081->v)) {
{
(void)({ const double t39277 = m3_23257; set(WX_22081->v, NM(1494), Value(t39277), SITE(24973)); t39277; });
(void)({ const Value t39278 = f2571(s2_22045->v, z_23255, carX_22053, s2_22045, f3_22043, dz_22035); set(WX_22081->v, NM(58), t39278, SITE(24974)); t39278; });
}
}
{ double i_23291 = a2_23258;
for (; (i_23291 <= b_23259); (i_23291 = (i_23291 + 1.0))) {
{
double at19_23292 = double(i32(i_23291) & i32(511.0));
if (({ Value t39280 = element(get(wood5_23266, NM(495), SITE(24975)), at19_23292); !equal(t39280, Value(i_23291)); })) {
{
(void)({ Value t39282 = get(wood5_23266, NM(495), SITE(24976)); ({ const double t39281 = i_23291; put(t39282, Value(at19_23292), Value(t39281)); t39281; }); });
(void)({ Value t39284 = get(wood5_23266, NM(296), SITE(24977)); ({ const Value t39283 = f2384(Value(i_23291), world_22024, n3_23254, slot_23256, z_23255, RG_22036, close3_23261, land2_22040, blocked_22180, tunnels_22176, stations_22177); put(t39284, Value(at19_23292), t39283); t39283; }); });
}
}
Value o_23293 = element(get(wood5_23266, NM(296), SITE(24978)), at19_23292);
if (!truthy(o_23293)) {
continue;
}
if (!equal(get(o_23293, NM(116), SITE(24979)), f3_22043->v)) {
{
(void)({ const Value t39285 = f3_22043->v; set(o_23293, NM(116), t39285, SITE(24980)); t39285; });
(void)({ const double t39290 = ({ Value t39289 = get(o_23293, NM(542), SITE(24981)); Jmin(num(t39289), num(({ const Value t39286 = land2_22040->v; ({ const Value t39287[] = {n3_23254, f3_22043->v, Value(({ double t39288 = (num(get(o_23293, NM(477), SITE(24982))) * num(f3_22043->v)); (t39288 / (G.STEP7_2625 * num(z_23255))); }))}; invoke(t39286, NM(1492), SITE(24983), t39287, uint32_t(3)); }); }))); }); set(o_23293, NM(191), Value(t39290), SITE(24984)); t39290; });
}
}
const Value t39291 = o_23293; needObject(t39291); Value X_23294 = get(t39291, NM(477), SITE(24985)); Value name_23295 = get(t39291, NM(91), SITE(24986)); Value j_23296 = get(t39291, NM(632), SITE(24987)); Value H7_23297 = get(o_23293, NM(191), SITE(24988)); double tall2_23298 = (num(get(o_23293, NM(227), SITE(24989))) * m3_23257); Value l_23299 = ({ const Value t39294 = ({ const bool t39293 = (tall2_23298 > 40.0); !t39293 ? Value(t39293) : ({ Value t39292 = G.SHAPES2_2661; element(t39292, add(name_23295, TX(536))); }); }); truthy(t39294) ? t39294 : element(G.SHAPES2_2661, name_23295); }); Value sh4_23300 = element(l_23299, std::floor(({ Value t39295 = get(o_23293, NM(1128), SITE(24990)); (num(t39295) * num(lengthOf(l_23299, SITE(24991)))); }))); Value px3_23301 = f2571(X_23294, z_23255, carX_22053, s2_22045, f3_22043, dz_22035); double py2_23302 = (f2572(H7_23297, z_23255, yh_22055, H0_22052, f3_22043, dz_22035) + 1.5);
if (((less(Value((py2_23302 - tall2_23298)), bot_22056->v, 1) || less(px3_23301, Value((num(get(box11_22023, NM(7), SITE(24992))) - tall2_23298)), 0)) || less(px3_23301, add(right2_22057->v, Value(tall2_23298)), 1))) {
continue;
}
Value lost2_23303 = (truthy(({ const Value t39299 = ({ const bool t39298 = (less(strip6_23263, Value(0.0), 1) && less(bare6_22071->v, Value(0.5), 2)); !t39298 ? Value(t39298) : element(GOLDS_22109->v, name_23295); }); !truthy(t39299) ? t39299 : Value(!equal(name_23295, TX(24))); })) ? ({ const Value t39296[] = {Value(((num(strip6_23263) - (0.8 * num(({ const Value t39297[] = {get(world_22024, NM(492), SITE(24993)), Value(598.0), Value(i_23291)}; call(G.hash_268, undefined, t39297, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39296, uint32_t(1)); }) : Value(0.0)); double b2_23304 = (less(lost2_23303, Value(0.0), 1) ? Jround((num(lost2_23303) * 10.0)) : 0.0);
(void)(any2_23265 = true);
if (truthy(({ const double t39300 = b2_23304; !truthy(t39300) ? Value(t39300) : Value(less(z_23255, Value(500.0), 0)); }))) {
{
Value q3_23307 = ({ const Value t39301 = bald_23264; ({ const Value t39302[] = {name_23295}; invoke(t39301, NM(75), SITE(24994), t39302, uint32_t(1)); }); });
if (!truthy(q3_23307)) {
(void)({ const Value t39303 = bald_23264; ({ const Value t39304[] = {name_23295, (q3_23307 = Value(array()))}; invoke(t39303, NM(76), SITE(24995), t39304, uint32_t(2)); }); });
}
(void)({ const Value t39305 = q3_23307; ({ const Value t39306[] = {sh4_23300, px3_23301, Value(py2_23302), Value(tall2_23298), Value(i_23291)}; invoke(t39305, NM(2), SITE(24996), t39306, uint32_t(5)); }); });
}
}
if (((b2_23304 > 9.0) && less(z_23255, Value(500.0), 0))) {
continue;
}
Value key7_23305 = add(name_23295, ({ const Value t39307 = global(NM(1540), SITE(24997)); ({ const Value t39308[] = {add(add(Value(48.0), j_23296), Value((3.0 * b2_23304)))}; invoke(t39307, NM(1541), SITE(24998), t39308, uint32_t(1)); }); }));
Value q2_23306 = ({ const Value t39309 = sets2_23262; ({ const Value t39310[] = {key7_23305}; invoke(t39309, NM(75), SITE(24999), t39310, uint32_t(1)); }); });
if (!truthy(q2_23306)) {
(void)({ const Value t39311 = sets2_23262; ({ const Value t39312[] = {key7_23305, (q2_23306 = Value(array()))}; invoke(t39311, NM(76), SITE(25000), t39312, uint32_t(2)); }); });
}
(void)({ const Value t39313 = q2_23306; ({ const Value t39314[] = {({ const Value t39319 = ({ const Value t39318 = ({ const bool t39316 = less(Value(tall2_23298), ({ const Value t39315 = get(sh4_23300, NM(56), SITE(25001)); truthy(t39315) ? t39315 : Value(11.0); }), 0); !t39316 ? Value(t39316) : get(sh4_23300, NM(57), SITE(25002)); }); truthy(t39318) ? t39318 : ({ const bool t39317 = (tall2_23298 < 62.0); !t39317 ? Value(t39317) : get(sh4_23300, NM(58), SITE(25003)); }); }); truthy(t39319) ? t39319 : sh4_23300; }), px3_23301, Value(py2_23302), Value(tall2_23298), Value(i_23291)}; invoke(t39313, NM(2), SITE(25004), t39314, uint32_t(5)); }); });
}
} }
Value low9_23268 = ({ const Value t39322 = ({ const bool t39321 = (less(z_23255, Value(200.0), 0) && less(z_23255, Value(50.0), 1)); !t39321 ? Value(t39321) : ({ Value t39320 = G.SHRUBS_1501; element(t39320, get(get(world_22024, NM(104), SITE(25005)), NM(80), SITE(25006))); }); }); !truthy(t39322) ? t39322 : Value(!truthy(get(world_22024, NM(482), SITE(25007)))); });
if ((!any2_23265 && !truthy(low9_23268))) {
return f2370(n3_23254, z_23255, CASTS_22084, c2_22022, ROW8_22085, smear_22124, f3_22043, dz_22035, L5_22080, SUN2_22082, SOFT11_22083, carX_22053, s2_22045, yh_22055, H0_22052);
}
Value stems_23269 = get(get(world_22024, NM(104), SITE(25008)), NM(1108), SITE(25009));
if (((less(get(L5_22080->v, NM(575), SITE(25010)), Value(0.02), 1) && less(z_23255, Value(700.0), 0)) && !truthy(get(st6_22025, NM(1455), SITE(25011))))) {
for (Walk t39323(({ const Value t39324 = sets2_23262; invoke(t39324, NM(1411), SITE(25012), nullptr, uint32_t(0)); })); t39323.next();) { Value l_23308 = t39323.now();
{ double i_23309 = 0.0;
for (; ({ double t39326 = i_23309; less(Value(t39326), lengthOf(l_23308, SITE(25013)), 0); }); (void)(i_23309 = (i_23309 + 5.0))) {
{
Value T7_23310 = element(l_23308, (i_23309 + 3.0)); Value o_23311 = ({ Value t39327 = get(wood5_23266, NM(296), SITE(25014)); element(t39327, double(i32(num(element(l_23308, (i_23309 + 4.0)))) & i32(511.0))); });
if ((less(T7_23310, Value(3.0), 1) && !truthy(get(o_23311, NM(64), SITE(25015))))) {
{
Value k2_23312 = ({ Value t39331 = f431(element(l_23308, i_23309)); double t39332 = (7.0 - num(dz_22035->v)); double t39333 = (truthy(({ const Value t39328 = seaNow_22148->v; !truthy(t39328) ? t39328 : Value(less(z_23255, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f437(SUN2_22082->v, SOFT11_22083->v, o_23311, onGround_22086->v, z_23255, T7_23310, m3_23257, t39331, t39332, t39333, (truthy(({ const Value t39330 = ({ const bool t39329 = less(bare6_22071->v, Value(0.5), 1); !t39329 ? Value(t39329) : element(GOLDS_22109->v, get(o_23311, NM(91), SITE(25016))); }); !truthy(t39330) ? t39330 : Value(!equal(get(o_23311, NM(91), SITE(25017)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39334 = CASTS_22084->v; ({ const Value t39335[] = {made(SHAPE(69), {get(k2_23312, NM(541), SITE(25018)), get(k2_23312, NM(101), SITE(25019))})}; invoke(t39334, NM(2), SITE(25020), t39335, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2370(n3_23254, z_23255, CASTS_22084, c2_22022, ROW8_22085, smear_22124, f3_22043, dz_22035, L5_22080, SUN2_22082, SOFT11_22083, carX_22053, s2_22045, yh_22055, H0_22052);
if (truthy(low9_23268)) {
(void)f2377(z_23255, sets2_23262, land2_22040, f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, world_22024, blocked_22180, PX_22058, PY_22059, smear_22124, mo_22029, L5_22080, airy2_22121, LEAFS2_22108, tone3_22123, frost_22113, WX_22081, c2_22022, tunnels_22176, stations_22177, yh_22055, H0_22052, st6_22025, here3_22050, snowy7_22112, white2_22074, ground8_22116, behind6_22065, sunX_22064, w_22027);
}
for (Walk t39336(bald_23264); t39336.next();) { const Value t39337 = listOf(t39336.now()); Value name_23313 = element(t39337, 0.0); Value l_23314 = element(t39337, 1.0);
if (truthy(lengthOf(l_23314, SITE(25021)))) {
(void)f2408(l_23314, name_23313, z_23255, blur3_23260, tone3_22123, L5_22080, c2_22022, WX_22081, frost_22113, ground8_22116, snowy7_22112, white2_22074, airy2_22121, st6_22025, here3_22050);
}
}
for (Walk t39338(sets2_23262); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value key7_23315 = element(t39339, 0.0); Value l_23316 = element(t39339, 1.0);
{
if (!truthy(lengthOf(l_23316, SITE(25022)))) {
continue;
}
Value name_23317 = ({ const Value t39340 = key7_23315; ({ const Value t39341[] = {Value(0.0), Value((-1.0))}; invoke(t39340, NM(74), SITE(25023), t39341, uint32_t(2)); }); }); double code_23318 = (num(({ const Value t39342 = key7_23315; ({ const Value t39343[] = {Value((num(lengthOf(key7_23315, SITE(25024))) - 1.0))}; invoke(t39342, NM(513), SITE(25025), t39343, uint32_t(1)); }); })) - 48.0); double j_23319 = Jmod(code_23318, 3.0); double thin4_23320 = (1.0 - (double(i32((code_23318 / 3.0)) | i32(0.0)) * (less(z_23255, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23321 = element(GOLDS_22109->v, name_23317); Value base11_23322 = ({ const Value t39346 = ({ const Value t39345 = element(LEAFS2_22108->v, name_23317); truthy(t39345) ? t39345 : ({ const Value t39344[] = {name_23317, doy_22069->v}; call(G.leafNow_2514, undefined, t39344, uint32_t(2)); }); }); truthy(t39346) ? t39346 : get(LEAFS2_22108->v, NM(15), SITE(25026)); }); Value naked_23323 = ({ const Value t39355 = ({ const Value t39354 = g_23321; !truthy(t39354) ? t39354 : ({ const bool t39353 = less(bare6_22071->v, Value(0.5), 1); t39353 ? Value(t39353) : ({ const Value t39352 = get(get(world_22024, NM(104), SITE(25027)), NM(1457), SITE(25028)); !truthy(t39352) ? t39352 : Value((({ Value t39351 = ({ const Value t39347 = global(NM(14), SITE(25029)); ({ Arr* t39348 = array(1); spread(t39348, base11_23322); const Value t39348r = invoke(t39347, NM(130), SITE(25030), t39348->a, uint32_t(t39348->n)); keep(t39348); t39348r; }); }); (num(t39351) - num(({ const Value t39349 = global(NM(14), SITE(25031)); ({ Arr* t39350 = array(1); spread(t39350, base11_23322); const Value t39350r = invoke(t39349, NM(134), SITE(25032), t39350->a, uint32_t(t39350->n)); keep(t39350); t39350r; }); }))); }) < 32.0)); }); }); }); !truthy(t39355) ? t39355 : Value(!equal(name_23317, TX(24))); }); Value leaf4_23324 = (truthy(g_23321) ? ({ const Value t39356[] = {({ const Value t39357[] = {base11_23322, g_23321, Value((num(autumn2_22070->v) * (0.35 + (0.32 * j_23319))))}; call(G.mixc3_2555, undefined, t39357, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22071->v) * 0.8))}; call(G.mixc3_2555, undefined, t39356, uint32_t(3)); }) : base11_23322); double u_23325 = (0.86 + (0.14 * j_23319)); Value day17_23326 = ({ const Value t39358 = L5_22080->v; ({ const Value t39359[] = {listed({Value((num(element(leaf4_23324, 0.0)) * u_23325)), Value((num(element(leaf4_23324, 1.0)) * u_23325)), Value((num(element(leaf4_23324, 2.0)) * u_23325))})}; invoke(t39358, NM(193), SITE(25033), t39359, uint32_t(1)); }); });
if (truthy(({ const Value t39360 = naked_23323; !truthy(t39360) ? t39360 : Value(less(z_23255, Value(500.0), 0)); }))) {
{
(void)f2408(l_23316, name_23317, z_23255, blur3_23260, tone3_22123, L5_22080, c2_22022, WX_22081, frost_22113, ground8_22116, snowy7_22112, white2_22074, airy2_22121, st6_22025, here3_22050);
continue;
}
}
(void)({ const double t39361 = thin4_23320; set(c2_22022->v, NM(30), Value(t39361), SITE(25034)); t39361; });
Value paint4_23327 = ({ const Value t39362[] = {f2592(z_23255, f2588((truthy(naked_23323) ? ({ const Value t39363[] = {day17_23326, ground8_22116->v, Value(0.35)}; call(G.mixc3_2555, undefined, t39363, uint32_t(3)); }) : day17_23326), Value(0.45), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25035)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25036))))))}; call(G.mixc3_2555, undefined, t39362, uint32_t(3)); }); Value soft9_23328 = (truthy(({ const Value t39366 = mo_22029->v; !truthy(t39366) ? t39366 : Value(less(z_23255, Value(200.0), 0)); })) ? ({ const Value t39364 = mo_22029->v; ({ const Value t39365[] = {Value(m3_23257)}; invoke(t39364, NM(211), SITE(25037), t39365, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23328, Value(1.5), 1)) {
{
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39367 = WX_22081->v; ({ const Value t39368[] = {carX_22053->v, Value(0.0), name_23317}; invoke(t39367, NM(708), SITE(25038), t39368, uint32_t(3)); }); }));
}
(void)({ const Value t39369[] = {c2_22022->v, G.css2_2554, G.area4_2671, l_23316, soft9_23328, paint4_23327, name_23317}; call(G.soften_339, undefined, t39369, uint32_t(7)); });
}
} else {
{
double tk_23329 = ((less(z_23255, Value(1200.0), 0) && (blur3_23260 < 12.0)) ? ({ double t39370 = (num(get(L5_22080->v, NM(1439), SITE(25039))) * (1.0 - (blur3_23260 / 12.0))); (t39370 * (1.0 - (0.6 * f2590(z_23255, st6_22025, here3_22050)))); }) : 0.0); bool own10_23330 = less(z_23255, Value(1200.0), 0); Value whole3_23331 = ({ const Value t39371[] = {name_23317}; call(G.kindOf_274, undefined, t39371, uint32_t(1)); });
if ((tk_23329 > 0.02)) {
{
(void)f2386(0.0, undefined, undefined, c2_22022, l_23316, tk_23329, WX_22081, name_23317, blur3_23260, whole3_23331, behind6_22065, sunX_22064, w_22027);
(void)({ Value t39378 = c2_22022->v; ({ const Value t39377 = ({ const Value t39372[] = {({ const Value t39373[] = {paint4_23327, ({ const Value t39374[] = {({ const Value t39375 = L5_22080->v; ({ const Value t39376[] = {leaf4_23324}; invoke(t39375, NM(66), SITE(25040), t39376, uint32_t(1)); }); }), get(L5_22080->v, NM(349), SITE(25041)), Value(0.68)}; call(G.mixc3_2555, undefined, t39374, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23329)))}; call(G.mixc3_2555, undefined, t39373, uint32_t(3)); })}; call(G.css2_2554, undefined, t39372, uint32_t(1)); }); set(t39378, NM(27), t39377, SITE(25042)); t39377; }); });
(void)({ const Value t39379[] = {Value(function(w2387, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t39379, uint32_t(1)); });
}
}
(void)({ Value t39384 = c2_22022->v; ({ const Value t39383 = ({ const Value t39380[] = {((tk_23329 > 0.002) ? ({ const Value t39381[] = {paint4_23327, get(L5_22080->v, NM(104), SITE(25043)), Value(((0.5 * tk_23329) * (1.0 - num(({ const Value t39382[] = {Value(std::fabs(num(sunD_22063->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39382, uint32_t(3)); })))))}; call(G.mixc3_2555, undefined, t39381, uint32_t(3)); }) : paint4_23327)}; call(G.css2_2554, undefined, t39380, uint32_t(1)); }); set(t39384, NM(27), t39383, SITE(25044)); t39383; }); });
(void)f2386(1.0, Value(!own10_23330), undefined, c2_22022, l_23316, tk_23329, WX_22081, name_23317, blur3_23260, whole3_23331, behind6_22065, sunX_22064, w_22027);
(void)({ const Value t39385[] = {Value(function(w2388, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t39385, uint32_t(1)); });
if (own10_23330) {
{
(void)f2386(2.0, undefined, undefined, c2_22022, l_23316, tk_23329, WX_22081, name_23317, blur3_23260, whole3_23331, behind6_22065, sunX_22064, w_22027);
if (((less(z_23255, Value(700.0), 0) && !truthy(({ const Value t39386 = get(element(l_23316, 0.0), NM(53), SITE(25045)); !truthy(t39386) ? t39386 : Value(less(soft9_23328, Value(1.5), 2)); }))) && !truthy(({ Value t39388; t39388 = ({ const Value t39389 = stems_23269; if (t39389.none()) goto L39387; element(t39389, name_23317); }); L39387: t39388; })))) {
(void)f2386(1.0, Value(true), ((blur3_23260 < 16.0) ? G.poly_2672 : G.area4_2671), c2_22022, l_23316, tk_23329, WX_22081, name_23317, blur3_23260, whole3_23331, behind6_22065, sunX_22064, w_22027);
}
}
}
}
}
if (truthy(({ const bool t39390 = ((less(white2_22074->v, Value(0.2), 1) && less(z_23255, Value(300.0), 0)) && (blur3_23260 < 14.0)); !t39390 ? Value(t39390) : get(element(l_23316, 0.0), NM(561), SITE(25046)); }))) {
{
(void)({ Value t39395 = c2_22022->v; ({ const Value t39394 = ({ const Value t39391[] = {({ const Value t39392[] = {get(L5_22080->v, NM(104), SITE(25047)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39393 = (0.2 + (0.16 * num(get(L5_22080->v, NM(606), SITE(25048))))); (t39393 + (0.64 * num(get(L5_22080->v, NM(576), SITE(25049))))); }))}; call(G.mixc3_2555, undefined, t39392, uint32_t(3)); }), Value((0.85 * num(white2_22074->v)))}; call(G.css2_2554, undefined, t39391, uint32_t(2)); }); set(t39395, NM(27), t39394, SITE(25050)); t39394; }); });
(void)f2392(l_23316, Value(function(w2389, "", 1, {l_23316, Value(reinterpret_cast<uint64_t>(WX_22081), 0), name_23317, Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2)), undefined, c2_22022);
}
}
if (truthy(({ const Value t39397 = ({ const Value t39396 = get(element(l_23316, 0.0), NM(53), SITE(25051)); !truthy(t39396) ? t39396 : Value(less(z_23255, Value(900.0), 0)); }); !truthy(t39397) ? t39397 : Value(less(soft9_23328, Value(1.5), 2)); }))) {
{
(void)({ Value t39408 = c2_22022->v; ({ const Value t39407 = ({ const Value t39398[] = {({ const Value t39399[] = {f2592(z_23255, ({ const Value t39400 = L5_22080->v; ({ const Value t39401[] = {({ const Value t39405 = ({ Value t39403; t39403 = ({ const Value t39404 = get(get(world_22024, NM(104), SITE(25052)), NM(1109), SITE(25053)); if (t39404.none()) goto L39402; element(t39404, name_23317); }); L39402: t39403; }); truthy(t39405) ? t39405 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39400, NM(193), SITE(25054), t39401, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25055)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25056))))))}; call(G.mixc3_2555, undefined, t39399, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39406[] = {Value((blur3_23260 / 20.0))}; call(G.clamp4_264, undefined, t39406, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t39398, uint32_t(2)); }); set(t39408, NM(27), t39407, SITE(25057)); t39407; }); });
(void)({ Value t39412 = Value(function(w2390, "", 1, {l_23316, Value(reinterpret_cast<uint64_t>(WX_22081), 0), name_23317, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(blur3_23260)}, 2)); f2392(l_23316, t39412, Value((less(z_23255, Value(700.0), 0) && !truthy(({ Value t39410; t39410 = ({ const Value t39411 = stems_23269; if (t39411.none()) goto L39409; element(t39411, name_23317); }); L39409: t39410; })))), c2_22022); });
}
}
if (truthy(({ const Value t39417 = ({ const Value t39416 = ({ Value t39414; t39414 = ({ const Value t39415 = stems_23269; if (t39415.none()) goto L39413; element(t39415, name_23317); }); L39413: t39414; }); !truthy(t39416) ? t39416 : Value(less(z_23255, Value(500.0), 0)); }); !truthy(t39417) ? t39417 : Value(less((less(soft9_23328, Value(1.5), 1) ? soft9_23328 : Value(blur3_23260)), Value(14.0), 0)); }))) {
{
(void)({ Value t39423 = c2_22022->v; ({ const Value t39422 = ({ const Value t39418[] = {({ const Value t39419[] = {f2592(z_23255, f2588(({ const Value t39420 = L5_22080->v; ({ const Value t39421[] = {element(stems_23269, name_23317)}; invoke(t39420, NM(193), SITE(25058), t39421, uint32_t(1)); }); }), Value(0.3), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25059)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25060))))))}; call(G.mixc3_2555, undefined, t39419, uint32_t(3)); })}; call(G.css2_2554, undefined, t39418, uint32_t(1)); }); set(t39423, NM(27), t39422, SITE(25061)); t39422; }); });
(void)f2392(l_23316, Value(function(w2391, "", 1, {l_23316, name_23317, Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2)), Value(1.0), c2_22022);
}
}
if (less(z_23255, Value(700.0), 0)) {
{
(void)({ Value t39429 = c2_22022->v; ({ const Value t39428 = ({ const Value t39424[] = {({ const Value t39425[] = {line10_22119->v, day17_23326, Value((0.3 * num(get(L5_22080->v, NM(576), SITE(25062)))))}; call(G.mixc3_2555, undefined, t39425, uint32_t(3)); }), Value(({ double t39427 = ((close3_23261 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39426[] = {Value(((less(soft9_23328, Value(1.5), 1) ? (num(soft9_23328) * 1.6) : blur3_23260) / 16.0))}; call(G.clamp4_264, undefined, t39426, uint32_t(1)); })))); (t39427 * (1.0 - f2590(z_23255, st6_22025, here3_22050))); }))}; call(G.css2_2554, undefined, t39424, uint32_t(2)); }); set(t39429, NM(289), t39428, SITE(25063)); t39428; }); });
(void)({ const double t39430 = 0.8; set(c2_22022->v, NM(290), Value(t39430), SITE(25064)); t39430; });
(void)({ const Value t39431 = c2_22022->v; invoke(t39431, NM(291), SITE(25065), nullptr, uint32_t(0)); });
}
}
if (((less(z_23255, Value(480.0), 0) && less(soft9_23328, Value(1.5), 2)) && (blur3_23260 < 20.0))) {
(void)f2395(l_23316, name_23317, paint4_23327, leaf4_23324, z_23255, (1.0 - num(({ const Value t39432[] = {Value(((blur3_23260 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39432, uint32_t(1)); }))), c2_22022, L5_22080, airy2_22121, WX_22081, st6_22025, here3_22050);
}
if ((((less(z_23255, Value(100.0), 0) && less(({ Value t39433 = get(L5_22080->v, NM(585), SITE(25066)); add(t39433, get(L5_22080->v, NM(575), SITE(25067))); }), Value(0.02), 1)) && (blur3_23260 < 9.0)) && (((equal(name_23317, TX(225)) || equal(name_23317, TX(1979))) || equal(name_23317, TX(24))) || equal(name_23317, TX(542))))) {
{
(void)({ const Value t39434 = c2_22022->v; invoke(t39434, NM(119), SITE(25068), nullptr, uint32_t(0)); });
{ double i_23352 = 0.0;
for (; ({ double t39436 = i_23352; less(Value(t39436), lengthOf(l_23316, SITE(25069)), 0); }); (void)(i_23352 = (i_23352 + 5.0))) {
{
Value T7_23353 = element(l_23316, (i_23352 + 3.0));
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39437 = WX_22081->v; ({ const Value t39438[] = {element(l_23316, (i_23352 + 1.0)), element(l_23316, (i_23352 + 4.0)), name_23317}; invoke(t39437, NM(708), SITE(25070), t39438, uint32_t(3)); }); }));
}
(void)({ const Value t39439[] = {c2_22022->v, element(l_23316, i_23352), ({ Value t39441 = element(l_23316, (i_23352 + 1.0)); add(t39441, Value(({ double t39440 = (num(T7_23353) * 0.055); (t39440 * num(get(L5_22080->v, NM(271), SITE(25071)))); }))); }), Value(({ Value t39442 = element(l_23316, (i_23352 + 2.0)); (num(t39442) - (num(T7_23353) * 0.27)); })), Value((num(T7_23353) * 0.66)), Value(0.92)}; call(G.poly_2672, undefined, t39439, uint32_t(6)); });
}
} }
(void)({ Value t39449 = c2_22022->v; ({ const Value t39448 = ({ const Value t39443[] = {({ const Value t39444[] = {({ const Value t39445 = L5_22080->v; ({ const Value t39446[] = {leaf4_23324}; invoke(t39445, NM(66), SITE(25072), t39446, uint32_t(1)); }); }), get(L5_22080->v, NM(349), SITE(25073)), Value(0.16)}; call(G.mixc3_2555, undefined, t39444, uint32_t(3)); }), Value(((0.4 * ({ Value t39447 = get(L5_22080->v, NM(575), SITE(25074)); Jmax(num(t39447), (0.6 * num(get(L5_22080->v, NM(585), SITE(25075))))); })) * (1.0 - (blur3_23260 / 9.0))))}; call(G.css2_2554, undefined, t39443, uint32_t(2)); }); set(t39449, NM(27), t39448, SITE(25076)); t39448; }); });
(void)({ const Value t39450 = c2_22022->v; invoke(t39450, NM(204), SITE(25077), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39451 = 1.0; set(c2_22022->v, NM(30), Value(t39451), SITE(25078)); t39451; });
return undefined;
}
Value w2382(const Call& c) { (void)c; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22023 = c.fn->held_()[4]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22024 = c.fn->held_()[9]; Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22180 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22025 = c.fn->held_()[12]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22109 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22082 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22086 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22084 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22108 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22063 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22085 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22176 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22177 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22112 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22065 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2382(c[0], c[1], f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, smear_22124, WX_22081, land2_22040, world_22024, RG_22036, blocked_22180, st6_22025, PX_22058, PY_22059, bot_22056, bare6_22071, GOLDS_22109, L5_22080, SUN2_22082, SOFT11_22083, onGround_22086, seaNow_22148, CASTS_22084, LEAFS2_22108, doy_22069, autumn2_22070, c2_22022, tone3_22123, frost_22113, ground8_22116, mo_22029, airy2_22121, sunD_22063, white2_22074, line10_22119, yh_22055, H0_22052, ROW8_22085, tunnels_22176, stations_22177, here3_22050, snowy7_22112, behind6_22065, sunX_22064, w_22027)); }
// stroll2 84951
Value f2449(Value q2_23804, Value reach9_23805, Value speed_23806, Value look7_23807, Value pet2_23808, Value friend2_23809, Box* time_22037, Box* folk4_22247, Box* animal_22249, Box* note2_22128, Box* c2_22022, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* WX_22081, Box* f3_22043, Box* dz_22035, Box* PY_22059, Value world_22024, Box* land2_22040, Box* tone3_22123, Box* L5_22080, Box* line10_22119, Box* airy2_22121, Box* carX_22053, Box* s2_22045, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* k_22042, Box* H0_22052, Box* yh_22055, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* lives_22243, Box* herd_22251, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { 
double T7_23810 = ((num(reach9_23805) * 2.0) / num(speed_23806)); double u_23811 = Jmod(num(({ double t40936 = (num(time_22037->v) / T7_23810); add(Value(t40936), ({ const Value t40934 = q2_23804; ({ const Value t40935[] = {Value(1.0)}; invoke(t40934, NM(61), SITE(25945), t40935, uint32_t(1)); }); })); })), 2.0); double go4_23812 = ((u_23811 < 1.0) ? u_23811 : (2.0 - u_23811)); double dir_23813 = ((u_23811 < 1.0) ? 1.0 : (-1.0)); Value X12_23814 = ({ Value t40937 = get(q2_23804, NM(103), SITE(25946)); add(t40937, Value((((go4_23812 - 0.5) * 2.0) * num(reach9_23805)))); }); double walk6_23815 = ({ double t40938 = ((((go4_23812 * num(reach9_23805)) * 2.0) / 0.72) * M_PI); (t40938 * (truthy(get(look7_23807, NM(152), SITE(25948))) ? (1.0 / num(get(look7_23807, NM(152), SITE(25947)))) : 1.0)); });
(void)({ Value t40940 = get(q2_23804, NM(493), SITE(25949)); f2447(X12_23814, t40940, ({ Obj* t40939 = object(5); copyInto(t40939, look7_23807); t40939->put(NM(496), Value(walk6_23815)); t40939->put(NM(370), Value(dir_23813)); t40939->put(NM(1130), pet2_23808); t40939->put(NM(80), add(Value(700000.0), get(q2_23804, NM(495), SITE(25950)))); Value{t40939}; }), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, time_22037, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
if (truthy(friend2_23809)) {
(void)({ double t40942 = (num(X12_23814) - (dir_23813 * 1.1)); Value t40943 = get(q2_23804, NM(493), SITE(25951)); f2447(Value(t40942), t40943, ({ Obj* t40941 = object(5); copyInto(t40941, friend2_23809); t40941->put(NM(496), Value((walk6_23815 + 1.0))); t40941->put(NM(370), Value(dir_23813)); t40941->put(NM(152), Value(0.97)); t40941->put(NM(80), add(Value(800000.0), get(q2_23804, NM(495), SITE(25952)))); Value{t40941}; }), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, time_22037, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
}
if (truthy(pet2_23808)) {
(void)({ Value t40947 = add(X12_23814, Value((dir_23813 * 1.5))); Value t40948 = get(q2_23804, NM(493), SITE(25953)); f2450(pet2_23808, t40947, t40948, made(SHAPE(481), {Value(dir_23813), Value((walk6_23815 * 1.8)), ({ Value t40946 = listed({TX(2021), TX(2022), TX(2023)}); element(t40946, double(i32((num(({ const Value t40944 = q2_23804; ({ const Value t40945[] = {Value(6.0)}; invoke(t40944, NM(61), SITE(25954), t40945, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22037->v) * 5.0))}), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, airy2_22121, time_22037, line10_22119, WX_22081, here3_22050, carX_22053, s2_22045, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
}
return undefined;
}
Value w2449(const Call& c) { (void)c; Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22023 = c.fn->held_()[6]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22025 = c.fn->held_()[20]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2449(c[0], c[1], c[2], c[3], c[4], c[5], time_22037, folk4_22247, animal_22249, note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, lives_22243, herd_22251, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); }
// blinkOn 85001
bool f2457(Value p_23877, Box* time_22037) { 
return ({ double t41084 = Jmod(num(time_22037->v), num(p_23877)); (t41084 < (num(p_23877) / 2.0)); });
}
Value w2457(const Call& c) { (void)c; Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2457(c[0], time_22037)); }
// w2 85438
double f2486(Value X_24026, Value q2_24021) { Globals& G = *now_; 
return ({ Value t41482 = get(G.BAY_1969, NM(62), SITE(26254)); (num(t41482) * ({ Value t41481 = ({ const Value t41477[] = {X_24026, get(q2_24021, NM(60), SITE(26255)), ({ Value t41478 = get(q2_24021, NM(60), SITE(26256)); add(t41478, get(G.BAY_1969, NM(617), SITE(26257))); })}; call(G.ease_267, undefined, t41477, uint32_t(3)); }); Jmin(num(t41481), (1.0 - num(({ const Value t41479[] = {X_24026, Value(({ Value t41480 = get(q2_24021, NM(129), SITE(26258)); (num(t41480) - num(get(G.BAY_1969, NM(617), SITE(26259)))); })), get(q2_24021, NM(129), SITE(26260))}; call(G.ease_267, undefined, t41479, uint32_t(3)); })))); })); });
}
// shines 86028
Value f2536(Value q2_24375, Value T_2_24360, Box* L5_22080, Value z_24342, Box* airy2_22121, Value st6_22025, Box* here3_22050, double kin6_24346, Box* tone3_22123, Value o_24341, double lit__24347, Box* ground8_22116) { Globals& G = *now_; 
Value b_24376 = f2532(q2_24375, L5_22080, z_24342, airy2_22121, st6_22025, here3_22050); Value l_24377 = listed({made(SHAPE(486), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42459[] = {({ const Value t42460[] = {b_24376, f2532(f2531(TX(309), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050), L5_22080, z_24342, airy2_22121, st6_22025, here3_22050), Value(0.55)}; call(G.mixc3_2555, undefined, t42460, uint32_t(3)); })}; call(G.css2_2554, undefined, t42459, uint32_t(1)); })})});
if (truthy(T_2_24360)) {
(void)({ const Value t42461 = l_24377; ({ const Value t42462[] = {made(SHAPE(487), {get(T_2_24360, NM(7), SITE(26892)), get(T_2_24360, NM(8), SITE(26893)), get(T_2_24360, NM(152), SITE(26894)), ({ const Value t42463[] = {({ const Value t42464[] = {b_24376, ({ const Value t42465[] = {get(T_2_24360, NM(186), SITE(26895))}; call(G.hex5_2553, undefined, t42465, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t42464, uint32_t(3)); })}; call(G.css2_2554, undefined, t42463, uint32_t(1)); })})}; invoke(t42461, NM(2), SITE(26896), t42462, uint32_t(1)); }); });
}
return l_24377;
}
// function 86508
Value w2692(const Call& c) { (void)c;   const Value T7_25144 = c.fn->held_()[0]; const Value x_25135 = c.fn->held_()[1]; const Value dir_25128 = c.fn->held_()[2]; const double lean6_25147 = num(c.fn->held_()[3]);  Value a2_25166 = c[0]; 
return ({ const Value t43664 = listed({get(T7_25144, NM(368), SITE(27609)), get(T7_25144, NM(369), SITE(27610))}); ({ const Value t43665[] = {Value(function(w2693, "", 1, {x_25135, dir_25128, a2_25166, Value(lean6_25147)}, 2))}; invoke(t43664, NM(16), SITE(27611), t43665, uint32_t(1)); }); });
}
// tint4 89878
Value f2764(Value q2_25550, Value mixc18_25531, Value L5_25529, Value glowK_25537, Value K2_25522, Value z_25534) { 
return f2763(({ const Value t44560[] = {({ const Value t44561[] = {({ const Value t44562 = L5_25529; ({ const Value t44563[] = {q2_25550}; invoke(t44562, NM(193), SITE(28283), t44563, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25537)))}; call(mixc18_25531, undefined, t44561, uint32_t(3)); }), get(L5_25529, NM(104), SITE(28284)), Value((0.24 * (1.0 - num(get(L5_25529, NM(576), SITE(28285))))))}; call(mixc18_25531, undefined, t44560, uint32_t(3)); }), mixc18_25531, L5_25529, K2_25522, z_25534);
}
// r4 91930
Value f2860(double n3_26269, double s2_26259) { Globals& G = *now_; 
return ({ const Value t45990[] = {Value(s2_26259), Value(n3_26269)}; call(G.hash_268, undefined, t45990, uint32_t(2)); });
}
// eyes 98509
Value f2989(Value K2_27131, Value q2_27132, Value T6_27133, double r4_27134, double h4_27135) { Globals& G = *now_; 
Value see3_27136 = ({ const Value t47866 = get(K2_27131, NM(207), SITE(30235)); ({ const Value t47867[] = {({ const Value t47868 = T6_27133; ({ const Value t47869[] = {Value(89.0)}; invoke(t47868, NM(61), SITE(30236), t47869, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t47866, NM(220), SITE(30237), t47867, uint32_t(4)); }); });
if (less(see3_27136, Value(0.01), 0)) {
return undefined;
}
{ double j_27137 = 0.0;
for (; (j_27137 < 2.0); (j_27137 = (j_27137 + 1.0))) {
{
Value P15_27138 = ({ const Value t47871[] = {K2_27131, ({ Value t47874 = get(q2_27132, NM(103), SITE(30238)); add(t47874, Value(((r4_27134 * (num(({ const Value t47872 = T6_27133; ({ const Value t47873[] = {Value((90.0 + j_27137))}; invoke(t47872, NM(61), SITE(30239), t47873, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27132, NM(493), SITE(30240))}; call(G.spot_3091, undefined, t47871, uint32_t(3)); });
if ((std::sin(({ double t47875 = (num(get(K2_27131, NM(502), SITE(30241))) * 0.7); (t47875 + (j_27137 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t47876(listed({Value(0.0), Value(0.14)})); t47876.next();) { Value a2_27139 = t47876.now();
{
(void)({ Value t47880 = get(K2_27131, NM(186), SITE(30243)); ({ const Value t47879 = ({ const Value t47877 = K2_27131; ({ const Value t47878[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27136)))}; invoke(t47877, NM(555), SITE(30242), t47878, uint32_t(2)); }); }); set(t47880, NM(27), t47879, SITE(30244)); t47879; }); });
(void)({ const Value t47881 = get(K2_27131, NM(186), SITE(30245)); ({ const Value t47882[] = {({ const Value t47883 = P15_27138; ({ const Value t47884[] = {a2_27139}; invoke(t47883, NM(477), SITE(30246), t47884, uint32_t(1)); }); }), ({ const Value t47885 = P15_27138; ({ const Value t47886[] = {Value(h4_27135)}; invoke(t47885, NM(560), SITE(30247), t47886, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t47881, NM(46), SITE(30248), t47882, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// mat5 99399
Value f3012(Value q2_27245, Value K2_27234, Value z_27241) { 
return ({ const Value t48168 = K2_27234; ({ const Value t48169[] = {({ const Value t48170 = K2_27234; ({ const Value t48171[] = {({ const Value t48172 = K2_27234; ({ const Value t48173[] = {z_27241, ({ const Value t48174 = get(K2_27234, NM(207), SITE(30406)); ({ const Value t48175[] = {q2_27245}; invoke(t48174, NM(193), SITE(30407), t48175, uint32_t(1)); }); })}; invoke(t48172, NM(372), SITE(30408), t48173, uint32_t(2)); }); }), get(get(K2_27234, NM(207), SITE(30409)), NM(104), SITE(30410)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27234, NM(207), SITE(30411)), NM(576), SITE(30412)))))))}; invoke(t48170, NM(556), SITE(30413), t48171, uint32_t(3)); }); })}; invoke(t48168, NM(555), SITE(30414), t48169, uint32_t(1)); }); });
}
Value w3012(const Call& c) { (void)c; const Value K2_27234 = c.fn->held_()[0]; const Value z_27241 = c.fn->held_()[1]; return Value(f3012(c[0], K2_27234, z_27241)); }
// stand3 99874
Value f3035(Value K2_27483, Value X_27484, Value z_27485, double i_27486, Value o_27487) { Globals& G = *now_; if (missing(o_27487)) o_27487 = Value(object()); 
double m3_27488 = ({ Value t48652 = get(K2_27483, NM(116), SITE(30718)); (num(t48652) / num(add(z_27485, get(K2_27483, NM(587), SITE(30719))))); }); Value y_27489 = ({ const Value t48659 = get(o_27487, NM(8), SITE(30720)); !t48659.none() ? t48659 : add(({ const Value t48653 = K2_27483; ({ const Value t48654[] = {(less(z_27485, Value(52.0), 0) ? ({ const Value t48655 = get(K2_27483, NM(500), SITE(30721)); ({ const Value t48656[] = {X_27484}; invoke(t48655, NM(42), SITE(30722), t48656, uint32_t(1)); }); }) : ({ const Value t48657 = get(K2_27483, NM(104), SITE(30723)); ({ const Value t48658[] = {X_27484, z_27485}; invoke(t48657, NM(81), SITE(30724), t48658, uint32_t(2)); }); })), z_27485}; invoke(t48653, NM(593), SITE(30725), t48654, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27490 = ({ const Value t48660 = K2_27483; ({ const Value t48661[] = {get(K2_27483, NM(49), SITE(30726)), Value((0.72 * (1.0 - num(({ const Value t48662 = K2_27483; ({ const Value t48663[] = {z_27485}; invoke(t48662, NM(589), SITE(30727), t48663, uint32_t(1)); }); })))))}; invoke(t48660, NM(555), SITE(30728), t48661, uint32_t(2)); }); }); Value P15_27491 = ({ const Value t48664[] = {K2_27483, ({ const Value t48665 = K2_27483; ({ const Value t48666[] = {X_27484, z_27485}; invoke(t48665, NM(592), SITE(30729), t48666, uint32_t(2)); }); }), y_27489, Value(m3_27488), ink2_27490, ({ const Value t48667 = get(o_27487, NM(370), SITE(30730)); truthy(t48667) ? t48667 : Value(1.0); })}; call(G.pen4_2825, undefined, t48664, uint32_t(6)); }); Value mat5_27492 = (less(z_27485, Value(100.0), 0) ? ({ const Value t48668[] = {K2_27483}; call(G.near5_2823, undefined, t48668, uint32_t(1)); }) : Value(function(w3036, "", 1, {K2_27483, z_27485}, 2))); Value r4_27493 = Value(function(w3037, "r4", 1, {Value(i_27486)}, 2)); Value L5_27494 = get(K2_27483, NM(207), SITE(30731)); Value area6_27495 = get(P15_27491, NM(562), SITE(30732));
(void)({ const Value t48669 = Value(function(w3038, "", 2, {area6_27495, P15_27491, Value(m3_27488)}, 2)); set(P15_27491, NM(562), t48669, SITE(30733)); t48669; });
double out10_27496 = (1.0 - num(({ const Value t48670 = L5_27494; ({ const Value t48671[] = {f3037(Value(90.0), i_27486), ({ const Value t48672 = get(o_27487, NM(656), SITE(30734)); !t48672.none() ? t48672 : Value((-3.0)); }), Value((num(({ const Value t48673 = get(o_27487, NM(656), SITE(30735)); !t48673.none() ? t48673 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48670, NM(220), SITE(30736), t48671, uint32_t(4)); }); }))); Value S44_27497 = made(SHAPE(525), {K2_27483, P15_27491, mat5_27492, r4_27493, X_27484, z_27485, Value(i_27486), Value(m3_27488), Value(out10_27496), get(L5_27494, NM(65), SITE(30737)), ink2_27490, ({ const Value t48674[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27492, undefined, t48674, uint32_t(1)); }), Value((m3_27488 > 4.5)), Value(function(w3039, "pick", 2, {r4_27493, Value(i_27486)}, 2))});
(void)({ const Value t48675 = Value(function(w3040, "", 1, {Value(out10_27496), K2_27483}, 2)); set(S44_27497, NM(233), t48675, SITE(30738)); t48675; });
(void)({ const Value t48676 = Value(function(w3041, "", 1, {K2_27483, Value(i_27486), o_27487, S44_27497, X_27484, z_27485}, 2)); set(S44_27497, NM(505), t48676, SITE(30739)); t48676; });
(void)({ const Value t48677 = Value(function(w3042, "", 2, {L5_27494, Value(out10_27496), P15_27491, K2_27483, Value(m3_27488)}, 2)); set(S44_27497, NM(1664), t48677, SITE(30740)); t48677; });
(void)({ const double t48678 = Jmax(1.0, (0.07 * m3_27488)); set(S44_27497, NM(407), Value(t48678), SITE(30741)); t48678; });
return S44_27497;
}
// either3 101473
Value f3129(Value k_28203, Value A3_28200, Value B14_28201) { 
return ({ const Value t50112 = element(A3_28200, k_28203); truthy(t50112) ? t50112 : element(B14_28201, k_28203); });
}
// function 103632
Value w3182(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28704 = num(c.fn->held_()[0]); const double b_28705 = num(c.fn->held_()[1]); const double h4_28706 = num(c.fn->held_()[2]);  Value __28710 = c[0]; Value e_28711 = c[1]; 
return listed({listed({({ const Value t51314[] = {Value(a2_28704), Value(b_28705), Value((num(add(e_28711, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51314, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51315[] = {Value(a2_28704), Value(b_28705), Value((num(add(e_28711, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51315, uint32_t(3)); }), Value((h4_28706 + 0.1))})});
}
// r4 103912
Value f3204(Value n3_28948, Value world_28922, Box* i_28942) { Globals& G = *now_; 
return ({ const Value t51782[] = {get(world_28922, NM(492), SITE(32488)), add(Value(2450.0), n3_28948), i_28942->v}; call(G.hash_268, undefined, t51782, uint32_t(3)); });
}
Value w3204(const Call& c) { (void)c; const Value world_28922 = c.fn->held_()[0]; Box* i_28942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3204(c[0], world_28922, i_28942)); }
// grass 109616
Value f3280(Value K2_29656, Value n3_29657, Value z_29658, Value i0_29659, Value N8_29660, Value x02_29661, Value dx_29662, Value SP_29663, Value Y_29664) { Globals& G = *now_; 
const Value t53206 = K2_29656; needObject(t53206); Value c2_29665 = get(t53206, NM(186), SITE(33310)); Value css12_29666 = get(t53206, NM(555), SITE(33311)); Value L5_29667 = get(t53206, NM(207), SITE(33312)); Value world_29668 = get(t53206, NM(500), SITE(33313)); Value PX_29669 = get(t53206, NM(592), SITE(33314)); Value PY_29670 = get(t53206, NM(593), SITE(33315)); Value land2_29671 = get(t53206, NM(104), SITE(33316)); Value G22_29672 = element(G.BLADES_3448, z_29658); double m3_29673 = ({ Value t53207 = get(K2_29656, NM(116), SITE(33317)); (num(t53207) / num(add(z_29658, get(K2_29656, NM(587), SITE(33318))))); }); double a2_29674 = std::floor(((num(i0_29659) * num(dx_29662)) / num(G22_29672))); double b_29675 = std::ceil(((num(add(i0_29659, N8_29660)) * num(dx_29662)) / num(G22_29672))); double deep4_29676 = ({ Value t53210 = ({ const Value t53208[] = {Value(0.0), Value((num(z_29658) * 0.7))}; call(PY_29670, undefined, t53208, uint32_t(2)); }); (num(t53210) - num(({ const Value t53209[] = {Value(0.0), z_29658}; call(PY_29670, undefined, t53209, uint32_t(2)); }))); }); double wind_29677 = ({ double t53211 = (std::sin((num(get(K2_29656, NM(502), SITE(33319))) * 0.9)) * 0.06); (t53211 + ((0.05 * num(get(get(K2_29656, NM(501), SITE(33320)), NM(578), SITE(33321)))) / 10.0)); });
for (Walk t53212(listed({Value(0.0), Value(1.0)})); t53212.next();) { Value two11_29678 = t53212.now();
{
(void)({ const Value t53213 = c2_29665; invoke(t53213, NM(119), SITE(33322), nullptr, uint32_t(0)); });
{ double i_29679 = a2_29674;
for (; (i_29679 <= b_29675); (i_29679 = (i_29679 + 1.0))) {
{
if (!equal(Value(double(i32(i_29679) & i32(1.0))), two11_29678)) {
continue;
}
Value r4_29680 = ({ const Value t53215[] = {get(world_29668, NM(492), SITE(33323)), add(Value(1720.0), n3_29657), Value(i_29679)}; call(G.hash_268, undefined, t53215, uint32_t(3)); }); double X_29681 = (num(add(Value(i_29679), r4_29680)) * num(G22_29672));
if ((({ Value t53217 = ({ const Value t53216[] = {get(world_29668, NM(492), SITE(33324)), add(Value(1724.0), n3_29657), Value((X_29681 / (num(G22_29672) * 9.0)))}; call(G.noise_269, undefined, t53216, uint32_t(3)); }); less(t53217, Value(((num(r4_29680) * 1.1) - 0.5)), 0); }) || less(({ const Value t53218[] = {K2_29656, Value(X_29681), TX(2237)}; call(G.share5_3445, undefined, t53218, uint32_t(3)); }), r4_29680, 0))) {
continue;
}
Value h0_29682 = ({ Value t53221 = get(element(get(land2_29671, NM(855), SITE(33325)), n3_29657), NM(140), SITE(33326)); element(t53221, ({ const Value t53219 = land2_29671; ({ const Value t53220[] = {n3_29657, get(K2_29656, NM(116), SITE(33327)), Value(Jround((X_29681 / num(dx_29662))))}; invoke(t53219, NM(1494), SITE(33328), t53220, uint32_t(3)); }); })); }); Value lev_29683 = ({ const Value t53226 = ({ Value t53223; t53223 = ({ const Value t53225 = get(({ Value t53224 = get(K2_29656, NM(646), SITE(33329)); element(t53224, get(K2_29656, NM(647), SITE(33330))); }), NM(701), SITE(33331)); if (t53225.none()) goto L53222; get(t53225, NM(702), SITE(33332)); }); L53222: t53223; }); truthy(t53226) ? t53226 : Value(0.0); });
if (less(h0_29682, add(lev_29683, Value(0.1)), 0)) {
continue;
}
Value x_29684 = ({ const Value t53227[] = {Value(X_29681), z_29658}; call(PX_29669, undefined, t53227, uint32_t(2)); }); Value y_29685 = ({ Value t53230 = ({ const Value t53228[] = {h0_29682, z_29658}; call(PY_29670, undefined, t53228, uint32_t(2)); }); add(t53230, Value(((deep4_29676 * Jpow(num(({ const Value t53229[] = {Value(i_29679), Value(5.0), n3_29657}; call(G.hash_268, undefined, t53229, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29686 = ({ double t53232 = ((0.55 + (1.1 * num(({ const Value t53231[] = {Value(i_29679), Value(3.0), n3_29657}; call(G.hash_268, undefined, t53231, uint32_t(3)); })))) * m3_29673); (t53232 * (less(z_29658, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53233 = c2_29665; ({ const Value t53234[] = {x_29684, y_29685}; invoke(t53233, NM(326), SITE(33333), t53234, uint32_t(2)); }); });
(void)({ const Value t53235 = c2_29665; ({ const Value t53236[] = {add(x_29684, Value((T6_29686 * ((wind_29677 * 3.0) + (0.5 * (num(({ const Value t53237[] = {Value(i_29679), Value(7.0), n3_29657}; call(G.hash_268, undefined, t53237, uint32_t(3)); })) - 0.5)))))), Value((num(y_29685) - T6_29686))}; invoke(t53235, NM(276), SITE(33334), t53236, uint32_t(2)); }); });
if (less(z_29658, Value(200.0), 0)) {
{
(void)({ const Value t53238 = c2_29665; ({ const Value t53239[] = {add(x_29684, Value(1.5)), y_29685}; invoke(t53238, NM(326), SITE(33335), t53239, uint32_t(2)); }); });
(void)({ const Value t53240 = c2_29665; ({ const Value t53241[] = {({ Value t53243 = add(x_29684, Value(1.5)); add(t53243, Value((T6_29686 * ((wind_29677 * 3.0) + (0.7 * (num(({ const Value t53242[] = {Value(i_29679), Value(8.0), n3_29657}; call(G.hash_268, undefined, t53242, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29685) - (T6_29686 * 0.7)))}; invoke(t53240, NM(276), SITE(33336), t53241, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53253 = ({ const Value t53244[] = {(truthy(two11_29678) ? ({ const Value t53245 = K2_29656; ({ const Value t53246[] = {z_29658, ({ const Value t53247 = L5_29667; ({ const Value t53248[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53247, NM(193), SITE(33337), t53248, uint32_t(1)); }); })}; invoke(t53245, NM(372), SITE(33338), t53246, uint32_t(2)); }); }) : ({ const Value t53249 = K2_29656; ({ const Value t53250[] = {z_29658, ({ const Value t53251 = L5_29667; ({ const Value t53252[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53251, NM(193), SITE(33339), t53252, uint32_t(1)); }); })}; invoke(t53249, NM(372), SITE(33340), t53250, uint32_t(2)); }); })), Value(0.8)}; call(css12_29666, undefined, t53244, uint32_t(2)); }); set(c2_29665, NM(289), t53253, SITE(33341)); t53253; });
(void)({ const double t53254 = 0.9; set(c2_29665, NM(290), Value(t53254), SITE(33342)); t53254; });
(void)({ const Value t53255 = c2_29665; invoke(t53255, NM(291), SITE(33343), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111224
Value w3295(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29774 = c.fn->held_()[0]; const double id_29778 = num(c.fn->held_()[1]); const Value L5_29777 = c.fn->held_()[2]; const Value z_29775 = c.fn->held_()[3]; const Value K2_29773 = c.fn->held_()[4];  Value c2_29796 = c[0]; Value dim15_29797 = c[1]; Value put7_29798 = c[2]; 
if (equal(get(o_29774, NM(152), SITE(33479)), TX(2244))) {
(void)({ const Value t53477[] = {G.SWOOSH_3465, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29778, 3.0)), Value(false)}; call(put7_29798, undefined, t53477, uint32_t(3)); });
} else {
if (equal(get(o_29774, NM(152), SITE(33480)), TX(1162))) {
{
(void)({ const Value t53478[] = {G.CONE_3467, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29798, undefined, t53478, uint32_t(2)); });
(void)({ const Value t53479 = c2_29796; invoke(t53479, NM(119), SITE(33481), nullptr, uint32_t(0)); });
(void)({ const Value t53480 = c2_29796; ({ const Value t53481[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3409)}; invoke(t53480, NM(275), SITE(33482), t53481, uint32_t(5)); }); });
(void)({ const Value t53483 = ({ const Value t53482[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29797, undefined, t53482, uint32_t(1)); }); set(c2_29796, NM(27), t53483, SITE(33483)); t53483; });
(void)({ const Value t53484 = c2_29796; invoke(t53484, NM(204), SITE(33484), nullptr, uint32_t(0)); });
(void)({ const Value t53485 = c2_29796; invoke(t53485, NM(291), SITE(33485), nullptr, uint32_t(0)); });
(void)({ const Value t53486[] = {G.AWNING_3466, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29798, undefined, t53486, uint32_t(2)); });
}
}
}
if ((less(get(L5_29777, NM(65), SITE(33486)), Value(0.01), 1) && equal(get(o_29774, NM(152), SITE(33487)), TX(2245)))) {
{
double px3_29799 = ({ double t53487 = (1.6 * num(add(z_29775, get(K2_29773, NM(587), SITE(33488))))); (t53487 / num(get(K2_29773, NM(116), SITE(33489)))); });
(void)({ const Value t53490 = ({ const Value t53488 = K2_29773; ({ const Value t53489[] = {G.WARM18_3411, Value((0.9 * num(get(L5_29777, NM(65), SITE(33490)))))}; invoke(t53488, NM(555), SITE(33491), t53489, uint32_t(2)); }); }); set(c2_29796, NM(27), t53490, SITE(33492)); t53490; });
{ double x_29800 = (-4.0);
for (; (x_29800 <= 4.0); (void)(x_29800 = (x_29800 + 0.8))) {
(void)({ const Value t53492 = c2_29796; ({ const Value t53493[] = {Value(x_29800), Value(2.62), Value(px3_29799), Value(px3_29799)}; invoke(t53492, NM(46), SITE(33493), t53493, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// floor6 116828
Value f3426(Value K2_30891, Value Q6_30892, Value z_30893, Value col_30894, double drop4_30895) { Globals& G = *now_; if (missing(drop4_30895)) drop4_30895 = 0.0; 
if (truthy(get(K2_30891, NM(1720), SITE(34963)))) {
return undefined;
}
const Value t56027 = listOf(({ const Value t56026[] = {K2_30891, z_30893, Value(4.0)}; call(G.span3_3681, undefined, t56026, uint32_t(3)); })); Value x02_30896 = element(t56027, 0.0); Value x12_30897 = element(t56027, 1.0); double a2_30898 = Jmax(num(x02_30896), (num(({ const Value t56028 = Q6_30892; ({ const Value t56029[] = {z_30893}; invoke(t56028, NM(60), SITE(34964), t56029, uint32_t(1)); }); })) - 9.0)); double b_30899 = Jmin(num(x12_30897), num(add(({ const Value t56030 = Q6_30892; ({ const Value t56031[] = {z_30893}; invoke(t56030, NM(129), SITE(34965), t56031, uint32_t(1)); }); }), Value(9.0))));
if ((b_30899 <= a2_30898)) {
return undefined;
}
const Value t56032 = K2_30891; needObject(t56032); Value c2_30900 = get(t56032, NM(186), SITE(34966)); double G22_30901 = Jmax(6.0, (num(z_30893) * 0.06));
(void)({ const Value t56033 = c2_30900; invoke(t56033, NM(119), SITE(34967), nullptr, uint32_t(0)); });

(void)({ const Value t56034 = c2_30900; ({ const Value t56035[] = {({ const Value t56036 = K2_30891; ({ const Value t56037[] = {Value(a2_30898), z_30893}; invoke(t56036, NM(592), SITE(34968), t56037, uint32_t(2)); }); }), f3427(a2_30898, K2_30891, Q6_30892, drop4_30895, z_30893)}; invoke(t56034, NM(326), SITE(34969), t56035, uint32_t(2)); }); });
{ double X_30905 = (std::ceil((a2_30898 / G22_30901)) * G22_30901);
for (; (X_30905 < b_30899); (void)(X_30905 = (X_30905 + G22_30901))) {
(void)({ const Value t56039 = c2_30900; ({ const Value t56040[] = {({ const Value t56041 = K2_30891; ({ const Value t56042[] = {Value(X_30905), z_30893}; invoke(t56041, NM(592), SITE(34970), t56042, uint32_t(2)); }); }), f3427(X_30905, K2_30891, Q6_30892, drop4_30895, z_30893)}; invoke(t56039, NM(276), SITE(34971), t56040, uint32_t(2)); }); });
} }
(void)({ const Value t56043 = c2_30900; ({ const Value t56044[] = {({ const Value t56045 = K2_30891; ({ const Value t56046[] = {Value(b_30899), z_30893}; invoke(t56045, NM(592), SITE(34972), t56046, uint32_t(2)); }); }), f3427(b_30899, K2_30891, Q6_30892, drop4_30895, z_30893)}; invoke(t56043, NM(276), SITE(34973), t56044, uint32_t(2)); }); });
double zb_30903 = Jmax(37.0, (num(z_30893) * 0.45));
(void)({ const Value t56047 = c2_30900; ({ const Value t56048[] = {({ Value t56053 = ({ const Value t56049 = K2_30891; ({ const Value t56050[] = {Value(Jmin(b_30899, num(({ const Value t56051 = Q6_30892; ({ const Value t56052[] = {Value(zb_30903)}; invoke(t56051, NM(129), SITE(34974), t56052, uint32_t(1)); }); })))), Value(zb_30903)}; invoke(t56049, NM(592), SITE(34975), t56050, uint32_t(2)); }); }); add(t56053, Value((less(Value(b_30899), x12_30897, 0) ? 0.0 : 60.0))); }), add(get(K2_30891, NM(591), SITE(34976)), Value(2.0))}; invoke(t56047, NM(276), SITE(34977), t56048, uint32_t(2)); }); });
(void)({ const Value t56054 = c2_30900; ({ const Value t56055[] = {Value(({ Value t56060 = ({ const Value t56056 = K2_30891; ({ const Value t56057[] = {Value(Jmax(a2_30898, num(({ const Value t56058 = Q6_30892; ({ const Value t56059[] = {Value(zb_30903)}; invoke(t56058, NM(60), SITE(34978), t56059, uint32_t(1)); }); })))), Value(zb_30903)}; invoke(t56056, NM(592), SITE(34979), t56057, uint32_t(2)); }); }); (num(t56060) - (less(Value(a2_30898), x02_30896, 1) ? 0.0 : 60.0)); })), add(get(K2_30891, NM(591), SITE(34980)), Value(2.0))}; invoke(t56054, NM(276), SITE(34981), t56055, uint32_t(2)); }); });
(void)({ const Value t56061 = c2_30900; invoke(t56061, NM(277), SITE(34982), nullptr, uint32_t(0)); });
(void)({ const Value t56064 = (equal(Value(kindOf(col_30894)), TX(523)) ? col_30894 : ({ const Value t56062 = K2_30891; ({ const Value t56063[] = {col_30894}; invoke(t56062, NM(555), SITE(34983), t56063, uint32_t(1)); }); })); set(c2_30900, NM(27), t56064, SITE(34984)); t56064; });
(void)({ const Value t56065[] = {Value(function(w3428, "", 0, {c2_30900}, 2))}; call(G.plain2_1087, undefined, t56065, uint32_t(1)); });
return undefined;
}
// avenue2 116918
Value f3433(Value K2_30956, Value Q6_30957, Value z_30958, double share9_30959) { Globals& G = *now_; if (missing(share9_30959)) share9_30959 = 0.6; 
if (truthy(get(K2_30956, NM(1720), SITE(35064)))) {
{
(void)({ const Value t56188 = K2_30956; ({ const Value t56189[] = {TX(2301), made(SHAPE(553), {z_30958, Value(share9_30959)})}; invoke(t56188, NM(1720), SITE(35065), t56189, uint32_t(2)); }); });
return undefined;
}
}
const Value t56190 = K2_30956; needObject(t56190); Value c2_30960 = get(t56190, NM(186), SITE(35066)); Value time_30961 = get(t56190, NM(502), SITE(35067)); const Value t56192 = listOf(({ const Value t56191[] = {K2_30956, z_30958, Value(4.0)}; call(G.span3_3681, undefined, t56191, uint32_t(3)); })); Value x02_30962 = element(t56192, 0.0); Value x12_30963 = element(t56192, 1.0); double G22_30964 = 17.0;
for (Walk t56193(listed({Value(1.0), Value((-1.0))})); t56193.next();) { Value d_30965 = t56193.now();
{
double v_30966 = (num(d_30965) * (11.0 + (3.0 * num(({ const Value t56194[] = {get(Q6_30957, NM(492), SITE(35068)), Value(double(i32(num(z_30958)) | i32(0.0))), add(d_30965, Value(2.0))}; call(G.hash_268, undefined, t56194, uint32_t(3)); }))))); double off3_30967 = (v_30966 * num(time_30961)); Value l_30968 = Value(array());
{ double i_30970 = std::floor(((num(x02_30962) - off3_30967) / G22_30964));
for (; ({ double t56196 = i_30970; (t56196 <= std::ceil(((num(x12_30963) - off3_30967) / G22_30964))); }); (i_30970 = (i_30970 + 1.0))) {
{
if (less(({ const Value t56197[] = {get(Q6_30957, NM(492), SITE(35069)), add(Value(7210.0), d_30965), Value(double(i32(num(z_30958)) | i32(0.0))), Value(i_30970)}; call(G.hash_268, undefined, t56197, uint32_t(4)); }), Value(share9_30959), 1)) {
continue;
}
double X_30971 = ({ double t56199 = ((i_30970 * G22_30964) + off3_30967); (t56199 + (6.0 * num(({ const Value t56198[] = {get(Q6_30957, NM(492), SITE(35070)), Value(7212.0), Value(i_30970)}; call(G.hash_268, undefined, t56198, uint32_t(3)); })))); });
if ((less(Value(X_30971), add(({ const Value t56200 = Q6_30957; ({ const Value t56201[] = {z_30958}; invoke(t56200, NM(60), SITE(35071), t56201, uint32_t(1)); }); }), Value(4.0)), 0) || (X_30971 > (num(({ const Value t56202 = Q6_30957; ({ const Value t56203[] = {z_30958}; invoke(t56202, NM(129), SITE(35072), t56203, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56204 = l_30968; ({ const Value t56205[] = {({ const Value t56206 = K2_30956; ({ const Value t56207[] = {Value(X_30971), z_30958}; invoke(t56206, NM(592), SITE(35073), t56207, uint32_t(2)); }); }), ({ const Value t56208 = K2_30956; ({ const Value t56209[] = {add(({ const Value t56210 = Q6_30957; ({ const Value t56211[] = {Value(X_30971)}; invoke(t56210, NM(640), SITE(35074), t56211, uint32_t(1)); }); }), Value(0.8)), Value((num(z_30958) - num(d_30965)))}; invoke(t56208, NM(593), SITE(35075), t56209, uint32_t(2)); }); })}; invoke(t56204, NM(2), SITE(35076), t56205, uint32_t(2)); }); });
}
} }
(void)({ const Value t56214 = ({ const Value t56212 = K2_30956; ({ const Value t56213[] = {(less(d_30965, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56212, NM(555), SITE(35077), t56213, uint32_t(2)); }); }); set(c2_30960, NM(27), t56214, SITE(35078)); t56214; });
double e_30969 = Jmax(1.2, ({ double t56215 = (0.7 * num(get(K2_30956, NM(116), SITE(35079)))); (t56215 / num(add(z_30958, get(K2_30956, NM(587), SITE(35080))))); }));
{ double i_30972 = 0.0;
for (; ({ double t56217 = i_30972; less(Value(t56217), lengthOf(l_30968, SITE(35081)), 0); }); (void)(i_30972 = (i_30972 + 2.0))) {
(void)({ const Value t56218 = c2_30960; ({ const Value t56219[] = {element(l_30968, i_30972), element(l_30968, (i_30972 + 1.0)), Value((e_30969 * 1.5)), Value(e_30969)}; invoke(t56218, NM(46), SITE(35082), t56219, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// span 118387
Value w3600(const Call& c) { (void)c;   const Value a2_31972 = c.fn->held_()[0]; const Value b_31973 = c.fn->held_()[1];  Value z_31980 = c[0]; Value pad3_31981 = c[1]; 
return listed({Value((num(a2_31972) - num(pad3_31981))), add(b_31973, pad3_31981)});
}
// el2 120666
Value f3711(double k_32898, double ox_32899, double oy_32900, Value c2_32872, Value l_32882) { Globals& G = *now_; 
(void)({ const Value t60634 = c2_32872; invoke(t60634, NM(119), SITE(37776), nullptr, uint32_t(0)); });
for (Walk t60635(l_32882); t60635.next();) { const Value t60636 = listOf(t60635.now()); Value x_32901 = element(t60636, 0.0); Value y_32902 = element(t60636, 1.0); Value rx_32903 = element(t60636, 2.0); Value ry_32904 = element(t60636, 3.0);
{
(void)({ const Value t60637 = c2_32872; ({ const Value t60638[] = {({ Value t60639 = add(x_32901, Value((ox_32899 * num(rx_32903)))); add(t60639, Value((num(rx_32903) * k_32898))); }), add(y_32902, Value((oy_32900 * num(ry_32904))))}; invoke(t60637, NM(326), SITE(37777), t60638, uint32_t(2)); }); });
(void)({ const Value t60640 = c2_32872; ({ const Value t60641[] = {add(x_32901, Value((ox_32899 * num(rx_32903)))), add(y_32902, Value((oy_32900 * num(ry_32904)))), Value((num(rx_32903) * k_32898)), Value((num(ry_32904) * k_32898)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60640, NM(324), SITE(37778), t60641, uint32_t(7)); }); });
}
}
return undefined;
}
// there2 122497
Value f3781(double i_33402, double q2_33403, double a2_33353, double b_33354, Value TH2_33362, Value all6_33361, Value sd_33351, Value n3_33333, Value top3_33359) { Globals& G = *now_; 
Value o_33404 = ({ const Value t61736[] = {Value((i_33402 - a2_33353)), Value(0.0), Value((b_33354 - a2_33353))}; call(G.clamp4_264, undefined, t61736, uint32_t(3)); }); double at19_33405 = ((((q2_33403 * ((b_33354 - a2_33353) + 3.0)) + i_33402) - a2_33353) + 1.0);
if (({ Value t61737 = element(TH2_33362, at19_33405); !equal(t61737, ({ 0.0; undefined; })); })) {
return element(TH2_33362, at19_33405);
}
Value D11_33406 = element(all6_33361, o_33404); Value way4_33407 = (((i_33402 < a2_33353) || (i_33402 > b_33354)) ? ({ const Value t61738[] = {sd_33351, add(Value(3587.0), n3_33333), Value(((i_33402 * 0.09) + (q2_33403 * 1.3)))}; call(G.noise_269, undefined, t61738, uint32_t(3)); }) : ({ const Value t61740 = get(D11_33406, NM(474), SITE(38439)); const Value t61741 = Value(q2_33403); Value t61739 = element(t61740, t61741); if (t61739.none()) { t61739 = ({ const Value t61742[] = {sd_33351, add(Value(3587.0), n3_33333), Value(((i_33402 * 0.09) + (q2_33403 * 1.3)))}; call(G.noise_269, undefined, t61742, uint32_t(3)); }); put(t61740, t61741, t61739); } t61739; }));
return Value(({ const double t61749 = ({ double t61748 = ({ Value t61744 = element(top3_33359, o_33404); Jmin(num(t61744), num(element(top3_33359, ({ const Value t61743[] = {add(o_33404, Value(Jround((11.0 * num(way4_33407))))), Value(0.0), Value((b_33354 - a2_33353))}; call(G.clamp4_264, undefined, t61743, uint32_t(3)); })))); }); (t61748 * (truthy(q2_33403) ? 1.0 : ({ double t61747 = (0.55 + (0.45 * num(({ const Value t61745 = element(top3_33359, Jmax(0.0, (num(o_33404) - 2.0))); truthy(t61745) ? t61745 : Value(0.0); })))); Jmin(Jmin(1.0, t61747), (0.55 + (0.45 * num(({ const Value t61746 = element(top3_33359, Jmin((b_33354 - a2_33353), num(add(o_33404, Value(2.0))))); truthy(t61746) ? t61746 : Value(0.0); }))))); }))); }); put(TH2_33362, Value(at19_33405), Value(t61749)); t61749; }));
}
// put7 122571
Value f3783(double dx__33443, double dy_33444, Value c2_33341, Value l_33423, Value S44_33424, Value K2_33332, Value z_33334) { 
(void)({ const Value t61755 = c2_33341; invoke(t61755, NM(119), SITE(38440), nullptr, uint32_t(0)); });
{ double e_33445 = 0.0;
for (; ({ double t61757 = e_33445; less(Value(t61757), lengthOf(l_33423, SITE(38441)), 0); }); (void)(e_33445 = (e_33445 + 6.0))) {
{
Value sh4_33446 = element(S44_33424, double(i32(({ Value t61758 = element(l_33423, (e_33445 + 3.0)); (num(t61758) * num(lengthOf(S44_33424, SITE(38442)))); })) | i32(0.0))); Value T6_33447 = element(l_33423, (e_33445 + 2.0));
(void)({ const Value t61759 = K2_33332; ({ const Value t61760[] = {c2_33341, (less(z_33334, Value(200.0), 1) ? ({ const Value t61762 = sh4_33446; Value t61761 = get(t61762, NM(92), SITE(38443)); if (!truthy(t61761)) { t61761 = f35(sh4_33446, Value(true)); set(t61762, NM(92), t61761, SITE(38444)); } t61761; }) : ({ const Value t61764 = sh4_33446; Value t61763 = get(t61764, NM(424), SITE(38445)); if (!truthy(t61763)) { t61763 = f35(sh4_33446, undefined); set(t61764, NM(424), t61763, SITE(38446)); } t61763; })), ({ Value t61765 = element(l_33423, e_33445); add(t61765, Value((dx__33443 * num(T6_33447)))); }), ({ Value t61766 = element(l_33423, (e_33445 + 1.0)); add(t61766, Value((dy_33444 * num(T6_33447)))); }), T6_33447}; invoke(t61759, NM(562), SITE(38447), t61760, uint32_t(5)); }); });
}
} }
(void)({ const Value t61767 = c2_33341; invoke(t61767, NM(204), SITE(38448), nullptr, uint32_t(0)); });
return undefined;
}
// function 123195
Value w3837(const Call& c) { (void)c;   const Value a2_33865 = c.fn->held_()[0]; const Value w_33866 = c.fn->held_()[1]; const double n3_33878 = num(c.fn->held_()[2]); const double g_33875 = num(c.fn->held_()[3]); const double top3_33876 = num(c.fn->held_()[4]);  Value __33887 = c[0]; Value k_33888 = c[1]; 
return listed({listed({({ Value t62803 = add(a2_33865, Value(0.1)); add(t62803, Value(((num(k_33888) * (num(w_33866) - 0.2)) / n3_33878))); }), Value(g_33875)}), listed({({ Value t62804 = add(a2_33865, Value(0.1)); add(t62804, Value(((num(k_33888) * (num(w_33866) - 0.2)) / n3_33878))); }), Value(top3_33876)})});
}
// r4 123209
Value f3842(double n3_33911, Value s2_33898) { Globals& G = *now_; 
return ({ const Value t62871[] = {s2_33898, Value(n3_33911), Value(35.0)}; call(G.hash_268, undefined, t62871, uint32_t(3)); });
}
// function 123561
Value w3883(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34111 = c.fn->held_()[0];  Value X_34148 = c[0]; 
return ({ const Value t63557[] = {K2_34111, X_34148}; call(G.lookAt2_3961, undefined, t63557, uint32_t(2)); });
}
// function 123969
Value w3922(const Call& c) { (void)c;   const double x_34407 = num(c.fn->held_()[0]); const Value d_34417 = c.fn->held_()[1]; const double w_34408 = num(c.fn->held_()[2]); const double h4_34412 = num(c.fn->held_()[3]);  Value __34418 = c[0]; Value e_34419 = c[1]; 
return listed({listed({Value(({ double t64153 = ((x_34407 + ((num(d_34417) * w_34408) * 0.34)) - (w_34408 * 0.13)); (t64153 + (((num(e_34419) * w_34408) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64154 = ((x_34407 + ((num(d_34417) * w_34408) * 0.34)) - (w_34408 * 0.13)); (t64154 + (((num(e_34419) * w_34408) * 0.26) / 6.0)); })), Value(h4_34412)})});
}
// belltower 124452
Value f3957(Value K2_34684, Value P15_34685, double x_34686, Value s2_34687) { Globals& G = *now_; 
Value f3_34688 = ({ const Value t64967[] = {K2_34684}; call(G.near6_3171, undefined, t64967, uint32_t(1)); }); Value wood5_34689 = ({ const Value t64968[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34688, undefined, t64968, uint32_t(1)); });
(void)({ const Value t64969 = P15_34685; ({ const Value t64970[] = {Value((x_34686 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t64971[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34688, undefined, t64971, uint32_t(1)); })}; invoke(t64969, NM(476), SITE(40007), t64970, uint32_t(5)); }); });
(void)({ const Value t64972 = P15_34685; ({ const Value t64973[] = {listed({listed({listed({Value((x_34686 - 2.2)), Value(0.8)}), listed({Value((x_34686 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34686 + 2.2)), Value(0.8)}), listed({Value((x_34686 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34686 - 2.0)), Value(3.6)}), listed({Value((x_34686 + 2.0)), Value(3.6)})})}), wood5_34689, Value(Jmax(1.4, (0.3 * num(get(P15_34685, NM(302), SITE(40008))))))}; invoke(t64972, NM(210), SITE(40009), t64973, uint32_t(3)); }); });
(void)({ const Value t64974 = P15_34685; ({ const Value t64975[] = {listed({listed({Value((x_34686 - 0.75)), Value(1.7)}), listed({Value((x_34686 - 0.7)), Value(3.0), Value((x_34686 - 0.4)), Value(3.4)}), listed({Value(x_34686), Value(3.6), Value((x_34686 + 0.4)), Value(3.4)}), listed({Value((x_34686 + 0.7)), Value(3.0), Value((x_34686 + 0.75)), Value(1.7)})}), ({ const Value t64976[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34688, undefined, t64976, uint32_t(1)); })}; invoke(t64974, NM(747), SITE(40010), t64975, uint32_t(2)); }); });
double u_34690 = Jmod(num(({ double t64978 = (num(get(K2_34684, NM(502), SITE(40011))) / 24.0); add(Value(t64978), ({ const Value t64977[] = {s2_34687, Value(3.0)}; call(G.hash_268, undefined, t64977, uint32_t(2)); })); })), 1.0); double sw_34691 = ((u_34690 < 0.05) ? (std::sin(((u_34690 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t64979 = P15_34685; ({ const Value t64980[] = {listed({listed({listed({Value(((x_34686 - 2.6) + sw_34691)), Value(2.2)}), listed({Value(((x_34686 - 1.2) + sw_34691)), Value(2.2)})})}), ({ const Value t64981[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34688, undefined, t64981, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34685, NM(302), SITE(40012))))))}; invoke(t64979, NM(210), SITE(40013), t64980, uint32_t(3)); }); });
(void)({ const Value t64982[] = {K2_34684, P15_34685, Value(x_34686), Value(4.4), Value(4.1), Value(2.1), ({ const Value t64983[] = {({ Value t64985 = G.TILE5_4000; element(t64985, ({ const Value t64984[] = {s2_34687, Value(3.0)}; call(G.mod2_3958, undefined, t64984, uint32_t(2)); })); })}; call(f3_34688, undefined, t64983, uint32_t(1)); }), made(SHAPE(622), {Value(1.1)})}; call(G.roof4_3913, undefined, t64982, uint32_t(8)); });
return undefined;
}
// flag2 124565
Value f3966(Value K2_34776, Value P15_34777, double a2_34778, double h4_34779, Value q2_34780, Value t_34781, Value seed2_34782) { Globals& G = *now_; if (missing(seed2_34782)) seed2_34782 = Value(0.0); 
Value f3_34783 = ({ const Value t65236[] = {K2_34776}; call(G.near6_3171, undefined, t65236, uint32_t(1)); }); double sw_34784 = ({ double t65238 = (0.12 * std::sin(num(add(Value(((num(get(K2_34776, NM(502), SITE(40104))) * 2.1) + (a2_34778 * 1.7))), seed2_34782)))); (t65238 + (num(({ const Value t65237 = get(get(K2_34776, NM(501), SITE(40105)), NM(578), SITE(40106)); truthy(t65237) ? t65237 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65239 = P15_34777; ({ const Value t65240[] = {listed({listed({listed({Value(a2_34778), Value(0.0)}), listed({Value(a2_34778), Value(h4_34779)}), listed({Value((a2_34778 + 0.62)), Value(h4_34779)})})}), ({ const Value t65241[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34783, undefined, t65241, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34777, NM(302), SITE(40107))))))}; invoke(t65239, NM(210), SITE(40108), t65240, uint32_t(3)); }); });
(void)({ const Value t65242 = P15_34777; ({ const Value t65243[] = {listed({listed({Value((a2_34778 + 0.02)), Value((h4_34779 - 0.02))}), listed({Value((a2_34778 + 0.6)), Value((h4_34779 - 0.02))}), listed({Value(((a2_34778 + 0.62) + sw_34784)), Value((h4_34779 * 0.56))}), listed({Value(((a2_34778 + 0.58) + (sw_34784 * 1.7))), Value((h4_34779 * 0.24))}), listed({Value((a2_34778 + 0.03)), Value((h4_34779 * 0.24))})}), ({ const Value t65244[] = {q2_34780}; call(f3_34783, undefined, t65244, uint32_t(1)); })}; invoke(t65242, NM(562), SITE(40109), t65243, uint32_t(2)); }); });
if (truthy(t_34781)) {
(void)({ const Value t65245[] = {K2_34776, P15_34777, t_34781, Value(((a2_34778 + 0.32) + (sw_34784 * 0.5))), Value((h4_34779 * 0.96)), Value(Jmin(0.44, ((h4_34779 * 0.68) / num(lengthOf(({ Arr* t65246 = array(1); spread(t65246, t_34781); Value{t65246}; }), SITE(40110)))))), ({ const Value t65247 = K2_34776; ({ const Value t65248[] = {({ const Value t65249 = K2_34776; ({ const Value t65250[] = {({ const Value t65251 = get(K2_34776, NM(207), SITE(40111)); ({ const Value t65252[] = {(less(({ Value t65254 = ({ Value t65253 = element(q2_34780, 0.0); add(t65253, element(q2_34780, 1.0)); }); add(t65254, element(q2_34780, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3884)}; invoke(t65251, NM(193), SITE(40112), t65252, uint32_t(1)); }); }), get(get(K2_34776, NM(207), SITE(40113)), NM(104), SITE(40114)), Value(0.1)}; invoke(t65249, NM(556), SITE(40115), t65250, uint32_t(3)); }); })}; invoke(t65247, NM(555), SITE(40116), t65248, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t65245, uint32_t(7)); });
}
return undefined;
}
// run9 125962
Value f4008(Value X_35151, double z_35152, double h4_35153, double w_35154, Value q2_35155, double a2_35156, Value PX_35139, double len3_35147, Value K2_35135, Value PY_35140, Value c2_35136, Value css12_35138, Value f3_35142, Value dz_35143, Value world_35141) { 
Value x02_35157 = ({ const Value t66286[] = {Value((num(X_35151) - len3_35147)), Value(z_35152)}; call(PX_35139, undefined, t66286, uint32_t(2)); }); Value x12_35158 = ({ const Value t66287[] = {add(X_35151, Value(len3_35147)), Value(z_35152)}; call(PX_35139, undefined, t66287, uint32_t(2)); });
if ((less(x12_35158, get(get(K2_35135, NM(476), SITE(40706)), NM(7), SITE(40707)), 0) || less(x02_35157, get(K2_35135, NM(595), SITE(40708)), 1))) {
return undefined;
}
Value y02_35159 = ({ const Value t66288[] = {add(f4007(Value((num(X_35151) - len3_35147)), world_35141), Value(h4_35153)), Value(z_35152)}; call(PY_35140, undefined, t66288, uint32_t(2)); }); Value y12_35160 = ({ const Value t66289[] = {add(f4007(add(X_35151, Value(len3_35147)), world_35141), Value(h4_35153)), Value(z_35152)}; call(PY_35140, undefined, t66289, uint32_t(2)); }); Value g_35161 = ({ const Value t66290 = c2_35136; ({ const Value t66291[] = {x02_35157, Value(0.0), x12_35158, Value(0.0)}; invoke(t66290, NM(301), SITE(40709), t66291, uint32_t(4)); }); });
(void)({ const Value t66292 = g_35161; ({ const Value t66293[] = {Value(0.0), ({ const Value t66294[] = {q2_35155, Value(0.0)}; call(css12_35138, undefined, t66294, uint32_t(2)); })}; invoke(t66292, NM(45), SITE(40710), t66293, uint32_t(2)); }); });
(void)({ const Value t66295 = g_35161; ({ const Value t66296[] = {Value(0.5), ({ const Value t66297[] = {q2_35155, Value(a2_35156)}; call(css12_35138, undefined, t66297, uint32_t(2)); })}; invoke(t66295, NM(45), SITE(40711), t66296, uint32_t(2)); }); });
(void)({ const Value t66298 = g_35161; ({ const Value t66299[] = {Value(1.0), ({ const Value t66300[] = {q2_35155, Value(0.0)}; call(css12_35138, undefined, t66300, uint32_t(2)); })}; invoke(t66298, NM(45), SITE(40712), t66299, uint32_t(2)); }); });
(void)({ const Value t66301 = c2_35136; invoke(t66301, NM(119), SITE(40713), nullptr, uint32_t(0)); });
(void)({ const Value t66302 = c2_35136; ({ const Value t66303[] = {x02_35157, y02_35159}; invoke(t66302, NM(326), SITE(40714), t66303, uint32_t(2)); }); });
(void)({ const Value t66304 = c2_35136; ({ const Value t66305[] = {x12_35158, y12_35160}; invoke(t66304, NM(276), SITE(40715), t66305, uint32_t(2)); }); });
(void)({ const Value t66306 = g_35161; set(c2_35136, NM(289), t66306, SITE(40716)); t66306; });
(void)({ const double t66308 = ({ double t66307 = (w_35154 * num(f3_35142)); (t66307 / num(add(Value(z_35152), dz_35143))); }); set(c2_35136, NM(290), Value(t66308), SITE(40717)); t66308; });
(void)({ const Value t66309 = c2_35136; invoke(t66309, NM(291), SITE(40718), nullptr, uint32_t(0)); });
return undefined;
}
// function 129742
Value w4132(const Call& c) { (void)c;     Value e_36129 = c[0]; 
return Value((truthy(get(get(e_36129, NM(1195), SITE(41813)), NM(1796), SITE(41814))) ? 0.0 : (less(get(e_36129, NM(550), SITE(41812)), Value(0.1), 0) ? 0.82 : (less(get(e_36129, NM(550), SITE(41811)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 129762
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36141 = c[0]; 
return ({ const Value t68005[] = {sc_36111, get(e_36141, NM(1195), SITE(41830))}; call(G.G__4210, undefined, t68005, uint32_t(2)); });
}
// function 129777
Value w4144(const Call& c) { (void)c;   const Value o_36116 = c.fn->held_()[0]; const Value sc_36111 = c.fn->held_()[1];  Value e_36148 = c[0]; 
return listed({Value((0.22 * num(({ Value t68016 = ({ const Value t68014 = o_36116; ({ const Value t68015[] = {e_36148}; invoke(t68014, NM(7), SITE(41845), t68015, uint32_t(1)); }); }); add(t68016, Value((0.35 * num(get(e_36148, NM(493), SITE(41846)))))); })))), Value((2150.0 + (2.6 * ({ Value t68019 = get(e_36148, NM(140), SITE(41847)); (num(t68019) - num(({ const Value t68017 = get(sc_36111, NM(4), SITE(41848)); ({ const Value t68018[] = {get(e_36148, NM(103), SITE(41849))}; invoke(t68017, NM(42), SITE(41850), t68018, uint32_t(1)); }); }))); }))))});
}
// tri2 129947
Value f4196(Value A3_36367, Value B14_36368, Value C8_36369, Value L5_36259, Value S44_36297, Value o_36265, double bx4_36293, double bz_36294, Value Q6_36268, double dx_36288, double dz_36289) { Globals& G = *now_; 
Value f3_36370 = (less(({ Value t68319 = ({ Value t68318 = get(A3_36367, NM(191), SITE(42153)); add(t68318, get(B14_36368, NM(191), SITE(42154))); }); add(t68319, get(C8_36369, NM(191), SITE(42155))); }), Value(1.0), 1) ? ({ const Value t68313[] = {Value(1.0), ({ Value t68314 = get(A3_36367, NM(124), SITE(42147)); Value t68315 = get(B14_36368, NM(124), SITE(42148)); f4195(t68314, t68315, get(C8_36369, NM(124), SITE(42149)), bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289); }), Value(0.4)}; call(G.mix3_265, undefined, t68313, uint32_t(3)); }) : ({ Value t68316 = get(A3_36367, NM(124), SITE(42150)); Value t68317 = get(B14_36368, NM(124), SITE(42151)); f4195(t68316, t68317, get(C8_36369, NM(124), SITE(42152)), bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289); }));
for (Walk t68320(listed({A3_36367, B14_36368, C8_36369})); t68320.next();) { Value g_36371 = t68320.now();
(void)({ const Value t68321 = L5_36259; ({ const Value t68322[] = {get(g_36371, NM(124), SITE(42156)), ({ const Value t68323[] = {get(g_36371, NM(186), SITE(42157)), f3_36370}; call(G.dim5_4191, undefined, t68323, uint32_t(2)); }), S44_36297, ({ const Value t68324 = o_36265; ({ const Value t68325[] = {made(SHAPE(515), {get(g_36371, NM(477), SITE(42158))})}; invoke(t68324, NM(7), SITE(42159), t68325, uint32_t(1)); }); }), (equal(S44_36297, Value(21.0)) ? get(g_36371, NM(819), SITE(42160)) : get(g_36371, NM(8), SITE(42161))), ({ const Value t68326[] = {get(g_36371, NM(1801), SITE(42162)), ({ const Value t68327[] = {Value(1.0), f3_36370, Value(0.5)}; call(G.mix3_265, undefined, t68327, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68326, uint32_t(2)); }), get(g_36371, NM(103), SITE(42163))}; invoke(t68321, NM(716), SITE(42164), t68322, uint32_t(7)); }); });
}
return undefined;
}
// place9 130423
Value f4269(Value u_37043, Value o_37044, Value dir_37045, Value A3_37034, Value along4_37037, Value road7_37039, Value X_37027) { 
Value q2_37046 = Value(function(w4270, "q2", 1, {A3_37034, along4_37037, u_37043, road7_37039, o_37044, dir_37045}, 2));
(void)({ const Value t69413 = X_37027; set(q2_37046, NM(477), t69413, SITE(42843)); t69413; });
return q2_37046;
}
// function 130499
Value w4289(const Call& c) { (void)c;   const Value P15_37142 = c.fn->held_()[0];  Value d_37156 = c[0]; 
return Value(less(d_37156, get(get(P15_37142, NM(1195), SITE(42975)), NM(428), SITE(42976)), 0));
}
// function 130503
Value w4292(const Call& c) { (void)c;   const Value X_37160 = c.fn->held_()[0];  Value q2_37170 = c[0]; 
return Value((less(X_37160, Value((num(get(q2_37170, NM(103), SITE(42980))) - 6.0)), 1) && less(X_37160, add(get(q2_37170, NM(101), SITE(42981)), Value(6.0)), 0)));
}
// face7 131022
Value f4330(Value l_37467, double d_37468, Value c3_37469, Value e_37463, Value a2_37449, Value dock_37446, Value L5_37444) { Globals& G = *now_; 
double o_37470 = ({ double t70088 = G.P13_4270; (t70088 + (num(e_37463) * d_37468)); }); Value g_37471 = ({ const Value t70089 = l_37467; ({ const Value t70090[] = {Value(function(w4331, "", 1, {a2_37449, dock_37446, Value(o_37470)}, 2))}; invoke(t70089, NM(16), SITE(43308), t70090, uint32_t(1)); }); });
(void)({ const Value t70091 = L5_37444; ({ Arr* t70092 = array(3); spread(t70092, (less(e_37463, Value(0.0), 0) ? listed({element(g_37471, 1.0), element(g_37471, 0.0), element(g_37471, 3.0), element(g_37471, 2.0)}) : g_37471)); t70092->push(c3_37469); t70092->push(Value(3.0)); const Value t70092r = invoke(t70091, NM(1749), SITE(43309), t70092->a, uint32_t(t70092->n)); keep(t70092); t70092r; }); });
return undefined;
}
// tar5 134601
Value f4461(Value X_38536, double l_38537, Value o_38538, double w_38539, Value v_38540, Value h4_38541, double seam_38542, Value out10_38461) { if (missing(seam_38542)) seam_38542 = 0.5; 
bool whole3_38543 = (l_38537 > 9.0); double n3_38544 = (whole3_38543 ? 1.0 : ((l_38537 > 3.0) ? 3.0 : 2.0)); Value f3_38545 = listed({v_38540, Value((num(v_38540) * 0.99)), Value((num(v_38540) * 0.965))}); double e_38546 = (0.5 * (num(({ const Value t71836[] = {Value(90.0)}; call(h4_38541, undefined, t71836, uint32_t(1)); })) - 0.5)); Value at19_38547 = listed({Value(0.0)});
{ double k_38551 = 1.0;
for (; (k_38551 < n3_38544); (k_38551 = (k_38551 + 1.0))) {
(void)({ const Value t71838 = at19_38547; ({ const Value t71839[] = {Value(((l_38537 * ({ double t71841 = k_38551; (t71841 + (0.5 * (num(({ const Value t71840[] = {Value(91.0), Value(k_38551)}; call(h4_38541, undefined, t71840, uint32_t(2)); })) - 0.5))); })) / n3_38544))}; invoke(t71838, NM(2), SITE(44159), t71839, uint32_t(1)); }); });
} }
(void)({ const Value t71842 = at19_38547; ({ const Value t71843[] = {Value(l_38537)}; invoke(t71842, NM(2), SITE(44160), t71843, uint32_t(1)); }); });
Value up6_38549 = ({ const Value t71844 = at19_38547; ({ const Value t71845[] = {Value(function(w4463, "", 2, {X_38536, Value(n3_38544), Value(e_38546), o_38538, Value(whole3_38543), h4_38541, Value(w_38539)}, 2))}; invoke(t71844, NM(16), SITE(44161), t71845, uint32_t(1)); }); }); Value low9_38550 = ({ const Value t71846 = at19_38547; ({ const Value t71847[] = {Value(function(w4464, "", 2, {X_38536, Value(n3_38544), Value(e_38546), h4_38541, o_38538, Value(w_38539), Value(whole3_38543)}, 2))}; invoke(t71846, NM(16), SITE(44162), t71847, uint32_t(1)); }); });
{ double k_38558 = 0.0;
for (; (k_38558 < n3_38544); (k_38558 = (k_38558 + 1.0))) {
{
(void)({ const Value t71849 = out10_38461; ({ const Value t71850[] = {made(SHAPE(680), {listed({element(up6_38549, k_38558), element(up6_38549, (k_38558 + 1.0)), element(low9_38550, (k_38558 + 1.0)), element(low9_38550, k_38558)}), f3_38545, Value(1.0)})}; invoke(t71849, NM(2), SITE(44163), t71850, uint32_t(1)); }); });
if (!whole3_38543) {
{
(void)f4458(listed({element(up6_38549, k_38558), element(up6_38549, (k_38558 + 1.0))}), 0.06, seam_38542, 2.0, out10_38461);
(void)f4458(listed({element(low9_38550, (k_38558 + 1.0)), element(low9_38550, k_38558)}), 0.06, seam_38542, 2.0, out10_38461);
}
}
}
} }
(void)f4458(listed({element(up6_38549, n3_38544), element(low9_38550, n3_38544)}), 0.06, seam_38542, 2.0, out10_38461);
(void)f4458(listed({element(low9_38550, 0.0), element(up6_38549, 0.0)}), 0.06, seam_38542, 2.0, out10_38461);
return undefined;
}
// x 134691
double f4474(double k_38641) { 
return ((0.13 * std::sin((k_38641 * 1.7))) - 0.05);
}
// put7 134857
Value f4496(Value p_38764, double nx_38765, double nz_38766, double h4_38767, Value c2_38768, Value V5_38747) { 
return ({ const Value t72144 = V5_38747; ({ const Value t72145[] = {element(p_38764, 0.0), element(p_38764, 1.0), element(p_38764, 2.0), Value(nx_38765), Value(nz_38766), Value(h4_38767), c2_38768}; invoke(t72144, NM(2), SITE(44264), t72145, uint32_t(7)); }); });
}
// steps2 137349
Value f4584(Value s2_39538) { Globals& G = *now_; 
if (truthy(({ const Value t73549 = ({ const Value t73548 = get(s2_39538, NM(1873), SITE(45283)); !truthy(t73548) ? t73548 : Value(equal(get(s2_39538, NM(83), SITE(45284)), TX(2613))); }); !truthy(t73549) ? t73549 : Value(less(get(s2_39538, NM(1074), SITE(45285)), Value(3.0), 1)); }))) {
{
double m4_39549 = (num(({ Value t73550 = get(s2_39538, NM(321), SITE(45286)); add(t73550, get(s2_39538, NM(322), SITE(45287))); })) / 2.0); Value a3_39550 = add(get(s2_39538, NM(321), SITE(45288)), Value(0.06)); double b2_39551 = (num(get(s2_39538, NM(322), SITE(45289))) - 0.06);
double y2_39552 = (num(get(s2_39538, NM(369), SITE(45290))) - 0.5);
for (Walk t73551(get(s2_39538, NM(124), SITE(45291))); t73551.next();) { const Value t73552 = listOf(t73551.now()); Value x_39554 = element(t73552, 0.0); Value v_39555 = element(t73552, 1.0);
{
double e_39556 = ({ double t73553 = (num(x_39554) - num(a3_39550)); Jmin(t73553, (b2_39551 - num(x_39554))); });
if (((e_39556 > 0.3) && (e_39556 < ((m4_39549 - num(a3_39550)) - 0.2)))) {
(void)(y2_39552 = ({ double t73557 = y2_39552; Jmin(t73557, num(({ Value t73556 = get(s2_39538, NM(368), SITE(45292)); add(t73556, Value((({ double t73555 = Jmax(0.1, ({ double t73554 = (num(v_39555) - 0.12); (t73554 - num(get(s2_39538, NM(368), SITE(45293)))); })); (t73555 * (m4_39549 - num(a3_39550))); }) / e_39556))); }))); }));
}
}
}
if (({ double t73558 = y2_39552; less(Value(t73558), add(get(s2_39538, NM(368), SITE(45294)), Value(0.5)), 0); })) {
return null;
}
Value D12_39553 = get(s2_39538, NM(1074), SITE(45295));
(void)({ const double t73559 = 0.45; set(s2_39538, NM(1074), Value(t73559), SITE(45296)); t73559; });
(void)({ const double t73560 = 1.0; set(s2_39538, NM(162), Value(t73560), SITE(45297)); t73560; });
return ({ Obj* t73561 = object(15); copyInto(t73561, s2_39538); t73561->put(NM(124), listed({listed({a3_39550, get(s2_39538, NM(368), SITE(45298))}), listed({Value(b2_39551), get(s2_39538, NM(368), SITE(45299))}), listed({Value(m4_39549), Value(y2_39552)})})); t73561->put(NM(321), a3_39550); t73561->put(NM(322), Value(b2_39551)); t73561->put(NM(369), Value(y2_39552)); t73561->put(NM(140), Value(({ double t73562 = y2_39552; (t73562 - num(get(s2_39538, NM(368), SITE(45300)))); }))); t73561->put(NM(13), Value(0.0)); t73561->put(NM(433), Value((b2_39551 - num(a3_39550)))); t73561->put(NM(129), add(get(s2_39538, NM(129), SITE(45301)), Value(0.3))); t73561->put(NM(1074), Value((num(D12_39553) - 0.3))); t73561->put(NM(126), Value((num(get(s2_39538, NM(126), SITE(45302))) - 0.5))); t73561->put(NM(1875), Value(1.0)); t73561->put(NM(162), Value(0.0)); t73561->put(NM(1873), Value(0.0)); t73561->put(NM(569), Value(array())); Value{t73561}; });
}
}
if (truthy(({ const Value t73571 = ({ const Value t73570 = ({ const Value t73569 = ({ const Value t73568 = ({ const Value t73567 = ({ const Value t73565 = ({ const Value t73564 = ({ const bool t73563 = !equal(get(s2_39538, NM(83), SITE(45303)), TX(2613)); t73563 ? Value(t73563) : get(s2_39538, NM(565), SITE(45304)); }); truthy(t73564) ? t73564 : get(s2_39538, NM(1266), SITE(45305)); }); truthy(t73565) ? t73565 : Value(equal(get(s2_39538, NM(1869), SITE(45306)), TX(2611))); }); truthy(t73567) ? t73567 : Value(({ Value t73566 = get(s2_39538, NM(13), SITE(45307)); less(t73566, Value((0.5 * num(get(s2_39538, NM(433), SITE(45308))))), 1); })); }); truthy(t73568) ? t73568 : Value(less(lengthOf(get(s2_39538, NM(124), SITE(45309)), SITE(45310)), Value(8.0), 0)); }); truthy(t73569) ? t73569 : Value(less(get(s2_39538, NM(4), SITE(45311)), Value(3.0), 0)); }); truthy(t73570) ? t73570 : Value(less(get(s2_39538, NM(4), SITE(45312)), Value(30.0), 1)); }); truthy(t73571) ? t73571 : Value(less(get(s2_39538, NM(1074), SITE(45313)), Value(3.0), 0)); }))) {
return null;
}
Value p_39539 = ({ const Value t73572[] = {get(s2_39538, NM(124), SITE(45314))}; call(G.ccw_4512, undefined, t73572, uint32_t(1)); });
double n3_39540 = 0.0;
{ double i_39557 = 0.0;
for (; ({ double t73574 = i_39557; less(Value(t73574), lengthOf(p_39539, SITE(45315)), 0); }); (i_39557 = (i_39557 + 1.0))) {
{
Value a3_39558 = element(p_39539, i_39557); Value b2_39559 = element(p_39539, ({ double t73575 = (i_39557 + 1.0); Jmod(t73575, num(lengthOf(p_39539, SITE(45316)))); }));
if (((less(({ const Value t73576[] = {Value(({ Value t73577 = element(a3_39558, 1.0); (num(t73577) - num(element(b2_39559, 1.0))); }))}; call(G.abs10_4496, undefined, t73576, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73578[] = {Value(({ Value t73579 = element(a3_39558, 0.0); (num(t73579) - num(element(b2_39559, 0.0))); }))}; call(G.abs10_4496, undefined, t73578, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73580 = element(a3_39558, 1.0); less(t73580, add(get(s2_39538, NM(368), SITE(45317)), Value(0.1)), 1); }))) {
(n3_39540 = (n3_39540 + 1.0));
}
}
} }
if ((n3_39540 < 4.0)) {
return null;
}
double ya_39541 = (-1000000000.0); double yb_39542 = (-1000000000.0);
for (Walk t73581(p_39539); t73581.next();) { Value q2_39560 = t73581.now();
{
if (less(({ const Value t73582[] = {Value(({ Value t73583 = element(q2_39560, 0.0); (num(t73583) - num(get(s2_39538, NM(321), SITE(45318)))); }))}; call(G.abs10_4496, undefined, t73582, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39541 = ({ double t73584 = ya_39541; Jmax(t73584, num(element(q2_39560, 1.0))); }));
}
if (less(({ const Value t73585[] = {Value(({ Value t73586 = element(q2_39560, 0.0); (num(t73586) - num(get(s2_39538, NM(322), SITE(45319)))); }))}; call(G.abs10_4496, undefined, t73585, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39542 = ({ double t73587 = yb_39542; Jmax(t73587, num(element(q2_39560, 1.0))); }));
}
}
}
double y_39543 = (({ double t73588 = ya_39541; Jmin(t73588, yb_39542); }) - 0.25); double m3_39544 = (num(({ Value t73589 = get(s2_39538, NM(321), SITE(45320)); add(t73589, get(s2_39538, NM(322), SITE(45321))); })) / 2.0); Value a2_39545 = add(get(s2_39538, NM(321), SITE(45322)), Value(0.06)); double b_39546 = (num(get(s2_39538, NM(322), SITE(45323))) - 0.06);
if ((less(Value(y_39543), add(get(s2_39538, NM(368), SITE(45324)), Value(0.05)), 0) || (y_39543 > (num(get(s2_39538, NM(369), SITE(45325))) - 1.0)))) {
return null;
}
Value D11_39547 = get(s2_39538, NM(1074), SITE(45326));
(void)({ const double t73590 = 0.5; set(s2_39538, NM(1074), Value(t73590), SITE(45327)); t73590; });
(void)({ const double t73591 = 1.0; set(s2_39538, NM(162), Value(t73591), SITE(45328)); t73591; });
Value h4_39548 = ({ Obj* t73592 = object(10); copyInto(t73592, s2_39538); t73592->put(NM(124), listed({listed({a2_39545, get(s2_39538, NM(368), SITE(45329))}), listed({Value(b_39546), get(s2_39538, NM(368), SITE(45330))}), listed({Value(b_39546), Value(y_39543)}), listed({Value(m3_39544), Value((num(get(s2_39538, NM(369), SITE(45331))) - 0.55))}), listed({a2_39545, Value(y_39543)})})); t73592->put(NM(321), a2_39545); t73592->put(NM(322), Value(b_39546)); t73592->put(NM(369), Value((num(get(s2_39538, NM(369), SITE(45332))) - 0.55))); t73592->put(NM(129), add(get(s2_39538, NM(129), SITE(45333)), Value(0.3))); t73592->put(NM(1074), Value((num(D11_39547) - 0.3))); t73592->put(NM(126), Value((num(get(s2_39538, NM(126), SITE(45334))) - 0.5))); t73592->put(NM(1875), Value(1.0)); t73592->put(NM(162), Value(0.0)); Value{t73592}; });
return h4_39548;
}
// fan2 137743
Value f4654(Value l_39854, double k_39855, Value c2_39856, Value n3_39857, Value uv_39858, Value w_39859, Value V5_39660, Box* at19_39684) { Globals& G = *now_; 
{ double i_39860 = 1.0;
for (; ({ double t74166 = (i_39860 + 1.0); less(Value(t74166), lengthOf(l_39854, SITE(45850)), 0); }); (i_39860 = (i_39860 + 1.0))) {
for (Walk t74167(listed({element(l_39854, 0.0), element(l_39854, i_39860), element(l_39854, (i_39860 + 1.0))})); t74167.next();) { Value q2_39861 = t74167.now();
(void)({ const Value t74168 = V5_39660; ({ const Value t74169[] = {({ Arr* t74170 = array(1); spread(t74170, q2_39861); const Value t74170r = call(at19_39684->v, undefined, t74170->a, uint32_t(t74170->n)); keep(t74170); t74170r; }), (truthy(uv_39858) ? ({ Arr* t74171 = array(1); spread(t74171, q2_39861); const Value t74171r = call(uv_39858, undefined, t74171->a, uint32_t(t74171->n)); keep(t74171); t74171r; }) : G.NIL_4527), c2_39856, Value(k_39855), n3_39857, w_39859}; invoke(t74168, NM(716), SITE(45851), t74169, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 137935
Value w4690(const Call& c) { (void)c;     Value a2_40065 = c[0]; Value q2_40066 = c[1]; 
return listed({Value(({ Value t74433 = element(a2_40065, 0.0); Jmin(num(t74433), num(element(q2_40066, 0.0))); })), Value(({ Value t74434 = element(a2_40065, 1.0); Jmin(num(t74434), num(element(q2_40066, 1.0))); })), Value(({ Value t74435 = element(a2_40065, 2.0); Jmax(num(t74435), num(element(q2_40066, 2.0))); })), Value(({ Value t74436 = element(a2_40065, 3.0); Jmax(num(t74436), num(element(q2_40066, 3.0))); }))});
}
// ds 138251
double f4729(Value x_40313, Value b_40314, Value sg_40272, double cs2_40281, double sn_40282) { 
return ({ double t74815 = (less(sg_40272, Value(0.0), 0) ? (num(x_40313) * cs2_40281) : ((-num(x_40313)) * cs2_40281)); (t74815 + (num(b_40314) * sn_40282)); });
}
// function 139661
Value w4837(const Call& c) { (void)c;   const Value f3_40934 = c.fn->held_()[0];  Value i_40939 = c[0]; 
return Value(((num(element(get(f3_40934, NM(186), SITE(47324)), i_40939)) * 0.42) + 46.0));
}
// pond2 140662
Value f4989(double X_41975, double z_41976, Value side8_41977, double r4_41978, double b_41979, Value c2_41980, Value rim4_41981, Value L5_41899, Value sc_41898, Value out10_41902) { 
double M7_41982 = 12.0; double y_41983 = (0.12 + (z_41976 * 0.0012)); Value s2_41984 = f4983(X_41975, Value(z_41976), side8_41977, sc_41898, out10_41902); Value mid6_41985 = ({ const Value t77621 = s2_41984; ({ const Value t77622[] = {add(add(get(s2_41984, NM(140), SITE(48246)), Value(y_41983)), Value(0.06))}; invoke(t77621, NM(549), SITE(48247), t77622, uint32_t(1)); }); }); Value edge7_41986 = ({ const Value t77623 = global(NM(122), SITE(48248)); ({ const Value t77624[] = {made(SHAPE(6), {Value(M7_41982)}), Value(function(w4990, "", 2, {Value(M7_41982), Value(X_41975), Value(r4_41978), Value(z_41976), Value(b_41979), side8_41977, Value(y_41983), sc_41898, out10_41902}, 2))}; invoke(t77623, NM(123), SITE(48249), t77624, uint32_t(2)); }); }); double at0_41987 = Jmod(X_41975, 4000.0);
for (Walk t77625(listed({listed({Value(1.0), rim4_41981, Value(0.0)}), listed({Value(0.9), c2_41980, Value(1.0)})})); t77625.next();) { const Value t77626 = listOf(t77625.now()); Value k_41994 = element(t77626, 0.0); Value col_41995 = element(t77626, 1.0); Value kind3_41996 = element(t77626, 2.0);
{
Value l_41997 = ({ const Value t77627 = edge7_41986; ({ const Value t77628[] = {Value(function(w4991, "", 1, {k_41994, mid6_41985, Value(at0_41987), side8_41977, Value(z_41976)}, 2))}; invoke(t77627, NM(16), SITE(48250), t77628, uint32_t(1)); }); });
{ double i_42003 = 1.0;
for (; ((i_42003 + 2.0) < M7_41982); (void)(i_42003 = (i_42003 + 2.0))) {
(void)({ const Value t77630 = L5_41899; ({ const Value t77631[] = {element(element(l_41997, 0.0), 0.0), element(element(l_41997, i_42003), 0.0), element(element(l_41997, (i_42003 + 1.0)), 0.0), element(element(l_41997, (i_42003 + 2.0)), 0.0), col_41995, kind3_41996, element(element(l_41997, 0.0), 1.0), element(element(l_41997, i_42003), 1.0), element(element(l_41997, (i_42003 + 1.0)), 1.0), element(element(l_41997, (i_42003 + 2.0)), 1.0)}; invoke(t77630, NM(1749), SITE(48251), t77631, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 140668
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41994 = c.fn->held_()[0]; const Value mid6_41985 = c.fn->held_()[1]; const double at0_41987 = num(c.fn->held_()[2]); const Value side8_41977 = c.fn->held_()[3]; const double z_41976 = num(c.fn->held_()[4]);  const Value t77634 = listOf(c[0]); Value p_41998 = element(t77634, 0.0); Value u_41999 = element(t77634, 1.0); Value v_42000 = element(t77634, 2.0); 
return listed({(equal(k_41994, Value(1.0)) ? p_41998 : ({ const Value t77635 = p_41998; ({ const Value t77636[] = {Value(function(w4992, "", 2, {mid6_41985, k_41994}, 2))}; invoke(t77635, NM(16), SITE(48254), t77636, uint32_t(1)); }); })), listed({({ const Value t77637[] = {Value(at0_41987), u_41999, k_41994}; call(G.mix3_265, undefined, t77637, uint32_t(3)); }), ({ const Value t77638[] = {Value((num(side8_41977) * z_41976)), v_42000, k_41994}; call(G.mix3_265, undefined, t77638, uint32_t(3)); })})});
}
// outline4 144084
Value f5067(Value side8_42395, double high4_42396, Value c2_42397, double S44_42398, double kS_42399, double y02_42400, Value pipe6_42401) { Globals& G = *now_; 
double k_42402 = Jmin(2.0, (1400.0 / num(get(side8_42395, NM(85), SITE(48557))))); double W9_42403 = (std::ceil((num(get(side8_42395, NM(85), SITE(48558))) * k_42402)) + 8.0); double H7_42404 = (truthy(get(side8_42395, NM(484), SITE(48559))) ? (std::ceil(((high4_42396 + 60.0) * k_42402)) + 4.0) : (std::floor(((y02_42400 / kS_42399) * k_42402)) + 2.0)); Value d_42405 = ({ const Value t78125[] = {Value((W9_42403 * H7_42404))}; construct(global(NM(77), SITE(48560)), t78125, uint32_t(1)); });
Value a4_42406 = undefined;
if (truthy(get(side8_42395, NM(484), SITE(48561)))) {
{
Value q2_42409 = ({ const Value t78126[] = {Value(W9_42403), Value(H7_42404)}; call(G.sheet5_4749, undefined, t78126, uint32_t(2)); });
(void)({ const Value t78127 = q2_42409; ({ const Value t78128[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42404 - 2.0))}; invoke(t78127, NM(118), SITE(48562), t78128, uint32_t(6)); }); });
(void)({ const Value t78129 = side8_42395; ({ const Value t78130[] = {q2_42409, Value(k_42402)}; invoke(t78129, NM(451), SITE(48563), t78130, uint32_t(2)); }); });
(void)(a4_42406 = get(({ const Value t78131 = q2_42409; ({ const Value t78132[] = {Value(0.0), Value(0.0), Value(W9_42403), Value(H7_42404)}; invoke(t78131, NM(242), SITE(48564), t78132, uint32_t(4)); }); }), NM(235), SITE(48565)));
{ double i_42410 = 0.0;
for (; ({ double t78134 = i_42410; less(Value(t78134), lengthOf(d_42405, SITE(48566)), 0); }); (i_42410 = (i_42410 + 1.0))) {
(void)({ double t78137 = i_42410; ({ const Value t78136 = ({ Value t78135 = a4_42406; element(t78135, ((i_42410 * 4.0) + 3.0)); }); put(d_42405, Value(t78137), t78136); t78136; }); });
} }
}
} else {
{
(void)(a4_42406 = get(({ const Value t78138 = c2_42397; ({ const Value t78139[] = {Value(0.0), Value(0.0), Value(S44_42398), Value((std::ceil(y02_42400) + 1.0))}; invoke(t78138, NM(242), SITE(48567), t78139, uint32_t(4)); }); }), NM(235), SITE(48568)));
Value xs_42411 = ({ const Value t78140 = global(NM(122), SITE(48569)); ({ const Value t78141[] = {made(SHAPE(6), {Value(W9_42403)}), Value(function(w5068, "", 2, {Value(k_42402), Value(kS_42399), Value(S44_42398)}, 2))}; invoke(t78140, NM(123), SITE(48570), t78141, uint32_t(2)); }); });
{ double y_42414 = 0.0;
for (; (y_42414 < H7_42404); (y_42414 = (y_42414 + 1.0))) {
{
double Y_42415 = (num(({ const Value t78143[] = {Value(std::floor((y02_42400 - ((((H7_42404 - 2.5) - y_42414) / k_42402) * kS_42399)))), Value(0.0), Value(std::ceil(y02_42400))}; call(G.clamp4_264, undefined, t78143, uint32_t(3)); })) * S44_42398);
{ double x_42416 = 0.0;
for (; (x_42416 < W9_42403); (x_42416 = (x_42416 + 1.0))) {
(void)({ double t78148 = ({ double t78146 = (y_42414 * W9_42403); (t78146 + x_42416); }); ({ const Value t78147 = ({ Value t78145 = a4_42406; element(t78145, ((num(add(Value(Y_42415), element(xs_42411, x_42416))) * 4.0) + 3.0)); }); put(d_42405, Value(t78148), t78147); t78147; }); });
} }
}
} }
}
}
Value top3_42407 = Value(array()); Value low9_42408 = Value(array());
{ double x_42417 = 0.0;
for (; (x_42417 < W9_42403); (x_42417 = (x_42417 + 1.0))) {
{
Value runs5_42418 = Value(array());
double a2_42419 = (-1.0);
{ double y_42421 = 0.0;
for (; (y_42421 <= H7_42404); (y_42421 = (y_42421 + 1.0))) {
{
bool on14_42422 = ((y_42421 < H7_42404) && less(element(d_42405, ({ double t78151 = (y_42421 * W9_42403); (t78151 + x_42417); })), Value(150.0), 1));
if ((on14_42422 && (a2_42419 < 0.0))) {
(void)(a2_42419 = y_42421);
}
if ((!on14_42422 && (a2_42419 >= 0.0))) {
{
if ((({ double t78152 = y_42421; (t78152 - a2_42419); }) > 2.0)) {
(void)({ const Value t78153 = runs5_42418; ({ const Value t78154[] = {listed({Value(a2_42419), Value(y_42421)})}; invoke(t78153, NM(2), SITE(48571), t78154, uint32_t(1)); }); });
}
(void)(a2_42419 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42418, SITE(48572)), Value(1.0), 1) && (f5069(({ const Value t78155 = runs5_42418; ({ const Value t78156[] = {Value((-1.0))}; invoke(t78155, NM(81), SITE(48573), t78156, uint32_t(1)); }); }), k_42402) < 9.0)) && (f5069(element(runs5_42418, 0.0), k_42402) > 3.0)) && less(Value((((H7_42404 - 2.0) - num(element(({ const Value t78157 = runs5_42418; ({ const Value t78158[] = {Value((-1.0))}; invoke(t78157, NM(81), SITE(48574), t78158, uint32_t(1)); }); }), 0.0))) / k_42402)), pipe6_42401, 0)) && (({ Value t78163 = element(({ const Value t78159 = runs5_42418; ({ const Value t78160[] = {Value((-1.0))}; invoke(t78159, NM(81), SITE(48575), t78160, uint32_t(1)); }); }), 0.0); (num(t78163) - num(element(({ const Value t78161 = runs5_42418; ({ const Value t78162[] = {Value((-2.0))}; invoke(t78161, NM(81), SITE(48576), t78162, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42402)))) {
(void)({ const Value t78164 = runs5_42418; invoke(t78164, NM(79), SITE(48577), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42418, SITE(48578)), Value(1.0), 1) && (f5069(element(runs5_42418, 1.0), k_42402) > 9.0)) && (({ Value t78165 = element(element(runs5_42418, 0.0), 1.0); (num(t78165) - num(element(element(runs5_42418, 0.0), 0.0))); }) < (15.0 * k_42402))) && (({ Value t78166 = element(element(runs5_42418, 1.0), 0.0); (num(t78166) - num(element(element(runs5_42418, 0.0), 1.0))); }) > (2.5 * k_42402)))) {
(void)({ const Value t78167 = runs5_42418; invoke(t78167, NM(224), SITE(48579), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42418, SITE(48580)))) {
{
(void)({ const Value t78168 = top3_42407; ({ const Value t78169[] = {Value(0.0)}; invoke(t78168, NM(2), SITE(48581), t78169, uint32_t(1)); }); });
(void)({ const Value t78170 = low9_42408; ({ const Value t78171[] = {Value(0.0)}; invoke(t78170, NM(2), SITE(48582), t78171, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78172 = top3_42407; ({ const Value t78173[] = {Value((((H7_42404 - 2.0) - num(element(element(runs5_42418, 0.0), 0.0))) / k_42402))}; invoke(t78172, NM(2), SITE(48583), t78173, uint32_t(1)); }); });
(void)({ const Value t78174 = low9_42408; ({ const Value t78175[] = {Value((((H7_42404 - 2.0) - num(element(({ const Value t78176 = runs5_42418; ({ const Value t78177[] = {Value((-1.0))}; invoke(t78176, NM(81), SITE(48584), t78177, uint32_t(1)); }); }), 1.0))) / k_42402))}; invoke(t78174, NM(2), SITE(48585), t78175, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5070, "at", 1, {Value(k_42402), Value(W9_42403), top3_42407, low9_42408}, 2)), Value(function(w5071, "fine", 1, {Value(k_42402), Value(W9_42403), Value(H7_42404), top3_42407, d_42405}, 2)), Value(function(w5074, "inside", 3, {Value(H7_42404), Value(k_42402), Value(W9_42403), d_42405}, 2))});
}
// function 144373
Value w5104(const Call& c) { (void)c;   const double n3_42612 = num(c.fn->held_()[0]); Box* a2_42613 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42632 = c[0]; Value i_42633 = c[1]; 
double r4_42634 = Jmin(Jmin(9.0, num(i_42633)), (n3_42612 - num(i_42633)));
double s2_42635 = 0.0; double g_42636 = 0.0;
{ double e_42637 = (-r4_42634);
for (; (e_42637 <= r4_42634); (e_42637 = (e_42637 + 1.0))) {
{
double q2_42638 = ((r4_42634 + 1.0) - std::fabs(e_42637));
(void)(s2_42635 = ({ double t79259 = s2_42635; (t79259 + (q2_42638 * num(({ Value t79258 = a2_42613->v; element(t79258, add(i_42633, Value(e_42637))); })))); }));
(void)(g_42636 = (g_42636 + q2_42638));
}
} }
return Value(({ double t79260 = s2_42635; (t79260 / g_42636); }));
}
// function 145869
Value w5284(const Call& c) { Globals& G = *now_; (void)c;     Value e_43620 = c[0]; 
return ({ const Value t80038 = G.SPECIAL_4787; ({ const Value t80039[] = {element(e_43620, 1.0)}; invoke(t80038, NM(84), SITE(49592), t80039, uint32_t(1)); }); });
}
// function 171064
Value w5587(const Call& c) { (void)c;   Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45693 = c.fn->held_()[2]; const Value x_45696 = c.fn->held_()[3]; const Value off3_45703 = c.fn->held_()[4]; const Value s2_45692 = c.fn->held_()[5]; Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp64_45513 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45704 = c[0]; 
return ({ const Value t84204[] = {(equal(h4_45704, TX(3154)) ? TX(3153) : get(element(HANDS3_45480->v, h4_45704), NM(91), SITE(52908))), listed({TX(604), get(c2_45693, NM(80), SITE(52909)), get(x_45696, NM(80), SITE(52910)), h4_45704}), made(SHAPE(857), {f5609(x_45696, h4_45704, round53_45512, HANDS3_45480), (equal(h4_45704, TX(3154)) ? get(x_45696, NM(2173), SITE(52911)) : Value(0.0)), Value(1.0), off3_45703, (equal(h4_45704, TX(3154)) ? glue({TX(3101), Value(Jround((num(f5608(s2_45692, c2_45693, x_45696, h4_45704, clamp64_45513, HANDS3_45480)) * 100.0))), TX(3155)}) : (equal(h4_45704, TX(3158)) ? TX(3156) : TX(3157)))})}; call(ch2_45498->v, undefined, t84204, uint32_t(3)); });
}
// answer3 172113
Value f5672(Value s2_45937, Value id_45938, Value k_45939, Box* ctx_45899, Value D11_45897, Box* n3_45898) { Globals& G = *now_; 
Value c2_45940 = element(G.SCENES_5671, id_45938); Value x_45941 = f5688(s2_45937, n3_45898, D11_45897); bool was_45942 = !!truthy(get(get(s2_45937, NM(2197), SITE(53421)), NM(49), SITE(53422)));
if ((equal(id_45938, TX(3246)) || equal(id_45938, TX(769)))) {
(void)({ Value t84754 = get(x_45941, NM(116), SITE(53423)); ({ const double t84753 = (equal(id_45938, TX(3246)) ? 1.0 : 0.0); set(t84754, NM(154), Value(t84753), SITE(53424)); t84753; }); });
}
(void)({ const Value t84755 = k_45939; put(get(x_45941, NM(550), SITE(53425)), id_45938, t84755); t84755; });
(void)({ Value t84757; t84757 = ({ const Value t84758 = c2_45940; const Value t84759 = get(t84758, NM(2190), SITE(53426)); if (t84759.none()) goto L84756; ({ const Value t84760[] = {x_45941, k_45939, D11_45897}; call(t84759, t84758, t84760, uint32_t(3)); }); }); L84756: t84757; });
(void)({ const Value t84761 = D11_45897; ({ const Value t84762[] = {s2_45937, ({ const Value t84763 = c2_45940; ({ const Value t84764[] = {x_45941, k_45939, Value(was_45942)}; invoke(t84763, NM(2089), SITE(53427), t84764, uint32_t(3)); }); })}; invoke(t84761, NM(742), SITE(53428), t84762, uint32_t(2)); }); });
(void)({ const Value t84765 = TX(2); set(get(s2_45937, NM(2197), SITE(53429)), NM(2162), t84765, SITE(53430)); t84765; });
return undefined;
}
Value w5672(const Call& c) { (void)c; Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45897 = c.fn->held_()[1]; Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5672(c[0], c[1], c[2], ctx_45899, D11_45897, n3_45898)); }
// u 172281
Value f5707(Value s2_46073, double k_46074, Value stamp3_46042) { Globals& G = *now_; 
return ({ const Value t84980[] = {({ const Value t84981 = get(s2_46073, NM(492), SITE(53672)); truthy(t84981) ? t84981 : Value(1.0); }), ({ const Value t84982[] = {s2_46073}; call(stamp3_46042, undefined, t84982, uint32_t(1)); }), Value((4100.0 + k_46074)), Value(7.0)}; call(G.hash_268, undefined, t84980, uint32_t(4)); });
}
// gradeOf 172285
Value f5710(Value c2_46081, Value speedOf_46062, Value D11_46039) { Globals& G = *now_; 
return ({ const Value t84990 = G.GRADES_5690; ({ const Value t84991[] = {Value(function(w5711, "", 1, {speedOf_46062, c2_46081, D11_46039}, 2))}; invoke(t84990, NM(711), SITE(53679), t84991, uint32_t(1)); }); });
}
// function 172292
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46049 = c.fn->held_()[0]; const Value q2_46094 = c.fn->held_()[1];  Value v_46098 = c[0]; 
return ({ const Value t85020[] = {Value((num(v_46098) * num(({ Value t85022 = G.LONGER2_5691; element(t85022, get(({ const Value t85021[] = {get(q2_46094, NM(80), SITE(53704))}; call(G.courseIn_5701, undefined, t85021, uint32_t(1)); }), NM(111), SITE(53705))); }))))}; call(round53_46049, undefined, t85020, uint32_t(1)); });
}
// function 172323
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46128 = c[0]; 
return ({ const Value t85095 = G.COURSES_5284; ({ const Value t85096[] = {Value(function(w5728, "", 1, {l2_46128}, 2))}; invoke(t85095, NM(73), SITE(53773), t85096, uint32_t(1)); }); });
}
// function 175476
Value w5985(const Call& c) { (void)c;     Value r4_47030 = c[0]; 
return Value((equal(get(get(r4_47030, NM(806), SITE(57152)), NM(83), SITE(57153)), TX(3554)) && !truthy(get(r4_47030, NM(442), SITE(57154)))));
}
// function 176625
Value w6057(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47298 = c[0]; 
(void)({ const Value t89260[] = {p2_47298, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4147), (truthy(get(s2_47231, NM(2401), SITE(57589))) ? TX(4162) : TX(4163))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4164), (truthy(get(s2_47231, NM(2401), SITE(57590))) ? TX(4163) : TX(4162))})})}; call(G.tins_2452, undefined, t89260, uint32_t(2)); });
return undefined;
}
// function 177531
Value w6125(const Call& c) { (void)c;   const Value c2_47534 = c.fn->held_()[0];  const Value t89753 = listOf(c[0]); Value t_47545 = element(t89753, 0.0); Value q2_47546 = element(t89753, 2.0); 
return listed({t_47545, ({ const Value t89754 = get(c2_47534, NM(1473), SITE(57932)); truthy(t89754) ? t89754 : get(c2_47534, NM(425), SITE(57933)); }), q2_47546});
}
// put7 177623
Value f6146(Value id_47620, double x_47621, double y_47622, Value on14_47623, Value more8_47624, Value W9_47617) { Globals& G = *now_; 
const Value t89881 = listOf(({ const Value t89880 = ({ const Value t89879 = ({ Value t89872; t89872 = ({ const Value t89873 = more8_47624; if (t89873.none()) goto L89871; get(t89873, NM(111), SITE(57994)); }); L89871: t89872; }); truthy(t89879) ? t89879 : ({ Value t89878 = G.SIZE5_6057; element(t89878, ({ const Value t89877 = ({ Value t89875; t89875 = ({ const Value t89876 = more8_47624; if (t89876.none()) goto L89874; get(t89876, NM(2394), SITE(57995)); }); L89874: t89875; }); truthy(t89877) ? t89877 : id_47620; })); }); }); truthy(t89880) ? t89880 : listed({Value(0.3), Value(0.3)}); })); Value w_47625 = element(t89881, 0.0); Value h5_47626 = element(t89881, 1.0);
(void)({ const Value t89882 = W9_47617; ({ const Value t89883[] = {({ Obj* t89884 = object(7); t89884->put(NM(80), id_47620); t89884->put(NM(7), Value(x_47621)); t89884->put(NM(8), Value(y_47622)); t89884->put(NM(4), w_47625); t89884->put(NM(140), h5_47626); t89884->put(NM(220), on14_47623); copyInto(t89884, more8_47624); Value{t89884}; })}; invoke(t89882, NM(2), SITE(57996), t89883, uint32_t(1)); }); });
return undefined;
}
// function 177935
Value w6165(const Call& c) { (void)c;     Value p2_47701 = c[0]; 
(void)({ const Value t90091 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4312)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4150)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4313)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4314)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4315)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4316)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4317)})}); ({ const Value t90092[] = {Value(function(w6166, "", 2, {p2_47701}, 2))}; invoke(t90091, NM(21), SITE(58108), t90092, uint32_t(1)); }); });
return undefined;
}
// function 178913
Value w6254(const Call& c) { (void)c;   const double L5_47921 = num(c.fn->held_()[0]); const Value dim15_47918 = c.fn->held_()[1]; const Value R6_47915 = c.fn->held_()[2]; const Value d_47917 = c.fn->held_()[3];  Value p2_48008 = c[0]; 
double S03_48009 = (L5_47921 * 0.1);
(void)({ const Value t90963 = p2_48008; ({ const Value t90964[] = {listed({listed({Value(S03_48009), Value(0.82)}), listed({Value((S03_48009 + 3.1)), Value(0.82)}), listed({Value((S03_48009 + 3.1)), Value(2.15)}), listed({Value((S03_48009 + 2.7)), Value(2.15)})}), ({ const Value t90965[] = {TX(4446)}; call(dim15_47918, undefined, t90965, uint32_t(1)); })}; invoke(t90963, NM(124), SITE(58559), t90964, uint32_t(2)); }); });
{ double r4_48011 = 0.0;
for (; (r4_48011 < 6.0); (r4_48011 = (r4_48011 + 1.0))) {
{
double y_48012 = (0.95 + (r4_48011 * 0.2)); double a2_48013 = ((S03_48009 + 0.4) + (r4_48011 * 0.42));
{ double q2_48014 = a2_48013;
for (; (q2_48014 < (S03_48009 + 3.0)); (void)(q2_48014 = (q2_48014 + 0.13))) {
if (less(call(R6_47915, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t90968 = p2_48008; ({ const Value t90969[] = {Value(q2_48014), Value((y_48012 + 0.1)), Value(0.05), ({ const Value t90970[] = {({ Value t90971 = listed({TX(4447), TX(1834), TX(4161), TX(1941), TX(4448), TX(652)}); element(t90971, double(i32((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_47918, undefined, t90970, uint32_t(1)); }), Value(0.0)}; invoke(t90968, NM(171), SITE(58560), t90969, uint32_t(5)); }); });
(void)({ const Value t90972 = p2_48008; ({ const Value t90973[] = {Value(q2_48014), Value((y_48012 + 0.19)), Value(0.034), ({ const Value t90974[] = {({ Value t90975 = listed({TX(4449), TX(4450), TX(4143)}); element(t90975, double(i32((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_47918, undefined, t90974, uint32_t(1)); }), Value(0.0)}; invoke(t90972, NM(171), SITE(58561), t90973, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t90976 = p2_48008; ({ const Value t90977[] = {listed({listed({Value((S03_48009 + 2.2)), Value(2.55)}), listed({Value((S03_48009 + 3.35)), Value(2.75)}), listed({Value((S03_48009 + 3.35)), Value(2.68)}), listed({Value((S03_48009 + 2.2)), Value(2.47)})}), ({ const Value t90978[] = {TX(4132)}; call(dim15_47918, undefined, t90978, uint32_t(1)); })}; invoke(t90976, NM(124), SITE(58562), t90977, uint32_t(2)); }); });
(void)({ const Value t90979 = p2_48008; ({ const Value t90980[] = {Value((S03_48009 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t90981[] = {TX(1882)}; call(dim15_47918, undefined, t90981, uint32_t(1)); }), Value(0.0)}; invoke(t90979, NM(61), SITE(58563), t90980, uint32_t(6)); }); });
double T03_48010 = (L5_47921 * 0.56);
(void)({ const Value t90982 = p2_48008; ({ const Value t90983[] = {Value(T03_48010), Value(0.8), Value(0.9), Value(2.5), ({ const Value t90984[] = {TX(1835)}; call(dim15_47918, undefined, t90984, uint32_t(1)); })}; invoke(t90982, NM(61), SITE(58564), t90983, uint32_t(5)); }); });
(void)({ const Value t90985 = p2_48008; ({ const Value t90986[] = {Value((T03_48010 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t90987[] = {TX(1866)}; call(dim15_47918, undefined, t90987, uint32_t(1)); })}; invoke(t90985, NM(61), SITE(58565), t90986, uint32_t(5)); }); });
(void)({ const Value t90988 = p2_48008; ({ const Value t90989[] = {Value((T03_48010 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_47917, Value(0.5), 0) ? TX(4418) : ({ const Value t90990[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_47918, undefined, t90990, uint32_t(1)); }))}; invoke(t90988, NM(61), SITE(58566), t90989, uint32_t(5)); }); });
(void)({ const Value t90991 = p2_48008; ({ const Value t90992[] = {Value((T03_48010 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t90991, NM(61), SITE(58567), t90992, uint32_t(5)); }); });
(void)({ const Value t90993 = p2_48008; ({ const Value t90994[] = {TX(4451), Value((T03_48010 + 0.45)), Value(2.5), Value(0.2), TX(4452), TX(11), Value(600.0)}; invoke(t90993, NM(174), SITE(58568), t90994, uint32_t(7)); }); });
(void)({ const Value t90995 = p2_48008; ({ const Value t90996[] = {TX(4453), Value((T03_48010 + 0.45)), Value(2.12), Value(0.085), ({ const Value t90997[] = {TX(4454)}; call(dim15_47918, undefined, t90997, uint32_t(1)); })}; invoke(t90995, NM(174), SITE(58569), t90996, uint32_t(5)); }); });
(void)({ const Value t90998 = p2_48008; ({ const Value t90999[] = {TX(4455), Value((T03_48010 + 0.45)), Value(2.0), Value(0.085), ({ const Value t91000[] = {TX(4454)}; call(dim15_47918, undefined, t91000, uint32_t(1)); })}; invoke(t90998, NM(174), SITE(58570), t90999, uint32_t(5)); }); });
for (Walk t91001(listed({Value((L5_47921 * 0.04)), Value((L5_47921 * 0.5)), Value((L5_47921 * 0.97))})); t91001.next();) { Value a2_48015 = t91001.now();
{
(void)({ const Value t91002 = p2_48008; ({ const Value t91003[] = {a2_48015, Value(0.8), Value(0.07), Value(3.3), ({ const Value t91004[] = {TX(1840)}; call(dim15_47918, undefined, t91004, uint32_t(1)); }), Value(0.0)}; invoke(t91002, NM(61), SITE(58571), t91003, uint32_t(6)); }); });
(void)({ const Value t91005 = p2_48008; ({ const Value t91006[] = {Value((num(a2_48015) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t91007[] = {TX(4456)}; call(dim15_47918, undefined, t91007, uint32_t(1)); })}; invoke(t91005, NM(61), SITE(58572), t91006, uint32_t(5)); }); });
for (Walk t91008(listed({Value((-0.1)), Value(0.14)})); t91008.next();) { Value q2_48016 = t91008.now();
{
(void)({ const Value t91009 = p2_48008; ({ const Value t91010[] = {add(a2_48015, q2_48016), Value(4.1), Value(0.07), (less(d_47917, Value(0.5), 0) ? TX(4457) : ({ const Value t91011[] = {TX(4458)}; call(dim15_47918, undefined, t91011, uint32_t(1)); })), Value(0.0)}; invoke(t91009, NM(171), SITE(58573), t91010, uint32_t(5)); }); });
if (less(d_47917, Value(0.5), 0)) {
(void)({ const Value t91012 = p2_48008; ({ const Value t91013[] = {add(a2_48015, q2_48016), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t91012, NM(524), SITE(58574), t91013, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t91014 = p2_48008; ({ const Value t91015[] = {Value(0.0), Value(0.0), Value(L5_47921), Value(0.86), ({ const Value t91016[] = {TX(4459)}; call(dim15_47918, undefined, t91016, uint32_t(1)); })}; invoke(t91014, NM(61), SITE(58575), t91015, uint32_t(5)); }); });
{ double a2_48017 = 0.0;
for (; (a2_48017 < L5_47921); (void)(a2_48017 = (a2_48017 + 1.2))) {
(void)({ const Value t91018 = p2_48008; ({ const Value t91019[] = {listed({listed({Value(a2_48017), Value(0.0)}), listed({Value(a2_48017), Value(0.86)})}), TX(4460), Value(0.012)}; invoke(t91018, NM(117), SITE(58576), t91019, uint32_t(3)); }); });
} }
(void)({ const Value t91020 = p2_48008; ({ const Value t91021[] = {Value(0.0), Value(0.8), Value(L5_47921), Value(0.07), ({ const Value t91022[] = {TX(4377)}; call(dim15_47918, undefined, t91022, uint32_t(1)); }), Value(0.0)}; invoke(t91020, NM(61), SITE(58577), t91021, uint32_t(6)); }); });
(void)({ const Value t91023 = p2_48008; ({ const Value t91024[] = {TX(4461), Value((L5_47921 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91025[] = {TX(4462)}; call(dim15_47918, undefined, t91025, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91023, NM(174), SITE(58578), t91024, uint32_t(7)); }); });
return undefined;
}
// at19 179577
Value f6280(Value id_48116, Value P15_48066) { 
return element(get(P15_48066, NM(81), SITE(58796)), id_48116);
}
// idle3 179944
Value f6326(Value t_48187, Value P15_48188, Value s2_48189) { 
Value l_48190 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4578)})}), listed({TX(1381), made(SHAPE(184), {TX(4620), TX(4377)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1396)}), listed({TX(498), made(SHAPE(181), {TX(498)})})}); double q2_48191 = (num(t_48187) / 7.4); double i_48192 = std::floor(q2_48191); const Value t91689 = listOf(element(l_48190, ({ Value t91688 = add(Value((i_48192 * 3.0)), ({ const Value t91687 = get(s2_48189, NM(126), SITE(58927)); truthy(t91687) ? t91687 : Value(0.0); })); Jmod(num(t91688), num(lengthOf(l_48190, SITE(58928)))); }))); Value pose4_48193 = element(t91689, 0.0); Value o_48194 = element(t91689, 1.0);
return ({ Obj* t91690 = object(6); t91690->put(NM(425), TX(3154)); t91690->put(NM(7), get(P15_48188, NM(715), SITE(58929))); t91690->put(NM(361), pose4_48193); t91690->put(NM(174), Value(((q2_48191 - i_48192) * 7.4))); t91690->put(NM(370), Value(1.0)); copyInto(t91690, o_48194); Value{t91690}; });
}
Value w6326(const Call& c) { (void)c;  return Value(f6326(c[0], c[1], c[2])); }
// function 181043
Value w6438(const Call& c) { (void)c;   const Value h4_48532 = c.fn->held_()[0];  Value p_48535 = c[0]; 
if (equal(get(h4_48532, NM(361), SITE(59377)), TX(1375))) {
(void)({ const Value t92449 = p_48535; ({ const Value t92450[] = {Value((num(get(h4_48532, NM(7), SITE(59378))) - 0.34)), Value(1.0), Value(function(w6439, "", 1, {}, 2))}; invoke(t92449, NM(664), SITE(59379), t92450, uint32_t(3)); }); });
}
return undefined;
}
// function 181136
Value w6475(const Call& c) { (void)c;     Value p3_48648 = c[0]; 
return ({ const Value t92639 = p3_48648; ({ const Value t92640[] = {Value(0.0), Value(0.28), Value(function(w6476, "", 1, {}, 2))}; invoke(t92639, NM(664), SITE(59524), t92640, uint32_t(3)); }); });
}
// at 181659
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49079 = num(c.fn->held_()[0]); const Value clear2_49080 = c.fn->held_()[1]; const Value c2_49077 = c.fn->held_()[2]; const Value G22_49078 = c.fn->held_()[3]; const Value d_49081 = c.fn->held_()[4]; const Value i_49082 = c.fn->held_()[5];  Value t_49083 = c[0]; 
Value y_49084 = ({ const Value t93455[] = {Value(y02_49079), clear2_49080, ({ const Value t93456[] = {t_49083, Value(0.25), Value(2.5)}; call(G.S39_6253, undefined, t93456, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93455, uint32_t(3)); }); double dx_49085 = (1.05 * num(({ const Value t93457[] = {t_49083, Value(2.9), Value(4.3)}; call(G.S39_6253, undefined, t93457, uint32_t(3)); }))); Value h4_49086 = f6583(c2_49077, G22_49078, y_49084, dx_49085, (less(t_49083, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49083) * 9.0)))) : 0.0)); double swing3_49087 = (less(t_49083, Value(2.9), 1) ? ({ double t93458 = (0.05 * std::sin(((num(t_49083) - 2.9) * 5.0))); (t93458 * std::exp(((-(num(t_49083) - 2.9)) * 0.7))); }) : 0.0); Value m3_49088 = ({ Value t93462 = get(c2_49077, NM(425), SITE(60031)); Value t93463 = listed({listed({Value(0.0), ({ Value t93461 = get(h4_49086, NM(477), SITE(60032)); add(t93461, Value((num(d_49081) * num(({ const Value t93459[] = {Value(0.72), Value(0.62), ({ const Value t93460[] = {t_49083, Value(2.5), Value(2.9)}; call(G.S39_6253, undefined, t93460, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93459, uint32_t(3)); }))))); }), (less(t_49083, Value(2.6), 0) ? TX(650) : TX(1383))})}); f6108(t_49083, t93462, t93463, made(SHAPE(272), {Value((-num(d_49081)))})); });
if (less(t_49083, Value(2.6), 0)) {
(void)({ Value t93465 = ({ Value t93464 = get(h4_49086, NM(477), SITE(60033)); add(t93464, Value((num(d_49081) * 0.42))); }); f6109(m3_49088, t93465, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49083) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93466 = ((less(t_49083, Value(2.9), 1) && less(t_49083, Value(4.3), 0)) ? Value(((-num(t_49083)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49088, NM(496), t93466, SITE(60034)); t93466; });
if (less(t_49083, Value(4.4), 1)) {
{
(void)({ const Value t93467 = TX(1209); set(m3_49088, NM(361), t93467, SITE(60035)); t93467; });
}
}
}
}
return made(SHAPE(1132), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1242)}), listed({m3_49088}), listed({Value(function(w6589, "", 1, {h4_49086, i_49082, Value(swing3_49087), c2_49077}, 2))}), Value(less(y_49084, Value((num(clear2_49080) - 0.02)), 0))});
}
// at 184477
Value w6718(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49620 = c.fn->held_()[0]; const Value b_49621 = c.fn->held_()[1]; const double cut3_49622 = num(c.fn->held_()[2]); const Value e_49619 = c.fn->held_()[3];  Value t_49625 = c[0]; 
double j_49626 = (0.006 * std::sin((num(t_49625) * 88.0))); Value men_49627 = listed({made(SHAPE(1077), {TX(3154), a2_49620, Value((-1.0)), (less(t_49625, Value(4.0), 0) ? TX(1396) : TX(1261)), t_49625}), made(SHAPE(1077), {TX(4644), add(a2_49620, Value(1.2)), Value((-1.0)), (less(t_49625, Value(3.2), 0) ? TX(1209) : TX(4669)), t_49625})});
if (!equal(b_49621, TX(3154))) {
(void)({ const Value t94437 = men_49627; ({ const Value t94438[] = {made(SHAPE(1167), {b_49621, add(a2_49620, Value(0.56)), Value((-1.0)), (less(t_49625, Value(3.4), 0) ? TX(1396) : TX(1261)), Value(Jmax(0.0, (num(t_49625) - 3.4))), Value(1.0)})}; invoke(t94437, NM(2), SITE(60724), t94438, uint32_t(1)); }); });
}
return made(SHAPE(1170), {made(SHAPE(1171), {Value(1.0), Value(true), Value(j_49626)}), men_49627, made(SHAPE(1053), {({ const Value t94439[] = {t_49625, Value((cut3_49622 - 0.4)), Value((cut3_49622 + 1.0))}; call(G.S42_6365, undefined, t94439, uint32_t(3)); })}), Value(function(w6719, "fx", 2, {t_49625, e_49619}, 2))});
}
// watch 128
Value w6960(const Call& c) { (void)c;      
return undefined;
}
// nook 703
Value w7014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50641 = c[0]; Value y_50642 = c[1]; 
Value o_50643 = ({ const Value t98282 = G.nk_72; ({ const Value t98283[] = {get(c2_50641, NM(80), SITE(64651))}; invoke(t98282, NM(75), SITE(64652), t98283, uint32_t(1)); }); }); Value key7_50644 = glue({y_50642, TX(1), get(c2_50641, NM(29), SITE(64653)), TX(1), get(c2_50641, NM(42), SITE(64654)), TX(1), global(NM(9), SITE(64655)), TX(1), global(NM(10), SITE(64656)), TX(1), get(G.HUD_71, NM(551), SITE(64657)), TX(1), get(get(global(NM(5), SITE(64658)), NM(6), SITE(64659)), NM(2555), SITE(64660))});
if ((equal(({ Value t98285; t98285 = ({ const Value t98286 = o_50643; if (t98286.none()) goto L98284; get(t98286, NM(221), SITE(64661)); }); L98284: t98285; }), key7_50644) && (({ const Value t98287 = o_50643; const Value t98289 = get(t98287, NM(12), SITE(64662)); const double t98290 = (num(t98289) - 1.0); set(t98287, NM(12), Value(t98290), SITE(64663)); t98290; }) > 0.0))) {
return get(o_50643, NM(296), SITE(64664));
}
Value R6_50645 = ({ const Value t98291 = c2_50641; invoke(t98291, NM(11), SITE(64665), nullptr, uint32_t(0)); }); double e_50646 = (({ Value t98292 = global(NM(10), SITE(64666)); (num(t98292) - num(get(R6_50645, NM(13), SITE(64667)))); }) - num(y_50642)); bool round14_50647 = (less(({ const Value t98293[] = {get(({ const Value t98294[] = {get(global(NM(5), SITE(64670)), NM(6), SITE(64671))}; call(global(NM(2644), SITE(64669)), undefined, t98294, uint32_t(1)); }), NM(2693), SITE(64672))}; call(global(NM(352), SITE(64668)), undefined, t98293, uint32_t(1)); }), Value(0.0), 1) && (e_50646 < 62.0)); double bite_50648 = (round14_50647 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50646)), 2.0)))) + 3.0) : 0.0);
Value v_50649 = listed({Value(Jmax(0.0, (bite_50648 - num(get(R6_50645, NM(12), SITE(64673)))))), Value(Jmax(0.0, (bite_50648 - ({ Value t98295 = global(NM(9), SITE(64674)); (num(t98295) - num(get(R6_50645, NM(595), SITE(64675)))); }))))});
(void)({ const Value t98296 = G.nk_72; ({ const Value t98297[] = {get(c2_50641, NM(80), SITE(64676)), made(SHAPE(1261), {key7_50644, v_50649, Value(90.0)})}; invoke(t98296, NM(76), SITE(64677), t98297, uint32_t(2)); }); });
return v_50649;
}
// function 1107
Value w7096(const Call& c) { (void)c;     Value c2_50945 = c[0]; 
return element(c2_50945, 0.0);
}
// lines 1162
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50990 = c[0]; Value t_50991 = c[1]; 
Value B14_50992 = get(self, NM(417), SITE(65336)); double up6_50993 = (truthy(({ const Value t99037 = ({ const bool t99036 = !truthy(B14_50992); !t99036 ? Value(t99036) : get(G.EYE_113, NM(680), SITE(65337)); }); !truthy(t99037) ? t99037 : get(G.low_68, NM(2568), SITE(65338)); })) ? 37.0 : 0.0); Value w_50994 = get(get(self, NM(103), SITE(65339)), NM(4), SITE(65340)); double h4_50995 = (num(get(get(self, NM(103), SITE(65341)), NM(140), SITE(65342))) - up6_50993); Value one11_50996 = ({ const Value t99039 = ({ const bool t99038 = !!truthy(B14_50992); !t99038 ? Value(t99038) : get(G.low_68, NM(2568), SITE(65343)); }); !truthy(t99039) ? t99039 : Value(less(w_50994, Value(300.0), 1)); }); Value bars7_50997 = ({ const Value t99047 = ({ const Value t99044 = ({ const bool t99043 = !!truthy(({ Value t99041; t99041 = ({ const Value t99042 = B14_50992; if (t99042.none()) goto L99040; get(t99042, NM(1137), SITE(65344)); }); L99040: t99041; })); !t99043 ? Value(t99043) : get(G.low_68, NM(2568), SITE(65345)); }); !truthy(t99044) ? t99044 : Value(less(global(NM(9), SITE(65346)), Value(700.0), 0)); }); !truthy(t99047) ? t99047 : ({ const Value t99045 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99046[] = {get(get(self, NM(1137), SITE(65347)), NM(495), SITE(65348))}; invoke(t99045, NM(443), SITE(65349), t99046, uint32_t(1)); }); }); }); double cols3_50998 = (truthy(bars7_50997) ? (truthy(one11_50996) ? 4.0 : 2.0) : (truthy(one11_50996) ? 6.0 : (truthy(B14_50992) ? 3.0 : 4.0))); Value wB_50999 = (truthy(bars7_50997) ? Value(Jmin(num(w_50994), ({ double t99049 = (truthy(one11_50996) ? 236.0 : 234.0); (t99049 - Jround(num(get(({ const Value t99048 = get(get(self, NM(103), SITE(65350)), NM(605), SITE(65351)); invoke(t99048, NM(11), SITE(65352), nullptr, uint32_t(0)); }), NM(12), SITE(65353))))); }))) : w_50994); Value desk_51000 = ({ const Value t99050 = B14_50992; truthy(t99050) ? t99050 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_51001 = (truthy(B14_50992) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51002 = ({ const bool t99051 = (!truthy(desk_51000) && !truthy(get(G.EYE_113, NM(680), SITE(65354)))); !t99051 ? Value(t99051) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99054 = listOf((truthy(desk_51000) ? listed({Value(((num(wB_50999) - ((truthy(({ const Value t99052 = one11_50996; truthy(t99052) ? t99052 : bars7_50997; })) ? 11.0 : 14.0) * (cols3_50998 - 1.0))) / cols3_50998)), Value(1.0)}) : (truthy(two11_51001) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99053[] = {w_50994}; call(G.flanks_110, undefined, t99053, uint32_t(1)); })))); Value fw_51003 = element(t99054, 0.0); Value second4_51004 = element(t99054, 1.0); Value cw_51005 = fw_51003;
if (truthy(({ const double t99055 = up6_50993; !truthy(t99055) ? Value(t99055) : Value(!truthy(get(G.HUD_71, NM(2454), SITE(65355)))); }))) {
{
double l_51021 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_50994) - ({ Value t99057 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99057), ({ double t99056 = (num(global(NM(9), SITE(65356))) * 0.335); (t99056 - ((num(global(NM(9), SITE(65357))) - num(w_50994)) / 2.0)); })); })) : 0.0); double q2_51022 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51023 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_50993 + h4_50995) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99058 = x_50990; invoke(t99058, NM(35), SITE(65358), nullptr, uint32_t(0)); });
(void)({ const Value t99059 = TX(2070); set(x_50990, NM(37), t99059, SITE(65359)); t99059; });
(void)({ const double t99060 = (4.0 * num(get(get(self, NM(103), SITE(65360)), NM(550), SITE(65361)))); set(x_50990, NM(25), Value(t99060), SITE(65362)); t99060; });
if (less(get(t_50991, NM(2000), SITE(65363)), Value(99.5), 0)) {
(void)({ const Value t99061 = self; ({ const Value t99062[] = {x_50990, TX(5454), Value(l_51021), Value(y_51023), Value(q2_51022), get(t_50991, NM(2000), SITE(65364))}; invoke(t99061, NM(504), SITE(65365), t99062, uint32_t(6)); }); });
}
if (less(get(t_50991, NM(2007), SITE(65366)), Value(99.5), 0)) {
(void)({ const Value t99063 = self; ({ const Value t99064[] = {x_50990, TX(5455), Value(((l_51021 + q2_51022) + 8.0)), Value(y_51023), Value(q2_51022), get(t_50991, NM(2007), SITE(65367))}; invoke(t99063, NM(504), SITE(65368), t99064, uint32_t(6)); }); });
}
(void)({ const Value t99065 = x_50990; invoke(t99065, NM(40), SITE(65369), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51005)) {
return undefined;
}
Value front7_51006 = ({ const Value t99066 = get(get(global(NM(5), SITE(65370)), NM(6), SITE(65371)), NM(18), SITE(65372)); ({ const Value t99067[] = {TX(2903)}; invoke(t99066, NM(2082), SITE(65373), t99067, uint32_t(1)); }); }); double B_2_51007 = (truthy(front7_51006) ? 33.0 : 31.0);
if (truthy(({ const Value t99068 = two11_51001; !truthy(t99068) ? t99068 : front7_51006; }))) {
{
double q2_51024 = ((num(cw_51005) - 8.0) / 2.0); double y_51025 = (((h4_50995 - 17.0) - (B_2_51007 * 4.0)) - 6.0);
(void)({ const Value t99069 = x_50990; invoke(t99069, NM(35), SITE(65374), nullptr, uint32_t(0)); });
(void)({ const Value t99070 = TX(2070); set(x_50990, NM(37), t99070, SITE(65375)); t99070; });
(void)({ const double t99071 = (4.0 * num(get(get(self, NM(103), SITE(65376)), NM(550), SITE(65377)))); set(x_50990, NM(25), Value(t99071), SITE(65378)); t99071; });
if (less(get(t_50991, NM(2000), SITE(65379)), Value(99.5), 0)) {
(void)({ const Value t99072 = self; ({ const Value t99073[] = {x_50990, TX(5454), Value(0.0), Value(y_51025), Value(q2_51024), get(t_50991, NM(2000), SITE(65380))}; invoke(t99072, NM(504), SITE(65381), t99073, uint32_t(6)); }); });
}
if (less(get(t_50991, NM(2007), SITE(65382)), Value(99.5), 0)) {
(void)({ const Value t99074 = self; ({ const Value t99075[] = {x_50990, TX(5455), Value((q2_51024 + 8.0)), Value(y_51025), Value(q2_51024), get(t_50991, NM(2007), SITE(65383))}; invoke(t99074, NM(504), SITE(65384), t99075, uint32_t(6)); }); });
}
(void)({ const Value t99076 = x_50990; invoke(t99076, NM(40), SITE(65385), nullptr, uint32_t(0)); });
}
}
double rows6_51008 = (truthy(one11_50996) ? 1.0 : (truthy(desk_51000) ? 2.0 : (truthy(({ const Value t99077 = two11_51001; truthy(t99077) ? t99077 : tall2_51002; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_50995 / 36.0))))))); double n0_51009 = (truthy(desk_51000) ? (cols3_50998 * rows6_51008) : (truthy(({ const Value t99078 = two11_51001; truthy(t99078) ? t99078 : second4_51004; })) ? (rows6_51008 * 2.0) : rows6_51008)); Value all6_51010 = (truthy(bars7_50997) ? ({ const Value t99079 = get(self, NM(2698), SITE(65386)); ({ const Value t99080[] = {Value(function(w7108, "", 1, {}, 2))}; invoke(t99079, NM(70), SITE(65387), t99080, uint32_t(1)); }); }) : ({ const Value t99081 = self; ({ const Value t99082[] = {Value(n0_51009), Value(!!truthy(B14_50992))}; invoke(t99081, NM(446), SITE(65388), t99082, uint32_t(2)); }); })); double n3_51011 = Jmin(n0_51009, num(lengthOf(all6_51010, SITE(65389)))); double L5_51012 = (truthy(second4_51004) ? std::ceil((n3_51011 / 2.0)) : n3_51011); double side8_51013 = (num(({ const Value t99083 = two11_51001; truthy(t99083) ? t99083 : w_50994; })) - num(cw_51005)); Value squat_51014 = ({ const bool t99085 = ((!truthy(B14_50992) && !truthy(desk_51000)) && !truthy(get(G.EYE_113, NM(680), SITE(65390)))); !t99085 ? Value(t99085) : ({ const bool t99084 = (rows6_51008 < 4.0); t99084 ? Value(t99084) : tall2_51002; }); }); double ch2_51015 = (truthy(two11_51001) ? B_2_51007 : (truthy(squat_51014) ? (truthy(tall2_51002) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_50995 / 4.0)) : ((h4_50995 + 16.0) / 4.0)) : ({ double t99088 = (truthy(B14_50992) ? (truthy(({ const Value t99086 = one11_50996; truthy(t99086) ? t99086 : Value(!truthy(get(G.low_68, NM(2568), SITE(65391)))); })) ? 54.0 : 46.0) : (truthy(desk_51000) ? 47.0 : (truthy(({ const double t99087 = up6_50993; !truthy(t99087) ? Value(t99087) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99088, ((h4_50995 - (truthy(one11_50996) ? 52.0 : (truthy(B14_50992) ? (truthy(get(G.low_68, NM(2568), SITE(65392))) ? 42.0 : 26.0) : 2.0))) / rows6_51008)); }))); Value fz_51016 = (truthy(one11_50996) ? Value(15.5) : (truthy(desk_51000) ? ({ const Value t99089[] = {Value((num(cw_51005) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99089, uint32_t(3)); }) : Value(15.5))); double far8_51017 = (truthy(({ const Value t99093 = ({ const bool t99092 = !truthy(desk_51000); !t99092 ? Value(t99092) : get(G.EYE_113, NM(680), SITE(65395)); }); !truthy(t99093) ? t99093 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_50994) - ({ Value t99091 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99091), ({ double t99090 = (num(global(NM(9), SITE(65393))) * 0.335); (t99090 - ((num(global(NM(9), SITE(65394))) - num(w_50994)) / 2.0)); })); })) : 0.0); double y02_51018 = (truthy(two11_51001) ? ((h4_50995 - 17.0) - (ch2_51015 * 4.0)) : (truthy(B14_50992) ? (truthy(get(G.HUD_71, NM(551), SITE(65397))) ? (h4_50995 - 2.0) : ((h4_50995 - (ch2_51015 * rows6_51008)) - (truthy(one11_50996) ? 38.0 : (truthy(get(G.low_68, NM(2568), SITE(65396))) ? 22.0 : 0.0)))) : (up6_50993 + (truthy(squat_51014) ? (h4_50995 - (ch2_51015 * (truthy(tall2_51002) ? Jmax(3.0, L5_51012) : 3.0))) : (truthy(({ const double t99094 = up6_50993; !truthy(t99094) ? Value(t99094) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_50995 - (ch2_51015 * L5_51012)) : ((h4_50995 - (ch2_51015 * (truthy(desk_51000) ? 2.0 : L5_51012))) / 2.0)))))); Value at19_51019 = (truthy(desk_51000) ? Value(function(w7109, "", 1, {Value(cols3_50998), cw_51005, one11_50996, bars7_50997, Value(y02_51018), Value(ch2_51015)}, 2)) : Value(function(w7110, "", 1, {Value(far8_51017), Value(L5_51012), w_50994, cw_51005, Value(n3_51011), Value(up6_50993), Value(h4_50995), Value(side8_51013), Value(y02_51018), Value(ch2_51015)}, 2)));
Value grey2_51020 = (truthy(({ const Value t99095 = B14_50992; truthy(t99095) ? t99095 : desk_51000; })) ? TX(2922) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99096 = TX(2070); set(x_50990, NM(37), t99096, SITE(65398)); t99096; });
(void)({ const double t99099 = (truthy(({ const Value t99098 = B14_50992; !truthy(t99098) ? t99098 : Value(!truthy(({ const Value t99097 = get(G.EYE_113, NM(680), SITE(65401)); !truthy(t99097) ? t99097 : get(G.low_68, NM(2568), SITE(65402)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65399)), NM(550), SITE(65400))))); set(x_50990, NM(25), Value(t99099), SITE(65403)); t99099; });
if (truthy(({ Value t99101; t99101 = ({ const Value t99102 = B14_50992; if (t99102.none()) goto L99100; get(t99102, NM(1137), SITE(65404)); }); L99100: t99101; }))) {
{
double top3_51029 = (truthy(({ const Value t99103 = get(G.low_68, NM(2568), SITE(65405)); !truthy(t99103) ? t99103 : Value(!truthy(get(G.HUD_71, NM(551), SITE(65406)))); })) ? (h4_50995 - 22.0) : (y02_51018 - 21.0));
(void)({ const bool t99104 = false; set(B14_50992, NM(1539), Value(t99104), SITE(65407)); t99104; });
bool full_51030 = ((less(get(G.EYE_113, NM(220), SITE(65408)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2568), SITE(65409)))) && !truthy(get(G.HUD_71, NM(551), SITE(65410)))); Value apart4_51031 = ({ const Value t99105 = get(G.HUD_71, NM(1063), SITE(65411)); !truthy(t99105) ? t99105 : Value(!truthy(get(G.low_68, NM(2568), SITE(65412)))); });
bool worn4_51032 = ((full_51030 || less(get(t_50991, NM(2000), SITE(65413)), Value(99.5), 0)) || less(get(t_50991, NM(2007), SITE(65414)), Value(99.5), 0)); const Value t99107 = listOf((truthy(get(G.low_68, NM(2568), SITE(65416))) ? ({ const Value t99106[] = {get(x_50990, NM(1618), SITE(65415)), Value((top3_51029 + (worn4_51032 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99106, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51033 = element(t99107, 0.0); Value nr_51034 = element(t99107, 1.0);
if ((!truthy(apart4_51031) && (full_51030 || less(get(t_50991, NM(2000), SITE(65417)), Value(99.5), 0)))) {
(void)({ const Value t99108 = B14_50992; ({ const Value t99109[] = {x_50990, nl_51033, Value(top3_51029), TX(5454), ({ const Value t99110 = get(t_50991, NM(2000), SITE(65418)); !t99110.none() ? t99110 : Value(100.0); }), Value(0.0)}; invoke(t99108, NM(2033), SITE(65419), t99109, uint32_t(6)); }); });
}
if ((!truthy(apart4_51031) && (full_51030 || less(get(t_50991, NM(2007), SITE(65420)), Value(99.5), 0)))) {
(void)({ const Value t99111 = B14_50992; ({ const Value t99112[] = {x_50990, Value((num(wB_50999) - num(nr_51034))), Value(top3_51029), TX(5455), ({ const Value t99113 = get(t_50991, NM(2007), SITE(65421)); !t99113.none() ? t99113 : Value(100.0); }), Value(1.0)}; invoke(t99111, NM(2033), SITE(65422), t99112, uint32_t(6)); }); });
}
Value L6_51035 = made(SHAPE(1268), {Value(((num(add(wB_50999, nl_51033)) - num(nr_51034)) / 2.0)), Value((worn4_51032 ? ((((num(wB_50999) - num(nl_51033)) - num(nr_51034)) / 2.0) - 54.0) : (((num(wB_50999) - num(nl_51033)) - num(nr_51034)) / 2.0))), Value((top3_51029 + (worn4_51032 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51031)) {
(void)({ const Value t99114 = B14_50992; ({ const Value t99115[] = {x_50990, t_50991, L6_51035, Value(less(get(B14_50992, NM(665), SITE(65423)), Value(0.0), 1))}; invoke(t99114, NM(197), SITE(65424), t99115, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2568), SITE(65425)))) {
{
if (truthy(get(G.HUD_71, NM(551), SITE(65426)))) {
{
(void)({ const double t99116 = 0.0; set(B14_50992, NM(1419), Value(t99116), SITE(65427)); t99116; });
(void)({ const Value t99117 = w_50994; set(B14_50992, NM(2702), t99117, SITE(65428)); t99117; });
}
}
(void)({ const Value t99118 = B14_50992; ({ const Value t99119[] = {x_50990, t_50991, ({ Obj* t99120 = object(2); copyInto(t99120, L6_51035); t99120->put(NM(2081), Value((top3_51029 + (truthy(get(G.HUD_71, NM(551), SITE(65429))) ? (worn4_51032 ? (-2.0) : 8.0) : 22.0)))); Value{t99120}; })}; invoke(t99118, NM(777), SITE(65430), t99119, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(551), SITE(65431)))) {
{
if (!truthy(apart4_51031)) {
(void)({ const Value t99121 = B14_50992; ({ const Value t99122[] = {x_50990, t_50991, L6_51035}; invoke(t99121, NM(777), SITE(65432), t99122, uint32_t(3)); }); });
}
}
} else {
{
double v_51036 = std::fabs(Jround(num(({ const Value t99123 = get(self, NM(989), SITE(65433)); ({ const Value t99124[] = {TX(1811), Value(({ Value t99126 = ({ const Value t99125 = get(t_50991, NM(1991), SITE(65434)); truthy(t99125) ? t99125 : Value(0.0); }); (num(t99126) * num(get(G.U_21, NM(152), SITE(65435)))); })), Value(300.0), Value(0.0)}; invoke(t99123, NM(81), SITE(65436), t99124, uint32_t(4)); }); })))); double y_51037 = (top3_51029 + 15.0);
if ((less(get(t_50991, NM(449), SITE(65437)), Value(0.0), 1) && !truthy(({ const Value t99129 = get(G.HUD_71, NM(1063), SITE(65438)); !truthy(t99129) ? t99129 : ({ const Value t99127 = get(get(global(NM(5), SITE(65439)), NM(6), SITE(65440)), NM(18), SITE(65441)); ({ const Value t99128[] = {TX(3015)}; invoke(t99127, NM(2082), SITE(65442), t99128, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99131 = ({ const Value t99130[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99130, uint32_t(2)); }); set(x_50990, NM(26), t99131, SITE(65443)); t99131; });
Value u_51038 = get(({ const Value t99132 = x_50990; ({ const Value t99133[] = {get(G.U_21, NM(126), SITE(65444))}; invoke(t99132, NM(28), SITE(65445), t99133, uint32_t(1)); }); }), NM(29), SITE(65446));
double z__51039 = (less(w_50994, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99135 = ({ const Value t99134[] = {Value(z__51039), Value(600.0)}; call(G.F_31, undefined, t99134, uint32_t(2)); }); set(x_50990, NM(26), t99135, SITE(65447)); t99135; });
Value n4_51040 = get(({ const Value t99136 = x_50990; ({ const Value t99137[] = {TX(5444)}; invoke(t99136, NM(28), SITE(65448), t99137, uint32_t(1)); }); }), NM(29), SITE(65449)); double l_51041 = ({ double t99139 = ({ double t99138 = (num(w_50994) / 2.0); (t99138 - (num(add(add(n4_51040, u_51038), Value(36.0))) / 2.0)); }); (t99139 - (less(w_50994, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99141 = (equal(get(t_50991, NM(38), SITE(65452)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50991, NM(38), SITE(65451))) ? TX(18) : get(t_50991, NM(38), SITE(65450)))); Value t99142 = ({ const Value t99140[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99140, uint32_t(2)); }); f4(x_50990, t99141, Value((l_51041 + 8.0)), Value(y_51037), t99142, get(G.C_30, NM(211), SITE(65453)), TX(11)); });
(void)({ Value t99144 = add(Value((l_51041 + 32.0)), n4_51040); Value t99145 = ({ const Value t99143[] = {Value(z__51039), Value(600.0)}; call(G.F_31, undefined, t99143, uint32_t(2)); }); f4(x_50990, Value(v_51036), t99144, Value(y_51037), t99145, get(G.C_30, NM(39), SITE(65454)), undefined); });
(void)({ const Value t99146[] = {x_50990, get(G.U_21, NM(126), SITE(65455)), add(Value((l_51041 + 36.0)), n4_51040), Value(y_51037), Value(12.5), get(G.C_30, NM(211), SITE(65456))}; call(G.label_60, undefined, t99146, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1063), SITE(65457)))) {
{
(void)({ const Value t99147 = TX(534); set(x_50990, NM(37), t99147, SITE(65458)); t99147; });
(void)({ const double t99148 = 0.0; set(x_50990, NM(25), Value(t99148), SITE(65459)); t99148; });
return undefined;
}
}
(void)({ const double t99149 = ((num(w_50994) / 2.0) - 90.0); set(B14_50992, NM(1419), Value(t99149), SITE(65460)); t99149; });
(void)({ const double t99150 = ((num(w_50994) / 2.0) + 90.0); set(B14_50992, NM(2702), Value(t99150), SITE(65461)); t99150; });
(void)({ const Value t99151 = B14_50992; ({ const Value t99152[] = {x_50990, t_50991, ({ Obj* t99153 = object(2); copyInto(t99153, L6_51035); t99153->put(NM(2081), Value((top3_51029 - 8.0))); Value{t99153}; })}; invoke(t99151, NM(777), SITE(65462), t99152, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(551), SITE(65463))) && !truthy(({ const double t99154 = up6_50993; !truthy(t99154) ? Value(t99154) : Value(less(get(G.HUD_71, NM(452), SITE(65464)), Value(0.0), 1)); })))) {
(void)({ Value t99160 = G.HUD_71; ({ const Value t99159 = ({ const Value t99157 = ({ const Value t99155 = all6_51010; ({ const Value t99156[] = {Value(0.0), Value(n3_51011)}; invoke(t99155, NM(74), SITE(65465), t99156, uint32_t(2)); }); }); ({ const Value t99158[] = {Value(function(w7111, "", 1, {}, 2))}; invoke(t99157, NM(16), SITE(65466), t99158, uint32_t(1)); }); }); set(t99160, NM(2236), t99159, SITE(65467)); t99159; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2236), SITE(65468)), SITE(65469)))) {
(void)({ const Value t99163 = ({ const Value t99161 = all6_51010; ({ const Value t99162[] = {Value(0.0), Value(n3_51011)}; invoke(t99161, NM(74), SITE(65470), t99162, uint32_t(2)); }); }); ({ const Value t99164[] = {Value(function(w7112, "", 2, {at19_51019, Value(ch2_51015), t_50991, cw_51005, x_50990, B14_50992, fz_51016, desk_51000, grey2_51020, self}, 2))}; invoke(t99163, NM(21), SITE(65471), t99164, uint32_t(1)); }); });
}
(void)({ const double t99165 = 1.0; set(x_50990, NM(30), Value(t99165), SITE(65472)); t99165; });
(void)({ const Value t99166 = TX(534); set(x_50990, NM(37), t99166, SITE(65473)); t99166; });
(void)({ const double t99167 = 0.0; set(x_50990, NM(25), Value(t99167), SITE(65474)); t99167; });
return undefined;
}
// back 1758
Value w7182(const Call& c) { (void)c;   const Value TALL10_51233 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value TOP17_51240 = c.fn->held_()[2]; const Value bodyOf3_51230 = c.fn->held_()[3]; const Value figured_51248 = c.fn->held_()[4]; const Value LEAN0_51238 = c.fn->held_()[5];  Value p_51415 = c[0]; Value S44_51416 = c[1]; Value D11_51417 = c[2]; 
(void)({ const Value t99934 = p_51415; ({ const Value t99935[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t99936 = p_51415; ({ const Value t99937[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t99936, NM(335), SITE(66024), t99937, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t99934, NM(581), SITE(66025), t99935, uint32_t(5)); }); });
(void)({ const Value t99938 = p_51415; ({ const Value t99939[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t99938, NM(581), SITE(66026), t99939, uint32_t(4)); }); });
for (Walk t99940(listed({Value((-1.0)), Value(1.0)})); t99940.next();) { Value m3_51418 = t99940.now();
{
(void)({ const Value t99941 = p_51415; ({ const Value t99942[] = {Value(((num(m3_51418) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t99941, NM(476), SITE(66027), t99942, uint32_t(8)); }); });
(void)({ const Value t99943 = p_51415; ({ const Value t99944[] = {Value((num(m3_51418) * 68.0)), Value((-12.0)), Value(63.0), TX(676), TX(5623)}; invoke(t99943, NM(914), SITE(66028), t99944, uint32_t(5)); }); });
}
}
(void)({ const Value t99945 = p_51415; ({ const Value t99946[] = {S44_51416, get(S44_51416, NM(24), SITE(66029)), get(S44_51416, NM(130), SITE(66030)), Value(58.0), Value(6.0), TX(5624)}; invoke(t99945, NM(1112), SITE(66031), t99946, uint32_t(6)); }); });
(void)({ const Value t99947 = p_51415; ({ const Value t99948[] = {S44_51416, Value(61.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t99947, NM(2733), SITE(66032), t99948, uint32_t(3)); }); });
(void)({ const Value t99949 = p_51415; ({ const Value t99950[] = {S44_51416, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1296), {TALL10_51233, TX(5627)})}; invoke(t99949, NM(2734), SITE(66033), t99950, uint32_t(5)); }); });
(void)({ const Value t99951 = p_51415; ({ const Value t99952[] = {add(TX(5628), get(S44_51416, NM(2735), SITE(66034))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t99951, NM(440), SITE(66035), t99952, uint32_t(5)); }); });
(void)({ Value t99953 = f7153(D11_51417, TOP17_51240, bodyOf3_51230); f7164(p_51415, 68.0, (-12.0), 66.0, t99953, made(SHAPE(646), {TX(5625)}), figured_51248, LEAN0_51238, U2_51229); });
(void)({ const Value t99954 = p_51415; ({ const Value t99955[] = {get(U2_51229, NM(126), SITE(66036)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t99954, NM(440), SITE(66037), t99955, uint32_t(5)); }); });
(void)({ const Value t99956 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t99957[] = {Value(function(w7183, "", 2, {p_51415}, 2))}; invoke(t99956, NM(21), SITE(66038), t99957, uint32_t(1)); }); });
return undefined;
}
// back 2447
Value w7231(const Call& c) { (void)c;   const Value DIN3_51231 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1];  Value p_51764 = c[0]; Value S44_51765 = c[1]; Value D11_51766 = c[2]; 
Value W9_51767 = TX(5846); Value x_51768 = get(p_51764, NM(7), SITE(66595));
(void)({ const Value t100914 = p_51764; ({ const Value t100915[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t100916 = p_51764; ({ const Value t100917[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t100916, NM(335), SITE(66596), t100917, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t100914, NM(581), SITE(66597), t100915, uint32_t(5)); }); });
(void)({ const Value t100918 = p_51764; ({ const Value t100919[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t100918, NM(349), SITE(66598), t100919, uint32_t(4)); }); });
(void)({ const Value t100920 = p_51764; ({ const Value t100921[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t100922 = p_51764; ({ const Value t100923[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t100922, NM(312), SITE(66599), t100923, uint32_t(3)); }); })}; invoke(t100920, NM(48), SITE(66600), t100921, uint32_t(5)); }); });
(void)({ const Value t100924 = p_51764; ({ const Value t100925[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t100924, NM(349), SITE(66601), t100925, uint32_t(4)); }); });
(void)({ const Value t100926 = p_51764; ({ const Value t100927[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t100928 = p_51764; ({ const Value t100929[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t100928, NM(335), SITE(66602), t100929, uint32_t(6)); }); })}; invoke(t100926, NM(349), SITE(66603), t100927, uint32_t(4)); }); });
(void)({ const Value t100930 = p_51764; ({ const Value t100931[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t100930, NM(48), SITE(66604), t100931, uint32_t(5)); }); });
(void)({ const Value t100932 = p_51764; ({ const Value t100933[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t100934 = p_51764; ({ const Value t100935[] = {S44_51765, Value(0.0)}; invoke(t100934, NM(1502), SITE(66605), t100935, uint32_t(2)); }); }), ({ const Value t100936 = p_51764; ({ const Value t100937[] = {S44_51765, get(S44_51765, NM(130), SITE(66606))}; invoke(t100936, NM(1502), SITE(66607), t100937, uint32_t(2)); }); })}; invoke(t100932, NM(48), SITE(66608), t100933, uint32_t(7)); }); });
(void)({ const Value t100938 = p_51764; ({ const Value t100939[] = {S44_51765, get(S44_51765, NM(24), SITE(66609)), get(S44_51765, NM(130), SITE(66610)), Value(84.0), Value(7.0), TX(5854)}; invoke(t100938, NM(1112), SITE(66611), t100939, uint32_t(6)); }); });
(void)({ const Value t100940 = p_51764; ({ const Value t100941[] = {S44_51765, Value(88.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51767, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t100940, NM(2733), SITE(66612), t100941, uint32_t(3)); }); });
(void)({ const Value t100942 = p_51764; ({ const Value t100943[] = {S44_51765, Value(67.6), Value(12.6), W9_51767, made(SHAPE(1296), {({ Obj* t100944 = object(2); copyInto(t100944, DIN3_51231); t100944->put(NM(174), Value(0.15)); Value{t100944}; }), TX(5547)})}; invoke(t100942, NM(2734), SITE(66613), t100943, uint32_t(5)); }); });
(void)({ const Value t100945 = p_51764; ({ const Value t100946[] = {add(TX(5796), get(S44_51765, NM(2735), SITE(66614))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1299), {Value(60.0)})}; invoke(t100945, NM(440), SITE(66615), t100946, uint32_t(6)); }); });
for (Walk t100947(listed({Value(4.0), Value(72.0)})); t100947.next();) { Value X_51772 = t100947.now();
(void)({ const Value t100948 = p_51764; ({ const Value t100949[] = {Value((num(X_51772) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t100948, NM(476), SITE(66616), t100949, uint32_t(6)); }); });
}
Value c0_51769 = TX(5858); double w0_51770 = Jmax(1.5, (0.8 / num(get(p_51764, NM(152), SITE(66617)))));
(void)({ const Value t100950 = p_51764; ({ const Value t100951[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51769, Value(w0_51770)}; invoke(t100950, NM(476), SITE(66618), t100951, uint32_t(8)); }); });
(void)({ const Value t100952 = p_51764; ({ const Value t100953[] = {c0_51769, Value(w0_51770), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t100952, NM(49), SITE(66619), t100953, uint32_t(6)); }); });
(void)({ const Value t100954 = p_51764; ({ const Value t100955[] = {c0_51769, Value(w0_51770), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t100954, NM(49), SITE(66620), t100955, uint32_t(6)); }); });
(void)({ const Value t100956 = p_51764; ({ const Value t100957[] = {c0_51769, Value(w0_51770), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t100956, NM(49), SITE(66621), t100957, uint32_t(6)); }); });
(void)({ const Value t100958 = p_51764; ({ const Value t100959[] = {c0_51769, Value(w0_51770), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t100958, NM(49), SITE(66622), t100959, uint32_t(6)); }); });
(void)({ const Value t100960 = p_51764; ({ const Value t100961[] = {Value(70.0), Value(63.4), Value(3.2), c0_51769}; invoke(t100960, NM(349), SITE(66623), t100961, uint32_t(4)); }); });
(void)({ const Value t100962 = p_51764; ({ const Value t100963[] = {c0_51769, Value((w0_51770 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t100962, NM(49), SITE(66624), t100963, uint32_t(6)); }); });
for (Walk t100964(listed({Value(52.0), Value(55.6), Value(59.2)})); t100964.next();) { Value Y_51773 = t100964.now();
(void)({ const Value t100965 = p_51764; ({ const Value t100966[] = {c0_51769, Value(w0_51770), Value(72.6), Y_51773, Value(76.4), Y_51773}; invoke(t100965, NM(49), SITE(66625), t100966, uint32_t(6)); }); });
}
(void)({ const Value t100967 = p_51764; ({ const Value t100968[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t100967, NM(349), SITE(66626), t100968, uint32_t(4)); }); });
(void)({ const Value t100969 = p_51764; ({ const Value t100970[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t100971 = p_51764; ({ const Value t100972[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t100971, NM(312), SITE(66627), t100972, uint32_t(3)); }); })}; invoke(t100969, NM(48), SITE(66628), t100970, uint32_t(5)); }); });
(void)({ const Value t100973 = p_51764; ({ const Value t100974[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t100973, NM(914), SITE(66629), t100974, uint32_t(5)); }); });

(void)({ const Value t100975 = p_51764; ({ const Value t100976[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7232(1.4, clk2_51218), f7232(2.0, clk2_51218)}; invoke(t100975, NM(48), SITE(66630), t100976, uint32_t(7)); }); });
{ double i_51775 = 0.0;
for (; (i_51775 <= 15.0); (i_51775 = (i_51775 + 1.0))) {
{
double v_51776 = ((-1.0) + (i_51775 * 0.2)); Value w_51777 = f7232(v_51776, clk2_51218); double c2_51778 = std::cos(num(w_51777)); double s2_51779 = std::sin(num(w_51777)); bool b_51780 = (Jmod(i_51775, 5.0) == 0.0);
(void)({ const Value t100978 = p_51764; ({ const Value t100979[] = {W9_51767, Value((b_51780 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51778 * 31.0))), Value(((-8.0) + (s2_51779 * 31.0))), Value(((-100.0) + (c2_51778 * (b_51780 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51779 * (b_51780 ? 25.0 : 28.0))))}; invoke(t100978, NM(49), SITE(66631), t100979, uint32_t(6)); }); });
if (b_51780) {
(void)({ const Value t100980 = p_51764; ({ const Value t100981[] = {Value(toStr(Value(std::fabs(Jround(v_51776))))), Value(((-100.0) + (c2_51778 * 18.6))), Value(((-8.0) + (s2_51779 * 18.6))), Value(7.4), W9_51767, DIN3_51231}; invoke(t100980, NM(2732), SITE(66632), t100981, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t100982 = p_51764; ({ const Value t100983[] = {TX(3364), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(185), {Value(5.4)})}; invoke(t100982, NM(440), SITE(66633), t100983, uint32_t(6)); }); });
(void)({ x_51768; undefined; });
(void)({ D11_51766; undefined; });
return undefined;
}
// live 2547
Value w7238(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value clk2_51218 = c.fn->held_()[3]; const Value clamp64_51220 = c.fn->held_()[4]; const Value SANS3_51232 = c.fn->held_()[5]; const Value SOFT11_51236 = c.fn->held_()[6]; const Value U2_51229 = c.fn->held_()[7];  Value p_51827 = c[0]; Value S44_51828 = c[1]; Value D11_51829 = c[2]; Value v_51830 = c[3]; 
Value t_51831 = get(v_51830, NM(174), SITE(66687)); Value N8_51832 = TX(5873); const Value t101069 = listOf(get(self, NM(207), SITE(66688))); Value l_51833 = element(t101069, 0.0); Value m3_51834 = element(t101069, 1.0); Value q2_51835 = element(t101069, 2.0); const Value t101070 = listOf(get(self, NM(329), SITE(66689))); Value a2_51836 = element(t101070, 0.0); Value b_51837 = element(t101070, 1.0); Value r4_51838 = element(t101070, 2.0);
(void)({ const Value t101076 = listed({listed({TX(5833), ({ const Value t101071 = get(v_51830, NM(220), SITE(66690)); !truthy(t101071) ? t101071 : Value(!truthy(get(t_51831, NM(2532), SITE(66691)))); })}), listed({TX(5833), ({ const Value t101074 = ({ const Value t101072 = get(v_51830, NM(220), SITE(66692)); !truthy(t101072) ? t101072 : get(t_51831, NM(2532), SITE(66693)); }); !truthy(t101074) ? t101074 : Value(less(({ const Value t101073 = get(t_51831, NM(2695), SITE(66694)); truthy(t101073) ? t101073 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101075 = get(v_51830, NM(220), SITE(66695)); !truthy(t101075) ? t101075 : Value(!!truthy(get(t_51831, NM(2696), SITE(66696)))); })}), listed({TX(5833), Value(!!truthy(get(t_51831, NM(1512), SITE(66697))))})}); ({ const Value t101077[] = {Value(function(w7239, "", 2, {p_51827}, 2))}; invoke(t101076, NM(21), SITE(66698), t101077, uint32_t(1)); }); });
(void)({ const Value t101081 = listed({listed({({ const Value t101078[] = {t_51831}; call(water5_51223, undefined, t101078, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101079[] = {t_51831, D11_51829}; call(fuel2_51224, undefined, t101079, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101080[] = {t_51831}; call(oilP2_51221, undefined, t101080, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101082[] = {Value(function(w7240, "", 1, {clk2_51218, clamp64_51220, p_51827, N8_51832, l_51833, q2_51835, m3_51834}, 2))}; invoke(t101081, NM(21), SITE(66699), t101082, uint32_t(1)); }); });
(void)({ Value t101083 = get(v_51830, NM(1110), SITE(66700)); f7152(p_51827, t101083, a2_51836, add(b_51837, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51236); });
(void)({ const Value t101084 = p_51827; ({ const Value t101085[] = {get(v_51830, NM(38), SITE(66701)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101086 = v_51830; ({ const Value t101087[] = {TX(5863), TX(5874)}; invoke(t101086, NM(190), SITE(66702), t101087, uint32_t(2)); }); }), ({ Obj* t101088 = object(2); copyInto(t101088, SANS3_51232); t101088->put(NM(1960), Value(18.0)); Value{t101088}; })}; invoke(t101084, NM(2732), SITE(66703), t101085, uint32_t(6)); }); });
for (Walk t101089(listed({listed({a2_51836, b_51837, ({ const Value t101091[] = {Value(((-132.0) + (264.0 * num(f7157(v_51830, Value(400.0), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101091, uint32_t(1)); }), Value((num(r4_51838) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101092 = p_51827; ({ const Value t101093[] = {S44_51828, get(v_51830, NM(0), SITE(66704))}; invoke(t101092, NM(1502), SITE(66705), t101093, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101089.next();) { const Value t101090 = listOf(t101089.now()); Value X_51845 = element(t101090, 0.0); Value y_51846 = element(t101090, 1.0); Value w_51847 = element(t101090, 2.0); Value n3_51848 = element(t101090, 3.0); Value h4_51849 = element(t101090, 4.0);
{
(void)({ const Value t101094 = p_51827; ({ const Value t101095[] = {X_51845, y_51846, w_51847, TX(5537), n3_51848, Value(3.6), N8_51832, Value(10.0)}; invoke(t101094, NM(1512), SITE(66706), t101095, uint32_t(8)); }); });
(void)({ const Value t101096 = p_51827; ({ const Value t101097[] = {X_51845, y_51846, h4_51849, TX(676)}; invoke(t101096, NM(349), SITE(66707), t101097, uint32_t(4)); }); });
(void)({ const Value t101098 = p_51827; ({ const Value t101099[] = {X_51845, y_51846, h4_51849, Value(1.0), TX(4416)}; invoke(t101098, NM(48), SITE(66708), t101099, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3170
Value w7291(const Call& c) { (void)c;   const Value p_52195 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value Y_52198 = c.fn->held_()[2];  const Value t102047 = listOf(c[0]); Value x_52219 = element(t102047, 0.0); Value y_52220 = element(t102047, 1.0); Value n4_52221 = element(t102047, 2.0); Value b_52222 = element(t102047, 3.0); Value i_52223 = c[1]; 
double r4_52224 = (less(i_52223, Value(3.0), 1) ? 17.0 : (truthy(i_52223) ? 12.2 : 16.0));
(void)({ const Value t102048 = p_52195; ({ const Value t102049[] = {x_52219, y_52220, Value((r4_52224 + 0.8)), TX(5909)}; invoke(t102048, NM(349), SITE(67250), t102049, uint32_t(4)); }); });
(void)({ const Value t102050 = p_52195; ({ const Value t102051[] = {x_52219, y_52220, Value(r4_52224), TX(4785), TX(6034)}; invoke(t102050, NM(914), SITE(67251), t102051, uint32_t(5)); }); });
(void)({ const Value t102052 = p_52195; ({ const Value t102053[] = {x_52219, y_52220, Value((r4_52224 + 0.3)), Value(0.7), TX(6035)}; invoke(t102052, NM(48), SITE(67252), t102053, uint32_t(5)); }); });
{ double k_52225 = 0.0;
for (; (k_52225 <= 8.0); (k_52225 = (k_52225 + 1.0))) {
{
Value g_52226 = ({ const Value t102055[] = {Value(((-52.0) + (k_52225 * 13.0)))}; call(clk2_51218, undefined, t102055, uint32_t(1)); }); double c2_52227 = std::cos(num(g_52226)); double s2_52228 = std::sin(num(g_52226)); bool h4_52229 = (((!equal(i_52223, Value(0.0)) && !equal(i_52223, Value(2.0))) && (k_52225 == 8.0)) || (equal(i_52223, Value(2.0)) && (k_52225 == 0.0)));
(void)({ const Value t102056 = p_52195; ({ const Value t102057[] = {(h4_52229 ? TX(6037) : Y_52198), Value((truthy(Jmod(k_52225, 4.0)) ? 1.2 : 2.0)), add(x_52219, Value((c2_52227 * (r4_52224 - 1.6)))), add(y_52220, Value((s2_52228 * (r4_52224 - 1.6)))), add(x_52219, Value((c2_52227 * (r4_52224 - (truthy(Jmod(k_52225, 4.0)) ? 3.0 : 4.6))))), add(y_52220, Value((s2_52228 * (r4_52224 - (truthy(Jmod(k_52225, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102056, NM(49), SITE(67253), t102057, uint32_t(6)); }); });
}
} }
(void)({ const Value t102058 = p_52195; ({ const Value t102059[] = {n4_52221, x_52219, add(y_52220, Value((r4_52224 * 0.6))), Value(((less(i_52223, Value(0.0), 1) && less(i_52223, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52198, made(SHAPE(1309), {Value(3.6), Value((r4_52224 * 1.4))})}; invoke(t102058, NM(440), SITE(67254), t102059, uint32_t(6)); }); });
return undefined;
}
// function 3237
Value w7298(const Call& c) { (void)c;   const Value p_52262 = c.fn->held_()[0];  const Value t102173 = listOf(c[0]); Value c2_52273 = element(t102173, 0.0); Value on14_52274 = element(t102173, 1.0); Value i_52275 = c[1]; 
return ({ const Value t102174 = p_52262; ({ const Value t102175[] = {Value(((-20.0) + (num(i_52275) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52274) ? c2_52273 : TX(5539))}; invoke(t102174, NM(476), SITE(67318), t102175, uint32_t(6)); }); });
}
// win 4662
Value w7382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52830 = restArgs(c, 0); 
if (!truthy(get(self, NM(2335), SITE(68020)))) {
(void)({ const Value t103304 = self; ({ Arr* t103305 = array(1); spread(t103305, q2_52830); const Value t103305r = invoke(t103304, NM(476), SITE(68021), t103305->a, uint32_t(t103305->n)); keep(t103305); t103305r; }); });
}
return undefined;
}
// rnd5 4727
double f7394(Box* s2_52881) { 
return (num((s2_52881->v = Value(Jmod((num(s2_52881->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// weave 5005
Value w7435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 5174
Value w7455(const Call& c) { (void)c;     Value q2_53170 = c[0]; Value i_53171 = c[1]; 
return Value((num(q2_53170) * (truthy(double(i32(num(i_53171)) & i32(1.0))) ? 0.965 : 0.975)));
}
// X 6726
Value w7595(const Call& c) { (void)c;     Value f3_53862 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_53862))));
}
// marks 7250
Value w7642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54129 = c[0]; Value D11_54130 = c[1]; Value S44_54131 = c[2]; Value t_54132 = c[3]; Value o_54133 = c[4]; Value rpm_54134 = c[5]; Value on14_54135 = c[6]; Value rim4_54136 = c[7]; 
Value x_54137 = get(p_54129, NM(7), SITE(70743)); double size2_54138 = Jmax(6.4, (5.4 / num(get(p_54129, NM(152), SITE(70744)))));
if (truthy(({ const Value t107115 = ({ const Value t107113 = on14_54135; !truthy(t107113) ? t107113 : Value(({ Value t107112 = get(self, NM(298), SITE(70745)); less(t107112, Value((num(get(S44_54131, NM(24), SITE(70746))) * 0.08)), 1); })); }); !truthy(t107115) ? t107115 : Value(({ double t107114 = (num(get(self, NM(298), SITE(70747))) - num(rpm_54134)); (t107114 > (num(get(S44_54131, NM(130), SITE(70748))) * 0.004)); })); }))) {
{
Value q2_54145 = f7643(Value(({ Value t107116 = get(self, NM(298), SITE(70749)); Jmin(num(t107116), num(get(S44_54131, NM(130), SITE(70750)))); })), D11_54130, S44_54131, rpm_54134, p_54129, rim4_54136, size2_54138);
if (truthy(q2_54145)) {
{
if (truthy(({ const Value t107117 = get(D11_54130, NM(2385), SITE(70751)); !truthy(t107117) ? t107117 : Value(!truthy(get(D11_54130, NM(1911), SITE(70752)))); }))) {
{
Value a2_54146 = ({ const Value t107118 = p_54129; ({ const Value t107119[] = {S44_54131, get(self, NM(298), SITE(70753))}; invoke(t107118, NM(1502), SITE(70754), t107119, uint32_t(2)); }); });
(void)({ const Value t107120 = p_54129; ({ const Value t107121[] = {get(S44_54131, NM(7), SITE(70755)), get(S44_54131, NM(8), SITE(70756)), a2_54146, TX(1389), Value((num(get(S44_54131, NM(61), SITE(70757))) * 0.8)), Value(1.8), get(D11_54130, NM(2385), SITE(70758)), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t107120, NM(1512), SITE(70759), t107121, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107122 = p_54129; ({ const Value t107123[] = {({ const Value t107124 = get(D11_54130, NM(298), SITE(70760)); truthy(t107124) ? t107124 : TX(6693); }), Value(2.2), element(q2_54145, 0.0), element(q2_54145, 1.0), ({ Value t107125 = element(q2_54145, 0.0); add(t107125, Value((num(element(q2_54145, 2.0)) * size2_54138))); }), ({ Value t107126 = element(q2_54145, 1.0); add(t107126, Value((num(element(q2_54145, 3.0)) * size2_54138))); })}; invoke(t107122, NM(49), SITE(70761), t107123, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54133, NM(189), SITE(70762)), Value(false)) && less(get(t_54132, NM(2620), SITE(70763)), Value(0.0), 1)) && ({ Value t107127 = get(t_54132, NM(2620), SITE(70764)); less(t107127, get(S44_54131, NM(130), SITE(70765)), 0); }))) {
{
Value q2_54147 = f7643(get(t_54132, NM(2620), SITE(70766)), D11_54130, S44_54131, rpm_54134, p_54129, rim4_54136, size2_54138);
if (truthy(q2_54147)) {
{
const Value t107128 = listOf(q2_54147); Value a2_54148 = element(t107128, 0.0); Value b_54149 = element(t107128, 1.0); Value c2_54150 = element(t107128, 2.0); Value s2_54151 = element(t107128, 3.0);
(void)({ const Value t107129 = x_54137; invoke(t107129, NM(119), SITE(70767), nullptr, uint32_t(0)); });
(void)({ const Value t107130 = x_54137; ({ const Value t107131[] = {a2_54148, b_54149}; invoke(t107130, NM(326), SITE(70768), t107131, uint32_t(2)); }); });
(void)({ const Value t107132 = x_54137; ({ const Value t107133[] = {Value(({ Value t107134 = add(a2_54148, Value(((num(c2_54150) * size2_54138) * 1.5))); (num(t107134) - ((num(s2_54151) * size2_54138) * 0.85)); })), ({ Value t107135 = add(b_54149, Value(((num(s2_54151) * size2_54138) * 1.5))); add(t107135, Value(((num(c2_54150) * size2_54138) * 0.85))); })}; invoke(t107132, NM(276), SITE(70769), t107133, uint32_t(2)); }); });
(void)({ const Value t107136 = x_54137; ({ const Value t107137[] = {({ Value t107138 = add(a2_54148, Value(((num(c2_54150) * size2_54138) * 1.5))); add(t107138, Value(((num(s2_54151) * size2_54138) * 0.85))); }), Value(({ Value t107139 = add(b_54149, Value(((num(s2_54151) * size2_54138) * 1.5))); (num(t107139) - ((num(c2_54150) * size2_54138) * 0.85)); }))}; invoke(t107136, NM(276), SITE(70770), t107137, uint32_t(2)); }); });
(void)({ const Value t107140 = x_54137; invoke(t107140, NM(277), SITE(70771), nullptr, uint32_t(0)); });
(void)({ const Value t107141 = TX(225); set(x_54137, NM(303), t107141, SITE(70772)); t107141; });
(void)({ const Value t107143 = ({ const Value t107142 = get(D11_54130, NM(228), SITE(70773)); truthy(t107142) ? t107142 : TX(404); }); set(x_54137, NM(289), t107143, SITE(70774)); t107143; });
(void)({ const double t107144 = 2.6; set(x_54137, NM(290), Value(t107144), SITE(70775)); t107144; });
(void)({ const Value t107145 = x_54137; invoke(t107145, NM(291), SITE(70776), nullptr, uint32_t(0)); });
(void)({ const Value t107147 = ({ const Value t107146 = get(D11_54130, NM(2071), SITE(70777)); truthy(t107146) ? t107146 : TX(6694); }); set(x_54137, NM(27), t107147, SITE(70778)); t107147; });
(void)({ const Value t107148 = x_54137; invoke(t107148, NM(204), SITE(70779), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// on 7750
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value p_54416 = c[0]; Value v_54417 = c[1]; Value t_54418 = c[2]; 
double f3_54419 = ({ Value t107627 = get(v_54417, NM(0), SITE(71233)); (num(t107627) / num(get(v_54417, NM(130), SITE(71234)))); }); double R6_54420 = ({ Value t107628 = get(v_54417, NM(24), SITE(71235)); (num(t107628) / num(get(v_54417, NM(130), SITE(71236)))); });
for (Walk t107629(listed({Value((-1.0)), Value(1.0)})); t107629.next();) { Value m3_54421 = t107629.now();
{ double i_54422 = 0.0;
for (; (i_54422 < 16.0); (i_54422 = (i_54422 + 1.0))) {
{
double g_54423 = ((i_54422 + 0.5) / 16.0); double y_54424 = (7.6 - (i_54422 * 0.92)); double x02_54425 = (num(m3_54421) * (6.6 + (std::sin((g_54423 * 2.6)) * 3.4))); double w_54426 = 2.1;
(void)({ const Value t107631 = p_54416; ({ const Value t107632[] = {Value((less(m3_54421, Value(0.0), 1) ? x02_54425 : (x02_54425 - w_54426))), Value(y_54424), Value(w_54426), Value(0.68), ((g_54423 < f3_54419) ? ((g_54423 >= R6_54420) ? TX(5861) : TX(6743)) : ((g_54423 >= R6_54420) ? TX(6744) : TX(6745)))}; invoke(t107631, NM(120), SITE(71237), t107632, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107633 = p_54416; ({ const Value t107634[] = {get(v_54417, NM(38), SITE(71238)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1269), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107633, NM(2665), SITE(71239), t107634, uint32_t(6)); }); });
(void)({ const Value t107635 = p_54416; ({ const Value t107636[] = {get(v_54417, NM(1110), SITE(71240)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107635, NM(2665), SITE(71241), t107636, uint32_t(6)); }); });
(void)({ const Value t107637 = p_54416; ({ const Value t107638[] = {get(G.U_21, NM(126), SITE(71242)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107637, NM(2777), SITE(71243), t107638, uint32_t(5)); }); });
return undefined;
}
// function 8247
Value w7764(const Call& c) { (void)c;     Value c2_54646 = c[0]; 
return listed({get(c2_54646, NM(7), SITE(71751)), get(c2_54646, NM(560), SITE(71752)), get(c2_54646, NM(61), SITE(71753)), ({ const Value t108168 = ({ const Value t108167 = get(c2_54646, NM(126), SITE(71754)); truthy(t108167) ? t108167 : ({ Value t108165; t108165 = ({ const Value t108166 = get(c2_54646, NM(2781), SITE(71755)); if (t108166.none()) goto L108164; element(t108166, 0.0); }); L108164: t108165; }); }); truthy(t108168) ? t108168 : get(c2_54646, NM(190), SITE(71756)); })});
}
// draw 8986
Value w7863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55044 = c[0]; Value b_55045 = c[1]; Value L5_55046 = c[2]; Value soil_55047 = c[3]; Value hor_55048 = c[4]; Value t109272 = c[5]; if (t109272.undef()) t109272 = TX(2); Value name_55049 = t109272; Value t109273 = c[6]; if (t109273.undef()) t109273 = Value(1.0); Value seed2_55050 = t109273; Value t109274 = c[7]; if (t109274.undef()) t109274 = ({ Value t109275 = get(b_55045, NM(8), SITE(72825)); add(t109275, Value((num(get(b_55045, NM(140), SITE(72826))) * 0.5))); }); Value mid6_55051 = t109274; 
if (less(get(self, NM(152), SITE(72827)), Value(0.0), 2)) {
return undefined;
}
double a2_55052 = ({ double t109277 = ({ Value t109276 = get(self, NM(152), SITE(72828)); (num(t109276) * num(get(self, NM(152), SITE(72829)))); }); (t109277 * (3.0 - (2.0 * num(get(self, NM(152), SITE(72830)))))); }); Value top3_55053 = ({ const Value t109278[] = {({ const Value t109282 = ({ Value t109280; t109280 = ({ const Value t109281 = L5_55046; if (t109281.none()) goto L109279; get(t109281, NM(13), SITE(72831)); }); L109279: t109280; }); truthy(t109282) ? t109282 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109278, uint32_t(3)); }); Value low9_55054 = ({ const Value t109283[] = {({ const Value t109287 = ({ Value t109285; t109285 = ({ const Value t109286 = L5_55046; if (t109286.none()) goto L109284; get(t109286, NM(579), SITE(72832)); }); L109284: t109285; }); truthy(t109287) ? t109287 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109283, uint32_t(3)); }); Value g_55055 = ({ const Value t109288[] = {({ const Value t109289 = soil_55047; truthy(t109289) ? t109289 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109288, uint32_t(3)); }); Value y_55056 = ({ Value t109290 = get(b_55045, NM(8), SITE(72833)); add(t109290, Value((num(get(b_55045, NM(140), SITE(72834))) * num(hor_55048)))); });
Value all6_55058 = ({ Value t109292 = get(b_55045, NM(140), SITE(72835)); add(t109292, ({ const Value t109291 = get(b_55045, NM(394), SITE(72836)); truthy(t109291) ? t109291 : Value(0.0); })); });
(void)({ const Value t109293 = x_55044; invoke(t109293, NM(35), SITE(72837), nullptr, uint32_t(0)); });
(void)({ const Value t109294 = x_55044; invoke(t109294, NM(119), SITE(72838), nullptr, uint32_t(0)); });
(void)({ const Value t109295 = x_55044; ({ const Value t109296[] = {get(b_55045, NM(7), SITE(72839)), get(b_55045, NM(8), SITE(72840)), get(b_55045, NM(4), SITE(72841)), all6_55058}; invoke(t109295, NM(120), SITE(72842), t109296, uint32_t(4)); }); });
(void)({ const Value t109297 = x_55044; invoke(t109297, NM(121), SITE(72843), nullptr, uint32_t(0)); });
Value q2_55059 = ({ const Value t109298 = x_55044; ({ const Value t109299[] = {Value(0.0), get(b_55045, NM(8), SITE(72844)), Value(0.0), ({ Value t109300 = get(b_55045, NM(8), SITE(72845)); add(t109300, get(b_55045, NM(140), SITE(72846))); })}; invoke(t109298, NM(301), SITE(72847), t109299, uint32_t(4)); }); }); double h4_55060 = Jmin(0.96, Jmax(0.06, num(hor_55048)));
for (Walk t109301(listed({listed({Value(0.0), top3_55053}), listed({Value((h4_55060 * 0.62)), ({ const Value t109303[] = {top3_55053, low9_55054, Value(0.55)}; call(G.mixc_260, undefined, t109303, uint32_t(3)); })}), listed({Value((h4_55060 * 0.9)), low9_55054}), listed({Value(Jmin(1.0, (h4_55060 + 0.07))), ({ const Value t109304[] = {low9_55054, g_55055, Value(0.62)}; call(G.mixc_260, undefined, t109304, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55060 + 0.2))), g_55055}), listed({Value(1.0), ({ const Value t109305[] = {g_55055, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109305, uint32_t(3)); })})})); t109301.next();) { const Value t109302 = listOf(t109301.now()); Value p_55065 = element(t109302, 0.0); Value c2_55066 = element(t109302, 1.0);
(void)({ const Value t109306 = q2_55059; ({ const Value t109307[] = {Value(Jmin(1.0, num(p_55065))), ({ const Value t109308[] = {c2_55066, Value(a2_55052)}; call(G.rgb2_261, undefined, t109308, uint32_t(2)); })}; invoke(t109306, NM(45), SITE(72848), t109307, uint32_t(2)); }); });
}
(void)({ const Value t109309 = q2_55059; set(x_55044, NM(27), t109309, SITE(72849)); t109309; });
(void)({ const Value t109310 = x_55044; ({ const Value t109311[] = {get(b_55045, NM(7), SITE(72850)), get(b_55045, NM(8), SITE(72851)), get(b_55045, NM(4), SITE(72852)), all6_55058}; invoke(t109310, NM(46), SITE(72853), t109311, uint32_t(4)); }); });
double R6_55061 = Jmin(num(get(b_55045, NM(4), SITE(72854))), 520.0);
{ double n3_55074 = 0.0;
for (; (n3_55074 < 4.0); (n3_55074 = (n3_55074 + 1.0))) {
(void)({ Value t109318 = ({ Value t109315 = get(b_55045, NM(7), SITE(72855)); add(t109315, Value((({ Value t109314 = get(b_55045, NM(4), SITE(72856)); (num(t109314) * ({ double t109313 = n3_55074; (t109313 + f7864(n3_55074, seed2_55050)); })); }) / 4.0))); }); double t109319 = (num(y_55056) - ({ double t109316 = (num(get(b_55045, NM(140), SITE(72857))) * h4_55060); (t109316 * (0.25 + (0.5 * f7864((n3_55074 + 9.0), seed2_55050)))); })); double t109320 = (R6_55061 * (0.24 + (0.2 * f7864((n3_55074 + 5.0), seed2_55050)))); f7865(t109318, Value(t109319), t109320, (R6_55061 * 0.06), ({ const Value t109317[] = {low9_55054, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109317, uint32_t(3)); }), 0.22, x_55044, a2_55052); });
} }
{ double n3_55075 = 0.0;
for (; (n3_55075 < 7.0); (n3_55075 = (n3_55075 + 1.0))) {
(void)({ Value t109326 = ({ Value t109324 = get(b_55045, NM(7), SITE(72858)); add(t109324, Value((({ Value t109323 = get(b_55045, NM(4), SITE(72859)); (num(t109323) * ({ double t109322 = n3_55075; (t109322 + f7864((n3_55075 + 20.0), seed2_55050)); })); }) / 7.0))); }); Value t109327 = add(y_55056, Value(((R6_55061 * 0.008) * n3_55075))); double t109328 = (R6_55061 * (0.13 + (0.15 * f7864((n3_55075 + 30.0), seed2_55050)))); double t109329 = (R6_55061 * (0.035 + (0.05 * f7864((n3_55075 + 40.0), seed2_55050)))); f7865(t109326, t109327, t109328, t109329, ({ const Value t109325[] = {g_55055, (truthy(double(i32(n3_55075) & i32(1.0))) ? G.NIGHT_262 : low9_55054), Value((0.28 + (0.25 * f7864((n3_55075 + 50.0), seed2_55050))))}; call(G.mixc_260, undefined, t109325, uint32_t(3)); }), 0.7, x_55044, a2_55052); });
} }
{ double n3_55076 = 0.0;
for (; (n3_55076 < 5.0); (n3_55076 = (n3_55076 + 1.0))) {
(void)({ Value t109336 = ({ Value t109332 = get(b_55045, NM(7), SITE(72860)); add(t109332, Value(({ Value t109331 = get(b_55045, NM(4), SITE(72861)); (num(t109331) * f7864((n3_55076 + 60.0), seed2_55050)); }))); }); Value t109337 = add(y_55056, Value(({ double t109334 = (num(({ Value t109333 = get(b_55045, NM(8), SITE(72862)); add(t109333, get(b_55045, NM(140), SITE(72863))); })) - num(y_55056)); (t109334 * (0.3 + (0.6 * f7864((n3_55076 + 70.0), seed2_55050)))); }))); double t109338 = (R6_55061 * (0.22 + (0.2 * f7864((n3_55076 + 80.0), seed2_55050)))); double t109339 = (R6_55061 * (0.05 + (0.05 * f7864((n3_55076 + 90.0), seed2_55050)))); f7865(t109336, t109337, t109338, t109339, ({ const Value t109335[] = {g_55055, (truthy(double(i32(n3_55076) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109335, uint32_t(3)); }), 0.5, x_55044, a2_55052); });
} }
if (truthy(name_55049)) {
{
(void)({ const double t109340 = a2_55052; set(x_55044, NM(30), Value(t109340), SITE(72864)); t109340; });
(void)({ const Value t109341 = TX(11); set(x_55044, NM(31), t109341, SITE(72865)); t109341; });
(void)({ const Value t109342 = TX(2629); set(x_55044, NM(1896), t109342, SITE(72866)); t109342; });
(void)({ const Value t109344 = ({ const Value t109343[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109343, uint32_t(2)); }); set(x_55044, NM(26), t109344, SITE(72867)); t109344; });
(void)({ const Value t109345 = TX(6826); set(x_55044, NM(37), t109345, SITE(72868)); t109345; });
(void)({ const double t109346 = 8.0; set(x_55044, NM(25), Value(t109346), SITE(72869)); t109346; });
(void)({ const Value t109347 = TX(4408); set(x_55044, NM(27), t109347, SITE(72870)); t109347; });
(void)({ const Value t109348 = x_55044; ({ const Value t109349[] = {name_55049, ({ Value t109350 = get(b_55045, NM(7), SITE(72871)); add(t109350, Value((num(get(b_55045, NM(4), SITE(72872))) / 2.0))); }), Value((num(mid6_55051) - 12.0))}; invoke(t109348, NM(33), SITE(72873), t109349, uint32_t(3)); }); });
}
}
(void)({ const Value t109351 = x_55044; invoke(t109351, NM(40), SITE(72874), nullptr, uint32_t(0)); });
return undefined;
}
// trailOf 9957
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55363 = c[0]; Value o_55364 = c[1]; Value x_55365 = c[2]; Value y_55366 = c[3]; Value m3_55367 = c[4]; Value lit8_55368 = c[5]; 
if (((less(get(o_55364, NM(85), SITE(73267)), Value(8.0), 1) && less(get(o_55364, NM(296), SITE(73268)), Value(14.0), 1)) && less(get(get(K2_55363, NM(501), SITE(73269)), NM(754), SITE(73270)), Value(0.3), 0))) {
(void)({ const Value t109930 = self; ({ const Value t109931[] = {K2_55363, Value(({ Value t109933 = get(o_55364, NM(103), SITE(73271)); (num(t109933) - (({ Value t109932 = get(o_55364, NM(370), SITE(73272)); (num(t109932) * num(get(o_55364, NM(85), SITE(73273)))); }) * 0.5)); })), Value(({ Value t109934 = get(o_55364, NM(296), SITE(73274)); (num(t109934) * num(get(o_55364, NM(370), SITE(73275)))); })), Value(5.0), Value(({ double t109935 = (num(get(K2_55363, NM(116), SITE(73276))) / num(m3_55367)); (t109935 - num(get(K2_55363, NM(587), SITE(73277)))); })), Value(0.5)}; invoke(t109930, NM(2865), SITE(73278), t109931, uint32_t(6)); }); });
}
const Value t109936 = K2_55363; needObject(t109936); Value c2_55369 = get(t109936, NM(186), SITE(73279)); Value css12_55370 = get(t109936, NM(555), SITE(73280)); Value L5_55371 = get(t109936, NM(207), SITE(73281));
if (((!truthy(lit8_55368) || !truthy(get(self, NM(1579), SITE(73282)))) || less(get(L5_55371, NM(65), SITE(73283)), Value(0.25), 0))) {
return undefined;
}
double rel_55372 = ({ Value t109938 = get(K2_55363, NM(1519), SITE(73284)); (num(t109938) - ({ Value t109937 = get(o_55364, NM(370), SITE(73285)); (num(t109937) * num(get(o_55364, NM(296), SITE(73286)))); })); }); Value l_55373 = ({ const Value t109939[] = {Value(((rel_55372 * num(get(self, NM(1579), SITE(73287)))) * num(m3_55367))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t109939, uint32_t(3)); });
if ((std::fabs(num(l_55373)) < 5.0)) {
return undefined;
}
double a2_55374 = ({ double t109941 = Jmin(0.75, num(get(L5_55371, NM(65), SITE(73288)))); (t109941 * num(({ const Value t109940[] = {Value((std::fabs(num(l_55373)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t109940, uint32_t(3)); }))); });
for (Walk t109942((less(get(o_55364, NM(370), SITE(73292)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55363, NM(1445), SITE(73289)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55363, NM(1443), SITE(73290)), Value(2.0)}), listed({Value((-0.49)), get(K2_55363, NM(1445), SITE(73291)), Value(1.4)})}))); t109942.next();) { const Value t109943 = listOf(t109942.now()); Value e_55375 = element(t109943, 0.0); Value col_55376 = element(t109943, 1.0); Value w_55377 = element(t109943, 2.0);
(void)({ const Value t109944 = self; ({ const Value t109945[] = {c2_55369, css12_55370, add(x_55365, Value((({ double t109946 = (num(get(o_55364, NM(370), SITE(73293))) * num(e_55375)); (t109946 * num(get(o_55364, NM(85), SITE(73294)))); }) * num(m3_55367)))), Value((num(y_55366) - (0.72 * num(m3_55367)))), l_55373, col_55376, Value((a2_55374 * (less(e_55375, Value(0.0), 1) ? 0.8 : 1.0))), w_55377}; invoke(t109944, NM(49), SITE(73295), t109945, uint32_t(8)); }); });
}
return undefined;
}
// open11 10050
Value w7930(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55438 = c.fn->held_()[0];  Value X_55474 = c[0]; 
return ({ const Value t110163 = self; ({ const Value t110164[] = {K2_55438, X_55474}; invoke(t110163, NM(137), SITE(73473), t110164, uint32_t(2)); }); });
}
// stray 10650
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value o_55793 = c[0]; Value town2_55794 = c[1]; 
return Value((!truthy(town2_55794) && equal(({ const Value t110676[] = {o_55793}; call(G.carried_394, undefined, t110676, uint32_t(1)); }), TX(87))));
}
// function 10690
Value w7998(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55834 = c.fn->held_()[0]; const Value top3_55835 = c.fn->held_()[1];  Value P15_55836 = c[0]; Value w_55837 = c[1]; Value h4_55838 = c[2]; 
{ double e_55839 = 0.0;
for (; (e_55839 < 9.0); (e_55839 = (e_55839 + 1.0))) {
{
double a2_55840 = (((e_55839 / 8.0) - 0.5) * 1.9); double l_55841 = (num(h4_55838) * (0.72 + (0.24 * num(({ const Value t110727[] = {Value(e_55839), Value(5.0)}; call(G.hash_268, undefined, t110727, uint32_t(2)); }))))); double X_55842 = ((num(w_55837) / 2.0) + ((l_55841 * 0.62) * std::sin(a2_55840))); double Y_55843 = (l_55841 * std::cos((a2_55840 * 0.75))); double k_55844 = (0.7 + (0.4 * num(({ const Value t110728[] = {Value(e_55839), Value(8.0)}; call(G.hash_268, undefined, t110728, uint32_t(2)); }))));
(void)({ const Value t110729 = P15_55836; ({ const Value t110730[] = {glue({TX(89), Value(((num(w_55837) / 2.0) - 2.0)), TX(6904), Value(((((num(w_55837) / 2.0) + X_55842) / 2.0) - 5.0)), TX(1), Value((Y_55843 * 0.6)), TX(67), Value(X_55842), TX(1), Value(Y_55843), TX(90), Value(((((num(w_55837) / 2.0) + X_55842) / 2.0) + 5.0)), TX(1), Value((Y_55843 * 0.5)), TX(67), Value(((num(w_55837) / 2.0) + 2.0)), TX(6905)}), ({ const Value t110731 = q2_55834; ({ const Value t110732[] = {Value(function(w7999, "", 1, {Value(k_55844)}, 2))}; invoke(t110731, NM(16), SITE(73803), t110732, uint32_t(1)); }); })}; invoke(t110729, NM(116), SITE(73804), t110730, uint32_t(2)); }); });
if (truthy(top3_55835)) {
(void)({ const Value t110733 = P15_55836; ({ const Value t110734[] = {({ const Value t110735[] = {Value(X_55842), Value((Y_55843 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t110735, uint32_t(3)); }), ({ const Value t110736 = top3_55835; ({ const Value t110737[] = {Value(function(w8000, "", 1, {Value(k_55844)}, 2))}; invoke(t110736, NM(16), SITE(73805), t110737, uint32_t(1)); }); })}; invoke(t110733, NM(116), SITE(73806), t110734, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 10865
Value w8016(const Call& c) { (void)c;   const double g_55894 = num(c.fn->held_()[0]);  Value t_55895 = c[0]; 
return Value((num(t_55895) / g_55894));
}
// lid 11895
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56268 = c[0]; 
(void)({ const Value t111703 = P15_56268; ({ const Value t111704[] = {({ const Value t111705[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111705, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111703, NM(127), SITE(74091), t111704, uint32_t(4)); }); });
return undefined;
}
// nose 12056
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56292 = c[0]; 
(void)({ Value t111864 = ({ const Value t111863[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t111863, uint32_t(4)); }); f97(P15_56292, t111864, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t111865 = P15_56292; ({ const Value t111866[] = {({ const Value t111867[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t111867, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111865, NM(128), SITE(74146), t111866, uint32_t(4)); }); });
(void)({ const Value t111868 = P15_56292; ({ const Value t111869[] = {TX(143), ({ const Value t111870[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t111870, uint32_t(4)); })}; invoke(t111868, NM(133), SITE(74147), t111869, uint32_t(2)); }); });
Value d_56293 = ({ const Value t111871[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111871, uint32_t(7)); });
(void)({ const Value t111872[] = {P15_56292, d_56293, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t111872, uint32_t(4)); });
(void)({ const Value t111873[] = {P15_56292, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t111873, uint32_t(8)); });
(void)({ const Value t111874 = P15_56292; ({ const Value t111875[] = {d_56293, Value(1.2), TX(116), Value(0.8)}; invoke(t111874, NM(117), SITE(74148), t111875, uint32_t(4)); }); });
(void)({ const Value t111876[] = {P15_56292, ({ const Value t111877[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111877, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t111876, uint32_t(4)); });
if (equal(({ const Value t111878 = get(get(P15_56292, NM(171), SITE(74149)), NM(813), SITE(74150)); truthy(t111878) ? t111878 : TX(718); }), TX(718))) {
{
(void)({ const Value t111879 = P15_56292; ({ const Value t111880[] = {({ const Value t111881[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111881, uint32_t(3)); }), G.RDD_481}; invoke(t111879, NM(129), SITE(74151), t111880, uint32_t(2)); }); });
(void)({ const Value t111882 = P15_56292; ({ const Value t111883[] = {({ const Value t111884[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111884, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t111882, NM(128), SITE(74152), t111883, uint32_t(4)); }); });
}
}
return undefined;
}
// back 12262
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56344 = c[0]; 
(void)({ const Value t112048[] = {P15_56344, TX(6997)}; call(G.line_468, undefined, t112048, uint32_t(2)); });
(void)({ const Value t112049 = P15_56344; ({ const Value t112050[] = {({ const Value t112051[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112051, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112049, NM(116), SITE(74202), t112050, uint32_t(3)); }); });
(void)({ const Value t112052[] = {P15_56344, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7232, undefined, t112052, uint32_t(5)); });
(void)({ const Value t112053 = P15_56344; ({ const Value t112054[] = {({ const Value t112055[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112055, uint32_t(5)); }), TX(119)}; invoke(t112053, NM(116), SITE(74203), t112054, uint32_t(2)); }); });
(void)({ const Value t112056 = P15_56344; ({ const Value t112057[] = {TX(287), ({ const Value t112058[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112058, uint32_t(5)); })}; invoke(t112056, NM(133), SITE(74204), t112057, uint32_t(2)); }); });
(void)({ const Value t112059 = P15_56344; ({ const Value t112060[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112059, NM(128), SITE(74205), t112060, uint32_t(4)); }); });
return undefined;
}
// first 14818
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56792 = c[0]; Value back6_56793 = c[1]; 
(void)({ const Value t114800 = P15_56792; ({ const Value t114801[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t114800, NM(150), SITE(75005), t114801, uint32_t(3)); }); });
(void)({ const Value t114802 = P15_56792; ({ const Value t114803[] = {({ const Value t114804[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t114804, uint32_t(5)); }), TX(152)}; invoke(t114802, NM(129), SITE(75006), t114803, uint32_t(2)); }); });
(void)({ const Value t114805 = P15_56792; ({ const Value t114806[] = {({ const Value t114807[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114807, uint32_t(5)); }), TX(152)}; invoke(t114805, NM(129), SITE(75007), t114806, uint32_t(2)); }); });
(void)({ const Value t114808 = P15_56792; ({ const Value t114809[] = {({ const Value t114810[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114810, uint32_t(5)); }), TX(152)}; invoke(t114808, NM(116), SITE(75008), t114809, uint32_t(2)); }); });
(void)({ const Value t114811 = P15_56792; ({ const Value t114812[] = {({ const Value t114813[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114813, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114811, NM(127), SITE(75009), t114812, uint32_t(4)); }); });
(void)({ const Value t114814 = P15_56792; ({ const Value t114815[] = {({ const Value t114816[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t114816, uint32_t(4)); }), TX(129)}; invoke(t114814, NM(129), SITE(75010), t114815, uint32_t(2)); }); });
(void)({ const Value t114817 = P15_56792; ({ const Value t114818[] = {({ const Value t114819[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t114819, uint32_t(4)); }), TX(152)}; invoke(t114817, NM(129), SITE(75011), t114818, uint32_t(2)); }); });
(void)({ const Value t114820 = P15_56792; ({ const Value t114821[] = {TX(7153), Value(0.9), TX(70), Value(0.4)}; invoke(t114820, NM(128), SITE(75012), t114821, uint32_t(4)); }); });
Value t_56794 = ({ const Value t114822[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t114822, uint32_t(7)); });
(void)({ const Value t114823 = P15_56792; ({ const Value t114824[] = {t_56794, TX(113)}; invoke(t114823, NM(116), SITE(75013), t114824, uint32_t(2)); }); });
(void)({ const Value t114825 = P15_56792; ({ const Value t114826[] = {t_56794, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114825, NM(127), SITE(75014), t114826, uint32_t(4)); }); });
(void)({ const Value t114827 = P15_56792; ({ const Value t114828[] = {t_56794, Value(0.5), TX(123), Value(0.6)}; invoke(t114827, NM(117), SITE(75015), t114828, uint32_t(4)); }); });
Value c2_56795 = ({ const Value t114829[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t114829, uint32_t(4)); });
(void)({ const Value t114830 = P15_56792; ({ const Value t114831[] = {c2_56795, TX(113)}; invoke(t114830, NM(116), SITE(75016), t114831, uint32_t(2)); }); });
(void)({ const Value t114832 = P15_56792; ({ const Value t114833[] = {c2_56795, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114832, NM(127), SITE(75017), t114833, uint32_t(4)); }); });
(void)({ const Value t114834 = P15_56792; ({ const Value t114835[] = {c2_56795, Value(0.5), TX(123), Value(0.6)}; invoke(t114834, NM(117), SITE(75018), t114835, uint32_t(4)); }); });
(void)({ const Value t114836 = P15_56792; ({ const Value t114837[] = {({ const Value t114838[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114838, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t114836, NM(116), SITE(75019), t114837, uint32_t(3)); }); });
(void)({ const Value t114839 = P15_56792; ({ const Value t114840[] = {({ const Value t114841[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114841, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t114839, NM(117), SITE(75020), t114840, uint32_t(4)); }); });
if (truthy(back6_56793)) {
{
(void)({ const Value t114842 = P15_56792; ({ const Value t114843[] = {({ const Value t114844[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114844, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t114842, NM(116), SITE(75021), t114843, uint32_t(2)); }); });
(void)({ const Value t114845 = P15_56792; ({ const Value t114846[] = {({ const Value t114847[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114847, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t114845, NM(117), SITE(75022), t114846, uint32_t(4)); }); });
}
}
for (Walk t114848(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t114848.next();) { Value x_56796 = t114848.now();
(void)({ const Value t114849 = P15_56792; ({ const Value t114850[] = {glue({TX(89), x_56796, TX(7154), Value((num(x_56796) * 1.3)), TX(7155)}), Value(2.0), TX(119), Value(1.0)}; invoke(t114849, NM(117), SITE(75023), t114850, uint32_t(4)); }); });
}
return undefined;
}
// function 24022
Value w8673(const Call& c) { (void)c;     Value a2_58077 = c[0]; Value b2_58078 = c[1]; 
return add(a2_58077, element(b2_58078, 1.0));
}
// LIT2 25492
Value w8723(const Call& c) { (void)c;     Value P15_58250 = c[0]; 
return Value((equal(get(get(P15_58250, NM(171), SITE(77749)), NM(66), SITE(77750)), TX(8183)) || less(({ Value t122068; t122068 = ({ const Value t122069 = get(get(P15_58250, NM(171), SITE(77751)), NM(66), SITE(77752)); if (t122069.none()) goto L122067; get(t122069, NM(433), SITE(77753)); }); L122067: t122068; }), Value(0.25), 1)));
}
// dash 26421
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58418 = c[0]; 
(void)({ const Value t124037 = P15_58418; ({ const Value t124038[] = {({ const Value t124039[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124039, uint32_t(5)); }), TX(70)}; invoke(t124037, NM(116), SITE(78406), t124038, uint32_t(2)); }); });
(void)({ const Value t124040 = P15_58418; ({ const Value t124041[] = {({ const Value t124042[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124042, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124040, NM(127), SITE(78407), t124041, uint32_t(4)); }); });
(void)({ const Value t124043 = P15_58418; ({ const Value t124044[] = {({ const Value t124045[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124045, uint32_t(4)); }), TX(70)}; invoke(t124043, NM(116), SITE(78408), t124044, uint32_t(2)); }); });
Value d_58419 = ({ const Value t124046[] = {TX(8574)}; call(G.shut_739, undefined, t124046, uint32_t(1)); });
(void)({ const Value t124047 = P15_58418; ({ const Value t124048[] = {d_58419, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124047, NM(116), SITE(78409), t124048, uint32_t(2)); }); });
(void)({ const Value t124049 = P15_58418; ({ const Value t124050[] = {d_58419, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124049, NM(127), SITE(78410), t124050, uint32_t(4)); }); });
(void)({ const Value t124051 = P15_58418; ({ const Value t124052[] = {({ const Value t124053[] = {TX(8575)}; call(G.shut_739, undefined, t124053, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124051, NM(127), SITE(78411), t124052, uint32_t(4)); }); });
(void)({ const Value t124054 = P15_58418; ({ const Value t124055[] = {({ const Value t124056[] = {TX(8576)}; call(G.run2_740, undefined, t124056, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124054, NM(117), SITE(78412), t124055, uint32_t(4)); }); });
(void)({ const Value t124057 = P15_58418; ({ const Value t124058[] = {({ const Value t124059[] = {TX(8577)}; call(G.run2_740, undefined, t124059, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124057, NM(117), SITE(78413), t124058, uint32_t(4)); }); });
(void)({ const Value t124060 = P15_58418; ({ const Value t124061[] = {({ const Value t124062[] = {TX(8578)}; call(G.shut_739, undefined, t124062, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124060, NM(127), SITE(78414), t124061, uint32_t(4)); }); });
(void)({ const Value t124063 = P15_58418; ({ const Value t124064[] = {({ const Value t124065[] = {TX(8579)}; call(G.shut_739, undefined, t124065, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124063, NM(116), SITE(78415), t124064, uint32_t(2)); }); });
(void)({ const Value t124066 = P15_58418; ({ const Value t124067[] = {({ const Value t124068[] = {TX(8580)}; call(G.run2_740, undefined, t124068, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124066, NM(117), SITE(78416), t124067, uint32_t(4)); }); });
(void)({ const Value t124069 = P15_58418; ({ const Value t124070[] = {({ const Value t124071[] = {TX(8581)}; call(G.shut_739, undefined, t124071, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124069, NM(127), SITE(78417), t124070, uint32_t(4)); }); });
(void)({ const Value t124072[] = {P15_58418, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124072, uint32_t(7)); });
(void)({ const Value t124073[] = {P15_58418, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124073, uint32_t(7)); });
for (Walk t124074(listed({Value(39.0), Value(51.4)})); t124074.next();) { Value x_58420 = t124074.now();
{
(void)({ const Value t124075 = P15_58418; ({ const Value t124076[] = {({ const Value t124077[] = {x_58420, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124077, uint32_t(3)); }), TX(70)}; invoke(t124075, NM(116), SITE(78418), t124076, uint32_t(2)); }); });
(void)({ const Value t124078 = P15_58418; ({ const Value t124079[] = {({ const Value t124080[] = {x_58420, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124080, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124078, NM(117), SITE(78419), t124079, uint32_t(4)); }); });
(void)({ const Value t124081 = P15_58418; ({ const Value t124082[] = {glue({TX(89), Value((num(x_58420) - 2.0)), TX(8582)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124081, NM(117), SITE(78420), t124082, uint32_t(4)); }); });
}
}
(void)({ const Value t124083 = P15_58418; ({ const Value t124084[] = {({ const Value t124085[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124085, uint32_t(5)); }), TX(70)}; invoke(t124083, NM(116), SITE(78421), t124084, uint32_t(2)); }); });
for (Walk t124086(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124086.next();) { Value x_58421 = t124086.now();
(void)({ const Value t124087 = P15_58418; ({ const Value t124088[] = {({ const Value t124089[] = {x_58421, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124089, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124087, NM(116), SITE(78422), t124088, uint32_t(2)); }); });
}
(void)({ const Value t124090 = P15_58418; ({ const Value t124091[] = {({ const Value t124092[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124092, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124090, NM(116), SITE(78423), t124091, uint32_t(2)); }); });
(void)({ const Value t124093[] = {P15_58418, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124093, uint32_t(7)); });
return undefined;
}
// bonnet 28580
Value w8865(const Call& c) { (void)c;     Value P15_58908 = c[0]; 
(void)({ const Value t127122 = P15_58908; ({ const Value t127123[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127122, NM(127), SITE(79511), t127123, uint32_t(4)); }); });
(void)({ const Value t127124 = P15_58908; ({ const Value t127125[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127124, NM(117), SITE(79512), t127125, uint32_t(4)); }); });
Value S44_58909 = TX(9096);
(void)({ const Value t127126 = P15_58908; ({ const Value t127127[] = {S44_58909}; invoke(t127126, NM(116), SITE(79513), t127127, uint32_t(1)); }); });
(void)({ const Value t127128 = P15_58908; ({ const Value t127129[] = {S44_58909, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127128, NM(127), SITE(79514), t127129, uint32_t(4)); }); });
(void)({ const Value t127130 = P15_58908; ({ const Value t127131[] = {S44_58909, Value(0.4), TX(123), Value(0.6)}; invoke(t127130, NM(117), SITE(79515), t127131, uint32_t(4)); }); });
return undefined;
}
// dash 29216
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59034 = c[0]; 
(void)({ const Value t128184 = P15_59034; ({ const Value t128185[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128184, NM(116), SITE(79937), t128185, uint32_t(2)); }); });
(void)({ const Value t128186 = P15_59034; ({ const Value t128187[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128186, NM(127), SITE(79938), t128187, uint32_t(4)); }); });
(void)({ const Value t128188 = P15_59034; ({ const Value t128189[] = {TX(9342), TX(70)}; invoke(t128188, NM(116), SITE(79939), t128189, uint32_t(2)); }); });
(void)({ const Value t128190 = P15_59034; ({ const Value t128191[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128190, NM(117), SITE(79940), t128191, uint32_t(4)); }); });
(void)({ const Value t128192[] = {P15_59034, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128192, uint32_t(6)); });
Value M7_59035 = TX(9344);
(void)({ const Value t128193 = P15_59034; ({ const Value t128194[] = {M7_59035, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128193, NM(116), SITE(79941), t128194, uint32_t(2)); }); });
(void)({ const Value t128195 = P15_59034; ({ const Value t128196[] = {M7_59035, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128195, NM(127), SITE(79942), t128196, uint32_t(4)); }); });
(void)({ const Value t128197 = P15_59034; ({ const Value t128198[] = {M7_59035, Value(0.4), TX(70), Value(0.7)}; invoke(t128197, NM(117), SITE(79943), t128198, uint32_t(4)); }); });
(void)({ const Value t128199[] = {P15_59034, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128199, uint32_t(6)); });
(void)({ const Value t128200[] = {P15_59034, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128200, uint32_t(6)); });
(void)({ const Value t128201 = P15_59034; ({ const Value t128202[] = {({ const Value t128203[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128203, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128201, NM(116), SITE(79944), t128202, uint32_t(3)); }); });
(void)({ const Value t128204 = P15_59034; ({ const Value t128205[] = {({ const Value t128206[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128206, uint32_t(5)); }), TX(70)}; invoke(t128204, NM(116), SITE(79945), t128205, uint32_t(2)); }); });
(void)({ const Value t128207 = P15_59034; ({ const Value t128208[] = {({ const Value t128209[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128209, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128207, NM(116), SITE(79946), t128208, uint32_t(2)); }); });
(void)({ const Value t128210 = P15_59034; ({ const Value t128211[] = {({ const Value t128212[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128212, uint32_t(5)); }), TX(70)}; invoke(t128210, NM(116), SITE(79947), t128211, uint32_t(2)); }); });
(void)({ const Value t128213 = P15_59034; ({ const Value t128214[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128213, NM(117), SITE(79948), t128214, uint32_t(4)); }); });
(void)({ const Value t128215 = P15_59034; ({ const Value t128216[] = {({ const Value t128217[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128217, uint32_t(3)); }), TX(59)}; invoke(t128215, NM(116), SITE(79949), t128216, uint32_t(2)); }); });
for (Walk t128218(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128218.next();) { Value y_59036 = t128218.now();
{
(void)({ const Value t128219 = P15_59034; ({ const Value t128220[] = {({ const Value t128221[] = {Value((-27.6)), y_59036, Value(2.2)}; call(G.ell_805, undefined, t128221, uint32_t(3)); }), TX(70)}; invoke(t128219, NM(116), SITE(79950), t128220, uint32_t(2)); }); });
(void)({ const Value t128222 = P15_59034; ({ const Value t128223[] = {({ const Value t128224[] = {Value((-27.6)), y_59036, Value(2.2)}; call(G.ell_805, undefined, t128224, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128222, NM(117), SITE(79951), t128223, uint32_t(4)); }); });
(void)({ const Value t128225 = P15_59034; ({ const Value t128226[] = {glue({TX(9346), y_59036, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128225, NM(117), SITE(79952), t128226, uint32_t(4)); }); });
}
}
(void)({ const Value t128227[] = {P15_59034, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128227, uint32_t(6)); });
(void)({ const Value t128228 = P15_59034; ({ const Value t128229[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128228, NM(117), SITE(79953), t128229, uint32_t(4)); }); });
(void)({ const Value t128230 = P15_59034; ({ const Value t128231[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128230, NM(116), SITE(79954), t128231, uint32_t(3)); }); });
(void)({ const Value t128232[] = {P15_59034, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128232, uint32_t(3)); });
return undefined;
}
// front 29621
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59118 = c[0]; 
Value D11_59119 = ({ const Value t128886[] = {G.F23_830}; call(G.sym_803, undefined, t128886, uint32_t(1)); }); Value T6_59120 = (truthy(get(get(P15_59118, NM(171), SITE(80224)), NM(328), SITE(80225))) ? TX(165) : TX(120));
(void)({ const Value t128887 = P15_59118; ({ const Value t128888[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t128887, NM(150), SITE(80226), t128888, uint32_t(3)); }); });
Value W9_59122 = TX(9494);
(void)({ const Value t128889 = P15_59118; ({ const Value t128890[] = {W9_59122, TX(120)}; invoke(t128889, NM(116), SITE(80227), t128890, uint32_t(2)); }); });
(void)({ const Value t128891 = P15_59118; ({ const Value t128892[] = {W9_59122, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128891, NM(127), SITE(80228), t128892, uint32_t(4)); }); });
(void)({ const Value t128893 = P15_59118; ({ const Value t128894[] = {W9_59122, Value(0.4), TX(123), Value(0.7)}; invoke(t128893, NM(117), SITE(80229), t128894, uint32_t(4)); }); });
(void)({ const Value t128895 = P15_59118; ({ const Value t128896[] = {D11_59119, T6_59120}; invoke(t128895, NM(116), SITE(80230), t128896, uint32_t(2)); }); });
(void)f8906(D11_59119, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59118);
(void)({ const Value t128897 = P15_59118; ({ const Value t128898[] = {TX(9495), TX(120)}; invoke(t128897, NM(129), SITE(80231), t128898, uint32_t(2)); }); });
(void)({ const Value t128899 = P15_59118; ({ const Value t128900[] = {TX(9495), TX(281), Value(0.35)}; invoke(t128899, NM(129), SITE(80232), t128900, uint32_t(3)); }); });
Value S44_59123 = TX(9496);
(void)({ const Value t128901 = P15_59118; ({ const Value t128902[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t128901, NM(129), SITE(80233), t128902, uint32_t(2)); }); });
(void)({ const Value t128903[] = {P15_59118, S44_59123, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t128903, uint32_t(5)); });
Value V5_59124 = TX(9499);
(void)({ const Value t128904 = P15_59118; ({ const Value t128905[] = {V5_59124, TX(120)}; invoke(t128904, NM(116), SITE(80234), t128905, uint32_t(2)); }); });
(void)({ const Value t128906 = P15_59118; ({ const Value t128907[] = {V5_59124, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128906, NM(127), SITE(80235), t128907, uint32_t(4)); }); });
(void)({ const Value t128908 = P15_59118; ({ const Value t128909[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t128908, NM(117), SITE(80236), t128909, uint32_t(4)); }); });
(void)({ const Value t128910 = P15_59118; ({ const Value t128911[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t128910, NM(128), SITE(80237), t128911, uint32_t(4)); }); });
for (Walk t128912(listed({Value(16.0), Value(34.0)})); t128912.next();) { Value x_59136 = t128912.now();
(void)({ const Value t128913 = P15_59118; ({ const Value t128914[] = {({ const Value t128915[] = {x_59136, Value((less(x_59136, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t128915, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t128913, NM(129), SITE(80238), t128914, uint32_t(3)); }); });
}
Value N8_59125 = TX(9502);
(void)({ const Value t128916 = P15_59118; ({ const Value t128917[] = {N8_59125, TX(120)}; invoke(t128916, NM(116), SITE(80239), t128917, uint32_t(2)); }); });
(void)({ const Value t128918 = P15_59118; ({ const Value t128919[] = {N8_59125, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128918, NM(127), SITE(80240), t128919, uint32_t(4)); }); });
(void)({ const Value t128920 = P15_59118; ({ const Value t128921[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t128920, NM(116), SITE(80241), t128921, uint32_t(2)); }); });
for (Walk t128922(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t128922.next();) { const Value t128923 = listOf(t128922.now()); Value x_59137 = element(t128923, 0.0); Value y_59138 = element(t128923, 1.0); Value u_59139 = element(t128923, 2.0); Value v_59140 = element(t128923, 3.0); Value n3_59141 = element(t128923, 4.0);
{ double i_59142 = 0.0;
for (; less(Value(i_59142), n3_59141, 0); (i_59142 = (i_59142 + 1.0))) {
{
double q2_59143 = (i_59142 / num(n3_59141)); double z_59144 = ((i_59142 + 0.62) / num(n3_59141));
(void)({ const Value t128925 = P15_59118; ({ const Value t128926[] = {glue({TX(89), add(x_59137, Value(((num(u_59139) - num(x_59137)) * q2_59143))), TX(1), add(y_59138, Value(((num(v_59140) - num(y_59138)) * q2_59143))), TX(69), add(x_59137, Value(((num(u_59139) - num(x_59137)) * z_59144))), TX(1), add(y_59138, Value(((num(v_59140) - num(y_59138)) * z_59144)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128925, NM(128), SITE(80242), t128926, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t128927 = P15_59118; ({ const Value t128928[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t128927, NM(128), SITE(80243), t128928, uint32_t(4)); }); });
(void)f8906(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59118);
(void)({ const Value t128929 = P15_59118; ({ const Value t128930[] = {TX(9506), TX(70), Value(0.85)}; invoke(t128929, NM(129), SITE(80244), t128930, uint32_t(3)); }); });
Value L5_59126 = TX(9507);
(void)({ const Value t128931 = P15_59118; ({ const Value t128932[] = {L5_59126, TX(70)}; invoke(t128931, NM(129), SITE(80245), t128932, uint32_t(2)); }); });
(void)({ const Value t128933 = P15_59118; ({ const Value t128934[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t128933, NM(129), SITE(80246), t128934, uint32_t(2)); }); });
(void)({ const Value t128935 = P15_59118; ({ const Value t128936[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t128935, NM(135), SITE(80247), t128936, uint32_t(4)); }); });
for (Walk t128937(listed({Value(73.0), Value(88.4)})); t128937.next();) { Value x_59145 = t128937.now();
{
(void)({ const Value t128938 = P15_59118; ({ const Value t128939[] = {({ const Value t128940[] = {x_59145, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t128940, uint32_t(4)); }), TX(129)}; invoke(t128938, NM(129), SITE(80248), t128939, uint32_t(2)); }); });
(void)({ const Value t128941 = P15_59118; ({ const Value t128942[] = {TX(117), ({ const Value t128943[] = {x_59145, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t128943, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t128941, NM(133), SITE(80249), t128942, uint32_t(3)); }); });
(void)({ const Value t128944 = P15_59118; ({ const Value t128945[] = {glue({TX(89), Value((num(x_59145) - 3.0)), TX(1), Value(31.2), TX(9509), x_59145, TX(9510), add(x_59145, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128944, NM(128), SITE(80250), t128945, uint32_t(4)); }); });
}
}
(void)({ const Value t128946 = P15_59118; ({ const Value t128947[] = {TX(143), ({ const Value t128948[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t128948, uint32_t(4)); })}; invoke(t128946, NM(133), SITE(80251), t128947, uint32_t(2)); }); });
(void)({ const Value t128949 = P15_59118; ({ const Value t128950[] = {L5_59126, Value(0.4), TX(70), Value(0.8)}; invoke(t128949, NM(128), SITE(80252), t128950, uint32_t(4)); }); });
for (Walk t128951(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t128951.next();) { const Value t128952 = listOf(t128951.now()); Value x_59146 = element(t128952, 0.0); Value y_59147 = element(t128952, 1.0);
(void)({ const Value t128953 = P15_59118; ({ const Value t128954[] = {({ const Value t128955[] = {x_59146, y_59147, Value(0.7)}; call(G.ell_805, undefined, t128955, uint32_t(3)); }), TX(152)}; invoke(t128953, NM(129), SITE(80253), t128954, uint32_t(2)); }); });
}
Value M7_59127 = TX(9512);
(void)({ const Value t128956 = P15_59118; ({ const Value t128957[] = {M7_59127, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t128956, NM(116), SITE(80254), t128957, uint32_t(2)); }); });
(void)({ const Value t128958 = P15_59118; ({ const Value t128959[] = {M7_59127, Value(0.4), TX(70), Value(0.8)}; invoke(t128958, NM(117), SITE(80255), t128959, uint32_t(4)); }); });
(void)({ const Value t128960 = P15_59118; ({ const Value t128961[] = {TX(9513), TX(70)}; invoke(t128960, NM(129), SITE(80256), t128961, uint32_t(2)); }); });
for (Walk t128962(listed({Value(11.6), Value(14.0)})); t128962.next();) { Value y_59148 = t128962.now();
(void)({ const Value t128963 = P15_59118; ({ const Value t128964[] = {glue({TX(9514), y_59148, TX(9515), add(y_59148, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t128963, NM(128), SITE(80257), t128964, uint32_t(4)); }); });
}
(void)({ const Value t128965 = P15_59118; ({ const Value t128966[] = {TX(9516), TX(70)}; invoke(t128965, NM(116), SITE(80258), t128966, uint32_t(2)); }); });
(void)({ const Value t128967 = P15_59118; ({ const Value t128968[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t128967, NM(117), SITE(80259), t128968, uint32_t(4)); }); });
(void)({ const Value t128969 = P15_59118; ({ const Value t128970[] = {TX(9518), TX(120)}; invoke(t128969, NM(129), SITE(80260), t128970, uint32_t(2)); }); });
(void)({ const Value t128971 = P15_59118; ({ const Value t128972[] = {TX(9519), TX(281), Value(0.5)}; invoke(t128971, NM(129), SITE(80261), t128972, uint32_t(3)); }); });
Value G22_59128 = TX(9520);
(void)({ const Value t128973 = P15_59118; ({ const Value t128974[] = {G22_59128, TX(120)}; invoke(t128973, NM(129), SITE(80262), t128974, uint32_t(2)); }); });
(void)({ const Value t128975 = P15_59118; ({ const Value t128976[] = {G22_59128, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128975, NM(135), SITE(80263), t128976, uint32_t(4)); }); });
(void)({ const Value t128977 = P15_59118; ({ const Value t128978[] = {G22_59128, Value(0.35), TX(123), Value(0.6)}; invoke(t128977, NM(128), SITE(80264), t128978, uint32_t(4)); }); });
return undefined;
}
// dash 29695
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59153 = c[0]; 
Value H7_59154 = TX(9528);
(void)({ const Value t129007 = P15_59153; ({ const Value t129008[] = {H7_59154, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129007, NM(116), SITE(80277), t129008, uint32_t(2)); }); });
(void)({ const Value t129009 = P15_59153; ({ const Value t129010[] = {H7_59154, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t129009, NM(127), SITE(80278), t129010, uint32_t(4)); }); });
(void)({ const Value t129011 = P15_59153; ({ const Value t129012[] = {TX(9529), Value(0.4), TX(70), Value(0.8)}; invoke(t129011, NM(117), SITE(80279), t129012, uint32_t(4)); }); });
Value F6_59155 = TX(9530);
(void)({ const Value t129013 = P15_59153; ({ const Value t129014[] = {F6_59155, TX(70)}; invoke(t129013, NM(116), SITE(80280), t129014, uint32_t(2)); }); });
(void)({ const Value t129015 = P15_59153; ({ const Value t129016[] = {F6_59155, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t129015, NM(117), SITE(80281), t129016, uint32_t(4)); }); });
for (Walk t129017(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t129017.next();) { const Value t129018 = listOf(t129017.now()); Value y_59157 = element(t129018, 0.0); Value c2_59158 = element(t129018, 1.0);
{
(void)({ const Value t129019 = P15_59153; ({ const Value t129020[] = {({ const Value t129021[] = {Value((-14.0)), y_59157, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129021, uint32_t(5)); }), TX(119)}; invoke(t129019, NM(116), SITE(80282), t129020, uint32_t(2)); }); });
(void)({ const Value t129022 = P15_59153; ({ const Value t129023[] = {({ const Value t129024[] = {Value((-14.0)), y_59157, Value(0.8)}; call(G.ell_805, undefined, t129024, uint32_t(3)); }), c2_59158}; invoke(t129022, NM(116), SITE(80283), t129023, uint32_t(2)); }); });
}
}
for (Walk t129025(listed({Value((-22.0)), Value((-26.0))})); t129025.next();) { Value y_59159 = t129025.now();
{
(void)({ const Value t129026 = P15_59153; ({ const Value t129027[] = {({ const Value t129028[] = {Value(14.0), y_59159, Value(1.1)}; call(G.ell_805, undefined, t129028, uint32_t(3)); }), TX(59)}; invoke(t129026, NM(116), SITE(80284), t129027, uint32_t(2)); }); });
(void)({ const Value t129029 = P15_59153; ({ const Value t129030[] = {({ const Value t129031[] = {Value(14.0), y_59159, Value(1.1)}; call(G.ell_805, undefined, t129031, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129029, NM(117), SITE(80285), t129030, uint32_t(4)); }); });
}
}
Value Q6_59156 = TX(9531);
(void)({ const Value t129032 = P15_59153; ({ const Value t129033[] = {Q6_59156, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129032, NM(116), SITE(80286), t129033, uint32_t(2)); }); });
(void)({ const Value t129034 = P15_59153; ({ const Value t129035[] = {Q6_59156, Value(0.6), TX(70), Value(0.8)}; invoke(t129034, NM(117), SITE(80287), t129035, uint32_t(4)); }); });
(void)({ const Value t129036 = P15_59153; ({ const Value t129037[] = {({ const Value t129038[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129038, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129036, NM(116), SITE(80288), t129037, uint32_t(2)); }); });
{ double i_59160 = 0.0;
for (; (i_59160 < 5.0); (i_59160 = (i_59160 + 1.0))) {
{
(void)({ const Value t129040 = P15_59153; ({ const Value t129041[] = {({ const Value t129042[] = {Value((-56.2)), Value(((-26.4) - (i_59160 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129042, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129040, NM(116), SITE(80289), t129041, uint32_t(2)); }); });
(void)({ const Value t129043 = P15_59153; ({ const Value t129044[] = {({ const Value t129045[] = {Value((-53.8)), Value(((-26.4) - (i_59160 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129045, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129043, NM(116), SITE(80290), t129044, uint32_t(2)); }); });
}
} }
for (Walk t129046(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129046.next();) { Value x_59161 = t129046.now();
for (Walk t129047(listed({Value((-26.6)), Value((-30.6))})); t129047.next();) { Value y_59162 = t129047.now();
{
(void)({ const Value t129048 = P15_59153; ({ const Value t129049[] = {({ const Value t129050[] = {x_59161, y_59162, Value(1.0)}; call(G.ell_805, undefined, t129050, uint32_t(3)); }), TX(70)}; invoke(t129048, NM(116), SITE(80291), t129049, uint32_t(2)); }); });
(void)({ const Value t129051 = P15_59153; ({ const Value t129052[] = {glue({TX(89), x_59161, TX(1), y_59162, TX(9532)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129051, NM(117), SITE(80292), t129052, uint32_t(4)); }); });
}
}
}
for (Walk t129053(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129053.next();) { const Value t129054 = listOf(t129053.now()); Value x_59163 = element(t129054, 0.0); Value y_59164 = element(t129054, 1.0);
{
(void)({ const Value t129055 = P15_59153; ({ const Value t129056[] = {({ const Value t129057[] = {x_59163, y_59164, Value(1.9)}; call(G.ell_805, undefined, t129057, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129055, NM(116), SITE(80293), t129056, uint32_t(2)); }); });
(void)({ const Value t129058 = P15_59153; ({ const Value t129059[] = {({ const Value t129060[] = {x_59163, y_59164, Value(1.2)}; call(G.ell_805, undefined, t129060, uint32_t(3)); }), TX(70)}; invoke(t129058, NM(116), SITE(80294), t129059, uint32_t(2)); }); });
}
}
(void)({ const Value t129061 = P15_59153; ({ const Value t129062[] = {({ const Value t129063[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129063, uint32_t(3)); }), TX(59)}; invoke(t129061, NM(116), SITE(80295), t129062, uint32_t(2)); }); });
(void)({ const Value t129064 = P15_59153; ({ const Value t129065[] = {({ const Value t129066[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129066, uint32_t(5)); }), TX(59)}; invoke(t129064, NM(116), SITE(80296), t129065, uint32_t(2)); }); });
(void)({ const Value t129067 = P15_59153; ({ const Value t129068[] = {({ const Value t129069[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129069, uint32_t(5)); }), TX(59)}; invoke(t129067, NM(116), SITE(80297), t129068, uint32_t(2)); }); });
(void)({ const Value t129070 = P15_59153; ({ const Value t129071[] = {({ const Value t129072[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129072, uint32_t(3)); }), TX(59)}; invoke(t129070, NM(116), SITE(80298), t129071, uint32_t(2)); }); });
(void)({ const Value t129073 = P15_59153; ({ const Value t129074[] = {TX(9533), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129073, NM(116), SITE(80299), t129074, uint32_t(2)); }); });
(void)({ const Value t129075 = P15_59153; ({ const Value t129076[] = {TX(9534), Value(1.6), TX(152), Value(0.9)}; invoke(t129075, NM(117), SITE(80300), t129076, uint32_t(4)); }); });
(void)({ const Value t129077 = P15_59153; ({ const Value t129078[] = {({ const Value t129079[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129079, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129077, NM(116), SITE(80301), t129078, uint32_t(2)); }); });
(void)({ const Value t129080[] = {P15_59153, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129080, uint32_t(5)); });
return undefined;
}
// c2 31579
Value f9002(Value u_59672, Value v_59673, Value x02_59663, Box* x_59670, Value y12_59666, Value y02_59665, Value x12_59664, Value P15_59662, Value col_59668, Value a2_59669) { 
double k0_59674 = Jmax(0.0, ({ double t132207 = (num(x02_59663) - num(x_59670->v)); (t132207 / (num(y12_59666) - num(y02_59665))); })); double k1_59675 = Jmin(1.0, ({ double t132208 = (num(x12_59664) - num(x_59670->v)); (t132208 / (num(y12_59666) - num(y02_59665))); }));
if ((k1_59675 > k0_59674)) {
(void)({ const Value t132209 = P15_59662; ({ const Value t132210[] = {glue({TX(89), ({ Value t132211 = x_59670->v; add(t132211, Value(((num(y12_59666) - num(y02_59665)) * k0_59674))); }), TX(1), add(u_59672, Value(((num(v_59673) - num(u_59672)) * k0_59674))), TX(69), ({ Value t132212 = x_59670->v; add(t132212, Value(((num(y12_59666) - num(y02_59665)) * k1_59675))); }), TX(1), add(u_59672, Value(((num(v_59673) - num(u_59672)) * k1_59675)))}), Value(0.4), col_59668, a2_59669}; invoke(t132209, NM(128), SITE(81509), t132210, uint32_t(4)); }); });
}
return undefined;
}
// front 31885
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59763 = c[0]; 
Value D11_59764 = ({ const Value t132711[] = {G.F37_874}; call(G.sym_803, undefined, t132711, uint32_t(1)); });
(void)({ const Value t132712 = P15_59763; ({ const Value t132713[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t132712, NM(150), SITE(81712), t132713, uint32_t(3)); }); });
(void)({ const Value t132714[] = {P15_59763, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t132714, uint32_t(4)); });
(void)({ const Value t132715 = P15_59763; ({ const Value t132716[] = {D11_59764}; invoke(t132715, NM(116), SITE(81713), t132716, uint32_t(1)); }); });
(void)({ const Value t132717[] = {P15_59763, D11_59764, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t132717, uint32_t(5)); });
Value W9_59765 = TX(10236);
(void)({ const Value t132718[] = {P15_59763, W9_59765, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t132718, uint32_t(5)); });
(void)({ const Value t132719 = P15_59763; ({ const Value t132720[] = {W9_59765, Value(0.5), TX(119), Value(0.9)}; invoke(t132719, NM(117), SITE(81714), t132720, uint32_t(4)); }); });
Value N8_59766 = TX(10238);
(void)({ const Value t132721 = P15_59763; ({ const Value t132722[] = {N8_59766, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t132721, NM(127), SITE(81715), t132722, uint32_t(4)); }); });
(void)({ const Value t132723 = P15_59763; ({ const Value t132724[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t132723, NM(127), SITE(81716), t132724, uint32_t(4)); }); });
(void)({ const Value t132725 = P15_59763; ({ const Value t132726[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132725, NM(135), SITE(81717), t132726, uint32_t(4)); }); });
(void)({ const Value t132727 = P15_59763; ({ const Value t132728[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t132727, NM(128), SITE(81718), t132728, uint32_t(4)); }); });
(void)({ const Value t132729 = P15_59763; ({ const Value t132730[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t132729, NM(117), SITE(81719), t132730, uint32_t(4)); }); });
(void)({ const Value t132731 = P15_59763; ({ const Value t132732[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t132731, NM(128), SITE(81720), t132732, uint32_t(4)); }); });
Value G22_59767 = TX(10244);
(void)({ const Value t132733 = P15_59763; ({ const Value t132734[] = {G22_59767, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132733, NM(116), SITE(81721), t132734, uint32_t(2)); }); });
(void)({ const Value t132735 = P15_59763; ({ const Value t132736[] = {G22_59767, Value(0.5), TX(123), Value(0.8)}; invoke(t132735, NM(117), SITE(81722), t132736, uint32_t(4)); }); });
{ double x_59772 = (-13.0);
for (; (x_59772 < 14.0); (void)(x_59772 = (x_59772 + 1.6))) {
(void)({ const Value t132738 = P15_59763; ({ const Value t132739[] = {glue({TX(89), Value(x_59772), TX(10245), Value((x_59772 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t132738, NM(117), SITE(81723), t132739, uint32_t(4)); }); });
} }
Value K2_59768 = TX(10247);
(void)({ const Value t132740 = P15_59763; ({ const Value t132741[] = {K2_59768, TX(70)}; invoke(t132740, NM(116), SITE(81724), t132741, uint32_t(2)); }); });
{ double x_59773 = (-45.0);
for (; (x_59773 < 46.0); (void)(x_59773 = (x_59773 + 1.7))) {
(void)({ const Value t132743 = P15_59763; ({ const Value t132744[] = {glue({TX(89), Value(x_59773), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t132743, NM(117), SITE(81725), t132744, uint32_t(4)); }); });
} }
(void)({ const Value t132745 = P15_59763; ({ const Value t132746[] = {TX(10249), Value(0.9), TX(70)}; invoke(t132745, NM(117), SITE(81726), t132746, uint32_t(3)); }); });
(void)({ const Value t132747 = P15_59763; ({ const Value t132748[] = {TX(10250), Value(0.9), TX(70)}; invoke(t132747, NM(117), SITE(81727), t132748, uint32_t(3)); }); });
(void)({ const Value t132749 = P15_59763; ({ const Value t132750[] = {({ const Value t132751[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t132751, uint32_t(3)); }), TX(70)}; invoke(t132749, NM(116), SITE(81728), t132750, uint32_t(2)); }); });
(void)({ const Value t132752 = P15_59763; ({ const Value t132753[] = {({ const Value t132754[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t132754, uint32_t(3)); }), TX(70)}; invoke(t132752, NM(116), SITE(81729), t132753, uint32_t(2)); }); });
(void)({ const Value t132755 = P15_59763; ({ const Value t132756[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132755, NM(127), SITE(81730), t132756, uint32_t(4)); }); });
Value Z7_59769 = ({ const Value t132757[] = {TX(10252)}; call(G.sym_803, undefined, t132757, uint32_t(1)); });
(void)({ const Value t132758 = P15_59763; ({ const Value t132759[] = {Z7_59769, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132758, NM(116), SITE(81731), t132759, uint32_t(2)); }); });
(void)({ const Value t132760 = P15_59763; ({ const Value t132761[] = {Z7_59769, Value(0.4), TX(123), Value(0.7)}; invoke(t132760, NM(117), SITE(81732), t132761, uint32_t(4)); }); });
{ double y_59774 = 51.6;
for (; (y_59774 < 65.0); (void)(y_59774 = (y_59774 + 1.85))) {
(void)({ const Value t132763 = P15_59763; ({ const Value t132764[] = {glue({TX(10253), Value(y_59774), TX(10254), Value(y_59774)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t132763, NM(117), SITE(81733), t132764, uint32_t(4)); }); });
} }
for (Walk t132765(listed({Value(16.6), Value(27.4)})); t132765.next();) { Value x_59775 = t132765.now();
(void)({ const Value t132766 = P15_59763; ({ const Value t132767[] = {glue({TX(89), x_59775, TX(10255), x_59775, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t132766, NM(128), SITE(81734), t132767, uint32_t(4)); }); });
}
for (Walk t132768(listed({Value(45.0), Value(60.8)})); t132768.next();) { Value x_59776 = t132768.now();
{
(void)({ const Value t132769 = P15_59763; ({ const Value t132770[] = {({ const Value t132771[] = {x_59776, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t132771, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t132769, NM(129), SITE(81735), t132770, uint32_t(2)); }); });
(void)({ const Value t132772 = P15_59763; ({ const Value t132773[] = {({ const Value t132774[] = {x_59776, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132774, uint32_t(3)); }), TX(116)}; invoke(t132772, NM(129), SITE(81736), t132773, uint32_t(2)); }); });
(void)({ const Value t132775 = P15_59763; ({ const Value t132776[] = {({ const Value t132777[] = {x_59776, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132777, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132775, NM(128), SITE(81737), t132776, uint32_t(4)); }); });
(void)({ const Value t132778 = P15_59763; ({ const Value t132779[] = {TX(117), ({ const Value t132780[] = {x_59776, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132780, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t132778, NM(133), SITE(81738), t132779, uint32_t(3)); }); });
(void)({ const Value t132781 = P15_59763; ({ const Value t132782[] = {({ const Value t132783[] = {x_59776, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132783, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t132781, NM(135), SITE(81739), t132782, uint32_t(4)); }); });
{ double k_59777 = (-4.5);
for (; (k_59777 < 5.0); (void)(k_59777 = (k_59777 + 1.5))) {
(void)({ const Value t132785 = P15_59763; ({ const Value t132786[] = {glue({TX(89), add(x_59776, Value(k_59777)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t132787 = k_59777; (t132787 * k_59777); }))))), TX(69), add(x_59776, Value(k_59777)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t132788 = k_59777; (t132788 * k_59777); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t132785, NM(128), SITE(81740), t132786, uint32_t(4)); }); });
} }
(void)({ const Value t132789 = P15_59763; ({ const Value t132790[] = {glue({TX(89), Value((num(x_59776) - 5.8)), TX(10257), add(x_59776, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t132789, NM(128), SITE(81741), t132790, uint32_t(4)); }); });
}
}

(void)({ const Value t132791 = P15_59763; ({ const Value t132792[] = {f9017(1.06), TX(116)}; invoke(t132791, NM(116), SITE(81742), t132792, uint32_t(2)); }); });
(void)({ const Value t132793 = P15_59763; ({ const Value t132794[] = {f9017(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t132793, NM(117), SITE(81743), t132794, uint32_t(4)); }); });
(void)({ const Value t132795 = P15_59763; ({ const Value t132796[] = {f9017(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132795, NM(116), SITE(81744), t132796, uint32_t(2)); }); });
{ double y_59779 = 53.6;
for (; (y_59779 < 64.0); (void)(y_59779 = (y_59779 + 1.85))) {
(void)({ const Value t132798 = P15_59763; ({ const Value t132799[] = {glue({TX(89), Value(((-(y_59779 - 50.0)) * 0.62)), TX(1), Value(y_59779), TX(69), Value(((y_59779 - 50.0) * 0.62)), TX(1), Value(y_59779)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t132798, NM(117), SITE(81745), t132799, uint32_t(4)); }); });
} }
(void)({ const Value t132800 = P15_59763; ({ const Value t132801[] = {({ const Value t132802[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t132802, uint32_t(3)); }), TX(152)}; invoke(t132800, NM(116), SITE(81746), t132801, uint32_t(2)); }); });
(void)({ const Value t132803 = P15_59763; ({ const Value t132804[] = {({ const Value t132805[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t132805, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t132803, NM(116), SITE(81747), t132804, uint32_t(2)); }); });
(void)({ const Value t132806 = P15_59763; ({ const Value t132807[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t132806, NM(117), SITE(81748), t132807, uint32_t(4)); }); });
Value U2_59771 = ({ const Value t132808[] = {TX(10260)}; call(G.sym_803, undefined, t132808, uint32_t(1)); });
(void)({ const Value t132809 = P15_59763; ({ const Value t132810[] = {U2_59771, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132809, NM(116), SITE(81749), t132810, uint32_t(2)); }); });
(void)({ const Value t132811 = P15_59763; ({ const Value t132812[] = {U2_59771, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t132811, NM(127), SITE(81750), t132812, uint32_t(4)); }); });
(void)({ const Value t132813 = P15_59763; ({ const Value t132814[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t132813, NM(117), SITE(81751), t132814, uint32_t(4)); }); });
(void)({ const Value t132815 = P15_59763; ({ const Value t132816[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t132815, NM(117), SITE(81752), t132816, uint32_t(4)); }); });
(void)({ const Value t132817 = P15_59763; ({ const Value t132818[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t132817, NM(117), SITE(81753), t132818, uint32_t(4)); }); });
(void)({ const Value t132819 = P15_59763; ({ const Value t132820[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t132819, NM(117), SITE(81754), t132820, uint32_t(4)); }); });
(void)({ const Value t132821 = P15_59763; ({ const Value t132822[] = {({ const Value t132823[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t132823, uint32_t(5)); }), TX(70)}; invoke(t132821, NM(129), SITE(81755), t132822, uint32_t(2)); }); });
(void)({ const Value t132824 = P15_59763; ({ const Value t132825[] = {TX(143), ({ const Value t132826[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t132826, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t132824, NM(133), SITE(81756), t132825, uint32_t(3)); }); });
{ double x_59780 = 54.6;
for (; (x_59780 < 69.0); (void)(x_59780 = (x_59780 + 1.4))) {
(void)({ const Value t132828 = P15_59763; ({ const Value t132829[] = {glue({TX(89), Value(x_59780), TX(10265), Value(x_59780), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t132828, NM(128), SITE(81757), t132829, uint32_t(4)); }); });
} }
(void)({ const Value t132830 = P15_59763; ({ const Value t132831[] = {TX(10267), TX(70)}; invoke(t132830, NM(129), SITE(81758), t132831, uint32_t(2)); }); });
{ double y_59781 = 26.6;
for (; (y_59781 < 35.0); (void)(y_59781 = (y_59781 + 1.3))) {
(void)({ const Value t132833 = P15_59763; ({ const Value t132834[] = {glue({TX(10268), Value(y_59781), TX(10269), Value(y_59781)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t132833, NM(128), SITE(81759), t132834, uint32_t(4)); }); });
} }
{ double x_59782 = 5.0;
for (; (x_59782 < 36.0); (void)(x_59782 = (x_59782 + 3.8))) {
(void)({ const Value t132836 = P15_59763; ({ const Value t132837[] = {glue({TX(89), Value(x_59782), TX(10270), Value(x_59782), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t132836, NM(128), SITE(81760), t132837, uint32_t(4)); }); });
} }
(void)({ const Value t132838 = P15_59763; ({ const Value t132839[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t132838, NM(117), SITE(81761), t132839, uint32_t(4)); }); });
(void)({ const Value t132840 = P15_59763; ({ const Value t132841[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t132840, NM(128), SITE(81762), t132841, uint32_t(4)); }); });
(void)({ const Value t132842 = P15_59763; ({ const Value t132843[] = {U2_59771, Value(0.35), TX(123), Value(0.8)}; invoke(t132842, NM(117), SITE(81763), t132843, uint32_t(4)); }); });
(void)({ const Value t132844 = P15_59763; ({ const Value t132845[] = {({ const Value t132846[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t132846, uint32_t(5)); }), TX(70)}; invoke(t132844, NM(116), SITE(81764), t132845, uint32_t(2)); }); });
(void)({ const Value t132847 = P15_59763; ({ const Value t132848[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t132847, NM(136), SITE(81765), t132848, uint32_t(4)); }); });
(void)({ const Value t132849 = P15_59763; ({ const Value t132850[] = {({ const Value t132851[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t132851, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t132849, NM(129), SITE(81766), t132850, uint32_t(2)); }); });
return undefined;
}
// draw 32023
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59802 = c[0]; 
(void)({ const Value t132968 = P15_59802; ({ const Value t132969[] = {({ const Value t132970[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t132970, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t132968, NM(117), SITE(81808), t132969, uint32_t(4)); }); });
(void)({ const Value t132971 = P15_59802; ({ const Value t132972[] = {({ const Value t132973[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t132973, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t132971, NM(117), SITE(81809), t132972, uint32_t(4)); }); });
(void)({ const Value t132974 = P15_59802; ({ const Value t132975[] = {({ const Value t132976[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t132976, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t132974, NM(117), SITE(81810), t132975, uint32_t(4)); }); });
{ double i_59803 = 0.0;
for (; (i_59803 < 44.0); (i_59803 = (i_59803 + 1.0))) {
{
double a2_59804 = (i_59803 * 0.1428); double r4_59805 = (18.3 + (Jmod(i_59803, 3.0) * 0.35));
(void)({ const Value t132978 = P15_59802; ({ const Value t132979[] = {glue({TX(89), ({ const Value t132980 = Value((r4_59805 * std::cos(a2_59804))); ({ const Value t132981[] = {Value(2.0)}; invoke(t132980, NM(437), SITE(81811), t132981, uint32_t(1)); }); }), TX(1), ({ const Value t132982 = Value((r4_59805 * std::sin(a2_59804))); ({ const Value t132983[] = {Value(2.0)}; invoke(t132982, NM(437), SITE(81812), t132983, uint32_t(1)); }); }), TX(69), ({ const Value t132984 = Value((r4_59805 * std::cos((a2_59804 + 0.1)))); ({ const Value t132985[] = {Value(2.0)}; invoke(t132984, NM(437), SITE(81813), t132985, uint32_t(1)); }); }), TX(1), ({ const Value t132986 = Value((r4_59805 * std::sin((a2_59804 + 0.1)))); ({ const Value t132987[] = {Value(2.0)}; invoke(t132986, NM(437), SITE(81814), t132987, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t132978, NM(117), SITE(81815), t132979, uint32_t(4)); }); });
}
} }
for (Walk t132988(listed({Value(8.0), Value(172.0), Value(270.0)})); t132988.next();) { Value a2_59806 = t132988.now();
{
double c2_59807 = std::cos(((num(a2_59806) * M_PI) / 180.0)); double s2_59808 = std::sin(((num(a2_59806) * M_PI) / 180.0)); Value S44_59810 = glue({TX(89), f9021(4.0, 3.4, c2_59807, s2_59808), TX(124), f9021(9.0, 2.0, c2_59807, s2_59808), TX(67), f9021(13.0, 1.9, c2_59807, s2_59808), TX(67), f9021(18.2, 2.8, c2_59807, s2_59808), TX(69), f9021(18.2, (-2.8), c2_59807, s2_59808), TX(124), f9021(13.0, (-1.9), c2_59807, s2_59808), TX(67), f9021(9.0, (-2.0), c2_59807, s2_59808), TX(67), f9021(4.0, (-3.4), c2_59807, s2_59808), TX(91)});
(void)({ const Value t132989 = P15_59802; ({ const Value t132990[] = {S44_59810, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t132989, NM(116), SITE(81816), t132990, uint32_t(2)); }); });
(void)({ const Value t132991 = P15_59802; ({ const Value t132992[] = {S44_59810, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t132991, NM(117), SITE(81817), t132992, uint32_t(4)); }); });
(void)({ const Value t132993 = P15_59802; ({ const Value t132994[] = {glue({TX(89), f9021(11.0, 0.8, c2_59807, s2_59808), TX(69), f9021(15.4, 0.9, c2_59807, s2_59808), TX(69), f9021(15.4, (-0.9), c2_59807, s2_59808), TX(69), f9021(11.0, (-0.8), c2_59807, s2_59808), TX(91)}), TX(70)}; invoke(t132993, NM(116), SITE(81818), t132994, uint32_t(2)); }); });
}
}
(void)({ const Value t132995 = P15_59802; ({ const Value t132996[] = {({ const Value t132997[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t132997, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t132995, NM(116), SITE(81819), t132996, uint32_t(2)); }); });
(void)({ const Value t132998 = P15_59802; ({ const Value t132999[] = {({ const Value t133000[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133000, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t132998, NM(127), SITE(81820), t132999, uint32_t(4)); }); });
(void)({ const Value t133001 = P15_59802; ({ const Value t133002[] = {({ const Value t133003[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133003, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t133001, NM(117), SITE(81821), t133002, uint32_t(4)); }); });
(void)({ const Value t133004 = P15_59802; ({ const Value t133005[] = {({ const Value t133006[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t133006, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t133004, NM(117), SITE(81822), t133005, uint32_t(4)); }); });
(void)({ const Value t133007 = P15_59802; ({ const Value t133008[] = {({ const Value t133009[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133009, uint32_t(3)); }), TX(152)}; invoke(t133007, NM(116), SITE(81823), t133008, uint32_t(2)); }); });
(void)({ const Value t133010 = P15_59802; ({ const Value t133011[] = {({ const Value t133012[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133012, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133010, NM(116), SITE(81824), t133011, uint32_t(2)); }); });
return undefined;
}
// rear 32052
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59813 = c[0]; 
Value D11_59814 = ({ const Value t133017[] = {G.B38_882}; call(G.sym_803, undefined, t133017, uint32_t(1)); });
(void)({ const Value t133018 = P15_59813; ({ const Value t133019[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133018, NM(150), SITE(81827), t133019, uint32_t(3)); }); });
(void)({ const Value t133020[] = {P15_59813, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133020, uint32_t(4)); });
for (Walk t133021(listed({Value((-11.0)), Value(11.0)})); t133021.next();) { Value x_59821 = t133021.now();
{
(void)({ const Value t133022 = P15_59813; ({ const Value t133023[] = {({ const Value t133024[] = {x_59821, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133024, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133022, NM(127), SITE(81828), t133023, uint32_t(4)); }); });
}
}
(void)({ const Value t133025 = P15_59813; ({ const Value t133026[] = {D11_59814}; invoke(t133025, NM(116), SITE(81829), t133026, uint32_t(1)); }); });
(void)({ const Value t133027[] = {P15_59813, D11_59814, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133027, uint32_t(5)); });
(void)({ const Value t133028[] = {P15_59813, D11_59814, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133028, uint32_t(7)); });
(void)({ const Value t133029 = P15_59813; ({ const Value t133030[] = {TX(10297), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133029, NM(135), SITE(81830), t133030, uint32_t(4)); }); });
(void)({ const Value t133031 = P15_59813; ({ const Value t133032[] = {TX(10298), Value(0.5), TX(281), Value(0.5)}; invoke(t133031, NM(128), SITE(81831), t133032, uint32_t(4)); }); });
(void)({ const Value t133033 = P15_59813; ({ const Value t133034[] = {TX(10299), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133033, NM(129), SITE(81832), t133034, uint32_t(2)); }); });
(void)({ const Value t133035 = P15_59813; ({ const Value t133036[] = {TX(10300), Value(0.7), TX(116), Value(0.95)}; invoke(t133035, NM(128), SITE(81833), t133036, uint32_t(4)); }); });
Value K2_59815 = TX(10301);
(void)({ const Value t133037 = P15_59813; ({ const Value t133038[] = {({ const Value t133039[] = {K2_59815}; call(G.sym_803, undefined, t133039, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133037, NM(127), SITE(81834), t133038, uint32_t(4)); }); });
(void)({ const Value t133040 = P15_59813; ({ const Value t133041[] = {({ const Value t133042[] = {K2_59815}; call(G.sym_803, undefined, t133042, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133040, NM(117), SITE(81835), t133041, uint32_t(4)); }); });
Value W9_59816 = ({ const Value t133043[] = {TX(10302)}; call(G.sym_803, undefined, t133043, uint32_t(1)); }); Value V5_59817 = ({ const Value t133044[] = {TX(10303)}; call(G.sym_803, undefined, t133044, uint32_t(1)); });
(void)({ const Value t133045[] = {P15_59813, W9_59816, V5_59817, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133045, uint32_t(5)); });
(void)({ const Value t133046 = P15_59813; ({ const Value t133047[] = {W9_59816, Value(0.9), TX(116), Value(0.95)}; invoke(t133046, NM(117), SITE(81836), t133047, uint32_t(4)); }); });
(void)({ const Value t133048 = P15_59813; ({ const Value t133049[] = {W9_59816, Value(0.25), TX(123), Value(0.5)}; invoke(t133048, NM(117), SITE(81837), t133049, uint32_t(4)); }); });
for (Walk t133050(listed({Value((-10.0)), Value(10.0)})); t133050.next();) { Value x_59822 = t133050.now();
(void)({ const Value t133051 = P15_59813; ({ const Value t133052[] = {({ const Value t133053[] = {x_59822, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133053, uint32_t(5)); }), TX(116), Value((less(x_59822, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133051, NM(116), SITE(81838), t133052, uint32_t(3)); }); });
}
Value R6_59818 = TX(10304);
(void)({ const Value t133054 = P15_59813; ({ const Value t133055[] = {R6_59818, TX(70)}; invoke(t133054, NM(116), SITE(81839), t133055, uint32_t(2)); }); });
(void)({ const Value t133056 = P15_59813; ({ const Value t133057[] = {R6_59818, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133056, NM(127), SITE(81840), t133057, uint32_t(4)); }); });
(void)({ const Value t133058 = P15_59813; ({ const Value t133059[] = {R6_59818, Value(0.4), TX(123), Value(0.7)}; invoke(t133058, NM(117), SITE(81841), t133059, uint32_t(4)); }); });
(void)({ const Value t133060 = P15_59813; ({ const Value t133061[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133060, NM(136), SITE(81842), t133061, uint32_t(4)); }); });
(void)({ const Value t133062 = P15_59813; ({ const Value t133063[] = {({ const Value t133064[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133064, uint32_t(5)); }), TX(116)}; invoke(t133062, NM(116), SITE(81843), t133063, uint32_t(2)); }); });
(void)({ const Value t133065 = P15_59813; ({ const Value t133066[] = {TX(144), ({ const Value t133067[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133067, uint32_t(5)); })}; invoke(t133065, NM(133), SITE(81844), t133066, uint32_t(2)); }); });
Value L5_59819 = TX(10305);
(void)({ const Value t133068 = P15_59813; ({ const Value t133069[] = {L5_59819, TX(116)}; invoke(t133068, NM(129), SITE(81845), t133069, uint32_t(2)); }); });
(void)({ const Value t133070 = P15_59813; ({ const Value t133071[] = {L5_59819, Value(0.4), TX(123), Value(0.75)}; invoke(t133070, NM(128), SITE(81846), t133071, uint32_t(4)); }); });
(void)({ const Value t133072 = P15_59813; ({ const Value t133073[] = {TX(60), TX(10306), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133072, NM(133), SITE(81847), t133073, uint32_t(3)); }); });
(void)({ const Value t133074 = P15_59813; ({ const Value t133075[] = {TX(143), TX(10307), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133074, NM(133), SITE(81848), t133075, uint32_t(3)); }); });
(void)({ const Value t133076 = P15_59813; ({ const Value t133077[] = {({ const Value t133078[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133078, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133076, NM(129), SITE(81849), t133077, uint32_t(2)); }); });
(void)({ const Value t133079 = P15_59813; ({ const Value t133080[] = {({ const Value t133081[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133081, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133079, NM(128), SITE(81850), t133080, uint32_t(4)); }); });
(void)({ const Value t133082 = P15_59813; ({ const Value t133083[] = {({ const Value t133084[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133084, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133082, NM(129), SITE(81851), t133083, uint32_t(3)); }); });
{ double x_59823 = 44.0;
for (; (x_59823 < 63.0); (void)(x_59823 = (x_59823 + 1.5))) {
(void)({ const Value t133086 = P15_59813; ({ const Value t133087[] = {glue({TX(89), Value(x_59823), TX(10308), Value(x_59823), TX(10309)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133086, NM(128), SITE(81852), t133087, uint32_t(4)); }); });
} }
Value U2_59820 = TX(10310);
(void)({ const Value t133088 = P15_59813; ({ const Value t133089[] = {U2_59820, TX(116)}; invoke(t133088, NM(129), SITE(81853), t133089, uint32_t(2)); }); });
(void)({ const Value t133090 = P15_59813; ({ const Value t133091[] = {U2_59820, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133090, NM(135), SITE(81854), t133091, uint32_t(4)); }); });
(void)({ const Value t133092 = P15_59813; ({ const Value t133093[] = {U2_59820, Value(0.4), TX(123), Value(0.7)}; invoke(t133092, NM(128), SITE(81855), t133093, uint32_t(4)); }); });
(void)({ const Value t133094[] = {P15_59813, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133094, uint32_t(4)); });
(void)({ const Value t133095 = P15_59813; ({ const Value t133096[] = {TX(10311), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133095, NM(135), SITE(81856), t133096, uint32_t(4)); }); });
for (Walk t133097(listed({Value((-11.0)), Value(11.0)})); t133097.next();) { Value x_59824 = t133097.now();
(void)({ const Value t133098 = P15_59813; ({ const Value t133099[] = {x_59824, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133098, NM(153), SITE(81857), t133099, uint32_t(5)); }); });
}
return undefined;
}
// T44 34444
Value w9104(const Call& c) { (void)c;     Value P15_60389 = c[0]; 
return ({ const Value t137492 = get(get(P15_60389, NM(171), SITE(83452)), NM(417), SITE(83453)); truthy(t137492) ? t137492 : (truthy(get(get(P15_60389, NM(171), SITE(83454)), NM(328), SITE(83455))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 35351
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60810 = c[0]; Value L5_60811 = c[1]; Value X_60812 = c[2]; 
const Value t139109 = listOf(({ const Value t139108[] = {P15_60810, L5_60811, X_60812, made(SHAPE(1477), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139108, uint32_t(4)); })); Value x_60813 = element(t139109, 0.0); Value y_60814 = element(t139109, 1.0);
(void)({ const Value t139110[] = {P15_60810, ({ const Value t139111[] = {Value((num(x_60813) * 0.8)), Value(0.0), Value((num(x_60813) * 0.3)), y_60814, Value(3.0)}; call(G.between_937, undefined, t139111, uint32_t(5)); }), Value(0.0), y_60814, Value(0.1)}; call(G.raise_929, undefined, t139110, uint32_t(5)); });
(void)({ const Value t139112[] = {P15_60810, ({ const Value t139113[] = {Value((num(x_60813) * 0.8)), Value(0.0), Value((num(x_60813) * 0.3)), y_60814, Value(3.0)}; call(G.two3_935, undefined, t139113, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139112, uint32_t(4)); });
(void)({ const Value t139114[] = {P15_60810, ({ const Value t139115[] = {Value((num(x_60813) * 1.55)), Value(0.0), Value((num(x_60813) * 1.62)), y_60814, Value(4.0)}; call(G.two3_935, undefined, t139115, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139114, uint32_t(4)); });
(void)({ const Value t139116[] = {P15_60810, Value((num(x_60813) * 1.62)), Value((num(x_60813) * 1.7)), Value(0.0), add(L5_60811, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139116, uint32_t(8)); });
(void)({ const Value t139117 = P15_60810; ({ const Value t139118[] = {glue({TX(89), ({ const Value t139119[] = {Value((num(x_60813) * 0.3))}; call(G.N3_922, undefined, t139119, uint32_t(1)); }), TX(1), ({ const Value t139120[] = {add(y_60814, Value(10.0))}; call(G.N3_922, undefined, t139120, uint32_t(1)); }), TX(69), ({ const Value t139121[] = {Value((num(x_60813) * 0.95))}; call(G.N3_922, undefined, t139121, uint32_t(1)); }), TX(1), ({ const Value t139122[] = {add(y_60814, Value(4.0))}; call(G.N3_922, undefined, t139122, uint32_t(1)); }), TX(69), ({ const Value t139123[] = {Value((num(x_60813) * 0.88))}; call(G.N3_922, undefined, t139123, uint32_t(1)); }), TX(1), ({ const Value t139124[] = {add(y_60814, Value(8.0))}; call(G.N3_922, undefined, t139124, uint32_t(1)); }), TX(69), ({ const Value t139125[] = {Value((num(x_60813) * 0.34))}; call(G.N3_922, undefined, t139125, uint32_t(1)); }), TX(1), ({ const Value t139126[] = {add(y_60814, Value(13.0))}; call(G.N3_922, undefined, t139126, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139117, NM(129), SITE(83970), t139118, uint32_t(3)); }); });
return undefined;
}
// draw 35493
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60910 = c[0]; Value L5_60911 = c[1]; Value X_60912 = c[2]; 
const Value t139342 = listOf(({ const Value t139341[] = {P15_60910, L5_60911, X_60912, made(SHAPE(1477), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139341, uint32_t(4)); })); Value x_60913 = element(t139342, 0.0); Value y_60914 = element(t139342, 1.0);
(void)({ const Value t139343[] = {P15_60910, ({ const Value t139344[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_60914) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139344, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139343, uint32_t(4)); });
(void)({ const Value t139345 = P15_60910; ({ const Value t139346[] = {glue({TX(122), ({ const Value t139347[] = {Value((num(L5_60911) * 0.13))}; call(G.N3_922, undefined, t139347, uint32_t(1)); }), TX(11334), ({ const Value t139348[] = {Value((num(L5_60911) * 0.13))}; call(G.N3_922, undefined, t139348, uint32_t(1)); }), TX(10506), ({ const Value t139349[] = {Value((num(y_60914) - 4.0))}; call(G.N3_922, undefined, t139349, uint32_t(1)); }), TX(127), ({ const Value t139350[] = {Value((num(y_60914) - 4.0))}; call(G.N3_922, undefined, t139350, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139345, NM(128), SITE(83991), t139346, uint32_t(4)); }); });
Value q2_60915 = ({ const Value t139351[] = {Value((num(L5_60911) - 40.0))}; call(X_60912, undefined, t139351, uint32_t(1)); });
(void)({ const Value t139352[] = {P15_60910, Value((num(q2_60915) * 0.52)), Value((num(q2_60915) * 0.9)), Value((num(L5_60911) - 76.0)), Value((num(L5_60911) - 44.0))}; call(G.lid3_933, undefined, t139352, uint32_t(5)); });
(void)({ x_60913; undefined; });
return undefined;
}
// draw 35561
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60968 = c[0]; Value L5_60969 = c[1]; Value X_60970 = c[2]; 
const Value t139488 = listOf(({ const Value t139487[] = {P15_60968, L5_60969, X_60970, made(SHAPE(1477), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139487, uint32_t(4)); })); Value x_60971 = element(t139488, 0.0); Value y_60972 = element(t139488, 1.0); double a2_60973 = (num(x_60971) * 0.66); double b_60974 = (num(x_60971) * 0.52);
(void)({ const Value t139489[] = {P15_60968, ({ const Value t139490[] = {Value(a2_60973), Value(0.0), Value(b_60974), Value((num(y_60972) - 3.0))}; call(G.between_937, undefined, t139490, uint32_t(4)); }), Value(0.0), y_60972, Value(0.11)}; call(G.raise_929, undefined, t139489, uint32_t(5)); });
(void)({ const Value t139491[] = {P15_60968, ({ const Value t139492[] = {Value(a2_60973), Value(0.0), Value(b_60974), Value((num(y_60972) - 3.0))}; call(G.two3_935, undefined, t139492, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139491, uint32_t(4)); });
(void)({ const Value t139493[] = {P15_60968, ({ const Value t139494[] = {Value((a2_60973 + 2.4)), Value(0.0), Value((b_60974 + 2.4)), Value((num(y_60972) - 3.0))}; call(G.two3_935, undefined, t139494, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139493, uint32_t(4)); });
(void)({ const Value t139495[] = {P15_60968, Value(a2_60973), Value(b_60974), Value(0.0), Value((num(y_60972) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139495, uint32_t(7)); });
(void)({ const Value t139496[] = {P15_60968, Value(0.0), Value((num(y_60972) * 0.07)), Value((num(y_60972) * 0.19)), Value((num(x_60971) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139496, uint32_t(7)); });
(void)({ const Value t139497[] = {P15_60968, Value(0.0), Value((num(y_60972) * 0.66)), Value((num(y_60972) * 0.82)), Value((num(x_60971) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139497, uint32_t(7)); });
(void)({ const Value t139498[] = {P15_60968, Value((num(x_60971) * 0.76)), Value((num(y_60972) * 0.72)), Value((num(y_60972) * 0.84)), Value((num(x_60971) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139498, uint32_t(6)); });
(void)({ const Value t139499[] = {P15_60968, Value((num(x_60971) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139499, uint32_t(3)); });
return undefined;
}
// door 36256
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61337 = c[0]; 
(void)({ const Value t140503 = D11_61337; ({ const Value t140504[] = {({ const Value t140505 = D11_61337; ({ const Value t140506[] = {Value(0.0), Value(60.0)}; invoke(t140505, NM(1266), SITE(84519), t140506, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140503, NM(127), SITE(84520), t140504, uint32_t(2)); }); });
Value I2_61338 = TX(11407);
(void)({ const Value t140507 = D11_61337; ({ const Value t140508[] = {I2_61338, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140507, NM(116), SITE(84521), t140508, uint32_t(2)); }); });
(void)({ const Value t140509 = D11_61337; ({ const Value t140510[] = {I2_61338, Value(0.6), TX(70), Value(0.8)}; invoke(t140509, NM(48), SITE(84522), t140510, uint32_t(4)); }); });
(void)({ const Value t140511 = D11_61337; ({ const Value t140512[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140511, NM(117), SITE(84523), t140512, uint32_t(4)); }); });
(void)({ const Value t140513 = D11_61337; ({ const Value t140514[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140513, NM(117), SITE(84524), t140514, uint32_t(4)); }); });
(void)({ const Value t140515 = D11_61337; ({ const Value t140516[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140515, NM(117), SITE(84525), t140516, uint32_t(4)); }); });
(void)({ const Value t140517 = D11_61337; ({ const Value t140518[] = {({ const Value t140519 = D11_61337; ({ const Value t140520[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140519, NM(476), SITE(84526), t140520, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140517, NM(116), SITE(84527), t140518, uint32_t(4)); }); });
(void)({ const Value t140521 = D11_61337; ({ const Value t140522[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140521, NM(117), SITE(84528), t140522, uint32_t(5)); }); });
(void)({ const Value t140523 = D11_61337; ({ const Value t140524[] = {({ const Value t140525 = D11_61337; ({ const Value t140526[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140525, NM(15), SITE(84529), t140526, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140523, NM(116), SITE(84530), t140524, uint32_t(4)); }); });
(void)({ const Value t140527[] = {D11_61337, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140527, uint32_t(5)); });
(void)({ const Value t140528 = D11_61337; ({ const Value t140529[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140528, NM(117), SITE(84531), t140529, uint32_t(5)); }); });
(void)({ const Value t140530 = D11_61337; ({ const Value t140531[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140530, NM(117), SITE(84532), t140531, uint32_t(5)); }); });
return undefined;
}
// function 36751
Value w9319(const Call& c) { (void)c;     const Value t141164 = listOf(c[0]); Value u_61451 = element(t141164, 0.0); Value v_61452 = element(t141164, 1.0); 
return listed({u_61451, Value((num(v_61452) - 0.9))});
}
// put7 37539
Value w9363(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_61624 = c.fn->held_()[0]; const Value L5_61625 = c.fn->held_()[1];  Value u_61627 = c[0]; Value d_61628 = c[1]; Value q2_61629 = c[2]; 
double a0_61630 = ({ Value t141972 = ({ const Value t141971 = get(q2_61629, NM(2730), SITE(85243)); !t141971.none() ? t141971 : Value(2.0); }); (num(t141972) * G.RAD2_974); });
double r12_61631 = (num(d_61628) * 1.27);
double w_61632 = (less(get(q2_61629, NM(2730), SITE(85246)), Value(45.0), 1) ? (-2.0) : ({ Value t141975 = ({ const Value t141973 = self; ({ const Value t141974[] = {u_61627, add(u_61627, Value((r12_61631 * 0.95))), get(q2_61629, NM(433), SITE(85244))}; invoke(t141973, NM(723), SITE(85245), t141974, uint32_t(3)); }); }); (num(t141975) - (0.035 * num(d_61628))); }));
(void)(r12_61631 = ({ double t141977 = r12_61631; Jmin(t141977, ({ double t141976 = ((num(G22_61624) - w_61632) - 1.5); (t141976 / (truthy(get(q2_61629, NM(1535), SITE(85247))) ? 1.06 : 1.0)); })); }));
Value arm3_61633 = made(SHAPE(1505), {u_61627, Value(w_61632), Value(({ double t141978 = r12_61631; (t141978 - Jmin(num(d_61628), (r12_61631 - 5.0))); })), Value(r12_61631), Value(a0_61630), Value(0.0), ({ const Value t141979 = get(q2_61629, NM(1535), SITE(85248)); truthy(t141979) ? t141979 : Value(0.0); }), ({ const Value t141980 = get(q2_61629, NM(2899), SITE(85249)); truthy(t141980) ? t141980 : Value(0.0); }), ({ const Value t141981 = get(q2_61629, NM(1847), SITE(85250)); truthy(t141981) ? t141981 : Value(0.0); }), Value(((num(u_61627) * 0.7) + 50.0))});
Value fits3_61634 = Value(function(w9364, "fits3", 1, {arm3_61633, u_61627, Value(w_61632), self}, 2));
while ((less(get(arm3_61633, NM(1676), SITE(85251)), Value(20.0), 1) && !truthy(({ const Value t141988 = ({ const Value t141986 = ({ const Value t141984 = ({ const Value t141982[] = {Value(a0_61630)}; call(fits3_61634, undefined, t141982, uint32_t(1)); }); !truthy(t141984) ? t141984 : ({ const Value t141983[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61634, undefined, t141983, uint32_t(1)); }); }); !truthy(t141986) ? t141986 : ({ const Value t141985[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61634, undefined, t141985, uint32_t(1)); }); }); !truthy(t141988) ? t141988 : ({ const Value t141987[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61634, undefined, t141987, uint32_t(1)); }); })))) {
{
(void)({ const Value t141989 = arm3_61633; const Value t141991 = get(t141989, NM(1676), SITE(85252)); const double t141992 = (num(t141991) - 1.0); set(t141989, NM(1676), Value(t141992), SITE(85253)); t141992; });
(void)({ const double t141993 = Jmax(5.0, (num(get(arm3_61633, NM(1675), SITE(85254))) - 1.0)); set(arm3_61633, NM(1675), Value(t141993), SITE(85255)); t141993; });
}
}
double most2_61635 = ({ Value t141995 = ({ const Value t141994 = get(q2_61629, NM(2731), SITE(85256)); !t141994.none() ? t141994 : Value(112.0); }); (num(t141995) * G.RAD2_974); });
double a2_61636 = Jmin(most2_61635, (80.0 * G.RAD2_974));
while (truthy(({ const bool t141998 = (a2_61636 < most2_61635); !t141998 ? Value(t141998) : ({ const Value t141996[] = {Value(({ double t141997 = a2_61636; (t141997 + G.RAD2_974); }))}; call(fits3_61634, undefined, t141996, uint32_t(1)); }); }))) {
(void)(a2_61636 = ({ double t141999 = a2_61636; (t141999 + G.RAD2_974); }));
}
(void)({ const double t142000 = a2_61636; set(arm3_61633, NM(2731), Value(t142000), SITE(85257)); t142000; });
(void)({ const Value t142001 = L5_61625; ({ const Value t142002[] = {arm3_61633}; invoke(t142001, NM(2), SITE(85258), t142002, uint32_t(1)); }); });
return undefined;
}
// ellipse 38289
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61789 = c[0]; Value y_61790 = c[1]; Value r4_61791 = c[2]; Value s2_61792 = c[3]; Value t_61793 = c[4]; Value a2_61794 = c[5]; Value b_61795 = c[6]; Value q2_61796 = c[7]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142213[] = {Value((num(x_61789) - num(r4_61791))), Value((num(y_61790) - num(s2_61792)))}; call(G.see_1066, undefined, t142213, uint32_t(2)); });
(void)({ const Value t142214[] = {add(x_61789, r4_61791), add(y_61790, s2_61792)}; call(G.see_1066, undefined, t142214, uint32_t(2)); });
(void)({ const Value t142215 = get(G.P_1053, NM(324), SITE(85417)); ({ const Value t142216[] = {self, x_61789, y_61790, r4_61791, s2_61792, t_61793, a2_61794, b_61795, q2_61796}; invoke(t142215, NM(516), SITE(85418), t142216, uint32_t(9)); }); });
return undefined;
}
// on 38580
Value w9462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61912 = c[0]; 
for (Walk t142408(get(self, NM(329), SITE(85592))); t142408.next();) { Value r4_61913 = t142408.now();
if ((less(X_61912, element(r4_61913, 0.0), 1) && less(X_61912, element(r4_61913, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// up6 38840
double f9499(Value X_62178, double e_62179, Value o_62136, bool hedge_62159, Value seed2_62156, double st6_62165, Value q2_62141) { Globals& G = *now_; 
return ({ Value t142871 = get(o_62136, NM(140), SITE(85934)); (num(t142871) * (hedge_62159 ? (1.0 + ({ double t142870 = (0.1 * (num(({ const Value t142868[] = {seed2_62156, Value((1480.0 + (({ Value t142869 = get(o_62136, NM(617), SITE(85936)); equal(t142869, ({ 0.0; undefined; })); }) ? e_62179 : (Jmod((num(add(get(o_62136, NM(617), SITE(85935)), Value(1.0))) - e_62179), 2.0) + 2.0)))), Value(Jround((num(X_62178) / st6_62165)))}; call(G.hash_268, undefined, t142868, uint32_t(3)); })) - 0.5)); (t142870 * (1.0 - num(q2_62141))); })) : 1.0)); });
}
// function 39349
Value w9539(const Call& c) { (void)c;   const Value f3_62308 = c.fn->held_()[0];  Value i_62310 = c[0]; 
return ({ const Value t143059[] = {({ const Value t143060 = f3_62308; ({ const Value t143061[] = {i_62310, add(i_62310, Value(2.0))}; invoke(t143060, NM(74), SITE(86057), t143061, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86056)), undefined, t143059, uint32_t(2)); });
}
// wide 40055
Value w9556(const Call& c) { (void)c;     Value b_62377 = c[0]; 
return (equal(get(b_62377, NM(83), SITE(86106)), TX(2273)) ? Value((num(get(b_62377, NM(295), SITE(86103))) * 1.6)) : ({ Value t143129 = get(b_62377, NM(295), SITE(86104)); add(t143129, Value(Jmax((num(get(b_62377, NM(295), SITE(86105))) * 0.6), 620.0))); }));
}
// far3 40984
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value w_62859 = c[0]; Value X_62860 = c[1]; 
const Value t144281 = listOf(({ const Value t144279 = w_62859; ({ const Value t144280[] = {X_62860}; invoke(t144279, NM(684), SITE(86944), t144280, uint32_t(1)); }); })); Value a2_62861 = element(t144281, 0.0); Value b_62862 = element(t144281, 1.0); Value t_62863 = element(t144281, 2.0); double A3_62864 = (truthy(get(element(get(get(w_62859, NM(104), SITE(86945)), NM(675), SITE(86946)), a2_62861), NM(701), SITE(86947))) ? (1.0 - num(t_62863)) : 0.0); Value B14_62865 = (truthy(get(element(get(get(w_62859, NM(104), SITE(86948)), NM(675), SITE(86949)), b_62862), NM(701), SITE(86950))) ? t_62863 : Value(0.0));
Value o_62866 = (truthy(get(element(get(get(w_62859, NM(104), SITE(86955)), NM(675), SITE(86956)), a2_62861), NM(701), SITE(86957))) ? element(get(get(w_62859, NM(104), SITE(86951)), NM(675), SITE(86952)), a2_62861) : element(get(get(w_62859, NM(104), SITE(86953)), NM(675), SITE(86954)), b_62862));
return ({ const Value t144282[] = {Value(60.0), (truthy(get(o_62866, NM(620), SITE(86961))) ? ({ const Value t144283 = o_62866; ({ const Value t144284[] = {get(w_62859, NM(492), SITE(86958)), X_62860}; invoke(t144283, NM(620), SITE(86959), t144284, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t144285[] = {get(w_62859, NM(492), SITE(86960)), Value(1420.0), Value((num(X_62860) / 2600.0))}; call(G.noise_269, undefined, t144285, uint32_t(3)); })))))), ({ const Value t144286[] = {add(Value(A3_62864), B14_62865), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t144286, uint32_t(3)); })}; call(G.mix3_265, undefined, t144282, uint32_t(3)); });
}
// function 41689
Value w9703(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63189 = c.fn->held_()[0]; const Value K2_63188 = c.fn->held_()[1];  Value z_63194 = c[0]; 
{ double e_63195 = 0.0;
for (; (e_63195 < 6.0); (e_63195 = (e_63195 + 1.0))) {
if (less(({ const Value t145135[] = {get(i_63189, NM(492), SITE(87454)), Value(e_63195), Value(3.0)}; call(G.hash_268, undefined, t145135, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t145136[] = {K2_63188, Value(({ double t145137 = (num(get(i_63189, NM(103), SITE(87455))) - 30.0); (t145137 + (e_63195 * 6.2)); })), z_63194, (truthy(double(i32(e_63195) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1257, undefined, t145136, uint32_t(4)); });
}
} }
return undefined;
}
// function 42164
Value w9768(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145825 = ({ const Value t145823 = G.FAMILY_1290; ({ const Value t145824[] = {Value(7.9)}; invoke(t145823, NM(140), SITE(87913), t145824, uint32_t(1)); }); }); add(t145825, get(G.FAMILY_1290, NM(174), SITE(87914))); });
}
// on14 42544
Value f9827(Value q2_63761, Value K2_63739, Value L5_63743) { 
return ({ const Value t146732 = K2_63739; ({ const Value t146733[] = {({ const Value t146734 = K2_63739; ({ const Value t146735[] = {({ const Value t146736 = L5_63743; ({ const Value t146737[] = {q2_63761}; invoke(t146736, NM(193), SITE(88450), t146737, uint32_t(1)); }); }), q2_63761, Value((0.9 * num(get(L5_63743, NM(65), SITE(88451)))))}; invoke(t146734, NM(556), SITE(88452), t146735, uint32_t(3)); }); })}; invoke(t146732, NM(555), SITE(88453), t146733, uint32_t(1)); }); });
}
// farmstead 45673
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65228 = c[0]; Value i_65229 = c[1]; Value T6_65230 = c[2]; 
double k_65231 = double(i32((num(({ const Value t151123 = T6_65230; ({ const Value t151124[] = {Value(1.0)}; invoke(t151123, NM(61), SITE(91440), t151124, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_65232 = f477(K2_65228, T6_65230, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151125 = T6_65230; ({ const Value t151126[] = {Value(2.0)}; invoke(t151125, NM(61), SITE(91441), t151126, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65233 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_65231);
(void)({ const Value t151127 = P15_65232; ({ const Value t151128[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1161, Value(((k_65231 == 1.0) ? 2.0 : 0.0))}; invoke(t151127, NM(282), SITE(91442), t151128, uint32_t(8)); }); });
(void)({ const Value t151129 = P15_65232; ({ const Value t151130[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151129, NM(476), SITE(91443), t151130, uint32_t(5)); }); });
(void)({ const Value t151131 = P15_65232; ({ const Value t151132[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151131, NM(476), SITE(91444), t151132, uint32_t(5)); }); });
(void)({ const Value t151133 = P15_65232; ({ const Value t151134[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65233, G.TILE_1161}; invoke(t151133, NM(568), SITE(91445), t151134, uint32_t(7)); }); });
(void)({ const Value t151135 = P15_65232; ({ const Value t151136[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_65229, NM(492), SITE(91446)), made(SHAPE(81), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t151135, NM(569), SITE(91447), t151136, uint32_t(10)); }); });
(void)({ const Value t151137 = P15_65232; ({ const Value t151138[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t151137, NM(282), SITE(91448), t151138, uint32_t(8)); }); });
if (less(({ const Value t151139 = T6_65230; ({ const Value t151140[] = {Value(3.0)}; invoke(t151139, NM(61), SITE(91449), t151140, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t151141 = P15_65232; ({ const Value t151142[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t151141, NM(570), SITE(91450), t151142, uint32_t(5)); }); });
(void)({ const Value t151143 = P15_65232; ({ const Value t151144[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t151143, NM(564), SITE(91451), t151144, uint32_t(5)); }); });
}
}
(void)({ const Value t151145 = P15_65232; ({ const Value t151146[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_65229, NM(492), SITE(91452))), 5.0))}; invoke(t151145, NM(574), SITE(91453), t151146, uint32_t(5)); }); });
if ((k_65231 == 0.0)) {
{
(void)({ const Value t151147 = P15_65232; ({ const Value t151148[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t151147, NM(562), SITE(91454), t151148, uint32_t(2)); }); });
}
}
return undefined;
}
// function 47608
Value w10187(const Call& c) { (void)c;     Value e_66088 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_66088) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_66088)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_66088) * 0.45))), Value(9.5)})});
}
// function 49937
Value w10324(const Call& c) { (void)c;   const Value a2_66616 = c.fn->held_()[0]; const Value b_66617 = c.fn->held_()[1]; const Value n3_66618 = c.fn->held_()[2];  Value __66619 = c[0]; Value i_66620 = c[1]; 
return glue({TX(89), ({ const Value t154292 = add(a2_66616, Value((((num(b_66617) - num(a2_66616)) * num(i_66620)) / num(n3_66618)))); ({ const Value t154293[] = {Value(2.0)}; invoke(t154292, NM(437), SITE(93333), t154293, uint32_t(1)); }); }), TX(11806)});
}
// function 52616
Value w10526(const Call& c) { (void)c;   const Value o_67551 = c.fn->held_()[0];  Value q2_67558 = c[0]; 
return Value((((!equal(q2_67558, o_67551) && ({ Value t156661 = get(q2_67558, NM(370), SITE(95723)); equal(t156661, get(o_67551, NM(370), SITE(95724))); })) && !truthy(get(q2_67558, NM(780), SITE(95725)))) && ({ double t156664 = std::fabs(({ Value t156662 = get(q2_67558, NM(103), SITE(95726)); (num(t156662) - num(get(o_67551, NM(103), SITE(95727)))); })); (t156664 < ((num(({ Value t156663 = get(q2_67558, NM(85), SITE(95728)); add(t156663, get(o_67551, NM(85), SITE(95729))); })) / 2.0) + 3.0)); })));
}
// side 53655
Value w10604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68067 = c[0]; Value c2_68068 = c[1]; 
return ({ const Value t158130[] = {({ Value t158137 = ({ const Value t158131 = self; ({ const Value t158132[] = {c2_68068}; invoke(t158131, NM(81), SITE(97251), t158132, uint32_t(1)); }); }); add(t158137, Value((num(({ Value t158136 = ({ Value t158135 = ({ const Value t158133[] = {c2_68068}; call(G.halfOf_1700, undefined, t158133, uint32_t(1)); }); add(t158135, ({ const Value t158134[] = {o_68067}; call(G.halfOf_1700, undefined, t158134, uint32_t(1)); })); }); add(t158136, Value((truthy(get(o_68067, NM(834), SITE(97252))) ? G.NEARER_1719 : G.BESIDE_1718))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t158130, uint32_t(3)); });
}
// pick0 54263
Value w10655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68304 = c[0]; 
return ({ const Value t158917 = self; ({ const Value t158918[] = {({ const Value t158919 = self; ({ const Value t158920[] = {p_68304}; invoke(t158919, NM(3071), SITE(98071), t158920, uint32_t(1)); }); }), get(p_68304, NM(695), SITE(98072))}; invoke(t158917, NM(425), SITE(98073), t158918, uint32_t(2)); }); });
}
// sane 54354
Value w10667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68368 = c[0]; Value s2_68369 = c[1]; 
Value v_68370 = ({ const Value t159118 = self; ({ const Value t159119[] = {o_68368, ({ const Value t159120 = get(self, NM(474), SITE(98247)); ({ const Value t159121[] = {s2_68369}; invoke(t159120, NM(81), SITE(98248), t159121, uint32_t(1)); }); })}; invoke(t159118, NM(1513), SITE(98249), t159119, uint32_t(2)); }); });
{ double q2_68371 = 1.0;
for (; ({ double t159125 = q2_68371; (t159125 < (6.0 + ({ double t159124 = (({ Value t159123 = v_68370; (num(t159123) * num(v_68370)); }) / 1.6); (t159124 / G.STEP_1638); }))); }); (q2_68371 = (q2_68371 + 1.0))) {
{
Value x_68372 = ({ const Value t159126 = self; ({ const Value t159127[] = {o_68368, ({ const Value t159128 = get(self, NM(474), SITE(98250)); ({ const Value t159129[] = {add(s2_68369, Value(({ double t159131 = ({ Value t159130 = get(o_68368, NM(370), SITE(98251)); (num(t159130) * q2_68371); }); (t159131 * G.STEP_1638); })))}; invoke(t159128, NM(81), SITE(98252), t159129, uint32_t(1)); }); })}; invoke(t159126, NM(1513), SITE(98253), t159127, uint32_t(2)); }); });
if (less(x_68372, v_68370, 0)) {
(void)(v_68370 = Value(({ Value t159134 = v_68370; Jmin(num(t159134), std::sqrt(({ double t159133 = (num(x_68372) * num(x_68372)); (t159133 + ({ double t159132 = (1.6 * (q2_68371 - 1.0)); (t159132 * G.STEP_1638); })); }))); })));
}
}
} }
return v_68370;
}
// ask 54688
Value w10695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68529 = c[0]; 
if (truthy(({ const Value t159613 = get(self, NM(3081), SITE(98857)); truthy(t159613) ? t159613 : Value(less(get(self, NM(224), SITE(98858)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_68530 = ({ const Value t159614 = self; ({ const Value t159615[] = {side8_68529}; invoke(t159614, NM(2386), SITE(98859), t159615, uint32_t(1)); }); });
Value a2_68531 = ({ const Value t159616 = self; invoke(t159616, NM(3083), SITE(98860), nullptr, uint32_t(0)); });
(void)({ const Value t159617 = made(SHAPE(1665), {Value(0.0), a2_68531, get(self, NM(143), SITE(98861))}); set(self, NM(1634), t159617, SITE(98862)); t159617; });
return ok2_68530;
}
// free 55355
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68762 = c[0]; 
Value r4_68763 = ({ const Value t160563 = self; ({ const Value t160564[] = {o_68762, Value(1.0), G.F25_1766}; invoke(t160563, NM(256), SITE(100155), t160564, uint32_t(3)); }); });
return Value((less(get(r4_68763, NM(149), SITE(100156)), Value(4.0), 1) && ({ Value t160566 = get(r4_68763, NM(158), SITE(100157)); less(t160566, Value((6.0 + (Jmax(0.0, ({ Value t160565 = get(r4_68763, NM(3074), SITE(100158)); (num(t160565) - num(get(o_68762, NM(296), SITE(100159)))); })) * 3.0))), 1); })));
}
// leads 60963
Value w11085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_70054 = c[0]; 
return ({ const Value t163018 = ({ const Value t163016 = G.TRACKS_1986; ({ const Value t163017[] = {name_70054}; invoke(t163016, NM(84), SITE(101495), t163017, uint32_t(1)); }); }); !truthy(t163018) ? t163018 : Value(!(equal(name_70054, TX(11873)) && !equal(get(get(get(self, NM(4), SITE(101496)), NM(104), SITE(101497)), NM(80), SITE(101498)), TX(493)))); });
}
// function 66311
Value w11353(const Call& c) { (void)c;     Value a2_71099 = c[0]; 
(void)({ const double t166568 = 0.0; set(a2_71099, NM(723), Value(t166568), SITE(104144)); t166568; });
(void)({ const Value t166569 = TX(500); set(a2_71099, NM(361), t166569, SITE(104145)); t166569; });
return undefined;
}
// function 67984
static Sleeper g11387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71198 = c[0]; 
Value o_71199 = ({ const Value t167110 = S44_71198; ({ const Value t167111[] = {TX(1131)}; invoke(t167110, NM(1129), SITE(104556), t167111, uint32_t(1)); }); }); Value d_71200 = ({ const Value t167112 = S44_71198; ({ const Value t167113[] = {({ const Value t167114 = S44_71198; ({ const Value t167115[] = {TX(1410), TX(966), TX(1587), TX(1719)}; invoke(t167114, NM(1128), SITE(104557), t167115, uint32_t(4)); }); }), o_71199, made(SHAPE(273), {Value(false)})}; invoke(t167112, NM(1130), SITE(104558), t167113, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167116 = o_71199; ({ const Value t167117[] = {Value((num(get(S44_71198, NM(7), SITE(104559))) - 2.5)), get(S44_71198, NM(493), SITE(104560))}; invoke(t167116, NM(1127), SITE(104561), t167117, uint32_t(2)); }); })});
(void)({ const double t167118 = 1.0; set(o_71199, NM(370), Value(t167118), SITE(104562)); t167118; });
Value b_71201 = ({ const Value t167119 = S44_71198; ({ const Value t167120[] = {TX(1400), get(o_71199, NM(7), SITE(104563)), get(S44_71198, NM(493), SITE(104564))}; invoke(t167119, NM(411), SITE(104565), t167120, uint32_t(3)); }); });
{ double i_71202 = 0.0;
for (; ({ double t167124 = i_71202; less(Value(t167124), ({ const Value t167122 = S44_71198; ({ const Value t167123[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167122, NM(1128), SITE(104566), t167123, uint32_t(3)); }); }), 0); }); (i_71202 = (i_71202 + 1.0))) {
{
(void)({ const bool t167125 = true; set(b_71201, NM(1158), Value(t167125), SITE(104567)); t167125; });
(void)({ const bool t167126 = true; set(d_71200, NM(1132), Value(t167126), SITE(104568)); t167126; });
(void)(co_await Each{({ const Value t167127 = o_71199; ({ const Value t167128[] = {TX(1390), Value(1.2), made(SHAPE(184), {TX(1400), TX(11923)})}; invoke(t167127, NM(1131), SITE(104569), t167128, uint32_t(3)); }); })});
(void)({ const bool t167129 = false; set(b_71201, NM(1158), Value(t167129), SITE(104570)); t167129; });
Value X_71203 = ({ Value t167132 = get(S44_71198, NM(7), SITE(104571)); add(t167132, ({ const Value t167130 = S44_71198; ({ const Value t167131[] = {Value(1.0), Value(3.0)}; invoke(t167130, NM(126), SITE(104572), t167131, uint32_t(2)); }); })); }); Value x02_71204 = get(o_71199, NM(7), SITE(104573));
(void)({ const Value t167133 = S44_71198; ({ const Value t167134[] = {({ const Value t167135 = Value(function(w11388, "", 0, {x02_71204, X_71203, b_71201}, 0)); call(t167135, undefined, nullptr, uint32_t(0)); })}; invoke(t167133, NM(453), SITE(104574), t167134, uint32_t(1)); }); });
(void)({ const Value t167136 = TX(1209); set(o_71199, NM(361), t167136, SITE(104575)); t167136; });
(void)(co_await Each{({ const Value t167137 = d_71200; ({ const Value t167138[] = {X_71203, Value((num(get(S44_71198, NM(493), SITE(104576))) - 0.05)), made(SHAPE(270), {Value(4.2)})}; invoke(t167137, NM(1127), SITE(104577), t167138, uint32_t(3)); }); })});
if (truthy(({ const Value t167139 = S44_71198; ({ const Value t167140[] = {Value(0.2)}; invoke(t167139, NM(124), SITE(104578), t167140, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167141[] = {S44_71198, d_71200, Value(2.0)}; call(G.sniff_7501, undefined, t167141, uint32_t(3)); })});
}
}
(void)({ const bool t167142 = true; set(b_71201, NM(1158), Value(t167142), SITE(104579)); t167142; });
(void)(co_await Each{({ const Value t167143 = d_71200; ({ const Value t167144[] = {add(get(o_71199, NM(7), SITE(104580)), Value(0.8)), Value((num(get(S44_71198, NM(493), SITE(104581))) - 0.05)), made(SHAPE(270), {Value(3.0)})}; invoke(t167143, NM(1127), SITE(104582), t167144, uint32_t(3)); }); })});
if (truthy(({ const Value t167145 = S44_71198; ({ const Value t167146[] = {Value(0.4)}; invoke(t167145, NM(124), SITE(104583), t167146, uint32_t(1)); }); }))) {
(void)({ const Value t167147[] = {S44_71198, d_71200, Value((-20.0))}; call(G.bark_2155, undefined, t167147, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167148 = S44_71198; ({ const Value t167149[] = {Value(0.8)}; invoke(t167148, NM(1069), SITE(104584), t167149, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167150 = true; set(b_71201, NM(1135), Value(t167150), SITE(104585)); t167150; });
(void)({ const bool t167151 = false; set(d_71200, NM(1132), Value(t167151), SITE(104586)); t167151; });
(void)(co_await Each{({ const Value t167152 = o_71199; invoke(t167152, NM(143), SITE(104587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68543
static Sleeper g11441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71349 = c[0]; 
Value a2_71350 = ({ const Value t168252 = S44_71349; ({ const Value t168253[] = {TX(1131)}; invoke(t168252, NM(1129), SITE(105353), t168253, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168254 = a2_71350; ({ const Value t168255[] = {get(S44_71349, NM(7), SITE(105354)), get(S44_71349, NM(493), SITE(105355))}; invoke(t168254, NM(1127), SITE(105356), t168255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168256 = a2_71350; ({ const Value t168257[] = {TX(1129), Value(6.0)}; invoke(t168256, NM(1131), SITE(105357), t168257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168258 = a2_71350; ({ const Value t168259[] = {TX(1242), ({ const Value t168260 = S44_71349; ({ const Value t168261[] = {Value(6.0), Value(12.0)}; invoke(t168260, NM(126), SITE(105358), t168261, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t168264 = S44_71349; ({ const Value t168265[] = {Value(0.4)}; invoke(t168264, NM(124), SITE(105360), t168265, uint32_t(1)); }); })) ? TX(1466) : (truthy(({ const Value t168262 = S44_71349; ({ const Value t168263[] = {Value(0.5)}; invoke(t168262, NM(124), SITE(105359), t168263, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t168258, NM(1131), SITE(105361), t168259, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168266 = a2_71350; ({ const Value t168267[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t168266, NM(1131), SITE(105362), t168267, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168268 = a2_71350; invoke(t168268, NM(143), SITE(105363), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 69781
Value w11502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71569 = get(get(self, NM(219), SITE(106088)), NM(104), SITE(106089));
return ((equal(L5_71569, TX(48)) || equal(L5_71569, TX(47))) ? ({ const Value t169193 = self; ({ const Value t169194[] = {TX(1119), made(SHAPE(1785), {TX(11949), (equal(L5_71569, TX(48)) ? TX(11950) : TX(11946)), Value((equal(L5_71569, TX(48)) ? 5.0 : 2.0)), TX(11951), TX(11952), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169193, NM(425), SITE(106090), t169194, uint32_t(2)); }); }) : ({ const Value t169195 = self; ({ const Value t169196[] = {TX(1119), made(SHAPE(1786), {(equal(L5_71569, TX(509)) ? TX(11953) : (equal(L5_71569, TX(560)) ? TX(11954) : TX(11955))), (equal(L5_71569, TX(509)) ? TX(11956) : TX(11957)), Value(1.0), TX(11958), TX(11959), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169195, NM(425), SITE(106091), t169196, uint32_t(2)); }); }));
}
// function 70027
Value w11541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1136), SITE(106403))) ? Value(array()) : ({ const Value t169559 = ({ const Value t169557 = ({ const Value t169556 = self; invoke(t169556, NM(292), SITE(106400), nullptr, uint32_t(0)); }); ({ const Value t169558[] = {Value(function(w11542, "", 1, {}, 2))}; invoke(t169557, NM(70), SITE(106401), t169558, uint32_t(1)); }); }); ({ const Value t169560[] = {Value(function(w11543, "", 1, {self}, 2))}; invoke(t169559, NM(16), SITE(106402), t169560, uint32_t(1)); }); }));
}
// function 70175
Value w11561(const Call& c) { (void)c;     Value g_71738 = c[0]; 
return ({ const Value t169796 = get(g_71738, NM(1390), SITE(106689)); !truthy(t169796) ? t169796 : Value(!truthy(get(g_71738, NM(1135), SITE(106690)))); });
}
// vac 70259
Value w11573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(106783)), NM(104), SITE(106784)), TX(191)) && !truthy(get(get(self, NM(219), SITE(106785)), NM(756), SITE(106786)))));
}
// function 73245
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73374 = c.fn->held_()[0]; const Value s1_73375 = c.fn->held_()[1]; const Value ph_73368 = c.fn->held_()[2]; const double ca_73371 = num(c.fn->held_()[3]); const double sa_73372 = num(c.fn->held_()[4]); const Value k_73373 = c.fn->held_()[5]; const Value s2_73367 = c.fn->held_()[6];  Value U2_73376 = c[0]; Value Z7_73377 = c[1]; Value lod_73378 = c[2]; 
Value m3_73379 = ({ const Value t172886[] = {add(Value((num(U2_73376) * 0.12)), s0_73374), ({ Value t172887 = add(Value((num(Z7_73377) * 0.12)), s1_73375); add(t172887, Value((num(ph_73368) * 0.003))); })}; call(G.fb_2264, undefined, t172886, uint32_t(2)); }); Value n3_73380 = ({ const Value t172888[] = {add(Value((num(U2_73376) * 0.5)), s1_73375), Value((num(Z7_73377) * 0.5))}; call(G.fb_2264, undefined, t172888, uint32_t(2)); }); double X_73381 = (({ double t172891 = ({ double t172890 = ({ double t172889 = (num(U2_73376) * ca_73371); (t172889 + (num(Z7_73377) * sa_73372)); }); (t172890 + (0.16 * num(m3_73379))); }); (t172891 + (0.06 * num(n3_73380))); }) * num(k_73373)); double Y_73382 = (({ double t172893 = (({ double t172892 = ((-num(U2_73376)) * sa_73372); (t172892 + (num(Z7_73377) * ca_73371)); }) * 0.62); (t172893 + (0.16 * num(m3_73379))); }) * num(k_73373));
double best2_73383 = 0.0; double foot8_73384 = 9.0;
double i_73385 = std::floor(X_73381); double j_73386 = std::floor(Y_73382);
{ double e_73388 = (-1.0);
for (; (e_73388 < 2.0); (e_73388 = (e_73388 + 1.0))) {
{ double q2_73389 = (-1.0);
for (; (q2_73389 < 2.0); (q2_73389 = (q2_73389 + 1.0))) {
{
double cx_73390 = ({ double t172897 = ((i_73385 + q2_73389) + 0.5); (t172897 + (0.62 * (num(({ const Value t172896[] = {s2_73367, Value(41.0), Value((i_73385 + q2_73389)), Value((j_73386 + e_73388))}; call(G.hash_268, undefined, t172896, uint32_t(4)); })) - 0.5))); }); double cy_73391 = ({ double t172899 = ((j_73386 + e_73388) + 0.5); (t172899 + (0.62 * (num(({ const Value t172898[] = {s2_73367, Value(42.0), Value((i_73385 + q2_73389)), Value((j_73386 + e_73388))}; call(G.hash_268, undefined, t172898, uint32_t(4)); })) - 0.5))); }); double R6_73392 = (0.46 + (0.22 * num(({ const Value t172900[] = {s2_73367, Value(43.0), Value((i_73385 + q2_73389)), Value((j_73386 + e_73388))}; call(G.hash_268, undefined, t172900, uint32_t(4)); })))); double d_73393 = ((Jpow((X_73381 - cx_73390), 2.0) + Jpow((Y_73382 - cy_73391), 2.0)) / (R6_73392 * R6_73392));
if ((d_73393 < foot8_73384)) {
(void)(foot8_73384 = d_73393);
}
double h4_73394 = (1.0 - d_73393);
if ((h4_73394 > 0.0)) {
(void)(best2_73383 = Jmax(best2_73383, (R6_73392 * std::sqrt(h4_73394))));
}
}
} }
} }
Value thick_73387 = ({ const Value t172901[] = {({ Value t172903 = ({ const Value t172902[] = {add(Value((num(U2_73376) * 0.1)), s1_73375), add(Value((num(Z7_73377) * 0.1)), s0_73374)}; call(G.fb_2264, undefined, t172902, uint32_t(2)); }); add(t172903, Value((0.3 * num(n3_73380)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t172901, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t172904[] = {Value((num(thick_73387) * (0.86 + (0.2 * num(m3_73379)))))}; call(G.clamp4_264, undefined, t172904, uint32_t(1)); }));
(void)(G.H3_2267 = Value((((0.42 * best2_73383) * num(lod_73378)) * num(thick_73387))));
(void)(G.O_2268 = ({ const Value t172905[] = {Value(({ double t172908 = ({ double t172907 = (0.3 + ((0.42 * num(({ const Value t172906[] = {Value(foot8_73384), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t172906, uint32_t(3)); }))) * num(lod_73378))); (t172907 - (0.16 * best2_73383)); }); (t172908 + (0.3 * num(m3_73379))); }))}; call(G.clamp4_264, undefined, t172905, uint32_t(1)); }));
return undefined;
}
// openOf 73455
Value w11908(const Call& c) { (void)c;     Value a2_73494 = c[0]; 
if (!truthy(a2_73494)) {
return Value(0.0);
}
Value heaps2_73495 = ({ Value t173037 = ({ Value t173036 = ({ Value t173035 = ({ Value t173034 = ({ Value t173033 = ({ double t173032 = (0.55 * num(get(a2_73494, NM(1274), SITE(108541)))); add(Value(t173032), get(a2_73494, NM(1275), SITE(108542))); }); add(t173033, Value((0.8 * num(get(a2_73494, NM(2255), SITE(108543)))))); }); add(t173034, Value((0.6 * num(get(a2_73494, NM(1272), SITE(108544)))))); }); add(t173035, Value((0.4 * num(get(a2_73494, NM(3153), SITE(108545)))))); }); add(t173036, Value((0.3 * num(get(a2_73494, NM(3154), SITE(108546)))))); }); add(t173037, Value((0.25 * num(get(a2_73494, NM(3155), SITE(108547)))))); }); Value shut3_73496 = ({ Value t173043 = ({ Value t173042 = ({ Value t173041 = ({ Value t173040 = ({ Value t173039 = ({ Value t173038 = get(a2_73494, NM(268), SITE(108548)); add(t173038, get(a2_73494, NM(2394), SITE(108549))); }); add(t173039, get(a2_73494, NM(1244), SITE(108550))); }); add(t173040, Value((0.8 * num(get(a2_73494, NM(417), SITE(108551)))))); }); add(t173041, Value((0.7 * num(get(a2_73494, NM(1245), SITE(108552)))))); }); add(t173042, Value((0.5 * num(get(a2_73494, NM(1280), SITE(108553)))))); }); add(t173043, get(a2_73494, NM(3156), SITE(108554))); });
return Value((num(heaps2_73495) / num(add(add(heaps2_73495, Value((1.2 * num(shut3_73496)))), Value(0.12)))));
}
// drop 74182
Value w11944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_73649 = c[0]; Value q2_73650 = c[1]; 
(void)({ const Value t173490 = get(self, NM(663), SITE(109031)); ({ const Value t173491[] = {key7_73649}; invoke(t173490, NM(115), SITE(109032), t173491, uint32_t(1)); }); });
if (truthy(get(q2_73650, NM(113), SITE(109033)))) {
{
(void)({ const Value t173492 = get(self, NM(663), SITE(109034)); ({ const Value t173493[] = {get(get(q2_73650, NM(113), SITE(109035)), NM(221), SITE(109036))}; invoke(t173492, NM(115), SITE(109037), t173493, uint32_t(1)); }); });
(void)({ const Value t173494 = self; ({ const Value t173495[] = {get(q2_73650, NM(113), SITE(109038))}; invoke(t173494, NM(735), SITE(109039), t173495, uint32_t(1)); }); });
(void)({ const Value t173496 = null; set(q2_73650, NM(113), t173496, SITE(109040)); t173496; });
}
}
(void)({ const Value t173497 = self; ({ const Value t173498[] = {q2_73650}; invoke(t173497, NM(735), SITE(109041), t173498, uint32_t(1)); }); });
return undefined;
}
// begin 76619
Value w12100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74470 = c[0]; Value L5_74471 = c[1]; Value time_74472 = c[2]; Value s2_74473 = c[3]; 
Value dt_74474 = (equal(get(self, NM(502), SITE(111469)), null) ? Value(0.0) : ({ const Value t176343[] = {Value((num(time_74472) - num(get(self, NM(502), SITE(111468))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t176343, uint32_t(3)); }));
if ((less(dt_74474, Value(0.0), 1) && less(dt_74474, Value(0.2), 0))) {
{
(void)({ const Value t176347 = ({ Value t176346 = ({ const Value t176344 = get(self, NM(1164), SITE(111470)); !t176344.none() ? t176344 : Value((1.0 / 60.0)); }); add(t176346, Value(((num(dt_74474) - num(({ const Value t176345 = get(self, NM(1164), SITE(111471)); !t176345.none() ? t176345 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1164), t176347, SITE(111472)); t176347; });
(void)({ const Value t176350 = ({ const Value t176348[] = {({ Value t176349 = get(self, NM(802), SITE(111473)); add(t176349, Value(((less(get(self, NM(1164), SITE(111474)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74474)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t176348, uint32_t(3)); }); set(self, NM(802), t176350, SITE(111475)); t176350; });
}
}
(void)({ const Value t176351 = dt_74474; set(self, NM(2637), t176351, SITE(111476)); t176351; });
(void)({ const Value t176352 = time_74472; set(self, NM(502), t176352, SITE(111477)); t176352; });
(void)({ const Value t176353 = s2_74473; set(self, NM(103), t176353, SITE(111478)); t176353; });
(void)({ const Value t176354 = here3_74470; set(self, NM(501), t176354, SITE(111479)); t176354; });
(void)({ const Value t176355 = L5_74471; set(self, NM(207), t176355, SITE(111480)); t176355; });
(void)({ const Value t176356 = self; const Value t176358 = get(t176356, NM(1300), SITE(111481)); const Value t176359 = add(t176358, Value((num(get(here3_74470, NM(578), SITE(111482))) * num(dt_74474)))); set(t176356, NM(1300), t176359, SITE(111483)); t176359; });
(void)({ const Value t176360 = self; const Value t176362 = get(t176360, NM(1796), SITE(111484)); const Value t176363 = add(t176362, Value((num(dt_74474) * (less(get(here3_74470, NM(1102), SITE(111487)), Value(0.5), 1) ? (1.3 + ({ double t176364 = (1.1 * num(get(here3_74470, NM(1102), SITE(111485)))); (t176364 * num(get(here3_74470, NM(1278), SITE(111486)))); })) : 8.5)))); set(t176360, NM(1796), t176363, SITE(111488)); t176363; });
Value day17_74475 = get(L5_74471, NM(576), SITE(111489)); double r4_74476 = ({ Value t176365 = get(here3_74470, NM(489), SITE(111490)); (num(t176365) * (1.0 - num(get(here3_74470, NM(1102), SITE(111491))))); }); double sn_74477 = ({ Value t176366 = get(here3_74470, NM(489), SITE(111492)); (num(t176366) * num(get(here3_74470, NM(1102), SITE(111493)))); });
Value heavy2_74478 = ({ const Value t176367[] = {here3_74470}; call(G.heavyOf_2395, undefined, t176367, uint32_t(1)); }); Value sand3_74479 = get(here3_74470, NM(534), SITE(111494)); Value fog_74480 = ({ const Value t176368[] = {get(here3_74470, NM(1246), SITE(111495)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t176368, uint32_t(3)); });
(void)({ const Value t176369 = heavy2_74478; set(self, NM(834), t176369, SITE(111496)); t176369; });
(void)({ const Value t176370 = fog_74480; set(self, NM(1052), t176370, SITE(111497)); t176370; });
(void)({ day17_74475; undefined; });
(void)({ r4_74476; undefined; });
(void)({ sand3_74479; undefined; });
(void)({ const Value t176371 = get(here3_74470, NM(899), SITE(111498)); set(self, NM(3224), t176371, SITE(111499)); t176371; });
(void)({ const double t176375 = ({ double t176374 = Jpow(num(({ const Value t176372[] = {Value((({ double t176373 = std::fabs(num(get(here3_74470, NM(578), SITE(111500)))); Jmax(t176373, (0.5 * num(get(here3_74470, NM(600), SITE(111501))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t176372, uint32_t(3)); })), 1.3); (t176374 * (less(get(here3_74470, NM(578), SITE(111502)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2488), Value(t176375), SITE(111503)); t176375; });
(void)({ const double t176376 = sn_74477; set(self, NM(3225), Value(t176376), SITE(111504)); t176376; });
(void)({ const Value t176378 = ({ const Value t176377 = get(here3_74470, NM(1266), SITE(111505)); truthy(t176377) ? t176377 : Value(0.0); }); set(self, NM(1266), t176378, SITE(111506)); t176378; });
{
Value q2_74481 = get(get(get(get(self, NM(4), SITE(111507)), NM(693), SITE(111508)), NM(640), SITE(111509)), NM(567), SITE(111510));
(void)({ const double t176380 = (1.0 + (num(({ const Value t176379[] = {q2_74481, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t176379, uint32_t(3)); })) * 0.9)); set(self, NM(1535), Value(t176380), SITE(111511)); t176380; });
(void)({ const double t176382 = (1.1 * num(({ const Value t176381[] = {q2_74481, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t176381, uint32_t(3)); }))); set(self, NM(654), Value(t176382), SITE(111512)); t176382; });
}
{
double a2_74482 = ({ const double t176384 = (-std::cos(num(({ const Value t176383 = get(get(self, NM(997), SITE(111513)), NM(123), SITE(111514)); !t176383.none() ? t176383 : Value(0.0); })))); set(self, NM(993), Value(t176384), SITE(111515)); t176384; }); Value b_74483 = ({ const Value t176385 = get(self, NM(2910), SITE(111516)); !t176385.none() ? t176385 : Value(0.0); });
(void)({ const Value t176388 = add(b_74483, Value(({ double t176387 = ((Jsign(({ const double t176386 = a2_74482; truthy(t176386) ? t176386 : 1.0; })) * Jmax(std::fabs(a2_74482), 0.45)) - num(b_74483)); (t176387 * (truthy(dt_74474) ? (1.0 - std::exp(((-num(dt_74474)) / 2.0))) : 1.0)); }))); set(self, NM(2910), t176388, SITE(111517)); t176388; });
}
(void)({ const Value t176389 = get(self, NM(110), SITE(111518)); ({ const Value t176390[] = {dt_74474, here3_74470}; invoke(t176389, NM(1307), SITE(111519), t176390, uint32_t(2)); }); });
(void)({ const bool t176391 = true; set(self, NM(1390), Value(t176391), SITE(111520)); t176391; });
return undefined;
}
// herd 76744
Value w12110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74561 = c[0]; 
return ({ const Value t176521 = get(self, NM(110), SITE(111662)); ({ const Value t176522[] = {o_74561}; invoke(t176521, NM(1570), SITE(111663), t176522, uint32_t(1)); }); });
}
// lying 77713
Value w12187(const Call& c) { (void)c;     Value p_75469 = c[0]; Value n3_75470 = c[1]; Value t178007 = c[2]; if (t178007.undef()) t178007 = Value(object()); Value s2_75471 = t178007; 
{ double i_75472 = 0.0;
for (; less(Value(i_75472), n3_75470, 0); (i_75472 = (i_75472 + 1.0))) {
{
double o_75473 = ((Jmod((i_75472 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t178009 = p_75469; ({ const Value t178010[] = {Value(((-0.315) + o_75473)), Value((i_75472 * 0.205)), Value(0.63), Value(0.2), ({ const Value t178011 = p_75469; ({ const Value t178012[] = {Value(0.0), Value((i_75472 * 0.205)), Value(0.0), Value(((i_75472 * 0.205) + 0.2)), listed({Value(0.0), TX(1841)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12071)})}; invoke(t178011, NM(127), SITE(112901), t178012, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t178009, NM(61), SITE(112902), t178010, uint32_t(7)); }); });
{ double q2_75474 = (-4.0);
for (; (q2_75474 < 5.0); (q2_75474 = (q2_75474 + 1.0))) {
(void)({ const Value t178014 = p_75469; ({ const Value t178015[] = {listed({listed({Value(((q2_75474 * 0.066) + o_75473)), Value(((i_75472 * 0.205) + 0.035))}), listed({Value(({ double t178016 = ((q2_75474 * 0.066) + o_75473); (t178016 + (truthy(double(i32(q2_75474) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75472 * 0.205) + 0.165))})}), TX(12072), Value(0.008)}; invoke(t178014, NM(117), SITE(112903), t178015, uint32_t(3)); }); });
} }
(void)({ const Value t178017 = p_75469; ({ const Value t178018[] = {listed({listed({Value(((-0.27) + o_75473)), Value(((i_75472 * 0.205) + 0.18))}), listed({Value((0.27 + o_75473)), Value(((i_75472 * 0.205) + 0.18))})}), TX(12073), Value(0.01)}; invoke(t178017, NM(117), SITE(112904), t178018, uint32_t(3)); }); });
}
} }
return undefined;
}
// gearbox 77892
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value p_75511 = c[0]; Value t178143 = c[1]; if (t178143.undef()) t178143 = Value(object()); Value s2_75512 = t178143; 
if (truthy(get(s2_75512, NM(497), SITE(112972)))) {
{
(void)({ const Value t178144 = p_75511; ({ const Value t178145[] = {TX(12094), ({ const Value t178146 = p_75511; ({ const Value t178147[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178146, NM(127), SITE(112973), t178147, uint32_t(6)); }); })}; invoke(t178144, NM(550), SITE(112974), t178145, uint32_t(2)); }); });
(void)({ const Value t178148 = p_75511; ({ const Value t178149[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1829)}; invoke(t178148, NM(171), SITE(112975), t178149, uint32_t(4)); }); });
(void)({ const Value t178150 = p_75511; ({ const Value t178151[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1833)}; invoke(t178150, NM(171), SITE(112976), t178151, uint32_t(4)); }); });
(void)({ const Value t178152 = p_75511; ({ const Value t178153[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1840)}; invoke(t178152, NM(61), SITE(112977), t178153, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178154 = p_75511; ({ const Value t178155[] = {TX(12096), ({ const Value t178156 = p_75511; ({ const Value t178157[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178156, NM(127), SITE(112978), t178157, uint32_t(6)); }); })}; invoke(t178154, NM(550), SITE(112979), t178155, uint32_t(2)); }); });
(void)({ const Value t178158 = p_75511; ({ const Value t178159[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2406}; invoke(t178158, NM(61), SITE(112980), t178159, uint32_t(5)); }); });
for (Walk t178160(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178160.next();) { Value a2_75513 = t178160.now();
(void)({ const Value t178161 = p_75511; ({ const Value t178162[] = {listed({listed({a2_75513, Value(0.09)}), listed({a2_75513, Value(0.28)})}), TX(12097), Value(0.01)}; invoke(t178161, NM(117), SITE(112981), t178162, uint32_t(3)); }); });
}
(void)({ const Value t178163 = p_75511; ({ const Value t178164[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1840)}; invoke(t178163, NM(61), SITE(112982), t178164, uint32_t(5)); }); });
(void)({ const Value t178165 = p_75511; ({ const Value t178166[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2406, Value(0.016)}; invoke(t178165, NM(570), SITE(112983), t178166, uint32_t(3)); }); });
(void)({ const Value t178167 = p_75511; ({ const Value t178168[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2411}; invoke(t178167, NM(171), SITE(112984), t178168, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75512, NM(137), SITE(112985)))) {
{
double X_75514 = (truthy(get(s2_75512, NM(497), SITE(112986))) ? 0.2 : 0.3);
(void)({ const Value t178169 = p_75511; ({ const Value t178170[] = {Value(X_75514), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2406}; invoke(t178169, NM(61), SITE(112987), t178170, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78042
Value w12218(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75576 = num(c.fn->held_()[0]); const Value n3_75573 = c.fn->held_()[1];  Value p2_75577 = c[0]; 
return ({ const Value t178411[] = {p2_75577, Value(L5_75576), (equal(n3_75573, Value(10.0)) ? TX(4386) : TX(4353))}; call(G.spanner_2439, undefined, t178411, uint32_t(3)); });
}
// spud 78368
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value p_75731 = c[0]; Value t178908 = c[1]; if (t178908.undef()) t178908 = Value(0.05); Value r4_75732 = t178908; Value done2_75733 = c[2]; 
(void)({ const Value t178909 = p_75731; ({ const Value t178910[] = {Value(0.0), Value(0.0), Value((num(r4_75732) * 1.25)), r4_75732, (truthy(done2_75733) ? TX(12236) : G.SPUD_2475), G.INK5_2470, Value(0.004)}; invoke(t178909, NM(549), SITE(113385), t178910, uint32_t(7)); }); });
for (Walk t178911(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t178911.next();) { const Value t178912 = listOf(t178911.now()); Value a2_75734 = element(t178912, 0.0); Value b_75735 = element(t178912, 1.0);
(void)({ const Value t178913 = p_75731; ({ const Value t178914[] = {Value((num(a2_75734) * num(r4_75732))), Value((num(b_75735) * num(r4_75732))), Value((num(r4_75732) * 0.1)), (truthy(done2_75733) ? TX(6653) : TX(12237)), Value(0.0)}; invoke(t178913, NM(171), SITE(113386), t178914, uint32_t(5)); }); });
}
return undefined;
}
// clamp10 79328
Value w12352(const Call& c) { (void)c;     Value x_75987 = c[0]; Value t179348 = c[1]; if (t179348.undef()) t179348 = Value(0.0); Value a2_75988 = t179348; Value t179349 = c[2]; if (t179349.undef()) t179349 = Value(1.0); Value b_75989 = t179349; 
return (less(x_75987, a2_75988, 0) ? a2_75988 : (less(x_75987, b_75989, 1) ? b_75989 : x_75987));
}
// due2 79394
double f12359(double i_76036, Value e_76033, Value rnd5_76030) { 
double n3_76037 = 0.0;
while (less(element(e_76033, i_76036), Value(0.0), 1)) {
{
(void)({ const Value t179430 = e_76033; const Value t179431 = Value(i_76036); const Value t179432 = element(t179430, t179431); const double t179433 = (num(t179432) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))))); put(t179430, t179431, Value(t179433)); t179433; });
(n3_76037 = (n3_76037 + 1.0));
}
}
return Jmin(n3_76037, 12.0);
}
// function 80403
Value w12415(const Call& c) { (void)c;     Value v_76415 = c[0]; 
return Value(std::exp((-Jpow((num(v_76415) / 62.0), 1.9))));
}
// valley 81329
Value w12457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76610 = c[0]; Value z_76611 = c[1]; Value t180614 = c[2]; if (t180614.undef()) t180614 = Value(0.0); Value side8_76612 = t180614; 
Value d_76613 = (truthy(get(get(get(self, NM(4), SITE(114422)), NM(104), SITE(114423)), NM(64), SITE(114424))) ? ({ const Value t180615 = self; ({ const Value t180616[] = {X_76610, z_76611}; invoke(t180615, NM(3253), SITE(114421), t180616, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(483), SITE(114425)))) {
return d_76613;
}
Value w_76614 = get(self, NM(4), SITE(114426));
if ((({ Value t180617 = get(self, NM(2863), SITE(114427)); equal(t180617, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76610) - num(get(self, NM(2863), SITE(114428))))) > 2000.0))) {
{
(void)({ const Value t180618 = X_76610; set(self, NM(2863), t180618, SITE(114429)); t180618; });
(void)({ const Value t180621 = ({ const Value t180619 = w_76614; ({ const Value t180620[] = {Value((num(X_76610) - 5200.0)), add(X_76610, Value(5200.0)), TX(495)}; invoke(t180619, NM(100), SITE(114430), t180620, uint32_t(3)); }); }); set(self, NM(3254), t180621, SITE(114431)); t180621; });
}
}
for (Walk t180622(get(self, NM(3254), SITE(114432))); t180622.next();) { Value b_76615 = t180622.now();
{
if (truthy(get(b_76615, NM(137), SITE(114433)))) {
{
if (less(z_76611, Value(2600.0), 1)) {
continue;
}
double e2_76625 = ({ double t180623 = (num(X_76610) - num(get(b_76615, NM(103), SITE(114434)))); Jmin(t180623, (num(get(b_76615, NM(101), SITE(114435))) - num(X_76610))); });
if ((e2_76625 > 0.0)) {
(void)(d_76613 = Value(({ Value t180629 = d_76613; Jmax(num(t180629), ({ double t180628 = ({ Value t180626 = get(b_76615, NM(718), SITE(114436)); Jmax(num(t180626), num(add(({ const Value t180624 = w_76614; ({ const Value t180625[] = {X_76610}; invoke(t180624, NM(42), SITE(114437), t180625, uint32_t(1)); }); }), Value(2.5)))); }); (t180628 * num(({ const Value t180627[] = {Value(e2_76625), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t180627, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_76611, Value(2600.0), 1)) {
continue;
}
Value f3_76616 = ({ const Value t180630 = self; ({ const Value t180631[] = {b_76615, X_76610, z_76611, side8_76612}; invoke(t180630, NM(3255), SITE(114438), t180631, uint32_t(4)); }); });
if (less(f3_76616, Value(0.0), 2)) {
continue;
}
double e_76617 = ({ double t180632 = (num(X_76610) - num(get(b_76615, NM(103), SITE(114439)))); Jmin(t180632, (num(get(b_76615, NM(101), SITE(114440))) - num(X_76610))); }); double off3_76618 = Jmax(0.0, (num(z_76611) - (less(side8_76612, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_76619 = get(w_76614, NM(492), SITE(114441)); Value free4_76620 = ({ const Value t180633[] = {Value(off3_76618), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t180633, uint32_t(3)); }); Value rib_76622 = ((off3_76618 > 3.5) ? ({ Value t180636 = ({ const Value t180634[] = {sd_76619, add(Value(2651.0), side8_76612), Value((num(add(X_76610, Value((0.3 * off3_76618)))) / 31.0))}; call(G.noise_269, undefined, t180634, uint32_t(3)); }); add(t180636, Value((0.45 * num(({ const Value t180635[] = {sd_76619, add(Value(2654.0), side8_76612), Value(((num(X_76610) - (0.4 * off3_76618)) / 13.0))}; call(G.noise_269, undefined, t180635, uint32_t(3)); }))))); }) : Value(0.0)); double toe_76623 = (3.5 + (4.0 * num(({ const Value t180637[] = {rib_76622, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t180637, uint32_t(3)); })))); double most2_76624 = ({ double t180648 = ({ double t180642 = (Jmax(0.0, (off3_76618 - toe_76623)) * ({ double t180640 = (1.3 - (0.22 * num(({ const Value t180638[] = {rib_76622, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t180638, uint32_t(3)); })))); (t180640 - (0.55 * num(({ const Value t180639[] = {rib_76622, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t180639, uint32_t(3)); })))); })); (t180642 + ((e_76617 > 0.0) ? (1.2 * (1.0 - num(({ const Value t180641[] = {Value(off3_76618), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180641, uint32_t(3)); })))) : 0.0)); }); (t180648 + ({ double t180647 = f12458(((e_76617 + (num(free4_76620) * (({ double t180645 = (7.0 * num(({ const Value t180643[] = {sd_76619, add(Value(2657.0), side8_76612), Value((num(z_76611) / 19.0))}; call(G.noise_269, undefined, t180643, uint32_t(3)); }))); (t180645 + (3.0 * num(({ const Value t180644[] = {sd_76619, add(Value(2660.0), side8_76612), Value((num(z_76611) / 7.0))}; call(G.noise_269, undefined, t180644, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_76620); (t180647 * num(({ const Value t180646[] = {Value(2.4), Value(2.0), free4_76620}; call(G.mix3_265, undefined, t180646, uint32_t(3)); }))); })); });
(void)(d_76613 = Value(({ Value t180651 = d_76613; Jmax(num(t180651), Jmin(most2_76624, ({ double t180650 = (num(get(b_76615, NM(718), SITE(114442))) * num(f3_76616)); (t180650 * (1.0 - num(({ const Value t180649[] = {z_76611, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t180649, uint32_t(3)); })))); }))); })));
}
}
return d_76613;
}
// at 81549
Value w12478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76769 = c[0]; Value z_76770 = c[1]; 
if (({ Value t180967 = get(self, NM(702), SITE(114698)); !equal(t180967, ({ 0.0; undefined; })); })) {
return get(self, NM(702), SITE(114699));
}
double n3_76771 = 0.0;
while ((({ double t180968 = n3_76771; (t180968 < (num(lengthOf(G.Z3_2624, SITE(114700))) - 1.0)); }) && less(({ Value t180969 = G.Z3_2624; element(t180969, (n3_76771 + 1.0)); }), z_76770, 3))) {
(n3_76771 = (n3_76771 + 1.0));
}
double u_76772 = (({ double t180975 = (n3_76771 + 1.0); less(Value(t180975), lengthOf(G.Z3_2624, SITE(114701)), 0); }) ? ({ double t180974 = (num(z_76770) - num(({ Value t180970 = G.Z3_2624; element(t180970, n3_76771); }))); (t180974 / ({ Value t180973 = ({ Value t180971 = G.Z3_2624; element(t180971, (n3_76771 + 1.0)); }); (num(t180973) - num(({ Value t180972 = G.Z3_2624; element(t180972, n3_76771); }))); })); }) : 0.0); Value a2_76773 = element(({ const Value t180976 = self; ({ const Value t180977[] = {X_76769, ({ Value t180978 = G.Z3_2624; element(t180978, n3_76771); }), Value((700.0 + n3_76771))}; invoke(t180976, NM(42), SITE(114702), t180977, uint32_t(3)); }); }), 0.0);
return ((u_76772 > 0.01) ? ({ const Value t180979[] = {a2_76773, element(({ const Value t180980 = self; ({ const Value t180981[] = {X_76769, ({ Value t180982 = G.Z3_2624; element(t180982, (n3_76771 + 1.0)); }), Value((701.0 + n3_76771))}; invoke(t180980, NM(42), SITE(114703), t180981, uint32_t(3)); }); }), 0.0), Value(u_76772)}; call(G.mix3_265, undefined, t180979, uint32_t(3)); }) : a2_76773);
}
// cograil 87112
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77253 = c[0]; Value i_77254 = c[1]; Value T6_77255 = c[2]; 
Value R6_77256 = ({ const Value t182043[] = {K2_77253}; call(G.river3_2693, undefined, t182043, uint32_t(1)); }); Value z0_77257 = (truthy(R6_77256) ? Value(Jmax(300.0, num(add(({ const Value t182044[] = {get(K2_77253, NM(500), SITE(115284)), get(i_77254, NM(103), SITE(115285))}; call(G.far3_1205, undefined, t182044, uint32_t(2)); }), Value(26.0))))) : get(i_77254, NM(493), SITE(115286))); double d_77258 = (less(({ const Value t182045 = T6_77255; ({ const Value t182046[] = {Value(1.0)}; invoke(t182045, NM(61), SITE(115287), t182046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77259 = 26.0; Value l_77261 = Value(array());
Value head6_77262 = null;
{ double e_77271 = 0.0;
for (; (e_77271 <= n3_77259); (e_77271 = (e_77271 + 1.0))) {
(void)({ const Value t182048 = l_77261; ({ const Value t182049[] = {f12554(Value((e_77271 / n3_77259)), z0_77257, i_77254, d_77258, K2_77253)}; invoke(t182048, NM(2), SITE(115288), t182049, uint32_t(1)); }); });
} }
const Value t182050 = K2_77253; needObject(t182050); Value c2_77263 = get(t182050, NM(186), SITE(115289));
double top3_77264 = 1000000000.0; bool on14_77265 = false;
(void)({ const Value t182051 = c2_77263; invoke(t182051, NM(119), SITE(115290), nullptr, uint32_t(0)); });
for (Walk t182052(l_77261); t182052.next();) { const Value t182053 = listOf(t182052.now()); Value x_77272 = element(t182053, 0.0); Value y_77273 = element(t182053, 1.0);
{
if (less(y_77273, Value((top3_77264 + 0.5)), 0)) {
{
(void)({ const Value t182054 = c2_77263; const Value t182055 = element(t182054, (on14_77265 ? TX(257) : TX(258))); ({ const Value t182056[] = {x_77272, y_77273}; call(t182055, t182054, t182056, uint32_t(2)); }); });
(void)(on14_77265 = true);
(void)(head6_77262 = ({ const Value t182057 = l_77261; ({ const Value t182058[] = {Value(function(w12555, "", 1, {x_77272}, 2))}; invoke(t182057, NM(208), SITE(115291), t182058, uint32_t(1)); }); }));
(void)(top3_77264 = Jmin(top3_77264, num(y_77273)));
}
} else {
(void)(on14_77265 = false);
}
}
}
if ((({ Value t182059 = element(element(l_77261, 0.0), 1.0); (num(t182059) - top3_77264); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182062 = ({ const Value t182060 = T6_77255; ({ const Value t182061[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182060, NM(559), SITE(115292), t182061, uint32_t(1)); }); }); set(c2_77263, NM(289), t182062, SITE(115293)); t182062; });
(void)({ const double t182063 = 1.6; set(c2_77263, NM(290), Value(t182063), SITE(115294)); t182063; });
(void)({ const Value t182064 = c2_77263; invoke(t182064, NM(291), SITE(115295), nullptr, uint32_t(0)); });
if (truthy(head6_77262)) {
{
Value P15_77275 = ({ Value t182066 = ({ Obj* t182065 = object(4); copyInto(t182065, T6_77255); t182065->put(NM(477), element(head6_77262, 0.0)); t182065->put(NM(8), element(head6_77262, 1.0)); t182065->put(NM(302), Value(Jmax(num(element(head6_77262, 2.0)), 0.5))); Value{t182065}; }); f477(K2_77253, t182066, made(SHAPE(272), {Value(d_77258)})); });
(void)({ const Value t182067 = P15_77275; ({ const Value t182068[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182067, NM(282), SITE(115296), t182068, uint32_t(9)); }); });
(void)({ const Value t182069 = P15_77275; ({ const Value t182070[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77254, NM(492), SITE(115297))}; invoke(t182069, NM(569), SITE(115298), t182070, uint32_t(9)); }); });
}
}
double u_77266 = ((std::sin(num(({ double t182071 = (num(get(K2_77253, NM(502), SITE(115299))) * 0.035); add(Value(t182071), get(i_77254, NM(492), SITE(115300))); }))) + 1.0) / 2.0);
if ((less(get(K2_77253, NM(488), SITE(115301)), Value(7.0), 1) && less(get(K2_77253, NM(488), SITE(115302)), Value(21.0), 0))) {
for (Walk t182072(listed({Value((0.04 + (0.92 * u_77266))), Value((0.96 - (0.92 * u_77266)))})); t182072.next();) { Value v_77276 = t182072.now();
{
const Value t182073 = listOf(f12554(v_77276, z0_77257, i_77254, d_77258, K2_77253)); Value x_77277 = element(t182073, 0.0); Value y_77278 = element(t182073, 1.0); Value m3_77279 = element(t182073, 2.0); const Value t182074 = listOf(f12554(Value(Jmin(1.0, num(add(v_77276, Value(0.03))))), z0_77257, i_77254, d_77258, K2_77253)); Value x2_77280 = element(t182074, 0.0); Value y2_77281 = element(t182074, 1.0);
bool hid_77282 = false;
{ double q2_77286 = 0.0;
for (; ({ double t182076 = q2_77286; (t182076 < (num(v_77276) * n3_77259)); }); (q2_77286 = (q2_77286 + 1.0))) {
if (({ Value t182077 = element(element(l_77261, q2_77286), 1.0); less(t182077, Value((num(y_77278) - 1.0)), 0); })) {
(void)(hid_77282 = true);
}
} }
if (hid_77282) {
continue;
}
double a2_77283 = ({ double t182078 = (num(y2_77281) - num(y_77278)); std::atan2(t182078, (num(x2_77280) - num(x_77277))); }); double W9_77284 = Jmax(6.0, (17.0 * num(m3_77279))); double H7_77285 = Jmax(2.4, (4.0 * num(m3_77279)));
(void)({ const Value t182079 = c2_77263; invoke(t182079, NM(35), SITE(115303), nullptr, uint32_t(0)); });
(void)({ const Value t182080 = c2_77263; ({ const Value t182081[] = {x_77277, Value((num(y_77278) - 0.5))}; invoke(t182080, NM(187), SITE(115304), t182081, uint32_t(2)); }); });
(void)({ const Value t182082 = c2_77263; ({ const Value t182083[] = {Value(((std::fabs(a2_77283) > (M_PI / 2.0)) ? (a2_77283 + M_PI) : a2_77283))}; invoke(t182082, NM(279), SITE(115305), t182083, uint32_t(1)); }); });
(void)({ const Value t182086 = ({ const Value t182084 = T6_77255; ({ const Value t182085[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182084, NM(559), SITE(115306), t182085, uint32_t(1)); }); }); set(c2_77263, NM(27), t182086, SITE(115307)); t182086; });
(void)({ const Value t182087 = c2_77263; ({ const Value t182088[] = {Value(((-W9_77284) / 2.0)), Value((-H7_77285)), Value(W9_77284), Value(H7_77285)}; invoke(t182087, NM(46), SITE(115308), t182088, uint32_t(4)); }); });
(void)({ const Value t182097 = ({ const Value t182089 = K2_77253; ({ const Value t182090[] = {({ const Value t182091 = K2_77253; ({ const Value t182092[] = {({ const Value t182093 = get(K2_77253, NM(207), SITE(115309)); ({ const Value t182094[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182093, NM(193), SITE(115310), t182094, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182095 = get(K2_77253, NM(207), SITE(115311)); ({ const Value t182096[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182095, NM(220), SITE(115312), t182096, uint32_t(4)); }); }))))}; invoke(t182091, NM(556), SITE(115313), t182092, uint32_t(3)); }); })}; invoke(t182089, NM(555), SITE(115314), t182090, uint32_t(1)); }); }); set(c2_77263, NM(27), t182097, SITE(115315)); t182097; });
{ double e_77287 = 0.0;
for (; (e_77287 < 7.0); (e_77287 = (e_77287 + 1.0))) {
(void)({ const Value t182099 = c2_77263; ({ const Value t182100[] = {Value((((-0.45) + (e_77287 * 0.13)) * W9_77284)), Value(((-H7_77285) * 0.8)), Value((W9_77284 * 0.1)), Value((H7_77285 * 0.38))}; invoke(t182099, NM(46), SITE(115316), t182100, uint32_t(4)); }); });
} }
(void)({ const Value t182101 = get(T6_77255, NM(49), SITE(115317)); set(c2_77263, NM(289), t182101, SITE(115318)); t182101; });
(void)({ const double t182102 = 0.7; set(c2_77263, NM(290), Value(t182102), SITE(115319)); t182102; });
(void)({ const Value t182103 = c2_77263; ({ const Value t182104[] = {Value(((-W9_77284) / 2.0)), Value((-H7_77285)), Value(W9_77284), Value(H7_77285)}; invoke(t182103, NM(637), SITE(115320), t182104, uint32_t(4)); }); });
(void)({ const Value t182105 = c2_77263; invoke(t182105, NM(40), SITE(115321), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// on14 88187
bool f12681(double i_77999, Value N8_77928, Value d_77982, Box* e_77995) { 
return (less(Value(i_77999), N8_77928, 0) && ({ Value t183917 = element(d_77982, i_77999); less(t183917, Value((0.03 + (0.05 * num(e_77995->v)))), 1); }));
}
// lemonstand 88728
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78165 = c[0]; Value q2_78166 = c[1]; Value T6_78167 = c[2]; 
Value P15_78168 = f477(K2_78165, T6_78167, undefined);
(void)({ const Value t184162[] = {P15_78168, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2795, undefined, t184162, uint32_t(5)); });
(void)({ const Value t184163[] = {P15_78168, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2796, undefined, t184163, uint32_t(6)); });
(void)({ const Value t184164[] = {P15_78168, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2796, undefined, t184164, uint32_t(6)); });
if (truthy(({ const Value t184165[] = {K2_78165}; call(G.warm6_2790, undefined, t184165, uint32_t(1)); }))) {
(void)({ const Value t184166[] = {P15_78168, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2796, undefined, t184166, uint32_t(6)); });
}
(void)({ const Value t184167[] = {P15_78168, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2798, undefined, t184167, uint32_t(6)); });
if (truthy(({ const Value t184168[] = {K2_78165}; call(G.out4_2789, undefined, t184168, uint32_t(1)); }))) {
{
(void)({ const Value t184169[] = {K2_78165, q2_78166, Value((-2.9)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11780)})}; call(G.one6_2792, undefined, t184169, uint32_t(4)); });
(void)({ const Value t184170[] = {K2_78165, q2_78166, Value(3.1), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184170, uint32_t(5)); });
}
}
return undefined;
}
// snowcat 89136
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78399 = c[0]; Value q2_78400 = c[1]; Value T6_78401 = c[2]; 
if (!truthy(({ const Value t184712[] = {K2_78399}; call(G.snowy3_2791, undefined, t184712, uint32_t(1)); }))) {
return undefined;
}
Value g_78402 = (less(get(get(K2_78399, NM(207), SITE(116969)), NM(630), SITE(116970)), Value((-1.0)), 0) ? ({ const Value t184713[] = {K2_78399, Value(50.0), Value(2.4), Value((num(({ const Value t184714 = T6_78401; ({ const Value t184715[] = {Value(1.0)}; invoke(t184714, NM(61), SITE(116968), t184715, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184713, uint32_t(4)); }) : made(SHAPE(1917), {Value(0.0), Value(1.0)})); const Value t184719 = listOf(({ const Value t184716 = T6_78401; ({ const Value t184717[] = {({ Value t184718 = get(q2_78400, NM(103), SITE(116971)); add(t184718, get(g_78402, NM(7), SITE(116972))); })}; invoke(t184716, NM(81), SITE(116973), t184717, uint32_t(1)); }); })); Value x_78403 = element(t184719, 0.0); Value y_78404 = element(t184719, 1.0); Value P15_78405 = ({ Value t184721 = ({ Obj* t184720 = object(3); copyInto(t184720, T6_78401); t184720->put(NM(7), x_78403); t184720->put(NM(8), y_78404); Value{t184720}; }); f477(K2_78399, t184721, made(SHAPE(272), {get(g_78402, NM(370), SITE(116974))})); });
(void)({ const Value t184722 = P15_78405; ({ const Value t184723[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t184722, NM(562), SITE(116975), t184723, uint32_t(2)); }); });
(void)({ const Value t184724 = P15_78405; ({ const Value t184725[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t184724, NM(476), SITE(116976), t184725, uint32_t(5)); }); });
(void)({ const Value t184726 = P15_78405; ({ const Value t184727[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t184728 = K2_78399; ({ const Value t184729[] = {({ const Value t184730 = K2_78399; ({ const Value t184731[] = {({ const Value t184732 = get(K2_78399, NM(207), SITE(116977)); ({ const Value t184733[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t184732, NM(193), SITE(116978), t184733, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(get(get(K2_78399, NM(207), SITE(116979)), NM(65), SITE(116980)))))}; invoke(t184730, NM(556), SITE(116981), t184731, uint32_t(3)); }); })}; invoke(t184728, NM(555), SITE(116982), t184729, uint32_t(1)); }); })}; invoke(t184726, NM(562), SITE(116983), t184727, uint32_t(2)); }); });
(void)({ const Value t184734 = P15_78405; ({ const Value t184735[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78405, NM(302), SITE(116984))))))}; invoke(t184734, NM(210), SITE(116985), t184735, uint32_t(3)); }); });
(void)({ const Value t184736 = P15_78405; ({ const Value t184737[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t184736, NM(562), SITE(116986), t184737, uint32_t(2)); }); });
(void)({ const Value t184738 = P15_78405; ({ const Value t184739[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t184738, NM(476), SITE(116987), t184739, uint32_t(5)); }); });
(void)({ const Value t184740 = P15_78405; ({ const Value t184741[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t184740, NM(133), SITE(116988), t184741, uint32_t(6)); }); });
(void)({ const Value t184742 = P15_78405; ({ const Value t184743[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t184742, NM(572), SITE(116989), t184743, uint32_t(6)); }); });
return undefined;
}
// open4 89162
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value e_78414 = c[0]; 
return ({ const Value t184755 = ({ const Value t184753[] = {e_78414}; call(G.warm7_2800, undefined, t184753, uint32_t(1)); }); !truthy(t184755) ? t184755 : ({ const Value t184754[] = {e_78414}; call(G.day3_2802, undefined, t184754, uint32_t(1)); }); });
}
// lines 89617
Value w12822(const Call& c) { (void)c;   const Value c2_78522 = c.fn->held_()[0]; const Value X_78523 = c.fn->held_()[1]; const Value Y_78524 = c.fn->held_()[2]; const Value ink2_78520 = c.fn->held_()[3]; const Value x_78517 = c.fn->held_()[4]; const Value m3_78519 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value l_78531 = c[0]; Value col_78532 = c[1]; Value w_78533 = c[2]; 
(void)({ const Value t185018 = c2_78522; invoke(t185018, NM(119), SITE(117148), nullptr, uint32_t(0)); });
for (Walk t185019(l_78531); t185019.next();) { Value q2_78535 = t185019.now();
{ double i_78536 = 0.0;
for (; ({ double t185021 = i_78536; less(Value(t185021), lengthOf(q2_78535, SITE(117149)), 0); }); (i_78536 = (i_78536 + 1.0))) {
(void)({ const Value t185022 = c2_78522; const Value t185023 = element(t185022, (truthy(i_78536) ? TX(257) : TX(258))); ({ const Value t185024[] = {f12819(element(element(q2_78535, i_78536), 0.0), x_78517, m3_78519, dir_78521), Value(f12820(element(element(q2_78535, i_78536), 1.0), y_78518, m3_78519))}; call(t185023, t185022, t185024, uint32_t(2)); }); });
} }
}
(void)({ const Value t185026 = ({ const Value t185025 = col_78532; truthy(t185025) ? t185025 : ink2_78520; }); set(c2_78522, NM(289), t185026, SITE(117150)); t185026; });
Value o_78534 = get(c2_78522, NM(290), SITE(117151));
(void)({ const Value t185028 = ({ const Value t185027 = w_78533; truthy(t185027) ? t185027 : o_78534; }); set(c2_78522, NM(290), t185028, SITE(117152)); t185028; });
(void)({ const Value t185029 = c2_78522; invoke(t185029, NM(291), SITE(117153), nullptr, uint32_t(0)); });
(void)({ const Value t185030 = o_78534; set(c2_78522, NM(290), t185030, SITE(117154)); t185030; });
return undefined;
}
// flick2 89682
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78586 = c[0]; Value id_78587 = c[1]; 
if (less(({ const Value t185135[] = {id_78587, Value(3.0)}; call(G.hash_268, undefined, t185135, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78588 = ({ double t185136 = (num(get(K2_78586, NM(502), SITE(117224))) * 1.1); (t185136 + (num(id_78587) * 7.0)); }); double n3_78589 = std::floor((t_78588 * 9.0));
return Value(((less(({ const Value t185137[] = {id_78587, Value(5.0), Value((t_78588 * 0.4))}; call(G.noise_269, undefined, t185137, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185138[] = {id_78587, Value(6.0), Value(n3_78589)}; call(G.hash_268, undefined, t185138, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// diner 90294
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78787 = c[0]; Value i_78788 = c[1]; Value T6_78789 = c[2]; 
const Value t185444 = T6_78789; needObject(t185444); Value r4_78790 = get(t185444, NM(61), SITE(117334)); Value P15_78791 = ({ const Value t185445[] = {K2_78787, get(T6_78789, NM(477), SITE(117335)), add(get(T6_78789, NM(8), SITE(117336)), Value(1.0)), get(T6_78789, NM(302), SITE(117337)), get(T6_78789, NM(49), SITE(117338))}; call(G.pen4_2825, undefined, t185445, uint32_t(5)); }); Value mat5_78792 = ({ const Value t185446[] = {K2_78787}; call(G.near5_2823, undefined, t185446, uint32_t(1)); }); Value steel_78793 = ({ const Value t185447[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_78792, undefined, t185447, uint32_t(1)); }); Value red_78794 = ({ const Value t185448[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_78792, undefined, t185448, uint32_t(1)); }); const Value t185449 = K2_78787; needObject(t185449); Value c2_78795 = get(t185449, NM(186), SITE(117339)); Value L5_78796 = get(t185449, NM(207), SITE(117340));
(void)({ const double t185450 = 0.9; set(c2_78795, NM(290), Value(t185450), SITE(117341)); t185450; });
(void)({ const Value t185451 = P15_78791; ({ const Value t185452[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t185453[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_78792, undefined, t185453, uint32_t(1)); })}; invoke(t185451, NM(476), SITE(117342), t185452, uint32_t(5)); }); });
(void)({ const Value t185454 = P15_78791; ({ const Value t185455[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_78793}; invoke(t185454, NM(562), SITE(117343), t185455, uint32_t(2)); }); });
for (Walk t185456(listed({Value(0.95), Value(3.15)})); t185456.next();) { Value b_78799 = t185456.now();
(void)({ const Value t185457 = P15_78791; ({ const Value t185458[] = {Value((-9.8)), b_78799, Value(19.6), Value(0.16), red_78794, Value(false)}; invoke(t185457, NM(476), SITE(117344), t185458, uint32_t(6)); }); });
}
if (less(get(T6_78789, NM(302), SITE(117345)), Value(3.0), 1)) {
(void)({ const Value t185459 = P15_78791; ({ const Value t185460[] = {({ const Value t185461 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t185462[] = {Value(function(w12875, "", 1, {}, 2))}; invoke(t185461, NM(16), SITE(117346), t185462, uint32_t(1)); }); }), ({ const Value t185463 = K2_78787; ({ const Value t185464[] = {G.BLACK9_2820, Value(0.22)}; invoke(t185463, NM(555), SITE(117347), t185464, uint32_t(2)); }); }), Value(0.7)}; invoke(t185459, NM(210), SITE(117348), t185460, uint32_t(3)); }); });
}
Value gl_78797 = ({ const Value t185465 = K2_78787; ({ const Value t185466[] = {({ const Value t185467 = K2_78787; ({ const Value t185468[] = {({ const Value t185469 = L5_78796; ({ const Value t185470[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t185469, NM(193), SITE(117349), t185470, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_78796, NM(65), SITE(117350)))))}; invoke(t185467, NM(556), SITE(117351), t185468, uint32_t(3)); }); })}; invoke(t185465, NM(555), SITE(117352), t185466, uint32_t(1)); }); });
{ double e_78801 = 0.0;
for (; (e_78801 < 8.0); (e_78801 = (e_78801 + 1.0))) {
if (!(e_78801 == 4.0)) {
{
(void)({ const Value t185472 = P15_78791; ({ const Value t185473[] = {Value(((-9.2) + (e_78801 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_78797}; invoke(t185472, NM(476), SITE(117353), t185473, uint32_t(5)); }); });
if (less(({ const Value t185474[] = {Value((20.0 + e_78801))}; call(r4_78790, undefined, t185474, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t185477 = ({ const Value t185475 = K2_78787; ({ const Value t185476[] = {G.BLACK9_2820, Value(0.55)}; invoke(t185475, NM(555), SITE(117354), t185476, uint32_t(2)); }); }); set(c2_78795, NM(27), t185477, SITE(117355)); t185477; });
(void)({ const Value t185478 = P15_78791; ({ const Value t185479[] = {Value(((-8.2) + (e_78801 * 2.32))), Value(2.32), Value(0.17), get(c2_78795, NM(27), SITE(117356))}; invoke(t185478, NM(349), SITE(117357), t185479, uint32_t(4)); }); });
(void)({ const Value t185480 = P15_78791; ({ const Value t185481[] = {Value(((-8.44) + (e_78801 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_78795, NM(27), SITE(117358)), Value(false)}; invoke(t185480, NM(476), SITE(117359), t185481, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185482 = P15_78791; ({ const Value t185483[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_78794}; invoke(t185482, NM(476), SITE(117360), t185483, uint32_t(5)); }); });
(void)({ const Value t185484 = P15_78791; ({ const Value t185485[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_78797}; invoke(t185484, NM(476), SITE(117361), t185485, uint32_t(5)); }); });
(void)({ const Value t185486 = P15_78791; ({ const Value t185487[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t185488[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_78792, undefined, t185488, uint32_t(1)); })}; invoke(t185486, NM(476), SITE(117362), t185487, uint32_t(5)); }); });
Value on14_78798 = ({ const Value t185489[] = {K2_78787, get(i_78788, NM(492), SITE(117363))}; call(G.flick2_2829, undefined, t185489, uint32_t(2)); });
(void)({ const Value t185490 = P15_78791; ({ const Value t185491[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t185490, NM(210), SITE(117364), t185491, uint32_t(1)); }); });
(void)({ const Value t185492[] = {K2_78787, ({ const Value t185493 = P15_78791; ({ const Value t185494[] = {Value(0.0)}; invoke(t185493, NM(477), SITE(117365), t185494, uint32_t(1)); }); }), ({ const Value t185495 = P15_78791; ({ const Value t185496[] = {Value(5.6)}; invoke(t185495, NM(560), SITE(117366), t185496, uint32_t(1)); }); }), Value((9.0 * num(get(T6_78789, NM(302), SITE(117367))))), get(G.NEON2_2822, NM(24), SITE(117368)), Value(((0.36 * num(get(L5_78796, NM(65), SITE(117369)))) * num(on14_78798)))}; call(G.glow2_2826, undefined, t185492, uint32_t(6)); });
(void)({ const Value t185497 = P15_78791; ({ const Value t185498[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t185499[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_78792, undefined, t185499, uint32_t(1)); })}; invoke(t185497, NM(562), SITE(117370), t185498, uint32_t(2)); }); });
(void)({ const Value t185500[] = {K2_78787, P15_78791, TX(11895), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2822, NM(24), SITE(117371)), on14_78798}; call(G.neonText_2828, undefined, t185500, uint32_t(8)); });
(void)({ const Value t185501[] = {K2_78787, P15_78791, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2822, NM(1655), SITE(117372)), Value(1.0)}; call(G.tube5_2827, undefined, t185501, uint32_t(5)); });
(void)({ const Value t185502[] = {K2_78787, P15_78791, (less(({ const Value t185503[] = {Value(3.0)}; call(r4_78790, undefined, t185503, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11896)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2822, NM(1107), SITE(117373))}; call(G.neonText_2828, undefined, t185502, uint32_t(7)); });
(void)({ const Value t185504 = P15_78791; ({ const Value t185505[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t185504, NM(210), SITE(117374), t185505, uint32_t(1)); }); });
if (less(get(L5_78796, NM(65), SITE(117375)), Value(0.01), 1)) {
{
(void)({ const Value t185508 = ({ const Value t185506 = K2_78787; ({ const Value t185507[] = {G.WARM12_2819, Value((0.12 * num(get(L5_78796, NM(65), SITE(117376)))))}; invoke(t185506, NM(555), SITE(117377), t185507, uint32_t(2)); }); }); set(c2_78795, NM(27), t185508, SITE(117378)); t185508; });
(void)({ const Value t185509 = c2_78795; ({ const Value t185510[] = {({ const Value t185511 = P15_78791; ({ const Value t185512[] = {Value((-10.0))}; invoke(t185511, NM(477), SITE(117379), t185512, uint32_t(1)); }); }), ({ const Value t185513 = P15_78791; ({ const Value t185514[] = {Value(0.0)}; invoke(t185513, NM(560), SITE(117380), t185514, uint32_t(1)); }); }), Value((20.0 * num(get(T6_78789, NM(302), SITE(117381))))), Value((1.6 * num(get(T6_78789, NM(302), SITE(117382)))))}; invoke(t185509, NM(46), SITE(117383), t185510, uint32_t(4)); }); });
}
}
(void)({ const Value t185515[] = {K2_78787, i_78788, Value((num(get(i_78788, NM(493), SITE(117384))) - 5.0)), ({ const Value t185516 = listed({listed({Value((-13.0)), TX(1735), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1478), Value((-1.0))})}); ({ const Value t185517[] = {Value(function(w12876, "", 2, {r4_78790}, 2))}; invoke(t185516, NM(70), SITE(117385), t185517, uint32_t(1)); }); })}; call(G.cars_2858, undefined, t185515, uint32_t(4)); });
(void)({ const Value t185518[] = {K2_78787, Value((1.0 - num(({ const Value t185519[] = {K2_78787, ({ const Value t185520[] = {Value(62.0)}; call(r4_78790, undefined, t185520, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2859, undefined, t185519, uint32_t(4)); })))), Value(function(w12877, "", 0, {K2_78787, i_78788}, 2))}; call(G.shown_2860, undefined, t185518, uint32_t(3)); });
return undefined;
}
// sleeper 90849
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79124 = c[0]; Value P15_79125 = c[1]; Value a2_79126 = c[2]; Value seed2_79127 = c[3]; 
Value o_79128 = ({ const Value t186758 = K2_79124; ({ const Value t186759[] = {seed2_79127}; invoke(t186758, NM(631), SITE(118174), t186759, uint32_t(1)); }); }); const Value t186760 = K2_79124; needObject(t186760); Value c2_79129 = get(t186760, NM(186), SITE(118175)); Value L5_79130 = get(t186760, NM(207), SITE(118176)); Value w_79132 = get(P15_79125, NM(302), SITE(118177)); double breath_79133 = (0.012 * std::sin(num(add(Value((num(get(K2_79124, NM(502), SITE(118178))) * 1.5)), seed2_79127)))); Value wood5_79135 = ({ const Value t186761 = K2_79124; ({ const Value t186762[] = {({ const Value t186763 = K2_79124; ({ const Value t186764[] = {({ const Value t186765 = L5_79130; ({ const Value t186766[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t186765, NM(193), SITE(118179), t186766, uint32_t(1)); }); }), get(L5_79130, NM(104), SITE(118180)), Value(0.1)}; invoke(t186763, NM(556), SITE(118181), t186764, uint32_t(3)); }); })}; invoke(t186761, NM(555), SITE(118182), t186762, uint32_t(1)); }); });
(void)({ const Value t186767 = P15_79125; ({ const Value t186768[] = {listed({listed({listed({f12921((-0.42), a2_79126), Value(0.0)}), listed({f12921((-0.2), a2_79126), Value(0.46)}), listed({f12921((-0.52), a2_79126), Value(1.12)})}), listed({listed({f12921((-0.2), a2_79126), Value(0.46)}), listed({f12921(0.2, a2_79126), Value(0.52)}), listed({f12921(0.02, a2_79126), Value(0.0)})})}), wood5_79135, Value(Jmax(1.3, (0.06 * num(w_79132))))}; invoke(t186767, NM(210), SITE(118183), t186768, uint32_t(3)); }); });
(void)({ const Value t186769 = P15_79125; ({ const Value t186770[] = {listed({listed({listed({f12921(0.78, a2_79126), Value(0.0)}), listed({f12921(0.78, a2_79126), Value(0.62)})}), listed({listed({f12921(0.5, a2_79126), Value(0.6)}), listed({f12921(1.5, a2_79126), Value(0.6)})}), listed({listed({f12921(1.4, a2_79126), Value(0.0)}), listed({f12921(1.4, a2_79126), Value(0.62)})})}), wood5_79135, Value(Jmax(1.2, (0.05 * num(w_79132))))}; invoke(t186769, NM(210), SITE(118184), t186770, uint32_t(3)); }); });
(void)({ Value t186771 = listed({listed({f12921((-0.12), a2_79126), Value(0.58)}), listed({f12921(0.34, a2_79126), Value(0.74)}), listed({f12921(0.86, a2_79126), Value(0.7)}), listed({f12921(0.98, a2_79126), Value(0.86)})}); f12922(t186771, f12920(get(o_79128, NM(258), SITE(118185)), K2_79124, L5_79130), 0.13, c2_79129, P15_79125, w_79132); });
(void)({ Value t186772 = listed({listed({f12921((-0.14), a2_79126), Value(0.6)}), listed({f12921((-0.34), a2_79126), Value((1.06 + breath_79133))})}); f12922(t186772, f12920(get(o_79128, NM(460), SITE(118186)), K2_79124, L5_79130), 0.24, c2_79129, P15_79125, w_79132); });
(void)({ Value t186773 = listed({listed({f12921((-0.32), a2_79126), Value((1.0 + breath_79133))}), listed({f12921((-0.08), a2_79126), Value((0.8 + breath_79133))}), listed({f12921(0.06, a2_79126), Value((0.82 + breath_79133))})}); f12922(t186773, f12920(get(o_79128, NM(460), SITE(118187)), K2_79124, L5_79130), 0.08, c2_79129, P15_79125, w_79132); });
(void)({ const Value t186774 = P15_79125; ({ const Value t186775[] = {f12921((-0.4), a2_79126), Value((1.27 + breath_79133)), Value(0.115), f12920(get(o_79128, NM(284), SITE(118188)), K2_79124, L5_79130), Value(true)}; invoke(t186774, NM(349), SITE(118189), t186775, uint32_t(5)); }); });
(void)({ const Value t186776 = P15_79125; ({ const Value t186777[] = {({ const Value t186778 = listed({listed({f12921((-0.56), a2_79126), Value(1.42)}), listed({f12921((-0.5), a2_79126), Value(1.5)}), listed({f12921((-0.3), a2_79126), Value(1.44)}), listed({f12921((-0.24), a2_79126), Value(1.3)}), listed({f12921((-0.14), a2_79126), Value(1.22)}), listed({f12921((-0.2), a2_79126), Value(1.17)}), listed({f12921((-0.36), a2_79126), Value(1.32)})}); ({ const Value t186779[] = {Value(function(w12923, "", 1, {Value(breath_79133)}, 2))}; invoke(t186778, NM(16), SITE(118190), t186779, uint32_t(1)); }); }), f12920(({ Value t186780 = G.HATS2_2865; element(t186780, Jmod(num(seed2_79127), 4.0)); }), K2_79124, L5_79130)}; invoke(t186776, NM(562), SITE(118191), t186777, uint32_t(2)); }); });
(void)({ const Value t186781 = TX(241); set(c2_79129, NM(325), t186781, SITE(118192)); t186781; });
(void)({ const Value t186782 = TX(1789); set(c2_79129, NM(303), t186782, SITE(118193)); t186782; });
return undefined;
}
// flat5 91454
Value w12992(const Call& c) { (void)c;     Value r4_79498 = c[0]; Value rough_79499 = c[1]; 
return Value(function(w12993, "", 5, {rough_79499, r4_79498}, 2));
}
// rise 93355
double f13107(Value d_79883, double L5_79875, double R6_79876) { 
double a2_79884 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_79883)) - 105.0) / ((L5_79875 + R6_79876) - 105.0))));
return (5.0 + (((30.0 * a2_79884) * a2_79884) * (3.0 - (2.0 * a2_79884))));
}
// digsite 94664
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80721 = c[0]; Value i_80722 = c[1]; Value T6_80723 = c[2]; 
Value P15_80724 = ({ const Value t190573[] = {K2_80721, T6_80723, made(SHAPE(272), {Value((less(({ const Value t190574 = T6_80723; ({ const Value t190575[] = {Value(1.0)}; invoke(t190574, NM(61), SITE(120467), t190575, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190573, uint32_t(3)); });
(void)({ const Value t190576 = P15_80724; ({ const Value t190577[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t190578 = K2_80721; ({ const Value t190579[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t190578, NM(584), SITE(120468), t190579, uint32_t(2)); }); })}; invoke(t190576, NM(562), SITE(120469), t190577, uint32_t(2)); }); });
(void)({ const Value t190580 = P15_80724; ({ const Value t190581[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t190580, NM(562), SITE(120470), t190581, uint32_t(3)); }); });
(void)({ const Value t190582 = P15_80724; ({ const Value t190583[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t190582, NM(210), SITE(120471), t190583, uint32_t(3)); }); });
(void)({ const Value t190584 = P15_80724; ({ const Value t190585[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_80724, NM(302), SITE(120472))))))}; invoke(t190584, NM(210), SITE(120473), t190585, uint32_t(3)); }); });
for (Walk t190586(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t190586.next();) { const Value t190587 = listOf(t190586.now()); Value a2_80725 = element(t190587, 0.0); Value b_80726 = element(t190587, 1.0);
(void)({ const Value t190588 = P15_80724; ({ const Value t190589[] = {a2_80725, b_80726, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t190588, NM(349), SITE(120474), t190589, uint32_t(5)); }); });
}
(void)({ const Value t190590 = P15_80724; ({ const Value t190591[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_80724, NM(190), SITE(120475)), Value(1.2)}; invoke(t190590, NM(210), SITE(120476), t190591, uint32_t(3)); }); });
(void)({ const Value t190592 = P15_80724; ({ const Value t190593[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t190592, NM(562), SITE(120477), t190593, uint32_t(2)); }); });
(void)({ const Value t190594 = P15_80724; ({ const Value t190595[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t190594, NM(562), SITE(120478), t190595, uint32_t(2)); }); });
(void)({ const Value t190596[] = {K2_80721, i_80722, Value((num(get(i_80722, NM(493), SITE(120479))) - 1.0)), listed({listed({Value((-22.0)), TX(1735), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t190596, uint32_t(4)); });
(void)({ const Value t190597[] = {K2_80721, i_80722, Value((num(get(i_80722, NM(493), SITE(120480))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11780)})}), listed({Value(5.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)})}), listed({Value(13.0), made(SHAPE(56), {TX(498), Value((-1.0))})})})}; call(G.people3_2984, undefined, t190597, uint32_t(4)); });
return undefined;
}
// day7 94891
Value w13265(const Call& c) { (void)c;     Value K2_80859 = c[0]; 
return Value(less(get(get(K2_80859, NM(207), SITE(120725)), NM(630), SITE(120726)), Value((-2.0)), 1));
}
// function 97423
Value w13494(const Call& c) { (void)c;     Value p_82147 = c[0]; 
return add(({ const Value t194149 = Value((std::floor((num(p_82147) * 190.0)) / 100.0)); ({ const Value t194150[] = {Value(2.0)}; invoke(t194149, NM(437), SITE(122723), t194150, uint32_t(1)); }); }), TX(14));
}
// leopard 98107
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82679 = c[0]; Value q2_82680 = c[1]; Value T6_82681 = c[2]; 
Value P15_82682 = ({ const Value t194851[] = {K2_82679, q2_82680, T6_82681}; call(G.straight3_3097, undefined, t194851, uint32_t(3)); }); Value wood5_82683 = ({ const Value t194852 = T6_82681; ({ const Value t194853[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t194852, NM(204), SITE(123000), t194853, uint32_t(1)); }); });
(void)({ const Value t194854 = P15_82682; ({ const Value t194855[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_82683, Value(Jmax(2.4, (0.3 * num(get(P15_82682, NM(302), SITE(123001))))))}; invoke(t194854, NM(210), SITE(123002), t194855, uint32_t(3)); }); });
(void)({ Value t194856 = get(q2_82680, NM(103), SITE(123003)); Value t194857 = add(get(q2_82680, NM(493), SITE(123004)), Value(0.5)); Value t194858 = get(q2_82680, NM(495), SITE(123005)); f2980(K2_82679, TX(512), t194856, t194857, Value(6.6), t194858, Value(function(w13620, "", 1, {T6_82681}, 2)), undefined, undefined); });
(void)({ const Value t194859 = K2_82679; ({ const Value t194860[] = {TX(13041), Value((num(get(q2_82680, NM(103), SITE(123006))) - 1.2)), get(q2_82680, NM(493), SITE(123007)), made(SHAPE(2037), {Value((-1.0)), ({ const Value t194861 = P15_82682; ({ const Value t194862[] = {Value(2.45)}; invoke(t194861, NM(560), SITE(123008), t194862, uint32_t(1)); }); }), Value((num(get(K2_82679, NM(502), SITE(123009))) * 0.7))})}; invoke(t194859, NM(1152), SITE(123010), t194860, uint32_t(4)); }); });
return undefined;
}
// function 100004
Value w13810(const Call& c) { (void)c;   const Value l_83690 = c.fn->held_()[0]; const Value S44_83689 = c.fn->held_()[1];   
return ({ const Value t197974 = l_83690; ({ const Value t197975[] = {Value(function(w13811, "", 2, {S44_83689}, 2))}; invoke(t197974, NM(21), SITE(125069), t197975, uint32_t(1)); }); });
}
// craft 100224
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83803 = c[0]; 
const Value t198351 = S44_83803; needObject(t198351); Value P15_83804 = get(t198351, NM(876), SITE(125295)); Value mat5_83805 = get(t198351, NM(559), SITE(125296)); Value r4_83806 = get(t198351, NM(61), SITE(125297));
(void)({ const Value t198352[] = {S44_83803, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7676, undefined, t198352, uint32_t(5)); });
(void)({ const Value t198353 = S44_83803; ({ const Value t198354[] = {Value(function(w13848, "", 0, {S44_83803, P15_83804, mat5_83805}, 2))}; invoke(t198353, NM(233), SITE(125298), t198354, uint32_t(1)); }); });
(void)({ const Value t198355[] = {S44_83803, Value(0.5)}; call(G.seller_3152, undefined, t198355, uint32_t(2)); });
(void)({ const Value t198356[] = {S44_83803, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3153, undefined, t198356, uint32_t(2)); });
(void)({ r4_83806; undefined; });
return undefined;
}
// ohi 100890
Value w13944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199223[] = {Value(5.0), ({ const Value t199224[] = {G.ohi_3202}; call(G.mid3_3204, undefined, t199224, uint32_t(1)); })}; call(G.set7_3181, undefined, t199223, uint32_t(2)); });
}
// function 104105
Value w14114(const Call& c) { (void)c;     Value __85573 = c[0]; Value e_85574 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85574) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85574) * 1.36))), Value(7.9)})});
}
// marabout 105851
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86602 = c[0]; Value i_86603 = c[1]; Value T6_86604 = c[2]; 
Value P15_86605 = ({ const Value t205966[] = {K2_86602, T6_86604, Value(1.0), Value(1.0)}; call(G.P02_3290, undefined, t205966, uint32_t(4)); }); Value w_86606 = ({ const Value t205967 = T6_86604; ({ const Value t205968[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t205967, NM(559), SITE(129924), t205968, uint32_t(1)); }); });
(void)({ const Value t205969 = P15_86605; ({ const Value t205970[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86606}; invoke(t205969, NM(476), SITE(129925), t205970, uint32_t(5)); }); });
for (Walk t205971(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t205971.next();) { Value a2_86607 = t205971.now();
(void)({ const Value t205972 = P15_86605; ({ const Value t205973[] = {listed({listed({a2_86607, Value(3.6)}), listed({add(a2_86607, Value(0.1)), Value(4.1)}), listed({add(a2_86607, Value(0.35)), Value(4.4)}), listed({add(a2_86607, Value(0.6)), Value(4.1)}), listed({add(a2_86607, Value(0.7)), Value(3.6)})}), w_86606}; invoke(t205972, NM(562), SITE(129926), t205973, uint32_t(2)); }); });
}
(void)({ const Value t205974 = P15_86605; ({ const Value t205975[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86606}; invoke(t205974, NM(747), SITE(129927), t205975, uint32_t(2)); }); });
(void)({ const Value t205976 = P15_86605; ({ const Value t205977[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t205978 = T6_86604; ({ const Value t205979[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t205978, NM(559), SITE(129928), t205979, uint32_t(1)); }); })}; invoke(t205976, NM(349), SITE(129929), t205977, uint32_t(4)); }); });
(void)({ const Value t205980 = P15_86605; ({ const Value t205981[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t205982 = T6_86604; ({ const Value t205983[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t205982, NM(559), SITE(129930), t205983, uint32_t(1)); }); })}; invoke(t205980, NM(747), SITE(129931), t205981, uint32_t(2)); }); });
(void)({ const Value t205984 = P15_86605; ({ const Value t205985[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86606}; invoke(t205984, NM(476), SITE(129932), t205985, uint32_t(5)); }); });
(void)({ const Value t205986 = P15_86605; ({ const Value t205987[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86606}; invoke(t205986, NM(476), SITE(129933), t205987, uint32_t(5)); }); });
(void)({ Value t205988 = add(get(i_86603, NM(103), SITE(129934)), Value(7.0)); Value t205989 = add(get(i_86603, NM(493), SITE(129935)), Value(1.0)); double t205990 = double(i32(num(get(i_86603, NM(492), SITE(129936)))) & i32(7.0)); f2980(K2_86602, TX(13076), t205988, t205989, Value(5.0), Value(t205990), get(T6_86604, NM(559), SITE(129937)), undefined, undefined); });
if (less(get(get(K2_86602, NM(207), SITE(129938)), NM(65), SITE(129939)), Value(0.01), 1)) {
(void)({ const Value t205991[] = {K2_86602, P15_86605, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3289, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t205991, uint32_t(6)); });
}
return undefined;
}
// penguins 106254
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86877 = c[0]; Value q2_86878 = c[1]; Value T6_86879 = c[2]; 
double n3_86880 = (7.0 + double(i32((num(({ const Value t206913 = T6_86879; ({ const Value t206914[] = {Value(1.0)}; invoke(t206913, NM(61), SITE(130495), t206914, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_86881 = get(T6_86879, NM(204), SITE(130496));
{ double j_86882 = 0.0;
for (; (j_86882 < n3_86880); (j_86882 = (j_86882 + 1.0))) {
{
bool still13_86883 = (Jmod(j_86882, 3.0) == 0.0); double w_86884 = 0.35; double dir_86885 = (truthy(double(i32(j_86882) & i32(1.0))) ? 1.0 : (-1.0)); double off3_86886 = (still13_86883 ? 0.0 : (3.0 * std::sin(({ double t206916 = ((num(get(K2_86877, NM(502), SITE(130497))) * w_86884) * 0.3); (t206916 + j_86882); })))); double go4_86887 = (still13_86883 ? dir_86885 : ((std::cos(({ double t206917 = ((num(get(K2_86877, NM(502), SITE(130498))) * w_86884) * 0.3); (t206917 + j_86882); })) > 0.0) ? 1.0 : (-1.0))); Value X_86888 = add(({ Value t206918 = get(q2_86878, NM(103), SITE(130499)); add(t206918, Value(((j_86882 - (n3_86880 / 2.0)) * 1.15))); }), Value(off3_86886)); Value z_86889 = ({ Value t206919 = get(q2_86878, NM(493), SITE(130500)); add(t206919, Value((Jmod(j_86882, 3.0) * 0.8))); }); const Value t206921 = listOf(({ const Value t206920[] = {K2_86877, X_86888, z_86889}; call(G.foot4_3225, undefined, t206920, uint32_t(3)); })); Value x_86890 = element(t206921, 0.0); Value y_86891 = element(t206921, 1.0); Value m3_86892 = element(t206921, 2.0); Value P15_86893 = ({ const Value t206922[] = {K2_86877, x_86890, y_86891, m3_86892, get(T6_86879, NM(190), SITE(130501)), Value(go4_86887)}; call(G.pen5_3174, undefined, t206922, uint32_t(6)); }); double s2_86894 = (still13_86883 ? 0.0 : (0.06 * std::sin(({ double t206923 = (num(get(K2_86877, NM(502), SITE(130502))) * 6.0); (t206923 + j_86882); }))));
(void)({ const double t206924 = 0.7; set(get(K2_86877, NM(186), SITE(130503)), NM(290), Value(t206924), SITE(130504)); t206924; });
(void)({ const Value t206925 = P15_86893; ({ const Value t206926[] = {listed({listed({Value(((-0.13) + s2_86894)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_86894)), Value(0.5)}), listed({Value((0.0 + s2_86894)), Value(0.62), Value((0.08 + s2_86894)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_86894)), Value(0.02)})}), ({ const Value t206927[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86881, undefined, t206927, uint32_t(1)); })}; invoke(t206925, NM(747), SITE(130505), t206926, uint32_t(2)); }); });
(void)({ const Value t206928 = P15_86893; ({ const Value t206929[] = {listed({listed({Value((0.02 + s2_86894)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_86894)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_86894)), Value(0.05)})}), ({ const Value t206930[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_86881, undefined, t206930, uint32_t(1)); }), Value(false)}; invoke(t206928, NM(747), SITE(130506), t206929, uint32_t(3)); }); });
(void)({ const Value t206931 = P15_86893; ({ const Value t206932[] = {listed({listed({Value((0.08 + s2_86894)), Value(0.53)}), listed({Value((0.2 + s2_86894)), Value(0.5)}), listed({Value((0.08 + s2_86894)), Value(0.48)})}), ({ const Value t206933[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_86881, undefined, t206933, uint32_t(1)); }), Value(false)}; invoke(t206931, NM(562), SITE(130507), t206932, uint32_t(3)); }); });
(void)({ const Value t206934 = P15_86893; ({ const Value t206935[] = {listed({listed({listed({Value(((-0.1) + s2_86894)), Value(0.4)}), listed({Value(((-0.2) + s2_86894)), Value(0.2)})})}), ({ const Value t206936[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86881, undefined, t206936, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86892))))}; invoke(t206934, NM(210), SITE(130508), t206935, uint32_t(3)); }); });
}
} }
return undefined;
}
// sit 107814
Value w14385(const Call& c) { (void)c;     Value S44_87242 = c[0]; Value x_87243 = c[1]; Value e_87244 = c[2]; Value t207571 = c[3]; if (t207571.undef()) t207571 = Value(object()); Value q2_87245 = t207571; 
return ({ const Value t207572 = get(S44_87242, NM(1195), SITE(130883)); ({ const Value t207573[] = {add(get(S44_87242, NM(477), SITE(130884)), x_87243), Value(({ Value t207575 = get(S44_87242, NM(493), SITE(130885)); (num(t207575) - num(({ const Value t207574 = get(q2_87245, NM(450), SITE(130886)); truthy(t207574) ? t207574 : Value(0.3); }))); })), ({ Obj* t207576 = object(4); copyInto(t207576, ({ const Value t207577 = get(S44_87242, NM(1195), SITE(130887)); ({ const Value t207578[] = {Value(double(i32(num(add(Value((num(get(S44_87242, NM(495), SITE(130888))) * 7.0)), e_87244))) & i32(4095.0)))}; invoke(t207577, NM(631), SITE(130889), t207578, uint32_t(1)); }); })); t207576->put(NM(361), TX(1320)); t207576->put(NM(801), TX(1497)); copyInto(t207576, q2_87245); Value{t207576}; })}; invoke(t207572, NM(505), SITE(130890), t207573, uint32_t(3)); }); });
}
// seller2 107815
Value w14386(const Call& c) { (void)c;     Value S44_87246 = c[0]; Value t207579 = c[1]; if (t207579.undef()) t207579 = Value(0.0); Value x_87247 = t207579; Value t207580 = c[2]; if (t207580.undef()) t207580 = Value(0.0); Value e_87248 = t207580; 
return ({ const Value t207581 = S44_87246; ({ const Value t207582[] = {Value(function(w14387, "", 0, {S44_87246, x_87247, e_87248}, 2))}; invoke(t207581, NM(233), SITE(130891), t207582, uint32_t(1)); }); });
}
// cart 107833
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87259 = c[0]; Value x_87260 = c[1]; Value w_87261 = c[2]; Value q2_87262 = c[3]; 
const Value t207625 = S44_87259; needObject(t207625); Value P15_87263 = get(t207625, NM(876), SITE(130917)); Value mat5_87264 = get(t207625, NM(559), SITE(130918));
(void)({ const Value t207626 = P15_87263; ({ const Value t207627[] = {Value((num(x_87260) - (num(w_87261) / 2.0))), Value(0.5), w_87261, Value(0.62), ({ const Value t207628[] = {q2_87262}; call(mat5_87264, undefined, t207628, uint32_t(1)); })}; invoke(t207626, NM(476), SITE(130919), t207627, uint32_t(5)); }); });
if (truthy(get(S44_87259, NM(34), SITE(130920)))) {
(void)({ const Value t207629 = P15_87263; ({ const Value t207630[] = {listed({listed({listed({Value((num(x_87260) - (num(w_87261) / 2.0))), Value(0.8)}), listed({add(x_87260, Value((num(w_87261) / 2.0))), Value(0.8)})})}), ({ const Value t207631[] = {S44_87259, Value(0.2)}; call(G.K__3144, undefined, t207631, uint32_t(2)); }), Value(0.8)}; invoke(t207629, NM(210), SITE(130921), t207630, uint32_t(3)); }); });
}
for (Walk t207632(listed({Value((-0.32)), Value(0.32)})); t207632.next();) { Value a2_87265 = t207632.now();
{
(void)({ const Value t207633 = P15_87263; ({ const Value t207634[] = {add(x_87260, Value((num(a2_87265) * num(w_87261)))), Value(0.3), Value(0.3), get(S44_87259, NM(190), SITE(130922)), Value(false)}; invoke(t207633, NM(349), SITE(130923), t207634, uint32_t(5)); }); });
(void)({ const Value t207635 = P15_87263; ({ const Value t207636[] = {add(x_87260, Value((num(a2_87265) * num(w_87261)))), Value(0.3), Value(0.2), ({ const Value t207637[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87264, undefined, t207637, uint32_t(1)); }), Value(false)}; invoke(t207635, NM(349), SITE(130924), t207636, uint32_t(5)); }); });
}
}
(void)({ const Value t207638 = P15_87263; ({ const Value t207639[] = {listed({listed({listed({add(x_87260, Value((num(w_87261) / 2.0))), Value(1.0)}), listed({add(add(x_87260, Value((num(w_87261) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87259, NM(190), SITE(130925)), Value(1.4)}; invoke(t207638, NM(210), SITE(130926), t207639, uint32_t(3)); }); });
return undefined;
}
// function 107931
Value w14404(const Call& c) { (void)c;   const Value K2_87299 = c.fn->held_()[0]; const Value S44_87296 = c.fn->held_()[1];  Value e_87300 = c[0]; 
double a2_87301 = ({ double t207791 = ({ double t207790 = (num(get(K2_87299, NM(502), SITE(131009))) * 0.7); (t207790 * num(get(S44_87296, NM(143), SITE(131010)))); }); (t207791 + ((num(e_87300) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87301)))), Value((1.55 - (0.32 * std::sin(a2_87301))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87301)))), Value((1.55 + (0.32 * std::sin(a2_87301))))})});
}
// isTown 108036
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87348 = c[0]; Value X_87349 = c[1]; Value t207965 = c[2]; if (t207965.undef()) t207965 = Value(45.0); Value e_87350 = t207965; 
return ({ const Value t207966[] = {K2_87348, Value((num(X_87349) - Jmax(0.0, (num(e_87350) - 61.0)))), add(X_87349, Value(Jmax(0.0, (num(e_87350) - 86.0))))}; call(G.homeAt_1029, undefined, t207966, uint32_t(3)); });
}
// function 108143
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87393 = c.fn->held_()[0]; const Value sd_87395 = c.fn->held_()[1];  Value i_87401 = c[0]; Value X_87402 = c[1]; Value m3_87403 = c[2]; 
if ((!truthy(({ const Value t208051[] = {K2_87393, X_87402, Value(40.0)}; call(G.isTown_3365, undefined, t208051, uint32_t(3)); })) || !truthy(({ const Value t208052[] = {K2_87393, add(X_87402, Value(2.6)), Value(2.4)}; call(G.room3_3368, undefined, t208052, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208063 = ({ const Value t208053[] = {K2_87393, ({ const Value t208054 = K2_87393; ({ const Value t208055[] = {X_87402, Value(60.0)}; invoke(t208054, NM(592), SITE(131177), t208055, uint32_t(2)); }); }), add(({ const Value t208056 = K2_87393; ({ const Value t208057[] = {({ const Value t208058 = get(K2_87393, NM(500), SITE(131178)); ({ const Value t208059[] = {add(X_87402, Value(2.6))}; invoke(t208058, NM(42), SITE(131179), t208059, uint32_t(1)); }); }), Value(60.0)}; invoke(t208056, NM(593), SITE(131180), t208057, uint32_t(2)); }); }), Value(2.0)), m3_87403, ({ const Value t208060 = K2_87393; ({ const Value t208061[] = {get(K2_87393, NM(49), SITE(131181)), Value(0.7)}; invoke(t208060, NM(555), SITE(131182), t208061, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t208053, uint32_t(5)); }); Value t208064 = Value(function(w14440, "", 1, {sd_87395, i_87401}, 2)); f3149(K2_87393, t208063, t208064, ({ const Value t208062[] = {K2_87393}; call(G.near6_3171, undefined, t208062, uint32_t(1)); }), i_87401, 5.2, X_87402); });
return undefined;
}
// condos 109989
Value w14573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88000 = c[0]; Value i_88001 = c[1]; Value T6_88002 = c[2]; 
const Value t209362 = T6_88002; needObject(t209362); Value r4_88003 = get(t209362, NM(61), SITE(131900)); const Value t209363 = K2_88000; needObject(t209363); Value c2_88004 = get(t209363, NM(186), SITE(131901)); Value css12_88005 = get(t209363, NM(555), SITE(131902)); Value L5_88006 = get(t209363, NM(207), SITE(131903)); Value m3_88007 = get(T6_88002, NM(302), SITE(131904)); Value P15_88008 = ({ const Value t209364[] = {K2_88000, i_88001, T6_88002}; call(G.begin_3421, undefined, t209364, uint32_t(3)); }); Value l_88009 = Value(array());
{ double e_88010 = 0.0;
for (; (e_88010 < 11.0); (e_88010 = (e_88010 + 1.0))) {
{
double h4_88011 = ({ double t209367 = (26.0 + (92.0 * Jpow(num(({ const Value t209366[] = {get(i_88001, NM(492), SITE(131905)), Value(e_88010), Value(1.0)}; call(G.hash_268, undefined, t209366, uint32_t(3)); })), 1.4))); (t209367 * (1.0 - (0.05 * std::fabs((e_88010 - 5.0))))); }); double w_88012 = (14.0 + (12.0 * num(({ const Value t209368[] = {get(i_88001, NM(492), SITE(131906)), Value(e_88010), Value(2.0)}; call(G.hash_268, undefined, t209368, uint32_t(3)); })))); double x_88013 = ({ double t209370 = ((e_88010 - 5.5) * 21.0); (t209370 + (9.0 * num(({ const Value t209369[] = {get(i_88001, NM(492), SITE(131907)), Value(e_88010), Value(3.0)}; call(G.hash_268, undefined, t209369, uint32_t(3)); })))); });
(void)({ const Value t209371 = l_88009; ({ const Value t209372[] = {listed({({ const Value t209373[] = {get(i_88001, NM(492), SITE(131908)), Value(e_88010), Value(4.0)}; call(G.hash_268, undefined, t209373, uint32_t(3)); }), Value(x_88013), Value(w_88012), Value(h4_88011), Value(e_88010)})}; invoke(t209371, NM(2), SITE(131909), t209372, uint32_t(1)); }); });
}
} }
(void)({ const Value t209374 = l_88009; ({ const Value t209375[] = {Value(function(w14574, "", 2, {}, 2))}; invoke(t209374, NM(78), SITE(131910), t209375, uint32_t(1)); }); });
for (Walk t209376(l_88009); t209376.next();) { const Value t209377 = listOf(t209376.now()); Value k_88016 = element(t209377, 0.0); Value x_88017 = element(t209377, 1.0); Value w_88018 = element(t209377, 2.0); Value h4_88019 = element(t209377, 3.0); Value e_88020 = element(t209377, 4.0);
{
bool glass3_88021 = less(k_88016, Value(0.4), 0); Value q2_88022 = ({ const Value t209378 = T6_88002; ({ const Value t209379[] = {(glass3_88021 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t209380 = G.PASTEL_3414; element(t209380, Jmod(num(e_88020), 8.0)); }))}; invoke(t209378, NM(559), SITE(131911), t209379, uint32_t(1)); }); });
(void)({ const Value t209381 = P15_88008; ({ const Value t209382[] = {x_88017, Value((-2.0)), w_88018, add(h4_88019, Value(2.0)), q2_88022}; invoke(t209381, NM(476), SITE(131912), t209382, uint32_t(5)); }); });
if (less(k_88016, Value(0.7), 1)) {
(void)({ const Value t209383 = P15_88008; ({ const Value t209384[] = {add(x_88017, Value((num(w_88018) * 0.25))), h4_88019, Value((num(w_88018) * 0.5)), Value(5.0), q2_88022}; invoke(t209383, NM(476), SITE(131913), t209384, uint32_t(5)); }); });
} else {
if (less(k_88016, Value(0.5), 1)) {
(void)({ const Value t209385 = P15_88008; ({ const Value t209386[] = {listed({listed({x_88017, h4_88019}), listed({add(x_88017, Value((num(w_88018) * 0.5))), add(h4_88019, Value(9.0))}), listed({add(x_88017, w_88018), h4_88019})}), q2_88022}; invoke(t209385, NM(562), SITE(131914), t209386, uint32_t(2)); }); });
}
}
if (less(m3_88007, Value(0.5), 1)) {
(void)({ const Value t209387 = P15_88008; ({ const Value t209388[] = {({ const Value t209389 = global(NM(122), SITE(131915)); ({ const Value t209390[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88019) / 6.0)) | i32(0.0))))}), Value(function(w14575, "", 2, {x_88017, w_88018}, 2))}; invoke(t209389, NM(123), SITE(131916), t209390, uint32_t(2)); }); }), ({ const Value t209391[] = {get(K2_88000, NM(49), SITE(131917)), Value(0.28)}; call(css12_88005, undefined, t209391, uint32_t(2)); }), Value(0.7)}; invoke(t209387, NM(210), SITE(131918), t209388, uint32_t(3)); }); });
}
if (less(get(L5_88006, NM(65), SITE(131919)), Value(0.01), 1)) {
{
double n3_88025 = Jmin(46.0, double(i32(((num(h4_88019) * num(w_88018)) / 26.0)) | i32(0.0)));
{ double v_88026 = 0.0;
for (; (v_88026 < n3_88025); (v_88026 = (v_88026 + 1.0))) {
{
Value on14_88027 = ({ const Value t209393 = L5_88006; ({ const Value t209394[] = {({ const Value t209395[] = {e_88020, Value(v_88026), Value(1.0)}; call(G.hash_268, undefined, t209395, uint32_t(3)); }), ({ const Value t209396[] = {e_88020, Value(v_88026), Value(2.0)}; call(G.hash_268, undefined, t209396, uint32_t(3)); })}; invoke(t209393, NM(154), SITE(131920), t209394, uint32_t(2)); }); });
if (less(on14_88027, Value(0.03), 0)) {
continue;
}
(void)({ const Value t209399 = ({ const Value t209397[] = {(less(({ const Value t209398[] = {e_88020, Value(v_88026), Value(5.0)}; call(G.hash_268, undefined, t209398, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3411), Value((0.85 * num(on14_88027)))}; call(css12_88005, undefined, t209397, uint32_t(2)); }); set(c2_88004, NM(27), t209399, SITE(131921)); t209399; });
(void)({ const Value t209400 = c2_88004; ({ const Value t209401[] = {({ const Value t209402 = P15_88008; ({ const Value t209403[] = {({ Value t209406 = add(x_88017, Value(1.5)); add(t209406, Value(({ double t209405 = (num(w_88018) - 3.0); (t209405 * num(({ const Value t209404[] = {e_88020, Value(v_88026), Value(3.0)}; call(G.hash_268, undefined, t209404, uint32_t(3)); }))); }))); })}; invoke(t209402, NM(477), SITE(131922), t209403, uint32_t(1)); }); }), ({ const Value t209407 = P15_88008; ({ const Value t209408[] = {Value((4.0 + ({ double t209410 = (num(h4_88019) - 6.0); (t209410 * num(({ const Value t209409[] = {e_88020, Value(v_88026), Value(4.0)}; call(G.hash_268, undefined, t209409, uint32_t(3)); }))); })))}; invoke(t209407, NM(560), SITE(131923), t209408, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t209400, NM(46), SITE(131924), t209401, uint32_t(4)); }); });
}
} }
if (less(k_88016, Value(0.5), 1)) {
(void)({ const Value t209411[] = {K2_88000, P15_88008, listed({listed({listed({x_88017, h4_88019}), listed({add(x_88017, w_88018), h4_88019})})}), ({ Value t209413 = G.NEON3_3169; element(t209413, ({ Value t209412 = G.TUBES_3416; element(t209412, Jmod(num(e_88020), 7.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t209411, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88003; undefined; });
return undefined;
}
// rail_ 110386
double f14609(double x_88282) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88282 + 62.0) * 0.115))))) * (1.0 - ((x_88282 + 62.0) / 150.0))));
}
// function 110537
Value w14620(const Call& c) { (void)c;   const Value K2_88363 = c.fn->held_()[0]; const Value i_88364 = c.fn->held_()[1];  Value X_88379 = c[0]; 
return ({ const Value t210812 = get(K2_88363, NM(104), SITE(132725)); ({ const Value t210813[] = {X_88379, Value((num(get(i_88364, NM(493), SITE(132726))) - 3.0))}; invoke(t210812, NM(81), SITE(132727), t210813, uint32_t(2)); }); });
}
// dockers 113682
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90144 = c[0]; Value q2_90145 = c[1]; Value T6_90146 = c[2]; 
Value P15_90147 = ({ const Value t216068[] = {K2_90144, T6_90146}; call(G.S02_3526, undefined, t216068, uint32_t(2)); }); Value f3_90148 = get(T6_90146, NM(204), SITE(135775)); double u_90149 = (2.4 * std::sin((num(get(K2_90144, NM(502), SITE(135776))) * 0.3)));
(void)({ const Value t216069 = P15_90147; ({ const Value t216070[] = {Value((u_90149 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216071[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90148, undefined, t216071, uint32_t(1)); })}; invoke(t216069, NM(476), SITE(135777), t216070, uint32_t(5)); }); });
(void)({ const Value t216072 = P15_90147; ({ const Value t216073[] = {listed({listed({listed({Value((u_90149 - 1.0)), Value(1.2)}), listed({Value((u_90149 - 0.9)), Value(2.2)}), listed({Value((u_90149 + 0.3)), Value(2.2)}), listed({Value((u_90149 + 0.5)), Value(1.2)})})}), ({ const Value t216074[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90148, undefined, t216074, uint32_t(1)); }), Value(1.4)}; invoke(t216072, NM(210), SITE(135778), t216073, uint32_t(3)); }); });
(void)({ const Value t216075[] = {K2_90144, P15_90147, Value((u_90149 - 0.3)), Value(0.95), ({ const Value t216076[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90148, undefined, t216076, uint32_t(1)); }), ({ const Value t216077[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90148, undefined, t216077, uint32_t(1)); })}; call(G.body_3494, undefined, t216075, uint32_t(6)); });
(void)({ const Value t216078 = P15_90147; ({ const Value t216079[] = {listed({listed({listed({Value((u_90149 + 1.0)), Value(0.1)}), listed({Value((u_90149 + 1.0)), Value(2.4)})})}), ({ const Value t216080[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90148, undefined, t216080, uint32_t(1)); }), Value(1.7)}; invoke(t216078, NM(210), SITE(135779), t216079, uint32_t(3)); }); });
(void)({ const Value t216081 = P15_90147; ({ const Value t216082[] = {Value((u_90149 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216083[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90148, undefined, t216083, uint32_t(1)); })}; invoke(t216081, NM(476), SITE(135780), t216082, uint32_t(5)); }); });
(void)({ const Value t216084 = P15_90147; ({ const Value t216085[] = {({ const Value t216086[] = {Value(double(i32(num(get(q2_90145, NM(495), SITE(135781)))) & i32(255.0))), Value((u_90149 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t216086, uint32_t(7)); }), ({ const Value t216087[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90148, undefined, t216087, uint32_t(1)); })}; invoke(t216084, NM(562), SITE(135782), t216085, uint32_t(2)); }); });
for (Walk t216088(listed({Value((-0.7)), Value(0.5)})); t216088.next();) { Value a2_90150 = t216088.now();
(void)({ const Value t216089 = P15_90147; ({ const Value t216090[] = {add(Value(u_90149), a2_90150), Value(0.3), Value(0.3), ({ const Value t216091[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90148, undefined, t216091, uint32_t(1)); })}; invoke(t216089, NM(349), SITE(135783), t216090, uint32_t(4)); }); });
}
{ double e_90151 = 0.0;
for (; (e_90151 < 3.0); (e_90151 = (e_90151 + 1.0))) {
(void)({ const Value t216093 = K2_90144; ({ const Value t216094[] = {({ Value t216095 = add(get(q2_90145, NM(103), SITE(135784)), Value(5.0)); add(t216095, Value((e_90151 * 1.4))); }), get(q2_90145, NM(493), SITE(135785)), ({ Obj* t216096 = object(5); copyInto(t216096, ({ const Value t216097 = K2_90144; ({ const Value t216098[] = {({ Value t216099 = get(q2_90145, NM(495), SITE(135786)); add(t216099, Value(e_90151)); })}; invoke(t216097, NM(631), SITE(135787), t216098, uint32_t(1)); }); })); t216096->put(NM(370), Value((truthy(double(i32(e_90151) & i32(1.0))) ? (-1.0) : 1.0))); t216096->put(NM(297), Value(1.0)); t216096->put(NM(469), ({ Value t216100 = listed({TX(13202), TX(12930), TX(13201)}); element(t216100, e_90151); })); t216096->put(NM(361), ((e_90151 == 1.0) ? TX(1076) : TX(500))); Value{t216096}; })}; invoke(t216093, NM(505), SITE(135788), t216094, uint32_t(3)); }); });
} }
return undefined;
}
// inTown 113782
Value w14890(const Call& c) { (void)c;     Value K2_90172 = c[0]; Value X_90173 = c[1]; Value t216110 = c[2]; if (t216110.undef()) t216110 = Value(60.0); Value e_90174 = t216110; 
return ({ const Value t216111 = get(K2_90172, NM(450), SITE(135789)); ({ const Value t216112[] = {Value(function(w14891, "", 1, {X_90173, e_90174}, 2))}; invoke(t216111, NM(73), SITE(135790), t216112, uint32_t(1)); }); });
}
// green 115510
Value w15042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90630 = c[0]; Value y_90631 = c[1]; Value w_90632 = c[2]; Value h4_90633 = c[3]; Value sd_90634 = c[4]; Value t216878 = c[5]; if (t216878.undef()) t216878 = Value(1.0); Value dense_90635 = t216878; 
const Value t216879 = self; needObject(t216879); Value c2_90636 = get(t216879, NM(186), SITE(136347)); double n3_90637 = Jmax(2.0, Jround((((num(w_90632) / Jmax(num(h4_90633), 0.8)) * 1.5) * num(dense_90635))));
{ double e_90638 = 0.0;
for (; (e_90638 < 2.0); (e_90638 = (e_90638 + 1.0))) {
{
(void)({ const Value t216881 = c2_90636; invoke(t216881, NM(119), SITE(136348), nullptr, uint32_t(0)); });
{ double i_90639 = 0.0;
for (; (i_90639 < n3_90637); (i_90639 = (i_90639 + 1.0))) {
{
double r4_90640 = (num(h4_90633) * (0.42 + (0.3 * num(({ const Value t216883[] = {sd_90634, Value(i_90639), Value(e_90638)}; call(G.hash_268, undefined, t216883, uint32_t(3)); }))))); Value X_90641 = add(x_90630, Value(((({ double t216885 = (i_90639 + 0.2); (t216885 + (0.6 * num(({ const Value t216884[] = {sd_90634, Value(i_90639), Value((e_90638 + 3.0))}; call(G.hash_268, undefined, t216884, uint32_t(3)); })))); }) * num(w_90632)) / n3_90637))); Value Y_90642 = ({ Value t216889 = add(y_90631, Value((r4_90640 * 0.6))); add(t216889, Value(({ double t216888 = ({ double t216887 = (num(h4_90633) * 0.3); (t216887 * num(({ const Value t216886[] = {sd_90634, Value(i_90639), Value((e_90638 + 5.0))}; call(G.hash_268, undefined, t216886, uint32_t(3)); }))); }); (t216888 * (truthy(e_90638) ? 1.0 : 0.4)); }))); });
(void)({ const Value t216890 = c2_90636; ({ const Value t216891[] = {add(X_90641, Value(r4_90640)), Y_90642}; invoke(t216890, NM(326), SITE(136349), t216891, uint32_t(2)); }); });
(void)({ const Value t216892 = c2_90636; ({ const Value t216893[] = {X_90641, Y_90642, Value(r4_90640), Value(0.0), Value(G.TAU47_3620)}; invoke(t216892, NM(275), SITE(136350), t216893, uint32_t(5)); }); });
}
} }
(void)({ const Value t216897 = ({ const Value t216894 = self; ({ const Value t216895[] = {({ Value t216896 = G.LEAFS_3630; element(t216896, double(i32(num(add(sd_90634, Value(e_90638)))) & i32(3.0))); })}; invoke(t216894, NM(806), SITE(136351), t216895, uint32_t(1)); }); }); set(c2_90636, NM(27), t216897, SITE(136352)); t216897; });
(void)({ const Value t216898 = c2_90636; invoke(t216898, NM(204), SITE(136353), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 115608
Value f15048(double i_90657, Value sd_90655) { Globals& G = *now_; 
return ({ const Value t216931[] = {sd_90655, Value(61.0), Value(i_90657)}; call(G.hash_268, undefined, t216931, uint32_t(3)); });
}
// W9 115707
double f15065(double u_90744, Value w_90737) { 
return (num(w_90737) * ((0.34 + (0.16 * Jpow(((2.0 * u_90744) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_90744) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// shop 120285
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92088 = c[0]; Value i_92089 = c[1]; Value B14_92090 = c[2]; Value T6_92091 = c[3]; 
(void)({ const double t220446 = 1.0; set(get(K2_92088, NM(186), SITE(138310)), NM(290), Value(t220446), SITE(138311)); t220446; });
Value P15_92092 = ({ const Value t220447[] = {K2_92088, ({ const Value t220448 = B14_92090; ({ const Value t220449[] = {Value(0.0)}; invoke(t220448, NM(477), SITE(138312), t220449, uint32_t(1)); }); }), ({ const Value t220450 = B14_92090; ({ const Value t220451[] = {Value(0.0)}; invoke(t220450, NM(560), SITE(138313), t220451, uint32_t(1)); }); }), get(B14_92090, NM(302), SITE(138314)), get(T6_92091, NM(190), SITE(138315))}; call(G.pen5_3174, undefined, t220447, uint32_t(5)); }); Value mat5_92093 = Value(function(w15359, "mat5", 1, {K2_92088, T6_92091}, 2));
(void)({ const Value t220452 = Value(function(w15360, "", 1, {T6_92091}, 2)); set(mat5_92093, NM(1750), t220452, SITE(138316)); t220452; });
(void)({ const Value t220453 = G.SHOP2_3810; const Value t220454 = element(t220453, ({ const Value t220455[] = {i_92089}; call(G.kindOf7_3803, undefined, t220455, uint32_t(1)); })); ({ const Value t220456[] = {K2_92088, i_92089, B14_92090, T6_92091, P15_92092, mat5_92093}; call(t220454, t220453, t220456, uint32_t(6)); }); });
return undefined;
}
// function 120927
Value w15404(const Call& c) { (void)c;     const Value t220848 = listOf(c[0]); Value x_92271 = element(t220848, 0.0); Value y_92272 = element(t220848, 1.0); 
return listed({listed({listed({Value((num(x_92271) - 4.0)), Value(0.0)}), listed({x_92271, y_92272})}), listed({listed({add(x_92271, Value(4.0)), Value(0.0)}), listed({x_92271, y_92272})})});
}
// suitrack 121318
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92545 = c[0]; Value q2_92546 = c[1]; Value T6_92547 = c[2]; 
Value P15_92548 = ({ const Value t221574[] = {K2_92545, T6_92547}; call(G.small8_3839, undefined, t221574, uint32_t(2)); }); Value f3_92549 = get(T6_92547, NM(204), SITE(139040));
(void)({ const Value t221575 = P15_92548; ({ const Value t221576[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t221577[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92549, undefined, t221577, uint32_t(1)); })}; invoke(t221575, NM(476), SITE(139041), t221576, uint32_t(5)); }); });
(void)({ const Value t221578 = P15_92548; ({ const Value t221579[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t221580[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92549, undefined, t221580, uint32_t(1)); })}; invoke(t221578, NM(476), SITE(139042), t221579, uint32_t(5)); }); });
(void)({ const Value t221581 = P15_92548; ({ const Value t221582[] = {TX(13655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t221583 = K2_92545; ({ const Value t221584[] = {G.WHITE24_3828, Value(0.9)}; invoke(t221583, NM(555), SITE(139043), t221584, uint32_t(2)); }); })}; invoke(t221581, NM(39), SITE(139044), t221582, uint32_t(5)); }); });
for (Walk t221585(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t221585.next();) { Value x_92550 = t221585.now();
(void)({ Value t221591 = ({ const Value t221586 = P15_92548; ({ const Value t221587[] = {x_92550}; invoke(t221586, NM(477), SITE(139045), t221587, uint32_t(1)); }); }); Value t221592 = ({ const Value t221588 = P15_92548; ({ const Value t221589[] = {Value(0.25)}; invoke(t221588, NM(560), SITE(139046), t221589, uint32_t(1)); }); }); double t221593 = (num(get(T6_92547, NM(302), SITE(139047))) * 0.95); f3692(K2_92545, t221591, t221592, t221593, made(SHAPE(2203), {Value(1.0), Value(({ double t221590 = (num(get(q2_92546, NM(495), SITE(139048))) * 5.0); (t221590 + (num(x_92550) * 10.0)); })), TX(499), Value(true)})); });
}
return undefined;
}
// kannon 125056
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93678 = c[0]; Value i_93679 = c[1]; Value T6_93680 = c[2]; 
(void)({ const double t223640 = 0.9; set(get(K2_93678, NM(186), SITE(140015)), NM(290), Value(t223640), SITE(140016)); t223640; });
Value P15_93681 = ({ const Value t223641[] = {K2_93678, get(T6_93680, NM(477), SITE(140017)), add(get(T6_93680, NM(8), SITE(140018)), Value(1.0)), Value((num(get(T6_93680, NM(302), SITE(140019))) * 0.46)), get(T6_93680, NM(49), SITE(140020))}; call(G.pen6_3895, undefined, t223641, uint32_t(5)); }); Value q2_93682 = ({ const Value t223642 = T6_93680; ({ const Value t223643[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t223642, NM(559), SITE(140021), t223643, uint32_t(1)); }); }); Value dk_93683 = ({ const Value t223644 = T6_93680; ({ const Value t223645[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t223644, NM(559), SITE(140022), t223645, uint32_t(1)); }); }); double k_93684 = 0.62;

(void)({ const Value t223646 = P15_93681; ({ const Value t223647[] = {Value(f15653((-14.0), k_93684)), Value(0.0), Value(f15653(28.0, k_93684)), Value(6.0), ({ const Value t223648 = T6_93680; ({ const Value t223649[] = {G.CONC2_4028}; invoke(t223648, NM(559), SITE(140023), t223649, uint32_t(1)); }); })}; invoke(t223646, NM(476), SITE(140024), t223647, uint32_t(5)); }); });
(void)({ const Value t223650 = P15_93681; ({ const Value t223651[] = {listed({listed({Value(f15653((-11.0), k_93684)), Value(6.0)}), listed({Value(f15653((-13.0), k_93684)), Value(34.0), Value(f15653((-10.0), k_93684)), Value(52.0)}), listed({Value(f15653((-12.0), k_93684)), Value(66.0), Value(f15653((-7.0), k_93684)), Value(72.0)}), listed({Value(f15653((-5.0), k_93684)), Value(74.0), Value(f15653((-4.0), k_93684)), Value(76.0)}), listed({Value(f15653((-6.4), k_93684)), Value(82.0), Value(f15653((-4.0), k_93684)), Value(90.0)}), listed({Value(f15653(0.0, k_93684)), Value(97.0), Value(f15653(4.0, k_93684)), Value(90.0)}), listed({Value(f15653(6.4, k_93684)), Value(82.0), Value(f15653(4.0, k_93684)), Value(76.0)}), listed({Value(f15653(5.0, k_93684)), Value(74.0), Value(f15653(7.0, k_93684)), Value(72.0)}), listed({Value(f15653(12.0, k_93684)), Value(66.0), Value(f15653(10.0, k_93684)), Value(52.0)}), listed({Value(f15653(13.0, k_93684)), Value(34.0), Value(f15653(11.0, k_93684)), Value(6.0)})}), q2_93682}; invoke(t223650, NM(747), SITE(140025), t223651, uint32_t(2)); }); });
(void)({ const Value t223652 = P15_93681; ({ const Value t223653[] = {listed({listed({listed({Value(f15653((-7.0), k_93684)), Value(60.0)}), listed({Value(f15653((-3.0), k_93684)), Value(40.0)}), listed({Value(f15653((-4.0), k_93684)), Value(8.0)})}), listed({listed({Value(f15653(7.0, k_93684)), Value(60.0)}), listed({Value(f15653(3.0, k_93684)), Value(40.0)}), listed({Value(f15653(5.0, k_93684)), Value(8.0)})}), listed({listed({Value(f15653((-6.0), k_93684)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15653(6.0, k_93684)), Value(66.0)})}), listed({listed({Value(f15653((-3.0), k_93684)), Value(82.0)}), listed({Value(f15653(3.0, k_93684)), Value(82.0)})})}), dk_93683, Value(1.0)}; invoke(t223652, NM(210), SITE(140026), t223653, uint32_t(3)); }); });
(void)({ const Value t223654 = P15_93681; ({ const Value t223655[] = {listed({listed({Value(f15653((-3.6), k_93684)), Value(85.0)}), listed({Value(f15653((-3.4), k_93684)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15653(3.4, k_93684)), Value(79.4), Value(f15653(3.6, k_93684)), Value(85.0)}), listed({Value(f15653(2.6, k_93684)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15653((-2.6), k_93684)), Value(89.6), Value(f15653((-3.6), k_93684)), Value(85.0)})}), ({ const Value t223656 = T6_93680; ({ const Value t223657[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t223656, NM(559), SITE(140027), t223657, uint32_t(1)); }); }), Value(false)}; invoke(t223654, NM(747), SITE(140028), t223655, uint32_t(3)); }); });
if (less(get(P15_93681, NM(302), SITE(140029)), Value(0.5), 1)) {
{
for (Walk t223658(listed({Value((-1.0)), Value(1.0)})); t223658.next();) { Value d_93687 = t223658.now();
(void)({ const Value t223659 = P15_93681; ({ const Value t223660[] = {listed({listed({Value((num(d_93687) * f15653(0.8, k_93684))), Value(85.2)}), listed({Value((num(d_93687) * f15653(1.7, k_93684))), Value(84.7), Value((num(d_93687) * f15653(2.6, k_93684))), Value(85.2)})}), null, dk_93683}; invoke(t223659, NM(747), SITE(140030), t223660, uint32_t(3)); }); });
}
(void)({ const Value t223661 = P15_93681; ({ const Value t223662[] = {listed({listed({Value(f15653((-0.9), k_93684)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15653(0.9, k_93684)), Value(81.4)})}), null, dk_93683}; invoke(t223661, NM(747), SITE(140031), t223662, uint32_t(3)); }); });
(void)({ const Value t223663 = P15_93681; ({ const Value t223664[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15653(0.3, k_93684)), Value(83.0)}), listed({Value(f15653((-0.3), k_93684)), Value(82.8)})})}), dk_93683, Value(0.8)}; invoke(t223663, NM(210), SITE(140032), t223664, uint32_t(3)); }); });
}
}
(void)({ const Value t223665 = P15_93681; ({ const Value t223666[] = {listed({listed({Value(f15653((-3.2), k_93684)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15653(3.2, k_93684)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15653((-3.2), k_93684)), Value(89.6)})}), dk_93683, Value(false)}; invoke(t223665, NM(747), SITE(140033), t223666, uint32_t(3)); }); });
(void)({ const Value t223667 = P15_93681; ({ const Value t223668[] = {listed({listed({Value(f15653((-3.0), k_93684)), Value(60.0)}), listed({Value(f15653((-1.4), k_93684)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15653(1.4, k_93684)), Value(63.6), Value(f15653(3.0, k_93684)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15653((-3.0), k_93684)), Value(60.0)})}), q2_93682}; invoke(t223667, NM(747), SITE(140034), t223668, uint32_t(2)); }); });
if (less(({ const Value t223669[] = {K2_93678}; call(G.eve3_3904, undefined, t223669, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223670[] = {K2_93678, P15_93681, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t223670, uint32_t(8)); });
}
return undefined;
}
// zengarden 125563
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94046 = c[0]; Value i_94047 = c[1]; Value T6_94048 = c[2]; 
Value P15_94049 = ({ const Value t224827[] = {K2_94046, T6_94048}; call(G.at10_4012, undefined, t224827, uint32_t(2)); }); Value f3_94050 = ({ const Value t224828[] = {K2_94046}; call(G.near6_3171, undefined, t224828, uint32_t(1)); }); Value s2_94051 = get(i_94047, NM(492), SITE(140632));
(void)({ const Value t224829 = P15_94049; ({ const Value t224830[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224831[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94050, undefined, t224831, uint32_t(1)); })}; invoke(t224829, NM(476), SITE(140633), t224830, uint32_t(5)); }); });
(void)({ const Value t224832 = P15_94049; ({ const Value t224833[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224834[] = {element(G.TILE5_4000, 0.0)}; call(f3_94050, undefined, t224834, uint32_t(1)); })}; invoke(t224832, NM(562), SITE(140634), t224833, uint32_t(2)); }); });
(void)({ const Value t224835[] = {K2_94046, P15_94049, listed({listed({Value((-13.0)), Value(7.0), TX(2477)}), listed({Value((-4.0)), Value(8.0), TX(2439)}), listed({Value(9.0), Value(7.0), TX(1820)}), listed({Value(14.0), Value(9.0), TX(2439)})}), s2_94051}; call(G.trees_4017, undefined, t224835, uint32_t(4)); });
(void)({ const Value t224836 = P15_94049; ({ const Value t224837[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224838[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94050, undefined, t224838, uint32_t(1)); })}; invoke(t224836, NM(476), SITE(140635), t224837, uint32_t(5)); }); });
(void)({ const Value t224839 = P15_94049; ({ const Value t224840[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224841[] = {element(G.TILE5_4000, 0.0)}; call(f3_94050, undefined, t224841, uint32_t(1)); })}; invoke(t224839, NM(562), SITE(140636), t224840, uint32_t(2)); }); });
(void)({ const Value t224842 = P15_94049; ({ const Value t224843[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t224844[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94050, undefined, t224844, uint32_t(1)); })}; invoke(t224842, NM(562), SITE(140637), t224843, uint32_t(2)); }); });
Value l_94052 = Value(array());
{ double e_94053 = 1.0;
for (; (e_94053 < 8.0); (e_94053 = (e_94053 + 1.0))) {
(void)({ const Value t224846 = l_94052; ({ const Value t224847[] = {listed({listed({Value(((-15.0) - (e_94053 * 0.31))), Value((0.3 - (e_94053 * 0.19)))}), listed({Value((15.0 + (e_94053 * 0.31))), Value((0.3 - (e_94053 * 0.19)))})})}; invoke(t224846, NM(2), SITE(140638), t224847, uint32_t(1)); }); });
} }
(void)({ const Value t224848 = P15_94049; ({ const Value t224849[] = {l_94052, ({ const Value t224850[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94050, undefined, t224850, uint32_t(1)); }), Value(0.8)}; invoke(t224848, NM(210), SITE(140639), t224849, uint32_t(3)); }); });
for (Walk t224851(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t224851.next();) { const Value t224852 = listOf(t224851.now()); Value a2_94054 = element(t224852, 0.0); Value b_94055 = element(t224852, 1.0); Value r4_94056 = element(t224852, 2.0);
{
(void)({ const Value t224853 = P15_94049; ({ const Value t224854[] = {({ const Value t224855[] = {s2_94051, a2_94054, Value((num(b_94055) - 0.2)), Value((num(r4_94056) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3187, undefined, t224855, uint32_t(7)); }), ({ const Value t224856[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94050, undefined, t224856, uint32_t(1)); }), Value(false)}; invoke(t224853, NM(562), SITE(140640), t224854, uint32_t(3)); }); });
(void)({ const Value t224857 = P15_94049; ({ const Value t224858[] = {({ const Value t224859[] = {add(s2_94051, a2_94054), a2_94054, add(b_94055, Value((num(r4_94056) * 0.4))), r4_94056, Value((num(r4_94056) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3187, undefined, t224859, uint32_t(7)); }), ({ const Value t224860[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94050, undefined, t224860, uint32_t(1)); })}; invoke(t224857, NM(562), SITE(140641), t224858, uint32_t(2)); }); });
}
}
return undefined;
}
// spa 126096
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value t_94352 = c[0]; 
return Value(Jmin(1.0, ({ double t225510 = (0.06 + (0.4 * num(({ const Value t225508[] = {t_94352, Value(10.0), Value(2.0)}; call(G.bump2_4068, undefined, t225508, uint32_t(3)); })))); (t225510 + (0.9 * num(({ const Value t225509[] = {t_94352, Value(19.0), Value(2.2)}; call(G.bump2_4068, undefined, t225509, uint32_t(3)); })))); })));
}
// stonelantern 126218
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94405 = c[0]; Value q2_94406 = c[1]; Value T6_94407 = c[2]; 
Value P15_94408 = ({ const Value t225730[] = {K2_94405, T6_94407}; call(G.at11_4051, undefined, t225730, uint32_t(2)); }); double n3_94409 = (1.0 + double(i32((num(({ const Value t225731 = T6_94407; ({ const Value t225732[] = {Value(1.0)}; invoke(t225731, NM(61), SITE(141083), t225732, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t225733 = T6_94407; ({ const Value t225734[] = {get(T6_94407, NM(7), SITE(141084)), get(T6_94407, NM(8), SITE(141085)), Value(0.6)}; invoke(t225733, NM(239), SITE(141086), t225734, uint32_t(3)); }); });
{ double e_94410 = 0.0;
for (; (e_94410 < n3_94409); (e_94410 = (e_94410 + 1.0))) {
(void)({ const Value t225736[] = {K2_94405, P15_94408, Value(((e_94410 - ((n3_94409 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t225737[] = {get(q2_94406, NM(495), SITE(141087)), Value(e_94410)}; call(G.hash_268, undefined, t225737, uint32_t(2)); })))))}; call(G.lantern_4006, undefined, t225736, uint32_t(4)); });
} }
return undefined;
}
// deliveryman 126556
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94679 = c[0]; Value q2_94680 = c[1]; Value T6_94681 = c[2]; 
(void)({ const Value t226508[] = {K2_94679, get(q2_94680, NM(103), SITE(141554)), get(q2_94680, NM(493), SITE(141555)), get(q2_94680, NM(495), SITE(141556)), Value(36.0), Value(1.3), Value(object()), Value(function(w15797, "", 3, {K2_94679, q2_94680, T6_94681}, 2))}; call(G.goes_4016, undefined, t226508, uint32_t(8)); });
return undefined;
}
// jogger 126700
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94774 = c[0]; Value q2_94775 = c[1]; Value T6_94776 = c[2]; 
(void)({ const Value t226865[] = {K2_94774, get(q2_94775, NM(103), SITE(141763)), get(q2_94775, NM(493), SITE(141764)), get(q2_94775, NM(495), SITE(141765)), Value(80.0), Value(2.9), Value(object()), Value(function(w15812, "", 3, {K2_94774, q2_94775}, 2))}; call(G.goes_4016, undefined, t226865, uint32_t(8)); });
return undefined;
}
// couple 126754
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94809 = c[0]; Value q2_94810 = c[1]; Value T6_94811 = c[2]; 
Value P15_94812 = ({ const Value t226991[] = {K2_94809, T6_94811}; call(G.at11_4051, undefined, t226991, uint32_t(2)); });
(void)({ const Value t226992 = P15_94812; ({ const Value t226993[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t226995 = ({ const Value t226994[] = {K2_94809}; call(G.near6_3171, undefined, t226994, uint32_t(1)); }); ({ const Value t226996[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226995, undefined, t226996, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_94812, NM(302), SITE(141857))))))}; invoke(t226992, NM(210), SITE(141858), t226993, uint32_t(3)); }); });
(void)({ const Value t226997 = K2_94809; ({ const Value t226998[] = {Value((num(get(q2_94810, NM(103), SITE(141859))) - 0.3)), get(q2_94810, NM(493), SITE(141860)), ({ Obj* t226999 = object(3); copyInto(t226999, ({ const Value t227000 = K2_94809; ({ const Value t227001[] = {get(q2_94810, NM(495), SITE(141861))}; invoke(t227000, NM(631), SITE(141862), t227001, uint32_t(1)); }); })); t226999->put(NM(361), TX(1320)); t226999->put(NM(370), Value(1.0)); Value{t226999}; })}; invoke(t226997, NM(505), SITE(141863), t226998, uint32_t(3)); }); });
(void)({ const Value t227002 = K2_94809; ({ const Value t227003[] = {add(get(q2_94810, NM(103), SITE(141864)), Value(0.35)), get(q2_94810, NM(493), SITE(141865)), ({ Obj* t227004 = object(3); copyInto(t227004, ({ const Value t227005 = K2_94809; ({ const Value t227006[] = {add(get(q2_94810, NM(495), SITE(141866)), Value(47.0))}; invoke(t227005, NM(631), SITE(141867), t227006, uint32_t(1)); }); })); t227004->put(NM(361), TX(1320)); t227004->put(NM(370), Value((-1.0))); Value{t227004}; })}; invoke(t227002, NM(505), SITE(141868), t227003, uint32_t(3)); }); });
return undefined;
}
// lanternrow 127002
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95006 = c[0]; Value q2_95007 = c[1]; Value T6_95008 = c[2]; 
Value P15_95009 = ({ const Value t227498[] = {K2_95006, T6_95008}; call(G.at11_4051, undefined, t227498, uint32_t(2)); }); double n3_95010 = 7.0; Value w_95011 = ({ const Value t227499[] = {listed({TX(2467), TX(2433), TX(2459), TX(2)}), ({ const Value t227500 = T6_95008; ({ const Value t227501[] = {Value(1.0)}; invoke(t227500, NM(61), SITE(142110), t227501, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t227499, uint32_t(2)); });
(void)({ const Value t227502 = P15_95009; ({ const Value t227503[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t227504 = global(NM(122), SITE(142111)); ({ const Value t227505[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15848, "", 2, {}, 2))}; invoke(t227504, NM(123), SITE(142112), t227505, uint32_t(2)); }); })}), ({ const Value t227507 = ({ const Value t227506[] = {K2_95006}; call(G.near6_3171, undefined, t227506, uint32_t(1)); }); ({ const Value t227508[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t227507, undefined, t227508, uint32_t(1)); }); }), Value(1.1)}; invoke(t227502, NM(210), SITE(142113), t227503, uint32_t(3)); }); });
{ double e_95014 = 0.0;
for (; (e_95014 < n3_95010); (e_95014 = (e_95014 + 1.0))) {
{
double a2_95015 = ((-5.2) + ((e_95014 * 10.4) / (n3_95010 - 1.0))); double y_95016 = (3.3 - (0.5 * std::sin((((a2_95015 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t227510[] = {K2_95006, P15_95009, Value(a2_95015), Value((y_95016 - 0.5)), Value(0.55), Value(0.8), w_95011, (less(({ const Value t227511 = T6_95008; ({ const Value t227512[] = {Value(2.0)}; invoke(t227511, NM(61), SITE(142114), t227512, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t227513 = T6_95008; ({ const Value t227514[] = {Value(2.0)}; invoke(t227513, NM(61), SITE(142115), t227514, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3917, undefined, t227510, uint32_t(9)); });
}
} }
return undefined;
}
// mat5 127264
Value f15871(Value q2_95146, Value K2_95133, Value T6_95136) { 
return ({ const Value t227915 = K2_95133; ({ const Value t227916[] = {({ const Value t227917 = T6_95136; ({ const Value t227918[] = {q2_95146}; invoke(t227917, NM(876), SITE(142340), t227918, uint32_t(1)); }); })}; invoke(t227915, NM(555), SITE(142341), t227916, uint32_t(1)); }); });
}
// clip 128784
Value w16002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_95680 = c[0]; 
for (Walk t228803(({ Arr* t228804 = array(2); t228804->push(get(self, NM(256), SITE(142912))); spread(t228804, ({ const Value t228808 = ({ Value t228806; t228806 = ({ const Value t228807 = get(self, NM(2796), SITE(142913)); if (t228807.none()) goto L228805; invoke(t228807, NM(1411), SITE(142914), nullptr, uint32_t(0)); }); L228805: t228806; }); truthy(t228808) ? t228808 : Value(array()); })); Value{t228804}; })); t228803.next();) { Value c2_95681 = t228803.now();
if (truthy(on14_95680)) {
(void)({ const Value t228809 = Value(function(w16003, "", 0, {}, 2)); set(c2_95681, NM(121), t228809, SITE(142915)); t228809; });
} else {
(void)eraseName(c2_95681, NM(121));
}
}
return undefined;
}
// function 129027
Value w16025(const Call& c) { (void)c;   const Value a2_95769 = c.fn->held_()[0]; const Value b_95770 = c.fn->held_()[1]; const Value out10_95771 = c.fn->held_()[2];  Value K2_95772 = c[0]; 
for (Walk t228990(get(K2_95772, NM(461), SITE(143091))); t228990.next();) { Value q2_95773 = t228990.now();
if ((less(get(q2_95773, NM(103), SITE(143092)), a2_95769, 3) && less(get(q2_95773, NM(103), SITE(143093)), b_95770, 0))) {
(void)({ const Value t228991 = out10_95771; ({ const Value t228992[] = {q2_95773}; invoke(t228991, NM(2), SITE(143094), t228992, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// hides 130239
Value w16073(const Call& c) { (void)c;     Value signs_95919 = c[0]; Value X_95920 = c[1]; Value d_95921 = c[2]; Value k_95922 = c[3]; 
return ({ const Value t229187 = signs_95919; ({ const Value t229188[] = {Value(function(w16074, "", 1, {X_95920, d_95921, k_95922}, 2))}; invoke(t229187, NM(73), SITE(143254), t229188, uint32_t(1)); }); });
}
// frost 130746
Value f16093(Value q2_96044, Value sc_96027) { 
return ({ const Value t229340 = sc_96027; ({ const Value t229341[] = {q2_96044}; invoke(t229340, NM(584), SITE(143302), t229341, uint32_t(1)); }); });
}
// sh4 131522
Value f16175(Value q2_96526, double k_96527) { 
return ({ const Value t230162 = q2_96526; ({ const Value t230163[] = {Value(function(w16176, "", 1, {Value(k_96527)}, 2))}; invoke(t230162, NM(16), SITE(143769), t230163, uint32_t(1)); }); });
}
// banyan 133018
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97171 = c[0]; Value d_97172 = c[1]; Value h4_97173 = c[2]; Value t230985 = c[3]; if (t230985.undef()) t230985 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97174 = t230985; 
(void)({ const Value t230986 = self; ({ const Value t230987[] = {X_97171, d_97172}; invoke(t230986, NM(81), SITE(144245), t230987, uint32_t(2)); }); });
double w_97175 = (num(h4_97173) * 0.75);
for (Walk t230988(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t230988.next();) { const Value t230989 = listOf(t230988.now()); Value e_97176 = element(t230989, 0.0); Value g_97177 = element(t230989, 1.0); Value q2_97178 = element(t230989, 2.0);
(void)({ const Value t230990 = self; ({ const Value t230991[] = {Value(({ Value t230992 = add(X_97171, e_97176); (num(t230992) - (num(q2_97178) / 2.0)); })), ({ Value t230993 = add(X_97171, e_97176); add(t230993, Value((num(q2_97178) / 2.0))); }), Value(({ Value t230994 = add(d_97172, g_97177); (num(t230994) - (num(q2_97178) / 2.0)); })), ({ Value t230995 = add(d_97172, g_97177); add(t230995, Value((num(q2_97178) / 2.0))); }), Value(0.0), Value((num(h4_97173) * 0.55)), ({ const Value t230996[] = {get(G.C2_4379, NM(52), SITE(144246)), Value((0.9 + (0.2 * num(q2_97178))))}; call(G.dim10_4378, undefined, t230996, uint32_t(2)); })}; invoke(t230990, NM(476), SITE(144247), t230991, uint32_t(7)); }); });
}
{ double i_97179 = 0.0;
for (; (i_97179 < 9.0); (i_97179 = (i_97179 + 1.0))) {
{
double a2_97180 = (((i_97179 / 9.0) * M_PI) * 2.0); double u_97181 = (0.35 + (0.6 * num(({ const Value t230998[] = {Value(i_97179), Value(671.0), X_97171}; call(G.hash_268, undefined, t230998, uint32_t(3)); }))));
(void)({ const Value t230999 = self; ({ const Value t231000[] = {add(X_97171, Value(((std::cos(a2_97180) * w_97175) * u_97181))), add(d_97172, Value((((std::sin(a2_97180) * w_97175) * u_97181) * 0.7))), Value((truthy(Jmod(i_97179, 3.0)) ? (num(h4_97173) * 0.2) : 0.0)), Value((num(h4_97173) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97179, 3.0) == 0.0))))), ({ const Value t231001[] = {get(G.C2_4379, NM(52), SITE(144248)), Value(0.86)}; call(G.dim10_4378, undefined, t231001, uint32_t(2)); })}; invoke(t230999, NM(725), SITE(144249), t231000, uint32_t(6)); }); });
}
} }
{ double i_97182 = 0.0;
for (; (i_97182 < 9.0); (i_97182 = (i_97182 + 1.0))) {
{
double a2_97183 = (((i_97182 / 8.0) * M_PI) * 2.0); double q2_97184 = ((i_97182 == 8.0) ? 0.0 : (w_97175 * 0.62));
(void)({ const Value t231003 = self; ({ const Value t231004[] = {add(X_97171, Value((std::cos(a2_97183) * q2_97184))), Value((num(h4_97173) * ((i_97182 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97182 * 2.1))))))), add(d_97172, Value(((std::sin(a2_97183) * q2_97184) * 0.72))), Value((num(h4_97173) * (0.26 + (0.05 * num(({ const Value t231005[] = {Value(i_97182), Value(672.0), X_97171}; call(G.hash_268, undefined, t231005, uint32_t(3)); })))))), ({ const Value t231006[] = {c2_97174, Value((0.84 + (0.24 * num(({ const Value t231007[] = {Value(i_97182), Value(673.0), X_97171}; call(G.hash_268, undefined, t231007, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231006, uint32_t(2)); }), Value(0.62)}; invoke(t231003, NM(261), SITE(144250), t231004, uint32_t(6)); }); });
}
} }
return undefined;
}
// hands 134543
Value w16384(const Call& c) { Globals& G = *now_; (void)c;     Value hour_97901 = c[0]; 
double min13_97902 = std::floor(((num(add(hour_97901, Value(G.FAST2_4397))) * 60.0) + 0.000001)); double h4_97903 = ((Jmod((Jmod((min13_97902 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_97904 = ((Jmod((Jmod((min13_97902 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16385(h4_97903, 0.52, 0.085), f16385(m3_97904, 0.84, 0.055)});
}
// put 135723
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98116 = c[0]; Value y_98117 = c[1]; Value z_98118 = c[2]; Value cx_98119 = c[3]; Value cz_98120 = c[4]; Value q2_98121 = c[5]; Value h4_98122 = c[6]; Value col_98123 = c[7]; Value sway2_98124 = c[8]; Value flip4_98125 = c[9]; 
double W9_98126 = ((num(get(q2_98121, NM(4), SITE(145551))) * num(h4_98122)) / 2.0); double H7_98127 = (num(get(q2_98121, NM(140), SITE(145552))) * num(h4_98122)); Value u0_98128 = ({ Value t233519 = get(q2_98121, NM(125), SITE(145553)); add(t233519, Value((truthy(flip4_98125) ? 0.1235 : 0.0015))); }); Value u1_98129 = ({ Value t233520 = get(q2_98121, NM(125), SITE(145554)); add(t233520, Value((truthy(flip4_98125) ? 0.0015 : 0.1235))); }); Value v0_98130 = add(get(q2_98121, NM(296), SITE(145555)), Value(0.1245)); Value v1_98131 = add(get(q2_98121, NM(296), SITE(145556)), Value(0.001)); Value V5_98132 = listed({listed({Value((-1.0)), Value(0.0), u0_98128, v0_98130}), listed({Value(1.0), Value(0.0), u1_98129, v0_98130}), listed({Value(1.0), Value(1.0), u1_98129, v1_98131}), listed({Value((-1.0)), Value(0.0), u0_98128, v0_98130}), listed({Value(1.0), Value(1.0), u1_98129, v1_98131}), listed({Value((-1.0)), Value(1.0), u0_98128, v1_98131})});
if (({ double t233521 = (num(add(get(self, NM(126), SITE(145557)), Value(6.0))) * 24.0); less(Value(t233521), get(get(self, NM(129), SITE(145558)), NM(3419), SITE(145559)), 1); })) {
return undefined;
}
for (Walk t233522(V5_98132); t233522.next();) { const Value t233523 = listOf(t233522.now()); Value a2_98133 = element(t233523, 0.0); Value b_98134 = element(t233523, 1.0); Value u_98135 = element(t233523, 2.0); Value v_98136 = element(t233523, 3.0);
{
double i_98137 = (num(get(self, NM(126), SITE(145560))) * 6.0); double j_98138 = ((num(get(self, NM(126), SITE(145561))) * 24.0) + 20.0);
(void)({ Value t233525 = get(self, NM(116), SITE(145562)); ({ const Value t233524 = add(x_98116, Value(((num(cx_98119) * num(a2_98133)) * W9_98126))); put(t233525, Value(i_98137), t233524); t233524; }); });
(void)({ Value t233527 = get(self, NM(116), SITE(145563)); ({ const Value t233526 = add(y_98117, Value((num(b_98134) * H7_98127))); put(t233527, Value((i_98137 + 1.0)), t233526); t233526; }); });
(void)({ Value t233529 = get(self, NM(116), SITE(145564)); ({ const Value t233528 = add(z_98118, Value(((num(cz_98120) * num(a2_98133)) * W9_98126))); put(t233529, Value((i_98137 + 2.0)), t233528); t233528; }); });
(void)({ const Value t233530 = u_98135; put(get(self, NM(116), SITE(145565)), Value((i_98137 + 3.0)), t233530); t233530; });
(void)({ const Value t233531 = v_98136; put(get(self, NM(116), SITE(145566)), Value((i_98137 + 4.0)), t233531); t233531; });
(void)({ Value t233534 = get(self, NM(125), SITE(145567)); ({ const Value t233533 = ({ const Value t233532[] = {element(col_98123, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233532, uint32_t(3)); }); put(t233534, Value(j_98138), t233533); t233533; }); });
(void)({ Value t233537 = get(self, NM(125), SITE(145568)); ({ const Value t233536 = ({ const Value t233535[] = {element(col_98123, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233535, uint32_t(3)); }); put(t233537, Value((j_98138 + 1.0)), t233536); t233536; }); });
(void)({ Value t233540 = get(self, NM(125), SITE(145569)); ({ const Value t233539 = ({ const Value t233538[] = {element(col_98123, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233538, uint32_t(3)); }); put(t233540, Value((j_98138 + 2.0)), t233539); t233539; }); });
(void)({ Value t233544 = get(self, NM(125), SITE(145570)); ({ const double t233543 = (({ double t233542 = (num(b_98134) * num(sway2_98124)); (t233542 * num(({ const Value t233541[] = {Value((num(h4_98122) * 0.55))}; call(G.clamp4_264, undefined, t233541, uint32_t(1)); }))); }) * 255.0); put(t233544, Value((j_98138 + 3.0)), Value(t233543)); t233543; }); });
({ const Value t233545 = self; const Value t233547 = get(t233545, NM(126), SITE(145571)); const double t233548 = (num(t233547) + 1.0); set(t233545, NM(126), Value(t233548), SITE(145572)); t233548; });
}
}
return undefined;
}
// closed 135903
Value w16472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98286 = c[0]; Value b_98287 = c[1]; 
return ({ const Value t233851 = ({ const Value t233850[] = {get(self, NM(4), SITE(145794)), a2_98286, b_98287}; call(G.locksNear_3590, undefined, t233850, uint32_t(3)); }); ({ const Value t233852[] = {Value(function(w16473, "", 1, {}, 2))}; invoke(t233851, NM(16), SITE(145795), t233852, uint32_t(1)); }); });
}
// function 136179
Value w16540(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98573 = c.fn->held_()[0]; const Value F6_98578 = c.fn->held_()[1]; const Value s2_98602 = c.fn->held_()[2]; const Value side8_98599 = c.fn->held_()[3];  Value v_98603 = c[0]; 
return ({ const Value t234475 = self; ({ const Value t234476[] = {h4_98573, ({ const Value t234477[] = {s2_98602}; call(F6_98578, undefined, t234477, uint32_t(1)); }), Value((num(side8_98599) * num(({ const Value t234478 = v_98603; truthy(t234478) ? t234478 : Value(0.01); }))))}; invoke(t234475, NM(565), SITE(146151), t234476, uint32_t(3)); }); });
}
// grow3 136224
Value f16549(Value p_98681, double i_98682, Value P15_98645) { Globals& G = *now_; 
double e_98683 = (M_PI * num(({ const Value t234514[] = {Value(((i_98682 - 1.0) / (num(lengthOf(P15_98645, SITE(146160))) - 3.0)))}; call(G.clamp4_264, undefined, t234514, uint32_t(1)); })));
return listed({Value((num(element(p_98681, 0.0)) - (0.7 * std::cos(e_98683)))), add(element(p_98681, 1.0), Value((0.7 * std::sin(e_98683))))});
}
// V5 136383
Value f16582(double i_98892, double j_98893, double nu_98860, double nv_98861, Value d_98844, Value F6_98847, Value pt_98848, Value G22_98859, Value out10_98852) { 
double u_98894 = (((i_98892 / nu_98860) * M_PI) * 2.0); double e_98895 = ((Jpow((j_98893 / nv_98861), 0.86) * M_PI) / 2.0); double r4_98896 = std::cos(e_98895); Value X_98897 = ({ Value t234786 = get(d_98844, NM(331), SITE(146302)); add(t234786, Value(((num(get(d_98844, NM(329), SITE(146303))) * r4_98896) * std::cos(u_98894)))); }); Value z_98898 = ({ Value t234787 = get(d_98844, NM(1745), SITE(146304)); add(t234787, Value(((num(get(d_98844, NM(329), SITE(146305))) * r4_98896) * std::sin(u_98894)))); }); Value f3_98899 = ({ const Value t234788[] = {X_98897}; call(F6_98847, undefined, t234788, uint32_t(1)); }); Value p_98900 = ({ const Value t234789[] = {f3_98899, Value((30.0 - num(z_98898))), Value(0.0)}; call(pt_98848, undefined, t234789, uint32_t(3)); });
(void)({ const double t234791 = ({ double t234790 = (num(G22_98859) - num(get(out10_98852, NM(8), SITE(146306)))); (t234790 + (num(get(d_98844, NM(227), SITE(146307))) * std::sin(e_98895))); }); put(p_98900, Value(1.0), Value(t234791)); t234791; });
(void)({ const Value t234792 = p_98900; ({ const Value t234793[] = {X_98897, Value((30.0 - num(z_98898)))}; invoke(t234792, NM(2), SITE(146308), t234793, uint32_t(2)); }); });
return p_98900;
}
// function 136413
Value w16595(const Call& c) { (void)c;     Value e_98949 = c[0]; 
return Value(({ Value t234832 = element(e_98949, 1.0); less(t234832, element(e_98949, 0.0), 1); }));
}
// function 136558
Value w16643(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99168 = c[0]; 
return Value((num(({ const Value t235117[] = {f3_99168}; call(o_99164, undefined, t235117, uint32_t(1)); })) - 3.0));
}
// function 137036
Value w16735(const Call& c) { (void)c;     Value h4_99623 = c[0]; 
return add(get(h4_99623, NM(1788), SITE(147172)), Value(1.2));
}
// far5 137106
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99691 = c[0]; Value b_99692 = c[1]; 
return (truthy(({ const Value t235833 = a2_99691; !truthy(t235833) ? t235833 : b_99692; })) ? ({ Value t235832 = ({ Value t235829 = ({ const Value t235825[] = {Value(({ Value t235826 = element(a2_99691, 0.0); (num(t235826) - num(element(b_99692, 0.0))); }))}; call(G.abs10_4496, undefined, t235825, uint32_t(1)); }); add(t235829, ({ const Value t235827[] = {Value(({ Value t235828 = element(a2_99691, 1.0); (num(t235828) - num(element(b_99692, 1.0))); }))}; call(G.abs10_4496, undefined, t235827, uint32_t(1)); })); }); add(t235832, ({ const Value t235830[] = {Value(({ Value t235831 = element(a2_99691, 2.0); (num(t235831) - num(element(b_99692, 2.0))); }))}; call(G.abs10_4496, undefined, t235830, uint32_t(1)); })); }) : Value(60.0));
}
// constructor 140779
Value w16896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236835 = c[0]; if (t236835.undef()) t236835 = Value(3000.0); Value n3_100142 = t236835; 
(void)({ const Value t236837 = ({ const Value t236836[] = {Value((num(n3_100142) * 28.0))}; construct(global(NM(1905), SITE(147905)), t236836, uint32_t(1)); }); set(self, NM(129), t236837, SITE(147906)); t236837; });
(void)({ const Value t236839 = ({ const Value t236838[] = {get(self, NM(129), SITE(147907))}; construct(global(NM(205), SITE(147908)), t236838, uint32_t(1)); }); set(self, NM(116), t236839, SITE(147909)); t236839; });
(void)({ const Value t236841 = ({ const Value t236840[] = {get(self, NM(129), SITE(147910))}; construct(global(NM(77), SITE(147911)), t236840, uint32_t(1)); }); set(self, NM(125), t236841, SITE(147912)); t236841; });
(void)({ const double t236842 = 0.0; set(self, NM(126), Value(t236842), SITE(147913)); t236842; });
return self;
}
// beneath 141123
Value w16939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100351 = c[0]; Value side8_100352 = c[1]; Value o0_100353 = c[2]; Value h4_100354 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148314)), NM(482), SITE(148315)))) {
return h4_100354;
}
Value q2_100355 = ({ const Value t237358 = get(self, NM(174), SITE(148316)); ({ const Value t237359[] = {get(p_100351, NM(103), SITE(148317)), Value(object())}; invoke(t237358, NM(81), SITE(148318), t237359, uint32_t(2)); }); }); double c2_100356 = (std::cos(num(get(q2_100355, NM(60), SITE(148319)))) * num(side8_100352)); double n3_100357 = (std::sin(num(get(q2_100355, NM(60), SITE(148320)))) * num(side8_100352)); double i0_100358 = Jmax(0.0, std::ceil(({ double t237361 = ({ Value t237360 = get(p_100351, NM(103), SITE(148321)); (num(t237360) - G.REACH9_4686); }); (t237361 / G.KNOT_4134); }))); double i1_100359 = std::floor(({ Value t237363 = ({ Value t237362 = get(p_100351, NM(103), SITE(148322)); add(t237362, Value(G.REACH9_4686)); }); (num(t237363) / G.KNOT_4134); }));
Value low9_100360 = h4_100354;
{ double i_100361 = i0_100358;
for (; (i_100361 <= i1_100359); (i_100361 = (i_100361 + 1.0))) {
{
Value k_100362 = ({ const Value t237365 = get(self, NM(174), SITE(148323)); ({ const Value t237366[] = {Value(i_100361)}; invoke(t237365, NM(1854), SITE(148324), t237366, uint32_t(1)); }); }); double dx_100363 = ({ Value t237367 = element(k_100362, 0.0); (num(t237367) - num(get(q2_100355, NM(7), SITE(148325)))); }); double dz_100364 = ({ Value t237368 = element(k_100362, 1.0); (num(t237368) - num(get(q2_100355, NM(493), SITE(148326)))); }); double l_100365 = ((dx_100363 * c2_100356) + (dz_100364 * n3_100357));
if (((l_100365 < (0.6 * num(o0_100353))) || (l_100365 > 8000.0))) {
continue;
}
double y_100366 = (num(({ const Value t237369 = get(self, NM(4), SITE(148327)); ({ const Value t237370[] = {Value(({ double t237371 = i_100361; (t237371 * G.KNOT_4134); }))}; invoke(t237369, NM(42), SITE(148328), t237370, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100366), low9_100360, 0)) {
(void)(low9_100360 = Value(({ Value t237381 = low9_100360; Jmin(num(t237381), num(({ const Value t237372[] = {h4_100354, Value(y_100366), Value(({ double t237380 = ({ Value t237375 = ({ const Value t237373[] = {Value((l_100365 / num(o0_100353))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t237373, uint32_t(3)); }); (num(t237375) * (1.0 - num(({ const Value t237374[] = {Value((std::fabs(((dz_100364 * c2_100356) - (dx_100363 * n3_100357))) / l_100365)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t237374, uint32_t(3)); })))); }); (t237380 * num(({ const Value t237376[] = {Value(({ double t237379 = G.REACH9_4686; (t237379 - std::fabs(({ double t237378 = ({ double t237377 = i_100361; (t237377 * G.KNOT_4134); }); (t237378 - num(get(p_100351, NM(103), SITE(148329)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237376, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237372, uint32_t(3)); }))); })));
}
}
} }
return low9_100360;
}
// inTun 141516
Value f16992(Value s2_100756, Value tun_100731) { 
return ({ const Value t238475 = tun_100731; ({ const Value t238476[] = {Value(function(w16993, "", 1, {s2_100756}, 2))}; invoke(t238475, NM(208), SITE(149252), t238476, uint32_t(1)); }); });
}
// function 141533
Value w17001(const Call& c) { (void)c;     Value i_100774 = c[0]; 
return Value(equal(get(i_100774, NM(83), SITE(149275)), TX(616)));
}
// signSpot 141998
Value w17082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101109 = c[0]; Value p_101110 = c[1]; Value x02_101111 = c[2]; Value off3_101112 = c[3]; Value out10_101113 = c[4]; 
Value st6_101114 = ({ const bool t238935 = ({ Value t238932 = get(p_101110, NM(1785), SITE(149730)); less(t238932, add(get(p_101110, NM(1788), SITE(149731)), Value(0.3)), 1); }); !t238935 ? Value(t238935) : ({ const Value t238933 = get(out10_101113, NM(100), SITE(149732)); ({ const Value t238934[] = {Value(function(w17083, "", 1, {X_101109}, 2))}; invoke(t238933, NM(208), SITE(149733), t238934, uint32_t(1)); }); }); }); Value a2_101115 = add(get(p_101110, NM(1788), SITE(149734)), Value(0.85)); double b_101116 = (truthy(st6_101114) ? ((({ Value t238937 = ({ const Value t238936[] = {Value((num(X_101109) - num(get(st6_101114, NM(103), SITE(149735)))))}; call(G.slip_1485, undefined, t238936, uint32_t(1)); }); (num(t238937) * num(get(G.YARD_2000, NM(794), SITE(149736)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t238938 = st6_101114; !truthy(t238938) ? t238938 : Value(less(Value(b_101116), a2_101115, 1)); })) ? Jmax(num(a2_101115), Jmin(b_101116, (5.1 + Jmax(0.0, ((-num(x02_101111)) - 0.8))))) : (num(add(get(p_101110, NM(1785), SITE(149737)), off3_101112)) - num(x02_101111))));
}
// function 142149
Value w17115(const Call& c) { (void)c;     Value g_101297 = c[0]; 
return Value(!equal(get(g_101297, NM(83), SITE(150037)), Value(2.0)));
}
// P15 142231
Value f17133(Value X_101390, double k_101391, Value C7_101280, Value at19_101272, Value side8_101292, Value q2_101373) { 
Value p_101392 = ({ const Value t239438[] = {X_101390}; call(C7_101280, undefined, t239438, uint32_t(1)); });
return ({ const Value t239439[] = {p_101392, Value((num(side8_101292) * ({ double t239440 = (num(f17131(p_101392, side8_101292)) - 0.05); (t239440 + ((f17130(X_101390, q2_101373) + 0.05) * k_101391)); }))), add(get(p_101392, NM(542), SITE(150093)), Value(0.015))}; call(at19_101272, undefined, t239439, uint32_t(3)); });
}
// function 142557
Value w17182(const Call& c) { (void)c;      
return Value(0.0);
}
// function 142627
Value w17192(const Call& c) { (void)c;     Value p2_101774 = c[0]; 
return get(p2_101774, NM(542), SITE(151272));
}
// function 142919
Value w17220(const Call& c) { (void)c;   const Value r0_102030 = c.fn->held_()[0];   
return r0_102030;
}
// r4 145136
Value f17362(Value z_102734, Value x02_102726, Value y02_102728, Value x12_102727, Value y12_102729) { 
return listed({listed({x02_102726, y02_102728, z_102734}), listed({x12_102727, y02_102728, z_102734}), listed({x12_102727, y12_102729, z_102734}), listed({x02_102726, y12_102729, z_102734})});
}
// spare 145956
Value w17473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103091 = c[0]; 
(void)({ const Value t243311 = get(self, NM(735), SITE(153968)); ({ const Value t243312[] = {t_103091}; invoke(t243311, NM(2), SITE(153969), t243312, uint32_t(1)); }); });
while (({ Value t243313 = lengthOf(get(self, NM(735), SITE(153970)), SITE(153971)); less(t243313, Value(G.SPARE_4806), 1); })) {
(void)({ const Value t243314 = get(self, NM(522), SITE(153972)); ({ const Value t243315[] = {({ const Value t243316 = get(self, NM(735), SITE(153973)); invoke(t243316, NM(224), SITE(153974), nullptr, uint32_t(0)); })}; invoke(t243314, NM(1135), SITE(153975), t243315, uint32_t(1)); }); });
}
return undefined;
}
// lift 146781
Value w17555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103675 = c[0]; Value o_103676 = c[1]; 
Value i_103677 = get(self, NM(81), SITE(155029)); Value e_103678 = ({ const Value t244631[] = {i_103677, add(get(i_103677, NM(103), SITE(155030)), x_103675)}; call(G.tar4_4450, undefined, t244631, uint32_t(2)); });
if (equal(get(i_103677, NM(83), SITE(155031)), TX(55))) {
return Value((less(o_103676, add(e_103678, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t244632[] = {Value((num(o_103676) - 11.8))}; call(G.abs11_4826, undefined, t244632, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t244633[] = {x_103675}; call(G.abs11_4826, undefined, t244633, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_103676, e_103678, 1) && less(o_103676, add(e_103678, Value(1.9)), 0)) && less(({ const Value t244634[] = {e_103678, ({ const Value t244635[] = {i_103677, add(add(get(i_103677, NM(103), SITE(155032)), x_103675), Value(3.0))}; call(G.tar4_4450, undefined, t244635, uint32_t(2)); }), ({ const Value t244636[] = {i_103677, Value((num(add(get(i_103677, NM(103), SITE(155033)), x_103675)) - 3.0))}; call(G.tar4_4450, undefined, t244636, uint32_t(2)); })}; call(G.min11_4828, undefined, t244634, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R6_103679 = ({ Value t244638; t244638 = ({ const Value t244639 = get(self, NM(1044), SITE(155034)); if (t244639.none()) goto L244637; get(t244639, NM(673), SITE(155035)); }); L244637: t244638; });
return Value((less(o_103676, e_103678, 1) ? (((less(o_103676, Value((G.SHOP3_4448 + 0.1)), 0) && less(x_103675, Value(((-num((truthy(R6_103679) ? get(R6_103679, NM(129), SITE(155036)) : Value(7.0)))) - 3.1)), 1)) && less(x_103675, Value((3.1 - num((truthy(R6_103679) ? get(R6_103679, NM(60), SITE(155037)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// beam 147876
Value w17612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104029 = c[0]; Value A3_104030 = c[1]; Value K2_104031 = c[2]; Value L5_104032 = c[3]; 
return (truthy(({ const Value t245760 = ({ const Value t245759[] = {o_104029}; call(G.unlit_4896, undefined, t245759, uint32_t(1)); }); truthy(t245760) ? t245760 : Value((less(get(o_104029, NM(174), SITE(156058)), Value(2.0), 1) && !truthy(get(o_104029, NM(1135), SITE(156059))))); })) ? Value(0.0) : ({ const Value t245757[] = {L5_104032, ({ const Value t245758[] = {get(get(A3_104030, NM(4), SITE(156054)), NM(492), SITE(156055)), Value(991.0), Value(double(i32(num(get(o_104029, NM(80), SITE(156056)))) | i32(0.0)))}; call(G.hash_268, undefined, t245758, uint32_t(3)); }), get(K2_104031, NM(1320), SITE(156057))}; call(G.driver2_2594, undefined, t245757, uint32_t(3)); }));
}
// pair 147942
Value w17618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104090 = c[0]; Value P15_104091 = c[1]; Value l_104092 = c[2]; Value z_104093 = c[3]; Value r4_104094 = c[4]; Value c2_104095 = c[5]; Value a2_104096 = c[6]; Value run9_104097 = c[7]; 
for (Walk t245873(((std::fabs(num(get(l_104092, NM(7), SITE(156206)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104092, NM(7), SITE(156204)), Value((-num(get(l_104092, NM(7), SITE(156205)))))}))); t245873.next();) { Value x_104098 = t245873.now();
{
Value p_104099 = ({ const Value t245874[] = {x_104098, get(l_104092, NM(8), SITE(156207)), z_104093}; call(P15_104091, undefined, t245874, uint32_t(3)); });
(void)({ const Value t245875 = A3_104090; ({ const Value t245876[] = {p_104099, r4_104094, c2_104095, a2_104096}; invoke(t245875, NM(1044), SITE(156208), t245876, uint32_t(4)); }); });
if (truthy(run9_104097)) {
(void)({ const Value t245877 = A3_104090; ({ const Value t245878[] = {p_104099, Value(Jmin(0.16, (num(r4_104094) * 0.26))), c2_104095, Value((num(a2_104096) * 0.8)), run9_104097}; invoke(t245877, NM(1579), SITE(156209), t245878, uint32_t(5)); }); });
}
}
}
return undefined;
}
// wall6 148256
Value f17649(Value h4_104281, double lo_104282, Value hi_104283, double u0_104284, double u1_104285, double near15_104274, Value X_104268, Value Y_104269, Value x_104266, Value F6_104270, Value R6_104267) { Globals& G = *now_; if (missing(u0_104284)) u0_104284 = 0.0; if (missing(u1_104285)) u1_104285 = 1.0; 
double d1_104286 = f17647(element(h4_104281, 0.0), R6_104267); double d0_104287 = Jmax(near15_104274, f17647(element(h4_104281, 1.0), R6_104267));
if ((d1_104286 <= (d0_104287 + 0.2))) {
return undefined;
}
Value p_104288 = ({ const Value t246295[] = {Value(d0_104287), Value(d1_104286), Value(u0_104284)}; call(G.mix3_265, undefined, t246295, uint32_t(3)); }); Value q2_104289 = ({ const Value t246296[] = {Value(d0_104287), Value(d1_104286), Value(u1_104285)}; call(G.mix3_265, undefined, t246296, uint32_t(3)); }); Value Z7_104290 = ({ Value t246297 = f17648(element(h4_104281, 2.0), R6_104267); add(t246297, Value((num(element(h4_104281, 2.0)) * 6.4))); }); Value x02_104291 = ({ const Value t246298[] = {Z7_104290, p_104288}; call(X_104268, undefined, t246298, uint32_t(2)); }); Value x12_104292 = ({ const Value t246299[] = {Z7_104290, q2_104289}; call(X_104268, undefined, t246299, uint32_t(2)); }); Value y02_104293 = ({ const Value t246300[] = {p_104288}; call(Y_104269, undefined, t246300, uint32_t(1)); }); Value y12_104294 = ({ const Value t246301[] = {q2_104289}; call(Y_104269, undefined, t246301, uint32_t(1)); });
(void)({ const Value t246302 = x_104266; ({ const Value t246303[] = {x02_104291, add(y02_104293, Value(((lo_104282 * num(F6_104270)) / num(p_104288))))}; invoke(t246302, NM(326), SITE(156503), t246303, uint32_t(2)); }); });
(void)({ const Value t246304 = x_104266; ({ const Value t246305[] = {x12_104292, add(y12_104294, Value(((lo_104282 * num(F6_104270)) / num(q2_104289))))}; invoke(t246304, NM(276), SITE(156504), t246305, uint32_t(2)); }); });
(void)({ const Value t246306 = x_104266; ({ const Value t246307[] = {x12_104292, add(y12_104294, Value(((num(hi_104283) * num(F6_104270)) / num(q2_104289))))}; invoke(t246306, NM(276), SITE(156505), t246307, uint32_t(2)); }); });
(void)({ const Value t246308 = x_104266; ({ const Value t246309[] = {x02_104291, add(y02_104293, Value(((num(hi_104283) * num(F6_104270)) / num(p_104288))))}; invoke(t246308, NM(276), SITE(156506), t246309, uint32_t(2)); }); });
(void)({ const Value t246310 = x_104266; invoke(t246310, NM(277), SITE(156507), nullptr, uint32_t(0)); });
return undefined;
}
// O2 148921
Value f17694(Value q2_104566, Value ex_104506, Value ey_104507, Value ez_104508) { 
return listed({Value((num(get(q2_104566, NM(7), SITE(157549))) - num(ex_104506))), Value((num(get(q2_104566, NM(8), SITE(157550))) - num(ey_104507))), Value((num(get(q2_104566, NM(493), SITE(157551))) - num(ez_104508)))});
}
Value w17694(const Call& c) { (void)c; const Value ex_104506 = c.fn->held_()[0]; const Value ey_104507 = c.fn->held_()[1]; const Value ez_104508 = c.fn->held_()[2]; return Value(f17694(c[0], ex_104506, ey_104507, ez_104508)); }
// foot5 149837
Value w17804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105156 = c[0]; Value i_105157 = c[1]; Value C7_105158 = c[2]; 
Value w_105159 = get(C7_105158, NM(150), SITE(158561)); Value y_105160 = ({ const Value t248652 = G.Cab_4983; ({ const Value t248653[] = {i_105157}; invoke(t248652, NM(3693), SITE(158562), t248653, uint32_t(1)); }); });
if (!equal(i_105157, Value(5.0))) {
{
Value d_105161 = glue({TX(89), Value((num(get(w_105159, NM(7), SITE(158563))) - 4.2)), TX(1), y_105160, TX(69), add(get(w_105159, NM(7), SITE(158564)), Value(4.2)), TX(1), y_105160, TX(69), add(get(w_105159, NM(7), SITE(158565)), Value(5.4)), TX(14018), Value((num(get(w_105159, NM(7), SITE(158566))) - 5.4)), TX(14019)});
(void)({ const Value t248654 = P15_105156; ({ const Value t248655[] = {d_105161, Value((num(get(w_105159, NM(7), SITE(158567))) - 5.0)), add(get(w_105159, NM(7), SITE(158568)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t248654, NM(131), SITE(158569), t248655, uint32_t(4)); }); });
}
}
(void)({ const Value t248656 = P15_105156; ({ const Value t248657[] = {TX(14020), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t248656, NM(127), SITE(158570), t248657, uint32_t(4)); }); });
return undefined;
}
// over 150659
Value w17861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105656 = c[0]; Value q2_105657 = c[1]; 
Value p_105658 = get(self, NM(124), SITE(159684)); Value s2_105659 = get(self, NM(806), SITE(159685));
if ((!truthy(p_105658) || !truthy(s2_105659))) {
return undefined;
}
Value W9_105660 = get(s2_105659, NM(2639), SITE(159686)); Value k_105661 = get(q2_105657, NM(152), SITE(159687)); Value L5_105662 = get(q2_105657, NM(189), SITE(159688)); Value arms_105663 = get(p_105658, NM(257), SITE(159689)); Value F6_105664 = get(self, NM(149), SITE(159690));
(void)({ const Value t249878 = x_105656; invoke(t249878, NM(35), SITE(159691), nullptr, uint32_t(0)); });
(void)({ const Value t249879 = x_105656; ({ const Value t249880[] = {get(q2_105657, NM(477), SITE(159692)), get(q2_105657, NM(560), SITE(159693))}; invoke(t249879, NM(187), SITE(159694), t249880, uint32_t(2)); }); });
(void)({ const Value t249881 = x_105656; ({ const Value t249882[] = {k_105661, Value((-num(k_105661)))}; invoke(t249881, NM(188), SITE(159695), t249882, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(159696)))) {
{
Value l_105672 = ({ const Value t249883 = construct(global(NM(274), SITE(159697)), nullptr, uint32_t(0)); set(self, NM(49), t249883, SITE(159698)); t249883; });
(void)({ const Value t249884 = get(p_105658, NM(192), SITE(159699)); ({ const Value t249885[] = {Value(function(w17862, "", 2, {l_105672}, 2))}; invoke(t249884, NM(21), SITE(159700), t249885, uint32_t(1)); }); });
(void)({ const Value t249886 = l_105672; invoke(t249886, NM(277), SITE(159701), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249887 = x_105656; ({ const Value t249888[] = {get(self, NM(49), SITE(159702))}; invoke(t249887, NM(121), SITE(159703), t249888, uint32_t(1)); }); });
if (less(get(self, NM(899), SITE(159704)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(159705)))) {
{
Value f3_105676 = ({ const Value t249889 = construct(global(NM(274), SITE(159706)), nullptr, uint32_t(0)); set(self, NM(54), t249889, SITE(159707)); t249889; });
(void)({ const Value t249890 = f3_105676; ({ const Value t249891[] = {get(self, NM(49), SITE(159708))}; invoke(t249890, NM(379), SITE(159709), t249891, uint32_t(1)); }); });
for (Walk t249892(arms_105663); t249892.next();) { Value A3_105677 = t249892.now();
{
double N8_105678 = 24.0;
{ double j_105682 = 0.0;
for (; (j_105682 <= ((2.0 * N8_105678) + 1.0)); (j_105682 = (j_105682 + 1.0))) {
{
bool up6_105683 = (j_105682 <= N8_105678); Value a2_105684 = ({ Value t249896 = get(A3_105677, NM(2730), SITE(159710)); add(t249896, Value((({ double t249895 = ({ Value t249894 = get(A3_105677, NM(2731), SITE(159711)); (num(t249894) - num(get(A3_105677, NM(2730), SITE(159712)))); }); (t249895 * (up6_105683 ? j_105682 : (((2.0 * N8_105678) + 1.0) - j_105682))); }) / N8_105678))); }); const Value t249900 = listOf(f17863(a2_105684, ({ Value t249899 = (up6_105683 ? get(A3_105677, NM(1676), SITE(159713)) : get(A3_105677, NM(1675), SITE(159714))); (num(t249899) * num(({ const Value t249897 = _Glass_105342->v; ({ const Value t249898[] = {A3_105677, a2_105684}; invoke(t249897, NM(57), SITE(159715), t249898, uint32_t(2)); }); }))); }), p_105658, A3_105677)); Value e_105685 = element(t249900, 0.0); Value h4_105686 = element(t249900, 1.0);
if (truthy(j_105682)) { (void)({ const Value t249901 = f3_105676; ({ const Value t249902[] = {e_105685, h4_105686}; invoke(t249901, NM(276), SITE(159716), t249902, uint32_t(2)); }); });
 } else { (void)({ const Value t249903 = f3_105676; ({ const Value t249904[] = {e_105685, h4_105686}; invoke(t249903, NM(326), SITE(159717), t249904, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t249905 = f3_105676; invoke(t249905, NM(277), SITE(159718), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t249909 = ({ const Value t249906[] = {({ const Value t249907 = L5_105662; ({ const Value t249908[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249907, NM(193), SITE(159719), t249908, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(899), SITE(159720)))))}; call(G.css7_4986, undefined, t249906, uint32_t(2)); }); set(x_105656, NM(27), t249909, SITE(159721)); t249909; });
(void)({ const Value t249910 = x_105656; ({ const Value t249911[] = {get(self, NM(54), SITE(159722)), TX(194)}; invoke(t249910, NM(204), SITE(159723), t249911, uint32_t(2)); }); });
(void)({ const Value t249915 = ({ const Value t249912[] = {({ const Value t249913 = L5_105662; ({ const Value t249914[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t249913, NM(193), SITE(159724), t249914, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(899), SITE(159725)))))}; call(G.css7_4986, undefined, t249912, uint32_t(2)); }); set(x_105656, NM(27), t249915, SITE(159726)); t249915; });
(void)({ const Value t249916 = x_105656; ({ const Value t249917[] = {get(self, NM(49), SITE(159727))}; invoke(t249916, NM(204), SITE(159728), t249917, uint32_t(1)); }); });
}
}
if (less(get(self, NM(584), SITE(159729)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3171), SITE(159730)))) {
(void)({ const Value t249920 = ({ const Value t249918 = _Glass_105342->v; ({ const Value t249919[] = {p_105658}; invoke(t249918, NM(3721), SITE(159731), t249919, uint32_t(1)); }); }); set(self, NM(3171), t249920, SITE(159732)); t249920; });
}
Value white2_105688 = f17864(44.0, L5_105662); Value f3_105689 = get(self, NM(584), SITE(159733));
(void)({ const Value t249921 = TX(225); set(x_105656, NM(303), t249921, SITE(159734)); t249921; });
(void)({ const Value t249923 = ({ const Value t249922[] = {white2_105688, Value((0.085 * num(f3_105689)))}; call(G.css7_4986, undefined, t249922, uint32_t(2)); }); set(x_105656, NM(289), t249923, SITE(159735)); t249923; });
{ double j_105692 = 1.0;
for (; (j_105692 < 11.0); (j_105692 = (j_105692 + 1.0))) {
{
(void)({ const double t249926 = ({ double t249925 = (3.1 * j_105692); (t249925 * (0.35 + (0.65 * num(f3_105689)))); }); set(x_105656, NM(290), Value(t249926), SITE(159736)); t249926; });
(void)({ const Value t249927 = x_105656; ({ const Value t249928[] = {get(self, NM(49), SITE(159737))}; invoke(t249927, NM(291), SITE(159738), t249928, uint32_t(1)); }); });
}
} }
(void)({ const Value t249930 = ({ const Value t249929[] = {f17864(165.0, L5_105662), Value((0.3 * num(f3_105689)))}; call(G.css7_4986, undefined, t249929, uint32_t(2)); }); set(x_105656, NM(289), t249930, SITE(159739)); t249930; });
(void)({ const double t249931 = 0.11; set(x_105656, NM(290), Value(t249931), SITE(159740)); t249931; });
(void)({ const Value t249932 = x_105656; ({ const Value t249933[] = {get(self, NM(3171), SITE(159741))}; invoke(t249932, NM(291), SITE(159742), t249933, uint32_t(1)); }); });
}
}
Value hue3_105665 = (truthy(({ const bool t249938 = less(get(self, NM(3717), SITE(159746)), Value(0.08), 1); t249938 ? Value(t249938) : lengthOf(F6_105664, SITE(159747)); })) ? listed({({ const Value t249934 = L5_105662; ({ const Value t249935[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t249934, NM(193), SITE(159743), t249935, uint32_t(1)); }); }), ({ const Value t249936 = get(L5_105662, NM(579), SITE(159744)); ({ const Value t249937[] = {Value(function(w17866, "", 1, {L5_105662}, 2))}; invoke(t249936, NM(16), SITE(159745), t249937, uint32_t(1)); }); })}) : null); Value tint4_105666 = ({ const Value t249943 = hue3_105665; !truthy(t249943) ? t249943 : ({ const Value t249942 = ({ const Value t249940 = ({ const Value t249939 = hue3_105665; invoke(t249939, NM(212), SITE(159748), nullptr, uint32_t(0)); }); ({ const Value t249941[] = {Value(function(w17867, "", 1, {}, 2))}; invoke(t249940, NM(16), SITE(159749), t249941, uint32_t(1)); }); }); invoke(t249942, NM(17), SITE(159750), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3717), SITE(159751)), Value(0.08), 1)) {
{
Value key7_105695 = glue({get(self, NM(1137), SITE(159752)), TX(67), k_105661, TX(67), tint4_105666});
if (!equal(get(self, NM(3722), SITE(159753)), key7_105695)) {
{
(void)({ const Value t249944 = key7_105695; set(self, NM(3722), t249944, SITE(159754)); t249944; });
(void)({ const Value t249951 = ({ const Value t249945 = _Glass_105342->v; ({ const Value t249946[] = {({ const Value t249948 = self; Value t249947 = get(t249948, NM(193), SITE(159755)); if (!truthy(t249947)) { t249947 = ({ const Value t249949 = _Glass_105342->v; ({ const Value t249950[] = {p_105658}; invoke(t249949, NM(3723), SITE(159757), t249950, uint32_t(1)); }); }); set(t249948, NM(193), t249947, SITE(159756)); } t249947; }), p_105658, Value((num(k_105661) * 1.5)), hue3_105665}; invoke(t249945, NM(3724), SITE(159758), t249946, uint32_t(4)); }); }); set(self, NM(1264), t249951, SITE(159759)); t249951; });
}
}
Value c2_105696 = get(self, NM(1264), SITE(159760));
(void)({ const double t249952 = Jmin(1.0, (num(get(self, NM(3717), SITE(159761))) * 1.6)); set(x_105656, NM(30), Value(t249952), SITE(159762)); t249952; });
(void)({ const Value t249953 = x_105656; ({ const Value t249954[] = {get(c2_105696, NM(186), SITE(159763)), get(c2_105696, NM(7), SITE(159764)), get(c2_105696, NM(8), SITE(159765)), get(c2_105696, NM(4), SITE(159766)), get(c2_105696, NM(140), SITE(159767))}; invoke(t249953, NM(47), SITE(159768), t249954, uint32_t(5)); }); });
(void)({ const double t249955 = 1.0; set(x_105656, NM(30), Value(t249955), SITE(159769)); t249955; });
}
}
if (truthy(lengthOf(F6_105664, SITE(159770)))) {
{
if (!equal(get(self, NM(1524), SITE(159771)), tint4_105666)) {
{
(void)({ const Value t249956 = tint4_105666; set(self, NM(1524), t249956, SITE(159772)); t249956; });
(void)({ const Value t249959 = ({ const Value t249957 = _Glass_105342->v; ({ const Value t249958[] = {hue3_105665, get(self, NM(3725), SITE(159773))}; invoke(t249957, NM(3725), SITE(159774), t249958, uint32_t(2)); }); }); set(self, NM(3725), t249959, SITE(159775)); t249959; });
}
}
Value c2_105697 = get(self, NM(3725), SITE(159776));
{ double i_105698 = 0.0;
for (; ({ double t249961 = i_105698; less(Value(t249961), lengthOf(F6_105664, SITE(159777)), 0); }); (void)(i_105698 = (i_105698 + 4.0))) {
(void)({ const Value t249962 = x_105656; ({ const Value t249963[] = {c2_105697, Value(({ Value t249964 = element(F6_105664, i_105698); (num(t249964) - num(element(F6_105664, (i_105698 + 2.0)))); })), Value(({ Value t249965 = element(F6_105664, (i_105698 + 1.0)); (num(t249965) - num(element(F6_105664, (i_105698 + 3.0)))); })), Value((2.0 * num(element(F6_105664, (i_105698 + 2.0))))), Value((2.0 * num(element(F6_105664, (i_105698 + 3.0)))))}; invoke(t249962, NM(47), SITE(159778), t249963, uint32_t(5)); }); });
} }
}
}
Value at19_105667 = (truthy(W9_105660) ? get(W9_105660, NM(81), SITE(159779)) : Value(0.0)); Value rub3_105668 = ({ const Value t249966[] = {({ const Value t249967 = L5_105662; ({ const Value t249968[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t249967, NM(193), SITE(159780), t249968, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4986, undefined, t249966, uint32_t(2)); }); Value shine5_105669 = ({ const Value t249969[] = {({ const Value t249970 = L5_105662; ({ const Value t249971[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t249970, NM(193), SITE(159781), t249971, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4986, undefined, t249969, uint32_t(2)); });
(void)({ const Value t249972 = TX(225); set(x_105656, NM(325), t249972, SITE(159782)); t249972; });
(void)({ const Value t249973 = TX(225); set(x_105656, NM(303), t249973, SITE(159783)); t249973; });
Value line10_105671 = Value(function(w17869, "line10", 0, {x_105656}, 2));
for (Walk t249974(arms_105663); t249974.next();) { Value A3_105707 = t249974.now();
{
Value a2_105708 = ({ Value t249976 = get(A3_105707, NM(2730), SITE(159784)); add(t249976, Value((({ Value t249975 = get(A3_105707, NM(2731), SITE(159785)); (num(t249975) - num(get(A3_105707, NM(2730), SITE(159786)))); }) * num(at19_105667)))); }); Value f3_105709 = ({ const Value t249977 = _Glass_105342->v; ({ const Value t249978[] = {A3_105707, a2_105708}; invoke(t249977, NM(57), SITE(159787), t249978, uint32_t(2)); }); }); double r0_105710 = (num(get(A3_105707, NM(1675), SITE(159788))) * num(f3_105709)); double r12_105711 = (num(get(A3_105707, NM(1676), SITE(159789))) * num(f3_105709)); double mid6_105712 = ((r0_105710 + r12_105711) / 2.0); double d_105713 = Jsign(({ Value t249979 = get(A3_105707, NM(2731), SITE(159790)); (num(t249979) - num(get(A3_105707, NM(2730), SITE(159791)))); })); Value arm3_105714 = ({ const Value t249980[] = {({ const Value t249981 = L5_105662; ({ const Value t249982[] = {(truthy(get(A3_105707, NM(1847), SITE(159792))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t249981, NM(193), SITE(159793), t249982, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4986, undefined, t249980, uint32_t(2)); }); Value body3_105715 = get(p_105658, NM(2898), SITE(159794));
for (Walk t249983((truthy(get(A3_105707, NM(2899), SITE(159795))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t249983.next();) { Value o_105716 = t249983.now();
{
double h4_105717 = (truthy(get(A3_105707, NM(2899), SITE(159796))) ? 0.42 : 0.62); double n3_105718 = (truthy(get(A3_105707, NM(1847), SITE(159797))) ? 0.8 : 1.0); double c2_105719 = (num(o_105716) - (0.9 * d_105713));
(void)({ const Value t249984 = x_105656; invoke(t249984, NM(119), SITE(159798), nullptr, uint32_t(0)); });
(void)({ const Value t249985 = listed({f17868(A3_105707, 0.0, a2_105708, Value((num(o_105716) - (h4_105717 * n3_105718))), p_105658), f17868(A3_105707, (mid6_105712 * 0.3), a2_105708, Value((c2_105719 - ((h4_105717 * 0.9) * n3_105718))), p_105658), f17868(A3_105707, mid6_105712, a2_105708, Value((((num(o_105716) * 0.5) - (0.45 * d_105713)) - 0.24)), p_105658), f17868(A3_105707, mid6_105712, a2_105708, Value((((num(o_105716) * 0.5) - (0.45 * d_105713)) + 0.24)), p_105658), f17868(A3_105707, (mid6_105712 * 0.3), a2_105708, Value((c2_105719 + ((h4_105717 * 0.9) * n3_105718))), p_105658), f17868(A3_105707, 0.0, a2_105708, add(o_105716, Value((h4_105717 * n3_105718))), p_105658)}); ({ const Value t249986[] = {Value(function(w17871, "", 2, {x_105656}, 2))}; invoke(t249985, NM(21), SITE(159799), t249986, uint32_t(1)); }); });
(void)({ const Value t249987 = x_105656; invoke(t249987, NM(277), SITE(159800), nullptr, uint32_t(0)); });
(void)({ const Value t249988 = arm3_105714; set(x_105656, NM(27), t249988, SITE(159801)); t249988; });
(void)({ const Value t249989 = x_105656; invoke(t249989, NM(204), SITE(159802), nullptr, uint32_t(0)); });
(void)({ const Value t249990[] = {f17868(A3_105707, 2.0, a2_105708, add(o_105716, Value(0.2)), p_105658), f17868(A3_105707, (mid6_105712 * 0.3), a2_105708, Value((c2_105719 + 0.2)), p_105658), f17868(A3_105707, (mid6_105712 * 0.9), a2_105708, Value((((num(o_105716) * 0.5) - (0.45 * d_105713)) + 0.1)), p_105658)}; call(line10_105671, undefined, t249990, uint32_t(3)); });
(void)({ const Value t249991 = shine5_105669; set(x_105656, NM(289), t249991, SITE(159803)); t249991; });
(void)({ const double t249992 = (0.13 * num(body3_105715)); set(x_105656, NM(290), Value(t249992), SITE(159804)); t249992; });
(void)({ const Value t249993 = x_105656; invoke(t249993, NM(291), SITE(159805), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249994[] = {f17868(A3_105707, (r0_105710 + 1.5), a2_105708, Value(((-0.16) * d_105713)), p_105658), f17868(A3_105707, ((r0_105710 + mid6_105712) / 2.0), a2_105708, Value(((-0.34) * d_105713)), p_105658), f17868(A3_105707, mid6_105712, a2_105708, Value(((-0.5) * d_105713)), p_105658), f17868(A3_105707, ((r12_105711 + mid6_105712) / 2.0), a2_105708, Value(((-0.34) * d_105713)), p_105658), f17868(A3_105707, (r12_105711 - 1.5), a2_105708, Value(((-0.16) * d_105713)), p_105658)}; call(line10_105671, undefined, t249994, uint32_t(5)); });
(void)({ const Value t249995 = arm3_105714; set(x_105656, NM(289), t249995, SITE(159806)); t249995; });
(void)({ const double t249996 = 0.3; set(x_105656, NM(290), Value(t249996), SITE(159807)); t249996; });
(void)({ const Value t249997 = x_105656; invoke(t249997, NM(291), SITE(159808), nullptr, uint32_t(0)); });
(void)({ const Value t249998[] = {f17868(A3_105707, r0_105710, a2_105708, Value(0.0), p_105658), f17868(A3_105707, r12_105711, a2_105708, Value(0.0), p_105658)}; call(line10_105671, undefined, t249998, uint32_t(2)); });
(void)({ const Value t249999 = rub3_105668; set(x_105656, NM(289), t249999, SITE(159809)); t249999; });
(void)({ const double t250000 = 0.4; set(x_105656, NM(290), Value(t250000), SITE(159810)); t250000; });
(void)({ const Value t250001 = x_105656; invoke(t250001, NM(291), SITE(159811), nullptr, uint32_t(0)); });
(void)({ const Value t250002[] = {f17868(A3_105707, (mid6_105712 - 1.5), a2_105708, Value(((-0.4) * d_105713)), p_105658), f17868(A3_105707, (mid6_105712 + 1.5), a2_105708, Value(((-0.4) * d_105713)), p_105658)}; call(line10_105671, undefined, t250002, uint32_t(2)); });
(void)({ const double t250003 = (truthy(get(A3_105707, NM(1847), SITE(159812))) ? 0.6 : 0.85); set(x_105656, NM(290), Value(t250003), SITE(159813)); t250003; });
(void)({ const Value t250004 = x_105656; invoke(t250004, NM(291), SITE(159814), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250005 = x_105656; invoke(t250005, NM(40), SITE(159815), nullptr, uint32_t(0)); });
return undefined;
}
// sip 151375
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value o_105921 = c[0]; Value u_105922 = c[1]; 
double s2_105923 = ({ Value t250359 = ({ const Value t250357[] = {Value(((Jmod(num(u_105922), 6.0) - 2.0) * 2.0))}; call(G.ease10_5017, undefined, t250357, uint32_t(1)); }); (num(t250359) * (1.0 - num(({ const Value t250358[] = {Value(((Jmod(num(u_105922), 6.0) - 3.6) * 2.0))}; call(G.ease10_5017, undefined, t250358, uint32_t(1)); })))); });
(void)({ const Value t250360[] = {o_105921, Value(G.STAND2_5034), Value((2.0 - (4.0 * s2_105923))), Value((4.0 - (16.0 * s2_105923))), TX(1209), TX(2299)}; call(G.pose3_5050, undefined, t250360, uint32_t(6)); });
(void)({ const Value t250362 = ({ const Value t250361[] = {Value(0.24), Value(0.13), Value(s2_105923)}; call(G.mix12_5016, undefined, t250361, uint32_t(3)); }); put(o_105921, Value(11.0), t250362); t250362; });
(void)({ const Value t250364 = ({ const Value t250363[] = {Value((-0.3)), Value(0.06), Value(s2_105923)}; call(G.mix12_5016, undefined, t250363, uint32_t(3)); }); put(o_105921, Value(12.0), t250364); t250364; });
return undefined;
}
// function 154769
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107518 = c[0]; Value k_107519 = c[1]; 
return Value(((num(n3_107518) * num(element(G.LAMPS_347, k_107519))) * 1.18));
}
// function 155635
Value w18217(const Call& c) { (void)c;     Value c2_107903 = c[0]; 
return Value(equal(get(get(c2_107903, NM(1266), SITE(165611)), NM(3861), SITE(165612)), Value(10.0)));
}
// use 155690
Value w18240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107929 = c[0]; 
if (!truthy(({ const Value t256586 = get(G.D8_5145, NM(100), SITE(165651)); ({ const Value t256587[] = {Value(function(w18241, "", 1, {id_107929}, 2))}; invoke(t256586, NM(73), SITE(165652), t256587, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t256588 = id_107929; set(G.D8_5145, NM(219), t256588, SITE(165653)); t256588; });
(void)({ Value t256591 = get(self, NM(219), SITE(165656)); ({ const Value t256590 = ({ const Value t256589 = global(NM(768), SITE(165654)); invoke(t256589, NM(219), SITE(165655), nullptr, uint32_t(0)); }); set(t256591, NM(81), t256590, SITE(165657)); t256590; }); });
return ({ const Value t256592 = self; invoke(t256592, NM(35), SITE(165658), nullptr, uint32_t(0)); });
}
// tell 157918
Value w18434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108735 = c[0]; 
(void)({ const Value t258856 = get(self, NM(126), SITE(167842)); ({ const Value t258857[] = {l_108735}; invoke(t258856, NM(2343), SITE(167843), t258857, uint32_t(1)); }); });
return undefined;
}
// ease30 159102
Value f18542(Value v_109054, double to2_109055, double s2_109056, Value dt_109051) { 
return add(v_109054, Value(({ double t260329 = (to2_109055 - num(v_109054)); (t260329 * Jmin(1.0, (num(dt_109051) / s2_109056))); })));
}
// function 159386
Value w18595(const Call& c) { (void)c;     Value o_109226 = c[0]; 
return get(o_109226, NM(51), SITE(170026));
}
// function 159520
Value w18605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109260 = c.fn->held_()[0];  Value b_109263 = c[0]; 
(void)({ const Value t261081 = b_109263; set(L5_109260, NM(129), t261081, SITE(170201)); t261081; });
(void)({ const bool t261082 = false; set(L5_109260, NM(1132), Value(t261082), SITE(170202)); t261082; });
if (!truthy(b_109263)) {
(void)({ const Value t261083 = add(get(self, NM(174), SITE(170203)), Value(60.0)); set(L5_109260, NM(1683), t261083, SITE(170204)); t261083; });
}
return undefined;
}
// function 159601
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value e_109329 = c[0]; 
return Value((({ Value t261504 = ({ const Value t261502[] = {e_109329, TX(52), TX(2103), TX(2119), TX(14443), TX(492), TX(2106)}; call(G.at16_5326, undefined, t261502, uint32_t(7)); }); (num(t261504) * num(({ Value t261503 = get(e_109329, NM(576), SITE(170413)); add(t261503, get(e_109329, NM(426), SITE(170414))); }))); }) * 0.8));
}
// function 159619
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value e_109345 = c[0]; 
return Value((({ double t261614 = ({ Value t261611 = ({ const Value t261608 = e_109345; ({ const Value t261609[] = {TX(646)}; invoke(t261608, NM(81), SITE(170466), t261609, uint32_t(1)); }); }); (num(t261611) * (truthy(({ const Value t261610[] = {e_109345, TX(2246), TX(494)}; call(G.at16_5326, undefined, t261610, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t261614 * num(({ const Value t261612 = e_109345; ({ const Value t261613[] = {Value((-3.0)), Value(3.0)}; invoke(t261612, NM(651), SITE(170467), t261613, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159639
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109364 = c[0]; 
return Value((({ Value t261731 = ({ Value t261728 = ({ const Value t261726[] = {e_109364, TX(14451), TX(13078)}; call(G.at16_5326, undefined, t261726, uint32_t(3)); }); add(t261728, Value((0.4 * num(({ const Value t261727[] = {e_109364, TX(13074), TX(14456), TX(14452)}; call(G.at16_5326, undefined, t261727, uint32_t(4)); }))))); }); (num(t261731) * num(({ Value t261730 = ({ double t261729 = (0.6 * num(get(e_109364, NM(576), SITE(170516)))); add(Value(t261729), get(e_109364, NM(426), SITE(170517))); }); add(t261730, Value((0.5 * num(get(e_109364, NM(607), SITE(170518)))))); }))); }) * 0.7));
}
// function 159677
Value w18729(const Call& c) { (void)c;     Value e_109398 = c[0]; 
return Value((({ double t261946 = ({ double t261943 = ({ Value t261940 = ({ const Value t261938 = e_109398; ({ const Value t261939[] = {TX(2054), TX(628), TX(492)}; invoke(t261938, NM(81), SITE(170628), t261939, uint32_t(3)); }); }); (num(t261940) * (equal(get(e_109398, NM(650), SITE(170629)), TX(14465)) ? 0.2 : 1.0)); }); (t261943 * num(({ const Value t261941 = e_109398; ({ const Value t261942[] = {Value((-2.0)), Value(3.0)}; invoke(t261941, NM(651), SITE(170630), t261942, uint32_t(2)); }); }))); }); (t261946 * (0.5 + (0.5 * num(({ const Value t261944 = e_109398; ({ const Value t261945[] = {Value(60.0), Value(290.0)}; invoke(t261944, NM(678), SITE(170631), t261945, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 159761
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value e_109482 = c[0]; 
return ({ const Value t262522[] = {get(e_109482, NM(490), SITE(170895)), Value(0.0), Value(4.0)}; call(G.up3_5324, undefined, t262522, uint32_t(3)); });
}
// long 160711
Value w19063(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109988 = c[0]; 
return ({ const Value t264838 = ({ Value t264836; t264836 = ({ const Value t264837 = element(get(self, NM(3978), SITE(172652)), k_109988); if (t264837.none()) goto L264835; get(t264837, NM(103), SITE(172653)); }); L264835: t264836; }); truthy(t264838) ? t264838 : Value(1.0); });
}
// function 161078
Value w19108(const Call& c) { (void)c;   const Value H7_110139 = c.fn->held_()[0]; const double few2_110143 = num(c.fn->held_()[1]);  Value k2_110158 = c[0]; 
return Value(equal(element(element(H7_110139, k2_110158), 0.0), Value(few2_110143)));
}
// breeze 161619
Value w19159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110369 = c[0]; 
Value e_110370 = get(get(self, NM(4105), SITE(174045)), NM(549), SITE(174046)); Value c2_110371 = get(self, NM(2205), SITE(174047));
if (!truthy(e_110370)) {
return undefined;
}
Value q2_110372 = get(self, NM(4144), SITE(174048));
if ((!truthy(q2_110372) || !equal(get(q2_110372, NM(267), SITE(174049)), c2_110371))) {
(void)(q2_110372 = ({ const Value t266285 = ({ const Value t266283 = self; ({ const Value t266284[] = {c2_110371}; invoke(t266283, NM(4145), SITE(174050), t266284, uint32_t(1)); }); }); set(self, NM(4144), t266285, SITE(174051)); t266285; }));
}

double leaf4_110374 = ({ Value t266291 = ({ const Value t266286 = e_110370; ({ const Value t266287[] = {TX(2054), TX(34), TX(2238)}; invoke(t266286, NM(81), SITE(174052), t266287, uint32_t(3)); }); }); (num(t266291) * (truthy(({ const Value t266290 = ({ const Value t266288 = e_110370; ({ const Value t266289[] = {Value(118.0), Value(300.0)}; invoke(t266288, NM(678), SITE(174053), t266289, uint32_t(2)); }); }); truthy(t266290) ? t266290 : Value(!equal(get(e_110370, NM(104), SITE(174054)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110375 = get(e_110370, NM(578), SITE(174055)); Value t_110376 = ({ Value t266295 = get(self, NM(174), SITE(174056)); add(t266295, ({ const Value t266293 = self; Value t266292 = get(t266293, NM(1369), SITE(174057)); if (t266292.none()) { t266292 = Value((5000.0 * num(({ const Value t266294 = self; invoke(t266294, NM(1383), SITE(174059), nullptr, uint32_t(0)); })))); set(t266293, NM(1369), t266292, SITE(174058)); } t266292; })); }); double hand7_110379 = (truthy(get(self, NM(1892), SITE(174060))) ? (1.0 - num(({ const Value t266296[] = {Value(((num(w_110375) - 4.0) / 3.0))}; call(G.lim5_5358, undefined, t266296, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t266297[] = {Value(((num(w_110375) - 8.0) / 6.0))}; call(G.lim5_5358, undefined, t266297, uint32_t(1)); }))))); bool moon3_110380 = equal(get(self, NM(104), SITE(174061)), TX(452)); double all6_110381 = (truthy(get(self, NM(1126), SITE(174069))) ? 0.0 : (moon3_110380 ? ({ Value t266299 = ({ const Value t266298[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4105), SITE(174062)), NM(144), SITE(174063))))))}; call(G.db2_5359, undefined, t266298, uint32_t(1)); }); (num(t266299) * num(get(self, NM(1063), SITE(174064)))); }) : ({ double t266304 = (num(({ const Value t266300[] = {Value(({ double t266303 = ({ double t266302 = ((-41.0) + (9.0 * num(({ const Value t266301[] = {Value((num(w_110375) / 6.0))}; call(G.lim5_5358, undefined, t266301, uint32_t(1)); })))); (t266302 - (4.0 * num(get(e_110370, NM(607), SITE(174065))))); }); (t266303 + (8.0 * num(get(get(self, NM(4105), SITE(174066)), NM(144), SITE(174067))))); }))}; call(G.db2_5359, undefined, t266300, uint32_t(1)); })) * hand7_110379); (t266304 * num(get(self, NM(1063), SITE(174068)))); })));
(void)({ const Value t266305 = get(get(q2_110372, NM(320), SITE(174070)), NM(4045), SITE(174071)); ({ const Value t266306[] = {Value((moon3_110380 ? 90.0 : (truthy(leaf4_110374) ? 520.0 : 230.0))), a2_110369, Value(2.0)}; invoke(t266305, NM(4027), SITE(174072), t266306, uint32_t(3)); }); });
(void)({ const Value t266307 = get(get(q2_110372, NM(319), SITE(174073)), NM(4045), SITE(174074)); ({ const Value t266308[] = {Value(((moon3_110380 ? 420.0 : (truthy(leaf4_110374) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19161(1.0, 3.1, t_110376)))))), a2_110369, Value(0.6)}; invoke(t266307, NM(4027), SITE(174075), t266308, uint32_t(3)); }); });
(void)({ Value t266311 = get(q2_110372, NM(433), SITE(174076)); f19160(t266311, ((all6_110381 * 0.55) * num(({ const Value t266309[] = {Value(({ double t266310 = ((-4.0) + (12.0 * f19162(2.0, 6.1, t_110376))); (t266310 + (4.0 * num(f19161(3.0, 1.7, t_110376)))); }))}; call(G.db2_5359, undefined, t266309, uint32_t(1)); }))), 0.2, a2_110369); });
(void)({ Value t266314 = get(q2_110372, NM(117), SITE(174077)); f19160(t266314, ((all6_110381 * 0.75) * num(({ const Value t266312[] = {Value(({ double t266313 = ((-3.0) + (11.0 * f19162(4.0, 7.3, t_110376))); (t266313 + (3.0 * num(f19161(5.0, 0.9, t_110376)))); }))}; call(G.db2_5359, undefined, t266312, uint32_t(1)); }))), 0.18, a2_110369); });
(void)({ Value t266317 = get(q2_110372, NM(61), SITE(174078)); f19160(t266317, ((all6_110381 * 0.75) * num(({ const Value t266315[] = {Value(({ double t266316 = ((-3.0) + (11.0 * f19162(6.0, 8.7, t_110376))); (t266316 + (3.0 * num(f19161(7.0, 1.1, t_110376)))); }))}; call(G.db2_5359, undefined, t266315, uint32_t(1)); }))), 0.18, a2_110369); });
(void)({ Value t266324 = get(q2_110372, NM(628), SITE(174079)); f19160(t266324, ({ double t266323 = ({ double t266320 = (all6_110381 * (moon3_110380 ? 0.06 : (truthy(leaf4_110374) ? 1.5 : (truthy(({ const Value t266318 = e_110370; ({ const Value t266319[] = {TX(1952), TX(636), TX(1949), TX(646)}; invoke(t266318, NM(81), SITE(174080), t266319, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t266320 * (truthy(get(e_110370, NM(4074), SITE(174081))) ? 0.1 : 1.0)); }); (t266323 * num(({ const Value t266321[] = {Value(({ double t266322 = ((-8.0) + (15.0 * f19162(4.0, 7.3, t_110376))); (t266322 + (6.0 * num(f19161(9.0, 0.7, t_110376)))); }))}; call(G.db2_5359, undefined, t266321, uint32_t(1)); }))); }), 0.15, a2_110369); });
return undefined;
}
// gain 161830
Value w19180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(174314))) ? ({ double t266580 = ({ double t266578 = Jpow(num(get(self, NM(702), SITE(174311))), 1.5); (t266578 * num(get(self, NM(2539), SITE(174312)))); }); (t266580 * num(element(({ Value t266579 = G.PLACE3_5377; element(t266579, get(self, NM(956), SITE(174313))); }), 0.0))); }) : 0.0));
}
// G22 161924
Value f19195(Value v_110527, Value c2_110519) { 
Value g_110528 = ({ const Value t266750 = c2_110519; invoke(t266750, NM(4043), SITE(174486), nullptr, uint32_t(0)); });
(void)({ const Value t266751 = v_110527; set(get(g_110528, NM(870), SITE(174487)), NM(114), t266751, SITE(174488)); t266751; });
return g_110528;
}
// has 162243
Value w19262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110723 = c[0]; 
return ({ const Value t267269 = ({ const Value t267267 = global(NM(50), SITE(174875)); ({ const Value t267268[] = {get(self, NM(219), SITE(174876))}; invoke(t267267, NM(1411), SITE(174877), t267268, uint32_t(1)); }); }); ({ const Value t267270[] = {Value(function(w19263, "", 1, {g_110723}, 2))}; invoke(t267269, NM(73), SITE(174878), t267270, uint32_t(1)); }); });
}
// function 162323
Value w19289(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_110780 = c.fn->held_()[0];   
return ({ const Value t267476 = ({ Value t267468; t267468 = ({ const Value t267469 = self; const Value t267470 = get(t267469, NM(1571), SITE(175030)); if (t267470.none()) goto L267467; call(t267470, t267469, nullptr, uint32_t(0)); }); L267467: t267468; }); truthy(t267476) ? t267476 : ({ Value t267472; t267472 = ({ const Value t267473 = self; const Value t267474 = get(t267473, NM(4156), SITE(175031)); if (t267474.none()) goto L267471; ({ Arr* t267475 = array(1); spread(t267475, w_110780); const Value t267475r = call(t267474, t267473, t267475->a, uint32_t(t267475->n)); keep(t267475); t267475r; }); }); L267471: t267472; }); });
}
// screen 163025
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111071 = c[0]; Value t_111072 = c[1]; Value X0_111073 = c[2]; Value Y0_111074 = c[3]; Value w_111075 = c[4]; Value h4_111076 = c[5]; 
(void)({ const Value t268379 = TX(14578); set(x_111071, NM(27), t268379, SITE(175815)); t268379; });
(void)({ const Value t268380 = G.INK8_5404; set(x_111071, NM(289), t268380, SITE(175816)); t268380; });
(void)({ const double t268381 = 2.0; set(x_111071, NM(290), Value(t268381), SITE(175817)); t268381; });
(void)({ const Value t268382 = x_111071; invoke(t268382, NM(119), SITE(175818), nullptr, uint32_t(0)); });
(void)({ const Value t268383 = x_111071; ({ const Value t268384[] = {X0_111073, Y0_111074, w_111075, h4_111076}; invoke(t268383, NM(120), SITE(175819), t268384, uint32_t(4)); }); });
(void)({ const Value t268385 = x_111071; invoke(t268385, NM(204), SITE(175820), nullptr, uint32_t(0)); });
(void)({ const Value t268386 = x_111071; invoke(t268386, NM(291), SITE(175821), nullptr, uint32_t(0)); });
(void)({ const Value t268387 = TX(14583); set(x_111071, NM(289), t268387, SITE(175822)); t268387; });
(void)({ const double t268388 = 0.8; set(x_111071, NM(290), Value(t268388), SITE(175823)); t268388; });
(void)({ const Value t268389 = x_111071; ({ const Value t268390[] = {add(X0_111073, Value(1.5)), add(Y0_111074, Value(1.5)), Value((num(w_111075) - 3.0)), Value((num(h4_111076) - 3.0))}; invoke(t268389, NM(637), SITE(175824), t268390, uint32_t(4)); }); });
if (!truthy(get(self, NM(2237), SITE(175825)))) {
return undefined;
}
Value a2_111077 = ({ const Value t268391 = G.U_21; ({ const Value t268392[] = {TX(2823), element(get(self, NM(13), SITE(175826)), 0.0)}; invoke(t268391, NM(267), SITE(175827), t268392, uint32_t(2)); }); }); Value b_111078 = ({ const Value t268393 = G.U_21; ({ const Value t268394[] = {TX(2826), element(get(self, NM(13), SITE(175828)), 1.0)}; invoke(t268393, NM(267), SITE(175829), t268394, uint32_t(2)); }); }); double one11_111079 = Jmax(num(a2_111077), num(b_111078)); Value tops2_111080 = (((one11_111079 / Jmin(num(a2_111077), num(b_111078))) < 2.2) ? listed({Value(one11_111079), Value(one11_111079)}) : listed({a2_111077, b_111078})); double max13_111081 = ({ Value t268398 = ({ const Value t268395 = get(get(self, NM(2237), SITE(175830)), NM(0), SITE(175831)); ({ const Value t268396[] = {Value((-1.0))}; invoke(t268395, NM(81), SITE(175832), t268396, uint32_t(1)); }); }); Jmax(num(t268398), num(({ const Value t268397 = get(get(self, NM(1137), SITE(175833)), NM(2005), SITE(175834)); truthy(t268397) ? t268397 : Value(0.0); }))); }); double axis_111082 = (less(h4_111076, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111083 = add(X0_111073, Value(6.0)); double y12_111084 = (num(add(Y0_111074, h4_111076)) - axis_111082); double H7_111085 = ((num(h4_111076) - (less(h4_111076, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111082); Value P15_111086 = Value(function(w19351, "P15", 3, {x02_111083, w_111075, Value(max13_111081), Value(y12_111084), Value(H7_111085), tops2_111080}, 2));
double step5_111088 = ((max13_111081 > 9000.0) ? 3000.0 : ((max13_111081 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t268399 = TX(11); set(x_111071, NM(31), t268399, SITE(175835)); t268399; });
(void)({ const Value t268401 = ({ const Value t268400[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268400, uint32_t(2)); }); set(x_111071, NM(26), t268401, SITE(175836)); t268401; });
{ double r4_111101 = step5_111088;
for (; (r4_111101 < (max13_111081 * 0.97)); (void)(r4_111101 = (r4_111101 + step5_111088))) {
{
Value q2_111102 = element(({ const Value t268403[] = {Value(r4_111101), Value(0.0), Value(0.0)}; call(P15_111086, undefined, t268403, uint32_t(3)); }), 0.0);
(void)({ const Value t268404 = TX(14584); set(x_111071, NM(27), t268404, SITE(175837)); t268404; });
(void)({ const Value t268405 = x_111071; ({ const Value t268406[] = {q2_111102, Value((y12_111084 - H7_111085)), Value(1.0), Value(H7_111085)}; invoke(t268405, NM(46), SITE(175838), t268406, uint32_t(4)); }); });
if ((axis_111082 > 5.0)) {
{
(void)({ const Value t268407 = get(G.C_30, NM(215), SITE(175839)); set(x_111071, NM(27), t268407, SITE(175840)); t268407; });
(void)({ const Value t268408 = x_111071; ({ const Value t268409[] = {add(Value((r4_111101 / 1000.0)), TX(2580)), q2_111102, Value((y12_111084 + 9.0))}; invoke(t268408, NM(33), SITE(175841), t268409, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t268410 = TX(14585); set(x_111071, NM(27), t268410, SITE(175842)); t268410; });
(void)({ const Value t268411 = x_111071; ({ const Value t268412[] = {x02_111083, Value(y12_111084), Value((num(w_111075) - 12.0)), Value(1.0)}; invoke(t268411, NM(46), SITE(175843), t268412, uint32_t(4)); }); });
Value now4_111091 = f19354(get(self, NM(2057), SITE(175844))); Value was_111092 = (truthy(lengthOf(get(self, NM(1286), SITE(175846)), SITE(175847))) ? f19354(get(self, NM(1286), SITE(175845))) : Value(array()));
for (Walk t268413(listed({Value(1.0), Value(0.0)})); t268413.next();) { Value n3_111115 = t268413.now();
{
(void)f19353(({ const Value t268416 = ({ const Value t268414 = get(get(self, NM(2237), SITE(175848)), NM(0), SITE(175849)); ({ const Value t268415[] = {Value(function(w19357, "", 2, {self}, 2))}; invoke(t268414, NM(16), SITE(175850), t268415, uint32_t(1)); }); }); ({ const Value t268417[] = {Value(function(w19358, "", 1, {}, 2))}; invoke(t268416, NM(70), SITE(175851), t268417, uint32_t(1)); }); }), n3_111115, TX(14586), 1.0, x_111071, P15_111086);
if (truthy(lengthOf(was_111092, SITE(175852)))) {
(void)f19353(was_111092, n3_111115, (truthy(n3_111115) ? TX(14587) : TX(14588)), 1.0, x_111071, P15_111086);
}
(void)f19353(now4_111091, n3_111115, (truthy(n3_111115) ? get(G.C_30, NM(1110), SITE(175853)) : get(G.C_30, NM(1627), SITE(175854))), 1.8, x_111071, P15_111086);
}
}
Value live3_111093 = ({ const Value t268418 = get(self, NM(280), SITE(175855)); truthy(t268418) ? t268418 : Value(less(lengthOf(now4_111091, SITE(175856)), Value(4.0), 0)); }); Value best2_111094 = ({ const Value t268422 = ({ const bool t268419 = !truthy(live3_111093); !t268419 ? Value(t268419) : get(self, NM(2071), SITE(175857)); }); truthy(t268422) ? t268422 : ({ const Value t268420 = listed({Value(0.0), Value(1.0)}); ({ const Value t268421[] = {Value(function(w19359, "", 1, {now4_111091}, 2))}; invoke(t268420, NM(16), SITE(175858), t268421, uint32_t(1)); }); }); }); Value say6_111095 = Value(function(w19361, "say6", 2, {live3_111093, t_111072, tops2_111080, best2_111094, x_111071, Y0_111074, self}, 2));
(void)({ const Value t268423[] = {Value(1.0), add(({ const Value t268424[] = {Value(0.0), add(X0_111073, Value(7.0))}; call(say6_111095, undefined, t268424, uint32_t(2)); }), Value(7.0))}; call(say6_111095, undefined, t268423, uint32_t(2)); });
(void)({ const Value t268425 = TX(9); set(x_111071, NM(31), t268425, SITE(175859)); t268425; });
(void)({ const Value t268426 = get(G.C_30, NM(215), SITE(175860)); set(x_111071, NM(27), t268426, SITE(175861)); t268426; });
(void)({ const Value t268428 = ({ const Value t268427[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268427, uint32_t(2)); }); set(x_111071, NM(26), t268428, SITE(175862)); t268428; });
(void)({ const Value t268429 = x_111071; ({ const Value t268430[] = {(!truthy(live3_111093) ? TX(8171) : (equal(get(get(self, NM(2202), SITE(175865)), NM(83), SITE(175866)), TX(558)) ? TX(2) : (less(get(t_111072, NM(38), SITE(175864)), Value(0.0), 1) ? glue({TX(14589), get(t_111072, NM(38), SITE(175863))}) : TX(14424)))), Value((num(add(X0_111073, w_111075)) - 7.0)), add(Y0_111074, Value(15.0))}; invoke(t268429, NM(33), SITE(175867), t268430, uint32_t(3)); }); });
if (!truthy(live3_111093)) {
for (Walk t268431(listed({Value(1.0), Value(0.0)})); t268431.next();) { Value n3_111129 = t268431.now();
{
Value p_111130 = ({ Arr* t268432 = array(2); spread(t268432, element(best2_111094, n3_111129)); t268432->push(n3_111129); const Value t268432r = call(P15_111086, undefined, t268432->a, uint32_t(t268432->n)); keep(t268432); t268432r; });
(void)({ const Value t268433 = get(G.C_30, NM(39), SITE(175868)); set(x_111071, NM(27), t268433, SITE(175869)); t268433; });
(void)({ const Value t268434 = x_111071; invoke(t268434, NM(119), SITE(175870), nullptr, uint32_t(0)); });
(void)({ const Value t268435 = x_111071; ({ Arr* t268436 = array(4); spread(t268436, p_111130); t268436->push(Value(2.1)); t268436->push(Value(0.0)); t268436->push(Value(G.TAU66_5402)); const Value t268436r = invoke(t268435, NM(275), SITE(175871), t268436->a, uint32_t(t268436->n)); keep(t268436); t268436r; }); });
(void)({ const Value t268437 = x_111071; invoke(t268437, NM(204), SITE(175872), nullptr, uint32_t(0)); });
if ((H7_111085 > 26.0)) {
{
(void)({ const Value t268439 = ({ const Value t268438[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268438, uint32_t(2)); }); set(x_111071, NM(26), t268439, SITE(175873)); t268439; });
(void)({ const Value t268440 = TX(11); set(x_111071, NM(31), t268440, SITE(175874)); t268440; });
(void)({ const Value t268441 = x_111071; ({ const Value t268442[] = {Value(toStr(element(element(best2_111094, n3_111129), 0.0))), Value(({ Value t268443 = element(p_111130, 0.0); Jmin(num(t268443), (num(add(X0_111073, w_111075)) - 16.0)); })), ({ Value t268448 = element(p_111130, 1.0); add(t268448, Value(((({ Value t268445 = element(p_111130, 1.0); less(t268445, element(({ Arr* t268444 = array(2); spread(t268444, element(best2_111094, (1.0 - num(n3_111129)))); t268444->push(Value((1.0 - num(n3_111129)))); const Value t268444r = call(P15_111086, undefined, t268444->a, uint32_t(t268444->n)); keep(t268444); t268444r; }), 1.0), 1); }) || (!truthy(n3_111129) && ({ Value t268447 = element(p_111130, 1.0); equal(t268447, element(({ Arr* t268446 = array(2); spread(t268446, element(best2_111094, 1.0)); t268446->push(Value(1.0)); const Value t268446r = call(P15_111086, undefined, t268446->a, uint32_t(t268446->n)); keep(t268446); t268446r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t268441, NM(33), SITE(175875), t268442, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111072, NM(0), SITE(175876)), Value(200.0), 1) && less(get(t_111072, NM(2002), SITE(175877)), Value(0.0), 1))) {
{
(void)({ const Value t268449 = get(G.C_30, NM(39), SITE(175878)); set(x_111071, NM(27), t268449, SITE(175879)); t268449; });
for (Walk t268450(listed({Value(1.0), Value(0.0)})); t268450.next();) { Value n3_111131 = t268450.now();
{
(void)({ const Value t268451 = x_111071; invoke(t268451, NM(119), SITE(175880), nullptr, uint32_t(0)); });
(void)({ const Value t268452 = x_111071; ({ Arr* t268453 = array(4); spread(t268453, ({ const Value t268454[] = {get(t_111072, NM(0), SITE(175881)), (truthy(n3_111131) ? get(t_111072, NM(1), SITE(175882)) : get(t_111072, NM(2002), SITE(175883))), n3_111131}; call(P15_111086, undefined, t268454, uint32_t(3)); })); t268453->push(Value(2.0)); t268453->push(Value(0.0)); t268453->push(Value(G.TAU66_5402)); const Value t268453r = invoke(t268452, NM(275), SITE(175884), t268453->a, uint32_t(t268453->n)); keep(t268453); t268453r; }); });
(void)({ const Value t268455 = x_111071; invoke(t268455, NM(204), SITE(175885), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t268456 = TX(13); set(x_111071, NM(31), t268456, SITE(175886)); t268456; });
return undefined;
}
// part 164072
Value w19446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111627 = c[0]; Value finish2_111628 = c[1]; 
Value S44_111629 = get(get(self, NM(1195), SITE(177166)), NM(1902), SITE(177167)); Value key7_111630 = n3_111627;
Value M7_111631 = get(self, NM(1308), SITE(177168));
if (((!truthy(M7_111631) || !equal(get(M7_111631, NM(1902), SITE(177169)), S44_111629)) || !equal(get(M7_111631, NM(1852), SITE(177170)), finish2_111628))) {
{
(void)(M7_111631 = ({ const Value t269981 = construct(global(NM(679), SITE(177171)), nullptr, uint32_t(0)); set(self, NM(1308), t269981, SITE(177172)); t269981; }));
(void)({ const Value t269982 = S44_111629; set(M7_111631, NM(1902), t269982, SITE(177173)); t269982; });
(void)({ const Value t269983 = finish2_111628; set(M7_111631, NM(1852), t269983, SITE(177174)); t269983; });
}
}
Value q2_111632 = ({ const Value t269984 = M7_111631; ({ const Value t269985[] = {key7_111630}; invoke(t269984, NM(75), SITE(177175), t269985, uint32_t(1)); }); });
if (!truthy(q2_111632)) {
{
Value k_111633 = f4446(S44_111629, n3_111627, Value((-1.0)), finish2_111628, MISSING);
(void)({ const Value t269986 = get(k_111633, NM(116), SITE(177176)); ({ const Value t269987[] = {Value(function(w19447, "", 2, {}, 2))}; invoke(t269986, NM(21), SITE(177177), t269987, uint32_t(1)); }); });
Value l_111634 = ({ const Value t269988 = get(k_111633, NM(116), SITE(177178)); ({ const Value t269989[] = {Value(function(w19448, "", 2, {}, 2))}; invoke(t269988, NM(78), SITE(177179), t269989, uint32_t(1)); }); });
(void)(q2_111632 = made(SHAPE(2688), {({ const Value t269990 = l_111634; ({ const Value t269991[] = {Value(function(w19449, "", 1, {}, 2))}; invoke(t269990, NM(70), SITE(177180), t269991, uint32_t(1)); }); }), ({ const Value t269992 = l_111634; ({ const Value t269993[] = {Value(function(w19450, "", 1, {}, 2))}; invoke(t269992, NM(70), SITE(177181), t269993, uint32_t(1)); }); }), ({ const Value t269994 = get(k_111633, NM(505), SITE(177182)); ({ const Value t269995[] = {Value(function(w19451, "", 2, {}, 2))}; invoke(t269994, NM(78), SITE(177183), t269995, uint32_t(1)); }); }), get(k_111633, NM(197), SITE(177184)), get(k_111633, NM(1919), SITE(177185))}));
(void)({ const Value t269996 = M7_111631; ({ const Value t269997[] = {key7_111630, q2_111632}; invoke(t269996, NM(76), SITE(177186), t269997, uint32_t(2)); }); });
if (less(get(M7_111631, NM(111), SITE(177187)), Value(60.0), 1)) {
(void)({ const Value t269998 = M7_111631; ({ const Value t269999[] = {get(({ const Value t270001 = ({ const Value t270000 = M7_111631; invoke(t270000, NM(112), SITE(177188), nullptr, uint32_t(0)); }); invoke(t270001, NM(113), SITE(177189), nullptr, uint32_t(0)); }), NM(114), SITE(177190))}; invoke(t269998, NM(115), SITE(177191), t269999, uint32_t(1)); }); });
}
}
}
return q2_111632;
}
// constructor 165543
Value w19586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271628 = self; invoke(t271628, NM(530), SITE(178719), nullptr, uint32_t(0)); });
(void)({ const double t271631 = ({ const double t271630 = ({ const double t271629 = 0.0; set(self, NM(735), Value(t271629), SITE(178720)); t271629; }); set(self, NM(4184), Value(t271630), SITE(178721)); t271630; }); set(self, NM(60), Value(t271631), SITE(178722)); t271631; });
(void)({ const double t271632 = (-0.3); set(self, NM(4185), Value(t271632), SITE(178723)); t271632; });
(void)({ const double t271633 = 4.5; set(self, NM(3109), Value(t271633), SITE(178724)); t271633; });
(void)({ const Value t271634 = made(SHAPE(2703), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1416), t271634, SITE(178725)); t271634; });
return self;
}
// on14 168559
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_113620 = c.fn->held_()[0];  Value i_113622 = c[0]; 
return Value(((std::fabs((num(i_113622) - num(a2_113620))) < 0.999) || (equal(i_113622, get(self, NM(2125), SITE(183529))) && (std::fabs((num(i_113622) - num(a2_113620))) < 1.001))));
}
// send 169413
Value w19960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113967 = c[0]; Value w_113968 = c[1]; 
(void)({ const Value t277130 = s2_113967; set(self, NM(103), t277130, SITE(184456)); t277130; });
(void)({ const Value t277131 = w_113968; set(self, NM(4), t277131, SITE(184457)); t277131; });
const Value t277132 = listOf(get(self, NM(2319), SITE(184458))); Value a2_113969 = element(t277132, 0.0); Value b_113970 = element(t277132, 1.0); bool quiet4_113971 = (less(s2_113967, Value(0.03), 0) && less(w_113968, Value(0.03), 0)); Value n3_113972 = ({ const Value t277133 = global(NM(218), SITE(184459)); invoke(t277133, NM(219), SITE(184460), nullptr, uint32_t(0)); });
if (((quiet4_113971 && !truthy(a2_113969)) && !truthy(b_113970))) {
return undefined;
}
bool moved2_113973 = ((std::fabs((num(s2_113967) - num(a2_113969))) > 0.04) || (std::fabs((num(w_113968) - num(b_113970))) > 0.04));
if ((quiet4_113971 ? false : ((num(n3_113972) - num(get(self, NM(152), SITE(184461)))) < (moved2_113973 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t277134 = n3_113972; set(self, NM(152), t277134, SITE(184462)); t277134; });
(void)({ const Value t277135 = (quiet4_113971 ? listed({Value(0.0), Value(0.0)}) : listed({s2_113967, w_113968})); set(self, NM(2319), t277135, SITE(184463)); t277135; });
if (truthy(get(self, NM(3851), SITE(184464)))) {
{
{ try {
(void)({ const Value t277137 = get(self, NM(3851), SITE(184465)); ({ const Value t277138[] = {listed({(quiet4_113971 ? Value(0.0) : s2_113967), (quiet4_113971 ? Value(0.0) : w_113968)})}; invoke(t277137, NM(2805), SITE(184466), t277138, uint32_t(1)); }); });
}
 catch (Thrown& t277136) { (void)t277136; 
} }
return undefined;
}
}
Value m3_113974 = ({ Value t277140; t277140 = ({ const Value t277142 = ({ const Value t277141 = get(self, NM(969), SITE(184467)); invoke(t277141, NM(208), SITE(184468), nullptr, uint32_t(0)); }); if (t277142.none()) goto L277139; get(t277142, NM(4283), SITE(184469)); }); L277139: t277140; });
{ try {
if (quiet4_113971) {
(void)({ Value t277145; t277145 = ({ const Value t277148 = ({ const Value t277146 = m3_113974; if (t277146.none()) goto L277144; const Value t277147 = get(t277146, NM(2649), SITE(184470)); if (t277147.none()) goto L277144; call(t277147, t277146, nullptr, uint32_t(0)); }); if (t277148.none()) goto L277144; const Value t277149 = get(t277148, NM(2816), SITE(184471)); if (t277149.none()) goto L277144; ({ const Value t277150[] = {Value(function(w19961, "", 0, {}, 2))}; call(t277149, t277148, t277150, uint32_t(1)); }); }); L277144: t277145; });
} else {
(void)({ Value t277152; t277152 = ({ const Value t277156 = ({ const Value t277153 = m3_113974; if (t277153.none()) goto L277151; const Value t277154 = get(t277153, NM(4284), SITE(184472)); if (t277154.none()) goto L277151; ({ const Value t277155[] = {TX(14905), made(SHAPE(2775), {Value(190.0), s2_113967, w_113968})}; call(t277154, t277153, t277155, uint32_t(2)); }); }); if (t277156.none()) goto L277151; const Value t277157 = get(t277156, NM(2816), SITE(184473)); if (t277157.none()) goto L277151; ({ const Value t277158[] = {Value(function(w19962, "", 0, {}, 2))}; call(t277157, t277156, t277158, uint32_t(1)); }); }); L277151: t277152; });
}
}
 catch (Thrown& t277143) { (void)t277143; 
} }
return undefined;
}
// only 171276
Value w20092(const Call& c) { (void)c;     Value x_114416 = c[0]; 
return get(x_114416, NM(154), SITE(186052));
}
// log 171394
Value w20128(const Call& c) { Globals& G = *now_; (void)c;     Value x_114447 = c[0]; Value k_114448 = c[1]; 
return (equal(k_114448, TX(52)) ? glue({TX(15239), G.FOOT4_5663, TX(15240)}) : glue({TX(15241), k_114448, TX(3038), (equal(k_114448, TX(2680)) ? TX(15242) : TX(15243))}));
}
// log 171446
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value x_114465 = c[0]; 
return glue({TX(15333), (truthy(get(get(x_114465, NM(116), SITE(186114)), NM(4303), SITE(186115))) ? TX(15334) : glue({TX(15335), G.FOOT4_5663, TX(15336)})), TX(15337)});
}
// only 171783
Value w20238(const Call& c) { (void)c;     Value x_114553 = c[0]; 
return Value(!truthy(({ const Value t278630 = listed({TX(3238), TX(3237), TX(2593)}); ({ const Value t278631[] = {get(get(x_114553, NM(116), SITE(186219)), NM(142), SITE(186220))}; invoke(t278630, NM(443), SITE(186221), t278631, uint32_t(1)); }); })));
}
// lines 171871
Value w20263(const Call& c) { Globals& G = *now_; (void)c;     Value x_114586 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_114586, NM(116), SITE(186277)), NM(2195), SITE(186278)), TX(3233)) ? TX(15790) : (truthy(({ const Value t278659[] = {x_114586}; call(G.told2_5666, undefined, t278659, uint32_t(1)); })) ? TX(15791) : TX(15792)))}), listed({TX(3234), TX(15793), TX(15794)}), listed({TX(2), (truthy(get(get(x_114586, NM(116), SITE(186279)), NM(4306), SITE(186280))) ? TX(15795) : TX(15796))}), listed({TX(2678), (equal(get(get(x_114586, NM(116), SITE(186283)), NM(4306), SITE(186284)), TX(3991)) ? TX(15797) : (equal(get(get(x_114586, NM(116), SITE(186281)), NM(4306), SITE(186282)), TX(15469)) ? TX(15798) : TX(15799))), TX(15800)})});
}
// none 171909
Value w20278(const Call& c) { (void)c;      
return TX(15853);
}
// tease 171917
Value w20281(const Call& c) { (void)c;      
return TX(15855);
}
// jobOf 172668
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value j_114733 = c[0]; Value i_114734 = c[1]; 
return ({ const Value t278825 = ({ const Value t278823[] = {element(G.JOBS_5890, j_114733), i_114734}; call(G.worded_5751, undefined, t278823, uint32_t(2)); }); truthy(t278825) ? t278825 : ({ const Value t278824[] = {j_114733, i_114734}; call(G.faultOf_5752, undefined, t278824, uint32_t(2)); }); });
}
// ollieDoes 172675
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value i_114735 = c[0]; Value part3_114736 = c[1]; 
return Value(((equal(part3_114736, TX(178)) || equal(part3_114736, TX(3182))) || (less(get(element(G.CARS6_5720, i_114735), NM(678), SITE(186459)), Value(1996.0), 0) && !equal(part3_114736, TX(3028)))));
}
// jobName 173078
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value j_114931 = c[0]; 
return (equal(get(j_114931, NM(152), SITE(186719)), TX(2743)) ? glue({TX(15944), ({ const Value t279205[] = {get(j_114931, NM(495), SITE(186715))}; call(G.a_5738, undefined, t279205, uint32_t(1)); })}) : glue({TX(15945), get(j_114931, NM(478), SITE(186716)), TX(3448), ({ const Value t279206[] = {get(({ Value t279207 = G.RIVALS_5773; element(t279207, get(j_114931, NM(1913), SITE(186717))); }), NM(126), SITE(186718))}; call(G.short_5869, undefined, t279206, uint32_t(1)); })}));
}
// function 173454
Value w20572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115018 = c.fn->held_()[0];  Value c2_115019 = c[0]; 
return ({ const Value t279344 = ({ const Value t279343 = ({ const Value t279341[] = {s2_115018, c2_115019}; call(G.fit2_5888, undefined, t279341, uint32_t(2)); }); !truthy(t279343) ? t279343 : Value(equal(get(({ Value t279342 = G.CARS6_5720; element(t279342, get(c2_115019, NM(495), SITE(186846))); }), NM(83), SITE(186847)), TX(2743))); }); !truthy(t279344) ? t279344 : Value(less(get(get(c2_115019, NM(1844), SITE(186848)), NM(12), SITE(186849)), Value(20.0), 1)); });
}
// function 173458
Value w20592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115031 = c.fn->held_()[0];  Value c2_115032 = c[0]; 
return ({ const bool t279378 = ({ Value t279376 = get(c2_115032, NM(80), SITE(186879)); equal(t279376, ({ Value t279373; t279373 = ({ const Value t279375 = ({ const Value t279374 = get(s2_115031, NM(244), SITE(186880)); if (t279374.none()) goto L279372; get(t279374, NM(127), SITE(186881)); }); if (t279375.none()) goto L279372; get(t279375, NM(1137), SITE(186882)); }); L279372: t279373; })); }); !t279378 ? Value(t279378) : ({ const Value t279377[] = {s2_115031, c2_115032}; call(G.fit2_5888, undefined, t279377, uint32_t(2)); }); });
}
// week 173588
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115051 = c[0]; 
(void)({ const Value t279404[] = {s2_115051}; call(G.free2_5897, undefined, t279404, uint32_t(1)); });
Value l_115052 = f5848(s2_115051);
for (Walk t279405(get(l_115052, NM(2325), SITE(186898))); t279405.next();) { Value id_115053 = t279405.now();
(void)({ const Value t279406 = G.A2_5900; ({ const Value t279407[] = {s2_115051, id_115053}; invoke(t279406, NM(2191), SITE(186899), t279407, uint32_t(2)); }); });
}
{ double k_115054 = 0.0;
for (; ({ double t279409 = k_115054; less(Value(t279409), get(l_115052, NM(2268), SITE(186900)), 0); }); (k_115054 = (k_115054 + 1.0))) {
(void)({ const Value t279410 = G.A2_5900; ({ const Value t279411[] = {s2_115051}; invoke(t279410, NM(224), SITE(186901), t279411, uint32_t(1)); }); });
} }
(void)f5938(s2_115051);
return undefined;
}
// inspect 173611
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115067 = c[0]; Value id_115068 = c[1]; Value who3_115069 = c[2]; 
(void)({ const Value t279445[] = {s2_115067}; call(G.free2_5897, undefined, t279445, uint32_t(1)); });
Value l_115070 = ({ const Value t279446 = get(s2_115067, NM(1310), SITE(186932)); ({ const Value t279447[] = {Value(function(w20616, "", 1, {id_115068}, 2))}; invoke(t279446, NM(208), SITE(186933), t279447, uint32_t(1)); }); }); double p_115071 = (equal(who3_115069, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t279448[] = {({ const Value t279449 = l_115070; !truthy(t279449) ? t279449 : Value(!truthy(get(l_115070, NM(2316), SITE(186934)))); }), TX(16007)}; call(G.need2_5896, undefined, t279448, uint32_t(2)); });
(void)({ const Value t279450[] = {s2_115067, Value(p_115071)}; call(G.cash_5899, undefined, t279450, uint32_t(2)); });
(void)f5767(s2_115067, Value((-p_115071)), TX(3205));
Value found2_115072 = Value(array()); Value wrong_115073 = get(element(G.HANDS_5754, who3_115069), NM(3018), SITE(186935));
for (Walk t279451(get(get(l_115070, NM(1137), SITE(186936)), NM(2132), SITE(186937))); t279451.next();) { Value x_115075 = t279451.now();
if (!truthy(({ const Value t279452[] = {s2_115067, wrong_115073}; call(G.hit_5716, undefined, t279452, uint32_t(2)); }))) {
{
(void)({ const bool t279453 = true; set(x_115075, NM(817), Value(t279453), SITE(186938)); t279453; });
(void)({ const Value t279454 = found2_115072; ({ const Value t279455[] = {get(x_115075, NM(116), SITE(186939))}; invoke(t279454, NM(2), SITE(186940), t279455, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t279457 = equal(who3_115069, TX(3158)); !t279457 ? Value(t279457) : ({ const Value t279456[] = {s2_115067, Value(0.15)}; call(G.hit_5716, undefined, t279456, uint32_t(2)); }); }))) {
(void)({ const Value t279459 = ({ const Value t279458[] = {s2_115067, listed({TX(3356), TX(3053), TX(3031)})}; call(G.pick4_5714, undefined, t279458, uint32_t(2)); }); set(l_115070, NM(1189), t279459, SITE(186941)); t279459; });
}
(void)({ const Value t279472 = made(SHAPE(2825), {who3_115069, found2_115072, Value(Jround(num(({ const Value t279460[] = {({ Value t279463 = get(get(l_115070, NM(1137), SITE(186942)), NM(2000), SITE(186943)); add(t279463, Value(({ double t279462 = (equal(who3_115069, TX(3158)) ? 10.0 : 2.0); (t279462 * num(({ const Value t279461[] = {s2_115067}; call(G.bell4_5713, undefined, t279461, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5705, undefined, t279460, uint32_t(3)); })))), Value(Jround(num(({ const Value t279464[] = {({ Value t279467 = get(get(l_115070, NM(1137), SITE(186944)), NM(2007), SITE(186945)); add(t279467, Value(({ double t279466 = (equal(who3_115069, TX(3158)) ? 10.0 : 2.0); (t279466 * num(({ const Value t279465[] = {s2_115067}; call(G.bell4_5713, undefined, t279465, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5705, undefined, t279464, uint32_t(3)); })))), Value(Jround(num(({ const Value t279468[] = {({ Value t279471 = get(get(l_115070, NM(1137), SITE(186946)), NM(2137), SITE(186947)); add(t279471, Value(({ double t279470 = (equal(who3_115069, TX(3158)) ? 8.0 : 2.0); (t279470 * num(({ const Value t279469[] = {s2_115067}; call(G.bell4_5713, undefined, t279469, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5705, undefined, t279468, uint32_t(3)); }))))}); set(l_115070, NM(2316), t279472, SITE(186948)); t279472; });
return undefined;
}
// price 174379
Value w20701(const Call& c) { (void)c;      
return Value(400.0);
}
// fits3 175546
Value f20789(Value x_115511, Value refs_115507, Value s2_115503) { 
return ({ const Value t281036 = get(get(x_115511, NM(806), SITE(188246)), NM(1119), SITE(188247)); truthy(t281036) ? t281036 : ({ const Value t281034 = refs_115507; ({ const Value t281035[] = {Value(function(w20790, "", 1, {s2_115503, x_115511}, 2))}; invoke(t281034, NM(73), SITE(188248), t281035, uint32_t(1)); }); }); });
}
Value w20789(const Call& c) { (void)c; const Value refs_115507 = c.fn->held_()[0]; const Value s2_115503 = c.fn->held_()[1]; return Value(f20789(c[0], refs_115507, s2_115503)); }
// function 175633
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value x_115604 = c[0]; 
return ({ const Value t281497[] = {glue({TX(3332), ({ const Value t281498[] = {get(x_115604, NM(495), SITE(188723))}; call(G.the_5730, undefined, t281498, uint32_t(1)); })}), listed({TX(3062), get(x_115604, NM(80), SITE(188724))})}; call(G.go_5967, undefined, t281497, uint32_t(2)); });
}
// function 175643
Value w20840(const Call& c) { Globals& G = *now_; (void)c;     const Value t281597 = listOf(c[0]); Value n3_115625 = element(t281597, 0.0); Value v_115626 = element(t281597, 1.0); 
return listed({({ const Value t281598[] = {n3_115625}; call(G.cap3_5783, undefined, t281598, uint32_t(1)); }), ({ const Value t281599[] = {v_115626}; call(G.money_5709, undefined, t281599, uint32_t(1)); })});
}
// function 175674
Value w20871(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0]; const Value f3_115678 = c.fn->held_()[1]; const Value gone2_115641 = c.fn->held_()[2];  Value h4_115679 = c[0]; 
return ({ const Value t281937[] = {({ Value t281939 = ({ const Value t281938[] = {get(c2_115637, NM(495), SITE(189147)), f3_115678}; call(G.finalName_5905, undefined, t281938, uint32_t(2)); }); add(t281939, (equal(h4_115679, TX(3154)) ? TX(2) : TX(16586))); }), listed({TX(4836), get(c2_115637, NM(80), SITE(189148)), f3_115678, h4_115679}), made(SHAPE(856), {({ const Value t281940[] = {get(c2_115637, NM(495), SITE(189149)), h4_115679}; call(G.finalPrice_5903, undefined, t281940, uint32_t(2)); }), Value((equal(h4_115679, TX(3154)) ? 1.0 : 0.0)), ({ const Value t281941[] = {c2_115637, f3_115678, h4_115679}; call(G.finalNote_5906, undefined, t281941, uint32_t(3)); }), gone2_115641})}; call(G.ch_5966, undefined, t281937, uint32_t(3)); });
}
// engine 175703
Value w20886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115701 = c[0]; Value arg_115702 = c[1]; 
return ({ const Value t282006 = ({ const Value t282002 = G.W8_5975; ({ const Value t282003[] = {s2_115701, arg_115702}; invoke(t282002, NM(2125), SITE(189218), t282003, uint32_t(2)); }); }); truthy(t282006) ? t282006 : ({ const Value t282004 = G.V4_5974; ({ const Value t282005[] = {s2_115701}; invoke(t282004, NM(2329), SITE(189219), t282005, uint32_t(1)); }); }); });
}
// function 175720
Value w20900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115724 = c.fn->held_()[0];  Value x_115733 = c[0]; 
return made(SHAPE(2893), {TX(2743), get(get(x_115733, NM(1137), SITE(189357)), NM(495), SITE(189358)), ({ const Value t282130[] = {get(x_115733, NM(1137), SITE(189359))}; call(G.coatOf2_5799, undefined, t282130, uint32_t(1)); }), ({ const Value t282131[] = {get(get(x_115733, NM(1137), SITE(189360)), NM(495), SITE(189361))}; call(G.carName_5726, undefined, t282131, uint32_t(1)); }), glue({({ const Value t282132[] = {get(x_115733, NM(774), SITE(189362))}; call(G.money_5709, undefined, t282132, uint32_t(1)); }), TX(2834), get(({ Value t282133 = G.CARS6_5720; element(t282133, get(get(x_115733, NM(1137), SITE(189363)), NM(495), SITE(189364))); }), NM(678), SITE(189365)), TX(3038), (({ Value t282134 = get(x_115733, NM(774), SITE(189367)); less(t282134, get(s2_115724, NM(2106), SITE(189368)), 1); }) ? TX(16610) : get(x_115733, NM(123), SITE(189366)))}), listed({({ const Value t282135[] = {({ const Value t282136[] = {get(get(x_115733, NM(1137), SITE(189369)), NM(495), SITE(189370))}; call(G.carName_5726, undefined, t282136, uint32_t(1)); }), listed({TX(3945), get(x_115733, NM(80), SITE(189371))})}; call(G.go_5967, undefined, t282135, uint32_t(2)); })})});
}
// levelwear 175770
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115771 = c[0]; 
return ({ Value t282271 = G.LEVELWEAR_5760; element(t282271, get(s2_115771, NM(702), SITE(189509))); });
}
// h2 175798
Value w20948(const Call& c) { (void)c;     Value s2_115806 = c[0]; 
return ({ const Value t282314 = Value(toStr(({ const Value t282313 = s2_115806; !t282313.none() ? t282313 : TX(2); }))); ({ const Value t282315[] = {regex(TX(14135), "g"), Value(function(w20949, "", 1, {}, 2))}; invoke(t282314, NM(1654), SITE(189540), t282315, uint32_t(2)); }); });
}
// off3 176148
Value f21004(Value e_115988, Value d_115989) { 
return (looseEqual(e_115988, null) ? TX(2920) : glue({(less(e_115988, d_115989, 0) ? TX(5095) : TX(2973)), ({ const Value t282902 = Value(std::fabs((num(e_115988) - num(d_115989)))); ({ const Value t282903[] = {Value(3.0)}; invoke(t282902, NM(437), SITE(190342), t282903, uint32_t(1)); }); })}));
}
// function 176765
Value w21042(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116041 = c.fn->held_()[0];  Value p2_116043 = c[0]; 
Value d_116044 = ({ const Value t283037 = get(get(c2_116041, NM(103), SITE(190486)), NM(2445), SITE(190487)); truthy(t283037) ? t283037 : construct(global(NM(768), SITE(190488)), nullptr, uint32_t(0)); }); double q2_116045 = Jmod(num(get(c2_116041, NM(174), SITE(190489))), 2.0);
(void)({ const Value t283038[] = {p2_116043, d_116044, made(SHAPE(2917), {add(({ const Value t283039 = d_116044; invoke(t283039, NM(4162), SITE(190490), nullptr, uint32_t(0)); }), Value(((q2_116045 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2453, undefined, t283038, uint32_t(3)); });
return undefined;
}
// longest 177416
Value w21143(const Call& c) { (void)c;     Value w_116321 = restArgs(c, 0); 
return ({ const Value t283722 = global(NM(14), SITE(191181)); ({ Arr* t283723 = array(1); spread(t283723, ({ const Value t283724 = w_116321; ({ const Value t283725[] = {Value(function(w21144, "", 1, {}, 2))}; invoke(t283724, NM(16), SITE(191182), t283725, uint32_t(1)); }); })); const Value t283723r = invoke(t283722, NM(130), SITE(191183), t283723->a, uint32_t(t283723->n)); keep(t283723); t283723r; }); });
}
// function 177600
Value w21194(const Call& c) { (void)c;   Box* s2_116365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116365->v = Value(Jmod((num(s2_116365->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 178210
Value w21243(const Call& c) { (void)c;   const Value o_116525 = c.fn->held_()[0]; const double a2_116526 = num(c.fn->held_()[1]);  Value p_116527 = c[0]; 
return ({ const Value t284278 = p_116527; ({ const Value t284279[] = {Value(0.0), Value(0.0), Value(function(w21244, "", 1, {o_116525}, 2)), Value(a2_116526)}; invoke(t284278, NM(664), SITE(191504), t284279, uint32_t(4)); }); });
}
// function 178515
Value w21300(const Call& c) { (void)c;   const double x_116683 = num(c.fn->held_()[0]);  Value p_116687 = c[0]; 
return ({ const Value t284591 = p_116687; ({ const Value t284592[] = {Value((x_116683 + 0.22)), Value(1.24), Value(function(w21301, "", 1, {}, 2))}; invoke(t284591, NM(664), SITE(191776), t284592, uint32_t(3)); }); });
}
// fits 178655
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6155;
}
// key 178660
Value w21363(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6174;
}
// function 179866
Value w21494(const Call& c) { (void)c;     Value c2_117053 = c[0]; 
return ({ const Value t285694 = c2_117053; ({ const Value t285695[] = {TX(1534), Value(function(w21495, "", 1, {c2_117053}, 2))}; invoke(t285694, NM(2432), SITE(192580), t285695, uint32_t(2)); }); });
}
// plan 180459
Value w21595(const Call& c) { (void)c;     Value i_117295 = c[0]; Value wide4_117296 = c[1]; Value G22_117297 = c[2]; Value q2_117298 = c[3]; 
Value c2_117299 = get(G22_117297, NM(186), SITE(193102));
return made(SHAPE(2962), {Value(array()), Value(object()), Value((num(c2_117299) - 1.6)), add(c2_117299, Value(1.6)), c2_117299, add(c2_117299, Value(1.2)), Value((num(c2_117299) - 1.6))});
}
// amends 180724
Value w21663(const Call& c) { (void)c;     Value d_117492 = c[0]; 
return made(SHAPE(2964), {TX(17210), listed({({ Obj* t286954 = object(8); copyInto(t286954, d_117492); t286954->put(NM(673), TX(2385)); t286954->put(NM(1136), TX(3335)); t286954->put(NM(495), Value(19.0)); t286954->put(NM(1223), TX(3034)); t286954->put(NM(488), Value(9.2)); t286954->put(NM(754), Value(0.0)); t286954->put(NM(1103), Value(function(w21664, "play", 1, {d_117492}, 2))); Value{t286954}; })})});
}
// side7 181581
Value w21707(const Call& c) { (void)c;     Value G22_117627 = c[0]; 
return Value((truthy(get(G22_117627, NM(148), SITE(193515))) ? (-1.0) : 1.0));
}
// function 182417
Value w21797(const Call& c) { (void)c;   const Value m3_117865 = c.fn->held_()[0]; const Value r4_117855 = c.fn->held_()[1]; const Value G22_117854 = c.fn->held_()[2]; const Value c2_117852 = c.fn->held_()[3];  Value p_117867 = c[0]; 
Value x_117868 = ({ Value t287673 = get(m3_117865, NM(7), SITE(193924)); add(t287673, Value(({ Value t287672 = ({ const Value t287671 = get(m3_117865, NM(370), SITE(193925)); truthy(t287671) ? t287671 : Value(1.0); }); (num(t287672) * num(add(r4_117855, Value(0.24)))); }))); });
(void)({ const Value t287674 = p_117867; ({ const Value t287675[] = {x_117868, Value(0.0), Value(function(w21798, "", 1, {}, 2))}; invoke(t287674, NM(664), SITE(193926), t287675, uint32_t(3)); }); });
(void)({ const Value t287676 = p_117867; ({ const Value t287677[] = {x_117868, r4_117855, Value(function(w21799, "", 1, {G22_117854, x_117868, r4_117855, c2_117852}, 2))}; invoke(t287676, NM(664), SITE(193927), t287677, uint32_t(3)); }); });
return undefined;
}
// at 182428
Value w21802(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117873 = c.fn->held_()[0]; const Value w_117874 = c.fn->held_()[1];  Value t_117875 = c[0]; 
Value x02_117876 = add(get(P15_117873, NM(715), SITE(193941)), Value(0.95)); Value hit3_117877 = add(get(P15_117873, NM(715), SITE(193942)), Value(0.3)); Value u_117878 = (less(t_117875, Value(3.0), 0) ? ({ const Value t287692[] = {add(x02_117876, Value(0.4)), hit3_117877, ({ const Value t287693[] = {Value((num(t_117875) / 3.0))}; call(G.clamp52_6276, undefined, t287693, uint32_t(1)); })}; call(G.mix27_6277, undefined, t287692, uint32_t(3)); }) : (less(t_117875, Value(3.5), 0) ? add(hit3_117877, Value(((num(t_117875) - 3.0) * 0.16))) : (less(t_117875, Value(4.4), 0) ? ({ const Value t287694[] = {add(hit3_117877, Value(0.08)), hit3_117877, Value(((num(t_117875) - 3.5) / 0.9))}; call(G.mix27_6277, undefined, t287694, uint32_t(3)); }) : (less(t_117875, Value(5.0), 0) ? add(hit3_117877, Value(((num(t_117875) - 4.4) * 0.2))) : ({ const Value t287695[] = {add(hit3_117877, Value(0.12)), add(x02_117876, Value(0.6)), ({ const Value t287696[] = {Value(((num(t_117875) - 5.0) / 4.0))}; call(G.clamp52_6276, undefined, t287696, uint32_t(1)); })}; call(G.mix27_6277, undefined, t287695, uint32_t(3)); })))));
return made(SHAPE(2933), {({ const Value t287697 = w_117874; ({ const Value t287698[] = {t_117875}; invoke(t287697, NM(81), SITE(193943), t287698, uint32_t(1)); }); }), made(SHAPE(2993), {Value(1.0)}), listed({Value(function(w21803, "", 1, {u_117878, t_117875}, 2))})});
}
// function 182441
Value w21808(const Call& c) { (void)c;   const Value f3_117889 = c.fn->held_()[0];  Value p2_117892 = c[0]; 
return ({ const Value t287732 = p2_117892; ({ const Value t287733[] = {Value(0.0), Value(0.0), Value(function(w21809, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_117889)) * 5.0)))}; invoke(t287732, NM(664), SITE(193968), t287733, uint32_t(4)); }); });
}
// at 182480
Value w21819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117925 = c.fn->held_()[0]; const double x_117924 = num(c.fn->held_()[1]); const double d_117923 = num(c.fn->held_()[2]); const Value G22_117922 = c.fn->held_()[3]; const Value t0_117926 = c.fn->held_()[4];  Value t_117927 = c[0]; 
Value m3_117928 = ({ const Value t287854 = w_117925; ({ const Value t287855[] = {t_117927}; invoke(t287854, NM(81), SITE(194064), t287855, uint32_t(1)); }); });
if (equal(get(m3_117928, NM(361), SITE(194065)), TX(4669))) {
(void)f6109(m3_117928, Value((x_117924 - (d_117923 * 0.5))), get(G22_117922, NM(2406), SITE(194066)), undefined);
}
return made(SHAPE(2987), {m3_117928, made(SHAPE(2997), {Value(({ Value t287858 = ({ const Value t287856[] = {t_117927, Value(0.2), Value(0.8)}; call(G.S40_6280, undefined, t287856, uint32_t(3)); }); (num(t287858) * (1.0 - num(({ const Value t287857[] = {t_117927, Value((num(get(w_117925, NM(174), SITE(194067))) - 1.4)), Value((num(get(w_117925, NM(174), SITE(194068))) - 0.7))}; call(G.S40_6280, undefined, t287857, uint32_t(3)); })))); })), Value((truthy(({ const Value t287859[] = {t_117927, Value((num(t0_117926) - 0.5)), add(t0_117926, Value(4.0))}; call(G.on10_6281, undefined, t287859, uint32_t(3)); })) ? (0.005 * std::sin((num(t_117927) * 77.0))) : 0.0))})});
}
// function 182485
Value w21820(const Call& c) { (void)c;     Value c2_117929 = c[0]; 
return get(get(c2_117929, NM(703), SITE(194069)), NM(1137), SITE(194070));
}
// load 183043
static Sleeper g21904(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118115 = c[0]; Value room9_118116 = c[1]; Value only2_118117 = c[2]; 
Box* miss_118126 = box();
Value get_118118 = Value(function(w21905, "get", 2, {}, 2)); Value I2_118119 = ({ const Value t288384 = self; Value t288383 = get(t288384, NM(4398), SITE(194545)); if (!truthy(t288383)) { t288383 = get((co_await Wait{({ const Value t288385[] = {add(get(self, NM(4397), SITE(194547)), TX(17280)), TX(17281)}; call(get_118118, undefined, t288385, uint32_t(2)); })}), NM(3978), SITE(194548)); set(t288384, NM(4398), t288383, SITE(194546)); } t288383; }); Value mine7_118121 = (truthy(only2_118117) ? ({ const Value t288387 = ({ Arr* t288386 = array(1); spread(t288386, only2_118117); Value{t288386}; }); ({ const Value t288388[] = {Value(function(w21908, "", 1, {I2_118119}, 2))}; invoke(t288387, NM(206), SITE(194549), t288388, uint32_t(1)); }); }) : ({ const Value t288389 = global(NM(50), SITE(194550)); ({ const Value t288390[] = {I2_118119}; invoke(t288389, NM(112), SITE(194551), t288390, uint32_t(1)); }); })); Value s2_118122 = get(self, NM(268), SITE(194552)); Value new__118123 = Value(function(w21909, "new_", 1, {self}, 2));
Value l_118124 = ({ const Value t288392 = ({ const Value t288391[] = {mine7_118121}; call(new__118123, undefined, t288391, uint32_t(1)); }); ({ const Value t288393[] = {Value(function(w21911, "", 2, {I2_118119}, 2))}; invoke(t288392, NM(78), SITE(194553), t288393, uint32_t(1)); }); }); Value put7_118125 = Value(function(w21912, "put7", 2, {c2_118115, Value(reinterpret_cast<uint64_t>(miss_118126), 0), self}, 2));
miss_118126->v = Value(0.0);
Value some2_118127 = Value(function(w21913, "some2", 0, {l_118124, c2_118115, get_118118, put7_118125, Value(reinterpret_cast<uint64_t>(miss_118126), 0), self}, 2));
(void)(co_await Wait{({ const Value t288394 = global(NM(3239), SITE(194554)); ({ const Value t288395[] = {listed({call(some2_118127, undefined, nullptr, uint32_t(0)), call(some2_118127, undefined, nullptr, uint32_t(0)), call(some2_118127, undefined, nullptr, uint32_t(0))})}; invoke(t288394, NM(292), SITE(194555), t288395, uint32_t(1)); }); })});
Value theirs2_118128 = ({ const Value t288398 = (truthy(only2_118117) ? ({ Arr* t288396 = array(1); spread(t288396, only2_118117); Value{t288396}; }) : ({ const Value t288397 = element(G.NEEDS_6312, room9_118116); truthy(t288397) ? t288397 : Value(array()); })); ({ const Value t288399[] = {Value(function(w21914, "", 1, {I2_118119}, 2))}; invoke(t288398, NM(70), SITE(194556), t288399, uint32_t(1)); }); });
if (truthy(({ const Value t288401 = ({ const Value t288400 = lengthOf(theirs2_118128, SITE(194557)); !truthy(t288400) ? t288400 : Value(!truthy(get(s2_118122, NM(2098), SITE(194558)))); }); !truthy(t288401) ? t288401 : get(s2_118122, NM(818), SITE(194559)); }))) {
(void)(co_await Wait{({ const Value t288402 = s2_118122; ({ const Value t288403[] = {({ const Value t288404 = get(s2_118122, NM(104), SITE(194560)); !t288404.none() ? t288404 : TX(49); })}; invoke(t288402, NM(818), SITE(194561), t288403, uint32_t(1)); }); })});
}
for (Walk t288405(({ const Value t288406[] = {({ const Value t288407 = theirs2_118128; ({ const Value t288408[] = {Value(function(w21915, "", 1, {s2_118122}, 2))}; invoke(t288407, NM(206), SITE(194562), t288408, uint32_t(1)); }); })}; call(new__118123, undefined, t288406, uint32_t(1)); })); t288405.next();) { Value n3_118148 = t288405.now();
if (equal(get(self, NM(2178), SITE(194563)), c2_118115)) {
{
Value b_118149 = (co_await Wait{({ const Value t288409 = s2_118122; ({ const Value t288410[] = {n3_118148}; invoke(t288409, NM(1321), SITE(194564), t288410, uint32_t(1)); }); })});
(void)({ const Value t288411[] = {n3_118148, ({ const Value t288416 = b_118149; !truthy(t288416) ? t288416 : (co_await Wait{({ const Value t288414 = f21906(({ const Value t288412 = b_118149; ({ const Value t288413[] = {Value(0.0)}; invoke(t288412, NM(74), SITE(194565), t288413, uint32_t(1)); }); }), c2_118115); ({ const Value t288415[] = {Value(function(w21916, "", 0, {}, 2))}; invoke(t288414, NM(2816), SITE(194566), t288415, uint32_t(1)); }); })}); })}; call(put7_118125, undefined, t288411, uint32_t(2)); });
}
} else {
(void)({ const Value t288417 = get(self, NM(2254), SITE(194567)); ({ const Value t288418[] = {n3_118148}; invoke(t288417, NM(115), SITE(194568), t288418, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t288419 = miss_118126->v; !truthy(t288419) ? t288419 : Value(equal(get(self, NM(2178), SITE(194569)), c2_118115)); }))) {
throw Thrown{({ const Value t288420[] = {add(miss_118126->v, TX(17282))}; construct(global(NM(1611), SITE(194570)), t288420, uint32_t(1)); })};
}
co_return undefined;
}
Value w21904(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21904(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 183895
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118552 = c[0]; 
return ({ const Value t289985[] = {p3_118552}; call(G.brick_2466, undefined, t289985, uint32_t(1)); });
}
// function 184220
Value w22103(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118702 = c.fn->held_()[0]; const Value h4_118703 = c.fn->held_()[1]; const Value s2_118704 = c.fn->held_()[2];  Value p2_118705 = c[0]; 
(void)({ const Value t290426 = p2_118705; ({ const Value t290427[] = {Value((num(w_118702) / 2.0)), Value((num(w_118702) * 0.55)), Value(0.4)}; invoke(t290426, NM(239), SITE(196563), t290427, uint32_t(3)); }); });
(void)({ const Value t290428 = p2_118705; ({ const Value t290429[] = {Value(0.0), Value(0.0), w_118702, h4_118703, TX(17349), G.INK15_6338, Value(0.01)}; invoke(t290428, NM(61), SITE(196564), t290429, uint32_t(7)); }); });
(void)({ const Value t290430 = p2_118705; ({ const Value t290431[] = {Value(((num(w_118702) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_118703, TX(17350), Value(0.0)}; invoke(t290430, NM(61), SITE(196565), t290431, uint32_t(6)); }); });
(void)({ const Value t290432 = p2_118705; ({ const Value t290433[] = {Value(0.0), Value((num(h4_118703) - 0.05)), w_118702, Value(0.05), TX(17351), Value(0.0)}; invoke(t290432, NM(61), SITE(196566), t290433, uint32_t(6)); }); });
(void)({ const Value t290434 = p2_118705; ({ const Value t290435[] = {s2_118704, Value((num(w_118702) / 2.0)), Value((num(h4_118703) * 0.32)), Value(0.075), TX(17352), TX(11), Value(600.0)}; invoke(t290434, NM(174), SITE(196567), t290435, uint32_t(7)); }); });
return undefined;
}
// function 184290
Value w22122(const Call& c) { (void)c;   const Value t_118732 = c.fn->held_()[0]; const Value kick_118733 = c.fn->held_()[1];  Value p2_118752 = c[0]; 
double s2_118753 = (0.03 * std::sin((num(t_118732) * 2.4)));
(void)({ const Value t290517 = p2_118752; ({ const Value t290518[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290517, NM(171), SITE(196629), t290518, uint32_t(6)); }); });
(void)({ const Value t290519 = p2_118752; ({ const Value t290520[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290519, NM(171), SITE(196630), t290520, uint32_t(6)); }); });
(void)({ const Value t290521 = p2_118752; ({ const Value t290522[] = {Value(s2_118753), Value(0.3), Value(function(w22123, "", 1, {t_118732, kick_118733}, 2))}; invoke(t290521, NM(664), SITE(196631), t290522, uint32_t(3)); }); });
return undefined;
}
// rng7 184874
Value w22208(const Call& c) { (void)c;     Box* s2_118941 = box(c[0]); 
return Value(function(w22209, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118941), 0)}, 2));
}
// lamps 185216
Value w22251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119170 = c[0]; 
Value L5_119171 = ({ const Value t291484 = G.barn_6428; ({ const Value t291485[] = {c2_119170}; invoke(t291484, NM(189), SITE(197236), t291485, uint32_t(1)); }); }); double o_119172 = (truthy(get(c2_119170, NM(220), SITE(197237))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6400, Value((1.25 * num(L5_119171)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6400, Value((0.5 * num(L5_119171)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6400, Value((0.62 * num(L5_119171)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6401, Value((0.75 * o_119172))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6401, Value((0.5 * o_119172))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119172))})});
}
// engine 185877
Value w22340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119477 = get(self, NM(2134), SITE(197947));
if ((!truthy(e_119477) || !equal(get(self, NM(220), SITE(197948)), TX(3345)))) {
return undefined;
}
Value t_119478 = get(self, NM(174), SITE(197949)); Value go4_119479 = ({ const Value t292467 = get(get(self, NM(3851), SITE(197950)), NM(1139), SITE(197951)); invoke(t292467, NM(293), SITE(197952), nullptr, uint32_t(0)); }); Value want_119480 = ({ const bool t292476 = !truthy(go4_119479); !t292476 ? Value(t292476) : ({ const Value t292475 = ({ const Value t292468 = G.TRY2_6418; ({ const Value t292469[] = {Value(function(w22341, "", 1, {t_119478}, 2))}; invoke(t292468, NM(73), SITE(197953), t292469, uint32_t(1)); }); }); truthy(t292475) ? t292475 : Value((less(t_119478, Value(G.START5_6419), 3) && ({ ({ const Value t292471 = e_119477; Value t292470 = get(t292471, NM(2517), SITE(197954)); if (t292470.none()) { t292470 = ({ const Value t292472 = global(NM(218), SITE(197956)); invoke(t292472, NM(219), SITE(197957), nullptr, uint32_t(0)); }); set(t292471, NM(2517), t292470, SITE(197955)); } t292470; }); ((({ Value t292474 = ({ const Value t292473 = global(NM(218), SITE(197958)); invoke(t292473, NM(219), SITE(197959), nullptr, uint32_t(0)); }); (num(t292474) - num(get(e_119477, NM(2517), SITE(197960)))); }) < 6000.0)); }))); }); });
if (!equal(want_119480, get(e_119477, NM(220), SITE(197961)))) {
{
(void)({ const Value t292477 = want_119480; set(e_119477, NM(220), t292477, SITE(197962)); t292477; });
(void)({ const Value t292478 = get(get(self, NM(3851), SITE(197963)), NM(1139), SITE(197964)); ({ const Value t292479[] = {want_119480}; invoke(t292478, NM(639), SITE(197965), t292479, uint32_t(1)); }); });
}
}
return undefined;
}
// function 186454
Value w22405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_119873 = c[0]; 
return ({ const Value t293429 = self; ({ const Value t293430[] = {p3_119873, Value(true)}; invoke(t293429, NM(742), SITE(198804), t293430, uint32_t(2)); }); });
}
// function 186554
Value w22429(const Call& c) { (void)c;     Value q2_119959 = c[0]; 
return element(q2_119959, 1.0);
}
// function 186556
Value w22431(const Call& c) { (void)c;     Value q2_119962 = c[0]; 
return Value(!equal(element(q2_119962, 0.0), TX(3050)));
}
// walk4 187399
Value w22535(const Call& c) { Globals& G = *now_; (void)c;     Value p_120369 = c[0]; Value t_120370 = c[1]; Value who3_120371 = c[2]; Value way4_120372 = c[3]; Value t294642 = c[4]; if (t294642.undef()) t294642 = Value(object()); Value o_120373 = t294642; 
double i_120374 = 0.0;
while ((({ double t294643 = i_120374; (t294643 < (num(lengthOf(way4_120372, SITE(199657))) - 2.0)); }) && less(element(element(way4_120372, (i_120374 + 1.0)), 0.0), t_120370, 2))) {
(i_120374 = (i_120374 + 1.0));
}
const Value t294644 = listOf(listed({element(way4_120372, i_120374), element(way4_120372, (i_120374 + 1.0))})); Value a2_120375 = element(t294644, 0.0); Value b_120376 = element(t294644, 1.0); Value u_120377 = ({ const Value t294645[] = {Value(({ double t294647 = (num(t_120370) - num(element(a2_120375, 0.0))); (t294647 / Jmax(0.001, ({ Value t294646 = element(b_120376, 0.0); (num(t294646) - num(element(a2_120375, 0.0))); }))); }))}; call(G.clamp61_6521, undefined, t294645, uint32_t(1)); }); Value x_120378 = ({ const Value t294648[] = {element(a2_120375, 1.0), element(b_120376, 1.0), u_120377}; call(G.mix37_6522, undefined, t294648, uint32_t(3)); }); bool on14_120379 = ((less(u_120377, Value(0.0), 1) && less(u_120377, Value(1.0), 0)) && (std::fabs(({ Value t294649 = element(a2_120375, 1.0); (num(t294649) - num(element(b_120376, 1.0))); })) > 0.05)); Value dir_120380 = ((((std::fabs(({ Value t294652 = element(a2_120375, 1.0); (num(t294652) - num(element(b_120376, 1.0))); })) > 0.05) && (on14_120379 || less(u_120377, Value(1.0), 3))) && !truthy(({ const bool t294653 = less(u_120377, Value(1.0), 3); !t294653 ? Value(t294653) : get(o_120373, NM(370), SITE(199659)); }))) ? Value(Jsign(({ Value t294650 = element(b_120376, 1.0); (num(t294650) - num(element(a2_120375, 1.0))); }))) : ({ const Value t294651 = get(o_120373, NM(370), SITE(199658)); truthy(t294651) ? t294651 : Value(1.0); }));
(void)({ const Value t294654[] = {p_120369, x_120378, who3_120371, ({ Obj* t294655 = object(4); t294655->put(NM(174), t_120370); copyInto(t294655, o_120373); t294655->put(NM(370), dir_120380); copyInto(t294655, (on14_120379 ? made(SHAPE(3072), {Value(((num(x_120378) * 4.8) * num(dir_120380))), Value((truthy(get(o_120373, NM(84), SITE(199660))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t294655}; })}; call(G.man2_6530, undefined, t294654, uint32_t(4)); });
return x_120378;
}
// live 187754
Value w22583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120598 = c.fn->held_()[0];  Value p_120599 = c[0]; Value t_120600 = c[1]; 
(void)({ const Value t295194[] = {p_120599, get(q2_120598, NM(2960), SITE(199870)), Value(7.7), Value((-1.0))}; call(G.auto_6534, undefined, t295194, uint32_t(4)); });
(void)({ const Value t295195[] = {p_120599, Value(4.6), TX(3154), made(SHAPE(3084), {t_120600, TX(1121), TX(1074), TX(1941)})}; call(G.man2_6530, undefined, t295195, uint32_t(4)); });
Value u_120601 = ({ const Value t295196[] = {t_120600, Value(3.2), Value(4.2)}; call(G.st5_6477, undefined, t295196, uint32_t(3)); });
(void)({ const Value t295197[] = {p_120599, Value(5.75), TX(3642), made(SHAPE(3085), {t_120600, Value((-1.0)), Value(0.0), TX(500), Value(0.0), made(SHAPE(1708), {(truthy(u_120601) ? listed({({ const Value t295198[] = {Value(0.12), Value(0.4), u_120601}; call(G.mix37_6522, undefined, t295198, uint32_t(3)); }), ({ const Value t295199[] = {Value((-0.2)), Value((-0.12)), u_120601}; call(G.mix37_6522, undefined, t295199, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t295200[] = {t_120600}; call(G.sin10_6525, undefined, t295200, uint32_t(1)); })))))})), (less(t_120600, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_120601)))), Value((0.05 * num(({ const Value t295201[] = {Value((num(t_120600) * 2.1))}; call(G.sin10_6525, undefined, t295201, uint32_t(1)); }))))})})}; call(G.man2_6530, undefined, t295197, uint32_t(4)); });
if (less(t_120600, Value(3.2), 0)) {
(void)({ const Value t295202[] = {p_120599, Value(5.46), Value(1.16), TX(4382)}; call(G.cup3_6540, undefined, t295202, uint32_t(4)); });
} else {
(void)({ const Value t295203 = p_120599; ({ const Value t295204[] = {Value((5.75 - num(({ const Value t295205[] = {Value(0.14), Value(0.47), u_120601}; call(G.mix37_6522, undefined, t295205, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_120601)))), Value(function(w22584, "", 1, {}, 2)), Value(0.12)}; invoke(t295203, NM(664), SITE(199871), t295204, uint32_t(4)); }); });
}
(void)({ const Value t295206[] = {p_120599, t_120600, Value(4.9), Value(1.26)}; call(G.steam3_6538, undefined, t295206, uint32_t(4)); });
return undefined;
}
// live 188031
Value w22633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_120714 = c.fn->held_()[0];  Value p_120722 = c[0]; Value t_120723 = c[1]; 
double a2_120724 = 4.9; double l_120725 = ((a2_120724 - (num(({ const Value t295480[] = {get(q2_120714, NM(2960), SITE(199991))}; call(G.long3_6532, undefined, t295480, uint32_t(1)); })) / 2.0)) - 0.25); double up6_120726 = (num(({ const Value t295481[] = {t_120723, Value(4.6), Value(5.4)}; call(G.st5_6477, undefined, t295481, uint32_t(3)); })) * 0.75); Value c2_120727 = ({ const Value t295482[] = {self, get(q2_120714, NM(2960), SITE(199992)), get(p_120722, NM(152), SITE(199993))}; call(G.sheeted_6555, undefined, t295482, uint32_t(3)); });
(void)({ const Value t295483 = p_120722; ({ const Value t295484[] = {Value(a2_120724), Value((num(({ const Value t295485[] = {get(q2_120714, NM(2960), SITE(199994))}; call(G.long3_6532, undefined, t295485, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t295483, NM(239), SITE(199995), t295484, uint32_t(4)); }); });
if (truthy(up6_120726)) {
(void)({ const Value t295486[] = {p_120722, get(q2_120714, NM(2960), SITE(199996)), Value(a2_120724), Value(1.0)}; call(G.auto_6534, undefined, t295486, uint32_t(4)); });
}
double lift6_120728 = ((l_120725 + 0.1) + (0.9 * up6_120726));
if (truthy(up6_120726)) {
{
(void)({ const Value t295487 = get(p_120722, NM(7), SITE(199997)); invoke(t295487, NM(35), SITE(199998), nullptr, uint32_t(0)); });
(void)({ const Value t295488 = get(p_120722, NM(7), SITE(199999)); invoke(t295488, NM(119), SITE(200000), nullptr, uint32_t(0)); });
(void)({ const Value t295489 = get(p_120722, NM(7), SITE(200001)); ({ const Value t295490[] = {Value((lift6_120728 + (0.3 * up6_120726))), Value((-0.3))}; invoke(t295489, NM(326), SITE(200002), t295490, uint32_t(2)); }); });
(void)({ const Value t295491 = get(p_120722, NM(7), SITE(200003)); ({ const Value t295492[] = {Value((lift6_120728 + (0.75 * up6_120726))), Value(0.55)}; invoke(t295491, NM(276), SITE(200004), t295492, uint32_t(2)); }); });
(void)({ const Value t295493 = get(p_120722, NM(7), SITE(200005)); ({ const Value t295494[] = {Value((l_120725 + 0.2)), Value(1.05)}; invoke(t295493, NM(276), SITE(200006), t295494, uint32_t(2)); }); });
(void)({ const Value t295495 = get(p_120722, NM(7), SITE(200007)); ({ const Value t295496[] = {Value((l_120725 - 0.4)), Value(2.6)}; invoke(t295495, NM(276), SITE(200008), t295496, uint32_t(2)); }); });
(void)({ const Value t295497 = get(p_120722, NM(7), SITE(200009)); ({ const Value t295498[] = {Value(11.0), Value(2.6)}; invoke(t295497, NM(276), SITE(200010), t295498, uint32_t(2)); }); });
(void)({ const Value t295499 = get(p_120722, NM(7), SITE(200011)); ({ const Value t295500[] = {Value(11.0), Value((-0.3))}; invoke(t295499, NM(276), SITE(200012), t295500, uint32_t(2)); }); });
(void)({ const Value t295501 = get(p_120722, NM(7), SITE(200013)); invoke(t295501, NM(277), SITE(200014), nullptr, uint32_t(0)); });
(void)({ const Value t295502 = get(p_120722, NM(7), SITE(200015)); invoke(t295502, NM(121), SITE(200016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t295503[] = {p_120722, Value(a2_120724), Value(0.0), Value(function(w22634, "", 2, {c2_120727}, 2))}; call(G.px2_6402, undefined, t295503, uint32_t(4)); });
if (truthy(up6_120726)) {
{
(void)({ const Value t295504 = get(p_120722, NM(7), SITE(200017)); invoke(t295504, NM(40), SITE(200018), nullptr, uint32_t(0)); });
(void)({ const Value t295505 = p_120722; ({ const Value t295506[] = {listed({listed({Value((lift6_120728 + (0.3 * up6_120726))), Value((-0.02))}), listed({Value((lift6_120728 + (0.75 * up6_120726))), Value(0.55)}), listed({Value((l_120725 + 0.25)), Value(1.05)}), listed({Value((l_120725 + 0.12)), Value(0.92)}), listed({Value((l_120725 + 0.3)), Value(0.62)})}), TX(17941), G.INK21_6520}; invoke(t295505, NM(124), SITE(200019), t295506, uint32_t(3)); }); });
}
}
double f3_120729 = ({ double t295508 = (0.05 * num(({ const Value t295507[] = {Value((num(t_120723) * 3.1))}; call(G.sin10_6525, undefined, t295507, uint32_t(1)); }))); (t295508 * (less(t_120723, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295509 = p_120722; ({ const Value t295510[] = {listed({listed({Value(((a2_120724 + (num(({ const Value t295511[] = {get(q2_120714, NM(2960), SITE(200020))}; call(G.long3_6532, undefined, t295511, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_120724 + (num(({ const Value t295512[] = {get(q2_120714, NM(2960), SITE(200021))}; call(G.long3_6532, undefined, t295512, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_120724 + (num(({ const Value t295513[] = {get(q2_120714, NM(2960), SITE(200022))}; call(G.long3_6532, undefined, t295513, uint32_t(1)); })) / 2.0)) + 0.42) + f3_120729)), Value((0.14 + f3_120729))}), listed({Value(((a2_120724 + (num(({ const Value t295514[] = {get(q2_120714, NM(2960), SITE(200023))}; call(G.long3_6532, undefined, t295514, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17942), G.INK21_6520}; invoke(t295509, NM(124), SITE(200024), t295510, uint32_t(3)); }); });
(void)({ const Value t295515[] = {p_120722, t_120723, TX(3636), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_120725 - 0.32))}), listed({Value(9.0), Value((l_120725 - 0.32))})}), (less(t_120723, Value(4.4), 0) ? made(SHAPE(635), {TX(499)}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295516[] = {Value(0.2), Value(0.5), Value((up6_120726 / 0.75))}; call(G.mix37_6522, undefined, t295516, uint32_t(3)); }), ({ const Value t295517[] = {Value((-0.5)), Value((-0.36)), Value((up6_120726 / 0.75))}; call(G.mix37_6522, undefined, t295517, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6531, undefined, t295515, uint32_t(5)); });
return undefined;
}
// live 188270
Value w22671(const Call& c) { Globals& G = *now_; (void)c;     Value p_120824 = c[0]; Value t_120825 = c[1]; 
(void)({ const Value t295759 = p_120824; ({ const Value t295760[] = {Value(0.55), Value(0.02), Value(function(w22672, "", 1, {}, 2))}; invoke(t295759, NM(664), SITE(200107), t295760, uint32_t(3)); }); });
Value u_120826 = ({ const Value t295761[] = {t_120825, Value(3.9), Value(4.9)}; call(G.st5_6477, undefined, t295761, uint32_t(3)); }); double x_120827 = 3.35;
(void)({ const Value t295762 = p_120824; ({ const Value t295763[] = {Value(x_120827), Value(0.02), Value(function(w22673, "", 1, {u_120826}, 2))}; invoke(t295762, NM(664), SITE(200108), t295763, uint32_t(3)); }); });
(void)({ const Value t295764[] = {p_120824, t_120825, TX(17973), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_120825, Value(1.5), 0) ? made(SHAPE(1579), {Value((-1.0)), TX(1396)}) : made(SHAPE(3106), {Value((-1.0)), made(SHAPE(1708), {listed({({ const Value t295765[] = {Value(0.3), Value(0.2), u_120826}; call(G.mix37_6522, undefined, t295765, uint32_t(3)); }), ({ Value t295767 = ({ const Value t295766[] = {Value((-0.5)), Value((-0.56)), u_120826}; call(G.mix37_6522, undefined, t295766, uint32_t(3)); }); add(t295767, Value((less(t_120825, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t295768[] = {Value(0.3), Value((-0.02)), u_120826}; call(G.mix37_6522, undefined, t295768, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6531, undefined, t295764, uint32_t(5)); });
return undefined;
}
// function 188279
Value w22674(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120831 = c[0]; 
return ({ const Value t295799[] = {p3_120831, Value(3.0)}; call(G.lying_2414, undefined, t295799, uint32_t(2)); });
}
// doomoffer 188503
Value w22714(const Call& c) { (void)c;     Value q2_120928 = c[0]; 
return made(SHAPE(3089), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4709), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4721), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12012), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22715, "back", 3, {}, 2)), Value(function(w22718, "live", 2, {q2_120928}, 2))});
}
// back 188510
Value w22715(const Call& c) { Globals& G = *now_; (void)c;     Value p_120929 = c[0]; Value w_120930 = c[1]; Value h4_120931 = c[2]; 
(void)({ const Value t296118[] = {p_120929, Value((-0.1)), add(w_120930, Value(0.2)), h4_120931, TX(18028)}; call(G.block7_6542, undefined, t296118, uint32_t(5)); });
(void)({ const Value t296119 = p_120929; ({ const Value t296120[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t296121 = p_120929; ({ const Value t296122[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18029)}), listed({Value(0.45), TX(18030)}), listed({Value(1.0), TX(1933)})}; invoke(t296121, NM(127), SITE(200222), t296122, uint32_t(7)); }); }), G.INK21_6520}; invoke(t296119, NM(61), SITE(200223), t296120, uint32_t(6)); }); });
(void)({ const Value t296123 = p_120929; ({ const Value t296124[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18031), Value(0.0)}; invoke(t296123, NM(124), SITE(200224), t296124, uint32_t(3)); }); });
(void)({ const Value t296125 = p_120929; ({ const Value t296126[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18032), Value(0.0)}; invoke(t296125, NM(61), SITE(200225), t296126, uint32_t(6)); }); });
(void)({ const Value t296127 = p_120929; ({ const Value t296128[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t296127, NM(61), SITE(200226), t296128, uint32_t(5)); }); });
(void)({ const Value t296129 = p_120929; ({ const Value t296130[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t296129, NM(61), SITE(200227), t296130, uint32_t(5)); }); });
(void)({ const Value t296131[] = {p_120929, Value(0.2), Value(1.16), Value(2.05), TX(4922), Value(0.23), Value(0.02)}; call(G.planks3_6551, undefined, t296131, uint32_t(7)); });
(void)({ const Value t296132 = p_120929; ({ const Value t296133[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18033), Value(0.1)}; invoke(t296132, NM(117), SITE(200228), t296133, uint32_t(3)); }); });
(void)({ const Value t296134[] = {p_120929, w_120930, TX(17970), Value(0.08)}; call(G.tarmac2_6541, undefined, t296134, uint32_t(4)); });
(void)({ const Value t296135 = p_120929; ({ const Value t296136[] = {Value(4.0), Value(1.08), Value(function(w22716, "", 1, {}, 2))}; invoke(t296135, NM(664), SITE(200229), t296136, uint32_t(3)); }); });
return undefined;
}
// function 189281
Value w22809(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121292 = c[0]; 
(void)({ const Value t296906 = p2_121292; ({ const Value t296907[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18153), G.INK22_6575, Value(0.01)}; invoke(t296906, NM(61), SITE(200649), t296907, uint32_t(7)); }); });
(void)({ const Value t296908 = p2_121292; ({ const Value t296909[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4785), Value(0.0)}; invoke(t296908, NM(61), SITE(200650), t296909, uint32_t(6)); }); });
return undefined;
}
// towerin 189706
Value w22887(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6614;
}
// function 190249
Value w22979(const Call& c) { (void)c;   const Value p_121685 = c.fn->held_()[0]; const Value C7_121690 = c.fn->held_()[1]; const Value q3_121687 = c.fn->held_()[2]; const Value t_121686 = c.fn->held_()[3]; const Value back6_121688 = c.fn->held_()[4];  Value who3_121693 = c[0]; Value i_121694 = c[1]; 
(void)({ const Value t298260 = p_121685; ({ const Value t298261[] = {Value((num(f22978(i_121694, back6_121688)) - 0.03)), Value(0.16), Value(function(w22980, "", 1, {i_121694, C7_121690}, 2))}; invoke(t298260, NM(664), SITE(201254), t298261, uint32_t(3)); }); });
(void)({ const Value t298262 = q3_121687; ({ const Value t298263[] = {p_121685, t_121686, who3_121693, f22978(i_121694, back6_121688), ({ Obj* t298264 = object(6); t298264->put(NM(370), Value((truthy(Jmod(num(i_121694), 2.0)) ? (-1.0) : 1.0))); t298264->put(NM(801), Value(1.0)); t298264->put(NM(361), ({ Value t298265 = listed({TX(1463), TX(1619), TX(1464)}); element(t298265, Jmod(num(i_121694), 3.0)); })); copyInto(t298264, (truthy(Jmod(num(i_121694), 3.0)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298264->put(NM(1832), Value(1.0)); t298264->put(NM(239), Value(0.0)); Value{t298264}; }), Value(0.16)}; invoke(t298262, NM(2190), SITE(201255), t298263, uint32_t(6)); }); });
return undefined;
}
// function 190907
Value w23114(const Call& c) { Globals& G = *now_; (void)c;     Value p_122121 = c[0]; Value w_122122 = c[1]; Value h4_122123 = c[2]; Value q3_122124 = c[3]; 
(void)({ const Value t299226[] = {p_122121, w_122122, h4_122123, TX(18549)}; call(G.boards11_6631, undefined, t299226, uint32_t(4)); });
(void)({ const Value t299227 = p_122121; ({ const Value t299228[] = {Value(0.42), Value((num(h4_122123) / 2.0)), Value(function(w23115, "", 1, {q3_122124}, 2)), Value((-0.05))}; invoke(t299227, NM(664), SITE(201716), t299228, uint32_t(4)); }); });
return undefined;
}
// function 191164
Value w23167(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122290 = c[0]; 
(void)({ const Value t299615 = p2_122290; ({ const Value t299616[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18452), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t299615, NM(61), SITE(201900), t299616, uint32_t(8)); }); });
(void)({ const Value t299617 = p2_122290; ({ const Value t299618[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18606), Value(0.002)}; invoke(t299617, NM(117), SITE(201901), t299618, uint32_t(3)); }); });
(void)({ const Value t299619 = p2_122290; ({ const Value t299620[] = {TX(18174), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t299619, NM(174), SITE(201902), t299620, uint32_t(5)); }); });
(void)({ const Value t299621[] = {p2_122290, TX(18607), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1840)}; call(G.hand5_6619, undefined, t299621, uint32_t(6)); });
(void)({ const Value t299622 = p2_122290; ({ const Value t299623[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1840), Value(0.003)}; invoke(t299622, NM(117), SITE(201903), t299623, uint32_t(3)); }); });
return undefined;
}
// function 191174
Value w23169(const Call& c) { Globals& G = *now_; (void)c;     Value p_122292 = c[0]; Value w_122293 = c[1]; Value h4_122294 = c[2]; 
(void)({ const Value t299625[] = {p_122292, w_122293, h4_122294, made(SHAPE(3210), {Value(0.4), Value(0.16), listed({TX(18252), TX(18253)})})}; call(G.FAR15_6627, undefined, t299625, uint32_t(4)); });
return undefined;
}
// start 191684
Value w23246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122494 = c[0]; 
Value e_122495 = get(s2_122494, NM(2240), SITE(202612)); Value f3_122496 = ({ const Value t300344 = self; ({ const Value t300345[] = {s2_122494}; invoke(t300344, NM(1558), SITE(202613), t300345, uint32_t(1)); }); });
return made(SHAPE(3219), {get(s2_122494, NM(702), SITE(202614)), get(get(f3_122496, NM(1062), SITE(202615)), NM(2499), SITE(202616)), get(e_122495, NM(80), SITE(202617)), glue({get(e_122495, NM(91), SITE(202618)), TX(2834), ({ const Value t300346[] = {s2_122494}; call(G.dayOf3_5954, undefined, t300346, uint32_t(1)); })}), made(SHAPE(3220), {get(f3_122496, NM(2589), SITE(202619)), get(f3_122496, NM(984), SITE(202620)), get(e_122495, NM(492), SITE(202621)), get(get(f3_122496, NM(1062), SITE(202622)), NM(2010), SITE(202623)), get(get(f3_122496, NM(1062), SITE(202624)), NM(449), SITE(202625)), get(get(f3_122496, NM(1062), SITE(202626)), NM(484), SITE(202627)), get(get(get(f3_122496, NM(1062), SITE(202628)), NM(2499), SITE(202629)), NM(183), SITE(202630))})});
}
// click 192708
Value w23444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123081 = c[0]; 
Value b_123082 = ({ const Value t301861 = get(e_123081, NM(3870), SITE(203640)); ({ const Value t301862[] = {TX(14143)}; invoke(t301861, NM(2603), SITE(203641), t301862, uint32_t(1)); }); });
if (truthy(({ const Value t301866 = ({ const bool t301863 = !truthy(b_123082); t301863 ? Value(t301863) : get(b_123082, NM(2601), SITE(203642)); }); truthy(t301866) ? t301866 : Value(!truthy(({ const Value t301864 = get(self, NM(605), SITE(203643)); ({ const Value t301865[] = {b_123082}; invoke(t301864, NM(2082), SITE(203644), t301865, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123083 = get(b_123082, NM(105), SITE(203645));
if (!looseEqual(get(d_123083, NM(1012), SITE(203646)), null)) {
{
if (!truthy(get(e_123081, NM(371), SITE(203647)))) {
{
(void)({ Value t301868; t301868 = ({ const Value t301869 = get(G.Runs_5988, NM(219), SITE(203648)); if (t301869.none()) goto L301867; ({ const Value t301870[] = {Value(num(get(d_123083, NM(1012), SITE(203649))))}; invoke(t301869, NM(2943), SITE(203650), t301870, uint32_t(1)); }); }); L301867: t301868; });
(void)({ const Value t301871[] = {Value(function(w23445, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(203651)), undefined, t301871, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123083, NM(4462), SITE(203652)), null)) {
{
if (!truthy(get(e_123081, NM(371), SITE(203653)))) {
{
(void)({ Value t301873; t301873 = ({ const Value t301874 = get(self, NM(3851), SITE(203654)); const Value t301875 = get(t301874, NM(4462), SITE(203655)); if (t301875.none()) goto L301872; ({ const Value t301876[] = {Value(true)}; call(t301875, t301874, t301876, uint32_t(1)); }); }); L301872: t301873; });
(void)({ const Value t301877[] = {Value(function(w23446, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(203656)), undefined, t301877, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123082, get(get(self, NM(101), SITE(203657)), NM(476), SITE(203658)))) {
return ({ ({ const Value t301878 = get(self, NM(101), SITE(203659)); invoke(t301878, NM(1757), SITE(203660), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123082, get(get(self, NM(219), SITE(203661)), NM(476), SITE(203662)))) {
return ({ ({ const Value t301879 = get(self, NM(219), SITE(203663)); invoke(t301879, NM(1757), SITE(203664), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123082, get(get(self, NM(1820), SITE(203665)), NM(476), SITE(203666)))) {
return ({ ({ const Value t301880 = get(self, NM(1820), SITE(203667)); invoke(t301880, NM(1757), SITE(203668), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123082, get(get(self, NM(1898), SITE(203669)), NM(476), SITE(203670)))) {
{
if (truthy(({ const Value t301882 = ({ const Value t301881 = get(self, NM(1898), SITE(203671)); invoke(t301881, NM(1757), SITE(203672), nullptr, uint32_t(0)); }); truthy(t301882) ? t301882 : Value(!truthy(get(d_123083, NM(1127), SITE(203673)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123083, NM(673), SITE(203674)), null)) {
{
(void)({ const Value t301883 = get(self, NM(636), SITE(203675)); ({ const Value t301884[] = {get(d_123083, NM(673), SITE(203676))}; invoke(t301883, NM(1138), SITE(203677), t301884, uint32_t(1)); }); });
return ({ const Value t301885 = self; ({ const Value t301886[] = {Value(true)}; invoke(t301885, NM(451), SITE(203678), t301886, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(767), SITE(203679)), null)) {
{
(void)({ const Value t301887 = self; invoke(t301887, NM(2335), SITE(203680), nullptr, uint32_t(0)); });
Value f3_123084 = (equal(get(d_123083, NM(767), SITE(203685)), TX(225)) ? ({ const Value t301888[] = {get(self, NM(103), SITE(203681)), element(get(self, NM(81), SITE(203682)), 1.0)}; call(G.walkRound_6387, undefined, t301888, uint32_t(2)); }) : ({ Value t301889 = get(self, NM(4466), SITE(203683)); element(t301889, num(get(d_123083, NM(767), SITE(203684)))); }));
if (truthy(({ const bool t301890 = equal(get(d_123083, NM(767), SITE(203686)), TX(225)); !t301890 ? Value(t301890) : f3_123084; }))) {
{
Value l_123085 = ({ const Value t301891 = get(get(self, NM(103), SITE(203687)), NM(1310), SITE(203688)); ({ const Value t301892[] = {Value(function(w23447, "", 1, {self}, 2))}; invoke(t301891, NM(208), SITE(203689), t301892, uint32_t(1)); }); });
if (truthy(l_123085)) {
{
(void)({ const Value t301897 = ({ const Value t301895 = ({ const Value t301893 = global(NM(50), SITE(203690)); ({ const Value t301894[] = {get(get(f3_123084, NM(550), SITE(203691)), NM(302), SITE(203692))}; invoke(t301893, NM(112), SITE(203693), t301894, uint32_t(1)); }); }); ({ const Value t301896[] = {Value(function(w23448, "", 1, {f3_123084}, 2))}; invoke(t301895, NM(70), SITE(203694), t301896, uint32_t(1)); }); }); set(l_123085, NM(3884), t301897, SITE(203695)); t301897; });
(void)({ const Value t301898 = self; invoke(t301898, NM(35), SITE(203696), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123084)) {
(void)({ const Value t301899 = get(self, NM(767), SITE(203697)); ({ const Value t301900[] = {f3_123084, Value(function(w23449, "", 0, {self}, 2))}; invoke(t301899, NM(137), SITE(203698), t301900, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123083, NM(1127), SITE(203699)), null)) {
{
(void)({ const Value t301901 = e_123081; invoke(t301901, NM(3892), SITE(203700), nullptr, uint32_t(0)); });
return ({ const Value t301902 = self; ({ Arr* t301903 = array(1); spread(t301903, ({ const Value t301904 = global(NM(2604), SITE(203701)); ({ const Value t301905[] = {get(d_123083, NM(1127), SITE(203702))}; invoke(t301904, NM(3864), SITE(203703), t301905, uint32_t(1)); }); })); const Value t301903r = invoke(t301902, NM(4460), SITE(203704), t301903->a, uint32_t(t301903->n)); keep(t301903); t301903r; }); });
}
}
if (!looseEqual(get(d_123083, NM(1990), SITE(203705)), null)) {
{
bool on14_123088 = ({ Value t301908 = get(self, NM(1990), SITE(203708)); Value t301909 = get(d_123083, NM(1990), SITE(203709)); ({ const bool t301907 = !truthy(({ Value t301906 = get(self, NM(1990), SITE(203706)); element(t301906, get(d_123083, NM(1990), SITE(203707))); })); put(t301908, t301909, Value(t301907)); t301907; }); });
(void)({ const Value t301910 = self; ({ const Value t301911[] = {Value(true)}; invoke(t301910, NM(451), SITE(203710), t301911, uint32_t(1)); }); });
if (on14_123088) {
(void)({ const Value t301912 = self; ({ const Value t301913[] = {get(d_123083, NM(1990), SITE(203711))}; invoke(t301912, NM(4467), SITE(203712), t301913, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123083, NM(2291), SITE(203713)), null)) {
{
(void)({ const double t301915 = (Jround((num(({ Value t301914 = get(self, NM(2291), SITE(203714)); add(t301914, Value(num(get(d_123083, NM(2291), SITE(203715))))); })) * 100.0)) / 100.0); set(self, NM(2291), Value(t301915), SITE(203716)); t301915; });
return ({ const Value t301916 = self; ({ const Value t301917[] = {Value(true)}; invoke(t301916, NM(451), SITE(203717), t301917, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(76), SITE(203718)), null)) {
{
(void)({ const double t301918 = num(get(d_123083, NM(76), SITE(203719))); set(self, NM(2291), Value(t301918), SITE(203720)); t301918; });
return ({ const Value t301919 = self; ({ const Value t301920[] = {Value(true)}; invoke(t301919, NM(451), SITE(203721), t301920, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(2343), SITE(203722)), null)) {
{
(void)({ const Value t301921 = self; invoke(t301921, NM(2335), SITE(203723), nullptr, uint32_t(0)); });
return ({ const Value t301922 = get(self, NM(2236), SITE(203724)); ({ const Value t301923[] = {get(d_123083, NM(2343), SITE(203725))}; invoke(t301922, NM(137), SITE(203726), t301923, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(4468), SITE(203727)), null)) {
return ({ const Value t301924 = self; ({ const Value t301925[] = {listed({TX(18897), get(d_123083, NM(4468), SITE(203728))})}; invoke(t301924, NM(1131), SITE(203729), t301925, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123083, NM(1390), SITE(203730)), null)) {
{
if (!equal(get(self, NM(596), SITE(203731)), TX(5258))) {
{
(void)({ const Value t301926 = TX(5258); set(self, NM(596), t301926, SITE(203732)); t301926; });
return ({ const Value t301927 = self; ({ const Value t301928[] = {Value(true)}; invoke(t301927, NM(451), SITE(203733), t301928, uint32_t(1)); }); });
}
}
(void)({ Value t301930; t301930 = ({ const Value t301931 = get(self, NM(3851), SITE(203734)); const Value t301932 = get(t301931, NM(4469), SITE(203735)); if (t301932.none()) goto L301929; call(t301932, t301931, nullptr, uint32_t(0)); }); L301929: t301930; });
return ({ const Value t301933 = self; invoke(t301933, NM(137), SITE(203736), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123083, NM(2183), SITE(203737)), null)) {
{
(void)({ const double t301934 = num(get(d_123083, NM(2183), SITE(203738))); set(self, NM(220), Value(t301934), SITE(203739)); t301934; });
Value l_123089 = ({ const Value t301935 = get(get(self, NM(103), SITE(203740)), NM(1310), SITE(203741)); ({ const Value t301936[] = {Value(function(w23450, "", 1, {self}, 2))}; invoke(t301935, NM(208), SITE(203742), t301936, uint32_t(1)); }); });
if (truthy(l_123089)) {
{
(void)({ const Value t301938 = ({ const Value t301937[] = {get(self, NM(103), SITE(203743)), TX(16635), get(l_123089, NM(80), SITE(203744))}; call(G.act2_8276, undefined, t301937, uint32_t(3)); }); set(self, NM(103), t301938, SITE(203745)); t301938; });
(void)({ const Value t301939 = self; invoke(t301939, NM(35), SITE(203746), nullptr, uint32_t(0)); });
}
}
Value own9_123090 = (truthy(l_123089) ? null : ({ const Value t301940 = get(get(self, NM(103), SITE(203747)), NM(1508), SITE(203748)); ({ const Value t301941[] = {Value(function(w23451, "", 1, {self}, 2))}; invoke(t301940, NM(208), SITE(203749), t301941, uint32_t(1)); }); }));
(void)({ Value t301943; t301943 = ({ const Value t301944 = get(self, NM(3851), SITE(203750)); const Value t301945 = get(t301944, NM(2183), SITE(203751)); if (t301945.none()) goto L301942; ({ const Value t301946[] = {({ Value t301948 = get(self, NM(103), SITE(203752)); f5900(t301948, ({ const Value t301947 = own9_123090; truthy(t301947) ? t301947 : get(l_123089, NM(1137), SITE(203753)); })); }), (truthy(({ Value t301950; t301950 = ({ const Value t301951 = own9_123090; if (t301951.none()) goto L301949; get(t301951, NM(2146), SITE(203754)); }); L301949: t301950; })) ? Value(function(w23452, "", 0, {own9_123090, self}, 2)) : null)}; call(t301945, t301944, t301946, uint32_t(2)); }); }); L301942: t301943; });
return ({ const Value t301952 = self; ({ const Value t301953[] = {Value(true)}; invoke(t301952, NM(451), SITE(203755), t301953, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(224), SITE(203756)), null)) {
{
(void)({ Value t301955; t301955 = ({ const Value t301956 = get(self, NM(3851), SITE(203757)); const Value t301957 = get(t301956, NM(224), SITE(203758)); if (t301957.none()) goto L301954; ({ const Value t301958[] = {Value(num(get(d_123083, NM(224), SITE(203759))))}; call(t301957, t301956, t301958, uint32_t(1)); }); }); L301954: t301955; });
return ({ const Value t301959 = self; ({ const Value t301960[] = {Value(true)}; invoke(t301959, NM(451), SITE(203760), t301960, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(474), SITE(203761)), null)) {
return ({ const Value t301961 = self; invoke(t301961, NM(474), SITE(203762), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123083, NM(680), SITE(203763)), null)) {
return ({ const Value t301962 = self; invoke(t301962, NM(680), SITE(203764), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123083, NM(1613), SITE(203765)), null)) {
{
Value a2_123093 = listed({TX(2355)});
if (truthy(get(self, NM(2291), SITE(203766)))) {
(void)({ const Value t301963 = a2_123093; ({ const Value t301964[] = {get(self, NM(2291), SITE(203767))}; invoke(t301963, NM(2), SITE(203768), t301964, uint32_t(1)); }); });
}
return ({ const Value t301965 = self; ({ const Value t301966[] = {a2_123093}; invoke(t301965, NM(1131), SITE(203769), t301966, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123083, NM(126), SITE(203770)), null)) {
{
Value c2_123094 = ({ Value t301967 = get(self, NM(100), SITE(203771)); element(t301967, num(get(d_123083, NM(126), SITE(203772)))); });
if (!truthy(c2_123094)) {
return undefined;
}
if (truthy(get(c2_123094, NM(428), SITE(203773)))) {
return ({ const Value t301968 = self; ({ Arr* t301969 = array(1); spread(t301969, get(c2_123094, NM(428), SITE(203774))); const Value t301969r = invoke(t301968, NM(4460), SITE(203775), t301969->a, uint32_t(t301969->n)); keep(t301969); t301969r; }); });
}
if (!looseEqual(get(c2_123094, NM(695), SITE(203776)), null)) {
return ({ const Value t301970 = self; ({ const Value t301971[] = {c2_123094}; invoke(t301970, NM(143), SITE(203777), t301971, uint32_t(1)); }); });
}
Value key7_123095 = ({ const Value t301972 = global(NM(2604), SITE(203778)); ({ const Value t301973[] = {get(c2_123094, NM(1131), SITE(203779))}; invoke(t301972, NM(2605), SITE(203780), t301973, uint32_t(1)); }); });
if (truthy(({ const Value t301975 = ({ Value t301974 = G.SURE2_6726; element(t301974, element(get(c2_123094, NM(1131), SITE(203781)), 0.0)); }); !truthy(t301975) ? t301975 : Value(!equal(get(self, NM(596), SITE(203782)), key7_123095)); }))) {
{
(void)({ const Value t301976 = key7_123095; set(self, NM(596), t301976, SITE(203783)); t301976; });
return ({ const Value t301977 = self; ({ const Value t301978[] = {Value(true)}; invoke(t301977, NM(451), SITE(203784), t301978, uint32_t(1)); }); });
}
}
return ({ const Value t301979 = self; ({ const Value t301980[] = {get(c2_123094, NM(1131), SITE(203785))}; invoke(t301979, NM(1131), SITE(203786), t301980, uint32_t(1)); }); });
}
}
return undefined;
}
// function 192824
Value w23455(const Call& c) { (void)c;   const Value c2_123096 = c.fn->held_()[0];  Value x_123102 = c[0]; 
return Value(({ Value t302026 = get(x_123102, NM(80), SITE(203831)); equal(t302026, get(c2_123096, NM(695), SITE(203832))); }));
}
// purse 192949
Value w23469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123129 = get(self, NM(103), SITE(204074));
return glue({TX(18916), (less(get(s2_123129, NM(2106), SITE(204075)), Value(0.0), 0) ? TX(18885) : TX(2)), TX(5097), ({ const Value t302189[] = {get(s2_123129, NM(2106), SITE(204076))}; call(G.__2_6723, undefined, t302189, uint32_t(1)); }), TX(18917), get(s2_123129, NM(2173), SITE(204077)), TX(18918), ({ const Value t302192 = ({ const Value t302190 = global(NM(122), SITE(204078)); ({ const Value t302191[] = {made(SHAPE(6), {Value(G.EVENINGS_5704)}), Value(function(w23470, "", 2, {s2_123129}, 2))}; invoke(t302190, NM(123), SITE(204079), t302191, uint32_t(2)); }); }); ({ const Value t302193[] = {TX(2)}; invoke(t302192, NM(17), SITE(204080), t302193, uint32_t(1)); }); }), TX(18919)});
}
// function 193159
Value w23578(const Call& c) { (void)c;     Value l_123384 = c[0]; 
return Value(equal(get(l_123384, NM(1221), SITE(204876)), TX(3355)));
}
// paced 193710
Value w23680(const Call& c) { (void)c;     Value g_123542 = c[0]; Value k_123543 = c[1]; 
return (equal(k_123543, Value(1.0)) ? g_123542 : ({ const Value t303562 = global(NM(122), SITE(205453)); ({ const Value t303563[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_123542, SITE(205454))) - 1.0) / num(k_123543))) + 1.0))}), Value(function(w23681, "", 2, {g_123542, k_123543}, 2))}; invoke(t303562, NM(123), SITE(205455), t303563, uint32_t(2)); }); }));
}
// function 194569
Value w23749(const Call& c) { (void)c;     Value r4_123654 = c[0]; 
return ({ const Value t304214 = r4_123654; invoke(t304214, NM(1329), SITE(206077), nullptr, uint32_t(0)); });
}
// noteOf 195282
Value w23865(const Call& c) { Globals& G = *now_; (void)c;     Value k_123754 = c[0]; Value note2_123755 = c[1]; 
return (truthy(note2_123755) ? glue({TX(19297), k_123754, TX(14229), (truthy(({ const Value t304785 = G.shown2_6991; ({ const Value t304786[] = {k_123754}; invoke(t304785, NM(84), SITE(206609), t304786, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_123755, TX(2964)}) : TX(2));
}
// esc3 195350
Value w23899(const Call& c) { (void)c;     Value s2_123834 = c[0]; 
return ({ const Value t304946 = Value(toStr(s2_123834)); ({ const Value t304947[] = {regex(TX(14135), "g"), Value(function(w23900, "", 1, {}, 2))}; invoke(t304946, NM(1654), SITE(206720), t304947, uint32_t(2)); }); });
}
// sky 195394
Value w23931(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123881 = get(G.tour_7081, NM(76), SITE(206913));
return glue({(truthy(({ Value t305153; t305153 = get(({ const Value t305154 = get(G.tour_7081, NM(500), SITE(206914)); if (t305154.none()) goto L305152; get(t305154, NM(104), SITE(206915)); }), NM(1064), SITE(206916)); L305152: t305153; })) ? TX(19443) : TX(2)), (({ Value t305161 = get(q2_123881, NM(693), SITE(206922)); equal(t305161, Value(G.MINE_2340)); }) ? ({ const Value t305155[] = {TX(19444), ({ const Value t305156[] = {TX(19445), TX(19446), get(q2_123881, NM(1063), SITE(206917)), Value(1.0)}; call(G.slide3_7023, undefined, t305156, uint32_t(4)); }), ({ const Value t305157[] = {TX(19447), TX(12042), get(q2_123881, NM(489), SITE(206918)), Value(1.0), TX(19448)}; call(G.slide3_7023, undefined, t305157, uint32_t(5)); }), ({ const Value t305158[] = {TX(19449), TX(19450), get(q2_123881, NM(1246), SITE(206919)), Value(1.0)}; call(G.slide3_7023, undefined, t305158, uint32_t(4)); }), ({ const Value t305159[] = {TX(19451), TX(19452), get(q2_123881, NM(578), SITE(206920)), Value(1.0)}; call(G.slide3_7023, undefined, t305159, uint32_t(4)); }), ({ const Value t305160[] = {TX(19453), TX(14671), get(q2_123881, NM(1278), SITE(206921)), Value(1.0)}; call(G.slide3_7023, undefined, t305160, uint32_t(4)); })}; call(G.group7_7012, undefined, t305155, uint32_t(6)); }) : TX(2)), ({ const Value t305162[] = {TX(19454), ({ const Value t305163[] = {TX(19455), TX(19456), ({ const Value t305164 = G.KINDS__2342; ({ const Value t305165[] = {Value(function(w23932, "", 1, {}, 2))}; invoke(t305164, NM(16), SITE(206923), t305165, uint32_t(1)); }); }), get(q2_123881, NM(602), SITE(206924)), TX(19457)}; call(G.ask_7009, undefined, t305163, uint32_t(5)); }), ({ const Value t305166[] = {TX(19458), TX(19459), G.SEASONS_5551, get(q2_123881, NM(1460), SITE(206925)), TX(19460)}; call(G.ask_7009, undefined, t305166, uint32_t(5)); })}; call(G.group7_7012, undefined, t305162, uint32_t(3)); }), ({ const Value t305167[] = {TX(19461), (looseEqual(get(G.tour_7081, NM(488), SITE(206928)), null) ? TX(2) : ({ const Value t305168[] = {TX(19462), TX(19463), Value(num(({ const Value t305169 = Value(Jmod(num(get(G.tour_7081, NM(488), SITE(206926))), 24.0)); ({ const Value t305170[] = {Value(1.0)}; invoke(t305169, NM(437), SITE(206927), t305170, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7023, undefined, t305168, uint32_t(4)); })), ({ const Value t305171[] = {TX(19464), TX(19465), G.PACES_5549, get(q2_123881, NM(746), SITE(206929))}; call(G.ask_7009, undefined, t305171, uint32_t(4)); })}; call(G.group7_7012, undefined, t305167, uint32_t(3)); })});
}
// rolling 195567
Value w24010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305594 = ({ const Value t305593 = get(G.S43_6763, NM(2547), SITE(207275)); !truthy(t305593) ? t305593 : Value((equal(get(G.S43_6763, NM(603), SITE(207276)), TX(3062)) || equal(get(G.S43_6763, NM(603), SITE(207277)), TX(52)))); }); !truthy(t305594) ? t305594 : Value((std::fabs(num(get(get(G.host4_6744, NM(219), SITE(207278)), NM(1991), SITE(207279)))) > 3.0)); });
}
// covered 196198
Value w24088(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6987));
}
// function 196252
Value w24113(const Call& c) { (void)c;     Value l_124081 = c[0]; Value n3_124082 = c[1]; 
return listed({n3_124082, get(l_124081, NM(91), SITE(207791))});
}
// mine6 196359
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// settle4 196656
Value w24167(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306531[] = {(!truthy(call(G.inMenu_7121, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t306532 = call(G.things20_7123, undefined, nullptr, uint32_t(0)); ({ const Value t306533[] = {G.beneath2_7143}; invoke(t306532, NM(443), SITE(208035), t306533, uint32_t(1)); }); })) ? G.beneath2_7143 : call(G.first3_7137, undefined, nullptr, uint32_t(0))))}; call(G.point_7133, undefined, t306531, uint32_t(1)); });
(void)(G.beneath2_7143 = null);
return undefined;
}
// function 197795
Value w24254(const Call& c) { (void)c;     Value b_124255 = c[0]; 
return ({ const Value t306950 = Value(function(w24255, "", 0, {b_124255}, 2)); set(b_124255, NM(3868), t306950, SITE(208428)); t306950; });
}
// par 197850
Value w24264(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306980 = ({ Value t306978; t306978 = get(({ const Value t306979 = get(G.S43_6763, NM(1137), SITE(208450)); if (t306979.none()) goto L306977; get(t306979, NM(1556), SITE(208451)); }), NM(2021), SITE(208452)); L306977: t306978; }); truthy(t306980) ? t306980 : Value(0.0); });
}
// course 197857
Value w24269(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t306982[] = {get(G.pick6_7091, NM(104), SITE(208464))}; call(G.chosenIn_7095, undefined, t306982, uint32_t(1)); }), NM(80), SITE(208465));
}
// frame 197880
Value w24281(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7131;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w57, "roadshape.js:68 function"},
{(const void*)w72, "loads.js:46 function"},
{(const void*)f79, "loads.js:58 sh4"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)f428, "shadows.js:5 scatter"},
{(const void*)f520, "waterface.js:10 driftOf"},
{(const void*)f526, "waterface.js:31 lake"},
{(const void*)f645, "germanyland.js:142 heart"}, {(const void*)w645, "germanyland.js:142 heart"},
{(const void*)f709, "road.js:143 open_"},
{(const void*)w750, "road.js:28 function"},
{(const void*)w1008, "figure.js:211 stick"},
{(const void*)w1031, "figure.js:213 guitar"},
{(const void*)f1067, "fauna.js:156 headAt"},
{(const void*)f1225, "roadstop.js:16 trace5"},
{(const void*)w1327, "stationlocal.js:53 function"},
{(const void*)g1359, "stationlocal.js:70 function"}, {(const void*)w1359, "stationlocal.js:70 function"},
{(const void*)w1465, "stationlocal.js:134 function"},
{(const void*)w1565, "stationwild.js:30 function"},
{(const void*)w1662, "stationwild.js:64 function"},
{(const void*)w1667, "stationwild.js:65 function"},
{(const void*)g1682, "stationrest.js:48 function"}, {(const void*)w1682, "stationrest.js:48 function"},
{(const void*)w1690, "stationrest.js:51 function"},
{(const void*)f1752, "stationmoonrest.js:12 moonRest"},
{(const void*)f1819, "stationmoon.js:11 O2"},
{(const void*)g1839, "stationmoon.js:19 function"}, {(const void*)w1839, "stationmoon.js:19 function"},
{(const void*)w1877, "stationmoon.js:33 function"},
{(const void*)f1951, "roadposts.js:10 lit8"},
{(const void*)g2011, "weather.js:233 fetchLive"}, {(const void*)w2011, "weather.js:233 fetchLive"},
{(const void*)f2026, "drift.js:11 put7"},
{(const void*)f2052, "shopwrecks.js:46 blown"}, {(const void*)w2052, "shopwrecks.js:46 blown"},
{(const void*)w2072, "roadcut.js:19 function"},
{(const void*)w2123, "roadpaint.js:22 function"},
{(const void*)w2184, "roadpaint.js:78 function"},
{(const void*)f2313, "roadview.js:409 glowOver"},
{(const void*)f2320, "roadview.js:419 p"},
{(const void*)w2347, "roadview.js:476 function"},
{(const void*)f2382, "roadview.js:534 trees4"}, {(const void*)w2382, "roadview.js:534 trees4"},
{(const void*)f2449, "roadview.js:655 stroll2"}, {(const void*)w2449, "roadview.js:655 stroll2"},
{(const void*)f2457, "roadview.js:665 blinkOn"}, {(const void*)w2457, "roadview.js:665 blinkOn"},
{(const void*)f2486, "roadview.js:745 w2"},
{(const void*)f2536, "roadview.js:829 shines"},
{(const void*)w2692, "roadview.js:914 function"},
{(const void*)f2764, "nevadaview.js:81 tint4"},
{(const void*)f2860, "nevadaland.js:107 r4"},
{(const void*)f2989, "africalittles.js:102 eyes"},
{(const void*)f3012, "africaview.js:100 mat5"}, {(const void*)w3012, "africaview.js:100 mat5"},
{(const void*)f3035, "stalls.js:26 stand3"},
{(const void*)f3129, "asiaview.js:193 either3"},
{(const void*)w3182, "asiaplaces.js:87 function"},
{(const void*)f3204, "asiaplaces.js:137 r4"}, {(const void*)w3204, "asiaplaces.js:137 r4"},
{(const void*)f3280, "floridaview.js:108 grass"},
{(const void*)w3295, "floridaview.js:307 function"},
{(const void*)f3426, "mooncity.js:42 floor6"},
{(const void*)f3433, "mooncity.js:50 avenue2"},
{(const void*)w3600, "mooncity.js:247 span"},
{(const void*)f3711, "dreamview.js:52 el2"},
{(const void*)f3781, "japankit.js:176 there2"},
{(const void*)f3783, "japankit.js:179 put7"},
{(const void*)w3837, "japantokyo.js:135 function"},
{(const void*)f3842, "japantokyo.js:138 r4"},
{(const void*)w3883, "japantokyo.js:197 function"},
{(const void*)w3922, "japantowns.js:23 function"},
{(const void*)f3957, "japansights.js:54 belltower"},
{(const void*)f3966, "japansights.js:68 flag2"},
{(const void*)f4008, "japanroad.js:34 run9"},
{(const void*)w4132, "earth.js:72 function"},
{(const void*)w4140, "earth.js:75 function"},
{(const void*)w4144, "earth.js:77 function"},
{(const void*)f4196, "earth.js:130 tri2"},
{(const void*)f4269, "sown.js:31 place9"},
{(const void*)w4289, "sown.js:49 function"},
{(const void*)w4292, "sown.js:49 function"},
{(const void*)f4330, "roofs.js:106 face7"},
{(const void*)f4461, "sites.js:318 tar5"},
{(const void*)f4474, "sites.js:334 x"},
{(const void*)f4496, "mend.js:15 put7"},
{(const void*)f4584, "form3.js:60 steps2"},
{(const void*)f4654, "form3.js:117 fan2"},
{(const void*)w4690, "form3.js:172 function"},
{(const void*)f4729, "houses.js:16 ds"},
{(const void*)w4837, "meet.js:42 function"},
{(const void*)f4989, "wetland.js:16 pond2"},
{(const void*)w4991, "wetland.js:17 function"},
{(const void*)f5067, "solid.js:17 outline4"},
{(const void*)w5104, "solid.js:52 function"},
{(const void*)w5284, "rows.js:10 function"},
{(const void*)w5587, "builder.js:125 function"},
{(const void*)f5672, "story.js:553 answer3"}, {(const void*)w5672, "story.js:553 answer3"},
{(const void*)f5707, "careerroad.js:18 u"},
{(const void*)f5710, "careerroad.js:19 gradeOf"},
{(const void*)w5718, "careerroad.js:22 function"},
{(const void*)w5727, "careerroad.js:32 function"},
{(const void*)w5985, "career.js:934 function"},
{(const void*)w6057, "shoprudy.js:39 function"},
{(const void*)w6125, "shopunder.js:33 function"},
{(const void*)f6146, "shopollie.js:16 put7"},
{(const void*)w6165, "shopollie.js:66 function"},
{(const void*)w6254, "shopdrive.js:44 function"},
{(const void*)f6280, "shophome.js:53 at19"},
{(const void*)f6326, "shophome.js:106 idle3"}, {(const void*)w6326, "shophome.js:106 idle3"},
{(const void*)w6438, "shopshed.js:226 function"},
{(const void*)w6475, "shopshed.js:263 function"},
{(const void*)w6588, "shopacts.js:65 at"},
{(const void*)w6718, "shopbig.js:15 at"},
{(const void*)w6960, "flat.js:2 watch"},
{(const void*)w7014, "draw.js:177 nook"},
{(const void*)w7096, "draw.js:290 function"},
{(const void*)w7107, "draw.js:301 lines"},
{(const void*)w7182, "dials2.js:60 back"},
{(const void*)w7231, "dials2.js:198 back"},
{(const void*)w7238, "dials2.js:220 live"},
{(const void*)w7291, "dials2.js:351 function"},
{(const void*)w7298, "dials2.js:365 function"},
{(const void*)w7382, "dials.js:82 win"},
{(const void*)f7394, "dials.js:91 rnd5"},
{(const void*)w7435, "dials.js:148 weave"},
{(const void*)w7455, "dials.js:190 function"},
{(const void*)w7595, "dials.js:445 X"},
{(const void*)w7642, "dials.js:566 marks"},
{(const void*)w7703, "clocks.js:106 on"},
{(const void*)w7764, "clocks.js:268 function"},
{(const void*)w7863, "ready.js:35 draw"},
{(const void*)w7922, "motion.js:98 trailOf"},
{(const void*)w7930, "motion.js:121 open11"},
{(const void*)w7986, "loads.js:11 stray"},
{(const void*)w7998, "loads.js:24 function"},
{(const void*)w8016, "loads.js:54 function"},
{(const void*)w8119, "traffic.js:124 lid"},
{(const void*)w8135, "traffic.js:143 nose"},
{(const void*)w8149, "traffic.js:181 back"},
{(const void*)w8341, "traffic.js:515 first"},
{(const void*)w8673, "carart.js:1495 function"},
{(const void*)w8723, "young.js:29 LIT2"},
{(const void*)w8753, "young.js:369 dash"},
{(const void*)w8865, "street.js:145 bonnet"},
{(const void*)w8890, "street.js:357 dash"},
{(const void*)w8905, "street.js:504 front"},
{(const void*)w8909, "street.js:532 dash"},
{(const void*)f9002, "cars3.js:19 c2"},
{(const void*)w9016, "cars3.js:125 front"},
{(const void*)w9020, "cars3.js:159 draw"},
{(const void*)w9022, "cars3.js:168 rear"},
{(const void*)w9104, "groupc.js:9 T44"},
{(const void*)w9171, "hoods.js:73 draw"},
{(const void*)w9190, "hoods.js:95 draw"},
{(const void*)w9200, "hoods.js:106 draw"},
{(const void*)w9283, "street.js:41 door"},
{(const void*)w9319, "icons.js:40 function"},
{(const void*)w9363, "blades.js:45 put7"},
{(const void*)w9423, "form.js:40 ellipse"},
{(const void*)w9462, "townside.js:34 on"},
{(const void*)f9499, "townside.js:87 up6"},
{(const void*)w9539, "mould.js:8 function"},
{(const void*)w9556, "water.js:42 wide"},
{(const void*)w9632, "germanyview.js:116 far3"},
{(const void*)w9703, "germanydom.js:58 function"},
{(const void*)w9768, "pumproofs.js:40 function"},
{(const void*)f9827, "germanystation.js:97 on14"},
{(const void*)w10022, "germanysights.js:137 farmstead"},
{(const void*)w10187, "germanylittles.js:67 function"},
{(const void*)w10324, "roadcars.js:23 function"},
{(const void*)w10526, "roadroom.js:62 function"},
{(const void*)w10604, "roadround.js:10 side"},
{(const void*)w10655, "traffic.js:28 pick0"},
{(const void*)w10667, "traffic.js:51 sane"},
{(const void*)w10695, "traffic.js:126 ask"},
{(const void*)w10717, "traffic.js:235 free"},
{(const void*)w11085, "roadside.js:78 leads"},
{(const void*)w11353, "stationrest.js:32 function"},
{(const void*)g11387, "stationplays.js:89 function"}, {(const void*)w11387, "stationplays.js:89 function"},
{(const void*)g11441, "stationplays.js:119 function"}, {(const void*)w11441, "stationplays.js:119 function"},
{(const void*)w11502, "stationlife.js:84 cop"},
{(const void*)w11541, "stationlife.js:125 function"},
{(const void*)w11561, "stationlife.js:151 function"},
{(const void*)w11573, "stationlife.js:173 vac"},
{(const void*)w11894, "cloudpaint.js:188 function"},
{(const void*)w11908, "skylight.js:6 openOf"},
{(const void*)w11944, "clouds.js:176 drop"},
{(const void*)w12100, "weatherview.js:32 begin"},
{(const void*)w12110, "weatherview.js:64 herd"},
{(const void*)w12187, "shopthings.js:47 lying"},
{(const void*)w12200, "shopthings.js:81 gearbox"},
{(const void*)w12218, "shopthings.js:103 function"},
{(const void*)w12274, "shopwrecks.js:9 spud"},
{(const void*)w12352, "roaddust.js:6 clamp10"},
{(const void*)f12359, "roaddust.js:30 due2"},
{(const void*)w12415, "light.js:47 function"},
{(const void*)w12457, "roadview.js:65 valley"},
{(const void*)w12478, "roadview.js:125 at"},
{(const void*)w12553, "alpssights.js:46 cograil"},
{(const void*)f12681, "alpsland.js:42 on14"},
{(const void*)w12737, "alpslittles.js:17 lemonstand"},
{(const void*)w12777, "alpslittles.js:83 snowcat"},
{(const void*)w12782, "alps.js:4 open4"},
{(const void*)w12822, "nevadaview.js:14 lines"},
{(const void*)w12830, "nevadaview.js:22 flick2"},
{(const void*)w12874, "nevadaview.js:168 diner"},
{(const void*)w12919, "nevadaview.js:260 sleeper"},
{(const void*)w12992, "nevadaland.js:9 flat5"},
{(const void*)f13107, "lap.js:14 rise"},
{(const void*)w13239, "nevadasights.js:148 digsite"},
{(const void*)w13265, "nevadalittles.js:12 day7"},
{(const void*)w13494, "nevada.js:92 function"},
{(const void*)w13619, "africalittles.js:48 leopard"},
{(const void*)w13810, "africamarket.js:6 function"},
{(const void*)w13847, "africamarket.js:35 craft"},
{(const void*)w13944, "asiaview.js:65 ohi"},
{(const void*)w14114, "asiaplaces.js:166 function"},
{(const void*)w14250, "africaplaces.js:154 marabout"},
{(const void*)w14290, "africaplaces.js:203 penguins"},
{(const void*)w14385, "asiabazaar.js:8 sit"},
{(const void*)w14386, "asiabazaar.js:8 seller2"},
{(const void*)w14392, "asiabazaar.js:11 cart"},
{(const void*)w14404, "asiabazaar.js:23 function"},
{(const void*)w14422, "asiabazaar.js:40 isTown"},
{(const void*)w14439, "asiabazaar.js:58 function"},
{(const void*)w14573, "floridaview.js:165 condos"},
{(const void*)f14609, "floridaview.js:203 rail_"},
{(const void*)w14620, "floridaview.js:213 function"},
{(const void*)w14884, "floridaplaces.js:296 dockers"},
{(const void*)w14890, "floridacity.js:8 inTown"},
{(const void*)w15042, "moonstamp.js:29 green"},
{(const void*)f15048, "moonstamp.js:50 r4"},
{(const void*)f15065, "moonstamp.js:66 W9"},
{(const void*)w15358, "moonstation.js:71 shop"},
{(const void*)w15404, "dreamview.js:111 function"},
{(const void*)w15436, "dreamview.js:161 suitrack"},
{(const void*)w15652, "japanplaces.js:35 kannon"},
{(const void*)w15700, "japanplaces.js:77 zengarden"},
{(const void*)w15750, "japanlittles.js:40 spa"},
{(const void*)w15758, "japanlittles.js:58 stonelantern"},
{(const void*)w15796, "japanlittles.js:91 deliveryman"},
{(const void*)w15811, "japanlittles.js:107 jogger"},
{(const void*)w15817, "japanlittles.js:113 couple"},
{(const void*)w15847, "japanlittles.js:144 lanternrow"},
{(const void*)f15871, "japancars.js:43 mat5"},
{(const void*)w16002, "stamps.js:39 clip"},
{(const void*)w16025, "stamps.js:78 function"},
{(const void*)w16073, "stand.js:7 hides"},
{(const void*)f16093, "roofs.js:23 frost"},
{(const void*)f16175, "rails.js:28 sh4"},
{(const void*)w16274, "sites.js:81 banyan"},
{(const void*)w16384, "sites.js:306 hands"},
{(const void*)w16447, "close.js:21 put"},
{(const void*)w16472, "moon.js:25 closed"},
{(const void*)w16540, "moon.js:91 function"},
{(const void*)f16549, "moon.js:98 grow3"},
{(const void*)f16582, "moon.js:130 V5"},
{(const void*)w16595, "moon.js:133 function"},
{(const void*)w16643, "moon.js:158 function"},
{(const void*)w16735, "moon.js:240 function"},
{(const void*)w16746, "form3.js:11 far5"},
{(const void*)w16896, "scene.js:35 constructor"},
{(const void*)w16939, "scene.js:98 beneath"},
{(const void*)f16992, "scene.js:191 inTun"},
{(const void*)w17001, "scene.js:196 function"},
{(const void*)w17082, "scene.js:264 signSpot"},
{(const void*)w17115, "scene.js:294 function"},
{(const void*)f17133, "scene.js:305 P15"},
{(const void*)w17182, "scene.js:373 function"},
{(const void*)w17192, "scene.js:381 function"},
{(const void*)w17220, "scene.js:432 function"},
{(const void*)f17362, "out.js:26 r4"},
{(const void*)w17473, "herd.js:12 spare"},
{(const void*)w17555, "yard.js:29 lift"},
{(const void*)w17612, "others.js:59 beam"},
{(const void*)w17618, "others.js:72 pair"},
{(const void*)f17649, "rear.js:43 wall6"},
{(const void*)f17694, "view.js:58 O2"}, {(const void*)w17694, "view.js:58 O2"},
{(const void*)w17804, "cab.js:30 foot5"},
{(const void*)w17861, "glass.js:91 over"},
{(const void*)w17919, "scene.js:139 sip"},
{(const void*)w18151, "ride.js:76 function"},
{(const void*)w18217, "order.js:4 function"},
{(const void*)w18240, "profile.js:14 use"},
{(const void*)w18434, "eveningroad.js:5 tell"},
{(const void*)f18542, "crowd.js:203 ease30"},
{(const void*)w18595, "crowd.js:282 function"},
{(const void*)w18605, "crowd.js:314 function"},
{(const void*)w18660, "surroundlife.js:59 function"},
{(const void*)w18676, "surroundlife.js:76 function"},
{(const void*)w18695, "surroundlife.js:96 function"},
{(const void*)w18729, "surroundlife.js:132 function"},
{(const void*)w18810, "surroundlife.js:208 function"},
{(const void*)w19063, "station.js:37 long"},
{(const void*)w19108, "station.js:127 function"},
{(const void*)w19159, "station.js:216 breeze"},
{(const void*)w19180, "radio.js:30 gain"},
{(const void*)f19195, "radio.js:53 G22"},
{(const void*)w19262, "announcer.js:85 has"},
{(const void*)w19289, "announcer.js:107 function"},
{(const void*)w19350, "stage.js:114 screen"},
{(const void*)w19446, "venue.js:119 part"},
{(const void*)w19586, "roadaid.js:61 constructor"},
{(const void*)w19876, "hello.js:43 on14"},
{(const void*)w19960, "rumble.js:38 send"},
{(const void*)w20092, "story.js:115 only"},
{(const void*)w20128, "story.js:179 log"},
{(const void*)w20142, "story.js:211 log"},
{(const void*)w20238, "story.js:366 only"},
{(const void*)w20263, "story.js:411 lines"},
{(const void*)w20278, "story.js:432 none"},
{(const void*)w20281, "story.js:435 tease"},
{(const void*)w20378, "career.js:121 jobOf"},
{(const void*)w20379, "career.js:130 ollieDoes"},
{(const void*)w20482, "career.js:357 jobName"},
{(const void*)w20572, "career.js:501 function"},
{(const void*)w20592, "career.js:505 function"},
{(const void*)w20606, "career.js:552 week"},
{(const void*)w20615, "career.js:556 inspect"},
{(const void*)w20701, "career.js:643 price"},
{(const void*)f20789, "career.js:970 fits3"}, {(const void*)w20789, "career.js:970 fits3"},
{(const void*)w20828, "career.js:1011 function"},
{(const void*)w20840, "career.js:1015 function"},
{(const void*)w20871, "career.js:1028 function"},
{(const void*)w20886, "career.js:1041 engine"},
{(const void*)w20900, "career.js:1051 function"},
{(const void*)w20926, "career.js:1072 levelwear"},
{(const void*)w20948, "careerrun.js:7 h2"},
{(const void*)f21004, "careerrun.js:119 off3"},
{(const void*)w21042, "shoprudy.js:65 function"},
{(const void*)w21143, "shopway.js:28 longest"},
{(const void*)w21194, "shopollie.js:7 function"},
{(const void*)w21243, "shopollie.js:103 function"},
{(const void*)w21300, "shopollie.js:178 function"},
{(const void*)w21358, "shophome.js:1 fits"},
{(const void*)w21363, "shophome.js:1 key"},
{(const void*)w21494, "shophome.js:96 function"},
{(const void*)w21595, "shopshed.js:55 plan"},
{(const void*)w21663, "shopshed.js:116 amends"},
{(const void*)w21707, "shopacts.js:43 side7"},
{(const void*)w21797, "shoplife.js:36 function"},
{(const void*)w21802, "shoplife.js:37 at"},
{(const void*)w21808, "shoplife.js:38 function"},
{(const void*)w21819, "shoplife.js:43 at"},
{(const void*)w21820, "shoplife.js:43 function"},
{(const void*)g21904, "shopsound.js:29 load"}, {(const void*)w21904, "shopsound.js:29 load"},
{(const void*)w22035, "shop.js:112 function"},
{(const void*)w22103, "shopdeal.js:39 function"},
{(const void*)w22122, "shopdeal.js:55 function"},
{(const void*)w22208, "firstplaces.js:7 rng7"},
{(const void*)w22251, "firstplaces.js:86 lamps"},
{(const void*)w22340, "firstevening.js:76 engine"},
{(const void*)w22405, "firstevening.js:179 function"},
{(const void*)w22429, "tin.js:16 function"},
{(const void*)w22431, "tin.js:16 function"},
{(const void*)w22535, "weekcard.js:26 walk4"},
{(const void*)w22583, "weekcard.js:88 live"},
{(const void*)w22633, "weekcard.js:123 live"},
{(const void*)w22671, "weekcard.js:147 live"},
{(const void*)w22674, "weekcard.js:147 function"},
{(const void*)w22714, "weekcard.js:177 doomoffer"},
{(const void*)w22715, "weekcard.js:178 back"},
{(const void*)w22809, "storyart.js:57 function"},
{(const void*)w22887, "storyart.js:106 towerin"},
{(const void*)w22979, "storyart.js:147 function"},
{(const void*)w23114, "storyart.js:212 function"},
{(const void*)w23167, "storyart.js:230 function"},
{(const void*)w23169, "storyart.js:231 function"},
{(const void*)w23246, "roadpages.js:28 start"},
{(const void*)w23444, "careerview.js:105 click"},
{(const void*)w23455, "careerview.js:122 function"},
{(const void*)w23469, "careerview.js:143 purse"},
{(const void*)w23578, "careerview.js:256 function"},
{(const void*)w23680, "main.js:114 paced"},
{(const void*)w23749, "main.js:280 function"},
{(const void*)w23865, "main.js:384 noteOf"},
{(const void*)w23899, "main.js:410 esc3"},
{(const void*)w23931, "main.js:431 sky"},
{(const void*)w24010, "main.js:480 rolling"},
{(const void*)w24088, "main.js:557 covered"},
{(const void*)w24113, "main.js:563 function"},
{(const void*)w24119, "main.js:576 mine6"},
{(const void*)w24167, "main.js:631 settle4"},
{(const void*)w24254, "main.js:828 function"},
{(const void*)w24264, "main.js:835 par"},
{(const void*)w24269, "main.js:835 course"},
{(const void*)w24281, "main.js:838 frame"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
