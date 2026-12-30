#include "game.hpp"
// surfaces 8558
Value f15(Value top2_7123, Value land_7124, Value R3_7125, Value road6_7126, Value seed2_7127, Value id_7128, Value L3_7129, Value items_7130) { Globals& G = *now_; 
Value out10_7131 = Value(array());
(void)({ const Value t166 = top2_7123; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7127, id_7128, top2_7123, L3_7129, out10_7131, land_7124}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D9_7132 = ({ Value t168 = G.DIRT_253; element(t168, get(land_7124, NM(49), SITE(105))); }); Value share6_7133 = ({ const Value t173 = get(R3_7125, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7126, TX(27)); !t169 ? Value(t169) : D9_7132; }); !truthy(t170) ? t170 : Value(!truthy(get(R3_7125, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R3_7125, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R3_7125, NM(63), SITE(110)))); })) ? get(D9_7132, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share6_7133, Value(0.0), 1) && less(L3_7129, Value(6000.0), 1))) {
{ Box* k_7147 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7147 = box(k_7147->v); (k_7147->v = Value((num(k_7147->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7147->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7129) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7127, id_7128, k_7147); less(t176, Value((num(share6_7133) * 4.2)), 1); })) {
continue;
}
double a2_7149 = Jmax(1800.0, ({ double t177 = (num(k_7147->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7127, id_7128, k_7147)))); })); double b_7150 = ({ double t178 = (num(L3_7129) - 1800.0); Jmin(t178, ((a2_7149 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7127, id_7128, k_7147))))); });
if (truthy(({ const bool t181 = ((b_7150 - a2_7149) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7130; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7150), Value(a2_7149)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7152 = f20(b_7150, out10_7131); Value keep4_7153 = ({ const Value t182 = out10_7131; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7149), Value(b_7150)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7131, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7131; ({ Arr* t186 = array(3); spread(t186, keep4_7153); t186->push(made(SHAPE(1), {Value(a2_7149), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7152); t187->put(NM(7), Value(b_7150)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7131; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7131;
}
// function 9507
Value w60(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7413 = c.fn->held_()[0]; const Value j_7412 = c.fn->held_()[1]; const double k_7415 = num(c.fn->held_()[2]);  Value e_7416 = c[0]; 
return ({ const Value t555[] = {Value((({ double t556 = double(i32(num(seed2_7413)) | i32(0.0)); (t556 + (97.0 * num(e_7416))); }) + 33.0)), j_7412, Value(k_7415)}; call(G.hash_224, undefined, t555, uint32_t(3)); });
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
// skyAt2 11511
Value f186(double u_8473, double w_8432, Value f3_8410, Value L3_8405, double el2_8436, Value mixc16_8404, Value here3_8414) { Globals& G = *now_; 
double x_8474 = (((u_8473 - 0.5) * w_8432) / num(f3_8410)); Value q2_8475 = (truthy(get(L3_8405, NM(321), SITE(1505))) ? ({ const Value t2255 = L3_8405; ({ const Value t2256[] = {Value(x_8474), Value(el2_8436)}; invoke(t2255, NM(321), SITE(1503), t2256, uint32_t(2)); }); }) : ({ const Value t2257 = L3_8405; ({ const Value t2258[] = {Value(u_8473)}; invoke(t2257, NM(348), SITE(1504), t2258, uint32_t(1)); }); }));
return ({ const Value t2259[] = {q2_8475, ({ const Value t2260[] = {get(L3_8405, NM(274), SITE(1506)), get(L3_8405, NM(13), SITE(1507)), Value(0.4)}; call(mixc16_8404, undefined, t2260, uint32_t(3)); }), Value((0.75 * num(({ const Value t2261[] = {get(here3_8414, NM(186), SITE(1508)), Value(0.35), Value(0.95)}; call(G.ease_223, undefined, t2261, uint32_t(3)); }))))}; call(mixc16_8404, undefined, t2259, uint32_t(3)); });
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
// up6 19068
Value f305(Value x2_9556, Value Ha_9493, Box* peak3_9500, Box* top2_9501, Value run9_9553) { Globals& G = *now_; 
return add(Ha_9493, Value(({ double t4759 = (num(peak3_9500->v) - num(Ha_9493)); (t4759 * num(({ const Value t4756[] = {Value(({ Value t4758 = ({ double t4757 = (num(x2_9556) - num(top2_9501->v)); add(Value(t4757), element(run9_9553, 0.0)); }); (num(t4758) / num(element(run9_9553, 0.0))); }))}; call(G.clamp4_220, undefined, t4756, uint32_t(1)); }))); })));
}
// plain11 19141
Value f317(Value x2_9598, double m3_9508, Value X_9506, Value E2_9514, Value H6_9512, Value G16_9513) { Globals& G = *now_; 
double a2_9599 = 0.0; double b_9600 = m3_9508;
while ((({ double t4805 = b_9600; (t4805 - a2_9599); }) > 1.0)) {
{
double q2_9606 = double(i32(({ double t4806 = a2_9599; (t4806 + b_9600); })) >> (u32(1.0) & 31));
if (less(element(X_9506, q2_9606), x2_9598, 2)) {
(void)(a2_9599 = q2_9606);
} else {
(void)(b_9600 = q2_9606);
}
}
}
double i_9601 = (truthy(({ const Value t4810 = element(E2_9514, a2_9599); !truthy(t4810) ? t4810 : Value(less(x2_9598, ({ Value t4809 = element(X_9506, a2_9599); add(t4809, element(E2_9514, a2_9599)); }), 0)); })) ? a2_9599 : (truthy(({ const Value t4808 = element(E2_9514, b_9600); !truthy(t4808) ? t4808 : Value(less(x2_9598, Value(({ Value t4807 = element(X_9506, b_9600); (num(t4807) - num(element(E2_9514, b_9600))); })), 1)); })) ? b_9600 : (-1.0)));
if ((i_9601 < 0.0)) {
return listed({({ Value t4812 = element(H6_9512, a2_9599); add(t4812, Value(({ Value t4811 = element(G16_9513, a2_9599); (num(t4811) * (num(x2_9598) - num(element(X_9506, a2_9599)))); }))); }), element(G16_9513, a2_9599), Value(0.0)});
}
Value e_9602 = element(E2_9514, i_9601); Value t_9603 = ({ const Value t4813[] = {Value(({ Value t4814 = add(Value((num(x2_9598) - num(element(X_9506, i_9601)))), e_9602); (num(t4814) / (2.0 * num(e_9602))); }))}; call(G.clamp4_220, undefined, t4813, uint32_t(1)); }); Value g0_9604 = element(G16_9513, (i_9601 - 1.0)); double dg_9605 = (num(element(G16_9513, i_9601)) - num(g0_9604));
return listed({Value(({ double t4819 = ({ double t4816 = ({ Value t4815 = element(H6_9512, i_9601); (num(t4815) - (num(g0_9604) * num(e_9602))); }); (t4816 + (((num(g0_9604) * 2.0) * num(e_9602)) * num(t_9603))); }); (t4819 + ({ double t4818 = ((dg_9605 * 2.0) * num(e_9602)); (t4818 * num(({ const Value t4817[] = {t_9603}; call(G.area2_656, undefined, t4817, uint32_t(1)); }))); })); })), add(g0_9604, Value((dg_9605 * num(({ const Value t4820[] = {t_9603}; call(G.S2_222, undefined, t4820, uint32_t(1)); }))))), Value(({ double t4822 = ({ double t4821 = ((dg_9605 * 6.0) * num(t_9603)); (t4821 * (1.0 - num(t_9603))); }); (t4822 / (2.0 * num(e_9602))); }))});
}
// function 19291
Value w336(const Call& c) { (void)c;   const Value c2_9488 = c.fn->held_()[0]; Box* owners_9447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9708 = c[0]; 
return f402(c2_9488, element(q2_9708, 0.0), owners_9447, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424);
}
// ok2 19051
Value f398(Value q2_9890, Value p_9888) { 
return ({ const Value t5131 = p_9888; ({ const Value t5132[] = {Value(function(w399, "", 1, {q2_9890}, 2))}; invoke(t5131, NM(304), SITE(3242), t5132, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; const Value p_9888 = c.fn->held_()[0]; return Value(f398(c[0], p_9888)); }
// windAt 19534
Value f430(Value s2_9996, Value t_9997, Box* of3_9474, Box* seed2_9420, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value W8_9998 = f420(s2_9996, Value(function(w431, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double slow5_9999 = (0.75 + (0.55 * num(({ const Value t5289[] = {seed2_9420->v, Value(81.0), Value(({ double t5290 = (num(s2_9996) / 30000.0); (t5290 + (num(t_9997) * 0.4)); }))}; call(G.noise_225, undefined, t5289, uint32_t(3)); })))); double v_10000 = (num(W8_9998) * (slow5_9999 + (0.18 * num(({ const Value t5291[] = {seed2_9420->v, Value(82.0), Value((num(t_9997) * 220.0))}; call(G.noise_225, undefined, t5291, uint32_t(3)); }))))); double dir_10001 = ({ double t5294 = (250.0 * G.RAD2_658); (t5294 + (num(({ const Value t5292[] = {seed2_9420->v, Value(83.0), Value(({ double t5293 = (num(s2_9996) / 90000.0); (t5293 + (num(t_9997) * 0.12)); }))}; call(G.noise_225, undefined, t5292, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10000)), Value(dir_10001), Value((num(W8_9998) * slow5_9999))});
}
Value w430(const Call& c) { (void)c; Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f430(c[0], c[1], of3_9474, seed2_9420, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); }
// r 24495
Value f509(double k_10593, Value sd_10585, Value n3_10586, Value i_10587) { Globals& G = *now_; 
return ({ const Value t6649[] = {sd_10585, Value(((1200.0 + (num(n3_10586) * 16.0)) + k_10593)), i_10587}; call(G.hash_224, undefined, t6649, uint32_t(3)); });
}
// bowl 25656
Value w573(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
return ({ const Value t7843[] = {listed({listed({Value((num(x_10985) - 0.08)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.06)), Value((num(y_10986) - 0.05))}), listed({Value((num(x_10985) - 0.04)), Value((num(y_10986) - 0.05))})}), ({ const Value t7844[] = {TX(356)}; call(tint4_10977, undefined, t7844, uint32_t(1)); })}; call(area5_10980, undefined, t7843, uint32_t(2)); });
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
// function 26916
Value w688(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11086 = c.fn->held_()[1]; const bool fine_11081 = truthy(c.fn->held_()[2]);   
double Y_11376 = 0.98;
(void)({ const Value t9274 = c2_11066->v; invoke(t9274, NM(159), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = c2_11066->v; ({ const Value t9276[] = {Value((-0.28)), Value((Y_11376 + 0.02))}; invoke(t9275, NM(166), SITE(6034), t9276, uint32_t(2)); }); });
(void)({ const Value t9277 = c2_11066->v; ({ const Value t9278[] = {Value(0.12), Value((Y_11376 + 0.03))}; invoke(t9277, NM(165), SITE(6035), t9278, uint32_t(2)); }); });
(void)({ Value t9280 = c2_11066->v; ({ const Value t9279 = get(suit2_11086, NM(147), SITE(6036)); set(t9280, NM(158), t9279, SITE(6037)); t9279; }); });
(void)({ const double t9281 = 0.1; set(c2_11066->v, NM(162), Value(t9281), SITE(6038)); t9281; });
(void)({ const Value t9282 = c2_11066->v; invoke(t9282, NM(163), SITE(6039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9283 = get(suit2_11086, NM(580), SITE(6040)); !truthy(t9283) ? t9283 : Value(fine_11081); }))) {
{
(void)({ const Value t9284 = c2_11066->v; invoke(t9284, NM(159), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9285 = c2_11066->v; ({ const Value t9286[] = {Value((-0.55)), Value(0.74)}; invoke(t9285, NM(166), SITE(6042), t9286, uint32_t(2)); }); });
(void)({ const Value t9287 = c2_11066->v; ({ const Value t9288[] = {Value(0.4), Value(0.72)}; invoke(t9287, NM(165), SITE(6043), t9288, uint32_t(2)); }); });
(void)({ Value t9290 = c2_11066->v; ({ const Value t9289 = get(suit2_11086, NM(580), SITE(6044)); set(t9290, NM(158), t9289, SITE(6045)); t9289; }); });
(void)({ const double t9291 = 0.035; set(c2_11066->v, NM(162), Value(t9291), SITE(6046)); t9291; });
(void)({ const Value t9292 = c2_11066->v; invoke(t9292, NM(163), SITE(6047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R3 27392
Value f696(Value u_11518, Value v_11519, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465) { 
return listed({Value(({ Value t10193 = add(bx2_11458, Value((num(u_11518) * num(ct_11467)))); (num(t10193) - (num(v_11519) * num(st4_11468))); })), Value(({ double t10194 = (by3_11465 + (num(u_11518) * num(st4_11468))); (t10194 + (num(v_11519) * num(ct_11467))); }))});
}
// kit 27882
Value f705(Value c2_11605_p, Value x_11606, Value y_11607, Value m0_11608, Value o_11609) { Globals& G = *now_; Box* c2_11605 = box(c2_11605_p); 
double m3_11610 = (num(m0_11608) * num(({ const Value t10512 = get(o_11609, NM(135), SITE(6779)); truthy(t10512) ? t10512 : Value(1.0); }))); Value id_11611 = ({ const Value t10513[] = {o_11609}; call(G.seedOf_906, undefined, t10513, uint32_t(1)); }); Value T4_11612 = ({ const Value t10515 = get(o_11609, NM(123), SITE(6780)); !t10515.none() ? t10515 : Value((num(({ const Value t10514 = get(o_11609, NM(754), SITE(6781)); truthy(t10514) ? t10514 : Value(0.0); })) / 1.4)); }); Value base10_11613 = get(o_11609, NM(161), SITE(6782)); Value paint4_11614 = ({ const Value t10517 = ({ const Value t10516 = get(o_11609, NM(267), SITE(6783)); truthy(t10516) ? t10516 : get(o_11609, NM(291), SITE(6784)); }); truthy(t10517) ? t10517 : Value(function(w706, "", 1, {base10_11613}, 2)); }); Value al_11615 = get(c2_11605->v, NM(45), SITE(6785)); double lw_11616 = (num(({ const Value t10518 = get(o_11609, NM(4), SITE(6786)); truthy(t10518) ? t10518 : Value(0.8); })) / m3_11610); bool near13_11617 = (m3_11610 > 38.0); bool fine_11618 = (m3_11610 > 13.0); double edge5_11619 = (0.72 * num(({ const Value t10519[] = {Value(1.0), Value(((m3_11610 - 11.0) / 9.0))}; call(G.min4_921, undefined, t10519, uint32_t(2)); }))); bool close3_11620 = (m3_11610 > 75.0); Value calm2_11621 = ({ const Value t10522 = ({ const Value t10520 = get(o_11609, NM(760), SITE(6787)); truthy(t10520) ? t10520 : Value(!fine_11618); }); truthy(t10522) ? t10522 : Value(({ Value t10521 = get(o_11609, NM(111), SITE(6788)); !equal(t10521, ({ 0.0; undefined; })); })); });
(void)({ const Value t10523 = c2_11605->v; invoke(t10523, NM(31), SITE(6789), nullptr, uint32_t(0)); });
(void)({ const Value t10524 = c2_11605->v; ({ const Value t10525[] = {x_11606, y_11607}; invoke(t10524, NM(180), SITE(6790), t10525, uint32_t(2)); }); });
if (truthy(get(o_11609, NM(169), SITE(6791)))) {
(void)({ const Value t10526 = c2_11605->v; ({ const Value t10527[] = {Value((-num(get(o_11609, NM(169), SITE(6792)))))}; invoke(t10526, NM(556), SITE(6793), t10527, uint32_t(1)); }); });
}
(void)({ const Value t10528 = c2_11605->v; ({ const Value t10529[] = {Value((num(({ const Value t10530 = get(o_11609, NM(114), SITE(6794)); truthy(t10530) ? t10530 : Value(1.0); })) * m3_11610)), Value((-m3_11610))}; invoke(t10528, NM(155), SITE(6795), t10529, uint32_t(2)); }); });
(void)({ Value t10533 = c2_11605->v; ({ const Value t10532 = ({ const Value t10531 = TX(82); set(c2_11605->v, NM(157), t10531, SITE(6796)); t10531; }); set(t10533, NM(156), t10532, SITE(6797)); t10532; }); });
return made(SHAPE(88), {Value(function(w707, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11605), 0)}, 0)), Value(edge5_11619), Value(m3_11610), id_11611, T4_11612, base10_11613, paint4_11614, al_11615, Value(lw_11616), Value(near13_11617), Value(fine_11618), Value(close3_11620), calm2_11621, ({ const Value t10534[] = {base10_11613, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t10534, uint32_t(3)); }), ({ const Value t10535[] = {base10_11613, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t10535, uint32_t(3)); }), ({ const Value t10536[] = {base10_11613, TX(446), Value(0.5)}; call(G.blend3_880, undefined, t10536, uint32_t(3)); }), ({ const Value t10537 = get(o_11609, NM(48), SITE(6798)); truthy(t10537) ? t10537 : TX(565); }), Value(less(({ const Value t10538 = get(o_11609, NM(135), SITE(6799)); truthy(t10538) ? t10538 : Value(1.0); }), Value(0.75), 0)), Value((near13_11617 && (Jmod(({ double t10539 = (num(T4_11612) * 0.29); (t10539 + (num(id_11611) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10540[] = {({ const Value t10541 = get(o_11609, NM(761), SITE(6800)); truthy(t10541) ? t10541 : Value(0.0); })}; call(G.clamp4_220, undefined, t10540, uint32_t(1)); }), Value(function(w708, "ring", 0, {Value(fine_11618), al_11615, Value(edge5_11619), Value(reinterpret_cast<uint64_t>(c2_11605), 0), o_11609, Value(lw_11616)}, 0)), Value(function(w709, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11605), 0)}, 0)), Value(function(w710, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11605), 0), Value(m3_11610)}, 0)), Value(function(w711, "veil", 1, {Value(fine_11618), Value(reinterpret_cast<uint64_t>(c2_11605), 0)}, 0)), Value(function(w712, "eye", 4, {Value(m3_11610), Value(reinterpret_cast<uint64_t>(c2_11605), 0), Value(close3_11620)}, 0))});
}
// P14 30814
Value f837(Value X2_12559, double h4_12560, Value zz_12561, Value K_12539, Value i_12540) { 
return listed({({ const Value t13106 = K_12539; ({ const Value t13107[] = {add(get(i_12540, NM(77), SITE(8419)), X2_12559), zz_12561}; invoke(t13106, NM(296), SITE(8420), t13107, uint32_t(2)); }); }), ({ const Value t13108 = K_12539; ({ const Value t13109[] = {add(({ const Value t13110 = get(K_12539, NM(119), SITE(8421)); ({ const Value t13111[] = {add(get(i_12540, NM(77), SITE(8422)), X2_12559)}; invoke(t13110, NM(40), SITE(8423), t13111, uint32_t(1)); }); }), Value(h4_12560)), zz_12561}; invoke(t13108, NM(297), SITE(8424), t13109, uint32_t(2)); }); })});
}
// function 31648
Value w933(const Call& c) { (void)c;     Value a2_12938 = c[0]; 
return Value(({ const double t14439 = (-1.0); set(a2_12938, NM(114), Value(t14439), SITE(9178)); t14439; }));
}
// function 31668
static Sleeper g943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12950 = c[0]; 
Value a2_12951 = ({ const Value t14489 = S37_12950; ({ const Value t14490[] = {({ Obj* t14491 = object(7); copyInto(t14491, ({ const Value t14492 = S37_12950; ({ const Value t14493[] = {TX(39)}; invoke(t14492, NM(909), SITE(9204), t14493, uint32_t(1)); }); })); t14491->put(NM(143), Value(2.0)); t14491->put(NM(144), TX(964)); t14491->put(NM(653), TX(317)); t14491->put(NM(141), Value(1.0)); t14491->put(NM(139), Value(2.0)); t14491->put(NM(57), ({ 0.0; undefined; })); Value{t14491}; }), TX(12)}; invoke(t14489, NM(920), SITE(9205), t14490, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14494 = a2_12951; ({ const Value t14495[] = {Value((num(get(S37_12950, NM(7), SITE(9206))) - 1.5)), get(S37_12950, NM(108), SITE(9207))}; invoke(t14494, NM(918), SITE(9208), t14495, uint32_t(2)); }); })});
(void)({ const double t14496 = 1.0; set(a2_12951, NM(114), Value(t14496), SITE(9209)); t14496; });
(void)({ const Value t14498 = ({ const Value t14497 = TX(761); set(a2_12951, NM(113), t14497, SITE(9210)); t14497; }); set(a2_12951, NM(458), t14498, SITE(9211)); t14498; });
Value h4_12952 = ({ const Value t14499 = S37_12950; ({ const Value t14500[] = {TX(315), Value((num(get(S37_12950, NM(7), SITE(9212))) - 0.9)), get(S37_12950, NM(108), SITE(9213))}; invoke(t14499, NM(927), SITE(9214), t14500, uint32_t(3)); }); });
{ double i_12953 = 0.0;
for (; (i_12953 < 3.0); (i_12953 = (i_12953 + 1.0))) {
{
(void)({ const Value t14502 = S37_12950; ({ const Value t14503[] = {TX(733), Value((-10.0)), a2_12951}; invoke(t14502, NM(902), SITE(9215), t14503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14504 = S37_12950; ({ const Value t14505[] = {({ const Value t14506 = S37_12950; ({ const Value t14507[] = {Value(9.0), Value(13.0)}; invoke(t14506, NM(115), SITE(9216), t14507, uint32_t(2)); }); })}; invoke(t14504, NM(856), SITE(9217), t14505, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14508 = true; set(h4_12952, NM(928), Value(t14508), SITE(9218)); t14508; });
(void)({ const double t14509 = 0.0; set(a2_12951, NM(458), Value(t14509), SITE(9219)); t14509; });
(void)({ const Value t14510 = S37_12950; ({ const Value t14511[] = {TX(965), Value((-18.0)), a2_12951}; invoke(t14510, NM(902), SITE(9220), t14511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14512 = a2_12951; ({ const Value t14513[] = {TX(908), Value(2.4)}; invoke(t14512, NM(922), SITE(9221), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12951; ({ const Value t14515[] = {Value((-1.0))}; invoke(t14514, NM(924), SITE(9222), t14515, uint32_t(1)); }); })});
co_return undefined;
}
Value w943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31703
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12959 = c[0]; 
Value L3_12960 = listed({listed({TX(753), TX(753)}), listed({TX(622), TX(622)}), listed({TX(968), TX(968)})}); Value l_12961 = ({ const Value t14546[] = {S37_12959, Value(function(w947, "", 1, {}, 2)), Value(3.0)}; call(G.group_1107, undefined, t14546, uint32_t(3)); });
(void)({ const Value t14547 = l_12961; ({ const Value t14548[] = {Value(function(w948, "", 2, {L3_12960}, 2))}; invoke(t14547, NM(21), SITE(9251), t14548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14549 = S37_12959; ({ Arr* t14550 = array(1); spread(t14550, ({ const Value t14551 = l_12961; ({ const Value t14552[] = {Value(function(w949, "", 2, {S37_12959}, 2))}; invoke(t14551, NM(16), SITE(9252), t14552, uint32_t(1)); }); })); const Value t14550r = invoke(t14549, NM(270), SITE(9253), t14550->a, uint32_t(t14550->n)); keep(t14550); t14550r; }); })});
(void)({ const Value t14553 = l_12961; ({ const Value t14554[] = {Value(function(w950, "", 2, {L3_12960}, 2))}; invoke(t14553, NM(21), SITE(9254), t14554, uint32_t(1)); }); });
Value o_12962 = ({ const Value t14555 = S37_12959; ({ const Value t14556[] = {TX(969), element(l_12961, 1.0), Value((-12.0))}; invoke(t14555, NM(937), SITE(9255), t14556, uint32_t(3)); }); }); Value c2_12963 = Value(array());
{ Box* i_12971 = box(Value(0.0));
for (bool t14557 = false;; t14557 = true) { if (t14557) { i_12971 = box(i_12971->v); (i_12971->v = Value((num(i_12971->v) + 1.0)));
 } if (!less(i_12971->v, Value(4.0), 0)) break;
(void)({ const Value t14558 = c2_12963; ({ const Value t14559[] = {({ const Value t14560 = S37_12959; ({ const Value t14561[] = {({ const Value t14562 = Value(function(w951, "", 0, {S37_12959, Value(reinterpret_cast<uint64_t>(i_12971), 0)}, 0)); call(t14562, undefined, nullptr, uint32_t(0)); })}; invoke(t14560, NM(317), SITE(9256), t14561, uint32_t(1)); }); })}; invoke(t14558, NM(2), SITE(9257), t14559, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14563 = S37_12959; ({ const Value t14564[] = {({ const Value t14565 = S37_12959; ({ const Value t14566[] = {Value(40.0), Value(55.0)}; invoke(t14565, NM(115), SITE(9258), t14566, uint32_t(2)); }); })}; invoke(t14563, NM(856), SITE(9259), t14564, uint32_t(1)); }); })});
(void)call(o_12962, undefined, nullptr, uint32_t(0));
(void)({ const Value t14567 = S37_12959; ({ const Value t14568[] = {TX(791), Value((-14.0)), element(l_12961, 0.0)}; invoke(t14567, NM(902), SITE(9260), t14568, uint32_t(3)); }); });
(void)({ const Value t14569 = l_12961; ({ const Value t14570[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14569, NM(21), SITE(9261), t14570, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14571 = S37_12959; ({ Arr* t14572 = array(1); spread(t14572, ({ const Value t14573 = l_12961; ({ const Value t14574[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14573, NM(16), SITE(9262), t14574, uint32_t(1)); }); })); const Value t14572r = invoke(t14571, NM(270), SITE(9263), t14572->a, uint32_t(t14572->n)); keep(t14572); t14572r; }); })});
(void)(co_await Each{({ const Value t14575 = S37_12959; ({ const Value t14576[] = {Value(function(w954, "", 0, {c2_12963}, 2)), Value(40.0)}; invoke(t14575, NM(935), SITE(9264), t14576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14577 = S37_12959; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_12961; ({ const Value t14580[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14579, NM(16), SITE(9265), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(270), SITE(9266), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31705
Value w948(const Call& c) { (void)c;   const Value L3_12960 = c.fn->held_()[0];  Value a2_12965 = c[0]; Value i_12966 = c[1]; 
return ({ const Value t14584 = element(element(L3_12960, i_12966), 0.0); set(a2_12965, NM(57), t14584, SITE(9268)); t14584; });
}
// function 31727
Value w956(const Call& c) { (void)c;     Value a2_12976 = c[0]; 
return ({ const Value t14613 = a2_12976; ({ const Value t14614[] = {Value((-1.0))}; invoke(t14613, NM(924), SITE(9290), t14614, uint32_t(1)); }); });
}
// function 31959
static Sleeper g986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13042 = c[0]; 
Value c2_13043 = listed({({ const Value t15076 = S37_13042; ({ const Value t15077[] = {TX(1006), Value((num(get(S37_13042, NM(7), SITE(9612))) - 0.7)), add(get(S37_13042, NM(108), SITE(9613)), Value(0.05))}; invoke(t15076, NM(927), SITE(9614), t15077, uint32_t(3)); }); }), ({ const Value t15078 = S37_13042; ({ const Value t15079[] = {TX(1006), add(get(S37_13042, NM(7), SITE(9615)), Value(0.7)), add(get(S37_13042, NM(108), SITE(9616)), Value(0.05)), made(SHAPE(189), {TX(842)})}; invoke(t15078, NM(927), SITE(9617), t15079, uint32_t(4)); }); })}); Value l_13044 = ({ const Value t15080[] = {S37_13042, Value(function(w987, "", 1, {}, 2)), Value(2.0)}; call(G.group_1107, undefined, t15080, uint32_t(3)); });
(void)(co_await Each{({ const Value t15081 = S37_13042; ({ const Value t15082[] = {({ const Value t15083 = element(l_13044, 1.0); ({ const Value t15084[] = {Value((num(get(S37_13042, NM(7), SITE(9618))) - 0.7)), get(S37_13042, NM(108), SITE(9619))}; invoke(t15083, NM(918), SITE(9620), t15084, uint32_t(2)); }); }), ({ const Value t15085 = element(l_13044, 0.0); ({ const Value t15086[] = {add(get(S37_13042, NM(7), SITE(9621)), Value(0.7)), get(S37_13042, NM(108), SITE(9622))}; invoke(t15085, NM(918), SITE(9623), t15086, uint32_t(2)); }); })}; invoke(t15081, NM(270), SITE(9624), t15082, uint32_t(2)); }); })});
(void)({ const Value t15087 = l_13044; ({ const Value t15088[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15087, NM(21), SITE(9625), t15088, uint32_t(1)); }); });
{ double i_13047 = 0.0;
for (; (i_13047 < 6.0); (i_13047 = (i_13047 + 1.0))) {
{

(void)(co_await Each{({ const Value t15090 = S37_13042; ({ Arr* t15091 = array(1); spread(t15091, ({ const Value t15092 = l_13044; ({ const Value t15093[] = {Value(function(w990, "", 1, {S37_13042}, 2))}; invoke(t15092, NM(16), SITE(9626), t15093, uint32_t(1)); }); })); const Value t15091r = invoke(t15090, NM(270), SITE(9627), t15091->a, uint32_t(t15091->n)); keep(t15091); t15091r; }); })});
if (truthy(({ const Value t15094 = S37_13042; ({ const Value t15095[] = {Value(0.2)}; invoke(t15094, NM(221), SITE(9628), t15095, uint32_t(1)); }); }))) {
(void)({ const Value t15096 = S37_13042; ({ const Value t15097[] = {TX(1007), Value((-26.0)), element(l_13044, 0.0)}; invoke(t15096, NM(902), SITE(9629), t15097, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15098 = l_13044; ({ const Value t15099[] = {Value(function(w991, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9630), t15099, uint32_t(1)); }); });
(void)({ const Value t15100 = c2_13043; ({ const Value t15101[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15100, NM(21), SITE(9631), t15101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15102 = S37_13042; ({ Arr* t15103 = array(1); spread(t15103, ({ const Value t15104 = l_13044; ({ const Value t15105[] = {Value(function(w993, "", 1, {}, 2))}; invoke(t15104, NM(16), SITE(9632), t15105, uint32_t(1)); }); })); const Value t15103r = invoke(t15102, NM(270), SITE(9633), t15103->a, uint32_t(t15103->n)); keep(t15103); t15103r; }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32084
Value w1008(const Call& c) { (void)c;     Value a2_13085 = c[0]; 
return ({ const Value t15346 = a2_13085; ({ const Value t15347[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t15346, NM(924), SITE(9806), t15347, uint32_t(2)); }); });
}
// function 32168
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13118 = c[0]; 
Value s2_13119 = ({ const Value t15529 = S37_13118; ({ const Value t15530[] = {Value((-1.0)), Value(1.0)}; invoke(t15529, NM(919), SITE(9934), t15530, uint32_t(2)); }); }); Value h4_13120 = ({ const Value t15531 = S37_13118; ({ const Value t15532[] = {TX(1028), null, made(SHAPE(197), {(less(s2_13119, Value(0.0), 1) ? Value((num(element(get(S37_13118, NM(322), SITE(9935)), 0.0)) - 1.0)) : add(element(get(S37_13118, NM(322), SITE(9936)), 1.0), Value(1.0))), get(S37_13118, NM(108), SITE(9937))})}; invoke(t15531, NM(921), SITE(9938), t15532, uint32_t(3)); }); }); Value l_13121 = listed({h4_13120});
(void)({ const Value t15533 = s2_13119; set(h4_13120, NM(114), t15533, SITE(9939)); t15533; });
{ double i_13122 = 0.0;
for (; (i_13122 < 5.0); (i_13122 = (i_13122 + 1.0))) {
(void)({ const Value t15535 = l_13121; ({ const Value t15536[] = {({ const Value t15537 = S37_13118; ({ const Value t15538[] = {TX(1028), null, made(SHAPE(207), {Value(({ Value t15539 = get(h4_13120, NM(7), SITE(9940)); (num(t15539) - (num(s2_13119) * (0.5 + (i_13122 * 0.28)))); })), Value((num(get(S37_13118, NM(108), SITE(9941))) - 0.03)), Value(0.24), TX(534)})}; invoke(t15537, NM(921), SITE(9942), t15538, uint32_t(3)); }); })}; invoke(t15535, NM(2), SITE(9943), t15536, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15540 = S37_13118; ({ const Value t15541[] = {Value(0.5)}; invoke(t15540, NM(221), SITE(9944), t15541, uint32_t(1)); }); }))) {
(void)({ const Value t15542 = S37_13118; ({ const Value t15543[] = {TX(1038), Value((-22.0)), h4_13120}; invoke(t15542, NM(902), SITE(9945), t15543, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15544 = S37_13118; ({ Arr* t15545 = array(1); spread(t15545, ({ const Value t15546 = l_13121; ({ const Value t15547[] = {Value(function(w1027, "", 2, {S37_13118, s2_13119}, 2))}; invoke(t15546, NM(16), SITE(9946), t15547, uint32_t(1)); }); })); const Value t15545r = invoke(t15544, NM(270), SITE(9947), t15545->a, uint32_t(t15545->n)); keep(t15545); t15545r; }); })});
{ double i_13125 = 0.0;
for (; (i_13125 < 4.0); (i_13125 = (i_13125 + 1.0))) {
{
(void)({ const Value t15549 = l_13121; ({ const Value t15550[] = {Value(function(w1028, "", 1, {S37_13118}, 2))}; invoke(t15549, NM(21), SITE(9948), t15550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15551 = S37_13118; ({ const Value t15552[] = {({ const Value t15553 = S37_13118; ({ const Value t15554[] = {Value(1.5), Value(3.0)}; invoke(t15553, NM(115), SITE(9949), t15554, uint32_t(2)); }); })}; invoke(t15551, NM(856), SITE(9950), t15552, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15555 = l_13121; ({ const Value t15556[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15555, NM(21), SITE(9951), t15556, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15557 = S37_13118; ({ Arr* t15558 = array(1); spread(t15558, ({ const Value t15559 = l_13121; ({ const Value t15560[] = {Value(function(w1030, "", 1, {s2_13119, S37_13118}, 2))}; invoke(t15559, NM(16), SITE(9952), t15560, uint32_t(1)); }); })); const Value t15558r = invoke(t15557, NM(270), SITE(9953), t15558->a, uint32_t(t15558->n)); keep(t15558); t15558r; }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32480
Value w1076(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0];  Value a2_13227 = c[0]; Value i_13228 = c[1]; 
return ({ const Value t16262 = a2_13227; ({ const Value t16263[] = {({ Value t16264 = get(S37_13225, NM(7), SITE(10430)); add(t16264, Value((1.4 * (num(i_13228) - 1.0)))); }), ({ Value t16265 = get(S37_13225, NM(108), SITE(10431)); add(t16265, Value((0.06 * Jmod(num(i_13228), 2.0)))); })}; invoke(t16262, NM(918), SITE(10432), t16263, uint32_t(2)); }); });
}
// function 32709
Value w1113(const Call& c) { (void)c;   const Value S37_13301 = c.fn->held_()[0];  Value b_13304 = c[0]; Value i_13305 = c[1]; 
return ({ const Value t16813 = b_13304; ({ const Value t16814[] = {({ Value t16815 = add(get(S37_13301, NM(7), SITE(10752)), Value(1.5)); add(t16815, Value((num(i_13305) * 0.7))); }), get(S37_13301, NM(108), SITE(10753))}; invoke(t16813, NM(918), SITE(10754), t16814, uint32_t(2)); }); });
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
// f3 44376
Value w1601(const Call& c) { (void)c;   const Value g_15390 = c.fn->held_()[0]; const double c2_15392 = num(c.fn->held_()[1]); const double d_15393 = num(c.fn->held_()[2]);  const Value t25578 = listOf(c[0]); Value x_15395 = element(t25578, 0.0); Value y_15396 = element(t25578, 1.0); 
return listed({Value(({ double t25579 = ((num(g_15390) * num(x_15395)) * c2_15392); (t25579 - (num(y_15396) * d_15393)); })), Value(({ double t25580 = ((num(g_15390) * num(x_15395)) * d_15393); (t25580 + (num(y_15396) * c2_15392)); }))});
}
// function 44547
Value w1607(const Call& c) { (void)c;     Value t_15462 = c[0]; 
return ({ const Value t25715 = t_15462; invoke(t25715, NM(1056), SITE(16834), nullptr, uint32_t(0)); });
}
// startAt 49124
Value w1756(const Call& c) { Globals& G = *now_; (void)c;     Value world_16950 = c[0]; Value kind3_16951 = c[1]; Value t29104 = c[2]; if (t29104.undef()) t29104 = Value(object()); const Value t29105 = t29104; needObject(t29105); Value t29106 = get(t29105, NM(1269), SITE(19055)); if (t29106.undef()) t29106 = get(global(NM(14), SITE(19056)), NM(1270), SITE(19057)); Value rnd5_16952 = t29106; Value t29107 = get(t29105, NM(939), SITE(19058)); if (t29107.undef()) t29107 = null; Value now4_16953 = t29107; 
const Value t29108 = listOf(f1753(world_16950, 0.0, 0.0)); Value up6_16954 = element(t29108, 0.0); Value down5_16955 = element(t29108, 1.0); Value a2_16956 = ({ const Value t29109 = up6_16954; !t29109.none() ? t29109 : Value(6.5); }); Value b_16957 = ({ const Value t29110 = down5_16955; !t29110.none() ? t29110 : Value(18.5); });
if (equal(kind3_16951, Value(7.0))) {
(void)(kind3_16951 = Value((1.0 + std::floor((num(call(rnd5_16952, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16951, Value(1.0)) ? Value((num(a2_16956) - 0.35)) : (equal(kind3_16951, Value(2.0)) ? ({ const Value t29111[] = {a2_16956, Value(12.0), Value(0.42)}; call(G.mix3_221, undefined, t29111, uint32_t(3)); }) : (equal(kind3_16951, Value(3.0)) ? Value(12.4) : (equal(kind3_16951, Value(4.0)) ? ({ const Value t29112[] = {Value(12.4), b_16957, Value(0.6)}; call(G.mix3_221, undefined, t29112, uint32_t(3)); }) : (equal(kind3_16951, Value(5.0)) ? Value((num(b_16957) - 0.15)) : (equal(kind3_16951, Value(6.0)) ? Value(23.2) : ({ const Value t29115 = now4_16953; !t29115.none() ? t29115 : ({ const Value t29113 = Value(function(w1757, "", 1, {}, 2)); ({ const Value t29114[] = {construct(global(NM(511), SITE(19059)), nullptr, uint32_t(0))}; call(t29113, undefined, t29114, uint32_t(1)); }); }); })))))));
}
// function 53315
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17895 = c.fn->held_()[0];  Value i_17903 = c[0]; 
return ({ const Value t30856[] = {element(get(R3_17895, NM(1154), SITE(20074)), i_17903)}; call(G.farOf_238, undefined, t30856, uint32_t(1)); });
}
// top2 57770
double f2117(double X_20010, Value world_18569, Box* white2_18618) { Globals& G = *now_; 
Value h5_20011 = ({ const Value t36654 = world_18569; ({ const Value t36655[] = {Value(X_20010)}; invoke(t36654, NM(40), SITE(23490), t36655, uint32_t(1)); }); }); double high4_20012 = ({ double t36660 = ({ Value t36659 = ({ const Value t36656[] = {h5_20011, Value(1500.0), Value(2150.0)}; call(G.ease_223, undefined, t36656, uint32_t(3)); }); (num(t36659) * num(({ const Value t36657[] = {({ const Value t36658[] = {get(world_18569, NM(106), SITE(23491)), Value(830.0), Value((X_20010 / 700.0))}; call(G.noise_225, undefined, t36658, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t36657, uint32_t(3)); }))); }); (t36660 * (less(white2_18618->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36665 = (({ double t36663 = (0.32 + (0.22 * num(({ const Value t36661[] = {get(world_18569, NM(106), SITE(23492)), Value(831.0), Value((X_20010 / 7.0))}; call(G.noise_225, undefined, t36661, uint32_t(3)); })))); (t36663 + (0.1 * num(({ const Value t36662[] = {get(world_18569, NM(106), SITE(23493)), Value(832.0), Value((X_20010 / 1.7))}; call(G.noise_225, undefined, t36662, uint32_t(3)); })))); }) * num(white2_18618->v)); (t36665 + (high4_20012 * (1.7 + (0.25 * num(({ const Value t36664[] = {get(world_18569, NM(106), SITE(23494)), Value(833.0), Value((X_20010 / 60.0))}; call(G.noise_225, undefined, t36664, uint32_t(3)); })))))); });
}
// zf 57817
Value f2125(Value X_20031, Value world_18569) { Globals& G = *now_; 
Value q2_20032 = ({ const Value t36738 = world_18569; ({ const Value t36739[] = {X_20031}; invoke(t36738, NM(116), SITE(23540), t36739, uint32_t(1)); }); });
return ({ Value t36742 = ({ const Value t36740[] = {q2_20032}; call(G.farOf_238, undefined, t36740, uint32_t(1)); }); add(t36742, ({ const Value t36741[] = {q2_20032, Value((-1.0))}; call(G.railOff_981, undefined, t36741, uint32_t(2)); })); });
}
Value w2125(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; return Value(f2125(c[0], world_18569)); }
// function 55004
Value w2222(const Call& c) { Globals& G = *now_; (void)c;     Value d_20720 = c[0]; 
return Value((num(d_20720) - ({ double t38518 = G.TAU33_1688; (t38518 * Jround((num(d_20720) / G.TAU33_1688))); })));
}
// airy2 55010
double f2234(Value z_20737, Value st4_18570, Box* here3_18595) { 
return (truthy(get(st4_18570, NM(1342), SITE(24587))) ? 0.0 : (1.0 - std::exp(({ double t38541 = ((-3.912) * num(z_20737)); (t38541 / num(get(here3_18595->v, NM(184), SITE(24586)))); }))));
}
Value w2234(const Call& c) { (void)c; const Value st4_18570 = c.fn->held_()[0]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2234(c[0], st4_18570, here3_18595)); }
// function 55539
Value w2274(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20895 = c[0]; 
Value X_20896 = ({ Value t38792 = get(i_20895, NM(77), SITE(24751)); f2216(t38792, get(i_20895, NM(108), SITE(24752)), carX_18598, s2_18590, f3_18588, dz_18580); }); double far7_20897 = Jmax(260.0, ({ double t38797 = (num(add(Value(150.0), ({ const Value t38796 = ({ Value t38794; t38794 = ({ const Value t38795 = get(get(world_18569, NM(78), SITE(24753)), NM(1493), SITE(24754)); if (t38795.none()) goto L38793; element(t38795, get(i_20895, NM(85), SITE(24755))); }); L38793: t38794; }); truthy(t38796) ? t38796 : Value(0.0); }))) * num(f3_18588->v)); (t38797 / num(add(get(i_20895, NM(108), SITE(24756)), dz_18580->v))); }));
return Value(((less(X_20896, Value((num(get(box10_18568, NM(7), SITE(24757))) - far7_20897)), 1) && less(X_20896, add(right_18602->v, Value(far7_20897)), 0)) || ({ double t38802 = std::fabs((num(get(i_20895, NM(77), SITE(24758))) - num(s2_18590->v))); less(Value(t38802), (equal(get(i_20895, NM(85), SITE(24762)), TX(1782)) ? Value(3200.0) : ({ const Value t38801 = ({ Value t38799; t38799 = ({ const Value t38800 = get(get(world_18569, NM(78), SITE(24759)), NM(1493), SITE(24760)); if (t38800.none()) goto L38798; element(t38800, get(i_20895, NM(85), SITE(24761))); }); L38798: t38799; }); truthy(t38801) ? t38801 : Value(0.0); })), 0); })));
}
// function 59119
Value w2349(const Call& c) { (void)c;   const Value q2_21309 = c.fn->held_()[0]; const double own8_21261 = num(c.fn->held_()[1]); const double past_21262 = num(c.fn->held_()[2]); const double per_21250 = num(c.fn->held_()[3]);  Value o_21310 = c[0]; 
return Value(((equal(o_21310, q2_21309) || !truthy(({ Value t39342; t39342 = ({ const Value t39343 = get(o_21310, NM(122), SITE(25190)); if (t39343.none()) goto L39341; get(t39343, NM(101), SITE(25191)); }); L39341: t39342; }))) || !(({ Value t39344 = get(o_21310, NM(77), SITE(25192)); less(t39344, get(q2_21309, NM(77), SITE(25193)), 0); }) ? f2346(o_21310, q2_21309, own8_21261, past_21262, per_21250) : f2346(q2_21309, o_21310, own8_21261, past_21262, per_21250))));
}
// ledges 62557
Value f2421(Value K_21745, Value n3_21746, Value z_21747, Value i0_21748, Value N8_21749, Value x02_21750, Value dx_21751, Value SP_21752, Value Y_21753) { Globals& G = *now_; 
const Value t40239 = K_21745; needObject(t40239); Value c2_21754 = get(t40239, NM(128), SITE(25794)); Value css12_21755 = get(t40239, NM(233), SITE(25795)); Value mixc16_21756 = get(t40239, NM(234), SITE(25796)); Value L3_21757 = get(t40239, NM(171), SITE(25797)); Value sd_21758 = get(get(K_21745, NM(119), SITE(25798)), NM(106), SITE(25799)); double m3_21759 = ({ Value t40240 = get(K_21745, NM(181), SITE(25800)); (num(t40240) / num(add(z_21747, get(K_21745, NM(285), SITE(25801))))); }); Value lit6_21760 = Value(array()); Value dark5_21761 = Value(array()); Value q2_21762 = ({ const Value t40241 = K_21745; ({ const Value t40242[] = {z_21747, ({ const Value t40243 = L3_21757; ({ const Value t40244[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t40243, NM(267), SITE(25802), t40244, uint32_t(1)); }); })}; invoke(t40241, NM(284), SITE(25803), t40242, uint32_t(2)); }); });
{ double i_21766 = ((-std::ceil(((28.0 * Jpow(m3_21759, 0.72)) / num(SP_21752)))) - 1.0);
for (; less(Value(i_21766), N8_21749, 0); (i_21766 = (i_21766 + 1.0))) {
{
Value j_21767 = add(i0_21748, Value(i_21766)); Value h4_21768 = ({ const Value t40246[] = {sd_21758, add(Value(1770.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40246, uint32_t(3)); });
if (less(h4_21768, Value(0.11), 1)) {
continue;
}
Value x_21769 = add(x02_21750, Value((i_21766 * num(SP_21752)))); double w_21770 = (((5.0 + (60.0 * num(h4_21768))) * 2.4) * Jpow(m3_21759, 0.72)); double up6_21771 = (w_21770 * (0.16 + (0.2 * num(({ const Value t40247[] = {sd_21758, add(Value(1771.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40247, uint32_t(3)); }))))); double e_21772 = Jround(({ double t40248 = i_21766; (t40248 + (w_21770 / num(SP_21752))); })); double tilt2_21773 = ({ double t40251 = (({ Value t40249 = f2422(e_21772, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746); (num(t40249) - num(f2422(i_21766, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746))); }) * 0.8); (t40251 + ((w_21770 * 0.1) * (num(({ const Value t40250[] = {sd_21758, add(Value(1773.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40250, uint32_t(3)); })) - 0.5))); });
Box* y_21774 = box(({ Value t40253 = f2422(i_21766, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746); add(t40253, Value(((6.0 + (46.0 * num(({ const Value t40252[] = {sd_21758, add(Value(1772.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40252, uint32_t(3)); })))) * Jpow(m3_21759, 0.6)))); }));
{ double k_21776 = i_21766;
for (; (k_21776 <= e_21772); (k_21776 = (k_21776 + 1.0))) {
(void)(y_21774->v = Value(({ Value t40258 = y_21774->v; Jmax(num(t40258), ({ Value t40257 = add(f2422(k_21776, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746), Value((up6_21771 * 0.45))); (num(t40257) - ({ double t40256 = (tilt2_21773 * ({ double t40255 = k_21776; (t40255 - i_21766); })); (t40256 / Jmax(1.0, (e_21772 - i_21766))); })); })); })));
} }
Value l_21775 = ({ const Value t40259 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_21771) * 0.7))}), listed({Value(0.3), Value((-up6_21771))}), listed({Value(0.46), Value(((-up6_21771) * 0.82))}), listed({Value(0.72), Value(((-up6_21771) * 0.95))}), listed({Value(0.9), Value(((-up6_21771) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t40260[] = {Value(function(w2423, "", 1, {x_21769, Value(w_21770), Value(reinterpret_cast<uint64_t>(y_21774), 0), Value(tilt2_21773)}, 2))}; invoke(t40259, NM(16), SITE(25804), t40260, uint32_t(1)); }); });
(void)({ const Value t40261 = lit6_21760; ({ const Value t40262[] = {l_21775}; invoke(t40261, NM(2), SITE(25805), t40262, uint32_t(1)); }); });
(void)({ const Value t40263 = dark5_21761; ({ const Value t40264[] = {listed({element(l_21775, 0.0), element(l_21775, 1.0), listed({add(x_21769, Value((0.3 * w_21770))), Value((num(add(y_21774->v, Value((0.3 * tilt2_21773)))) - (up6_21771 * 0.5)))}), listed({add(x_21769, Value((0.46 * w_21770))), Value((num(add(y_21774->v, Value((0.46 * tilt2_21773)))) - (up6_21771 * 0.34)))}), listed({add(x_21769, Value((0.72 * w_21770))), Value((num(add(y_21774->v, Value((0.72 * tilt2_21773)))) - (up6_21771 * 0.5)))}), element(l_21775, 5.0), element(l_21775, 6.0)})}; invoke(t40263, NM(2), SITE(25806), t40264, uint32_t(1)); }); });
}
} }

(void)({ Value t40267 = ({ const Value t40265[] = {q2_21762}; call(css12_21755, undefined, t40265, uint32_t(1)); }); f2424(lit6_21760, t40267, ({ const Value t40266[] = {get(K_21745, NM(48), SITE(25807)), Value(0.28)}; call(css12_21755, undefined, t40266, uint32_t(2)); }), c2_21754); });
(void)f2424(dark5_21761, ({ const Value t40268[] = {({ const Value t40269[] = {q2_21762, get(L3_21757, NM(78), SITE(25808)), Value(0.45)}; call(mixc16_21756, undefined, t40269, uint32_t(3)); }), Value(0.8)}; call(css12_21755, undefined, t40268, uint32_t(2)); }), undefined, c2_21754);
return undefined;
}
// whitering 63999
Value f2458(Value K_22005) { Globals& G = *now_; 
const Value t40822 = K_22005; needObject(t40822); Value c2_22006 = get(t40822, NM(128), SITE(26107)); Value css12_22007 = get(t40822, NM(233), SITE(26108)); Value PX_22008 = get(t40822, NM(296), SITE(26109)); Value PY_22009 = get(t40822, NM(297), SITE(26110)); Value W8_22010 = get(K_22005, NM(119), SITE(26111)); Value top2_22011 = get(G.LEVEL4_1942, NM(1523), SITE(26112)); double st4_22012 = 6.0; Value up6_22013 = Value(array()); Value low9_22014 = Value(array()); Value mid5_22015 = Value(array());

{ Box* x_22025 = box(Value((num(get(get(K_22005, NM(82), SITE(26113)), NM(7), SITE(26114))) - 20.0)));
for (bool t40823 = false;; t40823 = true) { if (t40823) { x_22025 = box(x_22025->v); (void)(x_22025->v = add(x_22025->v, Value(st4_22012)));
 } if (!({ Value t40824 = x_22025->v; less(t40824, add(get(K_22005, NM(300), SITE(26115)), Value(20.0)), 2); })) break;
{
Value z_22026 = Value(300.0);

{ double e_22032 = 0.0;
for (; (e_22032 < 3.0); (e_22032 = (e_22032 + 1.0))) {
(void)(z_22026 = ({ const Value t40826[] = {W8_22010, f2462(z_22026, K_22005, x_22025, PX_22008)}; call(G.far2_475, undefined, t40826, uint32_t(2)); }));
} }
Value X_22028 = f2462(z_22026, K_22005, x_22025, PX_22008); Value on13_22029 = ({ const Value t40827 = W8_22010; ({ const Value t40828[] = {X_22028, Value(function(w2463, "", 1, {}, 2))}; invoke(t40827, NM(302), SITE(26116), t40828, uint32_t(2)); }); }); double h4_22030 = ({ double t40841 = ({ double t40837 = ({ double t40835 = ({ double t40833 = (num(({ const Value t40829 = get(K_22005, NM(78), SITE(26117)); ({ const Value t40830[] = {X_22028, add(z_22026, Value(90.0))}; invoke(t40829, NM(53), SITE(26118), t40830, uint32_t(2)); }); })) - num(top2_22011)); Jmin(Jmin(10.0, t40833), ((num(({ const Value t40831 = get(K_22005, NM(78), SITE(26119)); ({ const Value t40832[] = {X_22028, add(z_22026, Value(200.0))}; invoke(t40831, NM(53), SITE(26120), t40832, uint32_t(2)); }); })) - num(top2_22011)) + 3.0)); }); (t40835 * num(({ const Value t40834[] = {on13_22029, Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t40834, uint32_t(3)); }))); }); (t40837 * num(({ const Value t40836[] = {z_22026, Value(90.0), Value(160.0)}; call(G.ease_223, undefined, t40836, uint32_t(3)); }))); }); (t40841 * ({ double t40840 = (0.8 + (0.25 * num(({ const Value t40838[] = {get(W8_22010, NM(106), SITE(26121)), Value(1782.0), Value((num(X_22028) / 60.0))}; call(G.noise_225, undefined, t40838, uint32_t(3)); })))); (t40840 + (0.14 * num(({ const Value t40839[] = {get(W8_22010, NM(106), SITE(26122)), Value(1783.0), Value((num(X_22028) / 17.0))}; call(G.noise_225, undefined, t40839, uint32_t(3)); })))); })); });
if ((h4_22030 < 0.4)) {
{
(void)f2459(up6_22013, c2_22006, low9_22014, css12_22007, K_22005, mid5_22015);
continue;
}
}
(void)({ const Value t40842 = up6_22013; ({ const Value t40843[] = {listed({x_22025->v, ({ const Value t40844[] = {add(top2_22011, Value(h4_22030)), z_22026}; call(PY_22009, undefined, t40844, uint32_t(2)); })})}; invoke(t40842, NM(2), SITE(26123), t40843, uint32_t(1)); }); });
(void)({ const Value t40845 = mid5_22015; ({ const Value t40846[] = {listed({x_22025->v, ({ const Value t40847[] = {add(top2_22011, Value((h4_22030 * 0.5))), z_22026}; call(PY_22009, undefined, t40847, uint32_t(2)); })})}; invoke(t40845, NM(2), SITE(26124), t40846, uint32_t(1)); }); });
(void)({ const Value t40848 = low9_22014; ({ const Value t40849[] = {listed({x_22025->v, ({ const Value t40850[] = {Value((num(top2_22011) - 2.0)), z_22026}; call(PY_22009, undefined, t40850, uint32_t(2)); })})}; invoke(t40848, NM(2), SITE(26125), t40849, uint32_t(1)); }); });
}
} }
(void)f2459(up6_22013, c2_22006, low9_22014, css12_22007, K_22005, mid5_22015);
return undefined;
}
// side7 65359
double f2546(double i_22595, Value i0_22526, Value dx_22529, Value w_22587, Value sun_22559, Value k_22588, Value sd_22539, Value n3_22524) { 
return ({ double t42044 = (({ Value t42043 = f2545(({ double t42041 = (num(add(i0_22526, Value(i_22595))) * num(dx_22529)); (t42041 + (num(w_22587) * 0.2)); }), sd_22539, n3_22524, w_22587); (num(t42043) - num(f2545(({ double t42042 = (num(add(i0_22526, Value(i_22595))) * num(dx_22529)); (t42042 - (num(w_22587) * 0.2)); }), sd_22539, n3_22524, w_22587))); }) * num(sun_22559)); (t42044 * (truthy(k_22588) ? 1.0 : (-1.0))); });
}
// tank2 70019
Value f2600(Value K_22948, Value P14_22949, Value mat5_22950, double x_22951, double up6_22952) { Globals& G = *now_; if (missing(up6_22952)) up6_22952 = 1.6; 
(void)({ const Value t42857 = P14_22949; ({ const Value t42858[] = {listed({listed({listed({Value((x_22951 - 0.7)), Value(0.0)}), listed({Value((x_22951 - 0.6)), Value(up6_22952)})}), listed({listed({Value((x_22951 + 0.7)), Value(0.0)}), listed({Value((x_22951 + 0.6)), Value(up6_22952)})}), listed({listed({Value((x_22951 - 0.7)), Value(0.1)}), listed({Value((x_22951 + 0.6)), Value(up6_22952)})})}), ({ const Value t42859[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22950, undefined, t42859, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22949, NM(235), SITE(27343))))))}; invoke(t42857, NM(246), SITE(27344), t42858, uint32_t(3)); }); });
(void)({ const Value t42860 = P14_22949; ({ const Value t42861[] = {listed({listed({Value((x_22951 - 0.8)), Value(up6_22952)}), listed({Value((x_22951 - 0.8)), Value((up6_22952 + 1.5))}), listed({Value((x_22951 - 0.5)), Value((up6_22952 + 1.8))}), listed({Value((x_22951 + 0.5)), Value((up6_22952 + 1.8))}), listed({Value((x_22951 + 0.8)), Value((up6_22952 + 1.5))}), listed({Value((x_22951 + 0.8)), Value(up6_22952)})}), ({ const Value t42862[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22950, undefined, t42862, uint32_t(1)); })}; invoke(t42860, NM(245), SITE(27345), t42861, uint32_t(2)); }); });
if (truthy(({ const Value t42863[] = {P14_22949}; call(G.all2_2153, undefined, t42863, uint32_t(1)); }))) {
(void)({ const Value t42864 = P14_22949; ({ const Value t42865[] = {listed({listed({listed({Value((x_22951 - 0.8)), Value((up6_22952 + 0.5))}), listed({Value((x_22951 + 0.8)), Value((up6_22952 + 0.5))})}), listed({listed({Value((x_22951 - 0.8)), Value((up6_22952 + 1.0))}), listed({Value((x_22951 + 0.8)), Value((up6_22952 + 1.0))})})}), ({ const Value t42866 = K_22948; ({ const Value t42867[] = {G.BLACK9_2148, Value(0.2)}; invoke(t42866, NM(233), SITE(27346), t42867, uint32_t(2)); }); }), Value(0.7)}; invoke(t42864, NM(246), SITE(27347), t42865, uint32_t(3)); }); });
}
return undefined;
}
// graze 70204
Value f2607(Value K_23017, Value q2_23018, Value T4_23019, Value kind3_23020, Value n3_23021, double wide4_23022, Value o_23023) { Globals& G = *now_; if (missing(o_23023)) o_23023 = Value(object()); 
double dir_23024 = (less(({ const Value t43006 = T4_23019; ({ const Value t43007[] = {Value(31.0)}; invoke(t43006, NM(126), SITE(27438), t43007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_23025 = box(Value(0.0));
for (bool t43008 = false;; t43008 = true) { if (t43008) { j_23025 = box(j_23025->v); (j_23025->v = Value((num(j_23025->v) + 1.0)));
 } if (!less(j_23025->v, n3_23021, 0)) break;
{
Value r_23026 = Value(function(w2608, "r", 1, {q2_23018, Value(reinterpret_cast<uint64_t>(j_23025), 0)}, 2)); Value k_23027 = (truthy(({ const Value t43010 = global(NM(154), SITE(27440)); ({ const Value t43011[] = {kind3_23020}; invoke(t43010, NM(1466), SITE(27441), t43011, uint32_t(1)); }); })) ? element(kind3_23020, ({ Value t43009 = j_23025->v; Jmod(num(t43009), num(lengthOf(kind3_23020, SITE(27439)))); })) : kind3_23020); Value X02_23028 = ({ Value t43013 = ({ Value t43012 = get(q2_23018, NM(77), SITE(27442)); add(t43012, Value((((num(add(j_23025->v, Value(0.5))) / num(n3_23021)) - 0.5) * wide4_23022))); }); add(t43013, Value(((((num(f2608(Value(1.0), q2_23018, j_23025)) - 0.5) * wide4_23022) / num(n3_23021)) * 0.7))); }); Value z_23029 = ({ Value t43015 = get(q2_23018, NM(108), SITE(27443)); add(t43015, Value(({ double t43014 = (num(f2608(Value(2.0), q2_23018, j_23025)) - 0.5); (t43014 * (less(get(q2_23018, NM(108), SITE(27445)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_23018, NM(108), SITE(27444))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_23030 = (13.0 + (12.0 * num(f2608(Value(3.0), q2_23018, j_23025)))); Value u_23031 = ({ double t43016 = (num(get(K_23017, NM(123), SITE(27446))) / P14_23030); add(Value(t43016), f2608(Value(4.0), q2_23018, j_23025)); }); double i_23032 = std::floor(num(u_23031)); double t_23033 = (num(u_23031) - i_23032); double W8_23034 = 0.34; Value st4_23035 = ({ const Value t43017 = get(o_23023, NM(397), SITE(27447)); !t43017.none() ? t43017 : Value(2.4); }); double dn_23036 = ((Jmod(i_23032, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_23037 = ({ double t43018 = (((Jmod(i_23032, 8.0) < 4.0) ? Jmod(i_23032, 8.0) : (8.0 - Jmod(i_23032, 8.0))) * num(st4_23035)); (t43018 - (2.0 * num(st4_23035))); }); Value go4_23038 = ({ const Value t43019[] = {Value(t_23033), Value(0.0), Value(W8_23034)}; call(G.ease_223, undefined, t43019, uint32_t(3)); }); Value X_23039 = add(X02_23028, Value((dir_23024 * (base10_23037 + ((dn_23036 * num(go4_23038)) * num(st4_23035)))))); bool on13_23040 = (t_23033 < W8_23034);
double d_23041 = ((dir_23024 * dn_23036) * ((less(f2608(Value(5.0), q2_23018, j_23025), Value(0.22), 0) && !truthy(get(o_23023, NM(1544), SITE(27448)))) ? (-1.0) : 1.0)); bool back5_23042 = !(d_23041 == (dir_23024 * dn_23036));
if (!truthy(({ const Value t43020[] = {K_23017, X_23039, z_23029}; call(G.sees_2161, undefined, t43020, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t43021 = K_23017; ({ const Value t43022[] = {k_23027, X_23039, z_23029, ({ Obj* t43023 = object(6); t43023->put(NM(114), Value(d_23041)); t43023->put(NM(111), (on13_23040 ? Value(((num(go4_23038) * num(st4_23035)) * (back5_23042 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t43023->put(NM(761), Value((on13_23040 ? 0.12 : (truthy(get(o_23023, NM(635), SITE(27449))) ? 0.0 : (less(f2608(Value((6.0 + Jmod(i_23032, 5.0))), q2_23018, j_23025), Value(0.72), 0) ? ({ Value t43026 = ({ const Value t43024[] = {Value(t_23033), Value(W8_23034), Value((W8_23034 + 0.14))}; call(G.ease_223, undefined, t43024, uint32_t(3)); }); (num(t43026) * num(({ const Value t43025[] = {Value(t_23033), Value(1.0), Value(0.9)}; call(G.ease_223, undefined, t43025, uint32_t(3)); }))); }) : 0.06))))); t43023->put(NM(754), Value(({ double t43027 = (num(get(K_23017, NM(123), SITE(27450))) * 1.3); (t43027 + (num(j_23025->v) * 2.0)); }))); t43023->put(NM(135), Value(({ Value t43031 = ({ const Value t43028 = get(o_23023, NM(135), SITE(27451)); truthy(t43028) ? t43028 : Value(1.0); }); (num(t43031) * (({ Value t43030 = f2608(Value(9.0), q2_23018, j_23025); less(t43030, ({ const Value t43029 = get(o_23023, NM(834), SITE(27452)); !t43029.none() ? t43029 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2608(Value(10.0), q2_23018, j_23025)))))); }))); copyInto(t43023, ({ const Value t43037 = ({ Value t43033; t43033 = ({ const Value t43034 = o_23023; const Value t43035 = get(t43034, NM(964), SITE(27453)); if (t43035.none()) goto L43032; ({ const Value t43036[] = {j_23025->v, r_23026}; call(t43035, t43034, t43036, uint32_t(2)); }); }); L43032: t43033; }); truthy(t43037) ? t43037 : Value(object()); })); Value{t43023}; })}; invoke(t43021, NM(946), SITE(27454), t43022, uint32_t(4)); }); });
}
} }
return undefined;
}
// weaver 70800
Value f2616(Value K_23094, Value P14_23095, Value mat5_23096, double x_23097, double y_23098, double w_23099, double h4_23100, Value s2_23101) { Globals& G = *now_; 
Value l_23102 = Value(array());
{ double i_23103 = 0.0;
for (; (i_23103 <= 14.0); (i_23103 = (i_23103 + 1.0))) {
{
double a2_23104 = (M_PI * (1.0 - (i_23103 / 14.0)));
(void)({ const Value t43136 = l_23102; ({ const Value t43137[] = {listed({Value((x_23097 + ((std::cos(a2_23104) * w_23099) * (0.9 + (0.16 * num(({ const Value t43138[] = {s2_23101, Value(i_23103)}; call(G.hash_224, undefined, t43138, uint32_t(2)); }))))))), Value((y_23098 + ((std::sin(a2_23104) * h4_23100) * (0.88 + (0.2 * num(({ const Value t43139[] = {s2_23101, Value(i_23103), Value(2.0)}; call(G.hash_224, undefined, t43139, uint32_t(3)); })))))))})}; invoke(t43136, NM(2), SITE(27520), t43137, uint32_t(1)); }); });
}
} }
{ double i_23105 = 7.0;
for (; (i_23105 >= 0.0); (i_23105 = (i_23105 - 1.0))) {
(void)({ const Value t43141 = l_23102; ({ const Value t43142[] = {listed({Value(((x_23097 - (w_23099 * 0.9)) + (((1.8 * w_23099) * i_23105) / 7.0))), Value((y_23098 - ((truthy(double(i32(i_23105) & i32(1.0))) ? 0.3 : 0.06) * h4_23100)))})}; invoke(t43141, NM(2), SITE(27521), t43142, uint32_t(1)); }); });
} }
(void)({ const Value t43143 = P14_23095; ({ const Value t43144[] = {l_23102, ({ const Value t43145[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_23096, undefined, t43145, uint32_t(1)); })}; invoke(t43143, NM(245), SITE(27522), t43144, uint32_t(2)); }); });
if (less(get(P14_23095, NM(235), SITE(27523)), Value(4.0), 1)) {
{
(void)({ const Value t43146 = P14_23095; ({ const Value t43147[] = {({ const Value t43148 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t43149[] = {Value(function(w2617, "", 1, {Value(x_23097), Value(w_23099), Value(y_23098), Value(h4_23100)}, 2))}; invoke(t43148, NM(16), SITE(27524), t43149, uint32_t(1)); }); }), ({ const Value t43150 = K_23094; ({ const Value t43151[] = {G.BLACK9_2148, Value(0.2)}; invoke(t43150, NM(233), SITE(27525), t43151, uint32_t(2)); }); }), Value(0.8)}; invoke(t43146, NM(246), SITE(27526), t43147, uint32_t(3)); }); });
{ double e_23107 = 0.0;
for (; (e_23107 < 5.0); (e_23107 = (e_23107 + 1.0))) {
(void)({ const Value t43153 = P14_23095; ({ const Value t43154[] = {Value(((x_23097 - (w_23099 * 0.66)) + ((e_23107 * w_23099) * 0.33))), Value((y_23098 - (0.06 * h4_23100))), Value(0.07), ({ const Value t43155 = K_23094; ({ const Value t43156[] = {G.BLACK9_2148, Value(0.6)}; invoke(t43155, NM(233), SITE(27527), t43156, uint32_t(2)); }); })}; invoke(t43153, NM(231), SITE(27528), t43154, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_23094, NM(171), SITE(27529)), NM(263), SITE(27530)), Value(0.3), 1)) {
{ double j_23108 = 0.0;
for (; (j_23108 < 5.0); (j_23108 = (j_23108 + 1.0))) {
{
double t_23109 = ({ double t43160 = ({ Value t43159 = get(K_23094, NM(123), SITE(27531)); (num(t43159) * (0.5 + (0.2 * num(({ const Value t43158[] = {s2_23101, Value(j_23108), Value(7.0)}; call(G.hash_224, undefined, t43158, uint32_t(3)); }))))); }); (t43160 + (j_23108 * 3.0)); });
(void)({ Value t43164 = get(K_23094, NM(128), SITE(27533)); ({ const Value t43163 = ({ const Value t43161 = K_23094; ({ const Value t43162[] = {G.BLACK9_2148, Value(0.7)}; invoke(t43161, NM(233), SITE(27532), t43162, uint32_t(2)); }); }); set(t43164, NM(25), t43163, SITE(27534)); t43163; }); });
(void)({ const Value t43165 = get(K_23094, NM(128), SITE(27535)); invoke(t43165, NM(159), SITE(27536), nullptr, uint32_t(0)); });
(void)({ const Value t43166 = get(K_23094, NM(128), SITE(27537)); ({ const Value t43167[] = {({ const Value t43168 = P14_23095; ({ const Value t43169[] = {Value((x_23097 + (std::cos(t_23109) * ((w_23099 + 0.8) + (j_23108 * 0.3)))))}; invoke(t43168, NM(83), SITE(27538), t43169, uint32_t(1)); }); }), ({ const Value t43170 = P14_23095; ({ const Value t43171[] = {Value(((y_23098 + (0.4 * h4_23100)) + ((std::sin((t_23109 * 1.7)) * h4_23100) * 0.8)))}; invoke(t43170, NM(241), SITE(27539), t43171, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_23095, NM(235), SITE(27540)))))), Value(0.0), Value(G.TAU37_2145)}; invoke(t43166, NM(175), SITE(27541), t43167, uint32_t(5)); }); });
(void)({ const Value t43172 = get(K_23094, NM(128), SITE(27542)); invoke(t43172, NM(161), SITE(27543), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// grav 71881
bool f2657(Value X_23392, Value world_23382, Value K_23369) { 
Value q2_23393 = ({ const Value t43848 = world_23382; ({ const Value t43849[] = {X_23392, get(get(K_23369, NM(121), SITE(27970)), NM(122), SITE(27971))}; invoke(t43848, NM(53), SITE(27972), t43849, uint32_t(2)); }); });
return equal(get(q2_23393, NM(483), SITE(27973)), TX(194));
}
// function 77360
Value w2847(const Call& c) { (void)c;     Value q2_25041 = c[0]; 
return ({ const Value t47248 = get(q2_25041, NM(1576), SITE(29945)); truthy(t47248) ? t47248 : Value(0.0); });
}
// tree3 82691
Value f2910(Value K_25705, Value P14_25706, Value a2_25707, Value h4_25708, Value s2_25709, Value col_25710, Value kind3_25711) { Globals& G = *now_; if (missing(kind3_25711)) kind3_25711 = TX(2048); 
Value g_25712 = element(({ const Value t48568 = G.TREES_2511; const Value t48569 = kind3_25711; Value t48567 = element(t48568, t48569); if (!truthy(t48567)) { t48567 = ({ const Value t48570 = G.shapes6_2495; const Value t48571 = element(t48570, kind3_25711); call(t48571, t48570, nullptr, uint32_t(0)); }); put(t48568, t48569, t48567); } t48567; }), Jmod(std::fabs(num(s2_25709)), 4.0)); Value l_25713 = ({ const Value t48573 = ({ const bool t48572 = ((num(get(P14_25706, NM(235), SITE(30691))) * num(h4_25708)) < 62.0); !t48572 ? Value(t48572) : get(g_25712, NM(553), SITE(30692)); }); truthy(t48573) ? t48573 : g_25712; }); const Value t48574 = K_25705; needObject(t48574); Value c2_25714 = get(t48574, NM(128), SITE(30693));
(void)({ const Value t48575 = c2_25714; invoke(t48575, NM(159), SITE(30694), nullptr, uint32_t(0)); });
for (Walk t48576(get(l_25713, NM(208), SITE(30695))); t48576.next();) { Value q2_25715 = t48576.now();
(void)({ const Value t48577 = q2_25715; ({ const Value t48578[] = {Value(function(w2911, "", 2, {c2_25714, P14_25706, a2_25707, h4_25708}, 2))}; invoke(t48577, NM(21), SITE(30696), t48578, uint32_t(1)); }); });
}
(void)({ const Value t48579 = col_25710; set(c2_25714, NM(25), t48579, SITE(30697)); t48579; });
(void)({ const Value t48580 = c2_25714; invoke(t48580, NM(161), SITE(30698), nullptr, uint32_t(0)); });
if (truthy(get(g_25712, NM(209), SITE(30699)))) {
{
(void)({ const Value t48581 = c2_25714; invoke(t48581, NM(159), SITE(30700), nullptr, uint32_t(0)); });
(void)({ const Value t48582 = get(g_25712, NM(209), SITE(30701)); ({ const Value t48583[] = {Value(function(w2912, "", 2, {c2_25714, P14_25706, a2_25707, h4_25708}, 2))}; invoke(t48582, NM(21), SITE(30702), t48583, uint32_t(1)); }); });
(void)({ const Value t48590 = ({ const Value t48584 = K_25705; ({ const Value t48585[] = {({ const Value t48586 = K_25705; ({ const Value t48587[] = {({ const Value t48588 = get(K_25705, NM(171), SITE(30703)); ({ const Value t48589[] = {(equal(kind3_25711, TX(2049)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t48588, NM(267), SITE(30704), t48589, uint32_t(1)); }); }), get(get(K_25705, NM(171), SITE(30705)), NM(78), SITE(30706)), Value(0.14)}; invoke(t48586, NM(234), SITE(30707), t48587, uint32_t(3)); }); })}; invoke(t48584, NM(233), SITE(30708), t48585, uint32_t(1)); }); }); set(c2_25714, NM(25), t48590, SITE(30709)); t48590; });
(void)({ const Value t48591 = c2_25714; invoke(t48591, NM(161), SITE(30710), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_25706, NM(235), SITE(30711))) * num(h4_25708)) > 40.0) && !equal(kind3_25711, TX(2050)))) {
{
(void)({ const Value t48592 = c2_25714; invoke(t48592, NM(159), SITE(30712), nullptr, uint32_t(0)); });
for (Walk t48593(get(l_25713, NM(208), SITE(30713))); t48593.next();) { Value q2_25722 = t48593.now();
(void)({ const Value t48594 = q2_25722; ({ const Value t48595[] = {Value(function(w2913, "", 2, {c2_25714, P14_25706, a2_25707, h4_25708}, 2))}; invoke(t48594, NM(21), SITE(30714), t48595, uint32_t(1)); }); });
}
(void)({ const Value t48598 = ({ const Value t48596 = K_25705; ({ const Value t48597[] = {get(K_25705, NM(48), SITE(30715)), Value(0.28)}; invoke(t48596, NM(233), SITE(30716), t48597, uint32_t(2)); }); }); set(c2_25714, NM(158), t48598, SITE(30717)); t48598; });
(void)({ const double t48599 = 0.8; set(c2_25714, NM(162), Value(t48599), SITE(30718)); t48599; });
(void)({ const Value t48600 = c2_25714; invoke(t48600, NM(163), SITE(30719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tar2 83412
Value f2927(Value K_25795) { Globals& G = *now_; 
if (truthy(({ const bool t48755 = !truthy(({ const Value t48754[] = {K_25795, TX(52)}; call(G.either_2500, undefined, t48754, uint32_t(2)); })); t48755 ? Value(t48755) : get(K_25795, NM(124), SITE(30834)); }))) {
return undefined;
}
const Value t48756 = K_25795; needObject(t48756); Value world_25796 = get(t48756, NM(119), SITE(30835)); Value box10_25797 = get(t48756, NM(82), SITE(30836)); Value right_25798 = get(t48756, NM(300), SITE(30837)); Value PX_25799 = get(t48756, NM(296), SITE(30838)); Value f3_25800 = get(t48756, NM(181), SITE(30839)); Value dz_25801 = get(t48756, NM(285), SITE(30840)); Value s2_25802 = get(t48756, NM(77), SITE(30841)); Value z_25803 = add(get(K_25795, NM(1472), SITE(30842)), Value(3.6)); double m3_25804 = (num(f3_25800) / num(add(z_25803, dz_25801))); double G16_25805 = 7.4; double a2_25806 = (std::floor(((num(s2_25802) - (({ Value t48758 = ({ const Value t48757[] = {s2_25802, z_25803}; call(PX_25799, undefined, t48757, uint32_t(2)); }); (num(t48758) - num(get(box10_25797, NM(7), SITE(30843)))); }) / m3_25804)) / G16_25805)) - 1.0); double b_25807 = (std::ceil((num(add(s2_25802, Value(((num(right_25798) - num(({ const Value t48759[] = {s2_25802, z_25803}; call(PX_25799, undefined, t48759, uint32_t(2)); }))) / m3_25804)))) / G16_25805)) + 1.0);
{ Box* i_25808 = box(Value(a2_25806));
for (bool t48760 = false;; t48760 = true) { if (t48760) { i_25808 = box(i_25808->v); (i_25808->v = Value((num(i_25808->v) + 1.0)));
 } if (!less(i_25808->v, Value(b_25807), 2)) break;
{
double X_25809 = (num(i_25808->v) * G16_25805); Value t_25812 = ({ const Value t48761[] = {K_25795, Value(X_25809), Value((X_25809 + 9.0))}; call(G.homeAt_308, undefined, t48761, uint32_t(3)); });
if (((!truthy(t_25812) || !truthy(({ const Value t48762 = K_25795; ({ const Value t48763[] = {Value(X_25809), Value(20.0)}; invoke(t48762, NM(305), SITE(30844), t48763, uint32_t(2)); }); }))) || ({ Value t48766 = f2928(0.0, world_25796, i_25808); less(t48766, Value((equal(get(({ const Value t48764 = world_25796; ({ const Value t48765[] = {Value(X_25809), Value(12.0)}; invoke(t48764, NM(53), SITE(30845), t48765, uint32_t(2)); }); }), NM(376), SITE(30846)), TX(2055)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_25813 = ({ Value t48767 = listed({Value(0.0), TX(205), TX(205), Value(1.0), TX(1959), TX(2056), Value(12.0), TX(1284), TX(2057), TX(2058)}); element(t48767, double(i32((f2929(1.0, i_25808, world_25796) * 10.0)) | i32(0.0))); });
(void)({ const Value t48768[] = {K_25795, made(SHAPE(434), {k_25813, Value(X_25809), Value((less(f2928(2.0, world_25796, i_25808), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t48769 = G.COATS4_2481; element(t48769, double(i32((f2929(3.0, i_25808, world_25796) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_25803, Value(function(w2930, "", 1, {world_25796}, 2))}; call(G.park_2480, undefined, t48768, uint32_t(4)); });
}
} }
return undefined;
}
Value w2927(const Call& c) { (void)c;  return Value(f2927(c[0])); }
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
// either3 84056
Value f2962(Value k_26138, Value A3_26135, Value B12_26136) { 
return ({ const Value t49416 = element(A3_26135, k_26138); truthy(t49416) ? t49416 : element(B12_26136, k_26138); });
}
// rooster 84261
Value f2976(Value P14_26278, Value mat5_26279, Value a2_26280, double h4_26281, Value i_26282) { Globals& G = *now_; 
double k_26283 = (h4_26281 / 1.9); Value q2_26284 = ({ Value t49901 = G.LOUD_2574; element(t49901, Jmod(double(i32(num(i_26282)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49902 = P14_26278; ({ const Value t49903[] = {Value((num(a2_26280) - (0.4 * k_26283))), Value(0.0), Value((0.8 * k_26283)), Value((0.25 * k_26283)), ({ const Value t49904[] = {G.CREAM3_2539}; call(mat5_26279, undefined, t49904, uint32_t(1)); })}; invoke(t49902, NM(82), SITE(31332), t49903, uint32_t(5)); }); });
(void)({ const Value t49905 = P14_26278; ({ const Value t49906[] = {listed({listed({f2977((-0.1), 0.25, a2_26280, k_26283), f2977((-0.05), 0.7, a2_26280, k_26283)}), listed({f2977(0.12, 0.25, a2_26280, k_26283), f2977(0.05, 0.7, a2_26280, k_26283)})}), ({ const Value t49907[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_26279, undefined, t49907, uint32_t(1)); }), Value(1.6)}; invoke(t49905, NM(246), SITE(31333), t49906, uint32_t(3)); }); });
(void)({ const Value t49908 = P14_26278; ({ const Value t49909[] = {listed({f2977(0.3, 1.25, a2_26280, k_26283), f2977(0.1, 0.6, a2_26280, k_26283), ({ Arr* t49910 = array(2); spread(t49910, f2977((-0.4), 0.55, a2_26280, k_26283)); spread(t49910, f2977((-0.45), 1.0, a2_26280, k_26283)); Value{t49910}; }), ({ Arr* t49911 = array(2); spread(t49911, f2977((-0.9), 1.1, a2_26280, k_26283)); spread(t49911, f2977((-0.8), 1.7, a2_26280, k_26283)); Value{t49911}; }), ({ Arr* t49912 = array(2); spread(t49912, f2977((-0.4), 1.5, a2_26280, k_26283)); spread(t49912, f2977((-0.3), 1.15, a2_26280, k_26283)); Value{t49912}; }), ({ Arr* t49913 = array(2); spread(t49913, f2977(0.0, 1.1, a2_26280, k_26283)); spread(t49913, f2977(0.1, 1.65, a2_26280, k_26283)); Value{t49913}; }), f2977(0.4, 1.7, a2_26280, k_26283)}), ({ const Value t49914[] = {q2_26284}; call(mat5_26279, undefined, t49914, uint32_t(1)); })}; invoke(t49908, NM(481), SITE(31334), t49909, uint32_t(2)); }); });
(void)({ const Value t49915 = P14_26278; ({ const Value t49916[] = {add(a2_26280, Value((0.24 * k_26283))), Value((1.68 * k_26283)), Value((0.17 * k_26283)), ({ const Value t49917[] = {q2_26284}; call(mat5_26279, undefined, t49917, uint32_t(1)); })}; invoke(t49915, NM(231), SITE(31335), t49916, uint32_t(4)); }); });
(void)({ const Value t49918 = P14_26278; ({ const Value t49919[] = {listed({f2977(0.12, 1.82, a2_26280, k_26283), f2977(0.16, 2.0, a2_26280, k_26283), f2977(0.24, 1.86, a2_26280, k_26283), f2977(0.32, 2.0, a2_26280, k_26283), f2977(0.38, 1.8, a2_26280, k_26283)}), ({ const Value t49920[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_26279, undefined, t49920, uint32_t(1)); })}; invoke(t49918, NM(245), SITE(31336), t49919, uint32_t(2)); }); });
(void)({ const Value t49921 = P14_26278; ({ const Value t49922[] = {listed({f2977(0.38, 1.72, a2_26280, k_26283), f2977(0.56, 1.64, a2_26280, k_26283), f2977(0.38, 1.6, a2_26280, k_26283)}), ({ const Value t49923[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_26279, undefined, t49923, uint32_t(1)); })}; invoke(t49921, NM(245), SITE(31337), t49922, uint32_t(2)); }); });
return undefined;
}
// much2 87098
Value w2994(const Call& c) { (void)c;      
return Value(1.0);
}
// function 87256
Value w3005(const Call& c) { (void)c;   const Value q2_26495 = c.fn->held_()[0];  Value o_26548 = c[0]; 
return Value(((!truthy(get(o_26548, NM(523), SITE(31920))) && ({ Value t50798 = get(o_26548, NM(77), SITE(31921)); less(t50798, Value((num(get(q2_26495, NM(95), SITE(31922))) - 260.0)), 1); })) && ({ Value t50799 = get(o_26548, NM(77), SITE(31923)); less(t50799, add(get(q2_26495, NM(96), SITE(31924)), Value(260.0)), 0); })));
}
// lockSounds 87406
Value f3018(Value w_26623, Value s2_26624) { Globals& G = *now_; 
Value q2_26625 = ({ const Value t50827[] = {w_26623, s2_26624}; call(G.lockAt_2645, undefined, t50827, uint32_t(2)); }); Value S37_26626 = ({ const Value t50829 = q2_26625; !truthy(t50829) ? t50829 : ({ const Value t50828[] = {w_26623, q2_26625}; call(G.stateOf_2652, undefined, t50828, uint32_t(2)); }); });
return (truthy(S37_26626) ? ({ const Value t50832 = ({ const Value t50830 = get(S37_26626, NM(924), SITE(31958)); ({ const Value t50831[] = {Value(0.0)}; invoke(t50830, NM(318), SITE(31959), t50831, uint32_t(1)); }); }); ({ const Value t50833[] = {Value(function(w3019, "", 1, {s2_26624}, 2))}; invoke(t50832, NM(16), SITE(31960), t50833, uint32_t(1)); }); }) : Value(array()));
}
Value w3018(const Call& c) { (void)c;  return Value(f3018(c[0], c[1])); }
// function 89621
Value w3129(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27285 = c.fn->held_()[0]; const double X_27290 = num(c.fn->held_()[1]); const Value r_27289 = c.fn->held_()[2];   
return ({ const Value t52308 = U2_27285; ({ const Value t52309[] = {TX(2138), Value(X_27290), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t52310[] = {Value(1.0)}; call(r_27289, undefined, t52310, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2697, NM(1617), SITE(32913))}; invoke(t52308, NM(936), SITE(32914), t52309, uint32_t(7)); }); });
}
// css 90535
Value w3227(const Call& c) { (void)c;      
return TX(2);
}
// function 90934
Value w3260(const Call& c) { (void)c;   const Value c2_28168 = c.fn->held_()[0];  Value p_28217 = c[0]; Value i_28218 = c[1]; 
return ({ const Value t54427 = c2_28168; const Value t54428 = element(t54427, (truthy(i_28218) ? TX(102) : TX(103))); ({ const Value t54429[] = {element(p_28217, 0.0), element(p_28217, 1.0)}; call(t54428, t54427, t54429, uint32_t(2)); }); });
}
// function 92155
Value w3309(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_28598 = c.fn->held_()[0]; const Value K_28593 = c.fn->held_()[1]; const Value o_28594 = c.fn->held_()[2]; const Value seats2_28601 = c.fn->held_()[3];  Value cc_28608 = c[0]; Value dim12_28609 = c[1]; 
if (less(get(L3_28598, NM(203), SITE(34726)), Value(0.05), 1)) {
{
(void)({ const Value t55306 = ({ const Value t55304 = K_28593; ({ const Value t55305[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_28598, NM(203), SITE(34727)))))}; invoke(t55304, NM(233), SITE(34728), t55305, uint32_t(2)); }); }); set(cc_28608, NM(25), t55306, SITE(34729)); t55306; });
if (equal(get(o_28594, NM(135), SITE(34730)), TX(2196))) {
(void)({ const Value t55307 = cc_28608; ({ const Value t55308[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t55307, NM(44), SITE(34731), t55308, uint32_t(4)); }); });
} else {
if (equal(get(o_28594, NM(135), SITE(34732)), TX(2197))) {
for (Walk t55309(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t55309.next();) { Value x_28611 = t55309.now();
(void)({ const Value t55310 = cc_28608; ({ const Value t55311[] = {x_28611, Value(1.9), Value(1.4), Value(0.9)}; invoke(t55310, NM(44), SITE(34733), t55311, uint32_t(4)); }); });
}
} else {
(void)({ const Value t55312 = cc_28608; ({ const Value t55313[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t55312, NM(44), SITE(34734), t55313, uint32_t(4)); }); });
}
}
}
}
Value w_28610 = get(cc_28608, NM(162), SITE(34735));
{ Box* i_28612 = box(Value(0.0));
for (bool t55314 = false;; t55314 = true) { if (t55314) { i_28612 = box(i_28612->v); (i_28612->v = Value((num(i_28612->v) + 1.0)));
 } if (!({ Value t55315 = i_28612->v; less(t55315, lengthOf(seats2_28601, SITE(34736)), 0); })) break;
{

if (({ Value t55316 = f3310(0.0, o_28594, i_28612); less(t55316, Value((equal(get(o_28594, NM(135), SITE(34737)), TX(2196)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_28614 = element(seats2_28601, i_28612->v); double up6_28615 = (equal(get(o_28594, NM(135), SITE(34739)), TX(2196)) ? (((std::fabs(num(add(x_28614, Value(2.6)))) < 0.1) || (std::fabs((num(x_28614) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_28594, NM(135), SITE(34738)), TX(2197)) ? 0.52 : (-0.5))); double foot8_28616 = (equal(get(o_28594, NM(135), SITE(34740)), TX(2197)) ? 1.92 : (1.2 + ((up6_28615 < 0.0) ? (up6_28615 + 0.3) : 0.0))); double y_28617 = (1.62 + up6_28615);
(void)({ const Value t55319 = ({ const Value t55317[] = {({ Value t55318 = G.COATS5_2851; element(t55318, double(i32((num(f3310(1.0, o_28594, i_28612)) * 5.0)) | i32(0.0))); })}; call(dim12_28609, undefined, t55317, uint32_t(1)); }); set(cc_28608, NM(25), t55319, SITE(34741)); t55319; });
(void)({ const Value t55320 = cc_28608; invoke(t55320, NM(159), SITE(34742), nullptr, uint32_t(0)); });
(void)({ const Value t55321 = cc_28608; ({ const Value t55322[] = {Value((num(x_28614) - 0.24)), Value(foot8_28616)}; invoke(t55321, NM(166), SITE(34743), t55322, uint32_t(2)); }); });
(void)({ const Value t55323 = cc_28608; ({ const Value t55324[] = {Value((num(x_28614) - 0.24)), Value((y_28617 + 0.1)), x_28614, Value((y_28617 + 0.12))}; invoke(t55323, NM(212), SITE(34744), t55324, uint32_t(4)); }); });
(void)({ const Value t55325 = cc_28608; ({ const Value t55326[] = {add(x_28614, Value(0.24)), Value((y_28617 + 0.1)), add(x_28614, Value(0.24)), Value(foot8_28616)}; invoke(t55325, NM(212), SITE(34745), t55326, uint32_t(4)); }); });
(void)({ const Value t55327 = cc_28608; invoke(t55327, NM(161), SITE(34746), nullptr, uint32_t(0)); });
(void)({ const Value t55328 = cc_28608; invoke(t55328, NM(159), SITE(34747), nullptr, uint32_t(0)); });
(void)({ const Value t55329 = cc_28608; ({ const Value t55330[] = {add(x_28614, Value(0.02)), Value((y_28617 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU50_2848)}; invoke(t55329, NM(175), SITE(34748), t55330, uint32_t(5)); }); });
(void)({ const Value t55333 = ({ const Value t55331[] = {({ Value t55332 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t55332, double(i32((num(f3310(2.0, o_28594, i_28612)) * 3.0)) | i32(0.0))); })}; call(dim12_28609, undefined, t55331, uint32_t(1)); }); set(cc_28608, NM(25), t55333, SITE(34749)); t55333; });
(void)({ const Value t55334 = cc_28608; invoke(t55334, NM(161), SITE(34750), nullptr, uint32_t(0)); });
(void)({ const Value t55335 = cc_28608; invoke(t55335, NM(159), SITE(34751), nullptr, uint32_t(0)); });
(void)({ const Value t55336 = cc_28608; ({ const Value t55337[] = {Value((num(x_28614) - 0.02)), Value((y_28617 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t55336, NM(175), SITE(34752), t55337, uint32_t(5)); }); });
(void)({ const Value t55339 = ({ Value t55338 = G.HEADS_2850; element(t55338, double(i32((num(f3310(3.0, o_28594, i_28612)) * 5.0)) | i32(0.0))); }); set(cc_28608, NM(25), t55339, SITE(34753)); t55339; });
(void)({ const Value t55340 = cc_28608; const Value t55342 = get(t55340, NM(45), SITE(34754)); const double t55343 = (num(t55342) * (1.0 - (0.5 * num(get(L3_28598, NM(203), SITE(34755)))))); set(t55340, NM(45), Value(t55343), SITE(34756)); t55343; });
(void)({ const Value t55344 = cc_28608; invoke(t55344, NM(161), SITE(34757), nullptr, uint32_t(0)); });
(void)({ const Value t55345 = cc_28608; const Value t55347 = get(t55345, NM(45), SITE(34758)); const double t55348 = (num(t55347) / (1.0 - (0.5 * num(get(L3_28598, NM(203), SITE(34759)))))); set(t55345, NM(45), Value(t55348), SITE(34760)); t55348; });
}
} }
(void)({ const Value t55349 = w_28610; set(cc_28608, NM(162), t55349, SITE(34761)); t55349; });
return undefined;
}
// function 92700
Value w3322(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28706 = c.fn->held_()[0];  Value v_28718 = c[0]; 
return ({ const Value t55639 = K_28706; ({ const Value t55640[] = {({ const Value t55641 = K_28706; ({ const Value t55642[] = {({ const Value t55643[] = {v_28718}; call(G.hx6_2904, undefined, t55643, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t55641, NM(234), SITE(34918), t55642, uint32_t(3)); }); })}; invoke(t55639, NM(233), SITE(34919), t55640, uint32_t(1)); }); });
}
// el2 92856
Value f3340(double k_28875, double ox_28876, double oy_28877, Value c2_28849, Value l_28859) { Globals& G = *now_; 
(void)({ const Value t55916 = c2_28849; invoke(t55916, NM(159), SITE(35117), nullptr, uint32_t(0)); });
for (Walk t55917(l_28859); t55917.next();) { const Value t55918 = listOf(t55917.now()); Value x_28878 = element(t55918, 0.0); Value y_28879 = element(t55918, 1.0); Value rx_28880 = element(t55918, 2.0); Value ry_28881 = element(t55918, 3.0);
{
(void)({ const Value t55919 = c2_28849; ({ const Value t55920[] = {({ Value t55921 = add(x_28878, Value((ox_28876 * num(rx_28880)))); add(t55921, Value((num(rx_28880) * k_28875))); }), add(y_28879, Value((oy_28877 * num(ry_28881))))}; invoke(t55919, NM(166), SITE(35118), t55920, uint32_t(2)); }); });
(void)({ const Value t55922 = c2_28849; ({ const Value t55923[] = {add(x_28878, Value((ox_28876 * num(rx_28880)))), add(y_28879, Value((oy_28877 * num(ry_28881)))), Value((num(rx_28880) * k_28875)), Value((num(ry_28881) * k_28875)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55922, NM(160), SITE(35119), t55923, uint32_t(7)); }); });
}
}
return undefined;
}
// fronts13 93542
Value f3360(Value K_29020) { Globals& G = *now_; 
Box* mat5_29037 = box();
if (!truthy(({ const Value t56212[] = {K_29020, TX(52)}; call(G.either2_2899, undefined, t56212, uint32_t(2)); }))) {
return undefined;
}
const Value t56213 = K_29020; needObject(t56213); Value world_29021 = get(t56213, NM(119), SITE(35311)); Value right_29022 = get(t56213, NM(300), SITE(35312)); Value box10_29023 = get(t56213, NM(82), SITE(35313)); Value PX_29024 = get(t56213, NM(296), SITE(35314)); Value PY_29025 = get(t56213, NM(297), SITE(35315)); Value f3_29026 = get(t56213, NM(181), SITE(35316)); Value dz_29027 = get(t56213, NM(285), SITE(35317)); Value s2_29028 = get(t56213, NM(77), SITE(35318)); Value around_29029 = get(t56213, NM(197), SITE(35319)); Value clearOf_29030 = get(t56213, NM(305), SITE(35320)); Value c2_29031 = get(t56213, NM(128), SITE(35321)); Value L3_29032 = get(t56213, NM(171), SITE(35322)); double z_29033 = 60.0; double m3_29034 = (num(f3_29026) / num(add(Value(z_29033), dz_29027))); double G16_29035 = 21.0; Value ink_29036 = ({ const Value t56214 = K_29020; ({ const Value t56215[] = {get(K_29020, NM(48), SITE(35323)), Value(0.7)}; invoke(t56214, NM(233), SITE(35324), t56215, uint32_t(2)); }); }); mat5_29037->v = Value(function(w3361, "mat5", 1, {K_29020, Value(reinterpret_cast<uint64_t>(mat5_29037), 0)}, 2));
(void)({ const Value t56216 = Value(function(w3362, "", 1, {K_29020, L3_29032}, 2)); set(mat5_29037->v, NM(1630), t56216, SITE(35325)); t56216; });
{ Box* i_29040 = box(Value((std::floor(((num(s2_29028) - ((({ Value t56219 = ({ const Value t56218[] = {s2_29028, Value(z_29033)}; call(PX_29024, undefined, t56218, uint32_t(2)); }); (num(t56219) - num(get(box10_29023, NM(7), SITE(35326)))); }) + 60.0) / m3_29034)) / G16_29035)) - 1.0)));
for (bool t56217 = false;; t56217 = true) { if (t56217) { i_29040 = box(i_29040->v); (i_29040->v = Value((num(i_29040->v) + 1.0)));
 } if (!({ Value t56221 = i_29040->v; less(t56221, Value(std::ceil((num(add(s2_29028, Value((((num(right_29022) - num(({ const Value t56220[] = {s2_29028, Value(z_29033)}; call(PX_29024, undefined, t56220, uint32_t(2)); }))) + 40.0) / m3_29034)))) / G16_29035))), 2); })) break;
{
double X_29041 = (num(i_29040->v) * G16_29035); Value r_29042 = Value(function(w3363, "r", 1, {world_29021, Value(reinterpret_cast<uint64_t>(i_29040), 0)}, 2)); Value t_29043 = ({ const Value t56222[] = {K_29020, Value(X_29041)}; call(G.homeAt_308, undefined, t56222, uint32_t(2)); });
if (truthy(({ const bool t56226 = ((!truthy(t_29043) || less(f3363(Value(0.0), world_29021, i_29040), Value(0.92), 1)) || !truthy(({ const Value t56223[] = {Value((X_29041 + (G16_29035 / 2.0))), Value(28.0)}; call(clearOf_29030, undefined, t56223, uint32_t(2)); }))); t56226 ? Value(t56226) : ({ const Value t56224 = around_29029; ({ const Value t56225[] = {Value(function(w3364, "", 1, {Value(X_29041), Value(G16_29035)}, 2))}; invoke(t56224, NM(55), SITE(35327), t56225, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t56227 = 0.9; set(c2_29031, NM(162), Value(t56227), SITE(35328)); t56227; });
(void)({ const Value t56228 = ink_29036; set(c2_29031, NM(158), t56228, SITE(35329)); t56228; });
Value P14_29044 = ({ const Value t56229[] = {K_29020, ({ const Value t56230[] = {Value(X_29041), Value(z_29033)}; call(PX_29024, undefined, t56230, uint32_t(2)); }), add(({ const Value t56231[] = {({ const Value t56232 = world_29021; ({ const Value t56233[] = {Value((X_29041 + (G16_29035 / 2.0)))}; invoke(t56232, NM(40), SITE(35330), t56233, uint32_t(1)); }); }), Value(z_29033)}; call(PY_29025, undefined, t56231, uint32_t(2)); }), Value(2.0)), Value(m3_29034), ink_29036}; call(G.pen5_2238, undefined, t56229, uint32_t(5)); });
(void)({ Value t56235 = i_29040->v; f3365(K_29020, P14_29044, r_29042, mat5_29037->v, num(t56235), G16_29035, ({ Value t56234 = G.SIGNS3_2920; element(t56234, Jmod((Jmod((num(i_29040->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3360(const Call& c) { (void)c;  return Value(f3360(c[0])); }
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
// function 98043
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31033 = c.fn->held_()[0];  Value X_31040 = c[0]; 
return ({ const Value t61443[] = {K_31033, X_31040}; call(G.deckAt2_3100, undefined, t61443, uint32_t(2)); });
}
// face4 105365
Value f3912(double s0_33314, Value s1_33315, double y02_33316, double y12_33317, Value c2_33318, double k_33319, double f3_33320, double P14_33297, Value e_33310, Value L3_33276, Value a2_33285) { if (missing(f3_33320)) f3_33320 = (P14_33297 + (num(e_33310) * 0.285)); 
return (less(e_33310, Value(0.0), 0) ? ({ const Value t64988 = L3_33276; ({ const Value t64989[] = {({ const Value t64990[] = {s1_33315, Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64990, uint32_t(3)); }), ({ const Value t64991[] = {Value(s0_33314), Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64991, uint32_t(3)); }), ({ const Value t64992[] = {Value(s0_33314), Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64992, uint32_t(3)); }), ({ const Value t64993[] = {s1_33315, Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64993, uint32_t(3)); }), c2_33318, Value(k_33319)}; invoke(t64988, NM(1625), SITE(39571), t64989, uint32_t(6)); }); }) : ({ const Value t64994 = L3_33276; ({ const Value t64995[] = {({ const Value t64996[] = {Value(s0_33314), Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64996, uint32_t(3)); }), ({ const Value t64997[] = {s1_33315, Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64997, uint32_t(3)); }), ({ const Value t64998[] = {s1_33315, Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64998, uint32_t(3)); }), ({ const Value t64999[] = {Value(s0_33314), Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64999, uint32_t(3)); }), c2_33318, Value(k_33319)}; invoke(t64994, NM(1625), SITE(39572), t64995, uint32_t(6)); }); }));
}
// r 105434
Value f3916(double n4_33364, Value w_33355, Value i_33356) { Globals& G = *now_; 
return ({ const Value t65031[] = {get(w_33355, NM(106), SITE(39589)), Value(1471.0), ({ const Value t65032 = get(i_33356, NM(106), SITE(39590)); truthy(t65032) ? t65032 : Value(double(i32(num(get(i_33356, NM(77), SITE(39591)))) | i32(0.0))); }), Value(n4_33364)}; call(G.hash_224, undefined, t65031, uint32_t(4)); });
}
// flat10 107817
Value f4036(Value q2_33983) { 
return (truthy(get(q2_33983, NM(235), SITE(40924))) ? get(get(q2_33983, NM(235), SITE(40914)), NM(183), SITE(40915)) : listed({listed({get(get(q2_33983, NM(77), SITE(40916)), NM(222), SITE(40917)), get(get(q2_33983, NM(77), SITE(40918)), NM(224), SITE(40919)), get(get(q2_33983, NM(77), SITE(40920)), NM(223), SITE(40921)), get(get(q2_33983, NM(77), SITE(40922)), NM(225), SITE(40923))})}));
}
// function 108957
Value w4134(const Call& c) { (void)c;   const Value X_34602 = c.fn->held_()[0]; const Value d_34603 = c.fn->held_()[1]; const double e_34607 = num(c.fn->held_()[2]);  const Value t67319 = listOf(c[0]); Value a2_34610 = element(t67319, 0.0); Value y_34611 = element(t67319, 1.0); 
return listed({add(X_34602, a2_34610), y_34611, Value((num(d_34603) - e_34607))});
}
// height 109337
Value f4155(Value X_34741, Value H0_34736, Value w_34732, Value m3_34733) { Globals& G = *now_; 
Value u_34742 = f4154(X_34741, m3_34733);
return (less(u_34742, Value(0.0), 2) ? H0_34736 : ({ const Value t67637[] = {H0_34736, ({ const Value t67638 = w_34732; ({ const Value t67639[] = {X_34741}; invoke(t67638, NM(40), SITE(41961), t67639, uint32_t(1)); }); }), u_34742}; call(G.mix3_221, undefined, t67637, uint32_t(3)); }));
}
Value w4155(const Call& c) { (void)c; const Value H0_34736 = c.fn->held_()[0]; const Value w_34732 = c.fn->held_()[1]; const Value m3_34733 = c.fn->held_()[2]; return Value(f4155(c[0], H0_34736, w_34732, m3_34733)); }
// function 112732
Value w4323(const Call& c) { (void)c;   const Value poly2_35745 = c.fn->held_()[0]; const Value v_35747 = c.fn->held_()[1]; const Value a2_35748 = c.fn->held_()[2]; const Value b_35749 = c.fn->held_()[3];  Value q2_35753 = c[0]; Value i_35754 = c[1]; 
Value r_35755 = element(poly2_35745, ({ Value t69208 = add(i_35754, Value(1.0)); Jmod(num(t69208), num(lengthOf(poly2_35745, SITE(42877)))); })); Value s2_35756 = element(v_35747, i_35754); Value t_35757 = element(v_35747, ({ Value t69209 = add(i_35754, Value(1.0)); Jmod(num(t69209), num(lengthOf(poly2_35745, SITE(42878)))); }));
if (less(s2_35756, Value(0.0), 2)) {
(void)({ const Value t69210 = a2_35748; ({ const Value t69211[] = {q2_35753}; invoke(t69210, NM(2), SITE(42879), t69211, uint32_t(1)); }); });
}
if (less(s2_35756, Value(0.0), 3)) {
(void)({ const Value t69212 = b_35749; ({ const Value t69213[] = {q2_35753}; invoke(t69212, NM(2), SITE(42880), t69213, uint32_t(1)); }); });
}
if (((num(s2_35756) * num(t_35757)) < 0.0)) {
{
double k_35758 = (num(s2_35756) / (num(s2_35756) - num(t_35757))); Value m3_35759 = made(SHAPE(633), {({ const Value t69214 = get(q2_35753, NM(221), SITE(42881)); ({ const Value t69215[] = {Value(function(w4324, "", 2, {r_35755, Value(k_35758)}, 2))}; invoke(t69214, NM(16), SITE(42882), t69215, uint32_t(1)); }); }), ({ const Value t69216 = get(q2_35753, NM(115), SITE(42883)); ({ const Value t69217[] = {Value(function(w4325, "", 2, {r_35755, Value(k_35758)}, 2))}; invoke(t69216, NM(16), SITE(42884), t69217, uint32_t(1)); }); })});
(void)({ const Value t69218 = a2_35748; ({ const Value t69219[] = {m3_35759}; invoke(t69218, NM(2), SITE(42885), t69219, uint32_t(1)); }); });
(void)({ const Value t69220 = b_35749; ({ const Value t69221[] = {m3_35759}; invoke(t69220, NM(2), SITE(42886), t69221, uint32_t(1)); }); });
}
}
return undefined;
}
// deep4 112996
double f4375(Value q2_36054, double k_36033) { 
return (({ Value t69618 = element(q2_36054, 1.0); (num(t69618) - num(element(q2_36054, 0.0))); }) / k_36033);
}
// front 113040
Value w4388(const Call& c) { (void)c;   const Value box10_36076 = c.fn->held_()[0]; const double W8_36077 = num(c.fn->held_()[1]); const double h4_36074 = num(c.fn->held_()[2]); const Value glass3_36080 = c.fn->held_()[3]; const double low9_36081 = num(c.fn->held_()[4]); const Value sec7_36078 = c.fn->held_()[5];  Value P14_36088 = c[0]; 
(void)({ const Value t69660 = P14_36088; ({ const Value t69661[] = {f4382(undefined, sec7_36078)}; invoke(t69660, NM(181), SITE(43151), t69661, uint32_t(1)); }); });
(void)({ const Value t69662 = P14_36088; ({ const Value t69663[] = {(truthy(box10_36076) ? glue({TX(1643), Value(((-W8_36077) * 0.86)), TX(1), Value((h4_36074 * 0.45)), TX(2506), Value((W8_36077 * 1.72)), TX(2507), Value((h4_36074 * 0.3)), TX(2506), Value(((-W8_36077) * 1.72)), TX(2503)}) : glass3_36080), TX(1424)}; invoke(t69662, NM(181), SITE(43152), t69663, uint32_t(2)); }); });
(void)({ const Value t69664 = P14_36088; ({ const Value t69665[] = {TX(180), glue({TX(1643), Value((W8_36077 * 0.6)), TX(1), Value((low9_36081 * 0.62)), TX(2506), Value((W8_36077 * 0.3)), TX(2507), Value((low9_36081 * 0.16)), TX(2506), Value(((-W8_36077) * 0.3)), TX(2503)})}; invoke(t69664, NM(257), SITE(43153), t69665, uint32_t(2)); }); });
(void)({ const Value t69666 = P14_36088; ({ const Value t69667[] = {glue({TX(1643), Value(((-W8_36077) * 0.5)), TX(1), Value((low9_36081 * 0.3)), TX(2506), Value(W8_36077), TX(2507), Value((low9_36081 * 0.14)), TX(2506), Value((-W8_36077)), TX(2503)}), TX(1424)}; invoke(t69666, NM(181), SITE(43154), t69667, uint32_t(2)); }); });
(void)({ const Value t69668 = P14_36088; ({ const Value t69669[] = {glue({TX(1643), Value(((-W8_36077) * 0.8)), TX(2508), Value((W8_36077 * 1.6)), TX(2511), Value(((-W8_36077) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69668, NM(181), SITE(43155), t69669, uint32_t(2)); }); });
return undefined;
}
// soft9 113201
double f4406(Value t_36209) { Globals& G = *now_; 
return ({ (t_36209 = ({ const Value t70583[] = {t_36209}; call(G.clamp4_220, undefined, t70583, uint32_t(1)); })); (({ double t70585 = ({ Value t70584 = t_36209; (num(t70584) * num(t_36209)); }); (t70585 * (3.0 - (2.0 * num(t_36209)))); })); });
}
// function 113240
Value w4411(const Call& c) { (void)c;   const Value Ol_36111 = c.fn->held_()[0]; Box* z0_36240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __36258 = c[0]; Value i_36259 = c[1]; 
return ({ const Value t70617 = Ol_36111; ({ const Value t70618[] = {add(z0_36240->v, i_36259)}; invoke(t70617, NM(832), SITE(43693), t70618, uint32_t(1)); }); });
}
// pipe6 113360
bool f4436(double z_36421, double y_36422, Value pz_36351, Value py2_36352) { 
return (less(Value(z_36421), pz_36351, 0) && less(Value(y_36422), py2_36352, 0));
}
// function 113457
Value w4464(const Call& c) { (void)c;   const Value skin3_36359 = c.fn->held_()[0];  Value p_36519 = c[0]; 
return Value(({ Value t70897 = get(skin3_36359, NM(13), SITE(43822)); (num(t70897) - num(element(p_36519, 1.0))); }));
}
// function 113787
Value w4535(const Call& c) { (void)c;   Box* topH_36137 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_36103 = c.fn->held_()[1]; const Value m3_37003 = c.fn->held_()[2]; const Value liftH_36135 = c.fn->held_()[3]; const Value Ol_36111 = c.fn->held_()[4];  Value __37007 = c[0]; Value i_37008 = c[1]; 
return Value((num(f4533(((num(i_37008) * 5.0) + 0.5), topH_36137, len2_36103, m3_37003, liftH_36135, Ol_36111)) / 100.0));
}
// rl 113963
Value f4562(Value P14_37108, Value kind3_37109, Value x_37110, double y_37111, double r_37112, Value rim4_37113, Value col_37114) { Globals& G = *now_; if (missing(rim4_37113)) rim4_37113 = TX(1423); 
(void)({ const Value t71226 = P14_37108; ({ const Value t71227[] = {({ const Value t71228[] = {x_37110, Value(y_37111), Value((r_37112 + 1.4))}; call(G.ov_3626, undefined, t71228, uint32_t(3)); }), rim4_37113}; invoke(t71226, NM(96), SITE(43957), t71227, uint32_t(2)); }); });
(void)({ const Value t71229 = P14_37108; ({ const Value t71230[] = {({ const Value t71231[] = {x_37110, Value(y_37111), Value((r_37112 + 1.4))}; call(G.ov_3626, undefined, t71231, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t71229, NM(1804), SITE(43958), t71230, uint32_t(4)); }); });
Value e_37115 = ({ const Value t71232[] = {x_37110, Value(y_37111), Value(r_37112)}; call(G.ov_3626, undefined, t71232, uint32_t(3)); });
(void)({ const Value t71233 = P14_37108; ({ const Value t71234[] = {kind3_37109, e_37115, col_37114}; invoke(t71233, NM(257), SITE(43959), t71234, uint32_t(3)); }); });
if (truthy(({ const Value t71235[] = {P14_37108}; call(G.dim9_3634, undefined, t71235, uint32_t(1)); }))) {
(void)({ const Value t71236 = P14_37108; ({ const Value t71237[] = {e_37115, Value((y_37111 - r_37112)), Value((y_37111 + r_37112)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71236, NM(1805), SITE(43960), t71237, uint32_t(4)); }); });
}
return undefined;
}
// function 116154
Value w4592(const Call& c) { (void)c;     Value v_37232 = c[0]; 
return add(v_37232, Value(((255.0 - num(v_37232)) * 0.28)));
}
// function 132108
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37539 = c.fn->held_()[0];  Value h4_37549 = c[0]; 
return listed({add(get(h4_37549, NM(95), SITE(44579)), Value(20.0)), Value((num(get(h4_37549, NM(96), SITE(44580))) - 20.0)), Value((equal(get(h4_37549, NM(56), SITE(44582)), TX(2107)) ? 0.7 : (equal(get(h4_37549, NM(56), SITE(44581)), TX(181)) ? 1.6 : 3.0))), get(({ const Value t72561[] = {w_37539, h4_37549, Value((-1.0))}; call(G.linesOf_3395, undefined, t72561, uint32_t(3)); }), NM(1611), SITE(44583))});
}
// dim12 137161
Value f4696(Value c2_37852, Value k_37853) { 
return ({ const Value t73253 = c2_37852; ({ const Value t73254[] = {Value(function(w4697, "", 1, {k_37853}, 2))}; invoke(t73253, NM(16), SITE(45093), t73254, uint32_t(1)); }); });
}
// function 151364
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38725 = c.fn->held_()[0]; const Value s2_38724 = c.fn->held_()[1];  Value k2_38732 = c[0]; 
return ({ const bool t74866 = ({ Value t74865 = get(element(G.KITS_90, k2_38732), NM(6), SITE(46292)); equal(t74865, get(c2_38725, NM(110), SITE(46293))); }); !t74866 ? Value(t74866) : element(f4859(s2_38724), k2_38732); });
}
// function 154682
Value w5096(const Call& c) { (void)c;     Value x_39579 = c[0]; 
return get(x_39579, NM(115), SITE(48660));
}
// function 155528
Value w5178(const Call& c) { (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value k_39894 = c[0]; 
return f5076(s2_39873, k_39894);
}
// function 156631
Value w5276(const Call& c) { (void)c;     Value p2_40197 = c[0]; 
return ({ const Value t79656 = p2_40197; ({ const Value t79657[] = {Value(0.033), Value(0.0), Value(function(w5277, "", 1, {}, 2))}; invoke(t79656, NM(431), SITE(50713), t79657, uint32_t(3)); }); });
}
// function 158416
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40717 = c.fn->held_()[0];  Value p2_40725 = c[0]; 
return ({ const Value t80823[] = {p2_40725, y_40717}; call(G.boxjack_1521, undefined, t80823, uint32_t(2)); });
}
// function 159963
Value w5545(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p3_41105 = c[0]; 
(void)({ const Value t82117 = p3_41105; ({ const Value t82118[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4327), Value(0.008)}; invoke(t82117, NM(183), SITE(52092), t82118, uint32_t(3)); }); });
(void)({ const Value t82119 = p3_41105; ({ const Value t82120[] = {TX(4328), TX(4327)}; invoke(t82119, NM(217), SITE(52093), t82120, uint32_t(2)); }); });
(void)({ const Value t82121 = p3_41105; ({ const Value t82122[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4329), Value(0.0)}; invoke(t82121, NM(112), SITE(52094), t82122, uint32_t(5)); }); });
(void)({ const Value t82123 = p3_41105; ({ const Value t82124[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82123, NM(221), SITE(52095), t82124, uint32_t(3)); }); });
(void)({ const Value t82125 = p3_41105; ({ const Value t82126[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82125, NM(221), SITE(52096), t82126, uint32_t(3)); }); });
if ((Jmod(num(t_41095), 6.0) < 0.2)) {
for (Walk t82127(listed({Value((-0.008)), Value(0.008)})); t82127.next();) { Value d_41106 = t82127.now();
(void)({ const Value t82128 = p3_41105; ({ const Value t82129[] = {d_41106, Value((-0.168)), Value(0.004), TX(4177), Value(0.0)}; invoke(t82128, NM(112), SITE(52097), t82129, uint32_t(5)); }); });
}
}
return undefined;
}
// view 160746
Value w5574(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41205 = c.fn->held_()[0];  Value t_41208 = c[0]; 
return (less(t_41208, Value(7.2), 0) ? listed({Value((num(X_41205) - 0.1)), Value(1.05), ({ const Value t82407[] = {Value(1.5), Value(1.7), ({ const Value t82408[] = {t_41208, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82408, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82407, uint32_t(3)); })}) : (less(t_41208, Value(10.6), 0) ? listed({Value((num(X_41205) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_41205, Value(1.0), Value(1.65)})));
}
// function 160755
Value w5579(const Call& c) { (void)c;     Value p2_41215 = c[0]; 
(void)({ const Value t82434 = p2_41215; ({ const Value t82435[] = {TX(4369), TX(4360)}; invoke(t82434, NM(217), SITE(52230), t82435, uint32_t(2)); }); });
return undefined;
}
// at 161540
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_41866 = c.fn->held_()[0]; const Value cy_41867 = c.fn->held_()[1]; const Value c2_41864 = c.fn->held_()[2]; const Value mx_41868 = c.fn->held_()[3];  Value t_41869 = c[0]; 
double u_41870 = ({ Value t83649 = ({ const Value t83647[] = {t_41869, Value(0.7), Value(1.2)}; call(G.S21_5141, undefined, t83647, uint32_t(3)); }); (num(t83649) * (1.0 - num(({ const Value t83648[] = {t_41869, Value(2.6), Value(3.1)}; call(G.S21_5141, undefined, t83648, uint32_t(3)); })))); }); Value x_41871 = add(cx_41866, Value((0.13 * u_41870))); Value y_41872 = add(cy_41867, Value((0.05 * u_41870))); Value f3_41873 = ({ const Value t83650[] = {Value(((num(t_41869) - 1.4) / 0.32))}; call(G.clamp40_5138, undefined, t83650, uint32_t(1)); }); Value m3_41874 = ({ Value t83651 = get(c2_41864, NM(909), SITE(53052)); Value t83652 = listed({listed({Value(0.0), mx_41868, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41868, TX(3934)}), listed({Value(3.1), mx_41868, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(3.9), mx_41868, TX(3934)})}); f5320(t_41869, t83651, t83652, made(SHAPE(183), {Value((-1.0))})); });
(void)({ Value t83656 = add(x_41871, Value(0.05)); Value t83657 = add(y_41872, Value((less(t_41869, Value(0.7), 0) ? (0.03 * num(({ const Value t83653[] = {t_41869, Value(0.02)}; call(G.swing2_4918, undefined, t83653, uint32_t(2)); }))) : (truthy(({ const Value t83655[] = {t_41869, Value(3.1), Value(3.9)}; call(G.on8_5142, undefined, t83655, uint32_t(3)); })) ? (0.03 * num(({ const Value t83654[] = {t_41869, Value(3.12)}; call(G.swing2_4918, undefined, t83654, uint32_t(2)); }))) : 0.0)))); f5321(m3_41874, t83656, t83657, made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_41874}), listed({Value(function(w5770, "", 1, {x_41871, y_41872, Value(u_41870), t_41869, f3_41873}, 2))})});
}
// function 161615
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41939 = c.fn->held_()[0];  Value p2_41945 = c[0]; 
return ({ const Value t83795[] = {p2_41945, made(SHAPE(858), {Value(less(t_41939, Value(1.4), 1))})}; call(G.pan_1550, undefined, t83795, uint32_t(2)); });
}
// function 161773
Value w5833(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42083 = c.fn->held_()[0]; const double y_42084 = num(c.fn->held_()[1]); const Value t_42086 = c.fn->held_()[2]; const bool w_42089 = truthy(c.fn->held_()[3]); const Value a2_42088 = c.fn->held_()[4];  Value p_42090 = c[0]; 
(void)({ const Value t84020 = p_42090; ({ const Value t84021[] = {X_42083, Value(y_42084), Value(0.17), Value(0.1), glue({TX(4521), Value((0.85 * (1.0 - num(({ const Value t84022[] = {t_42086, Value(1.0), Value(3.2)}; call(G.S21_5141, undefined, t84022, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t84020, NM(216), SITE(53246), t84021, uint32_t(6)); }); });
if (w_42089) {
(void)({ const Value t84023 = p_42090; ({ const Value t84024[] = {Value((num(a2_42088) - 0.07)), Value((y_42084 - 0.035)), Value(0.14), Value(0.07), TX(4522), Value(1.0), Value(0.01)}; invoke(t84023, NM(126), SITE(53247), t84024, uint32_t(7)); }); });
}
if (w_42089) {
{ double n3_42091 = 0.0;
for (; (n3_42091 < 6.0); (n3_42091 = (n3_42091 + 1.0))) {
{
Value f3_42092 = f58(t_42086, 1.7, n3_42091, Value(6.0), undefined);
(void)({ const Value t84026 = p_42090; ({ const Value t84027[] = {add(X_42083, Value((0.2 * std::sin((n3_42091 * 7.0))))), Value((y_42084 - (num(f3_42092) * (y_42084 - 0.02)))), Value(0.007), glue({TX(4523), Value((0.8 * (1.0 - num(f3_42092)))), TX(21)}), Value(0.0)}; invoke(t84026, NM(112), SITE(53248), t84027, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 161842
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42138 = c.fn->held_()[0]; const bool a2_42135 = truthy(c.fn->held_()[1]); const Value i1_42120 = c.fn->held_()[2]; const Value t_42134 = c.fn->held_()[3]; const Value i2_42121 = c.fn->held_()[4]; const Value H1_42122 = c.fn->held_()[5]; const Value H22_42126 = c.fn->held_()[6]; const Value c2_42118 = c.fn->held_()[7]; const Value G16_42119 = c.fn->held_()[8];  Value p_42145 = c[0]; 
return ({ const Value t84117 = h4_42138; ({ const Value t84118[] = {p_42145, (a2_42135 ? i1_42120 : (less(t_42134, Value(7.15), 0) ? i2_42121 : ({ 0.0; undefined; }))), made(SHAPE(988), {Value((0.04 * std::sin((num(t_42134) * 4.0)))), (a2_42135 ? H1_42122 : H22_42126), Value(((a2_42135 && equal(get(c2_42118, NM(909), SITE(53304)), TX(2884))) && equal(i1_42120, ({ const Value t84119[] = {get(G16_42119, NM(110), SITE(53305))}; call(G.bodyOf_87, undefined, t84119, uint32_t(1)); }))))})}; invoke(t84117, NM(307), SITE(53306), t84118, uint32_t(3)); }); });
}
// function 161873
Value w5854(const Call& c) { (void)c;   const Value id_42174 = c.fn->held_()[0]; const Value q2_42178 = c.fn->held_()[1];  Value l_42180 = c[0]; 
return (equal(element(l_42180, 2.0), id_42174) ? listed({element(l_42180, 0.0), element(l_42180, 1.0), q2_42178}) : l_42180);
}
// function 162598
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_42210 = c.fn->held_()[0];  Value k_42223 = c[0]; 
return Value(equal(element(element(G.RARE4_5174, k_42223), 0.0), room8_42210));
}
// at 164312
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_42378 = c.fn->held_()[0]; const Value y_42371 = c.fn->held_()[1]; const Value back5_42374 = c.fn->held_()[2]; const Value a2_42368 = c.fn->held_()[3]; const Value q2_42367 = c.fn->held_()[4]; const Value kick_42373 = c.fn->held_()[5]; const Value c2_42363 = c.fn->held_()[6]; const Value G16_42366 = c.fn->held_()[7]; const Value d_42364 = c.fn->held_()[8]; const Value A3_42375 = c.fn->held_()[9]; const Value B12_42376 = c.fn->held_()[10]; const Value f3_42369 = c.fn->held_()[11];  Value t_42382 = c[0]; 
Value m3_42383 = (less(t_42382, D9_42378, 0) ? ({ const Value t84547 = y_42371; ({ const Value t84548[] = {Value(Jmin(num(t_42382), num(back5_42374)))}; invoke(t84547, NM(53), SITE(53607), t84548, uint32_t(1)); }); }) : made(SHAPE(921), {TX(2880), a2_42368, Value(1.0), (less(t_42382, add(D9_42378, Value(1.7)), 0) ? TX(941) : TX(988)), Value((num(t_42382) - num(D9_42378)))})); Value s2_42384 = ({ Obj* t84549 = object(7); t84549->put(NM(909), get(q2_42367, NM(909), SITE(53608))); t84549->put(NM(7), add(a2_42368, Value(1.0))); t84549->put(NM(114), Value((-1.0))); t84549->put(NM(113), (truthy(({ const Value t84550[] = {t_42382, add(kick_42373, Value(0.2)), add(kick_42373, Value(2.6))}; call(G.on10_5228, undefined, t84550, uint32_t(3)); })) ? get(q2_42367, NM(2270), SITE(53609)) : get(q2_42367, NM(458), SITE(53610)))); t84549->put(NM(122), t_42382); copyInto(t84549, (truthy(get(q2_42367, NM(499), SITE(53613))) ? made(SHAPE(107), {get(q2_42367, NM(499), SITE(53611)), get(q2_42367, NM(149), SITE(53612))}) : Value(0.0))); copyInto(t84549, (truthy(get(q2_42367, NM(667), SITE(53614))) ? made(SHAPE(259), {Value(1.0)}) : Value(0.0))); Value{t84549}; }); Value o_42385 = ({ const Value t84551[] = {q2_42367, c2_42363, t_42382, kick_42373}; call(G.props_5236, undefined, t84551, uint32_t(4)); }); Value z_42386 = ({ const Value t84552[] = {G16_42366, get(d_42364, NM(235), SITE(53615)), t_42382}; call(G.see2_5241, undefined, t84552, uint32_t(3)); });
if (truthy(({ const Value t84554 = ({ const Value t84553[] = {t_42382, A3_42375, D9_42378}; call(G.on10_5228, undefined, t84553, uint32_t(3)); }); !truthy(t84554) ? t84554 : m3_42383; }))) {
(void)({ const double t84555 = 1.0; set(m3_42383, NM(928), Value(t84555), SITE(53616)); t84555; });
}
return made(SHAPE(1003), {made(SHAPE(1004), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_42382) - num(kick_42373))) * 0.06))))}), ({ Arr* t84556 = array(3); spread(t84556, get(o_42385, NM(2189), SITE(53617))); t84556->push(s2_42384); spread(t84556, (truthy(({ const Value t84557 = m3_42383; !truthy(t84557) ? t84557 : Value(!truthy(get(m3_42383, NM(928), SITE(53618)))); })) ? listed({m3_42383}) : Value(array()))); Value{t84556}; }), get(o_42385, NM(533), SITE(53619)), get(z_42386, NM(450), SITE(53620)), ({ Arr* t84558 = array(3); spread(t84558, get(z_42386, NM(479), SITE(53621))); spread(t84558, (truthy(({ const Value t84559[] = {t_42382, A3_42375, B12_42376}; call(G.on10_5228, undefined, t84559, uint32_t(3)); })) ? listed({Value(function(w5893, "", 1, {f3_42369, d_42364}, 2))}) : Value(array()))); spread(t84558, get(o_42385, NM(359), SITE(53622))); Value{t84558}; })});
}
// at 447
Value w6157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_43282 = c[0]; Value v_43283 = c[1]; Value span7_43284 = c[2]; Value dec_43285 = c[3]; Value t87763 = c[4]; if (t87763.undef()) t87763 = ({ const Value t87764 = global(NM(1028), SITE(56892)); invoke(t87764, NM(939), SITE(56893), nullptr, uint32_t(0)); }); Value now4_43286 = t87763; 
double unit3_43287 = Jpow(10.0, (-num(dec_43285)));
Value o_43288 = element(get(self, NM(235), SITE(56894)), k_43282);
if (((!truthy(o_43288) || ((num(now4_43286) - num(get(o_43288, NM(122), SITE(56895)))) > 400.0)) || less(now4_43286, get(o_43288, NM(122), SITE(56896)), 0))) {
(void)(o_43288 = ({ Value t87768 = get(self, NM(235), SITE(56898)); ({ const Value t87767 = made(SHAPE(1082), {v_43283, Value(0.0), Value(0.0), v_43283, now4_43286, Value(num(({ const Value t87765 = v_43283; ({ const Value t87766[] = {dec_43285}; invoke(t87765, NM(174), SITE(56897), t87766, uint32_t(1)); }); }))), Value(0.0)}); put(t87768, k_43282, t87767); t87767; }); }));
}
double dt_43289 = ((num(now4_43286) - num(get(o_43288, NM(122), SITE(56899)))) / 1000.0);
if ((dt_43289 > 0.0)) {
{
double step4_43291 = (num(v_43283) - num(get(o_43288, NM(1630), SITE(56900))));
(void)({ const Value t87769 = o_43288; const Value t87771 = get(t87769, NM(217), SITE(56901)); const Value t87772 = add(t87771, Value(({ double t87773 = ((step4_43291 / dt_43289) - num(get(o_43288, NM(217), SITE(56902)))); (t87773 * f6158(Value(2.2), dt_43289)); }))); set(t87769, NM(217), t87772, SITE(56903)); t87772; });
(void)({ const Value t87774 = o_43288; const Value t87776 = get(t87774, NM(115), SITE(56904)); const Value t87777 = add(t87776, Value(({ double t87780 = ({ double t87779 = ({ double t87778 = std::fabs((step4_43291 - (num(get(o_43288, NM(217), SITE(56905))) * dt_43289))); Jmin(t87778, (num(span7_43284) * 0.1)); }); (t87779 - num(get(o_43288, NM(115), SITE(56906)))); }); (t87780 * f6158(Value(0.6), dt_43289)); }))); set(t87774, NM(115), t87777, SITE(56907)); t87777; });
double real3_43292 = Jmax(0.0, ({ double t87781 = std::fabs(num(get(o_43288, NM(217), SITE(56908)))); (t87781 - ((num(get(o_43288, NM(115), SITE(56909))) * 0.25) / dt_43289)); }));
double go4_43293 = ((Jsign(num(get(o_43288, NM(217), SITE(56910)))) * real3_43292) * dt_43289); double left_43294 = (num(v_43283) - num(get(o_43288, NM(7), SITE(56911))));
if (((go4_43293 * left_43294) > 0.0)) {
(void)({ const Value t87782 = o_43288; const Value t87784 = get(t87782, NM(7), SITE(56912)); const Value t87785 = add(t87784, Value(((std::fabs(go4_43293) < std::fabs(left_43294)) ? go4_43293 : left_43294))); set(t87782, NM(7), t87785, SITE(56913)); t87785; });
}
(void)({ const Value t87786 = o_43288; const Value t87788 = get(t87786, NM(7), SITE(56914)); const Value t87789 = add(t87788, Value(({ double t87791 = (num(v_43283) - num(get(o_43288, NM(7), SITE(56915)))); (t87791 * f6158(({ Value t87790 = get(self, NM(2467), SITE(56916)); add(t87790, Value(((num(get(self, NM(2468), SITE(56917))) * real3_43292) / num(span7_43284)))); }), dt_43289)); }))); set(t87786, NM(7), t87789, SITE(56918)); t87789; });
(void)({ const Value t87792 = v_43283; set(o_43288, NM(1630), t87792, SITE(56919)); t87792; });
(void)({ const Value t87793 = now4_43286; set(o_43288, NM(122), t87793, SITE(56920)); t87793; });
}
}
if ((less(now4_43286, get(o_43288, NM(494), SITE(56921)), 3) && ({ double t87795 = std::fabs(({ Value t87794 = get(o_43288, NM(7), SITE(56922)); (num(t87794) - num(get(o_43288, NM(329), SITE(56923)))); })); (t87795 > Jmax((unit3_43287 * 0.7), (num(get(o_43288, NM(115), SITE(56924))) * 0.8))); }))) {
{
(void)({ Value t87799 = o_43288; ({ const double t87798 = num(({ const Value t87796 = get(o_43288, NM(7), SITE(56925)); ({ const Value t87797[] = {dec_43285}; invoke(t87796, NM(174), SITE(56926), t87797, uint32_t(1)); }); })); set(t87799, NM(329), Value(t87798), SITE(56927)); t87798; }); });
(void)({ Value t87801 = o_43288; ({ const Value t87800 = add(now4_43286, get(self, NM(304), SITE(56928))); set(t87801, NM(494), t87800, SITE(56929)); t87800; }); });
}
}
return get(o_43288, NM(329), SITE(56930));
}
// worry 679
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value k_43402 = c[0]; Value v_43403 = c[1]; Value warn_43404 = c[2]; Value alarm_43405 = c[3]; 
return (equal(k_43402, TX(3094)) ? (less(v_43403, Value(15.0), 2) ? get(G.C_30, NM(1097), SITE(57126)) : (less(v_43403, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(57127)) : get(G.C_30, NM(857), SITE(57128)))) : (truthy(({ const Value t88007 = alarm_43405; !truthy(t88007) ? t88007 : Value(less(v_43403, alarm_43405, 3)); })) ? get(G.C_30, NM(1097), SITE(57129)) : (truthy(({ const Value t88006 = warn_43404; !truthy(t88006) ? t88006 : Value(less(v_43403, warn_43404, 3)); })) ? get(G.C_30, NM(36), SITE(57130)) : get(G.C_30, NM(857), SITE(57131)))));
}
// function 698
Value w6200(const Call& c) { (void)c;     Value c2_43419 = c[0]; 
return element(c2_43419, 0.0);
}
// function 2753
Value w6394(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44690 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44695 = c.fn->held_()[3]; const Value H6_44696 = c.fn->held_()[4];  Value f3_44697 = c[0]; Value i_44698 = c[1]; 
const Value t91127 = listOf(element(get(self, NM(1154), SITE(59107)), i_44698)); Value x_44699 = element(t91127, 0.0); Value y_44700 = element(t91127, 1.0); double r_44701 = (less(i_44698, Value(3.0), 1) ? 13.4 : (truthy(i_44698) ? 9.2 : 12.6));
(void)({ const Value t91128 = p_44690; ({ const Value t91129[] = {x_44699, y_44700, ({ const Value t91130[] = {Value(((-52.0) + (104.0 * num(({ const Value t91131[] = {f3_44697, Value((-0.03)), Value(1.05)}; call(clamp52_43686, undefined, t91131, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91130, uint32_t(1)); }), TX(5207), Value(r_44701), Value(1.9), N8_44695, Value(3.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91128, NM(552), SITE(59108), t91129, uint32_t(9)); }); });
(void)({ const Value t91132 = p_44690; ({ const Value t91133[] = {x_44699, y_44700, Value(2.6), H6_44696}; invoke(t91132, NM(231), SITE(59109), t91133, uint32_t(4)); }); });
return undefined;
}
// wood 4196
Value w6488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45295 = c[0]; Value t_45296 = c[1]; Value w_45297 = c[2]; Value h4_45298 = c[3]; Value r_45299 = c[4]; Value dark5_45300 = c[5]; Value light4_45301 = c[6]; Value t92258 = c[7]; if (t92258.undef()) t92258 = Value(5.0); Value seed2_45302 = t92258; 
Value x_45303 = get(self, NM(7), SITE(59810));
(void)({ const Value t92259 = self; ({ const Value t92260[] = {l_45295, t_45296, w_45297, h4_45298, r_45299, ({ const Value t92261 = self; ({ const Value t92262[] = {l_45295, t_45296, add(l_45295, Value((num(w_45297) * 0.3))), add(t_45296, h4_45298), light4_45301, dark5_45300, light4_45301, dark5_45300}; invoke(t92261, NM(1062), SITE(59811), t92262, uint32_t(8)); }); })}; invoke(t92259, NM(82), SITE(59812), t92260, uint32_t(6)); }); });
(void)({ const Value t92263 = x_45303; invoke(t92263, NM(31), SITE(59813), nullptr, uint32_t(0)); });
(void)({ const Value t92264 = x_45303; invoke(t92264, NM(290), SITE(59814), nullptr, uint32_t(0)); });
Box* s2_45304 = box(seed2_45302);

{ double i_45306 = 0.0;
for (; (i_45306 < 46.0); (i_45306 = (i_45306 + 1.0))) {
{
Value y_45307 = add(t_45296, Value(((num(h4_45298) * i_45306) / 45.0))); double a2_45308 = (2.0 + (f6489(s2_45304) * 5.0)); double f3_45309 = (0.02 + (f6489(s2_45304) * 0.03)); double p_45310 = (f6489(s2_45304) * 9.0);
(void)({ const Value t92266 = (truthy(double(i32(i_45306) & i32(1.0))) ? TX(5772) : TX(5773)); set(x_45303, NM(158), t92266, SITE(59815)); t92266; });
(void)({ const double t92267 = (0.5 + (f6489(s2_45304) * 1.6)); set(x_45303, NM(162), Value(t92267), SITE(59816)); t92267; });
(void)({ const Value t92268 = x_45303; invoke(t92268, NM(159), SITE(59817), nullptr, uint32_t(0)); });
{ Value q2_45311 = l_45295;
for (; ({ Value t92270 = q2_45311; less(t92270, add(l_45295, w_45297), 2); }); (void)(q2_45311 = add(q2_45311, Value(5.0)))) {
(void)({ const Value t92271 = x_45303; ({ const Value t92272[] = {q2_45311, ({ Value t92273 = add(y_45307, Value((std::sin(((num(q2_45311) * f3_45309) + p_45310)) * a2_45308))); add(t92273, Value(((std::sin((((num(q2_45311) * f3_45309) * 2.7) + (p_45310 * 2.0))) * a2_45308) * 0.4))); })}; invoke(t92271, NM(165), SITE(59818), t92272, uint32_t(2)); }); });
} }
(void)({ const Value t92274 = x_45303; invoke(t92274, NM(163), SITE(59819), nullptr, uint32_t(0)); });
}
} }
{ double i_45312 = 0.0;
for (; (i_45312 < 9.0); (i_45312 = (i_45312 + 1.0))) {
{
Value px3_45313 = add(l_45295, Value((f6489(s2_45304) * num(w_45297)))); Value py2_45314 = add(t_45296, Value((f6489(s2_45304) * num(h4_45298)))); double q2_45315 = (2.0 + (f6489(s2_45304) * 4.0));
{ double j_45316 = 3.0;
for (; (j_45316 > 0.0); (j_45316 = (j_45316 - 1.0))) {
(void)({ const Value t92277 = self; ({ const Value t92278[] = {px3_45313, py2_45314, Value(((q2_45315 * j_45316) * 0.7)), Value(0.8), glue({TX(5774), Value((0.5 - (j_45316 * 0.1))), TX(21)})}; invoke(t92277, NM(47), SITE(59820), t92278, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t92279 = x_45303; invoke(t92279, NM(38), SITE(59821), nullptr, uint32_t(0)); });
return undefined;
}
// toward 4393
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45446 = c[0]; Value n3_45447 = c[1]; Value f3_45448 = c[2]; 
Value a2_45449 = ({ const Value t92563[] = {c2_45446}; call(G.hue_109, undefined, t92563, uint32_t(1)); }); Value b_45450 = ({ const Value t92564[] = {n3_45447}; call(G.hue_109, undefined, t92564, uint32_t(1)); });
return ({ Value t92572 = ({ Value t92569 = add(TX(1341), ({ const Value t92565[] = {({ const Value t92566[] = {get(a2_45449, NM(126), SITE(60018)), get(b_45450, NM(126), SITE(60019)), f3_45448}; call(G.mix_98, undefined, t92566, uint32_t(3)); })}; call(G.two6_111, undefined, t92565, uint32_t(1)); })); add(t92569, ({ const Value t92567[] = {({ const Value t92568[] = {get(a2_45449, NM(236), SITE(60020)), get(b_45450, NM(236), SITE(60021)), f3_45448}; call(G.mix_98, undefined, t92568, uint32_t(3)); })}; call(G.two6_111, undefined, t92567, uint32_t(1)); })); }); add(t92572, ({ const Value t92570[] = {({ const Value t92571[] = {get(a2_45449, NM(96), SITE(60022)), get(b_45450, NM(96), SITE(60023)), f3_45448}; call(G.mix_98, undefined, t92571, uint32_t(3)); })}; call(G.two6_111, undefined, t92570, uint32_t(1)); })); });
}
// live 5557
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45980 = c[0]; Value S37_45981 = c[1]; Value D9_45982 = c[2]; Value v_45983 = c[3]; 
Value t_45984 = get(v_45983, NM(122), SITE(61104)); Value V3_45985 = ({ const Value t94310 = self; ({ const Value t94311[] = {D9_45982}; invoke(t94310, NM(2205), SITE(61105), t94311, uint32_t(1)); }); }); Value R3_45986 = TX(6103);
for (Walk t94312(listed({listed({Value((-74.0)), ({ const Value t94314[] = {t_45984}; call(G.water_116, undefined, t94314, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94315[] = {t_45984, D9_45982}; call(G.fuel_117, undefined, t94315, uint32_t(2)); })})})); t94312.next();) { const Value t94313 = listOf(t94312.now()); Value m3_45987 = element(t94313, 0.0); Value f3_45988 = element(t94313, 1.0);
{
Value w_45989 = ({ const Value t94316[] = {Value((212.0 - (64.0 * num(({ const Value t94317[] = {f3_45988, Value((-0.02)), Value(1.02)}; call(G.clamp2_96, undefined, t94317, uint32_t(3)); })))))}; call(G.clk_97, undefined, t94316, uint32_t(1)); }); double c2_45990 = std::cos(num(w_45989)); double s2_45991 = std::sin(num(w_45989));
(void)({ const Value t94318 = p_45980; ({ const Value t94319[] = {R3_45986, Value(2.0), add(m3_45987, Value((c2_45990 * 59.0))), Value((s2_45991 * 59.0)), add(m3_45987, Value((c2_45990 * 51.0))), Value((s2_45991 * 51.0))}; invoke(t94318, NM(48), SITE(61106), t94319, uint32_t(6)); }); });
}
}
(void)({ const Value t94320 = p_45980; ({ const Value t94321[] = {get(v_45983, NM(35), SITE(61107)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t94322 = v_45983; ({ const Value t94323[] = {TX(6095), TX(1566)}; invoke(t94322, NM(239), SITE(61108), t94323, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(26.0)})}; invoke(t94320, NM(37), SITE(61109), t94321, uint32_t(6)); }); });
(void)({ const Value t94324[] = {p_45980, get(v_45983, NM(899), SITE(61110)), Value(74.0), Value(27.0), Value(17.0), TX(6095), Value(34.0)}; call(G.num2_133, undefined, t94324, uint32_t(7)); });
(void)({ const Value t94330 = listed({listed({TX(5473), ({ const Value t94325 = get(v_45983, NM(101), SITE(61111)); !truthy(t94325) ? t94325 : Value(!truthy(get(t_45984, NM(2321), SITE(61112)))); })}), listed({TX(5473), ({ const Value t94328 = ({ const Value t94326 = get(v_45983, NM(101), SITE(61113)); !truthy(t94326) ? t94326 : get(t_45984, NM(2321), SITE(61114)); }); !truthy(t94328) ? t94328 : Value(less(({ const Value t94327 = get(t_45984, NM(2480), SITE(61115)); truthy(t94327) ? t94327 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t94329 = get(v_45983, NM(101), SITE(61116)); !truthy(t94329) ? t94329 : Value(!!truthy(get(t_45984, NM(2521), SITE(61117)))); })})}); ({ const Value t94331[] = {Value(function(w6615, "", 2, {p_45980}, 2))}; invoke(t94330, NM(21), SITE(61118), t94331, uint32_t(1)); }); });
for (Walk t94332(listed({listed({Value((-74.0)), ({ const Value t94334 = p_45980; ({ const Value t94335[] = {S37_45981, get(v_45983, NM(0), SITE(61119))}; invoke(t94334, NM(1385), SITE(61120), t94335, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t94336 = p_45980; ({ const Value t94337[] = {V3_45985, Value(({ Value t94338 = get(v_45983, NM(1829), SITE(61121)); (num(t94338) * num(get(G.U_21, NM(135), SITE(61122)))); }))}; invoke(t94336, NM(1385), SITE(61123), t94337, uint32_t(2)); }); })})})); t94332.next();) { const Value t94333 = listOf(t94332.now()); Value m3_45995 = element(t94333, 0.0); Value w_45996 = element(t94333, 1.0);
{
(void)({ const Value t94339 = p_45980; ({ const Value t94340[] = {m3_45995, Value(0.0), w_45996, TX(5178), Value(55.0), Value(3.6), R3_45986, Value(0.0)}; invoke(t94339, NM(552), SITE(61124), t94340, uint32_t(8)); }); });
(void)({ const Value t94341 = p_45980; ({ const Value t94342[] = {m3_45995, Value(0.0), Value(10.0), TX(5209)}; invoke(t94341, NM(231), SITE(61125), t94342, uint32_t(4)); }); });
(void)({ const Value t94343 = p_45980; ({ const Value t94344[] = {m3_45995, Value(0.0), Value(10.0), Value(0.9), TX(6104)}; invoke(t94343, NM(47), SITE(61126), t94344, uint32_t(5)); }); });
}
}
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
// tx 6940
Value w6773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46680 = c[0]; Value x_46681 = c[1]; Value y_46682 = c[2]; Value h4_46683 = c[3]; Value c2_46684 = c[4]; Value t96212 = c[5]; if (t96212.undef()) t96212 = TX(11); Value al_46685 = t96212; Value t96213 = c[6]; if (t96213.undef()) t96213 = Value(600.0); Value w_46686 = t96213; Value t96214 = c[7]; if (t96214.undef()) t96214 = Value(1.0); Value sx_46687 = t96214; 
if (({ double t96215 = (num(h4_46683) * num(get(self, NM(2551), SITE(62647)))); (t96215 < (G.LEAST2_157 * 0.98)); })) {
return Value(0.0);
}
Value q2_46688 = get(self, NM(7), SITE(62648)); double f3_46689 = (1.0 / 32.0);
(void)({ const Value t96216 = q2_46688; invoke(t96216, NM(31), SITE(62649), nullptr, uint32_t(0)); });
(void)({ const Value t96217 = q2_46688; ({ const Value t96218[] = {x_46681, y_46682}; invoke(t96217, NM(180), SITE(62650), t96218, uint32_t(2)); }); });
(void)({ const Value t96219 = q2_46688; ({ const Value t96220[] = {Value((((num(h4_46683) / 0.7) * f3_46689) * num(sx_46687))), Value(((num(h4_46683) / 0.7) * f3_46689))}; invoke(t96219, NM(155), SITE(62651), t96220, uint32_t(2)); }); });
(void)({ const Value t96221 = glue({w_46686, TX(6343)}); set(q2_46688, NM(24), t96221, SITE(62652)); t96221; });
(void)({ const Value t96222 = al_46685; set(q2_46688, NM(28), t96222, SITE(62653)); t96222; });
(void)({ const Value t96223 = TX(2431); set(q2_46688, NM(1738), t96223, SITE(62654)); t96223; });
(void)({ const Value t96224 = c2_46684; set(q2_46688, NM(25), t96224, SITE(62655)); t96224; });
(void)({ const Value t96225 = q2_46688; ({ const Value t96226[] = {s2_46680, Value(0.0), Value((0.35 * 32.0))}; invoke(t96225, NM(29), SITE(62656), t96226, uint32_t(3)); }); });
(void)({ const Value t96227 = q2_46688; invoke(t96227, NM(38), SITE(62657), nullptr, uint32_t(0)); });
return Value(1.0);
}
// norm 7391
Value w6804(const Call& c) { Globals& G = *now_; (void)c;     Value i_46844 = c[0]; 
Value P14_46845 = element(G.PANELS_180, i_46844);
if (!truthy(P14_46845)) {
return Value(array());
}
const Value t96503 = P14_46845; needObject(t96503); Value list5_46846 = get(t96503, NM(74), SITE(62889)); Value look7_46847 = restOf(t96503, {NM(74)});
return ({ const Value t96504 = list5_46846; ({ const Value t96505[] = {Value(function(w6805, "", 1, {look7_46847}, 2))}; invoke(t96504, NM(16), SITE(62890), t96505, uint32_t(1)); }); });
}
// function 7408
Value w6816(const Call& c) { (void)c;     Value c2_46868 = c[0]; 
return listed({get(c2_46868, NM(135), SITE(62927)), Value(({ Value t96544 = get(c2_46868, NM(7), SITE(62928)); (num(t96544) - num(get(c2_46868, NM(126), SITE(62929)))); })), ({ Value t96545 = get(c2_46868, NM(7), SITE(62930)); add(t96545, get(c2_46868, NM(126), SITE(62931))); })});
}
// function 7408
Value w6819(const Call& c) { (void)c;     Value c2_46871 = c[0]; 
return element(c2_46871, 2.0);
}
// mark 7518
Value w6839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46948 = c[0]; Value glow3_46949 = c[1]; 
return ({ Value t96707 = ({ Value t96706 = get(G.U_21, NM(115), SITE(63120)); add(t96706, (truthy(get(self, NM(204), SITE(63121))) ? Value(num(({ const Value t96705[] = {t_46948}; call(G.lit_194, undefined, t96705, uint32_t(1)); }))) : TX(2))); }); add(t96707, Value(Jround((num(glow3_46949) * 8.0)))); });
}
// mixed 7546
Value f6844(Value day17_46968, Value night11_46969, Value tone3_46959, Value glow3_46960) { Globals& G = *now_; 
Value q2_46970 = ({ const Value t96845[] = {({ const Value t96846[] = {day17_46968}; call(G.rgb_152, undefined, t96846, uint32_t(1)); })}; call(tone3_46959, undefined, t96845, uint32_t(1)); });
if ((!truthy(night11_46969) || less(glow3_46960, Value(0.02), 0))) {
return q2_46970;
}
Value n3_46971 = ({ const Value t96847[] = {night11_46969}; call(G.rgb_152, undefined, t96847, uint32_t(1)); });
return ({ const Value t96848 = q2_46970; ({ const Value t96849[] = {Value(function(w6845, "", 2, {n3_46971, glow3_46960}, 2))}; invoke(t96848, NM(16), SITE(63269), t96849, uint32_t(1)); }); });
}
// function 7550
Value w6845(const Call& c) { (void)c;   const Value n3_46971 = c.fn->held_()[0]; const Value glow3_46960 = c.fn->held_()[1];  Value a2_46972 = c[0]; Value i_46973 = c[1]; 
return Value(Jmax(num(a2_46972), ((num(element(n3_46971, i_46973)) * num(glow3_46960)) * 0.92)));
}
// tints 7665
Value w6853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t96914 = get(self, NM(171), SITE(63310)); ({ const Value t96915[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t96914, NM(16), SITE(63311), t96915, uint32_t(1)); }); });
}
// function 7678
Value w6859(const Call& c) { (void)c;   const Value l_47026 = c.fn->held_()[0]; Box* n3_47027 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47026, ({ const double t96954 = num(n3_47027->v); n3_47027->v = Value((t96954 + 1.0)); t96954; }));
}
// lcd 7764
Value w6867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47113 = c[0]; Value c2_47114 = c[1]; Value ink_47115 = c[2]; Value on13_47116 = c[3]; 
const Value t97111 = c2_47114; needObject(t97111); Value X_47117 = get(t97111, NM(7), SITE(63470)); Value Y_47118 = get(t97111, NM(241), SITE(63471)); Value w_47119 = get(t97111, NM(4), SITE(63472)); Value h4_47120 = get(t97111, NM(182), SITE(63473));
(void)({ const Value t97112 = p_47113; ({ const Value t97113[] = {Value((num(X_47117) - (num(w_47119) / 2.0))), Value((num(Y_47118) - (num(h4_47120) / 2.0))), w_47119, h4_47120, Value(0.3), (truthy(get(c2_47114, NM(204), SITE(63477))) ? ({ const Value t97114[] = {get(c2_47114, NM(1506), SITE(63474))}; call(ink_47115, undefined, t97114, uint32_t(1)); }) : (truthy(on13_47116) ? ({ const Value t97115[] = {get(c2_47114, NM(1506), SITE(63475)), get(c2_47114, NM(2560), SITE(63476))}; call(ink_47115, undefined, t97115, uint32_t(2)); }) : ({ const Value t97116[] = {TX(6416)}; call(ink_47115, undefined, t97116, uint32_t(1)); })))}; invoke(t97112, NM(82), SITE(63478), t97113, uint32_t(6)); }); });
(void)({ Value t97119 = get(p_47113, NM(7), SITE(63479)); ({ const Value t97118 = ({ const Value t97117[] = {TX(5158)}; call(ink_47115, undefined, t97117, uint32_t(1)); }); set(t97119, NM(158), t97118, SITE(63480)); t97118; }); });
(void)({ const double t97120 = 0.2; set(get(p_47113, NM(7), SITE(63481)), NM(162), Value(t97120), SITE(63482)); t97120; });
(void)({ const Value t97121 = get(p_47113, NM(7), SITE(63483)); invoke(t97121, NM(163), SITE(63484), nullptr, uint32_t(0)); });
(void)({ const Value t97125 = (truthy(get(c2_47114, NM(204), SITE(63487))) ? ({ const Value t97122[] = {({ const Value t97123[] = {get(c2_47114, NM(204), SITE(63485))}; call(G.rgb_152, undefined, t97123, uint32_t(1)); })}; call(G.css_153, undefined, t97122, uint32_t(1)); }) : ({ const Value t97124[] = {get(c2_47114, NM(2566), SITE(63486))}; call(ink_47115, undefined, t97124, uint32_t(1)); })); set(c2_47114, NM(173), t97125, SITE(63488)); t97125; });
return undefined;
}
// function 8178
Value w6915(const Call& c) { (void)c;     const Value t97773 = listOf(c[0]); Value k_47312 = element(t97773, 0.0); Value v_47313 = element(t97773, 1.0); 
return add(k_47312, Value(Jround(num(v_47313))));
}
// constructor 8667
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98218 = null; set(self, NM(135), t98218, SITE(64488)); t98218; });
(void)({ const Value t98219 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(633), t98219, SITE(64489)); t98219; });
(void)({ const Value t98220 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(799), t98220, SITE(64490)); t98220; });
(void)({ const Value t98221 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(171), t98221, SITE(64491)); t98221; });
(void)({ const Value t98222 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(172), t98222, SITE(64492)); t98222; });
(void)({ const Value t98223 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(601), t98223, SITE(64493)); t98223; });
(void)({ const Value t98224 = Value(array()); set(self, NM(183), t98224, SITE(64494)); t98224; });
(void)({ const Value t98225 = self; invoke(t98225, NM(2643), SITE(64495), nullptr, uint32_t(0)); });
return self;
}
// see 10804
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value x_48150 = c[0]; Value y_48151 = c[1]; 
if (less(x_48150, G.x0_407, 0)) {
(void)(G.x0_407 = x_48150);
}
if (less(x_48150, G.x1_409, 1)) {
(void)(G.x1_409 = x_48150);
}
if (less(y_48151, G.y0_408, 0)) {
(void)(G.y0_408 = y_48151);
}
if (less(y_48151, G.y1_410, 1)) {
(void)(G.y1_410 = y_48151);
}
return undefined;
}
// restore 11037
Value w7108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
if (truthy(lengthOf(G.stack_416, SITE(65413)))) {
{
(void)(G.ky_415 = ({ const Value t99379 = G.stack_416; invoke(t99379, NM(202), SITE(65414), nullptr, uint32_t(0)); }));
(void)(G.kx_414 = ({ const Value t99380 = G.stack_416; invoke(t99380, NM(202), SITE(65415), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t99381 = get(G.P2_404, NM(38), SITE(65416)); ({ const Value t99382[] = {self}; invoke(t99381, NM(226), SITE(65417), t99382, uint32_t(1)); }); });
return undefined;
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
// sure 12786
Value w7250(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48996 = c.fn->held_()[0]; const Value z_48998 = c.fn->held_()[1];  Value g_49009 = c[0]; 
return ({ const Value t101300[] = {K_48996, Value((equal(z_48998, Value(480.0)) ? 330.0 : 176.0)), g_49009, Value(104.0)}; call(G.kindAt_503, undefined, t101300, uint32_t(4)); });
}
// krampus 14714
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_49922 = c[0]; Value q2_49923 = c[1]; Value T4_49924 = c[2]; 
{ double j_49928 = 0.0;
for (; (j_49928 < 5.0); (j_49928 = (j_49928 + 1.0))) {
{
Value X_49929 = ({ Value t104013 = ({ Value t104011 = get(q2_49923, NM(77), SITE(68652)); add(t104011, Value(((j_49928 - 2.0) * 1.7))); }); add(t104013, Value((0.5 * std::sin(({ double t104012 = (num(get(K_49922, NM(123), SITE(68653))) * 1.4); (t104012 + (j_49928 * 2.0)); }))))); }); const Value t104016 = listOf(({ const Value t104014 = T4_49924; ({ const Value t104015[] = {X_49929}; invoke(t104014, NM(53), SITE(68654), t104015, uint32_t(1)); }); })); Value x2_49930 = element(t104016, 0.0); Value y2_49931 = element(t104016, 1.0); const Value t104017 = K_49922; needObject(t104017); Value c3_49932 = get(t104017, NM(128), SITE(68655)); const Value t104018 = T4_49924; needObject(t104018); Value m3_49933 = get(t104018, NM(235), SITE(68656));
(void)({ const Value t104019 = K_49922; ({ const Value t104020[] = {X_49929, get(q2_49923, NM(108), SITE(68657)), made(SHAPE(1264), {TX(6543), TX(6560), TX(1157), Value(({ double t104021 = (num(get(K_49922, NM(123), SITE(68658))) * 5.0); (t104021 + j_49928); })), Value(((std::sin(({ double t104022 = (num(get(K_49922, NM(123), SITE(68659))) * 0.7); (t104022 + j_49928); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t104019, NM(125), SITE(68660), t104020, uint32_t(3)); }); });
(void)({ const Value t104025 = ({ const Value t104023 = T4_49924; ({ const Value t104024[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t104023, NM(161), SITE(68661), t104024, uint32_t(1)); }); }); set(c3_49932, NM(158), t104025, SITE(68662)); t104025; });
(void)({ const double t104026 = Jmax(1.0, (0.07 * num(m3_49933))); set(c3_49932, NM(162), Value(t104026), SITE(68663)); t104026; });
(void)({ const Value t104027 = c3_49932; invoke(t104027, NM(159), SITE(68664), nullptr, uint32_t(0)); });
(void)({ const Value t104028 = c3_49932; ({ const Value t104029[] = {Value((num(x2_49930) - (0.07 * num(m3_49933)))), Value((num(y2_49931) - (1.64 * num(m3_49933))))}; invoke(t104028, NM(166), SITE(68665), t104029, uint32_t(2)); }); });
(void)({ const Value t104030 = c3_49932; ({ const Value t104031[] = {Value((num(x2_49930) - (0.26 * num(m3_49933)))), Value((num(y2_49931) - (1.86 * num(m3_49933)))), Value((num(x2_49930) - (0.14 * num(m3_49933)))), Value((num(y2_49931) - (2.14 * num(m3_49933))))}; invoke(t104030, NM(212), SITE(68666), t104031, uint32_t(4)); }); });
(void)({ const Value t104032 = c3_49932; ({ const Value t104033[] = {add(x2_49930, Value((0.09 * num(m3_49933)))), Value((num(y2_49931) - (1.64 * num(m3_49933))))}; invoke(t104032, NM(166), SITE(68667), t104033, uint32_t(2)); }); });
(void)({ const Value t104034 = c3_49932; ({ const Value t104035[] = {add(x2_49930, Value((0.28 * num(m3_49933)))), Value((num(y2_49931) - (1.86 * num(m3_49933)))), add(x2_49930, Value((0.16 * num(m3_49933)))), Value((num(y2_49931) - (2.14 * num(m3_49933))))}; invoke(t104034, NM(212), SITE(68668), t104035, uint32_t(4)); }); });
(void)({ const Value t104036 = c3_49932; invoke(t104036, NM(163), SITE(68669), nullptr, uint32_t(0)); });
}
} }
const Value t104039 = listOf(({ const Value t104037 = T4_49924; ({ const Value t104038[] = {add(get(q2_49923, NM(77), SITE(68670)), Value(5.0))}; invoke(t104037, NM(53), SITE(68671), t104038, uint32_t(1)); }); })); Value x_49925 = element(t104039, 0.0); Value y_49926 = element(t104039, 1.0); const Value t104040 = K_49922; needObject(t104040); Value c2_49927 = get(t104040, NM(128), SITE(68672));
if (less(get(get(K_49922, NM(171), SITE(68673)), NM(203), SITE(68674)), Value(0.01), 1)) {
{
(void)({ const Value t104045 = ({ const Value t104041 = K_49922; ({ const Value t104042[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t104043 = get(K_49922, NM(171), SITE(68675)); ({ const Value t104044[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104043, NM(101), SITE(68676), t104044, uint32_t(4)); }); }))))}; invoke(t104041, NM(233), SITE(68677), t104042, uint32_t(2)); }); }); set(c2_49927, NM(25), t104045, SITE(68678)); t104045; });
(void)({ const Value t104046 = c2_49927; invoke(t104046, NM(159), SITE(68679), nullptr, uint32_t(0)); });
(void)({ const Value t104047 = c2_49927; ({ const Value t104048[] = {x_49925, Value((num(y_49926) - (0.5 * num(get(T4_49924, NM(235), SITE(68680)))))), Value(({ double t104049 = (0.4 + (0.1 * std::sin((num(get(K_49922, NM(123), SITE(68681))) * 12.0)))); (t104049 * num(get(T4_49924, NM(235), SITE(68682)))); })), Value(0.0), Value(G.TAU11_537)}; invoke(t104047, NM(175), SITE(68683), t104048, uint32_t(5)); }); });
(void)({ const Value t104050 = c2_49927; invoke(t104050, NM(161), SITE(68684), nullptr, uint32_t(0)); });
}
}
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
// hall 16741
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51038 = c[0]; Value r_51039 = c[1]; Value s2_51040 = c[2]; 
(void)({ const Value t107236 = P14_51038; ({ const Value t107237[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t107239 = G.BRICKS_594; element(t107239, double(i32((num(({ const Value t107238[] = {Value(2.0)}; call(r_51039, undefined, t107238, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t107236, NM(82), SITE(70630), t107237, uint32_t(5)); }); });
(void)({ const Value t107240 = P14_51038; ({ const Value t107241[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_51040, made(SHAPE(424), {Value(1.0), Value(0.4)})}; invoke(t107240, NM(254), SITE(70631), t107241, uint32_t(10)); }); });
(void)({ const Value t107242 = P14_51038; ({ const Value t107243[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107242, NM(82), SITE(70632), t107243, uint32_t(5)); }); });
if (less(({ const Value t107244[] = {Value(3.0)}; call(r_51039, undefined, t107244, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t107245 = P14_51038; ({ const Value t107246[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_51038, NM(235), SITE(70633))))))}; invoke(t107245, NM(246), SITE(70634), t107246, uint32_t(3)); }); });
(void)({ const Value t107247 = P14_51038; ({ const Value t107248[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t107247, NM(231), SITE(70635), t107248, uint32_t(4)); }); });
(void)({ const Value t107249 = P14_51038; ({ const Value t107250[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t107249, NM(246), SITE(70636), t107250, uint32_t(3)); }); });
}
} else {
(void)({ const Value t107251 = P14_51038; ({ const Value t107252[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t107251, NM(255), SITE(70637), t107252, uint32_t(6)); }); });
}
return undefined;
}
// function 20094
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value i_51883 = c[0]; 
double row7_51884 = Jmod(num(i_51883), 6.0); double y_51885 = (1.36 + (row7_51884 * 0.36)); double a2_51886 = ({ double t109162 = (less(i_51883, Value(6.0), 0) ? (-11.75) : (-5.05)); (t109162 + (0.3 * num(({ const Value t109161[] = {i_51883, Value(61.0)}; call(G.hash_224, undefined, t109161, uint32_t(2)); })))); }); double b_51887 = ({ double t109164 = (less(i_51883, Value(6.0), 0) ? (-5.75) : 1.05); (t109164 - (0.35 * num(({ const Value t109163[] = {i_51883, Value(62.0)}; call(G.hash_224, undefined, t109163, uint32_t(2)); })))); });
return glue({TX(1643), ({ const Value t109165 = Value(a2_51886); ({ const Value t109166[] = {Value(2.0)}; invoke(t109165, NM(174), SITE(71847), t109166, uint32_t(1)); }); }), TX(197), ({ const Value t109167 = Value((y_51885 + 0.02)); ({ const Value t109168[] = {Value(2.0)}; invoke(t109167, NM(174), SITE(71848), t109168, uint32_t(1)); }); }), TX(1525), ({ const Value t109169 = Value((a2_51886 - 0.06)); ({ const Value t109170[] = {Value(2.0)}; invoke(t109169, NM(174), SITE(71849), t109170, uint32_t(1)); }); }), TX(197), ({ const Value t109171 = Value((y_51885 + 0.18)); ({ const Value t109172[] = {Value(2.0)}; invoke(t109171, NM(174), SITE(71850), t109172, uint32_t(1)); }); }), TX(197), ({ const Value t109173 = Value(a2_51886); ({ const Value t109174[] = {Value(2.0)}; invoke(t109173, NM(174), SITE(71851), t109174, uint32_t(1)); }); }), TX(197), ({ const Value t109175 = Value((y_51885 + 0.35)); ({ const Value t109176[] = {Value(2.0)}; invoke(t109175, NM(174), SITE(71852), t109176, uint32_t(1)); }); }), TX(1894), ({ const Value t109177 = Value(b_51887); ({ const Value t109178[] = {Value(2.0)}; invoke(t109177, NM(174), SITE(71853), t109178, uint32_t(1)); }); }), TX(197), ({ const Value t109179 = Value((y_51885 + 0.32)); ({ const Value t109180[] = {Value(2.0)}; invoke(t109179, NM(174), SITE(71854), t109180, uint32_t(1)); }); }), TX(1525), ({ const Value t109181 = Value((b_51887 + 0.05)); ({ const Value t109182[] = {Value(2.0)}; invoke(t109181, NM(174), SITE(71855), t109182, uint32_t(1)); }); }), TX(197), ({ const Value t109183 = Value((y_51885 + 0.18)); ({ const Value t109184[] = {Value(2.0)}; invoke(t109183, NM(174), SITE(71856), t109184, uint32_t(1)); }); }), TX(197), ({ const Value t109185 = Value(b_51887); ({ const Value t109186[] = {Value(2.0)}; invoke(t109185, NM(174), SITE(71857), t109186, uint32_t(1)); }); }), TX(197), ({ const Value t109187 = Value((y_51885 + 0.04)); ({ const Value t109188[] = {Value(2.0)}; invoke(t109187, NM(174), SITE(71858), t109188, uint32_t(1)); }); }), TX(3696)});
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
// nerve 22870
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52963 = c[0]; 
return ({ const Value t111899 = o_52963; Value t111898 = get(t111899, NM(2771), SITE(74608)); if (t111898.none()) { t111898 = Value((0.04 + (0.34 * num(({ const Value t111900 = get(self, NM(830), SITE(74610)); invoke(t111900, NM(1269), SITE(74611), nullptr, uint32_t(0)); }))))); set(t111899, NM(2771), t111898, SITE(74609)); } t111898; });
}
// function 23432
Value w7973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t112763 = self; invoke(t112763, NM(1269), SITE(75541), nullptr, uint32_t(0)); });
}
// cough 24850
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value t_53719 = c[0]; 
double j_53720 = ({ Value t114531 = ({ const Value t114529[] = {Value(0.0), ({ const Value t114530[] = {Value((num(t_53719) * 11.0))}; call(G.sin2_844, undefined, t114530, uint32_t(1)); })}; call(G.max2_847, undefined, t114529, uint32_t(2)); }); (num(t114531) * ((Jmod(num(t_53719), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1364), {Value((0.12 + (0.16 * j_53720))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_53720))});
}
// mix32 30928
Value w8410(const Call& c) { (void)c;     Value a2_54811 = c[0]; Value b_54812 = c[1]; Value u_54813 = c[2]; 
return ({ const Value t117295 = a2_54811; ({ const Value t117296[] = {Value(function(w8411, "", 2, {b_54812, u_54813}, 2))}; invoke(t117295, NM(16), SITE(79692), t117296, uint32_t(1)); }); });
}
// function 31201
Value w8419(const Call& c) { (void)c;   const Value s2_54859 = c.fn->held_()[0]; const Value a2_54860 = c.fn->held_()[1]; const double gap3_54864 = num(c.fn->held_()[2]); const Value b_54861 = c.fn->held_()[3];  Value c2_54868 = c[0]; Value i_54869 = c[1]; 
(void)({ const Value t117455 = (less(s2_54859, Value(0.0), 1) ? Value(({ double t117453 = (num(a2_54860) - 1.0); (t117453 - (num(i_54869) * gap3_54864)); })) : ({ Value t117454 = add(b_54861, Value(1.0)); add(t117454, Value((num(i_54869) * gap3_54864))); })); set(c2_54868, NM(7), t117455, SITE(79809)); t117455; });
return undefined;
}
// function 35356
static Sleeper g8482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55025 = c[0]; 
Value a2_55026 = ({ const Value t118174 = S37_55025; ({ const Value t118175[] = {TX(907), TX(687)}; invoke(t118174, NM(920), SITE(80329), t118175, uint32_t(2)); }); });
(void)({ const Value t118176 = TX(626); set(a2_55026, NM(57), t118176, SITE(80330)); t118176; });
{ double i_55027 = 0.0;
for (; (i_55027 < 7.0); (i_55027 = (i_55027 + 1.0))) {
{
(void)(co_await Each{({ const Value t118178 = a2_55026; ({ const Value t118179[] = {({ Value t118182 = get(S37_55025, NM(7), SITE(80331)); add(t118182, ({ const Value t118180 = S37_55025; ({ const Value t118181[] = {Value((-3.0)), Value(3.0)}; invoke(t118180, NM(115), SITE(80332), t118181, uint32_t(2)); }); })); }), get(S37_55025, NM(108), SITE(80333)), made(SHAPE(181), {Value(0.7)})}; invoke(t118178, NM(918), SITE(80334), t118179, uint32_t(3)); }); })});
if (truthy(({ const Value t118183 = S37_55025; ({ const Value t118184[] = {Value(0.5)}; invoke(t118183, NM(221), SITE(80335), t118184, uint32_t(1)); }); }))) {
(void)({ const Value t118185 = S37_55025; ({ const Value t118186[] = {TX(627), Value((-26.0)), a2_55026}; invoke(t118185, NM(902), SITE(80336), t118186, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118187 = a2_55026; ({ const Value t118188[] = {TX(627), ({ const Value t118189 = S37_55025; ({ const Value t118190[] = {Value(3.0), Value(7.0)}; invoke(t118189, NM(115), SITE(80337), t118190, uint32_t(2)); }); })}; invoke(t118187, NM(922), SITE(80338), t118188, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t118191 = a2_55026; ({ const Value t118192[] = {TX(682), Value(3.0)}; invoke(t118191, NM(922), SITE(80339), t118192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118193 = a2_55026; invoke(t118193, NM(447), SITE(80340), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35757
static Sleeper g8509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_55121 = c.fn->held_()[0]; const Value S37_55117 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t118976 = d_55121; ({ const Value t118977[] = {add(element(get(S37_55117, NM(322), SITE(80917)), 1.0), Value(3.0)), get(S37_55117, NM(108), SITE(80918)), made(SHAPE(181), {Value(2.0)})}; invoke(t118976, NM(918), SITE(80919), t118977, uint32_t(3)); }); })});
(void)({ const bool t118978 = true; set(d_55121, NM(928), Value(t118978), SITE(80920)); t118978; });
co_return undefined;
}
Value w8509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36075
static Sleeper g8546(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55216 = c[0]; 
Value a2_55217 = ({ const Value t119619 = S37_55216; ({ const Value t119620[] = {TX(684), ({ const Value t119621 = S37_55216; ({ const Value t119622[] = {TX(12), TX(9)}; invoke(t119621, NM(919), SITE(81357), t119622, uint32_t(2)); }); })}; invoke(t119619, NM(920), SITE(81358), t119620, uint32_t(2)); }); });
(void)({ const Value t119623 = TX(780); set(a2_55217, NM(458), t119623, SITE(81359)); t119623; });
(void)({ const Value t119624 = TX(780); set(a2_55217, NM(113), t119624, SITE(81360)); t119624; });
(void)({ const Value t119627 = (truthy(({ const Value t119625 = S37_55216; ({ const Value t119626[] = {Value(0.5)}; invoke(t119625, NM(221), SITE(81361), t119626, uint32_t(1)); }); })) ? TX(693) : ({ 0.0; undefined; })); set(a2_55217, NM(57), t119627, SITE(81362)); t119627; });
(void)({ const Value t119628 = S37_55216; ({ const Value t119629[] = {TX(1162), Value((-24.0)), a2_55217}; invoke(t119628, NM(902), SITE(81363), t119629, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119630 = a2_55217; ({ const Value t119631[] = {get(get(S37_55216, NM(929), SITE(81364)), NM(861), SITE(81365)), get(G.Z_1125, NM(341), SITE(81366)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t119630, NM(918), SITE(81367), t119631, uint32_t(3)); }); })});
(void)({ const double t119632 = 0.0; set(a2_55217, NM(458), Value(t119632), SITE(81368)); t119632; });
(void)(co_await Each{({ const Value t119633 = a2_55217; ({ const Value t119634[] = {TX(686), Value(2.6)}; invoke(t119633, NM(922), SITE(81369), t119634, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119635 = a2_55217; invoke(t119635, NM(447), SITE(81370), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37600
Value w8650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(929), SITE(82473))) ? Value(array()) : ({ const Value t121021 = ({ const Value t121019 = ({ const Value t121018 = self; invoke(t121018, NM(270), SITE(82470), nullptr, uint32_t(0)); }); ({ const Value t121020[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t121019, NM(52), SITE(82471), t121020, uint32_t(1)); }); }); ({ const Value t121022[] = {Value(function(w8652, "", 1, {self}, 2))}; invoke(t121021, NM(16), SITE(82472), t121022, uint32_t(1)); }); }));
}
// function 37715
Value w8663(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55602 = c.fn->held_()[0];  Value a2_55606 = c[0]; Value b_55607 = c[1]; 
return Value(({ Value t121215 = ({ const Value t121213[] = {Value((num(get(a2_55606, NM(7), SITE(82693))) - num(x_55602)))}; call(G.abs7_1162, undefined, t121213, uint32_t(1)); }); (num(t121215) - num(({ const Value t121214[] = {Value((num(get(b_55607, NM(7), SITE(82694))) - num(x_55602)))}; call(G.abs7_1162, undefined, t121214, uint32_t(1)); }))); }));
}
// function 37841
Value w8695(const Call& c) { (void)c;     Value a2_55682 = c[0]; Value b_55683 = c[1]; 
return Value(({ Value t121457 = element(get(b_55683, NM(182), SITE(82930)), 1.0); (num(t121457) - num(element(get(a2_55682, NM(182), SITE(82931)), 1.0))); }));
}
// function 37891
Value w8704(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55715 = c.fn->held_()[0]; const Value h4_55719 = c.fn->held_()[1]; const Value z_55716 = c.fn->held_()[2];  Value s2_55720 = c[0]; 
return Value(((!equal(get(s2_55720, NM(64), SITE(83008)), TX(1332)) && ({ Value t121532 = ({ const Value t121531[] = {Value((num(get(s2_55720, NM(7), SITE(83009))) - num(x_55715)))}; call(G.abs7_1162, undefined, t121531, uint32_t(1)); }); less(t121532, add(get(s2_55720, NM(4), SITE(83010)), h4_55719), 0); })) && ({ Value t121534 = ({ const Value t121533[] = {Value((num(get(s2_55720, NM(108), SITE(83011))) - num(z_55716)))}; call(G.abs7_1162, undefined, t121533, uint32_t(1)); }); less(t121534, add(get(s2_55720, NM(217), SITE(83012)), Value(0.22)), 0); })));
}
// blanket 38275
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value K_56068 = c[0]; Value a2_56069 = c[1]; Value x_56070 = c[2]; Value y_56071 = c[3]; Value m3_56072 = c[4]; Value t_56073 = c[5]; 
Value P14_56074 = ({ const Value t122129[] = {K_56068, a2_56069, x_56070, y_56071, m3_56072}; call(G.pen2_1184, undefined, t122129, uint32_t(5)); });
(void)({ const Value t122130 = P14_56074; ({ const Value t122131[] = {Value(0.0), Value(0.01), ({ const Value t122132 = get(a2_56069, NM(177), SITE(83412)); truthy(t122132) ? t122132 : Value(1.1); }), Value(0.055), ({ const Value t122133[] = {({ const Value t122134 = get(a2_56069, NM(149), SITE(83413)); truthy(t122134) ? t122134 : TX(1213); })}; call(t_56073, undefined, t122133, uint32_t(1)); })}; invoke(t122130, NM(248), SITE(83414), t122131, uint32_t(5)); }); });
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
// function 39322
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     const Value t123279 = listOf(c[0]); Value w_56557 = element(t123279, 0.0); Value h4_56558 = element(t123279, 1.0); Value p_56559 = element(t123279, 2.0); Value col_56560 = element(t123279, 3.0); Value T4_56561 = element(t123279, 4.0); 
return listed({w_56557, h4_56558, ({ const Value t123280[] = {p_56559}; call(G.P9_1196, undefined, t123280, uint32_t(1)); }), col_56560, T4_56561});
}
// at 40045
Value w8879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t123618 = get(self, NM(554), SITE(84542)); element(t123618, (num(lengthOf(get(self, NM(554), SITE(84543)), SITE(84544))) - 1.0)); });
}
// apart2 44763
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57168 = c[0]; Value b_57169 = c[1]; 
Value p_57170 = ({ const Value t124513[] = {a2_57168}; call(G.rgb4_1330, undefined, t124513, uint32_t(1)); }); Value q2_57171 = ({ const Value t124514[] = {b_57169}; call(G.rgb4_1330, undefined, t124514, uint32_t(1)); });
return Value(({ double t124518 = ({ Value t124515 = element(p_57170, 0.0); (num(t124515) - num(element(q2_57171, 0.0))); }); double t124519 = ({ Value t124516 = element(p_57170, 1.0); (num(t124516) - num(element(q2_57171, 1.0))); }); Jhypot({t124518, t124519, ({ Value t124517 = element(p_57170, 2.0); (num(t124517) - num(element(q2_57171, 2.0))); })}); }));
}
// ENGINES 46122
Value w9027(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1509;
}
// gears 46151
Value w9056(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1552;
}
// function 46271
Value w9102(const Call& c) { (void)c;     Value i_57260 = c[0]; 
return Value(equal(get(i_57260, NM(56), SITE(85084)), TX(56)));
}
// function 46389
Value w9140(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_57409 = c.fn->held_()[0]; const Value j_57357 = c.fn->held_()[1]; Box* i_57413 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57414 = c[0]; 
return ({ const Value t124979[] = {get(self, NM(106), SITE(85288)), add(Value(({ double t124980 = (G.SALT_1340 + 100.0); (t124980 + (num(e_57409) * 12.0)); })), q2_57414), j_57357, i_57413->v}; call(G.hash_224, undefined, t124979, uint32_t(4)); });
}
// len 47073
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57917 = c[0]; Value seed2_57918 = c[1]; Value ph_57919 = c[2]; 
Value r_57920 = ({ const Value t125803[] = {seed2_57918, Value(16.0)}; call(G.dice3_1382, undefined, t125803, uint32_t(2)); }); Value s2_57921 = ({ const Value t125804[] = {seed2_57918, Value(3.0)}; call(G.hash_224, undefined, t125804, uint32_t(2)); }); Value tilt2_57922 = ({ const Value t125805[] = {Value((-0.07)), Value(0.07)}; call(r_57920, undefined, t125805, uint32_t(2)); }); Value lay3_57923 = ({ const Value t125806[] = {Value(5.0), Value(8.0)}; call(r_57920, undefined, t125806, uint32_t(2)); }); bool cap4_57924 = less(call(r_57920, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_57925 = (num(W8_57917) * num(({ const Value t125807[] = {Value(0.46), Value(0.54)}; call(r_57920, undefined, t125807, uint32_t(2)); }))); double rx_57926 = (num(W8_57917) * num(({ const Value t125808[] = {Value(0.38), Value(0.43)}; call(r_57920, undefined, t125808, uint32_t(2)); }))); Value hi_57927 = ({ const Value t125809[] = {Value(0.24), Value(0.32)}; call(r_57920, undefined, t125809, uint32_t(2)); }); Value lo_57928 = ({ const Value t125810[] = {Value(0.13), Value(0.2)}; call(r_57920, undefined, t125810, uint32_t(2)); }); double off3_57929 = (num(({ const Value t125811[] = {Value((-0.1)), Value(0.1)}; call(r_57920, undefined, t125811, uint32_t(2)); })) * num(W8_57917));
return Value(function(w9218, "", 2, {s2_57921, ph_57919, Value(cx_57925), Value(rx_57926), tilt2_57922, hi_57927, lo_57928, lay3_57923, Value(cap4_57924), Value(off3_57929)}, 2));
}
// paper 48100
Value w9282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58410 = c[0]; 
Value id_58411 = ({ double t126605 = (num(get(q2_58410, NM(619), SITE(85887))) * 1000.0); add(Value(t126605), get(q2_58410, NM(1153), SITE(85888))); });
Value m3_58412 = ({ const Value t126606 = get(self, NM(1676), SITE(85889)); ({ const Value t126607[] = {id_58411}; invoke(t126606, NM(176), SITE(85890), t126607, uint32_t(1)); }); });
if (!truthy(get(q2_58410, NM(675), SITE(85891)))) {
{
Value e_58413 = ({ Value t126608 = get(q2_58410, NM(619), SITE(85892)); f1715(t126608, get(q2_58410, NM(1153), SITE(85893)), undefined, undefined); });
(void)({ const Value t126609 = get(e_58413, NM(675), SITE(85894)); set(q2_58410, NM(675), t126609, SITE(85895)); t126609; });
(void)({ const Value t126610 = get(e_58413, NM(236), SITE(85896)); set(q2_58410, NM(236), t126610, SITE(85897)); t126610; });
(void)({ const bool t126611 = true; set(q2_58410, NM(1273), Value(t126611), SITE(85898)); t126611; });
}
}
if (!truthy(m3_58412)) {
{
if (less(get(get(self, NM(1676), SITE(85899)), NM(177), SITE(85900)), Value(8.0), 1)) {
(void)({ const Value t126612 = get(self, NM(1676), SITE(85901)); invoke(t126612, NM(178), SITE(85902), nullptr, uint32_t(0)); });
}
(void)(m3_58412 = ({ Value t126614; t126614 = ({ const Value t126615 = get(q2_58410, NM(236), SITE(85903)); const Value t126616 = get(t126615, NM(628), SITE(85904)); if (t126616.none()) goto L126613; ({ const Value t126617[] = {get(q2_58410, NM(619), SITE(85905)), get(q2_58410, NM(1153), SITE(85906))}; call(t126616, t126615, t126617, uint32_t(2)); }); }); L126613: t126614; }));
if (!truthy(({ Value t126619; t126619 = ({ const Value t126620 = m3_58412; if (t126620.none()) goto L126618; get(t126620, NM(629), SITE(85907)); }); L126618: t126619; }))) {
return null;
}
(void)({ const Value t126621 = get(self, NM(1676), SITE(85908)); ({ const Value t126622[] = {id_58411, m3_58412}; invoke(t126621, NM(179), SITE(85909), t126622, uint32_t(2)); }); });
}
}
return m3_58412;
}
// cone 49466
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58830 = c[0]; Value e_58831 = c[1]; Value c2_58832 = c[2]; Value P14_58833 = c[3]; Value t_58834 = c[4]; 
(void)({ const Value t128117 = c2_58832; ({ const Value t128118[] = {Value(0.0), Value(0.28)}; invoke(t128117, NM(180), SITE(87220), t128118, uint32_t(2)); }); });
(void)({ const Value t128119 = c2_58832; ({ const Value t128120[] = {Value(({ double t128121 = ((-num(t_58834)) * 5.0); (t128121 * Jsign(num(get(e_58831, NM(2918), SITE(87221))))); }))}; invoke(t128119, NM(556), SITE(87222), t128120, uint32_t(1)); }); });
(void)({ const Value t128123 = ({ const Value t128122[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_58833, undefined, t128122, uint32_t(1)); }); set(c2_58832, NM(25), t128123, SITE(87223)); t128123; });
(void)({ const Value t128124 = c2_58832; invoke(t128124, NM(159), SITE(87224), nullptr, uint32_t(0)); });
(void)({ const Value t128125 = c2_58832; ({ const Value t128126[] = {Value((-0.3)), Value((-0.35))}; invoke(t128125, NM(166), SITE(87225), t128126, uint32_t(2)); }); });
(void)({ const Value t128127 = c2_58832; ({ const Value t128128[] = {Value(0.3), Value((-0.35))}; invoke(t128127, NM(165), SITE(87226), t128128, uint32_t(2)); }); });
(void)({ const Value t128129 = c2_58832; ({ const Value t128130[] = {Value(0.3), Value((-0.28))}; invoke(t128129, NM(165), SITE(87227), t128130, uint32_t(2)); }); });
(void)({ const Value t128131 = c2_58832; ({ const Value t128132[] = {Value(0.2), Value((-0.28))}; invoke(t128131, NM(165), SITE(87228), t128132, uint32_t(2)); }); });
(void)({ const Value t128133 = c2_58832; ({ const Value t128134[] = {Value(0.05), Value(0.4)}; invoke(t128133, NM(165), SITE(87229), t128134, uint32_t(2)); }); });
(void)({ const Value t128135 = c2_58832; ({ const Value t128136[] = {Value((-0.05)), Value(0.4)}; invoke(t128135, NM(165), SITE(87230), t128136, uint32_t(2)); }); });
(void)({ const Value t128137 = c2_58832; ({ const Value t128138[] = {Value((-0.2)), Value((-0.28))}; invoke(t128137, NM(165), SITE(87231), t128138, uint32_t(2)); }); });
(void)({ const Value t128139 = c2_58832; ({ const Value t128140[] = {Value((-0.3)), Value((-0.28))}; invoke(t128139, NM(165), SITE(87232), t128140, uint32_t(2)); }); });
(void)({ const Value t128141 = c2_58832; invoke(t128141, NM(164), SITE(87233), nullptr, uint32_t(0)); });
(void)({ const Value t128142 = c2_58832; invoke(t128142, NM(161), SITE(87234), nullptr, uint32_t(0)); });
(void)({ const Value t128144 = ({ const Value t128143[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_58833, undefined, t128143, uint32_t(1)); }); set(c2_58832, NM(25), t128144, SITE(87235)); t128144; });
(void)({ const Value t128145 = c2_58832; ({ const Value t128146[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t128145, NM(44), SITE(87236), t128146, uint32_t(4)); }); });
return undefined;
}
// things 50288
Value w9428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59219 = c[0]; 
if (truthy(get(self, NM(1273), SITE(88187)))) {
{
(void)({ const bool t129310 = false; set(self, NM(1273), Value(t129310), SITE(88188)); t129310; });
Value W8_59220 = get(self, NM(1041), SITE(88189));
(void)({ const Value t129311 = W8_59220; ({ const Value t129312[] = {K_59219, get(self, NM(2414), SITE(88190))}; invoke(t129311, NM(397), SITE(88191), t129312, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_59220, NM(1336), SITE(88192)), SITE(88193)))) {
(void)({ const Value t129315 = ({ const Value t129314 = get(K_59219, NM(78), SITE(88196)); Value t129313 = get(t129314, NM(1336), SITE(88194)); if (!truthy(t129313)) { t129313 = Value(array()); set(t129314, NM(1336), t129313, SITE(88195)); } t129313; }); ({ Arr* t129316 = array(1); spread(t129316, ({ const Value t129317 = get(W8_59220, NM(1336), SITE(88197)); ({ const Value t129318[] = {Value(0.0)}; invoke(t129317, NM(318), SITE(88198), t129318, uint32_t(1)); }); })); const Value t129316r = invoke(t129315, NM(2), SITE(88199), t129316->a, uint32_t(t129316->n)); keep(t129316); t129316r; }); });
}
}
}
return ({ const Value t129319 = get(self, NM(1041), SITE(88200)); ({ const Value t129320[] = {K_59219}; invoke(t129319, NM(1361), SITE(88201), t129320, uint32_t(1)); }); });
}
// casa 59314
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61433 = c[0]; Value a2_61434 = c[1]; Value b_61435 = c[2]; Value w_61436 = c[3]; Value f3_61437 = c[4]; Value s2_61438 = c[5]; Value t133719 = c[6]; if (t133719.undef()) t133719 = Value(object()); Value o_61439 = t133719; 
double h4_61440 = ((num(f3_61437) * 3.0) + 0.8); Value q2_61441 = ({ Value t133721 = G.SKIN4_1761; element(t133721, double(i32((num(({ const Value t133720[] = {s2_61438, Value(1.0)}; call(G.hash_224, undefined, t133720, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133722 = P14_61433; ({ const Value t133723[] = {a2_61434, b_61435, w_61436, Value(h4_61440), q2_61441}; invoke(t133722, NM(82), SITE(91192), t133723, uint32_t(5)); }); });
(void)({ const Value t133724 = P14_61433; ({ const Value t133725[] = {listed({listed({Value((num(a2_61434) - 0.6)), Value((num(add(b_61435, Value(h4_61440))) - 0.1))}), listed({add(a2_61434, Value(1.6)), add(add(b_61435, Value(h4_61440)), Value(1.7))}), listed({Value((num(add(a2_61434, w_61436)) - 1.6)), add(add(b_61435, Value(h4_61440)), Value(1.7))}), listed({add(add(a2_61434, w_61436), Value(0.6)), Value((num(add(b_61435, Value(h4_61440))) - 0.1))})}), ({ const Value t133726 = P14_61433; ({ const Value t133727[] = {G.TERRA_1762}; invoke(t133726, NM(249), SITE(91193), t133727, uint32_t(1)); }); })}; invoke(t133724, NM(245), SITE(91194), t133725, uint32_t(2)); }); });
double n3_61442 = Jmax(2.0, Jround((num(w_61436) / 3.0))); double d_61443 = (num(w_61436) / n3_61442);
if (less(get(P14_61433, NM(235), SITE(91195)), Value(1.6), 1)) {
{
Value sh3_61444 = ({ Value t133729 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t133729, double(i32((num(({ const Value t133728[] = {s2_61438, Value(2.0)}; call(G.hash_224, undefined, t133728, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_61445 = 0.0;
for (; (e_61445 < n3_61442); (e_61445 = (e_61445 + 1.0))) {
{ double g_61446 = 0.0;
for (; less(Value(g_61446), f3_61437, 0); (g_61446 = (g_61446 + 1.0))) {
(void)({ const Value t133732 = P14_61433; ({ const Value t133733[] = {Value((num(add(a2_61434, Value((d_61443 * (e_61445 + 0.5))))) - 1.0)), add(add(b_61435, Value((g_61446 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_61444, Value(false)}; invoke(t133732, NM(82), SITE(91196), t133733, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t133734 = P14_61433; ({ const Value t133735[] = {Value((num(add(a2_61434, Value((d_61443 * 0.5)))) - 0.5)), add(b_61435, Value(1.0)), Value(n3_61442), f3_61437, Value(d_61443), Value(3.0), Value(1.0), Value(1.6), s2_61438}; invoke(t133734, NM(254), SITE(91197), t133735, uint32_t(9)); }); });
if (truthy(get(o_61439, NM(175), SITE(91198)))) {
{ double e_61447 = 0.0;
for (; (e_61447 < n3_61442); (e_61447 = (e_61447 + 1.0))) {
{
Value x_61448 = add(a2_61434, Value((d_61443 * (e_61447 + 0.5))));
(void)({ const Value t133737 = P14_61433; ({ const Value t133738[] = {listed({listed({Value((num(x_61448) - 0.9)), b_61435}), listed({Value((num(x_61448) - 0.9)), add(b_61435, Value(1.8))}), listed({x_61448, add(b_61435, Value(2.6))}), listed({add(x_61448, Value(0.9)), add(b_61435, Value(1.8))}), listed({add(x_61448, Value(0.9)), b_61435})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t133737, NM(245), SITE(91199), t133738, uint32_t(3)); }); });
}
} }
}
return Value(h4_61440);
}
// bighotel 59999
Value w9857(const Call& c) { (void)c;     Value K_61866 = c[0]; Value i_61867 = c[1]; Value T4_61868 = c[2]; 
Value P14_61869 = f126(K_61866, T4_61868, made(SHAPE(1240), {Value(1.0)})); Value wood4_61870 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_61871 = 2.0;
{ double e_61872 = 0.0;
for (; (e_61872 < n3_61871); (e_61872 = (e_61872 + 1.0))) {
{
double a2_61873 = (truthy(e_61872) ? 1.0 : (-30.0)); double w_61874 = (truthy(e_61872) ? 22.0 : 28.0); double f3_61875 = (truthy(e_61872) ? ({ double t135011 = (3.0 + double(i32((num(({ const Value t135007 = T4_61868; ({ const Value t135008[] = {Value(1.0), Value(0.0)}; invoke(t135007, NM(126), SITE(91968), t135008, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t135011 - (less(({ const Value t135009 = T4_61868; ({ const Value t135010[] = {Value(1.0), Value(0.0)}; invoke(t135009, NM(126), SITE(91969), t135010, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t135012 = T4_61868; ({ const Value t135013[] = {Value(1.0), Value(0.0)}; invoke(t135012, NM(126), SITE(91970), t135013, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_61876 = (3.6 + (f3_61875 * 3.0));
(void)({ const Value t135014 = P14_61869; ({ const Value t135015[] = {listed({listed({Value(a2_61873), Value((-0.4))}), listed({Value(a2_61873), Value(H6_61876)}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 6.4))}), listed({Value((a2_61873 + w_61874)), Value(H6_61876)}), listed({Value((a2_61873 + w_61874)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t135014, NM(245), SITE(91971), t135015, uint32_t(2)); }); });
(void)({ const Value t135016 = P14_61869; ({ const Value t135017[] = {listed({listed({Value(a2_61873), Value((H6_61876 - 5.0))}), listed({Value(a2_61873), Value(H6_61876)}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 6.4))}), listed({Value((a2_61873 + w_61874)), Value(H6_61876)}), listed({Value((a2_61873 + w_61874)), Value((H6_61876 - 5.0))})}), wood4_61870}; invoke(t135016, NM(245), SITE(91972), t135017, uint32_t(2)); }); });
{ double q2_61877 = 0.0;
for (; (q2_61877 < f3_61875); (q2_61877 = (q2_61877 + 1.0))) {
{
double b_61878 = (3.4 + (q2_61877 * 3.0));
(void)({ const Value t135019 = P14_61869; ({ const Value t135020[] = {Value((a2_61873 + 1.8)), Value((b_61878 + 0.9)), Value((truthy(e_61872) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_61872) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t135022 = ({ Value t135021 = get(i_61867, NM(106), SITE(91973)); add(t135021, Value((e_61872 * 9.0))); }); add(t135022, Value(q2_61877)); })}; invoke(t135019, NM(254), SITE(91974), t135020, uint32_t(9)); }); });
(void)({ const Value t135023 = P14_61869; ({ const Value t135024[] = {Value((a2_61873 - 0.4)), Value(b_61878), Value((w_61874 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t135023, NM(82), SITE(91975), t135024, uint32_t(5)); }); });
if ((less(get(K_61866, NM(332), SITE(91976)), Value(0.3), 0) && less(get(get(K_61866, NM(171), SITE(91977)), NM(263), SITE(91978)), Value(0.1), 1))) {
(void)({ const Value t135025 = P14_61869; ({ const Value t135026[] = {Value((a2_61873 - 0.2)), Value((b_61878 + 0.9)), Value((w_61874 + 0.4)), Value(0.3), (truthy(e_61872) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t135025, NM(82), SITE(91979), t135026, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135027 = P14_61869; ({ const Value t135028[] = {Value((a2_61873 + 1.4)), Value(0.5), Value((truthy(e_61872) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t135029 = get(i_61867, NM(106), SITE(91980)); add(t135029, Value(e_61872)); }), made(SHAPE(427), {Value(1.0)})}; invoke(t135027, NM(254), SITE(91981), t135028, uint32_t(10)); }); });
{
double d_61879 = (a2_61873 + (truthy(e_61872) ? 14.0 : 23.4));
(void)({ const Value t135030 = P14_61869; ({ const Value t135031[] = {Value(d_61879), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t135030, NM(82), SITE(91982), t135031, uint32_t(5)); }); });
(void)({ const Value t135032 = P14_61869; ({ const Value t135033[] = {Value((d_61879 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t135032, NM(82), SITE(91983), t135033, uint32_t(5)); }); });
}
(void)({ const Value t135034 = P14_61869; ({ const Value t135035[] = {listed({listed({Value((a2_61873 - 1.8)), Value((H6_61876 - 0.8))}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 6.6))}), listed({Value(((a2_61873 + w_61874) + 1.8)), Value((H6_61876 - 0.8))}), listed({Value(((a2_61873 + w_61874) + 1.8)), Value((H6_61876 - 0.1))}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 7.4))}), listed({Value((a2_61873 - 1.8)), Value((H6_61876 - 0.1))})}), ({ const Value t135036 = P14_61869; ({ const Value t135037[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t135036, NM(249), SITE(91984), t135037, uint32_t(1)); }); })}; invoke(t135034, NM(245), SITE(91985), t135035, uint32_t(2)); }); });
}
} }
return undefined;
}
// regions3 60479
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value village_62157 = c[0]; 
return made(SHAPE(1588), {({ Obj* t135806 = object(15); copyInto(t135806, village_62157); t135806->put(NM(64), TX(7240)); t135806->put(NM(446), TX(7241)); t135806->put(NM(1509), Value(true)); t135806->put(NM(537), G.shape5_1787); t135806->put(NM(655), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t135806->put(NM(86), Value(0.0)); t135806->put(NM(219), Value(0.3)); t135806->put(NM(1409), Value(0.0)); t135806->put(NM(1356), Value(0.02)); t135806->put(NM(423), Value(60.0)); t135806->put(NM(441), Value(6.0)); t135806->put(NM(457), listed({Value(1000.0), Value(1400.0)})); t135806->put(NM(455), listed({listed({TX(7238), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7239), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7242), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7243), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7244), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7238), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7239), Value(94.0), Value(94.5), Value(1.0)})})); t135806->put(NM(1133), listed({listed({TX(7245), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7246), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7247), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7248), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1808}), listed({TX(7249), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7250), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7251), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7252), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(6506), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(3634), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1807}), listed({TX(6511), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7253), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2129), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7254), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1807}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807})})); Value{t135806}; })});
}
// skischool 61564
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K_62714 = c[0]; Value q2_62715 = c[1]; Value T4_62716 = c[2]; 
if ((!truthy(({ const Value t136825[] = {K_62714}; call(G.snowy3_1855, undefined, t136825, uint32_t(1)); })) || !truthy(({ const Value t136826[] = {K_62714}; call(G.out4_1853, undefined, t136826, uint32_t(1)); })))) {
return undefined;
}
Value g_62717 = ({ const Value t136827[] = {K_62714, Value(16.0), Value(0.7), Value((num(({ const Value t136828 = T4_62716; ({ const Value t136829[] = {Value(1.0)}; invoke(t136828, NM(126), SITE(93117), t136829, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136827, uint32_t(4)); });
{ double e_62718 = 0.0;
for (; (e_62718 < 7.0); (e_62718 = (e_62718 + 1.0))) {
{
double X_62719 = ({ Value t136833 = ({ Value t136831 = get(q2_62715, NM(77), SITE(93118)); add(t136831, get(g_62717, NM(7), SITE(93119))); }); (num(t136833) - (({ Value t136832 = get(g_62717, NM(114), SITE(93120)); (num(t136832) * e_62718); }) * 1.5)); }); const Value t136836 = listOf(({ const Value t136834 = T4_62716; ({ const Value t136835[] = {Value(X_62719)}; invoke(t136834, NM(53), SITE(93121), t136835, uint32_t(1)); }); })); Value x_62720 = element(t136836, 0.0); Value y_62721 = element(t136836, 1.0); const Value t136837 = K_62714; needObject(t136837); Value c2_62722 = get(t136837, NM(128), SITE(93122));
(void)({ const Value t136838 = c2_62722; invoke(t136838, NM(159), SITE(93123), nullptr, uint32_t(0)); });
(void)({ const Value t136839 = c2_62722; ({ const Value t136840[] = {Value((num(x_62720) - (0.6 * num(get(T4_62716, NM(235), SITE(93124)))))), y_62721}; invoke(t136839, NM(166), SITE(93125), t136840, uint32_t(2)); }); });
(void)({ const Value t136841 = c2_62722; ({ const Value t136842[] = {add(x_62720, Value((0.65 * num(get(T4_62716, NM(235), SITE(93126)))))), y_62721}; invoke(t136841, NM(165), SITE(93127), t136842, uint32_t(2)); }); });
(void)({ const Value t136845 = ({ const Value t136843 = T4_62716; ({ const Value t136844[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t136843, NM(161), SITE(93128), t136844, uint32_t(1)); }); }); set(c2_62722, NM(158), t136845, SITE(93129)); t136845; });
(void)({ const double t136846 = 1.4; set(c2_62722, NM(162), Value(t136846), SITE(93130)); t136846; });
(void)({ const Value t136847 = c2_62722; invoke(t136847, NM(163), SITE(93131), nullptr, uint32_t(0)); });
(void)({ const Value t136848 = K_62714; ({ const Value t136849[] = {Value(X_62719), get(q2_62715, NM(108), SITE(93132)), (truthy(e_62718) ? ({ Obj* t136850 = object(7); copyInto(t136850, ({ const Value t136851 = K_62714; ({ const Value t136852[] = {({ Value t136853 = get(q2_62715, NM(110), SITE(93133)); add(t136853, Value(e_62718)); })}; invoke(t136851, NM(353), SITE(93134), t136852, uint32_t(1)); }); })); t136850->put(NM(135), Value(0.6)); t136850->put(NM(143), Value(1.0)); t136850->put(NM(144), ({ Value t136854 = listed({TX(7380), TX(7381), TX(7390)}); element(t136854, Jmod(e_62718, 3.0)); })); t136850->put(NM(130), TX(7391)); t136850->put(NM(114), get(g_62717, NM(114), SITE(93135))); t136850->put(NM(113), TX(959)); Value{t136850}; }) : ({ Obj* t136855 = object(5); copyInto(t136855, ({ const Value t136856 = K_62714; ({ const Value t136857[] = {get(q2_62715, NM(110), SITE(93136))}; invoke(t136856, NM(353), SITE(93137), t136857, uint32_t(1)); }); })); t136855->put(NM(130), TX(7392)); t136855->put(NM(114), get(g_62717, NM(114), SITE(93138))); t136855->put(NM(143), Value(3.0)); t136855->put(NM(144), TX(7392)); Value{t136855}; }))}; invoke(t136848, NM(125), SITE(93139), t136849, uint32_t(3)); }); });
}
} }
return undefined;
}
// room 61925
Value w10075(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(90)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// near5 62049
Value w10087(const Call& c) { (void)c;     Value K_62842 = c[0]; 
return Value(function(w10088, "", 1, {K_62842}, 2));
}
// night_ 62658
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value K_63051 = c[0]; Value r_63052 = c[1]; Value t137454 = c[2]; if (t137454.undef()) t137454 = Value(1.0); Value from3_63053 = t137454; Value t137455 = c[3]; if (t137455.undef()) t137455 = Value((-5.0)); Value to_63054 = t137455; 
return ({ const Value t137456[] = {get(get(K_63051, NM(171), SITE(93445)), NM(352), SITE(93446)), r_63052, from3_63053, to_63054, Value(1.2)}; call(G.lampAt_1661, undefined, t137456, uint32_t(5)); });
}
// tortoise 63343
Value w10201(const Call& c) { (void)c;     Value K_63496 = c[0]; Value q2_63497 = c[1]; Value T4_63498 = c[2]; 
Value X_63499 = ({ Value t139038 = get(q2_63497, NM(77), SITE(94470)); add(t139038, Value((2.4 * std::sin(({ double t139037 = (num(get(K_63496, NM(123), SITE(94471))) * 0.02); (t139037 + (num(({ const Value t139035 = T4_63498; ({ const Value t139036[] = {Value(1.0)}; invoke(t139035, NM(126), SITE(94472), t139036, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t139039 = K_63496; ({ const Value t139040[] = {TX(1021), X_63499, get(q2_63497, NM(108), SITE(94473)), made(SHAPE(1608), {Value(((std::cos(({ double t139043 = (num(get(K_63496, NM(123), SITE(94474))) * 0.02); (t139043 + (num(({ const Value t139041 = T4_63498; ({ const Value t139042[] = {Value(1.0)}; invoke(t139041, NM(126), SITE(94475), t139042, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63496, NM(123), SITE(94476))) * 1.4)), TX(7478)})}; invoke(t139039, NM(946), SITE(94477), t139040, uint32_t(4)); }); });
return undefined;
}
// dino 63497
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63620 = c[0]; Value q2_63621 = c[1]; Value T4_63622 = c[2]; 
Value P14_63623 = ({ const Value t139414[] = {K_63620, q2_63621, T4_63622}; call(G.straight_1926, undefined, t139414, uint32_t(3)); }); Value g_63624 = ({ const Value t139415 = T4_63622; ({ const Value t139416[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t139415, NM(161), SITE(94741), t139416, uint32_t(1)); }); }); Value d_63625 = ({ const Value t139417 = T4_63622; ({ const Value t139418[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t139417, NM(161), SITE(94742), t139418, uint32_t(1)); }); });
(void)({ const Value t139419 = T4_63622; ({ const Value t139420[] = {get(T4_63622, NM(7), SITE(94743)), get(T4_63622, NM(8), SITE(94744)), Value(5.0)}; invoke(t139419, NM(315), SITE(94745), t139420, uint32_t(3)); }); });
(void)({ const Value t139421 = P14_63623; ({ const Value t139422[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_63625}; invoke(t139421, NM(245), SITE(94746), t139422, uint32_t(2)); }); });
(void)({ const Value t139423 = P14_63623; ({ const Value t139424[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_63625}; invoke(t139423, NM(245), SITE(94747), t139424, uint32_t(2)); }); });
(void)({ const Value t139425 = P14_63623; ({ const Value t139426[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_63624}; invoke(t139425, NM(245), SITE(94748), t139426, uint32_t(2)); }); });
(void)({ const Value t139427 = P14_63623; ({ const Value t139428[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_63624}; invoke(t139427, NM(245), SITE(94749), t139428, uint32_t(2)); }); });
(void)({ const Value t139429 = P14_63623; ({ const Value t139430[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_63624}; invoke(t139429, NM(245), SITE(94750), t139430, uint32_t(2)); }); });
(void)({ const Value t139431 = P14_63623; ({ const Value t139432[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t139433 = K_63620; ({ const Value t139434[] = {G.BLACK8_1884, Value(0.9)}; invoke(t139433, NM(233), SITE(94751), t139434, uint32_t(2)); }); })}; invoke(t139431, NM(231), SITE(94752), t139432, uint32_t(4)); }); });
(void)({ const Value t139435 = P14_63623; ({ const Value t139436[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t139437 = K_63620; ({ const Value t139438[] = {G.BLACK8_1884, Value(0.4)}; invoke(t139437, NM(233), SITE(94753), t139438, uint32_t(2)); }); }), Value(0.9)}; invoke(t139435, NM(246), SITE(94754), t139436, uint32_t(3)); }); });
(void)({ const Value t139439 = P14_63623; ({ const Value t139440[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_63625}; invoke(t139439, NM(82), SITE(94755), t139440, uint32_t(5)); }); });
(void)({ const Value t139441 = P14_63623; ({ const Value t139442[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t139443 = T4_63622; ({ const Value t139444[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t139443, NM(161), SITE(94756), t139444, uint32_t(1)); }); })}; invoke(t139441, NM(82), SITE(94757), t139442, uint32_t(5)); }); });
(void)({ const Value t139445 = P14_63623; ({ const Value t139446[] = {TX(7503), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t139447 = K_63620; ({ const Value t139448[] = {G.BLACK8_1884, Value(0.8)}; invoke(t139447, NM(233), SITE(94758), t139448, uint32_t(2)); }); })}; invoke(t139445, NM(37), SITE(94759), t139446, uint32_t(5)); }); });
(void)({ const Value t139449 = K_63620; ({ const Value t139450[] = {add(get(q2_63621, NM(77), SITE(94760)), Value(7.6)), Value((num(get(q2_63621, NM(108), SITE(94761))) - 1.0)), ({ Obj* t139451 = object(3); copyInto(t139451, ({ const Value t139452 = K_63620; ({ const Value t139453[] = {get(q2_63621, NM(110), SITE(94762))}; invoke(t139452, NM(353), SITE(94763), t139453, uint32_t(1)); }); })); t139451->put(NM(113), TX(959)); t139451->put(NM(114), Value((-1.0))); Value{t139451}; })}; invoke(t139449, NM(125), SITE(94764), t139450, uint32_t(3)); }); });
return undefined;
}
// ridge3 65240
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64086 = c[0]; Value k_64087 = c[1]; Value x_64088 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t140235[] = {sd_64086, k_64087, x_64088}; call(G.noise_225, undefined, t140235, uint32_t(3)); })))));
}
// BANK4 65283
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64120 = c[0]; Value X_64121 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t140294[] = {sd_64120, Value(1988.0), Value((num(X_64121) / 700.0))}; call(G.noise_225, undefined, t140294, uint32_t(3)); })))));
}
// function 66316
Value w10438(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64607 = c.fn->held_()[0];  Value __64615 = c[0]; Value e_64616 = c[1]; 
return listed({Value(((-32.0) + (num(e_64616) * 8.6))), ({ Value t141505 = listed({TX(1959), TX(1284), TX(2056), TX(2057)}); element(t141505, double(i32(num(add(e_64616, get(i_64607, NM(106), SITE(95945))))) & i32(3.0))); }), ({ Value t141507 = G.PAINT_2049; element(t141507, Jmod(num(({ double t141506 = (num(e_64616) * 3.0); add(Value(t141506), get(i_64607, NM(106), SITE(95946))); })), 7.0)); }), Value((truthy(double(i32(num(e_64616)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 66777
Value w10479(const Call& c) { (void)c;     Value a2_64877 = c[0]; 
return listed({listed({Value((num(a2_64877) * 0.8)), Value(21.0)}), listed({Value((num(a2_64877) * 1.2)), Value(27.0)})});
}
// r 68340
Value w10663(const Call& c) { (void)c;   const Value d_65900 = c.fn->held_()[0];   
return Value((less(d_65900, Value(0.0), 1) ? 0.0 : 0.9));
}
// people4 68416
Value w10672(const Call& c) { (void)c;     Value K_65936 = c[0]; Value i_65937 = c[1]; Value z_65938 = c[2]; Value l_65939 = c[3]; 
if (((less(get(get(K_65936, NM(120), SITE(98103)), NM(103), SITE(98104)), Value(0.3), 1) && !truthy(get(({ Value t144956 = get(K_65936, NM(372), SITE(98105)); element(t144956, get(K_65936, NM(373), SITE(98106))); }), NM(99), SITE(98107)))) || (less(get(get(K_65936, NM(171), SITE(98108)), NM(352), SITE(98109)), Value((-6.0)), 0) && !truthy(get(({ Value t144957 = get(K_65936, NM(372), SITE(98110)); element(t144957, get(K_65936, NM(373), SITE(98111))); }), NM(99), SITE(98112)))))) {
return undefined;
}
(void)({ const Value t144958 = l_65939; ({ const Value t144959[] = {Value(function(w10673, "", 2, {K_65936, i_65937, z_65938}, 2))}; invoke(t144958, NM(21), SITE(98113), t144959, uint32_t(1)); }); });
return undefined;
}
// each 70303
Value w10854(const Call& c) { (void)c;     Value j_66841 = c[0]; Value r_66842 = c[1]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66841), 5.0) == 0.0))});
}
// hens 70541
Value w10903(const Call& c) { (void)c;     Value K_67059 = c[0]; Value q2_67060 = c[1]; Value T4_67061 = c[2]; 
{ double j_67062 = 0.0;
for (; (j_67062 < 5.0); (j_67062 = (j_67062 + 1.0))) {
{
double t_67063 = ({ double t147275 = (num(get(K_67059, NM(123), SITE(99382))) * 0.35); (t147275 + (j_67062 * 1.7)); });
(void)({ const Value t147276 = K_67059; ({ const Value t147277[] = {TX(1028), add(({ Value t147278 = get(q2_67060, NM(77), SITE(99383)); add(t147278, Value((j_67062 * 0.9))); }), Value((std::sin(t_67063) * 0.7))), Value((num(({ Value t147279 = get(q2_67060, NM(108), SITE(99384)); add(t147279, Value((0.5 * Jmod(j_67062, 3.0)))); })) - 0.5)), made(SHAPE(1742), {Value(((std::cos(t_67063) > 0.0) ? 1.0 : (-1.0))), Value((t_67063 * 7.0)), Value(((std::sin(({ double t147280 = (num(get(K_67059, NM(123), SITE(99385))) * 2.0); (t147280 + (j_67062 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t147281 = listed({TX(7968), TX(7969), TX(7970)}); element(t147281, Jmod(j_67062, 3.0)); })})}; invoke(t147276, NM(946), SITE(99386), t147277, uint32_t(4)); }); });
}
} }
return undefined;
}
// wheel4 70853
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value K_67249 = c[0]; Value P14_67250 = c[1]; Value x_67251 = c[2]; Value y_67252 = c[3]; Value r_67253 = c[4]; Value n3_67254 = c[5]; Value col_67255 = c[6]; 
Value t_67256 = ({ const Value t147899 = K_67249; ({ const Value t147900[] = {TX(7985), Value((num(({ const Value t147901[] = {get(get(K_67249, NM(120), SITE(99778)), NM(319), SITE(99779)), Value(0.8), Value(9.0)}; call(G.clamp4_220, undefined, t147901, uint32_t(3)); })) * 0.32))}; invoke(t147899, NM(363), SITE(99780), t147900, uint32_t(2)); }); }); Value l_67257 = Value(array());
{ double j_67258 = 0.0;
for (; less(Value(j_67258), n3_67254, 0); (j_67258 = (j_67258 + 1.0))) {
{
Value a2_67259 = add(t_67256, Value((({ double t147903 = j_67258; (t147903 * G.TAU37_2145); }) / num(n3_67254))));
(void)({ const Value t147904 = l_67257; ({ const Value t147905[] = {listed({listed({add(x_67251, Value(((std::cos(num(a2_67259)) * num(r_67253)) * 0.22))), add(y_67252, Value(((std::sin(num(a2_67259)) * num(r_67253)) * 0.24)))}), listed({add(x_67251, Value((std::cos(num(a2_67259)) * num(r_67253)))), add(y_67252, Value(((std::sin(num(a2_67259)) * num(r_67253)) * 1.06)))})})}; invoke(t147904, NM(2), SITE(99781), t147905, uint32_t(1)); }); });
}
} }
(void)({ const Value t147906 = P14_67250; ({ const Value t147907[] = {l_67257, col_67255, Value(Jmax(1.1, (((0.3 * num(get(P14_67250, NM(235), SITE(99782)))) * num(r_67253)) / 1.6)))}; invoke(t147906, NM(246), SITE(99783), t147907, uint32_t(3)); }); });
(void)({ const Value t147908 = get(K_67249, NM(128), SITE(99784)); invoke(t147908, NM(159), SITE(99785), nullptr, uint32_t(0)); });
(void)({ const Value t147909 = get(K_67249, NM(128), SITE(99786)); ({ const Value t147910[] = {({ const Value t147911 = P14_67250; ({ const Value t147912[] = {x_67251}; invoke(t147911, NM(83), SITE(99787), t147912, uint32_t(1)); }); }), ({ const Value t147913 = P14_67250; ({ const Value t147914[] = {y_67252}; invoke(t147913, NM(241), SITE(99788), t147914, uint32_t(1)); }); }), Value(({ double t147915 = (num(r_67253) * 0.72); (t147915 * num(get(P14_67250, NM(235), SITE(99789)))); })), Value(({ double t147916 = (num(r_67253) * 0.76); (t147916 * num(get(P14_67250, NM(235), SITE(99790)))); })), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147909, NM(160), SITE(99791), t147910, uint32_t(7)); }); });
(void)({ const Value t147917 = get(K_67249, NM(128), SITE(99792)); invoke(t147917, NM(163), SITE(99793), nullptr, uint32_t(0)); });
return undefined;
}
// ripple 70902
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value K_67302 = c[0]; Value x_67303 = c[1]; Value y_67304 = c[2]; Value w_67305 = c[3]; Value t147999 = c[4]; if (t147999.undef()) t147999 = Value(3.0); Value n3_67306 = t147999; 
const Value t148000 = K_67302; needObject(t148000); Value c2_67307 = get(t148000, NM(128), SITE(99846));
(void)({ const Value t148003 = ({ const Value t148001 = K_67302; ({ const Value t148002[] = {G.WHITE10_2146, Value((0.35 * (0.3 + (0.7 * num(get(get(K_67302, NM(171), SITE(99847)), NM(263), SITE(99848)))))))}; invoke(t148001, NM(233), SITE(99849), t148002, uint32_t(2)); }); }); set(c2_67307, NM(158), t148003, SITE(99850)); t148003; });
(void)({ const double t148004 = 0.8; set(c2_67307, NM(162), Value(t148004), SITE(99851)); t148004; });
(void)({ const Value t148005 = c2_67307; invoke(t148005, NM(159), SITE(99852), nullptr, uint32_t(0)); });
{ double e_67308 = 0.0;
for (; less(Value(e_67308), n3_67306, 0); (e_67308 = (e_67308 + 1.0))) {
{
Value u_67309 = ({ Value t148007 = get(K_67302, NM(123), SITE(99853)); f58(t148007, 0.3, e_67308, n3_67306, undefined); });
(void)({ const Value t148008 = c2_67307; ({ const Value t148009[] = {Value((num(x_67303) - (num(w_67305) * num(add(Value(0.6), u_67309))))), add(y_67304, Value((num(u_67309) * 3.0)))}; invoke(t148008, NM(166), SITE(99854), t148009, uint32_t(2)); }); });
(void)({ const Value t148010 = c2_67307; ({ const Value t148011[] = {add(x_67303, Value((num(w_67305) * num(add(Value(0.6), u_67309))))), add(y_67304, Value((num(u_67309) * 3.0)))}; invoke(t148010, NM(165), SITE(99855), t148011, uint32_t(2)); }); });
}
} }
(void)({ const Value t148012 = c2_67307; invoke(t148012, NM(163), SITE(99856), nullptr, uint32_t(0)); });
return undefined;
}
// function 71245
Value w10988(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67526 = c.fn->held_()[0]; const Value K_67525 = c.fn->held_()[1]; const Value y_67528 = c.fn->held_()[2]; const Value T4_67527 = c.fn->held_()[3]; const Value P14_67529 = c.fn->held_()[4];   
{ double j_67532 = 0.0;
for (; (j_67532 < 4.0); (j_67532 = (j_67532 + 1.0))) {
{
Value X_67533 = ({ Value t148784 = get(i_67526, NM(77), SITE(100399)); add(t148784, ({ Value t148783 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t148783, j_67532); })); }); Value k_67534 = ((j_67532 == 1.0) ? TX(1151) : TX(1041));
(void)({ const Value t148785 = K_67525; ({ const Value t148786[] = {k_67534, X_67533, get(i_67526, NM(108), SITE(100400)), made(SHAPE(1756), {Value((truthy(double(i32(j_67532) & i32(1.0))) ? (-1.0) : 1.0)), add(y_67528, Value(({ double t148787 = (equal(k_67534, TX(1041)) ? 0.7 : 0.3); (t148787 * num(get(T4_67527, NM(235), SITE(100401)))); }))), ({ Value t148788 = get(K_67525, NM(123), SITE(100402)); add(t148788, Value(j_67532)); }), Value(((j_67532 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t148785, NM(946), SITE(100403), t148786, uint32_t(4)); }); });
(void)({ const Value t148789[] = {K_67525, ({ const Value t148790 = K_67525; ({ const Value t148791[] = {X_67533, get(i_67526, NM(108), SITE(100404))}; invoke(t148790, NM(296), SITE(100405), t148791, uint32_t(2)); }); }), add(y_67528, Value(2.0)), Value((3.0 * num(get(T4_67527, NM(235), SITE(100406))))), Value(2.0)}; call(G.ripple_2185, undefined, t148789, uint32_t(5)); });
}
} }
double s2_67531 = Jmod((num(get(K_67525, NM(123), SITE(100407))) * 0.3), 3.0);
if ((s2_67531 < 1.0)) {
{
(void)({ Value t148795 = get(K_67525, NM(128), SITE(100409)); ({ const Value t148794 = ({ const Value t148792 = K_67525; ({ const Value t148793[] = {G.WHITE10_2146, Value((0.5 * (1.0 - s2_67531)))}; invoke(t148792, NM(233), SITE(100408), t148793, uint32_t(2)); }); }); set(t148795, NM(25), t148794, SITE(100410)); t148794; }); });
{ double e_67535 = 0.0;
for (; (e_67535 < 12.0); (e_67535 = (e_67535 + 1.0))) {
{
(void)({ const Value t148797 = get(K_67525, NM(128), SITE(100411)); invoke(t148797, NM(159), SITE(100412), nullptr, uint32_t(0)); });
(void)({ const Value t148798 = get(K_67525, NM(128), SITE(100413)); ({ const Value t148799[] = {({ const Value t148800 = P14_67529; ({ const Value t148801[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t148802[] = {get(i_67526, NM(106), SITE(100414)), Value((40.0 + e_67535))}; call(G.hash_224, undefined, t148802, uint32_t(2)); })))) * s2_67531)))}; invoke(t148800, NM(83), SITE(100415), t148801, uint32_t(1)); }); }), ({ const Value t148803 = P14_67529; ({ const Value t148804[] = {Value((((0.9 + (5.0 * s2_67531)) - ((4.6 * s2_67531) * s2_67531)) + (0.9 * num(({ const Value t148805[] = {get(i_67526, NM(106), SITE(100416)), Value((60.0 + e_67535))}; call(G.hash_224, undefined, t148805, uint32_t(2)); })))))}; invoke(t148803, NM(241), SITE(100417), t148804, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_67527, NM(235), SITE(100418)))) + 0.4)), Value(0.0), Value(G.TAU37_2145)}; invoke(t148798, NM(175), SITE(100419), t148799, uint32_t(5)); }); });
(void)({ const Value t148806 = get(K_67525, NM(128), SITE(100420)); invoke(t148806, NM(161), SITE(100421), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t148816 = get(K_67525, NM(128), SITE(100431)); ({ const Value t148815 = ({ const Value t148807 = K_67525; ({ const Value t148808[] = {({ const Value t148809 = K_67525; ({ const Value t148810[] = {({ const Value t148811 = K_67525; ({ const Value t148812[] = {get(get(K_67525, NM(171), SITE(100422)), NM(13), SITE(100423)), get(get(K_67525, NM(171), SITE(100424)), NM(274), SITE(100425)), Value(0.6)}; invoke(t148811, NM(234), SITE(100426), t148812, uint32_t(3)); }); }), ({ const Value t148813 = get(K_67525, NM(171), SITE(100427)); ({ const Value t148814[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t148813, NM(267), SITE(100428), t148814, uint32_t(1)); }); }), Value(0.5)}; invoke(t148809, NM(234), SITE(100429), t148810, uint32_t(3)); }); })}; invoke(t148807, NM(233), SITE(100430), t148808, uint32_t(1)); }); }); set(t148816, NM(25), t148815, SITE(100432)); t148815; }); });
(void)({ const Value t148817 = get(K_67525, NM(128), SITE(100433)); invoke(t148817, NM(159), SITE(100434), nullptr, uint32_t(0)); });
(void)({ const Value t148818 = get(K_67525, NM(128), SITE(100435)); ({ const Value t148819[] = {({ const Value t148820 = P14_67529; ({ const Value t148821[] = {Value(0.0)}; invoke(t148820, NM(83), SITE(100436), t148821, uint32_t(1)); }); }), add(y_67528, Value((0.5 * num(get(T4_67527, NM(235), SITE(100437)))))), Value((17.0 * num(get(T4_67527, NM(235), SITE(100438))))), Value((0.75 * num(get(T4_67527, NM(235), SITE(100439))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t148818, NM(160), SITE(100440), t148819, uint32_t(7)); }); });
(void)({ const Value t148822 = get(K_67525, NM(128), SITE(100441)); invoke(t148822, NM(161), SITE(100442), nullptr, uint32_t(0)); });
return undefined;
}
// pinnacles 71473
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67656 = c[0]; Value i_67657 = c[1]; Value T4_67658 = c[2]; 
if (!truthy(({ const Value t149224[] = {K_67656, i_67657, Value((-200.0)), Value(200.0)}; call(G.wide2_2179, undefined, t149224, uint32_t(4)); }))) {
return undefined;
}
Value P14_67659 = ({ const Value t149225[] = {K_67656, i_67657, T4_67658}; call(G.at5_2178, undefined, t149225, uint32_t(3)); }); Value rock3_67660 = ({ const Value t149226 = T4_67658; ({ const Value t149227[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t149226, NM(240), SITE(100720), t149227, uint32_t(1)); }); }); Value veg_67661 = ({ const Value t149228 = T4_67658; ({ const Value t149229[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t149228, NM(240), SITE(100721), t149229, uint32_t(1)); }); });
{ double e_67662 = 0.0;
for (; (e_67662 < 5.0); (e_67662 = (e_67662 + 1.0))) {
{
double x_67663 = ({ double t149233 = ((e_67662 - 2.0) * 62.0); (t149233 + (20.0 * num(({ const Value t149231 = T4_67658; ({ const Value t149232[] = {Value(e_67662)}; invoke(t149231, NM(126), SITE(100722), t149232, uint32_t(1)); }); })))); }); double h4_67664 = (80.0 + (110.0 * num(({ const Value t149234 = T4_67658; ({ const Value t149235[] = {Value((e_67662 + 5.0))}; invoke(t149234, NM(126), SITE(100723), t149235, uint32_t(1)); }); })))); double w_67665 = (22.0 + (14.0 * num(({ const Value t149236 = T4_67658; ({ const Value t149237[] = {Value((e_67662 + 10.0))}; invoke(t149236, NM(126), SITE(100724), t149237, uint32_t(1)); }); }))));
(void)({ const Value t149238 = P14_67659; ({ const Value t149239[] = {listed({listed({Value((x_67663 - (w_67665 * 1.9))), Value((-8.0))}), listed({Value((x_67663 - w_67665)), Value((h4_67664 * 0.34))}), listed({Value((x_67663 - (w_67665 * 0.8))), Value((h4_67664 * 0.7))}), listed({Value((x_67663 - (w_67665 * 0.46))), Value((h4_67664 * 0.93))}), listed({Value((x_67663 + (w_67665 * 0.1))), Value(h4_67664)}), listed({Value((x_67663 + (w_67665 * 0.56))), Value((h4_67664 * 0.9))}), listed({Value((x_67663 + (w_67665 * 0.8))), Value((h4_67664 * 0.62))}), listed({Value((x_67663 + (w_67665 * 1.1))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 + (w_67665 * 2.0))), Value((-8.0))})}), rock3_67660}; invoke(t149238, NM(245), SITE(100725), t149239, uint32_t(2)); }); });
(void)({ const Value t149240 = P14_67659; ({ const Value t149241[] = {listed({listed({Value((x_67663 + (w_67665 * 0.1))), Value(h4_67664)}), listed({Value((x_67663 + (w_67665 * 0.56))), Value((h4_67664 * 0.9))}), listed({Value((x_67663 + (w_67665 * 0.8))), Value((h4_67664 * 0.62))}), listed({Value((x_67663 + (w_67665 * 1.1))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 + (w_67665 * 0.5))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 + (w_67665 * 0.3))), Value((h4_67664 * 0.66))})}), ({ const Value t149242[] = {K_67656}; call(G.SKIRT_2175, undefined, t149242, uint32_t(1)); }), Value(false)}; invoke(t149240, NM(245), SITE(100726), t149241, uint32_t(3)); }); });
(void)({ const Value t149243 = P14_67659; ({ const Value t149244[] = {({ const Value t149245 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t149246[] = {Value(function(w11005, "", 1, {Value(x_67663), Value(w_67665), Value(h4_67664)}, 2))}; invoke(t149245, NM(16), SITE(100727), t149246, uint32_t(1)); }); }), ({ const Value t149247[] = {K_67656}; call(G.SKIRT_2175, undefined, t149247, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_67659, NM(235), SITE(100728))))))}; invoke(t149243, NM(246), SITE(100729), t149244, uint32_t(3)); }); });
(void)({ const Value t149248 = P14_67659; ({ const Value t149249[] = {listed({listed({Value((x_67663 - (w_67665 * 1.9))), Value((-8.0))}), listed({Value((x_67663 - (w_67665 * 1.1))), Value((h4_67664 * 0.3))}), listed({Value((x_67663 - (w_67665 * 0.3))), Value((h4_67664 * 0.2))}), listed({Value((x_67663 + (w_67665 * 0.4))), Value((h4_67664 * 0.32))}), listed({Value((x_67663 + (w_67665 * 1.1))), Value((h4_67664 * 0.26))}), listed({Value((x_67663 + (w_67665 * 2.0))), Value((-8.0))})}), veg_67661, Value(false)}; invoke(t149248, NM(245), SITE(100730), t149249, uint32_t(3)); }); });
(void)({ const Value t149250 = P14_67659; ({ const Value t149251[] = {listed({listed({Value((x_67663 - (w_67665 * 0.5))), Value((h4_67664 * 0.9))}), listed({Value((x_67663 - (w_67665 * 0.1))), Value((h4_67664 * 1.03))}), listed({Value((x_67663 + (w_67665 * 0.4))), Value((h4_67664 * 0.98))}), listed({Value((x_67663 + (w_67665 * 0.5))), Value((h4_67664 * 0.9))})}), veg_67661, Value(false)}; invoke(t149250, NM(245), SITE(100731), t149251, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72132
Value w11055(const Call& c) { (void)c;   const Value K2_67888 = c.fn->held_()[0]; const Value n3_67884 = c.fn->held_()[1]; const Value X_67885 = c.fn->held_()[2]; const Value z_67886 = c.fn->held_()[3]; const Value o_67887 = c.fn->held_()[4];   
return ({ const Value t149863 = K2_67888; ({ const Value t149864[] = {n3_67884, X_67885, z_67886, o_67887}; invoke(t149863, NM(946), SITE(101135), t149864, uint32_t(4)); }); });
}
// function 72901
Value w11152(const Call& c) { (void)c;   const Value a2_68218 = c.fn->held_()[0]; const Value b_68219 = c.fn->held_()[1];  Value i_68221 = c[0]; 
return Value((num(({ Value t150830 = element(a2_68218, i_68221); add(t150830, element(b_68219, i_68221)); })) / 2.0));
}
// bank4 73729
Value w11189(const Call& c) { (void)c;     Value q2_68398 = c[0]; Value land_68399 = c[1]; 
return (less(get(q2_68398, NM(108), SITE(101844)), Value(60.0), 0) ? get(q2_68398, NM(108), SITE(101840)) : (less(({ const Value t151143 = land_68399; ({ const Value t151144[] = {get(q2_68398, NM(77), SITE(101842)), Value(95.0)}; invoke(t151143, NM(53), SITE(101843), t151144, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_68398, NM(108), SITE(101841))));
}
// glow 74790
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69185 = c[0]; Value q2_69186 = c[1]; Value T4_69187 = c[2]; 
const Value t153528 = K_69185; needObject(t153528); Value c2_69188 = get(t153528, NM(128), SITE(103415)); Value css12_69189 = get(t153528, NM(233), SITE(103416)); Value L3_69190 = get(t153528, NM(171), SITE(103417)); Value time_69191 = get(t153528, NM(123), SITE(103418));
if (less(get(get(K_69185, NM(120), SITE(103419)), NM(103), SITE(103420)), Value(0.3), 1)) {
return undefined;
}
{ double j_69192 = 0.0;
for (; (j_69192 < 26.0); (j_69192 = (j_69192 + 1.0))) {
{
double p_69193 = Jpow(Jmax(0.0, std::sin(({ double t153533 = ({ double t153530 = (num(time_69191) * 1.9); (t153530 + (truthy(Jmod(j_69192, 5.0)) ? 0.0 : 1.6)); }); (t153533 + (0.3 * num(({ const Value t153531 = T4_69187; ({ const Value t153532[] = {Value((60.0 + j_69192))}; invoke(t153531, NM(126), SITE(103421), t153532, uint32_t(1)); }); })))); }))), 3.0);
if ((p_69193 < 0.05)) {
continue;
}
const Value t153541 = listOf(({ const Value t153534 = T4_69187; ({ const Value t153535[] = {({ Value t153540 = ({ Value t153538 = get(q2_69186, NM(77), SITE(103422)); add(t153538, Value(((num(({ const Value t153536 = T4_69187; ({ const Value t153537[] = {Value((3.0 + j_69192))}; invoke(t153536, NM(126), SITE(103423), t153537, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t153540, Value((0.8 * std::sin(({ double t153539 = (num(time_69191) * 0.3); (t153539 + j_69192); }))))); })}; invoke(t153534, NM(53), SITE(103424), t153535, uint32_t(1)); }); })); Value x_69194 = element(t153541, 0.0); Value y_69195 = element(t153541, 1.0); double h4_69196 = ({ double t153546 = ({ double t153544 = (0.6 + (5.5 * num(({ const Value t153542 = T4_69187; ({ const Value t153543[] = {Value((30.0 + j_69192))}; invoke(t153542, NM(126), SITE(103425), t153543, uint32_t(1)); }); })))); (t153544 * num(get(T4_69187, NM(235), SITE(103426)))); }); (t153546 + (std::sin(({ double t153545 = (num(time_69191) * 0.5); (t153545 + (j_69192 * 2.0)); })) * 2.0)); });
(void)({ const Value t153548 = ({ const Value t153547[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_69193) * num(get(L3_69190, NM(203), SITE(103427)))))}; call(css12_69189, undefined, t153547, uint32_t(2)); }); set(c2_69188, NM(25), t153548, SITE(103428)); t153548; });
(void)({ const Value t153549 = c2_69188; invoke(t153549, NM(159), SITE(103429), nullptr, uint32_t(0)); });
(void)({ const Value t153550 = c2_69188; ({ const Value t153551[] = {x_69194, Value((num(y_69195) - h4_69196)), Value(2.8), Value(0.0), Value(G.TAU39_2227)}; invoke(t153550, NM(175), SITE(103430), t153551, uint32_t(5)); }); });
(void)({ const Value t153552 = c2_69188; invoke(t153552, NM(161), SITE(103431), nullptr, uint32_t(0)); });
(void)({ const Value t153554 = ({ const Value t153553[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_69193) * num(get(L3_69190, NM(203), SITE(103432)))))}; call(css12_69189, undefined, t153553, uint32_t(2)); }); set(c2_69188, NM(25), t153554, SITE(103433)); t153554; });
(void)({ const Value t153555 = c2_69188; ({ const Value t153556[] = {Value((num(x_69194) - 0.7)), Value(((num(y_69195) - h4_69196) - 0.7)), Value(1.4), Value(1.4)}; invoke(t153555, NM(44), SITE(103434), t153556, uint32_t(4)); }); });
}
} }
return undefined;
}
// teakhall 76551
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69901 = c[0]; Value i_69902 = c[1]; Value T4_69903 = c[2]; 
Value P14_69904 = ({ const Value t155588[] = {K_69901, T4_69903}; call(G.P0_2309, undefined, t155588, uint32_t(2)); }); const Value t155589 = T4_69903; needObject(t155589); Value r_69905 = get(t155589, NM(126), SITE(104714)); Value wood4_69906 = ({ const Value t155590 = T4_69903; ({ const Value t155591[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t155590, NM(240), SITE(104715), t155591, uint32_t(1)); }); }); Value dark5_69907 = ({ const Value t155592 = T4_69903; ({ const Value t155593[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t155592, NM(240), SITE(104716), t155593, uint32_t(1)); }); }); Value roof4_69908 = ({ const Value t155594 = T4_69903; ({ const Value t155595[] = {({ Value t155597 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t155597, double(i32((num(({ const Value t155596[] = {Value(1.0)}; call(r_69905, undefined, t155596, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155594, NM(240), SITE(104717), t155595, uint32_t(1)); }); }); Value gold_69909 = ({ const Value t155598 = T4_69903; ({ const Value t155599[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t155598, NM(240), SITE(104718), t155599, uint32_t(1)); }); });
(void)({ const Value t155600 = P14_69904; ({ const Value t155601[] = {({ const Value t155602 = global(NM(154), SITE(104719)); ({ const Value t155603[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w11368, "", 2, {}, 2))}; invoke(t155602, NM(100), SITE(104720), t155603, uint32_t(2)); }); }), dark5_69907, Value(Jmax(1.2, (0.4 * num(get(T4_69903, NM(235), SITE(104721))))))}; invoke(t155600, NM(246), SITE(104722), t155601, uint32_t(3)); }); });
(void)({ const Value t155604 = P14_69904; ({ const Value t155605[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69906}; invoke(t155604, NM(82), SITE(104723), t155605, uint32_t(5)); }); });
(void)({ const Value t155606 = P14_69904; ({ const Value t155607[] = {({ Arr* t155608 = array(2); t155608->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t155608, ({ const Value t155609 = global(NM(154), SITE(104724)); ({ const Value t155610[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11369, "", 2, {}, 2))}; invoke(t155609, NM(100), SITE(104725), t155610, uint32_t(2)); }); })); Value{t155608}; }), wood4_69906, Value(1.0)}; invoke(t155606, NM(246), SITE(104726), t155607, uint32_t(3)); }); });
(void)({ const Value t155611 = P14_69904; ({ const Value t155612[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69906}; invoke(t155611, NM(82), SITE(104727), t155612, uint32_t(5)); }); });
{ double e_69917 = 0.0;
for (; (e_69917 < 7.0); (e_69917 = (e_69917 + 1.0))) {
{
(void)({ const Value t155614 = P14_69904; ({ const Value t155615[] = {Value(((-14.4) + (e_69917 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69917 == 3.0) ? ({ const Value t155616[] = {K_69901, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155616, uint32_t(3)); }) : dark5_69907)}; invoke(t155614, NM(82), SITE(104728), t155615, uint32_t(5)); }); });
(void)({ const Value t155617 = P14_69904; ({ const Value t155618[] = {listed({listed({Value(((-14.8) + (e_69917 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69917 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69917 * 4.4))), Value(5.9)})}), gold_69909, Value(false)}; invoke(t155617, NM(245), SITE(104729), t155618, uint32_t(3)); }); });
}
} }

(void)f11370(0.0, 19.0, 6.8, 2.6, P14_69904, roof4_69908, gold_69909, T4_69903);
(void)({ const Value t155619 = P14_69904; ({ const Value t155620[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69906}; invoke(t155619, NM(82), SITE(104730), t155620, uint32_t(5)); }); });
(void)f11370(0.0, 12.0, 10.6, 2.2, P14_69904, roof4_69908, gold_69909, T4_69903);
double y_69911 = 12.8; double w_69912 = 5.0;
{ double e_69925 = 0.0;
for (; (e_69925 < 4.0); (e_69925 = (e_69925 + 1.0))) {
{
(void)({ const Value t155622 = P14_69904; ({ const Value t155623[] = {Value(((-w_69912) * 0.7)), Value(y_69911), Value((w_69912 * 1.4)), Value(1.0), wood4_69906}; invoke(t155622, NM(82), SITE(104731), t155623, uint32_t(5)); }); });
(void)({ double t155624 = w_69912; f11370(0.0, t155624, (y_69911 + 0.9), 1.6, P14_69904, roof4_69908, gold_69909, T4_69903); });
(void)(y_69911 = (y_69911 + 2.4));
(void)(w_69912 = (w_69912 * 0.74));
}
} }
(void)({ const Value t155625 = P14_69904; ({ const Value t155626[] = {listed({listed({listed({Value(0.0), Value(y_69911)}), listed({Value(0.0), Value((y_69911 + 3.0))})})}), gold_69909, Value(Jmax(1.2, (0.24 * num(get(T4_69903, NM(235), SITE(104732))))))}; invoke(t155625, NM(246), SITE(104733), t155626, uint32_t(3)); }); });
(void)({ const Value t155627 = P14_69904; ({ const Value t155628[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t155629 = T4_69903; ({ const Value t155630[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t155629, NM(240), SITE(104734), t155630, uint32_t(1)); }); })}; invoke(t155627, NM(245), SITE(104735), t155628, uint32_t(2)); }); });
(void)({ const Value t155631 = P14_69904; ({ const Value t155632[] = {({ const Value t155633 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t155634[] = {Value(function(w11372, "", 1, {}, 2))}; invoke(t155633, NM(16), SITE(104736), t155634, uint32_t(1)); }); }), ({ const Value t155635[] = {K_69901, Value(0.2)}; call(G.shade5_2310, undefined, t155635, uint32_t(2)); }), Value(0.8)}; invoke(t155631, NM(246), SITE(104737), t155632, uint32_t(3)); }); });
(void)({ const Value t155636 = P14_69904; ({ const Value t155637[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69906, Value(1.2)}; invoke(t155636, NM(246), SITE(104738), t155637, uint32_t(3)); }); });
if (less(get(T4_69903, NM(235), SITE(104739)), Value(3.0), 1)) {
{ double e_69927 = 0.0;
for (; (e_69927 < 2.0); (e_69927 = (e_69927 + 1.0))) {
(void)({ const Value t155639 = K_69901; ({ const Value t155640[] = {Value(({ double t155641 = (num(get(i_69902, NM(77), SITE(104740))) - 24.0); (t155641 - (e_69927 * 1.4)); })), Value((num(get(i_69902, NM(108), SITE(104741))) - 1.0)), made(SHAPE(1787), {TX(8091), TX(8091), TX(8056), Value((truthy(e_69927) ? 1.0 : (-1.0))), Value((truthy(e_69927) ? 0.7 : 1.0))})}; invoke(t155639, NM(125), SITE(104742), t155640, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69901, NM(171), SITE(104743)), NM(203), SITE(104744)), Value(0.01), 1)) {
(void)({ const Value t155642[] = {K_69901, P14_69904, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2275, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155642, uint32_t(6)); });
}
return undefined;
}
// step4 76561
Value f11370(double a2_69918, double w2_69919, double y2_69920, double h4_69921, Value P14_69904, Value roof4_69908, Value gold_69909, Value T4_69903) { 
(void)({ const Value t155643 = P14_69904; ({ const Value t155644[] = {listed({listed({Value((a2_69918 - w2_69919)), Value(y2_69920)}), listed({Value((a2_69918 - (w2_69919 * 0.78))), Value((y2_69920 + h4_69921))}), listed({Value((a2_69918 + (w2_69919 * 0.78))), Value((y2_69920 + h4_69921))}), listed({Value((a2_69918 + w2_69919)), Value(y2_69920)})}), roof4_69908}; invoke(t155643, NM(245), SITE(104745), t155644, uint32_t(2)); }); });
for (Walk t155645(listed({Value((-1.0)), Value(1.0)})); t155645.next();) { Value d_69922 = t155645.now();
(void)({ const Value t155646 = P14_69904; ({ const Value t155647[] = {listed({listed({Value((a2_69918 + (num(d_69922) * w2_69919))), Value(y2_69920)}), listed({Value((a2_69918 + (num(d_69922) * (w2_69919 + 1.0)))), Value((y2_69920 + 0.2)), Value((a2_69918 + (num(d_69922) * (w2_69919 + 1.2)))), Value((y2_69920 + 1.3))})}), null, gold_69909}; invoke(t155646, NM(481), SITE(104746), t155647, uint32_t(3)); }); });
}
if (less(get(T4_69903, NM(235), SITE(104747)), Value(2.4), 1)) {
(void)({ const Value t155648 = P14_69904; ({ const Value t155649[] = {listed({({ Arr* t155650 = array(1); spread(t155650, ({ const Value t155651 = global(NM(154), SITE(104748)); ({ const Value t155652[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w11371, "", 2, {Value(a2_69918), Value(w2_69919), Value(y2_69920)}, 2))}; invoke(t155651, NM(100), SITE(104749), t155652, uint32_t(2)); }); })); Value{t155650}; })}), gold_69909, Value(1.0)}; invoke(t155648, NM(246), SITE(104750), t155649, uint32_t(3)); }); });
}
return undefined;
}
// steamworks 77874
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value i_70605 = c[1]; Value T4_70606 = c[2]; 
Value P14_70607 = ({ const Value t157454[] = {K_70604, T4_70606, ({ const Value t157455[] = {T4_70606}; call(G.flip_2350, undefined, t157455, uint32_t(1)); })}; call(G.P02_2347, undefined, t157454, uint32_t(3)); }); const Value t157456 = K_70604; needObject(t157456); Value c2_70608 = get(t157456, NM(128), SITE(105823)); Value L3_70609 = get(t157456, NM(171), SITE(105824)); Value time_70610 = get(t157456, NM(123), SITE(105825)); Value tin_70611 = ({ const Value t157457 = T4_70606; ({ const Value t157458[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157457, NM(240), SITE(105826), t157458, uint32_t(1)); }); }); Value pipe6_70612 = ({ const Value t157459 = T4_70606; ({ const Value t157460[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157459, NM(240), SITE(105827), t157460, uint32_t(1)); }); });
(void)({ const Value t157461 = P14_70607; ({ const Value t157462[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70611}; invoke(t157461, NM(82), SITE(105828), t157462, uint32_t(5)); }); });
(void)({ const Value t157463 = P14_70607; ({ const Value t157464[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157465 = T4_70606; ({ const Value t157466[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157465, NM(240), SITE(105829), t157466, uint32_t(1)); }); })}; invoke(t157463, NM(82), SITE(105830), t157464, uint32_t(5)); }); });
{ double e_70613 = 0.0;
for (; (e_70613 < 5.0); (e_70613 = (e_70613 + 1.0))) {
(void)({ const Value t157468 = P14_70607; ({ const Value t157469[] = {Value(((-22.0) + (e_70613 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157470[] = {K_70604, Value((0.1 + (e_70613 * 0.17)))}; call(G.pane3_2237, undefined, t157470, uint32_t(2)); })}; invoke(t157468, NM(82), SITE(105831), t157469, uint32_t(5)); }); });
} }
{ double e_70614 = 0.0;
for (; (e_70614 < 5.0); (e_70614 = (e_70614 + 1.0))) {
{
double a2_70615 = (7.0 + (e_70614 * 6.4));
(void)({ const Value t157472 = P14_70607; ({ const Value t157473[] = {listed({listed({Value(a2_70615), Value(0.0)}), listed({Value((a2_70615 + 0.7)), Value(9.0)}), listed({Value((a2_70615 + 5.0)), Value(9.0)}), listed({Value((a2_70615 + 5.7)), Value(0.0)})}), ({ const Value t157474 = T4_70606; ({ const Value t157475[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157474, NM(240), SITE(105832), t157475, uint32_t(1)); }); })}; invoke(t157472, NM(245), SITE(105833), t157473, uint32_t(2)); }); });
{ double q2_70616 = 0.0;
for (; (q2_70616 < 6.0); (q2_70616 = (q2_70616 + 1.0))) {
{
Value u_70617 = ({ double t157477 = q2_70616; f58(time_70610, 0.1, t157477, Value(6.0), Value((e_70614 * 0.17))); });
(void)({ Value t157487 = ({ const Value t157478 = P14_70607; ({ const Value t157479[] = {Value(((a2_70615 + 2.8) + ((12.0 * num(u_70617)) * num(u_70617))))}; invoke(t157478, NM(83), SITE(105834), t157479, uint32_t(1)); }); }); Value t157488 = ({ const Value t157480 = P14_70607; ({ const Value t157481[] = {Value((9.6 + (18.0 * num(u_70617))))}; invoke(t157480, NM(241), SITE(105835), t157481, uint32_t(1)); }); }); double t157489 = ({ double t157482 = (1.6 + (6.0 * num(u_70617))); (t157482 * num(get(T4_70606, NM(235), SITE(105836)))); }); Value t157490 = ({ const Value t157483 = K_70604; ({ const Value t157484[] = {get(L3_70609, NM(274), SITE(105837)), G.WHITE14_2342, Value((0.3 + (0.4 * num(get(L3_70609, NM(263), SITE(105838))))))}; invoke(t157483, NM(234), SITE(105839), t157484, uint32_t(3)); }); }); double t157491 = ({ double t157486 = (0.5 * (1.0 - num(u_70617))); (t157486 * num(({ const Value t157485[] = {u_70617, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t157485, uint32_t(3)); }))); }); f66(c2_70608, t157487, t157488, t157489, t157490, Value(t157491), Value(q2_70616)); });
}
} }
}
} }
(void)({ const Value t157492 = P14_70607; ({ const Value t157493[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70612, Value(Jmax(1.4, (0.8 * num(get(T4_70606, NM(235), SITE(105840))))))}; invoke(t157492, NM(246), SITE(105841), t157493, uint32_t(3)); }); });
(void)({ const Value t157494 = P14_70607; ({ const Value t157495[] = {({ const Value t157496 = global(NM(154), SITE(105842)); ({ const Value t157497[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11462, "", 2, {}, 2))}; invoke(t157496, NM(100), SITE(105843), t157497, uint32_t(2)); }); }), ({ const Value t157498 = T4_70606; ({ const Value t157499[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157498, NM(240), SITE(105844), t157499, uint32_t(1)); }); }), Value(1.0)}; invoke(t157494, NM(246), SITE(105845), t157495, uint32_t(3)); }); });
if (less(get(L3_70609, NM(203), SITE(105846)), Value(0.01), 1)) {
(void)({ const Value t157500[] = {K_70604, P14_70607, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157500, uint32_t(6)); });
}
return undefined;
}
// caravan 78448
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value K_71022 = c[0]; Value q2_71023 = c[1]; Value T4_71024 = c[2]; 
double dir_71025 = (less(({ const Value t158821 = T4_71024; ({ const Value t158822[] = {Value(1.0)}; invoke(t158821, NM(126), SITE(106627), t158822, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158824 = listOf(({ const Value t158823[] = {K_71022, T4_71024, Value(0.9), Value(36.0)}; call(G.pace2_2375, undefined, t158823, uint32_t(4)); })); Value u_71026 = element(t158824, 0.0); Value a2_71027 = element(t158824, 1.0); double n3_71028 = (3.0 + double(i32((num(({ const Value t158825 = T4_71024; ({ const Value t158826[] = {Value(2.0)}; invoke(t158825, NM(126), SITE(106628), t158826, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_71029 = get(T4_71024, NM(161), SITE(106629));
(void)({ const Value t158827[] = {K_71022, a2_71027, Value(function(w11522, "", 0, {K_71022, q2_71023, Value(dir_71025), u_71026, Value(n3_71028), T4_71024, f3_71029}, 2))}; call(G.faded_2376, undefined, t158827, uint32_t(3)); });
return undefined;
}
// function 80091
Value w11632(const Call& c) { (void)c;   const Value P14_71401 = c.fn->held_()[0]; const Value mat5_71402 = c.fn->held_()[1]; const Value S37_71400 = c.fn->held_()[2];   
{ double e_71405 = 0.0;
for (; (e_71405 < 8.0); (e_71405 = (e_71405 + 1.0))) {
(void)({ const Value t159613 = P14_71401; ({ const Value t159614[] = {Value(((-0.62) + (Jmod(e_71405, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71405) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t159615[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71402, undefined, t159615, uint32_t(1)); }), Value(false)}; invoke(t159613, NM(231), SITE(107087), t159614, uint32_t(5)); }); });
} }
(void)({ const Value t159616 = S37_71400; ({ const Value t159617[] = {Value((-1.3)), made(SHAPE(1761), {Value((-0.1)), Value(1.0), TX(625)})}; invoke(t159616, NM(125), SITE(107088), t159617, uint32_t(2)); }); });
return undefined;
}
// wood 80449
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value X_71620 = c[0]; Value z_71621 = c[1]; Value base10_71622 = c[2]; Value k_71623 = c[3]; Value sd_71624 = c[4]; 
Value n3_71625 = ({ const Value t160159[] = {sd_71624, k_71623, X_71620, Value(((num(z_71621) * 0.42) + 200.0)), Value(((num(z_71621) * 0.15) + 60.0)), Value(((num(z_71621) * 0.05) + 20.0))}; call(G.N3_2446, undefined, t160159, uint32_t(6)); }); double off3_71626 = Jmax(0.0, (num(z_71621) - 40.0)); Value r_71627 = ({ const Value t160160[] = {sd_71624, add(k_71623, Value(100.0)), X_71620, Value(((num(z_71621) * 0.3) + 260.0))}; call(G.ridge5_2447, undefined, t160160, uint32_t(4)); });
return add(base10_71622, Value((less(z_71621, Value(60.0), 0) ? 0.0 : ({ double t160164 = ((Jmin(off3_71626, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71625)))); (t160164 + ({ double t160163 = ((Jmin(num(z_71621), 9000.0) * 0.034) * num(({ const Value t160161[] = {z_71621, Value(90.0), Value(900.0)}; call(G.ease_223, undefined, t160161, uint32_t(3)); }))); (t160163 * ({ double t160162 = (0.2 + ((0.9 * num(r_71627)) * num(r_71627))); (t160162 + (0.7 * num(n3_71625))); })); })); }))));
}
// slashpine 81373
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71788 = c[0]; 
Value bark2_71789 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71790 = listed({bark2_71789}); double n3_71791 = 8.0;
{ double i_71793 = 0.0;
for (; (i_71793 < n3_71791); (i_71793 = (i_71793 + 1.0))) {
{
double u_71794 = (i_71793 / (n3_71791 - 1.0)); double y_71795 = (0.58 + (0.38 * u_71794)); double d_71796 = (truthy(double(i32(i_71793) & i32(1.0))) ? 1.0 : (-1.0)); double w_71797 = ((0.17 - (0.11 * u_71794)) * (0.6 + (0.6 * num(({ const Value t160364[] = {s2_71788, Value(i_71793)}; call(G.hash_224, undefined, t160364, uint32_t(2)); })))));
(void)({ const Value t160365 = m3_71790; ({ const Value t160366[] = {({ const Value t160367[] = {Value(0.0), Value((y_71795 - 0.03)), Value(((d_71796 * w_71797) * 0.8)), Value((y_71795 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2249, undefined, t160367, uint32_t(6)); })}; invoke(t160365, NM(2), SITE(107523), t160366, uint32_t(1)); }); });
(void)({ const Value t160368 = m3_71790; ({ const Value t160369[] = {({ const Value t160370[] = {Value(({ double t160371 = (num(s2_71788) * 17.0); (t160371 + i_71793); })), Value((d_71796 * w_71797)), Value((y_71795 + 0.03)), Value((0.085 - (0.03 * u_71794))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t160370, uint32_t(7)); })}; invoke(t160368, NM(2), SITE(107524), t160369, uint32_t(1)); }); });
}
} }
(void)({ const Value t160372 = m3_71790; ({ const Value t160373[] = {({ const Value t160374[] = {Value((num(s2_71788) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t160374, uint32_t(7)); })}; invoke(t160372, NM(2), SITE(107525), t160373, uint32_t(1)); }); });
Value g_71792 = ({ const Value t160375[] = {m3_71790}; call(G.many3_2248, undefined, t160375, uint32_t(1)); });
(void)({ const Value t160376 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71792, NM(209), t160376, SITE(107526)); t160376; });
(void)({ const double t160377 = 16.0; set(g_71792, NM(1419), Value(t160377), SITE(107527)); t160377; });
(void)({ const Value t160378 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71792, NM(337), t160378, SITE(107528)); t160378; });
return g_71792;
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
// function 82146
Value w11791(const Call& c) { (void)c;     Value a2_72119 = c[0]; Value b_72120 = c[1]; 
return Value(({ Value t161208 = element(b_72120, 3.0); (num(t161208) - num(element(a2_72119, 3.0))); }));
}
// function 82170
Value w11794(const Call& c) { (void)c;     Value x_72145 = c[0]; 
return listed({listed({x_72145, Value(5.4)}), listed({x_72145, Value(9.0)})});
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
// function 85049
Value w12022(const Call& c) { (void)c;     const Value t166082 = listOf(c[0]); Value x_73692 = element(t166082, 0.0); Value y_73693 = element(t166082, 1.0); 
return listed({x_73692, Value((num(y_73693) - 3.0))});
}
// axle 85199
Value f12033(Value x_73807, double k_73808, Value P14_73799, double y_73803, Value mat5_73800) { if (missing(k_73808)) k_73808 = 0.46; 
(void)({ const Value t166468 = P14_73799; ({ const Value t166469[] = {x_73807, Value(((y_73803 + k_73808) - 0.1)), Value(k_73808), ({ const Value t166470[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73800, undefined, t166470, uint32_t(1)); })}; invoke(t166468, NM(231), SITE(111059), t166469, uint32_t(4)); }); });
return undefined;
}
// function 85372
Value w12047(const Call& c) { (void)c;     Value __73903 = c[0]; Value e_73904 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73904) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73904) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73904) * 0.5))), Value((-3.0))})});
}
// species 86374
Value w12154(const Call& c) { (void)c;     Value r_74434 = c[0]; 
return (less(r_74434, Value(0.36), 0) ? listed({TX(2048), Value(6.0), Value(11.0)}) : (less(r_74434, Value(0.7), 0) ? listed({TX(8398), Value(3.0), Value(5.5)}) : (less(r_74434, Value(0.86), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(8.0)}))));
}
// q 87563
Value w12247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74663 = c[0]; Value a2_74664 = c[1]; 
return ({ const Value t168535[] = {(truthy(get(self, NM(115), SITE(112317))) ? listed({Value(((num(element(v_74663, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_74663, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_74663, 2.0)) * 0.25) + 17.0))}) : v_74663), a2_74664}; call(G.css3_2678, undefined, t168535, uint32_t(2)); });
}
// function 88191
Value w12317(const Call& c) { (void)c;     Value v_75106 = c[0]; 
return Value((num(v_75106) * 0.3));
}
// man4 88218
Value f12319(Value x_75123, Value y_75124, double a2_75125, Value B12_75111, Value F6_75121) { if (missing(a2_75125)) a2_75125 = 0.0; 
(void)({ const Value t169459 = B12_75111; ({ const Value t169460[] = {x_75123, add(y_75124, Value(1.5)), Value(0.14), F6_75121}; invoke(t169459, NM(231), SITE(112718), t169460, uint32_t(4)); }); });
(void)({ const Value t169461 = B12_75111; ({ const Value t169462[] = {listed({listed({x_75123, add(y_75124, Value(1.35))}), listed({add(x_75123, Value((a2_75125 * 0.2))), add(y_75124, Value(0.7))})}), F6_75121, Value(0.26)}; invoke(t169461, NM(48), SITE(112719), t169462, uint32_t(3)); }); });
(void)({ const Value t169463 = B12_75111; ({ const Value t169464[] = {listed({listed({add(x_75123, Value((a2_75125 * 0.2))), add(y_75124, Value(0.7))}), listed({Value((num(x_75123) - 0.2)), y_75124})}), F6_75121, Value(0.13)}; invoke(t169463, NM(48), SITE(112720), t169464, uint32_t(3)); }); });
(void)({ const Value t169465 = B12_75111; ({ const Value t169466[] = {listed({listed({add(x_75123, Value((a2_75125 * 0.2))), add(y_75124, Value(0.7))}), listed({add(x_75123, Value(0.25)), add(y_75124, Value(0.05))})}), F6_75121, Value(0.13)}; invoke(t169465, NM(48), SITE(112721), t169466, uint32_t(3)); }); });
(void)({ const Value t169467 = B12_75111; ({ const Value t169468[] = {listed({listed({x_75123, add(y_75124, Value(1.25))}), listed({add(x_75123, Value(0.45)), add(add(y_75124, Value(1.5)), Value((a2_75125 * 0.2)))})}), F6_75121, Value(0.1)}; invoke(t169467, NM(48), SITE(112722), t169468, uint32_t(3)); }); });
return undefined;
}
// statue 88377
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75190 = c[0]; 
(void)({ const Value t169632 = B12_75190; ({ const Value t169633[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2687, 2.0)}; invoke(t169632, NM(82), SITE(112787), t169633, uint32_t(5)); }); });
(void)({ const Value t169634 = B12_75190; ({ const Value t169635[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2687, 1.0)}; invoke(t169634, NM(82), SITE(112788), t169635, uint32_t(5)); }); });
(void)({ const Value t169636 = B12_75190; ({ const Value t169637[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t169636, NM(245), SITE(112789), t169637, uint32_t(2)); }); });
(void)({ const Value t169638 = B12_75190; ({ const Value t169639[] = {TX(8476), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t169638, NM(37), SITE(112790), t169639, uint32_t(5)); }); });
return undefined;
}
// ramp 88637
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75341 = c[0]; 
(void)({ const Value t170014 = E2_75341; ({ const Value t170015[] = {TX(1358), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t170014, NM(448), SITE(113047), t170015, uint32_t(5)); }); });
if ((less(get(E2_75341, NM(923), SITE(113048)), Value(0.3), 0) || !truthy(get(E2_75341, NM(263), SITE(113049))))) {
return undefined;
}
double T4_75342 = 9.0; double u_75343 = Jmod(num(({ double t170018 = (num(get(E2_75341, NM(122), SITE(113050))) / T4_75342); add(Value(t170018), ({ const Value t170016 = E2_75341; ({ const Value t170017[] = {Value(5.0)}; invoke(t170016, NM(126), SITE(113051), t170017, uint32_t(1)); }); })); })), 1.0); double s2_75344 = ((u_75343 < 0.5) ? 1.0 : (-1.0)); double q2_75345 = Jmod((u_75343 * 2.0), 1.0);
Value x_75346 = undefined; Value y_75347 = undefined; double up6_75348 = 0.0; double rot_75349 = 0.0;
if ((q2_75345 < 0.45)) {
{
Value a2_75353 = ({ const Value t170019[] = {Value((-1.0)), Value(1.0), Value((q2_75345 / 0.45))}; call(G.mix3_221, undefined, t170019, uint32_t(3)); });
(void)(x_75346 = Value((num(a2_75353) * 3.4)));
(void)(y_75347 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_75353)), 3.4)))));
(void)(rot_75349 = ((num(a2_75353) * std::fabs(num(a2_75353))) * 1.1));
}
} else {
{
double f3_75354 = ((q2_75345 - 0.45) / 0.55);
(void)(x_75346 = Value(3.55));
(void)(y_75347 = Value(2.95));
(void)(up6_75348 = (((((G.G8_2699 / 2.0) * 2.7) * 2.7) * f3_75354) * (1.0 - f3_75354)));
(void)(rot_75349 = (1.2 - (2.4 * f3_75354)));
}
}
const Value t170020 = get(E2_75341, NM(988), SITE(113052)); needObject(t170020); Value c2_75350 = get(t170020, NM(128), SITE(113053)); Value X_75351 = ({ const Value t170021 = get(E2_75341, NM(633), SITE(113054)); ({ const Value t170022[] = {Value((s2_75344 * num(x_75346)))}; invoke(t170021, NM(83), SITE(113055), t170022, uint32_t(1)); }); }); Value Y_75352 = ({ const Value t170023 = get(E2_75341, NM(633), SITE(113056)); ({ const Value t170024[] = {({ Value t170025 = y_75347; add(t170025, Value(up6_75348)); })}; invoke(t170023, NM(241), SITE(113057), t170024, uint32_t(1)); }); });
(void)({ const Value t170026 = c2_75350; invoke(t170026, NM(31), SITE(113058), nullptr, uint32_t(0)); });
(void)({ const Value t170027 = c2_75350; ({ const Value t170028[] = {X_75351, Y_75352}; invoke(t170027, NM(180), SITE(113059), t170028, uint32_t(2)); }); });
(void)({ const Value t170029 = c2_75350; ({ const Value t170030[] = {Value((((-rot_75349) * s2_75344) * 0.8))}; invoke(t170029, NM(556), SITE(113060), t170030, uint32_t(1)); }); });
(void)({ const Value t170033 = ({ const Value t170031 = E2_75341; ({ const Value t170032[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t170031, NM(173), SITE(113061), t170032, uint32_t(1)); }); }); set(c2_75350, NM(25), t170033, SITE(113062)); t170033; });
(void)({ const Value t170034 = c2_75350; ({ const Value t170035[] = {Value(((-0.4) * num(get(E2_75341, NM(235), SITE(113063))))), Value(((-0.12) * num(get(E2_75341, NM(235), SITE(113064))))), Value((0.8 * num(get(E2_75341, NM(235), SITE(113065))))), Value(Jmax(1.4, (0.05 * num(get(E2_75341, NM(235), SITE(113066))))))}; invoke(t170034, NM(44), SITE(113067), t170035, uint32_t(4)); }); });
(void)({ const Value t170036 = E2_75341; ({ const Value t170037[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_75341, NM(235), SITE(113068))))), made(SHAPE(1858), {TX(1004), Value(s2_75344), Value(4.0), TX(2190), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t170036, NM(1595), SITE(113069), t170037, uint32_t(4)); }); });
(void)({ const Value t170038 = c2_75350; invoke(t170038, NM(38), SITE(113070), nullptr, uint32_t(0)); });
(void)({ const Value t170039 = E2_75341; ({ const Value t170040[] = {Value(2.0), Value((-4.05)), made(SHAPE(1859), {TX(60), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t170039, NM(909), SITE(113071), t170040, uint32_t(3)); }); });
return undefined;
}
// paint 91688
Value w12520(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75791 = c.fn->held_()[0];  Value B12_75793 = c[0]; 
return ({ const Value t170920[] = {B12_75793, Value(function(w12521, "", 1, {w_75791}, 2))}; call(G.onto3_2834, undefined, t170920, uint32_t(2)); });
}
// upTo 93668
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value z_76689 = c[0]; 
{ double i_76690 = 1.0;
for (; ({ double t173436 = i_76690; less(Value(t173436), lengthOf(G.RISE2_2929, SITE(115139)), 0); }); (i_76690 = (i_76690 + 1.0))) {
if (less(z_76689, element(({ Value t173437 = G.RISE2_2929; element(t173437, i_76690); }), 0.0), 2)) {
{
const Value t173439 = listOf(({ Value t173438 = G.RISE2_2929; element(t173438, (i_76690 - 1.0)); })); Value a2_76691 = element(t173439, 0.0); Value p_76692 = element(t173439, 1.0); const Value t173441 = listOf(({ Value t173440 = G.RISE2_2929; element(t173440, i_76690); })); Value b_76693 = element(t173441, 0.0); Value q2_76694 = element(t173441, 1.0);
return ({ const Value t173442[] = {p_76692, q2_76694, Value(Jmax(0.0, ({ double t173443 = (num(z_76689) - num(a2_76691)); (t173443 / (num(b_76693) - num(a2_76691))); })))}; call(G.mix3_221, undefined, t173442, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// laid 93687
Value w12669(const Call& c) { (void)c;     Value f3_76715 = c[0]; 
return Value(function(w12670, "", 6, {f3_76715}, 2));
}
// function 93965
Value w12701(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76779 = c.fn->held_()[0]; const Value b_76780 = c.fn->held_()[1]; const Value t_76781 = c.fn->held_()[2];  Value i_76782 = c[0]; 
return ({ const Value t173550[] = {element(a2_76779, i_76782), element(b_76780, i_76782), t_76781}; call(G.mix3_221, undefined, t173550, uint32_t(3)); });
}
// lit5 94002
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value K_76803 = c[0]; Value q2_76804 = c[1]; Value t173598 = c[2]; if (t173598.undef()) t173598 = Value(1.0); Value on13_76805 = t173598; Value t173599 = c[3]; if (t173599.undef()) t173599 = Value(1.0); Value a2_76806 = t173599; 
const Value t173600 = K_76803; needObject(t173600); Value L3_76807 = get(t173600, NM(171), SITE(115195)); Value n3_76808 = ({ const Value t173601[] = {Value((num(({ const Value t173602[] = {K_76803}; call(G.eve3_2962, undefined, t173602, uint32_t(1)); })) * num(on13_76805)))}; call(G.clamp4_220, undefined, t173601, uint32_t(1)); });
return ({ const Value t173603 = K_76803; ({ const Value t173604[] = {({ const Value t173605 = K_76803; ({ const Value t173606[] = {({ const Value t173607 = K_76803; ({ const Value t173608[] = {({ const Value t173609 = L3_76807; ({ const Value t173610[] = {q2_76804}; invoke(t173609, NM(267), SITE(115196), t173610, uint32_t(1)); }); }), get(L3_76807, NM(78), SITE(115197)), Value(0.1)}; invoke(t173607, NM(234), SITE(115198), t173608, uint32_t(3)); }); }), ({ const Value t173611 = K_76803; ({ const Value t173612[] = {q2_76804, G.WHITE23_2942, Value(0.16)}; invoke(t173611, NM(234), SITE(115199), t173612, uint32_t(3)); }); }), n3_76808}; invoke(t173605, NM(234), SITE(115200), t173606, uint32_t(3)); }); }), a2_76806}; invoke(t173603, NM(233), SITE(115201), t173604, uint32_t(2)); }); });
}
// function 94823
Value w12772(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77214 = c.fn->held_()[0];  Value K2_77222 = c[0]; 
return ({ const Value t174362[] = {K2_77222, ({ const Value t174363 = P14_77214; ({ const Value t174364[] = {Value(0.0)}; invoke(t174363, NM(83), SITE(115532), t174364, uint32_t(1)); }); }), ({ const Value t174365 = P14_77214; ({ const Value t174366[] = {Value(0.0)}; invoke(t174365, NM(241), SITE(115533), t174366, uint32_t(1)); }); }), get(P14_77214, NM(235), SITE(115534)), get(P14_77214, NM(239), SITE(115535))}; call(G.pen6_2953, undefined, t174362, uint32_t(5)); });
}
// hex5 98138
Value w12943(const Call& c) { (void)c;     Value q2_78356 = c[0]; 
return add(TX(1341), ({ const Value t177131 = ({ const Value t177129 = q2_78356; ({ const Value t177130[] = {Value(function(w12944, "", 1, {}, 2))}; invoke(t177129, NM(16), SITE(116962), t177130, uint32_t(1)); }); }); ({ const Value t177132[] = {TX(2)}; invoke(t177131, NM(17), SITE(116963), t177132, uint32_t(1)); }); }));
}
// crowBird 98198
Value w12954(const Call& c) { (void)c;     Value P14_78416 = c[0]; Value a2_78417 = c[1]; Value d_78418 = c[2]; Value q2_78419 = c[3]; Value t177240 = c[4]; if (t177240.undef()) t177240 = Value(0.0); Value y_78420 = t177240; 
(void)({ const Value t177241 = P14_78416; ({ const Value t177242[] = {listed({listed({Value((num(a2_78417) - (0.26 * num(d_78418)))), add(y_78420, Value(0.16))}), listed({Value((num(a2_78417) - (0.02 * num(d_78418)))), add(y_78420, Value(0.28))}), listed({add(a2_78417, Value((0.12 * num(d_78418)))), add(y_78420, Value(0.36))}), listed({add(a2_78417, Value((0.2 * num(d_78418)))), add(y_78420, Value(0.34))}), listed({add(a2_78417, Value((0.27 * num(d_78418)))), add(y_78420, Value(0.3))}), listed({add(a2_78417, Value((0.18 * num(d_78418)))), add(y_78420, Value(0.28))}), listed({add(a2_78417, Value((0.1 * num(d_78418)))), add(y_78420, Value(0.16))}), listed({Value((num(a2_78417) - (0.06 * num(d_78418)))), add(y_78420, Value(0.12))})}), q2_78419, Value(false)}; invoke(t177241, NM(245), SITE(117014), t177242, uint32_t(3)); }); });
(void)({ const Value t177243 = P14_78416; ({ const Value t177244[] = {listed({listed({listed({a2_78417, y_78420}), listed({a2_78417, add(y_78420, Value(0.14))})}), listed({listed({add(a2_78417, Value((0.06 * num(d_78418)))), y_78420}), listed({add(a2_78417, Value((0.05 * num(d_78418)))), add(y_78420, Value(0.14))})})}), q2_78419, Value(0.8)}; invoke(t177243, NM(246), SITE(117015), t177244, uint32_t(3)); }); });
return undefined;
}
// postbox 98689
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value K_78769 = c[0]; Value q2_78770 = c[1]; Value T4_78771 = c[2]; 
Value P14_78772 = ({ const Value t178355[] = {K_78769, T4_78771}; call(G.at7_3108, undefined, t178355, uint32_t(2)); }); Value f3_78773 = ({ const Value t178356[] = {K_78769}; call(G.near6_2235, undefined, t178356, uint32_t(1)); }); Value old3_78774 = ({ const bool t178363 = less(({ const Value t178357 = T4_78771; ({ const Value t178358[] = {Value(1.0)}; invoke(t178357, NM(126), SITE(117653), t178358, uint32_t(1)); }); }), Value(0.4), 0); t178363 ? Value(t178363) : ({ const Value t178359 = listed({TX(1333), TX(157), TX(2292)}); ({ const Value t178360[] = {get(get(({ const Value t178361 = get(K_78769, NM(119), SITE(117654)); ({ const Value t178362[] = {get(q2_78770, NM(77), SITE(117655))}; invoke(t178361, NM(87), SITE(117656), t178362, uint32_t(1)); }); }), NM(90), SITE(117657)), NM(91), SITE(117658))}; invoke(t178359, NM(277), SITE(117659), t178360, uint32_t(1)); }); }); });
(void)({ const Value t178364 = T4_78771; ({ const Value t178365[] = {get(T4_78771, NM(7), SITE(117660)), get(T4_78771, NM(8), SITE(117661)), Value(0.4)}; invoke(t178364, NM(315), SITE(117662), t178365, uint32_t(3)); }); });
if (truthy(old3_78774)) {
{
(void)({ const Value t178366 = P14_78772; ({ const Value t178367[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t178368[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_78773, undefined, t178368, uint32_t(1)); })}; invoke(t178366, NM(82), SITE(117663), t178367, uint32_t(5)); }); });
(void)({ const Value t178369 = P14_78772; ({ const Value t178370[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t178371[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78773, undefined, t178371, uint32_t(1)); })}; invoke(t178369, NM(82), SITE(117664), t178370, uint32_t(5)); }); });
(void)({ const Value t178372 = P14_78772; ({ const Value t178373[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t178374[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78773, undefined, t178374, uint32_t(1)); })}; invoke(t178372, NM(481), SITE(117665), t178373, uint32_t(2)); }); });
(void)({ const Value t178375 = P14_78772; ({ const Value t178376[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t178377[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78773, undefined, t178377, uint32_t(1)); }), Value(false)}; invoke(t178375, NM(82), SITE(117666), t178376, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t178378 = P14_78772; ({ const Value t178379[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t178380[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_78773, undefined, t178380, uint32_t(1)); })}; invoke(t178378, NM(82), SITE(117667), t178379, uint32_t(5)); }); });
(void)({ const Value t178381 = P14_78772; ({ const Value t178382[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t178383[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_78773, undefined, t178383, uint32_t(1)); })}; invoke(t178381, NM(82), SITE(117668), t178382, uint32_t(5)); }); });
(void)({ const Value t178384 = P14_78772; ({ const Value t178385[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t178386[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78773, undefined, t178386, uint32_t(1)); }), Value(false)}; invoke(t178384, NM(82), SITE(117669), t178385, uint32_t(6)); }); });
}
}
(void)({ const Value t178387 = P14_78772; ({ const Value t178388[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t178389[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_78773, undefined, t178389, uint32_t(1)); }), Value(1.0)}; invoke(t178387, NM(246), SITE(117670), t178388, uint32_t(3)); }); });
return undefined;
}
// function 100554
Value w13168(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_79494 = c.fn->held_()[0]; const Value c3_79554 = c.fn->held_()[1]; const Value k2_79560 = c.fn->held_()[2]; const Value k22_79561 = c.fn->held_()[3]; const Value ox2_79558 = c.fn->held_()[4]; const Value oy2_79559 = c.fn->held_()[5]; const Value see3_79562 = c.fn->held_()[6]; Box* leaf4_79505 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_79504 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_79503 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_79495 = c.fn->held_()[10]; const Value m4_79557 = c.fn->held_()[11]; Box* notes_79502 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_79565 = c[0]; 
(void)({ const Value t180127 = self; ({ const Value t180128[] = {Value(false)}; invoke(t180127, NM(290), SITE(118675), t180128, uint32_t(1)); }); });
(void)({ const bool t180129 = (less(get(get(K_79565, NM(171), SITE(118676)), NM(203), SITE(118677)), Value(0.1), 1) || equal(get(get(get(K_79565, NM(119), SITE(118678)), NM(78), SITE(118679)), NM(49), SITE(118680)), TX(55))); set(self, NM(326), Value(t180129), SITE(118681)); t180129; });
Value x_79566 = ({ const Value t180130 = K_79565; ({ const Value t180131[] = {get(at14_79494, NM(77), SITE(118682)), get(at14_79494, NM(108), SITE(118683))}; invoke(t180130, NM(296), SITE(118684), t180131, uint32_t(2)); }); }); Value y_79567 = ({ const Value t180132 = K_79565; ({ const Value t180133[] = {get(at14_79494, NM(200), SITE(118685)), get(at14_79494, NM(108), SITE(118686))}; invoke(t180132, NM(297), SITE(118687), t180133, uint32_t(2)); }); });
(void)({ const Value t180134 = c3_79554; ({ const Value t180135[] = {k2_79560, Value(0.0), Value(0.0), k22_79561, Value(((num(ox2_79558) - num(x_79566)) * num(k2_79560))), Value(((num(oy2_79559) - num(y_79567)) * num(k22_79561)))}; invoke(t180134, NM(1039), SITE(118688), t180135, uint32_t(6)); }); });
(void)({ const Value t180136 = c3_79554; invoke(t180136, NM(159), SITE(118689), nullptr, uint32_t(0)); });
if (truthy(see3_79562)) {
{
(void)(leaf4_79505->v = ({ const Value t180137 = get(K_79565, NM(171), SITE(118690)); ({ const Value t180138[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t180137, NM(267), SITE(118691), t180138, uint32_t(1)); }); }));
(void)(hue3_79504->v = Value(function(w13169, "hue3", 1, {K_79565, at14_79494}, 2)));
(void)(tone3_79503->v = made(SHAPE(1932), {Value(less(get(get(K_79565, NM(171), SITE(118692)), NM(203), SITE(118693)), Value(0.3), 1)), ({ const Value t180139[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_79504->v, undefined, t180139, uint32_t(1)); }), ({ const Value t180140[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_79504->v, undefined, t180140, uint32_t(1)); }), ({ const Value t180141[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_79504->v, undefined, t180141, uint32_t(1)); }), ({ const Value t180142[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_79504->v, undefined, t180142, uint32_t(1)); }), listed({({ const Value t180143[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_79504->v, undefined, t180143, uint32_t(1)); }), ({ const Value t180144[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_79504->v, undefined, t180144, uint32_t(1)); })}), ({ const Value t180146 = get(K_79565, NM(364), SITE(118694)); truthy(t180146) ? t180146 : ({ const Value t180145[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_79504->v, undefined, t180145, uint32_t(1)); }); }), (less(get(K_79565, NM(332), SITE(118700)), Value(0.4), 1) ? ({ const Value t180147 = K_79565; ({ const Value t180148[] = {get(get(K_79565, NM(171), SITE(118695)), NM(78), SITE(118696)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_79565, NM(171), SITE(118697)), NM(263), SITE(118698))))))}; invoke(t180147, NM(234), SITE(118699), t180148, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_79494, NM(1876), SITE(118701)))) {
(void)({ const Value t180149[] = {K_79565}; call(draw4_79495, undefined, t180149, uint32_t(1)); });
} else {
(void)(notes_79502->v = ({ Value t180150 = Value(function(w13170, "", 0, {draw4_79495, K_79565}, 2)); Value t180151 = Value(function(w13171, "", 1, {k2_79560, ox2_79558, m4_79557}, 2)); f103(t180150, t180151, Value(function(w13172, "", 1, {oy2_79559, k22_79561, m4_79557}, 2)), c3_79554); }));
}
}
} else {
(void)({ const Value t180152[] = {K_79565}; call(draw4_79495, undefined, t180152, uint32_t(1)); });
}
return Value(1.0);
}
// sh3 101463
Value f13232(Value q2_79803, double k_79804) { 
return ({ const Value t180663 = q2_79803; ({ const Value t180664[] = {Value(function(w13233, "", 1, {Value(k_79804)}, 2))}; invoke(t180663, NM(16), SITE(119087), t180664, uint32_t(1)); }); });
}
// ladder 103340
Value w13347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80593 = c[0]; Value d_80594 = c[1]; Value h4_80595 = c[2]; Value t181847 = c[3]; if (t181847.undef()) t181847 = add(d_80594, Value(0.7)); Value D9_80596 = t181847; 
for (Walk t181848(listed({Value(0.0), Value(0.42)})); t181848.next();) { Value e_80597 = t181848.now();
(void)({ const Value t181849 = self; ({ const Value t181850[] = {add(X_80593, e_80597), Value(0.0), d_80594, add(add(X_80593, e_80597), Value(0.12)), h4_80595, D9_80596, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181849, NM(576), SITE(119720), t181850, uint32_t(8)); }); });
}
{ double i_80598 = 1.0;
for (; ({ double t181852 = i_80598; (t181852 < (num(h4_80595) / 0.32)); }); (i_80598 = (i_80598 + 1.0))) {
{
double u_80599 = ((i_80598 * 0.32) / num(h4_80595));
(void)({ const Value t181853 = self; ({ const Value t181854[] = {add(X_80593, Value((u_80599 * 0.12))), Value((i_80598 * 0.32)), Value((num(add(d_80594, Value(((num(D9_80596) - num(d_80594)) * u_80599)))) - 0.02)), add(add(X_80593, Value(0.42)), Value((u_80599 * 0.12))), Value((i_80598 * 0.32)), Value((num(add(d_80594, Value(((num(D9_80596) - num(d_80594)) * u_80599)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t181853, NM(576), SITE(119721), t181854, uint32_t(8)); }); });
}
} }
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
// free4 104134
bool f13417(Value a2_81060, Value b_81061, Value g_81053) { 
return !(less(a2_81060, add(element(g_81053, 1.0), Value(0.8)), 0) && less(b_81061, Value((num(element(g_81053, 0.0)) - 0.6)), 1));
}
// zed 105849
Value w13532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81581 = c[0]; Value f3_81582 = c[1]; Value lat2_81583 = c[2]; 
return Value((less(side7_81581, Value(0.0), 0) ? (30.0 - num(lat2_81583)) : ((num(lat2_81583) - num(get(f3_81582, NM(1677), SITE(121166)))) + 35.6)));
}
// function 105934
Value w13551(const Call& c) { (void)c;     Value i_81687 = c[0]; 
return Value((equal(get(i_81687, NM(56), SITE(121290)), TX(40)) || (equal(get(i_81687, NM(56), SITE(121291)), TX(41)) && ({ Value t184506 = get(i_81687, NM(106), SITE(121292)); !equal(t184506, ({ 0.0; undefined; })); }))));
}
// function 106074
Value w13591(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_81853 = c.fn->held_()[0]; const Value i_81858 = c.fn->held_()[1]; const Value lats_81844 = c.fn->held_()[2]; const Value l_81842 = c.fn->held_()[3]; const Value h4_81826 = c.fn->held_()[4]; const Value s2_81857 = c.fn->held_()[5]; const Value side7_81852 = c.fn->held_()[6]; const Value base10_81840 = c.fn->held_()[7];  Value v_81859 = c[0]; Value j_81860 = c[1]; 
Value p_81861 = element(R3_81853, i_81858); double up6_81862 = (truthy(j_81860) ? std::fabs(({ double t184933 = ({ Value t184930 = element(p_81861, ({ Value t184929 = add(j_81860, Value(1.0)); Jmin(num(t184929), (num(lengthOf(lats_81844, SITE(121453))) - 1.0)); })); (num(t184930) - num(element(p_81861, (num(j_81860) - 1.0)))); }); (t184933 / ({ Value t184932 = element(lats_81844, ({ Value t184931 = add(j_81860, Value(1.0)); Jmin(num(t184931), (num(lengthOf(lats_81844, SITE(121454))) - 1.0)); })); (num(t184932) - num(element(lats_81844, (num(j_81860) - 1.0)))); })); })) : 0.1); double i0_81863 = Jmax(0.0, (num(i_81858) - 1.0)); double i1_81864 = ({ double t184934 = (num(lengthOf(l_81842, SITE(121455))) - 1.0); Jmin(t184934, num(add(i_81858, Value(1.0)))); }); double al_81865 = ({ double t184937 = ({ Value t184935 = element(element(R3_81853, i1_81864), j_81860); (num(t184935) - num(element(element(R3_81853, i0_81863), j_81860))); }); (t184937 / Jmax(0.5, ({ Value t184936 = element(l_81842, i1_81864); (num(t184936) - num(element(l_81842, i0_81863))); }))); }); Value sh3_81866 = ({ const Value t184938[] = {Value((({ double t184943 = (((0.96 - (0.2 * up6_81862)) - ((0.16 * al_81865) * ((al_81865 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t184939[] = {get(h4_81826, NM(106), SITE(121456)), Value(72.0), Value((({ double t184940 = (num(s2_81857) / 70.0); (t184940 + ((num(side7_81852) * num(v_81859)) / 40.0)); }) + 90.0))}; call(G.noise_225, undefined, t184939, uint32_t(3)); })))); (t184943 + (0.1 * num(({ const Value t184941[] = {get(h4_81826, NM(106), SITE(121457)), Value(74.0), Value((({ double t184942 = (num(s2_81857) / 19.0); (t184942 + ((num(side7_81852) * num(v_81859)) / 13.0)); }) + 400.0))}; call(G.noise_225, undefined, t184941, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_220, undefined, t184938, uint32_t(3)); });
return ({ const Value t184944[] = {base10_81840, sh3_81866}; call(G.dim7_3381, undefined, t184944, uint32_t(2)); });
}
// top2 106102
Value f13596(Value o_81907, Value P14_81898) { Globals& G = *now_; 
{ double i_81908 = 1.0;
for (; ({ double t184950 = (i_81908 + 2.0); less(Value(t184950), lengthOf(P14_81898, SITE(121458)), 0); }); (i_81908 = (i_81908 + 1.0))) {
if (((less(o_81907, Value((num(element(element(P14_81898, i_81908), 0.0)) - 0.000001)), 3) && less(o_81907, add(element(element(P14_81898, (i_81908 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t184951 = element(element(P14_81898, (i_81908 + 1.0)), 0.0); less(t184951, element(element(P14_81898, i_81908), 0.0), 1); }))) {
return ({ const Value t184952[] = {element(element(P14_81898, i_81908), 1.0), element(element(P14_81898, (i_81908 + 1.0)), 1.0), Value(({ double t184954 = (num(o_81907) - num(element(element(P14_81898, i_81908), 0.0))); (t184954 / ({ Value t184953 = element(element(P14_81898, (i_81908 + 1.0)), 0.0); (num(t184953) - num(element(element(P14_81898, i_81908), 0.0))); })); }))}; call(G.mix3_221, undefined, t184952, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// cross5 106283
Value f13633(Value p_82156, Value q2_82157) { 
return listed({Value(({ double t185247 = ({ Value t185245 = element(p_82156, 1.0); (num(t185245) * num(element(q2_82157, 2.0))); }); (t185247 - ({ Value t185246 = element(p_82156, 2.0); (num(t185246) * num(element(q2_82157, 1.0))); })); })), Value(({ double t185250 = ({ Value t185248 = element(p_82156, 2.0); (num(t185248) * num(element(q2_82157, 0.0))); }); (t185250 - ({ Value t185249 = element(p_82156, 0.0); (num(t185249) * num(element(q2_82157, 2.0))); })); })), Value(({ double t185253 = ({ Value t185251 = element(p_82156, 0.0); (num(t185251) * num(element(q2_82157, 1.0))); }); (t185253 - ({ Value t185252 = element(p_82156, 1.0); (num(t185252) * num(element(q2_82157, 0.0))); })); }))});
}
// function 106388
Value w13659(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_82298 = c.fn->held_()[0]; const Value flat10_82299 = c.fn->held_()[1]; const Value X2_82297 = c.fn->held_()[2];  Value K_82301 = c[0]; 
(void)({ const Value t185409 = get(get(K_82301, NM(171), SITE(121731)), NM(203), SITE(121732)); set(self, NM(203), t185409, SITE(121733)); t185409; });
(void)f3231(({ Obj* t185410 = object(2); copyInto(t185410, K_82301); t185410->put(NM(119), ({ Obj* t185411 = object(2); copyInto(t185411, get(K_82301, NM(119), SITE(121734))); t185411->put(NM(40), Value(function(w13660, "height", 0, {g_82298}, 2))); Value{t185411}; })); Value{t185410}; }), flat10_82299, X2_82297, 50.0);
return undefined;
}
// function 106487
Value w13710(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82473 = c[0]; 
return add(({ const Value t185602[] = {f3_82473}; call(o_82468, undefined, t185602, uint32_t(1)); }), Value(1.15));
}
// F6 106923
Value f13778(Value s2_82850, Value sc_82837, Value out10_82838) { 
return ({ const Value t186212 = sc_82837; ({ const Value t186213[] = {s2_82850, out10_82838}; invoke(t186212, NM(173), SITE(122454), t186213, uint32_t(2)); }); });
}
// function 106931
Value w13783(const Call& c) { (void)c;      
return Value((-8.2));
}
// ease6 108362
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value x_83083 = c[0]; 
(void)(x_83083 = ({ const Value t186539[] = {x_83083}; call(G.clamp12_3441, undefined, t186539, uint32_t(1)); }));
return Value(({ double t186541 = ({ Value t186540 = x_83083; (num(t186540) * num(x_83083)); }); (t186541 * (3.0 - (2.0 * num(x_83083)))); }));
}
// spark 108763
Value w13884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83167 = c[0]; Value y_83168 = c[1]; Value vx_83169 = c[2]; Value vy_83170 = c[3]; Value life_83171 = c[4]; 
Value s2_83172 = get(self, NM(988), SITE(122809)); double i_83173 = (num(get(self, NM(3155), SITE(122810))) * 6.0);
(void)({ const double t186680 = ({ Value t186679 = add(get(self, NM(3155), SITE(122811)), Value(1.0)); Jmod(num(t186679), G.NK_3469); }); set(self, NM(3155), Value(t186680), SITE(122812)); t186680; });
(void)({ const Value t186681 = x_83167; put(s2_83172, Value(i_83173), t186681); t186681; });
(void)({ const Value t186682 = y_83168; put(s2_83172, Value((i_83173 + 1.0)), t186682); t186682; });
(void)({ const Value t186683 = vx_83169; put(s2_83172, Value((i_83173 + 2.0)), t186683); t186683; });
(void)({ const Value t186684 = vy_83170; put(s2_83172, Value((i_83173 + 3.0)), t186684); t186684; });
(void)({ const Value t186685 = life_83171; put(s2_83172, Value((i_83173 + 4.0)), t186685); t186685; });
(void)({ const Value t186686 = life_83171; put(s2_83172, Value((i_83173 + 5.0)), t186686); t186686; });
return undefined;
}
// over 109177
Value w13895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83258 = c[0]; 
return Value(({ Value t187050 = ({ const Value t187049 = get(q2_83258, NM(235), SITE(123007)); truthy(t187049) ? t187049 : Value(0.0); }); Jmin(num(t187050), G.WAY3_3496); }));
}
// function 109626
Value w13905(const Call& c) { (void)c;   const Value m3_83284 = c.fn->held_()[0]; const Value a2_83285 = c.fn->held_()[1]; const Value b_83286 = c.fn->held_()[2];  Value q2_83290 = c[0]; 
return Value((less(({ Value t187131 = get(m3_83284, NM(77), SITE(123074)); add(t187131, element(q2_83290, 0.0)); }), a2_83285, 3) && less(({ Value t187132 = get(m3_83284, NM(77), SITE(123075)); add(t187132, element(q2_83290, 0.0)); }), b_83286, 0)));
}
// levelOf 110244
Value w13929(const Call& c) { (void)c;     Value sc_83352 = c[0]; Value X_83353 = c[1]; 
const Value t187213 = listOf(({ const Value t187211 = get(sc_83352, NM(4), SITE(123149)); ({ const Value t187212[] = {X_83353}; invoke(t187211, NM(400), SITE(123150), t187212, uint32_t(1)); }); })); Value a2_83354 = element(t187213, 0.0); Value b_83355 = element(t187213, 1.0); Value R3_83356 = get(get(sc_83352, NM(78), SITE(123151)), NM(372), SITE(123152));
return ({ Value t187224 = ({ const Value t187221 = ({ const Value t187220 = ({ Value t187215; t187215 = ({ const Value t187216 = get(element(R3_83356, a2_83354), NM(421), SITE(123153)); if (t187216.none()) goto L187214; get(t187216, NM(422), SITE(123154)); }); L187214: t187215; }); truthy(t187220) ? t187220 : ({ Value t187218; t187218 = ({ const Value t187219 = get(element(R3_83356, b_83355), NM(421), SITE(123155)); if (t187219.none()) goto L187217; get(t187219, NM(422), SITE(123156)); }); L187217: t187218; }); }); truthy(t187221) ? t187221 : Value(0.0); }); add(t187224, Value(Jmax(0.0, (num(({ const Value t187222 = get(sc_83352, NM(4), SITE(123157)); ({ const Value t187223[] = {X_83353}; invoke(t187222, NM(40), SITE(123158), t187223, uint32_t(1)); }); })) - 5.5)))); });
}
// put 110367
Value w13934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83365 = c[0]; Value col_83366 = c[1]; Value k_83367 = c[2]; Value t187242 = c[3]; if (t187242.undef()) t187242 = Value(0.0); Value w0_83368 = t187242; Value t187243 = c[4]; if (t187243.undef()) t187243 = Value(0.0); Value w1_83369 = t187243; 
if (({ double t187244 = (num(add(get(self, NM(115), SITE(123176)), Value(1.0))) * 24.0); less(Value(t187244), get(get(self, NM(96), SITE(123177)), NM(3127), SITE(123178)), 1); })) {
{
Value b_83372 = ({ const Value t187245[] = {Value((num(get(get(self, NM(96), SITE(123179)), NM(3127), SITE(123180))) * 2.0))}; construct(global(NM(1748), SITE(123181)), t187245, uint32_t(1)); });
(void)({ const Value t187247 = ({ const Value t187246[] = {b_83372}; construct(global(NM(1137), SITE(123182)), t187246, uint32_t(1)); }); ({ const Value t187248[] = {get(self, NM(853), SITE(123183))}; invoke(t187247, NM(179), SITE(123184), t187248, uint32_t(1)); }); });
(void)({ const Value t187249 = b_83372; set(self, NM(96), t187249, SITE(123185)); t187249; });
(void)({ const Value t187251 = ({ const Value t187250[] = {b_83372}; construct(global(NM(510), SITE(123186)), t187250, uint32_t(1)); }); set(self, NM(181), t187251, SITE(123187)); t187251; });
(void)({ const Value t187253 = ({ const Value t187252[] = {b_83372}; construct(global(NM(1137), SITE(123188)), t187252, uint32_t(1)); }); set(self, NM(853), t187253, SITE(123189)); t187253; });
}
}
double i_83370 = (num(get(self, NM(115), SITE(123190))) * 6.0); double j_83371 = ((num(get(self, NM(115), SITE(123191))) * 24.0) + 12.0);
(void)({ Value t187255 = get(self, NM(181), SITE(123192)); ({ const Value t187254 = element(p_83365, 0.0); put(t187255, Value(i_83370), t187254); t187254; }); });
(void)({ Value t187257 = get(self, NM(181), SITE(123193)); ({ const Value t187256 = element(p_83365, 1.0); put(t187257, Value((i_83370 + 1.0)), t187256); t187256; }); });
(void)({ Value t187259 = get(self, NM(181), SITE(123194)); ({ const Value t187258 = element(p_83365, 2.0); put(t187259, Value((i_83370 + 2.0)), t187258); t187258; }); });
(void)({ Value t187262 = get(self, NM(853), SITE(123195)); ({ const Value t187261 = ({ const Value t187260[] = {element(col_83366, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187260, uint32_t(3)); }); put(t187262, Value(j_83371), t187261); t187261; }); });
(void)({ Value t187265 = get(self, NM(853), SITE(123196)); ({ const Value t187264 = ({ const Value t187263[] = {element(col_83366, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187263, uint32_t(3)); }); put(t187265, Value((j_83371 + 1.0)), t187264); t187264; }); });
(void)({ Value t187268 = get(self, NM(853), SITE(123197)); ({ const Value t187267 = ({ const Value t187266[] = {element(col_83366, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187266, uint32_t(3)); }); put(t187268, Value((j_83371 + 2.0)), t187267); t187267; }); });
(void)({ const Value t187269 = k_83367; put(get(self, NM(853), SITE(123198)), Value((j_83371 + 3.0)), t187269); t187269; });
(void)({ const Value t187270 = w0_83368; put(get(self, NM(181), SITE(123199)), Value((i_83370 + 4.0)), t187270); t187270; });
(void)({ const Value t187271 = w1_83369; put(get(self, NM(181), SITE(123200)), Value((i_83370 + 5.0)), t187271); t187271; });
({ const Value t187272 = self; const Value t187274 = get(t187272, NM(115), SITE(123201)); const double t187275 = (num(t187274) + 1.0); set(t187272, NM(115), Value(t187275), SITE(123202)); t187275; });
return undefined;
}
// function 110581
Value w13962(const Call& c) { (void)c;     Value t_83481 = c[0]; 
return listed({Value((num(get(t_83481, NM(77), SITE(123451))) - 56.0)), Value((num(get(t_83481, NM(77), SITE(123452))) - 40.0)), Value((num(get(t_83481, NM(77), SITE(123453))) - 26.0)), Value((num(get(t_83481, NM(77), SITE(123454))) - 16.0)), Value((num(get(t_83481, NM(77), SITE(123455))) - 9.0)), Value((num(get(t_83481, NM(77), SITE(123456))) - 4.0)), Value((num(get(t_83481, NM(77), SITE(123457))) - 0.01)), add(get(t_83481, NM(77), SITE(123458)), Value(0.01)), Value((num(get(t_83481, NM(75), SITE(123459))) - 0.01)), add(get(t_83481, NM(75), SITE(123460)), Value(0.01)), add(get(t_83481, NM(75), SITE(123461)), Value(4.0)), add(get(t_83481, NM(75), SITE(123462)), Value(9.0)), add(get(t_83481, NM(75), SITE(123463)), Value(16.0)), add(get(t_83481, NM(75), SITE(123464)), Value(26.0)), add(get(t_83481, NM(75), SITE(123465)), Value(40.0)), add(get(t_83481, NM(75), SITE(123466)), Value(56.0))});
}
// function 110874
Value w14015(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83624 = c.fn->held_()[0]; const Value sm_83731 = c.fn->held_()[1];  Value v_83799 = c[0]; 
return Value((num(v_83799) * (0.93 + (0.1 * num(({ const Value t188301[] = {get(w_83624, NM(106), SITE(124169)), Value(83.0), Value(double(i32(num(sm_83731)) | i32(0.0)))}; call(G.hash_224, undefined, t188301, uint32_t(3)); }))))));
}
// yard 111044
Value w14063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83945 = c[0]; Value s2_83946 = c[1]; Value e_83947 = c[2]; 
return Value(({ double t188473 = Jmax(0.0, (num(({ const Value t188471[] = {i_83945, s2_83946}; call(G.tar4_3358, undefined, t188471, uint32_t(2)); })) - num(e_83947))); (t188473 * (1.0 - num(({ const Value t188472[] = {Value(std::fabs((num(s2_83946) - num(get(i_83945, NM(77), SITE(124383)))))), add(get(G.STOP_672, NM(100), SITE(124384)), Value(26.0)), add(get(G.STOP_672, NM(100), SITE(124385)), Value(38.0))}; call(G.ease_223, undefined, t188472, uint32_t(3)); })))); }));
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
// function 111444
Value w14141(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84451 = c.fn->held_()[0]; const Value W8_84446 = c.fn->held_()[1];  Value e_84452 = c[0]; 
return Value(({ double t189422 = std::fabs((num(get(e_84452, NM(77), SITE(125149))) - num(m3_84451))); less(Value(t189422), ({ Value t189421 = get(G.STOP_672, NM(100), SITE(125150)); add(t189421, Value((num(W8_84446) / 2.0))); }), 0); }));
}
// function 112354
Value w14240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_85125 = c.fn->held_()[0]; const Value q2_85123 = c.fn->held_()[1]; const bool first3_85124 = truthy(c.fn->held_()[2]);  Value n3_85127 = c[0]; Value i_85128 = c[1]; 
Value t_85129 = ({ const Value t190949 = get(self, NM(1321), SITE(126947)); ({ const Value t190950[] = {get(n3_85127, NM(122), SITE(126948))}; invoke(t190949, NM(176), SITE(126949), t190950, uint32_t(1)); }); });
if (!truthy(t_85129)) {
return undefined;
}
Value e_85130 = ({ const Value t190951 = F6_85125; ({ const Value t190952[] = {get(n3_85127, NM(49), SITE(126950))}; invoke(t190951, NM(176), SITE(126951), t190952, uint32_t(1)); }); });
if (!truthy(e_85130)) {
(void)({ const Value t190953 = F6_85125; ({ const Value t190954[] = {get(n3_85127, NM(49), SITE(126952)), (e_85130 = made(SHAPE(2045), {({ Value t190955 = get(q2_85123, NM(95), SITE(126953)); add(t190955, get(n3_85127, NM(1203), SITE(126954))); }), get(n3_85127, NM(108), SITE(126955)), get(q2_85123, NM(77), SITE(126956)), t_85129, null, get(n3_85127, NM(122), SITE(126957)), Value(0.0), Value(0.0), (first3_85124 ? get(n3_85127, NM(272), SITE(126958)) : Value(0.0)), get(n3_85127, NM(221), SITE(126959)), ({ const Value t190956[] = {get(n3_85127, NM(221), SITE(126960))}; call(G.lifeOf_3595, undefined, t190956, uint32_t(1)); }), get(n3_85127, NM(4), SITE(126961)), get(n3_85127, NM(182), SITE(126962)), get(n3_85127, NM(1198), SITE(126963)), Value(0.0), Value(0.0)}))}; invoke(t190953, NM(179), SITE(126964), t190954, uint32_t(2)); }); });
} else {
{
(void)({ const Value t190957 = self; ({ const Value t190958[] = {e_85130, Value(({ Value t190959 = get(self, NM(53), SITE(126965)); (num(t190959) - num(get(e_85130, NM(77), SITE(126966)))); })), Value(0.0), get(self, NM(80), SITE(126967))}; invoke(t190957, NM(2503), SITE(126968), t190958, uint32_t(4)); }); });
double Z6_85131 = Jmax(600.0, ({ Value t190961 = get(n3_85127, NM(108), SITE(126969)); (num(t190961) - ({ Value t190960 = get(e_85130, NM(77), SITE(126970)); (num(t190960) - num(get(q2_85123, NM(77), SITE(126971)))); })); })); Value A3_85132 = ({ Value t190966 = get(self, NM(80), SITE(126972)); add(t190966, Value((({ Value t190965 = ({ const Value t190962[] = {Value(({ Value t190964 = ({ Value t190963 = get(q2_85123, NM(95), SITE(126973)); add(t190963, get(n3_85127, NM(1203), SITE(126974))); }); (num(t190964) - num(get(self, NM(80), SITE(126975)))); }))}; call(G.wrap_3590, undefined, t190962, uint32_t(1)); }); (num(t190965) * num(get(n3_85127, NM(108), SITE(126976)))); }) / Z6_85131))); });
(void)({ Value t190969 = e_85130; ({ const Value t190968 = ({ const Value t190967[] = {Value((num(A3_85132) - num(get(e_85130, NM(1385), SITE(126977)))))}; call(G.wrap_3590, undefined, t190967, uint32_t(1)); }); set(t190969, NM(926), t190968, SITE(126978)); t190968; }); });
(void)({ Value t190971 = e_85130; ({ const double t190970 = (Z6_85131 - num(get(e_85130, NM(108), SITE(126979)))); set(t190971, NM(533), Value(t190970), SITE(126980)); t190970; }); });
if (!equal(t_85129, ({ const Value t190972 = get(e_85130, NM(3228), SITE(126981)); truthy(t190972) ? t190972 : get(e_85130, NM(122), SITE(126982)); }))) {
{
if (truthy(get(e_85130, NM(3228), SITE(126983)))) {
{
(void)({ Value t190974 = e_85130; ({ const Value t190973 = get(e_85130, NM(3228), SITE(126984)); set(t190974, NM(122), t190973, SITE(126985)); t190973; }); });
(void)({ Value t190976 = e_85130; ({ const Value t190975 = get(e_85130, NM(2197), SITE(126986)); set(t190976, NM(110), t190975, SITE(126987)); t190975; }); });
}
}
(void)({ const Value t190977 = t_85129; set(e_85130, NM(3228), t190977, SITE(126988)); t190977; });
(void)({ Value t190979 = e_85130; ({ const Value t190978 = get(n3_85127, NM(122), SITE(126989)); set(t190979, NM(2197), t190978, SITE(126990)); t190978; }); });
(void)({ const double t190980 = 0.0; set(e_85130, NM(235), Value(t190980), SITE(126991)); t190980; });
}
}
}
}
(void)({ const Value t190981 = i_85128; set(e_85130, NM(115), t190981, SITE(126992)); t190981; });
(void)({ Value t190983 = e_85130; ({ const Value t190982 = get(n3_85127, NM(272), SITE(126993)); set(t190983, NM(101), t190982, SITE(126994)); t190982; }); });
(void)({ Value t190988 = e_85130; ({ const Value t190987 = ({ Value t190986 = get(n3_85127, NM(221), SITE(126995)); add(t190986, Value(({ double t190985 = ({ Value t190984 = get(e_85130, NM(77), SITE(126996)); (num(t190984) - num(get(q2_85123, NM(77), SITE(126997)))); }); (t190985 / num(get(n3_85127, NM(168), SITE(126998)))); }))); }); set(t190988, NM(221), t190987, SITE(126999)); t190987; }); });
(void)({ Value t190990 = e_85130; ({ const Value t190989 = get(n3_85127, NM(168), SITE(127000)); set(t190990, NM(168), t190989, SITE(127001)); t190989; }); });
(void)({ Value t190992 = e_85130; ({ const Value t190991 = get(n3_85127, NM(4), SITE(127002)); set(t190992, NM(3229), t190991, SITE(127003)); t190991; }); });
(void)({ Value t190994 = e_85130; ({ const Value t190993 = get(n3_85127, NM(182), SITE(127004)); set(t190994, NM(2921), t190993, SITE(127005)); t190993; }); });
(void)({ Value t190996 = e_85130; ({ const Value t190995 = get(n3_85127, NM(1198), SITE(127006)); set(t190996, NM(3230), t190995, SITE(127007)); t190995; }); });
(void)({ Value t190998 = e_85130; ({ const Value t190997 = get(n3_85127, NM(1175), SITE(127008)); set(t190998, NM(1175), t190997, SITE(127009)); t190997; }); });
return undefined;
}
// blur2 112688
Value w14289(const Call& c) { (void)c;     Box* l_85350 = box(c[0]); Value r_85351 = c[1]; 
{ double k_85352 = 0.0;
for (; (k_85352 < 2.0); (k_85352 = (k_85352 + 1.0))) {
{
Value s2_85353 = listed({Value(0.0)});
for (Walk t191526(l_85350->v); t191526.next();) { Value v_85354 = t191526.now();
(void)({ const Value t191527 = s2_85353; ({ const Value t191528[] = {add(({ const Value t191529 = s2_85353; ({ const Value t191530[] = {Value((-1.0))}; invoke(t191529, NM(53), SITE(127426), t191530, uint32_t(1)); }); }), v_85354)}; invoke(t191527, NM(2), SITE(127427), t191528, uint32_t(1)); }); });
}
(void)(l_85350->v = ({ const Value t191531 = l_85350->v; ({ const Value t191532[] = {Value(function(w14290, "", 2, {r_85351, Value(reinterpret_cast<uint64_t>(l_85350), 0), s2_85353}, 2))}; invoke(t191531, NM(16), SITE(127428), t191532, uint32_t(1)); }); }));
}
} }
return l_85350->v;
}
// e 113897
Value f14316(Value s2_85455, Value q2_85450) { 
double l_85456 = ({ const double t191681 = ({ double t191680 = ({ Value t191678 = element(s2_85455, 0.0); (num(t191678) - num(element(q2_85450, 0.0))); }); Jhypot(t191680, ({ Value t191679 = element(s2_85455, 1.0); (num(t191679) - num(element(q2_85450, 1.0))); })); }); truthy(t191681) ? t191681 : 1.0; }); double k_85457 = (Jmin(num(element(q2_85450, 2.0)), (l_85456 / 2.0)) / l_85456);
return listed({({ Value t191683 = element(q2_85450, 0.0); add(t191683, Value((({ Value t191682 = element(s2_85455, 0.0); (num(t191682) - num(element(q2_85450, 0.0))); }) * k_85457))); }), ({ Value t191685 = element(q2_85450, 1.0); add(t191685, Value((({ Value t191684 = element(s2_85455, 1.0); (num(t191684) - num(element(q2_85450, 1.0))); }) * k_85457))); })});
}
// back 114526
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85578 = c[0]; 
(void)({ const Value t192116[] = {P14_85578, TX(8844)}; call(G.line5_3648, undefined, t192116, uint32_t(2)); });
(void)({ const Value t192117 = P14_85578; ({ const Value t192118[] = {({ const Value t192119[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t192119, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t192117, NM(183), SITE(127615), t192118, uint32_t(4)); }); });
(void)({ const Value t192120 = P14_85578; ({ const Value t192121[] = {({ const Value t192122[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3625, undefined, t192122, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192120, NM(181), SITE(127616), t192121, uint32_t(3)); }); });
(void)({ const Value t192123[] = {P14_85578, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8845), Value(true), Value(2.2)}; call(G.lam_6667, undefined, t192123, uint32_t(5)); });
(void)({ const Value t192124 = P14_85578; ({ const Value t192125[] = {TX(1421), ({ const Value t192126[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3625, undefined, t192126, uint32_t(5)); })}; invoke(t192124, NM(257), SITE(127617), t192125, uint32_t(2)); }); });
(void)({ const Value t192127 = P14_85578; ({ const Value t192128[] = {({ const Value t192129[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3625, undefined, t192129, uint32_t(5)); }), TX(8813)}; invoke(t192127, NM(96), SITE(127618), t192128, uint32_t(2)); }); });
return undefined;
}
// function 115951
Value w14472(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85821 = c.fn->held_()[0];   
(void)({ const Value t193796[] = {P14_85821, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3636, undefined, t193796, uint32_t(5)); });
(void)f4552(P14_85821, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 116123
Value w14483(const Call& c) { (void)c;   const Value q2_85852 = c.fn->held_()[0];  Value P14_85853 = c[0]; 
(void)({ Value t193903 = get(q2_85852, NM(77), SITE(128101)); f4588(P14_85853, t193903, get(q2_85852, NM(2516), SITE(128102))); });
return undefined;
}
// first 117000
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86012 = c[0]; 
(void)({ const Value t194670[] = {P14_86012, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3716, undefined, t194670, uint32_t(4)); });
return undefined;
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
// function 121101
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86972 = c[0]; 
Value a2_86973 = ({ const Value t201459[] = {s2_86972}; call(G.list2_3776, undefined, t201459, uint32_t(1)); }); Value m3_86974 = ({ const Value t201460[] = {a2_86973}; call(G.flip2_3778, undefined, t201460, uint32_t(1)); });
if (equal(element(element(m3_86974, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201461 = m3_86974; invoke(t201461, NM(242), SITE(130636), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_86974, (num(lengthOf(m3_86974, SITE(130637))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t201462 = m3_86974; invoke(t201462, NM(202), SITE(130638), nullptr, uint32_t(0)); });
}
return ({ const Value t201463[] = {({ Arr* t201464 = array(2); spread(t201464, a2_86973); spread(t201464, m3_86974); Value{t201464}; }), Value(true)}; call(G.curve2_3777, undefined, t201463, uint32_t(2)); });
}
// bonnet 121989
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87253 = c[0]; 
Value b_87254 = ({ const Value t203310[] = {TX(10391)}; call(G.shut_3781, undefined, t203310, uint32_t(1)); });
(void)({ const Value t203311 = P14_87253; ({ const Value t203312[] = {b_87254, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203311, NM(236), SITE(131260), t203312, uint32_t(4)); }); });
(void)({ const Value t203313 = P14_87253; ({ const Value t203314[] = {({ const Value t203315[] = {TX(10392)}; call(G.run4_3782, undefined, t203315, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203313, NM(183), SITE(131261), t203314, uint32_t(4)); }); });
(void)({ const Value t203316 = P14_87253; ({ const Value t203317[] = {({ const Value t203318[] = {TX(10393)}; call(G.run4_3782, undefined, t203318, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203316, NM(183), SITE(131262), t203317, uint32_t(4)); }); });
(void)({ const Value t203319 = P14_87253; ({ const Value t203320[] = {({ const Value t203321[] = {TX(10394)}; call(G.run4_3782, undefined, t203321, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203319, NM(183), SITE(131263), t203320, uint32_t(4)); }); });
(void)({ const Value t203322 = P14_87253; ({ const Value t203323[] = {({ const Value t203324[] = {TX(10395)}; call(G.run4_3782, undefined, t203324, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203322, NM(183), SITE(131264), t203323, uint32_t(4)); }); });
return undefined;
}
// bonnet 128781
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88906 = c[0]; 
Value d_88907 = ({ const Value t215377[] = {TX(12787)}; call(G.shut_3781, undefined, t215377, uint32_t(1)); });
(void)({ const Value t215378 = P14_88906; ({ const Value t215379[] = {d_88907}; invoke(t215378, NM(181), SITE(135787), t215379, uint32_t(1)); }); });
(void)({ const Value t215380 = P14_88906; ({ const Value t215381[] = {d_88907, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t215380, NM(236), SITE(135788), t215381, uint32_t(4)); }); });
(void)({ const Value t215382 = P14_88906; ({ const Value t215383[] = {({ const Value t215384[] = {TX(12788)}; call(G.run4_3782, undefined, t215384, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215382, NM(183), SITE(135789), t215383, uint32_t(4)); }); });
(void)({ const Value t215385 = P14_88906; ({ const Value t215386[] = {({ const Value t215387[] = {TX(12789)}; call(G.run4_3782, undefined, t215387, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215385, NM(183), SITE(135790), t215386, uint32_t(4)); }); });
(void)({ const Value t215388 = P14_88906; ({ const Value t215389[] = {({ const Value t215390[] = {TX(12790)}; call(G.run4_3782, undefined, t215390, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t215388, NM(183), SITE(135791), t215389, uint32_t(4)); }); });
return undefined;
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
// T4 131164
Value f15302(double a3_89947, double b2_89948, double u_89949, Value d_89943, double C5_89944, double y_89928) { 
return listed({Value((num(d_89943) * ((18.0 + (a3_89947 * C5_89944)) + (b2_89948 * C5_89944)))), Value((((y_89928 + 34.0) - (a3_89947 * C5_89944)) + (b2_89948 * C5_89944))), Value(f15300(Value(u_89949)))});
}
// sheet 131877
Value w15381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_90166 = c[0]; 
Value i_90167 = ({ const Value t220457 = get(self, NM(470), SITE(137934)); ({ const Value t220458[] = {Value(function(w15382, "", 1, {size2_90166}, 2))}; invoke(t220457, NM(500), SITE(137935), t220458, uint32_t(1)); }); });
return (less(i_90167, Value(0.0), 0) ? ({ const Value t220459 = get(self, NM(312), SITE(137936)); ({ const Value t220460[] = {size2_90166, size2_90166}; invoke(t220459, NM(1321), SITE(137937), t220460, uint32_t(2)); }); }) : element(({ const Value t220461 = get(self, NM(470), SITE(137938)); ({ const Value t220462[] = {i_90167, Value(1.0)}; invoke(t220461, NM(318), SITE(137939), t220462, uint32_t(2)); }); }), 0.0));
}
// function 132227
Value w15426(const Call& c) { (void)c;     Value a2_90434 = c[0]; Value b_90435 = c[1]; 
return Value(({ Value t220986 = get(b_90435, NM(77), SITE(138388)); (num(t220986) - num(get(a2_90434, NM(77), SITE(138389)))); }));
}
// at14 133639
double f15537(Value v_91270, Value R3_91262) { 
return (num(get(R3_91262, NM(77), SITE(140257))) - num(v_91270));
}
// shine 134015
Value w15569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91379 = c[0]; Value r_91380 = c[1]; Value c2_91381 = c[2]; Value a2_91382 = c[3]; 
Value e_91383 = get(self, NM(805), SITE(140440)); double x_91384 = ({ Value t223378 = element(p_91379, 0.0); (num(t223378) - num(element(e_91383, 0.0))); }); double y_91385 = ({ Value t223379 = element(p_91379, 1.0); (num(t223379) - num(element(e_91383, 1.0))); }); double z_91386 = ({ Value t223380 = element(p_91379, 2.0); (num(t223380) - num(element(e_91383, 2.0))); }); double k_91387 = (1.0 - Jmin(0.12, (0.9 / ({ const double t223381 = Jhypot({x_91384, y_91385, z_91386}); truthy(t223381) ? t223381 : 1.0; }))));
(void)({ const Value t223382 = self; ({ const Value t223383[] = {listed({add(element(e_91383, 0.0), Value((x_91384 * k_91387))), add(element(e_91383, 1.0), Value((y_91385 * k_91387))), add(element(e_91383, 2.0), Value((z_91386 * k_91387)))}), Value((num(r_91380) * k_91387)), c2_91381, a2_91382}; invoke(t223382, NM(826), SITE(140441), t223383, uint32_t(4)); }); });
return undefined;
}
// function 134197
Value w15579(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value st4_91456 = c.fn->held_()[2];   
return ({ const Value t224198 = get(self, NM(979), SITE(141184)); ({ const Value t224199[] = {self, K_91490, s2_91459, get(st4_91456, NM(930), SITE(141185))}; invoke(t224198, NM(929), SITE(141186), t224199, uint32_t(4)); }); });
}
// function 134382
Value w15600(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value st4_91456 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2];   
return ({ const Value t224281 = get(self, NM(2100), SITE(141259)); ({ const Value t224282[] = {self, K_91490, st4_91456, s2_91459}; invoke(t224281, NM(74), SITE(141260), t224282, uint32_t(4)); }); });
}
// function 134529
Value w15619(const Call& c) { (void)c;   const Value v_91635 = c.fn->held_()[0];  Value q2_91651 = c[0]; 
return ({ const Value t224456 = ({ const Value t224454 = ({ const Value t224452 = get(q2_91651, NM(112), SITE(141407)); !truthy(t224452) ? t224452 : Value(less(get(q2_91651, NM(217), SITE(141408)), Value(90.0), 0)); }); !truthy(t224454) ? t224454 : Value(less(({ const Value t224453 = get(get(q2_91651, NM(112), SITE(141409)), NM(114), SITE(141410)); !t224453.none() ? t224453 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t224456) ? t224456 : Value((std::fabs((num(({ const Value t224455 = get(get(q2_91651, NM(112), SITE(141411)), NM(167), SITE(141412)); truthy(t224455) ? t224455 : Value(0.0); })) - num(v_91635))) < (std::fabs(num(v_91635)) * 0.28))); });
}
// d 134913
Value w15659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91961 = c[0]; Value t225098 = c[1]; if (t225098.undef()) t225098 = Value(true); Value shut3_91962 = t225098; Value t225099 = c[2]; if (t225099.undef()) t225099 = Value(0.0); Value o_91963 = t225099; 
return ({ const Value t225100 = self; ({ const Value t225101[] = {({ const Value t225103 = (equal(Value(kindOf(t_91961)), TX(100)) ? ({ const Value t225102[] = {t_91961}; call(G.list3_4123, undefined, t225102, uint32_t(1)); }) : t_91961); ({ const Value t225104[] = {Value(function(w15660, "", 1, {o_91963, self}, 2))}; invoke(t225103, NM(16), SITE(141946), t225104, uint32_t(1)); }); }), shut3_91962}; invoke(t225100, NM(221), SITE(141947), t225101, uint32_t(2)); }); });
}
// round 134947
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_92004 = c[0]; Value h4_92005 = c[1]; Value r_92006 = c[2]; Value t225165 = c[3]; if (t225165.undef()) t225165 = Value(1.0); Value k_92007 = t225165; 
Value q2_92008 = Value(array());
{ double i_92009 = 0.0;
for (; (i_92009 < 10.0); (i_92009 = (i_92009 + 1.0))) {
(void)({ const Value t225167 = q2_92008; ({ const Value t225168[] = {listed({add(b_92004, Value((num(r_92006) * std::cos(((i_92009 * M_PI) / 5.0))))), add(h4_92005, Value(({ double t225169 = (num(r_92006) * num(k_92007)); (t225169 * std::sin(((i_92009 * M_PI) / 5.0))); })))})}; invoke(t225167, NM(2), SITE(141975), t225168, uint32_t(1)); }); });
} }
return q2_92008;
}
// tube7 135793
Value f15740(Value t_92298, double w_92299, Value P14_92286, Value D9_92285) { 
(void)({ const Value t226348 = P14_92286; ({ const Value t226349[] = {({ const Value t226350 = D9_92285; ({ const Value t226351[] = {t_92298, Value(false)}; invoke(t226350, NM(221), SITE(142580), t226351, uint32_t(2)); }); }), Value((w_92299 + 0.7)), TX(1424), Value(0.6)}; invoke(t226348, NM(183), SITE(142581), t226349, uint32_t(4)); }); });
(void)({ const Value t226352 = P14_92286; ({ const Value t226353[] = {({ const Value t226354 = D9_92285; ({ const Value t226355[] = {t_92298, Value(false)}; invoke(t226354, NM(221), SITE(142582), t226355, uint32_t(2)); }); }), Value(w_92299), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t226352, NM(183), SITE(142583), t226353, uint32_t(4)); }); });
(void)({ const Value t226356 = P14_92286; ({ const Value t226357[] = {({ const Value t226358 = D9_92285; ({ const Value t226359[] = {({ const Value t226360 = t_92298; ({ const Value t226361[] = {Value(function(w15741, "", 1, {Value(w_92299)}, 2))}; invoke(t226360, NM(16), SITE(142584), t226361, uint32_t(1)); }); }), Value(false)}; invoke(t226358, NM(221), SITE(142585), t226359, uint32_t(2)); }); }), Value((w_92299 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t226356, NM(183), SITE(142586), t226357, uint32_t(4)); }); });
return undefined;
}
// door 135886
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92335 = c[0]; 
(void)({ const Value t226489 = D9_92335; ({ const Value t226490[] = {TX(13593), Value(0.45), TX(1424), Value(0.75)}; invoke(t226489, NM(183), SITE(142646), t226490, uint32_t(4)); }); });
Value I2_92336 = TX(13594);
(void)({ const Value t226491 = D9_92335; ({ const Value t226492[] = {I2_92336, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t226491, NM(181), SITE(142647), t226492, uint32_t(2)); }); });
(void)({ const Value t226493 = D9_92335; ({ const Value t226494[] = {I2_92336, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226493, NM(236), SITE(142648), t226494, uint32_t(2)); }); });
(void)({ const Value t226495 = D9_92335; ({ const Value t226496[] = {I2_92336, Value(0.4), TX(1424), Value(0.7)}; invoke(t226495, NM(47), SITE(142649), t226496, uint32_t(4)); }); });
(void)({ const Value t226497 = D9_92335; ({ const Value t226498[] = {({ const Value t226499 = D9_92335; ({ const Value t226500[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t226499, NM(82), SITE(142650), t226500, uint32_t(5)); }); }), TX(1424)}; invoke(t226497, NM(181), SITE(142651), t226498, uint32_t(2)); }); });
(void)({ const Value t226501 = D9_92335; ({ const Value t226502[] = {({ const Value t226503 = D9_92335; ({ const Value t226504[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t226503, NM(82), SITE(142652), t226504, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t226501, NM(181), SITE(142653), t226502, uint32_t(4)); }); });
(void)({ const Value t226505 = D9_92335; ({ const Value t226506[] = {TX(13595), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226505, NM(181), SITE(142654), t226506, uint32_t(4)); }); });
(void)({ const Value t226507 = D9_92335; ({ const Value t226508[] = {TX(13596), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t226507, NM(183), SITE(142655), t226508, uint32_t(5)); }); });
for (Walk t226509(listed({Value(13.0), Value(17.0)})); t226509.next();) { Value b_92337 = t226509.now();
(void)({ const Value t226510 = D9_92335; ({ const Value t226511[] = {({ const Value t226512 = D9_92335; ({ const Value t226513[] = {b_92337, Value(19.8), add(b_92337, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t226512, NM(82), SITE(142656), t226513, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t226510, NM(181), SITE(142657), t226511, uint32_t(4)); }); });
}
(void)({ const Value t226514[] = {D9_92335, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4137, undefined, t226514, uint32_t(4)); });
return undefined;
}
// door 136129
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92373 = c[0]; 
(void)({ const Value t226767 = D9_92373; ({ const Value t226768[] = {TX(13633), Value(0.8), TX(1423), Value(0.9)}; invoke(t226767, NM(183), SITE(142777), t226768, uint32_t(4)); }); });
(void)({ const Value t226769 = D9_92373; ({ const Value t226770[] = {TX(13634), Value(0.3), TX(1424), Value(0.7)}; invoke(t226769, NM(183), SITE(142778), t226770, uint32_t(4)); }); });
(void)({ const Value t226771 = D9_92373; ({ const Value t226772[] = {({ const Value t226773 = D9_92373; ({ const Value t226774[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t226773, NM(15), SITE(142779), t226774, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226771, NM(181), SITE(142780), t226772, uint32_t(4)); }); });
(void)({ const Value t226775 = D9_92373; ({ const Value t226776[] = {TX(13635), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t226775, NM(183), SITE(142781), t226776, uint32_t(5)); }); });
(void)({ const Value t226777 = D9_92373; ({ const Value t226778[] = {TX(13636), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226777, NM(183), SITE(142782), t226778, uint32_t(5)); }); });
(void)({ const Value t226779[] = {D9_92373, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1423)}; call(G.crank4_4141, undefined, t226779, uint32_t(6)); });
(void)({ const Value t226780 = D9_92373; ({ const Value t226781[] = {TX(13637), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t226780, NM(181), SITE(142783), t226781, uint32_t(4)); }); });
(void)({ const Value t226782 = D9_92373; ({ const Value t226783[] = {TX(13638), Value(0.7), TX(1423), Value(0.8), Value(5.0)}; invoke(t226782, NM(183), SITE(142784), t226783, uint32_t(5)); }); });
{ double i_92374 = 0.0;
for (; (i_92374 < 5.0); (i_92374 = (i_92374 + 1.0))) {
(void)({ const Value t226785 = D9_92373; ({ const Value t226786[] = {listed({listed({Value(5.0), Value((31.0 + (i_92374 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_92374 * 2.0)))})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t226785, NM(183), SITE(142785), t226786, uint32_t(4)); }); });
} }
(void)({ const Value t226787 = D9_92373; ({ const Value t226788[] = {TX(13639), Value(0.5), TX(2549), Value(0.6)}; invoke(t226787, NM(183), SITE(142786), t226788, uint32_t(4)); }); });
return undefined;
}
// function 136440
Value w15778(const Call& c) { (void)c;   Box* u_92425 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t227155 = listOf(c[0]); Value a2_92426 = element(t227155, 0.0); Value b_92427 = element(t227155, 1.0); 
return listed({add(u_92425->v, a2_92426), add(Value(((-28.0) - ((num(u_92425->v) - 46.0) * 0.12))), b_92427)});
}
// m3 137572
Value f15876(Value s2_92897) { 
return (truthy(s2_92897) ? ({ const Value t228328 = ({ const Value t228326 = s2_92897; ({ const Value t228327[] = {TX(197)}; invoke(t228326, NM(20), SITE(143996), t228327, uint32_t(1)); }); }); ({ const Value t228329[] = {Value(function(w15877, "", 1, {}, 2))}; invoke(t228328, NM(16), SITE(143997), t228329, uint32_t(1)); }); }) : null);
}
// kneel 137716
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value o_92959 = c[0]; Value u_92960 = c[1]; 
(void)({ const Value t228451[] = {o_92959, Value(0.5), Value(16.0), Value(24.0), TX(13717), TX(180)}; call(G.pose2_4241, undefined, t228451, uint32_t(6)); });
(void)({ const double t228452 = 0.28; put(o_92959, Value(3.0), Value(t228452)); t228452; });
(void)({ const double t228453 = (-0.3); put(o_92959, Value(6.0), Value(t228453)); t228453; });
(void)({ const double t228454 = 0.165; put(o_92959, Value(7.0), Value(t228454)); t228454; });
(void)({ const double t228455 = ((-62.0) * G.D5_4199); put(o_92959, Value(8.0), Value(t228455)); t228455; });
(void)({ const Value t228456 = o_92959; const Value t228457 = Value(11.0); const Value t228458 = element(t228456, t228457); const Value t228459 = add(t228458, Value((0.05 * std::sin((num(u_92960) * 2.2))))); put(t228456, t228457, t228459); t228459; });
return undefined;
}
// blend 137987
Value w15928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93039 = c[0]; 
(void)(f3_93039 = ({ const Value t228766[] = {f3_93039}; call(G.ease9_4205, undefined, t228766, uint32_t(1)); }));
Value s2_93040 = get(self, NM(77), SITE(144167)); Value o_93041 = get(self, NM(112), SITE(144168)); Value n3_93042 = get(self, NM(115), SITE(144169));
if (less(f3_93039, Value(1.0), 3)) {
(void)({ const Value t228767 = s2_93040; ({ const Value t228768[] = {n3_93042}; invoke(t228767, NM(179), SITE(144170), t228768, uint32_t(1)); }); });
} else {
{
{ double i_93043 = 0.0;
for (; ({ double t228770 = i_93043; (t228770 < G.N7_4238); }); (i_93043 = (i_93043 + 1.0))) {
(void)({ double t228775 = i_93043; ({ const Value t228774 = ({ Value t228773 = element(o_93041, i_93043); add(t228773, Value(({ double t228772 = ({ Value t228771 = element(n3_93042, i_93043); (num(t228771) - num(element(o_93041, i_93043))); }); (t228772 * num(f3_93039)); }))); }); put(s2_93040, Value(t228775), t228774); t228774; }); });
} }
(void)({ double t228777 = G.N7_4238; ({ const Value t228776 = (less(f3_93039, Value(0.5), 1) ? element(n3_93042, G.N7_4238) : Value(0.0)); put(s2_93040, Value(t228777), t228776); t228776; }); });
}
}
return undefined;
}
// constructor 138370
Value w15946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t228856 = 2.0; set(self, NM(422), Value(t228856), SITE(144225)); t228856; });
(void)({ const Value t228857 = Value(object()); set(self, NM(1271), t228857, SITE(144226)); t228857; });
(void)({ const Value t228858 = Value(array()); set(self, NM(129), t228858, SITE(144227)); t228858; });
(void)({ const Value t228859 = made(SHAPE(2194), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1343), t228859, SITE(144228)); t228859; });
(void)({ const Value t228860 = Value(object()); set(self, NM(2305), t228860, SITE(144229)); t228860; });
(void)({ const Value t228862 = ({ const Value t228861[] = {Value(6.0)}; construct(global(NM(510), SITE(144230)), t228861, uint32_t(1)); }); set(self, NM(3156), t228862, SITE(144231)); t228862; });
(void)({ const Value t228863 = listed({Value(0.0), Value(0.0)}); set(self, NM(599), t228863, SITE(144232)); t228863; });
(void)({ const Value t228864 = construct(G.Heat_4197, nullptr, uint32_t(0)); set(self, NM(2318), t228864, SITE(144233)); t228864; });
(void)({ const Value t228865 = made(SHAPE(2195), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2409), t228865, SITE(144234)); t228865; });
(void)({ const Value t228866 = null; set(self, NM(3158), t228866, SITE(144235)); t228866; });
(void)({ const double t228867 = 0.0; set(self, NM(532), Value(t228867), SITE(144236)); t228867; });
(void)({ const double t228868 = 0.0; set(self, NM(167), Value(t228868), SITE(144237)); t228868; });
(void)({ const double t228869 = 0.0; set(self, NM(123), Value(t228869), SITE(144238)); t228869; });
(void)({ const double t228870 = (-0.5); set(self, NM(273), Value(t228870), SITE(144239)); t228870; });
(void)({ const Value t228871 = Value(object()); set(self, NM(939), t228871, SITE(144240)); t228871; });
(void)({ const Value t228872 = null; set(self, NM(3418), t228872, SITE(144241)); t228872; });
(void)({ const double t228873 = 0.0; set(self, NM(3419), Value(t228873), SITE(144242)); t228873; });
(void)({ const Value t228874 = self; invoke(t228874, NM(3080), SITE(144243), nullptr, uint32_t(0)); });
return self;
}
// setCar 138397
Value w15948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93125 = c[0]; Value car3_93126 = c[1]; 
(void)({ const Value t228878 = i_93125; set(self, NM(909), t228878, SITE(144249)); t228878; });
(void)(i_93125 = ({ const Value t228879[] = {i_93125}; call(G.bodyOf_87, undefined, t228879, uint32_t(1)); }));
(void)({ const Value t228880 = i_93125; set(self, NM(110), t228880, SITE(144250)); t228880; });
(void)({ const Value t228882 = ({ const Value t228881 = car3_93126; truthy(t228881) ? t228881 : Value(object()); }); set(self, NM(3420), t228882, SITE(144251)); t228882; });
Value c2_93127 = ({ const Value t228885 = ({ const Value t228884 = ({ Value t228883 = G.CARS3_4207; element(t228883, i_93125); }); truthy(t228884) ? t228884 : element(G.CARS3_4207, 0.0); }); set(self, NM(128), t228885, SITE(144252)); t228885; }); Value a2_93128 = ({ const Value t228887 = ({ Value t228886 = G.ART_1313; element(t228886, i_93125); }); truthy(t228887) ? t228887 : element(G.ART_1313, 0.0); }); Value ax2_93129 = get(a2_93128, NM(583), SITE(144253)); Value last4_93130 = element(ax2_93129, (num(lengthOf(ax2_93129, SITE(144254))) - 1.0));
(void)({ const Value t228888 = get(c2_93127, NM(56), SITE(144255)); set(self, NM(56), t228888, SITE(144256)); t228888; });
(void)({ const Value t228893 = made(SHAPE(2196), {get(a2_93128, NM(534), SITE(144257)), get(a2_93128, NM(532), SITE(144258)), get(a2_93128, NM(40), SITE(144259)), Value(0.0), get(last4_93130, NM(7), SITE(144260)), get(element(ax2_93129, 0.0), NM(126), SITE(144261)), get(last4_93130, NM(126), SITE(144262)), (truthy(({ Value t228890 = G.ART_1313; element(t228890, get(self, NM(909), SITE(144265))); })) ? ({ const Value t228889[] = {get(self, NM(909), SITE(144263))}; call(G.pipesOf2_1586, undefined, t228889, uint32_t(1)); }) : get(a2_93128, NM(1049), SITE(144264))), get(a2_93128, NM(1772), SITE(144266)), ({ const Value t228891 = get(a2_93128, NM(769), SITE(144267)); truthy(t228891) ? t228891 : Value(0.0); }), ({ const Value t228892 = get(a2_93128, NM(1830), SITE(144268)); truthy(t228892) ? t228892 : get(a2_93128, NM(532), SITE(144269)); })}); set(self, NM(3158), t228893, SITE(144270)); t228893; });
(void)({ const double t228894 = 0.0; set(self, NM(1003), Value(t228894), SITE(144271)); t228894; });
(void)({ const double t228896 = ({ const double t228895 = 0.0; set(self, NM(3405), Value(t228895), SITE(144272)); t228895; }); set(self, NM(1818), Value(t228896), SITE(144273)); t228896; });
(void)({ const Value t228897 = (equal(get(c2_93127, NM(56), SITE(144276)), TX(8795)) ? Value(((-num(get(a2_93128, NM(534), SITE(144274)))) * 0.85)) : get(last4_93130, NM(7), SITE(144275))); set(self, NM(1118), t228897, SITE(144277)); t228897; });
(void)({ const Value t228898 = listed({get(get(a2_93128, NM(538), SITE(144278)), NM(7), SITE(144279)), get(get(a2_93128, NM(538), SITE(144280)), NM(8), SITE(144281))}); set(self, NM(538), t228898, SITE(144282)); t228898; });
(void)({ const Value t228899 = (truthy(get(a2_93128, NM(861), SITE(144289))) ? listed({get(get(a2_93128, NM(861), SITE(144283)), NM(222), SITE(144284)), get(get(a2_93128, NM(861), SITE(144285)), NM(223), SITE(144286)), get(c2_93127, NM(528), SITE(144287)), get(c2_93127, NM(13), SITE(144288))}) : null); set(self, NM(861), t228899, SITE(144290)); t228899; });
(void)({ const Value t228901 = ({ const Value t228900[] = {i_93125}; call(G.leafOf_4209, undefined, t228900, uint32_t(1)); }); set(self, NM(851), t228901, SITE(144291)); t228901; });
if (truthy(({ const Value t228903 = ({ const Value t228902 = get(self, NM(851), SITE(144292)); !truthy(t228902) ? t228902 : get(self, NM(861), SITE(144293)); }); !truthy(t228903) ? t228903 : Value((equal(get(c2_93127, NM(924), SITE(144294)), TX(687)) || equal(get(c2_93127, NM(924), SITE(144295)), TX(2492)))); }))) {
{
(void)({ Value t228905 = get(self, NM(861), SITE(144298)); ({ const Value t228904 = get(get(self, NM(851), SITE(144296)), NM(528), SITE(144297)); put(t228905, Value(2.0), t228904); t228904; }); });
(void)({ Value t228907 = get(self, NM(861), SITE(144301)); ({ const Value t228906 = get(get(self, NM(851), SITE(144299)), NM(13), SITE(144300)); put(t228907, Value(3.0), t228906); t228906; }); });
}
}
Value end_93131 = (truthy(({ const Value t228909 = car3_93126; !truthy(t228909) ? t228909 : get(car3_93126, NM(1432), SITE(144306)); })) ? ({ Value t228908 = get(get(car3_93126, NM(1432), SITE(144302)), NM(1703), SITE(144303)); add(t228908, get(get(car3_93126, NM(1432), SITE(144304)), NM(1862), SITE(144305))); }) : Value(0.0)); bool same_93132 = (({ Value t228910 = i_93125; equal(t228910, get(self, NM(3421), SITE(144307))); }) && equal(end_93131, get(self, NM(75), SITE(144308))));
(void)({ const Value t228911 = end_93131; set(self, NM(75), t228911, SITE(144309)); t228911; });
(void)({ const Value t228912 = i_93125; set(self, NM(3421), t228912, SITE(144310)); t228912; });
(void)({ const double t228917 = (truthy(({ const Value t228915 = G.FWD_4214; ({ const Value t228916[] = {i_93125}; invoke(t228915, NM(57), SITE(144312), t228916, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t228913 = G.AWD_4215; ({ const Value t228914[] = {i_93125}; invoke(t228913, NM(57), SITE(144311), t228914, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1847), Value(t228917), SITE(144313)); t228917; });
(void)({ const Value t228920 = ({ const Value t228919 = ({ Value t228918 = G.YEAR2_4213; element(t228918, i_93125); }); truthy(t228919) ? t228919 : Value(2010.0); }); set(self, NM(395), t228920, SITE(144314)); t228920; });
(void)({ const Value t228921 = self; invoke(t228921, NM(1637), SITE(144315), nullptr, uint32_t(0)); });
if (!same_93132) {
(void)({ const Value t228922 = self; invoke(t228922, NM(1815), SITE(144316), nullptr, uint32_t(0)); });
}
(void)({ const Value t228923 = null; set(self, NM(3418), t228923, SITE(144317)); t228923; });
return undefined;
}
// function 140755
Value w16103(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94426 = c.fn->held_()[0]; const double turn5_94431 = num(c.fn->held_()[1]); const double W8_94428 = num(c.fn->held_()[2]); const double H6_94429 = num(c.fn->held_()[3]); const double m3_94427 = num(c.fn->held_()[4]);  Value c2_94432 = c[0]; 
Value f3_94433 = get(a2_94426, NM(644), SITE(147689)); Value L3_94434 = get(a2_94426, NM(91), SITE(147690)); Value hm_94435 = get(a2_94426, NM(1046), SITE(147691));
(void)({ const Value t232825 = add(f3_94433, Value(turn5_94431)); set(a2_94426, NM(644), t232825, SITE(147692)); t232825; });
(void)({ const Value t232826 = get(a2_94426, NM(88), SITE(147693)); set(a2_94426, NM(91), t232826, SITE(147694)); t232826; });
(void)({ const Value t232827 = G.people7_4264; ({ const Value t232828[] = {c2_94432, Value((W8_94428 / 2.0)), Value((H6_94429 - 10.0)), Value(m3_94427), a2_94426}; invoke(t232827, NM(1485), SITE(147695), t232828, uint32_t(5)); }); });
(void)({ const Value t232829 = f3_94433; set(a2_94426, NM(644), t232829, SITE(147696)); t232829; });
(void)({ const Value t232830 = L3_94434; set(a2_94426, NM(91), t232830, SITE(147697)); t232830; });
(void)({ const Value t232831 = hm_94435; set(a2_94426, NM(1046), t232831, SITE(147698)); t232831; });
return undefined;
}
// function 141057
Value w16137(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94516 = c.fn->held_()[0]; const Value b_94518 = c.fn->held_()[1]; const Value r_94517 = c.fn->held_()[2];  Value v_94520 = c[0]; const Value t233009 = listOf(c[1]); Value x_94521 = element(t233009, 0.0); Value y_94522 = element(t233009, 1.0); Value q2_94523 = element(t233009, 2.0); 
return ((((less(add(y_94522, Value((num(q2_94523) * 0.97))), t_94516, 1) && less(Value((num(y_94522) - num(q2_94523))), b_94518, 0)) && less(add(x_94521, q2_94523), v_94520, 1)) && less(Value((num(x_94521) - num(q2_94523))), r_94517, 0)) ? Value(Jmax(num(v_94520), num(add(add(x_94521, Value(std::sqrt(Jmax(0.0, ({ double t233011 = (num(q2_94523) * num(q2_94523)); (t233011 - Jpow(Jmax(0.0, (num(({ const Value t233010[] = {y_94522, t_94516, b_94518}; call(G.clamp20_4294, undefined, t233010, uint32_t(3)); })) - num(y_94522))), 2.0)); }))))), Value(6.0))))) : v_94520);
}
// function 142176
Value w16255(const Call& c) { (void)c;   Box* id_94938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_94939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_94944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94940 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_94948 = c.fn->held_()[4]; Box* last4_94943 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94941 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_94942 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_94945 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_94946 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_94951 = c.fn->held_()[10];  Value e_94974 = c[0]; 
if (({ Value t234593 = get(e_94974, NM(2359), SITE(149499)); !equal(t234593, id_94938->v); })) {
return undefined;
}
double n3_94975 = ({ Value t234594 = get(e_94974, NM(2353), SITE(149500)); (num(t234594) - num(x02_94939->v)); });
if (!truthy(on13_94944->v)) {
{
if (((std::fabs(n3_94975) < 8.0) || (std::fabs(n3_94975) < std::fabs(({ Value t234595 = get(e_94974, NM(2354), SITE(149501)); (num(t234595) - num(y02_94940->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_94948, undefined, nullptr, uint32_t(0)))) {
return ({ (id_94938->v = null); undefined; });
}
(void)(on13_94944->v = Value(true));
(void)(x02_94939->v = add(x02_94939->v, Value((Jsign(n3_94975) * 8.0))));
return undefined;
}
}
double dt_94976 = Jmax(1.0, ({ Value t234596 = get(e_94974, NM(2448), SITE(149502)); (num(t234596) - num(last4_94943->v)); }));
(void)(vx_94942->v = ({ Value t234598 = vx_94942->v; add(t234598, Value((({ double t234597 = ((n3_94975 - num(dx_94941->v)) / dt_94976); (t234597 - num(vx_94942->v)); }) * Jmin(1.0, (dt_94976 / 40.0))))); }));
(void)(last4_94943->v = get(e_94974, NM(2448), SITE(149503)));
(void)(dx_94941->v = Value(({ double t234599 = (-num(W8_94945->v)); Jmax(t234599, Jmin(num(W8_94945->v), n3_94975)); })));
(void)(way3_94946->v = Value((-Jsign(num(dx_94941->v)))));
if (truthy(way3_94946->v)) {
(void)({ const Value t234600[] = {way3_94946->v}; call(show4_94951, undefined, t234600, uint32_t(1)); });
}
(void)f16249(num(dx_94941->v), MISSING, at14_94948);
return undefined;
}
// smile 142716
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235128 = G.SMILE_4371; ({ const Value t235129[] = {({ const Value t235130[] = {get(self, NM(930), SITE(150067))}; call(G.bodyOf_87, undefined, t235130, uint32_t(1)); })}; invoke(t235128, NM(57), SITE(150068), t235129, uint32_t(1)); }); });
}
// function 142739
Value w16319(const Call& c) { (void)c;   const Value stay_95141 = c.fn->held_()[0];  const Value t235293 = listOf(c[0]); Value k2_95144 = element(t235293, 0.0); 
return ({ const Value t235294 = stay_95141; ({ const Value t235295[] = {k2_95144}; invoke(t235294, NM(57), SITE(150198), t235295, uint32_t(1)); }); });
}
// count 142882
Value w16320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(939), SITE(150199)), NM(3608), SITE(150200)))) {
{
(void)({ const bool t235296 = true; set(get(self, NM(939), SITE(150201)), NM(3608), Value(t235296), SITE(150202)); t235296; });
({ const Value t235297 = self; const Value t235299 = get(t235297, NM(336), SITE(150203)); const double t235300 = (num(t235299) + 1.0); set(t235297, NM(336), Value(t235300), SITE(150204)); t235300; });
}
}
return undefined;
}
// function 143681
Value w16419(const Call& c) { (void)c;     Value e_95457 = c[0]; 
return Value(({ double t236606 = ({ double t236605 = ({ Value t236602 = ({ const Value t236598 = e_95457; ({ const Value t236599[] = {TX(1854), TX(1799), TX(14000)}; invoke(t236598, NM(53), SITE(151456), t236599, uint32_t(3)); }); }); (num(t236602) * ({ double t236601 = ({ double t236600 = (num(get(e_95457, NM(3663), SITE(151457))) * 1.6); (t236600 + (num(get(e_95457, NM(3664), SITE(151458))) * 1.8)); }); (t236601 + (0.12 * num(get(e_95457, NM(263), SITE(151459))))); })); }); (t236605 * num(({ const Value t236603 = e_95457; ({ const Value t236604[] = {Value(50.0), Value(195.0)}; invoke(t236603, NM(395), SITE(151460), t236604, uint32_t(2)); }); }))); }); (t236606 * double(less(get(e_95457, NM(182), SITE(151461)), Value(1800.0), 0))); }));
}
// function 143779
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value e_95549 = c[0]; 
return Value((({ Value t237278 = ({ Value t237275 = ({ const Value t237272 = e_95549; ({ const Value t237273[] = {TX(8153)}; invoke(t237272, NM(53), SITE(151789), t237273, uint32_t(1)); }); }); add(t237275, Value((0.5 * num(({ const Value t237274[] = {e_95549, TX(1985), TX(8205)}; call(G.at12_4388, undefined, t237274, uint32_t(3)); }))))); }); (num(t237278) * num(({ const Value t237276 = e_95549; ({ const Value t237277[] = {Value((-4.0)), Value(1.0)}; invoke(t237276, NM(377), SITE(151790), t237277, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143829
Value w16557(const Call& c) { (void)c;     Value e_95595 = c[0]; 
return Value((({ double t237651 = ({ double t237648 = ({ Value t237647 = ({ const Value t237643 = e_95595; ({ const Value t237644[] = {TX(1799)}; invoke(t237643, NM(53), SITE(151947), t237644, uint32_t(1)); }); }); (num(t237647) * num(({ Value t237646 = get(e_95595, NM(3663), SITE(151948)); add(t237646, Value(({ double t237645 = (0.6 * num(get(e_95595, NM(263), SITE(151949)))); (t237645 * num(get(e_95595, NM(3665), SITE(151950)))); }))); }))); }); (t237648 * (equal(get(e_95595, NM(1900), SITE(151951)), Value(0.0)) ? 0.0 : 1.0)); }); (t237651 * num(({ const Value t237649 = e_95595; ({ const Value t237650[] = {Value(155.0), Value(245.0)}; invoke(t237649, NM(395), SITE(151952), t237650, uint32_t(2)); }); }))); }) * 0.3));
}
// function 143877
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value e_95641 = c[0]; 
return Value(({ double t237978 = ({ double t237975 = ({ double t237973 = ({ double t237972 = ({ Value t237969 = ({ const Value t237966 = e_95641; ({ const Value t237967[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t237966, NM(395), SITE(152104), t237967, uint32_t(3)); }); }); (num(t237969) * num(({ const Value t237968[] = {get(e_95641, NM(104), SITE(152105)), Value(24.0), Value(28.0)}; call(G.up3_4386, undefined, t237968, uint32_t(3)); }))); }); (t237972 * num(({ const Value t237970 = e_95641; ({ const Value t237971[] = {Value(8.0), Value(20.0)}; invoke(t237970, NM(377), SITE(152106), t237971, uint32_t(2)); }); }))); }); (t237973 * double(less(get(e_95641, NM(102), SITE(152107)), Value(11.5), 0))); }); (t237975 * num(({ const Value t237974[] = {e_95641, TX(155), TX(1985), TX(14042), TX(14043), TX(1906)}; call(G.at12_4388, undefined, t237974, uint32_t(6)); }))); }); (t237978 * num(({ const Value t237976 = e_95641; ({ const Value t237977[] = {Value(45.0)}; invoke(t237976, NM(70), SITE(152108), t237977, uint32_t(1)); }); }))); }));
}
// scan 144294
Value w16801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95890 = c[0]; 
Value w_95891 = get(o_95890, NM(119), SITE(152958)); Value L3_95892 = Value(array());
if (truthy(({ Value t239367; t239367 = ({ const Value t239368 = w_95891; if (t239368.none()) goto L239366; get(t239368, NM(74), SITE(152959)); }); L239366: t239367; }))) {
for (Walk t239369(({ const Value t239370 = w_95891; ({ const Value t239371[] = {Value((num(get(self, NM(1754), SITE(152960))) - 6500.0)), add(get(self, NM(1754), SITE(152961)), Value(6500.0)), TX(172)}; invoke(t239370, NM(74), SITE(152962), t239371, uint32_t(3)); }); })); t239369.next();) { Value i_95893 = t239369.now();
(void)({ const Value t239372 = L3_95892; ({ const Value t239373[] = {i_95893}; invoke(t239372, NM(2), SITE(152963), t239373, uint32_t(1)); }); });
}
}
(void)({ const Value t239374 = L3_95892; set(self, NM(455), t239374, SITE(152964)); t239374; });
(void)({ const Value t239377 = ({ const Value t239375 = L3_95892; ({ const Value t239376[] = {Value(function(w16802, "", 1, {self}, 2))}; invoke(t239375, NM(52), SITE(152965), t239376, uint32_t(1)); }); }); set(self, NM(86), t239377, SITE(152966)); t239377; });
if (truthy(({ Value t239379; t239379 = ({ const Value t239380 = w_95891; if (t239380.none()) goto L239378; get(t239380, NM(74), SITE(152967)); }); L239378: t239379; }))) {
{
Value T4_95895 = element(({ const Value t239381 = w_95891; ({ const Value t239382[] = {Value((num(get(self, NM(1754), SITE(152968))) - 1500.0)), add(get(self, NM(1754), SITE(152969)), Value(1500.0)), TX(52)}; invoke(t239381, NM(74), SITE(152970), t239382, uint32_t(3)); }); }), 0.0);
if (truthy(T4_95895)) {
(void)({ const Value t239383 = get(self, NM(86), SITE(152971)); ({ const Value t239384[] = {made(SHAPE(2288), {({ const Value t239385[] = {get(self, NM(1754), SITE(152972)), get(T4_95895, NM(77), SITE(152973)), ({ const Value t239386 = get(T4_95895, NM(75), SITE(152974)); !t239386.none() ? t239386 : get(T4_95895, NM(77), SITE(152975)); })}; call(G.lim4_4407, undefined, t239385, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_95895, NM(77), SITE(152976))))) & i32(65535.0))), TX(182), get(T4_95895, NM(64), SITE(152977))})}; invoke(t239383, NM(2), SITE(152978), t239384, uint32_t(1)); }); });
}
(void)({ const Value t239389 = ({ const Value t239387 = w_95891; ({ const Value t239388[] = {Value((num(get(self, NM(1754), SITE(152979))) - 260.0)), add(get(self, NM(1754), SITE(152980)), Value(260.0)), TX(56)}; invoke(t239387, NM(74), SITE(152981), t239388, uint32_t(3)); }); }); set(self, NM(452), t239389, SITE(152982)); t239389; });
}
}
return undefined;
}
// function 144390
Value w16818(const Call& c) { (void)c;   const Value r_95947 = c.fn->held_()[0];  Value k2_95962 = c[0]; 
return Value((!truthy(get(r_95947, NM(909), SITE(153275))) || ({ Value t239684 = ({ const Value t239682 = k2_95962; ({ const Value t239683[] = {regex(TX(14064), ""), TX(2)}; invoke(t239682, NM(1536), SITE(153276), t239683, uint32_t(2)); }); }); equal(t239684, get(r_95947, NM(909), SITE(153277))); })));
}
// G16 145749
Value f16963(Value n4_96554, double v_96555, double s2_96556, Value a2_96541) { if (missing(s2_96556)) s2_96556 = 0.5; 
return ({ const Value t241798 = get(n4_96554, NM(627), SITE(155312)); ({ const Value t241799[] = {Value(v_96555), a2_96541, Value(s2_96556)}; invoke(t241798, NM(3627), SITE(155313), t241799, uint32_t(3)); }); });
}
// on13 146243
Value w17027(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_96776 = c.fn->held_()[0];   
return Value(equal(turn5_96776, get(self, NM(363), SITE(155958))));
}
// at14 146243
Value f17028(Value f3_96783) { 
return ({ const Value t242501[] = {add(TX(14129), f3_96783), TX(13391)}; construct(global(NM(3257), SITE(155959)), t242501, uint32_t(2)); });
}
// function 148210
Value w17254(const Call& c) { (void)c;     Value a2_97813 = c[0]; Value b_97814 = c[1]; 
return Value(({ Value t245479 = element(b_97814, 1.0); (num(t245479) - num(element(a2_97813, 1.0))); }));
}
// function 148251
Value w17265(const Call& c) { (void)c;   const Value I2_97840 = c.fn->held_()[0]; const Value hz_97834 = c.fn->held_()[1]; const Value L3_97822 = c.fn->held_()[2]; const Value lit6_97825 = c.fn->held_()[3]; const double warm15_97837 = num(c.fn->held_()[4]); const Value cover3_97835 = c.fn->held_()[5]; const Value snow2_97828 = c.fn->held_()[6]; const Value here3_97823 = c.fn->held_()[7];  Value q2_97880 = c[0]; Value k_97881 = c[1]; Value t_97882 = c[2]; 
return f17261(q2_97880, 0.0, k_97881, t_97882, I2_97840, hz_97834, L3_97822, lit6_97825, warm15_97837, cover3_97835, snow2_97828, here3_97823);
}
// function 148430
Value w17288(const Call& c) { (void)c;   const Value c2_98007 = c.fn->held_()[0]; const Value box10_98008 = c.fn->held_()[1]; const Value K_98006 = c.fn->held_()[2]; const Value s2_98010 = c.fn->held_()[3]; const Value k_98011 = c.fn->held_()[4]; const Value at14_98014 = c.fn->held_()[5]; const Value y02_98004 = c.fn->held_()[6]; const Value y12_98005 = c.fn->held_()[7];  Value p_98044 = c[0]; Value i_98045 = c[1]; 
return (truthy(i_98045) ? ({ const Value t245950 = c2_98007; ({ const Value t245951[] = {f17282(element(p_98044, 0.0), box10_98008, K_98006, s2_98010, k_98011), f17283(element(p_98044, 1.0), at14_98014, y02_98004, y12_98005)}; invoke(t245950, NM(165), SITE(158819), t245951, uint32_t(2)); }); }) : ({ const Value t245952 = c2_98007; ({ const Value t245953[] = {f17282(element(p_98044, 0.0), box10_98008, K_98006, s2_98010, k_98011), f17283(element(p_98044, 1.0), at14_98014, y02_98004, y12_98005)}; invoke(t245952, NM(166), SITE(158820), t245953, uint32_t(2)); }); }));
}
// text 148605
Value w17310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98170 = c[0]; Value s2_98171 = c[1]; Value px3_98172 = c[2]; Value py2_98173 = c[3]; Value col_98174 = c[4]; 
if (truthy(({ const Value t246157 = get(self, NM(988), SITE(158962)); !truthy(t246157) ? t246157 : Value(less(get(get(get(self, NM(988), SITE(158963)), NM(171), SITE(158964)), NM(263), SITE(158965)), Value(0.12), 1)); }))) {
{
(void)({ const double t246158 = 3.0; set(x_98170, NM(162), Value(t246158), SITE(158966)); t246158; });
(void)({ const Value t246159 = TX(82); set(x_98170, NM(156), t246159, SITE(158967)); t246159; });
(void)({ const Value t246160 = TX(2430); set(x_98170, NM(158), t246160, SITE(158968)); t246160; });
(void)({ const Value t246161 = x_98170; ({ const Value t246162[] = {s2_98171, px3_98172, py2_98173}; invoke(t246161, NM(1739), SITE(158969), t246162, uint32_t(3)); }); });
}
}
(void)({ const Value t246163 = col_98174; set(x_98170, NM(25), t246163, SITE(158970)); t246163; });
(void)({ const Value t246164 = x_98170; ({ const Value t246165[] = {s2_98171, px3_98172, py2_98173}; invoke(t246164, NM(29), SITE(158971), t246165, uint32_t(3)); }); });
return undefined;
}
// constructor 149137
Value w17345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246824 = 0.0; set(self, NM(542), Value(t246824), SITE(159662)); t246824; });
return self;
}
// guests 149595
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(119), SITE(160294))) ? ({ const Value t247335 = ({ Value t247332; t247332 = ({ const Value t247334 = get(({ const Value t247333[] = {get(self, NM(119), SITE(160291))}; call(G.liveOf_1737, undefined, t247333, uint32_t(1)); }), NM(1399), SITE(160292)); if (t247334.none()) goto L247331; get(t247334, NM(183), SITE(160293)); }); L247331: t247332; }); truthy(t247335) ? t247335 : Value(array()); }) : Value(array()));
}
// lay3 150023
Value w17433(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_98663 = c.fn->held_()[0]; const Value x_98639 = c.fn->held_()[1]; const double e_98664 = num(c.fn->held_()[2]); Box* wedge2_98672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_98666 = c.fn->held_()[4]; const Value soft9_98662 = c.fn->held_()[5]; Box* pour_98678 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98679 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98681 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_98731 = c[0]; Value L3_98732 = c[1]; Value t248306 = c[2]; if (t248306.undef()) t248306 = l_98663; Value l12_98733 = t248306; 

if (less(l12_98733, l_98663, 1)) {
while ((less(lengthOf(L3_98732, SITE(161595)), Value(2.0), 1) && ({ Value t248309 = ({ const Value t248307 = L3_98732; ({ const Value t248308[] = {Value(function(w17435, "", 2, {x_98639}, 2)), Value((-9.0))}; invoke(t248307, NM(498), SITE(161596), t248308, uint32_t(2)); }); }); less(t248309, Value((e_98664 - num(l12_98733))), 1); }))) {
(void)({ const Value t248310 = L3_98732; ({ const Value t248311[] = {Value(1.0), Value(1.0)}; invoke(t248310, NM(318), SITE(161597), t248311, uint32_t(2)); }); });
}
}
Value W8_98735 = ({ const Value t248312 = L3_98732; ({ const Value t248313[] = {Value(function(w17436, "", 1, {x_98639}, 2))}; invoke(t248312, NM(16), SITE(161598), t248313, uint32_t(1)); }); }); double free4_98736 = ({ double t248316 = (e_98664 - num(l12_98733)); (t248316 - num(({ const Value t248314 = W8_98735; ({ const Value t248315[] = {Value(function(w17437, "", 2, {}, 2)), Value(0.0)}; invoke(t248314, NM(498), SITE(161599), t248315, uint32_t(2)); }); }))); }); double n3_98737 = (num(lengthOf(L3_98732, SITE(161600))) - 1.0);
Box* X_98738 = box(l12_98733);
(void)({ const Value t248317 = L3_98732; ({ const Value t248318[] = {Value(function(w17438, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_98672), 0), inside12_98666, Value(reinterpret_cast<uint64_t>(X_98738), 0), y2_98731, W8_98735, soft9_98662, x_98639, Value(n3_98737), Value(e_98664), Value(reinterpret_cast<uint64_t>(pour_98678), 0), Value(reinterpret_cast<uint64_t>(fuel2_98679), 0), Value(reinterpret_cast<uint64_t>(level2_98681), 0), Value(free4_98736), self}, 2))}; invoke(t248317, NM(21), SITE(161601), t248318, uint32_t(1)); }); });
return undefined;
}
// then 151730
Value w17622(const Call& c) { Globals& G = *now_; (void)c;     Value x_99113 = c[0]; Value k_99114 = c[1]; 
return (equal(k_99114, TX(2482)) ? listed({listed({TX(14382), TX(14657), TX(14658)}), listed({TX(2), TX(14659)})}) : (equal(k_99114, TX(8483)) ? listed({listed({TX(2885), TX(14660), TX(2382)}), listed({TX(2), TX(14661)})}) : listed({listed({TX(2), TX(14662)}), listed({TX(14382), TX(14663), TX(14664)}), listed({TX(2886), TX(14665), TX(14666)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14667)}), listed({TX(2), TX(14668)}), listed({TX(2), TX(14669)}), listed({TX(2), glue({({ const Value t249226[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249226, uint32_t(1)); }), TX(14670)})})})));
}
// lines 151881
Value w17672(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14415), TX(162)}), listed({TX(2), TX(14852)}), listed({TX(2453), TX(14853), TX(6407)})});
}
// lines 152226
Value w17765(const Call& c) { (void)c;     Value x_99260 = c[0]; 
Value e_99261 = get(get(get(x_99260, NM(77), SITE(162577)), NM(1983), SITE(162578)), NM(75), SITE(162579));
return (equal(e_99261, TX(2964)) ? ({ Arr* t249346 = array(5); t249346->push(listed({TX(2453), TX(15245), TX(162)})); t249346->push(listed({TX(1392), TX(2777)})); t249346->push(listed({TX(2), TX(15246)})); t249346->push(listed({TX(2453), TX(15247), TX(162)})); spread(t249346, (truthy(get(get(x_99260, NM(181), SITE(162580)), NM(2001), SITE(162581))) ? listed({listed({TX(2453), TX(15248), TX(162)})}) : Value(array()))); Value{t249346}; }) : (equal(e_99261, TX(2965)) ? listed({listed({TX(2453), TX(15249), TX(162)}), listed({TX(1392), TX(15250)}), listed({TX(2), TX(15251)}), listed({TX(2453), TX(15252), TX(162)})}) : listed({listed({TX(2453), TX(15253), TX(13736)}), listed({TX(2453), TX(15254), TX(13736)}), listed({TX(1392), TX(4574)}), listed({TX(2), TX(15255)})})));
}
// sec5 152585
Value w17832(const Call& c) { (void)c;     Value v_99326 = c[0]; Value t249406 = c[1]; if (t249406.undef()) t249406 = Value(2.0); Value d_99327 = t249406; 
return ({ const Value t249407 = v_99326; ({ const Value t249408[] = {d_99327}; invoke(t249407, NM(174), SITE(162681), t249408, uint32_t(1)); }); });
}
// function 153099
Value w17954(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99563 = c.fn->held_()[0];  Value x_99565 = c[0]; 
return made(SHAPE(781), {get(({ Value t249808 = G.FAULTS_4632; element(t249808, get(x_99565, NM(181), SITE(162932))); }), NM(907), SITE(162933)), get(({ const Value t249809[] = {get(x_99565, NM(181), SITE(162934)), get(car3_99563, NM(110), SITE(162935))}; call(G.faultOf_4642, undefined, t249809, uint32_t(2)); }), NM(128), SITE(162936))});
}
// spell2 153100
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99566 = c[0]; Value car3_99567 = c[1]; Value x_99568 = c[2]; Value t249810 = c[3]; if (t249810.undef()) t249810 = Value(true); Value sum5_99569 = t249810; 
Value w_99570 = ({ const Value t249811[] = {get(x_99568, NM(181), SITE(162937)), get(car3_99567, NM(110), SITE(162938))}; call(G.faultOf_4642, undefined, t249811, uint32_t(2)); });
if (!truthy(get(x_99568, NM(1876), SITE(162939)))) {
return (truthy(get(x_99568, NM(1895), SITE(162942))) ? get(w_99570, NM(128), SITE(162940)) : get(w_99570, NM(2073), SITE(162941)));
}
Value p_99571 = ({ const Value t249820 = sum5_99569; !truthy(t249820) ? t249820 : ({ const Value t249812 = global(NM(14), SITE(162943)); ({ Arr* t249813 = array(1); spread(t249813, ({ const Value t249818 = ({ const Value t249816 = ({ const Value t249814 = listed({TX(2885), TX(2886)}); ({ const Value t249815[] = {Value(function(w17956, "", 1, {s2_99566, car3_99567, x_99568}, 2))}; invoke(t249814, NM(16), SITE(162944), t249815, uint32_t(1)); }); }); ({ const Value t249817[] = {Value(function(w17957, "", 1, {}, 2))}; invoke(t249816, NM(52), SITE(162945), t249817, uint32_t(1)); }); }); ({ const Value t249819[] = {Value(function(w17958, "", 1, {}, 2))}; invoke(t249818, NM(16), SITE(162946), t249819, uint32_t(1)); }); })); const Value t249813r = invoke(t249812, NM(287), SITE(162947), t249813->a, uint32_t(t249813->n)); keep(t249813); t249813r; }); }); });
return add(({ Value t249822 = get(w_99570, NM(64), SITE(162948)); add(t249822, (truthy(p_99571) ? glue({TX(15358), ({ const Value t249821[] = {p_99571}; call(G.money_4599, undefined, t249821, uint32_t(1)); })}) : TX(2))); }), TX(2801));
}
// function 153466
Value w18002(const Call& c) { (void)c;     Value x_99642 = c[0]; Value y_99643 = c[1]; 
return Value((num(x_99642) - num(y_99643)));
}
// ok 153522
Value w18019(const Call& c) { (void)c;     Value s2_99655 = c[0]; 
return lengthOf(get(s2_99655, NM(1391), SITE(163074)), SITE(163075));
}
// text 153529
Value w18037(const Call& c) { (void)c;      
return TX(15402);
}
// text 153531
Value w18043(const Call& c) { Globals& G = *now_; (void)c;     Value r_99669 = c[0]; 
return glue({TX(15406), ({ const Value t250003[] = {({ const Value t250004[] = {r_99669}; call(G.he_4671, undefined, t250004, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250003, uint32_t(1)); }), TX(15407)});
}
// ok 153534
Value w18053(const Call& c) { (void)c;     Value s2_99676 = c[0]; 
return Value((less(get(s2_99676, NM(1900), SITE(163102)), Value(3.0), 1) && looseEqual(get(get(s2_99676, NM(1925), SITE(163103)), NM(2076), SITE(163104)), null)));
}
// hopeOf 155520
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100123 = c[0]; Value c2_100124 = c[1]; Value dist_100125 = c[2]; 
Value m3_100126 = ({ const Value t251527[] = {s2_100123, get(c2_100124, NM(110), SITE(164292)), dist_100125}; call(G.markOf_4848, undefined, t251527, uint32_t(3)); }); Value e_100127 = ({ const Value t251528[] = {c2_100124, dist_100125}; call(G.expected_4707, undefined, t251528, uint32_t(2)); });
return glue({TX(15694), ({ const Value t251529[] = {m3_100126}; call(G.sec5_4601, undefined, t251529, uint32_t(1)); }), TX(3480), (less(e_100127, m3_100126, 2) ? TX(15695) : (less(e_100127, Value((num(m3_100126) * 1.008)), 2) ? TX(15696) : glue({TX(15697), ({ const Value t251530[] = {Value((num(e_100127) - num(m3_100126)))}; call(G.sec5_4601, undefined, t251530, uint32_t(1)); }), TX(15698)}))), TX(197)});
}
// go 155583
Value w18261(const Call& c) { (void)c;     Value label2_100143 = c[0]; Value to_100144 = c[1]; Value t251557 = c[2]; if (t251557.undef()) t251557 = Value(object()); Value x_100145 = t251557; 
return ({ Obj* t251558 = object(4); t251558->put(NM(1953), label2_100143); t251558->put(NM(504), to_100144); t251558->put(NM(476), TX(2)); copyInto(t251558, x_100145); Value{t251558}; });
}
// function 155617
Value w18280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100180 = c[0]; 
return ({ const Value t251724[] = {glue({TX(15739), ({ const Value t251725[] = {get(c2_100180, NM(110), SITE(164530))}; call(G.the_4620, undefined, t251725, uint32_t(1)); })}), listed({TX(2865), get(c2_100180, NM(49), SITE(164531))}), made(SHAPE(2494), {glue({get(get(c2_100180, NM(1914), SITE(164532)), NM(12), SITE(164533)), TX(2948), (less(get(get(c2_100180, NM(1914), SITE(164534)), NM(12), SITE(164535)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), Value(1.0)})}; call(G.ch_4856, undefined, t251724, uint32_t(3)); });
}
// function 155686
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value k_100253 = c[0]; 
return ({ const Value t252157[] = {element(({ const Value t252158 = G.ROADDO_4740; ({ const Value t252159[] = {Value(function(w18307, "", 1, {k_100253}, 2))}; invoke(t252158, NM(355), SITE(164967), t252159, uint32_t(1)); }); }), 1.0)}; call(G.low6_4674, undefined, t252157, uint32_t(1)); });
}
// act 157425
Value w18621(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6859;
}
// still 157442
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6852;
}
// at 158536
Value w18774(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101320 = c.fn->held_()[0]; const Value w_101319 = c.fn->held_()[1]; const Value P14_101317 = c.fn->held_()[2];  Value t_101321 = c[0]; 
double u_101322 = ({ Value t255225 = ({ const Value t255223[] = {t_101321, add(t0_101320, Value(0.2)), add(t0_101320, Value(0.9))}; call(G.S17_4946, undefined, t255223, uint32_t(3)); }); (num(t255225) * (1.0 - num(({ const Value t255224[] = {t_101321, add(t0_101320, Value(2.4)), add(t0_101320, Value(3.0))}; call(G.S17_4946, undefined, t255224, uint32_t(3)); })))); });
return made(SHAPE(2583), {({ const Value t255226 = w_101319; ({ const Value t255227[] = {t_101321}; invoke(t255226, NM(53), SITE(167923), t255227, uint32_t(1)); }); }), ((u_101322 > 0.02) ? listed({Value(function(w18775, "", 1, {P14_101317, Value(u_101322)}, 2))}) : Value(array()))});
}
// function 159211
Value w18898(const Call& c) { (void)c;     Value t_101513 = c[0]; 
return get(t_101513, NM(64), SITE(168362));
}
// function 160161
Value w19028(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162337
Value w19244(const Call& c) { (void)c;     Value c2_102420 = c[0]; 
return get(get(c2_102420, NM(425), SITE(169888)), NM(930), SITE(169889));
}
// function 163552
Value w19443(const Call& c) { (void)c;   const Value V3_102936 = c.fn->held_()[0];  Value q2_102939 = c[0]; 
return made(SHAPE(2578), {get(q2_102939, NM(49), SITE(171493)), ({ const Value t259814 = V3_102936; ({ const Value t259815[] = {get(q2_102939, NM(7), SITE(171494))}; invoke(t259814, NM(83), SITE(171495), t259815, uint32_t(1)); }); }), Value(({ Value t259818 = get(V3_102936, NM(88), SITE(171496)); (num(t259818) - ({ Value t259817 = ({ Value t259816 = get(q2_102939, NM(8), SITE(171497)); add(t259816, get(q2_102939, NM(182), SITE(171498))); }); (num(t259817) * num(get(V3_102936, NM(135), SITE(171499)))); })); })), Value(({ Value t259819 = get(q2_102939, NM(4), SITE(171500)); (num(t259819) * num(get(V3_102936, NM(135), SITE(171501)))); })), Value(({ Value t259820 = get(q2_102939, NM(182), SITE(171502)); (num(t259820) * num(get(V3_102936, NM(135), SITE(171503)))); }))});
}
// state 163643
Value w19459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_102985 = ({ const Value t259969 = ({ Value t259966; t259966 = ({ const Value t259967 = get(self, NM(2191), SITE(171664)); const Value t259968 = get(t259967, NM(939), SITE(171665)); if (t259968.none()) goto L259965; call(t259968, t259967, nullptr, uint32_t(0)); }); L259965: t259966; }); truthy(t259969) ? t259969 : construct(global(NM(511), SITE(171666)), nullptr, uint32_t(0)); }); Value q2_102986 = get(self, NM(554), SITE(171667)); Value v_102987 = get(self, NM(167), SITE(171668)); Value w_102988 = get(self, NM(1064), SITE(171669)); Value r_102989 = get(v_102987, NM(1430), SITE(171670)); Value t_102990 = get(self, NM(122), SITE(171671)); Value touch2_102991 = Value(function(w19460, "touch2", 1, {t_102990, self}, 2)); Value s2_102992 = ({ Obj* t259970 = object(8); t259970->put(NM(122), t_102990); t259970->put(NM(2224), d_102985); t259970->put(NM(102), ({ Value t259973 = ({ const Value t259971 = d_102985; invoke(t259971, NM(1267), SITE(171672), nullptr, uint32_t(0)); }); add(t259973, Value((num(({ const Value t259972 = d_102985; invoke(t259972, NM(1268), SITE(171673), nullptr, uint32_t(0)); })) / 60.0))); })); t259970->put(NM(488), ({ const Value t259974[] = {({ const Value t259975 = get(q2_102986, NM(1342), SITE(171674)); truthy(t259975) ? t259975 : Value(1.0); }), get(q2_102986, NM(1900), SITE(171675))}; call(G.wetOf_5177, undefined, t259974, uint32_t(2)); })); t259970->put(NM(1346), ({ const Value t259976[] = {get(q2_102986, NM(1900), SITE(171676))}; call(G.season4_5176, undefined, t259976, uint32_t(1)); })); t259970->put(NM(115), get(v_102987, NM(115), SITE(171677))); t259970->put(NM(2172), get(v_102987, NM(2172), SITE(171678))); copyInto(t259970, w_102988); Value{t259970}; });
if (truthy(({ Value t259977 = G.PLACE5_5124; element(t259977, get(self, NM(419), SITE(171679))); }))) {
(void)({ const Value t259978 = global(NM(50), SITE(171680)); ({ const Value t259979[] = {s2_102992, ({ Value t259981; t259981 = ({ const Value t259983 = ({ Value t259982 = G.PLACE5_5124; element(t259982, get(self, NM(419), SITE(171681))); }); const Value t259984 = get(t259983, NM(520), SITE(171682)); if (t259984.none()) goto L259980; ({ const Value t259985[] = {self, s2_102992, r_102989, touch2_102991, Value(function(w19461, "", 1, {self}, 2))}; call(t259984, t259983, t259985, uint32_t(5)); }); }); L259980: t259981; })}; invoke(t259978, NM(427), SITE(171683), t259979, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(419), SITE(171684)), TX(2884))) {
(void)({ const Value t259986 = global(NM(50), SITE(171685)); ({ const Value t259987[] = {s2_102992, made(SHAPE(2669), {({ const Value t259988[] = {get(q2_102986, NM(110), SITE(171686))}; call(G.fires_1512, undefined, t259988, uint32_t(1)); }), Value(equal(r_102989, TX(3790))), (equal(r_102989, TX(16729)) ? TX(661) : null), Value(equal(r_102989, TX(1983))), (equal(r_102989, TX(16730)) ? get(q2_102986, NM(2174), SITE(171687)) : null), (equal(r_102989, TX(16732)) ? TX(16731) : get(w_102988, NM(82), SITE(171688))), (equal(r_102989, TX(16733)) ? ({ Obj* t259989 = object(2); copyInto(t259989, get(q2_102986, NM(457), SITE(171689))); t259989->put(NM(122), Value(14.0)); Value{t259989}; }) : null), ({ Obj* t259990 = object(4); t259990->put(NM(95), get(q2_102986, NM(110), SITE(171690))); t259990->put(NM(2866), get(q2_102986, NM(1021), SITE(171691))); t259990->put(NM(96), Value((equal(get(q2_102986, NM(110), SITE(171692)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t259990, (truthy(({ const bool t259991 = equal(r_102989, TX(16734)); !t259991 ? Value(t259991) : get(q2_102986, NM(1271), SITE(171694)); })) ? made(SHAPE(2670), {get(q2_102986, NM(1271), SITE(171693))}) : Value(0.0))); Value{t259990}; }), Value(equal(r_102989, TX(16735))), Value(equal(r_102989, TX(16735))), Value(equal(r_102989, TX(16736))), Value((less(({ const Value t259992[] = {TX(3797)}; call(touch2_102991, undefined, t259992, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t259993[] = {TX(3797)}; call(touch2_102991, undefined, t259993, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t259994[] = {TX(3797)}; call(touch2_102991, undefined, t259994, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t259995[] = {TX(3793)}; call(touch2_102991, undefined, t259995, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t259999 = ({ Value t259997; t259997 = ({ const Value t259998 = get(get(self, NM(1326), SITE(171695)), NM(2332), SITE(171696)); if (t259998.none()) goto L259996; get(t259998, NM(115), SITE(171697)); }); L259996: t259997; }); truthy(t259999) ? t259999 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t260004 = ({ Value t260002; t260002 = ({ const Value t260003 = get(get(self, NM(1326), SITE(171698)), NM(3983), SITE(171699)); if (t260003.none()) goto L260001; get(t260003, NM(115), SITE(171700)); }); L260001: t260002; }); truthy(t260004) ? t260004 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t260000[] = {TX(16737)}; call(touch2_102991, undefined, t260000, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_102990) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t260008 = ({ Value t260006; t260006 = ({ const Value t260007 = get(get(self, NM(1326), SITE(171701)), NM(3984), SITE(171702)); if (t260007.none()) goto L260005; get(t260007, NM(115), SITE(171703)); }); L260005: t260006; }); truthy(t260008) ? t260008 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t260009[] = {TX(16726)}; call(touch2_102991, undefined, t260009, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t260013 = ({ Value t260011; t260011 = ({ const Value t260012 = get(get(self, NM(1326), SITE(171704)), NM(1547), SITE(171705)); if (t260012.none()) goto L260010; get(t260012, NM(115), SITE(171706)); }); L260010: t260011; }); truthy(t260013) ? t260013 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t260014[] = {TX(3780)}; call(touch2_102991, undefined, t260014, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2761), SITE(171707)), (({ Value t260020 = ({ Value t260017; t260017 = ({ const Value t260018 = get(get(self, NM(2625), SITE(171715)), NM(479), SITE(171716)); if (t260018.none()) goto L260016; get(t260018, NM(1342), SITE(171717)); }); L260016: t260017; }); equal(t260020, ({ const Value t260019 = get(q2_102986, NM(1342), SITE(171718)); truthy(t260019) ? t260019 : Value(0.0); })); }) ? get(({ const Value t260015[] = {get(get(get(self, NM(2625), SITE(171708)), NM(479), SITE(171709)), NM(110), SITE(171710)), get(get(get(self, NM(2625), SITE(171711)), NM(479), SITE(171712)), NM(1021), SITE(171713))}; call(G.paintOf2_1261, undefined, t260015, uint32_t(2)); }), NM(128), SITE(171714)) : null)})}; invoke(t259986, NM(427), SITE(171719), t259987, uint32_t(2)); }); });
} else {
(void)({ const Value t260021 = global(NM(50), SITE(171720)); ({ const Value t260022[] = {s2_102992, made(SHAPE(2671), {(equal(r_102989, TX(16738)) ? get(q2_102986, NM(1271), SITE(171721)) : null), Value((equal(r_102989, TX(16739)) ? 1.0 : 0.0)), (equal(r_102989, TX(16740)) ? Value(1.0) : get(w_102988, NM(2183), SITE(171722))), Value(equal(r_102989, TX(3783))), Value(equal(r_102989, TX(816))), Value(equal(r_102989, TX(6581))), Value(equal(r_102989, TX(16741))), Value(equal(r_102989, TX(16742))), Value(equal(r_102989, TX(16741))), Value(equal(r_102989, TX(16742))), Value(!truthy(double(i32(num(({ const Value t260026 = ({ Value t260024; t260024 = ({ const Value t260025 = get(get(self, NM(1326), SITE(171723)), NM(2332), SITE(171724)); if (t260025.none()) goto L260023; get(t260025, NM(115), SITE(171725)); }); L260023: t260024; }); truthy(t260026) ? t260026 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t260027[] = {TX(910)}; call(touch2_102991, undefined, t260027, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t260029; t260029 = ({ const Value t260030 = get(self, NM(3083), SITE(171726)); if (t260030.none()) goto L260028; ({ const Value t260031[] = {Value(function(w19462, "", 1, {}, 2))}; invoke(t260030, NM(55), SITE(171727), t260031, uint32_t(1)); }); }); L260028: t260029; })) ? 0.06 : 0.0))})}; invoke(t260021, NM(427), SITE(171728), t260022, uint32_t(2)); }); });
}
}
return s2_102992;
}
// function 163969
Value w19522(const Call& c) { (void)c;   const Value app_103189 = c.fn->held_()[0];   
return ({ Value t260635; t260635 = ({ const Value t260636 = app_103189; const Value t260637 = get(t260636, NM(2102), SITE(172301)); if (t260637.none()) goto L260634; call(t260637, t260636, nullptr, uint32_t(0)); }); L260634: t260635; });
}
// put 163988
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103203 = c[0]; Value id_103204 = c[1]; Value again3_103205 = c[2]; 
Value c2_103206 = ({ const Value t260655 = get(s2_103203, NM(1391), SITE(172322)); ({ const Value t260656[] = {Value(function(w19527, "", 1, {id_103204}, 2))}; invoke(t260655, NM(355), SITE(172323), t260656, uint32_t(1)); }); }); Value now4_103207 = ({ double t260658 = ({ double t260657 = (num(get(s2_103203, NM(395), SITE(172324))) - 1.0); (t260657 * G.WEEKS_4593); }); add(Value(t260658), get(s2_103203, NM(1900), SITE(172325))); });
if (truthy(({ const bool t260662 = !truthy(c2_103206); t260662 ? Value(t260662) : ({ const Value t260661 = ({ const Value t260660 = ({ const Value t260659 = get(c2_103206, NM(1837), SITE(172326)); !truthy(t260659) ? t260659 : Value(!truthy(get(c2_103206, NM(1449), SITE(172327)))); }); !truthy(t260660) ? t260660 : Value(!truthy(get(c2_103206, NM(1500), SITE(172328)))); }); !truthy(t260661) ? t260661 : Value(less(get(c2_103206, NM(924), SITE(172329)), now4_103207, 1)); }); }))) {
return Value(false);
}
Value at14_103208 = ((less(get(c2_103206, NM(924), SITE(172331)), now4_103207, 1) && ({ Value t260666 = ({ Value t260664; t260664 = ({ const Value t260665 = get(c2_103206, NM(53), SITE(172332)); if (t260665.none()) goto L260663; element(t260665, 1.0); }); L260663: t260664; }); equal(t260666, get(c2_103206, NM(924), SITE(172333))); })) ? element(get(c2_103206, NM(53), SITE(172330)), 0.0) : TX(2886));
if (truthy(({ const bool t260668 = less(get(c2_103206, NM(924), SITE(172334)), now4_103207, 1); !t260668 ? Value(t260668) : ({ const Value t260667 = get(c2_103206, NM(1928), SITE(172335)); truthy(t260667) ? t260667 : Value(!truthy(element(G.ROOM12_5212, at14_103208))); }); }))) {
return Value(false);
}
(void)({ const Value t260669 = (less(get(c2_103206, NM(924), SITE(172336)), now4_103207, 1) ? at14_103208 : null); set(self, NM(977), t260669, SITE(172337)); t260669; });
Value m3_103209 = get(get(self, NM(360), SITE(172338)), NM(2625), SITE(172339)); Value part_103210 = (equal(({ Value t260678; t260678 = ({ const Value t260679 = get(c2_103206, NM(1914), SITE(172346)); if (t260679.none()) goto L260677; get(t260679, NM(85), SITE(172347)); }); L260677: t260678; }), TX(2742)) ? TX(2751) : ({ const Value t260676 = get(c2_103206, NM(1914), SITE(172340)); !truthy(t260676) ? t260676 : ({ Value t260671; t260671 = ({ const Value t260675 = ({ const Value t260674 = ({ Value t260672 = G.JOBS_4780; element(t260672, get(get(c2_103206, NM(1914), SITE(172341)), NM(85), SITE(172342))); }); truthy(t260674) ? t260674 : ({ Value t260673 = G.FAULTS_4632; element(t260673, get(get(c2_103206, NM(1914), SITE(172343)), NM(85), SITE(172344))); }); }); if (t260675.none()) goto L260670; get(t260675, NM(1785), SITE(172345)); }); L260670: t260671; }); }));
if ((!truthy(again3_103205) && !truthy(get(get(self, NM(360), SITE(172348)), NM(336), SITE(172349))))) {
(void)({ const Value t260680 = null; set(get(self, NM(360), SITE(172350)), NM(193), t260680, SITE(172351)); t260680; });
}
(void)({ Value t260687 = get(self, NM(360), SITE(172354)); ({ const Value t260686 = ({ const Value t260685 = ({ Value t260682; t260682 = ({ const Value t260683 = get(self, NM(3526), SITE(172352)); const Value t260684 = get(t260683, NM(2368), SITE(172353)); if (t260684.none()) goto L260681; call(t260684, t260683, nullptr, uint32_t(0)); }); L260681: t260682; }); !t260685.none() ? t260685 : Value(2.0); }); set(t260687, NM(2368), t260686, SITE(172355)); t260686; }); });
(void)({ Value t260689; t260689 = ({ const Value t260690 = get(self, NM(3526), SITE(172356)); const Value t260691 = get(t260690, NM(1358), SITE(172357)); if (t260691.none()) goto L260688; ({ const Value t260692[] = {({ const Value t260693 = get(self, NM(977), SITE(172358)); truthy(t260693) ? t260693 : get(self, NM(419), SITE(172359)); })}; call(t260691, t260690, t260692, uint32_t(1)); }); }); L260688: t260689; });
(void)({ const Value t260694 = get(self, NM(360), SITE(172360)); ({ const Value t260695[] = {made(SHAPE(2679), {({ const Value t260696 = get(self, NM(977), SITE(172361)); truthy(t260696) ? t260696 : get(self, NM(419), SITE(172362)); }), get(c2_103206, NM(49), SITE(172363)), get(c2_103206, NM(110), SITE(172364)), ({ const Value t260697[] = {c2_103206}; call(G.coatOf_4689, undefined, t260697, uint32_t(1)); }), ({ const Value t260704 = ({ const Value t260698 = get(get(self, NM(3526), SITE(172365)), NM(1391), SITE(172366)); ({ const Value t260699[] = {Value(function(w19528, "", 1, {c2_103206}, 2))}; invoke(t260698, NM(355), SITE(172367), t260699, uint32_t(1)); }); }); truthy(t260704) ? t260704 : ({ Value t260701; t260701 = ({ const Value t260702 = get(get(self, NM(3526), SITE(172368)), NM(3994), SITE(172369)); if (t260702.none()) goto L260700; ({ const Value t260703[] = {Value(function(w19529, "", 1, {c2_103206}, 2))}; invoke(t260702, NM(355), SITE(172370), t260703, uint32_t(1)); }); }); L260700: t260701; }); }), get(s2_103203, NM(1900), SITE(172371)), now4_103207, Value(!!truthy(get(self, NM(977), SITE(172372)))), part_103210, ({ const Value t260705[] = {s2_103203}; call(G.homeOf_5044, undefined, t260705, uint32_t(1)); }), (truthy(get(c2_103206, NM(1837), SITE(172374))) ? null : ({ const Value t260706[] = {get(c2_103206, NM(110), SITE(172373))}; call(G.bodyOf_87, undefined, t260706, uint32_t(1)); })), ({ const Value t260707[] = {get(c2_103206, NM(110), SITE(172375))}; call(G.doomOf_93, undefined, t260707, uint32_t(1)); }), Value((less(get(c2_103206, NM(1846), SITE(172376)), Value(0.0), 2) || less(get(c2_103206, NM(1839), SITE(172377)), Value(0.0), 2))), get(m3_103209, NM(457), SITE(172378)), get(m3_103209, NM(1271), SITE(172379))})}; invoke(t260694, NM(920), SITE(172380), t260695, uint32_t(1)); }); });
(void)({ const bool t260708 = true; set(self, NM(1273), Value(t260708), SITE(172381)); t260708; });
(void)({ const Value t260709 = self; invoke(t260709, NM(1953), SITE(172382), nullptr, uint32_t(0)); });
return Value(true);
}
// function 163989
Value w19527(const Call& c) { (void)c;   const Value id_103204 = c.fn->held_()[0];  Value q2_103211 = c[0]; 
return Value(({ Value t260711 = get(q2_103211, NM(49), SITE(172383)); equal(t260711, ({ const Value t260710[] = {id_103204}; call(global(NM(1106), SITE(172384)), undefined, t260710, uint32_t(1)); })); }));
}
// lit6 165227
double f19718(double a2_103800, Value y_103801) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_103800 - 0.7), 2.0) / 14.0) + (Jpow((num(y_103801) - 1.4), 2.0) / 7.0))))));
}
// function 165854
Value w19803(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104083 = c.fn->held_()[0];   
return Value((num(at14_104083) - num(get(self, NM(122), SITE(174037)))));
}
// heap5 166430
Value w19862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_104445 = c.fn->held_()[0];  Value s2_104464 = c[0]; Value m3_104465 = c[1]; 
const Value t263953 = listOf(({ const Value t263951 = self; ({ const Value t263952[] = {s2_104464}; invoke(t263951, NM(2880), SITE(174877), t263952, uint32_t(1)); }); })); Value X_104466 = element(t263953, 0.0); Value Y_104467 = element(t263953, 1.0);
(void)({ Value t263955 = get(self, NM(7), SITE(174878)); Value t263956 = add(X_104466, Value(2.0)); Value t263957 = add(Y_104467, Value(3.0)); double t263958 = (0.1 * num(get(L3_104445, NM(135), SITE(174879)))); double t263959 = ({ double t263954 = (0.05 * num(get(L3_104445, NM(135), SITE(174880)))); (t263954 * G.F5_5340); }); Value t263960 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1760(t263955, t263956, t263957, Value(t263958), Value(t263959), t263960, Value((0.5 * Jmin(1.0, (num(m3_104465) / 4.0))))); });
{ Box* i_104468 = box(Value(0.0));
for (bool t263961 = false;; t263961 = true) { if (t263961) { i_104468 = box(i_104468->v); (i_104468->v = Value((num(i_104468->v) + 1.0)));
 } if (!less(i_104468->v, m3_104465, 0)) break;
{
const Value t263963 = listOf(f19861(num(({ double t263962 = (num(s2_104464) * 10.0); add(Value(t263962), i_104468->v); })))); Value r_104469 = element(t263963, 0.0); Value u_104470 = element(t263963, 1.0); Value v_104471 = element(t263963, 2.0);
if (truthy(({ const bool t263965 = ({ Value t263964 = i_104468->v; less(t263964, Value((num(m3_104465) - 1.0)), 0); }); !t263965 ? Value(t263965) : Value(Jmod(num(i_104468->v), 2.0)); }))) {
continue;
}
(void)({ const Value t263966 = self; ({ const Value t263967[] = {listed({X_104466, Y_104467}), Value((num(i_104468->v) * 0.0011)), Value(function(w19863, "", 1, {u_104470, v_104471, Value(reinterpret_cast<uint64_t>(i_104468), 0), m3_104465, r_104469, self}, 2))}; invoke(t263966, NM(1193), SITE(174881), t263967, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166463
Value w19873(const Call& c) { (void)c;   const Value b_104457 = c.fn->held_()[0]; const double h4_104453 = num(c.fn->held_()[1]); Box* z_104487 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104451 = num(c.fn->held_()[3]); const double rot_104454 = num(c.fn->held_()[4]);  Value p_104488 = c[0]; 
return ({ const Value t264000 = p_104488; ({ const Value t264001[] = {Value(0.0), Value(0.0), Value(function(w19874, "", 1, {b_104457, Value(h4_104453), Value(reinterpret_cast<uint64_t>(z_104487), 0), Value(th2_104451)}, 2)), Value(rot_104454)}; invoke(t264000, NM(431), SITE(174896), t264001, uint32_t(4)); }); });
}
// tin 166947
Value w19945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104730 = c[0]; Value q2_104731 = c[1]; Value arm3_104732 = c[2]; 
Value L3_104733 = ({ const Value t264598 = get(get(self, NM(633), SITE(175340)), NM(793), SITE(175341)); ({ const Value t264599[] = {Value(function(w19946, "", 1, {self}, 2))}; invoke(t264598, NM(52), SITE(175342), t264599, uint32_t(1)); }); }); Value e_104734 = ({ const Value t264600 = L3_104733; ({ const Value t264601[] = {Value((-1.0))}; invoke(t264600, NM(53), SITE(175343), t264601, uint32_t(1)); }); }); double u_104735 = ({ Value t264602 = get(self, NM(122), SITE(175344)); (num(t264602) - num(element(e_104734, 0.0))); }); Value from3_104736 = (less(lengthOf(L3_104733, SITE(175346)), Value(1.0), 1) ? element(({ const Value t264603 = L3_104733; ({ const Value t264604[] = {Value((-2.0))}; invoke(t264603, NM(53), SITE(175345), t264604, uint32_t(1)); }); }), 1.0) : element(e_104734, 1.0)); Value f3_104737 = ({ const Value t264605[] = {Value((u_104735 / 0.42))}; call(G.clamp48_5362, undefined, t264605, uint32_t(1)); }); Value tip2_104738 = (equal(from3_104736, element(e_104734, 1.0)) ? element(e_104734, 1.0) : Value((truthy(element(e_104734, 1.0)) ? (less(f3_104737, Value(1.0), 0) ? (num(f3_104737) * num(f3_104737)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_104735 - 0.42)))) * std::fabs(std::sin(((u_104735 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t264606[] = {f3_104737}; call(G.ease25_5364, undefined, t264606, uint32_t(1)); })))))); double W8_104739 = 0.08; double H6_104740 = G.TOP11_5371; double r_104741 = 0.013;
(void)({ const Value t264607 = p_104730; ({ const Value t264608[] = {Value(G.TIN5_5370), Value(0.0), Value(function(w19947, "", 1, {tip2_104738}, 2))}; invoke(t264607, NM(431), SITE(175347), t264608, uint32_t(3)); }); });
(void)({ const Value t264609 = p_104730; ({ const Value t264610[] = {Value(({ double t264611 = G.TIN5_5370; (t264611 + (W8_104739 * num(tip2_104738))); })), Value((({ double t264612 = (W8_104739 * num(tip2_104738)); (t264612 * std::sin(((num(tip2_104738) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19948, "", 1, {Value(W8_104739), tip2_104738, Value(H6_104740), Value(r_104741), q2_104731, arm3_104732, self}, 2))}; invoke(t264609, NM(431), SITE(175348), t264610, uint32_t(3)); }); });
if (truthy(arm3_104732)) {
{
(void)({ const Value t264613 = self; ({ const Value t264614[] = {p_104730, arm3_104732}; invoke(t264613, NM(642), SITE(175349), t264614, uint32_t(2)); }); });
(void)({ const Value t264615 = self; ({ const Value t264616[] = {p_104730, arm3_104732}; invoke(t264615, NM(198), SITE(175350), t264616, uint32_t(2)); }); });
}
}
return undefined;
}
// pumpAt 167453
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value p_105068 = c[0]; Value a2_105069 = c[1]; Value n3_105070 = c[2]; Value t265303 = c[3]; if (t265303.undef()) t265303 = Value((G.BACK6_5412 - 0.06)); Value y_105071 = t265303; 
return ({ const Value t265304 = p_105068; ({ const Value t265305[] = {a2_105069, y_105071, Value(function(w20015, "", 1, {n3_105070}, 2))}; invoke(t265304, NM(431), SITE(175777), t265305, uint32_t(3)); }); });
}
// put 168716
Value w20214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105622 = c[0]; 
(void)({ const Value t266933 = get(self, NM(82), SITE(176412)); ({ const Value t266934[] = {TX(4822), get(d_105622, NM(37), SITE(176413))}; invoke(t266933, NM(2357), SITE(176414), t266934, uint32_t(2)); }); });
if (({ Value t266938 = ({ Value t266936; t266936 = ({ const Value t266937 = get(self, NM(217), SITE(176415)); if (t266937.none()) goto L266935; get(t266937, NM(193), SITE(176416)); }); L266935: t266936; }); equal(t266938, get(d_105622, NM(193), SITE(176417))); })) {
return undefined;
}
Value E2_105623 = ({ const Value t266943 = ({ const Value t266939 = G.SHOW2_5444; const Value t266940 = element(t266939, ({ const Value t266941[] = {d_105622}; call(G.pick5_5445, undefined, t266941, uint32_t(1)); })); ({ const Value t266942[] = {d_105622}; call(t266940, t266939, t266942, uint32_t(1)); }); }); set(self, NM(426), t266943, SITE(176418)); t266943; }); Value P14_105624 = made(SHAPE(2764), {add(get(E2_105623, NM(75), SITE(176419)), Value(0.5)), ({ const Value t266945 = ({ const Value t266944 = get(E2_105623, NM(2115), SITE(176420)); truthy(t266944) ? t266944 : Value(array()); }); ({ const Value t266946[] = {Value(function(w20215, "", 1, {}, 2))}; invoke(t266945, NM(16), SITE(176421), t266946, uint32_t(1)); }); }), ({ const Value t266947 = get(E2_105623, NM(552), SITE(176422)); truthy(t266947) ? t266947 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t266948 = get(E2_105623, NM(909), SITE(176423)); truthy(t266948) ? t266948 : TX(2880); })})})});
(void)({ const Value t266953 = ({ Arr* t266949 = array(1); spread(t266949, ({ const Value t266950[] = {({ const Value t266951 = get(P14_105624, NM(2115), SITE(176424)); ({ const Value t266952[] = {Value(function(w20216, "", 1, {}, 2))}; invoke(t266951, NM(16), SITE(176425), t266952, uint32_t(1)); }); })}; construct(global(NM(454), SITE(176426)), t266950, uint32_t(1)); })); Value{t266949}; }); set(self, NM(1895), t266953, SITE(176427)); t266953; });
(void)({ const Value t266954 = self; ({ const Value t266955[] = {d_105622, P14_105624, Value(true)}; invoke(t266954, NM(1188), SITE(176428), t266955, uint32_t(3)); }); });
return undefined;
}
// function 169296
Value w20280(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105913 = c[0]; 
return ({ const Value t267503[] = {p2_105913}; call(G.drum_1532, undefined, t267503, uint32_t(1)); });
}
// function 169840
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106133 = c[0]; 
(void)({ const Value t268259 = p3_106133; ({ const Value t268260[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4044)}; invoke(t268259, NM(221), SITE(177105), t268260, uint32_t(2)); }); });
for (Walk t268261(listed({Value((-0.07)), Value(0.07)})); t268261.next();) { Value a3_106134 = t268261.now();
(void)({ const Value t268262 = p3_106133; ({ const Value t268263[] = {a3_106134, Value(0.018), Value(0.008), TX(1636), Value(0.0)}; invoke(t268262, NM(112), SITE(177106), t268263, uint32_t(5)); }); });
}
(void)({ const Value t268264 = p3_106133; ({ const Value t268265[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17269), G.INK21_5463, Value(0.015)}; invoke(t268264, NM(126), SITE(177107), t268265, uint32_t(7)); }); });
(void)({ const Value t268266 = p3_106133; ({ const Value t268267[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1661)}; invoke(t268266, NM(126), SITE(177108), t268267, uint32_t(5)); }); });
return undefined;
}
// live 170587
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value p_106509 = c[0]; Value t_106510 = c[1]; Value q3_106511 = c[2]; 
if (less(({ Value t269267; t269267 = ({ const Value t269268 = get(q3_106511, NM(217), SITE(177553)); if (t269268.none()) goto L269266; get(t269268, NM(115), SITE(177554)); }); L269266: t269267; }), Value(20.0), 1)) {
{
(void)({ const Value t269269 = p_106509; ({ const Value t269270[] = {Value(0.8), Value(((num(get(q3_106511, NM(200), SITE(177555))) * 0.02) + 0.025)), Value(function(w20506, "", 1, {t_106510}, 2))}; invoke(t269269, NM(431), SITE(177556), t269270, uint32_t(3)); }); });
return undefined;
}
}
Value u_106512 = ({ const Value t269271[] = {q3_106511, t_106510, Value(0.6), Value(2.4)}; call(G.since_5511, undefined, t269271, uint32_t(4)); });
(void)({ double t269274 = (0.98 - (0.16 * num(u_106512))); double t269275 = ((num(get(q3_106511, NM(200), SITE(177557))) * 0.5) - 0.1); double t269276 = ((-0.12) + (0.02 * num(({ const Value t269272[] = {Value((num(t_106510) * 1.4))}; call(G.sin11_5466, undefined, t269272, uint32_t(1)); })))); f5991(p_106509, TX(205), Value(t269274), Value(t269275), Value(t269276), 1.0, ({ Obj* t269273 = object(2); copyInto(t269273, get(G.CUFF_5515, NM(2003), SITE(177558))); t269273->put(NM(114), Value((-1.0))); Value{t269273}; })); });
return undefined;
}
// function 171602
Value w20699(const Call& c) { (void)c;     Value __107066 = c[0]; Value n3_107067 = c[1]; 
return glue({Value(Jround((num(n3_107067) / 2.54))), TX(18102)});
}
// count 171684
Value w20713(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_107078 = c.fn->held_()[0];  Value v_107084 = c[0]; 
Value b_107085 = ({ const Value t270902 = el2_107078; ({ const Value t270903[] = {TX(18115)}; invoke(t270902, NM(2370), SITE(178698), t270903, uint32_t(1)); }); });
if (truthy(b_107085)) {
{
(void)({ const Value t270905 = ({ const Value t270904[] = {v_107084}; call(G.___5540, undefined, t270904, uint32_t(1)); }); set(b_107085, NM(2316), t270905, SITE(178699)); t270905; });
(void)({ const Value t270906 = get(b_107085, NM(18), SITE(178700)); ({ const Value t270907[] = {TX(18116), Value(less(v_107084, Value(0.0), 0))}; invoke(t270906, NM(19), SITE(178701), t270907, uint32_t(2)); }); });
}
}
return undefined;
}
// look7 172064
Value f20766(Value c2_107182) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107182, NM(110), SITE(179376)), ({ const Value t271471[] = {c2_107182}; call(G.coatOf_4689, undefined, t271471, uint32_t(1)); })});
}
// table 172273
Value w20873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107421 = c[0]; 
return made(SHAPE(2888), {TX(3651), listed({TX(2892)}), glue({TX(18211), ({ const Value t272189[] = {get(v_107421, NM(37), SITE(180099))}; call(G.h3_5539, undefined, t272189, uint32_t(1)); }), TX(2649), ({ const Value t272192 = ({ const Value t272190 = get(v_107421, NM(1546), SITE(180100)); ({ const Value t272191[] = {Value(function(w20874, "", 1, {}, 2))}; invoke(t272190, NM(16), SITE(180101), t272191, uint32_t(1)); }); }); ({ const Value t272193[] = {TX(2)}; invoke(t272192, NM(17), SITE(180102), t272193, uint32_t(1)); }); }), ({ const Value t272196 = ({ const Value t272194 = get(v_107421, NM(1955), SITE(180103)); ({ const Value t272195[] = {Value(function(w20876, "", 1, {self}, 2))}; invoke(t272194, NM(16), SITE(180104), t272195, uint32_t(1)); }); }); ({ const Value t272197[] = {TX(2)}; invoke(t272196, NM(17), SITE(180105), t272197, uint32_t(1)); }); })})});
}
// function 172318
Value w20894(const Call& c) { (void)c;   const Value main_107455 = c.fn->held_()[0];  Value c2_107465 = c[0]; 
return Value((!equal(c2_107465, main_107455) && !equal(({ Value t272419; t272419 = ({ const Value t272420 = get(c2_107465, NM(922), SITE(180319)); if (t272420.none()) goto L272418; element(t272420, 0.0); }); L272418: t272419; }), TX(16074))));
}
// function 172653
Value w20939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272645 = G.fresh3_5598; invoke(t272645, NM(517), SITE(180539), nullptr, uint32_t(0)); });
}
// best 172762
Value w20951(const Call& c) { Globals& G = *now_; (void)c;     Value i_107547 = c[0]; 
return (truthy(get(G.S36_5579, NM(1783), SITE(180582))) ? null : ({ const Value t272675 = G.store4_4336; ({ const Value t272676[] = {({ const Value t272677[] = {i_107547}; call(G.bestKey_5585, undefined, t272677, uint32_t(1)); }), null}; invoke(t272675, NM(176), SITE(180581), t272676, uint32_t(2)); }); }));
}
// burnable 173698
Value w21043(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(1019), SITE(181256)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5718, undefined, nullptr, uint32_t(0)))));
}
// function 173993
Value w21104(const Call& c) { (void)c;      
return f6073();
}
// function 174189
Value w21172(const Call& c) { (void)c;     Value q2_107811 = c[0]; 
return element(q2_107811, 1.0);
}
// function 174537
Value w21235(const Call& c) { Globals& G = *now_; (void)c;     Value e_107880 = c[0]; 
if (truthy(get(get(get(e_107880, NM(3548), SITE(182244)), NM(2363), SITE(182245)), NM(2372), SITE(182246)))) {
{
(void)({ Value t274463 = G.S36_5579; ({ const Value t274462 = get(get(get(e_107880, NM(3548), SITE(182247)), NM(2363), SITE(182248)), NM(2372), SITE(182249)); set(t274463, NM(2372), t274462, SITE(182250)); t274462; }); });
(void)({ const Value t274464 = G.store4_4336; ({ const Value t274465[] = {TX(18901), get(G.S36_5579, NM(2372), SITE(182251))}; invoke(t274464, NM(179), SITE(182252), t274465, uint32_t(2)); }); });
(void)f6062();
}
}
return undefined;
}
// function 174705
Value w21248(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_107887 = c.fn->held_()[0];  Value k_107888 = c[0]; Value v_107889 = c[1]; Value over21_107890 = c[2]; 
return (truthy(({ const bool t274493 = G.shut2_5594; !t274493 ? Value(t274493) : ({ const Value t274492 = ({ const Value t274481 = G.CAR3_5828; ({ const Value t274482[] = {k_107888}; invoke(t274481, NM(57), SITE(182276), t274482, uint32_t(1)); }); }); truthy(t274492) ? t274492 : Value((equal(k_107888, TX(2732)) && ((equal(({ Value t274484; t274484 = ({ const Value t274485 = v_107889; if (t274485.none()) goto L274483; get(t274485, NM(135), SITE(182277)); }); L274483: t274484; }), Value(6.0)) || equal(({ Value t274487; t274487 = ({ const Value t274488 = v_107889; if (t274488.none()) goto L274486; get(t274488, NM(135), SITE(182278)); }); L274486: t274487; }), Value(70.0))) || equal(({ Value t274490; t274490 = ({ const Value t274491 = v_107889; if (t274491.none()) goto L274489; get(t274491, NM(135), SITE(182279)); }); L274489: t274490; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t274480[] = {k_107888, v_107889, over21_107890}; call(send2_107887, undefined, t274480, uint32_t(3)); }));
}
// anim 174707
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1034), SITE(182280)), NM(2368), SITE(182281));
}
// newDriver 174746
Value w21281(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6021();
(void)({ const Value t274559 = G.drivers_4338; ({ const Value t274560[] = {TX(2)}; invoke(t274559, NM(232), SITE(182351), t274560, uint32_t(1)); }); });
(void)({ const Value t274561 = G.store4_4336; ({ const Value t274562[] = {TX(18902), Value(1.0)}; invoke(t274561, NM(179), SITE(182352), t274562, uint32_t(2)); }); });
(void)({ const Value t274563 = global(NM(2581), SITE(182353)); invoke(t274563, NM(4047), SITE(182354), nullptr, uint32_t(0)); });
return undefined;
}
// on 174856
Value w21299(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_5848, NM(101), SITE(182424));
}
// lit 174864
Value w21303(const Call& c) { Globals& G = *now_; (void)c;     Value l_107932 = c[0]; 
if (equal(G.sheet9_5774, TX(18506))) {
(void)({ const Value t274676 = ({ const Value t274674 = G.shEl_5777; ({ const Value t274675[] = {TX(18938)}; invoke(t274674, NM(2373), SITE(182426), t274675, uint32_t(1)); }); }); ({ const Value t274677[] = {Value(function(w21304, "", 1, {l_107932}, 2))}; invoke(t274676, NM(21), SITE(182427), t274677, uint32_t(1)); }); });
}
return undefined;
}
// function 174893
Value w21323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5761, undefined, nullptr, uint32_t(0));
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f15, "roadshape.js:69 surfaces"},
{(const void*)w60, "flow.js:11 function"},
{(const void*)f160, "germanykit.js:63 planted"},
{(const void*)f186, "waterface.js:40 skyAt2"},
{(const void*)f220, "germanydom.js:22 cathedral"},
{(const void*)f305, "road.js:63 up6"},
{(const void*)f317, "road.js:86 plain11"},
{(const void*)w336, "road.js:138 function"},
{(const void*)f398, "road.js:50 ok2"}, {(const void*)w398, "road.js:50 ok2"},
{(const void*)f430, "road.js:195 windAt"}, {(const void*)w430, "road.js:195 windAt"},
{(const void*)f509, "massif.js:7 r"},
{(const void*)w573, "figure.js:207 bowl"},
{(const void*)f664, "fauna.js:174 tail3"},
{(const void*)w688, "fauna.js:218 function"},
{(const void*)f696, "fauna.js:276 R3"},
{(const void*)f705, "wildkin.js:13 kit"},
{(const void*)f837, "roadstop.js:192 P14"},
{(const void*)w933, "stationlocal.js:69 function"},
{(const void*)g943, "stationlocal.js:72 function"}, {(const void*)w943, "stationlocal.js:72 function"},
{(const void*)g946, "stationlocal.js:80 function"}, {(const void*)w946, "stationlocal.js:80 function"},
{(const void*)w948, "stationlocal.js:80 function"},
{(const void*)w956, "stationlocal.js:80 function"},
{(const void*)g986, "stationlocal.js:109 function"}, {(const void*)w986, "stationlocal.js:109 function"},
{(const void*)w1008, "stationlocal.js:120 function"},
{(const void*)g1026, "stationlocal.js:125 function"}, {(const void*)w1026, "stationlocal.js:125 function"},
{(const void*)w1076, "stationlocal.js:159 function"},
{(const void*)w1113, "stationwild.js:19 function"},
{(const void*)g1335, "stationmoonrest.js:25 function"}, {(const void*)w1335, "stationmoonrest.js:25 function"},
{(const void*)g1387, "stationplays.js:62 walkies"}, {(const void*)w1387, "stationplays.js:62 walkies"},
{(const void*)w1601, "carart.js:1237 f3"},
{(const void*)w1607, "carart.js:1276 function"},
{(const void*)w1756, "weather.js:219 startAt"},
{(const void*)w1921, "roadpaint.js:90 function"},
{(const void*)f2117, "roadview.js:580 top2"},
{(const void*)f2125, "roadview.js:586 zf"}, {(const void*)w2125, "roadview.js:586 zf"},
{(const void*)w2222, "roadview.js:167 function"},
{(const void*)f2234, "roadview.js:173 airy2"}, {(const void*)w2234, "roadview.js:173 airy2"},
{(const void*)w2274, "roadview.js:272 function"},
{(const void*)w2349, "roadview.js:798 function"},
{(const void*)f2421, "nevadaview.js:123 ledges"},
{(const void*)f2458, "nevadaland.js:45 whitering"},
{(const void*)f2546, "nevadacanyon.js:43 side7"},
{(const void*)f2600, "africahouses.js:29 tank2"},
{(const void*)f2607, "africalittles.js:6 graze"},
{(const void*)f2616, "africalittles.js:104 weaver"},
{(const void*)f2657, "africaview.js:143 grav"},
{(const void*)w2847, "africaplaces.js:52 function"},
{(const void*)f2910, "floridaview.js:217 tree3"},
{(const void*)f2927, "floridaview.js:321 tar2"}, {(const void*)w2927, "floridaview.js:321 tar2"},
{(const void*)f2953, "floridaplaces.js:69 cane"},
{(const void*)f2962, "floridaplaces.js:83 either3"},
{(const void*)f2976, "floridaplaces.js:122 rooster"},
{(const void*)w2994, "grains.js:7 much2"},
{(const void*)w3005, "moonlock.js:46 function"},
{(const void*)f3018, "moonlock.js:80 lockSounds"}, {(const void*)w3018, "moonlock.js:80 lockSounds"},
{(const void*)w3129, "mooncity.js:128 function"},
{(const void*)w3227, "mooncity.js:247 css"},
{(const void*)w3260, "moonsky.js:80 function"},
{(const void*)w3309, "mooncars.js:31 function"},
{(const void*)w3322, "dreamview.js:18 function"},
{(const void*)f3340, "dreamview.js:52 el2"},
{(const void*)f3360, "dreamview.js:169 fronts13"}, {(const void*)w3360, "dreamview.js:169 fronts13"},
{(const void*)f3601, "japansights.js:85 bigferry"}, {(const void*)w3601, "japansights.js:85 bigferry"},
{(const void*)w3628, "japanroad.js:21 function"},
{(const void*)f3912, "stop.js:60 face4"},
{(const void*)f3916, "stop.js:76 r"},
{(const void*)f4036, "form3.js:167 flat10"},
{(const void*)w4134, "storypeople.js:16 function"},
{(const void*)f4155, "meet.js:8 height"}, {(const void*)w4155, "meet.js:8 height"},
{(const void*)w4323, "skin.js:15 function"},
{(const void*)f4375, "solid.js:19 deep4"},
{(const void*)w4388, "solid.js:24 front"},
{(const void*)f4406, "solid.js:47 soft9"},
{(const void*)w4411, "solid.js:50 function"},
{(const void*)f4436, "solid.js:66 pipe6"},
{(const void*)w4464, "solid.js:76 function"},
{(const void*)w4535, "solid.js:142 function"},
{(const void*)f4562, "traffic.js:31 rl"},
{(const void*)w4592, "traffic.js:350 function"},
{(const void*)w4648, "moonview.js:28 function"},
{(const void*)f4696, "fork.js:14 dim12"},
{(const void*)w4832, "builder.js:104 function"},
{(const void*)w5096, "career.js:717 function"},
{(const void*)w5178, "career.js:923 function"},
{(const void*)w5276, "shoprudy.js:39 function"},
{(const void*)w5424, "shopollie.js:144 function"},
{(const void*)w5545, "shophome.js:111 function"},
{(const void*)w5574, "shopshed.js:128 view"},
{(const void*)w5579, "shopshed.js:130 function"},
{(const void*)w5769, "shopacts.js:29 at"},
{(const void*)w5790, "shopacts.js:56 function"},
{(const void*)w5833, "shopacts.js:123 function"},
{(const void*)w5845, "shopacts.js:152 function"},
{(const void*)w5854, "shopacts.js:174 function"},
{(const void*)w5866, "shoplife.js:73 function"},
{(const void*)w5892, "shopdeal.js:66 at"},
{(const void*)w6157, "draw.js:87 at"},
{(const void*)w6192, "draw.js:180 worry"},
{(const void*)w6200, "draw.js:184 function"},
{(const void*)w6394, "dials2.js:353 function"},
{(const void*)w6488, "dials.js:90 wood"},
{(const void*)w6509, "dials.js:129 toward"},
{(const void*)w6614, "dials.js:351 live"},
{(const void*)w6704, "dials.js:459 live"},
{(const void*)w6773, "clocks.js:36 tx"},
{(const void*)w6804, "clocks.js:201 norm"},
{(const void*)w6816, "clocks.js:208 function"},
{(const void*)w6819, "clocks.js:208 function"},
{(const void*)w6839, "clocks.js:233 mark"},
{(const void*)f6844, "clocks.js:241 mixed"},
{(const void*)w6845, "clocks.js:241 function"},
{(const void*)w6853, "clocks.js:266 tints"},
{(const void*)w6859, "clocks.js:268 function"},
{(const void*)w6867, "clocks.js:292 lcd"},
{(const void*)w6915, "report.js:37 function"},
{(const void*)w6983, "motion.js:37 constructor"},
{(const void*)w7083, "form.js:6 see"},
{(const void*)w7108, "form.js:45 restore"},
{(const void*)w7156, "germanyview.js:45 barge"},
{(const void*)w7250, "germanydom.js:45 sure"},
{(const void*)w7380, "alpsview.js:153 krampus"},
{(const void*)w7456, "germanysights.js:123 spa"},
{(const void*)w7515, "germanyland.js:50 hall"},
{(const void*)w7708, "roadcars.js:10 function"},
{(const void*)w7745, "roadhorn.js:28 step"},
{(const void*)w7939, "roadhand.js:67 nerve"},
{(const void*)w7973, "traffic.js:17 function"},
{(const void*)w8053, "figure.js:28 cough"},
{(const void*)w8410, "restplace.js:30 mix32"},
{(const void*)w8419, "stationlocal.js:8 function"},
{(const void*)g8482, "stationplays.js:72 function"}, {(const void*)w8482, "stationplays.js:72 function"},
{(const void*)g8509, "stationplays.js:90 function"}, {(const void*)w8509, "stationplays.js:90 function"},
{(const void*)g8546, "stationplays.js:109 function"}, {(const void*)w8546, "stationplays.js:109 function"},
{(const void*)w8650, "stationlife.js:124 function"},
{(const void*)w8663, "stationlife.js:144 function"},
{(const void*)w8695, "stationlife.js:177 function"},
{(const void*)w8704, "stationlife.js:189 function"},
{(const void*)w8774, "stationlife.js:261 blanket"},
{(const void*)w8822, "roadsky.js:40 come"},
{(const void*)w8843, "africabeasts.js:78 function"},
{(const void*)w8879, "carlines.js:69 at"},
{(const void*)w9000, "carart.js:1339 apart2"},
{(const void*)w9027, "shopthings.js:1 ENGINES"},
{(const void*)w9056, "shopthings.js:1 gears"},
{(const void*)w9102, "roadage.js:53 function"},
{(const void*)w9140, "roadage.js:91 function"},
{(const void*)w9217, "cloudpaint.js:125 len"},
{(const void*)w9282, "clouds.js:157 paper"},
{(const void*)w9362, "wild.js:71 cone"},
{(const void*)w9428, "weatherview.js:55 things"},
{(const void*)w9809, "alpssights.js:21 casa"},
{(const void*)w9857, "alpssights.js:97 bighotel"},
{(const void*)w9919, "alpsvillage.js:84 regions3"},
{(const void*)w10047, "alpslittles.js:79 skischool"},
{(const void*)w10075, "alps.js:79 room"},
{(const void*)w10087, "nevadaview.js:8 near5"},
{(const void*)w10135, "nevadaview.js:150 night_"},
{(const void*)w10201, "nevadaview.js:271 tortoise"},
{(const void*)w10222, "nevadaview.js:293 dino"},
{(const void*)w10346, "nevadacanyon.js:10 ridge3"},
{(const void*)w10351, "nevadacanyon.js:28 BANK4"},
{(const void*)w10438, "nevadasights.js:79 function"},
{(const void*)w10479, "nevadasights.js:128 function"},
{(const void*)w10663, "nevadalittles.js:181 r"},
{(const void*)w10672, "nevadacity.js:7 people4"},
{(const void*)w10854, "africalittles.js:37 each"},
{(const void*)w10903, "africalittles.js:69 hens"},
{(const void*)w10938, "africaview.js:7 wheel4"},
{(const void*)w10943, "africaview.js:13 ripple"},
{(const void*)w10988, "africaview.js:54 function"},
{(const void*)w11004, "africaview.js:68 pinnacles"},
{(const void*)w11055, "stalls.js:22 function"},
{(const void*)w11152, "asiaview.js:30 function"},
{(const void*)w11189, "asiaview.js:186 bank4"},
{(const void*)w11269, "asiaview.js:340 glow"},
{(const void*)w11367, "asiaplaces.js:199 teakhall"},
{(const void*)f11370, "asiaplaces.js:199 step4"},
{(const void*)w11461, "africaplaces.js:142 steamworks"},
{(const void*)w11521, "africaplaces.js:213 caravan"},
{(const void*)w11632, "asiabazaar.js:25 function"},
{(const void*)w11689, "asia.js:11 wood"},
{(const void*)w11741, "floridaview.js:22 slashpine"},
{(const void*)w11779, "floridaview.js:147 capelight"},
{(const void*)w11791, "floridaview.js:166 function"},
{(const void*)w11794, "floridaview.js:167 function"},
{(const void*)w11960, "floridaplaces.js:151 gantries"},
{(const void*)w12022, "floridaplaces.js:209 function"},
{(const void*)f12033, "floridaplaces.js:222 axle"},
{(const void*)w12047, "floridaplaces.js:235 function"},
{(const void*)w12154, "florida.js:40 species"},
{(const void*)w12247, "moonstamp.js:11 q"},
{(const void*)w12317, "moontown.js:39 function"},
{(const void*)f12319, "moontown.js:42 man4"},
{(const void*)w12340, "moontown.js:62 statue"},
{(const void*)w12376, "moontown.js:106 ramp"},
{(const void*)w12520, "moonlockview.js:123 paint"},
{(const void*)w12665, "dream.js:11 upTo"},
{(const void*)w12669, "dream.js:17 laid"},
{(const void*)w12701, "japankit.js:20 function"},
{(const void*)w12707, "japankit.js:45 lit5"},
{(const void*)w12772, "japantokyo.js:18 function"},
{(const void*)w12943, "japanlittles.js:19 hex5"},
{(const void*)w12954, "japanlittles.js:37 crowBird"},
{(const void*)w13008, "japanlittles.js:93 postbox"},
{(const void*)w13168, "stamps.js:24 function"},
{(const void*)f13232, "rails.js:28 sh3"},
{(const void*)w13347, "sites.js:104 ladder"},
{(const void*)w13416, "sites.js:213 build"},
{(const void*)f13417, "sites.js:214 free4"},
{(const void*)w13532, "moon.js:36 zed"},
{(const void*)w13551, "moon.js:56 function"},
{(const void*)w13591, "moon.js:91 function"},
{(const void*)f13596, "moon.js:96 top2"},
{(const void*)f13633, "moon.js:130 cross5"},
{(const void*)w13659, "moon.js:150 function"},
{(const void*)w13710, "moon.js:161 function"},
{(const void*)f13778, "moon.js:238 F6"},
{(const void*)w13783, "moon.js:240 function"},
{(const void*)w13858, "lineup.js:5 ease6"},
{(const void*)w13884, "loose.js:44 spark"},
{(const void*)w13895, "cast.js:30 over"},
{(const void*)w13905, "meet.js:76 function"},
{(const void*)w13929, "wetland.js:8 levelOf"},
{(const void*)w13934, "scene.js:23 put"},
{(const void*)w13962, "scene.js:59 function"},
{(const void*)w14015, "scene.js:116 function"},
{(const void*)w14063, "scene.js:148 yard"},
{(const void*)w14126, "scene.js:208 wooded"},
{(const void*)w14141, "scene.js:230 function"},
{(const void*)w14240, "sky.js:45 function"},
{(const void*)w14289, "skin.js:6 blur2"},
{(const void*)f14316, "traffic.js:14 e"},
{(const void*)w14360, "traffic.js:130 back"},
{(const void*)w14472, "traffic.js:316 function"},
{(const void*)w14483, "traffic.js:345 nose"},
{(const void*)w14541, "traffic.js:463 first"},
{(const void*)w14724, "eight.js:224 rear"},
{(const void*)w14759, "eight.js:606 front"},
{(const void*)w14781, "young.js:12 function"},
{(const void*)w14830, "young.js:311 bonnet"},
{(const void*)w15105, "cars2.js:122 bonnet"},
{(const void*)w15108, "cars2.js:148 rear"},
{(const void*)f15302, "out.js:62 T4"},
{(const void*)w15381, "herd.js:9 sheet"},
{(const void*)w15426, "moonview.js:61 function"},
{(const void*)f15537, "rear.js:36 at14"},
{(const void*)w15569, "view.js:22 shine"},
{(const void*)w15579, "view.js:49 function"},
{(const void*)w15600, "view.js:73 function"},
{(const void*)w15619, "view.js:95 function"},
{(const void*)w15659, "room.js:26 d"},
{(const void*)w15668, "room.js:33 round"},
{(const void*)f15740, "eight.js:76 tube7"},
{(const void*)w15750, "icons.js:10 door"},
{(const void*)w15763, "cars3.js:8 door"},
{(const void*)w15778, "cars2.js:40 function"},
{(const void*)f15876, "scene.js:87 m3"},
{(const void*)w15902, "scene.js:136 kneel"},
{(const void*)w15928, "scene.js:183 blend"},
{(const void*)w15946, "scene.js:270 constructor"},
{(const void*)w15948, "scene.js:275 setCar"},
{(const void*)w16103, "crash.js:122 function"},
{(const void*)w16137, "ride.js:54 function"},
{(const void*)w16255, "garage.js:39 function"},
{(const void*)w16313, "crowd.js:56 smile"},
{(const void*)w16319, "crowd.js:67 function"},
{(const void*)w16320, "crowd.js:98 count"},
{(const void*)w16419, "surroundlife.js:14 function"},
{(const void*)w16511, "surroundlife.js:110 function"},
{(const void*)w16557, "surroundlife.js:159 function"},
{(const void*)w16603, "surroundlife.js:202 function"},
{(const void*)w16801, "surround.js:209 scan"},
{(const void*)w16818, "surround.js:228 function"},
{(const void*)f16963, "station.js:217 G16"},
{(const void*)w17027, "announcer.js:55 on13"},
{(const void*)f17028, "announcer.js:55 at14"},
{(const void*)w17254, "venue.js:119 function"},
{(const void*)w17265, "venue.js:127 function"},
{(const void*)w17288, "venue.js:158 function"},
{(const void*)w17310, "venue.js:182 text"},
{(const void*)w17345, "roadaid.js:81 constructor"},
{(const void*)w17398, "tour.js:85 guests"},
{(const void*)w17433, "tour.js:196 lay3"},
{(const void*)w17622, "story.js:175 then"},
{(const void*)w17672, "story.js:265 lines"},
{(const void*)w17765, "story.js:419 lines"},
{(const void*)w17832, "career.js:17 sec5"},
{(const void*)w17954, "career.js:319 function"},
{(const void*)w17955, "career.js:320 spell2"},
{(const void*)w18002, "career.js:464 function"},
{(const void*)w18019, "career.js:489 ok"},
{(const void*)w18037, "career.js:493 text"},
{(const void*)w18043, "career.js:495 text"},
{(const void*)w18053, "career.js:498 ok"},
{(const void*)w18251, "career.js:916 hopeOf"},
{(const void*)w18261, "career.js:950 go"},
{(const void*)w18280, "career.js:967 function"},
{(const void*)w18306, "career.js:1001 function"},
{(const void*)w18621, "shopollie.js:1 act"},
{(const void*)w18638, "shopollie.js:1 still"},
{(const void*)w18774, "shopollie.js:181 at"},
{(const void*)w18898, "shophome.js:8 function"},
{(const void*)w19028, "shophome.js:146 function"},
{(const void*)w19244, "shoplife.js:30 function"},
{(const void*)w19443, "shop.js:57 function"},
{(const void*)w19459, "shop.js:71 state"},
{(const void*)w19522, "shopview.js:18 function"},
{(const void*)w19526, "shopview.js:24 put"},
{(const void*)w19527, "shopview.js:25 function"},
{(const void*)f19718, "firstplaces.js:91 lit6"},
{(const void*)w19803, "firstevening.js:70 function"},
{(const void*)w19862, "firstevening.js:176 heap5"},
{(const void*)w19873, "firstevening.js:181 function"},
{(const void*)w19945, "tin.js:107 tin"},
{(const void*)w20014, "weekcard.js:37 pumpAt"},
{(const void*)w20214, "weekcard.js:200 put"},
{(const void*)w20280, "storyart.js:60 function"},
{(const void*)w20375, "storyart.js:119 function"},
{(const void*)w20505, "storyart.js:187 live"},
{(const void*)w20699, "careerview.js:12 function"},
{(const void*)w20713, "careerview.js:71 count"},
{(const void*)f20766, "careerview.js:140 look7"},
{(const void*)w20873, "careerview.js:252 table"},
{(const void*)w20894, "careerview.js:269 function"},
{(const void*)w20939, "main.js:85 function"},
{(const void*)w20951, "main.js:108 best"},
{(const void*)w21043, "main.js:286 burnable"},
{(const void*)w21104, "main.js:325 function"},
{(const void*)w21172, "main.js:391 function"},
{(const void*)w21235, "main.js:448 function"},
{(const void*)w21248, "main.js:472 function"},
{(const void*)w21249, "main.js:473 anim"},
{(const void*)w21281, "main.js:478 newDriver"},
{(const void*)w21299, "main.js:498 on"},
{(const void*)w21303, "main.js:499 lit"},
{(const void*)w21323, "main.js:500 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
