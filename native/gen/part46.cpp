#include "game.hpp"
// lampsFor 10171
double f59(Value w_9108, Value s2_9109) { Globals& G = *now_; 
Value n3_9110 = null;
for (Walk t700(({ const Value t701 = w_9108; ({ const Value t702[] = {Value((num(s2_9109) - 40.0)), add(s2_9109, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9112 = t700.now();
if ((!truthy(n3_9110) || ({ Value t703 = get(n3_9110, NM(101), SITE(348)); less(t703, Value((num(s2_9109) - 15.0)), 0); }))) {
(void)(n3_9110 = t_9112);
}
}
Value c2_9111 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9110; !truthy(t704) ? t704 : Value(!truthy(get(n3_9110, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9110}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9113 = 0.0;
for (; (i_9113 < 3.0); (i_9113 = (i_9113 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9113; ({ const Value t708 = element(c2_9111, i_9113); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9111, G.COOL_346) ? 1.0 : 0.0);
}
// function 10810
Value w72(const Call& c) { (void)c;   const double N8_9194 = num(c.fn->held_()[0]);  Value __9201 = c[0]; Value i_9202 = c[1]; 
double a2_9203 = (((num(add(i_9202, Value(0.5))) / N8_9194) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9203) * 22.5) / 0.924)), Value(((std::sin(a2_9203) * 26.0) / 0.924))});
}
// function 11382
Value w88(const Call& c) { (void)c;   const Value r4_9322 = c.fn->held_()[0];  Value q2_9328 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9328); t983->push(add(r4_9322, Value(1.5))); Value{t983}; });
}
// longnose 14314
Value f135(Value P15_9546, Value col_9547, Value o_9548) { Globals& G = *now_; if (missing(o_9548)) o_9548 = Value(object()); 
Value top3_9549 = ({ const Value t1699 = get(o_9548, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9546; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9546; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9546; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9557 = t1709.now();
(void)({ const Value t1710 = P15_9546; ({ const Value t1711[] = {glue({TX(145), y_9557, TX(146), y_9557}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9550 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9549) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9549, Value(8.0)}), listed({Value((-70.0)), top3_9549, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9549) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9546; ({ const Value t1714[] = {c2_9550, col_9547}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9546; ({ const Value t1716[] = {c2_9550, Value(120.0), top3_9549, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9546; ({ const Value t1718[] = {c2_9550, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9549) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9546, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9546; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9549) - 21.0))}), Value(4.0), col_9547, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9546; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9551 = ({ const Value t1724[] = {Value((num(top3_9549) - 30.0)), Value(84.0), Value((num(top3_9549) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9546; ({ const Value t1726[] = {v_9551, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9546; ({ const Value t1728[] = {v_9551, Value((num(top3_9549) - 30.0)), Value((num(top3_9549) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9558 = t1729.now();
(void)({ const Value t1730 = P15_9546; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9558) - 4.0)), Value((num(top3_9549) - 1.0)), add(x_9558, Value(4.0)), add(top3_9549, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9552 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9546; ({ const Value t1735[] = {f3_9552, col_9547}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9546; ({ const Value t1737[] = {f3_9552, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9546; ({ const Value t1739[] = {f3_9552, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9553 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9546; ({ const Value t1742[] = {h4_9553, col_9547}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9546; ({ const Value t1744[] = {h4_9553, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9546; ({ const Value t1746[] = {h4_9553, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9546; ({ const Value t1748[] = {h4_9553, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9554 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9546; ({ const Value t1751[] = {g_9554, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9546, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9559 = 4.0;
for (; (x_9559 < 42.0); (void)(x_9559 = (x_9559 + 5.0))) {
(void)({ const Value t1755 = P15_9546; ({ const Value t1756[] = {glue({TX(89), Value(x_9559), TX(150), ({ const Value t1757[] = {Value((x_9559 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9546; ({ const Value t1759[] = {g_9554, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9546; ({ const Value t1761[] = {g_9554, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9546; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9546; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9546; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9546; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9555 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9546; ({ const Value t1776[] = {b_9555, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9546; ({ const Value t1778[] = {b_9555, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9546; ({ const Value t1780[] = {b_9555, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9546; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9546, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9546; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9560 = t1786.now();
(void)({ const Value t1787 = P15_9546; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9560) - 5.0)), Value(46.0), add(x_9560, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9546; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9556 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9546; ({ const Value t1794[] = {m3_9556, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9546; ({ const Value t1796[] = {m3_9556, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9546; ({ const Value t1798[] = {m3_9556, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// function 18553
Value w158(const Call& c) { (void)c;   const Value f3_9670 = c.fn->held_()[0]; const Value x_9671 = c.fn->held_()[1]; const Value y_9672 = c.fn->held_()[2];  Value q2_9674 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9674, NM(152), SITE(976)); (num(t2138) * num(get(f3_9670, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9674, NM(209), SITE(978)); equal(t2139, get(f3_9670, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9674, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9674, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9671))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9674, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9674, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9672))) < 5.0)));
}
// function 23637
Value w271(const Call& c) { (void)c;   const Value star3_10576 = c.fn->held_()[0]; const Value f3_10616 = c.fn->held_()[1];  Value v_10619 = c[0]; Value k_10620 = c[1]; 
return ({ const Value t3703 = get(star3_10576, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10620) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10619}; call(f3_10616, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// function 23931
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10722 = c.fn->held_()[0];  Value f3_10767 = c[0]; 
Value P15_10768 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10768, get(f3_10767, NM(314), SITE(2093)), ax2_10722, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10767); t4002->put(NM(210), get(P15_10768, NM(292), SITE(2094))); Value{t4002}; });
}
// wash4 24109
Value f314(Value q2_10876, double al_10877, Value ctx_10777, Value topL_10808, Value footL_10809, Value P15_10794, Value o_10782, Value rgb12_10815, Value lum2_10798, Value base11_10805) { if (missing(al_10877)) al_10877 = 1.0; 
Value g_10878 = ({ const Value t4381 = ctx_10777; ({ const Value t4382[] = {Value(0.0), topL_10808, Value(0.0), footL_10809}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10879 = (truthy(get(P15_10794, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10782, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10880 = element(t4384, 0.0); Value w_10881 = element(t4384, 1.0); Value v_10882 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10878; ({ const Value t4387[] = {t_10880, (truthy(w_10881) ? glue({TX(218), rgb12_10815, TX(1), Value(({ double t4388 = (num(v_10882) * z_10879); (t4388 * (less(lum2_10798, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10882, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10805) * al_10877); set(ctx_10777, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10878; set(ctx_10777, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10777; ({ const Value t4392[] = {q2_10876}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// box 38113
Value w426(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11557 = c[0]; Value b_11558 = c[1]; Value w_11559 = c[2]; Value h4_11560 = c[3]; Value q2_11561 = c[4]; Value t6124 = c[5]; if (t6124.undef()) t6124 = Value(true); Value s2_11562 = t6124; 
(void)({ const Value t6125 = P15_11546->v; ({ const Value t6126[] = {listed({listed({a2_11557, b_11558}), listed({add(a2_11557, w_11559), b_11558}), listed({add(a2_11557, w_11559), add(b_11558, h4_11560)}), listed({a2_11557, add(b_11558, h4_11560)})}), q2_11561, s2_11562}; invoke(t6125, NM(487), SITE(3701), t6126, uint32_t(3)); }); });
return undefined;
}
// form2 42570
Value f554(Value l_12673, Value q2_12674, Value c2_12615, Value at19_12667) { 
(void)({ const Value t8516 = c2_12615; invoke(t8516, NM(119), SITE(5220), nullptr, uint32_t(0)); });
for (Walk t8517(l_12673); t8517.next();) { Value p_12675 = t8517.now();
(void)({ const Value t8518 = c2_12615; ({ Arr* t8519 = array(1); spread(t8519, ({ Arr* t8520 = array(1); spread(t8520, p_12675); const Value t8520r = call(at19_12667, undefined, t8520->a, uint32_t(t8520->n)); keep(t8520); t8520r; })); const Value t8519r = invoke(t8518, NM(276), SITE(5221), t8519->a, uint32_t(t8519->n)); keep(t8519); t8519r; }); });
}
(void)({ const Value t8521 = c2_12615; invoke(t8521, NM(277), SITE(5222), nullptr, uint32_t(0)); });
(void)({ const Value t8522 = q2_12674; set(c2_12615, NM(27), t8522, SITE(5223)); t8522; });
(void)({ const Value t8523 = c2_12615; invoke(t8523, NM(204), SITE(5224), nullptr, uint32_t(0)); });
return undefined;
}
// function 47933
Value w668(const Call& c) { (void)c;     Value q2_13476 = c[0]; 
return element(q2_13476, 0.0);
}
// function 49528
Value w849(const Call& c) { (void)c;   const Value c2_14283 = c.fn->held_()[0];  const Value t11309 = listOf(c[0]); Value x_14345 = element(t11309, 0.0); Value y_14346 = element(t11309, 1.0); Value i_14347 = c[1]; 
return (truthy(i_14347) ? ({ const Value t11310 = c2_14283; ({ const Value t11311[] = {x_14345, y_14346}; invoke(t11310, NM(276), SITE(7119), t11311, uint32_t(2)); }); }) : ({ const Value t11312 = c2_14283; ({ const Value t11313[] = {x_14345, y_14346}; invoke(t11312, NM(326), SITE(7120), t11313, uint32_t(2)); }); }));
}
// carLies 50186
Value f866(Value D11_14459, Value ground9_14460, Value X_14461, Value z_14462, double len3_14463, Value dir_14464, double near14_14465, double soft9_14466, double foot8_14467) { Globals& G = *now_; if (missing(soft9_14466)) soft9_14466 = 0.0; if (missing(foot8_14467)) foot8_14467 = 0.0; 
double high4_14468 = ((len3_14463 > 7.0) ? 3.4 : ((len3_14463 < 3.0) ? 0.95 : 1.0)); Value o_14469 = Value(array());
for (Walk t11470(listed({Value((-0.82)), Value(0.82)})); t11470.next();) { Value side8_14470 = t11470.now();
{
for (Walk t11471(((len3_14463 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t11471.next();) { Value e_14471 = t11471.now();
{
double dz_14472 = ((num(side8_14470) * (((len3_14463 > 7.0) || (std::fabs(num(e_14471)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_14470)) * foot8_14467)); Value a2_14473 = add(add(X_14461, Value((num(e_14471) * len3_14463))), Value((Jsign(num(e_14471)) * foot8_14467)));
(void)({ const Value t11472 = o_14469; ({ const Value t11473[] = {listed({a2_14473, ({ const Value t11474[] = {a2_14473, add(z_14462, Value(dz_14472))}; call(ground9_14460, undefined, t11474, uint32_t(2)); }), Value(Jmax(near14_14465, num(add(z_14462, Value(dz_14472)))))})}; invoke(t11472, NM(2), SITE(7247), t11473, uint32_t(1)); }); });
}
}
for (Walk t11475(((len3_14463 > 7.0) ? G.BOX3_1592 : G.CAR2_1591)); t11475.next();) { const Value t11476 = listOf(t11475.now()); Value u_14474 = element(t11476, 0.0); Value h4_14475 = element(t11476, 1.0);
{
double dz_14476 = (num(side8_14470) * (((len3_14463 > 7.0) || (std::fabs(num(u_14474)) < 0.45)) ? 1.0 : 0.55));
double T6_14477 = (num(h4_14475) * high4_14468); double r4_14478 = (foot8_14467 + ((soft9_14466 * T6_14477) * Jhypot(1.0, num(get(D11_14459, NM(117), SITE(7248)))))); Value a2_14479 = ({ Value t11478 = ({ Value t11477 = add(X_14461, Value(((num(u_14474) * len3_14463) * num(dir_14464)))); add(t11477, Value((num(get(D11_14459, NM(7), SITE(7249))) * T6_14477))); }); add(t11478, Value((Jsign((num(u_14474) * num(dir_14464))) * r4_14478))); }); double b_14480 = Jmax(near14_14465, num(add(({ Value t11479 = add(z_14462, Value(dz_14476)); add(t11479, Value((num(get(D11_14459, NM(522), SITE(7250))) * T6_14477))); }), Value((Jsign(num(side8_14470)) * r4_14478)))));
(void)({ const Value t11480 = o_14469; ({ const Value t11481[] = {listed({a2_14479, ({ const Value t11482[] = {a2_14479, Value(b_14480)}; call(ground9_14460, undefined, t11482, uint32_t(2)); }), Value(b_14480)})}; invoke(t11480, NM(2), SITE(7251), t11481, uint32_t(1)); }); });
}
}
}
}
return o_14469;
}
// gravel 52295
Value f915(Value K2_14955, Value i_14956, Value XS_14957) { Globals& G = *now_; 
const Value t12680 = K2_14955; needObject(t12680); Value c2_14958 = get(t12680, NM(186), SITE(8223)); Value world_14959 = get(t12680, NM(515), SITE(8224)); Value css12_14960 = get(t12680, NM(479), SITE(8225)); Value mixc18_14961 = get(t12680, NM(480), SITE(8226)); Value L5_14962 = get(t12680, NM(207), SITE(8227)); Value PX_14963 = get(t12680, NM(523), SITE(8228)); Value PY_14964 = get(t12680, NM(524), SITE(8229)); Value g_14965 = ({ const Value t12684 = ({ Value t12682; t12682 = ({ const Value t12683 = get(get(world_14959, NM(104), SITE(8230)), NM(756), SITE(8231)); if (t12683.none()) goto L12681; get(t12683, NM(706), SITE(8232)); }); L12681: t12682; }); truthy(t12684) ? t12684 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_14966 = ({ const Value t12685[] = {({ const Value t12686 = L5_14962; ({ const Value t12687[] = {g_14965}; invoke(t12686, NM(193), SITE(8233), t12687, uint32_t(1)); }); }), get(L5_14962, NM(104), SITE(8234)), Value(0.35)}; call(mixc18_14961, undefined, t12685, uint32_t(3)); });
for (Walk t12688(listed({Value((-1.0)), Value(1.0)})); t12688.next();) { Value side8_14967 = t12688.now();
{
Value l_14968 = ({ const Value t12689 = XS_14957; ({ const Value t12690[] = {Value(function(w916, "", 1, {i_14956, side8_14967}, 2))}; invoke(t12689, NM(70), SITE(8235), t12690, uint32_t(1)); }); });
if (less(lengthOf(l_14968, SITE(8236)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t12691 = c2_14958; invoke(t12691, NM(119), SITE(8237), nullptr, uint32_t(0)); });
for (Walk t12692(l_14968); t12692.next();) { Value X_14970 = t12692.now();
(void)({ const Value t12693 = c2_14958; ({ const Value t12694[] = {({ const Value t12695[] = {X_14970, add(({ const Value t12696[] = {Value((num(X_14970) - num(get(i_14956, NM(103), SITE(8238)))))}; call(G.tarmac_1753, undefined, t12696, uint32_t(1)); }), Value(0.4))}; call(PX_14963, undefined, t12695, uint32_t(2)); }), ({ const Value t12697[] = {({ const Value t12698 = world_14959; ({ const Value t12699[] = {X_14970}; invoke(t12698, NM(42), SITE(8239), t12699, uint32_t(1)); }); }), add(({ const Value t12700[] = {Value((num(X_14970) - num(get(i_14956, NM(103), SITE(8240)))))}; call(G.tarmac_1753, undefined, t12700, uint32_t(1)); }), Value(0.4))}; call(PY_14964, undefined, t12697, uint32_t(2)); })}; invoke(t12693, NM(276), SITE(8241), t12694, uint32_t(2)); }); });
}
for (Walk t12701(({ const Value t12702 = l_14968; invoke(t12702, NM(59), SITE(8242), nullptr, uint32_t(0)); })); t12701.next();) { Value X_14971 = t12701.now();
(void)({ const Value t12703 = c2_14958; ({ const Value t12704[] = {({ const Value t12705[] = {X_14971, ({ const Value t12706[] = {Value((num(X_14971) - num(get(i_14956, NM(103), SITE(8243)))))}; call(G.verge_1754, undefined, t12706, uint32_t(1)); })}; call(PX_14963, undefined, t12705, uint32_t(2)); }), ({ const Value t12707[] = {({ const Value t12708 = world_14959; ({ const Value t12709[] = {X_14971}; invoke(t12708, NM(42), SITE(8244), t12709, uint32_t(1)); }); }), ({ const Value t12710[] = {Value((num(X_14971) - num(get(i_14956, NM(103), SITE(8245)))))}; call(G.verge_1754, undefined, t12710, uint32_t(1)); })}; call(PY_14964, undefined, t12707, uint32_t(2)); })}; invoke(t12703, NM(276), SITE(8246), t12704, uint32_t(2)); }); });
}
(void)({ const Value t12711 = c2_14958; invoke(t12711, NM(277), SITE(8247), nullptr, uint32_t(0)); });
(void)({ const Value t12716 = ({ const Value t12712[] = {(less(get(K2_14955, NM(559), SITE(8250)), Value(0.3), 1) ? ({ const Value t12713[] = {q2_14966, ({ const Value t12714 = L5_14962; ({ const Value t12715[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t12714, NM(193), SITE(8248), t12715, uint32_t(1)); }); }), Value((0.8 * num(get(K2_14955, NM(559), SITE(8249)))))}; call(mixc18_14961, undefined, t12713, uint32_t(3)); }) : q2_14966)}; call(css12_14960, undefined, t12712, uint32_t(1)); }); set(c2_14958, NM(27), t12716, SITE(8251)); t12716; });
(void)({ const Value t12717[] = {Value(function(w917, "", 0, {c2_14958}, 2))}; call(G.plain2_1077, undefined, t12717, uint32_t(1)); });
}
}
return undefined;
}
// function 59176
Value w1104(const Call& c) { (void)c;     Value l_15893 = c[0]; 
return Value(!truthy(get(l_15893, NM(57), SITE(9878))));
}
// put7 60633
Value f1151(Value l_16316, Box* c2_16244) { 
for (Walk t17307(l_16316); t17307.next();) { const Value t17308 = listOf(t17307.now()); Value p_16317 = element(t17308, 0.0); Value w_16318 = element(t17308, 1.0);
(void)f1088(c2_16244->v, p_16317, w_16318);
}
return undefined;
}
// function 61648
Value w1183(const Call& c) { (void)c;     Value q2_16612 = c[0]; 
return f1179(q2_16612, false);
}
// put7 62041
Value f1207(Value V5_16743, double k_16744, Value x_16745, double y_16746, double w_16747, double h4_16748, Value heap5_16710) { Globals& G = *now_; 
return ({ const Value t18856 = element(heap5_16710, Jmod(k_16744, 7.0)); ({ const Value t18857[] = {listed({({ const Value t18858 = V5_16743; ({ const Value t18859[] = {x_16745}; invoke(t18858, NM(481), SITE(11926), t18859, uint32_t(1)); }); }), ({ const Value t18860 = V5_16743; ({ const Value t18861[] = {Value((y_16746 + h4_16748)), x_16745}; invoke(t18860, NM(485), SITE(11927), t18861, uint32_t(2)); }); }), ({ const Value t18862[] = {Value(0.7), Value((w_16747 * num(get(V5_16743, NM(302), SITE(11928)))))}; call(G.max7_2072, undefined, t18862, uint32_t(2)); }), Value((h4_16748 * num(get(V5_16743, NM(302), SITE(11929)))))})}; invoke(t18856, NM(2), SITE(11930), t18857, uint32_t(1)); }); });
}
// function 64259
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17517 = c[0]; 
Value v_17518 = (co_await Each{({ const Value t20677 = S44_17517; ({ const Value t20678[] = {made(SHAPE(279), {TX(1391), TX(766), Value((num(({ const Value t20679 = get(get(S44_17517, NM(1145), SITE(13044)), NM(1083), SITE(13045)); !t20679.none() ? t20679 : Value(0.0); })) - 5.0))})}; invoke(t20677, NM(1146), SITE(13046), t20678, uint32_t(1)); }); })});
if (!truthy(v_17518)) {
co_return undefined;
}
Value a2_17519 = ({ const Value t20680 = v_17518; ({ const Value t20681[] = {TX(1123)}; invoke(t20680, NM(143), SITE(13047), t20681, uint32_t(1)); }); }); Value b_17520 = ({ const Value t20682 = v_17518; ({ const Value t20683[] = {TX(1346), Value(0.8)}; invoke(t20682, NM(143), SITE(13048), t20683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20684 = S44_17517; ({ const Value t20685[] = {({ const Value t20686 = a2_17519; ({ const Value t20687[] = {Value((num(get(v_17518, NM(158), SITE(13049))) - 0.7)), get(v_17518, NM(271), SITE(13050))}; invoke(t20686, NM(1136), SITE(13051), t20687, uint32_t(2)); }); }), ({ const Value t20688 = b_17520; ({ const Value t20689[] = {add(get(v_17518, NM(149), SITE(13052)), Value(0.8)), get(v_17518, NM(271), SITE(13053))}; invoke(t20688, NM(1136), SITE(13054), t20689, uint32_t(2)); }); })}; invoke(t20684, NM(292), SITE(13055), t20685, uint32_t(2)); }); })});
(void)({ const double t20690 = 1.0; set(a2_17519, NM(370), Value(t20690), SITE(13056)); t20690; });
(void)({ const double t20691 = (-1.0); set(b_17520, NM(370), Value(t20691), SITE(13057)); t20691; });
(void)(co_await Each{({ const Value t20692 = S44_17517; ({ const Value t20693[] = {({ const Value t20694 = a2_17519; ({ const Value t20695[] = {TX(1239), Value(6.0)}; invoke(t20694, NM(1140), SITE(13058), t20695, uint32_t(2)); }); }), ({ const Value t20696 = b_17520; ({ const Value t20697[] = {TX(1142), Value(6.0), made(SHAPE(182), {TX(1231)})}; invoke(t20696, NM(1140), SITE(13059), t20697, uint32_t(3)); }); })}; invoke(t20692, NM(292), SITE(13060), t20693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20698 = S44_17517; ({ const Value t20699[] = {({ const Value t20700 = a2_17519; ({ const Value t20701[] = {TX(1213), Value(3.0)}; invoke(t20700, NM(1140), SITE(13061), t20701, uint32_t(2)); }); }), ({ const Value t20702 = b_17520; ({ const Value t20703[] = {TX(929), Value(3.0)}; invoke(t20702, NM(1140), SITE(13062), t20703, uint32_t(2)); }); })}; invoke(t20698, NM(292), SITE(13063), t20699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704 = a2_17519; ({ const Value t20705[] = {TX(117), Value(4.0)}; invoke(t20704, NM(1140), SITE(13064), t20705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20706[] = {S44_17517, a2_17519, b_17520, Value(8.0)}; call(G.chat_7562, undefined, t20706, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20707 = S44_17517; ({ const Value t20708[] = {({ const Value t20709 = v_17518; ({ const Value t20710[] = {a2_17519}; invoke(t20709, NM(1147), SITE(13065), t20710, uint32_t(1)); }); }), ({ const Value t20711 = v_17518; ({ const Value t20712[] = {b_17520, Value(0.6)}; invoke(t20711, NM(1147), SITE(13066), t20712, uint32_t(2)); }); })}; invoke(t20707, NM(292), SITE(13067), t20708, uint32_t(2)); }); })});
(void)({ const Value t20713 = v_17518; invoke(t20713, NM(1148), SITE(13068), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20714 = S44_17517; ({ const Value t20715[] = {Value(1.5)}; invoke(t20714, NM(859), SITE(13069), t20715, uint32_t(1)); }); })});
(void)({ const Value t20716 = v_17518; invoke(t20716, NM(1149), SITE(13070), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64278
Value w1356(const Call& c) { (void)c;   const Value S44_17521 = c.fn->held_()[0];  Value a2_17524 = c[0]; Value i_17525 = c[1]; 
return ({ const Value t20739 = a2_17524; ({ const Value t20740[] = {Value(({ Value t20741 = get(S44_17521, NM(7), SITE(13082)); (num(t20741) - (num(i_17525) * 0.9)); })), get(S44_17521, NM(522), SITE(13083)), made(SHAPE(271), {Value(1.7)})}; invoke(t20739, NM(1136), SITE(13084), t20740, uint32_t(3)); }); });
}
// function 64363
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17561 = c[0]; 
Value v_17562 = (co_await Each{({ const Value t20918 = S44_17561; ({ const Value t20919[] = {made(SHAPE(283), {TX(1391), TX(772), Value((num(({ const Value t20920 = get(get(S44_17561, NM(1145), SITE(13207)), NM(1083), SITE(13208)); !t20920.none() ? t20920 : Value(0.0); })) - 5.0)), TX(1405), TX(1406)})}; invoke(t20918, NM(1146), SITE(13209), t20919, uint32_t(1)); }); })});
if (!truthy(v_17562)) {
co_return undefined;
}
(void)({ const Value t20921 = S44_17561; ({ const Value t20922[] = {TX(1407), Value((-14.0)), v_17562}; invoke(t20921, NM(1122), SITE(13210), t20922, uint32_t(3)); }); });
Value l_17563 = ({ const Value t20923[] = {S44_17561, listed({TX(1403), TX(1172), TX(1403), TX(1346)}), ({ const Value t20924 = S44_17561; ({ const Value t20925[] = {Value(3.0), Value(4.0)}; invoke(t20924, NM(1137), SITE(13211), t20925, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2157, undefined, t20923, uint32_t(5)); });
(void)(co_await Each{({ const Value t20926 = S44_17561; ({ Arr* t20927 = array(1); spread(t20927, ({ const Value t20928 = l_17563; ({ const Value t20929[] = {Value(function(w1371, "", 2, {v_17562, S44_17561}, 2))}; invoke(t20928, NM(16), SITE(13212), t20929, uint32_t(1)); }); })); const Value t20927r = invoke(t20926, NM(292), SITE(13213), t20927->a, uint32_t(t20927->n)); keep(t20927); t20927r; }); })});
(void)({ const Value t20930 = l_17563; ({ const Value t20931[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t20930, NM(21), SITE(13214), t20931, uint32_t(1)); }); });
for (Walk t20932(l_17563); t20932.next();) { Value a2_17567 = t20932.now();
{
(void)(co_await Each{({ const Value t20933 = a2_17567; ({ const Value t20934[] = {({ const Value t20935 = S44_17561; ({ const Value t20936[] = {TX(1408), TX(929), TX(637)}; invoke(t20935, NM(1137), SITE(13215), t20936, uint32_t(3)); }); }), ({ const Value t20937 = S44_17561; ({ const Value t20938[] = {Value(2.0), Value(3.0)}; invoke(t20937, NM(126), SITE(13216), t20938, uint32_t(2)); }); })}; invoke(t20933, NM(1140), SITE(13217), t20934, uint32_t(2)); }); })});
(void)({ const Value t20939 = S44_17561; ({ const Value t20940[] = {TX(1409), Value((-24.0)), a2_17567}; invoke(t20939, NM(1122), SITE(13218), t20940, uint32_t(3)); }); });
(void)({ const Value t20941 = TX(1002); set(a2_17567, NM(84), t20941, SITE(13219)); t20941; });
(void)({ const Value t20944 = ({ const Value t20942 = S44_17561; ({ const Value t20943[] = {TX(813), TX(1410), TX(1411), TX(1412)}; invoke(t20942, NM(1137), SITE(13220), t20943, uint32_t(4)); }); }); set(a2_17567, NM(792), t20944, SITE(13221)); t20944; });
(void)({ const Value t20945 = S44_17561; ({ const Value t20946[] = {({ const Value t20947 = Value(function(w1373, "", 0, {a2_17567, S44_17561}, 0)); call(t20947, undefined, nullptr, uint32_t(0)); })}; invoke(t20945, NM(453), SITE(13222), t20946, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20948 = S44_17561; ({ const Value t20949[] = {Value(function(w1374, "", 0, {S44_17561}, 2)), Value(40.0)}; invoke(t20948, NM(1151), SITE(13223), t20949, uint32_t(2)); }); })});
(void)({ const Value t20950 = v_17562; invoke(t20950, NM(1148), SITE(13224), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20951 = S44_17561; ({ const Value t20952[] = {Value(1.0)}; invoke(t20951, NM(859), SITE(13225), t20952, uint32_t(1)); }); })});
(void)({ const Value t20953 = v_17562; invoke(t20953, NM(1149), SITE(13226), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64717
Value w1436(const Call& c) { (void)c;   const Value S44_17680 = c.fn->held_()[0];  Value a2_17687 = c[0]; 
const Value t21690 = listOf(f1435(S44_17680)); Value p_17688 = element(t21690, 0.0); Value q2_17689 = element(t21690, 1.0);
return ({ const Value t21691 = a2_17687; ({ const Value t21692[] = {p_17688, ({ const Value t21693 = S44_17680; ({ const Value t21694[] = {Value(5.0), Value(10.0)}; invoke(t21693, NM(126), SITE(13730), t21694, uint32_t(2)); }); }), made(SHAPE(182), {q2_17689})}; invoke(t21691, NM(1140), SITE(13731), t21692, uint32_t(3)); }); });
}
// function 64835
static Sleeper g1456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17726 = c[0]; 
Value a2_17727 = ({ const Value t21922 = S44_17726; ({ const Value t21923[] = {TX(1123), TX(13)}; invoke(t21922, NM(1138), SITE(13901), t21923, uint32_t(2)); }); }); Value T6_17728 = ({ const Value t21924 = S44_17726; ({ const Value t21925[] = {listed({TX(1486)}), listed({TX(1487)}), listed({TX(1488)})}; invoke(t21924, NM(1137), SITE(13902), t21925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21926 = a2_17727; ({ const Value t21927[] = {get(S44_17726, NM(7), SITE(13903)), get(S44_17726, NM(522), SITE(13904))}; invoke(t21926, NM(1136), SITE(13905), t21927, uint32_t(2)); }); })});
Value c2_17729 = ({ const Value t21928 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21929[] = {Value(function(w1457, "", 1, {S44_17726}, 2))}; invoke(t21928, NM(16), SITE(13906), t21929, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21930 = a2_17727; ({ const Value t21931[] = {TX(117), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t21930, NM(1140), SITE(13907), t21931, uint32_t(3)); }); })});
(void)({ const Value t21932 = S44_17726; ({ const Value t21933[] = {TX(1489), Value((-14.0)), element(c2_17729, 1.0)}; invoke(t21932, NM(1122), SITE(13908), t21933, uint32_t(3)); }); });
Value l_17730 = ({ const Value t21934 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21935[] = {Value(function(w1458, "", 1, {S44_17726, T6_17728}, 2))}; invoke(t21934, NM(16), SITE(13909), t21935, uint32_t(1)); }); });
(void)({ const double t21936 = 1.0; set(element(c2_17729, 2.0), NM(1160), Value(t21936), SITE(13910)); t21936; });
(void)({ const double t21937 = 0.0; set(element(c2_17729, 2.0), NM(145), Value(t21937), SITE(13911)); t21937; });
(void)({ const Value t21938 = element(c2_17729, 2.0); const Value t21940 = get(t21938, NM(7), SITE(13912)); const Value t21941 = add(t21940, Value(0.9)); set(t21938, NM(7), t21941, SITE(13913)); t21941; });
(void)(co_await Each{({ const Value t21942 = S44_17726; ({ Arr* t21943 = array(2); t21943->push(({ const Value t21944 = a2_17727; ({ const Value t21945[] = {TX(1386), Value(1.4)}; invoke(t21944, NM(1140), SITE(13914), t21945, uint32_t(2)); }); })); spread(t21943, ({ const Value t21946 = l_17730; ({ const Value t21947[] = {Value(function(w1459, "", 2, {S44_17726}, 2))}; invoke(t21946, NM(16), SITE(13915), t21947, uint32_t(1)); }); })); const Value t21943r = invoke(t21942, NM(292), SITE(13916), t21943->a, uint32_t(t21943->n)); keep(t21943); t21943r; }); })});
for (Walk t21948(l_17730); t21948.next();) { Value h4_17735 = t21948.now();
{
(void)(co_await Each{({ const Value t21949 = a2_17727; ({ const Value t21950[] = {Value((num(get(h4_17735, NM(7), SITE(13917))) - 0.4)), get(S44_17726, NM(522), SITE(13918)), made(SHAPE(282), {Value(true)})}; invoke(t21949, NM(1136), SITE(13919), t21950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21951 = a2_17727; ({ const Value t21952[] = {TX(117), Value(0.8)}; invoke(t21951, NM(1140), SITE(13920), t21952, uint32_t(2)); }); })});
if (truthy(({ const Value t21953 = S44_17726; ({ const Value t21954[] = {Value(0.6)}; invoke(t21953, NM(124), SITE(13921), t21954, uint32_t(1)); }); }))) {
{
(void)({ const Value t21955 = S44_17726; ({ const Value t21956[] = {TX(1489), Value((-16.0)), h4_17735}; invoke(t21955, NM(1122), SITE(13922), t21956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21957 = h4_17735; ({ const Value t21958[] = {({ Value t21961 = get(h4_17735, NM(7), SITE(13923)); add(t21961, ({ const Value t21959 = S44_17726; ({ const Value t21960[] = {Value((-2.0)), Value(2.0)}; invoke(t21959, NM(126), SITE(13924), t21960, uint32_t(2)); }); })); }), get(h4_17735, NM(522), SITE(13925)), made(SHAPE(271), {Value(3.0)})}; invoke(t21957, NM(1136), SITE(13926), t21958, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21962 = a2_17727; ({ const Value t21963[] = {get(h4_17735, NM(7), SITE(13927)), get(S44_17726, NM(522), SITE(13928)), made(SHAPE(282), {Value(true)})}; invoke(t21962, NM(1136), SITE(13929), t21963, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21964 = a2_17727; ({ const Value t21965[] = {TX(1490), Value(0.8)}; invoke(t21964, NM(1140), SITE(13930), t21965, uint32_t(2)); }); })});
}
}
(void)({ const bool t21966 = true; set(h4_17735, NM(1144), Value(t21966), SITE(13931)); t21966; });
}
}
(void)(co_await Each{({ const Value t21967 = a2_17727; ({ const Value t21968[] = {get(S44_17726, NM(7), SITE(13932)), get(S44_17726, NM(522), SITE(13933))}; invoke(t21967, NM(1136), SITE(13934), t21968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21969 = a2_17727; ({ const Value t21970[] = {TX(1133), Value(3.0)}; invoke(t21969, NM(1140), SITE(13935), t21970, uint32_t(2)); }); })});
(void)({ const Value t21971 = c2_17729; ({ const Value t21972[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t21971, NM(21), SITE(13936), t21972, uint32_t(1)); }); });
(void)({ const Value t21973 = TX(1388); set(a2_17727, NM(84), t21973, SITE(13937)); t21973; });
(void)({ const Value t21975 = ({ const Value t21974 = TX(1389); set(a2_17727, NM(698), t21974, SITE(13938)); t21974; }); set(a2_17727, NM(361), t21975, SITE(13939)); t21975; });
(void)(co_await Each{({ const Value t21976 = a2_17727; ({ const Value t21977[] = {Value((-1.0)), made(SHAPE(278), {Value(true)})}; invoke(t21976, NM(143), SITE(13940), t21977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65400
Value w1553(const Call& c) { (void)c;     Value a2_17931 = c[0]; 
return ({ const Value t23225 = a2_17931; ({ const Value t23226[] = {TX(286), Value(1.8), made(SHAPE(273), {Value(1.0)})}; invoke(t23225, NM(1140), SITE(14748), t23226, uint32_t(3)); }); });
}
// function 65656
static Sleeper g1580(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18002 = c[0]; 
Value v_18003 = (co_await Each{({ const Value t23810 = S44_18002; ({ const Value t23811[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23810, NM(1146), SITE(15137), t23811, uint32_t(1)); }); })});
if (!truthy(v_18003)) {
co_return undefined;
}
Value a2_18004 = ({ const Value t23812 = v_18003; ({ const Value t23813[] = {TX(1135)}; invoke(t23812, NM(143), SITE(15138), t23813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23814 = a2_18004; ({ const Value t23815[] = {add(get(v_18003, NM(158), SITE(15139)), Value(0.5)), get(v_18003, NM(271), SITE(15140))}; invoke(t23814, NM(1136), SITE(15141), t23815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = a2_18004; ({ const Value t23817[] = {TX(490), Value(14.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t23816, NM(1140), SITE(15142), t23817, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23818 = a2_18004; ({ const Value t23819[] = {Value(8.0)}; invoke(t23818, NM(606), SITE(15143), t23819, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23820 = v_18003; ({ const Value t23821[] = {a2_18004}; invoke(t23820, NM(1147), SITE(15144), t23821, uint32_t(1)); }); })});
(void)({ const Value t23822 = v_18003; invoke(t23822, NM(1148), SITE(15145), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23823 = S44_18002; ({ const Value t23824[] = {Value(1.0)}; invoke(t23823, NM(859), SITE(15146), t23824, uint32_t(1)); }); })});
Value b_18005 = ({ const Value t23825 = S44_18002; ({ const Value t23826[] = {TX(1367), TX(78)}; invoke(t23825, NM(1138), SITE(15147), t23826, uint32_t(2)); }); });
(void)({ const Value t23827 = S44_18002; ({ const Value t23828[] = {TX(1510), Value((-10.0)), b_18005}; invoke(t23827, NM(1122), SITE(15148), t23828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23829 = b_18005; ({ const Value t23830[] = {add(get(v_18003, NM(149), SITE(15149)), Value(1.4)), get(v_18003, NM(271), SITE(15150)), made(SHAPE(282), {Value(true)})}; invoke(t23829, NM(1136), SITE(15151), t23830, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23831 = b_18005; ({ const Value t23832[] = {TX(286), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23831, NM(1140), SITE(15152), t23832, uint32_t(3)); }); })});
Value c2_18006 = ({ const Value t23833 = v_18003; ({ const Value t23834[] = {get(a2_18004, NM(83), SITE(15153))}; invoke(t23833, NM(143), SITE(15154), t23834, uint32_t(1)); }); });
(void)({ const Value t23835 = global(NM(50), SITE(15155)); ({ const Value t23836[] = {c2_18006, made(SHAPE(326), {get(a2_18004, NM(588), SITE(15156)), get(a2_18004, NM(258), SITE(15157)), get(a2_18004, NM(283), SITE(15158)), get(a2_18004, NM(284), SITE(15159)), get(a2_18004, NM(152), SITE(15160)), get(a2_18004, NM(297), SITE(15161)), get(a2_18004, NM(597), SITE(15162)), get(a2_18004, NM(282), SITE(15163)), get(a2_18004, NM(151), SITE(15164))})}; invoke(t23835, NM(55), SITE(15165), t23836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23837 = c2_18006; ({ const Value t23838[] = {add(get(v_18003, NM(158), SITE(15166)), Value(0.5)), get(v_18003, NM(271), SITE(15167))}; invoke(t23837, NM(1136), SITE(15168), t23838, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23839 = c2_18006; ({ const Value t23840[] = {TX(1386), Value(2.0)}; invoke(t23839, NM(1140), SITE(15169), t23840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23841 = c2_18006; ({ const Value t23842[] = {TX(490), Value(2.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t23841, NM(1140), SITE(15170), t23842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23843 = S44_18002; ({ const Value t23844[] = {({ const Value t23845 = c2_18006; ({ const Value t23846[] = {TX(1183), Value(2.0)}; invoke(t23845, NM(1140), SITE(15171), t23846, uint32_t(2)); }); }), ({ const Value t23847 = b_18005; ({ const Value t23848[] = {TX(1133), Value(3.0)}; invoke(t23847, NM(1140), SITE(15172), t23848, uint32_t(2)); }); })}; invoke(t23843, NM(292), SITE(15173), t23844, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23849 = S44_18002; ({ const Value t23850[] = {({ const Value t23851 = v_18003; ({ const Value t23852[] = {c2_18006}; invoke(t23851, NM(1147), SITE(15174), t23852, uint32_t(1)); }); }), ({ const Value t23853 = b_18005; invoke(t23853, NM(690), SITE(15175), nullptr, uint32_t(0)); })}; invoke(t23849, NM(292), SITE(15176), t23850, uint32_t(2)); }); })});
(void)({ const Value t23854 = v_18003; invoke(t23854, NM(1148), SITE(15177), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23855 = S44_18002; ({ const Value t23856[] = {Value(1.2)}; invoke(t23855, NM(859), SITE(15178), t23856, uint32_t(1)); }); })});
(void)({ const Value t23857 = v_18003; invoke(t23857, NM(1149), SITE(15179), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66312
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18153 = c.fn->held_()[0]; const Value g_18155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25180 = S44_18153; ({ const Value t25181[] = {Value(1.0)}; invoke(t25180, NM(859), SITE(16120), t25181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25182 = g_18155; ({ const Value t25183[] = {Value((num(element(get(S44_18153, NM(545), SITE(16121)), 0.0)) - 4.0)), get(G.Z_2175, NM(784), SITE(16122)), made(SHAPE(271), {Value(0.8)})}; invoke(t25182, NM(1136), SITE(16123), t25183, uint32_t(3)); }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66897
Value w1725(const Call& c) { (void)c;     Value a2_18339 = c[0]; 
return ({ const Value t26306 = a2_18339; ({ const Value t26307[] = {TX(1183), Value(2.0)}; invoke(t26306, NM(1140), SITE(16833), t26307, uint32_t(2)); }); });
}
// function 67587
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18574 = c[0]; 
Value l_18575 = ({ const Value t27830[] = {S44_18574, listed({TX(1403), TX(1172)}), Value(3.0)}; call(G.group4_2171, undefined, t27830, uint32_t(3)); });
(void)(co_await Each{({ const Value t27831 = S44_18574; ({ Arr* t27832 = array(1); spread(t27832, ({ const Value t27833 = l_18575; ({ const Value t27834[] = {Value(function(w1800, "", 2, {S44_18574}, 2))}; invoke(t27833, NM(16), SITE(17816), t27834, uint32_t(1)); }); })); const Value t27832r = invoke(t27831, NM(292), SITE(17817), t27832->a, uint32_t(t27832->n)); keep(t27832); t27832r; }); })});
{ double r4_18579 = 0.0;
for (; (r4_18579 < 4.0); (r4_18579 = (r4_18579 + 1.0))) {
{
Value at19_18580 = ({ Value t27838 = get(S44_18574, NM(7), SITE(17818)); add(t27838, ({ const Value t27836 = S44_18574; ({ const Value t27837[] = {Value((-2.2)), Value(2.2)}; invoke(t27836, NM(126), SITE(17819), t27837, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27839 = S44_18574; ({ Arr* t27840 = array(1); spread(t27840, ({ const Value t27841 = l_18575; ({ const Value t27842[] = {Value(function(w1801, "", 2, {S44_18574, at19_18580}, 2))}; invoke(t27841, NM(16), SITE(17820), t27842, uint32_t(1)); }); })); const Value t27840r = invoke(t27839, NM(292), SITE(17821), t27840->a, uint32_t(t27840->n)); keep(t27840); t27840r; }); })});
if (truthy(({ const Value t27843 = S44_18574; ({ const Value t27844[] = {Value(0.5)}; invoke(t27843, NM(124), SITE(17822), t27844, uint32_t(1)); }); }))) {
(void)({ const Value t27845 = S44_18574; ({ const Value t27846[] = {TX(1416), Value((-21.0)), element(l_18575, Jmod(r4_18579, 3.0))}; invoke(t27845, NM(1122), SITE(17823), t27846, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27847 = S44_18574; ({ const Value t27848[] = {({ const Value t27849 = element(l_18575, Jmod(r4_18579, 3.0)); ({ const Value t27850[] = {TX(1240), Value(1.4)}; invoke(t27849, NM(1140), SITE(17824), t27850, uint32_t(2)); }); }), ({ const Value t27851 = element(l_18575, Jmod((r4_18579 + 1.0), 3.0)); ({ const Value t27852[] = {TX(1183), Value(1.4)}; invoke(t27851, NM(1140), SITE(17825), t27852, uint32_t(2)); }); })}; invoke(t27847, NM(292), SITE(17826), t27848, uint32_t(2)); }); })});
}
} }
Value m3_18576 = ({ const Value t27853 = S44_18574; ({ const Value t27854[] = {TX(1346), TX(13)}; invoke(t27853, NM(1138), SITE(17827), t27854, uint32_t(2)); }); });
(void)({ const Value t27855 = ({ 0.0; undefined; }); set(m3_18576, NM(84), t27855, SITE(17828)); t27855; });
(void)(co_await Each{({ const Value t27856 = m3_18576; ({ const Value t27857[] = {Value((num(get(S44_18574, NM(7), SITE(17829))) - 4.0)), get(S44_18574, NM(522), SITE(17830)), G.slow2_2169}; invoke(t27856, NM(1136), SITE(17831), t27857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27858 = m3_18576; ({ const Value t27859[] = {TX(1417), Value(1.8)}; invoke(t27858, NM(1140), SITE(17832), t27859, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27860 = S44_18574; ({ Arr* t27861 = array(2); t27861->push(({ const Value t27862 = m3_18576; ({ const Value t27863[] = {Value((-1.0)), G.slow2_2169}; invoke(t27862, NM(143), SITE(17833), t27863, uint32_t(2)); }); })); spread(t27861, ({ const Value t27864 = l_18575; ({ const Value t27865[] = {Value(function(w1802, "", 1, {}, 2))}; invoke(t27864, NM(16), SITE(17834), t27865, uint32_t(1)); }); })); const Value t27861r = invoke(t27860, NM(292), SITE(17835), t27861->a, uint32_t(t27861->n)); keep(t27861); t27861r; }); })});
co_return undefined;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67602
static Sleeper g1803(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18584 = c[0]; 
Value l_18585 = ({ const Value t27874[] = {S44_18584, listed({TX(1403), TX(1172)}), Value(2.0)}; call(G.group4_2171, undefined, t27874, uint32_t(3)); });
(void)(co_await Each{({ const Value t27875 = S44_18584; ({ const Value t27876[] = {({ const Value t27877 = element(l_18585, 0.0); ({ const Value t27878[] = {Value((num(get(S44_18584, NM(7), SITE(17841))) - 0.7)), get(S44_18584, NM(522), SITE(17842)), G.slow2_2169}; invoke(t27877, NM(1136), SITE(17843), t27878, uint32_t(3)); }); }), ({ const Value t27879 = element(l_18585, 1.0); ({ const Value t27880[] = {add(get(S44_18584, NM(7), SITE(17844)), Value(0.8)), get(S44_18584, NM(522), SITE(17845)), G.slow2_2169}; invoke(t27879, NM(1136), SITE(17846), t27880, uint32_t(3)); }); })}; invoke(t27875, NM(292), SITE(17847), t27876, uint32_t(2)); }); })});
(void)({ const double t27881 = 1.0; set(element(l_18585, 0.0), NM(370), Value(t27881), SITE(17848)); t27881; });
(void)({ const double t27882 = (-1.0); set(element(l_18585, 1.0), NM(370), Value(t27882), SITE(17849)); t27882; });
Value T6_18586 = Value(array());
{ double i_18587 = 0.0;
for (; (i_18587 < 7.0); (i_18587 = (i_18587 + 1.0))) {
{
(void)(co_await Each{({ const Value t27884 = element(l_18585, double(i32(i_18587) & i32(1.0))); ({ const Value t27885[] = {TX(117), Value(1.6)}; invoke(t27884, NM(1140), SITE(17850), t27885, uint32_t(2)); }); })});
(void)({ const Value t27886 = T6_18586; ({ const Value t27887[] = {({ const Value t27888 = S44_18584; ({ const Value t27889[] = {TX(25), ({ Value t27892 = get(S44_18584, NM(7), SITE(17851)); add(t27892, ({ const Value t27890 = S44_18584; ({ const Value t27891[] = {Value((-0.03)), Value(0.03)}; invoke(t27890, NM(126), SITE(17852), t27891, uint32_t(2)); }); })); }), Value((num(get(S44_18584, NM(522), SITE(17853))) - 0.05)), made(SHAPE(356), {Value((i_18587 * 0.19)), Value((1.0 - (i_18587 * 0.06))), ({ const Value t27893 = S44_18584; ({ const Value t27894[] = {TX(1734), TX(1735), TX(1736)}; invoke(t27893, NM(1137), SITE(17854), t27894, uint32_t(3)); }); })})}; invoke(t27888, NM(411), SITE(17855), t27889, uint32_t(4)); }); })}; invoke(t27886, NM(2), SITE(17856), t27887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27895 = element(l_18585, double(i32(i_18587) & i32(1.0))); ({ const Value t27896[] = {((i_18587 > 3.0) ? TX(286) : TX(1379)), Value(1.2)}; invoke(t27895, NM(1140), SITE(17857), t27896, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27897 = S44_18584; ({ const Value t27898[] = {({ const Value t27899 = element(l_18585, 0.0); ({ const Value t27900[] = {TX(1240), Value(2.0)}; invoke(t27899, NM(1140), SITE(17858), t27900, uint32_t(2)); }); }), ({ const Value t27901 = element(l_18585, 1.0); ({ const Value t27902[] = {TX(1075), Value(2.0), made(SHAPE(182), {TX(1079)})}; invoke(t27901, NM(1140), SITE(17859), t27902, uint32_t(3)); }); })}; invoke(t27897, NM(292), SITE(17860), t27898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27903 = element(l_18585, 1.0); ({ const Value t27904[] = {TX(1379), Value(1.0)}; invoke(t27903, NM(1140), SITE(17861), t27904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27905 = S44_18584; ({ Arr* t27906 = array(2); t27906->push(({ const Value t27907 = element(l_18585, 0.0); ({ const Value t27908[] = {TX(1386), Value(2.6)}; invoke(t27907, NM(1140), SITE(17862), t27908, uint32_t(2)); }); })); spread(t27906, ({ const Value t27909 = T6_18586; ({ const Value t27910[] = {Value(function(w1804, "", 2, {S44_18584}, 2))}; invoke(t27909, NM(16), SITE(17863), t27910, uint32_t(1)); }); })); const Value t27906r = invoke(t27905, NM(292), SITE(17864), t27906->a, uint32_t(t27906->n)); keep(t27906); t27906r; }); })});
(void)({ const Value t27911 = S44_18584; ({ const Value t27912[] = {TX(1416), Value((-20.0)), element(l_18585, 1.0)}; invoke(t27911, NM(1122), SITE(17865), t27912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27913 = S44_18584; ({ Arr* t27914 = array(1); spread(t27914, ({ const Value t27915 = l_18585; ({ const Value t27916[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t27915, NM(16), SITE(17866), t27916, uint32_t(1)); }); })); const Value t27914r = invoke(t27913, NM(292), SITE(17867), t27914->a, uint32_t(t27914->n)); keep(t27914); t27914r; }); })});
(void)({ const Value t27917 = T6_18586; ({ const Value t27918[] = {Value(function(w1806, "", 1, {S44_18584}, 2))}; invoke(t27917, NM(21), SITE(17868), t27918, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27919 = S44_18584; ({ Arr* t27920 = array(1); spread(t27920, ({ const Value t27921 = l_18585; ({ const Value t27922[] = {Value(function(w1807, "", 1, {}, 2))}; invoke(t27921, NM(16), SITE(17869), t27922, uint32_t(1)); }); })); const Value t27920r = invoke(t27919, NM(292), SITE(17870), t27920->a, uint32_t(t27920->n)); keep(t27920); t27920r; }); })});
co_return undefined;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 67768
static Sleeper g1819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18628 = c[0]; Value d_18629 = c[1]; Value t28158 = c[2]; if (t28158.undef()) t28158 = Value(2.0); Value n3_18630 = t28158; 
(void)({ const bool t28159 = true; set(d_18629, NM(1141), Value(t28159), SITE(18037)); t28159; });
{ double i_18631 = 0.0;
for (; less(Value(i_18631), n3_18630, 0); (i_18631 = (i_18631 + 1.0))) {
{
(void)(co_await Each{({ const Value t28161 = d_18629; ({ const Value t28162[] = {({ Value t28165 = get(d_18629, NM(7), SITE(18038)); add(t28165, ({ const Value t28163 = S44_18628; ({ const Value t28164[] = {Value((-0.9)), Value(0.9)}; invoke(t28163, NM(126), SITE(18039), t28164, uint32_t(2)); }); })); }), ({ Value t28168 = get(d_18629, NM(522), SITE(18040)); add(t28168, ({ const Value t28166 = S44_18628; ({ const Value t28167[] = {Value((-0.2)), Value(0.2)}; invoke(t28166, NM(126), SITE(18041), t28167, uint32_t(2)); }); })); }), made(SHAPE(271), {Value(0.7)})}; invoke(t28161, NM(1136), SITE(18042), t28162, uint32_t(3)); }); })});
(void)({ const double t28169 = 1.0; set(d_18629, NM(1006), Value(t28169), SITE(18043)); t28169; });
(void)(co_await Each{({ const Value t28170 = S44_18628; ({ const Value t28171[] = {({ const Value t28172 = S44_18628; ({ const Value t28173[] = {Value(0.8), Value(2.2)}; invoke(t28172, NM(126), SITE(18044), t28173, uint32_t(2)); }); })}; invoke(t28170, NM(859), SITE(18045), t28171, uint32_t(1)); }); })});
(void)({ const double t28174 = 0.0; set(d_18629, NM(1006), Value(t28174), SITE(18046)); t28174; });
}
} }
co_return undefined;
}
Value w1819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69187
Value w1851(const Call& c) { (void)c;   const Value S44_18767 = c.fn->held_()[0];  Value a2_18774 = c[0]; Value i_18775 = c[1]; 
return listed({a2_18774, ({ Value t28991 = ({ Value t28990 = add(get(S44_18767, NM(7), SITE(18573)), Value(0.4)); add(t28990, ({ const Value t28988 = S44_18767; ({ const Value t28989[] = {Value(0.0), Value(2.4)}; invoke(t28988, NM(126), SITE(18574), t28989, uint32_t(2)); }); })); }); add(t28991, Value((num(i_18775) * 0.1))); })});
}
// ahead 69671
Value w1925(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18997 = c[0]; Value a2_18998 = c[1]; Value X_18999 = c[2]; Value Z7_19000 = c[3]; Value step5_19001 = c[4]; Value t29874 = c[5]; if (t29874.undef()) t29874 = Value(object()); const Value t29875 = t29874; needObject(t29875); Value t29876 = get(t29875, NM(162), SITE(19185)); if (t29876.undef()) t29876 = Value(1.0); Value thin4_19002 = t29876; Value t29877 = get(t29875, NM(1083), SITE(19186)); if (t29877.undef()) t29877 = Value(false); Value door5_19003 = t29877; Value t29878 = get(t29875, NM(1198), SITE(19187)); if (t29878.undef()) t29878 = Value(false); Value ghost2_19004 = t29878; 
double dx_19005 = (num(X_18999) - num(get(a2_18998, NM(7), SITE(19188)))); double dz_19006 = (num(Z7_19000) - num(get(a2_18998, NM(522), SITE(19189)))); Value D11_19007 = ({ const Value t29880 = ({ const Value t29879[] = {Value(dx_19005), Value(dz_19006)}; call(G.hypot4_2197, undefined, t29879, uint32_t(2)); }); truthy(t29880) ? t29880 : Value(0.000001); }); double ux_19008 = (dx_19005 / num(D11_19007)); double uz_19009 = (dz_19006 / num(D11_19007)); const Value t29882 = listOf(({ const Value t29881 = f1909(a2_18998); truthy(t29881) ? t29881 : listed({Value(0.2), Value(0.15)}); })); Value w_19010 = element(t29882, 0.0); Value d_19011 = element(t29882, 1.0); Value near14_19012 = Value(array()); bool rest5_19013 = equal(({ Value t29884; t29884 = ({ const Value t29885 = get(L5_18997, NM(1145), SITE(19190)); if (t29885.none()) goto L29883; get(t29885, NM(83), SITE(19191)); }); L29883: t29884; }), TX(55));
if (!truthy(ghost2_19004)) {
for (Walk t29886(f1921(L5_18997)); t29886.next();) { Value b_19023 = t29886.now();
{
Value o_19024 = get(b_19023, NM(60), SITE(19192));
if (truthy(({ const bool t29890 = equal(o_19024, a2_18998); t29890 ? Value(t29890) : ({ const Value t29889 = ({ const Value t29888 = get(o_19024, NM(1172), SITE(19193)); !truthy(t29888) ? t29888 : Value(({ Value t29887 = get(o_19024, NM(1172), SITE(19194)); equal(t29887, get(a2_18998, NM(1172), SITE(19195))); })); }); !truthy(t29889) ? t29889 : Value(!truthy(get(a2_18998, NM(1141), SITE(19196)))); }); }))) {
continue;
}
Value mine7_19025 = ({ const Value t29891[] = {a2_18998, o_19024}; call(G.own5_2206, undefined, t29891, uint32_t(2)); });
if (truthy(({ const Value t29903 = ({ const Value t29900 = ({ const Value t29898 = ({ const Value t29896 = ({ const Value t29892 = mine7_19025; !truthy(t29892) ? t29892 : get(o_19024, NM(1152), SITE(19197)); }); !truthy(t29896) ? t29896 : ({ const Value t29895 = ({ const Value t29893 = G.WHEELS2_2202; ({ const Value t29894[] = {get(o_19024, NM(1152), SITE(19198))}; invoke(t29893, NM(84), SITE(19199), t29894, uint32_t(1)); }); }); truthy(t29895) ? t29895 : get(o_19024, NM(1186), SITE(19200)); }); }); truthy(t29898) ? t29898 : Value((({ Value t29897 = get(o_19024, NM(7), SITE(19201)); (num(t29897) - num(get(a2_18998, NM(7), SITE(19202)))); }) > 3.0)); }); truthy(t29900) ? t29900 : Value((({ Value t29899 = get(a2_18998, NM(7), SITE(19203)); (num(t29899) - num(get(o_19024, NM(7), SITE(19204)))); }) > 3.0)); }); truthy(t29903) ? t29903 : Value(less(({ const Value t29901[] = {Value(({ Value t29902 = get(o_19024, NM(522), SITE(19205)); (num(t29902) - num(get(a2_18998, NM(522), SITE(19206)))); }))}; call(G.abs7_2194, undefined, t29901, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_19026 = (num(({ Value t29904 = add(w_19010, get(b_19023, NM(4), SITE(19207))); add(t29904, Value((truthy(mine7_19025) ? 0.02 : G.AIR5_2205))); })) * num(thin4_19002)); double G23_19027 = (num(({ Value t29905 = add(d_19011, get(b_19023, NM(473), SITE(19208))); add(t29905, Value((truthy(mine7_19025) ? 0.03 : G.AIR5_2205))); })) * num(thin4_19002));
if (truthy(({ const Value t29906 = mine7_19025; !truthy(t29906) ? t29906 : Value(!truthy(get(o_19024, NM(1152), SITE(19209)))); }))) {
{
(void)(W9_19026 = (W9_19026 * 0.86));
(void)(G23_19027 = (G23_19027 * 0.86));
}
}
Value goal_19028 = ({ const Value t29907[] = {X_18999, Z7_19000, b_19023, get(o_19024, NM(7), SITE(19210)), get(o_19024, NM(522), SITE(19211)), Value(W9_19026), Value(G23_19027)}; call(G.deep_2207, undefined, t29907, uint32_t(7)); });
if (less(goal_19028, Value(1.05), 0)) {
{
double k_19031 = std::sqrt((num(goal_19028) / 1.08));
if ((k_19031 < 0.25)) {
continue;
}
(void)(W9_19026 = (W9_19026 * k_19031));
(void)(G23_19027 = (G23_19027 * k_19031));
}
}
Value now5_19029 = ({ const Value t29908[] = {get(a2_18998, NM(7), SITE(19212)), get(a2_18998, NM(522), SITE(19213)), b_19023, get(o_19024, NM(7), SITE(19214)), get(o_19024, NM(522), SITE(19215)), Value(W9_19026), Value(G23_19027)}; call(G.deep_2207, undefined, t29908, uint32_t(7)); });
Value v2_19030 = (truthy(({ const bool t29910 = ({ Value t29909 = get(o_19024, NM(784), SITE(19217)); equal(t29909, ({ 0.0; undefined; })); }); t29910 ? Value(t29910) : get(o_19024, NM(1152), SITE(19218)); })) ? null : get(o_19024, NM(1199), SITE(19216)));
(void)({ const Value t29911 = near14_19012; ({ const Value t29912[] = {listed({get(o_19024, NM(7), SITE(19219)), get(o_19024, NM(522), SITE(19220)), Value(W9_19026), Value(G23_19027), now5_19029, v2_19030})}; invoke(t29911, NM(2), SITE(19221), t29912, uint32_t(1)); }); });
}
}
}
for (Walk t29913(({ const Value t29914 = L5_18997; invoke(t29914, NM(1196), SITE(19222), nullptr, uint32_t(0)); })); t29913.next();) { Value s2_19032 = t29913.now();
{
if ((({ Value t29917 = ({ const Value t29915[] = {Value(({ Value t29916 = get(s2_19032, NM(7), SITE(19223)); (num(t29916) - num(get(a2_18998, NM(7), SITE(19224)))); }))}; call(G.abs7_2194, undefined, t29915, uint32_t(1)); }); less(t29917, add(Value(3.0), get(s2_19032, NM(4), SITE(19225))), 1); }) || ({ Value t29920 = ({ const Value t29918[] = {Value(({ Value t29919 = get(s2_19032, NM(522), SITE(19226)); (num(t29919) - num(get(a2_18998, NM(522), SITE(19227)))); }))}; call(G.abs7_2194, undefined, t29918, uint32_t(1)); }); less(t29920, add(Value(2.5), get(s2_19032, NM(473), SITE(19228))), 1); }))) {
continue;
}
Value W9_19033 = ({ Value t29921 = get(s2_19032, NM(4), SITE(19229)); add(t29921, Value(((num(w_19010) * 0.85) * num(thin4_19002)))); }); Value G23_19034 = ({ Value t29922 = get(s2_19032, NM(473), SITE(19230)); add(t29922, Value(((num(d_19011) * 0.85) * num(thin4_19002)))); });
if (truthy(({ const bool t29923 = equal(get(s2_19032, NM(91), SITE(19231)), TX(1111)); t29923 ? Value(t29923) : door5_19003; }))) {
{
if (truthy(door5_19003)) {
continue;
}
}
}
if ((less(({ const Value t29924[] = {Value((num(X_18999) - num(get(s2_19032, NM(7), SITE(19232)))))}; call(G.abs7_2194, undefined, t29924, uint32_t(1)); }), W9_19033, 0) && less(({ const Value t29925[] = {Value((num(Z7_19000) - num(get(s2_19032, NM(522), SITE(19233)))))}; call(G.abs7_2194, undefined, t29925, uint32_t(1)); }), G23_19034, 0))) {
{
if (!equal(get(s2_19032, NM(91), SITE(19234)), TX(1111))) {
continue;
}
}
}
(void)({ const Value t29926 = near14_19012; ({ const Value t29927[] = {listed({get(s2_19032, NM(7), SITE(19235)), get(s2_19032, NM(522), SITE(19236)), W9_19033, G23_19034, Value(0.0), null, Value(((less(({ const Value t29928[] = {Value(({ Value t29929 = get(a2_18998, NM(7), SITE(19237)); (num(t29929) - num(get(s2_19032, NM(7), SITE(19238)))); }))}; call(G.abs7_2194, undefined, t29928, uint32_t(1)); }), W9_19033, 0) && less(({ const Value t29930[] = {Value(({ Value t29931 = get(a2_18998, NM(522), SITE(19239)); (num(t29931) - num(get(s2_19032, NM(522), SITE(19240)))); }))}; call(G.abs7_2194, undefined, t29930, uint32_t(1)); }), G23_19034, 0)) ? 2.0 : 1.0))})}; invoke(t29926, NM(2), SITE(19241), t29927, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near14_19012, SITE(19242)))) {
{
(void)({ const double t29932 = 0.0; set(a2_18998, NM(271), Value(t29932), SITE(19243)); t29932; });
return listed({Value(ux_19008), Value(uz_19009), Value(0.0)});
}
}

Value v_19015 = ({ const Value t29933 = get(step5_19001, NM(296), SITE(19244)); truthy(t29933) ? t29933 : Value(1.2); }); double lo_19016 = (rest5_19013 ? 9.6 : 9.7); Value hi_19017 = ({ const Value t29934[] = {Value((rest5_19013 ? 28.0 : 24.32)), get(a2_18998, NM(522), SITE(19245)), Z7_19000}; call(G.max8_2196, undefined, t29934, uint32_t(3)); }); Value last4_19018 = ({ const Value t29935 = get(a2_18998, NM(271), SITE(19246)); truthy(t29935) ? t29935 : Value(0.0); }); Value order3_19019 = (truthy(last4_19018) ? ({ Arr* t29936 = array(3); t29936->push(Value(0.0)); spread(t29936, ({ const Value t29937 = G.TRY_2210; ({ const Value t29938[] = {Value(function(w1927, "", 1, {last4_19018}, 2))}; invoke(t29937, NM(70), SITE(19247), t29938, uint32_t(1)); }); })); spread(t29936, ({ const Value t29939 = G.TRY_2210; ({ const Value t29940[] = {Value(function(w1928, "", 1, {last4_19018}, 2))}; invoke(t29939, NM(70), SITE(19248), t29940, uint32_t(1)); }); })); Value{t29936}; }) : G.TRY_2210);
Value R6_19021 = ({ const bool t29944 = (!rest5_19013 && !truthy(door5_19003)); !t29944 ? Value(t29944) : ({ Value t29942; t29942 = ({ const Value t29943 = get(L5_18997, NM(1145), SITE(19249)); if (t29943.none()) goto L29941; get(t29943, NM(647), SITE(19250)); }); L29941: t29942; }); });
for (Walk t29945(order3_19019); t29945.next();) { Value q2_19050 = t29945.now();
{
Value c2_19051 = ({ const Value t29946[] = {q2_19050}; call(G.cos7_2199, undefined, t29946, uint32_t(1)); }); double s2_19052 = (-num(({ const Value t29947[] = {q2_19050}; call(G.sin8_2198, undefined, t29947, uint32_t(1)); }))); double vx_19053 = ((ux_19008 * num(c2_19051)) - (uz_19009 * s2_19052)); double vz_19054 = ((ux_19008 * s2_19052) + (uz_19009 * num(c2_19051)));
bool ok2_19055 = true;
for (Walk t29948(G.FAR4_2211); t29948.next();) { Value f3_19056 = t29948.now();
{
Value r4_19057 = ({ const Value t29949[] = {f3_19056, D11_19007}; call(G.min8_2195, undefined, t29949, uint32_t(2)); });
if (truthy(({ const Value t29950 = q2_19050; !truthy(t29950) ? t29950 : Value(less(f3_19056, Value(0.8), 1)); }))) {
break;
}
Value px3_19058 = ({ Value t29951 = get(a2_18998, NM(7), SITE(19251)); add(t29951, Value((vx_19053 * num(r4_19057)))); }); Value pz_19059 = ({ Value t29952 = get(a2_18998, NM(522), SITE(19252)); add(t29952, Value((vz_19054 * num(r4_19057)))); });
if (truthy(({ const Value t29955 = ({ const Value t29954 = f1930(px3_19058, pz_19059, R6_19021, L5_18997); !truthy(t29954) ? t29954 : Value(!truthy(({ Value t29953 = get(a2_18998, NM(7), SITE(19253)); f1930(t29953, get(a2_18998, NM(522), SITE(19254)), R6_19021, L5_18997); }))); }); !truthy(t29955) ? t29955 : Value(!truthy(f1930(X_18999, Z7_19000, R6_19021, L5_18997))); }))) {
{
(void)(ok2_19055 = false);
break;
}
}
if ((((less(pz_19059, Value(lo_19016), 0) && less(pz_19059, get(a2_18998, NM(522), SITE(19255)), 0)) || (less(pz_19059, hi_19017, 1) && less(pz_19059, get(a2_18998, NM(522), SITE(19256)), 1))) || !f1926(px3_19058, pz_19059, (num(r4_19057) / num(v_19015)), near14_19012, a2_18998))) {
{
(void)(ok2_19055 = false);
break;
}
}
if (truthy(({ const Value t29959 = ({ const Value t29958 = ({ const bool t29956 = !truthy(q2_19050); !t29956 ? Value(t29956) : f1929(px3_19058, pz_19059, L5_18997, w_19010, d_19011); }); !truthy(t29958) ? t29958 : Value(!truthy(({ Value t29957 = get(a2_18998, NM(7), SITE(19257)); f1929(t29957, get(a2_18998, NM(522), SITE(19258)), L5_18997, w_19010, d_19011); }))); }); !truthy(t29959) ? t29959 : Value(!truthy(f1929(X_18999, Z7_19000, L5_18997, w_19010, d_19011))); }))) {
{
(void)(ok2_19055 = false);
break;
}
}
if (truthy(({ const Value t29969 = q2_19050; !truthy(t29969) ? t29969 : ({ const Value t29968 = ({ const Value t29964 = ({ const Value t29960 = L5_18997; ({ const Value t29961[] = {px3_19058, pz_19059, get(a2_18998, NM(7), SITE(19259)), get(a2_18998, NM(522), SITE(19260))}; invoke(t29960, NM(1156), SITE(19261), t29961, uint32_t(4)); }); }); truthy(t29964) ? t29964 : ({ const Value t29962 = L5_18997; ({ const Value t29963[] = {px3_19058, pz_19059}; invoke(t29962, NM(1197), SITE(19262), t29963, uint32_t(2)); }); }); }); truthy(t29968) ? t29968 : ({ const Value t29967 = ({ const Value t29965[] = {L5_18997, px3_19058, pz_19059}; call(G.ours_2209, undefined, t29965, uint32_t(3)); }); !truthy(t29967) ? t29967 : Value(!truthy(({ const Value t29966[] = {L5_18997, get(a2_18998, NM(7), SITE(19263)), get(a2_18998, NM(522), SITE(19264))}; call(G.ours_2209, undefined, t29966, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_19055 = false);
break;
}
}
if (equal(r4_19057, D11_19007)) {
break;
}
}
}
if (ok2_19055) {
{
(void)({ const Value t29973 = (truthy(q2_19050) ? Value(Jsign(num(q2_19050))) : (truthy(({ const Value t29972 = last4_19018; !truthy(t29972) ? t29972 : ({ const Value t29970 = near14_19012; ({ const Value t29971[] = {Value(function(w1931, "", 1, {a2_18998}, 2))}; invoke(t29970, NM(73), SITE(19265), t29971, uint32_t(1)); }); }); })) ? last4_19018 : Value(0.0))); set(a2_18998, NM(271), t29973, SITE(19266)); t29973; });
return listed({Value(vx_19053), Value(vz_19054), q2_19050});
}
}
}
}
return null;
}
// function 70833
Value w1933(const Call& c) { (void)c;   const Value K2_19061 = c.fn->held_()[0];  Value a2_19065 = c[0]; 
return ({ const Value t30009 = K2_19061; ({ const Value t30010[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_19065}; invoke(t30009, NM(479), SITE(19281), t30010, uint32_t(2)); }); });
}
// function 72362
Value w1962(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19144 = c.fn->held_()[0]; const Value o_19143 = c.fn->held_()[1]; const bool big4_19149 = truthy(c.fn->held_()[2]); const Value c2_19138 = c.fn->held_()[3]; const Value name_19139 = c.fn->held_()[4]; const Value C7_19147 = c.fn->held_()[5]; const double m3_19146 = num(c.fn->held_()[6]); const Value al_19159 = c.fn->held_()[7]; const double w_19148 = num(c.fn->held_()[8]); const Value wag_19150 = c.fn->held_()[9]; const double turn8_19163 = num(c.fn->held_()[10]); const bool moving_19151 = truthy(c.fn->held_()[11]); const double ph_19155 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30570 = ({ const Value t30569 = get(q2_19144, NM(1028), SITE(19847)); !truthy(t30569) ? t30569 : Value(!truthy(get(o_19143, NM(1226), SITE(19848)))); }); !truthy(t30570) ? t30570 : Value(big4_19149); }))) {
{
(void)({ const Value t30571 = c2_19138; invoke(t30571, NM(35), SITE(19849), nullptr, uint32_t(0)); });
(void)({ const Value t30572 = c2_19138; ({ const Value t30573[] = {Value((0.055 * num(get(q2_19144, NM(227), SITE(19850))))), Value(((-0.012) * num(get(q2_19144, NM(227), SITE(19851)))))}; invoke(t30572, NM(187), SITE(19852), t30573, uint32_t(2)); }); });
(void)({ const Value t30574 = c2_19138; ({ const Value t30575[] = {Value((-0.07))}; invoke(t30574, NM(279), SITE(19853), t30575, uint32_t(1)); }); });
(void)({ const Value t30576 = (equal(name_19139, TX(1614)) ? get(C7_19147, NM(1223), SITE(19854)) : get(C7_19147, NM(473), SITE(19855))); set(c2_19138, NM(289), t30576, SITE(19856)); t30576; });
(void)({ const double t30577 = Jmax((num(get(q2_19144, NM(227), SITE(19857))) * 0.032), (1.2 / m3_19146)); set(c2_19138, NM(290), Value(t30577), SITE(19858)); t30577; });
(void)f1952(c2_19138, q2_19144, turn8_19163);
(void)({ const Value t30578 = c2_19138; invoke(t30578, NM(40), SITE(19859), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30579 = get(q2_19144, NM(1218), SITE(19860)); !truthy(t30579) ? t30579 : get(o_19143, NM(1219), SITE(19861)); }))) {
{
(void)({ const Value t30580 = get(C7_19147, NM(473), SITE(19862)); set(c2_19138, NM(27), t30580, SITE(19863)); t30580; });
(void)({ const Value t30581 = c2_19138; ({ const Value t30582[] = {get(q2_19144, NM(1218), SITE(19864))}; invoke(t30581, NM(204), SITE(19865), t30582, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19144, NM(786), SITE(19866)))) {
{
(void)({ const Value t30583 = get(C7_19147, NM(473), SITE(19867)); set(c2_19138, NM(27), t30583, SITE(19868)); t30583; });
(void)({ const Value t30584 = c2_19138; ({ const Value t30585[] = {get(q2_19144, NM(786), SITE(19869))}; invoke(t30584, NM(204), SITE(19870), t30585, uint32_t(1)); }); });
}
}
(void)({ const Value t30586 = get(C7_19147, NM(116), SITE(19871)); set(c2_19138, NM(27), t30586, SITE(19872)); t30586; });
(void)({ const Value t30587 = c2_19138; ({ const Value t30588[] = {get(q2_19144, NM(140), SITE(19873))}; invoke(t30587, NM(204), SITE(19874), t30588, uint32_t(1)); }); });
if (truthy(get(q2_19144, NM(52), SITE(19875)))) {
{
(void)f1950(0.0, q2_19144, o_19143, wag_19150, moving_19151, ph_19155, c2_19138);
(void)({ const Value t30589 = c2_19138; invoke(t30589, NM(204), SITE(19876), nullptr, uint32_t(0)); });
}
}
(void)f1957(TX(979), q2_19144, big4_19149, name_19139, c2_19138, C7_19147);
if (truthy(({ const Value t30590 = get(q2_19144, NM(52), SITE(19877)); !truthy(t30590) ? t30590 : Value(big4_19149); }))) {
{
(void)({ const Value t30591 = get(C7_19147, NM(473), SITE(19878)); set(c2_19138, NM(289), t30591, SITE(19879)); t30591; });
(void)({ const double t30592 = 0.02; set(c2_19138, NM(290), Value(t30592), SITE(19880)); t30592; });
(void)({ const double t30593 = (num(al_19159) * 0.6); set(c2_19138, NM(30), Value(t30593), SITE(19881)); t30593; });
(void)({ const Value t30594 = c2_19138; invoke(t30594, NM(119), SITE(19882), nullptr, uint32_t(0)); });
{ double e_19253 = 0.0;
for (; (e_19253 < 5.0); (e_19253 = (e_19253 + 1.0))) {
{
double Y_19254 = ({ Value t30597 = element(get(q2_19144, NM(52), SITE(19883)), 1.0); (num(t30597) - ({ Value t30596 = element(get(q2_19144, NM(52), SITE(19884)), 3.0); (num(t30596) * (0.18 + (e_19253 * 0.1))); })); }); Value X_19255 = ({ Value t30598 = element(get(q2_19144, NM(52), SITE(19885)), 0.0); add(t30598, Value((num(element(get(q2_19144, NM(52), SITE(19886)), 2.0)) * 0.5))); });
(void)({ const Value t30599 = c2_19138; ({ const Value t30600[] = {Value((num(X_19255) - (num(element(get(q2_19144, NM(52), SITE(19887)), 2.0)) * 0.3))), Value(Y_19254)}; invoke(t30599, NM(326), SITE(19888), t30600, uint32_t(2)); }); });
(void)({ const Value t30601 = c2_19138; ({ const Value t30602[] = {add(X_19255, Value((num(element(get(q2_19144, NM(52), SITE(19889)), 2.0)) * 0.1))), Value((Y_19254 - 0.03))}; invoke(t30601, NM(276), SITE(19890), t30602, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_19143, NM(1006), SITE(19891)))) {
(void)({ const Value t30603 = c2_19138; invoke(t30603, NM(291), SITE(19892), nullptr, uint32_t(0)); });
}
(void)({ const Value t30604 = al_19159; set(c2_19138, NM(30), t30604, SITE(19893)); t30604; });
}
}
if (truthy(get(q2_19144, NM(1021), SITE(19894)))) {
{
(void)({ const Value t30605 = get(C7_19147, NM(473), SITE(19895)); set(c2_19138, NM(289), t30605, SITE(19896)); t30605; });
(void)({ const Value t30606 = element(get(q2_19144, NM(1021), SITE(19897)), 1.0); set(c2_19138, NM(290), t30606, SITE(19898)); t30606; });
(void)({ const Value t30607 = c2_19138; ({ const Value t30608[] = {element(get(q2_19144, NM(1021), SITE(19899)), 0.0)}; invoke(t30607, NM(291), SITE(19900), t30608, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19144, NM(1217), SITE(19901)))) {
{
(void)({ const Value t30609 = (truthy(get(q2_19144, NM(52), SITE(19904))) ? get(C7_19147, NM(239), SITE(19902)) : get(C7_19147, NM(116), SITE(19903))); set(c2_19138, NM(27), t30609, SITE(19905)); t30609; });
(void)({ const Value t30610 = c2_19138; ({ const Value t30611[] = {get(q2_19144, NM(1217), SITE(19906))}; invoke(t30610, NM(204), SITE(19907), t30611, uint32_t(1)); }); });
if (big4_19149) {
{
(void)({ const Value t30612 = get(C7_19147, NM(473), SITE(19908)); set(c2_19138, NM(289), t30612, SITE(19909)); t30612; });
(void)({ const double t30613 = Jmax(0.012, (w_19148 * 0.7)); set(c2_19138, NM(290), Value(t30613), SITE(19910)); t30613; });
(void)({ const Value t30614 = c2_19138; ({ const Value t30615[] = {get(q2_19144, NM(1217), SITE(19911))}; invoke(t30614, NM(291), SITE(19912), t30615, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30616 = get(q2_19144, NM(1044), SITE(19913)); !truthy(t30616) ? t30616 : Value(!truthy(get(o_19143, NM(1226), SITE(19914)))); }))) {
{
(void)({ const Value t30617 = get(C7_19147, NM(140), SITE(19915)); set(c2_19138, NM(27), t30617, SITE(19916)); t30617; });
(void)({ const Value t30618 = c2_19138; ({ const Value t30619[] = {get(q2_19144, NM(1044), SITE(19917))}; invoke(t30618, NM(204), SITE(19918), t30619, uint32_t(1)); }); });
}
}
if (truthy(get(q2_19144, NM(144), SITE(19919)))) {
{
(void)({ const Value t30620 = c2_19138; invoke(t30620, NM(35), SITE(19920), nullptr, uint32_t(0)); });
(void)({ const Value t30621 = c2_19138; ({ const Value t30622[] = {Value(0.2), Value(0.0)}; invoke(t30621, NM(187), SITE(19921), t30622, uint32_t(2)); }); });
(void)({ const Value t30623 = c2_19138; ({ const Value t30624[] = {Value(({ double t30625 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_19150) * 1.9))))); (t30625 + (truthy(get(o_19143, NM(697), SITE(19922))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30623, NM(188), SITE(19923), t30624, uint32_t(2)); }); });
(void)({ const Value t30626 = c2_19138; ({ const Value t30627[] = {Value((-0.2)), Value(0.0)}; invoke(t30626, NM(187), SITE(19924), t30627, uint32_t(2)); }); });
(void)({ const Value t30628 = get(C7_19147, NM(239), SITE(19925)); set(c2_19138, NM(27), t30628, SITE(19926)); t30628; });
(void)({ const Value t30629 = c2_19138; ({ const Value t30630[] = {get(q2_19144, NM(144), SITE(19927))}; invoke(t30629, NM(204), SITE(19928), t30630, uint32_t(1)); }); });
(void)({ const Value t30632 = ({ const Value t30631 = get(C7_19147, NM(49), SITE(19929)); truthy(t30631) ? t30631 : get(C7_19147, NM(473), SITE(19930)); }); set(c2_19138, NM(289), t30632, SITE(19931)); t30632; });
(void)({ const double t30633 = (num(al_19159) * 0.5); set(c2_19138, NM(30), Value(t30633), SITE(19932)); t30633; });
(void)({ const double t30634 = (w_19148 * 0.9); set(c2_19138, NM(290), Value(t30634), SITE(19933)); t30634; });
(void)({ const Value t30635 = c2_19138; ({ const Value t30636[] = {get(q2_19144, NM(144), SITE(19934))}; invoke(t30635, NM(291), SITE(19935), t30636, uint32_t(1)); }); });
(void)({ const Value t30637 = al_19159; set(c2_19138, NM(30), t30637, SITE(19936)); t30637; });
(void)({ const Value t30638 = c2_19138; invoke(t30638, NM(40), SITE(19937), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19144, NM(1227), SITE(19938)))) {
{
(void)({ const Value t30639 = get(C7_19147, NM(140), SITE(19939)); set(c2_19138, NM(27), t30639, SITE(19940)); t30639; });
(void)({ const Value t30640 = c2_19138; ({ const Value t30641[] = {get(q2_19144, NM(1227), SITE(19941))}; invoke(t30640, NM(204), SITE(19942), t30641, uint32_t(1)); }); });
(void)({ const Value t30642 = get(C7_19147, NM(473), SITE(19943)); set(c2_19138, NM(289), t30642, SITE(19944)); t30642; });
(void)({ const double t30643 = (w_19148 * 0.7); set(c2_19138, NM(290), Value(t30643), SITE(19945)); t30643; });
if (big4_19149) {
(void)({ const Value t30644 = c2_19138; ({ const Value t30645[] = {get(q2_19144, NM(1227), SITE(19946))}; invoke(t30644, NM(291), SITE(19947), t30645, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30646 = get(q2_19144, NM(1028), SITE(19948)); !truthy(t30646) ? t30646 : Value(!truthy(get(o_19143, NM(1226), SITE(19949)))); }))) {
{
(void)({ const Value t30647 = get(C7_19147, NM(140), SITE(19950)); set(c2_19138, NM(289), t30647, SITE(19951)); t30647; });
(void)({ const double t30648 = Jmax((num(get(q2_19144, NM(227), SITE(19952))) * 0.036), (1.3 / m3_19146)); set(c2_19138, NM(290), Value(t30648), SITE(19953)); t30648; });
(void)f1952(c2_19138, q2_19144, turn8_19163);
}
}
if (truthy(get(q2_19144, NM(1012), SITE(19954)))) {
{
(void)({ const Value t30649 = get(C7_19147, NM(473), SITE(19955)); set(c2_19138, NM(289), t30649, SITE(19956)); t30649; });
(void)({ const double t30650 = Jmax(0.05, (1.2 / m3_19146)); set(c2_19138, NM(290), Value(t30650), SITE(19957)); t30650; });
(void)({ const Value t30651 = c2_19138; ({ const Value t30652[] = {get(q2_19144, NM(1012), SITE(19958))}; invoke(t30651, NM(291), SITE(19959), t30652, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30653 = get(q2_19144, NM(287), SITE(19960)); !truthy(t30653) ? t30653 : Value((m3_19146 > 7.0)); }))) {
{
(void)({ const Value t30654 = TX(1796); set(c2_19138, NM(27), t30654, SITE(19961)); t30654; });
double r4_19256 = Jmax((0.016 * std::sqrt(num(get(q2_19144, NM(227), SITE(19962))))), (0.7 / m3_19146));
(void)({ const Value t30655 = c2_19138; invoke(t30655, NM(119), SITE(19963), nullptr, uint32_t(0)); });
(void)({ const Value t30656 = c2_19138; ({ const Value t30657[] = {element(get(q2_19144, NM(287), SITE(19964)), 0.0), element(get(q2_19144, NM(287), SITE(19965)), 1.0), Value(r4_19256), Value(0.0), Value(G.TAU22_2246)}; invoke(t30656, NM(275), SITE(19966), t30657, uint32_t(5)); }); });
(void)({ const Value t30658 = c2_19138; invoke(t30658, NM(204), SITE(19967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soft3 76910
Value f2046(Value c2_20492, Value x_20493, Value y_20494, Value rx_20495, Value ry_20496, Value col_20497, Value a2_20498) { Globals& G = *now_; 
if ((less(a2_20498, Value(0.006), 0) || !G.DOM9_2414)) {
return undefined;
}
Value q2_20499 = listed({Value(double(i32(num(element(col_20497, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20497, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20497, 2.0))) >> (u32(3.0) & 31)))}); double id_20500 = ({ double t32819 = ({ double t32818 = double(int32_t(u32(num(element(q2_20499, 0.0))) << (u32(10.0) & 31))); double(i32(t32818) | i32(double(int32_t(u32(num(element(q2_20499, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32819) | i32(num(element(q2_20499, 2.0)))); });
Value p_20501 = ({ const Value t32820 = G.puffs_2415; ({ const Value t32821[] = {Value(id_20500)}; invoke(t32820, NM(75), SITE(21238), t32821, uint32_t(1)); }); });
if (!truthy(p_20501)) {
{
if (less(get(G.puffs_2415, NM(111), SITE(21239)), Value(40.0), 1)) {
(void)({ const Value t32822 = G.puffs_2415; invoke(t32822, NM(478), SITE(21240), nullptr, uint32_t(0)); });
}
(void)(p_20501 = ({ const Value t32823 = global(NM(5), SITE(21241)); ({ const Value t32824[] = {TX(19)}; invoke(t32823, NM(41), SITE(21242), t32824, uint32_t(1)); }); }));
(void)({ Value t32827 = p_20501; ({ const double t32826 = ({ const double t32825 = 48.0; set(p_20501, NM(42), Value(t32825), SITE(21243)); t32825; }); set(t32827, NM(29), Value(t32826), SITE(21244)); t32826; }); });
Value g_20503 = ({ const Value t32828 = p_20501; ({ const Value t32829[] = {TX(20)}; invoke(t32828, NM(43), SITE(21245), t32829, uint32_t(1)); }); }); Value r4_20504 = ({ const Value t32830 = g_20503; ({ const Value t32831[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32830, NM(44), SITE(21246), t32831, uint32_t(6)); }); }); Value t_20505 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20499, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20499, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20499, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32832 = r4_20504; ({ const Value t32833[] = {Value(0.0), glue({TX(218), t_20505, TX(1826)})}; invoke(t32832, NM(45), SITE(21247), t32833, uint32_t(2)); }); });
(void)({ const Value t32834 = r4_20504; ({ const Value t32835[] = {Value(0.35), glue({TX(218), t_20505, TX(1827)})}; invoke(t32834, NM(45), SITE(21248), t32835, uint32_t(2)); }); });
(void)({ const Value t32836 = r4_20504; ({ const Value t32837[] = {Value(0.7), glue({TX(218), t_20505, TX(468)})}; invoke(t32836, NM(45), SITE(21249), t32837, uint32_t(2)); }); });
(void)({ const Value t32838 = r4_20504; ({ const Value t32839[] = {Value(1.0), glue({TX(218), t_20505, TX(469)})}; invoke(t32838, NM(45), SITE(21250), t32839, uint32_t(2)); }); });
(void)({ const Value t32840 = r4_20504; set(g_20503, NM(27), t32840, SITE(21251)); t32840; });
(void)({ const Value t32841 = g_20503; ({ const Value t32842[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32841, NM(46), SITE(21252), t32842, uint32_t(4)); }); });
(void)({ const Value t32843 = G.puffs_2415; ({ const Value t32844[] = {Value(id_20500), p_20501}; invoke(t32843, NM(76), SITE(21253), t32844, uint32_t(2)); }); });
}
}
Value was_20502 = get(c2_20492, NM(30), SITE(21254));
(void)({ const double t32845 = (num(was_20502) * Jmin(1.0, num(a2_20498))); set(c2_20492, NM(30), Value(t32845), SITE(21255)); t32845; });
(void)({ const Value t32846 = c2_20492; ({ const Value t32847[] = {p_20501, Value((num(x_20493) - num(rx_20495))), Value((num(y_20494) - num(ry_20496))), Value((num(rx_20495) * 2.0)), Value((num(ry_20496) * 2.0))}; invoke(t32846, NM(47), SITE(21256), t32847, uint32_t(5)); }); });
(void)({ const Value t32848 = was_20502; set(c2_20492, NM(30), t32848, SITE(21257)); t32848; });
return undefined;
}
Value w2046(const Call& c) { (void)c;  return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lay5 79496
Value f2110(Value run10_20911, Value c2_20699) { 
if (less(lengthOf(run10_20911, SITE(21683)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33798 = run10_20911; ({ const Value t33799[] = {Value(function(w2111, "", 2, {c2_20699}, 2))}; invoke(t33798, NM(21), SITE(21684), t33799, uint32_t(1)); }); });
{ Value i_20916 = lengthOf(run10_20911, SITE(21685));
for (; truthy(({ const double t33801 = num(i_20916); i_20916 = Value((t33801 - 1.0)); t33801; })); ) {
(void)({ const Value t33802 = c2_20699; ({ const Value t33803[] = {element(element(run10_20911, i_20916), 0.0), ({ Value t33804 = element(element(run10_20911, i_20916), 1.0); add(t33804, Value((0.25 * num(element(element(run10_20911, i_20916), 2.0))))); })}; invoke(t33802, NM(276), SITE(21686), t33803, uint32_t(2)); }); });
} }
(void)({ const Value t33805 = c2_20699; invoke(t33805, NM(277), SITE(21687), nullptr, uint32_t(0)); });
return undefined;
}
// low9 79549
Value f2115(double q3_20990, Value z2_20928, Value world_20936, Value land3_20937) { 
return (less(z2_20928, Value(53.0), 0) ? ({ const Value t33904 = world_20936; ({ const Value t33905[] = {Value(q3_20990)}; invoke(t33904, NM(42), SITE(21761), t33905, uint32_t(1)); }); }) : ({ const Value t33906 = land3_20937; ({ const Value t33907[] = {Value(q3_20990), z2_20928}; invoke(t33906, NM(81), SITE(21762), t33907, uint32_t(2)); }); }));
}
// filled3 80353
Value f2193(Value on14_21429, Value Q6_21318, Value c2_21306, Value PX_21307, Value X0_21320, Value dX_21322, Box* mid6_21346, Value PY_21308, Value H7_21324, Value css12_21310, Value M7_21319, Value bare6_21332, Value mixc18_21311, Value L5_21312) { 
for (Walk t34636(listed({listed({Value((-1.0)), Value(1.0)})})); t34636.next();) { const Value t34637 = listOf(t34636.now()); Value b_21430 = element(t34637, 0.0); Value a2_21431 = element(t34637, 1.0);
{
Box* l_21432 = box(Value(array()));

{ double i_21439 = 0.0;
for (; less(Value(i_21439), M7_21319, 2); (i_21439 = (i_21439 + 1.0))) {
if (truthy(({ const Value t34640 = ({ const Value t34639[] = {element(Q6_21318, i_21439)}; call(on14_21429, undefined, t34639, uint32_t(1)); }); !truthy(t34640) ? t34640 : Value(!truthy(element(bare6_21332, i_21439))); }))) {
(void)({ const Value t34641 = l_21432->v; ({ const Value t34642[] = {Value(i_21439)}; invoke(t34641, NM(2), SITE(22305), t34642, uint32_t(1)); }); });
} else {
(void)f2195(l_21432, c2_21306, PX_21307, X0_21320, dX_21322, mid6_21346, Q6_21318, a2_21431, PY_21308, H7_21324, b_21430, css12_21310, mixc18_21311, L5_21312);
}
} }
(void)f2195(l_21432, c2_21306, PX_21307, X0_21320, dX_21322, mid6_21346, Q6_21318, a2_21431, PY_21308, H7_21324, b_21430, css12_21310, mixc18_21311, L5_21312);
}
}
return undefined;
}
// finely 81109
Value f2262(Value T6_21932, Value into2_21933, double W9_21934, double H7_21935) { Globals& G = *now_; 
Value row9_21936 = ({ const Value t35594[] = {Value((G.TX_2609 * 3.0))}; construct(global(NM(205), SITE(22657)), t35594, uint32_t(1)); }); double S44_21938 = 8.0; double C7_21939 = (std::ceil((W9_21934 / S44_21938)) + 1.0); Value at19_21940 = Value(array()); Value a2_21941 = ({ const Value t35595[] = {Value((C7_21939 * 3.0))}; construct(global(NM(205), SITE(22658)), t35595, uint32_t(1)); });
{ double k_21947 = 0.0;
for (; (k_21947 < C7_21939); (k_21947 = (k_21947 + 1.0))) {
(void)({ const Value t35597 = at19_21940; ({ const Value t35598[] = {({ double t35601 = ({ double t35600 = (G.TX_2609 - 1.0); Jmin(t35600, ({ double t35599 = (((k_21947 * S44_21938) + 0.5) / W9_21934); (t35599 * (G.TX_2609 - 1.0)); })); }); f2263(t35601, G.TX_2609); })}; invoke(t35597, NM(2), SITE(22659), t35598, uint32_t(1)); }); });
} }
{ double y_21948 = 0.0;
for (; (y_21948 < H7_21935); (y_21948 = (y_21948 + 1.0))) {
{
const Value t35605 = listOf(({ double t35604 = ({ double t35603 = ((y_21948 + 0.5) / H7_21935); (t35603 * (G.TY_2610 - 1.0)); }); f2263(t35604, G.TY_2610); })); Value i_21949 = element(t35605, 0.0); Value p_21950 = element(t35605, 1.0); Value q2_21951 = element(t35605, 2.0); Value r4_21952 = element(t35605, 3.0); Value s2_21953 = element(t35605, 4.0); double o0_21954 = (({ double t35606 = Jmax(0.0, (num(i_21949) - 1.0)); (t35606 * G.TX_2609); }) * 4.0); double o1_21955 = ((num(i_21949) * G.TX_2609) * 4.0); double o2_21956 = (({ Value t35607 = add(i_21949, Value(1.0)); (num(t35607) * G.TX_2609); }) * 4.0); double o3_21957 = (({ double t35609 = ({ double t35608 = (G.TY_2610 - 1.0); Jmin(t35608, num(add(i_21949, Value(2.0)))); }); (t35609 * G.TX_2609); }) * 4.0);
{ double x_21960 = 0.0; double n3_21961 = 0.0;
for (; ({ double t35611 = x_21960; (t35611 < G.TX_2609); }); (x_21960 = (x_21960 + 1.0))) {
{ double e_21962 = 0.0;
for (; (e_21962 < 3.0); (e_21962 = (e_21962 + 1.0)), (n3_21961 = (n3_21961 + 1.0))) {
{
double j_21963 = ({ double t35613 = (x_21960 * 4.0); (t35613 + e_21962); });
(void)({ double t35618 = n3_21961; ({ const double t35617 = ({ double t35616 = ({ double t35615 = ({ double t35614 = (num(p_21950) * num(element(T6_21932, (o0_21954 + j_21963)))); (t35614 + (num(q2_21951) * num(element(T6_21932, (o1_21955 + j_21963))))); }); (t35615 + (num(r4_21952) * num(element(T6_21932, (o2_21956 + j_21963))))); }); (t35616 + (num(s2_21953) * num(element(T6_21932, (o3_21957 + j_21963))))); }); put(row9_21936, Value(t35618), Value(t35617)); t35617; }); });
}
} }
} }
{ double k_21964 = 0.0;
for (; (k_21964 < C7_21939); (k_21964 = (k_21964 + 1.0))) {
{
const Value t35620 = listOf(element(at19_21940, k_21964)); Value i2_21965 = element(t35620, 0.0); Value p2_21966 = element(t35620, 1.0); Value q3_21967 = element(t35620, 2.0); Value r5_21968 = element(t35620, 3.0); Value s3_21969 = element(t35620, 4.0); double b0_21970 = (Jmax(0.0, (num(i2_21965) - 1.0)) * 3.0); double b1_21971 = (num(i2_21965) * 3.0); double b2_21972 = (b1_21971 + 3.0); double b3_21973 = (({ double t35621 = (G.TX_2609 - 1.0); Jmin(t35621, num(add(i2_21965, Value(2.0)))); }) * 3.0);
{ double e_21974 = 0.0;
for (; (e_21974 < 3.0); (e_21974 = (e_21974 + 1.0))) {
(void)({ double t35628 = ({ double t35626 = (k_21964 * 3.0); (t35626 + e_21974); }); ({ const double t35627 = ({ double t35625 = ({ double t35624 = ({ double t35623 = (num(p2_21966) * num(element(row9_21936, (b0_21970 + e_21974)))); (t35623 + (num(q3_21967) * num(element(row9_21936, (b1_21971 + e_21974))))); }); (t35624 + (num(r5_21968) * num(element(row9_21936, (b2_21972 + e_21974))))); }); (t35625 + (num(s3_21969) * num(element(row9_21936, (b3_21973 + e_21974))))); }); put(a2_21941, Value(t35628), Value(t35627)); t35627; }); });
} }
}
} }
double o_21958 = ((y_21948 * W9_21934) * 4.0); double g_21959 = double(i32(double(u32(Jimul((y_21948 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21975 = 0.0; double x_21976 = 0.0;
for (; (x_21976 < W9_21934); (k_21975 = (k_21975 + 1.0))) {
{
Value R6_21977 = element(a2_21941, (k_21975 * 3.0)); Value G23_21978 = element(a2_21941, ((k_21975 * 3.0) + 1.0)); Value B14_21979 = element(a2_21941, ((k_21975 * 3.0) + 2.0));
double dR_21980 = (({ Value t35630 = element(a2_21941, ((k_21975 * 3.0) + 3.0)); (num(t35630) - num(R6_21977)); }) / S44_21938); double dG_21981 = (({ Value t35631 = element(a2_21941, ((k_21975 * 3.0) + 4.0)); (num(t35631) - num(G23_21978)); }) / S44_21938); double dB_21982 = (({ Value t35632 = element(a2_21941, ((k_21975 * 3.0) + 5.0)); (num(t35632) - num(B14_21979)); }) / S44_21938);
{ double n3_21983 = Jmin(S44_21938, (W9_21934 - x_21976));
for (; (n3_21983 > 0.0); (n3_21983 = (n3_21983 - 1.0)), (x_21976 = (x_21976 + 1.0)), (void)(o_21958 = (o_21958 + 4.0))) {
{
(void)({ double t35637 = o_21958; ({ const double t35636 = (num(({ Value t35635 = R6_21977; add(t35635, ({ Value t35634 = G.GRAIN_271; element(t35634, g_21959); })); })) - 0.5); put(into2_21933, Value(t35637), Value(t35636)); t35636; }); });
(void)({ double t35641 = (o_21958 + 1.0); ({ const double t35640 = (num(({ Value t35639 = G23_21978; add(t35639, ({ Value t35638 = G.GRAIN_271; element(t35638, double(i32((g_21959 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21933, Value(t35641), Value(t35640)); t35640; }); });
(void)({ double t35645 = (o_21958 + 2.0); ({ const double t35644 = (num(({ Value t35643 = B14_21979; add(t35643, ({ Value t35642 = G.GRAIN_271; element(t35642, double(i32((g_21959 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21933, Value(t35645), Value(t35644)); t35644; }); });
(void)({ const double t35646 = 255.0; put(into2_21933, Value((o_21958 + 3.0)), Value(t35646)); t35646; });
(void)(g_21959 = double(i32((g_21959 + 1.0)) & i32(8191.0)));
(void)(R6_21977 = add(R6_21977, Value(dR_21980)));
(void)(G23_21978 = add(G23_21978, Value(dG_21981)));
(void)(B14_21979 = add(B14_21979, Value(dB_21982)));
}
} }
}
} }
}
} }
return undefined;
}
// mist 81364
Value f2266(Value K2_22007, double n3_22008, Value z_22009, double a2_22010, Value Y_22011, double n__22012) { Globals& G = *now_; 
if ((!truthy(({ const Value t35712 = G.ROWS4_2639; ({ const Value t35713[] = {Value(n3_22008)}; invoke(t35712, NM(84), SITE(22726), t35713, uint32_t(1)); }); })) || (a2_22010 < 0.02))) {
return undefined;
}
const Value t35714 = K2_22007; needObject(t35714); Value c2_22013 = get(t35714, NM(186), SITE(22727)); Value box11_22014 = get(t35714, NM(488), SITE(22728)); Value right3_22015 = get(t35714, NM(526), SITE(22729)); Value s2_22016 = get(t35714, NM(103), SITE(22730)); Value f3_22017 = get(t35714, NM(116), SITE(22731)); Value dz_22018 = get(t35714, NM(517), SITE(22732)); Value world_22019 = get(t35714, NM(515), SITE(22733)); Value L5_22020 = get(t35714, NM(207), SITE(22734)); Value css12_22021 = get(t35714, NM(479), SITE(22735)); Value mixc18_22022 = get(t35714, NM(480), SITE(22736)); double m3_22023 = (num(f3_22017) / num(add(z_22009, dz_22018))); double w_22024 = (num(right3_22015) - num(get(box11_22014, NM(7), SITE(22737))));
double y02_22025 = 0.0; double lo_22026 = 0.0;
{ double i_22032 = 0.0;
for (; (i_22032 < n__22012); (i_22032 = (i_22032 + 1.0))) {
(void)(y02_22025 = ({ double t35716 = y02_22025; (t35716 + (num(element(Y_22011, i_22032)) / n__22012)); }));
} }
{ double i_22033 = 0.0;
for (; (i_22033 < n__22012); (i_22033 = (i_22033 + 1.0))) {
(void)(lo_22026 = ({ double t35719 = lo_22026; (t35719 + ((Jmax(0.0, ({ Value t35718 = element(Y_22011, i_22033); (num(t35718) - y02_22025); })) * 2.0) / n__22012)); }));
} }
(void)(y02_22025 = ({ double t35720 = y02_22025; (t35720 + lo_22026); }));
double N8_22027 = 16.0; double top3_22028 = (y02_22025 - (23.0 * (0.5 + (0.5 * m3_22023)))); double low9_22029 = (y02_22025 + 30.0); Value col_22030 = ({ const Value t35721[] = {({ const Value t35722[] = {get(L5_22020, NM(506), SITE(22738)), get(L5_22020, NM(57), SITE(22739)), Value((0.55 * (1.0 - num(({ const Value t35723[] = {get(L5_22020, NM(547), SITE(22740)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35723, uint32_t(3)); })))))}; call(mixc18_22022, undefined, t35722, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_22020, NM(502), SITE(22741))))))}; call(mixc18_22022, undefined, t35721, uint32_t(3)); }); Value g_22031 = ({ const Value t35724 = c2_22013; ({ const Value t35725[] = {Value(0.0), Value(top3_22028), Value(0.0), Value(low9_22029)}; invoke(t35724, NM(301), SITE(22742), t35725, uint32_t(4)); }); });
for (Walk t35726(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35726.next();) { const Value t35727 = listOf(t35726.now()); Value u_22034 = element(t35727, 0.0); Value q2_22035 = element(t35727, 1.0);
(void)({ const Value t35728 = g_22031; ({ const Value t35729[] = {u_22034, ({ const Value t35730[] = {col_22030, Value((((0.5 * num(q2_22035)) * a2_22010) * ((n3_22008 == 4.0) ? 1.0 : ((n3_22008 == 6.0) ? 0.8 : 0.5))))}; call(css12_22021, undefined, t35730, uint32_t(2)); })}; invoke(t35728, NM(45), SITE(22743), t35729, uint32_t(2)); }); });
}
(void)({ const Value t35731 = g_22031; set(c2_22013, NM(27), t35731, SITE(22744)); t35731; });
for (Walk t35732(listed({Value(16.0), Value(10.0), Value(5.0)})); t35732.next();) { Value up6_22036 = t35732.now();
{
(void)({ const Value t35733 = c2_22013; invoke(t35733, NM(119), SITE(22745), nullptr, uint32_t(0)); });
{ double i_22038 = 0.0;
for (; (i_22038 <= N8_22027); (i_22038 = (i_22038 + 1.0))) {
{
Value X_22039 = add(s2_22016, Value(((((i_22038 / N8_22027) - 0.3) * w_22024) / m3_22023)));
(void)({ const Value t35735 = c2_22013; ({ const Value t35736[] = {({ Value t35737 = get(box11_22014, NM(7), SITE(22746)); add(t35737, Value(((w_22024 * i_22038) / N8_22027))); }), Value(({ double t35740 = y02_22025; (t35740 - ({ double t35739 = (num(up6_22036) * (0.5 + (0.5 * m3_22023))); (t35739 * (0.75 + (0.7 * num(({ const Value t35738[] = {get(world_22019, NM(516), SITE(22747)), Value((889.0 + n3_22008)), Value((num(X_22039) / (260.0 + (num(z_22009) * 0.4))))}; call(G.noise_269, undefined, t35738, uint32_t(3)); }))))); })); }))}; invoke(t35735, NM(276), SITE(22748), t35736, uint32_t(2)); }); });
}
} }
double y12_22037 = low9_22029;
(void)({ const Value t35741 = c2_22013; ({ const Value t35742[] = {right3_22015, Value(y12_22037)}; invoke(t35741, NM(276), SITE(22749), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_22013; ({ const Value t35744[] = {get(box11_22014, NM(7), SITE(22750)), Value(y12_22037)}; invoke(t35743, NM(276), SITE(22751), t35744, uint32_t(2)); }); });
(void)({ const Value t35745 = c2_22013; invoke(t35745, NM(204), SITE(22752), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h5 83338
Value f2317(Value o_22799, Value world_22181, double n3_22753, Box* k2_22789, Box* q2_22788) { Globals& G = *now_; 
return ({ const Value t38143[] = {get(world_22181, NM(516), SITE(24401)), Value(((1752.0 + n3_22753) + (20.0 * num(k2_22789->v)))), add(Value((num(q2_22788->v) * 8.0)), o_22799)}; call(G.hash_268, undefined, t38143, uint32_t(3)); });
}
Value w2317(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; const double n3_22753 = num(c.fn->held_()[1]); Box* k2_22789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2317(c[0], world_22181, n3_22753, k2_22789, q2_22788)); }
// sag 84939
Value f2443(Value A4_23788, Value B15_23789, double d_23790, double u_23791, double m3_23659) { 
double q2_23792 = (1.0 - u_23791); double e_23793 = ((num(({ Value t40644 = element(A4_23788, 1.0); add(t40644, element(B15_23789, 1.0)); })) / 2.0) + (d_23790 * m3_23659));
return listed({({ Value t40646 = element(A4_23788, 0.0); add(t40646, Value((({ Value t40645 = element(B15_23789, 0.0); (num(t40645) - num(element(A4_23788, 0.0))); }) * u_23791))); }), Value(({ double t40647 = (((q2_23792 * q2_23792) * num(element(A4_23788, 1.0))) + (((2.0 * q2_23792) * u_23791) * e_23793)); (t40647 + ((u_23791 * u_23791) * num(element(B15_23789, 1.0)))); }))});
}
// function 82843
Value w2640(const Call& c) { (void)c;   const Value X_24978 = c.fn->held_()[0];  Value i_24984 = c[0]; 
return Value((((equal(get(i_24984, NM(83), SITE(27484)), TX(486)) && !truthy(get(i_24984, NM(459), SITE(27485)))) && less(X_24978, get(i_24984, NM(103), SITE(27486)), 1)) && less(X_24978, get(i_24984, NM(101), SITE(27487)), 0)));
}
// little 82942
Value w2663(const Call& c) { (void)c;   Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22265 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22182 = c.fn->held_()[29]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22180 = c.fn->held_()[39]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22195 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_25045 = c[0]; 
return f2455(q2_25045, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
// standing5 82947
Value f2666(double n3_25047, Value z_25048, Value x02_25049, double N8_25050, bool deep5_25051, Value front7_25052, Box* c2_22179, Box* Y_22347, Box* SP_22282, Box* bot_22213, Box* ROW8_22242, Value st6_22182, Value trees4_22389, Value world_22181, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value fronts14_22383, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* smear_22281, Box* WX_22238, Box* land3_22197, Box* blocked_22337, Box* PX_22215, Box* PY_22216, Box* bare6_22228, Box* GOLDS_22266, Box* L5_22237, Box* SUN2_22239, Box* SOFT11_22240, Box* onGround_22243, Box* seaNow_22305, Box* CASTS_22241, Box* LEAFS2_22265, Box* doy_22226, Box* autumn2_22227, Box* tone3_22280, Box* frost_22270, Box* ground9_22273, Box* mo_22186, Box* airy2_22278, Box* sunD_22220, Box* white2_22231, Box* line10_22276, Box* yh_22212, Box* H0_22209, Box* tunnels_22333, Box* stations_22334, Box* here3_22207, Box* snowy7_22269, Box* behind6_22222, Box* sunX_22221, Box* w_22184, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* sunEl_22219, Box* snow2_22229, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
(void)({ const Value t43625 = Value(function(w2667, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), x02_25049, Value(reinterpret_cast<uint64_t>(Y_22347), 0), Value(N8_25050), Value(reinterpret_cast<uint64_t>(SP_22282), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0)}, 2)); set(ROW8_22242->v, NM(13), t43625, SITE(27560)); t43625; });
if (deep5_25051) {
} else {
if (truthy(element(G.SLOT_2688, n3_25047))) {
{
if (!less(z_25048, get(st6_22182, NM(459), SITE(27561)), 0)) {
(void)f2400(Value(n3_25047), z_25048, f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, WX_22238, land3_22197, world_22181, RG_22193, blocked_22337, st6_22182, PX_22215, PY_22216, bot_22213, bare6_22228, GOLDS_22266, L5_22237, SUN2_22239, SOFT11_22240, onGround_22243, seaNow_22305, CASTS_22241, LEAFS2_22265, doy_22226, autumn2_22227, c2_22179, tone3_22280, frost_22270, ground9_22273, mo_22186, airy2_22278, sunD_22220, white2_22231, line10_22276, yh_22212, H0_22209, ROW8_22242, tunnels_22333, stations_22334, here3_22207, snowy7_22269, behind6_22222, sunX_22221, w_22184);
}
if (truthy(({ const Value t43626 = front7_25052; !truthy(t43626) ? t43626 : get(get(world_22181, NM(104), SITE(27562)), NM(1115), SITE(27563)); }))) {
(void)call(front7_25052, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2388(Value(n3_25047), z_25048, CASTS_22241, c2_22179, ROW8_22242, smear_22281, f3_22200, dz_22192, L5_22237, SUN2_22239, SOFT11_22240, carX_22210, s2_22202, yh_22212, H0_22209);
}
}
if (equal(z_25048, Value(150.0))) {
(void)f2427(150.0, false, world_22181, s2_22202, right3_22214, carX_22210, dz_22192, f3_22200, box11_22180, tone3_22280, L5_22237, airy2_22278, smear_22281, st6_22182, PX_22215, RG_22193, land3_22197, PY_22216, c2_22179, ground9_22273, here3_22207, yh_22212, H0_22209);
}
if (equal(z_25048, Value(68.0))) {
{
(void)f2427(59.0, true, world_22181, s2_22202, right3_22214, carX_22210, dz_22192, f3_22200, box11_22180, tone3_22280, L5_22237, airy2_22278, smear_22281, st6_22182, PX_22215, RG_22193, land3_22197, PY_22216, c2_22179, ground9_22273, here3_22207, yh_22212, H0_22209);
if (truthy(({ const Value t43627 = get(element(RG_22193->v, ra_22232->v), NM(462), SITE(27564)); truthy(t43627) ? t43627 : get(element(RG_22193->v, rb_22233->v), NM(462), SITE(27565)); }))) {
{
if (truthy(get(get(world_22181, NM(104), SITE(27566)), NM(1491), SITE(27567)))) { (void)({ const Value t43628 = get(world_22181, NM(104), SITE(27568)); ({ const Value t43629[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t43628, NM(1491), SITE(27569), t43629, uint32_t(1)); }); });
 } else { (void)f2386(f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, world_22181, near14_22331, clearOf_22338, PX_22215, PY_22216, line10_22276, c2_22179, L5_22237, hour_22255, win3_22259, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, kit__22287);
 }
}
}
}
}
return undefined;
}
// function 86457
Value w2705(const Call& c) { (void)c;     Value a2_25268 = c[0]; Value b_25269 = c[1]; 
return Value(({ Value t43749 = element(b_25269, 0.0); (num(t43749) - num(element(a2_25268, 0.0))); }));
}
// piste 88142
Value f2744(Value K2_25493, Value i_25494, Value T6_25495) { Globals& G = *now_; 
const Value t44178 = K2_25493; needObject(t44178); Value c2_25496 = get(t44178, NM(186), SITE(28021)); Value css12_25497 = get(t44178, NM(479), SITE(28022)); Value L5_25498 = get(t44178, NM(207), SITE(28023)); Value R6_25499 = ({ const Value t44179[] = {i_25494}; call(G.runOf_2755, undefined, t44179, uint32_t(1)); }); Value white2_25500 = ({ const Value t44180[] = {K2_25493}; call(G.snowy_2742, undefined, t44180, uint32_t(1)); }); Value zs_25501 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25503 = f2745((-1.0), zs_25501, K2_25493, R6_25499); Value r4_25504 = f2745(1.0, zs_25501, K2_25493, R6_25499);
if ((({ Value t44185 = ({ const Value t44181 = global(NM(14), SITE(28024)); ({ Arr* t44182 = array(1); spread(t44182, ({ const Value t44183 = l_25503; ({ const Value t44184[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44183, NM(16), SITE(28025), t44184, uint32_t(1)); }); })); const Value t44182r = invoke(t44181, NM(134), SITE(28026), t44182->a, uint32_t(t44182->n)); keep(t44182); t44182r; }); }); less(t44185, add(get(K2_25493, NM(526), SITE(28027)), Value(60.0)), 1); }) || ({ Value t44190 = ({ const Value t44186 = global(NM(14), SITE(28028)); ({ Arr* t44187 = array(1); spread(t44187, ({ const Value t44188 = r4_25504; ({ const Value t44189[] = {Value(function(w2748, "", 1, {}, 2))}; invoke(t44188, NM(16), SITE(28029), t44189, uint32_t(1)); }); })); const Value t44187r = invoke(t44186, NM(130), SITE(28030), t44187->a, uint32_t(t44187->n)); keep(t44187); t44187r; }); }); less(t44190, Value((num(get(get(K2_25493, NM(488), SITE(28031)), NM(7), SITE(28032))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t44191(listed({l_25503, r4_25504})); t44191.next();) { Value q2_25514 = t44191.now();
{ double n3_25515 = 1.0;
for (; ({ double t44193 = n3_25515; less(Value(t44193), lengthOf(q2_25514, SITE(28033)), 0); }); (n3_25515 = (n3_25515 + 1.0))) {
(void)({ Value t44196 = element(q2_25514, n3_25515); ({ const double t44195 = ({ Value t44194 = element(element(q2_25514, n3_25515), 1.0); Jmin(num(t44194), (num(element(element(q2_25514, (n3_25515 - 1.0)), 1.0)) - 0.3)); }); put(t44196, Value(1.0), Value(t44195)); t44195; }); });
} }
}
(void)({ const Value t44197 = c2_25496; invoke(t44197, NM(119), SITE(28034), nullptr, uint32_t(0)); });
(void)({ const Value t44198 = l_25503; ({ const Value t44199[] = {Value(function(w2749, "", 2, {c2_25496}, 2))}; invoke(t44198, NM(21), SITE(28035), t44199, uint32_t(1)); }); });
(void)({ const Value t44202 = ({ const Value t44201 = ({ const Value t44200 = r4_25504; invoke(t44200, NM(74), SITE(28036), nullptr, uint32_t(0)); }); invoke(t44201, NM(59), SITE(28037), nullptr, uint32_t(0)); }); ({ const Value t44203[] = {Value(function(w2750, "", 1, {c2_25496}, 2))}; invoke(t44202, NM(21), SITE(28038), t44203, uint32_t(1)); }); });
(void)({ const Value t44204 = c2_25496; invoke(t44204, NM(277), SITE(28039), nullptr, uint32_t(0)); });
Value g_25505 = ({ const Value t44205 = c2_25496; ({ const Value t44206[] = {Value(0.0), element(element(l_25503, 0.0), 1.0), Value(0.0), element(({ const Value t44207 = l_25503; ({ const Value t44208[] = {Value((-1.0))}; invoke(t44207, NM(81), SITE(28040), t44208, uint32_t(1)); }); }), 1.0)}; invoke(t44205, NM(301), SITE(28041), t44206, uint32_t(4)); }); }); Value a2_25506 = (truthy(white2_25500) ? ({ const Value t44209 = K2_25493; ({ const Value t44210[] = {get(L5_25498, NM(104), SITE(28042)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25498, NM(502), SITE(28043))))))}; invoke(t44209, NM(480), SITE(28044), t44210, uint32_t(3)); }); }) : ({ const Value t44211 = L5_25498; ({ const Value t44212[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44211, NM(193), SITE(28045), t44212, uint32_t(1)); }); })); Value b_25507 = (truthy(white2_25500) ? ({ const Value t44213 = K2_25493; ({ const Value t44214[] = {a2_25506, get(L5_25498, NM(506), SITE(28046)), Value(0.35)}; invoke(t44213, NM(480), SITE(28047), t44214, uint32_t(3)); }); }) : ({ const Value t44215 = K2_25493; ({ const Value t44216[] = {({ const Value t44217 = L5_25498; ({ const Value t44218[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44217, NM(193), SITE(28048), t44218, uint32_t(1)); }); }), get(L5_25498, NM(506), SITE(28049)), Value(0.3)}; invoke(t44215, NM(480), SITE(28050), t44216, uint32_t(3)); }); }));
(void)({ const Value t44219 = g_25505; ({ const Value t44220[] = {Value(0.0), ({ const Value t44221[] = {({ const Value t44222 = K2_25493; ({ const Value t44223[] = {a2_25506, get(L5_25498, NM(104), SITE(28051)), Value((truthy(white2_25500) ? 0.0 : (0.3 * (1.0 - num(get(L5_25498, NM(502), SITE(28052)))))))}; invoke(t44222, NM(480), SITE(28053), t44223, uint32_t(3)); }); })}; call(css12_25497, undefined, t44221, uint32_t(1)); })}; invoke(t44219, NM(45), SITE(28054), t44220, uint32_t(2)); }); });
(void)({ const Value t44224 = g_25505; ({ const Value t44225[] = {Value(1.0), ({ const Value t44226[] = {({ const Value t44227 = K2_25493; ({ const Value t44228[] = {b_25507, get(L5_25498, NM(104), SITE(28055)), Value((truthy(white2_25500) ? 0.0 : (0.3 * (1.0 - num(get(L5_25498, NM(502), SITE(28056)))))))}; invoke(t44227, NM(480), SITE(28057), t44228, uint32_t(3)); }); })}; call(css12_25497, undefined, t44226, uint32_t(1)); })}; invoke(t44224, NM(45), SITE(28058), t44225, uint32_t(2)); }); });
(void)({ const Value t44229 = g_25505; set(c2_25496, NM(27), t44229, SITE(28059)); t44229; });
(void)({ const Value t44230 = c2_25496; invoke(t44230, NM(204), SITE(28060), nullptr, uint32_t(0)); });
if (truthy(white2_25500)) {
{
(void)({ const Value t44231 = c2_25496; invoke(t44231, NM(119), SITE(28061), nullptr, uint32_t(0)); });
{ Box* u_25519 = box(Value((-3.0)));
for (bool t44232 = false;; t44232 = true) { if (t44232) { u_25519 = box(u_25519->v); (u_25519->v = Value((num(u_25519->v) + 1.0)));
 } if (!less(u_25519->v, Value(3.0), 2)) break;
(void)({ const Value t44235 = ({ const Value t44233 = zs_25501; ({ const Value t44234[] = {Value(0.0), Value(9.0)}; invoke(t44233, NM(74), SITE(28062), t44234, uint32_t(2)); }); }); ({ const Value t44236[] = {Value(function(w2751, "", 2, {R6_25499, Value(reinterpret_cast<uint64_t>(u_25519), 0), c2_25496, K2_25493}, 2))}; invoke(t44235, NM(21), SITE(28063), t44236, uint32_t(1)); }); });
} }
(void)({ const Value t44240 = ({ const Value t44237[] = {({ const Value t44238 = K2_25493; ({ const Value t44239[] = {get(L5_25498, NM(104), SITE(28064)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25498, NM(502), SITE(28065))))))}; invoke(t44238, NM(480), SITE(28066), t44239, uint32_t(3)); }); }), Value(0.3)}; call(css12_25497, undefined, t44237, uint32_t(2)); }); set(c2_25496, NM(289), t44240, SITE(28067)); t44240; });
(void)({ const double t44241 = 0.8; set(c2_25496, NM(290), Value(t44241), SITE(28068)); t44241; });
(void)({ const Value t44242 = c2_25496; invoke(t44242, NM(291), SITE(28069), nullptr, uint32_t(0)); });
}
}
for (Walk t44243(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44243.next();) { Value z_25523 = t44243.now();
for (Walk t44244(listed({Value((-1.0)), Value(1.0)})); t44244.next();) { Value d_25524 = t44244.now();
{
Value P15_25525 = ({ const Value t44245[] = {K2_25493, ({ Value t44250 = ({ const Value t44246 = R6_25499; ({ const Value t44247[] = {z_25523}; invoke(t44246, NM(481), SITE(28070), t44247, uint32_t(1)); }); }); add(t44250, Value((num(d_25524) * ((num(({ const Value t44248 = R6_25499; ({ const Value t44249[] = {z_25523}; invoke(t44248, NM(4), SITE(28071), t44249, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25523, get(i_25494, NM(516), SITE(28072))}; call(G.at7_2741, undefined, t44245, uint32_t(4)); });
(void)({ const Value t44251 = P15_25525; ({ const Value t44252[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25500) ? (less(d_25524, Value(0.0), 1) ? G.RED10_2736 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25525, NM(302), SITE(28073))))))}; invoke(t44251, NM(210), SITE(28074), t44252, uint32_t(3)); }); });
}
}
}
bool lateRun_25508 = (Jmod(Jmod(num(({ Value t44253 = get(get(K2_25493, NM(515), SITE(28075)), NM(576), SITE(28076)); add(t44253, Value(double(i32((num(get(get(K2_25493, NM(268), SITE(28077)), NM(174), SITE(28078))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25509 = (((less(get(L5_25498, NM(65), SITE(28079)), Value(0.3), 1) && lateRun_25508) && less(get(K2_25493, NM(633), SITE(28080)), Value(16.0), 1)) && less(get(K2_25493, NM(633), SITE(28081)), Value(21.6), 0));
if (truthy(({ const Value t44254 = white2_25500; !truthy(t44254) ? t44254 : Value(night11_25509); }))) {
for (Walk t44255(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44255.next();) { Value z_25526 = t44255.now();
{
Value P15_25527 = ({ const Value t44256[] = {K2_25493, Value((({ Value t44261 = ({ const Value t44257 = R6_25499; ({ const Value t44258[] = {z_25526}; invoke(t44257, NM(481), SITE(28082), t44258, uint32_t(1)); }); }); (num(t44261) - (num(({ const Value t44259 = R6_25499; ({ const Value t44260[] = {z_25526}; invoke(t44259, NM(4), SITE(28083), t44260, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25526, Value(3.0)}; call(G.at7_2741, undefined, t44256, uint32_t(4)); });
(void)({ const Value t44262 = P15_25527; ({ const Value t44263[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44262, NM(210), SITE(28084), t44263, uint32_t(3)); }); });
(void)({ const Value t44264 = P15_25527; ({ const Value t44265[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44264, NM(133), SITE(28085), t44265, uint32_t(5)); }); });
(void)({ const Value t44266 = P15_25527; ({ const Value t44267[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44266, NM(498), SITE(28086), t44267, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44269 = ({ const Value t44268 = white2_25500; !truthy(t44268) ? t44268 : Value(less(get(L5_25498, NM(65), SITE(28087)), Value(0.3), 1)); }); !truthy(t44269) ? t44269 : Value(!night11_25509); }))) {
{
Value a3_25528 = ({ const Value t44270[] = {K2_25493, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1038, undefined, t44270, uint32_t(4)); }); double z_25529 = (150.0 + ((130.0 * num(add(get(a3_25528, NM(7), SITE(28088)), Value(1.0)))) / 2.0)); Value P15_25530 = ({ const Value t44271[] = {K2_25493, add(({ const Value t44272 = R6_25499; ({ const Value t44273[] = {Value(z_25529)}; invoke(t44272, NM(481), SITE(28089), t44273, uint32_t(1)); }); }), Value(6.0)), Value(z_25529)}; call(G.at7_2741, undefined, t44271, uint32_t(3)); });
(void)({ const Value t44274 = P15_25530; ({ const Value t44275[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2736}; invoke(t44274, NM(488), SITE(28090), t44275, uint32_t(5)); }); });
(void)({ const Value t44276 = P15_25530; ({ const Value t44277[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44276, NM(488), SITE(28091), t44277, uint32_t(5)); }); });
(void)({ const Value t44278 = P15_25530; ({ const Value t44279[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44278, NM(488), SITE(28092), t44279, uint32_t(5)); }); });
(void)({ const Value t44280 = P15_25530; ({ const Value t44281[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44280, NM(133), SITE(28093), t44281, uint32_t(5)); }); });
(void)({ const Value t44282 = P15_25530; ({ const Value t44283[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44282, NM(498), SITE(28094), t44283, uint32_t(5)); }); });
}
}
if (truthy(white2_25500)) {
{
if ((less(get(L5_25498, NM(577), SITE(28095)), Value(0.0), 1) || night11_25509)) {
{ Box* j_25531 = box(Value(15.0));
for (bool t44284 = false;; t44284 = true) { if (t44284) { j_25531 = box(j_25531->v); (j_25531->v = Value((num(j_25531->v) - 1.0)));
 } if (!less(j_25531->v, Value(0.0), 3)) break;
{
double u_25533 = Jmod(num(({ double t44286 = ({ Value t44285 = get(K2_25493, NM(507), SITE(28096)); (num(t44285) / (40.0 + (26.0 * num(f2752(1.0, i_25494, j_25531))))); }); add(Value(t44286), f2752(2.0, i_25494, j_25531)); })), 1.0); double z_25534 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25533)))); double f3_25535 = ({ double t44288 = ({ Value t44287 = get(K2_25493, NM(507), SITE(28097)); (num(t44287) * (1.1 + (0.5 * num(f2752(3.0, i_25494, j_25531))))); }); (t44288 + (6.0 * num(f2752(4.0, i_25494, j_25531)))); }); Value w_25536 = ({ const Value t44289 = R6_25499; ({ const Value t44290[] = {Value(z_25534)}; invoke(t44289, NM(4), SITE(28098), t44290, uint32_t(1)); }); }); Value X_25537 = ({ Value t44293 = ({ const Value t44291 = R6_25499; ({ const Value t44292[] = {Value(z_25534)}; invoke(t44291, NM(481), SITE(28099), t44292, uint32_t(1)); }); }); add(t44293, Value((num(w_25536) * ((0.22 * std::sin(f3_25535)) + (0.22 * (num(f2752(5.0, i_25494, j_25531)) - 0.5)))))); }); double m3_25538 = ({ Value t44294 = get(K2_25493, NM(116), SITE(28100)); (num(t44294) / num(add(Value(z_25534), get(K2_25493, NM(517), SITE(28101))))); }); double s2_25539 = ((1.72 * m3_25538) * (less(f2752(6.0, i_25494, j_25531), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25539 < 1.6)) {
continue;
}
Value x_25540 = ({ const Value t44295 = K2_25493; ({ const Value t44296[] = {X_25537, Value(z_25534)}; invoke(t44295, NM(523), SITE(28102), t44296, uint32_t(2)); }); }); Value y_25541 = ({ const Value t44297 = K2_25493; ({ const Value t44298[] = {({ const Value t44299 = get(K2_25493, NM(104), SITE(28103)); ({ const Value t44300[] = {X_25537, Value(z_25534)}; invoke(t44299, NM(81), SITE(28104), t44300, uint32_t(2)); }); }), Value(z_25534)}; invoke(t44297, NM(524), SITE(28105), t44298, uint32_t(2)); }); }); double lean6_25542 = std::cos(f3_25535);
if (((s2_25539 > 5.0) && (std::fabs(lean6_25542) < 0.55))) {
(void)({ double t44301 = (num(x_25540) - ((Jsign(std::sin(f3_25535)) * s2_25539) * 0.3)); double t44302 = (num(y_25541) - (s2_25539 * 0.08)); Value t44303 = listed({Value(236.0), Value(240.0), Value(244.0)}); f417(c2_25496, Value(t44301), Value(t44302), (s2_25539 * 0.22), t44303, Value(0.4), j_25531->v); });
}
(void)({ const Value t44304[] = {K2_25493, x_25540, y_25541, Value(s2_25539), Value(lean6_25542), ({ const Value t44305[] = {({ const Value t44306 = L5_25498; ({ const Value t44307[] = {({ const Value t44308[] = {({ Value t44310 = G.SUITS2_2739; element(t44310, Jmod(num(({ Value t44309 = j_25531->v; add(t44309, get(i_25494, NM(516), SITE(28106))); })), 9.0)); })}; call(G.hex6_2757, undefined, t44308, uint32_t(1)); })}; invoke(t44306, NM(193), SITE(28107), t44307, uint32_t(1)); }); })}; call(css12_25497, undefined, t44305, uint32_t(1)); }), Value(less(f2752(7.0, i_25494, j_25531), Value(0.3), 0))}; call(G.rider3_2756, undefined, t44304, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44311 = c2_25496; invoke(t44311, NM(119), SITE(28108), nullptr, uint32_t(0)); });
{ double n3_25544 = 0.0;
for (; (n3_25544 <= 60.0); (n3_25544 = (n3_25544 + 1.0))) {
{
double z_25545 = (95.0 * std::exp(((std::log(5.0) * n3_25544) / 60.0))); Value X_25546 = ({ Value t44318 = ({ const Value t44313 = R6_25499; ({ const Value t44314[] = {Value(z_25545)}; invoke(t44313, NM(481), SITE(28109), t44314, uint32_t(1)); }); }); add(t44318, Value(({ double t44317 = (num(({ const Value t44315 = R6_25499; ({ const Value t44316[] = {Value(z_25545)}; invoke(t44315, NM(4), SITE(28110), t44316, uint32_t(1)); }); })) * 0.36); (t44317 * std::sin((n3_25544 * 0.62))); }))); });
(void)({ const Value t44319 = c2_25496; const Value t44320 = element(t44319, (truthy(n3_25544) ? TX(257) : TX(258))); ({ const Value t44321[] = {({ const Value t44322 = K2_25493; ({ const Value t44323[] = {X_25546, Value(z_25545)}; invoke(t44322, NM(523), SITE(28111), t44323, uint32_t(2)); }); }), ({ const Value t44324 = K2_25493; ({ const Value t44325[] = {({ const Value t44326 = get(K2_25493, NM(104), SITE(28112)); ({ const Value t44327[] = {X_25546, Value(z_25545)}; invoke(t44326, NM(81), SITE(28113), t44327, uint32_t(2)); }); }), Value(z_25545)}; invoke(t44324, NM(524), SITE(28114), t44325, uint32_t(2)); }); })}; call(t44320, t44319, t44321, uint32_t(2)); }); });
}
} }
(void)({ const Value t44330 = ({ const Value t44328 = T6_25495; ({ const Value t44329[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44328, NM(484), SITE(28115), t44329, uint32_t(1)); }); }); set(c2_25496, NM(289), t44330, SITE(28116)); t44330; });
(void)({ const double t44331 = 2.2; set(c2_25496, NM(290), Value(t44331), SITE(28117)); t44331; });
(void)({ const Value t44332 = TX(225); set(c2_25496, NM(303), t44332, SITE(28118)); t44332; });
(void)({ const Value t44333 = c2_25496; invoke(t44333, NM(291), SITE(28119), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44335 = ({ const Value t44334[] = {K2_25493}; call(G.out3_2743, undefined, t44334, uint32_t(1)); }); !truthy(t44335) ? t44335 : Value(less(get(L5_25498, NM(577), SITE(28120)), Value(0.0), 1)); }))) {
{ double j_25547 = 0.0;
for (; (j_25547 < 5.0); (j_25547 = (j_25547 + 1.0))) {
{
double u_25548 = Jmod(({ double t44339 = (num(get(K2_25493, NM(507), SITE(28121))) / 48.0); (t44339 + (({ double t44338 = j_25547; (t44338 + (0.8 * num(({ const Value t44337[] = {Value(j_25547), get(i_25494, NM(516), SITE(28122))}; call(G.hash_268, undefined, t44337, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25549 = (60.0 * (1.0 - u_25548)); double z_25550 = (95.0 * std::exp(((std::log(5.0) * n3_25549) / 60.0))); Value X_25551 = ({ Value t44344 = ({ const Value t44340 = R6_25499; ({ const Value t44341[] = {Value(z_25550)}; invoke(t44340, NM(481), SITE(28123), t44341, uint32_t(1)); }); }); add(t44344, Value(((num(({ const Value t44342 = R6_25499; ({ const Value t44343[] = {Value(z_25550)}; invoke(t44342, NM(4), SITE(28124), t44343, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25549 * 0.62))))); }); Value P15_25552 = ({ const Value t44345[] = {K2_25493, X_25551, Value(z_25550), Value(j_25547)}; call(G.at7_2741, undefined, t44345, uint32_t(4)); }); double dir_25553 = ((std::cos((n3_25549 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25554 = ((std::fabs(std::sin((n3_25549 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25552, NM(302), SITE(28125)), Value(1.1), 0)) {
continue;
}
for (Walk t44346(listed({Value((-0.55)), Value(0.55)})); t44346.next();) { Value b2_25555 = t44346.now();
(void)({ const Value t44347 = P15_25552; ({ const Value t44348[] = {b2_25555, Value((0.36 + f3_25554)), Value(0.34), null}; invoke(t44347, NM(349), SITE(28126), t44348, uint32_t(4)); }); });
}
(void)({ const Value t44349 = P15_25552; ({ const Value t44350[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25554))}), listed({Value((-0.1)), Value((0.85 + f3_25554))}), listed({Value(0.4), Value((0.9 + f3_25554))}), listed({Value(0.55), Value((0.36 + f3_25554))})})}), ({ Value t44351 = G.SUITS__2754; element(t44351, Jmod(j_25547, 6.0)); }), Value(1.2)}; invoke(t44349, NM(210), SITE(28127), t44350, uint32_t(3)); }); });
(void)({ const Value t44352 = P15_25552; ({ const Value t44353[] = {Value((-0.2)), Value((0.95 + f3_25554)), Value((0.25 * dir_25553)), Value((1.5 + f3_25554)), Value(0.36), ({ Value t44354 = G.SUITS__2754; element(t44354, Jmod((j_25547 + 2.0), 6.0)); })}; invoke(t44352, NM(489), SITE(28128), t44353, uint32_t(6)); }); });
(void)({ const Value t44355 = P15_25552; ({ const Value t44356[] = {Value((0.34 * dir_25553)), Value((1.72 + f3_25554)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44355, NM(349), SITE(28129), t44356, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2744(const Call& c) { (void)c;  return Value(f2744(c[0], c[1], c[2])); }
// function 92409
Value w2890(const Call& c) { (void)c;     Value q2_26492 = c[0]; 
return Value((equal(get(q2_26492, NM(83), SITE(29310)), TX(486)) && !truthy(get(q2_26492, NM(459), SITE(29311)))));
}
// function 97332
Value w2970(const Call& c) { (void)c;   const double W9_27037 = num(c.fn->held_()[0]); const double H7_27039 = num(c.fn->held_()[1]); const Value r4_27035 = c.fn->held_()[2]; Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_27012 = c.fn->held_()[4]; const Value sd_27015 = c.fn->held_()[5];  Value K3_27045 = c[0]; Value P15_27046 = c[1]; 
return ({ Value t47551 = ({ Value t47550 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47550, double(i32((num(f2968(Value(4.0), sd_27015, zr_27012, g_27034)) * 5.0)) | i32(0.0))); }); f2880(K3_27045, P15_27046, Value(W9_27037), Value(H7_27039), t47551, double(i32(num(add(Value((num(g_27034->v) * 7.0)), zr_27012))) & i32(1023.0)), undefined); });
}
// win3 98093
Value f2993(double a2_27156, double n3_27157, Value K2_27141, Value P15_27142, Value x_27145, Value mat5_27143, Value s2_27144, Value lit8_27150) { Globals& G = *now_; 
(void)({ const Value t47804[] = {K2_27141, P15_27142, add(x_27145, Value(a2_27156)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47805[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_27143, undefined, t47805, uint32_t(1)); }), Value(((num(s2_27144) * 3.0) + n3_27157)), lit8_27150, ({ const Value t47806[] = {P15_27142}; call(G.all2_3116, undefined, t47806, uint32_t(1)); })}; call(G.window2_3107, undefined, t47804, uint32_t(10)); });
if (truthy(({ const Value t47807[] = {P15_27142}; call(G.all2_3116, undefined, t47807, uint32_t(1)); }))) {
(void)({ const Value t47808 = P15_27142; ({ const Value t47809[] = {listed({listed({listed({add(add(x_27145, Value(a2_27156)), Value(0.55)), Value(1.0)}), listed({add(add(x_27145, Value(a2_27156)), Value(0.55)), Value(1.95)})})}), ({ const Value t47810 = K2_27141; ({ const Value t47811[] = {G.BLACK10_3111, Value(0.4)}; invoke(t47810, NM(479), SITE(30202), t47811, uint32_t(2)); }); }), Value(0.6)}; invoke(t47808, NM(210), SITE(30203), t47809, uint32_t(3)); }); });
}
return undefined;
}
// at19 99892
Value f3045(double a2_27523, double b_27524, Value k_27525, Value x02_27468, Value SP_27470, Value Y_27471, Value K2_27463, Value n3_27464, Value i0_27466) { Globals& G = *now_; 
return (less(k_27525, Value(0.0), 1) ? listed({add(x02_27468, Value((num(({ const Value t48664[] = {Value(a2_27523), Value(b_27524), k_27525}; call(G.mix3_265, undefined, t48664, uint32_t(3)); })) * num(SP_27470)))), ({ const Value t48665[] = {element(Y_27471, a2_27523), element(Y_27471, b_27524), k_27525}; call(G.mix3_265, undefined, t48665, uint32_t(3)); }), ({ const Value t48666[] = {Value(f3043(a2_27523, K2_27463, n3_27464, i0_27466)), Value(f3043(b_27524, K2_27463, n3_27464, i0_27466)), k_27525}; call(G.mix3_265, undefined, t48666, uint32_t(3)); })}) : listed({add(x02_27468, Value((a2_27523 * num(SP_27470)))), element(Y_27471, a2_27523), Value(f3043(a2_27523, K2_27463, n3_27464, i0_27466))}));
}
// function 99930
Value w3047(const Call& c) { (void)c;     Value R6_27566 = c[0]; 
return ({ const Value t48741 = get(R6_27566, NM(298), SITE(30770)); truthy(t48741) ? t48741 : Value(0.0); });
}
// function 101333
Value w3103(const Call& c) { (void)c;   const Value c2_27899 = c.fn->held_()[0];   
return ({ const Value t49436 = c2_27899; invoke(t49436, NM(204), SITE(31212), nullptr, uint32_t(0)); });
}
// strip6 101602
Value f3122(Value l_28141, double a2_28142, double b_28143, Value c2_28049) { 
(void)({ const Value t49829 = c2_28049; invoke(t49829, NM(119), SITE(31424), nullptr, uint32_t(0)); });
for (Walk t49830(l_28141); t49830.next();) { const Value t49831 = listOf(t49830.now()); Value tk_28144 = element(t49831, 0.0); Value q2_28145 = element(t49831, 1.0);
{
double A3_28146 = (a2_28142 * num(tk_28144)); double B14_28147 = ((b_28143 < 0.0) ? (-b_28143) : (b_28143 * num(tk_28144)));
(void)({ const Value t49832 = q2_28145; ({ const Value t49833[] = {Value(function(w3123, "", 2, {c2_28049, Value(A3_28146)}, 2))}; invoke(t49832, NM(21), SITE(31425), t49833, uint32_t(1)); }); });
{ double i_28150 = (num(lengthOf(q2_28145, SITE(31426))) - 1.0);
for (; (i_28150 >= 0.0); (i_28150 = (i_28150 - 1.0))) {
(void)({ const Value t49835 = c2_28049; ({ const Value t49836[] = {element(element(q2_28145, i_28150), 0.0), ({ Value t49837 = element(element(q2_28145, i_28150), 1.0); add(t49837, Value((num(element(element(q2_28145, i_28150), 3.0)) * B14_28147))); })}; invoke(t49835, NM(276), SITE(31427), t49836, uint32_t(2)); }); });
} }
(void)({ const Value t49838 = c2_28049; invoke(t49838, NM(277), SITE(31428), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 105826
Value w3262(const Call& c) { (void)c;   const double w_29407 = num(c.fn->held_()[0]); const double h4_29435 = num(c.fn->held_()[1]);  Value __29437 = c[0]; Value e_29438 = c[1]; 
return listed({listed({Value((1.0 + (((w_29407 - 2.0) * num(add(e_29438, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29407 - 2.0) * num(add(e_29438, Value(1.0)))) / 6.0))), Value(h4_29435)})});
}
// y 118357
Value f3571(double X_31846, double h4_31847, Value K2_31830, Value Q6_31831, double z_31832) { 
return ({ const Value t58273 = K2_31830; ({ const Value t58274[] = {add(({ const Value t58275 = Q6_31831; ({ const Value t58276[] = {Value(X_31846)}; invoke(t58275, NM(611), SITE(36290), t58276, uint32_t(1)); }); }), Value(h4_31847)), Value(z_31832)}; invoke(t58273, NM(524), SITE(36291), t58274, uint32_t(2)); }); });
}
// cometAt 118840
Value f3638(Value w_32202, Value s2_32203) { Globals& G = *now_; 
Value c2_32204 = ({ const Value t59002 = w_32202; ({ const Value t59003[] = {s2_32203}; invoke(t59002, NM(455), SITE(36807), t59003, uint32_t(1)); }); }); double n3_32205 = 0.0;
if (truthy(({ const Value t59005 = get(c2_32204, NM(176), SITE(36808)); !truthy(t59005) ? t59005 : Value(less(s2_32203, Value((num(({ Value t59004 = get(get(c2_32204, NM(176), SITE(36809)), NM(103), SITE(36810)); add(t59004, get(get(c2_32204, NM(176), SITE(36811)), NM(101), SITE(36812))); })) / 2.0)), 0)); }))) {
(void)(c2_32204 = ({ const Value t59006 = w_32202; ({ const Value t59007[] = {Value((num(get(c2_32204, NM(461), SITE(36813))) - 1.0))}; invoke(t59006, NM(455), SITE(36814), t59007, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32204, NM(176), SITE(36815))) && (({ const double t59008 = n3_32205; n3_32205 = (t59008 + 1.0); t59008; }) < 14.0))) {
(void)(c2_32204 = ({ const Value t59009 = w_32202; ({ const Value t59010[] = {Value((num(get(c2_32204, NM(461), SITE(36816))) - 1.0))}; invoke(t59009, NM(455), SITE(36817), t59010, uint32_t(1)); }); }));
}
return (({ Value t59012 = ({ const Value t59011[] = {get(w_32202, NM(516), SITE(36819)), Value(7990.0), Value(Jround(num(get(c2_32204, NM(461), SITE(36820)))))}; call(G.hash_268, undefined, t59011, uint32_t(3)); }); less(t59012, Value(G.COMET_3759), 0); }) ? made(SHAPE(584), {Value(Jround(num(get(c2_32204, NM(461), SITE(36818)))))}) : null);
}
// lightOn 118874
Value f3641(Value E2_32226, double az_32227, double el2_32228, Value body3_32229) { Globals& G = *now_; 
Value s2_32230 = ({ const Value t59044 = body3_32229; truthy(t59044) ? t59044 : get(get(E2_32226, NM(544), SITE(36852)), NM(501), SITE(36853)); }); double da_32231 = (num(get(s2_32230, NM(550), SITE(36854))) - az_32227); double x_32232 = (std::cos(num(get(s2_32230, NM(547), SITE(36855)))) * std::sin(da_32231)); double z_32233 = (std::cos(num(get(s2_32230, NM(547), SITE(36856)))) * std::cos(da_32231)); double y_32234 = std::sin(num(get(s2_32230, NM(547), SITE(36857)))); double up6_32235 = ((y_32234 * std::cos(el2_32228)) - (z_32233 * std::sin(el2_32228))); double to2_32236 = ((y_32234 * std::sin(el2_32228)) + (z_32233 * std::cos(el2_32228)));
return listed({Value(({ double t59045 = (Jround(((std::atan2((-up6_32235), x_32232) / G.TAU50_3750) * 40.0)) / 40.0); (t59045 * G.TAU50_3750); })), Value((Jround((num(({ const Value t59046[] = {Value(((1.0 - to2_32236) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t59046, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// folk2 119836
Value f3685(Value q2_32710, double i_32711) { 
(void)({ const Value t60087 = q2_32710; Value t60086 = get(t60087, NM(579), SITE(37425)); if (!truthy(t60086)) { t60086 = Value(array()); set(t60087, NM(579), t60086, SITE(37426)); } t60086; });
return ({ const Value t60089 = get(q2_32710, NM(579), SITE(37427)); const Value t60090 = Value(i_32711); Value t60088 = element(t60089, t60090); if (!truthy(t60088)) { t60088 = ({ const Value t60091 = Value(function(w3686, "", 0, {q2_32710, Value(i_32711)}, 2)); call(t60091, undefined, nullptr, uint32_t(0)); }); put(t60089, t60090, t60088); } t60088; });
}
// paddies2 122682
Value f3775(Value K2_33349, Value n3_33350, Value z_33351, Value i0_33352, Value N8_33353, Value x02_33354, Value dx_33355, Value SP_33356, Value Y_33357) { Globals& G = *now_; 
const Value t61447 = K2_33349; needObject(t61447); Value c2_33358 = get(t61447, NM(186), SITE(38299)); Value L5_33359 = get(t61447, NM(207), SITE(38300)); Value css12_33360 = get(t61447, NM(479), SITE(38301)); Value mixc18_33361 = get(t61447, NM(480), SITE(38302)); Value world_33362 = get(t61447, NM(515), SITE(38303)); Value land3_33363 = get(t61447, NM(104), SITE(38304)); Value PX_33364 = get(t61447, NM(523), SITE(38305)); Value PY_33365 = get(t61447, NM(524), SITE(38306)); Value tone3_33366 = get(t61447, NM(372), SITE(38307)); Value W9_33367 = element(G.PLOT2_3974, z_33351); Value z2_33368 = ({ const Value t61450 = ({ Value t61448 = G.ROWS6_3914; element(t61448, add(n3_33350, Value(1.0))); }); !t61450.none() ? t61450 : add(({ const Value t61449[] = {get(K2_33349, NM(515), SITE(38308)), get(K2_33349, NM(103), SITE(38309)), Value((-1.0))}; call(G.tarAt_1495, undefined, t61449, uint32_t(3)); }), Value(4.5)); }); Value sd_33369 = get(world_33362, NM(516), SITE(38310)); Value d0_33370 = ({ const Value t61451[] = {K2_33349}; call(G.dayOf2_3916, undefined, t61451, uint32_t(1)); }); double dx2_33371 = ({ double t61452 = (num(get(K2_33349, NM(1598), SITE(38311))) * num(z2_33368)); (t61452 / num(get(K2_33349, NM(116), SITE(38312)))); }); Value bunds_33374 = Value(array()); Value rows6_33375 = Value(object()); double m3_33376 = ({ Value t61453 = get(K2_33349, NM(116), SITE(38313)); (num(t61453) / num(add(z2_33368, get(K2_33349, NM(517), SITE(38314))))); }); bool white2_33377 = less(get(K2_33349, NM(559), SITE(38315)), Value(0.35), 1);
{ Box* i_33382 = box(Value((std::floor(((num(i0_33352) * num(dx_33355)) / num(W9_33367))) - 1.0))); double b_33383 = (std::ceil(((num(add(i0_33352, N8_33353)) * num(dx_33355)) / num(W9_33367))) + 1.0);
for (bool t61454 = false;; t61454 = true) { if (t61454) { i_33382 = box(i_33382->v); (i_33382->v = Value((num(i_33382->v) + 1.0)));
 } if (!less(i_33382->v, Value(b_33383), 2)) break;
{
double X_33385 = (num(({ Value t61455 = i_33382->v; add(t61455, Value((0.1 * num(f3778(9.0, sd_33369, i_33382, n3_33350))))); })) * num(W9_33367)); double xb_33386 = (num(({ Value t61457 = add(i_33382->v, Value(1.0)); add(t61457, Value((0.1 * num(({ const Value t61456[] = {sd_33369, Value(3409.0), add(i_33382->v, Value(1.0)), n3_33350}; call(G.hash_268, undefined, t61456, uint32_t(4)); }))))); })) * num(W9_33367)); Value kind3_33387 = ({ const Value t61458 = world_33362; ({ const Value t61459[] = {Value(((X_33385 + xb_33386) / 2.0)), Value(function(w3779, "", 1, {}, 2))}; invoke(t61458, NM(267), SITE(38316), t61459, uint32_t(2)); }); });
if ((((less(kind3_33387, Value(0.75), 0) || less(f3778(0.0, sd_33369, i_33382, n3_33350), Value(0.9), 1)) || less(({ const Value t61460 = land3_33363; ({ const Value t61461[] = {Value(X_33385), z_33351}; invoke(t61460, NM(531), SITE(38317), t61461, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61467 = ({ Value t61466 = ({ const Value t61462 = land3_33363; ({ const Value t61463[] = {Value(((X_33385 + xb_33386) / 2.0)), z_33351}; invoke(t61462, NM(81), SITE(38318), t61463, uint32_t(2)); }); }); (num(t61466) - num(({ const Value t61464 = world_33362; ({ const Value t61465[] = {Value(X_33385)}; invoke(t61464, NM(42), SITE(38319), t61465, uint32_t(1)); }); }))); }); (t61467 > (5.0 + (3.0 * num(f3778(8.0, sd_33369, i_33382, n3_33350))))); }))) {
continue;
}
Value l1_33388 = ({ const Value t61468[] = {Value(X_33385), z_33351}; call(PX_33364, undefined, t61468, uint32_t(2)); }); Value r12_33389 = ({ const Value t61469[] = {Value(xb_33386), z_33351}; call(PX_33364, undefined, t61469, uint32_t(2)); }); Value l2_33390 = ({ const Value t61470[] = {Value(X_33385), z2_33368}; call(PX_33364, undefined, t61470, uint32_t(2)); }); Value r22_33391 = ({ const Value t61471[] = {Value(xb_33386), z2_33368}; call(PX_33364, undefined, t61471, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33389), num(r22_33391))), get(get(K2_33349, NM(488), SITE(38320)), NM(7), SITE(38321)), 0) || less(Value(Jmin(num(l1_33388), num(l2_33390))), get(K2_33349, NM(526), SITE(38322)), 1))) {
continue;
}
Value ya_33392 = f3776(X_33385, dx_33355, i0_33352, N8_33353, Y_33357); Value yb_33393 = f3776(xb_33386, dx_33355, i0_33352, N8_33353, Y_33357); Value yc_33394 = f3777(X_33385, PY_33365, n3_33350, land3_33363, K2_33349, dx2_33371, z2_33368); Value yd_33395 = f3777(xb_33386, PY_33365, n3_33350, land3_33363, K2_33349, dx2_33371, z2_33368);
if ((less(yc_33394, add(ya_33392, Value(0.8)), 0) && less(yd_33395, add(yb_33393, Value(0.8)), 0))) {
continue;
}

const Value t61473 = listOf(({ const Value t61472[] = {add(d0_33370, Value(((num(f3778(1.0, sd_33369, i_33382, n3_33350)) - 0.5) * 16.0)))}; call(G.crop2_3922, undefined, t61472, uint32_t(1)); })); Value k_33398 = element(t61473, 0.0); Value u_33399 = element(t61473, 1.0);
if (less(f3778(7.0, sd_33369, i_33382, n3_33350), Value(0.1), 0)) {
(void)(k_33398 = TX(2388));
}
bool wet7_33400 = ((equal(k_33398, TX(634)) || equal(k_33398, TX(50))) || ((equal(k_33398, TX(2183)) && less(get(get(K2_33349, NM(504), SITE(38323)), NM(729), SITE(38324)), Value(0.5), 1)) && less(f3778(2.0, sd_33369, i_33382, n3_33350), Value(0.4), 0)));
(void)f3781(c2_33358, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395);
if ((wet7_33400 && !white2_33377)) {
{
(void)({ const Value t61475 = ({ const Value t61474[] = {K2_33349}; call(G.sheen_3232, undefined, t61474, uint32_t(1)); }); set(c2_33358, NM(27), t61475, SITE(38325)); t61475; });
(void)({ const Value t61476 = c2_33358; invoke(t61476, NM(204), SITE(38326), nullptr, uint32_t(0)); });
if (equal(k_33398, TX(50))) {
{
(void)({ const Value t61481 = ({ const Value t61477[] = {({ const Value t61478[] = {z_33351, ({ const Value t61479 = L5_33359; ({ const Value t61480[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61479, NM(193), SITE(38327), t61480, uint32_t(1)); }); })}; call(tone3_33366, undefined, t61478, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33399))))}; call(css12_33360, undefined, t61477, uint32_t(2)); }); set(c2_33358, NM(27), t61481, SITE(38328)); t61481; });
(void)({ const Value t61482 = c2_33358; invoke(t61482, NM(204), SITE(38329), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33405 = (equal(k_33398, TX(2388)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33398, TX(57)) ? ({ const Value t61483[] = {({ const Value t61484[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61485[] = {u_33399, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61485, uint32_t(3)); })}; call(mixc18_33361, undefined, t61484, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61487 = (num(({ const Value t61486[] = {u_33399, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61486, uint32_t(3)); })) * 0.7); (t61487 + (num(f3778(3.0, sd_33369, i_33382, n3_33350)) * 0.12)); }))}; call(mixc18_33361, undefined, t61483, uint32_t(3)); }) : (equal(k_33398, TX(2182)) ? ({ const Value t61488[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61489[] = {add(u_33399, Value((0.3 * (num(f3778(3.0, sd_33369, i_33382, n3_33350)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61489, uint32_t(3)); })}; call(mixc18_33361, undefined, t61488, uint32_t(3)); }) : ({ const Value t61490[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3778(4.0, sd_33369, i_33382, n3_33350)}; call(mixc18_33361, undefined, t61490, uint32_t(3)); }))));
(void)({ const Value t61497 = ({ const Value t61491[] = {({ const Value t61492[] = {z_33351, ({ const Value t61493 = K2_33349; ({ const Value t61494[] = {({ const Value t61495 = L5_33359; ({ const Value t61496[] = {q2_33405}; invoke(t61495, NM(193), SITE(38330), t61496, uint32_t(1)); }); }), Value(1.0)}; invoke(t61493, NM(512), SITE(38331), t61494, uint32_t(2)); }); })}; call(tone3_33366, undefined, t61492, uint32_t(2)); })}; call(css12_33360, undefined, t61491, uint32_t(1)); }); set(c2_33358, NM(27), t61497, SITE(38332)); t61497; });
(void)({ const Value t61498 = c2_33358; invoke(t61498, NM(204), SITE(38333), nullptr, uint32_t(0)); });
}
}
if (((less(z_33351, Value(260.0), 2) && less(get(L5_33359, NM(502), SITE(38334)), Value(0.05), 1)) && !white2_33377)) {
{
Value e1_33406 = ({ const Value t61499[] = {Value(Jround(({ double t61500 = (num(r22_33391) - num(l2_33390)); (t61500 / (equal(k_33398, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61499, uint32_t(3)); }); Value G23_33407 = ({ const Value t61502 = rows6_33375; const Value t61503 = k_33398; Value t61501 = element(t61502, t61503); if (!truthy(t61501)) { t61501 = made(SHAPE(604), {({ Value t61504 = made(SHAPE(605), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61504, k_33398); }), Value(array())}); put(t61502, t61503, t61501); } t61501; });
if (!equal(k_33398, TX(634))) {
{ double e_33408 = 1.0;
for (; less(Value(e_33408), e1_33406, 0); (e_33408 = (e_33408 + 1.0))) {
(void)({ const Value t61506 = get(G23_33407, NM(117), SITE(38335)); ({ const Value t61507[] = {listed({f3780((e_33408 / num(e1_33406)), 0.04, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395), f3780(({ double t61508 = (e_33408 / num(e1_33406)); (t61508 + (0.004 * (num(f3778(6.0, sd_33369, i_33382, n3_33350)) - 0.5))); }), 0.97, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)})}; invoke(t61506, NM(2), SITE(38336), t61507, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61509 = bunds_33374; ({ const Value t61510[] = {listed({f3780(0.0, 0.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395), f3780(0.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)}), listed({f3780(0.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395), f3780(1.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)})}; invoke(t61509, NM(2), SITE(38337), t61510, uint32_t(2)); }); });
}
} }
for (Keys t61511(rows6_33375); t61511.next();) { Value k_33409 = t61511.now();
{
Value q2_33410 = element(rows6_33375, k_33409);
(void)({ const Value t61512 = c2_33358; invoke(t61512, NM(119), SITE(38338), nullptr, uint32_t(0)); });
for (Walk t61513(get(q2_33410, NM(117), SITE(38339))); t61513.next();) { const Value t61514 = listOf(t61513.now()); Value a2_33411 = element(t61514, 0.0); Value b_33412 = element(t61514, 1.0);
{
(void)({ const Value t61515 = c2_33358; ({ const Value t61516[] = {element(a2_33411, 0.0), element(a2_33411, 1.0)}; invoke(t61515, NM(326), SITE(38340), t61516, uint32_t(2)); }); });
(void)({ const Value t61517 = c2_33358; ({ const Value t61518[] = {element(b_33412, 0.0), element(b_33412, 1.0)}; invoke(t61517, NM(276), SITE(38341), t61518, uint32_t(2)); }); });
}
}
if (equal(k_33409, TX(50))) {
(void)({ const Value t61519 = c2_33358; ({ const Value t61520[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61519, NM(445), SITE(38342), t61520, uint32_t(1)); }); });
}
if (equal(k_33409, TX(2183))) {
(void)({ const Value t61521 = c2_33358; ({ const Value t61522[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61521, NM(445), SITE(38343), t61522, uint32_t(1)); }); });
}
(void)({ const Value t61526 = ({ const Value t61523[] = {({ const Value t61524 = L5_33359; ({ const Value t61525[] = {get(q2_33410, NM(779), SITE(38344))}; invoke(t61524, NM(193), SITE(38345), t61525, uint32_t(1)); }); }), Value((equal(k_33409, TX(50)) ? 0.8 : 0.28))}; call(css12_33360, undefined, t61523, uint32_t(2)); }); set(c2_33358, NM(289), t61526, SITE(38346)); t61526; });
(void)({ const double t61527 = (equal(k_33409, TX(50)) ? 1.1 : 0.7); set(c2_33358, NM(290), Value(t61527), SITE(38347)); t61527; });
(void)({ const Value t61528 = c2_33358; invoke(t61528, NM(291), SITE(38348), nullptr, uint32_t(0)); });
(void)({ const Value t61529 = c2_33358; ({ const Value t61530[] = {Value(array())}; invoke(t61529, NM(445), SITE(38349), t61530, uint32_t(1)); }); });
}
}
(void)({ const Value t61531 = c2_33358; invoke(t61531, NM(119), SITE(38350), nullptr, uint32_t(0)); });
for (Walk t61532(bunds_33374); t61532.next();) { const Value t61533 = listOf(t61532.now()); Value a2_33413 = element(t61533, 0.0); Value b_33414 = element(t61533, 1.0);
{
(void)({ const Value t61534 = c2_33358; ({ const Value t61535[] = {element(a2_33413, 0.0), element(a2_33413, 1.0)}; invoke(t61534, NM(326), SITE(38351), t61535, uint32_t(2)); }); });
(void)({ const Value t61536 = c2_33358; ({ const Value t61537[] = {element(b_33414, 0.0), element(b_33414, 1.0)}; invoke(t61536, NM(276), SITE(38352), t61537, uint32_t(2)); }); });
}
}
(void)({ const Value t61545 = ({ const Value t61538[] = {({ const Value t61539[] = {({ const Value t61540[] = {z_33351, ({ const Value t61541 = K2_33349; ({ const Value t61542[] = {({ const Value t61543 = L5_33359; ({ const Value t61544[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61543, NM(193), SITE(38353), t61544, uint32_t(1)); }); }), Value(1.0)}; invoke(t61541, NM(512), SITE(38354), t61542, uint32_t(2)); }); })}; call(tone3_33366, undefined, t61540, uint32_t(2)); }), get(L5_33359, NM(104), SITE(38355)), Value(0.2)}; call(mixc18_33361, undefined, t61539, uint32_t(3)); }), Value(0.95)}; call(css12_33360, undefined, t61538, uint32_t(2)); }); set(c2_33358, NM(289), t61545, SITE(38356)); t61545; });
(void)({ const Value t61547 = ({ const Value t61546[] = {Value((0.42 * m3_33376)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61546, uint32_t(3)); }); set(c2_33358, NM(290), t61547, SITE(38357)); t61547; });
(void)({ const Value t61548 = c2_33358; invoke(t61548, NM(291), SITE(38358), nullptr, uint32_t(0)); });
return undefined;
}
// function 122688
Value w3779(const Call& c) { (void)c;     Value q2_33402 = c[0]; 
return Value((truthy(get(q2_33402, NM(1676), SITE(38364))) ? 1.0 : 0.0));
}
// function 123569
Value w3859(const Call& c) { (void)c;   const Value a2_34032 = c.fn->held_()[0]; const double g_34042 = num(c.fn->held_()[1]); const double h4_34041 = num(c.fn->held_()[2]); const Value w_34033 = c.fn->held_()[3];  Value __34056 = c[0]; Value e_34057 = c[1]; 
return listed({listed({add(a2_34032, Value(0.1)), Value(((g_34042 + (num(e_34057) * h4_34041)) + 1.0))}), listed({Value((num(add(a2_34032, w_34033)) - 0.1)), Value(((g_34042 + (num(e_34057) * h4_34041)) + 1.0))})});
}
// office_ 123582
Value f3862(Value K2_34061, Value P15_34062, Value a2_34063, Value w_34064, Value s2_34065, Value X_34066, Value fl_34067, Value Z7_34068) { Globals& G = *now_; if (missing(Z7_34068)) Z7_34068 = Value(G.FZ_3981); 
const Value t63008 = K2_34061; needObject(t63008); Value L5_34069 = get(t63008, NM(207), SITE(39129)); Value f3_34070 = ({ const Value t63009[] = {K2_34061}; call(G.near6_3195, undefined, t63009, uint32_t(1)); }); double h4_34072 = 3.5; double g_34073 = 5.0; double top3_34074 = (g_34073 + (num(fl_34067) * h4_34072)); bool glass3_34075 = less(f3863(1.0, s2_34065), Value(0.5), 0); Value ti_34076 = (glass3_34075 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t63010 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t63010, double(i32((num(f3863(2.0, s2_34065)) * 4.0)) | i32(0.0))); })); Value body3_34077 = (glass3_34075 ? ({ const Value t63011 = K2_34061; ({ const Value t63012[] = {({ const Value t63013 = K2_34061; ({ const Value t63014[] = {({ const Value t63015 = K2_34061; ({ const Value t63016[] = {({ const Value t63017 = L5_34069; ({ const Value t63018[] = {ti_34076}; invoke(t63017, NM(193), SITE(39130), t63018, uint32_t(1)); }); }), get(L5_34069, NM(506), SITE(39131)), Value((0.4 * num(get(L5_34069, NM(502), SITE(39132)))))}; invoke(t63015, NM(480), SITE(39133), t63016, uint32_t(3)); }); }), get(L5_34069, NM(104), SITE(39134)), Value(0.14)}; invoke(t63013, NM(480), SITE(39135), t63014, uint32_t(3)); }); })}; invoke(t63011, NM(479), SITE(39136), t63012, uint32_t(1)); }); }) : ({ const Value t63019[] = {ti_34076}; call(f3_34070, undefined, t63019, uint32_t(1)); }));
(void)({ const Value t63020[] = {K2_34061, P15_34062, X_34066, a2_34063, w_34064, Value(top3_34074), Z7_34068, Value(16.0), ({ const Value t63021[] = {({ const Value t63022 = ti_34076; ({ const Value t63023[] = {Value(function(w3864, "", 1, {}, 2))}; invoke(t63022, NM(16), SITE(39137), t63023, uint32_t(1)); }); })}; call(f3_34070, undefined, t63021, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63020, uint32_t(9)); });
(void)({ const Value t63024 = P15_34062; ({ const Value t63025[] = {a2_34063, Value(0.0), w_34064, Value(top3_34074), body3_34077}; invoke(t63024, NM(488), SITE(39138), t63025, uint32_t(5)); }); });
if (glass3_34075) {
{
(void)({ const Value t63026[] = {K2_34061, P15_34062, a2_34063, Value(g_34073), w_34064, Value((num(fl_34067) * h4_34072)), Value(Jround((num(w_34064) / 1.6))), fl_34067, s2_34065, made(SHAPE(618), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3935, undefined, t63026, uint32_t(10)); });
}
} else {
if (less(f3863(3.0, s2_34065), Value(0.5), 0)) {
(void)({ const Value t63027[] = {K2_34061, P15_34062, add(a2_34063, Value(0.6)), Value(g_34073), Value((num(w_34064) - 1.2)), Value((num(fl_34067) * h4_34072)), Value(Jround((num(w_34064) / 2.4))), fl_34067, s2_34065, made(SHAPE(616), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3935, undefined, t63027, uint32_t(10)); });
} else {
(void)({ const Value t63028[] = {K2_34061, P15_34062, add(a2_34063, Value(0.3)), Value(g_34073), Value((num(w_34064) - 0.6)), Value((num(fl_34067) * h4_34072)), Value(Jround((num(w_34064) / 1.8))), fl_34067, s2_34065, made(SHAPE(616), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3935, undefined, t63028, uint32_t(10)); });
}
}
(void)({ const Value t63029 = P15_34062; ({ const Value t63030[] = {a2_34063, Value(0.0), w_34064, Value(g_34073), ({ const Value t63031[] = {(glass3_34075 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t63032 = ti_34076; ({ const Value t63033[] = {Value(function(w3865, "", 1, {}, 2))}; invoke(t63032, NM(16), SITE(39139), t63033, uint32_t(1)); }); }))}; call(f3_34070, undefined, t63031, uint32_t(1)); })}; invoke(t63029, NM(488), SITE(39140), t63030, uint32_t(5)); }); });
(void)({ const Value t63034 = P15_34062; ({ const Value t63035[] = {add(a2_34063, Value(1.0)), Value(0.2), Value((num(w_34064) - 2.0)), Value((g_34073 - 1.2)), ({ const Value t63036 = K2_34061; ({ const Value t63037[] = {({ const Value t63038 = K2_34061; ({ const Value t63039[] = {({ const Value t63040 = K2_34061; ({ const Value t63041[] = {({ const Value t63042 = L5_34069; ({ const Value t63043[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t63042, NM(193), SITE(39141), t63043, uint32_t(1)); }); }), get(L5_34069, NM(506), SITE(39142)), Value(0.2)}; invoke(t63040, NM(480), SITE(39143), t63041, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t63044[] = {K2_34061}; call(G.eve3_3928, undefined, t63044, uint32_t(1)); }))) + 0.08))}; invoke(t63038, NM(480), SITE(39144), t63039, uint32_t(3)); }); })}; invoke(t63036, NM(479), SITE(39145), t63037, uint32_t(1)); }); })}; invoke(t63034, NM(488), SITE(39146), t63035, uint32_t(5)); }); });
if (less(get(P15_34062, NM(302), SITE(39147)), Value(4.0), 1)) {
(void)({ const Value t63045 = P15_34062; ({ const Value t63046[] = {({ const Value t63047 = global(NM(122), SITE(39148)); ({ const Value t63048[] = {made(SHAPE(6), {Value(Jround((num(w_34064) / 3.0)))}), Value(function(w3866, "", 2, {a2_34063, w_34064, Value(g_34073)}, 2))}; invoke(t63047, NM(123), SITE(39149), t63048, uint32_t(2)); }); }), ({ const Value t63049[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_34070, undefined, t63049, uint32_t(1)); }), Value(1.0)}; invoke(t63045, NM(210), SITE(39150), t63046, uint32_t(3)); }); });
}
(void)({ Value t63051 = add(a2_34063, Value(1.0)); double t63052 = (num(w_34064) - 2.0); f568(K2_34061, P15_34062, t63051, 0.2, t63052, (g_34073 - 1.2), s2_34065, ({ const Value t63050[] = {K2_34061}; call(G.eve3_3928, undefined, t63050, uint32_t(1)); })); });
(void)({ const Value t63053 = P15_34062; ({ const Value t63054[] = {add(a2_34063, Value((num(w_34064) * 0.4))), Value(2.7), Value((num(w_34064) * 0.2)), Value(0.3), ({ const Value t63055[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34070, undefined, t63055, uint32_t(1)); })}; invoke(t63053, NM(488), SITE(39151), t63054, uint32_t(5)); }); });
(void)({ const Value t63056 = P15_34062; ({ const Value t63057[] = {({ const Value t63058[] = {get(G.WORD_3925, NM(1769), SITE(39152)), s2_34065}; call(G.turnOf2_3980, undefined, t63058, uint32_t(2)); }), add(a2_34063, Value((num(w_34064) / 2.0))), Value((g_34073 - 0.82)), Value(0.6), ({ const Value t63059 = K2_34061; ({ const Value t63060[] = {({ const Value t63061 = K2_34061; ({ const Value t63062[] = {({ const Value t63063 = L5_34069; ({ const Value t63064[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t63063, NM(193), SITE(39153), t63064, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t63065[] = {K2_34061}; call(G.eve3_3928, undefined, t63065, uint32_t(1)); }))))}; invoke(t63061, NM(480), SITE(39154), t63062, uint32_t(3)); }); })}; invoke(t63059, NM(479), SITE(39155), t63060, uint32_t(1)); }); }), TX(11)}; invoke(t63056, NM(39), SITE(39156), t63057, uint32_t(6)); }); });
(void)({ const Value t63066 = P15_34062; ({ const Value t63067[] = {Value((num(a2_34063) - 0.1)), Value(top3_34074), add(w_34064, Value(0.2)), Value(0.8), ({ const Value t63068[] = {(glass3_34075 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t63069 = ti_34076; ({ const Value t63070[] = {Value(function(w3867, "", 1, {}, 2))}; invoke(t63069, NM(16), SITE(39157), t63070, uint32_t(1)); }); }))}; call(f3_34070, undefined, t63068, uint32_t(1)); })}; invoke(t63066, NM(488), SITE(39158), t63067, uint32_t(5)); }); });
if (less(f3863(6.0, s2_34065), Value(0.5), 0)) {
(void)({ const Value t63071 = P15_34062; ({ const Value t63072[] = {add(a2_34063, Value((num(w_34064) * 0.25))), Value((top3_34074 + 0.8)), Value((num(w_34064) * 0.5)), Value(2.6), ({ const Value t63073[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_34070, undefined, t63073, uint32_t(1)); })}; invoke(t63071, NM(488), SITE(39159), t63072, uint32_t(5)); }); });
}
return undefined;
}
Value w3862(const Call& c) { (void)c;  return Value(f3862(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// school2 124887
Value f3984(Value K2_34903, Value i_34904, Value T6_34905) { Globals& G = *now_; 
Value P15_34906 = ({ const Value t65297[] = {K2_34903, T6_34905}; call(G.at10_4036, undefined, t65297, uint32_t(2)); }); Value f3_34907 = ({ const Value t65298[] = {K2_34903}; call(G.near6_3195, undefined, t65298, uint32_t(1)); }); const Value t65299 = K2_34903; needObject(t65299); Value L5_34908 = get(t65299, NM(207), SITE(40182)); Value s2_34909 = get(i_34904, NM(516), SITE(40183));
(void)({ const Value t65300 = P15_34906; ({ const Value t65301[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65302[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34907, undefined, t65302, uint32_t(1)); })}; invoke(t65300, NM(488), SITE(40184), t65301, uint32_t(5)); }); });
(void)({ const Value t65303[] = {K2_34903, P15_34906, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34909, made(SHAPE(616), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3935, undefined, t65303, uint32_t(10)); });
for (Walk t65304(listed({Value(3.7), Value(7.4), Value(11.1)})); t65304.next();) { Value y_34911 = t65304.now();
(void)({ const Value t65305 = P15_34906; ({ const Value t65306[] = {Value((-26.2)), y_34911, Value(40.4), Value(0.3), ({ const Value t65307[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34907, undefined, t65307, uint32_t(1)); }), Value(false)}; invoke(t65305, NM(488), SITE(40185), t65306, uint32_t(6)); }); });
}
(void)({ const Value t65308 = P15_34906; ({ const Value t65309[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65310[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34907, undefined, t65310, uint32_t(1)); })}; invoke(t65308, NM(488), SITE(40186), t65309, uint32_t(5)); }); });
(void)({ const Value t65311 = P15_34906; ({ const Value t65312[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65313 = K2_34903; ({ const Value t65314[] = {({ const Value t65315 = K2_34903; ({ const Value t65316[] = {({ const Value t65317 = L5_34908; ({ const Value t65318[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65317, NM(193), SITE(40187), t65318, uint32_t(1)); }); }), G.WHITE25_3908, Value(0.3)}; invoke(t65315, NM(480), SITE(40188), t65316, uint32_t(3)); }); })}; invoke(t65313, NM(479), SITE(40189), t65314, uint32_t(1)); }); })}; invoke(t65311, NM(349), SITE(40190), t65312, uint32_t(4)); }); });
Value h4_34910 = ({ const Value t65319[] = {K2_34903}; call(G.hourOf_3917, undefined, t65319, uint32_t(1)); });
(void)({ const Value t65320 = P15_34906; ({ const Value t65321[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65322 = (num(h4_34910) / 12.0); (t65322 * G.TAU54_3907); })) * 0.5))), Value((12.8 + (std::cos(({ double t65323 = (num(h4_34910) / 12.0); (t65323 * G.TAU54_3907); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65324 = Jmod(num(h4_34910), 1.0); (t65324 * G.TAU54_3907); })) * 0.8))), Value((12.8 + (std::cos(({ double t65325 = Jmod(num(h4_34910), 1.0); (t65325 * G.TAU54_3907); })) * 0.8)))})})}), ({ const Value t65326[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34907, undefined, t65326, uint32_t(1)); }), Value(1.2)}; invoke(t65320, NM(210), SITE(40191), t65321, uint32_t(3)); }); });
(void)({ const Value t65327 = P15_34906; ({ const Value t65328[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65329[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34907, undefined, t65329, uint32_t(1)); })}; invoke(t65327, NM(722), SITE(40192), t65328, uint32_t(2)); }); });
(void)({ const Value t65330 = P15_34906; ({ const Value t65331[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65332[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34907, undefined, t65332, uint32_t(1)); })}; invoke(t65330, NM(488), SITE(40193), t65331, uint32_t(5)); }); });
(void)({ const Value t65333[] = {K2_34903, P15_34906, listed({listed({Value((-31.0)), Value(7.0), TX(1823)}), listed({Value((-27.0)), Value(6.4), TX(1823)}), listed({Value((-20.0)), Value(6.8), TX(1823)}), listed({Value((-13.0)), Value(6.2), TX(1823)}), listed({Value(2.0), Value(6.6), TX(1823)}), listed({Value(9.0), Value(6.4), TX(1823)})}), s2_34909}; call(G.trees_4041, undefined, t65333, uint32_t(4)); });
(void)({ const Value t65334 = P15_34906; ({ const Value t65335[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65336[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34907, undefined, t65336, uint32_t(1)); })}; invoke(t65334, NM(488), SITE(40194), t65335, uint32_t(5)); }); });
if (((less(h4_34910, Value(8.0), 1) && less(h4_34910, Value(16.5), 0)) && less(get(get(K2_34903, NM(504), SITE(40195)), NM(542), SITE(40196)), Value(0.1), 0))) {
(void)({ const Value t65337[] = {K2_34903, add(get(i_34904, NM(103), SITE(40197)), Value(8.0)), Value((num(get(i_34904, NM(522), SITE(40198))) - 3.0)), Value(6.0), s2_34909, Value(20.0), made(SHAPE(646), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34909)) & i32(1.0))) ? TX(2522) : TX(1456)), TX(2523), TX(2524)})}; call(G.crowd3_4038, undefined, t65337, uint32_t(7)); });
}
return undefined;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1], c[2])); }
// function 130577
Value w4250(const Call& c) { (void)c;     Value q2_36914 = c[0]; 
return Value(equal(element(q2_36914, 0.0), TX(504)));
}
// function 130877
Value w4314(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37338 = c[0]; 
return Value((std::fabs((num(X_37327) - num(get(q2_37338, NM(103), SITE(43114))))) < 170.0));
}
// mid0 132358
double f4403(Value p_38096) { 
return (num(({ double t71400 = (-num(get(p_38096, NM(768), SITE(44008)))); add(Value(t71400), get(p_38096, NM(774), SITE(44009))); })) / 2.0);
}
// function 135401
Value w4534(const Call& c) { Globals& G = *now_; (void)c;     Value v_39086 = c[0]; Value n3_39087 = c[1]; 
return ({ const Value t72513[] = {v_39086, element(G.AIR7_4441, n3_39087), Value(0.06)}; call(G.mix3_265, undefined, t72513, uint32_t(3)); });
}
// function 135467
Value w4542(const Call& c) { (void)c;   const double o_39171 = num(c.fn->held_()[0]); const Value R6_39190 = c.fn->held_()[1]; const double n3_39191 = num(c.fn->held_()[2]); const Value y_39192 = c.fn->held_()[3]; const Value at19_39170 = c.fn->held_()[4]; const Value f3_39180 = c.fn->held_()[5]; const Value p_39169 = c.fn->held_()[6];  Value __39194 = c[0]; Value i_39195 = c[1]; 
return ({ double t72630 = (o_39171 + (num(R6_39190) * std::cos((((num(add(i_39195, Value(0.5))) / n3_39191) * 2.0) * M_PI)))); f4541(t72630, add(y_39192, Value((num(R6_39190) * std::sin((((num(add(i_39195, Value(0.5))) / n3_39191) * 2.0) * M_PI))))), at19_39170, f3_39180, p_39169); });
}
// shape9 137412
Value f4572(Value notes_39540, Value H7_39541) { Globals& G = *now_; if (missing(H7_39541)) H7_39541 = Value(object()); 
Value G23_39542 = get(H7_39541, NM(611), SITE(44797));
Value l_39543 = Value(array()); Value L5_39544 = ({ const Value t73220 = notes_39540; ({ const Value t73221[] = {Value(function(w4573, "", 1, {H7_39541}, 2))}; invoke(t73220, NM(70), SITE(44798), t73221, uint32_t(1)); }); });
for (Walk t73222(L5_39544); t73222.next();) { Value q2_39550 = t73222.now();
{
(void)({ const double t73229 = (truthy(G23_39542) ? ({ Value t73227 = ({ const Value t73223[] = {get(q2_39550, NM(321), SITE(44799))}; call(G23_39542, undefined, t73223, uint32_t(1)); }); Value t73228 = ({ const Value t73224[] = {Value((num(({ Value t73225 = get(q2_39550, NM(321), SITE(44800)); add(t73225, get(q2_39550, NM(322), SITE(44801))); })) / 2.0))}; call(G23_39542, undefined, t73224, uint32_t(1)); }); Jmax(Jmax(num(t73227), num(t73228)), num(({ const Value t73226[] = {get(q2_39550, NM(322), SITE(44802))}; call(G23_39542, undefined, t73226, uint32_t(1)); }))); }) : 0.0); set(q2_39550, NM(127), Value(t73229), SITE(44803)); t73229; });
(void)({ const Value t73240 = ({ const bool t73239 = !truthy(get(H7_39541, NM(97), SITE(44804))); !t73239 ? Value(t73239) : ({ const Value t73238 = ({ const Value t73232 = ({ const Value t73230[] = {get(q2_39550, NM(186), SITE(44805))}; call(G.green4_4516, undefined, t73230, uint32_t(1)); }); !truthy(t73232) ? t73232 : ({ const Value t73231 = get(q2_39550, NM(15), SITE(44806)); truthy(t73231) ? t73231 : Value(less(lengthOf(get(q2_39550, NM(124), SITE(44807)), SITE(44808)), Value(14.0), 1)); }); }); truthy(t73238) ? t73238 : ({ const Value t73237 = ({ const Value t73234 = ({ const Value t73233[] = {get(q2_39550, NM(186), SITE(44809))}; call(G.leafy__4517, undefined, t73233, uint32_t(1)); }); !truthy(t73234) ? t73234 : Value(less(get(q2_39550, NM(4), SITE(44810)), Value(14.0), 0)); }); !truthy(t73237) ? t73237 : ({ const bool t73236 = less(lengthOf(get(q2_39550, NM(124), SITE(44811)), SITE(44812)), Value(5.0), 1); t73236 ? Value(t73236) : ({ const Value t73235 = get(q2_39550, NM(15), SITE(44813)); !truthy(t73235) ? t73235 : Value(less(get(q2_39550, NM(368), SITE(44814)), Value(1.0), 1)); }); }); }); }); }); set(q2_39550, NM(1082), t73240, SITE(44815)); t73240; });
(void)({ const Value t73249 = ({ const Value t73248 = ({ const Value t73244 = ({ const Value t73242 = ({ const Value t73241[] = {get(q2_39550, NM(186), SITE(44816))}; call(G.green4_4516, undefined, t73241, uint32_t(1)); }); !truthy(t73242) ? t73242 : Value(less(get(q2_39550, NM(140), SITE(44817)), Value(1.2), 0)); }); !truthy(t73244) ? t73244 : Value(({ Value t73243 = get(q2_39550, NM(368), SITE(44818)); less(t73243, add(get(q2_39550, NM(127), SITE(44819)), Value(0.6)), 0); })); }); truthy(t73248) ? t73248 : Value(((((((({ Value t73245 = get(q2_39550, NM(4), SITE(44820)); less(t73245, Value((5.0 * num(get(q2_39550, NM(140), SITE(44821))))), 1); }) && ({ Value t73246 = get(q2_39550, NM(368), SITE(44822)); less(t73246, add(get(q2_39550, NM(127), SITE(44823)), Value(0.8)), 0); })) && less(get(q2_39550, NM(140), SITE(44824)), Value(5.0), 0)) && less(lengthOf(get(q2_39550, NM(124), SITE(44825)), SITE(44826)), Value(9.0), 0)) && less(get(q2_39550, NM(204), SITE(44827)), Value(0.97), 0)) && ({ Value t73247 = get(q2_39550, NM(369), SITE(44828)); less(t73247, add(get(q2_39550, NM(127), SITE(44829)), Value(5.0)), 0); })) && !truthy(get(H7_39541, NM(433), SITE(44830))))); }); set(q2_39550, NM(1399), t73249, SITE(44831)); t73249; });
Value t_39551 = ({ const Value t73250[] = {get(q2_39550, NM(124), SITE(44832)), ({ Value t73251 = get(q2_39550, NM(368), SITE(44833)); add(t73251, Value((num(get(q2_39550, NM(140), SITE(44834))) * 0.93))); })}; call(G.span5_4511, undefined, t73250, uint32_t(2)); }); Value b_39552 = ({ const Value t73252[] = {get(q2_39550, NM(124), SITE(44835)), ({ Value t73253 = get(q2_39550, NM(368), SITE(44836)); add(t73253, Value((num(get(q2_39550, NM(140), SITE(44837))) * 0.07))); })}; call(G.span5_4511, undefined, t73252, uint32_t(2)); });
(void)({ const double t73255 = (truthy(t_39551) ? ({ Value t73254 = element(t_39551, 1.0); (num(t73254) - num(element(t_39551, 0.0))); }) : 0.0); set(q2_39550, NM(13), Value(t73255), SITE(44838)); t73255; });
(void)({ const Value t73257 = (truthy(b_39552) ? Value(({ Value t73256 = element(b_39552, 1.0); (num(t73256) - num(element(b_39552, 0.0))); })) : get(q2_39550, NM(4), SITE(44839))); set(q2_39550, NM(433), t73257, SITE(44840)); t73257; });
(void)({ const double t73259 = (truthy(t_39551) ? ({ Value t73258 = element(t_39551, 0.0); (num(t73258) - num(get(q2_39550, NM(321), SITE(44841)))); }) : (num(get(q2_39550, NM(4), SITE(44842))) / 2.0)); set(q2_39550, NM(799), Value(t73259), SITE(44843)); t73259; });
(void)({ const double t73261 = (truthy(t_39551) ? ({ Value t73260 = get(q2_39550, NM(322), SITE(44844)); (num(t73260) - num(element(t_39551, 1.0))); }) : (num(get(q2_39550, NM(4), SITE(44845))) / 2.0)); set(q2_39550, NM(1865), Value(t73261), SITE(44846)); t73261; });
}
}

Value roofs_39546 = construct(global(NM(653), SITE(44847)), nullptr, uint32_t(0));
if (!truthy(get(H7_39541, NM(1866), SITE(44848)))) {
(void)({ const Value t73262 = L5_39544; ({ const Value t73263[] = {Value(function(w4575, "", 2, {notes_39540, L5_39544, roofs_39546}, 2))}; invoke(t73262, NM(21), SITE(44849), t73263, uint32_t(1)); }); });
}

for (Walk t73264(L5_39544); t73264.next();) { Value q2_39575 = t73264.now();
{
if (truthy(({ const Value t73266 = ({ const Value t73265 = get(q2_39575, NM(1867), SITE(44850)); truthy(t73265) ? t73265 : get(q2_39575, NM(1082), SITE(44851)); }); truthy(t73266) ? t73266 : get(q2_39575, NM(1399), SITE(44852)); }))) {
continue;
}
Value roof6_39576 = ({ const Value t73267 = roofs_39546; ({ const Value t73268[] = {q2_39575}; invoke(t73267, NM(75), SITE(44853), t73268, uint32_t(1)); }); }); double mid6_39577 = (num(({ Value t73269 = get(q2_39575, NM(321), SITE(44854)); add(t73269, get(q2_39575, NM(322), SITE(44855))); })) / 2.0); bool foot8_39578 = (({ Value t73272 = get(q2_39575, NM(368), SITE(44856)); less(t73272, ({ Value t73271 = get(q2_39575, NM(127), SITE(44857)); add(t73271, ({ const Value t73270 = get(H7_39541, NM(191), SITE(44858)); !t73270.none() ? t73270 : Value(1.35); })); }), 0); }) || ((((((({ Value t73273 = get(H7_39541, NM(191), SITE(44859)); equal(t73273, ({ 0.0; undefined; })); }) && ({ Value t73274 = get(q2_39575, NM(368), SITE(44860)); less(t73274, add(get(q2_39575, NM(127), SITE(44861)), Value(3.4)), 0); })) && less(get(q2_39575, NM(140), SITE(44862)), Value(4.0), 1)) && less(get(q2_39575, NM(4), SITE(44863)), Value(4.0), 1)) && !truthy(get(q2_39575, NM(1868), SITE(44864)))) && f4574(q2_39575)) && !truthy(({ const Value t73275 = l_39543; ({ const Value t73276[] = {Value(function(w4579, "", 1, {q2_39575}, 2))}; invoke(t73275, NM(73), SITE(44865), t73276, uint32_t(1)); }); }))));
if (truthy(get(q2_39575, NM(1868), SITE(44866)))) {
{
Value s2_39583 = ({ const Value t73277[] = {q2_39575, null, TX(2612)}; call(G.make4_4521, undefined, t73277, uint32_t(3)); });
(void)({ const bool t73278 = true; set(s2_39583, NM(136), Value(t73278), SITE(44867)); t73278; });
(void)({ const Value t73279 = l_39543; ({ const Value t73280[] = {s2_39583}; invoke(t73279, NM(2), SITE(44868), t73280, uint32_t(1)); }); });
continue;
}
}
Value on14_39579 = ({ const Value t73281 = l_39543; ({ const Value t73282[] = {Value(function(w4580, "", 1, {q2_39575, Value(mid6_39577)}, 2))}; invoke(t73281, NM(1869), SITE(44869), t73282, uint32_t(1)); }); });
if (truthy(({ const Value t73285 = on14_39579; !truthy(t73285) ? t73285 : Value(!truthy(({ const Value t73284 = ({ const Value t73283 = roof6_39576; !truthy(t73283) ? t73283 : Value(foot8_39578); }); !truthy(t73284) ? t73284 : Value(less(get(q2_39575, NM(4), SITE(44870)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39575, NM(4), SITE(44871)), Value(0.25), 1) && less(get(q2_39575, NM(4), SITE(44872)), Value(4.0), 0)) && less(get(q2_39575, NM(140), SITE(44873)), Value(0.4), 1)) && less(get(q2_39575, NM(140), SITE(44874)), Value(3.4), 0)) && less(lengthOf(get(q2_39575, NM(124), SITE(44875)), SITE(44876)), Value(7.0), 0)) && ({ Value t73286 = get(q2_39575, NM(4), SITE(44877)); less(t73286, Value((num(get(on14_39579, NM(4), SITE(44878))) * 0.6)), 0); })) && less(({ const Value t73287[] = {get(q2_39575, NM(186), SITE(44879)), get(on14_39579, NM(186), SITE(44880))}; call(G.far5_4515, undefined, t73287, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39575, NM(204), SITE(44881)), Value(0.8), 1)) && !({ Value t73288 = get(q2_39575, NM(368), SITE(44882)); less(t73288, add(get(on14_39579, NM(368), SITE(44883)), Value(0.35)), 0); }))) {
(void)({ const Value t73289 = get(on14_39579, NM(495), SITE(44884)); ({ const Value t73290[] = {q2_39575}; invoke(t73289, NM(2), SITE(44885), t73290, uint32_t(1)); }); });
}
if (((({ Value t73291 = get(q2_39575, NM(4), SITE(44886)); less(t73291, Value((0.8 * num(get(on14_39579, NM(4), SITE(44887))))), 1); }) && ({ Value t73292 = get(q2_39575, NM(140), SITE(44888)); less(t73292, Value((0.4 * num(get(on14_39579, NM(140), SITE(44889))))), 0); })) && less(get(q2_39575, NM(204), SITE(44890)), Value(0.9), 1))) {
(void)({ const Value t73294 = add(({ const Value t73293 = get(on14_39579, NM(1069), SITE(44891)); truthy(t73293) ? t73293 : Value(0.0); }), Value(1.0)); set(on14_39579, NM(1069), t73294, SITE(44892)); t73294; });
}
({ const Value t73295 = on14_39579; const Value t73297 = get(t73295, NM(1716), SITE(44893)); const double t73298 = (num(t73297) + 1.0); set(t73295, NM(1716), Value(t73298), SITE(44894)); t73298; });
continue;
}
}
if (((less(get(q2_39575, NM(204), SITE(44895)), Value(0.5), 0) && less(lengthOf(get(q2_39575, NM(124), SITE(44896)), SITE(44897)), Value(4.0), 1)) && less(get(q2_39575, NM(4), SITE(44898)), Value(2.0), 1))) {
{
Value s2_39585 = ({ const Value t73299 = l_39543; ({ const Value t73300[] = {Value(function(w4581, "", 1, {q2_39575}, 2))}; invoke(t73299, NM(1869), SITE(44899), t73300, uint32_t(1)); }); });
if (truthy(({ const Value t73301 = s2_39585; !truthy(t73301) ? t73301 : Value(!truthy(get(s2_39585, NM(1274), SITE(44900)))); }))) {
{
(void)({ const Value t73302 = q2_39575; set(s2_39585, NM(1274), t73302, SITE(44901)); t73302; });
continue;
}
}
}
}
if (foot8_39578) {
{
if (!f4574(q2_39575)) {
{
if ((((less(get(q2_39575, NM(4), SITE(44902)), Value(0.9), 1) && less(get(q2_39575, NM(4), SITE(44903)), Value(2.2), 0)) && less(get(q2_39575, NM(140), SITE(44904)), Value(5.0), 1)) && less(get(q2_39575, NM(204), SITE(44905)), Value(0.5), 1))) {
(void)({ const Value t73303 = l_39543; ({ const Value t73304[] = {({ const Value t73305[] = {q2_39575, null, TX(1990)}; call(G.make4_4521, undefined, t73305, uint32_t(3)); })}; invoke(t73303, NM(2), SITE(44906), t73304, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73306 = l_39543; ({ const Value t73307[] = {({ const Value t73308[] = {q2_39575, roof6_39576, TX(509)}; call(G.make4_4521, undefined, t73308, uint32_t(3)); })}; invoke(t73306, NM(2), SITE(44907), t73307, uint32_t(1)); }); });
continue;
}
}
Value under13_39580 = ({ const Value t73309 = l_39543; ({ const Value t73310[] = {Value(function(w4582, "", 1, {q2_39575}, 2))}; invoke(t73309, NM(1869), SITE(44908), t73310, uint32_t(1)); }); });
const Value t73311 = listOf(f4578(mid6_39577, l_39543)); Value t_39581 = element(t73311, 0.0);
if (truthy(({ const Value t73316 = ({ const Value t73315 = ({ const Value t73312 = under13_39580; !truthy(t73312) ? t73312 : Value(less(get(q2_39575, NM(4), SITE(44909)), Value(0.35), 1)); }); !truthy(t73315) ? t73315 : Value((less(get(q2_39575, NM(140), SITE(44910)), Value(0.5), 1) || ((less(get(q2_39575, NM(140), SITE(44911)), Value(0.4999), 1) && ({ Value t73313 = get(H7_39541, NM(15), SITE(44912)); !equal(t73313, ({ 0.0; undefined; })); })) && ({ Value t73314 = get(under13_39580, NM(140), SITE(44913)); less(t73314, get(H7_39541, NM(15), SITE(44914)), 3); })))); }); !truthy(t73316) ? t73316 : Value(less(get(q2_39575, NM(204), SITE(44915)), Value(0.4), 1)); }))) {
{
if ((({ Value t73317 = get(q2_39575, NM(369), SITE(44916)); less(t73317, Value((num(t_39581) - 0.15)), 0); }) && !truthy(({ const Value t73322 = ({ const Value t73320 = ({ const Value t73319 = ({ const Value t73318 = get(under13_39580, NM(491), SITE(44917)); !truthy(t73318) ? t73318 : Value(less(get(q2_39575, NM(4), SITE(44918)), Value(0.8), 1)); }); !truthy(t73319) ? t73319 : Value(less(get(q2_39575, NM(4), SITE(44919)), Value(7.0), 0)); }); !truthy(t73320) ? t73320 : Value(less(get(q2_39575, NM(140), SITE(44920)), Value(0.7), 1)); }); !truthy(t73322) ? t73322 : Value(({ Value t73321 = get(q2_39575, NM(369), SITE(44921)); less(t73321, add(get(under13_39580, NM(369), SITE(44922)), Value(0.3)), 1); })); })))) {
{
({ const Value t73323 = under13_39580; const Value t73325 = get(t73323, NM(1716), SITE(44923)); const double t73326 = (num(t73325) + 1.0); set(t73323, NM(1716), Value(t73326), SITE(44924)); t73326; });
continue;
}
}
if (((((((((!truthy(get(under13_39580, NM(491), SITE(44925))) && equal(lengthOf(get(q2_39575, NM(124), SITE(44926)), SITE(44927)), Value(4.0))) && equal(lengthOf(get(under13_39580, NM(124), SITE(44928)), SITE(44929)), Value(4.0))) && less(get(q2_39575, NM(204), SITE(44930)), Value(0.97), 1)) && less(get(under13_39580, NM(204), SITE(44931)), Value(0.97), 1)) && less(({ const Value t73327[] = {Value(({ Value t73328 = get(q2_39575, NM(321), SITE(44932)); (num(t73328) - num(get(under13_39580, NM(321), SITE(44933)))); }))}; call(G.abs10_4509, undefined, t73327, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73329[] = {Value(({ Value t73330 = get(q2_39575, NM(322), SITE(44934)); (num(t73330) - num(get(under13_39580, NM(322), SITE(44935)))); }))}; call(G.abs10_4509, undefined, t73329, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73331[] = {Value(({ Value t73332 = get(q2_39575, NM(368), SITE(44936)); (num(t73332) - num(get(under13_39580, NM(369), SITE(44937)))); }))}; call(G.abs10_4509, undefined, t73331, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73333[] = {get(q2_39575, NM(186), SITE(44938)), get(under13_39580, NM(186), SITE(44939))}; call(G.far5_4515, undefined, t73333, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73334 = under13_39580; needObject(t73334); Value x02_39589 = get(t73334, NM(321), SITE(44940)); Value x12_39590 = get(t73334, NM(322), SITE(44941)); Value y02_39591 = get(t73334, NM(368), SITE(44942));
(void)({ const Value t73335 = listed({listed({x02_39589, y02_39591}), listed({x12_39590, y02_39591}), listed({x12_39590, get(q2_39575, NM(369), SITE(44943))}), listed({x02_39589, get(q2_39575, NM(369), SITE(44944))})}); set(under13_39580, NM(124), t73335, SITE(44945)); t73335; });
(void)({ const Value t73336 = get(q2_39575, NM(369), SITE(44946)); set(under13_39580, NM(369), t73336, SITE(44947)); t73336; });
(void)({ const double t73337 = (num(get(q2_39575, NM(369), SITE(44948))) - num(y02_39591)); set(under13_39580, NM(140), Value(t73337), SITE(44949)); t73337; });
(void)({ const double t73339 = ({ Value t73338 = get(under13_39580, NM(4), SITE(44950)); (num(t73338) * num(get(under13_39580, NM(140), SITE(44951)))); }); set(under13_39580, NM(863), Value(t73339), SITE(44952)); t73339; });
(void)({ const Value t73341 = add(({ const Value t73340 = get(under13_39580, NM(1069), SITE(44953)); truthy(t73340) ? t73340 : Value(0.0); }), Value(1.0)); set(under13_39580, NM(1069), t73341, SITE(44954)); t73341; });
if (truthy(roof6_39576)) {
(void)({ const Value t73342 = roof6_39576; set(under13_39580, NM(491), t73342, SITE(44955)); t73342; });
}
continue;
}
}
Value s2_39588 = ({ const Value t73343[] = {q2_39575, roof6_39576, TX(2613)}; call(G.make4_4521, undefined, t73343, uint32_t(3)); });
(void)({ const Value t73344 = under13_39580; set(s2_39588, NM(176), t73344, SITE(44956)); t73344; });
(void)({ const Value t73345 = l_39543; ({ const Value t73346[] = {s2_39588}; invoke(t73345, NM(2), SITE(44957), t73346, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39592 = ({ const bool t73349 = (((!truthy(under13_39580) && equal(lengthOf(get(q2_39575, NM(124), SITE(44958)), SITE(44959)), Value(4.0))) && less(get(q2_39575, NM(140), SITE(44960)), Value(2.0), 1)) && less(get(q2_39575, NM(4), SITE(44961)), Value(4.0), 1)); !t73349 ? Value(t73349) : ({ const Value t73347 = l_39543; ({ const Value t73348[] = {Value(function(w4583, "", 1, {q2_39575}, 2))}; invoke(t73347, NM(1869), SITE(44962), t73348, uint32_t(1)); }); }); });
if (truthy(s2_39592)) {
{
(void)({ const Value t73350 = listed({listed({get(q2_39575, NM(321), SITE(44963)), get(s2_39592, NM(369), SITE(44964))}), listed({get(q2_39575, NM(322), SITE(44965)), get(s2_39592, NM(369), SITE(44966))}), listed({get(q2_39575, NM(322), SITE(44967)), get(q2_39575, NM(369), SITE(44968))}), listed({get(q2_39575, NM(321), SITE(44969)), get(q2_39575, NM(369), SITE(44970))})}); set(q2_39575, NM(124), t73350, SITE(44971)); t73350; });
(void)({ const Value t73351 = get(s2_39592, NM(369), SITE(44972)); set(q2_39575, NM(368), t73351, SITE(44973)); t73351; });
(void)({ const double t73353 = ({ Value t73352 = get(q2_39575, NM(369), SITE(44974)); (num(t73352) - num(get(q2_39575, NM(368), SITE(44975)))); }); set(q2_39575, NM(140), Value(t73353), SITE(44976)); t73353; });
Value e_39594 = ({ const Value t73354[] = {q2_39575, null, TX(2613)}; call(G.make4_4521, undefined, t73354, uint32_t(3)); });
(void)({ const Value t73355 = s2_39592; set(e_39594, NM(176), t73355, SITE(44977)); t73355; });
(void)({ const Value t73356 = l_39543; ({ const Value t73357[] = {e_39594}; invoke(t73356, NM(2), SITE(44978), t73357, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39575, NM(140), SITE(44979)), Value(2.6), 1) && less(get(q2_39575, NM(4), SITE(44980)), Value(2.4), 1)) && ({ Value t73358 = get(q2_39575, NM(4), SITE(44981)); less(t73358, Value((1.45 * num(get(q2_39575, NM(140), SITE(44982))))), 0); })) && less(get(q2_39575, NM(204), SITE(44983)), Value(0.55), 1)) && !truthy(get(H7_39541, NM(136), SITE(44984))))) {
{
(void)({ const Value t73359 = l_39543; ({ const Value t73360[] = {({ const Value t73361[] = {q2_39575, roof6_39576, TX(2301)}; call(G.make4_4521, undefined, t73361, uint32_t(3)); })}; invoke(t73359, NM(2), SITE(44985), t73360, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73365 = ((less(get(q2_39575, NM(4), SITE(44986)), Value(1.4), 1) && ({ Value t73362 = get(q2_39575, NM(140), SITE(44987)); less(t73362, Value((truthy(get(H7_39541, NM(136), SITE(44988))) ? 0.3 : 0.8)), 1); })) && ({ Value t73363 = get(q2_39575, NM(204), SITE(44989)); less(t73363, Value((truthy(get(H7_39541, NM(136), SITE(44990))) ? 0.3 : 0.6)), 1); })); !t73365 ? Value(t73365) : ({ const Value t73364 = get(H7_39541, NM(136), SITE(44991)); truthy(t73364) ? t73364 : Value(!truthy(get(q2_39575, NM(15), SITE(44992)))); }); }))) {
{
Value s2_39595 = ({ const Value t73366[] = {q2_39575, null, TX(2612)}; call(G.make4_4521, undefined, t73366, uint32_t(3)); });
(void)({ const bool t73367 = true; set(s2_39595, NM(136), Value(t73367), SITE(44993)); t73367; });
(void)({ const Value t73368 = l_39543; ({ const Value t73369[] = {s2_39595}; invoke(t73368, NM(2), SITE(44994), t73369, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73371 = lengthOf(l_39543, SITE(44995)); less(t73371, ({ const Value t73370 = get(H7_39541, NM(3), SITE(44996)); truthy(t73370) ? t73370 : Value(64.0); }), 1); })) {
{
Value base11_39596 = ({ const Value t73372[] = {({ const Value t73373 = l_39543; ({ const Value t73374[] = {Value(function(w4584, "", 1, {}, 2))}; invoke(t73373, NM(16), SITE(44997), t73374, uint32_t(1)); }); })}; construct(global(NM(306), SITE(44998)), t73372, uint32_t(1)); }); Value k_39597 = ({ const Value t73379 = ({ const Value t73377 = ({ const Value t73375 = l_39543; ({ const Value t73376[] = {Value(function(w4585, "", 1, {base11_39596}, 2))}; invoke(t73375, NM(70), SITE(44999), t73376, uint32_t(1)); }); }); ({ const Value t73378[] = {Value(function(w4586, "", 2, {}, 2))}; invoke(t73377, NM(78), SITE(45000), t73378, uint32_t(1)); }); }); ({ const Value t73380[] = {Value(0.0), Value(({ Value t73382 = lengthOf(l_39543, SITE(45001)); (num(t73382) - num(({ const Value t73381 = get(H7_39541, NM(3), SITE(45002)); truthy(t73381) ? t73381 : Value(64.0); }))); }))}; invoke(t73379, NM(74), SITE(45003), t73380, uint32_t(2)); }); });
Value out10_39598 = ({ const Value t73383[] = {k_39597}; construct(global(NM(306), SITE(45004)), t73383, uint32_t(1)); });
{ Value i_39603 = lengthOf(l_39543, SITE(45005));
for (; truthy(({ const double t73385 = num(i_39603); i_39603 = Value((t73385 - 1.0)); t73385; })); ) {
if (truthy(({ const Value t73386 = out10_39598; ({ const Value t73387[] = {element(l_39543, i_39603)}; invoke(t73386, NM(84), SITE(45006), t73387, uint32_t(1)); }); }))) {
(void)({ const Value t73388 = l_39543; ({ const Value t73389[] = {i_39603, Value(1.0)}; invoke(t73388, NM(540), SITE(45007), t73389, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39541, NM(424), SITE(45008)))) {
{
for (Walk t73390(l_39543); t73390.next();) { Value s2_39604 = t73390.now();
if ((equal(get(s2_39604, NM(1870), SITE(45009)), TX(509)) && less(get(s2_39604, NM(368), SITE(45010)), Value(0.5), 1))) {
{
Value q2_39605 = ({ const Value t73391 = l_39543; ({ const Value t73392[] = {Value(function(w4587, "", 1, {s2_39604}, 2))}; invoke(t73391, NM(208), SITE(45011), t73392, uint32_t(1)); }); });
if (truthy(q2_39605)) {
{
(void)({ const Value t73393 = TX(2613); set(s2_39604, NM(1870), t73393, SITE(45012)); t73393; });
(void)({ const Value t73394 = q2_39605; set(s2_39604, NM(176), t73394, SITE(45013)); t73394; });
}
}
}
}
}
}
}
for (Walk t73395(l_39543); t73395.next();) { Value s2_39607 = t73395.now();
{
(void)f4588(s2_39607, H7_39541);
(void)({ const Value t73396 = get(H7_39541, NM(424), SITE(45014)); set(s2_39607, NM(424), t73396, SITE(45015)); t73396; });
}
}
if (!truthy(get(H7_39541, NM(1084), SITE(45016)))) {
{ Value i_39608 = lengthOf(l_39543, SITE(45017));
for (; truthy(({ const double t73398 = num(i_39608); i_39608 = Value((t73398 - 1.0)); t73398; })); ) {
{
Value s2_39609 = element(l_39543, i_39608); Value u_39610 = get(s2_39609, NM(176), SITE(45018));
if (truthy(({ const Value t73404 = ({ const Value t73403 = ({ const Value t73401 = ({ const Value t73399 = u_39610; !truthy(t73399) ? t73399 : Value(!truthy(get(u_39610, NM(491), SITE(45019)))); }); !truthy(t73401) ? t73401 : Value(({ Value t73400 = get(s2_39609, NM(1084), SITE(45020)); less(t73400, get(u_39610, NM(1084), SITE(45021)), 1); })); }); !truthy(t73403) ? t73403 : Value(({ Value t73402 = get(s2_39609, NM(4), SITE(45022)); less(t73402, Value((0.82 * num(get(u_39610, NM(4), SITE(45023))))), 1); })); }); !truthy(t73404) ? t73404 : Value(equal(get(u_39610, NM(83), SITE(45024)), TX(2614))); }))) {
(void)({ const Value t73405 = get(s2_39609, NM(1084), SITE(45025)); set(u_39610, NM(1084), t73405, SITE(45026)); t73405; });
}
}
} }
}
for (Walk t73406(l_39543); t73406.next();) { Value s2_39611 = t73406.now();
if (equal(get(s2_39611, NM(1870), SITE(45027)), TX(2613))) {
(void)f4600(s2_39611);
}
}
(void)f4601(l_39543);
if (truthy(get(H7_39541, NM(1871), SITE(45028)))) {
{
for (Walk t73407(l_39543); t73407.next();) { Value s2_39612 = t73407.now();
if (equal(get(s2_39612, NM(1870), SITE(45029)), TX(1990))) {
{
(void)({ const Value t73409 = ({ const Value t73408[] = {get(s2_39612, NM(129), SITE(45030)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73408, uint32_t(3)); }); set(s2_39612, NM(129), t73409, SITE(45031)); t73409; });
(void)({ const double t73411 = ({ Value t73410 = get(H7_39541, NM(1871), SITE(45032)); (num(t73410) - num(get(s2_39612, NM(129), SITE(45033)))); }); set(s2_39612, NM(1084), Value(t73411), SITE(45034)); t73411; });
}
}
}
}
}
for (Walk t73412(({ const Value t73413 = l_39543; invoke(t73413, NM(74), SITE(45035), nullptr, uint32_t(0)); })); t73412.next();) { Value s2_39613 = t73412.now();
{
Value a2_39614 = f4589(s2_39613);
if (truthy(a2_39614)) {
(void)({ const Value t73414 = l_39543; ({ const Value t73415[] = {a2_39614}; invoke(t73414, NM(2), SITE(45036), t73415, uint32_t(1)); }); });
}
}
}
(void)f4590(l_39543);
Value f3_39548 = made(SHAPE(702), {l_39543, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73416(l_39543); t73416.next();) { Value s2_39615 = t73416.now();
{
(void)({ const double t73418 = ({ Value t73417 = get(f3_39548, NM(321), SITE(45037)); Jmin(num(t73417), num(get(s2_39615, NM(321), SITE(45038)))); }); set(f3_39548, NM(321), Value(t73418), SITE(45039)); t73418; });
(void)({ const double t73420 = ({ Value t73419 = get(f3_39548, NM(322), SITE(45040)); Jmax(num(t73419), num(get(s2_39615, NM(322), SITE(45041)))); }); set(f3_39548, NM(322), Value(t73420), SITE(45042)); t73420; });
(void)({ const double t73422 = ({ Value t73421 = get(f3_39548, NM(1872), SITE(45043)); Jmin(num(t73421), num(get(s2_39615, NM(129), SITE(45044)))); }); set(f3_39548, NM(1872), Value(t73422), SITE(45045)); t73422; });
(void)({ const double t73425 = ({ Value t73424 = get(f3_39548, NM(1873), SITE(45046)); Jmax(num(t73424), num(({ Value t73423 = get(s2_39615, NM(129), SITE(45047)); add(t73423, get(s2_39615, NM(1084), SITE(45048))); }))); }); set(f3_39548, NM(1873), Value(t73425), SITE(45049)); t73425; });
}
}
return f3_39548;
}
// function 137967
Value w4635(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39786 = c.fn->held_()[0]; const Value ys_39803 = c.fn->held_()[1];  Value y_39817 = c[0]; Value i_39818 = c[1]; 
return listed({y_39817, ({ const Value t74154 = ({ const Value t74153[] = {get(r5_39786, NM(124), SITE(45871)), (equal(i_39818, Value(0.0)) ? add(get(r5_39786, NM(368), SITE(45872)), Value(0.02)) : (equal(i_39818, Value((num(lengthOf(ys_39803, SITE(45874))) - 1.0))) ? Value((num(get(r5_39786, NM(369), SITE(45873))) - 0.02)) : y_39817))}; call(G.span5_4511, undefined, t74153, uint32_t(2)); }); truthy(t74154) ? t74154 : listed({get(r5_39786, NM(321), SITE(45875)), get(r5_39786, NM(322), SITE(45876))}); })});
}
// clocks 140265
Value f4881(Value A3_41337, Value st6_41338) { Globals& G = *now_; 
Value m3_41339 = get(get(A3_41337, NM(4), SITE(47647)), NM(457), SITE(47648)); Value s2_41340 = ({ Value t76660 = get(m3_41339, NM(103), SITE(47649)); add(t76660, get(G.TOWER3_4411, NM(481), SITE(47650))); });
if ((((!truthy(get(({ const Value t76661[] = {get(A3_41337, NM(4), SITE(47651))}; call(G.siteOf_4415, undefined, t76661, uint32_t(1)); }), NM(1851), SITE(47652))) || ({ Value t76662 = get(st6_41338, NM(174), SITE(47653)); equal(t76662, ({ 0.0; undefined; })); })) || ((num(s2_41340) - num(get(st6_41338, NM(103), SITE(47654)))) > 420.0)) || ({ Value t76663 = add(s2_41340, Value(8.0)); less(t76663, get(st6_41338, NM(103), SITE(47655)), 0); }))) {
return undefined;
}
Value H7_41341 = ({ const Value t76665 = A3_41337; Value t76664 = get(t76665, NM(1922), SITE(47656)); if (!truthy(t76664)) { t76664 = ({ const Value t76666[] = {Value(8.0)}; construct(G.Heap_4727, t76666, uint32_t(1)); }); set(t76665, NM(1922), t76664, SITE(47657)); } t76664; }); Value e_41342 = get(A3_41337, NM(287), SITE(47658)); double o0_41343 = ({ double t76667 = (G.EL2_4613 - 0.15); (t76667 - num(get(G.TOWER3_4411, NM(473), SITE(47659)))); });
(void)({ const double t76668 = 0.0; set(H7_41341, NM(126), Value(t76668), SITE(47660)); t76668; });
(void)({ const Value t76670 = ({ const Value t76669[] = {get(st6_41338, NM(174), SITE(47661))}; call(G.hands_4412, undefined, t76669, uint32_t(1)); }); ({ const Value t76671[] = {Value(function(w4883, "", 2, {H7_41341, Value(o0_41343), A3_41337, m3_41339, e_41342}, 2))}; invoke(t76670, NM(21), SITE(47662), t76671, uint32_t(1)); }); });
(void)({ const Value t76672 = get(A3_41337, NM(537), SITE(47663)); ({ const Value t76673[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76672, NM(76), SITE(47664), t76673, uint32_t(2)); }); });
(void)({ const Value t76674 = get(A3_41337, NM(537), SITE(47665)); ({ const Value t76675[] = {TX(1971), get(H7_41341, NM(116), SITE(47666)), Value((num(get(H7_41341, NM(126), SITE(47667))) * 7.0))}; invoke(t76674, NM(780), SITE(47668), t76675, uint32_t(3)); }); });
return undefined;
}
Value w4881(const Call& c) { (void)c;  return Value(f4881(c[0], c[1])); }
// helper 140298
Value f4888(Value A3_41370, Value st6_41371, Value lit8_41372) { Globals& G = *now_; 
Value q2_41373 = get(st6_41371, NM(457), SITE(47711)); Value H7_41374 = ({ Value t76725; t76725 = ({ const Value t76726 = q2_41373; if (t76726.none()) goto L76724; get(t76726, NM(1924), SITE(47712)); }); L76724: t76725; });
if (!truthy(H7_41374)) {
return undefined;
}
Value gl_41375 = get(A3_41370, NM(537), SITE(47713)); Value g_41376 = get(gl_41375, NM(127), SITE(47714)); Value T6_41377 = ({ const Value t76728 = A3_41370; Value t76727 = get(t76728, NM(1925), SITE(47715)); if (!truthy(t76727)) { t76727 = ({ const Value t76729 = gl_41375; ({ const Value t76730[] = {Value(G.CW_4638), Value(G.CH_4639)}; invoke(t76729, NM(1442), SITE(47717), t76730, uint32_t(2)); }); }); set(t76728, NM(1925), t76727, SITE(47716)); } t76727; }); Value c2_41378 = ({ const Value t76732 = A3_41370; Value t76731 = get(t76732, NM(1926), SITE(47718)); if (!truthy(t76731)) { t76731 = ({ const Value t76737 = ({ const Value t76733 = global(NM(50), SITE(47720)); ({ const Value t76734[] = {({ const Value t76735 = global(NM(5), SITE(47721)); ({ const Value t76736[] = {TX(19)}; invoke(t76735, NM(41), SITE(47722), t76736, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4638), Value(G.CH_4639)})}; invoke(t76733, NM(55), SITE(47723), t76734, uint32_t(2)); }); }); ({ const Value t76738[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76737, NM(43), SITE(47724), t76738, uint32_t(2)); }); }); set(t76732, NM(1926), t76731, SITE(47719)); } t76731; }); double m3_41379 = ({ double t76739 = G.CH_4639; (t76739 / G.TALL9_4640); });
if ((!truthy(get(A3_41370, NM(1927), SITE(47725))) || (Jmod(({ const Value t76740 = A3_41370; const double t76742 = num(get(t76740, NM(1927), SITE(47726))); const double t76743 = (t76742 + 1.0); set(t76740, NM(1927), Value(t76743), SITE(47727)); t76742; }), 2.0) == 0.0))) {
{
(void)({ const Value t76745 = A3_41370; Value t76744 = get(t76745, NM(1927), SITE(47728)); if (!truthy(t76744)) { t76744 = Value(1.0); set(t76745, NM(1927), t76744, SITE(47729)); } t76744; });
(void)({ const Value t76746 = c2_41378; ({ const Value t76747[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76746, NM(118), SITE(47730), t76747, uint32_t(6)); }); });
(void)({ const Value t76748 = c2_41378; ({ const Value t76749[] = {Value(0.0), Value(0.0), Value(G.CW_4638), Value(G.CH_4639)}; invoke(t76748, NM(1928), SITE(47731), t76749, uint32_t(4)); }); });
(void)({ const Value t76750 = c2_41378; ({ const Value t76751[] = {Value((G.CW_4638 / 2.0)), Value((G.CH_4639 - 6.0))}; invoke(t76750, NM(187), SITE(47732), t76751, uint32_t(2)); }); });
(void)f4786(c2_41378, m3_41379, H7_41374, undefined);
(void)({ const Value t76752 = gl_41375; ({ const Value t76753[] = {T6_41377, get(c2_41378, NM(1626), SITE(47733))}; invoke(t76752, NM(204), SITE(47734), t76753, uint32_t(2)); }); });
}
}
Value p_41380 = ({ const Value t76754 = get(A3_41370, NM(1565), SITE(47735)); ({ const Value t76755[] = {({ Value t76756 = get(get(get(A3_41370, NM(4), SITE(47736)), NM(457), SITE(47737)), NM(103), SITE(47738)); add(t76756, get(H7_41374, NM(103), SITE(47739))); }), get(H7_41374, NM(171), SITE(47740)), Value(0.0)}; invoke(t76754, NM(1059), SITE(47741), t76755, uint32_t(3)); }); }); Value e_41381 = get(A3_41370, NM(287), SITE(47742)); Value X_41382 = get(A3_41370, NM(1600), SITE(47743)); double w_41383 = (({ double t76758 = ({ double t76757 = G.TALL9_4640; (t76757 * G.CW_4638); }); (t76758 / G.CH_4639); }) / 2.0); Value d_41385 = Value(array());
for (Walk t76759(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76759.next();) { const Value t76760 = listOf(t76759.now()); Value u_41391 = element(t76760, 0.0); Value v_41392 = element(t76760, 1.0);
(void)({ const Value t76761 = d_41385; ({ Arr* t76762 = array(1); spread(t76762, f4889(u_41391, v_41392, p_41380, e_41381, X_41382, w_41383, m3_41379)); const Value t76762r = invoke(t76761, NM(2), SITE(47744), t76762->a, uint32_t(t76762->n)); keep(t76762); t76762r; }); });
}
Value S44_41386 = ({ const Value t76764 = A3_41370; Value t76763 = get(t76764, NM(1929), SITE(47745)); if (!truthy(t76763)) { t76763 = ({ const Value t76765[] = {Value(54.0)}; construct(global(NM(205), SITE(47747)), t76765, uint32_t(1)); }); set(t76764, NM(1929), t76763, SITE(47746)); } t76763; }); Value k_41387 = listed({Value(({ Value t76766 = element(p_41380, 0.0); (num(t76766) - num(element(e_41381, 0.0))); })), Value((({ Value t76767 = element(p_41380, 1.0); (num(t76767) - num(element(e_41381, 1.0))); }) + 0.03)), Value(({ Value t76768 = element(p_41380, 2.0); (num(t76768) - num(element(e_41381, 2.0))); }))});
double j_41388 = 0.0;
for (Walk t76769(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76769.next();) { const Value t76770 = listOf(t76769.now()); Value u_41393 = element(t76770, 0.0); Value v_41394 = element(t76770, 1.0);
{
(void)({ double t76774 = ({ const double t76772 = j_41388; j_41388 = (t76772 + 1.0); t76772; }); ({ const Value t76773 = ({ Value t76771 = element(k_41387, 0.0); add(t76771, Value((num(u_41393) * 0.34))); }); put(S44_41386, Value(t76774), t76773); t76773; }); });
(void)({ double t76777 = ({ const double t76775 = j_41388; j_41388 = (t76775 + 1.0); t76775; }); ({ const Value t76776 = element(k_41387, 1.0); put(S44_41386, Value(t76777), t76776); t76776; }); });
(void)({ double t76781 = ({ const double t76779 = j_41388; j_41388 = (t76779 + 1.0); t76779; }); ({ const Value t76780 = ({ Value t76778 = element(k_41387, 2.0); add(t76778, Value((num(v_41394) * 0.34))); }); put(S44_41386, Value(t76781), t76780); t76780; }); });
(void)({ const Value t76783 = u_41393; put(S44_41386, Value(({ const double t76782 = j_41388; j_41388 = (t76782 + 1.0); t76782; })), t76783); t76783; });
(void)({ const Value t76785 = v_41394; put(S44_41386, Value(({ const double t76784 = j_41388; j_41388 = (t76784 + 1.0); t76784; })), t76785); t76785; });
(void)({ const double t76787 = 0.02; put(S44_41386, Value(({ const double t76786 = j_41388; j_41388 = (t76786 + 1.0); t76786; })), Value(t76787)); t76787; });
(void)({ const double t76789 = 0.02; put(S44_41386, Value(({ const double t76788 = j_41388; j_41388 = (t76788 + 1.0); t76788; })), Value(t76789)); t76789; });
(void)({ const double t76791 = 0.025; put(S44_41386, Value(({ const double t76790 = j_41388; j_41388 = (t76790 + 1.0); t76790; })), Value(t76791)); t76791; });
(void)({ const double t76793 = 0.5; put(S44_41386, Value(({ const double t76792 = j_41388; j_41388 = (t76792 + 1.0); t76792; })), Value(t76793)); t76793; });
}
}
(void)({ const Value t76794 = g_41376; ({ const Value t76795[] = {get(g_41376, NM(1826), SITE(47748))}; invoke(t76794, NM(1827), SITE(47749), t76795, uint32_t(1)); }); });
(void)({ const Value t76796 = g_41376; ({ const Value t76797[] = {Value(false)}; invoke(t76796, NM(1828), SITE(47750), t76797, uint32_t(1)); }); });
(void)({ const Value t76798 = gl_41375; ({ const Value t76799[] = {TX(2577)}; invoke(t76798, NM(855), SITE(47751), t76799, uint32_t(1)); }); });
(void)({ const Value t76800 = g_41376; ({ const Value t76801[] = {element(get(get(get(get(gl_41375, NM(124), SITE(47752)), NM(211), SITE(47753)), NM(125), SITE(47754)), NM(81), SITE(47755)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76800, NM(1829), SITE(47756), t76801, uint32_t(4)); }); });
(void)({ const Value t76802 = gl_41375; ({ const Value t76803[] = {TX(2577), S44_41386, Value(54.0)}; invoke(t76802, NM(780), SITE(47757), t76803, uint32_t(3)); }); });
(void)({ const Value t76804 = g_41376; ({ const Value t76805[] = {Value(true)}; invoke(t76804, NM(1828), SITE(47758), t76805, uint32_t(1)); }); });
(void)({ const Value t76806 = gl_41375; ({ const Value t76807[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76808 = lit8_41372; ({ const Value t76809[] = {Value(function(w4890, "", 1, {A3_41370}, 2))}; invoke(t76808, NM(16), SITE(47759), t76809, uint32_t(1)); }); })})}; invoke(t76806, NM(855), SITE(47760), t76807, uint32_t(2)); }); });
(void)({ const Value t76810 = gl_41375; ({ const Value t76811[] = {T6_41377}; invoke(t76810, NM(1137), SITE(47761), t76811, uint32_t(1)); }); });
(void)({ const Value t76812 = g_41376; ({ const Value t76813[] = {element(get(get(get(get(gl_41375, NM(124), SITE(47762)), NM(778), SITE(47763)), NM(125), SITE(47764)), NM(81), SITE(47765)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76812, NM(1829), SITE(47766), t76813, uint32_t(4)); }); });
(void)({ const Value t76814 = gl_41375; ({ const Value t76815[] = {TX(2618), ({ const Value t76816[] = {d_41385}; construct(global(NM(205), SITE(47767)), t76816, uint32_t(1)); }), Value(30.0)}; invoke(t76814, NM(780), SITE(47768), t76815, uint32_t(3)); }); });
return undefined;
}
Value w4888(const Call& c) { (void)c;  return Value(f4888(c[0], c[1], c[2])); }
// line10 140461
Value f4910(Value X0_41521, Value X1_41522, Value o0_41523, Value o1_41524, Value c2_41525, double h4_41526, Value sc_41463, Value L5_41464, Value out10_41465, Value cache2_41470) { Globals& G = *now_; if (missing(c2_41525)) c2_41525 = G.PAINT4_4648; if (missing(h4_41526)) h4_41526 = 0.016; 
return f4908(X0_41521, X1_41522, o0_41523, o1_41524, h4_41526, ({ const Value t77071 = sc_41463; ({ const Value t77072[] = {c2_41525, Value(0.7)}; invoke(t77071, NM(512), SITE(47928), t77072, uint32_t(2)); }); }), 0.0, L5_41464, out10_41465, cache2_41470, sc_41463);
}
// at19 144232
Value f5036(Value z_42302, double d_42303, Value y02_42297, Value y12_42298, Value trim__42232, Value two11_42217, Value body__42231, Value D11_42226, Value A3_42210, Value high4_42209, Value S44_42208) { 
Value o_42305 = f5037(0.6, y02_42297, y12_42298, z_42302, d_42303, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208);
return f5031((({ Value t78077 = lengthOf(({ const Value t78075 = o_42305; ({ const Value t78076[] = {Value(function(w5039, "", 1, {}, 2))}; invoke(t78075, NM(70), SITE(48497), t78076, uint32_t(1)); }); }), SITE(48498)); less(t78077, Value((num(lengthOf(o_42305, SITE(48499))) * 0.3)), 1); }) ? o_42305 : f5037(0.16, y02_42297, y12_42298, z_42302, d_42303, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208)), 2.0);
}
// function 144340
Value w5050(const Call& c) { (void)c;   const Value q2_42416 = c.fn->held_()[0];  Value x_42419 = c[0]; 
return Value((Jround((num(x_42419) - num(element(get(q2_42416, NM(7), SITE(48506)), 0.0)))) * 4.0));
}
// pipe6 144829
bool f5136(double z_42899, double y_42900, Value pz_42823, Value py2_42824) { 
return (less(Value(z_42899), pz_42823, 0) && less(Value(y_42900), py2_42824, 0));
}
// f3 144837
Value w5142(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144951
Value w5175(const Call& c) { (void)c;      
return null;
}
// bore 148750
Value f5330(Value x_44065, Value R6_44066, Value X_44067, Value Y_44068, double F6_44069, Value G23_44070) { Globals& G = *now_; 
Value T6_44071 = get(R6_44066, NM(1988), SITE(50178)); double far8_44073 = Jmin(90.0, Jmax(2.5, num(get(T6_44071, NM(473), SITE(50179)))));
(void)({ const Value t80827 = ({ const Value t80826[] = {get(T6_44071, NM(491), SITE(50180))}; call(G.css6_4957, undefined, t80826, uint32_t(1)); }); set(x_44065, NM(27), t80827, SITE(50181)); t80827; });
(void)({ const Value t80828 = x_44065; ({ const Value t80829[] = {Value(({ Value t80830 = get(G23_44070, NM(7), SITE(50182)); (num(t80830) - (num(get(G23_44070, NM(4), SITE(50183))) * 3.0)); })), Value(({ Value t80831 = get(G23_44070, NM(8), SITE(50184)); (num(t80831) - (num(get(G23_44070, NM(4), SITE(50185))) * 3.0)); })), Value((num(get(G23_44070, NM(4), SITE(50186))) * 6.0)), Value((num(get(G23_44070, NM(4), SITE(50187))) * 6.0))}; invoke(t80828, NM(46), SITE(50188), t80829, uint32_t(4)); }); });
(void)f5332(get(T6_44071, NM(191), SITE(50189)), 0.0, 1.0, x_44065, T6_44071, far8_44073, X_44067, Y_44068, F6_44069);
(void)f5332(get(T6_44071, NM(568), SITE(50190)), 1.0, 2.7, x_44065, T6_44071, far8_44073, X_44067, Y_44068, F6_44069);
if (truthy(get(T6_44071, NM(49), SITE(50191)))) {
(void)f5332(get(T6_44071, NM(49), SITE(50192)), 0.95, 1.12, x_44065, T6_44071, far8_44073, X_44067, Y_44068, F6_44069);
}
double m3_44075 = (num(({ Value t80832 = get(T6_44071, NM(117), SITE(50193)); add(t80832, get(T6_44071, NM(61), SITE(50194))); })) / 2.0); double r4_44076 = (std::fabs(({ Value t80833 = get(T6_44071, NM(61), SITE(50195)); (num(t80833) - num(get(T6_44071, NM(117), SITE(50196)))); })) / 2.0);
(void)f5333(far8_44073, (less(get(T6_44071, NM(473), SITE(50200)), Value(90.0), 0) ? get(T6_44071, NM(143), SITE(50197)) : ({ const Value t80834 = get(T6_44071, NM(491), SITE(50198)); ({ const Value t80835[] = {Value(function(w5334, "", 2, {T6_44071}, 2))}; invoke(t80834, NM(16), SITE(50199), t80835, uint32_t(1)); }); })), x_44065, X_44067, T6_44071, m3_44075, r4_44076, Y_44068, F6_44069);
{ double d_44094 = ({ double t80840 = ({ double t80839 = ({ Value t80838 = get(T6_44071, NM(473), SITE(50201)); Jmod(num(t80838), G.LAMPS2_1540); }); (t80839 + G.LAMPS2_1540); }); Jmod(t80840, G.LAMPS2_1540); });
for (; (d_44094 < far8_44073); (void)(d_44094 = ({ double t80836 = d_44094; (t80836 + G.LAMPS2_1540); }))) {
{
if ((d_44094 < 3.0)) {
continue;
}
double w_44095 = 0.55; Value y02_44096 = f5331(d_44094, 5.3, Y_44068, F6_44069); Value y12_44097 = f5331((d_44094 + 1.1), 5.3, Y_44068, F6_44069);
(void)({ const Value t80842 = ({ const Value t80841[] = {get(T6_44071, NM(133), SITE(50202)), Value(0.95)}; call(G.css6_4957, undefined, t80841, uint32_t(2)); }); set(x_44065, NM(27), t80842, SITE(50203)); t80842; });
(void)({ const Value t80843 = x_44065; invoke(t80843, NM(119), SITE(50204), nullptr, uint32_t(0)); });
(void)({ const Value t80844 = x_44065; ({ const Value t80845[] = {({ const Value t80846[] = {Value((m3_44075 - w_44095)), Value(d_44094)}; call(X_44067, undefined, t80846, uint32_t(2)); }), y02_44096}; invoke(t80844, NM(326), SITE(50205), t80845, uint32_t(2)); }); });
(void)({ const Value t80847 = x_44065; ({ const Value t80848[] = {({ const Value t80849[] = {Value((m3_44075 + w_44095)), Value(d_44094)}; call(X_44067, undefined, t80849, uint32_t(2)); }), y02_44096}; invoke(t80847, NM(276), SITE(50206), t80848, uint32_t(2)); }); });
(void)({ const Value t80850 = x_44065; ({ const Value t80851[] = {({ const Value t80852[] = {Value((m3_44075 + w_44095)), Value((d_44094 + 1.1))}; call(X_44067, undefined, t80852, uint32_t(2)); }), y12_44097}; invoke(t80850, NM(276), SITE(50207), t80851, uint32_t(2)); }); });
(void)({ const Value t80853 = x_44065; ({ const Value t80854[] = {({ const Value t80855[] = {Value((m3_44075 - w_44095)), Value((d_44094 + 1.1))}; call(X_44067, undefined, t80855, uint32_t(2)); }), y12_44097}; invoke(t80853, NM(276), SITE(50208), t80854, uint32_t(2)); }); });
(void)({ const Value t80856 = x_44065; invoke(t80856, NM(277), SITE(50209), nullptr, uint32_t(0)); });
(void)({ const Value t80857 = x_44065; invoke(t80857, NM(204), SITE(50210), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// band7 148751
Value f5332(Value c2_44080, double h0_44081, double h1_44082, Value x_44065, Value T6_44071, double far8_44073, Value X_44067, Value Y_44068, double F6_44069) { Globals& G = *now_; 
(void)({ const Value t80860 = ({ const Value t80859[] = {c2_44080}; call(G.css6_4957, undefined, t80859, uint32_t(1)); }); set(x_44065, NM(27), t80860, SITE(50211)); t80860; });
for (Walk t80861(listed({get(T6_44071, NM(117), SITE(50212)), get(T6_44071, NM(61), SITE(50213))})); t80861.next();) { Value e_44083 = t80861.now();
{
(void)({ const Value t80862 = x_44065; invoke(t80862, NM(119), SITE(50214), nullptr, uint32_t(0)); });
{ double i_44084 = 0.0;
for (; ({ double t80864 = i_44084; less(Value(t80864), lengthOf(G.AT3_4937, SITE(50215)), 0); }); (i_44084 = (i_44084 + 1.0))) {
{
double d_44085 = Jmin(far8_44073, num(({ Value t80865 = G.AT3_4937; element(t80865, i_44084); })));
(void)({ const Value t80866 = x_44065; const Value t80867 = element(t80866, (truthy(i_44084) ? TX(257) : TX(258))); ({ const Value t80868[] = {({ const Value t80869[] = {e_44083, Value(d_44085)}; call(X_44067, undefined, t80869, uint32_t(2)); }), f5331(d_44085, h0_44081, Y_44068, F6_44069)}; call(t80867, t80866, t80868, uint32_t(2)); }); });
}
} }
{ Value i_44086 = lengthOf(G.AT3_4937, SITE(50216));
for (; truthy(({ const double t80871 = num(i_44086); i_44086 = Value((t80871 - 1.0)); t80871; })); ) {
{
double d_44087 = Jmin(far8_44073, num(({ Value t80872 = G.AT3_4937; element(t80872, i_44086); })));
(void)({ const Value t80873 = x_44065; ({ const Value t80874[] = {({ const Value t80875[] = {e_44083, Value(d_44087)}; call(X_44067, undefined, t80875, uint32_t(2)); }), f5331(d_44087, h1_44082, Y_44068, F6_44069)}; invoke(t80873, NM(276), SITE(50217), t80874, uint32_t(2)); }); });
}
} }
(void)({ const Value t80876 = x_44065; invoke(t80876, NM(277), SITE(50218), nullptr, uint32_t(0)); });
(void)({ const Value t80877 = x_44065; invoke(t80877, NM(204), SITE(50219), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 172132
Value w5585(const Call& c) { (void)c;   const Value s2_45839 = c.fn->held_()[0];  Value k_45858 = c[0]; 
return Value((!truthy(element(f5605(s2_45839), k_45858)) && f5606(s2_45839, k_45858)));
}
// bark2 173265
Value f5686(Value s2_46145, Value id_46146, Value how_46147, Value m3_46148, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; if (missing(m3_46148)) m3_46148 = Value(object()); 
Value l_46149 = ({ Value t85184; t85184 = ({ const Value t85185 = element(G.BARKS_5729, id_46146); if (t85185.none()) goto L85183; element(t85185, how_46147); }); L85183: t85184; });
if (!truthy(l_46149)) {
return TX(2);
}
Value st6_46150 = get(s2_46145, NM(2212), SITE(53764)); Value x_46151 = ({ Obj* t85186 = object(4); copyInto(t85186, f5695(s2_46145, n3_46079, D11_46078)); t85186->put(NM(2226), ({ Value t85189 = ({ const Value t85187 = get(m3_46148, NM(4), SITE(53765)); truthy(t85187) ? t85187 : Value(0.0); }); add(t85189, ({ const Value t85188 = get(m3_46148, NM(117), SITE(53766)); truthy(t85188) ? t85188 : Value(0.0); })); })); t85186->put(NM(563), ({ const Value t85190 = get(m3_46148, NM(563), SITE(53767)); truthy(t85190) ? t85190 : Value(0.0); })); t85186->put(NM(1458), ({ const Value t85191 = get(m3_46148, NM(1458), SITE(53768)); !t85191.none() ? t85191 : Value(2.0); })); Value{t85186}; }); Value q2_46152 = (truthy(st6_46150) ? ({ const Value t85193 = get(st6_46150, NM(779), SITE(53769)); const Value t85194 = add(id_46146, how_46147); Value t85192 = element(t85193, t85194); if (!truthy(t85192)) { t85192 = Value(array()); put(t85193, t85194, t85192); } t85192; }) : Value(array())); Value can5_46153 = ({ const Value t85197 = ({ const Value t85195 = l_46149; ({ const Value t85196[] = {Value(function(w5687, "", 2, {}, 2))}; invoke(t85195, NM(16), SITE(53770), t85196, uint32_t(1)); }); }); ({ const Value t85198[] = {Value(function(w5688, "", 1, {l_46149, x_46151}, 2))}; invoke(t85197, NM(70), SITE(53771), t85198, uint32_t(1)); }); });
Value free4_46154 = ({ const Value t85199 = can5_46153; ({ const Value t85200[] = {Value(function(w5689, "", 1, {q2_46152}, 2))}; invoke(t85199, NM(70), SITE(53772), t85200, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_46154, SITE(53773)))) {
{
(void)({ const Value t85201 = q2_46152; ({ const Value t85202[] = {Value(0.0), Value((num(lengthOf(q2_46152, SITE(53774))) - 1.0))}; invoke(t85201, NM(540), SITE(53775), t85202, uint32_t(2)); }); });
(void)(free4_46154 = ({ const Value t85203 = can5_46153; ({ const Value t85204[] = {Value(function(w5690, "", 1, {q2_46152}, 2))}; invoke(t85203, NM(70), SITE(53776), t85204, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_46154, SITE(53777)))) {
(void)(free4_46154 = can5_46153);
}
}
}
Value own9_46155 = ({ const Value t85205 = free4_46154; ({ const Value t85206[] = {Value(function(w5691, "", 1, {l_46149}, 2))}; invoke(t85205, NM(70), SITE(53778), t85206, uint32_t(1)); }); }); Value k_46156 = (truthy(lengthOf(own9_46155, SITE(53786))) ? element(own9_46155, 0.0) : ({ Value t85213 = free4_46154; element(t85213, std::floor(({ Value t85212 = ({ const Value t85207[] = {({ const Value t85208 = get(s2_46145, NM(516), SITE(53779)); truthy(t85208) ? t85208 : Value(1.0); }), get(x_46151, NM(1463), SITE(53780)), get(get(s2_46145, NM(2104), SITE(53781)), NM(1177), SITE(53782)), ({ Value t85211 = lengthOf(id_46146, SITE(53783)); add(t85211, ({ const Value t85209 = how_46147; ({ const Value t85210[] = {Value(0.0)}; invoke(t85209, NM(738), SITE(53784), t85210, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t85207, uint32_t(4)); }); (num(t85212) * num(lengthOf(free4_46154, SITE(53785)))); }))); }));
(void)({ const Value t85214 = q2_46152; ({ const Value t85215[] = {k_46156}; invoke(t85214, NM(2), SITE(53787), t85215, uint32_t(1)); }); });
return element(element(l_46149, k_46156), 0.0);
}
Value w5686(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5686(c[0], c[1], c[2], c[3], ctx_46080, n3_46079, D11_46078)); }
// function 173688
Value w5770(const Call& c) { (void)c;     Value c2_46425 = c[0]; 
return get(c2_46425, NM(532), SITE(54431));
}
// entrants 174035
Value f5787(Value s2_46523, Value cls_46524) { Globals& G = *now_; 
Value n3_46525 = ({ const Value t86120 = ({ const Value t86118 = global(NM(50), SITE(54649)); ({ const Value t86119[] = {G.RIVALS_5820}; invoke(t86118, NM(112), SITE(54650), t86119, uint32_t(1)); }); }); ({ const Value t86121[] = {Value(function(w5788, "", 1, {cls_46524, s2_46523}, 2))}; invoke(t86120, NM(70), SITE(54651), t86121, uint32_t(1)); }); });
return ({ const Value t86126 = ({ Arr* t86122 = array(2); spread(t86122, n3_46525); spread(t86122, ({ const Value t86124 = ({ const Value t86123[] = {s2_46523, element(get(s2_46523, NM(2175), SITE(54652)), cls_46524)}; call(G.shuffle_5764, undefined, t86123, uint32_t(2)); }); ({ const Value t86125[] = {Value(function(w5789, "", 1, {}, 2))}; invoke(t86124, NM(16), SITE(54653), t86125, uint32_t(1)); }); })); Value{t86122}; }); ({ const Value t86127[] = {Value(0.0), Value(16.0)}; invoke(t86126, NM(74), SITE(54654), t86127, uint32_t(2)); }); });
}
// function 175696
Value w5893(const Call& c) { (void)c;     Value x_46871 = c[0]; 
return get(x_46871, NM(126), SITE(55800));
}
// function 176271
Value w5939(const Call& c) { (void)c;   const Value e_47037 = c.fn->held_()[0];  Value l_47067 = c[0]; 
return (truthy(get(e_47037, NM(211), SITE(56838))) ? ({ Obj* t88343 = object(2); copyInto(t88343, l_47067); t88343->put(NM(2306), null); Value{t88343}; }) : l_47067);
}
// function 177670
Value w6050(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47459 = c[0]; 
(void)({ const Value t89554 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89555[] = {Value(function(w6051, "", 2, {p2_47459, s2_47412}, 2))}; invoke(t89554, NM(21), SITE(57826), t89555, uint32_t(1)); }); });
return undefined;
}
// function 177687
Value w6056(const Call& c) { (void)c;     Value p2_47471 = c[0]; 
return ({ const Value t89577 = p2_47471; ({ const Value t89578[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4145)}; invoke(t89577, NM(61), SITE(57839), t89578, uint32_t(5)); }); });
}
// function 177690
Value w6059(const Call& c) { (void)c;     Value p2_47474 = c[0]; 
return ({ const Value t89582 = p2_47474; ({ const Value t89583[] = {Value(0.26), Value(0.72), Value(function(w6060, "", 1, {}, 2)), Value(0.05)}; invoke(t89582, NM(638), SITE(57841), t89583, uint32_t(4)); }); });
}
// function 177719
Value w6069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47484 = c[0]; 
return ({ const Value t89621[] = {p3_47484, Value(5.0)}; call(G.lying_2438, undefined, t89621, uint32_t(2)); });
}
// function 178167
Value w6092(const Call& c) { (void)c;     Value q2_47565 = c[0]; 
return Value((num(element(({ const Value t89804 = q2_47565; ({ const Value t89805[] = {TX(1)}; invoke(t89804, NM(20), SITE(57987), t89805, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// X 181272
double f6348(double q2_48419, double a2_48416) { 
return ((a2_48416 + 0.1) + (q2_48419 * 0.135));
}
// shedV10 181810
Value w6360(const Call& c) { Globals& G = *now_; (void)c;     const Value t92279 = c[0]; needObject(t92279); Value P15_48479 = get(t92279, NM(892), SITE(59327)); 
Value X_48480 = get(P15_48479, NM(186), SITE(59328)); Value r4_48481 = ({ const Value t92280[] = {TX(3052), add(X_48480, Value(1.05))}; construct(G.Way2_6083, t92280, uint32_t(2)); }); Value z_48482 = ({ const Value t92281[] = {TX(3071), Value((num(X_48480) - 0.98))}; construct(G.Way2_6083, t92281, uint32_t(2)); }); Value y_48483 = ({ const Value t92282[] = {TX(3155), Value((num(X_48480) - 2.5))}; construct(G.Way2_6083, t92282, uint32_t(2)); });
(void)({ const Value t92293 = ({ const Value t92291 = ({ const Value t92289 = ({ const Value t92287 = ({ const Value t92285 = ({ const Value t92283 = r4_48481; ({ const Value t92284[] = {Value((-1.0))}; invoke(t92283, NM(169), SITE(59329), t92284, uint32_t(1)); }); }); ({ const Value t92286[] = {TX(1213), Value(2.7)}; invoke(t92285, NM(1140), SITE(59330), t92286, uint32_t(2)); }); }); ({ const Value t92288[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92287, NM(1140), SITE(59331), t92288, uint32_t(3)); }); }); ({ const Value t92290[] = {TX(1379), Value(9.0)}; invoke(t92289, NM(1140), SITE(59332), t92290, uint32_t(2)); }); }); ({ const Value t92292[] = {TX(509), Value(9.0)}; invoke(t92291, NM(1140), SITE(59333), t92292, uint32_t(2)); }); }); invoke(t92293, NM(101), SITE(59334), nullptr, uint32_t(0)); });
(void)({ const Value t92304 = ({ const Value t92302 = ({ const Value t92300 = ({ const Value t92298 = ({ const Value t92296 = ({ const Value t92294 = z_48482; ({ const Value t92295[] = {Value((-1.0))}; invoke(t92294, NM(169), SITE(59335), t92295, uint32_t(1)); }); }); ({ const Value t92297[] = {TX(635), Value(2.4)}; invoke(t92296, NM(1140), SITE(59336), t92297, uint32_t(2)); }); }); ({ const Value t92299[] = {Value(1.0)}; invoke(t92298, NM(169), SITE(59337), t92299, uint32_t(1)); }); }); ({ const Value t92301[] = {TX(286), Value(2.2)}; invoke(t92300, NM(1140), SITE(59338), t92301, uint32_t(2)); }); }); ({ const Value t92303[] = {TX(929), Value(40.0)}; invoke(t92302, NM(1140), SITE(59339), t92303, uint32_t(2)); }); }); invoke(t92304, NM(101), SITE(59340), nullptr, uint32_t(0)); });
(void)({ const Value t92313 = ({ const Value t92311 = ({ const Value t92309 = ({ const Value t92307 = ({ const Value t92305 = y_48483; ({ const Value t92306[] = {Value((num(X_48480) - 1.86)), Value(0.9)}; invoke(t92305, NM(1136), SITE(59341), t92306, uint32_t(2)); }); }); ({ const Value t92308[] = {Value(1.0)}; invoke(t92307, NM(169), SITE(59342), t92308, uint32_t(1)); }); }); ({ const Value t92310[] = {TX(1213), Value(5.4)}; invoke(t92309, NM(1140), SITE(59343), t92310, uint32_t(2)); }); }); ({ const Value t92312[] = {TX(4670), Value(40.0)}; invoke(t92311, NM(1140), SITE(59344), t92312, uint32_t(2)); }); }); invoke(t92313, NM(101), SITE(59345), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6361, "view", 1, {X_48480}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.1), TX(3052), TX(4673)}), listed({Value(13.3), TX(3071), TX(4674)})}), listed({listed({Value(2.87), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6362, "at", 1, {z_48482, r4_48481, y_48483, X_48480}, 0))});
}
// at 182057
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48637 = c.fn->held_()[0]; const bool v_48638 = truthy(c.fn->held_()[1]); const Value X_48641 = c.fn->held_()[2]; const Value P15_48636 = c.fn->held_()[3]; const double dead2_48640 = num(c.fn->held_()[4]); const Value d_48635 = c.fn->held_()[5];  Value t_48647 = c[0]; 
double dx_48648 = f6419(t_48647); Value m3_48649 = ({ Value t92707 = listed({listed({Value(0.0), get(G23_48637, NM(186), SITE(59568)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48637, NM(186), SITE(59569))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value((v_48638 ? 5.7 : 4.9)), add(X_48641, Value(0.2)), (v_48638 ? TX(1567) : TX(1446)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), add(X_48641, Value(0.2)), TX(1213), made(SHAPE(273), {Value((-1.0))})})}); f6115(t_48647, TX(3155), t92707, Value(object())); }); Value helper2_48650 = (v_48638 ? null : ({ Value t92708 = listed({listed({Value(0.0), add(get(P15_48636, NM(526), SITE(59570)), Value(0.5)), TX(509)}), listed({Value(4.0), add(get(P15_48636, NM(526), SITE(59571)), Value(0.5)), TX(509)}), listed({Value(7.0), add(get(G23_48637, NM(166), SITE(59572)), Value(0.8)), TX(929)})}); f6115(t_48647, TX(4645), t92708, made(SHAPE(273), {Value((-1.0))})); }));
return made(SHAPE(1062), {made(SHAPE(1063), {Value(dx_48648), Value(less(t_48647, Value(4.5), 0)), Value((dx_48648 / num(get(get(G23_48637, NM(149), SITE(59573)), NM(61), SITE(59574))))), Value((dx_48648 / num(get(get(G23_48637, NM(149), SITE(59575)), NM(61), SITE(59576))))), Value(0.0), (v_48638 ? ({ const Value t92709[] = {t_48647, Value(5.9), Value(6.6)}; call(G.S37_6242, undefined, t92709, uint32_t(3)); }) : Value(0.0)), Value(!v_48638), Value(true), (v_48638 ? Value(0.0) : f6420(t_48647, dead2_48640)), Value(((!v_48638 || less(t_48647, Value(dead2_48640), 0)) ? (0.012 * std::sin((num(t_48647) * 40.0))) : 0.0))}), ({ const Value t92710 = listed({(truthy(get(m3_48649, NM(1144), SITE(59577))) ? null : m3_48649), helper2_48650}); ({ const Value t92711[] = {global(NM(332), SITE(59578))}; invoke(t92710, NM(70), SITE(59579), t92711, uint32_t(1)); }); }), listed({({ const Value t92712[] = {d_48635, G23_48637, (v_48638 ? Value(0.0) : f6420(t_48647, dead2_48640)), Value(dx_48648)}; call(G.ghost_6267, undefined, t92712, uint32_t(4)); }), Value(function(w6423, "", 1, {Value(v_48638), t_48647, Value(dead2_48640), G23_48637, Value(dx_48648)}, 2))}), Value(function(w6424, "fx", 2, {t_48647, Value(v_48638), G23_48637, d_48635, Value(dx_48648), Value(dead2_48640)}, 2)), listed({Value(function(w6425, "", 1, {Value(v_48638), t_48647, G23_48637}, 2))})});
}
// fx 182358
Value w6524(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48932 = c.fn->held_()[0]; const Value G23_48920 = c.fn->held_()[1]; const Value t_48931 = c.fn->held_()[2];  Value x_48941 = c[0]; Value V5_48942 = c[1]; 
if (truthy(run9_48932)) {
(void)({ const Value t93214[] = {x_48941, V5_48942, G23_48920, Value(19.0), t_48931, Value(9.0), (less(t_48931, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6258, undefined, t93214, uint32_t(8)); });
}
return undefined;
}
// function 182921
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49418 = c.fn->held_()[0]; const double u_49420 = num(c.fn->held_()[1]);  Value q2_49421 = c[0]; Value i_49422 = c[1]; 
return ({ const Value t94056[] = {element(all6_49418, i_49422), q2_49421, Value(u_49420)}; call(G.mix26_6296, undefined, t94056, uint32_t(3)); });
}
// function 185516
Value w6713(const Call& c) { (void)c;   const Value q3_49780 = c.fn->held_()[0];  Value o2_49781 = c[0]; 
return Value(({ Value t94759 = get(o2_49781, NM(80), SITE(60954)); equal(t94759, get(q3_49780, NM(80), SITE(60955))); }));
}
// tailed 196151
Value f6860() { Globals& G = *now_; 
Value s2_50345 = (equal(get(G.S43_6810, NM(545), SITE(62296)), TX(52)) ? get(G.strip5_6802, NM(103), SITE(62294)) : get(G.tour_7129, NM(103), SITE(62295))); Value on14_50346 = ({ const Value t96208 = ({ const Value t96206 = get(G.body2_6784, NM(18), SITE(62297)); ({ const Value t96207[] = {TX(2596)}; invoke(t96206, NM(2097), SITE(62298), t96207, uint32_t(1)); }); }); !truthy(t96208) ? t96208 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }); Value r4_50347 = (truthy(on14_50346) ? ({ const Value t96209 = get(s2_50345, NM(547), SITE(62299)); invoke(t96209, NM(11), SITE(62300), nullptr, uint32_t(0)); }) : null); Value n3_50348 = (!truthy(on14_50346) ? Value(0.0) : (less(get(r4_50347, NM(42), SITE(62305)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t96211 = ({ Value t96210 = global(NM(10), SITE(62301)); (num(t96210) - num(get(r4_50347, NM(2096), SITE(62302)))); }); add(Value(t96211), get(G.HUD_71, NM(394), SITE(62303))); }))))) : get(G.HUD_71, NM(394), SITE(62304))));
if (equal(n3_50348, get(G.HUD_71, NM(394), SITE(62306)))) {
return undefined;
}
(void)({ const Value t96212 = n3_50348; set(G.HUD_71, NM(394), t96212, SITE(62307)); t96212; });
(void)({ const Value t96213 = get(G.body2_6784, NM(22), SITE(62308)); ({ const Value t96214[] = {TX(5124), add(n3_50348, TX(8))}; invoke(t96213, NM(23), SITE(62309), t96214, uint32_t(2)); }); });
(void)({ Value t96217 = G.tour_7129; ({ const double t96216 = ({ const double t96215 = 0.0; set(G.strip5_6802, NM(1823), Value(t96215), SITE(62310)); t96215; }); set(t96217, NM(1823), Value(t96216), SITE(62311)); t96216; }); });
(void)({ const Value t96218 = get(G.tour_7129, NM(103), SITE(62312)); invoke(t96218, NM(1961), SITE(62313), nullptr, uint32_t(0)); });
(void)({ const Value t96219 = get(G.strip5_6802, NM(103), SITE(62314)); invoke(t96219, NM(1961), SITE(62315), nullptr, uint32_t(0)); });
return undefined;
}
// function 198693
Value w6918(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97907 = G.tour_7129; ({ const Value t97908[] = {t_50556->v}; invoke(t97907, NM(451), SITE(64196), t97908, uint32_t(1)); }); });
}
// v 64
Value w6955(const Call& c) { (void)c; Value self = c.self;    Value kmh_50590 = c[0]; Value t98008 = c[1]; if (t98008.undef()) t98008 = Value(0.0); Value d_50591 = t98008; 
return ({ const Value t98009 = Value((num(kmh_50590) * num(get(self, NM(152), SITE(64298))))); ({ const Value t98010[] = {d_50591}; invoke(t98009, NM(437), SITE(64299), t98010, uint32_t(1)); }); });
}
// function 819
Value w7050(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50885 = c.fn->held_()[0]; const Value fz_50896 = c.fn->held_()[1];  const Value t98833 = listOf(c[0]); Value name_50903 = element(t98833, 0.0); Value text2_50904 = element(t98833, 1.0); Value unit5_50905 = element(t98833, 2.0); Value most2_50906 = element(t98833, 4.0); 
(void)({ const Value t98835 = ({ const Value t98834[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98834, uint32_t(2)); }); set(x_50885, NM(26), t98835, SITE(65090)); t98835; });
Value a2_50907 = get(({ const Value t98836 = x_50885; ({ const Value t98837[] = {name_50903}; invoke(t98836, NM(28), SITE(65091), t98837, uint32_t(1)); }); }), NM(29), SITE(65092));
(void)({ const Value t98839 = ({ const Value t98838[] = {fz_50896, Value(600.0)}; call(G.F_31, undefined, t98838, uint32_t(2)); }); set(x_50885, NM(26), t98839, SITE(65093)); t98839; });
Value b_50908 = get(({ const Value t98840 = x_50885; ({ const Value t98841[] = {Value(toStr(({ const Value t98842 = most2_50906; !t98842.none() ? t98842 : text2_50904; })))}; invoke(t98840, NM(28), SITE(65094), t98841, uint32_t(1)); }); }), NM(29), SITE(65095));
(void)({ const Value t98844 = ({ const Value t98843[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98843, uint32_t(2)); }); set(x_50885, NM(26), t98844, SITE(65096)); t98844; });
return Value(Jmax(num(a2_50907), num(add(b_50908, (truthy(unit5_50905) ? add(Value(4.0), get(({ const Value t98845 = x_50885; ({ const Value t98846[] = {unit5_50905}; invoke(t98845, NM(28), SITE(65097), t98846, uint32_t(1)); }); }), NM(29), SITE(65098))) : Value(0.0))))));
}
// pour 1017
Value f7098(Value l_51078, double y_51079, double W9_51080, Value S44_51040, Value x_51058, double full_51055) { 
if (!truthy(get(S44_51040, NM(1275), SITE(65488)))) {
return undefined;
}
(void)({ const Value t99242 = TX(5448); set(x_51058, NM(27), t99242, SITE(65489)); t99242; });
(void)({ const Value t99243 = x_51058; ({ const Value t99244[] = {l_51078, Value(y_51079), Value(W9_51080), Value(2.5)}; invoke(t99243, NM(46), SITE(65490), t99244, uint32_t(4)); }); });
(void)({ const Value t99245 = TX(12); set(x_51058, NM(27), t99245, SITE(65491)); t99245; });
(void)({ const Value t99246 = x_51058; ({ const Value t99247[] = {l_51078, Value(y_51079), Value(((W9_51080 * full_51055) / 60.0)), Value(2.5)}; invoke(t99246, NM(46), SITE(65492), t99247, uint32_t(4)); }); });
return undefined;
}
// constructor 1448
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51374 = c[0]; 
(void)({ const Value t99845 = ({ const Value t99844[] = {el2_51374}; construct(G.Surface_53, t99844, uint32_t(1)); }); set(self, NM(103), t99845, SITE(66001)); t99845; });
return self;
}
// live 1737
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51406 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value oilP2_51405 = c.fn->held_()[3]; const Value volt2_51410 = c.fn->held_()[4]; const Value ITAL_51419 = c.fn->held_()[5];  Value p_51592 = c[0]; Value S44_51593 = c[1]; Value D11_51594 = c[2]; Value v_51595 = c[3]; 
Value t_51596 = get(v_51595, NM(174), SITE(66251));
(void)({ const Value t100244 = listed({({ const Value t100239[] = {t_51596}; call(oilT2_51406, undefined, t100239, uint32_t(1)); }), ({ const Value t100240[] = {t_51596}; call(water5_51407, undefined, t100240, uint32_t(1)); }), ({ const Value t100241[] = {t_51596, D11_51594}; call(fuel2_51408, undefined, t100241, uint32_t(2)); }), ({ const Value t100242[] = {t_51596}; call(oilP2_51405, undefined, t100242, uint32_t(1)); }), ({ const Value t100243[] = {t_51596}; call(volt2_51410, undefined, t100243, uint32_t(1)); })}); ({ const Value t100245[] = {Value(function(w7189, "", 2, {p_51592, self}, 2))}; invoke(t100244, NM(21), SITE(66252), t100245, uint32_t(1)); }); });
(void)({ const Value t100246 = p_51592; ({ const Value t100247[] = {get(v_51595, NM(38), SITE(66253)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t100248 = v_51595; ({ const Value t100249[] = {TX(5599), TX(5612)}; invoke(t100248, NM(190), SITE(66254), t100249, uint32_t(2)); }); }), ({ Obj* t100250 = object(2); copyInto(t100250, ITAL_51419); t100250->put(NM(1961), Value(17.0)); Value{t100250}; })}; invoke(t100246, NM(2747), SITE(66255), t100247, uint32_t(6)); }); });
(void)({ const Value t100251 = p_51592; ({ const Value t100252[] = {get(v_51595, NM(1119), SITE(66256)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t100253 = object(2); copyInto(t100253, ITAL_51419); t100253->put(NM(1961), Value(36.0)); Value{t100253}; })}; invoke(t100251, NM(2747), SITE(66257), t100252, uint32_t(6)); }); });
(void)({ const Value t100254 = p_51592; ({ const Value t100255[] = {get(v_51595, NM(2755), SITE(66258)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1303), {Value(1.0), Value(36.0)})}; invoke(t100254, NM(39), SITE(66259), t100255, uint32_t(6)); }); });
(void)({ const Value t100256 = p_51592; ({ const Value t100257[] = {Value((-40.0)), Value(0.0), ({ const Value t100258 = p_51592; ({ const Value t100259[] = {S44_51593, get(v_51595, NM(0), SITE(66260))}; invoke(t100258, NM(1510), SITE(66261), t100259, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t100256, NM(1520), SITE(66262), t100257, uint32_t(8)); }); });
(void)({ const Value t100260 = p_51592; ({ const Value t100261[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t100260, NM(349), SITE(66263), t100261, uint32_t(4)); }); });
(void)({ const Value t100262 = p_51592; ({ const Value t100263[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t100262, NM(48), SITE(66264), t100263, uint32_t(5)); }); });
return undefined;
}
// max 2657
Value w7256(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3295
Value w7312(const Call& c) { (void)c;   const Value p_52482 = c.fn->held_()[0];  const Value t102599 = listOf(c[0]); Value c2_52494 = element(t102599, 0.0); Value on14_52495 = element(t102599, 1.0); Value i_52496 = c[1]; 
return ({ const Value t102600 = p_52482; ({ const Value t102601[] = {Value(((-22.0) + (num(i_52496) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52495) ? c2_52494 : TX(5802))}; invoke(t102600, NM(488), SITE(67615), t102601, uint32_t(6)); }); });
}
// function 3329
Value w7315(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52500 = c.fn->held_()[1]; const Value W9_52503 = c.fn->held_()[2]; const Value st6_52504 = c.fn->held_()[3];  const Value t102635 = listOf(c[0]); Value X_52507 = element(t102635, 0.0); Value y_52508 = element(t102635, 1.0); Value a2_52509 = element(t102635, 2.0); Value b_52510 = element(t102635, 3.0); Value i_52511 = c[1]; 
{ double k_52512 = 0.0;
for (; (k_52512 <= 4.0); (k_52512 = (k_52512 + 1.0))) {
{
Value w_52513 = ({ const Value t102637[] = {Value(((-56.0) + (k_52512 * 28.0)))}; call(clk2_51402, undefined, t102637, uint32_t(1)); }); double c2_52514 = std::cos(num(w_52513)); double s2_52515 = std::sin(num(w_52513));
(void)({ const Value t102638 = p_52500; ({ const Value t102639[] = {W9_52503, Value((truthy(Jmod(k_52512, 2.0)) ? 1.0 : 2.2)), add(X_52507, Value((c2_52514 * 22.0))), add(y_52508, Value((s2_52515 * 22.0))), add(X_52507, Value((c2_52514 * 17.0))), add(y_52508, Value((s2_52515 * 17.0)))}; invoke(t102638, NM(49), SITE(67637), t102639, uint32_t(6)); }); });
}
} }
(void)({ const Value t102640 = p_52500; ({ const Value t102641[] = {a2_52509, Value((num(X_52507) - 15.0)), Value((num(y_52508) - 3.0)), Value(6.4), W9_52503, st6_52504}; invoke(t102640, NM(2747), SITE(67638), t102641, uint32_t(6)); }); });
(void)({ const Value t102642 = p_52500; ({ const Value t102643[] = {b_52510, add(X_52507, Value(15.0)), Value((num(y_52508) - 3.0)), Value(6.4), W9_52503, st6_52504}; invoke(t102642, NM(2747), SITE(67639), t102643, uint32_t(6)); }); });
(void)({ const Value t102644 = p_52500; ({ const Value t102645[] = {element(listed({TX(5491), TX(5492), TX(4147)}), i_52511), X_52507, add(y_52508, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(26.0)})}; invoke(t102644, NM(440), SITE(67640), t102645, uint32_t(6)); }); });
return undefined;
}
// live 3713
Value w7349(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0];  Value p_52747 = c[0]; Value S44_52748 = c[1]; Value D11_52749 = c[2]; Value v_52750 = c[3]; 
(void)({ const Value t103214 = p_52747; ({ const Value t103215[] = {get(v_52750, NM(38), SITE(67979)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t103216 = v_52750; ({ const Value t103217[] = {TX(6134), TX(6123)}; invoke(t103216, NM(190), SITE(67980), t103217, uint32_t(2)); }); }), ({ Obj* t103218 = object(2); copyInto(t103218, SANS3_51416); t103218->put(NM(1961), Value(24.0)); Value{t103218}; })}; invoke(t103214, NM(2747), SITE(67981), t103215, uint32_t(6)); }); });
(void)({ const Value t103219 = p_52747; ({ const Value t103220[] = {get(v_52750, NM(1119), SITE(67982)), Value(0.0), Value(57.5), Value(12.5), TX(6134), ({ Obj* t103221 = object(2); copyInto(t103221, SANS3_51416); t103221->put(NM(1961), Value(34.0)); Value{t103221}; })}; invoke(t103219, NM(2747), SITE(67983), t103220, uint32_t(6)); }); });
(void)({ const Value t103222 = p_52747; ({ const Value t103223[] = {get(v_52750, NM(2755), SITE(67984)), Value(0.0), Value(74.6), Value(6.0), TX(6139), made(SHAPE(1301), {Value(26.0)})}; invoke(t103222, NM(39), SITE(67985), t103223, uint32_t(6)); }); });
(void)({ const Value t103224 = p_52747; ({ const Value t103225[] = {Value(0.0), Value(2.0), ({ const Value t103226 = p_52747; ({ const Value t103227[] = {S44_52748, get(v_52750, NM(0), SITE(67986))}; invoke(t103226, NM(1510), SITE(67987), t103227, uint32_t(2)); }); }), TX(5537), Value(73.0), Value(5.0), TX(6142), Value(18.0)}; invoke(t103224, NM(1520), SITE(67988), t103225, uint32_t(8)); }); });
(void)({ const Value t103228 = p_52747; ({ const Value t103229[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t103230 = p_52747; ({ const Value t103231[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6143), TX(1916)}; invoke(t103230, NM(335), SITE(67989), t103231, uint32_t(6)); }); })}; invoke(t103228, NM(349), SITE(67990), t103229, uint32_t(4)); }); });
(void)({ const Value t103232 = p_52747; ({ const Value t103233[] = {Value(0.0), Value(2.0), Value(3.0), TX(6144)}; invoke(t103232, NM(349), SITE(67991), t103233, uint32_t(4)); }); });
return undefined;
}
// has10 4563
double f7381(Value k_52957, Value ch2_52948) { Globals& G = *now_; 
return (truthy(({ Value t103542; t103542 = ({ const Value t103543 = element(G.STAR_143, ch2_52948); if (t103543.none()) goto L103541; ({ const Value t103544[] = {k_52957}; invoke(t103543, NM(443), SITE(68196), t103544, uint32_t(1)); }); }); L103541: t103542; })) ? 1.0 : 0.0);
}
// path 4662
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53015 = c[0]; Value t103638 = c[1]; if (t103638.undef()) t103638 = Value(0.0); Value r4_53016 = t103638; 
Value x_53017 = get(self, NM(7), SITE(68265)); double n3_53018 = (num(lengthOf(q2_53015, SITE(68266))) / 2.0);
(void)({ const Value t103639 = x_53017; invoke(t103639, NM(119), SITE(68267), nullptr, uint32_t(0)); });
if (!truthy(r4_53016)) {
{
{ double i_53019 = 0.0;
for (; (i_53019 < n3_53018); (i_53019 = (i_53019 + 1.0))) {
(void)({ const Value t103641 = x_53017; ({ const Value t103642[] = {element(q2_53015, (i_53019 * 2.0)), element(q2_53015, ((i_53019 * 2.0) + 1.0))}; invoke(t103641, NM(276), SITE(68268), t103642, uint32_t(2)); }); });
} }
(void)({ const Value t103643 = x_53017; invoke(t103643, NM(277), SITE(68269), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103644 = x_53017; ({ const Value t103645[] = {Value((num(({ Value t103646 = element(q2_53015, 0.0); add(t103646, element(q2_53015, ((n3_53018 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103647 = element(q2_53015, 1.0); add(t103647, element(q2_53015, ((n3_53018 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103644, NM(326), SITE(68270), t103645, uint32_t(2)); }); });
{ double i_53020 = 0.0;
for (; (i_53020 < n3_53018); (i_53020 = (i_53020 + 1.0))) {
{
double j_53021 = Jmod((i_53020 + 1.0), n3_53018);
(void)({ const Value t103649 = x_53017; ({ const Value t103650[] = {element(q2_53015, (i_53020 * 2.0)), element(q2_53015, ((i_53020 * 2.0) + 1.0)), Value((num(({ Value t103651 = element(q2_53015, (i_53020 * 2.0)); add(t103651, element(q2_53015, (j_53021 * 2.0))); })) / 2.0)), Value((num(({ Value t103652 = element(q2_53015, ((i_53020 * 2.0) + 1.0)); add(t103652, element(q2_53015, ((j_53021 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103653 = global(NM(122), SITE(68271)); ({ const Value t103654[] = {r4_53016}; invoke(t103653, NM(773), SITE(68272), t103654, uint32_t(1)); }); })) ? element(r4_53016, i_53020) : r4_53016)}; invoke(t103649, NM(2767), SITE(68273), t103650, uint32_t(5)); }); });
}
} }
(void)({ const Value t103655 = x_53017; invoke(t103655, NM(277), SITE(68274), nullptr, uint32_t(0)); });
return undefined;
}
// live 5409
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53460 = c[0]; Value S44_53461 = c[1]; Value D11_53462 = c[2]; Value v_53463 = c[3]; 
Value t_53464 = get(v_53463, NM(174), SITE(68989));
for (Walk t104741(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104743[] = {t_53464}; call(G.oilP_154, undefined, t104743, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104744[] = {t_53464}; call(G.oilT_155, undefined, t104744, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104745[] = {t_53464, D11_53462}; call(G.press_158, undefined, t104745, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104746[] = {t_53464}; call(G.water_156, undefined, t104746, uint32_t(1)); })})})); t104741.next();) { const Value t104742 = listOf(t104741.now()); Value px3_53465 = element(t104742, 0.0); Value py2_53466 = element(t104742, 1.0); Value f3_53467 = element(t104742, 2.0);
{
(void)({ const Value t104747 = p_53460; ({ const Value t104748[] = {px3_53465, py2_53466, ({ const Value t104749[] = {Value(((-116.0) + (232.0 * num(({ const Value t104750[] = {f3_53467}; call(G.clamp2_136, undefined, t104750, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104749, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104747, NM(1520), SITE(68990), t104748, uint32_t(9)); }); });
(void)({ const Value t104751 = p_53460; ({ const Value t104752[] = {px3_53465, py2_53466, Value(5.0), TX(5832)}; invoke(t104751, NM(349), SITE(68991), t104752, uint32_t(4)); }); });
}
}
(void)({ const Value t104753 = p_53460; ({ const Value t104754[] = {get(v_53463, NM(38), SITE(68992)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104755 = v_53463; ({ const Value t104756[] = {TX(6300), TX(6301)}; invoke(t104755, NM(190), SITE(68993), t104756, uint32_t(2)); }); }), ({ Obj* t104757 = object(2); copyInto(t104757, G.BOLD_170); t104757->put(NM(1961), Value(20.0)); Value{t104757}; })}; invoke(t104753, NM(2747), SITE(68994), t104754, uint32_t(6)); }); });
(void)({ const Value t104758 = p_53460; ({ const Value t104759[] = {get(v_53463, NM(1119), SITE(68995)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104760 = object(2); copyInto(t104760, G.SANS_166); t104760->put(NM(1961), Value(26.0)); Value{t104760}; })}; invoke(t104758, NM(2747), SITE(68996), t104759, uint32_t(6)); }); });
(void)({ const Value t104761 = p_53460; ({ const Value t104762[] = {get(v_53463, NM(2755), SITE(68997)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1353), {Value(22.0), Value(700.0)})}; invoke(t104761, NM(39), SITE(68998), t104762, uint32_t(6)); }); });
(void)({ const Value t104763 = p_53460; ({ const Value t104764[] = {Value(0.0), Value((-8.0)), ({ const Value t104765 = p_53460; ({ const Value t104766[] = {S44_53461, get(v_53463, NM(0), SITE(68999))}; invoke(t104765, NM(1510), SITE(69000), t104766, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104763, NM(1520), SITE(69001), t104764, uint32_t(8)); }); });
(void)({ const Value t104767 = p_53460; ({ const Value t104768[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1916)}; invoke(t104767, NM(349), SITE(69002), t104768, uint32_t(4)); }); });
(void)({ const Value t104769 = p_53460; ({ const Value t104770[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104769, NM(48), SITE(69003), t104770, uint32_t(5)); }); });
return undefined;
}
// rowOf 6203
Value w7537(const Call& c) { (void)c;     Value n3_53793 = c[0]; Value f3_53794 = c[1]; 
{ double i_53795 = 0.0;
for (; less(Value(i_53795), n3_53793, 0); (i_53795 = (i_53795 + 1.0))) {
(void)({ const Value t105953[] = {Value(i_53795), Value(((i_53795 + 0.5) / num(n3_53793)))}; call(f3_53794, undefined, t105953, uint32_t(2)); });
} }
return undefined;
}
// v 7500
Value w7678(const Call& c) { (void)c;     Value t_54470 = c[0]; 
return ({ const Value t107766 = get(t_54470, NM(2710), SITE(71317)); !t107766.none() ? t107766 : Value(20.0); });
}
// function 8583
Value w7807(const Call& c) { (void)c;     Value p_55081 = c[0]; Value q2_55082 = c[1]; 
return Value((num(p_55081) - num(q2_55082)));
}
// function 8661
Value w7824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_55100 = c[0]; 
return ({ const Value t109192 = self; ({ const Value t109193[] = {TX(6818), v_55100}; invoke(t109192, NM(2255), SITE(72671), t109193, uint32_t(2)); }); });
}
// send 8805
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_55159 = c[0]; 
(void)({ const bool t109414 = false; set(self, NM(1322), Value(t109414), SITE(72897)); t109414; });
Value w_55160 = get(self, NM(762), SITE(72898));
if (truthy(({ const Value t109418 = ({ const bool t109416 = (!truthy(get(self, NM(220), SITE(72899))) || !truthy(lengthOf(get(self, NM(871), SITE(72900)), SITE(72901)))); t109416 ? Value(t109416) : ({ const Value t109415 = get(self, NM(1141), SITE(72902)); !truthy(t109415) ? t109415 : Value(!truthy(last4_55159)); }); }); truthy(t109418) ? t109418 : Value(({ Value t109417 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109417, get(self, NM(859), SITE(72903)), 0); })); }))) {
return undefined;
}
Value rows6_55161 = ({ const Value t109419 = get(self, NM(871), SITE(72904)); ({ const Value t109420[] = {Value(0.0)}; invoke(t109419, NM(540), SITE(72905), t109420, uint32_t(1)); }); }); Value text2_55162 = add(({ const Value t109423 = ({ const Value t109421 = rows6_55161; ({ const Value t109422[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t109421, NM(16), SITE(72906), t109422, uint32_t(1)); }); }); ({ const Value t109424[] = {TX(2066)}; invoke(t109423, NM(17), SITE(72907), t109424, uint32_t(1)); }); }), TX(2066));
if (equal(w_55160, TX(6798))) {
{
{ try {
(void)({ const Value t109426 = get(self, NM(288), SITE(72908)); ({ const Value t109427[] = {made(SHAPE(1405), {G.sid_243, text2_55162})}; invoke(t109426, NM(2819), SITE(72909), t109427, uint32_t(1)); }); });
}
 catch (Thrown& t109425) { (void)t109425; 
} }
return undefined;
}
}
(void)({ const bool t109428 = true; set(self, NM(1141), Value(t109428), SITE(72910)); t109428; });
(void)({ const Value t109436 = ({ const Value t109434 = ({ const Value t109432 = ({ const Value t109429[] = {({ const Value t109430 = get(global(NM(421), SITE(72912)), NM(2814), SITE(72913)); truthy(t109430) ? t109430 : TX(2173); }), made(SHAPE(1406), {TX(6821), made(SHAPE(1407), {TX(6822), G.sid_243}), text2_55162, ({ const Value t109431 = last4_55159; !truthy(t109431) ? t109431 : Value(less(lengthOf(text2_55162, SITE(72914)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1329), SITE(72911)), undefined, t109429, uint32_t(2)); }); ({ const Value t109433[] = {Value(function(w7845, "", 1, {self}, 2))}; invoke(t109432, NM(1340), SITE(72915), t109433, uint32_t(1)); }); }); ({ const Value t109435[] = {Value(function(w7846, "", 1, {rows6_55161, self}, 2))}; invoke(t109434, NM(2830), SITE(72916), t109435, uint32_t(1)); }); }); ({ const Value t109437[] = {Value(function(w7847, "", 0, {self}, 2))}; invoke(t109436, NM(2864), SITE(72917), t109437, uint32_t(1)); }); });
return undefined;
}
// within 10184
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55770 = c[0]; Value t110617 = c[1]; if (t110617.undef()) t110617 = null; Value w_55771 = t110617; Value t110618 = c[2]; if (t110618.undef()) t110618 = Value(0.0); Value s2_55772 = t110618; 
double k_55773 = (truthy(w_55771) ? f60(w_55771, s2_55772) : 0.0); Value q2_55774 = ({ const Value t110619 = L5_55770; ({ const Value t110620[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110619, NM(193), SITE(73803), t110620, uint32_t(1)); }); });
return ({ const Value t110621 = G.LAMPS_347; ({ const Value t110622[] = {Value(function(w7946, "", 2, {q2_55774, Value(k_55773)}, 2))}; invoke(t110621, NM(16), SITE(73804), t110622, uint32_t(1)); }); });
}
// function 10763
Value w8020(const Call& c) { (void)c;     Value v_56074 = c[0]; 
return Value((num(v_56074) * 0.92));
}
// shade 11079
Value w8048(const Call& c) { (void)c;     Value P15_56222 = c[0]; Value d_56223 = c[1]; Value y02_56224 = c[2]; Value y12_56225 = c[3]; 
return ({ const Value t111297 = P15_56222; ({ const Value t111298[] = {d_56223, y02_56224, y12_56225, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111297, NM(127), SITE(74126), t111298, uint32_t(4)); }); });
}
// nose 12756
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56607 = c[0]; 
(void)({ Value t113009 = ({ const Value t113008[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113008, uint32_t(4)); }); f97(P15_56607, t113009, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113010 = P15_56607; ({ const Value t113011[] = {TX(143), ({ const Value t113012[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t113012, uint32_t(4)); })}; invoke(t113010, NM(133), SITE(74615), t113011, uint32_t(2)); }); });
Value d_56608 = ({ const Value t113013[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113013, uint32_t(7)); });
(void)({ const Value t113014[] = {P15_56607, d_56608, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t113014, uint32_t(4)); });
(void)({ const Value t113015[] = {P15_56607, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113015, uint32_t(9)); });
(void)({ const Value t113016 = P15_56607; ({ const Value t113017[] = {({ const Value t113018[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113018, uint32_t(4)); }), TX(70)}; invoke(t113016, NM(129), SITE(74616), t113017, uint32_t(2)); }); });
(void)f107(P15_56607, 66.0, 42.0, 3.8);
return undefined;
}
// nose 13226
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56690 = c[0]; 
(void)({ const Value t113601[] = {P15_56690, ({ const Value t113602[] = {G.TROL_514}; call(G.shell_450, undefined, t113602, uint32_t(1)); }), Value(function(w8231, "", 0, {P15_56690}, 2))}; call(G.inside3_452, undefined, t113601, uint32_t(3)); });
(void)({ const Value t113603 = P15_56690; ({ const Value t113604[] = {({ const Value t113605[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113605, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113603, NM(116), SITE(74786), t113604, uint32_t(2)); }); });
(void)({ const Value t113606 = P15_56690; ({ const Value t113607[] = {({ const Value t113608[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113608, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113606, NM(117), SITE(74787), t113607, uint32_t(4)); }); });
(void)f115(P15_56690, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113609 = P15_56690; ({ const Value t113610[] = {({ const Value t113611[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113611, uint32_t(4)); }), TX(120)}; invoke(t113609, NM(129), SITE(74788), t113610, uint32_t(2)); }); });
(void)({ const Value t113612 = P15_56690; ({ const Value t113613[] = {({ const Value t113614[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113614, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113612, NM(128), SITE(74789), t113613, uint32_t(4)); }); });
(void)({ const Value t113615 = P15_56690; ({ const Value t113616[] = {({ const Value t113617[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113617, uint32_t(3)); }), TX(165)}; invoke(t113615, NM(116), SITE(74790), t113616, uint32_t(2)); }); });
(void)({ const Value t113618 = P15_56690; ({ const Value t113619[] = {({ const Value t113620[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113620, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113618, NM(117), SITE(74791), t113619, uint32_t(4)); }); });
(void)({ const Value t113621 = P15_56690; ({ const Value t113622[] = {({ const Value t113623[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113623, uint32_t(3)); }), TX(118)}; invoke(t113621, NM(116), SITE(74792), t113622, uint32_t(2)); }); });
(void)({ const Value t113624 = P15_56690; ({ const Value t113625[] = {({ const Value t113626[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113626, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113624, NM(127), SITE(74793), t113625, uint32_t(4)); }); });
(void)f96(P15_56690, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113627 = P15_56690; ({ const Value t113628[] = {TX(143), ({ const Value t113629[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113629, uint32_t(3)); })}; invoke(t113627, NM(133), SITE(74794), t113628, uint32_t(2)); }); });
for (Walk t113630(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113630.next();) { Value x_56691 = t113630.now();
(void)({ const Value t113631 = P15_56690; ({ const Value t113632[] = {({ const Value t113633[] = {Value((num(x_56691) - 12.0)), Value(56.0), add(x_56691, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113633, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113631, NM(117), SITE(74795), t113632, uint32_t(4)); }); });
}
(void)({ const Value t113634 = P15_56690; ({ const Value t113635[] = {({ const Value t113636[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113636, uint32_t(4)); }), TX(119)}; invoke(t113634, NM(116), SITE(74796), t113635, uint32_t(2)); }); });
{ double x_56692 = 8.0;
for (; (x_56692 < 100.0); (void)(x_56692 = (x_56692 + 14.0))) {
(void)({ const Value t113638 = P15_56690; ({ const Value t113639[] = {glue({TX(89), Value(x_56692), TX(7061), Value((x_56692 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113638, NM(128), SITE(74797), t113639, uint32_t(4)); }); });
} }
(void)({ const Value t113640[] = {P15_56690, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113640, uint32_t(6)); });
return undefined;
}
// sheets 13498
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56712 = c[0]; Value y_56713 = c[1]; Value t113810 = c[2]; if (t113810.undef()) t113810 = Value(88.0); Value x_56714 = t113810; Value t113811 = c[3]; if (t113811.undef()) t113811 = Value(46.0); Value w_56715 = t113811; 
Value d_56716 = ({ const Value t113812[] = {Value((num(x_56714) - (num(w_56715) / 2.0))), y_56713, add(x_56714, Value((num(w_56715) / 2.0))), add(y_56713, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113812, uint32_t(5)); });
(void)({ const Value t113813 = P15_56712; ({ const Value t113814[] = {d_56716, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113813, NM(129), SITE(74839), t113814, uint32_t(2)); }); });
(void)({ const Value t113815 = P15_56712; ({ const Value t113816[] = {({ const Value t113817[] = {Value(((num(x_56714) - (num(w_56715) / 2.0)) + 1.4)), add(y_56713, Value(1.4)), Value((num(add(x_56714, Value((num(w_56715) / 2.0)))) - 1.4)), add(y_56713, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113817, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113815, NM(128), SITE(74840), t113816, uint32_t(4)); }); });
(void)({ const Value t113818 = P15_56712; ({ const Value t113819[] = {d_56716, y_56713, add(y_56713, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113818, NM(135), SITE(74841), t113819, uint32_t(4)); }); });
return undefined;
}
// back 14009
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56809 = c[0]; 
(void)({ const Value t114229 = P15_56809; ({ const Value t114230[] = {({ const Value t114231[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t114231, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t114229, NM(117), SITE(74965), t114230, uint32_t(4)); }); });
(void)f132(P15_56809, 126.0, 146.0, MISSING);
Value f3_56810 = ({ const Value t114232[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t114232, uint32_t(5)); });
(void)({ const Value t114233 = P15_56809; ({ const Value t114234[] = {f3_56810, TX(129)}; invoke(t114233, NM(116), SITE(74966), t114234, uint32_t(2)); }); });
(void)({ const Value t114235 = P15_56809; ({ const Value t114236[] = {f3_56810, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114235, NM(127), SITE(74967), t114236, uint32_t(4)); }); });
(void)({ const Value t114237 = P15_56809; ({ const Value t114238[] = {f3_56810, Value(0.7), TX(70), Value(0.7)}; invoke(t114237, NM(117), SITE(74968), t114238, uint32_t(4)); }); });
(void)({ const Value t114239 = P15_56809; ({ const Value t114240[] = {({ const Value t114241[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t114241, uint32_t(5)); }), TX(128)}; invoke(t114239, NM(116), SITE(74969), t114240, uint32_t(2)); }); });
(void)({ const Value t114242 = P15_56809; ({ const Value t114243[] = {({ const Value t114244[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114244, uint32_t(4)); }), TX(128)}; invoke(t114242, NM(116), SITE(74970), t114243, uint32_t(2)); }); });
(void)({ const Value t114245 = P15_56809; ({ const Value t114246[] = {({ const Value t114247[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114247, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t114245, NM(117), SITE(74971), t114246, uint32_t(4)); }); });
(void)({ const Value t114248 = P15_56809; ({ const Value t114249[] = {({ const Value t114250[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t114250, uint32_t(5)); }), TX(119)}; invoke(t114248, NM(116), SITE(74972), t114249, uint32_t(2)); }); });
(void)({ const Value t114251 = P15_56809; ({ const Value t114252[] = {({ const Value t114253[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114253, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t114251, NM(116), SITE(74973), t114252, uint32_t(2)); }); });
(void)({ const Value t114254 = P15_56809; ({ const Value t114255[] = {({ const Value t114256[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t114256, uint32_t(3)); }), TX(59)}; invoke(t114254, NM(116), SITE(74974), t114255, uint32_t(2)); }); });
(void)({ const Value t114257 = P15_56809; ({ const Value t114258[] = {({ const Value t114259[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t114259, uint32_t(3)); }), TX(92)}; invoke(t114257, NM(116), SITE(74975), t114258, uint32_t(2)); }); });
(void)f131(P15_56809, 104.0, made(SHAPE(1426), {Value((-45.0))}));
return undefined;
}
// slim2 14553
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56930 = c[0]; Value x_56931 = c[1]; Value y_56932 = c[2]; Value t114824 = c[3]; if (t114824.undef()) t114824 = Value(34.0); Value r4_56933 = t114824; Value t114825 = c[4]; if (t114825.undef()) t114825 = TX(154); Value col_56934 = t114825; 
(void)({ const Value t114826 = P15_56930; ({ const Value t114827[] = {({ const Value t114828[] = {Value((num(x_56931) - 2.2)), y_56932, add(x_56931, Value(2.2)), add(y_56932, Value((2.0 * num(r4_56933)))), Value(2.0)}; call(G.bx3_445, undefined, t114828, uint32_t(5)); }), col_56934}; invoke(t114826, NM(116), SITE(75154), t114827, uint32_t(2)); }); });
return undefined;
}
// lid 14839
Value w8350(const Call& c) { (void)c;     Value P15_56981 = c[0]; 
(void)({ const Value t115183 = P15_56981; ({ const Value t115184[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115183, NM(116), SITE(75267), t115184, uint32_t(3)); }); });
return undefined;
}
// back 15577
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57136 = c[0]; 
Value d_57137 = ({ const Value t116119[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t116119, uint32_t(5)); });
(void)({ const Value t116120 = P15_57136; ({ const Value t116121[] = {d_57137, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t116120, NM(116), SITE(75641), t116121, uint32_t(2)); }); });
(void)({ const Value t116122 = P15_57136; ({ const Value t116123[] = {({ const Value t116124[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t116124, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116122, NM(116), SITE(75642), t116123, uint32_t(3)); }); });
{ double y_57138 = 74.0;
for (; (y_57138 < 204.0); (void)(y_57138 = (y_57138 + 14.0))) {
{
(void)({ const Value t116126 = P15_57136; ({ const Value t116127[] = {glue({TX(7222), Value(y_57138), TX(7223), Value(y_57138)}), Value(0.9), TX(70), Value(0.3)}; invoke(t116126, NM(117), SITE(75643), t116127, uint32_t(4)); }); });
(void)({ const Value t116128 = P15_57136; ({ const Value t116129[] = {glue({TX(7222), Value((y_57138 - 1.2)), TX(7223), Value((y_57138 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t116128, NM(117), SITE(75644), t116129, uint32_t(4)); }); });
}
} }
(void)({ const Value t116130 = P15_57136; ({ const Value t116131[] = {d_57137, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t116130, NM(127), SITE(75645), t116131, uint32_t(4)); }); });
(void)({ const Value t116132 = P15_57136; ({ const Value t116133[] = {d_57137, Value(1.2), TX(119), Value(0.8)}; invoke(t116132, NM(117), SITE(75646), t116133, uint32_t(4)); }); });
(void)({ const Value t116134 = P15_57136; ({ const Value t116135[] = {({ const Value t116136[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t116136, uint32_t(5)); }), TX(119)}; invoke(t116134, NM(116), SITE(75647), t116135, uint32_t(2)); }); });
(void)({ const Value t116137[] = {P15_57136, TX(60), ({ const Value t116138[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116138, uint32_t(5)); })}; call(G.strip_564, undefined, t116137, uint32_t(3)); });
(void)({ const Value t116139[] = {P15_57136, TX(143), ({ const Value t116140[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t116140, uint32_t(5)); })}; call(G.strip_564, undefined, t116139, uint32_t(3)); });
(void)({ const Value t116141 = P15_57136; ({ const Value t116142[] = {TX(287), ({ const Value t116143[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t116143, uint32_t(5)); })}; invoke(t116141, NM(133), SITE(75648), t116142, uint32_t(2)); }); });
(void)({ const Value t116144[] = {P15_57136, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7286, undefined, t116144, uint32_t(6)); });
(void)({ const Value t116145 = P15_57136; ({ const Value t116146[] = {TX(144), ({ const Value t116147[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t116147, uint32_t(5)); })}; invoke(t116145, NM(133), SITE(75649), t116146, uint32_t(2)); }); });
return undefined;
}
// function 15714
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57168 = c.fn->held_()[0]; const Value y_57169 = c.fn->held_()[1]; const Value h4_57170 = c.fn->held_()[2]; const Value P15_57167 = c.fn->held_()[3];   
{ double i_57172 = 0.0;
for (; (i_57172 < 60.0); (i_57172 = (i_57172 + 1.0))) {
{
double x_57173 = (((Jmod((i_57172 * 73.0), 199.0) / 100.0) - 1.0) * num(w_57168)); Value q2_57174 = add(y_57169, Value(((Jmod((i_57172 * 47.0), 97.0) / 97.0) * num(h4_57170)))); double e_57175 = (4.0 + (Jmod(i_57172, 5.0) * 2.2));
(void)({ const Value t116250 = P15_57167; ({ const Value t116251[] = {({ const Value t116252[] = {listed({Value((x_57173 - e_57175)), Value((num(q2_57174) - (e_57175 * 0.5))), Value(1.0)}), listed({Value((x_57173 + (e_57175 * 0.8))), Value((num(q2_57174) - (e_57175 * 0.6))), Value(1.0)}), listed({Value((x_57173 + e_57175)), add(q2_57174, Value((e_57175 * 0.3))), Value(2.0)}), listed({Value(x_57173), add(q2_57174, Value((e_57175 * 0.7))), Value(2.0)}), listed({Value((x_57173 - (e_57175 * 0.9))), add(q2_57174, Value((e_57175 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t116252, uint32_t(5)); }), (truthy(Jmod(i_57172, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t116250, NM(116), SITE(75677), t116251, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 15821
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57191 = c[0]; 
for (Walk t116367(listed({Value((-34.0)), Value(34.0)})); t116367.next();) { Value x_57193 = t116367.now();
{
(void)f142(P15_57191, x_57193, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116368 = P15_57191; ({ const Value t116369[] = {({ const Value t116370[] = {Value((num(x_57193) - 25.0)), Value(72.0), add(x_57193, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116370, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116368, NM(116), SITE(75714), t116369, uint32_t(2)); }); });
{ double i_57194 = 0.0;
for (; (i_57194 < 5.0); (i_57194 = (i_57194 + 1.0))) {
(void)({ const Value t116372 = P15_57191; ({ const Value t116373[] = {glue({TX(89), Value((num(x_57193) - 23.0)), TX(1), Value((80.0 + (i_57194 * 9.0))), TX(69), add(x_57193, Value(23.0)), TX(1), Value((80.0 + (i_57194 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116372, NM(117), SITE(75715), t116373, uint32_t(4)); }); });
} }
(void)({ const Value t116374 = P15_57191; ({ const Value t116375[] = {({ const Value t116376[] = {Value((num(x_57193) - 25.0)), Value(72.0), add(x_57193, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116376, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116374, NM(117), SITE(75716), t116375, uint32_t(4)); }); });
}
}
Value t_57192 = ({ const Value t116377[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116377, uint32_t(5)); });
(void)({ const Value t116378 = P15_57191; ({ const Value t116379[] = {t_57192, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116378, NM(116), SITE(75717), t116379, uint32_t(2)); }); });
(void)({ const Value t116380 = P15_57191; ({ const Value t116381[] = {t_57192, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116380, NM(127), SITE(75718), t116381, uint32_t(4)); }); });
for (Walk t116382(listed({Value((-20.0)), Value(18.0)})); t116382.next();) { Value x_57195 = t116382.now();
(void)({ const Value t116383 = P15_57191; ({ const Value t116384[] = {glue({TX(89), x_57195, TX(7234), add(x_57195, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116383, NM(117), SITE(75719), t116384, uint32_t(4)); }); });
}
(void)({ const Value t116385 = P15_57191; ({ const Value t116386[] = {t_57192, Value(0.6), TX(70), Value(0.7)}; invoke(t116385, NM(117), SITE(75720), t116386, uint32_t(4)); }); });
(void)({ const Value t116387[] = {P15_57191, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7283, undefined, t116387, uint32_t(5)); });
(void)({ const Value t116388 = P15_57191; ({ const Value t116389[] = {({ const Value t116390[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116390, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116388, NM(116), SITE(75721), t116389, uint32_t(3)); }); });
return undefined;
}
// back 15954
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57213 = c[0]; 
Value d_57214 = ({ const Value t116507[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116507, uint32_t(5)); });
(void)({ const Value t116508 = P15_57213; ({ const Value t116509[] = {d_57214, Value(0.7), TX(123), Value(0.8)}; invoke(t116508, NM(117), SITE(75752), t116509, uint32_t(4)); }); });
(void)({ const Value t116510 = P15_57213; ({ const Value t116511[] = {({ const Value t116512[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116512, uint32_t(5)); }), TX(119)}; invoke(t116510, NM(116), SITE(75753), t116511, uint32_t(2)); }); });
(void)({ const Value t116513[] = {P15_57213, TX(60), ({ const Value t116514[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116514, uint32_t(5)); })}; call(G.strip_564, undefined, t116513, uint32_t(3)); });
(void)({ const Value t116515[] = {P15_57213, TX(143), ({ const Value t116516[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116516, uint32_t(5)); })}; call(G.strip_564, undefined, t116515, uint32_t(3)); });
return undefined;
}
// function 16153
Value w8451(const Call& c) { (void)c;   const Value P15_57251 = c.fn->held_()[0];   
return f132(P15_57251, 98.0, 112.0, 90.0);
}
// draw 16435
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57329 = c[0]; 
(void)({ const Value t117159 = P15_57329; ({ const Value t117160[] = {({ const Value t117161[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t117161, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t117159, NM(117), SITE(75964), t117160, uint32_t(4)); }); });
(void)({ const Value t117162 = P15_57329; ({ const Value t117163[] = {({ const Value t117164[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117164, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t117162, NM(117), SITE(75965), t117163, uint32_t(4)); }); });
(void)({ const Value t117165 = P15_57329; ({ const Value t117166[] = {({ const Value t117167[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t117167, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t117165, NM(117), SITE(75966), t117166, uint32_t(4)); }); });
(void)({ const Value t117168 = P15_57329; ({ const Value t117169[] = {({ const Value t117170[] = {TX(7348)}; call(G.s_576, undefined, t117170, uint32_t(1)); }), TX(119)}; invoke(t117168, NM(129), SITE(75967), t117169, uint32_t(2)); }); });
(void)({ const Value t117171 = P15_57329; ({ const Value t117172[] = {({ const Value t117173[] = {TX(7349)}; call(G.s_576, undefined, t117173, uint32_t(1)); }), TX(152)}; invoke(t117171, NM(129), SITE(75968), t117172, uint32_t(2)); }); });
(void)({ const Value t117174 = P15_57329; ({ const Value t117175[] = {({ const Value t117176[] = {TX(7350)}; call(G.s_576, undefined, t117176, uint32_t(1)); }), TX(70)}; invoke(t117174, NM(129), SITE(75969), t117175, uint32_t(2)); }); });
(void)({ const Value t117177 = P15_57329; ({ const Value t117178[] = {({ const Value t117179[] = {TX(7351)}; call(G.s_576, undefined, t117179, uint32_t(1)); }), TX(152)}; invoke(t117177, NM(116), SITE(75970), t117178, uint32_t(2)); }); });
(void)({ const Value t117180 = P15_57329; ({ const Value t117181[] = {({ const Value t117182[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117182, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t117180, NM(116), SITE(75971), t117181, uint32_t(2)); }); });
(void)({ const Value t117183 = P15_57329; ({ const Value t117184[] = {({ const Value t117185[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117185, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t117183, NM(117), SITE(75972), t117184, uint32_t(4)); }); });
(void)({ const Value t117186 = P15_57329; ({ const Value t117187[] = {({ const Value t117188[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t117188, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t117186, NM(117), SITE(75973), t117187, uint32_t(4)); }); });
(void)({ const Value t117189 = P15_57329; ({ const Value t117190[] = {({ const Value t117191[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t117191, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t117189, NM(127), SITE(75974), t117190, uint32_t(4)); }); });
return undefined;
}
// seatOf 19990
Value w8593(const Call& c) { (void)c;     Value S44_58011 = c[0]; 
return made(SHAPE(1448), {listed({element(S44_58011, 0.0), element(S44_58011, 1.0)}), Value((-num(element(S44_58011, 2.0)))), Value(((-num(element(S44_58011, 2.0))) * 0.25)), (truthy(element(S44_58011, 3.0)) ? listed({Value((num(element(S44_58011, 3.0)) - 1.0)), add(element(S44_58011, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_58011, 0.0), Value(42.0)), add(element(S44_58011, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// function 20016
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58060 = c.fn->held_()[0]; const Value C7_58053 = c.fn->held_()[1]; const Value H7_58054 = c.fn->held_()[2];  Value d_58061 = c[0]; 
return listed({({ const Value t121672[] = {add(x_58060, d_58061), Value((num(C7_58053) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121672, uint32_t(3)); }), ({ const Value t121673[] = {add(x_58060, d_58061), Value((num(element(H7_58054, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121673, uint32_t(3)); })});
}
// function 24004
Value w8677(const Call& c) { (void)c;     Value v_58249 = c[0]; 
return ({ const Value t122084 = ({ const Value t122082 = Value(Jround(num(v_58249))); ({ const Value t122083[] = {Value(16.0)}; invoke(t122082, NM(1202), SITE(77884), t122083, uint32_t(1)); }); }); ({ const Value t122085[] = {Value(2.0), TX(10)}; invoke(t122084, NM(1203), SITE(77885), t122085, uint32_t(2)); }); });
}
// function 24039
Value w8694(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58283 = num(c.fn->held_()[0]);  Value q2_58285 = c[0]; 
return ({ Value t122199 = G.SUITS_723; element(t122199, Jmod(num(add(Value(n3_58283), q2_58285)), 5.0)); });
}
// function 24044
Value w8698(const Call& c) { (void)c;     Value z_58298 = c[0]; 
return ({ const Value t122211 = z_58298; ({ const Value t122212[] = {Value(2.0)}; invoke(t122211, NM(437), SITE(77949), t122212, uint32_t(1)); }); });
}
// function 24045
Value w8699(const Call& c) { (void)c;   const Value on14_58288 = c.fn->held_()[0]; const Value a2_58287 = c.fn->held_()[1]; const double ux_58292 = num(c.fn->held_()[2]); const double uy_58293 = num(c.fn->held_()[3]);  Value k_58299 = c[0]; 
return f277(glue({f8697(1.0, (num(k_58299) * 2.4), 1.6, a2_58287, ux_58292, uy_58293), TX(67), ({ double t122213 = (3.0 + (8.0 * num(on14_58288))); f8697(t122213, (num(k_58299) * 4.0), 1.4, a2_58287, ux_58292, uy_58293); })}));
}
// rear 25531
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58448 = c[0]; 
(void)({ const Value t122421 = P15_58448; ({ const Value t122422[] = {({ const Value t122423[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122423, uint32_t(4)); }), TX(70)}; invoke(t122421, NM(116), SITE(78008), t122422, uint32_t(2)); }); });
(void)({ const Value t122424 = P15_58448; ({ const Value t122425[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122424, NM(150), SITE(78009), t122425, uint32_t(3)); }); });
(void)({ const Value t122426[] = {P15_58448, ({ const Value t122427[] = {G.E41r_757}; call(G.half_737, undefined, t122427, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122426, uint32_t(6)); });
(void)({ const Value t122428 = P15_58448; ({ const Value t122429[] = {({ const Value t122430[] = {TX(8184)}; call(G.run2_740, undefined, t122430, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122428, NM(128), SITE(78010), t122429, uint32_t(4)); }); });
(void)({ const Value t122431 = P15_58448; ({ const Value t122432[] = {({ const Value t122433[] = {TX(8185)}; call(G.half_737, undefined, t122433, uint32_t(1)); }), TX(70)}; invoke(t122431, NM(116), SITE(78011), t122432, uint32_t(2)); }); });
(void)({ const Value t122434 = P15_58448; ({ const Value t122435[] = {({ const Value t122436[] = {TX(8186)}; call(G.half_737, undefined, t122436, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122434, NM(127), SITE(78012), t122435, uint32_t(4)); }); });
Value S44_58449 = ({ const Value t122437[] = {TX(8187)}; call(G.half_737, undefined, t122437, uint32_t(1)); });
(void)({ const Value t122438 = P15_58448; ({ const Value t122439[] = {({ const Value t122440[] = {TX(8188)}; call(G.half_737, undefined, t122440, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122438, NM(116), SITE(78013), t122439, uint32_t(3)); }); });
(void)({ const Value t122441 = P15_58448; ({ const Value t122442[] = {S44_58449}; invoke(t122441, NM(116), SITE(78014), t122442, uint32_t(1)); }); });
(void)({ const Value t122443 = P15_58448; ({ const Value t122444[] = {S44_58449, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1974), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122443, NM(127), SITE(78015), t122444, uint32_t(4)); }); });
(void)({ const Value t122445 = P15_58448; ({ const Value t122446[] = {({ const Value t122447[] = {TX(8189)}; call(G.arch_738, undefined, t122447, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122445, NM(117), SITE(78016), t122446, uint32_t(4)); }); });
(void)({ const Value t122448 = P15_58448; ({ const Value t122449[] = {({ const Value t122450[] = {TX(8190)}; call(G.run2_740, undefined, t122450, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122448, NM(128), SITE(78017), t122449, uint32_t(4)); }); });
(void)({ const Value t122451 = P15_58448; ({ const Value t122452[] = {({ const Value t122453[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122453, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122451, NM(116), SITE(78018), t122452, uint32_t(3)); }); });
(void)({ const Value t122454 = P15_58448; ({ const Value t122455[] = {TX(287), ({ const Value t122456[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122456, uint32_t(5)); }), TX(6947)}; invoke(t122454, NM(133), SITE(78019), t122455, uint32_t(3)); }); });
(void)({ const Value t122457 = P15_58448; ({ const Value t122458[] = {({ const Value t122459[] = {TX(8191)}; call(G.half_737, undefined, t122459, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122457, NM(127), SITE(78020), t122458, uint32_t(4)); }); });
(void)({ const Value t122460 = P15_58448; ({ const Value t122461[] = {({ const Value t122462[] = {TX(8192)}; call(G.arch_738, undefined, t122462, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122460, NM(117), SITE(78021), t122461, uint32_t(4)); }); });
(void)({ const Value t122463 = P15_58448; ({ const Value t122464[] = {({ const Value t122465[] = {TX(8193)}; call(G.run2_740, undefined, t122465, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122463, NM(128), SITE(78022), t122464, uint32_t(4)); }); });
(void)({ const Value t122466 = P15_58448; ({ const Value t122467[] = {({ const Value t122468[] = {TX(8194)}; call(G.run2_740, undefined, t122468, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122466, NM(128), SITE(78023), t122467, uint32_t(4)); }); });
Value H7_58450 = ({ const Value t122469[] = {TX(8195)}; call(G.half_737, undefined, t122469, uint32_t(1)); });
(void)({ const Value t122470 = P15_58448; ({ const Value t122471[] = {H7_58450, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t122470, NM(127), SITE(78024), t122471, uint32_t(4)); }); });
(void)({ const Value t122472 = P15_58448; ({ const Value t122473[] = {H7_58450, Value(0.35), TX(123), Value(0.35)}; invoke(t122472, NM(117), SITE(78025), t122473, uint32_t(4)); }); });
(void)({ const Value t122474 = P15_58448; ({ const Value t122475[] = {({ const Value t122476[] = {TX(8196)}; call(G.arch_738, undefined, t122476, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122474, NM(117), SITE(78026), t122475, uint32_t(4)); }); });
(void)({ const Value t122477 = P15_58448; ({ const Value t122478[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122477, NM(136), SITE(78027), t122478, uint32_t(4)); }); });
Value G23_58451 = ({ const Value t122479[] = {TX(8197)}; call(G.half_737, undefined, t122479, uint32_t(1)); });
(void)({ const Value t122480 = P15_58448; ({ const Value t122481[] = {G23_58451}; invoke(t122480, NM(116), SITE(78028), t122481, uint32_t(1)); }); });
(void)({ const Value t122482 = P15_58448; ({ const Value t122483[] = {G23_58451, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122482, NM(127), SITE(78029), t122483, uint32_t(4)); }); });
(void)({ const Value t122484 = P15_58448; ({ const Value t122485[] = {({ const Value t122486[] = {TX(8198)}; call(G.arch_738, undefined, t122486, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122484, NM(117), SITE(78030), t122485, uint32_t(4)); }); });
Value L5_58452 = TX(8199);
(void)({ const Value t122487 = P15_58448; ({ const Value t122488[] = {({ const Value t122489[] = {TX(8200)}; call(G.shut_739, undefined, t122489, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122487, NM(129), SITE(78031), t122488, uint32_t(2)); }); });
(void)({ const Value t122490 = P15_58448; ({ const Value t122491[] = {({ const Value t122492[] = {L5_58452}; call(G.shut_739, undefined, t122492, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122490, NM(129), SITE(78032), t122491, uint32_t(2)); }); });
(void)({ const Value t122493 = P15_58448; ({ const Value t122494[] = {({ const Value t122495[] = {L5_58452}; call(G.shut_739, undefined, t122495, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122493, NM(135), SITE(78033), t122494, uint32_t(4)); }); });
for (Walk t122496(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122496.next();) { Value y_58455 = t122496.now();
(void)({ const Value t122497 = P15_58448; ({ const Value t122498[] = {glue({TX(8201), y_58455, TX(8202)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122497, NM(128), SITE(78034), t122498, uint32_t(4)); }); });
}
(void)({ const Value t122499 = P15_58448; ({ const Value t122500[] = {TX(60), ({ const Value t122501[] = {TX(8203)}; call(G.shut_739, undefined, t122501, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122499, NM(133), SITE(78035), t122500, uint32_t(3)); }); });
(void)({ const Value t122502 = P15_58448; ({ const Value t122503[] = {TX(143), ({ const Value t122504[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122504, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122502, NM(133), SITE(78036), t122503, uint32_t(3)); }); });
(void)({ const Value t122505 = P15_58448; ({ const Value t122506[] = {({ const Value t122507[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122507, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122505, NM(128), SITE(78037), t122506, uint32_t(4)); }); });
(void)({ const Value t122508 = P15_58448; ({ const Value t122509[] = {({ const Value t122510[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122510, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122508, NM(128), SITE(78038), t122509, uint32_t(4)); }); });
(void)({ const Value t122511 = P15_58448; ({ const Value t122512[] = {({ const Value t122513[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122513, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122511, NM(128), SITE(78039), t122512, uint32_t(4)); }); });
(void)({ const Value t122514 = P15_58448; ({ const Value t122515[] = {({ const Value t122516[] = {TX(8204)}; call(G.shut_739, undefined, t122516, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122514, NM(129), SITE(78040), t122515, uint32_t(2)); }); });
(void)({ const Value t122517 = P15_58448; ({ const Value t122518[] = {({ const Value t122519[] = {L5_58452}; call(G.shut_739, undefined, t122519, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122517, NM(135), SITE(78041), t122518, uint32_t(4)); }); });
(void)({ const Value t122520 = P15_58448; ({ const Value t122521[] = {({ const Value t122522[] = {TX(8205)}; call(G.run2_740, undefined, t122522, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122520, NM(128), SITE(78042), t122521, uint32_t(4)); }); });
(void)({ const Value t122523 = P15_58448; ({ const Value t122524[] = {({ const Value t122525[] = {TX(8206)}; call(G.half_737, undefined, t122525, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122523, NM(127), SITE(78043), t122524, uint32_t(4)); }); });
(void)({ const Value t122526 = P15_58448; ({ const Value t122527[] = {({ const Value t122528[] = {TX(8207)}; call(G.half_737, undefined, t122528, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122526, NM(127), SITE(78044), t122527, uint32_t(4)); }); });
(void)({ const Value t122529 = P15_58448; ({ const Value t122530[] = {({ const Value t122531[] = {TX(8208)}; call(G.shut_739, undefined, t122531, uint32_t(1)); }), TX(70)}; invoke(t122529, NM(129), SITE(78045), t122530, uint32_t(2)); }); });
(void)({ const Value t122532 = P15_58448; ({ const Value t122533[] = {({ const Value t122534[] = {TX(8208)}; call(G.shut_739, undefined, t122534, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122532, NM(135), SITE(78046), t122533, uint32_t(4)); }); });
(void)({ const Value t122535 = P15_58448; ({ const Value t122536[] = {({ const Value t122537[] = {TX(8209)}; call(G.run2_740, undefined, t122537, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122535, NM(128), SITE(78047), t122536, uint32_t(4)); }); });
Value D11_58453 = ({ const Value t122538[] = {TX(8210)}; call(G.half_737, undefined, t122538, uint32_t(1)); });
(void)({ const Value t122539 = P15_58448; ({ const Value t122540[] = {D11_58453, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122539, NM(116), SITE(78048), t122540, uint32_t(2)); }); });
(void)({ const Value t122541 = P15_58448; ({ const Value t122542[] = {D11_58453, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122541, NM(127), SITE(78049), t122542, uint32_t(4)); }); });
(void)({ const Value t122543 = P15_58448; ({ const Value t122544[] = {({ const Value t122545[] = {TX(8211)}; call(G.arch_738, undefined, t122545, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122543, NM(117), SITE(78050), t122544, uint32_t(4)); }); });
(void)({ const Value t122546 = P15_58448; ({ const Value t122547[] = {({ const Value t122548[] = {TX(8212)}; call(G.half_737, undefined, t122548, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122546, NM(116), SITE(78051), t122547, uint32_t(2)); }); });
(void)({ const Value t122549 = P15_58448; ({ const Value t122550[] = {({ const Value t122551[] = {TX(8213)}; call(G.arch_738, undefined, t122551, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122549, NM(117), SITE(78052), t122550, uint32_t(4)); }); });
(void)({ const Value t122552 = P15_58448; ({ const Value t122553[] = {({ const Value t122554[] = {TX(8214)}; call(G.half_737, undefined, t122554, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122552, NM(127), SITE(78053), t122553, uint32_t(4)); }); });
Value T6_58454 = ({ const Value t122555[] = {TX(8215)}; call(G.half_737, undefined, t122555, uint32_t(1)); });
(void)({ const Value t122556 = P15_58448; ({ const Value t122557[] = {T6_58454, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122556, NM(116), SITE(78054), t122557, uint32_t(2)); }); });
(void)({ const Value t122558 = P15_58448; ({ const Value t122559[] = {T6_58454, Value(0.4), TX(70), Value(0.8)}; invoke(t122558, NM(117), SITE(78055), t122559, uint32_t(4)); }); });
(void)({ const Value t122560 = P15_58448; ({ const Value t122561[] = {({ const Value t122562[] = {TX(8216)}; call(G.half_737, undefined, t122562, uint32_t(1)); }), TX(70)}; invoke(t122560, NM(116), SITE(78056), t122561, uint32_t(2)); }); });
{ double y_58456 = 20.0;
for (; (y_58456 < 31.0); (void)(y_58456 = (y_58456 + 1.5))) {
(void)({ const Value t122564 = P15_58448; ({ const Value t122565[] = {glue({TX(89), ({ const Value t122566[] = {Value(((-16.4) - ((y_58456 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122566, uint32_t(1)); }), TX(1), Value(y_58456), TX(7341), ({ const Value t122567[] = {Value((16.4 + ((y_58456 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122567, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122564, NM(117), SITE(78057), t122565, uint32_t(4)); }); });
} }
{ double x_58457 = (-15.0);
for (; (x_58457 <= 15.0); (void)(x_58457 = (x_58457 + 1.9))) {
(void)({ const Value t122569 = P15_58448; ({ const Value t122570[] = {glue({TX(89), Value(x_58457), TX(8217)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122569, NM(117), SITE(78058), t122570, uint32_t(4)); }); });
} }
(void)({ const Value t122571 = P15_58448; ({ const Value t122572[] = {({ const Value t122573[] = {TX(8218)}; call(G.shut_739, undefined, t122573, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122571, NM(129), SITE(78059), t122572, uint32_t(2)); }); });
for (Walk t122574(listed({Value((-1.0)), Value(1.0)})); t122574.next();) { Value s2_58458 = t122574.now();
{
(void)({ const Value t122575 = P15_58448; ({ const Value t122576[] = {({ const Value t122577[] = {Value((num(s2_58458) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122577, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122575, NM(116), SITE(78060), t122576, uint32_t(3)); }); });
(void)({ const Value t122578 = P15_58448; ({ const Value t122579[] = {Value((num(s2_58458) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122578, NM(153), SITE(78061), t122579, uint32_t(5)); }); });
(void)({ const Value t122580 = P15_58448; ({ const Value t122581[] = {({ const Value t122582[] = {Value((num(s2_58458) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122582, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122580, NM(117), SITE(78062), t122581, uint32_t(4)); }); });
}
}
(void)({ const Value t122583 = P15_58448; ({ const Value t122584[] = {({ const Value t122585[] = {TX(8219)}; call(G.run2_740, undefined, t122585, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122583, NM(128), SITE(78063), t122584, uint32_t(4)); }); });
return undefined;
}
// bonnet 26276
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58583 = c[0]; 
Value b_58584 = ({ const Value t124067[] = {TX(8503)}; call(G.shut_739, undefined, t124067, uint32_t(1)); });
(void)({ const Value t124068 = P15_58583; ({ const Value t124069[] = {b_58584, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124068, NM(127), SITE(78552), t124069, uint32_t(4)); }); });
(void)({ const Value t124070 = P15_58583; ({ const Value t124071[] = {({ const Value t124072[] = {TX(8504)}; call(G.run2_740, undefined, t124072, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124070, NM(117), SITE(78553), t124071, uint32_t(4)); }); });
(void)({ const Value t124073 = P15_58583; ({ const Value t124074[] = {({ const Value t124075[] = {TX(8505)}; call(G.run2_740, undefined, t124075, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124073, NM(117), SITE(78554), t124074, uint32_t(4)); }); });
(void)({ const Value t124076 = P15_58583; ({ const Value t124077[] = {({ const Value t124078[] = {TX(8506)}; call(G.run2_740, undefined, t124078, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124076, NM(117), SITE(78555), t124077, uint32_t(4)); }); });
(void)({ const Value t124079 = P15_58583; ({ const Value t124080[] = {({ const Value t124081[] = {TX(8507)}; call(G.run2_740, undefined, t124081, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124079, NM(117), SITE(78556), t124080, uint32_t(4)); }); });
return undefined;
}
// dash 27309
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58757 = c[0]; 
(void)({ const Value t126105 = P15_58757; ({ const Value t126106[] = {({ const Value t126107[] = {TX(8878)}; call(G.run2_740, undefined, t126107, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126105, NM(128), SITE(79228), t126106, uint32_t(4)); }); });
Value h4_58758 = ({ const Value t126108[] = {TX(8879)}; call(G.shut_739, undefined, t126108, uint32_t(1)); });
(void)({ const Value t126109 = P15_58757; ({ const Value t126110[] = {h4_58758, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t126109, NM(116), SITE(79229), t126110, uint32_t(2)); }); });
(void)({ const Value t126111 = P15_58757; ({ const Value t126112[] = {h4_58758, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t126111, NM(127), SITE(79230), t126112, uint32_t(4)); }); });
(void)({ const Value t126113 = P15_58757; ({ const Value t126114[] = {h4_58758, Value(0.5), TX(70), Value(0.8)}; invoke(t126113, NM(117), SITE(79231), t126114, uint32_t(4)); }); });
(void)({ const Value t126115 = P15_58757; ({ const Value t126116[] = {({ const Value t126117[] = {TX(8880)}; call(G.shut_739, undefined, t126117, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t126115, NM(116), SITE(79232), t126116, uint32_t(2)); }); });
Value y_58759 = ({ const Value t126118[] = {TX(8881)}; call(G.half_737, undefined, t126118, uint32_t(1)); });
(void)({ const Value t126119 = P15_58757; ({ const Value t126120[] = {y_58759, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t126119, NM(116), SITE(79233), t126120, uint32_t(2)); }); });
(void)({ const Value t126121 = P15_58757; ({ const Value t126122[] = {y_58759, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126121, NM(127), SITE(79234), t126122, uint32_t(4)); }); });
(void)({ const Value t126123 = P15_58757; ({ const Value t126124[] = {y_58759, Value(0.4), TX(70), Value(0.8)}; invoke(t126123, NM(117), SITE(79235), t126124, uint32_t(4)); }); });
(void)({ const Value t126125 = P15_58757; ({ const Value t126126[] = {({ const Value t126127[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t126127, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t126125, NM(129), SITE(79236), t126126, uint32_t(2)); }); });
(void)({ const Value t126128 = P15_58757; ({ const Value t126129[] = {({ const Value t126130[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t126130, uint32_t(3)); }), TX(59)}; invoke(t126128, NM(129), SITE(79237), t126129, uint32_t(2)); }); });
(void)({ const Value t126131 = P15_58757; ({ const Value t126132[] = {({ const Value t126133[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t126133, uint32_t(3)); }), TX(128)}; invoke(t126131, NM(116), SITE(79238), t126132, uint32_t(2)); }); });
(void)({ const Value t126134 = P15_58757; ({ const Value t126135[] = {({ const Value t126136[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t126136, uint32_t(3)); }), TX(70)}; invoke(t126134, NM(116), SITE(79239), t126135, uint32_t(2)); }); });
(void)({ const Value t126137 = P15_58757; ({ const Value t126138[] = {({ const Value t126139[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t126139, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t126137, NM(129), SITE(79240), t126138, uint32_t(2)); }); });
Value t_58760 = ({ const Value t126140[] = {TX(8882)}; call(G.half_737, undefined, t126140, uint32_t(1)); });
(void)({ const Value t126141 = P15_58757; ({ const Value t126142[] = {t_58760}; invoke(t126141, NM(116), SITE(79241), t126142, uint32_t(1)); }); });
(void)({ const Value t126143 = P15_58757; ({ const Value t126144[] = {t_58760, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t126143, NM(127), SITE(79242), t126144, uint32_t(4)); }); });
(void)({ const Value t126145 = P15_58757; ({ const Value t126146[] = {t_58760, Value(0.45), TX(123), Value(0.7)}; invoke(t126145, NM(117), SITE(79243), t126146, uint32_t(4)); }); });
return undefined;
}
// vent3 28287
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59028 = c[0]; Value x_59029 = c[1]; Value y_59030 = c[2]; Value r4_59031 = c[3]; Value t126993 = c[4]; if (t126993.undef()) t126993 = TX(119); Value rim4_59032 = t126993; 
(void)({ const Value t126994 = P15_59028; ({ const Value t126995[] = {({ const Value t126996[] = {x_59029, y_59030, r4_59031}; call(G.ell_805, undefined, t126996, uint32_t(3)); }), TX(70)}; invoke(t126994, NM(116), SITE(79563), t126995, uint32_t(2)); }); });
(void)({ const Value t126997 = P15_59028; ({ const Value t126998[] = {({ const Value t126999[] = {x_59029, y_59030, r4_59031}; call(G.ell_805, undefined, t126999, uint32_t(3)); }), Value(1.0), rim4_59032, Value(1.0)}; invoke(t126997, NM(117), SITE(79564), t126998, uint32_t(4)); }); });
for (Walk t127000(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t127000.next();) { Value q2_59033 = t127000.now();
(void)({ const Value t127001 = P15_59028; ({ const Value t127002[] = {glue({TX(89), Value(((num(x_59029) - (num(r4_59031) * std::sqrt((1.0 - (num(q2_59033) * num(q2_59033)))))) + 0.8)), TX(1), add(y_59030, Value((num(q2_59033) * num(r4_59031)))), TX(69), Value((num(add(x_59029, Value((num(r4_59031) * std::sqrt((1.0 - (num(q2_59033) * num(q2_59033)))))))) - 0.8)), TX(1), add(y_59030, Value((num(q2_59033) * num(r4_59031))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t127001, NM(117), SITE(79565), t127002, uint32_t(4)); }); });
}
(void)({ const Value t127003 = P15_59028; ({ const Value t127004[] = {glue({TX(89), x_59029, TX(1), Value(((num(y_59030) - num(r4_59031)) + 1.0)), TX(2727), Value(((2.0 * num(r4_59031)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t127003, NM(117), SITE(79566), t127004, uint32_t(4)); }); });
return undefined;
}
// function 29104
Value w8894(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59188 = c.fn->held_()[0]; const double c2_59190 = num(c.fn->held_()[1]); const double s2_59191 = num(c.fn->held_()[2]);  const Value t128363 = listOf(c[0]); Value r4_59196 = element(t128363, 0.0); Value q2_59197 = element(t128363, 1.0); 
return ({ const Value t128364 = P15_59188; ({ const Value t128365[] = {({ Arr* t128366 = array(2); spread(t128366, ({ const Value t128369 = ({ const Value t128367 = f8893(r4_59196, 0.0, c2_59190, s2_59191); ({ const Value t128368[] = {TX(1)}; invoke(t128367, NM(20), SITE(80115), t128368, uint32_t(1)); }); }); ({ const Value t128370[] = {global(NM(305), SITE(80116))}; invoke(t128369, NM(16), SITE(80117), t128370, uint32_t(1)); }); })); t128366->push(q2_59197); const Value t128366r = call(G.ell_805, undefined, t128366->a, uint32_t(t128366->n)); keep(t128366); t128366r; }), TX(70)}; invoke(t128364, NM(116), SITE(80118), t128365, uint32_t(2)); }); });
}
// draw 29240
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59221 = c[0]; 
Value o_59222 = ({ const Value t128565[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128565, uint32_t(3)); });
(void)({ const Value t128566 = P15_59221; ({ const Value t128567[] = {o_59222, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128566, NM(117), SITE(80198), t128567, uint32_t(4)); }); });
(void)({ const Value t128568 = P15_59221; ({ const Value t128569[] = {({ const Value t128570[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128570, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128568, NM(117), SITE(80199), t128569, uint32_t(4)); }); });
Value H7_59223 = TX(9350);
(void)({ const Value t128571 = P15_59221; ({ const Value t128572[] = {H7_59223, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128571, NM(116), SITE(80200), t128572, uint32_t(2)); }); });
(void)({ const Value t128573 = P15_59221; ({ const Value t128574[] = {H7_59223, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128573, NM(127), SITE(80201), t128574, uint32_t(4)); }); });
(void)({ const Value t128575 = P15_59221; ({ const Value t128576[] = {H7_59223, Value(0.4), TX(70), Value(0.7)}; invoke(t128575, NM(117), SITE(80202), t128576, uint32_t(4)); }); });
(void)({ const Value t128577 = P15_59221; ({ const Value t128578[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128577, NM(116), SITE(80203), t128578, uint32_t(3)); }); });
(void)({ const Value t128579 = P15_59221; ({ const Value t128580[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128579, NM(128), SITE(80204), t128580, uint32_t(4)); }); });
(void)({ const Value t128581 = P15_59221; ({ const Value t128582[] = {({ const Value t128583[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128583, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128581, NM(116), SITE(80205), t128582, uint32_t(2)); }); });
(void)({ const Value t128584 = P15_59221; ({ const Value t128585[] = {({ const Value t128586[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128586, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128584, NM(117), SITE(80206), t128585, uint32_t(4)); }); });
return undefined;
}
// bonnet 31445
Value w8996(const Call& c) { (void)c;     Value P15_59792 = c[0]; 
Value d_59793 = TX(10106);
(void)({ const Value t132400 = P15_59792; ({ const Value t132401[] = {d_59793, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132400, NM(127), SITE(81697), t132401, uint32_t(4)); }); });
(void)({ const Value t132402 = P15_59792; ({ const Value t132403[] = {d_59793, Value(0.35), TX(123), Value(0.6)}; invoke(t132402, NM(117), SITE(81698), t132403, uint32_t(4)); }); });
(void)({ const Value t132404 = P15_59792; ({ const Value t132405[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132404, NM(117), SITE(81699), t132405, uint32_t(4)); }); });
(void)({ const Value t132406 = P15_59792; ({ const Value t132407[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132406, NM(117), SITE(81700), t132407, uint32_t(4)); }); });
return undefined;
}
// clear 37667
Value w9385(const Call& c) { (void)c;     Value l_61867 = c[0]; Value X_61868 = c[1]; Value r4_61869 = c[2]; 
return Value(!truthy(({ const Value t142392 = l_61867; ({ const Value t142393[] = {Value(function(w9386, "", 1, {X_61868, r4_61869}, 2))}; invoke(t142392, NM(73), SITE(85571), t142393, uint32_t(1)); }); })));
}
// kids 38351
Value w9409(const Call& c) { (void)c;     Value K2_61966 = c[0]; Value i_61967 = c[1]; Value o_61968 = c[2]; 
return ({ Obj* t142549 = object(3); copyInto(t142549, ({ const Value t142550 = K2_61966; ({ const Value t142551[] = {i_61967}; invoke(t142550, NM(578), SITE(85692), t142551, uint32_t(1)); }); })); t142549->put(NM(152), Value(0.7)); copyInto(t142549, o_61968); Value{t142549}; });
}
// apse 39941
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62619 = c[0]; Value a2_62620 = c[1]; Value w_62621 = c[2]; Value h4_62622 = c[3]; Value q2_62623 = c[4]; Value roof6_62624 = c[5]; Value s2_62625 = c[6]; 
(void)({ const Value t143947 = P15_62619; ({ const Value t143948[] = {a2_62620, Value((-2.0)), w_62621, add(h4_62622, Value(2.0)), q2_62623}; invoke(t143947, NM(496), SITE(86726), t143948, uint32_t(5)); }); });
(void)({ const Value t143949 = P15_62619; ({ const Value t143950[] = {listed({listed({Value((num(a2_62620) - 0.4)), Value((num(h4_62622) - 0.2))}), listed({add(a2_62620, Value((num(w_62621) * 0.2))), add(h4_62622, Value((num(w_62621) * 0.26)))}), listed({add(a2_62620, Value((num(w_62621) / 2.0))), add(h4_62622, Value((num(w_62621) * 0.36)))}), listed({add(a2_62620, Value((num(w_62621) * 0.8))), add(h4_62622, Value((num(w_62621) * 0.26)))}), listed({add(add(a2_62620, w_62621), Value(0.4)), Value((num(h4_62622) - 0.2))})}), ({ const Value t143951 = P15_62619; ({ const Value t143952[] = {roof6_62624}; invoke(t143951, NM(491), SITE(86727), t143952, uint32_t(1)); }); })}; invoke(t143949, NM(487), SITE(86728), t143950, uint32_t(2)); }); });
(void)({ const Value t143953[] = {P15_62619, add(a2_62620, Value((num(w_62621) * 0.2))), Value((num(h4_62622) * 0.42)), Value(2.0), Value((num(w_62621) * 0.36)), Value((num(w_62621) * 0.18)), Value((num(h4_62622) * 0.36)), s2_62625}; call(G.win_1128, undefined, t143953, uint32_t(8)); });
return undefined;
}
// function 40320
Value w9566(const Call& c) { (void)c;   const double k_62794 = num(c.fn->held_()[0]);  Value e_62800 = c[0]; 
return Value((num(e_62800) * Jmin(1.1, (0.3 + (0.72 * k_62794)))));
}
// r 40520
Value w9590(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62887 = c.fn->held_()[0]; const Value e_62889 = c.fn->held_()[1];  Value q2_62891 = c[0]; 
return ({ const Value t144710[] = {get(i_62887, NM(516), SITE(87156)), e_62889, q2_62891}; call(G.hash_268, undefined, t144710, uint32_t(3)); });
}
// familyOf 41122
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value i_63172 = c[0]; 
bool alp2_63173 = (equal(get(i_63172, NM(623), SITE(87574)), TX(11659)) || equal(get(i_63172, NM(623), SITE(87575)), TX(594))); bool slate_63174 = (equal(get(i_63172, NM(623), SITE(87576)), TX(11660)) || equal(get(i_63172, NM(623), SITE(87577)), TX(11661)));
return made(SHAPE(1531), {Value(alp2_63173), (truthy(({ const Value t145369 = G.LOWLAND_1217; ({ const Value t145370[] = {get(i_63172, NM(623), SITE(87578))}; invoke(t145369, NM(84), SITE(87579), t145370, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63174 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63173 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145371 = G.LOWLAND_1217; ({ const Value t145372[] = {get(i_63172, NM(623), SITE(87580))}; invoke(t145371, NM(84), SITE(87581), t145372, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63173 ? 7.7 : 10.3))});
}
// n 41653
Value w9748(const Call& c) { (void)c;     Value r4_63547 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t146429[] = {Value(4.0)}; call(r4_63547, undefined, t146429, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// camp 43396
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64353 = c[0]; Value q2_64354 = c[1]; Value T6_64355 = c[2]; 
const Value t148854 = K2_64353; needObject(t148854); Value c2_64356 = get(t148854, NM(186), SITE(90019)); Value css12_64357 = get(t148854, NM(479), SITE(90020)); Value L5_64358 = get(t148854, NM(207), SITE(90021)); const Value t148855 = T6_64355; needObject(t148855); Value x_64359 = get(t148855, NM(7), SITE(90022)); Value y_64360 = get(t148855, NM(8), SITE(90023)); Value m3_64361 = get(t148855, NM(302), SITE(90024));
for (Walk t148856(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t148856.next();) { const Value t148857 = listOf(t148856.now()); Value e_64362 = element(t148857, 0.0); Value a2_64363 = element(t148857, 1.0);
{
Value X_64364 = add(x_64359, Value((num(e_64362) * num(m3_64361))));
(void)({ const Value t148858 = c2_64356; invoke(t148858, NM(119), SITE(90025), nullptr, uint32_t(0)); });
(void)({ const Value t148859 = c2_64356; ({ const Value t148860[] = {Value((num(X_64364) - (1.8 * num(m3_64361)))), y_64360}; invoke(t148859, NM(326), SITE(90026), t148860, uint32_t(2)); }); });
(void)({ const Value t148861 = c2_64356; ({ const Value t148862[] = {X_64364, Value((num(y_64360) - (2.6 * num(m3_64361)))), add(X_64364, Value((1.8 * num(m3_64361)))), y_64360}; invoke(t148861, NM(327), SITE(90027), t148862, uint32_t(4)); }); });
(void)({ const Value t148863 = c2_64356; invoke(t148863, NM(277), SITE(90028), nullptr, uint32_t(0)); });
(void)({ const Value t148877 = (truthy(e_64362) ? ({ const Value t148864 = T6_64355; ({ const Value t148865[] = {a2_64363}; invoke(t148864, NM(204), SITE(90029), t148865, uint32_t(1)); }); }) : ({ const Value t148866[] = {({ const Value t148867 = K2_64353; ({ const Value t148868[] = {({ const Value t148869 = L5_64358; ({ const Value t148870[] = {a2_64363}; invoke(t148869, NM(193), SITE(90030), t148870, uint32_t(1)); }); }), G.WARM6_1283, Value((0.5 * num(({ const Value t148871 = L5_64358; ({ const Value t148872[] = {({ const Value t148873 = T6_64355; ({ const Value t148874[] = {Value(20.0)}; invoke(t148873, NM(61), SITE(90031), t148874, uint32_t(1)); }); }), ({ const Value t148875 = T6_64355; ({ const Value t148876[] = {Value(21.0)}; invoke(t148875, NM(61), SITE(90032), t148876, uint32_t(1)); }); })}; invoke(t148871, NM(154), SITE(90033), t148872, uint32_t(2)); }); }))))}; invoke(t148867, NM(480), SITE(90034), t148868, uint32_t(3)); }); })}; call(css12_64357, undefined, t148866, uint32_t(1)); })); set(c2_64356, NM(27), t148877, SITE(90035)); t148877; });
(void)({ const Value t148878 = c2_64356; invoke(t148878, NM(204), SITE(90036), nullptr, uint32_t(0)); });
(void)({ const Value t148879 = get(T6_64355, NM(190), SITE(90037)); set(c2_64356, NM(289), t148879, SITE(90038)); t148879; });
(void)({ const double t148880 = 0.9; set(c2_64356, NM(290), Value(t148880), SITE(90039)); t148880; });
(void)({ const Value t148881 = c2_64356; invoke(t148881, NM(291), SITE(90040), nullptr, uint32_t(0)); });
(void)({ const Value t148882 = c2_64356; invoke(t148882, NM(119), SITE(90041), nullptr, uint32_t(0)); });
(void)({ const Value t148883 = c2_64356; ({ const Value t148884[] = {add(X_64364, Value((0.2 * num(m3_64361)))), Value((num(y_64360) - (1.3 * num(m3_64361))))}; invoke(t148883, NM(326), SITE(90042), t148884, uint32_t(2)); }); });
(void)({ const Value t148885 = c2_64356; ({ const Value t148886[] = {Value((num(X_64364) - (0.3 * num(m3_64361)))), y_64360}; invoke(t148885, NM(276), SITE(90043), t148886, uint32_t(2)); }); });
(void)({ const Value t148887 = c2_64356; ({ const Value t148888[] = {add(X_64364, Value((0.2 * num(m3_64361)))), Value((num(y_64360) - (1.3 * num(m3_64361))))}; invoke(t148887, NM(326), SITE(90044), t148888, uint32_t(2)); }); });
(void)({ const Value t148889 = c2_64356; ({ const Value t148890[] = {add(X_64364, Value((0.7 * num(m3_64361)))), y_64360}; invoke(t148889, NM(276), SITE(90045), t148890, uint32_t(2)); }); });
(void)({ const Value t148891 = c2_64356; invoke(t148891, NM(291), SITE(90046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148892 = K2_64353; ({ const Value t148893[] = {add(get(q2_64354, NM(103), SITE(90047)), Value(2.6)), get(q2_64354, NM(522), SITE(90048)), ({ Obj* t148894 = object(3); copyInto(t148894, ({ const Value t148895 = K2_64353; ({ const Value t148896[] = {get(q2_64354, NM(532), SITE(90049))}; invoke(t148895, NM(578), SITE(90050), t148896, uint32_t(1)); }); })); t148894->put(NM(361), TX(1324)); t148894->put(NM(818), TX(2173)); Value{t148894}; })}; invoke(t148892, NM(579), SITE(90051), t148893, uint32_t(3)); }); });
(void)({ const Value t148897 = K2_64353; ({ const Value t148898[] = {add(get(q2_64354, NM(103), SITE(90052)), Value(4.2)), get(q2_64354, NM(522), SITE(90053)), ({ Obj* t148899 = object(4); copyInto(t148899, ({ const Value t148900 = K2_64353; ({ const Value t148901[] = {add(get(q2_64354, NM(532), SITE(90054)), Value(1.0))}; invoke(t148900, NM(578), SITE(90055), t148901, uint32_t(1)); }); })); t148899->put(NM(361), TX(1324)); t148899->put(NM(818), TX(2173)); t148899->put(NM(370), Value((-1.0))); Value{t148899}; })}; invoke(t148897, NM(579), SITE(90056), t148898, uint32_t(3)); }); });
if (less(get(L5_64358, NM(65), SITE(90057)), Value(0.01), 1)) {
{
Value X_64365 = add(x_64359, Value((3.5 * num(m3_64361))));
(void)({ const Value t148905 = ({ const Value t148902[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t148903 = L5_64358; ({ const Value t148904[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148903, NM(220), SITE(90058), t148904, uint32_t(4)); }); }))))}; call(css12_64357, undefined, t148902, uint32_t(2)); }); set(c2_64356, NM(27), t148905, SITE(90059)); t148905; });
(void)({ const Value t148906 = c2_64356; invoke(t148906, NM(119), SITE(90060), nullptr, uint32_t(0)); });
(void)({ const Value t148907 = c2_64356; ({ const Value t148908[] = {Value((num(X_64365) - (0.25 * num(m3_64361)))), y_64360}; invoke(t148907, NM(326), SITE(90061), t148908, uint32_t(2)); }); });
(void)({ const Value t148909 = c2_64356; ({ const Value t148910[] = {add(X_64365, Value(({ double t148911 = (0.05 * num(m3_64361)); (t148911 * std::sin((num(get(K2_64353, NM(507), SITE(90062))) * 9.0))); }))), Value((num(y_64360) - ((0.6 + (0.14 * std::sin((num(get(K2_64353, NM(507), SITE(90063))) * 13.0)))) * num(m3_64361))))}; invoke(t148909, NM(276), SITE(90064), t148910, uint32_t(2)); }); });
(void)({ const Value t148912 = c2_64356; ({ const Value t148913[] = {add(X_64365, Value((0.25 * num(m3_64361)))), y_64360}; invoke(t148912, NM(276), SITE(90065), t148913, uint32_t(2)); }); });
(void)({ const Value t148914 = c2_64356; invoke(t148914, NM(204), SITE(90066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43682
Value w9882(const Call& c) { (void)c;   const Value a2_64371 = c.fn->held_()[0];  const Value t148950 = listOf(c[0]); Value x_64385 = element(t148950, 0.0); Value b_64386 = element(t148950, 1.0); 
return listed({add(a2_64371, Value(((num(x_64385) - num(a2_64371)) * 0.35))), b_64386});
}
// hull3 43694
Value w9884(const Call& c) { (void)c;     Value P15_64395 = c[0]; Value len3_64396 = c[1]; Value up6_64397 = c[2]; Value col_64398 = c[3]; Value low9_64399 = c[4]; 
double h4_64400 = (num(len3_64396) / 2.0);
(void)({ const Value t148959 = P15_64395; ({ const Value t148960[] = {listed({listed({Value((-h4_64400)), Value(0.0)}), listed({Value(((-h4_64400) - (num(len3_64396) * 0.004))), up6_64397}), listed({Value((h4_64400 - (num(len3_64396) * 0.03))), Value((num(up6_64397) * 1.02))}), listed({Value((h4_64400 + (num(len3_64396) * 0.02))), Value((num(up6_64397) * 1.25))}), listed({Value((h4_64400 - (num(len3_64396) * 0.035))), Value(0.0)})}), col_64398}; invoke(t148959, NM(487), SITE(90087), t148960, uint32_t(2)); }); });
if (truthy(low9_64399)) {
(void)({ const Value t148961 = P15_64395; ({ const Value t148962[] = {listed({listed({Value((-h4_64400)), Value(0.0)}), listed({Value((-h4_64400)), Value((num(up6_64397) * 0.16))}), listed({Value((h4_64400 - (num(len3_64396) * 0.03))), Value((num(up6_64397) * 0.16))}), listed({Value((h4_64400 - (num(len3_64396) * 0.035))), Value(0.0)})}), low9_64399, Value(false)}; invoke(t148961, NM(487), SITE(90088), t148962, uint32_t(3)); }); });
}
return undefined;
}
// sandstone 44963
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value X_65161 = c[0]; Value z_65162 = c[1]; Value base11_65163 = c[2]; Value k_65164 = c[3]; Value sd_65165 = c[4]; Value w_65166 = c[5]; 
Value V5_65167 = get(G.LEVEL2_1328, NM(2925), SITE(91466)); Value B14_65168 = ({ const Value t151311[] = {w_65166, X_65161}; call(G.far3_1114, undefined, t151311, uint32_t(2)); }); Value R6_65169 = ({ const Value t151312[] = {sd_65165, add(Value(1430.0), k_65164), Value((num(X_65161) / ((num(z_65162) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151312, uint32_t(3)); }); Value q2_65170 = ({ const Value t151313[] = {sd_65165, add(Value(1440.0), k_65164), Value((num(X_65161) / ((num(z_65162) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151313, uint32_t(3)); });
if (less(z_65162, Value(62.0), 0)) {
return Value(({ double t151315 = ({ Value t151314 = add(V5_65167, Value(2.0)); Jmax(num(t151314), (num(base11_65163) - 5.0)); }); (t151315 + (0.4 * num(q2_65170))); }));
}
if (less(z_65162, Value(80.0), 0)) {
return Value(({ double t151317 = ({ Value t151316 = add(V5_65167, Value(1.6)); Jmax(num(t151316), (num(base11_65163) - 7.0)); }); (t151317 + (0.4 * num(q2_65170))); }));
}
if ((less(z_65162, Value(262.0), 0) && less(z_65162, B14_65168, 0))) {
return Value((num(V5_65167) - 4.0));
}
if (less(z_65162, Value(400.0), 0)) {
return ({ Value t151318 = add(V5_65167, Value(4.0)); add(t151318, Value((2.0 * num(q2_65170)))); });
}
if (less(z_65162, Value(700.0), 0)) {
return ({ Value t151320 = ({ Value t151319 = add(V5_65167, Value(15.0)); add(t151319, Value((9.0 * num(add(R6_65169, Value(0.5)))))); }); add(t151320, Value((3.0 * num(q2_65170)))); });
}
Value M7_65171 = ({ const Value t151321[] = {sd_65165, X_65161, z_65162}; call(G.mesa_1331, undefined, t151321, uint32_t(3)); });
if (less(z_65162, Value(1200.0), 0)) {
return ({ Value t151324 = ({ Value t151323 = ({ Value t151322 = add(V5_65167, Value(44.0)); add(t151322, Value((18.0 * num(R6_65169)))); }); add(t151323, Value((116.0 * num(M7_65171)))); }); add(t151324, Value((7.0 * num(q2_65170)))); });
}
if (less(z_65162, Value(2400.0), 0)) {
return ({ Value t151327 = ({ Value t151326 = ({ Value t151325 = add(V5_65167, Value(105.0)); add(t151325, Value((26.0 * num(R6_65169)))); }); add(t151326, Value((100.0 * num(M7_65171)))); }); add(t151327, Value((6.0 * num(q2_65170)))); });
}
return ({ Value t151330 = ({ Value t151329 = ({ Value t151328 = add(V5_65167, Value(190.0)); add(t151328, Value((30.0 * num(R6_65169)))); }); add(t151329, Value((((less(z_65162, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65171)) * num(M7_65171)))); }); add(t151330, Value((7.0 * num(q2_65170)))); });
}
// quay 45288
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65404 = c[0]; Value l_65405 = c[1]; Value T6_65406 = c[2]; 
Value P15_65407 = f419(K2_65404, made(SHAPE(76), {get(element(l_65405, 0.0), NM(7), SITE(91791)), get(element(l_65405, 0.0), NM(8), SITE(91792)), get(T6_65406, NM(302), SITE(91793)), ({ const Value t151833[] = {K2_65404, get(T6_65406, NM(522), SITE(91794))}; call(G.near22_1344, undefined, t151833, uint32_t(2)); }), get(T6_65406, NM(190), SITE(91795)), get(T6_65406, NM(61), SITE(91796))}), undefined);
double a2_65408 = ({ get(element(l_65405, 0.0), NM(7), SITE(91797)); (0.0); }); double w_65409 = ({ double t151837 = ({ Value t151836 = get(({ const Value t151834 = l_65405; ({ const Value t151835[] = {Value((-1.0))}; invoke(t151834, NM(81), SITE(91798), t151835, uint32_t(1)); }); }), NM(7), SITE(91799)); (num(t151836) - num(get(element(l_65405, 0.0), NM(7), SITE(91800)))); }); (t151837 / num(get(T6_65406, NM(302), SITE(91801)))); });
(void)({ a2_65408; undefined; });
(void)({ const Value t151838 = P15_65407; ({ const Value t151839[] = {({ Arr* t151840 = array(3); t151840->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65409), Value(1.0)})})); t151840->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65409), Value(0.55)})})); spread(t151840, ({ const Value t151841 = l_65405; ({ const Value t151842[] = {Value(function(w10007, "", 1, {l_65405, T6_65406}, 2))}; invoke(t151841, NM(16), SITE(91802), t151842, uint32_t(1)); }); })); Value{t151840}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t151838, NM(210), SITE(91803), t151839, uint32_t(3)); }); });
for (Walk t151843(l_65405); t151843.next();) { Value p_65411 = t151843.now();
if ((Jmod(num(get(p_65411, NM(532), SITE(91804))), 6.0) == 2.0)) {
{
double u_65412 = ({ double t151845 = ({ Value t151844 = get(p_65411, NM(7), SITE(91805)); (num(t151844) - num(get(element(l_65405, 0.0), NM(7), SITE(91806)))); }); (t151845 / num(get(T6_65406, NM(302), SITE(91807)))); });
(void)({ const Value t151846 = P15_65407; ({ const Value t151847[] = {listed({listed({listed({Value(u_65412), Value(0.0)}), listed({Value(u_65412), Value(6.0)})}), listed({listed({Value(u_65412), Value(6.0)}), listed({Value((u_65412 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t151846, NM(210), SITE(91808), t151847, uint32_t(3)); }); });
(void)({ const Value t151848 = P15_65407; ({ const Value t151849[] = {Value((u_65412 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t151848, NM(488), SITE(91809), t151849, uint32_t(5)); }); });
(void)({ const Value t151850 = P15_65407; ({ const Value t151851[] = {Value((u_65412 + 1.3)), Value(5.9), Value(2.6), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t151850, NM(133), SITE(91810), t151851, uint32_t(6)); }); });
(void)({ const Value t151852 = P15_65407; ({ const Value t151853[] = {Value((u_65412 + 1.3)), Value(5.9), Value(3.0), G.WARM3_1031, Value(0.26), Value(0.4)}; invoke(t151852, NM(498), SITE(91811), t151853, uint32_t(6)); }); });
}
}
}
return undefined;
}
// has 45305
Value w10011(const Call& c) { (void)c;     Value R6_65428 = c[0]; 
return get(R6_65428, NM(2927), SITE(91853));
}
// chemistAt 45667
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value world_65526 = c[0]; Value t_65527 = c[1]; 
if (({ Value t152011 = get(t_65527, NM(2931), SITE(91903)); equal(t152011, ({ 0.0; undefined; })); })) {
{
double G23_65528 = 60.0; double mid6_65529 = Jround(((num(({ Value t152012 = get(t_65527, NM(103), SITE(91904)); add(t152012, get(t_65527, NM(101), SITE(91905))); })) / 2.0) / G23_65528));
(void)({ const Value t152019 = (!truthy(({ const Value t152018[] = {world_65526, get(t_65527, NM(103), SITE(91908))}; call(G.firstOld_1366, undefined, t152018, uint32_t(2)); })) ? null : ({ const Value t152017 = ({ const Value t152015 = ({ const Value t152013 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152014[] = {Value(function(w10034, "", 1, {Value(mid6_65529)}, 2))}; invoke(t152013, NM(16), SITE(91906), t152014, uint32_t(1)); }); }); ({ const Value t152016[] = {Value(function(w10035, "", 1, {world_65526, Value(G23_65528)}, 2))}; invoke(t152015, NM(208), SITE(91907), t152016, uint32_t(1)); }); }); !t152017.none() ? t152017 : null; })); set(t_65527, NM(2931), t152019, SITE(91909)); t152019; });
}
}
return get(t_65527, NM(2931), SITE(91910));
}
// hopharvest 46561
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65795 = c[0]; Value q2_65796 = c[1]; Value T6_65797 = c[2]; 
Value doy_65798 = ({ const Value t152639[] = {K2_65795}; call(G.doyOf_1039, undefined, t152639, uint32_t(1)); }); Value P15_65799 = f419(K2_65795, T6_65797, undefined); bool on14_65800 = (less(doy_65798, Value(236.0), 1) && less(doy_65798, Value(264.0), 0));
if ((on14_65800 && less(get(get(K2_65795, NM(207), SITE(92334)), NM(577), SITE(92335)), Value((-2.0)), 1))) {
{
(void)({ const Value t152640 = K2_65795; ({ const Value t152641[] = {made(SHAPE(1548), {TX(180), get(q2_65796, NM(103), SITE(92336)), Value(1.0), Value(0.0), Value(4.2), TX(11758), Value(0.0), Value(1.0)}), get(q2_65796, NM(522), SITE(92337)), get(T6_65797, NM(1567), SITE(92338))}; invoke(t152640, NM(1604), SITE(92339), t152641, uint32_t(3)); }); });
(void)({ const Value t152642 = P15_65799; ({ const Value t152643[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152642, NM(488), SITE(92340), t152643, uint32_t(5)); }); });
for (Walk t152644(listed({Value((-7.6)), Value((-4.0))})); t152644.next();) { Value a2_65801 = t152644.now();
(void)({ const Value t152645 = P15_65799; ({ const Value t152646[] = {a2_65801, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152645, NM(349), SITE(92341), t152646, uint32_t(4)); }); });
}
(void)({ const Value t152647 = P15_65799; ({ const Value t152648[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152647, NM(487), SITE(92342), t152648, uint32_t(2)); }); });
(void)({ const Value t152649[] = {K2_65795, q2_65796, Value((-9.6)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152649, uint32_t(4)); });
(void)({ const Value t152650[] = {K2_65795, q2_65796, Value(3.4), made(SHAPE(124), {TX(1417), Value((-1.0))}), Value(1.0)}; call(G.one4_1388, undefined, t152650, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152651 = P15_65799; ({ const Value t152652[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152651, NM(488), SITE(92343), t152652, uint32_t(5)); }); });
{ double e_65802 = 0.0;
for (; (e_65802 < 3.0); (e_65802 = (e_65802 + 1.0))) {
(void)({ const Value t152654 = P15_65799; ({ const Value t152655[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_65802 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_65802 * 0.3)))})})}), get(P15_65799, NM(190), SITE(92344)), Value(0.7)}; invoke(t152654, NM(210), SITE(92345), t152655, uint32_t(3)); }); });
} }
(void)({ const Value t152656 = P15_65799; ({ const Value t152657[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152656, NM(210), SITE(92346), t152657, uint32_t(3)); }); });
}
}
return undefined;
}
// hayracks 46577
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65803 = c[0]; Value q2_65804 = c[1]; Value T6_65805 = c[2]; 
Value P15_65806 = f419(K2_65803, T6_65805, undefined);
(void)({ const Value t152658 = P15_65806; ({ const Value t152659[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152658, NM(494), SITE(92347), t152659, uint32_t(8)); }); });
(void)({ const Value t152660 = P15_65806; ({ const Value t152661[] = {({ const Value t152662 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152663[] = {Value(function(w10105, "", 1, {}, 2))}; invoke(t152662, NM(16), SITE(92348), t152663, uint32_t(1)); }); }), get(P15_65806, NM(190), SITE(92349)), Value(0.6)}; invoke(t152660, NM(210), SITE(92350), t152661, uint32_t(3)); }); });
(void)({ const Value t152664 = P15_65806; ({ const Value t152665[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152664, NM(488), SITE(92351), t152665, uint32_t(5)); }); });
(void)({ const Value t152666 = P15_65806; ({ const Value t152667[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_65806, NM(190), SITE(92352)), Value(0.7)}; invoke(t152666, NM(210), SITE(92353), t152667, uint32_t(3)); }); });
if ((less(get(K2_65803, NM(559), SITE(92354)), Value(0.5), 1) || less(get(K2_65803, NM(294), SITE(92355)), Value(0.7), 1))) {
return undefined;
}
{ double e_65808 = 0.0;
for (; (e_65808 < 5.0); (e_65808 = (e_65808 + 1.0))) {
{
double a2_65809 = (e_65808 * 2.6);
(void)({ const Value t152669 = P15_65806; ({ const Value t152670[] = {listed({listed({Value((a2_65809 - 0.95)), Value(0.25)}), listed({Value((a2_65809 - 0.8)), Value(1.2)}), listed({Value((a2_65809 - 0.1)), Value(2.0)}), listed({Value((a2_65809 + 0.6)), Value(1.3)}), listed({Value((a2_65809 + 0.95)), Value(0.3)})}), ({ Value t152671 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t152671, double(i32(e_65808) & i32(1.0))); })}; invoke(t152669, NM(487), SITE(92356), t152670, uint32_t(2)); }); });
(void)({ const Value t152672 = P15_65806; ({ const Value t152673[] = {listed({listed({listed({Value(a2_65809), Value(0.0)}), listed({Value(a2_65809), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t152672, NM(210), SITE(92357), t152673, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152676 = ({ const Value t152674[] = {K2_65803}; call(G.out_1386, undefined, t152674, uint32_t(1)); }); !truthy(t152676) ? t152676 : ({ const Value t152675[] = {K2_65803}; call(G.warm3_1387, undefined, t152675, uint32_t(1)); }); }))) {
(void)({ const Value t152677[] = {K2_65803, q2_65804, Value(12.4), made(SHAPE(1575), {TX(1080), TX(1393), Value(2.0), TX(11759)})}; call(G.one4_1388, undefined, t152677, uint32_t(4)); });
}
return undefined;
}
// busker 46778
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65920 = c[0]; Value q2_65921 = c[1]; Value T6_65922 = c[2]; 
if (!truthy(({ const Value t152973[] = {K2_65920}; call(G.out_1386, undefined, t152973, uint32_t(1)); }))) {
return undefined;
}
Value P15_65923 = f419(K2_65920, T6_65922, undefined); double t_65924 = (num(get(K2_65920, NM(507), SITE(92534))) * 5.0);
(void)({ const Value t152974[] = {K2_65920, q2_65921, Value(0.0), made(SHAPE(1577), {TX(490), Value(1.0), Value(2.0), TX(11769)})}; call(G.one4_1388, undefined, t152974, uint32_t(4)); });
(void)({ const Value t152975 = P15_65923; ({ const Value t152976[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t152975, NM(490), SITE(92535), t152976, uint32_t(5)); }); });
(void)({ const Value t152977 = P15_65923; ({ const Value t152978[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_65924))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t152977, NM(210), SITE(92536), t152978, uint32_t(3)); }); });
(void)({ const Value t152979 = P15_65923; ({ const Value t152980[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t152979, NM(490), SITE(92537), t152980, uint32_t(5)); }); });
{ double e_65925 = 0.0;
for (; (e_65925 < 5.0); (e_65925 = (e_65925 + 1.0))) {
(void)({ const Value t152982[] = {K2_65920, q2_65921, Value((2.6 + (e_65925 * 0.85))), made(SHAPE(1574), {Value((-1.0)), ((e_65925 == 2.0) ? TX(1417) : TX(509))}), Value((e_65925 + 1.0))}; call(G.one4_1388, undefined, t152982, uint32_t(5)); });
} }
(void)({ const Value t152983 = K2_65920; ({ const Value t152984[] = {add(get(q2_65921, NM(103), SITE(92538)), Value(2.0)), get(q2_65921, NM(522), SITE(92539)), ({ const Value t152985[] = {K2_65920, add(get(q2_65921, NM(532), SITE(92540)), Value(9.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t152985, uint32_t(3)); })}; invoke(t152983, NM(579), SITE(92541), t152984, uint32_t(3)); }); });
return undefined;
}
// outlook 48655
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value w_66248 = c[0]; Value X_66249 = c[1]; Value side8_66250 = c[2]; 
double q2_66251 = (num(X_66249) / 40.0); double i_66252 = std::floor(q2_66251); double u_66253 = (q2_66251 - i_66252);
return ({ const Value t153758[] = {Value(({ Value t153759 = f813(w_66248, ((i_66252 - 1.0) * 40.0), side8_66250); Value t153760 = f813(w_66248, (i_66252 * 40.0), side8_66250); Jmax(Jmax(num(t153759), num(t153760)), num(f813(w_66248, ((i_66252 + 1.0) * 40.0), side8_66250))); })), Value(({ Value t153761 = f813(w_66248, (i_66252 * 40.0), side8_66250); Value t153762 = f813(w_66248, ((i_66252 + 1.0) * 40.0), side8_66250); Jmax(Jmax(num(t153761), num(t153762)), num(f813(w_66248, ((i_66252 + 2.0) * 40.0), side8_66250))); })), Value(u_66253)}; call(G.mix3_265, undefined, t153758, uint32_t(3)); });
}
// paved 48738
Value w10210(const Call& c) { (void)c;     Value q2_66270 = c[0]; Value side8_66271 = c[1]; 
return (less(side8_66271, Value(0.0), 0) ? get(q2_66270, NM(57), SITE(93032)) : get(q2_66270, NM(203), SITE(93033)));
}
// function 48909
Value w10239(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66411 = c.fn->held_()[0]; const Value X_66404 = c.fn->held_()[1]; const Value R6_66407 = c.fn->held_()[2];  Value d_66412 = c[0]; 
return Value(({ double t154071 = std::fabs(((({ Value t154070 = get(i_66411, NM(103), SITE(93258)); (num(t154070) - num(get(G.STOP_1423, NM(123), SITE(93259)))); }) - num(d_66412)) - num(X_66404))); less(Value(t154071), add(R6_66407, Value(8.0)), 0); }));
}
// function 49609
Value w10302(const Call& c) { (void)c;     Value r4_66745 = c[0]; 
return Value((({ Value t154737 = element(r4_66745, 1.0); (num(t154737) - num(element(r4_66745, 0.0))); }) > 0.5));
}
// function 49654
Value w10318(const Call& c) { (void)c;   Box* b_66776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_66775 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_66782 = c[0]; 
return Value((({ Value t154869 = b_66776->v; less(t154869, element(q2_66782, 0.0), 1); }) && ({ Value t154870 = a2_66775->v; less(t154870, element(q2_66782, 1.0), 0); })));
}
// edge8 49840
Value w10341(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66962 = c[0]; 
return ({ const Value t155122 = self; ({ const Value t155123[] = {X_66962}; invoke(t155122, NM(452), SITE(93979), t155123, uint32_t(1)); }); });
}
// zf 49892
double f10348(Value X_67028, Value edge8_67007, Value o_66989) { 
return ({ Value t155197 = ({ const Value t155196[] = {X_67028}; call(edge8_67007, undefined, t155196, uint32_t(1)); }); (num(t155197) - num(get(o_66989, NM(473), SITE(94049)))); });
}
// function 50595
Value w10391(const Call& c) { (void)c;   const Value x_67171 = c.fn->held_()[0]; const Value y_67172 = c.fn->held_()[1];  Value l_67176 = c[0]; 
return ({ Obj* t155373 = object(5); copyInto(t155373, l_67176); t155373->put(NM(246), f10389(get(l_67176, NM(246), SITE(94112)), x_67171, y_67172)); t155373->put(NM(250), f10389(get(l_67176, NM(250), SITE(94113)), x_67171, y_67172)); t155373->put(NM(262), f10389(get(l_67176, NM(262), SITE(94114)), x_67171, y_67172)); t155373->put(NM(252), f10389(get(l_67176, NM(252), SITE(94115)), x_67171, y_67172)); Value{t155373}; });
}
// tuk 50611
Value w10399(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155402[] = {TX(175)}; call(G.posed_1663, undefined, t155402, uint32_t(1)); }), NM(817), SITE(94126)), Value(0.0), Value(1.0)}), listed({({ const Value t155403[] = {get(({ const Value t155404[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155404, uint32_t(2)); }), NM(817), SITE(94127)), Value((-1.42)), Value(1.5)}; call(G.placed2_1648, undefined, t155403, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t155405[] = {get(({ const Value t155406[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155406, uint32_t(2)); }), NM(817), SITE(94128)), Value((-0.72)), Value(1.48)}; call(G.placed2_1648, undefined, t155405, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// function 51611
Value w10466(const Call& c) { (void)c;     Value a2_67392 = c[0]; Value b_67393 = c[1]; 
return Value(({ Value t155916 = get(a2_67392, NM(103), SITE(94523)); (num(t155916) - num(get(b_67393, NM(103), SITE(94524)))); }));
}
// function 52491
Value w10564(const Call& c) { (void)c;     Value a2_67759 = c[0]; Value b_67760 = c[1]; 
return Value(({ Value t156870 = element(b_67760, 1.0); (num(t156870) - num(element(a2_67759, 1.0))); }));
}
// lane 52535
Value w10571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67768 = c[0]; 
return (equal(o_67768, get(self, NM(807), SITE(95493))) ? Value(({ Value t156891 = get(o_67768, NM(143), SITE(95485)); Jmax(num(t156891), num((less(get(o_67768, NM(143), SITE(95487)), Value(0.0), 0) ? get(o_67768, NM(143), SITE(95486)) : Value(0.0)))); })) : (less(get(o_67768, NM(370), SITE(95492)), Value(0.0), 1) ? get(o_67768, NM(81), SITE(95488)) : ({ Value t156892 = get(o_67768, NM(81), SITE(95489)); add(t156892, get(get(o_67768, NM(779), SITE(95490)), NM(302), SITE(95491))); })));
}
// heavy 54686
Value w10743(const Call& c) { (void)c;     Value o_68855 = c[0]; 
return ({ const Value t159805 = get(o_68855, NM(850), SITE(98512)); truthy(t159805) ? t159805 : Value(less(get(o_68855, NM(85), SITE(98513)), Value(7.0), 1)); });
}
// usual 55133
Value w10780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69010 = c[0]; 
Value R6_69011 = ({ Value t160335 = get(get(get(self, NM(4), SITE(99057)), NM(104), SITE(99058)), NM(649), SITE(99059)); element(t160335, get(p_69010, NM(623), SITE(99060))); }); Value v_69012 = (truthy(get(p_69010, NM(462), SITE(99070))) ? get(get(get(self, NM(807), SITE(99061)), NM(1119), SITE(99062)), NM(462), SITE(99063)) : (truthy(({ const Value t160338 = get(R6_69011, NM(721), SITE(99068)); !truthy(t160338) ? t160338 : Value(!equal(get(p_69010, NM(670), SITE(99069)), TX(593))); })) ? get(R6_69011, NM(721), SITE(99064)) : ({ const Value t160337 = ({ Value t160336 = get(get(self, NM(807), SITE(99065)), NM(1119), SITE(99066)); element(t160336, get(p_69010, NM(670), SITE(99067))); }); truthy(t160337) ? t160337 : Value(25.0); })));
return Value(({ double t160343 = (num(v_69012) * (truthy(get(p_69010, NM(708), SITE(99072))) ? Jmin(1.0, (((num(get(p_69010, NM(708), SITE(99071))) / 3.6) * 1.04) / num(v_69012))) : 1.0)); (t160343 * (1.0 - num(({ const Value t160342 = ({ Value t160340; t160340 = ({ const Value t160341 = get(get(self, NM(4), SITE(99073)), NM(668), SITE(99074)); if (t160341.none()) goto L160339; get(t160341, NM(721), SITE(99075)); }); L160339: t160340; }); truthy(t160342) ? t160342 : Value(0.0); })))); }));
}
// lean 55322
Value w10801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69106 = c[0]; Value to2_69107 = c[1]; 
for (Walk t160682(get(self, NM(117), SITE(99421))); t160682.next();) { Value q2_69108 = t160682.now();
if ((({ Value t160683 = get(q2_69108, NM(370), SITE(99422)); !equal(t160683, get(o_69106, NM(370), SITE(99423))); }) && !truthy(get(q2_69108, NM(757), SITE(99424))))) {
{
double d_69109 = ({ double t160687 = ({ double t160685 = ({ Value t160684 = get(q2_69108, NM(103), SITE(99425)); (num(t160684) - num(get(o_69106, NM(103), SITE(99426)))); }); (t160685 * num(get(o_69106, NM(370), SITE(99427)))); }); (t160687 - (num(({ Value t160686 = get(q2_69108, NM(85), SITE(99428)); add(t160686, get(o_69106, NM(85), SITE(99429))); })) / 2.0)); });
if (((d_69109 < (({ double t160688 = (-num(get(q2_69108, NM(85), SITE(99430)))); (t160688 - num(get(o_69106, NM(85), SITE(99431)))); }) - 2.0)) || (d_69109 > (({ Value t160690 = ({ Value t160689 = get(q2_69108, NM(296), SITE(99432)); add(t160689, get(o_69106, NM(296), SITE(99433))); }); (num(t160690) * (truthy(get(o_69106, NM(850), SITE(99434))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_69110 = ({ double t160701 = ({ double t160700 = (({ double t160699 = ({ double t160697 = std::fabs(({ Value t160695 = ({ const Value t160691 = get(self, NM(4), SITE(99435)); ({ const Value t160692[] = {get(q2_69108, NM(103), SITE(99436)), get(q2_69108, NM(81), SITE(99437)), get(q2_69108, NM(370), SITE(99438))}; invoke(t160691, NM(522), SITE(99439), t160692, uint32_t(3)); }); }); (num(t160695) - num(({ const Value t160693 = get(self, NM(4), SITE(99440)); ({ const Value t160694[] = {get(o_69106, NM(103), SITE(99441)), Value(0.0), get(o_69106, NM(370), SITE(99442))}; invoke(t160693, NM(522), SITE(99443), t160694, uint32_t(3)); }); }))); })); (t160697 - num(({ const Value t160696[] = {q2_69108}; call(G.halfOf_1802, undefined, t160696, uint32_t(1)); }))); }); (t160699 - num(({ const Value t160698[] = {o_69106}; call(G.halfOf_1802, undefined, t160698, uint32_t(1)); }))); }) - 0.35); (t160700 - (less(get(o_69106, NM(85), SITE(99444)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t160701 - (less(get(q2_69108, NM(85), SITE(99445)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_69107 = Value(({ Value t160704 = to2_69107; Jmin(num(t160704), ((y_69110 / 3.7) - num(({ const Value t160702 = self; ({ const Value t160703[] = {q2_69108}; invoke(t160702, NM(2449), SITE(99446), t160703, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_69107)));
}
// spell 55368
Value w10807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69137 = c[0]; Value gap3_69138 = c[1]; Value miss_69139 = c[2]; 
double x_69140 = (num(miss_69139) / (G.LOCK2_1864 * 0.8)); double a2_69141 = (truthy(get(o_69137, NM(850), SITE(99469))) ? 0.55 : 1.0); Value D11_69142 = ({ Value t160741 = ({ Value t160740 = ({ double t160739 = Jmax(0.0, (num(gap3_69138) - x_69140)); add(Value(t160739), get(self, NM(85), SITE(99470))); }); add(t160740, get(o_69137, NM(85), SITE(99471))); }); add(t160741, Value(G.CLEAR2_1862)); }); double v0_69143 = 1.2; double top3_69144 = Jmax(2.0, Jmin(9.0, num(({ const Value t160742 = get(o_69137, NM(440), SITE(99472)); truthy(t160742) ? t160742 : Value(9.0); })))); double t_69145 = ((top3_69144 - v0_69143) / a2_69141); double d_69146 = (((top3_69144 + v0_69143) / 2.0) * t_69145);
return Value(((((x_69140 / 1.1) + (truthy(x_69140) ? 0.8 : 0.0)) + (less(Value(d_69146), D11_69142, 1) ? ((std::sqrt(((v0_69143 * v0_69143) + ((2.0 * a2_69141) * num(D11_69142)))) - v0_69143) / a2_69141) : (t_69145 + ((num(D11_69142) - d_69146) / top3_69144)))) + 1.0));
}
// area6 57054
Value f10913(Value p_69769, Value f3_69770, Value o_69771, Value out10_69739) { Globals& G = *now_; if (missing(o_69771)) o_69771 = Value(object()); 
Value a2_69772 = Value(1000000000000.0); Value b_69773 = Value((-1000000000000.0));
for (Walk t162802(p_69769); t162802.next();) { Value q2_69774 = t162802.now();
{
(void)(a2_69772 = ({ const Value t162803[] = {a2_69772, element(q2_69774, 0.0)}; call(G.min3_1912, undefined, t162803, uint32_t(2)); }));
(void)(b_69773 = ({ const Value t162804[] = {b_69773, element(q2_69774, 0.0)}; call(G.max3_1913, undefined, t162804, uint32_t(2)); }));
}
}
(void)({ const Value t162805 = out10_69739; ({ const Value t162806[] = {({ Obj* t162807 = object(8); t162807->put(NM(174), TX(1959)); t162807->put(NM(124), p_69769); t162807->put(NM(116), (equal(Value(kindOf(f3_69770)), TX(1963)) ? listed({f3_69770, f3_69770, f3_69770}) : f3_69770)); t162807->put(NM(60), a2_69772); t162807->put(NM(129), b_69773); t162807->put(NM(68), Value(0.0)); t162807->put(NM(433), Value(0.0)); copyInto(t162807, o_69771); Value{t162807}; })}; invoke(t162805, NM(2), SITE(101890), t162806, uint32_t(1)); }); });
return undefined;
}
Value w10913(const Call& c) { (void)c; const Value out10_69739 = c.fn->held_()[0]; return Value(f10913(c[0], c[1], c[2], out10_69739)); }
// shore6 57113
Value f10928(double k_69837, double X_69838, double l_69839, double d_69840, double side8_69841, Value h4_69842, Value more8_69843, Value near14_69751, Value far8_69752, Value pit3_69757) { 
double v_69844 = (less(({ const Value t162880[] = {Value(24.0)}; call(h4_69842, undefined, t162880, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69845 = (l_69839 / 2.0); Value o_69846 = ({ const Value t162881 = ((side8_69841 > 0.0) ? near14_69751 : far8_69752); ({ const Value t162882[] = {Value((X_69838 + L5_69845))}; call(t162881, undefined, t162882, uint32_t(1)); }); }); double at19_69847 = (side8_69841 * 0.06);
(void)({ const Value t162883[] = {Value(k_69837), Value((X_69838 + L5_69845)), o_69846, listed({Value(at19_69847), Value(0.0), Value((d_69840 * 0.9)), Value((L5_69845 * 0.52)), Value(at19_69847), Value(((v_69844 * L5_69845) * 0.52)), Value((d_69840 * (0.45 + (0.4 * num(({ const Value t162884[] = {Value(25.0)}; call(h4_69842, undefined, t162884, uint32_t(1)); })))))), Value((L5_69845 * 0.34)), Value(at19_69847), Value((((-v_69844) * L5_69845) * 0.46)), Value((d_69840 * (0.5 + (0.35 * num(({ const Value t162885[] = {Value(26.0)}; call(h4_69842, undefined, t162885, uint32_t(1)); })))))), Value((L5_69845 * 0.3)), Value(at19_69847), Value(((v_69844 * L5_69845) * 0.8)), Value((d_69840 * 0.4)), Value((L5_69845 * 0.17))}), ({ Obj* t162886 = object(2); t162886->put(NM(452), Value(1.0)); copyInto(t162886, more8_69843); Value{t162886}; })}; call(pit3_69757, undefined, t162883, uint32_t(5)); });
return undefined;
}
// skate 57622
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value t_70310 = c[0]; 
return made(SHAPE(1743), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t163689[] = {Value((num(t_70310) * 2.0))}; call(G.sin4_1932, undefined, t163689, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// function 60910
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value X_70536 = c[0]; 
return ({ const Value t164085[] = {G.TOP3_2026, X_70536}; call(G.at6_2028, undefined, t164085, uint32_t(2)); });
}
// gap 63298
Value w11315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71192 = c[0]; Value U2_71193 = c[1]; 
Value y_71194 = ({ const Value t166111[] = {Value(({ Value t166112 = get(g_71192, NM(103), SITE(103586)); (num(t166112) - num(get(get(self, NM(532), SITE(103587)), NM(103), SITE(103588)))); })), U2_71193}; call(G.lat_1751, undefined, t166111, uint32_t(2)); });
for (Walk t166113(({ Arr* t166114 = array(2); spread(t166114, get(self, NM(117), SITE(103589))); t166114->push(get(self, NM(1077), SITE(103590))); Value{t166114}; })); t166113.next();) { Value o_71195 = t166113.now();
if (truthy(({ const Value t166118 = ({ const Value t166116 = ({ const Value t166115 = o_71195; !truthy(t166115) ? t166115 : Value(!equal(o_71195, g_71192)); }); !truthy(t166116) ? t166116 : Value((std::fabs(num(get(o_71195, NM(296), SITE(103591)))) > 0.4)); }); !truthy(t166118) ? t166118 : Value(({ Value t166117 = get(o_71195, NM(103), SITE(103592)); less(t166117, add(get(g_71192, NM(103), SITE(103593)), Value(1.0)), 0); })); }))) {
{
double w_71196 = ((num(({ Value t166121 = ({ const Value t166119[] = {o_71195}; call(G.width_1758, undefined, t166119, uint32_t(1)); }); add(t166121, ({ const Value t166120[] = {g_71192}; call(G.width_1758, undefined, t166120, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_71197 = ({ const Value t166122[] = {Value(({ Value t166123 = get(o_71195, NM(103), SITE(103594)); (num(t166123) - num(get(get(self, NM(532), SITE(103595)), NM(103), SITE(103596)))); })), get(o_71195, NM(442), SITE(103597))}; call(G.lat_1751, undefined, t166122, uint32_t(2)); });
if (truthy(({ const Value t166133 = ({ const bool t166128 = (std::fabs((num(oy_71197) - num(y_71194))) < w_71196); t166128 ? Value(t166128) : ({ const Value t166127 = get(o_71195, NM(428), SITE(103598)); !truthy(t166127) ? t166127 : Value((std::fabs((num(({ const Value t166124[] = {Value(({ Value t166125 = get(g_71192, NM(103), SITE(103599)); (num(t166125) - num(get(get(self, NM(532), SITE(103600)), NM(103), SITE(103601)))); })), ({ Value t166126 = G.YARD_1743; element(t166126, get(o_71195, NM(428), SITE(103602))); })}; call(G.lat_1751, undefined, t166124, uint32_t(2)); })) - num(y_71194))) < w_71196)); }); }); !truthy(t166133) ? t166133 : Value(({ double t166132 = ({ double t166131 = ({ Value t166129 = get(g_71192, NM(103), SITE(103603)); (num(t166129) - num(get(o_71195, NM(103), SITE(103604)))); }); (t166131 - (num(({ Value t166130 = get(g_71192, NM(85), SITE(103605)); add(t166130, get(o_71195, NM(85), SITE(103606))); })) / 2.0)); }); (t166132 < ((num(get(o_71195, NM(296), SITE(103607))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 63937
static Sleeper g11347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71356 = c.fn->held_()[0]; const Value kind3_71355 = c.fn->held_()[1]; Value S44_71357 = c[0]; 
Value n3_71358 = (equal(Value(kindOf(get(o_71356, NM(126), SITE(104196)))), TX(505)) ? ({ const Value t166671 = o_71356; ({ const Value t166672[] = {S44_71357}; invoke(t166671, NM(126), SITE(104194), t166672, uint32_t(1)); }); }) : ({ const Value t166673 = get(o_71356, NM(126), SITE(104195)); truthy(t166673) ? t166673 : Value(1.0); })); Value s2_71359 = ({ const Value t166674 = S44_71357; ({ const Value t166675[] = {Value((-1.0)), Value(1.0)}; invoke(t166674, NM(1137), SITE(104197), t166675, uint32_t(2)); }); }); const Value t166676 = listOf(get(S44_71357, NM(545), SITE(104198))); Value a2_71360 = element(t166676, 0.0); Value b_71361 = element(t166676, 1.0); Value l_71362 = Value(array());
{ double i_71366 = 0.0;
for (; less(Value(i_71366), n3_71358, 0); (i_71366 = (i_71366 + 1.0))) {
{
Value c2_71367 = ({ const Value t166678 = S44_71357; ({ const Value t166679[] = {(truthy(({ const Value t166682 = global(NM(122), SITE(104200)); ({ const Value t166683[] = {kind3_71355}; invoke(t166682, NM(773), SITE(104201), t166683, uint32_t(1)); }); })) ? ({ const Value t166680 = S44_71357; ({ const Value t166681[] = {kind3_71355}; invoke(t166680, NM(1137), SITE(104199), t166681, uint32_t(1)); }); }) : kind3_71355), null, ({ Obj* t166684 = object(5); t166684->put(NM(7), (less(s2_71359, Value(0.0), 1) ? Value(({ double t166687 = (num(a2_71360) - 1.0); (t166687 - ({ double t166686 = i_71366; (t166686 * num(({ const Value t166685 = get(o_71356, NM(359), SITE(104202)); truthy(t166685) ? t166685 : Value(1.2); }))); })); })) : ({ Value t166690 = add(b_71361, Value(1.0)); add(t166690, Value(({ double t166689 = i_71366; (t166689 * num(({ const Value t166688 = get(o_71356, NM(359), SITE(104203)); truthy(t166688) ? t166688 : Value(1.2); }))); }))); }))); t166684->put(NM(522), ({ Value t166693 = get(S44_71357, NM(522), SITE(104204)); add(t166693, ({ const Value t166691 = S44_71357; ({ const Value t166692[] = {Value((-0.25)), Value(0.25)}; invoke(t166691, NM(126), SITE(104205), t166692, uint32_t(2)); }); })); })); t166684->put(NM(152), Value(({ Value t166697 = ({ const Value t166694 = S44_71357; ({ const Value t166695[] = {Value(0.9), Value(1.1)}; invoke(t166694, NM(126), SITE(104206), t166695, uint32_t(2)); }); }); (num(t166697) * (truthy(({ const double t166696 = i_71366; !truthy(t166696) ? Value(t166696) : get(o_71356, NM(1065), SITE(104207)); })) ? 0.6 : 1.0)); }))); copyInto(t166684, ({ const Value t166700 = get(o_71356, NM(178), SITE(104208)); !truthy(t166700) ? t166700 : made(SHAPE(579), {({ const Value t166698 = S44_71357; ({ const Value t166699[] = {get(o_71356, NM(178), SITE(104209))}; invoke(t166698, NM(1137), SITE(104210), t166699, uint32_t(1)); }); })}); })); copyInto(t166684, ({ const Value t166701 = get(o_71356, NM(1002), SITE(104211)); !truthy(t166701) ? t166701 : made(SHAPE(1766), {get(o_71356, NM(1002), SITE(104212))}); })); Value{t166684}; })}; invoke(t166678, NM(1139), SITE(104213), t166679, uint32_t(3)); }); });
(void)({ const Value t166702 = s2_71359; set(c2_71367, NM(370), t166702, SITE(104214)); t166702; });
(void)({ const Value t166703 = l_71362; ({ const Value t166704[] = {c2_71367}; invoke(t166703, NM(2), SITE(104215), t166704, uint32_t(1)); }); });
}
} }
Value v_71363 = ({ const Value t166705 = get(o_71356, NM(296), SITE(104216)); truthy(t166705) ? t166705 : Value(0.8); }); double gap3_71364 = ({ Value t166709 = ({ const Value t166706 = get(o_71356, NM(359), SITE(104217)); truthy(t166706) ? t166706 : Value(1.1); }); Jmax(num(t166709), ((2.0 * num(({ const Value t166707 = S44_71357; ({ const Value t166708[] = {element(l_71362, 0.0)}; invoke(t166707, NM(295), SITE(104218), t166708, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t166710 = l_71362; ({ const Value t166711[] = {Value(function(w11348, "", 2, {s2_71359, a2_71360, Value(gap3_71364), b_71361}, 2))}; invoke(t166710, NM(21), SITE(104219), t166711, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166712 = S44_71357; ({ Arr* t166713 = array(1); spread(t166713, ({ const Value t166714 = l_71362; ({ const Value t166715[] = {Value(function(w11349, "", 2, {S44_71357, s2_71359, Value(gap3_71364), v_71363}, 2))}; invoke(t166714, NM(16), SITE(104220), t166715, uint32_t(1)); }); })); const Value t166713r = invoke(t166712, NM(292), SITE(104221), t166713->a, uint32_t(t166713->n)); keep(t166713); t166713r; }); })});
if (truthy(get(o_71356, NM(1122), SITE(104222)))) {
(void)({ const Value t166716 = S44_71357; ({ const Value t166717[] = {({ const Value t166718 = S44_71357; ({ const Value t166719[] = {get(o_71356, NM(1122), SITE(104223))}; invoke(t166718, NM(1137), SITE(104224), t166719, uint32_t(1)); }); }), ({ const Value t166720 = get(o_71356, NM(1123), SITE(104225)); truthy(t166720) ? t166720 : Value((-20.0)); }), element(l_71362, 0.0)}; invoke(t166716, NM(1122), SITE(104226), t166717, uint32_t(3)); }); });
}
{ double r4_71372 = 0.0;
for (; ({ double t166723 = r4_71372; less(Value(t166723), ({ const Value t166722 = get(o_71356, NM(1132), SITE(104227)); truthy(t166722) ? t166722 : Value(3.0); }), 0); }); (r4_71372 = (r4_71372 + 1.0))) {
{
(void)(co_await Each{({ const Value t166724 = S44_71357; ({ Arr* t166725 = array(1); spread(t166725, ({ const Value t166726 = l_71362; ({ const Value t166727[] = {Value(function(w11350, "", 1, {S44_71357, v_71363}, 2))}; invoke(t166726, NM(16), SITE(104228), t166727, uint32_t(1)); }); })); const Value t166725r = invoke(t166724, NM(292), SITE(104229), t166725->a, uint32_t(t166725->n)); keep(t166725); t166725r; }); })});
if (truthy(({ const bool t166728 = less(get(get(S44_71357, NM(219), SITE(104230)), NM(1162), SITE(104231)), Value(0.5), 1); t166728 ? Value(t166728) : get(get(S44_71357, NM(219), SITE(104232)), NM(1028), SITE(104233)); }))) {
{
if (truthy(get(o_71356, NM(1122), SITE(104234)))) {
(void)({ const Value t166729 = S44_71357; ({ const Value t166730[] = {({ const Value t166731 = S44_71357; ({ const Value t166732[] = {get(o_71356, NM(1122), SITE(104235))}; invoke(t166731, NM(1137), SITE(104236), t166732, uint32_t(1)); }); }), ({ const Value t166733 = get(o_71356, NM(1123), SITE(104237)); truthy(t166733) ? t166733 : Value((-18.0)); }), element(l_71362, 0.0)}; invoke(t166729, NM(1122), SITE(104238), t166730, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_71365 = ({ const bool t166734 = less(get(get(S44_71357, NM(219), SITE(104239)), NM(1162), SITE(104240)), Value(0.5), 1); t166734 ? Value(t166734) : get(get(S44_71357, NM(219), SITE(104241)), NM(1028), SITE(104242)); });
(void)(co_await Each{({ const Value t166735 = S44_71357; ({ Arr* t166736 = array(1); spread(t166736, ({ const Value t166737 = l_71362; ({ const Value t166738[] = {Value(function(w11352, "", 2, {S44_71357, s2_71359, scared_71365, v_71363}, 2))}; invoke(t166737, NM(16), SITE(104243), t166738, uint32_t(1)); }); })); const Value t166736r = invoke(t166735, NM(292), SITE(104244), t166736->a, uint32_t(t166736->n)); keep(t166736); t166736r; }); })});
co_return undefined;
}
Value w11347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68221
static Sleeper g11421(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71555 = c[0]; 
Value o_71556 = ({ const Value t167666 = S44_71555; ({ const Value t167667[] = {TX(1135), ({ const Value t167668 = S44_71555; ({ const Value t167669[] = {TX(13), TX(9)}; invoke(t167668, NM(1137), SITE(104921), t167669, uint32_t(2)); }); })}; invoke(t167666, NM(1138), SITE(104922), t167667, uint32_t(2)); }); }); Value d_71557 = ({ const Value t167670 = S44_71555; ({ const Value t167671[] = {({ const Value t167672[] = {S44_71555}; call(G.breed_2178, undefined, t167672, uint32_t(1)); }), o_71556}; invoke(t167670, NM(1139), SITE(104923), t167671, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167673 = o_71556; ({ const Value t167674[] = {Value(({ Value t167675 = get(S44_71555, NM(7), SITE(104924)); (num(t167675) - num(get(o_71556, NM(370), SITE(104925)))); })), get(S44_71555, NM(522), SITE(104926))}; invoke(t167673, NM(1136), SITE(104927), t167674, uint32_t(2)); }); })});
(void)({ const Value t167678 = ({ const Value t167676 = S44_71555; ({ const Value t167677[] = {TX(636), TX(637), TX(1213)}; invoke(t167676, NM(1137), SITE(104928), t167677, uint32_t(3)); }); }); set(o_71556, NM(361), t167678, SITE(104929)); t167678; });
(void)({ const Value t167679 = (equal(get(o_71556, NM(361), SITE(104930)), TX(636)) ? TX(636) : ({ 0.0; undefined; })); set(o_71556, NM(84), t167679, SITE(104931)); t167679; });
(void)(co_await Each{({ const Value t167680[] = {S44_71555, d_71557, ({ const Value t167681 = S44_71555; ({ const Value t167682[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t167681, NM(1137), SITE(104932), t167682, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t167680, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167683[] = {S44_71555, d_71557}; call(G.pee_7557, undefined, t167683, uint32_t(2)); })});
if (truthy(({ const Value t167684 = S44_71555; ({ const Value t167685[] = {Value(0.3)}; invoke(t167684, NM(124), SITE(104933), t167685, uint32_t(1)); }); }))) {
{
(void)({ const bool t167686 = true; set(d_71557, NM(1141), Value(t167686), SITE(104934)); t167686; });
(void)(co_await Each{({ const Value t167687 = d_71557; ({ const Value t167688[] = {TX(509), Value(0.5)}; invoke(t167687, NM(1140), SITE(104935), t167688, uint32_t(2)); }); })});
(void)({ const double t167689 = (-num(get(d_71557, NM(370), SITE(104936)))); set(d_71557, NM(370), Value(t167689), SITE(104937)); t167689; });
(void)({ const Value t167690 = S44_71555; ({ const Value t167691[] = {TX(1824), get(d_71557, NM(7), SITE(104938)), get(d_71557, NM(522), SITE(104939)), made(SHAPE(1106), {Value(1.0)})}; invoke(t167690, NM(411), SITE(104940), t167691, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167692 = S44_71555; ({ const Value t167693[] = {Value(1.2)}; invoke(t167692, NM(859), SITE(104941), t167693, uint32_t(1)); }); })});
(void)({ const bool t167694 = false; set(d_71557, NM(1141), Value(t167694), SITE(104942)); t167694; });
}
}
(void)({ const Value t167695 = TX(509); set(o_71556, NM(361), t167695, SITE(104943)); t167695; });
(void)({ const Value t167696 = ({ 0.0; undefined; }); set(o_71556, NM(84), t167696, SITE(104944)); t167696; });
(void)(co_await Each{({ const Value t167697 = o_71556; ({ const Value t167698[] = {Value((equal(get(o_71556, NM(123), SITE(104945)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167697, NM(143), SITE(104946), t167698, uint32_t(1)); }); })});
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 70229
Value w11562(const Call& c) { (void)c;   const Value g_72007 = c.fn->held_()[0]; const Value L5_72008 = c.fn->held_()[1];   
return Value(({ Value t170091 = get(g_72007, NM(103), SITE(106728)); (num(t170091) - num(get(get(L5_72008, NM(1145), SITE(106729)), NM(103), SITE(106730)))); }));
}
// propeller 71562
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72993 = c[0]; Value x_72994 = c[1]; Value y_72995 = c[2]; Value m3_72996 = c[3]; Value d_72997 = c[4]; Value o_72998 = c[5]; 
double k_72999 = Jmax(num(m3_72996), 0.8);
(void)({ const Value t172245 = c2_72993; invoke(t172245, NM(35), SITE(108438), nullptr, uint32_t(0)); });
(void)({ const Value t172246 = c2_72993; ({ const Value t172247[] = {x_72994, y_72995}; invoke(t172246, NM(187), SITE(108439), t172247, uint32_t(2)); }); });
(void)({ const Value t172248 = c2_72993; ({ const Value t172249[] = {Value((num(d_72997) * k_72999)), Value(k_72999)}; invoke(t172248, NM(188), SITE(108440), t172249, uint32_t(2)); }); });
(void)({ const Value t172250 = get(o_72998, NM(190), SITE(108441)); set(c2_72993, NM(289), t172250, SITE(108442)); t172250; });
(void)({ const double t172251 = (0.7 / k_72999); set(c2_72993, NM(290), Value(t172251), SITE(108443)); t172251; });
(void)({ const Value t172252 = get(o_72998, NM(190), SITE(108444)); set(c2_72993, NM(27), t172252, SITE(108445)); t172252; });
(void)({ const Value t172253 = c2_72993; invoke(t172253, NM(119), SITE(108446), nullptr, uint32_t(0)); });
for (Walk t172254(listed({Value(2.5), Value(0.4)})); t172254.next();) { Value e_73000 = t172254.now();
{
(void)({ const Value t172255 = c2_72993; ({ const Value t172256[] = {add(e_73000, Value(0.28)), Value(1.25)}; invoke(t172255, NM(326), SITE(108447), t172256, uint32_t(2)); }); });
(void)({ const Value t172257 = c2_72993; ({ const Value t172258[] = {e_73000, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2242)}; invoke(t172257, NM(275), SITE(108448), t172258, uint32_t(5)); }); });
}
}
(void)({ const Value t172259 = c2_72993; invoke(t172259, NM(204), SITE(108449), nullptr, uint32_t(0)); });
(void)({ const Value t172260 = c2_72993; invoke(t172260, NM(119), SITE(108450), nullptr, uint32_t(0)); });
(void)({ const Value t172261 = c2_72993; ({ const Value t172262[] = {Value(2.5), Value(0.5)}; invoke(t172261, NM(326), SITE(108451), t172262, uint32_t(2)); }); });
(void)({ const Value t172263 = c2_72993; ({ const Value t172264[] = {Value(2.5), Value(1.2)}; invoke(t172263, NM(276), SITE(108452), t172264, uint32_t(2)); }); });
(void)({ const Value t172265 = c2_72993; ({ const Value t172266[] = {Value(0.8), Value(0.5)}; invoke(t172265, NM(326), SITE(108453), t172266, uint32_t(2)); }); });
(void)({ const Value t172267 = c2_72993; ({ const Value t172268[] = {Value(0.4), Value(1.2)}; invoke(t172267, NM(276), SITE(108454), t172268, uint32_t(2)); }); });
(void)({ const Value t172269 = c2_72993; invoke(t172269, NM(291), SITE(108455), nullptr, uint32_t(0)); });
(void)({ const Value t172272 = ({ const Value t172270 = o_72998; ({ const Value t172271[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t172270, NM(178), SITE(108456), t172271, uint32_t(1)); }); }); set(c2_72993, NM(27), t172272, SITE(108457)); t172272; });
(void)({ const Value t172273 = c2_72993; invoke(t172273, NM(119), SITE(108458), nullptr, uint32_t(0)); });
(void)({ const Value t172274 = c2_72993; ({ const Value t172275[] = {Value(3.3), Value(0.3)}; invoke(t172274, NM(326), SITE(108459), t172275, uint32_t(2)); }); });
(void)({ const Value t172276 = c2_72993; ({ const Value t172277[] = {Value(3.4), Value((-0.35))}; invoke(t172276, NM(276), SITE(108460), t172277, uint32_t(2)); }); });
(void)({ const Value t172278 = c2_72993; ({ const Value t172279[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t172278, NM(327), SITE(108461), t172279, uint32_t(4)); }); });
(void)({ const Value t172280 = c2_72993; ({ const Value t172281[] = {Value(1.3), Value((-1.2))}; invoke(t172280, NM(276), SITE(108462), t172281, uint32_t(2)); }); });
(void)({ const Value t172282 = c2_72993; ({ const Value t172283[] = {Value((-0.6)), Value((-1.2))}; invoke(t172282, NM(276), SITE(108463), t172283, uint32_t(2)); }); });
(void)({ const Value t172284 = c2_72993; ({ const Value t172285[] = {Value((-3.4)), Value((-0.45))}; invoke(t172284, NM(276), SITE(108464), t172285, uint32_t(2)); }); });
(void)({ const Value t172286 = c2_72993; ({ const Value t172287[] = {Value((-4.3)), Value((-1.75))}; invoke(t172286, NM(276), SITE(108465), t172287, uint32_t(2)); }); });
(void)({ const Value t172288 = c2_72993; ({ const Value t172289[] = {Value((-4.75)), Value((-1.75))}; invoke(t172288, NM(276), SITE(108466), t172289, uint32_t(2)); }); });
(void)({ const Value t172290 = c2_72993; ({ const Value t172291[] = {Value((-4.4)), Value((-0.05))}; invoke(t172290, NM(276), SITE(108467), t172291, uint32_t(2)); }); });
(void)({ const Value t172292 = c2_72993; ({ const Value t172293[] = {Value((-1.0)), Value(0.6)}; invoke(t172292, NM(276), SITE(108468), t172293, uint32_t(2)); }); });
(void)({ const Value t172294 = c2_72993; ({ const Value t172295[] = {Value(2.4), Value(0.6)}; invoke(t172294, NM(276), SITE(108469), t172295, uint32_t(2)); }); });
(void)({ const Value t172296 = c2_72993; invoke(t172296, NM(277), SITE(108470), nullptr, uint32_t(0)); });
(void)({ const Value t172297 = c2_72993; invoke(t172297, NM(204), SITE(108471), nullptr, uint32_t(0)); });
(void)({ const Value t172298 = c2_72993; invoke(t172298, NM(291), SITE(108472), nullptr, uint32_t(0)); });
(void)({ const Value t172301 = ({ const Value t172299 = o_72998; ({ const Value t172300[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t172299, NM(178), SITE(108473), t172300, uint32_t(1)); }); }); set(c2_72993, NM(27), t172301, SITE(108474)); t172301; });
(void)({ const Value t172302 = c2_72993; invoke(t172302, NM(119), SITE(108475), nullptr, uint32_t(0)); });
(void)({ const Value t172303 = c2_72993; ({ const Value t172304[] = {Value(1.7), Value((-0.5))}; invoke(t172303, NM(326), SITE(108476), t172304, uint32_t(2)); }); });
(void)({ const Value t172305 = c2_72993; ({ const Value t172306[] = {Value(1.2), Value((-1.05))}; invoke(t172305, NM(276), SITE(108477), t172306, uint32_t(2)); }); });
(void)({ const Value t172307 = c2_72993; ({ const Value t172308[] = {Value((-0.7)), Value((-1.05))}; invoke(t172307, NM(276), SITE(108478), t172308, uint32_t(2)); }); });
(void)({ const Value t172309 = c2_72993; ({ const Value t172310[] = {Value((-1.0)), Value((-0.5))}; invoke(t172309, NM(276), SITE(108479), t172310, uint32_t(2)); }); });
(void)({ const Value t172311 = c2_72993; invoke(t172311, NM(277), SITE(108480), nullptr, uint32_t(0)); });
(void)({ const Value t172312 = c2_72993; invoke(t172312, NM(204), SITE(108481), nullptr, uint32_t(0)); });
(void)({ const Value t172315 = ({ const Value t172313 = o_72998; ({ const Value t172314[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t172313, NM(178), SITE(108482), t172314, uint32_t(1)); }); }); set(c2_72993, NM(27), t172315, SITE(108483)); t172315; });
(void)({ const Value t172316 = c2_72993; ({ const Value t172317[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t172316, NM(46), SITE(108484), t172317, uint32_t(4)); }); });
(void)({ const Value t172318 = c2_72993; ({ const Value t172319[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t172318, NM(46), SITE(108485), t172319, uint32_t(4)); }); });
(void)({ const double t172320 = 0.5; set(c2_72993, NM(30), Value(t172320), SITE(108486)); t172320; });
(void)({ const Value t172321 = c2_72993; invoke(t172321, NM(119), SITE(108487), nullptr, uint32_t(0)); });
(void)({ const Value t172322 = c2_72993; ({ const Value t172323[] = {Value(3.5), Value((-1.0))}; invoke(t172322, NM(326), SITE(108488), t172323, uint32_t(2)); }); });
(void)({ const Value t172324 = c2_72993; ({ const Value t172325[] = {Value(3.5), Value(1.0)}; invoke(t172324, NM(276), SITE(108489), t172325, uint32_t(2)); }); });
(void)({ const Value t172326 = c2_72993; invoke(t172326, NM(291), SITE(108490), nullptr, uint32_t(0)); });
(void)({ const double t172327 = 1.0; set(c2_72993, NM(30), Value(t172327), SITE(108491)); t172327; });
(void)({ const Value t172328 = c2_72993; invoke(t172328, NM(40), SITE(108492), nullptr, uint32_t(0)); });
if (less(get(o_72998, NM(65), SITE(108493)), Value(0.1), 1)) {
(void)({ const Value t172329[] = {c2_72993, x_72994, y_72995, o_72998}; call(G.blink_2245, undefined, t172329, uint32_t(4)); });
}
return undefined;
}
// dots2 71785
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73043 = c[0]; Value x12_73044 = c[1]; Value y02_73045 = c[2]; Value y12_73046 = c[3]; Value g_73047 = c[4]; Value sd_73048 = c[5]; 
Value t_73049 = TX(2);
{ double j_73050 = 0.0; Value y_73051 = y02_73045;
for (; less(y_73051, y12_73046, 0); (void)(y_73051 = ({ Value t172568 = y_73051; add(t172568, Value((num(g_73047) * 0.8))); })), (j_73050 = (j_73050 + 1.0))) {
{ double i_73052 = 0.0; Value x_73053 = add(x02_73043, Value(((double(i32(j_73050) & i32(1.0)) * num(g_73047)) / 2.0)));
for (; less(x_73053, x12_73044, 0); (void)(x_73053 = add(x_73053, g_73047)), (i_73052 = (i_73052 + 1.0))) {
{
Value X_73054 = ({ Value t172573 = x_73053; add(t172573, Value(({ double t172572 = (num(g_73047) * 0.4); (t172572 * (num(({ const Value t172571[] = {sd_73048, Value(i_73052), Value(j_73050)}; call(G.hash_268, undefined, t172571, uint32_t(3)); })) - 0.5)); }))); }); Value Y_73055 = ({ Value t172576 = y_73051; add(t172576, Value(({ double t172575 = (num(g_73047) * 0.3); (t172575 * (num(({ const Value t172574[] = {sd_73048, Value(i_73052), Value(j_73050), Value(2.0)}; call(G.hash_268, undefined, t172574, uint32_t(4)); })) - 0.5)); }))); }); double r4_73056 = (num(g_73047) * (0.2 + (0.1 * num(({ const Value t172577[] = {sd_73048, Value(i_73052), Value(j_73050), Value(3.0)}; call(G.hash_268, undefined, t172577, uint32_t(4)); })))));
(void)(t_73049 = ({ Value t172594 = t_73049; add(t172594, glue({TX(89), ({ const Value t172578 = add(X_73054, Value(r4_73056)); ({ const Value t172579[] = {Value(3.0)}; invoke(t172578, NM(437), SITE(108644), t172579, uint32_t(1)); }); }), TX(67), ({ const Value t172580 = Y_73055; ({ const Value t172581[] = {Value(3.0)}; invoke(t172580, NM(437), SITE(108645), t172581, uint32_t(1)); }); }), TX(473), ({ const Value t172582 = X_73054; ({ const Value t172583[] = {Value(3.0)}; invoke(t172582, NM(437), SITE(108646), t172583, uint32_t(1)); }); }), TX(67), ({ const Value t172584 = add(Y_73055, Value((r4_73056 * 0.8))); ({ const Value t172585[] = {Value(3.0)}; invoke(t172584, NM(437), SITE(108647), t172585, uint32_t(1)); }); }), TX(473), ({ const Value t172586 = Value((num(X_73054) - r4_73056)); ({ const Value t172587[] = {Value(3.0)}; invoke(t172586, NM(437), SITE(108648), t172587, uint32_t(1)); }); }), TX(67), ({ const Value t172588 = Y_73055; ({ const Value t172589[] = {Value(3.0)}; invoke(t172588, NM(437), SITE(108649), t172589, uint32_t(1)); }); }), TX(473), ({ const Value t172590 = X_73054; ({ const Value t172591[] = {Value(3.0)}; invoke(t172590, NM(437), SITE(108650), t172591, uint32_t(1)); }); }), TX(67), ({ const Value t172592 = Value((num(Y_73055) - (r4_73056 * 0.8))); ({ const Value t172593[] = {Value(3.0)}; invoke(t172592, NM(437), SITE(108651), t172593, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
} }
return t_73049;
}
// begin 74274
Value w11966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73931 = c[0]; 
Value dt_73932 = (equal(get(self, NM(507), SITE(109158)), null) ? Value(0.0) : ({ const Value t173904[] = {Value(({ Value t173905 = get(K2_73931, NM(507), SITE(109156)); (num(t173905) - num(get(self, NM(507), SITE(109157)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173904, uint32_t(3)); }));
if (((!equal(get(self, NM(507), SITE(109159)), null) && !truthy(get(get(K2_73931, NM(268), SITE(109160)), NM(1132), SITE(109161)))) && (({ Value t173906 = get(K2_73931, NM(507), SITE(109162)); (num(t173906) - num(get(self, NM(507), SITE(109163)))); }) > 0.4))) {
(void)({ const Value t173907 = add(get(self, NM(126), SITE(109164)), Value(24.0)); set(self, NM(1322), t173907, SITE(109165)); t173907; });
}
(void)({ const Value t173908 = get(K2_73931, NM(507), SITE(109166)); set(self, NM(507), t173908, SITE(109167)); t173908; });
({ const Value t173909 = self; const Value t173911 = get(t173909, NM(126), SITE(109168)); const double t173912 = (num(t173911) + 1.0); set(t173909, NM(126), Value(t173912), SITE(109169)); t173912; });
const Value t173913 = K2_73931; needObject(t173913); Value here3_73933 = get(t173913, NM(504), SITE(109170)); Value world_73934 = get(t173913, NM(515), SITE(109171)); Value s2_73935 = get(t173913, NM(103), SITE(109172)); Value st6_73936 = get(t173913, NM(268), SITE(109173)); Value sky3_73937 = get(t173913, NM(544), SITE(109174)); Value wind_73938 = ({ const Value t173914 = get(here3_73933, NM(541), SITE(109175)); !t173914.none() ? t173914 : Value(4.0); }); Value stay_73939 = get(st6_73936, NM(1132), SITE(109176));
if (truthy(stay_73939)) {
{
Value go4_73942 = ({ const Value t173915[] = {Value(({ Value t173917 = get(stay_73939, NM(219), SITE(109177)); (num(t173917) - num(({ const Value t173916 = get(self, NM(219), SITE(109178)); !t173916.none() ? t173916 : get(stay_73939, NM(219), SITE(109179)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173915, uint32_t(3)); });
(void)({ const Value t173918 = get(stay_73939, NM(219), SITE(109180)); set(self, NM(219), t173918, SITE(109181)); t173918; });
(void)({ const Value t173923 = listed({Value(({ Value t173920 = ({ const Value t173919[] = {Value((3.0 + (num(wind_73938) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173919, uint32_t(3)); }); (num(t173920) * (truthy(double(i32(num(get(self, NM(516), SITE(109182)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173921[] = {Value((num(({ const Value t173922 = get(here3_73933, NM(505), SITE(109183)); truthy(t173922) ? t173922 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173921, uint32_t(3)); })}); set(self, NM(1377), t173923, SITE(109184)); t173923; });
(void)({ const Value t173924 = get(self, NM(1308), SITE(109185)); const Value t173925 = Value(0.0); const Value t173926 = element(t173924, t173925); const Value t173927 = add(t173926, Value((num(go4_73942) * num(element(get(self, NM(1377), SITE(109186)), 0.0))))); put(t173924, t173925, t173927); t173927; });
(void)({ const Value t173928 = get(self, NM(1308), SITE(109187)); const Value t173929 = Value(1.0); const Value t173930 = element(t173928, t173929); const Value t173931 = add(t173930, Value((num(go4_73942) * num(({ const Value t173932[] = {Value((9.0 + (num(wind_73938) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173932, uint32_t(3)); }))))); put(t173928, t173929, t173931); t173931; });
(void)({ const Value t173933 = get(self, NM(1308), SITE(109188)); const Value t173934 = Value(2.0); const Value t173935 = element(t173933, t173934); const Value t173936 = add(t173935, Value((num(go4_73942) * num(({ const Value t173937[] = {Value((num(({ const Value t173938 = get(here3_73933, NM(505), SITE(109189)); truthy(t173938) ? t173938 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173937, uint32_t(3)); }))))); put(t173933, t173934, t173936); t173936; });
}
} else {
(void)({ const Value t173939 = get(self, NM(1308), SITE(109190)); const Value t173940 = Value(0.0); const Value t173941 = element(t173939, t173940); const Value t173942 = add(t173941, Value((num(dt_73932) * num(({ const Value t173943[] = {Value((num(({ const Value t173944 = get(here3_73933, NM(505), SITE(109191)); truthy(t173944) ? t173944 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173943, uint32_t(3)); }))))); put(t173939, t173940, t173942); t173942; });
}
if (!truthy(stay_73939)) {
(void)({ const Value t173945 = get(self, NM(1308), SITE(109192)); const Value t173946 = Value(1.0); const Value t173947 = element(t173945, t173946); const Value t173948 = add(t173947, Value((num(dt_73932) * num(({ const Value t173949[] = {Value((9.0 + (num(wind_73938) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173949, uint32_t(3)); }))))); put(t173945, t173946, t173948); t173948; });
}
Value W9_73940 = get(world_73934, NM(668), SITE(109193)); Value kind3_73941 = ({ const Value t173953 = ({ Value t173951; t173951 = ({ const Value t173952 = W9_73940; if (t173952.none()) goto L173950; get(t173952, NM(83), SITE(109194)); }); L173950: t173951; }); truthy(t173953) ? t173953 : TX(2); });
(void)({ const Value t173957 = ({ Value t173956 = made(SHAPE(1839), {get(get(world_73934, NM(104), SITE(109195)), NM(80), SITE(109196)), made(SHAPE(1840), {Value(function(w11967, "blend_", 1, {world_73934, s2_73935}, 2))}), get(world_73934, NM(516), SITE(109197)), s2_73935, get(st6_73936, NM(174), SITE(109198)), get(world_73934, NM(576), SITE(109199)), get(world_73934, NM(651), SITE(109200)), Value(({ Value t173954 = get(get(sky3_73937, NM(501), SITE(109201)), NM(547), SITE(109202)); (num(t173954) / G.RAD5_2327); }))}); f1995(here3_73933, t173956, ({ const Value t173955 = get(self, NM(329), SITE(109203)); truthy(t173955) ? t173955 : Value(object()); })); }); set(self, NM(329), t173957, SITE(109204)); t173957; });
(void)({ const Value t173958 = self; ({ const Value t173959[] = {kind3_73941, W9_73940, dt_73932, here3_73933}; invoke(t173958, NM(2600), SITE(109205), t173959, uint32_t(4)); }); });
if (truthy(get(st6_73936, NM(3181), SITE(109206)))) {
{
for (Keys t173960(get(get(self, NM(329), SITE(109207)), NM(60), SITE(109208))); t173960.next();) { Value k_73945 = t173960.now();
(void)({ const double t173961 = 0.0; put(get(get(self, NM(329), SITE(109209)), NM(60), SITE(109210)), k_73945, Value(t173961)); t173961; });
}
(void)({ Value t173966 = get(self, NM(329), SITE(109215)); ({ const double t173965 = ({ Value t173964 = get(self, NM(329), SITE(109213)); ({ const double t173963 = ({ const double t173962 = 0.0; set(get(self, NM(329), SITE(109211)), NM(1289), Value(t173962), SITE(109212)); t173962; }); set(t173964, NM(531), Value(t173963), SITE(109214)); t173963; }); }); set(t173966, NM(1255), Value(t173965), SITE(109216)); t173965; }); });
for (Keys t173967(get(st6_73936, NM(3181), SITE(109217))); t173967.next();) { Value k_73946 = t173967.now();
if (isIn(k_73946, get(self, NM(329), SITE(109218)))) {
(void)({ Value t173969 = get(self, NM(329), SITE(109220)); ({ const Value t173968 = element(get(st6_73936, NM(3181), SITE(109219)), k_73946); put(t173969, k_73946, t173968); t173968; }); });
} else {
(void)({ Value t173971 = get(get(self, NM(329), SITE(109222)), NM(60), SITE(109223)); ({ const Value t173970 = element(get(st6_73936, NM(3181), SITE(109221)), k_73946); put(t173971, k_73946, t173970); t173970; }); });
}
}
}
}
return undefined;
}
// garment 76113
Value w12074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74490 = c[0]; Value P15_74491 = c[1]; Value k_74492 = c[2]; Value t175881 = c[3]; if (t175881.undef()) t175881 = Value(0.0); Value f3_74493 = t175881; Value t175882 = c[4]; if (t175882.undef()) t175882 = Value(0.0); Value g_74494 = t175882; 
(void)({ const Value t175884 = ({ const Value t175883[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74492)}; call(P15_74491, undefined, t175883, uint32_t(1)); }); set(c2_74490, NM(27), t175884, SITE(111073)); t175884; });
(void)({ const Value t175885 = c2_74490; invoke(t175885, NM(119), SITE(111074), nullptr, uint32_t(0)); });
if ((equal(k_74492, Value(0.0)) || equal(k_74492, Value(4.0)))) {
{
double W9_74495 = (truthy(k_74492) ? 0.35 : 0.8); double H7_74496 = (truthy(k_74492) ? 0.9 : 1.3);
(void)({ const Value t175886 = c2_74490; ({ const Value t175887[] = {Value((-W9_74495)), Value(0.0)}; invoke(t175886, NM(326), SITE(111075), t175887, uint32_t(2)); }); });
(void)({ const Value t175888 = c2_74490; ({ const Value t175889[] = {Value(0.0), Value((0.06 * num(g_74494))), Value(W9_74495), Value(0.0)}; invoke(t175888, NM(327), SITE(111076), t175889, uint32_t(4)); }); });
(void)({ const Value t175890 = c2_74490; ({ const Value t175891[] = {Value((W9_74495 + (0.25 * num(f3_74493)))), Value(((-H7_74496) * 0.5)), Value((W9_74495 + (0.3 * num(g_74494)))), Value((-H7_74496))}; invoke(t175890, NM(327), SITE(111077), t175891, uint32_t(4)); }); });
(void)({ const Value t175892 = c2_74490; ({ const Value t175893[] = {Value(0.0), Value(((-H7_74496) + (0.2 * num(f3_74493)))), Value(((-W9_74495) + (0.3 * num(g_74494)))), Value(((-H7_74496) + (0.1 * num(f3_74493))))}; invoke(t175892, NM(327), SITE(111078), t175893, uint32_t(4)); }); });
(void)({ const Value t175894 = c2_74490; ({ const Value t175895[] = {Value(((-W9_74495) + (0.25 * num(f3_74493)))), Value(((-H7_74496) * 0.5)), Value((-W9_74495)), Value(0.0)}; invoke(t175894, NM(327), SITE(111079), t175895, uint32_t(4)); }); });
}
} else {
if (equal(k_74492, Value(1.0))) {
{
(void)({ const Value t175896 = c2_74490; ({ const Value t175897[] = {Value((-0.24)), Value(0.0)}; invoke(t175896, NM(326), SITE(111080), t175897, uint32_t(2)); }); });
(void)({ const Value t175898 = c2_74490; ({ const Value t175899[] = {Value(0.24), Value(0.0)}; invoke(t175898, NM(276), SITE(111081), t175899, uint32_t(2)); }); });
(void)({ const Value t175900 = c2_74490; ({ const Value t175901[] = {Value((0.62 + (0.1 * num(g_74494)))), Value(((-0.3) + (0.25 * num(f3_74493))))}; invoke(t175900, NM(276), SITE(111082), t175901, uint32_t(2)); }); });
(void)({ const Value t175902 = c2_74490; ({ const Value t175903[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74493))))}; invoke(t175902, NM(276), SITE(111083), t175903, uint32_t(2)); }); });
(void)({ const Value t175904 = c2_74490; ({ const Value t175905[] = {Value(0.26), Value((-0.24))}; invoke(t175904, NM(276), SITE(111084), t175905, uint32_t(2)); }); });
(void)({ const Value t175906 = c2_74490; ({ const Value t175907[] = {Value((0.3 + (0.1 * num(f3_74493)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74493)))), Value((-0.78))}; invoke(t175906, NM(327), SITE(111085), t175907, uint32_t(4)); }); });
(void)({ const Value t175908 = c2_74490; ({ const Value t175909[] = {Value(((-0.24) + (0.2 * num(f3_74493)))), Value((-0.76))}; invoke(t175908, NM(276), SITE(111086), t175909, uint32_t(2)); }); });
(void)({ const Value t175910 = c2_74490; ({ const Value t175911[] = {Value(((-0.28) + (0.1 * num(f3_74493)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175910, NM(327), SITE(111087), t175911, uint32_t(4)); }); });
(void)({ const Value t175912 = c2_74490; ({ const Value t175913[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74493))))}; invoke(t175912, NM(276), SITE(111088), t175913, uint32_t(2)); }); });
(void)({ const Value t175914 = c2_74490; ({ const Value t175915[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74493))))}; invoke(t175914, NM(276), SITE(111089), t175915, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175916 = c2_74490; ({ const Value t175917[] = {Value((-0.22)), Value(0.0)}; invoke(t175916, NM(326), SITE(111090), t175917, uint32_t(2)); }); });
(void)({ const Value t175918 = c2_74490; ({ const Value t175919[] = {Value(0.22), Value(0.0)}; invoke(t175918, NM(276), SITE(111091), t175919, uint32_t(2)); }); });
(void)({ const Value t175920 = c2_74490; ({ const Value t175921[] = {Value((0.3 + (0.15 * num(f3_74493)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74493)))), Value((-1.02))}; invoke(t175920, NM(327), SITE(111092), t175921, uint32_t(4)); }); });
(void)({ const Value t175922 = c2_74490; ({ const Value t175923[] = {Value((0.07 + (0.35 * num(f3_74493)))), Value((-1.02))}; invoke(t175922, NM(276), SITE(111093), t175923, uint32_t(2)); }); });
(void)({ const Value t175924 = c2_74490; ({ const Value t175925[] = {Value(0.0), Value((-0.34))}; invoke(t175924, NM(276), SITE(111094), t175925, uint32_t(2)); }); });
(void)({ const Value t175926 = c2_74490; ({ const Value t175927[] = {Value(((-0.09) + (0.35 * num(g_74494)))), Value((-1.0))}; invoke(t175926, NM(276), SITE(111095), t175927, uint32_t(2)); }); });
(void)({ const Value t175928 = c2_74490; ({ const Value t175929[] = {Value(((-0.26) + (0.35 * num(g_74494)))), Value((-0.98))}; invoke(t175928, NM(276), SITE(111096), t175929, uint32_t(2)); }); });
(void)({ const Value t175930 = c2_74490; ({ const Value t175931[] = {Value(((-0.26) + (0.1 * num(g_74494)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175930, NM(327), SITE(111097), t175931, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175932 = c2_74490; invoke(t175932, NM(277), SITE(111098), nullptr, uint32_t(0)); });
(void)({ const Value t175933 = c2_74490; invoke(t175933, NM(204), SITE(111099), nullptr, uint32_t(0)); });
(void)({ const Value t175934 = c2_74490; invoke(t175934, NM(291), SITE(111100), nullptr, uint32_t(0)); });
return undefined;
}
// pale2 77606
double f12194(double size2_75469, double len3_75470) { 
return Jmax(0.3, Jpow(((size2_75469 * 5.0) / ((size2_75469 * 5.0) + len3_75470)), 0.6));
}
// arc 77980
Value w12217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75791 = c[0]; Value b_75792 = c[1]; Value r4_75793 = c[2]; Value u_75794 = c[3]; Value v_75795 = c[4]; Value s2_75796 = c[5]; Value w_75797 = c[6]; 
Value x_75798 = get(self, NM(7), SITE(113378));
(void)({ const Value t178715 = x_75798; invoke(t178715, NM(119), SITE(113379), nullptr, uint32_t(0)); });
(void)({ const Value t178716 = x_75798; ({ const Value t178717[] = {a2_75791, b_75792, r4_75793, u_75794, v_75795}; invoke(t178716, NM(275), SITE(113380), t178717, uint32_t(5)); }); });
(void)({ const Value t178718 = self; ({ const Value t178719[] = {s2_75796, w_75797}; invoke(t178718, NM(190), SITE(113381), t178719, uint32_t(2)); }); });
return undefined;
}
// rng 78694
Value w12304(const Call& c) { (void)c;     Box* s2_76105 = box(c[0]); 
return Value(function(w12305, "", 0, {Value(reinterpret_cast<uint64_t>(s2_76105), 0)}, 2));
}
// stutter 81079
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value u_76819 = c[0]; 
return Value((less(u_76819, Value(0.0), 2) ? 0.0 : (less(u_76819, Value(1.0), 3) ? 1.0 : (less(u_76819, Value(0.22), 0) ? (num(({ const Value t180955[] = {Value((num(u_76819) / 0.22))}; call(G.S12_2615, undefined, t180955, uint32_t(1)); })) * 0.5) : (less(u_76819, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180956[] = {Value(((num(u_76819) - 0.22) / 0.18))}; call(G.S12_2615, undefined, t180956, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180957[] = {Value(((num(u_76819) - 0.4) / 0.6))}; call(G.S12_2615, undefined, t180957, uint32_t(1)); })))))))));
}
// matAt2 88010
Value w12633(const Call& c) { (void)c;     Value K2_77979 = c[0]; Value z_77980 = c[1]; 
const Value t183792 = K2_77979; needObject(t183792); Value css12_77981 = get(t183792, NM(479), SITE(116418)); Value mixc18_77982 = get(t183792, NM(480), SITE(116419)); Value L5_77983 = get(t183792, NM(207), SITE(116420)); double dark5_77984 = (0.5 * (1.0 - num(get(L5_77983, NM(502), SITE(116421))))); Value mat5_77985 = Value(function(w12634, "mat5", 1, {css12_77981, mixc18_77982, K2_77979, z_77980, L5_77983, Value(dark5_77984)}, 2));
(void)({ const Value t183793 = Value(function(w12635, "", 1, {K2_77979, mat5_77985, css12_77981, mixc18_77982, z_77980, L5_77983, Value(dark5_77984)}, 2)); set(mat5_77985, NM(501), t183793, SITE(116422)); t183793; });
return mat5_77985;
}
// regions4 88796
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78479 = c[0]; Value shape12_78480 = c[1]; 
const Value t184868 = old3_78479; needObject(t184868); Value valley4_78481 = get(t184868, NM(531), SITE(117092)); Value village_78482 = get(t184868, NM(2215), SITE(117093)); Value pass2_78483 = get(t184868, NM(674), SITE(117094)); Value high4_78484 = get(t184868, NM(227), SITE(117095)); Value water5_78485 = made(SHAPE(1901), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1902), {({ Obj* t184869 = object(32); copyInto(t184869, valley4_78481); copyInto(t184869, water5_78485); t184869->put(NM(91), TX(12360)); t184869->put(NM(677), add(get(G.LEVEL4_2770, NM(1638), SITE(117096)), Value(8.0))); t184869->put(NM(96), Value(2600.0)); t184869->put(NM(714), Value(4.0)); t184869->put(NM(655), listed({Value(320.0), Value(440.0)})); t184869->put(NM(715), Value(2.4)); t184869->put(NM(130), Value(7.0)); t184869->put(NM(61), listed({Value(240.0), Value(1500.0)})); t184869->put(NM(682), Value(0.2)); t184869->put(NM(685), Value(13.0)); t184869->put(NM(505), Value(2.2)); t184869->put(NM(175), add(get(G.LEVEL4_2770, NM(1638), SITE(117097)), Value(5.0))); t184869->put(NM(575), Value((-0.05))); t184869->put(NM(676), made(SHAPE(1903), {get(G.LEVEL4_2770, NM(1638), SITE(117098)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t184869->put(NM(567), get(G.BANK2_2771, NM(1638), SITE(117099))); t184869->put(NM(3289), Value(true)); t184869->put(NM(708), Value(80.0)); t184869->put(NM(1118), Value(0.8)); t184869->put(NM(138), listed({add(get(G.LEVEL4_2770, NM(1638), SITE(117100)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t184869->put(NM(192), get(G.SHAPE2_2778, NM(1638), SITE(117101))); t184869->put(NM(1597), Value(0.1)); t184869->put(NM(87), Value(1.2)); t184869->put(NM(611), listed({Value(92.0), Value(114.0), Value(58.0)})); t184869->put(NM(1081), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t184869->put(NM(1539), Value(0.2)); t184869->put(NM(696), listed({listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12362), Value(500.0), Value(900.0)}), listed({TX(12363), Value(180.0), Value(252.0)}), listed({TX(12364), Value(250.0), Value(258.0)}), listed({TX(12359), Value(110.0), Value(170.0)}), listed({TX(12362), Value(500.0), Value(900.0)}), listed({TX(12365), Value(500.0), Value(900.0)}), listed({TX(12366), Value(160.0), Value(252.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12367), Value(270.0), Value(420.0)}), listed({TX(12363), Value(160.0), Value(252.0)})})); t184869->put(NM(1114), Value(function(w12752, "species", 3, {}, 2))); t184869->put(NM(732), listed({listed({TX(11631), Value(2.0)}), listed({TX(11633), Value(2.4)}), listed({TX(12368), Value(1.4)}), listed({TX(12369), Value(1.0)})})); t184869->put(NM(589), listed({listed({TX(12370), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12371), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12373), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12375), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12376), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12377), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2804}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2021), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(11641), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12379), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2803}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); t184869->put(NM(1563), listed({listed({TX(11802), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(1526), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(1534), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11642), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); Value{t184869}; }), ({ Obj* t184870 = object(9); copyInto(t184870, village_78482); t184870->put(NM(91), TX(12380)); t184870->put(NM(689), TX(12381)); t184870->put(NM(1114), Value(function(w12753, "species", 1, {}, 2))); t184870->put(NM(685), Value(6.0)); t184870->put(NM(696), listed({listed({TX(12359), Value(120.0), Value(200.0)}), listed({TX(12362), Value(200.0), Value(380.0)}), listed({TX(12365), Value(140.0), Value(260.0)})})); t184870->put(NM(732), listed({listed({TX(11633), Value(3.0)}), listed({TX(11632), Value(2.0)}), listed({TX(11631), Value(1.4)})})); t184870->put(NM(589), listed({listed({TX(12370), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11641), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12374), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12373), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12375), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2803}), listed({TX(11642), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(3946), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2799}), listed({TX(2319), Value(1.0), Value(0.0), Value(0.0)})})); t184870->put(NM(1563), listed({listed({TX(1526), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11802), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(1534), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); Value{t184870}; }), ({ Obj* t184871 = object(27); copyInto(t184871, valley4_78481); copyInto(t184871, water5_78485); t184871->put(NM(91), TX(12382)); t184871->put(NM(677), add(get(G.LEVEL4_2770, NM(3292), SITE(117102)), Value(8.0))); t184871->put(NM(96), Value(2800.0)); t184871->put(NM(714), Value(4.0)); t184871->put(NM(655), listed({Value(340.0), Value(460.0)})); t184871->put(NM(715), Value(2.4)); t184871->put(NM(130), Value(6.0)); t184871->put(NM(61), listed({Value(300.0), Value(1900.0)})); t184871->put(NM(682), Value(0.3)); t184871->put(NM(685), Value(12.0)); t184871->put(NM(505), Value(3.0)); t184871->put(NM(175), add(get(G.LEVEL4_2770, NM(3292), SITE(117103)), Value(5.0))); t184871->put(NM(575), Value((-0.03))); t184871->put(NM(676), made(SHAPE(1903), {get(G.LEVEL4_2770, NM(3292), SITE(117104)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t184871->put(NM(567), get(G.BANK2_2771, NM(3292), SITE(117105))); t184871->put(NM(1118), Value(0.5)); t184871->put(NM(138), listed({add(get(G.LEVEL4_2770, NM(3292), SITE(117106)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184871->put(NM(192), get(G.SHAPE2_2778, NM(3292), SITE(117107))); t184871->put(NM(454), Value(0.14)); t184871->put(NM(475), Value(0.36)); t184871->put(NM(1597), Value(0.4)); t184871->put(NM(696), listed({listed({TX(11639), Value(160.0), Value(252.0)}), listed({TX(12383), Value(250.0), Value(258.0)}), listed({TX(12384), Value(128.0), Value(129.0)}), listed({TX(12366), Value(160.0), Value(252.0)}), listed({TX(12367), Value(270.0), Value(420.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(11639), Value(150.0), Value(240.0)}), listed({TX(12365), Value(500.0), Value(900.0)}), listed({TX(12358), Value(104.0), Value(128.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t184871->put(NM(732), listed({listed({TX(11631), Value(2.0)}), listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12369), Value(1.6)}), listed({TX(11634), Value(1.0)})})); t184871->put(NM(589), listed({listed({TX(11680), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12371), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12386), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12387), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12388), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2021), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12377), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2804}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11641), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12350), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12354), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11795), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2801})})); t184871->put(NM(1563), listed({listed({TX(1185), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12389), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); Value{t184871}; }), ({ Obj* t184872 = object(32); copyInto(t184872, valley4_78481); copyInto(t184872, water5_78485); t184872->put(NM(91), TX(12390)); t184872->put(NM(677), add(get(G.LEVEL4_2770, NM(3288), SITE(117108)), Value(11.0))); t184872->put(NM(96), Value(2800.0)); t184872->put(NM(714), Value(4.0)); t184872->put(NM(655), listed({Value(360.0), Value(500.0)})); t184872->put(NM(715), Value(2.2)); t184872->put(NM(130), Value(5.0)); t184872->put(NM(61), listed({Value(340.0), Value(2200.0)})); t184872->put(NM(682), Value(0.35)); t184872->put(NM(685), Value(12.0)); t184872->put(NM(505), Value(3.4)); t184872->put(NM(175), add(get(G.LEVEL4_2770, NM(3288), SITE(117109)), Value(7.0))); t184872->put(NM(575), Value(0.12)); t184872->put(NM(676), made(SHAPE(1903), {get(G.LEVEL4_2770, NM(3288), SITE(117110)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t184872->put(NM(567), get(G.BANK2_2771, NM(3288), SITE(117111))); t184872->put(NM(1791), Value(true)); t184872->put(NM(1986), Value(true)); t184872->put(NM(138), listed({add(get(G.LEVEL4_2770, NM(3288), SITE(117112)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t184872->put(NM(192), get(G.SHAPE2_2778, NM(3288), SITE(117113))); t184872->put(NM(1469), listed({Value(96.0), Value(122.0), Value(60.0)})); t184872->put(NM(611), listed({Value(94.0), Value(116.0), Value(58.0)})); t184872->put(NM(1081), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t184872->put(NM(1539), Value(0.1)); t184872->put(NM(475), Value(0.18)); t184872->put(NM(454), Value(0.12)); t184872->put(NM(696), listed({listed({TX(12391), Value(520.0), Value(860.0)}), listed({TX(12392), Value(260.0), Value(520.0)}), listed({TX(12358), Value(200.0), Value(340.0)}), listed({TX(12392), Value(320.0), Value(620.0)}), listed({TX(12393), Value(170.0), Value(240.0)}), listed({TX(603), Value(460.0), Value(800.0)}), listed({TX(12394), Value(700.0), Value(1100.0)}), listed({TX(12395), Value(700.0), Value(1100.0)}), listed({TX(12392), Value(240.0), Value(420.0)}), listed({TX(12367), Value(270.0), Value(420.0)})})); t184872->put(NM(1114), Value(function(w12754, "species", 1, {}, 2))); t184872->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12396), Value(2.0)}), listed({TX(11634), Value(1.0)}), listed({TX(2382), Value(0.6)})})); t184872->put(NM(589), listed({listed({TX(12397), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2802}), listed({TX(12398), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12399), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2802}), listed({TX(12400), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12401), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12378), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12402), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12403), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(12388), Value(0.8), Value(0.0), Value(0.0)})})); t184872->put(NM(1563), listed({listed({TX(12404), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2801}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2803})})); Value{t184872}; }), ({ Obj* t184873 = object(27); copyInto(t184873, high4_78484); t184873->put(NM(91), TX(12405)); t184873->put(NM(677), Value(1560.0)); t184873->put(NM(96), Value(3400.0)); t184873->put(NM(714), Value(26.0)); t184873->put(NM(655), listed({Value(340.0), Value(480.0)})); t184873->put(NM(715), Value(5.0)); t184873->put(NM(130), Value(5.6)); t184873->put(NM(672), Value(55.0)); t184873->put(NM(673), Value(26.0)); t184873->put(NM(61), listed({Value(220.0), Value(1500.0)})); t184873->put(NM(682), Value(0.28)); t184873->put(NM(505), Value(4.4)); t184873->put(NM(575), Value(0.02)); t184873->put(NM(1501), Value(true)); t184873->put(NM(192), get(G.SHAPE2_2778, NM(3293), SITE(117114))); t184873->put(NM(359), Value(1300.0)); t184873->put(NM(697), Value(2400.0)); t184873->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t184873->put(NM(611), listed({Value(94.0), Value(118.0), Value(60.0)})); t184873->put(NM(1081), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t184873->put(NM(475), Value(0.3)); t184873->put(NM(1480), Value(0.2)); t184873->put(NM(696), listed({listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(140.0), Value(280.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12409), Value(920.0), Value(1000.0)}), listed({TX(12358), Value(150.0), Value(260.0)}), listed({TX(12410), Value(420.0), Value(760.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(160.0), Value(320.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12409), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12412), Value(500.0), Value(900.0)}), listed({TX(12359), Value(180.0), Value(300.0)})})); t184873->put(NM(1114), Value(function(w12755, "species", 1, {}, 2))); t184873->put(NM(589), listed({listed({TX(11680), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2799}), listed({TX(1435), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2798}), listed({TX(12413), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12353), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12414), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(12415), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12416), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12417), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2799}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1180), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(12419), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2800}), listed({TX(12420), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2800}), listed({TX(11640), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2029), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2798}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(1075), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12422), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t184873->put(NM(1563), listed({listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2798}), listed({TX(12424), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2802}), listed({TX(11802), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12425), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2799})})); Value{t184873}; }), ({ Obj* t184874 = object(34); copyInto(t184874, high4_78484); t184874->put(NM(91), TX(12426)); t184874->put(NM(737), Value(0.9)); t184874->put(NM(677), Value(1960.0)); t184874->put(NM(96), Value(3200.0)); t184874->put(NM(714), Value(22.0)); t184874->put(NM(655), listed({Value(320.0), Value(460.0)})); t184874->put(NM(715), Value(6.0)); t184874->put(NM(130), Value(5.8)); t184874->put(NM(672), Value(30.0)); t184874->put(NM(673), Value(20.0)); t184874->put(NM(61), listed({Value(160.0), Value(900.0)})); t184874->put(NM(682), Value(0.24)); t184874->put(NM(505), Value(6.0)); t184874->put(NM(575), Value(0.0)); t184874->put(NM(3189), Value(true)); t184874->put(NM(192), get(G.SHAPE2_2778, NM(874), SITE(117115))); t184874->put(NM(359), Value(1000.0)); t184874->put(NM(697), Value(1900.0)); t184874->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t184874->put(NM(611), listed({Value(120.0), Value(121.0), Value(112.0)})); t184874->put(NM(1081), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t184874->put(NM(1539), Value(0.06)); t184874->put(NM(475), Value(0.1)); t184874->put(NM(454), Value(0.0)); t184874->put(NM(1480), Value(0.3)); t184874->put(NM(1537), listed({Value(138.0), Value(142.0), Value(104.0)})); t184874->put(NM(1469), listed({Value(120.0), Value(118.0), Value(112.0)})); t184874->put(NM(1554), Value(1500.0)); t184874->put(NM(681), Value(true)); t184874->put(NM(696), listed({listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12428), Value(320.0), Value(640.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12331), Value(1300.0), Value(1750.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12412), Value(500.0), Value(900.0)})})); t184874->put(NM(1114), Value(function(w12756, "species", 1, {}, 2))); t184874->put(NM(589), listed({listed({TX(12430), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12414), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2799}), listed({TX(12418), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(938), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2798}), listed({TX(2029), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2798}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12422), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2800}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(2021), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12354), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); t184874->put(NM(1563), listed({listed({TX(12425), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2799}), listed({TX(12434), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2800}), listed({TX(1185), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2799})})); Value{t184874}; }), ({ Obj* t184875 = object(22); copyInto(t184875, high4_78484); t184875->put(NM(91), TX(12435)); t184875->put(NM(737), Value(0.85)); t184875->put(NM(677), Value(1770.0)); t184875->put(NM(714), Value(12.0)); t184875->put(NM(96), Value(4000.0)); t184875->put(NM(130), Value(5.0)); t184875->put(NM(61), listed({Value(300.0), Value(2000.0)})); t184875->put(NM(682), Value(0.42)); t184875->put(NM(575), Value((-0.04))); t184875->put(NM(359), Value(1300.0)); t184875->put(NM(697), Value(2400.0)); t184875->put(NM(475), Value(0.62)); t184875->put(NM(454), Value(0.05)); t184875->put(NM(1480), Value(0.06)); t184875->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2806})); t184875->put(NM(611), listed({Value(104.0), Value(116.0), Value(66.0)})); t184875->put(NM(1081), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t184875->put(NM(696), listed({listed({TX(12436), Value(300.0), Value(560.0)}), listed({TX(12437), Value(420.0), Value(760.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12393), Value(220.0), Value(400.0)}), listed({TX(12436), Value(340.0), Value(620.0)}), listed({TX(12358), Value(150.0), Value(260.0)}), listed({TX(12407), Value(150.0), Value(300.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12429), Value(520.0), Value(820.0)}), listed({TX(12411), Value(340.0), Value(700.0)})})); t184875->put(NM(1114), Value(function(w12757, "species", 1, {}, 2))); t184875->put(NM(589), listed({listed({TX(12349), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2800}), listed({TX(12419), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2800}), listed({TX(12438), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2800}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(11680), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2799}), listed({TX(2027), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2028), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12758, "", 1, {}, 2))}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2799}), listed({TX(12413), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12440), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(12441), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2798}), listed({TX(12388), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12354), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(1435), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2798})})); t184875->put(NM(1563), listed({listed({TX(1185), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2799}), listed({TX(12434), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2800}), listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2798}), listed({TX(11802), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799})})); Value{t184875}; }), ({ Obj* t184876 = object(16); copyInto(t184876, pass2_78483); t184876->put(NM(91), TX(12442)); t184876->put(NM(681), Value(false)); t184876->put(NM(611), listed({Value(104.0), Value(110.0), Value(82.0)})); t184876->put(NM(1081), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t184876->put(NM(1469), listed({Value(112.0), Value(114.0), Value(100.0)})); t184876->put(NM(475), Value(0.3)); t184876->put(NM(1480), Value(0.62)); t184876->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t184876->put(NM(192), ({ const Value t184877[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78480, undefined, t184877, uint32_t(4)); })); t184876->put(NM(674), ({ Obj* t184878 = object(3); copyInto(t184878, get(pass2_78483, NM(674), SITE(117116))); t184878->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t184878->put(NM(680), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t184878}; })); t184876->put(NM(692), listed({listed({TX(592), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t184876->put(NM(696), listed({listed({TX(12331), Value(1300.0), Value(1750.0)}), listed({TX(12410), Value(360.0), Value(700.0)}), listed({TX(599), Value(430.0), Value(470.0)}), listed({TX(12394), Value(640.0), Value(1100.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12330), Value(340.0), Value(700.0)}), listed({TX(12332), Value(190.0), Value(420.0)}), listed({TX(12428), Value(300.0), Value(600.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12395), Value(760.0), Value(1200.0)}), listed({TX(12393), Value(260.0), Value(460.0)})})); t184876->put(NM(1114), Value(function(w12759, "species", 3, {}, 2))); t184876->put(NM(589), listed({listed({TX(12443), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12444), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12354), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11640), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(12418), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12760, "", 1, {}, 2))}), listed({TX(938), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12761, "", 1, {}, 2))}), listed({TX(12445), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2799}), listed({TX(11680), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12762, "", 1, {}, 2))}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(12422), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2018), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2800}), listed({TX(12446), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2800}), listed({TX(12432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2027), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12763, "", 1, {}, 2))})})); t184876->put(NM(1563), listed({listed({TX(11802), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2799}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2799}), listed({TX(12425), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2799}), listed({TX(3356), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2799})})); Value{t184876}; }), ({ Obj* t184879 = object(7); copyInto(t184879, village_78482); t184879->put(NM(91), TX(12447)); t184879->put(NM(689), TX(2078)); t184879->put(NM(685), Value(6.0)); t184879->put(NM(696), listed({listed({TX(12448), Value(420.0), Value(760.0)}), listed({TX(12449), Value(110.0), Value(180.0)}), listed({TX(12450), Value(380.0), Value(700.0)}), listed({TX(12451), Value(420.0), Value(760.0)}), listed({TX(12449), Value(120.0), Value(220.0)}), listed({TX(2076), Value(150.0), Value(260.0)})})); t184879->put(NM(589), listed({listed({TX(12346), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12348), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12347), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12352), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12764, "", 1, {}, 2))}), listed({TX(12351), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12420), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(12349), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2800}), listed({TX(12452), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12765, "", 1, {}, 2))}), listed({TX(12353), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2799}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12350), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2800}), listed({TX(2319), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12416), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2799})})); t184879->put(NM(1563), listed({listed({TX(2399), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2799}), listed({TX(12453), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2800}), listed({TX(1526), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2798}), listed({TX(12423), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2798})})); Value{t184879}; })});
}
// function 91581
Value w13010(const Call& c) { (void)c;   const Value k_79792 = c.fn->held_()[0];  Value q2_79798 = c[0]; 
return Value(equal(q2_79798, k_79792));
}
// r4 92494
Value f13088(Value n3_80125, Value sd_80112, Value key7_80109, Box* i_80117) { Globals& G = *now_; 
return ({ const Value t188868[] = {sd_80112, add(key7_80109, n3_80125), i_80117->v}; call(G.hash_268, undefined, t188868, uint32_t(3)); });
}
Value w13088(const Call& c) { (void)c; const Value sd_80112 = c.fn->held_()[0]; const Value key7_80109 = c.fn->held_()[1]; Box* i_80117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13088(c[0], sd_80112, key7_80109, i_80117)); }
// species 93084
Value w13121(const Call& c) { (void)c;     Value r4_80178 = c[0]; 
return (less(r4_80178, Value(0.5), 0) ? listed({TX(2569), Value(2.0), Value(4.6)}) : (less(r4_80178, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_80178, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.4)}))));
}
// night2 93533
Value w13135(const Call& c) { (void)c;     Value e_80228 = c[0]; 
return Value(less(get(e_80228, NM(65), SITE(119619)), Value(0.75), 1));
}
// function 95082
Value w13283(const Call& c) { Globals& G = *now_; (void)c;   const double a2_81142 = num(c.fn->held_()[0]); const double W9_81132 = num(c.fn->held_()[1]);  Value q2_81145 = c[0]; 
return listed({listed({Value((a2_81142 + ((num(q2_81145) * W9_81132) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_81145)) / 6.0)))))}), listed({Value((a2_81142 + (W9_81132 * num(({ const Value t191468[] = {Value((num(q2_81145) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t191468, uint32_t(3)); }))))), Value(3.0)})});
}
// busker 95711
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81566 = c[0]; Value q2_81567 = c[1]; Value T6_81568 = c[2]; 
if (less(get(get(K2_81566, NM(504), SITE(121723)), NM(542), SITE(121724)), Value(0.3), 1)) {
return undefined;
}
Value P15_81569 = f419(K2_81566, T6_81568, undefined);
(void)({ const Value t192438[] = {K2_81566, q2_81567, Value(0.0), made(SHAPE(1911), {Value(1.0), TX(1080), Value(2.0), TX(12503)})}; call(G.one7_3028, undefined, t192438, uint32_t(4)); });
(void)({ const Value t192439 = P15_81569; ({ const Value t192440[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t192439, NM(490), SITE(121725), t192440, uint32_t(5)); }); });
(void)({ const Value t192441 = P15_81569; ({ const Value t192442[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t192441, NM(210), SITE(121726), t192442, uint32_t(3)); }); });
(void)({ const Value t192443 = P15_81569; ({ const Value t192444[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192443, NM(488), SITE(121727), t192444, uint32_t(5)); }); });
(void)({ const Value t192445 = P15_81569; ({ const Value t192446[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t192445, NM(487), SITE(121728), t192446, uint32_t(2)); }); });
{ double e_81570 = 0.0;
for (; (e_81570 < 3.0); (e_81570 = (e_81570 + 1.0))) {
(void)({ const Value t192448[] = {K2_81566, q2_81567, Value((3.0 + (e_81570 * 1.0))), made(SHAPE(277), {Value((-1.0)), ((e_81570 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((1.0 + e_81570))}; call(G.one7_3028, undefined, t192448, uint32_t(5)); });
} }
return undefined;
}
// cropduster 96390
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81996 = c[0]; Value q2_81997 = c[1]; Value T6_81998 = c[2]; 
Value D11_81999 = ({ const Value t193516[] = {({ Value t193519 = get(K2_81996, NM(507), SITE(122365)); add(t193519, Value((num(({ const Value t193517 = T6_81998; ({ const Value t193518[] = {Value(1.0)}; invoke(t193517, NM(61), SITE(122366), t193518, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2999, undefined, t193516, uint32_t(1)); }); Value z_82000 = ({ Value t193520 = get(q2_81997, NM(522), SITE(122367)); add(t193520, get(D11_81999, NM(442), SITE(122368))); }); Value x_82001 = ({ const Value t193521 = K2_81996; ({ const Value t193522[] = {({ Value t193523 = get(q2_81997, NM(103), SITE(122369)); add(t193523, get(D11_81999, NM(7), SITE(122370))); }), z_82000}; invoke(t193521, NM(523), SITE(122371), t193522, uint32_t(2)); }); }); Value y_82002 = ({ const Value t193524 = K2_81996; ({ const Value t193525[] = {({ Value t193527 = ({ const Value t193526[] = {K2_81996, get(q2_81997, NM(103), SITE(122372)), z_82000}; call(G.floorOf2_3000, undefined, t193526, uint32_t(3)); }); add(t193527, get(D11_81999, NM(145), SITE(122373))); }), z_82000}; invoke(t193524, NM(524), SITE(122374), t193525, uint32_t(2)); }); }); Value k_82003 = ({ const Value t193528[] = {get(D11_81999, NM(140), SITE(122375)), Value(0.3)}; call(G.broad_2998, undefined, t193528, uint32_t(2)); }); Value P15_82004 = ({ Value t193530 = ({ Obj* t193529 = object(3); copyInto(t193529, T6_81998); t193529->put(NM(7), Value(0.0)); t193529->put(NM(8), Value(0.0)); Value{t193529}; }); f419(K2_81996, t193530, made(SHAPE(273), {k_82003})); });
if ((less(x_82001, Value(({ Value t193531 = get(get(K2_81996, NM(488), SITE(122376)), NM(7), SITE(122377)); (num(t193531) - (60.0 * num(get(T6_81998, NM(302), SITE(122378))))); })), 0) || less(x_82001, ({ Value t193532 = get(K2_81996, NM(526), SITE(122379)); add(t193532, Value((60.0 * num(get(T6_81998, NM(302), SITE(122380)))))); }), 1))) {
return undefined;
}
(void)({ const Value t193533 = get(K2_81996, NM(186), SITE(122381)); invoke(t193533, NM(35), SITE(122382), nullptr, uint32_t(0)); });
(void)({ const Value t193534 = get(K2_81996, NM(186), SITE(122383)); ({ const Value t193535[] = {x_82001, y_82002}; invoke(t193534, NM(187), SITE(122384), t193535, uint32_t(2)); }); });
(void)({ const Value t193536 = get(K2_81996, NM(186), SITE(122385)); ({ const Value t193537[] = {Value(({ double t193538 = (less(k_82003, Value(0.0), 0) ? 1.0 : (-1.0)); (t193538 * num(get(D11_81999, NM(1237), SITE(122386)))); }))}; invoke(t193536, NM(279), SITE(122387), t193537, uint32_t(1)); }); });
if (less(get(D11_81999, NM(1296), SITE(122388)), Value(0.02), 1)) {
{ double e_82005 = 12.0;
for (; (e_82005 > 0.0); (e_82005 = (e_82005 - 1.0))) {
(void)({ Value t193548 = get(K2_81996, NM(186), SITE(122389)); Value t193549 = ({ const Value t193540 = P15_82004; ({ const Value t193541[] = {Value(((-4.0) - (e_82005 * 3.4)))}; invoke(t193540, NM(481), SITE(122390), t193541, uint32_t(1)); }); }); Value t193550 = ({ const Value t193542 = P15_82004; ({ const Value t193543[] = {Value(((-0.6) - (e_82005 * 0.06)))}; invoke(t193542, NM(485), SITE(122391), t193543, uint32_t(1)); }); }); double t193551 = ({ double t193544 = (1.0 + (e_82005 * 0.22)); (t193544 * num(get(P15_82004, NM(302), SITE(122392)))); }); Value t193552 = ({ const Value t193545 = K2_81996; ({ const Value t193546[] = {get(get(K2_81996, NM(207), SITE(122393)), NM(506), SITE(122394)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_81996, NM(207), SITE(122395)), NM(502), SITE(122396)))))}; invoke(t193545, NM(480), SITE(122397), t193546, uint32_t(3)); }); }); double t193553 = ({ double t193547 = (0.3 * num(get(D11_81999, NM(1296), SITE(122398)))); (t193547 * (1.0 - (e_82005 / 13.0))); }); f417(t193548, t193549, t193550, t193551, t193552, Value(t193553), Value(e_82005)); });
} }
}
(void)({ const Value t193554 = P15_82004; ({ const Value t193555[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193554, NM(487), SITE(122399), t193555, uint32_t(2)); }); });
(void)({ const Value t193556 = P15_82004; ({ const Value t193557[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193556, NM(487), SITE(122400), t193557, uint32_t(2)); }); });
(void)({ const Value t193558 = P15_82004; ({ const Value t193559[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193558, NM(487), SITE(122401), t193559, uint32_t(2)); }); });
(void)({ const Value t193560 = P15_82004; ({ const Value t193561[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t193560, NM(488), SITE(122402), t193561, uint32_t(5)); }); });
(void)({ const Value t193562 = P15_82004; ({ const Value t193563[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193562, NM(349), SITE(122403), t193563, uint32_t(4)); }); });
(void)({ const Value t193564 = P15_82004; ({ const Value t193565[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t193566 = K2_81996; ({ const Value t193567[] = {get(get(K2_81996, NM(207), SITE(122404)), NM(104), SITE(122405)), Value(0.35)}; invoke(t193566, NM(479), SITE(122406), t193567, uint32_t(2)); }); }), Value(false)}; invoke(t193564, NM(490), SITE(122407), t193565, uint32_t(6)); }); });
(void)({ const Value t193568 = get(K2_81996, NM(186), SITE(122408)); invoke(t193568, NM(40), SITE(122409), nullptr, uint32_t(0)); });
return undefined;
}
// raft 97093
Value f13508(double a2_82456, Value q2_82457, Value P15_82454) { 
(void)({ const Value t194838 = P15_82454; ({ const Value t194839[] = {listed({listed({Value((a2_82456 - 3.0)), Value(0.1)}), listed({Value((a2_82456 - 3.2)), Value(0.7)}), listed({Value((a2_82456 - 2.6)), Value(1.0)}), listed({Value((a2_82456 + 2.6)), Value(1.0)}), listed({Value((a2_82456 + 3.3)), Value(0.8)}), listed({Value((a2_82456 + 3.0)), Value(0.1)})}), q2_82457}; invoke(t194838, NM(487), SITE(123182), t194839, uint32_t(2)); }); });
(void)({ const Value t194840 = P15_82454; ({ const Value t194841[] = {listed({listed({listed({Value((a2_82456 - 2.8)), Value(0.55)}), listed({Value((a2_82456 + 2.9)), Value(0.55)})})}), ({ const Value t194842 = q2_82457; ({ const Value t194843[] = {Value(function(w13509, "", 1, {}, 2))}; invoke(t194842, NM(16), SITE(123183), t194843, uint32_t(1)); }); }), Value(1.0)}; invoke(t194840, NM(210), SITE(123184), t194841, uint32_t(3)); }); });
(void)({ const Value t194844 = P15_82454; ({ const Value t194845[] = {Value((a2_82456 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194844, NM(488), SITE(123185), t194845, uint32_t(5)); }); });
(void)({ const Value t194846 = P15_82454; ({ const Value t194847[] = {Value((a2_82456 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194846, NM(488), SITE(123186), t194847, uint32_t(5)); }); });
(void)({ const Value t194848 = P15_82454; ({ const Value t194849[] = {listed({listed({listed({Value((a2_82456 - 1.8)), Value(1.1)}), listed({Value((a2_82456 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82456 + 1.4)), Value(1.1)}), listed({Value((a2_82456 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194848, NM(210), SITE(123187), t194849, uint32_t(3)); }); });
return undefined;
}
// function 97796
Value w13534(const Call& c) { (void)c;      
return Value(0.0);
}
// table6 98349
Value w13622(const Call& c) { (void)c;     Value K2_82925 = c[0]; Value P15_82926 = c[1]; Value T6_82927 = c[2]; Value x_82928 = c[3]; Value w_82929 = c[4]; Value wood5_82930 = c[5]; 
(void)({ const Value t195426 = P15_82926; ({ const Value t195427[] = {Value((num(x_82928) - (num(w_82929) / 2.0))), Value(0.62), w_82929, Value(0.1), wood5_82930}; invoke(t195426, NM(488), SITE(123405), t195427, uint32_t(5)); }); });
(void)({ const Value t195428 = P15_82926; ({ const Value t195429[] = {listed({listed({listed({Value(((num(x_82928) - (num(w_82929) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82928) - (num(w_82929) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82928, Value((num(w_82929) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82928, Value((num(w_82929) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82930, Value(Jmax(1.2, (0.08 * num(get(P15_82926, NM(302), SITE(123406))))))}; invoke(t195428, NM(210), SITE(123407), t195429, uint32_t(3)); }); });
return undefined;
}
// lions 98464
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83051 = c[0]; Value q2_83052 = c[1]; Value T6_83053 = c[2]; 
(void)({ double t195614 = (num(get(q2_83052, NM(103), SITE(123516))) - 1.5); Value t195615 = add(get(q2_83052, NM(522), SITE(123517)), Value(1.5)); Value t195616 = get(q2_83052, NM(532), SITE(123518)); f3001(K2_83051, TX(2230), Value(t195614), t195615, Value(5.4), t195616, Value(function(w13655, "", 1, {T6_83053}, 2)), undefined, undefined); });
Value n3_83054 = ({ const Value t195617[] = {T6_83053, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3122, undefined, t195617, uint32_t(4)); });
{ double j_83056 = 0.0;
for (; less(Value(j_83056), n3_83054, 0); (j_83056 = (j_83056 + 1.0))) {
(void)({ const Value t195619 = K2_83051; ({ const Value t195620[] = {TX(13037), Value(({ double t195621 = (num(get(q2_83052, NM(103), SITE(123519))) - 3.0); (t195621 + (j_83056 * 2.4)); })), Value(({ Value t195622 = get(q2_83052, NM(522), SITE(123520)); (num(t195622) - (0.6 * double(i32(j_83056) & i32(1.0)))); })), made(SHAPE(2036), {Value((truthy(double(i32(j_83056) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_83056 == 0.0)), Value(({ double t195623 = (num(get(K2_83051, NM(507), SITE(123521))) * 0.8); (t195623 + (j_83056 * 2.0)); })), Value(((std::sin(({ double t195624 = (num(get(K2_83051, NM(507), SITE(123522))) * 0.3); (t195624 + (j_83056 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t195619, NM(1161), SITE(123523), t195620, uint32_t(4)); }); });
} }
if (less(({ const Value t195625 = T6_83053; ({ const Value t195626[] = {Value(5.0)}; invoke(t195625, NM(61), SITE(123524), t195626, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195627 = K2_83051; ({ const Value t195628[] = {TX(13038), add(get(q2_83052, NM(103), SITE(123525)), Value(4.6)), get(q2_83052, NM(522), SITE(123526)), made(SHAPE(2037), {Value((-1.0)), Value((num(get(K2_83051, NM(507), SITE(123527))) * 0.8))})}; invoke(t195627, NM(1161), SITE(123528), t195628, uint32_t(4)); }); });
}
return undefined;
}
// rhinos 98473
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83061 = c[0]; Value q2_83062 = c[1]; Value T6_83063 = c[2]; 
(void)({ Value t195632 = ({ const Value t195631[] = {T6_83063, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195631, uint32_t(4)); }); f3002(K2_83061, q2_83062, T6_83063, TX(13039), t195632, 11.0, made(SHAPE(2028), {Value(1.4), Value(0.3)})); });
return undefined;
}
// gate 99203
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83583 = c[0]; Value i_83584 = c[1]; Value T6_83585 = c[2]; 
if (!truthy(({ const Value t197204[] = {K2_83583, i_83584, Value((-14.0)), Value(14.0)}; call(G.wide2_3142, undefined, t197204, uint32_t(4)); }))) {
return undefined;
}
Value P15_83586 = ({ const Value t197205[] = {K2_83583, i_83584, T6_83585}; call(G.at9_3141, undefined, t197205, uint32_t(3)); }); Value w_83587 = ({ const Value t197206 = T6_83585; ({ const Value t197207[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t197206, NM(484), SITE(124564), t197207, uint32_t(1)); }); });
(void)({ const Value t197208[] = {K2_83583, P15_83586, get(T6_83585, NM(484), SITE(124565)), get(i_83584, NM(516), SITE(124566)), made(SHAPE(2059), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t197209[] = {K2_83583}; call(G.lampOn2_3139, undefined, t197209, uint32_t(1)); })})}; call(G.tinhouse_7711, undefined, t197208, uint32_t(5)); });
(void)({ const Value t197210 = P15_83586; ({ const Value t197211[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t197212 = T6_83585; ({ const Value t197213[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t197212, NM(484), SITE(124567), t197213, uint32_t(1)); }); })}; invoke(t197210, NM(488), SITE(124568), t197211, uint32_t(5)); }); });
(void)({ const Value t197214 = P15_83586; ({ const Value t197215[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t197216 = K2_83583; ({ const Value t197217[] = {G.WHITE12_3109, Value(0.9)}; invoke(t197216, NM(479), SITE(124569), t197217, uint32_t(2)); }); })}; invoke(t197214, NM(39), SITE(124570), t197215, uint32_t(5)); }); });
for (Walk t197218(listed({Value(0.0), Value(7.0)})); t197218.next();) { Value a2_83588 = t197218.now();
{
(void)({ const Value t197219 = P15_83586; ({ const Value t197220[] = {Value((num(a2_83588) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83587}; invoke(t197219, NM(488), SITE(124571), t197220, uint32_t(5)); }); });
(void)({ const Value t197221 = P15_83586; ({ const Value t197222[] = {Value((num(a2_83588) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t197223 = T6_83585; ({ const Value t197224[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t197223, NM(484), SITE(124572), t197224, uint32_t(1)); }); })}; invoke(t197221, NM(488), SITE(124573), t197222, uint32_t(5)); }); });
}
}
(void)({ const Value t197225 = P15_83586; ({ const Value t197226[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83587, Value(Jmax(1.6, (0.14 * num(get(P15_83586, NM(302), SITE(124574))))))}; invoke(t197225, NM(210), SITE(124575), t197226, uint32_t(3)); }); });
(void)({ const Value t197227 = P15_83586; ({ const Value t197228[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t197229 = T6_83585; ({ const Value t197230[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t197229, NM(484), SITE(124576), t197230, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83586, NM(302), SITE(124577))))))}; invoke(t197227, NM(210), SITE(124578), t197228, uint32_t(3)); }); });
(void)({ const Value t197231 = K2_83583; ({ const Value t197232[] = {Value((num(get(i_83584, NM(103), SITE(124579))) - 2.0)), Value((num(get(i_83584, NM(522), SITE(124580))) - 0.6)), ({ Obj* t197233 = object(6); copyInto(t197233, ({ const Value t197234 = K2_83583; ({ const Value t197235[] = {Value(Jmod(num(get(i_83584, NM(516), SITE(124581))), 61.0))}; invoke(t197234, NM(578), SITE(124582), t197235, uint32_t(1)); }); })); t197233->put(NM(588), TX(13081)); t197233->put(NM(258), TX(13082)); t197233->put(NM(297), Value(1.0)); t197233->put(NM(597), TX(13082)); t197233->put(NM(361), ((std::fabs(({ Value t197236 = get(i_83584, NM(103), SITE(124583)); (num(t197236) - num(get(K2_83583, NM(103), SITE(124584)))); })) < 60.0) ? TX(1417) : TX(509))); Value{t197233}; })}; invoke(t197231, NM(579), SITE(124585), t197232, uint32_t(3)); }); });
(void)({ const Value t197237 = K2_83583; ({ const Value t197238[] = {Value((num(get(i_83584, NM(103), SITE(124586))) - 7.0)), Value((num(get(i_83584, NM(522), SITE(124587))) - 0.6)), ({ Obj* t197239 = object(3); copyInto(t197239, ({ const Value t197240 = K2_83583; ({ const Value t197241[] = {Value(Jmod(num(get(i_83584, NM(516), SITE(124588))), 59.0))}; invoke(t197240, NM(578), SITE(124589), t197241, uint32_t(1)); }); })); t197239->put(NM(361), TX(1324)); t197239->put(NM(818), TX(1388)); Value{t197239}; })}; invoke(t197237, NM(579), SITE(124590), t197238, uint32_t(3)); }); });
return undefined;
}
// camping 99361
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83682 = c[0]; Value i_83683 = c[1]; Value T6_83684 = c[2]; 
if (truthy(({ const Value t197581[] = {K2_83682, i_83683, Value((-14.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197581, uint32_t(4)); }))) {
(void)({ Value t197582 = get(i_83683, NM(103), SITE(124846)); Value t197583 = get(i_83683, NM(522), SITE(124847)); Value t197584 = get(i_83683, NM(516), SITE(124848)); f3013(K2_83682, t197582, t197583, t197584, made(SHAPE(2064), {get(T6_83684, NM(484), SITE(124849)), get(T6_83684, NM(49), SITE(124850))})); });
}
return undefined;
}
// buyers 100378
Value w13850(const Call& c) { (void)c;     Value S44_84078 = c[0]; Value l_84079 = c[1]; 
return ({ const Value t198765 = S44_84078; ({ const Value t198766[] = {Value(function(w13851, "", 0, {l_84079, S44_84078}, 2))}; invoke(t198765, NM(233), SITE(125606), t198766, uint32_t(1)); }); });
}
// fish 100621
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84202 = c[0]; 
const Value t199171 = S44_84202; needObject(t199171); Value P15_84203 = get(t199171, NM(892), SITE(125845)); Value mat5_84204 = get(t199171, NM(484), SITE(125846)); Value K2_84205 = get(t199171, NM(1204), SITE(125847));
(void)({ const Value t199172[] = {S44_84202, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7731, undefined, t199172, uint32_t(5)); });
(void)({ const Value t199173[] = {S44_84202, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3167, undefined, t199173, uint32_t(4)); });
(void)({ const Value t199174 = S44_84202; ({ const Value t199175[] = {Value(function(w13891, "", 0, {P15_84203, mat5_84204, S44_84202}, 2))}; invoke(t199174, NM(233), SITE(125848), t199175, uint32_t(1)); }); });
(void)({ const Value t199176[] = {S44_84202, Value(0.3)}; call(G.seller_3176, undefined, t199176, uint32_t(2)); });
(void)({ const Value t199177[] = {S44_84202, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3177, undefined, t199177, uint32_t(2)); });
(void)({ const Value t199178 = S44_84202; ({ const Value t199179[] = {Value(0.0), Value(1.95)}; invoke(t199178, NM(1672), SITE(125849), t199179, uint32_t(2)); }); });
(void)get(K2_84205, NM(504), SITE(125850));
return undefined;
}
// tube6 100974
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84352 = c[0]; Value P15_84353 = c[1]; Value l_84354 = c[2]; Value col_84355 = c[3]; Value t199582 = c[4]; if (t199582.undef()) t199582 = Value(1.3); Value w_84356 = t199582; Value t199583 = c[5]; if (t199583.undef()) t199583 = Value(1.0); Value on14_84357 = t199583; 
for (Walk t199584(l_84354); t199584.next();) { Value q2_84360 = t199584.now();
(void)({ const Value t199585[] = {get(K2_84352, NM(186), SITE(126096)), ({ const Value t199586 = q2_84360; ({ const Value t199587[] = {Value(function(w13934, "", 1, {P15_84353}, 2))}; invoke(t199586, NM(16), SITE(126097), t199587, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t199585, uint32_t(2)); });
}
double n3_84358 = (num(get(get(K2_84352, NM(207), SITE(126098)), NM(65), SITE(126099))) * num(on14_84357)); Value b_84359 = ({ const Value t199588[] = {Value(n3_84358), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199588, uint32_t(3)); });
if ((n3_84358 > 0.02)) {
(void)({ const Value t199589 = P15_84353; ({ const Value t199590[] = {l_84354, ({ const Value t199591 = K2_84352; ({ const Value t199592[] = {col_84355, Value((0.26 * n3_84358))}; invoke(t199591, NM(479), SITE(126100), t199592, uint32_t(2)); }); }), Value((num(w_84356) * 3.4))}; invoke(t199589, NM(210), SITE(126101), t199590, uint32_t(3)); }); });
}
(void)({ const Value t199593 = P15_84353; ({ const Value t199594[] = {l_84354, ({ const Value t199595 = K2_84352; ({ const Value t199596[] = {({ const Value t199597 = K2_84352; ({ const Value t199598[] = {({ const Value t199599 = K2_84352; ({ const Value t199600[] = {({ const Value t199601 = get(K2_84352, NM(207), SITE(126102)); ({ const Value t199602[] = {col_84355}; invoke(t199601, NM(193), SITE(126103), t199602, uint32_t(1)); }); }), get(get(K2_84352, NM(207), SITE(126104)), NM(104), SITE(126105)), Value(0.28)}; invoke(t199599, NM(480), SITE(126106), t199600, uint32_t(3)); }); }), ({ const Value t199603 = K2_84352; ({ const Value t199604[] = {col_84355, G.WHITE14_3188, Value(0.35)}; invoke(t199603, NM(480), SITE(126107), t199604, uint32_t(3)); }); }), b_84359}; invoke(t199597, NM(480), SITE(126108), t199598, uint32_t(3)); }); }), Value((1.0 - ((num(b_84359) * 0.65) * (1.0 - n3_84358))))}; invoke(t199595, NM(479), SITE(126109), t199596, uint32_t(2)); }); }), w_84356}; invoke(t199593, NM(210), SITE(126110), t199594, uint32_t(3)); }); });
return undefined;
}
// egrets 102956
Value w14080(const Call& c) { (void)c;     Value K2_85439 = c[0]; Value q2_85440 = c[1]; Value T6_85441 = c[2]; 
double n3_85442 = (4.0 + double(i32((num(({ const Value t202401 = T6_85441; ({ const Value t202402[] = {Value(1.0)}; invoke(t202401, NM(61), SITE(127793), t202402, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85443 = 0.0;
for (; (j_85443 < n3_85442); (j_85443 = (j_85443 + 1.0))) {
(void)({ const Value t202404 = K2_85439; ({ const Value t202405[] = {TX(13142), ({ Value t202408 = get(q2_85440, NM(103), SITE(127794)); add(t202408, Value(((num(({ const Value t202406 = T6_85441; ({ const Value t202407[] = {Value((3.0 + j_85443))}; invoke(t202406, NM(61), SITE(127795), t202407, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t202411 = get(q2_85440, NM(522), SITE(127796)); (num(t202411) - (2.0 * num(({ const Value t202409 = T6_85441; ({ const Value t202410[] = {Value((14.0 + j_85443))}; invoke(t202409, NM(61), SITE(127797), t202410, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t202412 = T6_85441; ({ const Value t202413[] = {Value((20.0 + j_85443))}; invoke(t202412, NM(61), SITE(127798), t202413, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t202414 = (num(get(K2_85439, NM(507), SITE(127800))) * 0.3); (t202414 + (j_85443 * 2.0)); })) > 0.7) ? Value((num(get(K2_85439, NM(507), SITE(127799))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t202404, NM(1161), SITE(127801), t202405, uint32_t(4)); }); });
} }
return undefined;
}
// function 104786
Value w14184(const Call& c) { (void)c;     Value __86203 = c[0]; Value e_86204 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_86204) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_86204) * 1.54))), Value(4.0)})});
}
// dry 107711
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value d_87606 = c[0]; 
return Value(((0.24 * num(({ const Value t208344[] = {d_87606}; call(G.green3_3348, undefined, t208344, uint32_t(1)); }))) - 0.14));
}
// function 108267
Value w14441(const Call& c) { (void)c;   const Value P15_87672 = c.fn->held_()[0]; const Value mat5_87673 = c.fn->held_()[1]; const Value S44_87671 = c.fn->held_()[2]; const Value K2_87674 = c.fn->held_()[3];   
{ double e_87675 = 0.0;
for (; (e_87675 < 4.0); (e_87675 = (e_87675 + 1.0))) {
{
double x_87676 = ((-1.5) + e_87675);
(void)({ const Value t208512 = P15_87672; ({ const Value t208513[] = {listed({listed({Value((x_87676 - 0.38)), Value(0.0)}), listed({Value((x_87676 - 0.46)), Value(0.26)}), listed({Value((x_87676 + 0.46)), Value(0.26)}), listed({Value((x_87676 + 0.38)), Value(0.0)})}), ({ const Value t208514[] = {({ Value t208516 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t208516, Jmod(num(({ double t208515 = e_87675; add(Value(t208515), get(S44_87671, NM(532), SITE(131505))); })), 3.0)); })}; call(mat5_87673, undefined, t208514, uint32_t(1)); })}; invoke(t208512, NM(487), SITE(131506), t208513, uint32_t(2)); }); });
(void)({ const Value t208517 = P15_87672; ({ const Value t208518[] = {Value((x_87676 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t208519 = K2_87674; ({ const Value t208520[] = {({ const Value t208521 = K2_87674; ({ const Value t208522[] = {get(get(K2_87674, NM(207), SITE(131507)), NM(506), SITE(131508)), ({ const Value t208523 = get(K2_87674, NM(207), SITE(131509)); ({ const Value t208524[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t208523, NM(193), SITE(131510), t208524, uint32_t(1)); }); }), Value(0.5)}; invoke(t208521, NM(480), SITE(131511), t208522, uint32_t(3)); }); })}; invoke(t208519, NM(479), SITE(131512), t208520, uint32_t(1)); }); }), Value(false)}; invoke(t208517, NM(488), SITE(131513), t208518, uint32_t(6)); }); });
{ double k_87677 = 0.0;
for (; (k_87677 < 3.0); (k_87677 = (k_87677 + 1.0))) {
{
double a2_87678 = ({ double t208528 = ((x_87676 - 0.22) + (k_87677 * 0.2)); (t208528 + (0.03 * std::sin(({ double t208527 = ({ double t208526 = (num(get(K2_87674, NM(507), SITE(131514))) * 2.0); (t208526 + k_87677); }); (t208527 + e_87675); })))); }); double y_87679 = 0.27;
(void)({ const Value t208529 = P15_87672; ({ const Value t208530[] = {listed({listed({Value((a2_87678 - 0.1)), Value(y_87679)}), listed({Value(a2_87678), Value((y_87679 + 0.07))}), listed({Value((a2_87678 + 0.1)), Value((y_87679 + 0.01))}), listed({Value((a2_87678 + 0.15)), Value((y_87679 + 0.07))}), listed({Value((a2_87678 + 0.15)), Value((y_87679 - 0.02))})}), ({ const Value t208531[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87673, undefined, t208531, uint32_t(1)); }), Value(false)}; invoke(t208529, NM(487), SITE(131515), t208530, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 108490
Value w14471(const Call& c) { (void)c;   const double w_87764 = num(c.fn->held_()[0]);  Value __87772 = c[0]; Value f3_87773 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87773) * 3.1) + 9.3))}), listed({Value(w_87764), Value(((num(f3_87773) * 3.1) + 9.3))})});
}
// r4 108642
Value f14494(double n3_87880, Value sd_87862, Box* e_87877) { Globals& G = *now_; 
return ({ const Value t209147[] = {sd_87862, add(Value(300.0), e_87877->v), Value(n3_87880)}; call(G.hash_268, undefined, t209147, uint32_t(3)); });
}
// biglobster 110462
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88472 = c[0]; Value i_88473 = c[1]; Value T6_88474 = c[2]; 
Value P15_88475 = ({ const Value t210416[] = {K2_88472, i_88473, T6_88474}; call(G.begin_3445, undefined, t210416, uint32_t(3)); }); Value mat5_88476 = ({ const Value t210417[] = {K2_88472}; call(G.near6_3195, undefined, t210417, uint32_t(1)); }); Value red_88477 = ({ const Value t210418[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88476, undefined, t210418, uint32_t(1)); }); Value dk_88478 = ({ const Value t210419[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88476, undefined, t210419, uint32_t(1)); }); const Value t210420 = K2_88472; needObject(t210420); Value L5_88479 = get(t210420, NM(207), SITE(132575));
(void)({ const Value t210421 = P15_88475; ({ const Value t210422[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t210423[] = {element(G.PASTEL_3438, 2.0)}; call(mat5_88476, undefined, t210423, uint32_t(1)); })}; invoke(t210421, NM(488), SITE(132576), t210422, uint32_t(5)); }); });
(void)({ const Value t210424 = P15_88475; ({ const Value t210425[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t210426[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88476, undefined, t210426, uint32_t(1)); })}; invoke(t210424, NM(487), SITE(132577), t210425, uint32_t(2)); }); });
(void)({ const Value t210427 = P15_88475; ({ const Value t210428[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210429[] = {K2_88472, Value(0.2)}; call(G.pane7_3197, undefined, t210429, uint32_t(2)); })}; invoke(t210427, NM(488), SITE(132578), t210428, uint32_t(5)); }); });
(void)({ const Value t210430 = P15_88475; ({ const Value t210431[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t210432[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88476, undefined, t210432, uint32_t(1)); })}; invoke(t210430, NM(488), SITE(132579), t210431, uint32_t(5)); }); });
(void)({ const Value t210433 = P15_88475; ({ const Value t210434[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210435[] = {K2_88472, Value(0.6)}; call(G.pane7_3197, undefined, t210435, uint32_t(2)); })}; invoke(t210433, NM(488), SITE(132580), t210434, uint32_t(5)); }); });
(void)({ const Value t210436 = P15_88475; ({ const Value t210437[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t210438[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88476, undefined, t210438, uint32_t(1)); })}; invoke(t210436, NM(488), SITE(132581), t210437, uint32_t(5)); }); });
(void)({ const Value t210439 = P15_88475; ({ const Value t210440[] = {TX(13355), Value(12.5), Value(3.08), Value(0.5), ({ const Value t210441 = K2_88472; ({ const Value t210442[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t210441, NM(479), SITE(132582), t210442, uint32_t(1)); }); })}; invoke(t210439, NM(39), SITE(132583), t210440, uint32_t(5)); }); });
(void)({ const Value t210443 = P15_88475; ({ const Value t210444[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t210445[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88476, undefined, t210445, uint32_t(1)); })}; invoke(t210443, NM(488), SITE(132584), t210444, uint32_t(5)); }); });
(void)({ const Value t210446 = P15_88475; ({ const Value t210447[] = {({ const Value t210448 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t210449[] = {Value(function(w14625, "", 1, {}, 2))}; invoke(t210448, NM(206), SITE(132585), t210449, uint32_t(1)); }); }), dk_88478, Value(Jmax(1.4, (0.2 * num(get(P15_88475, NM(302), SITE(132586))))))}; invoke(t210446, NM(210), SITE(132587), t210447, uint32_t(3)); }); });
(void)({ const Value t210450 = P15_88475; ({ const Value t210451[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88477}; invoke(t210450, NM(722), SITE(132588), t210451, uint32_t(2)); }); });
(void)({ const Value t210452 = P15_88475; ({ const Value t210453[] = {({ const Value t210454 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t210455[] = {Value(function(w14626, "", 1, {}, 2))}; invoke(t210454, NM(16), SITE(132589), t210455, uint32_t(1)); }); }), ({ const Value t210456 = K2_88472; ({ const Value t210457[] = {G.BLACK15_3436, Value(0.35)}; invoke(t210456, NM(479), SITE(132590), t210457, uint32_t(2)); }); }), Value(1.0)}; invoke(t210452, NM(210), SITE(132591), t210453, uint32_t(3)); }); });
(void)({ const Value t210458 = P15_88475; ({ const Value t210459[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88477}; invoke(t210458, NM(487), SITE(132592), t210459, uint32_t(2)); }); });
(void)({ const Value t210460 = P15_88475; ({ const Value t210461[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88477}; invoke(t210460, NM(487), SITE(132593), t210461, uint32_t(2)); }); });
(void)({ const Value t210462 = P15_88475; ({ const Value t210463[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88478, Value(1.2)}; invoke(t210462, NM(210), SITE(132594), t210463, uint32_t(3)); }); });
(void)({ const Value t210464 = P15_88475; ({ const Value t210465[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88477}; invoke(t210464, NM(487), SITE(132595), t210465, uint32_t(2)); }); });
(void)({ const Value t210466 = P15_88475; ({ const Value t210467[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t210468 = K2_88472; ({ const Value t210469[] = {G.BLACK15_3436, Value(0.3)}; invoke(t210468, NM(479), SITE(132596), t210469, uint32_t(2)); }); }), Value(0.8)}; invoke(t210466, NM(210), SITE(132597), t210467, uint32_t(3)); }); });
(void)({ const Value t210470 = P15_88475; ({ const Value t210471[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t210472 = K2_88472; ({ const Value t210473[] = {G.BLACK15_3436}; invoke(t210472, NM(479), SITE(132598), t210473, uint32_t(1)); }); }), Value(false)}; invoke(t210470, NM(349), SITE(132599), t210471, uint32_t(5)); }); });
for (Walk t210474(listed({Value((-13.0)), Value(22.0)})); t210474.next();) { Value x_88482 = t210474.now();
(void)({ double t210476 = double(i32(num(add(get(i_88473, NM(516), SITE(132600)), x_88482))) | i32(0.0)); f3305(K2_88472, P15_88475, x_88482, Value(8.4), Value(t210476), ({ const Value t210475[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88476, undefined, t210475, uint32_t(1)); }), undefined); });
}
(void)({ const Value t210477[] = {K2_88472, P15_88475, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3435, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t210477, uint32_t(6)); });
if (less(get(L5_88479, NM(65), SITE(132601)), Value(0.6), 0)) {
(void)({ const Value t210478 = K2_88472; ({ const Value t210479[] = {Value((num(get(i_88473, NM(103), SITE(132602))) - 3.0)), Value((num(get(i_88473, NM(522), SITE(132603))) - 2.4)), ({ Obj* t210480 = object(3); copyInto(t210480, ({ const Value t210481 = K2_88472; ({ const Value t210482[] = {get(i_88473, NM(516), SITE(132604))}; invoke(t210481, NM(578), SITE(132605), t210482, uint32_t(1)); }); })); t210480->put(NM(84), TX(1079)); t210480->put(NM(370), Value(1.0)); Value{t210480}; })}; invoke(t210478, NM(579), SITE(132606), t210479, uint32_t(3)); }); });
}
return undefined;
}
// stilthouse 110486
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88483 = c[0]; Value i_88484 = c[1]; Value T6_88485 = c[2]; 
const Value t210483 = T6_88485; needObject(t210483); Value r4_88486 = get(t210483, NM(61), SITE(132607)); Value P15_88487 = ({ const Value t210484[] = {K2_88483, i_88484, T6_88485}; call(G.float_3447, undefined, t210484, uint32_t(3)); }); double w_88488 = (9.0 + (3.0 * num(({ const Value t210485[] = {Value(1.0)}; call(r4_88486, undefined, t210485, uint32_t(1)); })))); Value q2_88489 = ({ const Value t210486 = T6_88485; ({ const Value t210487[] = {({ Value t210488 = G.CONCH_3444; element(t210488, Jmod(num(get(i_88484, NM(516), SITE(132608))), 6.0)); })}; invoke(t210486, NM(484), SITE(132609), t210487, uint32_t(1)); }); }); Value wood5_88490 = ({ const Value t210489 = T6_88485; ({ const Value t210490[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t210489, NM(484), SITE(132610), t210490, uint32_t(1)); }); });
(void)({ const Value t210491 = P15_88487; ({ const Value t210492[] = {({ const Value t210495 = ({ const Value t210493 = global(NM(122), SITE(132611)); ({ const Value t210494[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14628, "", 2, {Value(w_88488)}, 2))}; invoke(t210493, NM(123), SITE(132612), t210494, uint32_t(2)); }); }); ({ const Value t210496[] = {listed({listed({listed({Value((((-w_88488) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88488 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t210495, NM(358), SITE(132613), t210496, uint32_t(1)); }); }), wood5_88490, Value(Jmax(1.1, (0.22 * num(get(P15_88487, NM(302), SITE(132614))))))}; invoke(t210491, NM(210), SITE(132615), t210492, uint32_t(3)); }); });
(void)({ const Value t210497 = P15_88487; ({ const Value t210498[] = {Value((((-w_88488) / 2.0) - 2.6)), Value(3.3), Value((w_88488 + 5.2)), Value(0.4), wood5_88490}; invoke(t210497, NM(488), SITE(132616), t210498, uint32_t(5)); }); });
(void)({ const Value t210499 = P15_88487; ({ const Value t210500[] = {listed({listed({listed({Value((((-w_88488) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88488) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88488 / 2.0)), Value(4.7)}), listed({Value(((w_88488 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88488) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88488) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88488 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88488 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88490}; invoke(t210499, NM(210), SITE(132617), t210500, uint32_t(2)); }); });
(void)({ const Value t210501 = P15_88487; ({ const Value t210502[] = {Value(((-w_88488) / 2.0)), Value(3.7), Value(w_88488), Value(3.2), q2_88489}; invoke(t210501, NM(488), SITE(132618), t210502, uint32_t(5)); }); });
(void)({ const Value t210503 = P15_88487; ({ const Value t210504[] = {listed({listed({Value((((-w_88488) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88488) * 0.3)), Value(9.2)}), listed({Value((w_88488 * 0.3)), Value(9.2)}), listed({Value(((w_88488 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t210505 = T6_88485; ({ const Value t210506[] = {({ Value t210507 = G.TIN4_3443; element(t210507, Jmod(num(get(i_88484, NM(516), SITE(132619))), 3.0)); })}; invoke(t210505, NM(484), SITE(132620), t210506, uint32_t(1)); }); })}; invoke(t210503, NM(487), SITE(132621), t210504, uint32_t(2)); }); });
(void)({ const Value t210508 = P15_88487; ({ const Value t210509[] = {Value(((-w_88488) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210510[] = {K2_88483, ({ const Value t210511[] = {Value(2.0)}; call(r4_88486, undefined, t210511, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210510, uint32_t(2)); })}; invoke(t210508, NM(488), SITE(132622), t210509, uint32_t(5)); }); });
(void)({ const Value t210512 = P15_88487; ({ const Value t210513[] = {Value((w_88488 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t210514[] = {K2_88483, ({ const Value t210515[] = {Value(3.0)}; call(r4_88486, undefined, t210515, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210514, uint32_t(2)); })}; invoke(t210512, NM(488), SITE(132623), t210513, uint32_t(5)); }); });
(void)({ const Value t210516 = P15_88487; ({ const Value t210517[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t210518 = T6_88485; ({ const Value t210519[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t210518, NM(484), SITE(132624), t210519, uint32_t(1)); }); })}; invoke(t210516, NM(488), SITE(132625), t210517, uint32_t(5)); }); });
(void)({ const Value t210520[] = {K2_88483, P15_88487, Value(((w_88488 / 2.0) + 6.0)), Value(5.0), ({ const Value t210521 = T6_88485; ({ const Value t210522[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t210521, NM(484), SITE(132626), t210522, uint32_t(1)); }); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3432, undefined, t210520, uint32_t(6)); });
{ double e_88493 = 0.0;
for (; (e_88493 < 5.0); (e_88493 = (e_88493 + 1.0))) {
{
(void)({ Value t210529 = get(K2_88483, NM(186), SITE(132631)); ({ const Value t210528 = ({ const Value t210524 = K2_88483; ({ const Value t210525[] = {({ const Value t210526 = K2_88483; ({ const Value t210527[] = {get(get(K2_88483, NM(207), SITE(132627)), NM(104), SITE(132628)), G.BLACK15_3436, Value(0.2)}; invoke(t210526, NM(480), SITE(132629), t210527, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88493)))}; invoke(t210524, NM(479), SITE(132630), t210525, uint32_t(2)); }); }); set(t210529, NM(27), t210528, SITE(132632)); t210528; }); });
double d_88494 = ({ double t210532 = ((num(({ const Value t210530[] = {Value((30.0 + e_88493))}; call(r4_88486, undefined, t210530, uint32_t(1)); })) - 0.5) * 1.6); (t210532 + (0.25 * std::sin(({ double t210531 = (num(get(K2_88483, NM(507), SITE(132633))) * 0.7); (t210531 + (e_88493 * 1.9)); })))); }); double g_88495 = ((w_88488 + 3.0) - (e_88493 * 1.1));
(void)({ const Value t210533 = get(K2_88483, NM(186), SITE(132634)); ({ const Value t210534[] = {({ const Value t210535 = P15_88487; ({ const Value t210536[] = {Value((d_88494 - (g_88495 / 2.0)))}; invoke(t210535, NM(481), SITE(132635), t210536, uint32_t(1)); }); }), ({ const Value t210537 = P15_88487; ({ const Value t210538[] = {Value(((-0.1) - (e_88493 * 0.42)))}; invoke(t210537, NM(485), SITE(132636), t210538, uint32_t(1)); }); }), Value((g_88495 * num(get(P15_88487, NM(302), SITE(132637))))), Value((0.26 * num(get(P15_88487, NM(302), SITE(132638)))))}; invoke(t210533, NM(46), SITE(132639), t210534, uint32_t(4)); }); });
}
} }
return undefined;
}
// speedway 110809
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88701 = c[0]; Value i_88702 = c[1]; Value T6_88703 = c[2]; 
const Value t211340 = T6_88703; needObject(t211340); Value r4_88704 = get(t211340, NM(61), SITE(133122)); const Value t211341 = K2_88701; needObject(t211341); Value c2_88705 = get(t211341, NM(186), SITE(133123)); Value css12_88706 = get(t211341, NM(479), SITE(133124)); Value L5_88707 = get(t211341, NM(207), SITE(133125)); Value time_88708 = get(t211341, NM(507), SITE(133126)); Value P15_88709 = ({ const Value t211342[] = {K2_88701, i_88702, T6_88703}; call(G.begin_3445, undefined, t211342, uint32_t(3)); }); Value q2_88710 = ({ const Value t211343 = T6_88703; ({ const Value t211344[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t211343, NM(484), SITE(133127), t211344, uint32_t(1)); }); });
(void)({ const Value t211345 = P15_88709; ({ const Value t211346[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88710}; invoke(t211345, NM(487), SITE(133128), t211346, uint32_t(2)); }); });
Value rows6_88711 = Value(array());
{ double e_88712 = 1.0;
for (; (e_88712 < 8.0); (e_88712 = (e_88712 + 1.0))) {
(void)({ const Value t211348 = rows6_88711; ({ const Value t211349[] = {listed({listed({Value(((-92.0) - (e_88712 * 0.5))), Value((e_88712 * 3.2))}), listed({Value((92.0 + (e_88712 * 0.5))), Value((e_88712 * 3.2))})})}; invoke(t211348, NM(2), SITE(133129), t211349, uint32_t(1)); }); });
} }
(void)({ const Value t211350 = P15_88709; ({ const Value t211351[] = {rows6_88711, ({ const Value t211352[] = {get(K2_88701, NM(49), SITE(133130)), Value(0.4)}; call(css12_88706, undefined, t211352, uint32_t(2)); }), Value(0.7)}; invoke(t211350, NM(210), SITE(133131), t211351, uint32_t(3)); }); });
if (less(get(P15_88709, NM(302), SITE(133132)), Value(0.4), 1)) {
{ double e_88713 = 0.0;
for (; (e_88713 < 130.0); (e_88713 = (e_88713 + 1.0))) {
{
(void)({ const Value t211357 = ({ const Value t211354 = T6_88703; ({ const Value t211355[] = {({ Value t211356 = G.SHADE_3441; element(t211356, Jmod(e_88713, 6.0)); })}; invoke(t211354, NM(484), SITE(133133), t211355, uint32_t(1)); }); }); set(c2_88705, NM(27), t211357, SITE(133134)); t211357; });
(void)({ const Value t211358 = c2_88705; ({ const Value t211359[] = {({ const Value t211360 = P15_88709; ({ const Value t211361[] = {Value(((-88.0) + (176.0 * num(({ const Value t211362[] = {Value(e_88713), Value(1.0)}; call(G.hash_268, undefined, t211362, uint32_t(2)); })))))}; invoke(t211360, NM(481), SITE(133135), t211361, uint32_t(1)); }); }), ({ const Value t211363 = P15_88709; ({ const Value t211364[] = {Value((2.0 + (21.0 * num(({ const Value t211365[] = {Value(e_88713), Value(2.0)}; call(G.hash_268, undefined, t211365, uint32_t(2)); })))))}; invoke(t211363, NM(485), SITE(133136), t211364, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t211358, NM(46), SITE(133137), t211359, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t211366 = P15_88709; ({ const Value t211367[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t211368 = T6_88703; ({ const Value t211369[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t211368, NM(484), SITE(133138), t211369, uint32_t(1)); }); })}; invoke(t211366, NM(488), SITE(133139), t211367, uint32_t(5)); }); });
(void)({ const Value t211370 = P15_88709; ({ const Value t211371[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t211372[] = {K2_88701, ({ const Value t211373[] = {Value(1.0)}; call(r4_88704, undefined, t211373, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3197, undefined, t211372, uint32_t(3)); }), Value(false)}; invoke(t211370, NM(488), SITE(133140), t211371, uint32_t(6)); }); });
(void)({ const Value t211374 = P15_88709; ({ const Value t211375[] = {TX(13388), Value(0.0), Value(34.0), Value(5.0), ({ const Value t211376[] = {({ const Value t211377 = K2_88701; ({ const Value t211378[] = {({ const Value t211379 = L5_88707; ({ const Value t211380[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t211379, NM(193), SITE(133141), t211380, uint32_t(1)); }); }), get(L5_88707, NM(104), SITE(133142)), Value(0.05)}; invoke(t211377, NM(480), SITE(133143), t211378, uint32_t(3)); }); })}; call(css12_88706, undefined, t211376, uint32_t(1)); })}; invoke(t211374, NM(39), SITE(133144), t211375, uint32_t(5)); }); });
for (Walk t211381(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t211381.next();) { Value x_88714 = t211381.now();
{
(void)({ const Value t211382 = P15_88709; ({ const Value t211383[] = {listed({listed({listed({x_88714, Value(26.0)}), listed({x_88714, Value(48.0)})})}), ({ const Value t211384 = T6_88703; ({ const Value t211385[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211384, NM(484), SITE(133145), t211385, uint32_t(1)); }); }), Value(1.1)}; invoke(t211382, NM(210), SITE(133146), t211383, uint32_t(3)); }); });
(void)({ const Value t211386 = P15_88709; ({ const Value t211387[] = {Value((num(x_88714) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t211388 = T6_88703; ({ const Value t211389[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t211388, NM(484), SITE(133147), t211389, uint32_t(1)); }); })}; invoke(t211386, NM(488), SITE(133148), t211387, uint32_t(5)); }); });
if (less(get(L5_88707, NM(65), SITE(133149)), Value(0.02), 1)) {
{
(void)({ const Value t211390[] = {K2_88701, ({ const Value t211391 = P15_88709; ({ const Value t211392[] = {x_88714}; invoke(t211391, NM(481), SITE(133150), t211392, uint32_t(1)); }); }), ({ const Value t211393 = P15_88709; ({ const Value t211394[] = {Value(48.0)}; invoke(t211393, NM(485), SITE(133151), t211394, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88709, NM(302), SITE(133152)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88707, NM(65), SITE(133153)))))}; call(G.glow3_3199, undefined, t211390, uint32_t(6)); });
(void)({ const Value t211396 = ({ const Value t211395[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88707, NM(65), SITE(133154))}; call(css12_88706, undefined, t211395, uint32_t(2)); }); set(c2_88705, NM(27), t211396, SITE(133155)); t211396; });
(void)({ const Value t211397 = c2_88705; ({ const Value t211398[] = {({ const Value t211399 = P15_88709; ({ const Value t211400[] = {Value((num(x_88714) - 3.6))}; invoke(t211399, NM(481), SITE(133156), t211400, uint32_t(1)); }); }), ({ const Value t211401 = P15_88709; ({ const Value t211402[] = {Value(49.4)}; invoke(t211401, NM(485), SITE(133157), t211402, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88709, NM(302), SITE(133158))))), Value((1.8 * num(get(P15_88709, NM(302), SITE(133159)))))}; invoke(t211397, NM(46), SITE(133160), t211398, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t211403 = P15_88709; ({ const Value t211404[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t211405 = T6_88703; ({ const Value t211406[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211405, NM(484), SITE(133161), t211406, uint32_t(1)); }); })}; invoke(t211403, NM(488), SITE(133162), t211404, uint32_t(5)); }); });
{ double e_88715 = 0.0;
for (; (e_88715 < 7.0); (e_88715 = (e_88715 + 1.0))) {
{
double x_88716 = (Jmod(({ double t211413 = ({ double t211411 = ({ double t211409 = (num(time_88708) * (59.0 + (6.0 * num(({ const Value t211408[] = {Value(e_88715), Value(61.0)}; call(G.hash_268, undefined, t211408, uint32_t(2)); }))))); (t211409 + (e_88715 * 17.0)); }); (t211411 + (12.0 * num(({ const Value t211410[] = {Value(e_88715), Value(62.0)}; call(G.hash_268, undefined, t211410, uint32_t(2)); })))); }); (t211413 + (num(({ const Value t211412[] = {Value(3.0)}; call(r4_88704, undefined, t211412, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88716) < 108.0)) {
(void)({ const Value t211414 = P15_88709; ({ const Value t211415[] = {listed({listed({Value((x_88716 - 2.4)), Value(3.4)}), listed({Value((x_88716 - 2.0)), Value(4.3)}), listed({Value((x_88716 - 0.6)), Value(5.0)}), listed({Value((x_88716 + 0.9)), Value(4.9)}), listed({Value((x_88716 + 2.4)), Value(4.2)}), listed({Value((x_88716 + 2.6)), Value(3.4)})}), ({ const Value t211416 = T6_88703; ({ const Value t211417[] = {({ Value t211418 = G.SHADE_3441; element(t211418, Jmod(e_88715, 6.0)); })}; invoke(t211416, NM(484), SITE(133163), t211417, uint32_t(1)); }); }), Value(false)}; invoke(t211414, NM(487), SITE(133164), t211415, uint32_t(3)); }); });
}
}
} }
{ double e_88717 = 0.0;
for (; (e_88717 < 8.0); (e_88717 = (e_88717 + 1.0))) {
{
double x_88718 = ((-90.0) + (e_88717 * 25.6));
(void)({ const Value t211420 = P15_88709; ({ const Value t211421[] = {listed({listed({listed({Value(x_88718), Value(33.0)}), listed({Value(x_88718), Value(38.0)})})}), ({ const Value t211422[] = {get(K2_88701, NM(49), SITE(133165)), Value(0.5)}; call(css12_88706, undefined, t211422, uint32_t(2)); }), Value(0.7)}; invoke(t211420, NM(210), SITE(133166), t211421, uint32_t(3)); }); });
(void)({ const Value t211423 = P15_88709; ({ const Value t211424[] = {listed({listed({Value(x_88718), Value(38.0)}), listed({Value((x_88718 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t211425 = (num(time_88708) * 4.0); (t211425 + e_88717); })))))}), listed({Value(x_88718), Value(35.6)})}), ({ const Value t211426 = T6_88703; ({ const Value t211427[] = {({ Value t211428 = G.SHADE_3441; element(t211428, Jmod(e_88717, 6.0)); })}; invoke(t211426, NM(484), SITE(133167), t211427, uint32_t(1)); }); }), Value(false)}; invoke(t211423, NM(487), SITE(133168), t211424, uint32_t(3)); }); });
}
} }
return undefined;
}
// x 113860
double f14904(double u2_90399, double d_90394) { 
return (u2_90399 * d_90394);
}
// tone 119246
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value p_91901 = c[0]; 
return (less(p_91901, Value(0.5), 0) ? listed({({ const Value t219502[] = {element(G.RED16_3777, 0.0), element(G.AMBER_3652, 0.0), Value((num(p_91901) * 2.0))}; call(G.mix3_265, undefined, t219502, uint32_t(3)); }), ({ const Value t219503[] = {element(G.RED16_3777, 1.0), element(G.AMBER_3652, 1.0), Value((num(p_91901) * 2.0))}; call(G.mix3_265, undefined, t219503, uint32_t(3)); }), ({ const Value t219504[] = {element(G.RED16_3777, 2.0), element(G.AMBER_3652, 2.0), Value((num(p_91901) * 2.0))}; call(G.mix3_265, undefined, t219504, uint32_t(3)); })}) : listed({({ const Value t219505[] = {element(G.AMBER_3652, 0.0), Value(255.0), Value(((num(p_91901) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219505, uint32_t(3)); }), ({ const Value t219506[] = {element(G.AMBER_3652, 1.0), Value(240.0), Value(((num(p_91901) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219506, uint32_t(3)); }), ({ const Value t219507[] = {element(G.AMBER_3652, 2.0), Value(214.0), Value(((num(p_91901) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219507, uint32_t(3)); })}));
}
// lockFolk 119912
Value w15343(const Call& c) { (void)c;     Value q2_92073 = c[0]; 
Value l_92074 = Value(array());
{ Box* i_92075 = box(Value(0.0));
for (bool t219918 = false;; t219918 = true) { if (t219918) { i_92075 = box(i_92075->v); (i_92075->v = Value((num(i_92075->v) + 1.0)));
 } if (!({ Value t219919 = i_92075->v; less(t219919, get(q2_92073, NM(1719), SITE(138082)), 0); })) break;
(void)({ const Value t219920 = f3685(q2_92073, num(i_92075->v)); ({ const Value t219921[] = {Value(function(w15344, "", 2, {l_92074, Value(reinterpret_cast<uint64_t>(i_92075), 0)}, 2))}; invoke(t219920, NM(21), SITE(138083), t219921, uint32_t(1)); }); });
} }
return l_92074;
}
// behind5 121064
Value w15428(const Call& c) { (void)c;     Value K2_92580 = c[0]; 
(void)f3604(K2_92580);
(void)f3658(K2_92580);
return undefined;
}
// probe 121710
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92946 = c[0]; Value q2_92947 = c[1]; Value T6_92948 = c[2]; 
Value P15_92949 = ({ const Value t222407[] = {K2_92946, T6_92948}; call(G.small8_3863, undefined, t222407, uint32_t(2)); }); Value f3_92950 = get(T6_92948, NM(204), SITE(139612));
(void)({ const Value t222408 = T6_92948; ({ const Value t222409[] = {get(T6_92948, NM(7), SITE(139613)), get(T6_92948, NM(8), SITE(139614)), Value(1.3)}; invoke(t222408, NM(239), SITE(139615), t222409, uint32_t(3)); }); });
(void)({ const Value t222410 = P15_92949; ({ const Value t222411[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t222410, NM(210), SITE(139616), t222411, uint32_t(3)); }); });
(void)({ const Value t222412 = P15_92949; ({ const Value t222413[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t222414[] = {G.GOLD5_3860}; call(f3_92950, undefined, t222414, uint32_t(1)); })}; invoke(t222412, NM(487), SITE(139617), t222413, uint32_t(2)); }); });
(void)f3743(K2_92946, P15_92949, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t222415[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92950, undefined, t222415, uint32_t(1)); }), undefined);
(void)({ const Value t222416 = P15_92949; ({ const Value t222417[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t222416, NM(210), SITE(139618), t222417, uint32_t(3)); }); });
(void)({ const Value t222418[] = {K2_92946, P15_92949, Value((-0.5)), Value(1.62), G.CYAN2_3854, Value(((Jmod(num(({ Value t222419 = get(K2_92946, NM(507), SITE(139619)); add(t222419, get(q2_92947, NM(532), SITE(139620))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3881, undefined, t222418, uint32_t(6)); });
return undefined;
}
// rocks 121792
Value w15481(const Call& c) { (void)c;     Value q2_92951 = c[0]; 
return ({ const Value t222420 = global(NM(50), SITE(139621)); ({ const Value t222421[] = {({ const Value t222422[] = {Value(6.0), Value(function(w15482, "", 1, {}, 2))}; call(q2_92951, undefined, t222422, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t222420, NM(55), SITE(139622), t222421, uint32_t(2)); }); });
}
// villa 123755
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value l_93708 = restArgs(c, 0); 
return ({ Arr* t223609 = array(3); t223609->push(TX(12361)); t223609->push(G.villa__7965); spread(t223609, l_93708); const Value t223609r = call(G.whole_3986, undefined, t223609->a, uint32_t(t223609->n)); keep(t223609); t223609r; });
}
// mikan 125641
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94221 = c[0]; Value i_94222 = c[1]; Value T6_94223 = c[2]; 
Value P15_94224 = ({ const Value t224885[] = {K2_94221, T6_94223}; call(G.at10_4036, undefined, t224885, uint32_t(2)); }); Value f3_94225 = ({ const Value t224886[] = {K2_94221}; call(G.near6_3195, undefined, t224886, uint32_t(1)); }); Value s2_94226 = get(i_94222, NM(516), SITE(140773)); Value d_94227 = ({ const Value t224887[] = {K2_94221}; call(G.dayOf2_3916, undefined, t224887, uint32_t(1)); }); double ripe_94228 = ({ double t224891 = ({ Value t224890 = ({ const Value t224888[] = {d_94227, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224888, uint32_t(3)); }); (num(t224890) * (1.0 - num(({ const Value t224889[] = {d_94227, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224889, uint32_t(3)); })))); }); (t224891 + (less(d_94227, Value(25.0), 0) ? (1.0 - (num(d_94227) / 25.0)) : 0.0)); });
{ double y2_94234 = 2.0;
for (; (y2_94234 >= 0.0); (y2_94234 = (y2_94234 - 1.0))) {
{
(void)({ const Value t224893 = P15_94224; ({ const Value t224894[] = {Value(((-22.0) + (y2_94234 * 2.0))), Value(((y2_94234 * 3.0) - 0.9)), Value((44.0 - (y2_94234 * 4.0))), Value(1.1), ({ const Value t224895[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_94225, undefined, t224895, uint32_t(1)); })}; invoke(t224893, NM(488), SITE(140774), t224894, uint32_t(5)); }); });
{ double e_94235 = 0.0;
for (; ({ double t224897 = e_94235; (t224897 < (10.0 - y2_94234)); }); (e_94235 = (e_94235 + 1.0))) {
{
Value a3_94236 = ({ double t224900 = ({ double t224898 = ((-20.0) + (y2_94234 * 2.0)); (t224898 + (e_94235 * 4.4)); }); add(Value(t224900), ({ const Value t224899[] = {s2_94226, Value(e_94235), Value(y2_94234)}; call(G.hash_268, undefined, t224899, uint32_t(3)); })); });
(void)({ const Value t224901 = P15_94224; ({ const Value t224902[] = {({ const Value t224903[] = {({ Value t224904 = add(s2_94226, Value((e_94235 * 3.0))); add(t224904, Value(y2_94234)); }), a3_94236, Value(((y2_94234 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t224903, uint32_t(7)); }), ({ const Value t224905[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_94225, undefined, t224905, uint32_t(1)); })}; invoke(t224901, NM(487), SITE(140775), t224902, uint32_t(2)); }); });
if ((ripe_94228 > 0.05)) {
{
{ double k_94237 = 0.0;
for (; (k_94237 < 9.0); (k_94237 = (k_94237 + 1.0))) {
if (less(({ const Value t224907[] = {s2_94226, Value(({ double t224908 = (e_94235 * 9.0); (t224908 + k_94237); })), Value(y2_94234)}; call(G.hash_268, undefined, t224907, uint32_t(3)); }), Value(ripe_94228), 0)) {
(void)({ const Value t224909 = P15_94224; ({ const Value t224910[] = {add(a3_94236, Value((2.6 * (num(({ const Value t224911[] = {s2_94226, Value(k_94237), Value(e_94235)}; call(G.hash_268, undefined, t224911, uint32_t(3)); })) - 0.5)))), Value(({ double t224913 = ((y2_94234 * 3.0) + 0.9); (t224913 + (1.7 * num(({ const Value t224912[] = {s2_94226, Value((k_94237 + 9.0)), Value(e_94235)}; call(G.hash_268, undefined, t224912, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224914[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_94225, undefined, t224914, uint32_t(1)); }), Value(false)}; invoke(t224909, NM(349), SITE(140776), t224910, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224915 = P15_94224; ({ const Value t224916[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224917[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_94225, undefined, t224917, uint32_t(1)); }), Value(1.4)}; invoke(t224915, NM(210), SITE(140777), t224916, uint32_t(3)); }); });
double u_94229 = Jmod(num(({ double t224920 = (num(get(K2_94221, NM(507), SITE(140778))) * 0.02); add(Value(t224920), ({ const Value t224918 = T6_94223; ({ const Value t224919[] = {Value(2.0)}; invoke(t224918, NM(61), SITE(140779), t224919, uint32_t(1)); }); })); })), 1.0); double a2_94230 = Jmin(Jmin(1.0, (u_94229 * 9.0)), ((1.0 - u_94229) * 9.0)); Value g_94231 = get(get(K2_94221, NM(186), SITE(140780)), NM(30), SITE(140781));
(void)({ Value t224922 = get(K2_94221, NM(186), SITE(140782)); ({ const double t224921 = (num(g_94231) * a2_94230); set(t224922, NM(30), Value(t224921), SITE(140783)); t224921; }); });
double x_94232 = ((-23.0) + (46.0 * u_94229)); double y_94233 = (0.4 + ((8.2 * (x_94232 + 24.0)) / 48.0));
(void)({ const Value t224923 = P15_94224; ({ const Value t224924[] = {Value((x_94232 - 1.0)), Value((y_94233 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224925[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_94225, undefined, t224925, uint32_t(1)); })}; invoke(t224923, NM(488), SITE(140784), t224924, uint32_t(5)); }); });
(void)({ const Value t224926 = P15_94224; ({ const Value t224927[] = {Value((x_94232 - 3.4)), Value((y_94233 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224928[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_94225, undefined, t224928, uint32_t(1)); })}; invoke(t224926, NM(488), SITE(140785), t224927, uint32_t(5)); }); });
(void)({ const Value t224929 = g_94231; set(get(K2_94221, NM(186), SITE(140786)), NM(30), t224929, SITE(140787)); t224929; });
return undefined;
}
// function 125856
Value w15731(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94374 = c.fn->held_()[0]; const double R6_94375 = num(c.fn->held_()[1]);  Value __94376 = c[0]; Value e_94377 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_94374, Value(((num(e_94377) * G.TAU54_3907) / 10.0))))) * R6_94375) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_94374, Value(((num(e_94377) * G.TAU54_3907) / 10.0))))) * R6_94375) * 1.08)))})});
}
// g 126038
double f15751(double x_94519) { 
return (((66.0 * std::exp((-Jpow(((x_94519 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94519 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// honestystall 126579
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94785 = c[0]; Value q2_94786 = c[1]; Value T6_94787 = c[2]; 
Value P15_94788 = ({ const Value t226492[] = {K2_94785, T6_94787}; call(G.at11_4075, undefined, t226492, uint32_t(2)); }); Value f3_94789 = ({ const Value t226493[] = {K2_94785}; call(G.near6_3195, undefined, t226493, uint32_t(1)); }); Value d_94790 = ({ const Value t226494[] = {K2_94785}; call(G.dayOf2_3916, undefined, t226494, uint32_t(1)); }); Value G23_94791 = ((less(d_94790, Value(100.0), 0) || less(d_94790, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94790, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t226495 = T6_94787; ({ const Value t226496[] = {get(T6_94787, NM(7), SITE(141609)), get(T6_94787, NM(8), SITE(141610)), Value(1.4)}; invoke(t226495, NM(239), SITE(141611), t226496, uint32_t(3)); }); });
(void)({ const Value t226497 = P15_94788; ({ const Value t226498[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t226499[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94789, undefined, t226499, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94788, NM(302), SITE(141612))))))}; invoke(t226497, NM(210), SITE(141613), t226498, uint32_t(3)); }); });
for (Walk t226500(listed({Value(0.5), Value(1.05)})); t226500.next();) { Value y_94792 = t226500.now();
{
(void)({ const Value t226501 = P15_94788; ({ const Value t226502[] = {Value((-1.3)), y_94792, Value(2.6), Value(0.07), ({ const Value t226503[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94789, undefined, t226503, uint32_t(1)); })}; invoke(t226501, NM(488), SITE(141614), t226502, uint32_t(5)); }); });
{ double e_94793 = 0.0;
for (; (e_94793 < 8.0); (e_94793 = (e_94793 + 1.0))) {
(void)({ const Value t226505 = P15_94788; ({ const Value t226506[] = {({ const Value t226507[] = {({ Value t226508 = get(q2_94786, NM(532), SITE(141615)); add(t226508, Value(e_94793)); }), Value(((-1.1) + (e_94793 * 0.32))), add(y_94792, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t226507, uint32_t(7)); }), ({ const Value t226509[] = {element(G23_94791, Jmod(({ double t226510 = e_94793; (t226510 + (less(y_94792, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94789, undefined, t226509, uint32_t(1)); }), Value(false)}; invoke(t226505, NM(487), SITE(141616), t226506, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t226511 = P15_94788; ({ const Value t226512[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t226513[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94789, undefined, t226513, uint32_t(1)); })}; invoke(t226511, NM(487), SITE(141617), t226512, uint32_t(2)); }); });
(void)({ const Value t226514 = P15_94788; ({ const Value t226515[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t226516[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94789, undefined, t226516, uint32_t(1)); })}; invoke(t226514, NM(488), SITE(141618), t226515, uint32_t(5)); }); });
(void)({ const Value t226517 = P15_94788; ({ const Value t226518[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t226519[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94789, undefined, t226519, uint32_t(1)); })}; invoke(t226517, NM(39), SITE(141619), t226518, uint32_t(5)); }); });
(void)({ const Value t226520 = P15_94788; ({ const Value t226521[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t226522[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94789, undefined, t226522, uint32_t(1)); })}; invoke(t226520, NM(488), SITE(141620), t226521, uint32_t(5)); }); });
return undefined;
}
// pilgrims 126829
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94978 = c[0]; Value q2_94979 = c[1]; Value T6_94980 = c[2]; 
(void)({ const Value t227075[] = {K2_94978, q2_94979, T6_94980, Value((2.0 + double(i32((num(({ const Value t227076 = T6_94980; ({ const Value t227077[] = {Value(3.0)}; invoke(t227076, NM(61), SITE(141957), t227077, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15824, "", 4, {K2_94978, q2_94979, T6_94980}, 2))}; call(G.walkers3_4079, undefined, t227075, uint32_t(7)); });
return undefined;
}
// koi 126989
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95102 = c[0]; Value q2_95103 = c[1]; Value T6_95104 = c[2]; 
(void)({ Value t227465 = ({ const Value t227463[] = {K2_95102, T6_95104}; call(G.at11_4075, undefined, t227463, uint32_t(2)); }); f4009(K2_95102, t227465, 0.0, 8.0, ({ const Value t227464[] = {get(q2_95103, NM(532), SITE(142173)), Value(90.0)}; call(G.mod2_3982, undefined, t227464, uint32_t(2)); })); });
return undefined;
}
// mat5 127662
Value f15914(Value q2_95549, Value K2_95540, Value T6_95543) { 
return ({ const Value t228724 = K2_95540; ({ const Value t228725[] = {({ const Value t228726 = T6_95543; ({ const Value t228727[] = {q2_95549}; invoke(t228726, NM(892), SITE(142889), t228727, uint32_t(1)); }); })}; invoke(t228724, NM(479), SITE(142890), t228725, uint32_t(1)); }); });
}
// species 128076
Value w15959(const Call& c) { (void)c;     Value r4_95709 = c[0]; 
return (less(r4_95709, Value(0.55), 0) ? listed({TX(2441), Value(5.0), Value(9.0)}) : (less(r4_95709, Value(0.8), 0) ? listed({TX(2447), Value(6.0), Value(10.0)}) : listed({TX(1823), Value(5.0), Value(7.0)})));
}
// spot 128855
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95846 = c[0]; Value o_95847 = c[1]; Value t229282 = c[2]; if (t229282.undef()) t229282 = Value(0.0); Value u_95848 = t229282; Value H7_95849 = c[3]; 
if (truthy(({ const Value t229283 = get(self, NM(1754), SITE(143194)); !truthy(t229283) ? t229283 : Value((std::fabs(num(o_95847)) > G.PLAIN4_4162)); }))) {
{
Value v_95852 = ({ const Value t229284 = self; ({ const Value t229285[] = {s2_95846, o_95847}; invoke(t229284, NM(3392), SITE(143195), t229285, uint32_t(2)); }); }); Value p2_95853 = ({ const Value t229286 = self; ({ const Value t229287[] = {s2_95846, G.P11_4168}; invoke(t229286, NM(81), SITE(143196), t229287, uint32_t(2)); }); });
return listed({({ Value t229288 = get(p2_95853, NM(7), SITE(143197)); add(t229288, element(v_95852, 0.0)); }), add(({ const Value t229289 = H7_95849; !t229289.none() ? t229289 : get(p2_95853, NM(8), SITE(143198)); }), u_95848), ({ Value t229290 = get(p2_95853, NM(522), SITE(143199)); add(t229290, element(v_95852, 1.0)); })});
}
}
Value p_95850 = ({ const Value t229291 = self; ({ const Value t229292[] = {s2_95846, G.P11_4168}; invoke(t229291, NM(81), SITE(143200), t229292, uint32_t(2)); }); }); Value a2_95851 = get(p_95850, NM(60), SITE(143201));
return listed({({ Value t229293 = get(p_95850, NM(7), SITE(143202)); add(t229293, Value((std::cos(num(a2_95851)) * num(o_95847)))); }), add(({ const Value t229294 = H7_95849; !t229294.none() ? t229294 : get(p_95850, NM(8), SITE(143203)); }), u_95848), ({ Value t229295 = get(p_95850, NM(522), SITE(143204)); add(t229295, Value((std::sin(num(a2_95851)) * num(o_95847)))); })});
}
// at19 131185
Value f16142(Value v_96528, Value d_96529, Value a2_96512, Value m3_96514, Value W9_96515) { 
return ({ const Value t230255[] = {add(m3_96514, element(v_96528, 0.0)), element(v_96528, 1.0), add(({ const Value t230256 = W9_96515; ({ const Value t230257[] = {element(v_96528, 1.0)}; invoke(t230256, NM(140), SITE(143895), t230257, uint32_t(1)); }); }), d_96529)}; call(a2_96512, undefined, t230255, uint32_t(3)); });
}
// function 131671
Value w16193(const Call& c) { (void)c;   const Value at19_96810 = c.fn->held_()[0];  const Value t230682 = listOf(c[0]); Value x_96813 = element(t230682, 0.0); Value y_96814 = element(t230682, 1.0); Value dx_96815 = element(t230682, 2.0); Value dy_96816 = element(t230682, 3.0); Value r0_96817 = element(t230682, 4.0); Value r12_96818 = element(t230682, 5.0); Value col_96819 = element(t230682, 6.0); Value a2_96820 = element(t230682, 7.0); 
return ({ Arr* t230683 = array(6); spread(t230683, ({ const Value t230684[] = {x_96813, y_96814}; call(at19_96810, undefined, t230684, uint32_t(2)); })); spread(t230683, ({ const Value t230685[] = {add(x_96813, dx_96815), add(y_96814, dy_96816)}; call(at19_96810, undefined, t230685, uint32_t(2)); })); t230683->push(r0_96817); t230683->push(r12_96818); t230683->push(col_96819); t230683->push(a2_96820); Value{t230683}; });
}
// near9 132110
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value w_97173 = c[0]; Value X_97174 = c[1]; 
if (truthy(({ const Value t231130 = get(w_97173, NM(457), SITE(144422)); truthy(t231130) ? t231130 : get(get(w_97173, NM(104), SITE(144423)), NM(1079), SITE(144424)); }))) {
return G.NONE6_4351;
}
Value m3_97175 = ({ const Value t231131 = G.M5_4352; ({ const Value t231132[] = {w_97173}; invoke(t231131, NM(75), SITE(144425), t231132, uint32_t(1)); }); });
if (!truthy(m3_97175)) {
(void)({ const Value t231133 = G.M5_4352; ({ const Value t231134[] = {w_97173, (m3_97175 = construct(global(NM(653), SITE(144426)), nullptr, uint32_t(0)))}; invoke(t231133, NM(76), SITE(144427), t231134, uint32_t(2)); }); });
}
double k_97176 = std::floor((num(X_97174) / G.CELL13_4350));
Value l_97177 = ({ const Value t231135 = m3_97175; ({ const Value t231136[] = {Value(k_97176)}; invoke(t231135, NM(75), SITE(144428), t231136, uint32_t(1)); }); });
if (!truthy(l_97177)) {
{
if (less(get(m3_97175, NM(111), SITE(144429)), Value(400.0), 1)) {
(void)({ const Value t231137 = m3_97175; invoke(t231137, NM(478), SITE(144430), nullptr, uint32_t(0)); });
}
(void)({ const Value t231138 = m3_97175; ({ const Value t231139[] = {Value(k_97176), (l_97177 = ({ const Value t231140 = w_97173; ({ const Value t231141[] = {Value((({ double t231142 = (k_97176 * G.CELL13_4350); (t231142 - G.REACH8_4349); }) - 2.0)), Value((({ double t231143 = ((k_97176 + 1.0) * G.CELL13_4350); (t231143 + G.REACH8_4349); }) + 2.0)), TX(61)}; invoke(t231140, NM(100), SITE(144431), t231141, uint32_t(3)); }); }))}; invoke(t231138, NM(76), SITE(144432), t231139, uint32_t(2)); }); });
}
}
return l_97177;
}
// palm 133606
Value w16330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97746 = c[0]; Value d_97747 = c[1]; Value h4_97748 = c[2]; 
(void)({ const Value t232245 = self; ({ const Value t232246[] = {X_97746, d_97747}; invoke(t232245, NM(81), SITE(144977), t232246, uint32_t(2)); }); });
double lean6_97749 = (0.8 * (num(({ const Value t232247 = self; invoke(t232247, NM(61), SITE(144978), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97750 = add(X_97746, Value(((lean6_97749 * num(h4_97748)) * 0.3)));
{ double i_97751 = 0.0;
for (; (i_97751 < 4.0); (i_97751 = (i_97751 + 1.0))) {
{
double u_97752 = (i_97751 / 4.0); double v_97753 = ((i_97751 + 1.0) / 4.0); double w_97754 = (0.17 - (0.02 * i_97751));
(void)({ const Value t232249 = self; ({ const Value t232250[] = {listed({listed({Value((num(f16331(u_97752, X_97746, lean6_97749, h4_97748)) - w_97754)), Value((num(h4_97748) * u_97752)), d_97747}), listed({add(f16331(u_97752, X_97746, lean6_97749, h4_97748), Value(w_97754)), Value((num(h4_97748) * u_97752)), d_97747}), listed({add(f16331(v_97753, X_97746, lean6_97749, h4_97748), Value((w_97754 * 0.9))), Value((num(h4_97748) * v_97753)), d_97747}), listed({Value((num(f16331(v_97753, X_97746, lean6_97749, h4_97748)) - (w_97754 * 0.9))), Value((num(h4_97748) * v_97753)), d_97747})}), ({ const Value t232251[] = {get(G.C2_4392, NM(52), SITE(144979)), Value((truthy(double(i32(i_97751) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4391, undefined, t232251, uint32_t(2)); })}; invoke(t232249, NM(169), SITE(144980), t232250, uint32_t(2)); }); });
}
} }
{ double i_97757 = 0.0;
for (; (i_97757 < 9.0); (i_97757 = (i_97757 + 1.0))) {
{
double a2_97758 = ((((i_97757 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97759 = (2.1 + (0.5 * num(({ const Value t232253 = self; invoke(t232253, NM(61), SITE(144981), nullptr, uint32_t(0)); })))); double x_97760 = (std::cos(a2_97758) * L5_97759); double z_97761 = ((std::sin(a2_97758) * L5_97759) * 0.8); double up6_97762 = (0.35 + (0.3 * num(({ const Value t232254 = self; invoke(t232254, NM(61), SITE(144982), nullptr, uint32_t(0)); })))); double dn_97763 = (0.5 + (0.5 * num(({ const Value t232255 = self; invoke(t232255, NM(61), SITE(144983), nullptr, uint32_t(0)); })))); double w_97764 = 0.26; Value c2_97765 = ({ const Value t232256[] = {get(G.C2_4392, NM(1082), SITE(144984)), Value((0.8 + (0.35 * num(({ const Value t232257 = self; invoke(t232257, NM(61), SITE(144985), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232256, uint32_t(2)); });
(void)({ const Value t232258 = self; ({ const Value t232259[] = {listed({listed({T6_97750, h4_97748, d_97747}), listed({add(T6_97750, Value((x_97760 * 0.5))), Value((num(add(h4_97748, Value(up6_97762))) - w_97764)), add(d_97747, Value((z_97761 * 0.5)))}), listed({add(T6_97750, Value((x_97760 * 0.55))), add(add(h4_97748, Value(up6_97762)), Value((w_97764 * 0.7))), add(d_97747, Value((z_97761 * 0.55)))}), listed({T6_97750, add(h4_97748, Value(0.12)), d_97747})}), c2_97765, Value(3.0), Value(1.0)}; invoke(t232258, NM(169), SITE(144986), t232259, uint32_t(4)); }); });
(void)({ const Value t232260 = self; ({ const Value t232261[] = {listed({listed({add(T6_97750, Value((x_97760 * 0.5))), Value((num(add(h4_97748, Value(up6_97762))) - w_97764)), add(d_97747, Value((z_97761 * 0.5)))}), listed({add(T6_97750, Value(x_97760)), Value(((num(add(h4_97748, Value(up6_97762))) - dn_97763) - 0.3)), add(d_97747, Value(z_97761))}), listed({add(T6_97750, Value(x_97760)), Value(((num(add(h4_97748, Value(up6_97762))) - dn_97763) - 0.2)), add(d_97747, Value(z_97761))}), listed({add(T6_97750, Value((x_97760 * 0.55))), add(add(h4_97748, Value(up6_97762)), Value((w_97764 * 0.7))), add(d_97747, Value((z_97761 * 0.55)))})}), ({ const Value t232262[] = {c2_97765, Value(0.88)}; call(G.dim10_4391, undefined, t232262, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232260, NM(169), SITE(144987), t232261, uint32_t(4)); }); });
}
} }
return undefined;
}
// grey 135412
Value w16439(const Call& c) { (void)c;     Value sc_98368 = c[0]; Value k_98369 = c[1]; Value lies3_98370 = c[2]; 
return ({ const Value t234053 = sc_98368; ({ const Value t234054[] = {listed({Value((206.0 * num(k_98369))), Value((194.0 * num(k_98369))), Value((168.0 * num(k_98369)))}), lies3_98370}; invoke(t234053, NM(512), SITE(145919), t234054, uint32_t(2)); }); });
}
// now5 136046
Value f16485(Value q2_98546, Value sc_98528) { 
return ({ const Value t234527 = sc_98528; ({ const Value t234528[] = {q2_98546}; invoke(t234527, NM(219), SITE(146228), t234528, uint32_t(1)); }); });
}
// grow3 136526
Value f16585(Value p_99070, double i_99071, Value P15_99034) { Globals& G = *now_; 
double e_99072 = (M_PI * num(({ const Value t235306[] = {Value(((i_99071 - 1.0) / (num(lengthOf(P15_99034, SITE(146699))) - 3.0)))}; call(G.clamp4_264, undefined, t235306, uint32_t(1)); })));
return listed({Value((num(element(p_99070, 0.0)) - (0.7 * std::cos(e_99072)))), add(element(p_99070, 1.0), Value((0.7 * std::sin(e_99072))))});
}
// function 136592
Value w16601(const Call& c) { (void)c;   const Value r0_99137 = c.fn->held_()[0];  Value f3_99156 = c[0]; 
return add(f16592(f3_99156), Value(0.06));
}
// o 136847
Value w16668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99517 = c.fn->held_()[0]; const Value z_99519 = c.fn->held_()[1];  Value f3_99530 = c[0]; 
return ({ const Value t235876 = self; ({ const Value t235877[] = {get(Q6_99517, NM(271), SITE(147048)), f3_99530, z_99519}; invoke(t235876, NM(651), SITE(147049), t235877, uint32_t(3)); }); });
}
// u 137284
double f16753(Value m3_99930, Value d_99909, Value e_99908, Value N8_99899) { 
return (num(({ Value t236479 = get(d_99909, NM(7), SITE(147616)); add(t236479, Value(({ double t236478 = ({ Value t236477 = (truthy(get(e_99908, NM(1201), SITE(147619))) ? Value((num(({ Value t236476 = element(get(d_99909, NM(488), SITE(147617)), 0.0); add(t236476, element(get(d_99909, NM(488), SITE(147618)), 2.0)); })) - num(m3_99930))) : m3_99930); (num(t236477) - num(element(get(d_99909, NM(488), SITE(147620)), 0.0))); }); (t236478 * num(get(d_99909, NM(779), SITE(147621)))); }))); })) / num(N8_99899));
}
// lit32 137601
Value w16786(const Call& c) { (void)c;     Value L5_100088 = c[0]; Value r4_100089 = c[1]; 
double n3_100090 = 0.0;
for (Walk t236634(L5_100088); t236634.next();) { Value q2_100091 = t236634.now();
if (((((((((!equal(q2_100091, r4_100089) && ({ Value t236635 = get(q2_100091, NM(321), SITE(147729)); less(t236635, get(r4_100089, NM(321), SITE(147730)), 1); })) && ({ Value t236636 = get(q2_100091, NM(322), SITE(147731)); less(t236636, get(r4_100089, NM(322), SITE(147732)), 0); })) && ({ Value t236637 = get(q2_100091, NM(368), SITE(147733)); less(t236637, add(get(r4_100089, NM(368), SITE(147734)), Value(0.3)), 1); })) && ({ Value t236638 = get(q2_100091, NM(369), SITE(147735)); less(t236638, get(r4_100089, NM(369), SITE(147736)), 0); })) && less(get(q2_100091, NM(4), SITE(147737)), Value(0.5), 1)) && less(get(q2_100091, NM(4), SITE(147738)), Value(3.0), 0)) && less(get(q2_100091, NM(140), SITE(147739)), Value(0.7), 1)) && less(get(q2_100091, NM(140), SITE(147740)), Value(3.0), 0))) {
(n3_100090 = (n3_100090 + 1.0));
}
}
return Value(n3_100090);
}
// one9 139568
Value w16880(const Call& c) { (void)c;     Value k_100387 = c[0]; Value wait_100388 = c[1]; Value v_100389 = c[2]; Value t237289 = c[3]; if (t237289.undef()) t237289 = Value(object()); Value o_100390 = t237289; 
return ({ Obj* t237290 = object(4); t237290->put(NM(152), k_100387); t237290->put(NM(859), wait_100388); t237290->put(NM(296), v_100389); copyInto(t237290, o_100390); Value{t237290}; });
}
// cuts 140713
Value w16906(const Call& c) { (void)c;     Value sc_100479 = c[0]; Value out10_100480 = c[1]; Value a2_100481 = c[2]; Value b_100482 = c[3]; 
Value l_100483 = listed({a2_100481});
{ double X_100484 = ((std::floor(((num(a2_100481) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t237553 = X_100484; (t237553 < (num(b_100482) - 0.01)); }); (void)(X_100484 = (X_100484 + 10.0))) {
(void)({ const Value t237554 = l_100483; ({ const Value t237555[] = {Value(X_100484)}; invoke(t237554, NM(2), SITE(148386), t237555, uint32_t(1)); }); });
} }
(void)({ const Value t237556 = l_100483; ({ const Value t237557[] = {b_100482}; invoke(t237556, NM(2), SITE(148387), t237557, uint32_t(1)); }); });
return ({ const Value t237558 = l_100483; ({ const Value t237559[] = {Value(function(w16907, "", 1, {sc_100479, out10_100480}, 2))}; invoke(t237558, NM(16), SITE(148388), t237559, uint32_t(1)); }); });
}
// under 141248
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100592 = c[0]; Value z_100593 = c[1]; Value side8_100594 = c[2]; Value h4_100595 = c[3]; 
Value b_100596 = ({ const bool t237872 = less(z_100593, Value(60.0), 0); !t237872 ? Value(t237872) : ({ const Value t237871[] = {get(self, NM(4), SITE(148668)), X_100592}; call(G.at12_4212, undefined, t237871, uint32_t(2)); }); }); Value v_100597 = (((less(z_100593, Value(53.0), 0) && !truthy(get(self, NM(548), SITE(148671)))) && !truthy(get(get(get(self, NM(4), SITE(148672)), NM(104), SITE(148673)), NM(64), SITE(148674)))) ? ({ const Value t237873 = get(self, NM(104), SITE(148669)); ({ const Value t237874[] = {X_100592, z_100593, side8_100594}; invoke(t237873, NM(531), SITE(148670), t237874, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100596) && !less(v_100597, Value(0.02), 1))) {
return h4_100595;
}
Value H7_100598 = ({ const Value t237875 = get(self, NM(4), SITE(148675)); ({ const Value t237876[] = {X_100592}; invoke(t237875, NM(42), SITE(148676), t237876, uint32_t(1)); }); });
if (less(z_100593, Value(53.0), 0)) {
(void)(h4_100595 = Value(({ Value t237888 = ({ const Value t237877[] = {Value((num(H7_100598) - 0.06)), ({ Value t237884 = (less(side8_100594, Value(0.0), 0) ? ({ const Value t237878 = self; ({ const Value t237879[] = {X_100592, Value(53.0)}; invoke(t237878, NM(3478), SITE(148677), t237879, uint32_t(2)); }); }) : ({ const Value t237880 = self; ({ const Value t237881[] = {X_100592, Value(53.0)}; invoke(t237880, NM(3479), SITE(148678), t237881, uint32_t(2)); }); })); add(t237884, ({ const Value t237882 = get(self, NM(104), SITE(148679)); ({ const Value t237883[] = {X_100592, Value(53.0), side8_100594}; invoke(t237882, NM(531), SITE(148680), t237883, uint32_t(3)); }); })); }), ({ const Value t237885[] = {Value(((num(z_100593) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237885, uint32_t(1)); })}; call(G.mix3_265, undefined, t237877, uint32_t(3)); }); (num(t237888) - num((truthy(b_100596) ? ({ const Value t237886 = get(self, NM(104), SITE(148681)); ({ const Value t237887[] = {X_100592, z_100593, side8_100594}; invoke(t237886, NM(531), SITE(148682), t237887, uint32_t(3)); }); }) : v_100597))); })));
}
if (!truthy(b_100596)) {
return h4_100595;
}
return Value(({ Value t237894 = h4_100595; Jmin(num(t237894), ({ double t237893 = (num(H7_100598) - ({ Value t237889 = get(self, NM(4), SITE(148683)); f4091(t237889, get(self, NM(104), SITE(148684)), X_100592, z_100593, side8_100594); })); (t237893 + (1.25 * Jmax(0.0, ((num(z_100593) - num((less(side8_100594, Value(0.0), 0) ? ({ const Value t237890[] = {({ const Value t237891 = get(self, NM(4), SITE(148685)); ({ const Value t237892[] = {X_100592}; invoke(t237891, NM(661), SITE(148686), t237892, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237890, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// wander 141288
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100618 = c[0]; Value o_100619 = c[1]; 
Value u_100620 = ({ const Value t237939[] = {o_100619, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237939, uint32_t(3)); }); Value sd_100621 = get(get(self, NM(4), SITE(148720)), NM(516), SITE(148721));
return Value((less(u_100620, Value(0.0), 1) ? (num(u_100620) * ({ double t237944 = ({ double t237942 = (760.0 * num(({ const Value t237940[] = {sd_100621, Value(625.0), Value((num(o_100619) / 640.0)), Value((num(s2_100618) / 1900.0))}; call(G.noise2_270, undefined, t237940, uint32_t(4)); }))); (t237942 + (330.0 * num(({ const Value t237941[] = {sd_100621, Value(626.0), Value((num(o_100619) / 230.0)), Value((num(s2_100618) / 520.0))}; call(G.noise2_270, undefined, t237941, uint32_t(4)); })))); }); (t237944 + (90.0 * num(({ const Value t237943[] = {sd_100621, Value(627.0), Value((num(o_100619) / 90.0)), Value((num(s2_100618) / 200.0))}; call(G.noise2_270, undefined, t237943, uint32_t(4)); })))); })) : 0.0));
}
// function 141773
Value w17019(const Call& c) { (void)c;     Value q2_101083 = c[0]; 
return ({ const Value t238785 = get(q2_101083, NM(1118), SITE(149349)); truthy(t238785) ? t238785 : Value(0.0); });
}
// function 142118
Value w17083(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101381 = c[0]; 
return Value((less(X2_101379, Value(((num(get(q2_101381, NM(103), SITE(150032))) - num(r4_101380)) - 20.0)), 1) && less(X2_101379, add(add(get(q2_101381, NM(101), SITE(150033)), r4_101380), Value(20.0)), 0)));
}
// reap 142210
Value w17108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101452 = c[0]; 
Value all6_101453 = ({ const Value t239603 = get(out10_101452, NM(292), SITE(150160)); truthy(t239603) ? t239603 : Value(array()); });
(void)({ const Value t239604 = self; ({ const Value t239605[] = {all6_101453}; invoke(t239604, NM(2073), SITE(150161), t239605, uint32_t(1)); }); });
(void)({ const Value t239606 = Value(array()); set(out10_101452, NM(2948), t239606, SITE(150162)); t239606; });
for (Walk t239607(all6_101453); t239607.next();) { Value q2_101456 = t239607.now();
{
Value p_101457 = ({ const Value t239608 = self; ({ const Value t239609[] = {element(q2_101456, 0.0), out10_101452}; invoke(t239608, NM(178), SITE(150163), t239609, uint32_t(2)); }); }); Value v_101458 = element(q2_101456, 1.0);
{
double dx_101459 = ({ double t239611 = (num(({ Value t239610 = element(v_101458, 0.0); add(t239610, element(v_101458, 5.0)); })) / 2.0); (t239611 - num(get(p_101457, NM(7), SITE(150164)))); }); double dz_101460 = ({ double t239613 = (num(({ Value t239612 = element(v_101458, 2.0); add(t239612, element(v_101458, 7.0)); })) / 2.0); (t239613 - num(get(p_101457, NM(522), SITE(150165)))); }); double o_101461 = ({ double t239614 = (dx_101459 * num(get(p_101457, NM(186), SITE(150166)))); (t239614 + (dz_101460 * num(get(p_101457, NM(126), SITE(150167))))); }); double tall2_101462 = ({ Value t239615 = element(v_101458, 11.0); (num(t239615) - num(element(v_101458, 1.0))); });
if ((((std::fabs(o_101461) < 40.0) && (tall2_101462 > 3.6)) && !truthy(element(q2_101456, 2.0)))) {
(void)({ const Value t239616 = get(out10_101452, NM(2948), SITE(150168)); ({ const Value t239617[] = {Value(({ Value t239619 = ({ Value t239618 = element(q2_101456, 0.0); add(t239618, Value((dz_101460 * num(get(p_101457, NM(186), SITE(150169)))))); }); (num(t239619) - (dx_101459 * num(get(p_101457, NM(126), SITE(150170))))); })), Value((Jsign(o_101461) * (std::fabs(o_101461) - num(((o_101461 < 0.0) ? get(p_101457, NM(768), SITE(150171)) : ({ const Value t239620 = get(p_101457, NM(770), SITE(150172)); !t239620.none() ? t239620 : get(p_101457, NM(774), SITE(150173)); }))))))}; invoke(t239616, NM(2), SITE(150174), t239617, uint32_t(2)); }); });
}
}
(void)({ const Value t239621 = q2_101456; const Value t239622 = Value(0.0); const Value t239623 = element(t239621, t239622); const Value t239624 = add(t239623, Value(({ double t239629 = ({ double t239626 = (num(({ Value t239625 = element(v_101458, 0.0); add(t239625, element(v_101458, 5.0)); })) / 2.0); (t239626 - num(get(p_101457, NM(7), SITE(150175)))); }); Jhypot(t239629, ({ double t239628 = (num(({ Value t239627 = element(v_101458, 2.0); add(t239627, element(v_101458, 7.0)); })) / 2.0); (t239628 - num(get(p_101457, NM(522), SITE(150176)))); })); }))); put(t239621, t239622, t239624); t239624; });
}
}
(void)({ const Value t239630 = all6_101453; ({ const Value t239631[] = {Value(function(w17109, "", 2, {}, 2))}; invoke(t239630, NM(78), SITE(150177), t239631, uint32_t(1)); }); });
Value V5_101454 = Value(array()); Value some2_101455 = ({ const Value t239632 = all6_101453; ({ const Value t239633[] = {Value(function(w17110, "", 1, {}, 2))}; invoke(t239632, NM(70), SITE(150178), t239633, uint32_t(1)); }); });
if (({ Value t239634 = lengthOf(some2_101455, SITE(150179)); less(t239634, lengthOf(all6_101453, SITE(150180)), 0); })) {
for (Walk t239635(some2_101455); t239635.next();) { Value q2_101466 = t239635.now();
(void)({ const Value t239636 = V5_101454; ({ Arr* t239637 = array(1); spread(t239637, element(q2_101466, 1.0)); const Value t239637r = invoke(t239636, NM(2), SITE(150181), t239637->a, uint32_t(t239637->n)); keep(t239637); t239637r; }); });
}
}
(void)({ const double t239638 = (num(lengthOf(V5_101454, SITE(150182))) / 5.0); set(out10_101452, NM(819), Value(t239638), SITE(150183)); t239638; });
for (Walk t239639(all6_101453); t239639.next();) { Value q2_101467 = t239639.now();
(void)({ const Value t239640 = V5_101454; ({ Arr* t239641 = array(1); spread(t239641, element(q2_101467, 1.0)); const Value t239641r = invoke(t239640, NM(2), SITE(150184), t239641->a, uint32_t(t239641->n)); keep(t239641); t239641r; }); });
}
(void)({ const Value t239642 = null; set(out10_101452, NM(292), t239642, SITE(150185)); t239642; });
if (truthy(lengthOf(V5_101454, SITE(150186)))) {
(void)({ const Value t239646 = ({ const Value t239643 = get(self, NM(537), SITE(150187)); ({ const Value t239644[] = {TX(2618), ({ const Value t239645[] = {V5_101454}; construct(global(NM(205), SITE(150188)), t239645, uint32_t(1)); })}; invoke(t239643, NM(1890), SITE(150189), t239644, uint32_t(2)); }); }); set(out10_101452, NM(475), t239646, SITE(150190)); t239646; });
}
if (truthy(get(out10_101452, NM(1807), SITE(150191)))) {
{
if (truthy(get(get(out10_101452, NM(1807), SITE(150192)), NM(126), SITE(150193)))) {
(void)({ const Value t239650 = ({ const Value t239647 = get(self, NM(537), SITE(150194)); ({ const Value t239648[] = {TX(1971), ({ const Value t239649 = get(out10_101452, NM(1807), SITE(150195)); invoke(t239649, NM(235), SITE(150196), nullptr, uint32_t(0)); })}; invoke(t239647, NM(1890), SITE(150197), t239648, uint32_t(2)); }); }); set(out10_101452, NM(104), t239650, SITE(150198)); t239650; });
}
(void)({ const Value t239651 = null; set(out10_101452, NM(1807), t239651, SITE(150199)); t239651; });
}
}
if (truthy(get(out10_101452, NM(1816), SITE(150200)))) {
{
(void)({ const Value t239655 = ({ const Value t239652 = get(self, NM(537), SITE(150201)); ({ const Value t239653[] = {TX(198), ({ const Value t239654[] = {get(out10_101452, NM(1816), SITE(150202))}; construct(global(NM(205), SITE(150203)), t239654, uint32_t(1)); })}; invoke(t239652, NM(1890), SITE(150204), t239653, uint32_t(2)); }); }); set(out10_101452, NM(1816), t239655, SITE(150205)); t239655; });
}
}
return out10_101452;
}
// sg 142709
Value w17197(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_102011 = c.fn->held_()[0]; const Value b_102012 = c.fn->held_()[1]; const Value i_102025 = c.fn->held_()[2]; const Value out10_102002 = c.fn->held_()[3];  Value X_102027 = c[0]; 
if (((less(X_102027, a2_102011, 3) && less(X_102027, b_102012, 0)) && !truthy(({ const Value t240780 = get(self, NM(548), SITE(151127)); !truthy(t240780) ? t240780 : ({ const Value t240778 = get(self, NM(548), SITE(151128)); ({ const Value t240779[] = {X_102027}; invoke(t240778, NM(3517), SITE(151129), t240779, uint32_t(1)); }); }); })))) {
(void)f17193(made(SHAPE(698), {TX(630), i_102025, X_102027, Value(1.0)}), out10_102002);
}
return undefined;
}
// pt 143352
Value f17276(Value v_102610, double y_102611, Value P15_102606, Value O2_102607, Value i_102548, Value out10_102549) { Globals& G = *now_; 
Value o3_102612 = ({ const Value t241880[] = {P15_102606, add(O2_102607, Value((num(get(i_102548, NM(271), SITE(152438))) * num(v_102610))))}; call(G.lay3_4171, undefined, t241880, uint32_t(2)); });
return listed({({ Value t241881 = get(P15_102606, NM(7), SITE(152439)); add(t241881, element(o3_102612, 0.0)); }), Value((({ Value t241882 = get(P15_102606, NM(552), SITE(152440)); (num(t241882) - num(get(out10_102549, NM(8), SITE(152441)))); }) + y_102611)), ({ Value t241883 = get(P15_102606, NM(522), SITE(152442)); add(t241883, element(o3_102612, 1.0)); })});
}
// reset 143631
Value w17299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t242256 = 0.0; set(self, NM(2867), Value(t242256), SITE(152874)); t242256; });
(void)({ const Value t242257 = null; set(self, NM(1757), t242257, SITE(152875)); t242257; });
(void)({ const Value t242258 = null; set(self, NM(3539), t242258, SITE(152876)); t242258; });
(void)({ const Value t242259 = listed({null, null}); set(self, NM(152), t242259, SITE(152877)); t242259; });
(void)({ const double t242260 = 1.0; set(self, NM(174), Value(t242260), SITE(152878)); t242260; });
(void)({ const double t242261 = 0.0; set(self, NM(1245), Value(t242261), SITE(152879)); t242261; });
(void)({ const bool t242262 = true; set(self, NM(1398), Value(t242262), SITE(152880)); t242262; });
(void)({ const double t242263 = 0.0; set(self, NM(2989), Value(t242263), SITE(152881)); t242263; });
return undefined;
}
// got 143651
Value w17301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102737 = c[0]; Value q2_102738 = c[1]; 
if (equal(n3_102737, get(self, NM(2989), SITE(152893)))) {
{
(void)({ const Value t242276 = q2_102738; set(self, NM(1757), t242276, SITE(152894)); t242276; });
(void)({ const double t242277 = 0.0; set(self, NM(1502), Value(t242277), SITE(152895)); t242277; });
}
}
return undefined;
}
// people 144079
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102968 = get(self, NM(171), SITE(153556));
if (truthy(({ const Value t242985 = get(o_102968, NM(1964), SITE(153557)); !truthy(t242985) ? t242985 : Value(!truthy(get(o_102968, NM(1931), SITE(153558)))); }))) {
{
(void)({ const bool t242986 = true; set(o_102968, NM(1931), Value(t242986), SITE(153559)); t242986; });
if (truthy(get(o_102968, NM(737), SITE(153560)))) {
{
(void)({ const Value t242987 = get(self, NM(186), SITE(153561)); invoke(t242987, NM(40), SITE(153562), nullptr, uint32_t(0)); });
(void)({ const Value t242988 = null; set(o_102968, NM(737), t242988, SITE(153563)); t242988; });
}
} else {
{
(void)({ const Value t242989 = get(self, NM(186), SITE(153564)); invoke(t242989, NM(119), SITE(153565), nullptr, uint32_t(0)); });
(void)({ const Value t242990 = get(self, NM(186), SITE(153566)); ({ const Value t242991[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242990, NM(120), SITE(153567), t242991, uint32_t(4)); }); });
(void)({ const Value t242992 = get(self, NM(186), SITE(153568)); invoke(t242992, NM(121), SITE(153569), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102968, NM(172), SITE(153570))));
}
// carries 145657
Value w17434(const Call& c) { Globals& G = *now_; (void)c;     Value o_103289 = c[0]; Value land3_103290 = c[1]; 
return (truthy(({ const Value t243431 = ({ const Value t243429 = ({ const Value t243428 = ({ const bool t243427 = (!equal(get(o_103289, NM(152), SITE(153778)), TX(1618)) || !equal(land3_103290, TX(527))); t243427 ? Value(t243427) : get(o_103289, NM(172), SITE(153779)); }); truthy(t243428) ? t243428 : get(o_103289, NM(442), SITE(153780)); }); truthy(t243429) ? t243429 : get(o_103289, NM(1693), SITE(153781)); }); truthy(t243431) ? t243431 : Value(({ Value t243430 = get(o_103289, NM(80), SITE(153782)); equal(t243430, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_103289, NM(297), SITE(153777))) ? TX(88) : ({ const Value t243426[] = {Value(std::fabs(num(get(o_103289, NM(80), SITE(153776)))))}; call(G.hauls_398, undefined, t243426, uint32_t(1)); })));
}
// clear 147718
Value w17622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246018 = get(self, NM(806), SITE(156148)); ({ const Value t246019[] = {Value(0.0)}; invoke(t246018, NM(204), SITE(156149), t246019, uint32_t(1)); }); });
(void)({ Value t246022 = get(self, NM(220), SITE(156151)); ({ const double t246021 = ({ const double t246020 = (-1.0); put(get(self, NM(220), SITE(156150)), Value(1.0), Value(t246020)); t246020; }); put(t246022, Value(0.0), Value(t246021)); t246021; }); });
(void)({ Value t246025 = get(self, NM(473), SITE(156153)); ({ const double t246024 = ({ const double t246023 = 0.0; put(get(self, NM(473), SITE(156152)), Value(1.0), Value(t246023)); t246023; }); put(t246025, Value(0.0), Value(t246024)); t246024; }); });
(void)({ const double t246026 = (-1000000000.0); set(self, NM(1294), Value(t246026), SITE(156154)); t246026; });
(void)({ const double t246027 = 0.0; set(self, NM(1973), Value(t246027), SITE(156155)); t246027; });
return undefined;
}
// gleam 149868
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105290 = c[0]; Value y_105291 = c[1]; Value c2_105292 = c[2]; Value a2_105293 = c[3]; 
Value e_105294 = get(self, NM(287), SITE(158889)); double E2_105295 = ({ Value t249052 = element(e_105294, 1.0); (num(t249052) - num(element(y_105291, 1.0))); }); double H7_105296 = ({ Value t249053 = element(p_105290, 1.0); (num(t249053) - num(element(y_105291, 1.0))); });
if (((E2_105295 < 0.2) || (H7_105296 < 0.2))) {
return undefined;
}
double u_105297 = (E2_105295 / (E2_105295 + H7_105296)); double x_105298 = (({ Value t249054 = element(p_105290, 0.0); (num(t249054) - num(element(e_105294, 0.0))); }) * u_105297); double z_105299 = (({ Value t249055 = element(p_105290, 2.0); (num(t249055) - num(element(e_105294, 2.0))); }) * u_105297); double d_105300 = Jhypot(x_105298, z_105299);
if (((d_105300 < 1.0) || (d_105300 > 60.0))) {
return undefined;
}
double r4_105301 = (0.55 + (d_105300 * 0.02)); double k_105302 = (1.0 / ({ const double t249056 = d_105300; truthy(t249056) ? t249056 : 1.0; })); double S44_105303 = (0.5 + (d_105300 * 0.075)); Value q2_105304 = listed({add(element(e_105294, 0.0), Value(x_105298)), add(element(y_105291, 1.0), Value(0.02)), add(element(e_105294, 2.0), Value(z_105299))});
for (Walk t249057(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t249057.next();) { const Value t249058 = listOf(t249057.now()); Value t_105305 = element(t249058, 0.0); Value g_105306 = element(t249058, 1.0);
(void)({ const Value t249059 = self; ({ const Value t249060[] = {listed({({ Value t249061 = element(q2_105304, 0.0); add(t249061, Value((((x_105298 * k_105302) * num(t_105305)) * S44_105303))); }), element(q2_105304, 1.0), ({ Value t249062 = element(q2_105304, 2.0); add(t249062, Value((((z_105299 * k_105302) * num(t_105305)) * S44_105303))); })}), Value((r4_105301 * 1.25)), c2_105292, Value(({ double t249064 = ((num(a2_105293) * 0.2) * num(g_105306)); (t249064 * (1.0 - num(({ const Value t249063[] = {Value(d_105300), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t249063, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t249059, NM(1059), SITE(158890), t249060, uint32_t(5)); }); });
}
return undefined;
}
// layers 150358
Value w17863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105670 = c[0]; Value H7_105671 = c[1]; Value k_105672 = c[2]; Value hy2_105673 = c[3]; Value i_105674 = c[4]; Value paint4_105675 = c[5]; Value L5_105676 = c[6]; Value own9_105677 = c[7]; Value t249754 = c[8]; if (t249754.undef()) t249754 = Value((num(W9_105670) / 2.0)); Value cx_105678 = t249754; Value t249755 = c[9]; if (t249755.undef()) t249755 = get(self, NM(158), SITE(159429)); Value back6_105679 = t249755; Value t249756 = c[10]; if (t249756.undef()) t249756 = get(self, NM(68), SITE(159430)); Value rim4_105680 = t249756; Value t249757 = c[11]; if (t249757.undef()) t249757 = get(self, NM(3728), SITE(159431)); Value behind6_105681 = t249757; 
Value E2_105682 = element(G.ENDS_940, i_105674); Value C7_105683 = get(E2_105682, NM(1582), SITE(159432)); Value drawn2_105684 = (truthy(get(C7_105683, NM(1312), SITE(159433))) ? ({ Obj* t249758 = object(2); copyInto(t249758, C7_105683); t249758->put(NM(271), TX(9)); Value{t249758}; }) : C7_105683); Value f3_105685 = ({ const Value t249759 = self; ({ const Value t249760[] = {L5_105676}; invoke(t249759, NM(372), SITE(159434), t249760, uint32_t(1)); }); }); Value out10_105686 = Value(function(w17864, "out10", 1, {L5_105676}, 2)); const Value t249765 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(159438))) ? listed({({ const Value t249761[] = {get(paint4_105675, NM(186), SITE(159435))}; call(G.hex11_4987, undefined, t249761, uint32_t(1)); }), (truthy(({ const Value t249764[] = {paint4_105675, Value(!!truthy(get(E2_105682, NM(212), SITE(159437))))}; call(G.second2_942, undefined, t249764, uint32_t(2)); })) ? ({ const Value t249762[] = {({ const Value t249763[] = {paint4_105675, Value(!!truthy(get(E2_105682, NM(212), SITE(159436))))}; call(G.second2_942, undefined, t249763, uint32_t(2)); })}; call(G.hex11_4987, undefined, t249762, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105687 = element(t249765, 0.0); Value trim2_105688 = element(t249765, 1.0); Value o_105689 = made(SHAPE(2441), {body3_105687, trim2_105688, behind6_105681, Value(array())});
if (equal(back6_105679, get(self, NM(158), SITE(159439)))) {
(void)({ const Value t249766 = get(o_105689, NM(2517), SITE(159440)); set(self, NM(2517), t249766, SITE(159441)); t249766; });
}
(void)({ const Value t249767 = W9_105670; set(back6_105679, NM(29), t249767, SITE(159442)); t249767; });
(void)({ const Value t249768 = H7_105671; set(back6_105679, NM(42), t249768, SITE(159443)); t249768; });
Value c2_105690 = ({ const Value t249769[] = {back6_105679}; call(G.blank2_4986, undefined, t249769, uint32_t(1)); });
(void)({ const Value t249770 = c2_105690; ({ const Value t249771[] = {(truthy(get(C7_105683, NM(1312), SITE(159444))) ? Value((-num(k_105672))) : k_105672), Value(0.0), Value(0.0), Value((-num(k_105672))), cx_105678, hy2_105673}; invoke(t249770, NM(118), SITE(159445), t249771, uint32_t(6)); }); });
Value tall2_105691 = ({ const Value t249772[] = {made(SHAPE(619), {W9_105670, H7_105671})}; call(G.upright3_4988, undefined, t249772, uint32_t(1)); }); Value P15_105692 = ({ const Value t249773[] = {c2_105690, o_105689, f3_105685}; construct(G.Tinted_4996, t249773, uint32_t(3)); }); Value O2_105693 = ({ const Value t249774[] = {c2_105690, o_105689, out10_105686}; construct(G.Tinted_4996, t249774, uint32_t(3)); }); Value S44_105694 = (truthy(get(E2_105682, NM(212), SITE(159446))) ? null : f368(i_105674, drawn2_105684, P15_105692, O2_105693));
if (truthy(get(self, NM(434), SITE(159447)))) {
{
(void)({ const Value t249775 = c2_105690; invoke(t249775, NM(35), SITE(159448), nullptr, uint32_t(0)); });
(void)({ const Value t249776 = c2_105690; ({ const Value t249777[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159449)))))}; invoke(t249776, NM(187), SITE(159450), t249777, uint32_t(2)); }); });
}
}
(void)({ const Value t249778 = c2_105690; invoke(t249778, NM(35), SITE(159451), nullptr, uint32_t(0)); });
(void)({ Value t249780; t249780 = ({ const Value t249781 = S44_105694; if (t249781.none()) goto L249779; ({ const Value t249782[] = {c2_105690, TX(1566)}; invoke(t249781, NM(121), SITE(159452), t249782, uint32_t(2)); }); }); L249779: t249780; });
if (truthy(get(C7_105683, NM(2448), SITE(159453)))) {
{
(void)({ const bool t249783 = !truthy(get(E2_105682, NM(212), SITE(159454))); set(O2_105693, NM(775), Value(t249783), SITE(159455)); t249783; });
(void)({ const Value t249784 = C7_105683; ({ const Value t249785[] = {O2_105693}; invoke(t249784, NM(2448), SITE(159456), t249785, uint32_t(1)); }); });
(void)({ const bool t249786 = false; set(O2_105693, NM(775), Value(t249786), SITE(159457)); t249786; });
}
}
(void)f5271(O2_105693, get(own9_105677, NM(1145), SITE(159458)));
(void)({ const Value t249787 = c2_105690; invoke(t249787, NM(40), SITE(159459), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105682, NM(212), SITE(159460)))) {
(void)({ const Value t249788 = P15_105692; ({ const Value t249789[] = {TX(14025), TX(70)}; invoke(t249788, NM(116), SITE(159461), t249789, uint32_t(2)); }); });
}
(void)({ const Value t249790 = c2_105690; invoke(t249790, NM(35), SITE(159462), nullptr, uint32_t(0)); });
(void)({ Value t249792; t249792 = ({ const Value t249793 = S44_105694; if (t249793.none()) goto L249791; ({ const Value t249794[] = {c2_105690, TX(14003)}; invoke(t249793, NM(121), SITE(159463), t249794, uint32_t(2)); }); }); L249791: t249792; });
{
Value up6_105698 = (truthy(({ const Value t249798 = ({ const Value t249796 = G.OWN7_4991; ({ const Value t249797[] = {i_105674}; invoke(t249796, NM(84), SITE(159464), t249797, uint32_t(1)); }); }); truthy(t249798) ? t249798 : get(E2_105682, NM(212), SITE(159465)); })) ? (truthy(tall2_105691) ? ({ const Value t249795 = element(G.TOP10_4992, i_105674); !t249795.none() ? t249795 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t249799 = c2_105690; invoke(t249799, NM(119), SITE(159466), nullptr, uint32_t(0)); });
(void)({ const Value t249800 = c2_105690; ({ const Value t249801[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105698)}; invoke(t249800, NM(120), SITE(159467), t249801, uint32_t(4)); }); });
(void)({ const Value t249802 = c2_105690; invoke(t249802, NM(121), SITE(159468), nullptr, uint32_t(0)); });
}
(void)({ const Value t249803 = C7_105683; ({ const Value t249804[] = {P15_105692}; invoke(t249803, NM(1170), SITE(159469), t249804, uint32_t(1)); }); });
(void)({ const Value t249805 = c2_105690; invoke(t249805, NM(40), SITE(159470), nullptr, uint32_t(0)); });
if (truthy(get(E2_105682, NM(212), SITE(159471)))) {
(void)({ const Value t249806[] = {P15_105692, i_105674}; call(G.seatOf2_4998, undefined, t249806, uint32_t(2)); });
} else {
(void)({ const Value t249807[] = {P15_105692, i_105674, C7_105683}; call(G.foot5_4997, undefined, t249807, uint32_t(3)); });
}
(void)({ Value t249809; t249809 = ({ const Value t249810 = S44_105694; if (t249810.none()) goto L249808; ({ const Value t249811[] = {tall2_105691}; invoke(t249810, NM(451), SITE(159472), t249811, uint32_t(1)); }); }); L249808: t249809; });
if (truthy(get(self, NM(434), SITE(159473)))) {
(void)({ const Value t249812 = c2_105690; invoke(t249812, NM(40), SITE(159474), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105691) && !truthy(get(E2_105682, NM(212), SITE(159475)))) && !truthy(({ Value t249814; t249814 = ({ const Value t249815 = element(G.ART2_708, i_105674); if (t249815.none()) goto L249813; get(t249815, NM(137), SITE(159476)); }); L249813: t249814; }))) && !truthy(get(C7_105683, NM(137), SITE(159477))))) {
(void)({ double t249816 = (num(hy2_105673) / num(k_105672)); f375(P15_105692, i_105674, t249816, get(drawn2_105684, NM(271), SITE(159478))); });
}
(void)({ const Value t249817 = c2_105690; ({ const Value t249818[] = {k_105672, Value(0.0), Value(0.0), k_105672, cx_105678, hy2_105673}; invoke(t249817, NM(118), SITE(159479), t249818, uint32_t(6)); }); });
(void)({ const Value t249819 = get(self, NM(2371), SITE(159480)); ({ const Value t249820[] = {c2_105690, get(own9_105677, NM(470), SITE(159481)), ({ const Value t249821[] = {i_105674, C7_105683}; call(G.chief_236, undefined, t249821, uint32_t(2)); })}; invoke(t249819, NM(498), SITE(159482), t249820, uint32_t(3)); }); });
(void)({ const Value t249822 = get(self, NM(2371), SITE(159483)); ({ const Value t249823[] = {c2_105690, ({ Obj* t249824 = object(3); t249824->put(NM(372), f3_105685); t249824->put(NM(152), k_105672); copyInto(t249824, own9_105677); Value{t249824}; })}; invoke(t249822, NM(193), SITE(159484), t249823, uint32_t(2)); }); });
(void)({ const Value t249825 = c2_105690; invoke(t249825, NM(40), SITE(159485), nullptr, uint32_t(0)); });
double R6_105695 = ({ const double t249826 = std::ceil((num((truthy(get(E2_105682, NM(212), SITE(159488))) ? Value(92.0) : add(get(get(C7_105683, NM(150), SITE(159486)), NM(61), SITE(159487)), Value(3.0)))) * num(k_105672))); set(self, NM(329), Value(t249826), SITE(159489)); t249826; });
(void)({ const double t249828 = ({ const double t249827 = (R6_105695 * 2.0); set(rim4_105680, NM(42), Value(t249827), SITE(159490)); t249827; }); set(rim4_105680, NM(29), Value(t249828), SITE(159491)); t249828; });
Value r4_105696 = ({ const Value t249829[] = {rim4_105680}; call(G.blank2_4986, undefined, t249829, uint32_t(1)); });
(void)({ const Value t249830 = r4_105696; ({ const Value t249831[] = {k_105672, Value(0.0), Value(0.0), Value((-num(k_105672))), Value(R6_105695), Value(R6_105695)}; invoke(t249830, NM(118), SITE(159492), t249831, uint32_t(6)); }); });
(void)({ const bool t249832 = true; set(o_105689, NM(1070), Value(t249832), SITE(159493)); t249832; });
(void)({ const Value t249833 = get(C7_105683, NM(150), SITE(159494)); ({ const Value t249834[] = {({ const Value t249835[] = {r4_105696, o_105689, f3_105685}; construct(G.Tinted_4996, t249835, uint32_t(3)); })}; invoke(t249833, NM(451), SITE(159495), t249834, uint32_t(1)); }); });
(void)({ const Value t249836 = r4_105696; invoke(t249836, NM(40), SITE(159496), nullptr, uint32_t(0)); });
return undefined;
}
// noise3 151459
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value u_106215 = c[0]; Value s2_106216 = c[1]; 
double i_106217 = std::floor(num(u_106215)); double f3_106218 = (num(u_106215) - i_106217); Value a2_106219 = ({ const Value t251098[] = {add(Value((i_106217 * 7919.0)), s2_106216)}; call(G.grain_5025, undefined, t251098, uint32_t(1)); }); Value b_106220 = ({ const Value t251099[] = {add(Value(((i_106217 + 1.0) * 7919.0)), s2_106216)}; call(G.grain_5025, undefined, t251099, uint32_t(1)); });
return add(a2_106219, Value(((((num(b_106220) - num(a2_106219)) * f3_106218) * f3_106218) * (3.0 - (2.0 * f3_106218)))));
}
// grab 151820
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value o_106398 = c[0]; Value u_106399 = c[1]; Value d_106400 = c[2]; 
double s2_106401 = std::sin((num(({ const Value t251399[] = {Value((num(u_106399) / num(d_106400)))}; call(G.clamp21_5037, undefined, t251399, uint32_t(1)); })) * M_PI));
(void)({ const Value t251400[] = {o_106398, Value(G.STAND2_5056), Value((4.0 * s2_106401)), Value(4.0), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251400, uint32_t(6)); });
(void)({ const Value t251402 = ({ const Value t251401[] = {Value(0.03), Value(0.42), Value(s2_106401)}; call(G.mix12_5038, undefined, t251401, uint32_t(3)); }); put(o_106398, Value(11.0), t251402); t251402; });
(void)({ const Value t251404 = ({ const Value t251403[] = {Value((-0.6)), Value(0.1), Value(s2_106401)}; call(G.mix12_5038, undefined, t251403, uint32_t(3)); }); put(o_106398, Value(12.0), t251404); t251404; });
return undefined;
}
// sip 151826
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value o_106402 = c[0]; Value u_106403 = c[1]; 
double s2_106404 = ({ Value t251407 = ({ const Value t251405[] = {Value(((Jmod(num(u_106403), 6.0) - 2.0) * 2.0))}; call(G.ease10_5039, undefined, t251405, uint32_t(1)); }); (num(t251407) * (1.0 - num(({ const Value t251406[] = {Value(((Jmod(num(u_106403), 6.0) - 3.6) * 2.0))}; call(G.ease10_5039, undefined, t251406, uint32_t(1)); })))); });
(void)({ const Value t251408[] = {o_106402, Value(G.STAND2_5056), Value((2.0 - (4.0 * s2_106404))), Value((4.0 - (16.0 * s2_106404))), TX(1213), TX(2301)}; call(G.pose3_5072, undefined, t251408, uint32_t(6)); });
(void)({ const Value t251410 = ({ const Value t251409[] = {Value(0.24), Value(0.13), Value(s2_106404)}; call(G.mix12_5038, undefined, t251409, uint32_t(3)); }); put(o_106402, Value(11.0), t251410); t251410; });
(void)({ const Value t251412 = ({ const Value t251411[] = {Value((-0.3)), Value(0.06), Value(s2_106404)}; call(G.mix12_5038, undefined, t251411, uint32_t(3)); }); put(o_106402, Value(12.0), t251412); t251412; });
return undefined;
}
// breath 153078
Value w18060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106854 = c[0]; Value dt_106855 = c[1]; Value v_106856 = c[2]; 
Value g_106857 = get(self, NM(3464), SITE(162051)); Value i_106858 = get(self, NM(3763), SITE(162052)); bool run9_106859 = (less(get(t_106854, NM(2543), SITE(162053)), Value(0.0), 1) && less(get(t_106854, NM(2001), SITE(162054)), Value(0.0), 1)); double n3_106860 = ({ Value t253035 = ({ const Value t253033 = get(t_106854, NM(0), SITE(162055)); truthy(t253033) ? t253033 : Value(0.0); }); (num(t253035) / num(({ const Value t253034 = get(i_106858, NM(2006), SITE(162056)); truthy(t253034) ? t253034 : Value(6000.0); }))); }); Value ped_106861 = ({ const Value t253037 = ({ const Value t253036 = get(t_106854, NM(2876), SITE(162057)); !t253036.none() ? t253036 : get(t_106854, NM(820), SITE(162058)); }); !t253037.none() ? t253037 : Value(0.0); }); Value pops_106862 = ({ const Value t253038 = get(get(self, NM(186), SITE(162059)), NM(3823), SITE(162060)); truthy(t253038) ? t253038 : Value(0.0); });
(void)({ const double t253040 = Jmax(0.0, ({ Value t253039 = get(self, NM(3774), SITE(162061)); (num(t253039) - (num(dt_106855) * 5.0)); })); set(self, NM(3774), Value(t253040), SITE(162062)); t253040; });
(void)({ const double t253042 = Jmax(0.0, ({ Value t253041 = get(self, NM(79), SITE(162063)); (num(t253041) - (num(dt_106855) * 6.0)); })); set(self, NM(79), Value(t253042), SITE(162064)); t253042; });
(void)({ const double t253044 = Jmax(0.0, ({ Value t253043 = get(self, NM(3772), SITE(162065)); (num(t253043) - (num(dt_106855) * 3.0)); })); set(self, NM(3772), Value(t253044), SITE(162066)); t253044; });
(void)({ const Value t253046 = (run9_106859 ? add(({ const Value t253045 = get(self, NM(2377), SITE(162067)); truthy(t253045) ? t253045 : Value(0.0); }), dt_106855) : Value(0.0)); set(self, NM(2377), t253046, SITE(162068)); t253046; });
if (!run9_106859) {
{
(void)({ const double t253047 = 0.0; set(self, NM(3766), Value(t253047), SITE(162069)); t253047; });
return undefined;
}
}
Value cold3_106863 = ({ const Value t253048[] = {Value(((52.0 - num(({ const Value t253049 = get(t_106854, NM(2710), SITE(162070)); !t253049.none() ? t253049 : Value(80.0); }))) / 30.0))}; call(G.clamp21_5037, undefined, t253048, uint32_t(1)); });
if (((less(cold3_106863, Value(0.0), 1) && less(v_106856, Value(12.0), 0)) && !truthy(get(i_106858, NM(2281), SITE(162071))))) {
{ Value k_106866 = ({ const Value t253051 = self; ({ const Value t253052[] = {Value(5.0), Value(((7.0 * num(cold3_106863)) + (4.0 * n3_106860))), dt_106855}; invoke(t253051, NM(643), SITE(162072), t253052, uint32_t(3)); }); });
for (; truthy(({ const double t253053 = num(k_106866); k_106866 = Value((t253053 - 1.0)); t253053; })); ) {
(void)({ const Value t253054 = self; ({ const Value t253055[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106863)}; invoke(t253054, NM(3789), SITE(162073), t253055, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106858, NM(2281), SITE(162074)))) {
{
Value lack_106867 = ({ const Value t253056[] = {Value((1.1 - ({ Value t253059 = ({ const Value t253057 = get(t_106854, NM(2070), SITE(162075)); truthy(t253057) ? t253057 : Value(0.0); }); (num(t253059) / Jmax(0.3, num(({ const Value t253058 = get(i_106858, NM(2070), SITE(162076)); truthy(t253058) ? t253058 : Value(1.0); })))); })))}; call(G.clamp21_5037, undefined, t253056, uint32_t(1)); }); double soot_106868 = ({ double t253060 = (num(ped_106861) * (0.12 + (0.88 * num(lack_106867)))); (t253060 * (equal(get(self, NM(83), SITE(162077)), TX(770)) ? 1.0 : 0.35)); });
if ((soot_106868 > 0.05)) {
{ Value k_106869 = ({ const Value t253062 = self; ({ const Value t253063[] = {Value(5.0), Value((34.0 * soot_106868)), dt_106855}; invoke(t253062, NM(643), SITE(162078), t253063, uint32_t(3)); }); });
for (; truthy(({ const double t253064 = num(k_106869); k_106869 = Value((t253064 - 1.0)); t253064; })); ) {
(void)({ const Value t253065 = self; ({ const Value t253066[] = {Value(2.0), Value((1.3 + soot_106868)), Value((0.55 + (0.7 * soot_106868))), Value((1.0 + n3_106860))}; invoke(t253065, NM(3789), SITE(162079), t253066, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106858, NM(83), SITE(162080)), TX(767)) && equal(get(self, NM(425), SITE(162081)), Value(61.0)))) {
{
(void)({ const double t253071 = ((less(ped_106861, Value(0.08), 0) && (n3_106860 > 0.3)) ? Jmin(1.0, num(({ Value t253068 = ({ const Value t253067 = get(self, NM(3824), SITE(162082)); truthy(t253067) ? t253067 : Value(0.0); }); add(t253068, Value((num(dt_106855) * 0.3))); }))) : Jmax(0.0, ({ Value t253070 = ({ const Value t253069 = get(self, NM(3824), SITE(162083)); truthy(t253069) ? t253069 : Value(0.0); }); (num(t253070) - (num(dt_106855) * 0.7)); }))); set(self, NM(3824), Value(t253071), SITE(162084)); t253071; });
Value rich_106870 = (less(ped_106861, Value(0.08), 1) ? get(self, NM(3824), SITE(162085)) : Value(0.0));
{ Value k_106871 = ({ const Value t253073 = self; ({ const Value t253074[] = {Value(5.0), Value(({ double t253076 = ({ double t253075 = (7.0 + (12.0 * num(cold3_106863))); (t253075 + ((10.0 * n3_106860) * (0.4 + (0.6 * num(ped_106861))))); }); (t253076 + (30.0 * num(rich_106870))); })), dt_106855}; invoke(t253073, NM(643), SITE(162086), t253074, uint32_t(3)); }); });
for (; truthy(({ const double t253077 = num(k_106871); k_106871 = Value((t253077 - 1.0)); t253077; })); ) {
(void)({ const Value t253078 = self; ({ const Value t253079[] = {Value(8.0), add(({ const Value t253080[] = {Value(1.3), Value(2.3)}; call(G.between4_4578, undefined, t253080, uint32_t(2)); }), rich_106870), Value(({ double t253081 = (1.0 + (0.4 * num(cold3_106863))); (t253081 + (0.5 * num(rich_106870))); }))}; invoke(t253078, NM(3789), SITE(162087), t253079, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106858, NM(83), SITE(162088)), TX(767))) {
{ Value k_106872 = ({ const Value t253083 = self; ({ const Value t253084[] = {Value(5.0), Value((5.0 + (9.0 * n3_106860))), dt_106855}; invoke(t253083, NM(643), SITE(162089), t253084, uint32_t(3)); }); });
for (; truthy(({ const double t253085 = num(k_106872); k_106872 = Value((t253085 - 1.0)); t253085; })); ) {
(void)({ const Value t253086 = self; ({ const Value t253087[] = {Value(4.0), ({ const Value t253088[] = {Value(1.2), Value(2.2)}; call(G.between4_4578, undefined, t253088, uint32_t(2)); }), Value((0.9 + (less(cold3_106863, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t253086, NM(3789), SITE(162090), t253087, uint32_t(3)); }); });
} }
}
}
bool lift6_106864 = (less(get(self, NM(3766), SITE(162091)), Value(0.5), 1) && less(ped_106861, Value(0.12), 0)); bool shift_106865 = (less(get(t_106854, NM(2608), SITE(162092)), Value(0.0), 1) && !truthy(get(self, NM(3825), SITE(162093))));
(void)({ const bool t253089 = (less(ped_106861, Value(0.08), 0) && (n3_106860 > 0.55)); set(self, NM(159), Value(t253089), SITE(162094)); t253089; });
if (less(get(t_106854, NM(79), SITE(162095)), Value(0.0), 1)) {
(void)({ const double t253091 = ({ Value t253090 = get(self, NM(79), SITE(162096)); Jmax(num(t253090), num(get(t_106854, NM(79), SITE(162097)))); }); set(self, NM(79), Value(t253091), SITE(162098)); t253091; });
} else {
if (truthy(({ const Value t253095 = pops_106862; !truthy(t253095) ? t253095 : ({ const Value t253094 = ({ const Value t253093 = get(self, NM(159), SITE(162099)); !truthy(t253093) ? t253093 : Value(({ Value t253092 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253092, Value(((num(dt_106855) * 7.0) * num(pops_106862))), 0); })); }); truthy(t253094) ? t253094 : Value(((shift_106865 && (n3_106860 > 0.7)) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t253097 = ({ const Value t253096[] = {Value(0.4), Value(1.0)}; call(G.between4_4578, undefined, t253096, uint32_t(2)); }); set(self, NM(79), t253097, SITE(162100)); t253097; });
if (less(get(self, NM(79), SITE(162101)), Value(0.7), 1)) {
(void)({ const Value t253098 = self; ({ const Value t253099[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t253098, NM(3789), SITE(162102), t253099, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106864 && equal(get(i_106858, NM(2073), SITE(162103)), TX(2876))) && less(get(t_106854, NM(2070), SITE(162104)), Value(0.35), 1)) && !truthy(get(i_106858, NM(2281), SITE(162105))))) {
{ double k_106873 = 0.0;
for (; (k_106873 < 4.0); (k_106873 = (k_106873 + 1.0))) {
(void)({ const Value t253101 = self; ({ const Value t253102[] = {Value(7.0), ({ Value t253103 = get(self, NM(321), SITE(162106)); add(t253103, (less(get(get(self, NM(186), SITE(162110)), NM(2149), SITE(162111)), Value(1.0), 1) ? Value((num(get(g_106857, NM(166), SITE(162107))) - 0.5)) : get(get(self, NM(186), SITE(162108)), NM(2149), SITE(162109)))); }), Value(0.5), ({ double t253104 = (num(v_106856) - 1.0); add(Value(t253104), call(G.bi_4577, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4576, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t253101, NM(1033), SITE(162112), t253102, uint32_t(7)); }); });
} }
}
(void)({ const double t253106 = Jmax(num(ped_106861), ({ Value t253105 = get(self, NM(3766), SITE(162113)); (num(t253105) - (num(dt_106855) * 6.0)); })); set(self, NM(3766), Value(t253106), SITE(162114)); t253106; });
(void)({ const bool t253107 = less(get(t_106854, NM(2608), SITE(162115)), Value(0.0), 1); set(self, NM(3825), Value(t253107), SITE(162116)); t253107; });
if (less(get(self, NM(3773), SITE(162117)), Value(0.0), 1)) {
{
(void)({ const Value t253108 = self; const Value t253110 = get(t253108, NM(3773), SITE(162118)); const double t253111 = (num(t253110) - (num(dt_106855) * 0.9)); set(t253108, NM(3773), Value(t253111), SITE(162119)); t253111; });
if ((less(get(self, NM(3773), SITE(162120)), Value(0.72), 1) || (less(get(self, NM(3773), SITE(162121)), Value(0.2), 1) && less(get(self, NM(3773), SITE(162122)), Value(0.42), 0)))) {
{ Value k_106874 = ({ const Value t253113 = self; ({ const Value t253114[] = {Value(6.0), Value(60.0), dt_106855}; invoke(t253113, NM(643), SITE(162123), t253114, uint32_t(3)); }); });
for (; truthy(({ const double t253115 = num(k_106874); k_106874 = Value((t253115 - 1.0)); t253115; })); ) {
(void)({ const Value t253116 = self; ({ const Value t253117[] = {Value(1.0), ({ Value t253118 = get(self, NM(321), SITE(162124)); add(t253118, Value((equal(get(self, NM(83), SITE(162127)), TX(776)) ? (num(get(self, NM(435), SITE(162125))) * 0.6) : (num(get(g_106857, NM(149), SITE(162126))) - 0.6)))); }), Value((num(get(g_106857, NM(227), SITE(162128))) * 0.72)), Value(({ double t253119 = (num(v_106856) - 1.5); (t253119 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t253120[] = {Value(6.0), Value(9.0)}; call(G.between4_4578, undefined, t253120, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t253116, NM(1033), SITE(162129), t253117, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// ease11 154240
Value w18120(const Call& c) { (void)c;     Value x_107414 = c[0]; 
return Value((less(x_107414, Value(0.0), 2) ? 0.0 : (less(x_107414, Value(1.0), 3) ? 1.0 : ({ double t254720 = (num(x_107414) * num(x_107414)); (t254720 * (3.0 - (2.0 * num(x_107414)))); }))));
}
// constructor 155305
Value w18212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108046 = c[0]; 
(void)({ const Value t256321 = ({ const Value t256320[] = {el2_108046}; construct(G.Surface_53, t256320, uint32_t(1)); }); set(self, NM(103), t256321, SITE(165114)); t256321; });
(void)({ const bool t256322 = true; set(get(self, NM(103), SITE(165115)), NM(64), Value(t256322), SITE(165116)); t256322; });
(void)({ Value t256325 = get(self, NM(103), SITE(165117)); ({ const Value t256324 = ({ const Value t256323[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t256323, uint32_t(3)); }); set(t256325, NM(721), t256324, SITE(165118)); t256324; }); });
(void)({ const Value t256326 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t256326, SITE(165119)); t256326; });
(void)({ const Value t256327 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t256327, SITE(165120)); t256327; });
(void)({ const double t256328 = 0.0; set(self, NM(2450), Value(t256328), SITE(165121)); t256328; });
(void)({ const double t256329 = 0.0; set(self, NM(150), Value(t256329), SITE(165122)); t256329; });
(void)({ const Value t256330 = construct(G.Helper_4564, nullptr, uint32_t(0)); set(self, NM(1924), t256330, SITE(165123)); t256330; });
(void)({ const Value t256331 = made(SHAPE(2500), {Value(function(w18213, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(545), t256331, SITE(165124)); t256331; });
(void)({ const double t256332 = 0.0; set(self, NM(287), Value(t256332), SITE(165125)); t256332; });
return self;
}
// gate3 155576
Value f18239(Value m3_108212, Value c2_108213, Value name_108214, Value dash_108215, Value X_108154, Value w_108117, Value x_108116, Value sky3_108138, Value ve_108158, double foot8_108200, Value wide4_108124, Value h4_108118, Value lane3_108156, Value f3_108123, Value t_108113, double eye5_108153, double k_108152) { Globals& G = *now_; 
double p_108216 = f18236(m3_108212, eye5_108153, k_108152);
if (((p_108216 < (-60.0)) || less(Value(p_108216), add(w_108117, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t257244 = c2_108213; set(x_108116, NM(289), t257244, SITE(166078)); t257244; });
(void)({ const double t257245 = 1.5; set(x_108116, NM(290), Value(t257245), SITE(166079)); t257245; });
(void)({ const Value t257246 = x_108116; ({ const Value t257247[] = {({ const Value t257248 = dash_108215; truthy(t257248) ? t257248 : Value(array()); })}; invoke(t257246, NM(445), SITE(166080), t257247, uint32_t(1)); }); });
(void)({ const Value t257249 = x_108116; invoke(t257249, NM(119), SITE(166081), nullptr, uint32_t(0)); });
(void)({ const Value t257250 = x_108116; ({ const Value t257251[] = {Value(p_108216), sky3_108138}; invoke(t257250, NM(326), SITE(166082), t257251, uint32_t(2)); }); });
(void)({ const Value t257252 = x_108116; ({ const Value t257253[] = {Value(p_108216), (truthy(ve_108158) ? Value(foot8_108200) : (truthy(wide4_108124) ? Value(Jmin(num(h4_108118), num(add(element(lane3_108156, 1.0), Value(24.0))))) : h4_108118))}; invoke(t257252, NM(276), SITE(166083), t257253, uint32_t(2)); }); });
(void)({ const Value t257254 = x_108116; invoke(t257254, NM(291), SITE(166084), nullptr, uint32_t(0)); });
(void)({ const Value t257255 = x_108116; ({ const Value t257256[] = {Value(array())}; invoke(t257255, NM(445), SITE(166085), t257256, uint32_t(1)); }); });
if (truthy(({ const Value t257259 = ({ const Value t257257 = wide4_108124; !truthy(t257257) ? t257257 : Value((((p_108216 + 5.0) < (num(get(f3_108123, NM(3879), SITE(166086))) - 8.0)) || ((p_108216 + 40.0) > ((num(w_108117) - num(get(f3_108123, NM(1683), SITE(166087)))) + 8.0)))); }); truthy(t257259) ? t257259 : Value(((!truthy(m3_108212) && equal(get(t_108113, NM(1913), SITE(166088)), Value(0.0))) && ({ Value t257258 = get(t_108113, NM(2634), SITE(166089)); !equal(t257258, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t257261 = ({ const Value t257260[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257260, uint32_t(2)); }); set(x_108116, NM(26), t257261, SITE(166090)); t257261; });
if (truthy(ve_108158)) {
(void)({ const Value t257262 = ve_108158; ({ const Value t257263[] = {x_108116, name_108214, Value((p_108216 + 5.0)), add(sky3_108138, Value(10.0)), get(G.C_30, NM(39), SITE(166091))}; invoke(t257262, NM(39), SITE(166092), t257263, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257264 = get(G.C_30, NM(211), SITE(166093)); set(x_108116, NM(27), t257264, SITE(166094)); t257264; });
(void)({ const Value t257265 = x_108116; ({ const Value t257266[] = {name_108214, Value((p_108216 + 5.0)), add(sky3_108138, Value(10.0))}; invoke(t257265, NM(33), SITE(166095), t257266, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156107
Value w18269(const Call& c) { (void)c;     Value c2_108396 = c[0]; 
return Value(equal(get(get(c2_108396, NM(1274), SITE(166449)), NM(3886), SITE(166450)), Value(6.0)));
}
// called 156231
Value w18307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108447 = c[0]; 
return ({ const Value t257787 = ({ const Value t257786[] = {get(c2_108447, NM(532), SITE(166579))}; call(G.own7_5177, undefined, t257786, uint32_t(1)); }); truthy(t257787) ? t257787 : get(get(c2_108447, NM(1274), SITE(166580)), NM(91), SITE(166581)); });
}
// before 157317
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108744 = c[0]; Value dt_108745 = c[1]; 
(void)({ const Value t258681 = H7_108744; set(self, NM(552), t258681, SITE(167461)); t258681; });
if (truthy(lengthOf(get(self, NM(2499), SITE(167462)), SITE(167463)))) {
for (Walk t258682(({ const Value t258683 = get(self, NM(2499), SITE(167464)); ({ const Value t258684[] = {Value(0.0)}; invoke(t258683, NM(540), SITE(167465), t258684, uint32_t(1)); }); })); t258682.next();) { Value a2_108752 = t258682.now();
(void)({ const Value t258685 = self; ({ const Value t258686[] = {Value((-1.0)), a2_108752}; invoke(t258685, NM(2198), SITE(167466), t258686, uint32_t(2)); }); });
}
}
Value c2_108746 = get(get(self, NM(153), SITE(167467)), NM(2227), SITE(167468)); Value F6_108747 = get(self, NM(1398), SITE(167469));
(void)({ const double t258687 = (num(c2_108746) - (num(dt_108745) * 1000.0)); set(self, NM(456), Value(t258687), SITE(167470)); t258687; });
{ double i_108753 = 0.0;
for (; (i_108753 < 3.0); (i_108753 = (i_108753 + 1.0))) {
if (truthy(element(F6_108747, i_108753))) {
{
if (truthy(i_108753)) {
(void)({ const Value t258689 = self; ({ const Value t258690[] = {H7_108744, element(F6_108747, i_108753)}; invoke(t258689, NM(2393), SITE(167471), t258690, uint32_t(2)); }); });
} else {
(void)({ const Value t258691 = self; ({ const Value t258692[] = {H7_108744, element(F6_108747, i_108753)}; invoke(t258691, NM(3937), SITE(167472), t258692, uint32_t(2)); }); });
}
(void)({ const Value t258693 = null; put(F6_108747, Value(i_108753), t258693); t258693; });
}
}
} }
Value W9_108748 = get(H7_108744, NM(219), SITE(167473)); bool still13_108749 = (std::fabs(num(get(get(H7_108744, NM(1077), SITE(167474)), NM(296), SITE(167475)))) < 0.3); bool early3_108750 = (equal(get(W9_108748, NM(1913), SITE(167476)), TX(2398)) || equal(get(W9_108748, NM(1913), SITE(167477)), TX(616)));
(void)({ const double t258695 = ({ const double t258694 = 0.0; set(self, NM(3926), Value(t258694), SITE(167478)); t258694; }); set(self, NM(2057), Value(t258695), SITE(167479)); t258695; });
if (early3_108750) {
(void)({ Value t258697 = get(self, NM(1851), SITE(167482)); Value t258698 = get(self, NM(1291), SITE(167483)); ({ const bool t258696 = ((!truthy(get(W9_108748, NM(1576), SITE(167480))) && !truthy(get(self, NM(3923), SITE(167481)))) && still13_108749); put(t258697, t258698, Value(t258696)); t258696; }); });
}
(void)({ const bool t258699 = false; set(self, NM(3923), Value(t258699), SITE(167484)); t258699; });
if (({ Value t258701 = get(self, NM(2251), SITE(167485)); !equal(t258701, ({ Value t258700 = get(self, NM(1851), SITE(167486)); element(t258700, get(self, NM(1291), SITE(167487))); })); })) {
{
(void)({ const Value t258703 = ({ Value t258702 = get(self, NM(1851), SITE(167488)); element(t258702, get(self, NM(1291), SITE(167489))); }); set(self, NM(2251), t258703, SITE(167490)); t258703; });
(void)({ const Value t258704 = self; ({ const Value t258705[] = {get(G.SAY4_5229, NM(3929), SITE(167491)), listed({Value((truthy(get(self, NM(2251), SITE(167492))) ? 1.0 : 0.0))})}; invoke(t258704, NM(1182), SITE(167493), t258705, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(167494)))) {
(void)({ const Value t258706 = self; ({ const Value t258707[] = {H7_108744, c2_108746}; invoke(t258706, NM(3802), SITE(167495), t258707, uint32_t(2)); }); });
}
Value all6_108751 = (truthy(get(self, NM(450), SITE(167503))) ? ({ const Value t258710 = ({ const Value t258708 = get(self, NM(2113), SITE(167496)); !truthy(t258708) ? t258708 : Value(!truthy(get(get(self, NM(153), SITE(167497)), NM(1580), SITE(167498)))); }); !truthy(t258710) ? t258710 : Value(({ Value t258709 = get(get(self, NM(153), SITE(167499)), NM(2349), SITE(167500)); less(t258709, Value(G.QUIET_5237), 0); })); }) : ({ Value t258711 = get(self, NM(1851), SITE(167501)); element(t258711, get(self, NM(1291), SITE(167502))); }));
if (truthy(({ const Value t258712 = get(self, NM(2428), SITE(167504)); !truthy(t258712) ? t258712 : Value(early3_108750); }))) {
{
if (truthy(({ const bool t258713 = equal(get(self, NM(3922), SITE(167505)), null); !t258713 ? Value(t258713) : all6_108751; }))) {
{
(void)({ const double t258714 = Jround(num(add(c2_108746, Value(G.SEEN8_5233)))); set(self, NM(123), Value(t258714), SITE(167506)); t258714; });
(void)({ const double t258718 = Jround(num(({ Value t258717 = ({ Value t258716 = get(self, NM(123), SITE(167507)); add(t258716, Value(({ double t258715 = G.LAMPS6_5235; (t258715 * G.LAMP8_5234); }))); }); add(t258717, Value((num(get(H7_108744, NM(737), SITE(167508))) * 1000.0))); }))); set(self, NM(3922), Value(t258718), SITE(167509)); t258718; });
(void)({ const Value t258719 = self; ({ const Value t258720[] = {get(G.SAY4_5229, NM(3931), SITE(167510)), listed({get(self, NM(3922), SITE(167511)), get(self, NM(123), SITE(167512))})}; invoke(t258719, NM(1182), SITE(167513), t258720, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108751)) {
(void)({ const Value t258721 = self; invoke(t258721, NM(1131), SITE(167514), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108754 = (num(lengthOf(get(self, NM(2), SITE(167515)), SITE(167516))) - 1.0);
for (; (i_108754 >= 0.0); (i_108754 = (i_108754 - 1.0))) {
{
Value p_108755 = ({ Value t258723 = get(self, NM(2), SITE(167517)); element(t258723, i_108754); }); double k_108756 = Jmin(1.0, (num(dt_108745) / num(get(p_108755, NM(12), SITE(167518)))));
(void)({ const Value t258724 = self; const Value t258726 = get(t258724, NM(2057), SITE(167519)); const Value t258727 = add(t258726, Value((num(get(p_108755, NM(2057), SITE(167520))) * k_108756))); set(t258724, NM(2057), t258727, SITE(167521)); t258727; });
(void)({ const Value t258728 = self; const Value t258730 = get(t258728, NM(3926), SITE(167522)); const Value t258731 = add(t258730, Value((num(get(p_108755, NM(3926), SITE(167523))) * k_108756))); set(t258728, NM(3926), t258731, SITE(167524)); t258731; });
(void)({ const Value t258732 = p_108755; const Value t258734 = get(t258732, NM(2057), SITE(167525)); const double t258735 = (num(t258734) - (num(get(p_108755, NM(2057), SITE(167526))) * k_108756)); set(t258732, NM(2057), Value(t258735), SITE(167527)); t258735; });
(void)({ const Value t258736 = p_108755; const Value t258738 = get(t258736, NM(3926), SITE(167528)); const double t258739 = (num(t258738) - (num(get(p_108755, NM(3926), SITE(167529))) * k_108756)); set(t258736, NM(3926), Value(t258739), SITE(167530)); t258739; });
(void)({ const Value t258740 = p_108755; const Value t258742 = get(t258740, NM(12), SITE(167531)); const double t258743 = (num(t258742) - num(dt_108745)); set(t258740, NM(12), Value(t258743), SITE(167532)); t258743; });
if (({ Value t258744 = get(p_108755, NM(125), SITE(167533)); less(t258744, get(get(H7_108744, NM(860), SITE(167534)), NM(3006), SITE(167535)), 3); })) {
{
(void)({ Value t258746 = get(H7_108744, NM(860), SITE(167537)); ({ const Value t258745 = get(p_108755, NM(125), SITE(167536)); set(t258746, NM(3006), t258745, SITE(167538)); t258745; }); });
(void)({ Value t258748 = get(H7_108744, NM(860), SITE(167540)); ({ const Value t258747 = get(p_108755, NM(271), SITE(167539)); set(t258748, NM(271), t258747, SITE(167541)); t258747; }); });
(void)({ Value t258750 = get(H7_108744, NM(860), SITE(167543)); ({ const Value t258749 = get(p_108755, NM(425), SITE(167542)); set(t258750, NM(425), t258749, SITE(167544)); t258749; }); });
}
}
(void)({ const double t258751 = 0.0; set(p_108755, NM(125), Value(t258751), SITE(167545)); t258751; });
if (less(get(p_108755, NM(12), SITE(167546)), Value(0.000001), 2)) {
(void)({ const Value t258752 = get(self, NM(2), SITE(167547)); ({ const Value t258753[] = {Value(i_108754), Value(1.0)}; invoke(t258752, NM(540), SITE(167548), t258753, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// give 157703
Value w18435(const Call& c) { Globals& G = *now_; (void)c;     Value x_108848 = c[0]; 
return (less(x_108848, Value(G.LINEAR_5275), 0) ? x_108848 : Value(({ double t259001 = G.LINEAR_5275; (t259001 + ({ double t259000 = (1.0 - G.LINEAR_5275); (t259000 * (1.0 - std::exp(({ double t258999 = (-(num(x_108848) - G.LINEAR_5275)); (t258999 / (1.0 - G.LINEAR_5275)); })))); })); })));
}
// KIND13 158589
Value w18502(const Call& c) { Globals& G = *now_; (void)c;     Value i_109276 = c[0]; 
return (truthy(({ const Value t260068 = f5451(i_109276); !truthy(t260068) ? t260068 : Value(!truthy(({ const Value t260067[] = {i_109276}; call(G.mayRace_5307, undefined, t260067, uint32_t(1)); }))); })) ? i_109276 : Value(0.0));
}
// headStart 158794
Value w18525(const Call& c) { (void)c;     Value host5_109336 = c[0]; Value guest_109337 = c[1]; 
return ((less(host5_109336, Value(0.0), 1) && less(guest_109337, Value(0.0), 1)) ? ({ const Value t260330 = listed({Value(Jmax(0.0, (num(guest_109337) - num(host5_109336)))), Value(Jmax(0.0, (num(host5_109336) - num(guest_109337))))}); ({ const Value t260331[] = {Value(function(w18526, "", 1, {}, 2))}; invoke(t260330, NM(16), SITE(169049), t260331, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// lim2 159178
Value w18566(const Call& c) { (void)c;     Value x_109478 = c[0]; Value t260775 = c[1]; if (t260775.undef()) t260775 = Value(0.0); Value a2_109479 = t260775; Value t260776 = c[2]; if (t260776.undef()) t260776 = Value(1.0); Value b_109480 = t260776; 
return (less(x_109478, a2_109479, 0) ? a2_109479 : (less(x_109478, b_109480, 1) ? b_109480 : x_109478));
}
// function 159277
Value w18580(const Call& c) { (void)c;     Value v_109508 = c[0]; 
return ({ Value t261025; t261025 = get(({ const Value t261026 = get(v_109508, NM(124), SITE(169875)); if (t261026.none()) goto L261024; get(t261026, NM(186), SITE(169876)); }), NM(425), SITE(169877)); L261024: t261025; });
}
// function 159624
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value v_109553 = c[0]; 
return ({ const Value t261313 = get(v_109553, NM(51), SITE(170150)); !truthy(t261313) ? t261313 : Value(!truthy(({ const Value t261311 = G.SAD_5353; ({ const Value t261312[] = {get(v_109553, NM(2342), SITE(170151))}; invoke(t261311, NM(84), SITE(170152), t261312, uint32_t(1)); }); }))); });
}
// function 159802
Value w18615(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109625 = c[0]; Value b_109626 = c[1]; 
return Value(({ Value t261646 = ({ const Value t261643 = ({ Value t261642 = get(self, NM(3184), SITE(170434)); element(t261642, get(a2_109625, NM(80), SITE(170435))); }); !t261643.none() ? t261643 : Value((-99.0)); }); (num(t261646) - num(({ const Value t261645 = ({ Value t261644 = get(self, NM(3184), SITE(170436)); element(t261644, get(b_109626, NM(80), SITE(170437))); }); !t261645.none() ? t261645 : Value((-99.0)); }))); }));
}
// function 159892
Value w18637(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109685 = c.fn->held_()[0];  Value o_109689 = c[0]; 
return Value((!equal(o_109689, v_109685) && ({ Value t261853 = get(o_109689, NM(428), SITE(170669)); less(t261853, get(self, NM(174), SITE(170670)), 1); })));
}
// fetch 159937
Value w18644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109713 = c[0]; 
if (!truthy(({ const Value t261901 = self; invoke(t261901, NM(4052), SITE(170714), nullptr, uint32_t(0)); }))) {
return ({ const Value t261902 = global(NM(3257), SITE(170715)); ({ const Value t261903[] = {null}; invoke(t261902, NM(3258), SITE(170716), t261903, uint32_t(1)); }); });
}
Value b_109714 = ({ const Value t261904 = get(self, NM(3264), SITE(170717)); ({ const Value t261905[] = {id_109713}; invoke(t261904, NM(75), SITE(170718), t261905, uint32_t(1)); }); });
if (truthy(b_109714)) {
{
(void)({ const Value t261906 = get(self, NM(3264), SITE(170719)); ({ const Value t261907[] = {id_109713}; invoke(t261906, NM(115), SITE(170720), t261907, uint32_t(1)); }); });
(void)({ const Value t261908 = get(self, NM(3264), SITE(170721)); ({ const Value t261909[] = {id_109713, b_109714}; invoke(t261908, NM(76), SITE(170722), t261909, uint32_t(2)); }); });
return b_109714;
}
}
(void)(b_109714 = ({ const Value t261916 = ({ const Value t261914 = ({ const Value t261912 = ({ const Value t261910[] = {({ const Value t261911[] = {glue({TX(14439), id_109713, TX(14440)}), TX(13947)}; construct(global(NM(3575), SITE(170724)), t261911, uint32_t(2)); })}; call(global(NM(1329), SITE(170723)), undefined, t261910, uint32_t(1)); }); ({ const Value t261913[] = {Value(function(w18645, "", 1, {}, 2))}; invoke(t261912, NM(1340), SITE(170725), t261913, uint32_t(1)); }); }); ({ const Value t261915[] = {Value(function(w18646, "", 0, {}, 2))}; invoke(t261914, NM(2830), SITE(170726), t261915, uint32_t(1)); }); }); ({ const Value t261917[] = {Value(function(w18647, "", 1, {id_109713, self}, 2))}; invoke(t261916, NM(1340), SITE(170727), t261917, uint32_t(1)); }); }));
(void)({ const Value t261918 = get(self, NM(3264), SITE(170728)); ({ const Value t261919[] = {id_109713, b_109714}; invoke(t261918, NM(76), SITE(170729), t261919, uint32_t(2)); }); });
if (less(get(get(self, NM(3264), SITE(170730)), NM(111), SITE(170731)), Value(64.0), 1)) {
(void)({ const Value t261920 = get(self, NM(3264), SITE(170732)); ({ const Value t261921[] = {get(({ const Value t261923 = ({ const Value t261922 = get(self, NM(3264), SITE(170733)); invoke(t261922, NM(112), SITE(170734), nullptr, uint32_t(0)); }); invoke(t261923, NM(113), SITE(170735), nullptr, uint32_t(0)); }), NM(114), SITE(170736))}; invoke(t261920, NM(115), SITE(170737), t261921, uint32_t(1)); }); });
}
return b_109714;
}
// function 160222
Value w18684(const Call& c) { (void)c;     Value e_109825 = c[0]; 
return Value(({ double t262358 = (({ double t262357 = ({ Value t262354 = ({ const Value t262350 = e_109825; ({ const Value t262351[] = {TX(2057), TX(179)}; invoke(t262350, NM(81), SITE(171148), t262351, uint32_t(2)); }); }); (num(t262354) * num(({ const Value t262352 = e_109825; ({ const Value t262353[] = {Value((-2.0)), Value(4.0)}; invoke(t262352, NM(624), SITE(171149), t262353, uint32_t(2)); }); }))); }); (t262357 * num(({ const Value t262355 = e_109825; ({ const Value t262356[] = {Value(18.0), Value(128.0)}; invoke(t262355, NM(652), SITE(171150), t262356, uint32_t(2)); }); }))); }) * 0.9); (t262358 * double(less(get(e_109825, NM(140), SITE(171151)), Value(1700.0), 0))); }));
}
// function 160296
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value e_109895 = c[0]; 
return Value(({ Value t262897 = ({ const Value t262894[] = {e_109895, TX(14462), TX(2103), TX(14465)}; call(G.at16_5367, undefined, t262894, uint32_t(4)); }); (num(t262897) * num(({ Value t262896 = ({ Value t262895 = get(e_109895, NM(549), SITE(171413)); add(t262895, Value((0.7 * num(get(e_109895, NM(426), SITE(171414)))))); }); add(t262896, Value((0.06 * num(get(e_109895, NM(502), SITE(171415)))))); }))); }));
}
// function 160354
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value e_109948 = c[0]; 
return Value((({ Value t263249 = (equal(get(e_109948, NM(104), SITE(171580)), TX(48)) ? ({ const Value t263245 = e_109948; ({ const Value t263246[] = {TX(608), TX(26)}; invoke(t263245, NM(81), SITE(171579), t263246, uint32_t(2)); }); }) : ({ const Value t263247[] = {e_109948, TX(13078), TX(14465), TX(14480)}; call(G.at16_5367, undefined, t263247, uint32_t(4)); })); (num(t263249) * num(({ const Value t263248[] = {e_109948, Value(3.0), Value(6.0)}; call(G.airy_5372, undefined, t263248, uint32_t(3)); }))); }) * 0.5));
}
// function 160440
Value w18881(const Call& c) { Globals& G = *now_; (void)c;     Value e_110025 = c[0]; 
return Value(({ Value t263739 = ({ const Value t263738[] = {get(e_110025, NM(505), SITE(171810)), Value(2.0), Value(5.0)}; call(G.up3_5365, undefined, t263738, uint32_t(3)); }); (num(t263739) * num(get(e_110025, NM(502), SITE(171811)))); }));
}
// function 160642
Value w19043(const Call& c) { (void)c;     Value e_110192 = c[0]; 
return Value(({ double t264789 = ({ double t264788 = ({ Value t264785 = ({ Value t264782 = get(e_110192, NM(549), SITE(172366)); add(t264782, Value((0.5 * num(get(e_110192, NM(426), SITE(172367)))))); }); (num(t264785) * num(({ const Value t264783 = e_110192; ({ const Value t264784[] = {Value(80.0), Value(270.0)}; invoke(t264783, NM(652), SITE(172368), t264784, uint32_t(2)); }); }))); }); (t264788 * num(({ const Value t264786 = e_110192; ({ const Value t264787[] = {TX(14457)}; invoke(t264786, NM(81), SITE(172369), t264787, uint32_t(1)); }); }))); }); (t264789 * (truthy(get(e_110192, NM(1449), SITE(172370))) ? 1.2 : 0.6)); }));
}
// wave 160743
Value w19057(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_110216 = c.fn->held_()[0];  Value p_110232 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t264968[] = {({ const Value t264969[] = {Value(77.0), Value(3.0), Value((num(get(S44_110216, NM(174), SITE(172511))) / num(p_110232)))}; call(G.noise_269, undefined, t264969, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5387, undefined, t264968, uint32_t(3)); })))));
}
// function 162508
Value w19249(const Call& c) { (void)c;   const Value m3_111022 = c.fn->held_()[0];  const Value t267822 = listOf(c[0]); Value style_111026 = element(t267822, 0.0); Value l_111027 = element(t267822, 1.0); 
return ({ const Value t267827 = ({ const Value t267825 = ({ const Value t267823 = global(NM(50), SITE(175262)); ({ const Value t267824[] = {l_111027}; invoke(t267823, NM(112), SITE(175263), t267824, uint32_t(1)); }); }); ({ const Value t267826[] = {Value(function(w19250, "", 1, {m3_111022}, 2))}; invoke(t267825, NM(70), SITE(175264), t267826, uint32_t(1)); }); }); ({ const Value t267828[] = {Value(function(w19251, "", 1, {style_111026, m3_111022}, 2))}; invoke(t267827, NM(16), SITE(175265), t267828, uint32_t(1)); }); });
}
// function 162731
Value w19280(const Call& c) { (void)c;     Value r4_111119 = c[0]; 
return (truthy(get(r4_111119, NM(1336), SITE(175554))) ? ({ const Value t268120 = r4_111119; invoke(t268120, NM(1337), SITE(175553), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162941
Value w19337(const Call& c) { (void)c;     Value w_111286 = c[0]; 
return ({ const Value t268604 = regex(TX(14564), ""); ({ const Value t268605[] = {w_111286}; invoke(t268604, NM(72), SITE(175883), t268605, uint32_t(1)); }); });
}
// function 162951
Value w19342(const Call& c) { (void)c;     Value c2_111293 = c[0]; 
return Value(!equal(Value(kindOf(c2_111293)), TX(1963)));
}
// figures 163040
Value w19371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_111360 = c[0]; Value kmh_111361 = c[1]; Value t268800 = c[2]; if (t268800.undef()) t268800 = Value(false); Value loud_111362 = t268800; Value t268801 = c[3]; if (t268801.undef()) t268801 = Value(false); Value calm2_111363 = t268801; 
double c2_111364 = Jround((num(sec7_111360) * 100.0)); double a2_111365 = std::floor((c2_111364 / 100.0)); double z_111366 = Jmod(c2_111364, 100.0); double v_111367 = Jround((num(kmh_111361) * num(get(G.U_21, NM(152), SITE(176039))))); Value unit5_111368 = (less(get(G.U_21, NM(152), SITE(176040)), Value(1.0), 0) ? TX(1110) : TX(5464)); double h4_111369 = std::floor((v_111367 / 100.0)); Value ways3_111370 = Value(array());
Value sp_111371 = ((!(v_111367 >= 10.0) || (v_111367 >= 500.0)) ? null : (truthy(h4_111369) ? (truthy(Jmod(v_111367, 100.0)) ? listed({add(TX(979), Value(h4_111369)), add(TX(247), Value(Jmod(v_111367, 100.0))), unit5_111368}) : listed({add(TX(979), Value(h4_111369)), TX(14569), unit5_111368})) : listed({TX(624), add(TX(247), Value(v_111367)), unit5_111368}))); bool t_111372 = ((a2_111365 >= 1.0) && (a2_111365 <= 60.0));
if (truthy(({ const bool t268802 = t_111372; !t268802 ? Value(t268802) : sp_111371; }))) {
(void)({ const Value t268803 = ways3_111370; ({ const Value t268804[] = {({ Arr* t268805 = array(4); t268805->push(add(TX(72), Value(a2_111365))); t268805->push(add(TX(249), Value(z_111366))); t268805->push(Value(0.12)); spread(t268805, sp_111371); Value{t268805}; }), ({ Arr* t268806 = array(4); t268806->push(add(TX(72), Value(a2_111365))); t268806->push(add(TX(247), Value(z_111366))); t268806->push(Value(0.3)); spread(t268806, sp_111371); Value{t268806}; })}; invoke(t268803, NM(2), SITE(176041), t268804, uint32_t(2)); }); });
}
if (t_111372) {
(void)({ const Value t268807 = ways3_111370; ({ const Value t268808[] = {listed({add(TX(72), Value(a2_111365)), add(TX(247), Value(z_111366))})}; invoke(t268807, NM(2), SITE(176042), t268808, uint32_t(1)); }); });
}
return made(SHAPE(2660), {calm2_111363, (truthy(loud_111362) ? ways3_111370 : ({ Arr* t268809 = array(2); spread(t268809, ({ const Value t268810 = ways3_111370; ({ const Value t268811[] = {Value(function(w19372, "", 1, {}, 2))}; invoke(t268810, NM(16), SITE(176043), t268811, uint32_t(1)); }); })); spread(t268809, ways3_111370); Value{t268809}; }))});
}
// function 164749
Value w19515(const Call& c) { (void)c;     Value f3_112177 = c[0]; 
return Value(less(get(f3_112177, NM(473), SITE(178109)), Value((-0.2)), 1));
}
// esc2 165629
Value w19608(const Call& c) { (void)c;     Value s2_112672 = c[0]; 
return ({ const Value t272151 = Value(toStr(s2_112672)); ({ const Value t272152[] = {regex(TX(14139), "g"), Value(function(w19609, "", 1, {}, 2))}; invoke(t272151, NM(1662), SITE(178914), t272152, uint32_t(2)); }); });
}
// clamp33 166590
Value w19681(const Call& c) { (void)c;     Value x_113035 = c[0]; Value t273349 = c[1]; if (t273349.undef()) t273349 = Value(0.0); Value a2_113036 = t273349; Value t273350 = c[2]; if (t273350.undef()) t273350 = Value(1.0); Value b_113037 = t273350; 
return (less(x_113035, a2_113036, 0) ? a2_113036 : (less(x_113035, b_113037, 1) ? b_113037 : x_113035));
}
// puff 166840
Value w19704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113135 = c[0]; Value o_113136 = c[1]; 
Value p_113137 = get(self, NM(459), SITE(180431));
if (!truthy(p_113137)) {
{
if ((!less(get(o_113136, NM(1184), SITE(180432)), Value(0.35), 1) && !truthy(get(self, NM(3050), SITE(180433))))) {
return undefined;
}
Value A3_113138 = ({ const Value t273654 = ({ Value t273653 = G.ART2_708; element(t273653, get(self, NM(6), SITE(180434))); }); truthy(t273654) ? t273654 : element(G.ART2_708, 21.0); }); double m3_113139 = (num(({ Value t273655 = get(A3_113138, NM(166), SITE(180435)); add(t273655, get(A3_113138, NM(394), SITE(180436))); })) / 2.0);
(void)(p_113137 = ({ const Value t273662 = ({ const Value t273656[] = {made(SHAPE(2710), {lengthOf(A3_113138, SITE(180437)), ({ const Value t273657 = get(A3_113138, NM(42), SITE(180438)); truthy(t273657) ? t273657 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_113138, SITE(180439))) * 0.1)))), Value((num(get(({ const Value t273658 = get(A3_113138, NM(236), SITE(180440)); ({ const Value t273659[] = {Value((-1.0))}; invoke(t273658, NM(81), SITE(180441), t273659, uint32_t(1)); }); }), NM(7), SITE(180442))) - m3_113139)), Value((num(get(element(get(A3_113138, NM(236), SITE(180443)), 0.0), NM(7), SITE(180444))) - m3_113139)), (truthy(({ const Value t273660 = G.BIKES4_5269; ({ const Value t273661[] = {get(self, NM(6), SITE(180445))}; invoke(t273660, NM(84), SITE(180446), t273661, uint32_t(1)); }); })) ? TX(776) : TX(2744)), TX(313)})}; construct(G.Plume_5537, t273656, uint32_t(1)); }); set(self, NM(459), t273662, SITE(180447)); t273662; }));
}
}
(void)({ const Value t273663 = p_113137; ({ const Value t273664[] = {q2_113135, o_113136}; invoke(t273663, NM(655), SITE(180448), t273664, uint32_t(2)); }); });
(void)({ Value t273666 = get(self, NM(807), SITE(180450)); ({ const Value t273665 = (truthy(get(p_113137, NM(1141), SITE(180449))) ? listed({p_113137}) : null); set(t273666, NM(732), t273665, SITE(180451)); t273665; }); });
return undefined;
}
// start 167772
Value w19771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275026[] = {get(self, NM(515), SITE(181695)), get(get(self, NM(76), SITE(181696)), NM(633), SITE(181697)), made(SHAPE(2737), {(({ Value t275027 = get(get(self, NM(76), SITE(181701)), NM(668), SITE(181702)); equal(t275027, Value(G.LIVE2_2362)); }) ? f2034(get(get(get(self, NM(2475), SITE(181698)), NM(1145), SITE(181699)), NM(3195), SITE(181700)), undefined) : null)})}; call(G.startAt_7616, undefined, t275026, uint32_t(3)); });
}
// save 167824
Value w19774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_113542 = c[0]; 
if (truthy(get(self, NM(690), SITE(181778)))) {
return undefined;
}
Value t_113543 = ({ const Value t275099 = global(NM(218), SITE(181779)); invoke(t275099, NM(219), SITE(181780), nullptr, uint32_t(0)); });
if ((!truthy(now5_113542) && ((num(t_113543) - num(({ const Value t275100 = get(self, NM(3918), SITE(181781)); truthy(t275100) ? t275100 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t275101 = t_113543; set(self, NM(3918), t275101, SITE(181782)); t275101; });
(void)({ const Value t275105 = made(SHAPE(2739), {(truthy(get(self, NM(515), SITE(181786))) ? get(self, NM(516), SITE(181783)) : get(get(self, NM(400), SITE(181784)), NM(516), SITE(181785))), Value(Jround(num(get(self, NM(1912), SITE(181787))))), Value(Jround(num(get(self, NM(2603), SITE(181788))))), (truthy(({ const Value t275104 = get(self, NM(515), SITE(181794)); truthy(t275104) ? t275104 : Value(looseEqual(get(get(self, NM(400), SITE(181795)), NM(103), SITE(181796)), null)); })) ? ({ const Value t275103 = get(({ Value t275102 = G.LANDS2_4153; element(t275102, get(get(self, NM(76), SITE(181789)), NM(104), SITE(181790))); }), NM(16), SITE(181791)); truthy(t275103) ? t275103 : Value(1.0); }) : get(get(self, NM(400), SITE(181792)), NM(16), SITE(181793)))}); set(self, NM(400), t275105, SITE(181797)); t275105; });
(void)({ const Value t275107 = ({ Obj* t275106 = object(2); copyInto(t275106, (truthy(get(get(self, NM(1316), SITE(181800)), NM(516), SITE(181801))) ? made(SHAPE(2740), {get(self, NM(1316), SITE(181798))}) : get(self, NM(1316), SITE(181799)))); { const Name k_ = nameOf(get(self, NM(80), SITE(181802))); t275106->put(k_, get(self, NM(400), SITE(181803))); } Value{t275106}; }); set(self, NM(1316), t275107, SITE(181804)); t275107; });
(void)({ const Value t275108 = get(get(self, NM(3876), SITE(181805)), NM(1645), SITE(181806)); ({ const Value t275109[] = {TX(14683), get(self, NM(1316), SITE(181807))}; invoke(t275108, NM(76), SITE(181808), t275109, uint32_t(2)); }); });
if (truthy(({ const Value t275110 = get(self, NM(2475), SITE(181809)); !truthy(t275110) ? t275110 : Value(!looseEqual(get(self, NM(633), SITE(181810)), null)); }))) {
(void)({ const Value t275111 = get(get(self, NM(3876), SITE(181811)), NM(1645), SITE(181812)); ({ const Value t275112[] = {TX(14688), made(SHAPE(2741), {({ const Value t275113 = global(NM(745), SITE(181813)); invoke(t275113, NM(219), SITE(181814), nullptr, uint32_t(0)); }), get(self, NM(502), SITE(181815)), Value((Jround((Jmod(num(get(self, NM(633), SITE(181816))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(181817)), NM(668), SITE(181818)), get(get(self, NM(2475), SITE(181819)), NM(219), SITE(181820))})}; invoke(t275111, NM(76), SITE(181821), t275112, uint32_t(2)); }); });
}
return undefined;
}
// function 167936
Value w19785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_113562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113559 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_113558 = c.fn->held_()[2];  Value e_113565 = c[0]; 
if (!truthy(get(self, NM(1594), SITE(182037)))) {
{
(void)(go4_113562->v = made(SHAPE(2749), {get(e_113565, NM(2575), SITE(182038)), get(e_113565, NM(2570), SITE(182039)), get(e_113565, NM(2571), SITE(182040))}));
return undefined;
}
}
if (truthy(at19_113559->v)) {
return undefined;
}
(void)(at19_113559->v = made(SHAPE(2750), {get(e_113565, NM(2575), SITE(182041)), get(e_113565, NM(2570), SITE(182042)), get(self, NM(4233), SITE(182043)), ({ const Value t275261[] = {e_113565}; call(G.fingerTime_51, undefined, t275261, uint32_t(1)); })}));
{ try {
(void)({ const Value t275263 = el2_113558; ({ const Value t275264[] = {get(e_113565, NM(2575), SITE(182044))}; invoke(t275263, NM(2576), SITE(182045), t275264, uint32_t(1)); }); });
}
 catch (Thrown& t275262) { (void)t275262; 
} }
return undefined;
}
// walk 168095
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_113597 = c[0]; 
if (truthy(({ const bool t275414 = !truthy(get(self, NM(2598), SITE(182211))); t275414 ? Value(t275414) : get(self, NM(143), SITE(182212)); }))) {
return Value(false);
}
return ({ const Value t275415 = get(self, NM(1093), SITE(182213)); ({ const Value t275416[] = {kind3_113597}; invoke(t275415, NM(2603), SITE(182214), t275416, uint32_t(1)); }); });
}
// word 168445
Value w19834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113736 = c[0]; 
(void)({ const Value t276087 = get(t_113736, NM(1992), SITE(182981)); set(self, NM(4261), t276087, SITE(182982)); t276087; });
if (truthy(({ const Value t276090 = get(self, NM(2540), SITE(182983)); !truthy(t276090) ? t276090 : ({ const Value t276088 = self; ({ const Value t276089[] = {t_113736}; invoke(t276088, NM(4262), SITE(182984), t276089, uint32_t(1)); }); }); }))) {
return listed({TX(14722), TX(2)});
}
if (truthy(get(self, NM(2540), SITE(182985)))) {
return (truthy(({ Value t276094; t276094 = get(({ const Value t276095 = get(self, NM(2653), SITE(182988)); if (t276095.none()) goto L276093; get(t276095, NM(150), SITE(182989)); }), NM(610), SITE(182990)); L276093: t276094; })) ? ({ const Value t276091 = get(self, NM(2653), SITE(182986)); ({ const Value t276092[] = {G.U_21}; invoke(t276091, NM(1642), SITE(182987), t276092, uint32_t(1)); }); }) : null);
}
Value g_113737 = ({ const Value t276096 = self; ({ const Value t276097[] = {Value(function(w19835, "", 1, {}, 2))}; invoke(t276096, NM(1584), SITE(182991), t276097, uint32_t(1)); }); });
return (truthy(({ Value t276102; t276102 = ({ const Value t276103 = g_113737; if (t276103.none()) goto L276101; get(t276103, NM(177), SITE(182993)); }); L276101: t276102; })) ? g_113737 : ({ const Value t276100 = ({ const Value t276098 = self; ({ const Value t276099[] = {t_113736}; invoke(t276098, NM(4263), SITE(182992), t276099, uint32_t(1)); }); }); truthy(t276100) ? t276100 : g_113737; }));
}
// word_ 168452
Value w19836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113739 = c[0]; 
Value f3_113740 = get(self, NM(685), SITE(182997)); Value d_113741 = Value(function(w19837, "d", 1, {}, 2)); bool full_113742 = ({ Value t276109 = get(t_113739, NM(2596), SITE(182998)); less(t276109, Value((num(({ const Value t276108 = get(self, NM(3876), SITE(182999)); invoke(t276108, NM(752), SITE(183000), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_113743 = add(({ const Value t276110 = get(f3_113740, NM(1107), SITE(183001)); !t276110.none() ? t276110 : Value(0.0); }), Value(1.0));
Value self2_113745 = ({ const bool t276114 = !!truthy(({ Value t276112; t276112 = ({ const Value t276113 = get(self, NM(4253), SITE(183002)); if (t276113.none()) goto L276111; get(t276113, NM(460), SITE(183003)); }); L276111: t276112; })); !t276114 ? Value(t276114) : get(get(self, NM(1107), SITE(183004)), NM(638), SITE(183005)); }); Value quiet4_113746 = get(self, NM(203), SITE(183006));
if (truthy(({ const Value t276118 = ({ const Value t276117 = ({ const Value t276116 = ({ const Value t276115 = self2_113745; !truthy(t276115) ? t276115 : Value(!equal(get(f3_113740, NM(754), SITE(183007)), TX(55))); }); !truthy(t276116) ? t276116 : Value(!equal(get(f3_113740, NM(754), SITE(183008)), TX(490))); }); !truthy(t276117) ? t276117 : Value(!equal(get(f3_113740, NM(754), SITE(183009)), TX(1108))); }); !truthy(t276118) ? t276118 : Value((std::fabs(num(get(t_113739, NM(1992), SITE(183010)))) > 0.5)); }))) {
return (truthy(quiet4_113746) ? null : listed({(less(get(({ const Value t276119 = get(self, NM(3876), SITE(183011)); invoke(t276119, NM(4223), SITE(183012), nullptr, uint32_t(0)); }), NM(2027), SITE(183013)), Value(0.05), 1) ? TX(14723) : TX(14724)), TX(3062)}));
}
if (truthy(({ const Value t276120 = self; ({ const Value t276121[] = {t_113739}; invoke(t276120, NM(4262), SITE(183014), t276121, uint32_t(1)); }); }))) {
return listed({TX(14722), TX(2)});
}
{
Value w_113755 = ({ const Value t276125 = ({ const bool t276122 = !truthy(get(self, NM(143), SITE(183015))); !t276122 ? Value(t276122) : get(self, NM(515), SITE(183016)); }); !truthy(t276125) ? t276125 : ({ const Value t276124 = get(get(({ const Value t276123[] = {get(self, NM(515), SITE(183017))}; call(G.liveOf_2693, undefined, t276123, uint32_t(1)); }), NM(843), SITE(183018)), NM(1194), SITE(183019)); invoke(t276124, NM(1642), SITE(183020), nullptr, uint32_t(0)); }); });
if (truthy(w_113755)) {
return w_113755;
}
}
{
Value w_113756 = ({ const Value t276130 = ({ const bool t276126 = !truthy(get(self, NM(143), SITE(183021))); !t276126 ? Value(t276126) : get(self, NM(515), SITE(183022)); }); !truthy(t276130) ? t276130 : ({ const Value t276128 = get(get(({ const Value t276127[] = {get(self, NM(515), SITE(183023))}; call(G.liveOf_2693, undefined, t276127, uint32_t(1)); }), NM(843), SITE(183024)), NM(1520), SITE(183025)); ({ const Value t276129[] = {d_113741, (truthy(get(self, NM(1850), SITE(183027))) ? (truthy(get(self, NM(2641), SITE(183026))) ? TX(13) : TX(9)) : TX(2))}; invoke(t276128, NM(1642), SITE(183028), t276129, uint32_t(2)); }); }); });
if (truthy(w_113756)) {
return w_113756;
}
}
bool rest5_113747 = equal(({ Value t276132; t276132 = ({ const Value t276133 = get(f3_113740, NM(756), SITE(183029)); if (t276133.none()) goto L276131; get(t276133, NM(83), SITE(183030)); }); L276131: t276132; }), TX(55)); bool low__113748 = less(get(t_113739, NM(2628), SITE(183031)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(183032)))) {
return (equal(get(get(self, NM(143), SITE(183038)), NM(83), SITE(183039)), TX(1115)) ? listed({TX(14725), TX(2)}) : (truthy(get(get(self, NM(143), SITE(183036)), NM(1176), SITE(183037))) ? listed({glue({TX(14726), (truthy(get(({ const Value t276134 = get(self, NM(3876), SITE(183033)); invoke(t276134, NM(4223), SITE(183034), nullptr, uint32_t(0)); }), NM(1905), SITE(183035))) ? TX(776) : TX(2744))}), TX(2)}) : listed({TX(14727), TX(3062)})));
}
Value at__113749 = ({ Value t276136; t276136 = ({ const Value t276137 = get(f3_113740, NM(756), SITE(183040)); if (t276137.none()) goto L276135; get(t276137, NM(103), SITE(183041)); }); L276135: t276136; });
if ((equal(get(f3_113740, NM(754), SITE(183042)), TX(63)) && !equal(({ Value t276139; t276139 = ({ const Value t276140 = get(self, NM(4264), SITE(183043)); if (t276140.none()) goto L276138; get(t276140, NM(103), SITE(183044)); }); L276138: t276139; }), at__113749))) {
(void)({ const Value t276141 = made(SHAPE(2671), {at__113749, get(self, NM(507), SITE(183045))}); set(self, NM(4264), t276141, SITE(183046)); t276141; });
}
bool said2_113750 = (((equal(get(f3_113740, NM(754), SITE(183047)), TX(63)) && !low__113748) && !truthy(get(t_113739, NM(2712), SITE(183048)))) && (({ Value t276142 = get(self, NM(507), SITE(183049)); (num(t276142) - num(get(get(self, NM(4264), SITE(183050)), NM(174), SITE(183051)))); }) > 6.0));
if ((rest5_113747 && !equal(get(f3_113740, NM(754), SITE(183052)), TX(305)))) {
{
if (equal(get(f3_113740, NM(754), SITE(183053)), TX(55))) {
return listed({TX(14728), TX(3062)});
}
if (equal(get(f3_113740, NM(754), SITE(183054)), TX(40))) {
return ((less(get(f3_113740, NM(3978), SITE(183059)), Value((-3.0)), 0) && less(get(t_113739, NM(1992), SITE(183060)), Value(12.0), 1)) ? null : (less(get(f3_113740, NM(3978), SITE(183058)), Value(0.0), 1) ? listed({glue({TX(14729), f19838(get(f3_113740, NM(3978), SITE(183055)))}), TX(3062)}) : (less(get(f3_113740, NM(3978), SITE(183057)), Value((-3.0)), 0) ? listed({glue({TX(14730), f19838(get(f3_113740, NM(3978), SITE(183056))), TX(14731)}), TX(5299)}) : listed({TX(14732), TX(3062)}))));
}
if (equal(get(f3_113740, NM(754), SITE(183061)), TX(3025))) {
return listed({TX(14712), TX(3062)});
}
if ((equal(get(f3_113740, NM(754), SITE(183062)), TX(14411)) && less(get(t_113739, NM(1992), SITE(183063)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t276143 = get(self, NM(3876), SITE(183064)); invoke(t276143, NM(4223), SITE(183065), nullptr, uint32_t(0)); }), NM(1905), SITE(183066))) ? TX(14733) : TX(14734)), TX(2)});
}
if (truthy(({ const Value t276144 = get(get(self, NM(1107), SITE(183067)), NM(638), SITE(183068)); truthy(t276144) ? t276144 : Value(less(get(f3_113740, NM(3978), SITE(183069)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1107), SITE(183070)), NM(610), SITE(183071)))) {
return null;
}
if (((((less(get(t_113739, NM(2596), SITE(183072)), Value(0.0), 1) && !low__113748) && !truthy(({ Value t276146; t276146 = ({ const Value t276147 = get(get(self, NM(515), SITE(183073)), NM(1515), SITE(183074)); if (t276147.none()) goto L276145; ({ const Value t276148[] = {get(self, NM(1912), SITE(183075)), d_113741}; invoke(t276147, NM(1642), SITE(183076), t276148, uint32_t(2)); }); }); L276145: t276146; }))) && !said2_113750) && (equal(get(f3_113740, NM(754), SITE(183077)), TX(265)) || equal(get(f3_113740, NM(754), SITE(183078)), TX(63))))) {
return listed({glue({TX(14735), (less(get(f3_113740, NM(3978), SITE(183080)), Value(15.0), 0) ? TX(4844) : f19837(get(f3_113740, NM(3978), SITE(183079)))), TX(14736)}), TX(2)});
}
}
}
if ((rest5_113747 && !equal(get(f3_113740, NM(754), SITE(183081)), TX(305)))) {
{
if (less(get(t_113739, NM(2596), SITE(183082)), Value(0.0), 2)) {
return (less(get(t_113739, NM(1992), SITE(183083)), Value(2.0), 0) ? listed({TX(14737), TX(3031)}) : listed({TX(14738), TX(3031)}));
}
Value h4_113757 = ({ Value t276150; t276150 = ({ const Value t276151 = get(get(self, NM(515), SITE(183084)), NM(1515), SITE(183085)); if (t276151.none()) goto L276149; ({ const Value t276152[] = {get(self, NM(1912), SITE(183086)), d_113741}; invoke(t276151, NM(1642), SITE(183087), t276152, uint32_t(2)); }); }); L276149: t276150; });
if (truthy(h4_113757)) {
return h4_113757;
}
if (low__113748) {
return ({ const Value t276153 = self; ({ const Value t276154[] = {d_113741}; invoke(t276153, NM(4265), SITE(183088), t276154, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t276155 = get(get(self, NM(1107), SITE(183089)), NM(638), SITE(183090)); !truthy(t276155) ? t276155 : get(f3_113740, NM(57), SITE(183091)); }))) {
return ((less(get(get(self, NM(1107), SITE(183094)), NM(2251), SITE(183095)), Value(0.0), 1) || less(get(t_113739, NM(1992), SITE(183096)), Value(1.0), 0)) ? listed({glue({TX(14739), (({ bool t276156 = less(get(f3_113740, NM(57), SITE(183092)), Value(0.0), 1); equal(Value(t276156), get(self, NM(2641), SITE(183093))); }) ? TX(13) : TX(9))}), TX(5299)}) : null);
}
if (truthy(({ const Value t276158 = ({ const Value t276157 = get(get(self, NM(1107), SITE(183097)), NM(610), SITE(183098)); !truthy(t276157) ? t276157 : Value(!truthy(get(get(self, NM(1107), SITE(183099)), NM(638), SITE(183100)))); }); !truthy(t276158) ? t276158 : Value((equal(get(f3_113740, NM(754), SITE(183101)), TX(265)) || equal(get(f3_113740, NM(754), SITE(183102)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_113740, NM(754), SITE(183103)), TX(1107))) {
return listed({TX(14740), TX(3062)});
}
if (truthy(({ const Value t276164 = ({ const bool t276159 = equal(get(f3_113740, NM(754), SITE(183104)), TX(40)); !t276159 ? Value(t276159) : get(get(self, NM(1107), SITE(183105)), NM(638), SITE(183106)); }); !truthy(t276164) ? t276164 : ({ Value t276161; t276161 = ({ const Value t276163 = get(({ const Value t276162 = get(self, NM(3876), SITE(183107)); invoke(t276162, NM(4223), SITE(183108), nullptr, uint32_t(0)); }), NM(2548), SITE(183109)); if (t276163.none()) goto L276160; get(t276163, NM(1107), SITE(183110)); }); L276160: t276161; }); }))) {
return (less(get(f3_113740, NM(3978), SITE(183114)), Value(1.5), 1) ? listed({glue({TX(14741), n3_113743, TX(3788), f19838(get(f3_113740, NM(3978), SITE(183111)))}), TX(3062)}) : (less(get(f3_113740, NM(3978), SITE(183113)), Value((-1.5)), 0) ? listed({glue({TX(14730), f19838(get(f3_113740, NM(3978), SITE(183112))), TX(14742), n3_113743}), TX(5299)}) : listed({glue({TX(14743), n3_113743}), TX(3062)})));
}
if (equal(get(f3_113740, NM(754), SITE(183115)), TX(3025))) {
return listed({TX(14744), TX(3062)});
}
if (truthy(({ const bool t276166 = equal(get(f3_113740, NM(754), SITE(183116)), TX(1108)); t276166 ? Value(t276166) : ({ const bool t276165 = equal(get(f3_113740, NM(754), SITE(183117)), TX(622)); !t276165 ? Value(t276165) : get(self, NM(4245), SITE(183118)); }); }))) {
return listed({TX(14745), TX(3062)});
}
double flown_113751 = ({ Value t276170 = ({ const Value t276167 = get(self, NM(2269), SITE(183119)); truthy(t276167) ? t276167 : Value(0.0); }); Jmin(num(t276170), ({ Value t276169 = get(t_113739, NM(2596), SITE(183120)); (num(t276169) - num(({ const Value t276168 = get(self, NM(3027), SITE(183121)); !t276168.none() ? t276168 : get(t_113739, NM(2596), SITE(183122)); }))); })); });
if (truthy(({ const bool t276172 = equal(get(f3_113740, NM(754), SITE(183123)), TX(490)); t276172 ? Value(t276172) : ({ const bool t276171 = equal(get(f3_113740, NM(754), SITE(183124)), TX(622)); !t276171 ? Value(t276171) : get(get(self, NM(1107), SITE(183125)), NM(638), SITE(183126)); }); }))) {
return ((flown_113751 < 1.0) ? listed({TX(5392), TX(3062)}) : listed({glue({({ const Value t276173 = G.U_21; ({ const Value t276174[] = {TX(5324), Value(flown_113751)}; invoke(t276173, NM(103), SITE(183127), t276174, uint32_t(2)); }); }), TX(14127)}), TX(3062)}));
}
if ((equal(get(f3_113740, NM(754), SITE(183128)), TX(14411)) && less(get(t_113739, NM(1992), SITE(183129)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t276175 = get(self, NM(3876), SITE(183130)); invoke(t276175, NM(4223), SITE(183131), nullptr, uint32_t(0)); }), NM(1905), SITE(183132))) ? TX(14733) : TX(14734)), TX(2)});
}
if (less(get(t_113739, NM(2596), SITE(183133)), Value(0.0), 2)) {
return (less(get(t_113739, NM(1992), SITE(183134)), Value(2.0), 0) ? listed({TX(14737), TX(3031)}) : listed({TX(14738), TX(3031)}));
}
{
Value h4_113758 = ({ Value t276177; t276177 = ({ const Value t276178 = get(get(self, NM(515), SITE(183135)), NM(1515), SITE(183136)); if (t276178.none()) goto L276176; ({ const Value t276179[] = {get(self, NM(1912), SITE(183137)), d_113741}; invoke(t276178, NM(1642), SITE(183138), t276179, uint32_t(2)); }); }); L276176: t276177; });
if (truthy(h4_113758)) {
return h4_113758;
}
Value l_113759 = ({ Value t276181; t276181 = ({ const Value t276182 = get(get(self, NM(515), SITE(183139)), NM(104), SITE(183140)); const Value t276183 = get(t276182, NM(4266), SITE(183141)); if (t276183.none()) goto L276180; ({ const Value t276184[] = {get(self, NM(515), SITE(183142)), get(self, NM(1912), SITE(183143))}; call(t276183, t276182, t276184, uint32_t(2)); }); }); L276180: t276181; });
if (truthy(l_113759)) {
return listed({l_113759, TX(2)});
}
}
if (full_113742) {
return null;
}
bool low9_113752 = (less(get(t_113739, NM(2628), SITE(183144)), Value(30.0), 0) || !!truthy(get(t_113739, NM(2712), SITE(183145))));
if (truthy(({ const Value t276190 = ({ const Value t276189 = ({ Value t276186; t276186 = ({ const Value t276188 = get(({ const Value t276187 = get(self, NM(3876), SITE(183146)); invoke(t276187, NM(4223), SITE(183147), nullptr, uint32_t(0)); }), NM(2548), SITE(183148)); if (t276188.none()) goto L276185; get(t276188, NM(1107), SITE(183149)); }); L276185: t276186; }); !truthy(t276189) ? t276189 : Value(!said2_113750); }); !truthy(t276190) ? t276190 : Value((equal(get(f3_113740, NM(754), SITE(183150)), TX(265)) || equal(get(f3_113740, NM(754), SITE(183151)), TX(63)))); }))) {
return listed({glue({TX(14746), (less(get(f3_113740, NM(3978), SITE(183153)), Value(15.0), 0) ? TX(4844) : f19837(get(f3_113740, NM(3978), SITE(183152)))), TX(14747), (truthy(get(self, NM(1850), SITE(183155))) ? glue({TX(14748), (truthy(get(self, NM(2641), SITE(183154))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113752 ? TX(5299) : TX(2))});
}
if (((equal(get(f3_113740, NM(754), SITE(183156)), TX(265)) || equal(get(f3_113740, NM(754), SITE(183157)), TX(40))) || equal(get(f3_113740, NM(754), SITE(183158)), TX(622)))) {
return (truthy(get(get(self, NM(1107), SITE(183164)), NM(638), SITE(183165))) ? (full_113742 ? null : listed({TX(14744), TX(3062)})) : (equal(get(f3_113740, NM(754), SITE(183163)), TX(265)) ? listed({glue({TX(14746), (less(get(f3_113740, NM(3978), SITE(183160)), Value(15.0), 0) ? TX(4844) : f19837(get(f3_113740, NM(3978), SITE(183159)))), TX(14747), (truthy(get(self, NM(1850), SITE(183162))) ? glue({TX(14748), (truthy(get(self, NM(2641), SITE(183161))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113752 ? TX(5299) : TX(2))}) : null));
}
if ((equal(get(f3_113740, NM(754), SITE(183166)), TX(63)) && !said2_113750)) {
return listed({glue({TX(14746), (less(get(f3_113740, NM(3978), SITE(183168)), Value(15.0), 0) ? TX(4844) : f19837(get(f3_113740, NM(3978), SITE(183167)))), TX(14747), (truthy(get(self, NM(1850), SITE(183170))) ? glue({TX(14748), (truthy(get(self, NM(2641), SITE(183169))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113752 ? TX(5299) : TX(2))});
}
if (low9_113752) {
return ({ const Value t276191 = self; ({ const Value t276192[] = {d_113741}; invoke(t276191, NM(4265), SITE(183171), t276192, uint32_t(1)); }); });
}
return null;
}
// beside 168533
Value w19842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113766 = c[0]; 
return ({ const Value t276216 = ({ const Value t276214 = ({ const Value t276213 = get(f3_113766, NM(62), SITE(183205)); !truthy(t276213) ? t276213 : Value((!truthy(get(f3_113766, NM(137), SITE(183206))) || less(global(NM(9), SITE(183207)), Value(700.0), 0))); }); !truthy(t276214) ? t276214 : get(self, NM(1850), SITE(183208)); }); !truthy(t276216) ? t276216 : Value(equal(get(({ const Value t276215 = get(self, NM(3876), SITE(183209)); invoke(t276215, NM(4223), SITE(183210), nullptr, uint32_t(0)); }), NM(972), SITE(183211)), Value(0.0))); });
}
// floor 168731
Value w19862(const Call& c) { (void)c;   const Value f3_113872 = c.fn->held_()[0];   
return Value((truthy(get(f3_113872, NM(260), SITE(184455))) ? 0.797 : 0.715));
}
// with 172657
Value w20289(const Call& c) { (void)c;      
return made(SHAPE(2808), {TX(15471)});
}
// function 173062
Value w20396(const Call& c) { (void)c;     Value x_115352 = c[0]; 
return get(get(x_115352, NM(116), SITE(187867)), NM(100), SITE(187868));
}
// builtHorn 174080
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value i_115633 = c[0]; 
return made(SHAPE(842), {(truthy(({ Value t280912; t280912 = ({ const Value t280913 = element(G.BUILT_5881, i_115633); if (t280913.none()) goto L280911; get(t280913, NM(126), SITE(188185)); }); L280911: t280912; })) ? ({ const Value t280910 = ({ Value t280907; t280907 = ({ const Value t280909 = ({ const Value t280908[] = {get(element(G.BUILT_5881, i_115633), NM(126), SITE(188183))}; call(G.hornAt_5883, undefined, t280908, uint32_t(1)); }); if (t280909.none()) goto L280906; get(t280909, NM(91), SITE(188184)); }); L280906: t280907; }); truthy(t280910) ? t280910 : TX(15955); }) : (truthy(element(G.BUILT_5881, i_115633)) ? TX(305) : TX(15955))), ({ const Value t280917 = ({ Value t280915; t280915 = ({ const Value t280916 = element(G.BUILT_5881, i_115633); if (t280916.none()) goto L280914; get(t280916, NM(39), SITE(188186)); }); L280914: t280915; }); truthy(t280917) ? t280917 : TX(15956); })});
}
// landOf3 174127
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value id_115659 = c[0]; 
Value t_115660 = ({ const Value t280965 = Value(toStr(({ const Value t280964 = id_115659; !t280964.none() ? t280964 : TX(2); }))); invoke(t280965, NM(2208), SITE(188227), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5901, t_115660)) ? t_115660 : (truthy(({ const Value t280976 = regex(TX(15963), ""); ({ const Value t280977[] = {t_115660}; invoke(t280976, NM(72), SITE(188233), t280977, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t280974 = regex(TX(15962), ""); ({ const Value t280975[] = {t_115660}; invoke(t280974, NM(72), SITE(188232), t280975, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t280972 = regex(TX(15961), ""); ({ const Value t280973[] = {t_115660}; invoke(t280972, NM(72), SITE(188231), t280973, uint32_t(1)); }); })) ? TX(527) : (truthy(({ const Value t280970 = regex(TX(15960), ""); ({ const Value t280971[] = {t_115660}; invoke(t280970, NM(72), SITE(188230), t280971, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t280968 = regex(TX(15959), ""); ({ const Value t280969[] = {t_115660}; invoke(t280968, NM(72), SITE(188229), t280969, uint32_t(1)); }); })) ? TX(531) : (truthy(({ const Value t280966 = regex(TX(15958), ""); ({ const Value t280967[] = {t_115660}; invoke(t280966, NM(72), SITE(188228), t280967, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// sitPay 174513
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115728 = c[0]; 
if (equal(get(get(s2_115728, NM(244), SITE(188327)), NM(152), SITE(188328)), TX(3045))) {
return ({ const Value t281100 = G.W8_6022; ({ const Value t281101[] = {s2_115728}; invoke(t281100, NM(718), SITE(188329), t281101, uint32_t(1)); }); });
}
if (!equal(get(get(s2_115728, NM(244), SITE(188330)), NM(152), SITE(188331)), TX(3344))) {
return ({ const Value t281103 = ({ Value t281102 = G.SITPAY_5933; element(t281102, get(get(s2_115728, NM(244), SITE(188332)), NM(152), SITE(188333))); }); truthy(t281103) ? t281103 : Value(0.0); });
}
Value c2_115729 = ({ const Value t281104 = get(s2_115728, NM(1516), SITE(188334)); ({ const Value t281105[] = {Value(function(w20618, "", 1, {s2_115728}, 2))}; invoke(t281104, NM(208), SITE(188335), t281105, uint32_t(1)); }); });
return (truthy(c2_115729) ? ({ const Value t281106[] = {Value(f5778(c2_115729))}; call(G.round52_5757, undefined, t281106, uint32_t(1)); }) : Value(0.0));
}
// evening 174657
Value w20702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115789 = c[0]; Value t281206 = c[1]; if (t281206.undef()) t281206 = Value(1.0); Value n3_115790 = t281206; 
(void)({ const Value t281207[] = {Value(less(get(s2_115789, NM(2188), SITE(188425)), n3_115790, 3)), TX(3200)}; call(G.need2_5943, undefined, t281207, uint32_t(2)); });
(void)({ const Value t281208 = s2_115789; const Value t281210 = get(t281208, NM(2188), SITE(188426)); const double t281211 = (num(t281210) - num(n3_115790)); set(t281208, NM(2188), Value(t281211), SITE(188427)); t281211; });
(void)({ const Value t281212 = G.TALE_6025; ({ const Value t281213[] = {s2_115789}; invoke(t281212, NM(2198), SITE(188428), t281213, uint32_t(1)); }); });
return undefined;
}
// function 174683
Value w20709(const Call& c) { (void)c;     Value x_115803 = c[0]; 
return get(x_115803, NM(116), SITE(188450));
}
// spanner 174835
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115877 = c[0]; Value id_115878 = c[1]; 
(void)({ const Value t281512[] = {s2_115877}; call(G.free2_5944, undefined, t281512, uint32_t(1)); });
Value c2_115879 = ({ const Value t281513[] = {s2_115877, id_115878}; call(G.own8_5871, undefined, t281513, uint32_t(2)); });
(void)({ const Value t281514[] = {({ const Value t281518 = ({ Value t281516; t281516 = ({ const Value t281517 = c2_115879; if (t281517.none()) goto L281515; get(t281517, NM(2148), SITE(188655)); }); L281515: t281516; }); !truthy(t281518) ? t281518 : Value(less(get(get(c2_115879, NM(2148), SITE(188656)), NM(12), SITE(188657)), Value(0.0), 1)); }), TX(16073)}; call(G.need2_5943, undefined, t281514, uint32_t(2)); });
(void)({ const Value t281519[] = {s2_115877}; call(G.evening_5945, undefined, t281519, uint32_t(1)); });
(void)({ const Value t281522 = ({ const Value t281520[] = {({ Value t281521 = get(s2_115877, NM(260), SITE(188658)); add(t281521, Value(((100.0 - num(get(s2_115877, NM(260), SITE(188659)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t281520, uint32_t(3)); }); set(s2_115877, NM(260), t281522, SITE(188660)); t281522; });
(void)({ const Value t281523[] = {c2_115879, Value(0.05)}; call(G.learn_5889, undefined, t281523, uint32_t(2)); });
if (equal(get(get(c2_115879, NM(2148), SITE(188661)), NM(603), SITE(188662)), TX(3020))) {
{
Value x_115880 = ({ const Value t281524 = G.W8_6022; ({ const Value t281525[] = {c2_115879}; invoke(t281524, NM(2142), SITE(188663), t281525, uint32_t(1)); }); }); Value i_115881 = get(c2_115879, NM(532), SITE(188664));
if ((({ const Value t281526 = get(c2_115879, NM(2148), SITE(188665)); const Value t281528 = get(t281526, NM(12), SITE(188666)); const double t281529 = (num(t281528) - 1.0); set(t281526, NM(12), Value(t281529), SITE(188667)); t281529; }) <= 0.0)) {
{
Value bad_115882 = ({ const Value t281530[] = {s2_115877, get(get(c2_115879, NM(2148), SITE(188668)), NM(1134), SITE(188669))}; call(G.hit_5763, undefined, t281530, uint32_t(2)); }); Value t_115883 = ({ const Value t281531 = G.W8_6022; ({ const Value t281532[] = {s2_115877, c2_115879, get(get(c2_115879, NM(2148), SITE(188670)), NM(655), SITE(188671)), bad_115882, TX(3155)}; invoke(t281531, NM(2138), SITE(188672), t281532, uint32_t(5)); }); });
(void)({ const Value t281533[] = {s2_115877, t_115883}; call(G.note_5833, undefined, t281533, uint32_t(2)); });
(void)({ const Value t281534[] = {s2_115877, TX(3155), i_115881, ({ const Value t281538 = ({ Value t281536; t281536 = ({ const Value t281537 = x_115880; if (t281537.none()) goto L281535; get(t281537, NM(91), SITE(188673)); }); L281535: t281536; }); truthy(t281538) ? t281538 : TX(3137); }), ({ const Value t281542 = ({ Value t281540; t281540 = ({ const Value t281541 = x_115880; if (t281541.none()) goto L281539; get(t281541, NM(815), SITE(188674)); }); L281539: t281540; }); truthy(t281542) ? t281542 : listed({TX(1567)}); }), Value((3.0 * num(({ const Value t281546 = ({ Value t281544; t281544 = ({ const Value t281545 = x_115880; if (t281545.none()) goto L281543; get(t281545, NM(2188), SITE(188675)); }); L281543: t281544; }); truthy(t281546) ? t281546 : Value(3.0); })))), bad_115882}; call(G.show3_5940, undefined, t281534, uint32_t(7)); });
}
} else {
(void)({ const Value t281547[] = {s2_115877, TX(3155), i_115881, ({ const Value t281551 = ({ Value t281549; t281549 = ({ const Value t281550 = x_115880; if (t281550.none()) goto L281548; get(t281550, NM(91), SITE(188676)); }); L281548: t281549; }); truthy(t281551) ? t281551 : TX(3137); }), ({ const Value t281555 = ({ Value t281553; t281553 = ({ const Value t281554 = x_115880; if (t281554.none()) goto L281552; get(t281554, NM(815), SITE(188677)); }); L281552: t281553; }); truthy(t281555) ? t281555 : listed({TX(1567)}); }), Value(3.0)}; call(G.show3_5940, undefined, t281547, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t281556[] = {s2_115877, TX(3155), get(c2_115879, NM(532), SITE(188678)), get(({ const Value t281557[] = {get(get(c2_115879, NM(2148), SITE(188679)), NM(603), SITE(188680)), get(c2_115879, NM(532), SITE(188681))}; call(G.jobOf_5800, undefined, t281557, uint32_t(2)); }), NM(91), SITE(188682)), ({ const Value t281559 = ({ Value t281558 = G.BENCH3_5939; element(t281558, get(get(c2_115879, NM(2148), SITE(188683)), NM(603), SITE(188684))); }); truthy(t281559) ? t281559 : listed({TX(3545)}); }), Value(3.0)}; call(G.show3_5940, undefined, t281556, uint32_t(6)); });
if ((({ const Value t281560 = get(c2_115879, NM(2148), SITE(188685)); const Value t281562 = get(t281560, NM(12), SITE(188686)); const double t281563 = (num(t281562) - 1.0); set(t281560, NM(12), Value(t281563), SITE(188687)); t281563; }) <= 0.0)) {
{
Value j_115884 = get(c2_115879, NM(2148), SITE(188688));
(void)({ const Value t281564 = null; set(c2_115879, NM(2148), t281564, SITE(188689)); t281564; });
(void)({ const Value t281565[] = {s2_115877, ({ Value t281568 = ({ const Value t281566[] = {s2_115877, TX(16074), listed({TX(16075), TX(16076), TX(16077), TX(2)})}; call(G.say3_5765, undefined, t281566, uint32_t(3)); }); add(t281568, ({ Value t281567 = get(j_115884, NM(603), SITE(188690)); f5861(s2_115877, c2_115879, t281567, get(j_115884, NM(1134), SITE(188691)), TX(3155)); })); })}; call(G.note_5833, undefined, t281565, uint32_t(2)); });
}
}
return undefined;
}
// unhorn 174945
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115916 = c[0]; Value id_115917 = c[1]; 
(void)({ const Value t281704[] = {s2_115916}; call(G.free2_5944, undefined, t281704, uint32_t(1)); });
Value c2_115918 = ({ const Value t281705[] = {s2_115916, id_115917}; call(G.own8_5871, undefined, t281705, uint32_t(2)); });
(void)({ const Value t281706[] = {({ const Value t281712 = ({ const Value t281709 = ({ const Value t281708 = c2_115918; !truthy(t281708) ? t281708 : ({ const Value t281707[] = {c2_115918}; call(G.hornOf_5884, undefined, t281707, uint32_t(1)); }); }); !truthy(t281709) ? t281709 : Value(!truthy(get(c2_115918, NM(2148), SITE(188797)))); }); !truthy(t281712) ? t281712 : Value(({ Value t281711 = get(c2_115918, NM(143), SITE(188798)); less(t281711, ({ const Value t281710[] = {s2_115916}; call(G.stamp2_5870, undefined, t281710, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281706, uint32_t(2)); });
(void)({ const Value t281715 = ({ const Value t281714 = s2_115916; Value t281713 = get(t281714, NM(3422), SITE(188799)); if (!truthy(t281713)) { t281713 = Value(array()); set(t281714, NM(3422), t281713, SITE(188800)); } t281713; }); ({ const Value t281716[] = {get(c2_115918, NM(1028), SITE(188801))}; invoke(t281715, NM(2), SITE(188802), t281716, uint32_t(1)); }); });
(void)({ const double t281717 = 0.0; set(c2_115918, NM(1028), Value(t281717), SITE(188803)); t281717; });
return undefined;
}
// function 175175
Value w20772(const Call& c) { (void)c;   const Value c2_115997 = c.fn->held_()[0];  Value g_116001 = c[0]; 
return Value(({ Value t282214 = get(g_116001, NM(1146), SITE(189147)); !equal(t282214, get(c2_115997, NM(80), SITE(189148))); }));
}
// function 176534
Value w20861(const Call& c) { (void)c;     Value c2_116200 = c[0]; 
return get(c2_116200, NM(532), SITE(189533));
}
// shortly 176538
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116205 = c[0]; Value s2_116206 = c[1]; 
return (equal(get(q2_116205, NM(83), SITE(189570)), TX(985)) ? glue({TX(16275), ({ const Value t282655[] = {({ const Value t282656[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189552)), 0.0)}; call(G.pays_6003, undefined, t282656, uint32_t(2)); })}; call(G.money_5756, undefined, t282655, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(83), SITE(189569)), TX(3492)) ? glue({TX(16277), ({ const Value t282657[] = {({ const Value t282658[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189553)), 0.0)}; call(G.pays_6003, undefined, t282658, uint32_t(2)); })}; call(G.money_5756, undefined, t282657, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(221), SITE(189568)), TX(3553)) ? glue({TX(16278), ({ const Value t282659[] = {({ const Value t282660[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189554)), 0.0)}; call(G.pays_6003, undefined, t282660, uint32_t(2)); })}; call(G.money_5756, undefined, t282659, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(83), SITE(189567)), TX(3357)) ? glue({TX(16279), ({ const Value t282661[] = {({ const Value t282662[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189555)), 0.0)}; call(G.pays_6003, undefined, t282662, uint32_t(2)); })}; call(G.money_5756, undefined, t282661, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(83), SITE(189566)), TX(3581)) ? glue({Value(Jpow(2.0, num(get(q2_116205, NM(1177), SITE(189556))))), TX(16280), ({ const Value t282663[] = {({ const Value t282664[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189557)), 0.0)}; call(G.pays_6003, undefined, t282664, uint32_t(2)); })}; call(G.money_5756, undefined, t282663, uint32_t(1)); }), TX(16276)}) : (truthy(get(q2_116205, NM(127), SITE(189565))) ? (truthy(get(get(q2_116205, NM(127), SITE(189560)), NM(1042), SITE(189561))) ? TX(16281) : glue({({ const Value t282665[] = {get(get(q2_116205, NM(127), SITE(189558)), NM(2319), SITE(189559))}; call(G.money_5756, undefined, t282665, uint32_t(1)); }), TX(16282)})) : (equal(get(q2_116205, NM(83), SITE(189564)), TX(3554)) ? (equal(get(q2_116205, NM(221), SITE(189562)), TX(3603)) ? TX(16283) : TX(16284)) : get(q2_116205, NM(39), SITE(189563)))))))));
}
// function 176641
Value w20899(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116271 = c[0]; 
return ({ const Value t282886[] = {glue({TX(16330), ({ const Value t282887[] = {get(c2_116271, NM(532), SITE(189831))}; call(G.the_5777, undefined, t282887, uint32_t(1)); })}), listed({TX(1567), Value(toStr(get(c2_116271, NM(80), SITE(189832))))}), made(SHAPE(852), {TX(16331)})}; call(G.go_6014, undefined, t282886, uint32_t(3)); });
}
// function 176671
Value w20907(const Call& c) { (void)c;   const Value c2_116298 = c.fn->held_()[0];  Value x_116299 = c[0]; 
return Value(({ Value t283012 = get(x_116299, NM(80), SITE(189997)); equal(t283012, get(c2_116298, NM(80), SITE(189998))); }));
}
// function 176727
Value w20943(const Call& c) { (void)c;     Value x_116373 = c[0]; Value y_116374 = c[1]; 
return Value(({ double t283421 = f5778(y_116374); (t283421 - f5778(x_116373)); }));
}
// function 176733
Value w20949(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0];  Value k2_116392 = c[0]; 
return Value((equal(get(element(G.GEAR_5872, k2_116392), NM(425), SITE(190606)), TX(3155)) && !truthy(element(get(s2_116377, NM(38), SITE(190607)), k2_116392))));
}
// function 176740
Value w20954(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value k_116381 = c.fn->held_()[1];  Value j_116397 = c[0]; 
return Value((((((((!(equal(j_116397, TX(3528)) && (less(get(c2_116380, NM(2001), SITE(190617)), Value(75.0), 1) || less(get(c2_116380, NM(2001), SITE(190618)), Value(0.0), 2))) && !(equal(j_116397, TX(3519)) && less(get(c2_116380, NM(2001), SITE(190619)), Value(90.0), 1))) && !truthy(({ const bool t283719 = equal(j_116397, TX(3518)); !t283719 ? Value(t283719) : ({ const bool t283718 = (less(get(c2_116380, NM(2001), SITE(190620)), Value(45.0), 1) || less(get(k_116381, NM(2261), SITE(190621)), Value(100000.0), 1)); t283718 ? Value(t283718) : get(c2_116380, NM(584), SITE(190622)); }); }))) && !truthy(({ const Value t283722 = get(c2_116380, NM(288), SITE(190623)); !truthy(t283722) ? t283722 : ({ const Value t283720 = listed({TX(3528), TX(3519)}); ({ const Value t283721[] = {j_116397}; invoke(t283720, NM(443), SITE(190624), t283721, uint32_t(1)); }); }); }))) && !truthy(({ const Value t283725 = get(c2_116380, NM(662), SITE(190625)); !truthy(t283725) ? t283725 : ({ const Value t283723 = listed({TX(3528), TX(3519)}); ({ const Value t283724[] = {j_116397}; invoke(t283723, NM(443), SITE(190626), t283724, uint32_t(1)); }); }); }))) && !(equal(j_116397, TX(178)) && less(get(c2_116380, NM(2008), SITE(190627)), Value(80.0), 1))) && !(equal(j_116397, TX(3007)) && less(get(c2_116380, NM(2152), SITE(190628)), Value(75.0), 1))) && !(equal(j_116397, TX(2876)) && less(get(c2_116380, NM(2154), SITE(190629)), Value(75.0), 1))));
}
// function 176758
Value w20969(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value gone2_116384 = c.fn->held_()[1];  Value f3_116421 = c[0]; 
return ({ const Value t283754 = listed({TX(3155), TX(3161)}); ({ const Value t283755[] = {Value(function(w20970, "", 1, {c2_116380, f3_116421, gone2_116384}, 2))}; invoke(t283754, NM(16), SITE(190681), t283755, uint32_t(1)); }); });
}
// line10 178142
Value f21193(Value P15_116944, Value u2_116945, Value dk_116937, Value x_116926) { Globals& G = *now_; 
if (less(u2_116945, Value(0.0), 2)) {
return undefined;
}
for (Walk t285303(listed({listed({({ const Value t285305 = dk_116937; truthy(t285305) ? t285305 : TX(451); }), Value(6.4)}), listed({({ const Value t285306 = dk_116937; truthy(t285306) ? t285306 : TX(16816); }), Value(4.0)})})); t285303.next();) { const Value t285304 = listOf(t285303.now()); Value c2_116946 = element(t285304, 0.0); Value w_116947 = element(t285304, 1.0);
{
(void)({ const Value t285307 = c2_116946; set(x_116926, NM(289), t285307, SITE(192457)); t285307; });
(void)({ const Value t285308 = w_116947; set(x_116926, NM(290), t285308, SITE(192458)); t285308; });
(void)({ const Value t285309 = x_116926; invoke(t285309, NM(119), SITE(192459), nullptr, uint32_t(0)); });
(void)({ const Value t285310 = x_116926; ({ Arr* t285311 = array(1); spread(t285311, element(P15_116944, 0.0)); const Value t285311r = invoke(t285310, NM(326), SITE(192460), t285311->a, uint32_t(t285311->n)); keep(t285311); t285311r; }); });
(void)({ const Value t285312 = x_116926; ({ const Value t285313[] = {({ const Value t285314[] = {element(element(P15_116944, 0.0), 0.0), element(element(P15_116944, 1.0), 0.0), u2_116945}; call(G.mix17_6057, undefined, t285314, uint32_t(3)); }), ({ const Value t285315[] = {element(element(P15_116944, 0.0), 1.0), element(element(P15_116944, 1.0), 1.0), u2_116945}; call(G.mix17_6057, undefined, t285315, uint32_t(3)); })}; invoke(t285312, NM(276), SITE(192461), t285313, uint32_t(2)); }); });
(void)({ const Value t285316 = x_116926; invoke(t285316, NM(291), SITE(192462), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 178362
Value w21215(const Call& c) { (void)c;     Value c2_116996 = c[0]; 
if (truthy(get(get(c2_116996, NM(103), SITE(192588)), NM(4395), SITE(192589)))) {
return undefined;
}
double g_116997 = ({ Value t285422 = get(get(c2_116996, NM(806), SITE(192590)), NM(8), SITE(192591)); (num(t285422) - (0.13 * num(get(get(c2_116996, NM(806), SITE(192592)), NM(152), SITE(192593))))); }); Value a2_116998 = add(get(get(get(get(c2_116996, NM(892), SITE(192594)), NM(81), SITE(192595)), NM(891), SITE(192596)), NM(7), SITE(192597)), Value(0.1)); double L5_116999 = Jmax(1.2, (num(add(get(get(c2_116996, NM(892), SITE(192598)), NM(61), SITE(192599)), Value(0.2))) - num(a2_116998))); double v_117000 = 0.22; double T22_117001 = (((2.0 * L5_116999) / v_117000) + 6.0); double u_117002 = Jmod(num(get(c2_116996, NM(174), SITE(192600))), T22_117001); double d1_117003 = (L5_116999 / v_117000); double dir_117004 = ((u_117002 < (d1_117003 + 3.0)) ? 1.0 : (-1.0)); Value X_117005 = ((u_117002 < d1_117003) ? add(a2_116998, Value((u_117002 * v_117000))) : ((u_117002 < (d1_117003 + 3.0)) ? add(a2_116998, Value(L5_116999)) : ((u_117002 < ((2.0 * d1_117003) + 3.0)) ? Value((num(add(a2_116998, Value(L5_116999))) - (((u_117002 - d1_117003) - 3.0) * v_117000))) : a2_116998)));
(void)({ const Value t285423 = get(c2_116996, NM(124), SITE(192601)); ({ const Value t285424[] = {({ const Value t285425 = c2_116996; ({ const Value t285426[] = {X_117005}; invoke(t285425, NM(481), SITE(192602), t285426, uint32_t(1)); }); }), Value(g_116997), Value(function(w21216, "", 1, {c2_116996, Value(dir_117004)}, 2))}; invoke(t285423, NM(81), SITE(192603), t285424, uint32_t(3)); }); });
(void)({ const Value t285427 = X_117005; set(get(c2_116996, NM(103), SITE(192604)), NM(4396), t285427, SITE(192605)); t285427; });
return undefined;
}
// at 178493
Value w21241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_117062 = c[0]; 
Value m3_117063 = ({ Value t285536 = get(self, NM(425), SITE(192708)); Value t285537 = get(self, NM(152), SITE(192709)); f6115(t_117062, t285536, t285537, get(get(self, NM(171), SITE(192710)), NM(456), SITE(192711))); });
if (truthy(get(m3_117063, NM(1144), SITE(192712)))) {
return null;
}
if (truthy(({ const Value t285539 = get(m3_117063, NM(84), SITE(192713)); !truthy(t285539) ? t285539 : Value(({ Value t285538 = get(m3_117063, NM(784), SITE(192714)); !equal(t285538, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t285540 = 1.0; set(m3_117063, NM(400), Value(t285540), SITE(192715)); t285540; });
}
return m3_117063;
}
// function 179323
Value w21354(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117285 = num(c.fn->held_()[0]); const double R6_117286 = num(c.fn->held_()[1]);  Value p_117288 = c[0]; 
(void)({ const Value t286138 = p_117288; ({ const Value t286139[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4290)}; invoke(t286138, NM(61), SITE(193087), t286139, uint32_t(5)); }); });
Value l_117290 = ({ const Value t286140 = listed({Value(0.0), Value(M_PI)}); ({ const Value t286141[] = {Value(function(w21356, "", 2, {Value(a2_117285)}, 2))}; invoke(t286140, NM(78), SITE(193088), t286141, uint32_t(1)); }); });
(void)f21355(element(l_117290, 0.0), a2_117285, R6_117286, p_117288);
(void)({ const Value t286142 = p_117288; ({ const Value t286143[] = {Value(0.0), Value(0.0), Value(0.075), TX(16929)}; invoke(t286142, NM(171), SITE(193089), t286143, uint32_t(4)); }); });
(void)({ const Value t286144 = p_117288; ({ const Value t286145[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6116}; invoke(t286144, NM(171), SITE(193090), t286145, uint32_t(4)); }); });
(void)f21355(element(l_117290, 1.0), a2_117285, R6_117286, p_117288);
return undefined;
}
// key4 179408
Value w21372(const Call& c) { (void)c;     Value s2_117355 = c[0]; 
return ({ const Value t286256 = listed({get(s2_117355, NM(294), SITE(193184)), get(s2_117355, NM(3463), SITE(193185)), get(s2_117355, NM(2437), SITE(193186)), get(s2_117355, NM(137), SITE(193187)), get(s2_117355, NM(2263), SITE(193188)), get(s2_117355, NM(2438), SITE(193189)), get(s2_117355, NM(167), SITE(193190))}); invoke(t286256, NM(17), SITE(193191), nullptr, uint32_t(0)); });
}
// at 179644
Value w21414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117458 = c.fn->held_()[0]; const Value t0_117459 = c.fn->held_()[1]; const double x_117457 = num(c.fn->held_()[2]);  Value t_117460 = c[0]; 
return made(SHAPE(2943), {({ const Value t286520 = w_117458; ({ const Value t286521[] = {t_117460}; invoke(t286520, NM(81), SITE(193389), t286521, uint32_t(1)); }); }), made(SHAPE(2949), {Value((less(t_117460, add(t0_117459, Value(1.6)), 0) && less(t_117460, Value(0.1), 1)))}), (truthy(({ const Value t286522[] = {t_117460, t0_117459, add(t0_117459, Value(2.0))}; call(G.on5_6106, undefined, t286522, uint32_t(3)); })) ? listed({Value(function(w21415, "", 1, {Value(x_117457)}, 2))}) : Value(array()))});
}
// function 179702
Value w21433(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117505 = c[0]; 
const Value t286682 = c2_117505; needObject(t286682); Value P15_117506 = get(t286682, NM(892), SITE(193493)); Value w_117507 = ({ const Value t286683[] = {TX(3160), get(P15_117506, NM(690), SITE(193494))}; construct(G.Way2_6083, t286683, uint32_t(2)); });
(void)({ const Value t286688 = ({ const Value t286686 = ({ const Value t286684 = w_117507; ({ const Value t286685[] = {TX(509), Value(0.6)}; invoke(t286684, NM(1140), SITE(193495), t286685, uint32_t(2)); }); }); ({ const Value t286687[] = {Value((num(get(get(get(P15_117506, NM(81), SITE(193496)), NM(743), SITE(193497)), NM(7), SITE(193498))) - 0.3)), Value(1.05)}; invoke(t286686, NM(1136), SITE(193499), t286687, uint32_t(2)); }); }); ({ const Value t286689[] = {Value(1.0)}; invoke(t286688, NM(169), SITE(193500), t286689, uint32_t(1)); }); });
Value t0_117508 = get(w_117507, NM(174), SITE(193501));
(void)({ const Value t286698 = ({ const Value t286696 = ({ const Value t286694 = ({ const Value t286692 = ({ const Value t286690 = w_117507; ({ const Value t286691[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t286690, NM(1140), SITE(193502), t286691, uint32_t(3)); }); }); ({ const Value t286693[] = {TX(272), Value(1.2)}; invoke(t286692, NM(1140), SITE(193503), t286693, uint32_t(2)); }); }); ({ const Value t286695[] = {TX(1368), Value(2.4)}; invoke(t286694, NM(1140), SITE(193504), t286695, uint32_t(2)); }); }); ({ const Value t286697[] = {get(P15_117506, NM(690), SITE(193505)), Value(1.05)}; invoke(t286696, NM(1136), SITE(193506), t286697, uint32_t(2)); }); }); invoke(t286698, NM(101), SITE(193507), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117507, NM(174), SITE(193508)), listed({listed({add(t0_117508, Value(2.2)), TX(3160), TX(16947)})}), listed({listed({add(t0_117508, Value(1.2)), TX(11932), Value(0.0), Value(0.9)})}), Value(function(w21434, "at", 1, {w_117507, t0_117508}, 2))});
}
// mixc17 179778
Value w21486(const Call& c) { (void)c;     Value a2_117515 = c[0]; Value b_117516 = c[1]; Value u_117517 = c[2]; 
return ({ const Value t286704 = a2_117515; ({ const Value t286705[] = {Value(function(w21487, "", 2, {b_117516, u_117517}, 2))}; invoke(t286704, NM(16), SITE(193518), t286705, uint32_t(1)); }); });
}
// function 180887
Value w21571(const Call& c) { (void)c;     const Value t287410 = listOf(c[0]); Value k_117750 = element(t287410, 0.0); const Value t287411 = listOf(element(t287410, 1.0)); Value l_117751 = element(t287411, 0.0); Value f3_117752 = element(t287411, 1.0); 
return listed({add(TX(17085), k_117750), listed({l_117751, Value(function(w21572, "", 1, {f3_117752}, 2))})});
}
// function 180928
Value w21581(const Call& c) { (void)c;     Value c2_117779 = c[0]; 
return ({ const Value t287471 = c2_117779; ({ const Value t287472[] = {TX(4492), Value(function(w21582, "", 1, {c2_117779}, 2))}; invoke(t287471, NM(2445), SITE(194071), t287472, uint32_t(2)); }); });
}
// at 181222
Value w21647(const Call& c) { (void)c;   const Value h4_117934 = c.fn->held_()[0]; const Value g_117933 = c.fn->held_()[1];  Value t_117936 = c[0]; 
return made(SHAPE(2953), {({ const Value t287942 = h4_117934; ({ const Value t287943[] = {t_117936}; invoke(t287942, NM(81), SITE(194446), t287943, uint32_t(1)); }); }), listed({({ const Value t287944 = g_117933; ({ const Value t287945[] = {t_117936}; invoke(t287944, NM(81), SITE(194447), t287945, uint32_t(1)); }); })})});
}
// function 182959
Value w21820(const Call& c) { Globals& G = *now_; (void)c;     const Value t289036 = listOf(c[0]); Value t_118408 = element(t289036, 0.0); Value k_118409 = element(t289036, 1.0); Value dB_118410 = element(t289036, 2.0); Value at19_118411 = element(t289036, 3.0); Value to2_118412 = element(t289036, 4.0); 
return listed({Value(Jmax(0.0, (num(t_118408) - G.HALF9_6315))), k_118409, dB_118410, at19_118411, ({ const Value t289037 = to2_118412; !truthy(t289037) ? t289037 : Value((num(to2_118412) - G.HALF9_6315)); })});
}
// function 183480
Value w21892(const Call& c) { (void)c;   const Value P15_118580 = c.fn->held_()[0];  Value __118592 = c[0]; Value i_118593 = c[1]; 
return listed({({ Value t289438 = add(get(P15_118580, NM(12), SITE(195423)), Value(0.1)); add(t289438, Value((num(i_118593) * 0.42))); }), Value(1.0), Value(double(i32(num(i_118593)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_118593))))});
}
// up6 183629
double f21934(Value t_118724, double b_118717, double UP3_118718, Value t3_118721, double DOWN4_118722) { Globals& G = *now_; 
return ({ double t289789 = (0.62 * num(({ const Value t289787[] = {Value(((num(t_118724) - b_118717) / UP3_118718))}; call(G.clamp55_6323, undefined, t289787, uint32_t(1)); }))); (t289789 * (1.0 - num(({ const Value t289788[] = {t_118724, add(t3_118721, Value(0.05)), add(t3_118721, Value(DOWN4_118722))}; call(G.S40_6327, undefined, t289788, uint32_t(3)); })))); });
}
// function 183933
Value w21986(const Call& c) { (void)c;   const Value b_118834 = c.fn->held_()[0];  Value v_118836 = c[0]; Value i_118837 = c[1]; 
return ({ const Value t290113 = ({ const Value t290111 = b_118834; ({ const Value t290112[] = {i_118837}; invoke(t290111, NM(4164), SITE(195984), t290112, uint32_t(1)); }); }); ({ const Value t290114[] = {v_118836}; invoke(t290113, NM(76), SITE(195985), t290114, uint32_t(1)); }); });
}
// load 184127
static Sleeper g22003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118858 = c[0]; Value room9_118859 = c[1]; Value only2_118860 = c[2]; 
Box* miss_118869 = box();
Value get_118861 = Value(function(w22004, "get", 2, {}, 2)); Value I2_118862 = ({ const Value t290203 = self; Value t290202 = get(t290203, NM(4433), SITE(196080)); if (!truthy(t290202)) { t290202 = get((co_await Wait{({ const Value t290204[] = {add(get(self, NM(4432), SITE(196082)), TX(17300)), TX(17301)}; call(get_118861, undefined, t290204, uint32_t(2)); })}), NM(4001), SITE(196083)); set(t290203, NM(4433), t290202, SITE(196081)); } t290202; }); Value mine7_118864 = (truthy(only2_118860) ? ({ const Value t290206 = ({ Arr* t290205 = array(1); spread(t290205, only2_118860); Value{t290205}; }); ({ const Value t290207[] = {Value(function(w22007, "", 1, {I2_118862}, 2))}; invoke(t290206, NM(206), SITE(196084), t290207, uint32_t(1)); }); }) : ({ const Value t290208 = global(NM(50), SITE(196085)); ({ const Value t290209[] = {I2_118862}; invoke(t290208, NM(112), SITE(196086), t290209, uint32_t(1)); }); })); Value s2_118865 = get(self, NM(268), SITE(196087)); Value new__118866 = Value(function(w22008, "new_", 1, {self}, 2));
Value l_118867 = ({ const Value t290211 = ({ const Value t290210[] = {mine7_118864}; call(new__118866, undefined, t290210, uint32_t(1)); }); ({ const Value t290212[] = {Value(function(w22010, "", 2, {I2_118862}, 2))}; invoke(t290211, NM(78), SITE(196088), t290212, uint32_t(1)); }); }); Value put7_118868 = Value(function(w22011, "put7", 2, {c2_118858, Value(reinterpret_cast<uint64_t>(miss_118869), 0), self}, 2));
miss_118869->v = Value(0.0);
Value some2_118870 = Value(function(w22012, "some2", 0, {l_118867, c2_118858, get_118861, put7_118868, Value(reinterpret_cast<uint64_t>(miss_118869), 0), self}, 2));
(void)(co_await Wait{({ const Value t290213 = global(NM(3257), SITE(196089)); ({ const Value t290214[] = {listed({call(some2_118870, undefined, nullptr, uint32_t(0)), call(some2_118870, undefined, nullptr, uint32_t(0)), call(some2_118870, undefined, nullptr, uint32_t(0))})}; invoke(t290213, NM(292), SITE(196090), t290214, uint32_t(1)); }); })});
Value theirs2_118871 = ({ const Value t290217 = (truthy(only2_118860) ? ({ Arr* t290215 = array(1); spread(t290215, only2_118860); Value{t290215}; }) : ({ const Value t290216 = element(G.NEEDS_6359, room9_118859); truthy(t290216) ? t290216 : Value(array()); })); ({ const Value t290218[] = {Value(function(w22013, "", 1, {I2_118862}, 2))}; invoke(t290217, NM(70), SITE(196091), t290218, uint32_t(1)); }); });
if (truthy(({ const Value t290220 = ({ const Value t290219 = lengthOf(theirs2_118871, SITE(196092)); !truthy(t290219) ? t290219 : Value(!truthy(get(s2_118865, NM(2113), SITE(196093)))); }); !truthy(t290220) ? t290220 : get(s2_118865, NM(834), SITE(196094)); }))) {
(void)(co_await Wait{({ const Value t290221 = s2_118865; ({ const Value t290222[] = {({ const Value t290223 = get(s2_118865, NM(104), SITE(196095)); !t290223.none() ? t290223 : TX(49); })}; invoke(t290221, NM(834), SITE(196096), t290222, uint32_t(1)); }); })});
}
for (Walk t290224(({ const Value t290225[] = {({ const Value t290226 = theirs2_118871; ({ const Value t290227[] = {Value(function(w22014, "", 1, {s2_118865}, 2))}; invoke(t290226, NM(206), SITE(196097), t290227, uint32_t(1)); }); })}; call(new__118866, undefined, t290225, uint32_t(1)); })); t290224.next();) { Value n3_118891 = t290224.now();
if (equal(get(self, NM(2193), SITE(196098)), c2_118858)) {
{
Value b_118892 = (co_await Wait{({ const Value t290228 = s2_118865; ({ const Value t290229[] = {n3_118891}; invoke(t290228, NM(1329), SITE(196099), t290229, uint32_t(1)); }); })});
(void)({ const Value t290230[] = {n3_118891, ({ const Value t290235 = b_118892; !truthy(t290235) ? t290235 : (co_await Wait{({ const Value t290233 = f22005(({ const Value t290231 = b_118892; ({ const Value t290232[] = {Value(0.0)}; invoke(t290231, NM(74), SITE(196100), t290232, uint32_t(1)); }); }), c2_118858); ({ const Value t290234[] = {Value(function(w22015, "", 0, {}, 2))}; invoke(t290233, NM(2830), SITE(196101), t290234, uint32_t(1)); }); })}); })}; call(put7_118868, undefined, t290230, uint32_t(2)); });
}
} else {
(void)({ const Value t290236 = get(self, NM(2269), SITE(196102)); ({ const Value t290237[] = {n3_118891}; invoke(t290236, NM(115), SITE(196103), t290237, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t290238 = miss_118869->v; !truthy(t290238) ? t290238 : Value(equal(get(self, NM(2193), SITE(196104)), c2_118858)); }))) {
throw Thrown{({ const Value t290239[] = {add(miss_118869->v, TX(17302))}; construct(global(NM(1619), SITE(196105)), t290239, uint32_t(1)); })};
}
co_return undefined;
}
Value w22003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184598
Value w22063(const Call& c) { (void)c;   const Value q2_119050 = c.fn->held_()[0]; const Value now5_119047 = c.fn->held_()[1];   
return Value(({ Value t290991 = element(q2_119050, 0.0); (num(t290991) - num(call(now5_119047, undefined, nullptr, uint32_t(0)))); }));
}
// function 185121
Value w22173(const Call& c) { (void)c;   const Value id_119352 = c.fn->held_()[0];  Value c3_119362 = c[0]; 
return Value(({ Value t292037 = get(c3_119362, NM(80), SITE(197895)); equal(t292037, Value(num(id_119352))); }));
}
// function 185300
Value w22199(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119436 = c.fn->held_()[0]; const Value l_119437 = c.fn->held_()[1];  Value p2_119439 = c[0]; 
(void)({ const Value t292237 = p2_119439; ({ const Value t292238[] = {Value(((-num(w_119436)) / 2.0)), Value(0.0), w_119436, Value(0.3), TX(17367), G.INK15_6385, Value(0.01)}; invoke(t292237, NM(61), SITE(198094), t292238, uint32_t(7)); }); });
(void)({ const Value t292239 = l_119437; ({ const Value t292240[] = {Value(function(w22200, "", 2, {p2_119439}, 2))}; invoke(t292239, NM(21), SITE(198095), t292240, uint32_t(1)); }); });
return undefined;
}
// look5 185388
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_119500 = c[0]; Value G23_119501 = c[1]; Value t292352 = c[2]; if (t292352.undef()) t292352 = Value(1.32); Value more8_119502 = t292352; 
Value a2_119503 = add(({ const Value t292353[] = {P15_119500}; call(G.spot5_6396, undefined, t292353, uint32_t(1)); }), more8_119502); double w_119504 = ((num(a2_119503) - num(get(G23_119501, NM(394), SITE(198173)))) + 0.35);
return listed({Value((num(add(get(G23_119501, NM(394), SITE(198174)), a2_119503)) / 2.0)), Value(1.15), ({ const Value t292354[] = {Value((({ Value t292355 = get(P15_119500, NM(526), SITE(198175)); (num(t292355) - num(get(P15_119500, NM(12), SITE(198176)))); }) / w_119504)), Value(1.0), Value(1.4)}; call(G.clamp57_6382, undefined, t292354, uint32_t(3)); })});
}
// function 185702
Value w22261(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119591 = c[0]; 
return ({ const Value t292510 = p3_119591; ({ const Value t292511[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4450), G.INK16_6411, Value(0.06)}; invoke(t292510, NM(61), SITE(198275), t292511, uint32_t(7)); }); });
}
// late 185724
Value w22267(const Call& c) { (void)c;     Value d_119611 = c[0]; Value more8_119612 = c[1]; Value old3_119613 = c[2]; 
return (({ Value t292527 = get(d_119611, NM(633), SITE(198299)); equal(t292527, ({ 0.0; undefined; })); }) ? old3_119613 : Value(Jmod(num(add(get(d_119611, NM(633), SITE(198298)), more8_119612)), 24.0)));
}
// function 186642
Value w22402(const Call& c) { (void)c;     Value p2_120137 = c[0]; 
return ({ const Value t293907 = p2_120137; ({ const Value t293908[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t293907, NM(470), SITE(199142), t293908, uint32_t(6)); }); });
}
// sleep 186850
Value w22430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(199324)))) {
return Value(false);
}
(void)({ const Value t294115 = null; set(self, NM(1435), t294115, SITE(199325)); t294115; });
(void)({ const Value t294116 = self; invoke(t294116, NM(2349), SITE(199326), nullptr, uint32_t(0)); });
(void)({ const Value t294117 = null; set(self, NM(220), t294117, SITE(199327)); t294117; });
(void)({ const Value t294118 = self; ({ const Value t294119[] = {TX(17610)}; invoke(t294118, NM(233), SITE(199328), t294119, uint32_t(1)); }); });
(void)({ const bool t294120 = true; set(self, NM(1398), Value(t294120), SITE(199329)); t294120; });
(void)({ const Value t294121 = self; invoke(t294121, NM(2184), SITE(199330), nullptr, uint32_t(0)); });
return Value(true);
}
// note 187496
Value w22491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120570 = c[0]; Value top3_120571 = c[1]; 
(void)({ const Value t295162 = p_120570; ({ const Value t295163[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_120571) ? TX(17701) : TX(17702)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t295162, NM(61), SITE(200309), t295163, uint32_t(8)); }); });
if (!truthy(top3_120571)) {
return undefined;
}
(void)({ const Value t295164 = p_120570; ({ const Value t295165[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17703), Value(0.002), Value(0.0012)}; invoke(t295164, NM(61), SITE(200310), t295165, uint32_t(8)); }); });
(void)({ const Value t295166 = p_120570; ({ const Value t295167[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17704), TX(17705), Value(0.0012)}; invoke(t295166, NM(472), SITE(200311), t295167, uint32_t(7)); }); });
(void)({ const Value t295168 = p_120570; ({ const Value t295169[] = {Value(0.0), Value(0.003), Value(0.009), TX(17706), Value(0.0)}; invoke(t295168, NM(171), SITE(200312), t295169, uint32_t(5)); }); });
(void)({ const Value t295170 = p_120570; ({ const Value t295171[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17706), Value(0.0)}; invoke(t295170, NM(472), SITE(200313), t295171, uint32_t(6)); }); });
(void)({ const Value t295172 = p_120570; ({ const Value t295173[] = {TX(2919), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17707)}; invoke(t295172, NM(174), SITE(200314), t295173, uint32_t(5)); }); });
(void)({ const Value t295174 = p_120570; ({ const Value t295175[] = {TX(2919), Value(0.05), Value((-0.008)), Value(0.026), TX(17707)}; invoke(t295174, NM(174), SITE(200315), t295175, uint32_t(5)); }); });
return undefined;
}
// function 187562
Value w22511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_120637 = c[0]; 
return ({ const Value t295277 = self; ({ const Value t295278[] = {p2_120637, Value(true)}; invoke(t295277, NM(717), SITE(200351), t295278, uint32_t(2)); }); });
}
// function 188422
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121096 = c[0]; 
(void)({ const Value t296429 = p3_121096; ({ const Value t296430[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17831), G.INK20_6545, Value(0.001), Value(0.0014)}; invoke(t296429, NM(61), SITE(201175), t296430, uint32_t(8)); }); });
(void)({ const Value t296431 = p3_121096; ({ const Value t296432[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17680), G.INK20_6545, Value(0.0012)}; invoke(t296431, NM(124), SITE(201176), t296432, uint32_t(4)); }); });
(void)({ const Value t296433 = p3_121096; ({ const Value t296434[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17832), Value(0.0)}; invoke(t296433, NM(124), SITE(201177), t296434, uint32_t(3)); }); });
return undefined;
}
// board9 188626
Value w22658(const Call& c) { Globals& G = *now_; (void)c;     Value p_121249 = c[0]; Value w_121250 = c[1]; Value h4_121251 = c[2]; Value t296723 = c[3]; if (t296723.undef()) t296723 = Value(0.0); Value y_121252 = t296723; 
(void)({ const Value t296724 = p_121249; ({ const Value t296725[] = {Value((-0.05)), Value((num(y_121252) - 0.05)), add(w_121250, Value(0.1)), add(h4_121251, Value(0.1)), TX(17879), Value(0.0)}; invoke(t296724, NM(61), SITE(201287), t296725, uint32_t(6)); }); });
{ double i_121253 = 0.0;
for (; ({ double t296727 = (i_121253 * 0.19); less(Value(t296727), add(h4_121251, Value(0.1)), 0); }); (i_121253 = (i_121253 + 1.0))) {
{
(void)({ const Value t296728 = p_121249; ({ const Value t296729[] = {listed({listed({Value(0.0), add(y_121252, Value((i_121253 * 0.19)))}), listed({w_121250, add(y_121252, Value((i_121253 * 0.19)))})}), TX(17880), Value(0.004)}; invoke(t296728, NM(117), SITE(201288), t296729, uint32_t(3)); }); });
{ double n3_121254 = 0.0;
for (; (n3_121254 < 9.0); (n3_121254 = (n3_121254 + 1.0))) {
{
double a2_121255 = (num(({ const Value t296731[] = {Value(i_121253), Value(n3_121254)}; call(G.hash_268, undefined, t296731, uint32_t(2)); })) * num(w_121250)); Value b_121256 = ({ Value t296733 = add(add(y_121252, Value((i_121253 * 0.19))), Value(0.02)); add(t296733, Value((0.15 * num(({ const Value t296732[] = {Value(i_121253), Value(n3_121254), Value(2.0)}; call(G.hash_268, undefined, t296732, uint32_t(3)); }))))); });
(void)({ const Value t296734 = p_121249; ({ const Value t296735[] = {listed({listed({Value(a2_121255), b_121256}), listed({Value(((a2_121255 + 0.1) + (0.2 * num(({ const Value t296736[] = {Value(i_121253), Value(n3_121254), Value(3.0)}; call(G.hash_268, undefined, t296736, uint32_t(3)); }))))), add(b_121256, Value(0.004))})}), TX(17881), Value(0.0025)}; invoke(t296734, NM(117), SITE(201289), t296735, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 188661
Value w22664(const Call& c) { Globals& G = *now_; (void)c;   const double w_121273 = num(c.fn->held_()[0]); const Value k_121271 = c.fn->held_()[1];  Value p2_121283 = c[0]; 
double W9_121284 = (w_121273 / num(k_121271));
{ double i_121285 = 0.0;
for (; (i_121285 < 15.0); (i_121285 = (i_121285 + 1.0))) {
{
double a2_121286 = (0.3 + ((W9_121284 - 0.6) * num(({ const Value t296802[] = {Value(i_121285), Value(2.0)}; call(G.hash_268, undefined, t296802, uint32_t(2)); })))); double l_121287 = (0.25 + (0.7 * num(({ const Value t296803[] = {Value(i_121285), Value(3.0)}; call(G.hash_268, undefined, t296803, uint32_t(2)); }))));
(void)({ const Value t296804 = p2_121283; ({ const Value t296805[] = {listed({listed({Value(a2_121286), Value(0.05)}), listed({Value((a2_121286 + (0.16 * (num(({ const Value t296806[] = {Value(i_121285), Value(4.0)}; call(G.hash_268, undefined, t296806, uint32_t(2)); })) - 0.5)))), Value(l_121287)})}), (truthy(Jmod(i_121285, 2.0)) ? TX(17891) : TX(17892)), Value(0.025)}; invoke(t296804, NM(117), SITE(201326), t296805, uint32_t(3)); }); });
}
} }
(void)({ const Value t296807 = p2_121283; ({ const Value t296808[] = {Value(0.0), Value(0.02), Value(W9_121284), Value(0.02), TX(17893), Value(0.0)}; invoke(t296807, NM(61), SITE(201327), t296808, uint32_t(6)); }); });
return undefined;
}
// function 188806
Value w22678(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121333 = truthy(c.fn->held_()[0]); const double hit3_121335 = num(c.fn->held_()[1]); const Value on14_121334 = c.fn->held_()[2];  Value p3_121338 = c[0]; 
(void)({ const Value t296983 = p3_121338; ({ const Value t296984[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17922), G.INK21_6567, Value(0.01)}; invoke(t296983, NM(61), SITE(201390), t296984, uint32_t(7)); }); });
(void)({ const Value t296985 = p3_121338; ({ const Value t296986[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17884), Value(0.0)}; invoke(t296985, NM(61), SITE(201391), t296986, uint32_t(6)); }); });
(void)({ const Value t296987 = p3_121338; ({ const Value t296988[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_121333 ? TX(17923) : TX(17915)), Value(0.0)}; invoke(t296987, NM(171), SITE(201392), t296988, uint32_t(5)); }); });
(void)({ const Value t296989 = p3_121338; ({ const Value t296990[] = {Value(0.0), Value((hit3_121335 * (-0.008))), Value(function(w22679, "", 1, {Value(dead2_121333), on14_121334}, 2))}; invoke(t296989, NM(638), SITE(201393), t296990, uint32_t(3)); }); });
return undefined;
}
// function 189606
Value w22816(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121676 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121677 = c[0]; 
return ({ const Value t297961[] = {p3_121677, Value((0.18 + (0.034 * num(i_121676->v))))}; call(G.spanner_2463, undefined, t297961, uint32_t(2)); });
}
// back 189626
Value w22819(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_121682 = truthy(c.fn->held_()[0]);  Value p_121689 = c[0]; Value w_121690 = c[1]; Value h4_121691 = c[2]; 
(void)({ const Value t297977 = p_121689; ({ const Value t297978[] = {Value((-0.1)), Value((-0.1)), add(w_121690, Value(0.2)), add(h4_121691, Value(0.2)), TX(18054), Value(0.0)}; invoke(t297977, NM(61), SITE(201773), t297978, uint32_t(6)); }); });
{ double a2_121692 = 0.0; double n3_121693 = 0.0;
for (; less(Value(a2_121692), w_121690, 0); (n3_121693 = (n3_121693 + 1.0))) {
{
double b_121694 = (0.15 + (num(({ const Value t297980[] = {Value(n3_121693), Value(1.0)}; call(G.hash_268, undefined, t297980, uint32_t(2)); })) * 0.06));
(void)({ const Value t297981 = p_121689; ({ const Value t297982[] = {Value(a2_121692), Value(0.0), Value((b_121694 - 0.008)), h4_121691, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t297983[] = {Value(n3_121693), Value(2.0)}; call(G.hash_268, undefined, t297983, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t297984[] = {Value(n3_121693), Value(2.0)}; call(G.hash_268, undefined, t297984, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t297985[] = {Value(n3_121693), Value(2.0)}; call(G.hash_268, undefined, t297985, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t297981, NM(61), SITE(201774), t297982, uint32_t(6)); }); });
(void)(a2_121692 = (a2_121692 + b_121694));
}
} }
(void)({ const Value t297986 = p_121689; ({ const Value t297987[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_121691, TX(4320), Value(0.0)}; invoke(t297986, NM(61), SITE(201775), t297987, uint32_t(6)); }); });
for (Walk t297988(listed({Value(0.5), Value(1.5)})); t297988.next();) { Value y_121695 = t297988.now();
(void)({ const Value t297989 = p_121689; ({ const Value t297990[] = {Value((-0.1)), y_121695, add(w_121690, Value(0.2)), Value(0.08), TX(18055), Value(0.0)}; invoke(t297989, NM(61), SITE(201776), t297990, uint32_t(6)); }); });
}
if (T6_121682) {
{
(void)({ const Value t297991 = p_121689; ({ const Value t297992[] = {Value(0.25), Value(0.0), Value(1.5), h4_121691, TX(18056), G.INK21_6567}; invoke(t297991, NM(61), SITE(201777), t297992, uint32_t(6)); }); });
(void)({ const Value t297993 = p_121689; ({ const Value t297994[] = {Value(0.25), Value(0.7), Value(1.5), h4_121691, TX(18057), Value(0.0)}; invoke(t297993, NM(61), SITE(201778), t297994, uint32_t(6)); }); });
(void)({ const Value t297995 = p_121689; ({ const Value t297996[] = {Value(0.2), Value(0.0), Value(0.1), h4_121691, TX(12119)}; invoke(t297995, NM(61), SITE(201779), t297996, uint32_t(5)); }); });
(void)({ const Value t297997 = p_121689; ({ const Value t297998[] = {Value(1.72), Value(0.0), Value(0.1), h4_121691, TX(12119)}; invoke(t297997, NM(61), SITE(201780), t297998, uint32_t(5)); }); });
{ double i_121696 = 0.0;
for (; (i_121696 < 26.0); (i_121696 = (i_121696 + 1.0))) {
(void)({ const Value t298000 = p_121689; ({ const Value t298001[] = {listed({listed({Value((0.3 + (num(({ const Value t298002[] = {Value(i_121696), Value(3.0)}; call(G.hash_268, undefined, t298002, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t298003[] = {Value(i_121696), Value(3.0)}; call(G.hash_268, undefined, t298003, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t298004[] = {Value(i_121696), Value(4.0)}; call(G.hash_268, undefined, t298004, uint32_t(2)); })))))})}), TX(17142), Value(0.012)}; invoke(t298000, NM(117), SITE(201781), t298001, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t298005 = p_121689; ({ const Value t298006[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12119)}; invoke(t298005, NM(61), SITE(201782), t298006, uint32_t(5)); }); });
{ double i_121697 = 0.0;
for (; (i_121697 < 6.0); (i_121697 = (i_121697 + 1.0))) {
{
(void)({ const Value t298008 = p_121689; ({ const Value t298009[] = {Value((4.76 + (i_121697 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4646), G.INK21_6567, Value(0.01)}; invoke(t298008, NM(61), SITE(201783), t298009, uint32_t(7)); }); });
(void)({ const Value t298010 = p_121689; ({ const Value t298011[] = {Value((4.8 + (i_121697 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17151), Value(0.0)}; invoke(t298010, NM(61), SITE(201784), t298011, uint32_t(6)); }); });
}
} }
(void)({ const Value t298012[] = {p_121689, w_121690, TX(18058), Value(0.06)}; call(G.tarmac2_6588, undefined, t298012, uint32_t(4)); });
return undefined;
}
// function 189663
Value w22822(const Call& c) { (void)c;     Value p3_121704 = c[0]; 
return f6353(p3_121704, undefined);
}
// function 189807
Value w22850(const Call& c) { (void)c;     Value q2_121763 = c[0]; 
return element(q2_121763, 1.0);
}
// hall 190840
Value w22996(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299378[] = {Value(0.0)}; call(G.HALL4_6657, undefined, t299378, uint32_t(1)); });
}
// village 191027
Value w23029(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18342), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18343), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18344), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w23030, "back", 3, {}, 2)), Value(function(w23031, "live", 3, {}, 2))});
}
// dawn 191184
Value w23054(const Call& c) { (void)c;      
return f6798(0.0);
}
// inspect 191187
Value w23057(const Call& c) { (void)c;     Value q2_122374 = c[0]; 
return made(SHAPE(3153), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4714), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4714), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18379), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w23058, "back", 3, {q2_122374}, 2)), Value(function(w23059, "live", 3, {}, 2))});
}
// function 191502
Value w23099(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_122512 = c.fn->held_()[0];  Value p2_122513 = c[0]; 
(void)({ const Value t300219 = p2_122513; ({ const Value t300220[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18166), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t300219, NM(61), SITE(202862), t300220, uint32_t(8)); }); });
(void)({ const Value t300221[] = {p2_122513}; call(f3_122512, undefined, t300221, uint32_t(1)); });
return undefined;
}
// at19 192425
Value w23294(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123125 = c.fn->held_()[0];  Value f3_123127 = c[0]; 
return ({ const Value t301706 = p_123125; ({ const Value t301707[] = {Value(0.0), get(self, NM(368), SITE(203662)), f3_123127}; invoke(t301706, NM(81), SITE(203663), t301707, uint32_t(3)); }); });
}
// heard 192553
Value w23307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123161 = c[0]; 
Value h4_123162 = get(self, NM(140), SITE(203830));
(void)({ Value t301862; t301862 = ({ const Value t301863 = get(get(self, NM(3876), SITE(203831)), NM(2398), SITE(203832)); if (t301863.none()) goto L301861; ({ const Value t301864[] = {q2_123161}; invoke(t301863, NM(159), SITE(203833), t301864, uint32_t(1)); }); }); L301861: t301862; });
return glue({TX(18651), ({ const Value t301865[] = {get(q2_123161, NM(2237), SITE(203834))}; call(h4_123162, undefined, t301865, uint32_t(1)); }), TX(2965), ({ const Value t301868 = ({ const Value t301866 = get(q2_123161, NM(210), SITE(203835)); ({ const Value t301867[] = {Value(function(w23308, "", 1, {h4_123162}, 2))}; invoke(t301866, NM(16), SITE(203836), t301867, uint32_t(1)); }); }); ({ const Value t301869[] = {TX(2)}; invoke(t301868, NM(17), SITE(203837), t301869, uint32_t(1)); }); }), TX(2849)});
}
// back 193007
Value w23391(const Call& c) { Globals& G = *now_; (void)c;     Value p_123457 = c[0]; Value w_123458 = c[1]; Value h4_123459 = c[2]; Value o_123460 = c[3]; 
if (equal(get(o_123460, NM(633), SITE(204528)), Value(6.0))) {
{
{ double i_123461 = 0.0;
for (; (i_123461 < 15.0); (i_123461 = (i_123461 + 1.0))) {
{
double a2_123462 = (({ double t302668 = (i_123461 / 15.0); (t302668 * num(add(w_123458, Value(0.6)))); }) - 0.3); double b_123463 = (1.0 + (1.9 * num(({ const Value t302669[] = {Value(51.0), Value(i_123461)}; call(G.hash_268, undefined, t302669, uint32_t(2)); })))); double q2_123464 = (0.5 + (0.3 * num(({ const Value t302670[] = {Value(52.0), Value(i_123461)}; call(G.hash_268, undefined, t302670, uint32_t(2)); }))));
(void)({ const Value t302671 = p_123457; ({ const Value t302672[] = {Value(a2_123462), Value(0.5), Value(q2_123464), Value(b_123463), (truthy(Jmod(i_123461, 2.0)) ? TX(18812) : TX(18813)), Value(0.0)}; invoke(t302671, NM(61), SITE(204529), t302672, uint32_t(6)); }); });
{ double y_123465 = 0.7;
for (; (y_123465 < (b_123463 + 0.35)); (void)(y_123465 = (y_123465 + 0.16))) {
{ double x_123466 = 0.07;
for (; (x_123466 < (q2_123464 - 0.1)); (void)(x_123466 = (x_123466 + 0.13))) {
if (less(({ const Value t302675[] = {Value(i_123461), Value(double(i32((x_123466 * 99.0)) | i32(0.0))), Value(double(i32((y_123465 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302675, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t302676 = p_123457; ({ const Value t302677[] = {Value((a2_123462 + x_123466)), Value(y_123465), Value(0.07), Value(0.07), (less(({ const Value t302678[] = {Value(i_123461), Value(double(i32((y_123465 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302678, uint32_t(2)); }), Value(0.3), 1) ? TX(18761) : TX(18814)), Value(0.0)}; invoke(t302676, NM(61), SITE(204530), t302677, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t302679[] = {p_123457, Value((-0.1)), w_123458, Value(0.2)}; call(G.rail3_6717, undefined, t302679, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t302680[] = {p_123457, w_123458, Value(1.0), Value(1.3), TX(18815), Value(53.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302680, uint32_t(7)); });
(void)({ const Value t302681[] = {p_123457, w_123458, Value(0.7), Value(1.1), TX(18816), Value(54.0), Value(7.0)}; call(G.ridge8_6735, undefined, t302681, uint32_t(7)); });
(void)({ const Value t302682[] = {p_123457, w_123458, Value(0.5), Value(0.7), (equal(get(o_123460, NM(1468), SITE(204531)), Value(3.0)) ? TX(18817) : TX(18818)), Value(55.0), Value(9.0)}; call(G.ridge8_6735, undefined, t302682, uint32_t(7)); });
{ double i_123467 = 0.0;
for (; (i_123467 < 8.0); (i_123467 = (i_123467 + 1.0))) {
(void)({ const Value t302684[] = {p_123457, Value(({ double t302685 = (num(w_123458) * 0.5); (t302685 + (i_123467 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t302686[] = {Value(56.0), Value(i_123467)}; call(G.hash_268, undefined, t302686, uint32_t(2)); }))))), TX(18819)}; call(G.spruce_6739, undefined, t302684, uint32_t(5)); });
} }
if (equal(get(o_123460, NM(1468), SITE(204532)), Value(3.0))) {
(void)({ const Value t302687[] = {p_123457, Value((num(w_123458) * 0.46)), w_123458, Value(0.5), listed({TX(4997), TX(18820), TX(16998)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6738, undefined, t302687, uint32_t(8)); });
}
(void)({ const Value t302688 = p_123457; ({ const Value t302689[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4308), TX(18821), Value(0.012)}; invoke(t302688, NM(61), SITE(204533), t302689, uint32_t(7)); }); });
{ double i_123468 = 0.0;
for (; (i_123468 < 6.0); (i_123468 = (i_123468 + 1.0))) {
(void)({ const Value t302691 = p_123457; ({ const Value t302692[] = {Value((0.56 + (i_123468 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18822), TX(18823), Value(0.016)}; invoke(t302691, NM(61), SITE(204534), t302692, uint32_t(7)); }); });
} }
(void)({ const Value t302693 = p_123457; ({ const Value t302694[] = {TX(18824), TX(18825), TX(18826), Value(0.014)}; invoke(t302693, NM(473), SITE(204535), t302694, uint32_t(4)); }); });
(void)({ const Value t302695 = p_123457; ({ const Value t302696[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5932), Value(0.0)}; invoke(t302695, NM(61), SITE(204536), t302696, uint32_t(6)); }); });
return undefined;
}
// europe 193029
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value p_123469 = c[0]; 
(void)({ const Value t302697 = p_123469; ({ const Value t302698[] = {TX(18827), TX(18828), G.INK23_6705, Value(0.006)}; invoke(t302697, NM(473), SITE(204537), t302698, uint32_t(4)); }); });
(void)({ const Value t302699 = p_123469; ({ const Value t302700[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18829), Value(0.0)}; invoke(t302699, NM(61), SITE(204538), t302700, uint32_t(6)); }); });
return undefined;
}
// function 193122
Value w23417(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value w_123547 = c.fn->held_()[1]; const Value z_123545 = c.fn->held_()[2]; const Value h4_123548 = c.fn->held_()[3];  Value p2_123549 = c[0]; 
return ({ const Value t302855 = ({ Value t302854 = G.LAND3_6743; element(t302854, get(q2_123542, NM(104), SITE(204598))); }); ({ const Value t302856[] = {p2_123549, Value((num(w_123547) / num(z_123545))), h4_123548, q2_123542}; invoke(t302855, NM(158), SITE(204599), t302856, uint32_t(4)); }); });
}
// wheel6 193308
Value f23459(Value a2_123661, double r4_123662, Value c2_123663, Value p_123653, double s2_123655) { Globals& G = *now_; if (missing(c2_123663)) c2_123663 = TX(4471); 
(void)({ const Value t303072 = p_123653; ({ const Value t303073[] = {a2_123661, Value(r4_123662), Value(r4_123662), TX(18856), G.INK23_6705, Value(0.012)}; invoke(t303072, NM(171), SITE(204690), t303073, uint32_t(6)); }); });
(void)({ const Value t303074 = p_123653; ({ const Value t303075[] = {a2_123661, Value(r4_123662), Value((r4_123662 * 0.55)), c2_123663, Value(0.0)}; invoke(t303074, NM(171), SITE(204691), t303075, uint32_t(5)); }); });
{ double i_123664 = 0.0;
for (; (i_123664 < 5.0); (i_123664 = (i_123664 + 1.0))) {
(void)({ const Value t303077 = p_123653; ({ const Value t303078[] = {listed({listed({a2_123661, Value(r4_123662)}), listed({add(a2_123661, Value(((num(({ const Value t303079[] = {Value(((({ double t303080 = i_123664; (t303080 * num(G.TAU89_6704)); }) / 5.0) - (s2_123655 / r4_123662)))}; call(G.cos12_6709, undefined, t303079, uint32_t(1)); })) * r4_123662) * 0.5))), Value((r4_123662 + ((num(({ const Value t303081[] = {Value(((({ double t303082 = i_123664; (t303082 * num(G.TAU89_6704)); }) / 5.0) - (s2_123655 / r4_123662)))}; call(G.sin13_6708, undefined, t303081, uint32_t(1)); })) * r4_123662) * 0.5)))})}), TX(18825), Value((r4_123662 * 0.1))}; invoke(t303077, NM(117), SITE(204692), t303078, uint32_t(3)); }); });
} }
return undefined;
}
// function 193464
Value w23480(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123717 = c[0]; 
return ({ const Value t303248[] = {p2_123717, Value(2.0)}; call(G.lying_2438, undefined, t303248, uint32_t(2)); });
}
// perGal 193538
Value w23503(const Call& c) { Globals& G = *now_; (void)c;     Value t_123767 = c[0]; 
return (equal(element(get(get(G.U_21, NM(779), SITE(204861)), NM(2551), SITE(204862)), 1.0), TX(18892)) ? ({ const Value t303359 = t_123767; ({ const Value t303360[] = {regex(TX(18891), "g"), Value(function(w23504, "", 2, {}, 2))}; invoke(t303359, NM(1662), SITE(204860), t303360, uint32_t(2)); }); }) : t_123767);
}
// function 193614
Value w23515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123782 = c[0]; 
(void)({ const Value t303452 = ({ const Value t303450 = self; ({ const Value t303451[] = {id_123782}; invoke(t303450, NM(4040), SITE(204934), t303451, uint32_t(1)); }); }); set(self, NM(103), t303452, SITE(204935)); t303452; });
(void)({ const Value t303453 = self; invoke(t303453, NM(35), SITE(204936), nullptr, uint32_t(0)); });
(void)({ const Value t303454 = self; ({ const Value t303455[] = {TX(3167)}; invoke(t303454, NM(4494), SITE(204937), t303455, uint32_t(1)); }); });
return undefined;
}
// play 193787
Value w23541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123823 = ({ Value t303668; t303668 = ({ const Value t303669 = get(self, NM(113), SITE(205163)); if (t303669.none()) goto L303667; invoke(t303669, NM(224), SITE(205164), nullptr, uint32_t(0)); }); L303667: t303668; });
if (!truthy(({ Value t303671; t303671 = ({ const Value t303672 = get(self, NM(113), SITE(205165)); if (t303672.none()) goto L303670; lengthOf(t303672, SITE(205166)); }); L303670: t303671; }))) {
(void)({ const Value t303673 = null; set(self, NM(113), t303673, SITE(205167)); t303673; });
}
if (truthy(({ const Value t303674 = f3_123823; !truthy(t303674) ? t303674 : Value(!truthy(get(get(self, NM(547), SITE(205168)), NM(1167), SITE(205169)))); }))) {
(void)({ const Value t303675 = get(self, NM(744), SITE(205170)); ({ const Value t303676[] = {f3_123823, Value(function(w23542, "", 0, {self}, 2))}; invoke(t303675, NM(137), SITE(205171), t303676, uint32_t(2)); }); });
}
return undefined;
}
// function 194367
Value w23727(const Call& c) { (void)c;     const Value t305166 = listOf(c[0]); Value w_124223 = element(t305166, 0.0); 
return w_124223;
}
// function 196338
Value w23955(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124489 = c[0]; 
return (truthy(G.hello_7031) ? ({ const Value t306562 = G.hello_7031; ({ const Value t306563[] = {side8_124489}; invoke(t306562, NM(2625), SITE(208108), t306563, uint32_t(1)); }); }) : ({ const Value t306564 = G.tour_7129; ({ const Value t306565[] = {side8_124489}; invoke(t306564, NM(2625), SITE(208109), t306565, uint32_t(1)); }); }));
}
// onScreen 196517
Value w24044(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307081 = ({ const Value t307071[] = {TX(19606), TX(19607), G.MUCH_7007, get(get(G.S43_6810, NM(233), SITE(208545)), NM(4530), SITE(208546)), ({ Value t307078 = add(({ Value t307072 = G.MUCHLINE_7082; element(t307072, get(get(G.S43_6810, NM(233), SITE(208547)), NM(4530), SITE(208548))); }), TX(19608)); add(t307078, (truthy(get(G.pad2_7200, NM(220), SITE(208553))) ? glue({TX(19609), ({ const Value t307077 = ({ const Value t307076 = ({ const Value t307073 = G.pad2_7200; ({ const Value t307074[] = {element(({ const Value t307075[] = {get(get(G.pad2_7200, NM(16), SITE(208549)), NM(474), SITE(208550))}; call(G.codes_5630, undefined, t307075, uint32_t(1)); }), 0.0)}; invoke(t307073, NM(91), SITE(208551), t307074, uint32_t(1)); }); }); invoke(t307076, NM(2208), SITE(208552), nullptr, uint32_t(0)); }); truthy(t307077) ? t307077 : TX(19610); }), TX(2884)}) : TX(2))); })}; call(G.ask_7059, undefined, t307071, uint32_t(5)); }); add(t307081, ({ const Value t307079[] = {TX(19611), TX(19612), G.MUCH_7007, get(get(G.S43_6810, NM(233), SITE(208554)), NM(4529), SITE(208555)), add(({ Value t307080 = G.MUCHLINE_7082; element(t307080, get(get(G.S43_6810, NM(233), SITE(208556)), NM(4529), SITE(208557))); }), TX(19613))}; call(G.ask_7059, undefined, t307079, uint32_t(5)); })); });
}
// function 196649
Value w24082(const Call& c) { Globals& G = *now_; (void)c;     Value k_124692 = c[0]; 
return ({ const Value t307314 = ({ const Value t307311 = G.SKYSET_7105; ({ const Value t307312[] = {k_124692}; invoke(t307311, NM(443), SITE(208716), t307312, uint32_t(1)); }); }); truthy(t307314) ? t307314 : Value(({ Value t307313 = element(get(G.tour_7129, NM(76), SITE(208717)), k_124692); equal(t307313, element(G.TOUR_5588, k_124692)); })); });
}
// controls 196652
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307371 = ({ const Value t307365 = ({ const Value t307363 = global(NM(50), SITE(208783)); ({ const Value t307364[] = {G.CONTROLS_6808}; invoke(t307363, NM(112), SITE(208784), t307364, uint32_t(1)); }); }); ({ const Value t307366[] = {Value(function(w24098, "", 1, {}, 2))}; invoke(t307365, NM(529), SITE(208785), t307366, uint32_t(1)); }); }); !truthy(t307371) ? t307371 : Value(!truthy(lengthOf(({ const Value t307367 = global(NM(50), SITE(208786)); ({ const Value t307368[] = {({ const Value t307369 = G.store4_5170; ({ const Value t307370[] = {TX(31), Value(object())}; invoke(t307369, NM(75), SITE(208787), t307370, uint32_t(2)); }); })}; invoke(t307367, NM(112), SITE(208788), t307368, uint32_t(1)); }); }), SITE(208789)))); });
}
// afterHeat 197535
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value x_124830 = c[0]; 
Value q2_124831 = ({ Value t308038; t308038 = ({ const Value t308039 = get(G.tour_7129, NM(2540), SITE(209378)); if (t308039.none()) goto L308037; get(t308039, NM(2602), SITE(209379)); }); L308037: t308038; });
if (!truthy(q2_124831)) {
return undefined;
}
if (equal(x_124830, TX(19777))) {
return (truthy(({ const Value t308043 = get(G.evening2_7047, NM(736), SITE(209382)); !truthy(t308043) ? t308043 : get(get(G.evening2_7047, NM(670), SITE(209383)), NM(220), SITE(209384)); })) ? ({ const Value t308040 = get(G.evening2_7047, NM(670), SITE(209380)); ({ const Value t308041[] = {Value(true)}; invoke(t308040, NM(2537), SITE(209381), t308041, uint32_t(1)); }); }) : ({ const Value t308042[] = {q2_124831}; call(G.startHeat_8539, undefined, t308042, uint32_t(1)); }));
}
if (equal(x_124830, TX(19778))) {
{
Value c2_124832 = ({ const Value t308044[] = {get(q2_124831, NM(1831), SITE(209385))}; call(G.nextCourse_7160, undefined, t308044, uint32_t(1)); });
(void)({ Value t308048 = G.pick6_7139; ({ const Value t308047 = ({ const Value t308045 = G.LANDS2_4153; ({ const Value t308046[] = {Value(function(w24218, "", 1, {c2_124832}, 2))}; invoke(t308045, NM(686), SITE(209386), t308046, uint32_t(1)); }); }); set(t308048, NM(104), t308047, SITE(209387)); t308047; }); });
(void)({ Value t308050 = get(G.pick6_7139, NM(1831), SITE(209389)); Value t308051 = get(G.pick6_7139, NM(104), SITE(209390)); ({ const Value t308049 = get(c2_124832, NM(80), SITE(209388)); put(t308050, t308051, t308049); t308049; }); });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return ({ const Value t308052[] = {({ Obj* t308053 = object(2); copyInto(t308053, q2_124831); t308053->put(NM(1831), get(c2_124832, NM(80), SITE(209391))); Value{t308053}; })}; call(G.startHeat_8539, undefined, t308052, uint32_t(1)); });
}
}
(void)f6891();
(void)({ const Value t308054 = TX(3356); set(G.pick6_7139, NM(603), t308054, SITE(209392)); t308054; });
(void)f6869(TX(3027), undefined);
return undefined;
}
// sheet 198959
Value w24361(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_7036;
}
// evening 198981
Value w24371(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_7047;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)w72, "loads.js:46 function"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)w426, "germanykit.js:11 box"},
{(const void*)f554, "alpsview.js:121 form2"},
{(const void*)w668, "road.js:143 function"},
{(const void*)w849, "townfolk.js:77 function"},
{(const void*)f866, "shadows.js:44 carLies"},
{(const void*)f915, "roadyard.js:27 gravel"},
{(const void*)w1104, "fauna.js:182 function"},
{(const void*)f1151, "wildkin.js:48 put7"},
{(const void*)w1183, "nature.js:22 function"},
{(const void*)f1207, "stationroom.js:83 put7"},
{(const void*)g1353, "stationlocal.js:57 function"}, {(const void*)w1353, "stationlocal.js:57 function"},
{(const void*)w1356, "stationlocal.js:58 function"},
{(const void*)g1370, "stationlocal.js:65 function"}, {(const void*)w1370, "stationlocal.js:65 function"},
{(const void*)w1436, "stationlocal.js:110 function"},
{(const void*)g1456, "stationlocal.js:124 function"}, {(const void*)w1456, "stationlocal.js:124 function"},
{(const void*)w1553, "stationwild.js:17 function"},
{(const void*)g1580, "stationwild.js:29 function"}, {(const void*)w1580, "stationwild.js:29 function"},
{(const void*)g1653, "stationwild.js:57 function"}, {(const void*)w1653, "stationwild.js:57 function"},
{(const void*)w1725, "stationrest.js:58 function"},
{(const void*)g1799, "stationmoonrest.js:38 function"}, {(const void*)w1799, "stationmoonrest.js:38 function"},
{(const void*)g1803, "stationmoonrest.js:40 function"}, {(const void*)w1803, "stationmoonrest.js:40 function"},
{(const void*)g1819, "stationplays.js:23 sniff"}, {(const void*)w1819, "stationplays.js:23 sniff"},
{(const void*)w1851, "stationmoon.js:17 function"},
{(const void*)w1925, "stationway.js:51 ahead"},
{(const void*)w1933, "stationlife.js:234 function"},
{(const void*)w1962, "africabeasts.js:109 function"},
{(const void*)f2046, "weatherview.js:14 soft3"}, {(const void*)w2046, "weatherview.js:14 soft3"},
{(const void*)f2110, "roadcut.js:48 lay5"},
{(const void*)f2115, "groundwork.js:11 low9"},
{(const void*)f2193, "roadpaint.js:75 filled3"},
{(const void*)f2262, "light.js:166 finely"},
{(const void*)f2266, "lightview.js:9 mist"},
{(const void*)f2317, "roadview.js:392 h5"}, {(const void*)w2317, "roadview.js:392 h5"},
{(const void*)f2443, "roadview.js:608 sag"},
{(const void*)w2640, "roadview.js:308 function"},
{(const void*)w2663, "roadview.js:329 little"},
{(const void*)f2666, "roadview.js:330 standing5"},
{(const void*)w2705, "roadview.js:842 function"},
{(const void*)f2744, "alpsvillage.js:33 piste"}, {(const void*)w2744, "alpsvillage.js:33 piste"},
{(const void*)w2890, "nevadaland.js:128 function"},
{(const void*)w2970, "nevadacity.js:154 function"},
{(const void*)f2993, "africahouses.js:24 win3"},
{(const void*)f3045, "africaview.js:126 at19"},
{(const void*)w3047, "africaview.js:133 function"},
{(const void*)w3103, "asiaview.js:104 function"},
{(const void*)f3122, "asiaview.js:154 strip6"},
{(const void*)w3262, "africaplaces.js:99 function"},
{(const void*)f3571, "mooncity.js:185 y"},
{(const void*)f3638, "moonsky.js:26 cometAt"},
{(const void*)f3641, "moonsky.js:35 lightOn"},
{(const void*)f3685, "moonlockview.js:107 folk2"},
{(const void*)f3775, "japankit.js:140 paddies2"},
{(const void*)w3779, "japankit.js:143 function"},
{(const void*)w3859, "japantokyo.js:135 function"},
{(const void*)f3862, "japantokyo.js:138 office_"}, {(const void*)w3862, "japantokyo.js:138 office_"},
{(const void*)f3984, "japansights.js:64 school2"}, {(const void*)w3984, "japansights.js:64 school2"},
{(const void*)w4250, "gorge.js:73 function"},
{(const void*)w4314, "sown.js:49 function"},
{(const void*)f4403, "borewall.js:27 mid0"},
{(const void*)w4534, "canyon.js:30 function"},
{(const void*)w4542, "stakes.js:13 function"},
{(const void*)f4572, "form3.js:15 shape9"},
{(const void*)w4635, "form3.js:146 function"},
{(const void*)f4881, "meet.js:109 clocks"}, {(const void*)w4881, "meet.js:109 clocks"},
{(const void*)f4888, "meet.js:118 helper"}, {(const void*)w4888, "meet.js:118 helper"},
{(const void*)f4910, "gate.js:28 line10"},
{(const void*)f5036, "skin.js:26 at19"},
{(const void*)w5050, "skin.js:39 function"},
{(const void*)f5136, "solid.js:70 pipe6"},
{(const void*)w5142, "solid.js:73 f3"},
{(const void*)w5175, "solid.js:82 function"},
{(const void*)f5330, "rear.js:52 bore"},
{(const void*)f5332, "rear.js:53 band7"},
{(const void*)w5585, "builder.js:113 function"},
{(const void*)f5686, "story.js:572 bark2"}, {(const void*)w5686, "story.js:572 bark2"},
{(const void*)w5770, "career.js:78 function"},
{(const void*)f5787, "career.js:285 entrants"},
{(const void*)w5893, "career.js:723 function"},
{(const void*)w5939, "career.js:851 function"},
{(const void*)w6050, "shoprudy.js:33 function"},
{(const void*)w6056, "shoprudy.js:35 function"},
{(const void*)w6059, "shoprudy.js:36 function"},
{(const void*)w6069, "shoprudy.js:39 function"},
{(const void*)w6092, "shopcar.js:48 function"},
{(const void*)f6348, "shopshed.js:11 X"},
{(const void*)w6360, "shopshed.js:119 shedV10"},
{(const void*)w6422, "shopshed.js:199 at"},
{(const void*)w6524, "shopshed.js:296 fx"},
{(const void*)w6638, "shopacts.js:147 function"},
{(const void*)w6713, "shopdeal.js:113 function"},
{(const void*)f6860, "main.js:343 tailed"},
{(const void*)w6918, "main.js:798 function"},
{(const void*)w6955, "units.js:18 v"},
{(const void*)w7050, "draw.js:220 function"},
{(const void*)f7098, "draw.js:269 pour"},
{(const void*)w7153, "draw.js:378 constructor"},
{(const void*)w7188, "dials2.js:57 live"},
{(const void*)w7256, "dials2.js:244 max"},
{(const void*)w7312, "dials2.js:377 function"},
{(const void*)w7315, "dials2.js:386 function"},
{(const void*)w7349, "dials2.js:470 live"},
{(const void*)f7381, "dials.js:68 has10"},
{(const void*)w7391, "dials.js:83 path"},
{(const void*)w7481, "dials.js:237 live"},
{(const void*)w7537, "dials.js:375 rowOf"},
{(const void*)w7678, "clocks.js:17 v"},
{(const void*)w7807, "report.js:7 function"},
{(const void*)w7824, "report.js:20 function"},
{(const void*)w7843, "report.js:45 send"},
{(const void*)w7945, "shelter.js:16 within"},
{(const void*)w8020, "loads.js:34 function"},
{(const void*)w8048, "threewheel.js:25 shade"},
{(const void*)w8190, "traffic.js:250 nose"},
{(const void*)w8230, "traffic.js:295 nose"},
{(const void*)w8244, "traffic.js:341 sheets"},
{(const void*)w8283, "traffic.js:415 back"},
{(const void*)w8330, "traffic.js:489 slim2"},
{(const void*)w8350, "traffic.js:516 lid"},
{(const void*)w8397, "traffic.js:609 back"},
{(const void*)w8410, "traffic.js:629 function"},
{(const void*)w8418, "traffic.js:641 back"},
{(const void*)w8432, "traffic.js:655 back"},
{(const void*)w8451, "traffic.js:670 function"},
{(const void*)w8476, "eight.js:95 draw"},
{(const void*)w8593, "dusk.js:17 seatOf"},
{(const void*)w8614, "dusk.js:32 function"},
{(const void*)w8677, "carart.js:1494 function"},
{(const void*)w8694, "carart.js:1502 function"},
{(const void*)w8698, "carart.js:1505 function"},
{(const void*)w8699, "carart.js:1505 function"},
{(const void*)w8735, "young.js:52 rear"},
{(const void*)w8755, "young.js:317 bonnet"},
{(const void*)w8798, "young.js:659 dash"},
{(const void*)w8863, "street.js:48 vent3"},
{(const void*)w8894, "street.js:318 function"},
{(const void*)w8899, "street.js:367 draw"},
{(const void*)w8996, "icons.js:703 bonnet"},
{(const void*)w9385, "built.js:32 clear"},
{(const void*)w9409, "germanykit.js:44 kids"},
{(const void*)w9530, "germanchurches.js:9 apse"},
{(const void*)w9566, "germanydom.js:20 function"},
{(const void*)w9590, "germanydom.js:58 r"},
{(const void*)w9649, "pumproofs.js:18 familyOf"},
{(const void*)w9748, "trains.js:6 n"},
{(const void*)w9875, "alpsview.js:172 camp"},
{(const void*)w9882, "germanysights.js:6 function"},
{(const void*)w9884, "germanysights.js:9 hull3"},
{(const void*)w9975, "germanyland.js:17 sandstone"},
{(const void*)w10006, "germanyland.js:59 quay"},
{(const void*)w10011, "germanyland.js:65 has"},
{(const void*)w10033, "germanyland.js:145 chemistAt"},
{(const void*)w10103, "germanylittles.js:52 hopharvest"},
{(const void*)w10104, "germanylittles.js:54 hayracks"},
{(const void*)w10121, "germanylittles.js:85 busker"},
{(const void*)w10205, "groves.js:30 outlook"},
{(const void*)w10210, "roadside.js:17 paved"},
{(const void*)w10239, "roadside.js:77 function"},
{(const void*)w10302, "townside.js:28 function"},
{(const void*)w10318, "townside.js:39 function"},
{(const void*)w10341, "townside.js:76 edge8"},
{(const void*)f10348, "townside.js:85 zf"},
{(const void*)w10391, "roadfine.js:40 function"},
{(const void*)w10399, "roadfine.js:47 tuk"},
{(const void*)w10466, "roadhorn.js:56 function"},
{(const void*)w10564, "roadyard.js:86 function"},
{(const void*)w10571, "roadclose.js:13 lane"},
{(const void*)w10743, "roadpast.js:9 heavy"},
{(const void*)w10780, "traffic.js:22 usual"},
{(const void*)w10801, "traffic.js:64 lean"},
{(const void*)w10807, "traffic.js:79 spell"},
{(const void*)f10913, "roadage.js:88 area6"}, {(const void*)w10913, "roadage.js:88 area6"},
{(const void*)f10928, "roadage.js:101 shore6"},
{(const void*)w11096, "figure.js:119 skate"},
{(const void*)w11154, "wildkin.js:92 function"},
{(const void*)w11315, "roadstop.js:145 gap"},
{(const void*)g11347, "stationlocal.js:8 function"}, {(const void*)w11347, "stationlocal.js:8 function"},
{(const void*)g11421, "stationplays.js:84 function"}, {(const void*)w11421, "stationplays.js:84 function"},
{(const void*)w11562, "stationlife.js:106 x"},
{(const void*)w11764, "roadsky.js:73 propeller"},
{(const void*)w11771, "africabeasts.js:9 dots2"},
{(const void*)w11966, "clouds.js:126 begin"},
{(const void*)w12074, "wild.js:60 garment"},
{(const void*)f12194, "weatherview.js:161 pale2"},
{(const void*)w12217, "shopthings.js:31 arc"},
{(const void*)w12304, "shopwrecks.js:4 rng"},
{(const void*)w12462, "light.js:150 stutter"},
{(const void*)w12633, "alpsvillage.js:5 matAt2"},
{(const void*)w12751, "alpsregions.js:8 regions4"},
{(const void*)w13010, "nevadaview.js:317 function"},
{(const void*)f13088, "nevadaland.js:147 r4"}, {(const void*)w13088, "nevadaland.js:147 r4"},
{(const void*)w13121, "nevadaregions.js:55 species"},
{(const void*)w13135, "nevadathird.js:4 night2"},
{(const void*)w13283, "nevadasights.js:153 function"},
{(const void*)w13363, "nevadalittles.js:87 busker"},
{(const void*)w13442, "nevadalittles.js:178 cropduster"},
{(const void*)f13508, "nevadacity.js:114 raft"},
{(const void*)w13534, "nevada.js:91 function"},
{(const void*)w13622, "africalittles.js:22 table6"},
{(const void*)w13654, "africalittles.js:46 lions"},
{(const void*)w13658, "africalittles.js:47 rhinos"},
{(const void*)w13758, "africaview.js:41 gate"},
{(const void*)w13774, "africaview.js:56 camping"},
{(const void*)w13850, "africamarket.js:6 buyers"},
{(const void*)w13890, "africamarket.js:37 fish"},
{(const void*)w13933, "asiaview.js:19 tube6"},
{(const void*)w14080, "asiaview.js:373 egrets"},
{(const void*)w14184, "asiaplaces.js:197 function"},
{(const void*)w14410, "africa.js:128 dry"},
{(const void*)w14441, "asiabazaar.js:19 function"},
{(const void*)w14471, "asiabazaar.js:52 function"},
{(const void*)f14494, "asiabazaar.js:77 r4"},
{(const void*)w14624, "floridaview.js:175 biglobster"},
{(const void*)w14627, "floridaview.js:177 stilthouse"},
{(const void*)w14652, "floridaview.js:208 speedway"},
{(const void*)f14904, "floridaplaces.js:272 x"},
{(const void*)w15302, "moonlockview.js:10 tone"},
{(const void*)w15343, "moonlockview.js:123 lockFolk"},
{(const void*)w15428, "dreamview.js:54 behind5"},
{(const void*)w15480, "dreamview.js:164 probe"},
{(const void*)w15481, "dreamview.js:188 rocks"},
{(const void*)w15639, "japantokyo.js:163 villa"},
{(const void*)w15713, "japanplaces.js:50 mikan"},
{(const void*)w15731, "japanplaces.js:69 function"},
{(const void*)f15751, "japanplaces.js:85 g"},
{(const void*)w15798, "japanlittles.js:57 honestystall"},
{(const void*)w15823, "japanlittles.js:80 pilgrims"},
{(const void*)w15843, "japanlittles.js:97 koi"},
{(const void*)f15914, "japancars.js:44 mat5"},
{(const void*)w15959, "japan.js:55 species"},
{(const void*)w15998, "track.js:52 spot"},
{(const void*)f16142, "roofs.js:43 at19"},
{(const void*)w16193, "steam.js:4 function"},
{(const void*)w16244, "portal.js:7 near9"},
{(const void*)w16330, "sites.js:116 palm"},
{(const void*)w16439, "canyon.js:33 grey"},
{(const void*)f16485, "close.js:23 now5"},
{(const void*)f16585, "moon.js:98 grow3"},
{(const void*)w16601, "moon.js:114 function"},
{(const void*)w16668, "moon.js:157 o"},
{(const void*)f16753, "moon.js:222 u"},
{(const void*)w16786, "form3.js:44 lit32"},
{(const void*)w16880, "cast.js:7 one9"},
{(const void*)w16906, "tokyo.js:12 cuts"},
{(const void*)w16951, "scene.js:56 under"},
{(const void*)w16960, "scene.js:67 wander"},
{(const void*)w17019, "scene.js:180 function"},
{(const void*)w17083, "scene.js:231 function"},
{(const void*)w17108, "scene.js:248 reap"},
{(const void*)w17197, "scene.js:349 sg"},
{(const void*)f17276, "scene.js:458 pt"},
{(const void*)w17299, "sky.js:29 reset"},
{(const void*)w17301, "sky.js:36 got"},
{(const void*)w17352, "pen.js:47 people"},
{(const void*)w17434, "fleet.js:14 carries"},
{(const void*)w17622, "rubber.js:8 clear"},
{(const void*)w17801, "view.js:141 gleam"},
{(const void*)w17863, "cab.js:50 layers"},
{(const void*)w17932, "heat.js:4 noise3"},
{(const void*)w17969, "scene.js:138 grab"},
{(const void*)w17970, "scene.js:139 sip"},
{(const void*)w18060, "scene.js:455 breath"},
{(const void*)w18120, "crash.js:9 ease11"},
{(const void*)w18212, "strip.js:13 constructor"},
{(const void*)f18239, "strip.js:58 gate3"},
{(const void*)w18269, "order.js:4 function"},
{(const void*)w18307, "names.js:6 called"},
{(const void*)w18412, "link.js:49 before"},
{(const void*)w18435, "wheel.js:24 give"},
{(const void*)w18502, "eveningroad.js:6 KIND13"},
{(const void*)w18525, "evening.js:16 headStart"},
{(const void*)w18566, "crowd.js:24 lim2"},
{(const void*)w18580, "crowd.js:67 function"},
{(const void*)w18600, "crowd.js:154 function"},
{(const void*)w18615, "crowd.js:217 function"},
{(const void*)w18637, "crowd.js:249 function"},
{(const void*)w18644, "crowd.js:258 fetch"},
{(const void*)w18684, "surroundlife.js:16 function"},
{(const void*)w18754, "surroundlife.js:89 function"},
{(const void*)w18807, "surroundlife.js:145 function"},
{(const void*)w18881, "surroundlife.js:210 function"},
{(const void*)w19043, "surround.js:166 function"},
{(const void*)w19057, "surround.js:186 wave"},
{(const void*)w19249, "radio.js:34 function"},
{(const void*)w19280, "announcer.js:39 function"},
{(const void*)w19337, "announcer.js:95 function"},
{(const void*)w19342, "announcer.js:98 function"},
{(const void*)w19371, "announcer.js:122 figures"},
{(const void*)w19515, "venue.js:119 function"},
{(const void*)w19608, "board.js:119 esc2"},
{(const void*)w19681, "bend.js:6 clamp33"},
{(const void*)w19704, "reins.js:39 puff"},
{(const void*)w19771, "tour.js:32 start"},
{(const void*)w19774, "tour.js:36 save"},
{(const void*)w19785, "tour.js:58 function"},
{(const void*)w19810, "tour.js:98 walk"},
{(const void*)w19834, "tour.js:169 word"},
{(const void*)w19836, "tour.js:170 word_"},
{(const void*)w19842, "tour.js:203 beside"},
{(const void*)w19862, "tour.js:247 floor"},
{(const void*)w20289, "story.js:285 with"},
{(const void*)w20396, "story.js:475 function"},
{(const void*)w20555, "career.js:303 builtHorn"},
{(const void*)w20573, "career.js:341 landOf3"},
{(const void*)w20617, "career.js:484 sitPay"},
{(const void*)w20702, "career.js:547 evening"},
{(const void*)w20709, "career.js:554 function"},
{(const void*)w20736, "career.js:570 spanner"},
{(const void*)w20744, "career.js:578 unhorn"},
{(const void*)w20772, "career.js:604 function"},
{(const void*)w20861, "career.js:914 function"},
{(const void*)w20865, "career.js:919 shortly"},
{(const void*)w20899, "career.js:974 function"},
{(const void*)w20907, "career.js:988 function"},
{(const void*)w20943, "career.js:1015 function"},
{(const void*)w20949, "career.js:1017 function"},
{(const void*)w20954, "career.js:1019 function"},
{(const void*)w20969, "career.js:1028 function"},
{(const void*)f21193, "shopcar.js:41 line10"},
{(const void*)w21215, "shopmarta.js:41 function"},
{(const void*)w21241, "shopway.js:26 at"},
{(const void*)w21354, "shopollie.js:108 function"},
{(const void*)w21372, "shopollie.js:120 key4"},
{(const void*)w21414, "shopollie.js:182 at"},
{(const void*)w21433, "shopollie.js:188 function"},
{(const void*)w21486, "shopdrive.js:6 mixc17"},
{(const void*)w21571, "shophome.js:85 function"},
{(const void*)w21581, "shophome.js:91 function"},
{(const void*)w21647, "shophome.js:139 at"},
{(const void*)w21820, "shopacts.js:169 function"},
{(const void*)w21892, "shoplife.js:35 function"},
{(const void*)f21934, "shoplife.js:48 up6"},
{(const void*)w21986, "shopvoice.js:68 function"},
{(const void*)g22003, "shopsound.js:29 load"}, {(const void*)w22003, "shopsound.js:29 load"},
{(const void*)w22063, "shop.js:47 function"},
{(const void*)w22173, "shopview.js:37 function"},
{(const void*)w22199, "shopdeal.js:38 function"},
{(const void*)w22224, "shopdeal.js:58 look5"},
{(const void*)w22261, "shopbig.js:57 function"},
{(const void*)w22267, "shopbig.js:62 late"},
{(const void*)w22402, "firstplaces.js:162 function"},
{(const void*)w22430, "firstevening.js:53 sleep"},
{(const void*)w22491, "firstevening.js:173 note"},
{(const void*)w22511, "firstevening.js:182 function"},
{(const void*)w22627, "lastweek.js:87 function"},
{(const void*)w22658, "weekcard.js:54 board9"},
{(const void*)w22664, "weekcard.js:58 function"},
{(const void*)w22678, "weekcard.js:84 function"},
{(const void*)w22816, "weekcard.js:178 function"},
{(const void*)w22819, "weekcard.js:181 back"},
{(const void*)w22822, "weekcard.js:182 function"},
{(const void*)w22850, "weekcard.js:200 function"},
{(const void*)w22996, "storyart.js:112 hall"},
{(const void*)w23029, "storyart.js:128 village"},
{(const void*)w23054, "storyart.js:138 dawn"},
{(const void*)w23057, "storyart.js:139 inspect"},
{(const void*)w23099, "storyart.js:168 function"},
{(const void*)w23294, "storyart.js:268 at19"},
{(const void*)w23307, "storyview.js:40 heard"},
{(const void*)w23391, "roadcards.js:40 back"},
{(const void*)w23392, "roadcards.js:45 europe"},
{(const void*)w23417, "roadcards.js:59 function"},
{(const void*)f23459, "roadcards.js:88 wheel6"},
{(const void*)w23480, "roadcards.js:106 function"},
{(const void*)w23503, "careerview.js:13 perGal"},
{(const void*)w23515, "careerview.js:72 function"},
{(const void*)w23541, "careerview.js:104 play"},
{(const void*)w23727, "storyvoice.js:23 function"},
{(const void*)w23955, "main.js:372 function"},
{(const void*)w24044, "main.js:443 onScreen"},
{(const void*)w24082, "main.js:474 function"},
{(const void*)w24097, "main.js:474 controls"},
{(const void*)w24217, "main.js:588 afterHeat"},
{(const void*)w24361, "main.js:831 sheet"},
{(const void*)w24371, "main.js:834 evening"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
