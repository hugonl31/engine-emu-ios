#include "game.hpp"
// stem2 9987
bool f86(Value l_7613, Value sh3_7595, Value all6_7599, Value name_7594, Value kind3_7597) { Globals& G = *now_; 
return (equal(l_7613, get(sh3_7595, NM(209), SITE(657))) || ((((!!truthy(get(sh3_7595, NM(208), SITE(658))) && less(lengthOf(all6_7599, SITE(659)), Value(1.0), 1)) && less(element(({ const Value t913[] = {listed({l_7613})}; call(G.box_373, undefined, t913, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t914 = regex(TX(96), ""); ({ const Value t915[] = {name_7594}; invoke(t914, NM(210), SITE(660), t915, uint32_t(1)); }); }))) && !equal(kind3_7597, TX(95))));
}
// function 10291
Value w113(const Call& c) { (void)c;   const Value t_7843 = c.fn->held_()[0]; const Value o_7840 = c.fn->held_()[1]; const Value m3_7841 = c.fn->held_()[2]; const Value e_7842 = c.fn->held_()[3];  Value i_7844 = c[0]; 
return Value(({ double t1100 = ({ double t1098 = ({ double t1095 = Jpow((1.0 - num(t_7843)), 2.0); (t1095 * num(element(o_7840, i_7844))); }); (t1098 + ({ double t1097 = ({ double t1096 = (2.0 * num(t_7843)); (t1096 * (1.0 - num(t_7843))); }); (t1097 * num(element(m3_7841, i_7844))); })); }); (t1100 + ({ double t1099 = (num(t_7843) * num(t_7843)); (t1099 * num(element(e_7842, i_7844))); })); }));
}
// beam 10432
Value w135(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]);  Value a2_7955 = c[0]; Value b_7956 = c[1]; Value d_7957 = c[2]; Value e_7958 = c[3]; Value w_7959 = c[4]; Value q2_7960 = c[5]; 
double l_7961 = ({ const double t1219 = ({ double t1218 = (num(d_7957) - num(a2_7955)); Jhypot(t1218, (num(e_7958) - num(b_7956))); }); truthy(t1219) ? t1219 : 1.0; }); double u_7962 = ((((num(e_7958) - num(b_7956)) / l_7961) * num(w_7959)) / 2.0); double v_7963 = ((((num(d_7957) - num(a2_7955)) / l_7961) * num(w_7959)) / 2.0);
(void)({ const Value t1220 = P14_7933->v; ({ const Value t1221[] = {listed({listed({Value((num(a2_7955) - u_7962)), add(b_7956, Value(v_7963))}), listed({Value((num(d_7957) - u_7962)), add(e_7958, Value(v_7963))}), listed({add(d_7957, Value(u_7962)), Value((num(e_7958) - v_7963))}), listed({add(a2_7955, Value(u_7962)), Value((num(b_7956) - v_7963))})}), q2_7960, Value(((m3_7920 * num(w_7959)) > 2.2))}; invoke(t1220, NM(245), SITE(812), t1221, uint32_t(3)); }); });
return undefined;
}
// planted 10746
Value f160(Value K_8200, Value o_8201) { Globals& G = *now_; 
if (truthy(({ const Value t1703 = get(K_8200, NM(295), SITE(1064)); !truthy(t1703) ? t1703 : Value(({ Value t1702 = get(K_8200, NM(295), SITE(1065)); !equal(t1702, get(o_8201, NM(108), SITE(1066))); })); }))) {
return undefined;
}
const Value t1704 = K_8200; needObject(t1704); Value world_8202 = get(t1704, NM(119), SITE(1067)); Value land_8203 = get(t1704, NM(78), SITE(1068)); Value PX_8204 = get(t1704, NM(296), SITE(1069)); Value PY_8205 = get(t1704, NM(297), SITE(1070)); Value f3_8206 = get(t1704, NM(181), SITE(1071)); Value dz_8207 = get(t1704, NM(285), SITE(1072)); double m3_8208 = (num(f3_8206) / num(add(get(o_8201, NM(108), SITE(1073)), dz_8207))); Value G16_8209 = ({ const Value t1705 = get(o_8201, NM(298), SITE(1074)); truthy(t1705) ? t1705 : Value(90.0); }); Value sd_8210 = ({ Value t1707 = get(world_8202, NM(106), SITE(1075)); add(t1707, ({ const Value t1706 = get(o_8201, NM(193), SITE(1076)); truthy(t1706) ? t1706 : Value(0.0); })); }); double x02_8211 = ({ Value t1712 = ({ Value t1710 = get(K_8200, NM(77), SITE(1077)); add(t1710, Value((({ double t1709 = (num(get(get(K_8200, NM(82), SITE(1078)), NM(7), SITE(1079))) - 40.0); (t1709 - num(({ const Value t1708[] = {get(K_8200, NM(77), SITE(1080)), get(o_8201, NM(108), SITE(1081))}; call(PX_8204, undefined, t1708, uint32_t(2)); }))); }) / m3_8208))); }); (num(t1712) - num(({ const Value t1711 = get(o_8201, NM(299), SITE(1082)); truthy(t1711) ? t1711 : Value(0.0); }))); }); Value x12_8212 = ({ Value t1717 = ({ Value t1715 = get(K_8200, NM(77), SITE(1083)); add(t1715, Value((({ Value t1714 = add(get(K_8200, NM(300), SITE(1084)), Value(40.0)); (num(t1714) - num(({ const Value t1713[] = {get(K_8200, NM(77), SITE(1085)), get(o_8201, NM(108), SITE(1086))}; call(PX_8204, undefined, t1713, uint32_t(2)); }))); }) / m3_8208))); }); add(t1717, ({ const Value t1716 = get(o_8201, NM(299), SITE(1087)); truthy(t1716) ? t1716 : Value(0.0); })); });
{ Box* g_8213 = box(Value(std::floor((x02_8211 / num(G16_8209)))));
for (bool t1718 = false;; t1718 = true) { if (t1718) { g_8213 = box(g_8213->v); (g_8213->v = Value((num(g_8213->v) + 1.0)));
 } if (!less(Value((num(g_8213->v) * num(G16_8209))), x12_8212, 2)) break;
{
double A3_8214 = (num(g_8213->v) * num(G16_8209)); double mid5_8215 = (A3_8214 + (num(G16_8209) / 2.0));
if (truthy(({ const bool t1729 = ((({ Value t1721 = ({ const Value t1719[] = {sd_8210, Value(1650.0), g_8213->v}; call(G.hash_224, undefined, t1719, uint32_t(3)); }); less(t1721, ({ const Value t1720 = get(o_8201, NM(60), SITE(1088)); !t1720.none() ? t1720 : Value(0.7); }), 1); }) && !truthy(({ Value t1723; t1723 = ({ const Value t1724 = o_8201; const Value t1725 = get(t1724, NM(301), SITE(1089)); if (t1725.none()) goto L1722; ({ const Value t1726[] = {g_8213->v}; call(t1725, t1724, t1726, uint32_t(1)); }); }); L1722: t1723; }))) || less(({ const Value t1727 = world_8202; ({ const Value t1728[] = {Value(mid5_8215), Value(function(w161, "", 1, {o_8201}, 2))}; invoke(t1727, NM(302), SITE(1090), t1728, uint32_t(2)); }); }), Value(0.8), 0)); t1729 ? Value(t1729) : get(K_8200, NM(124), SITE(1091)); }))) {
continue;
}
if (truthy(({ const bool t1732 = !truthy(get(o_8201, NM(99), SITE(1092))); !t1732 ? Value(t1732) : ({ const Value t1730 = get(K_8200, NM(197), SITE(1093)); ({ const Value t1731[] = {Value(function(w162, "", 1, {Value(A3_8214), G16_8209}, 2))}; invoke(t1730, NM(55), SITE(1094), t1731, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8216 = std::floor(({ double t1734 = (num(G16_8209) - num(({ const Value t1733 = get(o_8201, NM(303), SITE(1095)); !t1733.none() ? t1733 : Value(8.0); }))); (t1734 / num(get(o_8201, NM(304), SITE(1096)))); })); Value l_8217 = Value(array()); Value y02_8218 = ({ const Value t1735 = land_8203; ({ const Value t1736[] = {Value(A3_8214), get(o_8201, NM(108), SITE(1097))}; invoke(t1735, NM(53), SITE(1098), t1736, uint32_t(2)); }); }); Value y12_8219 = ({ const Value t1737 = land_8203; ({ const Value t1738[] = {Value(mid5_8215), get(o_8201, NM(108), SITE(1099))}; invoke(t1737, NM(53), SITE(1100), t1738, uint32_t(2)); }); }); Value y2_8220 = ({ const Value t1739 = land_8203; ({ const Value t1740[] = {add(Value(A3_8214), G16_8209), get(o_8201, NM(108), SITE(1101))}; invoke(t1739, NM(53), SITE(1102), t1740, uint32_t(2)); }); });
{ double e_8223 = 0.0;
for (; (e_8223 < n3_8216); (e_8223 = (e_8223 + 1.0))) {
{
double X_8224 = ({ double t1744 = (A3_8214 + (num(({ const Value t1742 = get(o_8201, NM(303), SITE(1103)); !t1742.none() ? t1742 : Value(8.0); })) / 2.0)); (t1744 + ({ double t1743 = (e_8223 + 0.5); (t1743 * num(get(o_8201, NM(304), SITE(1104)))); })); }); Value x_8225 = ({ const Value t1745[] = {Value(X_8224), get(o_8201, NM(108), SITE(1105))}; call(PX_8204, undefined, t1745, uint32_t(2)); });
if ((((less(x_8225, Value(({ double t1747 = (num(get(get(K_8200, NM(82), SITE(1106)), NM(7), SITE(1107))) - 30.0); (t1747 - (num(({ const Value t1746 = get(o_8201, NM(299), SITE(1108)); truthy(t1746) ? t1746 : Value(12.0); })) * m3_8208)); })), 0) || less(x_8225, ({ Value t1749 = add(get(K_8200, NM(300), SITE(1109)), Value(30.0)); add(t1749, Value((num(({ const Value t1748 = get(o_8201, NM(299), SITE(1110)); truthy(t1748) ? t1748 : Value(12.0); })) * m3_8208))); }), 1)) || (less(get(o_8201, NM(108), SITE(1111)), Value(100.0), 0) && !truthy(({ const Value t1750 = K_8200; ({ const Value t1751[] = {Value(X_8224), Value(26.0)}; invoke(t1750, NM(305), SITE(1112), t1751, uint32_t(2)); }); })))) || less(({ const Value t1752 = land_8203; ({ const Value t1753[] = {Value(X_8224), get(o_8201, NM(108), SITE(1113))}; invoke(t1752, NM(306), SITE(1114), t1753, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8226 = ((X_8224 - A3_8214) / num(G16_8209)); Value H6_8227 = ((u_8226 < 0.5) ? ({ const Value t1754[] = {y02_8218, y12_8219, Value((u_8226 * 2.0))}; call(G.mix3_221, undefined, t1754, uint32_t(3)); }) : ({ const Value t1755[] = {y12_8219, y2_8220, Value(((u_8226 * 2.0) - 1.0))}; call(G.mix3_221, undefined, t1755, uint32_t(3)); }));
(void)({ const Value t1756 = l_8217; ({ const Value t1757[] = {made(SHAPE(22), {x_8225, add(({ const Value t1758[] = {H6_8227, get(o_8201, NM(108), SITE(1115))}; call(PY_8205, undefined, t1758, uint32_t(2)); }), Value(1.5)), Value(X_8224), Value(e_8223), ({ const Value t1759[] = {sd_8210, g_8213->v, Value(e_8223)}; call(G.hash_224, undefined, t1759, uint32_t(3)); })})}; invoke(t1756, NM(2), SITE(1116), t1757, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8217, SITE(1117)))) {
(void)({ const Value t1760 = o_8201; ({ const Value t1761[] = {K_8200, l_8217, made(SHAPE(23), {Value(m3_8208), get(o_8201, NM(108), SITE(1118)), g_8213->v, Value(function(w163, "r", 1, {sd_8210, Value(reinterpret_cast<uint64_t>(g_8213), 0)}, 2)), ({ const Value t1762 = K_8200; ({ const Value t1763[] = {({ const Value t1764 = K_8200; ({ const Value t1765[] = {get(K_8200, NM(48), SITE(1119)), get(get(K_8200, NM(171), SITE(1120)), NM(274), SITE(1121)), ({ const Value t1766 = K_8200; ({ const Value t1767[] = {get(o_8201, NM(108), SITE(1122))}; invoke(t1766, NM(292), SITE(1123), t1767, uint32_t(1)); }); })}; invoke(t1764, NM(234), SITE(1124), t1765, uint32_t(3)); }); }), Value(0.5)}; invoke(t1762, NM(233), SITE(1125), t1763, uint32_t(2)); }); }), Value(function(w164, "fill", 1, {K_8200, o_8201}, 2))})}; invoke(t1760, NM(307), SITE(1126), t1761, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 11490
Value w184(const Call& c) { (void)c;   const Value c2_8402 = c.fn->held_()[0];  Value p_8461 = c[0]; Value i_8462 = c[1]; 
return ({ const Value t2246 = c2_8402; const Value t2247 = element(t2246, (truthy(i_8462) ? TX(102) : TX(103))); ({ const Value t2248[] = {element(p_8461, 2.0), element(p_8461, 3.0)}; call(t2247, t2246, t2248, uint32_t(2)); }); });
}
// cathedral 12646
Value f220(Value K_8759, Value T4_8760, Value seed2_8761) { Globals& G = *now_; 
Value P14_8762 = f126(K_8759, ({ const Value t2733[] = {K_8759, ({ Obj* t2734 = object(2); copyInto(t2734, T4_8760); t2734->put(NM(108), ({ const Value t2735 = get(T4_8760, NM(108), SITE(1771)); truthy(t2735) ? t2735 : Value(150.0); })); Value{t2734}; })}; call(G.lit3_517, undefined, t2733, uint32_t(2)); }), undefined); Value s2_8763 = ({ const Value t2736[] = {Value(0.94)}; call(G.stone_518, undefined, t2736, uint32_t(1)); }); Value glass3_8764 = ({ const Value t2737[] = {K_8759}; call(G.windowsLit_516, undefined, t2737, uint32_t(1)); }); Value S210_8765 = ({ const Value t2738[] = {Value(0.8)}; call(G.stone_518, undefined, t2738, uint32_t(1)); });
(void)({ const Value t2743 = ({ const Value t2739 = K_8759; ({ const Value t2740[] = {({ const Value t2741 = K_8759; ({ const Value t2742[] = {get(get(K_8759, NM(171), SITE(1772)), NM(78), SITE(1773)), G.BLACK2_393, Value(0.4)}; invoke(t2741, NM(234), SITE(1774), t2742, uint32_t(3)); }); }), Value(0.5)}; invoke(t2739, NM(233), SITE(1775), t2740, uint32_t(2)); }); }); set(P14_8762, NM(358), t2743, SITE(1776)); t2743; });
(void)f218(K_8759, P14_8762, 6.0, 27.0, 157.0, ({ const Value t2744[] = {Value(0.86)}; call(G.stone_518, undefined, t2744, uint32_t(1)); }));
(void)({ const Value t2745 = P14_8762; ({ const Value t2746[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_8763}; invoke(t2745, NM(82), SITE(1777), t2746, uint32_t(5)); }); });
(void)({ const Value t2747 = P14_8762; ({ const Value t2748[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2749 = P14_8762; ({ const Value t2750[] = {G.LEAD2_510}; invoke(t2749, NM(249), SITE(1778), t2750, uint32_t(1)); }); })}; invoke(t2747, NM(245), SITE(1779), t2748, uint32_t(2)); }); });
if (less(get(P14_8762, NM(235), SITE(1780)), Value(0.8), 1)) {
(void)({ const Value t2751 = P14_8762; ({ const Value t2752[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_8762, NM(235), SITE(1781))))))}; invoke(t2751, NM(246), SITE(1782), t2752, uint32_t(3)); }); });
}
Value l_8766 = Value(array()); Value pin_8767 = Value(array()); Value fly3_8768 = Value(array());
{ double e_8769 = 0.0;
for (; (e_8769 < 13.0); (e_8769 = (e_8769 + 1.0))) {
{
double a2_8770 = (36.0 + (e_8769 * 7.4));
if (((a2_8770 > 71.0) && (a2_8770 < 92.0))) {
continue;
}
(void)({ const Value t2754 = l_8766; ({ const Value t2755[] = {listed({Value((a2_8770 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2754, NM(2), SITE(1783), t2755, uint32_t(1)); }); });
if (less(get(P14_8762, NM(235), SITE(1784)), Value(1.4), 1)) {
(void)({ const Value t2756 = l_8766; ({ const Value t2757[] = {listed({Value((a2_8770 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2756, NM(2), SITE(1785), t2757, uint32_t(1)); }); });
}
(void)({ const Value t2758 = pin_8767; ({ const Value t2759[] = {listed({Value(a2_8770), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2758, NM(2), SITE(1786), t2759, uint32_t(1)); }); });
(void)({ const Value t2760 = fly3_8768; ({ const Value t2761[] = {listed({listed({Value(a2_8770), Value(34.0)}), listed({Value((a2_8770 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_8770 - 0.1)), Value(28.0)}), listed({Value((a2_8770 + 0.2)), Value(38.0)})})}; invoke(t2760, NM(2), SITE(1787), t2761, uint32_t(2)); }); });
}
} }
(void)({ const Value t2762[] = {P14_8762, l_8766, glass3_8764}; call(G.arches_514, undefined, t2762, uint32_t(3)); });
(void)({ const Value t2763 = P14_8762; ({ const Value t2764[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_8763}; invoke(t2763, NM(82), SITE(1788), t2764, uint32_t(5)); }); });
(void)({ const Value t2765 = P14_8762; ({ const Value t2766[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2767 = P14_8762; ({ const Value t2768[] = {G.LEAD2_510}; invoke(t2767, NM(249), SITE(1789), t2768, uint32_t(1)); }); })}; invoke(t2765, NM(245), SITE(1790), t2766, uint32_t(2)); }); });
(void)({ const Value t2769[] = {P14_8762, (truthy(lengthOf(({ const Value t2774 = l_8766; ({ const Value t2775[] = {Value(function(w221, "", 1, {}, 2))}; invoke(t2774, NM(52), SITE(1794), t2775, uint32_t(1)); }); }), SITE(1795))) ? ({ const Value t2770 = l_8766; ({ const Value t2771[] = {Value(function(w222, "", 1, {}, 2))}; invoke(t2770, NM(52), SITE(1791), t2771, uint32_t(1)); }); }) : ({ const Value t2772 = global(NM(154), SITE(1792)); ({ const Value t2773[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w223, "", 2, {}, 2))}; invoke(t2772, NM(100), SITE(1793), t2773, uint32_t(2)); }); })), glass3_8764}; call(G.arches_514, undefined, t2769, uint32_t(3)); });
{ double e_8775 = 0.0;
for (; (e_8775 < 13.0); (e_8775 = (e_8775 + 1.0))) {
{
double a2_8776 = (36.0 + (e_8775 * 7.4));
if (((a2_8776 > 71.0) && (a2_8776 < 92.0))) {
continue;
}
(void)({ const Value t2777 = P14_8762; ({ const Value t2778[] = {Value((a2_8776 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_8763, Value(less(get(P14_8762, NM(235), SITE(1796)), Value(1.2), 1))}; invoke(t2777, NM(82), SITE(1797), t2778, uint32_t(6)); }); });
}
} }
(void)({ const Value t2779 = P14_8762; ({ const Value t2780[] = {fly3_8768, S210_8765, Value(Jmax(1.2, (0.8 * num(get(P14_8762, NM(235), SITE(1798))))))}; invoke(t2779, NM(246), SITE(1799), t2780, uint32_t(3)); }); });
(void)({ const Value t2781[] = {P14_8762, pin_8767, S210_8765}; call(G.spikes_515, undefined, t2781, uint32_t(3)); });
(void)({ const Value t2782 = P14_8762; ({ const Value t2783[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_8763}; invoke(t2782, NM(82), SITE(1800), t2783, uint32_t(5)); }); });
(void)({ const Value t2784 = P14_8762; ({ const Value t2785[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_8763}; invoke(t2784, NM(245), SITE(1801), t2785, uint32_t(2)); }); });
(void)({ const Value t2786[] = {P14_8762, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_8764}; call(G.arches_514, undefined, t2786, uint32_t(3)); });
(void)({ const Value t2787[] = {P14_8762, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_8765}; call(G.spikes_515, undefined, t2787, uint32_t(3)); });
if (less(get(P14_8762, NM(235), SITE(1802)), Value(1.2), 1)) {
{
(void)({ const Value t2788 = P14_8762; ({ const Value t2789[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_8765, Value(1.2)}; invoke(t2788, NM(246), SITE(1803), t2789, uint32_t(3)); }); });
(void)({ const Value t2790 = P14_8762; ({ const Value t2791[] = {Value(82.5), Value(52.0), Value(3.0), glass3_8764}; invoke(t2790, NM(231), SITE(1804), t2791, uint32_t(4)); }); });
}
}
(void)({ const Value t2792 = P14_8762; ({ const Value t2793[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_8763}; invoke(t2792, NM(245), SITE(1805), t2793, uint32_t(2)); }); });
(void)({ const Value t2794 = P14_8762; ({ const Value t2795[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2796 = P14_8762; ({ const Value t2797[] = {G.LEAD2_510}; invoke(t2796, NM(249), SITE(1806), t2797, uint32_t(1)); }); })}; invoke(t2794, NM(245), SITE(1807), t2795, uint32_t(2)); }); });
(void)({ const Value t2798[] = {P14_8762, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_8764}; call(G.arches_514, undefined, t2798, uint32_t(3)); });
(void)({ const Value t2799 = P14_8762; ({ const Value t2800[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_8763}; invoke(t2799, NM(245), SITE(1808), t2800, uint32_t(2)); }); });
(void)({ const Value t2801[] = {P14_8762, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_8764}; call(G.arches_514, undefined, t2801, uint32_t(3)); });
(void)({ const Value t2802[] = {P14_8762, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_8765}; call(G.spikes_515, undefined, t2802, uint32_t(3)); });
(void)({ const Value t2803 = P14_8762; ({ const Value t2804[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_510}; invoke(t2803, NM(245), SITE(1809), t2804, uint32_t(2)); }); });
(void)({ const Value t2805[] = {P14_8762, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_510}; call(G.spikes_515, undefined, t2805, uint32_t(3)); });
(void)f218(K_8759, P14_8762, 0.0, 29.0, 157.0, s2_8763);
(void)({ const Value t2806 = P14_8762; ({ const Value t2807[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_8763}; invoke(t2806, NM(82), SITE(1810), t2807, uint32_t(5)); }); });
(void)({ const Value t2808[] = {P14_8762, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_8765}; call(G.spikes_515, undefined, t2808, uint32_t(3)); });
(void)({ seed2_8761; undefined; });
return undefined;
}
// function 12665
Value w221(const Call& c) { (void)c;     Value q2_8771 = c[0]; 
return Value(less(element(q2_8771, 1.0), Value(10.0), 0));
}
// function 19005
Value w369(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9820 = c.fn->held_()[1]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_9821 = element(JOURNEYS_9424->v, f366(j_9820, JOURNEYS_9424, seed2_9420)); Value raw_9822 = ({ const Value t5036 = list6_9821; ({ const Value t5037[] = {Value(function(w370, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), j_9820}, 2))}; invoke(t5036, NM(16), SITE(3175), t5037, uint32_t(1)); }); }); Value sum5_9823 = ({ const Value t5038 = raw_9822; ({ const Value t5039[] = {Value(function(w371, "", 2, {}, 2))}; invoke(t5038, NM(498), SITE(3176), t5039, uint32_t(1)); }); }); Value out10_9824 = Value(array());
Box* s2_9825 = box(Value((num(j_9820) * G.J2_662)));
(void)({ const Value t5040 = list6_9821; ({ const Value t5041[] = {Value(function(w372, "", 2, {raw_9822, sum5_9823, out10_9824, Value(reinterpret_cast<uint64_t>(s2_9825), 0), j_9820}, 2))}; invoke(t5040, NM(21), SITE(3177), t5041, uint32_t(1)); }); });
(void)({ Value t5045 = element(out10_9824, (num(lengthOf(out10_9824, SITE(3180))) - 1.0)); ({ const double t5044 = ({ double t5043 = ({ Value t5042 = add(j_9820, Value(1.0)); (num(t5042) * G.J2_662); }); (t5043 - num(get(element(out10_9824, (num(lengthOf(out10_9824, SITE(3178))) - 1.0)), NM(98), SITE(3179)))); }); set(t5045, NM(171), Value(t5044), SITE(3181)); t5044; }); });
return out10_9824;
}
// owns 19055
Value f402(Value c2_9894, Value what_9895, Box* owners_9447, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
return ({ const Value t5145 = ({ const Value t5141 = G.MANY3_363; ({ const Value t5142[] = {what_9895}; invoke(t5141, NM(57), SITE(3247), t5142, uint32_t(1)); }); }); truthy(t5145) ? t5145 : Value(({ Value t5144 = ({ Value t5143 = get(c2_9894, NM(356), SITE(3248)); f400(t5143, f392(what_9895), owners_9447, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); }); equal(t5144, get(c2_9894, NM(110), SITE(3249))); })); });
}
// crest 19687
Value f454(Value c2_10121, Value q2_10122, double d_10123, Value x_10124, Value y_10125, Value style_10126, double a2_10127) { Globals& G = *now_; 
if (((!truthy(q2_10122) || !equal(Value(kindOf(q2_10122)), TX(98))) || (a2_10127 < 0.02))) {
return undefined;
}
(void)({ const Value t5367 = c2_10121; invoke(t5367, NM(31), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = c2_10121; ({ const Value t5369[] = {q2_10122}; invoke(t5368, NM(290), SITE(3445), t5369, uint32_t(1)); }); });
(void)({ const Value t5370 = c2_10121; ({ const Value t5371[] = {Value(((-num(x_10124)) * d_10123)), Value(((-num(y_10125)) * d_10123))}; invoke(t5370, NM(180), SITE(3446), t5371, uint32_t(2)); }); });
(void)({ const double t5372 = a2_10127; set(c2_10121, NM(45), Value(t5372), SITE(3447)); t5372; });
(void)({ const Value t5373 = style_10126; set(c2_10121, NM(25), t5373, SITE(3448)); t5373; });
(void)({ const Value t5374 = c2_10121; ({ const Value t5375[] = {({ const Value t5376[] = {q2_10122}; call(G.hole_681, undefined, t5376, uint32_t(1)); }), TX(207)}; invoke(t5374, NM(161), SITE(3449), t5375, uint32_t(2)); }); });
(void)({ const Value t5377 = c2_10121; invoke(t5377, NM(38), SITE(3450), nullptr, uint32_t(0)); });
return undefined;
}
// bottle 25615
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value t_10976 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6]; const Value time_10984 = c.fn->held_()[7]; const Value S37_10982 = c.fn->held_()[8]; const Value area5_10980 = c.fn->held_()[9];   
(void)({ double t7791 = (num(x_10985) - 0.03); double t7792 = (num(y_10986) - 0.04); f555(Value(t7791), Value(t7792), 0.07, 0.17, ({ const Value t7789[] = {({ const Value t7790 = get(o_10983, NM(149), SITE(5310)); truthy(t7790) ? t7790 : TX(344); })}; call(tint4_10977, undefined, t7789, uint32_t(1)); }), undefined, area5_10980); });
(void)({ double t7794 = (num(x_10985) - 0.01); Value t7795 = add(y_10986, Value(0.13)); f555(Value(t7794), t7795, 0.03, 0.05, ({ const Value t7793[] = {TX(345)}; call(tint4_10977, undefined, t7793, uint32_t(1)); }), Value(false), area5_10980); });
if ((equal(get(o_10983, NM(113), SITE(5311)), TX(346)) && less(t_10976, Value(0.6), 1))) {
{
(void)({ const Value t7797 = ({ const Value t7796[] = {TX(347)}; call(tint4_10977, undefined, t7796, uint32_t(1)); }); set(c2_10974, NM(158), t7797, SITE(5312)); t7797; });
(void)({ const Value t7799 = ({ const Value t7798[] = {Value(0.025), Value((0.9 * num(w_10975)))}; call(G.max2_847, undefined, t7798, uint32_t(2)); }); set(c2_10974, NM(162), t7799, SITE(5313)); t7799; });
(void)({ const Value t7800 = c2_10974; invoke(t7800, NM(159), SITE(5314), nullptr, uint32_t(0)); });
{ double i_11014 = 0.0;
for (; (i_11014 < 7.0); (i_11014 = (i_11014 + 1.0))) {
{
Value u_11015 = f58(time_10984, 1.9, i_11014, Value(7.0), undefined); Value X_11016 = ({ Value t7803 = add(element(S37_10982, 0.0), Value(0.02)); add(t7803, Value((0.16 * num(({ const Value t7802[] = {Value((i_11014 * 2.4))}; call(G.sin2_844, undefined, t7802, uint32_t(1)); }))))); }); double Y_11017 = ({ Value t7804 = add(element(S37_10982, 1.0), Value(0.34)); (num(t7804) - ((num(u_11015) * num(u_11015)) * 1.5)); });
(void)({ const Value t7805 = c2_10974; ({ const Value t7806[] = {X_11016, Value(Y_11017)}; invoke(t7805, NM(166), SITE(5315), t7806, uint32_t(2)); }); });
(void)({ const Value t7807 = c2_10974; ({ const Value t7808[] = {X_11016, Value((Y_11017 - 0.09))}; invoke(t7807, NM(165), SITE(5316), t7808, uint32_t(2)); }); });
}
} }
(void)({ const Value t7809 = c2_10974; invoke(t7809, NM(163), SITE(5317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// accordion 25840
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value L3_10973 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
Value a2_11039 = listed({add(element(S37_10982, 0.0), Value(0.06)), Value((num(element(S37_10982, 1.0)) - 0.44))}); Value W8_11040 = ({ const Value t8051[] = {Value(0.18), Value(({ Value t8052 = element(L3_10973, 0.0); (num(t8052) - num(element(a2_11039, 0.0))); }))}; call(G.max2_847, undefined, t8051, uint32_t(2)); });
{ double i_11041 = 0.0;
for (; (i_11041 < 5.0); (i_11041 = (i_11041 + 1.0))) {
(void)({ Value t8057 = ({ Value t8055 = add(element(a2_11039, 0.0), Value(0.06)); add(t8055, Value((({ double t8054 = i_11041; (t8054 * (num(W8_11040) - 0.06)); }) / 5.0))); }); Value t8058 = add(element(a2_11039, 1.0), Value(0.02)); double t8059 = ((num(W8_11040) - 0.06) / 5.0); f555(t8057, t8058, t8059, 0.3, ({ const Value t8056[] = {(truthy(double(i32(i_11041) & i32(1.0))) ? TX(412) : TX(413))}; call(tint4_10977, undefined, t8056, uint32_t(1)); }), Value(false), area5_10980); });
} }
(void)({ Value t8061 = element(a2_11039, 0.0); Value t8062 = element(a2_11039, 1.0); f555(t8061, t8062, 0.08, 0.34, ({ const Value t8060[] = {TX(75)}; call(tint4_10977, undefined, t8060, uint32_t(1)); }), undefined, area5_10980); });
(void)({ Value t8064 = add(element(a2_11039, 0.0), W8_11040); Value t8065 = element(a2_11039, 1.0); f555(t8064, t8065, 0.08, 0.34, ({ const Value t8063[] = {TX(75)}; call(tint4_10977, undefined, t8063, uint32_t(1)); }), undefined, area5_10980); });
return undefined;
}
// tail3 26433
Value f664(Value q2_11072, Value R3_11121, bool step4_11080, double ph_11106, Value T4_11079, Value id_11078, bool fine_11081, Value itch_11098, Value o_11071, double tilt2_11116, double m3_11075, Value base10_11089, Box* c2_11066, Value pat_11090, Value other2_11091, Value al_11104, Value line8_11085, double lw_11084, bool near13_11082) { Globals& G = *now_; 
Value t_11253 = get(q2_11072, NM(534), SITE(5695)); Value p_11254 = ({ Arr* t8803 = array(1); spread(t8803, get(t_11253, NM(221), SITE(5696))); const Value t8803r = call(R3_11121, undefined, t8803->a, uint32_t(t8803->n)); keep(t8803); t8803r; });
const Value t8804 = listOf(get(t_11253, NM(217), SITE(5697))); Value dx_11255 = element(t8804, 0.0); Value dy_11256 = element(t8804, 1.0);
double sw_11257 = ({ double t8811 = (step4_11080 ? (0.12 * num(({ const Value t8805[] = {Value((ph_11106 * G.TAU16_865))}; call(G.sin3_866, undefined, t8805, uint32_t(1)); }))) : 0.0); (t8811 + (truthy(get(t_11253, NM(790), SITE(5700))) ? (0.3 * num(({ const Value t8806[] = {add(Value((num(T4_11079) * 1.6)), id_11078)}; call(G.sin3_866, undefined, t8806, uint32_t(1)); }))) : (fine_11081 ? (({ Value t8810 = ({ const Value t8807[] = {T4_11079, id_11078, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_905, undefined, t8807, uint32_t(8)); }); (num(t8810) * num(({ const Value t8808[] = {Value((num(T4_11079) * (truthy(({ const Value t8809 = get(t_11253, NM(789), SITE(5698)); truthy(t8809) ? t8809 : get(t_11253, NM(132), SITE(5699)); })) ? 5.0 : 9.0)))}; call(G.sin3_866, undefined, t8808, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11258 = (truthy(({ const Value t8815 = ({ const Value t8814 = get(q2_11072, NM(791), SITE(5702)); !truthy(t8814) ? t8814 : Value(!step4_11080); }); !truthy(t8815) ? t8815 : Value(!truthy(itch_11098)); })) ? (num(({ const Value t8812[] = {Value((num(({ const Value t8813 = get(o_11071, NM(754), SITE(5701)); truthy(t8813) ? t8813 : Value(0.0); })) * 1.7))}; call(G.sin3_866, undefined, t8812, uint32_t(1)); })) * 0.16) : 0.0); double a2_11259 = (sw_11257 + wagd_11258); Value l_11260 = ({ const Value t8816[] = {dx_11255, dy_11256}; call(G.hypot3_873, undefined, t8816, uint32_t(2)); }); Value b_11261 = ({ Value t8818 = add(add(({ const Value t8817[] = {dy_11256, dx_11255}; call(G.atan2_872, undefined, t8817, uint32_t(2)); }), Value(a2_11259)), Value((tilt2_11116 * 0.6))); add(t8818, Value((truthy(get(o_11071, NM(762), SITE(5703))) ? (-0.5) : 0.0))); }); Value ex_11262 = ({ Value t8820 = element(p_11254, 0.0); add(t8820, Value((num(({ const Value t8819[] = {b_11261}; call(G.cos3_867, undefined, t8819, uint32_t(1)); })) * num(l_11260)))); }); Value ey_11263 = ({ const Value t8821[] = {Value(0.03), ({ Value t8823 = element(p_11254, 1.0); add(t8823, Value((num(({ const Value t8822[] = {b_11261}; call(G.sin3_866, undefined, t8822, uint32_t(1)); })) * num(l_11260)))); })}; call(G.max3_869, undefined, t8821, uint32_t(2)); }); double mx_11264 = ({ Value t8825 = ({ Value t8824 = element(p_11254, 0.0); add(t8824, Value((num(dx_11255) * 0.5))); }); (num(t8825) - (less(dy_11256, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11265 = ({ Value t8827 = ({ Value t8826 = element(p_11254, 1.0); add(t8826, Value((num(dy_11256) * 0.5))); }); add(t8827, Value((less(dy_11256, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11266 = ({ const Value t8828[] = {get(t_11253, NM(4), SITE(5704)), Value((0.7 / m3_11075))}; call(G.max3_869, undefined, t8828, uint32_t(2)); });
(void)({ const Value t8829 = base10_11089; set(c2_11066->v, NM(158), t8829, SITE(5705)); t8829; });
(void)({ const Value t8830 = base10_11089; set(c2_11066->v, NM(25), t8830, SITE(5706)); t8830; });
if (truthy(({ const Value t8833 = ({ const Value t8832 = ({ const Value t8831 = get(t_11253, NM(792), SITE(5707)); truthy(t8831) ? t8831 : get(t_11253, NM(132), SITE(5708)); }); truthy(t8832) ? t8832 : get(t_11253, NM(778), SITE(5709)); }); truthy(t8833) ? t8833 : get(t_11253, NM(635), SITE(5710)); }))) {
{
Value n3_11267 = listed({Value((-(num(ey_11263) - num(element(p_11254, 1.0))))), Value((num(ex_11262) - num(element(p_11254, 0.0))))}); Value d_11268 = ({ const Value t8835 = ({ Arr* t8834 = array(1); spread(t8834, n3_11267); const Value t8834r = call(G.hypot3_873, undefined, t8834->a, uint32_t(t8834->n)); keep(t8834); t8834r; }); truthy(t8835) ? t8835 : Value(1.0); }); double u_11269 = ((num(element(n3_11267, 0.0)) / num(d_11268)) * num(w_11266)); double v_11270 = ((num(element(n3_11267, 1.0)) / num(d_11268)) * num(w_11266));
(void)({ const Value t8836 = c2_11066->v; invoke(t8836, NM(159), SITE(5711), nullptr, uint32_t(0)); });
(void)({ const Value t8837 = c2_11066->v; ({ const Value t8838[] = {add(element(p_11254, 0.0), Value(0.06)), element(p_11254, 1.0)}; invoke(t8837, NM(166), SITE(5712), t8838, uint32_t(2)); }); });
(void)({ const Value t8839 = c2_11066->v; ({ const Value t8840[] = {Value((mx_11264 + (u_11269 * 1.5))), add(my_11265, Value((v_11270 * 1.5))), ex_11262, ey_11263}; invoke(t8839, NM(212), SITE(5713), t8840, uint32_t(4)); }); });
(void)({ const Value t8841 = c2_11066->v; ({ const Value t8842[] = {Value((mx_11264 - (u_11269 * 1.5))), Value((num(my_11265) - (v_11270 * 1.5))), add(element(p_11254, 0.0), Value(0.05)), Value((num(element(p_11254, 1.0)) - 0.05))}; invoke(t8841, NM(212), SITE(5714), t8842, uint32_t(4)); }); });
(void)({ const Value t8843 = c2_11066->v; invoke(t8843, NM(164), SITE(5715), nullptr, uint32_t(0)); });
(void)({ Value t8846 = c2_11066->v; ({ const Value t8845 = (truthy(get(t_11253, NM(132), SITE(5716))) ? (equal(pat_11090, TX(465)) ? other2_11091 : ({ const Value t8844[] = {base10_11089, TX(445), Value((equal(pat_11090, TX(450)) ? 0.2 : 0.6))}; call(G.blend3_880, undefined, t8844, uint32_t(3)); })) : base10_11089); set(t8846, NM(25), t8845, SITE(5717)); t8845; }); });
if (fine_11081) {
{
(void)({ Value t8848 = c2_11066->v; ({ const double t8847 = (num(al_11104) * 0.55); set(t8848, NM(45), Value(t8847), SITE(5718)); t8847; }); });
(void)({ const Value t8849 = line8_11085; set(c2_11066->v, NM(158), t8849, SITE(5719)); t8849; });
(void)({ const double t8850 = (lw_11084 * 2.0); set(c2_11066->v, NM(162), Value(t8850), SITE(5720)); t8850; });
(void)({ const Value t8851 = c2_11066->v; invoke(t8851, NM(163), SITE(5721), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = al_11104; set(c2_11066->v, NM(45), t8852, SITE(5722)); t8852; });
}
}
(void)({ const Value t8853 = c2_11066->v; invoke(t8853, NM(161), SITE(5723), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8854 = get(t_11253, NM(793), SITE(5724)); !truthy(t8854) ? t8854 : Value(fine_11081); }))) {
{
(void)({ const Value t8855 = c2_11066->v; invoke(t8855, NM(31), SITE(5725), nullptr, uint32_t(0)); });
(void)({ const Value t8856 = c2_11066->v; invoke(t8856, NM(290), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8857 = c2_11066->v; invoke(t8857, NM(159), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8858 = c2_11066->v; ({ const Value t8859[] = {ex_11262, ey_11263, Value((num(l_11260) * 0.3)), Value(0.0), Value(G.TAU16_865)}; invoke(t8858, NM(175), SITE(5728), t8859, uint32_t(5)); }); });
(void)({ Value t8863 = c2_11066->v; ({ const Value t8862 = (truthy(get(o_11071, NM(291), SITE(5732))) ? ({ const Value t8860 = o_11071; ({ const Value t8861[] = {get(t_11253, NM(793), SITE(5729))}; invoke(t8860, NM(291), SITE(5730), t8861, uint32_t(1)); }); }) : get(t_11253, NM(793), SITE(5731))); set(t8863, NM(25), t8862, SITE(5733)); t8862; }); });
(void)({ const Value t8864 = c2_11066->v; invoke(t8864, NM(161), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8865 = c2_11066->v; invoke(t8865, NM(38), SITE(5735), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8866 = get(t_11253, NM(199), SITE(5736)); !truthy(t8866) ? t8866 : Value(fine_11081); }))) {
{
(void)({ const Value t8867 = c2_11066->v; invoke(t8867, NM(31), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8868 = c2_11066->v; invoke(t8868, NM(290), SITE(5738), nullptr, uint32_t(0)); });
(void)({ Value t8871 = c2_11066->v; ({ const Value t8870 = ({ const Value t8869[] = {base10_11089, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t8869, uint32_t(3)); }); set(t8871, NM(158), t8870, SITE(5739)); t8870; }); });
(void)({ Value t8873 = c2_11066->v; ({ const double t8872 = (num(l_11260) * 0.09); set(t8873, NM(162), Value(t8872), SITE(5740)); t8872; }); });
{ double i_11271 = 1.0;
for (; (i_11271 < 6.0); (i_11271 = (i_11271 + 1.0))) {
{
double f3_11272 = (i_11271 / 5.4); Value X_11273 = ({ const Value t8875[] = {element(p_11254, 0.0), ex_11262, Value(f3_11272)}; call(G.mix3_221, undefined, t8875, uint32_t(3)); }); Value Y_11274 = ({ const Value t8876[] = {element(p_11254, 1.0), ey_11263, Value(f3_11272)}; call(G.mix3_221, undefined, t8876, uint32_t(3)); });
(void)({ const Value t8877 = c2_11066->v; invoke(t8877, NM(159), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8878 = c2_11066->v; ({ const Value t8879[] = {add(X_11273, Value((u_11269 * 2.4))), add(Y_11274, Value((v_11270 * 2.4)))}; invoke(t8878, NM(166), SITE(5742), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_11066->v; ({ const Value t8881[] = {Value((num(X_11273) - (u_11269 * 2.4))), Value((num(Y_11274) - (v_11270 * 2.4)))}; invoke(t8880, NM(165), SITE(5743), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_11066->v; invoke(t8882, NM(163), SITE(5744), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8883 = c2_11066->v; invoke(t8883, NM(38), SITE(5745), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11253, NM(47), SITE(5746)))) {
{
(void)({ const Value t8884 = c2_11066->v; invoke(t8884, NM(159), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_11066->v; ({ const Value t8886[] = {add(element(p_11254, 0.0), Value(0.06)), add(element(p_11254, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8885, NM(175), SITE(5748), t8886, uint32_t(5)); }); });
(void)({ Value t8888 = c2_11066->v; ({ const double t8887 = (num(w_11266) * 1.6); set(t8888, NM(162), Value(t8887), SITE(5749)); t8887; }); });
(void)({ const Value t8889 = c2_11066->v; invoke(t8889, NM(163), SITE(5750), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t8890 = c2_11066->v; invoke(t8890, NM(159), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_11066->v; ({ const Value t8892[] = {add(element(p_11254, 0.0), Value(0.06)), add(element(p_11254, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8891, NM(175), SITE(5752), t8892, uint32_t(5)); }); });
(void)({ const Value t8893 = other2_11091; set(c2_11066->v, NM(158), t8893, SITE(5753)); t8893; });
(void)({ Value t8895 = c2_11066->v; ({ const double t8894 = (num(w_11266) * 0.6); set(t8895, NM(162), Value(t8894), SITE(5754)); t8894; }); });
(void)({ const Value t8896 = c2_11066->v; invoke(t8896, NM(163), SITE(5755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11253, NM(794), SITE(5756)))) {
{
(void)({ const Value t8897 = c2_11066->v; invoke(t8897, NM(159), SITE(5757), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_11066->v; ({ const Value t8899[] = {add(element(p_11254, 0.0), Value(0.03)), element(p_11254, 1.0)}; invoke(t8898, NM(166), SITE(5758), t8899, uint32_t(2)); }); });
(void)({ const Value t8900 = c2_11066->v; ({ const Value t8901[] = {Value((num(element(p_11254, 0.0)) - 0.16)), add(element(p_11254, 1.0), Value(0.02)), Value((num(element(p_11254, 0.0)) - 0.13)), add(element(p_11254, 1.0), Value(0.16)), Value((num(element(p_11254, 0.0)) - 0.06)), add(element(p_11254, 1.0), Value(0.1))}; invoke(t8900, NM(213), SITE(5759), t8901, uint32_t(6)); }); });
(void)({ const Value t8902 = c2_11066->v; ({ const Value t8903[] = {Value((num(element(p_11254, 0.0)) - 0.02)), add(element(p_11254, 1.0), Value(0.04)), Value((num(element(p_11254, 0.0)) - 0.12)), Value((num(element(p_11254, 1.0)) - 0.02)), Value((num(element(p_11254, 0.0)) - 0.17)), add(add(element(p_11254, 1.0), Value(0.05)), Value((0.03 * a2_11259)))}; invoke(t8902, NM(213), SITE(5760), t8903, uint32_t(6)); }); });
(void)({ const Value t8904 = w_11266; set(c2_11066->v, NM(162), t8904, SITE(5761)); t8904; });
(void)({ const Value t8905 = c2_11066->v; invoke(t8905, NM(163), SITE(5762), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8906 = c2_11066->v; invoke(t8906, NM(159), SITE(5763), nullptr, uint32_t(0)); });
(void)({ const Value t8907 = c2_11066->v; ({ const Value t8908[] = {add(element(p_11254, 0.0), Value(0.04)), Value((num(element(p_11254, 1.0)) - 0.01))}; invoke(t8907, NM(166), SITE(5764), t8908, uint32_t(2)); }); });
(void)({ const Value t8909 = c2_11066->v; ({ const Value t8910[] = {Value(mx_11264), my_11265, ex_11262, ey_11263}; invoke(t8909, NM(212), SITE(5765), t8910, uint32_t(4)); }); });
(void)({ Value t8912 = c2_11066->v; ({ const double t8911 = (num(w_11266) * 1.7); set(t8912, NM(162), Value(t8911), SITE(5766)); t8911; }); });
(void)({ const Value t8913 = c2_11066->v; invoke(t8913, NM(163), SITE(5767), nullptr, uint32_t(0)); });
if (truthy(get(t_11253, NM(789), SITE(5768)))) {
{
(void)({ const Value t8914 = c2_11066->v; invoke(t8914, NM(159), SITE(5769), nullptr, uint32_t(0)); });
(void)({ const Value t8915 = c2_11066->v; ({ const Value t8916[] = {ex_11262, Value((num(ey_11263) - (num(get(t_11253, NM(789), SITE(5770))) * 0.6))), Value((num(get(t_11253, NM(789), SITE(5771))) * 0.7)), Value((num(get(t_11253, NM(789), SITE(5772))) * 1.7)), Value((a2_11259 * 0.5)), Value(0.0), Value(G.TAU16_865)}; invoke(t8915, NM(160), SITE(5773), t8916, uint32_t(7)); }); });
(void)({ Value t8919 = c2_11066->v; ({ const Value t8918 = ({ const Value t8917[] = {base10_11089, TX(484), Value(0.5)}; call(G.blend3_880, undefined, t8917, uint32_t(3)); }); set(t8919, NM(25), t8918, SITE(5774)); t8918; }); });
(void)({ const Value t8920 = c2_11066->v; invoke(t8920, NM(161), SITE(5775), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11253, NM(795), SITE(5776)))) {
{
(void)({ const Value t8921 = c2_11066->v; invoke(t8921, NM(159), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = c2_11066->v; ({ const Value t8923[] = {ex_11262, ey_11263, get(t_11253, NM(795), SITE(5778)), Value(0.0), Value(G.TAU16_865)}; invoke(t8922, NM(175), SITE(5779), t8923, uint32_t(5)); }); });
(void)({ const Value t8924 = c2_11066->v; invoke(t8924, NM(161), SITE(5780), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8926 = ({ const Value t8925 = get(t_11253, NM(790), SITE(5781)); !truthy(t8925) ? t8925 : get(t_11253, NM(793), SITE(5782)); }); !truthy(t8926) ? t8926 : Value(fine_11081); }))) {
{
(void)({ const Value t8927 = c2_11066->v; invoke(t8927, NM(159), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8928 = c2_11066->v; ({ const Value t8929[] = {ex_11262, ey_11263, Value((num(w_11266) * 0.9)), Value(0.0), Value(G.TAU16_865)}; invoke(t8928, NM(175), SITE(5784), t8929, uint32_t(5)); }); });
(void)({ Value t8931 = c2_11066->v; ({ const Value t8930 = get(t_11253, NM(793), SITE(5785)); set(t8931, NM(25), t8930, SITE(5786)); t8930; }); });
(void)({ const Value t8932 = c2_11066->v; invoke(t8932, NM(161), SITE(5787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26567
Value w668(const Call& c) { (void)c;     Value l_11285 = c[0]; 
return Value(!truthy(get(l_11285, NM(337), SITE(5839))));
}
// on13 26726
Value f682(Value f3_11334, Box* c2_11066) { 
return Value(function(w683, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), f3_11334}, 2));
}
// function 29871
Value w776(const Call& c) { (void)c;     Value v_12220 = c[0]; 
return Value((num(v_12220) * 0.8));
}
// disc 30216
Value w818(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const double m3_12420 = num(c.fn->held_()[1]); const Value css12_12410 = c.fn->held_()[2];  Value x_12448 = c[0]; Value y_12449 = c[1]; Value r_12450 = c[2]; Value fill_12451 = c[3]; 
(void)({ const Value t12846 = c2_12408; invoke(t12846, NM(159), SITE(8226), nullptr, uint32_t(0)); });
(void)({ const Value t12847 = c2_12408; ({ const Value t12848[] = {({ const Value t12849 = self; ({ const Value t12850[] = {x_12448}; invoke(t12849, NM(83), SITE(8227), t12850, uint32_t(1)); }); }), ({ const Value t12851 = self; ({ const Value t12852[] = {y_12449, x_12448}; invoke(t12851, NM(241), SITE(8228), t12852, uint32_t(2)); }); }), Value((num(r_12450) * m3_12420)), Value(0.0), Value(7.0)}; invoke(t12847, NM(175), SITE(8229), t12848, uint32_t(5)); }); });
(void)({ const Value t12854 = (equal(Value(kindOf(fill_12451)), TX(100)) ? fill_12451 : ({ const Value t12853[] = {fill_12451, Value(1.0)}; call(css12_12410, undefined, t12853, uint32_t(2)); })); set(c2_12408, NM(25), t12854, SITE(8230)); t12854; });
(void)({ const Value t12855 = c2_12408; invoke(t12855, NM(161), SITE(8231), nullptr, uint32_t(0)); });
return undefined;
}
// function 30950
Value w862(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value x_12662 = c.fn->held_()[2];  Value K2_12668 = c[0]; Value B12_12669 = c[1]; 
return (truthy(get(look7_12632, NM(893), SITE(8573))) ? ({ const Value t13324 = look7_12632; ({ const Value t13325[] = {K2_12668, B12_12669, look7_12632, P14_12633, x_12662, Value(1.0)}; invoke(t13324, NM(893), SITE(8572), t13325, uint32_t(6)); }); }) : f888(B12_12669, look7_12632, P14_12633, x_12662, 1.0));
}
// function 30984
Value w869(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value K_12620 = c.fn->held_()[1]; const Value P14_12633 = c.fn->held_()[2]; const Value r_12634 = c.fn->held_()[3];  Value B12_12685 = c[0]; 
return ({ const Value t13377 = look7_12632; ({ const Value t13378[] = {K_12620, B12_12685, P14_12633, r_12634}; invoke(t13377, NM(565), SITE(8594), t13378, uint32_t(4)); }); });
}
// function 31487
Value w904(const Call& c) { (void)c;   const Value S37_12860 = c.fn->held_()[0];  Value a2_12873 = c[0]; Value i_12874 = c[1]; 
return ({ const Value t14069 = Value(function(w905, "", 0, {S37_12860, i_12874, a2_12873}, 0)); call(t14069, undefined, nullptr, uint32_t(0)); });
}
// function 31529
Value w909(const Call& c) { (void)c;     Value a2_12885 = c[0]; 
return ({ const Value t14164 = TX(934); set(a2_12885, NM(57), t14164, SITE(8991)); t14164; });
}
// function 31704
Value w947(const Call& c) { (void)c;     Value S38_12964 = c[0]; 
return ({ Obj* t14581 = object(9); copyInto(t14581, ({ const Value t14582 = S38_12964; ({ const Value t14583[] = {TX(672)}; invoke(t14582, NM(909), SITE(9267), t14583, uint32_t(1)); }); })); t14581->put(NM(143), Value(9.0)); t14581->put(NM(144), TX(970)); t14581->put(NM(130), TX(971)); t14581->put(NM(131), TX(971)); t14581->put(NM(656), TX(972)); t14581->put(NM(668), Value(1.0)); t14581->put(NM(140), Value(0.0)); t14581->put(NM(141), Value(0.0)); Value{t14581}; });
}
// function 32086
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13086 = c[0]; 
Value a2_13087 = ({ const Value t15348 = S37_13086; ({ const Value t15349[] = {TX(672), TX(12)}; invoke(t15348, NM(920), SITE(9807), t15349, uint32_t(2)); }); }); Value T4_13088 = ({ const Value t15350 = S37_13086; ({ const Value t15351[] = {listed({TX(1028)}), listed({TX(1029)}), listed({TX(1030)})}; invoke(t15350, NM(919), SITE(9808), t15351, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15352 = a2_13087; ({ const Value t15353[] = {get(S37_13086, NM(7), SITE(9809)), get(S37_13086, NM(108), SITE(9810))}; invoke(t15352, NM(918), SITE(9811), t15353, uint32_t(2)); }); })});
Value c2_13089 = ({ const Value t15354 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15355[] = {Value(function(w1010, "", 1, {S37_13086}, 2))}; invoke(t15354, NM(16), SITE(9812), t15355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15356 = a2_13087; ({ const Value t15357[] = {TX(180), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t15356, NM(922), SITE(9813), t15357, uint32_t(3)); }); })});
(void)({ const Value t15358 = S37_13086; ({ const Value t15359[] = {TX(1031), Value((-14.0)), element(c2_13089, 1.0)}; invoke(t15358, NM(902), SITE(9814), t15359, uint32_t(3)); }); });
Value l_13090 = ({ const Value t15360 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15361[] = {Value(function(w1011, "", 1, {S37_13086, T4_13088}, 2))}; invoke(t15360, NM(16), SITE(9815), t15361, uint32_t(1)); }); });
(void)({ const double t15362 = 1.0; set(element(c2_13089, 2.0), NM(945), Value(t15362), SITE(9816)); t15362; });
(void)({ const double t15363 = 0.0; set(element(c2_13089, 2.0), NM(635), Value(t15363), SITE(9817)); t15363; });
(void)({ const Value t15364 = element(c2_13089, 2.0); const Value t15366 = get(t15364, NM(7), SITE(9818)); const Value t15367 = add(t15366, Value(0.9)); set(t15364, NM(7), t15367, SITE(9819)); t15367; });
(void)(co_await Each{({ const Value t15368 = S37_13086; ({ Arr* t15369 = array(2); t15369->push(({ const Value t15370 = a2_13087; ({ const Value t15371[] = {TX(926), Value(1.4)}; invoke(t15370, NM(922), SITE(9820), t15371, uint32_t(2)); }); })); spread(t15369, ({ const Value t15372 = l_13090; ({ const Value t15373[] = {Value(function(w1012, "", 2, {S37_13086}, 2))}; invoke(t15372, NM(16), SITE(9821), t15373, uint32_t(1)); }); })); const Value t15369r = invoke(t15368, NM(270), SITE(9822), t15369->a, uint32_t(t15369->n)); keep(t15369); t15369r; }); })});
for (Walk t15374(l_13090); t15374.next();) { Value h4_13095 = t15374.now();
{
(void)(co_await Each{({ const Value t15375 = a2_13087; ({ const Value t15376[] = {Value((num(get(h4_13095, NM(7), SITE(9823))) - 0.4)), get(S37_13086, NM(108), SITE(9824)), made(SHAPE(191), {Value(true)})}; invoke(t15375, NM(918), SITE(9825), t15376, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15377 = a2_13087; ({ const Value t15378[] = {TX(180), Value(0.8)}; invoke(t15377, NM(922), SITE(9826), t15378, uint32_t(2)); }); })});
if (truthy(({ const Value t15379 = S37_13086; ({ const Value t15380[] = {Value(0.6)}; invoke(t15379, NM(221), SITE(9827), t15380, uint32_t(1)); }); }))) {
{
(void)({ const Value t15381 = S37_13086; ({ const Value t15382[] = {TX(1031), Value((-16.0)), h4_13095}; invoke(t15381, NM(902), SITE(9828), t15382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15383 = h4_13095; ({ const Value t15384[] = {({ Value t15387 = get(h4_13095, NM(7), SITE(9829)); add(t15387, ({ const Value t15385 = S37_13086; ({ const Value t15386[] = {Value((-2.0)), Value(2.0)}; invoke(t15385, NM(115), SITE(9830), t15386, uint32_t(2)); }); })); }), get(h4_13095, NM(108), SITE(9831)), made(SHAPE(181), {Value(3.0)})}; invoke(t15383, NM(918), SITE(9832), t15384, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15388 = a2_13087; ({ const Value t15389[] = {get(h4_13095, NM(7), SITE(9833)), get(S37_13086, NM(108), SITE(9834)), made(SHAPE(191), {Value(true)})}; invoke(t15388, NM(918), SITE(9835), t15389, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15390 = a2_13087; ({ const Value t15391[] = {TX(1032), Value(0.8)}; invoke(t15390, NM(922), SITE(9836), t15391, uint32_t(2)); }); })});
}
}
(void)({ const bool t15392 = true; set(h4_13095, NM(928), Value(t15392), SITE(9837)); t15392; });
}
}
(void)(co_await Each{({ const Value t15393 = a2_13087; ({ const Value t15394[] = {get(S37_13086, NM(7), SITE(9838)), get(S37_13086, NM(108), SITE(9839))}; invoke(t15393, NM(918), SITE(9840), t15394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = a2_13087; ({ const Value t15396[] = {TX(682), Value(3.0)}; invoke(t15395, NM(922), SITE(9841), t15396, uint32_t(2)); }); })});
(void)({ const Value t15397 = c2_13089; ({ const Value t15398[] = {Value(function(w1013, "", 1, {}, 2))}; invoke(t15397, NM(21), SITE(9842), t15398, uint32_t(1)); }); });
(void)({ const Value t15399 = TX(928); set(a2_13087, NM(57), t15399, SITE(9843)); t15399; });
(void)({ const Value t15401 = ({ const Value t15400 = TX(929); set(a2_13087, NM(458), t15400, SITE(9844)); t15400; }); set(a2_13087, NM(113), t15401, SITE(9845)); t15401; });
(void)(co_await Each{({ const Value t15402 = a2_13087; ({ const Value t15403[] = {Value((-1.0)), made(SHAPE(204), {Value(true)})}; invoke(t15402, NM(924), SITE(9846), t15403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32300
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13168 = c[0]; 
Value s2_13169 = ({ const Value t15834 = S37_13168; ({ const Value t15835[] = {TX(12), TX(9)}; invoke(t15834, NM(919), SITE(10146), t15835, uint32_t(2)); }); }); Value a2_13170 = ({ const Value t15836 = S37_13168; ({ const Value t15837[] = {TX(886), s2_13169}; invoke(t15836, NM(920), SITE(10147), t15837, uint32_t(2)); }); });
(void)({ const Value t15838 = TX(868); set(a2_13170, NM(57), t15838, SITE(10148)); t15838; });
(void)({ const Value t15840 = ({ const Value t15839 = TX(780); set(a2_13170, NM(113), t15839, SITE(10149)); t15839; }); set(a2_13170, NM(458), t15840, SITE(10150)); t15840; });
(void)({ const Value t15843 = ({ const Value t15841 = S37_13168; ({ const Value t15842[] = {TX(430), TX(713), TX(1045)}; invoke(t15841, NM(919), SITE(10151), t15842, uint32_t(3)); }); }); set(a2_13170, NM(149), t15843, SITE(10152)); t15843; });
(void)(co_await Each{({ const Value t15844 = a2_13170; ({ const Value t15845[] = {get(S37_13168, NM(7), SITE(10153)), get(S37_13168, NM(108), SITE(10154)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t15844, NM(918), SITE(10155), t15845, uint32_t(3)); }); })});
if (truthy(({ const Value t15846 = S37_13168; ({ const Value t15847[] = {Value(0.5)}; invoke(t15846, NM(221), SITE(10156), t15847, uint32_t(1)); }); }))) {
{
Value b_13171 = ({ const Value t15848 = S37_13168; ({ const Value t15849[] = {TX(886), (equal(s2_13169, TX(12)) ? TX(9) : TX(12))}; invoke(t15848, NM(920), SITE(10157), t15849, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15850 = b_13171; ({ const Value t15851[] = {({ Value t15852 = get(S37_13168, NM(7), SITE(10158)); add(t15852, Value((num(get(a2_13170, NM(114), SITE(10159))) * 1.1))); }), get(S37_13168, NM(108), SITE(10160))}; invoke(t15850, NM(918), SITE(10161), t15851, uint32_t(2)); }); })});
(void)({ const double t15853 = (-num(get(a2_13170, NM(114), SITE(10162)))); set(b_13171, NM(114), Value(t15853), SITE(10163)); t15853; });
(void)(co_await Each{({ const Value t15854 = S37_13168; ({ const Value t15855[] = {({ const Value t15856 = a2_13170; ({ const Value t15857[] = {TX(780), Value(6.0)}; invoke(t15856, NM(922), SITE(10164), t15857, uint32_t(2)); }); }), ({ const Value t15858 = b_13171; ({ const Value t15859[] = {TX(58), Value(6.0)}; invoke(t15858, NM(922), SITE(10165), t15859, uint32_t(2)); }); })}; invoke(t15854, NM(270), SITE(10166), t15855, uint32_t(2)); }); })});
(void)({ const Value t15860 = S37_13168; ({ const Value t15861[] = {TX(1034), Value((-20.0)), b_13171}; invoke(t15860, NM(902), SITE(10167), t15861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15862 = b_13171; ({ const Value t15863[] = {TX(731), Value(2.0)}; invoke(t15862, NM(922), SITE(10168), t15863, uint32_t(2)); }); })});
(void)({ const Value t15864 = S37_13168; ({ const Value t15865[] = {({ const Value t15866 = b_13171; invoke(t15866, NM(924), SITE(10169), nullptr, uint32_t(0)); })}; invoke(t15864, NM(317), SITE(10170), t15865, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15867 = a2_13170; ({ const Value t15868[] = {Value((equal(s2_13169, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t15867, NM(924), SITE(10171), t15868, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 32616
static Sleeper g1097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13273 = c[0]; Value c2_13274 = c[1]; Value l_13275 = c[2]; Value v_13276 = c[3]; 
(void)(co_await Each{({ const Value t16505 = S37_13273; ({ Arr* t16506 = array(2); spread(t16506, ({ const Value t16507 = l_13275; ({ const Value t16508[] = {Value(function(w1098, "", 2, {S37_13273, v_13276}, 2))}; invoke(t16507, NM(16), SITE(10585), t16508, uint32_t(1)); }); })); t16506->push(({ const Value t16509 = Value(function(w1100, "", 0, {c2_13274, v_13276}, 0)); call(t16509, undefined, nullptr, uint32_t(0)); })); const Value t16506r = invoke(t16505, NM(270), SITE(10586), t16506->a, uint32_t(t16506->n)); keep(t16506); t16506r; }); })});
(void)({ const Value t16510 = S37_13273; ({ const Value t16511[] = {TX(1066), Value((-12.0)), v_13276}; invoke(t16510, NM(902), SITE(10587), t16511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16512 = c2_13274; ({ const Value t16513[] = {TX(735), Value(3.5), made(SHAPE(104), {TX(59)})}; invoke(t16512, NM(922), SITE(10588), t16513, uint32_t(3)); }); })});
(void)({ const Value t16514 = S37_13273; ({ const Value t16515[] = {TX(1067), Value((-18.0)), c2_13274}; invoke(t16514, NM(902), SITE(10589), t16515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16516 = v_13276; ({ const Value t16517[] = {c2_13274, Value(0.2)}; invoke(t16516, NM(931), SITE(10590), t16517, uint32_t(2)); }); })});
(void)({ const Value t16518 = v_13276; invoke(t16518, NM(932), SITE(10591), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16519 = S37_13273; ({ const Value t16520[] = {Value(1.4)}; invoke(t16519, NM(856), SITE(10592), t16520, uint32_t(1)); }); })});
if (!truthy(get(v_13276, NM(72), SITE(10593)))) {
(void)({ const Value t16522 = ({ const Value t16521[] = {S37_13273, TX(1062), v_13276, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t16521, uint32_t(4)); }); set(v_13276, NM(72), t16522, SITE(10594)); t16522; });
}
(void)({ const Value t16523 = S37_13273; ({ const Value t16524[] = {TX(737), Value((-12.0)), v_13276}; invoke(t16523, NM(902), SITE(10595), t16524, uint32_t(3)); }); });
(void)({ const Value t16525 = v_13276; invoke(t16525, NM(933), SITE(10596), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33709
Value w1221(const Call& c) { (void)c;   const Value S37_13541 = c.fn->held_()[0];  Value m3_13552 = c[0]; Value i_13553 = c[1]; 
return ({ const Value t18895 = Value(function(w1222, "", 0, {S37_13541, i_13553, m3_13552}, 0)); call(t18895, undefined, nullptr, uint32_t(0)); });
}
// function 34470
Value w1311(const Call& c) { (void)c;     Value a2_13795 = c[0]; 
(void)({ const double t20437 = 0.0; set(a2_13795, NM(458), Value(t20437), SITE(13223)); t20437; });
(void)({ const Value t20438 = TX(61); set(a2_13795, NM(113), t20438, SITE(13224)); t20438; });
return undefined;
}
// function 34705
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13887 = c[0]; 
Value T4_13888 = ({ const Value t20913 = get(S37_13887, NM(873), SITE(13526)); ({ const Value t20914[] = {S37_13887, get(S37_13887, NM(7), SITE(13527))}; invoke(t20913, NM(959), SITE(13528), t20914, uint32_t(2)); }); });
if (!truthy(T4_13888)) {
co_return undefined;
}
Value a2_13889 = ({ const Value t20915 = S37_13887; ({ const Value t20916[] = {({ const Value t20917 = S37_13887; ({ const Value t20918[] = {TX(672), TX(912), TX(718)}; invoke(t20917, NM(919), SITE(13529), t20918, uint32_t(3)); }); }), TX(12)}; invoke(t20915, NM(920), SITE(13530), t20916, uint32_t(2)); }); }); Value b_13890 = ({ const Value t20919 = S37_13887; ({ const Value t20920[] = {TX(886), TX(12)}; invoke(t20919, NM(920), SITE(13531), t20920, uint32_t(2)); }); }); const Value t20922 = listOf(({ const Value t20921[] = {T4_13888}; call(G.seats_1113, undefined, t20921, uint32_t(1)); })); Value p_13891 = element(t20922, 0.0); Value q2_13892 = element(t20922, 1.0);
(void)({ const Value t20924 = ({ const Value t20923 = ({ 0.0; undefined; }); set(b_13890, NM(57), t20923, SITE(13532)); t20923; }); set(a2_13889, NM(57), t20924, SITE(13533)); t20924; });
(void)({ const Value t20925 = b_13890; const Value t20927 = get(t20925, NM(7), SITE(13534)); const double t20928 = (num(t20927) - 0.9); set(t20925, NM(7), Value(t20928), SITE(13535)); t20928; });
(void)(co_await Each{({ const Value t20929 = S37_13887; ({ const Value t20930[] = {({ const Value t20931 = a2_13889; ({ const Value t20932[] = {element(p_13891, 0.0), element(p_13891, 1.0), G.slow2_1119}; invoke(t20931, NM(918), SITE(13536), t20932, uint32_t(3)); }); }), ({ const Value t20933 = b_13890; ({ const Value t20934[] = {element(q2_13892, 0.0), element(q2_13892, 1.0), G.slow2_1119}; invoke(t20933, NM(918), SITE(13537), t20934, uint32_t(3)); }); })}; invoke(t20929, NM(270), SITE(13538), t20930, uint32_t(2)); }); })});
(void)({ const Value t20935 = element(p_13891, 2.0); set(a2_13889, NM(114), t20935, SITE(13539)); t20935; });
(void)({ const Value t20936 = element(q2_13892, 2.0); set(b_13890, NM(114), t20936, SITE(13540)); t20936; });
(void)({ const Value t20940 = ({ const Value t20939 = ({ const Value t20938 = ({ const Value t20937 = TX(866); set(b_13890, NM(113), t20937, SITE(13541)); t20937; }); set(b_13890, NM(458), t20938, SITE(13542)); t20938; }); set(a2_13889, NM(113), t20939, SITE(13543)); t20939; }); set(a2_13889, NM(458), t20940, SITE(13544)); t20940; });
(void)(co_await Each{({ const Value t20941 = S37_13887; ({ const Value t20942[] = {({ const Value t20943 = a2_13889; ({ const Value t20944[] = {TX(1009), Value(8.0), made(SHAPE(104), {TX(694)})}; invoke(t20943, NM(922), SITE(13545), t20944, uint32_t(3)); }); }), ({ const Value t20945 = b_13890; ({ const Value t20946[] = {TX(1166), Value(8.0), made(SHAPE(104), {TX(676)})}; invoke(t20945, NM(922), SITE(13546), t20946, uint32_t(3)); }); })}; invoke(t20941, NM(270), SITE(13547), t20942, uint32_t(2)); }); })});
Value k_13893 = ({ const Value t20947 = S37_13887; ({ const Value t20948[] = {TX(1271), add(get(a2_13889, NM(7), SITE(13548)), Value(0.3)), Value((G.TZ_1082 - 0.1)), made(SHAPE(247), {Value(1.1)})}; invoke(t20947, NM(927), SITE(13549), t20948, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20949 = a2_13889; ({ const Value t20950[] = {TX(1010), Value(0.5), made(SHAPE(183), {Value(1.0)})}; invoke(t20949, NM(922), SITE(13550), t20950, uint32_t(3)); }); })});
(void)({ const Value t20951 = S37_13887; ({ const Value t20952[] = {({ const Value t20953 = b_13890; ({ const Value t20954[] = {TX(866), Value(6.0)}; invoke(t20953, NM(922), SITE(13551), t20954, uint32_t(2)); }); })}; invoke(t20951, NM(317), SITE(13552), t20952, uint32_t(1)); }); });
double to_13894 = ({ double t20955 = (num(element(get(S37_13887, NM(322), SITE(13553)), 1.0)) - 1.0); Jmin(t20955, (G.BIN_1085 + 4.5)); });
(void)(co_await Each{({ const Value t20956[] = {S37_13887, k_13893, Value(to_13894), Value(0.0), Value(1.4)}; call(G.lob_6064, undefined, t20956, uint32_t(5)); })});
(void)({ const Value t20957 = S37_13887; ({ const Value t20958[] = {TX(1034), Value((-20.0)), b_13890}; invoke(t20957, NM(902), SITE(13554), t20958, uint32_t(3)); }); });
(void)({ const double t20959 = 0.0; set(a2_13889, NM(458), Value(t20959), SITE(13555)); t20959; });
(void)({ const Value t20960 = S37_13887; ({ const Value t20961[] = {({ const Value t20962 = b_13890; ({ const Value t20963[] = {TX(1010), Value(6.0)}; invoke(t20962, NM(922), SITE(13556), t20963, uint32_t(2)); }); })}; invoke(t20960, NM(317), SITE(13557), t20961, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20964 = a2_13889; ({ const Value t20965[] = {TX(926), Value(1.6)}; invoke(t20964, NM(922), SITE(13558), t20965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20966 = a2_13889; ({ const Value t20967[] = {Value((to_13894 - 0.3)), Value(24.3), G.slow2_1119}; invoke(t20966, NM(918), SITE(13559), t20967, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20968 = a2_13889; ({ const Value t20969[] = {TX(180), Value(1.6)}; invoke(t20968, NM(922), SITE(13560), t20969, uint32_t(2)); }); })});
(void)({ const bool t20970 = true; set(k_13893, NM(928), Value(t20970), SITE(13561)); t20970; });
(void)({ const Value t20971 = TX(694); set(a2_13889, NM(57), t20971, SITE(13562)); t20971; });
(void)(co_await Each{({ const Value t20972 = a2_13889; ({ const Value t20973[] = {Value((G.BIN_1085 - 0.2)), Value(24.2), G.slow2_1119}; invoke(t20972, NM(918), SITE(13563), t20973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20974 = a2_13889; ({ const Value t20975[] = {TX(180), Value(1.6)}; invoke(t20974, NM(922), SITE(13564), t20975, uint32_t(2)); }); })});
(void)({ const Value t20976 = ({ 0.0; undefined; }); set(a2_13889, NM(57), t20976, SITE(13565)); t20976; });
(void)(co_await Each{({ const Value t20977 = a2_13889; ({ const Value t20978[] = {TX(816), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t20977, NM(922), SITE(13566), t20978, uint32_t(3)); }); })});
(void)({ const double t20979 = 0.0; set(b_13890, NM(458), Value(t20979), SITE(13567)); t20979; });
(void)(co_await Each{({ const Value t20980 = S37_13887; ({ const Value t20981[] = {({ const Value t20982 = a2_13889; ({ const Value t20983[] = {Value(1.0), G.slow2_1119}; invoke(t20982, NM(924), SITE(13568), t20983, uint32_t(2)); }); }), ({ const Value t20984 = b_13890; ({ const Value t20985[] = {Value(1.0), G.slow2_1119}; invoke(t20984, NM(924), SITE(13569), t20985, uint32_t(2)); }); })}; invoke(t20980, NM(270), SITE(13570), t20981, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34799
Value w1347(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13917 = c[0]; 
return ({ const Value t21132 = a2_13917; ({ const Value t21133[] = {Value((-1.0)), G.slow2_1119}; invoke(t21132, NM(924), SITE(13655), t21133, uint32_t(2)); }); });
}
// function 35117
Value w1380(const Call& c) { (void)c;   const Value S37_14013 = c.fn->held_()[0]; const Value t0_14025 = c.fn->held_()[1]; const Value T4_14024 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14013, NM(122), SITE(14106))) - num(t0_14025))), T4_14024, 1));
}
// walkies 35279
static Sleeper g1387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14058 = c[0]; Value car3_14059 = c[1]; 
(void)(co_await Each{({ const Value t22098 = S37_14058; ({ const Value t22099[] = {({ const Value t22100 = S37_14058; ({ const Value t22101[] = {Value(2.0), Value(6.0)}; invoke(t22100, NM(115), SITE(14276), t22101, uint32_t(2)); }); })}; invoke(t22098, NM(856), SITE(14277), t22099, uint32_t(1)); }); })});
Value o_14060 = ({ const Value t22102 = car3_14059; ({ const Value t22103[] = {({ const Value t22104 = S37_14058; ({ const Value t22105[] = {TX(886), TX(672), TX(718), TX(671)}; invoke(t22104, NM(919), SITE(14278), t22105, uint32_t(4)); }); }), Value(0.8)}; invoke(t22102, NM(924), SITE(14279), t22103, uint32_t(2)); }); }); Value L3_14061 = get(get(S37_14058, NM(939), SITE(14280)), NM(78), SITE(14281)); Value k_14062 = (truthy(({ const Value t22109 = S37_14058; ({ const Value t22110[] = {Value(0.8)}; invoke(t22109, NM(221), SITE(14283), t22110, uint32_t(1)); }); })) ? ({ const Value t22106[] = {S37_14058}; call(G.breed_1128, undefined, t22106, uint32_t(1)); }) : ({ const Value t22107 = S37_14058; ({ const Value t22108[] = {((equal(L3_14061, TX(42)) || equal(L3_14061, TX(35))) ? listed({TX(696), TX(910), TX(720), TX(717)}) : (equal(L3_14061, TX(653)) ? listed({TX(910), TX(717), TX(720), TX(910)}) : (equal(L3_14061, TX(70)) ? listed({TX(1028), TX(910), TX(1029), TX(1030)}) : (equal(L3_14061, TX(33)) ? listed({TX(600), TX(910), TX(1020), TX(717)}) : (equal(L3_14061, TX(34)) ? listed({TX(1021), TX(910), TX(1299), TX(696)}) : listed({TX(696), TX(1028), TX(910)}))))))}; invoke(t22107, NM(919), SITE(14282), t22108, uint32_t(1)); }); })); Value d_14063 = ({ const Value t22111 = S37_14058; ({ const Value t22112[] = {k_14062, o_14060}; invoke(t22111, NM(921), SITE(14284), t22112, uint32_t(2)); }); }); Value spot6_14064 = ({ const Value t22113 = S37_14058; ({ const Value t22114[] = {Value(({ Value t22117 = get(car3_14059, NM(7), SITE(14285)); (num(t22117) - num(({ const Value t22115 = S37_14058; ({ const Value t22116[] = {Value(3.0), Value(7.0)}; invoke(t22115, NM(115), SITE(14286), t22116, uint32_t(2)); }); }))); })), ({ Value t22120 = get(car3_14059, NM(7), SITE(14287)); add(t22120, ({ const Value t22118 = S37_14058; ({ const Value t22119[] = {Value(3.0), Value(7.0)}; invoke(t22118, NM(115), SITE(14288), t22119, uint32_t(2)); }); })); })}; invoke(t22113, NM(919), SITE(14289), t22114, uint32_t(2)); }); }); Value z_14065 = (truthy(({ const Value t22121 = S37_14058; ({ const Value t22122[] = {Value(0.6)}; invoke(t22121, NM(221), SITE(14292), t22122, uint32_t(1)); }); })) ? get(G.Z_1125, NM(973), SITE(14290)) : get(G.Z_1125, NM(533), SITE(14291)));
if (truthy(({ const Value t22123 = S37_14058; ({ const Value t22124[] = {Value(0.4)}; invoke(t22123, NM(221), SITE(14293), t22124, uint32_t(1)); }); }))) {
(void)({ const Value t22125[] = {S37_14058, d_14063}; call(G.bark_1129, undefined, t22125, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22126 = o_14060; ({ const Value t22127[] = {(equal(z_14065, get(G.Z_1125, NM(533), SITE(14294))) ? Value((less(spot6_14064, Value(0.0), 0) ? Jmin(num(spot6_14064), (-12.0)) : Jmax(num(spot6_14064), 17.5))) : spot6_14064), z_14065}; invoke(t22126, NM(918), SITE(14295), t22127, uint32_t(2)); }); })});
(void)({ const Value t22128 = TX(59); set(o_14060, NM(113), t22128, SITE(14296)); t22128; });
(void)({ const Value t22129 = TX(59); set(o_14060, NM(57), t22129, SITE(14297)); t22129; });
(void)(co_await Each{({ const Value t22130[] = {S37_14058, d_14063, ({ const Value t22131 = S37_14058; ({ const Value t22132[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22131, NM(919), SITE(14298), t22132, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t22130, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22133[] = {S37_14058, d_14063}; call(G.pee_6068, undefined, t22133, uint32_t(2)); })});
if (truthy(({ const Value t22134 = S37_14058; ({ const Value t22135[] = {Value(0.4)}; invoke(t22134, NM(221), SITE(14299), t22135, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22136[] = {S37_14058, d_14063, Value(1.0)}; call(G.sniff_6067, undefined, t22136, uint32_t(3)); })});
Value p_14066 = (co_await Each{({ const Value t22137[] = {S37_14058, d_14063, Value((truthy(({ const Value t22138 = G.SMALL2_1127; ({ const Value t22139[] = {k_14062}; invoke(t22138, NM(57), SITE(14300), t22139, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6069, undefined, t22137, uint32_t(3)); })});
(void)({ const Value t22140 = TX(61); set(o_14060, NM(113), t22140, SITE(14301)); t22140; });
(void)({ const Value t22141 = ({ 0.0; undefined; }); set(o_14060, NM(57), t22141, SITE(14302)); t22141; });
(void)(co_await Each{({ const Value t22142[] = {S37_14058, o_14060, p_14066}; call(G.pickup_6070, undefined, t22142, uint32_t(3)); })});
}
}
(void)({ const Value t22143 = TX(61); set(o_14060, NM(113), t22143, SITE(14303)); t22143; });
(void)({ const Value t22144 = ({ 0.0; undefined; }); set(o_14060, NM(57), t22144, SITE(14304)); t22144; });
(void)({ const bool t22145 = false; set(d_14063, NM(923), Value(t22145), SITE(14305)); t22145; });
if (truthy(({ const Value t22146 = S37_14058; ({ const Value t22147[] = {Value(0.35)}; invoke(t22146, NM(221), SITE(14306), t22147, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22148 = o_14060; ({ const Value t22149[] = {add(get(car3_14059, NM(7), SITE(14307)), Value(1.8)), get(car3_14059, NM(84), SITE(14308))}; invoke(t22148, NM(918), SITE(14309), t22149, uint32_t(2)); }); })});
Value b_14067 = ({ const Value t22150 = S37_14058; ({ const Value t22151[] = {TX(832), add(get(o_14060, NM(7), SITE(14310)), Value(0.6)), Value((num(get(o_14060, NM(108), SITE(14311))) - 0.05))}; invoke(t22150, NM(927), SITE(14312), t22151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22152 = o_14060; ({ const Value t22153[] = {TX(346), Value(1.2), made(SHAPE(104), {TX(814)})}; invoke(t22152, NM(922), SITE(14313), t22153, uint32_t(3)); }); })});
(void)({ const bool t22154 = true; set(d_14063, NM(923), Value(t22154), SITE(14314)); t22154; });
(void)(co_await Each{({ const Value t22155 = d_14063; ({ const Value t22156[] = {Value((num(get(b_14067, NM(7), SITE(14315))) - 0.5)), Value((num(get(o_14060, NM(108), SITE(14316))) - 0.06))}; invoke(t22155, NM(918), SITE(14317), t22156, uint32_t(2)); }); })});
(void)({ const double t22157 = 1.0; set(d_14063, NM(114), Value(t22157), SITE(14318)); t22157; });
(void)({ const double t22158 = 0.9; set(d_14063, NM(761), Value(t22158), SITE(14319)); t22158; });
(void)({ const Value t22159 = S37_14058; ({ const Value t22160[] = {TX(913), Value((-26.0)), d_14063}; invoke(t22159, NM(902), SITE(14320), t22160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22161 = o_14060; ({ const Value t22162[] = {TX(762), ({ const Value t22163 = S37_14058; ({ const Value t22164[] = {Value(4.0), Value(8.0)}; invoke(t22163, NM(115), SITE(14321), t22164, uint32_t(2)); }); })}; invoke(t22161, NM(922), SITE(14322), t22162, uint32_t(2)); }); })});
(void)({ const double t22165 = 0.0; set(d_14063, NM(761), Value(t22165), SITE(14323)); t22165; });
(void)({ const bool t22166 = false; set(d_14063, NM(923), Value(t22166), SITE(14324)); t22166; });
(void)({ const bool t22167 = true; set(b_14067, NM(928), Value(t22167), SITE(14325)); t22167; });
}
}
(void)(co_await Each{({ const Value t22168 = car3_14059; ({ const Value t22169[] = {o_14060, Value(0.8)}; invoke(t22168, NM(931), SITE(14326), t22169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36425
Value w1405(const Call& c) { (void)c;     Value p_14129 = c[0]; Value q2_14130 = c[1]; 
return Value(({ Value t22434 = element(q2_14130, 1.0); (num(t22434) - num(element(p_14129, 1.0))); }));
}
// function 36536
Value w1424(const Call& c) { (void)c;   const Value S37_14156 = c.fn->held_()[0]; const Value p_14162 = c.fn->held_()[1];  Value a2_14163 = c[0]; Value i_14164 = c[1]; 
return ({ const Value t22694 = Value(function(w1425, "", 0, {S37_14156, i_14164, a2_14163, p_14162}, 0)); call(t22694, undefined, nullptr, uint32_t(0)); });
}
// function 36575
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14175 = c[0]; 
Value a2_14176 = ({ const Value t22782 = S37_14175; ({ const Value t22783[] = {TX(1277), Value((num(element(get(S37_14175, NM(322), SITE(14724)), 0.0)) - 2.0)), get(S37_14175, NM(108), SITE(14725)), made(SHAPE(183), {Value(1.0)})}; invoke(t22782, NM(927), SITE(14726), t22783, uint32_t(4)); }); }); Value b_14177 = ({ const Value t22784 = S37_14175; ({ const Value t22785[] = {TX(1277), add(element(get(S37_14175, NM(322), SITE(14727)), 1.0), Value(2.0)), add(get(S37_14175, NM(108), SITE(14728)), Value(0.06)), made(SHAPE(267), {Value((-1.0)), TX(1328)})}; invoke(t22784, NM(927), SITE(14729), t22785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22786 = S37_14175; ({ const Value t22787[] = {({ const Value t22788 = S37_14175; ({ const Value t22789[] = {a2_14176, Value((num(get(S37_14175, NM(7), SITE(14730))) - 0.55)), Value(1.3)}; invoke(t22788, NM(969), SITE(14731), t22789, uint32_t(3)); }); }), ({ const Value t22790 = S37_14175; ({ const Value t22791[] = {b_14177, add(get(S37_14175, NM(7), SITE(14732)), Value(0.55)), Value(1.3)}; invoke(t22790, NM(969), SITE(14733), t22791, uint32_t(3)); }); })}; invoke(t22786, NM(270), SITE(14734), t22787, uint32_t(2)); }); })});
{ double i_14178 = 0.0;
for (; ({ double t22795 = i_14178; less(Value(t22795), ({ const Value t22793 = S37_14175; ({ const Value t22794[] = {Value(2.0), Value(3.0)}; invoke(t22793, NM(919), SITE(14735), t22794, uint32_t(2)); }); }), 0); }); (i_14178 = (i_14178 + 1.0))) {
{
(void)(co_await Each{({ const Value t22796 = S37_14175; ({ const Value t22797[] = {Value(0.7)}; invoke(t22796, NM(856), SITE(14736), t22797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22798 = S37_14175; ({ const Value t22799[] = {({ const Value t22800 = S37_14175; ({ const Value t22801[] = {a2_14176, Value((num(get(S37_14175, NM(7), SITE(14737))) - 0.8)), Value(0.8), Value(true)}; invoke(t22800, NM(969), SITE(14738), t22801, uint32_t(4)); }); }), ({ const Value t22802 = S37_14175; ({ const Value t22803[] = {b_14177, add(get(S37_14175, NM(7), SITE(14739)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22802, NM(969), SITE(14740), t22803, uint32_t(4)); }); })}; invoke(t22798, NM(270), SITE(14741), t22799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22804 = S37_14175; ({ const Value t22805[] = {Value(0.5)}; invoke(t22804, NM(856), SITE(14742), t22805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22806 = S37_14175; ({ const Value t22807[] = {({ const Value t22808 = S37_14175; ({ const Value t22809[] = {a2_14176, Value((num(get(S37_14175, NM(7), SITE(14743))) - 0.5)), Value(0.8)}; invoke(t22808, NM(969), SITE(14744), t22809, uint32_t(3)); }); }), ({ const Value t22810 = S37_14175; ({ const Value t22811[] = {b_14177, add(get(S37_14175, NM(7), SITE(14745)), Value(0.5)), Value(0.8)}; invoke(t22810, NM(969), SITE(14746), t22811, uint32_t(3)); }); })}; invoke(t22806, NM(270), SITE(14747), t22807, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22812 = S37_14175; ({ const Value t22813[] = {Value(1.4)}; invoke(t22812, NM(856), SITE(14748), t22813, uint32_t(1)); }); })});
(void)({ const double t22814 = (num(get(S37_14175, NM(108), SITE(14749))) - 0.2); set(b_14177, NM(108), Value(t22814), SITE(14750)); t22814; });
(void)(co_await Each{({ const Value t22815 = S37_14175; ({ const Value t22816[] = {b_14177, Value((num(element(get(S37_14175, NM(322), SITE(14751)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22815, NM(969), SITE(14752), t22816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22817 = S37_14175; ({ const Value t22818[] = {Value(0.4)}; invoke(t22817, NM(856), SITE(14753), t22818, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22819 = S37_14175; ({ const Value t22820[] = {a2_14176, add(element(get(S37_14175, NM(322), SITE(14754)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22819, NM(969), SITE(14755), t22820, uint32_t(3)); }); })});
(void)({ const bool t22822 = ({ const bool t22821 = true; set(b_14177, NM(928), Value(t22821), SITE(14756)); t22821; }); set(a2_14176, NM(928), Value(t22822), SITE(14757)); t22822; });
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tube2 41763
Value f1565(Value c2_15118, Value q2_15119, Value A3_15120, Value tone3_15121, bool fine_15122) { Globals& G = *now_; 
const Value t25084 = q2_15119; needObject(t25084); Value r_15123 = get(t25084, NM(126), SITE(16447)); Value l_15124 = get(t25084, NM(183), SITE(16448)); Value M7_15125 = ({ Value t25085 = G.METAL_1281; element(t25085, get(q2_15119, NM(56), SITE(16449))); }); Value n3_15126 = lengthOf(l_15124, SITE(16450));
(void)({ const Value t25086 = c2_15118; invoke(t25086, NM(31), SITE(16451), nullptr, uint32_t(0)); });
(void)({ const Value t25087 = A3_15120; set(c2_15118, NM(45), t25087, SITE(16452)); t25087; });
(void)({ const Value t25088 = TX(82); set(c2_15118, NM(156), t25088, SITE(16453)); t25088; });
(void)({ const Value t25089 = (equal(get(q2_15119, NM(56), SITE(16454)), TX(51)) ? TX(82) : TX(666)); set(c2_15118, NM(157), t25089, SITE(16455)); t25089; });

(void)({ double t25090 = (2.0 * num(r_15123)); f1567(0.0, t25090, element(M7_15125, 0.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25091 = (num(r_15123) * 0.22); double t25092 = (1.5 * num(r_15123)); f1567(t25091, t25092, element(M7_15125, 1.0), 0.55, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25093 = (num(r_15123) * 0.34); double t25094 = (1.15 * num(r_15123)); f1567(t25093, t25094, element(M7_15125, 1.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25095 = (num(r_15123) * 0.5); double t25096 = (0.62 * num(r_15123)); f1567(t25095, t25096, element(M7_15125, 2.0), 0.55, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25097 = (num(r_15123) * 0.54); double t25098 = (0.3 * num(r_15123)); f1567(t25097, t25098, element(M7_15125, 2.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
if (fine_15122) {
(void)({ double t25099 = ((-num(r_15123)) * 0.74); double t25100 = (0.24 * num(r_15123)); f1567(t25099, t25100, element(M7_15125, 3.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
}
if (!equal(get(q2_15119, NM(56), SITE(16456)), TX(51))) {
{
const Value t25101 = listOf(element(l_15124, (num(n3_15126) - 1.0))); Value x_15135 = element(t25101, 0.0); Value y_15136 = element(t25101, 1.0);
(void)({ const Value t25102 = A3_15120; set(c2_15118, NM(45), t25102, SITE(16457)); t25102; });
(void)({ const Value t25106 = ({ const Value t25103[] = {({ const Value t25104 = c2_15118; ({ const Value t25105[] = {Value(0.0), add(y_15136, Value((num(r_15123) * 1.1))), Value(0.0), Value((num(y_15136) - (num(r_15123) * 1.1)))}; invoke(t25104, NM(265), SITE(16458), t25105, uint32_t(4)); }); }), get(G.METAL_1281, NM(1055), SITE(16459)), tone3_15121}; call(G.round4_1282, undefined, t25103, uint32_t(3)); }); set(c2_15118, NM(25), t25106, SITE(16460)); t25106; });
(void)({ const double t25107 = (num(A3_15120) * 0.8); set(c2_15118, NM(45), Value(t25107), SITE(16461)); t25107; });
(void)({ const Value t25108 = c2_15118; invoke(t25108, NM(159), SITE(16462), nullptr, uint32_t(0)); });
(void)({ const Value t25109 = c2_15118; ({ const Value t25110[] = {x_15135, y_15136, Value((num(r_15123) * 0.34)), Value((num(r_15123) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25109, NM(160), SITE(16463), t25110, uint32_t(7)); }); });
(void)({ const Value t25111 = c2_15118; invoke(t25111, NM(161), SITE(16464), nullptr, uint32_t(0)); });
(void)({ const Value t25112 = A3_15120; set(c2_15118, NM(45), t25112, SITE(16465)); t25112; });
(void)({ const Value t25114 = ({ const Value t25113[] = {TX(1386)}; call(tone3_15121, undefined, t25113, uint32_t(1)); }); set(c2_15118, NM(25), t25114, SITE(16466)); t25114; });
(void)({ const Value t25115 = c2_15118; invoke(t25115, NM(159), SITE(16467), nullptr, uint32_t(0)); });
(void)({ const Value t25116 = c2_15118; ({ const Value t25117[] = {Value((num(x_15135) - (num(r_15123) * 0.06))), y_15136, Value((num(r_15123) * 0.22)), Value((num(r_15123) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25116, NM(160), SITE(16468), t25117, uint32_t(7)); }); });
(void)({ const Value t25118 = c2_15118; invoke(t25118, NM(161), SITE(16469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25119 = c2_15118; invoke(t25119, NM(38), SITE(16470), nullptr, uint32_t(0)); });
return undefined;
}
// ray 44392
Value f1604(Value P14_15407, double t_15408, double r0_15409, Value w0_15410, Value r12_15411, Value w1_15412) { 
double c2_15413 = std::cos(t_15408); double s2_15414 = std::sin(t_15408);
(void)({ const Value t25661 = P14_15407; ({ Arr* t25662 = array(1); spread(t25662, f1605(Value(r0_15409), w0_15410, c2_15413, s2_15414)); const Value t25662r = invoke(t25661, NM(166), SITE(16805), t25662->a, uint32_t(t25662->n)); keep(t25662); t25662r; }); });
(void)({ const Value t25663 = P14_15407; ({ Arr* t25664 = array(1); spread(t25664, f1605(r12_15411, w1_15412, c2_15413, s2_15414)); const Value t25664r = invoke(t25663, NM(165), SITE(16806), t25664->a, uint32_t(t25664->n)); keep(t25664); t25664r; }); });
return undefined;
}
// rim4 44838
Value f1645(Value q2_15652, Value P14_15574, Value lv_15570, double W8_15582, Value edge5_15590, Value ctx_15557, Value lit6_15592, double fin2_15572, double u_15583, Value base10_15585, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564) { 
(void)f1641(q2_15652, lit6_15592, ctx_15557, W8_15582, lv_15570, fin2_15572, u_15583, base10_15585, P14_15574, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
(void)f1635(Value((truthy(({ const Value t26217 = P14_15574; !truthy(t26217) ? t26217 : Value(less(lv_15570, Value(2.0), 0)); })) ? (W8_15582 * 0.9) : W8_15582)), Value(0.95), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26218 = edge5_15590; set(ctx_15557, NM(158), t26218, SITE(17276)); t26218; });
(void)({ const Value t26219 = ctx_15557; ({ const Value t26220[] = {q2_15652}; invoke(t26219, NM(163), SITE(17277), t26220, uint32_t(1)); }); });
return undefined;
}
// family 47809
Value f1722(Value seed2_16584, Value r_16585, double i_16586, Value W8_16587) { Globals& G = *now_; 
Value key7_16588 = glue({seed2_16584, TX(115), get(r_16585, NM(1186), SITE(18611)), TX(115), Value(i_16586)});
Value l_16589 = ({ const Value t28619 = G.FAM_1426; ({ const Value t28620[] = {key7_16588}; invoke(t28619, NM(176), SITE(18612), t28620, uint32_t(1)); }); });
if (truthy(l_16589)) {
return l_16589;
}
if (less(get(G.FAM_1426, NM(177), SITE(18613)), Value(300.0), 1)) {
(void)({ const Value t28621 = G.FAM_1426; invoke(t28621, NM(178), SITE(18614), nullptr, uint32_t(0)); });
}
Box* n3_16590 = box(Value(0.0));

(void)(l_16589 = Value(array()));
bool cb_16593 = equal(get(r_16585, NM(56), SITE(18615)), TX(1592)); double R3_16594 = (cb_16593 ? (num(W8_16587) * 0.5) : (num(W8_16587) * 0.5));
if (cb_16593) {
{ double e_16599 = 0.0; double m3_16600 = (1.0 + double(i32(f1723(0.0, 2.4, seed2_16584, r_16585, i_16586, n3_16590)) | i32(0.0)));
for (; (e_16599 < m3_16600); (e_16599 = (e_16599 + 1.0))) {
{
double w_16601 = ({ double t28623 = f1723(4600.0, 8200.0, seed2_16584, r_16585, i_16586, n3_16590); (t28623 * (1.0 - (0.22 * e_16599))); });
(void)({ const Value t28624 = l_16589; ({ const Value t28625[] = {listed({TX(1598), Value(({ double t28627 = (num(W8_16587) * 0.1); (t28627 + (R3_16594 * ({ double t28626 = (0.55 + (0.38 * e_16599)); (t28626 + f1723((-0.06), 0.1, seed2_16584, r_16585, i_16586, n3_16590)); }))); })), Value(f1723((-3000.0), 4000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(w_16601), Value(({ double t28628 = f1723(0.62, 1.0, seed2_16584, r_16585, i_16586, n3_16590); (t28628 * (1.0 - (0.16 * e_16599))); })), Value(f1723(850.0, 1000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(0.9)})}; invoke(t28624, NM(2), SITE(18616), t28625, uint32_t(1)); }); });
}
} }
} else {
{ double e_16602 = 0.0; double m3_16603 = double(i32(f1723(0.0, 2.6, seed2_16584, r_16585, i_16586, n3_16590)) | i32(0.0));
for (; (e_16602 < m3_16603); (e_16602 = (e_16602 + 1.0))) {
(void)({ const Value t28630 = l_16589; ({ const Value t28631[] = {listed({TX(1602), Value(({ double t28632 = (((f1723(0.0, 1.0, seed2_16584, r_16585, i_16586, n3_16590) < 0.66) ? 1.0 : (-1.0)) * R3_16594); (t28632 * f1723(0.9, 2.1, seed2_16584, r_16585, i_16586, n3_16590)); })), Value(f1723((-2500.0), 4000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1724(1800.0, 4200.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(0.36, 0.5, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(980.0, 1080.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(0.86)})}; invoke(t28630, NM(2), SITE(18617), t28631, uint32_t(1)); }); });
} }
}
{ double e_16604 = 0.0; double m3_16605 = Jround((cb_16593 ? f1723(5.0, 11.0, seed2_16584, r_16585, i_16586, n3_16590) : f1723(3.0, 7.0, seed2_16584, r_16585, i_16586, n3_16590)));
for (; (e_16604 < m3_16605); (e_16604 = (e_16604 + 1.0))) {
{
double side7_16606 = ((f1723(0.0, 1.0, seed2_16584, r_16585, i_16586, n3_16590) < 0.58) ? 1.0 : (-1.0)); double w_16607 = f1724((cb_16593 ? 900.0 : 480.0), (cb_16593 ? 5200.0 : 2600.0), seed2_16584, r_16585, i_16586, n3_16590);
(void)({ const Value t28634 = l_16589; ({ const Value t28635[] = {listed({TX(1603), Value(({ double t28636 = (cb_16593 ? (num(W8_16587) * 0.1) : 0.0); (t28636 + ((side7_16606 * R3_16594) * f1723((cb_16593 ? 0.5 : 0.8), (cb_16593 ? 1.9 : 3.0), seed2_16584, r_16585, i_16586, n3_16590))); })), Value(f1723((-5000.0), 5000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(w_16607), Value(f1723(0.26, 0.42, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(980.0, 1150.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(0.5, 0.85, seed2_16584, r_16585, i_16586, n3_16590))})}; invoke(t28634, NM(2), SITE(18618), t28635, uint32_t(1)); }); });
}
} }
(void)({ const Value t28637 = G.FAM_1426; ({ const Value t28638[] = {key7_16588, l_16589}; invoke(t28637, NM(179), SITE(18619), t28638, uint32_t(2)); }); });
return l_16589;
}
// alone 48249
double f1730(Value r_16664, Value X_16665, Value u_16666, Value near13_16641, Value f3_16615, Value dz_16616, Value H6_16623, Value st4_16618, Value stay_16629, Value S03_16630, Value carX_16622, Value a2_16624, Value STILL_16632, Value da_16631) { Globals& G = *now_; 
if ((equal(r_16664, near13_16641) || !truthy(near13_16641))) {
return 1.0;
}
Value N8_16667 = f1726(near13_16641, MISSING, stay_16629, STILL_16632, da_16631, dz_16616, H6_16623); double M7_16668 = (num(f3_16615) / num(add(get(N8_16667, NM(623), SITE(18765)), dz_16616))); Value G16_16669 = get(near13_16641, NM(303), SITE(18766)); Value d_16670 = ({ Value t28766 = ({ Value t28764 = element(get(H6_16623, NM(1192), SITE(18767)), 0.0); add(t28764, Value(({ double t28763 = (({ Value t28762 = get(st4_16618, NM(122), SITE(18768)); (num(t28762) * num(get(near13_16641, NM(108), SITE(18769)))); }) * 0.4); (t28763 * (truthy(stay_16629) ? 0.12 : 1.0)); }))); }); add(t28766, Value((num(G16_16669) * num(({ const Value t28765[] = {get(H6_16623, NM(106), SITE(18770)), add(Value(3100.0), get(near13_16641, NM(1186), SITE(18771)))}; call(G.hash_224, undefined, t28765, uint32_t(2)); }))))); }); double mid5_16671 = Jround((({ Value t28767 = add(add(S03_16630, get(N8_16667, NM(112), SITE(18772))), d_16670); (num(t28767) - ((num(carX_16622) - num(X_16665)) / M7_16668)); }) / num(G16_16669)));
double k_16672 = 1.0;
{ Box* i_16673 = box(Value((mid5_16671 - 1.0)));
for (bool t28768 = false;; t28768 = true) { if (t28768) { i_16673 = box(i_16673->v); (i_16673->v = Value((num(i_16673->v) + 1.0)));
 } if (!less(i_16673->v, Value((mid5_16671 + 1.0)), 2)) break;
{
double die2_16675 = ({ Value t28769 = f1731(0.0, H6_16623, near13_16641, i_16673, N8_16667); (num(t28769) / num(get(near13_16641, NM(60), SITE(18773)))); });
if ((die2_16675 > 1.0)) {
continue;
}
Value on13_16676 = ({ const Value t28770[] = {Value((((num(get(a2_16624, NM(1175), SITE(18774))) * 1.12) - die2_16675) / 0.16))}; call(G.clamp4_220, undefined, t28770, uint32_t(1)); }); Value x_16677 = add(carX_16622, Value((({ double t28772 = ((({ double t28771 = (num(i_16673->v) * num(G16_16669)); (t28771 + (((num(f1731(1.0, H6_16623, near13_16641, i_16673, N8_16667)) - 0.5) * num(G16_16669)) * 0.42)); }) - num(d_16670)) - num(S03_16630)); (t28772 - num(get(N8_16667, NM(112), SITE(18775)))); }) * M7_16668))); double half5_16678 = ({ double t28776 = ((num(({ const Value t28773[] = {element(get(near13_16641, NM(4), SITE(18776)), 0.0), element(get(near13_16641, NM(4), SITE(18777)), 1.0), Value(Jpow(num(f1731(2.0, H6_16623, near13_16641, i_16673, N8_16667)), 1.5))}; call(G.mix3_221, undefined, t28773, uint32_t(3)); })) * M7_16668) * 0.78); (t28776 + (({ double t28775 = (num(({ const Value t28774[] = {element(get(r_16664, NM(4), SITE(18778)), 0.0), element(get(r_16664, NM(4), SITE(18779)), 1.0), Value(Jpow(num(u_16666), 1.5))}; call(G.mix3_221, undefined, t28774, uint32_t(3)); })) * num(f3_16615)); (t28775 / num(add(get(r_16664, NM(108), SITE(18780)), dz_16616))); }) * 0.6)); });
(void)(k_16672 = ({ double t28777 = k_16672; (t28777 * (1.0 - (num(on13_16676) * std::exp((-Jpow(((num(X_16665) - num(x_16677)) / half5_16678), 6.0)))))); }));
}
} }
return k_16672;
}
// low9 52583
Value f1822(double q3_17417, Value z2_17355, Value world_17363, Value land_17364) { 
return (less(z2_17355, Value(53.0), 0) ? ({ const Value t30142 = world_17363; ({ const Value t30143[] = {Value(q3_17417)}; invoke(t30142, NM(40), SITE(19543), t30143, uint32_t(1)); }); }) : ({ const Value t30144 = land_17364; ({ const Value t30145[] = {Value(q3_17417), z2_17355}; invoke(t30144, NM(53), SITE(19544), t30145, uint32_t(2)); }); }));
}
// ends4 53078
double f1863(Value X_17681, double w_17682, Value t_17649) { 
return Jmin(1.0, Jmax(0.0, (({ double t30610 = (num(X_17681) - num(get(t_17649, NM(95), SITE(19908)))); Jmin(t30610, (num(get(t_17649, NM(96), SITE(19909))) - num(X_17681))); }) / w_17682)));
}
// up6 53799
Value f1939(double o_18231, Value ve_18232, Value C5_18233) { Globals& G = *now_; if (missing(C5_18233)) C5_18233 = G.CO_1659; 
Value i_18234 = ({ const Value t31630[] = {G.VE_1618, ve_18232, G.W4_1640}; call(G.near4_1639, undefined, t31630, uint32_t(3)); });
double l_18235 = 0.0; double a2_18236 = 0.0; double b_18237 = 0.0;
{ double k_18238 = 0.0;
for (; (k_18238 < 4.0); (k_18238 = (k_18238 + 1.0))) {
{
Value w_18239 = ({ Value t31632 = G.W4_1640; element(t31632, k_18238); });
if (!truthy(w_18239)) {
continue;
}
double j_18240 = (o_18231 + (({ double t31633 = (num(i_18234) - 1.0); (t31633 + k_18238); }) * 3.0));
(void)(l_18235 = ({ double t31634 = l_18235; (t31634 + (num(w_18239) * num(element(C5_18233, j_18240)))); }));
(void)(a2_18236 = ({ double t31635 = a2_18236; (t31635 + (num(w_18239) * num(element(C5_18233, (j_18240 + 1.0))))); }));
(void)(b_18237 = ({ double t31636 = b_18237; (t31636 + (num(w_18239) * num(element(C5_18233, (j_18240 + 2.0))))); }));
}
} }
return listed({Value(l_18235), Value(a2_18236), Value(b_18237)});
}
// clod 55883
Value f1995(Box* RG_18581, Box* rt_18621, Box* ra_18619, Box* rb_18620, Value world_18569, Box* frost_18656, Box* L3_18624, Box* dry6_18657, Box* now4_18648, Box* bare6_18615, Box* carX_18598, Value rill_18647, Box* ground5_18659, Box* rock3_18660, Box* here3_18595, Box* autumn2_18614, Box* doy_18613, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
Value R3_19030 = element(RG_18581->v, (less(rt_18621->v, Value(0.5), 0) ? ra_18619->v : rb_18620->v)); Value id_19031 = (less(rt_18621->v, Value(0.5), 0) ? ra_18619->v : rb_18620->v); Value so_19032 = ({ const Value t33890[] = {get(get(world_18569, NM(78), SITE(21900)), NM(49), SITE(21901)), id_19031}; call(G.soilOf2_1593, undefined, t33890, uint32_t(2)); }); Value leaf4_19033 = f2232(({ const Value t33891 = L3_18624->v; ({ const Value t33892[] = {f2233(({ const Value t33893 = f2228(get(R3_19030, NM(1406), SITE(21902)), doy_18613); truthy(t33893) ? t33893 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18569, bare6_18615)}; invoke(t33891, NM(267), SITE(21903), t33892, uint32_t(1)); }); }), undefined, snowy7_18655, white2_18618); double warm15_19034 = (1.0 - num(bare6_18615->v));
return made(SHAPE(384), {carX_18598->v, rill_18647, ground5_18659->v, f2232(rock3_18660->v, Value(0.3), snowy7_18655, white2_18618), f2232(({ const Value t33894 = L3_18624->v; ({ const Value t33895[] = {({ const Value t33898 = so_19032; truthy(t33898) ? t33898 : (truthy(({ const Value t33897 = ({ const Value t33896 = get(R3_19030, NM(478), SITE(21905)); truthy(t33896) ? t33896 : get(R3_19030, NM(1407), SITE(21906)); }); truthy(t33897) ? t33897 : get(R3_19030, NM(1408), SITE(21907)); })) ? get(R3_19030, NM(339), SITE(21904)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33894, NM(267), SITE(21908), t33895, uint32_t(1)); }); }), Value(0.4), snowy7_18655, white2_18618), ({ const Value t33899[] = {leaf4_19033, ground5_18659->v, Value(0.3)}; call(G.mixc2_1626, undefined, t33899, uint32_t(3)); }), (truthy(({ const Value t33900 = get(R3_19030, NM(478), SITE(21909)); truthy(t33900) ? t33900 : get(R3_19030, NM(1407), SITE(21910)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_19030, NM(478), SITE(21912))) ? 0.55 : (truthy(get(R3_19030, NM(1408), SITE(21911))) ? 0.3 : 0.62))), ({ const Value t33901[] = {Value((num(({ const Value t33902 = get(here3_18595->v, NM(319), SITE(21913)); truthy(t33902) ? t33902 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_220, undefined, t33901, uint32_t(3)); }), ((((warm15_19034 > 0.3) && less(autumn2_18614->v, Value(0.7), 0)) && !truthy(get(R3_19030, NM(1408), SITE(21915)))) ? (truthy(get(R3_19030, NM(478), SITE(21914))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// looks 57372
Value f2095(Value i_19846, Value world_18569) { Globals& G = *now_; 
Value P15_19848 = ({ const Value t36238 = get(get(world_18569, NM(78), SITE(23234)), NM(129), SITE(23235)); truthy(t36238) ? t36238 : Value(object()); }); Value S_2_19849 = ({ const Value t36239 = get(P15_19848, NM(137), SITE(23236)); truthy(t36239) ? t36239 : G.SHIRTS_1747; }); Value T_2_19850 = ({ const Value t36240 = get(P15_19848, NM(131), SITE(23237)); truthy(t36240) ? t36240 : G.TROUSERS_1748; }); Value H_2_19851 = ({ const Value t36241 = get(P15_19848, NM(132), SITE(23238)); truthy(t36241) ? t36241 : G.HAIRS_1749; }); Value K_2_19852 = ({ const Value t36242 = get(P15_19848, NM(133), SITE(23239)); truthy(t36242) ? t36242 : listed({TX(303), TX(1027), TX(1815)}); });
return made(SHAPE(398), {element(S_2_19849, double(i32(({ Value t36243 = f2096(0.0, world_18569, i_19846); (num(t36243) * num(lengthOf(S_2_19849, SITE(23240)))); })) | i32(0.0))), element(T_2_19850, double(i32(({ Value t36244 = f2096(1.0, world_18569, i_19846); (num(t36244) * num(lengthOf(T_2_19850, SITE(23241)))); })) | i32(0.0))), element(H_2_19851, double(i32(({ Value t36245 = f2096(2.0, world_18569, i_19846); (num(t36245) * num(lengthOf(H_2_19851, SITE(23242)))); })) | i32(0.0))), element(K_2_19852, double(i32(({ Value t36246 = f2096(3.0, world_18569, i_19846); (num(t36246) * num(lengthOf(K_2_19852, SITE(23243)))); })) | i32(0.0)))});
}
Value w2095(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; return Value(f2095(c[0], world_18569)); }
// h5 57373
Value f2096(double n3_19853, Value world_18569, Value i_19846) { Globals& G = *now_; 
return ({ const Value t36247[] = {get(world_18569, NM(106), SITE(23244)), Value((975.0 + n3_19853)), i_19846}; call(G.hash_224, undefined, t36247, uint32_t(3)); });
}
// rimFrom 55546
Value f2280(Value wet7_20902, double N8_20903, Value edge6_20904, Value RIM3_18729) { Globals& G = *now_; 
double P15_20905 = 70.0; double E2_20906 = (N8_20903 + P15_20905); Value G16_20907 = ({ const Value t38806 = G.drawRoad_6183; Value t38805 = get(t38806, NM(303), SITE(24767)); if (!truthy(t38805)) { t38805 = ({ const Value t38807[] = {Value(900.0)}; construct(global(NM(510), SITE(24769)), t38807, uint32_t(1)); }); set(t38806, NM(303), t38805, SITE(24768)); } t38805; });
{ double i_20909 = (-P15_20905);
for (; (i_20909 < E2_20906); (i_20909 = (i_20909 + 1.0))) {
{
if (truthy(({ const Value t38809[] = {Value(i_20909)}; call(wet7_20902, undefined, t38809, uint32_t(1)); }))) {
{
(void)({ const double t38810 = (-1.0); put(G16_20907, Value((i_20909 + P15_20905)), Value(t38810)); t38810; });
continue;
}
}
double q2_20910 = i_20909;
while ((((q2_20910 + 1.0) < E2_20906) && !truthy(({ const Value t38811[] = {Value((q2_20910 + 1.0))}; call(wet7_20902, undefined, t38811, uint32_t(1)); })))) {
(q2_20910 = (q2_20910 + 1.0));
}
double wide4_20911 = ({ double t38816 = ({ double t38814 = ({ double t38812 = q2_20910; (t38812 - i_20909); }); (t38814 + ((i_20909 > (-P15_20905)) ? (1.0 - num(({ const Value t38813[] = {Value((i_20909 - 1.0)), Value((-1.0))}; call(edge6_20904, undefined, t38813, uint32_t(2)); }))) : 9.0)); }); (t38816 + ((q2_20910 < (E2_20906 - 1.0)) ? (1.0 - num(({ const Value t38815[] = {Value((q2_20910 + 1.0)), Value(1.0)}; call(edge6_20904, undefined, t38815, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38817 = G16_20907; ({ const Value t38818[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20911 / 8.0))))), Value((i_20909 + P15_20905)), Value(((q2_20910 + P15_20905) + 1.0))}; invoke(t38817, NM(161), SITE(24770), t38818, uint32_t(3)); }); });
(void)(i_20909 = q2_20910);
}
} }
Value d_20908 = Value(1000000000.0);
{ double i_20912 = (-P15_20905);
for (; (i_20912 < N8_20903); (i_20912 = (i_20912 + 1.0))) {
{
Value g_20913 = element(G16_20907, (i_20912 + P15_20905));
(void)(d_20908 = (less(g_20913, Value(0.0), 3) ? Value(Jmin(num(add(d_20908, Value(1.0))), num(g_20913))) : ({ Value t38821 = d_20908; add(t38821, (((i_20912 > (-P15_20905)) && less(element(G16_20907, ((i_20912 + P15_20905) - 1.0)), Value(0.0), 3)) ? ({ const Value t38820[] = {Value(i_20912), Value(1.0)}; call(edge6_20904, undefined, t38820, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20912 >= 0.0)) {
(void)({ double t38823 = i_20912; ({ const Value t38822 = d_20908; put(RIM3_18729, Value(t38823), t38822); t38822; }); });
}
}
} }
(void)(d_20908 = Value(1000000000.0));
{ double i_20914 = (E2_20906 - 1.0);
for (; (i_20914 >= 0.0); (i_20914 = (i_20914 - 1.0))) {
{
Value g_20915 = element(G16_20907, (i_20914 + P15_20905));
(void)(d_20908 = (less(g_20915, Value(0.0), 3) ? Value(Jmin(num(add(d_20908, Value(1.0))), num(g_20915))) : ({ Value t38826 = d_20908; add(t38826, (((i_20914 < (E2_20906 - 1.0)) && less(element(G16_20907, ((i_20914 + P15_20905) + 1.0)), Value(0.0), 3)) ? ({ const Value t38825[] = {Value(i_20914), Value((-1.0))}; call(edge6_20904, undefined, t38825, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20914 < N8_20903) && ({ Value t38827 = d_20908; less(t38827, element(RIM3_18729, i_20914), 0); }))) {
(void)({ double t38829 = i_20914; ({ const Value t38828 = d_20908; put(RIM3_18729, Value(t38829), t38828); t38828; }); });
}
}
} }
return undefined;
}
// function 55698
Value w2294(const Call& c) { (void)c;   const Value R22_20970 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20974 = num(c.fn->held_()[4]); const double q2_20975 = num(c.fn->held_()[5]);  Value k2_20987 = c[0]; Value way3_20988 = c[1]; 
return (truthy(f2291(Value((num(k2_20987) - num(way3_20988))), R22_20970, land_18585, n3_20934, f3_18588, u2_20974, q2_20975)) ? f2293(k2_20987, way3_20988, u2_20974, q2_20975) : Value(1.0));
}
// function 55829
Value w2297(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20935 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3];  Value X_21023 = c[0]; 
return (less(z_20935, Value(80.0), 1) ? ({ const Value t38879 = land_18585->v; ({ const Value t38880[] = {X_21023, ({ Value t38881 = G.Z3_1693; element(t38881, add(n3_20934->v, Value(1.0))); })}; invoke(t38879, NM(53), SITE(24798), t38880, uint32_t(2)); }); }) : ({ const Value t38882[] = {({ const Value t38883 = land_18585->v; ({ const Value t38884[] = {X_21023, Value(53.0)}; invoke(t38883, NM(53), SITE(24799), t38884, uint32_t(2)); }); }), ({ const Value t38885 = world_18569; ({ const Value t38886[] = {X_21023}; invoke(t38885, NM(40), SITE(24800), t38886, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_221, undefined, t38882, uint32_t(3)); }));
}
// function 62596
Value w2433(const Call& c) { (void)c;   const Value c2_21792 = c.fn->held_()[0];  Value p_21814 = c[0]; Value i_21815 = c[1]; 
return ({ const Value t40363 = c2_21792; const Value t40364 = element(t40363, (truthy(i_21815) ? TX(102) : TX(103))); ({ const Value t40365[] = {element(p_21814, 0.0), element(p_21814, 1.0)}; call(t40364, t40363, t40365, uint32_t(2)); }); });
}
// y 64040
Value f2466(Value X_22059, Value zz_22060, Value K_22034, Value land_22042) { 
return ({ const Value t40938 = K_22034; ({ const Value t40939[] = {(less(zz_22060, Value(60.0), 0) ? ({ const Value t40940 = get(K_22034, NM(119), SITE(26185)); ({ const Value t40941[] = {X_22059}; invoke(t40940, NM(40), SITE(26186), t40941, uint32_t(1)); }); }) : ({ const Value t40942 = land_22042; ({ const Value t40943[] = {X_22059, zz_22060}; invoke(t40942, NM(53), SITE(26187), t40943, uint32_t(2)); }); })), zz_22060}; invoke(t40938, NM(297), SITE(26188), t40939, uint32_t(2)); }); });
}
// function 71937
Value w2660(const Call& c) { (void)c;   const Value c2_23376 = c.fn->held_()[0]; const Value PX_23380 = c.fn->held_()[1]; const Value PY_23381 = c.fn->held_()[2]; const Value world_23382 = c.fn->held_()[3];  const Value t43893 = listOf(c[0]); Value X_23423 = element(t43893, 0.0); Value z_23424 = element(t43893, 1.0); Value i_23425 = c[1]; 
return ({ const Value t43894 = c2_23376; const Value t43895 = element(t43894, (truthy(i_23425) ? TX(102) : TX(103))); ({ const Value t43896[] = {({ const Value t43897[] = {X_23423, z_23424}; call(PX_23380, undefined, t43897, uint32_t(2)); }), f2658(X_23423, z_23424, PY_23381, world_23382)}; call(t43895, t43894, t43896, uint32_t(2)); }); });
}
// either3 75717
Value f2804(Value k_24639, Value A3_24636, Value B12_24637) { 
return ({ const Value t46369 = element(A3_24636, k_24639); truthy(t46369) ? t46369 : element(B12_24637, k_24639); });
}
// function 76063
Value w2834(const Call& c) { (void)c;   const Value s2_24892 = c.fn->held_()[0];  Value q2_24916 = c[0]; 
return Value(((equal(get(q2_24916, NM(56), SITE(29793)), TX(52)) && less(Value((num(get(q2_24916, NM(77), SITE(29794))) - 900.0)), s2_24892, 0)) && less(add(get(q2_24916, NM(75), SITE(29795)), Value(900.0)), s2_24892, 1)));
}
// cane 83950
Value f2953(Value K_26030, Value n3_26031, Value z_26032, Value i0_26033, Value N8_26034, Value x02_26035, Value dx_26036, Value SP_26037, Value Y_26038) { Globals& G = *now_; 
const Value t49246 = K_26030; needObject(t49246); Value c2_26039 = get(t49246, NM(128), SITE(31078)); Value css12_26040 = get(t49246, NM(233), SITE(31079)); Value mixc16_26041 = get(t49246, NM(234), SITE(31080)); Value L3_26042 = get(t49246, NM(171), SITE(31081)); Value world_26043 = get(t49246, NM(119), SITE(31082)); Value tone3_26044 = get(t49246, NM(284), SITE(31083)); Value f3_26045 = get(t49246, NM(181), SITE(31084)); Value dz_26046 = get(t49246, NM(285), SITE(31085)); double m3_26047 = (num(f3_26045) / num(add(z_26032, dz_26046))); Value F6_26048 = element(G.CANE_2572, z_26032); Value sd_26049 = get(world_26043, NM(106), SITE(31086)); Value ripe_26050 = ({ const Value t49247[] = {K_26030}; call(G.season2_2544, undefined, t49247, uint32_t(1)); }); double wind_26051 = (std::sin((num(get(K_26030, NM(123), SITE(31087))) * 0.8)) * 0.12);

Value green4_26054 = ({ const Value t49248[] = {z_26032, ({ const Value t49249 = L3_26042; ({ const Value t49250[] = {({ const Value t49251[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_26050) * 0.4))}; call(mixc16_26041, undefined, t49251, uint32_t(3)); })}; invoke(t49249, NM(267), SITE(31088), t49250, uint32_t(1)); }); })}; call(tone3_26044, undefined, t49248, uint32_t(2)); }); Value soil_26055 = ({ const Value t49252[] = {z_26032, ({ const Value t49253 = L3_26042; ({ const Value t49254[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t49253, NM(267), SITE(31089), t49254, uint32_t(1)); }); })}; call(tone3_26044, undefined, t49252, uint32_t(2)); }); Value run9_26056 = Value(array());
Box* l_26057 = box(Value(array())); Box* what_26058 = box(Value(0.0));

{ double i_26063 = 0.0;
for (; less(Value(i_26063), N8_26034, 0); (i_26063 = (i_26063 + 1.0))) {
{
double X_26064 = (num(add(i0_26033, Value(i_26063))) * num(dx_26036)); double u_26065 = ({ double t49256 = (X_26064 / num(F6_26048)); (t49256 - std::floor((X_26064 / num(F6_26048)))); }); Value on13_26066 = ({ const Value t49264 = ({ const bool t49261 = ((less(({ const Value t49257[] = {K_26030, Value(X_26064), TX(2062)}; call(G.share4_2570, undefined, t49257, uint32_t(3)); }), Value(0.55), 1) && (u_26065 > 0.05)) && (u_26065 < 0.95)); !t49261 ? Value(t49261) : ({ const bool t49260 = less(z_26032, Value(130.0), 1); t49260 ? Value(t49260) : ({ const Value t49258 = K_26030; ({ const Value t49259[] = {Value(X_26064), Value(26.0)}; invoke(t49258, NM(305), SITE(31090), t49259, uint32_t(2)); }); }); }); }); !truthy(t49264) ? t49264 : Value(less(({ const Value t49262 = get(K_26030, NM(78), SITE(31091)); ({ const Value t49263[] = {Value(X_26064), z_26032}; invoke(t49262, NM(306), SITE(31092), t49263, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_26067 = (truthy(on13_26066) ? f2955(X_26064, sd_26049, F6_26048, n3_26031) : (-1.0)); double w_26068 = ((h4_26067 < 0.0) ? 0.0 : ((h4_26067 == 0.0) ? 1.0 : ((h4_26067 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_26068), what_26058->v)) {
{
(void)f2956(l_26057, run9_26056, what_26058);
(void)(what_26058->v = Value(w_26068));
}
}
if (truthy(w_26068)) {
(void)({ const Value t49265 = l_26057->v; ({ const Value t49266[] = {listed({add(x02_26035, Value((i_26063 * num(SP_26037)))), element(Y_26038, i_26063), Value(h4_26067), add(i0_26033, Value(i_26063))})}; invoke(t49265, NM(2), SITE(31093), t49266, uint32_t(1)); }); });
}
}
} }
(void)f2956(l_26057, run9_26056, what_26058);
for (Walk t49267(run9_26056); t49267.next();) { const Value t49268 = listOf(t49267.now()); Value w_26069 = element(t49268, 0.0); Value q2_26070 = element(t49268, 1.0);
{
(void)({ const Value t49269 = c2_26039; invoke(t49269, NM(159), SITE(31094), nullptr, uint32_t(0)); });
if (equal(w_26069, Value(1.0))) {
{
double d_26071 = Jmax(1.4, (({ Value t49274 = ({ const Value t49270 = K_26030; ({ const Value t49271[] = {Value(0.0), Value((num(z_26032) * 0.84))}; invoke(t49270, NM(297), SITE(31095), t49271, uint32_t(2)); }); }); (num(t49274) - num(({ const Value t49272 = K_26030; ({ const Value t49273[] = {Value(0.0), z_26032}; invoke(t49272, NM(297), SITE(31096), t49273, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t49275 = c2_26039; ({ const Value t49276[] = {element(element(q2_26070, 0.0), 0.0), element(element(q2_26070, 0.0), 1.0)}; invoke(t49275, NM(166), SITE(31097), t49276, uint32_t(2)); }); });
for (Walk t49277(q2_26070); t49277.next();) { Value p_26072 = t49277.now();
(void)({ const Value t49278 = c2_26039; ({ const Value t49279[] = {element(p_26072, 0.0), element(p_26072, 1.0)}; invoke(t49278, NM(165), SITE(31098), t49279, uint32_t(2)); }); });
}
for (Walk t49280(({ const Value t49282 = ({ const Value t49281 = q2_26070; invoke(t49281, NM(211), SITE(31099), nullptr, uint32_t(0)); }); invoke(t49282, NM(201), SITE(31100), nullptr, uint32_t(0)); })); t49280.next();) { Value p_26073 = t49280.now();
(void)({ const Value t49283 = c2_26039; ({ const Value t49284[] = {element(p_26073, 0.0), add(element(p_26073, 1.0), Value(d_26071))}; invoke(t49283, NM(165), SITE(31101), t49284, uint32_t(2)); }); });
}
(void)({ const Value t49285 = c2_26039; invoke(t49285, NM(164), SITE(31102), nullptr, uint32_t(0)); });
(void)({ const Value t49287 = ({ const Value t49286[] = {soil_26055, Value(0.9)}; call(css12_26040, undefined, t49286, uint32_t(2)); }); set(c2_26039, NM(25), t49287, SITE(31103)); t49287; });
(void)({ const Value t49288[] = {Value(function(w2957, "", 0, {c2_26039}, 2))}; call(G.plain_438, undefined, t49288, uint32_t(1)); });
continue;
}
}
(void)({ const Value t49289 = c2_26039; ({ const Value t49290[] = {element(element(q2_26070, 0.0), 0.0), add(element(element(q2_26070, 0.0), 1.0), Value(2.0))}; invoke(t49289, NM(166), SITE(31104), t49290, uint32_t(2)); }); });
for (Walk t49291(q2_26070); t49291.next();) { Value p_26074 = t49291.now();
{
Value j_26075 = ({ const Value t49292[] = {element(p_26074, 3.0), n3_26031}; call(G.hash_224, undefined, t49292, uint32_t(2)); }); double k_26076 = (equal(w_26069, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t49293 = c2_26039; ({ const Value t49294[] = {Value((({ Value t49295 = element(p_26074, 0.0); (num(t49295) - (num(SP_26037) * 0.3)); }) + ((wind_26051 * m3_26047) * k_26076))), Value(({ Value t49297 = element(p_26074, 1.0); (num(t49297) - (num(({ Value t49296 = element(p_26074, 2.0); add(t49296, Value((k_26076 * ((0.7 * num(j_26075)) - 0.2)))); })) * m3_26047)); }))}; invoke(t49293, NM(165), SITE(31105), t49294, uint32_t(2)); }); });
(void)({ const Value t49298 = c2_26039; ({ const Value t49299[] = {({ Value t49300 = element(p_26074, 0.0); add(t49300, Value((num(SP_26037) * 0.2))); }), Value(({ Value t49302 = element(p_26074, 1.0); (num(t49302) - (({ Value t49301 = element(p_26074, 2.0); (num(t49301) - (k_26076 * (0.2 + (0.3 * num(j_26075))))); }) * m3_26047)); }))}; invoke(t49298, NM(165), SITE(31106), t49299, uint32_t(2)); }); });
}
}
(void)({ const Value t49303 = c2_26039; ({ const Value t49304[] = {element(({ const Value t49305 = q2_26070; ({ const Value t49306[] = {Value((-1.0))}; invoke(t49305, NM(53), SITE(31107), t49306, uint32_t(1)); }); }), 0.0), add(element(({ const Value t49307 = q2_26070; ({ const Value t49308[] = {Value((-1.0))}; invoke(t49307, NM(53), SITE(31108), t49308, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t49303, NM(165), SITE(31109), t49304, uint32_t(2)); }); });
(void)({ const Value t49309 = c2_26039; invoke(t49309, NM(164), SITE(31110), nullptr, uint32_t(0)); });
(void)({ const Value t49314 = ({ const Value t49310[] = {(equal(w_26069, Value(3.0)) ? green4_26054 : ({ const Value t49311[] = {z_26032, ({ const Value t49312 = L3_26042; ({ const Value t49313[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t49312, NM(267), SITE(31111), t49313, uint32_t(1)); }); })}; call(tone3_26044, undefined, t49311, uint32_t(2)); }))}; call(css12_26040, undefined, t49310, uint32_t(1)); }); set(c2_26039, NM(25), t49314, SITE(31112)); t49314; });
(void)({ const Value t49315[] = {Value(function(w2958, "", 0, {c2_26039}, 2))}; call(G.row_435, undefined, t49315, uint32_t(1)); });
if (less(z_26032, Value(300.0), 0)) {
{
(void)({ const Value t49317 = ({ const Value t49316[] = {get(K_26030, NM(48), SITE(31113)), Value(0.3)}; call(css12_26040, undefined, t49316, uint32_t(2)); }); set(c2_26039, NM(158), t49317, SITE(31114)); t49317; });
(void)({ const double t49318 = 0.7; set(c2_26039, NM(162), Value(t49318), SITE(31115)); t49318; });
(void)({ const Value t49319 = c2_26039; invoke(t49319, NM(163), SITE(31116), nullptr, uint32_t(0)); });
}
}
if ((equal(w_26069, Value(3.0)) && less(z_26032, Value(300.0), 0))) {
{
(void)({ const Value t49320 = c2_26039; invoke(t49320, NM(159), SITE(31117), nullptr, uint32_t(0)); });
for (Walk t49321(q2_26070); t49321.next();) { Value p_26077 = t49321.now();
{ double e_26078 = 0.0;
for (; ({ double t49323 = e_26078; (t49323 < (less(z_26032, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_26078 = (e_26078 + 1.0))) {
{
Value x_26079 = ({ Value t49325 = element(p_26077, 0.0); add(t49325, Value((num(SP_26037) * num(({ const Value t49324[] = {element(p_26077, 3.0), Value(e_26078), Value(7.0)}; call(G.hash_224, undefined, t49324, uint32_t(3)); }))))); }); double t_26080 = (({ double t49327 = (0.5 + (0.45 * num(({ const Value t49326[] = {element(p_26077, 3.0), Value(e_26078), Value(8.0)}; call(G.hash_224, undefined, t49326, uint32_t(3)); })))); (t49327 * num(element(p_26077, 2.0))); }) * m3_26047);
(void)({ const Value t49328 = c2_26039; ({ const Value t49329[] = {x_26079, add(element(p_26077, 1.0), Value(1.0))}; invoke(t49328, NM(166), SITE(31118), t49329, uint32_t(2)); }); });
(void)({ const Value t49330 = c2_26039; ({ const Value t49331[] = {add(x_26079, Value(((wind_26051 * m3_26047) * 0.4))), Value((num(element(p_26077, 1.0)) - t_26080))}; invoke(t49330, NM(165), SITE(31119), t49331, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t49334 = ({ const Value t49332[] = {({ const Value t49333[] = {green4_26054, G.BLACK15_2534, Value(0.3)}; call(mixc16_26041, undefined, t49333, uint32_t(3)); }), Value(0.5)}; call(css12_26040, undefined, t49332, uint32_t(2)); }); set(c2_26039, NM(158), t49334, SITE(31120)); t49334; });
(void)({ const double t49335 = 0.8; set(c2_26039, NM(162), Value(t49335), SITE(31121)); t49335; });
(void)({ const Value t49336 = c2_26039; invoke(t49336, NM(163), SITE(31122), nullptr, uint32_t(0)); });
if (less(ripe_26050, Value(0.4), 1)) {
{
(void)({ const Value t49337 = c2_26039; invoke(t49337, NM(159), SITE(31123), nullptr, uint32_t(0)); });
for (Walk t49338(q2_26070); t49338.next();) { Value p_26081 = t49338.now();
if (less(({ const Value t49339[] = {element(p_26081, 3.0), Value(9.0)}; call(G.hash_224, undefined, t49339, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_26082 = ({ Value t49340 = element(p_26081, 1.0); (num(t49340) - (num(add(element(p_26081, 2.0), Value(0.5))) * m3_26047)); });
(void)({ const Value t49341 = c2_26039; ({ const Value t49342[] = {element(p_26081, 0.0), Value((y_26082 + (0.6 * m3_26047)))}; invoke(t49341, NM(166), SITE(31124), t49342, uint32_t(2)); }); });
(void)({ const Value t49343 = c2_26039; ({ const Value t49344[] = {add(add(element(p_26081, 0.0), Value((wind_26051 * m3_26047))), Value((0.3 * m3_26047))), Value((y_26082 - (0.3 * m3_26047)))}; invoke(t49343, NM(165), SITE(31125), t49344, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49349 = ({ const Value t49345[] = {({ const Value t49346[] = {z_26032, ({ const Value t49347 = L3_26042; ({ const Value t49348[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t49347, NM(267), SITE(31126), t49348, uint32_t(1)); }); })}; call(tone3_26044, undefined, t49346, uint32_t(2)); }), Value((0.75 * num(ripe_26050)))}; call(css12_26040, undefined, t49345, uint32_t(2)); }); set(c2_26039, NM(158), t49349, SITE(31127)); t49349; });
(void)({ const double t49350 = Jmax(0.9, (0.2 * m3_26047)); set(c2_26039, NM(162), Value(t49350), SITE(31128)); t49350; });
(void)({ const Value t49351 = c2_26039; invoke(t49351, NM(163), SITE(31129), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// put 88789
Value w3031(const Call& c) { (void)c;   const Value U2_26683 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]);  Value k_26709 = c[0]; Value x_26710 = c[1]; Value dz_26711 = c[2]; Value w_26712 = c[3]; Value h4_26713 = c[4]; Value t50964 = c[5]; if (t50964.undef()) t50964 = Value(0.0); Value sd_26714 = t50964; 
return ({ const Value t50965 = U2_26683; ({ const Value t50966[] = {add(TX(2109), k_26709), add(Value(X_26685), x_26710), add(Value(z_26686), dz_26711), w_26712, h4_26713, sd_26714, Value(function(w3032, "", 1, {k_26709, w_26712, h4_26713, sd_26714}, 2))}; invoke(t50965, NM(936), SITE(32052), t50966, uint32_t(7)); }); });
}
// function 89627
Value w3133(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1]; const Value U2_27285 = c.fn->held_()[2]; const double X_27293 = num(c.fn->held_()[3]); const Value r_27292 = c.fn->held_()[4];   
return f3142(K_27283, Q2_27284, U2_27285, Value(X_27293), ({ const Value t52318[] = {Value(3.0)}; call(r_27292, undefined, t52318, uint32_t(1)); }));
}
// function 90590
Value w3239(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27986 = c.fn->held_()[0];   
return ({ const Value t54015[] = {Value(std::tan(({ Value t54017 = ({ const Value t54016[] = {e_27986, Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t54016, uint32_t(3)); }); (num(t54017) * G.RAD8_2783); })))}; call(G.space_2787, undefined, t54015, uint32_t(1)); });
}
// function 92628
Value w3320(const Call& c) { (void)c;   Box* q2_28700 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __28701 = c[0]; Value e_28702 = c[1]; 
return listed({Value(((-24.6) + (num(e_28702) * 0.54))), Value(({ double t55606 = (0.02 + (num(q2_28700->v) * 0.035)); (t55606 + (0.012 * std::sin(num(({ double t55605 = (num(e_28702) * 0.9); add(Value(t55605), q2_28700->v); }))))); }))});
}
// function 93545
Value w3362(const Call& c) { (void)c;   const Value K_29020 = c.fn->held_()[0]; const Value L3_29032 = c.fn->held_()[1];  Value q2_29039 = c[0]; 
return ({ const Value t56240 = K_29020; ({ const Value t56241[] = {({ const Value t56242 = L3_29032; ({ const Value t56243[] = {q2_29039}; invoke(t56242, NM(267), SITE(35333), t56243, uint32_t(1)); }); }), get(L3_29032, NM(78), SITE(35334)), Value(0.14)}; invoke(t56240, NM(234), SITE(35335), t56241, uint32_t(3)); }); });
}
// wall4 95590
double f3496(Value X_30028, double H6_29988, Value a0_30011, Value b0_30012) { 
return ((f3493(X_30028, H6_29988, a0_30011, b0_30012) < 5.2) ? 0.0 : (f3493(X_30028, H6_29988, a0_30011, b0_30012) - 1.6));
}
Value w3496(const Call& c) { (void)c; const double H6_29988 = num(c.fn->held_()[0]); const Value a0_30011 = c.fn->held_()[1]; const Value b0_30012 = c.fn->held_()[2]; return Value(f3496(c[0], H6_29988, a0_30011, b0_30012)); }
// ok2 95828
Value f3517(double X_30188, Value K_30173) { Globals& G = *now_; 
Value q2_30189 = ({ const Value t58980[] = {K_30173, Value(X_30188)}; call(G.lookAt2_3019, undefined, t58980, uint32_t(2)); });
return ({ const Value t58986 = ({ const Value t58983 = q2_30189; !truthy(t58983) ? t58983 : ({ const Value t58981 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t58982[] = {get(q2_30189, NM(91), SITE(36724))}; invoke(t58981, NM(277), SITE(36725), t58982, uint32_t(1)); }); }); }); !truthy(t58986) ? t58986 : ({ const Value t58984 = K_30173; ({ const Value t58985[] = {Value(X_30188), Value(14.0)}; invoke(t58984, NM(305), SITE(36726), t58985, uint32_t(2)); }); }); });
}
// bigferry 96883
Value f3601(Value K_30855, Value i_30856, Value T4_30857) { Globals& G = *now_; 
const Value t60870 = listOf(({ const Value t60866[] = {({ Value t60869 = get(K_30855, NM(123), SITE(37648)); add(t60869, Value((500.0 * num(({ const Value t60867 = T4_30857; ({ const Value t60868[] = {Value(1.0)}; invoke(t60867, NM(126), SITE(37649), t60868, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2033, undefined, t60866, uint32_t(4)); })); Value u_30858 = element(t60870, 0.0); Value off3_30859 = element(t60870, 1.0); Value h4_30860 = element(t60870, 2.0); Value z_30861 = add(get(i_30856, NM(108), SITE(37650)), off3_30859); Value P14_30862 = ({ const Value t60871[] = {K_30855, ({ const Value t60872 = K_30855; ({ const Value t60873[] = {add(get(i_30856, NM(77), SITE(37651)), u_30858), z_30861}; invoke(t60872, NM(296), SITE(37652), t60873, uint32_t(2)); }); }), ({ const Value t60874 = K_30855; ({ const Value t60875[] = {Value(0.0), z_30861}; invoke(t60874, NM(297), SITE(37653), t60875, uint32_t(2)); }); }), Value(({ Value t60876 = get(K_30855, NM(181), SITE(37654)); (num(t60876) / num(add(z_30861, get(K_30855, NM(285), SITE(37655))))); })), get(T4_30857, NM(48), SITE(37656)), ({ const Value t60877[] = {h4_30860, Value(0.2)}; call(G.broad_2035, undefined, t60877, uint32_t(2)); })}; call(G.pen6_2953, undefined, t60871, uint32_t(6)); }); Value q2_30863 = get(T4_30857, NM(240), SITE(37657)); const Value t60878 = K_30855; needObject(t60878); Value L3_30864 = get(t60878, NM(171), SITE(37658));
if ((({ Value t60882 = ({ const Value t60879 = P14_30862; ({ const Value t60880[] = {Value(0.0)}; invoke(t60879, NM(83), SITE(37659), t60880, uint32_t(1)); }); }); less(t60882, Value(({ Value t60881 = get(get(K_30855, NM(82), SITE(37660)), NM(7), SITE(37661)); (num(t60881) - (160.0 * num(get(P14_30862, NM(235), SITE(37662))))); })), 0); }) || ({ Value t60886 = ({ const Value t60883 = P14_30862; ({ const Value t60884[] = {Value(0.0)}; invoke(t60883, NM(83), SITE(37663), t60884, uint32_t(1)); }); }); less(t60886, ({ Value t60885 = get(K_30855, NM(300), SITE(37664)); add(t60885, Value((160.0 * num(get(P14_30862, NM(235), SITE(37665)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t60887 = P14_30862; ({ const Value t60888[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t60889[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_30863, undefined, t60889, uint32_t(1)); })}; invoke(t60887, NM(245), SITE(37666), t60888, uint32_t(2)); }); });
(void)({ const Value t60890 = P14_30862; ({ const Value t60891[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t60892[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_30863, undefined, t60892, uint32_t(1)); })}; invoke(t60890, NM(245), SITE(37667), t60891, uint32_t(2)); }); });
(void)({ const Value t60893 = P14_30862; ({ const Value t60894[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t60895[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30863, undefined, t60895, uint32_t(1)); })}; invoke(t60893, NM(82), SITE(37668), t60894, uint32_t(5)); }); });
(void)({ const Value t60896 = P14_30862; ({ const Value t60897[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t60898[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30863, undefined, t60898, uint32_t(1)); })}; invoke(t60896, NM(82), SITE(37669), t60897, uint32_t(5)); }); });
(void)({ const Value t60899 = P14_30862; ({ const Value t60900[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t60901[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30863, undefined, t60901, uint32_t(1)); })}; invoke(t60899, NM(82), SITE(37670), t60900, uint32_t(5)); }); });
(void)({ const Value t60902 = P14_30862; ({ const Value t60903[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t60904[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30863, undefined, t60904, uint32_t(1)); })}; invoke(t60902, NM(82), SITE(37671), t60903, uint32_t(5)); }); });
(void)({ const Value t60905 = P14_30862; ({ const Value t60906[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t60907[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30863, undefined, t60907, uint32_t(1)); }), Value(false)}; invoke(t60905, NM(82), SITE(37672), t60906, uint32_t(6)); }); });
(void)({ const Value t60908[] = {K_30855, P14_30862, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_30856, NM(106), SITE(37673)), made(SHAPE(531), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2969, undefined, t60908, uint32_t(10)); });
(void)({ const Value t60909 = P14_30862; ({ const Value t60910[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t60911[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_30863, undefined, t60911, uint32_t(1)); }), Value(false)}; invoke(t60909, NM(82), SITE(37674), t60910, uint32_t(6)); }); });
if (less(({ const Value t60912[] = {K_30855}; call(G.eve3_2962, undefined, t60912, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t60913 = P14_30862; ({ const Value t60914[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t60915 = K_30855; ({ const Value t60916[] = {({ const Value t60917 = K_30855; ({ const Value t60918[] = {get(L3_30864, NM(274), SITE(37675)), G.WHITE23_2942, Value(0.5)}; invoke(t60917, NM(234), SITE(37676), t60918, uint32_t(3)); }); }), Value(0.4)}; invoke(t60915, NM(233), SITE(37677), t60916, uint32_t(2)); }); }), Value(false)}; invoke(t60913, NM(245), SITE(37678), t60914, uint32_t(3)); }); });
}
(void)({ const Value t60919[] = {K_30855, P14_30862, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_30856, NM(106), SITE(37679)), ({ const Value t60920 = K_30855; ({ const Value t60921[] = {get(L3_30864, NM(274), SITE(37680)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t60920, NM(234), SITE(37681), t60921, uint32_t(3)); }); })}; call(G.steam_3011, undefined, t60919, uint32_t(9)); });
return undefined;
}
Value w3601(const Call& c) { (void)c;  return Value(f3601(c[0], c[1], c[2])); }
// function 99305
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31169 = c.fn->held_()[0]; const Value b_31170 = c.fn->held_()[1]; const Value n3_31171 = c.fn->held_()[2]; const Value yy_31168 = c.fn->held_()[3];  Value __31173 = c[0]; Value e_31174 = c[1]; 
return listed({({ const Value t61758[] = {a2_31169, b_31170, Value((num(e_31174) / (num(n3_31171) - 1.0)))}; call(G.mix3_221, undefined, t61758, uint32_t(3)); }), yy_31168});
}
// function 101961
Value w3738(const Call& c) { Globals& G = *now_; (void)c;     Value q2_31931 = c[0]; 
return ({ const Value t63271[] = {q2_31931}; call(G.niche_298, undefined, t63271, uint32_t(1)); });
}
// function 104978
Value w3876(const Call& c) { Globals& G = *now_; (void)c;   const Value t_32962 = c.fn->held_()[0]; const double k_32965 = num(c.fn->held_()[1]); const Value c2_32964 = c.fn->held_()[2];  Value v_32966 = c[0]; Value i_32967 = c[1]; 
return ({ const Value t64406[] = {Value(1.95), Value(({ double t64408 = (num(v_32966) * num(element(t_32962, i_32967))); (t64408 / ({ double t64407 = (k_32965 * num(element(c2_32964, i_32967))); (t64407 + ((1.0 - k_32965) * num(element(t_32962, i_32967)))); })); }))}; call(G.min10_3331, undefined, t64406, uint32_t(2)); });
}
// function 107395
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33544 = c.fn->held_()[0];  Value q2_33546 = c[0]; 
return Value(({ Value t65675 = ({ const Value t65674[] = {get(q2_33546, NM(222), SITE(40429)), get(q2_33546, NM(223), SITE(40430)), get(s2_33544, NM(222), SITE(40431)), get(s2_33544, NM(223), SITE(40432))}; call(G.cross3_3410, undefined, t65674, uint32_t(4)); }); less(t65675, Value((0.6 * num(get(s2_33544, NM(4), SITE(40433))))), 1); }));
}
// function 107679
Value w4000(const Call& c) { (void)c;     Value q2_33825 = c[0]; 
return get(q2_33825, NM(4), SITE(40770));
}
// function 107829
Value w4043(const Call& c) { (void)c;     Value q2_34000 = c[0]; 
return Value(!truthy(get(q2_34000, NM(1215), SITE(40981))));
}
// at14 108173
Value f4085(Value x_34298, Value b_34299, Value off3_34278, Value sg_34282, Value cols_34284, Value sc_34274, Value M7_34283, Value out10_34276) { Globals& G = *now_; 
Value p_34300 = f4084(x_34298, cols_34284, sc_34274, M7_34283, sg_34282, out10_34276); Value o_34301 = ({ const Value t66739[] = {p_34300, ({ Value t66741 = ({ const Value t66740[] = {p_34300}; call(off3_34278, undefined, t66740, uint32_t(1)); }); add(t66741, Value((num(sg_34282) * num(b_34299)))); })}; call(G.bow2_3190, undefined, t66739, uint32_t(2)); });
return listed({({ Value t66742 = get(p_34300, NM(7), SITE(41279)); add(t66742, Value((num(get(p_34300, NM(128), SITE(41280))) * num(o_34301)))); }), ({ Value t66743 = get(p_34300, NM(108), SITE(41281)); add(t66743, Value((num(get(p_34300, NM(115), SITE(41282))) * num(o_34301)))); })});
}
Value w4085(const Call& c) { (void)c; const Value off3_34278 = c.fn->held_()[0]; const Value sg_34282 = c.fn->held_()[1]; const Value cols_34284 = c.fn->held_()[2]; const Value sc_34274 = c.fn->held_()[3]; const Value M7_34283 = c.fn->held_()[4]; const Value out10_34276 = c.fn->held_()[5]; return Value(f4085(c[0], c[1], off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276)); }
// at14 108228
Value f4095(Value x_34348, Value b_34349, Value off3_34334, Value cols_34339, Value sc_34330, Value mid5_34333, double sg_34335, Value out10_34332) { Globals& G = *now_; 
Value p_34350 = f4094(x_34348, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332); Value o_34351 = ({ const Value t66808[] = {p_34350, add(off3_34334, b_34349)}; call(G.bow2_3190, undefined, t66808, uint32_t(2)); });
return listed({({ Value t66809 = get(p_34350, NM(7), SITE(41343)); add(t66809, Value((num(get(p_34350, NM(128), SITE(41344))) * num(o_34351)))); }), ({ Value t66810 = get(p_34350, NM(108), SITE(41345)); add(t66810, Value((num(get(p_34350, NM(115), SITE(41346))) * num(o_34351)))); })});
}
Value w4095(const Call& c) { (void)c; const Value off3_34334 = c.fn->held_()[0]; const Value cols_34339 = c.fn->held_()[1]; const Value sc_34330 = c.fn->held_()[2]; const Value mid5_34333 = c.fn->held_()[3]; const double sg_34335 = num(c.fn->held_()[4]); const Value out10_34332 = c.fn->held_()[5]; return Value(f4095(c[0], c[1], off3_34334, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332)); }
// g 109221
Value f4148(Value pts3_34695, Value col_34696, Value tone3_34689, Value c2_34684, Value x_34685, double e_34693, Value y_34686, Value m3_34687) { 
(void)({ const Value t67578 = ({ const Value t67577[] = {col_34696}; call(tone3_34689, undefined, t67577, uint32_t(1)); }); set(c2_34684, NM(25), t67578, SITE(41919)); t67578; });
(void)({ const Value t67579 = c2_34684; invoke(t67579, NM(159), SITE(41920), nullptr, uint32_t(0)); });
(void)({ const Value t67580 = pts3_34695; ({ const Value t67581[] = {Value(function(w4149, "", 2, {c2_34684, x_34685, Value(e_34693), y_34686, m3_34687}, 2))}; invoke(t67580, NM(21), SITE(41921), t67581, uint32_t(1)); }); });
(void)({ const Value t67582 = c2_34684; invoke(t67582, NM(164), SITE(41922), nullptr, uint32_t(0)); });
(void)({ const Value t67583 = c2_34684; invoke(t67583, NM(161), SITE(41923), nullptr, uint32_t(0)); });
return undefined;
}
// put6 113290
Value f4420(Value p_36311, Value uv_36312, Value k_36313, Value m3_36314, Value n3_36315, Value V3_36141, Value len2_36103) { 
return ({ const Value t70636 = V3_36141; ({ const Value t70637[] = {Value((num(element(p_36311, 0.0)) / 100.0)), Value((num(element(p_36311, 1.0)) / 100.0)), Value((({ double t70638 = (num(len2_36103) / 2.0); (t70638 - num(element(p_36311, 2.0))); }) / 100.0)), element(uv_36312, 0.0), element(uv_36312, 1.0), k_36313, m3_36314, element(n3_36315, 0.0), element(n3_36315, 1.0), Value((-num(element(n3_36315, 2.0))))}; invoke(t70636, NM(2), SITE(43704), t70637, uint32_t(10)); }); });
}
Value w4420(const Call& c) { (void)c; const Value V3_36141 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1]; return Value(f4420(c[0], c[1], c[2], c[3], c[4], V3_36141, len2_36103)); }
// function 113361
Value w4439(const Call& c) { (void)c;   const double z_36424 = num(c.fn->held_()[0]); const double y_36425 = num(c.fn->held_()[1]);  Value a2_36426 = c[0]; 
return Value(({ double t70738 = ({ double t70737 = (z_36424 - num(get(a2_36426, NM(7), SITE(43744)))); Jhypot(t70737, (y_36425 - num(get(a2_36426, NM(126), SITE(43745))))); }); less(Value(t70738), add(get(a2_36426, NM(126), SITE(43746)), Value(5.0)), 0); }));
}
// function 113472
Value w4470(const Call& c) { (void)c;      
return null;
}
// function 131802
Value w4644(const Call& c) { (void)c;   const Value top2_37519 = c.fn->held_()[0]; const Value c2_37537 = c.fn->held_()[1];  Value i_37538 = c[0]; 
return (less(i_37538, lengthOf(top2_37519, SITE(44564)), 0) ? c2_37537 : lengthOf(top2_37519, SITE(44563)));
}
// function 145913
Value w4790(const Call& c) { (void)c;   const double far7_38458 = num(c.fn->held_()[0]); const Value near13_38477 = c.fn->held_()[1];  Value k_38482 = c[0]; 
return Value((!truthy(far7_38458) || !truthy(({ const Value t74422 = near13_38477; ({ const Value t74423[] = {k_38482}; invoke(t74422, NM(277), SITE(45794), t74423, uint32_t(1)); }); }))));
}
// function 150978
Value w4806(const Call& c) { (void)c;   const Value x_38648 = c.fn->held_()[0];  Value y_38649 = c[0]; 
return Value(({ Value t74605 = get(y_38649, NM(181), SITE(45982)); equal(t74605, get(x_38648, NM(181), SITE(45983))); }));
}
// target 150961
Value f4861(Value k_38814, Value keep4_38815) { Globals& G = *now_; 
return (truthy(keep4_38815) ? get(element(G.KITS_90, k_38814), NM(1379), SITE(46545)) : get(element(G.KITS_90, k_38814), NM(929), SITE(46546)));
}
// dream2 150961
Value f4864(Value s2_38818, Box* die2_38574) { Globals& G = *now_; 
Value l_38819 = ({ const Value t75097 = global(NM(50), SITE(46554)); ({ const Value t75098[] = {G.DOOMED_91}; invoke(t75097, NM(442), SITE(46555), t75098, uint32_t(1)); }); }); Value gone2_38820 = ({ const Value t75099 = get(get(s2_38818, NM(1925), SITE(46556)), NM(1931), SITE(46557)); truthy(t75099) ? t75099 : Value(array()); }); double n3_38821 = std::floor(({ Value t75102 = ({ const Value t75100[] = {({ const Value t75101 = get(s2_38818, NM(106), SITE(46558)); truthy(t75101) ? t75101 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_38574->v, undefined, t75100, uint32_t(3)); }); (num(t75102) * num(lengthOf(l_38819, SITE(46559)))); })); Value d_38822 = get(get(s2_38818, NM(1925), SITE(46560)), NM(1928), SITE(46561));
if (truthy(d_38822)) {
return listed({get(d_38822, NM(135), SITE(46562))});
}
return ({ const Value t75107 = ({ const Value t75105 = ({ const Value t75103 = l_38819; ({ const Value t75104[] = {Value(function(w4865, "", 2, {l_38819, Value(n3_38821)}, 2))}; invoke(t75103, NM(16), SITE(46563), t75104, uint32_t(1)); }); }); ({ const Value t75106[] = {Value(function(w4866, "", 1, {gone2_38820}, 2))}; invoke(t75105, NM(52), SITE(46564), t75106, uint32_t(1)); }); }); ({ const Value t75108[] = {Value(0.0), Value(2.0)}; invoke(t75107, NM(211), SITE(46565), t75108, uint32_t(2)); }); });
}
// function 153407
Value w5052(const Call& c) { (void)c;     Value x_39413 = c[0]; Value y_39414 = c[1]; 
return Value(({ double t76822 = f4984(x_39413, undefined, undefined); (t76822 - f4984(y_39414, undefined, undefined)); }));
}
// wreck 156424
Value w5237(const Call& c) { Globals& G = *now_; (void)c;     Value p_40088 = c[0]; Value x_40089 = c[1]; Value y_40090 = c[2]; Value k_40091 = c[3]; const Value t79431 = listOf(c[4]); Value i_40092 = element(t79431, 0.0); Value coat3_40093 = element(t79431, 1.0); Value u_40094 = element(t79431, 2.0); Value hollow_40095 = c[5]; 
Value A3_40096 = element(G.ART_1313, i_40092); Value n3_40097 = lengthOf(get(A3_40096, NM(583), SITE(50573)), SITE(50574)); Value off3_40098 = (less(u_40094, Value(0.25), 1) ? (less(u_40094, Value(0.5), 1) ? ({ const Value t79432 = get(A3_40096, NM(583), SITE(50575)); ({ const Value t79433[] = {Value(function(w5238, "", 2, {}, 2))}; invoke(t79432, NM(16), SITE(50576), t79433, uint32_t(1)); }); }) : listed({Value((num(n3_40097) - 1.0))})) : null);
(void)({ const Value t79434 = p_40088; ({ const Value t79435[] = {i_40092, x_40089, y_40090, k_40091, made(SHAPE(836), {coat3_40093, Value(1.0), off3_40098, hollow_40095})}; invoke(t79434, NM(930), SITE(50577), t79435, uint32_t(5)); }); });
if (truthy(off3_40098)) {
for (Walk t79436(off3_40098); t79436.next();) { Value q2_40101 = t79436.now();
(void)({ const Value t79437 = p_40088; ({ const Value t79438[] = {Value((num(add(x_40089, Value((num(get(element(get(A3_40096, NM(583), SITE(50578)), q2_40101), NM(7), SITE(50579))) * num(k_40091))))) - 0.02)), y_40090, Value(0.04), Value(((num(get(element(get(A3_40096, NM(583), SITE(50580)), q2_40101), NM(8), SITE(50581))) * num(k_40091)) * 0.8)), TX(3778), Value(0.0)}; invoke(t79437, NM(126), SITE(50582), t79438, uint32_t(6)); }); });
}
}
if (less(u_40094, Value(0.75), 1)) {
(void)({ const Value t79439 = p_40088; ({ const Value t79440[] = {add(x_40089, Value((0.1 * num(k_40091)))), add(y_40090, Value((0.3 * num(k_40091)))), Value((0.5 * num(k_40091))), Value((0.5 * num(k_40091))), TX(3779), Value(0.0)}; invoke(t79439, NM(126), SITE(50583), t79440, uint32_t(6)); }); });
}
return undefined;
}
// function 156673
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const Value b_40217 = c.fn->held_()[0]; const Value a2_40216 = c.fn->held_()[1];  Value p2_40240 = c[0]; 
double L3_40241 = (num(b_40217) - num(a2_40216)); double D9_40242 = G.DEEP4_4889;
(void)({ const Value t79749 = p2_40240; ({ const Value t79750[] = {Value((-0.12)), Value(((-D9_40242) - 0.12)), Value((L3_40241 + 0.24)), Value((D9_40242 + 0.12)), TX(3875)}; invoke(t79749, NM(126), SITE(50759), t79750, uint32_t(5)); }); });
(void)({ const Value t79751 = p2_40240; ({ const Value t79752[] = {Value(0.0), Value((-D9_40242)), Value(L3_40241), Value(D9_40242), ({ const Value t79753 = p2_40240; ({ const Value t79754[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_40242)), listed({Value(0.0), TX(3876)}), listed({Value(0.5), TX(3877)}), listed({Value(1.0), TX(3878)})}; invoke(t79753, NM(236), SITE(50760), t79754, uint32_t(7)); }); })}; invoke(t79751, NM(126), SITE(50761), t79752, uint32_t(5)); }); });
{ double n3_40243 = 0.0;
for (; (n3_40243 < 5.0); (n3_40243 = (n3_40243 + 1.0))) {
(void)({ const Value t79756 = p2_40240; ({ const Value t79757[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_40243) - 0.15))}), listed({Value(L3_40241), Value((((-0.3) * n3_40243) - 0.15))})}), TX(3879), Value(0.01)}; invoke(t79756, NM(183), SITE(50762), t79757, uint32_t(3)); }); });
} }
(void)({ const Value t79758 = p2_40240; ({ const Value t79759[] = {Value((L3_40241 * 0.72)), Value(((-D9_40242) + 0.012)), Value(0.42), Value(0.02), TX(3880), Value(0.0)}; invoke(t79758, NM(216), SITE(50763), t79759, uint32_t(6)); }); });
(void)({ const Value t79760 = p2_40240; ({ const Value t79761[] = {listed({listed({Value((L3_40241 * 0.62)), Value(((-D9_40242) + 0.016))}), listed({Value((L3_40241 * 0.74)), Value(((-D9_40242) + 0.016))})}), TX(3881), Value(0.006)}; invoke(t79760, NM(183), SITE(50764), t79761, uint32_t(3)); }); });
{ double n3_40244 = 0.0;
for (; (n3_40244 < 5.0); (n3_40244 = (n3_40244 + 1.0))) {
(void)({ const Value t79763 = p2_40240; ({ const Value t79764[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_40244 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_40244 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_40244 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_40244 * 0.27)))})}), TX(3882), Value(0.022)}; invoke(t79763, NM(183), SITE(50765), t79764, uint32_t(3)); }); });
} }
(void)({ const Value t79765 = p2_40240; ({ const Value t79766[] = {TX(3883), Value((L3_40241 * 0.5)), Value((-0.36)), Value(0.1), TX(3884)}; invoke(t79765, NM(122), SITE(50766), t79766, uint32_t(5)); }); });
(void)({ const Value t79767 = p2_40240; ({ const Value t79768[] = {Value((L3_40241 * 0.28)), Value((-D9_40242)), Value(function(w5293, "", 1, {}, 2))}; invoke(t79767, NM(431), SITE(50767), t79768, uint32_t(3)); }); });
(void)({ const Value t79769 = p2_40240; ({ const Value t79770[] = {Value((L3_40241 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3835)}; invoke(t79769, NM(126), SITE(50768), t79770, uint32_t(5)); }); });
(void)({ const Value t79771 = p2_40240; ({ const Value t79772[] = {Value((L3_40241 - 0.42)), Value((-0.99)), Value(function(w5294, "", 1, {}, 2))}; invoke(t79771, NM(431), SITE(50769), t79772, uint32_t(3)); }); });
return undefined;
}
// act3 158445
Value f5432(Value id_40767, Value c2_40768, Value ACTS3_40769) { Globals& G = *now_; 
Value G16_40770 = get(c2_40768, NM(425), SITE(51437));
if (truthy(get(G16_40770, NM(1133), SITE(51438)))) {
return null;
}
if (!truthy(({ const Value t80888[] = {G16_40770}; call(G.fits_4962, undefined, t80888, uint32_t(1)); }))) {
return f5322(id_40767, c2_40768, ACTS3_40769);
}
Value up6_40771 = ({ const Value t80889[] = {G16_40770}; call(G.raised2_4995, undefined, t80889, uint32_t(1)); }); Value on__40772 = ({ Obj* t80890 = object(2); copyInto(t80890, c2_40768); t80890->put(NM(425), up6_40771); Value{t80890}; });
if ((equal(id_40767, TX(2727)) || equal(id_40767, TX(2728)))) {
return f5421(c2_40768, id_40767);
}
if ((equal(id_40767, TX(1110)) || equal(id_40767, TX(2742)))) {
return (truthy(get(G16_40770, NM(2168), SITE(51439))) ? ({ const Value t80891[] = {({ const Value t80892 = ACTS3_40769; const Value t80893 = element(t80892, id_40767); ({ const Value t80894[] = {({ Obj* t80895 = object(2); copyInto(t80895, c2_40768); t80895->put(NM(909), TX(2886)); Value{t80895}; })}; call(t80893, t80892, t80894, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80891, uint32_t(1)); }) : ({ const Value t80896 = (equal(id_40767, TX(1110)) ? G.engine2_6857 : G.swap_6858); ({ const Value t80897[] = {c2_40768}; call(t80896, undefined, t80897, uint32_t(1)); }); }));
}
if (equal(id_40767, TX(3930))) {
{
Value a2_40773 = ({ const Value t80898[] = {({ const Value t80899 = ACTS3_40769; ({ const Value t80900[] = {({ Obj* t80901 = object(3); copyInto(t80901, c2_40768); t80901->put(NM(909), TX(2886)); t80901->put(NM(425), ({ Obj* t80902 = object(2); copyInto(t80902, G16_40770); t80902->put(NM(2180), ({ Value t80903 = get(G16_40770, NM(2180), SITE(51440)); add(t80903, Value(G.DECK3_4953)); })); Value{t80902}; })); Value{t80901}; })}; invoke(t80899, NM(2194), SITE(51441), t80900, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80898, uint32_t(1)); });
return a2_40773;
}
}
if (equal(id_40767, TX(3931))) {
return ({ const Value t80904[] = {({ const Value t80905 = ACTS3_40769; ({ const Value t80906[] = {({ Obj* t80907 = object(2); copyInto(t80907, c2_40768); t80907->put(NM(909), TX(2886)); Value{t80907}; })}; invoke(t80905, NM(1049), SITE(51442), t80906, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80904, uint32_t(1)); });
}
if ((equal(id_40767, TX(3094)) || equal(id_40767, TX(4085)))) {
return ({ const Value t80908[] = {({ const Value t80909 = ACTS3_40769; const Value t80910 = element(t80909, id_40767); ({ const Value t80911[] = {({ Obj* t80912 = object(3); copyInto(t80912, c2_40768); t80912->put(NM(909), TX(2886)); t80912->put(NM(635), Value(0.6)); Value{t80912}; })}; call(t80910, t80909, t80911, uint32_t(1)); }); }), made(SHAPE(876), {Value(0.5)})}; call(G.mine4_4996, undefined, t80908, uint32_t(2)); });
}
if (equal(id_40767, TX(458))) {
{
double h4_40774 = 0.45; Value a2_40775 = ({ const Value t80913 = ACTS3_40769; ({ const Value t80914[] = {({ Obj* t80915 = object(2); copyInto(t80915, c2_40768); t80915->put(NM(425), ({ Obj* t80916 = object(2); copyInto(t80916, G16_40770); t80916->put(NM(528), add(get(G16_40770, NM(528), SITE(51443)), Value(h4_40774))); Value{t80916}; })); Value{t80915}; })}; invoke(t80913, NM(661), SITE(51444), t80914, uint32_t(1)); }); });
return ({ Obj* t80917 = object(2); copyInto(t80917, a2_40775); t80917->put(NM(53), Value(function(w5433, "at", 1, {a2_40775, Value(h4_40774)}, 2))); Value{t80917}; });
}
}
return (truthy(element(ACTS3_40769, id_40767)) ? ({ const Value t80918 = ACTS3_40769; const Value t80919 = element(t80918, id_40767); ({ const Value t80920[] = {on__40772}; call(t80919, t80918, t80920, uint32_t(1)); }); }) : null);
}
Value w5432(const Call& c) { (void)c;  return Value(f5432(c[0], c[1], c[2])); }
// function 159642
Value w5514(const Call& c) { (void)c;   const double L3_41045 = num(c.fn->held_()[0]);  Value p3_41046 = c[0]; 
return ({ const Value t81953 = p3_41046; ({ const Value t81954[] = {Value(0.5), Value(function(w5515, "", 0, {p3_41046, Value(L3_41045)}, 2))}; invoke(t81953, NM(984), SITE(51987), t81954, uint32_t(2)); }); });
}
// X 160162
double f5553(double q2_41130, double a2_41127) { 
return ((a2_41127 + 0.1) + (q2_41130 * 0.135));
}
// function 160949
Value w5628(const Call& c) { (void)c;   const bool v_41349 = truthy(c.fn->held_()[0]); const Value t_41358 = c.fn->held_()[1]; const double dead2_41351 = num(c.fn->held_()[2]); const Value G16_41348 = c.fn->held_()[3]; const double dx_41359 = num(c.fn->held_()[4]);  Value p_41362 = c[0]; 
if ((v_41349 && less(t_41358, Value(dead2_41351), 1))) {
{
Value a2_41363 = ({ double t82745 = f5624(Value(dead2_41351)); add(Value(t82745), get(G16_41348, NM(1915), SITE(52431))); });
(void)({ const Value t82746 = p_41362; ({ const Value t82747[] = {listed({listed({a2_41363, Value(0.02)}), listed({add(Value(dx_41359), get(G16_41348, NM(1915), SITE(52432))), Value(0.02)})}), TX(4400), Value(0.02)}; invoke(t82746, NM(183), SITE(52433), t82747, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160957
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41349 = truthy(c.fn->held_()[0]); const Value t_41358 = c.fn->held_()[1]; const Value G16_41348 = c.fn->held_()[2];  Value p_41366 = c[0]; 
if ((v_41349 && less(t_41358, Value(5.4), 1))) {
{
(void)({ const Value t82756[] = {p_41366, Value((num(get(G16_41348, NM(1915), SITE(52440))) - 0.52)), ({ const Value t82757[] = {t_41358, Value(5.4), Value(8.5)}; call(G.S19_5083, undefined, t82757, uint32_t(3)); }), t_41358}; call(G.glitter_5114, undefined, t82756, uint32_t(4)); });
double f3_41367 = Jmod((num(t_41358) * 1.1), 1.0);
(void)({ const Value t82758 = p_41366; ({ const Value t82759[] = {Value((num(get(G16_41348, NM(1915), SITE(52441))) - 0.51)), ({ const Value t82760[] = {Value(0.21), Value(0.015), Value((f3_41367 * f3_41367))}; call(G.mix25_5078, undefined, t82760, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82758, NM(216), SITE(52442), t82759, uint32_t(6)); }); });
}
}
return undefined;
}
// cooks 160991
Value f5635(Value c2_41383, Value d_41384) { Globals& G = *now_; 
const Value t82774 = c2_41383; needObject(t82774); Value P14_41385 = get(t82774, NM(633), SITE(52460)); Value G16_41386 = get(t82774, NM(425), SITE(52461)); Value X_41387 = add(get(G16_41386, NM(532), SITE(52462)), Value(0.95)); double dies_41388 = 6.6; double len2_41389 = 15.6; double mid5_41390 = ((num(add(add(get(G16_41386, NM(534), SITE(52463)), X_41387), Value(1.0))) / 2.0) + 0.15); Value pitch_41392 = get(({ const Value t82775[] = {d_41384}; call(G.low7_5105, undefined, t82775, uint32_t(1)); }), NM(169), SITE(52464));
return made(SHAPE(894), {Value(len2_41389), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_41388), Value(function(w5637, "view", 1, {G16_41386, Value(mid5_41390)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(7.4), TX(2795), TX(4398)})}), listed({listed({Value(dies_41388), TX(1406), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4408), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4408), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41389)})}), Value(function(w5638, "at", 1, {Value(dies_41388), X_41387, G16_41386, d_41384, pitch_41392, Value(len2_41389)}, 0))});
}
Value w5635(const Call& c) { (void)c;  return Value(f5635(c[0], c[1])); }
// view 161012
Value w5647(const Call& c) { (void)c;   const Value P14_41412 = c.fn->held_()[0];  Value t_41420 = c[0]; 
return listed({add(get(P14_41412, NM(128), SITE(52480)), Value(0.3)), Value(1.15), Value(1.3)});
}
// passes 161280
Value f5734(Value G16_41667, double a2_41668, double b_41669, double c2_41670, double d_41671) { 
Value x02_41672 = get(G16_41667, NM(534), SITE(52832)); Value x12_41673 = get(G16_41667, NM(532), SITE(52833)); double go4_41674 = Jmin((num(get(G16_41667, NM(58), SITE(52834))) * 0.74), (2.35 * (b_41669 - a2_41668))); double top2_41675 = Jmin(({ Value t83329 = get(G16_41667, NM(428), SITE(52835)); (num(t83329) - (truthy(get(G16_41667, NM(1133), SITE(52836))) ? 0.3 : 0.2)); }), 1.72); double low9_41676 = Jmax(num(add(get(G16_41667, NM(528), SITE(52837)), Value(0.16))), 0.5); double m3_41677 = ((top2_41675 + low9_41676) / 2.0); Value tall2_41678 = (less(get(G16_41667, NM(428), SITE(52839)), Value(2.1), 1) ? Value(2.0) : add(get(G16_41667, NM(428), SITE(52838)), Value(0.3))); Value from3_41679 = add(x02_41672, Value((equal(get(G16_41667, NM(56), SITE(52842)), TX(1285)) ? (num(get(G16_41667, NM(58), SITE(52840))) * 0.29) : ((num(get(G16_41667, NM(58), SITE(52841))) - go4_41674) * 0.1)))); double back5_41680 = (num(x12_41673) - (go4_41674 * 0.98));
return made(SHAPE(939), {Value(top2_41675), Value(low9_41676), Value(function(w5735, "at", 1, {Value(b_41669), Value(a2_41668), from3_41679, Value(go4_41674), Value(top2_41675), G16_41667, x02_41672, x12_41673, tall2_41678, Value(m3_41677), Value(c2_41670), Value(d_41671), Value(back5_41680), Value(low9_41676)}, 0))});
}
// function 161563
Value w5782(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_41905 = c.fn->held_()[0]; const double F6_41908 = num(c.fn->held_()[1]); const bool lift6_41906 = truthy(c.fn->held_()[2]); const Value t_41915 = c.fn->held_()[3]; const double run9_41921 = num(c.fn->held_()[4]); const double y02_41912 = num(c.fn->held_()[5]); const double mouth2_41913 = num(c.fn->held_()[6]);  Value p_41923 = c[0]; 
(void)({ const Value t83742 = p_41923; ({ const Value t83743[] = {ex_41905, Value(F6_41908), Value(function(w5783, "", 1, {Value(lift6_41906), t_41915}, 2))}; invoke(t83742, NM(431), SITE(53096), t83743, uint32_t(3)); }); });
if ((run9_41921 > 0.03)) {
{
double w_41926 = (0.008 + (0.016 * run9_41921));
(void)({ const Value t83744 = p_41923; ({ const Value t83745[] = {listed({listed({ex_41905, Value(y02_41912)}), listed({add(ex_41905, Value((0.006 * std::sin((num(t_41915) * 23.0))))), ({ const Value t83746[] = {Value(y02_41912), Value(mouth2_41913), ({ const Value t83747[] = {t_41915, Value(0.6), Value(0.8)}; call(G.S21_5141, undefined, t83747, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83746, uint32_t(3)); })})}), TX(3935), Value(w_41926)}; invoke(t83744, NM(183), SITE(53097), t83745, uint32_t(3)); }); });
(void)({ const Value t83748 = p_41923; ({ const Value t83749[] = {listed({listed({Value((num(ex_41905) - (w_41926 * 0.25))), Value((y02_41912 - 0.05))}), listed({Value((num(ex_41905) - (w_41926 * 0.25))), ({ const Value t83750[] = {Value(y02_41912), Value(mouth2_41913), Value((num(({ const Value t83751[] = {t_41915, Value(0.6), Value(0.8)}; call(G.S21_5141, undefined, t83751, uint32_t(3)); })) * 0.8))}; call(G.mix27_5137, undefined, t83750, uint32_t(3)); })})}), TX(4507), Value(0.004)}; invoke(t83748, NM(183), SITE(53098), t83749, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164151
Value w5889(const Call& c) { (void)c;     Value q2_42352 = c[0]; 
return element(q2_42352, 1.0);
}
// endTrial 172687
Value f6027(Value stop2_42904) { Globals& G = *now_; 
if (!truthy(G.trial_5607)) {
return undefined;
}
(void)({ const Value t85740[] = {G.trial_5607}; call(global(NM(2335), SITE(54657)), undefined, t85740, uint32_t(1)); });
(void)(G.trial_5607 = Value(0.0));
(void)({ const Value t85741 = G.host3_5560; ({ const Value t85742[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85741, NM(2317), SITE(54658), t85742, uint32_t(2)); }); });
(void)({ const Value t85743 = G.host3_5560; ({ const Value t85744[] = {TX(4748), made(SHAPE(1058), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t85743, NM(2317), SITE(54659), t85744, uint32_t(2)); }); });
if (truthy(stop2_42904)) {
(void)({ const Value t85745 = G.host3_5560; ({ const Value t85746[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85745, NM(2317), SITE(54660), t85746, uint32_t(2)); }); });
}
return undefined;
}
// PANELS 23
Value w6109(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_180;
}
// under 30
Value w6116(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_190;
}
// chip 274
Value w6138(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_43237 = ({ const Value t87576 = global(NM(1028), SITE(56674)); invoke(t87576, NM(939), SITE(56675), nullptr, uint32_t(0)); });
if (truthy(({ Value t87578; t87578 = ({ const Value t87579 = get(G.CHIP_43, NM(283), SITE(56676)); if (t87579.none()) goto L87577; invoke(t87579, NM(1122), SITE(56677), nullptr, uint32_t(0)); }); L87577: t87578; }))) {
{
(void)({ Value t87581; t87581 = ({ const Value t87582 = get(get(G.CHIP_43, NM(283), SITE(56678)), NM(2191), SITE(56679)); if (t87582.none()) goto L87580; ({ const Value t87583[] = {Value(false)}; invoke(t87582, NM(2415), SITE(56680), t87583, uint32_t(1)); }); }); L87580: t87581; });
(void)({ Value t87585 = G.CHIP_43; ({ const Value t87584 = ({ 0.0; undefined; }); set(t87585, NM(283), t87584, SITE(56681)); t87584; }); });
(void)({ Value t87587 = G.CHIP_43; ({ const Value t87586 = (((num(now4_43237) - num(get(G.CHIP_43, NM(1204), SITE(56683)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1903), SITE(56682)), Value(1.0))); set(t87587, NM(1903), t87586, SITE(56684)); t87586; }); });
(void)({ Value t87589 = G.CHIP_43; ({ const Value t87588 = add(now4_43237, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1903), SITE(56685))), 2.0)))); set(t87589, NM(53), t87588, SITE(56686)); t87588; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(101), SITE(56687))) || less(get(G.CHIP_43, NM(1903), SITE(56688)), Value(6.0), 1)) || less(now4_43237, get(G.CHIP_43, NM(53), SITE(56689)), 0))) {
return null;
}
if (({ Value t87590 = get(G.CHIP_43, NM(283), SITE(56690)); equal(t87590, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t87591 = now4_43237; set(G.CHIP_43, NM(1204), t87591, SITE(56691)); t87591; });
(void)({ Value t87597 = G.CHIP_43; ({ const Value t87596 = ({ const Value t87592 = G.Flat_28; ({ const Value t87593[] = {({ const Value t87594 = global(NM(5), SITE(56692)); ({ const Value t87595[] = {TX(18)}; invoke(t87594, NM(39), SITE(56693), t87595, uint32_t(1)); }); })}; invoke(t87592, NM(1029), SITE(56694), t87593, uint32_t(1)); }); }); set(t87597, NM(283), t87596, SITE(56695)); t87596; }); });
if (truthy(get(G.CHIP_43, NM(283), SITE(56696)))) {
{
(void)({ const Value t87598[] = {get(G.CHIP_43, NM(283), SITE(56697))}; call(G.passOn_45, undefined, t87598, uint32_t(1)); });
(void)({ const double t87599 = 0.0; set(G.CHIP_43, NM(1186), Value(t87599), SITE(56698)); t87599; });
}
} else {
if ((({ const Value t87600 = G.CHIP_43; const Value t87602 = get(t87600, NM(1186), SITE(56699)); const double t87603 = (num(t87602) + 1.0); set(t87600, NM(1186), Value(t87603), SITE(56700)); t87603; }) < 5.0)) {
{
(void)({ Value t87605 = G.CHIP_43; ({ const Value t87604 = ({ 0.0; undefined; }); set(t87605, NM(283), t87604, SITE(56701)); t87604; }); });
(void)({ Value t87607 = G.CHIP_43; ({ const Value t87606 = add(now4_43237, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1186), SITE(56702))), 2.0)))); set(t87607, NM(53), t87606, SITE(56703)); t87606; }); });
(void)({ const Value t87608 = global(NM(2280), SITE(56704)); ({ const Value t87609[] = {add(TX(5037), get(G.CHIP_43, NM(1186), SITE(56705)))}; invoke(t87608, NM(36), SITE(56706), t87609, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(283), SITE(56707));
}
// still 675
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43401 = c[0]; 
return Value((equal(c2_43401, get(G.C_30, NM(857), SITE(57125))) ? (1.0 - ({ Value t88005 = get(G.EYE_73, NM(101), SITE(57123)); (num(t88005) * (truthy(get(G.low_60, NM(2366), SITE(57124))) ? 1.0 : 0.72)); })) : 1.0));
}
// X 960
Value w6237(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_43609 = c.fn->held_()[0];  Value r_43618 = c[0]; 
return Value(((num(r_43618) / num(get(self, NM(2478), SITE(57546)))) * num(w_43609)));
}
// live 1393
Value w6289(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value oilT2_43688 = c.fn->held_()[3]; const Value volt2_43692 = c.fn->held_()[4]; const Value num22_43693 = c.fn->held_()[5]; const Value ITAL_43701 = c.fn->held_()[6];  Value p_43902 = c[0]; Value S37_43903 = c[1]; Value D9_43904 = c[2]; Value v_43905 = c[3]; 
Value t_43906 = get(v_43905, NM(122), SITE(57918));
(void)({ const Value t89070 = listed({({ const Value t89064[] = {t_43906}; call(water5_43689, undefined, t89064, uint32_t(1)); }), ({ const Value t89065[] = {t_43906}; call(oilP2_43687, undefined, t89065, uint32_t(1)); }), ({ const Value t89066[] = {t_43906, D9_43904}; call(fuel2_43690, undefined, t89066, uint32_t(2)); }), ({ const Value t89067[] = {t_43906}; call(oilT2_43688, undefined, t89067, uint32_t(1)); }), ({ const Value t89068[] = {t_43906}; call(volt2_43692, undefined, t89068, uint32_t(1)); }), Value((num(({ const Value t89069[] = {t_43906}; call(volt2_43692, undefined, t89069, uint32_t(1)); })) * 0.8))}); ({ const Value t89071[] = {Value(function(w6290, "", 2, {p_43902, self}, 2))}; invoke(t89070, NM(21), SITE(57919), t89071, uint32_t(1)); }); });
(void)({ const Value t89072[] = {p_43902, get(v_43905, NM(899), SITE(57920)), Value(122.0), Value(9.0), Value(24.0), TX(5287), Value(60.0)}; call(num22_43693, undefined, t89072, uint32_t(7)); });
(void)({ const Value t89073 = p_43902; ({ const Value t89074[] = {get(v_43905, NM(2516), SITE(57921)), Value(122.0), Value(26.0), Value(7.8), TX(5291), made(SHAPE(1115), {Value(60.0)})}; invoke(t89073, NM(37), SITE(57922), t89074, uint32_t(6)); }); });
(void)({ const Value t89075 = p_43902; ({ const Value t89076[] = {get(v_43905, NM(35), SITE(57923)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t89077 = v_43905; ({ const Value t89078[] = {TX(5287), TX(5294)}; invoke(t89077, NM(239), SITE(57924), t89078, uint32_t(2)); }); }), ({ Obj* t89079 = object(2); copyInto(t89079, ITAL_43701); t89079->put(NM(2462), Value(24.0)); Value{t89079}; })}; invoke(t89075, NM(2507), SITE(57925), t89076, uint32_t(6)); }); });
(void)({ const Value t89080 = p_43902; ({ const Value t89081[] = {Value(0.0), Value((-8.0)), ({ const Value t89082 = p_43902; ({ const Value t89083[] = {S37_43903, get(v_43905, NM(0), SITE(57926))}; invoke(t89082, NM(1385), SITE(57927), t89083, uint32_t(2)); }); }), TX(5178), Value(69.0), Value(5.0), TX(5295), Value(14.0)}; invoke(t89080, NM(552), SITE(57928), t89081, uint32_t(8)); }); });
(void)({ const Value t89084 = p_43902; ({ const Value t89085[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1710)}; invoke(t89084, NM(231), SITE(57929), t89085, uint32_t(4)); }); });
(void)({ const Value t89086 = p_43902; ({ const Value t89087[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5296)}; invoke(t89086, NM(47), SITE(57930), t89087, uint32_t(5)); }); });
return undefined;
}
// a2 2043
Value f6333(double v_44234, Value clk2_43684) { 
return ({ const Value t90017[] = {Value(((-125.0) + ((250.0 * (v_44234 + 1.0)) / 3.0)))}; call(clk2_43684, undefined, t90017, uint32_t(1)); });
}
// max 3097
Value w6429(const Call& c) { (void)c;     Value r_44927 = c[0]; 
return Value((std::ceil(((num(r_44927) * 1.2) / 1000.0)) * 1000.0));
}
// function 4445
Value w6523(const Call& c) { (void)c;   const Value X_45504 = c.fn->held_()[0]; const Value Y_45505 = c.fn->held_()[1];  const Value t92648 = listOf(c[0]); Value x_45506 = element(t92648, 0.0); Value y_45507 = element(t92648, 1.0); Value r_45508 = element(t92648, 2.0); 
return Value(less(Value(({ double t92649 = (num(X_45504) - num(x_45506)); Jhypot(t92649, (num(Y_45505) - num(y_45507))); })), r_45508, 0));
}
// function 4534
Value w6542(const Call& c) { (void)c;     Value q2_45557 = c[0]; Value i_45558 = c[1]; 
return Value((truthy(double(i32(num(i_45558)) & i32(1.0))) ? (num(q2_45557) * 0.945) : ((-40.0) + (num(add(q2_45557, Value(40.0))) * 0.945))));
}
// live 4598
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value p_45579 = c[0]; Value S37_45580 = c[1]; Value D9_45581 = c[2]; Value v_45582 = c[3]; 
(void)({ const Value t92857 = p_45579; ({ const Value t92858[] = {Value(0.0), Value((-20.0)), ({ const Value t92859 = p_45579; ({ const Value t92860[] = {S37_45580, get(v_45582, NM(0), SITE(60207))}; invoke(t92859, NM(1385), SITE(60208), t92860, uint32_t(2)); }); }), TX(5178), Value(63.0), Value(6.0), TX(5816), Value(14.0)}; invoke(t92857, NM(552), SITE(60209), t92858, uint32_t(8)); }); });
(void)({ const Value t92861 = p_45579; ({ const Value t92862[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(245)}; invoke(t92861, NM(231), SITE(60210), t92862, uint32_t(4)); }); });
(void)({ const Value t92863 = p_45579; ({ const Value t92864[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3708)}; invoke(t92863, NM(47), SITE(60211), t92864, uint32_t(5)); }); });
(void)({ const Value t92865 = p_45579; ({ const Value t92866[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5817), get(v_45582, NM(242), SITE(60212)), TX(5499)}; invoke(t92865, NM(257), SITE(60213), t92866, uint32_t(6)); }); });
(void)({ const Value t92867 = p_45579; ({ const Value t92868[] = {get(v_45582, NM(35), SITE(60214)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t92869 = v_45582; ({ const Value t92870[] = {TX(5818), TX(5819)}; invoke(t92869, NM(239), SITE(60215), t92870, uint32_t(2)); }); }), ({ Obj* t92871 = object(2); copyInto(t92871, G.BOLD_130); t92871->put(NM(2462), Value(22.0)); Value{t92871}; })}; invoke(t92867, NM(2507), SITE(60216), t92868, uint32_t(6)); }); });
(void)({ const Value t92872 = p_45579; ({ const Value t92873[] = {get(v_45582, NM(899), SITE(60217)), Value(15.5), Value(69.5), Value(12.5), TX(5818), ({ Obj* t92874 = object(2); copyInto(t92874, G.SANS_126); t92874->put(NM(2462), Value(34.0)); Value{t92874}; })}; invoke(t92872, NM(2507), SITE(60218), t92873, uint32_t(6)); }); });
(void)({ const Value t92875 = p_45579; ({ const Value t92876[] = {get(v_45582, NM(2516), SITE(60219)), Value(15.5), Value(83.0), Value(6.6), TX(5820), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t92875, NM(37), SITE(60220), t92876, uint32_t(6)); }); });
return undefined;
}
// function 4668
Value w6554(const Call& c) { (void)c;   const double lit6_45609 = num(c.fn->held_()[0]); const Value S37_45606 = c.fn->held_()[1]; const Value v_45608 = c.fn->held_()[2];  Value i_45610 = c[0]; Value f3_45611 = c[1]; 
return (less(add(i_45610, Value(0.3)), Value(lit6_45609), 1) ? Value(0.0) : (less(f3_45611, get(S37_45606, NM(1097), SITE(60288)), 3) ? TX(5846) : (truthy(get(v_45608, NM(1275), SITE(60287))) ? TX(5847) : (((num(i_45610) / 22.0) < 0.06) ? TX(5848) : TX(5849)))));
}
// arc 5659
Value w6621(const Call& c) { (void)c;     Value p_46019 = c[0]; Value S37_46020 = c[1]; Value col_46021 = c[2]; 
{ double i_46022 = 0.0;
for (; (i_46022 < 50.0); (i_46022 = (i_46022 + 1.0))) {
{
Value c2_46023 = ({ const Value t94468[] = {Value(({ double t94469 = ((i_46022 + 0.5) / 50.0); (t94469 * num(get(S37_46020, NM(288), SITE(61205)))); }))}; call(col_46021, undefined, t94468, uint32_t(1)); });
if (truthy(c2_46023)) {
(void)({ const Value t94470 = p_46019; ({ const Value t94471[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_46023, add(({ const Value t94472 = p_46019; ({ const Value t94473[] = {S37_46020, Value(({ double t94474 = (i_46022 / 50.0); (t94474 * num(get(S37_46020, NM(288), SITE(61206)))); }))}; invoke(t94472, NM(1385), SITE(61207), t94473, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t94475 = p_46019; ({ const Value t94476[] = {S37_46020, Value(({ double t94477 = ((i_46022 + 1.0) / 50.0); (t94477 * num(get(S37_46020, NM(288), SITE(61208)))); }))}; invoke(t94475, NM(1385), SITE(61209), t94476, uint32_t(2)); }); })) - 0.012))}; invoke(t94470, NM(47), SITE(61210), t94471, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// live 5903
Value w6652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46135 = c[0]; Value S37_46136 = c[1]; Value D9_46137 = c[2]; Value v_46138 = c[3]; 
(void)({ const Value t94822[] = {Value(46.0), Value(function(w6653, "", 2, {v_46138, S37_46136, p_46135, self}, 2))}; call(G.rowOf_135, undefined, t94822, uint32_t(2)); });
(void)({ const Value t94823 = p_46135; ({ const Value t94824[] = {get(v_46138, NM(899), SITE(61437)), Value(24.0), Value(64.0), Value(30.0), TX(6193), TX(6192), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t94823, NM(2515), SITE(61438), t94824, uint32_t(7)); }); });
(void)({ const Value t94825 = p_46135; ({ const Value t94826[] = {get(v_46138, NM(2516), SITE(61439)), Value(75.0), Value(73.0), Value(8.6), TX(6189), made(SHAPE(1115), {Value(24.0)})}; invoke(t94825, NM(37), SITE(61440), t94826, uint32_t(6)); }); });
(void)({ const Value t94827 = p_46135; ({ const Value t94828[] = {get(v_46138, NM(35), SITE(61441)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t94829 = v_46138; ({ const Value t94830[] = {TX(6193), TX(6194)}; invoke(t94829, NM(239), SITE(61442), t94830, uint32_t(2)); }); }), TX(6192), made(SHAPE(1115), {Value(32.0)})}; invoke(t94827, NM(2515), SITE(61443), t94828, uint32_t(7)); }); });
Value f3_46139 = (truthy(get(v_46138, NM(101), SITE(61445))) ? ({ const Value t94831[] = {get(v_46138, NM(122), SITE(61444)), D9_46137}; call(G.fuel_117, undefined, t94831, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t94832[] = {Value(6.0), Value(function(w6654, "", 2, {p_46135, f3_46139, v_46138}, 2))}; call(G.rowOf_135, undefined, t94832, uint32_t(2)); });
return undefined;
}
// live 6306
Value w6704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46339 = c[0]; Value S37_46340 = c[1]; Value D9_46341 = c[2]; Value v_46342 = c[3]; 
Value x_46343 = get(p_46339, NM(7), SITE(61842));
(void)({ const Value t95404 = x_46343; invoke(t95404, NM(31), SITE(61843), nullptr, uint32_t(0)); });
(void)({ const Value t95405 = x_46343; invoke(t95405, NM(159), SITE(61844), nullptr, uint32_t(0)); });
(void)({ const Value t95406 = x_46343; ({ const Value t95407[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_95)}; invoke(t95406, NM(175), SITE(61845), t95407, uint32_t(5)); }); });
(void)({ const Value t95408 = x_46343; invoke(t95408, NM(290), SITE(61846), nullptr, uint32_t(0)); });
(void)({ const Value t95409 = p_46339; ({ const Value t95410[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t95411 = p_46339; ({ const Value t95412[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5329), TX(6296), TX(6297), TX(6296), TX(5329)}; invoke(t95411, NM(1062), SITE(61847), t95412, uint32_t(9)); }); })}; invoke(t95409, NM(214), SITE(61848), t95410, uint32_t(5)); }); });
{ double q2_46345 = 0.0;
for (; ({ double t95415 = q2_46345; less(Value(t95415), add(get(S37_46340, NM(288), SITE(61850)), Value(1.0)), 2); }); (void)(q2_46345 = ({ double t95413 = q2_46345; (t95413 + (num(get(S37_46340, NM(2534), SITE(61849))) / 10.0)); }))) {
{
const Value t95418 = listOf(({ const Value t95416 = self; ({ const Value t95417[] = {S37_46340, Value(q2_46345), get(v_46342, NM(0), SITE(61851))}; invoke(t95416, NM(633), SITE(61852), t95417, uint32_t(3)); }); })); Value a2_46346 = element(t95418, 0.0); Value px3_46347 = element(t95418, 1.0);
if ((std::fabs(num(a2_46346)) > 1.45)) {
continue;
}
double c2_46348 = std::cos(num(a2_46346)); double i_46349 = Jround(({ double t95419 = q2_46345; (t95419 / (num(get(S37_46340, NM(2534), SITE(61853))) / 10.0)); })); bool red_46350 = ({ double t95420 = q2_46345; (t95420 >= (num(get(S37_46340, NM(1097), SITE(61854))) - 1.0)); }); double h4_46351 = ((Jmod(i_46349, 10.0) == 0.0) ? 14.0 : ((Jmod(i_46349, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t95421 = p_46339; ({ const Value t95422[] = {Value((num(px3_46347) - (1.2 * c2_46348))), Value((-34.0)), Value((2.4 * c2_46348)), Value(h4_46351), (red_46350 ? TX(5267) : TX(6298))}; invoke(t95421, NM(214), SITE(61855), t95422, uint32_t(5)); }); });
if ((Jmod(i_46349, 10.0) == 0.0)) {
{
(void)({ const Value t95423 = x_46343; invoke(t95423, NM(31), SITE(61856), nullptr, uint32_t(0)); });
(void)({ const Value t95424 = x_46343; ({ const Value t95425[] = {px3_46347, Value(7.0)}; invoke(t95424, NM(180), SITE(61857), t95425, uint32_t(2)); }); });
(void)({ const Value t95426 = x_46343; ({ const Value t95427[] = {Value((Jmax(0.25, c2_46348) * (1.0 + (0.12 * c2_46348)))), Value((1.0 + (0.12 * c2_46348)))}; invoke(t95426, NM(155), SITE(61858), t95427, uint32_t(2)); }); });
(void)({ const Value t95428 = p_46339; ({ const Value t95429[] = {Value(({ double t95430 = q2_46345; (t95430 / num(get(S37_46340, NM(2510), SITE(61859)))); })), Value(0.0), Value(0.0), Value(30.0), (red_46350 ? TX(5267) : TX(6298)), ({ Obj* t95431 = object(2); copyInto(t95431, G.AIR2_131); t95431->put(NM(2462), Value(44.0)); Value{t95431}; })}; invoke(t95428, NM(2507), SITE(61860), t95429, uint32_t(6)); }); });
(void)({ const Value t95432 = x_46343; invoke(t95432, NM(38), SITE(61861), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_46344 = ({ const Value t95433 = x_46343; ({ const Value t95434[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t95433, NM(42), SITE(61862), t95434, uint32_t(6)); }); });
(void)({ const Value t95435 = g_46344; ({ const Value t95436[] = {Value(0.0), TX(6299)}; invoke(t95435, NM(43), SITE(61863), t95436, uint32_t(2)); }); });
(void)({ const Value t95437 = g_46344; ({ const Value t95438[] = {Value(0.45), TX(6300)}; invoke(t95437, NM(43), SITE(61864), t95438, uint32_t(2)); }); });
(void)({ const Value t95439 = g_46344; ({ const Value t95440[] = {Value(1.0), TX(4111)}; invoke(t95439, NM(43), SITE(61865), t95440, uint32_t(2)); }); });
(void)({ const Value t95441 = g_46344; set(x_46343, NM(25), t95441, SITE(61866)); t95441; });
(void)({ const Value t95442 = x_46343; ({ const Value t95443[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t95442, NM(44), SITE(61867), t95443, uint32_t(4)); }); });
(void)({ const Value t95444 = x_46343; invoke(t95444, NM(38), SITE(61868), nullptr, uint32_t(0)); });
(void)({ const Value t95445 = p_46339; ({ const Value t95446[] = {TX(5203), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t95445, NM(48), SITE(61869), t95446, uint32_t(6)); }); });
(void)({ const Value t95447 = p_46339; ({ const Value t95448[] = {TX(5203), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t95447, NM(48), SITE(61870), t95448, uint32_t(6)); }); });
(void)({ const Value t95449 = p_46339; ({ const Value t95450[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5485)}; invoke(t95449, NM(82), SITE(61871), t95450, uint32_t(6)); }); });
(void)({ const Value t95451 = p_46339; ({ const Value t95452[] = {get(v_46342, NM(899), SITE(61872)), Value(66.0), Value((-17.0)), Value(20.0), TX(6298), ({ Obj* t95453 = object(2); copyInto(t95453, G.AIR2_131); t95453->put(NM(2462), Value(50.0)); Value{t95453}; })}; invoke(t95451, NM(2507), SITE(61873), t95452, uint32_t(6)); }); });
(void)({ const Value t95454 = p_46339; ({ const Value t95455[] = {get(v_46342, NM(2516), SITE(61874)), Value(66.0), Value(6.0), Value(8.4), TX(6295), made(SHAPE(1115), {Value(40.0)})}; invoke(t95454, NM(37), SITE(61875), t95455, uint32_t(6)); }); });
(void)({ const Value t95456 = p_46339; ({ const Value t95457[] = {get(v_46342, NM(35), SITE(61876)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t95458 = v_46342; ({ const Value t95459[] = {TX(6301), TX(6302)}; invoke(t95458, NM(239), SITE(61877), t95459, uint32_t(2)); }); }), ({ Obj* t95460 = object(1); copyInto(t95460, G.AIR2_131); Value{t95460}; })}; invoke(t95456, NM(2507), SITE(61878), t95457, uint32_t(6)); }); });
return undefined;
}
// on 6992
Value w6779(const Call& c) { Globals& G = *now_; (void)c;     Value p_46722 = c[0]; Value v_46723 = c[1]; 
(void)({ const Value t96260 = p_46722; ({ const Value t96261[] = {TX(204), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_46723, NM(441), SITE(62690)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96260, NM(1502), SITE(62691), t96261, uint32_t(5)); }); });
(void)({ const Value t96262 = p_46722; ({ const Value t96263[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6347)}; invoke(t96262, NM(214), SITE(62692), t96263, uint32_t(5)); }); });
(void)({ const Value t96264 = p_46722; ({ const Value t96265[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t96266[] = {get(v_46723, NM(441), SITE(62693))}; call(G.clamp3_148, undefined, t96266, uint32_t(1)); })))), Value(0.84), (less(get(v_46723, NM(441), SITE(62694)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96264, NM(214), SITE(62695), t96265, uint32_t(5)); }); });
return undefined;
}
// constructor 7989
Value w6888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t97482 = false; set(self, NM(101), Value(t97482), SITE(63871)); t97482; });
(void)({ const Value t97483 = Value(array()); set(self, NM(611), t97483, SITE(63872)); t97483; });
(void)({ const Value t97484 = construct(global(NM(396), SITE(63873)), nullptr, uint32_t(0)); set(self, NM(2341), t97484, SITE(63874)); t97484; });
(void)({ const double t97485 = 0.0; set(self, NM(115), Value(t97485), SITE(63875)); t97485; });
(void)({ const double t97486 = 0.0; set(self, NM(1271), Value(t97486), SITE(63876)); t97486; });
(void)({ const double t97487 = 0.0; set(self, NM(2083), Value(t97487), SITE(63877)); t97487; });
(void)({ const double t97488 = 0.0; set(self, NM(2574), Value(t97488), SITE(63878)); t97488; });
(void)({ const double t97489 = 0.0; set(self, NM(856), Value(t97489), SITE(63879)); t97489; });
(void)({ const Value t97490 = self; invoke(t97490, NM(178), SITE(63880), nullptr, uint32_t(0)); });
return self;
}
// lively 8620
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value k_47493 = c[0]; 
return Value((equal(element(G.set_267, k_47493), Value(2.0)) || (equal(element(G.set_267, k_47493), Value(1.0)) && !truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))))));
}
// mirrored 9239
Value w7024(const Call& c) { (void)c;     Value t_47917 = c[0]; Value X_47918 = c[1]; Value W8_47919 = c[2]; 
return Value(((num(({ Value t98976 = get(t_47917, NM(95), SITE(65147)); add(t98976, get(t_47917, NM(96), SITE(65148))); })) - num(X_47918)) - num(W8_47919)));
}
// area 9947
Value w7064(const Call& c) { (void)c;     Value l_48052 = c[0]; 
double a2_48053 = 0.0;
{ double i_48054 = 0.0; double j_48055 = (num(lengthOf(l_48052, SITE(65280))) - 1.0);
for (; ({ double t99157 = i_48054; less(Value(t99157), lengthOf(l_48052, SITE(65281)), 0); }); (void)(j_48055 = ({ const double t99155 = i_48054; i_48054 = (t99155 + 1.0); t99155; }))) {
(void)(a2_48053 = ({ double t99161 = a2_48053; (t99161 + ({ double t99160 = ({ Value t99158 = element(element(l_48052, j_48055), 0.0); (num(t99158) * num(element(element(l_48052, i_48054), 1.0))); }); (t99160 - ({ Value t99159 = element(element(l_48052, i_48054), 0.0); (num(t99159) * num(element(element(l_48052, j_48055), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_48053) / 2.0));
}
// barge 11727
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value K_48441 = c[0]; Value i_48442 = c[1]; Value T4_48443 = c[2]; 
const Value t99842 = T4_48443; needObject(t99842); Value r_48444 = get(t99842, NM(126), SITE(65802)); Value R3_48445 = ({ const Value t99843[] = {K_48441}; call(G.river_467, undefined, t99843, uint32_t(1)); });
if (!truthy(R3_48445)) {
return undefined;
}
double len2_48446 = (less(({ const Value t99844[] = {Value(1.0)}; call(r_48444, undefined, t99844, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_48447 = (less(({ const Value t99845[] = {Value(2.0)}; call(r_48444, undefined, t99845, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48448 = ({ Value t99848 = get(i_48442, NM(77), SITE(65803)); add(t99848, ({ const Value t99846[] = {K_48441, Value(520.0), Value(3.4), ({ const Value t99847[] = {Value(3.0)}; call(r_48444, undefined, t99847, uint32_t(1)); }), Value(dir_48447)}; call(G.run2_468, undefined, t99846, uint32_t(5)); })); }); Value z_48449 = get(i_48442, NM(108), SITE(65804)); double m3_48450 = ({ Value t99849 = get(K_48441, NM(181), SITE(65805)); (num(t99849) / num(add(z_48449, get(K_48441, NM(285), SITE(65806))))); }); Value X_48451 = ({ const Value t99850 = K_48441; ({ const Value t99851[] = {x_48448, z_48449}; invoke(t99850, NM(296), SITE(65807), t99851, uint32_t(2)); }); });
if ((less(X_48451, Value((num(get(get(K_48441, NM(82), SITE(65808)), NM(7), SITE(65809))) - (130.0 * m3_48450))), 0) || less(X_48451, add(get(K_48441, NM(300), SITE(65810)), Value((130.0 * m3_48450))), 1))) {
return undefined;
}
Value y_48452 = ({ const Value t99852 = K_48441; ({ const Value t99853[] = {get(R3_48445, NM(422), SITE(65811)), z_48449}; invoke(t99852, NM(297), SITE(65812), t99853, uint32_t(2)); }); }); Value P14_48453 = ({ const Value t99854[] = {K_48441, X_48451, y_48452, Value(m3_48450), get(T4_48443, NM(48), SITE(65813)), Value(dir_48447)}; call(G.pen_463, undefined, t99854, uint32_t(6)); }); Value load_48454 = ({ const Value t99855[] = {Value(4.0)}; call(r_48444, undefined, t99855, uint32_t(1)); }); double up6_48455 = (less(load_48454, Value(0.25), 0) ? 3.0 : 1.5); double h4_48456 = (len2_48446 / 2.0);
(void)({ const double t99856 = 0.9; set(get(K_48441, NM(128), SITE(65814)), NM(162), Value(t99856), SITE(65815)); t99856; });
(void)({ const Value t99857[] = {K_48441, Value((num(X_48451) - ((dir_48447 * h4_48456) * m3_48450))), y_48452, Value(m3_48450), Value(dir_48447), Value(26.0)}; call(G.wake_469, undefined, t99857, uint32_t(6)); });
(void)({ const Value t99858 = P14_48453; ({ const Value t99859[] = {listed({listed({Value((-h4_48456)), Value(0.0)}), listed({Value((-h4_48456)), Value((up6_48455 + 0.7))}), listed({Value(((-h4_48456) + 14.0)), Value((up6_48455 + 0.5))}), listed({Value((h4_48456 - 9.0)), Value(up6_48455)}), listed({Value((h4_48456 - 0.5)), Value((up6_48455 + 1.3))}), listed({Value((h4_48456 - 3.0)), Value(0.0)})}), ({ const Value t99860 = T4_48443; ({ const Value t99861[] = {({ Value t99863 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t99863, double(i32((num(({ const Value t99862[] = {Value(5.0)}; call(r_48444, undefined, t99862, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99860, NM(240), SITE(65816), t99861, uint32_t(1)); }); })}; invoke(t99858, NM(245), SITE(65817), t99859, uint32_t(2)); }); });
(void)({ const Value t99864 = P14_48453; ({ const Value t99865[] = {listed({listed({Value((-h4_48456)), Value((up6_48455 + 0.35))}), listed({Value((-h4_48456)), Value((up6_48455 + 0.7))}), listed({Value(((-h4_48456) + 14.0)), Value((up6_48455 + 0.5))}), listed({Value((h4_48456 - 9.0)), Value(up6_48455)}), listed({Value((h4_48456 - 0.5)), Value((up6_48455 + 1.3))}), listed({Value((h4_48456 - 0.7)), Value((up6_48455 + 0.9))}), listed({Value((h4_48456 - 9.0)), Value((up6_48455 - 0.3))}), listed({Value(((-h4_48456) + 14.0)), Value((up6_48455 + 0.2))})}), ({ const Value t99866 = T4_48443; ({ const Value t99867[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t99866, NM(240), SITE(65818), t99867, uint32_t(1)); }); }), Value(false)}; invoke(t99864, NM(245), SITE(65819), t99865, uint32_t(3)); }); });
if ((less(load_48454, Value(0.25), 3) && less(load_48454, Value(0.62), 0))) {
{
Value l_48459 = listed({listed({Value(((-h4_48456) + 17.0)), Value(up6_48455)})});
{ double a2_48460 = ((-h4_48456) + 19.0);
for (; (a2_48460 < (h4_48456 - 13.0)); (void)(a2_48460 = (a2_48460 + 6.0))) {
(void)({ const Value t99869 = l_48459; ({ const Value t99870[] = {listed({Value(a2_48460), Value(((up6_48455 + 1.4) + (0.9 * num(({ const Value t99871[] = {Value(6.0), Value(double(i32(a2_48460) | i32(0.0)))}; call(r_48444, undefined, t99871, uint32_t(2)); })))))}), listed({Value((a2_48460 + 3.0)), Value((up6_48455 + 1.9))})}; invoke(t99869, NM(2), SITE(65820), t99870, uint32_t(2)); }); });
} }
(void)({ const Value t99872 = l_48459; ({ const Value t99873[] = {listed({Value((h4_48456 - 11.0)), Value(up6_48455)})}; invoke(t99872, NM(2), SITE(65821), t99873, uint32_t(1)); }); });
(void)({ const Value t99874 = P14_48453; ({ const Value t99875[] = {l_48459, ({ const Value t99876 = T4_48443; ({ const Value t99877[] = {(less(load_48454, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t99876, NM(240), SITE(65822), t99877, uint32_t(1)); }); })}; invoke(t99874, NM(245), SITE(65823), t99875, uint32_t(2)); }); });
}
} else {
if (less(load_48454, Value(0.62), 3)) {
{ double a2_48461 = ((-h4_48456) + 17.0);
for (; (a2_48461 < (h4_48456 - 14.0)); (void)(a2_48461 = (a2_48461 + 6.3))) {
{ double q2_48462 = 0.0;
for (; (q2_48462 < 2.0); (q2_48462 = (q2_48462 + 1.0))) {
if (less(({ const Value t99880[] = {Value(7.0), Value(double(i32(({ double t99881 = (a2_48461 * 2.0); (t99881 + q2_48462); })) | i32(0.0)))}; call(r_48444, undefined, t99880, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t99882 = P14_48453; ({ const Value t99883[] = {Value(a2_48461), Value((up6_48455 + (q2_48462 * 2.5))), Value(6.1), Value(2.5), ({ const Value t99884 = T4_48443; ({ const Value t99885[] = {({ Value t99888 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t99888, double(i32((num(({ const Value t99886[] = {Value(8.0), Value(double(i32(({ double t99887 = (a2_48461 * 2.0); (t99887 + q2_48462); })) | i32(0.0)))}; call(r_48444, undefined, t99886, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t99884, NM(240), SITE(65824), t99885, uint32_t(1)); }); })}; invoke(t99882, NM(82), SITE(65825), t99883, uint32_t(5)); }); });
} else {
(void)({ const Value t99889 = P14_48453; ({ const Value t99890[] = {Value(((-h4_48456) + 17.0)), Value(up6_48455), Value((len2_48446 - 31.0)), Value(0.9), ({ const Value t99891 = T4_48443; ({ const Value t99892[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t99891, NM(240), SITE(65826), t99892, uint32_t(1)); }); })}; invoke(t99889, NM(82), SITE(65827), t99890, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t99893 = P14_48453; ({ const Value t99894[] = {Value(((-h4_48456) + 17.0)), Value(up6_48455), Value((len2_48446 - 31.0)), Value(1.2), ({ const Value t99895 = T4_48443; ({ const Value t99896[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t99895, NM(240), SITE(65828), t99896, uint32_t(1)); }); })}; invoke(t99893, NM(82), SITE(65829), t99894, uint32_t(5)); }); });
}
}
(void)({ const Value t99897 = P14_48453; ({ const Value t99898[] = {Value(((-h4_48456) + 2.0)), Value((up6_48455 + 0.6)), Value(11.0), Value(2.7), ({ const Value t99899 = T4_48443; ({ const Value t99900[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t99899, NM(240), SITE(65830), t99900, uint32_t(1)); }); })}; invoke(t99897, NM(82), SITE(65831), t99898, uint32_t(5)); }); });
(void)({ const Value t99901 = P14_48453; ({ const Value t99902[] = {Value(((-h4_48456) + 7.0)), Value((up6_48455 + 3.3)), Value(4.6), Value(2.3), ({ const Value t99903 = T4_48443; ({ const Value t99904[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t99903, NM(240), SITE(65832), t99904, uint32_t(1)); }); })}; invoke(t99901, NM(82), SITE(65833), t99902, uint32_t(5)); }); });
(void)({ const Value t99905 = P14_48453; ({ const Value t99906[] = {Value(((-h4_48456) + 7.3)), Value((up6_48455 + 4.0)), Value(4.0), Value(1.1), ({ const Value t99907[] = {K_48441, Value(0.1)}; call(G.pane_464, undefined, t99907, uint32_t(2)); })}; invoke(t99905, NM(82), SITE(65834), t99906, uint32_t(5)); }); });
(void)({ const Value t99908 = P14_48453; ({ const Value t99909[] = {listed({listed({listed({Value(((-h4_48456) + 0.6)), Value((up6_48455 + 0.7))}), listed({Value(((-h4_48456) + 0.6)), Value((up6_48455 + 4.4))})}), listed({listed({Value((h4_48456 - 4.0)), Value((up6_48455 + 0.8))}), listed({Value((h4_48456 - 4.0)), Value((up6_48455 + 4.8))})})}), get(T4_48443, NM(48), SITE(65835)), Value(0.8)}; invoke(t99908, NM(246), SITE(65836), t99909, uint32_t(3)); }); });
const Value t99910 = K_48441; needObject(t99910); Value c2_48457 = get(t99910, NM(128), SITE(65837)); double t_48458 = (num(get(K_48441, NM(123), SITE(65838))) * 3.0);
(void)({ const Value t99911 = c2_48457; invoke(t99911, NM(159), SITE(65839), nullptr, uint32_t(0)); });
(void)({ const Value t99912 = c2_48457; ({ const Value t99913[] = {({ const Value t99914 = P14_48453; ({ const Value t99915[] = {Value(((-h4_48456) + 0.6))}; invoke(t99914, NM(83), SITE(65840), t99915, uint32_t(1)); }); }), ({ const Value t99916 = P14_48453; ({ const Value t99917[] = {Value((up6_48455 + 4.4))}; invoke(t99916, NM(241), SITE(65841), t99917, uint32_t(1)); }); })}; invoke(t99912, NM(166), SITE(65842), t99913, uint32_t(2)); }); });
(void)({ const Value t99918 = c2_48457; ({ const Value t99919[] = {({ const Value t99920 = P14_48453; ({ const Value t99921[] = {Value(((-h4_48456) - 2.2))}; invoke(t99920, NM(83), SITE(65843), t99921, uint32_t(1)); }); }), ({ const Value t99922 = P14_48453; ({ const Value t99923[] = {Value(((up6_48455 + 4.2) + (0.3 * std::sin(t_48458))))}; invoke(t99922, NM(241), SITE(65844), t99923, uint32_t(1)); }); })}; invoke(t99918, NM(165), SITE(65845), t99919, uint32_t(2)); }); });
(void)({ const Value t99924 = c2_48457; ({ const Value t99925[] = {({ const Value t99926 = P14_48453; ({ const Value t99927[] = {Value(((-h4_48456) - 2.2))}; invoke(t99926, NM(83), SITE(65846), t99927, uint32_t(1)); }); }), ({ const Value t99928 = P14_48453; ({ const Value t99929[] = {Value(((up6_48455 + 2.9) + (0.3 * std::sin(t_48458))))}; invoke(t99928, NM(241), SITE(65847), t99929, uint32_t(1)); }); })}; invoke(t99924, NM(165), SITE(65848), t99925, uint32_t(2)); }); });
(void)({ const Value t99930 = c2_48457; ({ const Value t99931[] = {({ const Value t99932 = P14_48453; ({ const Value t99933[] = {Value(((-h4_48456) + 0.6))}; invoke(t99932, NM(83), SITE(65849), t99933, uint32_t(1)); }); }), ({ const Value t99934 = P14_48453; ({ const Value t99935[] = {Value((up6_48455 + 3.0))}; invoke(t99934, NM(241), SITE(65850), t99935, uint32_t(1)); }); })}; invoke(t99930, NM(165), SITE(65851), t99931, uint32_t(2)); }); });
(void)({ const Value t99938 = ({ const Value t99936 = T4_48443; ({ const Value t99937[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t99936, NM(240), SITE(65852), t99937, uint32_t(1)); }); }); set(c2_48457, NM(25), t99938, SITE(65853)); t99938; });
(void)({ const Value t99939 = c2_48457; invoke(t99939, NM(161), SITE(65854), nullptr, uint32_t(0)); });
if (less(get(get(K_48441, NM(171), SITE(65855)), NM(203), SITE(65856)), Value(0.01), 1)) {
{
(void)({ const Value t99945 = ({ const Value t99940 = K_48441; ({ const Value t99941[] = {G.WHITE4_459, ({ const Value t99942 = get(K_48441, NM(171), SITE(65857)); ({ const Value t99943[] = {({ const Value t99944[] = {Value(9.0)}; call(r_48444, undefined, t99944, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t99942, NM(101), SITE(65858), t99943, uint32_t(4)); }); })}; invoke(t99940, NM(233), SITE(65859), t99941, uint32_t(2)); }); }); set(c2_48457, NM(25), t99945, SITE(65860)); t99945; });
(void)({ const Value t99946 = c2_48457; ({ const Value t99947[] = {Value((num(({ const Value t99948 = P14_48453; ({ const Value t99949[] = {Value((h4_48456 - 4.0))}; invoke(t99948, NM(83), SITE(65861), t99949, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t99950 = P14_48453; ({ const Value t99951[] = {Value((up6_48455 + 5.0))}; invoke(t99950, NM(241), SITE(65862), t99951, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t99946, NM(44), SITE(65863), t99947, uint32_t(4)); }); });
}
}
(void)({ const Value t99952[] = {K_48441, Value((num(X_48451) - (h4_48456 * m3_48450))), add(X_48451, Value((h4_48456 * m3_48450))), y_48452, Value(((0.7 * up6_48455) * m3_48450))}; call(G.mirror2_470, undefined, t99952, uint32_t(5)); });
return undefined;
}
// launch 15428
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value K_50217 = c[0]; Value i_50218 = c[1]; Value T4_50219 = c[2]; 
Value A3_50220 = ({ const Value t104847[] = {K_50217, i_50218, T4_50219, Value(6.0), Value(620.0)}; call(G.afloat_574, undefined, t104847, uint32_t(5)); });
if (!truthy(A3_50220)) {
return undefined;
}
Value P14_50221 = ({ Value t104848 = get(A3_50220, NM(830), SITE(69233)); f126(K_50217, t104848, made(SHAPE(183), {get(A3_50220, NM(114), SITE(69234))})); }); bool f3_50222 = less(({ const Value t104849 = T4_50219; ({ const Value t104850[] = {Value(5.0)}; invoke(t104849, NM(126), SITE(69235), t104850, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t104851[] = {K_50217, P14_50221, Value((-14.0)), Value(24.0)}; call(G.wake2_573, undefined, t104851, uint32_t(4)); });
if (f3_50222) {
{
(void)({ const Value t104852 = P14_50221; ({ const Value t104853[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t104852, NM(245), SITE(69236), t104853, uint32_t(2)); }); });
(void)({ const Value t104854 = P14_50221; ({ const Value t104855[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104854, NM(82), SITE(69237), t104855, uint32_t(5)); }); });
(void)({ const Value t104856 = P14_50221; ({ const Value t104857[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t104856, NM(82), SITE(69238), t104857, uint32_t(5)); }); });
(void)({ const Value t104858 = P14_50221; ({ const Value t104859[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_50218, NM(106), SITE(69239)), made(SHAPE(427), {Value(1.0)})}; invoke(t104858, NM(254), SITE(69240), t104859, uint32_t(10)); }); });
(void)({ const Value t104860 = P14_50221; ({ const Value t104861[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104860, NM(82), SITE(69241), t104861, uint32_t(5)); }); });
{ double e_50223 = 0.0;
for (; (e_50223 < 9.0); (e_50223 = (e_50223 + 1.0))) {
if (((less(({ const Value t104863 = T4_50219; ({ const Value t104864[] = {Value(6.0), Value(e_50223)}; invoke(t104863, NM(126), SITE(69242), t104864, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_50217, NM(120), SITE(69243)), NM(103), SITE(69244)), Value(0.1), 0)) && less(get(get(K_50217, NM(171), SITE(69245)), NM(352), SITE(69246)), Value((-4.0)), 1))) {
(void)({ const Value t104865 = P14_50221; ({ const Value t104866[] = {Value(((-11.0) + (e_50223 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t104867 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t104867, Jmod(e_50223, 3.0)); }), Value(false)}; invoke(t104865, NM(82), SITE(69247), t104866, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t104868 = P14_50221; ({ const Value t104869[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t104868, NM(245), SITE(69248), t104869, uint32_t(2)); }); });
(void)({ const Value t104870 = P14_50221; ({ const Value t104871[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t104870, NM(82), SITE(69249), t104871, uint32_t(5)); }); });
(void)({ const Value t104872 = P14_50221; ({ const Value t104873[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t104872, NM(245), SITE(69250), t104873, uint32_t(2)); }); });
(void)({ const Value t104874 = P14_50221; ({ const Value t104875[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_50218, NM(106), SITE(69251)), made(SHAPE(427), {Value(1.0)})}; invoke(t104874, NM(254), SITE(69252), t104875, uint32_t(10)); }); });
(void)({ const Value t104876 = P14_50221; ({ const Value t104877[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_50221, NM(239), SITE(69253)), Value(0.8)}; invoke(t104876, NM(246), SITE(69254), t104877, uint32_t(3)); }); });
}
}
(void)({ const Value t104878[] = {K_50217, P14_50221, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_403, undefined, t104878, uint32_t(5)); });
return undefined;
}
// spa 16081
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value K_50598 = c[0]; Value i_50599 = c[1]; Value T4_50600 = c[2]; 
double n3_50601 = 4.0;
{
Value G16_50602 = f126(K_50598, T4_50600, undefined);
(void)({ const Value t106043 = G16_50602; ({ const Value t106044[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t106045 = K_50598; ({ const Value t106046[] = {get(K_50598, NM(364), SITE(69942))}; invoke(t106045, NM(233), SITE(69943), t106046, uint32_t(1)); }); })}; invoke(t106043, NM(245), SITE(69944), t106044, uint32_t(2)); }); });
(void)({ const Value t106047 = G16_50602; ({ const Value t106048[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t106047, NM(246), SITE(69945), t106048, uint32_t(3)); }); });
}
{ double e_50603 = 0.0;
for (; (e_50603 < n3_50601); (e_50603 = (e_50603 + 1.0))) {
{
Value P14_50604 = f126(K_50598, T4_50600, made(SHAPE(1268), {Value(((e_50603 - (n3_50601 / 2.0)) * 19.0)), Value(1.0)})); Value s2_50605 = ({ Value t106050 = get(i_50599, NM(106), SITE(69946)); add(t106050, Value((e_50603 * 11.0))); }); double h4_50606 = (truthy(Jmod(e_50603, 2.0)) ? 9.6 : 12.6); double w_50607 = 15.4; double f3_50608 = (truthy(Jmod(e_50603, 2.0)) ? 3.0 : 4.0); Value wall4_50609 = ({ Value t106052 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t106052, double(i32((num(({ const Value t106051[] = {s2_50605, Value(1.0)}; call(G.hash_224, undefined, t106051, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_50610 = ({ Value t106054 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t106054, double(i32((num(({ const Value t106053[] = {s2_50605, Value(2.0)}; call(G.hash_224, undefined, t106053, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t106055 = P14_50604; ({ const Value t106056[] = {Value(0.0), Value((-0.3)), Value(w_50607), Value(h4_50606), Value(4.0), wall4_50609, ro_50610, Value(3.0)}; invoke(t106055, NM(151), SITE(69947), t106056, uint32_t(8)); }); });
(void)({ const Value t106057 = P14_50604; ({ const Value t106058[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_50608), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_50605}; invoke(t106057, NM(254), SITE(69948), t106058, uint32_t(9)); }); });
double a2_50611 = 4.2; Value l_50612 = Value(array());
(void)({ const Value t106059 = P14_50604; ({ const Value t106060[] = {Value(a2_50611), Value(0.0), Value(7.0), Value(h4_50606), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t106059, NM(82), SITE(69949), t106060, uint32_t(5)); }); });
{ double q2_50613 = 0.0;
for (; (q2_50613 < f3_50608); (q2_50613 = (q2_50613 + 1.0))) {
{
(void)({ const Value t106062 = P14_50604; ({ const Value t106063[] = {Value((a2_50611 + 0.6)), Value((0.9 + (q2_50613 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_50605, Value(q2_50613))}; invoke(t106062, NM(254), SITE(69950), t106063, uint32_t(9)); }); });
(void)({ const Value t106064 = l_50612; ({ const Value t106065[] = {listed({listed({Value(a2_50611), Value((0.6 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 7.0)), Value((0.6 + (q2_50613 * 3.0)))})}), listed({listed({Value(a2_50611), Value((2.9 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 1.1)), Value((2.4 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 2.2)), Value((2.9 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 3.4)), Value((2.4 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 4.6)), Value((2.9 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 5.8)), Value((2.4 + (q2_50613 * 3.0)))}), listed({Value((a2_50611 + 7.0)), Value((2.9 + (q2_50613 * 3.0)))})})}; invoke(t106064, NM(2), SITE(69951), t106065, uint32_t(2)); }); });
}
} }
if (less(get(T4_50600, NM(235), SITE(69952)), Value(1.4), 1)) {
(void)({ const Value t106066 = P14_50604; ({ const Value t106067[] = {l_50612, ({ const Value t106068 = K_50598; ({ const Value t106069[] = {({ const Value t106070 = K_50598; ({ const Value t106071[] = {({ const Value t106072 = get(K_50598, NM(171), SITE(69953)); ({ const Value t106073[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t106072, NM(267), SITE(69954), t106073, uint32_t(1)); }); }), get(get(K_50598, NM(171), SITE(69955)), NM(78), SITE(69956)), Value(0.3)}; invoke(t106070, NM(234), SITE(69957), t106071, uint32_t(3)); }); })}; invoke(t106068, NM(233), SITE(69958), t106069, uint32_t(1)); }); }), Value(0.8)}; invoke(t106066, NM(246), SITE(69959), t106067, uint32_t(3)); }); });
}
if (less(({ const Value t106074[] = {s2_50605, Value(3.0)}; call(G.hash_224, undefined, t106074, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t106075 = P14_50604; ({ const Value t106076[] = {Value((w_50607 - 3.8)), Value(0.0), Value(4.0), Value((h4_50606 + 2.0)), wall4_50609}; invoke(t106075, NM(255), SITE(69960), t106076, uint32_t(5)); }); });
(void)({ const Value t106077 = P14_50604; ({ const Value t106078[] = {listed({listed({Value((w_50607 - 4.4)), Value((h4_50606 + 2.0))}), listed({Value((w_50607 - 1.8)), Value((h4_50606 + 8.0))}), listed({Value((w_50607 + 0.8)), Value((h4_50606 + 2.0))})}), ({ const Value t106079 = P14_50604; ({ const Value t106080[] = {ro_50610}; invoke(t106079, NM(249), SITE(69961), t106080, uint32_t(1)); }); })}; invoke(t106077, NM(245), SITE(69962), t106078, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106081 = P14_50604; ({ const Value t106082[] = {Value((a2_50611 - 0.4)), Value((h4_50606 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_50610, Value(0.4)}; invoke(t106081, NM(253), SITE(69963), t106082, uint32_t(8)); }); });
}
if (less(get(T4_50600, NM(235), SITE(69964)), Value(1.8), 1)) {
(void)({ const Value t106083 = P14_50604; ({ const Value t106084[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t106083, NM(245), SITE(69965), t106084, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// sandstone 16458
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value X_50829 = c[0]; Value z_50830 = c[1]; Value base10_50831 = c[2]; Value k_50832 = c[3]; Value sd_50833 = c[4]; Value w_50834 = c[5]; 
Value V3_50835 = get(G.LEVEL2_584, NM(2666), SITE(70368)); Value B12_50836 = ({ const Value t106789[] = {w_50834, X_50829}; call(G.far2_475, undefined, t106789, uint32_t(2)); }); Value R3_50837 = ({ const Value t106790[] = {sd_50833, add(Value(1430.0), k_50832), Value((num(X_50829) / ((num(z_50830) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106790, uint32_t(3)); }); Value q2_50838 = ({ const Value t106791[] = {sd_50833, add(Value(1440.0), k_50832), Value((num(X_50829) / ((num(z_50830) * 0.16) + 60.0)))}; call(G.noise_225, undefined, t106791, uint32_t(3)); });
if (less(z_50830, Value(62.0), 0)) {
return Value(({ double t106793 = ({ Value t106792 = add(V3_50835, Value(2.0)); Jmax(num(t106792), (num(base10_50831) - 5.0)); }); (t106793 + (0.4 * num(q2_50838))); }));
}
if (less(z_50830, Value(80.0), 0)) {
return Value(({ double t106795 = ({ Value t106794 = add(V3_50835, Value(1.6)); Jmax(num(t106794), (num(base10_50831) - 7.0)); }); (t106795 + (0.4 * num(q2_50838))); }));
}
if ((less(z_50830, Value(262.0), 0) && less(z_50830, B12_50836, 0))) {
return Value((num(V3_50835) - 4.0));
}
if (less(z_50830, Value(400.0), 0)) {
return ({ Value t106796 = add(V3_50835, Value(4.0)); add(t106796, Value((2.0 * num(q2_50838)))); });
}
if (less(z_50830, Value(700.0), 0)) {
return ({ Value t106798 = ({ Value t106797 = add(V3_50835, Value(15.0)); add(t106797, Value((9.0 * num(add(R3_50837, Value(0.5)))))); }); add(t106798, Value((3.0 * num(q2_50838)))); });
}
Value M7_50839 = ({ const Value t106799[] = {sd_50833, X_50829, z_50830}; call(G.mesa_587, undefined, t106799, uint32_t(3)); });
if (less(z_50830, Value(1200.0), 0)) {
return ({ Value t106802 = ({ Value t106801 = ({ Value t106800 = add(V3_50835, Value(44.0)); add(t106800, Value((18.0 * num(R3_50837)))); }); add(t106801, Value((116.0 * num(M7_50839)))); }); add(t106802, Value((7.0 * num(q2_50838)))); });
}
if (less(z_50830, Value(2400.0), 0)) {
return ({ Value t106805 = ({ Value t106804 = ({ Value t106803 = add(V3_50835, Value(105.0)); add(t106803, Value((26.0 * num(R3_50837)))); }); add(t106804, Value((100.0 * num(M7_50839)))); }); add(t106805, Value((6.0 * num(q2_50838)))); });
}
return ({ Value t106808 = ({ Value t106807 = ({ Value t106806 = add(V3_50835, Value(190.0)); add(t106806, Value((30.0 * num(R3_50837)))); }); add(t106807, Value((((less(z_50830, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_50839)) * num(M7_50839)))); }); add(t106808, Value((7.0 * num(q2_50838)))); });
}
// share 16825
Value w7537(const Call& c) { (void)c;   const Value C5_51128 = c.fn->held_()[0]; const Value sd_51093 = c.fn->held_()[1]; const Value K_51084 = c.fn->held_()[2]; const Value k_51127 = c.fn->held_()[3];  Value X_51129 = c[0]; Value zz_51130 = c[1]; 
return Value(({ Value t107417 = ({ const Value t107413 = C5_51128; ({ const Value t107414[] = {sd_51093, X_51129, zz_51130}; invoke(t107413, NM(60), SITE(70762), t107414, uint32_t(3)); }); }); (num(t107417) * num(({ const Value t107415 = get(K_51084, NM(119), SITE(70763)); ({ const Value t107416[] = {X_51129, Value(function(w7538, "", 1, {k_51127}, 2))}; invoke(t107415, NM(302), SITE(70764), t107416, uint32_t(2)); }); }))); }));
}
// function 17264
Value w7558(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51220 = c.fn->held_()[0];  Value K_51221 = c[0]; Value i_51222 = c[1]; Value T4_51223 = c[2]; 
if (truthy(({ const Value t107602[] = {K_51221, i_51222, get(i_51222, NM(108), SITE(70892))}; call(G.wet2_626, undefined, t107602, uint32_t(3)); }))) {
(void)({ const Value t107603 = G.sights2_577; const Value t107604 = element(t107603, k_51220); ({ const Value t107605[] = {K_51221, i_51222, T4_51223}; call(t107604, t107603, t107605, uint32_t(3)); }); });
}
return undefined;
}
// function 17267
Value w7559(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51224 = c.fn->held_()[0];  Value K_51225 = c[0]; Value i_51226 = c[1]; Value T4_51227 = c[2]; 
if (truthy(({ const Value t107606[] = {K_51225, i_51226, Value(200.0)}; call(G.wet2_626, undefined, t107606, uint32_t(3)); }))) {
(void)({ const Value t107607 = G.sights2_577; const Value t107608 = element(t107607, k_51224); ({ const Value t107609[] = {K_51225, i_51226, T4_51227}; call(t107608, t107607, t107609, uint32_t(3)); }); });
}
return undefined;
}
// allotment 17825
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value K_51346 = c[0]; Value q2_51347 = c[1]; Value T4_51348 = c[2]; 
{ double e_51349 = 0.0;
for (; (e_51349 < 3.0); (e_51349 = (e_51349 + 1.0))) {
{
const Value t107789 = listOf(({ const Value t107786 = T4_51348; ({ const Value t107787[] = {({ Value t107788 = get(q2_51347, NM(77), SITE(71019)); add(t107788, Value(((e_51349 - 1.0) * 9.0))); })}; invoke(t107786, NM(53), SITE(71020), t107787, uint32_t(1)); }); })); Value x_51350 = element(t107789, 0.0); Value y_51351 = element(t107789, 1.0); Value P14_51352 = f126(K_51346, ({ Obj* t107790 = object(3); copyInto(t107790, T4_51348); t107790->put(NM(7), x_51350); t107790->put(NM(8), y_51351); Value{t107790}; }), undefined); double s2_51353 = ({ double t107791 = (num(get(q2_51347, NM(110), SITE(71021))) * 5.0); (t107791 + e_51349); }); Value sum5_51354 = ({ const Value t107792 = get(K_51346, NM(1359), SITE(71022)); !t107792.none() ? t107792 : Value((1.0 - num(get(K_51346, NM(276), SITE(71023))))); });
(void)({ const Value t107793 = P14_51352; ({ const Value t107794[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t107796 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107796, double(i32((num(({ const Value t107795[] = {Value(s2_51353), Value(1.0)}; call(G.hash_224, undefined, t107795, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t107793, NM(253), SITE(71024), t107794, uint32_t(8)); }); });
(void)({ const Value t107797 = P14_51352; ({ const Value t107798[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_51353)}; invoke(t107797, NM(254), SITE(71025), t107798, uint32_t(9)); }); });
(void)({ const Value t107799 = P14_51352; ({ const Value t107800[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t107799, NM(82), SITE(71026), t107800, uint32_t(5)); }); });
if (less(sum5_51354, Value(0.4), 1)) {
{
{ double u_51355 = 0.0;
for (; (u_51355 < 5.0); (u_51355 = (u_51355 + 1.0))) {
{
(void)({ const Value t107802 = P14_51352; ({ const Value t107803[] = {listed({listed({listed({Value((2.2 + (u_51355 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_51355 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t107802, NM(246), SITE(71027), t107803, uint32_t(3)); }); });
(void)({ const Value t107804 = P14_51352; ({ const Value t107805[] = {Value((2.2 + (u_51355 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t107804, NM(248), SITE(71028), t107805, uint32_t(6)); }); });
}
} }
(void)({ const Value t107806[] = {P14_51352, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_647, undefined, t107806, uint32_t(5)); });
}
}
(void)({ const Value t107807 = P14_51352; ({ const Value t107808[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t107807, NM(82), SITE(71029), t107808, uint32_t(5)); }); });
if (less(({ const Value t107809[] = {Value(s2_51353), Value(2.0)}; call(G.hash_224, undefined, t107809, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t107810 = P14_51352; ({ const Value t107811[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_51352, NM(239), SITE(71030)), Value(1.0)}; invoke(t107810, NM(246), SITE(71031), t107811, uint32_t(3)); }); });
(void)({ const Value t107812 = P14_51352; ({ const Value t107813[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t107814 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t107814, double(i32(e_51349) & i32(1.0))); })}; invoke(t107812, NM(245), SITE(71032), t107813, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t107817 = ({ const Value t107815[] = {K_51346}; call(G.out_640, undefined, t107815, uint32_t(1)); }); !truthy(t107817) ? t107817 : ({ const Value t107816[] = {K_51346}; call(G.warm3_641, undefined, t107816, uint32_t(1)); }); }))) {
{
(void)({ const Value t107818[] = {K_51346, q2_51347, Value((2.9 - 9.0)), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6592)})}; call(G.one2_642, undefined, t107818, uint32_t(4)); });
(void)({ const Value t107819[] = {K_51346, q2_51347, Value(6.0), made(SHAPE(1290), {TX(866), TX(1044)}), Value(1.0)}; call(G.one2_642, undefined, t107819, uint32_t(5)); });
}
}
return undefined;
}
// pigeons 17850
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value K_51356 = c[0]; Value q2_51357 = c[1]; Value T4_51358 = c[2]; 
Value P14_51359 = f126(K_51356, T4_51358, undefined);
(void)({ const Value t107820 = P14_51359; ({ const Value t107821[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t107820, NM(253), SITE(71033), t107821, uint32_t(8)); }); });
(void)({ const Value t107822 = P14_51359; ({ const Value t107823[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_51357, NM(110), SITE(71034))}; invoke(t107822, NM(254), SITE(71035), t107823, uint32_t(9)); }); });
if (!truthy(({ const Value t107824[] = {K_51356}; call(G.out_640, undefined, t107824, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t107825[] = {K_51356, q2_51357, Value(3.4), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(1.0), TX(6593)})}; call(G.one2_642, undefined, t107825, uint32_t(4)); });
const Value t107826 = K_51356; needObject(t107826); Value c2_51360 = get(t107826, NM(128), SITE(71036));
(void)({ const Value t107827 = c2_51360; invoke(t107827, NM(159), SITE(71037), nullptr, uint32_t(0)); });
{ double e_51361 = 0.0;
for (; (e_51361 < 14.0); (e_51361 = (e_51361 + 1.0))) {
{
double a2_51362 = ({ double t107830 = ({ double t107829 = (num(get(K_51356, NM(123), SITE(71038))) * 0.7); (t107829 + (e_51361 * 0.19)); }); (t107830 + (0.3 * std::sin((e_51361 * 3.0)))); }); double R3_51363 = (7.0 + (1.6 * std::sin((e_51361 * 2.1))));
(void)({ const Value t107831 = K_51356; ({ const Value t107832[] = {c2_51360, ({ const Value t107833 = P14_51359; ({ const Value t107834[] = {Value((std::cos(a2_51362) * R3_51363))}; invoke(t107833, NM(83), SITE(71039), t107834, uint32_t(1)); }); }), ({ const Value t107835 = P14_51359; ({ const Value t107836[] = {Value((9.0 + (2.4 * std::sin(((a2_51362 * 1.02) + (e_51361 * 0.1))))))}; invoke(t107835, NM(241), SITE(71040), t107836, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_51359, NM(235), SITE(71041)))))), Value(({ double t107837 = (num(get(K_51356, NM(123), SITE(71042))) * 35.0); (t107837 + (e_51361 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t107831, NM(1483), SITE(71043), t107832, uint32_t(8)); }); });
}
} }
(void)({ const Value t107838 = get(T4_51358, NM(239), SITE(71044)); set(c2_51360, NM(158), t107838, SITE(71045)); t107838; });
(void)({ const double t107839 = 1.0; set(c2_51360, NM(162), Value(t107839), SITE(71046)); t107839; });
(void)({ const Value t107840 = c2_51360; invoke(t107840, NM(163), SITE(71047), nullptr, uint32_t(0)); });
return undefined;
}
// juniper 18592
Value w7665(const Call& c) { (void)c;     Value set7_51776 = c[0]; Value h4_51777 = c[1]; 
return ({ const Value t109043[] = {Value(5.0), Value(function(w7666, "", 1, {h4_51777}, 2))}; call(set7_51776, undefined, t109043, uint32_t(2)); });
}
// step 20842
Value w7745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51978 = c[0]; Value s2_51979 = c[1]; Value v_51980 = c[2]; Value here3_51981 = c[3]; const Value t109391 = c[4]; needObject(t109391); Value off3_51982 = get(t109391, NM(854), SITE(72007)); Value special_51983 = get(t109391, NM(1395), SITE(72008)); Value odd3_51984 = get(t109391, NM(2688), SITE(72009)); Value idler_51985 = get(t109391, NM(2689), SITE(72010)); 
const Value t109392 = self; needObject(t109392); Value Q2_51986 = get(t109392, NM(1154), SITE(72011)); Value T4_51987 = get(t109392, NM(830), SITE(72012)); Value t_51988 = get(T4_51987, NM(123), SITE(72013)); double kmh_51989 = (num(v_51980) * 3.6); double me_51990 = (num(get(T4_51987, NM(58), SITE(72014))) / 2.0);
(void)({ const double t109394 = Jmax(0.0, ({ Value t109393 = get(self, NM(2011), SITE(72015)); (num(t109393) - (num(dt_51978) / 13.0)); })); set(self, NM(2011), Value(t109394), SITE(72016)); t109394; });
(void)({ const double t109396 = Jmax(0.0, ({ Value t109395 = get(self, NM(2190), SITE(72017)); (num(t109395) - (num(dt_51978) / 9.0)); })); set(self, NM(2190), Value(t109396), SITE(72018)); t109396; });
{ double i_51995 = (num(lengthOf(get(self, NM(1946), SITE(72019)), SITE(72020))) - 1.0);
for (; (i_51995 >= 0.0); (i_51995 = (i_51995 - 1.0))) {
{
Value q2_51996 = ({ Value t109398 = get(self, NM(1946), SITE(72021)); element(t109398, i_51995); });
if ((({ const Value t109399 = q2_51996; const Value t109401 = get(t109399, NM(122), SITE(72022)); const double t109402 = (num(t109401) - num(dt_51978)); set(t109399, NM(122), Value(t109402), SITE(72023)); t109402; }) <= 0.0)) {
{
(void)({ const Value t109403 = get(self, NM(1946), SITE(72024)); ({ const Value t109404[] = {Value(i_51995), Value(1.0)}; invoke(t109403, NM(318), SITE(72025), t109404, uint32_t(2)); }); });
if (truthy(({ const Value t109405 = get(T4_51987, NM(183), SITE(72026)); ({ const Value t109406[] = {get(q2_51996, NM(112), SITE(72027))}; invoke(t109405, NM(277), SITE(72028), t109406, uint32_t(1)); }); }))) {
(void)({ const Value t109407 = q2_51996; ({ const Value t109408[] = {get(q2_51996, NM(112), SITE(72029))}; invoke(t109407, NM(922), SITE(72030), t109408, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t109410 = self; Value t109409 = get(t109410, NM(2686), SITE(72031)); if (t109409.none()) { t109409 = Value(({ Value t109414 = ({ const Value t109411 = self; invoke(t109411, NM(1269), SITE(72033), nullptr, uint32_t(0)); }); (num(t109414) * num(({ const Value t109412 = self; ({ const Value t109413[] = {get(Q2_51986, NM(899), SITE(72034))}; invoke(t109412, NM(856), SITE(72035), t109413, uint32_t(1)); }); }))); })); set(t109410, NM(2686), t109409, SITE(72032)); } t109409; });
(void)({ const Value t109416 = self; Value t109415 = get(t109416, NM(2685), SITE(72036)); if (t109415.none()) { t109415 = Value(({ Value t109420 = ({ const Value t109417 = self; invoke(t109417, NM(1269), SITE(72038), nullptr, uint32_t(0)); }); (num(t109420) * num(({ const Value t109418 = self; ({ const Value t109419[] = {get(Q2_51986, NM(1744), SITE(72039))}; invoke(t109418, NM(856), SITE(72040), t109419, uint32_t(1)); }); }))); })); set(t109416, NM(2685), t109415, SITE(72037)); } t109415; });
(void)({ const Value t109422 = self; Value t109421 = get(t109422, NM(2684), SITE(72041)); if (t109421.none()) { t109421 = Value(0.0); set(t109422, NM(2684), t109421, SITE(72042)); } t109421; });
(void)({ const Value t109423 = self; const Value t109425 = get(t109423, NM(2684), SITE(72043)); const double t109426 = (num(t109425) - num(dt_51978)); set(t109423, NM(2684), Value(t109426), SITE(72044)); t109426; });
bool fast_51991 = ((less(Value(kmh_51989), get(get(Q2_51986, NM(899), SITE(72045)), NM(2690), SITE(72046)), 1) && !truthy(off3_51982)) && !equal(get(here3_51981, NM(468), SITE(72047)), Value(0.0)));
if (fast_51991) {
(void)({ const Value t109427 = self; const Value t109429 = get(t109427, NM(2686), SITE(72048)); const double t109430 = (num(t109429) - num(dt_51978)); set(t109427, NM(2686), Value(t109430), SITE(72049)); t109430; });
}
Value known4_51992 = ({ const Value t109433 = ({ const Value t109432 = ({ const Value t109431 = special_51983; !truthy(t109431) ? t109431 : Value((kmh_51989 > 25.0)); }); !truthy(t109432) ? t109432 : Value((kmh_51989 < 190.0)); }); !truthy(t109433) ? t109433 : Value(!truthy(off3_51982)); });
if (truthy(known4_51992)) {
(void)({ const Value t109434 = self; const Value t109436 = get(t109434, NM(2685), SITE(72050)); const double t109437 = (num(t109436) - num(dt_51978)); set(t109434, NM(2685), Value(t109437), SITE(72051)); t109437; });
}
Value tear_51993 = ({ const Value t109440 = ({ const Value t109439 = ({ const Value t109438 = get(here3_51981, NM(99), SITE(72052)); !truthy(t109438) ? t109438 : Value(!truthy(off3_51982)); }); !truthy(t109439) ? t109439 : Value(less(get(here3_51981, NM(468), SITE(72053)), Value(0.0), 1)); }); !truthy(t109440) ? t109440 : Value((kmh_51989 > Jmax(75.0, (1.5 * num(get(here3_51981, NM(468), SITE(72054))))))); });
(void)({ const Value t109442 = self; Value t109441 = get(t109442, NM(2691), SITE(72055)); if (t109441.none()) { t109441 = Value((2.0 + (3.0 * num(({ const Value t109443 = self; invoke(t109443, NM(1269), SITE(72057), nullptr, uint32_t(0)); }))))); set(t109442, NM(2691), t109441, SITE(72056)); } t109441; });
if (truthy(tear_51993)) {
(void)({ const Value t109444 = self; const Value t109446 = get(t109444, NM(2691), SITE(72058)); const double t109447 = (num(t109446) - num(dt_51978)); set(t109444, NM(2691), Value(t109447), SITE(72059)); t109447; });
}
Value way3_51994 = ({ const Value t109449 = self; Value t109448 = get(t109449, NM(80), SITE(72060)); if (t109448.none()) { t109448 = ({ const Value t109450[] = {get(get(Q2_51986, NM(899), SITE(72062)), NM(2687), SITE(72063)), ({ const Value t109451 = self; invoke(t109451, NM(1269), SITE(72064), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109450, uint32_t(2)); }); set(t109449, NM(80), t109448, SITE(72061)); } t109448; });
for (Walk t109452(get(T4_51987, NM(183), SITE(72065))); t109452.next();) { Value o_51997 = t109452.now();
{
if (truthy(({ const Value t109453 = get(o_51997, NM(523), SITE(72066)); truthy(t109453) ? t109453 : get(o_51997, NM(578), SITE(72067)); }))) {
continue;
}
double d_51998 = (num(get(o_51997, NM(77), SITE(72068))) - num(s2_51979)); double rel_51999 = (({ Value t109454 = get(o_51997, NM(167), SITE(72069)); (num(t109454) * num(get(o_51997, NM(114), SITE(72070)))); }) - num(v_51980)); double ttc_52000 = (((rel_51999 * d_51998) < 0.0) ? ((-d_51998) / rel_51999) : 99.0); Value was_52001 = ({ const Value t109455 = get(o_51997, NM(2692), SITE(72071)); !t109455.none() ? t109455 : Value(99.0); });
(void)({ const double t109456 = ttc_52000; set(o_51997, NM(2692), Value(t109456), SITE(72072)); t109456; });
if (truthy(({ const Value t109460 = ({ const Value t109457 = get(T4_51987, NM(2693), SITE(72073)); !truthy(t109457) ? t109457 : Value(less(v_51980, Value(3.0), 1)); }); !truthy(t109460) ? t109460 : Value(!truthy(({ const Value t109458 = G.SILENT_743; ({ const Value t109459[] = {get(o_51997, NM(135), SITE(72074))}; invoke(t109458, NM(57), SITE(72075), t109459, uint32_t(1)); }); }))); }))) {
{
bool first3_52003 = ((({ Value t109461 = get(o_51997, NM(2192), SITE(72076)); equal(t109461, ({ 0.0; undefined; })); }) && (ttc_52000 < 1.7)) && (less(get(o_51997, NM(114), SITE(72077)), Value(0.0), 0) ? (d_51998 > 0.0) : (d_51998 < 0.0)));
if ((first3_52003 || (((less(get(o_51997, NM(114), SITE(72078)), Value(0.0), 1) && (d_51998 < (-4.0))) && (d_51998 > ((-30.0) - (num(v_51980) * 0.5)))) && (({ const double t109464 = (num(({ const Value t109463 = get(o_51997, NM(2192), SITE(72079)); !t109463.none() ? t109463 : Value((0.4 + (2.0 * num(({ const Value t109462 = self; invoke(t109462, NM(1269), SITE(72080), nullptr, uint32_t(0)); }))))); })) - num(dt_51978)); set(o_51997, NM(2192), Value(t109464), SITE(72081)); t109464; }) < 0.0)))) {
{
(void)({ const double t109466 = (9.0 + (22.0 * num(({ const Value t109465 = self; invoke(t109465, NM(1269), SITE(72082), nullptr, uint32_t(0)); })))); set(o_51997, NM(2192), Value(t109466), SITE(72083)); t109466; });
(void)({ const Value t109467 = self; ({ const Value t109468[] = {o_51997, Value(true)}; invoke(t109467, NM(876), SITE(72084), t109468, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t109469 = off3_51982; truthy(t109469) ? t109469 : Value(less(t_51988, get(self, NM(2102), SITE(72085)), 0)); }))) {
continue;
}

if (truthy(({ const Value t109473 = ({ const Value t109471 = ({ const Value t109470 = tear_51993; !truthy(t109470) ? t109470 : Value(less(get(self, NM(2691), SITE(72086)), Value(0.0), 0)); }); !truthy(t109471) ? t109471 : Value(f7746(element(G.LEAD3_753, way3_51994), was_52001, ttc_52000)); }); !truthy(t109473) ? t109473 : Value((less(get(o_51997, NM(114), SITE(72087)), Value(0.0), 0) || less(({ const Value t109472 = self; invoke(t109472, NM(1269), SITE(72088), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t109474 = self; ({ const Value t109475[] = {o_51997, ({ const Value t109476 = self; ({ const Value t109477[] = {way3_51994}; invoke(t109476, NM(1324), SITE(72089), t109477, uint32_t(1)); }); }), TX(52)}; invoke(t109474, NM(2683), SITE(72090), t109475, uint32_t(3)); }); }))) {
{
(void)({ const double t109481 = ({ double t109480 = (4.0 + (9.0 * num(({ const Value t109478 = self; invoke(t109478, NM(1269), SITE(72091), nullptr, uint32_t(0)); })))); (t109480 * num(({ const Value t109479[] = {Value((90.0 / kmh_51989)), Value(0.5), Value(1.2)}; call(G.clamp4_220, undefined, t109479, uint32_t(3)); }))); }); set(self, NM(2691), Value(t109481), SITE(72092)); t109481; });
(void)({ const Value t109482 = null; set(self, NM(80), t109482, SITE(72093)); t109482; });
(void)({ const Value t109483 = add(t_51988, Value(2.5)); set(self, NM(2102), t109483, SITE(72094)); t109483; });
return undefined;
}
}
}
}
if (((((fast_51991 && less(get(self, NM(2686), SITE(72095)), Value(0.0), 0)) && f7746(element(G.LEAD3_753, way3_51994), was_52001, ttc_52000)) && (less(get(o_51997, NM(114), SITE(72096)), Value(0.0), 0) || less(({ const Value t109484 = self; invoke(t109484, NM(1269), SITE(72097), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_51981, NM(99), SITE(72098))))) {
{
if (truthy(({ const Value t109485 = self; ({ const Value t109486[] = {o_51997, way3_51994, TX(5079)}; invoke(t109485, NM(2683), SITE(72099), t109486, uint32_t(3)); }); }))) {
{
(void)({ const Value t109489 = ({ const Value t109487 = self; ({ const Value t109488[] = {get(Q2_51986, NM(899), SITE(72100))}; invoke(t109487, NM(856), SITE(72101), t109488, uint32_t(1)); }); }); set(self, NM(2686), t109489, SITE(72102)); t109489; });
(void)({ const Value t109490 = null; set(self, NM(80), t109490, SITE(72103)); t109490; });
(void)({ const Value t109491 = add(t_51988, Value(20.0)); set(self, NM(2102), t109491, SITE(72104)); t109491; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2684), SITE(72105)), Value(0.0), 0) && !fast_51991) && !equal(get(here3_51981, NM(468), SITE(72106)), Value(0.0))) && less(get(o_51997, NM(114), SITE(72107)), Value(0.0), 1)) && ((-rel_51999) > 30.0)) && (std::fabs(num(({ const Value t109492 = self; ({ const Value t109493[] = {o_51997}; invoke(t109492, NM(84), SITE(72108), t109493, uint32_t(1)); }); }))) < 4.0)) && f7746(Value(0.12), was_52001, ttc_52000)) && ({ Value t109495 = ({ const Value t109494 = self; invoke(t109494, NM(1269), SITE(72109), nullptr, uint32_t(0)); }); less(t109495, get(get(Q2_51986, NM(833), SITE(72110)), NM(949), SITE(72111)), 0); }))) {
{
if (truthy(({ const Value t109496 = self; ({ const Value t109497[] = {o_51997, ({ const Value t109498[] = {({ const Value t109499 = get(get(Q2_51986, NM(833), SITE(72112)), NM(2687), SITE(72113)); truthy(t109499) ? t109499 : get(Q2_51986, NM(2687), SITE(72114)); }), ({ const Value t109500 = self; invoke(t109500, NM(1269), SITE(72115), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109498, uint32_t(2)); }), TX(4992)}; invoke(t109496, NM(2683), SITE(72116), t109497, uint32_t(3)); }); }))) {
{
(void)({ const Value t109503 = ({ const Value t109501 = self; ({ const Value t109502[] = {get(Q2_51986, NM(833), SITE(72117))}; invoke(t109501, NM(856), SITE(72118), t109502, uint32_t(1)); }); }); set(self, NM(2684), t109503, SITE(72119)); t109503; });
(void)({ const Value t109504 = add(t_51988, Value(12.0)); set(self, NM(2102), t109504, SITE(72120)); t109504; });
return undefined;
}
}
}
}
if (truthy(({ const Value t109508 = ({ const Value t109506 = ({ const Value t109505 = known4_51992; !truthy(t109505) ? t109505 : Value(less(get(self, NM(2685), SITE(72121)), Value(0.0), 0)); }); !truthy(t109506) ? t109506 : Value(f7746(Value(0.7), was_52001, ttc_52000)); }); !truthy(t109508) ? t109508 : Value(less(({ const Value t109507 = self; invoke(t109507, NM(1269), SITE(72122), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t109509 = self; ({ const Value t109510[] = {o_51997, Value((less(({ const Value t109511 = self; invoke(t109511, NM(1269), SITE(72123), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_750 : G.TAP_747)), TX(6653)}; invoke(t109509, NM(2683), SITE(72124), t109510, uint32_t(3)); }); }))) {
{
if (less(({ const Value t109512 = self; invoke(t109512, NM(1269), SITE(72125), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t109513 = 0.8; set(o_51997, NM(204), Value(t109513), SITE(72126)); t109513; });
}
(void)({ const Value t109516 = ({ const Value t109514 = self; ({ const Value t109515[] = {get(Q2_51986, NM(1744), SITE(72127))}; invoke(t109514, NM(856), SITE(72128), t109515, uint32_t(1)); }); }); set(self, NM(2685), t109516, SITE(72129)); t109516; });
(void)({ const Value t109517 = add(t_51988, Value(20.0)); set(self, NM(2102), t109517, SITE(72130)); t109517; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// horn 21923
Value w7846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52460 = c[0]; Value E2_52461 = c[1]; Value tm_52462 = c[2]; Value st4_52463 = c[3]; 
Value T4_52464 = get(self, NM(830), SITE(73457));
if (truthy(({ const bool t110747 = (equal(E2_52461, T4_52464) || !equal(M7_52460, T4_52464)); t110747 ? Value(t110747) : get(st4_52463, NM(854), SITE(73458)); }))) {
return undefined;
}
Value e_52465 = ({ const Value t110748 = get(self, NM(2341), SITE(73459)); ({ const Value t110749[] = {E2_52461}; invoke(t110748, NM(176), SITE(73460), t110749, uint32_t(1)); }); });
if (!truthy(e_52465)) {
(void)({ const Value t110750 = get(self, NM(2341), SITE(73461)); ({ const Value t110751[] = {E2_52461, (e_52465 = made(SHAPE(1332), {get(T4_52464, NM(123), SITE(73462)), Value(0.0)}))}; invoke(t110750, NM(179), SITE(73463), t110751, uint32_t(2)); }); });
}
if (((less(tm_52462, Value(1.55), 0) && !truthy(get(e_52465, NM(2038), SITE(73464)))) && less(get(T4_52464, NM(924), SITE(73465)), Value(0.3), 1))) {
{
(void)({ const double t110752 = 1.0; set(e_52465, NM(2038), Value(t110752), SITE(73466)); t110752; });
bool sc_52466 = equal(({ Value t110754; t110754 = ({ const Value t110755 = get(self, NM(1146), SITE(73467)); if (t110755.none()) goto L110753; get(t110755, NM(112), SITE(73468)); }); L110753: t110754; }), E2_52461);
if (((sc_52466 || less(({ const Value t110756 = self; invoke(t110756, NM(1269), SITE(73469), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t110758 = get(T4_52464, NM(123), SITE(73470)); less(t110758, ({ const Value t110757 = get(self, NM(2378), SITE(73471)); truthy(t110757) ? t110757 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t110759 = get(T4_52464, NM(1333), SITE(73472)); ({ const Value t110760[] = {E2_52461, ({ const Value t110761 = get(T4_52464, NM(1333), SITE(73473)); ({ const Value t110762[] = {Value((sc_52466 ? 2.0 : 1.0))}; invoke(t110761, NM(1324), SITE(73474), t110762, uint32_t(1)); }); }), TX(4992)}; invoke(t110759, NM(2683), SITE(73475), t110760, uint32_t(3)); }); });
(void)({ const Value t110763 = add(get(T4_52464, NM(123), SITE(73476)), Value(2.0)); set(self, NM(2378), t110763, SITE(73477)); t110763; });
if (less(({ const Value t110764 = self; invoke(t110764, NM(1269), SITE(73478), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t110765 = get(get(T4_52464, NM(1333), SITE(73479)), NM(1946), SITE(73480)); ({ const Value t110766[] = {made(SHAPE(1313), {E2_52461, Value((Jmax(0.2, num(tm_52462)) + 0.45)), Value(function(w7847, "do", 1, {T4_52464}, 2))})}; invoke(t110765, NM(2), SITE(73481), t110766, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 23155
Value w7953(const Call& c) { (void)c;   const Value s2_53055 = c.fn->held_()[0]; const Value me_53059 = c.fn->held_()[1];  Value o_53093 = c[0]; 
return Value(((((less(get(o_53093, NM(114), SITE(75157)), Value(0.0), 1) && !truthy(get(o_53093, NM(523), SITE(75158)))) && less(get(o_53093, NM(77), SITE(75159)), s2_53055, 1)) && ({ Value t112390 = get(o_53093, NM(77), SITE(75160)); less(t112390, add(s2_53055, Value(260.0)), 0); })) && (std::fabs((num(get(o_53093, NM(53), SITE(75161))) - num(me_53059))) < 0.58)));
}
// function 24337
Value w8020(const Call& c) { (void)c;   const Value o_53575 = c.fn->held_()[0]; const Value end_53600 = c.fn->held_()[1];  Value h4_53607 = c[0]; 
return Value((({ Value t114317 = get(h4_53607, NM(77), SITE(77445)); less(t114317, Value((num(get(o_53575, NM(77), SITE(77446))) - 10.0)), 1); }) && ({ Value t114318 = get(h4_53607, NM(77), SITE(77447)); less(t114318, add(end_53600, Value(60.0)), 0); })));
}
// clear 24410
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53638 = c[0]; Value v_53639 = c[1]; 
Value l_53640 = get(self, NM(183), SITE(77551));
{ double i_53641 = (num(lengthOf(l_53640, SITE(77552))) - 1.0);
for (; (i_53641 >= 0.0); (i_53641 = (i_53641 - 1.0))) {
{
Value o_53642 = element(l_53640, i_53641); double d_53643 = (num(get(o_53642, NM(77), SITE(77553))) - num(s2_53638));
if (truthy(({ const Value t114407 = ({ const Value t114406 = ({ const bool t114405 = less(get(o_53642, NM(114), SITE(77554)), Value(0.0), 0); t114405 ? Value(t114405) : get(o_53642, NM(523), SITE(77555)); }); truthy(t114406) ? t114406 : Value(less(get(o_53642, NM(53), SITE(77556)), Value(0.4), 0)); }); truthy(t114407) ? t114407 : get(o_53642, NM(1194), SITE(77557)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(552), SITE(77558)), NM(101), SITE(77559))) && (d_53643 > (G.SIGHT_820 + 20.0))) && less(v_53639, add(get(o_53642, NM(167), SITE(77560)), Value(2.0)), 1)) && ((d_53643 / (num(v_53639) - num(get(o_53642, NM(167), SITE(77561))))) < 6.0))) {
{
for (Walk t114408(l_53640); t114408.next();) { Value q2_53644 = t114408.now();
if (((((!equal(q2_53644, o_53642) && less(get(q2_53644, NM(114), SITE(77562)), Value(0.0), 1)) && less(get(q2_53644, NM(53), SITE(77563)), Value(0.5), 0)) && !truthy(get(q2_53644, NM(523), SITE(77564)))) && ({ double t114412 = std::fabs(({ Value t114409 = get(q2_53644, NM(77), SITE(77565)); (num(t114409) - num(get(o_53642, NM(77), SITE(77566)))); })); (t114412 < ({ double t114411 = ((num(({ Value t114410 = get(q2_53644, NM(58), SITE(77567)); add(t114410, get(o_53642, NM(58), SITE(77568))); })) / 2.0) + 12.0); (t114411 + ((num(v_53639) - num(get(o_53642, NM(167), SITE(77569)))) * 0.5)); })); }))) {
{
(void)({ const Value t114413 = l_53640; ({ const Value t114414[] = {Value(i_53641), Value(1.0)}; invoke(t114413, NM(318), SITE(77570), t114414, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t114415(l_53640); t114415.next();) { Value o_53645 = t114415.now();
{
(void)({ const double t114416 = 0.0; set(o_53645, NM(2), Value(t114416), SITE(77571)); t114416; });
if (truthy(({ const Value t114418 = ({ const bool t114417 = less(get(o_53645, NM(114), SITE(77572)), Value(0.0), 0); t114417 ? Value(t114417) : get(o_53645, NM(523), SITE(77573)); }); truthy(t114418) ? t114418 : Value(less(get(o_53645, NM(53), SITE(77574)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(924), SITE(77575)), Value(0.6), 1) || less(get(self, NM(2605), SITE(77576)), Value(7.0), 1))) {
{
if ((((less(get(o_53645, NM(77), SITE(77577)), s2_53638, 1) && less(get(self, NM(924), SITE(77578)), Value(0.6), 1)) && less(v_53639, get(o_53645, NM(167), SITE(77579)), 1)) && (({ double t114419 = (num(get(o_53645, NM(77), SITE(77580))) - num(s2_53638)); (t114419 / (num(v_53639) - num(get(o_53645, NM(167), SITE(77581))))); }) < 6.0))) {
(void)({ const double t114420 = 5.0; set(o_53645, NM(2), Value(t114420), SITE(77582)); t114420; });
}
continue;
}
}
double d_53646 = (num(get(o_53645, NM(77), SITE(77583))) - num(s2_53638));
if ((((d_53646 > 0.0) && less(v_53639, get(o_53645, NM(167), SITE(77584)), 1)) && ((d_53646 / (num(v_53639) - num(get(o_53645, NM(167), SITE(77585))))) < 6.0))) {
(void)({ const double t114421 = 5.0; set(o_53645, NM(2), Value(t114421), SITE(77586)); t114421; });
} else {
if (((std::fabs(d_53646) < ((num(({ Value t114422 = get(o_53645, NM(58), SITE(77587)); add(t114422, get(self, NM(58), SITE(77588))); })) / 2.0) + 9.0)) && ({ Value t114423 = get(o_53645, NM(2468), SITE(77589)); equal(t114423, ({ 0.0; undefined; })); }))) {
(void)({ const double t114427 = (((((d_53646 > 0.0) || ({ Value t114424 = get(o_53645, NM(167), SITE(77590)); less(t114424, add(v_53639, Value(4.0)), 1); })) && ({ Value t114425 = get(o_53645, NM(596), SITE(77591)); less(t114425, add(v_53639, Value(3.0)), 1); })) && ({ Value t114426 = get(o_53645, NM(2313), SITE(77592)); less(t114426, Value((num(v_53639) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_53645, NM(2), Value(t114427), SITE(77593)); t114427; });
}
}
}
}
return undefined;
}
// doze 24899
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value t_53748 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t114574[] = {Value((num(t_53748) * 1.3))}; call(G.sin2_844, undefined, t114574, uint32_t(1)); })))))});
}
// fiddle 24928
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value t_53767 = c[0]; 
return made(SHAPE(1383), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t114613[] = {Value((num(t_53767) * 8.0))}; call(G.sin2_844, undefined, t114613, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t114614[] = {Value((num(t_53767) * 8.0))}; call(G.sin2_844, undefined, t114614, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t114615[] = {Value((num(t_53767) * 4.0))}; call(G.sin2_844, undefined, t114615, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t114616[] = {Value(0.0), ({ const Value t114617[] = {Value((num(t_53767) * 8.0))}; call(G.sin2_844, undefined, t114617, uint32_t(1)); })}; call(G.max2_847, undefined, t114616, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// write 24974
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value t_53800 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.02 * num(({ const Value t114668[] = {Value((num(t_53800) * 14.0))}; call(G.sin2_844, undefined, t114668, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// g 29137
Value w8237(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_54188 = c.fn->held_()[0]; const Value X_54180 = c.fn->held_()[1]; const Value side7_54181 = c.fn->held_()[2];  Value z_54193 = c[0]; 
return Value((num(H6_54188) - num(({ const Value t115328 = self; ({ const Value t115329[] = {X_54180, z_54193, side7_54181}; invoke(t115328, NM(364), SITE(77987), t115329, uint32_t(3)); }); }))));
}
// cap4 29178
Value w8248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_54236 = c.fn->held_()[0];  Value X_54240 = c[0]; Value d_54241 = c[1]; 
return Value((!truthy(({ const Value t115401 = self; ({ const Value t115402[] = {Value(std::floor(({ Value t115403 = add(X_54240, d_54241); (num(t115403) / G.STEP3_973); }))), side7_54236}; invoke(t115401, NM(101), SITE(78023), t115402, uint32_t(2)); }); })) && !equal(({ const Value t115404 = self; ({ const Value t115405[] = {add(X_54240, d_54241), side7_54236}; invoke(t115404, NM(382), SITE(78024), t115405, uint32_t(2)); }); }), TX(56))));
}
// function 29234
Value w8257(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54287 = c[0]; 
return ({ const Value t115518 = element(q2_54287, 2.0); !truthy(t115518) ? t115518 : ({ const Value t115516 = self; ({ const Value t115517[] = {element(q2_54287, 0.0)}; invoke(t115516, NM(1389), SITE(78117), t115517, uint32_t(1)); }); }); });
}
// ease3 29543
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value x_54436 = c[0]; Value a2_54437 = c[1]; Value b_54438 = c[2]; 
(void)(x_54436 = ({ const Value t115832[] = {Value(({ double t115833 = (num(x_54436) - num(a2_54437)); (t115833 / (num(b_54438) - num(a2_54437))); }))}; call(G.clamp5_1047, undefined, t115832, uint32_t(1)); }));
return Value(({ double t115835 = ({ Value t115834 = x_54436; (num(t115834) * num(x_54436)); }); (t115835 * (3.0 - (2.0 * num(x_54436)))); }));
}
// function 30512
Value w8367(const Call& c) { (void)c;     Value q2_54632 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54632, 0.0))), TX(100)));
}
// function 31207
static Sleeper g8422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54857 = c.fn->held_()[0]; const Value c2_54873 = c.fn->held_()[1]; const Value v_54863 = c.fn->held_()[2];  
(void)({ const double t117462 = (truthy(({ const Value t117460 = S37_54857; ({ const Value t117461[] = {Value(0.6)}; invoke(t117460, NM(221), SITE(79813), t117461, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_54873, NM(761), Value(t117462), SITE(79814)); t117462; });
(void)(co_await Each{({ const Value t117463 = S37_54857; ({ const Value t117464[] = {({ const Value t117465 = S37_54857; ({ const Value t117466[] = {Value(2.0), Value(5.0)}; invoke(t117465, NM(115), SITE(79815), t117466, uint32_t(2)); }); })}; invoke(t117463, NM(856), SITE(79816), t117464, uint32_t(1)); }); })});
(void)({ const double t117467 = 0.0; set(c2_54873, NM(761), Value(t117467), SITE(79817)); t117467; });
if (truthy(({ const Value t117468 = S37_54857; ({ const Value t117469[] = {Value(0.5)}; invoke(t117468, NM(221), SITE(79818), t117469, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117470 = c2_54873; ({ const Value t117471[] = {({ Value t117474 = get(c2_54873, NM(7), SITE(79819)); add(t117474, ({ const Value t117472 = S37_54857; ({ const Value t117473[] = {Value((-0.8)), Value(0.8)}; invoke(t117472, NM(115), SITE(79820), t117473, uint32_t(2)); }); })); }), get(c2_54873, NM(108), SITE(79821)), made(SHAPE(181), {Value((num(v_54863) * 0.6))})}; invoke(t117470, NM(918), SITE(79822), t117471, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 37437
static Sleeper g8626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120758 = c[0]; if (t120758.undef()) t120758 = Value(object()); Value o_55497 = t120758; 
Value g_55498 = ({ const Value t120759 = get(get(self, NM(873), SITE(82249)), NM(1399), SITE(82250)); ({ const Value t120760[] = {({ Obj* t120761 = object(3); t120761->put(NM(499), Value(true)); t120761->put(NM(519), TX(1108)); copyInto(t120761, o_55497); Value{t120761}; })}; invoke(t120759, NM(2824), SITE(82251), t120760, uint32_t(1)); }); });
if (!truthy(g_55498)) {
co_return null;
}
(void)({ const Value t120762 = get(self, NM(1391), SITE(82252)); ({ const Value t120763[] = {g_55498}; invoke(t120762, NM(2), SITE(82253), t120763, uint32_t(1)); }); });
(void)({ const Value t120764 = self; set(g_55498, NM(1988), t120764, SITE(82254)); t120764; });
(void)(co_await Each{({ const Value t120765 = self; ({ const Value t120766[] = {Value(function(w8627, "", 0, {g_55498}, 2)), Value(75.0)}; invoke(t120765, NM(935), SITE(82255), t120766, uint32_t(2)); }); })});
if (less(get(g_55498, NM(122), SITE(82256)), Value(0.0), 0)) {
{
(void)({ const bool t120767 = false; set(g_55498, NM(499), Value(t120767), SITE(82257)); t120767; });
co_return null;
}
}
(void)(co_await Each{({ const Value t120768 = self; ({ const Value t120769[] = {Value(0.8)}; invoke(t120768, NM(856), SITE(82258), t120769, uint32_t(1)); }); })});
co_return ({ const Value t120770 = self; ({ const Value t120771[] = {g_55498}; invoke(t120770, NM(2844), SITE(82259), t120771, uint32_t(1)); }); });
}
Value w8626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37839
Value w8687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_55661 = c.fn->held_()[0]; const Value only2_55662 = c.fn->held_()[1];  Value p_55673 = c[0]; 
return ({ const Value t121447 = ({ const Value t121444 = ({ const bool t121441 = equal(get(p_55673, NM(126), SITE(82907)), r_55661); !t121441 ? Value(t121441) : ({ const bool t121440 = !truthy(only2_55662); t121440 ? Value(t121440) : ({ const Value t121438 = only2_55662; ({ const Value t121439[] = {get(p_55673, NM(49), SITE(82908))}; invoke(t121438, NM(57), SITE(82909), t121439, uint32_t(1)); }); }); }); }); !truthy(t121444) ? t121444 : ({ const Value t121442 = self; ({ const Value t121443[] = {p_55673}; invoke(t121442, NM(2749), SITE(82910), t121443, uint32_t(1)); }); }); }); !truthy(t121447) ? t121447 : Value(!truthy(({ const Value t121445 = get(self, NM(2848), SITE(82911)); ({ const Value t121446[] = {Value(function(w8688, "", 1, {p_55673}, 2))}; invoke(t121445, NM(55), SITE(82912), t121446, uint32_t(1)); }); }))); });
}
// ball 38293
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value K_56119 = c[0]; Value a2_56120 = c[1]; Value x_56121 = c[2]; Value y_56122 = c[3]; Value m3_56123 = c[4]; Value t_56124 = c[5]; Value line8_56125 = c[6]; 
return ({ const Value t122171 = ({ const Value t122170[] = {K_56119, a2_56120, x_56121, y_56122, m3_56123, line8_56125}; call(G.pen2_1184, undefined, t122170, uint32_t(6)); }); ({ const Value t122172[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t122173[] = {({ const Value t122174 = get(a2_56120, NM(149), SITE(83428)); truthy(t122174) ? t122174 : TX(80); })}; call(t_56124, undefined, t122173, uint32_t(1)); })}; invoke(t122171, NM(231), SITE(83429), t122172, uint32_t(4)); }); });
}
// wheelchair 38381
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_56247 = c[0]; Value a2_56248 = c[1]; Value x_56249 = c[2]; Value y_56250 = c[3]; Value m3_56251 = c[4]; Value t_56252 = c[5]; Value line8_56253 = c[6]; 
Value P14_56254 = ({ const Value t122335[] = {K_56247, a2_56248, x_56249, y_56250, m3_56251, line8_56253}; call(G.pen2_1184, undefined, t122335, uint32_t(6)); });
(void)({ const Value t122336 = get(P14_56254, NM(128), SITE(83502)); invoke(t122336, NM(159), SITE(83503), nullptr, uint32_t(0)); });
(void)({ const Value t122337 = get(P14_56254, NM(128), SITE(83504)); ({ const Value t122338[] = {({ const Value t122339 = P14_56254; ({ const Value t122340[] = {Value((-0.08))}; invoke(t122339, NM(83), SITE(83505), t122340, uint32_t(1)); }); }), ({ const Value t122341 = P14_56254; ({ const Value t122342[] = {Value(0.3)}; invoke(t122341, NM(241), SITE(83506), t122342, uint32_t(1)); }); }), Value((0.3 * num(m3_56251))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122337, NM(175), SITE(83507), t122338, uint32_t(5)); }); });
(void)({ Value t122345 = get(P14_56254, NM(128), SITE(83508)); ({ const Value t122344 = ({ const Value t122343[] = {TX(81)}; call(t_56252, undefined, t122343, uint32_t(1)); }); set(t122345, NM(158), t122344, SITE(83509)); t122344; }); });
(void)({ Value t122348 = get(P14_56254, NM(128), SITE(83510)); ({ const Value t122347 = ({ const Value t122346[] = {Value(1.2), Value((0.035 * num(m3_56251)))}; call(G.max8_1161, undefined, t122346, uint32_t(2)); }); set(t122348, NM(162), t122347, SITE(83511)); t122347; }); });
(void)({ const Value t122349 = get(P14_56254, NM(128), SITE(83512)); invoke(t122349, NM(163), SITE(83513), nullptr, uint32_t(0)); });
(void)({ const Value t122350 = P14_56254; ({ const Value t122351[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t122352[] = {TX(75)}; call(t_56252, undefined, t122352, uint32_t(1)); })}; invoke(t122350, NM(231), SITE(83514), t122351, uint32_t(4)); }); });
(void)({ const Value t122353 = P14_56254; ({ const Value t122354[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t122355[] = {TX(75)}; call(t_56252, undefined, t122355, uint32_t(1)); }), Value(0.05)}; invoke(t122353, NM(48), SITE(83515), t122354, uint32_t(3)); }); });
return undefined;
}
// come 38617
Value w8822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56433 = c[0]; Value seen2_56434 = c[1]; 
Value R3_56435 = ({ Value t122722 = get(get(get(self, NM(4), SITE(83762)), NM(78), SITE(83763)), NM(392), SITE(83764)); element(t122722, element(({ const Value t122720 = get(self, NM(4), SITE(83765)); ({ const Value t122721[] = {get(st4_56433, NM(77), SITE(83766))}; invoke(t122720, NM(400), SITE(83767), t122721, uint32_t(1)); }); }), 0.0)); }); Value list5_56436 = ({ const Value t122725 = ({ const Value t122724 = ({ const Value t122723 = get(R3_56435, NM(490), SITE(83768)); truthy(t122723) ? t122723 : get(get(get(self, NM(4), SITE(83769)), NM(78), SITE(83770)), NM(490), SITE(83771)); }); truthy(t122724) ? t122724 : listed({listed({TX(6500), Value(1.0)})}); }); ({ const Value t122726[] = {Value(function(w8823, "", 1, {st4_56433, self}, 2))}; invoke(t122725, NM(52), SITE(83772), t122726, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_56436, SITE(83773))) || less(lengthOf(get(self, NM(183), SITE(83774)), SITE(83775)), Value(3.0), 1))) {
return undefined;
}
double a2_56437 = ({ Value t122730 = ({ const Value t122727 = self; invoke(t122727, NM(1269), SITE(83776), nullptr, uint32_t(0)); }); (num(t122730) * num(({ const Value t122728 = list5_56436; ({ const Value t122729[] = {Value(function(w8824, "", 2, {}, 2)), Value(0.0)}; invoke(t122728, NM(498), SITE(83777), t122729, uint32_t(2)); }); }))); }); Value k_56438 = element(element(list5_56436, 0.0), 0.0);
for (Walk t122731(list5_56436); t122731.next();) { Value r_56453 = t122731.now();
if (((a2_56437 = ({ double t122732 = a2_56437; (t122732 - num(element(r_56453, 1.0))); })) <= 0.0)) {
{
(void)(k_56438 = element(r_56453, 0.0));
break;
}
}
}
(void)({ const Value t122733 = get(self, NM(1271), SITE(83778)); ({ const Value t122734[] = {k_56438}; invoke(t122733, NM(2), SITE(83779), t122734, uint32_t(1)); }); });
if (({ Value t122737 = lengthOf(get(self, NM(1271), SITE(83780)), SITE(83781)); less(t122737, Value(Jmin(3.0, (num(lengthOf(({ const Value t122736 = ({ const Value t122735 = get(R3_56435, NM(490), SITE(83782)); truthy(t122735) ? t122735 : get(get(get(self, NM(4), SITE(83783)), NM(78), SITE(83784)), NM(490), SITE(83785)); }); truthy(t122736) ? t122736 : Value(array()); }), SITE(83786))) - 1.0))), 1); })) {
(void)({ const Value t122738 = get(self, NM(1271), SITE(83787)); invoke(t122738, NM(242), SITE(83788), nullptr, uint32_t(0)); });
}
Value K_56439 = ({ Value t122739 = G.KIND7_1188; element(t122739, k_56438); }); Value z_56440 = ({ Arr* t122740 = array(2); spread(t122740, get(K_56439, NM(108), SITE(83789))); t122740->push(({ const Value t122741 = self; invoke(t122741, NM(1269), SITE(83790), nullptr, uint32_t(0)); })); const Value t122740r = call(G.mix3_221, undefined, t122740->a, uint32_t(t122740->n)); keep(t122740); t122740r; }); Value v_56441 = ({ Arr* t122742 = array(2); spread(t122742, get(K_56439, NM(167), SITE(83791))); t122742->push(({ const Value t122743 = self; invoke(t122743, NM(1269), SITE(83792), nullptr, uint32_t(0)); })); const Value t122742r = call(G.mix3_221, undefined, t122742->a, uint32_t(t122742->n)); keep(t122742); t122742r; }); double n3_56442 = Jround(num(({ Arr* t122744 = array(2); spread(t122744, get(K_56439, NM(115), SITE(83793))); t122744->push(Value(Jpow(num(({ const Value t122745 = self; invoke(t122745, NM(1269), SITE(83794), nullptr, uint32_t(0)); })), 1.5))); const Value t122744r = call(G.mix3_221, undefined, t122744->a, uint32_t(t122744->n)); keep(t122744); t122744r; }))); Value pad3_56443 = add(({ Value t122748 = ({ const Value t122746 = get(K_56439, NM(456), SITE(83795)); truthy(t122746) ? t122746 : Value(6.0); }); add(t122748, Value((truthy(({ const Value t122747 = get(K_56439, NM(821), SITE(83796)); truthy(t122747) ? t122747 : get(K_56439, NM(48), SITE(83797)); })) ? (n3_56442 * 2.4) : 0.0))); }), Value(8.0)); double dir_56444 = (less(({ const Value t122749 = self; invoke(t122749, NM(1269), SITE(83798), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_56445 = ({ double t122752 = ({ double t122751 = (num(v_56441) * dir_56444); (t122751 - (num(({ const Value t122750 = get(st4_56433, NM(273), SITE(83799)); truthy(t122750) ? t122750 : Value(0.0); })) / 0.72)); }); (t122752 - num(get(st4_56433, NM(167), SITE(83800)))); }); double side7_56446 = ((std::fabs(rel_56445) < 2.0) ? (less(get(st4_56433, NM(167), SITE(83801)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_56445 < 0.0) ? 1.0 : (-1.0)));
Value g_56447 = made(SHAPE(1479), {k_56438, K_56439, z_56440, v_56441, Value(n3_56442), pad3_56443, Value(dir_56444), (truthy(seen2_56434) ? ({ Value t122755 = get(st4_56433, NM(77), SITE(83802)); add(t122755, Value((num(({ const Value t122753[] = {Value((-num(get(st4_56433, NM(12), SITE(83803))))), get(st4_56433, NM(300), SITE(83804)), Value((0.15 + (0.75 * num(({ const Value t122754 = self; invoke(t122754, NM(1269), SITE(83805), nullptr, uint32_t(0)); })))))}; call(G.mix3_221, undefined, t122753, uint32_t(3)); })) * num(z_56440)))); }) : ({ Value t122756 = get(st4_56433, NM(77), SITE(83806)); add(t122756, ((side7_56446 > 0.0) ? add(Value((num(get(st4_56433, NM(300), SITE(83807))) * num(z_56440))), pad3_56443) : Value((((-num(get(st4_56433, NM(12), SITE(83808)))) * num(z_56440)) - num(pad3_56443))))); })), ({ Value t122759 = get(st4_56433, NM(613), SITE(83809)); add(t122759, Value((num(z_56440) * num(({ Arr* t122757 = array(2); spread(t122757, get(K_56439, NM(635), SITE(83810))); t122757->push(({ const Value t122758 = self; invoke(t122758, NM(1269), SITE(83811), nullptr, uint32_t(0)); })); const Value t122757r = call(G.mix3_221, undefined, t122757->a, uint32_t(t122757->n)); keep(t122757); t122757r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t122760 = self; invoke(t122760, NM(1269), SITE(83812), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t122764 = (16.0 * num(({ const Value t122761 = get(K_56439, NM(991), SITE(83813)); truthy(t122761) ? t122761 : Value(1.0); }))); (t122764 * num(({ const Value t122762[] = {Value(0.8), Value(1.3), ({ const Value t122763 = self; invoke(t122763, NM(1269), SITE(83814), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122762, uint32_t(3)); }))); })), Value((less(({ const Value t122765 = self; invoke(t122765, NM(1269), SITE(83815), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t122766 = self; invoke(t122766, NM(1269), SITE(83816), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83817)), Value(((num(({ const Value t122767 = self; invoke(t122767, NM(1269), SITE(83818), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_56448 = ((num(({ Value t122768 = get(st4_56433, NM(12), SITE(83819)); add(t122768, get(st4_56433, NM(300), SITE(83820))); })) * num(z_56440)) / Jmax(4.0, std::fabs(rel_56445)));
(void)({ const double t122771 = (reach7_56448 * num(({ const Value t122769[] = {Value(0.12), Value(0.4), ({ const Value t122770 = self; invoke(t122770, NM(1269), SITE(83821), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122769, uint32_t(3)); }))); set(g_56447, NM(431), Value(t122771), SITE(83822)); t122771; });
(void)({ const Value t122775 = ({ Value t122774 = get(g_56447, NM(431), SITE(83823)); add(t122774, ({ const Value t122772[] = {Value(14.0), Value(55.0), ({ const Value t122773 = self; invoke(t122773, NM(1269), SITE(83824), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122772, uint32_t(3)); })); }); set(g_56447, NM(924), t122775, SITE(83825)); t122775; });
(void)({ const Value t122776 = get(self, NM(183), SITE(83826)); ({ const Value t122777[] = {g_56447}; invoke(t122776, NM(2), SITE(83827), t122777, uint32_t(1)); }); });
if (truthy(get(K_56439, NM(2115), SITE(83828)))) {
(void)({ const Value t122778 = get(self, NM(1336), SITE(83829)); ({ const Value t122779[] = {made(SHAPE(346), {get(K_56439, NM(2115), SITE(83830)), z_56440, Value((side7_56446 * 0.8))})}; invoke(t122778, NM(2), SITE(83831), t122779, uint32_t(1)); }); });
}
return undefined;
}
// begin 39753
Value w8855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56599 = c[0]; 
Value w_56600 = get(self, NM(4), SITE(84241)); Value e_56602 = made(SHAPE(1484), {get(self, NM(203), SITE(84242)), ({ const Value t123340 = get(self, NM(120), SITE(84243)); truthy(t123340) ? t123340 : made(SHAPE(1485), {Value(0.0)}); }), get(self, NM(333), SITE(84244))}); Value l_56603 = ({ const Value t123342 = ({ Value t123341 = get(get(w_56600, NM(78), SITE(84245)), NM(2729), SITE(84246)); element(t123341, get(p_56599, NM(376), SITE(84247))); }); ({ const Value t123343[] = {Value(function(w8857, "", 1, {e_56602}, 2))}; invoke(t123342, NM(52), SITE(84248), t123343, uint32_t(1)); }); }); Value sum5_56604 = ({ const Value t123344 = l_56603; ({ const Value t123345[] = {Value(function(w8858, "", 2, {}, 2)), Value(0.0)}; invoke(t123344, NM(498), SITE(84249), t123345, uint32_t(2)); }); });
if (!truthy(sum5_56604)) {
return null;
}
double r_56605 = (num(f8856(0.0, MISSING, w_56600, p_56599)) * num(sum5_56604)); Value k_56606 = element(({ const Value t123346 = l_56603; ({ const Value t123347[] = {Value((-1.0))}; invoke(t123346, NM(53), SITE(84250), t123347, uint32_t(1)); }); }), 0.0);
for (Walk t123348(l_56603); t123348.next();) { Value q2_56617 = t123348.now();
if (((r_56605 = ({ double t123349 = r_56605; (t123349 - num(element(q2_56617, 1.0))); })) < 0.0)) {
{
(void)(k_56606 = element(q2_56617, 0.0));
break;
}
}
}
Value K_56607 = ({ const Value t123351 = ({ Value t123350 = G.KIND8_1215; element(t123350, k_56606); }); truthy(t123351) ? t123351 : get(G.KIND8_1215, NM(2856), SITE(84251)); }); double n3_56608 = double(i32(num(({ Value t123354 = element(get(K_56607, NM(115), SITE(84252)), 0.0); add(t123354, Value(({ Value t123353 = f8856(1.0, MISSING, w_56600, p_56599); (num(t123353) * (({ Value t123352 = element(get(K_56607, NM(115), SITE(84253)), 1.0); (num(t123352) - num(element(get(K_56607, NM(115), SITE(84254)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_56609 = (less(f8856(2.0, MISSING, w_56600, p_56599), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_56610 = ({ Obj* t123355 = object(9); copyInto(t123355, p_56599); t123355->put(NM(135), k_56606); t123355->put(NM(988), K_56607); t123355->put(NM(115), Value(n3_56608)); t123355->put(NM(100), Value(from3_56609)); t123355->put(NM(122), Value(0.0)); t123355->put(NM(1998), Value(0.0)); t123355->put(NM(1997), Value(false)); t123355->put(NM(183), Value(array())); Value{t123355}; }); double wide4_56611 = Jmin(20.0, (n3_56608 * num(get(K_56607, NM(303), SITE(84255)))));
(void)({ const double t123356 = ((wide4_56611 / 2.0) + 2.0); set(g_56610, NM(345), Value(t123356), SITE(84256)); t123356; });
{ double j_56618 = 0.0;
for (; (j_56618 < n3_56608); (j_56618 = (j_56618 + 1.0))) {
{
Value small11_56619 = ({ const Value t123359 = ({ const Value t123358 = get(K_56607, NM(834), SITE(84257)); !truthy(t123358) ? t123358 : Value((n3_56608 > 2.0)); }); !truthy(t123359) ? t123359 : Value(((j_56618 == 1.0) || (j_56618 == 4.0))); }); double z0_56620 = ((from3_56609 > 0.0) ? (39.5 + (5.0 * num(f8856(3.0, j_56618, w_56600, p_56599)))) : (26.0 - (1.6 * num(f8856(3.0, j_56618, w_56600, p_56599))))); double post2_56621 = ((Jmod(j_56618, 5.0) == 4.0) ? z0_56620 : (28.6 + (6.6 * Jmod(num(({ double t123360 = (j_56618 * 0.618); add(Value(t123360), f8856(4.0, MISSING, w_56600, p_56599)); })), 1.0)))); double out10_56622 = (41.5 + (6.0 * num(f8856(5.0, j_56618, w_56600, p_56599)))); Value base10_56623 = (truthy(small11_56619) ? get(K_56607, NM(834), SITE(84258)) : k_56606);
(void)({ const Value t123361 = get(g_56610, NM(183), SITE(84259)); ({ const Value t123362[] = {made(SHAPE(1486), {Value(j_56618), base10_56623, ({ Value t123365 = ({ Value t123363 = get(p_56599, NM(77), SITE(84260)); add(t123363, Value(((((j_56618 + 0.5) / n3_56608) - 0.5) * wide4_56611))); }); add(t123365, Value((({ double t123364 = (num(f8856(6.0, j_56618, w_56600, p_56599)) - 0.5); (t123364 * num(get(K_56607, NM(303), SITE(84261)))); }) * 0.6))); }), Value(z0_56620), Value(post2_56621), Value(out10_56622), Value((less(f8856(7.0, j_56618, w_56600, p_56599), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8856(8.0, j_56618, w_56600, p_56599)))), Value((1.0 + (5.5 * num(f8856(9.0, j_56618, w_56600, p_56599))))), Value(({ double t123367 = ({ double t123366 = (3.0 + ((11.0 * j_56618) / n3_56608)); (t123366 + (2.0 * num(f8856(10.0, j_56618, w_56600, p_56599)))); }); (t123367 * num(get(K_56607, NM(760), SITE(84262)))); })), f8856(11.0, j_56618, w_56600, p_56599), Value((0.92 + (0.14 * num(f8856(12.0, j_56618, w_56600, p_56599))))), f8856(13.0, MISSING, w_56600, p_56599), Value(0.0), TX(6677), Value(0.0)})}; invoke(t123361, NM(2), SITE(84263), t123362, uint32_t(1)); }); });
}
} }
if (truthy(get(K_56607, NM(638), SITE(84264)))) {
(void)({ const Value t123369 = made(SHAPE(1487), {Value((({ Value t123368 = get(p_56599, NM(77), SITE(84265)); (num(t123368) - num(get(g_56610, NM(345), SITE(84266)))); }) - 0.5)), Value(((from3_56609 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_56599, NM(115), SITE(84267))}); set(g_56610, NM(1658), t123369, SITE(84268)); t123369; });
}
return g_56610;
}
// lowOf 44748
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value i_57148 = c[0]; 
return ({ const Value t124424 = G.LOW3_1321; const Value t124425 = i_57148; Value t124423 = element(t124424, t124425); if (t124423.none()) { t124423 = ({ const Value t124426 = global(NM(14), SITE(84958)); ({ Arr* t124427 = array(1); spread(t124427, ({ const Value t124436 = ({ const Value t124434 = ({ const Value t124432 = ({ const Value t124430 = ({ const Value t124428 = Value(array()); ({ const Value t124429[] = {get(element(G.D3_1291, i_57148), NM(924), SITE(84959))}; invoke(t124428, NM(386), SITE(84960), t124429, uint32_t(1)); }); }); ({ const Value t124431[] = {TX(197)}; invoke(t124430, NM(17), SITE(84961), t124431, uint32_t(1)); }); }); ({ const Value t124433[] = {regex(TX(1475), "")}; invoke(t124432, NM(20), SITE(84962), t124433, uint32_t(1)); }); }); ({ const Value t124435[] = {Value(function(w8985, "", 1, {}, 2))}; invoke(t124434, NM(52), SITE(84963), t124435, uint32_t(1)); }); }); ({ const Value t124437[] = {Value(function(w8986, "", 1, {}, 2))}; invoke(t124436, NM(16), SITE(84964), t124437, uint32_t(1)); }); })); const Value t124427r = invoke(t124426, NM(287), SITE(84965), t124427->a, uint32_t(t124427->n)); keep(t124427); t124427r; }); }); put(t124424, t124425, t124423); } t124423; });
}
// washing 49329
Value w9354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58776 = c[0]; Value e_58777 = c[1]; Value c2_58778 = c[2]; Value P14_58779 = c[3]; Value t_58780 = c[4]; 
double f3_58781 = std::sin(num(({ double t127922 = (num(t_58780) * 9.0); add(Value(t127922), get(e_58777, NM(49), SITE(87104))); }))); double g_58782 = std::sin((num(t_58780) * 6.3));
(void)({ const Value t127923 = c2_58778; ({ const Value t127924[] = {Value(({ double t127925 = (0.5 * std::sin((num(t_58780) * 2.1))); (t127925 + ((num(t_58780) * num(get(e_58777, NM(530), SITE(87105)))) * 0.25)); }))}; invoke(t127923, NM(556), SITE(87106), t127924, uint32_t(1)); }); });
(void)({ const Value t127926 = self; ({ const Value t127927[] = {c2_58778, P14_58779, Value(double(i32((num(get(e_58777, NM(990), SITE(87107))) * 5.0)) | i32(0.0))), Value(f3_58781), Value(g_58782)}; invoke(t127926, NM(2922), SITE(87108), t127927, uint32_t(5)); }); });
return undefined;
}
// herd 50303
Value w9431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59229 = c[0]; 
return ({ const Value t129325 = get(self, NM(1041), SITE(88206)); ({ const Value t129326[] = {o_59229}; invoke(t129325, NM(1446), SITE(88207), t129326, uint32_t(1)); }); });
}
// glass 50311
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59238 = c[0]; 
Value key7_59239 = (truthy(get(o_59238, NM(1393), SITE(88216))) ? add(TX(1433), get(o_59238, NM(135), SITE(88213))) : ({ Value t129332 = get(o_59238, NM(135), SITE(88214)); add(t129332, ({ const Value t129331 = get(o_59238, NM(555), SITE(88215)); truthy(t129331) ? t129331 : TX(2); })); }));
Value g_59240 = ({ const Value t129333 = G.GLASS3_1482; ({ const Value t129334[] = {key7_59239}; invoke(t129333, NM(176), SITE(88217), t129334, uint32_t(1)); }); });
if (({ Value t129335 = g_59240; !equal(t129335, ({ 0.0; undefined; })); })) {
return g_59240;
}
(void)(g_59240 = null);
if (truthy(get(o_59238, NM(1393), SITE(88218)))) {
{
Value a2_59241 = ({ Value t129336 = G.ART_1313; element(t129336, get(o_59238, NM(135), SITE(88219))); });
if (truthy(a2_59241)) {
{
double mid5_59242 = (num(({ Value t129337 = get(a2_59241, NM(532), SITE(88220)); add(t129337, get(a2_59241, NM(534), SITE(88221))); })) / 2.0); Value P14_59243 = Value(array());
for (Walk t129338(({ const Value t129339 = Value(array()); ({ const Value t129340[] = {({ const Value t129341 = get(a2_59241, NM(266), SITE(88222)); truthy(t129341) ? t129341 : Value(array()); })}; invoke(t129339, NM(386), SITE(88223), t129340, uint32_t(1)); }); })); t129338.next();) { Value t_59244 = t129338.now();
(void)({ const Value t129342 = P14_59243; ({ const Value t129343[] = {({ const Value t129346 = ({ const Value t129344 = t_59244; ({ const Value t129345[] = {regex(TX(1398), "g")}; invoke(t129344, NM(1045), SITE(88224), t129345, uint32_t(1)); }); }); ({ const Value t129347[] = {Value(function(w9434, "", 1, {}, 2))}; invoke(t129346, NM(16), SITE(88225), t129347, uint32_t(1)); }); })}; invoke(t129342, NM(2), SITE(88226), t129343, uint32_t(1)); }); });
}
(void)(g_59240 = made(SHAPE(1561), {f1761(P14_59243, Value(mid5_59242)), listed({Value((num(get(get(a2_59241, NM(584), SITE(88227)), NM(7), SITE(88228))) - mid5_59242)), Value((num(get(get(a2_59241, NM(584), SITE(88229)), NM(8), SITE(88230))) - 0.12))}), listed({Value(((num(get(a2_59241, NM(532), SITE(88231))) - mid5_59242) - 0.12))})}));
}
}
}
} else {
{
Value q2_59247 = ({ Value t129348 = get(o_59238, NM(135), SITE(88232)); f470(t129348, get(o_59238, NM(555), SITE(88233))); }); Value F6_59248 = ({ Value t129350; t129350 = ({ const Value t129351 = q2_59247; if (t129351.none()) goto L129349; get(t129351, NM(359), SITE(88234)); }); L129349: t129350; }); Value last4_59249 = ({ Value t129353; t129353 = ({ Value t129355 = ({ const Value t129354 = q2_59247; if (t129354.none()) goto L129352; get(t129354, NM(531), SITE(88235)); }); element(t129355, (num(lengthOf(get(q2_59247, NM(531), SITE(88236)), SITE(88237))) - 1.0)); }); L129352: t129353; });
if (truthy(F6_59248)) {
{
Value P14_59250 = Value(array());
Value x_59251 = Value(0.0); Value y_59252 = Value(0.0);
for (Walk t129356(({ const Value t129359 = ({ const Value t129358 = get(F6_59248, NM(2679), SITE(88238)); truthy(t129358) ? t129358 : TX(2); }); ({ const Value t129360[] = {regex(TX(6701), "g")}; invoke(t129359, NM(2268), SITE(88239), t129360, uint32_t(1)); }); })); t129356.next();) { const Value t129357 = listOf(t129356.now()); Value k_59254 = element(t129357, 1.0); Value n3_59255 = element(t129357, 2.0);
{
Value v_59256 = ({ const Value t129364 = ({ const Value t129363 = ({ const Value t129361 = n3_59255; ({ const Value t129362[] = {regex(TX(6968), "g")}; invoke(t129361, NM(1045), SITE(88240), t129362, uint32_t(1)); }); }); truthy(t129363) ? t129363 : Value(array()); }); ({ const Value t129365[] = {global(NM(1043), SITE(88241))}; invoke(t129364, NM(16), SITE(88242), t129365, uint32_t(1)); }); });
if (equal(k_59254, TX(1643))) {
(void)({ const Value t129366 = P14_59250; ({ const Value t129367[] = {Value(array())}; invoke(t129366, NM(2), SITE(88243), t129367, uint32_t(1)); }); });
}
if (equal(k_59254, TX(1891))) {
(void)(x_59251 = element(v_59256, 0.0));
} else {
if (equal(k_59254, TX(1622))) {
(void)(y_59252 = element(v_59256, 0.0));
} else {
{
(void)(x_59251 = element(v_59256, (num(lengthOf(v_59256, SITE(88244))) - 2.0)));
(void)(y_59252 = element(v_59256, (num(lengthOf(v_59256, SITE(88245))) - 1.0)));
}
}
}
(void)({ Value t129369; t129369 = ({ const Value t129370 = element(P14_59250, (num(lengthOf(P14_59250, SITE(88246))) - 1.0)); if (t129370.none()) goto L129368; ({ const Value t129371[] = {listed({x_59251, y_59252})}; invoke(t129370, NM(2), SITE(88247), t129371, uint32_t(1)); }); }); L129368: t129369; });
}
}
Value off3_59253 = (!equal(last4_59249, F6_59248) ? element(get(F6_59248, NM(436), SITE(88248)), 0.0) : Value(0.0));
(void)(g_59240 = made(SHAPE(1561), {f1761(P14_59250, get(q2_59247, NM(553), SITE(88249))), ({ const Value t129373 = get(last4_59249, NM(534), SITE(88250)); !truthy(t129373) ? t129373 : listed({Value(({ Value t129372 = add(element(get(last4_59249, NM(534), SITE(88251)), 0.0), off3_59253); (num(t129372) - num(get(q2_59247, NM(553), SITE(88252)))); })), Value((num(element(get(last4_59249, NM(534), SITE(88253)), 1.0)) - 0.12))}); }), listed({Value((({ Value t129374 = get(F6_59248, NM(532), SITE(88254)); (num(t129374) - num(get(q2_59247, NM(553), SITE(88255)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t129375 = G.GLASS3_1482; ({ const Value t129376[] = {key7_59239, g_59240}; invoke(t129375, NM(179), SITE(88256), t129376, uint32_t(2)); }); });
return g_59240;
}
// function 50630
Value w9458(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_59505 = c.fn->held_()[0]; const Value x_59539 = c.fn->held_()[1]; const Value o_59536 = c.fn->held_()[2]; const double m3_59538 = num(c.fn->held_()[3]); const Value PY_59513 = c.fn->held_()[4]; const Value world_59514 = c.fn->held_()[5]; const Value z_59537 = c.fn->held_()[6];   
return ({ const Value t129914 = self; ({ const Value t129915[] = {K_59505, add(x_59539, Value(((({ Value t129916 = get(o_59536, NM(114), SITE(88710)); (num(t129916) * num(get(o_59536, NM(58), SITE(88711)))); }) * 0.46) * m3_59538))), Value((num(x_59539) - ((({ Value t129917 = get(o_59536, NM(114), SITE(88712)); (num(t129917) * num(get(o_59536, NM(58), SITE(88713)))); }) * 0.46) * m3_59538))), ({ const Value t129918[] = {({ const Value t129919 = world_59514; ({ const Value t129920[] = {get(o_59536, NM(77), SITE(88714))}; invoke(t129919, NM(40), SITE(88715), t129920, uint32_t(1)); }); }), z_59537}; call(PY_59513, undefined, t129918, uint32_t(2)); }), Value(m3_59538)}; invoke(t129914, NM(1098), SITE(88716), t129915, uint32_t(5)); }); });
}
// more 50794
Value w9472(const Call& c) { (void)c;   const Value box10_59679 = c.fn->held_()[0]; const Value f3_59680 = c.fn->held_()[1]; const double E2_59685 = num(c.fn->held_()[2]);  Value z_59700 = c[0]; 
return Value(({ double t130187 = ({ double t130185 = f9468(z_59700, box10_59679, E2_59685, f3_59680); (t130185 * f9469(z_59700, box10_59679, E2_59685, f3_59680)); }); (t130187 / ({ double t130186 = (((num(get(box10_59679, NM(4), SITE(88983))) * num(z_59700)) / num(f3_59680)) + 6.0); (t130186 * (((num(get(box10_59679, NM(182), SITE(88984))) * num(z_59700)) / num(f3_59680)) + 4.0)); })); }));
}
// function 51786
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60333 = c[0]; 
return ({ const Value t131534[] = {p2_60333, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131534, uint32_t(5)); });
}
// function 52106
Value w9623(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60472 = c.fn->held_()[0]; const Value t_60473 = c.fn->held_()[1]; const bool late3_60464 = truthy(c.fn->held_()[2]);  Value p3_60474 = c[0]; 
(void)({ const Value t131849 = p3_60474; ({ const Value t131850[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9621(c2_60472, TX(7193), late3_60464), G.INK4_1558, Value(0.008)}; invoke(t131849, NM(221), SITE(90003), t131850, uint32_t(4)); }); });
(void)({ const Value t131851 = p3_60474; ({ const Value t131852[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9621(TX(7194), TX(7195), late3_60464), G.INK4_1558, Value(0.008)}; invoke(t131851, NM(221), SITE(90004), t131852, uint32_t(4)); }); });
if (truthy(t_60473)) {
(void)({ const Value t131853 = p3_60474; ({ const Value t131854[] = {t_60473, Value(0.0), Value(0.1), Value(0.15), TX(7196)}; invoke(t131853, NM(122), SITE(90005), t131854, uint32_t(5)); }); });
}
return undefined;
}
// function 54872
Value w9788(const Call& c) { (void)c;   Box* l_61312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_61314 = c[0]; Value z_61315 = c[1]; 
return ({ const Value t133510 = get(get(l_61312->v, NM(586), SITE(91069)), NM(1333), SITE(91070)); ({ const Value t133511[] = {g_61314, z_61315}; invoke(t133510, NM(1414), SITE(91071), t133511, uint32_t(2)); }); });
}
// function 60341
Value w9900(const Call& c) { (void)c;   const Value a2_62071 = c.fn->held_()[0];  Value __62072 = c[0]; Value e_62073 = c[1]; 
return listed({listed({({ Value t135589 = add(a2_62071, Value(0.3)); add(t135589, Value((num(e_62073) * 0.27))); }), Value(0.0)}), listed({({ Value t135590 = add(a2_62071, Value(0.2)); add(t135590, Value((num(e_62073) * 0.28))); }), Value(1.72)})});
}
// function 60591
Value w9946(const Call& c) { (void)c;     Value R3_62286 = c[0]; 
return Value((truthy(get(R3_62286, NM(2879), SITE(92612))) ? 1.0 : 0.0));
}
// larchwood 60871
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62413 = c[0]; 
double y_62414 = Jmod((Jmod(num(doy_62413), 365.0) + 365.0), 365.0); Value k_62415 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_62416 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_62417 = ({ const Value t136232 = k_62415; ({ const Value t136233[] = {Value(function(w9981, "", 2, {Value(y_62414), k_62415}, 2))}; invoke(t136232, NM(500), SITE(92736), t136233, uint32_t(1)); }); });
return ({ const Value t136234[] = {element(c2_62416, element(element(k_62415, i_62417), 1.0)), element(c2_62416, element(element(k_62415, add(i_62417, Value(1.0))), 1.0)), Value(({ double t136236 = (y_62414 - num(element(element(k_62415, i_62417), 0.0))); (t136236 / ({ Value t136235 = element(element(k_62415, add(i_62417, Value(1.0))), 0.0); (num(t136235) - num(element(element(k_62415, i_62417), 0.0))); })); }))}; call(G.between2_1845, undefined, t136234, uint32_t(3)); });
}
// lemonstand 61181
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K_62495 = c[0]; Value q2_62496 = c[1]; Value T4_62497 = c[2]; 
Value P14_62498 = f126(K_62495, T4_62497, undefined);
(void)({ const Value t136324[] = {P14_62498, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1859, undefined, t136324, uint32_t(5)); });
(void)({ const Value t136325[] = {P14_62498, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1860, undefined, t136325, uint32_t(6)); });
(void)({ const Value t136326[] = {P14_62498, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1860, undefined, t136326, uint32_t(6)); });
if (truthy(({ const Value t136327[] = {K_62495}; call(G.warm6_1854, undefined, t136327, uint32_t(1)); }))) {
(void)({ const Value t136328[] = {P14_62498, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1860, undefined, t136328, uint32_t(6)); });
}
(void)({ const Value t136329[] = {P14_62498, TX(7356), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1862, undefined, t136329, uint32_t(6)); });
if (truthy(({ const Value t136330[] = {K_62495}; call(G.out4_1853, undefined, t136330, uint32_t(1)); }))) {
{
(void)({ const Value t136331[] = {K_62495, q2_62496, Value((-2.9)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6624)})}; call(G.one3_1856, undefined, t136331, uint32_t(4)); });
(void)({ const Value t136332[] = {K_62495, q2_62496, Value(3.1), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136332, uint32_t(5)); });
}
}
return undefined;
}
// watertrough 61323
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62570 = c[0]; Value q2_62571 = c[1]; Value T4_62572 = c[2]; 
Value P14_62573 = f126(K_62570, T4_62572, undefined); double t_62574 = (num(get(K_62570, NM(123), SITE(92916))) * 1.6);
Value l_62575 = Value(array());
{ double e_62576 = 0.0;
for (; (e_62576 < 8.0); (e_62576 = (e_62576 + 1.0))) {
(void)({ const Value t136512 = l_62575; ({ const Value t136513[] = {listed({listed({Value(((-10.0) + (e_62576 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_62576 * 2.8))), Value((1.5 - (e_62576 * 0.09)))})})}; invoke(t136512, NM(2), SITE(92917), t136513, uint32_t(1)); }); });
} }
(void)({ const Value t136514 = P14_62573; ({ const Value t136515[] = {l_62575, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t136514, NM(246), SITE(92918), t136515, uint32_t(3)); }); });
(void)({ const Value t136516 = P14_62573; ({ const Value t136517[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t136516, NM(245), SITE(92919), t136517, uint32_t(2)); }); });
if (less(get(get(K_62570, NM(120), SITE(92920)), NM(104), SITE(92921)), Value(1.0), 1)) {
{
(void)({ const Value t136518 = P14_62573; ({ const Value t136519[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t136520 = K_62570; ({ const Value t136521[] = {({ const Value t136522 = K_62570; ({ const Value t136523[] = {get(get(K_62570, NM(171), SITE(92922)), NM(274), SITE(92923)), G.WHITE2_391, Value(0.5)}; invoke(t136522, NM(234), SITE(92924), t136523, uint32_t(3)); }); }), Value(0.85)}; invoke(t136520, NM(233), SITE(92925), t136521, uint32_t(2)); }); }), Value(1.3)}; invoke(t136518, NM(246), SITE(92926), t136519, uint32_t(3)); }); });
(void)({ const Value t136524 = P14_62573; ({ const Value t136525[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t136526 = K_62570; ({ const Value t136527[] = {({ const Value t136528 = K_62570; ({ const Value t136529[] = {get(get(K_62570, NM(171), SITE(92927)), NM(274), SITE(92928)), G.WHITE2_391, Value(0.5)}; invoke(t136528, NM(234), SITE(92929), t136529, uint32_t(3)); }); }), Value(0.85)}; invoke(t136526, NM(233), SITE(92930), t136527, uint32_t(2)); }); }), Value(1.4)}; invoke(t136524, NM(246), SITE(92931), t136525, uint32_t(3)); }); });
}
}
(void)({ const Value t136530 = P14_62573; ({ const Value t136531[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t136530, NM(231), SITE(92932), t136531, uint32_t(4)); }); });
(void)({ const Value t136532 = P14_62573; ({ const Value t136533[] = {({ const Value t136534 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t136535[] = {Value(function(w10021, "", 1, {Value(t_62574)}, 2))}; invoke(t136534, NM(16), SITE(92933), t136535, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t136532, NM(246), SITE(92934), t136533, uint32_t(3)); }); });
if (truthy(({ const Value t136536[] = {K_62570}; call(G.out4_1853, undefined, t136536, uint32_t(1)); }))) {
(void)({ const Value t136537 = K_62570; ({ const Value t136538[] = {({ Obj* t136539 = object(2); copyInto(t136539, q2_62571); t136539->put(NM(77), Value((num(get(q2_62571, NM(77), SITE(92935))) - 4.0))); Value{t136539}; }), Value(14.0), Value(1.1), ({ Obj* t136540 = object(2); copyInto(t136540, ({ const Value t136541 = K_62570; ({ const Value t136542[] = {get(q2_62571, NM(110), SITE(92936))}; invoke(t136541, NM(353), SITE(92937), t136542, uint32_t(1)); }); })); t136540->put(NM(57), TX(72)); Value{t136540}; })}; invoke(t136537, NM(1477), SITE(92938), t136538, uint32_t(4)); }); });
}
return undefined;
}
// species 61685
Value w10061(const Call& c) { (void)c;     Value r_62767 = c[0]; Value d_62768 = c[1]; Value H6_62769 = c[2]; 
return (less(r_62767, Value(0.45), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : (less(r_62767, Value(0.58), 0) ? listed({TX(1774), Value(12.0), Value(22.0)}) : (less(r_62767, Value(0.86), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// cross 63429
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value K_63561 = c[0]; Value q2_63562 = c[1]; Value T4_63563 = c[2]; 
Value P14_63564 = ({ const Value t139248[] = {K_63561, q2_63562, T4_63563}; call(G.straight_1926, undefined, t139248, uint32_t(3)); }); Value w_63565 = ({ const Value t139249 = T4_63563; ({ const Value t139250[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t139249, NM(161), SITE(94619), t139250, uint32_t(1)); }); });
(void)({ const Value t139251 = P14_63564; ({ const Value t139252[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_63565}; invoke(t139251, NM(82), SITE(94620), t139252, uint32_t(5)); }); });
(void)({ const Value t139253 = P14_63564; ({ const Value t139254[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_63565}; invoke(t139253, NM(82), SITE(94621), t139254, uint32_t(5)); }); });
for (Walk t139255(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t139255.next();) { const Value t139256 = listOf(t139255.now()); Value a2_63566 = element(t139256, 0.0); Value b_63567 = element(t139256, 1.0); Value col_63568 = element(t139256, 2.0);
(void)({ const Value t139257 = P14_63564; ({ const Value t139258[] = {a2_63566, b_63567, Value(0.07), ({ const Value t139259 = T4_63563; ({ const Value t139260[] = {col_63568}; invoke(t139259, NM(161), SITE(94622), t139260, uint32_t(1)); }); })}; invoke(t139257, NM(231), SITE(94623), t139258, uint32_t(4)); }); });
}
return undefined;
}
// patrol 63473
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63597 = c[0]; Value q2_63598 = c[1]; Value T4_63599 = c[2]; 
Value fast_63600 = ({ const Value t139359 = ({ const Value t139357 = get(get(K_63597, NM(120), SITE(94685)), NM(468), SITE(94686)); !truthy(t139357) ? t139357 : Value(({ double t139356 = (num(get(K_63597, NM(167), SITE(94687))) * 3.6); (t139356 > (num(get(get(K_63597, NM(120), SITE(94688)), NM(468), SITE(94689))) * 1.12)); })); }); !truthy(t139359) ? t139359 : Value((std::fabs(({ Value t139358 = get(K_63597, NM(77), SITE(94690)); (num(t139358) - num(get(q2_63598, NM(77), SITE(94691)))); })) < 130.0)); });
(void)({ const Value t139360 = K_63597; ({ const Value t139361[] = {made(SHAPE(1627), {(truthy(get(G.CARS_723, NM(2988), SITE(94692))) ? TX(7499) : TX(310)), get(q2_63598, NM(77), SITE(94693)), Value(1.0), Value(0.0), Value(4.7), TX(284), TX(282), TX(295), Value(true), Value(0.0), fast_63600, Value(1.0)}), get(q2_63598, NM(108), SITE(94694)), get(get(K_63597, NM(119), SITE(94695)), NM(40), SITE(94696))}; invoke(t139360, NM(1475), SITE(94697), t139361, uint32_t(3)); }); });
const Value t139362 = K_63597; needObject(t139362); Value c2_63601 = get(t139362, NM(128), SITE(94698)); Value P14_63602 = ({ const Value t139363[] = {K_63597, q2_63598, T4_63599}; call(G.straight_1926, undefined, t139363, uint32_t(3)); });
if (!truthy(get(G.CARS_723, NM(2988), SITE(94699)))) {
(void)({ const Value t139364 = P14_63602; ({ const Value t139365[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t139366 = T4_63599; ({ const Value t139367[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139366, NM(161), SITE(94700), t139367, uint32_t(1)); }); }), Value(false)}; invoke(t139364, NM(82), SITE(94701), t139365, uint32_t(6)); }); });
}
if (truthy(fast_63600)) {
(void)({ const Value t139368[] = {K_63597, ({ const Value t139369 = P14_63602; ({ const Value t139370[] = {Value((-0.4))}; invoke(t139369, NM(83), SITE(94702), t139370, uint32_t(1)); }); }), ({ const Value t139371 = P14_63602; ({ const Value t139372[] = {Value(1.5)}; invoke(t139371, NM(241), SITE(94703), t139372, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63599, NM(235), SITE(94704))))), ((Jmod((num(get(K_63597, NM(123), SITE(94705))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1890, undefined, t139368, uint32_t(6)); });
}
(void)({ c2_63601; undefined; });
(void)({ const Value t139373 = K_63597; ({ const Value t139374[] = {Value((num(get(q2_63598, NM(77), SITE(94706))) - 3.4)), get(q2_63598, NM(108), SITE(94707)), made(SHAPE(1628), {TX(7500), TX(7501), TX(7502), Value(2.0), TX(304), TX(59), Value((-1.0))})}; invoke(t139373, NM(125), SITE(94708), t139374, uint32_t(3)); }); });
return undefined;
}
// badlands 63860
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value X_63800 = c[0]; Value z_63801 = c[1]; Value base10_63802 = c[2]; Value k_63803 = c[3]; Value sd_63804 = c[4]; 
double off3_63805 = Jmax(0.0, (num(z_63801) - 36.0)); double R3_63806 = (0.5 + (0.5 * num(({ const Value t139829[] = {sd_63804, add(Value(1430.0), k_63803), Value((num(X_63800) / ((num(z_63801) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t139829, uint32_t(3)); }))));
if (less(z_63801, Value(60.0), 0)) {
return base10_63802;
}
if (less(z_63801, Value(5000.0), 1)) {
return ({ const Value t139831 = ({ const Value t139830[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1946, undefined, t139830, uint32_t(3)); }); ({ const Value t139832[] = {X_63800, z_63801, base10_63802, k_63803, sd_63804}; call(t139831, undefined, t139832, uint32_t(5)); }); });
}
Value on13_63807 = ({ const Value t139833[] = {({ const Value t139834[] = {sd_63804, Value((1435.0 + (less(z_63801, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_63800) / (900.0 + (num(z_63801) * 0.4))))}; call(G.noise_225, undefined, t139834, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_223, undefined, t139833, uint32_t(3)); }); double w_63808 = (less(z_63801, Value(120.0), 0) ? 26.0 : ((num(z_63801) * 0.16) + 22.0)); double h4_63809 = (less(z_63801, Value(120.0), 0) ? 3.0 : (less(z_63801, Value(200.0), 0) ? 8.0 : (less(z_63801, Value(300.0), 0) ? 19.0 : (less(z_63801, Value(600.0), 0) ? 36.0 : (less(z_63801, Value(1200.0), 0) ? 62.0 : (less(z_63801, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t139837 = add(base10_63802, Value((off3_63805 * 0.004))); add(t139837, Value((({ double t139836 = ((h4_63809 * 0.1) + (h4_63809 * num(({ const Value t139835[] = {sd_63804, Value((1770.0 + (num(k_63803) * 3.0))), X_63800, Value(w_63808)}; call(G.cone3_1945, undefined, t139835, uint32_t(4)); })))); (t139836 * (0.12 + (0.88 * num(on13_63807)))); }) * (0.6 + (0.5 * R3_63806))))); });
}
// over8 64202
Value w10283(const Call& c) { (void)c;     Value first3_63901 = c[0]; Value water5_63902 = c[1]; 
return Value(function(w10284, "", 9, {first3_63901, water5_63902}, 2));
}
// summer2 64724
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value e_64049 = c[0]; 
return ({ const bool t140194 = (less(get(e_64049, NM(333), SITE(95182)), Value(130.0), 1) && less(get(e_64049, NM(333), SITE(95183)), Value(270.0), 0)); !t140194 ? Value(t140194) : ({ const Value t140193[] = {e_64049}; call(G.dry_2000, undefined, t140193, uint32_t(1)); }); });
}
// skywheel 66100
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64493 = c[0]; Value i_64494 = c[1]; Value T4_64495 = c[2]; 
double R3_64496 = 70.0; double h4_64497 = 84.0; Value P14_64498 = ({ const Value t141121[] = {K_64493, T4_64495, made(SHAPE(807), {Value(Jmin(1.0, ((118.0 / num(get(T4_64495, NM(235), SITE(95692)))) / 160.0)))})}; call(G.kit3_2039, undefined, t141121, uint32_t(3)); }); Value c2_64499 = get(K_64493, NM(128), SITE(95693)); double w_64500 = (num(get(K_64493, NM(123), SITE(95694))) * 0.012); Value d_64501 = get(get(K_64493, NM(171), SITE(95695)), NM(203), SITE(95696));
(void)({ const Value t141122 = P14_64498; ({ const Value t141123[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64498, NM(235), SITE(95697))))))}; invoke(t141122, NM(246), SITE(95698), t141123, uint32_t(3)); }); });
Value sp_64502 = Value(array());
{ double e_64503 = 0.0;
for (; (e_64503 < 28.0); (e_64503 = (e_64503 + 1.0))) {
{
double a2_64504 = (({ double t141125 = (e_64503 / 28.0); (t141125 * G.TAU7_390); }) + w_64500);
(void)({ const Value t141126 = sp_64502; ({ const Value t141127[] = {listed({listed({Value(0.0), Value(h4_64497)}), listed({Value((std::cos(a2_64504) * R3_64496)), Value((h4_64497 + (std::sin(a2_64504) * R3_64496)))})})}; invoke(t141126, NM(2), SITE(95699), t141127, uint32_t(1)); }); });
}
} }
(void)({ const Value t141128 = P14_64498; ({ const Value t141129[] = {sp_64502, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t141128, NM(246), SITE(95700), t141129, uint32_t(3)); }); });
for (Walk t141130(listed({Value(R3_64496), Value((R3_64496 - 3.0))})); t141130.next();) { Value r_64505 = t141130.now();
{
(void)({ const Value t141131 = c2_64499; invoke(t141131, NM(159), SITE(95701), nullptr, uint32_t(0)); });
(void)({ const Value t141132 = c2_64499; ({ const Value t141133[] = {({ const Value t141134 = P14_64498; ({ const Value t141135[] = {Value(0.0)}; invoke(t141134, NM(83), SITE(95702), t141135, uint32_t(1)); }); }), ({ const Value t141136 = P14_64498; ({ const Value t141137[] = {Value(h4_64497)}; invoke(t141136, NM(241), SITE(95703), t141137, uint32_t(1)); }); }), Value((num(r_64505) * num(get(P14_64498, NM(235), SITE(95704))))), Value(0.0), Value(G.TAU7_390)}; invoke(t141132, NM(175), SITE(95705), t141133, uint32_t(5)); }); });
(void)({ const Value t141140 = ({ const Value t141138 = P14_64498; ({ const Value t141139[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t141138, NM(173), SITE(95706), t141139, uint32_t(1)); }); }); set(c2_64499, NM(158), t141140, SITE(95707)); t141140; });
(void)({ const double t141141 = (equal(r_64505, Value(R3_64496)) ? 1.8 : 1.0); set(c2_64499, NM(162), Value(t141141), SITE(95708)); t141141; });
(void)({ const Value t141142 = c2_64499; invoke(t141142, NM(163), SITE(95709), nullptr, uint32_t(0)); });
}
}
if (less(d_64501, Value(0.02), 1)) {
{ double e_64506 = 0.0;
for (; (e_64506 < 28.0); (e_64506 = (e_64506 + 1.0))) {
{
(void)({ const Value t141144 = c2_64499; invoke(t141144, NM(159), SITE(95710), nullptr, uint32_t(0)); });
(void)({ const Value t141145 = c2_64499; ({ const Value t141146[] = {({ const Value t141147 = P14_64498; ({ const Value t141148[] = {Value(0.0)}; invoke(t141147, NM(83), SITE(95711), t141148, uint32_t(1)); }); }), ({ const Value t141149 = P14_64498; ({ const Value t141150[] = {Value(h4_64497)}; invoke(t141149, NM(241), SITE(95712), t141150, uint32_t(1)); }); }), Value((R3_64496 * num(get(P14_64498, NM(235), SITE(95713))))), Value(({ double t141151 = (e_64506 / 28.0); (t141151 * G.TAU7_390); })), Value(({ double t141152 = ((e_64506 + 1.05) / 28.0); (t141152 * G.TAU7_390); }))}; invoke(t141145, NM(175), SITE(95714), t141146, uint32_t(5)); }); });
Value q2_64507 = ({ const Value t141153[] = {K_64493, Value((double(i32((e_64506 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_1973, undefined, t141153, uint32_t(3)); });
(void)({ const Value t141156 = ({ const Value t141154 = K_64493; ({ const Value t141155[] = {q2_64507, Value((0.3 * num(d_64501)))}; invoke(t141154, NM(233), SITE(95715), t141155, uint32_t(2)); }); }); set(c2_64499, NM(158), t141156, SITE(95716)); t141156; });
(void)({ const double t141157 = 6.0; set(c2_64499, NM(162), Value(t141157), SITE(95717)); t141157; });
(void)({ const Value t141158 = c2_64499; invoke(t141158, NM(163), SITE(95718), nullptr, uint32_t(0)); });
(void)({ const Value t141163 = ({ const Value t141159 = K_64493; ({ const Value t141160[] = {({ const Value t141161 = K_64493; ({ const Value t141162[] = {q2_64507, G.WHITE2_391, Value(0.25)}; invoke(t141161, NM(234), SITE(95719), t141162, uint32_t(3)); }); }), Value((0.9 * num(d_64501)))}; invoke(t141159, NM(233), SITE(95720), t141160, uint32_t(2)); }); }); set(c2_64499, NM(158), t141163, SITE(95721)); t141163; });
(void)({ const double t141164 = 2.0; set(c2_64499, NM(162), Value(t141164), SITE(95722)); t141164; });
(void)({ const Value t141165 = c2_64499; invoke(t141165, NM(163), SITE(95723), nullptr, uint32_t(0)); });
}
} }
}
{ double e_64508 = 0.0;
for (; (e_64508 < 28.0); (e_64508 = (e_64508 + 1.0))) {
{
double a2_64509 = (({ double t141167 = (e_64508 / 28.0); (t141167 * G.TAU7_390); }) + w_64500);
(void)({ const Value t141168 = P14_64498; ({ const Value t141169[] = {Value((std::cos(a2_64509) * (R3_64496 + 3.4))), Value((h4_64497 + (std::sin(a2_64509) * (R3_64496 + 3.4)))), Value(2.6), ({ const Value t141170 = K_64493; ({ const Value t141171[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_392, Value((0.5 * num(({ const Value t141172 = get(K_64493, NM(171), SITE(95724)); ({ const Value t141173[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141172, NM(101), SITE(95725), t141173, uint32_t(4)); }); }))))}; invoke(t141170, NM(234), SITE(95726), t141171, uint32_t(3)); }); })}; invoke(t141168, NM(231), SITE(95727), t141169, uint32_t(4)); }); });
}
} }
(void)({ const Value t141174 = P14_64498; ({ const Value t141175[] = {Value(0.0), Value(h4_64497), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t141174, NM(231), SITE(95728), t141175, uint32_t(4)); }); });
(void)({ const Value t141176 = P14_64498; ({ const Value t141177[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t141176, NM(82), SITE(95729), t141177, uint32_t(5)); }); });
(void)({ const Value t141178 = P14_64498; ({ const Value t141179[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_64494, NM(106), SITE(95730)), made(SHAPE(424), {Value(1.0), Value(0.85)})}; invoke(t141178, NM(254), SITE(95731), t141179, uint32_t(10)); }); });
return undefined;
}
// lowjets 67357
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65280 = c[0]; Value q2_65281 = c[1]; Value T4_65282 = c[2]; 
double w_65283 = 900.0; double t_65284 = Jmod(({ double t143321 = (num(get(K_65280, NM(123), SITE(97092))) * 150.0); (t143321 + (num(({ const Value t143319 = T4_65282; ({ const Value t143320[] = {Value(1.0)}; invoke(t143319, NM(126), SITE(97093), t143320, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_65285 = (less(({ const Value t143322 = T4_65282; ({ const Value t143323[] = {Value(2.0)}; invoke(t143322, NM(126), SITE(97094), t143323, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65286 = 0.0;
for (; (e_65286 < 2.0); (e_65286 = (e_65286 + 1.0))) {
{
Value X_65287 = ({ Value t143325 = get(q2_65281, NM(77), SITE(97095)); add(t143325, Value((d_65285 * ((t_65284 - w_65283) - (e_65286 * 46.0))))); }); double a2_65288 = std::fabs((num(X_65287) - num(get(q2_65281, NM(77), SITE(97096)))));
if ((a2_65288 > w_65283)) {
continue;
}
const Value t143334 = listOf(listed({({ const Value t143326 = K_65280; ({ const Value t143327[] = {X_65287, get(q2_65281, NM(108), SITE(97097))}; invoke(t143326, NM(296), SITE(97098), t143327, uint32_t(2)); }); }), ({ const Value t143328 = K_65280; ({ const Value t143329[] = {({ Value t143333 = ({ Value t143332 = add(({ const Value t143330 = get(K_65280, NM(78), SITE(97099)); ({ const Value t143331[] = {X_65287, get(q2_65281, NM(108), SITE(97100))}; invoke(t143330, NM(53), SITE(97101), t143331, uint32_t(2)); }); }), Value(46.0)); add(t143332, Value((6.0 * std::sin((num(X_65287) / 160.0))))); }); add(t143333, Value((e_65286 * 7.0))); }), get(q2_65281, NM(108), SITE(97102))}; invoke(t143328, NM(297), SITE(97103), t143329, uint32_t(2)); }); })})); Value x_65289 = element(t143334, 0.0); Value y_65290 = element(t143334, 1.0); Value P14_65291 = ({ Value t143336 = ({ Obj* t143335 = object(3); copyInto(t143335, T4_65282); t143335->put(NM(7), x_65289); t143335->put(NM(8), y_65290); Value{t143335}; }); f126(K_65280, t143336, made(SHAPE(183), {Value(d_65285)})); });
(void)({ const Value t143337 = get(K_65280, NM(128), SITE(97104)); const Value t143339 = get(t143337, NM(45), SITE(97105)); const double t143340 = (num(t143339) * (1.0 - num(({ const Value t143341[] = {Value(a2_65288), Value((w_65283 * 0.8)), Value(w_65283)}; call(G.ease_223, undefined, t143341, uint32_t(3)); })))); set(t143337, NM(45), Value(t143340), SITE(97106)); t143340; });
(void)({ const Value t143342 = P14_65291; ({ const Value t143343[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t143342, NM(245), SITE(97107), t143343, uint32_t(2)); }); });
(void)({ const Value t143344 = P14_65291; ({ const Value t143345[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t143344, NM(245), SITE(97108), t143345, uint32_t(2)); }); });
(void)({ const Value t143346 = P14_65291; ({ const Value t143347[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t143346, NM(245), SITE(97109), t143347, uint32_t(3)); }); });
if (less(get(get(K_65280, NM(171), SITE(97110)), NM(203), SITE(97111)), Value(0.2), 1)) {
{
(void)({ const Value t143348 = P14_65291; ({ const Value t143349[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t143348, NM(257), SITE(97112), t143349, uint32_t(5)); }); });
(void)({ const Value t143350 = P14_65291; ({ const Value t143351[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t143350, NM(257), SITE(97113), t143351, uint32_t(5)); }); });
}
}
(void)({ const Value t143352 = get(K_65280, NM(128), SITE(97114)); const Value t143354 = get(t143352, NM(45), SITE(97115)); const double t143355 = (num(t143354) / Jmax(0.001, (1.0 - num(({ const Value t143356[] = {Value(a2_65288), Value((w_65283 * 0.8)), Value(w_65283)}; call(G.ease_223, undefined, t143356, uint32_t(3)); }))))); set(t143352, NM(45), Value(t143355), SITE(97116)); t143355; });
}
} }
return undefined;
}
// movieset 67512
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_65384 = c[0]; Value q2_65385 = c[1]; Value T4_65386 = c[2]; 
Value P14_65387 = f126(K_65384, T4_65386, undefined);
(void)({ const Value t143544 = P14_65387; ({ const Value t143545[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t143544, NM(246), SITE(97228), t143545, uint32_t(3)); }); });
double u_65388 = ((-3.6) + (1.8 * std::sin((num(get(K_65384, NM(123), SITE(97229))) * 0.25))));
(void)({ const Value t143546 = P14_65387; ({ const Value t143547[] = {Value((u_65388 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t143546, NM(82), SITE(97230), t143547, uint32_t(5)); }); });
(void)({ const Value t143548 = P14_65387; ({ const Value t143549[] = {listed({listed({listed({Value(u_65388), Value(0.4)}), listed({Value(u_65388), Value(1.3)})})}), get(P14_65387, NM(239), SITE(97231)), Value(1.4)}; invoke(t143548, NM(246), SITE(97232), t143549, uint32_t(3)); }); });
(void)({ const Value t143550 = P14_65387; ({ const Value t143551[] = {Value((u_65388 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143550, NM(82), SITE(97233), t143551, uint32_t(5)); }); });
(void)({ const Value t143552 = P14_65387; ({ const Value t143553[] = {Value((u_65388 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t143552, NM(231), SITE(97234), t143553, uint32_t(4)); }); });
(void)({ const Value t143554 = P14_65387; ({ const Value t143555[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_65387, NM(239), SITE(97235)), Value(1.0)}; invoke(t143554, NM(246), SITE(97236), t143555, uint32_t(3)); }); });
(void)({ const Value t143556 = P14_65387; ({ const Value t143557[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143556, NM(245), SITE(97237), t143557, uint32_t(2)); }); });
(void)({ const Value t143558 = P14_65387; ({ const Value t143559[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t143558, NM(82), SITE(97238), t143559, uint32_t(5)); }); });
(void)({ const Value t143560[] = {K_65384, q2_65385, Value((u_65388 - 0.8)), made(SHAPE(1641), {TX(625), Value(1.0), Value(1.0)})}; call(G.one4_2065, undefined, t143560, uint32_t(4)); });
(void)({ const Value t143561[] = {K_65384, q2_65385, Value((-7.4)), made(SHAPE(1641), {TX(866), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143561, uint32_t(5)); });
(void)({ const Value t143562[] = {K_65384, q2_65385, Value(4.4), made(SHAPE(1665), {TX(61), Value((-1.0)), Value(2.0), TX(7807), TX(981)}), Value(2.0)}; call(G.one4_2065, undefined, t143562, uint32_t(5)); });
(void)({ const Value t143563[] = {K_65384, q2_65385, Value(1.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(3.0)}; call(G.one4_2065, undefined, t143563, uint32_t(5)); });
(void)({ const Value t143564 = K_65384; ({ const Value t143565[] = {TX(1942), add(get(q2_65385, NM(77), SITE(97239)), Value(8.6)), get(q2_65385, NM(108), SITE(97240)), made(SHAPE(1666), {Value((-1.0)), TX(1157), TX(1945), Value((num(get(K_65384, NM(123), SITE(97241))) * 2.0))})}; invoke(t143564, NM(946), SITE(97242), t143565, uint32_t(4)); }); });
return undefined;
}
// icecreamvan 67738
Value w10592(const Call& c) { Globals& G = *now_; (void)c;     Value K_65516 = c[0]; Value q2_65517 = c[1]; Value T4_65518 = c[2]; 
Value P14_65519 = f126(K_65516, T4_65518, undefined);
(void)({ const Value t143876 = T4_65518; ({ const Value t143877[] = {get(T4_65518, NM(7), SITE(97434)), get(T4_65518, NM(8), SITE(97435)), Value(2.8)}; invoke(t143876, NM(315), SITE(97436), t143877, uint32_t(3)); }); });
(void)({ const Value t143878 = P14_65519; ({ const Value t143879[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t143878, NM(245), SITE(97437), t143879, uint32_t(2)); }); });
(void)({ const Value t143880 = P14_65519; ({ const Value t143881[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143880, NM(82), SITE(97438), t143881, uint32_t(5)); }); });
(void)({ const Value t143882 = P14_65519; ({ const Value t143883[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t143882, NM(245), SITE(97439), t143883, uint32_t(2)); }); });
(void)({ const Value t143884 = P14_65519; ({ const Value t143885[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143884, NM(245), SITE(97440), t143885, uint32_t(2)); }); });
(void)({ const Value t143886 = P14_65519; ({ const Value t143887[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_65519, NM(239), SITE(97441)), Value(0.7)}; invoke(t143886, NM(246), SITE(97442), t143887, uint32_t(3)); }); });
(void)({ const Value t143888 = P14_65519; ({ const Value t143889[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143888, NM(257), SITE(97443), t143889, uint32_t(4)); }); });
(void)({ const Value t143890 = P14_65519; ({ const Value t143891[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143890, NM(257), SITE(97444), t143891, uint32_t(4)); }); });
(void)({ const Value t143892 = P14_65519; ({ const Value t143893[] = {({ const Value t143894 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t143895[] = {Value(function(w10593, "", 1, {}, 2))}; invoke(t143894, NM(16), SITE(97445), t143895, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t143892, NM(245), SITE(97446), t143893, uint32_t(2)); }); });
(void)({ const Value t143896 = P14_65519; ({ const Value t143897[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t143896, NM(231), SITE(97447), t143897, uint32_t(4)); }); });
for (Walk t143898(listed({Value((-1.8)), Value(1.8)})); t143898.next();) { Value a2_65522 = t143898.now();
(void)({ const Value t143899 = P14_65519; ({ const Value t143900[] = {a2_65522, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143899, NM(231), SITE(97448), t143900, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143901[] = {K_65516}; call(G.out5_2062, undefined, t143901, uint32_t(1)); }))) {
return undefined;
}
{ double e_65523 = 0.0;
for (; (e_65523 < 4.0); (e_65523 = (e_65523 + 1.0))) {
(void)({ const Value t143903[] = {K_65516, q2_65517, Value(({ double t143906 = ((-4.0) + (e_65523 * 0.75)); (t143906 + (0.3 * num(({ const Value t143904 = T4_65518; ({ const Value t143905[] = {Value((e_65523 + 4.0))}; invoke(t143904, NM(126), SITE(97449), t143905, uint32_t(1)); }); })))); })), made(SHAPE(1681), {Value(((e_65523 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t143907 = T4_65518; ({ const Value t143908[] = {Value((e_65523 + 9.0))}; invoke(t143907, NM(126), SITE(97450), t143908, uint32_t(1)); }); }))))), (truthy(e_65523) ? ({ 0.0; undefined; }) : TX(546)), ({ Value t143909 = listed({TX(955), TX(58), TX(60), TX(470)}); element(t143909, e_65523); })}), Value(e_65523)}; call(G.doer_2067, undefined, t143903, uint32_t(5)); });
} }
return undefined;
}
// shades 67795
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65543 = c[0]; Value q2_65544 = c[1]; Value T4_65545 = c[2]; 
if (!truthy(({ const Value t143963[] = {K_65543, q2_65544}; call(G.byWater_2060, undefined, t143963, uint32_t(2)); }))) {
return undefined;
}
Value P14_65546 = f126(K_65543, T4_65545, undefined);
if ((less(get(get(K_65543, NM(120), SITE(97482)), NM(103), SITE(97483)), Value(0.3), 1) || !truthy(({ const Value t143964[] = {K_65543}; call(G.day7_2064, undefined, t143964, uint32_t(1)); })))) {
return undefined;
}
{ double e_65547 = 0.0;
for (; (e_65547 < 3.0); (e_65547 = (e_65547 + 1.0))) {
{
(void)({ const Value t143966[] = {P14_65546, Value(((-5.0) + (e_65547 * 4.6))), Value(2.3), Value(1.4), ({ Value t143968 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t143968, Jmod(double(i32(num(({ double t143967 = e_65547; add(Value(t143967), get(q2_65544, NM(110), SITE(97484))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2072, undefined, t143966, uint32_t(5)); });
(void)({ const Value t143969[] = {K_65543, q2_65544, Value(((-5.6) + (e_65547 * 4.6))), made(SHAPE(1307), {TX(866), Value(1.0), TX(7822)}), Value(e_65547)}; call(G.one4_2065, undefined, t143969, uint32_t(5)); });
(void)({ const Value t143970 = P14_65546; ({ const Value t143971[] = {Value(((-4.2) + (e_65547 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t143970, NM(82), SITE(97485), t143971, uint32_t(5)); }); });
}
} }
(void)({ const Value t143972 = K_65543; ({ const Value t143973[] = {add(get(q2_65544, NM(77), SITE(97486)), Value(7.0)), get(q2_65544, NM(108), SITE(97487)), ({ const Value t143974[] = {K_65543, get(q2_65544, NM(110), SITE(97488)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.kids_401, undefined, t143974, uint32_t(3)); })}; invoke(t143972, NM(125), SITE(97489), t143973, uint32_t(3)); }); });
return undefined;
}
// ring 68454
Value w10682(const Call& c) { (void)c;     Value n3_65995 = c[0]; Value f3_65996 = c[1]; 
return ({ const Value t145019 = global(NM(154), SITE(98148)); ({ const Value t145020[] = {made(SHAPE(11), {add(n3_65995, Value(1.0))}), Value(function(w10683, "", 2, {f3_65996, n3_65995}, 2))}; invoke(t145019, NM(100), SITE(98149), t145020, uint32_t(2)); }); });
}
// function 69017
Value w10726(const Call& c) { (void)c;     Value v_66340 = c[0]; 
return Value((num(v_66340) * 0.7));
}
// species 69476
Value w10744(const Call& c) { (void)c;     Value r_66408 = c[0]; 
return (less(r_66408, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_66408, Value(0.84), 0) ? listed({TX(7717), Value(2.0), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.2)})));
}
// h4 69812
Value f10770(double n4_66542, Value s2_66537) { Globals& G = *now_; 
return ({ const Value t146352[] = {s2_66537, Value(n4_66542)}; call(G.hash_224, undefined, t146352, uint32_t(2)); });
}
// maizewomen 70501
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_67028 = c[0]; Value q2_67029 = c[1]; Value T4_67030 = c[2]; 
{ double j_67031 = 0.0;
for (; (j_67031 < 3.0); (j_67031 = (j_67031 + 1.0))) {
{
double X_67032 = ({ double t147164 = (num(get(q2_67029, NM(77), SITE(99304))) - 3.0); (t147164 + (j_67031 * 3.0)); });
(void)({ Value t147166 = get(q2_67029, NM(108), SITE(99305)); Value t147167 = ({ Value t147165 = get(q2_67029, NM(110), SITE(99306)); add(t147165, Value(j_67031)); }); f2610(K_67028, Value(X_67032), t147166, t147167, made(SHAPE(4), {TX(625), Value((truthy(double(i32(j_67031) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_67033 = ({ const Value t147168[] = {K_67028, Value(X_67032), get(q2_67029, NM(108), SITE(99307)), get(T4_67030, NM(239), SITE(99308)), Value((truthy(double(i32(j_67031) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2152, undefined, t147168, uint32_t(5)); }); double a2_67034 = (std::sin(({ double t147169 = (num(get(K_67028, NM(123), SITE(99309))) * 2.2); (t147169 + (j_67031 * 2.0)); })) * 0.5);
(void)({ const Value t147170 = P14_67033; ({ const Value t147171[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_67034 * 0.6)))})})}), ({ const Value t147172 = T4_67030; ({ const Value t147173[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t147172, NM(161), SITE(99310), t147173, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_67033, NM(235), SITE(99311))))))}; invoke(t147170, NM(246), SITE(99312), t147171, uint32_t(3)); }); });
(void)({ const Value t147174 = P14_67033; ({ const Value t147175[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_67034 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_67034 * 0.6)))})})}), ({ const Value t147176 = T4_67030; ({ const Value t147177[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t147176, NM(161), SITE(99313), t147177, uint32_t(1)); }); }), Value(2.0)}; invoke(t147174, NM(246), SITE(99314), t147175, uint32_t(3)); }); });
}
} }
(void)({ Value t147178 = add(get(q2_67029, NM(77), SITE(99315)), Value(8.0)); Value t147179 = get(q2_67029, NM(108), SITE(99316)); f2606(K_67028, TX(7965), t147178, t147179, Value(2.0), Value(1.0), Value(function(w10895, "", 1, {T4_67030}, 2)), undefined, undefined); });
(void)({ double t147180 = (num(get(q2_67029, NM(77), SITE(99317))) - 8.0); Value t147181 = get(q2_67029, NM(108), SITE(99318)); f2606(K_67028, TX(7965), Value(t147180), t147181, Value(1.9), Value(2.0), Value(function(w10896, "", 1, {T4_67030}, 2)), undefined, undefined); });
return undefined;
}
// lift6 72105
double f11040(Value X_67856, Value z_67857, Value K_67842, Value i_67843) { 
return (less(z_67857, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149827 = ({ const Value t149819 = K_67842; ({ const Value t149820[] = {({ const Value t149821 = get(K_67842, NM(119), SITE(101102)); ({ const Value t149822[] = {get(i_67843, NM(77), SITE(101103))}; invoke(t149821, NM(40), SITE(101104), t149822, uint32_t(1)); }); }), z_67857}; invoke(t149819, NM(297), SITE(101105), t149820, uint32_t(2)); }); }); (num(t149827) - num(({ const Value t149823 = K_67842; ({ const Value t149824[] = {({ const Value t149825 = get(K_67842, NM(78), SITE(101106)); ({ const Value t149826[] = {X_67856, z_67857}; invoke(t149825, NM(53), SITE(101107), t149826, uint32_t(2)); }); }), z_67857}; invoke(t149823, NM(297), SITE(101108), t149824, uint32_t(2)); }); }))); })));
}
// function 72132
Value w11053(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67871 = c.fn->held_()[0];  Value n3_67884 = c[0]; Value X_67885 = c[1]; Value z_67886 = c[2]; Value o_67887 = c[3]; 
return ({ const Value t149862[] = {K_67871, null, Value(function(w11054, "", 1, {X_67885, z_67886, n3_67884, o_67887}, 2))}; call(G.alive_1679, undefined, t149862, uint32_t(3)); });
}
// rice 72900
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value d_68215 = c[0]; Value t150821 = c[1]; if (t150821.undef()) t150821 = Value(0.0); Value shift_68216 = t150821; Value t150822 = c[2]; if (t150822.undef()) t150822 = Value(0.0); Value high4_68217 = t150822; 
Value a2_68218 = ({ Value t150823 = G.RICE_2244; element(t150823, element(f2700(Value(((num(d_68215) - 9.0) - num(shift_68216))), high4_68217), 0.0)); }); Value b_68219 = ({ Value t150824 = G.RICE_2244; element(t150824, element(f2700(Value((num(add(d_68215, Value(9.0))) - num(shift_68216))), high4_68217), 0.0)); }); Value m3_68220 = ({ const Value t150825 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150826[] = {Value(function(w11152, "", 1, {a2_68218, b_68219}, 2))}; invoke(t150825, NM(16), SITE(101707), t150826, uint32_t(1)); }); });
return listed({({ const Value t150827[] = {element(m3_68220, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_221, undefined, t150827, uint32_t(3)); }), ({ const Value t150828[] = {element(m3_68220, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_221, undefined, t150828, uint32_t(3)); }), ({ const Value t150829[] = {element(m3_68220, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_221, undefined, t150829, uint32_t(3)); })});
}
// pace2 78380
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value K_70962 = c[0]; Value T4_70963 = c[1]; Value v_70964 = c[2]; Value far7_70965 = c[3]; Value t158683 = c[4]; if (t158683.undef()) t158683 = Value(3.0); Value n3_70966 = t158683; 
double u_70967 = (({ double t158690 = ({ double t158689 = ({ double t158688 = ({ double t158687 = (num(get(K_70962, NM(123), SITE(106538))) * num(v_70964)); (t158687 + ({ double t158686 = (num(far7_70965) * 2.0); (t158686 * num(({ const Value t158684 = T4_70963; ({ const Value t158685[] = {n3_70966}; invoke(t158684, NM(126), SITE(106539), t158685, uint32_t(1)); }); }))); })); }); Jmod(t158688, (num(far7_70965) * 2.0)); }); (t158689 + (num(far7_70965) * 2.0)); }); Jmod(t158690, (num(far7_70965) * 2.0)); }) - num(far7_70965));
return listed({Value(u_70967), ({ const Value t158691[] = {Value(std::fabs(u_70967)), far7_70965, Value((num(far7_70965) * 0.85))}; call(G.ease_223, undefined, t158691, uint32_t(3)); })});
}
// sand2 78687
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value X_71263 = c[0]; Value z_71264 = c[1]; Value base10_71265 = c[2]; Value k_71266 = c[3]; Value sd_71267 = c[4]; 
Value n3_71268 = ({ const Value t159303[] = {sd_71267, k_71266, X_71263, z_71264}; call(G.roll2_2390, undefined, t159303, uint32_t(4)); }); double off3_71269 = Jmax(0.0, (num(z_71264) - 45.0)); Value low9_71270 = add(add(base10_71265, Value(((num(({ const Value t159304[] = {Value(off3_71269), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t159304, uint32_t(3)); })) * 1.2) * num(n3_71268)))), Value((off3_71269 * 0.003)));
if (less(z_71264, Value(420.0), 0)) {
return low9_71270;
}
double w_71271 = ((num(z_71264) * 0.2) + 260.0); double a2_71272 = (1.0 - std::fabs(num(({ const Value t159305[] = {sd_71267, add(k_71266, Value(100.0)), Value((num(X_71263) / w_71271))}; call(G.noise_225, undefined, t159305, uint32_t(3)); })))); double b_71273 = (1.0 - std::fabs(num(({ const Value t159306[] = {sd_71267, add(k_71266, Value(120.0)), Value((num(X_71263) / (w_71271 * 0.42)))}; call(G.noise_225, undefined, t159306, uint32_t(3)); })))); Value on13_71274 = ({ const Value t159307[] = {({ const Value t159308[] = {sd_71267, add(k_71266, Value(160.0)), Value((num(X_71263) / 5200.0))}; call(G.noise_225, undefined, t159308, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_223, undefined, t159307, uint32_t(3)); }); double tall2_71275 = (less(z_71264, Value(700.0), 0) ? 26.0 : (less(z_71264, Value(1300.0), 0) ? 70.0 : (less(z_71264, Value(2600.0), 0) ? 130.0 : (less(z_71264, Value(5000.0), 0) ? 200.0 : (less(z_71264, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_71270, Value(({ double t159309 = ((tall2_71275 * num(on13_71274)) * ((0.1 + (0.66 * Jpow(a2_71272, 2.2))) + (((0.26 * b_71273) * b_71273) * a2_71272))); (t159309 * (less(z_71264, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 80310
Value w11667(const Call& c) { (void)c;   const double x_71524 = num(c.fn->held_()[0]);  Value __71525 = c[0]; Value k_71526 = c[1]; 
return listed({listed({Value((x_71524 + 0.1)), Value((4.0 + (num(k_71526) * 0.5)))}), listed({Value((x_71524 + 2.1)), Value((4.0 + (num(k_71526) * 0.5)))})});
}
// royal 81345
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71769 = c[0]; 
Value m3_71770 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71772 = 0.0;
for (; (i_71772 < 10.0); (i_71772 = (i_71772 + 1.0))) {
{
Value a2_71773 = ({ Value t160339 = ({ const Value t160337[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71772 / 9.0))}; call(G.mix3_221, undefined, t160337, uint32_t(3)); }); add(t160339, Value((0.1 * (num(({ const Value t160338[] = {s2_71769, Value(i_71772)}; call(G.hash_224, undefined, t160338, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160340 = m3_71770; ({ const Value t160341[] = {({ const Value t160342[] = {Value(0.0), Value(0.84), a2_71773, Value((0.19 + (0.03 * num(({ const Value t160343[] = {s2_71769, Value(i_71772), Value(2.0)}; call(G.hash_224, undefined, t160343, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71773)))))), Value(0.03)}; call(G.frond_2253, undefined, t160342, uint32_t(6)); })}; invoke(t160340, NM(2), SITE(107514), t160341, uint32_t(1)); }); });
}
} }
Value g_71771 = ({ const Value t160344[] = {m3_71770}; call(G.many3_2248, undefined, t160344, uint32_t(1)); });
(void)({ const Value t160345 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71771, NM(209), t160345, SITE(107515)); t160345; });
(void)({ const double t160346 = 13.0; set(g_71771, NM(1419), Value(t160346), SITE(107516)); t160346; });
(void)({ const Value t160347 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71771, NM(337), t160347, SITE(107517)); t160347; });
return g_71771;
}
// coco 81480
Value w11750(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160483[] = {Value(8.0), ({ const Value t160484[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t160484, uint32_t(1)); })}; call(G.set6_2246, undefined, t160483, uint32_t(2)); });
}
// capelight 81972
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value K_71964 = c[0]; Value i_71965 = c[1]; Value T4_71966 = c[2]; 
const Value t160780 = T4_71966; needObject(t160780); Value r_71967 = get(t160780, NM(126), SITE(107721)); Value P14_71968 = ({ const Value t160781[] = {K_71964, i_71965, T4_71966}; call(G.begin_2476, undefined, t160781, uint32_t(3)); }); const Value t160782 = K_71964; needObject(t160782); Value c2_71969 = get(t160782, NM(128), SITE(107722)); Value L3_71970 = get(t160782, NM(171), SITE(107723)); Value time_71971 = get(t160782, NM(123), SITE(107724)); Value mat5_71972 = ({ const Value t160783[] = {K_71964}; call(G.near6_2235, undefined, t160783, uint32_t(1)); }); double H6_71973 = 34.0; double red_71975 = double(i32(num(get(i_71965, NM(106), SITE(107725)))) & i32(1.0)); Value dark5_71976 = ({ const Value t160784[] = {(truthy(red_71975) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_71972, undefined, t160784, uint32_t(1)); }); Value l_71977 = Value(array());
(void)({ const Value t160785 = P14_71968; ({ const Value t160786[] = {listed({listed({Value((-num(f11780(0.0, H6_71973)))), Value(0.0)}), listed({Value((-num(f11780(H6_71973, H6_71973)))), Value(H6_71973)}), listed({f11780(H6_71973, H6_71973), Value(H6_71973)}), listed({f11780(0.0, H6_71973), Value(0.0)})}), ({ const Value t160787[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_71972, undefined, t160787, uint32_t(1)); })}; invoke(t160785, NM(245), SITE(107726), t160786, uint32_t(2)); }); });
{ double e_71979 = 0.0;
for (; (e_71979 < 5.0); (e_71979 = (e_71979 + 1.0))) {
{
double y_71980 = ((e_71979 * H6_71973) / 5.0); Value q2_71981 = Value(array());
{ double v_71982 = 0.0;
for (; (v_71982 <= 8.0); (v_71982 = (v_71982 + 1.0))) {
{
double u_71983 = (((v_71982 / 8.0) * 2.0) - 1.0); double y12_71984 = (y_71980 + ((((std::asin(u_71983) / M_PI) + 0.5) * H6_71973) / 5.0));
(void)({ const Value t160790 = q2_71981; ({ const Value t160791[] = {listed({Value((num(f11780(y12_71984, H6_71973)) * u_71983)), Value(y12_71984)})}; invoke(t160790, NM(2), SITE(107727), t160791, uint32_t(1)); }); });
}
} }
{ double v_71985 = 8.0;
for (; (v_71985 >= 0.0); (v_71985 = (v_71985 - 1.0))) {
{
double u_71986 = (((v_71985 / 8.0) * 2.0) - 1.0); double y12_71987 = Jmin(H6_71973, ((y_71980 + ((((std::asin(u_71986) / M_PI) + 0.5) * H6_71973) / 5.0)) + (H6_71973 / 10.0)));
(void)({ const Value t160793 = q2_71981; ({ const Value t160794[] = {listed({Value((num(f11780(y12_71987, H6_71973)) * u_71986)), Value(y12_71987)})}; invoke(t160793, NM(2), SITE(107728), t160794, uint32_t(1)); }); });
}
} }
(void)({ const Value t160795 = l_71977; ({ const Value t160796[] = {q2_71981}; invoke(t160795, NM(2), SITE(107729), t160796, uint32_t(1)); }); });
}
} }
for (Walk t160797(l_71977); t160797.next();) { Value q2_71988 = t160797.now();
(void)({ const Value t160798 = P14_71968; ({ const Value t160799[] = {q2_71988, dark5_71976, Value(false)}; invoke(t160798, NM(245), SITE(107730), t160799, uint32_t(3)); }); });
}
(void)({ const Value t160800 = P14_71968; ({ const Value t160801[] = {listed({listed({listed({Value((-num(f11780(0.0, H6_71973)))), Value(0.0)}), listed({Value((-num(f11780(H6_71973, H6_71973)))), Value(H6_71973)})}), listed({listed({f11780(0.0, H6_71973), Value(0.0)}), listed({f11780(H6_71973, H6_71973), Value(H6_71973)})})})}; invoke(t160800, NM(246), SITE(107731), t160801, uint32_t(1)); }); });
(void)({ const Value t160802 = P14_71968; ({ const Value t160803[] = {Value((-3.0)), Value(H6_71973), Value(6.0), Value(0.5), dark5_71976}; invoke(t160802, NM(82), SITE(107732), t160803, uint32_t(5)); }); });
(void)({ const Value t160804 = P14_71968; ({ const Value t160805[] = {({ Arr* t160806 = array(2); t160806->push(listed({listed({Value((-3.0)), Value((H6_71973 + 1.4))}), listed({Value(3.0), Value((H6_71973 + 1.4))})})); spread(t160806, ({ const Value t160807 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t160808[] = {Value(function(w11781, "", 1, {Value(H6_71973)}, 2))}; invoke(t160807, NM(16), SITE(107733), t160808, uint32_t(1)); }); })); Value{t160806}; })}; invoke(t160804, NM(246), SITE(107734), t160805, uint32_t(1)); }); });
(void)({ const Value t160809 = P14_71968; ({ const Value t160810[] = {Value((-1.5)), Value((H6_71973 + 0.5)), Value(3.0), Value(2.8), ({ const Value t160811 = K_71964; ({ const Value t160812[] = {({ const Value t160813 = K_71964; ({ const Value t160814[] = {({ const Value t160815 = L3_71970; ({ const Value t160816[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t160815, NM(267), SITE(107735), t160816, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_71970, NM(203), SITE(107736)))))}; invoke(t160813, NM(234), SITE(107737), t160814, uint32_t(3)); }); })}; invoke(t160811, NM(233), SITE(107738), t160812, uint32_t(1)); }); })}; invoke(t160809, NM(82), SITE(107739), t160810, uint32_t(5)); }); });
(void)({ const Value t160817 = P14_71968; ({ const Value t160818[] = {listed({listed({Value((-2.0)), Value((H6_71973 + 3.2))}), listed({Value(0.0), Value((H6_71973 + 5.2))}), listed({Value(2.0), Value((H6_71973 + 3.2))})}), dark5_71976}; invoke(t160817, NM(245), SITE(107740), t160818, uint32_t(2)); }); });
(void)({ const Value t160819 = P14_71968; ({ const Value t160820[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t160821[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_71972, undefined, t160821, uint32_t(1)); })}; invoke(t160819, NM(82), SITE(107741), t160820, uint32_t(5)); }); });
(void)({ const Value t160822 = P14_71968; ({ const Value t160823[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t160824[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_71972, undefined, t160824, uint32_t(1)); })}; invoke(t160822, NM(245), SITE(107742), t160823, uint32_t(2)); }); });
(void)({ const Value t160825 = P14_71968; ({ const Value t160826[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160827[] = {K_71964, ({ const Value t160828[] = {Value(1.0)}; call(r_71967, undefined, t160828, uint32_t(1)); })}; call(G.pane3_2237, undefined, t160827, uint32_t(2)); })}; invoke(t160825, NM(82), SITE(107743), t160826, uint32_t(5)); }); });
(void)({ const Value t160829 = P14_71968; ({ const Value t160830[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160831[] = {K_71964, ({ const Value t160832[] = {Value(2.0)}; call(r_71967, undefined, t160832, uint32_t(1)); })}; call(G.pane3_2237, undefined, t160831, uint32_t(2)); })}; invoke(t160829, NM(82), SITE(107744), t160830, uint32_t(5)); }); });
(void)({ const Value t160833 = P14_71968; ({ const Value t160834[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t160835[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_71972, undefined, t160835, uint32_t(1)); })}; invoke(t160833, NM(82), SITE(107745), t160834, uint32_t(5)); }); });
for (Walk t160836(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t160836.next();) { const Value t160837 = listOf(t160836.now()); Value x_71990 = element(t160837, 0.0); Value h4_71991 = element(t160837, 1.0);
(void)({ double t160839 = double(i32(num(add(get(i_71965, NM(106), SITE(107746)), x_71990))) | i32(0.0)); f2910(K_71964, P14_71968, x_71990, h4_71991, Value(t160839), ({ const Value t160838[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71972, undefined, t160838, uint32_t(1)); }), undefined); });
}
if (less(get(L3_71970, NM(203), SITE(107747)), Value(0.05), 1)) {
{
Value t_71992 = ({ double t160840 = (num(time_71971) * 0.52); add(Value(t160840), get(i_71965, NM(106), SITE(107748))); }); Value a2_71993 = get(L3_71970, NM(203), SITE(107749));
for (Walk t160841(listed({Value(0.0), Value(M_PI)})); t160841.next();) { Value d_71994 = t160841.now();
{
double u_71995 = std::cos(num(add(t_71992, d_71994))); double v_71996 = std::sin(num(add(t_71992, d_71994))); Value x_71997 = ({ const Value t160842 = P14_71968; ({ const Value t160843[] = {Value(0.0)}; invoke(t160842, NM(83), SITE(107750), t160843, uint32_t(1)); }); }); Value y_71998 = ({ const Value t160844 = P14_71968; ({ const Value t160845[] = {Value((H6_71973 + 1.9))}; invoke(t160844, NM(241), SITE(107751), t160845, uint32_t(1)); }); }); double L22_71999 = (260.0 * std::fabs(u_71995));
if (((v_71996 < (-0.05)) && (std::fabs(u_71995) < 0.4))) {
continue;
}
Value g_72000 = ({ const Value t160846 = c2_71969; ({ const Value t160847[] = {x_71997, y_71998, add(x_71997, Value((Jsign(u_71995) * L22_71999))), y_71998}; invoke(t160846, NM(265), SITE(107752), t160847, uint32_t(4)); }); });
(void)({ const Value t160848 = g_72000; ({ const Value t160849[] = {Value(0.0), ({ const Value t160850 = K_71964; ({ const Value t160851[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_71993)))}; invoke(t160850, NM(233), SITE(107753), t160851, uint32_t(2)); }); })}; invoke(t160848, NM(43), SITE(107754), t160849, uint32_t(2)); }); });
(void)({ const Value t160852 = g_72000; ({ const Value t160853[] = {Value(1.0), ({ const Value t160854 = K_71964; ({ const Value t160855[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t160854, NM(233), SITE(107755), t160855, uint32_t(2)); }); })}; invoke(t160852, NM(43), SITE(107756), t160853, uint32_t(2)); }); });
(void)({ const Value t160856 = g_72000; set(c2_71969, NM(25), t160856, SITE(107757)); t160856; });
(void)({ const Value t160857 = c2_71969; invoke(t160857, NM(159), SITE(107758), nullptr, uint32_t(0)); });
(void)({ const Value t160858 = c2_71969; ({ const Value t160859[] = {x_71997, y_71998}; invoke(t160858, NM(166), SITE(107759), t160859, uint32_t(2)); }); });
(void)({ const Value t160860 = c2_71969; ({ const Value t160861[] = {add(x_71997, Value((Jsign(u_71995) * L22_71999))), Value(((num(y_71998) - 5.0) - (12.0 * std::fabs(u_71995))))}; invoke(t160860, NM(165), SITE(107760), t160861, uint32_t(2)); }); });
(void)({ const Value t160862 = c2_71969; ({ const Value t160863[] = {add(x_71997, Value((Jsign(u_71995) * L22_71999))), add(add(y_71998, Value(5.0)), Value((12.0 * std::fabs(u_71995))))}; invoke(t160862, NM(165), SITE(107761), t160863, uint32_t(2)); }); });
(void)({ const Value t160864 = c2_71969; invoke(t160864, NM(164), SITE(107762), nullptr, uint32_t(0)); });
(void)({ const Value t160865 = c2_71969; invoke(t160865, NM(161), SITE(107763), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160866[] = {K_71964, ({ const Value t160867 = P14_71968; ({ const Value t160868[] = {Value(0.0)}; invoke(t160867, NM(83), SITE(107764), t160868, uint32_t(1)); }); }), ({ const Value t160869 = P14_71968; ({ const Value t160870[] = {Value((H6_71973 + 1.9))}; invoke(t160869, NM(241), SITE(107765), t160870, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_71992))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_71992, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_71993)))}; call(G.glow2_2239, undefined, t160866, uint32_t(6)); });
}
}
return undefined;
}
// wave 82057
double f11784(double q2_72044, Value time_72026) { 
return (0.35 * std::sin(((q2_72044 * 0.5) + (num(time_72026) * 5.0))));
}
// pinkbird 82979
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_72701 = c[0]; Value q2_72702 = c[1]; Value T4_72703 = c[2]; 
Value P14_72704 = ({ const Value t163144[] = {K_72701, T4_72703}; call(G.small6_2477, undefined, t163144, uint32_t(2)); });
for (Walk t163145(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163145.next();) { const Value t163146 = listOf(t163145.now()); Value a2_72705 = element(t163146, 0.0); Value d_72706 = element(t163146, 1.0);
{
(void)({ const Value t163147 = P14_72704; ({ const Value t163148[] = {listed({listed({listed({a2_72705, Value(0.0)}), listed({a2_72705, Value(0.55)})}), listed({listed({add(a2_72705, Value((0.08 * num(d_72706)))), Value(0.0)}), listed({add(a2_72705, Value((0.08 * num(d_72706)))), Value(0.55)})})}), get(T4_72703, NM(239), SITE(109152)), Value(0.9)}; invoke(t163147, NM(246), SITE(109153), t163148, uint32_t(3)); }); });
(void)({ const Value t163149 = P14_72704; ({ const Value t163150[] = {listed({listed({Value((num(a2_72705) - (0.36 * num(d_72706)))), Value(0.72)}), listed({Value((num(a2_72705) - (0.1 * num(d_72706)))), Value(0.45), add(a2_72705, Value((0.2 * num(d_72706)))), Value(0.58)}), listed({add(a2_72705, Value((0.32 * num(d_72706)))), Value(0.8), add(a2_72705, Value((0.16 * num(d_72706)))), Value(0.98)}), listed({add(a2_72705, Value((0.06 * num(d_72706)))), Value(1.14), add(a2_72705, Value((0.24 * num(d_72706)))), Value(1.16)}), listed({add(a2_72705, Value((0.4 * num(d_72706)))), Value(1.12), add(a2_72705, Value((0.36 * num(d_72706)))), Value(0.98)}), listed({add(a2_72705, Value((0.3 * num(d_72706)))), Value(1.28), add(a2_72705, Value((0.12 * num(d_72706)))), Value(1.24)}), listed({Value((num(a2_72705) - (0.04 * num(d_72706)))), Value(1.12), add(a2_72705, Value((0.1 * num(d_72706)))), Value(0.9)}), listed({a2_72705, Value(0.84), Value((num(a2_72705) - (0.36 * num(d_72706)))), Value(0.72)})}), ({ const Value t163151 = T4_72703; ({ const Value t163152[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163151, NM(161), SITE(109154), t163152, uint32_t(1)); }); })}; invoke(t163149, NM(481), SITE(109155), t163150, uint32_t(2)); }); });
}
}
return undefined;
}
// turtlelog 83121
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value K_72799 = c[0]; Value q2_72800 = c[1]; Value T4_72801 = c[2]; 
Value lev_72802 = ({ const Value t163474[] = {K_72799, get(q2_72800, NM(77), SITE(109369))}; call(G.lev__2516, undefined, t163474, uint32_t(2)); }); Value P14_72803 = ({ const Value t163475[] = {K_72799, get(T4_72801, NM(7), SITE(109370)), ({ const Value t163476 = K_72799; ({ const Value t163477[] = {lev_72802, get(q2_72800, NM(108), SITE(109371))}; invoke(t163476, NM(297), SITE(109372), t163477, uint32_t(2)); }); }), get(T4_72801, NM(235), SITE(109373)), get(T4_72801, NM(239), SITE(109374))}; call(G.pen5_2238, undefined, t163475, uint32_t(5)); });
(void)({ const Value t163478 = P14_72803; ({ const Value t163479[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163480 = T4_72801; ({ const Value t163481[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163480, NM(161), SITE(109375), t163481, uint32_t(1)); }); })}; invoke(t163478, NM(245), SITE(109376), t163479, uint32_t(2)); }); });
double n3_72804 = (3.0 + double(i32((num(({ const Value t163482 = T4_72801; ({ const Value t163483[] = {Value(1.0)}; invoke(t163482, NM(126), SITE(109377), t163483, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72805 = 0.0;
for (; (j_72805 < n3_72804); (j_72805 = (j_72805 + 1.0))) {
(void)({ const Value t163485 = K_72799; ({ const Value t163486[] = {TX(1020), Value(({ double t163487 = (num(get(q2_72800, NM(77), SITE(109378))) - 1.8); (t163487 + (j_72805 * 0.85)); })), get(q2_72800, NM(108), SITE(109379)), made(SHAPE(1819), {({ const Value t163488 = P14_72803; ({ const Value t163489[] = {Value((0.24 + (j_72805 * 0.05)))}; invoke(t163488, NM(241), SITE(109380), t163489, uint32_t(1)); }); }), Value(1.0), TX(8311), Value(1.3)})}; invoke(t163485, NM(946), SITE(109381), t163486, uint32_t(4)); }); });
} }
return undefined;
}
// gantries 84428
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K_73251 = c[0]; Value i_73252 = c[1]; Value T4_73253 = c[2]; 
Value P14_73254 = ({ const Value t164596[] = {K_73251, i_73252, T4_73253}; call(G.float_2478, undefined, t164596, uint32_t(3)); }); const Value t164597 = T4_73253; needObject(t164597); Value r_73255 = get(t164597, NM(126), SITE(110070)); Value mat5_73256 = get(t164597, NM(240), SITE(110071)); Value m3_73257 = get(t164597, NM(235), SITE(110072)); Value steel_73258 = ({ const Value t164598[] = {({ Value t164599 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t164599, Jmod(num(get(i_73252, NM(106), SITE(110073))), 3.0)); })}; call(mat5_73256, undefined, t164598, uint32_t(1)); });
(void)({ const Value t164600 = P14_73254; ({ const Value t164601[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t164602[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_73256, undefined, t164602, uint32_t(1)); })}; invoke(t164600, NM(82), SITE(110074), t164601, uint32_t(5)); }); });
{ double e_73260 = 0.0;
for (; (e_73260 < 46.0); (e_73260 = (e_73260 + 1.0))) {
{
double h4_73261 = (1.0 + double(i32((num(({ const Value t164604[] = {Value(e_73260)}; call(r_73255, undefined, t164604, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73262 = 0.0;
for (; (y_73262 < h4_73261); (y_73262 = (y_73262 + 1.0))) {
(void)({ const Value t164606 = P14_73254; ({ const Value t164607[] = {Value(((-186.0) + (e_73260 * 8.0))), Value((3.5 + (y_73262 * 2.7))), Value(7.4), Value(2.6), ({ const Value t164608[] = {({ Value t164611 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t164611, Jmod(num(({ double t164610 = ({ double t164609 = (e_73260 * 3.0); (t164609 + y_73262); }); add(Value(t164610), get(i_73252, NM(106), SITE(110075))); })), 5.0)); })}; call(mat5_73256, undefined, t164608, uint32_t(1)); }), Value(less(m3_73257, Value(1.2), 1))}; invoke(t164606, NM(82), SITE(110076), t164607, uint32_t(6)); }); });
} }
}
} }
Value S37_73259 = ({ const Value t164612[] = {K_73251, ({ const Value t164613 = K_73251; ({ const Value t164614[] = {Value((num(get(i_73252, NM(77), SITE(110077))) - 20.0)), Value((num(get(i_73252, NM(108), SITE(110078))) - 30.0))}; invoke(t164613, NM(296), SITE(110079), t164614, uint32_t(2)); }); }), ({ const Value t164615 = K_73251; ({ const Value t164616[] = {Value(0.0), Value((num(get(i_73252, NM(108), SITE(110080))) - 30.0))}; invoke(t164615, NM(297), SITE(110081), t164616, uint32_t(2)); }); }), Value(({ Value t164618 = get(K_73251, NM(181), SITE(110082)); (num(t164618) / num(({ double t164617 = (num(get(i_73252, NM(108), SITE(110083))) - 30.0); add(Value(t164617), get(K_73251, NM(285), SITE(110084))); }))); })), get(P14_73254, NM(239), SITE(110085))}; call(G.pen5_2238, undefined, t164612, uint32_t(5)); });
(void)({ const Value t164619 = S37_73259; ({ const Value t164620[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t164621[] = {({ const Value t164623 = ({ Value t164622 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t164622, double(i32(Jmod(num(get(i_73252, NM(106), SITE(110086))), 3.0)) ^ i32(1.0))); }); truthy(t164623) ? t164623 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_73256, undefined, t164621, uint32_t(1)); })}; invoke(t164619, NM(481), SITE(110087), t164620, uint32_t(2)); }); });
(void)({ const Value t164624 = S37_73259; ({ const Value t164625[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t164626[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_73256, undefined, t164626, uint32_t(1)); })}; invoke(t164624, NM(82), SITE(110088), t164625, uint32_t(5)); }); });
(void)({ const Value t164627[] = {K_73251, S37_73259, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_73252, NM(106), SITE(110089)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2549, undefined, t164627, uint32_t(12)); });
(void)({ const Value t164628 = S37_73259; ({ const Value t164629[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t164630[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_73256, undefined, t164630, uint32_t(1)); })}; invoke(t164628, NM(82), SITE(110090), t164629, uint32_t(5)); }); });
{ double e_73263 = 0.0;
for (; (e_73263 < 14.0); (e_73263 = (e_73263 + 1.0))) {
{
double h4_73264 = (2.0 + double(i32((num(({ const Value t164632[] = {Value((60.0 + e_73263))}; call(r_73255, undefined, t164632, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73265 = 0.0;
for (; (y_73265 < h4_73264); (y_73265 = (y_73265 + 1.0))) {
(void)({ const Value t164634 = S37_73259; ({ const Value t164635[] = {Value(((-80.0) + (e_73263 * 13.0))), Value((12.0 + (y_73265 * 2.7))), Value(12.4), Value(2.6), ({ const Value t164636[] = {({ Value t164639 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t164639, Jmod(num(({ double t164638 = ({ double t164637 = (e_73263 * 2.0); (t164637 + (y_73265 * 3.0)); }); add(Value(t164638), get(i_73252, NM(106), SITE(110091))); })), 5.0)); })}; call(mat5_73256, undefined, t164636, uint32_t(1)); }), Value(less(m3_73257, Value(1.2), 1))}; invoke(t164634, NM(82), SITE(110092), t164635, uint32_t(6)); }); });
} }
}
} }
for (Walk t164640(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t164640.next();) { Value a2_73266 = t164640.now();
{
bool up6_73267 = less(({ const Value t164641[] = {add(a2_73266, Value(200.0))}; call(r_73255, undefined, t164641, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t164642 = P14_73254; ({ const Value t164643[] = {listed({listed({listed({Value((num(a2_73266) - 8.0)), Value(3.0)}), listed({Value((num(a2_73266) - 8.0)), Value(40.0)})}), listed({listed({add(a2_73266, Value(14.0)), Value(3.0)}), listed({add(a2_73266, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_73266) - 8.0)), Value(22.0)}), listed({add(a2_73266, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_73266) - 8.0)), Value(40.0)}), listed({add(a2_73266, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_73266, Value(14.0)), Value(40.0)}), listed({add(a2_73266, Value(14.0)), Value(62.0)})})}), steel_73258, Value(Jmax(1.4, (1.7 * num(m3_73257))))}; invoke(t164642, NM(246), SITE(110093), t164643, uint32_t(3)); }); });
(void)({ const Value t164644 = P14_73254; ({ const Value t164645[] = {(up6_73267 ? listed({listed({listed({Value((num(a2_73266) - 22.0)), Value(40.0)}), listed({add(a2_73266, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_73266, Value(14.0)), Value(40.0)}), listed({add(a2_73266, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_73266, Value(14.0)), Value(62.0)}), listed({add(a2_73266, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_73266) - 22.0)), Value(40.0)}), listed({add(a2_73266, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_73266, Value(14.0)), Value(62.0)}), listed({add(a2_73266, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_73266, Value(14.0)), Value(62.0)}), listed({Value((num(a2_73266) - 20.0)), Value(40.0)})})})), steel_73258, Value(Jmax(1.3, (1.5 * num(m3_73257))))}; invoke(t164644, NM(246), SITE(110094), t164645, uint32_t(3)); }); });
if (less(get(get(K_73251, NM(171), SITE(110095)), NM(203), SITE(110096)), Value(0.01), 1)) {
(void)({ const Value t164646[] = {K_73251, P14_73254, listed({listed({add(a2_73266, Value(14.0)), Value(62.0)}), listed({add(a2_73266, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2289, undefined, t164646, uint32_t(4)); });
}
}
}
(void)({ const Value t164647[] = {K_73251, P14_73254, ({ const Value t164648 = global(NM(154), SITE(110097)); ({ const Value t164649[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11961, "", 2, {}, 2))}; invoke(t164648, NM(100), SITE(110098), t164649, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t164647, uint32_t(6)); });
return undefined;
}
// function 84854
Value w11995(const Call& c) { (void)c;     Value x_73521 = c[0]; 
return listed({x_73521, Value(3.2)});
}
// function 85061
Value w12023(const Call& c) { (void)c;   const double x02_73677 = num(c.fn->held_()[0]);  Value __73699 = c[0]; Value e_73700 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73677 / 45.0))), e_73700)) * 45.0));
}
// function 86376
Value w12155(const Call& c) { (void)c;     Value e_74435 = c[0]; 
return Value(less(get(get(e_74435, NM(120), SITE(112040)), NM(103), SITE(112041)), Value(0.3), 0));
}
// drum 87794
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74791 = c[0]; Value w_74792 = c[1]; Value h4_74793 = c[2]; Value sd_74794 = c[3]; 
Value st4_74796 = ({ Value t168763 = G.METAL2_2688; element(t168763, Jmod(num(sd_74794), 3.0)); });
(void)({ const Value t168764 = B12_74791; ({ const Value t168765[] = {listed({listed({Value(((-num(w_74792)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74792)) / 2.0)), Value((num(h4_74793) - 6.0))}), listed({Value(((-num(w_74792)) * 0.4)), h4_74793, Value(0.0), h4_74793}), listed({Value((num(w_74792) * 0.4)), h4_74793, Value((num(w_74792) / 2.0)), Value((num(h4_74793) - 6.0))}), listed({Value((num(w_74792) / 2.0)), Value(0.0)})}), st4_74796}; invoke(t168764, NM(245), SITE(112445), t168765, uint32_t(2)); }); });
(void)({ const Value t168766 = B12_74791; ({ const Value t168767[] = {Value((((-num(w_74792)) / 2.0) + 0.8)), Value(((num(w_74792) / 2.0) - 0.8)), Value(6.0), Value((num(h4_74793) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_74794, Value(0.66), (less(f12272(4.0, sd_74794), Value(0.3), 0) ? G.TEAL_2683 : G.WARM18_2680)}; invoke(t168766, NM(1605), SITE(112446), t168767, uint32_t(11)); }); });
(void)({ const Value t168768 = B12_74791; ({ const Value t168769[] = {Value(((-num(w_74792)) / 2.0)), Value(0.0), w_74792, Value((num(h4_74793) - 3.0)), Value(0.42)}; invoke(t168768, NM(15), SITE(112447), t168769, uint32_t(5)); }); });
{ double y_74798 = (18.0 + (14.0 * num(f12272(1.0, sd_74794))));
for (; ({ double t168772 = y_74798; (t168772 < (num(h4_74793) - 10.0)); }); (void)(y_74798 = ({ double t168770 = y_74798; (t168770 + (22.0 + (22.0 * num(f12272(double(i32(y_74798) | i32(0.0)), sd_74794))))); }))) {
{
double W8_74799 = (num(w_74792) * (1.24 + (0.3 * num(f12272(double(i32((y_74798 + 3.0)) | i32(0.0)), sd_74794)))));
(void)({ const Value t168773 = B12_74791; ({ const Value t168774[] = {listed({listed({Value(((-W8_74799) / 2.0)), Value(y_74798)}), listed({Value(((-W8_74799) * 0.4)), Value((y_74798 + 3.2))}), listed({Value((W8_74799 * 0.4)), Value((y_74798 + 3.2))}), listed({Value((W8_74799 / 2.0)), Value(y_74798)}), listed({Value((W8_74799 * 0.44)), Value((y_74798 - 1.6))}), listed({Value(((-W8_74799) * 0.44)), Value((y_74798 - 1.6))})}), element(G.STONE3_2687, 2.0)}; invoke(t168773, NM(245), SITE(112448), t168774, uint32_t(2)); }); });
(void)({ const Value t168775 = B12_74791; ({ const Value t168776[] = {Value(((-W8_74799) * 0.42)), Value((y_74798 + 0.7)), Value((W8_74799 * 0.84)), Value(1.3), ({ const Value t168777 = B12_74791; ({ const Value t168778[] = {G.WARM18_2680, Value(0.95), Value(0.3)}; invoke(t168777, NM(101), SITE(112449), t168778, uint32_t(3)); }); }), Value(0.0)}; invoke(t168775, NM(82), SITE(112450), t168776, uint32_t(6)); }); });
if (less(f12272(double(i32(y_74798) | i32(0.0)), sd_74794), Value(0.6), 0)) {
(void)({ const Value t168779 = B12_74791; ({ const Value t168780[] = {Value(((-W8_74799) * 0.4)), Value((y_74798 + 3.1)), Value((W8_74799 * 0.8)), Value(1.7), add(sd_74794, Value(double(i32(y_74798) | i32(0.0))))}; invoke(t168779, NM(71), SITE(112451), t168780, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168781 = B12_74791; ({ const Value t168782[] = {listed({listed({Value(0.0), h4_74793}), listed({Value(0.0), add(h4_74793, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t168781, NM(48), SITE(112452), t168782, uint32_t(3)); }); });
return undefined;
}
// market 88266
Value w12324(const Call& c) { (void)c;     Value r_75138 = c[0]; 
return Value((8.6 + (5.0 * num(r_75138))));
}
// function 88357
Value w12338(const Call& c) { (void)c;     Value p_75182 = c[0]; Value i_75183 = c[1]; 
return (equal(i_75183, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_75182);
}
// function 88754
Value w12387(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_75378 = c.fn->held_()[0]; const double k_75382 = num(c.fn->held_()[1]); const Value seed2_75379 = c.fn->held_()[2]; const double b_75381 = num(c.fn->held_()[3]);  Value e_75383 = c[0]; Value j_75384 = c[1]; 
return ({ const Value t170146 = ({ const Value t170142 = get(sq_75378, NM(440), SITE(113145)); ({ const Value t170143[] = {Value(function(w12388, "", 1, {e_75383}, 2))}; invoke(t170142, NM(55), SITE(113146), t170143, uint32_t(1)); }); }); !truthy(t170146) ? t170146 : Value((k_75382 == ({ double t170145 = ((num(j_75384) * 20.0) + 5.0); (t170145 + (2.0 * std::floor((5.0 * num(({ const Value t170144[] = {seed2_75379, add(Value(7460.0), j_75384), Value(b_75381)}; call(G.hash_224, undefined, t170144, uint32_t(3)); })))))); }))); });
}
// css 91660
Value w12512(const Call& c) { (void)c;     Value q2_75777 = c[0]; Value t170901 = c[1]; if (t170901.undef()) t170901 = Value(1.0); Value a2_75778 = t170901; 
return glue({TX(85), Value(double(i32(num(element(q2_75777, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75777, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75777, 2.0))) | i32(0.0))), TX(1), a2_75778, TX(21)});
}
// measures 92084
Value w12551(const Call& c) { (void)c;     Value B12_76020 = c[0]; 
return made(SHAPE(1882), {({ const Value t171619[] = {Value(900.0), Value(900.0), Value(190.0), TX(1410), TX(2417), TX(90)}; call(B12_76020, undefined, t171619, uint32_t(6)); }), ({ const Value t171620[] = {Value(80.0), Value(16.0), Value(12.0), TX(1761), TX(1426), TX(2417)}; call(B12_76020, undefined, t171620, uint32_t(6)); }), ({ const Value t171621[] = {Value(184.0), Value(60.0), Value(62.0), TX(1761), TX(1410), TX(2417)}; call(B12_76020, undefined, t171621, uint32_t(6)); }), ({ const Value t171622[] = {Value(120.0), Value(10.0), Value(30.0), TX(8530), TX(2531)}; call(B12_76020, undefined, t171622, uint32_t(5)); }), ({ const Value t171623[] = {Value(96.0), Value(20.0), Value(26.0), TX(2417), TX(2531), TX(1608)}; call(B12_76020, undefined, t171623, uint32_t(6)); }), ({ const Value t171624[] = {Value(170.0), Value(50.0), Value(18.0), TX(2531), TX(1761), TX(1426)}; call(B12_76020, undefined, t171624, uint32_t(6)); }), ({ const Value t171625[] = {Value(200.0), Value(60.0), Value(90.0), TX(1355)}; call(B12_76020, undefined, t171625, uint32_t(4)); }), ({ const Value t171626[] = {Value(8.0), Value(2.0), Value(2.0), TX(912), TX(2417)}; call(B12_76020, undefined, t171626, uint32_t(5)); }), ({ const Value t171627[] = {Value(15.0), Value(1.0), Value(2.6), TX(912), TX(1426)}; call(B12_76020, undefined, t171627, uint32_t(5)); }), ({ const Value t171628[] = {Value(16.0), Value(2.0), Value(2.2), TX(1426), TX(912)}; call(B12_76020, undefined, t171628, uint32_t(5)); }), ({ const Value t171629[] = {Value(3.0), Value(1.4), Value(7.2), TX(2531), TX(1426)}; call(B12_76020, undefined, t171629, uint32_t(5)); }), ({ const Value t171630[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(912)}; call(B12_76020, undefined, t171630, uint32_t(5)); }), ({ const Value t171631[] = {Value(1.0), Value(1.0), Value(1.95), TX(912)}; call(B12_76020, undefined, t171631, uint32_t(4)); }), ({ const Value t171632[] = {Value(7.0), Value(2.0), Value(2.0), TX(1608), TX(1426)}; call(B12_76020, undefined, t171632, uint32_t(5)); })});
}
// g 93372
Value f12638(Value X__76551, Value K_76531, Value q2_76532) { 
return ({ const Value t173082 = K_76531; ({ const Value t173083[] = {(less(get(q2_76532, NM(108), SITE(114884)), Value(52.0), 0) ? ({ const Value t173084 = get(K_76531, NM(119), SITE(114879)); ({ const Value t173085[] = {X__76551}; invoke(t173084, NM(40), SITE(114880), t173085, uint32_t(1)); }); }) : ({ const Value t173086 = get(K_76531, NM(78), SITE(114881)); ({ const Value t173087[] = {X__76551, get(q2_76532, NM(108), SITE(114882))}; invoke(t173086, NM(53), SITE(114883), t173087, uint32_t(2)); }); })), get(q2_76532, NM(108), SITE(114885))}; invoke(t173082, NM(297), SITE(114886), t173083, uint32_t(2)); }); });
}
// function 93904
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value o_76729 = c[0]; Value w_76730 = c[1]; Value s2_76731 = c[2]; 
for (Walk t173500(G.NONE_2940); t173500.next();) { Value k_76732 = t173500.now();
if (equal(Value(kindOf(element(o_76729, k_76732))), TX(1754))) {
(void)({ const double t173501 = 0.0; put(o_76729, k_76732, Value(t173501)); t173501; });
}
}
(void)({ const bool t173502 = false; set(o_76729, NM(243), Value(t173502), SITE(115142)); t173502; });
(void)({ const double t173503 = 4000000.0; set(o_76729, NM(184), Value(t173503), SITE(115143)); t173503; });
(void)({ const Value t173505 = ({ const Value t173504[] = {w_76730, s2_76731}; call(G.roofOver_2665, undefined, t173504, uint32_t(2)); }); set(o_76729, NM(249), t173505, SITE(115144)); t173505; });
(void)({ const bool t173506 = !!truthy(get(o_76729, NM(249), SITE(115145))); set(o_76729, NM(490), Value(t173506), SITE(115146)); t173506; });
return undefined;
}
// bon 93955
Value w12695(const Call& c) { (void)c;     Value d_76771 = c[0]; 
return Value((less(d_76771, Value(222.0), 1) && less(d_76771, Value(230.0), 0)));
}
// torii 94116
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value K_76925 = c[0]; Value P14_76926 = c[1]; Value x_76927 = c[2]; Value h4_76928 = c[3]; Value t173834 = c[4]; if (t173834.undef()) t173834 = G.VERM_2947; Value q2_76929 = t173834; Value t173835 = c[5]; if (t173835.undef()) t173835 = Value(object()); Value o_76930 = t173835; 
Value f3_76931 = ({ const Value t173837 = get(o_76930, NM(161), SITE(115317)); truthy(t173837) ? t173837 : ({ const Value t173836[] = {K_76925}; call(G.near6_2235, undefined, t173836, uint32_t(1)); }); }); Value col_76932 = ({ const Value t173838[] = {q2_76929}; call(f3_76931, undefined, t173838, uint32_t(1)); }); Value dk_76933 = ({ const Value t173839[] = {((equal(get(o_76930, NM(188), SITE(115319)), Value(1.0)) || !truthy(get(o_76930, NM(188), SITE(115320)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_76930, NM(188), SITE(115318)))}; call(f3_76931, undefined, t173839, uint32_t(1)); }); double s2_76934 = (num(h4_76928) * 0.36); double w_76935 = (num(h4_76928) * 0.042); double W8_76936 = (num(h4_76928) * 0.66); double y_76937 = (num(h4_76928) * 0.9); Value P210_76938 = P14_76926;

(void)({ const Value t173840 = P14_76926; ({ const Value t173841[] = {Value(({ double t173842 = (num(x_76927) - s2_76934); (t173842 - (num(h4_76928) * 0.1)); })), Value((num(h4_76928) * 0.7)), Value(((s2_76934 + (num(h4_76928) * 0.1)) * 2.0)), Value((num(h4_76928) * 0.056)), col_76932}; invoke(t173840, NM(82), SITE(115321), t173841, uint32_t(5)); }); });
(void)f12722((-1.0), P210_76938, x_76927, s2_76934, w_76935, y_76937, col_76932);
(void)f12722(1.0, P210_76938, x_76927, s2_76934, w_76935, y_76937, col_76932);
(void)({ const Value t173843 = P14_76926; ({ const Value t173844[] = {Value((num(x_76927) - (num(h4_76928) * 0.03))), Value((num(h4_76928) * 0.75)), Value((num(h4_76928) * 0.06)), Value((num(h4_76928) * 0.14)), col_76932}; invoke(t173843, NM(82), SITE(115322), t173844, uint32_t(5)); }); });
(void)({ const Value t173845 = P14_76926; ({ const Value t173846[] = {Value((num(x_76927) - (W8_76936 * 0.9))), Value((num(h4_76928) * 0.88)), Value((W8_76936 * 1.8)), Value((num(h4_76928) * 0.046)), col_76932}; invoke(t173845, NM(82), SITE(115323), t173846, uint32_t(5)); }); });
(void)({ const Value t173847 = P14_76926; ({ const Value t173848[] = {listed({listed({Value((num(x_76927) - W8_76936)), Value(({ double t173849 = (num(h4_76928) * 0.965); (t173849 + (num(h4_76928) * 0.03)); }))}), listed({Value((num(x_76927) - (W8_76936 * 0.5))), Value((num(h4_76928) * 0.925)), x_76927, Value((num(h4_76928) * 0.925))}), listed({add(x_76927, Value((W8_76936 * 0.5))), Value((num(h4_76928) * 0.925)), add(x_76927, Value(W8_76936)), Value(({ double t173850 = (num(h4_76928) * 0.965); (t173850 + (num(h4_76928) * 0.03)); }))}), listed({add(x_76927, Value((W8_76936 * 1.02))), Value(({ double t173851 = (num(h4_76928) * 1.02); (t173851 + (num(h4_76928) * 0.02)); }))}), listed({add(x_76927, Value((W8_76936 * 0.5))), Value((num(h4_76928) * 0.985)), x_76927, Value((num(h4_76928) * 0.985))}), listed({Value((num(x_76927) - (W8_76936 * 0.5))), Value((num(h4_76928) * 0.985)), Value((num(x_76927) - (W8_76936 * 1.02))), Value(({ double t173852 = (num(h4_76928) * 1.02); (t173852 + (num(h4_76928) * 0.02)); }))})}), (truthy(get(o_76930, NM(891), SITE(115324))) ? col_76932 : dk_76933)}; invoke(t173847, NM(481), SITE(115325), t173848, uint32_t(2)); }); });
if (!truthy(get(o_76930, NM(891), SITE(115326)))) {
for (Walk t173853(listed({Value((-1.0)), Value(1.0)})); t173853.next();) { Value d_76941 = t173853.now();
(void)({ const Value t173854 = P14_76926; ({ const Value t173855[] = {Value((num(add(x_76927, Value((num(d_76941) * s2_76934)))) - (w_76935 * 1.15))), Value(0.0), Value((w_76935 * 2.3)), Value((num(h4_76928) * 0.075)), dk_76933}; invoke(t173854, NM(82), SITE(115327), t173855, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t173856 = get(o_76930, NM(64), SITE(115328)); !truthy(t173856) ? t173856 : Value(((num(h4_76928) * num(get(P14_76926, NM(235), SITE(115329)))) > 34.0)); }))) {
{
(void)({ const Value t173857 = P14_76926; ({ const Value t173858[] = {Value((num(x_76927) - (num(h4_76928) * 0.055))), Value((num(h4_76928) * 0.745)), Value((num(h4_76928) * 0.11)), Value((num(h4_76928) * 0.15)), ({ const Value t173859[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_76931, undefined, t173859, uint32_t(1)); })}; invoke(t173857, NM(82), SITE(115330), t173858, uint32_t(5)); }); });
(void)({ const Value t173860[] = {K_76925, P14_76926, get(o_76930, NM(64), SITE(115331)), x_76927, Value((num(h4_76928) * 0.89)), Value((num(h4_76928) * 0.065)), ({ const Value t173861 = K_76925; ({ const Value t173862[] = {({ const Value t173863 = get(K_76925, NM(171), SITE(115332)); ({ const Value t173864[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t173863, NM(267), SITE(115333), t173864, uint32_t(1)); }); })}; invoke(t173861, NM(233), SITE(115334), t173862, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t173860, uint32_t(7)); });
}
}
if (truthy(get(o_76930, NM(1655), SITE(115335)))) {
(void)({ const Value t173865[] = {K_76925, P14_76926, Value((num(x_76927) - s2_76934)), add(x_76927, Value(s2_76934)), Value((num(h4_76928) * 0.7)), Value((num(h4_76928) * 0.06))}; call(G.rope_2974, undefined, t173865, uint32_t(6)); });
}
return undefined;
}
// at14 94335
Value w12753(const Call& c) { (void)c;   const Value P14_77120 = c.fn->held_()[0]; const Value a2_77121 = c.fn->held_()[1]; const Value h4_77122 = c.fn->held_()[2]; const Value w_77127 = c.fn->held_()[3]; const Value y02_77126 = c.fn->held_()[4];  const Value t174203 = listOf(c[0]); Value x_77134 = element(t174203, 0.0); Value y_77135 = element(t174203, 1.0); 
return listed({({ const Value t174204 = P14_77120; ({ const Value t174205[] = {add(a2_77121, Value(((num(x_77134) * num(h4_77122)) * num(w_77127))))}; invoke(t174204, NM(83), SITE(115447), t174205, uint32_t(1)); }); }), ({ const Value t174206 = P14_77120; ({ const Value t174207[] = {add(y02_77126, Value((num(y_77135) * num(h4_77122))))}; invoke(t174206, NM(241), SITE(115448), t174207, uint32_t(1)); }); })});
}
// quarter 95483
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value K_77372 = c[0]; Value P14_77373 = c[1]; Value r_77374 = c[2]; Value i_77375 = c[3]; Value G16_77376 = c[4]; Value X_77377 = c[5]; 
Value u_77378 = ({ const Value t174561[] = {Value(1.0)}; call(r_77374, undefined, t174561, uint32_t(1)); }); double n3_77379 = ((std::fabs(num(i_77375)) * 4.0) + 3.0);
if (less(u_77378, Value(0.07), 0)) {
{
(void)({ const Value t174562[] = {K_77372, P14_77373, r_77374, i_77375, G16_77376, X_77377}; call(G.cornershrineOr_3046, undefined, t174562, uint32_t(6)); });
return undefined;
}
}
if (less(u_77378, Value(0.62), 0)) {
{
(void)({ const Value t174563[] = {K_77372, P14_77373, Value(0.0), Value((num(G16_77376) * 0.5)), Value(n3_77379), X_77377}; call(G.oldshop_3043, undefined, t174563, uint32_t(6)); });
(void)({ const Value t174564[] = {K_77372, P14_77373, Value((num(G16_77376) * 0.5)), Value((num(G16_77376) * 0.5)), Value((n3_77379 + 1.0)), X_77377}; call(G.oldshop_3043, undefined, t174564, uint32_t(6)); });
}
} else {
if (less(u_77378, Value(0.82), 0)) {
{
(void)({ const Value t174565[] = {K_77372, P14_77373, Value(0.0), Value((num(G16_77376) * 0.46)), Value(n3_77379), X_77377, made(SHAPE(1902), {Value((2.0 + double(i32((num(({ const Value t174566[] = {Value(2.0)}; call(r_77374, undefined, t174566, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t174567[] = {Value(3.0)}; call(r_77374, undefined, t174567, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3040, undefined, t174565, uint32_t(7)); });
(void)({ const Value t174568[] = {K_77372, P14_77373, Value((num(G16_77376) * 0.46)), Value((num(G16_77376) * 0.54)), Value((n3_77379 + 1.0)), X_77377}; call(G.oldshop_3043, undefined, t174568, uint32_t(6)); });
}
} else {
(void)({ const Value t174569[] = {K_77372, P14_77373, Value(0.0), G16_77376, Value(n3_77379), X_77377, Value((4.0 + double(i32((num(({ const Value t174570[] = {Value(4.0)}; call(r_77374, undefined, t174570, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174569, uint32_t(7)); });
}
}
return undefined;
}
// function 95504
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174577[] = {K_77380, P14_77381, Value(0.0), Value((num(G16_77384) * 0.5)), Value(n3_77387), X_77385}; call(G.oldshop_3043, undefined, t174577, uint32_t(6)); });
}
// at6 96311
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K_77500 = c[0]; Value T4_77501 = c[1]; 
(void)({ const double t174764 = 0.9; set(get(K_77500, NM(128), SITE(115715)), NM(162), Value(t174764), SITE(115716)); t174764; });
return ({ const Value t174765[] = {K_77500, get(T4_77501, NM(83), SITE(115717)), add(get(T4_77501, NM(8), SITE(115718)), Value(1.0)), get(T4_77501, NM(235), SITE(115719)), get(T4_77501, NM(48), SITE(115720))}; call(G.pen6_2953, undefined, t174765, uint32_t(5)); });
}
// H6 97108
Value f12853(Value X_77688, Value K_77674, Value z_77679) { 
return ({ const Value t175228 = K_77674; ({ const Value t175229[] = {add(({ const Value t175230 = get(K_77674, NM(78), SITE(115984)); ({ const Value t175231[] = {X_77688, z_77679}; invoke(t175230, NM(53), SITE(115985), t175231, uint32_t(2)); }); }), Value(1.3)), z_77679}; invoke(t175228, NM(297), SITE(115986), t175229, uint32_t(2)); }); });
}
// function 97555
Value w12893(const Call& c) { (void)c;     Value __78018 = c[0]; Value q2_78019 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_78019) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_78019) * 2.5))), Value(0.9)})});
}
// busstop 98289
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value K_78458 = c[0]; Value q2_78459 = c[1]; Value T4_78460 = c[2]; 
Value P14_78461 = ({ const Value t177392[] = {K_78458, T4_78460}; call(G.at7_3108, undefined, t177392, uint32_t(2)); }); Value f3_78462 = ({ const Value t177393[] = {K_78458}; call(G.near6_2235, undefined, t177393, uint32_t(1)); }); bool hut8_78463 = (less(({ const Value t177394 = T4_78460; ({ const Value t177395[] = {Value(1.0)}; invoke(t177394, NM(126), SITE(117084), t177395, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_78459, NM(108), SITE(117085)), Value(52.0), 0));
(void)({ const Value t177396 = P14_78461; ({ const Value t177397[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t177398[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78462, undefined, t177398, uint32_t(1)); })}; invoke(t177396, NM(245), SITE(117086), t177397, uint32_t(2)); }); });
(void)({ const Value t177399 = P14_78461; ({ const Value t177400[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t177401[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78462, undefined, t177401, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78461, NM(235), SITE(117087))))))}; invoke(t177399, NM(246), SITE(117088), t177400, uint32_t(3)); }); });
(void)({ const Value t177402 = P14_78461; ({ const Value t177403[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t177404[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_78462, undefined, t177404, uint32_t(1)); })}; invoke(t177402, NM(231), SITE(117089), t177403, uint32_t(4)); }); });
(void)({ const Value t177405 = P14_78461; ({ const Value t177406[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t177407[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_78462, undefined, t177407, uint32_t(1)); }), Value(false)}; invoke(t177405, NM(231), SITE(117090), t177406, uint32_t(5)); }); });
(void)({ const Value t177408 = P14_78461; ({ const Value t177409[] = {TX(8619), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t177410[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78462, undefined, t177410, uint32_t(1)); })}; invoke(t177408, NM(37), SITE(117091), t177409, uint32_t(5)); }); });
(void)({ const Value t177411 = P14_78461; ({ const Value t177412[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t177413[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_78462, undefined, t177413, uint32_t(1)); })}; invoke(t177411, NM(82), SITE(117092), t177412, uint32_t(5)); }); });
if (hut8_78463) {
{
(void)({ const Value t177414 = P14_78461; ({ const Value t177415[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t177416[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_78462, undefined, t177416, uint32_t(1)); })}; invoke(t177414, NM(82), SITE(117093), t177415, uint32_t(5)); }); });
(void)({ const Value t177417 = P14_78461; ({ const Value t177418[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t177419[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_78462, undefined, t177419, uint32_t(1)); }), Value(false)}; invoke(t177417, NM(82), SITE(117094), t177418, uint32_t(6)); }); });
(void)({ const Value t177420 = P14_78461; ({ const Value t177421[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t177422[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78462, undefined, t177422, uint32_t(1)); })}; invoke(t177420, NM(82), SITE(117095), t177421, uint32_t(5)); }); });
(void)({ const Value t177423 = P14_78461; ({ const Value t177424[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t177425[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_78462, undefined, t177425, uint32_t(1)); })}; invoke(t177423, NM(245), SITE(117096), t177424, uint32_t(2)); }); });
}
} else {
(void)({ const Value t177426 = P14_78461; ({ const Value t177427[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t177428[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_78462, undefined, t177428, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_78461, NM(235), SITE(117097))))))}; invoke(t177426, NM(246), SITE(117098), t177427, uint32_t(3)); }); });
}
Value t_78464 = ({ const Value t177429[] = {K_78458}; call(G.hourOf_2951, undefined, t177429, uint32_t(1)); });
if (((less(t_78464, Value(5.5), 1) && less(t_78464, Value(22.0), 0)) && less(({ const Value t177430 = T4_78460; ({ const Value t177431[] = {Value(2.0)}; invoke(t177430, NM(126), SITE(117099), t177431, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t177432 = K_78458; ({ const Value t177433[] = {add(get(q2_78459, NM(77), SITE(117100)), Value(0.4)), Value((num(get(q2_78459, NM(108), SITE(117101))) - 0.1)), ({ Obj* t177434 = object(3); copyInto(t177434, ({ const Value t177435 = K_78458; ({ const Value t177436[] = {get(q2_78459, NM(110), SITE(117102))}; invoke(t177435, NM(353), SITE(117103), t177436, uint32_t(1)); }); })); t177434->put(NM(113), TX(866)); t177434->put(NM(114), Value((-1.0))); Value{t177434}; })}; invoke(t177432, NM(125), SITE(117104), t177433, uint32_t(3)); }); });
}
return undefined;
}
// fieldshrine 98482
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K_78601 = c[0]; Value q2_78602 = c[1]; Value T4_78603 = c[2]; 
Value P14_78604 = ({ const Value t177862[] = {K_78601, T4_78603}; call(G.at7_3108, undefined, t177862, uint32_t(2)); }); Value f3_78605 = ({ const Value t177863[] = {K_78601}; call(G.near6_2235, undefined, t177863, uint32_t(1)); });
(void)({ const Value t177864[] = {K_78601, P14_78604, Value((-1.6)), Value(8.0), TX(2261), ({ const Value t177865[] = {get(q2_78602, NM(110), SITE(117356)), Value(6.0)}; call(G.mod2_3016, undefined, t177865, uint32_t(2)); })}; call(G.grow2_3003, undefined, t177864, uint32_t(6)); });
(void)({ const Value t177866[] = {K_78601, P14_78604, Value(2.4), Value(6.0), TX(8544), ({ const Value t177867[] = {add(get(q2_78602, NM(110), SITE(117357)), Value(1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t177867, uint32_t(2)); })}; call(G.grow2_3003, undefined, t177866, uint32_t(6)); });
(void)({ const Value t177868[] = {K_78601, P14_78604, Value((-0.6)), Value(2.4), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t177868, uint32_t(6)); });
(void)({ const Value t177869 = P14_78604; ({ const Value t177870[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t177871[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_78605, undefined, t177871, uint32_t(1)); })}; invoke(t177869, NM(82), SITE(117358), t177870, uint32_t(5)); }); });
(void)({ const Value t177872 = P14_78604; ({ const Value t177873[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t177874[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_78605, undefined, t177874, uint32_t(1)); })}; invoke(t177872, NM(82), SITE(117359), t177873, uint32_t(5)); }); });
(void)({ const Value t177875 = P14_78604; ({ const Value t177876[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t177877[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_78605, undefined, t177877, uint32_t(1)); })}; invoke(t177875, NM(245), SITE(117360), t177876, uint32_t(2)); }); });
return undefined;
}
// streetsign 98705
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K_78775 = c[0]; Value q2_78776 = c[1]; Value T4_78777 = c[2]; 
Value P14_78778 = ({ const Value t178390[] = {K_78775, T4_78777}; call(G.at7_3108, undefined, t178390, uint32_t(2)); }); Value f3_78779 = ({ const Value t178391[] = {K_78775}; call(G.near6_2235, undefined, t178391, uint32_t(1)); });
(void)({ const Value t178392[] = {K_78775, P14_78778, Value(0.0), Value(3.1)}; call(G.mast3_3117, undefined, t178392, uint32_t(4)); });
(void)({ const Value t178393[] = {K_78775, P14_78778, Value(0.0), Value(2.8), ({ const Value t178394[] = {K_78775, get(q2_78776, NM(77), SITE(117671))}; call(G.limitOf_3120, undefined, t178394, uint32_t(2)); })}; call(G.ring2_3116, undefined, t178393, uint32_t(5)); });
Value u_78780 = ({ const Value t178395 = T4_78777; ({ const Value t178396[] = {Value(1.0)}; invoke(t178395, NM(126), SITE(117672), t178396, uint32_t(1)); }); });
if (less(u_78780, Value(0.5), 0)) {
{
(void)({ const Value t178397 = P14_78778; ({ const Value t178398[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t178399[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78779, undefined, t178399, uint32_t(1)); })}; invoke(t178397, NM(231), SITE(117673), t178398, uint32_t(4)); }); });
(void)({ const Value t178400 = P14_78778; ({ const Value t178401[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t178402[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_78779, undefined, t178402, uint32_t(1)); }), Value(false)}; invoke(t178400, NM(231), SITE(117674), t178401, uint32_t(5)); }); });
(void)({ const Value t178403 = P14_78778; ({ const Value t178404[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t178405[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78779, undefined, t178405, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_78778, NM(235), SITE(117675))))))}; invoke(t178403, NM(246), SITE(117676), t178404, uint32_t(3)); }); });
}
} else {
if (less(u_78780, Value(0.75), 0)) {
{
(void)({ const Value t178406 = P14_78778; ({ const Value t178407[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t178408[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78779, undefined, t178408, uint32_t(1)); })}; invoke(t178406, NM(82), SITE(117677), t178407, uint32_t(5)); }); });
(void)({ const Value t178409 = P14_78778; ({ const Value t178410[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t178411[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_78779, undefined, t178411, uint32_t(1)); }), Value(false)}; invoke(t178409, NM(245), SITE(117678), t178410, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 98809
Value w13021(const Call& c) { (void)c;   const Value K_78849 = c.fn->held_()[0]; const Value q2_78850 = c.fn->held_()[1];  Value X_78852 = c[0]; Value d_78853 = c[1]; Value u_78854 = c[2]; 
return ({ const Value t178619 = K_78849; ({ const Value t178620[] = {X_78852, get(q2_78850, NM(108), SITE(117813)), ({ Obj* t178621 = object(6); copyInto(t178621, ({ const Value t178622 = K_78849; ({ const Value t178623[] = {get(q2_78850, NM(110), SITE(117814))}; invoke(t178622, NM(353), SITE(117815), t178623, uint32_t(1)); }); })); t178621->put(NM(336), Value(1.0)); t178621->put(NM(131), TX(7371)); t178621->put(NM(130), ({ Value t178624 = listed({TX(8673), TX(8674), TX(8675)}); element(t178624, double(i32(Jmod(num(get(q2_78850, NM(110), SITE(117816))), 3.0)) | i32(0.0))); })); t178621->put(NM(114), d_78853); t178621->put(NM(111), Value(((num(u_78854) / 1.1) * M_PI))); Value{t178621}; })}; invoke(t178619, NM(125), SITE(117817), t178620, uint32_t(3)); }); });
}
// trafficlight 99180
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K_79133 = c[0]; Value q2_79134 = c[1]; Value T4_79135 = c[2]; 
(void)({ Value t179412 = ({ const Value t179411[] = {K_79133, T4_79135}; call(G.at7_3108, undefined, t179411, uint32_t(2)); }); f3571(K_79133, t179412, 0.0, 0.0, get(q2_79134, NM(110), SITE(118253))); });
return undefined;
}
// S13 99421
Value w13086(const Call& c) { (void)c;     Value w_79243 = c[0]; Value d_79244 = c[1]; Value h4_79245 = c[2]; Value at14_79246 = c[3]; Value m3_79247 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_79243, d_79244, h4_79245}), at14_79246, m3_79247});
}
// fair4 99601
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value e_79253 = c[0]; 
return ({ const Value t179689 = ({ const Value t179688[] = {e_79253}; call(G.day16_3149, undefined, t179688, uint32_t(1)); }); !truthy(t179689) ? t179689 : Value(less(get(get(e_79253, NM(120), SITE(118408)), NM(103), SITE(118409)), Value(0.15), 0)); });
}
// beside 100442
Value w13149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79449 = c[0]; Value z_79450 = c[1]; Value s2_79451 = c[2]; 
double l_79452 = 0.0;
{ double e_79453 = 0.0;
for (; (e_79453 < 7.0); (e_79453 = (e_79453 + 1.0))) {
{
Value p_79454 = ({ const Value t179988 = self; ({ const Value t179989[] = {s2_79451, G.P11_3189}; invoke(t179988, NM(53), SITE(118554), t179989, uint32_t(2)); }); }); double c2_79455 = std::cos(num(get(p_79454, NM(95), SITE(118555)))); double n3_79456 = std::sin(num(get(p_79454, NM(95), SITE(118556)))); double dx_79457 = (num(x_79449) - num(get(p_79454, NM(7), SITE(118557)))); double dz_79458 = (num(z_79450) - num(get(p_79454, NM(108), SITE(118558)))); double d_79459 = ((dx_79457 * n3_79456) - (dz_79458 * c2_79455));
(void)(l_79452 = ((dx_79457 * c2_79455) + (dz_79458 * n3_79456)));
if ((std::fabs(d_79459) < 0.01)) {
break;
}
(void)(s2_79451 = ({ Value t179992 = s2_79451; add(t179992, ({ const Value t179990[] = {Value((d_79459 / Jmax(0.12, (1.0 - ({ Value t179991 = get(p_79454, NM(135), SITE(118559)); (num(t179991) * l_79452); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_220, undefined, t179990, uint32_t(3)); })); }));
}
} }
return listed({s2_79451, Value(l_79452)});
}
// hue3 100562
Value w13169(const Call& c) { (void)c;   const Value K_79565 = c.fn->held_()[0]; const Value at14_79494 = c.fn->held_()[1];  Value q2_79568 = c[0]; 
return ({ const Value t180153 = K_79565; ({ const Value t180154[] = {({ const Value t180155 = K_79565; ({ const Value t180156[] = {get(at14_79494, NM(108), SITE(118702)), ({ const Value t180157 = get(K_79565, NM(171), SITE(118703)); ({ const Value t180158[] = {q2_79568}; invoke(t180157, NM(267), SITE(118704), t180158, uint32_t(1)); }); })}; invoke(t180155, NM(284), SITE(118705), t180156, uint32_t(2)); }); }), get(get(K_79565, NM(171), SITE(118706)), NM(78), SITE(118707)), Value((0.5 * (1.0 - num(get(get(K_79565, NM(171), SITE(118708)), NM(263), SITE(118709))))))}; invoke(t180153, NM(234), SITE(118710), t180154, uint32_t(3)); }); });
}
// function 100672
Value w13184(const Call& c) { (void)c;      
return undefined;
}
// slope 102789
Value w13291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80138 = c[0]; Value X12_80139 = c[1]; Value d0_80140 = c[2]; Value d1_80141 = c[3]; Value y02_80142 = c[4]; Value y12_80143 = c[5]; Value c2_80144 = c[6]; Value t180956 = c[7]; if (t180956.undef()) t180956 = Value(3.0); Value k_80145 = t180956; 
(void)({ const Value t180957 = self; ({ const Value t180958[] = {listed({listed({X02_80138, y02_80142, d0_80140}), listed({X02_80138, y12_80143, d1_80141}), listed({X12_80139, y12_80143, d1_80141}), listed({X12_80139, y02_80142, d0_80140})}), c2_80144, k_80145, Value(1.0)}; invoke(t180957, NM(644), SITE(119299), t180958, uint32_t(4)); }); });
return undefined;
}
// lamp 102840
Value w13300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80206 = c[0]; Value d_80207 = c[1]; Value y_80208 = c[2]; Value t181030 = c[3]; if (t181030.undef()) t181030 = Value(object()); Value o_80209 = t181030; 
(void)({ const Value t181031 = get(self, NM(258), SITE(119334)); ({ const Value t181032[] = {({ Obj* t181033 = object(8); t181033->put(NM(83), X_80206); t181033->put(NM(217), d_80207); t181033->put(NM(8), y_80208); t181033->put(NM(126), Value(4.6)); t181033->put(NM(128), listed({Value(1.0), Value(0.95), Value(0.84)})); t181033->put(NM(95), Value(0.85)); t181033->put(NM(1676), Value(4.4)); copyInto(t181033, o_80209); Value{t181033}; })}; invoke(t181031, NM(2), SITE(119335), t181032, uint32_t(1)); }); });
return undefined;
}
// tractor 103367
Value w13350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80611 = c[0]; Value d_80612 = c[1]; Value c2_80613 = c[2]; 
(void)({ const Value t181884 = self; ({ const Value t181885[] = {X_80611, d_80612}; invoke(t181884, NM(53), SITE(119735), t181885, uint32_t(2)); }); });
Value D9_80614 = add(d_80612, Value(1.6));
(void)({ const Value t181886 = self; ({ const Value t181887[] = {add(X_80611, Value(1.1)), add(X_80611, Value(2.9)), add(d_80612, Value(0.5)), Value((num(D9_80614) - 0.5)), Value(0.75), Value(1.35), c2_80613}; invoke(t181886, NM(82), SITE(119736), t181887, uint32_t(7)); }); });
(void)({ const Value t181888 = self; ({ const Value t181889[] = {add(X_80611, Value(2.9)), add(X_80611, Value(2.95)), Value(0.8), Value(1.3), add(d_80612, Value(0.5)), get(G.C2_3305, NM(1698), SITE(119737))}; invoke(t181888, NM(341), SITE(119738), t181889, uint32_t(6)); }); });
(void)({ const Value t181890 = self; ({ const Value t181891[] = {add(X_80611, Value(2.3)), add(d_80612, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3305, NM(203), SITE(119739))}; invoke(t181890, NM(460), SITE(119740), t181891, uint32_t(6)); }); });
(void)({ const Value t181892 = self; ({ const Value t181893[] = {add(X_80611, Value(0.1)), add(X_80611, Value(1.1)), add(d_80612, Value(0.35)), Value((num(D9_80614) - 0.35)), Value(0.8), Value(1.0), ({ const Value t181894[] = {c2_80613, Value(0.8)}; call(G.dim6_3304, undefined, t181894, uint32_t(2)); })}; invoke(t181892, NM(82), SITE(119741), t181893, uint32_t(7)); }); });
(void)({ const Value t181895 = self; ({ const Value t181896[] = {add(X_80611, Value(0.3)), add(X_80611, Value(0.75)), add(d_80612, Value(0.6)), Value((num(D9_80614) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3305, NM(203), SITE(119742))}; invoke(t181895, NM(82), SITE(119743), t181896, uint32_t(7)); }); });
(void)({ const Value t181897 = self; ({ const Value t181898[] = {add(X_80611, Value(1.1)), Value(1.35), add(d_80612, Value(0.8)), add(X_80611, Value(0.85)), Value(1.65), add(d_80612, Value(0.8)), Value(0.05), get(G.C2_3305, NM(203), SITE(119744))}; invoke(t181897, NM(576), SITE(119745), t181898, uint32_t(8)); }); });
(void)({ const Value t181899 = self; ({ const Value t181900[] = {add(X_80611, Value(0.5)), Value(0.78), Value(0.78), d_80612, get(G.C2_3305, NM(750), SITE(119746))}; invoke(t181899, NM(231), SITE(119747), t181900, uint32_t(5)); }); });
(void)({ const Value t181901 = self; ({ const Value t181902[] = {add(X_80611, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_80612) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181901, NM(231), SITE(119748), t181902, uint32_t(5)); }); });
(void)({ const Value t181903 = self; ({ const Value t181904[] = {add(X_80611, Value(2.6)), Value(0.42), Value(0.42), add(d_80612, Value(0.1)), get(G.C2_3305, NM(750), SITE(119749))}; invoke(t181903, NM(231), SITE(119750), t181904, uint32_t(5)); }); });
(void)({ const Value t181905 = self; ({ const Value t181906[] = {add(X_80611, Value(2.6)), Value(0.42), Value(0.22), add(d_80612, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181905, NM(231), SITE(119751), t181906, uint32_t(5)); }); });
(void)({ const Value t181907 = self; ({ const Value t181908[] = {Value((num(X_80611) - 0.05)), add(X_80611, Value(1.05)), Value((num(d_80612) - 0.02)), add(d_80612, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t181909[] = {c2_80613, Value(0.92)}; call(G.dim6_3304, undefined, t181909, uint32_t(2)); })}; invoke(t181907, NM(82), SITE(119752), t181908, uint32_t(7)); }); });
return undefined;
}
// build 104133
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81041 = c[0]; Value X_81042 = c[1]; Value near13_81043 = c[2]; Value s2_81044 = c[3]; 
Value n3_81045 = get(K_81041, NM(115), SITE(120298)); bool L3_81046 = less(s2_81044, Value(0.0), 0); Value lime_81047 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_81048 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET3_81049 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_81050 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_81051 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_81052 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_81053 = get(get(K_81041, NM(1745), SITE(120299)), NM(303), SITE(120300)); Value h4_81055 = Value(function(w13418, "h4", 0, {n3_81045, s2_81044}, 2));
if (less(near13_81043, Value(0.1), 1)) {
{ Box* X02_81063 = box(Value((num(X_81042) - 3.4)));
for (bool t183034 = false;; t183034 = true) { if (t183034) { X02_81063 = box(X02_81063->v);  } if (!({ Value t183035 = X02_81063->v; less(t183035, add(X_81042, Value(30.0)), 0); })) break;
{
double w_81064 = (2.4 + ((5.5 * num(({ const Value t183036 = K_81041; invoke(t183036, NM(126), SITE(120301), nullptr, uint32_t(0)); }))) * num(near13_81043))); double e_81065 = ({ Value t183037 = add(X02_81063->v, Value(w_81064)); Jmin(num(t183037), num(add(X_81042, Value(30.4)))); }); Value kind3_81066 = element(({ const Value t183039 = ({ const Value t183038[] = {s2_81044}; call(G.runs3_3315, undefined, t183038, uint32_t(1)); }); ({ const Value t183040[] = {Value(function(w13419, "", 1, {Value(reinterpret_cast<uint64_t>(X02_81063), 0)}, 2))}; invoke(t183039, NM(355), SITE(120302), t183040, uint32_t(1)); }); }), 2.0); double d_81067 = ({ double t183042 = (equal(kind3_81066, TX(8742)) ? 1.7 : (equal(kind3_81066, TX(1159)) ? 3.0 : (equal(kind3_81066, TX(8152)) ? 1.1 : 0.95))); (t183042 + (0.5 * num(({ const Value t183041 = K_81041; invoke(t183041, NM(126), SITE(120303), nullptr, uint32_t(0)); })))); }); Value thick_81068 = ({ const Value t183043 = K_81041; invoke(t183043, NM(126), SITE(120304), nullptr, uint32_t(0)); });
if ((f13417(X02_81063->v, Value(e_81065), g_81053) && ({ Value t183045 = ({ const Value t183044 = K_81041; invoke(t183044, NM(126), SITE(120305), nullptr, uint32_t(0)); }); less(t183045, Value((0.35 + (0.65 * num(near13_81043)))), 0); }))) {
{
{ double x2_81070 = num(add(X02_81063->v, Value(0.3)));
for (; (x2_81070 < e_81065); (void)(x2_81070 = ({ double t183047 = x2_81070; (t183047 + (0.62 + (0.5 * num(({ const Value t183046 = K_81041; invoke(t183046, NM(126), SITE(120306), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_81066, TX(8742)) && less(({ const Value t183049 = K_81041; invoke(t183049, NM(126), SITE(120307), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t183050 = K_81041; ({ const Value t183051[] = {Value((x2_81070 - 0.3)), Value((x2_81070 + 0.3)), Value((d_81067 - 0.35)), Value(d_81067), Value(0.0), Value(0.42), ({ const Value t183052[] = {get(G.C2_3305, NM(3105), SITE(120308)), Value(0.9)}; call(G.dim6_3304, undefined, t183052, uint32_t(2)); })}; invoke(t183050, NM(82), SITE(120309), t183051, uint32_t(7)); }); });
(void)({ const Value t183053 = K_81041; ({ const Value t183054[] = {Value(x2_81070), Value((d_81067 - 0.2)), Value(0.44), Value(1.0)}; invoke(t183053, NM(1658), SITE(120310), t183054, uint32_t(4)); }); });
}
} else {
(void)({ const Value t183055 = K_81041; ({ const Value t183056[] = {Value(x2_81070), Value((d_81067 + (0.5 * num(({ const Value t183057 = K_81041; invoke(t183057, NM(126), SITE(120311), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t183055, NM(1658), SITE(120312), t183056, uint32_t(3)); }); });
}
if ((less(thick_81068, Value(0.4), 1) && less(({ const Value t183058 = K_81041; invoke(t183058, NM(126), SITE(120313), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t183059 = K_81041; ({ const Value t183060[] = {Value((x2_81070 + 0.3)), Value(((d_81067 + 0.85) + (0.3 * num(({ const Value t183061 = K_81041; invoke(t183061, NM(126), SITE(120314), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t183059, NM(1658), SITE(120315), t183060, uint32_t(3)); }); });
}
if ((less(thick_81068, Value(0.82), 1) && less(({ const Value t183062 = K_81041; invoke(t183062, NM(126), SITE(120316), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t183063 = K_81041; ({ const Value t183064[] = {Value(x2_81070), Value((d_81067 + 1.6)), Value(0.66)}; invoke(t183063, NM(1658), SITE(120317), t183064, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_81063->v = Value(((e_81065 + 0.7) + ({ double t183066 = (3.6 * num(({ const Value t183065 = K_81041; invoke(t183065, NM(126), SITE(120318), nullptr, uint32_t(0)); }))); (t183066 * (1.3 - num(near13_81043))); }))));
}
} }
}
for (Walk t183067(listed({listed({Value(0.0), TX(8752)}), listed({get(K_81041, NM(283), SITE(120319)), TX(8752)})})); t183067.next();) { const Value t183068 = listOf(t183067.now()); Value Q2_81071 = element(t183068, 0.0); Value t_81072 = element(t183068, 1.0);
if ((less(Q2_81071, Value((num(X_81042) - 4.0)), 3) && less(Q2_81071, add(X_81042, Value(30.0)), 0))) {
{
(void)({ const Value t183069 = K_81041; ({ const Value t183070[] = {Q2_81071, Value(0.7)}; invoke(t183069, NM(53), SITE(120320), t183070, uint32_t(2)); }); });
(void)({ const Value t183071 = K_81041; ({ const Value t183072[] = {Value((num(Q2_81071) - 0.3)), add(Q2_81071, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_81047}; invoke(t183071, NM(82), SITE(120321), t183072, uint32_t(7)); }); });
(void)({ const Value t183073 = K_81041; ({ const Value t183074[] = {Value((num(Q2_81071) - 0.3)), add(Q2_81071, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t183073, NM(341), SITE(120322), t183074, uint32_t(6)); }); });
(void)({ const Value t183075 = K_81041; ({ const Value t183076[] = {t_81072, Q2_81071, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3305, NM(203), SITE(120323))}; invoke(t183075, NM(1743), SITE(120324), t183076, uint32_t(6)); }); });
(void)({ const Value t183077 = K_81041; ({ const Value t183078[] = {TX(8753), Q2_81071, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3305, NM(203), SITE(120325))}; invoke(t183077, NM(1743), SITE(120326), t183078, uint32_t(6)); }); });
}
}
}
Box* x_81056 = box(X_81042); Value end_81057 = add(X_81042, Value(25.0));

if ((L3_81046 && equal(n3_81045, Value((-1.0))))) {
{
(void)({ const Value t183079 = K_81041; ({ const Value t183080[] = {add(X_81042, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t183079, NM(1992), SITE(120327), t183080, uint32_t(3)); }); });
(void)({ const Value t183081 = K_81041; ({ const Value t183082[] = {add(X_81042, Value(23.0)), Value(2.8)}; invoke(t183081, NM(2562), SITE(120328), t183082, uint32_t(2)); }); });
(void)({ const Value t183083 = K_81041; ({ const Value t183084[] = {add(X_81042, Value(27.4)), Value(2.6)}; invoke(t183083, NM(1394), SITE(120329), t183084, uint32_t(2)); }); });
(void)({ const Value t183085 = K_81041; ({ const Value t183086[] = {add(X_81042, Value(12.0)), Value(2.6)}; invoke(t183085, NM(3115), SITE(120330), t183086, uint32_t(2)); }); });
(void)({ const Value t183087 = K_81041; ({ const Value t183088[] = {add(X_81042, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET3_81049, 3.0)}; invoke(t183087, NM(1166), SITE(120331), t183088, uint32_t(5)); }); });
{ double i_81075 = 0.0;
for (; (i_81075 < 4.0); (i_81075 = (i_81075 + 1.0))) {
(void)({ const Value t183090 = K_81041; ({ const Value t183091[] = {({ Value t183092 = add(X_81042, Value(3.0)); add(t183092, Value((i_81075 * 1.5))); }), Value(4.4), element(CHAIR_81052, i_81075)}; invoke(t183090, NM(538), SITE(120332), t183091, uint32_t(3)); }); });
} }
(void)(end_81057 = X_81042);
}
} else {
if ((L3_81046 && equal(n3_81045, Value(0.0)))) {
{
(void)({ const Value t183093 = K_81041; ({ const Value t183094[] = {Value((num(x_81056->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t183093, NM(2680), SITE(120333), t183094, uint32_t(3)); }); });
(void)({ const Value t183095 = K_81041; ({ const Value t183096[] = {add(x_81056->v, Value(4.0)), Value(3.4)}; invoke(t183095, NM(53), SITE(120334), t183096, uint32_t(2)); }); });
(void)({ const Value t183097 = K_81041; ({ const Value t183098[] = {add(x_81056->v, Value(1.4)), add(x_81056->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3305, NM(621), SITE(120335))}; invoke(t183097, NM(82), SITE(120336), t183098, uint32_t(7)); }); });
for (Walk t183099(listed({Value(1.02), Value(1.36)})); t183099.next();) { Value y_81076 = t183099.now();
(void)({ const Value t183100 = K_81041; ({ const Value t183101[] = {add(x_81056->v, Value(1.4)), add(y_81076, Value(0.12)), Value(3.38), add(x_81056->v, Value(6.4)), add(y_81076, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t183102[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_81076, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim6_3304, undefined, t183102, uint32_t(2)); })}; invoke(t183100, NM(576), SITE(120337), t183101, uint32_t(8)); }); });
}
(void)({ const Value t183103 = K_81041; ({ const Value t183104[] = {listed({add(x_81056->v, Value(3.4)), add(x_81056->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t183103, NM(1431), SITE(120338), t183104, uint32_t(3)); }); });
for (Walk t183105(listed({Value(1.5), Value(6.3)})); t183105.next();) { Value q2_81077 = t183105.now();
for (Walk t183106(listed({Value(3.45), Value(5.5)})); t183106.next();) { Value e_81078 = t183106.now();
(void)({ const Value t183107 = K_81041; ({ const Value t183108[] = {add(x_81056->v, q2_81077), e_81078, Value(1.0), Value(3.9), Value(0.08), bam_81048}; invoke(t183107, NM(460), SITE(120339), t183108, uint32_t(6)); }); });
}
}
(void)({ const Value t183109 = K_81041; ({ const Value t183110[] = {add(x_81056->v, Value(2.2)), add(x_81056->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3305, NM(621), SITE(120340))}; invoke(t183109, NM(82), SITE(120341), t183110, uint32_t(7)); }); });
(void)({ const Value t183111 = K_81041; ({ const Value t183112[] = {add(x_81056->v, Value(2.4)), add(x_81056->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t183111, NM(82), SITE(120342), t183112, uint32_t(7)); }); });
(void)({ const Value t183113 = K_81041; ({ const Value t183114[] = {add(x_81056->v, Value(3.2)), add(x_81056->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t183113, NM(82), SITE(120343), t183114, uint32_t(7)); }); });
(void)({ const Value t183115 = K_81041; ({ const Value t183116[] = {add(x_81056->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t183115, NM(1658), SITE(120344), t183116, uint32_t(5)); }); });
(void)({ const Value t183117 = K_81041; ({ const Value t183118[] = {add(x_81056->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t183117, NM(1658), SITE(120345), t183118, uint32_t(5)); }); });
(void)({ const Value t183119 = K_81041; ({ const Value t183120[] = {add(x_81056->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET3_81049, 0.0), Value(3.8)}; invoke(t183119, NM(1166), SITE(120346), t183120, uint32_t(6)); }); });
(void)({ const Value t183121 = K_81041; ({ const Value t183122[] = {add(x_81056->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t183121, NM(3116), SITE(120347), t183122, uint32_t(4)); }); });
(void)({ const Value t183123 = K_81041; ({ const Value t183124[] = {add(x_81056->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t183123, NM(3115), SITE(120348), t183124, uint32_t(4)); }); });
(void)({ const Value t183125 = K_81041; ({ const Value t183126[] = {add(x_81056->v, Value(9.0)), Value(5.2), Value(3.0), add(x_81056->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3305, NM(203), SITE(120349))}; invoke(t183125, NM(576), SITE(120350), t183126, uint32_t(8)); }); });
(void)({ const Value t183127 = K_81041; ({ const Value t183128[] = {add(x_81056->v, Value(15.0)), Value(4.6)}; invoke(t183127, NM(53), SITE(120351), t183128, uint32_t(2)); }); });
for (Walk t183129(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_81047}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t183129.next();) { const Value t183130 = listOf(t183129.now()); Value a2_81079 = element(t183130, 0.0); Value b_81080 = element(t183130, 1.0); Value y_81081 = element(t183130, 2.0); Value z_81082 = element(t183130, 3.0); Value q2_81083 = element(t183130, 4.0);
{
(void)({ const Value t183131 = K_81041; ({ const Value t183132[] = {listed({listed({add(x_81056->v, a2_81079), y_81081, Value(4.6)}), listed({add(x_81056->v, b_81080), add(y_81081, Value(0.07)), Value(4.6)}), listed({add(x_81056->v, b_81080), add(z_81082, Value(0.05)), Value(4.6)}), listed({add(x_81056->v, a2_81079), z_81082, Value(4.6)})}), q2_81083}; invoke(t183131, NM(644), SITE(120352), t183132, uint32_t(2)); }); });
(void)({ const Value t183133 = K_81041; ({ const Value t183134[] = {add(x_81056->v, a2_81079), add(x_81056->v, b_81080), add(y_81081, Value(0.8)), add(y_81081, Value(0.83)), Value(4.59), ({ const Value t183135[] = {q2_81083, Value(0.86)}; call(G.dim6_3304, undefined, t183135, uint32_t(2)); })}; invoke(t183133, NM(341), SITE(120353), t183134, uint32_t(6)); }); });
}
}
(void)({ const Value t183136 = K_81041; ({ const Value t183137[] = {TX(8754), add(x_81056->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t183136, NM(1743), SITE(120354), t183137, uint32_t(6)); }); });
(void)({ const Value t183138 = K_81041; ({ const Value t183139[] = {TX(8755), add(x_81056->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t183138, NM(1743), SITE(120355), t183139, uint32_t(6)); }); });
for (Walk t183140(listed({Value(10.9), Value(15.5), Value(19.9)})); t183140.next();) { Value q2_81084 = t183140.now();
(void)({ const Value t183141 = K_81041; ({ const Value t183142[] = {add(x_81056->v, q2_81084), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_81048}; invoke(t183141, NM(460), SITE(120356), t183142, uint32_t(6)); }); });
}
(void)({ const Value t183143 = K_81041; ({ const Value t183144[] = {add(x_81056->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t183143, NM(3116), SITE(120357), t183144, uint32_t(4)); }); });
(void)({ const Value t183145 = K_81041; ({ const Value t183146[] = {add(x_81056->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t183145, NM(1747), SITE(120358), t183146, uint32_t(4)); }); });
(void)(end_81057 = X_81042);
}
} else {
if ((!L3_81046 && equal(n3_81045, Value(0.0)))) {
{
(void)({ const Value t183147 = K_81041; ({ const Value t183148[] = {add(x_81056->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t183147, NM(3117), SITE(120359), t183148, uint32_t(4)); }); });
(void)({ const Value t183149 = K_81041; ({ const Value t183150[] = {x_81056->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET3_81049, 1.0), Value(4.2)}; invoke(t183149, NM(1166), SITE(120360), t183150, uint32_t(6)); }); });
(void)({ const Value t183151 = K_81041; ({ const Value t183152[] = {add(x_81056->v, Value(11.0)), Value(2.7)}; invoke(t183151, NM(3115), SITE(120361), t183152, uint32_t(2)); }); });
(void)({ const Value t183153 = K_81041; ({ const Value t183154[] = {add(x_81056->v, Value(12.0)), Value(3.4), element(PAINTS2_81051, 0.0), Value(9.0)}; invoke(t183153, NM(3118), SITE(120362), t183154, uint32_t(4)); }); });
(void)({ const Value t183155 = K_81041; ({ const Value t183156[] = {add(x_81056->v, Value(19.2)), Value(2.5)}; invoke(t183155, NM(2562), SITE(120363), t183156, uint32_t(2)); }); });
(void)(end_81057 = X_81042);
(void)(x_81056->v = add(X_81042, Value(29.6)));
(void)f13420(3.0, Value(function(w13421, "", 1, {K_81041, SHEET3_81049}, 2)), x_81056, g_81053);
}
} else {
if (equal(n3_81045, Value((L3_81046 ? 1.0 : 2.0)))) {
{
(void)f13420(7.0, Value(function(w13422, "", 1, {K_81041}, 2)), x_81056, g_81053);
(void)({ const Value t183157 = K_81041; ({ const Value t183158[] = {add(x_81056->v, Value(0.3)), Value(2.6), element(CHAIR_81052, 0.0)}; invoke(t183157, NM(538), SITE(120364), t183158, uint32_t(3)); }); });
(void)(x_81056->v = add(x_81056->v, Value(1.4)));
(void)({ const Value t183159 = K_81041; ({ const Value t183160[] = {x_81056->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183159, NM(2680), SITE(120365), t183160, uint32_t(3)); }); });
(void)({ const Value t183161 = K_81041; ({ const Value t183162[] = {Value((num(x_81056->v) - 4.4)), Value((num(x_81056->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3305, NM(621), SITE(120366))}; invoke(t183161, NM(82), SITE(120367), t183162, uint32_t(7)); }); });
(void)({ const Value t183163 = K_81041; ({ const Value t183164[] = {listed({Value((num(x_81056->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t183163, NM(1431), SITE(120368), t183164, uint32_t(3)); }); });
{ double i_81087 = 0.0;
for (; (i_81087 < 6.0); (i_81087 = (i_81087 + 1.0))) {
(void)({ const Value t183166 = K_81041; ({ const Value t183167[] = {Value(({ double t183168 = (num(x_81056->v) - 4.0); (t183168 + (i_81087 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t183166, NM(1658), SITE(120369), t183167, uint32_t(4)); }); });
} }
(void)(x_81056->v = add(x_81056->v, Value(4.0)));
(void)(end_81057 = add(X_81042, Value(25.0)));
}
} else {
if (equal(n3_81045, Value((L3_81046 ? 2.0 : 1.0)))) {
{
(void)f13420(3.4, Value(function(w13423, "", 1, {K_81041, SHEET3_81049}, 2)), x_81056, g_81053);
(void)f13420(3.6, Value(function(w13424, "", 1, {K_81041, SHEET3_81049, PAINTS2_81051}, 2)), x_81056, g_81053);
(void)f13420(3.0, Value(function(w13425, "", 1, {K_81041, PAINTS2_81051}, 2)), x_81056, g_81053);
(void)({ const Value t183169 = K_81041; ({ const Value t183170[] = {x_81056->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t183169, NM(1747), SITE(120370), t183170, uint32_t(4)); }); });
(void)({ const Value t183171 = K_81041; ({ const Value t183172[] = {add(x_81056->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t183171, NM(1747), SITE(120371), t183172, uint32_t(4)); }); });
(void)(x_81056->v = add(x_81056->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t183173 = x_81056->v; less(t183173, end_81057, 0); })) {
{
Value q2_81093 = ({ const Value t183174 = K_81041; invoke(t183174, NM(126), SITE(120372), nullptr, uint32_t(0)); });
if (({ Value t183176 = ({ const Value t183175 = K_81041; invoke(t183175, NM(126), SITE(120373), nullptr, uint32_t(0)); }); less(t183176, Value((0.25 + (0.75 * num(near13_81043)))), 1); })) {
{
(void)(x_81056->v = ({ Value t183178 = x_81056->v; add(t183178, Value((5.0 + (3.0 * num(({ const Value t183177 = K_81041; invoke(t183177, NM(126), SITE(120374), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_81093, Value(0.2), 0)) {
(void)f13420(8.0, Value(function(w13426, "", 1, {K_81041, PAINTS2_81051}, 2)), x_81056, g_81053);
} else {
if (less(q2_81093, Value(0.33), 0)) {
(void)f13420(6.4, Value(function(w13427, "", 1, {K_81041}, 2)), x_81056, g_81053);
} else {
if (less(q2_81093, Value(0.46), 0)) {
(void)f13420(6.0, Value(function(w13428, "", 1, {K_81041}, 2)), x_81056, g_81053);
} else {
if (less(q2_81093, Value(0.58), 0)) {
(void)f13420(5.0, Value(function(w13429, "", 1, {K_81041, SHEET3_81049, CHAIR_81052}, 2)), x_81056, g_81053);
} else {
if (less(q2_81093, Value(0.68), 0)) {
(void)f13420(3.4, Value(function(w13430, "", 1, {K_81041, SHEET3_81049}, 2)), x_81056, g_81053);
} else {
if (less(q2_81093, Value(0.78), 0)) {
(void)f13420(4.4, Value(function(w13431, "", 1, {K_81041, lime_81047}, 2)), x_81056, g_81053);
} else {
if (less(q2_81093, Value(0.88), 0)) {
(void)f13420(8.0, Value(function(w13432, "", 1, {K_81041}, 2)), x_81056, g_81053);
} else {
(void)f13420(4.0, Value(function(w13433, "", 1, {K_81041}, 2)), x_81056, g_81053);
}
}
}
}
}
}
}
}
}
if (less(X_81042, add(get(K_81041, NM(283), SITE(120375)), Value(90.0)), 0)) {
{

Value k_81108 = (L3_81046 ? n3_81045 : ({ Value t183180 = ({ Value t183179 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t183179, Jmod(num(add(n3_81045, Value(40.0))), 4.0)); }); add(t183180, Value((less(n3_81045, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_81108, Value((-1.0))) || equal(k_81108, Value((-2.0))))) {
{
(void)({ Value t183181 = add(X_81042, Value(1.0)); f13435(t183181, 9.5, 0.0, made(SHAPE(1950), {Value(0.8), Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ const Value t183182 = K_81041; ({ const Value t183183[] = {add(X_81042, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t183182, NM(261), SITE(120376), t183183, uint32_t(4)); }); });
(void)({ Value t183184 = add(X_81042, Value(18.0)); f13435(t183184, 15.0, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
}
} else {
if (equal(k_81108, Value(0.0))) {
{
(void)({ Value t183185 = add(X_81042, Value(0.4)); f13435(t183185, 11.0, 0.0, made(SHAPE(1950), {Value(0.9), Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ const Value t183186 = K_81041; ({ const Value t183187[] = {add(X_81042, Value(15.0)), Value(19.0)}; invoke(t183186, NM(1440), SITE(120377), t183187, uint32_t(2)); }); });
(void)({ const Value t183188 = K_81041; ({ const Value t183189[] = {add(X_81042, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t183188, NM(261), SITE(120378), t183189, uint32_t(4)); }); });
(void)({ Value t183190 = add(X_81042, Value(23.5)); f13435(t183190, 12.5, 1.0, made(SHAPE(1951), {Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ const Value t183191 = K_81041; ({ const Value t183192[] = {add(X_81042, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t183191, NM(261), SITE(120379), t183192, uint32_t(4)); }); });
}
} else {
if (equal(k_81108, Value(1.0))) {
{
double w_81122 = ({ Value t183193 = add(X_81042, Value(1.0)); f13435(t183193, 7.6, 0.0, made(SHAPE(1952), {Value(1.0), Value(1.0), Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ Value t183194 = add(add(X_81042, Value(2.6)), Value(w_81122)); f13435(t183194, 8.6, 1.0, made(SHAPE(1953), {Value(0.7), Value(0.7)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ const Value t183195 = K_81041; ({ const Value t183196[] = {add(X_81042, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183195, NM(261), SITE(120380), t183196, uint32_t(4)); }); });
(void)({ Value t183197 = add(X_81042, Value(22.0)); f13435(t183197, 13.0, 2.0, made(SHAPE(1951), {Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
}
} else {
if (equal(k_81108, Value(2.0))) {
{
(void)({ const Value t183198 = K_81041; ({ const Value t183199[] = {add(X_81042, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t183198, NM(3119), SITE(120381), t183199, uint32_t(3)); }); });
(void)({ const Value t183200 = K_81041; ({ const Value t183201[] = {add(X_81042, Value(7.0)), add(X_81042, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t183202[] = {get(G.C2_3305, NM(3103), SITE(120382)), Value(0.95)}; call(G.dim6_3304, undefined, t183202, uint32_t(2)); })}; invoke(t183200, NM(82), SITE(120383), t183201, uint32_t(7)); }); });
(void)f13434(add(X_81042, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_81055, near13_81043, K_81041);
(void)({ Value t183203 = add(X_81042, Value(19.5)); f13435(t183203, 9.0, 0.0, made(SHAPE(1954), {Value(1.0), Value(0.6)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
}
} else {
if (equal(k_81108, Value(3.0))) {
{
(void)({ const Value t183204 = K_81041; ({ const Value t183205[] = {add(X_81042, Value(17.0)), Value(22.0)}; invoke(t183204, NM(518), SITE(120384), t183205, uint32_t(2)); }); });
(void)({ Value t183206 = add(X_81042, Value(1.0)); f13435(t183206, 10.0, 0.0, made(SHAPE(1951), {Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ Value t183207 = add(X_81042, Value(9.0)); f13435(t183207, 12.5, 1.0, made(SHAPE(1955), {Value(1.0), Value(1.0), Value(0.6)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
(void)({ const Value t183208 = K_81041; ({ const Value t183209[] = {add(X_81042, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t183208, NM(261), SITE(120385), t183209, uint32_t(4)); }); });
}
} else {
{
Value v_81123 = ({ const Value t183210[] = {Value(9.0)}; call(h4_81055, undefined, t183210, uint32_t(1)); });
if (less(v_81123, Value(0.55), 0)) {
(void)({ Value t183217 = ({ Value t183212 = add(X_81042, Value(2.0)); add(t183212, Value((6.0 * num(({ const Value t183211[] = {Value(10.0)}; call(h4_81055, undefined, t183211, uint32_t(1)); }))))); }); double t183218 = (9.0 + (5.0 * num(({ const Value t183213[] = {Value(11.0)}; call(h4_81055, undefined, t183213, uint32_t(1)); })))); f13435(t183217, t183218, 0.0, made(SHAPE(1956), {Value(0.5), Value(less(({ const Value t183214[] = {Value(12.0)}; call(h4_81055, undefined, t183214, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t183215[] = {Value(12.0)}; call(h4_81055, undefined, t183215, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t183216[] = {Value(13.0)}; call(h4_81055, undefined, t183216, uint32_t(1)); }), Value(0.4), 0))}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
}
if (less(v_81123, Value(0.4), 1)) {
(void)({ const Value t183219 = K_81041; ({ const Value t183220[] = {({ Value t183222 = add(X_81042, Value(16.0)); add(t183222, Value((4.0 * num(({ const Value t183221[] = {Value(14.0)}; call(h4_81055, undefined, t183221, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t183223[] = {Value(15.0)}; call(h4_81055, undefined, t183223, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t183224[] = {Value(16.0)}; call(h4_81055, undefined, t183224, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183219, NM(261), SITE(120386), t183220, uint32_t(4)); }); });
}
if (less(v_81123, Value(0.3), 0)) {
(void)({ Value t183226 = add(X_81042, Value(21.0)); double t183227 = (13.0 + (4.0 * num(({ const Value t183225[] = {Value(17.0)}; call(h4_81055, undefined, t183225, uint32_t(1)); })))); f13435(t183226, t183227, 1.0, made(SHAPE(1957), {Value(1.0)}), h4_81055, K_81041, WALLS_81050, n3_81045, L3_81046, PAINTS2_81051, near13_81043); });
}
if ((Jmod(num(n3_81045), 5.0) == 2.0)) {
(void)({ const Value t183228 = K_81041; ({ const Value t183229[] = {add(X_81042, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t183228, NM(3119), SITE(120387), t183229, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_81109 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_81124 = 0.0;
for (; (r_81124 < 3.0); (r_81124 = (r_81124 + 1.0))) {
{ double i_81125 = 0.0;
for (; (i_81125 < 2.0); (i_81125 = (i_81125 + 1.0))) {
{
Value c2_81126 = element(CROP_81109, double(i32((num(({ const Value t183232[] = {Value(20.0), Value(r_81124), Value(i_81125)}; call(h4_81055, undefined, t183232, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_81124 == 0.0) && less(element(c2_81126, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t183233 = K_81041; ({ const Value t183234[] = {Value(({ double t183235 = (num(X_81042) - 3.6); (t183235 + (i_81125 * 17.0)); })), Value(({ double t183237 = (28.0 + (r_81124 * 13.0)); (t183237 + (2.0 * num(({ const Value t183236[] = {Value(21.0), Value(r_81124), Value(i_81125)}; call(h4_81055, undefined, t183236, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_81126, 0.0), ({ const Value t183238[] = {element(c2_81126, 1.0), Value((0.94 + (0.12 * num(({ const Value t183239[] = {Value(22.0), Value(r_81124), Value(i_81125)}; call(h4_81055, undefined, t183239, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t183238, uint32_t(2)); })}; invoke(t183233, NM(3120), SITE(120388), t183234, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t183240[] = {Value(23.0)}; call(h4_81055, undefined, t183240, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t183241 = K_81041; ({ const Value t183242[] = {add(X_81042, Value((26.0 * num(({ const Value t183243[] = {Value(24.0)}; call(h4_81055, undefined, t183243, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t183241, NM(261), SITE(120389), t183242, uint32_t(4)); }); });
}
}
}
if (less(X_81042, Value(330.0), 0)) {
{
for (Walk t183244(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t183244.next();) { Value a2_81127 = t183244.now();
{
(void)({ const Value t183245 = K_81041; ({ const Value t183246[] = {add(X_81042, a2_81127), Value(2.3)}; invoke(t183245, NM(53), SITE(120390), t183246, uint32_t(2)); }); });
double lean5_81128 = (0.3 * (num(({ const Value t183247[] = {Value(30.0), a2_81127}; call(h4_81055, undefined, t183247, uint32_t(2)); })) - 0.5));
(void)({ const Value t183248 = K_81041; ({ const Value t183249[] = {listed({listed({Value((num(add(X_81042, a2_81127)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_81042, a2_81127), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_81042, a2_81127), Value(0.04)), Value(lean5_81128)), Value((4.5 + (0.3 * num(({ const Value t183250 = K_81041; invoke(t183250, NM(126), SITE(120391), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_81042, a2_81127)) - 0.04) + lean5_81128)), Value(4.5), Value(2.3)})}), bam_81048}; invoke(t183248, NM(644), SITE(120392), t183249, uint32_t(2)); }); });
(void)({ const Value t183251 = K_81041; ({ const Value t183252[] = {listed({listed({add(X_81042, a2_81127), Value(0.0), Value(2.26)}), listed({add(X_81042, a2_81127), Value(0.0), Value(2.34)}), listed({add(add(X_81042, a2_81127), Value(lean5_81128)), Value(4.5), Value(2.34)}), listed({add(add(X_81042, a2_81127), Value(lean5_81128)), Value(4.5), Value(2.26)})}), ({ const Value t183253[] = {bam_81048, Value(0.8)}; call(G.dim6_3304, undefined, t183253, uint32_t(2)); })}; invoke(t183251, NM(644), SITE(120393), t183252, uint32_t(2)); }); });
if (less(({ const Value t183254[] = {Value(31.0), a2_81127}; call(h4_81055, undefined, t183254, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t183255 = K_81041; ({ const Value t183256[] = {add(X_81042, a2_81127), add(add(X_81042, a2_81127), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t183257 = K_81041; invoke(t183257, NM(126), SITE(120394), nullptr, uint32_t(0)); })))))}; invoke(t183255, NM(3112), SITE(120395), t183256, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_81045), 2.0) == 0.0)) {
(void)({ const Value t183258 = K_81041; ({ const Value t183259[] = {Value((num(X_81042) - 2.6)), Value(2.9)}; invoke(t183258, NM(3108), SITE(120396), t183259, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_81045), 3.0) == 1.0)) {
(void)({ const Value t183260 = K_81041; ({ const Value t183261[] = {add(X_81042, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t183262 = K_81041; ({ const Value t183263[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3305, NM(332), SITE(120397)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183262, NM(919), SITE(120398), t183263, uint32_t(1)); }); })}; invoke(t183260, NM(3109), SITE(120399), t183261, uint32_t(4)); }); });
}
if ((Jmod(num(n3_81045), 3.0) == 2.0)) {
(void)({ const Value t183264 = K_81041; ({ const Value t183265[] = {Value((num(X_81042) - 2.2)), Value(2.4), Value(4.4)}; invoke(t183264, NM(3115), SITE(120400), t183265, uint32_t(3)); }); });
}
double E2_81059 = (-0.62);
if (L3_81046) {
{
if (equal(n3_81045, Value(0.0))) {
{
(void)({ const Value t183266 = K_81041; ({ const Value t183267[] = {add(X_81042, Value(13.2)), Value((E2_81059 - 0.3)), element(CHAIR_81052, 0.0), Value(0.0)}; invoke(t183266, NM(538), SITE(120401), t183267, uint32_t(4)); }); });
}
}
if (equal(n3_81045, Value(1.0))) {
{
(void)({ const Value t183268 = K_81041; ({ const Value t183269[] = {add(X_81042, Value(1.2)), Value((E2_81059 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t183268, NM(1747), SITE(120402), t183269, uint32_t(4)); }); });
(void)({ const Value t183270 = K_81041; ({ const Value t183271[] = {add(X_81042, Value(15.0)), add(X_81042, Value(15.5)), Value(E2_81059), Value((E2_81059 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183270, NM(82), SITE(120403), t183271, uint32_t(7)); }); });
}
}
if (equal(n3_81045, Value(2.0))) {
{
(void)({ const Value t183272 = K_81041; ({ const Value t183273[] = {add(X_81042, Value(6.0)), Value((E2_81059 - 0.3)), Value(0.9)}; invoke(t183272, NM(2562), SITE(120404), t183273, uint32_t(3)); }); });
(void)({ const Value t183274 = K_81041; ({ const Value t183275[] = {add(X_81042, Value(20.0)), Value((E2_81059 - 0.2)), element(CHAIR_81052, 1.0), Value(0.0)}; invoke(t183274, NM(538), SITE(120405), t183275, uint32_t(4)); }); });
}
}
if (equal(n3_81045, Value(4.0))) {
(void)({ const Value t183276 = K_81041; ({ const Value t183277[] = {add(X_81042, Value(9.0)), Value((E2_81059 - 0.2)), element(CHAIR_81052, 3.0), Value(0.0)}; invoke(t183276, NM(538), SITE(120406), t183277, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_81045, Value(0.0))) {
{
(void)({ const Value t183278 = K_81041; ({ const Value t183279[] = {add(X_81042, Value(7.2)), add(X_81042, Value(7.6)), Value((E2_81059 + 0.1)), Value((E2_81059 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183278, NM(82), SITE(120407), t183279, uint32_t(7)); }); });
(void)({ const Value t183280 = K_81041; ({ const Value t183281[] = {add(X_81042, Value(7.24)), add(X_81042, Value(7.56)), Value(0.36), Value(0.4), Value((E2_81059 + 0.12)), ({ const Value t183282[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim6_3304, undefined, t183282, uint32_t(2)); })}; invoke(t183280, NM(341), SITE(120408), t183281, uint32_t(6)); }); });
}
}
if (equal(n3_81045, Value(1.0))) {
{
(void)({ const Value t183283 = K_81041; ({ const Value t183284[] = {add(X_81042, Value(7.0)), Value((E2_81059 - 0.1)), element(CHAIR_81052, 2.0), Value(0.0)}; invoke(t183283, NM(538), SITE(120409), t183284, uint32_t(4)); }); });
(void)({ const Value t183285 = K_81041; ({ const Value t183286[] = {add(X_81042, Value(21.0)), Value((E2_81059 - 0.2)), Value(1.0)}; invoke(t183285, NM(2562), SITE(120410), t183286, uint32_t(3)); }); });
}
}
if (equal(n3_81045, Value(2.0))) {
(void)({ const Value t183287 = K_81041; ({ const Value t183288[] = {add(X_81042, Value(11.0)), Value(E2_81059), Value(2.0), Value((E2_81059 + 0.75))}; invoke(t183287, NM(3116), SITE(120411), t183288, uint32_t(4)); }); });
}
if (equal(n3_81045, Value(3.0))) {
(void)({ const Value t183289 = K_81041; ({ const Value t183290[] = {add(X_81042, Value(8.0)), Value((E2_81059 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t183289, NM(1747), SITE(120412), t183290, uint32_t(4)); }); });
}
}
}
if ((less(near13_81043, Value(0.1), 1) && less(n3_81045, Value(1.0), 1))) {
{
Value a2_81129 = add(X_81042, Value((22.0 * num(({ const Value t183291[] = {Value(40.0)}; call(h4_81055, undefined, t183291, uint32_t(1)); })))));
if (f13417(a2_81129, add(a2_81129, Value(1.0)), g_81053)) {
{
(void)({ const Value t183292 = K_81041; ({ const Value t183293[] = {a2_81129, Value(0.8)}; invoke(t183292, NM(53), SITE(120413), t183293, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_81045)) & i32(1.0)))) {
{
(void)({ const Value t183294 = K_81041; ({ const Value t183295[] = {a2_81129, add(a2_81129, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t183294, NM(341), SITE(120414), t183295, uint32_t(6)); }); });
(void)({ const Value t183296 = K_81041; ({ const Value t183297[] = {add(a2_81129, Value(0.06)), add(a2_81129, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t183298[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim6_3304, undefined, t183298, uint32_t(2)); })}; invoke(t183296, NM(341), SITE(120415), t183297, uint32_t(6)); }); });
}
} else {
(void)({ const Value t183299 = K_81041; ({ const Value t183300[] = {a2_81129, add(a2_81129, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183299, NM(82), SITE(120416), t183300, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 104394
Value w13440(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81138 = c.fn->held_()[0]; const Value K_81130 = c.fn->held_()[1]; const Value wallc_81134 = c.fn->held_()[2];  Value x_81147 = c[0]; Value i_81148 = c[1]; Value h4_81149 = c[2]; 
if (less(x_81147, end_81138, 1)) {
return undefined;
}
for (Walk t183560(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t183560.next();) { const Value t183561 = listOf(t183560.now()); Value d0_81150 = element(t183561, 0.0); Value d1_81151 = element(t183561, 1.0);
{
Value y_81152 = get(get(K_81130, NM(1745), SITE(120552)), NM(249), SITE(120553));
(void)({ const Value t183562 = K_81130; ({ const Value t183563[] = {x_81147, add(x_81147, Value(8.0)), d0_81150, d1_81151, y_81152, y_81152, ({ const Value t183564[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim6_3304, undefined, t183564, uint32_t(2)); })}; invoke(t183562, NM(418), SITE(120554), t183563, uint32_t(7)); }); });
(void)({ const Value t183565 = K_81130; ({ const Value t183566[] = {Value((num(x_81147) - 0.2)), add(x_81147, Value(0.2)), d0_81150, d1_81151, Value((num(y_81152) - 0.3)), Value((num(y_81152) - 0.3)), ({ const Value t183567[] = {wallc_81134, Value(0.5)}; call(G.dim6_3304, undefined, t183567, uint32_t(2)); })}; invoke(t183565, NM(418), SITE(120555), t183566, uint32_t(7)); }); });
}
}
(void)({ const Value t183568 = K_81130; ({ const Value t183569[] = {Value((num(x_81147) - 0.2)), add(x_81147, Value(0.2)), Value((num(get(get(K_81130, NM(1745), SITE(120556)), NM(249), SITE(120557))) - 0.3)), get(get(K_81130, NM(1745), SITE(120558)), NM(249), SITE(120559)), Value(0.0), ({ const Value t183570[] = {wallc_81134, Value(0.8)}; call(G.dim6_3304, undefined, t183570, uint32_t(2)); })}; invoke(t183568, NM(341), SITE(120560), t183569, uint32_t(6)); }); });
for (Walk t183571(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t183571.next();) { const Value t183572 = listOf(t183571.now()); Value d_81153 = element(t183572, 0.0); Value long5_81154 = element(t183572, 1.0);
{
bool on13_81155 = less(({ const Value t183573[] = {d_81153}; call(h4_81149, undefined, t183573, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t183574 = K_81130; ({ const Value t183575[] = {Value((num(add(x_81147, Value(4.0))) - num(long5_81154))), add(add(x_81147, Value(4.0)), long5_81154), d_81153, add(d_81153, Value(0.16)), Value((num(get(get(K_81130, NM(1745), SITE(120561)), NM(249), SITE(120562))) - 0.2)), Value((num(get(get(K_81130, NM(1745), SITE(120563)), NM(249), SITE(120564))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t183574, NM(82), SITE(120565), t183575, uint32_t(7)); }); });
(void)({ const Value t183576 = K_81130; ({ const Value t183577[] = {Value((num(add(x_81147, Value(4.0))) - num(long5_81154))), add(add(x_81147, Value(4.0)), long5_81154), d_81153, add(d_81153, Value(0.16)), Value((num(get(get(K_81130, NM(1745), SITE(120566)), NM(249), SITE(120567))) - 0.21)), Value((num(get(get(K_81130, NM(1745), SITE(120568)), NM(249), SITE(120569))) - 0.21)), (on13_81155 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81155 ? 2.0 : 3.0))}; invoke(t183576, NM(418), SITE(120570), t183577, uint32_t(8)); }); });
(void)({ const Value t183578 = K_81130; ({ const Value t183579[] = {Value((num(add(x_81147, Value(4.0))) - num(long5_81154))), add(add(x_81147, Value(4.0)), long5_81154), Value((num(get(get(K_81130, NM(1745), SITE(120571)), NM(249), SITE(120572))) - 0.2)), Value((num(get(get(K_81130, NM(1745), SITE(120573)), NM(249), SITE(120574))) - 0.12)), Value((num(d_81153) - 0.01)), (on13_81155 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81155 ? 2.0 : 3.0))}; invoke(t183578, NM(341), SITE(120575), t183579, uint32_t(7)); }); });
if ((on13_81155 && (Jmod(num(i_81148), 2.0) == 0.0))) {
(void)({ const Value t183580 = get(K_81130, NM(258), SITE(120576)); ({ const Value t183581[] = {made(SHAPE(1960), {add(x_81147, Value(4.0)), d_81153, Value((num(get(get(K_81130, NM(1745), SITE(120577)), NM(249), SITE(120578))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1961), {Value(1.0)})})}; invoke(t183580, NM(2), SITE(120579), t183581, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t183582[] = {Value(3.0)}; call(h4_81149, undefined, t183582, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t183583 = get(K_81130, NM(258), SITE(120580)); ({ const Value t183584[] = {made(SHAPE(1962), {add(x_81147, Value(2.0)), Value((-3.45)), Value((num(get(get(K_81130, NM(1745), SITE(120581)), NM(249), SITE(120582))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1963), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t183583, NM(2), SITE(120583), t183584, uint32_t(1)); }); });
}
return undefined;
}
// function 106072
Value w13585(const Call& c) { (void)c;     Value i_81849 = c[0]; 
return Value((equal(get(i_81849, NM(56), SITE(121444)), TX(40)) || (equal(get(i_81849, NM(56), SITE(121445)), TX(41)) && ({ Value t184917 = get(i_81849, NM(106), SITE(121446)); !equal(t184917, ({ 0.0; undefined; })); }))));
}
// function 106337
Value w13649(const Call& c) { (void)c;   const Value clip2_82235 = c.fn->held_()[0]; const Value side7_82239 = c.fn->held_()[1]; const Value z0_82246 = c.fn->held_()[2]; const Value k_82228 = c.fn->held_()[3];  Value f3_82247 = c[0]; 
Value z2_82248 = (truthy(clip2_82235) ? ({ const Value t185305[] = {side7_82239, get(f3_82247, NM(77), SITE(121628)), z0_82246}; call(clip2_82235, undefined, t185305, uint32_t(3)); }) : z0_82246); Value shut3_82249 = ({ const Value t185308 = clip2_82235; !truthy(t185308) ? t185308 : ({ const Value t185306 = get(get(k_82228, NM(1302), SITE(121629)), NM(3039), SITE(121630)); ({ const Value t185307[] = {Value(function(w13650, "", 1, {f3_82247}, 2))}; invoke(t185306, NM(55), SITE(121631), t185307, uint32_t(1)); }); }); });
return Value((less(side7_82239, Value(0.0), 0) ? ({ double t185309 = (30.0 - num(z2_82248)); Jmin(t185309, (truthy(shut3_82249) ? (-8.6) : (-num(get(f3_82247, NM(1664), SITE(121632)))))); }) : ({ double t185310 = (num(add(get(f3_82247, NM(1677), SITE(121633)), z2_82248)) - 35.6); Jmax(t185310, num((truthy(shut3_82249) ? add(get(f3_82247, NM(1677), SITE(121634)), Value(1.6)) : get(f3_82247, NM(1665), SITE(121635))))); })));
}
// span5 106975
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value p_82922 = c[0]; Value y_82923 = c[1]; 
double a2_82924 = 1000000000.0; double b_82925 = (-1000000000.0);
{ double i_82926 = 0.0; double j_82927 = (num(lengthOf(p_82922, SITE(122487))) - 1.0);
for (; ({ double t186253 = i_82926; less(Value(t186253), lengthOf(p_82922, SITE(122488)), 0); }); (void)(j_82927 = ({ const double t186251 = i_82926; i_82926 = (t186251 + 1.0); t186251; }))) {
{
const Value t186254 = listOf(element(p_82922, j_82927)); Value x02_82928 = element(t186254, 0.0); Value y02_82929 = element(t186254, 1.0); const Value t186255 = listOf(element(p_82922, i_82926)); Value x12_82930 = element(t186255, 0.0); Value y12_82931 = element(t186255, 1.0);
if (equal(y02_82929, y12_82931)) {
{
if (less(({ const Value t186256[] = {Value((num(y02_82929) - num(y_82923)))}; call(G.abs10_3401, undefined, t186256, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_82924 = Jmin(Jmin(a2_82924, num(x02_82928)), num(x12_82930)));
(void)(b_82925 = Jmax(Jmax(b_82925, num(x02_82928)), num(x12_82930)));
}
}
continue;
}
}
double t_82932 = ({ double t186257 = (num(y_82923) - num(y02_82929)); (t186257 / (num(y12_82931) - num(y02_82929))); });
if (((t_82932 < 0.0) || (t_82932 > 1.0))) {
continue;
}
Value x_82933 = add(x02_82928, Value(((num(x12_82930) - num(x02_82928)) * t_82932)));
(void)(a2_82924 = Jmin(a2_82924, num(x_82933)));
(void)(b_82925 = Jmax(b_82925, num(x_82933)));
}
} }
return (({ double t186258 = a2_82924; (t186258 > b_82925); }) ? null : listed({Value(a2_82924), Value(b_82925)}));
}
// mid22 107515
Value w13817(const Call& c) { (void)c;     Value l_83032 = c[0]; 
return ({ Value t186464 = ({ const Value t186462 = ({ const Value t186461 = l_83032; invoke(t186461, NM(211), SITE(122641), nullptr, uint32_t(0)); }); ({ const Value t186463[] = {Value(function(w13818, "", 2, {}, 2))}; invoke(t186462, NM(67), SITE(122642), t186463, uint32_t(1)); }); }); element(t186464, double(i32(num(lengthOf(l_83032, SITE(122643)))) >> (u32(1.0) & 31))); });
}
// florida 110158
Value w13916(const Call& c) { (void)c;     Value R3_83329 = c[0]; 
return (truthy(get(R3_83329, NM(1569), SITE(123121))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 110963
Value w14046(const Call& c) { (void)c;     Value i_83873 = c[0]; 
return Value(equal(get(i_83873, NM(56), SITE(124239)), TX(196)));
}
// dim12 111060
Value f14068(Value c2_83973, double k_83974) { 
return listed({Value((num(element(c2_83973, 0.0)) * k_83974)), Value((num(element(c2_83973, 1.0)) * k_83974)), Value((num(element(c2_83973, 2.0)) * k_83974))});
}
// R02 111068
Value w14070(const Call& c) { (void)c;   const Value at14_83977 = c.fn->held_()[0];  Value p_83991 = c[0]; Value o_83992 = c[1]; Value h4_83993 = c[2]; 
return ({ const Value t188738[] = {p_83991, o_83992, add(get(p_83991, NM(200), SITE(124542)), h4_83993)}; call(at14_83977, undefined, t188738, uint32_t(3)); });
}
// wooded 111343
Value w14126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84307 = c[0]; Value S03_84308 = c[1]; Value S110_84309 = c[2]; Value tun_84310 = c[3]; Value all6_84311 = c[4]; Value RGN_84312 = c[5]; Value rl2_84313 = c[6]; 
Value w_84314 = get(self, NM(4), SITE(124880)); Value st4_84315 = get(self, NM(121), SITE(124881)); Value sd_84316 = get(w_84314, NM(106), SITE(124882)); Value g_84317 = ({ const Value t189143 = st4_84315; ({ const Value t189144[] = {Value(9.0), add(S03_84308, Value(50.0))}; invoke(t189143, NM(3190), SITE(124883), t189144, uint32_t(2)); }); });
if (!truthy(g_84317)) {
return undefined;
}
bool cedar_84318 = equal(get(get(w_84314, NM(78), SITE(124884)), NM(49), SITE(124885)), TX(653)); bool green4_84319 = (equal(get(get(w_84314, NM(78), SITE(124886)), NM(49), SITE(124887)), TX(42)) || equal(get(get(w_84314, NM(78), SITE(124888)), NM(49), SITE(124889)), TX(35))); Value thick_84320 = (cedar_84318 ? Value(0.85) : (green4_84319 ? Value((0.3 + (0.5 * num(({ const Value t189145[] = {({ const Value t189146[] = {add(S03_84308, Value(50.0))}; call(RGN_84312, undefined, t189146, uint32_t(1)); })}; call(G.clamp4_220, undefined, t189145, uint32_t(1)); }))))) : ({ const Value t189147[] = {Value((0.05 + (num(({ const Value t189148[] = {add(S03_84308, Value(50.0))}; call(RGN_84312, undefined, t189148, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_220, undefined, t189147, uint32_t(3)); })));
for (Walk t189149(tun_84310); t189149.next();) { Value t_84321 = t189149.now();
{ Box* i_84322 = box(Value(std::ceil((({ double t189151 = Jmax(num(S03_84308), (num(get(t_84321, NM(77), SITE(124890))) - 12.0)); (t189151 - num(get(t_84321, NM(77), SITE(124891)))); }) / 8.0))));
for (bool t189150 = false;; t189150 = true) { if (t189150) { i_84322 = box(i_84322->v); (i_84322->v = Value((num(i_84322->v) + 1.0)));
 } if (!({ Value t189153 = ({ Value t189152 = get(t_84321, NM(77), SITE(124892)); add(t189152, Value((num(i_84322->v) * 8.0))); }); less(t189153, Value(Jmin(num(S110_84309), num(add(get(t_84321, NM(75), SITE(124893)), Value(12.0))))), 0); })) break;
{ Box* k_84323 = box(Value((-15.0)));
for (bool t189154 = false;; t189154 = true) { if (t189154) { k_84323 = box(k_84323->v); (k_84323->v = Value((num(k_84323->v) + 1.0)));
 } if (!less(k_84323->v, Value(15.0), 2)) break;
{
Value X_84325 = ({ Value t189156 = get(t_84321, NM(77), SITE(124894)); add(t189156, Value((num(({ Value t189155 = i_84322->v; add(t189155, Value((0.8 * (num(f14127(0.0, sd_84316, i_84322, k_84323, t_84321)) - 0.5)))); })) * 8.0))); }); double lat2_84326 = ((num(({ Value t189157 = k_84323->v; add(t189157, Value((0.8 * (num(f14127(1.0, sd_84316, i_84322, k_84323, t_84321)) - 0.5)))); })) * 10.5) - 3.0); double side7_84327 = ((lat2_84326 < 0.0) ? (-1.0) : 1.0);
if (((less(X_84325, S03_84308, 0) || less(X_84325, S110_84309, 3)) || less(({ const Value t189158 = get(out10_84307, NM(3191), SITE(124895)); truthy(t189158) ? t189158 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_84328 = ({ double t189159 = (num(X_84325) - num(get(t_84321, NM(77), SITE(124896)))); Jmin(t189159, (num(get(t_84321, NM(75), SITE(124897))) - num(X_84325))); });
if (((e_84328 > 170.0) || ({ Value t189161 = f14127(2.0, sd_84316, i_84322, k_84323, t_84321); less(t189161, Value((num(thick_84320) * (0.55 + (0.9 * num(({ const Value t189160[] = {sd_84316, Value(1230.0), Value(((num(X_84325) / 40.0) + (lat2_84326 / 55.0)))}; call(G.noise_225, undefined, t189160, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_84329 = ({ const Value t189162 = self; ({ const Value t189163[] = {X_84325, out10_84307}; invoke(t189162, NM(173), SITE(124898), t189163, uint32_t(2)); }); }); Value edge5_84330 = ((side7_84327 < 0.0) ? get(p_84329, NM(1664), SITE(124899)) : get(p_84329, NM(1665), SITE(124900))); double o_84331 = std::fabs(lat2_84326);
if (truthy(({ const bool t189167 = ((less(Value(o_84331), add(edge5_84330, Value(7.0)), 0) && (e_84328 < 7.0)) || ((e_84328 < 1.0) && less(Value(o_84331), add(edge5_84330, Value(12.0)), 0))); t189167 ? Value(t189167) : ({ const Value t189166 = lengthOf(rl2_84313, SITE(124901)); !truthy(t189166) ? t189166 : Value(less(({ const Value t189164 = get(self, NM(1067), SITE(124902)); ({ const Value t189165[] = {rl2_84313, X_84325, Value((30.0 - lat2_84326))}; invoke(t189164, NM(178), SITE(124903), t189165, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_84332 = ({ Value t189172 = (less(Value(o_84331), add(edge5_84330, Value(0.6)), 0) ? ({ const Value t189168 = self; ({ const Value t189169[] = {p_84329, X_84325}; invoke(t189168, NM(479), SITE(124904), t189169, uint32_t(2)); }); }) : ({ const Value t189170 = self; ({ const Value t189171[] = {p_84329, Value(side7_84327), Value(o_84331), X_84325}; invoke(t189170, NM(1166), SITE(124905), t189171, uint32_t(4)); }); })); (num(t189172) - (less(Value(o_84331), add(edge5_84330, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_84332), add(get(p_84329, NM(200), SITE(124906)), Value(2.0)), 0) || ((side7_84327 < 0.0) && !equal(({ const Value t189173 = self; ({ const Value t189174[] = {X_84325, ({ const Value t189175 = self; ({ const Value t189176[] = {p_84329, Value(lat2_84326)}; invoke(t189175, NM(3098), SITE(124907), t189176, uint32_t(2)); }); }), Value(h4_84332)}; invoke(t189173, NM(1471), SITE(124908), t189174, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_84333 = less(f14127(4.0, sd_84316, i_84322, k_84323, t_84321), Value(0.4), 0); Value q0_84334 = (cedar_84318 ? made(SHAPE(2015), {(leafy_84333 ? (less(f14127(5.0, sd_84316, i_84322, k_84323, t_84321), Value(0.7), 0) ? TX(8544) : TX(2260)) : TX(2330)), f14127(6.0, sd_84316, i_84322, k_84323, t_84321), Value(double(i32(num(k_84323->v)) & i32(1.0))), Value((leafy_84333 ? (9.0 + (5.0 * num(f14127(7.0, sd_84316, i_84322, k_84323, t_84321)))) : (14.0 + (7.0 * num(f14127(7.0, sd_84316, i_84322, k_84323, t_84321))))))}) : ({ const Value t189182 = ({ const Value t189177[] = {Value(({ double t189178 = Jround((num(X_84325) / 9.0)); (t189178 + (num(k_84323->v) * 31.0)); }))}; call(g_84317, undefined, t189177, uint32_t(1)); }); truthy(t189182) ? t189182 : ({ const bool t189181 = green4_84319; !t189181 ? Value(t189181) : ({ const Value t189179[] = {Value((({ double t189180 = Jround((num(X_84325) / 9.0)); (t189180 + (num(k_84323->v) * 31.0)); }) + 977.0))}; call(g_84317, undefined, t189179, uint32_t(1)); }); }); }));
if (!truthy(q0_84334)) {
continue;
}
Value q2_84335 = ({ const Value t189183 = st4_84315; ({ const Value t189184[] = {get(q0_84334, NM(64), SITE(124909)), Value(std::floor((num(get(q0_84334, NM(919), SITE(124910))) * 4.0))), Value(double(i32(num(get(q0_84334, NM(356), SITE(124911)))) & i32(1.0))), ({ Value t189186 = (less(get(self, NM(332), SITE(124912)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189186, ({ const Value t189185 = get(st4_84315, NM(1346), SITE(124913)); truthy(t189185) ? t189185 : TX(2); })); })}; invoke(t189183, NM(261), SITE(124914), t189184, uint32_t(4)); }); }); double T4_84336 = ({ Value t189187 = get(q0_84334, NM(428), SITE(124915)); (num(t189187) * (0.75 + (0.4 * num(f14127(3.0, sd_84316, i_84322, k_84323, t_84321))))); }); double half5_84337 = ((T4_84336 * 0.5) / num(get(q2_84335, NM(177), SITE(124916)))); Value lb_84338 = ({ const Value t189188[] = {p_84329, Value(lat2_84326)}; call(G.bow2_3190, undefined, t189188, uint32_t(2)); }); Value x_84339 = ({ Value t189189 = get(p_84329, NM(7), SITE(124917)); add(t189189, Value((num(get(p_84329, NM(128), SITE(124918))) * num(lb_84338)))); }); Value z_84340 = ({ Value t189190 = get(p_84329, NM(108), SITE(124919)); add(t189190, Value((num(get(p_84329, NM(115), SITE(124920))) * num(lb_84338)))); }); double y02_84341 = (({ double t189191 = (h4_84332 - num(get(out10_84307, NM(8), SITE(124921)))); (t189191 - ((T4_84336 * 0.06) / num(get(q2_84335, NM(177), SITE(124922))))); }) - 0.3); double y12_84342 = (y02_84341 + (T4_84336 / num(get(q2_84335, NM(177), SITE(124923))))); Value u0_84343 = add(get(q2_84335, NM(853), SITE(124924)), Value(0.001)); Value u1_84344 = add(get(q2_84335, NM(853), SITE(124925)), Value(0.124)); Value v0_84345 = add(get(q2_84335, NM(167), SITE(124926)), Value(0.124)); Value v1_84346 = add(get(q2_84335, NM(167), SITE(124927)), Value(0.001)); Value a2_84347 = listed({Value((num(x_84339) - (num(get(p_84329, NM(128), SITE(124928))) * half5_84337))), Value(y02_84341), Value((num(z_84340) - (num(get(p_84329, NM(115), SITE(124929))) * half5_84337)))}); Value b_84348 = listed({add(x_84339, Value((num(get(p_84329, NM(128), SITE(124930))) * half5_84337))), Value(y02_84341), add(z_84340, Value((num(get(p_84329, NM(115), SITE(124931))) * half5_84337)))});
(void)({ const Value t189193 = add(({ const Value t189192 = get(out10_84307, NM(3191), SITE(124932)); truthy(t189192) ? t189192 : Value(0.0); }), Value(1.0)); set(out10_84307, NM(3191), t189193, SITE(124933)); t189193; });
(void)({ const Value t189194 = all6_84311; ({ const Value t189195[] = {listed({X_84325, ({ Arr* t189196 = array(24); spread(t189196, a2_84347); t189196->push(u0_84343); t189196->push(v0_84345); spread(t189196, b_84348); t189196->push(u1_84344); t189196->push(v0_84345); t189196->push(element(b_84348, 0.0)); t189196->push(Value(y12_84342)); t189196->push(element(b_84348, 2.0)); t189196->push(u1_84344); t189196->push(v1_84346); spread(t189196, a2_84347); t189196->push(u0_84343); t189196->push(v0_84345); t189196->push(element(b_84348, 0.0)); t189196->push(Value(y12_84342)); t189196->push(element(b_84348, 2.0)); t189196->push(u1_84344); t189196->push(v1_84346); t189196->push(element(a2_84347, 0.0)); t189196->push(Value(y12_84342)); t189196->push(element(a2_84347, 2.0)); t189196->push(u0_84343); t189196->push(v1_84346); Value{t189196}; })})}; invoke(t189194, NM(2), SITE(124934), t189195, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 111450
Value w14142(const Call& c) { Globals& G = *now_; (void)c;   Box* X_84455 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_84464 = c[0]; 
return Value(({ double t189424 = std::fabs(({ Value t189423 = get(e_84464, NM(77), SITE(125151)); (num(t189423) - num(X_84455->v)); })); less(Value(t189424), add(get(G.STOP_672, NM(100), SITE(125152)), Value(40.0)), 0); }));
}
// drape 111817
Value w14180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84695 = c[0]; Value out10_84696 = c[1]; Value p_84697 = c[2]; Value ground5_84698 = c[3]; Value flip4_84699 = c[4]; 
Value c2_84700 = get(i_84695, NM(1728), SITE(126036)); Value q2_84701 = get(i_84695, NM(554), SITE(126037)); Value w_84702 = get(self, NM(4), SITE(126038)); Value n3_84703 = ({ const Value t190067[] = {Value(std::ceil(({ double t190069 = ({ Value t190068 = get(c2_84700, NM(223), SITE(126039)); (num(t190068) - num(get(c2_84700, NM(222), SITE(126040)))); }); (t190069 / (truthy(get(i_84695, NM(637), SITE(126041))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_220, undefined, t190067, uint32_t(3)); }); Value l0_84704 = ({ const Value t190070[] = {p_84697, get(i_84695, NM(394), SITE(126042))}; call(G.bow2_3190, undefined, t190070, uint32_t(2)); }); Value V3_84705 = Value(array()); Value at14_84706 = Value(function(w14181, "at14", 1, {n3_84703, c2_84700, p_84697, l0_84704, q2_84701, flip4_84699, out10_84696, i_84695, ground5_84698, w_84702, self}, 2));
Value a2_84707 = ({ const Value t190071[] = {Value(0.0)}; call(at14_84706, undefined, t190071, uint32_t(1)); });
Value first3_84708 = a2_84707;
{ double e_84715 = 1.0;
for (; less(Value(e_84715), n3_84703, 2); (e_84715 = (e_84715 + 1.0))) {
{
Value b_84716 = ({ const Value t190073[] = {Value(e_84715)}; call(at14_84706, undefined, t190073, uint32_t(1)); });
(void)({ const Value t190074 = V3_84705; ({ const Value t190075[] = {element(a2_84707, 0.0), ({ Value t190076 = element(a2_84707, 1.0); add(t190076, get(c2_84700, NM(224), SITE(126043))); }), element(a2_84707, 2.0), element(a2_84707, 3.0), Value(1.0), element(b_84716, 0.0), ({ Value t190077 = element(b_84716, 1.0); add(t190077, get(c2_84700, NM(224), SITE(126044))); }), element(b_84716, 2.0), element(b_84716, 3.0), Value(1.0), element(b_84716, 0.0), ({ Value t190078 = element(b_84716, 1.0); add(t190078, get(c2_84700, NM(225), SITE(126045))); }), element(b_84716, 2.0), element(b_84716, 3.0), Value(0.0), element(a2_84707, 0.0), ({ Value t190079 = element(a2_84707, 1.0); add(t190079, get(c2_84700, NM(224), SITE(126046))); }), element(a2_84707, 2.0), element(a2_84707, 3.0), Value(1.0), element(b_84716, 0.0), ({ Value t190080 = element(b_84716, 1.0); add(t190080, get(c2_84700, NM(225), SITE(126047))); }), element(b_84716, 2.0), element(b_84716, 3.0), Value(0.0), element(a2_84707, 0.0), ({ Value t190081 = element(a2_84707, 1.0); add(t190081, get(c2_84700, NM(225), SITE(126048))); }), element(a2_84707, 2.0), element(a2_84707, 3.0), Value(0.0)}; invoke(t190074, NM(2), SITE(126049), t190075, uint32_t(30)); }); });
(void)(a2_84707 = b_84716);
}
} }
(void)({ const Value t190082 = self; ({ const Value t190083[] = {i_84695, out10_84696, p_84697, get(i_84695, NM(394), SITE(126050)), get(i_84695, NM(188), SITE(126051)), listed({element(first3_84708, 0.0), element(first3_84708, 2.0)}), listed({element(a2_84707, 0.0), element(a2_84707, 2.0)}), Value(0.0), Value((truthy(flip4_84699) ? 1.0 : 0.0)), Value((truthy(flip4_84699) ? 0.0 : 1.0))}; invoke(t190082, NM(3202), SITE(126052), t190083, uint32_t(10)); }); });
(void)({ const Value t190087 = ({ const Value t190084 = get(self, NM(312), SITE(126053)); ({ const Value t190085[] = {TX(2420), ({ const Value t190086[] = {V3_84705}; construct(global(NM(510), SITE(126054)), t190086, uint32_t(1)); })}; invoke(t190084, NM(1732), SITE(126055), t190085, uint32_t(2)); }); }); set(i_84695, NM(235), t190087, SITE(126056)); t190087; });
return undefined;
}
// W8 111850
Value w14187(const Call& c) { (void)c;     Value X_84771 = c[0]; Value o_84772 = c[1]; 
return listed({Value(Jmod(num(X_84771), 4000.0)), o_84772});
}
// ring6 112015
Value w14214(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_85000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_84998 = c.fn->held_()[1];  Value map_85006 = c[0]; Value a3_85007 = c[1]; Value b_85008 = c[2]; Value make6_85009 = c[3]; Value first3_85010 = c[4]; 
if (!truthy(first3_85010)) {
{
for (Walk t190512(map_85006); t190512.next();) { const Value t190513 = listOf(t190512.now()); Value k_85011 = element(t190513, 0.0); Value q2_85012 = element(t190513, 1.0);
if ((less(k_85011, Value((num(a3_85007) - 1.0)), 0) || less(k_85011, add(b_85008, Value(1.0)), 1))) {
{
(void)({ const Value t190514 = self; ({ const Value t190515[] = {q2_85012}; invoke(t190514, NM(470), SITE(126438), t190515, uint32_t(1)); }); });
(void)({ const Value t190516 = map_85006; ({ const Value t190517[] = {k_85011}; invoke(t190516, NM(496), SITE(126439), t190517, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_85013 = a3_85007;
for (; (less(k_85013, b_85008, 2) && less(n3_85000->v, most_84998, 0)); (k_85013 = Value((num(k_85013) + 1.0)))) {
{
Value q2_85014 = ({ const Value t190519 = map_85006; ({ const Value t190520[] = {k_85013}; invoke(t190519, NM(176), SITE(126440), t190520, uint32_t(1)); }); });
if ((!truthy(q2_85014) || ((std::fabs(({ Value t190521 = get(q2_85014, NM(332), SITE(126441)); (num(t190521) - num(get(self, NM(332), SITE(126442)))); })) > 0.2) && less(n3_85000->v, Value(1.0), 0)))) {
{
Value e2_85015 = ({ const Value t190522[] = {k_85013}; call(make6_85009, undefined, t190522, uint32_t(1)); });
(void)({ const Value t190523 = get(self, NM(332), SITE(126443)); set(e2_85015, NM(332), t190523, SITE(126444)); t190523; });
(void)({ const Value t190524 = k_85013; set(e2_85015, NM(135), t190524, SITE(126445)); t190524; });
if (truthy(q2_85014)) {
(void)({ const Value t190525 = self; ({ const Value t190526[] = {q2_85014}; invoke(t190525, NM(470), SITE(126446), t190526, uint32_t(1)); }); });
}
(void)({ const Value t190527 = map_85006; ({ const Value t190528[] = {k_85013, e2_85015}; invoke(t190527, NM(179), SITE(126447), t190528, uint32_t(2)); }); });
(n3_85000->v = Value((num(n3_85000->v) + 1.0)));
}
}
}
} }
return undefined;
}
// function 112475
Value w14248(const Call& c) { (void)c;   const Value gl_85163 = c.fn->held_()[0];   
Value l_85188 = Value(array()); double n3_85189 = 14.0;
{ double i_85190 = 0.0;
for (; (i_85190 < n3_85189); (i_85190 = (i_85190 + 1.0))) {
(void)({ const Value t191244 = l_85188; ({ const Value t191245[] = {Value((i_85190 / n3_85189)), Value(0.0), Value(((i_85190 + 1.0) / n3_85189)), Value(0.0), Value(((i_85190 + 1.0) / n3_85189)), Value(1.0), Value((i_85190 / n3_85189)), Value(0.0), Value(((i_85190 + 1.0) / n3_85189)), Value(1.0), Value((i_85190 / n3_85189)), Value(1.0)}; invoke(t191244, NM(2), SITE(127242), t191245, uint32_t(12)); }); });
} }
return ({ const Value t191246 = gl_85163; ({ const Value t191247[] = {TX(6956), ({ const Value t191248[] = {l_85188}; construct(global(NM(510), SITE(127243)), t191248, uint32_t(1)); })}; invoke(t191246, NM(1732), SITE(127244), t191247, uint32_t(2)); }); });
}
// function 113851
Value w14299(const Call& c) { (void)c;   const double g_85373 = num(c.fn->held_()[0]);  Value t_85374 = c[0]; 
return Value((num(t_85374) / g_85373));
}
// back 114763
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85631 = c[0]; 
for (Walk t192312(listed({Value(30.0)})); t192312.next();) { Value x_85632 = t192312.now();
(void)({ const Value t192313 = P14_85631; ({ const Value t192314[] = {glue({TX(1643), x_85632, TX(8877), x_85632, TX(8878)}), Value(1.4), TX(1424), Value(0.95)}; invoke(t192313, NM(1804), SITE(127674), t192314, uint32_t(4)); }); });
}
(void)({ const Value t192315[] = {P14_85631, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8879), Value(true), Value(1.6), TX(2510)}; call(G.lam_6667, undefined, t192315, uint32_t(6)); });
(void)({ const Value t192316 = P14_85631; ({ const Value t192317[] = {({ const Value t192318[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3625, undefined, t192318, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t192316, NM(183), SITE(127675), t192317, uint32_t(4)); }); });
(void)({ const Value t192319 = P14_85631; ({ const Value t192320[] = {({ const Value t192321[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3625, undefined, t192321, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192319, NM(183), SITE(127676), t192320, uint32_t(4)); }); });
(void)({ const Value t192322 = P14_85631; ({ const Value t192323[] = {({ const Value t192324[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3625, undefined, t192324, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1575), Value(0.05)}), listed({Value(0.9), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t192322, NM(236), SITE(127677), t192323, uint32_t(4)); }); });
(void)({ const Value t192325 = P14_85631; ({ const Value t192326[] = {({ const Value t192327[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3625, undefined, t192327, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t192325, NM(181), SITE(127678), t192326, uint32_t(3)); }); });
(void)({ const Value t192328 = P14_85631; ({ const Value t192329[] = {TX(1421), ({ const Value t192330[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3625, undefined, t192330, uint32_t(5)); })}; invoke(t192328, NM(257), SITE(127679), t192329, uint32_t(2)); }); });
(void)({ const Value t192331 = P14_85631; ({ const Value t192332[] = {({ const Value t192333[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3627, undefined, t192333, uint32_t(5)); }), TX(2510), Value(0.9)}; invoke(t192331, NM(181), SITE(127680), t192332, uint32_t(3)); }); });
return undefined;
}
// lid 115417
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85733 = c[0]; 
(void)({ const Value t193102 = P14_85733; ({ const Value t193103[] = {({ const Value t193104[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3625, undefined, t193104, uint32_t(4)); }), TX(2562)}; invoke(t193102, NM(181), SITE(127882), t193103, uint32_t(2)); }); });
(void)({ const Value t193105 = P14_85733; ({ const Value t193106[] = {({ const Value t193107[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3625, undefined, t193107, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193105, NM(181), SITE(127883), t193106, uint32_t(3)); }); });
return undefined;
}
// lid 116174
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85867 = c[0]; 
(void)({ const Value t193936 = P14_85867; ({ const Value t193937[] = {({ const Value t193938[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3625, undefined, t193938, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t193936, NM(181), SITE(128110), t193937, uint32_t(2)); }); });
return undefined;
}
// back 117455
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86103 = c[0]; 
(void)({ const Value t195252 = P14_86103; ({ const Value t195253[] = {({ const Value t195254[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3625, undefined, t195254, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195252, NM(181), SITE(128526), t195253, uint32_t(2)); }); });
(void)({ const Value t195255 = P14_86103; ({ const Value t195256[] = {TX(9048), Value(0.7), TX(2505), Value(0.6)}; invoke(t195255, NM(183), SITE(128527), t195256, uint32_t(4)); }); });
Value e_86104 = ({ const Value t195257[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3624, undefined, t195257, uint32_t(6)); });
(void)({ const Value t195258 = P14_86103; ({ const Value t195259[] = {({ const Value t195260[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3625, undefined, t195260, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195258, NM(181), SITE(128528), t195259, uint32_t(2)); }); });
(void)({ const Value t195261 = P14_86103; ({ const Value t195262[] = {e_86104, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195261, NM(181), SITE(128529), t195262, uint32_t(2)); }); });
(void)({ const Value t195263 = P14_86103; ({ const Value t195264[] = {e_86104, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195263, NM(236), SITE(128530), t195264, uint32_t(4)); }); });
(void)({ const Value t195265 = P14_86103; ({ const Value t195266[] = {e_86104, Value(0.6), TX(1424), Value(0.8)}; invoke(t195265, NM(183), SITE(128531), t195266, uint32_t(4)); }); });
(void)({ const Value t195267 = P14_86103; ({ const Value t195268[] = {({ const Value t195269[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3625, undefined, t195269, uint32_t(4)); }), TX(2549), Value(0.6)}; invoke(t195267, NM(181), SITE(128532), t195268, uint32_t(3)); }); });
(void)({ const Value t195270 = P14_86103; ({ const Value t195271[] = {({ const Value t195272[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3624, undefined, t195272, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195270, NM(181), SITE(128533), t195271, uint32_t(2)); }); });
{ double i_86105 = 0.0;
for (; (i_86105 < 3.0); (i_86105 = (i_86105 + 1.0))) {
{
double a2_86106 = ((i_86105 * 2.094) + 0.5);
(void)({ const Value t195274 = P14_86103; ({ const Value t195275[] = {({ const Value t195276[] = {Value((9.0 * std::cos(a2_86106))), Value((72.0 + (9.0 * std::sin(a2_86106)))), Value(8.0), Value(5.6)}; call(G.ov_3626, undefined, t195276, uint32_t(4)); }), TX(2531)}; invoke(t195274, NM(181), SITE(128534), t195275, uint32_t(2)); }); });
}
} }
(void)({ const Value t195277 = P14_86103; ({ const Value t195278[] = {({ const Value t195279[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3626, undefined, t195279, uint32_t(3)); }), TX(2510)}; invoke(t195277, NM(181), SITE(128535), t195278, uint32_t(2)); }); });
(void)({ const Value t195280 = P14_86103; ({ const Value t195281[] = {({ const Value t195282[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t195282, uint32_t(5)); }), TX(2510)}; invoke(t195280, NM(181), SITE(128536), t195281, uint32_t(2)); }); });
(void)({ const Value t195283[] = {P14_86103, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9028), Value(false), Value(1.4)}; call(G.lam_6667, undefined, t195283, uint32_t(5)); });
(void)({ const Value t195284 = P14_86103; ({ const Value t195285[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t195284, NM(573), SITE(128537), t195285, uint32_t(4)); }); });
for (Walk t195286(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t195286.next();) { Value x_86107 = t195286.now();
(void)({ const Value t195287 = P14_86103; ({ const Value t195288[] = {({ const Value t195289[] = {Value((num(x_86107) - 4.0)), Value(38.0), add(x_86107, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3625, undefined, t195289, uint32_t(5)); }), TX(45)}; invoke(t195287, NM(181), SITE(128538), t195288, uint32_t(2)); }); });
}
return undefined;
}
// moonrig 118352
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86269 = c[0]; 
return f4577(({ Obj* t196371 = object(5); t196371->put(NM(135), Value(0.35)); t196371->put(NM(445), G.BOX5_3647); t196371->put(NM(84), TX(12)); copyInto(t196371, q2_86269); t196371->put(NM(1614), ({ Obj* t196372 = object(2); t196372->put(NM(1034), listed({TX(7983), TX(9115)})); copyInto(t196372, ({ const Value t196373 = get(q2_86269, NM(1614), SITE(128908)); truthy(t196373) ? t196373 : Value(object()); })); Value{t196372}; })); Value{t196371}; }));
}
// rear 119457
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86511 = c[0]; 
Value B12_86512 = ({ const Value t198090[] = {G.S32_3764, TX(9422)}; call(G.hull4_3756, undefined, t198090, uint32_t(2)); });
(void)({ const Value t198091 = P14_86511; ({ const Value t198092[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t198091, NM(539), SITE(129470), t198092, uint32_t(3)); }); });
(void)({ const Value t198093 = P14_86511; ({ const Value t198094[] = {({ const Value t198095[] = {TX(9423)}; call(G.m_3755, undefined, t198095, uint32_t(1)); }), TX(1424)}; invoke(t198093, NM(181), SITE(129471), t198094, uint32_t(2)); }); });
(void)({ const Value t198096 = P14_86511; ({ const Value t198097[] = {B12_86512}; invoke(t198096, NM(181), SITE(129472), t198097, uint32_t(1)); }); });
(void)({ const Value t198098[] = {P14_86511, B12_86512, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3759, undefined, t198098, uint32_t(6)); });
(void)({ const Value t198099[] = {P14_86511, B12_86512, Value(100.0), Value(117.0), TX(1355), Value(0.12)}; call(G.band3_3760, undefined, t198099, uint32_t(6)); });
(void)({ const Value t198100 = P14_86511; ({ const Value t198101[] = {({ const Value t198102[] = {TX(9424)}; call(G.s_3754, undefined, t198102, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.32)})})}; invoke(t198100, NM(1805), SITE(129473), t198101, uint32_t(4)); }); });
Value K_86513 = ({ const Value t198103[] = {TX(9425)}; call(G.m_3755, undefined, t198103, uint32_t(1)); });
(void)({ const Value t198104 = P14_86511; ({ const Value t198105[] = {K_86513, TX(1424)}; invoke(t198104, NM(181), SITE(129474), t198105, uint32_t(2)); }); });
(void)({ const Value t198106 = P14_86511; ({ const Value t198107[] = {K_86513, Value(0.4), TX(2505), Value(0.8)}; invoke(t198106, NM(183), SITE(129475), t198107, uint32_t(4)); }); });
{ double i_86518 = 0.0;
for (; (i_86518 < 5.0); (i_86518 = (i_86518 + 1.0))) {
{
double y_86519 = (90.8 + (i_86518 * 3.6)); double x_86520 = (34.0 + (i_86518 * 0.4)); Value L5_86521 = ({ const Value t198109[] = {glue({TX(9426), Value(y_86519), TX(9205), Value(x_86520), TX(1), Value((y_86519 - 0.1)), TX(9205), Value((47.4 + (i_86518 * 0.3))), TX(1), Value((y_86519 - 1.0)), TX(9205), Value((48.0 + (i_86518 * 0.3))), TX(1), Value((y_86519 + 1.0)), TX(9205), Value(x_86520), TX(1), Value((y_86519 + 2.3)), TX(9427), Value((y_86519 + 2.5)), TX(1396)})}; call(G.m_3755, undefined, t198109, uint32_t(1)); });
(void)({ const Value t198110 = P14_86511; ({ const Value t198111[] = {L5_86521, Value(y_86519), Value((y_86519 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t198110, NM(236), SITE(129476), t198111, uint32_t(4)); }); });
(void)({ const Value t198112 = P14_86511; ({ const Value t198113[] = {glue({TX(1643), Value(x_86520), TX(1), Value(y_86519), TX(2502), Value(x_86520), TX(1), Value((y_86519 + 2.3))}), Value(0.3), TX(1424), Value(0.8)}; invoke(t198112, NM(1804), SITE(129477), t198113, uint32_t(4)); }); });
}
} }
(void)({ const Value t198114 = P14_86511; ({ const Value t198115[] = {({ const Value t198116[] = {TX(9428)}; call(G.s_3754, undefined, t198116, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198114, NM(1805), SITE(129478), t198115, uint32_t(4)); }); });
Value L3_86514 = ({ const Value t198117[] = {TX(9429)}; call(G.m_3755, undefined, t198117, uint32_t(1)); });
(void)({ const Value t198118 = P14_86511; ({ const Value t198119[] = {L3_86514}; invoke(t198118, NM(181), SITE(129479), t198119, uint32_t(1)); }); });
(void)({ const Value t198120 = P14_86511; ({ const Value t198121[] = {L3_86514, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t198120, NM(236), SITE(129480), t198121, uint32_t(4)); }); });
(void)({ const Value t198122 = P14_86511; ({ const Value t198123[] = {TX(9430), Value(0.5), TX(2505), Value(0.85)}; invoke(t198122, NM(1804), SITE(129481), t198123, uint32_t(4)); }); });
(void)({ const Value t198124 = P14_86511; ({ const Value t198125[] = {({ const Value t198126[] = {TX(9431)}; call(G.s_3754, undefined, t198126, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t198124, NM(183), SITE(129482), t198125, uint32_t(4)); }); });
(void)({ const Value t198127 = P14_86511; ({ const Value t198128[] = {({ const Value t198129[] = {TX(9432)}; call(G.m_3755, undefined, t198129, uint32_t(1)); }), TX(1424)}; invoke(t198127, NM(181), SITE(129483), t198128, uint32_t(2)); }); });
(void)({ const Value t198130 = P14_86511; ({ const Value t198131[] = {TX(1421), ({ const Value t198132[] = {TX(9433)}; call(G.m_3755, undefined, t198132, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t198130, NM(257), SITE(129484), t198131, uint32_t(3)); }); });
Value G16_86515 = ({ const Value t198133[] = {TX(9434)}; call(G.m_3755, undefined, t198133, uint32_t(1)); });
(void)({ const Value t198134 = P14_86511; ({ const Value t198135[] = {G16_86515, TX(1424)}; invoke(t198134, NM(181), SITE(129485), t198135, uint32_t(2)); }); });
(void)({ const Value t198136 = P14_86511; ({ const Value t198137[] = {G16_86515, Value(0.4), TX(2505), Value(0.8)}; invoke(t198136, NM(183), SITE(129486), t198137, uint32_t(4)); }); });
{ double r_86522 = 0.0;
for (; (r_86522 < 4.0); (r_86522 = (r_86522 + 1.0))) {
{ double q2_86523 = 0.0;
for (; (q2_86523 < 18.0); (q2_86523 = (q2_86523 + 1.0))) {
{
double x_86524 = (q2_86523 * 4.4); double y_86525 = ({ double t198140 = (68.4 + (r_86522 * 2.7)); (t198140 + (truthy(double(i32(q2_86523) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_86525 < (70.8 - (Jmax(0.0, (x_86524 - 40.0)) * 0.27))) || (x_86524 > (74.5 - (Jmax(0.0, (y_86525 - 70.0)) * 1.1)))) || (y_86525 > (77.4 - (Jmax(0.0, (x_86524 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t198141 = P14_86511; const Value t198142 = element(t198141, (truthy(x_86524) ? TX(8821) : TX(3343))); ({ const Value t198143[] = {glue({TX(1643), Value((x_86524 - 1.6)), TX(1), Value((y_86525 + 1.35)), TX(2502), Value((x_86524 + 1.6)), TX(1), Value((y_86525 + 1.35)), TX(2502), Value((x_86524 + 2.8)), TX(1), Value(y_86525), TX(2502), Value((x_86524 + 1.6)), TX(1), Value((y_86525 - 1.35)), TX(2502), Value((x_86524 - 1.6)), TX(1), Value((y_86525 - 1.35)), TX(2502), Value((x_86524 - 2.8)), TX(1), Value(y_86525), TX(2503)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t198142, t198141, t198143, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198144 = P14_86511; ({ const Value t198145[] = {({ const Value t198146[] = {TX(9435)}; call(G.s_3754, undefined, t198146, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t198144, NM(1804), SITE(129487), t198145, uint32_t(4)); }); });
(void)({ const Value t198147 = P14_86511; ({ const Value t198148[] = {({ const Value t198149[] = {TX(9436)}; call(G.s_3754, undefined, t198149, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t198147, NM(96), SITE(129488), t198148, uint32_t(2)); }); });
(void)({ const Value t198150 = P14_86511; ({ const Value t198151[] = {({ const Value t198152[] = {TX(9436)}; call(G.s_3754, undefined, t198152, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t198150, NM(1805), SITE(129489), t198151, uint32_t(4)); }); });
(void)({ const Value t198153 = P14_86511; ({ const Value t198154[] = {TX(2524), ({ const Value t198155[] = {TX(9437)}; call(G.s_3754, undefined, t198155, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t198153, NM(257), SITE(129490), t198154, uint32_t(3)); }); });
(void)({ const Value t198156 = P14_86511; ({ const Value t198157[] = {TX(1857), ({ const Value t198158[] = {TX(9438)}; call(G.s_3754, undefined, t198158, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t198156, NM(257), SITE(129491), t198157, uint32_t(3)); }); });
(void)({ const Value t198159 = P14_86511; ({ const Value t198160[] = {TX(46), ({ const Value t198161[] = {TX(9439)}; call(G.s_3754, undefined, t198161, uint32_t(1)); })}; invoke(t198159, NM(257), SITE(129492), t198160, uint32_t(2)); }); });
(void)({ const Value t198162 = P14_86511; ({ const Value t198163[] = {({ const Value t198164[] = {TX(9439)}; call(G.s_3754, undefined, t198164, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8813), Value(0.6)}), listed({Value(0.5), TX(8813), Value(0.0)}), listed({Value(1.0), TX(8813), Value(0.45)})})}; invoke(t198162, NM(1805), SITE(129493), t198163, uint32_t(4)); }); });
(void)({ const Value t198165 = P14_86511; ({ const Value t198166[] = {({ const Value t198167[] = {TX(9440)}; call(G.s_3754, undefined, t198167, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t198165, NM(1805), SITE(129494), t198166, uint32_t(4)); }); });
(void)({ const Value t198168 = P14_86511; ({ const Value t198169[] = {({ const Value t198170[] = {TX(9441)}; call(G.s_3754, undefined, t198170, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t198168, NM(1805), SITE(129495), t198169, uint32_t(4)); }); });
(void)({ const Value t198171[] = {P14_86511, B12_86512, Value(55.0), Value(68.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t198171, uint32_t(6)); });
(void)({ const Value t198172 = P14_86511; ({ const Value t198173[] = {({ const Value t198174[] = {TX(9442)}; call(G.s_3754, undefined, t198174, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.55)}; invoke(t198172, NM(183), SITE(129496), t198173, uint32_t(4)); }); });
(void)({ const Value t198175 = P14_86511; ({ const Value t198176[] = {({ const Value t198177[] = {TX(9443)}; call(G.s_3754, undefined, t198177, uint32_t(1)); }), TX(8813)}; invoke(t198175, NM(96), SITE(129497), t198176, uint32_t(2)); }); });
(void)({ const Value t198178 = P14_86511; ({ const Value t198179[] = {({ const Value t198180[] = {TX(9443)}; call(G.s_3754, undefined, t198180, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198178, NM(1804), SITE(129498), t198179, uint32_t(4)); }); });
Value D9_86516 = ({ const Value t198181[] = {TX(9444)}; call(G.m_3755, undefined, t198181, uint32_t(1)); });
(void)({ const Value t198182 = P14_86511; ({ const Value t198183[] = {D9_86516, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198182, NM(181), SITE(129499), t198183, uint32_t(2)); }); });
(void)({ const Value t198184 = P14_86511; ({ const Value t198185[] = {D9_86516, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t198184, NM(236), SITE(129500), t198185, uint32_t(4)); }); });
(void)({ const Value t198186 = P14_86511; ({ const Value t198187[] = {({ const Value t198188[] = {TX(9445)}; call(G.s_3754, undefined, t198188, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t198186, NM(183), SITE(129501), t198187, uint32_t(4)); }); });
(void)({ const Value t198189 = P14_86511; ({ const Value t198190[] = {({ const Value t198191[] = {TX(9446)}; call(G.s_3754, undefined, t198191, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198189, NM(1804), SITE(129502), t198190, uint32_t(4)); }); });
(void)({ const Value t198192 = P14_86511; ({ const Value t198193[] = {({ const Value t198194[] = {TX(9447)}; call(G.m_3755, undefined, t198194, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198192, NM(181), SITE(129503), t198193, uint32_t(2)); }); });
(void)({ const Value t198195 = P14_86511; ({ const Value t198196[] = {({ const Value t198197[] = {TX(9448)}; call(G.m_3755, undefined, t198197, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t198195, NM(236), SITE(129504), t198196, uint32_t(4)); }); });
(void)({ const Value t198198 = P14_86511; ({ const Value t198199[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t198198, NM(573), SITE(129505), t198199, uint32_t(4)); }); });
(void)({ const Value t198200 = P14_86511; ({ const Value t198201[] = {({ const Value t198202[] = {TX(9449)}; call(G.s_3754, undefined, t198202, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198200, NM(96), SITE(129506), t198201, uint32_t(2)); }); });
(void)({ const Value t198203 = P14_86511; ({ const Value t198204[] = {({ const Value t198205[] = {TX(9449)}; call(G.s_3754, undefined, t198205, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t198203, NM(1805), SITE(129507), t198204, uint32_t(4)); }); });
(void)({ const Value t198206 = P14_86511; ({ const Value t198207[] = {({ const Value t198208[] = {TX(9450)}; call(G.s_3754, undefined, t198208, uint32_t(1)); }), TX(1424)}; invoke(t198206, NM(96), SITE(129508), t198207, uint32_t(2)); }); });
(void)({ const Value t198209 = P14_86511; ({ const Value t198210[] = {({ const Value t198211[] = {TX(9451)}; call(G.s_3754, undefined, t198211, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198209, NM(1804), SITE(129509), t198210, uint32_t(4)); }); });
(void)({ const Value t198212 = P14_86511; ({ const Value t198213[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t198212, NM(743), SITE(129510), t198213, uint32_t(4)); }); });
(void)({ const Value t198214 = P14_86511; ({ const Value t198215[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t198214, NM(743), SITE(129511), t198215, uint32_t(4)); }); });
(void)({ const Value t198216 = P14_86511; ({ const Value t198217[] = {({ const Value t198218[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring3_3757, undefined, t198218, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198216, NM(1804), SITE(129512), t198217, uint32_t(4)); }); });
(void)({ const Value t198219 = P14_86511; ({ const Value t198220[] = {({ const Value t198221[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring3_3757, undefined, t198221, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198219, NM(1804), SITE(129513), t198220, uint32_t(4)); }); });
Value U2_86517 = ({ const Value t198222[] = {TX(9452)}; call(G.m_3755, undefined, t198222, uint32_t(1)); });
(void)({ const Value t198223 = P14_86511; ({ const Value t198224[] = {U2_86517, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t198223, NM(181), SITE(129514), t198224, uint32_t(2)); }); });
(void)({ const Value t198225 = P14_86511; ({ const Value t198226[] = {U2_86517, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t198225, NM(236), SITE(129515), t198226, uint32_t(4)); }); });
for (Walk t198227(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t198227.next();) { const Value t198228 = listOf(t198227.now()); Value x_86526 = element(t198228, 0.0); Value y_86527 = element(t198228, 1.0);
{
(void)({ const Value t198229 = P14_86511; ({ const Value t198230[] = {glue({TX(1643), x_86526, TX(1), y_86527, TX(9453)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t198229, NM(1804), SITE(129516), t198230, uint32_t(4)); }); });
(void)({ const Value t198231 = P14_86511; ({ const Value t198232[] = {glue({TX(1643), add(x_86526, Value(0.8)), TX(1), y_86527, TX(9453)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t198231, NM(1804), SITE(129517), t198232, uint32_t(4)); }); });
(void)({ const Value t198233 = P14_86511; ({ const Value t198234[] = {glue({TX(1643), Value((num(x_86526) - 0.7)), TX(1), y_86527, TX(9453)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t198233, NM(1804), SITE(129518), t198234, uint32_t(4)); }); });
}
}
for (Walk t198235(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t198235.next();) { const Value t198236 = listOf(t198235.now()); Value x_86528 = element(t198236, 0.0); Value y_86529 = element(t198236, 1.0);
(void)({ const Value t198237 = P14_86511; ({ const Value t198238[] = {({ const Value t198239[] = {x_86528, y_86529, Value(0.9)}; call(G.ring3_3757, undefined, t198239, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t198237, NM(1804), SITE(129519), t198238, uint32_t(4)); }); });
}
return undefined;
}
// front 120621
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86817 = c[0]; 
(void)({ const Value t200474 = P14_86817; ({ const Value t200475[] = {({ const Value t200476[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3758, undefined, t200476, uint32_t(5)); }), TX(1416)}; invoke(t200474, NM(96), SITE(130306), t200475, uint32_t(2)); }); });
(void)({ const Value t200477 = P14_86817; ({ const Value t200478[] = {({ const Value t200479[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3758, undefined, t200479, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t200477, NM(1805), SITE(130307), t200478, uint32_t(4)); }); });
(void)({ const Value t200480 = P14_86817; ({ const Value t200481[] = {({ const Value t200482[] = {TX(9880)}; call(G.s_3754, undefined, t200482, uint32_t(1)); })}; invoke(t200480, NM(96), SITE(130308), t200481, uint32_t(1)); }); });
(void)({ const Value t200483 = P14_86817; ({ const Value t200484[] = {({ const Value t200485[] = {TX(9880)}; call(G.s_3754, undefined, t200485, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200483, NM(1804), SITE(130309), t200484, uint32_t(4)); }); });
Value B12_86818 = ({ const Value t200486[] = {G.S82_3768, TX(9851)}; call(G.hull4_3756, undefined, t200486, uint32_t(2)); });
(void)({ const Value t200487 = P14_86817; ({ const Value t200488[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t200487, NM(539), SITE(130310), t200488, uint32_t(3)); }); });
(void)({ const Value t200489 = P14_86817; ({ const Value t200490[] = {({ const Value t200491[] = {TX(9881)}; call(G.m_3755, undefined, t200491, uint32_t(1)); }), TX(1424)}; invoke(t200489, NM(181), SITE(130311), t200490, uint32_t(2)); }); });
(void)({ const Value t200492 = P14_86817; ({ const Value t200493[] = {B12_86818}; invoke(t200492, NM(181), SITE(130312), t200493, uint32_t(1)); }); });
(void)({ const Value t200494[] = {P14_86817, B12_86818, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3759, undefined, t200494, uint32_t(6)); });
(void)({ const Value t200495 = P14_86817; ({ const Value t200496[] = {({ const Value t200497[] = {TX(9882)}; call(G.m_3755, undefined, t200497, uint32_t(1)); }), TX(1424)}; invoke(t200495, NM(181), SITE(130313), t200496, uint32_t(2)); }); });
Value S37_86819 = ({ const Value t200498[] = {TX(9883)}; call(G.m_3755, undefined, t200498, uint32_t(1)); });
(void)({ const Value t200499 = P14_86817; ({ const Value t200500[] = {S37_86819, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t200499, NM(236), SITE(130314), t200500, uint32_t(4)); }); });
(void)({ const Value t200501 = P14_86817; ({ const Value t200502[] = {({ const Value t200503[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3758, undefined, t200503, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t200501, NM(181), SITE(130315), t200502, uint32_t(3)); }); });
(void)({ const Value t200504 = P14_86817; ({ const Value t200505[] = {TX(9884), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t200504, NM(183), SITE(130316), t200505, uint32_t(4)); }); });
(void)({ const Value t200506 = P14_86817; ({ const Value t200507[] = {TX(9885), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t200506, NM(1804), SITE(130317), t200507, uint32_t(4)); }); });
(void)({ const Value t200508 = P14_86817; ({ const Value t200509[] = {({ const Value t200510[] = {TX(9886)}; call(G.s_3754, undefined, t200510, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.3)}; invoke(t200508, NM(1804), SITE(130318), t200509, uint32_t(4)); }); });
(void)({ const Value t200511 = P14_86817; ({ const Value t200512[] = {({ const Value t200513[] = {TX(9887)}; call(G.s_3754, undefined, t200513, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200511, NM(183), SITE(130319), t200512, uint32_t(4)); }); });
(void)({ const Value t200514 = P14_86817; ({ const Value t200515[] = {({ const Value t200516[] = {TX(9888)}; call(G.s_3754, undefined, t200516, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200514, NM(183), SITE(130320), t200515, uint32_t(4)); }); });
(void)({ const Value t200517 = P14_86817; ({ const Value t200518[] = {({ const Value t200519[] = {TX(9889)}; call(G.s_3754, undefined, t200519, uint32_t(1)); }), TX(1424)}; invoke(t200517, NM(96), SITE(130321), t200518, uint32_t(2)); }); });
(void)({ const Value t200520 = P14_86817; ({ const Value t200521[] = {({ const Value t200522[] = {TX(9890)}; call(G.s_3754, undefined, t200522, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t200520, NM(1804), SITE(130322), t200521, uint32_t(4)); }); });
Value K_86820 = ({ const Value t200523[] = {TX(9891)}; call(G.m_3755, undefined, t200523, uint32_t(1)); });
(void)({ const Value t200524 = P14_86817; ({ const Value t200525[] = {K_86820, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200524, NM(236), SITE(130323), t200525, uint32_t(4)); }); });
(void)({ const Value t200526 = P14_86817; ({ const Value t200527[] = {({ const Value t200528[] = {TX(9892)}; call(G.s_3754, undefined, t200528, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t200526, NM(1804), SITE(130324), t200527, uint32_t(4)); }); });
(void)({ const Value t200529 = P14_86817; ({ const Value t200530[] = {({ const Value t200531[] = {TX(9893)}; call(G.s_3754, undefined, t200531, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.28)}; invoke(t200529, NM(1804), SITE(130325), t200530, uint32_t(4)); }); });
(void)({ const Value t200532 = P14_86817; ({ const Value t200533[] = {({ const Value t200534[] = {TX(9894)}; call(G.s_3754, undefined, t200534, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200532, NM(181), SITE(130326), t200533, uint32_t(2)); }); });
{ double x_86828 = (-39.0);
for (; (x_86828 < (-24.0)); (void)(x_86828 = (x_86828 + 1.4))) {
(void)({ const Value t200536 = P14_86817; ({ const Value t200537[] = {glue({TX(1643), Value(x_86828), TX(9895), Value((x_86828 + 0.5)), TX(9896)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t200536, NM(183), SITE(130327), t200537, uint32_t(4)); }); });
} }
(void)({ const Value t200538 = P14_86817; ({ const Value t200539[] = {({ const Value t200540[] = {TX(9897)}; call(G.s_3754, undefined, t200540, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200538, NM(96), SITE(130328), t200539, uint32_t(2)); }); });
(void)({ const Value t200541 = P14_86817; ({ const Value t200542[] = {({ const Value t200543[] = {TX(9897)}; call(G.s_3754, undefined, t200543, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200541, NM(1804), SITE(130329), t200542, uint32_t(4)); }); });
{ double x_86829 = 8.0;
for (; (x_86829 < 22.0); (void)(x_86829 = (x_86829 + 1.4))) {
(void)({ const Value t200545 = P14_86817; ({ const Value t200546[] = {glue({TX(1643), Value(x_86829), TX(9898), Value(x_86829), TX(1), Value(((x_86829 < 13.6) ? (84.5 + ((x_86829 - 5.4) * 0.48)) : (88.2 - ((x_86829 - 13.6) * 0.36))))}), Value(0.3), TX(1424), Value(0.5)}; invoke(t200545, NM(1804), SITE(130330), t200546, uint32_t(4)); }); });
} }
(void)({ const Value t200547 = P14_86817; ({ const Value t200548[] = {({ const Value t200549[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3758, undefined, t200549, uint32_t(5)); }), TX(2549)}; invoke(t200547, NM(96), SITE(130331), t200548, uint32_t(2)); }); });
(void)({ const Value t200550 = P14_86817; ({ const Value t200551[] = {({ const Value t200552[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3758, undefined, t200552, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t200550, NM(1804), SITE(130332), t200551, uint32_t(4)); }); });
Value F6_86821 = ({ const Value t200553[] = {TX(9899)}; call(G.s_3754, undefined, t200553, uint32_t(1)); });
(void)({ const Value t200554 = P14_86817; ({ const Value t200555[] = {F6_86821}; invoke(t200554, NM(96), SITE(130333), t200555, uint32_t(1)); }); });
(void)({ const Value t200556 = P14_86817; ({ const Value t200557[] = {F6_86821, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.16)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200556, NM(1805), SITE(130334), t200557, uint32_t(4)); }); });
(void)({ const Value t200558 = P14_86817; ({ const Value t200559[] = {({ const Value t200560[] = {TX(9900)}; call(G.s_3754, undefined, t200560, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t200558, NM(1804), SITE(130335), t200559, uint32_t(4)); }); });
(void)({ const Value t200561 = P14_86817; ({ const Value t200562[] = {({ const Value t200563[] = {TX(9901)}; call(G.s_3754, undefined, t200563, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200561, NM(1804), SITE(130336), t200562, uint32_t(4)); }); });
for (Walk t200564(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t200564.next();) { const Value t200565 = listOf(t200564.now()); Value x_86830 = element(t200565, 0.0); Value y_86831 = element(t200565, 1.0);
(void)({ const Value t200566 = P14_86817; ({ const Value t200567[] = {({ const Value t200568[] = {x_86830, y_86831, Value(0.55)}; call(G.ring3_3757, undefined, t200568, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200566, NM(96), SITE(130337), t200567, uint32_t(3)); }); });
}
Value H6_86822 = ({ const Value t200569[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3758, undefined, t200569, uint32_t(5)); });
(void)({ const Value t200570 = P14_86817; ({ const Value t200571[] = {H6_86822, TX(1424)}; invoke(t200570, NM(181), SITE(130338), t200571, uint32_t(2)); }); });
(void)({ const Value t200572 = P14_86817; ({ const Value t200573[] = {H6_86822, Value(0.5), TX(2505), Value(0.8)}; invoke(t200572, NM(183), SITE(130339), t200573, uint32_t(4)); }); });
{ double y_86832 = 58.8;
for (; (y_86832 < 74.0); (void)(y_86832 = (y_86832 + 2.0))) {
{
(void)({ const Value t200575 = P14_86817; ({ const Value t200576[] = {glue({TX(2527), Value(y_86832), TX(9902), Value(y_86832)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200575, NM(1804), SITE(130340), t200576, uint32_t(4)); }); });
(void)({ const Value t200577 = P14_86817; ({ const Value t200578[] = {glue({TX(2527), Value((y_86832 + 0.4)), TX(9902), Value((y_86832 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200577, NM(1804), SITE(130341), t200578, uint32_t(4)); }); });
}
} }
(void)({ const Value t200579 = P14_86817; ({ const Value t200580[] = {({ const Value t200581[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3758, undefined, t200581, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t200579, NM(1804), SITE(130342), t200580, uint32_t(4)); }); });
Value L3_86823 = ({ const Value t200582[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3758, undefined, t200582, uint32_t(5)); });
(void)({ const Value t200583 = P14_86817; ({ const Value t200584[] = {TX(180), L3_86823}; invoke(t200583, NM(257), SITE(130343), t200584, uint32_t(2)); }); });
(void)({ const Value t200585 = P14_86817; ({ const Value t200586[] = {L3_86823, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t200585, NM(1805), SITE(130344), t200586, uint32_t(4)); }); });
{ double x_86833 = 60.0;
for (; (x_86833 < 77.0); (void)(x_86833 = (x_86833 + 1.7))) {
(void)({ const Value t200588 = P14_86817; ({ const Value t200589[] = {glue({TX(1643), Value(x_86833), TX(9903), Value(x_86833), TX(9904)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t200588, NM(1804), SITE(130345), t200589, uint32_t(4)); }); });
} }
(void)({ const Value t200590 = P14_86817; ({ const Value t200591[] = {L3_86823, Value(0.6), TX(2549), Value(0.9)}; invoke(t200590, NM(1804), SITE(130346), t200591, uint32_t(4)); }); });
Value N8_86824 = ({ const Value t200592[] = {TX(9905)}; call(G.m_3755, undefined, t200592, uint32_t(1)); });
(void)({ const Value t200593 = P14_86817; ({ const Value t200594[] = {N8_86824, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.03)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t200593, NM(236), SITE(130347), t200594, uint32_t(4)); }); });
(void)({ const Value t200595 = P14_86817; ({ const Value t200596[] = {TX(9906), Value(0.4), TX(2505), Value(0.7)}; invoke(t200595, NM(183), SITE(130348), t200596, uint32_t(4)); }); });
(void)({ const Value t200597 = P14_86817; ({ const Value t200598[] = {({ const Value t200599[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3758, undefined, t200599, uint32_t(5)); }), TX(1424)}; invoke(t200597, NM(181), SITE(130349), t200598, uint32_t(2)); }); });
{ double x_86834 = 1.0;
for (; (x_86834 < 32.0); (void)(x_86834 = (x_86834 + 1.5))) {
(void)({ const Value t200601 = P14_86817; ({ const Value t200602[] = {glue({TX(1643), Value(x_86834), TX(9907), Value(x_86834), TX(9908)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200601, NM(1804), SITE(130350), t200602, uint32_t(4)); }); });
} }
{ double y_86835 = 44.6;
for (; (y_86835 < 51.0); (void)(y_86835 = (y_86835 + 1.3))) {
(void)({ const Value t200604 = P14_86817; ({ const Value t200605[] = {glue({TX(9909), Value(y_86835), TX(9910), Value(y_86835)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200604, NM(183), SITE(130351), t200605, uint32_t(4)); }); });
} }
Value I2_86825 = ({ const Value t200606[] = {TX(9911)}; call(G.s_3754, undefined, t200606, uint32_t(1)); });
(void)({ const Value t200607 = P14_86817; ({ const Value t200608[] = {TX(1857), I2_86825}; invoke(t200607, NM(257), SITE(130352), t200608, uint32_t(2)); }); });
{ double x_86836 = 72.6;
for (; (x_86836 < 80.0); (void)(x_86836 = (x_86836 + 1.2))) {
(void)({ const Value t200610 = P14_86817; ({ const Value t200611[] = {glue({TX(1643), Value(x_86836), TX(9912), Value(x_86836), TX(9913)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t200610, NM(1804), SITE(130353), t200611, uint32_t(4)); }); });
} }
(void)({ const Value t200612 = P14_86817; ({ const Value t200613[] = {I2_86825, Value(0.5), TX(1424), Value(0.7)}; invoke(t200612, NM(1804), SITE(130354), t200613, uint32_t(4)); }); });
Value A3_86826 = ({ const Value t200614[] = {TX(9914)}; call(G.m_3755, undefined, t200614, uint32_t(1)); });
(void)({ const Value t200615 = P14_86817; ({ const Value t200616[] = {A3_86826}; invoke(t200615, NM(181), SITE(130355), t200616, uint32_t(1)); }); });
(void)({ const Value t200617 = P14_86817; ({ const Value t200618[] = {A3_86826, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t200617, NM(236), SITE(130356), t200618, uint32_t(4)); }); });
(void)({ const Value t200619 = P14_86817; ({ const Value t200620[] = {TX(9915), Value(0.35), TX(2505), Value(0.4)}; invoke(t200619, NM(183), SITE(130357), t200620, uint32_t(4)); }); });
Value D9_86827 = ({ const Value t200621[] = {TX(9916)}; call(G.m_3755, undefined, t200621, uint32_t(1)); });
(void)({ const Value t200622 = P14_86817; ({ const Value t200623[] = {D9_86827}; invoke(t200622, NM(181), SITE(130358), t200623, uint32_t(1)); }); });
(void)({ const Value t200624 = P14_86817; ({ const Value t200625[] = {D9_86827, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t200624, NM(236), SITE(130359), t200625, uint32_t(4)); }); });
(void)({ const Value t200626 = P14_86817; ({ const Value t200627[] = {TX(9917), Value(0.4), TX(2505), Value(0.6)}; invoke(t200626, NM(183), SITE(130360), t200627, uint32_t(4)); }); });
for (Walk t200628(listed({Value(40.0), Value(83.0)})); t200628.next();) { Value x_86837 = t200628.now();
(void)({ const Value t200629 = P14_86817; ({ const Value t200630[] = {({ const Value t200631[] = {x_86837, Value(20.4), Value(0.6)}; call(G.ring3_3757, undefined, t200631, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200629, NM(96), SITE(130361), t200630, uint32_t(3)); }); });
}
(void)({ const Value t200632 = P14_86817; ({ const Value t200633[] = {({ const Value t200634[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3757, undefined, t200634, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200632, NM(181), SITE(130362), t200633, uint32_t(3)); }); });
(void)({ const Value t200635 = P14_86817; ({ const Value t200636[] = {TX(9918), Value(1.2), TX(2532), Value(1.0)}; invoke(t200635, NM(1804), SITE(130363), t200636, uint32_t(4)); }); });
for (Walk t200637(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t200637.next();) { const Value t200638 = listOf(t200637.now()); Value x_86838 = element(t200638, 0.0); Value y_86839 = element(t200638, 1.0);
{
(void)({ const Value t200639 = P14_86817; ({ const Value t200640[] = {({ const Value t200641[] = {add(x_86838, Value(0.3)), Value((num(y_86839) - 1.4)), Value(10.8)}; call(G.ring3_3757, undefined, t200641, uint32_t(3)); }), TX(1766), Value(0.3)}; invoke(t200639, NM(96), SITE(130364), t200640, uint32_t(3)); }); });
(void)({ const Value t200642 = P14_86817; ({ const Value t200643[] = {({ const Value t200644[] = {x_86838, y_86839, Value(10.4)}; call(G.ring3_3757, undefined, t200644, uint32_t(3)); }), TX(1424)}; invoke(t200642, NM(96), SITE(130365), t200643, uint32_t(2)); }); });
(void)({ const Value t200645 = P14_86817; ({ const Value t200646[] = {TX(180), ({ const Value t200647[] = {x_86838, y_86839, Value(9.3)}; call(G.ring3_3757, undefined, t200647, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t200645, NM(257), SITE(130366), t200646, uint32_t(3)); }); });
(void)({ const Value t200648 = P14_86817; ({ const Value t200649[] = {({ const Value t200650[] = {x_86838, y_86839, Value(9.3)}; call(G.ring3_3757, undefined, t200650, uint32_t(3)); }), Value((num(y_86839) - 9.3)), add(y_86839, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t200648, NM(1805), SITE(130367), t200649, uint32_t(4)); }); });
{ double q2_86840 = (-8.0);
for (; (q2_86840 < 8.4); (void)(q2_86840 = (q2_86840 + 1.15))) {
{
double e_86841 = std::sqrt(((9.0 * 9.0) - ({ double t200652 = q2_86840; (t200652 * q2_86840); })));
(void)({ const Value t200653 = P14_86817; ({ const Value t200654[] = {glue({TX(1643), add(x_86838, Value(q2_86840)), TX(1), Value((num(y_86839) - e_86841)), TX(2502), add(x_86838, Value(q2_86840)), TX(1), add(y_86839, Value(e_86841))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t200653, NM(1804), SITE(130368), t200654, uint32_t(4)); }); });
}
} }
(void)({ const Value t200655 = P14_86817; ({ const Value t200656[] = {({ const Value t200657[] = {x_86838, y_86839, Value(2.3)}; call(G.ring3_3757, undefined, t200657, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t200655, NM(1804), SITE(130369), t200656, uint32_t(4)); }); });
(void)({ const Value t200658 = P14_86817; ({ const Value t200659[] = {({ const Value t200660[] = {x_86838, y_86839, Value(9.7)}; call(G.ring3_3757, undefined, t200660, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t200658, NM(1804), SITE(130370), t200659, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121075
Value w14771(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86934 = c.fn->held_()[0]; const Value f3_86935 = c.fn->held_()[1];  Value s2_86936 = c[0]; 
Value k_86937 = add(n3_86934, s2_86936);
Value v_86938 = ({ const Value t201399 = G.kept12_3773; ({ const Value t201400[] = {k_86937}; invoke(t201399, NM(176), SITE(130623), t201400, uint32_t(1)); }); });
if (({ Value t201401 = v_86938; equal(t201401, ({ 0.0; undefined; })); })) {
(void)({ const Value t201402 = G.kept12_3773; ({ const Value t201403[] = {k_86937, (v_86938 = ({ const Value t201404[] = {s2_86936}; call(f3_86935, undefined, t201404, uint32_t(1)); }))}; invoke(t201402, NM(179), SITE(130624), t201403, uint32_t(2)); }); });
}
return v_86938;
}
// rear 128847
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88921 = c[0]; 
(void)({ const Value t215486 = P14_88921; ({ const Value t215487[] = {({ const Value t215488[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t215488, uint32_t(4)); }), TX(1424)}; invoke(t215486, NM(181), SITE(135822), t215487, uint32_t(2)); }); });
(void)({ const Value t215489 = P14_88921; ({ const Value t215490[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215489, NM(539), SITE(135823), t215490, uint32_t(3)); }); });
(void)({ const Value t215491 = P14_88921; ({ const Value t215492[] = {({ const Value t215493[] = {G.E55r_3923}; call(G.half2_3779, undefined, t215493, uint32_t(1)); })}; invoke(t215491, NM(181), SITE(135824), t215492, uint32_t(1)); }); });
(void)({ const Value t215494 = P14_88921; ({ const Value t215495[] = {({ const Value t215496[] = {G.E55r_3923}; call(G.half2_3779, undefined, t215496, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t215494, NM(236), SITE(135825), t215495, uint32_t(4)); }); });
(void)({ const Value t215497[] = {P14_88921, get(get(P14_88921, NM(112), SITE(135826)), NM(1056), SITE(135827)), Value(function(w15109, "", 0, {P14_88921}, 2))}; call(G.dress6_3789, undefined, t215497, uint32_t(3)); });
(void)({ const Value t215498 = P14_88921; ({ const Value t215499[] = {({ const Value t215500[] = {TX(12805)}; call(G.half2_3779, undefined, t215500, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215498, NM(181), SITE(135828), t215499, uint32_t(2)); }); });
(void)({ const Value t215501 = P14_88921; ({ const Value t215502[] = {({ const Value t215503[] = {TX(12805)}; call(G.half2_3779, undefined, t215503, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t215501, NM(236), SITE(135829), t215502, uint32_t(4)); }); });
(void)({ const Value t215504 = P14_88921; ({ const Value t215505[] = {({ const Value t215506[] = {TX(12806)}; call(G.arch2_3780, undefined, t215506, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215504, NM(183), SITE(135830), t215505, uint32_t(4)); }); });
Value L3_88922 = ({ const Value t215507[] = {TX(12807)}; call(G.shut_3781, undefined, t215507, uint32_t(1)); });
(void)({ const Value t215508 = P14_88921; ({ const Value t215509[] = {L3_88922, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t215508, NM(96), SITE(135831), t215509, uint32_t(2)); }); });
(void)({ const Value t215510 = P14_88921; ({ const Value t215511[] = {TX(46), ({ const Value t215512[] = {TX(12808)}; call(G.shut_3781, undefined, t215512, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t215510, NM(257), SITE(135832), t215511, uint32_t(3)); }); });
(void)({ const Value t215513 = P14_88921; ({ const Value t215514[] = {TX(160), ({ const Value t215515[] = {TX(12809)}; call(G.shut_3781, undefined, t215515, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t215513, NM(257), SITE(135833), t215514, uint32_t(3)); }); });
(void)({ const Value t215516 = P14_88921; ({ const Value t215517[] = {TX(2524), ({ const Value t215518[] = {TX(12810)}; call(G.shut_3781, undefined, t215518, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t215516, NM(257), SITE(135834), t215517, uint32_t(3)); }); });
(void)({ const Value t215519 = P14_88921; ({ const Value t215520[] = {TX(1857), ({ const Value t215521[] = {TX(12811)}; call(G.shut_3781, undefined, t215521, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t215519, NM(257), SITE(135835), t215520, uint32_t(3)); }); });
(void)({ const Value t215522 = P14_88921; ({ const Value t215523[] = {TX(12812), Value(0.4), TX(1424), Value(0.7)}; invoke(t215522, NM(1804), SITE(135836), t215523, uint32_t(4)); }); });
for (Walk t215524(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t215524.next();) { Value y_88925 = t215524.now();
(void)({ const Value t215525 = P14_88921; ({ const Value t215526[] = {glue({TX(12813), y_88925, TX(12814)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t215525, NM(1804), SITE(135837), t215526, uint32_t(4)); }); });
}
(void)({ const Value t215527 = P14_88921; ({ const Value t215528[] = {L3_88922, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215527, NM(1805), SITE(135838), t215528, uint32_t(4)); }); });
(void)({ const Value t215529 = P14_88921; ({ const Value t215530[] = {({ const Value t215531[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3784, undefined, t215531, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215529, NM(96), SITE(135839), t215530, uint32_t(3)); }); });
(void)({ const Value t215532 = P14_88921; ({ const Value t215533[] = {({ const Value t215534[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3784, undefined, t215534, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t215532, NM(181), SITE(135840), t215533, uint32_t(3)); }); });
(void)({ const Value t215535 = P14_88921; ({ const Value t215536[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t215535, NM(573), SITE(135841), t215536, uint32_t(4)); }); });
(void)({ const Value t215537 = P14_88921; ({ const Value t215538[] = {({ const Value t215539[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3784, undefined, t215539, uint32_t(5)); }), TX(1424)}; invoke(t215537, NM(96), SITE(135842), t215538, uint32_t(2)); }); });
(void)({ const Value t215540 = P14_88921; ({ const Value t215541[] = {({ const Value t215542[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3784, undefined, t215542, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t215540, NM(1804), SITE(135843), t215541, uint32_t(4)); }); });
(void)({ const Value t215543[] = {P14_88921, get(get(P14_88921, NM(112), SITE(135844)), NM(1056), SITE(135845)), Value(function(w15110, "", 0, {P14_88921}, 2))}; call(G.dress6_3789, undefined, t215543, uint32_t(3)); });
(void)({ const Value t215544 = P14_88921; ({ const Value t215545[] = {({ const Value t215546[] = {TX(12815)}; call(G.arch2_3780, undefined, t215546, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t215544, NM(183), SITE(135846), t215545, uint32_t(4)); }); });
(void)({ const Value t215547 = P14_88921; ({ const Value t215548[] = {({ const Value t215549[] = {TX(12816)}; call(G.arch2_3780, undefined, t215549, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t215547, NM(183), SITE(135847), t215548, uint32_t(4)); }); });
(void)({ const Value t215550 = P14_88921; ({ const Value t215551[] = {({ const Value t215552[] = {TX(12817)}; call(G.half2_3779, undefined, t215552, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.86), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t215550, NM(236), SITE(135848), t215551, uint32_t(4)); }); });
(void)({ const Value t215553 = P14_88921; ({ const Value t215554[] = {({ const Value t215555[] = {TX(12818)}; call(G.half2_3779, undefined, t215555, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t215553, NM(181), SITE(135849), t215554, uint32_t(3)); }); });
(void)({ const Value t215556 = P14_88921; ({ const Value t215557[] = {({ const Value t215558[] = {TX(12819)}; call(G.arch2_3780, undefined, t215558, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.3)}; invoke(t215556, NM(183), SITE(135850), t215557, uint32_t(4)); }); });
(void)({ const Value t215559 = P14_88921; ({ const Value t215560[] = {({ const Value t215561[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t215561, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215559, NM(181), SITE(135851), t215560, uint32_t(2)); }); });
(void)({ const Value t215562 = P14_88921; ({ const Value t215563[] = {({ const Value t215564[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t215564, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t215562, NM(236), SITE(135852), t215563, uint32_t(4)); }); });
(void)({ const Value t215565 = P14_88921; ({ const Value t215566[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t215565, NM(743), SITE(135853), t215566, uint32_t(5)); }); });
(void)({ const Value t215567 = P14_88921; ({ const Value t215568[] = {({ const Value t215569[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3784, undefined, t215569, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215567, NM(96), SITE(135854), t215568, uint32_t(2)); }); });
(void)({ const Value t215570 = P14_88921; ({ const Value t215571[] = {({ const Value t215572[] = {TX(12820)}; call(G.run4_3782, undefined, t215572, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215570, NM(1804), SITE(135855), t215571, uint32_t(4)); }); });
return undefined;
}
// raise 130418
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89328 = c[0]; Value d_89329 = c[1]; Value y02_89330 = c[2]; Value y12_89331 = c[3]; Value t218571 = c[4]; if (t218571.undef()) t218571 = Value(0.1); Value a2_89332 = t218571; 
if (truthy(get(get(P14_89328, NM(112), SITE(136906)), NM(381), SITE(136907)))) {
{
if (equal(({ Value t218573; t218573 = ({ const Value t218574 = G.lane2_3963; if (t218574.none()) goto L218572; get(t218574, NM(217), SITE(136908)); }); L218572: t218573; }), d_89329)) {
(void)({ const Value t218575[] = {P14_89328, get(G.lane2_3963, NM(222), SITE(136909)), get(G.lane2_3963, NM(223), SITE(136910)), get(G.lane2_3963, NM(224), SITE(136911)), get(G.lane2_3963, NM(225), SITE(136912)), Value((0.4 + (num(a2_89332) * 14.0))), Value(17.0), made(SHAPE(2082), {get(G.lane2_3963, NM(1798), SITE(136913))})}; call(G.swell_3950, undefined, t218575, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t218576 = P14_89328; ({ const Value t218577[] = {d_89329, y02_89330, y12_89331, (truthy(({ const Value t218578[] = {P14_89328}; call(G.pale_3954, undefined, t218578, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1575), Value((num(a2_89332) * 2.4))}), listed({Value(1.0), TX(1575), a2_89332})}) : listed({listed({Value(0.0), TX(1575), a2_89332}), listed({Value(1.0), TX(1575), Value((num(a2_89332) * 0.5))})}))}; invoke(t218576, NM(236), SITE(136914), t218577, uint32_t(4)); }); });
return undefined;
}
// jets 130476
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89392 = c[0]; Value x_89393 = c[1]; Value y_89394 = c[2]; 
return ({ const Value t218693 = P14_89392; ({ const Value t218694[] = {({ const Value t218695[] = {Value((num(x_89393) - 1.4)), Value((num(y_89394) - 0.8)), add(x_89393, Value(1.4)), add(y_89394, Value(0.8)), Value(0.5)}; call(G.box8_3959, undefined, t218695, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t218693, NM(96), SITE(136949), t218694, uint32_t(3)); }); });
}
// fill 131300
Value w15315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89984 = c[0]; Value canvas2_89985 = c[1]; Value t219817 = c[2]; if (t219817.undef()) t219817 = Value(0.0); Value x_89986 = t219817; Value t219818 = c[3]; if (t219818.undef()) t219818 = Value(0.0); Value y_89987 = t219818; Value t219819 = c[4]; if (t219819.undef()) t219819 = Value(true); Value mips_89988 = t219819; 
Value w_89989 = get(canvas2_89985, NM(27), SITE(137248)); Value h4_89990 = get(canvas2_89985, NM(40), SITE(137249)); Value c2_89991 = ({ const Value t219820 = canvas2_89985; ({ const Value t219821[] = {TX(19)}; invoke(t219820, NM(41), SITE(137250), t219821, uint32_t(1)); }); }); double row7_89992 = Jmax(1.0, std::floor((262144.0 / num(w_89989))));
{ double a2_89993 = 0.0;
for (; less(Value(a2_89993), h4_89990, 0); (void)(a2_89993 = (a2_89993 + row7_89992))) {
{
double n3_89994 = Jmin(row7_89992, (num(h4_89990) - a2_89993)); Value d_89995 = get(({ const Value t219823 = c2_89991; ({ const Value t219824[] = {Value(0.0), Value(a2_89993), w_89989, Value(n3_89994)}; invoke(t219823, NM(1040), SITE(137251), t219824, uint32_t(4)); }); }), NM(629), SITE(137252)); Value u_89996 = ({ const Value t219825[] = {get(d_89995, NM(1661), SITE(137253))}; construct(global(NM(1662), SITE(137254)), t219825, uint32_t(1)); });
{ double i_89997 = 0.0; double j_89998 = 3.0;
for (; ({ double t219827 = i_89997; less(Value(t219827), lengthOf(u_89996, SITE(137255)), 0); }); (i_89997 = (i_89997 + 1.0)), (void)(j_89998 = (j_89998 + 4.0))) {
{
Value k_89999 = element(d_89995, j_89998);
if (equal(k_89999, Value(255.0))) {
continue;
}
if (equal(k_89999, Value(0.0))) {
{
(void)({ const double t219828 = 0.0; put(u_89996, Value(i_89997), Value(t219828)); t219828; });
continue;
}
}
(void)({ double t219830 = (j_89998 - 3.0); ({ const double t219829 = ((num(element(d_89995, (j_89998 - 3.0))) * num(k_89999)) / 255.0); put(d_89995, Value(t219830), Value(t219829)); t219829; }); });
(void)({ double t219832 = (j_89998 - 2.0); ({ const double t219831 = ((num(element(d_89995, (j_89998 - 2.0))) * num(k_89999)) / 255.0); put(d_89995, Value(t219832), Value(t219831)); t219831; }); });
(void)({ double t219834 = (j_89998 - 1.0); ({ const double t219833 = ((num(element(d_89995, (j_89998 - 1.0))) * num(k_89999)) / 255.0); put(d_89995, Value(t219834), Value(t219833)); t219833; }); });
}
} }
(void)({ const Value t219835 = self; ({ const Value t219836[] = {TX(657), get(t_89984, NM(49), SITE(137256)), ({ const Value t219837[] = {get(d_89995, NM(1661), SITE(137257))}; construct(global(NM(1137), SITE(137258)), t219837, uint32_t(1)); }), w_89989, Value(n3_89994), x_89986, add(y_89987, Value(a2_89993))}; invoke(t219835, NM(967), SITE(137259), t219836, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t219838 = get(t_89984, NM(3091), SITE(137260)); !truthy(t219838) ? t219838 : mips_89988; }))) {
(void)({ const Value t219839 = self; ({ const Value t219840[] = {TX(13381), get(t_89984, NM(49), SITE(137261))}; invoke(t219839, NM(967), SITE(137262), t219840, uint32_t(2)); }); });
}
return undefined;
}
// function 134296
Value w15587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91456 = c.fn->held_()[0];   
return f4219(self, st4_91456);
}
// function 134383
Value w15601(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_91490 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value yard4_91587 = c.fn->held_()[2]; const Value alive2_91588 = c.fn->held_()[3];   
return ({ const Value t224283 = get(self, NM(1446), SITE(141260)); ({ const Value t224284[] = {self, K_91490, s2_91459, ({ Arr* t224285 = array(2); spread(t224285, yard4_91587); spread(t224285, alive2_91588); Value{t224285}; })}; invoke(t224283, NM(307), SITE(141261), t224284, uint32_t(4)); }); });
}
// function 135777
Value w15740(const Call& c) { (void)c;   const double w_92290 = num(c.fn->held_()[0]);  const Value t226336 = listOf(c[0]); Value u_92291 = element(t226336, 0.0); Value v_92292 = element(t226336, 1.0); 
return listed({Value((num(u_92291) - (w_92290 * 0.16))), add(v_92292, Value((w_92290 * 0.16)))});
}
// unlike 136685
Value w15810(const Call& c) { (void)c;     Value a2_92511 = c[0]; Value b_92512 = c[1]; 
if (({ Value t227373 = get(a2_92511, NM(431), SITE(143093)); !equal(t227373, get(b_92512, NM(431), SITE(143094))); })) {
return Value(true);
}
if (truthy(get(a2_92511, NM(431), SITE(143095)))) {
return Value(false);
}
double most_92513 = 0.0;
for (Walk t227374(listed({TX(1268), TX(13711), TX(1763), TX(2787)})); t227374.next();) { Value k_92514 = t227374.now();
(void)(most_92513 = ({ double t227380 = most_92513; Jmax(t227380, ({ double t227379 = ({ double t227377 = std::fabs(({ Value t227375 = element(element(a2_92511, k_92514), 0.0); (num(t227375) - num(element(element(b_92512, k_92514), 0.0))); })); (t227377 + std::fabs(({ Value t227376 = element(element(a2_92511, k_92514), 1.0); (num(t227376) - num(element(element(b_92512, k_92514), 1.0))); }))); }); (t227379 + std::fabs(({ Value t227378 = element(element(a2_92511, k_92514), 2.0); (num(t227378) - num(element(element(b_92512, k_92514), 2.0))); }))); })); }));
}
return Value((most_92513 > 24.0));
}
// call2 138306
Value w15937(const Call& c) { (void)c;     Value f3_93083 = c[0]; 
return made(SHAPE(2191), {TX(735), f3_93083});
}
// setCar 138378
Value w15947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93116 = c[0]; Value car3_93117 = c[1]; 
(void)({ const Value t228852 = i_93116; set(self, NM(909), t228852, SITE(144225)); t228852; });
(void)(i_93116 = ({ const Value t228853[] = {i_93116}; call(G.bodyOf_87, undefined, t228853, uint32_t(1)); }));
(void)({ const Value t228854 = i_93116; set(self, NM(110), t228854, SITE(144226)); t228854; });
(void)({ const Value t228856 = ({ const Value t228855 = car3_93117; truthy(t228855) ? t228855 : Value(object()); }); set(self, NM(3418), t228856, SITE(144227)); t228856; });
Value c2_93118 = ({ const Value t228859 = ({ const Value t228858 = ({ Value t228857 = G.CARS3_4207; element(t228857, i_93116); }); truthy(t228858) ? t228858 : element(G.CARS3_4207, 0.0); }); set(self, NM(128), t228859, SITE(144228)); t228859; }); Value a2_93119 = ({ const Value t228861 = ({ Value t228860 = G.ART_1313; element(t228860, i_93116); }); truthy(t228861) ? t228861 : element(G.ART_1313, 0.0); }); Value ax2_93120 = get(a2_93119, NM(583), SITE(144229)); Value last4_93121 = element(ax2_93120, (num(lengthOf(ax2_93120, SITE(144230))) - 1.0));
(void)({ const Value t228862 = get(c2_93118, NM(56), SITE(144231)); set(self, NM(56), t228862, SITE(144232)); t228862; });
(void)({ const Value t228867 = made(SHAPE(2195), {get(a2_93119, NM(534), SITE(144233)), get(a2_93119, NM(532), SITE(144234)), get(a2_93119, NM(40), SITE(144235)), Value(0.0), get(last4_93121, NM(7), SITE(144236)), get(element(ax2_93120, 0.0), NM(126), SITE(144237)), get(last4_93121, NM(126), SITE(144238)), (truthy(({ Value t228864 = G.ART_1313; element(t228864, get(self, NM(909), SITE(144241))); })) ? ({ const Value t228863[] = {get(self, NM(909), SITE(144239))}; call(G.pipesOf2_1586, undefined, t228863, uint32_t(1)); }) : get(a2_93119, NM(1049), SITE(144240))), get(a2_93119, NM(1772), SITE(144242)), ({ const Value t228865 = get(a2_93119, NM(769), SITE(144243)); truthy(t228865) ? t228865 : Value(0.0); }), ({ const Value t228866 = get(a2_93119, NM(1830), SITE(144244)); truthy(t228866) ? t228866 : get(a2_93119, NM(532), SITE(144245)); })}); set(self, NM(3158), t228867, SITE(144246)); t228867; });
(void)({ const double t228868 = 0.0; set(self, NM(1003), Value(t228868), SITE(144247)); t228868; });
(void)({ const double t228870 = ({ const double t228869 = 0.0; set(self, NM(3403), Value(t228869), SITE(144248)); t228869; }); set(self, NM(1818), Value(t228870), SITE(144249)); t228870; });
(void)({ const Value t228871 = (equal(get(c2_93118, NM(56), SITE(144252)), TX(8795)) ? Value(((-num(get(a2_93119, NM(534), SITE(144250)))) * 0.85)) : get(last4_93121, NM(7), SITE(144251))); set(self, NM(1118), t228871, SITE(144253)); t228871; });
(void)({ const Value t228872 = listed({get(get(a2_93119, NM(538), SITE(144254)), NM(7), SITE(144255)), get(get(a2_93119, NM(538), SITE(144256)), NM(8), SITE(144257))}); set(self, NM(538), t228872, SITE(144258)); t228872; });
(void)({ const Value t228873 = (truthy(get(a2_93119, NM(861), SITE(144265))) ? listed({get(get(a2_93119, NM(861), SITE(144259)), NM(222), SITE(144260)), get(get(a2_93119, NM(861), SITE(144261)), NM(223), SITE(144262)), get(c2_93118, NM(528), SITE(144263)), get(c2_93118, NM(13), SITE(144264))}) : null); set(self, NM(861), t228873, SITE(144266)); t228873; });
(void)({ const Value t228875 = ({ const Value t228874[] = {i_93116}; call(G.leafOf_4209, undefined, t228874, uint32_t(1)); }); set(self, NM(851), t228875, SITE(144267)); t228875; });
if (truthy(({ const Value t228877 = ({ const Value t228876 = get(self, NM(851), SITE(144268)); !truthy(t228876) ? t228876 : get(self, NM(861), SITE(144269)); }); !truthy(t228877) ? t228877 : Value((equal(get(c2_93118, NM(924), SITE(144270)), TX(687)) || equal(get(c2_93118, NM(924), SITE(144271)), TX(2492)))); }))) {
{
(void)({ Value t228879 = get(self, NM(861), SITE(144274)); ({ const Value t228878 = get(get(self, NM(851), SITE(144272)), NM(528), SITE(144273)); put(t228879, Value(2.0), t228878); t228878; }); });
(void)({ Value t228881 = get(self, NM(861), SITE(144277)); ({ const Value t228880 = get(get(self, NM(851), SITE(144275)), NM(13), SITE(144276)); put(t228881, Value(3.0), t228880); t228880; }); });
}
}
Value end_93122 = (truthy(({ const Value t228883 = car3_93117; !truthy(t228883) ? t228883 : get(car3_93117, NM(1432), SITE(144282)); })) ? ({ Value t228882 = get(get(car3_93117, NM(1432), SITE(144278)), NM(1703), SITE(144279)); add(t228882, get(get(car3_93117, NM(1432), SITE(144280)), NM(1862), SITE(144281))); }) : Value(0.0)); bool same_93123 = (({ Value t228884 = i_93116; equal(t228884, get(self, NM(3419), SITE(144283))); }) && equal(end_93122, get(self, NM(75), SITE(144284))));
(void)({ const Value t228885 = end_93122; set(self, NM(75), t228885, SITE(144285)); t228885; });
(void)({ const Value t228886 = i_93116; set(self, NM(3419), t228886, SITE(144286)); t228886; });
(void)({ const double t228891 = (truthy(({ const Value t228889 = G.FWD_4214; ({ const Value t228890[] = {i_93116}; invoke(t228889, NM(57), SITE(144288), t228890, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t228887 = G.AWD_4215; ({ const Value t228888[] = {i_93116}; invoke(t228887, NM(57), SITE(144287), t228888, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1847), Value(t228891), SITE(144289)); t228891; });
(void)({ const Value t228894 = ({ const Value t228893 = ({ Value t228892 = G.YEAR2_4213; element(t228892, i_93116); }); truthy(t228893) ? t228893 : Value(2010.0); }); set(self, NM(395), t228894, SITE(144290)); t228894; });
(void)({ const Value t228895 = self; invoke(t228895, NM(1637), SITE(144291), nullptr, uint32_t(0)); });
if (!same_93123) {
(void)({ const Value t228896 = self; invoke(t228896, NM(1815), SITE(144292), nullptr, uint32_t(0)); });
}
(void)({ const Value t228897 = null; set(self, NM(3416), t228897, SITE(144293)); t228897; });
return undefined;
}
// suit 138635
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t229292 = object(2); copyInto(t229292, get(G.LOOKS3_4245, NM(1102), SITE(144681))); copyInto(t229292, ({ const Value t229293[] = {get(self, NM(110), SITE(144682)), ({ const Value t229298 = get(self, NM(1630), SITE(144683)); truthy(t229298) ? t229298 : ({ Value t229295; t229295 = ({ const Value t229297 = ({ const Value t229296[] = {get(self, NM(909), SITE(144684))}; call(G.worn_1266, undefined, t229296, uint32_t(1)); }); if (t229297.none()) goto L229294; get(t229297, NM(128), SITE(144685)); }); L229294: t229295; }); })}; call(G.dress_1332, undefined, t229293, uint32_t(2)); })); Value{t229292}; });
}
// car 140180
Value w16066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_93988 = c[0]; 
if (truthy(({ const Value t231812 = ({ const Value t231810 = get(self, NM(128), SITE(146768)); !truthy(t231810) ? t231810 : Value(({ Value t231809 = get(c2_93988, NM(49), SITE(146769)); !equal(t231809, ({ 0.0; undefined; })); })); }); !truthy(t231812) ? t231812 : Value(({ Value t231811 = get(get(self, NM(128), SITE(146770)), NM(49), SITE(146771)); equal(t231811, get(c2_93988, NM(49), SITE(146772))); })); }))) {
return undefined;
}
(void)({ const Value t231813 = c2_93988; set(self, NM(128), t231813, SITE(146773)); t231813; });
(void)({ const Value t231815 = ({ const Value t231814[] = {get(c2_93988, NM(1021), SITE(146774))}; call(G.hex11_4286, undefined, t231814, uint32_t(1)); }); set(self, NM(267), t231815, SITE(146775)); t231815; });
return undefined;
}
// X 141162
Value w16150(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94579 = c[0]; 
return Value(({ double t233253 = (num(m3_94579) - num(get(self, NM(805), SITE(148173)))); (t233253 * num(get(get(self, NM(322), SITE(148174)), NM(135), SITE(148175)))); }));
}
// function 142345
Value w16283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234913 = self; ({ const Value t234914[] = {get(self, NM(110), SITE(149850)), get(self, NM(122), SITE(149851))}; invoke(t234913, NM(1922), SITE(149852), t234914, uint32_t(2)); }); });
}
// crashed 143014
Value w16332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95166 = c[0]; 
Value p_95167 = get(self, NM(2757), SITE(150357)); Value n3_95168 = get(self, NM(939), SITE(150358));
if (truthy(get(n3_95168, NM(858), SITE(150359)))) {
return undefined;
}
(void)({ const Value t235461 = get(self, NM(122), SITE(150360)); set(n3_95168, NM(858), t235461, SITE(150361)); t235461; });
(void)({ const double t235462 = 0.0; set(self, NM(3581), Value(t235462), SITE(150362)); t235462; });
(void)({ const double t235463 = 0.0; set(p_95167, NM(1550), Value(t235463), SITE(150363)); t235463; });
(void)({ const bool t235464 = true; set(n3_95168, NM(3608), Value(t235464), SITE(150364)); t235464; });
if (less(kmh_95166, Value(22.0), 0)) {
{
(void)({ const Value t235465 = self; ({ const Value t235466[] = {Value(2.0), Value(0.3)}; invoke(t235465, NM(2102), SITE(150365), t235466, uint32_t(2)); }); });
(void)({ const Value t235467 = self; ({ const Value t235468[] = {Value(2.0), listed({TX(13974), TX(13978)}), made(SHAPE(2265), {Value(0.4), Value(true)})}; invoke(t235467, NM(2767), SITE(150366), t235468, uint32_t(3)); }); });
(void)({ const Value t235469 = self; ({ const Value t235470[] = {Value(0.8), Value(2.0), TX(731), made(SHAPE(2269), {Value(0.4), Value(1.8)})}; invoke(t235469, NM(3594), SITE(150367), t235470, uint32_t(4)); }); });
(void)({ const Value t235471 = self; ({ const Value t235472[] = {Value(0.2)}; invoke(t235471, NM(3347), SITE(150368), t235472, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t235473 = p_95167; const Value t235475 = get(t235473, NM(3584), SITE(150369)); const double t235476 = (num(t235475) + 1.0); set(t235473, NM(3584), Value(t235476), SITE(150370)); t235476; });
(void)({ const Value t235477 = self; ({ const Value t235478[] = {Value(3.0), Value(0.12)}; invoke(t235477, NM(2102), SITE(150371), t235478, uint32_t(2)); }); });
for (Walk t235479(({ const Value t235480 = get(self, NM(961), SITE(150372)); truthy(t235480) ? t235480 : Value(array()); })); t235479.next();) { Value v_95169 = t235479.now();
if (({ Value t235481 = get(v_95169, NM(504), SITE(150373)); less(t235481, add(get(self, NM(122), SITE(150374)), Value(0.15)), 1); })) {
(void)({ const Value t235482 = self; ({ const Value t235483[] = {v_95169, Value(0.12)}; invoke(t235482, NM(913), SITE(150375), t235483, uint32_t(2)); }); });
}
}
(void)({ const double t235484 = 0.0; set(get(self, NM(458), SITE(150376)), NM(3612), Value(t235484), SITE(150377)); t235484; });
(void)({ const Value t235485 = self; ({ const Value t235486[] = {Value(3.0), listed({TX(986), TX(986), TX(13974)}), made(SHAPE(2271), {Value(1.0), Value((less(kmh_95166, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t235485, NM(2767), SITE(150378), t235486, uint32_t(3)); }); });
if (less(get(self, NM(3576), SITE(150379)), Value(0.2), 1)) {
{
(void)({ const Value t235487 = self; ({ const Value t235488[] = {Value(3.0), TX(13981), made(SHAPE(2272), {add(Value(1.3), ({ const Value t235489 = self; invoke(t235489, NM(1269), SITE(150380), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t235487, NM(890), SITE(150381), t235488, uint32_t(3)); }); });
(void)({ const Value t235490 = self; ({ const Value t235491[] = {Value(0.8), Value(3.0), TX(13983), made(SHAPE(2266), {Value((4.2 + (2.0 * num(({ const Value t235492 = self; invoke(t235492, NM(1269), SITE(150382), nullptr, uint32_t(0)); })))))})}; invoke(t235490, NM(3594), SITE(150383), t235491, uint32_t(4)); }); });
}
}
(void)({ const double t235493 = 1.0; set(self, NM(2137), Value(t235493), SITE(150384)); t235493; });
(void)({ const bool t235494 = true; set(n3_95168, NM(954), Value(t235494), SITE(150385)); t235494; });
(void)({ const double t235495 = 0.0; set(self, NM(3582), Value(t235495), SITE(150386)); t235495; });
(void)({ const double t235497 = (13.0 + (5.0 * num(({ const Value t235496 = self; invoke(t235496, NM(1269), SITE(150387), nullptr, uint32_t(0)); })))); set(self, NM(1443), Value(t235497), SITE(150388)); t235497; });
(void)({ const double t235498 = 0.0; set(self, NM(3580), Value(t235498), SITE(150389)); t235498; });
return undefined;
}
// function 143272
Value w16354(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95256 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150744))) - num(t_95256)) < 60.0));
}
// fetch 143379
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95338 = c[0]; 
if (!truthy(({ const Value t236141 = self; invoke(t236141, NM(3627), SITE(151008), nullptr, uint32_t(0)); }))) {
return ({ const Value t236142 = global(NM(2949), SITE(151009)); ({ const Value t236143[] = {null}; invoke(t236142, NM(2950), SITE(151010), t236143, uint32_t(1)); }); });
}
Value b_95339 = ({ const Value t236144 = get(self, NM(2955), SITE(151011)); ({ const Value t236145[] = {id_95338}; invoke(t236144, NM(176), SITE(151012), t236145, uint32_t(1)); }); });
if (truthy(b_95339)) {
{
(void)({ const Value t236146 = get(self, NM(2955), SITE(151013)); ({ const Value t236147[] = {id_95338}; invoke(t236146, NM(496), SITE(151014), t236147, uint32_t(1)); }); });
(void)({ const Value t236148 = get(self, NM(2955), SITE(151015)); ({ const Value t236149[] = {id_95338, b_95339}; invoke(t236148, NM(179), SITE(151016), t236149, uint32_t(2)); }); });
return b_95339;
}
}
(void)(b_95339 = ({ const Value t236156 = ({ const Value t236154 = ({ const Value t236152 = ({ const Value t236150[] = {({ const Value t236151[] = {glue({TX(13994), id_95338, TX(13995)}), TX(13391)}; construct(global(NM(3257), SITE(151018)), t236151, uint32_t(2)); })}; call(global(NM(1208), SITE(151017)), undefined, t236150, uint32_t(1)); }); ({ const Value t236153[] = {Value(function(w16381, "", 1, {}, 2))}; invoke(t236152, NM(1219), SITE(151019), t236153, uint32_t(1)); }); }); ({ const Value t236155[] = {Value(function(w16382, "", 0, {}, 2))}; invoke(t236154, NM(2596), SITE(151020), t236155, uint32_t(1)); }); }); ({ const Value t236157[] = {Value(function(w16383, "", 1, {id_95338, self}, 2))}; invoke(t236156, NM(1219), SITE(151021), t236157, uint32_t(1)); }); }));
(void)({ const Value t236158 = get(self, NM(2955), SITE(151022)); ({ const Value t236159[] = {id_95338, b_95339}; invoke(t236158, NM(179), SITE(151023), t236159, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(151024)), NM(177), SITE(151025)), Value(64.0), 1)) {
(void)({ const Value t236160 = get(self, NM(2955), SITE(151026)); ({ const Value t236161[] = {get(({ const Value t236163 = ({ const Value t236162 = get(self, NM(2955), SITE(151027)); invoke(t236162, NM(442), SITE(151028), nullptr, uint32_t(0)); }); invoke(t236163, NM(494), SITE(151029), nullptr, uint32_t(0)); }), NM(495), SITE(151030))}; invoke(t236160, NM(496), SITE(151031), t236161, uint32_t(1)); }); });
}
return b_95339;
}
// function 143675
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value e_95461 = c[0]; 
return Value((({ double t236692 = ({ Value t236689 = ({ const Value t236686[] = {e_95461, TX(2022), TX(14003)}; call(G.at12_4388, undefined, t236686, uint32_t(3)); }); (num(t236689) * num(({ Value t236688 = ({ Value t236687 = get(e_95461, NM(326), SITE(151491)); add(t236687, get(e_95461, NM(3662), SITE(151492))); }); add(t236688, get(e_95461, NM(3661), SITE(151493))); }))); }); (t236692 * num(({ const Value t236690 = e_95461; ({ const Value t236691[] = {Value(78.0), Value(172.0)}; invoke(t236690, NM(395), SITE(151494), t236691, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143722
Value w16475(const Call& c) { (void)c;     Value e_95505 = c[0]; 
return Value((({ double t237042 = ({ Value t237039 = ({ const Value t237036 = e_95505; ({ const Value t237037[] = {TX(2047), TX(14017), TX(52)}; invoke(t237036, NM(53), SITE(151662), t237037, uint32_t(3)); }); }); (num(t237039) * num(({ Value t237038 = get(e_95505, NM(326), SITE(151663)); add(t237038, Value((0.3 * num(get(e_95505, NM(3662), SITE(151664)))))); }))); }); (t237042 * num(add(Value(0.4), ({ const Value t237040 = e_95505; ({ const Value t237041[] = {Value(30.0), Value(260.0)}; invoke(t237040, NM(395), SITE(151665), t237041, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143765
Value w16515(const Call& c) { (void)c;     Value e_95545 = c[0]; 
return Value((({ Value t237283 = ({ const Value t237279 = e_95545; ({ const Value t237280[] = {TX(52), TX(182), TX(3334)}; invoke(t237279, NM(53), SITE(151781), t237280, uint32_t(3)); }); }); (num(t237283) * num(({ const Value t237281 = e_95545; ({ const Value t237282[] = {Value((-1.0)), Value(4.0)}; invoke(t237281, NM(377), SITE(151782), t237282, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143797
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value e_95574 = c[0]; 
return Value((({ Value t237496 = ({ Value t237494 = ({ const Value t237490 = e_95574; ({ const Value t237491[] = {Value(700.0)}; invoke(t237490, NM(197), SITE(151875), t237491, uint32_t(1)); }); }); add(t237494, Value((0.4 * num(({ const Value t237492 = e_95574; ({ const Value t237493[] = {TX(52)}; invoke(t237492, NM(53), SITE(151876), t237493, uint32_t(1)); }); }))))); }); (num(t237496) * num(({ const Value t237495[] = {e_95574, Value(1.4), Value(3.0)}; call(G.airy_4393, undefined, t237495, uint32_t(3)); }))); }) * 0.5));
}
// function 143806
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value e_95582 = c[0]; 
return Value((({ Value t237580 = ({ double t237574 = (0.6 * num(({ const Value t237558 = e_95582; ({ const Value t237559[] = {TX(52)}; invoke(t237558, NM(53), SITE(151901), t237559, uint32_t(1)); }); }))); add(Value(t237574), ({ const Value t237573 = ({ const Value t237570 = ({ const Value t237567 = ({ const Value t237564 = ({ const Value t237560 = e_95582; ({ const Value t237561[] = {TX(14049), Value(1400.0)}; invoke(t237560, NM(2192), SITE(151902), t237561, uint32_t(2)); }); }); truthy(t237564) ? t237564 : ({ const Value t237562 = e_95582; ({ const Value t237563[] = {TX(14050), Value(1400.0)}; invoke(t237562, NM(2192), SITE(151903), t237563, uint32_t(2)); }); }); }); truthy(t237567) ? t237567 : ({ const Value t237565 = e_95582; ({ const Value t237566[] = {TX(14051), Value(900.0)}; invoke(t237565, NM(2192), SITE(151904), t237566, uint32_t(2)); }); }); }); truthy(t237570) ? t237570 : ({ const Value t237568 = e_95582; ({ const Value t237569[] = {TX(14048), Value(1500.0)}; invoke(t237568, NM(2192), SITE(151905), t237569, uint32_t(2)); }); }); }); truthy(t237573) ? t237573 : ({ const Value t237571 = e_95582; ({ const Value t237572[] = {TX(7726), Value(900.0)}; invoke(t237571, NM(2192), SITE(151906), t237572, uint32_t(2)); }); }); })); }); (num(t237580) * ({ Value t237579 = ({ const Value t237575[] = {e_95582}; call(G.work_4391, undefined, t237575, uint32_t(1)); }); Jmax(num(t237579), ({ double t237578 = (0.5 * num(({ const Value t237576[] = {e_95582}; call(G.week_4390, undefined, t237576, uint32_t(1)); }))); (t237578 * num(({ const Value t237577[] = {e_95582, Value(5.5), Value(7.2)}; call(G.hours_4389, undefined, t237577, uint32_t(3)); }))); })); })); }) * 0.4));
}
// run6 143865
Value w16610(const Call& c) { (void)c;     Value a2_95642 = c[0]; Value b_95643 = c[1]; 
return Value(function(w16611, "", 1, {a2_95642, b_95643}, 2));
}
// function 143995
Value w16680(const Call& c) { (void)c;     Value e_95718 = c[0]; 
return Value(({ double t238350 = ({ Value t238347 = ({ Value t238344 = ({ const Value t238340 = e_95718; ({ const Value t238341[] = {TX(1761)}; invoke(t238340, NM(53), SITE(152281), t238341, uint32_t(1)); }); }); add(t238344, Value((0.3 * num(({ const Value t238342 = e_95718; ({ const Value t238343[] = {TX(1829)}; invoke(t238342, NM(53), SITE(152282), t238343, uint32_t(1)); }); }))))); }); (num(t238347) * num(({ const Value t238345 = e_95718; ({ const Value t238346[] = {Value(0.0), Value(5.0)}; invoke(t238345, NM(377), SITE(152283), t238346, uint32_t(2)); }); }))); }); (t238350 * num(add(Value(0.25), ({ const Value t238348 = e_95718; ({ const Value t238349[] = {Value(60.0), Value(220.0)}; invoke(t238348, NM(395), SITE(152284), t238349, uint32_t(2)); }); })))); }));
}
// function 144037
Value w16719(const Call& c) { (void)c;     Value e_95757 = c[0]; 
return Value((({ Value t238586 = ({ const Value t238582 = e_95757; ({ const Value t238583[] = {TX(8153)}; invoke(t238582, NM(53), SITE(152417), t238583, uint32_t(1)); }); }); (num(t238586) * ({ double t238585 = (num(get(e_95757, NM(3661), SITE(152418))) * 1.8); (t238585 + ({ double t238584 = (0.5 * num(get(e_95757, NM(3663), SITE(152419)))); (t238584 * num(get(e_95757, NM(263), SITE(152420)))); })); })); }) * 1.2));
}
// function 144042
Value w16724(const Call& c) { (void)c;     Value e_95762 = c[0]; 
return Value((({ Value t238613 = ({ Value t238611 = ({ const Value t238607 = e_95762; ({ const Value t238608[] = {TX(57)}; invoke(t238607, NM(53), SITE(152437), t238608, uint32_t(1)); }); }); add(t238611, Value((0.4 * num(({ const Value t238609 = e_95762; ({ const Value t238610[] = {TX(199)}; invoke(t238609, NM(53), SITE(152438), t238610, uint32_t(1)); }); }))))); }); (num(t238613) * num(({ Value t238612 = get(e_95762, NM(263), SITE(152439)); add(t238612, Value((0.5 * num(get(e_95762, NM(3662), SITE(152440)))))); }))); }) * 0.8));
}
// constructor 144790
Value w16863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96147 = c[0]; Value t240247 = c[1]; if (t240247.undef()) t240247 = Value(object()); const Value t240248 = t240247; needObject(t240248); Value t240249 = get(t240248, NM(1270), SITE(153823)); if (t240249.undef()) t240249 = get(global(NM(14), SITE(153824)), NM(1270), SITE(153825)); Value random_96148 = t240249; Value t240250 = get(t240248, NM(1912), SITE(153826)); if (t240250.undef()) t240250 = null; Value log_96149 = t240250; 
(void)({ const Value t240251 = host4_96147; set(self, NM(182), t240251, SITE(153827)); t240251; });
(void)({ const Value t240252 = random_96148; set(self, NM(1269), t240252, SITE(153828)); t240252; });
(void)({ const Value t240253 = log_96149; set(self, NM(1912), t240253, SITE(153829)); t240253; });
(void)({ const Value t240254 = Value(object()); set(self, NM(3575), t240254, SITE(153830)); t240254; });
(void)({ const Value t240255 = Value(object()); set(self, NM(3705), t240255, SITE(153831)); t240255; });
(void)({ const Value t240256 = construct(global(NM(396), SITE(153832)), nullptr, uint32_t(0)); set(self, NM(2955), t240256, SITE(153833)); t240256; });
(void)({ const Value t240257 = null; set(self, NM(78), t240257, SITE(153834)); t240257; });
(void)({ const double t240258 = 0.8; set(self, NM(2331), Value(t240258), SITE(153835)); t240258; });
(void)({ const double t240259 = 0.8; set(self, NM(119), Value(t240259), SITE(153836)); t240259; });
(void)({ const double t240260 = 1.0; set(self, NM(2329), Value(t240260), SITE(153837)); t240260; });
(void)({ const double t240261 = 0.0; set(self, NM(726), Value(t240261), SITE(153838)); t240261; });
(void)({ const double t240262 = 0.0; set(self, NM(122), Value(t240262), SITE(153839)); t240262; });
(void)({ const Value t240263 = null; set(self, NM(1271), t240263, SITE(153840)); t240263; });
(void)({ const Value t240264 = Value(array()); set(self, NM(1358), t240264, SITE(153841)); t240264; });
(void)({ const Value t240265 = Value(array()); set(self, NM(445), t240265, SITE(153842)); t240265; });
(void)({ const Value t240266 = Value(object()); set(self, NM(289), t240266, SITE(153843)); t240266; });
(void)({ const Value t240267 = Value(object()); set(self, NM(458), t240267, SITE(153844)); t240267; });
(void)({ const double t240268 = 0.0; set(self, NM(197), Value(t240268), SITE(153845)); t240268; });
(void)({ const double t240269 = 0.0; set(self, NM(1829), Value(t240269), SITE(153846)); t240269; });
(void)({ const double t240270 = 0.0; set(self, NM(103), Value(t240270), SITE(153847)); t240270; });
(void)({ const double t240271 = (-9.0); set(self, NM(2935), Value(t240271), SITE(153848)); t240271; });
(void)({ const Value t240272 = Value(array()); set(self, NM(3706), t240272, SITE(153849)); t240272; });
(void)({ const Value t240273 = construct(global(NM(396), SITE(153850)), nullptr, uint32_t(0)); set(self, NM(1391), t240273, SITE(153851)); t240273; });
(void)({ const Value t240274 = null; set(self, NM(3707), t240274, SITE(153852)); t240274; });
(void)({ const Value t240275 = null; set(self, NM(939), t240275, SITE(153853)); t240275; });
(void)({ const Value t240276 = construct(global(NM(396), SITE(153854)), nullptr, uint32_t(0)); set(self, NM(3708), t240276, SITE(153855)); t240276; });
(void)({ const Value t240279 = ({ const Value t240277[] = {made(SHAPE(2314), {Value(function(w16864, "takes", 1, {self}, 2)), Value(function(w16865, "long", 1, {self}, 2)), Value(function(w16866, "sounding", 0, {self}, 2)), Value(function(w16869, "play", 1, {self}, 2)), Value(function(w16870, "stop", 2, {self}, 2)), Value(function(w16871, "warm", 1, {self}, 2)), Value(function(w16872, "cue", 3, {self}, 2))}), made(SHAPE(2315), {random_96148, ({ const Value t240278 = log_96149; !truthy(t240278) ? t240278 : Value(function(w16873, "", 1, {log_96149}, 2)); })})}; construct(G.Surround_4419, t240277, uint32_t(2)); }); set(self, NM(3709), t240279, SITE(153856)); t240279; });
return self;
}
// out10 145771
Value w16970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_96591 = c[0]; 
return ({ ({ const Value t241835 = g2_96591; ({ const Value t241836[] = {get(self, NM(2151), SITE(155326))}; invoke(t241835, NM(3633), SITE(155327), t241836, uint32_t(1)); }); }); (g2_96591); });
}
// function 146467
Value w17104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_96982 = c[0]; 
return Value(({ Value t243035 = get(c3_96982, NM(1041), SITE(156326)); less(t243035, add(({ Value t243034 = G.LIMIT_4453; element(t243034, get(get(self, NM(179), SITE(156327)), NM(1041), SITE(156328))); }), Value(0.001)), 2); }));
}
// function 148664
Value w17322(const Call& c) { (void)c;     Value p_98215 = c[0]; Value q2_98216 = c[1]; 
return Value(({ Value t246366 = get(p_98215, NM(77), SITE(159231)); (num(t246366) - num(get(q2_98216, NM(77), SITE(159232)))); }));
}
// warm 149477
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3518), SITE(160139)))) {
(void)({ const Value t247198 = ({ const Value t247196 = global(NM(2949), SITE(160140)); ({ const Value t247197[] = {G.ride_exports_4014}; invoke(t247196, NM(2950), SITE(160141), t247197, uint32_t(1)); }); }); ({ const Value t247199[] = {Value(function(w17380, "", 1, {self}, 2)), Value(function(w17381, "", 0, {}, 2))}; invoke(t247198, NM(1219), SITE(160142), t247199, uint32_t(2)); }); });
}
return undefined;
}
// arrow 149768
Value w17410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98558 = c[0]; Value w_98559 = c[1]; Value y_98560 = c[2]; 
if (!equal(({ const Value t247682 = ({ Value t247679; t247679 = ({ const Value t247681 = get(({ const Value t247680 = get(self, NM(3524), SITE(160730)); invoke(t247680, NM(3806), SITE(160731), nullptr, uint32_t(0)); }), NM(2327), SITE(160732)); if (t247681.none()) goto L247678; get(t247681, NM(79), SITE(160733)); }); L247678: t247679; }); !t247682.none() ? t247682 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_98561 = get(self, NM(883), SITE(160734)); Value f3_98562 = get(self, NM(441), SITE(160735)); Value on13_98563 = ({ const Value t247684 = ({ const Value t247683 = get(D9_98561, NM(363), SITE(160736)); !truthy(t247683) ? t247683 : Value(!truthy(get(D9_98561, NM(431), SITE(160737)))); }); !truthy(t247684) ? t247684 : get(f3_98562, NM(522), SITE(160738)); });
(void)({ const Value t247689 = ({ Value t247688 = ({ const Value t247685 = get(self, NM(3820), SITE(160739)); truthy(t247685) ? t247685 : Value(0.0); }); add(t247688, Value((({ double t247687 = (truthy(on13_98563) ? 1.0 : 0.0); (t247687 - num(({ const Value t247686 = get(self, NM(3820), SITE(160740)); truthy(t247686) ? t247686 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3820), t247689, SITE(160741)); t247689; });
if (less(get(self, NM(3820), SITE(160742)), Value(0.03), 0)) {
return undefined;
}
bool lit6_98564 = (Jmod((num(get(self, NM(123), SITE(160743))) * 1.45), 1.0) < 0.55); double X_98565 = Jround((num(w_98559) / 2.0)); double Y_98566 = Jround(num(y_98560));
(void)({ const Value t247690 = x_98558; invoke(t247690, NM(31), SITE(160744), nullptr, uint32_t(0)); });
(void)({ const double t247691 = (num(get(self, NM(3820), SITE(160745))) * 0.6); set(x_98558, NM(45), Value(t247691), SITE(160746)); t247691; });
(void)({ const Value t247692 = TX(14251); set(x_98558, NM(25), t247692, SITE(160747)); t247692; });
(void)({ const Value t247693 = x_98558; invoke(t247693, NM(159), SITE(160748), nullptr, uint32_t(0)); });
(void)({ const Value t247694 = x_98558; ({ const Value t247695[] = {Value((X_98565 + 4.0)), Value(Y_98566), Value(14.0), Value(0.0), Value(7.0)}; invoke(t247694, NM(175), SITE(160749), t247695, uint32_t(5)); }); });
(void)({ const Value t247696 = x_98558; invoke(t247696, NM(161), SITE(160750), nullptr, uint32_t(0)); });
(void)({ const double t247697 = (num(get(self, NM(3820), SITE(160751))) * (lit6_98564 ? 1.0 : 0.25)); set(x_98558, NM(45), Value(t247697), SITE(160752)); t247697; });
(void)({ const Value t247698 = TX(14252); set(x_98558, NM(25), t247698, SITE(160753)); t247698; });
(void)({ const Value t247699 = x_98558; invoke(t247699, NM(159), SITE(160754), nullptr, uint32_t(0)); });
(void)({ const Value t247700 = x_98558; ({ const Value t247701[] = {Value((X_98565 + 13.0)), Value(Y_98566)}; invoke(t247700, NM(166), SITE(160755), t247701, uint32_t(2)); }); });
(void)({ const Value t247702 = x_98558; ({ const Value t247703[] = {Value((X_98565 + 4.0)), Value((Y_98566 - 7.0))}; invoke(t247702, NM(165), SITE(160756), t247703, uint32_t(2)); }); });
(void)({ const Value t247704 = x_98558; ({ const Value t247705[] = {Value((X_98565 + 4.0)), Value((Y_98566 - 3.0))}; invoke(t247704, NM(165), SITE(160757), t247705, uint32_t(2)); }); });
(void)({ const Value t247706 = x_98558; ({ const Value t247707[] = {Value((X_98565 - 5.0)), Value((Y_98566 - 3.0))}; invoke(t247706, NM(165), SITE(160758), t247707, uint32_t(2)); }); });
(void)({ const Value t247708 = x_98558; ({ const Value t247709[] = {Value((X_98565 - 5.0)), Value((Y_98566 + 3.0))}; invoke(t247708, NM(165), SITE(160759), t247709, uint32_t(2)); }); });
(void)({ const Value t247710 = x_98558; ({ const Value t247711[] = {Value((X_98565 + 4.0)), Value((Y_98566 + 3.0))}; invoke(t247710, NM(165), SITE(160760), t247711, uint32_t(2)); }); });
(void)({ const Value t247712 = x_98558; ({ const Value t247713[] = {Value((X_98565 + 4.0)), Value((Y_98566 + 7.0))}; invoke(t247712, NM(165), SITE(160761), t247713, uint32_t(2)); }); });
(void)({ const Value t247714 = x_98558; invoke(t247714, NM(164), SITE(160762), nullptr, uint32_t(0)); });
(void)({ const Value t247715 = x_98558; invoke(t247715, NM(161), SITE(160763), nullptr, uint32_t(0)); });
(void)({ const Value t247716 = x_98558; invoke(t247716, NM(38), SITE(160764), nullptr, uint32_t(0)); });
return undefined;
}
// d 149801
Value f17414(Value m4_98582) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(160925)), Value(1.0), 0) ? (less(m4_98582, Value(800.0), 1) ? add(({ const Value t247802 = Value((num(m4_98582) / 1609.34)); ({ const Value t247803[] = {Value(1.0)}; invoke(t247802, NM(174), SITE(160923), t247803, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m4_98582) * 1.0936) / 10.0)) * 10.0)), TX(14253))) : (less(m4_98582, Value(1000.0), 3) ? add(({ const Value t247804 = Value((num(m4_98582) / 1000.0)); ({ const Value t247805[] = {Value(1.0)}; invoke(t247804, NM(174), SITE(160924), t247805, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m4_98582) / 10.0)) * 10.0)), TX(1759))));
}
Value w17414(const Call& c) { (void)c;  return Value(f17414(c[0])); }
// function 150568
Value w17503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_98928 = c.fn->held_()[0]; const Value p_98926 = c.fn->held_()[1];  Value q2_98936 = c[0]; 
return Value((f17501(q2_98936, p_98926) && ({ Value t248919 = ({ const Value t248917 = self; ({ const Value t248918[] = {p_98926, q2_98936}; invoke(t248917, NM(1630), SITE(162053), t248918, uint32_t(2)); }); }); less(t248919, Value(G.ON_4554), 1); })));
}
// act 151662
Value w17608(const Call& c) { (void)c;     Value x_99095 = c[0]; 
(void)({ const double t249193 = 1.0; set(get(x_99095, NM(181), SITE(162330)), NM(422), Value(t249193), SITE(162331)); t249193; });
return undefined;
}
// tease 151722
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value x_99110 = c[0]; 
return glue({TX(14677), (truthy(({ const Value t249204[] = {x_99110}; call(G.signed_4575, undefined, t249204, uint32_t(1)); })) ? TX(14678) : TX(2))});
}
// none 151768
Value w17638(const Call& c) { (void)c;      
return TX(14770);
}
// ask 151801
Value w17648(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2452), TX(14800), TX(14801)}), listed({TX(14802), TX(14803), TX(14804)})})});
}
// tease 151947
Value w17701(const Call& c) { (void)c;      
return TX(14958);
}
// none 152050
Value w17724(const Call& c) { (void)c;     Value x_99203 = c[0]; Value D9_99204 = c[1]; 
(void)({ const Value t249275 = TX(2963); set(get(get(x_99203, NM(77), SITE(162448)), NM(1983), SITE(162449)), NM(75), t249275, SITE(162450)); t249275; });
(void)({ const double t249276 = 1.0; set(get(x_99203, NM(181), SITE(162451)), NM(2001), Value(t249276), SITE(162452)); t249276; });
(void)({ const Value t249277 = D9_99204; ({ const Value t249278[] = {get(x_99203, NM(77), SITE(162453))}; invoke(t249277, NM(2503), SITE(162454), t249278, uint32_t(1)); }); });
return TX(15073);
}
// then 152110
Value w17737(const Call& c) { (void)c;     Value x_99216 = c[0]; Value k_99217 = c[1]; 
return (equal(k_99217, TX(2140)) ? listed({listed({TX(2), TX(15121)}), listed({TX(1392), TX(15122)}), listed({TX(2), TX(15123)})}) : listed({listed({TX(2), TX(15124)})}));
}
// function 152299
Value w17792(const Call& c) { (void)c;     Value x_99270 = c[0]; 
return get(get(x_99270, NM(181), SITE(162584)), NM(74), SITE(162585));
}
// marked 152681
Value w17850(const Call& c) { Globals& G = *now_; (void)c;     Value i_99364 = c[0]; 
return ({ const Value t249434 = ({ Value t249433 = made(SHAPE(2454), {TX(7439), TX(15336)}); element(t249433, ({ const Value t249432[] = {i_99364}; call(G.kindOf6_4623, undefined, t249432, uint32_t(1)); })); }); truthy(t249434) ? t249434 : TX(3786); });
}
// coatFor 152883
Value w17887(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_99428 = c[0]; Value i_99429 = c[1]; Value id_99430 = c[2]; 
Value q2_99431 = ({ const Value t249536[] = {seed2_99428, id_99430, Value(1.0)}; call(G.die_4687, undefined, t249536, uint32_t(3)); }); Value r_99432 = ({ const Value t249537[] = {seed2_99428, id_99430, Value(2.0)}; call(G.die_4687, undefined, t249537, uint32_t(3)); }); Value l_99433 = ({ const Value t249541 = ({ Value t249539; t249539 = ({ const Value t249540 = element(G.PAINTS_1255, i_99429); if (t249540.none()) goto L249538; lengthOf(t249540, SITE(162742)); }); L249538: t249539; }); truthy(t249541) ? t249541 : Value(1.0); });
return (less(q2_99431, Value(0.86), 0) ? Value(std::floor(({ double t249542 = (((num(r_99432) * num(r_99432)) * 0.55) * num(l_99433)); (t249542 + ((num(r_99432) * 0.45) * num(l_99433))); }))) : (less(q2_99431, Value(0.97), 0) ? get(({ Value t249543 = G.PLAIN3_1260; element(t249543, std::floor((num(r_99432) * num(lengthOf(G.PLAIN3_1260, SITE(162743)))))); }), NM(128), SITE(162744)) : (less(r_99432, Value(0.7), 0) ? TX(2758) : TX(15344))));
}
// shiftPay 152959
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99497 = c[0]; 
return Value(({ double t249672 = G.SHIFT_4658; (t249672 + (5.0 * Jround((num(get(s2_99497, NM(64), SITE(162842))) * 0.3)))); }));
}
// feelAt 153067
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99541 = c[0]; 
return ({ const Value t249753 = G.FEEL_4730; ({ const Value t249754[] = {Value(function(w17942, "", 1, {car3_99541}, 2))}; invoke(t249753, NM(3875), SITE(162889), t249754, uint32_t(1)); }); });
}
// ofWorth 153077
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99550 = c[0]; Value k_99551 = c[1]; 
return ({ const Value t249772[] = {Value((f4983(car3_99550) * num(k_99551)))}; call(G.round52_4600, undefined, t249772, uint32_t(1)); });
}
// function 155856
Value w18429(const Call& c) { (void)c;   const Value S37_100455 = c.fn->held_()[0];  Value k_100459 = c[0]; 
return listed({k_100459, element(get(S37_100455, NM(2327), SITE(165817)), k_100459)});
}
// function 155884
Value w18432(const Call& c) { (void)c;   const Value v_100467 = c.fn->held_()[0];  Value l2_100469 = c[0]; 
return Value(equal(get(l2_100469, NM(49), SITE(165857)), v_100467));
}
// wear 156052
Value w18453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100534 = get(get(get(get(self, NM(3524), SITE(166185)), NM(601), SITE(166186)), NM(1783), SITE(166187)), NM(930), SITE(166188));
return listed({get(c2_100534, NM(1839), SITE(166189)), get(c2_100534, NM(1846), SITE(166190)), get(c2_100534, NM(1695), SITE(166191)), get(c2_100534, NM(1920), SITE(166192))});
}
// HIGH 156182
Value w18478(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4890);
}
// lift 157417
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4982;
}
// function 158182
Value w18705(const Call& c) { (void)c;     Value c2_101129 = c[0]; 
return ({ const Value t254794 = get(get(c2_101129, NM(633), SITE(167560)), NM(258), SITE(167561)); ({ const Value t254795[] = {Value(function(w18706, "", 2, {c2_101129}, 2))}; invoke(t254794, NM(21), SITE(167562), t254795, uint32_t(1)); }); });
}
// LOW 158622
Value w18815(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5040);
}
// at 160014
Value w18981(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101714 = c.fn->held_()[0]; const Value t0_101716 = c.fn->held_()[1]; const Value t1_101717 = c.fn->held_()[2]; const double x_101713 = num(c.fn->held_()[3]); const Value P14_101712 = c.fn->held_()[4]; const Value h4_101715 = c.fn->held_()[5];  Value t_101718 = c[0]; 
Value m3_101719 = ({ const Value t256392 = g_101714; ({ const Value t256393[] = {t_101718}; invoke(t256392, NM(53), SITE(168806), t256393, uint32_t(1)); }); }); Value run9_101720 = ({ const Value t256394[] = {t_101718, add(t0_101716, Value(5.9)), add(t0_101716, Value(10.0))}; call(G.on5_5036, undefined, t256394, uint32_t(3)); }); Value a2_101721 = (less(t_101718, t0_101716, 0) ? (truthy(m3_101719) ? add(get(m3_101719, NM(7), SITE(168807)), Value(0.86)) : Value((-99.0))) : Value((less(t_101718, t1_101717, 0) ? (Jmax((x_101713 - 0.35), num(add(get(P14_101712, NM(12), SITE(168808)), Value(0.42)))) + 0.86) : (truthy(m3_101719) ? (num(get(m3_101719, NM(7), SITE(168809))) - 0.86) : (-99.0)))));
return made(SHAPE(2597), {({ const Value t256395 = h4_101715; ({ const Value t256396[] = {t_101718}; invoke(t256395, NM(53), SITE(168810), t256396, uint32_t(1)); }); }), listed({m3_101719}), made(SHAPE(191), {run9_101720}), (less(a2_101721, Value((-90.0)), 1) ? listed({Value(function(w18982, "", 1, {a2_101721, t_101718, run9_101720, t1_101717}, 2))}) : Value(array()))});
}
// on6 160154
Value w19031(const Call& c) { (void)c;     Value t_101826 = c[0]; Value a2_101827 = c[1]; Value b_101828 = c[2]; 
return Value((less(t_101826, a2_101827, 3) && less(t_101826, b_101828, 0)));
}
// function 160322
Value w19045(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101875 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101876 = c[0]; 
(void)({ const Value t256873 = p3_101876; ({ const Value t256874[] = {TX(16565), TX(1710), Value(0.0)}; invoke(t256873, NM(217), SITE(169097), t256874, uint32_t(3)); }); });
(void)({ const Value t256875 = p3_101876; ({ const Value t256876[] = {TX(16566), ({ Value t256877 = listed({TX(4140), TX(217), TX(4151), TX(1630), TX(1738), TX(4141), TX(3852)}); element(t256877, n3_101875->v); }), G.INK13_5082, Value(0.006)}; invoke(t256875, NM(217), SITE(169098), t256876, uint32_t(4)); }); });
(void)({ const Value t256878 = p3_101876; ({ const Value t256879[] = {TX(16567), (equal(n3_101875->v, Value(4.0)) ? TX(16568) : TX(1724)), Value(0.0)}; invoke(t256878, NM(217), SITE(169099), t256879, uint32_t(3)); }); });
(void)({ const Value t256880 = p3_101876; ({ const Value t256881[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4503), Value(0.008)}; invoke(t256880, NM(183), SITE(169100), t256881, uint32_t(3)); }); });
if (equal(n3_101875->v, Value(4.0))) {
(void)({ const Value t256882 = p3_101876; ({ const Value t256883[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(335), Value(0.004)}; invoke(t256882, NM(183), SITE(169101), t256883, uint32_t(3)); }); });
}
return undefined;
}
// function 160595
Value w19087(const Call& c) { (void)c;     Value p_101998 = c[0]; 
return ({ const Value t257244 = p_101998; ({ const Value t257245[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t257244, NM(314), SITE(169340), t257245, uint32_t(6)); }); });
}
// mix 161850
Value w19189(const Call& c) { (void)c;     Value c2_102280 = c[0]; 
return f5838(({ Obj* t257753 = object(2); copyInto(t257753, c2_102280); t257753->put(NM(1273), TX(2375)); Value{t257753}; }));
}
// set 162664
Value w19335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258562 = c[0]; if (t258562.undef()) t258562 = Value(object()); const Value t258563 = t258562; needObject(t258563); Value level2_102631 = get(t258563, NM(422), SITE(170282)); Value volume_102632 = get(t258563, NM(2329), SITE(170283)); 
if (!looseEqual(level2_102631, null)) {
(void)({ const Value t258565 = ({ const Value t258564[] = {Value(num(level2_102631)), Value(0.0), Value(1.6)}; call(G.lim7_5181, undefined, t258564, uint32_t(3)); }); set(self, NM(422), t258565, SITE(170284)); t258565; });
}
if (!looseEqual(volume_102632, null)) {
(void)({ const Value t258567 = ({ const Value t258566[] = {Value(num(volume_102632)), Value(0.0), Value(1.6)}; call(G.lim7_5181, undefined, t258566, uint32_t(3)); }); set(self, NM(2329), t258567, SITE(170285)); t258567; });
}
if (truthy(get(self, NM(924), SITE(170286)))) {
{ try {
(void)({ const Value t258569 = get(get(self, NM(924), SITE(170287)), NM(627), SITE(170288)); ({ const Value t258570[] = {({ const Value t258571 = self; invoke(t258571, NM(627), SITE(170289), nullptr, uint32_t(0)); }), get(get(self, NM(1991), SITE(170290)), NM(3623), SITE(170291)), Value(0.05)}; invoke(t258569, NM(3625), SITE(170292), t258570, uint32_t(3)); }); });
}
 catch (Thrown& t258568) { (void)t258568; 
} }
}
if (!truthy(({ const Value t258572 = self; invoke(t258572, NM(627), SITE(170293), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258573 = self; invoke(t258573, NM(944), SITE(170294), nullptr, uint32_t(0)); });
}
return undefined;
}
// new_ 163025
Value w19373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102744 = c[0]; 
return ({ const Value t258966 = l2_102744; ({ const Value t258967[] = {Value(function(w19374, "", 1, {self}, 2))}; invoke(t258966, NM(52), SITE(170648), t258967, uint32_t(1)); }); });
}
// state 163624
Value w19458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_102976 = ({ const Value t259943 = ({ Value t259940; t259940 = ({ const Value t259941 = get(self, NM(2191), SITE(171640)); const Value t259942 = get(t259941, NM(939), SITE(171641)); if (t259942.none()) goto L259939; call(t259942, t259941, nullptr, uint32_t(0)); }); L259939: t259940; }); truthy(t259943) ? t259943 : construct(global(NM(511), SITE(171642)), nullptr, uint32_t(0)); }); Value q2_102977 = get(self, NM(554), SITE(171643)); Value v_102978 = get(self, NM(167), SITE(171644)); Value w_102979 = get(self, NM(1064), SITE(171645)); Value r_102980 = get(v_102978, NM(1430), SITE(171646)); Value t_102981 = get(self, NM(122), SITE(171647)); Value touch2_102982 = Value(function(w19459, "touch2", 1, {t_102981, self}, 2)); Value s2_102983 = ({ Obj* t259944 = object(8); t259944->put(NM(122), t_102981); t259944->put(NM(2224), d_102976); t259944->put(NM(102), ({ Value t259947 = ({ const Value t259945 = d_102976; invoke(t259945, NM(1267), SITE(171648), nullptr, uint32_t(0)); }); add(t259947, Value((num(({ const Value t259946 = d_102976; invoke(t259946, NM(1268), SITE(171649), nullptr, uint32_t(0)); })) / 60.0))); })); t259944->put(NM(488), ({ const Value t259948[] = {({ const Value t259949 = get(q2_102977, NM(1342), SITE(171650)); truthy(t259949) ? t259949 : Value(1.0); }), get(q2_102977, NM(1900), SITE(171651))}; call(G.wetOf_5177, undefined, t259948, uint32_t(2)); })); t259944->put(NM(1346), ({ const Value t259950[] = {get(q2_102977, NM(1900), SITE(171652))}; call(G.season4_5176, undefined, t259950, uint32_t(1)); })); t259944->put(NM(115), get(v_102978, NM(115), SITE(171653))); t259944->put(NM(2172), get(v_102978, NM(2172), SITE(171654))); copyInto(t259944, w_102979); Value{t259944}; });
if (truthy(({ Value t259951 = G.PLACE5_5124; element(t259951, get(self, NM(419), SITE(171655))); }))) {
(void)({ const Value t259952 = global(NM(50), SITE(171656)); ({ const Value t259953[] = {s2_102983, ({ Value t259955; t259955 = ({ const Value t259957 = ({ Value t259956 = G.PLACE5_5124; element(t259956, get(self, NM(419), SITE(171657))); }); const Value t259958 = get(t259957, NM(520), SITE(171658)); if (t259958.none()) goto L259954; ({ const Value t259959[] = {self, s2_102983, r_102980, touch2_102982, Value(function(w19460, "", 1, {self}, 2))}; call(t259958, t259957, t259959, uint32_t(5)); }); }); L259954: t259955; })}; invoke(t259952, NM(427), SITE(171659), t259953, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(419), SITE(171660)), TX(2884))) {
(void)({ const Value t259960 = global(NM(50), SITE(171661)); ({ const Value t259961[] = {s2_102983, made(SHAPE(2668), {({ const Value t259962[] = {get(q2_102977, NM(110), SITE(171662))}; call(G.fires_1512, undefined, t259962, uint32_t(1)); }), Value(equal(r_102980, TX(3790))), (equal(r_102980, TX(16729)) ? TX(661) : null), Value(equal(r_102980, TX(1983))), (equal(r_102980, TX(16730)) ? get(q2_102977, NM(2174), SITE(171663)) : null), (equal(r_102980, TX(16732)) ? TX(16731) : get(w_102979, NM(82), SITE(171664))), (equal(r_102980, TX(16733)) ? ({ Obj* t259963 = object(2); copyInto(t259963, get(q2_102977, NM(457), SITE(171665))); t259963->put(NM(122), Value(14.0)); Value{t259963}; }) : null), ({ Obj* t259964 = object(4); t259964->put(NM(95), get(q2_102977, NM(110), SITE(171666))); t259964->put(NM(2866), get(q2_102977, NM(1021), SITE(171667))); t259964->put(NM(96), Value((equal(get(q2_102977, NM(110), SITE(171668)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t259964, (truthy(({ const bool t259965 = equal(r_102980, TX(16734)); !t259965 ? Value(t259965) : get(q2_102977, NM(1271), SITE(171670)); })) ? made(SHAPE(2669), {get(q2_102977, NM(1271), SITE(171669))}) : Value(0.0))); Value{t259964}; }), Value(equal(r_102980, TX(16735))), Value(equal(r_102980, TX(16735))), Value(equal(r_102980, TX(16736))), Value((less(({ const Value t259966[] = {TX(3797)}; call(touch2_102982, undefined, t259966, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t259967[] = {TX(3797)}; call(touch2_102982, undefined, t259967, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t259968[] = {TX(3797)}; call(touch2_102982, undefined, t259968, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t259969[] = {TX(3793)}; call(touch2_102982, undefined, t259969, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t259973 = ({ Value t259971; t259971 = ({ const Value t259972 = get(get(self, NM(1326), SITE(171671)), NM(2332), SITE(171672)); if (t259972.none()) goto L259970; get(t259972, NM(115), SITE(171673)); }); L259970: t259971; }); truthy(t259973) ? t259973 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t259978 = ({ Value t259976; t259976 = ({ const Value t259977 = get(get(self, NM(1326), SITE(171674)), NM(3981), SITE(171675)); if (t259977.none()) goto L259975; get(t259977, NM(115), SITE(171676)); }); L259975: t259976; }); truthy(t259978) ? t259978 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t259974[] = {TX(16737)}; call(touch2_102982, undefined, t259974, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_102981) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t259982 = ({ Value t259980; t259980 = ({ const Value t259981 = get(get(self, NM(1326), SITE(171677)), NM(3982), SITE(171678)); if (t259981.none()) goto L259979; get(t259981, NM(115), SITE(171679)); }); L259979: t259980; }); truthy(t259982) ? t259982 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t259983[] = {TX(16726)}; call(touch2_102982, undefined, t259983, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t259987 = ({ Value t259985; t259985 = ({ const Value t259986 = get(get(self, NM(1326), SITE(171680)), NM(1547), SITE(171681)); if (t259986.none()) goto L259984; get(t259986, NM(115), SITE(171682)); }); L259984: t259985; }); truthy(t259987) ? t259987 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t259988[] = {TX(3780)}; call(touch2_102982, undefined, t259988, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2761), SITE(171683)), (({ Value t259994 = ({ Value t259991; t259991 = ({ const Value t259992 = get(get(self, NM(2625), SITE(171691)), NM(479), SITE(171692)); if (t259992.none()) goto L259990; get(t259992, NM(1342), SITE(171693)); }); L259990: t259991; }); equal(t259994, ({ const Value t259993 = get(q2_102977, NM(1342), SITE(171694)); truthy(t259993) ? t259993 : Value(0.0); })); }) ? get(({ const Value t259989[] = {get(get(get(self, NM(2625), SITE(171684)), NM(479), SITE(171685)), NM(110), SITE(171686)), get(get(get(self, NM(2625), SITE(171687)), NM(479), SITE(171688)), NM(1021), SITE(171689))}; call(G.paintOf2_1261, undefined, t259989, uint32_t(2)); }), NM(128), SITE(171690)) : null)})}; invoke(t259960, NM(427), SITE(171695), t259961, uint32_t(2)); }); });
} else {
(void)({ const Value t259995 = global(NM(50), SITE(171696)); ({ const Value t259996[] = {s2_102983, made(SHAPE(2670), {(equal(r_102980, TX(16738)) ? get(q2_102977, NM(1271), SITE(171697)) : null), Value((equal(r_102980, TX(16739)) ? 1.0 : 0.0)), (equal(r_102980, TX(16740)) ? Value(1.0) : get(w_102979, NM(2183), SITE(171698))), Value(equal(r_102980, TX(3783))), Value(equal(r_102980, TX(816))), Value(equal(r_102980, TX(6581))), Value(equal(r_102980, TX(16741))), Value(equal(r_102980, TX(16742))), Value(equal(r_102980, TX(16741))), Value(equal(r_102980, TX(16742))), Value(!truthy(double(i32(num(({ const Value t260000 = ({ Value t259998; t259998 = ({ const Value t259999 = get(get(self, NM(1326), SITE(171699)), NM(2332), SITE(171700)); if (t259999.none()) goto L259997; get(t259999, NM(115), SITE(171701)); }); L259997: t259998; }); truthy(t260000) ? t260000 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t260001[] = {TX(910)}; call(touch2_102982, undefined, t260001, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t260003; t260003 = ({ const Value t260004 = get(self, NM(3083), SITE(171702)); if (t260004.none()) goto L260002; ({ const Value t260005[] = {Value(function(w19461, "", 1, {}, 2))}; invoke(t260004, NM(55), SITE(171703), t260005, uint32_t(1)); }); }); L260002: t260003; })) ? 0.06 : 0.0))})}; invoke(t259995, NM(427), SITE(171704), t259996, uint32_t(2)); }); });
}
}
return s2_102983;
}
// put 163969
Value w19525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103194 = c[0]; Value id_103195 = c[1]; Value again3_103196 = c[2]; 
Value c2_103197 = ({ const Value t260629 = get(s2_103194, NM(1391), SITE(172298)); ({ const Value t260630[] = {Value(function(w19526, "", 1, {id_103195}, 2))}; invoke(t260629, NM(355), SITE(172299), t260630, uint32_t(1)); }); }); Value now4_103198 = ({ double t260632 = ({ double t260631 = (num(get(s2_103194, NM(395), SITE(172300))) - 1.0); (t260631 * G.WEEKS_4593); }); add(Value(t260632), get(s2_103194, NM(1900), SITE(172301))); });
if (truthy(({ const bool t260636 = !truthy(c2_103197); t260636 ? Value(t260636) : ({ const Value t260635 = ({ const Value t260634 = ({ const Value t260633 = get(c2_103197, NM(1837), SITE(172302)); !truthy(t260633) ? t260633 : Value(!truthy(get(c2_103197, NM(1449), SITE(172303)))); }); !truthy(t260634) ? t260634 : Value(!truthy(get(c2_103197, NM(1500), SITE(172304)))); }); !truthy(t260635) ? t260635 : Value(less(get(c2_103197, NM(924), SITE(172305)), now4_103198, 1)); }); }))) {
return Value(false);
}
Value at14_103199 = ((less(get(c2_103197, NM(924), SITE(172307)), now4_103198, 1) && ({ Value t260640 = ({ Value t260638; t260638 = ({ const Value t260639 = get(c2_103197, NM(53), SITE(172308)); if (t260639.none()) goto L260637; element(t260639, 1.0); }); L260637: t260638; }); equal(t260640, get(c2_103197, NM(924), SITE(172309))); })) ? element(get(c2_103197, NM(53), SITE(172306)), 0.0) : TX(2886));
if (truthy(({ const bool t260642 = less(get(c2_103197, NM(924), SITE(172310)), now4_103198, 1); !t260642 ? Value(t260642) : ({ const Value t260641 = get(c2_103197, NM(1928), SITE(172311)); truthy(t260641) ? t260641 : Value(!truthy(element(G.ROOM12_5212, at14_103199))); }); }))) {
return Value(false);
}
(void)({ const Value t260643 = (less(get(c2_103197, NM(924), SITE(172312)), now4_103198, 1) ? at14_103199 : null); set(self, NM(977), t260643, SITE(172313)); t260643; });
Value m3_103200 = get(get(self, NM(360), SITE(172314)), NM(2625), SITE(172315)); Value part_103201 = (equal(({ Value t260652; t260652 = ({ const Value t260653 = get(c2_103197, NM(1914), SITE(172322)); if (t260653.none()) goto L260651; get(t260653, NM(85), SITE(172323)); }); L260651: t260652; }), TX(2742)) ? TX(2751) : ({ const Value t260650 = get(c2_103197, NM(1914), SITE(172316)); !truthy(t260650) ? t260650 : ({ Value t260645; t260645 = ({ const Value t260649 = ({ const Value t260648 = ({ Value t260646 = G.JOBS_4780; element(t260646, get(get(c2_103197, NM(1914), SITE(172317)), NM(85), SITE(172318))); }); truthy(t260648) ? t260648 : ({ Value t260647 = G.FAULTS_4632; element(t260647, get(get(c2_103197, NM(1914), SITE(172319)), NM(85), SITE(172320))); }); }); if (t260649.none()) goto L260644; get(t260649, NM(1785), SITE(172321)); }); L260644: t260645; }); }));
if ((!truthy(again3_103196) && !truthy(get(get(self, NM(360), SITE(172324)), NM(336), SITE(172325))))) {
(void)({ const Value t260654 = null; set(get(self, NM(360), SITE(172326)), NM(193), t260654, SITE(172327)); t260654; });
}
(void)({ Value t260661 = get(self, NM(360), SITE(172330)); ({ const Value t260660 = ({ const Value t260659 = ({ Value t260656; t260656 = ({ const Value t260657 = get(self, NM(3524), SITE(172328)); const Value t260658 = get(t260657, NM(2368), SITE(172329)); if (t260658.none()) goto L260655; call(t260658, t260657, nullptr, uint32_t(0)); }); L260655: t260656; }); !t260659.none() ? t260659 : Value(2.0); }); set(t260661, NM(2368), t260660, SITE(172331)); t260660; }); });
(void)({ Value t260663; t260663 = ({ const Value t260664 = get(self, NM(3524), SITE(172332)); const Value t260665 = get(t260664, NM(1358), SITE(172333)); if (t260665.none()) goto L260662; ({ const Value t260666[] = {({ const Value t260667 = get(self, NM(977), SITE(172334)); truthy(t260667) ? t260667 : get(self, NM(419), SITE(172335)); })}; call(t260665, t260664, t260666, uint32_t(1)); }); }); L260662: t260663; });
(void)({ const Value t260668 = get(self, NM(360), SITE(172336)); ({ const Value t260669[] = {made(SHAPE(2678), {({ const Value t260670 = get(self, NM(977), SITE(172337)); truthy(t260670) ? t260670 : get(self, NM(419), SITE(172338)); }), get(c2_103197, NM(49), SITE(172339)), get(c2_103197, NM(110), SITE(172340)), ({ const Value t260671[] = {c2_103197}; call(G.coatOf_4689, undefined, t260671, uint32_t(1)); }), ({ const Value t260678 = ({ const Value t260672 = get(get(self, NM(3524), SITE(172341)), NM(1391), SITE(172342)); ({ const Value t260673[] = {Value(function(w19527, "", 1, {c2_103197}, 2))}; invoke(t260672, NM(355), SITE(172343), t260673, uint32_t(1)); }); }); truthy(t260678) ? t260678 : ({ Value t260675; t260675 = ({ const Value t260676 = get(get(self, NM(3524), SITE(172344)), NM(3992), SITE(172345)); if (t260676.none()) goto L260674; ({ const Value t260677[] = {Value(function(w19528, "", 1, {c2_103197}, 2))}; invoke(t260676, NM(355), SITE(172346), t260677, uint32_t(1)); }); }); L260674: t260675; }); }), get(s2_103194, NM(1900), SITE(172347)), now4_103198, Value(!!truthy(get(self, NM(977), SITE(172348)))), part_103201, ({ const Value t260679[] = {s2_103194}; call(G.homeOf_5044, undefined, t260679, uint32_t(1)); }), (truthy(get(c2_103197, NM(1837), SITE(172350))) ? null : ({ const Value t260680[] = {get(c2_103197, NM(110), SITE(172349))}; call(G.bodyOf_87, undefined, t260680, uint32_t(1)); })), ({ const Value t260681[] = {get(c2_103197, NM(110), SITE(172351))}; call(G.doomOf_93, undefined, t260681, uint32_t(1)); }), Value((less(get(c2_103197, NM(1846), SITE(172352)), Value(0.0), 2) || less(get(c2_103197, NM(1839), SITE(172353)), Value(0.0), 2))), get(m3_103200, NM(457), SITE(172354)), get(m3_103200, NM(1271), SITE(172355))})}; invoke(t260668, NM(920), SITE(172356), t260669, uint32_t(1)); }); });
(void)({ const bool t260682 = true; set(self, NM(1273), Value(t260682), SITE(172357)); t260682; });
(void)({ const Value t260683 = self; invoke(t260683, NM(1953), SITE(172358), nullptr, uint32_t(0)); });
return Value(true);
}
// at 163985
Value w19529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103205 = c[0]; 
return (truthy(({ const Value t260690 = ({ const Value t260689 = who4_103205; !truthy(t260689) ? t260689 : Value(!equal(who4_103205, TX(2880))); }); !truthy(t260690) ? t260690 : element(G.ROOM12_5212, who4_103205); })) ? who4_103205 : (truthy(({ const Value t260688 = get(G.ROOM12_5212, NM(447), SITE(172366)); !truthy(t260688) ? t260688 : Value((equal(who4_103205, TX(2880)) || equal(get(self, NM(419), SITE(172367)), TX(2885)))); })) ? TX(3335) : get(self, NM(419), SITE(172365))));
}
// function 164264
Value w19585(const Call& c) { (void)c;   const Value c2_103338 = c.fn->held_()[0]; const Value t_103339 = c.fn->held_()[1]; const Value kick_103340 = c.fn->held_()[2];  Value p_103358 = c[0]; 
return ({ const Value t261046 = p_103358; ({ const Value t261047[] = {Value((num(get(get(c2_103338, NM(633), SITE(172696)), NM(300), SITE(172697))) - 0.62)), Value(0.02), Value(function(w19586, "", 1, {t_103339, kick_103340}, 2))}; invoke(t261046, NM(431), SITE(172698), t261047, uint32_t(3)); }); });
}
// function 164441
Value w19615(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_103420 = c.fn->held_()[0];  Value p2_103423 = c[0]; 
return ({ const Value t261135[] = {p2_103423, h4_103420}; call(G.lid5_5256, undefined, t261135, uint32_t(2)); });
}
// tick 164734
Value w19653(const Call& c) { (void)c;   const Value snd_103515 = c.fn->held_()[0];  Value l_103519 = c[0]; 
return ({ Value t261377; t261377 = ({ const Value t261378 = snd_103515; if (t261378.none()) goto L261376; ({ const Value t261379[] = {l_103519}; invoke(t261378, NM(2411), SITE(172957), t261379, uint32_t(1)); }); }); L261376: t261377; });
}
// kept15 164843
Value w19670(const Call& c) { Globals& G = *now_; (void)c;     Value store5_103542 = c[0]; Value s2_103543 = c[1]; Value l_103544 = c[2]; 
return ({ const Value t261553 = ({ Value t261552 = ({ const Value t261549 = store5_103542; ({ const Value t261550[] = {TX(4621), Value(object())}; invoke(t261549, NM(176), SITE(173105), t261550, uint32_t(2)); }); }); element(t261552, ({ const Value t261551[] = {s2_103543, l_103544}; call(G.line7_5276, undefined, t261551, uint32_t(2)); })); }); truthy(t261553) ? t261553 : Value(array()); });
}
// st2 165556
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value t_104004 = c[0]; Value a2_104005 = c[1]; Value b_104006 = c[2]; 
return ({ const Value t262633[] = {Value(({ double t262634 = (num(t_104004) - num(a2_104005)); (t262634 / (num(b_104006) - num(a2_104005))); }))}; call(G.ease24_5338, undefined, t262633, uint32_t(1)); });
}
// sleep 165745
Value w19795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173863)))) {
return Value(false);
}
(void)({ const Value t262833 = null; set(self, NM(1313), t262833, SITE(173864)); t262833; });
(void)({ const Value t262834 = self; invoke(t262834, NM(2102), SITE(173865), nullptr, uint32_t(0)); });
(void)({ const Value t262835 = null; set(self, NM(101), t262835, SITE(173866)); t262835; });
(void)({ const Value t262836 = self; ({ const Value t262837[] = {TX(17031)}; invoke(t262836, NM(1034), SITE(173867), t262837, uint32_t(1)); }); });
(void)({ const bool t262838 = true; set(self, NM(1273), Value(t262838), SITE(173868)); t262838; });
(void)({ const Value t262839 = self; invoke(t262839, NM(1953), SITE(173869), nullptr, uint32_t(0)); });
return Value(true);
}
// place 165948
Value w19816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104136 = c[0]; 
const Value t263114 = self; needObject(t263114); Value L3_104137 = get(t263114, NM(171), SITE(174162)); Value pd_104138 = get(t263114, NM(3790), SITE(174163)); Value q2_104139 = element(G.PLACES7_5330, id_104136); Value b_104140 = ({ const Value t263115 = q2_104139; ({ const Value t263116[] = {get(L3_104137, NM(167), SITE(174164)), get(self, NM(217), SITE(174165))}; invoke(t263115, NM(82), SITE(174166), t263116, uint32_t(2)); }); }); double z_104141 = (equal(id_104136, TX(3012)) ? 0.6 : 1.0); double k_104142 = (num(get(L3_104137, NM(4004), SITE(174167))) * num(pd_104138)); double hi_104143 = ({ double t263120 = G.HIGH9_5286; Jmin(t263120, ((({ double t263119 = ({ double t263118 = ({ Value t263117 = get(get(L3_104137, NM(2679), SITE(174168)), NM(182), SITE(174169)); (num(t263117) / num(get(L3_104137, NM(337), SITE(174170)))); }); Jmax(t263118, num((truthy(get(self, NM(450), SITE(174172))) ? Value(0.0) : get(L3_104137, NM(830), SITE(174171))))); }); (t263119 / num(get(L3_104137, NM(4004), SITE(174173)))); }) / z_104141) + 0.3)); }); double lo_104144 = ({ double t263121 = G.DEEP5_5287; Jmax(t263121, (((-num(get(L3_104137, NM(3328), SITE(174174)))) / z_104141) - 0.3)); }); Value c2_104145 = ({ const Value t263122 = self; ({ const Value t263123[] = {Value((({ Value t263124 = element(b_104140, 1.0); (num(t263124) - num(element(b_104140, 0.0))); }) * k_104142)), Value(((hi_104143 - lo_104144) * k_104142))}; invoke(t263122, NM(1497), SITE(174175), t263123, uint32_t(2)); }); }); Value x_104146 = ({ const Value t263125 = c2_104145; ({ const Value t263126[] = {TX(19)}; invoke(t263125, NM(41), SITE(174176), t263126, uint32_t(1)); }); }); Value p_104147 = ({ const Value t263127[] = {x_104146, Value(k_104142)}; construct(G.Pen5_5333, t263127, uint32_t(2)); });
(void)({ const Value t263128 = p_104147; ({ const Value t263129[] = {Value(((-num(element(b_104140, 0.0))) * k_104142)), Value((hi_104143 * k_104142)), Value(function(w19817, "", 1, {q2_104139, b_104140, self}, 2))}; invoke(t263128, NM(53), SITE(174177), t263129, uint32_t(3)); }); });
return made(SHAPE(2714), {c2_104145, b_104140, Value(hi_104143), Value(lo_104144)});
}
// function 166444
Value w19872(const Call& c) { (void)c;   const Value b_104448 = c.fn->held_()[0]; const double h4_104444 = num(c.fn->held_()[1]); Box* z_104478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104442 = num(c.fn->held_()[3]); const double rot_104445 = num(c.fn->held_()[4]);  Value p_104479 = c[0]; 
return ({ const Value t263974 = p_104479; ({ const Value t263975[] = {Value(0.0), Value(0.0), Value(function(w19873, "", 1, {b_104448, Value(h4_104444), Value(reinterpret_cast<uint64_t>(z_104478), 0), Value(th2_104442)}, 2)), Value(rot_104445)}; invoke(t263974, NM(431), SITE(174872), t263975, uint32_t(4)); }); });
}
// function 166797
Value w19924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_104647 = c.fn->held_()[0]; const Value k_104646 = c.fn->held_()[1];  Value p2_104650 = c[0]; 
for (Walk t264360(listed({Value(0.16), Value(0.84)})); t264360.next();) { Value a2_104651 = t264360.now();
{
(void)({ const Value t264361 = p2_104650; ({ const Value t264362[] = {Value((num(a2_104651) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7017)}; invoke(t264361, NM(126), SITE(175179), t264362, uint32_t(5)); }); });
}
}
(void)({ const Value t264363 = p2_104650; ({ const Value t264364[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5367), Value(0.03), TX(17178), Value(0.0)}; invoke(t264363, NM(126), SITE(175180), t264364, uint32_t(6)); }); });
(void)({ const Value t264365 = self; ({ const Value t264366[] = {p2_104650}; invoke(t264365, NM(1711), SITE(175181), t264366, uint32_t(1)); }); });
for (Walk t264367(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17179), TX(17089)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17180), TX(17089)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17181), TX(17089)})})); t264367.next();) { const Value t264368 = listOf(t264367.now()); Value a2_104652 = element(t264368, 0.0); Value w_104653 = element(t264368, 1.0); Value h4_104654 = element(t264368, 2.0); Value c2_104655 = element(t264368, 3.0); Value e_104656 = element(t264368, 4.0);
(void)({ const Value t264369 = p2_104650; ({ const Value t264370[] = {a2_104652, Value(0.0), Value(function(w19925, "", 1, {w_104653, h4_104654, c2_104655, e_104656}, 2))}; invoke(t264369, NM(431), SITE(175182), t264370, uint32_t(3)); }); });
}
(void)({ const Value t264371 = self; ({ const Value t264372[] = {p2_104650}; invoke(t264371, NM(4008), SITE(175183), t264372, uint32_t(1)); }); });
(void)({ const Value t264373 = TX(82); set(x_104647, NM(157), t264373, SITE(175184)); t264373; });
(void)({ const Value t264374 = x_104647; invoke(t264374, NM(159), SITE(175185), nullptr, uint32_t(0)); });
{ double i_104658 = 0.0;
for (; (i_104658 <= 30.0); (i_104658 = (i_104658 + 1.0))) {
(void)({ const Value t264376 = x_104647; ({ const Value t264377[] = {Value(({ double t264378 = (i_104658 / 30.0); (t264378 * G.WIDE13_5367); })), ({ const Value t264379 = self; ({ const Value t264380[] = {Value((i_104658 / 30.0))}; invoke(t264379, NM(48), SITE(175186), t264380, uint32_t(1)); }); })}; invoke(t264376, NM(165), SITE(175187), t264377, uint32_t(2)); }); });
} }
(void)({ const Value t264381 = TX(17182); set(x_104647, NM(158), t264381, SITE(175188)); t264381; });
(void)({ const double t264382 = ((0.0036 * num(k_104646)) / num(k_104646)); set(x_104647, NM(162), Value(t264382), SITE(175189)); t264382; });
(void)({ const Value t264383 = x_104647; invoke(t264383, NM(163), SITE(175190), nullptr, uint32_t(0)); });
return undefined;
}
// draw 166863
Value w19931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175238)))) {
(void)({ const Value t264449 = self; invoke(t264449, NM(4005), SITE(175239), nullptr, uint32_t(0)); });
}
const Value t264450 = self; needObject(t264450); Value x_104669 = get(t264450, NM(7), SITE(175240)); Value k_104670 = get(t264450, NM(135), SITE(175241)); Value P14_104671 = get(t264450, NM(633), SITE(175242)); Value t_104672 = get(t264450, NM(122), SITE(175243)); Value p_104673 = ({ const Value t264451[] = {x_104669, k_104670}; construct(G.Pen6_5359, t264451, uint32_t(2)); });
(void)({ const bool t264452 = true; set(p_104673, NM(832), Value(t264452), SITE(175244)); t264452; });
(void)({ const Value t264453 = x_104669; ({ const Value t264454[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264453, NM(1039), SITE(175245), t264454, uint32_t(6)); }); });
(void)({ const Value t264455 = TX(97); set(x_104669, NM(220), t264455, SITE(175246)); t264455; });
(void)({ const Value t264456 = x_104669; ({ const Value t264457[] = {get(self, NM(88), SITE(175247)), Value(0.0), Value(0.0)}; invoke(t264456, NM(46), SITE(175248), t264457, uint32_t(3)); }); });
(void)({ const Value t264458 = p_104673; ({ const Value t264459[] = {Value(0.0), get(self, NM(224), SITE(175249)), Value(function(w19932, "", 1, {P14_104671, t_104672, self}, 2))}; invoke(t264458, NM(53), SITE(175250), t264459, uint32_t(3)); }); });
(void)({ const Value t264460 = TX(1868); set(x_104669, NM(220), t264460, SITE(175251)); t264460; });
(void)({ const Value t264461 = x_104669; ({ const Value t264462[] = {get(self, NM(271), SITE(175252)), Value(0.0), Value(0.0)}; invoke(t264461, NM(46), SITE(175253), t264462, uint32_t(3)); }); });
(void)({ const Value t264463 = TX(97); set(x_104669, NM(220), t264463, SITE(175254)); t264463; });
return undefined;
}
// function 167204
Value w19979(const Call& c) { (void)c;   const Value t_104850 = c.fn->held_()[0]; const Value P14_104851 = c.fn->held_()[1];  Value q2_104888 = c[0]; 
return listed({Value(({ double t265036 = (num(t_104850) - num(get(P14_104851, NM(1206), SITE(175614)))); (t265036 - num(element(q2_104888, 0.0))); })), q2_104888});
}
// function 167279
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const double l_104940 = num(c.fn->held_()[0]); const Value c2_104939 = c.fn->held_()[1];  Value p3_104941 = c[0]; 
(void)({ const Value t265079 = get(p3_104941, NM(7), SITE(175631)); invoke(t265079, NM(159), SITE(175632), nullptr, uint32_t(0)); });
(void)({ const Value t265080 = get(p3_104941, NM(7), SITE(175633)); ({ const Value t265081[] = {Value(0.0), Value(((-l_104940) / 2.0)), Value(0.017), Value((l_104940 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5385}; invoke(t265080, NM(160), SITE(175634), t265081, uint32_t(7)); }); });
(void)({ Value t265083 = get(p3_104941, NM(7), SITE(175635)); ({ const Value t265082 = G.INK19_5386; set(t265083, NM(158), t265082, SITE(175636)); t265082; }); });
(void)({ const double t265084 = 0.0125; set(get(p3_104941, NM(7), SITE(175637)), NM(162), Value(t265084), SITE(175638)); t265084; });
(void)({ const Value t265085 = get(p3_104941, NM(7), SITE(175639)); invoke(t265085, NM(163), SITE(175640), nullptr, uint32_t(0)); });
(void)({ const Value t265086 = c2_104939; set(get(p3_104941, NM(7), SITE(175641)), NM(158), t265086, SITE(175642)); t265086; });
(void)({ const double t265087 = 0.0092; set(get(p3_104941, NM(7), SITE(175643)), NM(162), Value(t265087), SITE(175644)); t265087; });
(void)({ const Value t265088 = get(p3_104941, NM(7), SITE(175645)); invoke(t265088, NM(163), SITE(175646), nullptr, uint32_t(0)); });
(void)({ const Value t265089 = p3_104941; ({ const Value t265090[] = {Value((-0.006)), Value(((-l_104940) - 0.003)), Value(0.012), Value(0.008), TX(4503), Value(0.0)}; invoke(t265089, NM(126), SITE(175647), t265090, uint32_t(6)); }); });
return undefined;
}
// draw 167293
Value w19990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175648)))) {
(void)({ const Value t265091 = self; invoke(t265091, NM(4005), SITE(175649), nullptr, uint32_t(0)); });
}
const Value t265092 = self; needObject(t265092); Value x_104942 = get(t265092, NM(7), SITE(175650)); Value k_104943 = get(t265092, NM(135), SITE(175651)); Value P14_104944 = get(t265092, NM(633), SITE(175652)); Value t_104945 = get(t265092, NM(122), SITE(175653)); Value p_104946 = ({ const Value t265093[] = {x_104942, k_104943}; construct(G.Pen7_5384, t265093, uint32_t(2)); }); Value live3_104947 = get(self, NM(923), SITE(175654)); Value arm3_104948 = (truthy(live3_104947) ? ({ const Value t265094 = self; invoke(t265094, NM(999), SITE(175655), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t265095 = true; set(p_104946, NM(832), Value(t265095), SITE(175656)); t265095; });
(void)({ const Value t265096 = x_104942; ({ const Value t265097[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265096, NM(1039), SITE(175657), t265097, uint32_t(6)); }); });
(void)({ const Value t265098 = TX(97); set(x_104942, NM(220), t265098, SITE(175658)); t265098; });
(void)({ const Value t265099 = self; ({ const Value t265100[] = {x_104942}; invoke(t265099, NM(1278), SITE(175659), t265100, uint32_t(1)); }); });
(void)({ const Value t265101 = x_104942; ({ const Value t265102[] = {get(self, NM(88), SITE(175660)), Value(0.0), Value(0.0)}; invoke(t265101, NM(46), SITE(175661), t265102, uint32_t(3)); }); });
(void)({ const Value t265103 = p_104946; ({ const Value t265104[] = {Value(0.0), get(self, NM(224), SITE(175662)), Value(function(w19991, "", 1, {P14_104944, live3_104947, t_104945, arm3_104948, self}, 2))}; invoke(t265103, NM(53), SITE(175663), t265104, uint32_t(3)); }); });
(void)({ const Value t265105 = TX(1868); set(x_104942, NM(220), t265105, SITE(175664)); t265105; });
(void)({ const Value t265106 = x_104942; ({ const Value t265107[] = {get(self, NM(271), SITE(175665)), Value(0.0), Value(0.0)}; invoke(t265106, NM(46), SITE(175666), t265107, uint32_t(3)); }); });
(void)({ const Value t265108 = TX(97); set(x_104942, NM(220), t265108, SITE(175667)); t265108; });
return undefined;
}
// tarmac2 167419
Value w20011(const Call& c) { Globals& G = *now_; (void)c;     Value p_105043 = c[0]; Value w_105044 = c[1]; Value t265248 = c[2]; if (t265248.undef()) t265248 = TX(17257); Value c2_105045 = t265248; Value t265249 = c[3]; if (t265249.undef()) t265249 = Value(G.BACK6_5412); Value y_105046 = t265249; 
(void)({ const Value t265250 = p_105043; ({ const Value t265251[] = {Value((-0.1)), Value((-2.0)), add(w_105044, Value(0.2)), add(Value(2.0), y_105046), ({ const Value t265252 = p_105043; ({ const Value t265253[] = {Value(0.0), y_105046, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17258)}), listed({Value(1.0), c2_105045})}; invoke(t265252, NM(236), SITE(175746), t265253, uint32_t(6)); }); }), Value(0.0)}; invoke(t265250, NM(126), SITE(175747), t265251, uint32_t(6)); }); });
{ double i_105047 = 0.0;
for (; ({ double t265255 = i_105047; (t265255 < (num(w_105044) * 26.0)); }); (i_105047 = (i_105047 + 1.0))) {
(void)({ const Value t265256 = p_105043; ({ const Value t265257[] = {Value((num(({ const Value t265258[] = {Value(3.0), Value(i_105047)}; call(G.hash_224, undefined, t265258, uint32_t(2)); })) * num(w_105044))), Value((num(y_105046) - ({ Value t265260 = ({ const Value t265259[] = {Value(4.0), Value(i_105047)}; call(G.hash_224, undefined, t265259, uint32_t(2)); }); (num(t265260) * num(add(y_105046, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_105047, 2.0)) ? TX(17259) : TX(17260)), Value(0.0)}; invoke(t265256, NM(126), SITE(175748), t265257, uint32_t(6)); }); });
} }
return undefined;
}
// heardpump 167843
Value w20070(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105245 = c[0]; 
return made(SHAPE(2739), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.4), TX(14110), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14111), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14112), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4726), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20071, "back", 3, {q2_105245}, 2)), Value(function(w20072, "live", 2, {q2_105245}, 2))});
}
// table9 169189
Value w20264(const Call& c) { (void)c;     Value p_105847 = c[0]; Value a2_105848 = c[1]; Value w_105849 = c[2]; Value t267300 = c[3]; if (t267300.undef()) t267300 = Value(0.74); Value y_105850 = t267300; Value t267301 = c[4]; if (t267301.undef()) t267301 = TX(17300); Value c2_105851 = t267301; 
(void)({ const Value t267302 = p_105847; ({ const Value t267303[] = {a2_105848, Value((num(y_105850) - 0.05)), w_105849, Value(0.05), ({ const Value t267304 = p_105847; ({ const Value t267305[] = {Value(0.0), Value((num(y_105850) - 0.05)), Value(0.0), y_105850, listed({Value(0.0), TX(17165)}), listed({Value(1.0), TX(17163)})}; invoke(t267304, NM(236), SITE(176645), t267305, uint32_t(6)); }); })}; invoke(t267302, NM(126), SITE(176646), t267303, uint32_t(5)); }); });
for (Walk t267306(listed({Value(0.06), Value((num(w_105849) - 0.13))})); t267306.next();) { Value x_105852 = t267306.now();
(void)({ const Value t267307 = p_105847; ({ const Value t267308[] = {add(a2_105848, x_105852), Value(0.0), Value(0.07), Value((num(y_105850) - 0.05)), c2_105851}; invoke(t267307, NM(126), SITE(176647), t267308, uint32_t(5)); }); });
}
return undefined;
}
// live 169725
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value p_106089 = c[0]; Value t_106090 = c[1]; Value q2_106091 = c[2]; 
(void)({ const Value t268079 = q2_106091; ({ const Value t268080[] = {p_106089, t_106090, TX(3166), Value(3.35), made(SHAPE(2792), {Value((-1.0)), TX(788), TX(58)})}; invoke(t268079, NM(1976), SITE(177018), t268080, uint32_t(5)); }); });
(void)({ const Value t268081 = q2_106091; ({ const Value t268082[] = {p_106089, t_106090, TX(2451), Value(1.35), made(SHAPE(551), {TX(762)})}; invoke(t268081, NM(1976), SITE(177019), t268082, uint32_t(5)); }); });
{ double i_106092 = 0.0;
for (; (i_106092 < 6.0); (i_106092 = (i_106092 + 1.0))) {
{
double u_106093 = Jmod(num(({ double t268085 = (num(t_106090) * 0.7); add(Value(t268085), ({ const Value t268084[] = {Value(i_106092), Value(3.0)}; call(G.hash_224, undefined, t268084, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268086 = p_106089; ({ const Value t268087[] = {Value((2.84 + (0.1 * (num(({ const Value t268088[] = {Value(i_106092), Value(1.0)}; call(G.hash_224, undefined, t268088, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_106093))), Value(0.014), Value(0.014), glue({TX(17718), Value((0.8 * (1.0 - u_106093))), TX(21)}), Value(0.0)}; invoke(t268086, NM(126), SITE(177020), t268087, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 170592
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value p_106514 = c[0]; Value t_106515 = c[1]; Value q3_106516 = c[2]; 
bool go4_106517 = (equal(get(q3_106516, NM(919), SITE(177546)), TX(13977)) && less(({ const Value t269276[] = {q3_106516, t_106515}; call(G.now3_5512, undefined, t269276, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t269282 = (num(({ const Value t269277[] = {q3_106516, Value(1.3)}; call(G.pit2_5510, undefined, t269277, uint32_t(2)); })) - (go4_106517 ? 0.13 : 0.0)); f5983(p_106514, TX(3166), 0.66, Value(t269282), 1.3, made(SHAPE(2835), {t_106515, (go4_106517 ? TX(2111) : TX(919)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4680), (go4_106517 ? Value(0.0) : Value(function(w20509, "", 2, {}, 2))), ({ const Value t269278 = q3_106516; ({ const Value t269279[] = {TX(3166), t_106515}; invoke(t269278, NM(2285), SITE(177547), t269279, uint32_t(2)); }); }), (truthy(({ const Value t269280 = q3_106516; ({ const Value t269281[] = {TX(3166), t_106515}; invoke(t269280, NM(2285), SITE(177548), t269281, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_106515), 12.0) > 8.0) ? TX(2724) : TX(2))), TX(4652)})); });
if (go4_106517) {
(void)({ const Value t269283 = p_106514; ({ const Value t269284[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t269285[] = {q3_106516, Value(1.3)}; call(G.pit2_5510, undefined, t269285, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w20511, "", 1, {}, 2)), Value((-0.07))}; invoke(t269283, NM(431), SITE(177549), t269284, uint32_t(4)); }); });
}
return undefined;
}
// function 171156
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106903 = c[0]; 
(void)({ const Value t270165 = p2_106903; ({ const Value t270166[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1661), Value(0.005)}; invoke(t270165, NM(112), SITE(177971), t270166, uint32_t(6)); }); });
(void)({ const Value t270167 = p2_106903; ({ const Value t270168[] = {Value(0.0), Value((-0.04)), Value(function(w20636, "", 1, {}, 2)), Value(0.25)}; invoke(t270167, NM(431), SITE(177972), t270168, uint32_t(4)); }); });
(void)({ const Value t270169 = p2_106903; ({ const Value t270170[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17300), Value(0.005)}; invoke(t270169, NM(183), SITE(177973), t270170, uint32_t(3)); }); });
(void)({ const Value t270171 = p2_106903; ({ const Value t270172[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17908), G.INK21_5463, Value(0.006), Value(0.002)}; invoke(t270171, NM(126), SITE(177974), t270172, uint32_t(8)); }); });
(void)({ const Value t270173 = p2_106903; ({ const Value t270174[] = {TX(4600), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17588)}; invoke(t270173, NM(122), SITE(177975), t270174, uint32_t(5)); }); });
return undefined;
}
// pic 171576
Value w20691(const Call& c) { Globals& G = *now_; (void)c;     Value g_107048 = c[0]; 
return glue({TX(18092), get(g_107048, NM(110), SITE(178584)), TX(13923), (truthy(get(g_107048, NM(1505), SITE(178587))) ? glue({TX(18093), ({ const Value t270769[] = {get(g_107048, NM(1505), SITE(178585))}; call(G.idOf_1267, undefined, t270769, uint32_t(1)); }), TX(18094)}) : glue({TX(18095), ({ const Value t270770 = get(g_107048, NM(1021), SITE(178586)); !t270770.none() ? t270770 : Value(0.0); }), TX(18094)})), TX(18096)});
}
// function 171583
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value __107055 = c[0]; Value n3_107056 = c[1]; 
return glue({({ const Value t270785[] = {Value(({ Value t270787 = ({ const Value t270786[] = {n3_107056}; call(G.num4_5536, undefined, t270786, uint32_t(1)); }); (num(t270787) * num(element(get(get(G.U_21, NM(554), SITE(178600)), NM(412), SITE(178601)), 0.0))); }))}; call(G.near12_5535, undefined, t270785, uint32_t(1)); }), TX(18101)});
}
// chips 172231
Value w20852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107378 = c[0]; 
return glue({TX(18320), ({ const Value t272073 = ({ const Value t272071 = l_107378; ({ const Value t272072[] = {Value(function(w20853, "", 1, {}, 2))}; invoke(t272071, NM(16), SITE(179966), t272072, uint32_t(1)); }); }); ({ const Value t272074[] = {TX(2)}; invoke(t272073, NM(17), SITE(179967), t272074, uint32_t(1)); }); }), TX(2694)});
}
// function 172237
Value w20856(const Call& c) { (void)c;     Value l_107387 = c[0]; Value k_107388 = c[1]; 
return glue({TX(2700), add(k_107388, Value(1.0)), TX(2701), (equal(get(l_107387, NM(1019), SITE(179999)), TX(3338)) ? TX(15820) : TX(18328)), (truthy(get(l_107387, NM(2053), SITE(180002))) ? glue({TX(18329), ({ const Value t272094 = get(l_107387, NM(2053), SITE(180000)); ({ const Value t272095[] = {Value(2.0)}; invoke(t272094, NM(174), SITE(180001), t272095, uint32_t(1)); }); })}) : TX(2)), (less(get(l_107387, NM(1470), SITE(180003)), Value(0.0), 0) ? TX(18330) : TX(2)), TX(2701), (looseEqual(get(l_107387, NM(2051), SITE(180006)), null) ? TX(3421) : ({ const Value t272096 = get(l_107387, NM(2051), SITE(180004)); ({ const Value t272097[] = {Value(3.0)}; invoke(t272096, NM(174), SITE(180005), t272097, uint32_t(1)); }); })), TX(2702)});
}
// function 173238
Value w20981(const Call& c) { (void)c;   Box* id_107593 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_107592 = c.fn->held_()[1]; Box* gone2_107595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_107588 = c.fn->held_()[4]; const Value out10_107591 = c.fn->held_()[5];  Value e_107599 = c[0]; 
if ((({ Value t273033 = get(e_107599, NM(2359), SITE(180872)); !equal(t273033, id_107593->v); }) || !truthy(call(can5_107592, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_107600 = (truthy(gone2_107595->v) ? 4.0 : 18.0); bool off3_107602 = (((({ double t273035 = ({ Value t273034 = get(r_107594->v, NM(12), SITE(180873)); (num(t273034) - num(get(e_107599, NM(2353), SITE(180874)))); }); f20982(t273035, get(r_107594->v, NM(12), SITE(180875)), m3_107600); }) || ({ double t273038 = ({ Value t273036 = get(e_107599, NM(2353), SITE(180876)); (num(t273036) - num(get(r_107594->v, NM(300), SITE(180877)))); }); f20982(t273038, Value(({ Value t273037 = global(NM(9), SITE(180878)); (num(t273037) - num(get(r_107594->v, NM(300), SITE(180879)))); })), m3_107600); })) || ({ double t273040 = ({ Value t273039 = get(r_107594->v, NM(13), SITE(180880)); (num(t273039) - num(get(e_107599, NM(2354), SITE(180881)))); }); f20982(t273040, get(r_107594->v, NM(13), SITE(180882)), m3_107600); })) || ({ double t273043 = ({ Value t273041 = get(e_107599, NM(2354), SITE(180883)); (num(t273041) - num(get(r_107594->v, NM(1869), SITE(180884)))); }); f20982(t273043, Value(({ Value t273042 = global(NM(10), SITE(180885)); (num(t273042) - num(get(r_107594->v, NM(1869), SITE(180886)))); })), m3_107600); }));
if (!equal(Value(off3_107602), gone2_107595->v)) {
(void)f20979(off3_107602, gone2_107595, el2_107588, out10_107591);
}
return undefined;
}
// function 173555
Value w21021(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107645 = c[0]; 
(void)(G.panels_5695 = get(m3_107645, NM(4051), SITE(181141)));
return undefined;
}
// isHand 173659
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value t_107657 = c[0]; 
return ({ const bool t273359 = less(get(t_107657, NM(1829), SITE(181210)), Value(4.0), 1); t273359 ? Value(t273359) : G.handOn_5667; });
}
// gearAuto 173742
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t273428 = !less(get(get(G.host3_5560, NM(939), SITE(181279)), NM(35), SITE(181280)), Value(0.0), 1); !t273428 ? Value(t273428) : get(G.S36_5579, NM(1747), SITE(181281)); }))) {
return call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273429 = true; set(G.S36_5579, NM(1721), Value(t273429), SITE(181282)); t273429; });
(void)({ const Value t273430 = G.host3_5560; ({ const Value t273431[] = {TX(4889), made(SHAPE(61), {Value((less(get(get(G.host3_5560, NM(939), SITE(181283)), NM(35), SITE(181284)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t273430, NM(2317), SITE(181285), t273431, uint32_t(2)); }); });
return undefined;
}
// function 174859
Value w21305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274664 = G.tour_5823; ({ const Value t274665[] = {Value((-1.0))}; invoke(t274664, NM(2385), SITE(182413), t274665, uint32_t(1)); }); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f86, "leafwork.js:17 stem2"},
{(const void*)w113, "mould.js:23 function"},
{(const void*)w135, "germanykit.js:13 beam"},
{(const void*)f160, "germanykit.js:63 planted"},
{(const void*)w184, "waterface.js:36 function"},
{(const void*)f220, "germanydom.js:22 cathedral"},
{(const void*)w221, "germanydom.js:26 function"},
{(const void*)w369, "road.js:26 function"},
{(const void*)f402, "road.js:52 owns"},
{(const void*)f454, "edgelight.js:5 crest"},
{(const void*)w566, "figure.js:206 bottle"},
{(const void*)w624, "figure.js:213 accordion"},
{(const void*)f664, "fauna.js:174 tail3"},
{(const void*)w668, "fauna.js:182 function"},
{(const void*)f682, "fauna.js:196 on13"},
{(const void*)w776, "stationroom.js:79 function"},
{(const void*)w818, "roadstop.js:38 disc"},
{(const void*)w862, "restplace.js:40 function"},
{(const void*)w869, "restplace.js:46 function"},
{(const void*)w904, "stationlocal.js:54 function"},
{(const void*)w909, "stationlocal.js:57 function"},
{(const void*)w947, "stationlocal.js:80 function"},
{(const void*)g1009, "stationlocal.js:121 function"}, {(const void*)w1009, "stationlocal.js:121 function"},
{(const void*)g1050, "stationlocal.js:138 function"}, {(const void*)w1050, "stationlocal.js:138 function"},
{(const void*)g1097, "stationwild.js:12 takeAway"}, {(const void*)w1097, "stationwild.js:12 takeAway"},
{(const void*)w1221, "stationwild.js:61 function"},
{(const void*)w1311, "stationrest.js:71 function"},
{(const void*)g1335, "stationmoonrest.js:25 function"}, {(const void*)w1335, "stationmoonrest.js:25 function"},
{(const void*)w1347, "stationmoonrest.js:32 function"},
{(const void*)w1380, "stationplays.js:33 function"},
{(const void*)g1387, "stationplays.js:62 walkies"}, {(const void*)w1387, "stationplays.js:62 walkies"},
{(const void*)w1405, "stationmoon.js:17 function"},
{(const void*)w1424, "stationmoon.js:25 function"},
{(const void*)g1429, "stationmoon.js:28 function"}, {(const void*)w1429, "stationmoon.js:28 function"},
{(const void*)f1565, "carpipes.js:42 tube2"},
{(const void*)f1604, "carart.js:1243 ray"},
{(const void*)f1645, "carart.js:1362 rim4"},
{(const void*)f1722, "clouds.js:99 family"},
{(const void*)f1730, "clouds.js:193 alone"},
{(const void*)f1822, "groundwork.js:11 low9"},
{(const void*)f1863, "roadpaint.js:46 ends4"},
{(const void*)f1939, "light.js:107 up6"},
{(const void*)f1995, "roadview.js:327 clod"},
{(const void*)f2095, "roadview.js:507 looks"}, {(const void*)w2095, "roadview.js:507 looks"},
{(const void*)f2096, "roadview.js:507 h5"},
{(const void*)f2280, "roadview.js:277 rimFrom"},
{(const void*)w2294, "roadview.js:296 function"},
{(const void*)w2297, "roadview.js:312 function"},
{(const void*)w2433, "nevadaview.js:131 function"},
{(const void*)f2466, "nevadaland.js:53 y"},
{(const void*)w2660, "africaview.js:145 function"},
{(const void*)f2804, "asiaplaces.js:78 either3"},
{(const void*)w2834, "asiaplaces.js:140 function"},
{(const void*)f2953, "floridaplaces.js:69 cane"},
{(const void*)w3031, "moontown.js:142 put"},
{(const void*)w3133, "mooncity.js:129 function"},
{(const void*)w3239, "moonsky.js:16 function"},
{(const void*)w3320, "moonrest.js:40 function"},
{(const void*)w3362, "dreamview.js:170 function"},
{(const void*)f3496, "japantokyo.js:174 wall4"}, {(const void*)w3496, "japantokyo.js:174 wall4"},
{(const void*)f3517, "japantokyo.js:206 ok2"},
{(const void*)f3601, "japansights.js:85 bigferry"}, {(const void*)w3601, "japansights.js:85 bigferry"},
{(const void*)w3641, "japancars.js:28 function"},
{(const void*)w3738, "borewall.js:8 function"},
{(const void*)w3876, "mend.js:18 function"},
{(const void*)w3951, "form3.js:84 function"},
{(const void*)w4000, "form3.js:122 function"},
{(const void*)w4043, "form3.js:171 function"},
{(const void*)f4085, "houses.js:32 at14"}, {(const void*)w4085, "houses.js:32 at14"},
{(const void*)f4095, "houses.js:41 at14"}, {(const void*)w4095, "houses.js:41 at14"},
{(const void*)f4148, "cast.js:50 g"},
{(const void*)f4420, "solid.js:57 put6"}, {(const void*)w4420, "solid.js:57 put6"},
{(const void*)w4439, "solid.js:67 function"},
{(const void*)w4470, "solid.js:77 function"},
{(const void*)w4644, "rows.js:11 function"},
{(const void*)w4790, "radio.js:24 function"},
{(const void*)w4806, "builder.js:23 function"},
{(const void*)f4861, "builder.js:15 target"},
{(const void*)f4864, "builder.js:15 dream2"},
{(const void*)w5052, "career.js:439 function"},
{(const void*)w5237, "shopyard.js:29 wreck"},
{(const void*)w5292, "shoprudy.js:53 function"},
{(const void*)f5432, "shopollie.js:168 act3"}, {(const void*)w5432, "shopollie.js:168 act3"},
{(const void*)w5514, "shophome.js:64 function"},
{(const void*)f5553, "shopshed.js:11 X"},
{(const void*)w5628, "shopshed.js:201 function"},
{(const void*)w5630, "shopshed.js:201 function"},
{(const void*)f5635, "shopshed.js:214 cooks"}, {(const void*)w5635, "shopshed.js:214 cooks"},
{(const void*)w5647, "shopshed.js:224 view"},
{(const void*)f5734, "shoppaint.js:10 passes"},
{(const void*)w5782, "shopacts.js:47 function"},
{(const void*)w5889, "shopdeal.js:27 function"},
{(const void*)f6027, "main.js:97 endTrial"},
{(const void*)w6109, "clocks.js:1 PANELS"},
{(const void*)w6116, "clocks.js:1 under"},
{(const void*)w6138, "draw.js:37 chip"},
{(const void*)w6191, "draw.js:176 still"},
{(const void*)w6237, "draw.js:251 X"},
{(const void*)w6289, "dials2.js:72 live"},
{(const void*)f6333, "dials2.js:205 a2"},
{(const void*)w6429, "dials2.js:431 max"},
{(const void*)w6523, "dials.js:144 function"},
{(const void*)w6542, "dials.js:169 function"},
{(const void*)w6546, "dials.js:179 live"},
{(const void*)w6554, "dials.js:193 function"},
{(const void*)w6621, "dials.js:369 arc"},
{(const void*)w6652, "dials.js:408 live"},
{(const void*)w6704, "dials.js:459 live"},
{(const void*)w6779, "clocks.js:50 on"},
{(const void*)w6888, "report.js:9 constructor"},
{(const void*)w6977, "motion.js:19 lively"},
{(const void*)w7024, "built.js:28 mirrored"},
{(const void*)w7064, "leafwork.js:10 area"},
{(const void*)w7156, "germanyview.js:45 barge"},
{(const void*)w7415, "germanysights.js:58 launch"},
{(const void*)w7456, "germanysights.js:123 spa"},
{(const void*)w7492, "germanyland.js:17 sandstone"},
{(const void*)w7537, "germanyland.js:71 share"},
{(const void*)w7558, "germanyland.js:168 function"},
{(const void*)w7559, "germanyland.js:169 function"},
{(const void*)w7601, "germanylittles.js:20 allotment"},
{(const void*)w7602, "germanylittles.js:22 pigeons"},
{(const void*)w7665, "europe.js:23 juniper"},
{(const void*)w7745, "roadhorn.js:28 step"},
{(const void*)w7846, "roadclose.js:79 horn"},
{(const void*)w7953, "roadhand.js:134 function"},
{(const void*)w8020, "traffic.js:182 function"},
{(const void*)w8024, "traffic.js:209 clear"},
{(const void*)w8071, "figure.js:47 doze"},
{(const void*)w8085, "figure.js:61 fiddle"},
{(const void*)w8119, "figure.js:95 write"},
{(const void*)w8237, "roadside.js:42 g"},
{(const void*)w8248, "roadside.js:59 cap4"},
{(const void*)w8257, "roadside.js:78 function"},
{(const void*)w8304, "stationroom.js:5 ease3"},
{(const void*)w8367, "roadstop.js:122 function"},
{(const void*)g8422, "stationlocal.js:9 function"}, {(const void*)w8422, "stationlocal.js:9 function"},
{(const void*)g8626, "stationlife.js:104 car"}, {(const void*)w8626, "stationlife.js:104 car"},
{(const void*)w8687, "stationlife.js:176 function"},
{(const void*)w8781, "stationlife.js:262 ball"},
{(const void*)w8797, "stationlife.js:263 wheelchair"},
{(const void*)w8822, "roadsky.js:40 come"},
{(const void*)w8855, "roadherd.js:21 begin"},
{(const void*)w8984, "carart.js:1333 lowOf"},
{(const void*)w9354, "wild.js:58 washing"},
{(const void*)w9431, "weatherview.js:58 herd"},
{(const void*)w9433, "weatherview.js:61 glass"},
{(const void*)w9458, "weatherview.js:109 function"},
{(const void*)w9472, "weatherview.js:145 more"},
{(const void*)w9567, "shopthings.js:128 function"},
{(const void*)w9623, "shopwrecks.js:87 function"},
{(const void*)w9788, "roadview.js:133 function"},
{(const void*)w9900, "alpsvillage.js:57 function"},
{(const void*)w9946, "alpsland.js:27 function"},
{(const void*)w9980, "alpsregions.js:7 larchwood"},
{(const void*)w10009, "alpslittles.js:17 lemonstand"},
{(const void*)w10020, "alpslittles.js:38 watertrough"},
{(const void*)w10061, "alps.js:29 species"},
{(const void*)w10214, "nevadaview.js:281 cross"},
{(const void*)w10220, "nevadaview.js:288 patrol"},
{(const void*)w10258, "nevadaland.js:17 badlands"},
{(const void*)w10283, "nevadaland.js:73 over8"},
{(const void*)w10325, "nevadaregions.js:6 summer2"},
{(const void*)w10424, "nevadasights.js:60 skywheel"},
{(const void*)w10551, "nevadalittles.js:44 lowjets"},
{(const void*)w10570, "nevadalittles.js:72 movieset"},
{(const void*)w10592, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10597, "nevadalittles.js:105 shades"},
{(const void*)w10682, "nevadacity.js:14 ring"},
{(const void*)w10726, "nevadacity.js:114 function"},
{(const void*)w10744, "nevada.js:37 species"},
{(const void*)f10770, "africaplants.js:18 h4"},
{(const void*)w10894, "africalittles.js:65 maizewomen"},
{(const void*)f11040, "stalls.js:16 lift6"},
{(const void*)w11053, "stalls.js:22 function"},
{(const void*)w11151, "asiaview.js:30 rice"},
{(const void*)w11511, "africaplaces.js:200 pace2"},
{(const void*)w11560, "africa.js:29 sand2"},
{(const void*)w11667, "asiabazaar.js:66 function"},
{(const void*)w11739, "floridaview.js:20 royal"},
{(const void*)w11750, "floridaview.js:31 coco"},
{(const void*)w11779, "floridaview.js:147 capelight"},
{(const void*)f11784, "floridaview.js:154 wave"},
{(const void*)w11865, "floridaview.js:249 pinkbird"},
{(const void*)w11880, "floridaview.js:266 turtlelog"},
{(const void*)w11960, "floridaplaces.js:151 gantries"},
{(const void*)w11995, "floridaplaces.js:188 function"},
{(const void*)w12023, "floridaplaces.js:209 function"},
{(const void*)w12155, "florida.js:41 function"},
{(const void*)w12271, "moonstamp.js:58 drum"},
{(const void*)w12324, "moontown.js:45 market"},
{(const void*)w12338, "moontown.js:60 function"},
{(const void*)w12387, "moontown.js:133 function"},
{(const void*)w12512, "moonlockview.js:118 css"},
{(const void*)w12551, "moonsights.js:62 measures"},
{(const void*)f12638, "dreamview.js:141 g"},
{(const void*)w12674, "dream.js:67 function"},
{(const void*)w12695, "japankit.js:16 bon"},
{(const void*)w12721, "japankit.js:73 torii"},
{(const void*)w12753, "japankit.js:116 at14"},
{(const void*)w12801, "japantokyo.js:155 quarter"},
{(const void*)w12803, "japantokyo.js:156 function"},
{(const void*)w12829, "japansights.js:4 at6"},
{(const void*)f12853, "japanplaces.js:25 H6"},
{(const void*)w12893, "japanplaces.js:63 function"},
{(const void*)w12964, "japanlittles.js:54 busstop"},
{(const void*)w12984, "japanlittles.js:72 fieldshrine"},
{(const void*)w13009, "japanlittles.js:95 streetsign"},
{(const void*)w13021, "japanlittles.js:107 function"},
{(const void*)w13064, "japanlittles.js:152 trafficlight"},
{(const void*)w13086, "japanview.js:23 S13"},
{(const void*)w13093, "japan.js:4 fair4"},
{(const void*)w13149, "track.js:32 beside"},
{(const void*)w13169, "stamps.js:24 hue3"},
{(const void*)w13184, "stamps.js:39 function"},
{(const void*)w13291, "sites.js:25 slope"},
{(const void*)w13300, "sites.js:37 lamp"},
{(const void*)w13350, "sites.js:109 tractor"},
{(const void*)w13416, "sites.js:213 build"},
{(const void*)w13440, "sites.js:256 function"},
{(const void*)w13585, "moon.js:89 function"},
{(const void*)w13649, "moon.js:139 function"},
{(const void*)w13790, "form3.js:8 span5"},
{(const void*)w13817, "form3.js:101 mid22"},
{(const void*)w13916, "skyline.js:5 florida"},
{(const void*)w14046, "scene.js:135 function"},
{(const void*)f14068, "scene.js:152 dim12"},
{(const void*)w14070, "scene.js:154 R02"},
{(const void*)w14126, "scene.js:208 wooded"},
{(const void*)w14142, "scene.js:232 function"},
{(const void*)w14180, "scene.js:283 drape"},
{(const void*)w14187, "scene.js:295 W8"},
{(const void*)w14214, "scene.js:335 ring6"},
{(const void*)w14248, "sky.js:69 function"},
{(const void*)w14299, "solid.js:154 function"},
{(const void*)w14380, "traffic.js:173 back"},
{(const void*)w14424, "traffic.js:258 lid"},
{(const void*)w14487, "traffic.js:355 lid"},
{(const void*)w14586, "traffic.js:516 back"},
{(const void*)w14640, "traffic.js:626 moonrig"},
{(const void*)w14724, "eight.js:224 rear"},
{(const void*)w14759, "eight.js:606 front"},
{(const void*)w14771, "young.js:5 function"},
{(const void*)w15108, "cars2.js:148 rear"},
{(const void*)w15174, "hoods.js:13 raise"},
{(const void*)w15184, "hoods.js:27 jets"},
{(const void*)w15315, "maker.js:8 fill"},
{(const void*)w15587, "view.js:61 function"},
{(const void*)w15601, "view.js:73 function"},
{(const void*)w15740, "eight.js:76 function"},
{(const void*)w15810, "cab.js:38 unlike"},
{(const void*)w15937, "scene.js:252 call2"},
{(const void*)w15947, "scene.js:275 setCar"},
{(const void*)w15967, "scene.js:357 suit"},
{(const void*)w16066, "crash.js:13 car"},
{(const void*)w16150, "strip.js:13 X"},
{(const void*)w16283, "garage.js:79 function"},
{(const void*)w16332, "crowd.js:143 crashed"},
{(const void*)w16354, "crowd.js:227 function"},
{(const void*)w16380, "crowd.js:258 fetch"},
{(const void*)w16431, "surroundlife.js:27 function"},
{(const void*)w16475, "surroundlife.js:73 function"},
{(const void*)w16515, "surroundlife.js:115 function"},
{(const void*)w16544, "surroundlife.js:146 function"},
{(const void*)w16552, "surroundlife.js:155 function"},
{(const void*)w16610, "surroundlife.js:206 run6"},
{(const void*)w16680, "surround.js:78 function"},
{(const void*)w16719, "surround.js:119 function"},
{(const void*)w16724, "surround.js:124 function"},
{(const void*)w16863, "station.js:35 constructor"},
{(const void*)w16970, "station.js:226 out10"},
{(const void*)w17104, "announcer.js:117 function"},
{(const void*)w17322, "roaddock.js:24 function"},
{(const void*)w17379, "tour.js:62 warm"},
{(const void*)w17410, "tour.js:126 arrow"},
{(const void*)f17414, "tour.js:133 d"}, {(const void*)w17414, "tour.js:133 d"},
{(const void*)w17503, "pad.js:43 function"},
{(const void*)w17608, "story.js:149 act"},
{(const void*)w17625, "story.js:184 tease"},
{(const void*)w17638, "story.js:212 none"},
{(const void*)w17648, "story.js:233 ask"},
{(const void*)w17701, "story.js:312 tease"},
{(const void*)w17724, "story.js:350 none"},
{(const void*)w17737, "story.js:369 then"},
{(const void*)w17792, "story.js:475 function"},
{(const void*)w17850, "career.js:81 marked"},
{(const void*)w17887, "career.js:210 coatFor"},
{(const void*)w17917, "career.js:248 shiftPay"},
{(const void*)w17941, "career.js:312 feelAt"},
{(const void*)w17949, "career.js:315 ofWorth"},
{(const void*)w18429, "careerrun.js:26 function"},
{(const void*)w18432, "careerrun.js:35 function"},
{(const void*)w18453, "careerrun.js:81 wear"},
{(const void*)w18478, "shoprudy.js:1 HIGH"},
{(const void*)w18631, "shopollie.js:1 lift"},
{(const void*)w18705, "shopollie.js:103 function"},
{(const void*)w18815, "shophome.js:1 LOW"},
{(const void*)w18981, "shophome.js:130 at"},
{(const void*)w19031, "shopshed.js:5 on6"},
{(const void*)w19045, "shopshed.js:48 function"},
{(const void*)w19087, "shopshed.js:85 function"},
{(const void*)w19189, "shopacts.js:170 mix"},
{(const void*)w19335, "shopvoice.js:33 set"},
{(const void*)w19373, "shopsound.js:30 new_"},
{(const void*)w19458, "shop.js:71 state"},
{(const void*)w19525, "shopview.js:24 put"},
{(const void*)w19529, "shopview.js:29 at"},
{(const void*)w19585, "shopdeal.js:55 function"},
{(const void*)w19615, "shopbig.js:8 function"},
{(const void*)w19653, "shopfilm.js:37 tick"},
{(const void*)w19670, "shopfilm.js:59 kept15"},
{(const void*)w19769, "firstevening.js:7 st2"},
{(const void*)w19795, "firstevening.js:53 sleep"},
{(const void*)w19816, "firstevening.js:96 place"},
{(const void*)w19872, "firstevening.js:181 function"},
{(const void*)w19924, "tin.js:77 function"},
{(const void*)w19931, "tin.js:90 draw"},
{(const void*)w19979, "lastweek.js:66 function"},
{(const void*)w19989, "lastweek.js:79 function"},
{(const void*)w19990, "lastweek.js:80 draw"},
{(const void*)w20011, "weekcard.js:34 tarmac2"},
{(const void*)w20070, "weekcard.js:104 heardpump"},
{(const void*)w20264, "storyart.js:42 table9"},
{(const void*)w20360, "storyart.js:110 live"},
{(const void*)w20508, "storyart.js:188 live"},
{(const void*)w20635, "storyart.js:230 function"},
{(const void*)w20691, "careerview.js:8 pic"},
{(const void*)w20697, "careerview.js:12 function"},
{(const void*)w20852, "careerview.js:241 chips"},
{(const void*)w20856, "careerview.js:243 function"},
{(const void*)w20981, "main.js:222 function"},
{(const void*)w21021, "main.js:270 function"},
{(const void*)w21038, "main.js:285 isHand"},
{(const void*)w21058, "main.js:294 gearAuto"},
{(const void*)w21305, "main.js:500 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
