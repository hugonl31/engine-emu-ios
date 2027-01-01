#include "game.hpp"
// function 10892
Value w81(const Call& c) { (void)c;     Value v_9263 = c[0]; 
return Value((num(v_9263) * 0.85));
}
// longnose 14314
Value f135(Value P15_9514, Value col_9515, Value o_9516) { Globals& G = *now_; if (missing(o_9516)) o_9516 = Value(object()); 
Value top3_9517 = ({ const Value t1699 = get(o_9516, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9514; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9514; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9514; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9525 = t1709.now();
(void)({ const Value t1710 = P15_9514; ({ const Value t1711[] = {glue({TX(145), y_9525, TX(146), y_9525}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9518 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9517) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9517, Value(8.0)}), listed({Value((-70.0)), top3_9517, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9517) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9514; ({ const Value t1714[] = {c2_9518, col_9515}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9514; ({ const Value t1716[] = {c2_9518, Value(120.0), top3_9517, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9514; ({ const Value t1718[] = {c2_9518, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9517) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9514, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9514; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9517) - 21.0))}), Value(4.0), col_9515, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9514; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9519 = ({ const Value t1724[] = {Value((num(top3_9517) - 30.0)), Value(84.0), Value((num(top3_9517) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9514; ({ const Value t1726[] = {v_9519, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9514; ({ const Value t1728[] = {v_9519, Value((num(top3_9517) - 30.0)), Value((num(top3_9517) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9526 = t1729.now();
(void)({ const Value t1730 = P15_9514; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9526) - 4.0)), Value((num(top3_9517) - 1.0)), add(x_9526, Value(4.0)), add(top3_9517, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9520 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9514; ({ const Value t1735[] = {f3_9520, col_9515}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9514; ({ const Value t1737[] = {f3_9520, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9514; ({ const Value t1739[] = {f3_9520, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9521 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9514; ({ const Value t1742[] = {h4_9521, col_9515}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9514; ({ const Value t1744[] = {h4_9521, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9514; ({ const Value t1746[] = {h4_9521, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9514; ({ const Value t1748[] = {h4_9521, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9522 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9514; ({ const Value t1751[] = {g_9522, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9514, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9527 = 4.0;
for (; (x_9527 < 42.0); (void)(x_9527 = (x_9527 + 5.0))) {
(void)({ const Value t1755 = P15_9514; ({ const Value t1756[] = {glue({TX(89), Value(x_9527), TX(150), ({ const Value t1757[] = {Value((x_9527 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9514; ({ const Value t1759[] = {g_9522, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9514; ({ const Value t1761[] = {g_9522, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9514; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9514; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9514; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9514; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9523 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9514; ({ const Value t1776[] = {b_9523, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9514; ({ const Value t1778[] = {b_9523, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9514; ({ const Value t1780[] = {b_9523, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9514; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9514, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9514; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9528 = t1786.now();
(void)({ const Value t1787 = P15_9514; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9528) - 5.0)), Value(46.0), add(x_9528, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9514; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9524 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9514; ({ const Value t1794[] = {m3_9524, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9514; ({ const Value t1796[] = {m3_9524, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9514; ({ const Value t1798[] = {m3_9524, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// function 19933
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// function 24053
Value w302(const Call& c) { (void)c;     Value h4_10816 = c[0]; 
return h4_10816;
}
// wash4 24109
Value f314(Value q2_10844, double al_10845, Value ctx_10745, Value topL_10776, Value footL_10777, Value P15_10762, Value o_10750, Value rgb12_10783, Value lum2_10766, Value base11_10773) { if (missing(al_10845)) al_10845 = 1.0; 
Value g_10846 = ({ const Value t4381 = ctx_10745; ({ const Value t4382[] = {Value(0.0), topL_10776, Value(0.0), footL_10777}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10847 = (truthy(get(P15_10762, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10750, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10848 = element(t4384, 0.0); Value w_10849 = element(t4384, 1.0); Value v_10850 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10846; ({ const Value t4387[] = {t_10848, (truthy(w_10849) ? glue({TX(218), rgb12_10783, TX(1), Value(({ double t4388 = (num(v_10850) * z_10847); (t4388 * (less(lum2_10766, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10850, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10773) * al_10845); set(ctx_10745, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10846; set(ctx_10745, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10745; ({ const Value t4392[] = {q2_10844}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// lay5 24116
Value f315(Value m3_10851, double f3_10852, Value ctx_10745, Value base11_10773, Value o_10750, Value P15_10762, Value sun_10767, Value lum2_10766) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10745; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10745, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10745; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10773) * f3_10852); set(ctx_10745, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10745; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10750, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10762, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10851, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10762, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10851, NM(239), SITE(2448))), get(m3_10851, NM(7), SITE(2451)), Value((-num(get(m3_10851, NM(8), SITE(2452))))), get(m3_10851, NM(4), SITE(2453)), get(m3_10851, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10773) * f3_10852); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10767}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10762, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10745, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10745; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10750, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10766, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10766, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10762, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10851, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10762, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10851, NM(189), SITE(2460))), get(m3_10851, NM(7), SITE(2463)), Value((-num(get(m3_10851, NM(8), SITE(2464))))), get(m3_10851, NM(4), SITE(2465)), get(m3_10851, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10851, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10745; ({ const Value t4415[] = {get(m3_10851, NM(216), SITE(2469)), get(m3_10851, NM(7), SITE(2470)), Value((-num(get(m3_10851, NM(8), SITE(2471))))), get(m3_10851, NM(4), SITE(2472)), get(m3_10851, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10745; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// function 39267
Value w440(const Call& c) { (void)c;     Value a2_11710 = c[0]; Value b_11711 = c[1]; 
return Value(({ const double t6472 = ({ Value t6470 = element(a2_11710, 0.0); (num(t6470) - num(element(b_11711, 0.0))); }); truthy(t6472) ? t6472 : ({ Value t6471 = element(a2_11710, 1.0); (num(t6471) - num(element(b_11711, 1.0))); }); }));
}
// moveTo 39484
Value w460(const Call& c) { (void)c; Value self = c.self;  Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1]; Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11825 = c[0]; Value y_11826 = c[1]; 
(void)(cur_11773->v = null);
(void)f454(self, x_11825, y_11826, undefined, cur_11773, subs_11772, M7_11771);
(void)({ const Value t6616 = get(own9_11770, NM(326), SITE(4144)); ({ const Value t6617[] = {self, x_11825, y_11826}; invoke(t6616, NM(516), SITE(4145), t6617, uint32_t(3)); }); });
return undefined;
}
// function 39550
Value w473(const Call& c) { (void)c; Value self = c.self;  Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11882 = c[0]; Value y_11883 = c[1]; Value r4_11884 = c[2]; Value s2_11885 = c[3]; Value t_11886 = c[4]; Value a2_11887 = c[5]; Value b_11888 = c[6]; Value q2_11889 = c[7]; 
double d_11890 = (num(b_11888) - num(a2_11887));
if (truthy(({ const Value t6698 = q2_11889; !truthy(t6698) ? t6698 : Value((d_11890 > 0.0)); }))) {
(void)(d_11890 = (d_11890 - (2.0 * M_PI)));
}
if ((!truthy(q2_11889) && (d_11890 < 0.0))) {
(void)(d_11890 = (d_11890 + (2.0 * M_PI)));
}
if ((std::fabs(d_11890) > (2.0 * M_PI))) {
(void)(d_11890 = (2.0 * M_PI));
}
double N8_11891 = Jmax(3.0, std::ceil((std::fabs(d_11890) / 0.5))); double ct_11892 = std::cos(num(t_11886)); double st6_11893 = std::sin(num(t_11886));
if (!truthy(cur_11773->v)) {
(void)({ const Value t6699 = subs_11772->v; ({ const Value t6700[] = {(cur_11773->v = Value(array()))}; invoke(t6699, NM(2), SITE(4190), t6700, uint32_t(1)); }); });
}
{ double i_11894 = 0.0;
for (; (i_11894 <= N8_11891); (i_11894 = (i_11894 + 1.0))) {
{
Value e_11895 = add(a2_11887, Value((({ double t6702 = d_11890; (t6702 * i_11894); }) / N8_11891))); double u_11896 = (num(r4_11884) * std::cos(num(e_11895))); double v_11897 = (num(s2_11885) * std::sin(num(e_11895)));
(void)({ double t6703 = (num(add(x_11882, Value((u_11896 * ct_11892)))) - (v_11897 * st6_11893)); f454(self, Value(t6703), add(add(y_11883, Value((u_11896 * st6_11893))), Value((v_11897 * ct_11892))), Value(1.0), cur_11773, subs_11772, M7_11771); });
}
} }
if ((less(r4_11884, Value(0.0), 1) && (std::fabs(d_11890) > 6.2))) {
(void)({ const double t6704 = 1.0; set(cur_11773->v, NM(349), Value(t6704), SITE(4191)); t6704; });
}
return undefined;
}
// oval 39669
Value w488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11908 = c.fn->held_()[0]; const Value X_11919 = c.fn->held_()[1]; const Value Y_11920 = c.fn->held_()[2]; const double m3_11913 = num(c.fn->held_()[3]); const Value col_11924 = c.fn->held_()[4]; const bool edge8_11922 = truthy(c.fn->held_()[5]); const Value ink2_11917 = c.fn->held_()[6]; const double w0_11921 = num(c.fn->held_()[7]); const Value x_11915 = c.fn->held_()[8]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11914 = c.fn->held_()[10]; const double y_11916 = num(c.fn->held_()[11]); const Value mat5_11918 = c.fn->held_()[12];  Value a2_11962 = c[0]; Value b_11963 = c[1]; Value rx_11964 = c[2]; Value ry_11965 = c[3]; Value q2_11966 = c[4]; Value t6772 = c[5]; if (t6772.undef()) t6772 = Value(true); Value s2_11967 = t6772; 
(void)({ const Value t6773 = c2_11908; invoke(t6773, NM(119), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6774 = c2_11908; ({ const Value t6775[] = {f478(a2_11962, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_11963, y_11916, m3_11913)), Value(Jmax(0.5, (num(rx_11964) * m3_11913))), Value(Jmax(0.5, (num(ry_11965) * m3_11913))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t6774, NM(324), SITE(4238), t6775, uint32_t(7)); }); });
if (truthy(q2_11966)) {
{
(void)({ const Value t6776 = f480(q2_11966, mat5_11918); set(c2_11908, NM(27), t6776, SITE(4239)); t6776; });
(void)({ const Value t6777 = c2_11908; invoke(t6777, NM(204), SITE(4240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6778 = s2_11967; !truthy(t6778) ? t6778 : Value((edge8_11922 || !truthy(q2_11966))); }))) {
{
(void)({ const Value t6779 = ink2_11917; set(c2_11908, NM(289), t6779, SITE(4241)); t6779; });
(void)({ const double t6780 = w0_11921; set(c2_11908, NM(290), Value(t6780), SITE(4242)); t6780; });
(void)({ const Value t6781 = c2_11908; invoke(t6781, NM(291), SITE(4243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tower 41420
Value f564(Value K2_12678, Value P15_12679, double x_12680, double w_12681, double H7_12682, Value s2_12683) { Globals& G = *now_; 
Value glass3_12684 = ({ const Value t8132[] = {K2_12678}; call(G.windowsLit_1246, undefined, t8132, uint32_t(1)); }); Value S210_12685 = ({ const Value t8133[] = {Value((({ Value t8134 = element(s2_12683, 0.0); (num(t8134) / num(element(G.STONE_1239, 0.0))); }) * 0.86))}; call(G.stone_1248, undefined, t8133, uint32_t(1)); }); Value lv_12686 = listed({listed({Value(0.0), Value(26.0), Value(w_12681)}), listed({Value(26.0), Value(48.0), Value((w_12681 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12681 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12681 * 0.7))})}); double mid6_12687 = (x_12680 + (w_12681 / 2.0));
for (Walk t8135(lv_12686); t8135.next();) { const Value t8136 = listOf(t8135.now()); Value b2_12691 = element(t8136, 0.0); Value t_12692 = element(t8136, 1.0); Value ww_12693 = element(t8136, 2.0);
{
(void)({ const Value t8137 = P15_12679; ({ const Value t8138[] = {listed({listed({Value((mid6_12687 - (num(ww_12693) / 2.0))), b2_12691}), listed({Value((mid6_12687 - (num(ww_12693) / 2.0))), t_12692}), listed({Value((mid6_12687 + (num(ww_12693) / 2.0))), t_12692}), listed({Value((mid6_12687 + (num(ww_12693) / 2.0))), b2_12691})}), s2_12683}; invoke(t8137, NM(562), SITE(5086), t8138, uint32_t(2)); }); });
Value l_12694 = Value(array()); double n3_12695 = (less(b2_12691, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12697 = 0.0;
for (; (e_12697 < n3_12695); (e_12697 = (e_12697 + 1.0))) {
{
double u_12698 = ({ double t8140 = (mid6_12687 - (num(ww_12693) / 2.0)); (t8140 + (num(ww_12693) * (0.13 + (e_12697 * 0.42)))); }); double v_12699 = (num(ww_12693) * ((n3_12695 > 1.0) ? 0.32 : 0.5)); double a0_12700 = ((n3_12695 > 1.0) ? u_12698 : (mid6_12687 - (v_12699 / 2.0)));
if (less(get(P15_12679, NM(302), SITE(5087)), Value(0.9), 1)) {
{
(void)({ const Value t8141 = l_12694; ({ const Value t8142[] = {listed({Value(a0_12700), add(b2_12691, Value(3.0)), Value((v_12699 * 0.44)), Value(((num(t_12692) - num(b2_12691)) - 6.0))}), listed({Value((a0_12700 + (v_12699 * 0.54))), add(b2_12691, Value(3.0)), Value((v_12699 * 0.44)), Value(((num(t_12692) - num(b2_12691)) - 6.0))})}; invoke(t8141, NM(2), SITE(5088), t8142, uint32_t(2)); }); });
}
} else {
(void)({ const Value t8143 = l_12694; ({ const Value t8144[] = {listed({Value(a0_12700), add(b2_12691, Value(3.0)), Value(v_12699), Value(((num(t_12692) - num(b2_12691)) - 6.0))})}; invoke(t8143, NM(2), SITE(5089), t8144, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t8145[] = {P15_12679, l_12694, glass3_12684}; call(G.arches_1244, undefined, t8145, uint32_t(3)); });
(void)({ const Value t8146 = P15_12679; ({ const Value t8147[] = {listed({listed({Value((mid6_12687 + (num(ww_12693) * 0.3))), b2_12691}), listed({Value((mid6_12687 + (num(ww_12693) * 0.3))), t_12692}), listed({Value((mid6_12687 + (num(ww_12693) / 2.0))), t_12692}), listed({Value((mid6_12687 + (num(ww_12693) / 2.0))), b2_12691})}), Value(0.18)}; invoke(t8146, NM(215), SITE(5090), t8147, uint32_t(2)); }); });
if (less(get(P15_12679, NM(302), SITE(5091)), Value(0.8), 1)) {
(void)({ const Value t8148 = P15_12679; ({ const Value t8149[] = {listed({listed({listed({Value((mid6_12687 - (num(ww_12693) / 2.0))), t_12692}), listed({Value((mid6_12687 + (num(ww_12693) / 2.0))), t_12692})}), listed({listed({Value((mid6_12687 - (num(ww_12693) * 0.02))), b2_12691}), listed({Value((mid6_12687 - (num(ww_12693) * 0.02))), t_12692})})}), S210_12685, Value(Jmax(1.0, (0.7 * num(get(P15_12679, NM(302), SITE(5092))))))}; invoke(t8148, NM(210), SITE(5093), t8149, uint32_t(3)); }); });
}
Value pin_12696 = Value(array());
for (Walk t8150(listed({Value((-1.0)), Value(1.0)})); t8150.next();) { Value d_12701 = t8150.now();
{
(void)({ const Value t8151 = pin_12696; ({ const Value t8152[] = {listed({Value((mid6_12687 + ((num(d_12701) * num(ww_12693)) * 0.5))), Value((num(t_12692) - 9.0)), Value((num(ww_12693) * 0.11)), Value(17.0)}), listed({Value((mid6_12687 + ((num(d_12701) * num(ww_12693)) * 0.36))), Value((num(t_12692) - 4.0)), Value((num(ww_12693) * 0.07)), Value(11.0)})}; invoke(t8151, NM(2), SITE(5094), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = P15_12679; ({ const Value t8154[] = {Value(({ double t8155 = (mid6_12687 + ((num(d_12701) * num(ww_12693)) * 0.5)); (t8155 - (num(ww_12693) * 0.05)); })), b2_12691, Value((num(ww_12693) * 0.1)), Value(((num(t_12692) - num(b2_12691)) - 6.0)), s2_12683, Value(less(get(P15_12679, NM(302), SITE(5095)), Value(1.2), 1))}; invoke(t8153, NM(476), SITE(5096), t8154, uint32_t(6)); }); });
}
}
(void)({ const Value t8156[] = {P15_12679, pin_12696, S210_12685}; call(G.spikes_1245, undefined, t8156, uint32_t(3)); });
}
}
double o_12688 = (w_12681 * 0.46); double b_12689 = 98.0;
(void)({ const Value t8157 = P15_12679; ({ const Value t8158[] = {listed({listed({Value((mid6_12687 - (o_12688 / 2.0))), Value((b_12689 - 4.0))}), listed({Value((mid6_12687 - (o_12688 / 2.0))), Value((b_12689 + 5.0))}), listed({Value((mid6_12687 + (o_12688 / 2.0))), Value((b_12689 + 5.0))}), listed({Value((mid6_12687 + (o_12688 / 2.0))), Value((b_12689 - 4.0))})}), s2_12683}; invoke(t8157, NM(562), SITE(5097), t8158, uint32_t(2)); }); });
(void)({ const Value t8159[] = {P15_12679, ({ const Value t8160 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t8161[] = {Value(function(w565, "", 1, {Value(mid6_12687), Value(o_12688), Value(b_12689)}, 2))}; invoke(t8160, NM(16), SITE(5098), t8161, uint32_t(1)); }); }), S210_12685}; call(G.spikes_1245, undefined, t8159, uint32_t(3)); });
Value top3_12690 = Value(array());
{ double e_12703 = 0.0;
for (; (e_12703 <= 16.0); (e_12703 = (e_12703 + 1.0))) {
{
double u_12704 = (e_12703 / 16.0);
(void)({ const Value t8163 = top3_12690; ({ const Value t8164[] = {listed({Value((mid6_12687 - ((o_12688 * 0.5) * (1.0 - u_12704)))), Value(((b_12689 + 5.0) + (((H7_12682 - b_12689) - 5.0) * u_12704)))})}; invoke(t8163, NM(2), SITE(5099), t8164, uint32_t(1)); }); });
}
} }
(void)({ const Value t8165 = P15_12679; ({ const Value t8166[] = {listed({listed({Value((mid6_12687 - (o_12688 / 2.0))), Value((b_12689 + 5.0))}), listed({Value(mid6_12687), Value(H7_12682)}), listed({Value((mid6_12687 + (o_12688 / 2.0))), Value((b_12689 + 5.0))})}), s2_12683}; invoke(t8165, NM(562), SITE(5100), t8166, uint32_t(2)); }); });
if (less(get(P15_12679, NM(302), SITE(5101)), Value(0.8), 1)) {
{
Value holes2_12705 = Value(array());
{ double e_12706 = 0.0;
for (; (e_12706 < 7.0); (e_12706 = (e_12706 + 1.0))) {
{
double u_12707 = (0.05 + (e_12706 * 0.115)); double y_12708 = ((b_12689 + 5.0) + (((H7_12682 - b_12689) - 5.0) * u_12707)); double r4_12709 = ((o_12688 * 0.5) * (1.0 - u_12707));
(void)({ const Value t8168 = holes2_12705; ({ const Value t8169[] = {listed({Value((mid6_12687 - (r4_12709 * 0.62))), Value(y_12708), Value((r4_12709 * 0.5)), Value((4.6 * (1.0 - (u_12707 * 0.6))))}), listed({Value((mid6_12687 + (r4_12709 * 0.12))), Value(y_12708), Value((r4_12709 * 0.5)), Value((4.6 * (1.0 - (u_12707 * 0.6))))})}; invoke(t8168, NM(2), SITE(5102), t8169, uint32_t(2)); }); });
}
} }
(void)({ const Value t8170[] = {P15_12679, holes2_12705, ({ const Value t8171 = K2_12678; ({ const Value t8172[] = {({ const Value t8173 = K2_12678; ({ const Value t8174[] = {get(get(K2_12678, NM(207), SITE(5103)), NM(579), SITE(5104)), get(get(K2_12678, NM(207), SITE(5105)), NM(104), SITE(5106)), Value((0.35 + (0.3 * num(get(get(K2_12678, NM(207), SITE(5107)), NM(576), SITE(5108))))))}; invoke(t8173, NM(556), SITE(5109), t8174, uint32_t(3)); }); }), Value(0.8)}; invoke(t8171, NM(555), SITE(5110), t8172, uint32_t(2)); }); })}; call(G.arches_1244, undefined, t8170, uint32_t(3)); });
if (less(get(P15_12679, NM(302), SITE(5111)), Value(1.4), 1)) {
{
Value cr_12710 = Value(array());
{ double e_12711 = 1.0;
for (; (e_12711 < 15.0); (e_12711 = (e_12711 + 1.0))) {
{
const Value t8176 = listOf(element(top3_12690, e_12711)); Value a2_12712 = element(t8176, 0.0); Value y_12713 = element(t8176, 1.0);
(void)({ const Value t8177 = cr_12710; ({ const Value t8178[] = {listed({listed({a2_12712, y_12713}), listed({Value((num(a2_12712) - 0.9)), add(y_12713, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12687) - num(a2_12712))), y_12713}), listed({Value((((2.0 * mid6_12687) - num(a2_12712)) + 0.9)), add(y_12713, Value(0.7))})})}; invoke(t8177, NM(2), SITE(5112), t8178, uint32_t(2)); }); });
}
} }
(void)({ const Value t8179 = P15_12679; ({ const Value t8180[] = {cr_12710, S210_12685, Value(1.2)}; invoke(t8179, NM(210), SITE(5113), t8180, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t8181 = P15_12679; ({ const Value t8182[] = {listed({listed({Value((mid6_12687 + (o_12688 * 0.12))), Value((b_12689 + 5.0))}), listed({Value(mid6_12687), Value(H7_12682)}), listed({Value((mid6_12687 + (o_12688 / 2.0))), Value((b_12689 + 5.0))})}), Value(0.08)}; invoke(t8181, NM(215), SITE(5114), t8182, uint32_t(2)); }); });
(void)({ const Value t8183 = P15_12679; ({ const Value t8184[] = {listed({listed({listed({Value(mid6_12687), Value((H7_12682 - 1.0))}), listed({Value(mid6_12687), Value((H7_12682 + 6.0))})}), listed({listed({Value((mid6_12687 - 1.4)), Value((H7_12682 + 3.4))}), listed({Value((mid6_12687 + 1.4)), Value((H7_12682 + 3.4))})})}), s2_12683, Value(Jmax(1.0, (0.5 * num(get(P15_12679, NM(302), SITE(5115))))))}; invoke(t8183, NM(210), SITE(5116), t8184, uint32_t(3)); }); });
(void)({ const Value t8185 = P15_12679; ({ const Value t8186[] = {Value(mid6_12687), Value((H7_12682 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t8185, NM(133), SITE(5117), t8186, uint32_t(5)); }); });
return undefined;
}
// trend 48626
Value w675(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13601 = c.fn->held_()[0]; const Value Ha_13530 = c.fn->held_()[1]; const double a2_13603 = num(c.fn->held_()[2]); const Value Hb_13531 = c.fn->held_()[3]; const Value L5_13529 = c.fn->held_()[4]; const double b_13604 = num(c.fn->held_()[5]);  Value x2_13606 = c[0]; 
return ({ Value t10433 = add(V5_13601, Value(({ double t10430 = (num(Ha_13530) - num(V5_13601)); (t10430 * (1.0 - num(({ const Value t10429[] = {x2_13606, Value(0.0), Value(a2_13603)}; call(G.ease_267, undefined, t10429, uint32_t(3)); })))); }))); add(t10433, Value(({ double t10432 = (num(Hb_13531) - num(V5_13601)); (t10432 * (1.0 - num(({ const Value t10431[] = {Value((num(L5_13529) - num(x2_13606))), Value(0.0), Value(b_13604)}; call(G.ease_267, undefined, t10431, uint32_t(3)); })))); }))); });
}
// nameOf3 48595
Value f770(Value t_13952) { Globals& G = *now_; 
return ({ const Value t10827 = element(G.SAME_1134, t_13952); truthy(t10827) ? t10827 : t_13952; });
}
// height 48999
Value f785(Value s2_13981, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { 
Value c2_13982 = f783(s2_13981, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492);
return element(({ const Value t10865 = c2_13982; ({ const Value t10866[] = {Value((num(s2_13981) - num(get(c2_13982, NM(486), SITE(6787)))))}; invoke(t10865, NM(227), SITE(6788), t10866, uint32_t(1)); }); }), 0.0);
}
Value w785(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f785(c[0], find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// massif 55631
Value f906(Value K2_14894, double n3_14895, Value z_14896, Value row9_14897, double i0_14898, double N8_14899, Value x02_14900, double SP_14901, Value Y_14902, Value bot_14903) { Globals& G = *now_; 
const Value t12697 = K2_14894; needObject(t12697); Value c2_14904 = get(t12697, NM(186), SITE(8266)); Value css12_14905 = get(t12697, NM(555), SITE(8267)); Value mixc18_14906 = get(t12697, NM(556), SITE(8268)); Value L5_14907 = get(t12697, NM(207), SITE(8269)); Value world_14908 = get(t12697, NM(500), SITE(8270)); Value M7_14909 = get(get(world_14908, NM(104), SITE(8271)), NM(854), SITE(8272)); Value R6_14910 = get(row9_14897, NM(329), SITE(8273)); double g_14911 = ({ double t12699 = ({ Value t12698 = get(R6_14910, NM(127), SITE(8274)); (num(t12698) * num(get(K2_14894, NM(116), SITE(8275)))); }); (t12699 / num(add(z_14896, get(K2_14894, NM(587), SITE(8276))))); }); Value sd_14912 = get(world_14908, NM(492), SITE(8277)); Value air_14915 = ({ const Value t12700[] = {Value(({ double t12708 = (num(({ const Value t12701 = K2_14894; ({ const Value t12702[] = {Value(({ double t12705 = (num(z_14896) * num(({ const Value t12703 = get(M7_14909, NM(530), SITE(8278)); truthy(t12703) ? t12703 : Value(0.5); }))); (t12705 * (1.0 - (0.55 * num(({ const Value t12704[] = {get(get(K2_14894, NM(501), SITE(8279)), NM(42), SITE(8280)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t12704, uint32_t(3)); }))))); }))}; invoke(t12701, NM(589), SITE(8281), t12702, uint32_t(1)); }); })) * 0.9); (t12708 + ({ double t12707 = (0.08 + (0.1 * num(get(L5_14907, NM(576), SITE(8282))))); (t12707 * num(({ const Value t12706[] = {z_14896, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t12706, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t12700, uint32_t(1)); });
Value snow2_14918 = get(K2_14894, NM(561), SITE(8283)); double cap5_14919 = Jmin(num(snow2_14918), num(({ const Value t12709 = get(get(world_14908, NM(104), SITE(8284)), NM(858), SITE(8285)); truthy(t12709) ? t12709 : Value(9000000000.0); }))); Value rockc_14920 = (truthy(get(M7_14909, NM(619), SITE(8288))) ? ({ const Value t12710 = M7_14909; ({ const Value t12711[] = {({ const Value t12712[] = {sd_14912, Value(1300.0), Value(std::floor((num(get(K2_14894, NM(103), SITE(8286))) / 30000.0)))}; call(G.hash_268, undefined, t12712, uint32_t(3)); })}; invoke(t12710, NM(619), SITE(8287), t12711, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_14921 = ({ const Value t12713[] = {({ const Value t12714[] = {get(L5_14907, NM(104), SITE(8289)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t12715 = (0.22 + (0.16 * num(get(L5_14907, NM(606), SITE(8290))))); (t12715 + (0.62 * num(get(L5_14907, NM(576), SITE(8291))))); }))}; call(mixc18_14906, undefined, t12714, uint32_t(3)); }), get(L5_14907, NM(57), SITE(8292)), Value((num(air_14915) * 0.8))}; call(mixc18_14906, undefined, t12713, uint32_t(3)); }); double low9_14922 = (num(get(get(get(K2_14894, NM(602), SITE(8293)), NM(575), SITE(8294)), NM(605), SITE(8295))) / 0.01745); double glow4_14923 = ({ Value t12725 = get(L5_14907, NM(859), SITE(8296)); (num(t12725) * num(({ const Value t12716[] = {Value(0.64), Value(1.0), ({ const Value t12717[] = {Value(std::fabs(({ double t12724 = std::sin((({ Value t12720 = get(get(get(K2_14894, NM(602), SITE(8297)), NM(575), SITE(8298)), NM(608), SITE(8299)); (num(t12720) - num(({ const Value t12718 = world_14908; ({ const Value t12719[] = {get(K2_14894, NM(103), SITE(8300))}; invoke(t12718, NM(694), SITE(8301), t12719, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t12724, std::cos((({ Value t12723 = get(get(get(K2_14894, NM(602), SITE(8302)), NM(575), SITE(8303)), NM(608), SITE(8304)); (num(t12723) - num(({ const Value t12721 = world_14908; ({ const Value t12722[] = {get(K2_14894, NM(103), SITE(8305))}; invoke(t12721, NM(694), SITE(8306), t12722, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t12717, uint32_t(3)); })}; call(G.mix3_265, undefined, t12716, uint32_t(3)); }))); }); double rimG_14924 = (num(get(L5_14907, NM(859), SITE(8307))) - glow4_14923); Value fire4_14925 = get(L5_14907, NM(860), SITE(8308)); Value line10_14926 = ({ const Value t12726[] = {Value((num(get(M7_14909, NM(574), SITE(8309))) - 900.0)), add(get(R6_14910, NM(227), SITE(8310)), Value(250.0)), ({ const Value t12727[] = {Value((-low9_14922)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t12727, uint32_t(3)); })}; call(G.mix3_265, undefined, t12726, uint32_t(3)); });
(void)f910(c2_14904, Y_14902, N8_14899, bot_14903, x02_14900, SP_14901);
(void)({ const Value t12729 = ({ const Value t12728[] = {f909(rockc_14920, mixc18_14906, L5_14907, air_14915)}; call(css12_14905, undefined, t12728, uint32_t(1)); }); set(c2_14904, NM(27), t12729, SITE(8311)); t12729; });
(void)({ const Value t12730 = c2_14904; invoke(t12730, NM(204), SITE(8312), nullptr, uint32_t(0)); });

if (less(snow2_14918, Value(900.0), 1)) {
{
if (!equal(get(M7_14909, NM(861), SITE(8313)), Value(false))) {
(void)({ Value t12731 = add(get(M7_14909, NM(574), SITE(8314)), Value(420.0)); f912(t12731, 190.0, 1320.0, f909(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_14906, L5_14907, air_14915), MISSING, bot_14903, K2_14894, c2_14904, N8_14899, i0_14898, sd_14912, n3_14895, Y_14902, SP_14901, css12_14905, g_14911, x02_14900); });
}
(void)({ Value t12733 = add(get(M7_14909, NM(574), SITE(8315)), Value(190.0)); f912(t12733, 170.0, 1350.0, f909(({ const Value t12732 = get(M7_14909, NM(862), SITE(8316)); truthy(t12732) ? t12732 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_14906, L5_14907, air_14915), MISSING, bot_14903, K2_14894, c2_14904, N8_14899, i0_14898, sd_14912, n3_14895, Y_14902, SP_14901, css12_14905, g_14911, x02_14900); });
}
}
if (less(get(R6_14910, NM(227), SITE(8317)), Value((cap5_14919 - 200.0)), 1)) {
{
(void)({ const Value t12734 = c2_14904; invoke(t12734, NM(119), SITE(8318), nullptr, uint32_t(0)); });
(void)({ const Value t12735 = c2_14904; ({ const Value t12736[] = {f908(0.0, x02_14900, SP_14901), element(Y_14902, 0.0)}; invoke(t12735, NM(326), SITE(8319), t12736, uint32_t(2)); }); });
{ double i_14963 = 1.0;
for (; (i_14963 < N8_14899); (i_14963 = (i_14963 + 1.0))) {
(void)({ const Value t12738 = c2_14904; ({ const Value t12739[] = {f908(i_14963, x02_14900, SP_14901), element(Y_14902, i_14963)}; invoke(t12738, NM(276), SITE(8320), t12739, uint32_t(2)); }); });
} }
bool deep4_14962 = less(snow2_14918, Value(1700.0), 0);
{ double i_14964 = (N8_14899 - 1.0);
for (; (i_14964 >= 0.0); (i_14964 = (i_14964 - 1.0))) {
{
double j_14965 = (i0_14898 + i_14964); double l_14966 = f907(Value(({ double t12743 = (cap5_14919 + (170.0 * num(({ const Value t12741[] = {sd_14912, Value((1380.0 + n3_14895)), Value((j_14965 / 5.1))}; call(G.noise_269, undefined, t12741, uint32_t(3)); })))); (t12743 + ((num(({ const Value t12742[] = {sd_14912, Value((1400.0 + n3_14895)), Value(j_14965)}; call(G.hash_268, undefined, t12742, uint32_t(3)); })) - 0.55) * (deep4_14962 ? 160.0 : 420.0))); })), K2_14894, g_14911);
(void)({ const Value t12744 = c2_14904; ({ const Value t12745[] = {f908(i_14964, x02_14900, SP_14901), Value(({ Value t12746 = element(Y_14902, i_14964); Jmax(num(t12746), (deep4_14962 ? l_14966 : Jmin(l_14966, num(add(element(Y_14902, i_14964), Value(30.0)))))); }))}; invoke(t12744, NM(276), SITE(8321), t12745, uint32_t(2)); }); });
}
} }
(void)({ const Value t12747 = c2_14904; invoke(t12747, NM(277), SITE(8322), nullptr, uint32_t(0)); });
(void)({ const Value t12754 = ({ const Value t12748[] = {({ const Value t12749[] = {({ const Value t12750[] = {white2_14921, ({ const Value t12751[] = {({ const Value t12752 = L5_14907; ({ const Value t12753[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t12752, NM(239), SITE(8323), t12753, uint32_t(1)); }); }), get(L5_14907, NM(57), SITE(8324)), air_14915}; call(mixc18_14906, undefined, t12751, uint32_t(3)); }), Value((0.5 * num(get(L5_14907, NM(863), SITE(8325)))))}; call(mixc18_14906, undefined, t12750, uint32_t(3)); }), get(L5_14907, NM(579), SITE(8326)), Value((0.2 * num(get(L5_14907, NM(863), SITE(8327)))))}; call(mixc18_14906, undefined, t12749, uint32_t(3)); }), Value(0.96)}; call(css12_14905, undefined, t12748, uint32_t(2)); }); set(c2_14904, NM(27), t12754, SITE(8328)); t12754; });
(void)({ const Value t12755 = c2_14904; invoke(t12755, NM(204), SITE(8329), nullptr, uint32_t(0)); });
if ((glow4_14923 > 0.002)) {
{
(void)({ const Value t12756 = f911(((0.8 * glow4_14923) * (1.0 - (0.45 * num(air_14915)))), undefined, fire4_14925, line10_14926, c2_14904, css12_14905, K2_14894, g_14911); set(c2_14904, NM(27), t12756, SITE(8330)); t12756; });
(void)({ const Value t12757 = c2_14904; invoke(t12757, NM(204), SITE(8331), nullptr, uint32_t(0)); });
}
}
if ((rimG_14924 > 0.01)) {
{
Value q2_14967 = ({ const Value t12758 = c2_14904; ({ const Value t12759[] = {get(get(K2_14894, NM(476), SITE(8332)), NM(7), SITE(8333)), Value(0.0), get(K2_14894, NM(595), SITE(8334)), Value(0.0)}; invoke(t12758, NM(301), SITE(8335), t12759, uint32_t(4)); }); }); Value col_14968 = ({ const Value t12760[] = {({ const Value t12761 = L5_14907; ({ const Value t12762[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t12761, NM(239), SITE(8336), t12762, uint32_t(1)); }); }), get(L5_14907, NM(57), SITE(8337)), Value((0.25 + (0.5 * num(air_14915))))}; call(mixc18_14906, undefined, t12760, uint32_t(3)); });
{ double i_14969 = 0.0;
for (; (i_14969 <= 8.0); (i_14969 = (i_14969 + 1.0))) {
{
double d2_14970 = (({ double t12767 = ({ Value t12765 = ({ const Value t12764[] = {get(get(K2_14894, NM(476), SITE(8338)), NM(7), SITE(8339)), get(K2_14894, NM(595), SITE(8340)), Value((i_14969 / 8.0))}; call(G.mix3_265, undefined, t12764, uint32_t(3)); }); (num(t12765) - num(get(K2_14894, NM(864), SITE(8341)))); }); (t12767 / ({ Value t12766 = get(K2_14894, NM(595), SITE(8342)); (num(t12766) - num(get(get(K2_14894, NM(476), SITE(8343)), NM(7), SITE(8344)))); })); }) / 0.26);
(void)({ const Value t12768 = q2_14967; ({ const Value t12769[] = {Value((i_14969 / 8.0)), ({ const Value t12770[] = {col_14968, Value((Jmin(0.62, (1.9 * rimG_14924)) * std::exp(((-d2_14970) * d2_14970))))}; call(css12_14905, undefined, t12770, uint32_t(2)); })}; invoke(t12768, NM(45), SITE(8345), t12769, uint32_t(2)); }); });
}
} }
(void)({ const Value t12771 = q2_14967; set(c2_14904, NM(27), t12771, SITE(8346)); t12771; });
(void)({ const Value t12772 = c2_14904; invoke(t12772, NM(204), SITE(8347), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_14923 > 0.002)) {
{
(void)f910(c2_14904, Y_14902, N8_14899, bot_14903, x02_14900, SP_14901);
(void)({ const Value t12773 = f911(((glow4_14923 * 0.27) * (1.0 - (0.5 * num(air_14915)))), undefined, fire4_14925, line10_14926, c2_14904, css12_14905, K2_14894, g_14911); set(c2_14904, NM(27), t12773, SITE(8348)); t12773; });
(void)({ const Value t12774 = c2_14904; invoke(t12774, NM(204), SITE(8349), nullptr, uint32_t(0)); });
}
}
double d_14929 = ({ Value t12777 = get(get(get(K2_14894, NM(602), SITE(8350)), NM(575), SITE(8351)), NM(608), SITE(8352)); (num(t12777) - (num(({ const Value t12775 = world_14908; ({ const Value t12776[] = {get(K2_14894, NM(103), SITE(8353))}; invoke(t12775, NM(694), SITE(8354), t12776, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_14930 = ({ double t12779 = ({ double t12778 = (0.22 + ((0.78 * num(get(L5_14907, NM(575), SITE(8355)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_14929)))))); (t12778 * (0.25 + (0.75 * num(get(L5_14907, NM(576), SITE(8356)))))); }); Jmax(t12779, (0.95 * num(get(L5_14907, NM(859), SITE(8357))))); }); Value dark5_14931 = ({ const Value t12780[] = {({ const Value t12781[] = {get(L5_14907, NM(104), SITE(8358)), get(L5_14907, NM(13), SITE(8359)), Value(0.35)}; call(mixc18_14906, undefined, t12781, uint32_t(3)); }), get(L5_14907, NM(57), SITE(8360)), air_14915}; call(mixc18_14906, undefined, t12780, uint32_t(3)); }); Value S110_14932 = Value(array()); Value G23_14933 = get(R6_14910, NM(359), SITE(8361)); double a2_14934 = (std::floor(((i0_14898 * num(get(row9_14897, NM(557), SITE(8362)))) / num(G23_14933))) - 1.0); double b_14935 = (std::ceil((((i0_14898 + N8_14899) * num(get(row9_14897, NM(557), SITE(8363)))) / num(G23_14933))) + 1.0);
{ double e_14971 = a2_14934;
for (; (e_14971 <= b_14935); (e_14971 = (e_14971 + 1.0))) {
{
Value p_14972 = ({ const Value t12783 = row9_14897; ({ const Value t12784[] = {Value(e_14971)}; invoke(t12783, NM(298), SITE(8364), t12784, uint32_t(1)); }); }); double j_14973 = (Jround(({ Value t12785 = get(p_14972, NM(477), SITE(8365)); (num(t12785) / num(get(row9_14897, NM(557), SITE(8366)))); })) - i0_14898);
if (((j_14973 < (-14.0)) || (j_14973 > (N8_14899 + 14.0)))) {
continue;
}
double py2_14974 = ({ Value t12789 = get(K2_14894, NM(856), SITE(8367)); (num(t12789) - (({ Value t12788 = ({ const Value t12786 = row9_14897; ({ const Value t12787[] = {Value((i0_14898 + j_14973))}; invoke(t12786, NM(81), SITE(8368), t12787, uint32_t(1)); }); }); (num(t12788) - num(get(K2_14894, NM(857), SITE(8369)))); }) * g_14911)); });
(void)({ const Value t12790 = S110_14932; ({ const Value t12791[] = {made(SHAPE(156), {Value(e_14971), Value(j_14973), p_14972, f908(j_14973, x02_14900, SP_14901), Value(py2_14974), Value(Jmax(9.0, ({ double t12793 = ((({ Value t12792 = get(p_14972, NM(140), SITE(8370)); (num(t12792) - num(get(R6_14910, NM(191), SITE(8371)))); }) * g_14911) * 0.8); Jmin(t12793, (num(bot_14903) - py2_14974)); })))})}; invoke(t12790, NM(2), SITE(8372), t12791, uint32_t(1)); }); });
}
} }
(void)({ const Value t12794[] = {Value((-num(({ const Value t12795[] = {K2_14894}; call(G.sunSide_1153, undefined, t12795, uint32_t(1)); })))), Value(function(w913, "", 2, {row9_14897, Value(SP_14901), c2_14904, S110_14932, K2_14894, Value(i0_14898), Value(g_14911), sd_14912, Value(n3_14895), css12_14905, dark5_14931, Value(hard_14930), z_14896, x02_14900, Value(N8_14899), Y_14902}, 2))}; call(G.halves_1154, undefined, t12794, uint32_t(2)); });
if ((less(snow2_14918, Value(2400.0), 0) && less(z_14896, Value(20000.0), 0))) {
{
(void)({ const Value t12796 = c2_14904; invoke(t12796, NM(119), SITE(8373), nullptr, uint32_t(0)); });
for (Walk t12797(S110_14932); t12797.next();) { const Value t12798 = t12797.now(); needObject(t12798); Value e_15006 = get(t12798, NM(549), SITE(8374)); Value p_15007 = get(t12798, NM(124), SITE(8375)); Value px3_15008 = get(t12798, NM(185), SITE(8376)); Value py2_15009 = get(t12798, NM(865), SITE(8377)); Value len3_15010 = get(t12798, NM(85), SITE(8378));
{
double side8_15011 = (less(get(p_15007, NM(621), SITE(8379)), Value(0.5), 0) ? (-1.0) : 1.0); double w_15012 = (({ Value t12799 = ((side8_15011 < 0.0) ? get(p_15007, NM(117), SITE(8380)) : get(p_15007, NM(61), SITE(8381))); (num(t12799) / num(get(row9_14897, NM(557), SITE(8382)))); }) * SP_14901);
{ double q2_15013 = 0.0;
for (; (q2_15013 < 7.0); (q2_15013 = (q2_15013 + 1.0))) {
{
Value r4_15014 = ({ const Value t12801[] = {sd_14912, Value((1460.0 + q2_15013)), e_15006, Value(n3_14895)}; call(G.hash_268, undefined, t12801, uint32_t(4)); }); double o_15015 = ({ double t12802 = ((((num(r4_15014) - 0.42) * w_15012) * 0.5) * side8_15011); (t12802 + (((q2_15013 - 3.0) * w_15012) * 0.1)); }); double k_15016 = Jround(((num(add(px3_15008, Value(o_15015))) - num(x02_14900)) / SP_14901));
if (((k_15016 < 1.0) || (k_15016 > (N8_14899 - 2.0)))) {
continue;
}
Value h22_15017 = ({ const Value t12803[] = {sd_14912, Value((1470.0 + q2_15013)), e_15006, Value(n3_14895)}; call(G.hash_268, undefined, t12803, uint32_t(4)); }); double Y0_15018 = ({ double t12804 = Jmax(num(element(Y_14902, k_15016)), num(py2_15009)); (t12804 + (num(len3_15010) * (0.05 + (0.3 * num(h22_15017))))); }); double l_15019 = (num(len3_15010) * (0.16 + (0.26 * num(r4_15014)))); double a3_15020 = (Jsign((o_15015 + 0.01)) * (0.25 + (0.5 * num(h22_15017)))); double b2_15021 = (0.8 + (1.5 * num(({ const Value t12805[] = {sd_14912, Value((1475.0 + q2_15013)), e_15006, Value(n3_14895)}; call(G.hash_268, undefined, t12805, uint32_t(4)); })))); Value x_15022 = add(px3_15008, Value(o_15015));
(void)({ const Value t12806 = c2_14904; ({ const Value t12807[] = {x_15022, Value(Y0_15018)}; invoke(t12806, NM(326), SITE(8383), t12807, uint32_t(2)); }); });
(void)({ const Value t12808 = c2_14904; ({ const Value t12809[] = {add(add(x_15022, Value(((a3_15020 * l_15019) * 0.45))), Value(b2_15021)), Value((Y0_15018 + (l_15019 * 0.4)))}; invoke(t12808, NM(276), SITE(8384), t12809, uint32_t(2)); }); });
(void)({ const Value t12810 = c2_14904; ({ const Value t12811[] = {add(add(x_15022, Value(((a3_15020 * l_15019) * 0.5))), Value((b2_15021 * 0.3))), Value((Y0_15018 + (l_15019 * 0.62)))}; invoke(t12810, NM(276), SITE(8385), t12811, uint32_t(2)); }); });
(void)({ const Value t12812 = c2_14904; ({ const Value t12813[] = {add(add(x_15022, Value(((a3_15020 * l_15019) * 0.95))), Value((b2_15021 * 0.6))), Value((Y0_15018 + l_15019))}; invoke(t12812, NM(276), SITE(8386), t12813, uint32_t(2)); }); });
(void)({ const Value t12814 = c2_14904; ({ const Value t12815[] = {Value((num(add(x_15022, Value(((a3_15020 * l_15019) * 0.42)))) - (b2_15021 * 0.5))), Value((Y0_15018 + (l_15019 * 0.72)))}; invoke(t12814, NM(276), SITE(8387), t12815, uint32_t(2)); }); });
(void)({ const Value t12816 = c2_14904; ({ const Value t12817[] = {Value((num(add(x_15022, Value(((a3_15020 * l_15019) * 0.2)))) - (b2_15021 * 0.4))), Value((Y0_15018 + (l_15019 * 0.35)))}; invoke(t12816, NM(276), SITE(8388), t12817, uint32_t(2)); }); });
(void)({ const Value t12818 = c2_14904; invoke(t12818, NM(277), SITE(8389), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t12820 = ({ const Value t12819[] = {f909(rockc_14920, mixc18_14906, L5_14907, air_14915), Value(0.8)}; call(css12_14905, undefined, t12819, uint32_t(2)); }); set(c2_14904, NM(27), t12820, SITE(8390)); t12820; });
(void)({ const Value t12821 = c2_14904; invoke(t12821, NM(204), SITE(8391), nullptr, uint32_t(0)); });
}
}
if (less(z_14896, Value(12000.0), 0)) {
{
Value w_15023 = ({ const Value t12822 = get(M7_14909, NM(53), SITE(8392)); truthy(t12822) ? t12822 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t12824 = get(M7_14909, NM(574), SITE(8393)); f912(t12824, 150.0, 1500.0, f909((less(snow2_14918, Value(1500.0), 0) ? ({ const Value t12823[] = {w_15023, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_14906, undefined, t12823, uint32_t(3)); }) : w_15023), mixc18_14906, L5_14907, air_14915), 0.42, bot_14903, K2_14894, c2_14904, N8_14899, i0_14898, sd_14912, n3_14895, Y_14902, SP_14901, css12_14905, g_14911, x02_14900); });
}
}
(void)({ const Value t12825 = c2_14904; invoke(t12825, NM(119), SITE(8394), nullptr, uint32_t(0)); });
(void)({ const Value t12826 = c2_14904; ({ const Value t12827[] = {f908(0.0, x02_14900, SP_14901), element(Y_14902, 0.0)}; invoke(t12826, NM(326), SITE(8395), t12827, uint32_t(2)); }); });
{ double i_15024 = 1.0;
for (; (i_15024 < N8_14899); (i_15024 = (i_15024 + 1.0))) {
(void)({ const Value t12829 = c2_14904; ({ const Value t12830[] = {f908(i_15024, x02_14900, SP_14901), element(Y_14902, i_15024)}; invoke(t12829, NM(276), SITE(8396), t12830, uint32_t(2)); }); });
} }
(void)({ const Value t12833 = ({ const Value t12831[] = {({ const Value t12832[] = {get(K2_14894, NM(49), SITE(8397)), get(L5_14907, NM(57), SITE(8398)), Value(Jmin(0.9, num(add(air_14915, Value(0.08)))))}; call(mixc18_14906, undefined, t12832, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_14907, NM(65), SITE(8399))))))}; call(css12_14905, undefined, t12831, uint32_t(2)); }); set(c2_14904, NM(289), t12833, SITE(8400)); t12833; });
(void)({ const double t12834 = 0.8; set(c2_14904, NM(290), Value(t12834), SITE(8401)); t12834; });
(void)({ const Value t12835 = c2_14904; invoke(t12835, NM(291), SITE(8402), nullptr, uint32_t(0)); });
if (((rimG_14924 > 0.01) && less(get(R6_14910, NM(227), SITE(8403)), Value((cap5_14919 - 200.0)), 1))) {
{
Value q2_15025 = ({ const Value t12836 = c2_14904; ({ const Value t12837[] = {get(get(K2_14894, NM(476), SITE(8404)), NM(7), SITE(8405)), Value(0.0), get(K2_14894, NM(595), SITE(8406)), Value(0.0)}; invoke(t12836, NM(301), SITE(8407), t12837, uint32_t(4)); }); });
{ double i_15026 = 0.0;
for (; (i_15026 <= 6.0); (i_15026 = (i_15026 + 1.0))) {
{
double d2_15027 = (({ double t12842 = ({ Value t12840 = ({ const Value t12839[] = {get(get(K2_14894, NM(476), SITE(8408)), NM(7), SITE(8409)), get(K2_14894, NM(595), SITE(8410)), Value((i_15026 / 6.0))}; call(G.mix3_265, undefined, t12839, uint32_t(3)); }); (num(t12840) - num(get(K2_14894, NM(864), SITE(8411)))); }); (t12842 / ({ Value t12841 = get(K2_14894, NM(595), SITE(8412)); (num(t12841) - num(get(get(K2_14894, NM(476), SITE(8413)), NM(7), SITE(8414)))); })); }) / 0.38);
(void)({ const Value t12843 = q2_15025; ({ const Value t12844[] = {Value((i_15026 / 6.0)), ({ const Value t12845[] = {({ const Value t12846[] = {fire4_14925, get(L5_14907, NM(349), SITE(8415)), Value(0.6)}; call(mixc18_14906, undefined, t12846, uint32_t(3)); }), Value((((2.0 * rimG_14924) * (1.0 - (0.4 * num(air_14915)))) * (0.12 + (0.88 * std::exp(((-d2_15027) * d2_15027))))))}; call(css12_14905, undefined, t12845, uint32_t(2)); })}; invoke(t12843, NM(45), SITE(8416), t12844, uint32_t(2)); }); });
}
} }
(void)({ const Value t12847 = q2_15025; set(c2_14904, NM(289), t12847, SITE(8417)); t12847; });
(void)({ const double t12848 = 1.2; set(c2_14904, NM(290), Value(t12848), SITE(8418)); t12848; });
(void)({ const Value t12849 = c2_14904; invoke(t12849, NM(291), SITE(8419), nullptr, uint32_t(0)); });
}
}
{
double y02_15028 = Jmin(num(bot_14903), ({ double t12850 = f907(Value((num(get(M7_14909, NM(574), SITE(8420))) - 300.0)), K2_14894, g_14911); Jmax(t12850, (num(get(K2_14894, NM(856), SITE(8421))) - 14.0)); })); double y12_15029 = Jmax((y02_15028 + 10.0), num(add(get(K2_14894, NM(856), SITE(8422)), Value(6.0)))); Value q2_15030 = ({ const Value t12851 = c2_14904; ({ const Value t12852[] = {Value(0.0), Value(y02_15028), Value(0.0), Value(y12_15029)}; invoke(t12851, NM(301), SITE(8423), t12852, uint32_t(4)); }); }); double a3_15031 = ({ Value t12855 = ({ const Value t12853[] = {Value(({ double t12854 = (0.1 + (0.5 * num(air_14915))); (t12854 + (0.4 * num(get(get(K2_14894, NM(501), SITE(8424)), NM(641), SITE(8425))))); }))}; call(G.clamp4_264, undefined, t12853, uint32_t(1)); }); (num(t12855) * (less(z_14896, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t12856 = q2_15030; ({ const Value t12857[] = {Value(0.0), ({ const Value t12858[] = {get(L5_14907, NM(57), SITE(8426)), Value(0.0)}; call(css12_14905, undefined, t12858, uint32_t(2)); })}; invoke(t12856, NM(45), SITE(8427), t12857, uint32_t(2)); }); });
(void)({ const Value t12859 = q2_15030; ({ const Value t12860[] = {Value(1.0), ({ const Value t12861[] = {get(L5_14907, NM(57), SITE(8428)), Value(a3_15031)}; call(css12_14905, undefined, t12861, uint32_t(2)); })}; invoke(t12859, NM(45), SITE(8429), t12860, uint32_t(2)); }); });
(void)f910(c2_14904, Y_14902, N8_14899, bot_14903, x02_14900, SP_14901);
(void)({ const Value t12862 = q2_15030; set(c2_14904, NM(27), t12862, SITE(8430)); t12862; });
(void)({ const Value t12863 = c2_14904; invoke(t12863, NM(204), SITE(8431), nullptr, uint32_t(0)); });
}
double day17_14936 = std::floor(num(({ Value t12864 = get(world_14908, NM(629), SITE(8432)); add(t12864, Value((num(get(get(K2_14894, NM(268), SITE(8433)), NM(174), SITE(8434))) / 24.0))); }))); bool calm2_14937 = (({ Value t12866 = ({ const Value t12865[] = {sd_14912, Value(1520.0), Value(day17_14936)}; call(G.hash_268, undefined, t12865, uint32_t(3)); }); less(t12866, Value((less(snow2_14918, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_14894, NM(501), SITE(8435)), NM(533), SITE(8436)), Value(0.55), 0));
if (((calm2_14937 && less(get(get(K2_14894, NM(501), SITE(8437)), NM(42), SITE(8438)), Value(1500.0), 1)) && less(z_14896, Value(20000.0), 0))) {
{
double l_15032 = f907(Value(1180.0), K2_14894, g_14911); Value f3_15033 = ({ const Value t12867[] = {get(get(K2_14894, NM(501), SITE(8439)), NM(42), SITE(8440)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t12867, uint32_t(3)); });
if (less(Value(l_15032), bot_14903, 0)) {
{
(void)({ const Value t12868 = c2_14904; invoke(t12868, NM(119), SITE(8441), nullptr, uint32_t(0)); });
(void)({ const Value t12869 = c2_14904; ({ const Value t12870[] = {f908(0.0, x02_14900, SP_14901), bot_14903}; invoke(t12869, NM(326), SITE(8442), t12870, uint32_t(2)); }); });
{ double i_15034 = 0.0;
for (; (i_15034 < N8_14899); (i_15034 = (i_15034 + 1.0))) {
{
double j_15035 = (i0_14898 + i_15034);
(void)({ const Value t12872 = c2_14904; ({ const Value t12873[] = {f908(i_15034, x02_14900, SP_14901), Value(({ double t12876 = (l_15032 - (1.6 * num(({ const Value t12874[] = {sd_14912, Value((1530.0 + n3_14895)), Value((j_15035 / 3.7))}; call(G.noise_269, undefined, t12874, uint32_t(3)); })))); (t12876 - (2.4 * num(({ const Value t12875[] = {sd_14912, Value((1534.0 + n3_14895)), Value((j_15035 / 13.0))}; call(G.noise_269, undefined, t12875, uint32_t(3)); })))); }))}; invoke(t12872, NM(276), SITE(8443), t12873, uint32_t(2)); }); });
}
} }
(void)({ const Value t12877 = c2_14904; ({ const Value t12878[] = {f908((N8_14899 - 1.0), x02_14900, SP_14901), bot_14903}; invoke(t12877, NM(276), SITE(8444), t12878, uint32_t(2)); }); });
(void)({ const Value t12879 = c2_14904; invoke(t12879, NM(277), SITE(8445), nullptr, uint32_t(0)); });
(void)({ const Value t12883 = ({ const Value t12880[] = {({ const Value t12881[] = {get(L5_14907, NM(57), SITE(8446)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t12882 = (0.18 + (0.5 * num(get(L5_14907, NM(576), SITE(8447))))); (t12882 + (0.1 * num(get(L5_14907, NM(606), SITE(8448))))); }))}; call(mixc18_14906, undefined, t12881, uint32_t(3)); }), Value((0.8 * num(f3_15033)))}; call(css12_14905, undefined, t12880, uint32_t(2)); }); set(c2_14904, NM(27), t12883, SITE(8449)); t12883; });
(void)({ const Value t12884 = c2_14904; invoke(t12884, NM(204), SITE(8450), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_14907, NM(630), SITE(8451)), Value(1.0), 0) && less(z_14896, Value(12000.0), 0))) {
{
{ double e_15036 = a2_14934;
for (; (e_15036 <= b_14935); (e_15036 = (e_15036 + 1.0))) {
if (less(({ const Value t12886[] = {sd_14912, Value((1540.0 + n3_14895)), Value(e_15036)}; call(G.hash_268, undefined, t12886, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15037 = (std::floor(({ double t12890 = ({ double t12888 = (num(({ const Value t12887[] = {sd_14912, Value((1541.0 + n3_14895)), Value(e_15036)}; call(G.hash_268, undefined, t12887, uint32_t(3)); })) * num(G23_14933)); (t12888 / num(get(row9_14897, NM(557), SITE(8452)))); }); (t12890 + ({ double t12889 = (e_15036 * num(G23_14933)); (t12889 / num(get(row9_14897, NM(557), SITE(8453)))); })); })) - i0_14898);
if (((j_15037 < 1.0) || (j_15037 > (N8_14899 - 2.0)))) {
continue;
}
Value q2_15038 = ({ Value t12892 = add(element(Y_14902, j_15037), Value(4.0)); add(t12892, Value((9.0 * num(({ const Value t12891[] = {sd_14912, Value((1542.0 + n3_14895)), Value(e_15036)}; call(G.hash_268, undefined, t12891, uint32_t(3)); }))))); });
if (less(q2_15038, add(get(K2_14894, NM(856), SITE(8454)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t12897 = ({ const Value t12893[] = {get(K2_14894, NM(866), SITE(8455)), Value((0.8 * num(({ const Value t12894 = L5_14907; ({ const Value t12895[] = {({ const Value t12896[] = {sd_14912, Value((1545.0 + n3_14895)), Value(e_15036)}; call(G.hash_268, undefined, t12896, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t12894, NM(220), SITE(8456), t12895, uint32_t(4)); }); }))))}; call(css12_14905, undefined, t12893, uint32_t(2)); }); set(c2_14904, NM(27), t12897, SITE(8457)); t12897; });
(void)({ const Value t12898 = c2_14904; ({ const Value t12899[] = {f908(j_15037, x02_14900, SP_14901), q2_15038, Value(1.3), Value(1.3)}; invoke(t12898, NM(46), SITE(8458), t12899, uint32_t(4)); }); });
if ((less(snow2_14918, Value(1500.0), 0) && less(({ const Value t12900[] = {sd_14912, Value(1543.0), Value(e_15036), Value(n3_14895)}; call(G.hash_268, undefined, t12900, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15039 = Jmod(num(({ double t12902 = (num(get(K2_14894, NM(502), SITE(8459))) * 0.012); add(Value(t12902), ({ const Value t12901[] = {sd_14912, Value(1544.0), Value(e_15036)}; call(G.hash_268, undefined, t12901, uint32_t(3)); })); })), 1.0); double v_15040 = ((u_15039 < 0.5) ? (u_15039 * 2.0) : (2.0 - (u_15039 * 2.0)));
(void)({ const Value t12904 = ({ const Value t12903[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_14907, NM(607), SITE(8460)))))}; call(css12_14905, undefined, t12903, uint32_t(2)); }); set(c2_14904, NM(27), t12904, SITE(8461)); t12904; });
(void)({ const Value t12905 = c2_14904; ({ const Value t12906[] = {add(add(f908(j_15037, x02_14900, SP_14901), Value(12.0)), Value((16.0 * v_15040))), Value((num(add(q2_15038, Value(8.0))) - (9.0 * v_15040))), Value(1.8), Value(1.3)}; invoke(t12905, NM(46), SITE(8462), t12906, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// stick 57517
Value w1008(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
return ({ Value t14060 = listed({listed({Value((num(x_15361) - 0.02)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.1)), Value(0.02)})}); f964(t14060, 0.028, ({ const Value t14059[] = {TX(489)}; call(tint4_15353, undefined, t14059, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
// balloon 57527
Value w1013(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15360 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value it_15363 = c.fn->held_()[4]; const Value tint4_15353 = c.fn->held_()[5]; const Value line10_15354 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
double b_15406 = (0.08 * num(({ const Value t14069[] = {Value((num(time_15360) * 1.6))}; call(G.sin3_1842, undefined, t14069, uint32_t(1)); })));
(void)f964(listed({listed({x_15361, y_15362}), listed({add(add(x_15361, Value(0.05)), Value(b_15406)), add(y_15362, Value(0.8))})}), 0.008, undefined, line10_15354, c2_15350, w_15351);
(void)({ const Value t14070 = c2_15350; invoke(t14070, NM(119), SITE(9128), nullptr, uint32_t(0)); });
(void)({ const Value t14071 = c2_15350; ({ const Value t14072[] = {add(add(x_15361, Value(0.06)), Value((b_15406 * 1.3))), add(y_15362, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14071, NM(324), SITE(9129), t14072, uint32_t(7)); }); });
(void)({ const Value t14073 = it_15363; set(c2_15350, NM(27), t14073, SITE(9130)); t14073; });
(void)({ const Value t14074 = c2_15350; invoke(t14074, NM(204), SITE(9131), nullptr, uint32_t(0)); });
(void)({ Value t14076 = listed({listed({add(x_15361, Value(b_15406)), add(y_15362, Value(1.12))}), listed({add(add(x_15361, Value(0.02)), Value(b_15406)), add(y_15362, Value(1.16))})}); f964(t14076, 0.02, ({ const Value t14075[] = {TX(843)}; call(tint4_15353, undefined, t14075, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// neck 58068
Value f1065(Value N8_15509, Value W9_15503, Value C7_15504, Value q2_15448, bool young2_15453, Value eat_15481, Value R6_15497, Value crest3_15511, Box* c2_15442) { Globals& G = *now_; 
double dx_15570 = ({ Value t14751 = element(N8_15509, 0.0); (num(t14751) - (num(({ Value t14750 = element(W9_15503, 0.0); add(t14750, element(C7_15504, 0.0)); })) / 2.0)); }); double dy_15571 = ({ Value t14753 = element(N8_15509, 1.0); (num(t14753) - (num(({ Value t14752 = element(W9_15503, 1.0); add(t14752, element(C7_15504, 1.0)); })) / 2.0)); }); Value d_15572 = ({ const Value t14755 = ({ const Value t14754[] = {Value(dx_15570), Value(dy_15571)}; call(G.hypot3_1871, undefined, t14754, uint32_t(2)); }); truthy(t14755) ? t14755 : Value(1.0); }); double ux_15573 = ((-dy_15571) / num(d_15572)); double uy_15574 = (dx_15570 / num(d_15572)); double w_15575 = (num(get(q2_15448, NM(1004), SITE(9393))) * (young2_15453 ? 1.05 : 1.0)); Value a2_15576 = listed({add(element(N8_15509, 0.0), Value((ux_15573 * w_15575))), add(element(N8_15509, 1.0), Value((uy_15574 * w_15575)))}); Value b_15577 = listed({Value((num(element(N8_15509, 0.0)) - (ux_15573 * w_15575))), Value((num(element(N8_15509, 1.0)) - (uy_15574 * w_15575)))}); double ar_15578 = (truthy(get(q2_15448, NM(815), SITE(9394))) ? ((-0.5) * (1.0 - num(eat_15481))) : (less(eat_15481, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15579 = ({ const Value t14756[] = {Value((num(element(get(q2_15448, NM(997), SITE(9395)), 0.0)) - 0.2)), Value((num(element(get(q2_15448, NM(997), SITE(9396)), 1.0)) - 0.075))}; call(R6_15497, undefined, t14756, uint32_t(2)); }); Value I2_15580 = ({ const Value t14757[] = {Value((num(element(get(q2_15448, NM(997), SITE(9397)), 0.0)) - 0.1)), element(get(q2_15448, NM(794), SITE(9398)), 1.0)}; call(R6_15497, undefined, t14757, uint32_t(2)); });
(void)({ const Value t14758 = element(W22_15579, 0.0); put(crest3_15511, Value(0.0), t14758); t14758; });
(void)({ const Value t14759 = element(W22_15579, 1.0); put(crest3_15511, Value(1.0), t14759); t14759; });
(void)({ const Value t14762 = ({ Value t14761 = ({ const Value t14760[] = {element(W9_15503, 0.0), element(a2_15576, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t14760, uint32_t(3)); }); add(t14761, Value((((ux_15573 * ar_15578) * num(d_15572)) * 0.5))); }); put(crest3_15511, Value(2.0), t14762); t14762; });
(void)({ const Value t14766 = ({ Value t14765 = ({ Value t14764 = ({ const Value t14763[] = {element(W9_15503, 1.0), element(a2_15576, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t14763, uint32_t(3)); }); add(t14764, Value((((uy_15574 * ar_15578) * num(d_15572)) * 0.5))); }); add(t14765, Value((truthy(get(q2_15448, NM(815), SITE(9399))) ? ((-0.28) * (1.0 - num(eat_15481))) : 0.0))); }); put(crest3_15511, Value(3.0), t14766); t14766; });
(void)({ const Value t14767 = element(a2_15576, 0.0); put(crest3_15511, Value(4.0), t14767); t14767; });
(void)({ const Value t14768 = element(a2_15576, 1.0); put(crest3_15511, Value(5.0), t14768); t14768; });
(void)({ const Value t14769 = c2_15442->v; ({ const Value t14770[] = {element(W22_15579, 0.0), element(W22_15579, 1.0)}; invoke(t14769, NM(326), SITE(9400), t14770, uint32_t(2)); }); });
(void)({ const Value t14771 = c2_15442->v; ({ const Value t14772[] = {element(crest3_15511, 2.0), element(crest3_15511, 3.0), element(a2_15576, 0.0), element(a2_15576, 1.0)}; invoke(t14771, NM(327), SITE(9401), t14772, uint32_t(4)); }); });
(void)({ const Value t14773 = c2_15442->v; ({ const Value t14774[] = {element(b_15577, 0.0), element(b_15577, 1.0)}; invoke(t14773, NM(276), SITE(9402), t14774, uint32_t(2)); }); });
(void)({ const Value t14775 = c2_15442->v; ({ const Value t14776[] = {Value((num(({ const Value t14777[] = {element(C7_15504, 0.0), element(b_15577, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t14777, uint32_t(3)); })) - (ux_15573 * 0.03))), ({ Value t14779 = ({ const Value t14778[] = {element(C7_15504, 1.0), element(b_15577, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t14778, uint32_t(3)); }); add(t14779, Value((truthy(get(q2_15448, NM(815), SITE(9403))) ? ((-0.3) * (1.0 - num(eat_15481))) : 0.03))); }), element(C7_15504, 0.0), element(C7_15504, 1.0)}; invoke(t14775, NM(327), SITE(9404), t14776, uint32_t(4)); }); });
(void)({ const Value t14780 = c2_15442->v; ({ const Value t14781[] = {Value((num(element(C7_15504, 0.0)) - 0.02)), Value((num(element(C7_15504, 1.0)) - 0.12)), Value((num(element(C7_15504, 0.0)) - 0.16)), Value((num(element(C7_15504, 1.0)) - 0.15))}; invoke(t14780, NM(327), SITE(9405), t14781, uint32_t(4)); }); });
(void)({ const Value t14782 = c2_15442->v; ({ const Value t14783[] = {element(I2_15580, 0.0), element(I2_15580, 1.0)}; invoke(t14782, NM(276), SITE(9406), t14783, uint32_t(2)); }); });
(void)({ const Value t14784 = c2_15442->v; invoke(t14784, NM(277), SITE(9407), nullptr, uint32_t(0)); });
return undefined;
}
// function 58914
Value w1099(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15468 = c.fn->held_()[0]; Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15448 = c.fn->held_()[2]; const bool fine2_15457 = truthy(c.fn->held_()[3]); const Value white2_15758 = c.fn->held_()[4]; const Value o_15447 = c.fn->held_()[5]; const Value pat_15466 = c.fn->held_()[6]; const Value other2_15467 = c.fn->held_()[7]; const Value pale2_15470 = c.fn->held_()[8]; const Value base11_15465 = c.fn->held_()[9]; const bool near14_15458 = truthy(c.fn->held_()[10]); const Value suit2_15462 = c.fn->held_()[11];   
(void)({ const Value t15723 = hcol_15468; set(c2_15442->v, NM(27), t15723, SITE(10065)); t15723; });
(void)({ const Value t15724 = c2_15442->v; ({ const Value t15725[] = {get(q2_15448, NM(542), SITE(10066))}; invoke(t15724, NM(204), SITE(10067), t15725, uint32_t(1)); }); });
if (fine2_15457) {
{
(void)({ const Value t15726 = c2_15442->v; invoke(t15726, NM(35), SITE(10068), nullptr, uint32_t(0)); });
(void)({ const Value t15727 = c2_15442->v; ({ const Value t15728[] = {get(q2_15448, NM(542), SITE(10069))}; invoke(t15727, NM(121), SITE(10070), t15728, uint32_t(1)); }); });
Value dk_15782 = ({ const Value t15729[] = {hcol_15468, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15729, uint32_t(3)); });
if (truthy(white2_15758)) {
{
(void)({ Value t15733 = c2_15442->v; ({ const Value t15732 = (truthy(get(o_15447, NM(168), SITE(10072))) ? ({ const Value t15730 = o_15447; ({ const Value t15731[] = {white2_15758}; invoke(t15730, NM(168), SITE(10071), t15731, uint32_t(1)); }); }) : white2_15758); set(t15733, NM(27), t15732, SITE(10073)); t15732; }); });
(void)({ const Value t15734 = c2_15442->v; invoke(t15734, NM(119), SITE(10074), nullptr, uint32_t(0)); });
(void)({ const Value t15735 = c2_15442->v; ({ const Value t15736[] = {Value(0.06), Value(0.14)}; invoke(t15735, NM(326), SITE(10075), t15736, uint32_t(2)); }); });
(void)({ const Value t15737 = c2_15442->v; ({ const Value t15738[] = {Value(0.36), Value(0.06)}; invoke(t15737, NM(276), SITE(10076), t15738, uint32_t(2)); }); });
(void)({ const Value t15739 = c2_15442->v; ({ const Value t15740[] = {Value(0.34), Value((-0.02))}; invoke(t15739, NM(276), SITE(10077), t15740, uint32_t(2)); }); });
(void)({ const Value t15741 = c2_15442->v; ({ const Value t15742[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t15741, NM(327), SITE(10078), t15742, uint32_t(4)); }); });
(void)({ const Value t15743 = c2_15442->v; invoke(t15743, NM(277), SITE(10079), nullptr, uint32_t(0)); });
(void)({ const Value t15744 = c2_15442->v; invoke(t15744, NM(204), SITE(10080), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15466, TX(906)) && less(element(({ const Value t15745[] = {hcol_15468}; call(G.rgb6_1876, undefined, t15745, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t15746 = other2_15467; set(c2_15442->v, NM(27), t15746, SITE(10081)); t15746; });
(void)({ const Value t15747 = c2_15442->v; invoke(t15747, NM(119), SITE(10082), nullptr, uint32_t(0)); });
(void)({ const Value t15748 = c2_15442->v; ({ const Value t15749[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15748, NM(324), SITE(10083), t15749, uint32_t(7)); }); });
(void)({ const Value t15750 = c2_15442->v; invoke(t15750, NM(204), SITE(10084), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15751 = get(q2_15448, NM(1013), SITE(10085)); truthy(t15751) ? t15751 : get(q2_15448, NM(36), SITE(10086)); }))) {
{
(void)({ Value t15754 = c2_15442->v; ({ const Value t15753 = (truthy(get(q2_15448, NM(36), SITE(10087))) ? pale2_15470 : ((equal(pat_15466, TX(906)) || equal(pat_15466, TX(913))) ? ({ const Value t15752[] = {pale2_15470, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t15752, uint32_t(3)); }) : dk_15782)); set(t15754, NM(27), t15753, SITE(10088)); t15753; }); });
(void)({ const Value t15755 = c2_15442->v; invoke(t15755, NM(119), SITE(10089), nullptr, uint32_t(0)); });
(void)({ const Value t15756 = c2_15442->v; ({ const Value t15757[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15756, NM(324), SITE(10090), t15757, uint32_t(7)); }); });
(void)({ const Value t15758 = c2_15442->v; invoke(t15758, NM(204), SITE(10091), nullptr, uint32_t(0)); });
if (truthy(get(q2_15448, NM(36), SITE(10092)))) {
{
(void)({ const Value t15759 = c2_15442->v; invoke(t15759, NM(119), SITE(10093), nullptr, uint32_t(0)); });
(void)({ const Value t15760 = c2_15442->v; ({ const Value t15761[] = {element(get(q2_15448, NM(287), SITE(10094)), 0.0), element(get(q2_15448, NM(287), SITE(10095)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1863)}; invoke(t15760, NM(275), SITE(10096), t15761, uint32_t(5)); }); });
(void)({ const Value t15762 = c2_15442->v; invoke(t15762, NM(204), SITE(10097), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15763 = equal(pat_15466, TX(965)); t15763 ? Value(t15763) : get(q2_15448, NM(896), SITE(10098)); }))) {
{
(void)({ const Value t15764 = dk_15782; set(c2_15442->v, NM(27), t15764, SITE(10099)); t15764; });
(void)({ const Value t15765 = c2_15442->v; invoke(t15765, NM(119), SITE(10100), nullptr, uint32_t(0)); });
(void)({ const Value t15766 = c2_15442->v; ({ const Value t15767[] = {Value((-0.04)), Value(0.02)}; invoke(t15766, NM(326), SITE(10101), t15767, uint32_t(2)); }); });
(void)({ const Value t15768 = c2_15442->v; ({ const Value t15769[] = {Value(0.09), Value(0.075)}; invoke(t15768, NM(276), SITE(10102), t15769, uint32_t(2)); }); });
(void)({ const Value t15770 = c2_15442->v; ({ const Value t15771[] = {Value(0.3), Value((-0.03))}; invoke(t15770, NM(276), SITE(10103), t15771, uint32_t(2)); }); });
(void)({ const Value t15772 = c2_15442->v; ({ const Value t15773[] = {Value(0.24), Value((-0.06))}; invoke(t15772, NM(276), SITE(10104), t15773, uint32_t(2)); }); });
(void)({ const Value t15774 = c2_15442->v; ({ const Value t15775[] = {Value(0.08), Value(0.0)}; invoke(t15774, NM(276), SITE(10105), t15775, uint32_t(2)); }); });
(void)({ const Value t15776 = c2_15442->v; invoke(t15776, NM(277), SITE(10106), nullptr, uint32_t(0)); });
(void)({ const Value t15777 = c2_15442->v; invoke(t15777, NM(204), SITE(10107), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15448, NM(896), SITE(10108)))) {
{
(void)({ const Value t15778 = pale2_15470; set(c2_15442->v, NM(27), t15778, SITE(10109)); t15778; });
(void)({ const Value t15779 = c2_15442->v; invoke(t15779, NM(119), SITE(10110), nullptr, uint32_t(0)); });
(void)({ const Value t15780 = c2_15442->v; ({ const Value t15781[] = {Value(0.0), Value((-0.14))}; invoke(t15780, NM(326), SITE(10111), t15781, uint32_t(2)); }); });
(void)({ const Value t15782 = c2_15442->v; ({ const Value t15783[] = {Value(0.3), Value((-0.12))}; invoke(t15782, NM(276), SITE(10112), t15783, uint32_t(2)); }); });
(void)({ const Value t15784 = c2_15442->v; ({ const Value t15785[] = {Value(0.28), Value((-0.05))}; invoke(t15784, NM(276), SITE(10113), t15785, uint32_t(2)); }); });
(void)({ const Value t15786 = c2_15442->v; ({ const Value t15787[] = {Value(0.06), Value((-0.05))}; invoke(t15786, NM(276), SITE(10114), t15787, uint32_t(2)); }); });
(void)({ const Value t15788 = c2_15442->v; invoke(t15788, NM(277), SITE(10115), nullptr, uint32_t(0)); });
(void)({ const Value t15789 = c2_15442->v; invoke(t15789, NM(204), SITE(10116), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15466, TX(981))) {
{
(void)({ const Value t15790 = dk_15782; set(c2_15442->v, NM(27), t15790, SITE(10117)); t15790; });
(void)({ const Value t15791 = c2_15442->v; invoke(t15791, NM(119), SITE(10118), nullptr, uint32_t(0)); });
(void)({ const Value t15792 = c2_15442->v; ({ const Value t15793[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15792, NM(324), SITE(10119), t15793, uint32_t(7)); }); });
(void)({ const Value t15794 = c2_15442->v; invoke(t15794, NM(204), SITE(10120), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15798 = ({ const Value t15797 = ({ const bool t15796 = (((equal(pat_15466, TX(914)) || equal(pat_15466, TX(915))) || equal(pat_15466, TX(966))) || equal(pat_15466, TX(967))); t15796 ? Value(t15796) : ({ const bool t15795 = equal(pat_15466, TX(948)); !t15795 ? Value(t15795) : get(q2_15448, NM(995), SITE(10121)); }); }); truthy(t15797) ? t15797 : Value(equal(pat_15466, TX(916))); }); truthy(t15798) ? t15798 : Value(equal(pat_15466, TX(908))); }))) {
{
(void)({ const Value t15799 = other2_15467; set(c2_15442->v, NM(27), t15799, SITE(10122)); t15799; });
(void)({ const Value t15800 = c2_15442->v; invoke(t15800, NM(119), SITE(10123), nullptr, uint32_t(0)); });
(void)({ const Value t15801 = c2_15442->v; ({ const Value t15802[] = {Value((-0.1)), Value((-0.16))}; invoke(t15801, NM(326), SITE(10124), t15802, uint32_t(2)); }); });
(void)({ const Value t15803 = c2_15442->v; ({ const Value t15804[] = {Value(0.45), Value((-0.1))}; invoke(t15803, NM(276), SITE(10125), t15804, uint32_t(2)); }); });
(void)({ const Value t15805 = c2_15442->v; ({ const Value t15806[] = {Value(0.42), Value(0.02)}; invoke(t15805, NM(276), SITE(10126), t15806, uint32_t(2)); }); });
(void)({ const Value t15807 = c2_15442->v; ({ const Value t15808[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t15807, NM(327), SITE(10127), t15808, uint32_t(4)); }); });
(void)({ const Value t15809 = c2_15442->v; invoke(t15809, NM(277), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15810 = c2_15442->v; invoke(t15810, NM(204), SITE(10129), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15466, TX(916)) || equal(pat_15466, TX(968)))) {
{
(void)({ Value t15813 = c2_15442->v; ({ const Value t15812 = ({ const Value t15811[] = {base11_15465, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15811, uint32_t(3)); }); set(t15813, NM(27), t15812, SITE(10130)); t15812; }); });
(void)({ const Value t15814 = c2_15442->v; invoke(t15814, NM(119), SITE(10131), nullptr, uint32_t(0)); });
(void)({ const Value t15815 = c2_15442->v; ({ const Value t15816[] = {Value(0.12), Value((equal(pat_15466, TX(968)) ? 0.02 : 0.06)), Value((equal(pat_15466, TX(968)) ? 0.12 : 0.1)), Value((equal(pat_15466, TX(968)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15815, NM(324), SITE(10132), t15816, uint32_t(7)); }); });
(void)({ const Value t15817 = c2_15442->v; invoke(t15817, NM(204), SITE(10133), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15818 = equal(pat_15466, TX(979)); t15818 ? Value(t15818) : get(q2_15448, NM(1026), SITE(10134)); }))) {
{
(void)({ Value t15821 = c2_15442->v; ({ const Value t15820 = ({ const Value t15819[] = {base11_15465, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t15819, uint32_t(3)); }); set(t15821, NM(27), t15820, SITE(10135)); t15820; }); });
(void)({ const Value t15822 = c2_15442->v; invoke(t15822, NM(119), SITE(10136), nullptr, uint32_t(0)); });
(void)({ const Value t15823 = c2_15442->v; ({ const Value t15824[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15823, NM(324), SITE(10137), t15824, uint32_t(7)); }); });
(void)({ const Value t15825 = c2_15442->v; invoke(t15825, NM(204), SITE(10138), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15466, TX(982))) {
{
(void)({ const Value t15826 = other2_15467; set(c2_15442->v, NM(289), t15826, SITE(10139)); t15826; });
(void)({ const double t15827 = 0.018; set(c2_15442->v, NM(290), Value(t15827), SITE(10140)); t15827; });
(void)({ const Value t15828 = c2_15442->v; invoke(t15828, NM(119), SITE(10141), nullptr, uint32_t(0)); });
for (Walk t15829(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t15829.next();) { Value e_15784 = t15829.now();
{
(void)({ const Value t15830 = c2_15442->v; ({ const Value t15831[] = {e_15784, Value(0.26)}; invoke(t15830, NM(326), SITE(10142), t15831, uint32_t(2)); }); });
(void)({ const Value t15832 = c2_15442->v; ({ const Value t15833[] = {add(e_15784, Value(0.02)), Value(0.16)}; invoke(t15832, NM(276), SITE(10143), t15833, uint32_t(2)); }); });
}
}
(void)({ const Value t15834 = c2_15442->v; ({ const Value t15835[] = {Value(0.02), Value(0.03)}; invoke(t15834, NM(326), SITE(10144), t15835, uint32_t(2)); }); });
(void)({ const Value t15836 = c2_15442->v; ({ const Value t15837[] = {Value((-0.12)), Value(0.0)}; invoke(t15836, NM(276), SITE(10145), t15837, uint32_t(2)); }); });
(void)({ const Value t15838 = c2_15442->v; invoke(t15838, NM(291), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15466, TX(963))) {
{
(void)({ const Value t15839 = other2_15467; set(c2_15442->v, NM(27), t15839, SITE(10147)); t15839; });
(void)({ const Value t15840 = c2_15442->v; invoke(t15840, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15841 = c2_15442->v; ({ const Value t15842[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15841, NM(324), SITE(10149), t15842, uint32_t(7)); }); });
(void)({ const Value t15843 = c2_15442->v; invoke(t15843, NM(204), SITE(10150), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15844 = get(q2_15448, NM(1003), SITE(10151)); !truthy(t15844) ? t15844 : Value(!equal(pat_15466, TX(899))); }))) {
{
(void)({ Value t15847 = c2_15442->v; ({ const Value t15846 = ({ const Value t15845[] = {hcol_15468, TX(983), Value(0.25)}; call(G.blend3_1878, undefined, t15845, uint32_t(3)); }); set(t15847, NM(27), t15846, SITE(10152)); t15846; }); });
(void)({ const Value t15848 = c2_15442->v; ({ const Value t15849[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t15848, NM(46), SITE(10153), t15849, uint32_t(4)); }); });
}
}
Value G23_15783 = ({ const Value t15850 = c2_15442->v; ({ const Value t15851[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t15850, NM(301), SITE(10154), t15851, uint32_t(4)); }); });
(void)({ const Value t15852 = G23_15783; ({ const Value t15853[] = {Value(0.0), TX(984)}; invoke(t15852, NM(45), SITE(10155), t15853, uint32_t(2)); }); });
(void)({ const Value t15854 = G23_15783; ({ const Value t15855[] = {Value(0.5), TX(917)}; invoke(t15854, NM(45), SITE(10156), t15855, uint32_t(2)); }); });
(void)({ const Value t15856 = G23_15783; ({ const Value t15857[] = {Value(1.0), TX(985)}; invoke(t15856, NM(45), SITE(10157), t15857, uint32_t(2)); }); });
(void)({ const Value t15858 = G23_15783; set(c2_15442->v, NM(27), t15858, SITE(10158)); t15858; });
(void)({ const Value t15859 = c2_15442->v; ({ const Value t15860[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t15859, NM(46), SITE(10159), t15860, uint32_t(4)); }); });
(void)({ const Value t15861 = c2_15442->v; invoke(t15861, NM(40), SITE(10160), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15862 = get(q2_15448, NM(987), SITE(10161)); !truthy(t15862) ? t15862 : Value(fine2_15457); }))) {
{
(void)({ const Value t15863 = c2_15442->v; invoke(t15863, NM(119), SITE(10162), nullptr, uint32_t(0)); });
(void)f1079(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15442);
(void)({ Value t15866 = c2_15442->v; ({ const Value t15865 = ({ const Value t15864[] = {hcol_15468, TX(950), Value(0.13)}; call(G.blend3_1878, undefined, t15864, uint32_t(3)); }); set(t15866, NM(27), t15865, SITE(10163)); t15865; }); });
(void)({ const Value t15867 = c2_15442->v; invoke(t15867, NM(204), SITE(10164), nullptr, uint32_t(0)); });
if (near14_15458) {
{
(void)({ const Value t15868 = c2_15442->v; invoke(t15868, NM(119), SITE(10165), nullptr, uint32_t(0)); });
{ double i_15785 = 0.0;
for (; (i_15785 < 12.0); (i_15785 = (i_15785 + 1.0))) {
{
double X_15786 = ((-0.14) + (0.24 * num(({ const Value t15870[] = {Value(i_15785), Value(93.0)}; call(G.hash_268, undefined, t15870, uint32_t(2)); })))); double Y_15787 = (0.06 + (0.13 * num(({ const Value t15871[] = {Value(i_15785), Value(94.0)}; call(G.hash_268, undefined, t15871, uint32_t(2)); }))));
(void)({ const Value t15872 = c2_15442->v; ({ const Value t15873[] = {Value(X_15786), Value(Y_15787)}; invoke(t15872, NM(326), SITE(10166), t15873, uint32_t(2)); }); });
(void)({ const Value t15874 = c2_15442->v; ({ const Value t15875[] = {Value((X_15786 + 0.03)), Value((Y_15787 + 0.01)), Value((X_15786 + 0.045)), Value((Y_15787 - 0.015))}; invoke(t15874, NM(327), SITE(10167), t15875, uint32_t(4)); }); });
}
} }
(void)({ const Value t15876 = TX(986); set(c2_15442->v, NM(289), t15876, SITE(10168)); t15876; });
(void)({ const double t15877 = 0.012; set(c2_15442->v, NM(290), Value(t15877), SITE(10169)); t15877; });
(void)({ const Value t15878 = c2_15442->v; invoke(t15878, NM(291), SITE(10170), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15879 = get(q2_15448, NM(1003), SITE(10171)); !truthy(t15879) ? t15879 : Value(fine2_15457); }))) {
{
(void)({ const Value t15880 = base11_15465; set(c2_15442->v, NM(27), t15880, SITE(10172)); t15880; });
(void)({ const Value t15881 = c2_15442->v; invoke(t15881, NM(119), SITE(10173), nullptr, uint32_t(0)); });
for (Walk t15882(({ Arr* t15884 = array(4); t15884->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t15884->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t15884->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t15884, (truthy(get(q2_15448, NM(1030), SITE(10174))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t15884}; })); t15882.next();) { const Value t15883 = listOf(t15882.now()); Value X_15788 = element(t15883, 0.0); Value Y_15789 = element(t15883, 1.0); Value r4_15790 = element(t15883, 2.0);
{
(void)({ const Value t15885 = c2_15442->v; ({ const Value t15886[] = {add(X_15788, r4_15790), Y_15789}; invoke(t15885, NM(326), SITE(10175), t15886, uint32_t(2)); }); });
(void)({ const Value t15887 = c2_15442->v; ({ const Value t15888[] = {X_15788, Y_15789, r4_15790, Value(0.0), Value(G.TAU17_1863)}; invoke(t15887, NM(275), SITE(10176), t15888, uint32_t(5)); }); });
}
}
(void)({ const Value t15889 = c2_15442->v; invoke(t15889, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15890 = get(q2_15448, NM(1008), SITE(10178)); !truthy(t15890) ? t15890 : Value(!truthy(suit2_15462)); }))) {
{
(void)({ const Value t15891 = base11_15465; set(c2_15442->v, NM(27), t15891, SITE(10179)); t15891; });
(void)({ const Value t15892 = c2_15442->v; invoke(t15892, NM(119), SITE(10180), nullptr, uint32_t(0)); });
for (Walk t15893(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t15893.next();) { const Value t15894 = listOf(t15893.now()); Value X_15791 = element(t15894, 0.0); Value Y_15792 = element(t15894, 1.0); Value r4_15793 = element(t15894, 2.0);
{
(void)({ const Value t15895 = c2_15442->v; ({ const Value t15896[] = {add(X_15791, r4_15793), Y_15792}; invoke(t15895, NM(326), SITE(10181), t15896, uint32_t(2)); }); });
(void)({ const Value t15897 = c2_15442->v; ({ const Value t15898[] = {X_15791, Y_15792, r4_15793, Value(0.0), Value(G.TAU17_1863)}; invoke(t15897, NM(275), SITE(10182), t15898, uint32_t(5)); }); });
}
}
(void)({ const Value t15899 = c2_15442->v; invoke(t15899, NM(204), SITE(10183), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slabSide 62521
Value f1220(Value K2_16786, Value i_16787, Value S44_16788, Value T6_16789, Value box11_16790) { Globals& G = *now_; 
const Value t18872 = K2_16786; needObject(t18872); Value c2_16791 = get(t18872, NM(186), SITE(11919)); Value L5_16792 = get(t18872, NM(207), SITE(11920)); Value P15_16793 = get(T6_16789, NM(876), SITE(11921)); Value N8_16794 = ({ const Value t18873[] = {add(get(S44_16788, NM(1090), SITE(11922)), Value(6.4))}; call(box11_16790, undefined, t18873, uint32_t(1)); }); Value F6_16795 = ({ const Value t18874[] = {add(get(S44_16788, NM(1091), SITE(11923)), Value(6.4))}; call(box11_16790, undefined, t18874, uint32_t(1)); }); Value y02_16796 = ({ const Value t18875 = S44_16788; ({ const Value t18876[] = {get(S44_16788, NM(1090), SITE(11924))}; invoke(t18875, NM(140), SITE(11925), t18876, uint32_t(1)); }); }); Value y12_16797 = ({ const Value t18877 = S44_16788; ({ const Value t18878[] = {get(S44_16788, NM(1091), SITE(11926))}; invoke(t18877, NM(140), SITE(11927), t18878, uint32_t(1)); }); }); Value n3_16798 = ({ const Value t18879 = get(S44_16788, NM(166), SITE(11928)); truthy(t18879) ? t18879 : Value(0.0); }); Value M7_16799 = ({ const Value t18881 = n3_16798; !truthy(t18881) ? t18881 : ({ const Value t18880[] = {add(add(get(S44_16788, NM(1090), SITE(11929)), n3_16798), Value(6.4))}; call(box11_16790, undefined, t18880, uint32_t(1)); }); }); Value ym_16800 = ({ const Value t18884 = n3_16798; !truthy(t18884) ? t18884 : ({ const Value t18882 = S44_16788; ({ const Value t18883[] = {add(get(S44_16788, NM(1090), SITE(11930)), n3_16798)}; invoke(t18882, NM(140), SITE(11931), t18883, uint32_t(1)); }); }); });

(void)({ Value t18886 = f1221(Value(0.0), n3_16798, F6_16795, S44_16788, y12_16797, M7_16799, ym_16800, N8_16794, y02_16796); f1224(t18886, ({ const Value t18885[] = {K2_16786, P15_16793, get(S44_16788, NM(176), SITE(11932))}; call(G.below2_1332, undefined, t18885, uint32_t(3)); }), c2_16791); });
Value t_16803 = f1221(get(S44_16788, NM(174), SITE(11933)), n3_16798, F6_16795, S44_16788, y12_16797, M7_16799, ym_16800, N8_16794, y02_16796);
if (({ Value t18887 = element(element(t_16803, 0.0), 1.0); less(t18887, element(element(t_16803, (truthy(n3_16798) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1224(t_16803, ({ const Value t18888 = K2_16786; ({ const Value t18889[] = {({ const Value t18890[] = {K2_16786, T6_16789, get(S44_16788, NM(13), SITE(11934))}; call(G.top2_2081, undefined, t18890, uint32_t(3)); })}; invoke(t18888, NM(555), SITE(11935), t18889, uint32_t(1)); }); }), c2_16791);
if (truthy(({ const Value t18891 = get(S44_16788, NM(339), SITE(11936)); !truthy(t18891) ? t18891 : Value(!truthy(get(S44_16788, NM(654), SITE(11937)))); }))) {
{
Value q3_16820 = ({ const Value t18892 = K2_16786; ({ const Value t18893[] = {({ const Value t18894[] = {get(S44_16788, NM(339), SITE(11938))}; call(P15_16793, undefined, t18894, uint32_t(1)); }), Value(0.7)}; invoke(t18892, NM(555), SITE(11939), t18893, uint32_t(2)); }); });
(void)({ const Value t18895 = q3_16820; set(c2_16791, NM(289), t18895, SITE(11940)); t18895; });
(void)({ const double t18896 = 0.8; set(c2_16791, NM(290), Value(t18896), SITE(11941)); t18896; });
(void)({ const Value t18897 = c2_16791; invoke(t18897, NM(119), SITE(11942), nullptr, uint32_t(0)); });
{ Value x_16821 = add(get(S44_16788, NM(60), SITE(11943)), Value(1.0));
for (; ({ Value t18899 = x_16821; less(t18899, get(S44_16788, NM(129), SITE(11944)), 0); }); (void)(x_16821 = add(x_16821, Value(1.0)))) {
{
(void)({ const Value t18900 = c2_16791; ({ const Value t18901[] = {({ const Value t18902 = N8_16794; ({ const Value t18903[] = {x_16821}; invoke(t18902, NM(477), SITE(11945), t18903, uint32_t(1)); }); }), ({ const Value t18904 = N8_16794; ({ const Value t18905[] = {add(y02_16796, get(S44_16788, NM(174), SITE(11946)))}; invoke(t18904, NM(560), SITE(11947), t18905, uint32_t(1)); }); })}; invoke(t18900, NM(326), SITE(11948), t18901, uint32_t(2)); }); });
(void)({ const Value t18906 = c2_16791; ({ const Value t18907[] = {({ const Value t18908 = F6_16795; ({ const Value t18909[] = {x_16821}; invoke(t18908, NM(477), SITE(11949), t18909, uint32_t(1)); }); }), ({ const Value t18910 = F6_16795; ({ const Value t18911[] = {add(y12_16797, get(S44_16788, NM(174), SITE(11950)))}; invoke(t18910, NM(560), SITE(11951), t18911, uint32_t(1)); }); })}; invoke(t18906, NM(276), SITE(11952), t18907, uint32_t(2)); }); });
}
} }
(void)({ const Value t18912 = c2_16791; invoke(t18912, NM(291), SITE(11953), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16788, NM(654), SITE(11954)))) {
{
Value y_16827 = add(y02_16796, get(S44_16788, NM(174), SITE(11955))); Value mid6_16828 = ({ const Value t18913[] = {Value(((num(({ Value t18914 = get(S44_16788, NM(1090), SITE(11956)); add(t18914, get(S44_16788, NM(1091), SITE(11957))); })) / 2.0) + 6.4))}; call(box11_16790, undefined, t18913, uint32_t(1)); }); Value r4_16831 = listed({({ double t18915 = (num(get(S44_16788, NM(60), SITE(11958))) - 0.3); f1228(Value(t18915), (num(y_16827) - 0.1), N8_16794); }), ({ Value t18916 = get(S44_16788, NM(60), SITE(11959)); f1227(t18916, add(y_16827, get(S44_16788, NM(654), SITE(11960))), mid6_16828); }), ({ Value t18917 = get(S44_16788, NM(129), SITE(11961)); f1227(t18917, add(y_16827, get(S44_16788, NM(654), SITE(11962))), mid6_16828); }), ({ Value t18918 = add(get(S44_16788, NM(129), SITE(11963)), Value(0.3)); f1228(t18918, (num(y_16827) - 0.1), N8_16794); })});
(void)f1224(r4_16831, ({ const Value t18919 = K2_16786; ({ const Value t18920[] = {({ const Value t18921[] = {K2_16786, T6_16789, get(S44_16788, NM(13), SITE(11964))}; call(G.top2_2081, undefined, t18921, uint32_t(3)); })}; invoke(t18919, NM(555), SITE(11965), t18920, uint32_t(1)); }); }), c2_16791);
(void)({ const Value t18925 = ({ const Value t18922 = K2_16786; ({ const Value t18923[] = {({ const Value t18924[] = {get(S44_16788, NM(339), SITE(11966))}; call(P15_16793, undefined, t18924, uint32_t(1)); }), Value(0.8)}; invoke(t18922, NM(555), SITE(11967), t18923, uint32_t(2)); }); }); set(c2_16791, NM(289), t18925, SITE(11968)); t18925; });
(void)({ const double t18926 = 0.9; set(c2_16791, NM(290), Value(t18926), SITE(11969)); t18926; });
(void)({ const Value t18927 = c2_16791; invoke(t18927, NM(119), SITE(11970), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18928[] = {S44_16788}; call(G.reedy_2087, undefined, t18928, uint32_t(1)); }))) {
for (Walk t18929(listed({Value(0.25), Value(0.5), Value(0.75)})); t18929.next();) { Value u_16836 = t18929.now();
{
Value p_16838 = ({ Value t18930 = element(r4_16831, 0.0); f1229(t18930, element(r4_16831, 1.0), u_16836); }); Value q3_16839 = ({ Value t18931 = element(r4_16831, 3.0); f1229(t18931, element(r4_16831, 2.0), u_16836); });
(void)({ const Value t18932 = c2_16791; ({ const Value t18933[] = {element(p_16838, 0.0), element(p_16838, 1.0)}; invoke(t18932, NM(326), SITE(11971), t18933, uint32_t(2)); }); });
(void)({ const Value t18934 = c2_16791; ({ const Value t18935[] = {element(q3_16839, 0.0), element(q3_16839, 1.0)}; invoke(t18934, NM(276), SITE(11972), t18935, uint32_t(2)); }); });
}
}
} else {
{ Value x_16842 = add(get(S44_16788, NM(60), SITE(11973)), Value(0.8));
for (; ({ Value t18937 = x_16842; less(t18937, get(S44_16788, NM(129), SITE(11974)), 0); }); (void)(x_16842 = add(x_16842, Value(0.8)))) {
{
(void)({ const Value t18938 = c2_16791; ({ const Value t18939[] = {({ const Value t18940 = N8_16794; ({ const Value t18941[] = {x_16842}; invoke(t18940, NM(477), SITE(11975), t18941, uint32_t(1)); }); }), ({ const Value t18942 = N8_16794; ({ const Value t18943[] = {y_16827}; invoke(t18942, NM(560), SITE(11976), t18943, uint32_t(1)); }); })}; invoke(t18938, NM(326), SITE(11977), t18939, uint32_t(2)); }); });
(void)({ const Value t18944 = c2_16791; ({ const Value t18945[] = {({ const Value t18946 = mid6_16828; ({ const Value t18947[] = {x_16842}; invoke(t18946, NM(477), SITE(11978), t18947, uint32_t(1)); }); }), ({ const Value t18948 = mid6_16828; ({ const Value t18949[] = {add(y_16827, get(S44_16788, NM(654), SITE(11979)))}; invoke(t18948, NM(560), SITE(11980), t18949, uint32_t(1)); }); })}; invoke(t18944, NM(276), SITE(11981), t18945, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t18950 = c2_16791; invoke(t18950, NM(291), SITE(11982), nullptr, uint32_t(0)); });
(void)({ const Value t18951 = c2_16791; invoke(t18951, NM(119), SITE(11983), nullptr, uint32_t(0)); });
(void)({ const Value t18952 = r4_16831; ({ const Value t18953[] = {Value(function(w1230, "", 2, {c2_16791}, 2))}; invoke(t18952, NM(21), SITE(11984), t18953, uint32_t(1)); }); });
(void)({ const Value t18954 = c2_16791; invoke(t18954, NM(277), SITE(11985), nullptr, uint32_t(0)); });
(void)({ const Value t18955 = get(T6_16789, NM(190), SITE(11986)); set(c2_16791, NM(289), t18955, SITE(11987)); t18955; });
(void)({ const double t18956 = 1.0; set(c2_16791, NM(290), Value(t18956), SITE(11988)); t18956; });
(void)({ const Value t18957 = c2_16791; invoke(t18957, NM(291), SITE(11989), nullptr, uint32_t(0)); });
}
}
(void)({ Value t18961 = get(S44_16788, NM(174), SITE(11990)); f1226(Value(0.0), t18961, ({ const Value t18958 = K2_16786; ({ const Value t18959[] = {({ const Value t18960[] = {get(S44_16788, NM(452), SITE(11991))}; call(P15_16793, undefined, t18960, uint32_t(1)); })}; invoke(t18958, NM(555), SITE(11992), t18959, uint32_t(1)); }); }), n3_16798, N8_16794, S44_16788, y02_16796, c2_16791, F6_16795, y12_16797, M7_16799, ym_16800); });
for (Walk t18962(listed({get(S44_16788, NM(49), SITE(11993)), get(S44_16788, NM(1092), SITE(11994))})); t18962.next();) { Value q3_16846 = t18962.now();
if (truthy(q3_16846)) {
(void)({ Value t18968 = element(q3_16846, 1.0); Value t18969 = element(q3_16846, 2.0); f1226(t18968, t18969, ({ const Value t18963 = K2_16786; ({ const Value t18964[] = {({ const Value t18965 = K2_16786; ({ const Value t18966[] = {({ const Value t18967[] = {element(q3_16846, 0.0)}; call(P15_16793, undefined, t18967, uint32_t(1)); }), element(q3_16846, 0.0), Value((0.6 * num(get(L5_16792, NM(65), SITE(11995)))))}; invoke(t18965, NM(556), SITE(11996), t18966, uint32_t(3)); }); })}; invoke(t18963, NM(555), SITE(11997), t18964, uint32_t(1)); }); }), n3_16798, N8_16794, S44_16788, y02_16796, c2_16791, F6_16795, y12_16797, M7_16799, ym_16800); });
}
}
(void)({ const Value t18970 = get(T6_16789, NM(190), SITE(11998)); set(c2_16791, NM(289), t18970, SITE(11999)); t18970; });
(void)({ const double t18971 = 1.0; set(c2_16791, NM(290), Value(t18971), SITE(12000)); t18971; });
(void)({ const Value t18972 = c2_16791; invoke(t18972, NM(119), SITE(12001), nullptr, uint32_t(0)); });
{
Value p_16847 = f1221(Value(0.0), n3_16798, F6_16795, S44_16788, y12_16797, M7_16799, ym_16800, N8_16794, y02_16796); Value q3_16848 = f1221(get(S44_16788, NM(174), SITE(12002)), n3_16798, F6_16795, S44_16788, y12_16797, M7_16799, ym_16800, N8_16794, y02_16796); Value o_16849 = (truthy(n3_16798) ? listed({element(p_16847, 1.0), element(p_16847, 2.0), element(p_16847, 3.0), element(p_16847, 4.0), element(q3_16848, 4.0), element(q3_16848, 3.0), element(q3_16848, 2.0), element(q3_16848, 1.0)}) : listed({element(p_16847, 1.0), element(p_16847, 2.0), element(q3_16848, 2.0), element(q3_16848, 1.0)}));
(void)({ const Value t18973 = o_16849; ({ const Value t18974[] = {Value(function(w1231, "", 2, {c2_16791}, 2))}; invoke(t18973, NM(21), SITE(12003), t18974, uint32_t(1)); }); });
(void)({ const Value t18975 = c2_16791; invoke(t18975, NM(277), SITE(12004), nullptr, uint32_t(0)); });
(void)({ const Value t18976 = c2_16791; invoke(t18976, NM(291), SITE(12005), nullptr, uint32_t(0)); });
}
if (less(get(L5_16792, NM(65), SITE(12006)), Value(0.01), 1)) {
{
(void)({ const Value t18979 = ({ const Value t18977 = K2_16786; ({ const Value t18978[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16792, NM(65), SITE(12007)))))}; invoke(t18977, NM(555), SITE(12008), t18978, uint32_t(2)); }); }); set(c2_16791, NM(27), t18979, SITE(12009)); t18979; });
{ Value x_16853 = add(get(S44_16788, NM(60), SITE(12010)), Value(1.0));
for (; ({ Value t18981 = x_16853; less(t18981, Value((num(get(S44_16788, NM(129), SITE(12011))) - 1.2)), 0); }); (void)(x_16853 = add(x_16853, Value(2.8)))) {
(void)({ const Value t18982 = c2_16791; ({ const Value t18983[] = {({ const Value t18984 = N8_16794; ({ const Value t18985[] = {x_16853}; invoke(t18984, NM(477), SITE(12012), t18985, uint32_t(1)); }); }), Value((num(({ const Value t18986 = N8_16794; ({ const Value t18987[] = {y02_16796}; invoke(t18986, NM(560), SITE(12013), t18987, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16794, NM(302), SITE(12014))))), Value(1.6)}; invoke(t18982, NM(46), SITE(12015), t18983, uint32_t(4)); }); });
} }
}
}
Value q2_16805 = ({ Value t18988 = get(K2_16786, NM(500), SITE(12016)); f576(t18988, i_16787, get(T6_16789, NM(1084), SITE(12017))); }); double x02_16806 = (num(({ Value t18989 = get(S44_16788, NM(60), SITE(12018)); add(t18989, get(S44_16788, NM(129), SITE(12019))); })) / 2.0); Value z_16807 = ({ const Value t18990[] = {S44_16788}; call(G.wordSize_2088, undefined, t18990, uint32_t(1)); });
if (truthy(q2_16805)) {
{
Value y_16854 = add(y02_16796, (truthy(get(S44_16788, NM(654), SITE(12022))) ? add(get(S44_16788, NM(174), SITE(12020)), Value(0.12)) : Value((num(get(S44_16788, NM(174), SITE(12021))) - 0.02)))); Value y2_16855 = y_16854;
if (!truthy(get(q2_16805, NM(635), SITE(12023)))) {
for (Walk t18991(listed({Value((-1.0)), Value(1.0)})); t18991.next();) { Value e_16856 = t18991.now();
(void)({ const Value t18992 = N8_16794; ({ const Value t18993[] = {Value((x02_16806 + (((num(e_16856) * num(get(q2_16805, NM(4), SITE(12024)))) * num(z_16807)) * 0.36))), Value((num(y_16854) - 0.1)), Value(0.06), Value(0.4), ({ const Value t18994[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16793, undefined, t18994, uint32_t(1)); }), Value(false)}; invoke(t18992, NM(120), SITE(12025), t18993, uint32_t(6)); }); });
}
}
(void)f577(K2_16786, made(SHAPE(173), {get(N8_16794, NM(302), SITE(12026)), Value(function(w1232, "rect", 6, {N8_16794, Value(x02_16806), z_16807, y2_16855}, 2)), Value(function(w1233, "text", 7, {N8_16794, Value(x02_16806), z_16807, y2_16855}, 2))}), q2_16805);
}
}
return undefined;
}
// shopBack 62647
Value f1238(Value K2_16897, Value i_16898) { Globals& G = *now_; 
const Value t19119 = K2_16897; needObject(t19119); Value c2_16899 = get(t19119, NM(186), SITE(12100)); Value world_16900 = get(t19119, NM(500), SITE(12101)); Value css12_16901 = get(t19119, NM(555), SITE(12102)); Value mixc18_16902 = get(t19119, NM(556), SITE(12103)); Value L5_16903 = get(t19119, NM(207), SITE(12104)); Value PX_16904 = get(t19119, NM(592), SITE(12105)); Value PY_16905 = get(t19119, NM(593), SITE(12106)); Value X0_16906 = get(t19119, NM(498), SITE(12107)); Value X1_16907 = get(t19119, NM(499), SITE(12108)); Value line10_16908 = get(t19119, NM(49), SITE(12109)); Value white2_16909 = get(t19119, NM(613), SITE(12110)); double a2_16910 = Jmax((({ Value t19120 = get(i_16898, NM(103), SITE(12111)); (num(t19120) - num(get(G.STOP_1480, NM(123), SITE(12112)))); }) - 30.0), num(X0_16906)); double b_16911 = Jmin(num(add(({ Value t19121 = get(i_16898, NM(103), SITE(12113)); add(t19121, get(G.STOP_1480, NM(123), SITE(12114))); }), Value(30.0))), num(X1_16907));
if ((b_16911 <= a2_16910)) {
return undefined;
}
Value XS_16912 = ({ const Value t19122 = K2_16897; ({ const Value t19123[] = {Value(a2_16910), Value(b_16911), Value(3.0)}; invoke(t19122, NM(642), SITE(12115), t19123, uint32_t(3)); }); }); double n3_16913 = (num(lengthOf(XS_16912, SITE(12116))) - 1.0);
Value near14_16914 = Value(function(w1239, "near14", 1, {i_16898}, 2)); Value far8_16915 = Value(function(w1240, "far8", 1, {i_16898}, 2));
(void)f1176(K2_16897, i_16898, XS_16912);
Value tar5_16917 = ({ const Value t19124[] = {({ const Value t19125 = L5_16903; ({ const Value t19126[] = {({ const Value t19130 = ({ Value t19128; t19128 = ({ const Value t19129 = get(get(get(K2_16897, NM(500), SITE(12117)), NM(104), SITE(12118)), NM(779), SITE(12119)); if (t19129.none()) goto L19127; get(t19129, NM(640), SITE(12120)); }); L19127: t19128; }); truthy(t19130) ? t19130 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19125, NM(193), SITE(12121), t19126, uint32_t(1)); }); }), get(get(K2_16897, NM(207), SITE(12122)), NM(49), SITE(12123)), Value(0.08)}; call(mixc18_16902, undefined, t19124, uint32_t(3)); });
(void)({ const Value t19131 = c2_16899; invoke(t19131, NM(119), SITE(12124), nullptr, uint32_t(0)); });
(void)f1241(near14_16914, undefined, n3_16913, XS_16912, c2_16899, PX_16904, PY_16905, world_16900);
(void)f1241(far8_16915, Value(true), n3_16913, XS_16912, c2_16899, PX_16904, PY_16905, world_16900);
(void)({ const Value t19132 = c2_16899; invoke(t19132, NM(277), SITE(12125), nullptr, uint32_t(0)); });
(void)({ const Value t19137 = ({ const Value t19133[] = {(less(white2_16909, Value(0.3), 1) ? ({ const Value t19134[] = {tar5_16917, ({ const Value t19135 = L5_16903; ({ const Value t19136[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19135, NM(193), SITE(12126), t19136, uint32_t(1)); }); }), Value((0.25 * num(white2_16909)))}; call(mixc18_16902, undefined, t19134, uint32_t(3)); }) : tar5_16917)}; call(css12_16901, undefined, t19133, uint32_t(1)); }); set(c2_16899, NM(27), t19137, SITE(12127)); t19137; });
(void)({ const Value t19138 = c2_16899; invoke(t19138, NM(204), SITE(12128), nullptr, uint32_t(0)); });
if (less(get(get(K2_16897, NM(501), SITE(12129)), NM(754), SITE(12130)), Value(0.05), 1)) {
{
(void)({ const Value t19141 = ({ const Value t19139[] = {({ const Value t19140[] = {get(L5_16903, NM(579), SITE(12131)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16902, undefined, t19140, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16897, NM(501), SITE(12132)), NM(754), SITE(12133)))))}; call(css12_16901, undefined, t19139, uint32_t(2)); }); set(c2_16899, NM(27), t19141, SITE(12134)); t19141; });
(void)({ const Value t19142 = c2_16899; invoke(t19142, NM(204), SITE(12135), nullptr, uint32_t(0)); });
}
}
Value mark3_16918 = ({ const Value t19143[] = {get(L5_16903, NM(49), SITE(12136)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16902, undefined, t19143, uint32_t(3)); });
(void)f1242(Value(function(w1243, "", 1, {near14_16914, i_16898}, 2)), 0.75, 1.4, c2_16899, n3_16913, XS_16912, PX_16904, PY_16905, world_16900, css12_16901, mark3_16918);
(void)f1242(Value(function(w1244, "", 1, {far8_16915, i_16898}, 2)), 0.45, 1.0, c2_16899, n3_16913, XS_16912, PX_16904, PY_16905, world_16900, css12_16901, mark3_16918);
Value slab4_16920 = Value(function(w1245, "slab4", 5, {X0_16906, X1_16907, c2_16899, PX_16904, PY_16905, world_16900, css12_16901}, 2));
(void)({ double t19147 = (num(get(i_16898, NM(103), SITE(12137))) - 17.0); Value t19148 = add(get(i_16898, NM(103), SITE(12138)), Value(17.0)); f1245(Value(t19147), t19148, Value(11.45), Value(23.9), ({ const Value t19144[] = {({ const Value t19145 = L5_16903; ({ const Value t19146[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19145, NM(193), SITE(12139), t19146, uint32_t(1)); }); }), get(L5_16903, NM(104), SITE(12140)), Value(0.1)}; call(mixc18_16902, undefined, t19144, uint32_t(3)); }), undefined, X0_16906, X1_16907, c2_16899, PX_16904, PY_16905, world_16900, css12_16901); });
if (less(get(L5_16903, NM(65), SITE(12141)), Value(0.01), 1)) {
{
(void)({ double t19149 = (num(get(i_16898, NM(103), SITE(12142))) - 19.0); Value t19150 = add(get(i_16898, NM(103), SITE(12143)), Value(19.0)); Value t19151 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1245(Value(t19149), t19150, Value(13.9), Value(23.4), t19151, Value((0.2 * num(get(L5_16903, NM(65), SITE(12144))))), X0_16906, X1_16907, c2_16899, PX_16904, PY_16905, world_16900, css12_16901); });
(void)({ double t19152 = (num(get(i_16898, NM(103), SITE(12145))) - 19.0); Value t19153 = add(get(i_16898, NM(103), SITE(12146)), Value(19.0)); Value t19154 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1245(Value(t19152), t19153, Value(11.45), Value(13.9), t19154, Value((0.1 * num(get(L5_16903, NM(65), SITE(12147))))), X0_16906, X1_16907, c2_16899, PX_16904, PY_16905, world_16900, css12_16901); });
}
}
(void)({ Value t19155 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1246(K2_16897, i_16898, slab4_16920, mark3_16918, t19155, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16943 = 0.0;
for (; ({ double t19157 = q2_16943; less(Value(t19157), get(G.STOP_1480, NM(1094), SITE(12148)), 0); }); (q2_16943 = (q2_16943 + 1.0))) {
{
Value X_16944 = ({ const Value t19158[] = {i_16898, Value(q2_16943)}; call(G.dockAt_1486, undefined, t19158, uint32_t(2)); });
for (Walk t19159(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19159.next();) { const Value t19160 = listOf(t19159.now()); Value za_16945 = element(t19160, 0.0); Value zb_16946 = element(t19160, 1.0);
(void)({ double t19161 = (num(X_16944) - 2.7); f1245(Value(t19161), add(X_16944, Value(2.7)), za_16945, zb_16946, mark3_16918, Value(0.55), X0_16906, X1_16907, c2_16899, PX_16904, PY_16905, world_16900, css12_16901); });
}
}
} }
return undefined;
}
Value w1238(const Call& c) { (void)c;  return Value(f1238(c[0], c[1])); }
// table2 63738
Value f1330(Value B14_17374, Value look7_17375, Value P15_17376, Value x_17377, Value r4_17378) { 
Value w_17379 = ({ const Value t20117[] = {get(look7_17375, NM(53), SITE(12789))}; call(P15_17376, undefined, t20117, uint32_t(1)); }); Value leg3_17380 = ({ const Value t20118[] = {({ const Value t20119 = get(look7_17375, NM(53), SITE(12790)); ({ const Value t20120[] = {Value(function(w1331, "", 1, {}, 2))}; invoke(t20119, NM(16), SITE(12791), t20120, uint32_t(1)); }); })}; call(P15_17376, undefined, t20118, uint32_t(1)); });
for (Walk t20121(listed({Value((-1.0)), Value(1.0)})); t20121.next();) { Value q2_17382 = t20121.now();
{
(void)({ const Value t20122 = B14_17374; ({ const Value t20123[] = {Value((num(add(x_17377, Value((num(q2_17382) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17379}; invoke(t20122, NM(120), SITE(12792), t20123, uint32_t(5)); }); });
(void)({ const Value t20124 = B14_17374; ({ const Value t20125[] = {Value((num(add(x_17377, Value((num(q2_17382) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17380, Value(false)}; invoke(t20124, NM(120), SITE(12793), t20125, uint32_t(6)); }); });
(void)({ const Value t20126 = B14_17374; ({ const Value t20127[] = {add(add(x_17377, Value((num(q2_17382) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17380, Value(false)}; invoke(t20126, NM(120), SITE(12794), t20127, uint32_t(6)); }); });
}
}
(void)({ const Value t20128 = B14_17374; ({ const Value t20129[] = {Value((num(x_17377) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17379}; invoke(t20128, NM(120), SITE(12795), t20129, uint32_t(5)); }); });
(void)({ const Value t20130 = B14_17374; ({ const Value t20131[] = {Value((num(x_17377) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17380, Value(false)}; invoke(t20130, NM(120), SITE(12796), t20131, uint32_t(6)); }); });
(void)({ const Value t20132 = B14_17374; ({ const Value t20133[] = {add(x_17377, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17380, Value(false)}; invoke(t20132, NM(120), SITE(12797), t20133, uint32_t(6)); }); });
(void)({ r4_17378; undefined; });
return undefined;
}
// function 65090
Value w1528(const Call& c) { (void)c;   const Value S44_17821 = c.fn->held_()[0];  Value a2_17825 = c[0]; Value i_17826 = c[1]; 
return ({ const Value t22805 = a2_17825; ({ const Value t22806[] = {element(listed({TX(1409), TX(1122), TX(1121)}), i_17826), ({ const Value t22807 = S44_17821; ({ const Value t22808[] = {Value(9.0), Value(14.0)}; invoke(t22807, NM(126), SITE(14483), t22808, uint32_t(2)); }); }), made(SHAPE(182), {element(listed({TX(998), TX(1123), TX(1140)}), i_17826)})}; invoke(t22805, NM(1135), SITE(14484), t22806, uint32_t(3)); }); });
}
// police 65175
static Sleeper g1536(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17844 = c[0]; Value x_17845 = c[1]; Value t22913 = c[2]; if (t22913.undef()) t22913 = Value(false); Value loud_17846 = t22913; 
double s2_17847 = (truthy(loud_17846) ? ({ ({ const Value t22914 = S44_17844; ({ const Value t22915[] = {TX(1185), Value((-8.0)), made(SHAPE(288), {Value((num(element(get(S44_17844, NM(603), SITE(14555)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22914, NM(1117), SITE(14556), t22915, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17847; undefined; });
Value v_17848 = (co_await Each{({ const Value t22916 = S44_17844; ({ const Value t22917[] = {made(SHAPE(303), {TX(1387), ({ const Value t22919 = ({ Value t22918 = G.COPS_2136; element(t22918, get(get(S44_17844, NM(219), SITE(14557)), NM(104), SITE(14558))); }); truthy(t22919) ? t22919 : TX(755); }), x_17845, loud_17846})}; invoke(t22916, NM(1141), SITE(14559), t22917, uint32_t(1)); }); })});
if (!truthy(v_17848)) {
co_return null;
}
(void)({ const Value t22922 = ({ const Value t22921 = loud_17846; !truthy(t22921) ? t22921 : ({ const Value t22920[] = {S44_17844, TX(1515), v_17848, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2149, undefined, t22920, uint32_t(4)); }); }); set(v_17848, NM(98), t22922, SITE(14560)); t22922; });
co_return v_17848;
}
Value w1536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65336
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17902 = c.fn->held_()[0]; const Value o_17903 = c.fn->held_()[1]; const Value x_17906 = c.fn->held_()[2]; Box* i_17905 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23387 = S44_17902; ({ const Value t23388[] = {Value(0.4)}; invoke(t23387, NM(1074), SITE(14841), t23388, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23389 = o_17903; ({ const Value t23390[] = {add(x_17906, Value((truthy(double(i32(num(i_17905->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17902, NM(493), SITE(14842)), made(SHAPE(282), {Value(true)})}; invoke(t23389, NM(1131), SITE(14843), t23390, uint32_t(3)); }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66244
Value w1658(const Call& c) { (void)c;   const Value S44_18117 = c.fn->held_()[0];  Value a2_18122 = c[0]; Value i_18123 = c[1]; 
return ({ const Value t25295 = a2_18122; ({ const Value t25296[] = {add(add(get(S44_18117, NM(7), SITE(16201)), Value(2.0)), i_18123), get(S44_18117, NM(493), SITE(16202))}; invoke(t25295, NM(1131), SITE(16203), t25296, uint32_t(2)); }); });
}
// function 66643
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18236 = c[0]; 
Value n3_18237 = ({ const Value t25951 = S44_18236; ({ const Value t25952[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t25951, NM(1132), SITE(16598), t25952, uint32_t(3)); }); }); Value l_18238 = ({ const Value t25953 = global(NM(122), SITE(16599)); ({ const Value t25954[] = {made(SHAPE(6), {n3_18237}), Value(function(w1703, "", 2, {S44_18236}, 2))}; invoke(t25953, NM(123), SITE(16600), t25954, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25955 = S44_18236; ({ Arr* t25956 = array(1); spread(t25956, ({ const Value t25957 = l_18238; ({ const Value t25958[] = {Value(function(w1704, "", 2, {l_18238, S44_18236}, 2))}; invoke(t25957, NM(16), SITE(16601), t25958, uint32_t(1)); }); })); const Value t25956r = invoke(t25955, NM(292), SITE(16602), t25956->a, uint32_t(t25956->n)); keep(t25956); t25956r; }); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66672
static Sleeper g1708(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18249 = c[0]; 
Value a2_18250 = ({ const Value t26013 = S44_18249; ({ const Value t26014[] = {({ const Value t26015 = S44_18249; ({ const Value t26016[] = {TX(1119), TX(1368), TX(1135)}; invoke(t26015, NM(1132), SITE(16640), t26016, uint32_t(3)); }); }), ({ const Value t26017 = S44_18249; ({ const Value t26018[] = {TX(13), TX(9)}; invoke(t26017, NM(1132), SITE(16641), t26018, uint32_t(2)); }); })}; invoke(t26013, NM(1133), SITE(16642), t26014, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26019 = a2_18250; ({ const Value t26020[] = {Value((num(get(G.WC_2119, NM(1078), SITE(16643))) - 0.5)), get(G.Z_2163, NM(621), SITE(16644)), made(SHAPE(282), {Value(true)})}; invoke(t26019, NM(1131), SITE(16645), t26020, uint32_t(3)); }); })});
{ double i_18252 = 0.0;
for (; (i_18252 < 3.0); (i_18252 = (i_18252 + 1.0))) {
{
(void)({ const double t26022 = 1.0; set(a2_18250, NM(370), Value(t26022), SITE(16646)); t26022; });
(void)({ const Value t26023 = S44_18249; ({ const Value t26024[] = {TX(1662), Value((-22.0)), a2_18250}; invoke(t26023, NM(1117), SITE(16647), t26024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26025 = a2_18250; ({ const Value t26026[] = {TX(1601), Value(0.9)}; invoke(t26025, NM(1135), SITE(16648), t26026, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26027 = a2_18250; ({ const Value t26028[] = {TX(1154), ({ const Value t26029 = S44_18249; ({ const Value t26030[] = {Value(2.0), Value(4.0)}; invoke(t26029, NM(126), SITE(16649), t26030, uint32_t(2)); }); })}; invoke(t26027, NM(1135), SITE(16650), t26028, uint32_t(2)); }); })});
}
} }
(void)({ const Value t26031 = a2_18250; ({ const Value t26032[] = {TX(1506), Value((-20.0))}; invoke(t26031, NM(1177), SITE(16651), t26032, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26033 = a2_18250; ({ const Value t26034[] = {TX(1379), Value(2.4)}; invoke(t26033, NM(1135), SITE(16652), t26034, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26035 = a2_18250; ({ const Value t26036[] = {Value(16.5), get(G.Z_2163, NM(158), SITE(16653)), made(SHAPE(282), {Value(true)})}; invoke(t26035, NM(1131), SITE(16654), t26036, uint32_t(3)); }); })});
(void)({ const Value t26037 = S44_18249; ({ const Value t26038[] = {TX(1657), Value((-27.0)), a2_18250}; invoke(t26037, NM(1117), SITE(16655), t26038, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26039 = a2_18250; ({ const Value t26040[] = {TX(1658), Value(8.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26039, NM(1135), SITE(16656), t26040, uint32_t(3)); }); })});
Value o_18251 = ({ const Value t26041 = S44_18249; ({ const Value t26042[] = {TX(1118), get(G.WC_2119, NM(1078), SITE(16657)), get(G.Z_2163, NM(621), SITE(16658))}; invoke(t26041, NM(716), SITE(16659), t26042, uint32_t(3)); }); });
(void)({ const double t26043 = 1.0; set(o_18251, NM(370), Value(t26043), SITE(16660)); t26043; });
(void)({ const Value t26044 = S44_18249; ({ const Value t26045[] = {TX(1580), Value((-24.0)), o_18251}; invoke(t26044, NM(1117), SITE(16661), t26045, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26046 = o_18251; ({ const Value t26047[] = {TX(1209), Value(2.0)}; invoke(t26046, NM(1135), SITE(16662), t26047, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26048 = o_18251; ({ const Value t26049[] = {TX(1237), Value(2.4)}; invoke(t26048, NM(1135), SITE(16663), t26049, uint32_t(2)); }); })});
(void)({ const Value t26050 = S44_18249; ({ const Value t26051[] = {({ const Value t26052 = o_18251; ({ const Value t26053[] = {Value((-1.0))}; invoke(t26052, NM(143), SITE(16664), t26053, uint32_t(1)); }); })}; invoke(t26050, NM(453), SITE(16665), t26051, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26054 = a2_18250; ({ const Value t26055[] = {TX(1382), Value(2.0)}; invoke(t26054, NM(1135), SITE(16666), t26055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26056 = a2_18250; ({ const Value t26057[] = {Value(1.0)}; invoke(t26056, NM(143), SITE(16667), t26057, uint32_t(1)); }); })});
co_return undefined;
}
Value w1708(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1708(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66728
static Sleeper g1718(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18271 = c[0]; 
Value a2_18272 = ({ const Value t26172 = S44_18271; ({ const Value t26173[] = {({ const Value t26174 = S44_18271; ({ const Value t26175[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t26174, NM(1132), SITE(16732), t26175, uint32_t(4)); }); }), ({ const Value t26176 = S44_18271; ({ const Value t26177[] = {TX(13), TX(9)}; invoke(t26176, NM(1132), SITE(16733), t26177, uint32_t(2)); }); })}; invoke(t26172, NM(1133), SITE(16734), t26173, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26178 = a2_18272; ({ const Value t26179[] = {get(S44_18271, NM(7), SITE(16735)), get(S44_18271, NM(493), SITE(16736))}; invoke(t26178, NM(1131), SITE(16737), t26179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26180 = a2_18272; ({ const Value t26181[] = {TX(117), Value(1.6)}; invoke(t26180, NM(1135), SITE(16738), t26181, uint32_t(2)); }); })});
Value b_18273 = ({ const Value t26182 = S44_18271; ({ const Value t26183[] = {TX(1394), get(S44_18271, NM(7), SITE(16739)), add(get(S44_18271, NM(493), SITE(16740)), Value(0.1)), made(SHAPE(280), {({ const Value t26184 = S44_18271; ({ const Value t26185[] = {TX(1665), TX(1666), TX(1667)}; invoke(t26184, NM(1132), SITE(16741), t26185, uint32_t(3)); }); })})}; invoke(t26182, NM(411), SITE(16742), t26183, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26186 = a2_18272; ({ const Value t26187[] = {TX(1079), Value(3.0)}; invoke(t26186, NM(1135), SITE(16743), t26187, uint32_t(2)); }); })});
Value t0_18274 = get(S44_18271, NM(174), SITE(16744)); Value T6_18275 = ({ const Value t26188 = S44_18271; ({ const Value t26189[] = {Value(35.0), Value(80.0)}; invoke(t26188, NM(126), SITE(16745), t26189, uint32_t(2)); }); });
while (less(Value((num(get(S44_18271, NM(174), SITE(16746))) - num(t0_18274))), T6_18275, 0)) {
{
(void)(co_await Each{({ const Value t26190 = a2_18272; ({ const Value t26191[] = {TX(1668), Value(8.0)}; invoke(t26190, NM(1135), SITE(16747), t26191, uint32_t(2)); }); })});
if (truthy(({ const Value t26192 = S44_18271; ({ const Value t26193[] = {Value(0.6)}; invoke(t26192, NM(124), SITE(16748), t26193, uint32_t(1)); }); }))) {
(void)({ const Value t26194 = S44_18271; ({ const Value t26195[] = {TX(1461), Value((-28.0)), a2_18272}; invoke(t26194, NM(1117), SITE(16749), t26195, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26196 = a2_18272; ({ const Value t26197[] = {TX(1079), Value(2.0)}; invoke(t26196, NM(1135), SITE(16750), t26197, uint32_t(2)); }); })});
(void)({ const Value t26198 = a2_18272; ({ const Value t26199[] = {TX(1669), Value((-24.0))}; invoke(t26198, NM(1177), SITE(16751), t26199, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26200 = a2_18272; ({ const Value t26201[] = {TX(1178), Value(3.3)}; invoke(t26200, NM(1135), SITE(16752), t26201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26202 = a2_18272; ({ const Value t26203[] = {TX(117), Value(1.6)}; invoke(t26202, NM(1135), SITE(16753), t26203, uint32_t(2)); }); })});
(void)({ const bool t26204 = true; set(b_18273, NM(1139), Value(t26204), SITE(16754)); t26204; });
(void)(co_await Each{({ const Value t26205 = a2_18272; invoke(t26205, NM(143), SITE(16755), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1718(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1718(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67120
Value w1763(const Call& c) { (void)c;   const Value S44_18391 = c.fn->held_()[0];  Value a2_18399 = c[0]; Value i_18400 = c[1]; 
return ({ const Value t27030 = Value(function(w1764, "", 0, {a2_18399, S44_18391, i_18400}, 0)); call(t27030, undefined, nullptr, uint32_t(0)); });
}
// function 69266
Value w1881(const Call& c) { (void)c;     Value a2_18795 = c[0]; 
return ({ const Value t29417 = a2_18795; ({ const Value t29418[] = {TX(1179), Value(2.0)}; invoke(t29417, NM(1135), SITE(18859), t29418, uint32_t(2)); }); });
}
// cropAt 78993
Value f2073(Value w_20592, Value X_20593, Value side8_20594) { Globals& G = *now_; 
Value T6_20595 = ({ Value t33247 = G.SOWN_2514; element(t33247, get(get(w_20592, NM(104), SITE(21424)), NM(80), SITE(21425))); });
if (truthy(({ const bool t33248 = !truthy(T6_20595); t33248 ? Value(t33248) : get(w_20592, NM(482), SITE(21426)); }))) {
return null;
}
const Value t33251 = listOf(({ const Value t33249 = w_20592; ({ const Value t33250[] = {X_20593}; invoke(t33249, NM(684), SITE(21427), t33250, uint32_t(1)); }); })); Value a2_20596 = element(t33251, 0.0); Value b_20597 = element(t33251, 1.0); Value t_20598 = element(t33251, 2.0); Value RG_20599 = get(get(w_20592, NM(104), SITE(21428)), NM(675), SITE(21429)); Value R6_20600 = element(RG_20599, (less(t_20598, Value(0.5), 0) ? a2_20596 : b_20597));
Box* flag3_20601 = box(null);
for (Keys t33252(T6_20595); t33252.next();) { Value k2_20612 = t33252.now();
if (truthy(element(R6_20600, k2_20612))) {
(void)(flag3_20601->v = k2_20612);
}
}
if (!truthy(flag3_20601->v)) {
return null;
}
Value kind3_20602 = element(T6_20595, flag3_20601->v); Value K2_20603 = element(G.KINDS8_2515, kind3_20602); double i_20604 = std::floor((num(X_20593) / num(get(K2_20603, NM(85), SITE(21430))))); double l_20605 = ({ double t33253 = (i_20604 * num(get(K2_20603, NM(85), SITE(21431)))); (t33253 + (num(get(K2_20603, NM(359), SITE(21432))) / 2.0)); }); double r4_20606 = ({ Value t33254 = add(Value(l_20605), get(K2_20603, NM(85), SITE(21433))); (num(t33254) - num(get(K2_20603, NM(359), SITE(21434)))); });
if ((less(X_20593, Value(l_20605), 0) || less(X_20593, Value(r4_20606), 1))) {
return null;
}
Value M7_20607 = ({ const Value t33256 = w_20592; Value t33255 = get(t33256, NM(1399), SITE(21435)); if (!truthy(t33255)) { t33255 = construct(global(NM(679), SITE(21437)), nullptr, uint32_t(0)); set(t33256, NM(1399), t33255, SITE(21436)); } t33255; }); double key7_20608 = ((i_20604 * 2.0) + (less(side8_20594, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20609 = ({ const Value t33257 = M7_20607; ({ const Value t33258[] = {Value(key7_20608)}; invoke(t33257, NM(75), SITE(21438), t33258, uint32_t(1)); }); });
if ((({ Value t33259 = v_20609; !equal(t33259, ({ 0.0; undefined; })); }) && (!truthy(v_20609) || equal(get(v_20609, NM(83), SITE(21439)), kind3_20602)))) {
return v_20609;
}
if (less(get(M7_20607, NM(111), SITE(21440)), Value(4000.0), 1)) {
(void)({ const Value t33260 = M7_20607; invoke(t33260, NM(530), SITE(21441), nullptr, uint32_t(0)); });
}
double k_20610 = (i_20604 + (less(side8_20594, Value(0.0), 1) ? G.OTHER_2516 : 0.0)); Value h4_20611 = Value(function(w2074, "h4", 1, {w_20592, Value(k_20610)}, 2));
(void)(v_20609 = (((({ Value t33261 = f2074(Value(0.0), w_20592, k_20610); less(t33261, get(K2_20603, NM(87), SITE(21442)), 0); }) && less(({ const Value t33262 = w_20592; ({ const Value t33263[] = {Value(l_20605), Value(function(w2075, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20601), 0)}, 2))}; invoke(t33262, NM(267), SITE(21443), t33263, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33264 = w_20592; ({ const Value t33265[] = {Value(r4_20606), Value(function(w2076, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20601), 0)}, 2))}; invoke(t33264, NM(267), SITE(21444), t33265, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(407), {kind3_20602, K2_20603, Value(l_20605), Value(r4_20606), Value(k_20610), h4_20611}) : null));
if (truthy(v_20609)) {
for (Walk t33266(({ const Value t33267 = w_20592; ({ const Value t33268[] = {Value((l_20605 - 330.0)), Value((r4_20606 + 330.0))}; invoke(t33267, NM(100), SITE(21445), t33268, uint32_t(2)); }); })); t33266.next();) { Value q2_20616 = t33266.now();
{
Value e_20617 = ((({ Value t33269 = get(q2_20616, NM(101), SITE(21448)); !equal(t33269, ({ 0.0; undefined; })); }) && ({ Value t33270 = get(q2_20616, NM(101), SITE(21449)); less(t33270, get(q2_20616, NM(103), SITE(21450)), 1); })) ? get(q2_20616, NM(101), SITE(21446)) : get(q2_20616, NM(103), SITE(21447))); double free4_20618 = (equal(get(q2_20616, NM(83), SITE(21459)), TX(492)) ? 50.0 : ((equal(get(q2_20616, NM(83), SITE(21457)), TX(54)) || equal(get(q2_20616, NM(83), SITE(21458)), TX(55))) ? (less(side8_20594, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20616, NM(83), SITE(21456)), TX(623)) ? (less(side8_20594, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20616, NM(83), SITE(21455)), TX(616)) ? (truthy(({ const Value t33272 = ({ const Value t33271 = get(q2_20616, NM(493), SITE(21451)); !truthy(t33271) ? t33271 : Value(less(get(q2_20616, NM(493), SITE(21452)), Value(120.0), 1)); }); truthy(t33272) ? t33272 : Value(less(side8_20594, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20616, NM(83), SITE(21453)), TX(495)) || equal(get(q2_20616, NM(83), SITE(21454)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33274 = ({ const double t33273 = free4_20618; !truthy(t33273) ? Value(t33273) : Value(((num(get(q2_20616, NM(103), SITE(21460))) - free4_20618) < r4_20606)); }); !truthy(t33274) ? t33274 : Value(less(add(e_20617, Value(free4_20618)), Value(l_20605), 1)); }))) {
{
(void)(v_20609 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33281 = ({ const Value t33275 = v_20609; !truthy(t33275) ? t33275 : Value(!equal(kind3_20602, TX(1945))); }); !truthy(t33281) ? t33281 : Value((({ Value t33279 = ({ const Value t33276[] = {w_20592, Value((l_20605 + 10.0)), side8_20594}; call(G.outlook_1496, undefined, t33276, uint32_t(3)); }); Value t33280 = ({ const Value t33277[] = {w_20592, Value(((l_20605 + r4_20606) / 2.0)), side8_20594}; call(G.outlook_1496, undefined, t33277, uint32_t(3)); }); Jmax(Jmax(num(t33279), num(t33280)), num(({ const Value t33278[] = {w_20592, Value((r4_20606 - 10.0)), side8_20594}; call(G.outlook_1496, undefined, t33278, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20609 = null);
}
(void)({ const Value t33282 = M7_20607; ({ const Value t33283[] = {Value(key7_20608), v_20609}; invoke(t33282, NM(76), SITE(21461), t33283, uint32_t(2)); }); });
return v_20609;
}
// done2 80261
Value f2214(Box* l_21429, Value z0_21425, Value Q6_21264, Value c2_21252, Value PX_21253, Value X0_21266, Value dX_21268, Value PY_21254, Value P15_21269, double a2_21427, Value z1_21426, double b_21428) { 
if (less(lengthOf(l_21429->v, SITE(22274)), Value(1.0), 1)) {
{
(void)({ const Value t34618 = l_21429->v; ({ const Value t34619[] = {Value(function(w2215, "", 2, {z0_21425, Q6_21264, c2_21252, PX_21253, X0_21266, dX_21268, PY_21254, P15_21269, Value(a2_21427)}, 2))}; invoke(t34618, NM(21), SITE(22275), t34619, uint32_t(1)); }); });
for (Walk t34620(({ const Value t34621 = l_21429->v; invoke(t34621, NM(59), SITE(22276), nullptr, uint32_t(0)); })); t34620.next();) { Value i_21434 = t34620.now();
{
Value z_21435 = ({ const Value t34622[] = {element(Q6_21264, i_21434)}; call(z1_21426, undefined, t34622, uint32_t(1)); });
(void)({ const Value t34623 = c2_21252; ({ const Value t34624[] = {({ const Value t34625[] = {add(X0_21266, Value((num(i_21434) * num(dX_21268)))), z_21435}; call(PX_21253, undefined, t34625, uint32_t(2)); }), ({ const Value t34626[] = {add(element(P15_21269, i_21434), Value(b_21428)), z_21435}; call(PY_21254, undefined, t34626, uint32_t(2)); })}; invoke(t34623, NM(276), SITE(22277), t34624, uint32_t(2)); }); });
}
}
(void)({ const Value t34627 = c2_21252; invoke(t34627, NM(277), SITE(22278), nullptr, uint32_t(0)); });
}
}
(void)(l_21429->v = Value(array()));
return undefined;
}
// function 83597
Value w2349(const Call& c) { (void)c;     Value many4_23034 = c[0]; 
return made(SHAPE(3), {many4_23034});
}
// under_2 83705
Value w2361(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23106 = c.fn->held_()[0]; const double SP__23108 = num(c.fn->held_()[1]); const double N8_23107 = num(c.fn->held_()[2]); const Value Y2_23105 = c.fn->held_()[3];  Value p_23133 = c[0]; 
if (!truthy(p_23133)) {
return Value(9.0);
}
Value i_23134 = ({ const Value t38868[] = {Value(((num(element(p_23133, 0.0)) - num(x02_23106)) / SP__23108)), Value(0.0), Value((N8_23107 - 1.001))}; call(G.clamp4_264, undefined, t38868, uint32_t(3)); }); double j_23135 = double(i32(num(i_23134)) | i32(0.0));
return Value(({ double t38870 = (num(element(p_23133, 1.0)) - 2.0); (t38870 - num(({ const Value t38869[] = {element(Y2_23105, j_23135), element(Y2_23105, Jmin((N8_23107 - 1.0), (j_23135 + 1.0))), Value((num(i_23134) - j_23135))}; call(G.mix3_265, undefined, t38869, uint32_t(3)); }))); }));
}
// dust2 85209
Value f2472(Value X_23967, Value H7_23968, Value z_23969, Value dir_23970, Value n3_23971, Value long5_23972, Value tall2_23973, Value a0_23974, Value fast_23975, Box* f3_22146, Box* dz_22138, Box* time_22140, Box* c2_22125, Box* PX_22161, Box* PY_22162, Box* tone3_22226, Box* L5_22183, Box* here3_22153, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Box* ground8_22219, Box* airy2_22224, Value st6_22128) { Globals& G = *now_; if (missing(fast_23975)) fast_23975 = Value(5.0); 
double m3_23976 = (num(f3_22146->v) / num(add(z_23969, dz_22138->v)));
{ double j_23977 = 0.0;
for (; less(Value(j_23977), n3_23971, 0); (j_23977 = (j_23977 + 1.0))) {
{
double go4_23978 = ({ double t41183 = ((num(time_22140->v) * num(fast_23975)) / num(long5_23972)); (t41183 + (j_23977 / num(n3_23971))); }); Value a2_23979 = ({ Value t41186 = ({ const Value t41184[] = {Value(go4_23978)}; call(G.frac__2696, undefined, t41184, uint32_t(1)); }); add(t41186, Value((((num(({ const Value t41185[] = {Value(j_23977), Value(78.0), Value(std::floor(go4_23978))}; call(G.hash_268, undefined, t41185, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_23971)))); });
if ((less(a2_23979, Value(0.0), 0) || less(a2_23979, Value(1.0), 1))) {
continue;
}
double X12_23980 = (num(X_23967) - ((num(dir_23970) * num(a2_23979)) * num(long5_23972)));
double r4_23981 = (({ double t41188 = Jmin(0.9, (0.12 + (num(tall2_23973) * 0.5))); (t41188 + ({ double t41187 = (num(tall2_23973) * 0.7); (t41187 * Jpow(num(a2_23979), 0.7)); })); }) * m3_23976);
for (Walk t41189(listed({Value(0.0), Value(1.0), Value(2.0)})); t41189.next();) { Value e_23982 = t41189.now();
(void)({ Value t41200 = c2_22125->v; double t41201 = ({ Value t41190 = f2588(Value(X12_23980), z_23969, carX_22156, s2_22148, f3_22146, dz_22138); (num(t41190) - (((((num(dir_23970) * num(e_23982)) * num(long5_23972)) / num(n3_23971)) / 3.0) * m3_23976)); }); double t41202 = ({ double t41194 = f2589(({ const Value t41191[] = {Value(X12_23980)}; call(H7_23968, undefined, t41191, uint32_t(1)); }), z_23969, yh_22158, H0_22155, f3_22146, dz_22138); (t41194 - Jmax((r4_23981 * 0.72), ((0.35 + ({ double t41193 = (num(a2_23979) * num(tall2_23973)); (t41193 * (0.55 + (0.5 * num(({ const Value t41192[] = {Value(j_23977), e_23982, Value(77.0)}; call(G.hash_268, undefined, t41192, uint32_t(3)); }))))); })) * m3_23976))); }); double t41203 = (r4_23981 * (1.0 - (0.14 * num(e_23982)))); Value t41204 = ({ const Value t41195[] = {f2609(z_23969, undefined, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), ({ const Value t41196[] = {get(L5_22183->v, NM(579), SITE(26093)), G.WARM11_2642, Value(0.15)}; call(G.mixc3_2567, undefined, t41196, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2567, undefined, t41195, uint32_t(3)); }); double t41205 = ({ double t41199 = ({ double t41198 = ({ double t41197 = (num(a0_23974) * 0.85); (t41197 * (1.0 - num(a2_23979))); }); (t41198 * Jmin(1.0, (num(a2_23979) * 14.0))); }); (t41199 * (1.0 - num(get(here3_22153->v, NM(754), SITE(26094))))); }); f425(t41200, Value(t41201), Value(t41202), t41203, t41204, Value(t41205), add(Value(j_23977), e_23982)); });
}
}
} }
return undefined;
}
Value w2472(const Call& c) { (void)c; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22128 = c.fn->held_()[15]; return Value(f2472(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22146, dz_22138, time_22140, c2_22125, PX_22161, PY_22162, tone3_22226, L5_22183, here3_22153, carX_22156, s2_22148, yh_22158, H0_22155, ground8_22219, airy2_22224, st6_22128)); }
// posts3 85907
Value f2523(Value far8_24275, Value hold4_24276, Box* offAt_22380, Box* X0_22261, Box* X1_22262, Value world_22127, Box* blocked_22283, Box* land2_22143, Box* stop2_22281, Box* near14_22277, Box* f3_22146, Box* dz_22138, Box* PX_22161, Box* PY_22162, Box* hot3_22377, Box* smear_22227, Box* mo_22132, Box* own9_22133, Box* long4_22379, Box* stage2_22402, Box* tunnels_22279, Box* stations_22280, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* c2_22125, Value box11_22126, Box* right2_22160, Box* s2_22148, Box* v_22135, Box* vel_22134, Box* k_22145, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* L5_22183, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* clearOf_22284, Box* kit__22233, Box* carX_22156, Box* highK_22194) { Globals& G = *now_; 
if (truthy(({ const Value t41940 = hold4_24276; !truthy(t41940) ? t41940 : Value(!truthy(offAt_22380->v)); }))) {
return undefined;
}
{ double k2_24277 = std::floor(((num(X0_22261->v) - 4.0) / 100.0));
for (; ({ double t41942 = (k2_24277 * 100.0); less(Value(t41942), add(X1_22262->v, Value(4.0)), 0); }); (k2_24277 = (k2_24277 + 1.0))) {
for (Walk t41943(f887(world_22127, k2_24277)); t41943.next();) { Value e_24278 = t41943.now();
{
Value X_24279 = get(e_24278, NM(477), SITE(26513));
if (truthy(({ const Value t41959 = ({ const Value t41956 = ({ const Value t41952 = ({ const Value t41948 = ({ const Value t41947 = ({ const bool t41946 = (less(X_24279, Value((num(X0_22261->v) - 4.0)), 0) || less(X_24279, add(X1_22262->v, Value(4.0)), 1)); t41946 ? Value(t41946) : ({ const Value t41945 = get(e_24278, NM(271), SITE(26514)); !truthy(t41945) ? t41945 : Value(({ Value t41944 = get(e_24278, NM(271), SITE(26515)); !equal(t41944, Value((truthy(far8_24275) ? (-1.0) : 1.0))); })); }); }); truthy(t41947) ? t41947 : Value(f2645(X_24279, tunnels_22279, stations_22280)); }); truthy(t41948) ? t41948 : f2694(X_24279, near14_22277); }); truthy(t41952) ? t41952 : ({ const Value t41951 = far8_24275; !truthy(t41951) ? t41951 : Value(less(({ const Value t41949 = get(land2_22143->v, NM(271), SITE(26516)); ({ const Value t41950[] = {X_24279, Value((-1.0))}; invoke(t41949, NM(1504), SITE(26517), t41950, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t41956) ? t41956 : ({ const Value t41955 = ({ const bool t41953 = !truthy(far8_24275); !t41953 ? Value(t41953) : stop2_22281->v; }); !truthy(t41955) ? t41955 : Value(({ double t41954 = std::fabs((num(X_24279) - num(get(stop2_22281->v, NM(103), SITE(26518))))); less(Value(t41954), add(get(G.STOP_1480, NM(123), SITE(26519)), Value(8.0)), 0); })); }); }); truthy(t41959) ? t41959 : ({ const Value t41957 = near14_22277->v; ({ const Value t41958[] = {Value(function(w2524, "", 1, {X_24279}, 2))}; invoke(t41957, NM(73), SITE(26520), t41958, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24280 = ({ const Value t41960 = world_22127; ({ const Value t41961[] = {X_24279}; invoke(t41960, NM(497), SITE(26521), t41961, uint32_t(1)); }); }); Value rail5_24281 = ({ const Value t41964 = far8_24275; !truthy(t41964) ? t41964 : ({ const Value t41962 = get(land2_22143->v, NM(271), SITE(26522)); ({ const Value t41963[] = {X_24279, Value((-1.0))}; invoke(t41962, NM(763), SITE(26523), t41963, uint32_t(2)); }); }); });
if (truthy(({ const Value t41966 = ({ const Value t41965 = rail5_24281; !truthy(t41965) ? t41965 : Value(equal(get(e_24278, NM(83), SITE(26524)), TX(761))); }); !truthy(t41966) ? t41966 : Value(!truthy(get(e_24278, NM(34), SITE(26525)))); }))) {
continue;
}
Value z_24282 = (truthy(far8_24275) ? ({ Value t41970 = ({ const Value t41967[] = {q__24280}; call(G.farOf_299, undefined, t41967, uint32_t(1)); }); add(t41970, (truthy(rail5_24281) ? Value((num(({ const Value t41968[] = {q__24280, Value((-1.0))}; call(G.railOff_1992, undefined, t41968, uint32_t(2)); })) - 0.12)) : ({ const Value t41969[] = {q__24280, Value((-1.0))}; call(G.postOff_1993, undefined, t41969, uint32_t(2)); }))); }) : Value(({ Value t41973 = ({ const Value t41971[] = {q__24280}; call(G.nearOf_298, undefined, t41971, uint32_t(1)); }); (num(t41973) - Jmin(1.7, num(({ const Value t41972[] = {q__24280, Value(1.0)}; call(G.postOff_1993, undefined, t41972, uint32_t(2)); })))); }))); double m3_24283 = (num(f3_22146->v) / num(add(z_24282, dz_22138->v))); Value draw5_24284 = Value(function(w2525, "draw5", 0, {e_24278, Value(reinterpret_cast<uint64_t>(PX_22161), 0), X_24279, z_24282, Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(m3_24283), far8_24275, Value(reinterpret_cast<uint64_t>(hot3_22377), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(highK_22194), 0)}, 2)); bool ours3_24285 = (equal(offAt_22380->v, Value((truthy(far8_24275) ? (-1.0) : 1.0))) && ({ double t41974 = std::fabs((num(X_24279) - num(own9_22133->v))); (t41974 < ((num(long4_22379->v) / 2.0) + 0.9)); }));
if ((truthy(hold4_24276) ? ours3_24285 : !ours3_24285)) {
{
if (!truthy(hold4_24276)) {
(void)f2525(e_24278, PX_22161, X_24279, z_24282, PY_22162, world_22127, m3_24283, far8_24275, hot3_22377, smear_22227, mo_22132, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233, carX_22156, highK_22194);
} else {
if (((std::fabs((num(z_24282) - num(hold4_24276))) > 1.0) || ({ double t41975 = std::fabs((num(X_24279) - num(own9_22133->v))); (t41975 > ((num(long4_22379->v) / 2.0) + 0.3)); }))) {
(void)({ const Value t41976 = stage2_22402->v; ({ const Value t41977[] = {listed({z_24282, draw5_24284})}; invoke(t41976, NM(2), SITE(26526), t41977, uint32_t(1)); }); });
}
}
}
}
}
}
} }
return undefined;
}
Value w2523(const Call& c) { (void)c; Box* offAt_22380 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22127 = c.fn->held_()[3]; Box* blocked_22283 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* hot3_22377 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* long4_22379 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stage2_22402 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* tunnels_22279 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* stations_22280 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22128 = c.fn->held_()[20]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box11_22126 = c.fn->held_()[29]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* highK_22194 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2523(c[0], c[1], offAt_22380, X0_22261, X1_22262, world_22127, blocked_22283, land2_22143, stop2_22281, near14_22277, f3_22146, dz_22138, PX_22161, PY_22162, hot3_22377, smear_22227, mo_22132, own9_22133, long4_22379, stage2_22402, tunnels_22279, stations_22280, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, s2_22148, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233, carX_22156, highK_22194)); }
// function 86313
Value w2702(const Call& c) { (void)c;   const Value sign4_22385 = c.fn->held_()[0]; const Value i_25213 = c.fn->held_()[1]; Box* hot3_22377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22127 = c.fn->held_()[3]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22126 = c.fn->held_()[7]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* board10_22383 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st6_22128 = c.fn->held_()[13]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[83].b);   
return f2530(i_25213, hot3_22377->v, world_22127, f3_22146, dz_22138, PX_22161, box11_22126, right2_22160, L5_22183, c2_22125, near14_22277, board10_22383, st6_22128, PY_22162, line10_22222, pale2_22221, smear_22227, RG_22139, land2_22143, carX_22156, s2_22148, yh_22158, H0_22155, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
// pinewood 91987
Value f2865(Value K2_26276, Value n3_26277, Value z_26278, Value i0_26279, Value N8_26280, Value x02_26281, Value dx_26282, Value SP_26283, Value Y_26284) { Globals& G = *now_; 
const Value t45878 = K2_26276; needObject(t45878); Value c2_26285 = get(t45878, NM(186), SITE(29067)); Value css12_26286 = get(t45878, NM(555), SITE(29068)); Value L5_26287 = get(t45878, NM(207), SITE(29069)); Value sd_26288 = get(get(K2_26276, NM(500), SITE(29070)), NM(492), SITE(29071)); double m3_26289 = ({ Value t45879 = get(K2_26276, NM(116), SITE(29072)); (num(t45879) / num(add(z_26278, get(K2_26276, NM(587), SITE(29073))))); }); Value on14_26290 = ({ const Value t45880[] = {K2_26276, TX(2101)}; call(G.share3_2905, undefined, t45880, uint32_t(2)); }); Value d_26291 = Value(array());
{ double i_26292 = 0.0;
for (; less(Value(i_26292), N8_26280, 0); (i_26292 = (i_26292 + 1.0))) {
{
double X_26293 = (num(add(i0_26279, Value(i_26292))) * num(dx_26282));
(void)({ const Value t45882 = d_26291; ({ const Value t45883[] = {((less(({ const Value t45887[] = {Value(X_26293)}; call(on14_26290, undefined, t45887, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45890 = element(Y_26284, i_26292); less(t45890, ({ const Value t45888 = K2_26276; ({ const Value t45889[] = {add(get(G.LEVEL5_2894, NM(1653), SITE(29074)), Value(1.0)), z_26278}; invoke(t45888, NM(593), SITE(29075), t45889, uint32_t(2)); }); }), 0); })) ? add(({ Value t45886 = ({ const Value t45884[] = {sd_26288, add(Value(1820.0), n3_26277), Value((X_26293 / (num(z_26278) * 0.34)))}; call(G.noise_269, undefined, t45884, uint32_t(3)); }); add(t45886, Value((0.5 * num(({ const Value t45885[] = {sd_26288, add(Value(1825.0), n3_26277), Value((X_26293 / (num(z_26278) * 0.1)))}; call(G.noise_269, undefined, t45885, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45882, NM(2), SITE(29076), t45883, uint32_t(1)); }); });
}
} }
(void)({ const Value t45891 = c2_26285; invoke(t45891, NM(119), SITE(29077), nullptr, uint32_t(0)); });
(void)({ const Value t45892[] = {N8_26280, Value(function(w2866, "", 1, {d_26291}, 2)), Value(function(w2867, "", 2, {c2_26285, x02_26281, SP_26283, Y_26284, d_26291, sd_26288, i0_26279, Value(m3_26289), K2_26276, z_26278}, 2))}; call(G.runs_2920, undefined, t45892, uint32_t(3)); });
(void)({ const Value t45900 = ({ const Value t45893[] = {({ const Value t45894 = K2_26276; ({ const Value t45895[] = {z_26278, ({ const Value t45896 = K2_26276; ({ const Value t45897[] = {({ const Value t45898 = L5_26287; ({ const Value t45899[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45898, NM(193), SITE(29078), t45899, uint32_t(1)); }); }), Value(0.45)}; invoke(t45896, NM(584), SITE(29079), t45897, uint32_t(2)); }); })}; invoke(t45894, NM(372), SITE(29080), t45895, uint32_t(2)); }); })}; call(css12_26286, undefined, t45893, uint32_t(1)); }); set(c2_26285, NM(27), t45900, SITE(29081)); t45900; });
(void)({ const Value t45901 = c2_26285; invoke(t45901, NM(204), SITE(29082), nullptr, uint32_t(0)); });
return undefined;
}
// fire2 97989
Value f2998(Value K2_27126, Value P15_27127, double x_27128, double k_27129) { Globals& G = *now_; if (missing(k_27129)) k_27129 = 1.0; 
const Value t47770 = K2_27126; needObject(t47770); Value c2_27130 = get(t47770, NM(186), SITE(30158)); Value L5_27131 = get(t47770, NM(207), SITE(30159)); Value time_27132 = get(t47770, NM(502), SITE(30160)); double t_27133 = ((num(time_27132) * 7.0) + (x_27128 * 3.0));
{
double a2_27134 = ((0.14 + (0.3 * num(get(L5_27131, NM(65), SITE(30161))))) * (0.85 + (0.15 * std::sin(t_27133))));
(void)({ const Value t47771 = c2_27130; invoke(t47771, NM(35), SITE(30162), nullptr, uint32_t(0)); });
(void)({ const Value t47772 = c2_27130; ({ const Value t47773[] = {({ const Value t47774 = P15_27127; ({ const Value t47775[] = {Value(x_27128)}; invoke(t47774, NM(477), SITE(30163), t47775, uint32_t(1)); }); }), ({ const Value t47776 = P15_27127; ({ const Value t47777[] = {Value(0.05)}; invoke(t47776, NM(560), SITE(30164), t47777, uint32_t(1)); }); })}; invoke(t47772, NM(187), SITE(30165), t47773, uint32_t(2)); }); });
(void)({ const Value t47778 = c2_27130; ({ const Value t47779[] = {Value(1.0), Value(0.13)}; invoke(t47778, NM(188), SITE(30166), t47779, uint32_t(2)); }); });
(void)({ const Value t47780[] = {K2_27126, Value(0.0), Value(0.0), Value(((5.5 * k_27129) * num(get(P15_27127, NM(302), SITE(30167))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27134)}; call(G.glow2_2838, undefined, t47780, uint32_t(6)); });
(void)({ const Value t47781 = c2_27130; invoke(t47781, NM(40), SITE(30168), nullptr, uint32_t(0)); });
(void)({ const Value t47782[] = {K2_27126, ({ const Value t47783 = P15_27127; ({ const Value t47784[] = {Value(x_27128)}; invoke(t47783, NM(477), SITE(30169), t47784, uint32_t(1)); }); }), ({ const Value t47785 = P15_27127; ({ const Value t47786[] = {Value((0.9 * k_27129))}; invoke(t47785, NM(560), SITE(30170), t47786, uint32_t(1)); }); }), Value(((1.5 * k_27129) * num(get(P15_27127, NM(302), SITE(30171))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27134 * 0.8))}; call(G.glow2_2838, undefined, t47782, uint32_t(6)); });
}
(void)({ const Value t47787 = P15_27127; ({ const Value t47788[] = {listed({listed({listed({Value((x_27128 - (0.5 * k_27129))), Value(0.02)}), listed({Value((x_27128 + (0.4 * k_27129))), Value(0.2)})}), listed({listed({Value((x_27128 + (0.5 * k_27129))), Value(0.02)}), listed({Value((x_27128 - (0.35 * k_27129))), Value(0.2)})})}), ({ const Value t47789 = K2_27126; ({ const Value t47790[] = {({ const Value t47791 = K2_27126; ({ const Value t47792[] = {({ const Value t47793 = get(K2_27126, NM(207), SITE(30172)); ({ const Value t47794[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47793, NM(193), SITE(30173), t47794, uint32_t(1)); }); }), get(get(K2_27126, NM(207), SITE(30174)), NM(104), SITE(30175)), Value(0.2)}; invoke(t47791, NM(556), SITE(30176), t47792, uint32_t(3)); }); })}; invoke(t47789, NM(555), SITE(30177), t47790, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27127, NM(302), SITE(30178))))))}; invoke(t47787, NM(210), SITE(30179), t47788, uint32_t(3)); }); });
for (Walk t47795(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47795.next();) { const Value t47796 = listOf(t47795.now()); Value a2_27135 = element(t47796, 0.0); Value h4_27136 = element(t47796, 1.0); Value w_27137 = element(t47796, 2.0); Value col_27138 = element(t47796, 3.0);
{
double H7_27139 = ({ double t47797 = (num(h4_27136) * k_27129); (t47797 * (0.8 + (0.25 * std::sin((t_27133 + (num(a2_27135) * 30.0)))))); }); double W9_27140 = (num(w_27137) * k_27129);
(void)({ const Value t47798 = P15_27127; ({ const Value t47799[] = {listed({listed({Value((num(add(Value(x_27128), a2_27135)) - W9_27140)), Value(0.1)}), listed({Value((num(add(Value(x_27128), a2_27135)) - (W9_27140 * 0.7))), Value((H7_27139 * 0.5))}), listed({({ Value t47800 = add(Value(x_27128), a2_27135); add(t47800, Value((0.05 * std::sin(((t_27133 * 1.3) + (num(a2_27135) * 9.0)))))); }), Value((H7_27139 + 0.1))}), listed({add(add(Value(x_27128), a2_27135), Value((W9_27140 * 0.8))), Value((H7_27139 * 0.45))}), listed({add(add(Value(x_27128), a2_27135), Value(W9_27140)), Value(0.1)})}), ({ const Value t47801 = K2_27126; ({ const Value t47802[] = {col_27138, Value(0.9)}; invoke(t47801, NM(555), SITE(30180), t47802, uint32_t(2)); }); }), Value(false)}; invoke(t47798, NM(562), SITE(30181), t47799, uint32_t(3)); }); });
}
}
if (less(get(L5_27131, NM(65), SITE(30182)), Value(0.01), 1)) {
{ double j_27141 = 0.0;
for (; (j_27141 < 5.0); (j_27141 = (j_27141 + 1.0))) {
{
Value u_27142 = f417(time_27132, 0.5, j_27141, Value(5.0), undefined);
(void)({ const Value t47807 = ({ const Value t47804 = K2_27126; ({ const Value t47805[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47806 = ((1.0 - num(u_27142)) * 0.8); (t47806 * num(get(L5_27131, NM(65), SITE(30183)))); }))}; invoke(t47804, NM(555), SITE(30184), t47805, uint32_t(2)); }); }); set(c2_27130, NM(27), t47807, SITE(30185)); t47807; });
(void)({ const Value t47808 = c2_27130; ({ const Value t47809[] = {({ const Value t47810 = P15_27127; ({ const Value t47811[] = {Value((x_27128 + (0.3 * std::sin(({ double t47812 = (j_27141 * 5.0); (t47812 + (num(u_27142) * 4.0)); })))))}; invoke(t47810, NM(477), SITE(30186), t47811, uint32_t(1)); }); }), ({ const Value t47813 = P15_27127; ({ const Value t47814[] = {Value((0.5 + ((num(u_27142) * 2.4) * k_27129)))}; invoke(t47813, NM(560), SITE(30187), t47814, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47808, NM(46), SITE(30188), t47809, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 99676
Value w3037(const Call& c) { (void)c;   const Value c2_27361 = c.fn->held_()[0];  const Value t48409 = listOf(c[0]); Value x_27397 = element(t48409, 0.0); Value y_27398 = element(t48409, 1.0); Value e_27399 = c[1]; 
return ({ const Value t48410 = c2_27361; const Value t48411 = element(t48410, (truthy(e_27399) ? TX(257) : TX(258))); ({ const Value t48412[] = {x_27397, y_27398}; call(t48411, t48410, t48412, uint32_t(2)); }); });
}
// function 100170
Value w3065(const Call& c) { (void)c;     Value q2_27677 = c[0]; 
return add(q2_27677, Value(((250.0 - num(q2_27677)) * 0.35)));
}
// function 101191
Value w3101(const Call& c) { (void)c;   const Value c2_27845 = c.fn->held_()[0];   
return ({ const Value t49372 = c2_27845; invoke(t49372, NM(204), SITE(31156), nullptr, uint32_t(0)); });
}
// fronts7 103245
Value f3165(Value K2_28461) { Globals& G = *now_; 
const Value t50595 = K2_28461; needObject(t50595); Value world_28462 = get(t50595, NM(500), SITE(31869)); Value right2_28463 = get(t50595, NM(595), SITE(31870)); Value box11_28464 = get(t50595, NM(476), SITE(31871)); Value PX_28465 = get(t50595, NM(592), SITE(31872)); Value PY_28466 = get(t50595, NM(593), SITE(31873)); Value f3_28467 = get(t50595, NM(116), SITE(31874)); Value dz_28468 = get(t50595, NM(587), SITE(31875)); Value s2_28469 = get(t50595, NM(103), SITE(31876)); Value around2_28470 = get(t50595, NM(450), SITE(31877)); Value clearOf_28471 = get(t50595, NM(598), SITE(31878)); Value c2_28472 = get(t50595, NM(186), SITE(31879)); double z_28473 = 60.0; double m3_28474 = (num(f3_28467) / num(add(Value(z_28473), dz_28468))); double G23_28475 = 5.2; double a2_28476 = std::floor(((num(s2_28469) - ((({ Value t50597 = ({ const Value t50596[] = {s2_28469, Value(z_28473)}; call(PX_28465, undefined, t50596, uint32_t(2)); }); (num(t50597) - num(get(box11_28464, NM(7), SITE(31880)))); }) + 40.0) / m3_28474)) / G23_28475)); double b_28477 = std::ceil((num(add(s2_28469, Value((((num(right2_28463) - num(({ const Value t50598[] = {s2_28469, Value(z_28473)}; call(PX_28465, undefined, t50598, uint32_t(2)); }))) + 40.0) / m3_28474)))) / G23_28475)); Value mat5_28478 = ({ const Value t50599[] = {K2_28461}; call(G.near6_3183, undefined, t50599, uint32_t(1)); }); Value ink2_28479 = ({ const Value t50600 = K2_28461; ({ const Value t50601[] = {get(K2_28461, NM(49), SITE(31881)), Value(0.7)}; invoke(t50600, NM(555), SITE(31882), t50601, uint32_t(2)); }); }); Value wide4_28480 = made(SHAPE(531), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50602 = 0.9; set(c2_28472, NM(290), Value(t50602), SITE(31883)); t50602; });
(void)({ const Value t50603 = ink2_28479; set(c2_28472, NM(289), t50603, SITE(31884)); t50603; });
{ Box* i_28481 = box(Value(a2_28476));
for (bool t50604 = false;; t50604 = true) { if (t50604) { i_28481 = box(i_28481->v); (i_28481->v = Value((num(i_28481->v) + 1.0)));
 } if (!less(i_28481->v, Value(b_28477), 2)) break;
{
double X_28482 = (num(i_28481->v) * G23_28475); Value r4_28483 = Value(function(w3166, "r4", 1, {world_28462, Value(reinterpret_cast<uint64_t>(i_28481), 0)}, 2)); Value t_28484 = ({ const Value t50605[] = {K2_28461, Value(X_28482)}; call(G.homeAt_1029, undefined, t50605, uint32_t(2)); });
if (truthy(({ const bool t50609 = ((!truthy(t_28484) || less(f3166(Value(0.0), world_28462, i_28481), Value(0.9), 1)) || !truthy(({ const Value t50606[] = {Value((X_28482 + 2.6)), Value(24.0)}; call(clearOf_28471, undefined, t50606, uint32_t(2)); }))); t50609 ? Value(t50609) : ({ const Value t50607 = around2_28470; ({ const Value t50608[] = {Value(function(w3167, "", 1, {Value(X_28482), wide4_28480}, 2))}; invoke(t50607, NM(73), SITE(31885), t50608, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50615 = ({ const Value t50610[] = {K2_28461, ({ const Value t50611[] = {Value(X_28482), Value(z_28473)}; call(PX_28465, undefined, t50611, uint32_t(2)); }), add(({ const Value t50612[] = {({ const Value t50613 = world_28462; ({ const Value t50614[] = {Value((X_28482 + 2.6))}; invoke(t50613, NM(42), SITE(31886), t50614, uint32_t(1)); }); }), Value(z_28473)}; call(PY_28466, undefined, t50612, uint32_t(2)); }), Value(2.0)), Value(m3_28474), ink2_28479}; call(G.pen5_3186, undefined, t50610, uint32_t(5)); }); f3168(K2_28461, t50615, r4_28483, mat5_28478, i_28481->v, G23_28475, Value(X_28482)); });
}
} }
(void)f3170(K2_28461);
return undefined;
}
Value w3165(const Call& c) { (void)c;  return Value(f3165(c[0])); }
// function 103636
Value w3177(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28585 = c.fn->held_()[0]; const double a2_28586 = num(c.fn->held_()[1]); const double w_28597 = num(c.fn->held_()[2]); const Value h4_28587 = c.fn->held_()[3]; const Value K2_28584 = c.fn->held_()[4];  Value d_28614 = c[0]; Value share9_28615 = c[1]; 
return ({ const Value t50945 = P15_28585; ({ const Value t50946[] = {listed({listed({Value((a2_28586 - ({ double t50947 = ((num(d_28614) * w_28597) * 0.3); (t50947 * num(get(P15_28585, NM(370), SITE(32051)))); }))), Value(0.0)}), listed({Value((a2_28586 - ({ double t50948 = ((num(d_28614) * w_28597) * 0.3); (t50948 * num(get(P15_28585, NM(370), SITE(32052)))); }))), Value((num(h4_28587) * 0.4))}), listed({Value((a2_28586 - ({ double t50949 = ((num(d_28614) * w_28597) * 0.05); (t50949 * num(get(P15_28585, NM(370), SITE(32053)))); }))), Value((num(h4_28587) * 0.7))}), listed({Value((a2_28586 - ({ double t50950 = ((num(d_28614) * w_28597) * 0.5); (t50950 * num(get(P15_28585, NM(370), SITE(32054)))); }))), Value((num(h4_28587) * 0.42))}), listed({Value((a2_28586 - ({ double t50951 = ((num(d_28614) * w_28597) * 0.84); (t50951 * num(get(P15_28585, NM(370), SITE(32055)))); }))), Value((num(h4_28587) * 0.3))}), listed({Value((a2_28586 - ({ double t50952 = ((num(d_28614) * w_28597) * 0.84); (t50952 * num(get(P15_28585, NM(370), SITE(32056)))); }))), Value(0.0)})}), ({ const Value t50953[] = {K2_28584, Value(((0.14 * num(get(get(K2_28584, NM(207), SITE(32057)), NM(575), SITE(32058)))) * num(share9_28615)))}; call(G.shade7_3267, undefined, t50953, uint32_t(2)); }), Value(false)}; invoke(t50945, NM(562), SITE(32059), t50946, uint32_t(3)); }); });
}
// function 109707
Value w3288(const Call& c) { (void)c;     Value b_29641 = c[0]; 
return ({ const Value t53165 = get(b_29641, NM(137), SITE(33248)); !truthy(t53165) ? t53165 : Value(less(get(b_29641, NM(85), SITE(33249)), Value(1450.0), 1)); });
}
// function 111606
Value w3336(const Call& c) { (void)c;   const Value G23_30031 = c.fn->held_()[0];  Value __30059 = c[0]; Value e_30060 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_30060) * (num(G23_30031) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_30060) * (num(G23_30031) - 0.2)) / 24.0))), Value(0.95)})});
}
// id 116849
double f3419(Value k_30845, Value Q6_30832, Value i_30838) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55858[] = {get(Q6_30832, NM(492), SITE(34821)), add(Value(7950.0), k_30845), i_30838}; call(G.hash_268, undefined, t55858, uint32_t(3)); }))));
}
// function 116851
Value w3421(const Call& c) { (void)c;     Value v_30848 = c[0]; 
return Value((num(v_30848) * 0.7));
}
// r4 117044
Value f3442(double n3_30992, Value Q6_30980, double z_30981, Box* i_30987) { Globals& G = *now_; 
return ({ const Value t56143[] = {get(Q6_30980, NM(492), SITE(35024)), Value((7140.0 + n3_30992)), Value(double(i32(z_30981) | i32(0.0))), i_30987->v}; call(G.hash_268, undefined, t56143, uint32_t(4)); });
}
// function 117559
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31266 = c.fn->held_()[0]; const double X_31342 = num(c.fn->held_()[1]); const double z_31344 = num(c.fn->held_()[2]); const double sd_31345 = num(c.fn->held_()[3]); const Value seen4_31264 = c.fn->held_()[4]; const Value K2_31254 = c.fn->held_()[5]; const Value Q6_31255 = c.fn->held_()[6];   
return f3479(TX(2315), Value(X_31342), Value(z_31344), Value(4.0), Value(1.0), Value(double(i32(sd_31345) & i32(7.0))), G.PLANTER_3718, seen4_31264, K2_31254, Q6_31255);
}
// function 117603
Value w3506(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1];   
return f3428(K2_31254, Q6_31255, 46.3);
}
// function 117638
Value w3515(const Call& c) { (void)c;   const double end2_31401 = num(c.fn->held_()[0]);  Value p_31404 = c[0]; 
return listed({Value((num(element(p_31404, 0.0)) * end2_31401)), element(p_31404, 1.0)});
}
// function 117713
Value w3529(const Call& c) { (void)c;   const Value K2_31433 = c.fn->held_()[0]; const Value Q6_31434 = c.fn->held_()[1];   
return f3539(K2_31433, Q6_31434, 51.4, (-1.0), 3.6, 96.0);
}
// pave 118380
Value f3588(Value K2_31904, Value h4_31905) { Globals& G = *now_; 
const Value t58448 = K2_31904; needObject(t58448); Value c2_31906 = get(t58448, NM(186), SITE(36388)); Value PX_31907 = get(t58448, NM(592), SITE(36389)); Value PY_31908 = get(t58448, NM(593), SITE(36390)); Value world_31909 = get(t58448, NM(500), SITE(36391)); Value bot_31910 = get(t58448, NM(591), SITE(36392)); Value L5_31911 = get(t58448, NM(207), SITE(36393));
if (({ double t58451 = ({ Value t58449 = get(h4_31905, NM(129), SITE(36394)); Jmin(num(t58449), num(get(K2_31904, NM(499), SITE(36395)))); }); (t58451 <= ({ Value t58450 = get(h4_31905, NM(60), SITE(36396)); Jmax(num(t58450), num(get(K2_31904, NM(498), SITE(36397)))); })); })) {
return undefined;
}
if (equal(get(h4_31905, NM(83), SITE(36398)), TX(273))) {
{
(void)({ const Value t58452 = c2_31906; invoke(t58452, NM(35), SITE(36399), nullptr, uint32_t(0)); });
for (Walk t58453(get(K2_31904, NM(450), SITE(36400))); t58453.next();) { Value q2_31912 = t58453.now();
{
if ((((!equal(get(q2_31912, NM(83), SITE(36401)), TX(54)) && !equal(get(q2_31912, NM(83), SITE(36402)), TX(55))) || ({ Value t58454 = get(q2_31912, NM(103), SITE(36403)); less(t58454, get(h4_31905, NM(60), SITE(36404)), 0); })) || ({ Value t58455 = get(q2_31912, NM(103), SITE(36405)); less(t58455, get(h4_31905, NM(129), SITE(36406)), 1); }))) {
continue;
}
double R6_31913 = 222.0; double n3_31914 = 74.0;
if ((({ Value t58456 = add(get(q2_31912, NM(103), SITE(36407)), Value(R6_31913)); less(t58456, get(K2_31904, NM(498), SITE(36408)), 0); }) || ({ double t58457 = (num(get(q2_31912, NM(103), SITE(36409))) - R6_31913); less(Value(t58457), get(K2_31904, NM(499), SITE(36410)), 1); }))) {
continue;
}
(void)({ const Value t58458 = c2_31906; invoke(t58458, NM(119), SITE(36411), nullptr, uint32_t(0)); });
(void)({ const Value t58459 = c2_31906; ({ const Value t58460[] = {Value((num(get(get(K2_31904, NM(476), SITE(36412)), NM(7), SITE(36413))) - 40.0)), Value((num(get(get(K2_31904, NM(476), SITE(36414)), NM(8), SITE(36415))) - 40.0)), Value((({ Value t58461 = get(K2_31904, NM(595), SITE(36416)); (num(t58461) - num(get(get(K2_31904, NM(476), SITE(36417)), NM(7), SITE(36418)))); }) + 80.0)), Value(((num(bot_31910) - num(get(get(K2_31904, NM(476), SITE(36419)), NM(8), SITE(36420)))) + 80.0))}; invoke(t58459, NM(120), SITE(36421), t58460, uint32_t(4)); }); });
(void)({ const Value t58462 = c2_31906; ({ const Value t58463[] = {({ const Value t58464[] = {Value((num(get(q2_31912, NM(103), SITE(36422))) - R6_31913)), Value(28.2)}; call(PX_31907, undefined, t58464, uint32_t(2)); }), ({ const Value t58465[] = {({ const Value t58466 = world_31909; ({ const Value t58467[] = {Value((num(get(q2_31912, NM(103), SITE(36423))) - R6_31913))}; invoke(t58466, NM(42), SITE(36424), t58467, uint32_t(1)); }); }), Value(28.2)}; call(PY_31908, undefined, t58465, uint32_t(2)); })}; invoke(t58462, NM(326), SITE(36425), t58463, uint32_t(2)); }); });
{ double i_31918 = 0.0;
for (; (i_31918 <= n3_31914); (i_31918 = (i_31918 + 1.0))) {
(void)f3589(Value(({ double t58469 = (num(get(q2_31912, NM(103), SITE(36426))) - R6_31913); (t58469 + (((2.0 * R6_31913) * i_31918) / n3_31914)); })), 28.2, c2_31906, PX_31907, PY_31908, world_31909);
} }
{ double i_31919 = n3_31914;
for (; (i_31919 >= 0.0); (i_31919 = (i_31919 - 1.0))) {
{
double d_31920 = ((-R6_31913) + (((2.0 * R6_31913) * i_31919) / n3_31914));
(void)({ Value t58472 = add(get(q2_31912, NM(103), SITE(36427)), Value(d_31920)); f3589(t58472, Jmin(28.2, num(({ const Value t58471[] = {Value(d_31920)}; call(G.tarmac_2022, undefined, t58471, uint32_t(1)); }))), c2_31906, PX_31907, PY_31908, world_31909); });
}
} }
(void)({ const Value t58473 = c2_31906; invoke(t58473, NM(277), SITE(36428), nullptr, uint32_t(0)); });
(void)({ const Value t58474 = c2_31906; ({ const Value t58475[] = {TX(194)}; invoke(t58474, NM(121), SITE(36429), t58475, uint32_t(1)); }); });
}
}
}
}
{
double a2_31921 = ({ Value t58476 = get(h4_31905, NM(60), SITE(36430)); Jmax(num(t58476), num(get(K2_31904, NM(498), SITE(36431)))); }); double b_31922 = ({ Value t58477 = get(h4_31905, NM(129), SITE(36432)); Jmin(num(t58477), num(get(K2_31904, NM(499), SITE(36433)))); });
if ((b_31922 <= a2_31921)) {
return undefined;
}
double zb_31923 = ({ double t58479 = Jmax(4.0, ({ double t58478 = (4.6 * num(get(K2_31904, NM(116), SITE(36434)))); (t58478 / Jmax(1.0, (num(bot_31910) - num(get(K2_31904, NM(856), SITE(36435)))))); })); (t58479 - num(get(K2_31904, NM(587), SITE(36436)))); }); Value col_31924 = ({ Value t58480 = made(SHAPE(578), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58480, get(h4_31905, NM(83), SITE(36437))); }); double n3_31925 = Jmax(2.0, std::ceil(((b_31922 - a2_31921) / 8.0)));
(void)({ const Value t58481 = c2_31906; invoke(t58481, NM(119), SITE(36438), nullptr, uint32_t(0)); });
{ double i_31927 = 0.0;
for (; (i_31927 <= n3_31925); (i_31927 = (i_31927 + 1.0))) {
{
Value X_31928 = ({ const Value t58483[] = {Value(a2_31921), Value(b_31922), Value((i_31927 / n3_31925))}; call(G.mix3_265, undefined, t58483, uint32_t(3)); });
(void)({ const Value t58484 = c2_31906; ({ const Value t58485[] = {({ const Value t58486[] = {X_31928, Value(28.1)}; call(PX_31907, undefined, t58486, uint32_t(2)); }), ({ const Value t58487[] = {add(({ const Value t58488 = world_31909; ({ const Value t58489[] = {X_31928}; invoke(t58488, NM(42), SITE(36439), t58489, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31908, undefined, t58487, uint32_t(2)); })}; invoke(t58484, NM(276), SITE(36440), t58485, uint32_t(2)); }); });
}
} }
(void)({ const Value t58490 = c2_31906; ({ const Value t58491[] = {({ const Value t58492[] = {Value(b_31922), Value(zb_31923)}; call(PX_31907, undefined, t58492, uint32_t(2)); }), add(bot_31910, Value(2.0))}; invoke(t58490, NM(276), SITE(36441), t58491, uint32_t(2)); }); });
(void)({ const Value t58493 = c2_31906; ({ const Value t58494[] = {({ const Value t58495[] = {Value(a2_31921), Value(zb_31923)}; call(PX_31907, undefined, t58495, uint32_t(2)); }), add(bot_31910, Value(2.0))}; invoke(t58493, NM(276), SITE(36442), t58494, uint32_t(2)); }); });
(void)({ const Value t58496 = c2_31906; invoke(t58496, NM(277), SITE(36443), nullptr, uint32_t(0)); });
(void)({ const Value t58503 = ({ const Value t58497 = K2_31904; ({ const Value t58498[] = {({ const Value t58499 = K2_31904; ({ const Value t58500[] = {({ const Value t58501 = L5_31911; ({ const Value t58502[] = {col_31924}; invoke(t58501, NM(193), SITE(36444), t58502, uint32_t(1)); }); }), get(L5_31911, NM(104), SITE(36445)), Value(0.12)}; invoke(t58499, NM(556), SITE(36446), t58500, uint32_t(3)); }); })}; invoke(t58497, NM(555), SITE(36447), t58498, uint32_t(1)); }); }); set(c2_31906, NM(27), t58503, SITE(36448)); t58503; });
(void)({ const Value t58504 = c2_31906; invoke(t58504, NM(204), SITE(36449), nullptr, uint32_t(0)); });
(void)({ const Value t58505 = c2_31906; invoke(t58505, NM(35), SITE(36450), nullptr, uint32_t(0)); });
(void)({ const Value t58506 = c2_31906; invoke(t58506, NM(121), SITE(36451), nullptr, uint32_t(0)); });
for (Walk t58507(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58509 = made(SHAPE(578), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58509, get(h4_31905, NM(83), SITE(36452))); })})})); t58507.next();) { const Value t58508 = listOf(t58507.now()); Value z0_31929 = element(t58508, 0.0); Value z1_31930 = element(t58508, 1.0); Value q2_31931 = element(t58508, 2.0);
{
if (less(add(z1_31930, get(K2_31904, NM(587), SITE(36453))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58510 = c2_31906; invoke(t58510, NM(119), SITE(36454), nullptr, uint32_t(0)); });
(void)({ const Value t58511 = c2_31906; ({ const Value t58512[] = {({ const Value t58513[] = {Value(a2_31921), z0_31929}; call(PX_31907, undefined, t58513, uint32_t(2)); }), ({ const Value t58514[] = {({ const Value t58515 = world_31909; ({ const Value t58516[] = {Value(a2_31921)}; invoke(t58515, NM(42), SITE(36455), t58516, uint32_t(1)); }); }), z0_31929}; call(PY_31908, undefined, t58514, uint32_t(2)); })}; invoke(t58511, NM(326), SITE(36456), t58512, uint32_t(2)); }); });
{ double i_31932 = 1.0;
for (; (i_31932 <= n3_31925); (i_31932 = (i_31932 + 1.0))) {
{
Value X_31933 = ({ const Value t58518[] = {Value(a2_31921), Value(b_31922), Value((i_31932 / n3_31925))}; call(G.mix3_265, undefined, t58518, uint32_t(3)); });
(void)({ const Value t58519 = c2_31906; ({ const Value t58520[] = {({ const Value t58521[] = {X_31933, z0_31929}; call(PX_31907, undefined, t58521, uint32_t(2)); }), ({ const Value t58522[] = {({ const Value t58523 = world_31909; ({ const Value t58524[] = {X_31933}; invoke(t58523, NM(42), SITE(36457), t58524, uint32_t(1)); }); }), z0_31929}; call(PY_31908, undefined, t58522, uint32_t(2)); })}; invoke(t58519, NM(276), SITE(36458), t58520, uint32_t(2)); }); });
}
} }
{ double i_31934 = n3_31925;
for (; (i_31934 >= 0.0); (i_31934 = (i_31934 - 1.0))) {
{
Value X_31935 = ({ const Value t58526[] = {Value(a2_31921), Value(b_31922), Value((i_31934 / n3_31925))}; call(G.mix3_265, undefined, t58526, uint32_t(3)); });
(void)({ const Value t58527 = c2_31906; ({ const Value t58528[] = {({ const Value t58529[] = {X_31935, z1_31930}; call(PX_31907, undefined, t58529, uint32_t(2)); }), ({ const Value t58530[] = {({ const Value t58531 = world_31909; ({ const Value t58532[] = {X_31935}; invoke(t58531, NM(42), SITE(36459), t58532, uint32_t(1)); }); }), z1_31930}; call(PY_31908, undefined, t58530, uint32_t(2)); })}; invoke(t58527, NM(276), SITE(36460), t58528, uint32_t(2)); }); });
}
} }
(void)({ const Value t58533 = c2_31906; invoke(t58533, NM(277), SITE(36461), nullptr, uint32_t(0)); });
(void)({ const Value t58540 = ({ const Value t58534 = K2_31904; ({ const Value t58535[] = {({ const Value t58536 = K2_31904; ({ const Value t58537[] = {({ const Value t58538 = L5_31911; ({ const Value t58539[] = {q2_31931}; invoke(t58538, NM(193), SITE(36462), t58539, uint32_t(1)); }); }), get(L5_31911, NM(104), SITE(36463)), Value(0.14)}; invoke(t58536, NM(556), SITE(36464), t58537, uint32_t(3)); }); })}; invoke(t58534, NM(555), SITE(36465), t58535, uint32_t(1)); }); }); set(c2_31906, NM(27), t58540, SITE(36466)); t58540; });
(void)({ const Value t58541 = c2_31906; invoke(t58541, NM(204), SITE(36467), nullptr, uint32_t(0)); });
}
}
double calm2_31926 = (1.0 - num(({ const Value t58542[] = {Value((num(get(K2_31904, NM(645), SITE(36468))) / 1.1))}; call(G.clamp4_264, undefined, t58542, uint32_t(1)); })));
if ((calm2_31926 > 0.04)) {
{
(void)({ const Value t58543 = c2_31906; invoke(t58543, NM(119), SITE(36469), nullptr, uint32_t(0)); });
{ double X_31936 = (std::ceil((a2_31921 / 3.0)) * 3.0);
for (; (X_31936 < b_31922); (void)(X_31936 = (X_31936 + 3.0))) {
{
(void)({ const Value t58545 = c2_31906; ({ const Value t58546[] = {({ const Value t58547[] = {Value(X_31936), Value(28.0)}; call(PX_31907, undefined, t58547, uint32_t(2)); }), ({ const Value t58548[] = {({ const Value t58549 = world_31909; ({ const Value t58550[] = {Value(X_31936)}; invoke(t58549, NM(42), SITE(36470), t58550, uint32_t(1)); }); }), Value(28.0)}; call(PY_31908, undefined, t58548, uint32_t(2)); })}; invoke(t58545, NM(326), SITE(36471), t58546, uint32_t(2)); }); });
(void)({ const Value t58551 = c2_31906; ({ const Value t58552[] = {({ const Value t58553[] = {Value(X_31936), Value(24.7)}; call(PX_31907, undefined, t58553, uint32_t(2)); }), ({ const Value t58554[] = {({ const Value t58555 = world_31909; ({ const Value t58556[] = {Value(X_31936)}; invoke(t58555, NM(42), SITE(36472), t58556, uint32_t(1)); }); }), Value(24.7)}; call(PY_31908, undefined, t58554, uint32_t(2)); })}; invoke(t58551, NM(276), SITE(36473), t58552, uint32_t(2)); }); });
}
} }
(void)({ const Value t58559 = ({ const Value t58557 = K2_31904; ({ const Value t58558[] = {get(K2_31904, NM(49), SITE(36474)), Value((0.2 * calm2_31926))}; invoke(t58557, NM(555), SITE(36475), t58558, uint32_t(2)); }); }); set(c2_31906, NM(289), t58559, SITE(36476)); t58559; });
(void)({ const double t58560 = 0.8; set(c2_31906, NM(290), Value(t58560), SITE(36477)); t58560; });
(void)({ const Value t58561 = c2_31906; invoke(t58561, NM(291), SITE(36478), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58562 = c2_31906; invoke(t58562, NM(40), SITE(36479), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31905, NM(83), SITE(36480)), TX(273))) {
(void)({ const Value t58563 = c2_31906; invoke(t58563, NM(40), SITE(36481), nullptr, uint32_t(0)); });
}
return undefined;
}
// G23 119612
Value f3678(double X_32609, Value K2_32596) { 
return ({ const Value t59922 = get(K2_32596, NM(500), SITE(37319)); ({ const Value t59923[] = {Value(X_32609)}; invoke(t59922, NM(42), SITE(37320), t59923, uint32_t(1)); }); });
}
// r4 119699
Value f3685(double k_32667, double sd_32663, Box* e_32664) { Globals& G = *now_; 
return ({ const Value t60041[] = {Value(sd_32663), add(Value(40.0), e_32664->v), Value(k_32667)}; call(G.hash_268, undefined, t60041, uint32_t(3)); });
}
// put7 123393
Value f3850(Value K3_33971, Value P16_33972, double x_33961, double g_33933, Box* e_33966, double hh_33963, double SW_33942, Value s2_33924, bool white2_33967, Value q2_33968, Value on14_33938, bool tired2_33969) { Globals& G = *now_; 
return ({ const Value t62860[] = {K3_33971, P16_33972, Value(x_33961), Value(((g_33933 + 0.3) + (num(e_33966->v) * hh_33963))), Value(SW_33942), Value((hh_33963 - 0.14)), ({ const Value t62861[] = {get(G.WORD_3913, NM(226), SITE(39040)), ({ const Value t62862[] = {s2_33924, e_33966->v, Value(63.0)}; call(G.hash_268, undefined, t62862, uint32_t(3)); })}; call(G.pickOf3_3971, undefined, t62861, uint32_t(2)); }), (white2_33967 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33968), made(SHAPE(621), {Value(true), Value((num(on14_33938) * (tired2_33969 ? (0.4 + (0.6 * (less(({ const Value t62863[] = {Value(std::floor((num(get(K3_33971, NM(502), SITE(39041))) * 6.0))), s2_33924}; call(G.hash_268, undefined, t62863, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_33967 ? q2_33968 : null), Value((white2_33967 ? 0.0 : (truthy(double(i32(num(e_33966->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3922, undefined, t62860, uint32_t(9)); });
}
Value w3850(const Call& c) { (void)c; const double x_33961 = num(c.fn->held_()[0]); const double g_33933 = num(c.fn->held_()[1]); Box* e_33966 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33963 = num(c.fn->held_()[3]); const double SW_33942 = num(c.fn->held_()[4]); const Value s2_33924 = c.fn->held_()[5]; const bool white2_33967 = truthy(c.fn->held_()[6]); const Value q2_33968 = c.fn->held_()[7]; const Value on14_33938 = c.fn->held_()[8]; const bool tired2_33969 = truthy(c.fn->held_()[9]); return Value(f3850(c[0], c[1], x_33961, g_33933, e_33966, hh_33963, SW_33942, s2_33924, white2_33967, q2_33968, on14_33938, tired2_33969)); }
// skip 124036
Value w3927(const Call& c) { (void)c;     Value X_34454 = c[0]; Value q2_34455 = c[1]; 
return Value((std::fabs((num(X_34454) - num(get(q2_34455, NM(58), SITE(39626))))) < 40.0));
}
// function 124039
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34447 = c.fn->held_()[0];  Value X_34456 = c[0]; 
return ({ const Value t64092[] = {K2_34447, X_34456}; call(G.deckAt_4006, undefined, t64092, uint32_t(2)); });
}
// function 124602
Value w3969(const Call& c) { (void)c;     Value __34744 = c[0]; Value e_34745 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34745) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34745) * 3.0))), Value(9.5)})});
}
// A3 129646
Value f4104(Value f3_35927, Value o_35928, double y_35929, Value R6_35883, Value H7_35892, Value out10_35887) { 
Value z_35930 = ({ const Value t67438[] = {f3_35927, o_35928, Value(0.0)}; call(R6_35883, undefined, t67438, uint32_t(3)); });
return listed({element(z_35930, 0.0), Value(((num(H7_35892) - num(get(out10_35887, NM(8), SITE(41305)))) + y_35929)), element(z_35930, 2.0)});
}
// function 129994
Value w4160(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36227 = c.fn->held_()[0]; const Value sc_36224 = c.fn->held_()[1];  Value e_36255 = c[0]; 
Value c2_36256 = get(get(e_36255, NM(1199), SITE(41907)), NM(1067), SITE(41908));
if (!truthy(c2_36256)) {
{
for (Walk t68145(K2_36227); t68145.next();) { Value k_36257 = t68145.now();
if (truthy(get(k_36257, NM(1067), SITE(41909)))) {
{
(void)(c2_36256 = get(k_36257, NM(1067), SITE(41910)));
break;
}
}
}
}
}
return ({ const Value t68146[] = {({ const Value t68147 = sc_36224; ({ const Value t68148[] = {c2_36256, Value(0.5)}; invoke(t68147, NM(584), SITE(41911), t68148, uint32_t(2)); }); }), get(get(e_36255, NM(1199), SITE(41912)), NM(259), SITE(41913))}; call(G.dim6_4203, undefined, t68146, uint32_t(2)); });
}
// function 130053
Value w4176(const Call& c) { (void)c;   const Value o_36229 = c.fn->held_()[0]; const Value F6_36238 = c.fn->held_()[1];  Value e_36297 = c[0]; 
return listed({get(e_36297, NM(493), SITE(41972)), Value(({ Value t68192 = ({ const Value t68190 = o_36229; ({ const Value t68191[] = {e_36297}; invoke(t68190, NM(7), SITE(41973), t68191, uint32_t(1)); }); }); (num(t68192) / num(get(F6_36238, NM(855), SITE(41974)))); }))});
}
// F6 132164
Value f4389(Value s2_37979, Value C7_37945, Value sc_37937, Value out10_37939) { 
Value p_37980 = ({ const Value t71301 = C7_37945; ({ const Value t71302[] = {s2_37979}; invoke(t71301, NM(75), SITE(43926), t71302, uint32_t(1)); }); });
if (!truthy(p_37980)) {
(void)({ const Value t71303 = C7_37945; ({ const Value t71304[] = {s2_37979, (p_37980 = ({ const Value t71305 = sc_37937; ({ const Value t71306[] = {s2_37979, out10_37939}; invoke(t71305, NM(178), SITE(43927), t71306, uint32_t(2)); }); }))}; invoke(t71303, NM(76), SITE(43928), t71304, uint32_t(2)); }); });
}
return p_37980;
}
// g 132321
double f4413(double v_38161, double s__38162, double w0_38145) { 
return (((s__38162 * w0_38145) * 0.5) * Jpow((1.0 - (v_38161 / 5.0)), 0.7));
}
// function 137381
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39521 = c.fn->held_()[0];  Value s3_39539 = c[0]; 
return Value(((((((!truthy(get(s3_39539, NM(136), SITE(45180))) && !truthy(get(s3_39539, NM(565), SITE(45181)))) && less(get(s3_39539, NM(140), SITE(45182)), Value(14.0), 1)) && ({ Value t73476 = get(q2_39521, NM(4), SITE(45183)); less(t73476, Value((0.85 * num(get(s3_39539, NM(4), SITE(45184))))), 0); })) && ({ Value t73478 = ({ const Value t73477[] = {get(q2_39521, NM(321), SITE(45185)), get(q2_39521, NM(322), SITE(45186)), get(s3_39539, NM(321), SITE(45187)), get(s3_39539, NM(322), SITE(45188))}; call(G.cross4_4506, undefined, t73477, uint32_t(4)); }); less(t73478, Value((0.95 * num(get(q2_39521, NM(4), SITE(45189))))), 1); })) && ({ Value t73479 = get(q2_39521, NM(368), SITE(45190)); less(t73479, get(s3_39539, NM(369), SITE(45191)), 1); })) && ({ Value t73480 = get(q2_39521, NM(368), SITE(45192)); less(t73480, add(get(s3_39539, NM(369), SITE(45193)), Value(6.5)), 0); })));
}
// function 137403
Value w4582(const Call& c) { (void)c;     Value s2_39545 = c[0]; 
return get(s2_39545, NM(176), SITE(45194));
}
// function 137753
Value w4615(const Call& c) { (void)c;     Value a2_39682 = c[0]; Value b_39683 = c[1]; 
return Value((num(a2_39682) - num(b_39683)));
}
// hull32 137828
Value w4635(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39711 = c.fn->held_()[2]; Box* col_39722 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39701 = c.fn->held_()[4]; Box* ex_39718 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39719 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39693 = c.fn->held_()[7]; Box* at19_39717 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39783 = 12.0; Value z_39784 = add(B14_39723->v, Value((num(D11_39724->v) / 2.0))); Value xs_39786 = ({ const Value t74091 = global(NM(122), SITE(45822)); ({ const Value t74092[] = {made(SHAPE(6), {Value((N8_39783 + 1.0))}), Value(function(w4637, "", 2, {s2_39711, Value(N8_39783)}, 2))}; invoke(t74091, NM(123), SITE(45823), t74092, uint32_t(2)); }); });
{ double i_39792 = 0.0;
for (; (i_39792 < N8_39783); (i_39792 = (i_39792 + 1.0))) {
{
Value a2_39793 = element(xs_39786, i_39792); Value b_39794 = element(xs_39786, (i_39792 + 1.0)); double ha_39795 = f4636(a2_39793, s2_39711, D11_39724); double hb_39796 = f4636(b_39794, s2_39711, D11_39724); double g_39797 = Jhypot((num(b_39794) - num(a2_39793)), (hb_39796 - ha_39795)); double nx_39798 = ((ha_39795 - hb_39796) / g_39797); double nz_39799 = ((num(b_39794) - num(a2_39793)) / g_39797);
for (Walk t74094(({ const Value t74095[] = {get(s2_39711, NM(124), SITE(45824))}; call(G.pieces2_4517, undefined, t74095, uint32_t(1)); })); t74094.next();) { Value p2_39802 = t74094.now();
{
Value q2_39803 = ({ const Value t74096[] = {p2_39802, listed({a2_39793, Value(0.0)}), listed({a2_39793, Value(1.0)}), Value((-1.0))}; call(G.half2_4515, undefined, t74096, uint32_t(4)); });
(void)(q2_39803 = ({ const Value t74098 = q2_39803; !truthy(t74098) ? t74098 : ({ const Value t74097[] = {q2_39803, listed({b_39794, Value(0.0)}), listed({b_39794, Value(1.0)}), Value(1.0)}; call(G.half2_4515, undefined, t74097, uint32_t(4)); }); }));
if (!truthy(q2_39803)) {
continue;
}

(void)({ Value t74101 = ({ const Value t74099 = q2_39803; ({ const Value t74100[] = {Value(function(w4639, "", 1, {z_39784, Value(ha_39795), Value(hb_39796), a2_39793, b_39794}, 2))}; invoke(t74099, NM(16), SITE(45825), t74100, uint32_t(1)); }); }); double t74102 = G.SKIN7_4524; f4657(t74101, t74102, col_39722->v, f4654(Value(nx_39798), 0.0, (-nz_39799), ex_39718, eb_39719), U2_39701, undefined, V5_39693, at19_39717); });
(void)({ Value t74105 = ({ const Value t74103 = q2_39803; ({ const Value t74104[] = {Value(function(w4640, "", 1, {z_39784, Value(ha_39795), Value(hb_39796), a2_39793, b_39794}, 2))}; invoke(t74103, NM(16), SITE(45826), t74104, uint32_t(1)); }); }); double t74106 = G.SKIN7_4524; f4657(t74105, t74106, col_39722->v, f4654(Value(nx_39798), 0.0, nz_39799, ex_39718, eb_39719), U2_39701, undefined, V5_39693, at19_39717); });
}
}
Value ya_39800 = element(({ const Value t74108 = ({ const Value t74107[] = {get(s2_39711, NM(124), SITE(45827)), add(a2_39793, Value(0.01))}; call(G.span22_4500, undefined, t74107, uint32_t(2)); }); truthy(t74108) ? t74108 : listed({Value(0.0), get(s2_39711, NM(369), SITE(45828))}); }), 1.0); Value yb_39801 = element(({ const Value t74110 = ({ const Value t74109[] = {get(s2_39711, NM(124), SITE(45829)), Value((num(b_39794) - 0.01))}; call(G.span22_4500, undefined, t74109, uint32_t(2)); }); truthy(t74110) ? t74110 : listed({Value(0.0), get(s2_39711, NM(369), SITE(45830))}); }), 1.0);
(void)({ Value t74112 = listed({listed({a2_39793, ya_39800, Value((num(z_39784) - ha_39795))}), listed({b_39794, yb_39801, Value((num(z_39784) - hb_39796))}), listed({b_39794, yb_39801, add(z_39784, Value(hb_39796))}), listed({a2_39793, ya_39800, add(z_39784, Value(ha_39795))})}); double t74113 = G.PLAIN6_4527; Value t74114 = ({ const Value t74111[] = {col_39722->v, Value(0.8)}; call(G.dark4_4530, undefined, t74111, uint32_t(2)); }); f4657(t74112, t74113, t74114, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39693, at19_39717); });
}
} }
Value p_39787 = ({ const Value t74115[] = {get(s2_39711, NM(124), SITE(45831))}; call(G.ccw_4513, undefined, t74115, uint32_t(1)); });
{ double i_39808 = 0.0;
for (; ({ double t74117 = i_39808; less(Value(t74117), lengthOf(p_39787, SITE(45832)), 0); }); (i_39808 = (i_39808 + 1.0))) {
{
Value a2_39809 = element(p_39787, i_39808); Value b_39810 = element(p_39787, ({ double t74118 = (i_39808 + 1.0); Jmod(t74118, num(lengthOf(p_39787, SITE(45833)))); })); double g_39811 = ({ double t74121 = ({ Value t74119 = element(b_39810, 0.0); (num(t74119) - num(element(a2_39809, 0.0))); }); Jhypot(t74121, ({ Value t74120 = element(b_39810, 1.0); (num(t74120) - num(element(a2_39809, 1.0))); })); }); double nx_39812 = ({ double t74124 = ({ Value t74122 = element(b_39810, 1.0); (num(t74122) - num(element(a2_39809, 1.0))); }); (t74124 / ({ const double t74123 = g_39811; truthy(t74123) ? t74123 : 1.0; })); });
if (((g_39811 < 0.1) || less(({ const Value t74125[] = {Value(nx_39812)}; call(G.abs10_4497, undefined, t74125, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39813 = f4636(element(a2_39809, 0.0), s2_39711, D11_39724); double v_39814 = f4636(element(b_39810, 0.0), s2_39711, D11_39724);
(void)({ Value t74128 = listed({listed({element(a2_39809, 0.0), element(a2_39809, 1.0), Value((num(z_39784) - w_39813))}), listed({element(a2_39809, 0.0), element(a2_39809, 1.0), add(z_39784, Value(w_39813))}), listed({element(b_39810, 0.0), element(b_39810, 1.0), add(z_39784, Value(v_39814))}), listed({element(b_39810, 0.0), element(b_39810, 1.0), Value((num(z_39784) - v_39814))})}); double t74129 = G.PLAIN6_4527; Value t74130 = ({ const Value t74126[] = {col_39722->v, Value(0.9)}; call(G.dark4_4530, undefined, t74126, uint32_t(2)); }); f4657(t74128, t74129, t74130, f4654(Value(nx_39812), (({ Value t74127 = element(a2_39809, 0.0); (num(t74127) - num(element(b_39810, 0.0))); }) / g_39811), 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
} }
return undefined;
}
// build6 138581
Value f4769(Value sc_40563, Value i_40564, Value out10_40565, Value P15_40566) { Globals& G = *now_; 
Value f3_40567 = get(i_40564, NM(655), SITE(46617)); Value c2_40568 = get(i_40564, NM(1821), SITE(46618)); Value t_40569 = get(c2_40568, NM(372), SITE(46619));
(void)({ const Value t75046 = get(i_40564, NM(1887), SITE(46620)); set(f3_40567, NM(225), t75046, SITE(46621)); t75046; });
Value V5_40570 = ({ Value t75048 = get(P15_40566, NM(6), SITE(46622)); Value t75049 = ({ Obj* t75047 = object(2); copyInto(t75047, t_40569); t75047->put(NM(1132), get(c2_40568, NM(1132), SITE(46623))); Value{t75047}; }); Value t75050 = ({ 0.0; undefined; }); f4619(f3_40567, c2_40568, t75048, t75049, t75050, get(P15_40566, NM(485), SITE(46624))); });
if (truthy(({ const Value t75051 = get(i_40564, NM(1887), SITE(46625)); !truthy(t75051) ? t75051 : get(c2_40568, NM(1201), SITE(46626)); }))) {
(void)f4766(get(i_40564, NM(1887), SITE(46627)), f3_40567, c2_40568, P15_40566, V5_40570);
}
(void)({ const Value t75053 = ({ const Value t75052[] = {get(c2_40568, NM(1822), SITE(46628)), Value(function(w4770, "", 2, {f3_40567, P15_40566}, 2))}; call(G.vents2_4316, undefined, t75052, uint32_t(2)); }); set(i_40564, NM(1822), t75053, SITE(46629)); t75053; });
if ((equal(get(i_40564, NM(83), SITE(46630)), TX(272)) && equal(get(get(get(sc_40563, NM(4), SITE(46631)), NM(104), SITE(46632)), NM(80), SITE(46633)), TX(560)))) {
{
(void)({ const Value t75054 = Value(array()); set(i_40564, NM(1888), t75054, SITE(46634)); t75054; });
for (Walk t75055(get(f3_40567, NM(117), SITE(46635))); t75055.next();) { Value s2_40580 = t75055.now();
if ((((less(get(s2_40580, NM(369), SITE(46636)), Value(62.0), 1) && less(get(s2_40580, NM(140), SITE(46637)), Value(6.0), 1)) && !truthy(get(s2_40580, NM(1883), SITE(46638)))) && !truthy(({ const Value t75056 = get(f3_40567, NM(117), SITE(46639)); ({ const Value t75057[] = {Value(function(w4771, "", 1, {s2_40580}, 2))}; invoke(t75056, NM(73), SITE(46640), t75057, uint32_t(1)); }); })))) {
(void)({ const Value t75058 = get(i_40564, NM(1888), SITE(46641)); ({ const Value t75059[] = {({ const Value t75062 = ({ const Value t75060 = P15_40566; ({ const Value t75061[] = {s2_40580}; invoke(t75060, NM(6), SITE(46642), t75061, uint32_t(1)); }); }); ({ const Value t75063[] = {Value((num(({ Value t75064 = get(s2_40580, NM(321), SITE(46643)); add(t75064, get(s2_40580, NM(322), SITE(46644))); })) / 2.0)), add(get(s2_40580, NM(369), SITE(46645)), Value(1.2)), Value((num(get(s2_40580, NM(129), SITE(46646))) - 0.4))}; invoke(t75062, NM(81), SITE(46647), t75063, uint32_t(3)); }); })}; invoke(t75058, NM(2), SITE(46648), t75059, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40566, NM(1889), SITE(46649)))) {
(void)f4762(f3_40567, get(({ const Value t75065 = P15_40566; ({ const Value t75066[] = {element(get(f3_40567, NM(117), SITE(46650)), 0.0)}; invoke(t75065, NM(6), SITE(46651), t75066, uint32_t(1)); }); }), NM(81), SITE(46652)), t_40569, V5_40570);
}
(void)({ const Value t75070 = (truthy(get(V5_40570, NM(126), SITE(46656))) ? ({ const Value t75067 = get(sc_40563, NM(522), SITE(46653)); ({ const Value t75068[] = {TX(1107), ({ const Value t75069 = V5_40570; invoke(t75069, NM(235), SITE(46654), nullptr, uint32_t(0)); })}; invoke(t75067, NM(1890), SITE(46655), t75068, uint32_t(2)); }); }) : null); set(i_40564, NM(713), t75070, SITE(46657)); t75070; });
Value L5_40573 = Value(array());
Value S44_40574 = (truthy(get(sc_40563, NM(606), SITE(46658))) ? null : Value(array()));
for (Walk t75071(get(f3_40567, NM(1534), SITE(46659))); t75071.next();) { const Value t75072 = listOf(t75071.now()); Box* x02_40584 = box(element(t75072, 0.0)); Value y02_40585 = element(t75072, 1.0); Box* x12_40586 = box(element(t75072, 2.0)); Value y12_40587 = element(t75072, 3.0); Value b_40588 = element(t75072, 4.0); Value mid6_40589 = element(t75072, 5.0); Value low9_40590 = element(t75072, 6.0); Value leafy_40591 = element(t75072, 7.0);
{
if (truthy(get(P15_40566, NM(485), SITE(46660)))) {
{
if (equal(mid6_40589, null)) {
{
(void)(x02_40584->v = Value(({ Value t75073 = x02_40584->v; Jmax(num(t75073), num(element(get(P15_40566, NM(485), SITE(46661)), 0.0))); })));
(void)(x12_40586->v = Value(({ Value t75074 = x12_40586->v; Jmin(num(t75074), num(element(get(P15_40566, NM(485), SITE(46662)), 1.0))); })));
if ((({ Value t75075 = x12_40586->v; (num(t75075) - num(x02_40584->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40589, element(get(P15_40566, NM(485), SITE(46663)), 0.0), 0) || less(mid6_40589, element(get(P15_40566, NM(485), SITE(46664)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40592 = ({ const Value t75076 = P15_40566; ({ const Value t75077[] = {({ const Value t75079 = mid6_40589; !t75079.none() ? t75079 : Value((num(({ Value t75078 = x02_40584->v; add(t75078, x12_40586->v); })) / 2.0)); }), b_40588, low9_40590}; invoke(t75076, NM(1268), SITE(46665), t75077, uint32_t(3)); }); });
if (truthy(({ const Value t75084 = ({ const Value t75082 = ({ const Value t75081 = ({ const Value t75080 = S44_40574; !truthy(t75080) ? t75080 : low9_40590; }); !truthy(t75081) ? t75081 : Value(less(y12_40587, Value(0.8), 1)); }); !truthy(t75082) ? t75082 : Value(less(get(P15_40566, NM(493), SITE(46666)), Value(420.0), 0)); }); !truthy(t75084) ? t75084 : Value((({ Value t75083 = x12_40586->v; (num(t75083) - num(x02_40584->v)); }) < 60.0)); }))) {
for (Walk t75085(listed({listed({x02_40584->v, y02_40585}), listed({x12_40586->v, y02_40585}), listed({x12_40586->v, y12_40587}), listed({x02_40584->v, y02_40585}), listed({x12_40586->v, y12_40587}), listed({x02_40584->v, y12_40587})})); t75085.next();) { const Value t75086 = listOf(t75085.now()); Value x_40603 = element(t75086, 0.0); Value y_40604 = element(t75086, 1.0);
{
Value q2_40605 = (equal(mid6_40589, null) ? f4775(x_40603, P15_40566, mid6_40589, b_40588, x02_40584, x12_40586, g_40592) : listed({element(g_40592, 0.0), element(g_40592, 2.0)}));
(void)({ const Value t75087 = S44_40574; ({ Arr* t75088 = array(8); t75088->push(element(q2_40605, 0.0)); t75088->push(element(g_40592, 1.0)); t75088->push(element(q2_40605, 1.0)); t75088->push(Value(f4772(x_40603, c2_40568))); t75088->push(Value(f4773(y_40604, c2_40568))); t75088->push(Value((equal(mid6_40589, null) ? 0.0 : (num(x_40603) - num(mid6_40589))))); t75088->push(Value(Jmax(0.0, num(y_40604)))); spread(t75088, get(P15_40566, NM(245), SITE(46667))); const Value t75088r = invoke(t75087, NM(2), SITE(46668), t75088->a, uint32_t(t75088->n)); keep(t75088); t75088r; }); });
}
}
}
if (truthy(leafy_40591)) {
{

(void)({ Value t75089 = f4776(x02_40584->v, g_40592, P15_40566, mid6_40589); f4774(t75089, f4776(x12_40586->v, g_40592, P15_40566, mid6_40589), g_40592, x02_40584, y02_40585, x12_40586, y12_40587, L5_40573, c2_40568); });
continue;
}
}
(void)({ Value t75090 = f4775(x02_40584->v, P15_40566, mid6_40589, b_40588, x02_40584, x12_40586, g_40592); f4774(t75090, f4775(x12_40586->v, P15_40566, mid6_40589, b_40588, x02_40584, x12_40586, g_40592), g_40592, x02_40584, y02_40585, x12_40586, y12_40587, L5_40573, c2_40568); });
if (!equal(mid6_40589, null)) {
{

(void)({ Value t75091 = f4777(x02_40584->v, g_40592, P15_40566, mid6_40589); f4774(t75091, f4777(x12_40586->v, g_40592, P15_40566, mid6_40589), g_40592, x02_40584, y02_40585, x12_40586, y12_40587, L5_40573, c2_40568); });
}
}
}
}
if (truthy(({ Value t75093; t75093 = ({ const Value t75094 = S44_40574; if (t75094.none()) goto L75092; lengthOf(t75094, SITE(46669)); }); L75092: t75093; }))) {
(void)({ const Value t75098 = ({ const Value t75095 = get(sc_40563, NM(522), SITE(46670)); ({ const Value t75096[] = {TX(198), ({ const Value t75097[] = {S44_40574}; construct(global(NM(205), SITE(46671)), t75097, uint32_t(1)); })}; invoke(t75095, NM(1890), SITE(46672), t75096, uint32_t(2)); }); }); set(i_40564, NM(234), t75098, SITE(46673)); t75098; });
}
(void)({ const Value t75102 = (truthy(lengthOf(L5_40573, SITE(46677))) ? ({ const Value t75099 = get(sc_40563, NM(522), SITE(46674)); ({ const Value t75100[] = {TX(2617), ({ const Value t75101[] = {L5_40573}; construct(global(NM(205), SITE(46675)), t75101, uint32_t(1)); })}; invoke(t75099, NM(1890), SITE(46676), t75100, uint32_t(2)); }); }) : null); set(i_40564, NM(302), t75102, SITE(46678)); t75102; });
if ((!truthy(get(i_40564, NM(302), SITE(46679))) && !truthy(get(i_40564, NM(713), SITE(46680))))) {
(void)({ const bool t75103 = true; set(i_40564, NM(1891), Value(t75103), SITE(46681)); t75103; });
}
return undefined;
}
// tone3 138834
Value w4785(const Call& c) { (void)c;     Value q2_40662 = c[0]; 
return q2_40662;
}
// stand6 139263
Value f4794(Value K2_40742, Value l_40743) { Globals& G = *now_; 
if (less(get(K2_40742, NM(103), SITE(46941)), Value(0.0), 1)) {
{
if (equal(get(K2_40742, NM(126), SITE(46942)), Value((-1.0)))) {
(void)({ Value t75497 = get(K2_40742, NM(116), SITE(46945)); ({ const double t75496 = ({ const double t75495 = 0.0; set(get(K2_40742, NM(505), SITE(46943)), NM(82), Value(t75495), SITE(46944)); t75495; }); set(t75497, NM(82), Value(t75496), SITE(46946)); t75496; }); });
}
return undefined;
}
}
for (Walk t75498(l_40743); t75498.next();) { Value q2_40744 = t75498.now();
if (({ double t75500 = std::floor(({ Value t75499 = add(get(q2_40744, NM(477), SITE(46947)), Value(5.0)); (num(t75499) / G.G13_4378); })); equal(Value(t75500), get(K2_40742, NM(126), SITE(46948))); })) {
{
Value i0_40745 = lengthOf(get(K2_40742, NM(116), SITE(46949)), SITE(46950));
(void)({ const Value t75501 = q2_40744; ({ const Value t75502[] = {K2_40742, q2_40744}; invoke(t75501, NM(716), SITE(46951), t75502, uint32_t(2)); }); });
if (truthy(get(q2_40744, NM(639), SITE(46952)))) {
(void)({ Value t75503 = get(q2_40744, NM(477), SITE(46953)); f4795(K2_40742, i0_40745, t75503, get(q2_40744, NM(550), SITE(46954)), (-0.95)); });
}
}
}
}
return undefined;
}
// crowd4 140259
Value f4897(Value w_41386, Value g_41387, Value ground8_41388) { Globals& G = *now_; 
Value k_41389 = ({ const Value t76817 = G.KEPT5_4646; ({ const Value t76818[] = {g_41387}; invoke(t76817, NM(75), SITE(47769), t76818, uint32_t(1)); }); });
if (truthy(k_41389)) {
return k_41389;
}
(void)(k_41389 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76819 = G.KEPT5_4646; ({ const Value t76820[] = {g_41387, k_41389}; invoke(t76819, NM(76), SITE(47770), t76820, uint32_t(2)); }); });
for (Walk t76821(listed({listed({get(g_41387, NM(103), SITE(47771)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41387, NM(101), SITE(47772)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76821.next();) { const Value t76822 = listOf(t76821.now()); Value s0_41390 = element(t76822, 0.0); Value from4_41391 = element(t76822, 1.0); Value to2_41392 = element(t76822, 2.0); Value many4_41393 = element(t76822, 3.0); Value e_41394 = element(t76822, 4.0);
{
if (truthy(({ const Value t76823[] = {w_41386, s0_41390}; call(G.lonely_4645, undefined, t76823, uint32_t(2)); }))) {
continue;
}
Value near14_41395 = ({ const Value t76824 = w_41386; ({ const Value t76825[] = {Value((num(s0_41390) - 200.0)), add(s0_41390, Value(200.0))}; invoke(t76824, NM(100), SITE(47773), t76825, uint32_t(2)); }); });
for (Walk t76826(listed({Value((-1.0)), Value(1.0)})); t76826.next();) { Value side8_41396 = t76826.now();
{ Box* n3_41397 = box(Value(0.0)); Box* X_41398 = box(add(s0_41390, from4_41391));
for (bool t76827 = false;; t76827 = true) { if (t76827) { n3_41397 = box(n3_41397->v); X_41398 = box(X_41398->v); (void)(X_41398->v = add(X_41398->v, Value(2.5)));
(n3_41397->v = Value((num(n3_41397->v) + 1.0)));
 } if (!({ Value t76828 = X_41398->v; less(t76828, add(s0_41390, to2_41392), 0); })) break;
{
if (((std::fabs((num(add(X_41398->v, Value(1.25))) - num(s0_41390))) < 2.2) || ((std::fabs(({ double t76829 = (num(add(X_41398->v, Value(1.25))) - num(s0_41390)); (t76829 - G.AHEAD2_4630); })) < 2.0) && equal(e_41394, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76830 = near14_41395; ({ const Value t76831[] = {Value(function(w4898, "", 1, {Value(reinterpret_cast<uint64_t>(X_41398), 0)}, 2))}; invoke(t76830, NM(73), SITE(47774), t76831, uint32_t(1)); }); }))) {
continue;
}
Value q2_41399 = f4896(w_41386, g_41387, X_41398->v); Value o_41400 = (less(side8_41396, Value(0.0), 0) ? Value((num(get(q2_41399, NM(207), SITE(47775))) - 0.7)) : add(get(q2_41399, NM(329), SITE(47776)), Value(0.7)));
if (truthy(({ const Value t76832 = get(q2_41399, NM(1931), SITE(47777)); !truthy(t76832) ? t76832 : Value(less(side8_41396, Value(0.0), 0)); }))) {
continue;
}
Value H7_41401 = ({ const Value t76833 = w_41386; ({ const Value t76834[] = {X_41398->v}; invoke(t76833, NM(42), SITE(47778), t76834, uint32_t(1)); }); }); double up6_41402 = (num(({ const Value t76835 = ground8_41388; ({ const Value t76836[] = {add(X_41398->v, Value(1.2)), Value(54.0), side8_41396}; invoke(t76835, NM(640), SITE(47779), t76836, uint32_t(3)); }); })) - num(H7_41401));
if (truthy(({ const Value t76850 = ({ const Value t76849 = ({ const Value t76848 = ({ const Value t76841 = ({ const Value t76837 = ground8_41388; ({ const Value t76838[] = {X_41398->v, side8_41396}; invoke(t76837, NM(754), SITE(47780), t76838, uint32_t(2)); }); }); truthy(t76841) ? t76841 : Value(!truthy(({ const Value t76839 = ground8_41388; ({ const Value t76840[] = {X_41398->v, side8_41396}; invoke(t76839, NM(137), SITE(47781), t76840, uint32_t(2)); }); }))); }); truthy(t76848) ? t76848 : ({ const bool t76847 = less(side8_41396, Value(0.0), 0); !t76847 ? Value(t76847) : ({ Value t76843; t76843 = lengthOf(({ const Value t76844 = get(ground8_41388, NM(104), SITE(47782)); const Value t76845 = get(t76844, NM(1476), SITE(47783)); if (t76845.none()) goto L76842; ({ const Value t76846[] = {Value((num(X_41398->v) - 3.0)), add(X_41398->v, Value(6.0))}; call(t76845, t76844, t76846, uint32_t(2)); }); }), SITE(47784)); L76842: t76843; }); }); }); truthy(t76849) ? t76849 : Value((up6_41402 > 2.4)); }); truthy(t76850) ? t76850 : Value((up6_41402 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41397->v), 9.0) == 4.0)) {
(void)({ const Value t76851 = get(k_41389, NM(1932), SITE(47785)); ({ const Value t76852[] = {listed({add(X_41398->v, Value(1.2)), add(o_41400, Value((num(side8_41396) * 2.3)))})}; invoke(t76851, NM(2), SITE(47786), t76852, uint32_t(1)); }); });
}
(void)({ const Value t76853 = get(k_41389, NM(342), SITE(47787)); ({ const Value t76854[] = {listed({X_41398->v, add(X_41398->v, Value(2.4)), o_41400})}; invoke(t76853, NM(2), SITE(47788), t76854, uint32_t(1)); }); });
double thick_41403 = (num(many4_41393) * (1.0 - ((0.55 * std::fabs((num(X_41398->v) - num(s0_41390)))) / 56.0)));
{ Box* r4_41405 = box(Value(0.0));
for (bool t76855 = false;; t76855 = true) { if (t76855) { r4_41405 = box(r4_41405->v); (r4_41405->v = Value((num(r4_41405->v) + 1.0)));
 } if (!less(r4_41405->v, Value(2.0), 0)) break;
{ Box* i_41406 = box(Value(0.0));
for (bool t76856 = false;; t76856 = true) { if (t76856) { i_41406 = box(i_41406->v); (i_41406->v = Value((num(i_41406->v) + 1.0)));
 } if (!less(i_41406->v, Value(4.0), 0)) break;
{

if (({ Value t76857 = f4899(1.0, w_41386, e_41394, side8_41396, n3_41397, r4_41405, i_41406); less(t76857, Value((thick_41403 * (truthy(r4_41405->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76858 = get(k_41389, NM(505), SITE(47789)); ({ const Value t76859[] = {listed({({ Value t76861 = X_41398->v; add(t76861, Value((num(({ Value t76860 = add(i_41406->v, Value(0.2)); add(t76860, Value((0.6 * num(f4899(2.0, w_41386, e_41394, side8_41396, n3_41397, r4_41405, i_41406))))); })) * 0.62))); }), add(o_41400, Value((num(side8_41396) * ({ double t76862 = (0.5 + (num(r4_41405->v) * 0.75)); (t76862 + (0.25 * num(f4899(3.0, w_41386, e_41394, side8_41396, n3_41397, r4_41405, i_41406)))); })))), Value(double(i32(({ Value t76863 = f4899(4.0, w_41386, e_41394, side8_41396, n3_41397, r4_41405, i_41406); (num(t76863) * G.FANS_4358); })) | i32(0.0))), f4899(5.0, w_41386, e_41394, side8_41396, n3_41397, r4_41405, i_41406), f4899(6.0, w_41386, e_41394, side8_41396, n3_41397, r4_41405, i_41406)})}; invoke(t76858, NM(2), SITE(47790), t76859, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41389;
}
// B14 140565
double f4939(Value p_41700, Value F6_41688) { Globals& G = *now_; 
return ({ double t77278 = f4938(p_41700); (t77278 - G.WIDE12_4659); });
}
Value w4939(const Call& c) { (void)c; const Value F6_41688 = c.fn->held_()[0]; return Value(f4939(c[0], F6_41688)); }
// X 140762
double f4969(double i2_41905, double s0_41850, Value l_41862, Value P15_41845) { 
return ({ Value t77498 = add(Value(s0_41850), get(element(l_41862, i2_41905), NM(103), SITE(48198))); (num(t77498) - num(get(element(P15_41845, 0.0), NM(103), SITE(48199)))); });
}
// function 140919
Value w5003(const Call& c) { (void)c;   const Value v_42078 = c.fn->held_()[0]; const double i_42079 = num(c.fn->held_()[1]);  Value k_42089 = c[0]; 
return Value(({ Value t77696 = element(v_42078, add(Value((i_42079 + 10.0)), k_42089)); (num(t77696) - num(element(v_42078, add(Value((i_42079 + 5.0)), k_42089)))); }));
}
// function 144071
Value w5036(const Call& c) { (void)c;   const Value z_42248 = c.fn->held_()[0]; const double d_42249 = num(c.fn->held_()[1]); Box* y_42254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42156 = c.fn->held_()[3]; const Value high4_42155 = c.fn->held_()[4]; const Value S44_42154 = c.fn->held_()[5];  Value e_42255 = c[0]; 
return Value(({ Value t78020 = f5022(add(z_42248, Value(((d_42249 * num(e_42255)) * 0.6))), A3_42156); f5021(t78020, f5023(y_42254->v, A3_42156), high4_42155, S44_42154); }));
}
// function 144644
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42762 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1]; const Value E2_42493 = c.fn->held_()[2]; const double M7_42760 = num(c.fn->held_()[3]); const Value W9_42750 = c.fn->held_()[4]; const Value TOP17_42761 = c.fn->held_()[5]; const Value tub_42757 = c.fn->held_()[6]; const Value O2_42749 = c.fn->held_()[7]; Box* topH_42545 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42753 = c.fn->held_()[9]; Box* hem_42759 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42754 = c.fn->held_()[11]; const Value bay4_42755 = c.fn->held_()[12];  Value u_42818 = c[0]; 
Value z_42819 = add(back0_42762, Value((num(u_42818) * (num(len3_42508) - num(back0_42762))))); const Value t79358 = listOf(f5127(z_42819, O2_42749, len3_42508, topH_42545, base11_42753, E2_42493, hem_42759, roof6_42754, bay4_42755)); Value t_42820 = element(t79358, 0.0); Value b_42821 = element(t79358, 1.0); Value pl_42822 = ({ const Value t79359[] = {get(E2_42493, NM(142), SITE(49272)), Value((num(z_42819) / num(len3_42508)))}; call(G.line6_4753, undefined, t79359, uint32_t(2)); }); double d_42823 = Jmin(3.2, ((num(t_42820) - num(b_42821)) * 0.25)); Value l_42824 = Value(array());
{ double k_42826 = 0.0;
for (; (k_42826 <= M7_42760); (k_42826 = (k_42826 + 1.0))) {
{
Value y_42827 = (truthy(get(E2_42493, NM(1969), SITE(49274))) ? Value(({ double t79364 = ({ Value t79362 = add(b_42821, Value((k_42826 * 0.1))); Jmax(num(t79362), num(({ Value t79361 = get(E2_42493, NM(1969), SITE(49273)); element(t79361, k_42826); }))); }); Jmin(t79364, ({ double t79363 = (num(t_42820) - d_42823); (t79363 - ((M7_42760 - k_42826) * 0.1)); })); })) : add(b_42821, Value((({ double t79365 = ((num(t_42820) - d_42823) - num(b_42821)); (t79365 * k_42826); }) / M7_42760))));
(void)({ const Value t79366 = l_42824; ({ const Value t79367[] = {listed({f5126((num(f5119(y_42827, E2_42493)) * num(pl_42822)), y_42827, z_42819, E2_42493), y_42827, z_42819})}; invoke(t79366, NM(2), SITE(49275), t79367, uint32_t(1)); }); });
}
} }
Value we_42825 = element(element(l_42824, M7_42760), 0.0);
for (Walk t79368(TOP17_42761); t79368.next();) { Value q2_42828 = t79368.now();
(void)({ const Value t79369 = l_42824; ({ const Value t79370[] = {listed({Value((num(we_42825) * num(q2_42828))), (truthy(({ const Value t79373 = ({ const Value t79372 = ({ const Value t79371 = tub_42757; !truthy(t79371) ? t79371 : Value(less(q2_42828, get(tub_42757, NM(4), SITE(49277)), 0)); }); !truthy(t79372) ? t79372 : Value(less(z_42819, element(get(tub_42757, NM(493), SITE(49278)), 0.0), 1)); }); !truthy(t79373) ? t79373 : Value(less(z_42819, element(get(tub_42757, NM(493), SITE(49279)), 1.0), 0)); })) ? get(tub_42757, NM(8), SITE(49276)) : Value((num(t_42820) - (d_42823 * Jpow(num(q2_42828), 5.0))))), z_42819})}; invoke(t79369, NM(2), SITE(49280), t79370, uint32_t(1)); }); });
}
return l_42824;
}
// function 144825
Value w5182(const Call& c) { (void)c;   const double dx_43000 = num(c.fn->held_()[0]); const double dz_42999 = num(c.fn->held_()[1]); const Value s2_43010 = c.fn->held_()[2]; const Value n3_42766 = c.fn->held_()[3]; const Value m3_42767 = c.fn->held_()[4]; const double M7_42760 = num(c.fn->held_()[5]); const Value ring7_42764 = c.fn->held_()[6];  const Value t79650 = listOf(c[0]); Value p_43015 = element(t79650, 0.0); Value o_43016 = element(t79650, 1.0); 
Value z_43017 = ({ Value t79651 = element(p_43015, 0.0); add(t79651, Value((dx_43000 * num(o_43016)))); }); double x_43018 = Jmax(0.0, ({ Value t79652 = element(p_43015, 1.0); (num(t79652) - (dz_42999 * num(o_43016))); }));
return listed({Value((num(s2_43010) * x_43018)), f5180(z_43017, x_43018, n3_42766, m3_42767, M7_42760, ring7_42764), z_43017});
}
// plain_ 144897
Value f5200(Value q2_43135, Value put7_42550, Value V5_42549, Value len3_42508) { 
for (Walk t79725(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79725.next();) { Value e_43136 = t79725.now();
(void)({ Value t79726 = element(element(q2_43135, e_43136), 0.0); Value t79727 = listed({Value(0.0), Value(0.0)}); f5115(t79726, t79727, Value(1.0), Value(0.0), element(element(q2_43135, e_43136), 1.0), V5_42549, len3_42508); });
}
return undefined;
}
// Y 148582
Value f5340(Value d_44087, Value G23_44077, double F6_44078, Value R6_44070, double h4_44079) { Globals& G = *now_; 
return ({ Value t81078 = get(G23_44077, NM(8), SITE(50387)); add(t81078, Value(((F6_44078 * (num(({ const Value t81077[] = {R6_44070, get(R6_44070, NM(8), SITE(50388)), d_44087}; call(G.lay4_4938, undefined, t81077, uint32_t(3)); })) - h4_44079)) / num(d_44087)))); });
}
Value w5340(const Call& c) { (void)c; const Value G23_44077 = c.fn->held_()[0]; const double F6_44078 = num(c.fn->held_()[1]); const Value R6_44070 = c.fn->held_()[2]; const double h4_44079 = num(c.fn->held_()[3]); return Value(f5340(c[0], G23_44077, F6_44078, R6_44070, h4_44079)); }
// function 165336
Value w5514(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45403 = c.fn->held_()[0];  Value q2_45409 = c[0]; 
return glue({TX(2965), (truthy(get(q2_45409, NM(1062), SITE(52213))) ? TX(2966) : TX(2)), TX(2967), (truthy(get(q2_45409, NM(143), SITE(52215))) ? TX(2920) : get(q2_45409, NM(1140), SITE(52214))), TX(2968), ({ const Value t83598[] = {get(q2_45409, NM(91), SITE(52216))}; call(G.esc2_5473, undefined, t83598, uint32_t(1)); }), f5512(q2_45409), TX(2969), (truthy(get(q2_45409, NM(143), SITE(52224))) ? TX(2919) : (equal(q2_45409, win3_45403) ? (truthy(get(q2_45409, NM(2088), SITE(52220))) ? glue({TX(2970), ({ const Value t83600 = ({ const Value t83599[] = {Value(Jround(num(get(q2_45409, NM(502), SITE(52217)))))}; call(G.clock3_5474, undefined, t83599, uint32_t(1)); }); ({ const Value t83601[] = {regex(TX(2971), ""), TX(2)}; invoke(t83600, NM(1659), SITE(52218), t83601, uint32_t(2)); }); })}) : ({ const Value t83602[] = {get(q2_45409, NM(502), SITE(52219))}; call(G.clock3_5474, undefined, t83602, uint32_t(1)); })) : (truthy(get(q2_45409, NM(2088), SITE(52223))) ? glue({TX(2972), Value(Jround(num(get(q2_45409, NM(359), SITE(52221)))))}) : add(TX(2973), ({ const Value t83603[] = {get(q2_45409, NM(359), SITE(52222))}; call(G.clock3_5474, undefined, t83603, uint32_t(1)); }))))), TX(2974), (truthy(get(q2_45409, NM(13), SITE(52227))) ? ({ const Value t83604 = G.U_21; ({ const Value t83605[] = {get(q2_45409, NM(13), SITE(52225))}; invoke(t83604, NM(296), SITE(52226), t83605, uint32_t(1)); }); }) : TX(2920)), TX(2855), Value(std::ceil(num(({ const Value t83606[] = {({ const Value t83607 = get(q2_45409, NM(2034), SITE(52228)); !t83607.none() ? t83607 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp28_5445, undefined, t83606, uint32_t(3)); })))), TX(2856)});
}
// best2 170702
Value f5543(Value l_45576, Value r4_45564, Value has10_45566) { Globals& G = *now_; 
double o_45577 = std::floor(({ Value t83951 = call(r4_45564, undefined, nullptr, uint32_t(0)); (num(t83951) * num(lengthOf(l_45576, SITE(52490)))); }));
Value b_45578 = null; double d2_45579 = (-1.0);
{ double n3_45580 = 0.0;
for (; ({ double t83953 = n3_45580; less(Value(t83953), lengthOf(l_45576, SITE(52491)), 0); }); (n3_45580 = (n3_45580 + 1.0))) {
{
Value q3_45581 = element(l_45576, ({ double t83954 = (n3_45580 + o_45577); Jmod(t83954, num(lengthOf(l_45576, SITE(52492)))); })); double f3_45582 = f5541(q3_45581, has10_45566);
if ((f3_45582 >= G.APART5_5666)) {
return listed({q3_45581, Value(f3_45582)});
}
if ((f3_45582 > d2_45579)) {
{
(void)(d2_45579 = f3_45582);
(void)(b_45578 = q3_45581);
}
}
}
} }
return listed({b_45578, Value(d2_45579)});
}
// on14 171300
Value f5556(Value f3_45716, Box* canHave2_45641, Value place9_45706) { 
return ({ const Value t84102 = ({ const Value t84101[] = {place9_45706}; call(canHave2_45641->v, undefined, t84101, uint32_t(1)); }); ({ const Value t84103[] = {f3_45716}; invoke(t84102, NM(443), SITE(52708), t84103, uint32_t(1)); }); });
}
// function 171530
Value w5565(const Call& c) { (void)c;   const Value id_45730 = c.fn->held_()[0];  Value g_45737 = c[0]; 
return Value(!equal(get(g_45737, NM(1141), SITE(52769)), id_45730));
}
// luck 171589
Value f5569(Value n3_45751, Box* die2_45619, Value s2_45745, Value now4_45746) { 
return ({ const Value t84262[] = {({ const Value t84263 = get(s2_45745, NM(492), SITE(52886)); truthy(t84263) ? t84263 : Value(1.0); }), now4_45746, n3_45751}; call(die2_45619->v, undefined, t84262, uint32_t(3)); });
}
// sellengine 171474
Value w5642(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; const Value need3_45610 = c.fn->held_()[1]; Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45957 = c[0]; Value eid_45958 = c[1]; 
(void)({ const Value t84833[] = {s2_45957}; call(free4_45639, undefined, t84833, uint32_t(1)); });
Value e_45959 = ({ const Value t84834 = f5596(s2_45957); ({ const Value t84835[] = {Value(function(w5643, "", 1, {eid_45958}, 2))}; invoke(t84834, NM(208), SITE(53441), t84835, uint32_t(1)); }); });
(void)({ const Value t84836[] = {e_45959, TX(3198)}; call(need3_45610, undefined, t84836, uint32_t(2)); });
Value v_45960 = f5615(e_45959, round53_45634);
(void)({ const Value t84837[] = {s2_45957, v_45960, TX(3193)}; call(pay3_45607->v, undefined, t84837, uint32_t(3)); });
(void)({ Value t84841 = get(s2_45957, NM(364), SITE(53443)); ({ const Value t84840 = ({ const Value t84838 = f5596(s2_45957); ({ const Value t84839[] = {Value(function(w5644, "", 1, {e_45959}, 2))}; invoke(t84838, NM(70), SITE(53442), t84839, uint32_t(1)); }); }); set(t84841, NM(2198), t84840, SITE(53444)); t84840; }); });
(void)({ const Value t84842[] = {s2_45957, glue({TX(3212), get(({ Value t84843 = G.KITS_130; element(t84843, get(e_45959, NM(152), SITE(53445))); }), NM(466), SITE(53446)), TX(3213), ({ const Value t84844[] = {v_45960}; call(money2_45633->v, undefined, t84844, uint32_t(1)); }), TX(3214)})}; call(note2_45606->v, undefined, t84842, uint32_t(2)); });
return undefined;
}
// willing 171544
Value f5655(Value s2_45981, Box* own9_45614, Box* stamp3_45613) { Globals& G = *now_; 
Value d_45982 = get(get(s2_45981, NM(2157), SITE(53484)), NM(2160), SITE(53485)); Value c2_45983 = ({ const Value t84890 = d_45982; !truthy(t84890) ? t84890 : ({ const Value t84889[] = {s2_45981, get(d_45982, NM(80), SITE(53486))}; call(own9_45614->v, undefined, t84889, uint32_t(2)); }); });
return ({ const Value t84901 = ({ const Value t84896 = ({ const Value t84895 = ({ const Value t84894 = ({ const bool t84891 = !!truthy(c2_45983); !t84891 ? Value(t84891) : f5600(s2_45981, c2_45983, stamp3_45613); }); !truthy(t84894) ? t84894 : Value(({ Value t84893 = get(c2_45983, NM(495), SITE(53487)); equal(t84893, get(({ Value t84892 = G.DOOMED_131; element(t84892, get(d_45982, NM(152), SITE(53488))); }), NM(6), SITE(53489))); })); }); !truthy(t84895) ? t84895 : Value(!truthy(get(c2_45983, NM(456), SITE(53490)))); }); !truthy(t84896) ? t84896 : Value(!truthy(get(c2_45983, NM(2188), SITE(53491)))); }); !truthy(t84901) ? t84901 : Value(({ Value t84900 = ({ Value t84898; t84898 = ({ const Value t84899 = get(s2_45981, NM(2189), SITE(53492)); if (t84899.none()) goto L84897; get(t84899, NM(220), SITE(53493)); }); L84897: t84898; }); !equal(t84900, get(c2_45983, NM(80), SITE(53494))); })); });
}
// function 172668
Value w5675(const Call& c) { (void)c;     Value q2_46051 = c[0]; 
return (equal(q2_46051, TX(3246)) ? listed({TX(3246), TX(769)}) : listed({q2_46051}));
}
// late3 172736
Value f5678(Value s2_46065, Box* waiting_46023, Box* ctx_46021, Value D11_46019, Box* n3_46020) { Globals& G = *now_; 
if (!truthy(get(s2_46065, NM(2211), SITE(53637)))) {
return undefined;
}
double guard2_46066 = 0.0;
{ Value id_46068 = f5698(s2_46065, n3_46020, ctx_46021, D11_46019);
for (; truthy(({ const Value t85036 = id_46068; !truthy(t85036) ? t85036 : Value((({ const double t85035 = guard2_46066; guard2_46066 = (t85035 + 1.0); t85035; }) < 6.0)); })); (void)(id_46068 = f5698(s2_46065, n3_46020, ctx_46021, D11_46019))) {
{
Value c2_46069 = ({ Value t85037 = G.SCENES_5690; element(t85037, id_46068); }); Value x2_46070 = f5693(s2_46065, n3_46020, D11_46019);
if (truthy(({ const Value t85040 = ({ const Value t85039 = get(c2_46069, NM(1086), SITE(53638)); !truthy(t85039) ? t85039 : Value(({ Value t85038 = get(x2_46070, NM(126), SITE(53639)); less(t85038, get(c2_46069, NM(1086), SITE(53640)), 0); })); }); !truthy(t85040) ? t85040 : Value(!truthy(get(get(s2_46065, NM(2211), SITE(53641)), NM(142), SITE(53642)))); }))) {
{
(void)({ Value t85042 = get(x2_46070, NM(550), SITE(53643)); ({ const double t85041 = 1.0; put(t85042, add(TX(3058), id_46068), Value(t85041)); t85041; }); });
(void)({ const Value t85043 = D11_46019; ({ const Value t85044[] = {s2_46065, ({ const Value t85045 = c2_46069; ({ const Value t85046[] = {x2_46070, D11_46019}; invoke(t85045, NM(1891), SITE(53644), t85046, uint32_t(2)); }); })}; invoke(t85043, NM(742), SITE(53645), t85044, uint32_t(2)); }); });
break;
}
}
(void)({ Value t85048 = get(x2_46070, NM(550), SITE(53646)); ({ const Value t85047 = TX(2); put(t85048, id_46068, t85047); t85047; }); });
if ((equal(id_46068, TX(3246)) || equal(id_46068, TX(769)))) {
(void)({ Value t85050 = get(x2_46070, NM(116), SITE(53647)); ({ const double t85049 = (equal(id_46068, TX(3246)) ? 1.0 : 0.0); set(t85050, NM(154), Value(t85049), SITE(53648)); t85049; }); });
}
Value t_46071 = (truthy(({ Value t85053 = get(x2_46070, NM(550), SITE(53650)); element(t85053, add(TX(3058), id_46068)); })) ? TX(2) : ({ const Value t85051 = c2_46069; ({ const Value t85052[] = {x2_46070, D11_46019}; invoke(t85051, NM(1891), SITE(53649), t85052, uint32_t(2)); }); }));
if (truthy(t_46071)) {
(void)({ const Value t85054 = D11_46019; ({ const Value t85055[] = {s2_46065, t_46071}; invoke(t85054, NM(742), SITE(53651), t85055, uint32_t(2)); }); });
}
}
} }
Value x_46067 = f5693(s2_46065, n3_46020, D11_46019);
if (truthy(({ const bool t85056 = equal(get(x_46067, NM(126), SITE(53652)), Value(5.0)); !t85056 ? Value(t85056) : get(get(x_46067, NM(116), SITE(53653)), NM(2224), SITE(53654)); }))) {
(void)f5679(s2_46065, x_46067, D11_46019);
}
(void)({ const Value t85057 = TX(2); set(get(s2_46065, NM(2211), SITE(53655)), NM(2176), t85057, SITE(53656)); t85057; });
(void)({ const Value t85058 = TX(2); set(get(s2_46065, NM(2211), SITE(53657)), NM(1177), t85058, SITE(53658)); t85058; });
if (less(get(x_46067, NM(126), SITE(53659)), Value(17.0), 3)) {
(void)eraseName(get(s2_46065, NM(2211), SITE(53660)), NM(142));
}
return undefined;
}
Value w5678(const Call& c) { (void)c; Box* waiting_46023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5678(c[0], waiting_46023, ctx_46021, D11_46019, n3_46020)); }
// run9 172656
Value w5697(const Call& c) { (void)c;     Value v_46123 = c[0]; Value a2_46124 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46123)), TX(543)) ? ({ Arr* t85182 = array(1); spread(t85182, a2_46124); const Value t85182r = call(v_46123, undefined, t85182->a, uint32_t(t85182->n)); keep(t85182); t85182r; }) : v_46123);
}
// terms 172906
Value f5722(Value s2_46214, Value c2_46215, Value q2_46216, Value round53_46171, Value speedOf_46184, Value D11_46161, Value wrecks_46188, Value worth3_46172) { Globals& G = *now_; if (missing(q2_46216)) q2_46216 = get(get(s2_46214, NM(2089), SITE(53903)), NM(219), SITE(53904)); 
Value g_46217 = ({ Value t85282 = G.GRADES_5709; element(t85282, f5715(c2_46215, speedOf_46184, D11_46161)); }); Value purse_46218 = ({ const Value t85283 = get(g_46217, NM(2247), SITE(53905)); ({ const Value t85284[] = {Value(function(w5723, "", 1, {round53_46171, q2_46216}, 2))}; invoke(t85283, NM(16), SITE(53906), t85284, uint32_t(1)); }); }); Value share9_46219 = f5721(s2_46214, c2_46215, wrecks_46188, round53_46171, worth3_46172);
return made(SHAPE(888), {get(g_46217, NM(2248), SITE(53907)), (truthy(get(q2_46216, NM(2249), SITE(53908))) ? listed({({ const Value t85285[] = {Value((num(element(purse_46218, 0.0)) * 0.75))}; call(round53_46171, undefined, t85285, uint32_t(1)); }), ({ const Value t85286[] = {Value((num(element(purse_46218, 0.0)) * 0.15))}; call(round53_46171, undefined, t85286, uint32_t(1)); })}) : purse_46218), share9_46219, ({ Value t85287 = add(get(g_46217, NM(2248), SITE(53909)), share9_46219); add(t85287, Value(G.TOW2_5718)); })});
}
Value w5722(const Call& c) { (void)c; const Value round53_46171 = c.fn->held_()[0]; const Value speedOf_46184 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2]; const Value wrecks_46188 = c.fn->held_()[3]; const Value worth3_46172 = c.fn->held_()[4]; return Value(f5722(c[0], c[1], c[2], round53_46171, speedOf_46184, D11_46161, wrecks_46188, worth3_46172)); }
// drop4 175500
double f5918(Value f3_46922, Value v_46923, Value start3_46911) { 
return (looseEqual(v_46923, null) ? 0.0 : Jmax(0.0, (num(element(start3_46911, f3_46922)) - num(v_46923))));
}
// function 175783
Value w5934(const Call& c) { (void)c;     Value x_47003 = c[0]; 
return ({ const Value t88257 = regex(TX(3814), ""); ({ const Value t88258[] = {x_47003}; invoke(t88257, NM(72), SITE(56776), t88258, uint32_t(1)); }); });
}
// function 176367
Value w6009(const Call& c) { (void)c;     Value l_47187 = c[0]; 
return get(l_47187, NM(1141), SITE(57484));
}
// hang3 180192
Value f6286(Value id_48239, Value f3_48240, Value p_48197, Value X_48192, Value B14_48196, Value k_48191, Value P15_48188) { 
Value q2_48241 = f6285(id_48239, P15_48188);
if (truthy(q2_48241)) {
(void)({ const Value t91691 = p_48197; ({ const Value t91692[] = {({ const Value t91693[] = {get(q2_48241, NM(7), SITE(59003))}; call(X_48192, undefined, t91693, uint32_t(1)); }), Value((num(B14_48196) - (num(get(q2_48241, NM(8), SITE(59004))) * num(k_48191)))), f3_48240}; invoke(t91691, NM(81), SITE(59005), t91692, uint32_t(3)); }); });
}
return undefined;
}
// function 180210
Value w6291(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48197 = c.fn->held_()[0]; const Value X_48192 = c.fn->held_()[1]; const Value B14_48196 = c.fn->held_()[2]; const Value k_48191 = c.fn->held_()[3]; const Value P15_48188 = c.fn->held_()[4];  Value n3_48247 = c[0]; Value i_48248 = c[1]; 
return ({ Value t91715 = add(TX(4497), i_48248); f6286(t91715, (truthy(({ const Value t91713 = regex(TX(4548), ""); ({ const Value t91714[] = {n3_48247}; invoke(t91713, NM(72), SITE(59016), t91714, uint32_t(1)); }); })) ? G.shell4_6186 : (truthy(({ const Value t91711 = regex(TX(4547), "i"); ({ const Value t91712[] = {n3_48247}; invoke(t91711, NM(72), SITE(59015), t91712, uint32_t(1)); }); })) ? G.piston_6187 : (truthy(({ const Value t91709 = regex(TX(4546), "i"); ({ const Value t91710[] = {n3_48247}; invoke(t91709, NM(72), SITE(59014), t91710, uint32_t(1)); }); })) ? G.pinion_6188 : G.shaft_6189))), p_48197, X_48192, B14_48196, k_48191, P15_48188); });
}
// function 180312
Value w6317(const Call& c) { (void)c;     Value p3_48286 = c[0]; 
(void)({ const Value t91865 = p3_48286; ({ const Value t91866[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4568), Value(0.0)}; invoke(t91865, NM(61), SITE(59088), t91866, uint32_t(6)); }); });
(void)({ const Value t91867 = p3_48286; ({ const Value t91868[] = {TX(4588), Value(0.095), Value(0.19), Value(0.03), TX(4550)}; invoke(t91867, NM(174), SITE(59089), t91868, uint32_t(5)); }); });
(void)({ const Value t91869 = p3_48286; ({ const Value t91870[] = {TX(4589), Value(0.095), Value(0.13), Value(0.03), TX(4550)}; invoke(t91869, NM(174), SITE(59090), t91870, uint32_t(5)); }); });
(void)({ const Value t91871 = p3_48286; ({ const Value t91872[] = {TX(4590), Value(0.095), Value(0.09), Value(0.03), TX(4550)}; invoke(t91871, NM(174), SITE(59091), t91872, uint32_t(5)); }); });
(void)({ const Value t91873 = p3_48286; ({ const Value t91874[] = {TX(4591), Value(0.095), Value(0.05), Value(0.03), TX(4550)}; invoke(t91873, NM(174), SITE(59092), t91874, uint32_t(5)); }); });
return undefined;
}
// function 180578
Value w6336(const Call& c) { (void)c;   const Value p2_48331 = c.fn->held_()[0];  const Value t91996 = listOf(c[0]); Value y_48332 = element(t91996, 0.0); Value q2_48333 = element(t91996, 1.0); 
(void)({ const Value t91997 = p2_48331; ({ const Value t91998[] = {listed({listed({Value(0.0), y_48332}), listed({Value(0.07), y_48332})}), TX(4550), Value(0.006)}; invoke(t91997, NM(117), SITE(59179), t91998, uint32_t(3)); }); });
(void)({ const Value t91999 = p2_48331; ({ const Value t92000[] = {q2_48333, Value(0.09), Value((num(y_48332) - 0.012)), Value(0.034), TX(4550), TX(13)}; invoke(t91999, NM(174), SITE(59180), t92000, uint32_t(6)); }); });
return undefined;
}
// function 181355
Value w6362(const Call& c) { (void)c;     Value p2_48430 = c[0]; 
return f6345(p2_48430, undefined);
}
// tells 181698
Value f6459(Value c2_48707, Value d_48708) { Globals& G = *now_; 
const Value t92782 = c2_48707; needObject(t92782); Value P15_48709 = get(t92782, NM(876), SITE(59631)); Value G23_48710 = get(t92782, NM(703), SITE(59632)); bool v_48711 = equal(get(d_48708, NM(152), SITE(59633)), TX(4685)); Value X_48712 = add(get(P15_48709, NM(61), SITE(59634)), Value(0.15)); Value r4_48713 = ({ const Value t92783[] = {TX(3051), add(get(P15_48709, NM(595), SITE(59635)), Value(0.4))}; construct(G.Way2_6055, t92783, uint32_t(2)); }); Value z_48714 = ({ const Value t92784[] = {TX(3070), add(get(P15_48709, NM(595), SITE(59636)), Value(1.0))}; construct(G.Way2_6055, t92784, uint32_t(2)); });
(void)({ const Value t92793 = ({ const Value t92791 = ({ const Value t92789 = ({ const Value t92787 = ({ const Value t92785 = r4_48713; ({ const Value t92786[] = {add(X_48712, Value(0.95)), Value(1.2)}; invoke(t92785, NM(1131), SITE(59637), t92786, uint32_t(2)); }); }); ({ const Value t92788[] = {Value((-1.0))}; invoke(t92787, NM(169), SITE(59638), t92788, uint32_t(1)); }); }); ({ const Value t92790[] = {TX(500), Value(2.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.2)})})}; invoke(t92789, NM(1135), SITE(59639), t92790, uint32_t(3)); }); }); ({ const Value t92792[] = {TX(497), Value(9.0)}; invoke(t92791, NM(1135), SITE(59640), t92792, uint32_t(2)); }); }); invoke(t92793, NM(101), SITE(59641), nullptr, uint32_t(0)); });
(void)({ const Value t92800 = ({ const Value t92798 = ({ const Value t92796 = ({ const Value t92794 = z_48714; ({ const Value t92795[] = {add(X_48712, Value(1.6)), Value(1.2)}; invoke(t92794, NM(1131), SITE(59642), t92795, uint32_t(2)); }); }); ({ const Value t92797[] = {Value((-1.0))}; invoke(t92796, NM(169), SITE(59643), t92797, uint32_t(1)); }); }); ({ const Value t92799[] = {TX(500), Value(20.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t92798, NM(1135), SITE(59644), t92799, uint32_t(3)); }); }); invoke(t92800, NM(101), SITE(59645), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(6.2), listed({add(X_48712, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3051), (truthy(({ const Value t92801[] = {d_48708}; call(G.eased_6250, undefined, t92801, uint32_t(1)); })) ? TX(4717) : TX(4718))})}), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6460, "at", 1, {r4_48713, Value(v_48711), d_48708, G23_48710, z_48714, X_48712}, 2))});
}
// function 181817
Value w6504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48819 = c.fn->held_()[0]; const Value up6_48825 = c.fn->held_()[1]; const double s2_48821 = num(c.fn->held_()[2]);  Value p2_48836 = c[0]; 
return ({ const Value t93021[] = {p2_48836, t_48819, up6_48825, Value((s2_48821 > 3.7))}; call(G.loader_6228, undefined, t93021, uint32_t(4)); });
}
// fx 181889
Value w6522(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48873 = c.fn->held_()[0]; const Value G23_48861 = c.fn->held_()[1]; const Value t_48872 = c.fn->held_()[2];  Value x_48882 = c[0]; Value V5_48883 = c[1]; 
if (truthy(run9_48873)) {
(void)({ const Value t93132[] = {x_48882, V5_48883, G23_48861, Value(19.0), t_48872, Value(9.0), (less(t_48872, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6230, undefined, t93132, uint32_t(8)); });
}
return undefined;
}
// at 182008
Value w6542(const Call& c) { Globals& G = *now_; (void)c;   const double B14_48977 = num(c.fn->held_()[0]); const Value way4_48978 = c.fn->held_()[1]; const Value base11_48980 = c.fn->held_()[2]; const double A3_48976 = num(c.fn->held_()[3]); const Value from4_48972 = c.fn->held_()[4]; const Value scene3_48985 = c.fn->held_()[5]; const Value host5_48984 = c.fn->held_()[6]; const Value G23_48974 = c.fn->held_()[7]; const Value col_48975 = c.fn->held_()[8]; const Value lx2_48983 = c.fn->held_()[9];  Value t_48994 = c[0]; 
if (less(t_48994, Value(B14_48977), 0)) {
{
Value q2_49001 = ({ Obj* t93294 = object(2); copyInto(t93294, ({ const Value t93295 = way4_48978; ({ const Value t93296[] = {t_48994}; invoke(t93295, NM(81), SITE(60009), t93296, uint32_t(1)); }); })); t93294->put(NM(174), t_48994); Value{t93294}; }); Value m4_49002 = f6529(TX(1530), q2_49001, t_48994, 0.0, base11_48980); Value go4_49003 = ({ const Value t93299 = ({ const Value t93297[] = {t_48994, Value(0.14), Value((A3_48976 - 0.02))}; call(G.on8_6260, undefined, t93297, uint32_t(3)); }); truthy(t93299) ? t93299 : ({ const Value t93298[] = {t_48994, Value((A3_48976 + 0.06)), Value((B14_48977 - 0.06))}; call(G.on8_6260, undefined, t93298, uint32_t(3)); }); });
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48972, get(q2_49001, NM(1054), SITE(60010)), made(SHAPE(1117), {Value(2.0)})})}), scene3_48985, listed({host5_48984, m4_49002}), listed({({ const Value t93300[] = {m4_49002, Value((num(get(G23_48974, NM(394), SITE(60011))) - 2.4)), Value(1.1), TX(4284)}; call(G.hose_6267, undefined, t93300, uint32_t(4)); })}), (truthy(go4_49003) ? ({ const Value t93301[] = {q2_49001, col_48975, Value(true)}; call(G.mist4_6266, undefined, t93301, uint32_t(3)); }) : null)});
}
}
double u_48995 = (num(t_48994) - B14_48977); Value r4_48996 = ({ const Value t93302[] = {Value(u_48995), Value(0.1), Value(0.85)}; call(G.S38_6259, undefined, t93302, uint32_t(3)); }); Value hot3_48997 = ({ const Value t93303[] = {Value(u_48995), Value(0.95), Value(1.35)}; call(G.S38_6259, undefined, t93303, uint32_t(3)); }); Value X_48998 = ({ const Value t93304[] = {add(lx2_48983, Value(0.5)), lx2_48983, r4_48996}; call(G.mix25_6256, undefined, t93304, uint32_t(3)); }); double py2_48999 = (truthy(get(G23_48974, NM(461), SITE(60014))) ? ((num(get(G23_48974, NM(227), SITE(60012))) * 0.95) + 0.42) : Jmax(num(add(get(G23_48974, NM(2418), SITE(60013)), Value(0.55))), 1.35)); Value m3_49000 = ({ Value t93306 = listed({listed({Value(0.0), add(lx2_48983, Value(1.06)), TX(1383)}), listed({Value(0.9), add(lx2_48983, Value(0.56)), TX(1383)}), listed({Value(1.05), add(lx2_48983, Value(0.56)), TX(1209)})}); f6113(Value(u_48995), TX(1530), t93306, ({ Obj* t93305 = object(3); copyInto(t93305, base11_48980); t93305->put(NM(370), Value((-1.0))); t93305->put(NM(84), null); Value{t93305}; })); });
if ((u_48995 < 1.0)) {
{
(void)({ const double t93307 = (-1.0); set(m3_49000, NM(370), Value(t93307), SITE(60015)); t93307; });
(void)({ Value t93308 = add(X_48998, Value(0.06)); f6114(m3_49000, t93308, Value(1.05), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const Value t93309 = ((u_48995 < 0.85) ? Value((num(get(m3_49000, NM(7), SITE(60016))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_49000, NM(496), t93309, SITE(60017)); t93309; });
if (({ Value t93310 = get(m3_49000, NM(496), SITE(60018)); !equal(t93310, ({ 0.0; undefined; })); })) {
(void)({ const double t93311 = 1.0; set(m3_49000, NM(400), Value(t93311), SITE(60019)); t93311; });
}
}
}
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48972, null, made(SHAPE(1117), {Value(2.0)})})}), scene3_48985, listed({host5_48984, m3_49000}), listed({Value(function(w6543, "", 1, {X_48998, Value(py2_48999), hot3_48997, G23_48974}, 2))}), (less(hot3_48997, Value(0.02), 1) ? Value(function(w6544, "", 3, {X_48998, Value(py2_48999), hot3_48997}, 2)) : null)});
}
// room6 182044
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value x_49018 = c[0]; Value V5_49019 = c[1]; Value X_49020 = c[2]; Value w_49021 = c[3]; Value h4_49022 = c[4]; const Value t93355 = c[5]; needObject(t93355); Value G23_49023 = get(t93355, NM(703), SITE(60044)); Value high4_49024 = get(t93355, NM(227), SITE(60045)); Value wx_49025 = get(t93355, NM(2474), SITE(60046)); Value host5_49026 = get(t93355, NM(2427), SITE(60047)); Value t_49027 = get(t93355, NM(174), SITE(60048)); Value L5_49028 = get(t93355, NM(256), SITE(60049)); 
Value k_49029 = get(V5_49019, NM(152), SITE(60050)); Value y_49030 = get(V5_49019, NM(8), SITE(60051)); Value p_49031 = ({ const Value t93356[] = {x_49018, k_49029}; construct(G.Pen2_2417, t93356, uint32_t(2)); }); double l_49032 = (((-num(get(V5_49019, NM(331), SITE(60052)))) / num(k_49029)) - 0.1); double r4_49033 = ((l_49032 + (num(w_49021) / num(k_49029))) + 0.2); double W9_49034 = (r4_49033 - l_49032);
(void)({ const Value t93357 = TX(825); set(x_49018, NM(27), t93357, SITE(60053)); t93357; });
(void)({ const Value t93358 = x_49018; ({ const Value t93359[] = {Value(0.0), Value(0.0), w_49021, h4_49022}; invoke(t93358, NM(46), SITE(60054), t93359, uint32_t(4)); }); });
(void)({ const Value t93360 = p_49031; ({ const Value t93361[] = {({ const Value t93362[] = {Value(0.0)}; call(X_49020, undefined, t93362, uint32_t(1)); }), y_49030, Value(function(w6548, "", 1, {Value(l_49032), Value(W9_49034), high4_49024, Value(r4_49033), V5_49019, G23_49023, k_49029, wx_49025}, 2))}; invoke(t93360, NM(81), SITE(60055), t93361, uint32_t(3)); }); });
(void)({ const Value t93363 = x_49018; invoke(t93363, NM(35), SITE(60056), nullptr, uint32_t(0)); });
(void)({ const Value t93364 = x_49018; invoke(t93364, NM(119), SITE(60057), nullptr, uint32_t(0)); });
(void)({ const Value t93365 = x_49018; ({ const Value t93366[] = {({ const Value t93367[] = {wx_49025}; call(X_49020, undefined, t93367, uint32_t(1)); }), Value((num(y_49030) - (1.94 * num(k_49029)))), Value((0.8 * num(k_49029))), Value((0.82 * num(k_49029)))}; invoke(t93365, NM(120), SITE(60058), t93366, uint32_t(4)); }); });
(void)({ const Value t93368 = x_49018; invoke(t93368, NM(121), SITE(60059), nullptr, uint32_t(0)); });
if (truthy(L5_49028)) {
(void)({ Value t93371 = ({ const Value t93369[] = {get(host5_49026, NM(7), SITE(60060))}; call(X_49020, undefined, t93369, uint32_t(1)); }); f931(x_49018, t93371, y_49030, k_49029, ({ Obj* t93370 = object(6); copyInto(t93370, L5_49028); copyInto(t93370, host5_49026); t93370->put(NM(7), ({ 0.0; undefined; })); t93370->put(NM(256), ({ 0.0; undefined; })); t93370->put(NM(502), t_49027); t93370->put(NM(174), t_49027); Value{t93370}; })); });
}
(void)({ const Value t93372 = TX(4786); set(x_49018, NM(27), t93372, SITE(60061)); t93372; });
(void)({ const Value t93373 = x_49018; invoke(t93373, NM(119), SITE(60062), nullptr, uint32_t(0)); });
(void)({ const Value t93374 = x_49018; ({ const Value t93375[] = {({ const Value t93376[] = {add(wx_49025, Value(0.1))}; call(X_49020, undefined, t93376, uint32_t(1)); }), Value((num(y_49030) - (1.12 * num(k_49029))))}; invoke(t93374, NM(326), SITE(60063), t93375, uint32_t(2)); }); });
(void)({ const Value t93377 = x_49018; ({ const Value t93378[] = {({ const Value t93379[] = {add(wx_49025, Value(0.42))}; call(X_49020, undefined, t93379, uint32_t(1)); }), Value((num(y_49030) - (1.94 * num(k_49029))))}; invoke(t93377, NM(276), SITE(60064), t93378, uint32_t(2)); }); });
(void)({ const Value t93380 = x_49018; ({ const Value t93381[] = {({ const Value t93382[] = {add(wx_49025, Value(0.6))}; call(X_49020, undefined, t93382, uint32_t(1)); }), Value((num(y_49030) - (1.94 * num(k_49029))))}; invoke(t93380, NM(276), SITE(60065), t93381, uint32_t(2)); }); });
(void)({ const Value t93383 = x_49018; ({ const Value t93384[] = {({ const Value t93385[] = {add(wx_49025, Value(0.28))}; call(X_49020, undefined, t93385, uint32_t(1)); }), Value((num(y_49030) - (1.12 * num(k_49029))))}; invoke(t93383, NM(276), SITE(60066), t93384, uint32_t(2)); }); });
(void)({ const Value t93386 = x_49018; invoke(t93386, NM(204), SITE(60067), nullptr, uint32_t(0)); });
(void)({ const Value t93387 = x_49018; invoke(t93387, NM(40), SITE(60068), nullptr, uint32_t(0)); });
(void)({ const Value t93388 = p_49031; ({ const Value t93389[] = {({ const Value t93390[] = {Value(0.0)}; call(X_49020, undefined, t93390, uint32_t(1)); }), y_49030, Value(function(w6550, "", 1, {wx_49025, h4_49022, y_49030, k_49029, Value(l_49032), Value(W9_49034), Value(r4_49033), t_49027}, 2))}; invoke(t93388, NM(81), SITE(60069), t93389, uint32_t(3)); }); });
return undefined;
}
// function 182182
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49118 = c.fn->held_()[0]; const Value old3_49120 = c.fn->held_()[1]; const double fl_49117 = num(c.fn->held_()[2]); const double R6_49114 = num(c.fn->held_()[3]); const Value ox_49122 = c.fn->held_()[4]; const Value oy_49123 = c.fn->held_()[5]; const Value mx_49115 = c.fn->held_()[6]; const Value hx7_49112 = c.fn->held_()[7]; const Value put7_49121 = c.fn->held_()[8]; const Value hy2_49113 = c.fn->held_()[9]; const Value w_49110 = c.fn->held_()[10]; const Value G23_49108 = c.fn->held_()[11]; const Value n3_49109 = c.fn->held_()[12]; const Value c2_49107 = c.fn->held_()[13];  Value p_49125 = c[0]; 
if (less(t_49118, Value(1.4), 3)) {
{
if (less(old3_49120, Value(0.9), 1)) {
(void)({ const Value t93587 = p_49125; ({ const Value t93588[] = {Value(fl_49117), Value(0.0), Value(function(w6567, "", 1, {Value(R6_49114)}, 2))}; invoke(t93587, NM(664), SITE(60163), t93588, uint32_t(3)); }); });
}
(void)({ const Value t93589 = p_49125; ({ const Value t93590[] = {ox_49122, (less(old3_49120, Value(0.97), 1) ? Value(0.02) : oy_49123), Value(function(w6568, "", 1, {Value(R6_49114)}, 2)), Value(0.0), Value(1.0), Value((less(old3_49120, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93589, NM(664), SITE(60164), t93590, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93591[] = {t_49118, Value(2.05), Value(2.7)}; call(G.on9_6273, undefined, t93591, uint32_t(3)); }))) {
(void)({ const Value t93592 = p_49125; ({ const Value t93593[] = {({ const Value t93594[] = {Value((num(mx_49115) - 0.32)), hx7_49112, put7_49121}; call(G.mix26_6268, undefined, t93594, uint32_t(3)); }), ({ const Value t93595[] = {Value(0.5), hy2_49113, put7_49121}; call(G.mix26_6268, undefined, t93595, uint32_t(3)); }), Value(function(w6569, "", 1, {Value(R6_49114)}, 2))}; invoke(t93592, NM(664), SITE(60165), t93593, uint32_t(3)); }); });
}
(void)({ const Value t93596 = p_49125; ({ const Value t93597[] = {Value(((num(hx7_49112) - num(get(w_49110, NM(61), SITE(60166)))) - 1.02)), Value(0.0), Value(function(w6570, "", 1, {w_49110, G23_49108, n3_49109, c2_49107}, 2))}; invoke(t93596, NM(664), SITE(60167), t93597, uint32_t(3)); }); });
if (less(t_49118, Value(4.4), 1)) {
(void)({ const Value t93598 = p_49125; ({ const Value t93599[] = {hx7_49112, hy2_49113, Value((R6_49114 * 0.7)), Value(((-1.0) + (num(t_49118) * 9.0))), Value((1.0 + (num(t_49118) * 9.0))), TX(4808), Value(0.02)}; invoke(t93598, NM(275), SITE(60168), t93599, uint32_t(7)); }); });
}
return undefined;
}
// function 182215
Value w6578(const Call& c) { (void)c;   const double hx7_49149 = num(c.fn->held_()[0]); const Value hy2_49150 = c.fn->held_()[1]; const Value c2_49131 = c.fn->held_()[2]; const double tilt2_49148 = num(c.fn->held_()[3]); const Value d_49133 = c.fn->held_()[4]; const Value G23_49132 = c.fn->held_()[5];  Value p_49157 = c[0]; 
(void)({ const Value t93642 = p_49157; ({ const Value t93643[] = {Value(hx7_49149), hy2_49150, Value(function(w6579, "", 1, {c2_49131}, 2)), Value(((tilt2_49148 * num(d_49133)) * 1.75)), Value(1.0)}; invoke(t93642, NM(664), SITE(60190), t93643, uint32_t(5)); }); });
if ((tilt2_49148 > 0.8)) {
{
double a2_49159 = (hx7_49149 - (num(d_49133) * 0.13)); double y_49160 = (num(hy2_49150) - 0.03);
(void)({ const Value t93644 = p_49157; ({ const Value t93645[] = {listed({listed({Value(a2_49159), Value(y_49160)}), listed({Value((a2_49159 - (num(d_49133) * 0.03))), Value((num(get(G23_49132, NM(2418), SITE(60191))) - 0.12))})}), TX(4813), Value(0.014)}; invoke(t93644, NM(117), SITE(60192), t93645, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182506
Value w6650(const Call& c) { (void)c;     Value q2_49417 = c[0]; 
return (truthy(element(q2_49417, 4.0)) ? ({ Arr* t94083 = array(2); spread(t94083, ({ const Value t94084 = q2_49417; ({ const Value t94085[] = {Value(0.0), Value(4.0)}; invoke(t94084, NM(74), SITE(60442), t94085, uint32_t(2)); }); })); t94083->push(Value(4.0)); Value{t94083}; }) : q2_49417);
}
// round13 184926
Value f6683(Value c2_49593, Value d_49594) { Globals& G = *now_; 
const Value t94381 = c2_49593; needObject(t94381); Value P15_49595 = get(t94381, NM(876), SITE(60658)); Value G23_49596 = get(t94381, NM(703), SITE(60659)); Value q2_49597 = ({ Value t94382 = G.SELLERS_6366; element(t94382, get(d_49594, NM(123), SITE(60660))); }); Value a2_49598 = ({ const Value t94383[] = {P15_49595}; call(G.spot5_6368, undefined, t94383, uint32_t(1)); }); Value f3_49599 = get(G23_49596, NM(149), SITE(60661)); Value e_49600 = ({ const Value t94384[] = {G23_49596}; call(G.pipe5_6361, undefined, t94384, uint32_t(1)); }); Value y_49601 = ({ const Value t94385[] = {TX(3154), add(a2_49598, Value(0.1))}; construct(G.Way2_6055, t94385, uint32_t(2)); }); Value X_49602 = add(({ Value t94386 = get(f3_49599, NM(7), SITE(60662)); add(t94386, get(f3_49599, NM(61), SITE(60663))); }), Value(0.2));
(void)({ const Value t94393 = ({ const Value t94391 = ({ const Value t94389 = ({ const Value t94387 = y_49601; ({ const Value t94388[] = {Value((-1.0))}; invoke(t94387, NM(169), SITE(60664), t94388, uint32_t(1)); }); }); ({ const Value t94390[] = {TX(1209), Value(0.7)}; invoke(t94389, NM(1135), SITE(60665), t94390, uint32_t(2)); }); }); ({ const Value t94392[] = {X_49602, Value(1.1)}; invoke(t94391, NM(1131), SITE(60666), t94392, uint32_t(2)); }); }); ({ const Value t94394[] = {Value((-1.0))}; invoke(t94393, NM(169), SITE(60667), t94394, uint32_t(1)); }); });
Value kick_49603 = add(get(y_49601, NM(174), SITE(60668)), Value(0.45));
(void)({ const Value t94411 = ({ const Value t94409 = ({ const Value t94407 = ({ const Value t94405 = ({ const Value t94403 = ({ const Value t94401 = ({ const Value t94399 = ({ const Value t94397 = ({ const Value t94395 = y_49601; ({ const Value t94396[] = {TX(1212), Value(1.2)}; invoke(t94395, NM(1135), SITE(60669), t94396, uint32_t(2)); }); }); ({ const Value t94398[] = {TX(500), Value(0.5)}; invoke(t94397, NM(1135), SITE(60670), t94398, uint32_t(2)); }); }); ({ const Value t94400[] = {TX(1235), Value(2.2)}; invoke(t94399, NM(1135), SITE(60671), t94400, uint32_t(2)); }); }); ({ const Value t94402[] = {get(G23_49596, NM(186), SITE(60672)), Value(1.2)}; invoke(t94401, NM(1131), SITE(60673), t94402, uint32_t(2)); }); }); ({ const Value t94404[] = {Value((-1.0))}; invoke(t94403, NM(169), SITE(60674), t94404, uint32_t(1)); }); }); ({ const Value t94406[] = {TX(1234), Value(1.7)}; invoke(t94405, NM(1135), SITE(60675), t94406, uint32_t(2)); }); }); ({ const Value t94408[] = {add(get(e_49600, NM(7), SITE(60676)), Value(0.35)), Value(1.3)}; invoke(t94407, NM(1131), SITE(60677), t94408, uint32_t(2)); }); }); ({ const Value t94410[] = {Value((-1.0))}; invoke(t94409, NM(169), SITE(60678), t94410, uint32_t(1)); }); }); ({ const Value t94412[] = {TX(1235), Value(2.3)}; invoke(t94411, NM(1135), SITE(60679), t94412, uint32_t(2)); }); });
Value back6_49604 = get(y_49601, NM(174), SITE(60680));
(void)({ const Value t94421 = ({ const Value t94419 = ({ const Value t94417 = ({ const Value t94415 = ({ const Value t94413 = y_49601; ({ const Value t94414[] = {TX(500), Value(0.6)}; invoke(t94413, NM(1135), SITE(60681), t94414, uint32_t(2)); }); }); ({ const Value t94416[] = {a2_49598, Value(1.6)}; invoke(t94415, NM(1131), SITE(60682), t94416, uint32_t(2)); }); }); ({ const Value t94418[] = {Value(1.0)}; invoke(t94417, NM(169), SITE(60683), t94418, uint32_t(1)); }); }); ({ const Value t94420[] = {TX(1396), Value(3.4)}; invoke(t94419, NM(1135), SITE(60684), t94420, uint32_t(2)); }); }); invoke(t94421, NM(101), SITE(60685), nullptr, uint32_t(0)); });
Value A3_49605 = add(kick_49603, Value(1.6)); Value B14_49606 = add(A3_49605, Value(3.0)); Value C7_49607 = add(B14_49606, Value(2.7)); Value D11_49608 = add(C7_49607, Value(2.7)); Value len3_49609 = add(D11_49608, Value(3.2)); double sill3_49610 = Jmax(0.5, num(add(get(G23_49596, NM(796), SITE(60686)), Value(0.28))));
return made(SHAPE(1043), {len3_49609, listed({A3_49605, B14_49606, C7_49607, D11_49608}), Value(function(w6684, "view", 1, {A3_49605, B14_49606, f3_49599, G23_49596, C7_49607, Value(sill3_49610), D11_49608, e_49600, P15_49595}, 2)), listed({listed({add(kick_49603, Value(0.5)), get(q2_49597, NM(425), SITE(60687)), get(q2_49597, NM(80), SITE(60688))})}), ({ Arr* t94422 = array(4); t94422->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), len3_49609})); t94422->push(listed({kick_49603, TX(4722), Value(0.0), Value(0.6)})); spread(t94422, (truthy(get(q2_49597, NM(2501), SITE(60689))) ? listed({listed({kick_49603, TX(1674), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94422, (truthy(get(q2_49597, NM(280), SITE(60690))) ? listed({listed({kick_49603, TX(1421), Value(0.0), Value(0.5), add(kick_49603, Value(1.2))})}) : Value(array()))); Value{t94422}; }), Value(function(w6685, "at", 1, {D11_49608, y_49601, back6_49604, a2_49598, q2_49597, kick_49603, c2_49593, G23_49596, d_49594, A3_49605, B14_49606, f3_49599}, 0))});
}
// dx 185110
double f6726(Value t_49765, double stop2_49760) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94721[] = {Value((num(t_49765) / stop2_49760))}; call(G.clamp56_6380, undefined, t94721, uint32_t(1)); }))), 2.0));
}
// function 192236
Value w6811(const Call& c) { (void)c;   const Value o_50118 = c.fn->held_()[0];  Value q3_50119 = c[0]; 
return Value(({ Value t95458 = get(get(q3_50119, NM(425), SITE(61489)), NM(91), SITE(61490)); equal(t95458, get(get(o_50118, NM(425), SITE(61491)), NM(91), SITE(61492))); }));
}
// sets 194247
Value f6829() { Globals& G = *now_; 
(void)({ Value t95646 = G.strip5_6774; ({ const Value t95645 = get(get(G.S43_6782, NM(2547), SITE(61711)), NM(1579), SITE(61712)); set(t95646, NM(1579), t95645, SITE(61713)); t95645; }); });
Value mic_50165 = (truthy(({ const bool t95652 = G.afoot_6794; t95652 ? Value(t95652) : ({ const bool t95651 = equal(get(G.S43_6782, NM(956), SITE(61715)), Value(2.0)); !t95651 ? Value(t95651) : ({ Value t95648; t95648 = ({ const Value t95650 = ({ Value t95649 = G.ART2_708; element(t95649, get(G.S43_6782, NM(495), SITE(61716))); }); if (t95650.none()) goto L95647; get(t95650, NM(378), SITE(61717)); }); L95647: t95648; }); }); })) ? Value(0.0) : get(G.S43_6782, NM(956), SITE(61714)));
(void)({ const Value t95653 = G.voice2_6320; ({ const Value t95654[] = {made(SHAPE(1213), {get(get(G.S43_6782, NM(829), SITE(61718)), NM(636), SITE(61719)), Value((num(get(G.S43_6782, NM(2550), SITE(61720))) / 0.9))})}; invoke(t95653, NM(76), SITE(61721), t95654, uint32_t(1)); }); });
(void)({ const Value t95655 = G.tale2_6754; ({ const Value t95656[] = {made(SHAPE(1213), {get(get(G.S43_6782, NM(829), SITE(61722)), NM(636), SITE(61723)), Value((num(get(G.S43_6782, NM(2550), SITE(61724))) / 0.9))})}; invoke(t95655, NM(76), SITE(61725), t95656, uint32_t(1)); }); });
(void)({ const Value t95657 = G.station4_6766; ({ const Value t95658[] = {made(SHAPE(1214), {get(get(G.S43_6782, NM(829), SITE(61726)), NM(2551), SITE(61727)), get(get(G.S43_6782, NM(829), SITE(61728)), NM(500), SITE(61729)), Value((num(get(G.S43_6782, NM(2550), SITE(61730))) / 0.9)), mic_50165})}; invoke(t95657, NM(76), SITE(61731), t95658, uint32_t(1)); }); });
(void)({ const Value t95659 = G.radio2_6767; ({ const Value t95660[] = {made(SHAPE(1215), {get(get(G.S43_6782, NM(829), SITE(61732)), NM(2552), SITE(61733)), Value((num(get(G.S43_6782, NM(2550), SITE(61734))) / 0.9)), (truthy(({ const bool t95665 = equal(mic_50165, Value(2.0)); !t95665 ? Value(t95665) : ({ Value t95662; t95662 = ({ const Value t95664 = ({ Value t95663 = G.ART2_708; element(t95663, get(G.S43_6782, NM(495), SITE(61735))); }); if (t95664.none()) goto L95661; get(t95664, NM(137), SITE(61736)); }); L95661: t95662; }); })) ? Value(3.0) : mic_50165)})}; invoke(t95659, NM(76), SITE(61737), t95660, uint32_t(1)); }); });
(void)({ const Value t95666 = G.stand8_6765; ({ const Value t95667[] = {made(SHAPE(1216), {Value((({ Value t95668 = get(get(G.S43_6782, NM(829), SITE(61738)), NM(1838), SITE(61739)); (num(t95668) * num(get(G.S43_6782, NM(2550), SITE(61740)))); }) / 0.9)), get(get(G.S43_6782, NM(2514), SITE(61741)), NM(1838), SITE(61742)), mic_50165})}; invoke(t95666, NM(76), SITE(61743), t95667, uint32_t(1)); }); });
(void)({ Value t95670 = G.pa_6764; ({ const bool t95669 = equal(get(get(G.S43_6782, NM(829), SITE(61744)), NM(2553), SITE(61745)), Value(0.0)); set(t95670, NM(442), Value(t95669), SITE(61746)); t95669; }); });
(void)({ const Value t95679 = ({ Arr* t95671 = array(24); spread(t95671, ({ const Value t95672[] = {call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.toSim_4803, undefined, t95672, uint32_t(1)); })); spread(t95671, (truthy(({ const bool t95673 = equal(get(G.S43_6782, NM(1225), SITE(61747)), TX(3062)); !t95673 ? Value(t95673) : get(G.S43_6782, NM(702), SITE(61748)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95671->push(listed({Value(39.0), get(G.S43_6782, NM(1895), SITE(61749))})); t95671->push(listed({Value(26.0), get(get(G.S43_6782, NM(829), SITE(61750)), NM(484), SITE(61751))})); t95671->push(listed({Value(27.0), get(get(G.S43_6782, NM(829), SITE(61752)), NM(2554), SITE(61753))})); t95671->push(listed({Value(15.0), get(get(G.S43_6782, NM(829), SITE(61754)), NM(1914), SITE(61755))})); t95671->push(listed({Value(18.0), get(get(G.S43_6782, NM(829), SITE(61756)), NM(1845), SITE(61757))})); t95671->push(listed({Value(25.0), Value(((equal(get(G.S43_6782, NM(1225), SITE(61760)), TX(2385)) || G.airless_6795) ? 0.0 : ({ Value t95674 = get(get(G.S43_6782, NM(829), SITE(61758)), NM(578), SITE(61759)); (num(t95674) * num(G.thin3_6796)); })))})); t95671->push(listed({Value(45.0), (equal(get(G.S43_6782, NM(1225), SITE(61763)), TX(2385)) ? Value(0.0) : get(get(G.S43_6782, NM(829), SITE(61761)), NM(695), SITE(61762)))})); t95671->push(listed({Value(84.0), Value(equal(get(G.S43_6782, NM(1225), SITE(61764)), TX(2385)))})); t95671->push(listed({Value(85.0), get(get(G.S43_6782, NM(829), SITE(61765)), NM(695), SITE(61766))})); t95671->push(listed({Value(80.0), get(get(G.S43_6782, NM(829), SITE(61767)), NM(38), SITE(61768))})); t95671->push(listed({Value(81.0), get(get(G.S43_6782, NM(829), SITE(61769)), NM(38), SITE(61770))})); t95671->push(listed({Value(82.0), get(get(G.S43_6782, NM(829), SITE(61771)), NM(1012), SITE(61772))})); t95671->push(listed({Value(98.0), (equal(get(G.S43_6782, NM(1225), SITE(61775)), TX(2385)) ? Value(0.0) : get(get(G.S43_6782, NM(829), SITE(61773)), NM(500), SITE(61774)))})); t95671->push(listed({Value(79.0), Value((G.airless_6795 ? 0.0 : ({ Value t95675 = get(get(G.S43_6782, NM(829), SITE(61776)), NM(699), SITE(61777)); (num(t95675) * num(G.thin3_6796)); })))})); t95671->push(listed({Value(87.0), Value(G.aside6_6793)})); t95671->push(listed({Value(78.0), get(get(G.S43_6782, NM(829), SITE(61778)), NM(1797), SITE(61779))})); t95671->push(listed({Value(21.0), (truthy(({ const Value t95677 = ({ const Value t95676 = call(G.racing_6807, undefined, nullptr, uint32_t(0)); !truthy(t95676) ? t95676 : get(get(G.S43_6782, NM(2514), SITE(61782)), NM(1838), SITE(61783)); }); !truthy(t95677) ? t95677 : Value(!truthy(get(G.stand8_6765, NM(2112), SITE(61784)))); })) ? get(get(G.S43_6782, NM(829), SITE(61780)), NM(1838), SITE(61781)) : Value(0.0))})); t95671->push(listed({Value(22.0), (truthy(call(G.racing_6807, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6782, NM(829), SITE(61785)), NM(2553), SITE(61786)) : Value(0.0))})); t95671->push(listed({Value(4.0), (truthy(({ const bool t95678 = G.afoot_6794; t95678 ? Value(t95678) : get(G.host4_6763, NM(1398), SITE(61788)); })) ? Value(0.0) : get(G.S43_6782, NM(956), SITE(61787)))})); t95671->push(listed({Value(5.0), get(G.S43_6782, NM(2550), SITE(61789))})); t95671->push(listed({Value(2.0), Value((truthy(get(G.S43_6782, NM(2544), SITE(61790))) ? 1.0 : 0.0))})); t95671->push(listed({Value(12.0), get(get(get(G.S43_6782, NM(1141), SITE(61791)), NM(2358), SITE(61792)), NM(2303), SITE(61793))})); Value{t95671}; }); ({ const Value t95680[] = {Value(function(w6830, "", 1, {}, 2))}; invoke(t95679, NM(21), SITE(61794), t95680, uint32_t(1)); }); });
return undefined;
}
Value w6829(const Call& c) { (void)c;  return Value(f6829()); }
// function 196242
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     const Value t96318 = listOf(c[0]); Value v_50312 = element(t96318, 0.0); Value n3_50313 = element(t96318, 1.0); 
return glue({TX(5153), v_50312, TX(5154), (equal(v_50312, (truthy(call(G.dragging_7117, undefined, nullptr, uint32_t(0))) ? TX(5139) : TX(3355))) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_50312, (truthy(call(G.dragging_7117, undefined, nullptr, uint32_t(0))) ? TX(5139) : TX(3355)))), TX(5097), n3_50313, TX(5148)});
}
// chip 362
Value w6982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50611 = c[0]; 
Value F6_50612 = (truthy(({ const Value t98211 = on14_50611; !truthy(t98211) ? t98211 : get(self, NM(4), SITE(64510)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50613 = (equal(({ Value t98213; t98213 = ({ const Value t98214 = get(G.CHIP_48, NM(586), SITE(64512)); if (t98214.none()) goto L98212; get(t98214, NM(2427), SITE(64513)); }); L98212: t98213; }), self) ? get(G.CHIP_48, NM(586), SITE(64511)) : null);
if (equal(F6_50612, has10_50613)) {
return undefined;
}
if (truthy(has10_50613)) {
{
(void)({ const Value t98215 = get(has10_50613, NM(872), SITE(64514)); ({ const Value t98216[] = {get(self, NM(484), SITE(64515))}; invoke(t98215, NM(2701), SITE(64516), t98216, uint32_t(1)); }); });
(void)({ const Value t98217 = get(self, NM(287), SITE(64517)); ({ const Value t98218[] = {get(has10_50613, NM(872), SITE(64518))}; invoke(t98217, NM(2702), SITE(64519), t98218, uint32_t(1)); }); });
(void)({ const Value t98219 = get(self, NM(484), SITE(64520)); set(self, NM(605), t98219, SITE(64521)); t98219; });
(void)({ const Value t98222 = ({ const Value t98220 = get(self, NM(605), SITE(64522)); ({ const Value t98221[] = {TX(20), get(self, NM(1015), SITE(64523))}; invoke(t98220, NM(43), SITE(64524), t98221, uint32_t(2)); }); }); set(self, NM(7), t98222, SITE(64525)); t98222; });
(void)({ const Value t98223 = null; set(has10_50613, NM(2427), t98223, SITE(64526)); t98223; });
(void)({ Value t98226 = get(has10_50613, NM(872), SITE(64529)); ({ const double t98225 = ({ const double t98224 = 1.0; set(get(has10_50613, NM(872), SITE(64527)), NM(42), Value(t98224), SITE(64528)); t98224; }); set(t98226, NM(29), Value(t98225), SITE(64530)); t98225; }); });
(void)({ const Value t98227 = null; set(self, NM(484), t98227, SITE(64531)); t98227; });
(void)({ const bool t98228 = true; set(self, NM(2579), Value(t98228), SITE(64532)); t98228; });
return undefined;
}
}
if (truthy(get(F6_50612, NM(2427), SITE(64533)))) {
(void)({ const Value t98229 = get(F6_50612, NM(2427), SITE(64534)); ({ const Value t98230[] = {Value(false)}; invoke(t98229, NM(2648), SITE(64535), t98230, uint32_t(1)); }); });
}
Value o_50614 = ({ const Value t98231 = get(self, NM(605), SITE(64536)); set(self, NM(484), t98231, SITE(64537)); t98231; }); Value c2_50615 = get(F6_50612, NM(872), SITE(64538));
for (Walk t98232(({ Arr* t98233 = array(1); spread(t98233, get(c2_50615, NM(2703), SITE(64539))); Value{t98233}; })); t98232.next();) { Value a2_50616 = t98232.now();
if (!truthy(({ const Value t98234 = listed({TX(5382), TX(5383)}); ({ const Value t98235[] = {get(a2_50616, NM(91), SITE(64540))}; invoke(t98234, NM(443), SITE(64541), t98235, uint32_t(1)); }); }))) {
(void)({ const Value t98236 = c2_50615; ({ const Value t98237[] = {get(a2_50616, NM(91), SITE(64542))}; invoke(t98236, NM(2704), SITE(64543), t98237, uint32_t(1)); }); });
}
}
for (Walk t98238(get(o_50614, NM(2703), SITE(64544))); t98238.next();) { Value a2_50617 = t98238.now();
if (!truthy(({ const Value t98239 = listed({TX(5382), TX(5383)}); ({ const Value t98240[] = {get(a2_50617, NM(91), SITE(64545))}; invoke(t98239, NM(443), SITE(64546), t98240, uint32_t(1)); }); }))) {
(void)({ const Value t98241 = c2_50615; ({ const Value t98242[] = {get(a2_50617, NM(91), SITE(64547)), get(a2_50617, NM(114), SITE(64548))}; invoke(t98241, NM(106), SITE(64549), t98242, uint32_t(2)); }); });
}
}
(void)({ const Value t98243 = self; set(F6_50612, NM(2427), t98243, SITE(64550)); t98243; });
(void)({ const Value t98244 = c2_50615; set(self, NM(605), t98244, SITE(64551)); t98244; });
(void)({ const Value t98245 = get(F6_50612, NM(1397), SITE(64552)); set(self, NM(7), t98245, SITE(64553)); t98245; });
(void)({ const Value t98246 = o_50614; ({ const Value t98247[] = {c2_50615}; invoke(t98246, NM(2701), SITE(64554), t98247, uint32_t(1)); }); });
(void)({ const double t98249 = ({ const double t98248 = 1.0; set(o_50614, NM(42), Value(t98248), SITE(64555)); t98248; }); set(o_50614, NM(29), Value(t98249), SITE(64556)); t98249; });
(void)({ const Value t98250 = get(self, NM(287), SITE(64557)); ({ const Value t98251[] = {c2_50615}; invoke(t98250, NM(2700), SITE(64558), t98251, uint32_t(1)); }); });
(void)({ const bool t98252 = true; set(self, NM(2579), Value(t98252), SITE(64559)); t98252; });
return undefined;
}
// plan 561
Value w7006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98425 = get(self, NM(103), SITE(64736)); needObject(t98425); Value w_50691 = get(t98425, NM(4), SITE(64737)); Value h4_50692 = get(t98425, NM(140), SITE(64738)); double cols3_50693 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50691) / 158.0)))); Value items_50694 = ({ const Value t98426 = get(self, NM(127), SITE(64739)); ({ const Value t98427[] = {Value(function(w7007, "", 1, {}, 2))}; invoke(t98426, NM(206), SITE(64740), t98427, uint32_t(1)); }); });
Value total2_50695 = ({ const Value t98428 = items_50694; ({ const Value t98429[] = {Value(function(w7009, "", 2, {}, 2)), Value(0.0)}; invoke(t98428, NM(132), SITE(64741), t98429, uint32_t(2)); }); });
Box* row9_50696 = box(Value(Jmin(40.0, (num(h4_50692) / (num(total2_50695) / cols3_50693))))); Value out10_50697 = undefined;
{ for (; less(row9_50696->v, Value(22.0), 1); (void)(row9_50696->v = Value((num(row9_50696->v) - 0.5)))) {
{
double fit5_50703 = (num(h4_50692) / num(row9_50696->v));
double col_50704 = 0.0; double y_50705 = 0.0;
(void)(out10_50697 = Value(array()));
for (Walk t98431(items_50694); t98431.next();) { Value it_50706 = t98431.now();
{
double k_50707 = (truthy(get(it_50706, NM(126), SITE(64742))) ? 0.72 : 1.0);
if ((({ double t98432 = (y_50705 + k_50707); (t98432 + (truthy(get(it_50706, NM(126), SITE(64743))) ? 1.0 : 0.0)); }) > (fit5_50703 + 0.02))) {
{
(col_50704 = (col_50704 + 1.0));
(void)(y_50705 = 0.0);
}
}
if ((col_50704 >= cols3_50693)) {
break;
}
(void)({ const Value t98433 = out10_50697; ({ const Value t98434[] = {({ Obj* t98435 = object(3); copyInto(t98435, it_50706); t98435->put(NM(178), Value(col_50704)); t98435->put(NM(8), Value(({ double t98436 = y_50705; (t98436 * num(row9_50696->v)); }))); Value{t98435}; })}; invoke(t98433, NM(2), SITE(64744), t98434, uint32_t(1)); }); });
(void)(y_50705 = (y_50705 + k_50707));
}
}
if (({ Value t98437 = lengthOf(out10_50697, SITE(64745)); equal(t98437, lengthOf(items_50694, SITE(64746))); })) {
break;
}
}
} }
if (({ Value t98441 = ({ Value t98439; t98439 = ({ const Value t98440 = out10_50697; if (t98440.none()) goto L98438; lengthOf(t98440, SITE(64747)); }); L98438: t98439; }); !equal(t98441, lengthOf(items_50694, SITE(64748))); })) {
{
Value l_50708 = ({ const Value t98442 = items_50694; ({ const Value t98443[] = {Value(function(w7010, "", 1, {}, 2))}; invoke(t98442, NM(70), SITE(64749), t98443, uint32_t(1)); }); });
double n3_50709 = Jmax(1.0, std::floor((num(w_50691) / 112.0))); double room9_50710 = (n3_50709 * Jmax(1.0, std::floor((num(h4_50692) / 19.0))));
if (less(lengthOf(l_50708, SITE(64750)), Value(room9_50710), 1)) {
{
Value twice_50713 = ({ const Value t98446 = ({ const Value t98444 = l_50708; ({ const Value t98445[] = {Value(function(w7011, "", 1, {self}, 2))}; invoke(t98444, NM(70), SITE(64751), t98445, uint32_t(1)); }); }); ({ const Value t98447[] = {Value(0.0), Value((num(lengthOf(l_50708, SITE(64752))) - room9_50710))}; invoke(t98446, NM(74), SITE(64753), t98447, uint32_t(2)); }); });
(void)(l_50708 = ({ const Value t98450 = ({ const Value t98448 = l_50708; ({ const Value t98449[] = {Value(function(w7012, "", 1, {twice_50713}, 2))}; invoke(t98448, NM(70), SITE(64754), t98449, uint32_t(1)); }); }); ({ const Value t98451[] = {Value(0.0), Value(room9_50710)}; invoke(t98450, NM(74), SITE(64755), t98451, uint32_t(2)); }); }));
}
}
double rows6_50711 = std::ceil((num(lengthOf(l_50708, SITE(64756))) / n3_50709));
(void)(row9_50696->v = Value((num(h4_50692) / rows6_50711)));
return made(SHAPE(1262), {Value(n3_50709), Value((num(w_50691) / n3_50709)), row9_50696->v, ({ const Value t98452 = l_50708; ({ const Value t98453[] = {Value(function(w7013, "", 2, {Value(rows6_50711), Value(reinterpret_cast<uint64_t>(row9_50696), 0)}, 2))}; invoke(t98452, NM(16), SITE(64757), t98453, uint32_t(1)); }); })});
}
}
return made(SHAPE(1262), {Value(cols3_50693), Value((num(w_50691) / cols3_50693)), row9_50696->v, out10_50697});
}
// function 756
Value w7040(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50797 = c.fn->held_()[0];  Value k_50798 = c[0]; 
Value o_50799 = ({ Arr* t98665 = array(1); spread(t98665, element(all6_50797, k_50798)); Value{t98665}; });
(void)({ const Value t98667 = ({ const Value t98666 = element(G.NAMES_88, k_50798); truthy(t98666) ? t98666 : element(G.SIDE_116, k_50798); }); put(o_50799, Value(1.0), t98667); t98667; });
return o_50799;
}
// board10 864
Value f7059(double e_50886, Value f3_50887, Value x_50873, Value X_50874, double w_50884, Value y_50875, Value r4_50876) { 
(void)({ const Value t98835 = f3_50887; set(x_50873, NM(27), t98835, SITE(65078)); t98835; });
(void)({ const Value t98836 = x_50873; invoke(t98836, NM(119), SITE(65079), nullptr, uint32_t(0)); });
(void)({ const Value t98837 = x_50873; ({ const Value t98838[] = {Value(((num(X_50874) - w_50884) + e_50886)), Value(((num(y_50875) - num(r4_50876)) + e_50886)), Value((2.0 * (w_50884 - e_50886))), Value((2.0 * (num(r4_50876) - e_50886))), Value((2.6 - e_50886))}; invoke(t98837, NM(1631), SITE(65080), t98838, uint32_t(5)); }); });
(void)({ const Value t98839 = x_50873; invoke(t98839, NM(204), SITE(65081), nullptr, uint32_t(0)); });
return undefined;
}
// still 932
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50933 = c[0]; 
return Value((equal(c2_50933, get(G.C_30, NM(211), SITE(65132))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(65131))) * 0.3)) : 1.0));
}
// function 1334
Value w7132(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51245 = c.fn->held_()[0]; const Value w_51232 = c.fn->held_()[1]; const Value h4_51233 = c.fn->held_()[2];  Value n4_51247 = c[0]; Value i_51248 = c[1]; 
return ({ const Value t99630[] = {q2_51245, n4_51247, Value(((num(add(i_51248, Value(0.5))) / 4.0) * num(w_51232))), Value((num(h4_51233) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65813)), TX(11)}; call(G.label_60, undefined, t99630, uint32_t(7)); });
}
// max 2341
Value w7227(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 2588
Value w7250(const Call& c) { (void)c;   const Value clamp65_51344 = c.fn->held_()[0]; const Value p_51981 = c.fn->held_()[1];  const Value t101409 = listOf(c[0]); Value x_51987 = element(t101409, 0.0); Value f3_51988 = element(t101409, 1.0); Value bad_51989 = element(t101409, 2.0); 
double h4_51990 = (72.0 * num(({ const Value t101410[] = {f3_51988}; call(clamp65_51344, undefined, t101410, uint32_t(1)); })));
(void)({ const Value t101411 = p_51981; ({ const Value t101412[] = {Value((num(x_51987) - 4.0)), Value((49.0 - h4_51990)), Value(8.0), Value(h4_51990), (truthy(bad_51989) ? TX(5728) : TX(5883))}; invoke(t101411, NM(120), SITE(66923), t101412, uint32_t(5)); }); });
return undefined;
}
// path 4662
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52955 = c[0]; Value t103552 = c[1]; if (t103552.undef()) t103552 = Value(0.0); Value r4_52956 = t103552; 
Value x_52957 = get(self, NM(7), SITE(68200)); double n3_52958 = (num(lengthOf(q2_52955, SITE(68201))) / 2.0);
(void)({ const Value t103553 = x_52957; invoke(t103553, NM(119), SITE(68202), nullptr, uint32_t(0)); });
if (!truthy(r4_52956)) {
{
{ double i_52959 = 0.0;
for (; (i_52959 < n3_52958); (i_52959 = (i_52959 + 1.0))) {
(void)({ const Value t103555 = x_52957; ({ const Value t103556[] = {element(q2_52955, (i_52959 * 2.0)), element(q2_52955, ((i_52959 * 2.0) + 1.0))}; invoke(t103555, NM(276), SITE(68203), t103556, uint32_t(2)); }); });
} }
(void)({ const Value t103557 = x_52957; invoke(t103557, NM(277), SITE(68204), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103558 = x_52957; ({ const Value t103559[] = {Value((num(({ Value t103560 = element(q2_52955, 0.0); add(t103560, element(q2_52955, ((n3_52958 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103561 = element(q2_52955, 1.0); add(t103561, element(q2_52955, ((n3_52958 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103558, NM(326), SITE(68205), t103559, uint32_t(2)); }); });
{ double i_52960 = 0.0;
for (; (i_52960 < n3_52958); (i_52960 = (i_52960 + 1.0))) {
{
double j_52961 = Jmod((i_52960 + 1.0), n3_52958);
(void)({ const Value t103563 = x_52957; ({ const Value t103564[] = {element(q2_52955, (i_52960 * 2.0)), element(q2_52955, ((i_52960 * 2.0) + 1.0)), Value((num(({ Value t103565 = element(q2_52955, (i_52960 * 2.0)); add(t103565, element(q2_52955, (j_52961 * 2.0))); })) / 2.0)), Value((num(({ Value t103566 = element(q2_52955, ((i_52960 * 2.0) + 1.0)); add(t103566, element(q2_52955, ((j_52961 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103567 = global(NM(122), SITE(68206)); ({ const Value t103568[] = {r4_52956}; invoke(t103567, NM(785), SITE(68207), t103568, uint32_t(1)); }); })) ? element(r4_52956, i_52960) : r4_52956)}; invoke(t103563, NM(2766), SITE(68208), t103564, uint32_t(5)); }); });
}
} }
(void)({ const Value t103569 = x_52957; invoke(t103569, NM(277), SITE(68209), nullptr, uint32_t(0)); });
return undefined;
}
// live 5644
Value w7493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53480 = c[0]; Value S44_53481 = c[1]; Value D11_53482 = c[2]; Value v_53483 = c[3]; 
Value f3_53484 = ({ const Value t105038[] = {Value(({ Value t105039 = get(v_53483, NM(0), SITE(69154)); (num(t105039) / num(get(S44_53481, NM(130), SITE(69155)))); }))}; call(G.clamp2_136, undefined, t105038, uint32_t(1)); }); double R6_53485 = ({ Value t105040 = get(S44_53481, NM(24), SITE(69156)); (num(t105040) / num(get(S44_53481, NM(130), SITE(69157)))); }); Value t_53486 = get(v_53483, NM(174), SITE(69158));
(void)({ const Value t105041 = self; ({ const Value t105042[] = {p_53480, Value(0.0), Value(Jmin(num(f3_53484), R6_53485)), (truthy(get(v_53483, NM(457), SITE(69159))) ? TX(6365) : TX(309))}; invoke(t105041, NM(417), SITE(69160), t105042, uint32_t(4)); }); });
if (less(f3_53484, Value(R6_53485), 1)) {
(void)({ const Value t105043 = self; ({ const Value t105044[] = {p_53480, Value(R6_53485), f3_53484, TX(6366)}; invoke(t105043, NM(417), SITE(69161), t105044, uint32_t(4)); }); });
}
(void)({ const Value t105045[] = {p_53480, get(v_53483, NM(1114), SITE(69162)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1360), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t105045, uint32_t(8)); });
(void)({ const Value t105046 = p_53480; ({ const Value t105047[] = {get(v_53483, NM(2754), SITE(69163)), Value(27.0), Value(28.0), Value(9.5), TX(6362), made(SHAPE(1361), {TX(13), Value(1.0), Value(27.0)})}; invoke(t105046, NM(39), SITE(69164), t105047, uint32_t(6)); }); });
if (!truthy(get(p_53480, NM(1891), SITE(69165)))) {
(void)({ const Value t105048 = p_53480; ({ const Value t105049[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t105050 = v_53483; ({ const Value t105051[] = {TX(6367), TX(6368)}; invoke(t105050, NM(190), SITE(69166), t105051, uint32_t(2)); }); })}; invoke(t105048, NM(476), SITE(69167), t105049, uint32_t(6)); }); });
}
(void)({ const Value t105052 = p_53480; ({ const Value t105053[] = {get(v_53483, NM(38), SITE(69168)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1362), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t105052, NM(39), SITE(69169), t105053, uint32_t(6)); }); });
Value s2_53487 = ({ const Value t105054[] = {Value((std::fabs(num(({ const Value t105055 = get(t_53486, NM(2221), SITE(69170)); truthy(t105055) ? t105055 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t105054, uint32_t(1)); });
(void)({ const Value t105056 = p_53480; ({ const Value t105057[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53487)))), Value(7.0), (less(s2_53487, Value(0.66), 1) ? TX(6366) : (less(s2_53487, Value(0.4), 1) ? TX(6369) : TX(6370)))}; invoke(t105056, NM(120), SITE(69171), t105057, uint32_t(5)); }); });
(void)({ const Value t105058 = p_53480; ({ const Value t105059[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t105060[] = {({ const Value t105061 = get(t_53486, NM(803), SITE(69172)); truthy(t105061) ? t105061 : Value(0.0); })}; call(G.clamp2_136, undefined, t105060, uint32_t(1)); })))), Value(7.0), TX(6371)}; invoke(t105058, NM(120), SITE(69173), t105059, uint32_t(5)); }); });
(void)({ const Value t105062 = p_53480; ({ const Value t105063[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53483, NM(224), SITE(69174)), TX(6220)}; invoke(t105062, NM(133), SITE(69175), t105063, uint32_t(6)); }); });
for (Walk t105064(listed({listed({Value((-129.0)), Value((-34.0)), TX(6130), Value(equal(get(v_53483, NM(38), SITE(69176)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6369), get(t_53486, NM(2051), SITE(69177))}), listed({Value((-129.0)), Value(18.0), TX(6369), get(t_53486, NM(1801), SITE(69178))}), listed({Value(129.0), Value((-34.0)), TX(6129), Value(less(get(t_53486, NM(2710), SITE(69179)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6129), Value(less(get(t_53486, NM(2709), SITE(69180)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6369), Value(less(get(t_53486, NM(2595), SITE(69181)), Value(1.5), 0))})})); t105064.next();) { const Value t105065 = listOf(t105064.now()); Value px3_53488 = element(t105065, 0.0); Value py2_53489 = element(t105065, 1.0); Value c2_53490 = element(t105065, 2.0); Value on14_53491 = element(t105065, 3.0);
(void)({ const Value t105066 = p_53480; ({ const Value t105067[] = {px3_53488, py2_53489, Value(5.0), (truthy(({ const Value t105069 = get(v_53483, NM(220), SITE(69182)); !truthy(t105069) ? t105069 : ({ const Value t105068 = on14_53491; truthy(t105068) ? t105068 : get(v_53483, NM(72), SITE(69183)); }); })) ? c2_53490 : TX(6372))}; invoke(t105066, NM(349), SITE(69184), t105067, uint32_t(4)); }); });
}
return undefined;
}
// major 5804
Value w7505(const Call& c) { (void)c;     Value r4_53548 = c[0]; 
return Value((less(r4_53548, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// arc 6184
Value w7532(const Call& c) { (void)c;     Value p_53722 = c[0]; Value S44_53723 = c[1]; Value col_53724 = c[2]; 
{ double i_53725 = 0.0;
for (; (i_53725 < 50.0); (i_53725 = (i_53725 + 1.0))) {
{
Value c2_53726 = ({ const Value t105829[] = {Value(({ double t105830 = ((i_53725 + 0.5) / 50.0); (t105830 * num(get(S44_53723, NM(130), SITE(69651)))); }))}; call(col_53724, undefined, t105829, uint32_t(1)); });
if (truthy(c2_53726)) {
(void)({ const Value t105831 = p_53722; ({ const Value t105832[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53726, add(({ const Value t105833 = p_53722; ({ const Value t105834[] = {S44_53723, Value(({ double t105835 = (i_53725 / 50.0); (t105835 * num(get(S44_53723, NM(130), SITE(69652)))); }))}; invoke(t105833, NM(1506), SITE(69653), t105834, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105836 = p_53722; ({ const Value t105837[] = {S44_53723, Value(({ double t105838 = ((i_53725 + 1.0) / 50.0); (t105838 * num(get(S44_53723, NM(130), SITE(69654)))); }))}; invoke(t105836, NM(1506), SITE(69655), t105837, uint32_t(2)); }); })) - 0.012))}; invoke(t105831, NM(48), SITE(69656), t105832, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// Y 6231
Value w7540(const Call& c) { (void)c;     Value f3_53748 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53748))));
}
// q2 6288
Value w7550(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53783 = c.fn->held_()[0];  Value i_53789 = c[0]; Value f3_53790 = c[1]; 
return ({ const Value t105989 = p_53783; ({ Arr* t105990 = array(5); spread(t105990, element(get(self, NM(542), SITE(69769)), i_53789)); t105990->push(Value((-120.0))); t105990->push(Value(120.0)); t105990->push(f3_53790); t105990->push(TX(5983)); const Value t105990r = invoke(t105989, NM(2752), SITE(69770), t105990->a, uint32_t(t105990->n)); keep(t105990); t105990r; }); });
}
// live 6376
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53815 = c[0]; Value S44_53816 = c[1]; Value D11_53817 = c[2]; Value v_53818 = c[3]; 
(void)({ const Value t106094 = p_53815; ({ const Value t106095[] = {get(v_53818, NM(1114), SITE(69828)), Value(78.0), Value(30.5), Value(13.0), TX(6555), ({ Obj* t106096 = object(2); copyInto(t106096, G.SANS_166); t106096->put(NM(1961), Value(37.0)); Value{t106096}; })}; invoke(t106094, NM(2746), SITE(69829), t106095, uint32_t(6)); }); });
(void)({ const Value t106097 = p_53815; ({ const Value t106098[] = {get(v_53818, NM(2754), SITE(69830)), Value(78.0), Value(48.0), Value(7.6), TX(6557), made(SHAPE(1301), {Value(30.0)})}; invoke(t106097, NM(39), SITE(69831), t106098, uint32_t(6)); }); });
(void)({ const Value t106099 = p_53815; ({ const Value t106100[] = {get(v_53818, NM(38), SITE(69832)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t106101 = v_53818; ({ const Value t106102[] = {TX(6555), TX(6559)}; invoke(t106101, NM(190), SITE(69833), t106102, uint32_t(2)); }); }), ({ Obj* t106103 = object(2); copyInto(t106103, G.SANS_166); t106103->put(NM(1961), Value(24.0)); Value{t106103}; })}; invoke(t106099, NM(2746), SITE(69834), t106100, uint32_t(6)); }); });
(void)({ const Value t106104 = p_53815; ({ const Value t106105[] = {Value(78.0), Value(0.0), ({ const Value t106106 = p_53815; ({ const Value t106107[] = {get(self, NM(789), SITE(69835)), Value(({ Value t106108 = get(v_53818, NM(1992), SITE(69836)); (num(t106108) * num(get(G.U_21, NM(152), SITE(69837)))); }))}; invoke(t106106, NM(1506), SITE(69838), t106107, uint32_t(2)); }); }), TX(5536), Value(61.0), Value(5.0), TX(5561), Value(10.0)}; invoke(t106104, NM(1516), SITE(69839), t106105, uint32_t(8)); }); });
(void)({ const Value t106109 = p_53815; ({ const Value t106110[] = {Value(78.0), Value(0.0), Value(11.0), TX(5577)}; invoke(t106109, NM(349), SITE(69840), t106110, uint32_t(4)); }); });
(void)({ const Value t106111 = p_53815; ({ const Value t106112[] = {Value((-78.0)), Value(0.0), ({ const Value t106113 = p_53815; ({ const Value t106114[] = {S44_53816, get(v_53818, NM(0), SITE(69841))}; invoke(t106113, NM(1506), SITE(69842), t106114, uint32_t(2)); }); }), TX(5536), Value(61.0), Value(5.0), TX(5561), Value(10.0)}; invoke(t106111, NM(1516), SITE(69843), t106112, uint32_t(8)); }); });
(void)({ const Value t106115 = p_53815; ({ const Value t106116[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5577)}; invoke(t106115, NM(349), SITE(69844), t106116, uint32_t(4)); }); });
return undefined;
}
// pos 6535
Value w7580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53903 = c[0]; Value r4_53904 = c[1]; 
Value f3_53905 = ({ const Value t106336[] = {Value((num(r4_53904) / num(get(S44_53903, NM(130), SITE(69990)))))}; call(G.clamp2_136, undefined, t106336, uint32_t(1)); });
return listed({({ const Value t106337 = self; ({ const Value t106338[] = {f3_53905}; invoke(t106337, NM(477), SITE(69991), t106338, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// function 6730
Value w7605(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53995 = c.fn->held_()[0]; const Value S44_53993 = c.fn->held_()[1]; const Value p_53992 = c.fn->held_()[2];  Value i_53997 = c[0]; Value f4_53998 = c[1]; 
if (truthy(({ const Value t106631 = v_53995; ({ const Value t106632[] = {Value((num(f4_53998) * num(get(S44_53993, NM(130), SITE(70191)))))}; invoke(t106631, NM(66), SITE(70192), t106632, uint32_t(1)); }); }))) {
(void)({ const Value t106633 = self; ({ const Value t106634[] = {p_53992, f4_53998, (({ double t106635 = (num(f4_53998) * num(get(S44_53993, NM(130), SITE(70193)))); less(Value(t106635), get(S44_53993, NM(24), SITE(70194)), 3); }) ? TX(6650) : TX(6651))}; invoke(t106633, NM(1731), SITE(70195), t106634, uint32_t(3)); }); });
}
return undefined;
}
// constructor 6945
Value w7622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_54073 = c[0]; 
(void)({ const Value t106880 = ({ const Value t106879[] = {el2_54073}; construct(G.Surface_53, t106879, uint32_t(1)); }); set(self, NM(103), t106880, SITE(70365)); t106880; });
(void)({ const Value t106881 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t106881, SITE(70366)); t106881; });
(void)({ const Value t106882 = null; set(self, NM(814), t106882, SITE(70367)); t106882; });
(void)({ const double t106883 = 0.0; set(self, NM(34), Value(t106883), SITE(70368)); t106883; });
(void)({ const double t106891 = ({ const double t106890 = ({ const double t106889 = ({ const double t106888 = ({ const double t106887 = ({ const double t106886 = ({ const double t106885 = ({ const double t106884 = 0.0; set(self, NM(2226), Value(t106884), SITE(70369)); t106884; }); set(self, NM(1572), Value(t106885), SITE(70370)); t106885; }); set(self, NM(639), Value(t106886), SITE(70371)); t106886; }); set(self, NM(1051), Value(t106887), SITE(70372)); t106887; }); set(self, NM(2776), Value(t106888), SITE(70373)); t106888; }); set(self, NM(298), Value(t106889), SITE(70374)); t106889; }); set(self, NM(2777), Value(t106890), SITE(70375)); t106890; }); set(self, NM(126), Value(t106891), SITE(70376)); t106891; });
return self;
}
// learn 8845
Value w7849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55106 = c[0]; 
Value f3_55107 = get(self, NM(177), SITE(72878));
(void)({ const Value t109376 = f3_55107; ({ const Value t109377[] = {d_55106}; invoke(t109376, NM(2), SITE(72879), t109377, uint32_t(1)); }); });
if (less(lengthOf(f3_55107, SITE(72880)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_55108 = ({ const Value t109379 = ({ const Value t109378 = f3_55107; invoke(t109378, NM(74), SITE(72881), nullptr, uint32_t(0)); }); ({ const Value t109380[] = {Value(function(w7850, "", 2, {}, 2))}; invoke(t109379, NM(78), SITE(72882), t109380, uint32_t(1)); }); });
if (({ Value t109381 = lengthOf(f3_55107, SITE(72883)); less(t109381, Value(G.N_249), 1); })) {
(void)({ const Value t109382 = f3_55107; invoke(t109382, NM(224), SITE(72884), nullptr, uint32_t(0)); });
}
return element(l_55108, 1.0);
}
// roll 11043
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56107 = c[0]; Value x_56108 = c[1]; Value r4_56109 = c[2]; Value z_56110 = c[3]; Value w_56111 = c[4]; Value t111141 = c[5]; if (t111141.undef()) t111141 = G.STEEL_423; Value rim4_56112 = t111141; 
(void)({ const Value t111142 = K2_56107; ({ const Value t111143[] = {listed({listed({x_56108, r4_56109, Value((num(z_56110) - (num(w_56111) / 2.0))), Value((num(r4_56109) - 1.6)), Value((num(r4_56109) - 1.6))}), listed({x_56108, r4_56109, Value(((num(z_56110) - (num(w_56111) / 2.0)) + 1.4)), r4_56109, r4_56109}), listed({x_56108, r4_56109, Value((num(add(z_56110, Value((num(w_56111) / 2.0)))) - 1.4)), r4_56109, r4_56109}), listed({x_56108, r4_56109, add(z_56110, Value((num(w_56111) / 2.0))), Value((num(r4_56109) - 1.6)), Value((num(r4_56109) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t111142, NM(570), SITE(74047), t111143, uint32_t(5)); }); });
(void)({ const Value t111144 = K2_56107; ({ const Value t111145[] = {listed({listed({x_56108, r4_56109, Value(((num(z_56110) - (num(w_56111) / 2.0)) - 0.4)), Value((num(r4_56109) * 0.56)), Value((num(r4_56109) * 0.56))}), listed({x_56108, r4_56109, add(add(z_56110, Value((num(w_56111) / 2.0))), Value(0.4)), Value((num(r4_56109) * 0.56)), Value((num(r4_56109) * 0.56))})}), rim4_56112, Value(12.0), Value(1.0), Value(0.05)}; invoke(t111144, NM(570), SITE(74048), t111145, uint32_t(5)); }); });
(void)({ const Value t111146 = K2_56107; ({ const Value t111147[] = {listed({listed({x_56108, r4_56109, Value(((num(z_56110) - (num(w_56111) / 2.0)) - 1.6)), Value((num(r4_56109) * 0.17)), Value((num(r4_56109) * 0.17))}), listed({x_56108, r4_56109, add(add(z_56110, Value((num(w_56111) / 2.0))), Value(1.6)), Value((num(r4_56109) * 0.17)), Value((num(r4_56109) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t111146, NM(570), SITE(74049), t111147, uint32_t(5)); }); });
return undefined;
}
// over 11725
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56364 = c[0]; 
(void)({ const Value t111806 = P15_56364; ({ const Value t111807[] = {({ const Value t111808[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111808, uint32_t(5)); }), TX(119)}; invoke(t111806, NM(129), SITE(74228), t111807, uint32_t(2)); }); });
return undefined;
}
// first 14388
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56831 = c[0]; 
(void)({ const Value t114521[] = {P15_56831, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114521, uint32_t(4)); });
return undefined;
}
// face 15551
Value w8391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57072 = c[0]; 
(void)({ const Value t116016 = P15_57072; ({ const Value t116017[] = {({ const Value t116018[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116018, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116016, NM(116), SITE(75573), t116017, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 18522
Value w8540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57782 = c[0]; Value b_57783 = c[1]; Value x_57784 = c[2]; Value y_57785 = c[3]; 
const Value t121182 = listOf(get(self, NM(81), SITE(77340))); Value X_57786 = element(t121182, 0.0); Value Y_57787 = element(t121182, 1.0);
(void)({ const Value t121183 = self; ({ const Value t121184[] = {add(X_57786, Value((((num(a2_57782) - num(X_57786)) * 2.0) / 3.0))), add(Y_57787, Value((((num(b_57783) - num(Y_57787)) * 2.0) / 3.0))), add(x_57784, Value((((num(a2_57782) - num(x_57784)) * 2.0) / 3.0))), add(y_57785, Value((((num(b_57783) - num(y_57785)) * 2.0) / 3.0))), x_57784, y_57785}; invoke(t121183, NM(338), SITE(77341), t121184, uint32_t(6)); }); });
return undefined;
}
// clamp5 19333
Value w8547(const Call& c) { (void)c;     Value v_57808 = c[0]; Value t121226 = c[1]; if (t121226.undef()) t121226 = Value(0.0); Value a2_57809 = t121226; Value t121227 = c[2]; if (t121227.undef()) t121227 = Value(1.0); Value b_57810 = t121227; 
return (less(v_57808, a2_57809, 0) ? a2_57809 : (less(v_57808, b_57810, 1) ? b_57810 : v_57808));
}
// function 23995
Value w8667(const Call& c) { (void)c;     Value a2_58174 = c[0]; 
return element(a2_58174, 1.0);
}
// rubyOf 24004
Value w8672(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58185 = c[0]; Value b_58186 = c[1]; 
return ({ const Value t121982 = G.RUBY_713; const Value t121983 = add(q2_58185, b_58186); Value t121981 = element(t121982, t121983); if (t121981.none()) { t121981 = add(TX(1788), ({ const Value t121989 = ({ const Value t121987 = ({ Arr* t121984 = array(2); spread(t121984, ({ const Value t121985 = listed({q2_58185, b_58186}); ({ const Value t121986[] = {Value(function(w8673, "", 1, {}, 2))}; invoke(t121985, NM(16), SITE(77813), t121986, uint32_t(1)); }); })); t121984->push(Value(1.0)); const Value t121984r = call(G.ruby_390, undefined, t121984->a, uint32_t(t121984->n)); keep(t121984); t121984r; }); ({ const Value t121988[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121987, NM(16), SITE(77814), t121988, uint32_t(1)); }); }); ({ const Value t121990[] = {TX(2)}; invoke(t121989, NM(17), SITE(77815), t121990, uint32_t(1)); }); })); put(t121982, t121983, t121981); } t121981; });
}
// function 24016
Value w8677(const Call& c) { (void)c;     Value q2_58198 = c[0]; 
return ({ const Value t122028 = ({ const Value t122026 = q2_58198; ({ const Value t122027[] = {TX(1)}; invoke(t122026, NM(20), SITE(77834), t122027, uint32_t(1)); }); }); ({ const Value t122029[] = {global(NM(305), SITE(77835))}; invoke(t122028, NM(16), SITE(77836), t122029, uint32_t(1)); }); });
}
// function 24027
Value w8685(const Call& c) { (void)c;     Value q2_58210 = c[0]; 
return ({ const Value t122068[] = {q2_58210, Value(16.0)}; call(global(NM(414), SITE(77856)), undefined, t122068, uint32_t(2)); });
}
// box4 25433
Value w8715(const Call& c) { (void)c;     Value x_58293 = c[0]; Value y_58294 = c[1]; Value w_58295 = c[2]; Value h4_58296 = c[3]; Value t122206 = c[4]; if (t122206.undef()) t122206 = Value(0.0); Value q2_58297 = t122206; 
return (truthy(q2_58297) ? glue({TX(89), add(x_58293, q2_58297), TX(1), y_58294, TX(2725), Value((num(w_58295) - (2.0 * num(q2_58297)))), TX(6930), q2_58297, TX(1), q2_58297, TX(8178), q2_58297, TX(1), q2_58297, TX(2726), Value((num(h4_58296) - (2.0 * num(q2_58297)))), TX(6930), q2_58297, TX(1), q2_58297, TX(8178), Value((-num(q2_58297))), TX(1), q2_58297, TX(2725), Value(((2.0 * num(q2_58297)) - num(w_58295))), TX(6930), q2_58297, TX(1), q2_58297, TX(8178), Value((-num(q2_58297))), TX(1), Value((-num(q2_58297))), TX(2726), Value(((2.0 * num(q2_58297)) - num(h4_58296))), TX(6930), q2_58297, TX(1), q2_58297, TX(8178), q2_58297, TX(1), Value((-num(q2_58297))), TX(91)}) : glue({TX(89), x_58293, TX(1), y_58294, TX(2725), w_58295, TX(2726), h4_58296, TX(2725), Value((-num(w_58295))), TX(91)}));
}
// dash 28896
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59092 = c[0]; 
(void)({ const Value t127884 = P15_59092; ({ const Value t127885[] = {TX(9222), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127884, NM(116), SITE(79899), t127885, uint32_t(2)); }); });
(void)({ const Value t127886 = P15_59092; ({ const Value t127887[] = {TX(9223), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127886, NM(127), SITE(79900), t127887, uint32_t(4)); }); });
(void)({ const Value t127888 = P15_59092; ({ const Value t127889[] = {TX(9224), TX(70)}; invoke(t127888, NM(116), SITE(79901), t127889, uint32_t(2)); }); });
(void)({ const Value t127890 = P15_59092; ({ const Value t127891[] = {TX(9225), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127890, NM(117), SITE(79902), t127891, uint32_t(4)); }); });
(void)({ const Value t127892[] = {P15_59092, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127892, uint32_t(7)); });
(void)({ const Value t127893 = P15_59092; ({ const Value t127894[] = {({ const Value t127895[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127895, uint32_t(5)); }), TX(70)}; invoke(t127893, NM(116), SITE(79903), t127894, uint32_t(2)); }); });
(void)({ const Value t127896 = P15_59092; ({ const Value t127897[] = {({ const Value t127898[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127898, uint32_t(3)); }), TX(119)}; invoke(t127896, NM(116), SITE(79904), t127897, uint32_t(2)); }); });
(void)({ const Value t127899 = P15_59092; ({ const Value t127900[] = {({ const Value t127901[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127901, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127899, NM(117), SITE(79905), t127900, uint32_t(4)); }); });
(void)({ const Value t127902 = P15_59092; ({ const Value t127903[] = {TX(9226), Value(0.7), TX(152), Value(0.9)}; invoke(t127902, NM(117), SITE(79906), t127903, uint32_t(4)); }); });
(void)({ const Value t127904 = P15_59092; ({ const Value t127905[] = {TX(9227), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127904, NM(116), SITE(79907), t127905, uint32_t(2)); }); });
(void)({ const Value t127906[] = {P15_59092, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127906, uint32_t(7)); });
(void)({ const Value t127907[] = {P15_59092, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127907, uint32_t(7)); });
(void)({ const Value t127908 = P15_59092; ({ const Value t127909[] = {TX(9228), TX(59)}; invoke(t127908, NM(116), SITE(79908), t127909, uint32_t(2)); }); });
(void)({ const Value t127910 = P15_59092; ({ const Value t127911[] = {({ const Value t127912[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127912, uint32_t(5)); }), TX(70)}; invoke(t127910, NM(116), SITE(79909), t127911, uint32_t(2)); }); });
(void)({ const Value t127913 = P15_59092; ({ const Value t127914[] = {({ const Value t127915[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t127915, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127913, NM(127), SITE(79910), t127914, uint32_t(4)); }); });
for (Walk t127916(listed({Value(28.6), Value(51.4)})); t127916.next();) { Value x_59093 = t127916.now();
(void)({ const Value t127917 = P15_59092; ({ const Value t127918[] = {({ const Value t127919[] = {x_59093, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t127919, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t127917, NM(116), SITE(79911), t127918, uint32_t(3)); }); });
}
for (Walk t127920(listed({Value(30.6), Value(40.0), Value(49.4)})); t127920.next();) { Value x_59094 = t127920.now();
{
(void)({ const Value t127921 = P15_59092; ({ const Value t127922[] = {({ const Value t127923[] = {x_59094, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127923, uint32_t(3)); }), TX(70)}; invoke(t127921, NM(116), SITE(79912), t127922, uint32_t(2)); }); });
(void)({ const Value t127924 = P15_59092; ({ const Value t127925[] = {({ const Value t127926[] = {x_59094, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127926, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127924, NM(117), SITE(79913), t127925, uint32_t(4)); }); });
}
}
(void)({ const Value t127927 = P15_59092; ({ const Value t127928[] = {TX(9229), TX(70)}; invoke(t127927, NM(116), SITE(79914), t127928, uint32_t(2)); }); });
(void)({ const Value t127929 = P15_59092; ({ const Value t127930[] = {TX(9230), Value(0.6), TX(152), Value(0.7)}; invoke(t127929, NM(117), SITE(79915), t127930, uint32_t(4)); }); });
(void)({ const Value t127931[] = {P15_59092, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127931, uint32_t(7)); });
(void)({ const Value t127932 = P15_59092; ({ const Value t127933[] = {TX(9231), Value(0.35), TX(70), Value(0.7)}; invoke(t127932, NM(117), SITE(79916), t127933, uint32_t(4)); }); });
(void)({ const Value t127934[] = {P15_59092, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t127934, uint32_t(5)); });
return undefined;
}
// rim2 29826
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59383 = c[0]; Value r4_59384 = c[1]; Value t_59385 = c[2]; Value t129494 = c[3]; if (t129494.undef()) t129494 = TX(9538); Value col_59386 = t129494; Value t129495 = c[4]; if (t129495.undef()) t129495 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59387 = t129495; 
Value e_59388 = ({ const Value t129496[] = {Value(0.0), Value(0.0), r4_59384}; call(G.el_838, undefined, t129496, uint32_t(3)); });
(void)({ const Value t129497 = P15_59383; ({ const Value t129498[] = {e_59388, t_59385, col_59386, Value(1.0)}; invoke(t129497, NM(117), SITE(80543), t129498, uint32_t(4)); }); });
(void)({ const Value t129499 = P15_59383; ({ const Value t129500[] = {({ const Value t129501[] = {Value(0.0), Value(0.0), Value((num(r4_59384) - (num(t_59385) * 0.32)))}; call(G.el_838, undefined, t129501, uint32_t(3)); }), Value((num(t_59385) * 0.3)), TX(70), Value(0.5)}; invoke(t129499, NM(117), SITE(80544), t129500, uint32_t(4)); }); });
(void)({ const Value t129502 = P15_59383; ({ const Value t129503[] = {glue({TX(89), Value(((-num(r4_59384)) * 0.82)), TX(1), Value(({ double t129504 = (num(r4_59384) * 0.57); (t129504 + (num(t_59385) * 0.2)); })), TX(6901), add(r4_59384, Value((num(t_59385) * 0.2))), TX(1), add(r4_59384, Value((num(t_59385) * 0.2))), TX(8179), Value((num(r4_59384) * 0.82)), TX(1), Value(({ double t129505 = (num(r4_59384) * 0.57); (t129505 + (num(t_59385) * 0.2)); }))}), Value((num(t_59385) * 0.22)), lit8_59387, Value(0.55)}; invoke(t129502, NM(117), SITE(80545), t129503, uint32_t(4)); }); });
return undefined;
}
// mirror2 29836
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59395 = c[0]; Value x_59396 = c[1]; Value y_59397 = c[2]; Value t129512 = c[3]; if (t129512.undef()) t129512 = Value(25.0); Value w_59398 = t129512; Value t129513 = c[4]; if (t129513.undef()) t129513 = Value(6.4); Value h4_59399 = t129513; 
(void)(y_59397 = add(y_59397, Value(7.0)));
(void)({ const Value t129514 = P15_59395; ({ const Value t129515[] = {({ const Value t129516[] = {x_59396, y_59397, w_59398, h4_59399, Value(2.4)}; call(G.rr_837, undefined, t129516, uint32_t(5)); }), TX(70)}; invoke(t129514, NM(116), SITE(80548), t129515, uint32_t(2)); }); });
(void)({ const Value t129517 = P15_59395; ({ const Value t129518[] = {({ const Value t129519[] = {add(x_59396, Value(1.0)), add(y_59397, Value(1.0)), Value((num(w_59398) - 2.0)), Value((num(h4_59399) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129519, uint32_t(5)); }), y_59397, add(y_59397, h4_59399), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129517, NM(127), SITE(80549), t129518, uint32_t(4)); }); });
(void)({ const Value t129520 = P15_59395; ({ const Value t129521[] = {glue({TX(89), Value((num(add(x_59396, Value((num(w_59398) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59397, h4_59399)) - 0.5)), TX(9539)}), TX(70)}; invoke(t129520, NM(116), SITE(80550), t129521, uint32_t(2)); }); });
return undefined;
}
// rear 34261
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60466 = c[0]; 
(void)({ const Value t137375 = P15_60466; ({ const Value t137376[] = {({ const Value t137377[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137377, uint32_t(4)); }), TX(70)}; invoke(t137375, NM(116), SITE(83507), t137376, uint32_t(2)); }); });
(void)({ const Value t137378 = P15_60466; ({ const Value t137379[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137378, NM(150), SITE(83508), t137379, uint32_t(3)); }); });
(void)({ const Value t137380[] = {P15_60466, ({ const Value t137381[] = {G.E54r_900}; call(G.half_737, undefined, t137381, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137380, uint32_t(6)); });
Value T6_60467 = ({ const Value t137382[] = {TX(11059)}; call(G.half_737, undefined, t137382, uint32_t(1)); });
(void)({ const Value t137383 = P15_60466; ({ const Value t137384[] = {T6_60467, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137383, NM(116), SITE(83509), t137384, uint32_t(2)); }); });
(void)({ const Value t137385 = P15_60466; ({ const Value t137386[] = {T6_60467, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137385, NM(127), SITE(83510), t137386, uint32_t(4)); }); });
(void)({ const Value t137387[] = {P15_60466, ({ const Value t137388[] = {TX(11060)}; call(G.half_737, undefined, t137388, uint32_t(1)); }), ({ const Value t137389[] = {TX(11061)}; call(G.half_737, undefined, t137389, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137387, uint32_t(5)); });
for (Walk t137390(listed({Value(96.0), Value(101.0), Value(106.0)})); t137390.next();) { Value y_60471 = t137390.now();
(void)({ const Value t137391 = P15_60466; ({ const Value t137392[] = {({ const Value t137393[] = {glue({TX(8484), add(y_60471, Value(0.3)), TX(67), Value((66.0 - ((num(y_60471) - 80.0) * 0.74))), TX(1), y_60471})}; call(G.arch_738, undefined, t137393, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137391, NM(117), SITE(83511), t137392, uint32_t(4)); }); });
}
Value H7_60468 = ({ const Value t137394[] = {TX(11062)}; call(G.half_737, undefined, t137394, uint32_t(1)); });
(void)({ const Value t137395 = P15_60466; ({ const Value t137396[] = {H7_60468, TX(1971)}; invoke(t137395, NM(116), SITE(83512), t137396, uint32_t(2)); }); });
(void)({ const Value t137397 = P15_60466; ({ const Value t137398[] = {({ const Value t137399[] = {TX(11063)}; call(G.half_737, undefined, t137399, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137397, NM(127), SITE(83513), t137398, uint32_t(4)); }); });
(void)({ const Value t137400 = P15_60466; ({ const Value t137401[] = {H7_60468, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137400, NM(127), SITE(83514), t137401, uint32_t(4)); }); });
Value W9_60469 = ({ const Value t137402[] = {TX(11064)}; call(G.half_737, undefined, t137402, uint32_t(1)); });
(void)({ const Value t137403 = P15_60466; ({ const Value t137404[] = {W9_60469}; invoke(t137403, NM(116), SITE(83515), t137404, uint32_t(1)); }); });
(void)({ const Value t137405 = P15_60466; ({ const Value t137406[] = {W9_60469, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137405, NM(127), SITE(83516), t137406, uint32_t(4)); }); });
(void)({ const Value t137407 = P15_60466; ({ const Value t137408[] = {({ const Value t137409[] = {TX(11065)}; call(G.half_737, undefined, t137409, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137407, NM(117), SITE(83517), t137408, uint32_t(4)); }); });
(void)({ const Value t137410 = P15_60466; ({ const Value t137411[] = {({ const Value t137412[] = {TX(11066)}; call(G.arch_738, undefined, t137412, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137410, NM(117), SITE(83518), t137411, uint32_t(4)); }); });
Value B14_60470 = ({ const Value t137413[] = {TX(11067)}; call(G.half_737, undefined, t137413, uint32_t(1)); });
(void)({ const Value t137414 = P15_60466; ({ const Value t137415[] = {B14_60470, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137414, NM(116), SITE(83519), t137415, uint32_t(2)); }); });
(void)({ const Value t137416 = P15_60466; ({ const Value t137417[] = {TX(279), ({ const Value t137418[] = {TX(11068)}; call(G.shut_739, undefined, t137418, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137416, NM(133), SITE(83520), t137417, uint32_t(3)); }); });
(void)({ const Value t137419 = P15_60466; ({ const Value t137420[] = {TX(279), ({ const Value t137421[] = {TX(11069)}; call(G.shut_739, undefined, t137421, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137419, NM(133), SITE(83521), t137420, uint32_t(3)); }); });
(void)({ const Value t137422 = P15_60466; ({ const Value t137423[] = {TX(60), ({ const Value t137424[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137424, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137422, NM(133), SITE(83522), t137423, uint32_t(3)); }); });
(void)({ const Value t137425 = P15_60466; ({ const Value t137426[] = {TX(143), ({ const Value t137427[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137427, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137425, NM(133), SITE(83523), t137426, uint32_t(3)); }); });
(void)({ const Value t137428 = P15_60466; ({ const Value t137429[] = {TX(144), ({ const Value t137430[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137430, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137428, NM(133), SITE(83524), t137429, uint32_t(3)); }); });
(void)({ const Value t137431 = P15_60466; ({ const Value t137432[] = {({ const Value t137433[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137433, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137431, NM(116), SITE(83525), t137432, uint32_t(2)); }); });
(void)({ const Value t137434 = P15_60466; ({ const Value t137435[] = {({ const Value t137436[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137436, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137434, NM(117), SITE(83526), t137435, uint32_t(4)); }); });
for (Walk t137437(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137437.next();) { Value x_60472 = t137437.now();
(void)({ const Value t137438 = P15_60466; ({ const Value t137439[] = {glue({TX(89), x_60472, TX(11070)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137438, NM(128), SITE(83527), t137439, uint32_t(4)); }); });
}
for (Walk t137440(listed({Value(71.0), Value(73.8), Value(76.6)})); t137440.next();) { Value y_60473 = t137440.now();
(void)({ const Value t137441 = P15_60466; ({ const Value t137442[] = {glue({TX(11071), y_60473, TX(10948)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137441, NM(128), SITE(83528), t137442, uint32_t(4)); }); });
}
(void)({ const Value t137443 = P15_60466; ({ const Value t137444[] = {B14_60470, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137443, NM(127), SITE(83529), t137444, uint32_t(4)); }); });
(void)({ const Value t137445 = P15_60466; ({ const Value t137446[] = {({ const Value t137447[] = {TX(11072)}; call(G.half_737, undefined, t137447, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137445, NM(117), SITE(83530), t137446, uint32_t(4)); }); });
(void)({ const Value t137448 = P15_60466; ({ const Value t137449[] = {({ const Value t137450[] = {TX(11073)}; call(G.half_737, undefined, t137450, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137448, NM(127), SITE(83531), t137449, uint32_t(4)); }); });
(void)({ const Value t137451 = P15_60466; ({ const Value t137452[] = {({ const Value t137453[] = {TX(11074)}; call(G.arch_738, undefined, t137453, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137451, NM(117), SITE(83532), t137452, uint32_t(4)); }); });
(void)({ const Value t137454 = P15_60466; ({ const Value t137455[] = {({ const Value t137456[] = {TX(11075)}; call(G.half_737, undefined, t137456, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137454, NM(127), SITE(83533), t137455, uint32_t(4)); }); });
(void)({ const Value t137457 = P15_60466; ({ const Value t137458[] = {({ const Value t137459[] = {TX(11076)}; call(G.half_737, undefined, t137459, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137457, NM(127), SITE(83534), t137458, uint32_t(4)); }); });
(void)({ const Value t137460 = P15_60466; ({ const Value t137461[] = {({ const Value t137462[] = {TX(11077)}; call(G.half_737, undefined, t137462, uint32_t(1)); }), TX(70)}; invoke(t137460, NM(116), SITE(83535), t137461, uint32_t(2)); }); });
(void)({ const Value t137463 = P15_60466; ({ const Value t137464[] = {({ const Value t137465[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137465, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137463, NM(127), SITE(83536), t137464, uint32_t(4)); }); });
(void)({ const Value t137466 = P15_60466; ({ const Value t137467[] = {({ const Value t137468[] = {TX(11078)}; call(G.arch_738, undefined, t137468, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137466, NM(117), SITE(83537), t137467, uint32_t(4)); }); });
(void)({ const Value t137469 = P15_60466; ({ const Value t137470[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137469, NM(153), SITE(83538), t137470, uint32_t(4)); }); });
(void)({ const Value t137471 = P15_60466; ({ const Value t137472[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137471, NM(136), SITE(83539), t137472, uint32_t(4)); }); });
(void)({ const Value t137473 = P15_60466; ({ const Value t137474[] = {({ const Value t137475[] = {TX(11079)}; call(G.run2_740, undefined, t137475, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137473, NM(128), SITE(83540), t137474, uint32_t(4)); }); });
return undefined;
}
// draw 35521
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61060 = c[0]; Value L5_61061 = c[1]; Value X_61062 = c[2]; 
Value q2_61063 = ({ const Value t139663[] = {Value((num(L5_61061) * 0.5))}; call(X_61062, undefined, t139663, uint32_t(1)); });
(void)({ const Value t139664 = P15_61060; ({ const Value t139665[] = {({ const Value t139666[] = {Value(((-num(q2_61063)) * 0.05)), Value((num(L5_61061) * 0.36)), Value((num(q2_61063) * 0.05)), Value((num(L5_61061) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139666, uint32_t(5)); }), Value((num(L5_61061) * 0.34)), Value((num(L5_61061) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139664, NM(127), SITE(84185), t139665, uint32_t(4)); }); });
(void)({ const Value t139667 = P15_61060; ({ const Value t139668[] = {glue({TX(89), ({ const Value t139669[] = {Value(((-num(q2_61063)) * 0.5))}; call(G.N3_922, undefined, t139669, uint32_t(1)); }), TX(1), ({ const Value t139670[] = {Value((num(L5_61061) * 0.3))}; call(G.N3_922, undefined, t139670, uint32_t(1)); }), TX(69), ({ const Value t139671[] = {Value((num(q2_61063) * 0.5))}; call(G.N3_922, undefined, t139671, uint32_t(1)); }), TX(1), ({ const Value t139672[] = {Value((num(L5_61061) * 0.3))}; call(G.N3_922, undefined, t139672, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139667, NM(117), SITE(84186), t139668, uint32_t(4)); }); });
for (Walk t139673(listed({Value((-1.0)), Value(1.0)})); t139673.next();) { Value s2_61064 = t139673.now();
{
(void)({ const Value t139674 = P15_61060; ({ const Value t139675[] = {({ const Value t139676[] = {Value((less(s2_61064, Value(0.0), 1) ? (num(q2_61063) * 0.6) : ((-num(q2_61063)) * 0.98))), Value(0.0), Value((less(s2_61064, Value(0.0), 1) ? (num(q2_61063) * 0.98) : ((-num(q2_61063)) * 0.6))), Value((num(L5_61061) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139676, uint32_t(5)); }), Value(0.0), Value((num(L5_61061) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139674, NM(127), SITE(84187), t139675, uint32_t(4)); }); });
(void)({ const Value t139677 = P15_61060; ({ const Value t139678[] = {glue({TX(89), ({ const Value t139679[] = {Value(((num(s2_61064) * num(q2_61063)) * 0.56))}; call(G.N3_922, undefined, t139679, uint32_t(1)); }), TX(1), ({ const Value t139680[] = {Value((num(L5_61061) * 0.06))}; call(G.N3_922, undefined, t139680, uint32_t(1)); }), TX(90), ({ const Value t139681[] = {Value(((num(s2_61064) * num(q2_61063)) * 0.52))}; call(G.N3_922, undefined, t139681, uint32_t(1)); }), TX(1), ({ const Value t139682[] = {Value((num(L5_61061) * 0.5))}; call(G.N3_922, undefined, t139682, uint32_t(1)); }), TX(67), ({ const Value t139683[] = {Value(((num(s2_61064) * num(q2_61063)) * 0.44))}; call(G.N3_922, undefined, t139683, uint32_t(1)); }), TX(1), ({ const Value t139684[] = {Value((num(L5_61061) * 0.86))}; call(G.N3_922, undefined, t139684, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139677, NM(117), SITE(84188), t139678, uint32_t(4)); }); });
}
}
return undefined;
}
// closePath 38309
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142478 = get(G.P_1053, NM(277), SITE(85609)); ({ const Value t142479[] = {self}; invoke(t142478, NM(516), SITE(85610), t142479, uint32_t(1)); }); });
return undefined;
}
// heartOf 41345
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value world_63146 = c[0]; Value lookAt3_63147 = c[1]; Value X_63148 = c[2]; 
double j_63149 = std::floor((num(X_63148) / G.J_1236)); Value id_63150 = add(add(get(world_63146, NM(492), SITE(87357)), TX(115)), Value(j_63149));
Value m3_63151 = ({ const Value t144988 = G.hearts_1235; ({ const Value t144989[] = {id_63150}; invoke(t144988, NM(75), SITE(87358), t144989, uint32_t(1)); }); });
if (!truthy(m3_63151)) {
{
(void)(m3_63151 = construct(global(NM(679), SITE(87359)), nullptr, uint32_t(0)));
Value used_63152 = Value(array());
{ Value x_63153 = Value(((j_63149 * G.J_1236) + 1.0)); double n3_63154 = 0.0;
for (; (({ Value t144991 = x_63153; less(t144991, Value(((j_63149 + 1.0) * G.J_1236)), 0); }) && (n3_63154 < 60.0)); (n3_63154 = (n3_63154 + 1.0))) {
{
Value c2_63155 = ({ const Value t144992 = world_63146; ({ const Value t144993[] = {x_63153}; invoke(t144992, NM(480), SITE(87360), t144993, uint32_t(1)); }); }); double mid6_63156 = (num(({ Value t144994 = get(c2_63155, NM(486), SITE(87361)); add(t144994, get(c2_63155, NM(101), SITE(87362))); })) / 2.0); Value look7_63157 = ({ const Value t144995[] = {Value(mid6_63156)}; call(lookAt3_63147, undefined, t144995, uint32_t(1)); });
if (truthy(({ const Value t144996 = look7_63157; !truthy(t144996) ? t144996 : element(G.HEARTS_1234, look7_63157); }))) {
{
Value l_63158 = element(G.HEARTS_1234, look7_63157); double at19_63159 = double(i32(({ Value t144998 = ({ const Value t144997[] = {get(world_63146, NM(492), SITE(87363)), Value(1830.0), Value(j_63149), Value(n3_63154)}; call(G.hash_268, undefined, t144997, uint32_t(4)); }); (num(t144998) * num(lengthOf(l_63158, SITE(87364)))); })) | i32(0.0)); Value turn8_63160 = ({ const Value t144999 = l_63158; ({ const Value t145000[] = {Value(function(w9670, "", 2, {l_63158, Value(at19_63159)}, 2))}; invoke(t144999, NM(16), SITE(87365), t145000, uint32_t(1)); }); }); Value k_63162 = ({ const Value t145001 = turn8_63160; ({ const Value t145002[] = {Value(function(w9672, "", 2, {used_63152}, 2))}; invoke(t145001, NM(132), SITE(87366), t145002, uint32_t(1)); }); });
(void)({ const Value t145003 = used_63152; ({ const Value t145004[] = {k_63162}; invoke(t145003, NM(2), SITE(87367), t145004, uint32_t(1)); }); });
(void)({ const Value t145005 = m3_63151; ({ const Value t145006[] = {get(c2_63155, NM(486), SITE(87368)), k_63162}; invoke(t145005, NM(76), SITE(87369), t145006, uint32_t(2)); }); });
}
}
(void)(x_63153 = add(get(c2_63155, NM(101), SITE(87370)), Value(1.0)));
}
} }
if (less(get(G.hearts_1235, NM(111), SITE(87371)), Value(20.0), 1)) {
(void)({ const Value t145007 = G.hearts_1235; invoke(t145007, NM(530), SITE(87372), nullptr, uint32_t(0)); });
}
(void)({ const Value t145008 = G.hearts_1235; ({ const Value t145009[] = {id_63150, m3_63151}; invoke(t145008, NM(76), SITE(87373), t145009, uint32_t(2)); }); });
}
}
return ({ const Value t145014 = ({ const Value t145010 = m3_63151; ({ const Value t145011[] = {get(({ const Value t145012 = world_63146; ({ const Value t145013[] = {X_63148}; invoke(t145012, NM(480), SITE(87374), t145013, uint32_t(1)); }); }), NM(486), SITE(87375))}; invoke(t145010, NM(75), SITE(87376), t145011, uint32_t(1)); }); }); truthy(t145014) ? t145014 : TX(5118); });
}
// set2 42109
Value w9740(const Call& c) { (void)c;     Value l_63541 = c[0]; 
return ({ const Value t145964[] = {({ const Value t145965 = l_63541; ({ const Value t145966[] = {TX(67)}; invoke(t145965, NM(20), SITE(88028), t145966, uint32_t(1)); }); })}; construct(global(NM(306), SITE(88029)), t145964, uint32_t(1)); });
}
// function 43708
Value w9921(const Call& c) { (void)c;   const Value T6_64398 = c.fn->held_()[0];  Value a2_64400 = c[0]; 
return ({ const Value t148254 = T6_64398; ({ const Value t148255[] = {a2_64400}; invoke(t148254, NM(204), SITE(89545), t148255, uint32_t(1)); }); });
}
// haydry 43711
Value w9922(const Call& c) { (void)c;     Value K2_64401 = c[0]; Value q2_64402 = c[1]; Value T6_64403 = c[2]; 
const Value t148256 = K2_64401; needObject(t148256); Value c2_64404 = get(t148256, NM(186), SITE(89546)); const Value t148257 = T6_64403; needObject(t148257); Value m3_64405 = get(t148257, NM(302), SITE(89547)); Value fill_64406 = get(t148257, NM(204), SITE(89548)); Value ink2_64407 = get(t148257, NM(190), SITE(89549));
{ double j_64408 = 0.0;
for (; (j_64408 < 8.0); (j_64408 = (j_64408 + 1.0))) {
{
const Value t148265 = listOf(({ const Value t148259 = T6_64403; ({ const Value t148260[] = {({ Value t148264 = ({ Value t148261 = get(q2_64402, NM(103), SITE(89550)); add(t148261, Value(((j_64408 - 4.0) * 3.1))); }); add(t148264, Value((num(({ const Value t148262 = T6_64403; ({ const Value t148263[] = {Value(j_64408)}; invoke(t148262, NM(61), SITE(89551), t148263, uint32_t(1)); }); })) * 1.2))); })}; invoke(t148259, NM(81), SITE(89552), t148260, uint32_t(1)); }); })); Value x_64409 = element(t148265, 0.0); Value y_64410 = element(t148265, 1.0); double h4_64411 = ((1.5 + (0.3 * num(({ const Value t148266 = T6_64403; ({ const Value t148267[] = {Value((j_64408 + 9.0))}; invoke(t148266, NM(61), SITE(89553), t148267, uint32_t(1)); }); })))) * num(m3_64405));
(void)({ const Value t148268 = T6_64403; ({ const Value t148269[] = {x_64409, y_64410, Value(0.6)}; invoke(t148268, NM(239), SITE(89554), t148269, uint32_t(3)); }); });
(void)({ const Value t148271 = ({ const Value t148270[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64406, undefined, t148270, uint32_t(1)); }); set(c2_64404, NM(27), t148271, SITE(89555)); t148271; });
(void)({ const Value t148272 = ink2_64407; set(c2_64404, NM(289), t148272, SITE(89556)); t148272; });
(void)({ const double t148273 = 0.7; set(c2_64404, NM(290), Value(t148273), SITE(89557)); t148273; });
(void)({ const Value t148274 = c2_64404; invoke(t148274, NM(119), SITE(89558), nullptr, uint32_t(0)); });
(void)({ const Value t148275 = c2_64404; ({ const Value t148276[] = {Value((num(x_64409) - (0.6 * num(m3_64405)))), y_64410}; invoke(t148275, NM(326), SITE(89559), t148276, uint32_t(2)); }); });
(void)({ const Value t148277 = c2_64404; ({ const Value t148278[] = {Value((num(x_64409) - (0.75 * num(m3_64405)))), Value((num(y_64410) - (h4_64411 * 0.6))), Value((num(x_64409) - (0.1 * num(m3_64405)))), Value((num(y_64410) - h4_64411))}; invoke(t148277, NM(327), SITE(89560), t148278, uint32_t(4)); }); });
(void)({ const Value t148279 = c2_64404; ({ const Value t148280[] = {add(x_64409, Value((0.1 * num(m3_64405)))), Value((num(y_64410) - h4_64411))}; invoke(t148279, NM(276), SITE(89561), t148280, uint32_t(2)); }); });
(void)({ const Value t148281 = c2_64404; ({ const Value t148282[] = {add(x_64409, Value((0.75 * num(m3_64405)))), Value((num(y_64410) - (h4_64411 * 0.6))), add(x_64409, Value((0.6 * num(m3_64405)))), y_64410}; invoke(t148281, NM(327), SITE(89562), t148282, uint32_t(4)); }); });
(void)({ const Value t148283 = c2_64404; invoke(t148283, NM(277), SITE(89563), nullptr, uint32_t(0)); });
(void)({ const Value t148284 = c2_64404; invoke(t148284, NM(204), SITE(89564), nullptr, uint32_t(0)); });
(void)({ const Value t148285 = c2_64404; invoke(t148285, NM(35), SITE(89565), nullptr, uint32_t(0)); });
(void)({ const Value t148286 = c2_64404; const Value t148288 = get(t148286, NM(30), SITE(89566)); const double t148289 = (num(t148288) * 0.6); set(t148286, NM(30), Value(t148289), SITE(89567)); t148289; });
(void)({ const Value t148290 = c2_64404; invoke(t148290, NM(291), SITE(89568), nullptr, uint32_t(0)); });
(void)({ const Value t148291 = c2_64404; invoke(t148291, NM(40), SITE(89569), nullptr, uint32_t(0)); });
(void)({ const Value t148292 = c2_64404; invoke(t148292, NM(119), SITE(89570), nullptr, uint32_t(0)); });
(void)({ const Value t148293 = c2_64404; ({ const Value t148294[] = {x_64409, Value((num(y_64410) - h4_64411))}; invoke(t148293, NM(326), SITE(89571), t148294, uint32_t(2)); }); });
(void)({ const Value t148295 = c2_64404; ({ const Value t148296[] = {x_64409, Value(({ double t148297 = (num(y_64410) - h4_64411); (t148297 - (0.35 * num(m3_64405))); }))}; invoke(t148295, NM(276), SITE(89572), t148296, uint32_t(2)); }); });
(void)({ const Value t148298 = c2_64404; invoke(t148298, NM(291), SITE(89573), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64401, NM(207), SITE(89574)), NM(630), SITE(89575)), Value((-2.5)), 1)) {
(void)({ const Value t148299 = K2_64401; ({ const Value t148300[] = {add(get(q2_64402, NM(103), SITE(89576)), Value(14.0)), get(q2_64402, NM(493), SITE(89577)), ({ Obj* t148301 = object(6); copyInto(t148301, ({ const Value t148302 = K2_64401; ({ const Value t148303[] = {get(q2_64402, NM(495), SITE(89578))}; invoke(t148302, NM(631), SITE(89579), t148303, uint32_t(1)); }); })); t148301->put(NM(361), TX(1076)); t148301->put(NM(84), TX(1077)); t148301->put(NM(297), Value(2.0)); t148301->put(NM(469), TX(11695)); t148301->put(NM(370), Value((-1.0))); Value{t148301}; })}; invoke(t148299, NM(505), SITE(89580), t148300, uint32_t(3)); }); });
}
return undefined;
}
// share 46285
Value w10101(const Call& c) { (void)c;   const Value C7_65817 = c.fn->held_()[0]; const Value sd_65782 = c.fn->held_()[1]; const Value K2_65773 = c.fn->held_()[2]; const Value k_65816 = c.fn->held_()[3];  Value X_65818 = c[0]; Value zz_65819 = c[1]; 
return Value(({ Value t152524 = ({ const Value t152520 = C7_65817; ({ const Value t152521[] = {sd_65782, X_65818, zz_65819}; invoke(t152520, NM(87), SITE(92304), t152521, uint32_t(3)); }); }); (num(t152524) * num(({ const Value t152522 = get(K2_65773, NM(500), SITE(92305)); ({ const Value t152523[] = {X_65818, Value(function(w10102, "", 1, {k_65816}, 2))}; invoke(t152522, NM(267), SITE(92306), t152523, uint32_t(2)); }); }))); }));
}
// pickers 47434
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66105 = c[0]; Value q2_66106 = c[1]; Value T6_66107 = c[2]; 
Value P15_66108 = f477(K2_66105, T6_66107, undefined); Value doy_66109 = ({ const Value t153107[] = {K2_66105}; call(G.doyOf_1165, undefined, t153107, uint32_t(1)); }); bool on14_66110 = (less(doy_66109, Value(236.0), 1) && less(doy_66109, Value(300.0), 0));
{ double e_66111 = 0.0;
for (; (e_66111 < 3.0); (e_66111 = (e_66111 + 1.0))) {
{
(void)({ const Value t153109 = P15_66108; ({ const Value t153110[] = {Value((3.0 + (e_66111 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t153109, NM(476), SITE(92708), t153110, uint32_t(5)); }); });
if (on14_66110) {
(void)({ const Value t153111[] = {({ Obj* t153112 = object(2); copyInto(t153112, P15_66108); t153112->put(NM(349), Value(function(w10179, "disc", 5, {P15_66108}, 2))); Value{t153112}; }), Value((3.1 + (e_66111 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1452, undefined, t153111, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t153113[] = {K2_66105}; call(G.out_1443, undefined, t153113, uint32_t(1)); }))) {
return undefined;
}
if (on14_66110) {
{
for (Walk t153114(listed({Value((-3.0)), Value(0.0)})); t153114.next();) { Value a2_66117 = t153114.now();
(void)({ const Value t153115 = P15_66108; ({ const Value t153116[] = {listed({listed({listed({a2_66117, Value(0.0)}), listed({add(a2_66117, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_66117, Value(1.4)), Value(0.0)}), listed({add(a2_66117, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_66117, Value(0.2)), Value(1.0)}), listed({add(a2_66117, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_66117, Value(0.45)), Value(2.0)}), listed({add(a2_66117, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t153115, NM(210), SITE(92709), t153116, uint32_t(3)); }); });
}
(void)({ const Value t153117[] = {K2_66105, q2_66106, Value(1.4), made(SHAPE(1587), {TX(1076), TX(511), Value(1.0)})}; call(G.one5_1445, undefined, t153117, uint32_t(4)); });
(void)({ const Value t153118[] = {K2_66105, q2_66106, Value((-1.4)), made(SHAPE(1584), {TX(1413), Value((-1.0)), Value(2.0), TX(11753)}), Value(1.0)}; call(G.one5_1445, undefined, t153118, uint32_t(5)); });
(void)({ const Value t153119[] = {K2_66105, q2_66106, Value(2.6), made(SHAPE(56), {TX(1076), Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t153119, uint32_t(5)); });
}
} else {
{
(void)({ const Value t153120[] = {K2_66105, q2_66106, Value(0.0), made(SHAPE(1587), {TX(1076), TX(1389), Value(1.0)})}; call(G.one5_1445, undefined, t153120, uint32_t(4)); });
}
}
(void)({ const Value t153121 = K2_66105; ({ const Value t153122[] = {made(SHAPE(521), {TX(180), add(get(q2_66106, NM(103), SITE(92710)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11754), Value(0.0), Value(1.0), Value(true)}), get(q2_66106, NM(493), SITE(92711)), get(T6_66107, NM(1563), SITE(92712))}; invoke(t153121, NM(1601), SITE(92713), t153122, uint32_t(3)); }); });
return undefined;
}
// maytree 47483
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66132 = c[0]; Value q2_66133 = c[1]; Value T6_66134 = c[2]; 
Value P15_66135 = f477(K2_66132, T6_66134, undefined); double h4_66136 = 17.0;
{ double e_66137 = 0.0;
for (; (e_66137 < 17.0); (e_66137 = (e_66137 + 1.0))) {
(void)({ const Value t153170 = P15_66135; ({ const Value t153171[] = {listed({listed({listed({Value(0.0), Value(((e_66137 * h4_66136) / 17.0))}), listed({Value(0.0), Value((((e_66137 + 1.0) * h4_66136) / 17.0))})})}), (truthy(double(i32(e_66137) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_66134, NM(302), SITE(92740))))))}; invoke(t153170, NM(210), SITE(92741), t153171, uint32_t(3)); }); });
} }
for (Walk t153172(listed({listed({Value((h4_66136 - 1.4)), Value(0.9)}), listed({Value((h4_66136 - 3.4)), Value(1.3)})})); t153172.next();) { const Value t153173 = listOf(t153172.now()); Value b_66138 = element(t153173, 0.0); Value r4_66139 = element(t153173, 1.0);
{
(void)({ const Value t153174 = get(P15_66135, NM(186), SITE(92742)); invoke(t153174, NM(119), SITE(92743), nullptr, uint32_t(0)); });
(void)({ const Value t153175 = get(P15_66135, NM(186), SITE(92744)); ({ const Value t153176[] = {({ const Value t153177 = P15_66135; ({ const Value t153178[] = {Value(0.0)}; invoke(t153177, NM(477), SITE(92745), t153178, uint32_t(1)); }); }), ({ const Value t153179 = P15_66135; ({ const Value t153180[] = {b_66138}; invoke(t153179, NM(560), SITE(92746), t153180, uint32_t(1)); }); }), Value((num(r4_66139) * num(get(T6_66134, NM(302), SITE(92747))))), Value((0.3 * num(get(T6_66134, NM(302), SITE(92748))))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t153175, NM(324), SITE(92749), t153176, uint32_t(7)); }); });
(void)({ Value t153184 = get(P15_66135, NM(186), SITE(92751)); ({ const Value t153183 = ({ const Value t153181 = T6_66134; ({ const Value t153182[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t153181, NM(204), SITE(92750), t153182, uint32_t(1)); }); }); set(t153184, NM(289), t153183, SITE(92752)); t153183; }); });
(void)({ Value t153186 = get(P15_66135, NM(186), SITE(92754)); ({ const double t153185 = Jmax(1.4, (0.26 * num(get(T6_66134, NM(302), SITE(92753))))); set(t153186, NM(290), Value(t153185), SITE(92755)); t153185; }); });
(void)({ const Value t153187 = get(P15_66135, NM(186), SITE(92756)); invoke(t153187, NM(291), SITE(92757), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153188 = P15_66135; ({ const Value t153189[] = {Value(0.0), Value((h4_66136 - 0.4)), Value(2.4), TX(537), Value(1.0)}; invoke(t153188, NM(574), SITE(92758), t153189, uint32_t(5)); }); });
{ double e_66140 = 0.0;
for (; (e_66140 < 5.0); (e_66140 = (e_66140 + 1.0))) {
for (Walk t153191(listed({Value((-1.0)), Value(1.0)})); t153191.next();) { Value d_66141 = t153191.now();
{
(void)({ const Value t153192 = P15_66135; ({ const Value t153193[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_66140 * 1.7)))}), listed({Value((num(d_66141) * 1.5)), Value((4.6 + (e_66140 * 1.7)))})})}), get(P15_66135, NM(190), SITE(92759)), Value(0.8)}; invoke(t153192, NM(210), SITE(92760), t153193, uint32_t(3)); }); });
(void)({ const Value t153194 = P15_66135; ({ const Value t153195[] = {Value((less(d_66141, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_66140 * 1.7))), Value(0.85), Value(0.9), ({ Value t153197 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t153197, Jmod(({ double t153196 = (e_66140 * 2.0); (t153196 + (less(d_66141, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t153194, NM(476), SITE(92761), t153195, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// wheelmonument 47805
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66324 = c[0]; Value q2_66325 = c[1]; Value T6_66326 = c[2]; 
Value P15_66327 = f477(K2_66324, T6_66326, undefined); double R6_66328 = 4.6; Value q1_66329 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153700 = T6_66326; ({ const Value t153701[] = {get(T6_66326, NM(7), SITE(93079)), get(T6_66326, NM(8), SITE(93080)), Value(4.0)}; invoke(t153700, NM(239), SITE(93081), t153701, uint32_t(3)); }); });
(void)({ const Value t153702 = P15_66327; ({ const Value t153703[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153702, NM(476), SITE(93082), t153703, uint32_t(5)); }); });
(void)({ const Value t153704 = P15_66327; ({ const Value t153705[] = {Value(0.0), Value((R6_66328 + 0.7)), Value(R6_66328), null}; invoke(t153704, NM(349), SITE(93083), t153705, uint32_t(4)); }); });
(void)({ const Value t153706 = P15_66327; ({ const Value t153707[] = {Value(0.0), Value((R6_66328 + 0.7)), Value((R6_66328 * 0.86)), null}; invoke(t153706, NM(349), SITE(93084), t153707, uint32_t(4)); }); });
(void)({ const Value t153708 = P15_66327; ({ const Value t153709[] = {Value(0.0), Value((R6_66328 + 0.7)), Value(0.8), q1_66329}; invoke(t153708, NM(349), SITE(93085), t153709, uint32_t(4)); }); });
(void)({ const Value t153710 = P15_66327; ({ const Value t153711[] = {({ const Value t153712 = global(NM(122), SITE(93086)); ({ const Value t153713[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10211, "", 2, {Value(R6_66328)}, 2))}; invoke(t153712, NM(123), SITE(93087), t153713, uint32_t(2)); }); }), q1_66329, Value(Jmax(1.4, (0.2 * num(get(T6_66326, NM(302), SITE(93088))))))}; invoke(t153710, NM(210), SITE(93089), t153711, uint32_t(3)); }); });
{ double e_66333 = 0.0;
for (; (e_66333 < 10.0); (e_66333 = (e_66333 + 1.0))) {
{
double u_66334 = ((({ double t153715 = e_66333; (t153715 * G.TAU8_1155); }) / 10.0) + 0.3);
(void)({ const Value t153716 = P15_66327; ({ const Value t153717[] = {listed({listed({Value((std::cos(u_66334) * R6_66328)), Value(((R6_66328 + 0.7) + (std::sin(u_66334) * R6_66328)))}), listed({Value((std::cos(u_66334) * (R6_66328 + 1.1))), Value(((R6_66328 + 0.7) + (std::sin(u_66334) * (R6_66328 + 1.1))))}), listed({Value((std::cos((u_66334 + 0.22)) * (R6_66328 + 1.0))), Value(((R6_66328 + 0.7) + (std::sin((u_66334 + 0.22)) * (R6_66328 + 1.0))))}), listed({Value((std::cos((u_66334 + 0.24)) * R6_66328)), Value(((R6_66328 + 0.7) + (std::sin((u_66334 + 0.24)) * R6_66328)))})}), q1_66329}; invoke(t153716, NM(562), SITE(93090), t153717, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153721 = ({ const Value t153718[] = {K2_66324}; call(G.out_1443, undefined, t153718, uint32_t(1)); }); !truthy(t153721) ? t153721 : Value(less(({ const Value t153719 = T6_66326; ({ const Value t153720[] = {Value(2.0)}; invoke(t153719, NM(61), SITE(93091), t153720, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153722[] = {K2_66324, q2_66325, Value(6.0), made(SHAPE(277), {Value((-1.0)), TX(1075)})}; call(G.one5_1445, undefined, t153722, uint32_t(4)); });
(void)({ const Value t153723 = K2_66324; ({ const Value t153724[] = {Value((num(get(q2_66325, NM(103), SITE(93092))) - 2.4)), get(q2_66325, NM(493), SITE(93093)), ({ const Value t153725[] = {K2_66324, add(get(q2_66325, NM(495), SITE(93094)), Value(2.0)), made(SHAPE(636), {TX(1413)})}; call(G.kids_1166, undefined, t153725, uint32_t(3)); })}; invoke(t153723, NM(505), SITE(93095), t153724, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48520
Value w10256(const Call& c) { (void)c;   const Value r4_66525 = c.fn->held_()[0]; const Value a2_66521 = c.fn->held_()[1]; const Value b_66522 = c.fn->held_()[2]; const Value c2_66523 = c.fn->held_()[3]; Box* n3_66524 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66529 = c[0]; 
return Value(less(f10253(a2_66521, b_66522, c2_66523, n3_66524), p_66529, 0));
}
// function 49755
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value J4_66662 = c[0]; 
return made(SHAPE(1606), {J4_66662, ({ const Value t154382[] = {J4_66662, made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t154382, uint32_t(2)); })});
}
// plan 51534
Value w10426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67106 = c[0]; Value v_67107 = c[1]; Value c2_67108 = c[2]; 
Value T6_67109 = get(self, NM(790), SITE(94463)); Value w_67110 = get(T6_67109, NM(4), SITE(94464));
{ Box* x_67111 = box(add(s2_67106, Value(Jmax(1900.0, (num(v_67107) * num(({ const Value t155506 = self; ({ const Value t155507[] = {Value(55.0), Value(100.0)}; invoke(t155506, NM(664), SITE(94465), t155507, uint32_t(2)); }); }))))))); double n3_67112 = 0.0;
for (bool t155505 = false;; t155505 = true) { if (t155505) { x_67111 = box(x_67111->v); (n3_67112 = (n3_67112 + 1.0));
(void)(x_67111->v = add(x_67111->v, Value(130.0)));
 } if (!(n3_67112 < 60.0)) break;
{
bool ok2_67113 = true;
for (Walk t155508(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t155508.next();) { Value a2_67114 = t155508.now();
{
Value q2_67115 = ({ const Value t155509 = get(T6_67109, NM(474), SITE(94466)); ({ const Value t155510[] = {add(x_67111->v, a2_67114)}; invoke(t155509, NM(81), SITE(94467), t155510, uint32_t(1)); }); });
if (truthy(({ const Value t155518 = ({ const Value t155514 = ({ const Value t155513 = ({ const Value t155512 = ({ const Value t155511 = get(q2_67115, NM(487), SITE(94468)); truthy(t155511) ? t155511 : get(q2_67115, NM(720), SITE(94469)); }); truthy(t155512) ? t155512 : Value(less(get(q2_67115, NM(747), SITE(94470)), Value((1.0 / 420.0)), 1)); }); truthy(t155513) ? t155513 : Value((std::fabs(num(get(q2_67115, NM(674), SITE(94471)))) > 0.045)); }); truthy(t155514) ? t155514 : Value(equal(get(q2_67115, NM(695), SITE(94472)), TX(622))); }); truthy(t155518) ? t155518 : Value(({ Value t155517 = get(q2_67115, NM(346), SITE(94473)); !equal(t155517, get(({ const Value t155515 = get(T6_67109, NM(474), SITE(94474)); ({ const Value t155516[] = {x_67111->v}; invoke(t155515, NM(81), SITE(94475), t155516, uint32_t(1)); }); }), NM(346), SITE(94476))); })); }))) {
(void)(ok2_67113 = false);
}
}
}
if (truthy(({ const bool t155519 = ok2_67113; !t155519 ? Value(t155519) : get(T6_67109, NM(588), SITE(94477)); }))) {
{
for (Walk t155520(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t155520.next();) { Value a2_67116 = t155520.now();
if (truthy(({ const Value t155528 = ({ const Value t155525 = ({ const Value t155521 = get(T6_67109, NM(588), SITE(94478)); ({ const Value t155522[] = {add(x_67111->v, a2_67116), Value(1.0)}; invoke(t155521, NM(763), SITE(94479), t155522, uint32_t(2)); }); }); truthy(t155525) ? t155525 : ({ const Value t155523 = get(T6_67109, NM(588), SITE(94480)); ({ const Value t155524[] = {add(x_67111->v, a2_67116), Value(1.0)}; invoke(t155523, NM(656), SITE(94481), t155524, uint32_t(2)); }); }); }); truthy(t155528) ? t155528 : Value(less(({ const Value t155526 = get(T6_67109, NM(588), SITE(94482)); ({ const Value t155527[] = {add(x_67111->v, a2_67116), Value(1.0)}; invoke(t155526, NM(1411), SITE(94483), t155527, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_67113 = false);
}
}
}
}
if (truthy(({ const bool t155533 = !ok2_67113; t155533 ? Value(t155533) : ({ const Value t155531 = ({ const Value t155529 = w_67110; ({ const Value t155530[] = {Value((num(x_67111->v) - 420.0)), add(x_67111->v, Value(420.0))}; invoke(t155529, NM(100), SITE(94484), t155530, uint32_t(2)); }); }); ({ const Value t155532[] = {Value(function(w10427, "", 1, {Value(reinterpret_cast<uint64_t>(x_67111), 0)}, 2))}; invoke(t155531, NM(73), SITE(94485), t155532, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t155534 = made(SHAPE(1625), {x_67111->v, get(c2_67108, NM(117), SITE(94486)), null}); set(self, NM(2216), t155534, SITE(94487)); t155534; });
return undefined;
}
} }
return undefined;
}
// lane 51668
Value w10449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67187 = c[0]; 
return (equal(o_67187, get(self, NM(790), SITE(94680))) ? Value(({ Value t155734 = get(o_67187, NM(143), SITE(94672)); Jmax(num(t155734), num((less(get(o_67187, NM(143), SITE(94674)), Value(0.0), 0) ? get(o_67187, NM(143), SITE(94673)) : Value(0.0)))); })) : (less(get(o_67187, NM(370), SITE(94679)), Value(0.0), 1) ? get(o_67187, NM(81), SITE(94675)) : ({ Value t155735 = get(o_67187, NM(81), SITE(94676)); add(t155735, get(get(o_67187, NM(806), SITE(94677)), NM(302), SITE(94678))); })));
}
// constructor 52006
Value w10478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67366 = c[0]; 
(void)({ const Value t156195 = T6_67366; set(self, NM(790), t156195, SITE(95212)); t156195; });
(void)({ const Value t156196 = construct(global(NM(679), SITE(95213)), nullptr, uint32_t(0)); set(self, NM(735), t156196, SITE(95214)); t156196; });
(void)({ const Value t156197 = Value(array()); set(self, NM(117), t156197, SITE(95215)); t156197; });
Value w_67367 = get(T6_67366, NM(4), SITE(95216));
(void)({ const Value t156198 = Value(function(w10479, "", 1, {w_67367, T6_67366}, 2)); set(w_67367, NM(1778), t156198, SITE(95217)); t156198; });
return self;
}
// nose 52439
Value w10512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67536 = c[0]; Value dz_67537 = c[1]; 
double d_67538 = (std::fabs(num(dz_67537)) / G.LANE_288); double a2_67539 = ({ double t156637 = ({ Value t156635 = ({ const Value t156634[] = {o_67536, Value(2.0)}; call(G.sway_1706, undefined, t156634, uint32_t(2)); }); (num(t156635) * num(get(self, NM(183), SITE(95688)))); }); (t156637 * num(({ const Value t156636 = self; invoke(t156636, NM(3023), SITE(95689), nullptr, uint32_t(0)); }))); }); Value r4_67540 = ({ const Value t156638 = self; ({ const Value t156639[] = {o_67536}; invoke(t156638, NM(1720), SITE(95690), t156639, uint32_t(1)); }); }); double k_67541 = 0.98;
if (truthy(({ const Value t156643 = ({ const Value t156640[] = {o_67536}; call(G.two5_1527, undefined, t156640, uint32_t(1)); }); !truthy(t156643) ? t156643 : Value(({ Value t156642 = get(o_67536, NM(296), SITE(95691)); less(t156642, ({ const Value t156641[] = {o_67536}; call(G.walk_1533, undefined, t156641, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156644 = self; ({ const Value t156645[] = {o_67536, Value((std::fabs(num(dz_67537)) * 0.97)), dz_67537, Value(a2_67539)}; invoke(t156644, NM(3024), SITE(95692), t156645, uint32_t(4)); }); });
}
return add(({ Value t156649 = ({ const Value t156646 = self; ({ const Value t156647[] = {o_67536, dz_67537, Value(a2_67539)}; invoke(t156646, NM(1168), SITE(95693), t156647, uint32_t(3)); }); }); add(t156649, Value(((d_67538 < (((k_67541 * num(r4_67540)) * num(r4_67540)) / a2_67539)) ? (2.0 * std::sqrt(((d_67538 * k_67541) / a2_67539))) : ({ double t156648 = (d_67538 / num(r4_67540)); (t156648 + ((k_67541 * num(r4_67540)) / a2_67539)); })))); }), Value(0.04));
}
// way 53365
Value w10595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68070 = c[0]; Value t_68071 = c[1]; Value me_68072 = c[2]; Value W9_68073 = c[3]; Value t157953 = c[4]; if (t157953.undef()) t157953 = Value(false); Value ask2_68074 = t157953; 
Value S44_68075 = get(self, NM(846), SITE(96958));
(void)({ const Value t157954 = (less(get(o_68070, NM(370), SITE(96959)), Value(0.0), 1) ? o_68070 : null); set(S44_68075, NM(382), t157954, SITE(96960)); t157954; });
(void)({ const Value t157957 = ({ const Value t157955 = self; ({ const Value t157956[] = {o_68070}; invoke(t157955, NM(3052), SITE(96961), t157956, uint32_t(1)); }); }); set(S44_68075, NM(484), t157957, SITE(96962)); t157957; });
Value r4_68076 = ({ const Value t157958 = self; ({ const Value t157959[] = {o_68070, t_68071, me_68072, W9_68073, ask2_68074}; invoke(t157958, NM(3053), SITE(96963), t157959, uint32_t(5)); }); });
(void)({ const Value t157960 = null; set(S44_68075, NM(382), t157960, SITE(96964)); t157960; });
(void)({ const bool t157961 = false; set(S44_68075, NM(484), Value(t157961), SITE(96965)); t157961; });
return r4_68076;
}
// last 53674
Value w10612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68200 = c[0]; Value dir_68201 = c[1]; 
Value e_68202 = c2_68200;
{ bool more8_68203 = true;
for (; more8_68203; ) {
{
(void)(more8_68203 = false);
for (Walk t158433(get(get(self, NM(790), SITE(97468)), NM(117), SITE(97469))); t158433.next();) { Value q2_68204 = t158433.now();
if (truthy(({ const Value t158437 = ({ const Value t158436 = ({ const bool t158435 = !equal(q2_68204, e_68202); !t158435 ? Value(t158435) : ({ const Value t158434[] = {q2_68204}; call(G.slow_1721, undefined, t158434, uint32_t(1)); }); }); !truthy(t158436) ? t158436 : Value(equal(get(q2_68204, NM(370), SITE(97470)), dir_68201)); }); !truthy(t158437) ? t158437 : Value(!truthy(get(q2_68204, NM(780), SITE(97471)))); }))) {
{
double d_68205 = (({ Value t158438 = get(q2_68204, NM(103), SITE(97472)); (num(t158438) - num(get(e_68202, NM(103), SITE(97473)))); }) * num(dir_68201));
if (((d_68205 > 0.0) && (d_68205 < 14.0))) {
{
(void)(e_68202 = q2_68204);
(void)(more8_68203 = true);
break;
}
}
}
}
}
}
} }
return e_68202;
}
// near14 53736
bool f10617(Value s2_68247, Value v_68248, Value len3_68249, Value o_68241, double t_68245) { 
double d_68250 = ({ double t158533 = ({ double t158532 = (num(s2_68247) - num(get(o_68241, NM(103), SITE(97596)))); (t158532 * num(get(o_68241, NM(370), SITE(97597)))); }); (t158533 - (num(add(len3_68249, get(o_68241, NM(85), SITE(97598)))) / 2.0)); });
return ((d_68250 > 0.0) && (d_68250 < (num(add(get(o_68241, NM(296), SITE(97599)), v_68248)) * t_68245)));
}
// rnd 54253
Value w10655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t159155[] = {get(get(self, NM(4), SITE(98221)), NM(492), SITE(98222)), Value(910.0), Value(({ const Value t159156 = self; const Value t159158 = get(t159156, NM(126), SITE(98223)); const double t159159 = (num(t159158) + 1.0); set(t159156, NM(126), Value(t159159), SITE(98224)); t159159; }))}; call(G.hash_268, undefined, t159155, uint32_t(3)); });
}
// lead 54809
Value w10712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68693 = null;
double me_68694 = Jmax(0.0, num(({ const Value t160022 = self; ({ const Value t160023[] = {get(self, NM(143), SITE(99254))}; invoke(t160022, NM(159), SITE(99255), t160023, uint32_t(1)); }); }))); double to2_68695 = Jmax(0.0, num(({ const Value t160024 = self; ({ const Value t160025[] = {({ const Value t160026 = get(self, NM(792), SITE(99256)); !t160026.none() ? t160026 : get(self, NM(143), SITE(99257)); })}; invoke(t160024, NM(159), SITE(99258), t160025, uint32_t(1)); }); })));
for (Walk t160027(get(self, NM(117), SITE(99259))); t160027.next();) { Value o_68696 = t160027.now();
if (((((less(get(o_68696, NM(370), SITE(99260)), Value(0.0), 1) && !truthy(get(o_68696, NM(780), SITE(99261)))) && ({ Value t160028 = get(o_68696, NM(103), SITE(99262)); less(t160028, get(self, NM(103), SITE(99263)), 1); })) && (({ Value t160029 = get(o_68696, NM(103), SITE(99264)); (num(t160029) - num(get(self, NM(103), SITE(99265)))); }) < 90.0)) && !truthy(({ const Value t160030 = get(get(self, NM(15), SITE(99266)), NM(425), SITE(99267)); !truthy(t160030) ? t160030 : Value(equal(get(o_68696, NM(152), SITE(99268)), TX(2164))); })))) {
{
Value y_68697 = get(o_68696, NM(81), SITE(99269)); double w_68698 = ({ double t160034 = (num(({ const Value t160031 = self; ({ const Value t160032[] = {o_68696}; invoke(t160031, NM(1443), SITE(99270), t160032, uint32_t(1)); }); })) - 0.04); (t160034 + (truthy(({ const Value t160033 = get(get(self, NM(15), SITE(99271)), NM(1768), SITE(99272)); !truthy(t160033) ? t160033 : Value(equal(get(o_68696, NM(152), SITE(99273)), TX(2164))); })) ? 0.25 : 0.0)); }); bool away3_68699 = ((std::fabs((to2_68695 - me_68694)) > 0.5) && (std::fabs((num(y_68697) - to2_68695)) > w_68698));
if ((away3_68699 || (((std::fabs((num(y_68697) - me_68694)) > w_68698) && (std::fabs((num(y_68697) - to2_68695)) > w_68698)) && !(((({ Value t160035 = get(o_68696, NM(428), SITE(99274)); !equal(t160035, ({ 0.0; undefined; })); }) && ({ Value t160036 = get(o_68696, NM(2998), SITE(99275)); equal(t160036, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_68696, NM(428), SITE(99276))) - me_68694)) < w_68698)) && (std::fabs((num(y_68697) - me_68694)) < (w_68698 + 0.35)))))) {
continue;
}
double d_68700 = ({ double t160039 = ({ Value t160037 = get(o_68696, NM(103), SITE(99277)); (num(t160037) - num(get(self, NM(103), SITE(99278)))); }); (t160039 - (num(({ Value t160038 = get(o_68696, NM(85), SITE(99279)); add(t160038, get(self, NM(85), SITE(99280))); })) / 2.0)); });
if (((d_68700 > (-1.0)) && (!truthy(r4_68693) || less(Value(d_68700), get(r4_68693, NM(550), SITE(99281)), 0)))) {
(void)(r4_68693 = made(SHAPE(1669), {Value(d_68700), get(o_68696, NM(296), SITE(99282)), o_68696}));
}
}
}
}
return r4_68693;
}
// pick3 56072
Value w10753(const Call& c) { Globals& G = *now_; (void)c;     Value l_69042 = c[0]; Value u_69043 = c[1]; 
return element(l_69042, ({ const Value t161293[] = {Value((num(lengthOf(l_69042, SITE(100849))) - 1.0)), Value(double(i32((num(u_69043) * num(lengthOf(l_69042, SITE(100850))))) | i32(0.0)))}; call(G.min2_1822, undefined, t161293, uint32_t(2)); }));
}
// h4 56130
Value w10775(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_69079 = c.fn->held_()[0]; const Value i_69085 = c.fn->held_()[1];  Value e_69099 = c[0]; 
return ({ const Value t161412 = self; ({ const Value t161413[] = {add(e_69099, Value((less(side8_69079, Value(0.0), 0) ? 20.0 : 0.0))), i_69085}; invoke(t161412, NM(140), SITE(100932), t161413, uint32_t(2)); }); });
}
// hips 56593
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value t_69614 = c[0]; 
return made(SHAPE(1698), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t162332[] = {t_69614}; call(G.sin3_1842, undefined, t162332, uint32_t(1)); }))))});
}
// yawn 56623
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value t_69635 = c[0]; 
double a2_69636 = ({ Value t162373 = ({ const Value t162371[] = {t_69635, Value(0.2), Value(0.9)}; call(G.ease3_1852, undefined, t162371, uint32_t(3)); }); (num(t162373) * (1.0 - num(({ const Value t162372[] = {t_69635, Value(2.4), Value(3.2)}; call(G.ease3_1852, undefined, t162372, uint32_t(3)); })))); });
return made(SHAPE(1696), {Value(((-0.1) * a2_69636)), ({ const Value t162374[] = {G.D4_1855, listed({Value(0.13), Value(0.08)}), Value(a2_69636)}; call(G.mid2_1854, undefined, t162374, uint32_t(3)); }), ({ const Value t162375[] = {G.E_1856, listed({Value((-0.22)), Value(0.4)}), Value(a2_69636)}; call(G.mid2_1854, undefined, t162375, uint32_t(3)); }), Value(((-0.35) * a2_69636))});
}
// sitdrink 56649
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value t_69651 = c[0]; 
Value u_69652 = ({ const Value t162396[] = {t_69651, Value(6.0), Value(1.4)}; call(G.tog_1853, undefined, t162396, uint32_t(3)); });
return made(SHAPE(1706), {Value(0.47), Value(0.0), ({ const Value t162397[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_69652}; call(G.mid2_1854, undefined, t162397, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_69652)))});
}
// shove 56723
Value w10940(const Call& c) { (void)c;     Value t_69700 = c[0]; 
return made(SHAPE(1721), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// beside2 61293
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value d_70347 = c[0]; 
return Value((1.0 - num(({ const Value t163705[] = {({ const Value t163706[] = {d_70347}; call(G.abs5_2004, undefined, t163706, uint32_t(1)); }), Value((num(get(G.STOP_1480, NM(123), SITE(101984))) - 14.0)), add(get(G.STOP_1480, NM(123), SITE(101985)), Value(32.0))}; call(G.ease_267, undefined, t163705, uint32_t(3)); }))));
}
// lat 61294
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value d_70348 = c[0]; Value u_70349 = c[1]; 
return Value(({ double t163713 = ({ Value t163709 = ({ const Value t163707[] = {d_70348}; call(G.slip_1485, undefined, t163707, uint32_t(1)); }); (num(t163709) * num(({ const Value t163708[] = {u_70349, get(G.STOP_1480, NM(442), SITE(101986))}; call(G.min6_2007, undefined, t163708, uint32_t(2)); }))); }); (t163713 + ({ Value t163712 = ({ const Value t163710[] = {Value(0.0), Value((num(u_70349) - num(get(G.STOP_1480, NM(442), SITE(101987)))))}; call(G.max6_2008, undefined, t163710, uint32_t(2)); }); (num(t163712) * num(({ const Value t163711[] = {d_70348}; call(G.beside2_2019, undefined, t163711, uint32_t(1)); }))); })); }));
}
// function 61633
Value w11187(const Call& c) { (void)c;     Value u_70491 = c[0]; 
return Value((!equal(get(u_70491, NM(152), SITE(102266)), TX(1088)) && !equal(get(u_70491, NM(152), SITE(102267)), TX(1091))));
}
// stream 62429
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70758 = c[0]; Value i_70759 = c[1]; Value B14_70760 = c[2]; Value T6_70761 = c[3]; 
Value P15_70762 = get(T6_70761, NM(876), SITE(102847)); const Value t165009 = K2_70758; needObject(t165009); Value L5_70763 = get(t165009, NM(207), SITE(102848)); Value cream_70764 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70765 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70766 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t165010 = B14_70760; ({ const Value t165011[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t165012[] = {({ const Value t165013 = cream_70764; ({ const Value t165014[] = {Value(function(w11237, "", 1, {}, 2))}; invoke(t165013, NM(16), SITE(102849), t165014, uint32_t(1)); }); })}; call(P15_70762, undefined, t165012, uint32_t(1)); })}; invoke(t165010, NM(120), SITE(102850), t165011, uint32_t(5)); }); });
(void)({ const Value t165015 = B14_70760; ({ const Value t165016[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t165017[] = {sea_70765}; call(P15_70762, undefined, t165017, uint32_t(1)); })}; invoke(t165015, NM(120), SITE(102851), t165016, uint32_t(5)); }); });
(void)({ const Value t165018 = B14_70760; ({ const Value t165019[] = {({ const Value t165020[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2079, undefined, t165020, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t165018, NM(210), SITE(102852), t165019, uint32_t(3)); }); });
(void)({ const Value t165021 = B14_70760; ({ const Value t165022[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t165023[] = {cream_70764}; call(P15_70762, undefined, t165023, uint32_t(1)); })}; invoke(t165021, NM(120), SITE(102853), t165022, uint32_t(5)); }); });
(void)({ const Value t165024 = B14_70760; ({ const Value t165025[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t165026[] = {sea_70765}; call(P15_70762, undefined, t165026, uint32_t(1)); }), Value(false)}; invoke(t165024, NM(120), SITE(102854), t165025, uint32_t(6)); }); });
for (Walk t165027(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t165027.next();) { const Value t165028 = listOf(t165027.now()); Value x_70771 = element(t165028, 0.0); Value w_70772 = element(t165028, 1.0); Value k_70773 = element(t165028, 2.0);
(void)({ const Value t165029 = B14_70760; ({ const Value t165030[] = {x_70771, Value(0.42), w_70772, Value(3.68), ({ const Value t165031[] = {({ const Value t165032 = cream_70764; ({ const Value t165033[] = {Value(function(w11238, "", 1, {k_70773}, 2))}; invoke(t165032, NM(16), SITE(102855), t165033, uint32_t(1)); }); })}; call(P15_70762, undefined, t165031, uint32_t(1)); }), Value(false)}; invoke(t165029, NM(120), SITE(102856), t165030, uint32_t(6)); }); });
}
(void)({ const Value t165034 = T6_70761; ({ const Value t165035[] = {B14_70760}; invoke(t165034, NM(673), SITE(102857), t165035, uint32_t(1)); }); });
(void)({ const Value t165036 = B14_70760; ({ const Value t165037[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t165038[] = {cream_70764}; call(P15_70762, undefined, t165038, uint32_t(1)); })}; invoke(t165036, NM(120), SITE(102858), t165037, uint32_t(5)); }); });
(void)({ const Value t165039 = B14_70760; ({ const Value t165040[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t165041[] = {cream_70764}; call(P15_70762, undefined, t165041, uint32_t(1)); })}; invoke(t165039, NM(120), SITE(102859), t165040, uint32_t(5)); }); });
{ double e_70775 = 0.0;
for (; (e_70775 < 3.0); (e_70775 = (e_70775 + 1.0))) {
(void)({ const Value t165043 = B14_70760; ({ const Value t165044[] = {Value((-7.8)), Value((3.26 + (e_70775 * 0.24))), Value(13.6), Value(0.1), ({ const Value t165045[] = {(truthy(double(i32(e_70775) & i32(1.0))) ? sea_70765 : coral_70766)}; call(P15_70762, undefined, t165045, uint32_t(1)); }), Value(false)}; invoke(t165043, NM(120), SITE(102860), t165044, uint32_t(6)); }); });
} }
(void)({ const Value t165046 = B14_70760; ({ const Value t165047[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t165048[] = {cream_70764}; call(P15_70762, undefined, t165048, uint32_t(1)); })}; invoke(t165046, NM(581), SITE(102861), t165047, uint32_t(2)); }); });
(void)({ const Value t165049 = B14_70760; ({ const Value t165050[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t165051[] = {coral_70766}; call(P15_70762, undefined, t165051, uint32_t(1)); })}; invoke(t165049, NM(581), SITE(102862), t165050, uint32_t(2)); }); });
(void)({ const Value t165054 = ({ const Value t165052 = TX(548); ({ const Value t165053[] = {TX(2)}; invoke(t165052, NM(20), SITE(102863), t165053, uint32_t(1)); }); }); ({ const Value t165055[] = {Value(function(w11239, "", 2, {K2_70758, B14_70760, T6_70761}, 2))}; invoke(t165054, NM(21), SITE(102864), t165055, uint32_t(1)); }); });
(void)({ Value t165056 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11236(t165056, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70763, B14_70760); });
(void)({ Value t165057 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11236(t165057, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70763, B14_70760); });
if (!truthy(get(T6_70761, NM(682), SITE(102865)))) {
for (Walk t165058(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t165058.next();) { const Value t165059 = listOf(t165058.now()); Value x_70778 = element(t165059, 0.0); Value h4_70779 = element(t165059, 1.0);
{
(void)({ const Value t165060[] = {B14_70760, T6_70761, x_70778, h4_70779, add(get(K2_70758, NM(502), SITE(102866)), x_70778)}; call(G.palm_2086, undefined, t165060, uint32_t(5)); });
(void)({ const Value t165061 = B14_70760; ({ const Value t165062[] = {Value((num(x_70778) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t165063[] = {cream_70764}; call(P15_70762, undefined, t165063, uint32_t(1)); })}; invoke(t165061, NM(120), SITE(102867), t165062, uint32_t(5)); }); });
}
}
}
return undefined;
}
// doorOf 62976
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value world_70898 = c[0]; Value i_70899 = c[1]; 
Value R6_70900 = ({ const Value t165413[] = {world_70898, i_70899}; call(G.roomOf_2100, undefined, t165413, uint32_t(2)); });
return (truthy(R6_70900) ? ({ Value t165414 = element(get(R6_70900, NM(1078), SITE(103041)), 0.0); add(t165414, Value((num(element(get(R6_70900, NM(1078), SITE(103042)), 1.0)) / 2.0))); }) : ({ const Value t165418 = ({ Value t165416; t165416 = ({ const Value t165417 = get(get(world_70898, NM(104), SITE(103043)), NM(779), SITE(103044)); if (t165417.none()) goto L165415; get(t165417, NM(1078), SITE(103045)); }); L165415: t165416; }); !t165418.none() ? t165418 : Value(3.2); }));
}
// steps 63781
Value w11328(const Call& c) { (void)c;     Value who3_71162 = c[0]; Value list5_71163 = c[1]; Value t166342 = c[2]; if (t166342.undef()) t166342 = Value(object()); Value o_71164 = t166342; 
return Value(function(w11329, "", 1, {who3_71162, o_71164, list5_71163}, 0));
}
// function 66474
Value w11372(const Call& c) { (void)c;   const Value S44_71286 = c.fn->held_()[0]; const Value o_71285 = c.fn->held_()[1]; const Value from4_71289 = c.fn->held_()[2];  Value __71295 = c[0]; Value i_71296 = c[1]; 
Value a2_71297 = ({ const Value t167032 = S44_71286; ({ const Value t167033[] = {({ const Value t167034 = S44_71286; ({ const Value t167035[] = {({ const Value t167036 = get(o_71285, NM(425), SITE(104492)); truthy(t167036) ? t167036 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118), TX(1165)}); })}; invoke(t167034, NM(1132), SITE(104493), t167035, uint32_t(1)); }); }), from4_71289}; invoke(t167032, NM(1133), SITE(104494), t167033, uint32_t(2)); }); });
(void)({ const Value t167037 = a2_71297; const Value t167039 = get(t167037, NM(7), SITE(104495)); const double t167040 = (num(t167039) - ((num(get(a2_71297, NM(370), SITE(104496))) * num(i_71296)) * 0.9)); set(t167037, NM(7), Value(t167040), SITE(104497)); t167040; });
return a2_71297;
}
// function 68339
static Sleeper g11422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71436 = c[0]; 
Value a2_71437 = ({ const Value t167869 = S44_71436; ({ const Value t167870[] = {TX(1399), TX(13)}; invoke(t167869, NM(1133), SITE(105117), t167870, uint32_t(2)); }); }); Value b_71438 = ({ const Value t167871 = S44_71436; ({ const Value t167872[] = {TX(1168), TX(13)}; invoke(t167871, NM(1133), SITE(105118), t167872, uint32_t(2)); }); });
(void)({ const Value t167873 = b_71438; const Value t167875 = get(t167873, NM(7), SITE(105119)); const double t167876 = (num(t167875) - 1.0); set(t167873, NM(7), Value(t167876), SITE(105120)); t167876; });
Value m3_71439 = ({ const Value t167877 = S44_71436; ({ const Value t167878[] = {({ const Value t167879 = S44_71436; ({ const Value t167880[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167879, NM(1132), SITE(105121), t167880, uint32_t(3)); }); }), TX(13)}; invoke(t167877, NM(1133), SITE(105122), t167878, uint32_t(2)); }); });
(void)({ const Value t167881 = m3_71439; const Value t167883 = get(t167881, NM(7), SITE(105123)); const double t167884 = (num(t167883) - 2.4); set(t167881, NM(7), Value(t167884), SITE(105124)); t167884; });
(void)({ const Value t167885 = S44_71436; ({ const Value t167886[] = {({ const Value t167887 = m3_71439; ({ const Value t167888[] = {Value((num(get(S44_71436, NM(7), SITE(105125))) - 2.0)), get(S44_71436, NM(493), SITE(105126))}; invoke(t167887, NM(1131), SITE(105127), t167888, uint32_t(2)); }); })}; invoke(t167885, NM(453), SITE(105128), t167886, uint32_t(1)); }); });
{ double i_71440 = 0.0;
for (; (i_71440 < 6.0); (i_71440 = (i_71440 + 1.0))) {
{
Value x_71441 = ({ Value t167892 = get(S44_71436, NM(7), SITE(105129)); add(t167892, ({ const Value t167890 = S44_71436; ({ const Value t167891[] = {Value((-3.0)), Value(3.0)}; invoke(t167890, NM(126), SITE(105130), t167891, uint32_t(2)); }); })); });
if (truthy(({ const Value t167893 = S44_71436; ({ const Value t167894[] = {Value(0.35)}; invoke(t167893, NM(124), SITE(105131), t167894, uint32_t(1)); }); }))) {
(void)({ const Value t167895 = S44_71436; ({ const Value t167896[] = {TX(1412), Value((-18.0)), a2_71437}; invoke(t167895, NM(1117), SITE(105132), t167896, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167897 = S44_71436; ({ const Value t167898[] = {({ const Value t167899 = a2_71437; ({ const Value t167900[] = {x_71441, get(S44_71436, NM(493), SITE(105133)), made(SHAPE(282), {Value(true)})}; invoke(t167899, NM(1131), SITE(105134), t167900, uint32_t(3)); }); }), ({ const Value t167901 = b_71438; ({ const Value t167902[] = {add(x_71441, Value((truthy(double(i32(i_71440) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71436, NM(493), SITE(105135)), made(SHAPE(282), {Value(true)})}; invoke(t167901, NM(1131), SITE(105136), t167902, uint32_t(3)); }); })}; invoke(t167897, NM(292), SITE(105137), t167898, uint32_t(2)); }); })});
if (truthy(({ const Value t167903 = S44_71436; ({ const Value t167904[] = {Value(0.12)}; invoke(t167903, NM(124), SITE(105138), t167904, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167905 = a2_71437; ({ const Value t167906[] = {TX(1459), Value(1.6)}; invoke(t167905, NM(1135), SITE(105139), t167906, uint32_t(2)); }); })});
(void)({ const Value t167907 = S44_71436; ({ const Value t167908[] = {TX(1674), Value((-18.0)), a2_71437}; invoke(t167907, NM(1117), SITE(105140), t167908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167909 = S44_71436; ({ const Value t167910[] = {({ const Value t167911 = m3_71439; ({ const Value t167912[] = {Value((num(get(a2_71437, NM(7), SITE(105141))) - 0.5)), get(S44_71436, NM(493), SITE(105142)), made(SHAPE(282), {Value(true)})}; invoke(t167911, NM(1131), SITE(105143), t167912, uint32_t(3)); }); }), ({ const Value t167913 = a2_71437; ({ const Value t167914[] = {TX(1570), Value(2.0)}; invoke(t167913, NM(1135), SITE(105144), t167914, uint32_t(2)); }); })}; invoke(t167909, NM(292), SITE(105145), t167910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167915 = S44_71436; ({ const Value t167916[] = {({ const Value t167917 = m3_71439; ({ const Value t167918[] = {TX(1569), Value(4.0)}; invoke(t167917, NM(1135), SITE(105146), t167918, uint32_t(2)); }); }), ({ const Value t167919 = a2_71437; ({ const Value t167920[] = {TX(1570), Value(3.5)}; invoke(t167919, NM(1135), SITE(105147), t167920, uint32_t(2)); }); })}; invoke(t167915, NM(292), SITE(105148), t167916, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t167921 = m3_71439; ({ const Value t167922[] = {a2_71437}; invoke(t167921, NM(256), SITE(105149), t167922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167923 = m3_71439; ({ const Value t167924[] = {TX(1413), Value(2.0)}; invoke(t167923, NM(1135), SITE(105150), t167924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167925 = S44_71436; ({ const Value t167926[] = {({ const Value t167927 = m3_71439; ({ const Value t167928[] = {Value(1.0)}; invoke(t167927, NM(143), SITE(105151), t167928, uint32_t(1)); }); }), ({ const Value t167929 = a2_71437; ({ const Value t167930[] = {Value(1.0)}; invoke(t167929, NM(143), SITE(105152), t167930, uint32_t(1)); }); }), ({ const Value t167931 = b_71438; ({ const Value t167932[] = {Value(1.0)}; invoke(t167931, NM(143), SITE(105153), t167932, uint32_t(1)); }); })}; invoke(t167925, NM(292), SITE(105154), t167926, uint32_t(3)); }); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68657
Value w11454(const Call& c) { (void)c;   const Value S44_71511 = c.fn->held_()[0];  Value g_71528 = c[0]; 
return ({ const Value t168567 = S44_71511; ({ const Value t168568[] = {g_71528}; invoke(t168567, NM(453), SITE(105588), t168568, uint32_t(1)); }); });
}
// function 68669
static Sleeper g11459(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71533 = c[0]; 
Value s2_71534 = ({ const Value t168589 = S44_71533; ({ const Value t168590[] = {Value((-1.0)), Value(1.0)}; invoke(t168589, NM(1132), SITE(105604), t168590, uint32_t(2)); }); }); const Value t168591 = listOf(get(S44_71533, NM(603), SITE(105605))); Value a2_71535 = element(t168591, 0.0); Value b_71536 = element(t168591, 1.0); Value c2_71537 = ({ const Value t168592 = S44_71533; ({ const Value t168593[] = {TX(1366), null, made(SHAPE(288), {(less(s2_71534, Value(0.0), 0) ? add(b_71536, Value(1.0)) : Value((num(a2_71535) - 1.0))), get(S44_71533, NM(493), SITE(105606))})}; invoke(t168592, NM(1134), SITE(105607), t168593, uint32_t(3)); }); });
(void)({ const Value t168594 = s2_71534; set(c2_71537, NM(370), t168594, SITE(105608)); t168594; });
(void)(co_await Each{({ const Value t168595 = c2_71537; ({ const Value t168596[] = {get(S44_71533, NM(7), SITE(105609)), get(S44_71533, NM(493), SITE(105610)), made(SHAPE(271), {Value(0.6)})}; invoke(t168595, NM(1131), SITE(105611), t168596, uint32_t(3)); }); })});
if (truthy(({ const Value t168597 = S44_71533; ({ const Value t168598[] = {Value(0.5)}; invoke(t168597, NM(124), SITE(105612), t168598, uint32_t(1)); }); }))) {
(void)({ const Value t168599 = S44_71533; ({ const Value t168600[] = {TX(11931), Value((-22.0)), c2_71537}; invoke(t168599, NM(1117), SITE(105613), t168600, uint32_t(3)); }); });
}
(void)({ const Value t168601 = TX(1720); set(c2_71537, NM(1156), t168601, SITE(105614)); t168601; });
{ double i_71538 = 0.0;
for (; (i_71538 < 4.0); (i_71538 = (i_71538 + 1.0))) {
{
(void)({ const double t168603 = (truthy(double(i32(i_71538) & i32(1.0))) ? 1.0 : 0.0); set(c2_71537, NM(990), Value(t168603), SITE(105615)); t168603; });
(void)(co_await Each{({ const Value t168604 = S44_71533; ({ const Value t168605[] = {({ const Value t168606 = S44_71533; ({ const Value t168607[] = {Value(2.0), Value(5.0)}; invoke(t168606, NM(126), SITE(105616), t168607, uint32_t(2)); }); })}; invoke(t168604, NM(1074), SITE(105617), t168605, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71533, NM(219), SITE(105618)), NM(1157), SITE(105619)), Value(0.5), 1)) {
(void)({ const Value t168608 = S44_71533; ({ const Value t168609[] = {TX(1585), Value((-20.0)), c2_71537}; invoke(t168608, NM(1117), SITE(105620), t168609, uint32_t(3)); }); });
}
(void)({ const double t168610 = 0.0; set(c2_71537, NM(990), Value(t168610), SITE(105621)); t168610; });
(void)({ const Value t168611 = TX(1366); set(c2_71537, NM(1156), t168611, SITE(105622)); t168611; });
(void)(co_await Each{({ const Value t168612 = c2_71537; ({ const Value t168613[] = {(less(s2_71534, Value(0.0), 0) ? Value((num(element(get(S44_71533, NM(603), SITE(105623)), 0.0)) - 1.0)) : add(element(get(S44_71533, NM(603), SITE(105624)), 1.0), Value(1.0))), get(S44_71533, NM(493), SITE(105625)), made(SHAPE(271), {Value((truthy(({ const Value t168614 = S44_71533; ({ const Value t168615[] = {Value(0.3)}; invoke(t168614, NM(124), SITE(105626), t168615, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168612, NM(1131), SITE(105627), t168613, uint32_t(3)); }); })});
(void)({ const bool t168616 = true; set(c2_71537, NM(1139), Value(t168616), SITE(105628)); t168616; });
co_return undefined;
}
Value w11459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68729
Value w11464(const Call& c) { (void)c;     Value N8_71548 = c[0]; 
return Value(less(get(N8_71548, NM(613), SITE(105689)), Value(0.25), 1));
}
// function 68851
static Sleeper g11475(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71581 = c[0]; 
Value a2_71582 = ({ const Value t168943 = S44_71581; ({ const Value t168944[] = {TX(1131)}; invoke(t168943, NM(1133), SITE(105864), t168944, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168945 = a2_71582; ({ const Value t168946[] = {get(S44_71581, NM(7), SITE(105865)), get(S44_71581, NM(493), SITE(105866))}; invoke(t168945, NM(1131), SITE(105867), t168946, uint32_t(2)); }); })});
(void)({ const Value t168947 = S44_71581; ({ const Value t168948[] = {TX(1405), Value((-22.0)), a2_71582}; invoke(t168947, NM(1117), SITE(105868), t168948, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168949 = a2_71582; ({ const Value t168950[] = {TX(1382), Value(1.4)}; invoke(t168949, NM(1135), SITE(105869), t168950, uint32_t(2)); }); })});
{ double i_71583 = 0.0;
for (; (i_71583 < 4.0); (i_71583 = (i_71583 + 1.0))) {
{
(void)(co_await Each{({ const Value t168952 = a2_71582; ({ const Value t168953[] = {({ Value t168956 = get(S44_71581, NM(7), SITE(105870)); add(t168956, ({ const Value t168954 = S44_71581; ({ const Value t168955[] = {Value((-1.2)), Value(1.2)}; invoke(t168954, NM(126), SITE(105871), t168955, uint32_t(2)); }); })); }), get(S44_71581, NM(493), SITE(105872)), made(SHAPE(271), {Value(0.6)})}; invoke(t168952, NM(1131), SITE(105873), t168953, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168957 = a2_71582; ({ const Value t168958[] = {TX(1234), ({ const Value t168959 = S44_71581; ({ const Value t168960[] = {Value(1.0), Value(2.4)}; invoke(t168959, NM(126), SITE(105874), t168960, uint32_t(2)); }); })}; invoke(t168957, NM(1135), SITE(105875), t168958, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168961 = S44_71581; ({ const Value t168962[] = {Value(0.4)}; invoke(t168961, NM(124), SITE(105876), t168962, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168963 = a2_71582; ({ const Value t168964[] = {TX(1568), Value(3.0)}; invoke(t168963, NM(1135), SITE(105877), t168964, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168965 = a2_71582; ({ const Value t168966[] = {(truthy(({ const Value t168967 = S44_71581; ({ const Value t168968[] = {Value(0.6)}; invoke(t168967, NM(124), SITE(105878), t168968, uint32_t(1)); }); })) ? TX(1261) : TX(1237)), Value(2.0)}; invoke(t168965, NM(1135), SITE(105879), t168966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168969 = a2_71582; invoke(t168969, NM(143), SITE(105880), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 69361
Value w11489(const Call& c) { (void)c;     Value r4_71619 = c[0]; Value f3_71620 = c[1]; Value H7_71621 = c[2]; Value T6_71622 = c[3]; Value t169181 = c[4]; if (t169181.undef()) t169181 = Value(0.08); Value g_71623 = t169181; 
return listed({listed({Value((num(r4_71619) - num(g_71623))), H7_71621, T6_71622}), listed({r4_71619, H7_71621, T6_71622}), listed({Value((num(f3_71620) - num(g_71623))), H7_71621, T6_71622}), listed({f3_71620, H7_71621, T6_71622})});
}
// function 70237
Value w11569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_71889 = c.fn->held_()[0];  Value a2_71893 = c[0]; Value z_71894 = c[1]; Value dt_71895 = c[2]; Value now4_71896 = c[3]; Value t170055 = c[4]; if (t170055.undef()) t170055 = z_71894; Value car3_71897 = t170055; 
if (truthy(({ const Value t170056 = get(a2_71893, NM(1167), SITE(106779)); !truthy(t170056) ? t170056 : Value(!truthy(get(a2_71893, NM(735), SITE(106780)))); }))) {
(void)({ const Value t170057 = guests2_71889; ({ const Value t170058[] = {get(a2_71893, NM(1167), SITE(106781)), z_71894, dt_71895, now4_71896, car3_71897}; invoke(t170057, NM(2466), SITE(106782), t170058, uint32_t(5)); }); });
}
double sg_71898 = ({ const double t170060 = Jsign((less(({ const Value t170059[] = {Value((num(car3_71897) - num(z_71894)))}; call(G.abs8_2202, undefined, t170059, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_71893, NM(493), SITE(106783))) - num(car3_71897)) : (num(get(a2_71893, NM(493), SITE(106784))) - num(z_71894)))); truthy(t170060) ? t170060 : 1.0; }); Value to2_71899 = ({ Value t170061 = get(a2_71893, NM(493), SITE(106785)); add(t170061, Value(((sg_71898 * 0.8) * num(dt_71895)))); });
if (truthy(({ const bool t170065 = (less(to2_71899, Value(24.6), 1) || less(to2_71899, Value(7.6), 0)); t170065 ? Value(t170065) : ({ const bool t170064 = !truthy(now4_71896); !t170064 ? Value(t170064) : ({ const Value t170062 = self; ({ const Value t170063[] = {get(a2_71893, NM(7), SITE(106786)), to2_71899}; invoke(t170062, NM(1192), SITE(106787), t170063, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t170066 = to2_71899; set(a2_71893, NM(493), t170066, SITE(106788)); t170066; });
(void)({ const double t170067 = 0.7; set(a2_71893, NM(2969), Value(t170067), SITE(106789)); t170067; });
(void)({ Value t170069; t170069 = ({ const Value t170070 = a2_71893; const Value t170071 = get(t170070, NM(1878), SITE(106790)); if (t170071.none()) goto L170068; ({ const Value t170072[] = {Value((0.8 * num(dt_71895))), Value(0.8)}; call(t170071, t170070, t170072, uint32_t(2)); }); }); L170068: t170069; });
return undefined;
}
// solids 70590
Value w11631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72103 = get(self, NM(1140), SITE(107435));
if (!truthy(P15_72103)) {
return Value(array());
}
if (({ Value t170675 = ({ Value t170673; t170673 = ({ const Value t170674 = get(self, NM(1189), SITE(107436)); if (t170674.none()) goto L170672; get(t170674, NM(876), SITE(107437)); }); L170672: t170673; }); !equal(t170675, get(P15_72103, NM(103), SITE(107438))); })) {
(void)({ const Value t170676 = made(SHAPE(1810), {get(P15_72103, NM(103), SITE(107439)), f1908(P15_72103, get(get(self, NM(4), SITE(107440)), NM(104), SITE(107441)))}); set(self, NM(1189), t170676, SITE(107442)); t170676; });
}
return get(get(self, NM(1189), SITE(107443)), NM(117), SITE(107444));
}
// parasol 70924
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72404 = c[0]; Value a2_72405 = c[1]; Value x_72406 = c[2]; Value y_72407 = c[3]; Value m3_72408 = c[4]; Value t_72409 = c[5]; Value line10_72410 = c[6]; 
Value P15_72411 = ({ const Value t171185[] = {K2_72404, a2_72405, x_72406, y_72407, m3_72408, line10_72410}; call(G.pen2_2224, undefined, t171185, uint32_t(6)); });
(void)({ const Value t171186 = P15_72411; ({ const Value t171187[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t171188[] = {TX(11992)}; call(t_72409, undefined, t171188, uint32_t(1)); })}; invoke(t171186, NM(49), SITE(107745), t171187, uint32_t(2)); }); });
(void)({ const Value t171189 = P15_72411; ({ const Value t171190[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t171191[] = {({ const Value t171192 = get(a2_72405, NM(512), SITE(107746)); truthy(t171192) ? t171192 : TX(1284); })}; call(t_72409, undefined, t171191, uint32_t(1)); })}; invoke(t171189, NM(581), SITE(107747), t171190, uint32_t(2)); }); });
return undefined;
}
// gearbox 72804
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2438;
}
// read3 72902
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value T6_73083 = c[0]; Value x_73084 = c[1]; Value y_73085 = c[2]; 
(void)(x_73084 = Value((({ Value t172677 = x_73084; (num(t172677) * G.N4_2264); }) + 65536.0)));
(void)(y_73085 = Value((({ Value t172678 = y_73085; (num(t172678) * G.N4_2264); }) + 65536.0)));
double i_73086 = double(i32(num(x_73084)) | i32(0.0)); double j_73087 = double(i32(num(y_73085)) | i32(0.0)); double u_73088 = (num(x_73084) - i_73086); double v_73089 = (num(y_73085) - j_73087); double a2_73090 = double(i32(i_73086) & i32(G.NM2_2265)); double b_73091 = double(i32((i_73086 + 1.0)) & i32(G.NM2_2265)); double c2_73092 = ({ double t172679 = double(i32(j_73087) & i32(G.NM2_2265)); (t172679 * G.N4_2264); }); double d_73093 = ({ double t172680 = double(i32((j_73087 + 1.0)) & i32(G.NM2_2265)); (t172680 * G.N4_2264); }); Value p_73094 = element(T6_73083, (c2_73092 + a2_73090)); Value q2_73095 = element(T6_73083, (d_73093 + a2_73090));
Value l_73096 = add(p_73094, Value(((num(element(T6_73083, (c2_73092 + b_73091))) - num(p_73094)) * u_73088)));
return add(l_73096, Value(((num(add(q2_73095, Value(((num(element(T6_73083, (d_73093 + b_73091))) - num(q2_73095)) * u_73088)))) - num(l_73096)) * v_73089)));
}
// tow 73184
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73238 = c[0]; Value seed2_73239 = c[1]; Value r4_73240 = c[2]; Value p_73241 = c[3]; 
Value l_73242 = Value(array()); double foot8_73243 = 0.06; Value look7_73244 = call(r4_73240, undefined, nullptr, uint32_t(0)); bool slim4_73245 = less(look7_73244, Value(0.3), 0); bool fat_73246 = less(look7_73244, Value(0.68), 1); Value big4_73247 = ({ const Value t172940[] = {Value(0.68), Value(0.88)}; call(r4_73240, undefined, t172940, uint32_t(2)); }); double x_73248 = (num(W9_73238) * num(({ const Value t172941[] = {Value(0.42), Value(0.58)}; call(r4_73240, undefined, t172941, uint32_t(2)); })));
(void)({ const Value t172942[] = {l_73242, r4_73240, Value((num(W9_73238) * num(({ const Value t172943[] = {Value(0.05), Value(0.14)}; call(r4_73240, undefined, t172943, uint32_t(2)); })))), Value((num(W9_73238) * num(({ const Value t172944[] = {Value(0.84), Value(0.95)}; call(r4_73240, undefined, t172944, uint32_t(2)); })))), Value(foot8_73243), ({ const Value t172945[] = {Value(0.07), Value(0.13)}; call(r4_73240, undefined, t172945, uint32_t(2)); }), Value(std::ceil((num(W9_73238) * 10.0)))}; call(G.bank3_2286, undefined, t172942, uint32_t(7)); });
(void)({ double t172950 = (num(W9_73238) * num((slim4_73245 ? ({ const Value t172946[] = {Value(0.15), Value(0.19)}; call(r4_73240, undefined, t172946, uint32_t(2)); }) : (fat_73246 ? ({ const Value t172947[] = {Value(0.27), Value(0.33)}; call(r4_73240, undefined, t172947, uint32_t(2)); }) : ({ const Value t172948[] = {Value(0.2), Value(0.26)}; call(r4_73240, undefined, t172948, uint32_t(2)); }))))); double t172951 = (slim4_73245 ? 2.0 : (fat_73246 ? (4.0 + double(i32((num(call(r4_73240, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1979(l_73242, r4_73240, x_73248, Value(foot8_73243), big4_73247, Value(t172950), t172951, ({ const Value t172949[] = {Value((-0.22)), Value(0.03)}; call(r4_73240, undefined, t172949, uint32_t(2)); }), W9_73238, undefined); });
return listed({({ const Value t172952[] = {l_73242, p_73241, Value(x_73248), Value(foot8_73243)}; call(G.grown3_2287, undefined, t172952, uint32_t(4)); }), made(SHAPE(1829), {Value(3.0), Value(7.0), Value(foot8_73243), Value(1.0)}), made(SHAPE(1830), {Value(foot8_73243), Value((truthy(({ Value t172954; t172954 = ({ const Value t172955 = p_73241; if (t172955.none()) goto L172953; get(t172955, NM(456), SITE(108883)); }); L172953: t172954; })) ? 0.4 : 1.0)), Value((truthy(({ Value t172957; t172957 = ({ const Value t172958 = p_73241; if (t172958.none()) goto L172956; get(t172958, NM(456), SITE(108884)); }); L172956: t172957; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// DOM8 74094
Value w11947(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108941)), NM(41), SITE(108942)))), TX(543))));
}
// gusty 75403
Value w12009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74065 = c[0]; 
Value W9_74066 = get(self, NM(96), SITE(110243)); Value k_74067 = get(self, NM(1539), SITE(110244));
return Value(({ double t174833 = ({ Value t174829 = element(k_74067, 0.0); (num(t174829) * std::sin(({ Value t174828 = element(W9_74066, 0.0); (num(t174828) - ({ double t174827 = (num(x_74065) * num(element(G.GUSTS_2362, 0.0))); (t174827 / num(get(self, NM(617), SITE(110245)))); })); }))); }); (t174833 + ({ Value t174832 = element(k_74067, 1.0); (num(t174832) * std::sin(({ Value t174831 = element(W9_74066, 1.0); (num(t174831) - ({ double t174830 = (num(x_74065) * num(element(G.GUSTS_2362, 1.0))); (t174830 / num(get(self, NM(617), SITE(110246)))); })); }))); })); }));
}
// r4 76430
Value w12089(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74450 = c.fn->held_()[0];  Value n4_74455 = c[0]; 
return ({ const Value t176305[] = {get(get(self, NM(4), SITE(111380)), NM(492), SITE(111381)), add(Value(1330.0), n4_74455), id_74450}; call(G.hash_268, undefined, t176305, uint32_t(3)); });
}
// frac2 76764
Value w12120(const Call& c) { (void)c;     Value x_74672 = c[0]; 
return Value((num(x_74672) - std::floor(num(x_74672))));
}
// constructor 76813
Value w12123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74677 = c[0]; 
(void)({ const Value t176826 = world_74677; set(self, NM(4), t176826, SITE(111823)); t176826; });
(void)({ const Value t176827 = null; set(self, NM(502), t176827, SITE(111824)); t176827; });
(void)({ const double t176828 = 0.0; set(self, NM(1304), Value(t176828), SITE(111825)); t176828; });
(void)({ const double t176829 = 0.0; set(self, NM(1798), Value(t176829), SITE(111826)); t176829; });
(void)({ const double t176830 = 0.0; set(self, NM(3237), Value(t176830), SITE(111827)); t176830; });
(void)({ const double t176831 = 0.0; set(self, NM(781), Value(t176831), SITE(111828)); t176831; });
(void)({ const double t176832 = 1.0; set(self, NM(802), Value(t176832), SITE(111829)); t176832; });
(void)({ const Value t176834 = ({ const Value t176833[] = {self}; construct(G.Wild_2397, t176833, uint32_t(1)); }); set(self, NM(110), t176834, SITE(111830)); t176834; });
(void)({ const Value t176835 = G.soft3_7587; set(self, NM(211), t176835, SITE(111831)); t176835; });
return self;
}
// function 77960
Value w12218(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75695 = c.fn->held_()[0]; const Value R6_75693 = c.fn->held_()[1]; const Value s2_75692 = c.fn->held_()[2];   
(void)({ const Value t178574 = p2_75695; ({ const Value t178575[] = {Value(0.0), Value(0.0), R6_75693, (truthy(get(s2_75692, NM(1394), SITE(113315))) ? ({ const Value t178576 = p2_75695; ({ const Value t178577[] = {Value((-num(R6_75693))), R6_75693, R6_75693, Value((-num(R6_75693))), listed({Value(0.0), TX(12080)}), listed({Value(0.45), TX(4353)}), listed({Value(1.0), TX(12081)})}; invoke(t178576, NM(127), SITE(113313), t178577, uint32_t(7)); }); }) : ({ const Value t178578 = p2_75695; ({ const Value t178579[] = {Value((-num(R6_75693))), R6_75693, R6_75693, Value((-num(R6_75693))), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(12083)}), listed({Value(1.0), TX(12084)})}; invoke(t178578, NM(127), SITE(113314), t178579, uint32_t(7)); }); }))}; invoke(t178574, NM(171), SITE(113316), t178575, uint32_t(4)); }); });
(void)({ const Value t178580 = p2_75695; ({ const Value t178581[] = {Value(0.0), Value(0.0), Value((num(R6_75693) * 0.62)), TX(1840)}; invoke(t178580, NM(171), SITE(113317), t178581, uint32_t(4)); }); });
if (!truthy(get(s2_75692, NM(1394), SITE(113318)))) {
for (Walk t178582(listed({Value(0.72), Value(0.8), Value(0.9)})); t178582.next();) { Value q2_75696 = t178582.now();
(void)({ const Value t178583 = p2_75695; ({ const Value t178584[] = {Value(0.0), Value(0.0), Value((num(R6_75693) * num(q2_75696))), Value(0.0), Value(G.TAU29_2409), TX(12085), Value(0.003)}; invoke(t178583, NM(275), SITE(113319), t178584, uint32_t(7)); }); });
}
} else {
{ double n3_75697 = 0.0;
for (; (n3_75697 < 10.0); (n3_75697 = (n3_75697 + 1.0))) {
(void)({ const Value t178586 = p2_75695; ({ const Value t178587[] = {Value(((std::cos(((({ double t178588 = n3_75697; (t178588 * G.TAU29_2409); }) / 10.0) + 0.3)) * num(R6_75693)) * 0.82)), Value(((std::sin(((({ double t178589 = n3_75697; (t178589 * G.TAU29_2409); }) / 10.0) + 0.3)) * num(R6_75693)) * 0.82)), Value(0.006), TX(12086), Value(0.0)}; invoke(t178586, NM(171), SITE(113320), t178587, uint32_t(5)); }); });
} }
}
return undefined;
}
// vice 78205
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value p_75764 = c[0]; 
(void)({ const Value t178806 = p_75764; ({ const Value t178807[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5931)}; invoke(t178806, NM(61), SITE(113427), t178807, uint32_t(5)); }); });
(void)({ const Value t178808 = p_75764; ({ const Value t178809[] = {TX(12112), TX(1834)}; invoke(t178808, NM(550), SITE(113428), t178809, uint32_t(2)); }); });
(void)({ const Value t178810 = p_75764; ({ const Value t178811[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1834)}; invoke(t178810, NM(61), SITE(113429), t178811, uint32_t(5)); }); });
(void)({ const Value t178812 = p_75764; ({ const Value t178813[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2418, Value(0.02)}; invoke(t178812, NM(570), SITE(113430), t178813, uint32_t(3)); }); });
(void)({ const Value t178814 = p_75764; ({ const Value t178815[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2418, Value(0.012)}; invoke(t178814, NM(117), SITE(113431), t178815, uint32_t(3)); }); });
(void)({ const Value t178816 = p_75764; ({ const Value t178817[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2418}; invoke(t178816, NM(61), SITE(113432), t178817, uint32_t(5)); }); });
(void)({ const Value t178818 = p_75764; ({ const Value t178819[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2418}; invoke(t178818, NM(61), SITE(113433), t178819, uint32_t(5)); }); });
return undefined;
}
// function 78364
Value w12253(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75825 = c[0]; 
{ double n3_75826 = 0.0;
for (; (n3_75826 < 4.0); (n3_75826 = (n3_75826 + 1.0))) {
(void)({ const Value t179071 = p2_75825; ({ const Value t179072[] = {Value(0.0), Value(0.0), Value(function(w12254, "", 1, {}, 2)), Value((({ double t179073 = n3_75826; (t179073 * G.TAU29_2409); }) / 4.0))}; invoke(t179071, NM(664), SITE(113571), t179072, uint32_t(4)); }); });
} }
return undefined;
}
// function 78469
Value w12270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75872 = c.fn->held_()[0]; const Value f3_75873 = c.fn->held_()[1]; const Value d_75874 = c.fn->held_()[2]; const Value w_75875 = c.fn->held_()[3];  Value p2_75886 = c[0]; 
return ({ const Value t179245[] = {p2_75886, s2_75872, f3_75873, d_75874, w_75875}; call(G.head3_2468, undefined, t179245, uint32_t(5)); });
}
// turn8 78725
Value f12305(Value f3_75961, Value p_75952, Value hx7_75957, Value hy2_75958, Value G23_75953, double a2_75959) { 
return ({ const Value t179429 = p_75952; ({ const Value t179430[] = {hx7_75957, Value((num(hy2_75958) - num(get(G23_75953, NM(61), SITE(113763))))), Value(function(w12306, "", 1, {hx7_75957, G23_75953, hy2_75958, f3_75961}, 2)), Value(a2_75959)}; invoke(t179429, NM(664), SITE(113764), t179430, uint32_t(4)); }); });
}
// drag 79617
Value w12386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76249 = c[0]; Value X_76250 = c[1]; Value z_76251 = c[2]; Value v_76252 = c[3]; Value ds_76253 = c[4]; Value force2_76254 = c[5]; Value col_76255 = c[6]; Value dir_76256 = c[7]; Value wide4_76257 = c[8]; Value t179935 = c[9]; if (t179935.undef()) t179935 = Value(false); Value mist5_76258 = t179935; 
if (less(force2_76254, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76259 = get(self, NM(1387), SITE(114002)); double a2_76260 = std::fabs(num(v_76252)); Value e_76261 = ({ const Value t179938 = ({ const Value t179936 = get(self, NM(3013), SITE(114003)); ({ const Value t179937[] = {add(TX(75), who3_76249)}; invoke(t179936, NM(75), SITE(114004), t179937, uint32_t(1)); }); }); truthy(t179938) ? t179938 : listed({call(rnd5_76259, undefined, nullptr, uint32_t(0)), call(rnd5_76259, undefined, nullptr, uint32_t(0))}); }); double f3_76262 = (0.42 + (0.58 * num(force2_76254)));
(void)({ const Value t179939 = e_76261; const Value t179940 = Value(0.0); const Value t179941 = element(t179939, t179940); const Value t179942 = add(t179941, Value(({ double t179943 = (2.9 * num(ds_76253)); (t179943 * Jmin(1.0, (num(force2_76254) * 1.7))); }))); put(t179939, t179940, t179942); t179942; });
(void)({ const Value t179944 = e_76261; const Value t179945 = Value(1.0); const Value t179946 = element(t179944, t179945); const Value t179947 = add(t179946, Value(({ double t179948 = ((0.22 + (9.0 / Jmax(12.0, a2_76260))) * num(ds_76253)); (t179948 * Jmin(1.0, (num(force2_76254) * 1.5))); }))); put(t179944, t179945, t179947); t179947; });
(void)({ const Value t179949 = get(self, NM(3013), SITE(114005)); ({ const Value t179950[] = {add(TX(75), who3_76249), e_76261}; invoke(t179949, NM(76), SITE(114006), t179950, uint32_t(2)); }); });
Value put7_76264 = Value(function(w12388, "put7", 1, {X_76250, dir_76256, rnd5_76259, ds_76253, col_76255, self}, 2));
if (truthy(mist5_76258)) {
{
{ double n3_76268 = f12387(0.0, e_76261, rnd5_76259);
for (; (({ const double t179952 = n3_76268; n3_76268 = (t179952 - 1.0); t179952; }) > 0.0); ) {
(void)({ const Value t179953[] = {made(SHAPE(1879), {add(z_76251, Value(({ double t179954 = ((less(call(rnd5_76259, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76257)); (t179954 * (0.85 + (0.5 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76252) * (0.15 + (0.3 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76262) * (0.7 + (0.6 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76264, undefined, t179953, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76269 = f12387(0.0, e_76261, rnd5_76259);
for (; (({ const double t179956 = n3_76269; n3_76269 = (t179956 - 1.0); t179956; }) > 0.0); ) {
(void)({ const Value t179957[] = {made(SHAPE(1879), {add(z_76251, Value(({ double t179958 = ((less(call(rnd5_76259, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76257)); (t179958 * (0.85 + (0.4 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76252) * (0.1 + (0.22 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value(({ double t179960 = (0.4 + (0.8 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))); (t179960 * num(({ const Value t179959[] = {Value((a2_76260 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp10_2535, undefined, t179959, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76260)) * (0.7 + (0.5 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76262) * (0.7 + (0.6 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76260) * f3_76262)), Value(((1.45 + (0.6 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))) * f3_76262))})}; call(put7_76264, undefined, t179957, uint32_t(1)); });
} }
{ double n3_76270 = f12387(1.0, e_76261, rnd5_76259);
for (; (({ const double t179962 = n3_76270; n3_76270 = (t179962 - 1.0); t179962; }) > 0.0); ) {
(void)({ const Value t179963[] = {made(SHAPE(1879), {add(z_76251, Value(({ double t179964 = (num(call(rnd5_76259, undefined, nullptr, uint32_t(0))) - 0.5); (t179964 * ((num(wide4_76257) * 2.2) + 0.3)); }))), Value((num(v_76252) * (0.1 + (0.2 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))) * f3_76262)), Value(({ double t179965 = (1.5 + (1.9 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))); (t179965 * (0.55 + (0.45 * num(force2_76254)))); })), Value((0.4 + (0.22 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76262) * (0.7 + (0.6 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76260) * f3_76262)), Value(((1.7 + (1.3 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))) * f3_76262))})}; call(put7_76264, undefined, t179963, uint32_t(1)); });
} }
return undefined;
}
// function 87478
Value w12591(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77556 = c.fn->held_()[0]; const Value i_77541 = c.fn->held_()[1]; const double deep4_77561 = num(c.fn->held_()[2]); const double h4_77550 = num(c.fn->held_()[3]);  const Value t182866 = listOf(c[0]); Value x_77573 = element(t182866, 0.0); Value y_77574 = element(t182866, 1.0); Value e_77575 = c[1]; 
return listed({add(x_77573, Value(({ double t182868 = (num(d_77556) * 4.0); (t182868 * (num(({ const Value t182867[] = {get(i_77541, NM(492), SITE(115839)), e_77575, add(d_77556, Value(11.0))}; call(G.hash_268, undefined, t182867, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77574) - ((deep4_77561 * (0.25 + (0.9 * num(({ const Value t182869[] = {get(i_77541, NM(492), SITE(115840)), e_77575, add(d_77556, Value(12.0))}; call(G.hash_268, undefined, t182869, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77574))) / h4_77550)))), Jmin(num(y_77574), (-20.0))))});
}
// open2 88236
Value w12668(const Call& c) { (void)c;     Value e_78025 = c[0]; 
return Value((less(get(e_78025, NM(613), SITE(116643)), Value(0.25), 0) && less(get(e_78025, NM(65), SITE(116644)), Value(0.6), 0)));
}
// r4 88369
Value f12698(double q2_78163, Value sd_78141, Box* g_78156, Value n3_78133) { Globals& G = *now_; 
return ({ const Value t184404[] = {sd_78141, Value((1710.0 + q2_78163)), g_78156->v, n3_78133}; call(G.hash_268, undefined, t184404, uint32_t(4)); });
}
// function 89577
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value e_78649 = c[0]; 
return ({ const Value t185270 = ({ const Value t185269[] = {e_78649}; call(G.open4_2815, undefined, t185269, uint32_t(1)); }); !truthy(t185270) ? t185270 : Value(less(get(get(e_78649, NM(501), SITE(117361)), NM(42), SITE(117362)), Value(2150.0), 0)); });
}
// box 89858
Value w12848(const Call& c) { (void)c; Value self = c.self;    Value a2_78745 = c[0]; Value b_78746 = c[1]; Value w_78747 = c[2]; Value h4_78748 = c[3]; Value f3_78749 = c[4]; Value s2_78750 = c[5]; 
(void)({ const Value t185524 = self; ({ const Value t185525[] = {listed({listed({a2_78745, b_78746}), listed({add(a2_78745, w_78747), b_78746}), listed({add(a2_78745, w_78747), add(b_78746, h4_78748)}), listed({a2_78745, add(b_78746, h4_78748)})}), f3_78749, s2_78750}; invoke(t185524, NM(562), SITE(117521), t185525, uint32_t(3)); }); });
return undefined;
}
// diner 90526
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78995 = c[0]; Value i_78996 = c[1]; Value T6_78997 = c[2]; 
const Value t185937 = T6_78997; needObject(t185937); Value r4_78998 = get(t185937, NM(61), SITE(117700)); Value P15_78999 = ({ const Value t185938[] = {K2_78995, get(T6_78997, NM(477), SITE(117701)), add(get(T6_78997, NM(8), SITE(117702)), Value(1.0)), get(T6_78997, NM(302), SITE(117703)), get(T6_78997, NM(49), SITE(117704))}; call(G.pen4_2837, undefined, t185938, uint32_t(5)); }); Value mat5_79000 = ({ const Value t185939[] = {K2_78995}; call(G.near5_2835, undefined, t185939, uint32_t(1)); }); Value steel_79001 = ({ const Value t185940[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_79000, undefined, t185940, uint32_t(1)); }); Value red_79002 = ({ const Value t185941[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_79000, undefined, t185941, uint32_t(1)); }); const Value t185942 = K2_78995; needObject(t185942); Value c2_79003 = get(t185942, NM(186), SITE(117705)); Value L5_79004 = get(t185942, NM(207), SITE(117706));
(void)({ const double t185943 = 0.9; set(c2_79003, NM(290), Value(t185943), SITE(117707)); t185943; });
(void)({ const Value t185944 = P15_78999; ({ const Value t185945[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t185946[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_79000, undefined, t185946, uint32_t(1)); })}; invoke(t185944, NM(476), SITE(117708), t185945, uint32_t(5)); }); });
(void)({ const Value t185947 = P15_78999; ({ const Value t185948[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_79001}; invoke(t185947, NM(562), SITE(117709), t185948, uint32_t(2)); }); });
for (Walk t185949(listed({Value(0.95), Value(3.15)})); t185949.next();) { Value b_79007 = t185949.now();
(void)({ const Value t185950 = P15_78999; ({ const Value t185951[] = {Value((-9.8)), b_79007, Value(19.6), Value(0.16), red_79002, Value(false)}; invoke(t185950, NM(476), SITE(117710), t185951, uint32_t(6)); }); });
}
if (less(get(T6_78997, NM(302), SITE(117711)), Value(3.0), 1)) {
(void)({ const Value t185952 = P15_78999; ({ const Value t185953[] = {({ const Value t185954 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t185955[] = {Value(function(w12900, "", 1, {}, 2))}; invoke(t185954, NM(16), SITE(117712), t185955, uint32_t(1)); }); }), ({ const Value t185956 = K2_78995; ({ const Value t185957[] = {G.BLACK9_2832, Value(0.22)}; invoke(t185956, NM(555), SITE(117713), t185957, uint32_t(2)); }); }), Value(0.7)}; invoke(t185952, NM(210), SITE(117714), t185953, uint32_t(3)); }); });
}
Value gl_79005 = ({ const Value t185958 = K2_78995; ({ const Value t185959[] = {({ const Value t185960 = K2_78995; ({ const Value t185961[] = {({ const Value t185962 = L5_79004; ({ const Value t185963[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t185962, NM(193), SITE(117715), t185963, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_79004, NM(65), SITE(117716)))))}; invoke(t185960, NM(556), SITE(117717), t185961, uint32_t(3)); }); })}; invoke(t185958, NM(555), SITE(117718), t185959, uint32_t(1)); }); });
{ double e_79009 = 0.0;
for (; (e_79009 < 8.0); (e_79009 = (e_79009 + 1.0))) {
if (!(e_79009 == 4.0)) {
{
(void)({ const Value t185965 = P15_78999; ({ const Value t185966[] = {Value(((-9.2) + (e_79009 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_79005}; invoke(t185965, NM(476), SITE(117719), t185966, uint32_t(5)); }); });
if (less(({ const Value t185967[] = {Value((20.0 + e_79009))}; call(r4_78998, undefined, t185967, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t185970 = ({ const Value t185968 = K2_78995; ({ const Value t185969[] = {G.BLACK9_2832, Value(0.55)}; invoke(t185968, NM(555), SITE(117720), t185969, uint32_t(2)); }); }); set(c2_79003, NM(27), t185970, SITE(117721)); t185970; });
(void)({ const Value t185971 = P15_78999; ({ const Value t185972[] = {Value(((-8.2) + (e_79009 * 2.32))), Value(2.32), Value(0.17), get(c2_79003, NM(27), SITE(117722))}; invoke(t185971, NM(349), SITE(117723), t185972, uint32_t(4)); }); });
(void)({ const Value t185973 = P15_78999; ({ const Value t185974[] = {Value(((-8.44) + (e_79009 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_79003, NM(27), SITE(117724)), Value(false)}; invoke(t185973, NM(476), SITE(117725), t185974, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185975 = P15_78999; ({ const Value t185976[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_79002}; invoke(t185975, NM(476), SITE(117726), t185976, uint32_t(5)); }); });
(void)({ const Value t185977 = P15_78999; ({ const Value t185978[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_79005}; invoke(t185977, NM(476), SITE(117727), t185978, uint32_t(5)); }); });
(void)({ const Value t185979 = P15_78999; ({ const Value t185980[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t185981[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_79000, undefined, t185981, uint32_t(1)); })}; invoke(t185979, NM(476), SITE(117728), t185980, uint32_t(5)); }); });
Value on14_79006 = ({ const Value t185982[] = {K2_78995, get(i_78996, NM(492), SITE(117729))}; call(G.flick2_2841, undefined, t185982, uint32_t(2)); });
(void)({ const Value t185983 = P15_78999; ({ const Value t185984[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t185983, NM(210), SITE(117730), t185984, uint32_t(1)); }); });
(void)({ const Value t185985[] = {K2_78995, ({ const Value t185986 = P15_78999; ({ const Value t185987[] = {Value(0.0)}; invoke(t185986, NM(477), SITE(117731), t185987, uint32_t(1)); }); }), ({ const Value t185988 = P15_78999; ({ const Value t185989[] = {Value(5.6)}; invoke(t185988, NM(560), SITE(117732), t185989, uint32_t(1)); }); }), Value((9.0 * num(get(T6_78997, NM(302), SITE(117733))))), get(G.NEON2_2834, NM(24), SITE(117734)), Value(((0.36 * num(get(L5_79004, NM(65), SITE(117735)))) * num(on14_79006)))}; call(G.glow2_2838, undefined, t185985, uint32_t(6)); });
(void)({ const Value t185990 = P15_78999; ({ const Value t185991[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t185992[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_79000, undefined, t185992, uint32_t(1)); })}; invoke(t185990, NM(562), SITE(117736), t185991, uint32_t(2)); }); });
(void)({ const Value t185993[] = {K2_78995, P15_78999, TX(11895), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2834, NM(24), SITE(117737)), on14_79006}; call(G.neonText_2840, undefined, t185993, uint32_t(8)); });
(void)({ const Value t185994[] = {K2_78995, P15_78999, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2834, NM(1660), SITE(117738)), Value(1.0)}; call(G.tube5_2839, undefined, t185994, uint32_t(5)); });
(void)({ const Value t185995[] = {K2_78995, P15_78999, (less(({ const Value t185996[] = {Value(3.0)}; call(r4_78998, undefined, t185996, uint32_t(1)); }), Value(0.5), 0) ? TX(12507) : TX(11896)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2834, NM(1111), SITE(117739))}; call(G.neonText_2840, undefined, t185995, uint32_t(7)); });
(void)({ const Value t185997 = P15_78999; ({ const Value t185998[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t185997, NM(210), SITE(117740), t185998, uint32_t(1)); }); });
if (less(get(L5_79004, NM(65), SITE(117741)), Value(0.01), 1)) {
{
(void)({ const Value t186001 = ({ const Value t185999 = K2_78995; ({ const Value t186000[] = {G.WARM12_2831, Value((0.12 * num(get(L5_79004, NM(65), SITE(117742)))))}; invoke(t185999, NM(555), SITE(117743), t186000, uint32_t(2)); }); }); set(c2_79003, NM(27), t186001, SITE(117744)); t186001; });
(void)({ const Value t186002 = c2_79003; ({ const Value t186003[] = {({ const Value t186004 = P15_78999; ({ const Value t186005[] = {Value((-10.0))}; invoke(t186004, NM(477), SITE(117745), t186005, uint32_t(1)); }); }), ({ const Value t186006 = P15_78999; ({ const Value t186007[] = {Value(0.0)}; invoke(t186006, NM(560), SITE(117746), t186007, uint32_t(1)); }); }), Value((20.0 * num(get(T6_78997, NM(302), SITE(117747))))), Value((1.6 * num(get(T6_78997, NM(302), SITE(117748)))))}; invoke(t186002, NM(46), SITE(117749), t186003, uint32_t(4)); }); });
}
}
(void)({ const Value t186008[] = {K2_78995, i_78996, Value((num(get(i_78996, NM(493), SITE(117750))) - 5.0)), ({ const Value t186009 = listed({listed({Value((-13.0)), TX(1735), TX(12508), Value(1.0)}), listed({Value(15.5), TX(259), TX(12509), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1478), Value((-1.0))})}); ({ const Value t186010[] = {Value(function(w12901, "", 2, {r4_78998}, 2))}; invoke(t186009, NM(70), SITE(117751), t186010, uint32_t(1)); }); })}; call(G.cars_2870, undefined, t186008, uint32_t(4)); });
(void)({ const Value t186011[] = {K2_78995, Value((1.0 - num(({ const Value t186012[] = {K2_78995, ({ const Value t186013[] = {Value(62.0)}; call(r4_78998, undefined, t186013, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2871, undefined, t186012, uint32_t(4)); })))), Value(function(w12902, "", 0, {K2_78995, i_78996}, 2))}; call(G.shown_2872, undefined, t186011, uint32_t(3)); });
return undefined;
}
// shop 91611
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79637 = c[0]; Value i_79638 = c[1]; Value B14_79639 = c[2]; Value T6_79640 = c[3]; 
if (equal(({ const Value t188065[] = {TX(48), i_79638}; call(G.kindOf2_1303, undefined, t188065, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t188066[] = {K2_79637, i_79638, B14_79639, T6_79640}; call(G.sweptShop_2892, undefined, t188066, uint32_t(4)); });
return undefined;
}
}
Value P15_79641 = ({ const Value t188067[] = {K2_79637, ({ const Value t188068 = B14_79639; ({ const Value t188069[] = {Value(0.0)}; invoke(t188068, NM(477), SITE(119103), t188069, uint32_t(1)); }); }), ({ const Value t188070 = B14_79639; ({ const Value t188071[] = {Value(0.0)}; invoke(t188070, NM(560), SITE(119104), t188071, uint32_t(1)); }); }), get(B14_79639, NM(302), SITE(119105)), get(T6_79640, NM(190), SITE(119106))}; call(G.pen4_2837, undefined, t188067, uint32_t(5)); }); Value acc_79644 = ({ const Value t188072 = K2_79637; ({ const Value t188073[] = {({ const Value t188074 = T6_79640; ({ const Value t188075[] = {get(T6_79640, NM(1084), SITE(119107))}; invoke(t188074, NM(876), SITE(119108), t188075, uint32_t(1)); }); })}; invoke(t188072, NM(555), SITE(119109), t188073, uint32_t(1)); }); }); const Value t188076 = K2_79637; needObject(t188076); Value c2_79645 = get(t188076, NM(186), SITE(119110)); Value L5_79646 = get(t188076, NM(207), SITE(119111));
(void)({ const double t188077 = 1.0; set(c2_79645, NM(290), Value(t188077), SITE(119112)); t188077; });
(void)({ const Value t188078 = P15_79641; ({ const Value t188079[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f13003(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79637, T6_79640)}; invoke(t188078, NM(476), SITE(119113), t188079, uint32_t(5)); }); });
(void)({ const Value t188080 = P15_79641; ({ const Value t188081[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f13003(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79637, T6_79640)}; invoke(t188080, NM(476), SITE(119114), t188081, uint32_t(5)); }); });
(void)({ const Value t188082 = P15_79641; ({ const Value t188083[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f13003(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79637, T6_79640)}; invoke(t188082, NM(476), SITE(119115), t188083, uint32_t(5)); }); });
(void)({ const Value t188084[] = {K2_79637, P15_79641, ({ const Value t188085 = get(i_79638, NM(91), SITE(119116)); truthy(t188085) ? t188085 : TX(5467); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t188086 = get(i_79638, NM(91), SITE(119117)); truthy(t188086) ? t188086 : TX(5467); }), SITE(119118)))))), get(G.NEON2_2834, NM(1111), SITE(119119)), ({ const Value t188087[] = {K2_79637, get(i_79638, NM(492), SITE(119120))}; call(G.flick2_2841, undefined, t188087, uint32_t(2)); })}; call(G.neonText_2840, undefined, t188084, uint32_t(8)); });
(void)({ const Value t188088 = T6_79640; ({ const Value t188089[] = {B14_79639}; invoke(t188088, NM(673), SITE(119121), t188089, uint32_t(1)); }); });
(void)({ const Value t188090 = P15_79641; ({ const Value t188091[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f13003(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79637, T6_79640)}; invoke(t188090, NM(562), SITE(119122), t188091, uint32_t(2)); }); });
(void)({ const Value t188092 = P15_79641; ({ const Value t188093[] = {({ const Value t188094 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t188095[] = {Value(function(w13004, "", 1, {}, 2))}; invoke(t188094, NM(16), SITE(119123), t188095, uint32_t(1)); }); }), f13003(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79637, T6_79640), Value(Jmax(1.5, (0.14 * num(get(B14_79639, NM(302), SITE(119124))))))}; invoke(t188092, NM(210), SITE(119125), t188093, uint32_t(3)); }); });
(void)({ const Value t188096 = P15_79641; ({ const Value t188097[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f13003(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79637, T6_79640)}; invoke(t188096, NM(476), SITE(119126), t188097, uint32_t(5)); }); });
(void)({ const Value t188098 = P15_79641; ({ const Value t188099[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f13003(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79637, T6_79640)}; invoke(t188098, NM(476), SITE(119127), t188099, uint32_t(5)); }); });
(void)({ const Value t188100 = P15_79641; ({ const Value t188101[] = {TX(11893), Value(7.15), Value(0.8), Value(0.56), ({ const Value t188102 = K2_79637; ({ const Value t188103[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188102, NM(555), SITE(119128), t188103, uint32_t(2)); }); })}; invoke(t188100, NM(39), SITE(119129), t188101, uint32_t(5)); }); });
(void)({ const Value t188104 = P15_79641; ({ const Value t188105[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13003(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79637, T6_79640)}; invoke(t188104, NM(476), SITE(119130), t188105, uint32_t(5)); }); });
(void)({ const Value t188106 = P15_79641; ({ const Value t188107[] = {TX(12603), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188108 = K2_79637; ({ const Value t188109[] = {G.WHITE11_2830, Value(0.9)}; invoke(t188108, NM(555), SITE(119131), t188109, uint32_t(2)); }); })}; invoke(t188106, NM(39), SITE(119132), t188107, uint32_t(5)); }); });
Value Q6_79647 = ({ Obj* t188110 = object(2); copyInto(t188110, P15_79641); t188110->put(NM(560), Value(function(w13005, "Y", 1, {P15_79641}, 2))); Value{t188110}; });
if (less(f13002(3.0, i_79638), Value(0.75), 0)) {
(void)({ const Value t188111[] = {K2_79637, ({ Obj* t188112 = object(3); copyInto(t188112, Q6_79647); t188112->put(NM(210), get(P15_79641, NM(210), SITE(119133))); t188112->put(NM(562), get(P15_79641, NM(562), SITE(119134))); Value{t188112}; }), Value((-6.2)), Value(double(i32(num(get(i_79638, NM(492), SITE(119135)))) & i32(63.0)))}; call(G.sleeper_2880, undefined, t188111, uint32_t(4)); });
}
(void)({ const Value t188113[] = {K2_79637, P15_79641, Value(1.9), get(i_79638, NM(492), SITE(119136))}; call(G.lyingDog_2881, undefined, t188113, uint32_t(4)); });
(void)({ const Value t188114 = P15_79641; ({ const Value t188115[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f13003(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79637, T6_79640), Value(Jmax(2.4, (0.3 * num(get(B14_79639, NM(302), SITE(119137))))))}; invoke(t188114, NM(210), SITE(119138), t188115, uint32_t(3)); }); });
if (less(get(L5_79646, NM(65), SITE(119139)), Value(0.01), 1)) {
{
(void)({ const Value t188118 = ({ const Value t188116 = K2_79637; ({ const Value t188117[] = {G.WARM12_2831, Value((0.12 * num(get(L5_79646, NM(65), SITE(119140)))))}; invoke(t188116, NM(555), SITE(119141), t188117, uint32_t(2)); }); }); set(c2_79645, NM(27), t188118, SITE(119142)); t188118; });
(void)({ const Value t188119 = c2_79645; ({ const Value t188120[] = {({ const Value t188121 = P15_79641; ({ const Value t188122[] = {Value((-8.0))}; invoke(t188121, NM(477), SITE(119143), t188122, uint32_t(1)); }); }), ({ const Value t188123 = P15_79641; ({ const Value t188124[] = {Value(2.7)}; invoke(t188123, NM(560), SITE(119144), t188124, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79639, NM(302), SITE(119145))))), Value((2.7 * num(get(B14_79639, NM(302), SITE(119146)))))}; invoke(t188119, NM(46), SITE(119147), t188120, uint32_t(4)); }); });
}
}
return undefined;
}
// tamarisk 91778
Value w13040(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188343[] = {Value(6.0), G.feather_2913}; call(G.set5_2906, undefined, t188343, uint32_t(2)); });
}
// r4 92352
Value f13072(Value n3_79944, Value sd_79931, Value key7_79928, Box* i_79936) { Globals& G = *now_; 
return ({ const Value t188568[] = {sd_79931, add(key7_79928, n3_79944), i_79936->v}; call(G.hash_268, undefined, t188568, uint32_t(3)); });
}
Value w13072(const Call& c) { (void)c; const Value sd_79931 = c.fn->held_()[0]; const Value key7_79928 = c.fn->held_()[1]; Box* i_79936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13072(c[0], sd_79931, key7_79928, i_79936)); }
// edge5 93076
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80010 = c[0]; Value X_80011 = c[1]; 
Value q2_80012 = ({ Value t188662 = ({ const Value t188660[] = {sd_80010, Value(1961.0), Value((num(X_80011) / 760.0))}; call(G.noise_269, undefined, t188660, uint32_t(3)); }); add(t188662, Value((0.35 * num(({ const Value t188661[] = {sd_80010, Value(1962.0), Value((num(X_80011) / 190.0))}; call(G.noise_269, undefined, t188661, uint32_t(3)); }))))); });
return Value((less(q2_80012, Value((-0.34)), 1) ? 56.0 : ({ double t188665 = (56.0 + (290.0 * num(({ const Value t188663[] = {Value(((-0.34) - num(q2_80012))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188663, uint32_t(3)); })))); (t188665 + (14.0 * num(({ const Value t188664[] = {sd_80010, Value(1963.0), Value((num(X_80011) / 60.0))}; call(G.noise_269, undefined, t188664, uint32_t(3)); })))); })));
}
// warm9 93394
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value e_80050 = c[0]; 
return ({ const Value t188723 = ({ const Value t188722[] = {e_80050}; call(G.dry2_2975, undefined, t188722, uint32_t(1)); }); !truthy(t188723) ? t188723 : Value(less(get(get(e_80050, NM(501), SITE(119451)), NM(490), SITE(119452)), Value(14.0), 1)); });
}
// function 94711
Value w13245(const Call& c) { (void)c;     Value a2_80812 = c[0]; 
return listed({listed({Value((num(a2_80812) * 0.8)), Value(21.0)}), listed({Value((num(a2_80812) * 1.2)), Value(27.0)})});
}
// function 94886
Value w13262(const Call& c) { (void)c;     Value a2_80927 = c[0]; 
return listed({listed({a2_80927, Value(0.0)}), listed({a2_80927, Value(7.0)})});
}
// function 95049
Value w13281(const Call& c) { (void)c;   const Value a2_81027 = c.fn->held_()[0];  Value __81028 = c[0]; Value e_81029 = c[1]; 
return listed({Value(({ Value t191370 = add(a2_81027, Value(3.0)); (num(t191370) - (3.05 * std::cos(((M_PI * num(e_81029)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_81029)) / 8.0)))))});
}
// shades 95729
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81478 = c[0]; Value q2_81479 = c[1]; Value T6_81480 = c[2]; 
if (!truthy(({ const Value t192404[] = {K2_81478, q2_81479}; call(G.byWater_3011, undefined, t192404, uint32_t(2)); }))) {
return undefined;
}
Value P15_81481 = f477(K2_81478, T6_81480, undefined);
if ((less(get(get(K2_81478, NM(501), SITE(121708)), NM(489), SITE(121709)), Value(0.3), 1) || !truthy(({ const Value t192405[] = {K2_81478}; call(G.day7_3015, undefined, t192405, uint32_t(1)); })))) {
return undefined;
}
{ double e_81482 = 0.0;
for (; (e_81482 < 3.0); (e_81482 = (e_81482 + 1.0))) {
{
(void)({ const Value t192407[] = {P15_81481, Value(((-5.0) + (e_81482 * 4.6))), Value(2.3), Value(1.4), ({ Value t192409 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t192409, Jmod(double(i32(num(({ double t192408 = e_81482; add(Value(t192408), get(q2_81479, NM(495), SITE(121710))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3023, undefined, t192407, uint32_t(5)); });
(void)({ const Value t192410[] = {K2_81478, q2_81479, Value(((-5.6) + (e_81482 * 4.6))), made(SHAPE(1600), {TX(1320), Value(1.0), TX(12910)}), Value(e_81482)}; call(G.one7_3016, undefined, t192410, uint32_t(5)); });
(void)({ const Value t192411 = P15_81481; ({ const Value t192412[] = {Value(((-4.2) + (e_81482 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192411, NM(476), SITE(121711), t192412, uint32_t(5)); }); });
}
} }
(void)({ const Value t192413 = K2_81478; ({ const Value t192414[] = {add(get(q2_81479, NM(103), SITE(121712)), Value(7.0)), get(q2_81479, NM(493), SITE(121713)), ({ const Value t192415[] = {K2_81478, get(q2_81479, NM(495), SITE(121714)), made(SHAPE(1581), {Value((-1.0)), TX(1076)})}; call(G.kids_1166, undefined, t192415, uint32_t(3)); })}; invoke(t192413, NM(505), SITE(121715), t192414, uint32_t(3)); }); });
return undefined;
}
// leafpeepers 95785
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81509 = c[0]; Value q2_81510 = c[1]; Value T6_81511 = c[2]; 
(void)({ const Value t192488[] = {K2_81509, q2_81510, Value((-4.0)), TX(187), Value(4.8), ({ Value t192489 = G.PAINT2_3020; element(t192489, Jmod(std::fabs(num(get(q2_81510, NM(495), SITE(121756)))), 7.0)); })}; call(G.lying2_3021, undefined, t192488, uint32_t(6)); });
(void)({ const Value t192490[] = {K2_81509, q2_81510, Value(0.4), made(SHAPE(299), {TX(1075), Value(1.0)})}; call(G.one7_3016, undefined, t192490, uint32_t(4)); });
(void)({ const Value t192491[] = {K2_81509, q2_81510, Value(2.0), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3016, undefined, t192491, uint32_t(5)); });
(void)({ const Value t192492[] = {K2_81509, q2_81510, Value(3.4), made(SHAPE(1996), {Value((-1.0)), TX(1074), Value(3.0)}), Value(2.0)}; call(G.one7_3016, undefined, t192492, uint32_t(5)); });
return undefined;
}
// function 96857
Value w13483(const Call& c) { (void)c;     Value __82207 = c[0]; Value j_82208 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82208) * 0.52))}), listed({Value(5.0), Value((num(j_82208) * 0.52))})});
}
// function 97728
Value w13531(const Call& c) { (void)c;     const Value t194750 = listOf(c[0]); Value a2_82450 = element(t194750, 0.0); Value b_82451 = element(t194750, 1.0); 
return listed({a2_82450, Value((num(b_82451) - 0.008))});
}
// guineas 98308
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82855 = c[0]; Value q2_82856 = c[1]; Value T6_82857 = c[2]; 
(void)({ Value t195307 = ({ const Value t195306[] = {T6_82857, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3110, undefined, t195306, uint32_t(4)); }); f3002(K2_82855, q2_82856, T6_82857, TX(1327), t195307, 0.55, 0.55, 26.0, made(SHAPE(2020), {Value(function(w13633, "each", 1, {K2_82855}, 2))})); });
return undefined;
}
// function 100250
Value w13839(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83906 = c.fn->held_()[0];   
{ double e_83909 = 0.0;
for (; (e_83909 < 6.0); (e_83909 = (e_83909 + 1.0))) {
(void)({ double t198503 = ((-1.4) + (e_83909 * 0.56)); Value t198504 = ((Jmod(e_83909, 3.0) == 2.0) ? G.ONION_3158 : ((e_83909 == 4.0) ? G.GREEN4_3160 : G.TOMATO_3157)); f3064(S44_83906, t198503, 0.68, 0.46, 0.32, t198504, 3.0, (e_83909 * 9.0)); });
} }
{ double e_83910 = 0.0;
for (; (e_83910 < 4.0); (e_83910 = (e_83910 + 1.0))) {
{
(void)({ double t198508 = ((-1.35) + (e_83910 * 0.72)); f3066(S44_83906, t198508, 0.0, 0.52, 0.36, ({ Value t198507 = G.PLASTIC_3149; element(t198507, Jmod(double(i32(num(({ double t198506 = e_83910; add(Value(t198506), get(S44_83906, NM(495), SITE(125454))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198509 = ((-1.35) + (e_83910 * 0.72)); Value t198510 = (truthy(double(i32(e_83910) & i32(1.0))) ? G.TOMATO_3157 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3064(S44_83906, t198509, 0.35, 0.46, 0.18, t198510, 3.0, ((e_83910 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 100579
Value w13887(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84059 = c.fn->held_()[0]; const Value r4_84062 = c.fn->held_()[1]; const Value P15_84060 = c.fn->held_()[2]; const Value mat5_84061 = c.fn->held_()[3];   
(void)f3064(S44_84059, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3159, 5.0, MISSING);
if (less(({ const Value t199022[] = {Value(3.0)}; call(r4_84062, undefined, t199022, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_84063 = 0.0;
for (; (e_84063 < 4.0); (e_84063 = (e_84063 + 1.0))) {
{
(void)({ const Value t199024 = P15_84060; ({ const Value t199025[] = {listed({listed({Value((0.02 + (e_84063 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_84063 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_84063 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_84063 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_84063 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_84063 * 0.4))), Value(0.67)})}), ({ const Value t199026[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_84061, undefined, t199026, uint32_t(1)); })}; invoke(t199024, NM(562), SITE(125753), t199025, uint32_t(2)); }); });
(void)({ const Value t199027[] = {S44_84059, Value((0.12 + (e_84063 * 0.4))), Value(1.02)}; call(G.tuft3_3166, undefined, t199027, uint32_t(3)); });
}
} }
} else {
(void)f3064(S44_84059, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_84064 = 0.0;
for (; (e_84064 < 4.0); (e_84064 = (e_84064 + 1.0))) {
(void)({ const Value t199029 = P15_84060; ({ const Value t199030[] = {listed({listed({Value(((-1.5) + (e_84064 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_84064 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_84064 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_84064 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_84064 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_84064 * 0.84))), Value(0.02)})}), ({ const Value t199031[] = {({ Value t199032 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t199032, double(i32(e_84064) & i32(1.0))); })}; call(mat5_84061, undefined, t199031, uint32_t(1)); })}; invoke(t199029, NM(562), SITE(125754), t199030, uint32_t(2)); }); });
} }
return undefined;
}
// function 101340
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value o_84466 = c[0]; Value k_84467 = c[1]; 
return ({ ({ const Value t199779 = ({ const Value t199778[] = {Value(G.ST_3226)}; construct(global(NM(205), SITE(126104)), t199778, uint32_t(1)); }); put(o_84466, k_84467, t199779); t199779; }); (o_84466); });
}
// kmstone 102704
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85152 = c[0]; Value q2_85153 = c[1]; Value T6_85154 = c[2]; 
const Value t201867 = T6_85154; needObject(t201867); Value m3_85155 = get(t201867, NM(302), SITE(127456)); Value P15_85156 = ({ const Value t201868[] = {K2_85152, get(T6_85154, NM(7), SITE(127457)), get(T6_85154, NM(8), SITE(127458)), m3_85155, get(T6_85154, NM(190), SITE(127459))}; call(G.pen5_3186, undefined, t201868, uint32_t(5)); }); Value f3_85157 = get(T6_85154, NM(204), SITE(127460)); double km_85158 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_85153, NM(103), SITE(127461))) / 1000.0))), 98.0));
(void)({ const Value t201869 = T6_85154; ({ const Value t201870[] = {get(T6_85154, NM(7), SITE(127462)), get(T6_85154, NM(8), SITE(127463)), Value(0.4)}; invoke(t201869, NM(239), SITE(127464), t201870, uint32_t(3)); }); });
(void)({ const double t201871 = 1.0; set(get(K2_85152, NM(186), SITE(127465)), NM(290), Value(t201871), SITE(127466)); t201871; });
(void)({ const Value t201872 = P15_85156; ({ const Value t201873[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t201874[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_85157, undefined, t201874, uint32_t(1)); })}; invoke(t201872, NM(747), SITE(127467), t201873, uint32_t(2)); }); });
(void)({ const Value t201875 = P15_85156; ({ const Value t201876[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t201877[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_85157, undefined, t201877, uint32_t(1)); })}; invoke(t201875, NM(747), SITE(127468), t201876, uint32_t(2)); }); });
(void)({ const Value t201878 = P15_85156; ({ const Value t201879[] = {Value(toStr(Value(km_85158))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t201880 = K2_85152; ({ const Value t201881[] = {G.BLACK12_3178, Value(0.8)}; invoke(t201880, NM(555), SITE(127469), t201881, uint32_t(2)); }); })}; invoke(t201878, NM(39), SITE(127470), t201879, uint32_t(5)); }); });
if (less(({ const Value t201882 = T6_85154; ({ const Value t201883[] = {Value(1.0)}; invoke(t201882, NM(61), SITE(127471), t201883, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_85159 = 0.0;
for (; (e_85159 < 5.0); (e_85159 = (e_85159 + 1.0))) {
{
double a2_85160 = (0.34 + (e_85159 * 0.07)); double h4_85161 = (0.16 + (0.2 * num(({ const Value t201885[] = {get(q2_85153, NM(495), SITE(127472)), Value(e_85159)}; call(G.hash_268, undefined, t201885, uint32_t(2)); })))); double s2_85162 = ((e_85159 - 2.0) * 0.05);
(void)({ const Value t201886 = P15_85156; ({ const Value t201887[] = {listed({listed({Value((a2_85160 - 0.025)), Value(0.0)}), listed({Value((a2_85160 + s2_85162)), Value(h4_85161)}), listed({Value((a2_85160 + 0.025)), Value(0.0)})}), ({ const Value t201888[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_85157, undefined, t201888, uint32_t(1)); }), Value(false)}; invoke(t201886, NM(562), SITE(127473), t201887, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// shade 103399
Value w14099(const Call& c) { (void)c;      
return undefined;
}
// ash 103548
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value X_85586 = c[0]; Value z_85587 = c[1]; Value base11_85588 = c[2]; Value k_85589 = c[3]; Value sd_85590 = c[4]; 
double n3_85591 = ({ double t203011 = (num(({ const Value t203009[] = {sd_85590, k_85589, Value((num(X_85586) / ((num(z_85587) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t203009, uint32_t(3)); })) * 0.6); (t203011 + (num(({ const Value t203010[] = {sd_85590, add(k_85589, Value(40.0)), Value((num(X_85586) / ((num(z_85587) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t203010, uint32_t(3)); })) * 0.3)); }); double off3_85592 = Jmax(0.0, (num(z_85587) - 60.0)); Value farm2_85593 = ({ const Value t203012[] = {({ const Value t203013[] = {sd_85590, Value(611.0), Value((num(X_85586) / 4200.0))}; call(G.noise_269, undefined, t203013, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t203012, uint32_t(3)); }); double r4_85594 = (1.05 - Jhypot(num(({ const Value t203014[] = {sd_85590, add(k_85589, Value(100.0)), Value((num(X_85586) / ((num(z_85587) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t203014, uint32_t(3)); })), 0.2));
double h4_85595 = ({ double t203016 = (num(base11_85588) - (less(z_85587, Value(60.0), 0) ? 0.5 : 1.0)); (t203016 + (less(z_85587, Value(60.0), 0) ? 0.0 : ({ double t203015 = (((num(farm2_85593) * Jmin(off3_85592, 1500.0)) * 0.15) * ((0.5 + (r4_85594 * r4_85594)) + (0.5 * n3_85591))); (t203015 + ((((1.0 - num(farm2_85593)) * Jmin(off3_85592, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85591)))); }))); });
if (less(z_85587, Value(2500.0), 1)) {
{
(void)(h4_85595 = ({ double t203017 = h4_85595; (t203017 + ((((less(z_85587, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85594) * r4_85594) * (0.5 + (0.5 * n3_85591)))); }));
for (Walk t203018(({ const Value t203020[] = {sd_85590, X_85586}; call(G.cones_3274, undefined, t203020, uint32_t(2)); })); t203018.next();) { const Value t203019 = listOf(t203018.now()); Value cx_85596 = element(t203019, 0.0); Value H7_85597 = element(t203019, 1.0);
(void)(h4_85595 = ({ double t203023 = h4_85595; Jmax(t203023, num(add(base11_85588, ({ const Value t203021[] = {Value(({ double t203022 = (num(X_85586) - num(cx_85596)); Jhypot(t203022, (num(z_85587) - G.PEAK2_3273)); })), H7_85597, Value(n3_85591)}; call(G.coneAt_3275, undefined, t203021, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85595);
}
// hillvilla 104479
Value w14152(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85887 = c[0]; Value i_85888 = c[1]; Value T6_85889 = c[2]; 
const Value t203920 = T6_85889; needObject(t203920); Value r4_85890 = get(t203920, NM(61), SITE(128791)); double k_85891 = double(i32((num(({ const Value t203921[] = {Value(1.0)}; call(r4_85890, undefined, t203921, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_85892 = ({ const Value t203922[] = {K2_85887, T6_85889, Value((less(({ const Value t203923[] = {Value(2.0)}; call(r4_85890, undefined, t203923, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3266, undefined, t203922, uint32_t(4)); }); const Value t203924 = K2_85887; needObject(t203924); Value c2_85893 = get(t203924, NM(186), SITE(128792)); Value wall6_85894 = ({ const Value t203925 = T6_85889; ({ const Value t203926[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_85891)}; invoke(t203925, NM(559), SITE(128793), t203926, uint32_t(1)); }); }); Value beam2_85895 = ({ const Value t203927 = T6_85889; ({ const Value t203928[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t203927, NM(559), SITE(128794), t203928, uint32_t(1)); }); }); Value roof6_85896 = ({ const Value t203929 = T6_85889; ({ const Value t203930[] = {({ Value t203932 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t203932, double(i32((num(({ const Value t203931[] = {Value(3.0)}; call(r4_85890, undefined, t203931, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203929, NM(559), SITE(128795), t203930, uint32_t(1)); }); }); Value stone3_85897 = ({ const Value t203933 = T6_85889; ({ const Value t203934[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203933, NM(559), SITE(128796), t203934, uint32_t(1)); }); });
(void)({ const Value t203935 = P15_85892; ({ const Value t203936[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_85897}; invoke(t203935, NM(476), SITE(128797), t203936, uint32_t(5)); }); });

(void)({ const Value t203937 = P15_85892; ({ const Value t203938[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_85891 == 2.0) ? stone3_85897 : wall6_85894)}; invoke(t203937, NM(476), SITE(128798), t203938, uint32_t(5)); }); });
(void)({ const Value t203939 = P15_85892; ({ const Value t203940[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_85896}; invoke(t203939, NM(562), SITE(128799), t203940, uint32_t(2)); }); });
{ double e_85903 = 0.0;
for (; (e_85903 < 7.0); (e_85903 = (e_85903 + 1.0))) {
if (!(e_85903 == 3.0)) {
(void)({ const Value t203942 = P15_85892; ({ const Value t203943[] = {Value(((-10.0) + (e_85903 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t203944[] = {K2_85887, ({ const Value t203945[] = {Value((10.0 + e_85903))}; call(r4_85890, undefined, t203945, uint32_t(1)); })}; call(G.pane7_3185, undefined, t203944, uint32_t(2)); })}; invoke(t203942, NM(476), SITE(128800), t203943, uint32_t(5)); }); });
}
} }
(void)({ const Value t203946 = P15_85892; ({ const Value t203947[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_85895}; invoke(t203946, NM(476), SITE(128801), t203947, uint32_t(5)); }); });
for (Walk t203948(listed({Value((-7.0)), Value(8.0)})); t203948.next();) { Value a2_85904 = t203948.now();
{
(void)({ const Value t203949 = P15_85892; ({ const Value t203950[] = {a2_85904, Value(7.6), Value(1.2), Value(3.0), stone3_85897}; invoke(t203949, NM(476), SITE(128802), t203950, uint32_t(5)); }); });
{ double e_85905 = 0.0;
for (; (e_85905 < 4.0); (e_85905 = (e_85905 + 1.0))) {
{
Value u_85906 = ({ Value t203952 = get(K2_85887, NM(502), SITE(128803)); f417(t203952, 0.09, e_85905, Value(4.0), undefined); });
if (({ bool t203954 = less(a2_85904, Value(0.0), 1); (t203954 == less(({ const Value t203953[] = {Value(5.0)}; call(r4_85890, undefined, t203953, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t203963 = ({ const Value t203955 = P15_85892; ({ const Value t203956[] = {({ Value t203957 = add(a2_85904, Value(0.6)); add(t203957, Value(((4.0 * num(u_85906)) * num(u_85906)))); })}; invoke(t203955, NM(477), SITE(128804), t203956, uint32_t(1)); }); }); Value t203964 = ({ const Value t203958 = P15_85892; ({ const Value t203959[] = {Value((10.9 + (5.0 * num(u_85906))))}; invoke(t203958, NM(560), SITE(128805), t203959, uint32_t(1)); }); }); double t203965 = ({ double t203960 = (0.35 + (1.4 * num(u_85906))); (t203960 * num(get(T6_85889, NM(302), SITE(128806)))); }); Value t203966 = ({ const Value t203961 = K2_85887; ({ const Value t203962[] = {get(get(K2_85887, NM(207), SITE(128807)), NM(579), SITE(128808)), G.WHITE15_3262, Value(0.3)}; invoke(t203961, NM(556), SITE(128809), t203962, uint32_t(3)); }); }); double t203967 = (0.34 * (1.0 - num(u_85906))); f425(c2_85893, t203963, t203964, t203965, t203966, Value(t203967), Value(e_85905)); });
}
}
} }
}
}
(void)f14153(((-6.4) + (1.5 * num(({ const Value t203968[] = {Value(6.0)}; call(r4_85890, undefined, t203968, uint32_t(1)); })))), 3.0, ((k_85891 == 1.0) ? 0.7 : 3.4), 3.4, P15_85892, wall6_85894, k_85891, beam2_85895, T6_85889, roof6_85896, K2_85887, r4_85890);
if (!(k_85891 == 1.0)) {
(void)f14153((6.0 - (2.0 * num(({ const Value t203969[] = {Value(7.0)}; call(r4_85890, undefined, t203969, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_85892, wall6_85894, k_85891, beam2_85895, T6_85889, roof6_85896, K2_85887, r4_85890);
} else {
{
(void)({ const Value t203970 = P15_85892; ({ const Value t203971[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_85895}; invoke(t203970, NM(476), SITE(128810), t203971, uint32_t(5)); }); });
(void)({ const Value t203972 = P15_85892; ({ const Value t203973[] = {({ const Value t203974 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t203975[] = {Value(function(w14154, "", 1, {}, 2))}; invoke(t203974, NM(16), SITE(128811), t203975, uint32_t(1)); }); }), beam2_85895, Value(Jmax(1.0, (0.2 * num(get(T6_85889, NM(302), SITE(128812))))))}; invoke(t203972, NM(210), SITE(128813), t203973, uint32_t(3)); }); });
}
}
{ double e_85908 = 0.0;
for (; (e_85908 < 8.0); (e_85908 = (e_85908 + 1.0))) {
(void)({ const Value t203977 = P15_85892; ({ const Value t203978[] = {({ const Value t203979[] = {({ Value t203980 = get(i_85888, NM(492), SITE(128814)); add(t203980, Value(e_85908)); }), Value(((-15.5) + (e_85908 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3199, undefined, t203979, uint32_t(7)); }), ({ const Value t203981 = T6_85889; ({ const Value t203982[] = {({ Value t203983 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t203983, Jmod(e_85908, 4.0)); })}; invoke(t203981, NM(559), SITE(128815), t203982, uint32_t(1)); }); }), Value(false)}; invoke(t203977, NM(562), SITE(128816), t203978, uint32_t(3)); }); });
} }
if (less(get(get(K2_85887, NM(207), SITE(128817)), NM(65), SITE(128818)), Value(0.01), 1)) {
(void)({ const Value t203984[] = {K2_85887, P15_85892, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3263, Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t203984, uint32_t(6)); });
}
return undefined;
}
// function 104642
Value w14167(const Call& c) { (void)c;     Value __86020 = c[0]; Value e_86021 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_86021) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_86021) * 2.92))), Value(2.6)})});
}
// function 105283
Value w14223(const Call& c) { (void)c;   const Value d_86463 = c.fn->held_()[0]; const Value P15_86460 = c.fn->held_()[1];  const Value t205575 = listOf(c[0]); Value x_86465 = element(t205575, 0.0); Value y_86466 = element(t205575, 1.0); 
return listed({Value(({ double t205576 = (num(x_86465) * (-num(d_86463))); (t205576 * num(get(P15_86460, NM(370), SITE(129843)))); })), y_86466});
}
// honeystand 106525
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87128 = c[0]; Value q2_87129 = c[1]; Value T6_87130 = c[2]; 
Value P15_87131 = ({ const Value t207496[] = {K2_87128, get(T6_87130, NM(7), SITE(130917)), get(T6_87130, NM(8), SITE(130918)), get(T6_87130, NM(302), SITE(130919)), get(T6_87130, NM(190), SITE(130920))}; call(G.pen5_3186, undefined, t207496, uint32_t(5)); }); Value f3_87132 = get(T6_87130, NM(204), SITE(130921));
(void)({ const Value t207497 = T6_87130; ({ const Value t207498[] = {get(T6_87130, NM(7), SITE(130922)), get(T6_87130, NM(8), SITE(130923)), Value(1.6)}; invoke(t207497, NM(239), SITE(130924), t207498, uint32_t(3)); }); });
(void)({ const Value t207499 = P15_87131; ({ const Value t207500[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207501[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87132, undefined, t207501, uint32_t(1)); })}; invoke(t207499, NM(476), SITE(130925), t207500, uint32_t(5)); }); });
(void)({ const Value t207502 = P15_87131; ({ const Value t207503[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207504[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87132, undefined, t207504, uint32_t(1)); }), Value(1.3)}; invoke(t207502, NM(210), SITE(130926), t207503, uint32_t(3)); }); });
{ double e_87133 = 0.0;
for (; (e_87133 < 9.0); (e_87133 = (e_87133 + 1.0))) {
{
(void)({ const Value t207506 = P15_87131; ({ const Value t207507[] = {Value(((-1.45) + (e_87133 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207508[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_87132, undefined, t207508, uint32_t(1)); })}; invoke(t207506, NM(476), SITE(130927), t207507, uint32_t(5)); }); });
(void)({ const Value t207509 = P15_87131; ({ const Value t207510[] = {Value(((-1.45) + (e_87133 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207511[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_87132, undefined, t207511, uint32_t(1)); }), Value(false)}; invoke(t207509, NM(476), SITE(130928), t207510, uint32_t(6)); }); });
}
} }
{ double e_87134 = 0.0;
for (; (e_87134 < 3.0); (e_87134 = (e_87134 + 1.0))) {
{
(void)({ const Value t207513 = P15_87131; ({ const Value t207514[] = {listed({listed({Value((2.0 + (e_87134 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_87134 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_87134 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_87134 * 0.7))), Value(0.0)})}), ({ const Value t207515[] = {({ Value t207517 = G.STRONG_3100; element(t207517, Jmod(double(i32(num(({ double t207516 = e_87134; add(Value(t207516), get(q2_87129, NM(495), SITE(130929))); }))) & i32(255.0)), 9.0)); })}; call(f3_87132, undefined, t207515, uint32_t(1)); })}; invoke(t207513, NM(562), SITE(130930), t207514, uint32_t(2)); }); });
(void)({ const Value t207518 = P15_87131; ({ const Value t207519[] = {({ const Value t207520[] = {Value(e_87134), Value((2.2 + (e_87134 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t207520, uint32_t(7)); }), ({ const Value t207521[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_87132, undefined, t207521, uint32_t(1)); }), Value(false)}; invoke(t207518, NM(562), SITE(130931), t207519, uint32_t(3)); }); });
}
} }
(void)({ const Value t207522 = K2_87128; ({ const Value t207523[] = {Value((num(get(q2_87129, NM(103), SITE(130932))) - 2.2)), get(q2_87129, NM(493), SITE(130933)), ({ Obj* t207524 = object(3); copyInto(t207524, ({ const Value t207525 = K2_87128; ({ const Value t207526[] = {get(q2_87129, NM(495), SITE(130934))}; invoke(t207525, NM(631), SITE(130935), t207526, uint32_t(1)); }); })); t207524->put(NM(361), TX(1413)); t207524->put(NM(370), Value(1.0)); Value{t207524}; })}; invoke(t207522, NM(505), SITE(130936), t207523, uint32_t(3)); }); });
(void)({ const Value t207527 = K2_87128; ({ const Value t207528[] = {add(get(q2_87129, NM(103), SITE(130937)), Value(0.2)), add(get(q2_87129, NM(493), SITE(130938)), Value(0.4)), ({ Obj* t207529 = object(3); copyInto(t207529, ({ const Value t207530 = K2_87128; ({ const Value t207531[] = {add(get(q2_87129, NM(495), SITE(130939)), Value(1.0))}; invoke(t207530, NM(631), SITE(130940), t207531, uint32_t(1)); }); })); t207529->put(NM(361), TX(1320)); t207529->put(NM(801), TX(1384)); Value{t207529}; })}; invoke(t207527, NM(505), SITE(130941), t207528, uint32_t(3)); }); });
return undefined;
}
// pounding 106606
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87180 = c[0]; Value q2_87181 = c[1]; Value T6_87182 = c[2]; 
Value P15_87183 = ({ const Value t207648[] = {K2_87180, get(T6_87182, NM(7), SITE(131035)), get(T6_87182, NM(8), SITE(131036)), get(T6_87182, NM(302), SITE(131037)), get(T6_87182, NM(190), SITE(131038))}; call(G.pen5_3186, undefined, t207648, uint32_t(5)); }); Value f3_87184 = get(T6_87182, NM(204), SITE(131039)); double w_87185 = (num(get(K2_87180, NM(502), SITE(131040))) * 4.4);
(void)({ const Value t207649 = P15_87183; ({ const Value t207650[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207651[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_87184, undefined, t207651, uint32_t(1)); })}; invoke(t207649, NM(562), SITE(131041), t207650, uint32_t(2)); }); });
for (Walk t207652(listed({Value((-1.0)), Value(1.0)})); t207652.next();) { Value d_87186 = t207652.now();
{
double u_87187 = ((std::sin((w_87185 + (less(d_87186, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207653 = K2_87180; ({ const Value t207654[] = {({ Value t207655 = get(q2_87181, NM(103), SITE(131042)); add(t207655, Value((num(d_87186) * 0.8))); }), get(q2_87181, NM(493), SITE(131043)), ({ Obj* t207656 = object(3); copyInto(t207656, ({ const Value t207657 = K2_87180; ({ const Value t207658[] = {add(get(q2_87181, NM(495), SITE(131044)), d_87186)}; invoke(t207657, NM(631), SITE(131045), t207658, uint32_t(1)); }); })); t207656->put(NM(361), TX(1076)); t207656->put(NM(370), Value((-num(d_87186)))); Value{t207656}; })}; invoke(t207653, NM(505), SITE(131046), t207654, uint32_t(3)); }); });
(void)({ const Value t207659 = P15_87183; ({ const Value t207660[] = {listed({listed({listed({Value((num(d_87186) * 0.1)), Value((0.5 + (0.5 * u_87187)))}), listed({Value((num(d_87186) * 0.26)), Value((1.9 + (0.5 * u_87187)))})})}), ({ const Value t207661[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_87184, undefined, t207661, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_87182, NM(302), SITE(131047))))))}; invoke(t207659, NM(210), SITE(131048), t207660, uint32_t(3)); }); });
Value c0_87188 = ({ const Value t207662[] = {({ Value t207663 = G.STRONG_3100; element(t207663, Jmod(double(i32(num(add(add(get(q2_87181, NM(495), SITE(131049)), d_87186), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_87184, undefined, t207662, uint32_t(1)); });
(void)({ const Value t207664 = P15_87183; ({ const Value t207665[] = {listed({listed({Value(((num(d_87186) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_87186) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_87186) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_87186) * 0.8) + 0.2)), Value(1.0)})}), c0_87188}; invoke(t207664, NM(562), SITE(131050), t207665, uint32_t(2)); }); });
}
}
(void)({ const Value t207666 = P15_87183; ({ const Value t207667[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207668[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_87184, undefined, t207668, uint32_t(1)); })}; invoke(t207666, NM(562), SITE(131051), t207667, uint32_t(2)); }); });
{ double e_87189 = 0.0;
for (; (e_87189 < 3.0); (e_87189 = (e_87189 + 1.0))) {
(void)({ const Value t207670 = K2_87180; ({ const Value t207671[] = {TX(1482), ({ Value t207672 = add(get(q2_87181, NM(103), SITE(131052)), Value(2.0)); add(t207672, Value((e_87189 * 0.7))); }), Value((num(get(q2_87181, NM(493), SITE(131053))) - 0.2)), made(SHAPE(2108), {Value((truthy(double(i32(e_87189) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207673 = get(K2_87180, NM(502), SITE(131054)); add(t207673, Value(e_87189)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207674 = listed({TX(13205), TX(13206), TX(13057)}); element(t207674, e_87189); })})}; invoke(t207670, NM(1156), SITE(131055), t207671, uint32_t(4)); }); });
} }
return undefined;
}
// fish 108122
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87490 = c[0]; 
const Value t208201 = S44_87490; needObject(t208201); Value P15_87491 = get(t208201, NM(876), SITE(131327)); Value mat5_87492 = get(t208201, NM(559), SITE(131328)); Value K2_87493 = get(t208201, NM(1199), SITE(131329));
if (less(({ const Value t208202 = S44_87490; ({ const Value t208203[] = {Value(1.0)}; invoke(t208202, NM(61), SITE(131330), t208203, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t208204[] = {S44_87490, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7699, undefined, t208204, uint32_t(5)); });
}
(void)({ const Value t208205 = S44_87490; ({ const Value t208206[] = {Value(function(w14425, "", 0, {P15_87491, mat5_87492, S44_87490, K2_87493}, 2))}; invoke(t208205, NM(233), SITE(131331), t208206, uint32_t(1)); }); });
(void)({ const Value t208207[] = {S44_87490, Value(0.1)}; call(G.seller2_3370, undefined, t208207, uint32_t(2)); });
(void)({ const Value t208208[] = {S44_87490, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3371, undefined, t208208, uint32_t(2)); });
(void)({ const Value t208209 = S44_87490; ({ const Value t208210[] = {Value(0.0), Value(1.85)}; invoke(t208209, NM(1669), SITE(131332), t208210, uint32_t(2)); }); });
return undefined;
}
// function 108125
Value w14425(const Call& c) { (void)c;   const Value P15_87491 = c.fn->held_()[0]; const Value mat5_87492 = c.fn->held_()[1]; const Value S44_87490 = c.fn->held_()[2]; const Value K2_87493 = c.fn->held_()[3];   
{ double e_87494 = 0.0;
for (; (e_87494 < 4.0); (e_87494 = (e_87494 + 1.0))) {
{
double x_87495 = ((-1.5) + e_87494);
(void)({ const Value t208212 = P15_87491; ({ const Value t208213[] = {listed({listed({Value((x_87495 - 0.38)), Value(0.0)}), listed({Value((x_87495 - 0.46)), Value(0.26)}), listed({Value((x_87495 + 0.46)), Value(0.26)}), listed({Value((x_87495 + 0.38)), Value(0.0)})}), ({ const Value t208214[] = {({ Value t208216 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t208216, Jmod(num(({ double t208215 = e_87494; add(Value(t208215), get(S44_87490, NM(495), SITE(131333))); })), 3.0)); })}; call(mat5_87492, undefined, t208214, uint32_t(1)); })}; invoke(t208212, NM(562), SITE(131334), t208213, uint32_t(2)); }); });
(void)({ const Value t208217 = P15_87491; ({ const Value t208218[] = {Value((x_87495 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t208219 = K2_87493; ({ const Value t208220[] = {({ const Value t208221 = K2_87493; ({ const Value t208222[] = {get(get(K2_87493, NM(207), SITE(131335)), NM(579), SITE(131336)), ({ const Value t208223 = get(K2_87493, NM(207), SITE(131337)); ({ const Value t208224[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t208223, NM(193), SITE(131338), t208224, uint32_t(1)); }); }), Value(0.5)}; invoke(t208221, NM(556), SITE(131339), t208222, uint32_t(3)); }); })}; invoke(t208219, NM(555), SITE(131340), t208220, uint32_t(1)); }); }), Value(false)}; invoke(t208217, NM(476), SITE(131341), t208218, uint32_t(6)); }); });
{ double k_87496 = 0.0;
for (; (k_87496 < 3.0); (k_87496 = (k_87496 + 1.0))) {
{
double a2_87497 = ({ double t208228 = ((x_87495 - 0.22) + (k_87496 * 0.2)); (t208228 + (0.03 * std::sin(({ double t208227 = ({ double t208226 = (num(get(K2_87493, NM(502), SITE(131342))) * 2.0); (t208226 + k_87496); }); (t208227 + e_87494); })))); }); double y_87498 = 0.27;
(void)({ const Value t208229 = P15_87491; ({ const Value t208230[] = {listed({listed({Value((a2_87497 - 0.1)), Value(y_87498)}), listed({Value(a2_87497), Value((y_87498 + 0.07))}), listed({Value((a2_87497 + 0.1)), Value((y_87498 + 0.01))}), listed({Value((a2_87497 + 0.15)), Value((y_87498 + 0.07))}), listed({Value((a2_87497 + 0.15)), Value((y_87498 - 0.02))})}), ({ const Value t208231[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87492, undefined, t208231, uint32_t(1)); }), Value(false)}; invoke(t208229, NM(562), SITE(131343), t208230, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// pier 109962
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88011 = c[0]; Value i_88012 = c[1]; Value T6_88013 = c[2]; 
const Value t209276 = K2_88011; needObject(t209276); Value c2_88014 = get(t209276, NM(186), SITE(131906)); Value css12_88015 = get(t209276, NM(555), SITE(131907)); Value L5_88016 = get(t209276, NM(207), SITE(131908)); Value ink2_88018 = get(T6_88013, NM(49), SITE(131909));
(void)({ const double t209277 = 0.9; set(c2_88014, NM(290), Value(t209277), SITE(131910)); t209277; });
(void)({ const Value t209278 = ink2_88018; set(c2_88014, NM(289), t209278, SITE(131911)); t209278; });
Value Z7_88020 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_88021 = 5.2;
{ double e_88029 = (num(lengthOf(Z7_88020, SITE(131912))) - 1.0);
for (; (e_88029 >= 0.0); (e_88029 = (e_88029 - 1.0))) {
{
Value z_88030 = element(Z7_88020, e_88029); double m3_88031 = ({ Value t209280 = get(K2_88011, NM(116), SITE(131913)); (num(t209280) / num(add(z_88030, get(K2_88011, NM(587), SITE(131914))))); });
(void)({ const Value t209281 = c2_88014; invoke(t209281, NM(119), SITE(131915), nullptr, uint32_t(0)); });
for (Walk t209282(listed({Value((-2.6)), Value(2.6)})); t209282.next();) { Value x_88032 = t209282.now();
{
const Value t209283 = listOf(f14581(z_88030, x_88032, Value(D11_88021), K2_88011, i_88012)); Value px3_88033 = element(t209283, 0.0); Value py2_88034 = element(t209283, 1.0); const Value t209284 = listOf(f14581(z_88030, x_88032, Value((less(z_88030, Value(112.0), 0) ? 0.8 : 0.0)), K2_88011, i_88012)); Value y02_88035 = element(t209284, 1.0);
(void)({ const Value t209285 = c2_88014; ({ const Value t209286[] = {Value((num(px3_88033) - (0.22 * m3_88031))), py2_88034, Value((0.44 * m3_88031)), Value((num(y02_88035) - num(py2_88034)))}; invoke(t209285, NM(120), SITE(131916), t209286, uint32_t(4)); }); });
}
}
(void)({ const Value t209287 = f14582(z_88030, css12_88015, K2_88011, L5_88016); set(c2_88014, NM(27), t209287, SITE(131917)); t209287; });
(void)({ const Value t209288 = c2_88014; invoke(t209288, NM(204), SITE(131918), nullptr, uint32_t(0)); });
(void)({ const Value t209289 = c2_88014; invoke(t209289, NM(291), SITE(131919), nullptr, uint32_t(0)); });
(void)({ const Value t209290 = c2_88014; invoke(t209290, NM(119), SITE(131920), nullptr, uint32_t(0)); });
for (Walk t209291(listed({Value((-1.0)), Value(1.0)})); t209291.next();) { Value d_88036 = t209291.now();
{
(void)({ const Value t209292 = c2_88014; ({ Arr* t209293 = array(1); spread(t209293, f14581(z_88030, Value(((-2.6) * num(d_88036))), Value(1.6), K2_88011, i_88012)); const Value t209293r = invoke(t209292, NM(326), SITE(131921), t209293->a, uint32_t(t209293->n)); keep(t209293); t209293r; }); });
(void)({ const Value t209294 = c2_88014; ({ Arr* t209295 = array(1); spread(t209295, f14581(z_88030, Value((2.6 * num(d_88036))), Value((D11_88021 - 0.8)), K2_88011, i_88012)); const Value t209295r = invoke(t209294, NM(276), SITE(131922), t209295->a, uint32_t(t209295->n)); keep(t209295); t209295r; }); });
}
}
(void)({ const Value t209296 = c2_88014; invoke(t209296, NM(291), SITE(131923), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209297 = c2_88014; invoke(t209297, NM(119), SITE(131924), nullptr, uint32_t(0)); });
(void)({ const Value t209298 = c2_88014; ({ Arr* t209299 = array(1); spread(t209299, f14581(element(Z7_88020, 0.0), Value((-3.0)), Value(D11_88021), K2_88011, i_88012)); const Value t209299r = invoke(t209298, NM(326), SITE(131925), t209299->a, uint32_t(t209299->n)); keep(t209299); t209299r; }); });
(void)({ const Value t209300 = c2_88014; ({ Arr* t209301 = array(1); spread(t209301, f14581(Value(330.0), Value((-3.0)), Value(D11_88021), K2_88011, i_88012)); const Value t209301r = invoke(t209300, NM(276), SITE(131926), t209301->a, uint32_t(t209301->n)); keep(t209301); t209301r; }); });
(void)({ const Value t209302 = c2_88014; ({ Arr* t209303 = array(1); spread(t209303, f14581(Value(330.0), Value(3.0), Value(D11_88021), K2_88011, i_88012)); const Value t209303r = invoke(t209302, NM(276), SITE(131927), t209303->a, uint32_t(t209303->n)); keep(t209303); t209303r; }); });
(void)({ const Value t209304 = c2_88014; ({ Arr* t209305 = array(1); spread(t209305, f14581(element(Z7_88020, 0.0), Value(3.0), Value(D11_88021), K2_88011, i_88012)); const Value t209305r = invoke(t209304, NM(276), SITE(131928), t209305->a, uint32_t(t209305->n)); keep(t209305); t209305r; }); });
(void)({ const Value t209306 = c2_88014; invoke(t209306, NM(277), SITE(131929), nullptr, uint32_t(0)); });
(void)({ const Value t209307 = f14582(Value(110.0), css12_88015, K2_88011, L5_88016); set(c2_88014, NM(27), t209307, SITE(131930)); t209307; });
(void)({ const Value t209308 = c2_88014; invoke(t209308, NM(204), SITE(131931), nullptr, uint32_t(0)); });
(void)({ const Value t209309 = c2_88014; invoke(t209309, NM(291), SITE(131932), nullptr, uint32_t(0)); });
(void)({ const Value t209310 = c2_88014; invoke(t209310, NM(119), SITE(131933), nullptr, uint32_t(0)); });
for (Walk t209311(listed({Value((-3.0)), Value(3.0)})); t209311.next();) { Value x_88037 = t209311.now();
for (Walk t209312(listed({Value(0.55), Value(1.1)})); t209312.next();) { Value h4_88038 = t209312.now();
{
(void)({ const Value t209313 = c2_88014; ({ Arr* t209314 = array(1); spread(t209314, ({ Value t209315 = element(Z7_88020, 0.0); f14581(t209315, x_88037, add(Value(D11_88021), h4_88038), K2_88011, i_88012); })); const Value t209314r = invoke(t209313, NM(326), SITE(131934), t209314->a, uint32_t(t209314->n)); keep(t209314); t209314r; }); });
(void)({ const Value t209316 = c2_88014; ({ Arr* t209317 = array(1); spread(t209317, f14581(Value(330.0), x_88037, add(Value(D11_88021), h4_88038), K2_88011, i_88012)); const Value t209317r = invoke(t209316, NM(276), SITE(131935), t209317->a, uint32_t(t209317->n)); keep(t209317); t209317r; }); });
}
}
}
for (Walk t209318(Z7_88020); t209318.next();) { Value z_88039 = t209318.now();
for (Walk t209319(listed({Value((-3.0)), Value(3.0)})); t209319.next();) { Value x_88040 = t209319.now();
{
(void)({ const Value t209320 = c2_88014; ({ Arr* t209321 = array(1); spread(t209321, f14581(z_88039, x_88040, Value(D11_88021), K2_88011, i_88012)); const Value t209321r = invoke(t209320, NM(326), SITE(131936), t209321->a, uint32_t(t209321->n)); keep(t209321); t209321r; }); });
(void)({ const Value t209322 = c2_88014; ({ Arr* t209323 = array(1); spread(t209323, f14581(z_88039, x_88040, Value((D11_88021 + 1.1)), K2_88011, i_88012)); const Value t209323r = invoke(t209322, NM(276), SITE(131937), t209323->a, uint32_t(t209323->n)); keep(t209323); t209323r; }); });
}
}
}
(void)({ const Value t209324 = c2_88014; invoke(t209324, NM(291), SITE(131938), nullptr, uint32_t(0)); });
Value E2_88022 = ({ const Value t209325[] = {K2_88011, ({ const Value t209326 = K2_88011; ({ const Value t209327[] = {get(i_88012, NM(103), SITE(131939)), Value(330.0)}; invoke(t209326, NM(592), SITE(131940), t209327, uint32_t(2)); }); }), ({ const Value t209328 = K2_88011; ({ const Value t209329[] = {Value(D11_88021), Value(330.0)}; invoke(t209328, NM(593), SITE(131941), t209329, uint32_t(2)); }); }), Value(({ Value t209330 = get(K2_88011, NM(116), SITE(131942)); (num(t209330) / num(add(Value(330.0), get(K2_88011, NM(587), SITE(131943))))); })), ink2_88018}; call(G.pen5_3186, undefined, t209325, uint32_t(5)); }); Value mat5_88023 = get(T6_88013, NM(559), SITE(131944));
(void)({ const Value t209331 = E2_88022; ({ const Value t209332[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t209333[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88023, undefined, t209333, uint32_t(1)); })}; invoke(t209331, NM(476), SITE(131945), t209332, uint32_t(5)); }); });
(void)({ const Value t209334 = E2_88022; ({ const Value t209335[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t209336[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_88023, undefined, t209336, uint32_t(1)); })}; invoke(t209334, NM(476), SITE(131946), t209335, uint32_t(5)); }); });
(void)({ const Value t209337 = E2_88022; ({ const Value t209338[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t209339[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_88023, undefined, t209339, uint32_t(1)); })}; invoke(t209337, NM(562), SITE(131947), t209338, uint32_t(2)); }); });
(void)({ const Value t209340 = E2_88022; ({ const Value t209341[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209342[] = {K2_88011, ({ const Value t209343 = T6_88013; ({ const Value t209344[] = {Value(2.0)}; invoke(t209343, NM(61), SITE(131948), t209344, uint32_t(1)); }); })}; call(G.pane7_3185, undefined, t209342, uint32_t(2)); })}; invoke(t209340, NM(476), SITE(131949), t209341, uint32_t(5)); }); });
(void)({ const Value t209345 = E2_88022; ({ const Value t209346[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209347[] = {K2_88011, ({ const Value t209348 = T6_88013; ({ const Value t209349[] = {Value(3.0)}; invoke(t209348, NM(61), SITE(131950), t209349, uint32_t(1)); }); })}; call(G.pane7_3185, undefined, t209347, uint32_t(2)); })}; invoke(t209345, NM(476), SITE(131951), t209346, uint32_t(5)); }); });
{ double e_88041 = 3.0;
for (; (e_88041 >= 0.0); (e_88041 = (e_88041 - 1.0))) {
{
double z_88042 = (104.0 + (40.0 * e_88041)); double m3_88043 = ({ Value t209351 = get(K2_88011, NM(116), SITE(131952)); (num(t209351) / num(add(Value(z_88042), get(K2_88011, NM(587), SITE(131953))))); }); const Value t209352 = listOf(f14581(Value(z_88042), Value(2.3), Value(D11_88021), K2_88011, i_88012)); Value x_88044 = element(t209352, 0.0); Value y_88045 = element(t209352, 1.0);
if ((less(({ const Value t209353 = T6_88013; ({ const Value t209354[] = {Value((20.0 + e_88041))}; invoke(t209353, NM(61), SITE(131954), t209354, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_88016, NM(65), SITE(131955)), Value(0.9), 0))) {
{
Value Q6_88046 = ({ const Value t209355[] = {K2_88011, x_88044, y_88045, Value(m3_88043), ink2_88018}; call(G.pen5_3186, undefined, t209355, uint32_t(5)); });
(void)({ const Value t209356 = Q6_88046; ({ const Value t209357[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t209358[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_88023, undefined, t209358, uint32_t(1)); }), Value(false)}; invoke(t209356, NM(476), SITE(131956), t209357, uint32_t(6)); }); });
(void)({ const Value t209359 = Q6_88046; ({ const Value t209360[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t209361[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_88023, undefined, t209361, uint32_t(1)); }), Value(false)}; invoke(t209359, NM(349), SITE(131957), t209360, uint32_t(5)); }); });
(void)({ const Value t209362 = Q6_88046; ({ const Value t209363[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t209364[] = {({ Value t209366 = G.SHADE_3429; element(t209366, Jmod(num(({ Value t209365 = get(i_88012, NM(492), SITE(131958)); add(t209365, Value(e_88041)); })), 6.0)); })}; call(mat5_88023, undefined, t209364, uint32_t(1)); }), Value(false)}; invoke(t209362, NM(476), SITE(131959), t209363, uint32_t(6)); }); });
(void)({ const Value t209367 = Q6_88046; ({ const Value t209368[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_88021))})})}), ({ const Value t209369[] = {get(K2_88011, NM(49), SITE(131960)), Value(0.5)}; call(css12_88015, undefined, t209369, uint32_t(2)); }), Value(0.7)}; invoke(t209367, NM(210), SITE(131961), t209368, uint32_t(3)); }); });
}
}
}
} }
Value F6_88024 = ({ const Value t209370[] = {K2_88011, ({ const Value t209371 = K2_88011; ({ const Value t209372[] = {get(i_88012, NM(103), SITE(131962)), Value(96.0)}; invoke(t209371, NM(592), SITE(131963), t209372, uint32_t(2)); }); }), ({ const Value t209373 = K2_88011; ({ const Value t209374[] = {Value(D11_88021), Value(96.0)}; invoke(t209373, NM(593), SITE(131964), t209374, uint32_t(2)); }); }), Value(({ Value t209375 = get(K2_88011, NM(116), SITE(131965)); (num(t209375) / num(add(Value(96.0), get(K2_88011, NM(587), SITE(131966))))); })), ink2_88018}; call(G.pen5_3186, undefined, t209370, uint32_t(5)); });
(void)({ const Value t209376 = F6_88024; ({ const Value t209377[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t209378[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_88023, undefined, t209378, uint32_t(1)); })}; invoke(t209376, NM(476), SITE(131967), t209377, uint32_t(5)); }); });
(void)({ const Value t209379 = F6_88024; ({ const Value t209380[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t209381[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_88023, undefined, t209381, uint32_t(1)); }), Value(1.6)}; invoke(t209379, NM(210), SITE(131968), t209380, uint32_t(3)); }); });
(void)({ const Value t209382 = F6_88024; ({ const Value t209383[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t209384[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_88023, undefined, t209384, uint32_t(1)); })}; invoke(t209382, NM(476), SITE(131969), t209383, uint32_t(5)); }); });
(void)({ const Value t209385 = F6_88024; ({ const Value t209386[] = {({ Value t209387 = listed({TX(13339), TX(13340), TX(13341)}); element(t209387, Jmod(num(get(i_88012, NM(492), SITE(131970))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t209388[] = {G.WHITE17_3422, Value(0.95)}; call(css12_88015, undefined, t209388, uint32_t(2)); })}; invoke(t209385, NM(39), SITE(131971), t209386, uint32_t(5)); }); });
(void)({ const Value t209389[] = {K2_88011, F6_88024, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t209389, uint32_t(4)); });
{ double e_88047 = 1.0;
for (; ({ double t209391 = e_88047; less(Value(t209391), lengthOf(Z7_88020, SITE(131972)), 0); }); (void)(e_88047 = (e_88047 + 2.0))) {
{
double m3_88048 = ({ Value t209393 = get(K2_88011, NM(116), SITE(131973)); (num(t209393) / num(({ Value t209392 = element(Z7_88020, e_88047); add(t209392, get(K2_88011, NM(587), SITE(131974))); }))); }); const Value t209394 = listOf(f14581(element(Z7_88020, e_88047), Value((-3.0)), Value((D11_88021 + 3.0)), K2_88011, i_88012)); Value x_88049 = element(t209394, 0.0); Value y_88050 = element(t209394, 1.0);
(void)({ const Value t209395[] = {K2_88011, made(SHAPE(2117), {Value(m3_88048), Value(function(w14583, "X", 0, {x_88049}, 2)), Value(function(w14584, "Y", 0, {y_88050}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t209395, uint32_t(4)); });
}
} }
return undefined;
}
// biglobster 110320
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88291 = c[0]; Value i_88292 = c[1]; Value T6_88293 = c[2]; 
Value P15_88294 = ({ const Value t210116[] = {K2_88291, i_88292, T6_88293}; call(G.begin_3433, undefined, t210116, uint32_t(3)); }); Value mat5_88295 = ({ const Value t210117[] = {K2_88291}; call(G.near6_3183, undefined, t210117, uint32_t(1)); }); Value red_88296 = ({ const Value t210118[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88295, undefined, t210118, uint32_t(1)); }); Value dk_88297 = ({ const Value t210119[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88295, undefined, t210119, uint32_t(1)); }); const Value t210120 = K2_88291; needObject(t210120); Value L5_88298 = get(t210120, NM(207), SITE(132403));
(void)({ const Value t210121 = P15_88294; ({ const Value t210122[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t210123[] = {element(G.PASTEL_3426, 2.0)}; call(mat5_88295, undefined, t210123, uint32_t(1)); })}; invoke(t210121, NM(476), SITE(132404), t210122, uint32_t(5)); }); });
(void)({ const Value t210124 = P15_88294; ({ const Value t210125[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t210126[] = {element(G.TIN4_3431, 0.0)}; call(mat5_88295, undefined, t210126, uint32_t(1)); })}; invoke(t210124, NM(562), SITE(132405), t210125, uint32_t(2)); }); });
(void)({ const Value t210127 = P15_88294; ({ const Value t210128[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210129[] = {K2_88291, Value(0.2)}; call(G.pane7_3185, undefined, t210129, uint32_t(2)); })}; invoke(t210127, NM(476), SITE(132406), t210128, uint32_t(5)); }); });
(void)({ const Value t210130 = P15_88294; ({ const Value t210131[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t210132[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88295, undefined, t210132, uint32_t(1)); })}; invoke(t210130, NM(476), SITE(132407), t210131, uint32_t(5)); }); });
(void)({ const Value t210133 = P15_88294; ({ const Value t210134[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210135[] = {K2_88291, Value(0.6)}; call(G.pane7_3185, undefined, t210135, uint32_t(2)); })}; invoke(t210133, NM(476), SITE(132408), t210134, uint32_t(5)); }); });
(void)({ const Value t210136 = P15_88294; ({ const Value t210137[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t210138[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88295, undefined, t210138, uint32_t(1)); })}; invoke(t210136, NM(476), SITE(132409), t210137, uint32_t(5)); }); });
(void)({ const Value t210139 = P15_88294; ({ const Value t210140[] = {TX(13354), Value(12.5), Value(3.08), Value(0.5), ({ const Value t210141 = K2_88291; ({ const Value t210142[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t210141, NM(555), SITE(132410), t210142, uint32_t(1)); }); })}; invoke(t210139, NM(39), SITE(132411), t210140, uint32_t(5)); }); });
(void)({ const Value t210143 = P15_88294; ({ const Value t210144[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t210145[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88295, undefined, t210145, uint32_t(1)); })}; invoke(t210143, NM(476), SITE(132412), t210144, uint32_t(5)); }); });
(void)({ const Value t210146 = P15_88294; ({ const Value t210147[] = {({ const Value t210148 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t210149[] = {Value(function(w14609, "", 1, {}, 2))}; invoke(t210148, NM(206), SITE(132413), t210149, uint32_t(1)); }); }), dk_88297, Value(Jmax(1.4, (0.2 * num(get(P15_88294, NM(302), SITE(132414))))))}; invoke(t210146, NM(210), SITE(132415), t210147, uint32_t(3)); }); });
(void)({ const Value t210150 = P15_88294; ({ const Value t210151[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88296}; invoke(t210150, NM(747), SITE(132416), t210151, uint32_t(2)); }); });
(void)({ const Value t210152 = P15_88294; ({ const Value t210153[] = {({ const Value t210154 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t210155[] = {Value(function(w14610, "", 1, {}, 2))}; invoke(t210154, NM(16), SITE(132417), t210155, uint32_t(1)); }); }), ({ const Value t210156 = K2_88291; ({ const Value t210157[] = {G.BLACK15_3424, Value(0.35)}; invoke(t210156, NM(555), SITE(132418), t210157, uint32_t(2)); }); }), Value(1.0)}; invoke(t210152, NM(210), SITE(132419), t210153, uint32_t(3)); }); });
(void)({ const Value t210158 = P15_88294; ({ const Value t210159[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88296}; invoke(t210158, NM(562), SITE(132420), t210159, uint32_t(2)); }); });
(void)({ const Value t210160 = P15_88294; ({ const Value t210161[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88296}; invoke(t210160, NM(562), SITE(132421), t210161, uint32_t(2)); }); });
(void)({ const Value t210162 = P15_88294; ({ const Value t210163[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88297, Value(1.2)}; invoke(t210162, NM(210), SITE(132422), t210163, uint32_t(3)); }); });
(void)({ const Value t210164 = P15_88294; ({ const Value t210165[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88296}; invoke(t210164, NM(562), SITE(132423), t210165, uint32_t(2)); }); });
(void)({ const Value t210166 = P15_88294; ({ const Value t210167[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t210168 = K2_88291; ({ const Value t210169[] = {G.BLACK15_3424, Value(0.3)}; invoke(t210168, NM(555), SITE(132424), t210169, uint32_t(2)); }); }), Value(0.8)}; invoke(t210166, NM(210), SITE(132425), t210167, uint32_t(3)); }); });
(void)({ const Value t210170 = P15_88294; ({ const Value t210171[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t210172 = K2_88291; ({ const Value t210173[] = {G.BLACK15_3424}; invoke(t210172, NM(555), SITE(132426), t210173, uint32_t(1)); }); }), Value(false)}; invoke(t210170, NM(349), SITE(132427), t210171, uint32_t(5)); }); });
for (Walk t210174(listed({Value((-13.0)), Value(22.0)})); t210174.next();) { Value x_88301 = t210174.now();
(void)({ double t210176 = double(i32(num(add(get(i_88292, NM(492), SITE(132428)), x_88301))) | i32(0.0)); f3303(K2_88291, P15_88294, x_88301, Value(8.4), Value(t210176), ({ const Value t210175[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88295, undefined, t210175, uint32_t(1)); }), undefined); });
}
(void)({ const Value t210177[] = {K2_88291, P15_88294, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3423, Value(1.0), Value(1.6)}; call(G.lampRow_3246, undefined, t210177, uint32_t(6)); });
if (less(get(L5_88298, NM(65), SITE(132429)), Value(0.6), 0)) {
(void)({ const Value t210178 = K2_88291; ({ const Value t210179[] = {Value((num(get(i_88292, NM(103), SITE(132430))) - 3.0)), Value((num(get(i_88292, NM(493), SITE(132431))) - 2.4)), ({ Obj* t210180 = object(3); copyInto(t210180, ({ const Value t210181 = K2_88291; ({ const Value t210182[] = {get(i_88292, NM(492), SITE(132432))}; invoke(t210181, NM(631), SITE(132433), t210182, uint32_t(1)); }); })); t210180->put(NM(84), TX(1075)); t210180->put(NM(370), Value(1.0)); Value{t210180}; })}; invoke(t210178, NM(505), SITE(132434), t210179, uint32_t(3)); }); });
}
return undefined;
}
// swimmer 110830
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88602 = c[0]; Value X_88603 = c[1]; Value z_88604 = c[2]; Value seed2_88605 = c[3]; 
double m3_88606 = ({ Value t211327 = get(K2_88602, NM(116), SITE(133106)); (num(t211327) / num(add(z_88604, get(K2_88602, NM(587), SITE(133107))))); }); Value x_88607 = ({ const Value t211328 = K2_88602; ({ const Value t211329[] = {X_88603, z_88604}; invoke(t211328, NM(592), SITE(133108), t211329, uint32_t(2)); }); }); Value y_88608 = ({ const Value t211330 = K2_88602; ({ const Value t211331[] = {Value(0.0), z_88604}; invoke(t211330, NM(593), SITE(133109), t211331, uint32_t(2)); }); });
(void)({ Value t211339 = get(K2_88602, NM(186), SITE(133116)); ({ const Value t211338 = ({ const Value t211332 = K2_88602; ({ const Value t211333[] = {({ const Value t211334 = K2_88602; ({ const Value t211335[] = {({ const Value t211336 = get(K2_88602, NM(207), SITE(133110)); ({ const Value t211337[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t211336, NM(193), SITE(133111), t211337, uint32_t(1)); }); }), get(get(K2_88602, NM(207), SITE(133112)), NM(104), SITE(133113)), Value(0.25)}; invoke(t211334, NM(556), SITE(133114), t211335, uint32_t(3)); }); })}; invoke(t211332, NM(555), SITE(133115), t211333, uint32_t(1)); }); }); set(t211339, NM(27), t211338, SITE(133117)); t211338; }); });
(void)({ const Value t211340 = get(K2_88602, NM(186), SITE(133118)); invoke(t211340, NM(119), SITE(133119), nullptr, uint32_t(0)); });
(void)({ const Value t211341 = get(K2_88602, NM(186), SITE(133120)); ({ const Value t211342[] = {x_88607, Value((num(y_88608) - (0.2 * m3_88606))), Value(Jmax(1.0, (0.17 * m3_88606))), Value(0.0), Value(G.TAU44_3421)}; invoke(t211341, NM(275), SITE(133121), t211342, uint32_t(5)); }); });
(void)({ const Value t211343 = get(K2_88602, NM(186), SITE(133122)); invoke(t211343, NM(204), SITE(133123), nullptr, uint32_t(0)); });
(void)({ Value t211347 = get(K2_88602, NM(186), SITE(133127)); ({ const Value t211346 = ({ const Value t211344 = K2_88602; ({ const Value t211345[] = {G.WHITE17_3422, Value((0.3 + (0.3 * num(get(get(K2_88602, NM(207), SITE(133124)), NM(576), SITE(133125))))))}; invoke(t211344, NM(555), SITE(133126), t211345, uint32_t(2)); }); }); set(t211347, NM(27), t211346, SITE(133128)); t211346; }); });
(void)({ const Value t211348 = get(K2_88602, NM(186), SITE(133129)); ({ const Value t211349[] = {Value((num(x_88607) - (0.5 * m3_88606))), y_88608, Value(m3_88606), Value(1.0)}; invoke(t211348, NM(46), SITE(133130), t211349, uint32_t(4)); }); });
(void)({ seed2_88605; undefined; });
return undefined;
}
// f3 112693
Value f14787(Value q2_89483, bool s2_89484, Value mat5_89479) { 
return listed({({ const Value t213770[] = {q2_89483}; call(mat5_89479, undefined, t213770, uint32_t(1)); }), Value(s2_89484)});
}
// function 114014
Value w14916(const Call& c) { (void)c;   const Value X_90381 = c.fn->held_()[0]; const Value e_90382 = c.fn->held_()[1];  Value q2_90383 = c[0]; 
return Value(((equal(get(q2_90383, NM(83), SITE(136157)), TX(492)) && less(X_90381, add(get(q2_90383, NM(103), SITE(136158)), e_90382), 1)) && less(X_90381, Value((num(get(q2_90383, NM(101), SITE(136159))) - num(e_90382))), 0)));
}
// at 114087
Value w14928(const Call& c) { (void)c;   const Value K2_90408 = c.fn->held_()[0]; const Value z_90411 = c.fn->held_()[1];  Value Q6_90419 = c[0]; 
return listed({({ const Value t216671 = K2_90408; ({ const Value t216672[] = {Q6_90419, z_90411}; invoke(t216671, NM(592), SITE(136210), t216672, uint32_t(2)); }); }), ({ const Value t216673 = K2_90408; ({ const Value t216674[] = {({ const Value t216675 = get(K2_90408, NM(104), SITE(136211)); ({ const Value t216676[] = {Q6_90419, z_90411}; invoke(t216675, NM(81), SITE(136212), t216676, uint32_t(2)); }); }), z_90411}; invoke(t216673, NM(593), SITE(136213), t216674, uint32_t(2)); }); })});
}
// r4 115980
Value f15094(double q2_90979, Value sd_90972, Box* i_90974) { Globals& G = *now_; 
return ({ const Value t217631[] = {sd_90972, Value((9.0 + q2_90979)), i_90974->v}; call(G.hash_268, undefined, t217631, uint32_t(3)); });
}
// furnace 116006
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90992 = c[0]; Value w_90993 = c[1]; Value h4_90994 = c[2]; Value sd_90995 = c[3]; 
Value st6_90996 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217649 = B14_90992; ({ const Value t217650[] = {listed({listed({Value(((-num(w_90993)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_90993)) * 0.34)), Value((num(h4_90994) * 0.5))}), listed({Value(((-num(w_90993)) * 0.16)), Value((num(h4_90994) * 0.7))}), listed({Value(((-num(w_90993)) * 0.14)), h4_90994}), listed({Value((num(w_90993) * 0.14)), h4_90994}), listed({Value((num(w_90993) * 0.16)), Value((num(h4_90994) * 0.7))}), listed({Value((num(w_90993) * 0.34)), Value((num(h4_90994) * 0.5))}), listed({Value((num(w_90993) * 0.3)), Value(0.0)})}), st6_90996}; invoke(t217649, NM(562), SITE(136832), t217650, uint32_t(2)); }); });
(void)({ const Value t217651 = B14_90992; ({ const Value t217652[] = {Value(((-num(w_90993)) * 0.34)), Value(0.0), Value((num(w_90993) * 0.68)), Value((num(h4_90994) * 0.7)), Value(0.4)}; invoke(t217651, NM(15), SITE(136833), t217652, uint32_t(5)); }); });
(void)({ const Value t217653 = B14_90992; ({ const Value t217654[] = {Value(((-num(w_90993)) * 0.2)), Value((num(h4_90994) * 0.08)), Value((num(w_90993) * 0.4)), Value((num(h4_90994) * 0.1)), ({ const Value t217655[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3634, undefined, t217655, uint32_t(2)); }), Value(0.0)}; invoke(t217653, NM(476), SITE(136834), t217654, uint32_t(6)); }); });
(void)({ const Value t217656 = B14_90992; ({ const Value t217657[] = {Value(0.0), Value((num(h4_90994) * 0.13)), Value((num(w_90993) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217656, NM(524), SITE(136835), t217657, uint32_t(5)); }); });
{ double i_90997 = 0.0;
for (; (i_90997 < 4.0); (i_90997 = (i_90997 + 1.0))) {
(void)({ const Value t217659 = B14_90992; ({ const Value t217660[] = {listed({listed({Value(((-num(w_90993)) * 0.33)), Value((num(h4_90994) * (0.26 + (0.07 * i_90997))))}), listed({Value((num(w_90993) * 0.33)), Value((num(h4_90994) * (0.26 + (0.07 * i_90997))))})}), null, Value(0.0), Value(0.5)}; invoke(t217659, NM(49), SITE(136836), t217660, uint32_t(4)); }); });
} }
(void)({ const Value t217661 = B14_90992; ({ const Value t217662[] = {listed({listed({Value(((-num(w_90993)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_90993)) * 0.5)), Value((num(h4_90994) * 0.8))}), listed({Value(((-num(w_90993)) * 0.14)), Value((num(h4_90994) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217661, NM(49), SITE(136837), t217662, uint32_t(3)); }); });
(void)({ const Value t217663 = B14_90992; ({ const Value t217664[] = {listed({listed({Value((num(w_90993) * 0.5)), Value(0.0)}), listed({Value((num(w_90993) * 0.5)), Value((num(h4_90994) * 0.66))}), listed({Value((num(w_90993) * 0.2)), Value((num(h4_90994) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217663, NM(49), SITE(136838), t217664, uint32_t(3)); }); });
(void)({ const Value t217665 = B14_90992; ({ const Value t217666[] = {Value((num(w_90993) * 0.26)), Value(0.0), Value((num(w_90993) * 0.26)), Value((num(h4_90994) * 0.3)), element(G.STONE3_3643, 3.0)}; invoke(t217665, NM(476), SITE(136839), t217666, uint32_t(5)); }); });
(void)({ const Value t217667 = B14_90992; ({ const Value t217668[] = {Value((num(w_90993) * 0.28)), Value((num(w_90993) * 0.5)), Value(1.0), Value((num(h4_90994) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_90995, Value(0.8)}; invoke(t217667, NM(1735), SITE(136840), t217668, uint32_t(10)); }); });
(void)({ const Value t217669 = B14_90992; ({ const Value t217670[] = {listed({listed({Value(((-num(w_90993)) * 0.14)), h4_90994}), listed({Value(((-num(w_90993)) * 0.14)), add(h4_90994, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217669, NM(49), SITE(136841), t217670, uint32_t(3)); }); });
return undefined;
}
// juggler 116681
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91418 = c[0]; 
if (less(get(E2_91418, NM(1136), SITE(137324)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218666 = E2_91418; ({ const Value t218667[] = {Value(1.0), Value(0.0), made(SHAPE(2161), {TX(1572), Value(1.0), Value(2.0), TX(13604), TX(13605), Value(0.0)})}; invoke(t218666, NM(425), SITE(137325), t218667, uint32_t(3)); }); });
{ double k_91419 = 0.0;
for (; (k_91419 < 7.0); (k_91419 = (k_91419 + 1.0))) {
{
Value b_91420 = ({ const Value t218669[] = {({ Value t218670 = get(E2_91418, NM(174), SITE(137326)); add(t218670, Value((k_91419 * 0.52))); }), Value(3.64)}; call(G.flight2_3678, undefined, t218669, uint32_t(2)); });
(void)({ const Value t218671[] = {E2_91418, Value(({ double t218673 = (truthy(double(i32(num(get(b_91420, NM(126), SITE(137327)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218673 * num(({ const Value t218672[] = {Value((-0.35)), Value(0.35), get(b_91420, NM(125), SITE(137328))}; call(G.mix3_265, undefined, t218672, uint32_t(3)); }))); })), add(Value(1.1), get(b_91420, NM(140), SITE(137329))), ({ Value t218674 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218674, Jmod(k_91419, 3.0)); }), Value(0.07)}; call(G.ball3_3681, undefined, t218671, uint32_t(5)); });
}
} }
for (Walk t218675(({ const Value t218677 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218677, NM(71), SITE(137330), nullptr, uint32_t(0)); })); t218675.next();) { const Value t218676 = listOf(t218675.now()); Value i_91421 = element(t218676, 0.0); Value x_91422 = element(t218676, 1.0);
(void)({ const Value t218678[] = {E2_91418, add(Value(2.0), i_91421), x_91422, made(SHAPE(56), {element(listed({TX(1236), TX(1428), TX(499)}), i_91421), Value((less(x_91422, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3682, undefined, t218678, uint32_t(4)); });
}
return undefined;
}
// angler 116768
Value w15189(const Call& c) { (void)c;     Value E2_91464 = c[0]; 
for (Walk t218768(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t218768.next();) { const Value t218769 = listOf(t218768.now()); Value k_91465 = element(t218769, 0.0); Value x_91466 = element(t218769, 1.0);
{
if ((less(({ const Value t218770 = E2_91464; ({ const Value t218771[] = {add(Value(5.0), k_91465)}; invoke(t218770, NM(61), SITE(137402), t218771, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91464, NM(1136), SITE(137403)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t218772 = get(E2_91464, NM(876), SITE(137404)); ({ const Value t218773[] = {Value((num(x_91466) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218774 = E2_91464; ({ const Value t218775[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218774, NM(178), SITE(137405), t218775, uint32_t(1)); }); }), Value(true)}; invoke(t218772, NM(476), SITE(137406), t218773, uint32_t(6)); }); });
(void)({ const Value t218776 = E2_91464; ({ const Value t218777[] = {k_91465, x_91466, made(SHAPE(2169), {TX(1320), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218776, NM(425), SITE(137407), t218777, uint32_t(3)); }); });
(void)({ const Value t218778 = get(E2_91464, NM(876), SITE(137408)); ({ const Value t218779[] = {listed({listed({listed({add(x_91466, Value(0.35)), Value(1.0)}), listed({add(x_91466, Value(2.4)), Value(2.6)})})}), ({ const Value t218780 = E2_91464; ({ const Value t218781[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t218780, NM(178), SITE(137409), t218781, uint32_t(1)); }); }), Value(1.2)}; invoke(t218778, NM(210), SITE(137410), t218779, uint32_t(3)); }); });
}
}
return undefined;
}
// function 116986
Value w15219(const Call& c) { (void)c;   const Value d_91552 = c.fn->held_()[0]; const Value w_91551 = c.fn->held_()[1];   

return made(SHAPE(2175), {d_91552, add(TX(75), get(d_91552, NM(492), SITE(137509))), get(d_91552, NM(492), SITE(137510)), TX(273), Value(function(w15221, "a", 1, {d_91552}, 2)), Value(function(w15222, "b", 1, {d_91552}, 2)), Value(function(w15223, "ground", 1, {w_91551, d_91552}, 2)), Value(function(w15224, "may", 2, {d_91552}, 2))});
}
// a 118614
Value w15269(const Call& c) { (void)c;   const Value q2_91666 = c.fn->held_()[0];  Value z_91683 = c[0]; 
return Value((({ Value t219152 = get(q2_91666, NM(331), SITE(137694)); (num(t219152) - f15268(z_91683, q2_91666)); }) + 14.0));
}
// watchers 120107
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92089 = c[0]; Value i_92090 = c[1]; 
(void)({ const Value t220217 = K2_92089; ({ const Value t220218[] = {made(SHAPE(563), {TX(2384), Value(Jmod(num(get(i_92090, NM(492), SITE(138283))), 90.0)), Value((num(get(i_92090, NM(103), SITE(138284))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13644), Value(0.0), Value(1.0), Value(true)}), get(i_92090, NM(493), SITE(138285)), Value(function(w15354, "", 1, {K2_92089, i_92090}, 2))}; invoke(t220217, NM(1601), SITE(138286), t220218, uint32_t(3)); }); });
(void)({ const Value t220219[] = {K2_92089, get(i_92090, NM(103), SITE(138287)), get(i_92090, NM(493), SITE(138288)), made(SHAPE(2186), {Value(1.0), element(G.HUE2_3859, 0.0)})}; call(G.standing2_3799, undefined, t220219, uint32_t(4)); });
(void)({ const Value t220220[] = {K2_92089, add(get(i_92090, NM(103), SITE(138289)), Value(1.6)), get(i_92090, NM(493), SITE(138290)), made(SHAPE(2187), {Value(1.0), element(G.HUE2_3859, 1.0), (truthy(Jmod(num(get(i_92090, NM(492), SITE(138291))), 3.0)) ? ({ 0.0; undefined; }) : TX(1413))})}; call(G.standing2_3799, undefined, t220220, uint32_t(4)); });
return undefined;
}
// lander 121085
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92423 = c[0]; Value i_92424 = c[1]; Value T6_92425 = c[2]; 
Value P15_92426 = ({ const Value t221127[] = {K2_92423, i_92424, T6_92425}; call(G.begin2_3850, undefined, t221127, uint32_t(3)); }); Value mat5_92427 = ({ const Value t221128[] = {K2_92423, T6_92425}; call(G.matOf_3867, undefined, t221128, uint32_t(2)); }); const Value t221129 = K2_92423; needObject(t221129); Value c2_92428 = get(t221129, NM(186), SITE(138821)); Value r4_92429 = get(T6_92425, NM(61), SITE(138822));
(void)({ const Value t221130 = P15_92426; ({ const Value t221131[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t221130, NM(210), SITE(138823), t221131, uint32_t(3)); }); });
for (Walk t221132(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t221132.next();) { Value x_92430 = t221132.now();
(void)({ const Value t221133 = P15_92426; ({ const Value t221134[] = {listed({listed({Value((num(x_92430) - 0.5)), Value(0.12)}), listed({add(x_92430, Value(0.5)), Value(0.12)}), listed({add(x_92430, Value(0.3)), Value(0.0)}), listed({Value((num(x_92430) - 0.3)), Value(0.0)})}), ({ const Value t221135[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92427, undefined, t221135, uint32_t(1)); })}; invoke(t221133, NM(562), SITE(138824), t221134, uint32_t(2)); }); });
}
(void)({ const Value t221136 = P15_92426; ({ const Value t221137[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t221138[] = {G.GOLD5_3848}; call(mat5_92427, undefined, t221138, uint32_t(1)); })}; invoke(t221136, NM(562), SITE(138825), t221137, uint32_t(2)); }); });
(void)({ const Value t221139 = P15_92426; ({ const Value t221140[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t221141 = T6_92425; ({ const Value t221142[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t221141, NM(559), SITE(138826), t221142, uint32_t(1)); }); }), Value(0.8)}; invoke(t221139, NM(210), SITE(138827), t221140, uint32_t(3)); }); });
(void)({ const Value t221143 = P15_92426; ({ const Value t221144[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t221145[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92427, undefined, t221145, uint32_t(1)); })}; invoke(t221143, NM(562), SITE(138828), t221144, uint32_t(2)); }); });
(void)({ const Value t221146 = P15_92426; ({ const Value t221147[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t221148[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92427, undefined, t221148, uint32_t(1)); })}; invoke(t221146, NM(562), SITE(138829), t221147, uint32_t(2)); }); });
(void)({ const Value t221149 = P15_92426; ({ const Value t221150[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t221151[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92427, undefined, t221151, uint32_t(1)); })}; invoke(t221149, NM(562), SITE(138830), t221150, uint32_t(2)); }); });
(void)({ const Value t221152 = P15_92426; ({ const Value t221153[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t221154[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92427, undefined, t221154, uint32_t(1)); })}; invoke(t221152, NM(562), SITE(138831), t221153, uint32_t(2)); }); });
(void)({ const Value t221155 = P15_92426; ({ const Value t221156[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t221155, NM(210), SITE(138832), t221156, uint32_t(1)); }); });
(void)({ const Value t221157 = P15_92426; ({ const Value t221158[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t221159[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92427, undefined, t221159, uint32_t(1)); }), Value(true)}; invoke(t221157, NM(349), SITE(138833), t221158, uint32_t(5)); }); });
if (less(({ const Value t221160[] = {Value(1.0)}; call(r4_92429, undefined, t221160, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t221161 = G.littles11_3872; ({ const Value t221162[] = {K2_92423, made(SHAPE(2194), {Value(function(w15420, "r", 1, {r4_92429}, 2)), get(i_92424, NM(492), SITE(138834))}), made(SHAPE(2195), {({ const Value t221163 = P15_92426; ({ const Value t221164[] = {Value(9.0)}; invoke(t221163, NM(477), SITE(138835), t221164, uint32_t(1)); }); }), ({ const Value t221165 = P15_92426; ({ const Value t221166[] = {Value(0.0)}; invoke(t221165, NM(560), SITE(138836), t221166, uint32_t(1)); }); }), get(P15_92426, NM(302), SITE(138837)), get(T6_92425, NM(49), SITE(138838))})}; invoke(t221161, NM(3360), SITE(138839), t221162, uint32_t(3)); }); });
}
for (Walk t221167(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t221167.next();) { const Value t221168 = listOf(t221167.now()); Value x_92432 = element(t221168, 0.0); Value s2_92433 = element(t221168, 1.0);
(void)({ const Value t221169[] = {K2_92423, add(get(i_92424, NM(103), SITE(138840)), x_92432), ({ Value t221170 = get(i_92424, NM(493), SITE(138841)); add(t221170, Value((less(x_92432, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t221171 = object(2); t221171->put(NM(370), Value((truthy(double(i32(num(s2_92433)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t221171, ({ const Value t221172[] = {K2_92423, get(i_92424, NM(103), SITE(138842)), add(Value(Jmod(num(get(i_92424, NM(492), SITE(138843))), 7.0)), s2_92433)}; call(G.leap2_3861, undefined, t221172, uint32_t(3)); })); Value{t221171}; })}; call(G.who_3860, undefined, t221169, uint32_t(4)); });
}
(void)({ c2_92428; undefined; });
return undefined;
}
// turnOf2 122872
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value l_93325 = c[0]; Value s2_93326 = c[1]; 
return element(l_93325, ({ const Value t223072[] = {Value((std::floor(num(s2_93326)) + std::floor((num(s2_93326) / 4.0)))), lengthOf(l_93325, SITE(139838))}; call(G.mod2_3970, undefined, t223072, uint32_t(2)); }));
}
// laketorii 125519
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94057 = c[0]; Value i_94058 = c[1]; Value T6_94059 = c[2]; 
Value P15_94060 = ({ const Value t224630[] = {K2_94057, get(T6_94059, NM(477), SITE(140616)), ({ const Value t224631 = K2_94057; ({ const Value t224632[] = {Value(0.0), get(i_94058, NM(493), SITE(140617))}; invoke(t224631, NM(593), SITE(140618), t224632, uint32_t(2)); }); }), get(T6_94059, NM(302), SITE(140619)), get(T6_94059, NM(49), SITE(140620))}; call(G.pen6_3907, undefined, t224630, uint32_t(5)); });
(void)({ const Value t224633[] = {K2_94057, P15_94060, Value(0.0), Value(9.0), G.VERM_3901, made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3927, undefined, t224633, uint32_t(6)); });
(void)({ const Value t224634[] = {K2_94057, P15_94060, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4046, undefined, t224634, uint32_t(4)); });
(void)({ const Value t224635 = P15_94060; ({ const Value t224636[] = {({ const Value t224637[] = {get(i_94058, NM(492), SITE(140621)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3199, undefined, t224637, uint32_t(7)); }), ({ const Value t224638 = T6_94059; ({ const Value t224639[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224638, NM(559), SITE(140622), t224639, uint32_t(1)); }); })}; invoke(t224635, NM(562), SITE(140623), t224636, uint32_t(2)); }); });
return undefined;
}
// skihill 125895
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94326 = c[0]; Value i_94327 = c[1]; Value T6_94328 = c[2]; 
Value P15_94329 = ({ const Value t225509[] = {K2_94326, T6_94328}; call(G.at10_4024, undefined, t225509, uint32_t(2)); }); Value q2_94330 = get(T6_94328, NM(559), SITE(141094)); bool white2_94331 = less(get(K2_94326, NM(613), SITE(141095)), Value(0.3), 1); Value s2_94332 = get(i_94327, NM(492), SITE(141096)); Value col_94333 = ({ const Value t225510 = K2_94326; ({ const Value t225511[] = {({ const Value t225512 = K2_94326; ({ const Value t225513[] = {get(i_94327, NM(493), SITE(141097)), ({ const Value t225514 = get(K2_94326, NM(207), SITE(141098)); ({ const Value t225515[] = {(white2_94331 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225514, NM(193), SITE(141099), t225515, uint32_t(1)); }); })}; invoke(t225512, NM(372), SITE(141100), t225513, uint32_t(2)); }); })}; invoke(t225510, NM(555), SITE(141101), t225511, uint32_t(1)); }); }); Value out10_94335 = Value(array());
{ double e_94339 = 0.0;
for (; (e_94339 <= 30.0); (e_94339 = (e_94339 + 1.0))) {
(void)({ const Value t225517 = out10_94335; ({ const Value t225518[] = {listed({Value(((-100.0) + (e_94339 * 6.6))), Value(f15735(((-100.0) + (e_94339 * 6.6))))})}; invoke(t225517, NM(2), SITE(141102), t225518, uint32_t(1)); }); });
} }
(void)({ const Value t225519 = P15_94329; ({ const Value t225520[] = {({ Arr* t225521 = array(3); t225521->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225521, out10_94335); t225521->push(listed({Value(98.0), Value((-6.0))})); Value{t225521}; }), ({ const Value t225522[] = {(white2_94331 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94330, undefined, t225522, uint32_t(1)); }), Value(false)}; invoke(t225519, NM(562), SITE(141103), t225520, uint32_t(3)); }); });
{ double y_94340 = 0.0;
for (; (y_94340 < 5.0); (y_94340 = (y_94340 + 1.0))) {
{ double e_94341 = 0.0;
for (; (e_94341 < 38.0); (e_94341 = (e_94341 + 1.0))) {
{
double x_94342 = ({ double t225525 = ((-96.0) + (e_94341 * 5.0)); (t225525 + (2.4 * double(i32(y_94340) & i32(1.0)))); }); double h4_94343 = ({ double t225526 = f15735(x_94342); (t225526 * (1.0 - (y_94340 * 0.2))); });
if ((h4_94343 > 3.0)) {
(void)({ const Value t225527[] = {K2_94326, P15_94329, Value(x_94342), Value((9.0 + (4.0 * num(({ const Value t225528[] = {s2_94332, Value(e_94341), Value(y_94340)}; call(G.hash_268, undefined, t225528, uint32_t(3)); }))))), (less(({ const Value t225529[] = {s2_94332, Value(e_94341), Value((y_94340 + 9.0))}; call(G.hash_268, undefined, t225529, uint32_t(3)); }), Value(0.7), 0) ? TX(2387) : TX(2388)), ({ const Value t225530[] = {Value(({ double t225531 = e_94341; (t225531 + y_94340); })), Value(6.0)}; call(G.mod2_3970, undefined, t225530, uint32_t(2)); }), (white2_94331 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94343 - 3.0))}; call(G.grow2_3957, undefined, t225527, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225532 = P15_94329; ({ const Value t225533[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94333, Value(false)}; invoke(t225532, NM(562), SITE(141104), t225533, uint32_t(3)); }); });
(void)({ const Value t225534 = P15_94329; ({ const Value t225535[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94333, Value(false)}; invoke(t225534, NM(562), SITE(141105), t225535, uint32_t(3)); }); });
Value l_94336 = Value(array()); double n3_94337 = 7.0;
{ double e_94344 = 0.0;
for (; (e_94344 <= n3_94337); (e_94344 = (e_94344 + 1.0))) {
{
double u_94345 = (e_94344 / n3_94337);
(void)({ const Value t225537 = l_94336; ({ const Value t225538[] = {listed({listed({Value(((-30.0) + (25.0 * u_94345))), Value(((62.0 * u_94345) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94345))), Value(((62.0 * u_94345) + 6.0))})})}; invoke(t225537, NM(2), SITE(141106), t225538, uint32_t(1)); }); });
}
} }
(void)({ const Value t225539 = P15_94329; ({ const Value t225540[] = {l_94336, ({ const Value t225541[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94330, undefined, t225541, uint32_t(1)); }), Value(1.0)}; invoke(t225539, NM(210), SITE(141107), t225540, uint32_t(3)); }); });
(void)({ const Value t225542 = P15_94329; ({ const Value t225543[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94328, NM(49), SITE(141108)), Value(0.7)}; invoke(t225542, NM(210), SITE(141109), t225543, uint32_t(3)); }); });
{ double e_94346 = 0.0;
for (; (e_94346 < 9.0); (e_94346 = (e_94346 + 1.0))) {
{
double u_94347 = Jmod(({ double t225545 = (num(get(K2_94326, NM(502), SITE(141110))) * 0.008); (t225545 + (e_94346 / 9.0)); }), 1.0);
(void)({ const Value t225546 = P15_94329; ({ const Value t225547[] = {Value(((-31.0) + (25.0 * u_94347))), Value(((62.0 * u_94347) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225548[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94330, undefined, t225548, uint32_t(1)); }), Value(false)}; invoke(t225546, NM(476), SITE(141111), t225547, uint32_t(6)); }); });
}
} }
(void)({ const Value t225549 = P15_94329; ({ const Value t225550[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225551[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94330, undefined, t225551, uint32_t(1)); })}; invoke(t225549, NM(476), SITE(141112), t225550, uint32_t(5)); }); });
(void)({ const Value t225552 = P15_94329; ({ const Value t225553[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225554[] = {(white2_94331 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94330, undefined, t225554, uint32_t(1)); })}; invoke(t225552, NM(562), SITE(141113), t225553, uint32_t(2)); }); });
if ((white2_94331 && less(get(get(K2_94326, NM(207), SITE(141114)), NM(576), SITE(141115)), Value(0.3), 1))) {
{ double e_94348 = 0.0;
for (; (e_94348 < 14.0); (e_94348 = (e_94348 + 1.0))) {
{
const Value t225557 = listOf(({ Value t225556 = get(K2_94326, NM(502), SITE(141116)); f418(t225556, Value(0.022), Value(e_94348), Value(47.0)); })); Value u_94349 = element(t225557, 0.0); Value r4_94350 = element(t225557, 1.0); double a2_94351 = ({ double t225558 = (num(u_94349) * 10.0); Jmin(Jmin(1.0, t225558), ((1.0 - num(u_94349)) * 10.0)); });
(void)({ const Value t225559 = P15_94329; ({ const Value t225560[] = {({ Value t225567 = ({ const Value t225561[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225562[] = {Value(1.0)}; call(r4_94350, undefined, t225562, uint32_t(1)); }))))), u_94349}; call(G.mix3_265, undefined, t225561, uint32_t(3)); }); add(t225567, Value(({ double t225566 = (2.5 + (3.0 * num(({ const Value t225563[] = {Value(2.0)}; call(r4_94350, undefined, t225563, uint32_t(1)); })))); (t225566 * std::sin(({ double t225565 = (num(u_94349) * (24.0 + (12.0 * num(({ const Value t225564[] = {Value(3.0)}; call(r4_94350, undefined, t225564, uint32_t(1)); }))))); (t225565 + e_94348); }))); }))); }), Value((58.0 - (56.0 * num(u_94349)))), Value(0.7), ({ const Value t225568 = K2_94326; ({ const Value t225569[] = {({ const Value t225570 = K2_94326; ({ const Value t225571[] = {get(({ const Value t225572 = K2_94326; ({ const Value t225573[] = {Value(e_94348)}; invoke(t225572, NM(631), SITE(141117), t225573, uint32_t(1)); }); }), NM(460), SITE(141118))}; invoke(t225570, NM(1599), SITE(141119), t225571, uint32_t(1)); }); }), Value(a2_94351)}; invoke(t225568, NM(555), SITE(141120), t225569, uint32_t(2)); }); }), Value(false)}; invoke(t225559, NM(349), SITE(141121), t225560, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225574[] = {K2_94326}; call(G.eve3_3916, undefined, t225574, uint32_t(1)); }), Value(0.2), 1) && white2_94331) && less(({ const Value t225575[] = {K2_94326}; call(G.hourOf_3905, undefined, t225575, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225576[] = {K2_94326}; call(G.hourOf_3905, undefined, t225576, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94352 = 0.0;
for (; (e_94352 < 7.0); (e_94352 = (e_94352 + 1.0))) {
(void)({ const Value t225578 = T6_94328; ({ const Value t225579[] = {({ const Value t225580 = P15_94329; ({ const Value t225581[] = {Value(((-28.0) + (4.0 * e_94352)))}; invoke(t225580, NM(477), SITE(141122), t225581, uint32_t(1)); }); }), ({ const Value t225582 = P15_94329; ({ const Value t225583[] = {Value((6.0 + (9.0 * e_94352)))}; invoke(t225582, NM(560), SITE(141123), t225583, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225578, NM(66), SITE(141124), t225579, uint32_t(4)); }); });
} }
}
return undefined;
}
// hasa 126585
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94712 = c[0]; Value q2_94713 = c[1]; Value T6_94714 = c[2]; 
Value P15_94715 = ({ const Value t226559[] = {K2_94712, T6_94714}; call(G.at11_4063, undefined, t226559, uint32_t(2)); }); Value f3_94716 = ({ const Value t226560[] = {K2_94712}; call(G.near6_3183, undefined, t226560, uint32_t(1)); }); double n3_94717 = 5.0;
{ double e_94718 = 0.0;
for (; (e_94718 <= n3_94717); (e_94718 = (e_94718 + 1.0))) {
{
double a2_94719 = ((-6.0) + (e_94718 * 2.4));
(void)({ const Value t226562 = P15_94715; ({ const Value t226563[] = {listed({listed({listed({Value((a2_94719 - 0.3)), Value(0.0)}), listed({Value(a2_94719), Value(1.7)})}), listed({listed({Value((a2_94719 + 0.3)), Value(0.0)}), listed({Value(a2_94719), Value(1.7)})})}), ({ const Value t226564[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94716, undefined, t226564, uint32_t(1)); }), Value(1.2)}; invoke(t226562, NM(210), SITE(141660), t226563, uint32_t(3)); }); });
}
} }
(void)({ const Value t226565 = P15_94715; ({ const Value t226566[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226567[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94716, undefined, t226567, uint32_t(1)); }), Value(1.4)}; invoke(t226565, NM(210), SITE(141661), t226566, uint32_t(3)); }); });
{ double e_94720 = 0.0;
for (; (e_94720 < 30.0); (e_94720 = (e_94720 + 1.0))) {
{
double a2_94721 = ((-6.0) + (e_94720 * 0.4));
(void)({ const Value t226569 = P15_94715; ({ const Value t226570[] = {listed({listed({Value(a2_94721), Value(1.6)}), listed({Value((a2_94721 + 0.38)), Value(1.6)}), listed({Value((a2_94721 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226571[] = {get(q2_94713, NM(495), SITE(141662)), Value(e_94720)}; call(G.hash_268, undefined, t226571, uint32_t(2)); })))))}), listed({Value((a2_94721 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226572[] = {get(q2_94713, NM(495), SITE(141663)), Value((e_94720 + 40.0))}; call(G.hash_268, undefined, t226572, uint32_t(2)); })))))})}), ({ const Value t226573[] = {({ const Value t226574[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226575[] = {get(q2_94713, NM(495), SITE(141664)), Value(e_94720), Value(3.0)}; call(G.hash_268, undefined, t226575, uint32_t(3)); })}; call(G.rgb9_3911, undefined, t226574, uint32_t(3)); })}; call(f3_94716, undefined, t226573, uint32_t(1)); }), Value((less(get(P15_94715, NM(302), SITE(141665)), Value(7.0), 1) && (Jmod(e_94720, 3.0) == 0.0)))}; invoke(t226569, NM(562), SITE(141666), t226570, uint32_t(3)); }); });
}
} }
return undefined;
}
// nobori 126843
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94914 = c[0]; Value q2_94915 = c[1]; Value T6_94916 = c[2]; 
Value P15_94917 = ({ const Value t227152[] = {K2_94914, T6_94916}; call(G.at11_4063, undefined, t227152, uint32_t(2)); }); double n3_94918 = (3.0 + double(i32((num(({ const Value t227153 = T6_94916; ({ const Value t227154[] = {Value(1.0)}; invoke(t227153, NM(61), SITE(141998), t227154, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_94919 = ({ Value t227158 = listed({listed({TX(13773), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t227155[] = {K2_94914}; call(G.dayOf2_3904, undefined, t227155, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t227156[] = {K2_94914}; call(G.dayOf2_3904, undefined, t227156, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13774), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13776), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13777), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13778), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2402), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t227158, ({ const Value t227157[] = {get(q2_94915, NM(495), SITE(141999)), Value(6.0)}; call(G.mod2_3970, undefined, t227157, uint32_t(2)); })); });
{ double e_94920 = 0.0;
for (; (e_94920 < n3_94918); (e_94920 = (e_94920 + 1.0))) {
(void)({ double t227160 = ((e_94920 - (n3_94918 / 2.0)) * 1.5); Value t227161 = element(l_94919, 1.0); Value t227162 = element(l_94919, 0.0); f3985(K2_94914, P15_94917, t227160, 2.7, t227161, t227162, get(q2_94915, NM(495), SITE(142000))); });
} }
return undefined;
}
// netpile 127064
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95080 = c[0]; Value q2_95081 = c[1]; Value T6_95082 = c[2]; 
Value P15_95083 = ({ const Value t227636[] = {K2_95080, T6_95082}; call(G.at11_4063, undefined, t227636, uint32_t(2)); }); Value f3_95084 = ({ const Value t227637[] = {K2_95080}; call(G.near6_3183, undefined, t227637, uint32_t(1)); });
(void)({ const Value t227638 = T6_95082; ({ const Value t227639[] = {get(T6_95082, NM(7), SITE(142317)), get(T6_95082, NM(8), SITE(142318)), Value(1.6)}; invoke(t227638, NM(239), SITE(142319), t227639, uint32_t(3)); }); });
(void)({ const Value t227640 = P15_95083; ({ const Value t227641[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227642[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_95084, undefined, t227642, uint32_t(1)); })}; invoke(t227640, NM(747), SITE(142320), t227641, uint32_t(2)); }); });
(void)({ const Value t227643 = P15_95083; ({ const Value t227644[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227645[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_95084, undefined, t227645, uint32_t(1)); }), Value(0.8)}; invoke(t227643, NM(210), SITE(142321), t227644, uint32_t(3)); }); });
{ double e_95085 = 0.0;
for (; (e_95085 < 5.0); (e_95085 = (e_95085 + 1.0))) {
(void)({ const Value t227647 = P15_95083; ({ const Value t227648[] = {Value(((-1.0) + (e_95085 * 0.5))), Value((0.5 + (0.2 * double(i32(e_95085) & i32(1.0))))), Value(0.13), ({ const Value t227649[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_95084, undefined, t227649, uint32_t(1)); }), Value(false)}; invoke(t227647, NM(349), SITE(142322), t227648, uint32_t(5)); }); });
} }
{ double e_95086 = 0.0;
for (; (e_95086 < 3.0); (e_95086 = (e_95086 + 1.0))) {
(void)({ const Value t227651 = P15_95083; ({ const Value t227652[] = {Value((1.8 + (e_95086 * 0.1))), Value((e_95086 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227653[] = {({ Value t227654 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227654, e_95086); })}; call(f3_95084, undefined, t227653, uint32_t(1)); })}; invoke(t227651, NM(476), SITE(142323), t227652, uint32_t(5)); }); });
} }
(void)({ const Value t227655 = P15_95083; ({ const Value t227656[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227657[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_95084, undefined, t227657, uint32_t(1)); })}; invoke(t227655, NM(349), SITE(142324), t227656, uint32_t(4)); }); });
return undefined;
}
// function 127313
Value w15882(const Call& c) { (void)c;   const Value P15_95272 = c.fn->held_()[0]; const Value f3_95273 = c.fn->held_()[1];   
(void)({ const Value t228168 = P15_95272; ({ const Value t228169[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t228170[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95273, undefined, t228170, uint32_t(1)); }), Value(1.6)}; invoke(t228168, NM(210), SITE(142577), t228169, uint32_t(3)); }); });
return undefined;
}
// canopy2 127540
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95380 = c[0]; Value n3_95381 = c[1]; Value z_95382 = c[2]; Value i0_95383 = c[3]; Value N8_95384 = c[4]; Value x02_95385 = c[5]; Value dx_95386 = c[6]; Value SP_95387 = c[7]; Value Y_95388 = c[8]; 
if (truthy(({ const bool t228451 = (less(z_95382, Value(480.0), 2) && less(z_95382, Value(95.0), 3)); !t228451 ? Value(t228451) : ({ const Value t228450 = get(({ Value t228448 = get(K2_95380, NM(646), SITE(142732)); element(t228448, get(K2_95380, NM(647), SITE(142733))); }), NM(1113), SITE(142734)); truthy(t228450) ? t228450 : get(({ Value t228449 = get(K2_95380, NM(646), SITE(142735)); element(t228449, get(K2_95380, NM(649), SITE(142736))); }), NM(1113), SITE(142737)); }); }))) {
(void)({ const Value t228452[] = {Value(function(w15903, "", 0, {K2_95380, n3_95381, z_95382, i0_95383, N8_95384, x02_95385, dx_95386, SP_95387, Y_95388}, 2))}; call(G.plain2_1087, undefined, t228452, uint32_t(1)); });
}
return undefined;
}
// during 127747
Value w15917(const Call& c) { (void)c;     Value a2_95409 = c[0]; Value b_95410 = c[1]; Value t228456 = c[2]; if (t228456.undef()) t228456 = Value(function(w15918, "f3", 0, {}, 2)); Value f3_95411 = t228456; 
return Value(function(w15919, "", 1, {a2_95409, b_95410, f3_95411}, 2));
}
// bay2 127765
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value X_95447 = c[0]; Value z_95448 = c[1]; Value base11_95449 = c[2]; Value k_95450 = c[3]; Value sd_95451 = c[4]; 
return Value((less(z_95448, Value(72.0), 0) ? (num(base11_95449) - 1.2) : (less(z_95448, Value(800.0), 0) ? (-8.0) : (less(z_95448, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t228481[] = {sd_95451, add(k_95450, Value(100.0)), X_95447, Value((num(z_95448) * 0.3))}; call(G.ribs2_4115, undefined, t228481, uint32_t(4)); }))))))));
}
// function 128910
Value w16016(const Call& c) { (void)c;   const Value oy2_95839 = c.fn->held_()[0]; const Value k22_95841 = c.fn->held_()[1]; const Value m4_95837 = c.fn->held_()[2];  Value Y_95850 = c[0]; 
return Value(((num(oy2_95839) - (num(Y_95850) / num(k22_95841))) / num(m4_95837)));
}
// mul2 130752
Value w16104(const Call& c) { (void)c;     Value c2_96151 = c[0]; Value k_96152 = c[1]; 
return listed({Value((num(element(c2_96151, 0.0)) * num(k_96152))), Value((num(element(c2_96151, 1.0)) * num(k_96152))), Value((num(element(c2_96151, 2.0)) * num(k_96152)))});
}
// passhotel 131291
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value l_96580 = c[0]; Value i_96581 = c[1]; 
Value c2_96582 = ({ Value t230315 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t230315, Jmod(double(i32(num(get(i_96581, NM(492), SITE(143923)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t230316(listed({Value(28.7), Value(31.9)})); t230316.next();) { Value o_96583 = t230316.now();
(void)({ const Value t230317[] = {l_96580, Value((-2.8)), o_96583, Value(6.5), Value(1.0), Value(1.35), c2_96582}; call(G.endWindow_4299, undefined, t230317, uint32_t(7)); });
}
return undefined;
}
// rise 131710
double f16200(double e_96772) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96772 / 74.0), 2.0))));
}
// of2 132503
Value w16236(const Call& c) { Globals& G = *now_; (void)c;     Value set8_97014 = c[0]; Value n3_97015 = c[1]; 
Value id_97016 = add(set8_97014, n3_97015);
Value q2_97017 = ({ const Value t230858 = G.READ_4372; ({ const Value t230859[] = {id_97016}; invoke(t230858, NM(75), SITE(144284), t230859, uint32_t(1)); }); });
if (!truthy(q2_97017)) {
{
Value l_97018 = ({ const Value t230861 = ({ Value t230860 = element(G.MIX2_4371, set8_97014); element(t230860, add(n3_97015, Value(1.0))); }); ({ const Value t230862[] = {TX(1)}; invoke(t230861, NM(20), SITE(144285), t230862, uint32_t(1)); }); });
(void)({ const Value t230863 = G.READ_4372; ({ const Value t230864[] = {id_97016, (q2_97017 = made(SHAPE(2251), {element(l_97018, 0.0), f16237(element(l_97018, 1.0)), f16237(element(l_97018, 2.0)), (equal(element(l_97018, 3.0), TX(114)) ? null : element(l_97018, 3.0)), f16237(element(l_97018, 4.0)), (equal(element(l_97018, 5.0), TX(114)) ? null : element(l_97018, 5.0)), element(l_97018, 6.0), Value(equal(element(l_97018, 7.0), TX(53))), Value(equal(element(l_97018, 7.0), TX(1399))), ({ Value t230865 = G.FROM_4370; element(t230865, element(element(G.MIX2_4371, set8_97014), 0.0)); })}))}; invoke(t230863, NM(76), SITE(144286), t230864, uint32_t(2)); }); });
}
}
return q2_97017;
}
// turn 133096
Value w16284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97297 = c[0]; Value X_97298 = c[1]; Value d_97299 = c[2]; Value a2_97300 = c[3]; 
double u_97301 = std::cos(num(a2_97300)); double v_97302 = std::sin(num(a2_97300));
{ Value i_97303 = i0_97297;
for (; ({ Value t231356 = i_97303; less(t231356, lengthOf(get(self, NM(116), SITE(144548)), SITE(144549)), 0); }); (i_97303 = Value((num(i_97303) + 1.0)))) {
{
Value f3_97304 = ({ Value t231357 = get(self, NM(116), SITE(144550)); element(t231357, i_97303); });
(void)({ const Value t231360 = ({ const Value t231358 = get(f3_97304, NM(124), SITE(144551)); ({ const Value t231359[] = {Value(function(w16285, "", 1, {X_97298, Value(u_97301), d_97299, Value(v_97302)}, 2))}; invoke(t231358, NM(16), SITE(144552), t231359, uint32_t(1)); }); }); set(f3_97304, NM(124), t231360, SITE(144553)); t231360; });
(void)({ const Value t231365 = ({ const Value t231361 = global(NM(14), SITE(144554)); ({ Arr* t231362 = array(1); spread(t231362, ({ const Value t231363 = get(f3_97304, NM(124), SITE(144555)); ({ const Value t231364[] = {Value(function(w16286, "", 1, {}, 2))}; invoke(t231363, NM(16), SITE(144556), t231364, uint32_t(1)); }); })); const Value t231362r = invoke(t231361, NM(134), SITE(144557), t231362->a, uint32_t(t231362->n)); keep(t231362); t231362r; }); }); set(f3_97304, NM(550), t231365, SITE(144558)); t231365; });
}
} }
return undefined;
}
// up 133830
Value w16362(const Call& c) { (void)c;     Value X_97868 = c[0]; 
return (less(X_97868, Value(100.0), 0) ? TX(13859) : TX(2598));
}
// up 134163
Value w16374(const Call& c) { (void)c;      
return TX(13862);
}
// stone 135786
Value w16457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98279 = c[0]; 
return ({ const Value t233896 = self; ({ const Value t233897[] = {TX(25), pick7_98279, Value(function(w16458, "", 2, {}, 2)), Value(2.7)}; invoke(t233896, NM(1731), SITE(145835), t233897, uint32_t(4)); }); });
}
// band7 136139
Value f16512(Value l_98573, Value oa_98574, Value ua_98575, Value ob_98576, Value ub_98577, Value col_98578, Value k_98579, Value F6_98555, Value L5_98546, Value pt_98557, Value W9_98558, Value cache2_98554, Value sc_98545, Value out10_98547, Value S03_98552) { 
{ double i_98580 = 0.0;
for (; ({ double t234477 = (i_98580 + 1.0); less(Value(t234477), lengthOf(l_98573, SITE(146309)), 0); }); (i_98580 = (i_98580 + 1.0))) {
{
Value a2_98581 = f16509(element(l_98573, i_98580), cache2_98554, sc_98545, out10_98547); Value b_98582 = f16509(element(l_98573, (i_98580 + 1.0)), cache2_98554, sc_98545, out10_98547); Value c2_98584 = (equal(Value(kindOf(col_98578)), TX(543)) ? ({ const Value t234478[] = {a2_98581, b_98582}; call(col_98578, undefined, t234478, uint32_t(2)); }) : col_98578);
if (!truthy(c2_98584)) {
continue;
}
Value va_98585 = ({ Value t234479 = f16513(oa_98574, a2_98581); add(t234479, Value((num(f16513(ua_98575, a2_98581)) * 0.7))); }); Value vb_98586 = ({ Value t234480 = f16513(ob_98576, a2_98581); add(t234480, Value((num(f16513(ub_98577, a2_98581)) * 0.7))); });
(void)({ const Value t234481 = L5_98546; ({ Arr* t234482 = array(7); t234482->push(({ Value t234483 = f16513(oa_98574, a2_98581); f16510(a2_98581, t234483, f16513(ua_98575, a2_98581), out10_98547); })); t234482->push(({ Value t234484 = f16513(oa_98574, b_98582); f16510(b_98582, t234484, f16513(ua_98575, b_98582), out10_98547); })); t234482->push(({ Value t234485 = f16513(ob_98576, b_98582); f16510(b_98582, t234485, f16513(ub_98577, b_98582), out10_98547); })); t234482->push(({ Value t234486 = f16513(ob_98576, a2_98581); f16510(a2_98581, t234486, f16513(ub_98577, a2_98581), out10_98547); })); t234482->push(c2_98584); t234482->push(k_98579); spread(t234482, (equal(k_98579, Value(18.0)) ? Value(array()) : listed({f16511(a2_98581, va_98585, S03_98552), f16511(b_98582, va_98585, S03_98552), f16511(b_98582, vb_98586, S03_98552), f16511(a2_98581, vb_98586, S03_98552)}))); const Value t234482r = invoke(t234481, NM(1069), SITE(146310), t234482->a, uint32_t(t234482->n)); keep(t234482); t234482r; }); });
}
} }
return undefined;
}
Value w16512(const Call& c) { (void)c; const Value F6_98555 = c.fn->held_()[0]; const Value L5_98546 = c.fn->held_()[1]; const Value pt_98557 = c.fn->held_()[2]; const Value W9_98558 = c.fn->held_()[3]; const Value cache2_98554 = c.fn->held_()[4]; const Value sc_98545 = c.fn->held_()[5]; const Value out10_98547 = c.fn->held_()[6]; const Value S03_98552 = c.fn->held_()[7]; return Value(f16512(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98555, L5_98546, pt_98557, W9_98558, cache2_98554, sc_98545, out10_98547, S03_98552)); }
// function 136437
Value w16586(const Call& c) { (void)c;   const Value r0_98945 = c.fn->held_()[0];  Value f3_98965 = c[0]; 
return add(f16576(f3_98965), Value(0.06));
}
// off3 136592
Value f16622(Value q2_99195, Value side8_99183, Value stopNear_99178) { 
return Value(function(w16623, "", 2, {side8_99183, stopNear_99178, q2_99195}, 2));
}
// at19 136660
Value f16636(Value p_99267, Value o2_99268, Value y_99269, Value pt_99257) { 
return ({ const Value t235487[] = {p_99267, o2_99268, Value((num(y_99269) - num(get(p_99267, NM(542), SITE(146811)))))}; call(pt_99257, undefined, t235487, uint32_t(3)); });
}
Value w16636(const Call& c) { (void)c; const Value pt_99257 = c.fn->held_()[0]; return Value(f16636(c[0], c[1], c[2], pt_99257)); }
// put7 137175
Value w16751(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99788 = c.fn->held_()[0]; const Value V5_99784 = c.fn->held_()[1];  Value key7_99798 = c[0]; Value A3_99799 = c[1]; Value B14_99800 = c[2]; Value C7_99801 = c[3]; Value E2_99802 = c[4]; Value t236243 = c[5]; if (t236243.undef()) t236243 = Value(1.0); Value sh4_99803 = t236243; Value t236244 = c[6]; if (t236244.undef()) t236244 = Value((-1.0)); Value m0_99804 = t236244; Value t236245 = c[7]; if (t236245.undef()) t236245 = Value(1.0); Value m1_99805 = t236245; 
Value d_99806 = ({ const Value t236246 = D11_99788; ({ const Value t236247[] = {key7_99798}; invoke(t236246, NM(75), SITE(147510), t236247, uint32_t(1)); }); });
if (({ Value t236251 = ({ Value t236249; t236249 = ({ const Value t236250 = d_99806; if (t236250.none()) goto L236248; get(t236250, NM(7), SITE(147511)); }); L236248: t236249; }); equal(t236251, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99807 = ({ Value t236252 = add(get(d_99806, NM(7), SITE(147512)), Value(0.5)); (num(t236252) / num(get(self, NM(3448), SITE(147513)))); }); double u1_99808 = ({ double t236254 = (num(({ Value t236253 = get(d_99806, NM(7), SITE(147514)); add(t236253, get(d_99806, NM(997), SITE(147515))); })) - 0.5); (t236254 / num(get(self, NM(3448), SITE(147516)))); }); double v0_99809 = ({ double t236256 = (num(({ Value t236255 = get(d_99806, NM(8), SITE(147517)); add(t236255, get(d_99806, NM(542), SITE(147518))); })) - 0.5); (t236256 / num(get(self, NM(3449), SITE(147519)))); }); double v1_99810 = ({ Value t236257 = add(get(d_99806, NM(8), SITE(147520)), Value(0.5)); (num(t236257) / num(get(self, NM(3449), SITE(147521)))); });
for (Walk t236258(listed({listed({A3_99799, m0_99804, Value(v0_99809)}), listed({B14_99800, m1_99805, Value(v0_99809)}), listed({C7_99801, m1_99805, Value(v1_99810)}), listed({A3_99799, m0_99804, Value(v0_99809)}), listed({C7_99801, m1_99805, Value(v1_99810)}), listed({E2_99802, m0_99804, Value(v1_99810)})})); t236258.next();) { const Value t236259 = listOf(t236258.now()); Value p_99813 = element(t236259, 0.0); Value u_99814 = element(t236259, 1.0); Value v_99815 = element(t236259, 2.0);
(void)({ const Value t236260 = V5_99784; ({ const Value t236261[] = {element(p_99813, 0.0), element(p_99813, 1.0), element(p_99813, 2.0), Value(f16752(u_99814, u0_99807, u1_99808)), v_99815, Value(0.0), sh4_99803}; invoke(t236260, NM(2), SITE(147522), t236261, uint32_t(7)); }); });
}
return undefined;
}
// board 138647
Value w16816(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8132;
}
// h4 138975
double f16849(double k_100081, Value n3_100078) { 
double s2_100082 = (std::sin(((num(n3_100078) * 12.9898) + (k_100081 * 78.233))) * 43758.5453);
return (s2_100082 - std::floor(s2_100082));
}
// lowAt 141137
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100430 = c[0]; Value o_100431 = c[1]; 
double x_100432 = (num(add(s2_100430, ({ const Value t237627 = self; ({ const Value t237628[] = {s2_100430, o_100431}; invoke(t237627, NM(2645), SITE(148534), t237628, uint32_t(2)); }); }))) / 100.0); double i_100433 = std::floor(x_100432);
return ({ const Value t237629[] = {({ const Value t237630 = self; ({ const Value t237631[] = {Value((i_100433 * 100.0))}; invoke(t237630, NM(3478), SITE(148535), t237631, uint32_t(1)); }); }), ({ const Value t237632 = self; ({ const Value t237633[] = {Value(((i_100433 * 100.0) + 100.0))}; invoke(t237632, NM(3478), SITE(148536), t237633, uint32_t(1)); }); }), Value((x_100432 - i_100433))}; call(G.mix3_265, undefined, t237629, uint32_t(3)); });
}
// keep4 141784
Value f17036(Value p_101057, Value l_101058, Value K2_101052, Value fine2_100911, Value D11_100910, Value side8_100979) { 
return ({ const Value t239124 = K2_101052; ({ const Value t239125[] = {f17035(get(p_101057, NM(103), SITE(149786)), fine2_100911, D11_100910, side8_100979), ({ const Value t239126 = l_101058; ({ const Value t239127[] = {Value(function(w17037, "", 1, {}, 2))}; invoke(t239126, NM(16), SITE(149787), t239127, uint32_t(1)); }); })}; invoke(t239124, NM(76), SITE(149788), t239125, uint32_t(2)); }); });
}
// blown 142035
Value w17091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101244 = c[0]; 
if (truthy(get(self, NM(606), SITE(149945)))) {
return undefined;
}
Value N8_101245 = construct(global(NM(679), SITE(149946)), nullptr, uint32_t(0));
for (Walk t239242(({ const Value t239243 = get(get(get(self, NM(268), SITE(149947)), NM(552), SITE(149948)), NM(16), SITE(149949)); invoke(t239243, NM(1415), SITE(149950), nullptr, uint32_t(0)); })); t239242.next();) { Value q2_101247 = t239242.now();
(void)({ const Value t239244 = N8_101245; ({ const Value t239245[] = {get(q2_101247, NM(126), SITE(149951)), ({ const Value t239249 = ({ Value t239246 = G.SWINGS_4707; element(t239246, get(q2_101247, NM(91), SITE(149952))); }); !t239249.none() ? t239249 : Value((less(({ const Value t239247 = get(self, NM(268), SITE(149953)); ({ const Value t239248[] = {get(q2_101247, NM(91), SITE(149954))}; invoke(t239247, NM(3394), SITE(149955), t239248, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t239244, NM(76), SITE(149956), t239245, uint32_t(2)); }); });
}
Value B14_101246 = construct(global(NM(679), SITE(149957)), nullptr, uint32_t(0));
for (Walk t239250(({ const Value t239251 = get(get(get(self, NM(268), SITE(149958)), NM(552), SITE(149959)), NM(16), SITE(149960)); invoke(t239251, NM(1415), SITE(149961), nullptr, uint32_t(0)); })); t239250.next();) { Value q2_101248 = t239250.now();
{
Value b_101249 = ({ const Value t239252 = get(self, NM(268), SITE(149962)); ({ const Value t239253[] = {get(q2_101248, NM(91), SITE(149963))}; invoke(t239252, NM(3506), SITE(149964), t239253, uint32_t(1)); }); });
if (truthy(b_101249)) {
(void)({ const Value t239254 = B14_101246; ({ const Value t239255[] = {get(q2_101248, NM(126), SITE(149965)), b_101249}; invoke(t239254, NM(76), SITE(149966), t239255, uint32_t(2)); }); });
}
}
}
for (Walk t239256(all6_101244); t239256.next();) { const Value t239257 = listOf(t239256.now()); Value v_101250 = element(t239257, 1.0);
{ double i_101251 = 0.0;
for (; ({ double t239259 = (i_101251 + 29.0); less(Value(t239259), lengthOf(v_101250, SITE(149967)), 0); }); (void)(i_101251 = (i_101251 + 30.0))) {
{
double u_101252 = Jmod(num(element(v_101250, (i_101251 + 3.0))), 2.0); Value kind3_101253 = ({ const Value t239262 = ({ const Value t239260 = N8_101245; ({ const Value t239261[] = {Value((std::floor((u_101252 * 8.0)) + (8.0 * std::floor((num(element(v_101250, (i_101251 + 4.0))) * 8.0)))))}; invoke(t239260, NM(75), SITE(149968), t239261, uint32_t(1)); }); }); !t239262.none() ? t239262 : Value((-1.0)); });
if ((less(kind3_101253, Value(0.0), 0) || less(element(v_101250, (i_101251 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101254 = ({ Value t239263 = element(v_101250, (i_101251 + 11.0)); (num(t239263) - num(element(v_101250, (i_101251 + 1.0)))); }); Value size2_101255 = ({ const Value t239264[] = {Value(Jround((std::log((Jmax(1.0, W9_101254) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t239264, uint32_t(3)); }); double code_101256 = ({ double t239267 = ({ double t239266 = (({ Value t239265 = element(v_101250, (i_101251 + 3.0)); less(t239265, element(v_101250, (i_101251 + 8.0)), 1); }) ? 1.0 : 0.0); (t239266 + (2.0 * num(kind3_101253))); }); (t239267 + (8.0 * num(size2_101255))); }); double dice6_101257 = (4.0 * double(i32((num(({ const Value t239268[] = {get(get(self, NM(4), SITE(149969)), NM(492), SITE(149970)), Value(91.0), Value(Jround((num(({ Value t239269 = element(v_101250, i_101251); add(t239269, element(v_101250, (i_101251 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t239270 = element(v_101250, (i_101251 + 2.0)); add(t239270, element(v_101250, (i_101251 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t239268, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101258 = ({ const Value t239271 = B14_101246; ({ const Value t239272[] = {Value((std::floor((u_101252 * 8.0)) + (8.0 * std::floor((num(element(v_101250, (i_101251 + 4.0))) * 8.0)))))}; invoke(t239271, NM(75), SITE(149971), t239272, uint32_t(1)); }); });
if (truthy(box11_101258)) {
(void)({ double t239273 = i_101251; Value t239274 = ((equal(kind3_101253, Value(2.0)) || less(element(box11_101258, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101258, 0.0), Value(0.07))); f5000(v_101250, t239273, t239274, (equal(kind3_101253, Value(2.0)) ? Value(1.0) : add(element(box11_101258, 1.0), Value(0.065)))); });
}
{ double e_101259 = i_101251;
for (; ({ double t239276 = e_101259; (t239276 < (i_101251 + 30.0)); }); (void)(e_101259 = (e_101259 + 5.0))) {
{
(void)({ const Value t239277 = v_101250; const Value t239278 = Value((e_101259 + 3.0)); const Value t239279 = element(t239277, t239278); const Value t239280 = add(t239279, Value(dice6_101257)); put(t239277, t239278, t239280); t239280; });
(void)({ const Value t239281 = v_101250; const Value t239282 = Value((e_101259 + 4.0)); const Value t239283 = element(t239281, t239282); const Value t239284 = add(t239283, Value((2.0 * code_101256))); put(t239281, t239282, t239284); t239284; });
}
} }
}
} }
}
return undefined;
}
// function 142623
Value w17188(const Call& c) { Globals& G = *now_; (void)c;   Box* X_101874 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_101883 = c[0]; 
return Value(({ double t240458 = std::fabs(({ Value t240457 = get(e_101883, NM(103), SITE(150937)); (num(t240457) - num(X_101874->v)); })); less(Value(t240458), add(get(G.STOP_1480, NM(123), SITE(150938)), Value(40.0)), 0); }));
}
// free 142703
Value w17203(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101949 = c.fn->held_()[0];   
return ({ const Value t240956 = get(self, NM(522), SITE(151608)); ({ const Value t240957[] = {t_101949}; invoke(t240956, NM(1139), SITE(151609), t240957, uint32_t(1)); }); });
}
// function 142761
Value w17213(const Call& c) { (void)c;   const Value face7_101971 = c.fn->held_()[0]; const Value st6_101922 = c.fn->held_()[1];  Value K2_101975 = c[0]; 
(void)({ const Value t240973 = ({ const Value t240972 = ({ const Value t240971 = ({ Value t240969; t240969 = ({ const Value t240970 = face7_101971; if (t240970.none()) goto L240968; get(t240970, NM(451), SITE(151628)); }); L240968: t240969; }); truthy(t240971) ? t240971 : get(get(get(st6_101922, NM(4), SITE(151629)), NM(104), SITE(151630)), NM(1487), SITE(151631)); }); truthy(t240972) ? t240972 : get(K2_101975, NM(1487), SITE(151632)); }); ({ const Value t240974[] = {({ Obj* t240975 = object(2); copyInto(t240975, K2_101975); t240975->put(NM(660), Value(true)); Value{t240975}; })}; call(t240973, undefined, t240974, uint32_t(1)); }); });
return undefined;
}
// function 143892
Value w17335(const Call& c) { (void)c;   const double W9_102760 = num(c.fn->held_()[0]); const double H7_102761 = num(c.fn->held_()[1]);  Value e2_102768 = c[0]; 
(void)({ const double t242642 = W9_102760; set(e2_102768, NM(29), Value(t242642), SITE(153334)); t242642; });
(void)({ const double t242643 = H7_102761; set(e2_102768, NM(42), Value(t242643), SITE(153335)); t242643; });
return ({ const Value t242644 = e2_102768; ({ const Value t242645[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242644, NM(43), SITE(153336), t242645, uint32_t(2)); }); });
}
// function 145672
Value w17442(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_103168 = c[0]; 
return Value((!truthy(({ const Value t243354 = get(i_103168, NM(1891), SITE(153882)); !truthy(t243354) ? t243354 : Value(!truthy(get(i_103168, NM(1077), SITE(153883)))); })) && ({ Value t243355 = get(i_103168, NM(477), SITE(153884)); less(t243355, Value((num(get(get(self, NM(806), SITE(153885)), NM(103), SITE(153886))) - 55.0)), 1); })));
}
// before 148738
Value w17673(const Call& c) { (void)c;     Value q2_104526 = c[0]; 
return ({ Obj* t246816 = object(14); copyInto(t246816, q2_104526); t246816->put(NM(708), ({ 0.0; undefined; })); t246816->put(NM(605), Value(14.0)); t246816->put(NM(295), Value(0.0)); t246816->put(NM(533), Value(1.0)); t246816->put(NM(641), Value(0.1)); t246816->put(NM(489), Value(0.0)); t246816->put(NM(754), Value(0.0)); t246816->put(NM(534), Value(0.0)); t246816->put(NM(227), Value(0.0)); t246816->put(NM(606), Value(0.0)); t246816->put(NM(613), Value(0.0)); t246816->put(NM(531), Value(900.0)); t246816->put(NM(215), Value(0.0)); Value{t246816}; });
}
// function 148851
Value w17700(const Call& c) { (void)c;   const double k__104576 = num(c.fn->held_()[0]); const Value S44_104577 = c.fn->held_()[1]; const Value o_104583 = c.fn->held_()[2];  Value v_104584 = c[0]; Value i_104585 = c[1]; 
return Value(({ double t247003 = (num(v_104584) * (1.0 - (0.6 * k__104576))); (t247003 + ({ double t247002 = (k__104576 * num(element(S44_104577, i_104585))); (t247002 * (0.45 + ((0.55 * num(element(o_104583, i_104585))) / 230.0))); })); }));
}
// twice 149216
Value f17733(Value f4_104818, bool glowing_104760, Value g_104694) { 
if (!glowing_104760) {
{
(void)({ const Value t248011[] = {Value(0.0)}; call(f4_104818, undefined, t248011, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t248012[] = {Value(1.0)}; call(f4_104818, undefined, t248012, uint32_t(1)); });
(void)({ const Value t248013 = g_104694; ({ const Value t248014[] = {Value(false)}; invoke(t248013, NM(1828), SITE(157980), t248014, uint32_t(1)); }); });
(void)({ const Value t248015[] = {Value(2.0)}; call(f4_104818, undefined, t248015, uint32_t(1)); });
(void)({ const Value t248016 = g_104694; ({ const Value t248017[] = {Value(true)}; invoke(t248016, NM(1828), SITE(157981), t248017, uint32_t(1)); }); });
return undefined;
}
// size 149978
Value w17816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105362 = c[0]; 
Value s2_105363 = get(self, NM(103), SITE(158958));
(void)(px3_105362 = Value(Jround(num(px3_105362))));
if (({ Value t249182 = get(s2_105363, NM(4), SITE(158959)); !equal(t249182, px3_105362); })) {
{
(void)({ const Value t249184 = ({ const Value t249183 = px3_105362; set(s2_105363, NM(140), t249183, SITE(158960)); t249183; }); set(s2_105363, NM(4), t249184, SITE(158961)); t249184; });
(void)({ const double t249185 = 1.0; set(s2_105363, NM(550), Value(t249185), SITE(158962)); t249185; });
(void)({ const bool t249186 = true; set(s2_105363, NM(2579), Value(t249186), SITE(158963)); t249186; });
}
}
return undefined;
}
// plan 151702
Value w17961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106194 = c[0]; 
double d_106195 = ({ Value t251082 = ({ const Value t251081 = get(p_106194, NM(7), SITE(160482)); !t251081.none() ? t251081 : ({ Value t251080 = get(self, NM(7), SITE(160483)); add(t251080, get(p_106194, NM(1630), SITE(160484))); }); }); (num(t251082) - num(get(self, NM(7), SITE(160485)))); }); double f3_106196 = std::fabs(d_106195);
(void)({ const double t251083 = ((d_106195 < 0.0) ? (-1.0) : 1.0); set(p_106194, NM(370), Value(t251083), SITE(160486)); t251083; });
(void)({ const double t251084 = 0.26; set(p_106194, NM(124), Value(t251084), SITE(160487)); t251084; });
(void)({ const double t251085 = 0.0; set(p_106194, NM(1139), Value(t251085), SITE(160488)); t251085; });
(void)({ const double t251086 = f3_106196; set(p_106194, NM(85), Value(t251086), SITE(160489)); t251086; });
if (truthy(get(p_106194, NM(617), SITE(160490)))) {
{
(void)({ const double t251087 = 1.0; set(p_106194, NM(739), Value(t251087), SITE(160491)); t251087; });
return undefined;
}
}
double n3_106197 = Jmax(1.0, std::ceil(((f3_106196 / (G.LONG8_5039 / 2.0)) - 0.12)));
(void)({ const double t251088 = Jmax(0.02, ((f3_106196 / n3_106197) * 2.0)); set(p_106194, NM(207), Value(t251088), SITE(160492)); t251088; });
(void)({ const double t251090 = ({ Value t251089 = get(p_106194, NM(207), SITE(160493)); (num(t251089) / G.LONG8_5039); }); set(p_106194, NM(739), Value(t251090), SITE(160494)); t251090; });
(void)({ const double t251094 = ({ double t251093 = (1.3 * std::sqrt(num(({ const Value t251091[] = {get(p_106194, NM(739), SITE(160495)), Value(0.3), Value(1.05)}; call(G.clamp19_5017, undefined, t251091, uint32_t(3)); })))); (t251093 * num(({ const Value t251092 = get(p_106194, NM(1228), SITE(160496)); truthy(t251092) ? t251092 : Value(1.0); }))); }); set(p_106194, NM(296), Value(t251094), SITE(160497)); t251094; });
(void)({ const double t251095 = n3_106197; set(p_106194, NM(869), Value(t251095), SITE(160498)); t251095; });
return undefined;
}
// busy 152279
Value w17989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(160832)), SITE(160833)), Value(0.0), 1) || !!truthy(get(self, NM(2269), SITE(160834)))) || (!!truthy(get(self, NM(2209), SITE(160835))) && less(get(get(self, NM(2209), SITE(160836)), NM(174), SITE(160837)), Value(3.0), 0))));
}
// suit 152473
Value w18004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t251751 = object(2); copyInto(t251751, get(G.LOOKS5_5056, NM(362), SITE(161139))); copyInto(t251751, ({ const Value t251752[] = {get(self, NM(495), SITE(161140)), ({ const Value t251757 = get(self, NM(1754), SITE(161141)); truthy(t251757) ? t251757 : ({ Value t251754; t251754 = ({ const Value t251756 = ({ const Value t251755[] = {get(self, NM(425), SITE(161142))}; call(G.worn_383, undefined, t251755, uint32_t(1)); }); if (t251756.none()) goto L251753; get(t251756, NM(186), SITE(161143)); }); L251753: t251754; }); })}; call(G.dress_726, undefined, t251752, uint32_t(2)); })); Value{t251751}; });
}
// after 152553
Value w18011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106454 = c[0]; Value t251904 = c[1]; if (t251904.undef()) t251904 = get(self, NM(219), SITE(161219)); Value t_106455 = t251904; Value t251905 = c[2]; if (t251905.undef()) t251905 = Value(false); Value hot3_106456 = t251905; 
Value g_106457 = get(self, NM(3459), SITE(161220)); Value c2_106458 = get(self, NM(2209), SITE(161221)); Value X_106459 = (truthy(c2_106458) ? Value(({ double t251908 = ({ Value t251907 = ({ Value t251906 = get(self, NM(166), SITE(161222)); add(t251906, get(c2_106458, NM(292), SITE(161223))); }); (num(t251907) - num(get(c2_106458, NM(158), SITE(161224)))); }); (t251908 - num(get(g_106457, NM(166), SITE(161225)))); })) : get(self, NM(321), SITE(161226))); double nose2_106460 = ({ Value t251909 = add(X_106459, get(g_106457, NM(166), SITE(161227))); (num(t251909) - num((truthy(c2_106458) ? get(c2_106458, NM(1991), SITE(161228)) : Value(0.0)))); }); bool sober_106461 = less(get(self, NM(702), SITE(161229)), Value(2.0), 0); double home2_106462 = (num(add(X_106459, get(g_106457, NM(394), SITE(161230)))) - 60.0); Value eng_106463 = add(X_106459, get(get(self, NM(186), SITE(161231)), NM(2148), SITE(161232))); bool front7_106464 = (({ Value t251910 = get(get(self, NM(186), SITE(161233)), NM(2148), SITE(161234)); less(t251910, Value((num(get(self, NM(435), SITE(161235))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(161236)), TX(558))); bool modern2_106465 = ({ Value t251911 = get(self, NM(678), SITE(161237)); less(t251911, Value(G.PHONE_5028), 3); }); Value off3_106466 = (truthy(get(self, NM(1087), SITE(161240))) ? listed({({ const Value t251912[] = {({ const Value t251913 = get(self, NM(3458), SITE(161238)); !t251913.none() ? t251913 : Value((num(add(X_106459, get(g_106457, NM(394), SITE(161239)))) - 1.2)); })}; call(G.walk3_5067, undefined, t251912, uint32_t(1)); }), ({ const Value t251914[] = {TX(14034), Value(0.9)}; call(G.act_5071, undefined, t251914, uint32_t(2)); }), ({ const Value t251915[] = {TX(1074)}; call(G.has6_5074, undefined, t251915, uint32_t(1)); }), ({ const Value t251916[] = {Value(20.0), Value(0.5)}; call(G.turn5_5070, undefined, t251916, uint32_t(2)); }), ({ const Value t251917[] = {TX(1072), Value(10000.0)}; call(G.act_5071, undefined, t251917, uint32_t(2)); })}) : listed({({ const Value t251918[] = {Value(home2_106462)}; call(G.walk3_5067, undefined, t251918, uint32_t(1)); })})); bool plane2_106468 = equal(get(self, NM(83), SITE(161241)), TX(558));
Value helm_106469 = listed({({ const Value t251919[] = {TX(14035), Value(1.3)}; call(G.act_5071, undefined, t251919, uint32_t(2)); }), ({ const Value t251920[] = {Value(function(w18013, "", 1, {}, 2))}; call(G.call2_5072, undefined, t251920, uint32_t(1)); })}); Value bye_106470 = listed({f18012(90.0), (less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t251921[] = {TX(14036), Value(2.2)}; call(G.act_5071, undefined, t251921, uint32_t(2)); }) : ({ const Value t251922[] = {TX(1413), Value(2.4)}; call(G.act_5071, undefined, t251922, uint32_t(2)); })), f18012(180.0)}); Value kick_106472 = listed({({ const Value t251923[] = {Value(((num(X_106459) - num(get(g_106457, NM(61), SITE(161242)))) - 0.42))}; call(G.walk3_5067, undefined, t251923, uint32_t(1)); }), f18012(0.0)});
if (truthy(({ const Value t251926 = ({ const Value t251925 = ({ const bool t251924 = equal(get(self, NM(83), SITE(161243)), TX(772)); !t251924 ? Value(t251924) : c2_106458; }); !truthy(t251925) ? t251925 : get(c2_106458, NM(2177), SITE(161244)); }); !truthy(t251926) ? t251926 : Value(!truthy(hot3_106456)); }))) {
{
Value head6_106476 = listed({({ const Value t251927[] = {add(X_106459, Value(1.1))}; call(G.walk3_5067, undefined, t251927, uint32_t(1)); })}); Value n3_106477 = (sober_106461 ? TX(625) : ({ const Value t251928 = self; ({ const Value t251929[] = {TX(1398), listed({listed({Value(4.0), TX(625)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14037)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(1364)}), listed({Value((modern2_106465 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251928, NM(1132), SITE(161245), t251929, uint32_t(2)); }); }));
return ({ const Value t251946 = element(made(SHAPE(2468), {({ Arr* t251930 = array(4); spread(t251930, head6_106476); t251930->push(({ const Value t251931[] = {TX(625), Value(2.0)}; call(G.act_5071, undefined, t251931, uint32_t(2)); })); t251930->push(({ const Value t251932[] = {TX(1442), Value(1.6)}; call(G.act_5071, undefined, t251932, uint32_t(2)); })); spread(t251930, bye_106470); Value{t251930}; }), ({ Arr* t251933 = array(5); spread(t251933, head6_106476); t251933->push(({ const Value t251934[] = {TX(625), Value(1.4)}; call(G.act_5071, undefined, t251934, uint32_t(2)); })); t251933->push(f18012(90.0)); t251933->push(({ const Value t251935[] = {TX(1237), Value(1.3)}; call(G.act_5071, undefined, t251935, uint32_t(2)); })); t251933->push(f18012(180.0)); Value{t251933}; }), ({ Arr* t251936 = array(4); spread(t251936, head6_106476); t251936->push(({ const Value t251937[] = {TX(1568), Value(1.8)}; call(G.act_5071, undefined, t251937, uint32_t(2)); })); t251936->push(({ const Value t251938[] = {TX(500), Value(0.5)}; call(G.act_5071, undefined, t251938, uint32_t(2)); })); spread(t251936, bye_106470); Value{t251936}; }), ({ Arr* t251939 = array(6); spread(t251939, head6_106476); spread(t251939, helm_106469); t251939->push(({ const Value t251940[] = {TX(500), Value(1.0)}; call(G.act_5071, undefined, t251940, uint32_t(2)); })); t251939->push(f18012(90.0)); t251939->push(({ const Value t251941[] = {TX(1413), Value(2.0)}; call(G.act_5071, undefined, t251941, uint32_t(2)); })); t251939->push(f18012(180.0)); Value{t251939}; }), listed({f18012(90.0), ({ const Value t251942[] = {TX(14036), Value(1.8)}; call(G.act_5071, undefined, t251942, uint32_t(2)); }), ({ const Value t251943[] = {TX(1364), Value(1.9)}; call(G.act_5071, undefined, t251943, uint32_t(2)); }), f18012(180.0)}), ({ Arr* t251944 = array(3); spread(t251944, head6_106476); t251944->push(({ const Value t251945[] = {TX(625), Value(1.4)}; call(G.act_5071, undefined, t251945, uint32_t(2)); })); spread(t251944, f18014(5.0)); Value{t251944}; })}), n3_106477); ({ const Value t251947[] = {off3_106466}; invoke(t251946, NM(358), SITE(161246), t251947, uint32_t(1)); }); });
}
}
if (truthy(hot3_106456)) {
{
Value n3_106478 = (sober_106461 ? TX(14038) : ({ const Value t251948 = self; ({ const Value t251949[] = {TX(5319), listed({listed({Value(3.0), TX(14038)}), listed({Value(2.0), TX(14039)}), listed({Value(2.0), TX(14040)}), listed({Value(1.0), TX(1428)})})}; invoke(t251948, NM(1132), SITE(161247), t251949, uint32_t(2)); }); }));
return ({ Arr* t251950 = array(5); t251950->push(({ const Value t251951[] = {Value((truthy(get(self, NM(1087), SITE(161250))) ? (num(add(X_106459, get(g_106457, NM(394), SITE(161248)))) - 1.5) : ({ Value t251953 = add(X_106459, get(g_106457, NM(394), SITE(161249))); (num(t251953) - num(({ const Value t251952[] = {Value(5.5), Value(7.5)}; call(G.between4_4566, undefined, t251952, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5069, undefined, t251951, uint32_t(2)); })); t251950->push(({ const Value t251954[] = {Value(0.0), Value(0.5)}; call(G.turn5_5070, undefined, t251954, uint32_t(2)); })); spread(t251950, element(made(SHAPE(2469), {listed({({ const Value t251955[] = {TX(625), Value(3.0)}; call(G.act_5071, undefined, t251955, uint32_t(2)); }), ({ const Value t251956[] = {TX(1442), Value(2.0)}; call(G.act_5071, undefined, t251956, uint32_t(2)); }), ({ const Value t251957[] = {TX(14041), Value(6.0)}; call(G.act_5071, undefined, t251957, uint32_t(2)); })}), listed({({ const Value t251958[] = {TX(14039), Value(4.0)}; call(G.act_5071, undefined, t251958, uint32_t(2)); }), ({ const Value t251959[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t251959, uint32_t(2)); }), ({ const Value t251960[] = {TX(14041), Value(4.0)}; call(G.act_5071, undefined, t251960, uint32_t(2)); })}), listed({({ const Value t251961[] = {TX(14040), Value(3.4)}; call(G.act_5071, undefined, t251961, uint32_t(2)); }), ({ const Value t251962[] = {TX(625), Value(5.0)}; call(G.act_5071, undefined, t251962, uint32_t(2)); })}), listed({({ const Value t251963[] = {TX(625), Value(8.0)}; call(G.act_5071, undefined, t251963, uint32_t(2)); }), ({ const Value t251964[] = {TX(1428), Value(2.4)}; call(G.act_5071, undefined, t251964, uint32_t(2)); }), ({ const Value t251965[] = {TX(500), Value(1.0)}; call(G.act_5071, undefined, t251965, uint32_t(2)); })})}), n3_106478)); spread(t251950, bye_106470); spread(t251950, off3_106466); Value{t251950}; });
}
}
if (truthy(c2_106458)) {
{
Value n3_106479 = (sober_106461 ? TX(14042) : ({ const Value t251966 = self; ({ const Value t251967[] = {add(TX(13563), get(c2_106458, NM(2177), SITE(161251))), (truthy(get(c2_106458, NM(2177), SITE(161254))) ? listed({listed({Value(4.0), TX(14042)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(14037)}), listed({Value(1.4), TX(14039)}), listed({Value((modern2_106465 ? 2.0 : 0.0)), TX(498)}), listed({Value(0.6), TX(1364)}), listed({Value(((less(get(c2_106458, NM(203), SITE(161252)), Value(0.35), 1) && equal(get(self, NM(83), SITE(161253)), TX(2743))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14043)}), listed({Value(3.0), TX(14042)}), listed({Value(1.0), TX(14037)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(1364)})}))}; invoke(t251966, NM(1132), SITE(161255), t251967, uint32_t(2)); }); })); Value to2_106480 = ({ const Value t251968[] = {Value((nose2_106460 - (plane2_106468 ? 1.9 : 0.75)))}; call(G.walk3_5067, undefined, t251968, uint32_t(1)); });
return ({ const Value t252000 = element(made(SHAPE(2470), {({ Arr* t251969 = array(4); t251969->push(to2_106480); t251969->push(({ const Value t251970[] = {TX(625), Value(2.0)}; call(G.act_5071, undefined, t251970, uint32_t(2)); })); t251969->push(({ const Value t251971[] = {TX(1442), Value(1.8)}; call(G.act_5071, undefined, t251971, uint32_t(2)); })); spread(t251969, bye_106470); Value{t251969}; }), listed({to2_106480, ({ const Value t251972[] = {TX(1568), Value(1.8)}; call(G.act_5071, undefined, t251972, uint32_t(2)); }), ({ const Value t251973[] = {TX(500), Value(0.4)}; call(G.act_5071, undefined, t251973, uint32_t(2)); }), f18012(90.0), ({ const Value t251974[] = {TX(1261), Value(1.4)}; call(G.act_5071, undefined, t251974, uint32_t(2)); }), f18012(180.0)}), listed({to2_106480, ({ const Value t251975[] = {TX(625), Value(1.5)}; call(G.act_5071, undefined, t251975, uint32_t(2)); }), f18012(90.0), ({ const Value t251976[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t251976, uint32_t(2)); }), f18012(180.0)}), ({ Arr* t251977 = array(4); t251977->push(to2_106480); t251977->push(({ const Value t251978[] = {TX(1568), Value(2.2)}; call(G.act_5071, undefined, t251978, uint32_t(2)); })); t251977->push(({ const Value t251979[] = {TX(14033), Value(2.0)}; call(G.act_5071, undefined, t251979, uint32_t(2)); })); spread(t251977, bye_106470); Value{t251977}; }), ({ Arr* t251980 = array(5); spread(t251980, kick_106472); t251980->push(({ const Value t251981[] = {TX(625), Value(1.2)}; call(G.act_5071, undefined, t251981, uint32_t(2)); })); t251980->push(({ const Value t251982[] = {TX(1212), Value(1.05)}; call(G.act_5071, undefined, t251982, uint32_t(2)); })); t251980->push((less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t251983[] = {TX(1741), Value(1.6)}; call(G.act_5071, undefined, t251983, uint32_t(2)); }) : ({ const Value t251984[] = {TX(14041), Value(1.6)}; call(G.act_5071, undefined, t251984, uint32_t(2)); }))); t251980->push(f18012(180.0)); Value{t251980}; }), ({ Arr* t251985 = array(6); t251985->push(to2_106480); spread(t251985, helm_106469); t251985->push(({ const Value t251986[] = {TX(500), Value(1.4)}; call(G.act_5071, undefined, t251986, uint32_t(2)); })); t251985->push(f18012(90.0)); t251985->push(({ const Value t251987[] = {TX(1413), Value(1.8)}; call(G.act_5071, undefined, t251987, uint32_t(2)); })); t251985->push(f18012(180.0)); Value{t251985}; }), ({ Arr* t251988 = array(4); t251988->push(to2_106480); t251988->push(({ const Value t251989[] = {TX(14037), Value(2.4)}; call(G.act_5071, undefined, t251989, uint32_t(2)); })); t251988->push(({ const Value t251990[] = {TX(500), Value(0.4)}; call(G.act_5071, undefined, t251990, uint32_t(2)); })); spread(t251988, bye_106470); Value{t251988}; }), listed({to2_106480, ({ const Value t251991[] = {TX(14039), Value(2.6)}; call(G.act_5071, undefined, t251991, uint32_t(2)); }), ({ const Value t251992[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t251992, uint32_t(2)); }), f18012(180.0)}), ({ Arr* t251993 = array(5); t251993->push(to2_106480); t251993->push(({ const Value t251994[] = {TX(625), Value(1.4)}; call(G.act_5071, undefined, t251994, uint32_t(2)); })); t251993->push(f18012(180.0)); t251993->push(({ const Value t251995[] = {Value((-1.6))}; call(G.stroll_5068, undefined, t251995, uint32_t(1)); })); spread(t251993, f18014(6.0)); Value{t251993}; }), listed({f18012(90.0), ({ const Value t251996[] = {TX(14036), Value(2.0)}; call(G.act_5071, undefined, t251996, uint32_t(2)); }), ({ const Value t251997[] = {TX(1364), Value(2.0)}; call(G.act_5071, undefined, t251997, uint32_t(2)); }), f18012(180.0)}), listed({to2_106480, ({ const Value t251998[] = {TX(625), Value(1.6)}; call(G.act_5071, undefined, t251998, uint32_t(2)); }), ({ const Value t251999[] = {Value(function(w18015, "", 1, {self}, 2))}; call(G.call2_5072, undefined, t251999, uint32_t(1)); })})}), n3_106479); ({ const Value t252001[] = {off3_106466}; invoke(t252000, NM(358), SITE(161256), t252001, uint32_t(1)); }); });
}
}
if (equal(why_106454, TX(14044))) {
{
Value n3_106482 = (sober_106461 ? TX(1140) : ({ const Value t252002 = self; ({ const Value t252003[] = {TX(14044), listed({listed({Value(3.0), TX(1140)}), listed({Value(2.0), TX(1564)}), listed({Value(2.0), TX(1212)}), listed({Value((modern2_106465 ? 1.0 : 0.0)), TX(498)})})}; invoke(t252002, NM(1132), SITE(161257), t252003, uint32_t(2)); }); })); Value take3_106483 = listed({({ const Value t252004[] = {Value((num(add(X_106459, get(g_106457, NM(394), SITE(161258)))) - 0.35))}; call(G.walk3_5067, undefined, t252004, uint32_t(1)); }), f18012(0.0), ({ const Value t252005[] = {TX(1735), Value(1.3)}; call(G.act_5071, undefined, t252005, uint32_t(2)); }), ({ const Value t252006[] = {TX(1140)}; call(G.has6_5074, undefined, t252006, uint32_t(1)); })});
return ({ const Value t252019 = element(made(SHAPE(2471), {({ Arr* t252007 = array(2); spread(t252007, take3_106483); t252007->push(({ const Value t252008[] = {TX(500), Value(0.5)}; call(G.act_5071, undefined, t252008, uint32_t(2)); })); Value{t252007}; }), ({ Arr* t252009 = array(5); spread(t252009, take3_106483); t252009->push(({ const Value t252010[] = {TX(1140), Value(1.8)}; call(G.act_5071, undefined, t252010, uint32_t(2)); })); t252009->push(f18012(90.0)); t252009->push(({ const Value t252011[] = {TX(1237), Value(1.3)}; call(G.act_5071, undefined, t252011, uint32_t(2)); })); t252009->push(f18012(180.0)); Value{t252009}; }), ({ Arr* t252012 = array(4); spread(t252012, kick_106472); t252012->push(({ const Value t252013[] = {TX(1212), Value(1.05)}; call(G.act_5071, undefined, t252013, uint32_t(2)); })); t252012->push(({ const Value t252014[] = {TX(1442), Value(1.5)}; call(G.act_5071, undefined, t252014, uint32_t(2)); })); spread(t252012, take3_106483); Value{t252012}; }), ({ Arr* t252015 = array(4); spread(t252015, take3_106483); t252015->push(({ const Value t252016[] = {TX(498)}; call(G.has6_5074, undefined, t252016, uint32_t(1)); })); t252015->push(({ const Value t252017[] = {TX(498), Value(4.0)}; call(G.act_5071, undefined, t252017, uint32_t(2)); })); t252015->push(({ const Value t252018[] = {TX(1140)}; call(G.has6_5074, undefined, t252018, uint32_t(1)); })); Value{t252015}; })}), n3_106482); ({ const Value t252020[] = {off3_106466}; invoke(t252019, NM(358), SITE(161259), t252020, uint32_t(1)); }); });
}
}
if (equal(why_106454, TX(1563))) {
{
bool lid6_106484 = (front7_106464 && (equal(get(self, NM(83), SITE(161260)), TX(2743)) || equal(get(self, NM(83), SITE(161261)), TX(766)))); Value at19_106485 = ({ const Value t252021[] = {Value((front7_106464 ? (num(eng_106463) - 0.75) : (num(eng_106463) - 0.2)))}; call(G.walk3_5067, undefined, t252021, uint32_t(1)); }); Value open11_106486 = listed({at19_106485, f18012(0.0), ({ const Value t252022[] = {TX(1735), Value(0.9)}; call(G.act_5071, undefined, t252022, uint32_t(2)); }), ({ const Value t252023[] = {Value(function(w18016, "", 0, {Value(lid6_106484), self}, 2))}; call(G.call2_5072, undefined, t252023, uint32_t(1)); })}); Value n3_106487 = (sober_106461 ? TX(625) : ({ const Value t252024 = self; ({ const Value t252025[] = {TX(1563), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(5319)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14039)}), listed({Value(1.0), TX(14037)}), listed({Value(((lid6_106484 && less(get(self, NM(678), SITE(161262)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8150)}), listed({Value((modern2_106465 ? 1.5 : 0.0)), TX(498)})})}; invoke(t252024, NM(1132), SITE(161263), t252025, uint32_t(2)); }); }));
return ({ const Value t252049 = element(made(SHAPE(2472), {({ Arr* t252026 = array(8); spread(t252026, open11_106486); t252026->push(({ const Value t252027[] = {TX(625), Value(1.6)}; call(G.act_5071, undefined, t252027, uint32_t(2)); })); t252026->push(({ const Value t252028[] = {Value(function(w18017, "", 0, {self}, 2))}; call(G.call2_5072, undefined, t252028, uint32_t(1)); })); t252026->push(({ const Value t252029[] = {TX(625), Value(0.25)}; call(G.act_5071, undefined, t252029, uint32_t(2)); })); t252026->push(({ const Value t252030[] = {Value(function(w18018, "", 0, {self}, 2))}; call(G.call2_5072, undefined, t252030, uint32_t(1)); })); t252026->push(({ const Value t252031[] = {TX(14039), Value(1.5)}; call(G.act_5071, undefined, t252031, uint32_t(2)); })); t252026->push(({ const Value t252032[] = {TX(1741), Value(1.3)}; call(G.act_5071, undefined, t252032, uint32_t(2)); })); spread(t252026, bye_106470); Value{t252026}; }), ({ Arr* t252033 = array(4); spread(t252033, open11_106486); t252033->push(({ const Value t252034[] = {TX(625), Value(2.2)}; call(G.act_5071, undefined, t252034, uint32_t(2)); })); t252033->push(({ const Value t252035[] = {TX(1442), Value(1.8)}; call(G.act_5071, undefined, t252035, uint32_t(2)); })); spread(t252033, bye_106470); Value{t252033}; }), ({ Arr* t252036 = array(4); spread(t252036, open11_106486); t252036->push(({ const Value t252037[] = {TX(5319), Value(2.4)}; call(G.act_5071, undefined, t252037, uint32_t(2)); })); t252036->push(({ const Value t252038[] = {TX(625), Value(1.4)}; call(G.act_5071, undefined, t252038, uint32_t(2)); })); t252036->push(f18012(180.0)); Value{t252036}; }), ({ Arr* t252039 = array(5); spread(t252039, open11_106486); t252039->push(({ const Value t252040[] = {TX(625), Value(1.4)}; call(G.act_5071, undefined, t252040, uint32_t(2)); })); t252039->push(f18012(90.0)); t252039->push(({ const Value t252041[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t252041, uint32_t(2)); })); t252039->push(f18012(180.0)); Value{t252039}; }), ({ Arr* t252042 = array(4); t252042->push(at19_106485); t252042->push(f18012(0.0)); t252042->push(({ const Value t252043[] = {TX(14039), Value(2.4)}; call(G.act_5071, undefined, t252043, uint32_t(2)); })); spread(t252042, bye_106470); Value{t252042}; }), listed({at19_106485, f18012(0.0), ({ const Value t252044[] = {TX(625), Value(1.5)}; call(G.act_5071, undefined, t252044, uint32_t(2)); }), ({ const Value t252045[] = {TX(14037), Value(2.4)}; call(G.act_5071, undefined, t252045, uint32_t(2)); }), f18012(180.0)}), ({ Arr* t252046 = array(5); spread(t252046, open11_106486); t252046->push(({ const Value t252047[] = {TX(5319), Value(1.4)}; call(G.act_5071, undefined, t252047, uint32_t(2)); })); t252046->push(f18012(180.0)); t252046->push(({ const Value t252048[] = {Value((-1.5))}; call(G.stroll_5068, undefined, t252048, uint32_t(1)); })); spread(t252046, f18014(6.0)); Value{t252046}; })}), n3_106487); ({ const Value t252050[] = {off3_106466}; invoke(t252049, NM(358), SITE(161264), t252050, uint32_t(1)); }); });
}
}
if (equal(why_106454, TX(178))) {
{
Value m3_106488 = ({ const Value t252051[] = {Value((num(add(X_106459, Value((num(get(self, NM(435), SITE(161265))) * 0.45)))) - 0.4))}; call(G.walk3_5067, undefined, t252051, uint32_t(1)); }); Value n3_106489 = (sober_106461 ? TX(1568) : ({ const Value t252052 = self; ({ const Value t252053[] = {TX(178), listed({listed({Value((truthy(({ const Value t252054 = get(self, NM(476), SITE(161266)); !truthy(t252054) ? t252054 : Value(equal(get(get(self, NM(476), SITE(161267)), NM(1225), SITE(161268)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2784)}), listed({Value(3.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(14041)})})}; invoke(t252052, NM(1132), SITE(161269), t252053, uint32_t(2)); }); }));
return ({ const Value t252069 = element(made(SHAPE(2473), {listed({({ const Value t252055[] = {TX(625), Value(0.8)}; call(G.act_5071, undefined, t252055, uint32_t(2)); }), ({ const Value t252056[] = {Value(function(w18019, "", 1, {self}, 2))}; call(G.call2_5072, undefined, t252056, uint32_t(1)); })}), ({ Arr* t252057 = array(6); t252057->push(m3_106488); t252057->push(f18012(0.0)); t252057->push(({ const Value t252058[] = {TX(1568), Value(2.6)}; call(G.act_5071, undefined, t252058, uint32_t(2)); })); t252057->push(({ const Value t252059[] = {TX(500), Value(0.4)}; call(G.act_5071, undefined, t252059, uint32_t(2)); })); t252057->push(({ const Value t252060[] = {TX(1442), Value(1.5)}; call(G.act_5071, undefined, t252060, uint32_t(2)); })); spread(t252057, bye_106470); Value{t252057}; }), ({ Arr* t252061 = array(4); spread(t252061, kick_106472); t252061->push(({ const Value t252062[] = {TX(1212), Value(1.05)}; call(G.act_5071, undefined, t252062, uint32_t(2)); })); t252061->push(({ const Value t252063[] = {TX(1741), Value(1.3)}; call(G.act_5071, undefined, t252063, uint32_t(2)); })); t252061->push(f18012(180.0)); Value{t252061}; }), listed({m3_106488, f18012(0.0), ({ const Value t252064[] = {TX(1568), Value(1.6)}; call(G.act_5071, undefined, t252064, uint32_t(2)); }), f18012(90.0), ({ const Value t252065[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t252065, uint32_t(2)); }), f18012(180.0)}), listed({({ const Value t252066[] = {Value((num(add(X_106459, get(g_106457, NM(394), SITE(161270)))) - 0.6))}; call(G.walk3_5067, undefined, t252066, uint32_t(1)); }), f18012(0.0), ({ const Value t252067[] = {TX(14041), Value(3.0)}; call(G.act_5071, undefined, t252067, uint32_t(2)); }), ({ const Value t252068[] = {TX(625), Value(1.5)}; call(G.act_5071, undefined, t252068, uint32_t(2)); }), f18012(180.0)})}), n3_106489); ({ const Value t252070[] = {off3_106466}; invoke(t252069, NM(358), SITE(161271), t252070, uint32_t(1)); }); });
}
}
if (equal(why_106454, TX(11934))) {
{
Value b_106491 = ({ const Value t252071 = get(self, NM(2259), SITE(161272)); !truthy(t252071) ? t252071 : get(get(self, NM(2259), SITE(161273)), NM(81), SITE(161274)); }); Value wx_106492 = listed({({ const Value t252072[] = {Value((num(add(X_106459, Value((truthy(b_106491) ? ({ Value t252073 = get(g_106457, NM(149), SITE(161275)); (num(t252073) - num(get(g_106457, NM(3463), SITE(161276)))); }) : ({ Value t252074 = get(g_106457, NM(148), SITE(161277)); (num(t252074) - num(get(g_106457, NM(61), SITE(161278)))); }))))) - 0.42))}; call(G.walk3_5067, undefined, t252072, uint32_t(1)); }), f18012(0.0)}); Value n3_106493 = (sober_106461 ? TX(625) : ({ const Value t252075 = self; ({ const Value t252076[] = {TX(11934), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1568)}), listed({Value(1.0), TX(1237)})})}; invoke(t252075, NM(1132), SITE(161279), t252076, uint32_t(2)); }); }));
return ({ const Value t252090 = element(made(SHAPE(2474), {({ Arr* t252077 = array(4); spread(t252077, wx_106492); t252077->push(({ const Value t252078[] = {TX(625), Value(2.0)}; call(G.act_5071, undefined, t252078, uint32_t(2)); })); t252077->push(({ const Value t252079[] = {TX(1442), Value(1.5)}; call(G.act_5071, undefined, t252079, uint32_t(2)); })); spread(t252077, bye_106470); Value{t252077}; }), ({ Arr* t252080 = array(4); spread(t252080, wx_106492); t252080->push(({ const Value t252081[] = {TX(1212), Value(1.05)}; call(G.act_5071, undefined, t252081, uint32_t(2)); })); t252080->push(({ const Value t252082[] = {TX(625), Value(1.6)}; call(G.act_5071, undefined, t252082, uint32_t(2)); })); t252080->push(f18012(180.0)); Value{t252080}; }), ({ Arr* t252083 = array(4); spread(t252083, wx_106492); t252083->push(({ const Value t252084[] = {TX(1568), Value(2.4)}; call(G.act_5071, undefined, t252084, uint32_t(2)); })); t252083->push(({ const Value t252085[] = {TX(14033), Value(1.6)}; call(G.act_5071, undefined, t252085, uint32_t(2)); })); t252083->push(f18012(180.0)); Value{t252083}; }), ({ Arr* t252086 = array(6); spread(t252086, wx_106492); t252086->push(({ const Value t252087[] = {TX(625), Value(1.0)}; call(G.act_5071, undefined, t252087, uint32_t(2)); })); t252086->push(f18012(90.0)); t252086->push(({ const Value t252088[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t252088, uint32_t(2)); })); t252086->push(({ const Value t252089[] = {TX(1413), Value(1.6)}; call(G.act_5071, undefined, t252089, uint32_t(2)); })); t252086->push(f18012(180.0)); Value{t252086}; })}), n3_106493); ({ const Value t252091[] = {off3_106466}; invoke(t252090, NM(358), SITE(161280), t252091, uint32_t(1)); }); });
}
}
if (equal(why_106454, TX(5327))) {
return ({ Arr* t252092 = array(7); t252092->push(({ const Value t252093[] = {Value((num(get(self, NM(101), SITE(161281))) - 0.55))}; call(G.walk3_5067, undefined, t252093, uint32_t(1)); })); t252092->push(({ const Value t252094[] = {TX(625), Value(1.4)}; call(G.act_5071, undefined, t252094, uint32_t(2)); })); t252092->push(f18012(90.0)); t252092->push(({ const Value t252095[] = {TX(296), Value(2.6)}; call(G.act_5071, undefined, t252095, uint32_t(2)); })); t252092->push(({ const Value t252096[] = {TX(1413), Value(2.0)}; call(G.act_5071, undefined, t252096, uint32_t(2)); })); t252092->push(f18012(180.0)); spread(t252092, off3_106466); Value{t252092}; });
}
return ({ Arr* t252097 = array(2); spread(t252097, bye_106470); spread(t252097, off3_106466); Value{t252097}; });
}
// cheer 153654
Value w18074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107029 = get(self, NM(404), SITE(162854));
return (truthy(f3_107029) ? made(SHAPE(2479), {Value(({ Value t253780 = ({ const Value t253778[] = {Value((num(get(f3_107029, NM(174), SITE(162855))) * 3.0))}; call(G.ease10_5019, undefined, t253778, uint32_t(1)); }); (num(t253780) * (1.0 - num(({ const Value t253779[] = {Value(((num(get(f3_107029, NM(174), SITE(162856))) * 3.0) - 11.0))}; call(G.ease10_5019, undefined, t253779, uint32_t(1)); })))); })), Value((equal(get(f3_107029, NM(83), SITE(162858)), TX(1413)) ? std::sin((({ Value t253781 = get(f3_107029, NM(174), SITE(162857)); (num(t253781) * G.TAU63_5012); }) * 1.6)) : 0.0)), Value((equal(get(f3_107029, NM(83), SITE(162860)), TX(14032)) ? (std::sin((({ Value t253782 = get(f3_107029, NM(174), SITE(162859)); (num(t253782) * G.TAU63_5012); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_107029, NM(83), SITE(162861)), TX(14032)))}) : null);
}
// helm 153658
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_107030 = ({ Value t253783 = G.ART2_708; element(t253783, get(self, NM(495), SITE(162862))); });
return ({ const Value t253785 = ({ const Value t253784 = get(a2_107030, NM(281), SITE(162863)); truthy(t253784) ? t253784 : get(a2_107030, NM(1782), SITE(162864)); }); truthy(t253785) ? t253785 : listed({element(get(self, NM(801), SITE(162865)), 0.0), get(get(self, NM(3459), SITE(162866)), NM(227), SITE(162867))}); });
}
// function 154409
Value w18124(const Call& c) { (void)c;   const Value k_107459 = c.fn->held_()[0];  Value n3_107460 = c[0]; 
return Value((num(n3_107460) * num(k_107459)));
}
// clamp21 154703
Value w18140(const Call& c) { (void)c;     Value x_107608 = c[0]; Value t255249 = c[1]; if (t255249.undef()) t255249 = Value(0.0); Value a2_107609 = t255249; Value t255250 = c[2]; if (t255250.undef()) t255250 = Value(1.0); Value b_107610 = t255250; 
return (less(x_107608, a2_107609, 0) ? a2_107609 : (less(x_107608, b_107610, 1) ? b_107610 : x_107608));
}
// mark2 156655
Value w18359(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108401 = c[0]; Value b_108402 = c[1]; 
(void)({ const Value t257903 = b_108402; set(a2_108401, NM(2041), t257903, SITE(166844)); t257903; });
(void)({ const Value t257904 = a2_108401; set(b_108402, NM(2041), t257904, SITE(166845)); t257904; });
(void)({ const Value t257906 = ({ const Value t257905 = G.T4_5201; set(b_108402, NM(2042), t257905, SITE(166846)); t257905; }); set(a2_108401, NM(2042), t257906, SITE(166847)); t257906; });
return undefined;
}
// gap 158139
Value w18455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108919 = c[0]; Value y_108920 = c[1]; Value t_108921 = c[2]; Value d_108922 = c[3]; Value u_108923 = c[4]; 
Value air_108924 = get(get(self, NM(846), SITE(168191)), NM(756), SITE(168192));
{ double i_108925 = 0.0;
for (; ({ double t259360 = i_108925; less(Value(t259360), get(H7_108919, NM(126), SITE(168193)), 0); }); (i_108925 = (i_108925 + 1.0))) {
{
Value b_108926 = ({ Value t259361 = get(H7_108919, NM(292), SITE(168194)); element(t259361, i_108925); });
if (equal(b_108926, self)) {
continue;
}
Value by3_108927 = (truthy(({ const Value t259364 = get(b_108926, NM(3926), SITE(168198)); !truthy(t259364) ? t259364 : Value(!truthy(({ const Value t259363 = get(b_108926, NM(1062), SITE(168199)); truthy(t259363) ? t259363 : get(b_108926, NM(1611), SITE(168200)); }))); })) ? get(b_108926, NM(792), SITE(168195)) : ({ const Value t259362 = get(b_108926, NM(428), SITE(168196)); !t259362.none() ? t259362 : get(b_108926, NM(8), SITE(168197)); }));
if (({ double t259366 = std::fabs((num(by3_108927) - num(y_108920))); (t259366 > ((num(({ Value t259365 = get(b_108926, NM(4), SITE(168201)); add(t259365, get(self, NM(4), SITE(168202))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108928 = ({ const Value t259367[] = {b_108926, u_108923}; call(G.paceOf_5290, undefined, t259367, uint32_t(2)); }); double e_108929 = (({ double t259369 = ({ Value t259368 = get(b_108926, NM(103), SITE(168203)); (num(t259368) - num(get(self, NM(103), SITE(168204)))); }); (t259369 + (num(w_108928) * num(t_108921))); }) - num(d_108922)); double L5_108930 = (num(({ Value t259370 = get(b_108926, NM(85), SITE(168205)); add(t259370, get(self, NM(85), SITE(168206))); })) / 2.0);
if (((e_108929 > ((-L5_108930) - num(air_108924))) && less(Value(e_108929), ({ Value t259371 = add(Value(L5_108930), air_108924); add(t259371, Value((Jmax(0.0, (num(u_108923) - num(w_108928))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// at16 159911
Value w18642(const Call& c) { (void)c;     Value e_109533 = c[0]; Value r4_109534 = restArgs(c, 1); 
return Value((truthy(({ const Value t261739 = r4_109534; ({ const Value t261740[] = {get(e_109533, NM(650), SITE(170691))}; invoke(t261739, NM(443), SITE(170692), t261740, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160310
Value w18962(const Call& c) { (void)c;     Value e_109867 = c[0]; 
return Value((({ Value t263859 = ({ Value t263856 = ({ const Value t263852 = e_109867; ({ const Value t263853[] = {TX(646), TX(496)}; invoke(t263852, NM(81), SITE(171739), t263853, uint32_t(2)); }); }); add(t263856, Value((0.45 * num(({ const Value t263854 = e_109867; ({ const Value t263855[] = {TX(1966), TX(3653)}; invoke(t263854, NM(81), SITE(171740), t263855, uint32_t(2)); }); }))))); }); (num(t263859) * num(({ const Value t263857 = e_109867; ({ const Value t263858[] = {Value(6.0), Value(14.0)}; invoke(t263857, NM(651), SITE(171741), t263858, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160333
Value w18984(const Call& c) { (void)c;     Value e_109889 = c[0]; 
return Value((({ double t264016 = ({ Value t264013 = ({ const Value t264010 = e_109889; ({ const Value t264011[] = {TX(14445)}; invoke(t264010, NM(81), SITE(171823), t264011, uint32_t(1)); }); }); (num(t264013) * num(({ Value t264012 = get(e_109889, NM(4076), SITE(171824)); add(t264012, Value((0.3 * num(get(e_109889, NM(607), SITE(171825)))))); }))); }); (t264016 * num(({ const Value t264014 = e_109889; ({ const Value t264015[] = {Value(90.0), Value(170.0)}; invoke(t264014, NM(678), SITE(171826), t264015, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160453
Value w19027(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_109957 = c.fn->held_()[0]; const Value r4_109958 = c.fn->held_()[1];  Value i_109959 = c[0]; 
return Value((equal(get(i_109959, NM(478), SITE(172088)), what_109957) && less(Value(({ double t264418 = ({ Value t264417 = get(i_109959, NM(103), SITE(172089)); (num(t264417) - num(get(self, NM(1912), SITE(172090)))); }); Jhypot(t264418, num(get(i_109959, NM(493), SITE(172091)))); })), r4_109958, 0)));
}
// function 160750
Value w19068(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110122 = c[0]; 
return ({ const Value t265036 = ({ Value t265033 = G.CHURCH2_5372; element(t265033, get(i_110122, NM(478), SITE(172680))); }); !truthy(t265036) ? t265036 : Value((({ double t265035 = ({ Value t265034 = get(i_110122, NM(103), SITE(172681)); (num(t265034) - num(get(self, NM(1912), SITE(172682)))); }); Jhypot(t265035, num(get(i_110122, NM(493), SITE(172683)))); }) < 2400.0)); });
}
// dirt 164105
Value w19433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111628 = ({ Value t270029 = G.SITES_4394; element(t270029, ({ const Value t270028 = get(self, NM(4181), SITE(177126)); truthy(t270028) ? t270028 : ({ Value t270027 = G.LANDS3_4395; element(t270027, ({ const Value t270026 = get(get(self, NM(3860), SITE(177127)), NM(80), SITE(177128)); !t270026.none() ? t270026 : ({ Value t270023; t270023 = ({ const Value t270025 = ({ const Value t270024 = get(get(self, NM(3860), SITE(177129)), NM(500), SITE(177130)); if (t270024.none()) goto L270022; get(t270024, NM(104), SITE(177131)); }); if (t270025.none()) goto L270022; get(t270025, NM(80), SITE(177132)); }); L270022: t270023; }); })); }); })); });
return (truthy(({ Value t270035; t270035 = ({ const Value t270036 = S44_111628; if (t270036.none()) goto L270034; get(t270036, NM(93), SITE(177136)); }); L270034: t270035; })) ? ({ const Value t270032 = ({ const Value t270030[] = {({ const Value t270031[] = {get(S44_111628, NM(168), SITE(177133)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111628, NM(749), SITE(177134)), TX(2605)) ? 0.72 : 0.26))}; call(G.mixc3_2567, undefined, t270031, uint32_t(3)); })}; call(G.css2_2566, undefined, t270030, uint32_t(1)); }); ({ const Value t270033[] = {regex(TX(14624), ""), Value(function(w19434, "", 4, {}, 2))}; invoke(t270032, NM(1659), SITE(177135), t270033, uint32_t(2)); }); }) : null);
}
// tone3 164309
Value f19469(Value q2_111814, Value a2_111815, Value L5_111790, Value lit8_111794, double hazy2_111798) { Globals& G = *now_; if (missing(a2_111815)) a2_111815 = Value(0.0); 
return ({ const Value t270590[] = {({ const Value t270591[] = {({ const Value t270592[] = {({ const Value t270593 = L5_111790; ({ const Value t270594[] = {q2_111814}; invoke(t270593, NM(193), SITE(177631), t270594, uint32_t(1)); }); }), q2_111814, Value((0.42 * num(lit8_111794)))}; call(G.mixc3_2567, undefined, t270592, uint32_t(3)); }), get(L5_111790, NM(579), SITE(177632)), ({ const Value t270595[] = {add(Value(hazy2_111798), a2_111815)}; call(G.clamp4_264, undefined, t270595, uint32_t(1)); })}; call(G.mixc3_2567, undefined, t270591, uint32_t(3)); })}; call(G.css2_2566, undefined, t270590, uint32_t(1)); });
}
Value w19469(const Call& c) { (void)c; const Value L5_111790 = c.fn->held_()[0]; const Value lit8_111794 = c.fn->held_()[1]; const double hazy2_111798 = num(c.fn->held_()[2]); return Value(f19469(c[0], c[1], L5_111790, lit8_111794, hazy2_111798)); }
// function 164352
Value w19472(const Call& c) { (void)c;   const Value q__111834 = c.fn->held_()[0];  Value p_111843 = c[0]; 
return ({ const Value t270602 = p_111843; ({ const Value t270603[] = {q__111834}; invoke(t270602, NM(16), SITE(177636), t270603, uint32_t(1)); }); });
}
// esc2 165331
Value w19576(const Call& c) { (void)c;     Value s2_112396 = c[0]; 
return ({ const Value t271594 = Value(toStr(s2_112396)); ({ const Value t271595[] = {regex(TX(14134), "g"), Value(function(w19577, "", 1, {}, 2))}; invoke(t271594, NM(1659), SITE(178488), t271595, uint32_t(2)); }); });
}
// step 166209
Value w19644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_112730 = c[0]; Value st6_112731 = c[1]; 
Value T6_112732 = get(self, NM(790), SITE(179582)); Value w_112733 = get(T6_112732, NM(4), SITE(179583)); Value N8_112734 = get(H7_112730, NM(219), SITE(179584)); Value dt_112735 = ({ const Value t272686[] = {Value(({ Value t272688 = get(st6_112731, NM(502), SITE(179585)); (num(t272688) - num(({ const Value t272687 = get(T6_112732, NM(502), SITE(179586)); !t272687.none() ? t272687 : get(st6_112731, NM(502), SITE(179587)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t272686, uint32_t(3)); }); Value l_112736 = get(self, NM(117), SITE(179588));
(void)({ const Value t272689 = get(st6_112731, NM(502), SITE(179589)); set(T6_112732, NM(502), t272689, SITE(179590)); t272689; });
(void)({ const Value t272690 = get(st6_112731, NM(103), SITE(179591)); set(T6_112732, NM(103), t272690, SITE(179592)); t272690; });
(void)({ const Value t272692 = ({ const Value t272691 = get(st6_112731, NM(296), SITE(179593)); set(T6_112732, NM(429), t272691, SITE(179594)); t272691; }); set(T6_112732, NM(296), t272692, SITE(179595)); t272692; });
(void)({ const Value t272694 = ({ const Value t272693 = get(st6_112731, NM(702), SITE(179596)); !t272693.none() ? t272693 : Value(0.0); }); set(T6_112732, NM(702), t272694, SITE(179597)); t272694; });
(void)({ const Value t272696 = ({ const Value t272695 = get(st6_112731, NM(85), SITE(179598)); truthy(t272695) ? t272695 : Value(4.6); }); set(T6_112732, NM(85), t272696, SITE(179599)); t272696; });
(void)({ const Value t272697 = get(st6_112731, NM(83), SITE(179600)); set(T6_112732, NM(83), t272697, SITE(179601)); t272697; });
(void)({ const bool t272698 = equal(get(st6_112731, NM(83), SITE(179602)), Value(15.0)); set(T6_112732, NM(834), Value(t272698), SITE(179603)); t272698; });
(void)({ const bool t272699 = !!truthy(get(st6_112731, NM(442), SITE(179604))); set(T6_112732, NM(3092), Value(t272699), SITE(179605)); t272699; });
(void)({ const double t272701 = Jmax(0.0, num(({ const Value t272700 = get(st6_112731, NM(224), SITE(179606)); truthy(t272700) ? t272700 : Value(0.0); }))); set(T6_112732, NM(224), Value(t272701), SITE(179607)); t272701; });
(void)({ const Value t272702 = dt_112735; set(T6_112732, NM(3020), t272702, SITE(179608)); t272702; });
(void)({ const Value t272703 = Value(array()); set(T6_112732, NM(2996), t272703, SITE(179609)); t272703; });
Value q2_112737 = ({ const Value t272706 = ({ const Value t272704 = w_112733; ({ const Value t272705[] = {get(st6_112731, NM(103), SITE(179610))}; invoke(t272704, NM(497), SITE(179611), t272705, uint32_t(1)); }); }); set(T6_112732, NM(732), t272706, SITE(179612)); t272706; });
(void)({ const Value t272708 = ({ const Value t272707[] = {q2_112737, Value(1.0)}; call(G.lanesOf_300, undefined, t272707, uint32_t(2)); }); set(T6_112732, NM(1513), t272708, SITE(179613)); t272708; });
(void)({ const bool t272709 = true; set(get(T6_112732, NM(1516), SITE(179614)), NM(220), Value(t272709), SITE(179615)); t272709; });
(void)({ const Value t272710 = null; set(get(T6_112732, NM(1516), SITE(179616)), NM(152), t272710, SITE(179617)); t272710; });
if (!equal(get(T6_112732, NM(117), SITE(179618)), l_112736)) {
(void)({ const Value t272711 = l_112736; set(T6_112732, NM(117), t272711, SITE(179619)); t272711; });
}
(void)({ const double t272712 = 0.0; set(l_112736, NM(82), Value(t272712), SITE(179620)); t272712; });
for (Walk t272713(get(N8_112734, NM(827), SITE(179621))); t272713.next();) { Value o_112738 = t272713.now();
{
(void)({ const double t272715 = ({ Value t272714 = get(o_112738, NM(8), SITE(179622)); (num(t272714) / G.LANE_288); }); set(o_112738, NM(81), Value(t272715), SITE(179623)); t272715; });
(void)({ const Value t272718 = ({ Value t272717 = ({ const Value t272716 = get(o_112738, NM(374), SITE(179624)); truthy(t272716) ? t272716 : Value(0.0); }); add(t272717, Value((num(get(o_112738, NM(296), SITE(179625))) * num(dt_112735)))); }); set(o_112738, NM(374), t272718, SITE(179626)); t272718; });
(void)({ const Value t272719 = l_112736; ({ const Value t272720[] = {o_112738}; invoke(t272719, NM(2), SITE(179627), t272720, uint32_t(1)); }); });
}
}
{ double i_112739 = 0.0; double n3_112740 = 0.0;
for (; ({ double t272722 = i_112739; less(Value(t272722), lengthOf(get(N8_112734, NM(1563), SITE(179628)), SITE(179629)), 0); }); (i_112739 = (i_112739 + 1.0))) {
{
Value f3_112741 = ({ Value t272723 = get(N8_112734, NM(1563), SITE(179630)); element(t272723, i_112739); });
if (truthy(get(f3_112741, NM(1062), SITE(179631)))) {
continue;
}
Value o_112742 = ({ const Value t272725 = get(self, NM(1512), SITE(179632)); const Value t272726 = Value(n3_112740); Value t272724 = element(t272725, t272726); if (!truthy(t272724)) { t272724 = ({ const Value t272727 = self; ({ const Value t272728[] = {f3_112741, Value(n3_112740)}; invoke(t272727, NM(1914), SITE(179633), t272728, uint32_t(2)); }); }); put(t272725, t272726, t272724); } t272724; });
(n3_112740 = (n3_112740 + 1.0));
(void)({ const Value t272733 = (less(dt_112735, Value(0.0), 1) ? ({ Value t272732 = get(o_112742, NM(60), SITE(179634)); add(t272732, Value(({ double t272731 = ({ double t272730 = (({ Value t272729 = get(f3_112741, NM(296), SITE(179635)); (num(t272729) - num(get(o_112742, NM(296), SITE(179636)))); }) / num(dt_112735)); (t272730 - num(get(o_112742, NM(60), SITE(179637)))); }); (t272731 * Jmin(1.0, (num(dt_112735) * 8.0))); }))); }) : get(o_112742, NM(60), SITE(179638))); set(o_112742, NM(60), t272733, SITE(179639)); t272733; });
(void)({ const Value t272734 = get(f3_112741, NM(103), SITE(179640)); set(o_112742, NM(103), t272734, SITE(179641)); t272734; });
(void)({ const Value t272735 = get(f3_112741, NM(296), SITE(179642)); set(o_112742, NM(296), t272735, SITE(179643)); t272735; });
(void)({ const double t272737 = ({ Value t272736 = get(f3_112741, NM(8), SITE(179644)); (num(t272736) / G.LANE_288); }); set(o_112742, NM(81), Value(t272737), SITE(179645)); t272737; });
(void)({ const Value t272739 = ({ const Value t272738 = get(f3_112741, NM(392), SITE(179646)); truthy(t272738) ? t272738 : Value(0.0); }); set(o_112742, NM(392), t272739, SITE(179647)); t272739; });
(void)({ const Value t272740 = o_112742; const Value t272742 = get(t272740, NM(374), SITE(179648)); const Value t272743 = add(t272742, Value((num(get(f3_112741, NM(296), SITE(179649))) * num(dt_112735)))); set(t272740, NM(374), t272743, SITE(179650)); t272743; });
(void)({ const Value t272744 = get(f3_112741, NM(2034), SITE(179651)); set(o_112742, NM(2034), t272744, SITE(179652)); t272744; });
(void)({ const Value t272745 = get(f3_112741, NM(143), SITE(179653)); set(o_112742, NM(2372), t272745, SITE(179654)); t272745; });
(void)({ const Value t272746 = l_112736; ({ const Value t272747[] = {o_112742}; invoke(t272746, NM(2), SITE(179655), t272747, uint32_t(1)); }); });
}
} }
{
Value z_112743 = add(Value(30.0), ({ const Value t272748[] = {q2_112737, get(T6_112732, NM(143), SITE(179656))}; call(G.oursAt_297, undefined, t272748, uint32_t(2)); })); double edge8_112744 = (({ double t272753 = (num(({ const Value t272749 = T6_112732; ({ const Value t272750[] = {q2_112737}; invoke(t272749, NM(3002), SITE(179657), t272750, uint32_t(1)); }); })) - num(z_112743)); Jmax(t272753, (num(z_112743) - num(({ const Value t272751 = T6_112732; ({ const Value t272752[] = {q2_112737}; invoke(t272751, NM(3003), SITE(179658), t272752, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t272757 = get(T6_112732, NM(1049), SITE(179661)); ({ const Value t272756 = (truthy(({ const bool t272755 = (std::fabs(num(get(st6_112731, NM(296), SITE(179659)))) < 2.0); t272755 ? Value(t272755) : get(st6_112731, NM(442), SITE(179660)); })) ? Value(0.0) : ({ const Value t272754[] = {Value(edge8_112744), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t272754, uint32_t(3)); })); set(t272757, NM(1411), t272756, SITE(179662)); t272756; }); });
}
(void)({ const Value t272758 = get(T6_112732, NM(845), SITE(179663)); ({ const Value t272759[] = {st6_112731}; invoke(t272758, NM(2197), SITE(179664), t272759, uint32_t(1)); }); });
return T6_112732;
}
// turnOf 166434
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112811 = c[0]; Value v_112812 = c[1]; 
Value W9_112813 = get(self, NM(2536), SITE(179832));
Value a2_112814 = Value(0.0); Value d_112815 = Value(0.0);
for (Keys t272939(W9_112813); t272939.next();) { Value k_112817 = t272939.now();
if ((equal(k_112817, TX(5352)) || equal(k_112817, TX(31)))) {
(void)(a2_112814 = ({ Value t272940 = a2_112814; add(t272940, element(W9_112813, k_112817)); }));
} else {
(void)(d_112815 = ({ Value t272941 = d_112815; add(t272941, element(W9_112813, k_112817)); }));
}
}
Value x_112816 = ({ const Value t272942[] = {({ Value t272946 = a2_112814; add(t272946, ({ const Value t272943 = get(self, NM(112), SITE(179833)); ({ const Value t272944[] = {({ const Value t272945[] = {d_112815, Value((-1.0)), Value(1.0)}; call(G.clamp32_5525, undefined, t272945, uint32_t(3)); }), q2_112811, v_112812}; invoke(t272943, NM(681), SITE(179834), t272944, uint32_t(3)); }); })); }), Value((-1.0)), Value(1.0)}; call(G.clamp32_5525, undefined, t272942, uint32_t(3)); });
return ({ const Value t272947 = (truthy(get(get(self, NM(3860), SITE(179835)), NM(2639), SITE(179836))) ? x_112816 : Value((-num(x_112816)))); truthy(t272947) ? t272947 : Value(0.0); });
}
// function 168307
Value w19826(const Call& c) { (void)c;     Value q3_113620 = c[0]; 
return ({ const Value t276425 = ({ const Value t276423 = global(NM(122), SITE(183873)); ({ const Value t276424[] = {q3_113620}; invoke(t276423, NM(785), SITE(183874), t276424, uint32_t(1)); }); }); !truthy(t276425) ? t276425 : Value((num(element(q3_113620, 0.0)) >= 0.0)); });
}
// function 168779
Value w19880(const Call& c) { (void)c;     Value q2_113803 = c[0]; 
return ({ const Value t276687[] = {q2_113803, Value(900.0)}; call(global(NM(223), SITE(184056)), undefined, t276687, uint32_t(2)); });
}
// code 168918
Value w19891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113852 = c[0]; 
if (less(get(self, NM(126), SITE(184171)), Value(16.0), 0)) {
(void)({ const Value t276804 = self; invoke(t276804, NM(147), SITE(184172), nullptr, uint32_t(0)); });
}
Value q2_113853 = ({ Value t276808 = get(t_113852, NM(1441), SITE(184173)); element(t276808, ({ double t276807 = ({ Value t276806 = get(self, NM(3255), SITE(184174)); double(i32(num(t276806)) >> (u32(({ Value t276805 = get(self, NM(126), SITE(184175)); (num(t276805) - G.QUICK2_5584); })) & 31)); }); double(i32(t276807) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5584) & 31))) - 1.0))); })); });
if (less(q2_113853, Value(0.0), 3)) {
{
(void)({ const Value t276809 = self; const Value t276811 = get(t276809, NM(126), SITE(184176)); const double t276812 = (num(t276811) - double(i32(num(q2_113853)) >> (u32(8.0) & 31))); set(t276809, NM(126), Value(t276812), SITE(184177)); t276812; });
return Value(double(i32(num(q2_113853)) & i32(255.0)));
}
}
{ double k_113854 = (G.QUICK2_5584 + 1.0);
for (; (k_113854 <= 16.0); (k_113854 = (k_113854 + 1.0))) {
{
double v_113855 = ({ double t276816 = ({ Value t276815 = get(self, NM(3255), SITE(184178)); double(i32(num(t276815)) >> (u32(({ Value t276814 = get(self, NM(126), SITE(184179)); (num(t276814) - k_113854); })) & 31)); }); double(i32(t276816) & i32((double(int32_t(u32(1.0) << (u32(k_113854) & 31))) - 1.0))); });
if ((less(({ Value t276817 = get(t_113852, NM(3), SITE(184180)); element(t276817, k_113854); }), Value(0.0), 3) && less(Value(v_113855), ({ Value t276818 = get(t_113852, NM(3), SITE(184181)); element(t276818, k_113854); }), 2))) {
{
(void)({ const Value t276819 = self; const Value t276821 = get(t276819, NM(126), SITE(184182)); const double t276822 = (num(t276821) - k_113854); set(t276819, NM(126), Value(t276822), SITE(184183)); t276822; });
return ({ Value t276826 = get(t_113852, NM(2093), SITE(184184)); element(t276826, ({ Value t276825 = add(({ Value t276823 = get(t_113852, NM(123), SITE(184185)); element(t276823, k_113854); }), Value(v_113855)); (num(t276825) - num(({ Value t276824 = get(t_113852, NM(177), SITE(184186)); element(t276824, k_113854); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t276827[] = {TX(14768)}; construct(global(NM(1616), SITE(184187)), t276827, uint32_t(1)); })};
}
// function 169086
Value w19907(const Call& c) { Globals& G = *now_; (void)c;     const Value t277047 = listOf(c[0]); Value n3_113969 = element(t277047, 0.0); Value w_113970 = element(t277047, 1.0); Value s2_113971 = element(t277047, 2.0); 
return glue({TX(14812), ({ const Value t277048[] = {n3_113969, TX(2)}; call(G.pic2_5599, undefined, t277048, uint32_t(2)); }), TX(14813), w_113970, TX(14814), s2_113971, TX(14815)});
}
// function 169099
Value w19914(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113976 = c.fn->held_()[0];   
return ({ const Value t277057 = self; ({ const Value t277058[] = {Value(num(get(get(b_113976, NM(105), SITE(184332)), NM(103), SITE(184333))))}; invoke(t277057, NM(2623), SITE(184334), t277058, uint32_t(1)); }); });
}
// gauge 169497
Value w19952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114146 = c[0]; Value cx_114147 = c[1]; Value cy_114148 = c[2]; Value R6_114149 = c[3]; Value turn8_114150 = c[4]; Value flat12_114151 = c[5]; 
bool live3_114153 = equal(get(self, NM(1225), SITE(184806)), TX(5129)); bool out10_114154 = (std::fabs(num(turn8_114150)) > G.MARK2_5592); double side8_114155 = Jsign(num(turn8_114150)); double T6_114156 = 45.0;
(void)({ const Value t277506 = x_114146; invoke(t277506, NM(35), SITE(184807), nullptr, uint32_t(0)); });
(void)({ const Value t277507 = x_114146; ({ const Value t277508[] = {cx_114147, cy_114148}; invoke(t277507, NM(187), SITE(184808), t277508, uint32_t(2)); }); });
(void)({ const Value t277509 = TX(225); set(x_114146, NM(325), t277509, SITE(184809)); t277509; });
(void)({ const Value t277510 = TX(14854); set(x_114146, NM(27), t277510, SITE(184810)); t277510; });
(void)({ const Value t277511 = x_114146; invoke(t277511, NM(119), SITE(184811), nullptr, uint32_t(0)); });
(void)({ const Value t277512 = x_114146; ({ const Value t277513[] = {Value(0.0), Value(0.0), Value((num(R6_114149) * 1.02)), Value(0.0), Value(G.TAU69_5586)}; invoke(t277512, NM(275), SITE(184812), t277513, uint32_t(5)); }); });
(void)({ const Value t277514 = x_114146; invoke(t277514, NM(204), SITE(184813), nullptr, uint32_t(0)); });
(void)({ const double t277515 = (num(R6_114149) * 0.085); set(x_114146, NM(290), Value(t277515), SITE(184814)); t277515; });
(void)({ const Value t277516 = TX(14855); set(x_114146, NM(289), t277516, SITE(184815)); t277516; });
(void)({ const Value t277517 = x_114146; invoke(t277517, NM(119), SITE(184816), nullptr, uint32_t(0)); });
(void)({ const Value t277518 = x_114146; ({ const Value t277519[] = {Value(0.0), Value(0.0), R6_114149, Value(f19953((-T6_114156))), Value(f19953(T6_114156))}; invoke(t277518, NM(275), SITE(184817), t277519, uint32_t(5)); }); });
(void)({ const Value t277520 = x_114146; invoke(t277520, NM(291), SITE(184818), nullptr, uint32_t(0)); });
for (Walk t277521(listed({Value((-1.0)), Value(1.0)})); t277521.next();) { Value s2_114168 = t277521.now();
{
(void)({ const Value t277522 = ((out10_114154 && equal(Value(side8_114155), s2_114168)) ? TX(1938) : TX(14856)); set(x_114146, NM(289), t277522, SITE(184819)); t277522; });
(void)({ const Value t277523 = x_114146; invoke(t277523, NM(119), SITE(184820), nullptr, uint32_t(0)); });
(void)({ const Value t277524 = x_114146; ({ const Value t277525[] = {Value(0.0), Value(0.0), R6_114149, Value(f19953((less(s2_114168, Value(0.0), 0) ? (-T6_114156) : (G.MARK2_5592 + 3.0)))), Value(f19953((less(s2_114168, Value(0.0), 0) ? ((-G.MARK2_5592) - 3.0) : T6_114156)))}; invoke(t277524, NM(275), SITE(184821), t277525, uint32_t(5)); }); });
(void)({ const Value t277526 = x_114146; invoke(t277526, NM(291), SITE(184822), nullptr, uint32_t(0)); });
double e_114169 = f19953((num(s2_114168) * (T6_114156 + 13.0))); double px3_114170 = (std::cos(e_114169) * num(R6_114149)); double py2_114171 = (std::sin(e_114169) * num(R6_114149)); double u_114172 = (num(R6_114149) * 0.11);
(void)({ const Value t277527 = x_114146; invoke(t277527, NM(35), SITE(184823), nullptr, uint32_t(0)); });
(void)({ const Value t277528 = x_114146; ({ const Value t277529[] = {Value(px3_114170), Value(py2_114171)}; invoke(t277528, NM(187), SITE(184824), t277529, uint32_t(2)); }); });
(void)({ const Value t277530 = x_114146; ({ const Value t277531[] = {Value((e_114169 + (less(s2_114168, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t277530, NM(279), SITE(184825), t277531, uint32_t(1)); }); });
(void)({ const Value t277532 = ((out10_114154 && equal(Value(side8_114155), s2_114168)) ? TX(438) : TX(2924)); set(x_114146, NM(289), t277532, SITE(184826)); t277532; });
(void)({ const double t277533 = (num(R6_114149) * 0.05); set(x_114146, NM(290), Value(t277533), SITE(184827)); t277533; });
(void)({ const Value t277534 = TX(225); set(x_114146, NM(303), t277534, SITE(184828)); t277534; });
(void)({ const Value t277535 = x_114146; invoke(t277535, NM(119), SITE(184829), nullptr, uint32_t(0)); });
(void)({ const Value t277536 = x_114146; ({ const Value t277537[] = {Value(((-u_114172) * 0.5)), Value((-u_114172))}; invoke(t277536, NM(326), SITE(184830), t277537, uint32_t(2)); }); });
(void)({ const Value t277538 = x_114146; ({ const Value t277539[] = {Value((u_114172 * 0.5)), Value(0.0)}; invoke(t277538, NM(276), SITE(184831), t277539, uint32_t(2)); }); });
(void)({ const Value t277540 = x_114146; ({ const Value t277541[] = {Value(((-u_114172) * 0.5)), Value(u_114172)}; invoke(t277540, NM(276), SITE(184832), t277541, uint32_t(2)); }); });
(void)({ const Value t277542 = x_114146; invoke(t277542, NM(291), SITE(184833), nullptr, uint32_t(0)); });
(void)({ const Value t277543 = x_114146; invoke(t277543, NM(40), SITE(184834), nullptr, uint32_t(0)); });
}
}
Value a2_114157 = ({ const Value t277544[] = {turn8_114150, Value((-T6_114156)), Value(T6_114156)}; call(G.clamp37_5587, undefined, t277544, uint32_t(3)); });
(void)({ const Value t277545 = x_114146; invoke(t277545, NM(35), SITE(184835), nullptr, uint32_t(0)); });
(void)({ const Value t277546 = x_114146; ({ const Value t277547[] = {Value(((num(a2_114157) * M_PI) / 180.0))}; invoke(t277546, NM(279), SITE(184836), t277547, uint32_t(1)); }); });
(void)({ const Value t277548 = (out10_114154 ? TX(309) : (live3_114153 ? TX(6168) : TX(438))); set(x_114146, NM(27), t277548, SITE(184837)); t277548; });
(void)({ const Value t277549 = x_114146; invoke(t277549, NM(119), SITE(184838), nullptr, uint32_t(0)); });
(void)({ const Value t277550 = x_114146; ({ const Value t277551[] = {Value(0.0), Value(((-num(R6_114149)) * 0.95))}; invoke(t277550, NM(326), SITE(184839), t277551, uint32_t(2)); }); });
(void)({ const Value t277552 = x_114146; ({ const Value t277553[] = {Value(((-num(R6_114149)) * 0.075)), Value(((-num(R6_114149)) * 0.8))}; invoke(t277552, NM(276), SITE(184840), t277553, uint32_t(2)); }); });
(void)({ const Value t277554 = x_114146; ({ const Value t277555[] = {Value((num(R6_114149) * 0.075)), Value(((-num(R6_114149)) * 0.8))}; invoke(t277554, NM(276), SITE(184841), t277555, uint32_t(2)); }); });
(void)({ const Value t277556 = x_114146; invoke(t277556, NM(204), SITE(184842), nullptr, uint32_t(0)); });
double pw_114158 = (num(R6_114149) * 0.62); double ph_114159 = (num(R6_114149) * 1.26); const Value t277557 = listOf((truthy(flat12_114151) ? listed({Value(ph_114159), Value(pw_114158)}) : listed({Value(pw_114158), Value(ph_114159)}))); Value a0_114160 = element(t277557, 0.0); Value b0_114161 = element(t277557, 1.0); double r4_114162 = (num(R6_114149) * 0.11);
(void)({ const Value t277558 = TX(14857); set(x_114146, NM(27), t277558, SITE(184843)); t277558; });
(void)({ const Value t277559 = TX(438); set(x_114146, NM(289), t277559, SITE(184844)); t277559; });
(void)({ const double t277560 = (num(R6_114149) * 0.035); set(x_114146, NM(290), Value(t277560), SITE(184845)); t277560; });
(void)({ const Value t277561 = x_114146; invoke(t277561, NM(119), SITE(184846), nullptr, uint32_t(0)); });
(void)({ const Value t277562 = x_114146; ({ const Value t277563[] = {Value(((-num(a0_114160)) / 2.0)), Value(((-num(b0_114161)) / 2.0)), a0_114160, b0_114161, Value(r4_114162)}; invoke(t277562, NM(1631), SITE(184847), t277563, uint32_t(5)); }); });
(void)({ const Value t277564 = x_114146; invoke(t277564, NM(204), SITE(184848), nullptr, uint32_t(0)); });
(void)({ const Value t277565 = x_114146; invoke(t277565, NM(291), SITE(184849), nullptr, uint32_t(0)); });
(void)({ const Value t277566 = TX(438); set(x_114146, NM(27), t277566, SITE(184850)); t277566; });
(void)({ const Value t277567 = x_114146; invoke(t277567, NM(119), SITE(184851), nullptr, uint32_t(0)); });
if (truthy(flat12_114151)) { (void)({ const Value t277568 = x_114146; ({ const Value t277569[] = {Value(({ double t277570 = ((-num(a0_114160)) / 2.0); (t277570 + (num(R6_114149) * 0.07)); })), Value(((-num(R6_114149)) * 0.1)), Value((num(R6_114149) * 0.055)), Value((num(R6_114149) * 0.2)), Value((num(R6_114149) * 0.027))}; invoke(t277568, NM(1631), SITE(184852), t277569, uint32_t(5)); }); });
 } else { (void)({ const Value t277571 = x_114146; ({ const Value t277572[] = {Value(((-num(R6_114149)) * 0.1)), Value(({ double t277573 = ((-num(b0_114161)) / 2.0); (t277573 + (num(R6_114149) * 0.07)); })), Value((num(R6_114149) * 0.2)), Value((num(R6_114149) * 0.055)), Value((num(R6_114149) * 0.027))}; invoke(t277571, NM(1631), SITE(184853), t277572, uint32_t(5)); }); });
 }
(void)({ const Value t277574 = x_114146; invoke(t277574, NM(204), SITE(184854), nullptr, uint32_t(0)); });
(void)({ const Value t277575 = TX(411); set(x_114146, NM(27), t277575, SITE(184855)); t277575; });
(void)({ const Value t277576 = x_114146; invoke(t277576, NM(119), SITE(184856), nullptr, uint32_t(0)); });
double rw_114163 = (truthy(flat12_114151) ? (num(R6_114149) * 0.46) : (num(R6_114149) * 0.26)); double t0_114164 = ((-num(b0_114161)) * 0.1); double t1_114165 = (num(b0_114161) * 0.42);
(void)({ const Value t277577 = x_114146; ({ const Value t277578[] = {Value(((-num(R6_114149)) * 0.03)), Value(t0_114164)}; invoke(t277577, NM(326), SITE(184857), t277578, uint32_t(2)); }); });
(void)({ const Value t277579 = x_114146; ({ const Value t277580[] = {Value((num(R6_114149) * 0.03)), Value(t0_114164)}; invoke(t277579, NM(276), SITE(184858), t277580, uint32_t(2)); }); });
(void)({ const Value t277581 = x_114146; ({ const Value t277582[] = {Value(rw_114163), Value(t1_114165)}; invoke(t277581, NM(276), SITE(184859), t277582, uint32_t(2)); }); });
(void)({ const Value t277583 = x_114146; ({ const Value t277584[] = {Value((-rw_114163)), Value(t1_114165)}; invoke(t277583, NM(276), SITE(184860), t277584, uint32_t(2)); }); });
(void)({ const Value t277585 = x_114146; invoke(t277585, NM(204), SITE(184861), nullptr, uint32_t(0)); });
(void)({ const Value t277586 = TX(14858); set(x_114146, NM(27), t277586, SITE(184862)); t277586; });
double q2_114166 = ((num(({ const Value t277587[] = {Value((num(get(self, NM(7), SITE(184863))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp37_5587, undefined, t277587, uint32_t(3)); })) * rw_114163) * 0.5);
(void)({ const Value t277588 = x_114146; invoke(t277588, NM(119), SITE(184864), nullptr, uint32_t(0)); });
(void)({ const Value t277589 = x_114146; ({ const Value t277590[] = {Value((q2_114166 - (num(R6_114149) * 0.085))), Value((t1_114165 - (num(R6_114149) * 0.2))), Value((num(R6_114149) * 0.17)), Value((num(R6_114149) * 0.12)), Value((num(R6_114149) * 0.03))}; invoke(t277589, NM(1631), SITE(184865), t277590, uint32_t(5)); }); });
(void)({ const Value t277591 = x_114146; invoke(t277591, NM(204), SITE(184866), nullptr, uint32_t(0)); });
(void)({ const Value t277592 = x_114146; invoke(t277592, NM(40), SITE(184867), nullptr, uint32_t(0)); });
(void)({ const Value t277593 = x_114146; invoke(t277593, NM(40), SITE(184868), nullptr, uint32_t(0)); });
return undefined;
}
// ball4 169573
Value f19956(Value X_114188, double Y_114189, double r4_114190, Value l_114191, Value x_114173) { 
Value g_114192 = ({ const Value t277607 = x_114173; ({ const Value t277608[] = {X_114188, Value(Y_114189), Value(0.0), X_114188, Value(Y_114189), Value(r4_114190)}; invoke(t277607, NM(44), SITE(184873), t277608, uint32_t(6)); }); });
for (Walk t277609(l_114191); t277609.next();) { const Value t277610 = listOf(t277609.now()); Value a2_114193 = element(t277610, 0.0); Value c2_114194 = element(t277610, 1.0);
(void)({ const Value t277611 = g_114192; ({ const Value t277612[] = {a2_114193, c2_114194}; invoke(t277611, NM(45), SITE(184874), t277612, uint32_t(2)); }); });
}
return g_114192;
}
// act 172290
Value w20271(const Call& c) { (void)c;     Value x_114910 = c[0]; Value k_114911 = c[1]; Value D11_114912 = c[2]; 
(void)({ const Value t279621 = TX(3238); set(get(get(x_114910, NM(103), SITE(187056)), NM(2211), SITE(187057)), NM(101), t279621, SITE(187058)); t279621; });
(void)({ const double t279622 = 1.0; set(get(x_114910, NM(116), SITE(187059)), NM(133), Value(t279622), SITE(187060)); t279622; });
(void)({ const Value t279623 = D11_114912; ({ const Value t279624[] = {get(x_114910, NM(103), SITE(187061))}; invoke(t279623, NM(2743), SITE(187062), t279624, uint32_t(1)); }); });
if (equal(k_114911, TX(265))) {
{
(void)({ const double t279625 = 0.0; set(get(x_114910, NM(116), SITE(187063)), NM(1899), Value(t279625), SITE(187064)); t279625; });
(void)({ const double t279626 = 1.0; set(get(x_114910, NM(116), SITE(187065)), NM(4326), Value(t279626), SITE(187066)); t279626; });
(void)({ const Value t279627 = D11_114912; ({ const Value t279628[] = {get(x_114910, NM(103), SITE(187067)), TX(14974)}; invoke(t279627, NM(2266), SITE(187068), t279628, uint32_t(2)); }); });
}
}
return undefined;
}
// act 172338
Value w20280(const Call& c) { (void)c;     Value x_114920 = c[0]; Value k_114921 = c[1]; Value D11_114922 = c[2]; 
(void)({ const Value t279633 = TX(3237); set(get(get(x_114920, NM(103), SITE(187078)), NM(2211), SITE(187079)), NM(101), t279633, SITE(187080)); t279633; });
(void)({ const double t279634 = 1.0; set(get(x_114920, NM(116), SITE(187081)), NM(2229), Value(t279634), SITE(187082)); t279634; });
(void)({ const Value t279635 = D11_114922; ({ const Value t279636[] = {get(x_114920, NM(103), SITE(187083))}; invoke(t279635, NM(2743), SITE(187084), t279636, uint32_t(1)); }); });
return undefined;
}
// log 172443
Value w20305(const Call& c) { (void)c;     Value x_114951 = c[0]; Value k_114952 = c[1]; Value was_114953 = c[2]; 
return (truthy(was_114953) ? TX(15735) : TX(15736));
}
// function 172605
Value w20357(const Call& c) { (void)c;     Value x_114997 = c[0]; 
return Value((equal(get(get(get(x_114997, NM(103), SITE(187231)), NM(2211), SITE(187232)), NM(101), SITE(187233)), TX(3237)) || equal(get(get(get(x_114997, NM(103), SITE(187234)), NM(2211), SITE(187235)), NM(101), SITE(187236)), TX(2593))));
}
// night9 172622
Value w20365(const Call& c) { (void)c;     Value x_115006 = c[0]; 
return Value(equal(({ Value t279706; t279706 = ({ const Value t279707 = get(get(x_115006, NM(103), SITE(187266)), NM(2211), SITE(187267)); if (t279707.none()) goto L279705; get(t279707, NM(101), SITE(187268)); }); L279705: t279706; }), TX(3238)));
}
// basis 173498
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115211 = c[0]; Value t280008 = c[1]; if (t280008.undef()) t280008 = Value(2.0); Value dist_115212 = t280008; Value t280009 = c[2]; if (t280009.undef()) t280009 = TX(2); Value ground8_115213 = t280009; 
Value n3_115214 = lengthOf(({ const Value t280010[] = {car3_115211, dist_115212, ground8_115213}; call(G.lastRuns_5835, undefined, t280010, uint32_t(3)); }), SITE(187471));
if (truthy(n3_115214)) {
return (less(n3_115214, Value(1.0), 1) ? TX(3170) : TX(2593));
}
return (truthy(({ const Value t280015 = ({ const Value t280011 = listed({dist_115212, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t280012[] = {Value(function(w20479, "", 1, {car3_115211}, 2))}; invoke(t280011, NM(73), SITE(187472), t280012, uint32_t(1)); }); }); truthy(t280015) ? t280015 : ({ const Value t280014 = ground8_115213; !truthy(t280014) ? t280014 : lengthOf(({ const Value t280013[] = {car3_115211, dist_115212}; call(G.lastRuns_5835, undefined, t280013, uint32_t(2)); }), SITE(187473)); }); })) ? TX(3050) : TX(15502));
}
// function 173575
Value w20500(const Call& c) { (void)c;     Value x_115255 = c[0]; Value y_115256 = c[1]; 
return Value((num(y_115256) - num(x_115255)));
}
// function 173880
Value w20538(const Call& c) { (void)c;     Value q2_115315 = c[0]; 
return Value((!equal(get(q2_115315, NM(152), SITE(187613)), TX(772)) && !equal(get(q2_115315, NM(152), SITE(187614)), TX(3355))));
}
// function 174066
Value w20615(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115394 = c.fn->held_()[0];  Value c2_115395 = c[0]; 
return ({ const Value t280354[] = {s2_115394, c2_115395}; call(G.fit2_5907, undefined, t280354, uint32_t(2)); });
}
// finalPrice 174996
Value w20759(const Call& c) { Globals& G = *now_; (void)c;     Value i_115718 = c[0]; Value t281611 = c[1]; if (t281611.undef()) t281611 = TX(3154); Value who3_115719 = t281611; 
return ({ const Value t281612[] = {({ Value t281619 = ({ const Value t281613[] = {Value((num(({ Value t281615; t281615 = ({ const Value t281616 = element(G.CARS6_5739, i_115718); if (t281616.none()) goto L281614; get(t281616, NM(476), SITE(188686)); }); L281614: t281615; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp41_5724, undefined, t281613, uint32_t(3)); }); add(t281619, Value((equal(who3_115719, TX(3154)) ? 0.0 : ({ double t281618 = (truthy(({ const Value t281617[] = {i_115718}; call(G.bikey_5753, undefined, t281617, uint32_t(1)); })) ? 1.0 : 3.0); (t281618 * num(get(element(G.HANDS_5773, who3_115719), NM(1720), SITE(188687)))); })))); })}; call(G.round52_5729, undefined, t281612, uint32_t(1)); });
}
// NOTYOURS 175920
Value w20804(const Call& c) { (void)c;     Value c2_115814 = c[0]; 
return (equal(get(c2_115814, NM(2336), SITE(188839)), TX(2651)) ? TX(16247) : TX(16248));
}
// whoHas 176155
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115880 = c[0]; Value c2_115881 = c[1]; 
return (({ Value t281933 = ({ Value t281931; t281931 = ({ const Value t281932 = get(c2_115881, NM(81), SITE(189002)); if (t281932.none()) goto L281930; element(t281932, 1.0); }); L281930: t281931; }); equal(t281933, get(c2_115881, NM(143), SITE(189003))); }) ? glue({get(({ Value t281929 = G.HANDS_5773; element(t281929, element(get(c2_115881, NM(81), SITE(189000)), 0.0)); }), NM(91), SITE(189001)), TX(16282)}) : TX(16283));
}
// ctx 176406
Value w20994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116180 = c[0]; 
return ({ const Value t283322 = G.TALE_5997; ({ const Value t283323[] = {s2_116180}; invoke(t283322, NM(2219), SITE(190424), t283323, uint32_t(1)); }); });
}
// count 176677
Value w21039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116299 = c[0]; Value t_116300 = c[1]; 
if (truthy(({ const bool t283754 = (({ Value t283747 = ({ const Value t283746 = global(NM(218), SITE(190956)); invoke(t283746, NM(219), SITE(190957), nullptr, uint32_t(0)); }); (num(t283747) - num(get(get(get(self, NM(3866), SITE(190958)), NM(846), SITE(190959)), NM(2545), SITE(190960)))); }) < 1200.0); t283754 ? Value(t283754) : ({ const Value t283753 = ({ const Value t283749 = get(r4_116299, NM(695), SITE(190961)); !truthy(t283749) ? t283749 : Value(({ Value t283748 = get(r4_116299, NM(4360), SITE(190962)); equal(t283748, ({ 0.0; undefined; })); })); }); !truthy(t283753) ? t283753 : Value((std::fabs(({ Value t283752 = get(t_116300, NM(2595), SITE(190963)); (num(t283752) - num(({ const Value t283750 = self; ({ const Value t283751[] = {r4_116299}; invoke(t283750, NM(710), SITE(190964), t283751, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_116301 = (({ Value t283756 = get(r4_116299, NM(4360), SITE(190967)); equal(t283756, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t283755 = get(t_116300, NM(2595), SITE(190965)); (num(t283755) - num(get(r4_116299, NM(4360), SITE(190966)))); }));
if ((d_116301 < 0.0)) {
(void)({ const Value t283757 = r4_116299; const Value t283759 = get(t283757, NM(2262), SITE(190968)); const double t283760 = (num(t283759) - d_116301); set(t283757, NM(2262), Value(t283760), SITE(190969)); t283760; });
} else {
(void)({ const Value t283761 = r4_116299; const Value t283763 = get(t283761, NM(2320), SITE(190970)); const Value t283764 = add(t283763, Value(d_116301)); set(t283761, NM(2320), t283764, SITE(190971)); t283764; });
}
(void)({ const Value t283765 = get(t_116300, NM(2595), SITE(190972)); set(r4_116299, NM(4360), t283765, SITE(190973)); t283765; });
return undefined;
}
// function 177417
Value w21112(const Call& c) { (void)c;   const double e_116450 = num(c.fn->held_()[0]); const double u_116449 = num(c.fn->held_()[1]); const double q2_116448 = num(c.fn->held_()[2]); Box* n3_116447 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116444 = c.fn->held_()[4];  Value p2_116451 = c[0]; 
return ({ const Value t284115 = p2_116451; ({ const Value t284116[] = {Value((0.04 + e_116450)), Value((0.02 + ((0.24 * u_116449) * (0.4 + (0.6 * q2_116448))))), Value((0.006 + (0.012 * Jmod((num(n3_116447->v) * 0.23), 1.0)))), get(get(c2_116444, NM(103), SITE(191451)), NM(159), SITE(191452)), Value(0.0)}; invoke(t284115, NM(171), SITE(191453), t284116, uint32_t(5)); }); });
}
// function 177852
Value w21157(const Call& c) { (void)c;   const Value c2_116616 = c.fn->held_()[0];  Value p_116617 = c[0]; 
(void)({ const Value t284563 = p_116617; ({ const Value t284564[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116616, NM(174), SITE(191872))), 2.4) < 1.8) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t284563, NM(171), SITE(191873), t284564, uint32_t(5)); }); });
double u_116618 = Jmod(num(get(c2_116616, NM(174), SITE(191874))), 21.0);
if ((u_116618 < 5.0)) {
{
(void)({ const Value t284565 = p_116617; ({ const Value t284566[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16799), Value(0.0)}; invoke(t284565, NM(61), SITE(191875), t284566, uint32_t(6)); }); });
}
}
if ((u_116618 < 9.0)) {
{ double n3_116619 = 0.0;
for (; (n3_116619 < 3.0); (n3_116619 = (n3_116619 + 1.0))) {
{
Value f3_116620 = ({ Value t284568 = get(c2_116616, NM(174), SITE(191876)); f417(t284568, 0.4, n3_116619, Value(3.0), undefined); });
(void)({ const Value t284569 = p_116617; ({ const Value t284570[] = {Value((0.14 + (0.02 * std::sin(({ double t284571 = (num(get(c2_116616, NM(174), SITE(191877))) * 2.0); (t284571 + n3_116619); }))))), Value((0.16 + (num(f3_116620) * 0.32))), Value((0.03 + (num(f3_116620) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116620))))}; invoke(t284569, NM(524), SITE(191878), t284570, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 177892
Value w21166(const Call& c) { (void)c;     Value c2_116631 = c[0]; 
return ({ const Value t284618 = c2_116631; ({ const Value t284619[] = {TX(4214), Value(function(w21167, "", 1, {c2_116631}, 2))}; invoke(t284618, NM(2444), SITE(191937), t284619, uint32_t(2)); }); });
}
// fits 178234
Value w21248(const Call& c) { (void)c;     Value G23_116747 = c[0]; 
return get(G23_116747, NM(1141), SITE(192090));
}
// under9 178377
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value p_116792 = c[0]; Value t284989 = c[1]; if (t284989.undef()) t284989 = Value(object()); Value s2_116793 = t284989; 
(void)({ const Value t284990 = p_116792; ({ const Value t284991[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t284990, NM(239), SITE(192195), t284991, uint32_t(3)); }); });
(void)({ const Value t284992 = p_116792; ({ const Value t284993[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12117)}; invoke(t284992, NM(61), SITE(192196), t284993, uint32_t(5)); }); });
for (Walk t284994(listed({Value(0.12), Value(0.62)})); t284994.next();) { Value a2_116795 = t284994.now();
(void)({ const Value t284995 = p_116792; ({ const Value t284996[] = {a2_116795, Value(0.05), Value(0.05), G.IRON_6091}; invoke(t284995, NM(171), SITE(192197), t284996, uint32_t(4)); }); });
}
Value c2_116794 = ({ const Value t284997 = get(s2_116793, NM(186), SITE(192198)); truthy(t284997) ? t284997 : TX(16849); });
(void)({ const Value t284998 = p_116792; ({ const Value t284999[] = {TX(16850), ({ const Value t285000 = p_116792; ({ const Value t285001[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16851)}), listed({Value(1.0), c2_116794})}; invoke(t285000, NM(127), SITE(192199), t285001, uint32_t(6)); }); })}; invoke(t284998, NM(550), SITE(192200), t284999, uint32_t(2)); }); });
(void)({ const Value t285002[] = {p_116792, listed({TX(16852), TX(16853), TX(16854)})}; call(G.folds_6100, undefined, t285002, uint32_t(2)); });
if (truthy(get(s2_116793, NM(167), SITE(192201)))) {
(void)({ const Value t285003 = p_116792; ({ const Value t285004[] = {Value(0.4), Value(0.4), Value(function(w21262, "", 1, {s2_116793}, 2)), Value((-0.05))}; invoke(t285003, NM(664), SITE(192202), t285004, uint32_t(4)); }); });
}
return undefined;
}
// function 178861
Value w21310(const Call& c) { (void)c;   const double a2_116923 = num(c.fn->held_()[0]);  Value q2_116935 = c[0]; Value r4_116936 = c[1]; 
return Value(({ double t285353 = std::sin(num(add(Value(a2_116923), r4_116936))); (t285353 - std::sin(num(add(Value(a2_116923), q2_116935)))); }));
}
// function 179780
Value w21473(const Call& c) { (void)c;   const Value r4_117247 = c.fn->held_()[0];  Value p2_117251 = c[0]; 
return ({ const Value t286141 = p2_117251; ({ const Value t286142[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t286144 = listed({TX(16976), TX(16977), TX(16973)}); element(t286144, double(i32((num(({ const Value t286143[] = {Value(2.0)}; call(r4_117247, undefined, t286143, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t286141, NM(549), SITE(193105), t286142, uint32_t(6)); }); });
}
// cold2 179917
Value w21494(const Call& c) { Globals& G = *now_; (void)c;     Value p_117299 = c[0]; Value t_117300 = c[1]; Value t286280 = c[2]; if (t286280.undef()) t286280 = Value(object()); Value s2_117301 = t286280; 
(void)({ const Value t286281 = p_117299; ({ const Value t286282[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t286281, NM(239), SITE(193206), t286282, uint32_t(3)); }); });
(void)({ const Value t286283 = p_117299; ({ const Value t286284[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t286285 = p_117299; ({ const Value t286286[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16998)}), listed({Value(0.35), TX(16999)}), listed({Value(1.0), TX(17000)})}; invoke(t286285, NM(127), SITE(193207), t286286, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t286283, NM(61), SITE(193208), t286284, uint32_t(7)); }); });
(void)({ const Value t286287 = p_117299; ({ const Value t286288[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6164, Value(0.01)}; invoke(t286287, NM(117), SITE(193209), t286288, uint32_t(3)); }); });
for (Walk t286289(listed({Value(0.62), Value(0.92)})); t286289.next();) { Value y_117302 = t286289.now();
(void)({ const Value t286290 = p_117299; ({ const Value t286291[] = {Value(0.05), y_117302, Value(0.025), Value(0.16), TX(4535), Value(1.0), Value(0.01)}; invoke(t286290, NM(61), SITE(193210), t286291, uint32_t(7)); }); });
}
if (truthy(get(s2_117301, NM(137), SITE(193211)))) {
{
(void)({ const Value t286292 = p_117299; ({ const Value t286293[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17001), Value(1.0), Value(0.01)}; invoke(t286292, NM(61), SITE(193212), t286293, uint32_t(7)); }); });
(void)({ const Value t286294 = p_117299; ({ const Value t286295[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t286294, NM(524), SITE(193213), t286295, uint32_t(5)); }); });
for (Walk t286296(listed({Value(0.3), Value(0.55)})); t286296.next();) { Value y_117303 = t286296.now();
(void)({ const Value t286297 = p_117299; ({ const Value t286298[] = {listed({listed({Value(0.04), y_117303}), listed({Value(0.51), y_117303})}), TX(4353), Value(0.008)}; invoke(t286297, NM(117), SITE(193214), t286298, uint32_t(3)); }); });
}
(void)({ const Value t286299 = p_117299; ({ const Value t286300[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4132)}; invoke(t286299, NM(61), SITE(193215), t286300, uint32_t(5)); }); });
(void)({ const Value t286301 = p_117299; ({ const Value t286302[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17002)}; invoke(t286301, NM(61), SITE(193216), t286302, uint32_t(5)); }); });
(void)({ const Value t286303 = p_117299; ({ const Value t286304[] = {Value(0.36), Value(0.55), Value(function(w21495, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t286303, NM(664), SITE(193217), t286304, uint32_t(5)); }); });
(void)({ const Value t286305 = p_117299; ({ const Value t286306[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4484)}; invoke(t286305, NM(61), SITE(193218), t286306, uint32_t(5)); }); });
(void)({ const Value t286307 = p_117299; ({ const Value t286308[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17003), Value(1.0), Value(0.01)}; invoke(t286307, NM(61), SITE(193219), t286308, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t286309 = p_117299; ({ const Value t286310[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4635), TX(4078), Value(0.0), Value(0.004)}; invoke(t286309, NM(61), SITE(193220), t286310, uint32_t(8)); }); });
(void)({ const Value t286311 = listed({TX(17004), TX(17005), TX(17006), TX(17007)}); ({ const Value t286312[] = {Value(function(w21496, "", 2, {p_117299}, 2))}; invoke(t286311, NM(21), SITE(193221), t286312, uint32_t(1)); }); });
(void)({ const Value t286313 = p_117299; ({ const Value t286314[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4550), Value(0.005)}; invoke(t286313, NM(117), SITE(193222), t286314, uint32_t(3)); }); });
(void)({ const Value t286315 = p_117299; ({ const Value t286316[] = {Value(0.27), Value(0.775), Value(0.014), TX(4205)}; invoke(t286315, NM(171), SITE(193223), t286316, uint32_t(4)); }); });
(void)({ const Value t286317 = listed({listed({TX(1938), Value(0.36), Value(1.12), TX(1826)}), listed({TX(4205), Value(0.3), Value(1.06), TX(5503)}), listed({TX(4541), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t286318[] = {Value(function(w21497, "", 1, {p_117299}, 2))}; invoke(t286317, NM(21), SITE(193224), t286318, uint32_t(1)); }); });
(void)({ const Value t286319 = p_117299; ({ const Value t286320[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17008), TX(4484), Value(0.0), Value(0.012)}; invoke(t286319, NM(61), SITE(193225), t286320, uint32_t(8)); }); });
(void)({ const Value t286321 = p_117299; ({ const Value t286322[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1038), {Value(1.0)})}; invoke(t286321, NM(1141), SITE(193226), t286322, uint32_t(5)); }); });
(void)({ const Value t286323 = p_117299; ({ const Value t286324[] = {Value(0.18), Value(0.335), Value(0.012), TX(17009)}; invoke(t286323, NM(171), SITE(193227), t286324, uint32_t(4)); }); });
return undefined;
}
// cup 179978
Value w21504(const Call& c) { Globals& G = *now_; (void)c;     Value p_117327 = c[0]; Value n3_117328 = c[1]; 
(void)({ const Value t286388 = p_117327; ({ const Value t286389[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4567)}; invoke(t286388, NM(61), SITE(193256), t286389, uint32_t(5)); }); });
(void)({ const Value t286390 = p_117327; ({ const Value t286391[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4161), Value(0.0)}; invoke(t286390, NM(61), SITE(193257), t286391, uint32_t(6)); }); });
(void)({ const Value t286392 = p_117327; ({ const Value t286393[] = {TX(17025), ({ const Value t286394 = p_117327; ({ const Value t286395[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17026)}), listed({Value(0.4), TX(17027)}), listed({Value(1.0), TX(17028)})}; invoke(t286394, NM(127), SITE(193258), t286395, uint32_t(7)); }); })}; invoke(t286392, NM(550), SITE(193259), t286393, uint32_t(2)); }); });
for (Walk t286396(listed({Value((-1.0)), Value(1.0)})); t286396.next();) { Value d_117329 = t286396.now();
(void)({ const Value t286397 = p_117327; ({ const Value t286398[] = {Value((num(d_117329) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6160, TX(4161), Value(0.009)}; invoke(t286397, NM(275), SITE(193260), t286398, uint32_t(7)); }); });
}
(void)({ const Value t286399 = p_117327; ({ const Value t286400[] = {Value(toStr(add(n3_117328, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17029)}; invoke(t286399, NM(174), SITE(193261), t286400, uint32_t(5)); }); });
return undefined;
}
// shell4 179985
Value w21505(const Call& c) { (void)c;     Value p_117330 = c[0]; 
(void)({ const Value t286401 = p_117330; ({ const Value t286402[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t286401, NM(61), SITE(193262), t286402, uint32_t(5)); }); });
(void)({ const Value t286403 = p_117330; ({ const Value t286404[] = {Value(0.1), Value(0.09), Value(function(w21506, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t286403, NM(664), SITE(193263), t286404, uint32_t(6)); }); });
(void)({ const Value t286405 = p_117330; ({ const Value t286406[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t286405, NM(117), SITE(193264), t286406, uint32_t(3)); }); });
(void)({ const Value t286407 = p_117330; ({ const Value t286408[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t286407, NM(117), SITE(193265), t286408, uint32_t(3)); }); });
(void)({ const Value t286409 = p_117330; ({ const Value t286410[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t286409, NM(61), SITE(193266), t286410, uint32_t(7)); }); });
(void)({ const Value t286411 = p_117330; ({ const Value t286412[] = {TX(4548), Value(0.255), Value(0.063), Value(0.03), TX(4616)}; invoke(t286411, NM(174), SITE(193267), t286412, uint32_t(5)); }); });
(void)({ const Value t286413 = p_117330; ({ const Value t286414[] = {TX(17030), Value(0.255), Value(0.034), Value(0.024), TX(4616)}; invoke(t286413, NM(174), SITE(193268), t286414, uint32_t(5)); }); });
return undefined;
}
// function 180777
Value w21610(const Call& c) { (void)c;     Value c2_117593 = c[0]; 
return Value((less(get(c2_117593, NM(488), SITE(193838)), Value(21.0), 1) || less(get(c2_117593, NM(488), SITE(193839)), Value(5.0), 0)));
}
// function 181094
Value w21655(const Call& c) { Globals& G = *now_; (void)c;   const double u_117692 = num(c.fn->held_()[0]);  Value p_117694 = c[0]; 
(void)({ const Value t287530 = p_117694; ({ const Value t287531[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17159), G.INK14_6213, Value(0.004)}; invoke(t287530, NM(549), SITE(194022), t287531, uint32_t(7)); }); });
(void)({ const Value t287532 = p_117694; ({ const Value t287533[] = {Value(0.035), Value(0.045), Value(0.014), TX(17160), G.INK14_6213, Value(0.003)}; invoke(t287532, NM(171), SITE(194023), t287533, uint32_t(6)); }); });
(void)({ const Value t287534 = p_117694; ({ const Value t287535[] = {TX(17161), Value(0.0), TX(17162), Value(0.006)}; invoke(t287534, NM(550), SITE(194024), t287535, uint32_t(4)); }); });
(void)({ const Value t287536 = p_117694; ({ const Value t287537[] = {Value(0.05), Value(0.03), Value(0.004), TX(17163), Value(0.0)}; invoke(t287536, NM(171), SITE(194025), t287537, uint32_t(5)); }); });
if (truthy(({ const Value t287538[] = {Value(u_117692), Value(3.0), Value(5.5)}; call(G.on7_6215, undefined, t287538, uint32_t(3)); }))) {
(void)({ const Value t287539 = p_117694; ({ const Value t287540[] = {Value(0.05), Value(0.03), Value(function(w21656, "", 1, {}, 2))}; invoke(t287539, NM(664), SITE(194026), t287540, uint32_t(3)); }); });
}
return undefined;
}
// function 181437
Value w21727(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117896 = c.fn->held_()[0];  Value p2_117898 = c[0]; 
return ({ const Value t288009[] = {p2_117898, o_117896}; call(G.hung_2493, undefined, t288009, uint32_t(2)); });
}
// function 181939
Value w21752(const Call& c) { Globals& G = *now_; (void)c;   const Value col_117964 = c.fn->held_()[0]; const Value q2_117963 = c.fn->held_()[1]; const Value down5_117965 = c.fn->held_()[2];  Value x_117966 = c[0]; Value V5_117967 = c[1]; Value X_117968 = c[2]; 
Value k_117969 = get(V5_117967, NM(152), SITE(194360)); Value c2_117970 = ({ const Value t288128[] = {col_117964}; call(G.rgb11_6264, undefined, t288128, uint32_t(1)); }); Value gx_117971 = ({ const Value t288129[] = {Value(({ Value t288130 = get(q2_117963, NM(7), SITE(194361)); (num(t288130) - G.GAP5_6262); }))}; call(X_117968, undefined, t288129, uint32_t(1)); }); double y_117972 = ({ Value t288131 = get(V5_117967, NM(8), SITE(194362)); (num(t288131) - (num(get(q2_117963, NM(8), SITE(194363))) * num(k_117969))); }); Value tx_117973 = ({ const Value t288132[] = {get(q2_117963, NM(7), SITE(194364))}; call(X_117968, undefined, t288132, uint32_t(1)); }); double h4_117974 = ((G.FAN_6263 / 2.0) * num(k_117969)); Value g_117975 = ({ const Value t288133 = x_117966; ({ const Value t288134[] = {gx_117971, Value(0.0), tx_117973, Value(0.0)}; invoke(t288133, NM(301), SITE(194365), t288134, uint32_t(4)); }); });
(void)({ const Value t288135 = g_117975; ({ const Value t288136[] = {Value(0.0), f21753(0.9, c2_117970)}; invoke(t288135, NM(45), SITE(194366), t288136, uint32_t(2)); }); });
(void)({ const Value t288137 = g_117975; ({ const Value t288138[] = {Value(0.25), f21753(0.42, c2_117970)}; invoke(t288137, NM(45), SITE(194367), t288138, uint32_t(2)); }); });
(void)({ const Value t288139 = g_117975; ({ const Value t288140[] = {Value(1.0), f21753(0.1, c2_117970)}; invoke(t288139, NM(45), SITE(194368), t288140, uint32_t(2)); }); });
(void)({ const Value t288141 = g_117975; set(x_117966, NM(27), t288141, SITE(194369)); t288141; });
(void)({ const Value t288142 = x_117966; invoke(t288142, NM(119), SITE(194370), nullptr, uint32_t(0)); });
(void)({ const Value t288143 = x_117966; ({ const Value t288144[] = {gx_117971, Value((y_117972 - (0.008 * num(k_117969))))}; invoke(t288143, NM(326), SITE(194371), t288144, uint32_t(2)); }); });
(void)({ const Value t288145 = x_117966; ({ const Value t288146[] = {tx_117973, Value((y_117972 - h4_117974))}; invoke(t288145, NM(276), SITE(194372), t288146, uint32_t(2)); }); });
(void)({ const Value t288147 = x_117966; ({ const Value t288148[] = {add(tx_117973, Value((0.035 * num(k_117969)))), Value(y_117972), tx_117973, Value((y_117972 + h4_117974))}; invoke(t288147, NM(327), SITE(194373), t288148, uint32_t(4)); }); });
(void)({ const Value t288149 = x_117966; ({ const Value t288150[] = {gx_117971, Value((y_117972 + (0.008 * num(k_117969))))}; invoke(t288149, NM(276), SITE(194374), t288150, uint32_t(2)); }); });
(void)({ const Value t288151 = x_117966; invoke(t288151, NM(277), SITE(194375), nullptr, uint32_t(0)); });
(void)({ const Value t288152 = x_117966; invoke(t288152, NM(204), SITE(194376), nullptr, uint32_t(0)); });
{ double n3_117978 = 0.0;
for (; (n3_117978 < 7.0); (n3_117978 = (n3_117978 + 1.0))) {
{
Value u_117979 = ({ Value t288154 = get(q2_117963, NM(174), SITE(194377)); f417(t288154, 1.5, n3_117978, Value(7.0), undefined); }); double r4_117980 = ((0.06 + (0.2 * num(u_117979))) * num(k_117969)); double s2_117981 = std::sin((n3_117978 * 2.7));
(void)({ Value t288155 = add(tx_117973, Value((((0.02 - (num(u_117979) * 0.34)) + (0.1 * s2_117981)) * num(k_117969)))); double t288156 = (y_117972 + (((s2_117981 * 0.16) + (truthy(down5_117965) ? (num(u_117979) * num(add(get(q2_117963, NM(8), SITE(194378)), Value(0.1)))) : ((-num(u_117979)) * 0.18))) * num(k_117969))); f2044(x_117966, t288155, Value(t288156), Value(r4_117980), Value(r4_117980), c2_117970, Value((0.24 * (1.0 - num(u_117979))))); });
}
} }
return undefined;
}
// onlooker 182486
Value w21765(const Call& c) { (void)c;     Value t_118033 = c[0]; Value c2_118034 = c[1]; Value d_118035 = c[2]; Value t288211 = c[3]; if (t288211.undef()) t288211 = Value(({ Value t288212 = get(get(c2_118034, NM(703), SITE(194430)), NM(186), SITE(194431)); (num(t288212) - (num(d_118035) * 0.9)); })); Value x_118036 = t288211; 
return ({ Value t288213 = (equal(get(c2_118034, NM(425), SITE(194432)), TX(3160)) ? TX(1399) : TX(3636)); Value t288214 = (less(t_118033, Value(7.1), 0) ? listed({listed({Value(0.0), x_118036, TX(1396)})}) : listed({listed({Value(7.1), x_118036, TX(1396)}), listed({Value(8.9), x_118036, TX(500), Value(object())}), listed({Value(9.6), Value((num(x_118036) - (num(d_118035) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_118036) - (num(d_118035) * 0.6))), TX(1428)})})); f6113(t_118033, t288213, t288214, made(SHAPE(1029), {d_118035, Value(1.0)})); });
}
// function 182832
Value w21789(const Call& c) { (void)c;     Value c2_118071 = c[0]; 
const Value t288254 = c2_118071; needObject(t288254); Value P15_118072 = get(t288254, NM(876), SITE(194456)); Value a2_118073 = add(get(P15_118072, NM(61), SITE(194457)), Value(1.34)); double hole5_118074 = (num(get(P15_118072, NM(117), SITE(194458))) - 1.72); double z_118075 = 5.5;

return made(SHAPE(2978), {Value(13.0), Value(array()), Value(array()), Value(function(w21791, "view", 1, {P15_118072, Value(hole5_118074), a2_118073}, 2)), Value(function(w21792, "at", 1, {Value(hole5_118074), a2_118073}, 0))});
}
// at 182897
Value w21812(const Call& c) { (void)c;   const Value w_118126 = c.fn->held_()[0];  Value t_118127 = c[0]; 
return made(SHAPE(2943), {({ const Value t288382 = w_118126; ({ const Value t288383[] = {t_118127}; invoke(t288382, NM(81), SITE(194555), t288383, uint32_t(1)); }); })});
}
// function 183169
Value w21893(const Call& c) { (void)c;     Value q2_118373 = c[0]; 
return listed({q2_118373, TX(4241), Value((-3.0)), Value(0.15)});
}
// tone2 183284
Value w21922(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118401 = c[0]; 
return get(({ const Value t289035 = ({ const Value t289034 = element(G.ROOMS4_6316, room9_118401); truthy(t289034) ? t289034 : ({ Value t289033 = G.ROOMS4_6316; element(t289033, element(G.SAME2_6314, room9_118401)); }); }); truthy(t289035) ? t289035 : get(G.ROOMS4_6316, NM(1529), SITE(195084)); }), NM(372), SITE(195085));
}
// function 183987
Value w21997(const Call& c) { (void)c;     Value id_118633 = c[0]; Value n3_118634 = c[1]; 
return made(SHAPE(3016), {id_118633, Value((truthy(n3_118634) ? 38.0 : 8.5))});
}
// low9 184762
double f22148(double n3_119053, Value car3_119048) { Globals& G = *now_; 
return (Jround((num(({ const Value t291397[] = {Value(((n3_119053 - num(get(car3_119048, NM(6), SITE(197404)))) / n3_119053))}; call(G.clamp55_6354, undefined, t291397, uint32_t(1)); })) * 10.0)) / 10.0);
}
// planks2 185506
Value w22270(const Call& c) { (void)c;     Value p_119349 = c[0]; Value a2_119350 = c[1]; Value b_119351 = c[2]; Value w_119352 = c[3]; Value h4_119353 = c[4]; Value step5_119354 = c[5]; Value col_119355 = c[6]; Value R6_119356 = c[7]; Value t292058 = c[8]; if (t292058.undef()) t292058 = Value(0.22); Value dark5_119357 = t292058; 
(void)({ const Value t292059 = p_119349; ({ const Value t292060[] = {a2_119350, b_119351, w_119352, h4_119353, col_119355, Value(0.0)}; invoke(t292059, NM(61), SITE(197935), t292060, uint32_t(6)); }); });
{ Value q2_119358 = a2_119350;
for (; ({ Value t292062 = q2_119358; less(t292062, Value((num(add(a2_119350, w_119352)) - 0.01)), 0); }); (void)(q2_119358 = add(q2_119358, step5_119354))) {
{
double e_119359 = Jmin(num(step5_119354), ({ Value t292063 = add(a2_119350, w_119352); (num(t292063) - num(q2_119358)); }));
(void)({ const Value t292064 = p_119349; ({ const Value t292065[] = {q2_119358, b_119351, Value(e_119359), h4_119353, glue({TX(17404), ({ const Value t292066 = Value((num(call(R6_119356, undefined, nullptr, uint32_t(0))) * num(dark5_119357))); ({ const Value t292067[] = {Value(3.0)}; invoke(t292066, NM(437), SITE(197936), t292067, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t292064, NM(61), SITE(197937), t292065, uint32_t(6)); }); });
(void)({ const Value t292068 = p_119349; ({ const Value t292069[] = {listed({listed({q2_119358, b_119351}), listed({q2_119358, add(b_119351, h4_119353)})}), TX(17405), Value(0.014)}; invoke(t292068, NM(117), SITE(197938), t292069, uint32_t(3)); }); });
if (less(call(R6_119356, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t292070 = p_119349; ({ const Value t292071[] = {listed({listed({add(q2_119358, Value((e_119359 * 0.5))), add(b_119351, Value((num(h4_119353) * num(call(R6_119356, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t292072 = q2_119358; add(t292072, Value((e_119359 * (0.45 + (0.1 * num(call(R6_119356, undefined, nullptr, uint32_t(0)))))))); }), add(b_119351, Value((num(h4_119353) * num(call(R6_119356, undefined, nullptr, uint32_t(0))))))})}), TX(17406), Value(0.01)}; invoke(t292070, NM(117), SITE(197939), t292071, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// spots 185889
Value w22314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119607 = c[0]; 
return ({ const Value t292583 = get(c2_119607, NM(550), SITE(198164)); Value t292582 = get(t292583, NM(1022), SITE(198162)); if (!truthy(t292582)) { t292582 = ({ const Value t292584[] = {get(c2_119607, NM(550), SITE(198165))}; call(G.place7_6450, undefined, t292584, uint32_t(1)); }); set(t292583, NM(1022), t292582, SITE(198163)); } t292582; });
}
// label 186407
Value w22387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119831 = ({ Value t293340; t293340 = ({ const Value t293341 = get(self, NM(2393), SITE(198699)); if (t293341.none()) goto L293339; ({ const Value t293342[] = {Value(function(w22388, "", 1, {self}, 2))}; invoke(t293341, NM(208), SITE(198700), t293342, uint32_t(1)); }); }); L293339: t293340; }); bool key7_119832 = ({ const bool t293347 = !!truthy(({ Value t293344; t293344 = get(({ const Value t293345 = get(self, NM(3866), SITE(198701)); const Value t293346 = get(t293345, NM(4450), SITE(198702)); if (t293346.none()) goto L293343; call(t293346, t293345, nullptr, uint32_t(0)); }), NM(112), SITE(198703)); L293343: t293344; })); set(self, NM(112), Value(t293347), SITE(198704)); t293347; });
for (Keys t293348(get(self, NM(4440), SITE(198705))); t293348.next();) { Value id_119834 = t293348.now();
{
(void)({ const Value t293349 = element(get(self, NM(4440), SITE(198706)), id_119834); ({ const Value t293350[] = {TX(5169), Value(toStr(Value(equal(id_119834, get(self, NM(220), SITE(198707))))))}; invoke(t293349, NM(106), SITE(198708), t293350, uint32_t(2)); }); });
(void)({ const Value t293351 = get(element(get(self, NM(4440), SITE(198709)), id_119834), NM(18), SITE(198710)); ({ const Value t293352[] = {TX(2612), Value(!!equal(id_119834, ({ const Value t293353 = get(self, NM(220), SITE(198711)); truthy(t293353) ? t293353 : get(self, NM(1290), SITE(198712)); })))}; invoke(t293351, NM(19), SITE(198713), t293352, uint32_t(2)); }); });
}
}
(void)({ const Value t293354 = get(get(self, NM(476), SITE(198714)), NM(18), SITE(198715)); ({ const Value t293355[] = {TX(17598), Value(!!truthy(get(self, NM(220), SITE(198716))))}; invoke(t293354, NM(19), SITE(198717), t293355, uint32_t(2)); }); });
(void)({ const Value t293356 = get(get(self, NM(476), SITE(198718)), NM(18), SITE(198719)); ({ const Value t293357[] = {TX(17333), Value(((!!truthy(get(self, NM(220), SITE(198720))) && !truthy(get(self, NM(780), SITE(198721)))) && ({ Value t293359 = get(self, NM(174), SITE(198722)); less(t293359, ({ Value t293358 = G.END_6476; element(t293358, get(self, NM(220), SITE(198723))); }), 0); })))}; invoke(t293356, NM(19), SITE(198724), t293357, uint32_t(2)); }); });
(void)({ Value t293367 = get(self, NM(2337), SITE(198729)); ({ const Value t293366 = (truthy(s2_119831) ? glue({TX(17599), ({ const Value t293365 = ({ Value t293361; t293361 = ({ const Value t293362 = get(self, NM(3866), SITE(198725)); const Value t293363 = get(t293362, NM(554), SITE(198726)); if (t293363.none()) goto L293360; ({ const Value t293364[] = {get(s2_119831, NM(39), SITE(198727))}; call(t293363, t293362, t293364, uint32_t(1)); }); }); L293360: t293361; }); !t293365.none() ? t293365 : get(s2_119831, NM(39), SITE(198728)); }), TX(17600), (key7_119832 ? TX(17601) : TX(5067)), TX(17602)}) : glue({TX(17603), (key7_119832 ? TX(17601) : TX(5067)), TX(17604)})); set(t293367, NM(108), t293366, SITE(198730)); t293366; }); });
return undefined;
}
// face7 187063
Value w22453(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_120222 = num(c.fn->held_()[0]); const double h4_120223 = num(c.fn->held_()[1]); const double rot_120224 = num(c.fn->held_()[2]);  Value z_120246 = c[0]; Value col_120247 = c[1]; Value t294438 = c[2]; if (t294438.undef()) t294438 = Value(1.0); Value line10_120248 = t294438; 
return ({ const Value t294439 = self; ({ const Value t294440[] = {Value(1.0), z_120246, Value(function(w22454, "", 1, {Value(w_120222), Value(h4_120223), col_120247, line10_120248, Value(rot_120224)}, 2))}; invoke(t294439, NM(1305), SITE(199688), t294440, uint32_t(3)); }); });
}
// function 187081
Value w22462(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120227 = c.fn->held_()[0]; const double h4_120223 = num(c.fn->held_()[1]); Box* z_120257 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120221 = num(c.fn->held_()[3]);  Value p2_120259 = c[0]; 
Value u_120260 = ({ const Value t294466[] = {Value(0.052), Value((-0.098)), b_120227}; call(G.mix34_6468, undefined, t294466, uint32_t(3)); });
(void)({ const Value t294467 = p2_120259; ({ const Value t294468[] = {listed({listed({u_120260, Value((((-h4_120223) / 2.0) - 0.0015))}), listed({add(u_120260, Value(0.002)), Value((less(z_120257->v, Value((th2_120221 - 0.004)), 1) ? ((h4_120223 / 2.0) + 0.001) : ((-h4_120223) / 2.0)))})}), (less(z_120257->v, Value((th2_120221 - 0.004)), 1) ? TX(17698) : TX(17699)), Value(0.0062)}; invoke(t294467, NM(117), SITE(199701), t294468, uint32_t(3)); }); });
return undefined;
}
// function 187788
Value w22562(const Call& c) { (void)c;     Value m3_120609 = c[0]; Value n3_120610 = c[1]; 
return Value((num(m3_120609) - num(n3_120610)));
}
// lit8 187839
Value f22567(Value u_120655, Value v_120656, Value rx_120657, Value ry_120658, Value col_120659, double al_120660, Value y_120647, double X0_120640, Value g_120628, double X_120635, double n3_120643, double Y0_120641, double Y_120636) { 
return ({ double t295523 = ((((X0_120640 + (num(u_120655) * num(g_120628))) - X_120635) / n3_120643) + 1.0); double t295524 = ((((Y0_120641 - (num(v_120656) * num(g_120628))) - Y_120636) / n3_120643) + 1.0); double t295525 = ((num(rx_120657) * num(g_120628)) / n3_120643); f2044(y_120647, Value(t295523), Value(t295524), Value(t295525), Value(((num(ry_120658) * num(g_120628)) / n3_120643)), col_120659, Value(al_120660)); });
}
// function 188459
Value w22653(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121016 = c[0]; 
(void)({ const Value t296304 = p2_121016; ({ const Value t296305[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17920), G.INK21_6539, Value(0.01)}; invoke(t296304, NM(61), SITE(200798), t296305, uint32_t(7)); }); });
{ Box* i_121017 = box(Value(0.0));
for (bool t296306 = false;; t296306 = true) { if (t296306) { i_121017 = box(i_121017->v); (i_121017->v = Value((num(i_121017->v) + 1.0)));
 } if (!less(i_121017->v, Value(11.0), 0)) break;
(void)({ const Value t296307 = p2_121016; ({ const Value t296308[] = {Value((0.09 + (num(i_121017->v) * 0.13))), Value(0.16), Value(function(w22654, "", 1, {Value(reinterpret_cast<uint64_t>(i_121017), 0)}, 2)), Value(0.0)}; invoke(t296307, NM(664), SITE(200799), t296308, uint32_t(4)); }); });
} }
return undefined;
}
// back 188859
Value w22720(const Call& c) { Globals& G = *now_; (void)c;     Value p_121191 = c[0]; Value w_121192 = c[1]; Value h4_121193 = c[2]; 
(void)({ const Value t296737[] = {p_121191, Value((-0.1)), add(w_121192, Value(0.2)), h4_121193, TX(17959)}; call(G.block7_6561, undefined, t296737, uint32_t(5)); });
(void)({ const Value t296738 = p_121191; ({ const Value t296739[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17960), G.INK21_6539}; invoke(t296738, NM(61), SITE(200980), t296739, uint32_t(6)); }); });
(void)({ const Value t296740 = p_121191; ({ const Value t296741[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17961), Value(0.0)}; invoke(t296740, NM(61), SITE(200981), t296741, uint32_t(6)); }); });
for (Walk t296742(listed({Value(0.86), Value(1.32)})); t296742.next();) { Value y_121194 = t296742.now();
{
(void)({ const Value t296743 = p_121191; ({ const Value t296744[] = {Value(0.2), y_121194, Value(2.9), Value(0.04), TX(17962)}; invoke(t296743, NM(61), SITE(200982), t296744, uint32_t(5)); }); });
for (Walk t296745(listed({Value(0.4), Value(2.8)})); t296745.next();) { Value a2_121195 = t296745.now();
(void)({ const Value t296746 = p_121191; ({ const Value t296747[] = {listed({listed({a2_121195, y_121194}), listed({add(a2_121195, Value(0.04)), y_121194}), listed({add(a2_121195, Value(0.04)), Value((num(y_121194) - 0.14))})}), TX(12117)}; invoke(t296746, NM(124), SITE(200983), t296747, uint32_t(2)); }); });
}
}
}
{ double i_121196 = 0.0;
for (; (i_121196 < 17.0); (i_121196 = (i_121196 + 1.0))) {
{
double r4_121197 = ((i_121196 > 8.0) ? 1.0 : 0.0); double a2_121198 = (0.28 + ((i_121196 - (r4_121197 * 9.0)) * (truthy(r4_121197) ? 0.35 : 0.31))); double H7_121199 = (0.17 + (0.07 * num(({ const Value t296749[] = {Value(2.0), Value(i_121196)}; call(G.hash_268, undefined, t296749, uint32_t(2)); })))); double y_121200 = (truthy(r4_121197) ? 1.36 : 0.9);
(void)({ const Value t296750 = p_121191; ({ const Value t296751[] = {Value(a2_121198), Value(y_121200), Value(0.19), Value(H7_121199), ({ const Value t296752 = p_121191; ({ const Value t296753[] = {Value(a2_121198), Value(0.0), Value((a2_121198 + 0.19)), Value(0.0), listed({Value(0.0), TX(5699)}), listed({Value(0.35), ({ Value t296755 = listed({TX(17833), TX(17963), TX(17964), TX(17965), TX(17966)}); element(t296755, double(i32((num(({ const Value t296754[] = {Value(i_121196), Value(6.0)}; call(G.hash_268, undefined, t296754, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17967)})}; invoke(t296752, NM(127), SITE(200984), t296753, uint32_t(7)); }); }), G.INK21_6539, Value(0.012)}; invoke(t296750, NM(61), SITE(200985), t296751, uint32_t(7)); }); });
(void)({ const Value t296756 = p_121191; ({ const Value t296757[] = {Value((a2_121198 + 0.02)), Value((y_121200 + (H7_121199 * 0.32))), Value(0.15), Value((H7_121199 * 0.34)), TX(17968), Value(0.0)}; invoke(t296756, NM(61), SITE(200986), t296757, uint32_t(6)); }); });
(void)({ const Value t296758 = p_121191; ({ const Value t296759[] = {Value((a2_121198 - 0.005)), Value(((y_121200 + H7_121199) - 0.03)), Value(0.2), Value(0.035), TX(4470), G.INK21_6539, Value(0.008)}; invoke(t296758, NM(61), SITE(200987), t296759, uint32_t(7)); }); });
}
} }
(void)({ const Value t296760 = p_121191; ({ const Value t296761[] = {Value(3.45), Value(0.95), Value(function(w22721, "", 1, {}, 2))}; invoke(t296760, NM(664), SITE(200988), t296761, uint32_t(3)); }); });
(void)({ const Value t296762[] = {p_121191, w_121192, TX(17969), Value(0.08)}; call(G.tarmac2_6560, undefined, t296762, uint32_t(4)); });
(void)({ const Value t296763 = p_121191; ({ const Value t296764[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12117), G.INK21_6539}; invoke(t296763, NM(61), SITE(200989), t296764, uint32_t(6)); }); });
(void)({ const Value t296765 = p_121191; ({ const Value t296766[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17970), Value(0.0)}; invoke(t296765, NM(61), SITE(200990), t296766, uint32_t(6)); }); });
(void)({ const Value t296767 = p_121191; ({ const Value t296768[] = {Value(5.2), Value(0.98), Value(function(w22723, "", 1, {}, 2))}; invoke(t296767, NM(664), SITE(200991), t296768, uint32_t(3)); }); });
return undefined;
}
// function 188984
Value w22745(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121235 = c.fn->held_()[0];  Value p2_121243 = c[0]; 
(void)({ const Value t296947 = p2_121243; ({ const Value t296948[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t296947, NM(239), SITE(201051), t296948, uint32_t(3)); }); });
(void)({ const Value t296949 = p2_121243; ({ const Value t296950[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1840), G.INK21_6539, Value(0.03)}; invoke(t296949, NM(61), SITE(201052), t296950, uint32_t(7)); }); });
(void)({ const Value t296951 = p2_121243; ({ const Value t296952[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1839)}; invoke(t296951, NM(61), SITE(201053), t296952, uint32_t(5)); }); });
(void)({ const Value t296953 = p2_121243; ({ const Value t296954[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1839), Value(0.03)}; invoke(t296953, NM(275), SITE(201054), t296954, uint32_t(7)); }); });
(void)({ const Value t296955 = p2_121243; ({ const Value t296956[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_121235, Value(2.3), 1) ? TX(17894) : TX(4377)), Value(0.0)}; invoke(t296955, NM(171), SITE(201055), t296956, uint32_t(5)); }); });
(void)({ const Value t296957 = p2_121243; ({ const Value t296958[] = {TX(17993), Value(0.0), TX(5538), Value(0.03)}; invoke(t296957, NM(550), SITE(201056), t296958, uint32_t(4)); }); });
return undefined;
}
// function 189800
Value w22847(const Call& c) { (void)c;   const Value x02_121589 = c.fn->held_()[0]; const Value x12_121591 = c.fn->held_()[1]; const Value y02_121590 = c.fn->held_()[2]; const Value y12_121592 = c.fn->held_()[3]; const Value sag_121593 = c.fn->held_()[4];  Value __121598 = c[0]; Value i_121599 = c[1]; 
return f22846((num(i_121599) / 20.0), x02_121589, x12_121591, y02_121590, y12_121592, sag_121593);
}
// mickrain 190323
Value w22942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298514[] = {Value(true)}; call(G.SHED_6626, undefined, t298514, uint32_t(1)); });
}
// dusk 190744
Value w23014(const Call& c) { (void)c;     Value q2_122022 = c[0]; 
Value e_122023 = ({ Value t299085; t299085 = ({ const Value t299088 = ({ const Value t299087 = ({ const Value t299086 = get(q2_122022, NM(267), SITE(202058)); if (t299086.none()) goto L299084; get(t299086, NM(103), SITE(202059)); }); if (t299087.none()) goto L299084; get(t299087, NM(2211), SITE(202060)); }); if (t299088.none()) goto L299084; get(t299088, NM(101), SITE(202061)); }); L299084: t299085; });
return made(SHAPE(3175), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4897), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5030), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18361), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w23015, "back", 3, {e_122023}, 2)), Value(function(w23016, "live", 3, {e_122023}, 2)), Value(function(w23018, "over", 1, {}, 2))});
}
// live 191270
Value w23105(const Call& c) { (void)c;     Value p_122317 = c[0]; Value t_122318 = c[1]; Value q3_122319 = c[2]; 
double a2_122320 = (0.1 + (0.32 * Jmod((num(t_122318) * 0.03), 1.6)));
(void)({ const Value t299850 = p_122317; ({ const Value t299851[] = {listed({listed({Value(a2_122320), Value(0.0)}), listed({Value((a2_122320 + 0.05)), Value(0.0)}), listed({Value((a2_122320 + 0.16)), get(q3_122319, NM(542), SITE(202411))}), listed({Value((a2_122320 + 0.11)), get(q3_122319, NM(542), SITE(202412))})}), TX(677), Value(0.0)}; invoke(t299850, NM(124), SITE(202413), t299851, uint32_t(3)); }); });
return undefined;
}
// function 191435
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122441 = c[0]; 
{ double i_122442 = 0.0;
for (; (i_122442 < 4.0); (i_122442 = (i_122442 + 1.0))) {
(void)({ const Value t300120 = p2_122441; ({ const Value t300121[] = {Value((-0.08)), Value((0.04 - (i_122442 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t300122[] = {Value(i_122442), Value(2.0)}; call(G.hash_268, undefined, t300122, uint32_t(2)); }))))), Value(0.003), TX(18530), Value(0.0)}; invoke(t300120, NM(61), SITE(202545), t300121, uint32_t(6)); }); });
} }
(void)({ const Value t300123[] = {p2_122441, TX(18454), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18193), Value(0.06)}; call(G.hand5_6638, undefined, t300123, uint32_t(7)); });
return undefined;
}
// live 191461
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value p_122456 = c[0]; Value t_122457 = c[1]; Value q3_122458 = c[2]; 
double y_122459 = (num(get(q3_122458, NM(542), SITE(202563))) / 2.0);
{ double i_122460 = 0.0;
for (; (i_122460 < 16.0); (i_122460 = (i_122460 + 1.0))) {
{
double a2_122461 = ((-0.04) + (i_122460 * 0.062)); double b_122462 = (((y_122459 + 0.22) + (0.012 * num(({ const Value t300161[] = {Value((i_122460 * 1.7))}; call(G.sin12_6597, undefined, t300161, uint32_t(1)); })))) - (((a2_122461 > 0.4) && (a2_122461 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t300162 = p_122456; ({ const Value t300163[] = {Value(a2_122461), Value(b_122462), Value(0.036), Value((truthy(Jmod(i_122460, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6594, Value(0.013)}; invoke(t300162, NM(549), SITE(202564), t300163, uint32_t(7)); }); });
(void)({ const Value t300164 = p_122456; ({ const Value t300165[] = {Value(a2_122461), Value(b_122462), Value(0.036), Value((truthy(Jmod(i_122460, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4353), Value(0.008)}; invoke(t300164, NM(549), SITE(202565), t300165, uint32_t(7)); }); });
}
} }
(void)({ double t300168 = (0.72 - (0.02 * num(({ const Value t300166[] = {q3_122458, t_122457, Value(0.4), Value(1.2)}; call(G.since_6643, undefined, t300166, uint32_t(4)); })))); f6784(p_122456, TX(925), Value(t300168), Value((y_122459 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t300167 = object(2); copyInto(t300167, get(G.CUFF_6647, NM(4324), SITE(202566))); t300167->put(NM(370), Value((-1.0))); Value{t300167}; })); });
(void)({ const Value t300169 = p_122456; ({ const Value t300170[] = {Value((0.18 + (0.02 * num(({ const Value t300171[] = {Value((num(t_122457) * 0.4))}; call(G.sin12_6597, undefined, t300171, uint32_t(1)); }))))), Value((y_122459 - 0.2)), Value(0.008), Value(0.005), TX(5699), Value(0.0)}; invoke(t300169, NM(549), SITE(202567), t300170, uint32_t(6)); }); });
return undefined;
}
// function 191642
Value w23186(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122569 = c[0]; 
(void)({ const Value t300438[] = {p3_122569, TX(18571), Value(0.03), Value(0.055), Value(0.019), TX(17827)}; call(G.hand5_6638, undefined, t300438, uint32_t(6)); });
(void)({ const Value t300439[] = {p3_122569, TX(18572), Value(0.03), Value(0.026), Value(0.021), TX(17827)}; call(G.hand5_6638, undefined, t300439, uint32_t(6)); });
return undefined;
}
// what 191765
Value w23215(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122656 = c[0]; Value h4_122657 = c[1]; 
return ({ const Value t300622 = p2_122656; ({ const Value t300623[] = {add(element(h4_122657, 0.0), Value(0.06)), Value((num(element(h4_122657, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1864), G.INK22_6594, Value(0.008), Value(0.003)}; invoke(t300622, NM(61), SITE(202782), t300623, uint32_t(8)); }); });
}
// function 192002
Value w23252(const Call& c) { (void)c;      
return Value(0.0);
}
// live 192475
Value w23337(const Call& c) { Globals& G = *now_; (void)c;     Value p_123055 = c[0]; Value t_123056 = c[1]; Value E2_123057 = c[2]; 
return ({ const Value t301762 = p_123055; ({ const Value t301763[] = {Value(1.5), Value(1.38), Value(function(w23338, "", 1, {}, 2)), Value((truthy(get(E2_123057, NM(48), SITE(203842))) ? ({ double t301766 = (0.5 * num(({ const Value t301764[] = {Value((num(t_123056) * 7.0))}; call(G.sin13_6680, undefined, t301764, uint32_t(1)); }))); (t301766 * num(({ const Value t301765[] = {Value((num(get(E2_123057, NM(101), SITE(203841))) - num(t_123056)))}; call(G.clamp64_6678, undefined, t301765, uint32_t(1)); }))); }) : 0.0))}; invoke(t301762, NM(664), SITE(203843), t301763, uint32_t(4)); }); });
}
// host3 192649
Value w23367(const Call& c) { Globals& G = *now_; (void)c;     Value p_123171 = c[0]; Value a2_123172 = c[1]; Value q2_123173 = c[2]; Value o_123174 = c[3]; 
return ({ const Value t302034[] = {p_123171, a2_123172, TX(3636), ({ Obj* t302035 = object(2); copyInto(t302035, ({ const Value t302037 = ({ Value t302036 = G.HOST2_6701; element(t302036, get(q2_123173, NM(104), SITE(203944))); }); truthy(t302037) ? t302037 : get(G.HOST2_6701, NM(799), SITE(203945)); })); copyInto(t302035, o_123174); Value{t302035}; })}; call(G.man2_6549, undefined, t302034, uint32_t(4)); });
}
// function 193640
Value w23565(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123612 = c[0]; 
return ({ Obj* t303490 = object(2); copyInto(t303490, f23563(get(q2_123612, NM(1141), SITE(205236)))); t303490->put(NM(743), ({ const Value t303491[] = {get(q2_123612, NM(774), SITE(205237))}; call(G.__2_6742, undefined, t303491, uint32_t(1)); })); Value{t303490}; });
}
// info 193640
Value w23566(const Call& c) { (void)c;   const Value all6_123609 = c.fn->held_()[0];  Value i_123613 = c[0]; 
return ({ const Value t303492 = all6_123609; ({ const Value t303493[] = {Value(function(w23567, "", 1, {i_123613}, 2))}; invoke(t303492, NM(208), SITE(205238), t303493, uint32_t(1)); }); });
}
// function 193661
Value w23579(const Call& c) { Globals& G = *now_; (void)c;     const Value t303644 = listOf(c[0]); Value to2_123638 = element(t303644, 0.0); Value a2_123639 = element(t303644, 1.0); Value b_123640 = element(t303644, 2.0); 
return glue({TX(18990), to2_123638, TX(18991), ({ const Value t303645[] = {b_123640}; call(G.h3_6741, undefined, t303645, uint32_t(1)); }), TX(6834), ({ const Value t303646[] = {a2_123639}; call(G.h3_6741, undefined, t303646, uint32_t(1)); }), TX(5148)});
}
// function 193930
Value w23690(const Call& c) { (void)c;      
return Value(array());
}
// slide3 195970
Value w23951(const Call& c) { (void)c;     Value k_124213 = c[0]; Value n3_124214 = c[1]; Value v_124215 = c[2]; Value hi_124216 = c[3]; Value t305961 = c[4]; if (t305961.undef()) t305961 = TX(2); Value note2_124217 = t305961; 
return glue({TX(14222), n3_124214, TX(14223), k_124213, TX(19344), k_124213, TX(19345), hi_124216, TX(14227), Value((less(hi_124216, Value(5.0), 1) ? 0.1 : 0.02)), TX(14250), v_124215, TX(19346), note2_124217, TX(14230)});
}
// function 196023
Value w23989(const Call& c) { (void)c;     Value a2_124263 = c[0]; 
return add(TX(19558), element(a2_124263, 1.0));
}
// padRow 196028
Value w23991(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124274 = c[0]; 
return ({ const Value t306236 = ({ const Value t306234 = element(G.PLACES6_5609, side8_124274); ({ const Value t306235[] = {Value(function(w23992, "", 1, {}, 2))}; invoke(t306234, NM(16), SITE(207871), t306235, uint32_t(1)); }); }); ({ const Value t306237[] = {TX(2)}; invoke(t306236, NM(17), SITE(207872), t306237, uint32_t(1)); }); });
}
// onScreen 196039
Value w23996(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t306270 = ({ const Value t306260[] = {TX(19579), TX(19580), G.MUCH_6979, get(get(G.S43_6782, NM(233), SITE(207891)), NM(4513), SITE(207892)), ({ Value t306267 = add(({ Value t306261 = G.MUCHLINE_7052; element(t306261, get(get(G.S43_6782, NM(233), SITE(207893)), NM(4513), SITE(207894))); }), TX(19581)); add(t306267, (truthy(get(G.pad2_7170, NM(220), SITE(207899))) ? glue({TX(19582), ({ const Value t306266 = ({ const Value t306265 = ({ const Value t306262 = G.pad2_7170; ({ const Value t306263[] = {element(({ const Value t306264[] = {get(get(G.pad2_7170, NM(16), SITE(207895)), NM(551), SITE(207896))}; call(G.codes_5605, undefined, t306264, uint32_t(1)); }), 0.0)}; invoke(t306262, NM(91), SITE(207897), t306263, uint32_t(1)); }); }); invoke(t306265, NM(2207), SITE(207898), nullptr, uint32_t(0)); }); truthy(t306266) ? t306266 : TX(19583); }), TX(2883)}) : TX(2))); })}; call(G.ask_7029, undefined, t306260, uint32_t(5)); }); add(t306270, ({ const Value t306268[] = {TX(19584), TX(19585), G.MUCH_6979, get(get(G.S43_6782, NM(233), SITE(207900)), NM(4512), SITE(207901)), add(({ Value t306269 = G.MUCHLINE_7052; element(t306269, get(get(G.S43_6782, NM(233), SITE(207902)), NM(4512), SITE(207903))); }), TX(19586))}; call(G.ask_7029, undefined, t306268, uint32_t(5)); })); });
}
// traceOf 196841
Value w24146(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124429 = c[0]; 
Value q2_124430 = ({ const Value t307112 = G.traced_7114; ({ const Value t307113[] = {get(c2_124429, NM(80), SITE(208606))}; invoke(t307112, NM(75), SITE(208607), t307113, uint32_t(1)); }); });
if (!truthy(q2_124430)) {
{
Value k_124431 = ({ const Value t307114[] = {get(c2_124429, NM(80), SITE(208608))}; call(G.courseOf_5302, undefined, t307114, uint32_t(1)); });
(void)({ const Value t307115 = G.traced_7114; ({ const Value t307116[] = {get(c2_124429, NM(80), SITE(208609)), (q2_124430 = ({ const Value t307117 = global(NM(50), SITE(208610)); ({ const Value t307118[] = {f5515(k_124431, MISSING), made(SHAPE(3298), {k_124431, get(k_124431, NM(500), SITE(208611))})}; invoke(t307117, NM(55), SITE(208612), t307118, uint32_t(2)); }); }))}; invoke(t307115, NM(76), SITE(208613), t307116, uint32_t(2)); }); });
}
}
return q2_124430;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w81, "loads.js:61 function"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)w440, "shadows.js:40 function"},
{(const void*)w460, "mould.js:34 moveTo"},
{(const void*)w473, "mould.js:43 function"},
{(const void*)w488, "germanykit.js:15 oval"},
{(const void*)f564, "germanydom.js:13 tower"},
{(const void*)w675, "road.js:65 trend"},
{(const void*)f770, "road.js:48 nameOf3"},
{(const void*)f785, "road.js:177 height"}, {(const void*)w785, "road.js:177 height"},
{(const void*)f906, "massif.js:21 massif"},
{(const void*)w1008, "figure.js:211 stick"},
{(const void*)w1013, "figure.js:212 balloon"},
{(const void*)f1065, "fauna.js:154 neck"},
{(const void*)w1099, "fauna.js:232 function"},
{(const void*)f1220, "stationkinds.js:136 slabSide"},
{(const void*)f1238, "roadstop.js:14 shopBack"}, {(const void*)w1238, "roadstop.js:14 shopBack"},
{(const void*)f1330, "restplace.js:82 table2"},
{(const void*)w1528, "stationlocal.js:163 function"},
{(const void*)g1536, "stationwild.js:8 police"}, {(const void*)w1536, "stationwild.js:8 police"},
{(const void*)g1566, "stationwild.js:21 function"}, {(const void*)w1566, "stationwild.js:21 function"},
{(const void*)w1658, "stationwild.js:60 function"},
{(const void*)g1702, "stationrest.js:51 function"}, {(const void*)w1702, "stationrest.js:51 function"},
{(const void*)g1708, "stationrest.js:53 function"}, {(const void*)w1708, "stationrest.js:53 function"},
{(const void*)g1718, "stationrest.js:57 function"}, {(const void*)w1718, "stationrest.js:57 function"},
{(const void*)w1763, "stationrest.js:74 function"},
{(const void*)w1881, "stationmoon.js:30 function"},
{(const void*)f2073, "crops.js:16 cropAt"},
{(const void*)f2214, "roadpaint.js:87 done2"},
{(const void*)w2349, "roadview.js:458 function"},
{(const void*)w2361, "roadview.js:479 under_2"},
{(const void*)f2472, "roadview.js:664 dust2"}, {(const void*)w2472, "roadview.js:664 dust2"},
{(const void*)f2523, "roadview.js:779 posts3"}, {(const void*)w2523, "roadview.js:779 posts3"},
{(const void*)w2702, "roadview.js:842 function"},
{(const void*)f2865, "nevadaland.js:68 pinewood"},
{(const void*)f2998, "africahouses.js:33 fire2"},
{(const void*)w3037, "africaview.js:110 function"},
{(const void*)w3065, "stalls.js:40 function"},
{(const void*)w3101, "asiaview.js:104 function"},
{(const void*)f3165, "asiaview.js:435 fronts7"}, {(const void*)w3165, "asiaview.js:435 fronts7"},
{(const void*)w3177, "asiaplaces.js:45 function"},
{(const void*)w3288, "floridaview.js:84 function"},
{(const void*)w3336, "floridaview.js:346 function"},
{(const void*)f3419, "moontown.js:139 id"},
{(const void*)w3421, "moontown.js:139 function"},
{(const void*)f3442, "mooncity.js:38 r4"},
{(const void*)w3492, "mooncity.js:108 function"},
{(const void*)w3506, "mooncity.js:112 function"},
{(const void*)w3515, "mooncity.js:117 function"},
{(const void*)w3529, "mooncity.js:129 function"},
{(const void*)f3588, "mooncity.js:203 pave"},
{(const void*)f3678, "moonlockview.js:95 G23"},
{(const void*)f3685, "moonlockview.js:107 r4"},
{(const void*)f3850, "japantokyo.js:128 put7"}, {(const void*)w3850, "japantokyo.js:128 put7"},
{(const void*)w3927, "japantokyo.js:233 skip"},
{(const void*)w3928, "japantokyo.js:233 function"},
{(const void*)w3969, "japansights.js:43 function"},
{(const void*)f4104, "bridges.js:31 A3"},
{(const void*)w4160, "earth.js:75 function"},
{(const void*)w4176, "earth.js:84 function"},
{(const void*)f4389, "borewall.js:6 F6"},
{(const void*)f4413, "borewall.js:41 g"},
{(const void*)w4581, "form3.js:35 function"},
{(const void*)w4582, "form3.js:39 function"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4635, "form3.js:151 hull32"},
{(const void*)f4769, "houses.js:55 build6"},
{(const void*)w4785, "lineup.js:41 tone3"},
{(const void*)f4794, "storypeople.js:12 stand6"},
{(const void*)f4897, "gate.js:16 crowd4"},
{(const void*)f4939, "tokyo.js:15 B14"}, {(const void*)w4939, "tokyo.js:15 B14"},
{(const void*)f4969, "cliffs.js:15 X"},
{(const void*)w5003, "scene.js:31 function"},
{(const void*)w5036, "skin.js:26 function"},
{(const void*)w5128, "solid.js:68 function"},
{(const void*)w5182, "solid.js:87 function"},
{(const void*)f5200, "solid.js:102 plain_"},
{(const void*)f5340, "rear.js:71 Y"}, {(const void*)w5340, "rear.js:71 Y"},
{(const void*)w5514, "board.js:124 function"},
{(const void*)f5543, "heat.js:28 best2"},
{(const void*)f5556, "builder.js:30 on14"},
{(const void*)w5565, "builder.js:66 function"},
{(const void*)f5569, "builder.js:82 luck"},
{(const void*)w5642, "builder.js:54 sellengine"},
{(const void*)f5655, "builder.js:71 willing"},
{(const void*)w5675, "story.js:542 function"},
{(const void*)f5678, "story.js:557 late3"}, {(const void*)w5678, "story.js:557 late3"},
{(const void*)w5697, "story.js:535 run9"},
{(const void*)f5722, "careerroad.js:22 terms"}, {(const void*)w5722, "careerroad.js:22 terms"},
{(const void*)f5918, "career.js:788 drop4"},
{(const void*)w5934, "career.js:847 function"},
{(const void*)w6009, "career.js:1066 function"},
{(const void*)f6286, "shophome.js:53 hang3"},
{(const void*)w6291, "shophome.js:56 function"},
{(const void*)w6317, "shophome.js:64 function"},
{(const void*)w6336, "shophome.js:110 function"},
{(const void*)w6362, "shopshed.js:123 function"},
{(const void*)f6459, "shopshed.js:245 tells"},
{(const void*)w6504, "shopshed.js:280 function"},
{(const void*)w6522, "shopshed.js:296 fx"},
{(const void*)w6542, "shoppaint.js:44 at"},
{(const void*)w6547, "shoppaint.js:56 room6"},
{(const void*)w6566, "shopacts.js:39 function"},
{(const void*)w6578, "shopacts.js:48 function"},
{(const void*)w6650, "shopacts.js:177 function"},
{(const void*)f6683, "shopdeal.js:63 round13"},
{(const void*)f6726, "shopbig.js:23 dx"},
{(const void*)w6811, "careerfield.js:16 function"},
{(const void*)f6829, "main.js:97 sets"}, {(const void*)w6829, "main.js:97 sets"},
{(const void*)w6868, "main.js:487 function"},
{(const void*)w6982, "draw.js:59 chip"},
{(const void*)w7006, "draw.js:123 plan"},
{(const void*)w7040, "draw.js:200 function"},
{(const void*)f7059, "draw.js:233 board10"},
{(const void*)w7069, "draw.js:248 still"},
{(const void*)w7132, "draw.js:342 function"},
{(const void*)w7227, "dials2.js:175 max"},
{(const void*)w7250, "dials2.js:230 function"},
{(const void*)w7389, "dials.js:83 path"},
{(const void*)w7493, "dials.js:278 live"},
{(const void*)w7505, "dials.js:307 major"},
{(const void*)w7532, "dials.js:369 arc"},
{(const void*)w7540, "dials.js:381 Y"},
{(const void*)w7550, "dials.js:390 q2"},
{(const void*)w7556, "dials.js:402 live"},
{(const void*)w7580, "dials.js:421 pos"},
{(const void*)w7605, "dials.js:446 function"},
{(const void*)w7622, "dials.js:486 constructor"},
{(const void*)w7849, "beat.js:11 learn"},
{(const void*)w8037, "threewheel.js:17 roll"},
{(const void*)w8113, "traffic.js:93 over"},
{(const void*)w8305, "traffic.js:463 first"},
{(const void*)w8391, "traffic.js:606 face"},
{(const void*)w8540, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8547, "bodylight.js:5 clamp5"},
{(const void*)w8667, "carart.js:1482 function"},
{(const void*)w8672, "carart.js:1494 rubyOf"},
{(const void*)w8677, "carart.js:1495 function"},
{(const void*)w8685, "carart.js:1498 function"},
{(const void*)w8715, "young.js:14 box4"},
{(const void*)w8882, "street.js:247 dash"},
{(const void*)w8936, "icons.js:27 rim2"},
{(const void*)w8938, "icons.js:30 mirror2"},
{(const void*)w9099, "cars2.js:395 rear"},
{(const void*)w9200, "hoods.js:99 draw"},
{(const void*)w9433, "form.js:42 closePath"},
{(const void*)w9669, "germanchurches.js:61 heartOf"},
{(const void*)w9740, "pumproofs.js:22 set2"},
{(const void*)w9921, "alpsview.js:137 function"},
{(const void*)w9922, "alpsview.js:138 haydry"},
{(const void*)w10101, "germanyland.js:71 share"},
{(const void*)w10178, "germanylittles.js:41 pickers"},
{(const void*)w10182, "germanylittles.js:48 maytree"},
{(const void*)w10210, "germanylittles.js:96 wheelmonument"},
{(const void*)w10256, "road.js:7 function"},
{(const void*)w10293, "roadfine.js:39 function"},
{(const void*)w10426, "roadfast.js:66 plan"},
{(const void*)w10449, "roadclose.js:13 lane"},
{(const void*)w10478, "roadclose.js:91 constructor"},
{(const void*)w10512, "roadroom.js:19 nose"},
{(const void*)w10595, "roadhand.js:140 way"},
{(const void*)w10612, "roadround.js:12 last"},
{(const void*)f10617, "roadround.js:30 near14"},
{(const void*)w10655, "traffic.js:20 rnd"},
{(const void*)w10712, "traffic.js:148 lead"},
{(const void*)w10753, "roadage.js:42 pick3"},
{(const void*)w10775, "roadage.js:59 h4"},
{(const void*)w10877, "figure.js:15 hips"},
{(const void*)w10892, "figure.js:30 yawn"},
{(const void*)w10903, "figure.js:41 sitdrink"},
{(const void*)w10940, "figure.js:79 shove"},
{(const void*)w11134, "roadyard.js:20 beside2"},
{(const void*)w11135, "roadyard.js:20 lat"},
{(const void*)w11187, "stationroom.js:26 function"},
{(const void*)w11235, "stationkinds.js:108 stream"},
{(const void*)w11263, "roadstop.js:94 doorOf"},
{(const void*)w11328, "stationlocal.js:6 steps"},
{(const void*)w11372, "stationrest.js:29 function"},
{(const void*)g11422, "stationplays.js:95 function"}, {(const void*)w11422, "stationplays.js:95 function"},
{(const void*)w11454, "stationplays.js:112 function"},
{(const void*)g11459, "stationplays.js:113 function"}, {(const void*)w11459, "stationplays.js:113 function"},
{(const void*)w11464, "stationplays.js:118 when"},
{(const void*)g11475, "stationplays.js:126 function"}, {(const void*)w11475, "stationplays.js:126 function"},
{(const void*)w11489, "pets.js:3 L4"},
{(const void*)w11569, "stationlife.js:126 function"},
{(const void*)w11631, "stationlife.js:204 solids"},
{(const void*)w11691, "stationlife.js:262 parasol"},
{(const void*)w11833, "shopthings.js:1 gearbox"},
{(const void*)w11871, "cloudpaint.js:18 read3"},
{(const void*)w11888, "cloudpaint.js:107 tow"},
{(const void*)w11947, "clouds.js:123 DOM8"},
{(const void*)w12009, "weather.js:150 gusty"},
{(const void*)w12089, "wild.js:103 r4"},
{(const void*)w12120, "weatherview.js:5 frac2"},
{(const void*)w12123, "weatherview.js:29 constructor"},
{(const void*)w12218, "shopthings.js:54 function"},
{(const void*)w12237, "shopthings.js:96 vice"},
{(const void*)w12253, "shopthings.js:114 function"},
{(const void*)w12270, "shopthings.js:128 function"},
{(const void*)f12305, "shopwrecks.js:67 turn8"},
{(const void*)w12386, "roaddust.js:35 drag"},
{(const void*)w12591, "alpssights.js:65 function"},
{(const void*)w12668, "alpsvillage.js:83 open2"},
{(const void*)f12698, "alpsland.js:32 r4"},
{(const void*)w12816, "alps.js:45 function"},
{(const void*)w12848, "nevadaview.js:15 box"},
{(const void*)w12899, "nevadaview.js:168 diner"},
{(const void*)w13001, "nevadaview.js:350 shop"},
{(const void*)w13040, "nevadaland.js:30 tamarisk"},
{(const void*)f13072, "nevadaland.js:147 r4"}, {(const void*)w13072, "nevadaland.js:147 r4"},
{(const void*)w13111, "nevadacanyon.js:12 edge5"},
{(const void*)w13122, "nevadathird.js:4 warm9"},
{(const void*)w13245, "nevadasights.js:128 function"},
{(const void*)w13262, "nevadasights.js:146 function"},
{(const void*)w13281, "nevadasights.js:163 function"},
{(const void*)w13363, "nevadalittles.js:105 shades"},
{(const void*)w13371, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13483, "nevadacity.js:95 function"},
{(const void*)w13531, "africaplants.js:14 function"},
{(const void*)w13632, "africalittles.js:43 guineas"},
{(const void*)w13839, "africamarket.js:10 function"},
{(const void*)w13887, "africamarket.js:46 function"},
{(const void*)w13981, "asiaview.js:133 function"},
{(const void*)w14054, "asiaview.js:358 kmstone"},
{(const void*)w14099, "asiaview.js:462 shade"},
{(const void*)w14117, "asiaplaces.js:23 ash"},
{(const void*)w14152, "asiaplaces.js:181 hillvilla"},
{(const void*)w14167, "asiaplaces.js:197 function"},
{(const void*)w14223, "africaplaces.js:8 function"},
{(const void*)w14322, "africaplaces.js:211 honeystand"},
{(const void*)w14330, "africaplaces.js:221 pounding"},
{(const void*)w14424, "asiabazaar.js:19 fish"},
{(const void*)w14425, "asiabazaar.js:19 function"},
{(const void*)w14580, "floridaview.js:136 pier"},
{(const void*)w14608, "floridaview.js:175 biglobster"},
{(const void*)w14648, "floridaview.js:223 swimmer"},
{(const void*)f14787, "floridaplaces.js:167 f3"},
{(const void*)w14916, "floridacity.js:8 function"},
{(const void*)w14928, "floridacity.js:25 at"},
{(const void*)f15094, "moonstamp.js:70 r4"},
{(const void*)w15096, "moonstamp.js:73 furnace"},
{(const void*)w15181, "moontown.js:102 juggler"},
{(const void*)w15189, "moontown.js:112 angler"},
{(const void*)w15219, "mooncity.js:16 function"},
{(const void*)w15269, "mooncity.js:242 a"},
{(const void*)w15353, "moonsights.js:46 watchers"},
{(const void*)w15419, "dreamview.js:105 lander"},
{(const void*)w15578, "japantokyo.js:5 turnOf2"},
{(const void*)w15698, "japanplaces.js:51 laketorii"},
{(const void*)w15734, "japanplaces.js:85 skihill"},
{(const void*)w15798, "japanlittles.js:70 hasa"},
{(const void*)w15826, "japanlittles.js:96 nobori"},
{(const void*)w15850, "japanlittles.js:121 netpile"},
{(const void*)w15882, "japanlittles.js:152 function"},
{(const void*)w15902, "japanview.js:9 canopy2"},
{(const void*)w15917, "japan.js:5 during"},
{(const void*)w15926, "japan.js:15 bay2"},
{(const void*)w16016, "stamps.js:24 function"},
{(const void*)w16104, "terraces.js:4 mul2"},
{(const void*)w16163, "roofs.js:117 passhotel"},
{(const void*)f16200, "rails.js:42 rise"},
{(const void*)w16236, "fans.js:25 of2"},
{(const void*)w16284, "sites.js:71 turn"},
{(const void*)w16362, "sites.js:178 up"},
{(const void*)w16374, "sites.js:213 up"},
{(const void*)w16457, "close.js:17 stone"},
{(const void*)f16512, "moon.js:48 band7"}, {(const void*)w16512, "moon.js:48 band7"},
{(const void*)w16586, "moon.js:114 function"},
{(const void*)f16622, "moon.js:139 off3"},
{(const void*)f16636, "moon.js:152 at19"}, {(const void*)w16636, "moon.js:152 at19"},
{(const void*)w16751, "moon.js:238 put7"},
{(const void*)w16816, "meet.js:1 board"},
{(const void*)f16849, "loose.js:23 h4"},
{(const void*)w16945, "scene.js:68 lowAt"},
{(const void*)f17036, "scene.js:207 keep4"},
{(const void*)w17091, "scene.js:244 blown"},
{(const void*)w17188, "scene.js:360 function"},
{(const void*)w17203, "scene.js:375 free"},
{(const void*)w17213, "scene.js:384 function"},
{(const void*)w17335, "pen.js:45 function"},
{(const void*)w17442, "maker.js:31 function"},
{(const void*)w17673, "hall.js:6 before"},
{(const void*)w17700, "view.js:20 function"},
{(const void*)f17733, "view.js:78 twice"},
{(const void*)w17816, "cab.js:24 size"},
{(const void*)w17961, "scene.js:161 plan"},
{(const void*)w17989, "scene.js:287 busy"},
{(const void*)w18004, "scene.js:355 suit"},
{(const void*)w18011, "scene.js:383 after"},
{(const void*)w18074, "scene.js:617 cheer"},
{(const void*)w18075, "scene.js:618 helm"},
{(const void*)w18124, "crash.js:95 function"},
{(const void*)w18140, "ride.js:6 clamp21"},
{(const void*)w18359, "body.js:19 mark2"},
{(const void*)w18455, "rivals.js:136 gap"},
{(const void*)w18642, "surroundlife.js:6 at16"},
{(const void*)w18962, "surround.js:131 function"},
{(const void*)w18984, "surround.js:154 function"},
{(const void*)w19027, "surround.js:189 function"},
{(const void*)w19068, "surround.js:252 function"},
{(const void*)w19433, "venue.js:43 dirt"},
{(const void*)f19469, "venue.js:103 tone3"}, {(const void*)w19469, "venue.js:103 tone3"},
{(const void*)w19472, "venue.js:107 function"},
{(const void*)w19576, "board.js:119 esc2"},
{(const void*)w19644, "cast.js:13 step"},
{(const void*)w19663, "reins.js:17 turnOf"},
{(const void*)w19826, "tour.js:245 function"},
{(const void*)w19880, "tilt.js:18 function"},
{(const void*)w19891, "jpg.js:29 code"},
{(const void*)w19907, "hello.js:27 function"},
{(const void*)w19914, "hello.js:31 function"},
{(const void*)w19952, "hello.js:91 gauge"},
{(const void*)f19956, "hello.js:102 ball4"},
{(const void*)w20271, "story.js:334 act"},
{(const void*)w20280, "story.js:348 act"},
{(const void*)w20305, "story.js:386 log"},
{(const void*)w20357, "story.js:487 function"},
{(const void*)w20365, "story.js:505 night9"},
{(const void*)w20478, "career.js:245 basis"},
{(const void*)w20500, "career.js:289 function"},
{(const void*)w20538, "career.js:408 function"},
{(const void*)w20615, "career.js:498 function"},
{(const void*)w20759, "career.js:644 finalPrice"},
{(const void*)w20804, "career.js:885 NOTYOURS"},
{(const void*)w20837, "career.js:966 whoHas"},
{(const void*)w20994, "career.js:1075 ctx"},
{(const void*)w21039, "careerrun.js:90 count"},
{(const void*)w21112, "shoprudy.js:71 function"},
{(const void*)w21157, "shopmarta.js:35 function"},
{(const void*)w21166, "shopmarta.js:40 function"},
{(const void*)w21248, "shopollie.js:12 fits"},
{(const void*)w21261, "shopollie.js:39 under9"},
{(const void*)w21310, "shopollie.js:108 function"},
{(const void*)w21473, "shopdrive.js:67 function"},
{(const void*)w21494, "shophome.js:27 cold2"},
{(const void*)w21504, "shophome.js:32 cup"},
{(const void*)w21505, "shophome.js:33 shell4"},
{(const void*)w21610, "shophome.js:146 function"},
{(const void*)w21655, "shopshed.js:58 function"},
{(const void*)w21727, "shopshed.js:160 function"},
{(const void*)w21752, "shoppaint.js:22 function"},
{(const void*)w21765, "shopacts.js:167 onlooker"},
{(const void*)w21789, "shoplife.js:20 function"},
{(const void*)w21812, "shoplife.js:24 at"},
{(const void*)w21893, "shoplife.js:49 function"},
{(const void*)w21922, "shopvoice.js:29 tone2"},
{(const void*)w21997, "shop.js:22 function"},
{(const void*)f22148, "shopdeal.js:16 low9"},
{(const void*)w22270, "firstplaces.js:14 planks2"},
{(const void*)w22314, "firstplaces.js:103 spots"},
{(const void*)w22387, "firstevening.js:56 label"},
{(const void*)w22453, "firstevening.js:178 face7"},
{(const void*)w22462, "firstevening.js:181 function"},
{(const void*)w22562, "lastweek.js:54 function"},
{(const void*)f22567, "lastweek.js:65 lit8"},
{(const void*)w22653, "weekcard.js:101 function"},
{(const void*)w22720, "weekcard.js:146 back"},
{(const void*)w22745, "weekcard.js:160 function"},
{(const void*)w22847, "storyart.js:37 function"},
{(const void*)w22942, "storyart.js:106 mickrain"},
{(const void*)w23014, "storyart.js:141 dusk"},
{(const void*)w23105, "storyart.js:190 live"},
{(const void*)w23145, "storyart.js:205 function"},
{(const void*)w23152, "storyart.js:207 live"},
{(const void*)w23186, "storyart.js:217 function"},
{(const void*)w23215, "storyart.js:229 what"},
{(const void*)w23252, "storyart.js:274 function"},
{(const void*)w23337, "roadcards.js:34 live"},
{(const void*)w23367, "roadcards.js:58 host3"},
{(const void*)w23565, "careerview.js:182 function"},
{(const void*)w23566, "careerview.js:182 info"},
{(const void*)w23579, "careerview.js:198 function"},
{(const void*)w23690, "main.js:20 function"},
{(const void*)w23951, "main.js:411 slide3"},
{(const void*)w23989, "main.js:434 function"},
{(const void*)w23991, "main.js:436 padRow"},
{(const void*)w23996, "main.js:442 onScreen"},
{(const void*)w24146, "main.js:556 traceOf"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
