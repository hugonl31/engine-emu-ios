#include "game.hpp"
// function 9344
Value w43(const Call& c) { (void)c;     Value q2_7309 = c[0]; 
return Value((equal(get(q2_7309, NM(56), SITE(329)), TX(40)) || equal(get(q2_7309, NM(56), SITE(330)), TX(41))));
}
// icon 9743
Value f68(Value c2_7461, Value name_7462, Value x_7463, double y_7464, Value col_7465, Value back5_7466) { Globals& G = *now_; 
(void)({ const Value t607 = c2_7461; invoke(t607, NM(31), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t608 = c2_7461; ({ const Value t609[] = {x_7463, Value(y_7464)}; invoke(t608, NM(180), SITE(476), t609, uint32_t(2)); }); });
if (equal(name_7462, TX(86))) {
{
(void)({ const Value t610 = col_7465; set(c2_7461, NM(25), t610, SITE(477)); t610; });
(void)({ const Value t611 = TX(11); set(c2_7461, NM(28), t611, SITE(478)); t611; });
(void)({ const Value t612 = c2_7461; ({ const Value t613[] = {TX(87), Value(0.0), Value((-1.0))}; invoke(t612, NM(29), SITE(479), t613, uint32_t(3)); }); });
(void)({ const Value t614 = c2_7461; invoke(t614, NM(38), SITE(480), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7467 = element(G.ICON_353, name_7462);
(void)({ const Value t616 = ({ const Value t615 = col_7465; set(c2_7461, NM(158), t615, SITE(481)); t615; }); set(c2_7461, NM(25), t616, SITE(482)); t616; });
(void)({ const double t617 = 1.2; set(c2_7461, NM(162), Value(t617), SITE(483)); t617; });
(void)({ const Value t619 = ({ const Value t618 = TX(82); set(c2_7461, NM(157), t618, SITE(484)); t618; }); set(c2_7461, NM(156), t619, SITE(485)); t619; });
if (truthy(get(I2_7467, NM(181), SITE(486)))) {
{
(void)({ const Value t621 = ({ const Value t620[] = {get(I2_7467, NM(181), SITE(487))}; call(G.say_351, undefined, t620, uint32_t(1)); }); ({ const Value t622[] = {c2_7461}; call(t621, undefined, t622, uint32_t(1)); }); });
(void)({ const Value t623 = c2_7461; invoke(t623, NM(161), SITE(488), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7467, NM(112), SITE(489)))) {
for (Walk t624(get(I2_7467, NM(112), SITE(490))); t624.next();) { const Value t625 = listOf(t624.now()); Value a2_7468 = element(t625, 0.0); Value b_7469 = element(t625, 1.0); Value r_7470 = element(t625, 2.0);
{
(void)({ const Value t626 = c2_7461; invoke(t626, NM(159), SITE(491), nullptr, uint32_t(0)); });
(void)({ const Value t627 = c2_7461; ({ const Value t628[] = {a2_7468, b_7469, r_7470, Value(0.0), Value(7.0)}; invoke(t627, NM(175), SITE(492), t628, uint32_t(5)); }); });
(void)({ const Value t629 = c2_7461; invoke(t629, NM(161), SITE(493), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7467, NM(126), SITE(494)))) {
for (Walk t630(get(I2_7467, NM(126), SITE(495))); t630.next();) { const Value t631 = listOf(t630.now()); Value a2_7471 = element(t631, 0.0); Value b_7472 = element(t631, 1.0); Value r_7473 = element(t631, 2.0);
{
(void)({ const Value t632 = c2_7461; invoke(t632, NM(159), SITE(496), nullptr, uint32_t(0)); });
(void)({ const Value t633 = c2_7461; ({ const Value t634[] = {a2_7471, b_7472, r_7473, Value(0.0), Value(7.0)}; invoke(t633, NM(175), SITE(497), t634, uint32_t(5)); }); });
(void)({ const Value t635 = c2_7461; invoke(t635, NM(163), SITE(498), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7467, NM(182), SITE(499)))) {
{
(void)({ const Value t636 = back5_7466; set(c2_7461, NM(25), t636, SITE(500)); t636; });
(void)({ const Value t638 = ({ const Value t637[] = {get(I2_7467, NM(182), SITE(501))}; call(G.say_351, undefined, t637, uint32_t(1)); }); ({ const Value t639[] = {c2_7461}; call(t638, undefined, t639, uint32_t(1)); }); });
(void)({ const Value t640 = c2_7461; invoke(t640, NM(161), SITE(502), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7467, NM(183), SITE(503)))) {
{
(void)({ const Value t642 = ({ const Value t641[] = {get(I2_7467, NM(183), SITE(504))}; call(G.say_351, undefined, t641, uint32_t(1)); }); ({ const Value t643[] = {c2_7461}; call(t642, undefined, t643, uint32_t(1)); }); });
(void)({ const Value t644 = c2_7461; invoke(t644, NM(163), SITE(505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t645 = c2_7461; invoke(t645, NM(38), SITE(506), nullptr, uint32_t(0)); });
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
// line 10831
Value f165(Value x_8230, Value y_8231) { Globals& G = *now_; 
if (!G.has_419) {
{
(void)(G.has_419 = true);
(void)(G.ax_421 = x_8230);
(void)(G.ay_422 = y_8231);
(void)({ const Value t1780 = get(G.P2_404, NM(165), SITE(1141)); ({ const Value t1781[] = {G.c_406, x_8230, y_8231}; invoke(t1780, NM(226), SITE(1142), t1781, uint32_t(3)); }); });
return undefined;
}
}
double u_8232 = (num(x_8230) - num(G.ax_421)); double v_8233 = (num(y_8231) - num(G.ay_422)); double d_8234 = ({ double t1784 = ({ double t1782 = u_8232; (t1782 * u_8232); }); (t1784 + ({ double t1783 = v_8233; (t1783 * v_8233); })); });
if (((G.held_420 && !G.open_430) && ((({ double t1785 = d_8234; (t1785 < G.far_429); }) || (({ double t1788 = ({ double t1786 = G.lx_425; (t1786 * v_8233); }); (t1788 - ({ double t1787 = G.ly_426; (t1787 * u_8232); })); }) < 0.0)) || (({ double t1791 = ({ double t1789 = u_8232; (t1789 * G.hy_428); }); (t1791 - ({ double t1790 = v_8233; (t1790 * G.hx_427); })); }) < 0.0)))) {
{
(void)({ const Value t1792 = get(G.P2_404, NM(165), SITE(1143)); ({ const Value t1793[] = {G.c_406, G.px_423, G.py_424}; invoke(t1792, NM(226), SITE(1144), t1793, uint32_t(3)); }); });
(void)(G.ax_421 = G.px_423);
(void)(G.ay_422 = G.py_424);
(void)(G.held_420 = false);
(void)(u_8232 = (num(x_8230) - num(G.ax_421)));
(void)(v_8233 = (num(y_8231) - num(G.ay_422)));
(void)(d_8234 = ({ double t1796 = ({ double t1794 = u_8232; (t1794 * u_8232); }); (t1796 + ({ double t1795 = v_8233; (t1795 * v_8233); })); }));
}
}
double e_8235 = ({ double t1798 = G.THIN2_418; (t1798 / ({ Value t1797 = (less(G.kx_414, Value(0.0), 0) ? Value((-num(G.kx_414))) : G.kx_414); Jmax(num(t1797), num((less(G.ky_415, Value(0.0), 0) ? Value((-num(G.ky_415))) : G.ky_415))); })); }); double q2_8236 = (e_8235 / ({ const double t1799 = std::sqrt(d_8234); truthy(t1799) ? t1799 : 1e-9; })); double a2_8237 = ({ double t1800 = u_8232; (t1800 + (q2_8236 * v_8233)); }); double b_8238 = ({ double t1801 = v_8233; (t1801 - (q2_8236 * u_8232)); }); double g_8239 = ({ double t1802 = u_8232; (t1802 - (q2_8236 * v_8233)); }); double h4_8240 = ({ double t1803 = v_8233; (t1803 + (q2_8236 * u_8232)); });
if ((!G.held_420 || G.open_430)) {
{
(void)(G.held_420 = true);
(void)(G.open_430 = (d_8234 <= (e_8235 * e_8235)));
(void)(G.lx_425 = a2_8237);
(void)(G.ly_426 = b_8238);
(void)(G.hx_427 = g_8239);
(void)(G.hy_428 = h4_8240);
}
} else {
{
if ((({ double t1804 = (G.lx_425 * b_8238); (t1804 - (G.ly_426 * a2_8237)); }) > 0.0)) {
{
(void)(G.lx_425 = a2_8237);
(void)(G.ly_426 = b_8238);
}
}
if ((({ double t1805 = (g_8239 * G.hy_428); (t1805 - (h4_8240 * G.hx_427)); }) > 0.0)) {
{
(void)(G.hx_427 = g_8239);
(void)(G.hy_428 = h4_8240);
}
}
}
}
(void)(G.far_429 = d_8234);
(void)(G.px_423 = x_8230);
(void)(G.py_424 = y_8231);
return undefined;
}
// off3 11469
double f182(double i_8449, Value T4_8445, Value PX_8406, Value box10_8408, double pad3_8425, Value right_8409) { 
const Value t2235 = listOf(element(T4_8445, i_8449)); Value X_8450 = element(t2235, 0.0); Value n3_8451 = element(t2235, 1.0); Value q2_8452 = element(t2235, 2.0); Value a2_8453 = ({ const Value t2236[] = {X_8450, n3_8451}; call(PX_8406, undefined, t2236, uint32_t(2)); }); Value e_8454 = ({ const Value t2237[] = {X_8450, q2_8452}; call(PX_8406, undefined, t2237, uint32_t(2)); });
return ((Jmax(num(a2_8453), num(e_8454)) < (num(get(box10_8408, NM(7), SITE(1496))) - pad3_8425)) ? (-1.0) : (less(Value(Jmin(num(a2_8453), num(e_8454))), add(right_8409, Value(pad3_8425)), 1) ? 1.0 : 0.0));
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
// box10 15045
Value f261(double x_9119, double y_9120, Value u_9121, double v_9122, Value q2_9123, double up6_9124, Value P14_9090, Value a2_9091, Value b_9092, Value K_9089, Value L3_9098, double on13_9100) { 
if ((less(u_9121, Value(0.02), 1) && (v_9122 > 0.02))) {
(void)({ const Value t3686 = P14_9090; ({ const Value t3687[] = {add(a2_9091, Value(x_9119)), add(b_9092, Value(y_9120)), u_9121, Value(v_9122), f258(q2_9123, up6_9124, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3686, NM(82), SITE(2328), t3687, uint32_t(6)); }); });
}
return undefined;
}
// function 19235
Value w325(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value high4_9519 = c.fn->held_()[1]; const Value taken_9531 = c.fn->held_()[2]; const Value R3_9489 = c.fn->held_()[3]; const Value put6_9533 = c.fn->held_()[4]; const Value r_9490 = c.fn->held_()[5]; const Value c2_9488 = c.fn->held_()[6]; const Value out10_9495 = c.fn->held_()[7]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_9530 = c.fn->held_()[9]; const Value humps_9517 = c.fn->held_()[10]; const double m3_9508 = num(c.fn->held_()[11]); const Value X_9506 = c.fn->held_()[12]; const Value E2_9514 = c.fn->held_()[13]; const Value H6_9512 = c.fn->held_()[14]; const Value G16_9513 = c.fn->held_()[15];  Value x02_9669 = c[0]; Value i_9670 = c[1]; 
Value x2_9671 = x02_9669; double low9_9672 = 9.0;
{ double q2_9674 = (-8.0);
for (; (q2_9674 <= 8.0); (q2_9674 = (q2_9674 + 1.0))) {
{
Value a2_9675 = ({ const Value t4869[] = {add(x02_9669, Value((q2_9674 * 220.0))), Value(1200.0), Value((num(L3_9492) - 700.0))}; call(G.clamp4_220, undefined, t4869, uint32_t(3)); }); double v_9676 = num(({ Value t4874 = ({ const Value t4870 = global(NM(14), SITE(3033)); ({ Arr* t4871 = array(1); spread(t4871, ({ const Value t4872 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4873[] = {Value(function(w326, "", 1, {high4_9519, a2_9675, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4872, NM(16), SITE(3034), t4873, uint32_t(1)); }); })); const Value t4871r = invoke(t4870, NM(288), SITE(3035), t4871->a, uint32_t(t4871->n)); keep(t4871); t4871r; }); }); add(t4874, Value((std::fabs(q2_9674) * 0.0004))); }));
if ((v_9676 < low9_9672)) {
{
(void)(low9_9672 = v_9676);
(void)(x2_9671 = a2_9675);
}
}
}
} }
if ((low9_9672 > 0.055)) {
{ Box* a2_9678 = box(Value(1200.0));
for (bool t4875 = false;; t4875 = true) { if (t4875) { a2_9678 = box(a2_9678->v); (void)(a2_9678->v = add(a2_9678->v, Value(160.0)));
 } if (!({ Value t4876 = a2_9678->v; less(t4876, Value((num(L3_9492) - 700.0)), 0); })) break;
{
double v_9679 = num(({ Value t4881 = ({ const Value t4877 = global(NM(14), SITE(3036)); ({ Arr* t4878 = array(1); spread(t4878, ({ const Value t4879 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4880[] = {Value(function(w327, "", 1, {high4_9519, Value(reinterpret_cast<uint64_t>(a2_9678), 0), humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4879, NM(16), SITE(3037), t4880, uint32_t(1)); }); })); const Value t4878r = invoke(t4877, NM(288), SITE(3038), t4878->a, uint32_t(t4878->n)); keep(t4878); t4878r; }); }); add(t4881, Value((std::fabs((num(a2_9678->v) - num(x02_9669))) * 0.000002))); }));
if (((v_9679 < low9_9672) && !truthy(({ const Value t4882 = taken_9531; ({ const Value t4883[] = {Value(function(w328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9678), 0)}, 2))}; invoke(t4882, NM(55), SITE(3039), t4883, uint32_t(1)); }); })))) {
{
(void)(low9_9672 = v_9679);
(void)(x2_9671 = a2_9678->v);
}
}
}
} }
}
Value near14_9673 = (truthy(({ const Value t4885 = get(R3_9489, NM(417), SITE(3040)); !truthy(t4885) ? t4885 : Value(({ Value t4884 = x2_9671; less(t4884, Value((num(L3_9492) / 2.0)), 0); })); })) ? TX(189) : TX(2));
(void)({ const Value t4886 = taken_9531; ({ const Value t4887[] = {listed({Value((num(x2_9671) - 1100.0)), add(x2_9671, Value(350.0))})}; invoke(t4886, NM(2), SITE(3041), t4887, uint32_t(1)); }); });
(void)({ Value t4896 = x2_9671; f323(TX(40), t4896, made(SHAPE(58), {f367(r_9490, get(c2_9488, NM(89), SITE(3042)), NAMES13_9425), (equal(get(out10_9495, NM(413), SITE(3046)), TX(174)) ? TX(190) : (truthy(get(R3_9489, NM(478), SITE(3045))) ? TX(191) : (truthy(({ const Value t4890 = get(R3_9489, NM(417), SITE(3043)); truthy(t4890) ? t4890 : ({ const Value t4888 = r_9490; ({ const Value t4889[] = {Value(0.5)}; invoke(t4888, NM(430), SITE(3044), t4889, uint32_t(1)); }); }); })) ? TX(192) : TX(193)))), Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9673, Value((Jround((num(({ double t4895 = ({ double t4892 = (1.68 + (equal(get(out10_9495, NM(413), SITE(3047)), TX(174)) ? 0.22 : 0.0)); (t4892 + (truthy(({ const Value t4891 = get(R3_9489, NM(478), SITE(3048)); truthy(t4891) ? t4891 : get(R3_9489, NM(417), SITE(3049)); })) ? 0.12 : 0.0)); }); add(Value(t4895), ({ const Value t4893 = r_9490; ({ const Value t4894[] = {Value((-0.05)), Value(0.05)}; invoke(t4893, NM(431), SITE(3050), t4894, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9488, items_9530); });
return undefined;
}
// wires 19617
Value w444(const Call& c) { (void)c;   Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10042 = c[0]; 
Value c2_10043 = f405(s2_10042, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double x_10044 = (num(s2_10042) - num(get(c2_10043, NM(98), SITE(3416))));
return ({ const Value t5326 = ({ const Value t5324 = get(c2_10043, NM(408), SITE(3417)); ({ const Value t5325[] = {Value(function(w445, "", 1, {Value(x_10044)}, 2))}; invoke(t5324, NM(355), SITE(3418), t5325, uint32_t(1)); }); }); truthy(t5326) ? t5326 : null; });
}
// function 19645
Value w451(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10078 = c.fn->held_()[0]; const Value E2_10079 = c.fn->held_()[1]; const double e_10070 = num(c.fn->held_()[2]); const double lst_10073 = num(c.fn->held_()[3]); const double lat2_10053 = num(c.fn->held_()[4]);  const Value t5348 = listOf(c[0]); Value name_10092 = element(t5348, 0.0); Value col_10093 = element(t5348, 1.0); Value mag_10094 = element(t5348, 2.0); Value o_10095 = tail(t5348, 3); 
Value p_10096 = ({ const Value t5349[] = {o_10095}; call(orbit_10078, undefined, t5349, uint32_t(1)); }); double x_10097 = ({ Value t5350 = element(p_10096, 0.0); (num(t5350) - num(element(E2_10079, 0.0))); }); double y__10098 = ({ Value t5351 = element(p_10096, 1.0); (num(t5351) - num(element(E2_10079, 1.0))); }); Value z_10099 = element(p_10096, 2.0); double far7_10100 = Jhypot({x_10097, y__10098, num(z_10099)}); double l_10101 = std::atan2(y__10098, x_10097); double b_10102 = std::asin((num(z_10099) / far7_10100)); double pr_10103 = std::atan2(((std::sin(l_10101) * std::cos(e_10070)) - (std::tan(b_10102) * std::sin(e_10070))), std::cos(l_10101)); double pd_10104 = std::asin(((std::sin(b_10102) * std::cos(e_10070)) + ((std::cos(b_10102) * std::sin(e_10070)) * std::sin(l_10101))));
return ({ Obj* t5352 = object(4); t5352->put(NM(64), name_10092); t5352->put(NM(173), col_10093); t5352->put(NM(516), (equal(name_10092, TX(202)) ? mag_10094 : add(mag_10094, Value((5.0 * std::log10((num(element(p_10096, 3.0)) * far7_10100))))))); copyInto(t5352, ({ const Value t5353[] = {Value((lst_10073 - pr_10103)), Value(pd_10104), Value(lat2_10053)}; call(G.altaz_670, undefined, t5353, uint32_t(3)); })); Value{t5352}; });
}
// mirror3 19859
Value f459(Value c2_10185, Value k_10186, Value T4_10187, Value body3_10188, double w_10189, bool cab3_10190) { Globals& G = *now_; 
Value q2_10191 = (cab3_10190 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_702, k_10186));
if (!truthy(q2_10191)) {
return undefined;
}
const Value t5550 = listOf(q2_10191); Value x_10192 = element(t5550, 0.0); Value y_10193 = element(t5550, 1.0); Value t5551 = element(t5550, 2.0); if (t5551.undef()) t5551 = Value(0.0); Value big3_10194 = t5551;
(void)({ const Value t5553 = (truthy(big3_10194) ? ({ const Value t5552[] = {TX(232)}; call(T4_10187, undefined, t5552, uint32_t(1)); }) : body3_10188); set(c2_10185, NM(25), t5553, SITE(3558)); t5553; });
(void)({ const Value t5555 = ({ const Value t5554[] = {TX(233)}; call(T4_10187, undefined, t5554, uint32_t(1)); }); set(c2_10185, NM(158), t5555, SITE(3559)); t5555; });
(void)({ const double t5556 = (w_10189 * 0.8); set(c2_10185, NM(162), Value(t5556), SITE(3560)); t5556; });
(void)({ const Value t5557 = c2_10185; invoke(t5557, NM(159), SITE(3561), nullptr, uint32_t(0)); });
if (less(big3_10194, Value(1.0), 1)) {
{
(void)({ const Value t5558 = c2_10185; ({ const Value t5559[] = {Value((num(x_10192) - 0.04)), y_10193, Value(0.16), Value(0.5)}; invoke(t5558, NM(214), SITE(3562), t5559, uint32_t(4)); }); });
(void)({ const Value t5560 = c2_10185; ({ const Value t5561[] = {x_10192, add(y_10193, Value(0.56))}; invoke(t5560, NM(166), SITE(3563), t5561, uint32_t(2)); }); });
(void)({ const Value t5562 = c2_10185; ({ const Value t5563[] = {Value((num(x_10192) - 0.22)), add(y_10193, Value(0.6))}; invoke(t5562, NM(165), SITE(3564), t5563, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10194)) {
(void)({ const Value t5564 = c2_10185; ({ const Value t5565[] = {Value((num(x_10192) - 0.1)), y_10193, Value(0.17), Value(0.3)}; invoke(t5564, NM(214), SITE(3565), t5565, uint32_t(4)); }); });
} else {
(void)({ const Value t5566 = c2_10185; ({ const Value t5567[] = {Value((num(x_10192) - 0.02)), add(y_10193, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5566, NM(160), SITE(3566), t5567, uint32_t(7)); }); });
}
}
(void)({ const Value t5568 = c2_10185; invoke(t5568, NM(161), SITE(3567), nullptr, uint32_t(0)); });
(void)({ const Value t5569 = c2_10185; invoke(t5569, NM(163), SITE(3568), nullptr, uint32_t(0)); });
return undefined;
}
// tubes 20075
Value f469(Value c2_10260, Value l_10261, Value T4_10262, Value paint4_10263, Value w_10264) { Globals& G = *now_; 
(void)({ const Value t5807 = TX(82); set(c2_10260, NM(157), t5807, SITE(3740)); t5807; });
for (Walk t5808(l_10261); t5808.next();) { const Value t5809 = listOf(t5808.now()); Value a2_10265 = element(t5809, 0.0); Value b_10266 = element(t5809, 1.0); Value x_10267 = element(t5809, 2.0); Value y_10268 = element(t5809, 3.0); Value t_10269 = element(t5809, 4.0); Value col_10270 = element(t5809, 5.0);
{
(void)({ const Value t5811 = (truthy(col_10270) ? ({ const Value t5810[] = {col_10270}; call(T4_10262, undefined, t5810, uint32_t(1)); }) : paint4_10263); set(c2_10260, NM(158), t5811, SITE(3741)); t5811; });
(void)({ const Value t5813 = ({ const Value t5812[] = {t_10269, Value((num(w_10264) * 0.9))}; call(G.max_685, undefined, t5812, uint32_t(2)); }); set(c2_10260, NM(162), t5813, SITE(3742)); t5813; });
(void)({ const Value t5814[] = {c2_10260, listed({listed({a2_10265, b_10266}), listed({x_10267, y_10268})})}; call(G.line2_697, undefined, t5814, uint32_t(2)); });
(void)({ const Value t5815 = c2_10260; invoke(t5815, NM(163), SITE(3743), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gascan 25682
Value w581(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ double t7875 = (num(x_10984) - 0.14); double t7876 = (num(y_10985) - 0.34); f555(Value(t7875), Value(t7876), 0.3, 0.3, ({ const Value t7874[] = {TX(364)}; call(tint4_10976, undefined, t7874, uint32_t(1)); }), undefined, area5_10979); });
(void)f556(listed({listed({Value((num(x_10984) - 0.06)), Value((num(y_10985) - 0.04))}), listed({add(x_10984, Value(0.04)), Value((num(y_10985) - 0.04))})}), 0.03, undefined, line8_10977, c2_10973, w_10974);
return undefined;
}
// jack 25812
Value w615(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t8010 = listed({listed({x_10984, y_10985}), listed({add(x_10984, Value(0.3)), Value(0.1)})}); f556(t8010, 0.03, ({ const Value t8009[] = {TX(402)}; call(tint4_10976, undefined, t8009, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// pad 25881
Value w634(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
(void)({ double t8106 = (num(x_10984) - 0.02); double t8107 = (num(y_10985) - 0.06); f555(Value(t8106), Value(t8107), 0.24, 0.17, ({ const Value t8105[] = {TX(420)}; call(tint4_10976, undefined, t8105, uint32_t(1)); }), undefined, area5_10979); });
(void)({ double t8109 = (num(y_10985) - 0.04); f555(x_10984, Value(t8109), 0.2, 0.13, ({ const Value t8108[] = {TX(421)}; call(tint4_10976, undefined, t8108, uint32_t(1)); }), Value(false), area5_10979); });
return undefined;
}
// tail3 26433
Value f664(Value q2_11071, Value R3_11120, bool step4_11079, double ph_11105, Value T4_11078, Value id_11077, bool fine_11080, Value itch_11097, Value o_11070, double tilt2_11115, double m3_11074, Value base10_11088, Box* c2_11065, Value pat_11089, Value other2_11090, Value al_11103, Value line8_11084, double lw_11083, bool near13_11081) { Globals& G = *now_; 
Value t_11252 = get(q2_11071, NM(534), SITE(5687)); Value p_11253 = ({ Arr* t8799 = array(1); spread(t8799, get(t_11252, NM(221), SITE(5688))); const Value t8799r = call(R3_11120, undefined, t8799->a, uint32_t(t8799->n)); keep(t8799); t8799r; });
const Value t8800 = listOf(get(t_11252, NM(217), SITE(5689))); Value dx_11254 = element(t8800, 0.0); Value dy_11255 = element(t8800, 1.0);
double sw_11256 = ({ double t8807 = (step4_11079 ? (0.12 * num(({ const Value t8801[] = {Value((ph_11105 * G.TAU16_865))}; call(G.sin3_866, undefined, t8801, uint32_t(1)); }))) : 0.0); (t8807 + (truthy(get(t_11252, NM(787), SITE(5692))) ? (0.3 * num(({ const Value t8802[] = {add(Value((num(T4_11078) * 1.6)), id_11077)}; call(G.sin3_866, undefined, t8802, uint32_t(1)); }))) : (fine_11080 ? (({ Value t8806 = ({ const Value t8803[] = {T4_11078, id_11077, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_905, undefined, t8803, uint32_t(8)); }); (num(t8806) * num(({ const Value t8804[] = {Value((num(T4_11078) * (truthy(({ const Value t8805 = get(t_11252, NM(786), SITE(5690)); truthy(t8805) ? t8805 : get(t_11252, NM(132), SITE(5691)); })) ? 5.0 : 9.0)))}; call(G.sin3_866, undefined, t8804, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11257 = (truthy(({ const Value t8811 = ({ const Value t8810 = get(q2_11071, NM(788), SITE(5694)); !truthy(t8810) ? t8810 : Value(!step4_11079); }); !truthy(t8811) ? t8811 : Value(!truthy(itch_11097)); })) ? (num(({ const Value t8808[] = {Value((num(({ const Value t8809 = get(o_11070, NM(751), SITE(5693)); truthy(t8809) ? t8809 : Value(0.0); })) * 1.7))}; call(G.sin3_866, undefined, t8808, uint32_t(1)); })) * 0.16) : 0.0); double a2_11258 = (sw_11256 + wagd_11257); Value l_11259 = ({ const Value t8812[] = {dx_11254, dy_11255}; call(G.hypot3_873, undefined, t8812, uint32_t(2)); }); Value b_11260 = ({ Value t8814 = add(add(({ const Value t8813[] = {dy_11255, dx_11254}; call(G.atan2_872, undefined, t8813, uint32_t(2)); }), Value(a2_11258)), Value((tilt2_11115 * 0.6))); add(t8814, Value((truthy(get(o_11070, NM(759), SITE(5695))) ? (-0.5) : 0.0))); }); Value ex_11261 = ({ Value t8816 = element(p_11253, 0.0); add(t8816, Value((num(({ const Value t8815[] = {b_11260}; call(G.cos3_867, undefined, t8815, uint32_t(1)); })) * num(l_11259)))); }); Value ey_11262 = ({ const Value t8817[] = {Value(0.03), ({ Value t8819 = element(p_11253, 1.0); add(t8819, Value((num(({ const Value t8818[] = {b_11260}; call(G.sin3_866, undefined, t8818, uint32_t(1)); })) * num(l_11259)))); })}; call(G.max3_869, undefined, t8817, uint32_t(2)); }); double mx_11263 = ({ Value t8821 = ({ Value t8820 = element(p_11253, 0.0); add(t8820, Value((num(dx_11254) * 0.5))); }); (num(t8821) - (less(dy_11255, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11264 = ({ Value t8823 = ({ Value t8822 = element(p_11253, 1.0); add(t8822, Value((num(dy_11255) * 0.5))); }); add(t8823, Value((less(dy_11255, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11265 = ({ const Value t8824[] = {get(t_11252, NM(4), SITE(5696)), Value((0.7 / m3_11074))}; call(G.max3_869, undefined, t8824, uint32_t(2)); });
(void)({ const Value t8825 = base10_11088; set(c2_11065->v, NM(158), t8825, SITE(5697)); t8825; });
(void)({ const Value t8826 = base10_11088; set(c2_11065->v, NM(25), t8826, SITE(5698)); t8826; });
if (truthy(({ const Value t8829 = ({ const Value t8828 = ({ const Value t8827 = get(t_11252, NM(789), SITE(5699)); truthy(t8827) ? t8827 : get(t_11252, NM(132), SITE(5700)); }); truthy(t8828) ? t8828 : get(t_11252, NM(775), SITE(5701)); }); truthy(t8829) ? t8829 : get(t_11252, NM(632), SITE(5702)); }))) {
{
Value n3_11266 = listed({Value((-(num(ey_11262) - num(element(p_11253, 1.0))))), Value((num(ex_11261) - num(element(p_11253, 0.0))))}); Value d_11267 = ({ const Value t8831 = ({ Arr* t8830 = array(1); spread(t8830, n3_11266); const Value t8830r = call(G.hypot3_873, undefined, t8830->a, uint32_t(t8830->n)); keep(t8830); t8830r; }); truthy(t8831) ? t8831 : Value(1.0); }); double u_11268 = ((num(element(n3_11266, 0.0)) / num(d_11267)) * num(w_11265)); double v_11269 = ((num(element(n3_11266, 1.0)) / num(d_11267)) * num(w_11265));
(void)({ const Value t8832 = c2_11065->v; invoke(t8832, NM(159), SITE(5703), nullptr, uint32_t(0)); });
(void)({ const Value t8833 = c2_11065->v; ({ const Value t8834[] = {add(element(p_11253, 0.0), Value(0.06)), element(p_11253, 1.0)}; invoke(t8833, NM(166), SITE(5704), t8834, uint32_t(2)); }); });
(void)({ const Value t8835 = c2_11065->v; ({ const Value t8836[] = {Value((mx_11263 + (u_11268 * 1.5))), add(my_11264, Value((v_11269 * 1.5))), ex_11261, ey_11262}; invoke(t8835, NM(212), SITE(5705), t8836, uint32_t(4)); }); });
(void)({ const Value t8837 = c2_11065->v; ({ const Value t8838[] = {Value((mx_11263 - (u_11268 * 1.5))), Value((num(my_11264) - (v_11269 * 1.5))), add(element(p_11253, 0.0), Value(0.05)), Value((num(element(p_11253, 1.0)) - 0.05))}; invoke(t8837, NM(212), SITE(5706), t8838, uint32_t(4)); }); });
(void)({ const Value t8839 = c2_11065->v; invoke(t8839, NM(164), SITE(5707), nullptr, uint32_t(0)); });
(void)({ Value t8842 = c2_11065->v; ({ const Value t8841 = (truthy(get(t_11252, NM(132), SITE(5708))) ? (equal(pat_11089, TX(465)) ? other2_11090 : ({ const Value t8840[] = {base10_11088, TX(445), Value((equal(pat_11089, TX(450)) ? 0.2 : 0.6))}; call(G.blend3_880, undefined, t8840, uint32_t(3)); })) : base10_11088); set(t8842, NM(25), t8841, SITE(5709)); t8841; }); });
if (fine_11080) {
{
(void)({ Value t8844 = c2_11065->v; ({ const double t8843 = (num(al_11103) * 0.55); set(t8844, NM(45), Value(t8843), SITE(5710)); t8843; }); });
(void)({ const Value t8845 = line8_11084; set(c2_11065->v, NM(158), t8845, SITE(5711)); t8845; });
(void)({ const double t8846 = (lw_11083 * 2.0); set(c2_11065->v, NM(162), Value(t8846), SITE(5712)); t8846; });
(void)({ const Value t8847 = c2_11065->v; invoke(t8847, NM(163), SITE(5713), nullptr, uint32_t(0)); });
(void)({ const Value t8848 = al_11103; set(c2_11065->v, NM(45), t8848, SITE(5714)); t8848; });
}
}
(void)({ const Value t8849 = c2_11065->v; invoke(t8849, NM(161), SITE(5715), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8850 = get(t_11252, NM(790), SITE(5716)); !truthy(t8850) ? t8850 : Value(fine_11080); }))) {
{
(void)({ const Value t8851 = c2_11065->v; invoke(t8851, NM(31), SITE(5717), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = c2_11065->v; invoke(t8852, NM(290), SITE(5718), nullptr, uint32_t(0)); });
(void)({ const Value t8853 = c2_11065->v; invoke(t8853, NM(159), SITE(5719), nullptr, uint32_t(0)); });
(void)({ const Value t8854 = c2_11065->v; ({ const Value t8855[] = {ex_11261, ey_11262, Value((num(l_11259) * 0.3)), Value(0.0), Value(G.TAU16_865)}; invoke(t8854, NM(175), SITE(5720), t8855, uint32_t(5)); }); });
(void)({ Value t8859 = c2_11065->v; ({ const Value t8858 = (truthy(get(o_11070, NM(291), SITE(5724))) ? ({ const Value t8856 = o_11070; ({ const Value t8857[] = {get(t_11252, NM(790), SITE(5721))}; invoke(t8856, NM(291), SITE(5722), t8857, uint32_t(1)); }); }) : get(t_11252, NM(790), SITE(5723))); set(t8859, NM(25), t8858, SITE(5725)); t8858; }); });
(void)({ const Value t8860 = c2_11065->v; invoke(t8860, NM(161), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8861 = c2_11065->v; invoke(t8861, NM(38), SITE(5727), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8862 = get(t_11252, NM(199), SITE(5728)); !truthy(t8862) ? t8862 : Value(fine_11080); }))) {
{
(void)({ const Value t8863 = c2_11065->v; invoke(t8863, NM(31), SITE(5729), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_11065->v; invoke(t8864, NM(290), SITE(5730), nullptr, uint32_t(0)); });
(void)({ Value t8867 = c2_11065->v; ({ const Value t8866 = ({ const Value t8865[] = {base10_11088, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t8865, uint32_t(3)); }); set(t8867, NM(158), t8866, SITE(5731)); t8866; }); });
(void)({ Value t8869 = c2_11065->v; ({ const double t8868 = (num(l_11259) * 0.09); set(t8869, NM(162), Value(t8868), SITE(5732)); t8868; }); });
{ double i_11270 = 1.0;
for (; (i_11270 < 6.0); (i_11270 = (i_11270 + 1.0))) {
{
double f3_11271 = (i_11270 / 5.4); Value X_11272 = ({ const Value t8871[] = {element(p_11253, 0.0), ex_11261, Value(f3_11271)}; call(G.mix3_221, undefined, t8871, uint32_t(3)); }); Value Y_11273 = ({ const Value t8872[] = {element(p_11253, 1.0), ey_11262, Value(f3_11271)}; call(G.mix3_221, undefined, t8872, uint32_t(3)); });
(void)({ const Value t8873 = c2_11065->v; invoke(t8873, NM(159), SITE(5733), nullptr, uint32_t(0)); });
(void)({ const Value t8874 = c2_11065->v; ({ const Value t8875[] = {add(X_11272, Value((u_11268 * 2.4))), add(Y_11273, Value((v_11269 * 2.4)))}; invoke(t8874, NM(166), SITE(5734), t8875, uint32_t(2)); }); });
(void)({ const Value t8876 = c2_11065->v; ({ const Value t8877[] = {Value((num(X_11272) - (u_11268 * 2.4))), Value((num(Y_11273) - (v_11269 * 2.4)))}; invoke(t8876, NM(165), SITE(5735), t8877, uint32_t(2)); }); });
(void)({ const Value t8878 = c2_11065->v; invoke(t8878, NM(163), SITE(5736), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8879 = c2_11065->v; invoke(t8879, NM(38), SITE(5737), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11252, NM(47), SITE(5738)))) {
{
(void)({ const Value t8880 = c2_11065->v; invoke(t8880, NM(159), SITE(5739), nullptr, uint32_t(0)); });
(void)({ const Value t8881 = c2_11065->v; ({ const Value t8882[] = {add(element(p_11253, 0.0), Value(0.06)), add(element(p_11253, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8881, NM(175), SITE(5740), t8882, uint32_t(5)); }); });
(void)({ Value t8884 = c2_11065->v; ({ const double t8883 = (num(w_11265) * 1.6); set(t8884, NM(162), Value(t8883), SITE(5741)); t8883; }); });
(void)({ const Value t8885 = c2_11065->v; invoke(t8885, NM(163), SITE(5742), nullptr, uint32_t(0)); });
if (near13_11081) {
{
(void)({ const Value t8886 = c2_11065->v; invoke(t8886, NM(159), SITE(5743), nullptr, uint32_t(0)); });
(void)({ const Value t8887 = c2_11065->v; ({ const Value t8888[] = {add(element(p_11253, 0.0), Value(0.06)), add(element(p_11253, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8887, NM(175), SITE(5744), t8888, uint32_t(5)); }); });
(void)({ const Value t8889 = other2_11090; set(c2_11065->v, NM(158), t8889, SITE(5745)); t8889; });
(void)({ Value t8891 = c2_11065->v; ({ const double t8890 = (num(w_11265) * 0.6); set(t8891, NM(162), Value(t8890), SITE(5746)); t8890; }); });
(void)({ const Value t8892 = c2_11065->v; invoke(t8892, NM(163), SITE(5747), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11252, NM(791), SITE(5748)))) {
{
(void)({ const Value t8893 = c2_11065->v; invoke(t8893, NM(159), SITE(5749), nullptr, uint32_t(0)); });
(void)({ const Value t8894 = c2_11065->v; ({ const Value t8895[] = {add(element(p_11253, 0.0), Value(0.03)), element(p_11253, 1.0)}; invoke(t8894, NM(166), SITE(5750), t8895, uint32_t(2)); }); });
(void)({ const Value t8896 = c2_11065->v; ({ const Value t8897[] = {Value((num(element(p_11253, 0.0)) - 0.16)), add(element(p_11253, 1.0), Value(0.02)), Value((num(element(p_11253, 0.0)) - 0.13)), add(element(p_11253, 1.0), Value(0.16)), Value((num(element(p_11253, 0.0)) - 0.06)), add(element(p_11253, 1.0), Value(0.1))}; invoke(t8896, NM(213), SITE(5751), t8897, uint32_t(6)); }); });
(void)({ const Value t8898 = c2_11065->v; ({ const Value t8899[] = {Value((num(element(p_11253, 0.0)) - 0.02)), add(element(p_11253, 1.0), Value(0.04)), Value((num(element(p_11253, 0.0)) - 0.12)), Value((num(element(p_11253, 1.0)) - 0.02)), Value((num(element(p_11253, 0.0)) - 0.17)), add(add(element(p_11253, 1.0), Value(0.05)), Value((0.03 * a2_11258)))}; invoke(t8898, NM(213), SITE(5752), t8899, uint32_t(6)); }); });
(void)({ const Value t8900 = w_11265; set(c2_11065->v, NM(162), t8900, SITE(5753)); t8900; });
(void)({ const Value t8901 = c2_11065->v; invoke(t8901, NM(163), SITE(5754), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8902 = c2_11065->v; invoke(t8902, NM(159), SITE(5755), nullptr, uint32_t(0)); });
(void)({ const Value t8903 = c2_11065->v; ({ const Value t8904[] = {add(element(p_11253, 0.0), Value(0.04)), Value((num(element(p_11253, 1.0)) - 0.01))}; invoke(t8903, NM(166), SITE(5756), t8904, uint32_t(2)); }); });
(void)({ const Value t8905 = c2_11065->v; ({ const Value t8906[] = {Value(mx_11263), my_11264, ex_11261, ey_11262}; invoke(t8905, NM(212), SITE(5757), t8906, uint32_t(4)); }); });
(void)({ Value t8908 = c2_11065->v; ({ const double t8907 = (num(w_11265) * 1.7); set(t8908, NM(162), Value(t8907), SITE(5758)); t8907; }); });
(void)({ const Value t8909 = c2_11065->v; invoke(t8909, NM(163), SITE(5759), nullptr, uint32_t(0)); });
if (truthy(get(t_11252, NM(786), SITE(5760)))) {
{
(void)({ const Value t8910 = c2_11065->v; invoke(t8910, NM(159), SITE(5761), nullptr, uint32_t(0)); });
(void)({ const Value t8911 = c2_11065->v; ({ const Value t8912[] = {ex_11261, Value((num(ey_11262) - (num(get(t_11252, NM(786), SITE(5762))) * 0.6))), Value((num(get(t_11252, NM(786), SITE(5763))) * 0.7)), Value((num(get(t_11252, NM(786), SITE(5764))) * 1.7)), Value((a2_11258 * 0.5)), Value(0.0), Value(G.TAU16_865)}; invoke(t8911, NM(160), SITE(5765), t8912, uint32_t(7)); }); });
(void)({ Value t8915 = c2_11065->v; ({ const Value t8914 = ({ const Value t8913[] = {base10_11088, TX(484), Value(0.5)}; call(G.blend3_880, undefined, t8913, uint32_t(3)); }); set(t8915, NM(25), t8914, SITE(5766)); t8914; }); });
(void)({ const Value t8916 = c2_11065->v; invoke(t8916, NM(161), SITE(5767), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11252, NM(792), SITE(5768)))) {
{
(void)({ const Value t8917 = c2_11065->v; invoke(t8917, NM(159), SITE(5769), nullptr, uint32_t(0)); });
(void)({ const Value t8918 = c2_11065->v; ({ const Value t8919[] = {ex_11261, ey_11262, get(t_11252, NM(792), SITE(5770)), Value(0.0), Value(G.TAU16_865)}; invoke(t8918, NM(175), SITE(5771), t8919, uint32_t(5)); }); });
(void)({ const Value t8920 = c2_11065->v; invoke(t8920, NM(161), SITE(5772), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8922 = ({ const Value t8921 = get(t_11252, NM(787), SITE(5773)); !truthy(t8921) ? t8921 : get(t_11252, NM(790), SITE(5774)); }); !truthy(t8922) ? t8922 : Value(fine_11080); }))) {
{
(void)({ const Value t8923 = c2_11065->v; invoke(t8923, NM(159), SITE(5775), nullptr, uint32_t(0)); });
(void)({ const Value t8924 = c2_11065->v; ({ const Value t8925[] = {ex_11261, ey_11262, Value((num(w_11265) * 0.9)), Value(0.0), Value(G.TAU16_865)}; invoke(t8924, NM(175), SITE(5776), t8925, uint32_t(5)); }); });
(void)({ Value t8927 = c2_11065->v; ({ const Value t8926 = get(t_11252, NM(790), SITE(5777)); set(t8927, NM(25), t8926, SITE(5778)); t8926; }); });
(void)({ const Value t8928 = c2_11065->v; invoke(t8928, NM(161), SITE(5779), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30023
Value w794(const Call& c) { (void)c;     Value e_12300 = c[0]; Value g_12301 = c[1]; 
return Value(({ Value t12651 = element(g_12301, 0.0); (num(t12651) - num(element(e_12300, 0.0))); }));
}
// lanes 30158
Value f804(Value K_12377, Value i_12378, Value slab2_12379, Value mark_12380, Value lines4_12381, Value arrows2_12382, double reach7_12383) { if (missing(reach7_12383)) reach7_12383 = 46.0; 
const Value t12752 = K_12377; needObject(t12752); Value c2_12384 = get(t12752, NM(128), SITE(8159)); Value world_12385 = get(t12752, NM(119), SITE(8160)); Value css12_12386 = get(t12752, NM(233), SITE(8161)); Value PX_12387 = get(t12752, NM(296), SITE(8162)); Value PY_12388 = get(t12752, NM(297), SITE(8163)); Value X02_12389 = get(t12752, NM(117), SITE(8164)); Value X12_12390 = get(t12752, NM(118), SITE(8165));
for (Walk t12753(lines4_12381); t12753.next();) { const Value t12754 = listOf(t12753.now()); Value z_12391 = element(t12754, 0.0); Value al_12392 = element(t12754, 1.0);
{ double X_12393 = (num(get(i_12378, NM(77), SITE(8166))) - reach7_12383);
for (; ({ double t12756 = X_12393; less(Value(t12756), add(get(i_12378, NM(77), SITE(8167)), Value(reach7_12383)), 0); }); (void)(X_12393 = (X_12393 + 4.5))) {
(void)({ const Value t12757[] = {Value(X_12393), Value((X_12393 + 2.4)), Value((num(z_12391) - 0.06)), add(z_12391, Value(0.06)), mark_12380, Value((0.62 * num(al_12392)))}; call(slab2_12379, undefined, t12757, uint32_t(6)); });
} }
}
for (Walk t12758(arrows2_12382); t12758.next();) { Value z_12394 = t12758.now();
for (Walk t12759(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12759.next();) { Value x_12395 = t12759.now();
{
Value X_12396 = add(get(i_12378, NM(77), SITE(8168)), x_12395);
if ((less(X_12396, Value((num(X02_12389) - 3.0)), 0) || less(X_12396, add(X12_12390, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12760 = c2_12384; invoke(t12760, NM(159), SITE(8169), nullptr, uint32_t(0)); });
(void)({ const Value t12761 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12762[] = {Value(function(w806, "", 2, {c2_12384, PX_12387, X_12396, z_12394, PY_12388, world_12385}, 2))}; invoke(t12761, NM(21), SITE(8170), t12762, uint32_t(1)); }); });
(void)({ const Value t12763 = c2_12384; invoke(t12763, NM(164), SITE(8171), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = ({ const Value t12764[] = {mark_12380, Value(0.5)}; call(css12_12386, undefined, t12764, uint32_t(2)); }); set(c2_12384, NM(25), t12765, SITE(8172)); t12765; });
(void)({ const Value t12766 = c2_12384; invoke(t12766, NM(161), SITE(8173), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 30211
Value w817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12407 = c.fn->held_()[0];  const Value t12834 = listOf(c[0]); Value x_12444 = element(t12834, 0.0); Value y_12445 = element(t12834, 1.0); Value q2_12446 = c[1]; 
return ({ const Value t12835 = c2_12407; const Value t12836 = element(t12835, (truthy(q2_12446) ? TX(102) : TX(103))); ({ const Value t12837[] = {({ const Value t12838 = self; ({ const Value t12839[] = {x_12444}; invoke(t12838, NM(83), SITE(8216), t12839, uint32_t(1)); }); }), ({ const Value t12840 = self; ({ const Value t12841[] = {y_12445}; invoke(t12840, NM(241), SITE(8217), t12841, uint32_t(1)); }); })}; call(t12836, t12835, t12837, uint32_t(2)); }); });
}
// function 31530
Value w910(const Call& c) { (void)c;   const Value S37_12882 = c.fn->held_()[0];  Value a2_12885 = c[0]; Value i_12886 = c[1]; 
return ({ const Value t14161 = a2_12885; ({ const Value t14162[] = {Value(({ Value t14163 = get(S37_12882, NM(7), SITE(8984)); (num(t14163) - (num(i_12886) * 0.9)); })), get(S37_12882, NM(108), SITE(8985)), made(SHAPE(181), {Value(1.7)})}; invoke(t14161, NM(916), SITE(8986), t14162, uint32_t(3)); }); });
}
// function 31650
Value w934(const Call& c) { (void)c;   const Value S37_12931 = c.fn->held_()[0];  Value a2_12938 = c[0]; 
return ({ const Value t14436 = a2_12938; ({ const Value t14437[] = {TX(789), ({ const Value t14438 = S37_12931; ({ const Value t14439[] = {Value(6.0), Value(11.0)}; invoke(t14438, NM(115), SITE(9171), t14439, uint32_t(2)); }); })}; invoke(t14436, NM(920), SITE(9172), t14437, uint32_t(2)); }); });
}
// function 31665
Value w941(const Call& c) { (void)c;     Value a2_12947 = c[0]; 
return ({ const Value t14478 = a2_12947; ({ const Value t14479[] = {Value(1.0)}; invoke(t14478, NM(922), SITE(9193), t14479, uint32_t(1)); }); });
}
// function 32659
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13284 = c[0]; 
Value b_13285 = ({ const Value t16625 = S37_13284; ({ const Value t16626[] = {({ Obj* t16627 = object(8); copyInto(t16627, ({ const Value t16628 = S37_13284; ({ const Value t16629[] = {TX(886)}; invoke(t16628, NM(907), SITE(10634), t16629, uint32_t(1)); }); })); t16627->put(NM(130), TX(1112)); t16627->put(NM(131), TX(1112)); t16627->put(NM(138), Value(1.1)); t16627->put(NM(141), Value(0.0)); t16627->put(NM(143), Value(0.0)); t16627->put(NM(664), Value(0.0)); t16627->put(NM(644), TX(1112)); Value{t16627}; }), TX(12)}; invoke(t16625, NM(918), SITE(10635), t16626, uint32_t(2)); }); }); Value g_13286 = ({ const Value t16630 = S37_13284; ({ const Value t16631[] = {TX(912), TX(12)}; invoke(t16630, NM(918), SITE(10636), t16631, uint32_t(2)); }); }); Value l_13287 = ({ const Value t16632[] = {S37_13284, listed({TX(912), TX(886), TX(39), TX(721)}), Value(4.0), TX(12)}; call(G.group2_1110, undefined, t16632, uint32_t(4)); });
(void)({ const Value t16633 = l_13287; ({ const Value t16634[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16633, NM(21), SITE(10637), t16634, uint32_t(1)); }); });
(void)({ const Value t16635 = TX(1113); set(b_13285, NM(57), t16635, SITE(10638)); t16635; });
(void)(co_await Each{({ const Value t16636 = S37_13284; ({ Arr* t16637 = array(3); t16637->push(({ const Value t16638 = g_13286; ({ const Value t16639[] = {add(get(S37_13284, NM(7), SITE(10639)), Value(0.4)), get(S37_13284, NM(108), SITE(10640))}; invoke(t16638, NM(916), SITE(10641), t16639, uint32_t(2)); }); })); t16637->push(({ const Value t16640 = b_13285; ({ const Value t16641[] = {Value((num(get(S37_13284, NM(7), SITE(10642))) - 0.3)), get(S37_13284, NM(108), SITE(10643))}; invoke(t16640, NM(916), SITE(10644), t16641, uint32_t(2)); }); })); spread(t16637, ({ const Value t16642 = l_13287; ({ const Value t16643[] = {Value(function(w1105, "", 2, {S37_13284}, 2))}; invoke(t16642, NM(16), SITE(10645), t16643, uint32_t(1)); }); })); const Value t16637r = invoke(t16636, NM(270), SITE(10646), t16637->a, uint32_t(t16637->n)); keep(t16637); t16637r; }); })});
(void)({ const double t16644 = (-1.0); set(g_13286, NM(114), Value(t16644), SITE(10647)); t16644; });
(void)({ const double t16645 = 1.0; set(b_13285, NM(114), Value(t16645), SITE(10648)); t16645; });
(void)(co_await Each{({ const Value t16646 = S37_13284; ({ Arr* t16647 = array(3); t16647->push(({ const Value t16648 = b_13285; ({ const Value t16649[] = {TX(1114), Value(3.0)}; invoke(t16648, NM(920), SITE(10649), t16649, uint32_t(2)); }); })); t16647->push(({ const Value t16650 = g_13286; ({ const Value t16651[] = {TX(1114), Value(3.0)}; invoke(t16650, NM(920), SITE(10650), t16651, uint32_t(2)); }); })); spread(t16647, ({ const Value t16652 = l_13287; ({ const Value t16653[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16652, NM(16), SITE(10651), t16653, uint32_t(1)); }); })); const Value t16647r = invoke(t16646, NM(270), SITE(10652), t16647->a, uint32_t(t16647->n)); keep(t16647); t16647r; }); })});
(void)({ const Value t16654 = S37_13284; ({ const Value t16655[] = {TX(791), Value((-14.0)), element(l_13287, 0.0)}; invoke(t16654, NM(900), SITE(10653), t16655, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16656 = S37_13284; ({ Arr* t16657 = array(3); t16657->push(({ const Value t16658 = b_13285; ({ const Value t16659[] = {TX(973), Value(6.0)}; invoke(t16658, NM(920), SITE(10654), t16659, uint32_t(2)); }); })); t16657->push(({ const Value t16660 = g_13286; ({ const Value t16661[] = {TX(973), Value(6.0)}; invoke(t16660, NM(920), SITE(10655), t16661, uint32_t(2)); }); })); spread(t16657, ({ const Value t16662 = l_13287; ({ const Value t16663[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16662, NM(16), SITE(10656), t16663, uint32_t(1)); }); })); const Value t16657r = invoke(t16656, NM(270), SITE(10657), t16657->a, uint32_t(t16657->n)); keep(t16657); t16657r; }); })});
(void)({ const double t16664 = (-1.0); set(b_13285, NM(114), Value(t16664), SITE(10658)); t16664; });
(void)(co_await Each{({ const Value t16665 = S37_13284; ({ Arr* t16666 = array(2); t16666->push(({ const Value t16667 = b_13285; ({ const Value t16668[] = {TX(935), Value(1.4)}; invoke(t16667, NM(920), SITE(10659), t16668, uint32_t(2)); }); })); spread(t16666, ({ const Value t16669 = l_13287; ({ const Value t16670[] = {Value(function(w1108, "", 1, {}, 2))}; invoke(t16669, NM(16), SITE(10660), t16670, uint32_t(1)); }); })); const Value t16666r = invoke(t16665, NM(270), SITE(10661), t16666->a, uint32_t(t16666->n)); keep(t16666); t16666r; }); })});
(void)({ const Value t16671 = ({ 0.0; undefined; }); set(b_13285, NM(57), t16671, SITE(10662)); t16671; });
(void)({ const Value t16672 = TX(1113); set(element(l_13287, 1.0), NM(57), t16672, SITE(10663)); t16672; });
(void)(co_await Each{({ const Value t16673 = element(l_13287, 1.0); ({ const Value t16674[] = {TX(791), Value(2.4)}; invoke(t16673, NM(920), SITE(10664), t16674, uint32_t(2)); }); })});
(void)({ const Value t16675 = S37_13284; ({ const Value t16676[] = {TX(1034), Value((-18.0)), element(l_13287, 1.0)}; invoke(t16675, NM(900), SITE(10665), t16676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16677 = S37_13284; ({ Arr* t16678 = array(1); spread(t16678, ({ const Value t16680 = ({ Arr* t16679 = array(3); t16679->push(b_13285); t16679->push(g_13286); spread(t16679, l_13287); Value{t16679}; }); ({ const Value t16681[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t16680, NM(16), SITE(10666), t16681, uint32_t(1)); }); })); const Value t16678r = invoke(t16677, NM(270), SITE(10667), t16678->a, uint32_t(t16678->n)); keep(t16678); t16678r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 35279
static Sleeper g1387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14057 = c[0]; Value car3_14058 = c[1]; 
(void)(co_await Each{({ const Value t22094 = S37_14057; ({ const Value t22095[] = {({ const Value t22096 = S37_14057; ({ const Value t22097[] = {Value(2.0), Value(6.0)}; invoke(t22096, NM(115), SITE(14268), t22097, uint32_t(2)); }); })}; invoke(t22094, NM(854), SITE(14269), t22095, uint32_t(1)); }); })});
Value o_14059 = ({ const Value t22098 = car3_14058; ({ const Value t22099[] = {({ const Value t22100 = S37_14057; ({ const Value t22101[] = {TX(886), TX(672), TX(718), TX(671)}; invoke(t22100, NM(917), SITE(14270), t22101, uint32_t(4)); }); }), Value(0.8)}; invoke(t22098, NM(922), SITE(14271), t22099, uint32_t(2)); }); }); Value L3_14060 = get(get(S37_14057, NM(937), SITE(14272)), NM(78), SITE(14273)); Value k_14061 = (truthy(({ const Value t22105 = S37_14057; ({ const Value t22106[] = {Value(0.8)}; invoke(t22105, NM(221), SITE(14275), t22106, uint32_t(1)); }); })) ? ({ const Value t22102[] = {S37_14057}; call(G.breed_1128, undefined, t22102, uint32_t(1)); }) : ({ const Value t22103 = S37_14057; ({ const Value t22104[] = {((equal(L3_14060, TX(42)) || equal(L3_14060, TX(35))) ? listed({TX(696), TX(910), TX(720), TX(717)}) : (equal(L3_14060, TX(653)) ? listed({TX(910), TX(717), TX(720), TX(910)}) : (equal(L3_14060, TX(70)) ? listed({TX(1028), TX(910), TX(1029), TX(1030)}) : (equal(L3_14060, TX(33)) ? listed({TX(600), TX(910), TX(1020), TX(717)}) : (equal(L3_14060, TX(34)) ? listed({TX(1021), TX(910), TX(1299), TX(696)}) : listed({TX(696), TX(1028), TX(910)}))))))}; invoke(t22103, NM(917), SITE(14274), t22104, uint32_t(1)); }); })); Value d_14062 = ({ const Value t22107 = S37_14057; ({ const Value t22108[] = {k_14061, o_14059}; invoke(t22107, NM(919), SITE(14276), t22108, uint32_t(2)); }); }); Value spot6_14063 = ({ const Value t22109 = S37_14057; ({ const Value t22110[] = {Value(({ Value t22113 = get(car3_14058, NM(7), SITE(14277)); (num(t22113) - num(({ const Value t22111 = S37_14057; ({ const Value t22112[] = {Value(3.0), Value(7.0)}; invoke(t22111, NM(115), SITE(14278), t22112, uint32_t(2)); }); }))); })), ({ Value t22116 = get(car3_14058, NM(7), SITE(14279)); add(t22116, ({ const Value t22114 = S37_14057; ({ const Value t22115[] = {Value(3.0), Value(7.0)}; invoke(t22114, NM(115), SITE(14280), t22115, uint32_t(2)); }); })); })}; invoke(t22109, NM(917), SITE(14281), t22110, uint32_t(2)); }); }); Value z_14064 = (truthy(({ const Value t22117 = S37_14057; ({ const Value t22118[] = {Value(0.6)}; invoke(t22117, NM(221), SITE(14284), t22118, uint32_t(1)); }); })) ? get(G.Z_1125, NM(971), SITE(14282)) : get(G.Z_1125, NM(533), SITE(14283)));
if (truthy(({ const Value t22119 = S37_14057; ({ const Value t22120[] = {Value(0.4)}; invoke(t22119, NM(221), SITE(14285), t22120, uint32_t(1)); }); }))) {
(void)({ const Value t22121[] = {S37_14057, d_14062}; call(G.bark_1129, undefined, t22121, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22122 = o_14059; ({ const Value t22123[] = {(equal(z_14064, get(G.Z_1125, NM(533), SITE(14286))) ? Value((less(spot6_14063, Value(0.0), 0) ? Jmin(num(spot6_14063), (-12.0)) : Jmax(num(spot6_14063), 17.5))) : spot6_14063), z_14064}; invoke(t22122, NM(916), SITE(14287), t22123, uint32_t(2)); }); })});
(void)({ const Value t22124 = TX(59); set(o_14059, NM(113), t22124, SITE(14288)); t22124; });
(void)({ const Value t22125 = TX(59); set(o_14059, NM(57), t22125, SITE(14289)); t22125; });
(void)(co_await Each{({ const Value t22126[] = {S37_14057, d_14062, ({ const Value t22127 = S37_14057; ({ const Value t22128[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22127, NM(917), SITE(14290), t22128, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t22126, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22129[] = {S37_14057, d_14062}; call(G.pee_6068, undefined, t22129, uint32_t(2)); })});
if (truthy(({ const Value t22130 = S37_14057; ({ const Value t22131[] = {Value(0.4)}; invoke(t22130, NM(221), SITE(14291), t22131, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22132[] = {S37_14057, d_14062, Value(1.0)}; call(G.sniff_6067, undefined, t22132, uint32_t(3)); })});
Value p_14065 = (co_await Each{({ const Value t22133[] = {S37_14057, d_14062, Value((truthy(({ const Value t22134 = G.SMALL2_1127; ({ const Value t22135[] = {k_14061}; invoke(t22134, NM(57), SITE(14292), t22135, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6069, undefined, t22133, uint32_t(3)); })});
(void)({ const Value t22136 = TX(61); set(o_14059, NM(113), t22136, SITE(14293)); t22136; });
(void)({ const Value t22137 = ({ 0.0; undefined; }); set(o_14059, NM(57), t22137, SITE(14294)); t22137; });
(void)(co_await Each{({ const Value t22138[] = {S37_14057, o_14059, p_14065}; call(G.pickup_6070, undefined, t22138, uint32_t(3)); })});
}
}
(void)({ const Value t22139 = TX(61); set(o_14059, NM(113), t22139, SITE(14295)); t22139; });
(void)({ const Value t22140 = ({ 0.0; undefined; }); set(o_14059, NM(57), t22140, SITE(14296)); t22140; });
(void)({ const bool t22141 = false; set(d_14062, NM(921), Value(t22141), SITE(14297)); t22141; });
if (truthy(({ const Value t22142 = S37_14057; ({ const Value t22143[] = {Value(0.35)}; invoke(t22142, NM(221), SITE(14298), t22143, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22144 = o_14059; ({ const Value t22145[] = {add(get(car3_14058, NM(7), SITE(14299)), Value(1.8)), get(car3_14058, NM(84), SITE(14300))}; invoke(t22144, NM(916), SITE(14301), t22145, uint32_t(2)); }); })});
Value b_14066 = ({ const Value t22146 = S37_14057; ({ const Value t22147[] = {TX(832), add(get(o_14059, NM(7), SITE(14302)), Value(0.6)), Value((num(get(o_14059, NM(108), SITE(14303))) - 0.05))}; invoke(t22146, NM(925), SITE(14304), t22147, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22148 = o_14059; ({ const Value t22149[] = {TX(346), Value(1.2), made(SHAPE(104), {TX(814)})}; invoke(t22148, NM(920), SITE(14305), t22149, uint32_t(3)); }); })});
(void)({ const bool t22150 = true; set(d_14062, NM(921), Value(t22150), SITE(14306)); t22150; });
(void)(co_await Each{({ const Value t22151 = d_14062; ({ const Value t22152[] = {Value((num(get(b_14066, NM(7), SITE(14307))) - 0.5)), Value((num(get(o_14059, NM(108), SITE(14308))) - 0.06))}; invoke(t22151, NM(916), SITE(14309), t22152, uint32_t(2)); }); })});
(void)({ const double t22153 = 1.0; set(d_14062, NM(114), Value(t22153), SITE(14310)); t22153; });
(void)({ const double t22154 = 0.9; set(d_14062, NM(758), Value(t22154), SITE(14311)); t22154; });
(void)({ const Value t22155 = S37_14057; ({ const Value t22156[] = {TX(913), Value((-26.0)), d_14062}; invoke(t22155, NM(900), SITE(14312), t22156, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22157 = o_14059; ({ const Value t22158[] = {TX(762), ({ const Value t22159 = S37_14057; ({ const Value t22160[] = {Value(4.0), Value(8.0)}; invoke(t22159, NM(115), SITE(14313), t22160, uint32_t(2)); }); })}; invoke(t22157, NM(920), SITE(14314), t22158, uint32_t(2)); }); })});
(void)({ const double t22161 = 0.0; set(d_14062, NM(758), Value(t22161), SITE(14315)); t22161; });
(void)({ const bool t22162 = false; set(d_14062, NM(921), Value(t22162), SITE(14316)); t22162; });
(void)({ const bool t22163 = true; set(b_14066, NM(926), Value(t22163), SITE(14317)); t22163; });
}
}
(void)(co_await Each{({ const Value t22164 = car3_14058; ({ const Value t22165[] = {o_14059, Value(0.8)}; invoke(t22164, NM(929), SITE(14318), t22165, uint32_t(2)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44253
Value w1579(const Call& c) { (void)c;     Value t_15245 = c[0]; 
return get(t_15245, NM(1023), SITE(16649));
}
// bezierCurveTo 44367
Value w1597(const Call& c) { (void)c;   const Value o_15367 = c.fn->held_()[0]; const double c2_15362 = num(c.fn->held_()[1]); const double d_15363 = num(c.fn->held_()[2]);  Value a2_15373 = c[0]; Value b_15374 = c[1]; Value e_15375 = c[2]; Value g_15376 = c[3]; Value x_15377 = c[4]; Value y_15378 = c[5]; 
return ({ const Value t25565 = o_15367; ({ Arr* t25566 = array(3); spread(t25566, f1594(a2_15373, b_15374, c2_15362, d_15363)); spread(t25566, f1594(e_15375, g_15376, c2_15362, d_15363)); spread(t25566, f1594(x_15377, y_15378, c2_15362, d_15363)); const Value t25566r = invoke(t25565, NM(213), SITE(16758), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); });
}
// function 44640
Value w1621(const Call& c) { (void)c;     Value e_15524 = c[0]; 
return element(e_15524, 1.0);
}
// wheels2 45842
Value f1687(Value a2_15562, Value wheel5_15621, Value P14_15573, Value lv_15569, Value d_15563, Value o_15561, Value ctx_15556, Value base10_15584, double fin_15570) { 
(void)({ const Value t27450 = get(a2_15562, NM(580), SITE(18205)); ({ const Value t27451[] = {wheel5_15621}; invoke(t27450, NM(21), SITE(18206), t27451, uint32_t(1)); }); });
if (truthy(({ const Value t27453 = ({ const bool t27452 = (!truthy(P14_15573) || !truthy(lv_15569)); t27452 ? Value(t27452) : get(a2_15562, NM(371), SITE(18207)); }); truthy(t27453) ? t27453 : get(d_15563, NM(271), SITE(18208)); }))) {
return undefined;
}
(void)({ const Value t27454 = get(a2_15562, NM(580), SITE(18209)); ({ const Value t27455[] = {Value(function(w1688, "", 2, {o_15561, ctx_15556, base10_15584, Value(fin_15570)}, 2))}; invoke(t27454, NM(21), SITE(18210), t27455, uint32_t(1)); }); });
return undefined;
}
// heaps 46744
Value w1701(const Call& c) { Globals& G = *now_; (void)c;     Value W8_16002 = c[0]; Value o_16003 = c[1]; Value seed2_16004 = c[2]; Value ph_16005 = c[3]; const Value t27549 = c[4]; needObject(t27549); Value t27550 = get(t27549, NM(188), SITE(18251)); if (t27550.undef()) t27550 = Value(0.06); Value foot8_16006 = t27550; Value t27551 = get(t27549, NM(634), SITE(18252)); if (t27551.undef()) t27551 = Value(1.0); Value flat10_16007 = t27551; Value t27552 = get(t27549, NM(65), SITE(18253)); if (t27552.undef()) t27552 = Value(0.5); Value rough_16008 = t27552; Value t27553 = get(t27549, NM(855), SITE(18254)); if (t27553.undef()) t27553 = Value(0.3); Value soft9_16009 = t27553; Value t27554 = get(t27549, NM(830), SITE(18255)); if (t27554.undef()) t27554 = Value(2.2); Value fine_16010 = t27554; Value t27555 = get(t27549, NM(1126), SITE(18256)); if (t27555.undef()) t27555 = Value(0.1); Value wisp_16011 = t27555; Value t27556 = get(t27549, NM(203), SITE(18257)); if (t27556.undef()) t27556 = Value(0.55); Value dark5_16012 = t27556; Value t27557 = get(t27549, NM(428), SITE(18258)); if (t27557.undef()) t27557 = Value(1.0); Value high4_16013 = t27557; Value t27558 = get(t27549, NM(1127), SITE(18259)); if (t27558.undef()) t27558 = Value(0.3); Value melt_16014 = t27558; Value t27559 = get(t27549, NM(1128), SITE(18260)); if (t27559.undef()) t27559 = Value(0.1); Value fray_16015 = t27559; Value t27560 = get(t27549, NM(1078), SITE(18261)); if (t27560.undef()) t27560 = Value(1.0); Value bump3_16016 = t27560; Value t27561 = get(t27549, NM(1129), SITE(18262)); if (t27561.undef()) t27561 = Value(0.05); Value knit_16017 = t27561; 
Value ox_16018 = ({ const Value t27562[] = {seed2_16004, Value(1.0)}; call(G.hash_224, undefined, t27562, uint32_t(2)); }); Value oy_16019 = ({ Value t27564 = ({ const Value t27563[] = {seed2_16004, Value(2.0)}; call(G.hash_224, undefined, t27563, uint32_t(2)); }); add(t27564, Value((num(ph_16005) * 0.012))); }); Value near13_16020 = Value(array());
Box* row7_16021 = box(Value((-1.0)));
return Value(function(w1702, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16021), 0), near13_16020, o_16003, flat10_16007, ox_16018, oy_16019, knit_16017, melt_16014, foot8_16006, fine_16010, rough_16008, wisp_16011, fray_16015, soft9_16009, bump3_16016, dark5_16012, high4_16013}, 2));
}
// function 48345
Value w1737(const Call& c) { (void)c;   const Value z_16721 = c.fn->held_()[0]; const Value f3_16614 = c.fn->held_()[1]; const Value dz_16615 = c.fn->held_()[2]; const Value r_16716 = c.fn->held_()[3]; const double id_16740 = num(c.fn->held_()[4]); const double seed2_16741 = num(c.fn->held_()[5]); const Value stay_16628 = c.fn->held_()[6]; const Value X_16738 = c.fn->held_()[7]; const double m3_16722 = num(c.fn->held_()[8]); const Value carX_16621 = c.fn->held_()[9]; const double at14_16735 = num(c.fn->held_()[10]); const double dr_16726 = num(c.fn->held_()[11]); const Value s2_16616 = c.fn->held_()[12]; const double come_16739 = num(c.fn->held_()[13]); const Value yh_16613 = c.fn->held_()[14]; const Value box10_16610 = c.fn->held_()[15]; const double soon2_16633 = num(c.fn->held_()[16]); const Value right_16611 = c.fn->held_()[17]; const Value here3_16619 = c.fn->held_()[18]; const double clear2_16626 = num(c.fn->held_()[19]); const Value L3_16609 = c.fn->held_()[20]; const Value H6_16622 = c.fn->held_()[21]; const Value K_16607 = c.fn->held_()[22]; const Value cx_16624 = c.fn->held_()[23]; const Value rain2_16627 = c.fn->held_()[24]; Box* SPOT2_16642 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16637 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16618 = c.fn->held_()[27]; const Value c2_16608 = c.fn->held_()[28];  Value q2_16760 = c[0]; Value n3_16761 = c[1]; 
if (less(element(q2_16760, 2.0), Value(0.0), 2)) {
(void)f1735(q2_16760, n3_16761, z_16721, f3_16614, dz_16615, r_16716, id_16740, seed2_16741, stay_16628, X_16738, m3_16722, carX_16621, at14_16735, dr_16726, s2_16616, come_16739, yh_16613, box10_16610, soon2_16633, right_16611, here3_16619, clear2_16626, L3_16609, H6_16622, K_16607, cx_16624, rain2_16627, SPOT2_16642, drawn2_16637, time_16618, c2_16608);
}
return undefined;
}
// function 52337
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const double v_17171 = num(c.fn->held_()[0]); const Value sd_17146 = c.fn->held_()[1]; const Value m3_17136 = c.fn->held_()[2];  Value p_17172 = c[0]; 
return Value(({ Value t29912 = element(p_17172, 1.0); (num(t29912) - ((v_17171 + (0.5 * num(({ const Value t29911[] = {sd_17146, Value(1010.0), Value((num(element(p_17172, 3.0)) / 13.0))}; call(G.noise_225, undefined, t29911, uint32_t(3)); })))) * num(m3_17136))); }));
}
// stones 52637
Value f1829(Value p_17459, Value x_17460, Value y_17461, Value k_17462, double top2_17463, Value c2_17356) { Globals& G = *now_; 
double N8_17464 = (1.0 + double(i32((num(get(p_17459, NM(356), SITE(19568))) * 3.0)) | i32(0.0)));
{ double e_17465 = 0.0;
for (; (e_17465 < N8_17464); (e_17465 = (e_17465 + 1.0))) {
{
double r_17466 = ((0.14 + (0.34 * Jpow(num(({ const Value t30189[] = {get(p_17459, NM(110), SITE(19569)), Value((41.0 + e_17465))}; call(G.hash_224, undefined, t30189, uint32_t(2)); })), 2.0))) * num(k_17462)); Value X_17467 = add(x_17460, Value((((num(({ const Value t30190[] = {get(p_17459, NM(110), SITE(19570)), Value((44.0 + e_17465))}; call(G.hash_224, undefined, t30190, uint32_t(2)); })) - 0.5) * 2.4) * num(k_17462)))); Value Y_17468 = add(y_17461, Value((((num(({ const Value t30191[] = {get(p_17459, NM(110), SITE(19571)), Value((47.0 + e_17465))}; call(G.hash_224, undefined, t30191, uint32_t(2)); })) - 0.5) * 0.5) * num(k_17462))));
if ((r_17466 < 0.7)) {
continue;
}
if (truthy(top2_17463)) {
{
(void)({ const Value t30192 = c2_17356; ({ const Value t30193[] = {Value((num(X_17467) - (r_17466 * 0.8))), Value((num(Y_17468) - (r_17466 * 0.5)))}; invoke(t30192, NM(166), SITE(19572), t30193, uint32_t(2)); }); });
(void)({ const Value t30194 = c2_17356; ({ const Value t30195[] = {Value((num(X_17467) - (r_17466 * 0.25))), Value((num(Y_17468) - (r_17466 * 1.02)))}; invoke(t30194, NM(165), SITE(19573), t30195, uint32_t(2)); }); });
(void)({ const Value t30196 = c2_17356; ({ const Value t30197[] = {add(X_17467, Value((r_17466 * 0.55))), Value((num(Y_17468) - (r_17466 * 0.86)))}; invoke(t30196, NM(165), SITE(19574), t30197, uint32_t(2)); }); });
(void)({ const Value t30198 = c2_17356; ({ const Value t30199[] = {add(X_17467, Value((r_17466 * 0.75))), Value((num(Y_17468) - (r_17466 * 0.5)))}; invoke(t30198, NM(165), SITE(19575), t30199, uint32_t(2)); }); });
(void)({ const Value t30200 = c2_17356; invoke(t30200, NM(164), SITE(19576), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30201 = c2_17356; ({ const Value t30202[] = {Value((num(X_17467) - r_17466)), Y_17468}; invoke(t30201, NM(166), SITE(19577), t30202, uint32_t(2)); }); });
(void)({ const Value t30203 = c2_17356; ({ const Value t30204[] = {Value((num(X_17467) - (r_17466 * 0.85))), Value((num(Y_17468) - (r_17466 * 0.6)))}; invoke(t30203, NM(165), SITE(19578), t30204, uint32_t(2)); }); });
(void)({ const Value t30205 = c2_17356; ({ const Value t30206[] = {Value((num(X_17467) - (r_17466 * 0.25))), Value((num(Y_17468) - (r_17466 * 1.05)))}; invoke(t30205, NM(165), SITE(19579), t30206, uint32_t(2)); }); });
(void)({ const Value t30207 = c2_17356; ({ const Value t30208[] = {add(X_17467, Value((r_17466 * 0.6))), Value((num(Y_17468) - (r_17466 * 0.9)))}; invoke(t30207, NM(165), SITE(19580), t30208, uint32_t(2)); }); });
(void)({ const Value t30209 = c2_17356; ({ const Value t30210[] = {add(X_17467, Value((r_17466 * 1.05))), Value((num(Y_17468) - (r_17466 * 0.3)))}; invoke(t30209, NM(165), SITE(19581), t30210, uint32_t(2)); }); });
(void)({ const Value t30211 = c2_17356; ({ const Value t30212[] = {add(X_17467, Value((r_17466 * 0.95))), add(Y_17468, Value((r_17466 * 0.05)))}; invoke(t30211, NM(165), SITE(19582), t30212, uint32_t(2)); }); });
(void)({ const Value t30213 = c2_17356; invoke(t30213, NM(164), SITE(19583), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// light4 53138
Value f1871(Value q2_17755, Value mixc16_17719, Value L3_17720) { 
return ({ const Value t30711[] = {get(L3_17720, NM(48), SITE(19973)), ({ const Value t30712 = L3_17720; ({ const Value t30713[] = {q2_17755}; invoke(t30712, NM(267), SITE(19974), t30713, uint32_t(1)); }); }), Value(0.75)}; call(mixc16_17719, undefined, t30711, uint32_t(3)); });
}
// tailGlow 54304
Value f1967(Value K_18518, double x_18519, double y_18520, double m3_18521, Value a2_18522, Value wet7_18523) { if (missing(wet7_18523)) wet7_18523 = Value(0.0); 
const Value t32009 = K_18518; needObject(t32009); Value c2_18524 = get(t32009, NM(128), SITE(20565)); Value css12_18525 = get(t32009, NM(233), SITE(20566)); Value RED19_18526 = get(t32009, NM(1330), SITE(20567)); Value glare_18527 = get(t32009, NM(1329), SITE(20568)); double A3_18528 = (num(a2_18522) * (0.1 + (0.34 * num(glare_18527)))); double R3_18529 = ((2.6 + (2.2 * num(wet7_18523))) * m3_18521);
(void)({ const Value t32010 = c2_18524; invoke(t32010, NM(31), SITE(20569), nullptr, uint32_t(0)); });
(void)({ const Value t32011 = c2_18524; ({ const Value t32012[] = {Value((x_18519 - (0.35 * R3_18529))), Value((y_18520 + (0.05 * m3_18521)))}; invoke(t32011, NM(180), SITE(20570), t32012, uint32_t(2)); }); });
(void)({ const Value t32013 = c2_18524; ({ const Value t32014[] = {Value(1.0), Value(0.2)}; invoke(t32013, NM(155), SITE(20571), t32014, uint32_t(2)); }); });
Value g_18530 = ({ const Value t32015 = c2_18524; ({ const Value t32016[] = {Value((0.3 * R3_18529)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_18529)}; invoke(t32015, NM(42), SITE(20572), t32016, uint32_t(6)); }); });
(void)({ const Value t32017 = g_18530; ({ const Value t32018[] = {Value(0.0), ({ const Value t32019[] = {RED19_18526, Value(A3_18528)}; call(css12_18525, undefined, t32019, uint32_t(2)); })}; invoke(t32017, NM(43), SITE(20573), t32018, uint32_t(2)); }); });
(void)({ const Value t32020 = g_18530; ({ const Value t32021[] = {Value(0.4), ({ const Value t32022[] = {RED19_18526, Value((A3_18528 * 0.38))}; call(css12_18525, undefined, t32022, uint32_t(2)); })}; invoke(t32020, NM(43), SITE(20574), t32021, uint32_t(2)); }); });
(void)({ const Value t32023 = g_18530; ({ const Value t32024[] = {Value(1.0), ({ const Value t32025[] = {RED19_18526, Value(0.0)}; call(css12_18525, undefined, t32025, uint32_t(2)); })}; invoke(t32023, NM(43), SITE(20575), t32024, uint32_t(2)); }); });
(void)({ const Value t32026 = g_18530; set(c2_18524, NM(25), t32026, SITE(20576)); t32026; });
(void)({ const Value t32027 = c2_18524; invoke(t32027, NM(159), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t32028 = c2_18524; ({ const Value t32029[] = {Value(0.0), Value(0.0), Value(R3_18529), Value(0.0), Value(7.0)}; invoke(t32028, NM(175), SITE(20578), t32029, uint32_t(5)); }); });
(void)({ const Value t32030 = c2_18524; invoke(t32030, NM(161), SITE(20579), nullptr, uint32_t(0)); });
(void)({ const Value t32031 = c2_18524; invoke(t32031, NM(38), SITE(20580), nullptr, uint32_t(0)); });
(void)({ Value t32032 = made(SHAPE(345), {c2_18524, css12_18525, Value((0.16 + (0.84 * num(get(K_18518, NM(998), SITE(20581))))))}); double t32033 = ((1.2 + (1.6 * num(get(K_18518, NM(998), SITE(20582))))) * m3_18521); f1964(t32032, Value(x_18519), (y_18520 - (0.7 * m3_18521)), t32033, RED19_18526, (num(a2_18522) * (0.35 + (0.6 * num(glare_18527))))); });
return undefined;
}
// r 57201
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18568 = c.fn->held_()[0]; Box* i_19738 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19758 = c[0]; 
return ({ const Value t35997[] = {get(world_18568, NM(106), SITE(23081)), add(Value(964.0), n3_19758), i_19738->v}; call(G.hash_224, undefined, t35997, uint32_t(3)); });
}
// at14 57228
Value f2089(Value X2_19780, Box* PX_18602, Value z_19766, Box* PY_18603, Value world_18568, Box* land_18584, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 
return listed({f2216(X2_19780, z_19766, carX_18597, s2_18589, f3_18587, dz_18579), Value((less(z_19766, Value(52.0), 0) ? f2217(({ const Value t36210 = world_18568; ({ const Value t36211[] = {X2_19780}; invoke(t36210, NM(40), SITE(23212), t36211, uint32_t(1)); }); }), z_19766, yh_18599, H0_18596, f3_18587, dz_18579) : (f2217(({ const Value t36212 = land_18584->v; ({ const Value t36213[] = {X2_19780, z_19766}; invoke(t36212, NM(53), SITE(23213), t36213, uint32_t(2)); }); }), z_19766, yh_18599, H0_18596, f3_18587, dz_18579) + 1.0)))});
}
Value w2089(const Call& c) { (void)c; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19766 = c.fn->held_()[1]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18568 = c.fn->held_()[3]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2089(c[0], PX_18602, z_19766, PY_18603, world_18568, land_18584, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); }
// pt 57279
Value f2094(double u_19821, double w__19822, Value x_19774, double K_19817, double S37_19816, double m3_19769, Value y_19775) { 
return listed({add(x_19774, Value((((u_19821 * K_19817) - (w__19822 * S37_19816)) * m3_19769))), Value((num(y_19775) - (((4.0 + (u_19821 * S37_19816)) + (w__19822 * K_19817)) * m3_19769)))});
}
// dim12 58468
Value f2181(Value q2_20425, double kin4_20410, Box* tone3_18665, Value z_20406, Box* L3_18623, Value o_20405, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
Value p_20426 = ({ const Value t37853[] = {({ const Value t37854[] = {Value(kin4_20410), ({ Value t37858 = (less(z_20406, Value(52.0), 1) ? z_20406 : Value(0.0)); f2236(t37858, ({ const Value t37855 = L3_18623->v; ({ const Value t37856[] = {({ const Value t37857[] = {q2_20425}; call(G.hex3_1624, undefined, t37857, uint32_t(1)); })}; invoke(t37855, NM(267), SITE(24226), t37856, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594); }), ({ const Value t37859[] = {q2_20425}; call(G.hex3_1624, undefined, t37859, uint32_t(1)); })}; call(G.den_292, undefined, t37854, uint32_t(3)); }), G.BLACK7_1702, Value((less(z_20406, Value(52.0), 1) ? 0.15 : (truthy(get(o_20405, NM(1457), SITE(24227))) ? 0.1 : 0.24)))}; call(G.mixc2_1626, undefined, t37853, uint32_t(3)); });
return (truthy(({ const Value t37864 = get(o_20405, NM(314), SITE(24230)); !truthy(t37864) ? t37864 : Value(less(get(L3_18623->v, NM(203), SITE(24231)), Value(0.01), 1)); })) ? ({ const Value t37860[] = {p_20426, ({ const Value t37861[] = {({ const Value t37862[] = {q2_20425}; call(G.hex3_1624, undefined, t37862, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1057, undefined, t37861, uint32_t(2)); }), Value(({ double t37863 = (0.75 * num(get(o_20405, NM(314), SITE(24228)))); (t37863 * num(get(L3_18623->v, NM(203), SITE(24229)))); }))}; call(G.mixc2_1626, undefined, t37860, uint32_t(3)); }) : p_20426);
}
// function 55539
Value w2274(const Call& c) { (void)c;   Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18568 = c.fn->held_()[1]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18567 = c.fn->held_()[4]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20894 = c[0]; 
Value X_20895 = ({ Value t38788 = get(i_20894, NM(77), SITE(24743)); f2216(t38788, get(i_20894, NM(108), SITE(24744)), carX_18597, s2_18589, f3_18587, dz_18579); }); double far7_20896 = Jmax(260.0, ({ double t38793 = (num(add(Value(150.0), ({ const Value t38792 = ({ Value t38790; t38790 = ({ const Value t38791 = get(get(world_18568, NM(78), SITE(24745)), NM(1491), SITE(24746)); if (t38791.none()) goto L38789; element(t38791, get(i_20894, NM(85), SITE(24747))); }); L38789: t38790; }); truthy(t38792) ? t38792 : Value(0.0); }))) * num(f3_18587->v)); (t38793 / num(add(get(i_20894, NM(108), SITE(24748)), dz_18579->v))); }));
return Value(((less(X_20895, Value((num(get(box10_18567, NM(7), SITE(24749))) - far7_20896)), 1) && less(X_20895, add(right_18601->v, Value(far7_20896)), 0)) || ({ double t38798 = std::fabs((num(get(i_20894, NM(77), SITE(24750))) - num(s2_18589->v))); less(Value(t38798), (equal(get(i_20894, NM(85), SITE(24754)), TX(1782)) ? Value(3200.0) : ({ const Value t38797 = ({ Value t38795; t38795 = ({ const Value t38796 = get(get(world_18568, NM(78), SITE(24751)), NM(1491), SITE(24752)); if (t38796.none()) goto L38794; element(t38796, get(i_20894, NM(85), SITE(24753))); }); L38794: t38795; }); truthy(t38797) ? t38797 : Value(0.0); })), 0); })));
}
// ledges 62557
Value f2421(Value K_21744, Value n3_21745, Value z_21746, Value i0_21747, Value N8_21748, Value x02_21749, Value dx_21750, Value SP_21751, Value Y_21752) { Globals& G = *now_; 
const Value t40235 = K_21744; needObject(t40235); Value c2_21753 = get(t40235, NM(128), SITE(25786)); Value css12_21754 = get(t40235, NM(233), SITE(25787)); Value mixc16_21755 = get(t40235, NM(234), SITE(25788)); Value L3_21756 = get(t40235, NM(171), SITE(25789)); Value sd_21757 = get(get(K_21744, NM(119), SITE(25790)), NM(106), SITE(25791)); double m3_21758 = ({ Value t40236 = get(K_21744, NM(181), SITE(25792)); (num(t40236) / num(add(z_21746, get(K_21744, NM(285), SITE(25793))))); }); Value lit6_21759 = Value(array()); Value dark5_21760 = Value(array()); Value q2_21761 = ({ const Value t40237 = K_21744; ({ const Value t40238[] = {z_21746, ({ const Value t40239 = L3_21756; ({ const Value t40240[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t40239, NM(267), SITE(25794), t40240, uint32_t(1)); }); })}; invoke(t40237, NM(284), SITE(25795), t40238, uint32_t(2)); }); });
{ double i_21765 = ((-std::ceil(((28.0 * Jpow(m3_21758, 0.72)) / num(SP_21751)))) - 1.0);
for (; less(Value(i_21765), N8_21748, 0); (i_21765 = (i_21765 + 1.0))) {
{
Value j_21766 = add(i0_21747, Value(i_21765)); Value h4_21767 = ({ const Value t40242[] = {sd_21757, add(Value(1770.0), n3_21745), j_21766}; call(G.hash_224, undefined, t40242, uint32_t(3)); });
if (less(h4_21767, Value(0.11), 1)) {
continue;
}
Value x_21768 = add(x02_21749, Value((i_21765 * num(SP_21751)))); double w_21769 = (((5.0 + (60.0 * num(h4_21767))) * 2.4) * Jpow(m3_21758, 0.72)); double up6_21770 = (w_21769 * (0.16 + (0.2 * num(({ const Value t40243[] = {sd_21757, add(Value(1771.0), n3_21745), j_21766}; call(G.hash_224, undefined, t40243, uint32_t(3)); }))))); double e_21771 = Jround(({ double t40244 = i_21765; (t40244 + (w_21769 / num(SP_21751))); })); double tilt2_21772 = ({ double t40247 = (({ Value t40245 = f2422(e_21771, Y_21752, K_21744, i0_21747, dx_21750, z_21746, n3_21745); (num(t40245) - num(f2422(i_21765, Y_21752, K_21744, i0_21747, dx_21750, z_21746, n3_21745))); }) * 0.8); (t40247 + ((w_21769 * 0.1) * (num(({ const Value t40246[] = {sd_21757, add(Value(1773.0), n3_21745), j_21766}; call(G.hash_224, undefined, t40246, uint32_t(3)); })) - 0.5))); });
Box* y_21773 = box(({ Value t40249 = f2422(i_21765, Y_21752, K_21744, i0_21747, dx_21750, z_21746, n3_21745); add(t40249, Value(((6.0 + (46.0 * num(({ const Value t40248[] = {sd_21757, add(Value(1772.0), n3_21745), j_21766}; call(G.hash_224, undefined, t40248, uint32_t(3)); })))) * Jpow(m3_21758, 0.6)))); }));
{ double k_21775 = i_21765;
for (; (k_21775 <= e_21771); (k_21775 = (k_21775 + 1.0))) {
(void)(y_21773->v = Value(({ Value t40254 = y_21773->v; Jmax(num(t40254), ({ Value t40253 = add(f2422(k_21775, Y_21752, K_21744, i0_21747, dx_21750, z_21746, n3_21745), Value((up6_21770 * 0.45))); (num(t40253) - ({ double t40252 = (tilt2_21772 * ({ double t40251 = k_21775; (t40251 - i_21765); })); (t40252 / Jmax(1.0, (e_21771 - i_21765))); })); })); })));
} }
Value l_21774 = ({ const Value t40255 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_21770) * 0.7))}), listed({Value(0.3), Value((-up6_21770))}), listed({Value(0.46), Value(((-up6_21770) * 0.82))}), listed({Value(0.72), Value(((-up6_21770) * 0.95))}), listed({Value(0.9), Value(((-up6_21770) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t40256[] = {Value(function(w2423, "", 1, {x_21768, Value(w_21769), Value(reinterpret_cast<uint64_t>(y_21773), 0), Value(tilt2_21772)}, 2))}; invoke(t40255, NM(16), SITE(25796), t40256, uint32_t(1)); }); });
(void)({ const Value t40257 = lit6_21759; ({ const Value t40258[] = {l_21774}; invoke(t40257, NM(2), SITE(25797), t40258, uint32_t(1)); }); });
(void)({ const Value t40259 = dark5_21760; ({ const Value t40260[] = {listed({element(l_21774, 0.0), element(l_21774, 1.0), listed({add(x_21768, Value((0.3 * w_21769))), Value((num(add(y_21773->v, Value((0.3 * tilt2_21772)))) - (up6_21770 * 0.5)))}), listed({add(x_21768, Value((0.46 * w_21769))), Value((num(add(y_21773->v, Value((0.46 * tilt2_21772)))) - (up6_21770 * 0.34)))}), listed({add(x_21768, Value((0.72 * w_21769))), Value((num(add(y_21773->v, Value((0.72 * tilt2_21772)))) - (up6_21770 * 0.5)))}), element(l_21774, 5.0), element(l_21774, 6.0)})}; invoke(t40259, NM(2), SITE(25798), t40260, uint32_t(1)); }); });
}
} }

(void)({ Value t40263 = ({ const Value t40261[] = {q2_21761}; call(css12_21754, undefined, t40261, uint32_t(1)); }); f2424(lit6_21759, t40263, ({ const Value t40262[] = {get(K_21744, NM(48), SITE(25799)), Value(0.28)}; call(css12_21754, undefined, t40262, uint32_t(2)); }), c2_21753); });
(void)f2424(dark5_21760, ({ const Value t40264[] = {({ const Value t40265[] = {q2_21761, get(L3_21756, NM(78), SITE(25800)), Value(0.45)}; call(mixc16_21755, undefined, t40265, uint32_t(3)); }), Value(0.8)}; call(css12_21754, undefined, t40264, uint32_t(2)); }), undefined, c2_21753);
return undefined;
}
// r 64171
Value f2482(double q3_22232, Value sd_22219, Box* g_22223, Value n3_22209) { Globals& G = *now_; 
return ({ const Value t41204[] = {sd_22219, Value((1830.0 + q3_22232)), g_22223->v, n3_22209}; call(G.hash_224, undefined, t41204, uint32_t(4)); });
}
// function 64700
Value w2536(const Call& c) { (void)c;   const double X_22516 = num(c.fn->held_()[0]); const double G16_22510 = num(c.fn->held_()[1]);  Value t_22519 = c[0]; 
return Value(((equal(get(t_22519, NM(56), SITE(26730)), TX(52)) && less(Value(X_22516), add(get(t_22519, NM(77), SITE(26731)), Value(60.0)), 1)) && ((X_22516 + G16_22510) < (num(get(t_22519, NM(75), SITE(26732))) - 60.0))));
}
// fronts7 75144
Value f2773(Value K_24313) { Globals& G = *now_; 
const Value t45686 = K_24313; needObject(t45686); Value world_24314 = get(t45686, NM(119), SITE(29082)); Value right_24315 = get(t45686, NM(300), SITE(29083)); Value box10_24316 = get(t45686, NM(82), SITE(29084)); Value PX_24317 = get(t45686, NM(296), SITE(29085)); Value PY_24318 = get(t45686, NM(297), SITE(29086)); Value f3_24319 = get(t45686, NM(181), SITE(29087)); Value dz_24320 = get(t45686, NM(285), SITE(29088)); Value s2_24321 = get(t45686, NM(77), SITE(29089)); Value around_24322 = get(t45686, NM(197), SITE(29090)); Value clearOf_24323 = get(t45686, NM(305), SITE(29091)); Value c2_24324 = get(t45686, NM(128), SITE(29092)); double z_24325 = 60.0; double m3_24326 = (num(f3_24319) / num(add(Value(z_24325), dz_24320))); double G16_24327 = 5.2; double a2_24328 = std::floor(((num(s2_24321) - ((({ Value t45688 = ({ const Value t45687[] = {s2_24321, Value(z_24325)}; call(PX_24317, undefined, t45687, uint32_t(2)); }); (num(t45688) - num(get(box10_24316, NM(7), SITE(29093)))); }) + 40.0) / m3_24326)) / G16_24327)); double b_24329 = std::ceil((num(add(s2_24321, Value((((num(right_24315) - num(({ const Value t45689[] = {s2_24321, Value(z_24325)}; call(PX_24317, undefined, t45689, uint32_t(2)); }))) + 40.0) / m3_24326)))) / G16_24327)); Value mat5_24330 = ({ const Value t45690[] = {K_24313}; call(G.near6_2235, undefined, t45690, uint32_t(1)); }); Value ink_24331 = ({ const Value t45691 = K_24313; ({ const Value t45692[] = {get(K_24313, NM(48), SITE(29094)), Value(0.7)}; invoke(t45691, NM(233), SITE(29095), t45692, uint32_t(2)); }); }); Value wide4_24332 = made(SHAPE(444), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t45693 = 0.9; set(c2_24324, NM(162), Value(t45693), SITE(29096)); t45693; });
(void)({ const Value t45694 = ink_24331; set(c2_24324, NM(158), t45694, SITE(29097)); t45694; });
{ Box* i_24333 = box(Value(a2_24328));
for (bool t45695 = false;; t45695 = true) { if (t45695) { i_24333 = box(i_24333->v); (i_24333->v = Value((num(i_24333->v) + 1.0)));
 } if (!less(i_24333->v, Value(b_24329), 2)) break;
{
double X_24334 = (num(i_24333->v) * G16_24327); Value r_24335 = Value(function(w2774, "r", 1, {world_24314, Value(reinterpret_cast<uint64_t>(i_24333), 0)}, 2)); Value t_24336 = ({ const Value t45696[] = {K_24313, Value(X_24334)}; call(G.homeAt_308, undefined, t45696, uint32_t(2)); });
if (truthy(({ const bool t45700 = ((!truthy(t_24336) || less(f2774(Value(0.0), world_24314, i_24333), Value(0.9), 1)) || !truthy(({ const Value t45697[] = {Value((X_24334 + 2.6)), Value(24.0)}; call(clearOf_24323, undefined, t45697, uint32_t(2)); }))); t45700 ? Value(t45700) : ({ const Value t45698 = around_24322; ({ const Value t45699[] = {Value(function(w2775, "", 1, {Value(X_24334), wide4_24332}, 2))}; invoke(t45698, NM(55), SITE(29098), t45699, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t45706 = ({ const Value t45701[] = {K_24313, ({ const Value t45702[] = {Value(X_24334), Value(z_24325)}; call(PX_24317, undefined, t45702, uint32_t(2)); }), add(({ const Value t45703[] = {({ const Value t45704 = world_24314; ({ const Value t45705[] = {Value((X_24334 + 2.6))}; invoke(t45704, NM(40), SITE(29099), t45705, uint32_t(1)); }); }), Value(z_24325)}; call(PY_24318, undefined, t45703, uint32_t(2)); }), Value(2.0)), Value(m3_24326), ink_24331}; call(G.pen5_2238, undefined, t45701, uint32_t(5)); }); f2776(K_24313, t45706, r_24335, mat5_24330, i_24333->v, G16_24327, Value(X_24334)); });
}
} }
(void)f2778(K_24313);
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// r 75149
Value f2774(Value n3_24337, Value world_24314, Box* i_24333) { Globals& G = *now_; 
return ({ const Value t45707[] = {get(world_24314, NM(106), SITE(29100)), add(Value(2100.0), n3_24337), i_24333->v}; call(G.hash_224, undefined, t45707, uint32_t(3)); });
}
Value w2774(const Call& c) { (void)c; const Value world_24314 = c.fn->held_()[0]; Box* i_24333 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2774(c[0], world_24314, i_24333)); }
// grid2 77556
Value f2865(double a2_25207, double y_25208, double ww_25209, double h4_25210, double n3_25211, double fl_25212, Value dark5_25213, double k0_25214, Value i_25194, Value c2_25198, Value P14_25191, Value K_25190, Value L3_25197) { Globals& G = *now_; 
Value g_25215 = Value(object());
{ double e_25216 = 0.0;
for (; (e_25216 < fl_25212); (e_25216 = (e_25216 + 1.0))) {
{ double k_25217 = 0.0;
for (; (k_25217 < n3_25211); (k_25217 = (k_25217 + 1.0))) {
(void)({ const Value t47680 = ({ const Value t47677 = g_25215; const Value t47678 = Value(std::floor((num(({ const Value t47679[] = {i_25194, Value(((e_25216 * 19.0) + k0_25214)), Value(k_25217)}; call(G.hash_224, undefined, t47679, uint32_t(3)); })) * 6.0))); Value t47676 = element(t47677, t47678); if (!truthy(t47676)) { t47676 = Value(array()); put(t47677, t47678, t47676); } t47676; }); ({ const Value t47681[] = {listed({Value((a2_25207 + (((k_25217 + 0.16) * ww_25209) / n3_25211))), Value((y_25208 + (((e_25216 + 0.22) * h4_25210) / fl_25212)))})}; invoke(t47680, NM(2), SITE(30120), t47681, uint32_t(1)); }); });
} }
} }
for (Keys t47682(g_25215); t47682.next();) { Value key7_25218 = t47682.now();
{
(void)({ const Value t47683 = c2_25198; invoke(t47683, NM(159), SITE(30121), nullptr, uint32_t(0)); });
for (Walk t47684(element(g_25215, key7_25218)); t47684.next();) { const Value t47685 = listOf(t47684.now()); Value x_25219 = element(t47685, 0.0); Value b_25220 = element(t47685, 1.0);
(void)({ const Value t47686 = c2_25198; ({ const Value t47687[] = {({ const Value t47688 = P14_25191; ({ const Value t47689[] = {x_25219}; invoke(t47688, NM(83), SITE(30122), t47689, uint32_t(1)); }); }), ({ const Value t47690 = P14_25191; ({ const Value t47691[] = {add(b_25220, Value(((h4_25210 / fl_25212) * 0.58)))}; invoke(t47690, NM(241), SITE(30123), t47691, uint32_t(1)); }); }), Value((((ww_25209 / n3_25211) * 0.68) * num(get(P14_25191, NM(235), SITE(30124))))), Value((((h4_25210 / fl_25212) * 0.58) * num(get(P14_25191, NM(235), SITE(30125)))))}; invoke(t47686, NM(214), SITE(30126), t47687, uint32_t(4)); }); });
}
(void)({ const Value t47702 = ({ const Value t47692 = K_25190; ({ const Value t47693[] = {({ const Value t47694 = K_25190; ({ const Value t47695[] = {({ const Value t47696 = K_25190; ({ const Value t47697[] = {({ const Value t47698 = L3_25197; ({ const Value t47699[] = {dark5_25213}; invoke(t47698, NM(267), SITE(30127), t47699, uint32_t(1)); }); }), get(L3_25197, NM(274), SITE(30128)), Value((0.16 + (0.05 * num(key7_25218))))}; invoke(t47696, NM(234), SITE(30129), t47697, uint32_t(3)); }); }), ((Jmod(num(key7_25218), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM14_2343), Value((0.9 * num(({ const Value t47700 = L3_25197; ({ const Value t47701[] = {Value(((num(key7_25218) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25218))))}; invoke(t47700, NM(269), SITE(30130), t47701, uint32_t(2)); }); }))))}; invoke(t47694, NM(234), SITE(30131), t47695, uint32_t(3)); }); })}; invoke(t47692, NM(233), SITE(30132), t47693, uint32_t(1)); }); }); set(c2_25198, NM(25), t47702, SITE(30133)); t47702; });
(void)({ const Value t47703 = c2_25198; invoke(t47703, NM(161), SITE(30134), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grass 81767
Value f2906(Value K_25618, Value n3_25619, Value z_25620, Value i0_25621, Value N8_25622, Value x02_25623, Value dx_25624, Value SP_25625, Value Y_25626) { Globals& G = *now_; 
const Value t48427 = K_25618; needObject(t48427); Value c2_25627 = get(t48427, NM(128), SITE(30597)); Value css12_25628 = get(t48427, NM(233), SITE(30598)); Value L3_25629 = get(t48427, NM(171), SITE(30599)); Value world_25630 = get(t48427, NM(119), SITE(30600)); Value PX_25631 = get(t48427, NM(296), SITE(30601)); Value PY_25632 = get(t48427, NM(297), SITE(30602)); Value land_25633 = get(t48427, NM(78), SITE(30603)); Value G16_25634 = element(G.BLADES_2504, z_25620); double m3_25635 = ({ Value t48428 = get(K_25618, NM(181), SITE(30604)); (num(t48428) / num(add(z_25620, get(K_25618, NM(285), SITE(30605))))); }); double a2_25636 = std::floor(((num(i0_25621) * num(dx_25624)) / num(G16_25634))); double b_25637 = std::ceil(((num(add(i0_25621, N8_25622)) * num(dx_25624)) / num(G16_25634))); double deep4_25638 = ({ Value t48431 = ({ const Value t48429[] = {Value(0.0), Value((num(z_25620) * 0.7))}; call(PY_25632, undefined, t48429, uint32_t(2)); }); (num(t48431) - num(({ const Value t48430[] = {Value(0.0), z_25620}; call(PY_25632, undefined, t48430, uint32_t(2)); }))); }); double wind_25639 = ({ double t48432 = (std::sin((num(get(K_25618, NM(123), SITE(30606))) * 0.9)) * 0.06); (t48432 + ((0.05 * num(get(get(K_25618, NM(120), SITE(30607)), NM(273), SITE(30608)))) / 10.0)); });
for (Walk t48433(listed({Value(0.0), Value(1.0)})); t48433.next();) { Value two7_25640 = t48433.now();
{
(void)({ const Value t48434 = c2_25627; invoke(t48434, NM(159), SITE(30609), nullptr, uint32_t(0)); });
{ double i_25641 = a2_25636;
for (; (i_25641 <= b_25637); (i_25641 = (i_25641 + 1.0))) {
{
if (!equal(Value(double(i32(i_25641) & i32(1.0))), two7_25640)) {
continue;
}
Value r_25642 = ({ const Value t48436[] = {get(world_25630, NM(106), SITE(30610)), add(Value(1720.0), n3_25619), Value(i_25641)}; call(G.hash_224, undefined, t48436, uint32_t(3)); }); double X_25643 = (num(add(Value(i_25641), r_25642)) * num(G16_25634));
if ((({ Value t48438 = ({ const Value t48437[] = {get(world_25630, NM(106), SITE(30611)), add(Value(1724.0), n3_25619), Value((X_25643 / (num(G16_25634) * 9.0)))}; call(G.noise_225, undefined, t48437, uint32_t(3)); }); less(t48438, Value(((num(r_25642) * 1.1) - 0.5)), 0); }) || less(({ const Value t48439[] = {K_25618, Value(X_25643), TX(2046)}; call(G.share3_2501, undefined, t48439, uint32_t(3)); }), r_25642, 0))) {
continue;
}
Value h0_25644 = ({ Value t48442 = get(element(get(land_25633, NM(608), SITE(30612)), n3_25619), NM(182), SITE(30613)); element(t48442, ({ const Value t48440 = land_25633; ({ const Value t48441[] = {n3_25619, get(K_25618, NM(181), SITE(30614)), Value(Jround((X_25643 / num(dx_25624))))}; invoke(t48440, NM(1378), SITE(30615), t48441, uint32_t(3)); }); })); }); Value lev_25645 = ({ const Value t48447 = ({ Value t48444; t48444 = ({ const Value t48446 = get(({ Value t48445 = get(K_25618, NM(372), SITE(30616)); element(t48445, get(K_25618, NM(373), SITE(30617))); }), NM(421), SITE(30618)); if (t48446.none()) goto L48443; get(t48446, NM(422), SITE(30619)); }); L48443: t48444; }); truthy(t48447) ? t48447 : Value(0.0); });
if (less(h0_25644, add(lev_25645, Value(0.1)), 0)) {
continue;
}
Value x_25646 = ({ const Value t48448[] = {Value(X_25643), z_25620}; call(PX_25631, undefined, t48448, uint32_t(2)); }); Value y_25647 = ({ Value t48451 = ({ const Value t48449[] = {h0_25644, z_25620}; call(PY_25632, undefined, t48449, uint32_t(2)); }); add(t48451, Value(((deep4_25638 * Jpow(num(({ const Value t48450[] = {Value(i_25641), Value(5.0), n3_25619}; call(G.hash_224, undefined, t48450, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_25648 = ({ double t48453 = ((0.55 + (1.1 * num(({ const Value t48452[] = {Value(i_25641), Value(3.0), n3_25619}; call(G.hash_224, undefined, t48452, uint32_t(3)); })))) * m3_25635); (t48453 * (less(z_25620, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t48454 = c2_25627; ({ const Value t48455[] = {x_25646, y_25647}; invoke(t48454, NM(166), SITE(30620), t48455, uint32_t(2)); }); });
(void)({ const Value t48456 = c2_25627; ({ const Value t48457[] = {add(x_25646, Value((T4_25648 * ((wind_25639 * 3.0) + (0.5 * (num(({ const Value t48458[] = {Value(i_25641), Value(7.0), n3_25619}; call(G.hash_224, undefined, t48458, uint32_t(3)); })) - 0.5)))))), Value((num(y_25647) - T4_25648))}; invoke(t48456, NM(165), SITE(30621), t48457, uint32_t(2)); }); });
if (less(z_25620, Value(200.0), 0)) {
{
(void)({ const Value t48459 = c2_25627; ({ const Value t48460[] = {add(x_25646, Value(1.5)), y_25647}; invoke(t48459, NM(166), SITE(30622), t48460, uint32_t(2)); }); });
(void)({ const Value t48461 = c2_25627; ({ const Value t48462[] = {({ Value t48464 = add(x_25646, Value(1.5)); add(t48464, Value((T4_25648 * ((wind_25639 * 3.0) + (0.7 * (num(({ const Value t48463[] = {Value(i_25641), Value(8.0), n3_25619}; call(G.hash_224, undefined, t48463, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_25647) - (T4_25648 * 0.7)))}; invoke(t48461, NM(165), SITE(30623), t48462, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t48474 = ({ const Value t48465[] = {(truthy(two7_25640) ? ({ const Value t48466 = K_25618; ({ const Value t48467[] = {z_25620, ({ const Value t48468 = L3_25629; ({ const Value t48469[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t48468, NM(267), SITE(30624), t48469, uint32_t(1)); }); })}; invoke(t48466, NM(284), SITE(30625), t48467, uint32_t(2)); }); }) : ({ const Value t48470 = K_25618; ({ const Value t48471[] = {z_25620, ({ const Value t48472 = L3_25629; ({ const Value t48473[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t48472, NM(267), SITE(30626), t48473, uint32_t(1)); }); })}; invoke(t48470, NM(284), SITE(30627), t48471, uint32_t(2)); }); })), Value(0.8)}; call(css12_25628, undefined, t48465, uint32_t(2)); }); set(c2_25627, NM(158), t48474, SITE(30628)); t48474; });
(void)({ const double t48475 = 0.9; set(c2_25627, NM(162), Value(t48475), SITE(30629)); t48475; });
(void)({ const Value t48476 = c2_25627; invoke(t48476, NM(163), SITE(30630), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 83416
Value f2928(double n3_25813, Value world_25795, Box* i_25807) { Globals& G = *now_; 
return ({ const Value t48766[] = {get(world_25795, NM(106), SITE(30839)), Value((2360.0 + n3_25813)), i_25807->v}; call(G.hash_224, undefined, t48766, uint32_t(3)); });
}
// cane 83950
Value f2953(Value K_26029, Value n3_26030, Value z_26031, Value i0_26032, Value N8_26033, Value x02_26034, Value dx_26035, Value SP_26036, Value Y_26037) { Globals& G = *now_; 
const Value t49242 = K_26029; needObject(t49242); Value c2_26038 = get(t49242, NM(128), SITE(31070)); Value css12_26039 = get(t49242, NM(233), SITE(31071)); Value mixc16_26040 = get(t49242, NM(234), SITE(31072)); Value L3_26041 = get(t49242, NM(171), SITE(31073)); Value world_26042 = get(t49242, NM(119), SITE(31074)); Value tone3_26043 = get(t49242, NM(284), SITE(31075)); Value f3_26044 = get(t49242, NM(181), SITE(31076)); Value dz_26045 = get(t49242, NM(285), SITE(31077)); double m3_26046 = (num(f3_26044) / num(add(z_26031, dz_26045))); Value F6_26047 = element(G.CANE_2572, z_26031); Value sd_26048 = get(world_26042, NM(106), SITE(31078)); Value ripe_26049 = ({ const Value t49243[] = {K_26029}; call(G.season2_2544, undefined, t49243, uint32_t(1)); }); double wind_26050 = (std::sin((num(get(K_26029, NM(123), SITE(31079))) * 0.8)) * 0.12);

Value green4_26053 = ({ const Value t49244[] = {z_26031, ({ const Value t49245 = L3_26041; ({ const Value t49246[] = {({ const Value t49247[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_26049) * 0.4))}; call(mixc16_26040, undefined, t49247, uint32_t(3)); })}; invoke(t49245, NM(267), SITE(31080), t49246, uint32_t(1)); }); })}; call(tone3_26043, undefined, t49244, uint32_t(2)); }); Value soil_26054 = ({ const Value t49248[] = {z_26031, ({ const Value t49249 = L3_26041; ({ const Value t49250[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t49249, NM(267), SITE(31081), t49250, uint32_t(1)); }); })}; call(tone3_26043, undefined, t49248, uint32_t(2)); }); Value run9_26055 = Value(array());
Box* l_26056 = box(Value(array())); Box* what_26057 = box(Value(0.0));

{ double i_26062 = 0.0;
for (; less(Value(i_26062), N8_26033, 0); (i_26062 = (i_26062 + 1.0))) {
{
double X_26063 = (num(add(i0_26032, Value(i_26062))) * num(dx_26035)); double u_26064 = ({ double t49252 = (X_26063 / num(F6_26047)); (t49252 - std::floor((X_26063 / num(F6_26047)))); }); Value on13_26065 = ({ const Value t49260 = ({ const bool t49257 = ((less(({ const Value t49253[] = {K_26029, Value(X_26063), TX(2062)}; call(G.share4_2570, undefined, t49253, uint32_t(3)); }), Value(0.55), 1) && (u_26064 > 0.05)) && (u_26064 < 0.95)); !t49257 ? Value(t49257) : ({ const bool t49256 = less(z_26031, Value(130.0), 1); t49256 ? Value(t49256) : ({ const Value t49254 = K_26029; ({ const Value t49255[] = {Value(X_26063), Value(26.0)}; invoke(t49254, NM(305), SITE(31082), t49255, uint32_t(2)); }); }); }); }); !truthy(t49260) ? t49260 : Value(less(({ const Value t49258 = get(K_26029, NM(78), SITE(31083)); ({ const Value t49259[] = {Value(X_26063), z_26031}; invoke(t49258, NM(306), SITE(31084), t49259, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_26066 = (truthy(on13_26065) ? f2955(X_26063, sd_26048, F6_26047, n3_26030) : (-1.0)); double w_26067 = ((h4_26066 < 0.0) ? 0.0 : ((h4_26066 == 0.0) ? 1.0 : ((h4_26066 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_26067), what_26057->v)) {
{
(void)f2956(l_26056, run9_26055, what_26057);
(void)(what_26057->v = Value(w_26067));
}
}
if (truthy(w_26067)) {
(void)({ const Value t49261 = l_26056->v; ({ const Value t49262[] = {listed({add(x02_26034, Value((i_26062 * num(SP_26036)))), element(Y_26037, i_26062), Value(h4_26066), add(i0_26032, Value(i_26062))})}; invoke(t49261, NM(2), SITE(31085), t49262, uint32_t(1)); }); });
}
}
} }
(void)f2956(l_26056, run9_26055, what_26057);
for (Walk t49263(run9_26055); t49263.next();) { const Value t49264 = listOf(t49263.now()); Value w_26068 = element(t49264, 0.0); Value q2_26069 = element(t49264, 1.0);
{
(void)({ const Value t49265 = c2_26038; invoke(t49265, NM(159), SITE(31086), nullptr, uint32_t(0)); });
if (equal(w_26068, Value(1.0))) {
{
double d_26070 = Jmax(1.4, (({ Value t49270 = ({ const Value t49266 = K_26029; ({ const Value t49267[] = {Value(0.0), Value((num(z_26031) * 0.84))}; invoke(t49266, NM(297), SITE(31087), t49267, uint32_t(2)); }); }); (num(t49270) - num(({ const Value t49268 = K_26029; ({ const Value t49269[] = {Value(0.0), z_26031}; invoke(t49268, NM(297), SITE(31088), t49269, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t49271 = c2_26038; ({ const Value t49272[] = {element(element(q2_26069, 0.0), 0.0), element(element(q2_26069, 0.0), 1.0)}; invoke(t49271, NM(166), SITE(31089), t49272, uint32_t(2)); }); });
for (Walk t49273(q2_26069); t49273.next();) { Value p_26071 = t49273.now();
(void)({ const Value t49274 = c2_26038; ({ const Value t49275[] = {element(p_26071, 0.0), element(p_26071, 1.0)}; invoke(t49274, NM(165), SITE(31090), t49275, uint32_t(2)); }); });
}
for (Walk t49276(({ const Value t49278 = ({ const Value t49277 = q2_26069; invoke(t49277, NM(211), SITE(31091), nullptr, uint32_t(0)); }); invoke(t49278, NM(201), SITE(31092), nullptr, uint32_t(0)); })); t49276.next();) { Value p_26072 = t49276.now();
(void)({ const Value t49279 = c2_26038; ({ const Value t49280[] = {element(p_26072, 0.0), add(element(p_26072, 1.0), Value(d_26070))}; invoke(t49279, NM(165), SITE(31093), t49280, uint32_t(2)); }); });
}
(void)({ const Value t49281 = c2_26038; invoke(t49281, NM(164), SITE(31094), nullptr, uint32_t(0)); });
(void)({ const Value t49283 = ({ const Value t49282[] = {soil_26054, Value(0.9)}; call(css12_26039, undefined, t49282, uint32_t(2)); }); set(c2_26038, NM(25), t49283, SITE(31095)); t49283; });
(void)({ const Value t49284[] = {Value(function(w2957, "", 0, {c2_26038}, 2))}; call(G.plain_438, undefined, t49284, uint32_t(1)); });
continue;
}
}
(void)({ const Value t49285 = c2_26038; ({ const Value t49286[] = {element(element(q2_26069, 0.0), 0.0), add(element(element(q2_26069, 0.0), 1.0), Value(2.0))}; invoke(t49285, NM(166), SITE(31096), t49286, uint32_t(2)); }); });
for (Walk t49287(q2_26069); t49287.next();) { Value p_26073 = t49287.now();
{
Value j_26074 = ({ const Value t49288[] = {element(p_26073, 3.0), n3_26030}; call(G.hash_224, undefined, t49288, uint32_t(2)); }); double k_26075 = (equal(w_26068, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t49289 = c2_26038; ({ const Value t49290[] = {Value((({ Value t49291 = element(p_26073, 0.0); (num(t49291) - (num(SP_26036) * 0.3)); }) + ((wind_26050 * m3_26046) * k_26075))), Value(({ Value t49293 = element(p_26073, 1.0); (num(t49293) - (num(({ Value t49292 = element(p_26073, 2.0); add(t49292, Value((k_26075 * ((0.7 * num(j_26074)) - 0.2)))); })) * m3_26046)); }))}; invoke(t49289, NM(165), SITE(31097), t49290, uint32_t(2)); }); });
(void)({ const Value t49294 = c2_26038; ({ const Value t49295[] = {({ Value t49296 = element(p_26073, 0.0); add(t49296, Value((num(SP_26036) * 0.2))); }), Value(({ Value t49298 = element(p_26073, 1.0); (num(t49298) - (({ Value t49297 = element(p_26073, 2.0); (num(t49297) - (k_26075 * (0.2 + (0.3 * num(j_26074))))); }) * m3_26046)); }))}; invoke(t49294, NM(165), SITE(31098), t49295, uint32_t(2)); }); });
}
}
(void)({ const Value t49299 = c2_26038; ({ const Value t49300[] = {element(({ const Value t49301 = q2_26069; ({ const Value t49302[] = {Value((-1.0))}; invoke(t49301, NM(53), SITE(31099), t49302, uint32_t(1)); }); }), 0.0), add(element(({ const Value t49303 = q2_26069; ({ const Value t49304[] = {Value((-1.0))}; invoke(t49303, NM(53), SITE(31100), t49304, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t49299, NM(165), SITE(31101), t49300, uint32_t(2)); }); });
(void)({ const Value t49305 = c2_26038; invoke(t49305, NM(164), SITE(31102), nullptr, uint32_t(0)); });
(void)({ const Value t49310 = ({ const Value t49306[] = {(equal(w_26068, Value(3.0)) ? green4_26053 : ({ const Value t49307[] = {z_26031, ({ const Value t49308 = L3_26041; ({ const Value t49309[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t49308, NM(267), SITE(31103), t49309, uint32_t(1)); }); })}; call(tone3_26043, undefined, t49307, uint32_t(2)); }))}; call(css12_26039, undefined, t49306, uint32_t(1)); }); set(c2_26038, NM(25), t49310, SITE(31104)); t49310; });
(void)({ const Value t49311[] = {Value(function(w2958, "", 0, {c2_26038}, 2))}; call(G.row_435, undefined, t49311, uint32_t(1)); });
if (less(z_26031, Value(300.0), 0)) {
{
(void)({ const Value t49313 = ({ const Value t49312[] = {get(K_26029, NM(48), SITE(31105)), Value(0.3)}; call(css12_26039, undefined, t49312, uint32_t(2)); }); set(c2_26038, NM(158), t49313, SITE(31106)); t49313; });
(void)({ const double t49314 = 0.7; set(c2_26038, NM(162), Value(t49314), SITE(31107)); t49314; });
(void)({ const Value t49315 = c2_26038; invoke(t49315, NM(163), SITE(31108), nullptr, uint32_t(0)); });
}
}
if ((equal(w_26068, Value(3.0)) && less(z_26031, Value(300.0), 0))) {
{
(void)({ const Value t49316 = c2_26038; invoke(t49316, NM(159), SITE(31109), nullptr, uint32_t(0)); });
for (Walk t49317(q2_26069); t49317.next();) { Value p_26076 = t49317.now();
{ double e_26077 = 0.0;
for (; ({ double t49319 = e_26077; (t49319 < (less(z_26031, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_26077 = (e_26077 + 1.0))) {
{
Value x_26078 = ({ Value t49321 = element(p_26076, 0.0); add(t49321, Value((num(SP_26036) * num(({ const Value t49320[] = {element(p_26076, 3.0), Value(e_26077), Value(7.0)}; call(G.hash_224, undefined, t49320, uint32_t(3)); }))))); }); double t_26079 = (({ double t49323 = (0.5 + (0.45 * num(({ const Value t49322[] = {element(p_26076, 3.0), Value(e_26077), Value(8.0)}; call(G.hash_224, undefined, t49322, uint32_t(3)); })))); (t49323 * num(element(p_26076, 2.0))); }) * m3_26046);
(void)({ const Value t49324 = c2_26038; ({ const Value t49325[] = {x_26078, add(element(p_26076, 1.0), Value(1.0))}; invoke(t49324, NM(166), SITE(31110), t49325, uint32_t(2)); }); });
(void)({ const Value t49326 = c2_26038; ({ const Value t49327[] = {add(x_26078, Value(((wind_26050 * m3_26046) * 0.4))), Value((num(element(p_26076, 1.0)) - t_26079))}; invoke(t49326, NM(165), SITE(31111), t49327, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t49330 = ({ const Value t49328[] = {({ const Value t49329[] = {green4_26053, G.BLACK15_2534, Value(0.3)}; call(mixc16_26040, undefined, t49329, uint32_t(3)); }), Value(0.5)}; call(css12_26039, undefined, t49328, uint32_t(2)); }); set(c2_26038, NM(158), t49330, SITE(31112)); t49330; });
(void)({ const double t49331 = 0.8; set(c2_26038, NM(162), Value(t49331), SITE(31113)); t49331; });
(void)({ const Value t49332 = c2_26038; invoke(t49332, NM(163), SITE(31114), nullptr, uint32_t(0)); });
if (less(ripe_26049, Value(0.4), 1)) {
{
(void)({ const Value t49333 = c2_26038; invoke(t49333, NM(159), SITE(31115), nullptr, uint32_t(0)); });
for (Walk t49334(q2_26069); t49334.next();) { Value p_26080 = t49334.now();
if (less(({ const Value t49335[] = {element(p_26080, 3.0), Value(9.0)}; call(G.hash_224, undefined, t49335, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_26081 = ({ Value t49336 = element(p_26080, 1.0); (num(t49336) - (num(add(element(p_26080, 2.0), Value(0.5))) * m3_26046)); });
(void)({ const Value t49337 = c2_26038; ({ const Value t49338[] = {element(p_26080, 0.0), Value((y_26081 + (0.6 * m3_26046)))}; invoke(t49337, NM(166), SITE(31116), t49338, uint32_t(2)); }); });
(void)({ const Value t49339 = c2_26038; ({ const Value t49340[] = {add(add(element(p_26080, 0.0), Value((wind_26050 * m3_26046))), Value((0.3 * m3_26046))), Value((y_26081 - (0.3 * m3_26046)))}; invoke(t49339, NM(165), SITE(31117), t49340, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49345 = ({ const Value t49341[] = {({ const Value t49342[] = {z_26031, ({ const Value t49343 = L3_26041; ({ const Value t49344[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t49343, NM(267), SITE(31118), t49344, uint32_t(1)); }); })}; call(tone3_26043, undefined, t49342, uint32_t(2)); }), Value((0.75 * num(ripe_26049)))}; call(css12_26039, undefined, t49341, uint32_t(2)); }); set(c2_26038, NM(158), t49345, SITE(31119)); t49345; });
(void)({ const double t49346 = Jmax(0.9, (0.2 * m3_26046)); set(c2_26038, NM(162), Value(t49346), SITE(31120)); t49346; });
(void)({ const Value t49347 = c2_26038; invoke(t49347, NM(163), SITE(31121), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 83992
Value w2958(const Call& c) { (void)c;   const Value c2_26038 = c.fn->held_()[0];   
return ({ const Value t49353 = c2_26038; invoke(t49353, NM(161), SITE(31125), nullptr, uint32_t(0)); });
}
// function 89572
Value w3124(const Call& c) { (void)c;   const Value K_27257 = c.fn->held_()[0];  Value q2_27269 = c[0]; 
return ({ const Value t52225 = get(K_27257, NM(119), SITE(32864)); ({ const Value t52226[] = {q2_27269}; invoke(t52225, NM(40), SITE(32865), t52226, uint32_t(1)); }); });
}
// rockAt 89813
Value f3150(double u_27444, Value mixc16_27427, Value day17_27434) { 
return ({ const Value t52797[] = {({ const Value t52798[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_27444)}; call(mixc16_27427, undefined, t52798, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_27434))))}; call(mixc16_27427, undefined, t52797, uint32_t(3)); });
}
// F6 89813
Value f3153(double z_27447, Value q2_27448, double u_27449, Value mixc16_27427, Value fog_27439, Value L3_27425) { 
return ({ const Value t52804[] = {f3152(q2_27448, mixc16_27427, L3_27425), fog_27439, Value(u_27449)}; call(mixc16_27427, undefined, t52804, uint32_t(3)); });
}
// paint 90535
Value w3229(const Call& c) { (void)c;     Value q2_27945 = c[0]; 
return q2_27945;
}
// function 92155
Value w3309(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_28597 = c.fn->held_()[0]; const Value K_28592 = c.fn->held_()[1]; const Value o_28593 = c.fn->held_()[2]; const Value seats2_28600 = c.fn->held_()[3];  Value cc_28607 = c[0]; Value dim12_28608 = c[1]; 
if (less(get(L3_28597, NM(203), SITE(34718)), Value(0.05), 1)) {
{
(void)({ const Value t55302 = ({ const Value t55300 = K_28592; ({ const Value t55301[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_28597, NM(203), SITE(34719)))))}; invoke(t55300, NM(233), SITE(34720), t55301, uint32_t(2)); }); }); set(cc_28607, NM(25), t55302, SITE(34721)); t55302; });
if (equal(get(o_28593, NM(135), SITE(34722)), TX(2196))) {
(void)({ const Value t55303 = cc_28607; ({ const Value t55304[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t55303, NM(44), SITE(34723), t55304, uint32_t(4)); }); });
} else {
if (equal(get(o_28593, NM(135), SITE(34724)), TX(2197))) {
for (Walk t55305(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t55305.next();) { Value x_28610 = t55305.now();
(void)({ const Value t55306 = cc_28607; ({ const Value t55307[] = {x_28610, Value(1.9), Value(1.4), Value(0.9)}; invoke(t55306, NM(44), SITE(34725), t55307, uint32_t(4)); }); });
}
} else {
(void)({ const Value t55308 = cc_28607; ({ const Value t55309[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t55308, NM(44), SITE(34726), t55309, uint32_t(4)); }); });
}
}
}
}
Value w_28609 = get(cc_28607, NM(162), SITE(34727));
{ Box* i_28611 = box(Value(0.0));
for (bool t55310 = false;; t55310 = true) { if (t55310) { i_28611 = box(i_28611->v); (i_28611->v = Value((num(i_28611->v) + 1.0)));
 } if (!({ Value t55311 = i_28611->v; less(t55311, lengthOf(seats2_28600, SITE(34728)), 0); })) break;
{

if (({ Value t55312 = f3310(0.0, o_28593, i_28611); less(t55312, Value((equal(get(o_28593, NM(135), SITE(34729)), TX(2196)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_28613 = element(seats2_28600, i_28611->v); double up6_28614 = (equal(get(o_28593, NM(135), SITE(34731)), TX(2196)) ? (((std::fabs(num(add(x_28613, Value(2.6)))) < 0.1) || (std::fabs((num(x_28613) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_28593, NM(135), SITE(34730)), TX(2197)) ? 0.52 : (-0.5))); double foot8_28615 = (equal(get(o_28593, NM(135), SITE(34732)), TX(2197)) ? 1.92 : (1.2 + ((up6_28614 < 0.0) ? (up6_28614 + 0.3) : 0.0))); double y_28616 = (1.62 + up6_28614);
(void)({ const Value t55315 = ({ const Value t55313[] = {({ Value t55314 = G.COATS5_2851; element(t55314, double(i32((num(f3310(1.0, o_28593, i_28611)) * 5.0)) | i32(0.0))); })}; call(dim12_28608, undefined, t55313, uint32_t(1)); }); set(cc_28607, NM(25), t55315, SITE(34733)); t55315; });
(void)({ const Value t55316 = cc_28607; invoke(t55316, NM(159), SITE(34734), nullptr, uint32_t(0)); });
(void)({ const Value t55317 = cc_28607; ({ const Value t55318[] = {Value((num(x_28613) - 0.24)), Value(foot8_28615)}; invoke(t55317, NM(166), SITE(34735), t55318, uint32_t(2)); }); });
(void)({ const Value t55319 = cc_28607; ({ const Value t55320[] = {Value((num(x_28613) - 0.24)), Value((y_28616 + 0.1)), x_28613, Value((y_28616 + 0.12))}; invoke(t55319, NM(212), SITE(34736), t55320, uint32_t(4)); }); });
(void)({ const Value t55321 = cc_28607; ({ const Value t55322[] = {add(x_28613, Value(0.24)), Value((y_28616 + 0.1)), add(x_28613, Value(0.24)), Value(foot8_28615)}; invoke(t55321, NM(212), SITE(34737), t55322, uint32_t(4)); }); });
(void)({ const Value t55323 = cc_28607; invoke(t55323, NM(161), SITE(34738), nullptr, uint32_t(0)); });
(void)({ const Value t55324 = cc_28607; invoke(t55324, NM(159), SITE(34739), nullptr, uint32_t(0)); });
(void)({ const Value t55325 = cc_28607; ({ const Value t55326[] = {add(x_28613, Value(0.02)), Value((y_28616 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU50_2848)}; invoke(t55325, NM(175), SITE(34740), t55326, uint32_t(5)); }); });
(void)({ const Value t55329 = ({ const Value t55327[] = {({ Value t55328 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t55328, double(i32((num(f3310(2.0, o_28593, i_28611)) * 3.0)) | i32(0.0))); })}; call(dim12_28608, undefined, t55327, uint32_t(1)); }); set(cc_28607, NM(25), t55329, SITE(34741)); t55329; });
(void)({ const Value t55330 = cc_28607; invoke(t55330, NM(161), SITE(34742), nullptr, uint32_t(0)); });
(void)({ const Value t55331 = cc_28607; invoke(t55331, NM(159), SITE(34743), nullptr, uint32_t(0)); });
(void)({ const Value t55332 = cc_28607; ({ const Value t55333[] = {Value((num(x_28613) - 0.02)), Value((y_28616 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t55332, NM(175), SITE(34744), t55333, uint32_t(5)); }); });
(void)({ const Value t55335 = ({ Value t55334 = G.HEADS_2850; element(t55334, double(i32((num(f3310(3.0, o_28593, i_28611)) * 5.0)) | i32(0.0))); }); set(cc_28607, NM(25), t55335, SITE(34745)); t55335; });
(void)({ const Value t55336 = cc_28607; const Value t55338 = get(t55336, NM(45), SITE(34746)); const double t55339 = (num(t55338) * (1.0 - (0.5 * num(get(L3_28597, NM(203), SITE(34747)))))); set(t55336, NM(45), Value(t55339), SITE(34748)); t55339; });
(void)({ const Value t55340 = cc_28607; invoke(t55340, NM(161), SITE(34749), nullptr, uint32_t(0)); });
(void)({ const Value t55341 = cc_28607; const Value t55343 = get(t55341, NM(45), SITE(34750)); const double t55344 = (num(t55343) / (1.0 - (0.5 * num(get(L3_28597, NM(203), SITE(34751)))))); set(t55341, NM(45), Value(t55344), SITE(34752)); t55344; });
}
} }
(void)({ const Value t55345 = w_28609; set(cc_28607, NM(162), t55345, SITE(34753)); t55345; });
return undefined;
}
// function 93556
Value w3367(const Call& c) { (void)c;   const double i_29050 = num(c.fn->held_()[0]); const Value K_29046 = c.fn->held_()[1];  Value e_29064 = c[0]; 
return Value(Jmod(num(add(Value(f3366(i_29050, K_29046)), e_29064)), 5.0));
}
// function 94993
Value w3431(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29558 = c.fn->held_()[0]; const Value mixc16_29559 = c.fn->held_()[1]; const Value tone3_29560 = c.fn->held_()[2]; const Value z_29548 = c.fn->held_()[3]; const Value L3_29557 = c.fn->held_()[4]; const double dim12_29566 = num(c.fn->held_()[5]); const Value shone_29569 = c.fn->held_()[6]; const double sun_29568 = num(c.fn->held_()[7]);  Value d_29580 = c[0]; 
return ({ const Value t57373 = G.BODY2_3032; ({ const Value t57374[] = {Value(function(w3432, "", 2, {css12_29558, mixc16_29559, tone3_29560, z_29548, L3_29557, Value(dim12_29566), shone_29569, d_29580, Value(sun_29568)}, 2))}; invoke(t57373, NM(16), SITE(36041), t57374, uint32_t(1)); }); });
}
// function 95918
Value w3527(const Call& c) { (void)c;     Value q3_30266 = c[0]; 
return Value(((equal(get(q3_30266, NM(91), SITE(36822)), TX(1911)) || equal(get(q3_30266, NM(91), SITE(36823)), TX(2207))) ? 1.0 : 0.0));
}
// function 95961
Value w3534(const Call& c) { (void)c;   const Value q2_30305 = c.fn->held_()[0];  Value e_30306 = c[0]; 
return ({ const Value t59205 = q2_30305; ({ const Value t59206[] = {e_30306}; invoke(t59205, NM(277), SITE(36875), t59206, uint32_t(1)); }); });
}
// function 96549
Value w3579(const Call& c) { (void)c;     Value y_30608 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30608) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30608) * 0.5) + 0.2))})});
}
// ferriswheel 96803
Value f3597(Value K_30800, Value i_30801, Value T4_30802) { Globals& G = *now_; 
Value P14_30803 = ({ const Value t60657[] = {K_30800, T4_30802}; call(G.at6_3069, undefined, t60657, uint32_t(2)); }); const Value t60658 = K_30800; needObject(t60658); Value c2_30804 = get(t60658, NM(128), SITE(37516)); Value L3_30805 = get(t60658, NM(171), SITE(37517)); double R3_30806 = 50.0; double cy_30807 = 62.0; Value q2_30808 = ({ const Value t60659 = T4_30802; ({ const Value t60660[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t60659, NM(240), SITE(37518), t60660, uint32_t(1)); }); }); double a0_30809 = (({ double t60661 = (num(get(K_30800, NM(123), SITE(37519))) * 0.0065); (t60661 * G.TAU53_2941); }) / 6.0); Value n3_30810 = ({ const Value t60662[] = {K_30800}; call(G.eve3_2962, undefined, t60662, uint32_t(1)); }); double W8_30811 = Jmax(1.0, (0.5 * num(get(P14_30803, NM(235), SITE(37520)))));
(void)({ const Value t60663[] = {K_30800, P14_30803, Value(78.0), T4_30802, get(i_30801, NM(106), SITE(37521))}; call(G.quay3_3082, undefined, t60663, uint32_t(5)); });
(void)({ const Value t60664 = P14_30803; ({ const Value t60665[] = {listed({listed({listed({Value(0.0), Value(cy_30807)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30807)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30807)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30807)}), listed({Value(15.0), Value(0.0)})})}), q2_30808, Value(Jmax(1.4, (1.6 * num(get(P14_30803, NM(235), SITE(37522))))))}; invoke(t60664, NM(246), SITE(37523), t60665, uint32_t(3)); }); });
(void)({ const Value t60666 = c2_30804; invoke(t60666, NM(159), SITE(37524), nullptr, uint32_t(0)); });
(void)({ const Value t60667 = c2_30804; ({ const Value t60668[] = {({ const Value t60669 = P14_30803; ({ const Value t60670[] = {Value(0.0)}; invoke(t60669, NM(83), SITE(37525), t60670, uint32_t(1)); }); }), ({ const Value t60671 = P14_30803; ({ const Value t60672[] = {Value(cy_30807)}; invoke(t60671, NM(241), SITE(37526), t60672, uint32_t(1)); }); }), Value((R3_30806 * num(get(P14_30803, NM(235), SITE(37527))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t60667, NM(175), SITE(37528), t60668, uint32_t(5)); }); });
(void)({ const Value t60673 = c2_30804; ({ const Value t60674[] = {({ const Value t60675 = P14_30803; ({ const Value t60676[] = {Value((R3_30806 * 0.93))}; invoke(t60675, NM(83), SITE(37529), t60676, uint32_t(1)); }); }), ({ const Value t60677 = P14_30803; ({ const Value t60678[] = {Value(cy_30807)}; invoke(t60677, NM(241), SITE(37530), t60678, uint32_t(1)); }); })}; invoke(t60673, NM(166), SITE(37531), t60674, uint32_t(2)); }); });
(void)({ const Value t60679 = c2_30804; ({ const Value t60680[] = {({ const Value t60681 = P14_30803; ({ const Value t60682[] = {Value(0.0)}; invoke(t60681, NM(83), SITE(37532), t60682, uint32_t(1)); }); }), ({ const Value t60683 = P14_30803; ({ const Value t60684[] = {Value(cy_30807)}; invoke(t60683, NM(241), SITE(37533), t60684, uint32_t(1)); }); }), Value(((R3_30806 * 0.93) * num(get(P14_30803, NM(235), SITE(37534))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t60679, NM(175), SITE(37535), t60680, uint32_t(5)); }); });
{ double e_30812 = 0.0;
for (; (e_30812 < 24.0); (e_30812 = (e_30812 + 1.0))) {
{
double a2_30813 = (a0_30809 + (({ double t60686 = e_30812; (t60686 * G.TAU53_2941); }) / 24.0));
(void)({ const Value t60687 = c2_30804; ({ const Value t60688[] = {({ const Value t60689 = P14_30803; ({ const Value t60690[] = {Value(0.0)}; invoke(t60689, NM(83), SITE(37536), t60690, uint32_t(1)); }); }), ({ const Value t60691 = P14_30803; ({ const Value t60692[] = {Value(cy_30807)}; invoke(t60691, NM(241), SITE(37537), t60692, uint32_t(1)); }); })}; invoke(t60687, NM(166), SITE(37538), t60688, uint32_t(2)); }); });
(void)({ const Value t60693 = c2_30804; ({ const Value t60694[] = {({ const Value t60695 = P14_30803; ({ const Value t60696[] = {Value((std::cos(a2_30813) * R3_30806))}; invoke(t60695, NM(83), SITE(37539), t60696, uint32_t(1)); }); }), ({ const Value t60697 = P14_30803; ({ const Value t60698[] = {Value((cy_30807 + (std::sin(a2_30813) * R3_30806)))}; invoke(t60697, NM(241), SITE(37540), t60698, uint32_t(1)); }); })}; invoke(t60693, NM(165), SITE(37541), t60694, uint32_t(2)); }); });
}
} }
(void)({ const Value t60699 = q2_30808; set(c2_30804, NM(158), t60699, SITE(37542)); t60699; });
(void)({ const double t60700 = (W8_30811 * 0.9); set(c2_30804, NM(162), Value(t60700), SITE(37543)); t60700; });
(void)({ const Value t60701 = c2_30804; invoke(t60701, NM(163), SITE(37544), nullptr, uint32_t(0)); });
{ double e_30814 = 0.0;
for (; (e_30814 < 72.0); (e_30814 = (e_30814 + 1.0))) {
{
double a2_30815 = (a0_30809 + (({ double t60703 = e_30814; (t60703 * G.TAU53_2941); }) / 72.0));
(void)({ const Value t60704 = P14_30803; ({ const Value t60705[] = {Value((std::cos(a2_30815) * (R3_30806 + 2.0))), Value(((cy_30807 + (std::sin(a2_30815) * (R3_30806 + 2.0))) - 0.6)), Value(1.4), ({ const Value t60706 = T4_30802; ({ const Value t60707[] = {({ Value t60708 = G.BAND_2949; element(t60708, Jmod(e_30814, 6.0)); })}; invoke(t60706, NM(240), SITE(37545), t60707, uint32_t(1)); }); }), Value(false)}; invoke(t60704, NM(231), SITE(37546), t60705, uint32_t(5)); }); });
}
} }
if (less(n3_30810, Value(0.05), 1)) {
{
double k_30816 = std::floor((num(get(K_30800, NM(123), SITE(37547))) / 5.0)); Value cols_30817 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t60709 = c2_30804; invoke(t60709, NM(31), SITE(37548), nullptr, uint32_t(0)); });
(void)({ const Value t60710 = TX(296); set(c2_30804, NM(220), t60710, SITE(37549)); t60710; });
{ double ring6_30818 = 1.0;
for (; (ring6_30818 <= 6.0); (ring6_30818 = (ring6_30818 + 1.0))) {
{
(void)({ const Value t60712 = c2_30804; invoke(t60712, NM(159), SITE(37550), nullptr, uint32_t(0)); });
{ double e_30819 = 0.0;
for (; (e_30819 < 48.0); (e_30819 = (e_30819 + 1.0))) {
{
double a2_30820 = (a0_30809 + (({ double t60714 = e_30819; (t60714 * G.TAU53_2941); }) / 48.0)); double rr2_30821 = ((R3_30806 * ring6_30818) / 6.0);
(void)({ const Value t60715 = c2_30804; ({ const Value t60716[] = {Value((num(({ const Value t60717 = P14_30803; ({ const Value t60718[] = {Value((std::cos(a2_30820) * rr2_30821))}; invoke(t60717, NM(83), SITE(37551), t60718, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t60719 = P14_30803; ({ const Value t60720[] = {Value((cy_30807 + (std::sin(a2_30820) * rr2_30821)))}; invoke(t60719, NM(241), SITE(37552), t60720, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t60715, NM(214), SITE(37553), t60716, uint32_t(4)); }); });
}
} }
(void)({ const Value t60727 = ({ const Value t60721 = K_30800; ({ const Value t60722[] = {({ const Value t60723 = K_30800; ({ const Value t60724[] = {element(cols_30817, Jmod((k_30816 + ring6_30818), 5.0)), element(cols_30817, Jmod(((k_30816 + ring6_30818) + 1.0), 5.0)), ({ const Value t60725[] = {Value(Jmod((num(get(K_30800, NM(123), SITE(37554))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t60725, uint32_t(3)); })}; invoke(t60723, NM(234), SITE(37555), t60724, uint32_t(3)); }); }), Value((num(n3_30810) * (0.55 + (0.4 * std::sin(({ double t60726 = (num(get(K_30800, NM(123), SITE(37556))) * 1.4); (t60726 - (ring6_30818 * 0.9)); }))))))}; invoke(t60721, NM(233), SITE(37557), t60722, uint32_t(2)); }); }); set(c2_30804, NM(25), t60727, SITE(37558)); t60727; });
(void)({ const Value t60728 = c2_30804; invoke(t60728, NM(161), SITE(37559), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60729 = c2_30804; invoke(t60729, NM(38), SITE(37560), nullptr, uint32_t(0)); });
(void)({ const Value t60730[] = {K_30800, ({ const Value t60731 = P14_30803; ({ const Value t60732[] = {Value(0.0)}; invoke(t60731, NM(83), SITE(37561), t60732, uint32_t(1)); }); }), ({ const Value t60733 = P14_30803; ({ const Value t60734[] = {Value(cy_30807)}; invoke(t60733, NM(241), SITE(37562), t60734, uint32_t(1)); }); }), Value(((R3_30806 * 1.2) * num(get(P14_30803, NM(235), SITE(37563))))), element(cols_30817, Jmod(k_30816, 5.0)), Value((0.3 * num(n3_30810)))}; call(G.glow2_2239, undefined, t60730, uint32_t(6)); });
}
}
(void)({ const Value t60735 = P14_30803; ({ const Value t60736[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t60737 = T4_30802; ({ const Value t60738[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t60737, NM(240), SITE(37564), t60738, uint32_t(1)); }); })}; invoke(t60735, NM(82), SITE(37565), t60736, uint32_t(5)); }); });
return undefined;
}
Value w3597(const Call& c) { (void)c;  return Value(f3597(c[0], c[1], c[2])); }
// r 96991
Value f3614(double n3_30942, Value s2_30935) { Globals& G = *now_; 
return ({ const Value t61184[] = {s2_30935, Value(n3_30942), Value(85.0)}; call(G.hash_224, undefined, t61184, uint32_t(3)); });
}
// g 102112
double f3755(double v_32101, double s__32102, double w0_32085) { 
return (((s__32102 * w0_32085) * 0.5) * Jpow((1.0 - (v_32101 / 5.0)), 0.7));
}
// pt 102253
Value f3766(Value f3_32222, Value o_32223, double i_32224, double r_32225, double E2_32220, double y_32218, Value out10_31879) { 
return f3732(f3_32222, add(o_32223, Value((r_32225 * std::cos((((i_32224 / E2_32220) * 2.0) * M_PI))))), Value((y_32218 + (r_32225 * std::sin((((i_32224 / E2_32220) * 2.0) * M_PI))))), out10_31879);
}
// q2 102358
Value f3779(Value a2_32340, Value b__32341, Value c2_32342, Value d_32343, Value col_32344, Value L3_32314) { Globals& G = *now_; 
return ({ const Value t63453 = L3_32314; ({ const Value t63454[] = {a2_32340, b__32341, c2_32342, d_32343, col_32344, Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63453, NM(1623), SITE(38928), t63454, uint32_t(10)); }); });
}
// tint4 104971
Value f3872(Value f3_32954, Value t_32955) { Globals& G = *now_; if (missing(t_32955)) t_32955 = Value(1.0); 
return ({ Arr* t64385 = array(2); spread(t64385, ({ const Value t64386 = f3_32954; ({ const Value t64387[] = {Value(function(w3873, "", 1, {t_32955}, 2))}; invoke(t64386, NM(16), SITE(39348), t64387, uint32_t(1)); }); })); t64385->push(Value(250.0)); const Value t64385r = call(G.four_3337, undefined, t64385->a, uint32_t(t64385->n)); keep(t64385); t64385r; });
}
// topAt2 107062
Value f3924(double x_33414, Value l_33388) { Globals& G = *now_; 
Value y_33415 = Value(0.0); Value s2_33416 = null;
for (Walk t65343(l_33388); t65343.next();) { Value q2_33417 = t65343.now();
{
if (((x_33414 < (num(get(q2_33417, NM(222), SITE(39981))) - 0.05)) || less(Value(x_33414), add(get(q2_33417, NM(223), SITE(39982)), Value(0.05)), 1))) {
continue;
}
Value a2_33418 = ({ const Value t65344[] = {get(q2_33417, NM(221), SITE(39983)), Value(0.0)}; call(G.span5_3403, undefined, t65344, uint32_t(2)); }); Value t_33419 = (truthy(({ const Value t65346 = ({ const Value t65345 = get(q2_33417, NM(249), SITE(39987)); !truthy(t65345) ? t65345 : Value(less(Value(x_33414), get(get(q2_33417, NM(249), SITE(39988)), NM(222), SITE(39989)), 1)); }); !truthy(t65346) ? t65346 : Value(less(Value(x_33414), get(get(q2_33417, NM(249), SITE(39990)), NM(223), SITE(39991)), 0)); })) ? get(get(q2_33417, NM(249), SITE(39984)), NM(225), SITE(39985)) : get(q2_33417, NM(225), SITE(39986)));
(void)({ a2_33418; undefined; });
if (less(t_33419, y_33415, 1)) {
{
(void)(y_33415 = t_33419);
(void)(s2_33416 = q2_33417);
}
}
}
}
return listed({y_33415, s2_33416});
}
// U2 107526
Value f3959(Value x_33576, Value y_33577, Value card3_33557, double W8_33566, double T4_33567) { 
return listed({Value(((num(x_33576) - num(get(card3_33557, NM(222), SITE(40604)))) / W8_33566)), Value(((num(get(card3_33557, NM(225), SITE(40605))) - num(y_33577)) / T4_33567))});
}
Value w3959(const Call& c) { (void)c; const Value card3_33557 = c.fn->held_()[0]; const double W8_33566 = num(c.fn->held_()[1]); const double T4_33567 = num(c.fn->held_()[2]); return Value(f3959(c[0], c[1], card3_33557, W8_33566, T4_33567)); }
// uv 107532
Value f3963(Value x_33620, Value y_33621, Value r4_33599, double g_33611, Value rise_33606) { 
return listed({x_33620, Value((((num(y_33621) - num(get(r4_33599, NM(224), SITE(40661)))) * g_33611) / num(rise_33606)))});
}
Value w3963(const Call& c) { (void)c; const Value r4_33599 = c.fn->held_()[0]; const double g_33611 = num(c.fn->held_()[1]); const Value rise_33606 = c.fn->held_()[2]; return Value(f3963(c[0], c[1], r4_33599, g_33611, rise_33606)); }
// function 107590
Value w3982(const Call& c) { (void)c;     Value a2_33716 = c[0]; Value b_33717 = c[1]; 
return Value((num(a2_33716) - num(b_33717)));
}
// b1 107817
Value f4038(Value q2_33984) { 
return (truthy(get(q2_33984, NM(235), SITE(40928))) ? get(get(q2_33984, NM(235), SITE(40922)), NM(96), SITE(40923)) : ({ Value t66330 = get(get(q2_33984, NM(77), SITE(40924)), NM(96), SITE(40925)); add(t66330, get(get(q2_33984, NM(77), SITE(40926)), NM(860), SITE(40927))); }));
}
// blind 109353
Value w4162(const Call& c) { (void)c;      
return Value(false);
}
// at 109359
Value w4166(const Call& c) { (void)c; Value self = c.self;  const Value w_34731 = c.fn->held_()[0]; const Value height_34738 = c.fn->held_()[1]; const Value a0_34736 = c.fn->held_()[2]; const Value H0_34735 = c.fn->held_()[3]; const Value m3_34732 = c.fn->held_()[4];  Value s2_34749 = c[0]; Value t_34750 = c[1]; 
Value q2_34751 = ({ Obj* t67644 = object(13); copyInto(t67644, ({ const Value t67645 = w_34731; ({ const Value t67646[] = {s2_34749, t_34750}; invoke(t67645, NM(53), SITE(41956), t67646, uint32_t(2)); }); })); t67644->put(NM(40), f4155(s2_34749, H0_34735, w_34731, m3_34732)); t67644->put(NM(391), Value(0.0)); t67644->put(NM(438), Value(0.0)); t67644->put(NM(481), Value(0.0)); t67644->put(NM(411), a0_34736); t67644->put(NM(412), TX(174)); t67644->put(NM(483), TX(29)); t67644->put(NM(66), TX(38)); t67644->put(NM(65), Value(0.1)); t67644->put(NM(453), null); t67644->put(NM(485), null); t67644->put(NM(99), null); Value{t67644}; });
if (truthy(({ const Value t67647 = global(NM(50), SITE(41957)); ({ const Value t67648[] = {self, TX(2482)}; invoke(t67647, NM(1744), SITE(41958), t67648, uint32_t(2)); }); }))) {
(void)({ const Value t67649 = self; ({ const Value t67650[] = {q2_34751, s2_34749, t_34750}; invoke(t67649, NM(490), SITE(41959), t67650, uint32_t(3)); }); });
}
return q2_34751;
}
// low9 110109
double f4259(Value X_35407, Value hh_35399, double H6_35383, Value a0_35395, Value b0_35396) { 
return ((f4256(X_35407, H6_35383, a0_35395, b0_35396) < 5.2) ? (-5.0) : (f4256(X_35407, H6_35383, a0_35395, b0_35396) - 1.6));
}
Value w4259(const Call& c) { (void)c; const Value hh_35399 = c.fn->held_()[0]; const double H6_35383 = num(c.fn->held_()[1]); const Value a0_35395 = c.fn->held_()[2]; const Value b0_35396 = c.fn->held_()[3]; return Value(f4259(c[0], hh_35399, H6_35383, a0_35395, b0_35396)); }
// lev 110258
Value f4298(Value p_35622, Value sc_35558) { Globals& G = *now_; 
return add(({ const Value t69128[] = {sc_35558, get(p_35622, NM(77), SITE(42831))}; call(G.levelOf_3559, undefined, t69128, uint32_t(2)); }), Value(0.02));
}
// function 112730
Value w4322(const Call& c) { (void)c;     Value q2_35751 = c[0]; 
return Value(less(q2_35751, Value(0.0), 2));
}
// function 112737
Value w4325(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35754 = c.fn->held_()[0]; const double k_35757 = num(c.fn->held_()[1]);  Value e_35761 = c[0]; Value j_35762 = c[1]; 
return ({ const Value t69219[] = {e_35761, element(get(r_35754, NM(115), SITE(42880)), j_35762), Value(k_35757)}; call(G.mix3_221, undefined, t69219, uint32_t(3)); });
}
// X 113066
double f4390(Value z_36150, double kS_36103) { 
return (num(add(Value(3.0), z_36150)) * kS_36103);
}
// function 113104
Value w4397(const Call& c) { (void)c;   const Value s2_36167 = c.fn->held_()[0];  const Value t70544 = listOf(c[0]); Value a2_36171 = element(t70544, 0.0); Value b_36172 = element(t70544, 1.0); Value i_36173 = c[1]; 
return listed({add(a2_36171, Value((truthy(a2_36171) ? 3.0 : 0.0))), add(b_36172, Value((less(i_36173, Value((num(lengthOf(s2_36167, SITE(43654))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 113366
Value w4442(const Call& c) { (void)c;   const double kS_36103 = num(c.fn->held_()[0]); const double S37_36095 = num(c.fn->held_()[1]); const double sideY_36104 = num(c.fn->held_()[2]); const double TT_36097 = num(c.fn->held_()[3]);  Value p_36448 = c[0]; 
return ({ Value t70798 = element(p_36448, 2.0); f4418(t70798, element(p_36448, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); });
}
// d 113461
double f4465(Value z_36527, Value skin3_36357, Value O2_36331, Value len2_36101, Box* topH_36135, Value base10_36335, Value E2_36089, Box* hem_36340, Value roof4_36336, Value bay4_36337) { 
const Value t70890 = listOf(f4430(z_36527, O2_36331, len2_36101, topH_36135, base10_36335, E2_36089, hem_36340, roof4_36336, bay4_36337)); Value t_36528 = element(t70890, 0.0); Value b_36529 = element(t70890, 1.0);
return ({ double t70891 = (num(t_36528) - Jmin(3.2, ((num(t_36528) - num(b_36529)) * 0.25))); Jmin(t70891, num(get(skin3_36357, NM(13), SITE(43811)))); });
}
// lamps3 113836
Value f4540(Value l_37038, double dir_37039, Value V3_36139, Value len2_36101, Value E2_36089) { 
return ({ const Value t71119 = l_37038; ({ const Value t71120[] = {Value(function(w4541, "", 1, {Value(dir_37039), V3_36139, len2_36101, E2_36089}, 2))}; invoke(t71119, NM(16), SITE(43895), t71120, uint32_t(1)); }); });
}
// stripes2 116882
Value f4601(Value P14_37295, double y02_37296, double y12_37297, double w_37298) { Globals& G = *now_; if (missing(w_37298)) w_37298 = 114.0; 
(void)({ const Value t71907[] = {P14_37295, ({ const Value t71908[] = {Value((-w_37298)), Value(y02_37296), Value(w_37298), Value(y12_37297)}; call(G.bx_3625, undefined, t71908, uint32_t(4)); }), Value(function(w4602, "", 0, {P14_37295, Value(w_37298), Value(y02_37296), Value(y12_37297)}, 2))}; call(G.inside9_3632, undefined, t71907, uint32_t(3)); });
return undefined;
}
// function 132107
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37537 = c.fn->held_()[0];  Value h4_37547 = c[0]; 
return listed({add(get(h4_37547, NM(95), SITE(44567)), Value(20.0)), Value((num(get(h4_37547, NM(96), SITE(44568))) - 20.0)), Value((equal(get(h4_37547, NM(56), SITE(44570)), TX(2107)) ? 0.7 : (equal(get(h4_37547, NM(56), SITE(44569)), TX(181)) ? 1.6 : 3.0))), get(({ const Value t72553[] = {w_37537, h4_37547, Value((-1.0))}; call(G.linesOf_3395, undefined, t72553, uint32_t(3)); }), NM(1609), SITE(44571))});
}
// h4 138169
double f4712(double n3_38065, double seed2_38053) { 
double q2_38066 = (std::sin(((seed2_38053 * 12.9) + (n3_38065 * 78.2))) * 43758.5);
return (q2_38066 - std::floor(q2_38066));
}
// function 140854
Value w4732(const Call& c) { (void)c;     Value v_38219 = c[0]; 
return Value((num(v_38219) * 0.92));
}
// function 153337
Value w5034(const Call& c) { (void)c;     Value l_39370 = c[0]; 
return element(l_39370, 0.0);
}
// nextRound 154695
Value f5101(Value s2_39585) { Globals& G = *now_; 
Value e_39586 = get(s2_39585, NM(2030), SITE(48657));
if (truthy(({ const Value t77453 = ({ const Value t77452 = get(e_39586, NM(15), SITE(48658)); !truthy(t77452) ? t77452 : Value(!equal(get(e_39586, NM(56), SITE(48659)), TX(3222))); }); !truthy(t77453) ? t77453 : Value(!equal(get(e_39586, NM(56), SITE(48660)), TX(3165))); }))) {
{
(void)({ const Value t77454 = f5106(s2_39585, e_39586, (truthy(get(e_39586, NM(2104), SITE(48662))) ? get(e_39586, NM(2095), SITE(48661)) : TX(2873))); set(e_39586, NM(2096), t77454, SITE(48663)); t77454; });
if (truthy(get(e_39586, NM(2104), SITE(48664)))) {
{
Value k2_39588 = ({ const Value t77460 = ({ const Value t77458 = ({ const Value t77455[] = {s2_39585, ({ const Value t77456 = get(e_39586, NM(2096), SITE(48665)); ({ const Value t77457[] = {Value(function(w5102, "", 2, {}, 2))}; invoke(t77456, NM(16), SITE(48666), t77457, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t77455, uint32_t(2)); }); ({ const Value t77459[] = {Value(function(w5103, "", 2, {e_39586}, 2))}; invoke(t77458, NM(67), SITE(48667), t77459, uint32_t(1)); }); }); ({ const Value t77461[] = {Value(function(w5104, "", 1, {e_39586}, 2))}; invoke(t77460, NM(52), SITE(48668), t77461, uint32_t(1)); }); }); Value at14_39589 = ({ const Value t77464 = ({ const Value t77462 = k2_39588; ({ const Value t77463[] = {Value(function(w5105, "", 1, {e_39586}, 2))}; invoke(t77462, NM(355), SITE(48669), t77463, uint32_t(1)); }); }); !t77464.none() ? t77464 : element(k2_39588, 0.0); });
(void)({ const Value t77465 = TX(2873); put(get(e_39586, NM(2096), SITE(48670)), at14_39589, t77465); t77465; });
(void)({ const bool t77466 = false; set(e_39586, NM(2104), Value(t77466), SITE(48671)); t77466; });
}
}
}
}
({ const Value t77467 = e_39586; const Value t77469 = get(t77467, NM(15), SITE(48672)); const double t77470 = (num(t77469) + 1.0); set(t77467, NM(15), Value(t77470), SITE(48673)); t77470; });
Value k_39587 = ({ const Value t77471 = get(e_39586, NM(2096), SITE(48674)); ({ const Value t77472[] = {TX(2873)}; invoke(t77471, NM(357), SITE(48675), t77472, uint32_t(1)); }); });
if (!equal(get(e_39586, NM(56), SITE(48676)), TX(3222))) {
(void)({ const Value t77475 = ({ const Value t77474 = ({ Value t77473 = get(e_39586, NM(2096), SITE(48677)); element(t77473, double(i32(num(k_39587)) ^ i32(1.0))); }); !t77474.none() ? t77474 : null; }); set(e_39586, NM(2095), t77475, SITE(48678)); t77475; });
}
(void)({ const Value t77476 = TX(3309); set(e_39586, NM(1753), t77476, SITE(48679)); t77476; });
(void)({ const Value t77477 = TX(2); set(e_39586, NM(1017), t77477, SITE(48680)); t77477; });
(void)({ const Value t77478 = null; set(e_39586, NM(1897), t77478, SITE(48681)); t77478; });
(void)({ const Value t77482 = ({ const Value t77481 = ({ const Value t77480 = ({ const Value t77479 = null; set(e_39586, NM(2043), t77479, SITE(48682)); t77479; }); set(e_39586, NM(2105), t77480, SITE(48683)); t77480; }); set(e_39586, NM(2106), t77481, SITE(48684)); t77481; }); set(e_39586, NM(2107), t77482, SITE(48685)); t77482; });
(void)({ const Value t77483 = (truthy(get(e_39586, NM(2095), SITE(48686))) ? f5109(s2_39585, e_39586, undefined) : null); set(e_39586, NM(1977), t77483, SITE(48687)); t77483; });
(void)({ const Value t77490 = (truthy(({ const Value t77489 = ({ const Value t77488[] = {get(e_39586, NM(2095), SITE(48693))}; call(G.isRival_4717, undefined, t77488, uint32_t(1)); }); !truthy(t77489) ? t77489 : Value(!truthy(get(e_39586, NM(2103), SITE(48694)))); })) ? ({ const Value t77484 = G.TALE_4866; ({ const Value t77485[] = {s2_39585, get(e_39586, NM(2095), SITE(48688)), TX(572), ({ Obj* t77486 = object(2); copyInto(t77486, ({ Value t77487 = get(s2_39585, NM(1945), SITE(48689)); element(t77487, get(e_39586, NM(2095), SITE(48690))); })); t77486->put(NM(1335), get(e_39586, NM(1335), SITE(48691))); Value{t77486}; })}; invoke(t77484, NM(207), SITE(48692), t77485, uint32_t(4)); }); }) : TX(2)); set(e_39586, NM(2108), t77490, SITE(48695)); t77490; });
(void)({ const Value t77491 = TX(2); set(e_39586, NM(2109), t77491, SITE(48696)); t77491; });
return undefined;
}
// settle2 154821
Value f5122(Value s0_39658, Value result_39659) { 
Value s2_39660 = ({ const Value t77705[] = {s0_39658}; call(global(NM(1969), SITE(48963)), undefined, t77705, uint32_t(1)); });
(void)f5123(s2_39660, result_39659);
return s2_39660;
}
// function 155509
Value w5180(const Call& c) { (void)c;   const Value s2_39871 = c.fn->held_()[0]; const Value q2_39893 = c.fn->held_()[1];  Value r_39897 = c[0]; 
return f5084(s2_39871, get(q2_39893, NM(193), SITE(50231)), r_39897);
}
// P14 156201
Value f5223(Value x_39991, double y_39992, double at14_39979, double S37_39968, double g_39980) { 
return listed({Value((at14_39979 + (num(x_39991) * S37_39968))), Value((g_39980 + (y_39992 * S37_39968)))});
}
// function 156613
Value w5281(const Call& c) { (void)c;     Value p3_40200 = c[0]; 
return ({ const Value t79657 = p3_40200; ({ const Value t79658[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3849), Value(0.014)}; invoke(t79657, NM(175), SITE(50705), t79658, uint32_t(7)); }); });
}
// function 157986
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40619 = c[0]; 
(void)({ const Value t80586 = p2_40619; ({ const Value t80587[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_4949 - 0.74)), ({ const Value t80588 = p2_40619; ({ const Value t80589[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4039)}), listed({Value(0.35), TX(4040)}), listed({Value(1.0), TX(4041)})}; invoke(t80588, NM(236), SITE(51267), t80589, uint32_t(7)); }); }), Value(0.0)}; invoke(t80586, NM(126), SITE(51268), t80587, uint32_t(6)); }); });
for (Walk t80590(listed({Value(1.5), Value(2.4)})); t80590.next();) { Value y_40620 = t80590.now();
(void)({ const Value t80591 = p2_40619; ({ const Value t80592[] = {Value((-0.075)), y_40620, Value(0.15), Value(0.04), TX(4042)}; invoke(t80591, NM(126), SITE(51269), t80592, uint32_t(5)); }); });
}
(void)({ const Value t80593 = p2_40619; ({ const Value t80594[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1636)}; invoke(t80593, NM(126), SITE(51270), t80594, uint32_t(5)); }); });
return undefined;
}
// function 158369
Value w5418(const Call& c) { (void)c;   const Value t_40684 = c.fn->held_()[0];  Value p2_40700 = c[0]; 
return ({ const Value t80772 = p2_40700; ({ const Value t80773[] = {Value(0.62), Value(0.975), Value(function(w5419, "", 1, {t_40684}, 2))}; invoke(t80772, NM(431), SITE(51373), t80773, uint32_t(3)); }); });
}
// function 158369
Value w5419(const Call& c) { (void)c;   const Value t_40684 = c.fn->held_()[0];  Value p3_40701 = c[0]; 
(void)({ const Value t80774 = p3_40701; ({ const Value t80775[] = {Value(0.0), Value(0.0), Value(function(w5420, "", 1, {t_40684}, 2)), Value(0.0), Value(1.1)}; invoke(t80774, NM(431), SITE(51374), t80775, uint32_t(5)); }); });
(void)({ const Value t80776 = p3_40701; ({ const Value t80777[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t80776, NM(314), SITE(51375), t80777, uint32_t(5)); }); });
return undefined;
}
// box9 158385
Value f5421(Value c2_40703, Value what_40704) { Globals& G = *now_; 
const Value t80779 = c2_40703; needObject(t80779); Value G16_40705 = get(t80779, NM(425), SITE(51376)); double up6_40706 = 1.62; Value X_40707 = ({ const Value t80780[] = {get(G16_40705, NM(82), SITE(51377)), Value((num(get(G16_40705, NM(128), SITE(51378))) - 1.3)), add(get(G16_40705, NM(128), SITE(51379)), Value(1.3))}; call(G.clamp35_4941, undefined, t80780, uint32_t(3)); }); double y02_40708 = (num(add(Value(up6_40706), get(G16_40705, NM(528), SITE(51380)))) - 0.03); double y12_40709 = 1.0; Value mx_40710 = add(X_40707, Value((({ Value t80781 = get(G16_40705, NM(82), SITE(51381)); less(t80781, get(G16_40705, NM(128), SITE(51382)), 1); }) ? (-0.62) : 0.62))); double dir_40711 = Jsign((num(X_40707) - num(mx_40710))); bool clu_40712 = equal(what_40704, TX(2721));
return made(SHAPE(844), {what_40704, listed({X_40707, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2878), what_40704})}), listed({listed({Value(0.02), TX(3925)}), listed({Value(0.86), TX(3926), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(204)}), listed({Value(3.92), TX(204)}), listed({Value(4.27), TX(3925)})}), Value(function(w5422, "at", 1, {Value(y02_40708), Value(y12_40709), mx_40710, Value(dir_40711), X_40707, Value(up6_40706), G16_40705, Value(clu_40712)}, 0))});
}
// engine2 158417
Value f5427(Value c2_40727) { Globals& G = *now_; 
const Value t80819 = c2_40727; needObject(t80819); Value G16_40728 = get(t80819, NM(425), SITE(51393)); Value d_40729 = ({ const Value t80820[] = {G16_40728}; call(G.side5_4997, undefined, t80820, uint32_t(1)); }); double y02_40730 = (0.24 + G.DECK3_4953); Value clear2_40731 = add(({ Value t80821 = get(G16_40728, NM(2176), SITE(51394)); add(t80821, Value(G.DECK3_4953)); }), Value(0.12)); double far7_40732 = (Jmax((less(d_40729, Value(0.0), 1) ? ({ Value t80822 = get(G16_40728, NM(532), SITE(51395)); (num(t80822) - num(get(G16_40728, NM(1910), SITE(51396)))); }) : ({ Value t80823 = get(G16_40728, NM(1910), SITE(51397)); (num(t80823) - num(get(G16_40728, NM(534), SITE(51398)))); })), 0.5) + 0.62); Value mx_40733 = ({ Value t80824 = get(G16_40728, NM(1910), SITE(51399)); add(t80824, Value((num(d_40729) * far7_40732))); });
return made(SHAPE(844), {TX(1110), listed({({ Value t80825 = get(G16_40728, NM(1910), SITE(51400)); add(t80825, Value((num(d_40729) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2878), TX(1110)})}), ({ Arr* t80826 = array(3); spread(t80826, ({ const Value t80827[] = {Value(0.25), Value(2.7)}; call(G.hauled_5000, undefined, t80827, uint32_t(2)); })); t80826->push(listed({Value(3.07), TX(3934), Value((-2.0))})); t80826->push(listed({Value(3.1), TX(3932), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t80826}; }), Value(function(w5428, "at", 1, {Value(y02_40730), clear2_40731, G16_40728, d_40729, mx_40733}, 0))});
}
Value w5427(const Call& c) { (void)c;  return Value(f5427(c[0])); }
// function 160713
Value w5569(const Call& c) { (void)c;     Value p2_41198 = c[0]; 
return f5552(p2_41198, undefined);
}
// function 161351
Value w5744(const Call& c) { Globals& G = *now_; (void)c;     Value v_41733 = c[0]; 
return Value(double(i32(num(({ const Value t83378[] = {v_41733, Value(255.0), Value(0.55)}; call(G.mix26_5125, undefined, t83378, uint32_t(3)); }))) | i32(0.0)));
}
// function 164150
Value w5888(const Call& c) { (void)c;     Value l_42349 = c[0]; 
return ({ const Value t84483 = global(NM(14), SITE(53553)); ({ Arr* t84484 = array(1); spread(t84484, ({ const Value t84485 = l_42349; ({ const Value t84486[] = {Value(function(w5889, "", 1, {}, 2))}; invoke(t84485, NM(16), SITE(53554), t84486, uint32_t(1)); }); })); const Value t84484r = invoke(t84483, NM(287), SITE(53555), t84484->a, uint32_t(t84484->n)); keep(t84484); t84484r; }); });
}
// hand2 164331
Value f5899(Value a2_42410, Value b_42411, Value t_42412, Value t0_42413, Value what_42414) { Globals& G = *now_; 
Value u_42415 = ({ const Value t84605[] = {t_42412, t0_42413, add(t0_42413, Value(0.9))}; call(G.S24_5227, undefined, t84605, uint32_t(3)); }); Value x_42416 = ({ const Value t84606[] = {({ Value t84607 = get(a2_42410, NM(7), SITE(53652)); add(t84607, Value((0.4 * num(get(a2_42410, NM(114), SITE(53653)))))); }), ({ Value t84608 = get(b_42411, NM(7), SITE(53654)); add(t84608, Value((0.4 * num(get(b_42411, NM(114), SITE(53655)))))); }), u_42415}; call(G.mix30_5224, undefined, t84606, uint32_t(3)); });
for (Walk t84609(listed({listed({a2_42410, Value((less(t_42412, Value((num(t0_42413) - 0.5)), 1) && less(t_42412, add(t0_42413, Value(1.0)), 0)))}), listed({b_42411, Value((less(t_42412, Value((num(t0_42413) - 0.2)), 1) && less(t_42412, add(t0_42413, Value(1.5)), 0)))})})); t84609.next();) { const Value t84610 = listOf(t84609.now()); Value m3_42417 = element(t84610, 0.0); Value k_42418 = element(t84610, 1.0);
if (truthy(k_42418)) {
{
(void)({ const Value t84611 = TX(61); set(m3_42417, NM(113), t84611, SITE(53656)); t84611; });
(void)f5321(m3_42417, (((less(u_42415, Value(0.0), 1) && less(u_42415, Value(1.0), 0)) || equal(m3_42417, (less(u_42415, Value(0.5), 0) ? a2_42410 : b_42411))) ? x_42416 : ({ Value t84612 = get(m3_42417, NM(7), SITE(53657)); add(t84612, Value((0.4 * num(get(m3_42417, NM(114), SITE(53658)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_42412, Value((num(t0_42413) - 0.5)), 1) && less(t_42412, add(t0_42413, Value(1.4)), 0)) ? Value(function(w5900, "", 1, {x_42416, what_42414}, 2)) : null);
}
// start2 164444
Value f5924(Value c2_42497, Value d_42498) { Globals& G = *now_; 
Value a2_42499 = f5852(TX(2735), ({ Obj* t84789 = object(8); copyInto(t84789, c2_42497); t84789->put(NM(907), ({ const Value t84790[] = {get(d_42498, NM(419), SITE(53805))}; call(G.HOST_5214, undefined, t84790, uint32_t(1)); })); t84789->put(NM(419), get(d_42498, NM(419), SITE(53806))); t84789->put(NM(1019), get(d_42498, NM(1019), SITE(53807))); t84789->put(NM(2192), get(d_42498, NM(2192), SITE(53808))); t84789->put(NM(2193), get(d_42498, NM(2193), SITE(53809))); t84789->put(NM(345), Value(1.0)); t84789->put(NM(549), get(d_42498, NM(549), SITE(53810))); Value{t84789}; })); Value said_42500 = Value(object());
return ({ Obj* t84791 = object(4); copyInto(t84791, a2_42499); t84791->put(NM(549), get(d_42498, NM(549), SITE(53811))); t84791->put(NM(246), ({ const Value t84794 = ({ const Value t84792 = get(a2_42499, NM(246), SITE(53812)); ({ const Value t84793[] = {Value(function(w5925, "", 1, {said_42500, d_42498}, 2))}; invoke(t84792, NM(16), SITE(53813), t84793, uint32_t(1)); }); }); ({ const Value t84795[] = {Value(function(w5927, "", 1, {d_42498}, 2))}; invoke(t84794, NM(52), SITE(53814), t84795, uint32_t(1)); }); })); t84791->put(NM(942), Value((num(get(a2_42499, NM(58), SITE(53815))) - 0.05))); Value{t84791}; });
}
// fx 164453
Value w5931(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42515 = c.fn->held_()[0]; const Value e_42509 = c.fn->held_()[1];  Value x_42518 = c[0]; Value V3_42519 = c[1]; 
{ double n3_42520 = 0.0;
for (; (n3_42520 < 8.0); (n3_42520 = (n3_42520 + 1.0))) {
{
Value f3_42521 = f58(t_42515, 0.9, n3_42520, Value(8.0), undefined);
(void)({ const Value t84815[] = {x_42518, Value(({ Value t84819 = ({ const Value t84816 = V3_42519; ({ const Value t84817[] = {get(e_42509, NM(7), SITE(53829))}; invoke(t84816, NM(83), SITE(53830), t84817, uint32_t(1)); }); }); (num(t84819) - ({ double t84818 = (num(f3_42521) * 0.9); (t84818 * num(get(V3_42519, NM(135), SITE(53831)))); })); })), Value(({ Value t84822 = get(V3_42519, NM(8), SITE(53832)); (num(t84822) - ({ Value t84821 = ({ Value t84820 = get(e_42509, NM(8), SITE(53833)); add(t84820, Value((num(f3_42521) * 0.35))); }); (num(t84821) * num(get(V3_42519, NM(135), SITE(53834)))); })); })), Value(({ double t84823 = (0.05 + (num(f3_42521) * 0.2)); (t84823 * num(get(V3_42519, NM(135), SITE(53835)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_42521))))}; call(G.puff2_5255, undefined, t84815, uint32_t(6)); });
}
} }
return undefined;
}
// hushed 172681
Value f6025() { Globals& G = *now_; 
Value own8_42900 = get(get(G.S36_5579, NM(585), SITE(54640)), NM(94), SITE(54641));
{ Box* n3_42901 = box(Value(1.0));
for (bool t85726 = false;; t85726 = true) { if (t85726) { n3_42901 = box(n3_42901->v); (n3_42901->v = Value((num(n3_42901->v) + 1.0)));
 } if (!less(n3_42901->v, Value(6.0), 0)) break;
(void)({ const Value t85727[] = {Value(function(w6026, "", 0, {own8_42900, Value(reinterpret_cast<uint64_t>(n3_42901), 0)}, 2)), Value((num(n3_42901->v) * 22.0))}; call(global(NM(1028), SITE(54642)), undefined, t85727, uint32_t(2)); });
} }
(void)({ const Value t85728[] = {G.sets_6962, Value(140.0)}; call(global(NM(1028), SITE(54643)), undefined, t85728, uint32_t(2)); });
return undefined;
}
// say3 172784
Value w6034(const Call& c) { Globals& G = *now_; (void)c;     Value text2_42925 = c[0]; Value t85827 = c[1]; if (t85827.undef()) t85827 = TX(2); Value cls_42926 = t85827; Value t85828 = c[2]; if (t85828.undef()) t85828 = Value(0.0); Value hold4_42927 = t85828; 
Value p_42928 = ({ const Value t85829[] = {TX(4746)}; call(G.__5552, undefined, t85829, uint32_t(1)); });
if ((!truthy(hold4_42927) && ({ Value t85831 = ({ const Value t85830 = global(NM(1026), SITE(54760)); invoke(t85830, NM(937), SITE(54761), nullptr, uint32_t(0)); }); less(t85831, G.sayT_5615, 0); }))) {
return undefined;
}
if (truthy(({ const Value t85834 = text2_42925; !truthy(t85834) ? t85834 : ({ const Value t85832 = get(G.body2_5553, NM(18), SITE(54762)); ({ const Value t85833[] = {TX(4747)}; invoke(t85832, NM(2342), SITE(54763), t85833, uint32_t(1)); }); }); }))) {
(void)(text2_42925 = ({ const Value t85835[] = {text2_42925}; call(G.spoken_5852, undefined, t85835, uint32_t(1)); }));
}
if (({ Value t85836 = get(p_42928, NM(2312), SITE(54764)); !equal(t85836, text2_42925); })) {
{
Value l_42929 = ({ const Value t85837 = text2_42925; ({ const Value t85838[] = {regex(TX(4748), "")}; invoke(t85837, NM(20), SITE(54765), t85838, uint32_t(1)); }); });
(void)({ const Value t85839 = TX(2); set(p_42928, NM(2312), t85839, SITE(54766)); t85839; });
if (less(lengthOf(l_42929, SITE(54767)), Value(1.0), 1)) {
for (Walk t85840(l_42929); t85840.next();) { Value q2_42930 = t85840.now();
{
Value e_42931 = ({ const Value t85841 = global(NM(5), SITE(54768)); ({ const Value t85842[] = {TX(4749)}; invoke(t85841, NM(39), SITE(54769), t85842, uint32_t(1)); }); });
(void)({ const Value t85843 = q2_42930; set(e_42931, NM(2312), t85843, SITE(54770)); t85843; });
(void)({ const Value t85844 = p_42928; ({ const Value t85845[] = {e_42931}; invoke(t85844, NM(2343), SITE(54771), t85845, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t85846 = text2_42925; set(p_42928, NM(2312), t85846, SITE(54772)); t85846; });
}
}
}
(void)({ const Value t85847[] = {p_42928}; call(G.fitted_5614, undefined, t85847, uint32_t(1)); });
(void)({ const Value t85848 = cls_42926; set(p_42928, NM(2344), t85848, SITE(54773)); t85848; });
(void)(G.sayT_5615 = (truthy(hold4_42927) ? add(({ const Value t85849 = global(NM(1026), SITE(54774)); invoke(t85849, NM(937), SITE(54775), nullptr, uint32_t(0)); }), hold4_42927) : Value(0.0)));
return undefined;
}
// setLevel 174028
Value f6056(Value n3_43022, Value all6_43023) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1781), SITE(55111)))) {
return undefined;
}
Value l_43024 = element(G.LEVELS3_4006, n3_43022); Value keep4_43025 = (truthy(all6_43023) ? Value(object()) : ({ const Value t86171 = global(NM(50), SITE(55112)); ({ const Value t86172[] = {({ const Value t86173 = get(l_43024, NM(470), SITE(55113)); ({ const Value t86174[] = {Value(function(w6057, "", 1, {}, 2))}; invoke(t86173, NM(16), SITE(55114), t86174, uint32_t(1)); }); })}; invoke(t86171, NM(1080), SITE(55115), t86172, uint32_t(1)); }); }));
(void)({ const Value t86175 = n3_43022; set(G.S36_5579, NM(422), t86175, SITE(55116)); t86175; });
(void)({ Value t86178 = G.S36_5579; ({ const Value t86177 = ({ Obj* t86176 = object(2); copyInto(t86176, get(l_43024, NM(179), SITE(55117))); copyInto(t86176, keep4_43025); Value{t86176}; }); set(t86178, NM(2323), t86177, SITE(55118)); t86177; }); });
(void)({ const double t86179 = 0.0; set(G.S36_5579, NM(2363), Value(t86179), SITE(55119)); t86179; });
(void)({ const Value t86180 = G.store4_4336; ({ const Value t86181[] = {TX(4822), Value(0.0)}; invoke(t86180, NM(179), SITE(55120), t86181, uint32_t(2)); }); });
(void)f6053(undefined);
if (truthy(call(G.stands4_5679, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6056(const Call& c) { (void)c;  return Value(f6056(c[0], c[1])); }
// begin 367
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(56804)))) {
return null;
}
if (truthy(({ const Value t87696 = get(G.CHIP_43, NM(283), SITE(56805)); !truthy(t87696) ? t87696 : Value(equal(get(get(G.CHIP_43, NM(283), SITE(56806)), NM(2187), SITE(56807)), self)); }))) {
{
Value x2_43260 = ({ const Value t87697 = get(G.CHIP_43, NM(283), SITE(56808)); ({ const Value t87698[] = {Value(Jround(({ Value t87699 = get(self, NM(4), SITE(56809)); (num(t87699) * num(get(self, NM(217), SITE(56810)))); }))), Value(Jround(({ Value t87700 = get(self, NM(182), SITE(56811)); (num(t87700) * num(get(self, NM(217), SITE(56812)))); })))}; invoke(t87697, NM(1186), SITE(56813), t87698, uint32_t(2)); }); });
(void)({ const Value t87701 = x2_43260; ({ const Value t87702[] = {get(self, NM(217), SITE(56814)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56815)), Value(0.0), Value(0.0)}; invoke(t87701, NM(1037), SITE(56816), t87702, uint32_t(6)); }); });
return x2_43260;
}
}
Value x_43257 = get(self, NM(7), SITE(56817)); double W8_43258 = Jround(({ Value t87703 = get(self, NM(4), SITE(56818)); (num(t87703) * num(get(self, NM(217), SITE(56819)))); })); double H6_43259 = Jround(({ Value t87704 = get(self, NM(182), SITE(56820)); (num(t87704) * num(get(self, NM(217), SITE(56821)))); }));
if ((!equal(get(get(self, NM(324), SITE(56822)), NM(27), SITE(56823)), Value(W8_43258)) || !equal(get(get(self, NM(324), SITE(56824)), NM(40), SITE(56825)), Value(H6_43259)))) {
{
(void)({ const double t87705 = W8_43258; set(get(self, NM(324), SITE(56826)), NM(27), Value(t87705), SITE(56827)); t87705; });
(void)({ const double t87706 = H6_43259; set(get(self, NM(324), SITE(56828)), NM(40), Value(t87706), SITE(56829)); t87706; });
}
}
(void)({ const Value t87707 = x_43257; ({ const Value t87708[] = {get(self, NM(217), SITE(56830)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56831)), Value(0.0), Value(0.0)}; invoke(t87707, NM(1037), SITE(56832), t87708, uint32_t(6)); }); });
(void)({ const Value t87709 = x_43257; ({ const Value t87710[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(56833)), get(self, NM(182), SITE(56834))}; invoke(t87709, NM(1768), SITE(56835), t87710, uint32_t(4)); }); });
return x_43257;
}
// max 1195
Value w6271(const Call& c) { (void)c;     Value r_43817 = c[0]; 
return Value(((std::ceil(((num(r_43817) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1597
Value w6301(const Call& c) { (void)c;   const Value U2_43693 = c.fn->held_()[0]; const Value oilT2_43686 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value clamp52_43684 = c.fn->held_()[4]; const Value num22_43691 = c.fn->held_()[5];  Value p_43993 = c[0]; Value S37_43994 = c[1]; Value D9_43995 = c[2]; Value v_43996 = c[3]; 
Value t_43997 = get(v_43996, NM(122), SITE(58071)); Value W8_43998 = TX(2619); Value dim12_43999 = TX(5364);
if (truthy(get(v_43996, NM(101), SITE(58072)))) {
{
(void)({ const Value t89357 = listed({listed({TX(5120), glue({Value(Jround(num(({ const Value t89347 = U2_43693; ({ const Value t89348[] = {TX(4958), ({ const Value t89349 = get(t_43997, NM(2318), SITE(58073)); !t89349.none() ? t89349 : Value(20.0); })}; invoke(t89347, NM(302), SITE(58074), t89348, uint32_t(2)); }); })))), TX(5045)}), ({ const Value t89350[] = {t_43997}; call(oilT2_43686, undefined, t89350, uint32_t(1)); })}), listed({TX(5128), glue({Value(Jround(num(({ const Value t89351 = U2_43693; ({ const Value t89352[] = {TX(4958), ({ const Value t89353 = get(t_43997, NM(2510), SITE(58075)); !t89353.none() ? t89353 : Value(20.0); })}; invoke(t89351, NM(302), SITE(58076), t89352, uint32_t(2)); }); })))), TX(5045)}), ({ const Value t89354[] = {t_43997}; call(water5_43687, undefined, t89354, uint32_t(1)); })}), listed({TX(5124), glue({Value(Jround((100.0 * num(({ const Value t89355[] = {t_43997, D9_43995}; call(fuel2_43688, undefined, t89355, uint32_t(2)); }))))), TX(4808)}), ({ const Value t89356[] = {t_43997, D9_43995}; call(fuel2_43688, undefined, t89356, uint32_t(2)); })})}); ({ const Value t89358[] = {Value(function(w6302, "", 2, {p_43993, dim12_43999, W8_43998, clamp52_43684}, 2))}; invoke(t89357, NM(21), SITE(58077), t89358, uint32_t(1)); }); });
(void)({ const Value t89359 = p_43993; ({ const Value t89360[] = {TX(5365), Value(115.5), Value((-32.0)), Value(7.0), dim12_43999, made(SHAPE(1124), {Value(32.0), Value(9.0)})}; invoke(t89359, NM(593), SITE(58078), t89360, uint32_t(6)); }); });
}
}
(void)({ const Value t89361 = p_43993; ({ const Value t89362[] = {get(v_43996, NM(35), SITE(58079)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t89363 = v_43996; ({ const Value t89364[] = {W8_43998, TX(5366)}; invoke(t89363, NM(239), SITE(58080), t89364, uint32_t(2)); }); }), made(SHAPE(1125), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t89361, NM(2503), SITE(58081), t89362, uint32_t(6)); }); });
(void)({ const Value t89365[] = {p_43993, get(v_43996, NM(897), SITE(58082)), Value(115.5), Value(27.0), Value(17.0), W8_43998, Value(32.0)}; call(num22_43691, undefined, t89365, uint32_t(7)); });
(void)({ const Value t89366 = p_43993; ({ const Value t89367[] = {get(v_43996, NM(2512), SITE(58083)), Value(115.5), Value(42.0), Value(7.0), dim12_43999, made(SHAPE(1113), {Value(1.0), Value(32.0)})}; invoke(t89366, NM(37), SITE(58084), t89367, uint32_t(6)); }); });
(void)({ const Value t89368 = p_43993; ({ const Value t89369[] = {Value(0.0), Value((-2.0)), ({ const Value t89370 = p_43993; ({ const Value t89371[] = {S37_43994, get(v_43996, NM(0), SITE(58085))}; invoke(t89370, NM(1383), SITE(58086), t89371, uint32_t(2)); }); }), TX(5171), Value(77.0), Value(5.0), ({ const Value t89372 = p_43993; ({ const Value t89373[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(265), TX(5367)}; invoke(t89372, NM(1060), SITE(58087), t89373, uint32_t(6)); }); }), Value(13.0)}; invoke(t89368, NM(549), SITE(58088), t89369, uint32_t(8)); }); });
(void)({ const Value t89374 = p_43993; ({ const Value t89375[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5368)}; invoke(t89374, NM(231), SITE(58089), t89375, uint32_t(4)); }); });
(void)({ const Value t89376 = p_43993; ({ const Value t89377[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5369)}; invoke(t89376, NM(47), SITE(58090), t89377, uint32_t(5)); }); });
return undefined;
}
// function 2653
Value w6385(const Call& c) { (void)c;     Value q2_44618 = c[0]; 
return listed({element(q2_44618, 0.0), element(q2_44618, 1.0), add(element(q2_44618, 5.0), Value(2.0))});
}
// function 2753
Value w6394(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44688 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44693 = c.fn->held_()[3]; const Value H6_44694 = c.fn->held_()[4];  Value f3_44695 = c[0]; Value i_44696 = c[1]; 
const Value t91119 = listOf(element(get(self, NM(1152), SITE(59095)), i_44696)); Value x_44697 = element(t91119, 0.0); Value y_44698 = element(t91119, 1.0); double r_44699 = (less(i_44696, Value(3.0), 1) ? 13.4 : (truthy(i_44696) ? 9.2 : 12.6));
(void)({ const Value t91120 = p_44688; ({ const Value t91121[] = {x_44697, y_44698, ({ const Value t91122[] = {Value(((-52.0) + (104.0 * num(({ const Value t91123[] = {f3_44695, Value((-0.03)), Value(1.05)}; call(clamp52_43684, undefined, t91123, uint32_t(3)); })))))}; call(clk2_43682, undefined, t91122, uint32_t(1)); }), TX(5200), Value(r_44699), Value(1.9), N8_44693, Value(3.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91120, NM(549), SITE(59096), t91121, uint32_t(9)); }); });
(void)({ const Value t91124 = p_44688; ({ const Value t91125[] = {x_44697, y_44698, Value(2.6), H6_44694}; invoke(t91124, NM(231), SITE(59097), t91125, uint32_t(4)); }); });
return undefined;
}
// line 4421
Value w6517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_45474 = c[0]; Value w_45475 = c[1]; Value q2_45476 = restArgs(c, 2); 
if (truthy(({ const bool t92590 = equal(Value(kindOf(c2_45474)), TX(100)); !t92590 ? Value(t92590) : ({ const Value t92589 = get(self, NM(32), SITE(60029)); truthy(t92589) ? t92589 : Value(less(get(({ const Value t92588[] = {c2_45474}; call(G.hue_109, undefined, t92588, uint32_t(1)); }), NM(183), SITE(60030)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t92591 = array(3); t92591->push(({ const Value t92592 = self; ({ const Value t92593[] = {c2_45474}; invoke(t92592, NM(128), SITE(60031), t92593, uint32_t(1)); }); })); t92591->push(w_45475); spread(t92591, q2_45476); const Value t92591r = call(superGet(HOMECLASS, NM(48), false, self), self, t92591->a, uint32_t(t92591->n)); keep(t92591); t92591r; });
}
return undefined;
}
// box 4431
Value w6520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45489 = c[0]; Value t_45490 = c[1]; Value w_45491 = c[2]; Value h4_45492 = c[3]; Value r_45493 = c[4]; Value c2_45494 = c[5]; Value e_45495 = c[6]; Value ew_45496 = c[7]; 
if (truthy(({ const Value t92612 = get(self, NM(32), SITE(60039)); !truthy(t92612) ? t92612 : ({ const Value t92610 = self; ({ const Value t92611[] = {add(l_45489, Value((num(w_45491) / 2.0))), add(t_45490, Value((num(h4_45492) / 2.0)))}; invoke(t92610, NM(479), SITE(60040), t92611, uint32_t(2)); }); }); }))) {
(void)({ const Value t92613[] = {l_45489, t_45490, w_45491, h4_45492, r_45493, c2_45494, e_45495, ew_45496}; call(superGet(HOMECLASS, NM(82), false, self), self, t92613, uint32_t(8)); });
} else {
if (truthy(({ const Value t92614 = c2_45494; !truthy(t92614) ? t92614 : Value(equal(get(self, NM(697), SITE(60041)), c2_45494)); }))) {
(void)({ const Value t92615[] = {l_45489, t_45490, w_45491, h4_45492, r_45493, ({ const Value t92619 = get(self, NM(181), SITE(60042)); truthy(t92619) ? t92619 : ({ const Value t92616[] = {({ const Value t92617[] = {TX(5390), ({ const Value t92618 = get(self, NM(115), SITE(60043)); truthy(t92618) ? t92618 : TX(5775); }), Value(0.5)}; call(G.toward_112, undefined, t92617, uint32_t(3)); }), TX(1492), Value(0.25)}; call(G.toward_112, undefined, t92616, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(82), false, self), self, t92615, uint32_t(6)); });
} else {
if (truthy(({ const Value t92627 = ({ const Value t92620 = c2_45494; !truthy(t92620) ? t92620 : Value(equal(get(self, NM(2532), SITE(60044)), c2_45494)); }); truthy(t92627) ? t92627 : ({ const bool t92626 = equal(Value(kindOf(c2_45494)), TX(100)); !t92626 ? Value(t92626) : ({ const Value t92625 = ({ const Value t92621 = self; ({ const Value t92622[] = {c2_45494}; invoke(t92621, NM(1618), SITE(60045), t92622, uint32_t(1)); }); }); truthy(t92625) ? t92625 : Value((less(get(({ const Value t92623[] = {c2_45494}; call(G.hue_109, undefined, t92623, uint32_t(1)); }), NM(77), SITE(60046)), Value(0.6), 1) && less(get(({ const Value t92624[] = {c2_45494}; call(G.hue_109, undefined, t92624, uint32_t(1)); }), NM(183), SITE(60047)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t92628[] = {l_45489, t_45490, w_45491, h4_45492, r_45493, c2_45494}; call(superGet(HOMECLASS, NM(82), false, self), self, t92628, uint32_t(6)); });
} else {
{
(void)({ const Value t92629 = get(self, NM(7), SITE(60048)); invoke(t92629, NM(159), SITE(60049), nullptr, uint32_t(0)); });
(void)({ const Value t92630 = get(self, NM(7), SITE(60050)); ({ const Value t92631[] = {l_45489, t_45490, w_45491, h4_45492}; invoke(t92630, NM(214), SITE(60051), t92631, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// back 5197
Value w6588(const Call& c) { (void)c;     Value p_45813 = c[0]; Value S37_45814 = c[1]; 
(void)({ const Value t93797 = p_45813; ({ const Value t93798[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6004), TX(6005)}; invoke(t93797, NM(618), SITE(60785), t93798, uint32_t(7)); }); });
(void)({ const Value t93799 = p_45813; ({ const Value t93800[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6006), Value(1.2)}; invoke(t93799, NM(82), SITE(60786), t93800, uint32_t(8)); }); });
for (Walk t93801(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93801.next();) { const Value t93802 = listOf(t93801.now()); Value a2_45816 = element(t93802, 0.0); Value b_45817 = element(t93802, 1.0);
(void)({ const Value t93803 = p_45813; ({ const Value t93804[] = {a2_45816, b_45817, Value(4.4), add(a2_45816, b_45817)}; invoke(t93803, NM(2519), SITE(60787), t93804, uint32_t(4)); }); });
}
(void)({ const Value t93805 = p_45813; ({ const Value t93806[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t93807 = p_45813; ({ const Value t93808[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t93807, NM(1045), SITE(60788), t93808, uint32_t(3)); }); })}; invoke(t93805, NM(231), SITE(60789), t93806, uint32_t(4)); }); });
(void)({ const Value t93809 = p_45813; ({ const Value t93810[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5178)}; invoke(t93809, NM(231), SITE(60790), t93810, uint32_t(4)); }); });
(void)({ const Value t93811 = p_45813; ({ const Value t93812[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6007), TX(6008)}; invoke(t93811, NM(680), SITE(60791), t93812, uint32_t(5)); }); });
Value S210_45815 = get(S37_45814, NM(1095), SITE(60792));
(void)({ const Value t93813 = p_45813; ({ const Value t93814[] = {S37_45814, Value((num(S210_45815) * 0.47)), Value((num(S210_45815) * 0.72)), Value(77.5), Value(7.0), TX(6009)}; invoke(t93813, NM(899), SITE(60793), t93814, uint32_t(6)); }); });
(void)({ const Value t93815 = p_45813; ({ const Value t93816[] = {S37_45814, Value((num(S210_45815) * 0.72)), Value((num(S210_45815) * 0.93)), Value(77.5), Value(7.0), TX(6010)}; invoke(t93815, NM(899), SITE(60794), t93816, uint32_t(6)); }); });
(void)({ const Value t93817 = p_45813; ({ const Value t93818[] = {S37_45814, Value((num(S210_45815) * 0.93)), get(S37_45814, NM(288), SITE(60795)), Value(77.5), Value(7.0), TX(6011)}; invoke(t93817, NM(899), SITE(60796), t93818, uint32_t(6)); }); });
(void)({ const Value t93819 = p_45813; ({ const Value t93820[] = {S37_45814, Value(73.0), made(SHAPE(1163), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5649), Value(0.0), TX(6012)})})}; invoke(t93819, NM(2504), SITE(60797), t93820, uint32_t(3)); }); });
(void)({ const Value t93821 = p_45813; ({ const Value t93822[] = {S37_45814, Value(49.0), Value(14.0), TX(5649), made(SHAPE(1121), {made(SHAPE(1081), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t93821, NM(2505), SITE(60798), t93822, uint32_t(5)); }); });
(void)({ const Value t93823 = p_45813; ({ const Value t93824[] = {add(TX(5414), get(S37_45814, NM(2506), SITE(60799))), Value((-36.0)), Value(23.0), Value(8.5), TX(6013), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t93823, NM(593), SITE(60800), t93824, uint32_t(6)); }); });
(void)({ const Value t93825 = p_45813; ({ const Value t93826[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5185), TX(5966)}; invoke(t93825, NM(269), SITE(60801), t93826, uint32_t(7)); }); });
(void)({ const Value t93827 = p_45813; ({ const Value t93828[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5185), TX(5966)}; invoke(t93827, NM(269), SITE(60802), t93828, uint32_t(7)); }); });
for (Walk t93829(listed({listed({Value((-60.0)), TX(3830)}), listed({Value(0.0), TX(5128)}), listed({Value(60.0), TX(5124)})})); t93829.next();) { const Value t93830 = listOf(t93829.now()); Value y_45818 = element(t93830, 0.0); Value n3_45819 = element(t93830, 1.0);
{
(void)({ const Value t93831 = p_45813; ({ const Value t93832[] = {Value(94.0), y_45818, Value(28.5), ({ const Value t93833 = p_45813; ({ const Value t93834[] = {Value(94.0), y_45818, Value(28.5)}; invoke(t93833, NM(1045), SITE(60803), t93834, uint32_t(3)); }); })}; invoke(t93831, NM(231), SITE(60804), t93832, uint32_t(4)); }); });
(void)({ const Value t93835 = p_45813; ({ const Value t93836[] = {Value(94.0), y_45818, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1169), {Value(4.0), n3_45819, TX(5178), (equal(y_45818, Value(0.0)) ? TX(6011) : null), Value(8.0)})}; invoke(t93835, NM(1131), SITE(60805), t93836, uint32_t(6)); }); });
}
}
return undefined;
}
// rowOf 5678
Value w6624(const Call& c) { (void)c;     Value n3_46028 = c[0]; Value f3_46029 = c[1]; 
{ double i_46030 = 0.0;
for (; less(Value(i_46030), n3_46028, 0); (i_46030 = (i_46030 + 1.0))) {
(void)({ const Value t94498[] = {Value(i_46030), Value(((i_46030 + 0.5) / num(n3_46028)))}; call(f3_46029, undefined, t94498, uint32_t(2)); });
} }
return undefined;
}
// function 5845
Value w6644(const Call& c) { (void)c;   const double top2_46105 = num(c.fn->held_()[0]);  Value q2_46109 = c[0]; 
return Value(((top2_46105 / num(q2_46109)) <= 6.5));
}
// of3 7408
Value f6817(Value l2_46867, Value D9_46861) { 
return listed({({ const Value t96538 = global(NM(14), SITE(62920)); ({ Arr* t96539 = array(2); t96539->push(Value(({ Value t96540 = get(D9_46861, NM(7), SITE(62921)); (num(t96540) - num(get(D9_46861, NM(126), SITE(62922)))); }))); spread(t96539, ({ const Value t96541 = l2_46867; ({ const Value t96542[] = {Value(function(w6818, "", 1, {}, 2))}; invoke(t96541, NM(16), SITE(62923), t96542, uint32_t(1)); }); })); const Value t96539r = invoke(t96538, NM(287), SITE(62924), t96539->a, uint32_t(t96539->n)); keep(t96539); t96539r; }); }), ({ const Value t96543 = global(NM(14), SITE(62925)); ({ Arr* t96544 = array(2); t96544->push(({ Value t96545 = get(D9_46861, NM(7), SITE(62926)); add(t96545, get(D9_46861, NM(126), SITE(62927))); })); spread(t96544, ({ const Value t96546 = l2_46867; ({ const Value t96547[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t96546, NM(16), SITE(62928), t96547, uint32_t(1)); }); })); const Value t96544r = invoke(t96543, NM(288), SITE(62929), t96544->a, uint32_t(t96544->n)); keep(t96544); t96544r; }); })});
}
// tank 7424
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value i_46880 = c[0]; Value C5_46881 = c[1]; 
Value c2_46882 = ({ const Value t96574 = ({ const Value t96573[] = {i_46880}; call(G.norm_181, undefined, t96573, uint32_t(1)); }); ({ const Value t96575[] = {Value(function(w6825, "", 1, {}, 2))}; invoke(t96574, NM(355), SITE(62972), t96575, uint32_t(1)); }); }); Value D9_46883 = ({ const Value t96576[] = {i_46880, C5_46881}; call(G.chief_192, undefined, t96576, uint32_t(2)); });
return (truthy(c2_46882) ? listed({Value(({ Value t96577 = get(c2_46882, NM(7), SITE(62973)); (num(t96577) - num((truthy(get(c2_46882, NM(82), SITE(62976))) ? Value((num(element(get(c2_46882, NM(82), SITE(62974)), 0.0)) / 2.0)) : get(c2_46882, NM(126), SITE(62975))))); })), ({ Value t96578 = get(c2_46882, NM(7), SITE(62977)); add(t96578, (truthy(get(c2_46882, NM(82), SITE(62980))) ? Value((num(element(get(c2_46882, NM(82), SITE(62978)), 0.0)) / 2.0)) : get(c2_46882, NM(126), SITE(62979)))); })}) : (truthy(({ const Value t96579 = G.TOLD_188; ({ const Value t96580[] = {i_46880}; invoke(t96579, NM(57), SITE(62983), t96580, uint32_t(1)); }); })) ? listed({Value((num(get(D9_46883, NM(7), SITE(62981))) - 4.0)), add(get(D9_46883, NM(7), SITE(62982)), Value(4.0))}) : null));
}
// function 7425
Value w6825(const Call& c) { (void)c;     Value c3_46884 = c[0]; 
return Value(equal(get(c3_46884, NM(135), SITE(62984)), TX(40)));
}
// depth 7682
Value w6860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47030 = c[0]; Value c2_47031 = c[1]; 
Value g_47032 = ({ const Value t96947 = x_47030; ({ const Value t96948[] = {Value(0.0), Value(({ Value t96949 = get(c2_47031, NM(241), SITE(63328)); (num(t96949) - num(get(c2_47031, NM(126), SITE(63329)))); })), Value(0.0), Value(({ Value t96950 = get(c2_47031, NM(241), SITE(63330)); (num(t96950) - (num(get(c2_47031, NM(126), SITE(63331))) * 0.35)); }))}; invoke(t96947, NM(265), SITE(63332), t96948, uint32_t(4)); }); });
(void)({ const Value t96951 = g_47032; ({ const Value t96952[] = {Value(0.0), TX(6395)}; invoke(t96951, NM(43), SITE(63333), t96952, uint32_t(2)); }); });
(void)({ const Value t96953 = g_47032; ({ const Value t96954[] = {Value(1.0), TX(1443)}; invoke(t96953, NM(43), SITE(63334), t96954, uint32_t(2)); }); });
(void)({ const Value t96955 = g_47032; set(x_47030, NM(25), t96955, SITE(63335)); t96955; });
(void)({ const Value t96956 = x_47030; invoke(t96956, NM(159), SITE(63336), nullptr, uint32_t(0)); });
(void)({ const Value t96957 = x_47030; ({ const Value t96958[] = {get(c2_47031, NM(7), SITE(63337)), get(c2_47031, NM(241), SITE(63338)), get(c2_47031, NM(126), SITE(63339)), Value(0.0), Value(G.TAU3_147)}; invoke(t96957, NM(175), SITE(63340), t96958, uint32_t(5)); }); });
(void)({ const Value t96959 = x_47030; invoke(t96959, NM(161), SITE(63341), nullptr, uint32_t(0)); });
return undefined;
}
// function 7797
Value w6873(const Call& c) { Globals& G = *now_; (void)c;     const Value t97213 = listOf(c[0]); Value v_47161 = element(t97213, 0.0); 
return listed({v_47161, Value(toStr(Value((Jround((num(({ const Value t97214 = G.U_21; ({ const Value t97215[] = {TX(5038), v_47161}; invoke(t97214, NM(302), SITE(63567), t97215, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// oursAt 8468
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47456 = c[0]; Value out10_47457 = c[1]; 
return Value((less(out10_47457, Value(0.0), 0) ? (2.4 * num(out10_47457)) : ({ double t98109 = (G.LANE_227 * num(out10_47457)); (t98109 + ({ Value t98108 = get(q2_47456, NM(1306), SITE(64419)); (num(t98108) * Jmax(0.0, Jmin(1.0, ((num(out10_47457) - num(get(q2_47456, NM(115), SITE(64420)))) + 1.0)))); })); })));
}
// lotOf 9194
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value look7_47900 = c[0]; 
return ({ const Value t98943 = element(G.CELL2_305, look7_47900); truthy(t98943) ? t98943 : Value(15.0); });
}
// to 9521
Value w7036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47943 = c[0]; 
double d_47944 = (num(t_47943) - num(({ const Value t99009 = get(self, NM(122), SITE(65175)); !t99009.none() ? t99009 : t_47943; })));
(void)({ const Value t99010 = t_47943; set(self, NM(122), t99010, SITE(65176)); t99010; });
(void)({ const double t99011 = (((d_47944 > 0.0) && (d_47944 < 0.3)) ? d_47944 : 0.0); set(self, NM(2410), Value(t99011), SITE(65177)); t99011; });
({ const Value t99012 = self; const Value t99014 = get(t99012, NM(115), SITE(65178)); const double t99015 = (num(t99014) + 1.0); set(t99012, NM(115), Value(t99015), SITE(65179)); t99015; });
if (less(get(get(self, NM(235), SITE(65180)), NM(177), SITE(65181)), Value(400.0), 1)) {
(void)({ const Value t99016 = get(self, NM(235), SITE(65182)); invoke(t99016, NM(178), SITE(65183), nullptr, uint32_t(0)); });
}
return self;
}
// barge 11727
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value K_48439 = c[0]; Value i_48440 = c[1]; Value T4_48441 = c[2]; 
const Value t99834 = T4_48441; needObject(t99834); Value r_48442 = get(t99834, NM(126), SITE(65790)); Value R3_48443 = ({ const Value t99835[] = {K_48439}; call(G.river_467, undefined, t99835, uint32_t(1)); });
if (!truthy(R3_48443)) {
return undefined;
}
double len2_48444 = (less(({ const Value t99836[] = {Value(1.0)}; call(r_48442, undefined, t99836, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_48445 = (less(({ const Value t99837[] = {Value(2.0)}; call(r_48442, undefined, t99837, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48446 = ({ Value t99840 = get(i_48440, NM(77), SITE(65791)); add(t99840, ({ const Value t99838[] = {K_48439, Value(520.0), Value(3.4), ({ const Value t99839[] = {Value(3.0)}; call(r_48442, undefined, t99839, uint32_t(1)); }), Value(dir_48445)}; call(G.run2_468, undefined, t99838, uint32_t(5)); })); }); Value z_48447 = get(i_48440, NM(108), SITE(65792)); double m3_48448 = ({ Value t99841 = get(K_48439, NM(181), SITE(65793)); (num(t99841) / num(add(z_48447, get(K_48439, NM(285), SITE(65794))))); }); Value X_48449 = ({ const Value t99842 = K_48439; ({ const Value t99843[] = {x_48446, z_48447}; invoke(t99842, NM(296), SITE(65795), t99843, uint32_t(2)); }); });
if ((less(X_48449, Value((num(get(get(K_48439, NM(82), SITE(65796)), NM(7), SITE(65797))) - (130.0 * m3_48448))), 0) || less(X_48449, add(get(K_48439, NM(300), SITE(65798)), Value((130.0 * m3_48448))), 1))) {
return undefined;
}
Value y_48450 = ({ const Value t99844 = K_48439; ({ const Value t99845[] = {get(R3_48443, NM(422), SITE(65799)), z_48447}; invoke(t99844, NM(297), SITE(65800), t99845, uint32_t(2)); }); }); Value P14_48451 = ({ const Value t99846[] = {K_48439, X_48449, y_48450, Value(m3_48448), get(T4_48441, NM(48), SITE(65801)), Value(dir_48445)}; call(G.pen_463, undefined, t99846, uint32_t(6)); }); Value load_48452 = ({ const Value t99847[] = {Value(4.0)}; call(r_48442, undefined, t99847, uint32_t(1)); }); double up6_48453 = (less(load_48452, Value(0.25), 0) ? 3.0 : 1.5); double h4_48454 = (len2_48444 / 2.0);
(void)({ const double t99848 = 0.9; set(get(K_48439, NM(128), SITE(65802)), NM(162), Value(t99848), SITE(65803)); t99848; });
(void)({ const Value t99849[] = {K_48439, Value((num(X_48449) - ((dir_48445 * h4_48454) * m3_48448))), y_48450, Value(m3_48448), Value(dir_48445), Value(26.0)}; call(G.wake_469, undefined, t99849, uint32_t(6)); });
(void)({ const Value t99850 = P14_48451; ({ const Value t99851[] = {listed({listed({Value((-h4_48454)), Value(0.0)}), listed({Value((-h4_48454)), Value((up6_48453 + 0.7))}), listed({Value(((-h4_48454) + 14.0)), Value((up6_48453 + 0.5))}), listed({Value((h4_48454 - 9.0)), Value(up6_48453)}), listed({Value((h4_48454 - 0.5)), Value((up6_48453 + 1.3))}), listed({Value((h4_48454 - 3.0)), Value(0.0)})}), ({ const Value t99852 = T4_48441; ({ const Value t99853[] = {({ Value t99855 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t99855, double(i32((num(({ const Value t99854[] = {Value(5.0)}; call(r_48442, undefined, t99854, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99852, NM(240), SITE(65804), t99853, uint32_t(1)); }); })}; invoke(t99850, NM(245), SITE(65805), t99851, uint32_t(2)); }); });
(void)({ const Value t99856 = P14_48451; ({ const Value t99857[] = {listed({listed({Value((-h4_48454)), Value((up6_48453 + 0.35))}), listed({Value((-h4_48454)), Value((up6_48453 + 0.7))}), listed({Value(((-h4_48454) + 14.0)), Value((up6_48453 + 0.5))}), listed({Value((h4_48454 - 9.0)), Value(up6_48453)}), listed({Value((h4_48454 - 0.5)), Value((up6_48453 + 1.3))}), listed({Value((h4_48454 - 0.7)), Value((up6_48453 + 0.9))}), listed({Value((h4_48454 - 9.0)), Value((up6_48453 - 0.3))}), listed({Value(((-h4_48454) + 14.0)), Value((up6_48453 + 0.2))})}), ({ const Value t99858 = T4_48441; ({ const Value t99859[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t99858, NM(240), SITE(65806), t99859, uint32_t(1)); }); }), Value(false)}; invoke(t99856, NM(245), SITE(65807), t99857, uint32_t(3)); }); });
if ((less(load_48452, Value(0.25), 3) && less(load_48452, Value(0.62), 0))) {
{
Value l_48457 = listed({listed({Value(((-h4_48454) + 17.0)), Value(up6_48453)})});
{ double a2_48458 = ((-h4_48454) + 19.0);
for (; (a2_48458 < (h4_48454 - 13.0)); (void)(a2_48458 = (a2_48458 + 6.0))) {
(void)({ const Value t99861 = l_48457; ({ const Value t99862[] = {listed({Value(a2_48458), Value(((up6_48453 + 1.4) + (0.9 * num(({ const Value t99863[] = {Value(6.0), Value(double(i32(a2_48458) | i32(0.0)))}; call(r_48442, undefined, t99863, uint32_t(2)); })))))}), listed({Value((a2_48458 + 3.0)), Value((up6_48453 + 1.9))})}; invoke(t99861, NM(2), SITE(65808), t99862, uint32_t(2)); }); });
} }
(void)({ const Value t99864 = l_48457; ({ const Value t99865[] = {listed({Value((h4_48454 - 11.0)), Value(up6_48453)})}; invoke(t99864, NM(2), SITE(65809), t99865, uint32_t(1)); }); });
(void)({ const Value t99866 = P14_48451; ({ const Value t99867[] = {l_48457, ({ const Value t99868 = T4_48441; ({ const Value t99869[] = {(less(load_48452, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t99868, NM(240), SITE(65810), t99869, uint32_t(1)); }); })}; invoke(t99866, NM(245), SITE(65811), t99867, uint32_t(2)); }); });
}
} else {
if (less(load_48452, Value(0.62), 3)) {
{ double a2_48459 = ((-h4_48454) + 17.0);
for (; (a2_48459 < (h4_48454 - 14.0)); (void)(a2_48459 = (a2_48459 + 6.3))) {
{ double q2_48460 = 0.0;
for (; (q2_48460 < 2.0); (q2_48460 = (q2_48460 + 1.0))) {
if (less(({ const Value t99872[] = {Value(7.0), Value(double(i32(({ double t99873 = (a2_48459 * 2.0); (t99873 + q2_48460); })) | i32(0.0)))}; call(r_48442, undefined, t99872, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t99874 = P14_48451; ({ const Value t99875[] = {Value(a2_48459), Value((up6_48453 + (q2_48460 * 2.5))), Value(6.1), Value(2.5), ({ const Value t99876 = T4_48441; ({ const Value t99877[] = {({ Value t99880 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t99880, double(i32((num(({ const Value t99878[] = {Value(8.0), Value(double(i32(({ double t99879 = (a2_48459 * 2.0); (t99879 + q2_48460); })) | i32(0.0)))}; call(r_48442, undefined, t99878, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t99876, NM(240), SITE(65812), t99877, uint32_t(1)); }); })}; invoke(t99874, NM(82), SITE(65813), t99875, uint32_t(5)); }); });
} else {
(void)({ const Value t99881 = P14_48451; ({ const Value t99882[] = {Value(((-h4_48454) + 17.0)), Value(up6_48453), Value((len2_48444 - 31.0)), Value(0.9), ({ const Value t99883 = T4_48441; ({ const Value t99884[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t99883, NM(240), SITE(65814), t99884, uint32_t(1)); }); })}; invoke(t99881, NM(82), SITE(65815), t99882, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t99885 = P14_48451; ({ const Value t99886[] = {Value(((-h4_48454) + 17.0)), Value(up6_48453), Value((len2_48444 - 31.0)), Value(1.2), ({ const Value t99887 = T4_48441; ({ const Value t99888[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t99887, NM(240), SITE(65816), t99888, uint32_t(1)); }); })}; invoke(t99885, NM(82), SITE(65817), t99886, uint32_t(5)); }); });
}
}
(void)({ const Value t99889 = P14_48451; ({ const Value t99890[] = {Value(((-h4_48454) + 2.0)), Value((up6_48453 + 0.6)), Value(11.0), Value(2.7), ({ const Value t99891 = T4_48441; ({ const Value t99892[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t99891, NM(240), SITE(65818), t99892, uint32_t(1)); }); })}; invoke(t99889, NM(82), SITE(65819), t99890, uint32_t(5)); }); });
(void)({ const Value t99893 = P14_48451; ({ const Value t99894[] = {Value(((-h4_48454) + 7.0)), Value((up6_48453 + 3.3)), Value(4.6), Value(2.3), ({ const Value t99895 = T4_48441; ({ const Value t99896[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t99895, NM(240), SITE(65820), t99896, uint32_t(1)); }); })}; invoke(t99893, NM(82), SITE(65821), t99894, uint32_t(5)); }); });
(void)({ const Value t99897 = P14_48451; ({ const Value t99898[] = {Value(((-h4_48454) + 7.3)), Value((up6_48453 + 4.0)), Value(4.0), Value(1.1), ({ const Value t99899[] = {K_48439, Value(0.1)}; call(G.pane_464, undefined, t99899, uint32_t(2)); })}; invoke(t99897, NM(82), SITE(65822), t99898, uint32_t(5)); }); });
(void)({ const Value t99900 = P14_48451; ({ const Value t99901[] = {listed({listed({listed({Value(((-h4_48454) + 0.6)), Value((up6_48453 + 0.7))}), listed({Value(((-h4_48454) + 0.6)), Value((up6_48453 + 4.4))})}), listed({listed({Value((h4_48454 - 4.0)), Value((up6_48453 + 0.8))}), listed({Value((h4_48454 - 4.0)), Value((up6_48453 + 4.8))})})}), get(T4_48441, NM(48), SITE(65823)), Value(0.8)}; invoke(t99900, NM(246), SITE(65824), t99901, uint32_t(3)); }); });
const Value t99902 = K_48439; needObject(t99902); Value c2_48455 = get(t99902, NM(128), SITE(65825)); double t_48456 = (num(get(K_48439, NM(123), SITE(65826))) * 3.0);
(void)({ const Value t99903 = c2_48455; invoke(t99903, NM(159), SITE(65827), nullptr, uint32_t(0)); });
(void)({ const Value t99904 = c2_48455; ({ const Value t99905[] = {({ const Value t99906 = P14_48451; ({ const Value t99907[] = {Value(((-h4_48454) + 0.6))}; invoke(t99906, NM(83), SITE(65828), t99907, uint32_t(1)); }); }), ({ const Value t99908 = P14_48451; ({ const Value t99909[] = {Value((up6_48453 + 4.4))}; invoke(t99908, NM(241), SITE(65829), t99909, uint32_t(1)); }); })}; invoke(t99904, NM(166), SITE(65830), t99905, uint32_t(2)); }); });
(void)({ const Value t99910 = c2_48455; ({ const Value t99911[] = {({ const Value t99912 = P14_48451; ({ const Value t99913[] = {Value(((-h4_48454) - 2.2))}; invoke(t99912, NM(83), SITE(65831), t99913, uint32_t(1)); }); }), ({ const Value t99914 = P14_48451; ({ const Value t99915[] = {Value(((up6_48453 + 4.2) + (0.3 * std::sin(t_48456))))}; invoke(t99914, NM(241), SITE(65832), t99915, uint32_t(1)); }); })}; invoke(t99910, NM(165), SITE(65833), t99911, uint32_t(2)); }); });
(void)({ const Value t99916 = c2_48455; ({ const Value t99917[] = {({ const Value t99918 = P14_48451; ({ const Value t99919[] = {Value(((-h4_48454) - 2.2))}; invoke(t99918, NM(83), SITE(65834), t99919, uint32_t(1)); }); }), ({ const Value t99920 = P14_48451; ({ const Value t99921[] = {Value(((up6_48453 + 2.9) + (0.3 * std::sin(t_48456))))}; invoke(t99920, NM(241), SITE(65835), t99921, uint32_t(1)); }); })}; invoke(t99916, NM(165), SITE(65836), t99917, uint32_t(2)); }); });
(void)({ const Value t99922 = c2_48455; ({ const Value t99923[] = {({ const Value t99924 = P14_48451; ({ const Value t99925[] = {Value(((-h4_48454) + 0.6))}; invoke(t99924, NM(83), SITE(65837), t99925, uint32_t(1)); }); }), ({ const Value t99926 = P14_48451; ({ const Value t99927[] = {Value((up6_48453 + 3.0))}; invoke(t99926, NM(241), SITE(65838), t99927, uint32_t(1)); }); })}; invoke(t99922, NM(165), SITE(65839), t99923, uint32_t(2)); }); });
(void)({ const Value t99930 = ({ const Value t99928 = T4_48441; ({ const Value t99929[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t99928, NM(240), SITE(65840), t99929, uint32_t(1)); }); }); set(c2_48455, NM(25), t99930, SITE(65841)); t99930; });
(void)({ const Value t99931 = c2_48455; invoke(t99931, NM(161), SITE(65842), nullptr, uint32_t(0)); });
if (less(get(get(K_48439, NM(171), SITE(65843)), NM(203), SITE(65844)), Value(0.01), 1)) {
{
(void)({ const Value t99937 = ({ const Value t99932 = K_48439; ({ const Value t99933[] = {G.WHITE4_459, ({ const Value t99934 = get(K_48439, NM(171), SITE(65845)); ({ const Value t99935[] = {({ const Value t99936[] = {Value(9.0)}; call(r_48442, undefined, t99936, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t99934, NM(101), SITE(65846), t99935, uint32_t(4)); }); })}; invoke(t99932, NM(233), SITE(65847), t99933, uint32_t(2)); }); }); set(c2_48455, NM(25), t99937, SITE(65848)); t99937; });
(void)({ const Value t99938 = c2_48455; ({ const Value t99939[] = {Value((num(({ const Value t99940 = P14_48451; ({ const Value t99941[] = {Value((h4_48454 - 4.0))}; invoke(t99940, NM(83), SITE(65849), t99941, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t99942 = P14_48451; ({ const Value t99943[] = {Value((up6_48453 + 5.0))}; invoke(t99942, NM(241), SITE(65850), t99943, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t99938, NM(44), SITE(65851), t99939, uint32_t(4)); }); });
}
}
(void)({ const Value t99944[] = {K_48439, Value((num(X_48449) - (h4_48454 * m3_48448))), add(X_48449, Value((h4_48454 * m3_48448))), y_48450, Value(((0.7 * up6_48453) * m3_48448))}; call(G.mirror2_470, undefined, t99944, uint32_t(5)); });
return undefined;
}
// frisian 11847
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48527 = c[0]; Value i_48528 = c[1]; Value T4_48529 = c[2]; 
const Value t100143 = T4_48529; needObject(t100143); Value r_48530 = get(t100143, NM(126), SITE(65983)); Value m3_48531 = get(T4_48529, NM(235), SITE(65984)); Value P14_48532 = ({ const Value t100144[] = {K_48527, get(T4_48529, NM(83), SITE(65985)), add(get(T4_48529, NM(8), SITE(65986)), Value(1.0)), m3_48531, get(T4_48529, NM(48), SITE(65987)), Value((less(({ const Value t100145[] = {Value(1.0)}; call(r_48530, undefined, t100145, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_463, undefined, t100144, uint32_t(6)); }); Value brick2_48533 = ({ const Value t100146 = T4_48529; ({ const Value t100147[] = {(less(({ const Value t100148[] = {Value(2.0)}; call(r_48530, undefined, t100148, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t100146, NM(240), SITE(65988), t100147, uint32_t(1)); }); }); Value reed3_48534 = (less(get(K_48527, NM(332), SITE(65991)), Value(0.4), 1) ? ({ const Value t100149 = T4_48529; ({ const Value t100150[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100149, NM(240), SITE(65989), t100150, uint32_t(1)); }); }) : ({ const Value t100151 = T4_48529; ({ const Value t100152[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t100151, NM(240), SITE(65990), t100152, uint32_t(1)); }); })); double w_48535 = 19.0;
(void)({ Value t100154 = get(K_48527, NM(128), SITE(65992)); ({ const double t100153 = (less(m3_48531, Value(2.5), 1) ? 1.0 : 0.8); set(t100154, NM(162), Value(t100153), SITE(65993)); t100153; }); });
(void)({ const Value t100155 = P14_48532; ({ const Value t100156[] = {Value(0.0), Value((-0.3)), Value(w_48535), Value(3.0), brick2_48533}; invoke(t100155, NM(82), SITE(65994), t100156, uint32_t(5)); }); });
(void)({ const Value t100157[] = {K_48527, P14_48532, Value(0.0), Value(w_48535), Value(2.5), Value(8.6), Value(2.6), reed3_48534, Value(0.0)}; call(G.longRoof_465, undefined, t100157, uint32_t(9)); });
(void)({ const Value t100158 = P14_48532; ({ const Value t100159[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_48533}; invoke(t100158, NM(245), SITE(65995), t100159, uint32_t(2)); }); });
(void)({ const Value t100160 = P14_48532; ({ const Value t100161[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_48534}; invoke(t100160, NM(245), SITE(65996), t100161, uint32_t(2)); }); });
if (less(m3_48531, Value(0.9), 1)) {
{
(void)({ const Value t100162 = P14_48532; ({ const Value t100163[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t100164 = T4_48529; ({ const Value t100165[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t100164, NM(240), SITE(65997), t100165, uint32_t(1)); }); })}; invoke(t100162, NM(82), SITE(65998), t100163, uint32_t(5)); }); });
for (Walk t100166(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t100166.next();) { Value a2_48536 = t100166.now();
(void)({ const Value t100167 = P14_48532; ({ const Value t100168[] = {a2_48536, Value(0.9), Value(1.4), Value(1.2), ({ const Value t100169[] = {K_48527, ({ const Value t100170[] = {Value(double(i32((num(a2_48536) * 9.0)) | i32(0.0)))}; call(r_48530, undefined, t100170, uint32_t(1)); })}; call(G.pane_464, undefined, t100169, uint32_t(2)); })}; invoke(t100167, NM(82), SITE(65999), t100168, uint32_t(5)); }); });
}
(void)({ const Value t100171 = P14_48532; ({ const Value t100172[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t100173[] = {K_48527, ({ const Value t100174[] = {Value(40.0)}; call(r_48530, undefined, t100174, uint32_t(1)); })}; call(G.pane_464, undefined, t100173, uint32_t(2)); })}; invoke(t100171, NM(82), SITE(66000), t100172, uint32_t(5)); }); });
}
}
(void)({ const Value t100175 = P14_48532; ({ const Value t100176[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_48533}; invoke(t100175, NM(82), SITE(66001), t100176, uint32_t(5)); }); });
if (less(({ const Value t100177[] = {Value(6.0)}; call(r_48530, undefined, t100177, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t100178 = K_48527; needObject(t100178); Value c2_48537 = get(t100178, NM(128), SITE(66002));
(void)({ const Value t100183 = ({ const Value t100179 = T4_48529; ({ const Value t100180[] = {({ const Value t100181 = K_48527; ({ const Value t100182[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t100181, NM(281), SITE(66003), t100182, uint32_t(2)); }); })}; invoke(t100179, NM(240), SITE(66004), t100180, uint32_t(1)); }); }); set(c2_48537, NM(25), t100183, SITE(66005)); t100183; });
(void)({ const Value t100184 = c2_48537; invoke(t100184, NM(159), SITE(66006), nullptr, uint32_t(0)); });
{ double e_48538 = 0.0;
for (; (e_48538 < 6.0); (e_48538 = (e_48538 + 1.0))) {
(void)({ const Value t100186 = c2_48537; ({ const Value t100187[] = {({ const Value t100188 = P14_48532; ({ const Value t100189[] = {Value(((-3.0) - (e_48538 * 2.3)))}; invoke(t100188, NM(83), SITE(66007), t100189, uint32_t(1)); }); }), ({ const Value t100190 = P14_48532; ({ const Value t100191[] = {add(Value(1.6), ({ const Value t100192[] = {Value((20.0 + e_48538))}; call(r_48530, undefined, t100192, uint32_t(1)); }))}; invoke(t100190, NM(241), SITE(66008), t100191, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t100193[] = {Value((30.0 + e_48538))}; call(r_48530, undefined, t100193, uint32_t(1)); }))) * num(m3_48531))), Value(0.0), Value(G.TAU10_458)}; invoke(t100186, NM(175), SITE(66009), t100187, uint32_t(5)); }); });
} }
(void)({ const Value t100194 = c2_48537; invoke(t100194, NM(161), SITE(66010), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hives 12200
Value w7193(const Call& c) { Globals& G = *now_; (void)c;     Value K_48723 = c[0]; Value q2_48724 = c[1]; Value T4_48725 = c[2]; 
double n3_48726 = (5.0 + double(i32((num(({ const Value t100570 = T4_48725; ({ const Value t100571[] = {Value(1.0)}; invoke(t100570, NM(126), SITE(66299), t100571, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48727 = 0.0;
for (; (e_48727 < n3_48726); (e_48727 = (e_48727 + 1.0))) {
{
const Value t100576 = listOf(({ const Value t100573 = T4_48725; ({ const Value t100574[] = {({ Value t100575 = get(T4_48725, NM(83), SITE(66300)); add(t100575, Value(((e_48727 - (n3_48726 / 2.0)) * 1.05))); })}; invoke(t100573, NM(53), SITE(66301), t100574, uint32_t(1)); }); })); Value x_48728 = element(t100576, 0.0); Value y_48729 = element(t100576, 1.0); Value m3_48730 = get(T4_48725, NM(235), SITE(66302)); Value P14_48731 = ({ const Value t100577[] = {K_48723, x_48728, y_48729, m3_48730, get(T4_48725, NM(239), SITE(66303))}; call(G.pen_463, undefined, t100577, uint32_t(5)); });
(void)({ const double t100578 = 0.9; set(get(K_48723, NM(128), SITE(66304)), NM(162), Value(t100578), SITE(66305)); t100578; });
(void)({ const Value t100579 = P14_48731; ({ const Value t100580[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t100581 = T4_48725; ({ const Value t100582[] = {({ Value t100584 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t100584, double(i32((num(({ const Value t100583[] = {get(q2_48724, NM(110), SITE(66306)), Value(e_48727)}; call(G.hash_224, undefined, t100583, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t100581, NM(161), SITE(66307), t100582, uint32_t(1)); }); })}; invoke(t100579, NM(82), SITE(66308), t100580, uint32_t(5)); }); });
(void)({ const Value t100585 = P14_48731; ({ const Value t100586[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t100587 = T4_48725; ({ const Value t100588[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t100587, NM(161), SITE(66309), t100588, uint32_t(1)); }); })}; invoke(t100585, NM(82), SITE(66310), t100586, uint32_t(5)); }); });
}
} }
return undefined;
}
// alpchurch 13488
Value w7297(const Call& c) { (void)c;     Value K_49317 = c[0]; Value i_49318 = c[1]; Value T4_49319 = c[2]; 
(void)({ Value t102051 = get(T4_49319, NM(83), SITE(67181)); Value t102052 = add(get(T4_49319, NM(8), SITE(67182)), Value(1.0)); Value t102053 = get(T4_49319, NM(235), SITE(67183)); f237(K_49317, t102051, t102052, t102053, made(SHAPE(1244), {get(i_49318, NM(106), SITE(67184)), get(T4_49319, NM(240), SITE(67185)), get(T4_49319, NM(48), SITE(67186))})); });
if (truthy(get(i_49318, NM(276), SITE(67187)))) {
return undefined;
}
Value P14_49320 = f126(K_49317, T4_49319, undefined); Value kind3_49321 = (less(({ const Value t102054 = T4_49319; ({ const Value t102055[] = {Value(3.0)}; invoke(t102054, NM(126), SITE(67188), t102055, uint32_t(1)); }); }), Value(0.5), 0) ? TX(82) : TX(105));
(void)({ const Value t102056 = P14_49320; ({ const Value t102057[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_49321, Value(Jmod(num(get(i_49318, NM(106), SITE(67189))), 5.0))}; invoke(t102056, NM(261), SITE(67190), t102057, uint32_t(5)); }); });
if (less(({ const Value t102058 = T4_49319; ({ const Value t102059[] = {Value(4.0)}; invoke(t102058, NM(126), SITE(67191), t102059, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102060 = P14_49320; ({ const Value t102061[] = {Value(23.0), Value(0.0), Value(11.0), kind3_49321, Value((Jmod(num(get(i_49318, NM(106), SITE(67192))), 5.0) + 1.0))}; invoke(t102060, NM(261), SITE(67193), t102061, uint32_t(5)); }); });
}
return undefined;
}
// gondola 13708
Value w7319(const Call& c) { (void)c;     Value K_49472 = c[0]; Value i_49473 = c[1]; Value T4_49474 = c[2]; 
(void)f242(K_49472, i_49473, T4_49474, 0.0);
return undefined;
}
// settlement 15324
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value K_50158 = c[0]; Value i_50159 = c[1]; Value T4_50160 = c[2]; 
double n3_50161 = (4.0 + double(i32((num(({ const Value t104672 = T4_50160; ({ const Value t104673[] = {Value(1.0)}; invoke(t104672, NM(126), SITE(69124), t104673, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_50162 = double(i32((num(({ const Value t104674 = T4_50160; ({ const Value t104675[] = {Value(2.0)}; invoke(t104674, NM(126), SITE(69125), t104675, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_50163 = 0.0;
for (; (e_50163 < n3_50161); (e_50163 = (e_50163 + 1.0))) {
{
Value P14_50164 = f126(K_50158, T4_50160, made(SHAPE(1264), {Value(((e_50163 - (n3_50161 / 2.0)) * 16.5)), Value(1.0)})); Value s2_50165 = ({ Value t104677 = get(i_50159, NM(106), SITE(69126)); add(t104677, Value((e_50163 * 7.0))); }); Value wall4_50166 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_50162);
(void)({ const Value t104678 = P14_50164; ({ const Value t104679[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_50166, G.TILE_396, Value(1.6)}; invoke(t104678, NM(151), SITE(69127), t104679, uint32_t(8)); }); });
(void)({ const Value t104680 = P14_50164; ({ const Value t104681[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_50162) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_50166)}; invoke(t104680, NM(245), SITE(69128), t104681, uint32_t(2)); }); });
(void)({ const Value t104682 = P14_50164; ({ const Value t104683[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_50165, made(SHAPE(30), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t104682, NM(254), SITE(69129), t104683, uint32_t(10)); }); });
(void)({ const Value t104684 = P14_50164; ({ const Value t104685[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_50165, Value(1.0))}; invoke(t104684, NM(254), SITE(69130), t104685, uint32_t(9)); }); });
(void)({ const Value t104686 = P14_50164; ({ const Value t104687[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t104686, NM(82), SITE(69131), t104687, uint32_t(5)); }); });
(void)({ const Value t104688 = P14_50164; ({ const Value t104689[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t104688, NM(82), SITE(69132), t104689, uint32_t(5)); }); });
if ((less(({ const Value t104690[] = {s2_50165, Value(3.0)}; call(G.hash_224, undefined, t104690, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_50158, NM(243), SITE(69133))))) {
(void)({ const Value t104691 = P14_50164; ({ const Value t104692[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t104693[] = {get(get(K_50158, NM(120), SITE(69134)), NM(104), SITE(69135)), Value(14.0), Value(6.0)}; call(G.ease_223, undefined, t104693, uint32_t(3)); })))), Value(5.0)}; invoke(t104691, NM(260), SITE(69136), t104692, uint32_t(7)); }); });
}
if (less(get(T4_50160, NM(235), SITE(69137)), Value(1.6), 1)) {
(void)({ const Value t104694 = P14_50164; ({ const Value t104695[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t104694, NM(245), SITE(69138), t104695, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// mat5 16779
Value f7521(Value q2_51067, Value a2_51068, Value css12_51062, Value mixc16_51063, Value K_51060, Value z_51061, Value L3_51064, double dark5_51065) { if (missing(a2_51068)) a2_51068 = Value(1.0); 
return ({ const Value t107291[] = {({ const Value t107292[] = {({ const Value t107293 = K_51060; ({ const Value t107294[] = {z_51061, ({ const Value t107295 = L3_51064; ({ const Value t107296[] = {q2_51067}; invoke(t107295, NM(267), SITE(70674), t107296, uint32_t(1)); }); })}; invoke(t107293, NM(284), SITE(70675), t107294, uint32_t(2)); }); }), get(L3_51064, NM(78), SITE(70676)), Value(dark5_51065)}; call(mixc16_51063, undefined, t107292, uint32_t(3)); }), a2_51068}; call(css12_51062, undefined, t107291, uint32_t(2)); });
}
Value w7521(const Call& c) { (void)c; const Value css12_51062 = c.fn->held_()[0]; const Value mixc16_51063 = c.fn->held_()[1]; const Value K_51060 = c.fn->held_()[2]; const Value z_51061 = c.fn->held_()[3]; const Value L3_51064 = c.fn->held_()[4]; const double dark5_51065 = num(c.fn->held_()[5]); return Value(f7521(c[0], c[1], css12_51062, mixc16_51063, K_51060, z_51061, L3_51064, dark5_51065)); }
// brassband 18067
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_51467 = c[0]; Value q2_51468 = c[1]; Value T4_51469 = c[2]; 
if ((!truthy(({ const Value t108130[] = {K_51467}; call(G.out_640, undefined, t108130, uint32_t(1)); })) || !truthy(({ const Value t108131[] = {K_51467}; call(G.warm3_641, undefined, t108131, uint32_t(1)); })))) {
return undefined;
}
Value P14_51470 = f126(K_51467, T4_51469, undefined);
(void)({ const Value t108132 = P14_51470; ({ const Value t108133[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t108132, NM(82), SITE(71234), t108133, uint32_t(5)); }); });
{ double e_51471 = 0.0;
for (; (e_51471 < 7.0); (e_51471 = (e_51471 + 1.0))) {
{
double a2_51472 = ((-4.2) + (e_51471 * 1.4)); const Value t108137 = listOf(({ const Value t108135 = T4_51469; ({ const Value t108136[] = {add(get(q2_51468, NM(77), SITE(71235)), Value(a2_51472))}; invoke(t108135, NM(53), SITE(71236), t108136, uint32_t(1)); }); })); Value x_51473 = element(t108137, 0.0); Value y_51474 = element(t108137, 1.0);
(void)({ const Value t108138 = K_51467; ({ const Value t108139[] = {get(P14_51470, NM(128), SITE(71237)), x_51473, Value((num(y_51474) - (0.55 * num(get(T4_51469, NM(235), SITE(71238)))))), get(T4_51469, NM(235), SITE(71239)), ({ Obj* t108140 = object(9); copyInto(t108140, ({ const Value t108141 = K_51467; ({ const Value t108142[] = {({ Value t108143 = get(q2_51468, NM(110), SITE(71240)); add(t108143, Value(e_51471)); })}; invoke(t108141, NM(353), SITE(71241), t108142, uint32_t(1)); }); })); t108140->put(NM(130), ({ const Value t108144 = T4_51469; ({ const Value t108145[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t108144, NM(161), SITE(71242), t108145, uint32_t(1)); }); })); t108140->put(NM(131), ({ const Value t108146 = T4_51469; ({ const Value t108147[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t108146, NM(161), SITE(71243), t108147, uint32_t(1)); }); })); t108140->put(NM(133), ({ const Value t108148 = T4_51469; ({ const Value t108149[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108148, NM(161), SITE(71244), t108149, uint32_t(1)); }); })); t108140->put(NM(143), Value(2.0)); t108140->put(NM(144), ({ const Value t108150 = T4_51469; ({ const Value t108151[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t108150, NM(161), SITE(71245), t108151, uint32_t(1)); }); })); t108140->put(NM(57), TX(623)); t108140->put(NM(48), get(T4_51469, NM(239), SITE(71246))); t108140->put(NM(123), ({ Value t108152 = get(K_51467, NM(123), SITE(71247)); add(t108152, Value(e_51471)); })); Value{t108140}; })}; invoke(t108138, NM(1483), SITE(71248), t108139, uint32_t(5)); }); });
(void)({ const Value t108153 = P14_51470; ({ const Value t108154[] = {Value((a2_51472 + 0.45)), Value(1.95), Value(((e_51471 == 3.0) ? 0.5 : 0.26)), ((e_51471 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t108153, NM(231), SITE(71249), t108154, uint32_t(4)); }); });
}
} }
{ double e_51475 = 0.0;
for (; (e_51475 < 6.0); (e_51475 = (e_51475 + 1.0))) {
(void)({ const Value t108156[] = {P14_51470, Value(((-5.0) + (e_51475 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_644, undefined, t108156, uint32_t(9)); });
} }
return undefined;
}
// P3 20088
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value t_51874 = c[0]; 
return (G.DOM_711 ? ({ const Value t109141[] = {t_51874}; construct(global(NM(369), SITE(71829)), t109141, uint32_t(1)); }) : t_51874);
}
// step 20842
Value w7745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51976 = c[0]; Value s2_51977 = c[1]; Value v_51978 = c[2]; Value here3_51979 = c[3]; const Value t109383 = c[4]; needObject(t109383); Value off3_51980 = get(t109383, NM(852), SITE(71995)); Value special_51981 = get(t109383, NM(1393), SITE(71996)); Value odd3_51982 = get(t109383, NM(2684), SITE(71997)); Value idler_51983 = get(t109383, NM(2685), SITE(71998)); 
const Value t109384 = self; needObject(t109384); Value Q2_51984 = get(t109384, NM(1152), SITE(71999)); Value T4_51985 = get(t109384, NM(828), SITE(72000)); Value t_51986 = get(T4_51985, NM(123), SITE(72001)); double kmh_51987 = (num(v_51978) * 3.6); double me_51988 = (num(get(T4_51985, NM(58), SITE(72002))) / 2.0);
(void)({ const double t109386 = Jmax(0.0, ({ Value t109385 = get(self, NM(2006), SITE(72003)); (num(t109385) - (num(dt_51976) / 13.0)); })); set(self, NM(2006), Value(t109386), SITE(72004)); t109386; });
(void)({ const double t109388 = Jmax(0.0, ({ Value t109387 = get(self, NM(2186), SITE(72005)); (num(t109387) - (num(dt_51976) / 9.0)); })); set(self, NM(2186), Value(t109388), SITE(72006)); t109388; });
{ double i_51993 = (num(lengthOf(get(self, NM(1941), SITE(72007)), SITE(72008))) - 1.0);
for (; (i_51993 >= 0.0); (i_51993 = (i_51993 - 1.0))) {
{
Value q2_51994 = ({ Value t109390 = get(self, NM(1941), SITE(72009)); element(t109390, i_51993); });
if ((({ const Value t109391 = q2_51994; const Value t109393 = get(t109391, NM(122), SITE(72010)); const double t109394 = (num(t109393) - num(dt_51976)); set(t109391, NM(122), Value(t109394), SITE(72011)); t109394; }) <= 0.0)) {
{
(void)({ const Value t109395 = get(self, NM(1941), SITE(72012)); ({ const Value t109396[] = {Value(i_51993), Value(1.0)}; invoke(t109395, NM(318), SITE(72013), t109396, uint32_t(2)); }); });
if (truthy(({ const Value t109397 = get(T4_51985, NM(183), SITE(72014)); ({ const Value t109398[] = {get(q2_51994, NM(112), SITE(72015))}; invoke(t109397, NM(277), SITE(72016), t109398, uint32_t(1)); }); }))) {
(void)({ const Value t109399 = q2_51994; ({ const Value t109400[] = {get(q2_51994, NM(112), SITE(72017))}; invoke(t109399, NM(920), SITE(72018), t109400, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t109402 = self; Value t109401 = get(t109402, NM(2682), SITE(72019)); if (t109401.none()) { t109401 = Value(({ Value t109406 = ({ const Value t109403 = self; invoke(t109403, NM(1267), SITE(72021), nullptr, uint32_t(0)); }); (num(t109406) * num(({ const Value t109404 = self; ({ const Value t109405[] = {get(Q2_51984, NM(897), SITE(72022))}; invoke(t109404, NM(854), SITE(72023), t109405, uint32_t(1)); }); }))); })); set(t109402, NM(2682), t109401, SITE(72020)); } t109401; });
(void)({ const Value t109408 = self; Value t109407 = get(t109408, NM(2681), SITE(72024)); if (t109407.none()) { t109407 = Value(({ Value t109412 = ({ const Value t109409 = self; invoke(t109409, NM(1267), SITE(72026), nullptr, uint32_t(0)); }); (num(t109412) * num(({ const Value t109410 = self; ({ const Value t109411[] = {get(Q2_51984, NM(1742), SITE(72027))}; invoke(t109410, NM(854), SITE(72028), t109411, uint32_t(1)); }); }))); })); set(t109408, NM(2681), t109407, SITE(72025)); } t109407; });
(void)({ const Value t109414 = self; Value t109413 = get(t109414, NM(2680), SITE(72029)); if (t109413.none()) { t109413 = Value(0.0); set(t109414, NM(2680), t109413, SITE(72030)); } t109413; });
(void)({ const Value t109415 = self; const Value t109417 = get(t109415, NM(2680), SITE(72031)); const double t109418 = (num(t109417) - num(dt_51976)); set(t109415, NM(2680), Value(t109418), SITE(72032)); t109418; });
bool fast_51989 = ((less(Value(kmh_51987), get(get(Q2_51984, NM(897), SITE(72033)), NM(2686), SITE(72034)), 1) && !truthy(off3_51980)) && !equal(get(here3_51979, NM(468), SITE(72035)), Value(0.0)));
if (fast_51989) {
(void)({ const Value t109419 = self; const Value t109421 = get(t109419, NM(2682), SITE(72036)); const double t109422 = (num(t109421) - num(dt_51976)); set(t109419, NM(2682), Value(t109422), SITE(72037)); t109422; });
}
Value known4_51990 = ({ const Value t109425 = ({ const Value t109424 = ({ const Value t109423 = special_51981; !truthy(t109423) ? t109423 : Value((kmh_51987 > 25.0)); }); !truthy(t109424) ? t109424 : Value((kmh_51987 < 190.0)); }); !truthy(t109425) ? t109425 : Value(!truthy(off3_51980)); });
if (truthy(known4_51990)) {
(void)({ const Value t109426 = self; const Value t109428 = get(t109426, NM(2681), SITE(72038)); const double t109429 = (num(t109428) - num(dt_51976)); set(t109426, NM(2681), Value(t109429), SITE(72039)); t109429; });
}
Value tear_51991 = ({ const Value t109432 = ({ const Value t109431 = ({ const Value t109430 = get(here3_51979, NM(99), SITE(72040)); !truthy(t109430) ? t109430 : Value(!truthy(off3_51980)); }); !truthy(t109431) ? t109431 : Value(less(get(here3_51979, NM(468), SITE(72041)), Value(0.0), 1)); }); !truthy(t109432) ? t109432 : Value((kmh_51987 > Jmax(75.0, (1.5 * num(get(here3_51979, NM(468), SITE(72042))))))); });
(void)({ const Value t109434 = self; Value t109433 = get(t109434, NM(2687), SITE(72043)); if (t109433.none()) { t109433 = Value((2.0 + (3.0 * num(({ const Value t109435 = self; invoke(t109435, NM(1267), SITE(72045), nullptr, uint32_t(0)); }))))); set(t109434, NM(2687), t109433, SITE(72044)); } t109433; });
if (truthy(tear_51991)) {
(void)({ const Value t109436 = self; const Value t109438 = get(t109436, NM(2687), SITE(72046)); const double t109439 = (num(t109438) - num(dt_51976)); set(t109436, NM(2687), Value(t109439), SITE(72047)); t109439; });
}
Value way3_51992 = ({ const Value t109441 = self; Value t109440 = get(t109441, NM(80), SITE(72048)); if (t109440.none()) { t109440 = ({ const Value t109442[] = {get(get(Q2_51984, NM(897), SITE(72050)), NM(2683), SITE(72051)), ({ const Value t109443 = self; invoke(t109443, NM(1267), SITE(72052), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109442, uint32_t(2)); }); set(t109441, NM(80), t109440, SITE(72049)); } t109440; });
for (Walk t109444(get(T4_51985, NM(183), SITE(72053))); t109444.next();) { Value o_51995 = t109444.now();
{
if (truthy(({ const Value t109445 = get(o_51995, NM(523), SITE(72054)); truthy(t109445) ? t109445 : get(o_51995, NM(575), SITE(72055)); }))) {
continue;
}
double d_51996 = (num(get(o_51995, NM(77), SITE(72056))) - num(s2_51977)); double rel_51997 = (({ Value t109446 = get(o_51995, NM(167), SITE(72057)); (num(t109446) * num(get(o_51995, NM(114), SITE(72058)))); }) - num(v_51978)); double ttc_51998 = (((rel_51997 * d_51996) < 0.0) ? ((-d_51996) / rel_51997) : 99.0); Value was_51999 = ({ const Value t109447 = get(o_51995, NM(2688), SITE(72059)); !t109447.none() ? t109447 : Value(99.0); });
(void)({ const double t109448 = ttc_51998; set(o_51995, NM(2688), Value(t109448), SITE(72060)); t109448; });
if (truthy(({ const Value t109452 = ({ const Value t109449 = get(T4_51985, NM(2689), SITE(72061)); !truthy(t109449) ? t109449 : Value(less(v_51978, Value(3.0), 1)); }); !truthy(t109452) ? t109452 : Value(!truthy(({ const Value t109450 = G.SILENT_743; ({ const Value t109451[] = {get(o_51995, NM(135), SITE(72062))}; invoke(t109450, NM(57), SITE(72063), t109451, uint32_t(1)); }); }))); }))) {
{
bool first3_52001 = ((({ Value t109453 = get(o_51995, NM(2188), SITE(72064)); equal(t109453, ({ 0.0; undefined; })); }) && (ttc_51998 < 1.7)) && (less(get(o_51995, NM(114), SITE(72065)), Value(0.0), 0) ? (d_51996 > 0.0) : (d_51996 < 0.0)));
if ((first3_52001 || (((less(get(o_51995, NM(114), SITE(72066)), Value(0.0), 1) && (d_51996 < (-4.0))) && (d_51996 > ((-30.0) - (num(v_51978) * 0.5)))) && (({ const double t109456 = (num(({ const Value t109455 = get(o_51995, NM(2188), SITE(72067)); !t109455.none() ? t109455 : Value((0.4 + (2.0 * num(({ const Value t109454 = self; invoke(t109454, NM(1267), SITE(72068), nullptr, uint32_t(0)); }))))); })) - num(dt_51976)); set(o_51995, NM(2188), Value(t109456), SITE(72069)); t109456; }) < 0.0)))) {
{
(void)({ const double t109458 = (9.0 + (22.0 * num(({ const Value t109457 = self; invoke(t109457, NM(1267), SITE(72070), nullptr, uint32_t(0)); })))); set(o_51995, NM(2188), Value(t109458), SITE(72071)); t109458; });
(void)({ const Value t109459 = self; ({ const Value t109460[] = {o_51995, Value(true)}; invoke(t109459, NM(874), SITE(72072), t109460, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t109461 = off3_51980; truthy(t109461) ? t109461 : Value(less(t_51986, get(self, NM(2098), SITE(72073)), 0)); }))) {
continue;
}

if (truthy(({ const Value t109465 = ({ const Value t109463 = ({ const Value t109462 = tear_51991; !truthy(t109462) ? t109462 : Value(less(get(self, NM(2687), SITE(72074)), Value(0.0), 0)); }); !truthy(t109463) ? t109463 : Value(f7746(element(G.LEAD3_753, way3_51992), was_51999, ttc_51998)); }); !truthy(t109465) ? t109465 : Value((less(get(o_51995, NM(114), SITE(72075)), Value(0.0), 0) || less(({ const Value t109464 = self; invoke(t109464, NM(1267), SITE(72076), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t109466 = self; ({ const Value t109467[] = {o_51995, ({ const Value t109468 = self; ({ const Value t109469[] = {way3_51992}; invoke(t109468, NM(1322), SITE(72077), t109469, uint32_t(1)); }); }), TX(52)}; invoke(t109466, NM(2679), SITE(72078), t109467, uint32_t(3)); }); }))) {
{
(void)({ const double t109473 = ({ double t109472 = (4.0 + (9.0 * num(({ const Value t109470 = self; invoke(t109470, NM(1267), SITE(72079), nullptr, uint32_t(0)); })))); (t109472 * num(({ const Value t109471[] = {Value((90.0 / kmh_51987)), Value(0.5), Value(1.2)}; call(G.clamp4_220, undefined, t109471, uint32_t(3)); }))); }); set(self, NM(2687), Value(t109473), SITE(72080)); t109473; });
(void)({ const Value t109474 = null; set(self, NM(80), t109474, SITE(72081)); t109474; });
(void)({ const Value t109475 = add(t_51986, Value(2.5)); set(self, NM(2098), t109475, SITE(72082)); t109475; });
return undefined;
}
}
}
}
if (((((fast_51989 && less(get(self, NM(2682), SITE(72083)), Value(0.0), 0)) && f7746(element(G.LEAD3_753, way3_51992), was_51999, ttc_51998)) && (less(get(o_51995, NM(114), SITE(72084)), Value(0.0), 0) || less(({ const Value t109476 = self; invoke(t109476, NM(1267), SITE(72085), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_51979, NM(99), SITE(72086))))) {
{
if (truthy(({ const Value t109477 = self; ({ const Value t109478[] = {o_51995, way3_51992, TX(5072)}; invoke(t109477, NM(2679), SITE(72087), t109478, uint32_t(3)); }); }))) {
{
(void)({ const Value t109481 = ({ const Value t109479 = self; ({ const Value t109480[] = {get(Q2_51984, NM(897), SITE(72088))}; invoke(t109479, NM(854), SITE(72089), t109480, uint32_t(1)); }); }); set(self, NM(2682), t109481, SITE(72090)); t109481; });
(void)({ const Value t109482 = null; set(self, NM(80), t109482, SITE(72091)); t109482; });
(void)({ const Value t109483 = add(t_51986, Value(20.0)); set(self, NM(2098), t109483, SITE(72092)); t109483; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2680), SITE(72093)), Value(0.0), 0) && !fast_51989) && !equal(get(here3_51979, NM(468), SITE(72094)), Value(0.0))) && less(get(o_51995, NM(114), SITE(72095)), Value(0.0), 1)) && ((-rel_51997) > 30.0)) && (std::fabs(num(({ const Value t109484 = self; ({ const Value t109485[] = {o_51995}; invoke(t109484, NM(84), SITE(72096), t109485, uint32_t(1)); }); }))) < 4.0)) && f7746(Value(0.12), was_51999, ttc_51998)) && ({ Value t109487 = ({ const Value t109486 = self; invoke(t109486, NM(1267), SITE(72097), nullptr, uint32_t(0)); }); less(t109487, get(get(Q2_51984, NM(831), SITE(72098)), NM(947), SITE(72099)), 0); }))) {
{
if (truthy(({ const Value t109488 = self; ({ const Value t109489[] = {o_51995, ({ const Value t109490[] = {({ const Value t109491 = get(get(Q2_51984, NM(831), SITE(72100)), NM(2683), SITE(72101)); truthy(t109491) ? t109491 : get(Q2_51984, NM(2683), SITE(72102)); }), ({ const Value t109492 = self; invoke(t109492, NM(1267), SITE(72103), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109490, uint32_t(2)); }), TX(4985)}; invoke(t109488, NM(2679), SITE(72104), t109489, uint32_t(3)); }); }))) {
{
(void)({ const Value t109495 = ({ const Value t109493 = self; ({ const Value t109494[] = {get(Q2_51984, NM(831), SITE(72105))}; invoke(t109493, NM(854), SITE(72106), t109494, uint32_t(1)); }); }); set(self, NM(2680), t109495, SITE(72107)); t109495; });
(void)({ const Value t109496 = add(t_51986, Value(12.0)); set(self, NM(2098), t109496, SITE(72108)); t109496; });
return undefined;
}
}
}
}
if (truthy(({ const Value t109500 = ({ const Value t109498 = ({ const Value t109497 = known4_51990; !truthy(t109497) ? t109497 : Value(less(get(self, NM(2681), SITE(72109)), Value(0.0), 0)); }); !truthy(t109498) ? t109498 : Value(f7746(Value(0.7), was_51999, ttc_51998)); }); !truthy(t109500) ? t109500 : Value(less(({ const Value t109499 = self; invoke(t109499, NM(1267), SITE(72110), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t109501 = self; ({ const Value t109502[] = {o_51995, Value((less(({ const Value t109503 = self; invoke(t109503, NM(1267), SITE(72111), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_750 : G.TAP_747)), TX(6646)}; invoke(t109501, NM(2679), SITE(72112), t109502, uint32_t(3)); }); }))) {
{
if (less(({ const Value t109504 = self; invoke(t109504, NM(1267), SITE(72113), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t109505 = 0.8; set(o_51995, NM(204), Value(t109505), SITE(72114)); t109505; });
}
(void)({ const Value t109508 = ({ const Value t109506 = self; ({ const Value t109507[] = {get(Q2_51984, NM(1742), SITE(72115))}; invoke(t109506, NM(854), SITE(72116), t109507, uint32_t(1)); }); }); set(self, NM(2681), t109508, SITE(72117)); t109508; });
(void)({ const Value t109509 = add(t_51986, Value(20.0)); set(self, NM(2098), t109509, SITE(72118)); t109509; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// hold4 21459
Value f7794(Value V3_52201, Value c2_52192) { 
{ double i_52202 = 1.0;
for (; ({ double t110095 = i_52202; less(Value(t110095), lengthOf(get(c2_52192, NM(183), SITE(72760)), SITE(72761)), 0); }); (i_52202 = (i_52202 + 1.0))) {
{
Value p_52203 = ({ Value t110096 = get(c2_52192, NM(183), SITE(72762)); element(t110096, (i_52202 - 1.0)); }); Value o_52204 = ({ Value t110097 = get(c2_52192, NM(183), SITE(72763)); element(t110097, i_52202); }); double g_52205 = ({ double t110101 = ({ double t110099 = ({ Value t110098 = get(p_52203, NM(77), SITE(72764)); (num(t110098) - num(get(o_52204, NM(77), SITE(72765)))); }); (t110099 * num(get(c2_52192, NM(114), SITE(72766)))); }); (t110101 - (num(({ Value t110100 = get(p_52203, NM(58), SITE(72767)); add(t110100, get(o_52204, NM(58), SITE(72768))); })) / 2.0)); });
if (truthy(get(o_52204, NM(575), SITE(72769)))) {
(void)({ const double t110104 = ({ const double t110103 = Jmax(4.0, ({ Value t110102 = add(V3_52201, Value(2.5)); Jmin(num(t110102), num(add(get(p_52203, NM(167), SITE(72770)), Value(((g_52205 - 24.0) * 0.3))))); })); set(o_52204, NM(593), Value(t110103), SITE(72771)); t110103; }); set(o_52204, NM(470), Value(t110104), SITE(72772)); t110104; });
}
}
} }
return undefined;
}
// function 21549
Value w7805(const Call& c) { (void)c;   const Value S37_52245 = c.fn->held_()[0]; const Value T4_52242 = c.fn->held_()[1];  Value o_52253 = c[0]; 
return ({ const Value t110243 = ({ const Value t110240 = ({ const Value t110237 = get(o_52253, NM(900), SITE(72898)); !truthy(t110237) ? t110237 : Value(!truthy(get(o_52253, NM(523), SITE(72899)))); }); !truthy(t110240) ? t110240 : Value(!truthy(({ const Value t110238 = S37_52245; ({ const Value t110239[] = {o_52253}; invoke(t110238, NM(57), SITE(72900), t110239, uint32_t(1)); }); }))); }); !truthy(t110243) ? t110243 : Value(({ double t110242 = std::fabs(({ Value t110241 = get(o_52253, NM(77), SITE(72901)); (num(t110241) - num(get(T4_52242, NM(77), SITE(72902)))); })); (t110242 < f7804(o_52253)); })); });
}
// claim 22530
Value w7905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52786 = c[0]; Value t_52787 = c[1]; Value me_52788 = c[2]; Value W8_52789 = c[3]; 
Value l_52790 = ({ const Value t111433 = self; ({ const Value t111434[] = {o_52786, t_52787, me_52788, W8_52789}; invoke(t111433, NM(74), SITE(74138), t111434, uint32_t(4)); }); }); Value E2_52791 = ({ const Value t111435 = self; ({ const Value t111436[] = {o_52786, W8_52789}; invoke(t111435, NM(1303), SITE(74139), t111436, uint32_t(2)); }); }); Value wrong_52792 = ({ const Value t111437 = l_52790; ({ const Value t111438[] = {Value(function(w7906, "", 1, {o_52786, E2_52791, self}, 2))}; invoke(t111437, NM(52), SITE(74140), t111438, uint32_t(1)); }); });
for (Walk t111439(wrong_52792); t111439.next();) { Value e_52794 = t111439.now();
{
Value rest5_52795 = ({ const Value t111440 = l_52790; ({ const Value t111441[] = {Value(function(w7907, "", 1, {e_52794}, 2))}; invoke(t111440, NM(52), SITE(74141), t111441, uint32_t(1)); }); }); Value r_52796 = ({ const Value t111442 = self; ({ const Value t111443[] = {o_52786, t_52787, me_52788, W8_52789, rest5_52795}; invoke(t111442, NM(355), SITE(74142), t111443, uint32_t(5)); }); });
if (truthy(({ const Value t111445 = ({ const bool t111444 = !truthy(r_52796); t111444 ? Value(t111444) : get(r_52796, NM(2756), SITE(74143)); }); truthy(t111445) ? t111445 : Value(less(get(r_52796, NM(854), SITE(74144)), Value(0.0), 1)); }))) {
continue;
}
Value q2_52797 = get(e_52794, NM(551), SITE(74145)); Value h4_52798 = ({ const Value t111446[] = {o_52786}; call(G.halfOf_798, undefined, t111446, uint32_t(1)); }); Value L3_52799 = ({ const Value t111447 = self; ({ const Value t111448[] = {q2_52797, W8_52789, o_52786}; invoke(t111447, NM(977), SITE(74146), t111448, uint32_t(3)); }); }); Value u_52800 = ({ Value t111450; t111450 = ({ const Value t111451 = self; const Value t111452 = get(t111451, NM(2436), SITE(74147)); if (t111452.none()) goto L111449; ({ const Value t111453[] = {q2_52797}; call(t111452, t111451, t111453, uint32_t(1)); }); }); L111449: t111450; });
if (truthy(u_52800)) {
(void)({ const Value t111454 = L3_52799; ({ const Value t111455[] = {u_52800}; invoke(t111454, NM(2), SITE(74148), t111455, uint32_t(1)); }); });
}
Value m3_52801 = Value(function(w7908, "m3", 1, {r_52796, o_52786, h4_52798, self}, 2)); Value way3_52803 = ({ const Value t111456 = self; ({ const Value t111457[] = {q2_52797, Value(function(w7910, "", 0, {q2_52797, e_52794, m3_52801, W8_52789, h4_52798, L3_52799, o_52786, self}, 2))}; invoke(t111456, NM(388), SITE(74149), t111457, uint32_t(2)); }); });
if (truthy(({ const Value t111458 = way3_52803; !truthy(t111458) ? t111458 : Value(!less(get(way3_52803, NM(854), SITE(74150)), Value(0.0), 1)); }))) {
return ({ Obj* t111459 = object(4); copyInto(t111459, r_52796); t111459->put(NM(317), q2_52797); t111459->put(NM(504), get(way3_52803, NM(108), SITE(74151))); t111459->put(NM(80), way3_52803); Value{t111459}; });
}
}
}
return null;
}
// peak 24508
Value w8028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53654 = c[0]; 
Value p_53655 = ({ const Value t114437 = get(self, NM(2465), SITE(77598)); ({ const Value t114438[] = {i_53654}; invoke(t114437, NM(176), SITE(77599), t114438, uint32_t(1)); }); });
if (!truthy(p_53655)) {
{
if (less(get(get(self, NM(2465), SITE(77600)), NM(177), SITE(77601)), Value(80.0), 1)) {
(void)({ const Value t114439 = get(self, NM(2465), SITE(77602)); invoke(t114439, NM(178), SITE(77603), nullptr, uint32_t(0)); });
}
(void)({ const Value t114440 = get(self, NM(2465), SITE(77604)); ({ const Value t114441[] = {i_53654, (p_53655 = ({ Value t114442 = get(self, NM(1596), SITE(77605)); Value t114443 = get(self, NM(115), SITE(77606)); Value t114444 = get(self, NM(90), SITE(77607)); f508(t114442, t114443, i_53654, t114444, get(self, NM(237), SITE(77608))); }))}; invoke(t114440, NM(179), SITE(77609), t114441, uint32_t(2)); }); });
}
}
return p_53655;
}
// photo 24970
Value w8115(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// function 25982
Value w8168(const Call& c) { (void)c;   const Value q2_53873 = c.fn->held_()[0]; const Value k_53868 = c.fn->held_()[1];  Value v_53875 = c[0]; Value i_53876 = c[1]; 
return Value(Jround(num(add(v_53875, Value(((num(element(q2_53873, i_53876)) - num(v_53875)) * num(k_53868)))))));
}
// reach2 28688
Value w8216(const Call& c) { (void)c;     Value q2_54093 = c[0]; 
Value x_54094 = Value(0.0); Value y_54095 = Value(0.0); double low9_54096 = 9.0;
double s2_54097 = std::sin((-num(get(q2_54093, NM(758), SITE(77832))))); double k_54098 = std::cos(num(get(q2_54093, NM(758), SITE(77833))));
for (Walk t115151(({ const Value t115153 = get(q2_54093, NM(182), SITE(77834)); ({ const Value t115154[] = {regex(TX(6694), "g")}; invoke(t115153, NM(2264), SITE(77835), t115154, uint32_t(1)); }); })); t115151.next();) { const Value t115152 = listOf(t115151.now()); Value t_54101 = element(t115152, 1.0); Value n3_54102 = element(t115152, 2.0);
{
Value v_54103 = ({ const Value t115158 = ({ const Value t115157 = ({ const Value t115155 = n3_54102; ({ const Value t115156[] = {regex(TX(6693), "g")}; invoke(t115155, NM(1043), SITE(77836), t115156, uint32_t(1)); }); }); truthy(t115157) ? t115157 : Value(array()); }); ({ const Value t115159[] = {global(NM(1041), SITE(77837))}; invoke(t115158, NM(16), SITE(77838), t115159, uint32_t(1)); }); });
if (equal(t_54101, TX(1891))) {
(void)(x_54094 = element(v_54103, 0.0));
} else {
if (equal(t_54101, TX(1622))) {
(void)(y_54095 = element(v_54103, 0.0));
} else {
{
(void)(x_54094 = element(v_54103, (num(lengthOf(v_54103, SITE(77839))) - 2.0)));
(void)(y_54095 = element(v_54103, (num(lengthOf(v_54103, SITE(77840))) - 1.0)));
}
}
}
(void)(low9_54096 = ({ double t115161 = low9_54096; Jmin(t115161, ({ double t115160 = (num(x_54094) * s2_54097); (t115160 + (num(y_54095) * k_54098)); })); }));
}
}
double need3_54099 = Jmax(0.0, (num(({ double t115162 = low9_54096; add(Value(t115162), element(get(q2_54093, NM(221), SITE(77841)), 1.0)); })) - 0.05)); double dip2_54100 = Jmin((0.07 * num(get(q2_54093, NM(428), SITE(77842)))), need3_54099);
(void)({ const double t115163 = Jmin(0.45, ((need3_54099 - dip2_54100) / Jmax(0.1, (-low9_54096)))); set(q2_54093, NM(151), Value(t115163), SITE(77843)); t115163; });
return Value(dip2_54100);
}
// want 29132
Value w8236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54178 = c[0]; Value side7_54179 = c[1]; 
Value w_54180 = get(self, NM(4), SITE(77946)); const Value t115288 = listOf(({ const Value t115286 = w_54180; ({ const Value t115287[] = {X_54178}; invoke(t115286, NM(400), SITE(77947), t115287, uint32_t(1)); }); })); Value a2_54181 = element(t115288, 0.0); Value b_54182 = element(t115288, 1.0); Value t_54183 = element(t115288, 2.0); Value R3_54184 = ({ Value t115289 = get(get(w_54180, NM(78), SITE(77948)), NM(392), SITE(77949)); element(t115289, (less(t_54183, Value(0.5), 0) ? a2_54181 : b_54182)); }); Value q2_54185 = ({ const Value t115290 = w_54180; ({ const Value t115291[] = {X_54178}; invoke(t115290, NM(116), SITE(77950), t115291, uint32_t(1)); }); }); Value H6_54186 = ({ const Value t115292 = w_54180; ({ const Value t115293[] = {X_54178}; invoke(t115292, NM(40), SITE(77951), t115293, uint32_t(1)); }); }); Value out10_54187 = (truthy(({ const bool t115296 = less(get(q2_54185, NM(505), SITE(77954)), Value(0.6), 1); t115296 ? Value(t115296) : get(R3_54184, NM(432), SITE(77955)); })) ? Value(3.8) : ({ const Value t115295 = ({ Value t115294 = made(SHAPE(1404), {Value(8.0), Value(9.0)}); element(t115294, get(get(w_54180, NM(78), SITE(77952)), NM(49), SITE(77953))); }); !t115295.none() ? t115295 : Value(5.0); }));
if (truthy(({ const Value t115297 = get(self, NM(325), SITE(77956)); !truthy(t115297) ? t115297 : Value(!truthy(get(R3_54184, NM(432), SITE(77957)))); }))) {
return Value(false);
}
if (truthy(({ const Value t115300 = ({ const Value t115299 = ({ const bool t115298 = equal(get(get(w_54180, NM(78), SITE(77958)), NM(49), SITE(77959)), TX(653)); !t115298 ? Value(t115298) : get(R3_54184, NM(91), SITE(77960)); }); !truthy(t115299) ? t115299 : Value(!truthy(get(R3_54184, NM(414), SITE(77961)))); }); !truthy(t115300) ? t115300 : Value(!equal(get(q2_54185, NM(49), SITE(77962)), TX(1601))); }))) {
return Value(false);
}
if (truthy(({ const Value t115304 = ({ const Value t115301 = self; ({ const Value t115302[] = {X_54178, side7_54179}; invoke(t115301, NM(488), SITE(77963), t115302, uint32_t(2)); }); }); !truthy(t115304) ? t115304 : Value((!equal(get(get(w_54180, NM(78), SITE(77964)), NM(49), SITE(77965)), TX(33)) || less(({ const Value t115303[] = {get(w_54180, NM(106), SITE(77966)), add(Value(90.0), side7_54179), Value((num(X_54178) / 900.0))}; call(G.noise_225, undefined, t115303, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_54188 = Value(function(w8237, "g", 1, {H6_54186, X_54178, side7_54179, self}, 2)); Value d_54189 = ({ const Value t115305[] = {Value(60.0)}; call(g_54188, undefined, t115305, uint32_t(1)); });
if (less(d_54189, out10_54187, 1)) {
{
Value a3_54192 = ({ const Value t115306[] = {Value(53.0)}; call(g_54188, undefined, t115306, uint32_t(1)); }); Value b2_54193 = ({ const Value t115307[] = {Value(56.0)}; call(g_54188, undefined, t115307, uint32_t(1)); });
if ((({ double t115309 = (num(a3_54192) / 15.0); double t115310 = ((num(b2_54193) - num(a3_54192)) / 3.0); double t115311 = ((num(d_54189) - num(b2_54193)) / 4.0); Jmax(Jmax(Jmax(t115309, t115310), t115311), ((num(({ const Value t115308[] = {Value(68.0)}; call(g_54188, undefined, t115308, uint32_t(1)); })) - num(d_54189)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t115313 = ({ const Value t115312[] = {Value(95.0)}; call(g_54188, undefined, t115312, uint32_t(1)); }); less(t115313, Value((5.0 * num(out10_54187))), 1); })) {
return Value(true);
}
for (Walk t115314(({ const Value t115315 = w_54180; ({ const Value t115316[] = {Value((num(X_54178) - 60.0)), add(X_54178, Value(60.0)), TX(56)}; invoke(t115315, NM(74), SITE(77967), t115316, uint32_t(3)); }); })); t115314.next();) { Value i_54194 = t115314.now();
if ((less(X_54178, Value((num(get(i_54194, NM(77), SITE(77968))) - 50.0)), 1) && less(X_54178, add(get(i_54194, NM(75), SITE(77969)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_54190 = ({ const Value t115318 = ({ Value t115317 = made(SHAPE(1405), {Value(0.72), Value(0.66), Value(0.7)}); element(t115317, get(get(w_54180, NM(78), SITE(77970)), NM(49), SITE(77971))); }); !t115318.none() ? t115318 : Value(0.5); });
return Value(((less(get(q2_54185, NM(505), SITE(77972)), Value(0.6), 1) && !equal(get(q2_54185, NM(49), SITE(77973)), TX(1601))) && less(({ const Value t115319[] = {get(w_54180, NM(106), SITE(77974)), add(Value(88.0), side7_54179), Value((num(X_54178) / 640.0))}; call(G.noise_225, undefined, t115319, uint32_t(3)); }), rare4_54190, 1)));
}
// function 29148
Value w8239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_54195 = c.fn->held_()[0]; const Value side7_54196 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(77977)), NM(92), SITE(77978)))) {
return Value(array());
}
double m3_54197 = ({ double t115324 = G.CELL5_972; (t115324 / G.STEP3_973); }); double N8_54198 = (m3_54197 + (2.0 * G.PAD_974));
Value v_54200 = ({ const Value t115325 = global(NM(154), SITE(77979)); ({ const Value t115326[] = {made(SHAPE(11), {Value(N8_54198)}), Value(function(w8241, "", 2, {side7_54196, n3_54195, Value(m3_54197), self}, 2))}; invoke(t115325, NM(100), SITE(77980), t115326, uint32_t(2)); }); });

(void)(v_54200 = ({ Value t115328 = ({ Value t115327 = v_54200; f8242(t115327, G.HOLE_975, true); }); f8242(t115328, G.HOLE_975, false); }));
(void)(v_54200 = ({ Value t115330 = ({ Value t115329 = v_54200; f8242(t115329, G.LONG2_976, false); }); f8242(t115330, G.LONG2_976, true); }));
Value cut3_54202 = ({ const Value t115331 = v_54200; ({ const Value t115332[] = {Value(function(w8244, "", 2, {side7_54196, n3_54195, Value(m3_54197), self}, 2))}; invoke(t115331, NM(16), SITE(77981), t115332, uint32_t(1)); }); });
return ({ const Value t115333 = cut3_54202; ({ const Value t115334[] = {Value(G.PAD_974), Value((N8_54198 - G.PAD_974))}; invoke(t115333, NM(211), SITE(77982), t115334, uint32_t(2)); }); });
}
// function 30536
Value w8378(const Call& c) { (void)c;   const Value x_54665 = c.fn->held_()[0]; const Value len2_54644 = c.fn->held_()[1]; const Value l_54650 = c.fn->held_()[2];  Value g_54666 = c[0]; 
return ({ const bool t116755 = (equal(get(g_54666, NM(519), SITE(79069)), TX(932)) && !truthy(get(g_54666, NM(926), SITE(79070)))); !t116755 ? Value(t116755) : ({ const bool t116754 = ({ double t116751 = std::fabs((num(get(g_54666, NM(912), SITE(79071))) - num(x_54665))); (t116751 < ((num(add(get(g_54666, NM(58), SITE(79072)), len2_54644)) / 2.0) + 0.6)); }); t116754 ? Value(t116754) : ({ const Value t116752 = l_54650; ({ const Value t116753[] = {Value(function(w8379, "", 1, {x_54665}, 2))}; invoke(t116752, NM(55), SITE(79073), t116753, uint32_t(1)); }); }); }); });
}
// function 33917
Value w8464(const Call& c) { (void)c;     Value q2_54983 = c[0]; 
return Value(({ const bool t118034 = true; set(q2_54983, NM(926), Value(t118034), SITE(80214)); t118034; }));
}
// function 36030
Value w8540(const Call& c) { (void)c;   const Value q2_55193 = c.fn->held_()[0]; const Value S37_55184 = c.fn->held_()[1];   
return ({ const Value t119537 = ({ const Value t119536 = ({ const Value t119534 = q2_55193; ({ const Value t119535[] = {Value(function(w8541, "", 1, {}, 2))}; invoke(t119534, NM(304), SITE(81284), t119535, uint32_t(1)); }); }); truthy(t119536) ? t119536 : get(get(S37_55184, NM(937), SITE(81285)), NM(784), SITE(81286)); }); truthy(t119537) ? t119537 : Value(less(get(get(S37_55184, NM(937), SITE(81287)), NM(945), SITE(81288)), Value(0.6), 1)); });
}
// block 37917
Value w8710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55746 = c[0]; Value z_55747 = c[1]; Value x02_55748 = c[2]; Value z0_55749 = c[3]; 
if (truthy(({ const Value t121567 = ({ const Value t121564 = get(self, NM(543), SITE(83049)); !truthy(t121564) ? t121564 : ({ const Value t121562 = self; ({ const Value t121563[] = {x_55746, z_55747}; invoke(t121562, NM(2843), SITE(83050), t121563, uint32_t(2)); }); }); }); !truthy(t121567) ? t121567 : Value(!truthy(({ const Value t121565 = self; ({ const Value t121566[] = {x02_55748, z0_55749}; invoke(t121565, NM(2843), SITE(83051), t121566, uint32_t(2)); }); }))); }))) {
return made(SHAPE(61), {({ const Value t121568[] = {get(self, NM(543), SITE(83052))}; call(G.abs7_1162, undefined, t121568, uint32_t(1)); })});
}
Value P14_55750 = get(get(self, NM(927), SITE(83053)), NM(77), SITE(83054));
for (Walk t121569(get(get(self, NM(1397), SITE(83055)), NM(183), SITE(83056))); t121569.next();) { Value g_55755 = t121569.now();
{
Value l_55756 = ({ const Value t121576 = ({ Value t121571; t121571 = ({ const Value t121572 = get(g_55755, NM(363), SITE(83057)); if (t121572.none()) goto L121570; get(t121572, NM(183), SITE(83058)); }); L121570: t121571; }); truthy(t121576) ? t121576 : ({ Value t121574; t121574 = ({ const Value t121575 = get(g_55755, NM(1394), SITE(83059)); if (t121575.none()) goto L121573; get(t121575, NM(183), SITE(83060)); }); L121573: t121574; }); });
if (truthy(l_55756)) {
{

if (truthy(({ const Value t121577 = f8712(x_55746, z_55747, l_55756, P14_55750); !truthy(t121577) ? t121577 : Value(!truthy(f8712(x02_55748, z0_55749, l_55756, P14_55750))); }))) {
return g_55755;
}
}
}
}
}
for (Walk t121578(get(get(self, NM(1397), SITE(83061)), NM(183), SITE(83062))); t121578.next();) { Value g_55763 = t121578.now();
{
Value b_55764 = get(g_55763, NM(82), SITE(83063));
if ((!truthy(b_55764) || (less(({ const Value t121579[] = {get(g_55763, NM(167), SITE(83064))}; call(G.abs7_1162, undefined, t121579, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_55763, NM(599), SITE(83065)))))) {
continue;
}
Value n3_55766 = f8714(x_55746, z_55747, P14_55750, b_55764);
if ((less(n3_55766, Value(0.3), 0) && less(n3_55766, Value((num(f8714(x02_55748, z0_55749, P14_55750, b_55764)) - 0.0001)), 0))) {
return g_55763;
}
}
}
for (Walk t121580(get(get(self, NM(1397), SITE(83066)), NM(183), SITE(83067))); t121580.next();) { Value g_55771 = t121580.now();
if (truthy(({ const Value t121591 = f8711(g_55771, x_55746, z_55747, P14_55750); !truthy(t121591) ? t121591 : ({ const bool t121590 = !truthy(f8711(g_55771, x02_55748, z0_55749, P14_55750)); t121590 ? Value(t121590) : ({ const Value t121589 = ({ const Value t121581 = get(g_55771, NM(926), SITE(83068)); truthy(t121581) ? t121581 : Value(less(get(g_55771, NM(122), SITE(83069)), Value(0.0), 0)); }); !truthy(t121589) ? t121589 : Value(({ Value t121588 = ({ const Value t121582[] = {Value(({ Value t121583 = add(x_55746, P14_55750); (num(t121583) - num(get(g_55771, NM(77), SITE(83070)))); })), Value((({ double t121584 = (30.0 - num(z_55747)); (t121584 - num(get(g_55771, NM(852), SITE(83071)))); }) * 2.0))}; call(G.hypot5_1163, undefined, t121582, uint32_t(2)); }); less(t121588, ({ const Value t121585[] = {Value(({ Value t121586 = add(x02_55748, P14_55750); (num(t121586) - num(get(g_55771, NM(77), SITE(83072)))); })), Value((({ double t121587 = (30.0 - num(z0_55749)); (t121587 - num(get(g_55771, NM(852), SITE(83073)))); }) * 2.0))}; call(G.hypot5_1163, undefined, t121585, uint32_t(2)); }), 0); })); }); }); }))) {
return g_55771;
}
}
return null;
}
// on13 37923
Value f8712(Value a2_55758, Value b_55759, Value l_55756, Value P14_55750) { 
return ({ const Value t121594 = l_55756; ({ const Value t121595[] = {Value(function(w8713, "", 1, {a2_55758, P14_55750, b_55759}, 2))}; invoke(t121594, NM(55), SITE(83075), t121595, uint32_t(1)); }); });
}
// come 38617
Value w8822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56431 = c[0]; Value seen2_56432 = c[1]; 
Value R3_56433 = ({ Value t122714 = get(get(get(self, NM(4), SITE(83750)), NM(78), SITE(83751)), NM(392), SITE(83752)); element(t122714, element(({ const Value t122712 = get(self, NM(4), SITE(83753)); ({ const Value t122713[] = {get(st4_56431, NM(77), SITE(83754))}; invoke(t122712, NM(400), SITE(83755), t122713, uint32_t(1)); }); }), 0.0)); }); Value list5_56434 = ({ const Value t122717 = ({ const Value t122716 = ({ const Value t122715 = get(R3_56433, NM(490), SITE(83756)); truthy(t122715) ? t122715 : get(get(get(self, NM(4), SITE(83757)), NM(78), SITE(83758)), NM(490), SITE(83759)); }); truthy(t122716) ? t122716 : listed({listed({TX(6493), Value(1.0)})}); }); ({ const Value t122718[] = {Value(function(w8823, "", 1, {st4_56431, self}, 2))}; invoke(t122717, NM(52), SITE(83760), t122718, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_56434, SITE(83761))) || less(lengthOf(get(self, NM(183), SITE(83762)), SITE(83763)), Value(3.0), 1))) {
return undefined;
}
double a2_56435 = ({ Value t122722 = ({ const Value t122719 = self; invoke(t122719, NM(1267), SITE(83764), nullptr, uint32_t(0)); }); (num(t122722) * num(({ const Value t122720 = list5_56434; ({ const Value t122721[] = {Value(function(w8824, "", 2, {}, 2)), Value(0.0)}; invoke(t122720, NM(498), SITE(83765), t122721, uint32_t(2)); }); }))); }); Value k_56436 = element(element(list5_56434, 0.0), 0.0);
for (Walk t122723(list5_56434); t122723.next();) { Value r_56451 = t122723.now();
if (((a2_56435 = ({ double t122724 = a2_56435; (t122724 - num(element(r_56451, 1.0))); })) <= 0.0)) {
{
(void)(k_56436 = element(r_56451, 0.0));
break;
}
}
}
(void)({ const Value t122725 = get(self, NM(1269), SITE(83766)); ({ const Value t122726[] = {k_56436}; invoke(t122725, NM(2), SITE(83767), t122726, uint32_t(1)); }); });
if (({ Value t122729 = lengthOf(get(self, NM(1269), SITE(83768)), SITE(83769)); less(t122729, Value(Jmin(3.0, (num(lengthOf(({ const Value t122728 = ({ const Value t122727 = get(R3_56433, NM(490), SITE(83770)); truthy(t122727) ? t122727 : get(get(get(self, NM(4), SITE(83771)), NM(78), SITE(83772)), NM(490), SITE(83773)); }); truthy(t122728) ? t122728 : Value(array()); }), SITE(83774))) - 1.0))), 1); })) {
(void)({ const Value t122730 = get(self, NM(1269), SITE(83775)); invoke(t122730, NM(242), SITE(83776), nullptr, uint32_t(0)); });
}
Value K_56437 = ({ Value t122731 = G.KIND7_1188; element(t122731, k_56436); }); Value z_56438 = ({ Arr* t122732 = array(2); spread(t122732, get(K_56437, NM(108), SITE(83777))); t122732->push(({ const Value t122733 = self; invoke(t122733, NM(1267), SITE(83778), nullptr, uint32_t(0)); })); const Value t122732r = call(G.mix3_221, undefined, t122732->a, uint32_t(t122732->n)); keep(t122732); t122732r; }); Value v_56439 = ({ Arr* t122734 = array(2); spread(t122734, get(K_56437, NM(167), SITE(83779))); t122734->push(({ const Value t122735 = self; invoke(t122735, NM(1267), SITE(83780), nullptr, uint32_t(0)); })); const Value t122734r = call(G.mix3_221, undefined, t122734->a, uint32_t(t122734->n)); keep(t122734); t122734r; }); double n3_56440 = Jround(num(({ Arr* t122736 = array(2); spread(t122736, get(K_56437, NM(115), SITE(83781))); t122736->push(Value(Jpow(num(({ const Value t122737 = self; invoke(t122737, NM(1267), SITE(83782), nullptr, uint32_t(0)); })), 1.5))); const Value t122736r = call(G.mix3_221, undefined, t122736->a, uint32_t(t122736->n)); keep(t122736); t122736r; }))); Value pad3_56441 = add(({ Value t122740 = ({ const Value t122738 = get(K_56437, NM(456), SITE(83783)); truthy(t122738) ? t122738 : Value(6.0); }); add(t122740, Value((truthy(({ const Value t122739 = get(K_56437, NM(819), SITE(83784)); truthy(t122739) ? t122739 : get(K_56437, NM(48), SITE(83785)); })) ? (n3_56440 * 2.4) : 0.0))); }), Value(8.0)); double dir_56442 = (less(({ const Value t122741 = self; invoke(t122741, NM(1267), SITE(83786), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_56443 = ({ double t122744 = ({ double t122743 = (num(v_56439) * dir_56442); (t122743 - (num(({ const Value t122742 = get(st4_56431, NM(273), SITE(83787)); truthy(t122742) ? t122742 : Value(0.0); })) / 0.72)); }); (t122744 - num(get(st4_56431, NM(167), SITE(83788)))); }); double side7_56444 = ((std::fabs(rel_56443) < 2.0) ? (less(get(st4_56431, NM(167), SITE(83789)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_56443 < 0.0) ? 1.0 : (-1.0)));
Value g_56445 = made(SHAPE(1475), {k_56436, K_56437, z_56438, v_56439, Value(n3_56440), pad3_56441, Value(dir_56442), (truthy(seen2_56432) ? ({ Value t122747 = get(st4_56431, NM(77), SITE(83790)); add(t122747, Value((num(({ const Value t122745[] = {Value((-num(get(st4_56431, NM(12), SITE(83791))))), get(st4_56431, NM(300), SITE(83792)), Value((0.15 + (0.75 * num(({ const Value t122746 = self; invoke(t122746, NM(1267), SITE(83793), nullptr, uint32_t(0)); })))))}; call(G.mix3_221, undefined, t122745, uint32_t(3)); })) * num(z_56438)))); }) : ({ Value t122748 = get(st4_56431, NM(77), SITE(83794)); add(t122748, ((side7_56444 > 0.0) ? add(Value((num(get(st4_56431, NM(300), SITE(83795))) * num(z_56438))), pad3_56441) : Value((((-num(get(st4_56431, NM(12), SITE(83796)))) * num(z_56438)) - num(pad3_56441))))); })), ({ Value t122751 = get(st4_56431, NM(610), SITE(83797)); add(t122751, Value((num(z_56438) * num(({ Arr* t122749 = array(2); spread(t122749, get(K_56437, NM(632), SITE(83798))); t122749->push(({ const Value t122750 = self; invoke(t122750, NM(1267), SITE(83799), nullptr, uint32_t(0)); })); const Value t122749r = call(G.mix3_221, undefined, t122749->a, uint32_t(t122749->n)); keep(t122749); t122749r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t122752 = self; invoke(t122752, NM(1267), SITE(83800), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t122756 = (16.0 * num(({ const Value t122753 = get(K_56437, NM(989), SITE(83801)); truthy(t122753) ? t122753 : Value(1.0); }))); (t122756 * num(({ const Value t122754[] = {Value(0.8), Value(1.3), ({ const Value t122755 = self; invoke(t122755, NM(1267), SITE(83802), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122754, uint32_t(3)); }))); })), Value((less(({ const Value t122757 = self; invoke(t122757, NM(1267), SITE(83803), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t122758 = self; invoke(t122758, NM(1267), SITE(83804), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83805)), Value(((num(({ const Value t122759 = self; invoke(t122759, NM(1267), SITE(83806), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_56446 = ((num(({ Value t122760 = get(st4_56431, NM(12), SITE(83807)); add(t122760, get(st4_56431, NM(300), SITE(83808))); })) * num(z_56438)) / Jmax(4.0, std::fabs(rel_56443)));
(void)({ const double t122763 = (reach7_56446 * num(({ const Value t122761[] = {Value(0.12), Value(0.4), ({ const Value t122762 = self; invoke(t122762, NM(1267), SITE(83809), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122761, uint32_t(3)); }))); set(g_56445, NM(431), Value(t122763), SITE(83810)); t122763; });
(void)({ const Value t122767 = ({ Value t122766 = get(g_56445, NM(431), SITE(83811)); add(t122766, ({ const Value t122764[] = {Value(14.0), Value(55.0), ({ const Value t122765 = self; invoke(t122765, NM(1267), SITE(83812), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122764, uint32_t(3)); })); }); set(g_56445, NM(922), t122767, SITE(83813)); t122767; });
(void)({ const Value t122768 = get(self, NM(183), SITE(83814)); ({ const Value t122769[] = {g_56445}; invoke(t122768, NM(2), SITE(83815), t122769, uint32_t(1)); }); });
if (truthy(get(K_56437, NM(2111), SITE(83816)))) {
(void)({ const Value t122770 = get(self, NM(1334), SITE(83817)); ({ const Value t122771[] = {made(SHAPE(346), {get(K_56437, NM(2111), SITE(83818)), z_56438, Value((side7_56444 * 0.8))})}; invoke(t122770, NM(2), SITE(83819), t122771, uint32_t(1)); }); });
}
return undefined;
}
// h4 39754
Value f8856(double e2_56610, double j_56611, Value w_56598, Value p_56597) { Globals& G = *now_; if (missing(j_56611)) j_56611 = 0.0; 
return ({ const Value t123362[] = {get(w_56598, NM(106), SITE(84257)), Value((1950.0 + e2_56610)), get(p_56597, NM(115), SITE(84258)), Value(j_56611)}; call(G.hash_224, undefined, t123362, uint32_t(4)); });
}
// function 39841
Value w8864(const Call& c) { (void)c;   const Value q2_56667 = c.fn->held_()[0]; const Value a2_56672 = c.fn->held_()[1]; const Value b_56673 = c.fn->held_()[2]; const Value K_56651 = c.fn->held_()[3]; const double T4_56678 = num(c.fn->held_()[4]);  Value x_56681 = c[0]; Value y_56682 = c[1]; 
return Value(({ double t123540 = f8863(x_56681, q2_56667, a2_56672, b_56673, K_56651, T4_56678); (t123540 - f8863(y_56682, q2_56667, a2_56672, b_56673, K_56651, T4_56678)); }));
}
// function 44692
Value w8961(const Call& c) { (void)c;     const Value t124302 = listOf(c[0]); Value x_57098 = element(t124302, 0.0); Value r_57099 = element(t124302, 1.0); Value rim4_57100 = element(t124302, 2.0); Value style_57101 = element(t124302, 3.0); Value kind3_57102 = element(t124302, 4.0); 
return made(SHAPE(1494), {Value((num(x_57098) / 100.0)), Value((num(r_57099) / 100.0)), Value((num(r_57099) / 100.0)), Value((num(rim4_57100) / 100.0)), style_57101, ({ const Value t124303 = kind3_57102; truthy(t124303) ? t124303 : TX(2); })});
}
// mix 46161
Value w9066(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1487;
}
// moon 46604
Value w9175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57631 = c[0]; Value S03_57632 = c[1]; Value k_57633 = c[2]; Value throwN_57634 = c[3]; Value area5_57635 = c[4]; Value line8_57636 = c[5]; Value near13_57637 = c[6]; Value far7_57638 = c[7]; Value on13_57639 = c[8]; 
Value w_57640 = get(self, NM(4), SITE(85356)); Value K_57641 = get(self, NM(986), SITE(85357)); Value rate_57642 = get(k_57633, NM(1587), SITE(85358));
{ double X_57643 = (std::ceil((num(S03_57632) / 8.0)) * 8.0);
for (; ({ double t125369 = X_57643; less(Value(t125369), add(S03_57632, Value(G.CELL7_1338)), 0); }); (void)(X_57643 = (X_57643 + 8.0))) {
if (({ Value t125372 = get(({ const Value t125370 = self; ({ const Value t125371[] = {Value(X_57643)}; invoke(t125370, NM(91), SITE(85359), t125371, uint32_t(1)); }); }), NM(193), SITE(85360)); equal(t125372, get(k_57633, NM(193), SITE(85361))); })) {
{
Value Q2_57644 = ({ const Value t125373 = w_57640; ({ const Value t125374[] = {Value(X_57643)}; invoke(t125373, NM(116), SITE(85362), t125374, uint32_t(1)); }); }); Value e_57645 = (less(get(Q2_57644, NM(505), SITE(85364)), Value(0.5), 1) ? Value(({ double t125375 = G.LANE_227; (t125375 * (num(get(Q2_57644, NM(115), SITE(85363))) - 0.5)); })) : ({ const Value t125376[] = {Value(X_57643)}; call(far7_57638, undefined, t125376, uint32_t(1)); }));
(void)({ const Value t125377[] = {listed({listed({Value(X_57643), ({ const Value t125378[] = {Value(X_57643)}; call(near13_57637, undefined, t125378, uint32_t(1)); })}), listed({Value(X_57643), e_57645})}), Value(0.035), Value(0.72), made(SHAPE(1508), {Value(1.0)})}; call(line8_57636, undefined, t125377, uint32_t(4)); });
}
}
} }
(void)({ const Value t125379[] = {Value(({ Value t125381 = get(K_57641, NM(570), SITE(85365)); (num(t125381) * num(({ const Value t125380[] = {Value(0.2), rate_57642}; call(G.max9_1345, undefined, t125380, uint32_t(2)); }))); })), Value(0.0), Value(function(w9176, "", 1, {S03_57632, on13_57639, area5_57635, self}, 2))}; call(throwN_57634, undefined, t125379, uint32_t(3)); });
(void)({ const Value t125382[] = {Value((equal(get(({ const Value t125383 = self; ({ const Value t125384[] = {add(S03_57632, Value(25.0))}; invoke(t125383, NM(91), SITE(85367), t125384, uint32_t(1)); }); }), NM(56), SITE(85368)), TX(2114)) ? 0.0 : (num(get(K_57641, NM(189), SITE(85366))) * 0.7))), Value(8.0), Value(function(w9177, "", 1, {S03_57632, on13_57639, near13_57637, far7_57638, j_57631, area5_57635, k_57633, self}, 2))}; call(throwN_57634, undefined, t125382, uint32_t(3)); });
(void)({ const Value t125385 = self; ({ const Value t125386[] = {j_57631, S03_57632, K_57641, throwN_57634, on13_57639, line8_57636, Value(function(w9180, "", 2, {self}, 2))}; invoke(t125385, NM(2858), SITE(85369), t125386, uint32_t(7)); }); });
(void)({ const Value t125387 = self; ({ const Value t125388[] = {({ const Value t125389 = self; ({ const Value t125390[] = {add(S03_57632, Value(1.0))}; invoke(t125389, NM(1359), SITE(85370), t125390, uint32_t(1)); }); }), S03_57632, line8_57636, area5_57635}; invoke(t125387, NM(806), SITE(85371), t125388, uint32_t(4)); }); });
return undefined;
}
// arc 47050
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57881 = c[0]; Value seed2_57882 = c[1]; Value ph_57883 = c[2]; 
Value r_57884 = ({ const Value t125736[] = {seed2_57882, Value(19.0)}; call(G.dice3_1382, undefined, t125736, uint32_t(2)); }); Value s2_57885 = ({ const Value t125737[] = {seed2_57882, Value(6.0)}; call(G.hash_224, undefined, t125737, uint32_t(2)); }); double mid5_57886 = (num(W8_57881) * num(({ const Value t125738[] = {Value(0.35), Value(0.65)}; call(r_57884, undefined, t125738, uint32_t(2)); }))); Value bow4_57887 = ({ const Value t125739[] = {Value(0.24), Value(0.36)}; call(r_57884, undefined, t125739, uint32_t(2)); }); Value tilt2_57888 = ({ const Value t125740[] = {Value((-0.1)), Value(0.1)}; call(r_57884, undefined, t125740, uint32_t(2)); }); Value steps3_57889 = ({ const Value t125741[] = {Value(2.2), Value(3.4)}; call(r_57884, undefined, t125741, uint32_t(2)); });
return Value(function(w9215, "", 2, {Value(mid5_57886), W8_57881, s2_57885, ph_57883, bow4_57887, tilt2_57888, steps3_57889}, 2));
}
// bell2 47712
Value w9257(const Call& c) { (void)c;     Value x_58297 = c[0]; const Value t126246 = listOf(c[1]); Value m3_58298 = element(t126246, 0.0); Value w_58299 = element(t126246, 1.0); 
return Value(std::exp((-Jpow(((num(x_58297) - num(m3_58298)) / num(w_58299)), 2.0))));
}
// floods 48978
Value w9319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58626 = c[0]; Value b_58627 = c[1]; 
Value out10_58628 = Value(array()); double G16_58629 = 900.0; Value w_58630 = get(self, NM(119), SITE(86723));
if (less(get(get(self, NM(364), SITE(86724)), NM(252), SITE(86725)), Value(2.0), 0)) {
return out10_58628;
}
{ double i_58631 = (std::floor((num(a2_58626) / G16_58629)) - 1.0);
for (; ({ double t127504 = i_58631; (t127504 <= (std::floor((num(b_58627) / G16_58629)) + 1.0)); }); (i_58631 = (i_58631 + 1.0))) {
{
Box* d_58632 = box(({ const Value t127505 = get(self, NM(2892), SITE(86726)); ({ const Value t127506[] = {Value(i_58631)}; invoke(t127505, NM(176), SITE(86727), t127506, uint32_t(1)); }); }));
if (({ Value t127507 = d_58632->v; equal(t127507, ({ 0.0; undefined; })); })) {
{
(void)(d_58632->v = null);
Value lo_58637 = Value(1000000000.0); Value at14_58638 = Value(0.0);
{ double q2_58641 = 0.0;
for (; (q2_58641 <= G16_58629); (void)(q2_58641 = (q2_58641 + 30.0))) {
{
Value h4_58642 = ({ const Value t127509 = w_58630; ({ const Value t127510[] = {Value(({ double t127511 = (i_58631 * G16_58629); (t127511 + q2_58641); }))}; invoke(t127509, NM(40), SITE(86728), t127510, uint32_t(1)); }); });
if (less(h4_58642, lo_58637, 0)) {
{
(void)(lo_58637 = h4_58642);
(void)(at14_58638 = Value(({ double t127512 = (i_58631 * G16_58629); (t127512 + q2_58641); })));
}
}
}
} }
{ double e_58643 = 15.0;
for (; (e_58643 > 0.4); (void)(e_58643 = (e_58643 / 2.0))) {
for (Walk t127514(listed({Value(({ Value t127515 = at14_58638; (num(t127515) - e_58643); })), ({ Value t127516 = at14_58638; add(t127516, Value(e_58643)); })})); t127514.next();) { Value q2_58644 = t127514.now();
if (({ Value t127519 = ({ const Value t127517 = w_58630; ({ const Value t127518[] = {q2_58644}; invoke(t127517, NM(40), SITE(86729), t127518, uint32_t(1)); }); }); less(t127519, lo_58637, 0); })) {
{
(void)(lo_58637 = ({ const Value t127520 = w_58630; ({ const Value t127521[] = {q2_58644}; invoke(t127520, NM(40), SITE(86730), t127521, uint32_t(1)); }); }));
(void)(at14_58638 = q2_58644);
}
}
}
} }
Value p_58639 = ({ const Value t127522 = w_58630; ({ const Value t127523[] = {at14_58638, Value(12.0)}; invoke(t127522, NM(53), SITE(86731), t127523, uint32_t(2)); }); }); double slope2_58640 = ({ double t127529 = ({ Value t127528 = ({ const Value t127524 = w_58630; ({ const Value t127525[] = {Value((num(at14_58638) - 120.0))}; invoke(t127524, NM(40), SITE(86732), t127525, uint32_t(1)); }); }); Jmin(num(t127528), num(({ const Value t127526 = w_58630; ({ const Value t127527[] = {add(at14_58638, Value(120.0))}; invoke(t127526, NM(40), SITE(86733), t127527, uint32_t(1)); }); }))); }); (t127529 - num(lo_58637)); });
if ((((((((({ Value t127530 = at14_58638; less(t127530, Value(((i_58631 * G16_58629) + 30.0)), 1); }) && ({ Value t127531 = at14_58638; less(t127531, Value((((i_58631 * G16_58629) + G16_58629) - 30.0)), 0); })) && (slope2_58640 > 0.5)) && !truthy(get(p_58639, NM(453), SITE(86734)))) && !truthy(get(p_58639, NM(485), SITE(86735)))) && !truthy(get(p_58639, NM(99), SITE(86736)))) && !truthy(lengthOf(({ const Value t127532 = w_58630; ({ const Value t127533[] = {Value((num(at14_58638) - 160.0)), add(at14_58638, Value(160.0)), TX(40)}; invoke(t127532, NM(74), SITE(86737), t127533, uint32_t(3)); }); }), SITE(86738)))) && less(get(p_58639, NM(40), SITE(86739)), Value(1500.0), 0))) {
(void)(d_58632->v = made(SHAPE(1546), {at14_58638, lo_58637}));
}
if (less(get(get(self, NM(2892), SITE(86740)), NM(177), SITE(86741)), Value(60.0), 1)) {
(void)({ const Value t127534 = get(self, NM(2892), SITE(86742)); invoke(t127534, NM(178), SITE(86743), nullptr, uint32_t(0)); });
}
(void)({ const Value t127535 = get(self, NM(2892), SITE(86744)); ({ const Value t127536[] = {Value(i_58631), d_58632->v}; invoke(t127535, NM(179), SITE(86745), t127536, uint32_t(2)); }); });
}
}
if (!truthy(d_58632->v)) {
continue;
}
Value top2_58633 = ({ Value t127537 = get(d_58632->v, NM(1052), SITE(86746)); add(t127537, Value((num(get(get(self, NM(364), SITE(86747)), NM(252), SITE(86748))) / 100.0))); }); double l_58635 = f9320((-1.0), w_58630, d_58632, top2_58633); double r_58636 = f9320(1.0, w_58630, d_58632, top2_58633);
if (((less(add(get(d_58632->v, NM(77), SITE(86749)), Value(r_58636)), a2_58626, 1) && less(Value((num(get(d_58632->v, NM(77), SITE(86750))) - l_58635)), b_58627, 0)) && ((l_58635 + r_58636) > 6.0))) {
(void)({ const Value t127538 = out10_58628; ({ const Value t127539[] = {made(SHAPE(1547), {get(d_58632->v, NM(77), SITE(86751)), Value((num(get(d_58632->v, NM(77), SITE(86752))) - l_58635)), add(get(d_58632->v, NM(77), SITE(86753)), Value(r_58636)), top2_58633})}; invoke(t127538, NM(2), SITE(86754), t127539, uint32_t(1)); }); });
}
}
} }
return out10_58628;
}
// chair 49308
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58765 = c[0]; Value e_58766 = c[1]; Value c2_58767 = c[2]; Value P14_58768 = c[3]; Value t_58769 = c[4]; 
(void)({ const Value t127886 = c2_58767; ({ const Value t127887[] = {Value((num(t_58769) * num(get(e_58766, NM(530), SITE(87074)))))}; invoke(t127886, NM(553), SITE(87075), t127887, uint32_t(1)); }); });
(void)({ const Value t127888 = self; ({ const Value t127889[] = {c2_58767, ({ const Value t127890[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_58768, undefined, t127890, uint32_t(1)); }), Value((-0.45))}; invoke(t127888, NM(538), SITE(87076), t127889, uint32_t(3)); }); });
return undefined;
}
// P14 49553
Value w9371(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58861 = c.fn->held_()[0]; const Value y_58862 = c.fn->held_()[1];  Value col_58884 = c[0]; Value a2_58885 = c[1]; 
return ({ const Value t128272 = self; ({ const Value t128273[] = {K_58861, get(y_58862, NM(108), SITE(87344)), col_58884, a2_58885}; invoke(t128272, NM(267), SITE(87345), t128273, uint32_t(4)); }); });
}
// function 49668
Value w9379(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58865 = c.fn->held_()[0]; const Value here3_58866 = c.fn->held_()[1]; const Value L3_58867 = c.fn->held_()[2]; const Value st4_58873 = c.fn->held_()[3]; const Value P14_58870 = c.fn->held_()[4]; const Value h4_58872 = c.fn->held_()[5];   
(void)({ const Value t128431 = c2_58865; invoke(t128431, NM(159), SITE(87435), nullptr, uint32_t(0)); });
(void)({ const Value t128432 = c2_58865; ({ const Value t128433[] = {Value(0.0), Value(0.7)}; invoke(t128432, NM(166), SITE(87436), t128433, uint32_t(2)); }); });
(void)({ const Value t128434 = c2_58865; ({ const Value t128435[] = {Value(0.0), Value(2.3)}; invoke(t128434, NM(165), SITE(87437), t128435, uint32_t(2)); }); });
(void)({ const Value t128436 = c2_58865; invoke(t128436, NM(163), SITE(87438), nullptr, uint32_t(0)); });
{
double F6_58905 = ({ Value t128440 = ({ const Value t128437[] = {get(here3_58866, NM(488), SITE(87439)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t128437, uint32_t(3)); }); Value t128441 = ({ const Value t128438[] = {get(L3_58867, NM(203), SITE(87440)), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t128438, uint32_t(3)); }); Jmax(Jmax(num(t128440), num(t128441)), num(({ const Value t128439[] = {st4_58873, Value(0.08), Value(0.18)}; call(G.ease_223, undefined, t128439, uint32_t(3)); }))); });
(void)({ const Value t128442 = c2_58865; ({ const Value t128443[] = {Value(0.0), Value((1.9 - (0.45 * F6_58905)))}; invoke(t128442, NM(180), SITE(87441), t128443, uint32_t(2)); }); });
(void)({ const Value t128444[] = {c2_58865, ({ const Value t128445[] = {Value(1.2), Value(0.15), Value(F6_58905)}; call(G.mix3_221, undefined, t128445, uint32_t(3)); }), ({ const Value t128446[] = {Value(0.5), Value(1.05), Value(F6_58905)}; call(G.mix3_221, undefined, t128446, uint32_t(3)); })}; call(G.awning_1472, undefined, t128444, uint32_t(3)); });
(void)({ const Value t128449 = ({ const Value t128447[] = {(less(({ const Value t128448[] = {Value(4.0)}; call(h4_58872, undefined, t128448, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58870, undefined, t128447, uint32_t(1)); }); set(c2_58865, NM(25), t128449, SITE(87442)); t128449; });
(void)({ const Value t128450 = c2_58865; invoke(t128450, NM(161), SITE(87443), nullptr, uint32_t(0)); });
(void)({ const Value t128451 = c2_58865; invoke(t128451, NM(163), SITE(87444), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 50392
Value w9439(const Call& c) { (void)c;   const double w_59321 = num(c.fn->held_()[0]);  Value q2_59322 = c[0]; 
return add(q2_59322, Value(w_59321));
}
// function 50451
Value w9444(const Call& c) { (void)c;   const Value R3_59299 = c.fn->held_()[0];  Value i_59351 = c[0]; 
return add(element(get(R3_59299, NM(1384), SITE(88444)), i_59351), Value(0.1));
}
// creeper 51309
Value w9519(const Call& c) { (void)c;     Value p_60152 = c[0]; 
for (Walk t130901(listed({Value(0.1), Value(0.5), Value(0.92)})); t130901.next();) { Value a2_60153 = t130901.now();
(void)({ const Value t130902 = p_60152; ({ const Value t130903[] = {a2_60153, Value(0.028), Value(0.028), TX(210)}; invoke(t130902, NM(112), SITE(89474), t130903, uint32_t(4)); }); });
}
(void)({ const Value t130904 = p_60152; ({ const Value t130905[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6986), Value(1.0), Value(0.015)}; invoke(t130904, NM(126), SITE(89475), t130905, uint32_t(7)); }); });
(void)({ const Value t130906 = p_60152; ({ const Value t130907[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4114), Value(1.0), Value(0.02)}; invoke(t130906, NM(126), SITE(89476), t130907, uint32_t(7)); }); });
return undefined;
}
// chain 51481
Value w9529(const Call& c) { Globals& G = *now_; (void)c;     Value p_60190 = c[0]; Value a2_60191 = c[1]; Value b_60192 = c[2]; Value load_60193 = c[3]; 
double n3_60194 = Jmax(2.0, Jround((({ double t131020 = ({ Value t131018 = element(b_60192, 0.0); (num(t131018) - num(element(a2_60191, 0.0))); }); Jhypot(t131020, ({ Value t131019 = element(b_60192, 1.0); (num(t131019) - num(element(a2_60191, 1.0))); })); }) / 0.045)));
{ double i_60195 = 0.0;
for (; (i_60195 < n3_60194); (i_60195 = (i_60195 + 1.0))) {
{
double u_60196 = ((i_60195 + 0.5) / n3_60194); Value X_60197 = ({ const Value t131022[] = {element(a2_60191, 0.0), element(b_60192, 0.0), Value(u_60196)}; call(G.mix6_1487, undefined, t131022, uint32_t(3)); }); Value Y_60198 = ({ const Value t131023[] = {element(a2_60191, 1.0), element(b_60192, 1.0), Value(u_60196)}; call(G.mix6_1487, undefined, t131023, uint32_t(3)); });
(void)({ const Value t131024 = p_60190; ({ const Value t131025[] = {X_60197, Y_60198, Value(0.016), Value(0.0), (truthy(double(i32(i_60195) & i32(1.0))) ? TX(1636) : TX(4300)), Value(0.007)}; invoke(t131024, NM(112), SITE(89533), t131025, uint32_t(6)); }); });
}
} }
return undefined;
}
// can 51593
Value w9542(const Call& c) { (void)c;     Value p_60234 = c[0]; Value t131205 = c[1]; if (t131205.undef()) t131205 = TX(7021); Value c2_60235 = t131205; 
(void)({ const Value t131206 = p_60234; ({ const Value t131207[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_60235, Value(1.0), Value(0.01)}; invoke(t131206, NM(126), SITE(89627), t131207, uint32_t(7)); }); });
(void)({ const Value t131208 = p_60234; ({ const Value t131209[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1661), Value(0.0)}; invoke(t131208, NM(126), SITE(89628), t131209, uint32_t(6)); }); });
return undefined;
}
// function 52072
Value w9610(const Call& c) { (void)c;   const Value G16_60428 = c.fn->held_()[0]; const Value j_60430 = c.fn->held_()[1]; const Value o_60431 = c.fn->held_()[2];  Value p2_60432 = c[0]; 
(void)({ const Value t131761 = p2_60432; ({ const Value t131762[] = {Value((num(get(G16_60428, NM(532), SITE(89929))) - 0.06)), add(Value((0.79 - num(get(G16_60428, NM(126), SITE(89930))))), j_60430), Value(function(w9611, "", 1, {o_60431}, 2))}; invoke(t131761, NM(431), SITE(89931), t131762, uint32_t(3)); }); });
(void)({ const Value t131763 = p2_60432; ({ const Value t131764[] = {Value(0.66), Value((1.45 - num(get(G16_60428, NM(126), SITE(89932))))), Value(function(w9612, "", 1, {o_60431}, 2))}; invoke(t131763, NM(431), SITE(89933), t131764, uint32_t(3)); }); });
return undefined;
}
// bears 52571
Value w9649(const Call& c) { (void)c;     Value R3_60543 = c[0]; 
return (truthy(get(R3_60543, NM(1406), SITE(90075))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_60543, NM(478), SITE(90074))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_60543, NM(1420), SITE(90073))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_60543, NM(1405), SITE(90072))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// plume 52764
Value w9658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60578 = c[0]; Value X_60579 = c[1]; Value z_60580 = c[2]; Value v_60581 = c[3]; Value ds_60582 = c[4]; Value much2_60583 = c[5]; Value col_60584 = c[6]; Value dir_60585 = c[7]; Value wide4_60586 = c[8]; Value first3_60587 = c[9]; 
Value rnd5_60588 = get(self, NM(1267), SITE(90104)); double a2_60589 = std::fabs(num(v_60581)); double q2_60590 = (num(({ const Value t132067[] = {Value(((a2_60589 - 2.0) / 13.0))}; call(G.clamp10_1598, undefined, t132067, uint32_t(1)); })) * num(much2_60583)); Value e_60591 = ({ const Value t132070 = ({ const Value t132068 = get(self, NM(2742), SITE(90105)); ({ const Value t132069[] = {add(TX(2396), who4_60578)}; invoke(t132068, NM(176), SITE(90106), t132069, uint32_t(1)); }); }); truthy(t132070) ? t132070 : listed({call(rnd5_60588, undefined, nullptr, uint32_t(0)), call(rnd5_60588, undefined, nullptr, uint32_t(0))}); });
if ((q2_60590 <= 0.0)) {
return undefined;
}
(void)({ const Value t132071 = e_60591; const Value t132072 = Value(0.0); const Value t132073 = element(t132071, t132072); const Value t132074 = add(t132073, Value(((3.2 * num(ds_60582)) * q2_60590))); put(t132071, t132072, t132074); t132074; });
(void)({ const Value t132075 = e_60591; const Value t132076 = Value(1.0); const Value t132077 = element(t132075, t132076); const Value t132078 = add(t132077, Value((((0.42 + (6.0 / Jmax(12.0, a2_60589))) * num(ds_60582)) * q2_60590))); put(t132075, t132076, t132078); t132078; });
(void)({ const Value t132079 = get(self, NM(2742), SITE(90107)); ({ const Value t132080[] = {add(TX(2396), who4_60578), e_60591}; invoke(t132079, NM(179), SITE(90108), t132080, uint32_t(2)); }); });
Value put6_60593 = Value(function(w9660, "put6", 1, {X_60579, dir_60585, rnd5_60588, ds_60582, col_60584, self}, 2));
{ double n3_60597 = f9659(0.0, e_60591, rnd5_60588);
for (; (({ const double t132082 = n3_60597; n3_60597 = (t132082 - 1.0); t132082; }) > 0.0); ) {
(void)({ const Value t132083[] = {made(SHAPE(1568), {add(z_60580, Value(({ double t132084 = ((less(call(rnd5_60588, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_60586)); (t132084 * (0.8 + (0.5 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_60581) * (0.1 + (0.25 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))), Value(({ double t132086 = (0.5 + (0.9 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))); (t132086 * num(({ const Value t132085[] = {Value((a2_60589 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1598, undefined, t132085, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_60589)) * (0.7 + (0.5 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_60589)), Value(1.6)})}; call(put6_60593, undefined, t132083, uint32_t(1)); });
} }
if (!truthy(first3_60587)) {
{ double n3_60598 = f9659(1.0, e_60591, rnd5_60588);
for (; (({ const double t132088 = n3_60598; n3_60598 = (t132088 - 1.0); t132088; }) > 0.0); ) {
(void)({ const Value t132089[] = {made(SHAPE(1568), {add(z_60580, Value((((num(call(rnd5_60588, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_60586)) * 2.4))), Value((num(v_60581) * (0.12 + (0.2 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_60589)), Value((2.0 + (1.2 * num(call(rnd5_60588, undefined, nullptr, uint32_t(0))))))})}; call(put6_60593, undefined, t132089, uint32_t(1)); });
} }
}
return undefined;
}
// topOf 54829
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value l_61279 = c[0]; 
Value y_61280 = ({ const Value t133388 = G.TOPS3_1726; ({ const Value t133389[] = {l_61279}; invoke(t133388, NM(176), SITE(90997), t133389, uint32_t(1)); }); });
if (({ Value t133390 = y_61280; equal(t133390, ({ 0.0; undefined; })); })) {
{
(void)(y_61280 = Value(1.0));
for (Walk t133391(({ const Value t133392 = get(l_61279, NM(208), SITE(90998)); truthy(t133392) ? t133392 : Value(array()); })); t133391.next();) { Value q2_61281 = t133391.now();
if (less(lengthOf(q2_61281, SITE(90999)), Value(5.0), 1)) {
{ double i_61282 = 0.0;
for (; ({ double t133394 = i_61282; less(Value(t133394), lengthOf(q2_61281, SITE(91000)), 0); }); (i_61282 = (i_61282 + 1.0))) {
{
Value a2_61283 = element(q2_61281, i_61282); Value b_61284 = element(q2_61281, ({ double t133395 = (i_61282 + 1.0); Jmod(t133395, num(lengthOf(q2_61281, SITE(91001)))); }));
if (({ bool t133396 = less(element(a2_61283, 0.0), Value(0.0), 2); !(t133396 == less(element(b_61284, 0.0), Value(0.0), 2)); })) {
{
Value v_61285 = ({ Value t133401 = element(a2_61283, 1.0); add(t133401, Value(({ double t133400 = ({ double t133398 = ({ Value t133397 = element(b_61284, 1.0); (num(t133397) - num(element(a2_61283, 1.0))); }); (t133398 * (0.0 - num(element(a2_61283, 0.0)))); }); (t133400 / ({ Value t133399 = element(b_61284, 0.0); (num(t133399) - num(element(a2_61283, 0.0))); })); }))); });
if (less(v_61285, Value(0.1), 1)) {
(void)(y_61280 = Value(Jmin(num(y_61280), num(v_61285))));
}
}
}
}
} }
}
}
(void)({ const Value t133402 = G.TOPS3_1726; ({ const Value t133403[] = {l_61279, (y_61280 = (less(y_61280, Value(1.0), 0) ? add(y_61280, Value(0.015)) : Value(0.42)))}; invoke(t133402, NM(179), SITE(91002), t133403, uint32_t(2)); }); });
}
}
return y_61280;
}
// bighotel 59999
Value w9857(const Call& c) { (void)c;     Value K_61864 = c[0]; Value i_61865 = c[1]; Value T4_61866 = c[2]; 
Value P14_61867 = f126(K_61864, T4_61866, made(SHAPE(1236), {Value(1.0)})); Value wood4_61868 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_61869 = 2.0;
{ double e_61870 = 0.0;
for (; (e_61870 < n3_61869); (e_61870 = (e_61870 + 1.0))) {
{
double a2_61871 = (truthy(e_61870) ? 1.0 : (-30.0)); double w_61872 = (truthy(e_61870) ? 22.0 : 28.0); double f3_61873 = (truthy(e_61870) ? ({ double t135003 = (3.0 + double(i32((num(({ const Value t134999 = T4_61866; ({ const Value t135000[] = {Value(1.0), Value(0.0)}; invoke(t134999, NM(126), SITE(91956), t135000, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t135003 - (less(({ const Value t135001 = T4_61866; ({ const Value t135002[] = {Value(1.0), Value(0.0)}; invoke(t135001, NM(126), SITE(91957), t135002, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t135004 = T4_61866; ({ const Value t135005[] = {Value(1.0), Value(0.0)}; invoke(t135004, NM(126), SITE(91958), t135005, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_61874 = (3.6 + (f3_61873 * 3.0));
(void)({ const Value t135006 = P14_61867; ({ const Value t135007[] = {listed({listed({Value(a2_61871), Value((-0.4))}), listed({Value(a2_61871), Value(H6_61874)}), listed({Value((a2_61871 + (w_61872 / 2.0))), Value((H6_61874 + 6.4))}), listed({Value((a2_61871 + w_61872)), Value(H6_61874)}), listed({Value((a2_61871 + w_61872)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t135006, NM(245), SITE(91959), t135007, uint32_t(2)); }); });
(void)({ const Value t135008 = P14_61867; ({ const Value t135009[] = {listed({listed({Value(a2_61871), Value((H6_61874 - 5.0))}), listed({Value(a2_61871), Value(H6_61874)}), listed({Value((a2_61871 + (w_61872 / 2.0))), Value((H6_61874 + 6.4))}), listed({Value((a2_61871 + w_61872)), Value(H6_61874)}), listed({Value((a2_61871 + w_61872)), Value((H6_61874 - 5.0))})}), wood4_61868}; invoke(t135008, NM(245), SITE(91960), t135009, uint32_t(2)); }); });
{ double q2_61875 = 0.0;
for (; (q2_61875 < f3_61873); (q2_61875 = (q2_61875 + 1.0))) {
{
double b_61876 = (3.4 + (q2_61875 * 3.0));
(void)({ const Value t135011 = P14_61867; ({ const Value t135012[] = {Value((a2_61871 + 1.8)), Value((b_61876 + 0.9)), Value((truthy(e_61870) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_61870) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t135014 = ({ Value t135013 = get(i_61865, NM(106), SITE(91961)); add(t135013, Value((e_61870 * 9.0))); }); add(t135014, Value(q2_61875)); })}; invoke(t135011, NM(254), SITE(91962), t135012, uint32_t(9)); }); });
(void)({ const Value t135015 = P14_61867; ({ const Value t135016[] = {Value((a2_61871 - 0.4)), Value(b_61876), Value((w_61872 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t135015, NM(82), SITE(91963), t135016, uint32_t(5)); }); });
if ((less(get(K_61864, NM(332), SITE(91964)), Value(0.3), 0) && less(get(get(K_61864, NM(171), SITE(91965)), NM(263), SITE(91966)), Value(0.1), 1))) {
(void)({ const Value t135017 = P14_61867; ({ const Value t135018[] = {Value((a2_61871 - 0.2)), Value((b_61876 + 0.9)), Value((w_61872 + 0.4)), Value(0.3), (truthy(e_61870) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t135017, NM(82), SITE(91967), t135018, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135019 = P14_61867; ({ const Value t135020[] = {Value((a2_61871 + 1.4)), Value(0.5), Value((truthy(e_61870) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t135021 = get(i_61865, NM(106), SITE(91968)); add(t135021, Value(e_61870)); }), made(SHAPE(427), {Value(1.0)})}; invoke(t135019, NM(254), SITE(91969), t135020, uint32_t(10)); }); });
{
double d_61877 = (a2_61871 + (truthy(e_61870) ? 14.0 : 23.4));
(void)({ const Value t135022 = P14_61867; ({ const Value t135023[] = {Value(d_61877), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t135022, NM(82), SITE(91970), t135023, uint32_t(5)); }); });
(void)({ const Value t135024 = P14_61867; ({ const Value t135025[] = {Value((d_61877 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t135024, NM(82), SITE(91971), t135025, uint32_t(5)); }); });
}
(void)({ const Value t135026 = P14_61867; ({ const Value t135027[] = {listed({listed({Value((a2_61871 - 1.8)), Value((H6_61874 - 0.8))}), listed({Value((a2_61871 + (w_61872 / 2.0))), Value((H6_61874 + 6.6))}), listed({Value(((a2_61871 + w_61872) + 1.8)), Value((H6_61874 - 0.8))}), listed({Value(((a2_61871 + w_61872) + 1.8)), Value((H6_61874 - 0.1))}), listed({Value((a2_61871 + (w_61872 / 2.0))), Value((H6_61874 + 7.4))}), listed({Value((a2_61871 - 1.8)), Value((H6_61874 - 0.1))})}), ({ const Value t135028 = P14_61867; ({ const Value t135029[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t135028, NM(249), SITE(91972), t135029, uint32_t(1)); }); })}; invoke(t135026, NM(245), SITE(91973), t135027, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 60141
Value w9882(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_61978 = c.fn->held_()[0];  Value p_61982 = c[0]; 
return Value(!truthy(({ const Value t135236[] = {K2_61978, get(p_61982, NM(83), SITE(92120)), Value(9.0)}; call(G.room2_1790, undefined, t135236, uint32_t(3)); })));
}
// function 60563
Value w9938(const Call& c) { (void)c;   const Value c2_62244 = c.fn->held_()[0]; const double h4_62245 = num(c.fn->held_()[1]); const double full_62246 = num(c.fn->held_()[2]);  Value p_62247 = c[0]; Value e_62248 = c[1]; 
return ({ const Value t135918 = c2_62244; const Value t135919 = element(t135918, (truthy(e_62248) ? TX(102) : TX(103))); ({ const Value t135920[] = {get(p_62247, NM(7), SITE(92536)), Value(({ Value t135921 = get(p_62247, NM(8), SITE(92537)); (num(t135921) - ((h4_62245 * (0.8 + (0.4 * num(get(p_62247, NM(182), SITE(92538)))))) * (0.4 + (0.6 * full_62246)))); }))}; call(t135919, t135918, t135920, uint32_t(2)); }); });
}
// sign2 60726
Value w9958(const Call& c) { (void)c;     Value K_62338 = c[0]; Value P14_62339 = c[1]; Value t_62340 = c[2]; Value w_62341 = c[3]; Value b_62342 = c[4]; Value t136087 = c[5]; if (t136087.undef()) t136087 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_62343 = t136087; 
const Value t136088 = K_62338; needObject(t136088); Value c2_62344 = get(t136088, NM(128), SITE(92618));
(void)({ const Value t136091 = ({ const Value t136089 = K_62338; ({ const Value t136090[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_62339, NM(235), SITE(92619))))))), Value(700.0)}; invoke(t136089, NM(283), SITE(92620), t136090, uint32_t(2)); }); }); set(c2_62344, NM(24), t136091, SITE(92621)); t136091; });
Value W8_62345 = add(get(({ const Value t136092 = c2_62344; ({ const Value t136093[] = {t_62340}; invoke(t136092, NM(26), SITE(92622), t136093, uint32_t(1)); }); }), NM(27), SITE(92623)), Value(6.0));
if (less(W8_62345, Value((num(w_62341) * num(get(P14_62339, NM(235), SITE(92624))))), 1)) {
return undefined;
}
(void)({ const Value t136094 = P14_62339; ({ const Value t136095[] = {Value(({ double t136096 = (num(w_62341) / 2.0); (t136096 - ((num(W8_62345) / num(get(P14_62339, NM(235), SITE(92625)))) / 2.0)); })), b_62342, Value((num(W8_62345) / num(get(P14_62339, NM(235), SITE(92626))))), Value(Jmax(0.95, (9.0 / num(get(P14_62339, NM(235), SITE(92627)))))), q2_62343, Value(false)}; invoke(t136094, NM(82), SITE(92628), t136095, uint32_t(6)); }); });
(void)({ const Value t136100 = ({ const Value t136097 = K_62338; ({ const Value t136098[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t136099 = (0.55 + (0.4 * num(get(get(K_62338, NM(171), SITE(92629)), NM(263), SITE(92630))))); (t136099 + (0.3 * num(get(get(K_62338, NM(171), SITE(92631)), NM(203), SITE(92632))))); }))}; invoke(t136097, NM(233), SITE(92633), t136098, uint32_t(2)); }); }); set(c2_62344, NM(25), t136100, SITE(92634)); t136100; });
(void)({ const Value t136101 = TX(11); set(c2_62344, NM(28), t136101, SITE(92635)); t136101; });
(void)({ const Value t136102 = c2_62344; ({ const Value t136103[] = {t_62340, ({ const Value t136104 = P14_62339; ({ const Value t136105[] = {Value((num(w_62341) / 2.0))}; invoke(t136104, NM(83), SITE(92636), t136105, uint32_t(1)); }); }), ({ const Value t136106 = P14_62339; ({ const Value t136107[] = {add(b_62342, Value(0.16))}; invoke(t136106, NM(241), SITE(92637), t136107, uint32_t(1)); }); })}; invoke(t136102, NM(29), SITE(92638), t136103, uint32_t(3)); }); });
(void)({ const Value t136108 = TX(12); set(c2_62344, NM(28), t136108, SITE(92639)); t136108; });
return undefined;
}
// function 60748
Value w9963(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62353 = c.fn->held_()[0]; const double H6_62354 = num(c.fn->held_()[1]); const double rise_62357 = num(c.fn->held_()[2]);  Value e_62368 = c[0]; 
return listed({listed({Value(({ double t136163 = (num(w_62353) / 2.0); (t136163 - (0.75 * std::cos(((num(e_62368) * G.TAU7_390) / 6.0)))); })), Value(((H6_62354 + (rise_62357 * 0.3)) - (0.75 * std::sin(((num(e_62368) * G.TAU7_390) / 6.0)))))}), listed({Value(({ double t136164 = (num(w_62353) / 2.0); (t136164 + (0.75 * std::cos(((num(e_62368) * G.TAU7_390) / 6.0)))); })), Value(((H6_62354 + (rise_62357 * 0.3)) + (0.75 * std::sin(((num(e_62368) * G.TAU7_390) / 6.0)))))})});
}
// warm6 61134
Value w9999(const Call& c) { (void)c;     Value K_62445 = c[0]; 
return Value(less(get(get(K_62445, NM(120), SITE(92769)), NM(104), SITE(92770)), Value(11.0), 1));
}
// ocotillo 62166
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62947 = c[0]; 
Value m3_62948 = Value(array()); double n3_62949 = 7.0;
{ double i_62950 = 0.0;
for (; (i_62950 < n3_62949); (i_62950 = (i_62950 + 1.0))) {
{
double a2_62951 = ({ double t137305 = ((i_62950 - ((n3_62949 - 1.0) / 2.0)) * 0.19); (t137305 + (0.08 * (num(({ const Value t137304[] = {s2_62947, Value(i_62950)}; call(G.hash_224, undefined, t137304, uint32_t(2)); })) - 0.5))); }); double L3_62952 = (0.74 + (0.26 * num(({ const Value t137306[] = {s2_62947, Value(i_62950), Value(2.0)}; call(G.hash_224, undefined, t137306, uint32_t(3)); })))); double x_62953 = (std::sin(a2_62951) * L3_62952); double y_62954 = (std::cos(a2_62951) * L3_62952);
(void)({ const Value t137307 = m3_62948; ({ const Value t137308[] = {({ const Value t137309[] = {Value(0.0), Value(0.0), Value((x_62953 * 0.5)), Value((y_62954 * 0.56)), Value(0.008)}; call(G.stick_1897, undefined, t137309, uint32_t(5)); }), ({ const Value t137310[] = {Value((x_62953 * 0.5)), Value((y_62954 * 0.56)), Value(x_62953), Value(y_62954), Value(0.008), Value(0.011)}; call(G.stick_1897, undefined, t137310, uint32_t(6)); })}; invoke(t137307, NM(2), SITE(93395), t137308, uint32_t(2)); }); });
}
} }
return ({ const Value t137311[] = {m3_62948}; call(G.many_1895, undefined, t137311, uint32_t(1)); });
}
// truckstop 63182
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K_63350 = c[0]; Value i_63351 = c[1]; Value T4_63352 = c[2]; 
const Value t138654 = T4_63352; needObject(t138654); Value r_63353 = get(t138654, NM(126), SITE(94167)); Value P14_63354 = ({ const Value t138655[] = {K_63350, get(T4_63352, NM(83), SITE(94168)), add(get(T4_63352, NM(8), SITE(94169)), Value(1.0)), get(T4_63352, NM(235), SITE(94170)), get(T4_63352, NM(48), SITE(94171))}; call(G.pen4_1889, undefined, t138655, uint32_t(5)); });
(void)({ const double t138656 = 0.9; set(get(K_63350, NM(128), SITE(94172)), NM(162), Value(t138656), SITE(94173)); t138656; });
(void)({ const Value t138657 = P14_63354; ({ const Value t138658[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t138659 = T4_63352; ({ const Value t138660[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t138659, NM(240), SITE(94174), t138660, uint32_t(1)); }); })}; invoke(t138657, NM(82), SITE(94175), t138658, uint32_t(5)); }); });
(void)({ const Value t138661 = P14_63354; ({ const Value t138662[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t138663 = T4_63352; ({ const Value t138664[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t138663, NM(240), SITE(94176), t138664, uint32_t(1)); }); })}; invoke(t138661, NM(82), SITE(94177), t138662, uint32_t(5)); }); });
{ double e_63355 = 0.0;
for (; (e_63355 < 6.0); (e_63355 = (e_63355 + 1.0))) {
(void)({ const Value t138666 = P14_63354; ({ const Value t138667[] = {Value(((-38.6) + (e_63355 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t138668[] = {K_63350, Value(0.15)}; call(G.pane2_1888, undefined, t138668, uint32_t(2)); })}; invoke(t138666, NM(82), SITE(94178), t138667, uint32_t(5)); }); });
} }
(void)({ const Value t138669 = P14_63354; ({ const Value t138670[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t138671 = T4_63352; ({ const Value t138672[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t138671, NM(240), SITE(94179), t138672, uint32_t(1)); }); })}; invoke(t138669, NM(82), SITE(94180), t138670, uint32_t(5)); }); });
(void)({ const Value t138673 = P14_63354; ({ const Value t138674[] = {({ const Value t138675 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t138676[] = {Value(function(w10174, "", 1, {}, 2))}; invoke(t138675, NM(16), SITE(94181), t138676, uint32_t(1)); }); }), get(T4_63352, NM(48), SITE(94182)), Value(1.2)}; invoke(t138673, NM(246), SITE(94183), t138674, uint32_t(3)); }); });
if (less(get(get(K_63350, NM(171), SITE(94184)), NM(203), SITE(94185)), Value(0.01), 1)) {
{
(void)({ Value t138680 = get(K_63350, NM(128), SITE(94189)); ({ const Value t138679 = ({ const Value t138677 = K_63350; ({ const Value t138678[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_63350, NM(171), SITE(94186)), NM(203), SITE(94187)))))}; invoke(t138677, NM(233), SITE(94188), t138678, uint32_t(2)); }); }); set(t138680, NM(25), t138679, SITE(94190)); t138679; }); });
{ double e_63357 = (-8.0);
for (; (e_63357 < 15.0); (void)(e_63357 = (e_63357 + 4.0))) {
(void)({ const Value t138682 = get(K_63350, NM(128), SITE(94191)); ({ const Value t138683[] = {({ const Value t138684 = P14_63354; ({ const Value t138685[] = {Value(e_63357)}; invoke(t138684, NM(83), SITE(94192), t138685, uint32_t(1)); }); }), ({ const Value t138686 = P14_63354; ({ const Value t138687[] = {Value(5.9)}; invoke(t138686, NM(241), SITE(94193), t138687, uint32_t(1)); }); }), Value((1.6 * num(get(T4_63352, NM(235), SITE(94194))))), Value(1.3)}; invoke(t138682, NM(44), SITE(94195), t138683, uint32_t(4)); }); });
} }
(void)({ const Value t138688[] = {K_63350, ({ const Value t138689 = P14_63354; ({ const Value t138690[] = {Value(3.0)}; invoke(t138689, NM(83), SITE(94196), t138690, uint32_t(1)); }); }), ({ const Value t138691 = P14_63354; ({ const Value t138692[] = {Value(3.0)}; invoke(t138691, NM(241), SITE(94197), t138692, uint32_t(1)); }); }), Value((16.0 * num(get(T4_63352, NM(235), SITE(94198))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_63350, NM(171), SITE(94199)), NM(203), SITE(94200)))))}; call(G.glow_1890, undefined, t138688, uint32_t(6)); });
}
}
(void)({ const Value t138693 = P14_63354; ({ const Value t138694[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_63352, NM(48), SITE(94201)), Value(1.1)}; invoke(t138693, NM(246), SITE(94202), t138694, uint32_t(3)); }); });
(void)({ const Value t138695 = P14_63354; ({ const Value t138696[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t138697 = T4_63352; ({ const Value t138698[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t138697, NM(240), SITE(94203), t138698, uint32_t(1)); }); })}; invoke(t138695, NM(82), SITE(94204), t138696, uint32_t(5)); }); });
(void)({ const Value t138699[] = {K_63350, P14_63354, TX(7424), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1886, NM(332), SITE(94205))}; call(G.neonText_1892, undefined, t138699, uint32_t(7)); });
(void)({ const Value t138700[] = {K_63350, P14_63354, TX(7425), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1886, NM(894), SITE(94206))}; call(G.neonText_1892, undefined, t138700, uint32_t(7)); });
{ double e_63358 = 0.0;
for (; (e_63358 < 3.0); (e_63358 = (e_63358 + 1.0))) {
if (less(({ const Value t138702[] = {Value((10.0 + e_63358))}; call(r_63353, undefined, t138702, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t138703 = K_63350; ({ const Value t138704[] = {made(SHAPE(1620), {((e_63358 == 1.0) ? TX(7426) : TX(7427)), ({ Value t138705 = add(get(i_63351, NM(77), SITE(94207)), Value(34.0)); add(t138705, Value((e_63358 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7428), ({ Value t138707 = listed({TX(1963), TX(7429), TX(7430), TX(7431)}); element(t138707, double(i32((num(({ const Value t138706[] = {Value((20.0 + e_63358))}; call(r_63353, undefined, t138706, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_63351, NM(108), SITE(94208))) - 2.0)), Value(function(w10175, "", 1, {K_63350, i_63351}, 2))}; invoke(t138703, NM(1473), SITE(94209), t138704, uint32_t(3)); }); });
}
} }
return undefined;
}
// sleeper 63261
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K_63414 = c[0]; Value P14_63415 = c[1]; Value a2_63416 = c[2]; Value seed2_63417 = c[3]; 
Value o_63418 = ({ const Value t138856 = K_63414; ({ const Value t138857[] = {seed2_63417}; invoke(t138856, NM(353), SITE(94332), t138857, uint32_t(1)); }); }); const Value t138858 = K_63414; needObject(t138858); Value c2_63419 = get(t138858, NM(128), SITE(94333)); Value L3_63420 = get(t138858, NM(171), SITE(94334)); Value w_63422 = get(P14_63415, NM(235), SITE(94335)); double breath_63423 = (0.012 * std::sin(num(add(Value((num(get(K_63414, NM(123), SITE(94336))) * 1.5)), seed2_63417)))); Value wood4_63425 = ({ const Value t138859 = K_63414; ({ const Value t138860[] = {({ const Value t138861 = K_63414; ({ const Value t138862[] = {({ const Value t138863 = L3_63420; ({ const Value t138864[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t138863, NM(267), SITE(94337), t138864, uint32_t(1)); }); }), get(L3_63420, NM(78), SITE(94338)), Value(0.1)}; invoke(t138861, NM(234), SITE(94339), t138862, uint32_t(3)); }); })}; invoke(t138859, NM(233), SITE(94340), t138860, uint32_t(1)); }); });
(void)({ const Value t138865 = P14_63415; ({ const Value t138866[] = {listed({listed({listed({f10185((-0.42), a2_63416), Value(0.0)}), listed({f10185((-0.2), a2_63416), Value(0.46)}), listed({f10185((-0.52), a2_63416), Value(1.12)})}), listed({listed({f10185((-0.2), a2_63416), Value(0.46)}), listed({f10185(0.2, a2_63416), Value(0.52)}), listed({f10185(0.02, a2_63416), Value(0.0)})})}), wood4_63425, Value(Jmax(1.3, (0.06 * num(w_63422))))}; invoke(t138865, NM(246), SITE(94341), t138866, uint32_t(3)); }); });
(void)({ const Value t138867 = P14_63415; ({ const Value t138868[] = {listed({listed({listed({f10185(0.78, a2_63416), Value(0.0)}), listed({f10185(0.78, a2_63416), Value(0.62)})}), listed({listed({f10185(0.5, a2_63416), Value(0.6)}), listed({f10185(1.5, a2_63416), Value(0.6)})}), listed({listed({f10185(1.4, a2_63416), Value(0.0)}), listed({f10185(1.4, a2_63416), Value(0.62)})})}), wood4_63425, Value(Jmax(1.2, (0.05 * num(w_63422))))}; invoke(t138867, NM(246), SITE(94342), t138868, uint32_t(3)); }); });
(void)({ Value t138869 = listed({listed({f10185((-0.12), a2_63416), Value(0.58)}), listed({f10185(0.34, a2_63416), Value(0.74)}), listed({f10185(0.86, a2_63416), Value(0.7)}), listed({f10185(0.98, a2_63416), Value(0.86)})}); f10186(t138869, f10184(get(o_63418, NM(131), SITE(94343)), K_63414, L3_63420), 0.13, c2_63419, P14_63415, w_63422); });
(void)({ Value t138870 = listed({listed({f10185((-0.14), a2_63416), Value(0.6)}), listed({f10185((-0.34), a2_63416), Value((1.06 + breath_63423))})}); f10186(t138870, f10184(get(o_63418, NM(130), SITE(94344)), K_63414, L3_63420), 0.24, c2_63419, P14_63415, w_63422); });
(void)({ Value t138871 = listed({listed({f10185((-0.32), a2_63416), Value((1.0 + breath_63423))}), listed({f10185((-0.08), a2_63416), Value((0.8 + breath_63423))}), listed({f10185(0.06, a2_63416), Value((0.82 + breath_63423))})}); f10186(t138871, f10184(get(o_63418, NM(130), SITE(94345)), K_63414, L3_63420), 0.08, c2_63419, P14_63415, w_63422); });
(void)({ const Value t138872 = P14_63415; ({ const Value t138873[] = {f10185((-0.4), a2_63416), Value((1.27 + breath_63423)), Value(0.115), f10184(get(o_63418, NM(133), SITE(94346)), K_63414, L3_63420), Value(true)}; invoke(t138872, NM(231), SITE(94347), t138873, uint32_t(5)); }); });
(void)({ const Value t138874 = P14_63415; ({ const Value t138875[] = {({ const Value t138876 = listed({listed({f10185((-0.56), a2_63416), Value(1.42)}), listed({f10185((-0.5), a2_63416), Value(1.5)}), listed({f10185((-0.3), a2_63416), Value(1.44)}), listed({f10185((-0.24), a2_63416), Value(1.3)}), listed({f10185((-0.14), a2_63416), Value(1.22)}), listed({f10185((-0.2), a2_63416), Value(1.17)}), listed({f10185((-0.36), a2_63416), Value(1.32)})}); ({ const Value t138877[] = {Value(function(w10187, "", 1, {Value(breath_63423)}, 2))}; invoke(t138876, NM(16), SITE(94348), t138877, uint32_t(1)); }); }), f10184(({ Value t138878 = G.HATS2_1927; element(t138878, Jmod(num(seed2_63417), 4.0)); }), K_63414, L3_63420)}; invoke(t138874, NM(245), SITE(94349), t138875, uint32_t(2)); }); });
(void)({ const Value t138879 = TX(666); set(c2_63419, NM(157), t138879, SITE(94350)); t138879; });
(void)({ const Value t138880 = TX(1342); set(c2_63419, NM(156), t138880, SITE(94351)); t138880; });
return undefined;
}
// dino 63497
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63618 = c[0]; Value q2_63619 = c[1]; Value T4_63620 = c[2]; 
Value P14_63621 = ({ const Value t139406[] = {K_63618, q2_63619, T4_63620}; call(G.straight_1926, undefined, t139406, uint32_t(3)); }); Value g_63622 = ({ const Value t139407 = T4_63620; ({ const Value t139408[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t139407, NM(161), SITE(94729), t139408, uint32_t(1)); }); }); Value d_63623 = ({ const Value t139409 = T4_63620; ({ const Value t139410[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t139409, NM(161), SITE(94730), t139410, uint32_t(1)); }); });
(void)({ const Value t139411 = T4_63620; ({ const Value t139412[] = {get(T4_63620, NM(7), SITE(94731)), get(T4_63620, NM(8), SITE(94732)), Value(5.0)}; invoke(t139411, NM(315), SITE(94733), t139412, uint32_t(3)); }); });
(void)({ const Value t139413 = P14_63621; ({ const Value t139414[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_63623}; invoke(t139413, NM(245), SITE(94734), t139414, uint32_t(2)); }); });
(void)({ const Value t139415 = P14_63621; ({ const Value t139416[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_63623}; invoke(t139415, NM(245), SITE(94735), t139416, uint32_t(2)); }); });
(void)({ const Value t139417 = P14_63621; ({ const Value t139418[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_63622}; invoke(t139417, NM(245), SITE(94736), t139418, uint32_t(2)); }); });
(void)({ const Value t139419 = P14_63621; ({ const Value t139420[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_63622}; invoke(t139419, NM(245), SITE(94737), t139420, uint32_t(2)); }); });
(void)({ const Value t139421 = P14_63621; ({ const Value t139422[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_63622}; invoke(t139421, NM(245), SITE(94738), t139422, uint32_t(2)); }); });
(void)({ const Value t139423 = P14_63621; ({ const Value t139424[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t139425 = K_63618; ({ const Value t139426[] = {G.BLACK8_1884, Value(0.9)}; invoke(t139425, NM(233), SITE(94739), t139426, uint32_t(2)); }); })}; invoke(t139423, NM(231), SITE(94740), t139424, uint32_t(4)); }); });
(void)({ const Value t139427 = P14_63621; ({ const Value t139428[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t139429 = K_63618; ({ const Value t139430[] = {G.BLACK8_1884, Value(0.4)}; invoke(t139429, NM(233), SITE(94741), t139430, uint32_t(2)); }); }), Value(0.9)}; invoke(t139427, NM(246), SITE(94742), t139428, uint32_t(3)); }); });
(void)({ const Value t139431 = P14_63621; ({ const Value t139432[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_63623}; invoke(t139431, NM(82), SITE(94743), t139432, uint32_t(5)); }); });
(void)({ const Value t139433 = P14_63621; ({ const Value t139434[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t139435 = T4_63620; ({ const Value t139436[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t139435, NM(161), SITE(94744), t139436, uint32_t(1)); }); })}; invoke(t139433, NM(82), SITE(94745), t139434, uint32_t(5)); }); });
(void)({ const Value t139437 = P14_63621; ({ const Value t139438[] = {TX(7496), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t139439 = K_63618; ({ const Value t139440[] = {G.BLACK8_1884, Value(0.8)}; invoke(t139439, NM(233), SITE(94746), t139440, uint32_t(2)); }); })}; invoke(t139437, NM(37), SITE(94747), t139438, uint32_t(5)); }); });
(void)({ const Value t139441 = K_63618; ({ const Value t139442[] = {add(get(q2_63619, NM(77), SITE(94748)), Value(7.6)), Value((num(get(q2_63619, NM(108), SITE(94749))) - 1.0)), ({ Obj* t139443 = object(3); copyInto(t139443, ({ const Value t139444 = K_63618; ({ const Value t139445[] = {get(q2_63619, NM(110), SITE(94750))}; invoke(t139444, NM(353), SITE(94751), t139445, uint32_t(1)); }); })); t139443->put(NM(113), TX(959)); t139443->put(NM(114), Value((-1.0))); Value{t139443}; })}; invoke(t139441, NM(125), SITE(94752), t139442, uint32_t(3)); }); });
return undefined;
}
// function 63768
Value w10236(const Call& c) { (void)c;   const Value g_63703 = c.fn->held_()[0];  Value q2_63704 = c[0]; Value h4_63705 = c[1]; Value S37_63706 = c[2]; 
return ({ const Value t139626[] = {q2_63704, h4_63705, S37_63706}; call(g_63703, undefined, t139626, uint32_t(3)); });
}
// share 64211
Value w10285(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63910 = c.fn->held_()[0]; const Value K_63901 = c.fn->held_()[1];  Value X_63911 = c[0]; Value zz_63912 = c[1]; 
return Value(({ Value t139965 = ({ const Value t139961[] = {sd_63910, X_63911, zz_63912}; call(G.mesa2_1948, undefined, t139961, uint32_t(3)); }); (num(t139965) * num(({ const Value t139963 = ({ const Value t139962[] = {K_63901, TX(7248)}; call(G.share_1953, undefined, t139962, uint32_t(2)); }); ({ const Value t139964[] = {X_63911}; call(t139963, undefined, t139964, uint32_t(1)); }); }))); }));
}
// function 64707
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64034 = c.fn->held_()[0];  Value K_64035 = c[0]; Value i_64036 = c[1]; Value T4_64037 = c[2]; 
if (!truthy(({ const Value t140163[] = {K_64035, i_64036}; call(G.wet3_1833, undefined, t140163, uint32_t(2)); }))) {
return ({ const Value t140164[] = {K_64035, i_64036, T4_64037}; call(f3_64034, undefined, t140164, uint32_t(3)); });
}
Value z_64038 = add(({ const Value t140165[] = {get(K_64035, NM(119), SITE(95150)), get(i_64036, NM(77), SITE(95151))}; call(G.far2_475, undefined, t140165, uint32_t(2)); }), Value(24.0));
if (less(z_64038, Value(200.0), 0)) {
return undefined;
}
double m3_64039 = ({ Value t140166 = get(K_64035, NM(181), SITE(95152)); (num(t140166) / num(add(z_64038, get(K_64035, NM(285), SITE(95153))))); });
(void)({ const Value t140167[] = {K_64035, ({ Obj* t140168 = object(2); copyInto(t140168, i_64036); t140168->put(NM(108), z_64038); Value{t140168}; }), ({ Obj* t140169 = object(5); copyInto(t140169, T4_64037); t140169->put(NM(83), ({ const Value t140170 = K_64035; ({ const Value t140171[] = {get(i_64036, NM(77), SITE(95154)), z_64038}; invoke(t140170, NM(296), SITE(95155), t140171, uint32_t(2)); }); })); t140169->put(NM(8), add(({ const Value t140172 = K_64035; ({ const Value t140173[] = {({ const Value t140174 = get(K_64035, NM(78), SITE(95156)); ({ const Value t140175[] = {get(i_64036, NM(77), SITE(95157)), z_64038}; invoke(t140174, NM(53), SITE(95158), t140175, uint32_t(2)); }); }), z_64038}; invoke(t140172, NM(297), SITE(95159), t140173, uint32_t(2)); }); }), Value(1.0))); t140169->put(NM(235), Value(m3_64039)); t140169->put(NM(240), ({ const Value t140176[] = {K_64035, z_64038}; call(G.near23_1820, undefined, t140176, uint32_t(2)); })); Value{t140169}; })}; call(f3_64034, undefined, t140167, uint32_t(3)); });
return undefined;
}
// function 65781
Value w10391(const Call& c) { (void)c;   const Value R3_64274 = c.fn->held_()[0];  Value p_64281 = c[0]; 
return ({ Arr* t140529 = array(1); spread(t140529, p_64281); const Value t140529r = call(R3_64274, undefined, t140529->a, uint32_t(t140529->n)); keep(t140529); t140529r; });
}
// function 65986
Value w10412(const Call& c) { (void)c;   const Value c2_64418 = c.fn->held_()[0]; const Value P14_64417 = c.fn->held_()[1];  Value p_64424 = c[0]; 
return ({ const Value t140937 = c2_64418; ({ const Value t140938[] = {({ const Value t140939 = P14_64417; ({ const Value t140940[] = {element(p_64424, 0.0)}; invoke(t140939, NM(83), SITE(95581), t140940, uint32_t(1)); }); }), ({ const Value t140941 = P14_64417; ({ const Value t140942[] = {element(p_64424, 1.0)}; invoke(t140941, NM(241), SITE(95582), t140942, uint32_t(1)); }); })}; invoke(t140937, NM(165), SITE(95583), t140938, uint32_t(2)); }); });
}
// skywheel 66100
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64491 = c[0]; Value i_64492 = c[1]; Value T4_64493 = c[2]; 
double R3_64494 = 70.0; double h4_64495 = 84.0; Value P14_64496 = ({ const Value t141113[] = {K_64491, T4_64493, made(SHAPE(803), {Value(Jmin(1.0, ((118.0 / num(get(T4_64493, NM(235), SITE(95680)))) / 160.0)))})}; call(G.kit3_2039, undefined, t141113, uint32_t(3)); }); Value c2_64497 = get(K_64491, NM(128), SITE(95681)); double w_64498 = (num(get(K_64491, NM(123), SITE(95682))) * 0.012); Value d_64499 = get(get(K_64491, NM(171), SITE(95683)), NM(203), SITE(95684));
(void)({ const Value t141114 = P14_64496; ({ const Value t141115[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64495)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64495)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64495)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64495)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64496, NM(235), SITE(95685))))))}; invoke(t141114, NM(246), SITE(95686), t141115, uint32_t(3)); }); });
Value sp_64500 = Value(array());
{ double e_64501 = 0.0;
for (; (e_64501 < 28.0); (e_64501 = (e_64501 + 1.0))) {
{
double a2_64502 = (({ double t141117 = (e_64501 / 28.0); (t141117 * G.TAU7_390); }) + w_64498);
(void)({ const Value t141118 = sp_64500; ({ const Value t141119[] = {listed({listed({Value(0.0), Value(h4_64495)}), listed({Value((std::cos(a2_64502) * R3_64494)), Value((h4_64495 + (std::sin(a2_64502) * R3_64494)))})})}; invoke(t141118, NM(2), SITE(95687), t141119, uint32_t(1)); }); });
}
} }
(void)({ const Value t141120 = P14_64496; ({ const Value t141121[] = {sp_64500, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t141120, NM(246), SITE(95688), t141121, uint32_t(3)); }); });
for (Walk t141122(listed({Value(R3_64494), Value((R3_64494 - 3.0))})); t141122.next();) { Value r_64503 = t141122.now();
{
(void)({ const Value t141123 = c2_64497; invoke(t141123, NM(159), SITE(95689), nullptr, uint32_t(0)); });
(void)({ const Value t141124 = c2_64497; ({ const Value t141125[] = {({ const Value t141126 = P14_64496; ({ const Value t141127[] = {Value(0.0)}; invoke(t141126, NM(83), SITE(95690), t141127, uint32_t(1)); }); }), ({ const Value t141128 = P14_64496; ({ const Value t141129[] = {Value(h4_64495)}; invoke(t141128, NM(241), SITE(95691), t141129, uint32_t(1)); }); }), Value((num(r_64503) * num(get(P14_64496, NM(235), SITE(95692))))), Value(0.0), Value(G.TAU7_390)}; invoke(t141124, NM(175), SITE(95693), t141125, uint32_t(5)); }); });
(void)({ const Value t141132 = ({ const Value t141130 = P14_64496; ({ const Value t141131[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t141130, NM(173), SITE(95694), t141131, uint32_t(1)); }); }); set(c2_64497, NM(158), t141132, SITE(95695)); t141132; });
(void)({ const double t141133 = (equal(r_64503, Value(R3_64494)) ? 1.8 : 1.0); set(c2_64497, NM(162), Value(t141133), SITE(95696)); t141133; });
(void)({ const Value t141134 = c2_64497; invoke(t141134, NM(163), SITE(95697), nullptr, uint32_t(0)); });
}
}
if (less(d_64499, Value(0.02), 1)) {
{ double e_64504 = 0.0;
for (; (e_64504 < 28.0); (e_64504 = (e_64504 + 1.0))) {
{
(void)({ const Value t141136 = c2_64497; invoke(t141136, NM(159), SITE(95698), nullptr, uint32_t(0)); });
(void)({ const Value t141137 = c2_64497; ({ const Value t141138[] = {({ const Value t141139 = P14_64496; ({ const Value t141140[] = {Value(0.0)}; invoke(t141139, NM(83), SITE(95699), t141140, uint32_t(1)); }); }), ({ const Value t141141 = P14_64496; ({ const Value t141142[] = {Value(h4_64495)}; invoke(t141141, NM(241), SITE(95700), t141142, uint32_t(1)); }); }), Value((R3_64494 * num(get(P14_64496, NM(235), SITE(95701))))), Value(({ double t141143 = (e_64504 / 28.0); (t141143 * G.TAU7_390); })), Value(({ double t141144 = ((e_64504 + 1.05) / 28.0); (t141144 * G.TAU7_390); }))}; invoke(t141137, NM(175), SITE(95702), t141138, uint32_t(5)); }); });
Value q2_64505 = ({ const Value t141145[] = {K_64491, Value((double(i32((e_64504 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_1973, undefined, t141145, uint32_t(3)); });
(void)({ const Value t141148 = ({ const Value t141146 = K_64491; ({ const Value t141147[] = {q2_64505, Value((0.3 * num(d_64499)))}; invoke(t141146, NM(233), SITE(95703), t141147, uint32_t(2)); }); }); set(c2_64497, NM(158), t141148, SITE(95704)); t141148; });
(void)({ const double t141149 = 6.0; set(c2_64497, NM(162), Value(t141149), SITE(95705)); t141149; });
(void)({ const Value t141150 = c2_64497; invoke(t141150, NM(163), SITE(95706), nullptr, uint32_t(0)); });
(void)({ const Value t141155 = ({ const Value t141151 = K_64491; ({ const Value t141152[] = {({ const Value t141153 = K_64491; ({ const Value t141154[] = {q2_64505, G.WHITE2_391, Value(0.25)}; invoke(t141153, NM(234), SITE(95707), t141154, uint32_t(3)); }); }), Value((0.9 * num(d_64499)))}; invoke(t141151, NM(233), SITE(95708), t141152, uint32_t(2)); }); }); set(c2_64497, NM(158), t141155, SITE(95709)); t141155; });
(void)({ const double t141156 = 2.0; set(c2_64497, NM(162), Value(t141156), SITE(95710)); t141156; });
(void)({ const Value t141157 = c2_64497; invoke(t141157, NM(163), SITE(95711), nullptr, uint32_t(0)); });
}
} }
}
{ double e_64506 = 0.0;
for (; (e_64506 < 28.0); (e_64506 = (e_64506 + 1.0))) {
{
double a2_64507 = (({ double t141159 = (e_64506 / 28.0); (t141159 * G.TAU7_390); }) + w_64498);
(void)({ const Value t141160 = P14_64496; ({ const Value t141161[] = {Value((std::cos(a2_64507) * (R3_64494 + 3.4))), Value((h4_64495 + (std::sin(a2_64507) * (R3_64494 + 3.4)))), Value(2.6), ({ const Value t141162 = K_64491; ({ const Value t141163[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_392, Value((0.5 * num(({ const Value t141164 = get(K_64491, NM(171), SITE(95712)); ({ const Value t141165[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141164, NM(101), SITE(95713), t141165, uint32_t(4)); }); }))))}; invoke(t141162, NM(234), SITE(95714), t141163, uint32_t(3)); }); })}; invoke(t141160, NM(231), SITE(95715), t141161, uint32_t(4)); }); });
}
} }
(void)({ const Value t141166 = P14_64496; ({ const Value t141167[] = {Value(0.0), Value(h4_64495), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t141166, NM(231), SITE(95716), t141167, uint32_t(4)); }); });
(void)({ const Value t141168 = P14_64496; ({ const Value t141169[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t141168, NM(82), SITE(95717), t141169, uint32_t(5)); }); });
(void)({ const Value t141170 = P14_64496; ({ const Value t141171[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_64492, NM(106), SITE(95718)), made(SHAPE(424), {Value(1.0), Value(0.85)})}; invoke(t141170, NM(254), SITE(95719), t141171, uint32_t(10)); }); });
return undefined;
}
// function 66530
Value w10458(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64727 = c.fn->held_()[0]; const Value T4_64729 = c.fn->held_()[1]; const Value i_64728 = c.fn->held_()[2];   
Value P14_64730 = ({ const Value t141858[] = {K_64727, T4_64729}; call(G.kit3_2039, undefined, t141858, uint32_t(2)); }); Value log_64731 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t141859 = P14_64730; ({ const Value t141860[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_64731, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t141859, NM(151), SITE(96170), t141860, uint32_t(9)); }); });
(void)({ const Value t141861 = P14_64730; ({ const Value t141862[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_64731, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t141861, NM(253), SITE(96171), t141862, uint32_t(8)); }); });
(void)({ const Value t141863 = P14_64730; ({ const Value t141864[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t141865 = K_64727; ({ const Value t141866[] = {({ const Value t141867 = K_64727; ({ const Value t141868[] = {({ const Value t141869 = get(K_64727, NM(171), SITE(96172)); ({ const Value t141870[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t141869, NM(267), SITE(96173), t141870, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t141871 = get(K_64727, NM(171), SITE(96174)); ({ const Value t141872[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141871, NM(101), SITE(96175), t141872, uint32_t(4)); }); }))))}; invoke(t141867, NM(234), SITE(96176), t141868, uint32_t(3)); }); })}; invoke(t141865, NM(233), SITE(96177), t141866, uint32_t(1)); }); })}; invoke(t141863, NM(245), SITE(96178), t141864, uint32_t(2)); }); });
(void)({ const Value t141873 = P14_64730; ({ const Value t141874[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_64731, Value(1.4)}; invoke(t141873, NM(246), SITE(96179), t141874, uint32_t(3)); }); });
(void)({ const Value t141875 = P14_64730; ({ const Value t141876[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t141875, NM(82), SITE(96180), t141876, uint32_t(5)); }); });
(void)({ const Value t141877 = P14_64730; ({ const Value t141878[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_64728, NM(106), SITE(96181))}; invoke(t141877, NM(254), SITE(96182), t141878, uint32_t(9)); }); });
(void)({ const Value t141879 = P14_64730; ({ const Value t141880[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t141879, NM(260), SITE(96183), t141880, uint32_t(7)); }); });
(void)({ const Value t141881 = P14_64730; ({ const Value t141882[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t141881, NM(246), SITE(96184), t141882, uint32_t(3)); }); });
for (Walk t141883(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t141883.next();) { const Value t141884 = listOf(t141883.now()); Value a2_64732 = element(t141884, 0.0); Value h4_64733 = element(t141884, 1.0);
(void)({ const Value t141885 = P14_64730; ({ const Value t141886[] = {a2_64732, Value((-1.0)), h4_64733, TX(105), Value(double(i32(num(a2_64732)) & i32(7.0)))}; invoke(t141885, NM(261), SITE(96185), t141886, uint32_t(5)); }); });
}
return undefined;
}
// function 66720
Value w10474(const Call& c) { (void)c;   const double a2_64838 = num(c.fn->held_()[0]);  Value __64842 = c[0]; Value k_64843 = c[1]; 
return listed({listed({Value(((a2_64838 + 10.0) + (num(k_64843) * 6.0))), Value(0.0)}), listed({Value(((a2_64838 + 10.0) + (num(k_64843) * 6.0))), Value(10.0)})});
}
// wob 66831
double f10485(double q2_64911, Value s2_64892, Box* e_64901) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t142386[] = {s2_64892, e_64901->v, Value(q2_64911)}; call(G.hash_224, undefined, t142386, uint32_t(3)); })) - 0.5));
}
// farmstand 68217
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value K_65814 = c[0]; Value q2_65815 = c[1]; Value T4_65816 = c[2]; 
Value P14_65817 = f126(K_65814, T4_65816, undefined);
(void)({ const Value t144611 = P14_65817; ({ const Value t144612[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t144611, NM(246), SITE(97866), t144612, uint32_t(3)); }); });
(void)({ const Value t144613 = P14_65817; ({ const Value t144614[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t144613, NM(245), SITE(97867), t144614, uint32_t(2)); }); });
(void)({ const Value t144615[] = {P14_65817, Value((-2.2)), Value(4.4)}; call(G.table5_2073, undefined, t144615, uint32_t(3)); });
{ double e_65818 = 0.0;
for (; (e_65818 < 6.0); (e_65818 = (e_65818 + 1.0))) {
(void)({ const Value t144617 = P14_65817; ({ const Value t144618[] = {Value(((-1.9) + (e_65818 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t144617, NM(248), SITE(97868), t144618, uint32_t(6)); }); });
} }
{ double e_65819 = 0.0;
for (; (e_65819 < 6.0); (e_65819 = (e_65819 + 1.0))) {
(void)({ const Value t144620 = P14_65817; ({ const Value t144621[] = {Value((0.4 + (e_65819 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t144620, NM(82), SITE(97869), t144621, uint32_t(6)); }); });
} }
(void)({ const Value t144622 = P14_65817; ({ const Value t144623[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t144622, NM(248), SITE(97870), t144623, uint32_t(6)); }); });
(void)({ const Value t144624[] = {P14_65817, TX(7867), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144624, uint32_t(7)); });
if (truthy(({ const Value t144625[] = {K_65814}; call(G.out5_2062, undefined, t144625, uint32_t(1)); }))) {
{
(void)({ const Value t144626[] = {K_65814, q2_65815, Value((-3.2)), made(SHAPE(1592), {Value(1.0), Value(2.0), TX(6617)})}; call(G.one4_2065, undefined, t144626, uint32_t(4)); });
(void)({ const Value t144627[] = {K_65814, q2_65815, Value(2.9), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144627, uint32_t(5)); });
}
}
return undefined;
}
// each 70303
Value w10854(const Call& c) { (void)c;     Value j_66839 = c[0]; Value r_66840 = c[1]; 
return made(SHAPE(1719), {Value(!(Jmod(num(j_66839), 5.0) == 0.0))});
}
// function 70509
Value w10895(const Call& c) { (void)c;   const Value T4_67028 = c.fn->held_()[0];  Value o_67033 = c[0]; 
return ({ const Value t147174 = T4_67028; ({ const Value t147175[] = {o_67033}; invoke(t147174, NM(161), SITE(99307), t147175, uint32_t(1)); }); });
}
// weddingtaxi 70625
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67114 = c[0]; Value q2_67115 = c[1]; Value T4_67116 = c[2]; 
Value P14_67117 = ({ const Value t147479[] = {K_67114, q2_67115, T4_67116}; call(G.straight2_2158, undefined, t147479, uint32_t(3)); });
(void)({ const Value t147480[] = {K_67114, q2_67115, made(SHAPE(1740), {TX(1051), get(q2_67115, NM(77), SITE(99499)), Value(4.9), TX(7970), TX(7971)})}; call(G.van_2172, undefined, t147480, uint32_t(3)); });
{ double e_67118 = 0.0;
for (; (e_67118 < 9.0); (e_67118 = (e_67118 + 1.0))) {
(void)({ const Value t147482 = P14_67117; ({ const Value t147483[] = {Value(((-2.2) + (e_67118 * 0.55))), Value((2.22 + (0.12 * double(i32(e_67118) & i32(1.0))))), Value(0.13), ({ const Value t147484 = T4_67116; ({ const Value t147485[] = {({ Value t147486 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t147486, Jmod(e_67118, 3.0)); })}; invoke(t147484, NM(161), SITE(99500), t147485, uint32_t(1)); }); }), Value(true)}; invoke(t147482, NM(231), SITE(99501), t147483, uint32_t(5)); }); });
} }
{ double j_67119 = 0.0;
for (; (j_67119 < 7.0); (j_67119 = (j_67119 + 1.0))) {
{
Value X_67120 = ({ Value t147488 = add(get(q2_67115, NM(77), SITE(99502)), Value(3.4)); add(t147488, Value((j_67119 * 0.9))); }); double t_67121 = ({ double t147489 = (num(get(K_67114, NM(123), SITE(99503))) * 4.4); (t147489 + j_67119); });
if (truthy(double(i32(j_67119) & i32(1.0)))) { (void)({ const Value t147490 = K_67114; ({ const Value t147491[] = {X_67120, get(q2_67115, NM(108), SITE(99504)), ({ Obj* t147492 = object(4); copyInto(t147492, ({ const Value t147493 = K_67114; ({ const Value t147494[] = {({ Value t147495 = get(q2_67115, NM(110), SITE(99505)); add(t147495, Value(j_67119)); })}; invoke(t147493, NM(353), SITE(99506), t147494, uint32_t(1)); }); })); t147492->put(NM(113), TX(959)); t147492->put(NM(111), ({ 0.0; undefined; })); t147492->put(NM(114), Value(((std::sin((t_67121 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t147492}; })}; invoke(t147490, NM(125), SITE(99507), t147491, uint32_t(3)); }); });
 } else { (void)({ Value t147497 = get(q2_67115, NM(108), SITE(99508)); Value t147498 = ({ Value t147496 = get(q2_67115, NM(110), SITE(99509)); add(t147496, Value(j_67119)); }); f2610(K_67114, X_67120, t147497, t147498, made(SHAPE(1253), {Value(t_67121), Value((truthy(Jmod(j_67119, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// waterhole 70996
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_67366 = c[0]; Value i_67367 = c[1]; Value T4_67368 = c[2]; 
if (!truthy(({ const Value t148185[] = {K_67366, i_67367, Value((-50.0)), Value(50.0)}; call(G.wide2_2179, undefined, t148185, uint32_t(4)); }))) {
return undefined;
}
const Value t148186 = K_67366; needObject(t148186); Value c2_67369 = get(t148186, NM(128), SITE(99955)); Value y_67370 = add(({ const Value t148187 = get(K_67366, NM(78), SITE(99956)); ({ const Value t148188[] = {get(i_67367, NM(77), SITE(99957)), get(i_67367, NM(108), SITE(99958))}; invoke(t148187, NM(53), SITE(99959), t148188, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t148189 = c2_67369; invoke(t148189, NM(159), SITE(99960), nullptr, uint32_t(0)); });
(void)({ const Value t148190 = c2_67369; ({ const Value t148191[] = {get(T4_67368, NM(83), SITE(99961)), ({ const Value t148192 = K_67366; ({ const Value t148193[] = {y_67370, get(i_67367, NM(108), SITE(99962))}; invoke(t148192, NM(297), SITE(99963), t148193, uint32_t(2)); }); }), Value((40.0 * num(get(T4_67368, NM(235), SITE(99964))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t148190, NM(160), SITE(99965), t148191, uint32_t(7)); }); });
(void)({ const Value t148200 = ({ const Value t148194 = K_67366; ({ const Value t148195[] = {({ const Value t148196 = K_67366; ({ const Value t148197[] = {get(i_67367, NM(108), SITE(99966)), ({ const Value t148198 = get(K_67366, NM(171), SITE(99967)); ({ const Value t148199[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t148198, NM(267), SITE(99968), t148199, uint32_t(1)); }); })}; invoke(t148196, NM(284), SITE(99969), t148197, uint32_t(2)); }); }), Value(0.75)}; invoke(t148194, NM(233), SITE(99970), t148195, uint32_t(2)); }); }); set(c2_67369, NM(25), t148200, SITE(99971)); t148200; });
(void)({ const Value t148201 = c2_67369; invoke(t148201, NM(161), SITE(99972), nullptr, uint32_t(0)); });
(void)({ const Value t148202[] = {K_67366, i_67367, Value((-26.0)), Value(26.0), Value((num(get(i_67367, NM(108), SITE(99973))) - 6.0)), add(get(i_67367, NM(108), SITE(99974)), Value(9.0)), y_67370}; call(G.flatWater_2184, undefined, t148202, uint32_t(7)); });
(void)({ const Value t148203[] = {K_67366, Value(({ Value t148204 = get(T4_67368, NM(83), SITE(99975)); (num(t148204) - (14.0 * num(get(T4_67368, NM(235), SITE(99976))))); })), ({ const Value t148205 = K_67366; ({ const Value t148206[] = {y_67370, get(i_67367, NM(108), SITE(99977))}; invoke(t148205, NM(297), SITE(99978), t148206, uint32_t(2)); }); }), Value((3.0 * num(get(T4_67368, NM(235), SITE(99979)))))}; call(G.ripple_2185, undefined, t148203, uint32_t(4)); });
Value late3_67371 = ({ const Value t148207 = get(K_67366, NM(171), SITE(99980)); ({ const Value t148208[] = {({ const Value t148209 = T4_67368; ({ const Value t148210[] = {Value(7.0)}; invoke(t148209, NM(126), SITE(99981), t148210, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t148207, NM(101), SITE(99982), t148208, uint32_t(4)); }); });
(void)({ const Value t148211[] = {K_67366, late3_67371, Value(function(w10959, "", 0, {T4_67368, K_67366, i_67367}, 2))}; call(G.show_2143, undefined, t148211, uint32_t(3)); });
(void)({ const Value t148212[] = {K_67366, Value((1.0 - num(late3_67371))), Value(function(w10960, "", 0, {T4_67368, K_67366, i_67367}, 2))}; call(G.show_2143, undefined, t148212, uint32_t(3)); });
return undefined;
}
// function 71245
Value w10988(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67524 = c.fn->held_()[0]; const Value K_67523 = c.fn->held_()[1]; const Value y_67526 = c.fn->held_()[2]; const Value T4_67525 = c.fn->held_()[3]; const Value P14_67527 = c.fn->held_()[4];   
{ double j_67530 = 0.0;
for (; (j_67530 < 4.0); (j_67530 = (j_67530 + 1.0))) {
{
Value X_67531 = ({ Value t148776 = get(i_67524, NM(77), SITE(100387)); add(t148776, ({ Value t148775 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t148775, j_67530); })); }); Value k_67532 = ((j_67530 == 1.0) ? TX(1151) : TX(1041));
(void)({ const Value t148777 = K_67523; ({ const Value t148778[] = {k_67532, X_67531, get(i_67524, NM(108), SITE(100388)), made(SHAPE(1752), {Value((truthy(double(i32(j_67530) & i32(1.0))) ? (-1.0) : 1.0)), add(y_67526, Value(({ double t148779 = (equal(k_67532, TX(1041)) ? 0.7 : 0.3); (t148779 * num(get(T4_67525, NM(235), SITE(100389)))); }))), ({ Value t148780 = get(K_67523, NM(123), SITE(100390)); add(t148780, Value(j_67530)); }), Value(((j_67530 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t148777, NM(944), SITE(100391), t148778, uint32_t(4)); }); });
(void)({ const Value t148781[] = {K_67523, ({ const Value t148782 = K_67523; ({ const Value t148783[] = {X_67531, get(i_67524, NM(108), SITE(100392))}; invoke(t148782, NM(296), SITE(100393), t148783, uint32_t(2)); }); }), add(y_67526, Value(2.0)), Value((3.0 * num(get(T4_67525, NM(235), SITE(100394))))), Value(2.0)}; call(G.ripple_2185, undefined, t148781, uint32_t(5)); });
}
} }
double s2_67529 = Jmod((num(get(K_67523, NM(123), SITE(100395))) * 0.3), 3.0);
if ((s2_67529 < 1.0)) {
{
(void)({ Value t148787 = get(K_67523, NM(128), SITE(100397)); ({ const Value t148786 = ({ const Value t148784 = K_67523; ({ const Value t148785[] = {G.WHITE10_2146, Value((0.5 * (1.0 - s2_67529)))}; invoke(t148784, NM(233), SITE(100396), t148785, uint32_t(2)); }); }); set(t148787, NM(25), t148786, SITE(100398)); t148786; }); });
{ double e_67533 = 0.0;
for (; (e_67533 < 12.0); (e_67533 = (e_67533 + 1.0))) {
{
(void)({ const Value t148789 = get(K_67523, NM(128), SITE(100399)); invoke(t148789, NM(159), SITE(100400), nullptr, uint32_t(0)); });
(void)({ const Value t148790 = get(K_67523, NM(128), SITE(100401)); ({ const Value t148791[] = {({ const Value t148792 = P14_67527; ({ const Value t148793[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t148794[] = {get(i_67524, NM(106), SITE(100402)), Value((40.0 + e_67533))}; call(G.hash_224, undefined, t148794, uint32_t(2)); })))) * s2_67529)))}; invoke(t148792, NM(83), SITE(100403), t148793, uint32_t(1)); }); }), ({ const Value t148795 = P14_67527; ({ const Value t148796[] = {Value((((0.9 + (5.0 * s2_67529)) - ((4.6 * s2_67529) * s2_67529)) + (0.9 * num(({ const Value t148797[] = {get(i_67524, NM(106), SITE(100404)), Value((60.0 + e_67533))}; call(G.hash_224, undefined, t148797, uint32_t(2)); })))))}; invoke(t148795, NM(241), SITE(100405), t148796, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_67525, NM(235), SITE(100406)))) + 0.4)), Value(0.0), Value(G.TAU37_2145)}; invoke(t148790, NM(175), SITE(100407), t148791, uint32_t(5)); }); });
(void)({ const Value t148798 = get(K_67523, NM(128), SITE(100408)); invoke(t148798, NM(161), SITE(100409), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t148808 = get(K_67523, NM(128), SITE(100419)); ({ const Value t148807 = ({ const Value t148799 = K_67523; ({ const Value t148800[] = {({ const Value t148801 = K_67523; ({ const Value t148802[] = {({ const Value t148803 = K_67523; ({ const Value t148804[] = {get(get(K_67523, NM(171), SITE(100410)), NM(13), SITE(100411)), get(get(K_67523, NM(171), SITE(100412)), NM(274), SITE(100413)), Value(0.6)}; invoke(t148803, NM(234), SITE(100414), t148804, uint32_t(3)); }); }), ({ const Value t148805 = get(K_67523, NM(171), SITE(100415)); ({ const Value t148806[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t148805, NM(267), SITE(100416), t148806, uint32_t(1)); }); }), Value(0.5)}; invoke(t148801, NM(234), SITE(100417), t148802, uint32_t(3)); }); })}; invoke(t148799, NM(233), SITE(100418), t148800, uint32_t(1)); }); }); set(t148808, NM(25), t148807, SITE(100420)); t148807; }); });
(void)({ const Value t148809 = get(K_67523, NM(128), SITE(100421)); invoke(t148809, NM(159), SITE(100422), nullptr, uint32_t(0)); });
(void)({ const Value t148810 = get(K_67523, NM(128), SITE(100423)); ({ const Value t148811[] = {({ const Value t148812 = P14_67527; ({ const Value t148813[] = {Value(0.0)}; invoke(t148812, NM(83), SITE(100424), t148813, uint32_t(1)); }); }), add(y_67526, Value((0.5 * num(get(T4_67525, NM(235), SITE(100425)))))), Value((17.0 * num(get(T4_67525, NM(235), SITE(100426))))), Value((0.75 * num(get(T4_67525, NM(235), SITE(100427))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t148810, NM(160), SITE(100428), t148811, uint32_t(7)); }); });
(void)({ const Value t148814 = get(K_67523, NM(128), SITE(100429)); invoke(t148814, NM(161), SITE(100430), nullptr, uint32_t(0)); });
return undefined;
}
// function 72413
Value w11089(const Call& c) { (void)c;   const Value K_67992 = c.fn->held_()[0]; const Value S37_67989 = c.fn->held_()[1]; const Value P14_67990 = c.fn->held_()[2]; const Value mat5_67991 = c.fn->held_()[3];   
(void)({ const Value t150149 = K_67992; ({ const Value t150150[] = {made(SHAPE(1580), {Value((num(get(S37_67989, NM(83), SITE(101280))) - 0.2)), get(S37_67989, NM(108), SITE(101281)), Value(double(i32(num(get(S37_67989, NM(110), SITE(101282)))) & i32(4095.0))), get(S37_67989, NM(126), SITE(101283))}), TX(696), made(SHAPE(1249), {Value(4.0), Value(4.4)})}; invoke(t150149, NM(1444), SITE(101284), t150150, uint32_t(3)); }); });
(void)f2672(S37_67989, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t150151 = P14_67990; ({ const Value t150152[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t150153[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_67991, undefined, t150153, uint32_t(1)); })}; invoke(t150151, NM(245), SITE(101285), t150152, uint32_t(2)); }); });
(void)({ const Value t150154 = P14_67990; ({ const Value t150155[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t150156 = K_67992; ({ const Value t150157[] = {({ const Value t150158 = K_67992; ({ const Value t150159[] = {get(get(K_67992, NM(171), SITE(101286)), NM(274), SITE(101287)), get(get(K_67992, NM(171), SITE(101288)), NM(13), SITE(101289)), Value(0.4)}; invoke(t150158, NM(234), SITE(101290), t150159, uint32_t(3)); }); })}; invoke(t150156, NM(233), SITE(101291), t150157, uint32_t(1)); }); }), Value(false)}; invoke(t150154, NM(82), SITE(101292), t150155, uint32_t(6)); }); });
(void)({ const Value t150160 = K_67992; ({ const Value t150161[] = {add(get(S37_67989, NM(83), SITE(101293)), Value(3.0)), Value((num(get(S37_67989, NM(108), SITE(101294))) - 0.4)), ({ Obj* t150162 = object(5); copyInto(t150162, ({ const Value t150163 = K_67992; ({ const Value t150164[] = {Value(double(i32(num(get(S37_67989, NM(110), SITE(101295)))) & i32(1023.0)))}; invoke(t150163, NM(353), SITE(101296), t150164, uint32_t(1)); }); })); t150162->put(NM(57), TX(934)); t150162->put(NM(114), Value((-1.0))); t150162->put(NM(143), Value(2.0)); t150162->put(NM(144), TX(1977)); Value{t150162}; })}; invoke(t150160, NM(125), SITE(101297), t150161, uint32_t(3)); }); });
return undefined;
}
// toddy 75422
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69453 = c[0]; 
double b_69454 = ((num(({ const Value t154252[] = {s2_69453, Value(1.0)}; call(G.hash_224, undefined, t154252, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69455 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69454)), Value(0.4)}), listed({Value(((-0.013) + b_69454)), Value(0.84)}), listed({Value((0.013 + b_69454)), Value(0.84)}), listed({Value((0.012 + b_69454)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69456 = listed({bark2_69455, ({ const Value t154253[] = {s2_69453, Value(b_69454), Value(0.87), Value(0.13)}; call(G.fan_2313, undefined, t154253, uint32_t(4)); }), ({ const Value t154254[] = {add(s2_69453, Value(3.0)), Value((b_69454 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2313, undefined, t154254, uint32_t(5)); }), ({ const Value t154255[] = {add(s2_69453, Value(5.0)), Value((b_69454 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2313, undefined, t154255, uint32_t(5)); })}); Value g_69457 = ({ const Value t154256[] = {m3_69456}; call(G.many3_2248, undefined, t154256, uint32_t(1)); });
(void)({ const Value t154257 = bark2_69455; set(g_69457, NM(209), t154257, SITE(103956)); t154257; });
(void)({ const double t154258 = 13.0; set(g_69457, NM(1417), Value(t154258), SITE(103957)); t154258; });
(void)({ const Value t154259 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69454)), Value(0.74)}), listed({Value(((-0.12) + b_69454)), Value(0.8)}), listed({Value(((-0.11) + b_69454)), Value(0.92)}), listed({Value(b_69454), Value(1.0)}), listed({Value((0.11 + b_69454)), Value(0.92)}), listed({Value((0.12 + b_69454)), Value(0.8)}), listed({Value((0.012 + b_69454)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69457, NM(337), t154259, SITE(103958)); t154259; });
return g_69457;
}
// oilpalm 75429
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69458 = c[0]; 
Value bark2_69459 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69460 = listed({bark2_69459});
{ double i_69462 = 0.0;
for (; (i_69462 < 13.0); (i_69462 = (i_69462 + 1.0))) {
{
double u_69463 = (i_69462 / 12.0); Value a2_69464 = ({ Value t154263 = ({ const Value t154261[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69463)}; call(G.mix3_221, undefined, t154261, uint32_t(3)); }); add(t154263, Value((0.1 * (num(({ const Value t154262[] = {s2_69458, Value(i_69462)}; call(G.hash_224, undefined, t154262, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154264 = m3_69460; ({ const Value t154265[] = {({ const Value t154266[] = {Value(0.0), Value(0.48), a2_69464, Value((0.5 + (0.08 * num(({ const Value t154267[] = {s2_69458, Value(i_69462), Value(2.0)}; call(G.hash_224, undefined, t154267, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69464)))))), Value(0.055), Value(4.0)}; call(G.frond_2253, undefined, t154266, uint32_t(7)); })}; invoke(t154264, NM(2), SITE(103959), t154265, uint32_t(1)); }); });
}
} }
Value g_69461 = ({ const Value t154268[] = {m3_69460}; call(G.many3_2248, undefined, t154268, uint32_t(1)); });
(void)({ const Value t154269 = bark2_69459; set(g_69461, NM(209), t154269, SITE(103960)); t154269; });
(void)({ const double t154270 = 14.0; set(g_69461, NM(1417), Value(t154270), SITE(103961)); t154270; });
(void)({ const Value t154271 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69461, NM(337), t154271, SITE(103962)); t154271; });
return g_69461;
}
// steamworks 77874
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70602 = c[0]; Value i_70603 = c[1]; Value T4_70604 = c[2]; 
Value P14_70605 = ({ const Value t157446[] = {K_70602, T4_70604, ({ const Value t157447[] = {T4_70604}; call(G.flip_2350, undefined, t157447, uint32_t(1)); })}; call(G.P02_2347, undefined, t157446, uint32_t(3)); }); const Value t157448 = K_70602; needObject(t157448); Value c2_70606 = get(t157448, NM(128), SITE(105811)); Value L3_70607 = get(t157448, NM(171), SITE(105812)); Value time_70608 = get(t157448, NM(123), SITE(105813)); Value tin_70609 = ({ const Value t157449 = T4_70604; ({ const Value t157450[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157449, NM(240), SITE(105814), t157450, uint32_t(1)); }); }); Value pipe6_70610 = ({ const Value t157451 = T4_70604; ({ const Value t157452[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157451, NM(240), SITE(105815), t157452, uint32_t(1)); }); });
(void)({ const Value t157453 = P14_70605; ({ const Value t157454[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70609}; invoke(t157453, NM(82), SITE(105816), t157454, uint32_t(5)); }); });
(void)({ const Value t157455 = P14_70605; ({ const Value t157456[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157457 = T4_70604; ({ const Value t157458[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157457, NM(240), SITE(105817), t157458, uint32_t(1)); }); })}; invoke(t157455, NM(82), SITE(105818), t157456, uint32_t(5)); }); });
{ double e_70611 = 0.0;
for (; (e_70611 < 5.0); (e_70611 = (e_70611 + 1.0))) {
(void)({ const Value t157460 = P14_70605; ({ const Value t157461[] = {Value(((-22.0) + (e_70611 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157462[] = {K_70602, Value((0.1 + (e_70611 * 0.17)))}; call(G.pane3_2237, undefined, t157462, uint32_t(2)); })}; invoke(t157460, NM(82), SITE(105819), t157461, uint32_t(5)); }); });
} }
{ double e_70612 = 0.0;
for (; (e_70612 < 5.0); (e_70612 = (e_70612 + 1.0))) {
{
double a2_70613 = (7.0 + (e_70612 * 6.4));
(void)({ const Value t157464 = P14_70605; ({ const Value t157465[] = {listed({listed({Value(a2_70613), Value(0.0)}), listed({Value((a2_70613 + 0.7)), Value(9.0)}), listed({Value((a2_70613 + 5.0)), Value(9.0)}), listed({Value((a2_70613 + 5.7)), Value(0.0)})}), ({ const Value t157466 = T4_70604; ({ const Value t157467[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157466, NM(240), SITE(105820), t157467, uint32_t(1)); }); })}; invoke(t157464, NM(245), SITE(105821), t157465, uint32_t(2)); }); });
{ double q2_70614 = 0.0;
for (; (q2_70614 < 6.0); (q2_70614 = (q2_70614 + 1.0))) {
{
Value u_70615 = ({ double t157469 = q2_70614; f58(time_70608, 0.1, t157469, Value(6.0), Value((e_70612 * 0.17))); });
(void)({ Value t157479 = ({ const Value t157470 = P14_70605; ({ const Value t157471[] = {Value(((a2_70613 + 2.8) + ((12.0 * num(u_70615)) * num(u_70615))))}; invoke(t157470, NM(83), SITE(105822), t157471, uint32_t(1)); }); }); Value t157480 = ({ const Value t157472 = P14_70605; ({ const Value t157473[] = {Value((9.6 + (18.0 * num(u_70615))))}; invoke(t157472, NM(241), SITE(105823), t157473, uint32_t(1)); }); }); double t157481 = ({ double t157474 = (1.6 + (6.0 * num(u_70615))); (t157474 * num(get(T4_70604, NM(235), SITE(105824)))); }); Value t157482 = ({ const Value t157475 = K_70602; ({ const Value t157476[] = {get(L3_70607, NM(274), SITE(105825)), G.WHITE14_2342, Value((0.3 + (0.4 * num(get(L3_70607, NM(263), SITE(105826))))))}; invoke(t157475, NM(234), SITE(105827), t157476, uint32_t(3)); }); }); double t157483 = ({ double t157478 = (0.5 * (1.0 - num(u_70615))); (t157478 * num(({ const Value t157477[] = {u_70615, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t157477, uint32_t(3)); }))); }); f66(c2_70606, t157479, t157480, t157481, t157482, Value(t157483), Value(q2_70614)); });
}
} }
}
} }
(void)({ const Value t157484 = P14_70605; ({ const Value t157485[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70610, Value(Jmax(1.4, (0.8 * num(get(T4_70604, NM(235), SITE(105828))))))}; invoke(t157484, NM(246), SITE(105829), t157485, uint32_t(3)); }); });
(void)({ const Value t157486 = P14_70605; ({ const Value t157487[] = {({ const Value t157488 = global(NM(154), SITE(105830)); ({ const Value t157489[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11462, "", 2, {}, 2))}; invoke(t157488, NM(100), SITE(105831), t157489, uint32_t(2)); }); }), ({ const Value t157490 = T4_70604; ({ const Value t157491[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157490, NM(240), SITE(105832), t157491, uint32_t(1)); }); }), Value(1.0)}; invoke(t157486, NM(246), SITE(105833), t157487, uint32_t(3)); }); });
if (less(get(L3_70607, NM(203), SITE(105834)), Value(0.01), 1)) {
(void)({ const Value t157492[] = {K_70602, P14_70605, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157492, uint32_t(6)); });
}
return undefined;
}
// species 79154
Value w11583(const Call& c) { (void)c;     Value r_71301 = c[0]; 
return (less(r_71301, Value(0.4), 0) ? listed({TX(2037), Value(4.0), Value(7.0)}) : (less(r_71301, Value(0.64), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71301, Value(0.84), 0) ? listed({TX(8095), Value(7.0), Value(12.0)}) : listed({TX(1810), Value(0.8), Value(1.8)}))));
}
// function 80426
Value w11679(const Call& c) { (void)c;     Value e_71592 = c[0]; 
return Value(less(get(e_71592, NM(203), SITE(107366)), Value(0.4), 0));
}
// float 81321
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_71727 = c[0]; Value i_71728 = c[1]; Value T4_71729 = c[2]; Value t160282 = c[3]; if (t160282.undef()) t160282 = get(i_71728, NM(108), SITE(107461)); Value z_71730 = t160282; Value t160283 = c[4]; if (t160283.undef()) t160283 = get(T4_71729, NM(83), SITE(107462)); Value x_71731 = t160283; 
(void)({ const double t160284 = 0.9; set(get(K_71727, NM(128), SITE(107463)), NM(162), Value(t160284), SITE(107464)); t160284; });
return ({ const Value t160285[] = {K_71727, x_71731, ({ const Value t160286 = K_71727; ({ const Value t160287[] = {Value(0.0), z_71730}; invoke(t160286, NM(297), SITE(107465), t160287, uint32_t(2)); }); }), Value(({ Value t160288 = get(K_71727, NM(181), SITE(107466)); (num(t160288) / num(add(z_71730, get(K_71727, NM(285), SITE(107467))))); })), get(T4_71729, NM(48), SITE(107468))}; call(G.pen5_2238, undefined, t160285, uint32_t(5)); });
}
// capelight 81972
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value K_71962 = c[0]; Value i_71963 = c[1]; Value T4_71964 = c[2]; 
const Value t160772 = T4_71964; needObject(t160772); Value r_71965 = get(t160772, NM(126), SITE(107709)); Value P14_71966 = ({ const Value t160773[] = {K_71962, i_71963, T4_71964}; call(G.begin_2476, undefined, t160773, uint32_t(3)); }); const Value t160774 = K_71962; needObject(t160774); Value c2_71967 = get(t160774, NM(128), SITE(107710)); Value L3_71968 = get(t160774, NM(171), SITE(107711)); Value time_71969 = get(t160774, NM(123), SITE(107712)); Value mat5_71970 = ({ const Value t160775[] = {K_71962}; call(G.near6_2235, undefined, t160775, uint32_t(1)); }); double H6_71971 = 34.0; double red_71973 = double(i32(num(get(i_71963, NM(106), SITE(107713)))) & i32(1.0)); Value dark5_71974 = ({ const Value t160776[] = {(truthy(red_71973) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_71970, undefined, t160776, uint32_t(1)); }); Value l_71975 = Value(array());
(void)({ const Value t160777 = P14_71966; ({ const Value t160778[] = {listed({listed({Value((-num(f11780(0.0, H6_71971)))), Value(0.0)}), listed({Value((-num(f11780(H6_71971, H6_71971)))), Value(H6_71971)}), listed({f11780(H6_71971, H6_71971), Value(H6_71971)}), listed({f11780(0.0, H6_71971), Value(0.0)})}), ({ const Value t160779[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_71970, undefined, t160779, uint32_t(1)); })}; invoke(t160777, NM(245), SITE(107714), t160778, uint32_t(2)); }); });
{ double e_71977 = 0.0;
for (; (e_71977 < 5.0); (e_71977 = (e_71977 + 1.0))) {
{
double y_71978 = ((e_71977 * H6_71971) / 5.0); Value q2_71979 = Value(array());
{ double v_71980 = 0.0;
for (; (v_71980 <= 8.0); (v_71980 = (v_71980 + 1.0))) {
{
double u_71981 = (((v_71980 / 8.0) * 2.0) - 1.0); double y12_71982 = (y_71978 + ((((std::asin(u_71981) / M_PI) + 0.5) * H6_71971) / 5.0));
(void)({ const Value t160782 = q2_71979; ({ const Value t160783[] = {listed({Value((num(f11780(y12_71982, H6_71971)) * u_71981)), Value(y12_71982)})}; invoke(t160782, NM(2), SITE(107715), t160783, uint32_t(1)); }); });
}
} }
{ double v_71983 = 8.0;
for (; (v_71983 >= 0.0); (v_71983 = (v_71983 - 1.0))) {
{
double u_71984 = (((v_71983 / 8.0) * 2.0) - 1.0); double y12_71985 = Jmin(H6_71971, ((y_71978 + ((((std::asin(u_71984) / M_PI) + 0.5) * H6_71971) / 5.0)) + (H6_71971 / 10.0)));
(void)({ const Value t160785 = q2_71979; ({ const Value t160786[] = {listed({Value((num(f11780(y12_71985, H6_71971)) * u_71984)), Value(y12_71985)})}; invoke(t160785, NM(2), SITE(107716), t160786, uint32_t(1)); }); });
}
} }
(void)({ const Value t160787 = l_71975; ({ const Value t160788[] = {q2_71979}; invoke(t160787, NM(2), SITE(107717), t160788, uint32_t(1)); }); });
}
} }
for (Walk t160789(l_71975); t160789.next();) { Value q2_71986 = t160789.now();
(void)({ const Value t160790 = P14_71966; ({ const Value t160791[] = {q2_71986, dark5_71974, Value(false)}; invoke(t160790, NM(245), SITE(107718), t160791, uint32_t(3)); }); });
}
(void)({ const Value t160792 = P14_71966; ({ const Value t160793[] = {listed({listed({listed({Value((-num(f11780(0.0, H6_71971)))), Value(0.0)}), listed({Value((-num(f11780(H6_71971, H6_71971)))), Value(H6_71971)})}), listed({listed({f11780(0.0, H6_71971), Value(0.0)}), listed({f11780(H6_71971, H6_71971), Value(H6_71971)})})})}; invoke(t160792, NM(246), SITE(107719), t160793, uint32_t(1)); }); });
(void)({ const Value t160794 = P14_71966; ({ const Value t160795[] = {Value((-3.0)), Value(H6_71971), Value(6.0), Value(0.5), dark5_71974}; invoke(t160794, NM(82), SITE(107720), t160795, uint32_t(5)); }); });
(void)({ const Value t160796 = P14_71966; ({ const Value t160797[] = {({ Arr* t160798 = array(2); t160798->push(listed({listed({Value((-3.0)), Value((H6_71971 + 1.4))}), listed({Value(3.0), Value((H6_71971 + 1.4))})})); spread(t160798, ({ const Value t160799 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t160800[] = {Value(function(w11781, "", 1, {Value(H6_71971)}, 2))}; invoke(t160799, NM(16), SITE(107721), t160800, uint32_t(1)); }); })); Value{t160798}; })}; invoke(t160796, NM(246), SITE(107722), t160797, uint32_t(1)); }); });
(void)({ const Value t160801 = P14_71966; ({ const Value t160802[] = {Value((-1.5)), Value((H6_71971 + 0.5)), Value(3.0), Value(2.8), ({ const Value t160803 = K_71962; ({ const Value t160804[] = {({ const Value t160805 = K_71962; ({ const Value t160806[] = {({ const Value t160807 = L3_71968; ({ const Value t160808[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t160807, NM(267), SITE(107723), t160808, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_71968, NM(203), SITE(107724)))))}; invoke(t160805, NM(234), SITE(107725), t160806, uint32_t(3)); }); })}; invoke(t160803, NM(233), SITE(107726), t160804, uint32_t(1)); }); })}; invoke(t160801, NM(82), SITE(107727), t160802, uint32_t(5)); }); });
(void)({ const Value t160809 = P14_71966; ({ const Value t160810[] = {listed({listed({Value((-2.0)), Value((H6_71971 + 3.2))}), listed({Value(0.0), Value((H6_71971 + 5.2))}), listed({Value(2.0), Value((H6_71971 + 3.2))})}), dark5_71974}; invoke(t160809, NM(245), SITE(107728), t160810, uint32_t(2)); }); });
(void)({ const Value t160811 = P14_71966; ({ const Value t160812[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t160813[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_71970, undefined, t160813, uint32_t(1)); })}; invoke(t160811, NM(82), SITE(107729), t160812, uint32_t(5)); }); });
(void)({ const Value t160814 = P14_71966; ({ const Value t160815[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t160816[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_71970, undefined, t160816, uint32_t(1)); })}; invoke(t160814, NM(245), SITE(107730), t160815, uint32_t(2)); }); });
(void)({ const Value t160817 = P14_71966; ({ const Value t160818[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160819[] = {K_71962, ({ const Value t160820[] = {Value(1.0)}; call(r_71965, undefined, t160820, uint32_t(1)); })}; call(G.pane3_2237, undefined, t160819, uint32_t(2)); })}; invoke(t160817, NM(82), SITE(107731), t160818, uint32_t(5)); }); });
(void)({ const Value t160821 = P14_71966; ({ const Value t160822[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160823[] = {K_71962, ({ const Value t160824[] = {Value(2.0)}; call(r_71965, undefined, t160824, uint32_t(1)); })}; call(G.pane3_2237, undefined, t160823, uint32_t(2)); })}; invoke(t160821, NM(82), SITE(107732), t160822, uint32_t(5)); }); });
(void)({ const Value t160825 = P14_71966; ({ const Value t160826[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t160827[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_71970, undefined, t160827, uint32_t(1)); })}; invoke(t160825, NM(82), SITE(107733), t160826, uint32_t(5)); }); });
for (Walk t160828(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t160828.next();) { const Value t160829 = listOf(t160828.now()); Value x_71988 = element(t160829, 0.0); Value h4_71989 = element(t160829, 1.0);
(void)({ double t160831 = double(i32(num(add(get(i_71963, NM(106), SITE(107734)), x_71988))) | i32(0.0)); f2910(K_71962, P14_71966, x_71988, h4_71989, Value(t160831), ({ const Value t160830[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71970, undefined, t160830, uint32_t(1)); }), undefined); });
}
if (less(get(L3_71968, NM(203), SITE(107735)), Value(0.05), 1)) {
{
Value t_71990 = ({ double t160832 = (num(time_71969) * 0.52); add(Value(t160832), get(i_71963, NM(106), SITE(107736))); }); Value a2_71991 = get(L3_71968, NM(203), SITE(107737));
for (Walk t160833(listed({Value(0.0), Value(M_PI)})); t160833.next();) { Value d_71992 = t160833.now();
{
double u_71993 = std::cos(num(add(t_71990, d_71992))); double v_71994 = std::sin(num(add(t_71990, d_71992))); Value x_71995 = ({ const Value t160834 = P14_71966; ({ const Value t160835[] = {Value(0.0)}; invoke(t160834, NM(83), SITE(107738), t160835, uint32_t(1)); }); }); Value y_71996 = ({ const Value t160836 = P14_71966; ({ const Value t160837[] = {Value((H6_71971 + 1.9))}; invoke(t160836, NM(241), SITE(107739), t160837, uint32_t(1)); }); }); double L22_71997 = (260.0 * std::fabs(u_71993));
if (((v_71994 < (-0.05)) && (std::fabs(u_71993) < 0.4))) {
continue;
}
Value g_71998 = ({ const Value t160838 = c2_71967; ({ const Value t160839[] = {x_71995, y_71996, add(x_71995, Value((Jsign(u_71993) * L22_71997))), y_71996}; invoke(t160838, NM(265), SITE(107740), t160839, uint32_t(4)); }); });
(void)({ const Value t160840 = g_71998; ({ const Value t160841[] = {Value(0.0), ({ const Value t160842 = K_71962; ({ const Value t160843[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_71991)))}; invoke(t160842, NM(233), SITE(107741), t160843, uint32_t(2)); }); })}; invoke(t160840, NM(43), SITE(107742), t160841, uint32_t(2)); }); });
(void)({ const Value t160844 = g_71998; ({ const Value t160845[] = {Value(1.0), ({ const Value t160846 = K_71962; ({ const Value t160847[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t160846, NM(233), SITE(107743), t160847, uint32_t(2)); }); })}; invoke(t160844, NM(43), SITE(107744), t160845, uint32_t(2)); }); });
(void)({ const Value t160848 = g_71998; set(c2_71967, NM(25), t160848, SITE(107745)); t160848; });
(void)({ const Value t160849 = c2_71967; invoke(t160849, NM(159), SITE(107746), nullptr, uint32_t(0)); });
(void)({ const Value t160850 = c2_71967; ({ const Value t160851[] = {x_71995, y_71996}; invoke(t160850, NM(166), SITE(107747), t160851, uint32_t(2)); }); });
(void)({ const Value t160852 = c2_71967; ({ const Value t160853[] = {add(x_71995, Value((Jsign(u_71993) * L22_71997))), Value(((num(y_71996) - 5.0) - (12.0 * std::fabs(u_71993))))}; invoke(t160852, NM(165), SITE(107748), t160853, uint32_t(2)); }); });
(void)({ const Value t160854 = c2_71967; ({ const Value t160855[] = {add(x_71995, Value((Jsign(u_71993) * L22_71997))), add(add(y_71996, Value(5.0)), Value((12.0 * std::fabs(u_71993))))}; invoke(t160854, NM(165), SITE(107749), t160855, uint32_t(2)); }); });
(void)({ const Value t160856 = c2_71967; invoke(t160856, NM(164), SITE(107750), nullptr, uint32_t(0)); });
(void)({ const Value t160857 = c2_71967; invoke(t160857, NM(161), SITE(107751), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160858[] = {K_71962, ({ const Value t160859 = P14_71966; ({ const Value t160860[] = {Value(0.0)}; invoke(t160859, NM(83), SITE(107752), t160860, uint32_t(1)); }); }), ({ const Value t160861 = P14_71966; ({ const Value t160862[] = {Value((H6_71971 + 1.9))}; invoke(t160861, NM(241), SITE(107753), t160862, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_71990))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_71990, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_71991)))}; call(G.glow2_2239, undefined, t160858, uint32_t(6)); });
}
}
return undefined;
}
// flat5 83820
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value X_73162 = c[0]; Value z_73163 = c[1]; Value base10_73164 = c[2]; Value k_73165 = c[3]; Value sd_73166 = c[4]; 
Value n3_73167 = ({ const Value t164376[] = {sd_73166, k_73165, X_73162, z_73163}; call(G.roll3_2551, undefined, t164376, uint32_t(4)); });
return Value(({ double t164379 = ({ double t164377 = (num(base10_73164) - 0.8); (t164377 + ((Jmin(num(z_73163), 1400.0) * 0.0008) * num(n3_73167))); }); (t164379 + (less(z_73163, Value(1500.0), 1) ? (3.0 + ({ double t164378 = (0.0009 * num(z_73163)); (t164378 * num(add(Value(1.0), n3_73167))); })) : 0.0)); }));
}
// function 84487
Value w11964(const Call& c) { (void)c;   const double W8_73287 = num(c.fn->held_()[0]);  Value __73292 = c[0]; Value e_73293 = c[1]; 
double x_73294 = (((-W8_73287) + 8.0) + ((num(e_73293) * ((W8_73287 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_73294), Value(2.0)}), listed({Value((x_73294 * 1.02)), Value((26.0 - (Jpow((x_73294 / W8_73287), 2.0) * 7.0)))})});
}
// function 86418
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value e_74436 = c[0]; 
return ({ const Value t168222 = ({ const Value t168221[] = {e_74436}; call(G.day15_2615, undefined, t168221, uint32_t(1)); }); !truthy(t168222) ? t168222 : Value(less(get(get(e_74436, NM(120), SITE(112032)), NM(104), SITE(112033)), Value(14.0), 1)); });
}
// on 87566
Value w12248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74663 = c[0]; Value t168528 = c[1]; if (t168528.undef()) t168528 = Value(1.0); Value a2_74664 = t168528; Value t168529 = c[2]; if (t168529.undef()) t168529 = Value(0.3); Value idle5_74665 = t168529; 
return ({ const Value t168530[] = {(truthy(get(self, NM(115), SITE(112306))) ? v_74663 : ({ const Value t168531[] = {G.GLASS4_2689, v_74663, idle5_74665}; call(G.mixc3_2679, undefined, t168531, uint32_t(3)); })), a2_74664}; call(G.css3_2678, undefined, t168530, uint32_t(2)); });
}
// text 87672
Value w12259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_74745 = c[0]; Value x_74746 = c[1]; Value y_74747 = c[2]; Value h4_74748 = c[3]; Value v_74749 = c[4]; Value t168679 = c[5]; if (t168679.undef()) t168679 = Value(700.0); Value w_74750 = t168679; Value t168680 = c[6]; if (t168680.undef()) t168680 = TX(11); Value al_74751 = t168680; 
const Value t168681 = self; needObject(t168681); Value c2_74752 = get(t168681, NM(128), SITE(112396));
(void)({ const Value t168682 = c2_74752; invoke(t168682, NM(31), SITE(112397), nullptr, uint32_t(0)); });
(void)({ const Value t168683 = c2_74752; ({ const Value t168684[] = {x_74746, y_74747}; invoke(t168683, NM(180), SITE(112398), t168684, uint32_t(2)); }); });
(void)({ const Value t168685 = c2_74752; ({ const Value t168686[] = {Value(1.0), Value((-1.0))}; invoke(t168685, NM(155), SITE(112399), t168686, uint32_t(2)); }); });
(void)({ const Value t168687 = glue({w_74750, TX(197), h4_74748, TX(5028)}); set(c2_74752, NM(24), t168687, SITE(112400)); t168687; });
(void)({ const Value t168688 = al_74751; set(c2_74752, NM(28), t168688, SITE(112401)); t168688; });
if (truthy(get(self, NM(115), SITE(112402)))) {
{
(void)({ const Value t168690 = ({ const Value t168689[] = {v_74749, Value(0.8)}; call(G.css3_2678, undefined, t168689, uint32_t(2)); }); set(c2_74752, NM(33), t168690, SITE(112403)); t168690; });
(void)({ const double t168691 = 5.0; set(c2_74752, NM(34), Value(t168691), SITE(112404)); t168691; });
}
}
(void)({ const Value t168694 = ({ const Value t168692 = self; ({ const Value t168693[] = {v_74749, Value(1.0), Value(0.8)}; invoke(t168692, NM(101), SITE(112405), t168693, uint32_t(3)); }); }); set(c2_74752, NM(25), t168694, SITE(112406)); t168694; });
(void)({ const Value t168695 = c2_74752; ({ const Value t168696[] = {t_74745, Value(0.0), Value(0.0)}; invoke(t168695, NM(29), SITE(112407), t168696, uint32_t(3)); }); });
(void)({ const Value t168697 = c2_74752; invoke(t168697, NM(38), SITE(112408), nullptr, uint32_t(0)); });
return undefined;
}
// function 87769
Value w12267(const Call& c) { (void)c;   const double s2_74767 = num(c.fn->held_()[0]);  Value p_74770 = c[0]; 
return ((s2_74767 < 0.0) ? ({ const Value t168743 = p_74770; ({ const Value t168744[] = {Value(function(w12268, "", 2, {}, 2))}; invoke(t168743, NM(16), SITE(112429), t168744, uint32_t(1)); }); }) : p_74770);
}
// function 94070
Value w12715(const Call& c) { (void)c;   const Value c2_76860 = c.fn->held_()[0];   
return ({ const Value t173735 = c2_76860; invoke(t173735, NM(161), SITE(115262), nullptr, uint32_t(0)); });
}
// high2 94352
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value r_77138 = c[0]; 
(void)(r_77138 = Value(std::fabs(num(r_77138))));
{ double i_77139 = 1.0;
for (; ({ double t174208 = i_77139; less(Value(t174208), lengthOf(G.FUJI_3004, SITE(115439)), 0); }); (i_77139 = (i_77139 + 1.0))) {
if (({ Value t174210 = r_77138; less(t174210, element(({ Value t174209 = G.FUJI_3004; element(t174209, i_77139); }), 0.0), 0); })) {
{
const Value t174212 = listOf(({ Value t174211 = G.FUJI_3004; element(t174211, (i_77139 - 1.0)); })); Value a2_77140 = element(t174212, 0.0); Value h4_77141 = element(t174212, 1.0); const Value t174214 = listOf(({ Value t174213 = G.FUJI_3004; element(t174213, i_77139); })); Value b_77142 = element(t174214, 0.0); Value g_77143 = element(t174214, 1.0);
return ({ const Value t174215[] = {h4_77141, g_77143, Value(({ double t174216 = (num(r_77138) - num(a2_77140)); (t174216 / (num(b_77142) - num(a2_77140))); }))}; call(G.mix3_221, undefined, t174215, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// fadeAt 94794
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value u_77189 = c[0]; Value a2_77190 = c[1]; Value b_77191 = c[2]; Value r_77192 = c[3]; 
return Value(({ Value t174339 = ({ const Value t174337[] = {Value(((num(u_77189) - num(a2_77190)) / num(r_77192)))}; call(G.clamp4_220, undefined, t174337, uint32_t(1)); }); (num(t174339) * num(({ const Value t174338[] = {Value(((num(b_77191) - num(u_77189)) / num(r_77192)))}; call(G.clamp4_220, undefined, t174338, uint32_t(1)); }))); }));
}
// tint 98131
Value w12941(const Call& c) { (void)c;   const Value f3_78346 = c.fn->held_()[0];  Value q2_78351 = c[0]; 
return (((equal(Value(kindOf(q2_78351)), TX(100)) && equal(element(q2_78351, 0.0), TX(1341))) && equal(lengthOf(q2_78351, SITE(116943)), Value(7.0))) ? ({ const Value t177118[] = {f12939(q2_78351)}; call(f3_78346, undefined, t177118, uint32_t(1)); }) : q2_78351);
}
// rickshaw 98812
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K_78853 = c[0]; Value q2_78854 = c[1]; Value T4_78855 = c[2]; 
Value one8_78856 = Value(function(w13023, "one8", 3, {K_78853, q2_78854, T4_78855}, 2));
(void)({ const Value t178617[] = {K_78853, get(q2_78854, NM(77), SITE(117806)), get(q2_78854, NM(108), SITE(117807)), get(q2_78854, NM(110), SITE(117808)), Value(60.0), Value(1.9), Value(object()), one8_78856}; call(G.goes_3073, undefined, t178617, uint32_t(8)); });
return undefined;
}
// couple 98862
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_78882 = c[0]; Value q2_78883 = c[1]; Value T4_78884 = c[2]; 
Value P14_78885 = ({ const Value t178736[] = {K_78882, T4_78884}; call(G.at7_3108, undefined, t178736, uint32_t(2)); });
(void)({ const Value t178737 = P14_78885; ({ const Value t178738[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t178740 = ({ const Value t178739[] = {K_78882}; call(G.near6_2235, undefined, t178739, uint32_t(1)); }); ({ const Value t178741[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t178740, undefined, t178741, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_78885, NM(235), SITE(117892))))))}; invoke(t178737, NM(246), SITE(117893), t178738, uint32_t(3)); }); });
(void)({ const Value t178742 = K_78882; ({ const Value t178743[] = {Value((num(get(q2_78883, NM(77), SITE(117894))) - 0.3)), get(q2_78883, NM(108), SITE(117895)), ({ Obj* t178744 = object(3); copyInto(t178744, ({ const Value t178745 = K_78882; ({ const Value t178746[] = {get(q2_78883, NM(110), SITE(117896))}; invoke(t178745, NM(353), SITE(117897), t178746, uint32_t(1)); }); })); t178744->put(NM(113), TX(866)); t178744->put(NM(114), Value(1.0)); Value{t178744}; })}; invoke(t178742, NM(125), SITE(117898), t178743, uint32_t(3)); }); });
(void)({ const Value t178747 = K_78882; ({ const Value t178748[] = {add(get(q2_78883, NM(77), SITE(117899)), Value(0.35)), get(q2_78883, NM(108), SITE(117900)), ({ Obj* t178749 = object(3); copyInto(t178749, ({ const Value t178750 = K_78882; ({ const Value t178751[] = {add(get(q2_78883, NM(110), SITE(117901)), Value(47.0))}; invoke(t178750, NM(353), SITE(117902), t178751, uint32_t(1)); }); })); t178749->put(NM(113), TX(866)); t178749->put(NM(114), Value((-1.0))); Value{t178749}; })}; invoke(t178747, NM(125), SITE(117903), t178748, uint32_t(3)); }); });
return undefined;
}
// draw 99587
Value w13088(const Call& c) { (void)c;     Value K_79247 = c[0]; 
(void)f3561(K_79247);
(void)f3531(K_79247, Value(true));
(void)f3537(K_79247);
return undefined;
}
// species 100165
Value w13131(const Call& c) { (void)c;     Value r_79382 = c[0]; 
return (less(r_79382, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79382, Value(0.7), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : listed({TX(8537), Value(7.0), Value(12.0)})));
}
// up 103800
Value w13403(const Call& c) { (void)c;     Value X_80956 = c[0]; 
return (less(X_80956, Value(100.0), 0) ? TX(8741) : TX(2402));
}
// build 104133
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81039 = c[0]; Value X_81040 = c[1]; Value near13_81041 = c[2]; Value s2_81042 = c[3]; 
Value n3_81043 = get(K_81039, NM(115), SITE(120286)); bool L3_81044 = less(s2_81042, Value(0.0), 0); Value lime_81045 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_81046 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET3_81047 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_81048 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_81049 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_81050 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_81051 = get(get(K_81039, NM(1743), SITE(120287)), NM(303), SITE(120288)); Value h4_81053 = Value(function(w13418, "h4", 0, {n3_81043, s2_81042}, 2));
if (less(near13_81041, Value(0.1), 1)) {
{ Box* X02_81061 = box(Value((num(X_81040) - 3.4)));
for (bool t183026 = false;; t183026 = true) { if (t183026) { X02_81061 = box(X02_81061->v);  } if (!({ Value t183027 = X02_81061->v; less(t183027, add(X_81040, Value(30.0)), 0); })) break;
{
double w_81062 = (2.4 + ((5.5 * num(({ const Value t183028 = K_81039; invoke(t183028, NM(126), SITE(120289), nullptr, uint32_t(0)); }))) * num(near13_81041))); double e_81063 = ({ Value t183029 = add(X02_81061->v, Value(w_81062)); Jmin(num(t183029), num(add(X_81040, Value(30.4)))); }); Value kind3_81064 = element(({ const Value t183031 = ({ const Value t183030[] = {s2_81042}; call(G.runs3_3315, undefined, t183030, uint32_t(1)); }); ({ const Value t183032[] = {Value(function(w13419, "", 1, {Value(reinterpret_cast<uint64_t>(X02_81061), 0)}, 2))}; invoke(t183031, NM(355), SITE(120290), t183032, uint32_t(1)); }); }), 2.0); double d_81065 = ({ double t183034 = (equal(kind3_81064, TX(8735)) ? 1.7 : (equal(kind3_81064, TX(1159)) ? 3.0 : (equal(kind3_81064, TX(8145)) ? 1.1 : 0.95))); (t183034 + (0.5 * num(({ const Value t183033 = K_81039; invoke(t183033, NM(126), SITE(120291), nullptr, uint32_t(0)); })))); }); Value thick_81066 = ({ const Value t183035 = K_81039; invoke(t183035, NM(126), SITE(120292), nullptr, uint32_t(0)); });
if ((f13417(X02_81061->v, Value(e_81063), g_81051) && ({ Value t183037 = ({ const Value t183036 = K_81039; invoke(t183036, NM(126), SITE(120293), nullptr, uint32_t(0)); }); less(t183037, Value((0.35 + (0.65 * num(near13_81041)))), 0); }))) {
{
{ double x2_81068 = num(add(X02_81061->v, Value(0.3)));
for (; (x2_81068 < e_81063); (void)(x2_81068 = ({ double t183039 = x2_81068; (t183039 + (0.62 + (0.5 * num(({ const Value t183038 = K_81039; invoke(t183038, NM(126), SITE(120294), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_81064, TX(8735)) && less(({ const Value t183041 = K_81039; invoke(t183041, NM(126), SITE(120295), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t183042 = K_81039; ({ const Value t183043[] = {Value((x2_81068 - 0.3)), Value((x2_81068 + 0.3)), Value((d_81065 - 0.35)), Value(d_81065), Value(0.0), Value(0.42), ({ const Value t183044[] = {get(G.C2_3305, NM(3101), SITE(120296)), Value(0.9)}; call(G.dim6_3304, undefined, t183044, uint32_t(2)); })}; invoke(t183042, NM(82), SITE(120297), t183043, uint32_t(7)); }); });
(void)({ const Value t183045 = K_81039; ({ const Value t183046[] = {Value(x2_81068), Value((d_81065 - 0.2)), Value(0.44), Value(1.0)}; invoke(t183045, NM(1656), SITE(120298), t183046, uint32_t(4)); }); });
}
} else {
(void)({ const Value t183047 = K_81039; ({ const Value t183048[] = {Value(x2_81068), Value((d_81065 + (0.5 * num(({ const Value t183049 = K_81039; invoke(t183049, NM(126), SITE(120299), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t183047, NM(1656), SITE(120300), t183048, uint32_t(3)); }); });
}
if ((less(thick_81066, Value(0.4), 1) && less(({ const Value t183050 = K_81039; invoke(t183050, NM(126), SITE(120301), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t183051 = K_81039; ({ const Value t183052[] = {Value((x2_81068 + 0.3)), Value(((d_81065 + 0.85) + (0.3 * num(({ const Value t183053 = K_81039; invoke(t183053, NM(126), SITE(120302), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t183051, NM(1656), SITE(120303), t183052, uint32_t(3)); }); });
}
if ((less(thick_81066, Value(0.82), 1) && less(({ const Value t183054 = K_81039; invoke(t183054, NM(126), SITE(120304), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t183055 = K_81039; ({ const Value t183056[] = {Value(x2_81068), Value((d_81065 + 1.6)), Value(0.66)}; invoke(t183055, NM(1656), SITE(120305), t183056, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_81061->v = Value(((e_81063 + 0.7) + ({ double t183058 = (3.6 * num(({ const Value t183057 = K_81039; invoke(t183057, NM(126), SITE(120306), nullptr, uint32_t(0)); }))); (t183058 * (1.3 - num(near13_81041))); }))));
}
} }
}
for (Walk t183059(listed({listed({Value(0.0), TX(8745)}), listed({get(K_81039, NM(283), SITE(120307)), TX(8745)})})); t183059.next();) { const Value t183060 = listOf(t183059.now()); Value Q2_81069 = element(t183060, 0.0); Value t_81070 = element(t183060, 1.0);
if ((less(Q2_81069, Value((num(X_81040) - 4.0)), 3) && less(Q2_81069, add(X_81040, Value(30.0)), 0))) {
{
(void)({ const Value t183061 = K_81039; ({ const Value t183062[] = {Q2_81069, Value(0.7)}; invoke(t183061, NM(53), SITE(120308), t183062, uint32_t(2)); }); });
(void)({ const Value t183063 = K_81039; ({ const Value t183064[] = {Value((num(Q2_81069) - 0.3)), add(Q2_81069, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_81045}; invoke(t183063, NM(82), SITE(120309), t183064, uint32_t(7)); }); });
(void)({ const Value t183065 = K_81039; ({ const Value t183066[] = {Value((num(Q2_81069) - 0.3)), add(Q2_81069, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t183065, NM(341), SITE(120310), t183066, uint32_t(6)); }); });
(void)({ const Value t183067 = K_81039; ({ const Value t183068[] = {t_81070, Q2_81069, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3305, NM(203), SITE(120311))}; invoke(t183067, NM(1741), SITE(120312), t183068, uint32_t(6)); }); });
(void)({ const Value t183069 = K_81039; ({ const Value t183070[] = {TX(8746), Q2_81069, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3305, NM(203), SITE(120313))}; invoke(t183069, NM(1741), SITE(120314), t183070, uint32_t(6)); }); });
}
}
}
Box* x_81054 = box(X_81040); Value end_81055 = add(X_81040, Value(25.0));

if ((L3_81044 && equal(n3_81043, Value((-1.0))))) {
{
(void)({ const Value t183071 = K_81039; ({ const Value t183072[] = {add(X_81040, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t183071, NM(1987), SITE(120315), t183072, uint32_t(3)); }); });
(void)({ const Value t183073 = K_81039; ({ const Value t183074[] = {add(X_81040, Value(23.0)), Value(2.8)}; invoke(t183073, NM(2558), SITE(120316), t183074, uint32_t(2)); }); });
(void)({ const Value t183075 = K_81039; ({ const Value t183076[] = {add(X_81040, Value(27.4)), Value(2.6)}; invoke(t183075, NM(1392), SITE(120317), t183076, uint32_t(2)); }); });
(void)({ const Value t183077 = K_81039; ({ const Value t183078[] = {add(X_81040, Value(12.0)), Value(2.6)}; invoke(t183077, NM(3111), SITE(120318), t183078, uint32_t(2)); }); });
(void)({ const Value t183079 = K_81039; ({ const Value t183080[] = {add(X_81040, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET3_81047, 3.0)}; invoke(t183079, NM(1164), SITE(120319), t183080, uint32_t(5)); }); });
{ double i_81073 = 0.0;
for (; (i_81073 < 4.0); (i_81073 = (i_81073 + 1.0))) {
(void)({ const Value t183082 = K_81039; ({ const Value t183083[] = {({ Value t183084 = add(X_81040, Value(3.0)); add(t183084, Value((i_81073 * 1.5))); }), Value(4.4), element(CHAIR_81050, i_81073)}; invoke(t183082, NM(538), SITE(120320), t183083, uint32_t(3)); }); });
} }
(void)(end_81055 = X_81040);
}
} else {
if ((L3_81044 && equal(n3_81043, Value(0.0)))) {
{
(void)({ const Value t183085 = K_81039; ({ const Value t183086[] = {Value((num(x_81054->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t183085, NM(2676), SITE(120321), t183086, uint32_t(3)); }); });
(void)({ const Value t183087 = K_81039; ({ const Value t183088[] = {add(x_81054->v, Value(4.0)), Value(3.4)}; invoke(t183087, NM(53), SITE(120322), t183088, uint32_t(2)); }); });
(void)({ const Value t183089 = K_81039; ({ const Value t183090[] = {add(x_81054->v, Value(1.4)), add(x_81054->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3305, NM(618), SITE(120323))}; invoke(t183089, NM(82), SITE(120324), t183090, uint32_t(7)); }); });
for (Walk t183091(listed({Value(1.02), Value(1.36)})); t183091.next();) { Value y_81074 = t183091.now();
(void)({ const Value t183092 = K_81039; ({ const Value t183093[] = {add(x_81054->v, Value(1.4)), add(y_81074, Value(0.12)), Value(3.38), add(x_81054->v, Value(6.4)), add(y_81074, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t183094[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_81074, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim6_3304, undefined, t183094, uint32_t(2)); })}; invoke(t183092, NM(573), SITE(120325), t183093, uint32_t(8)); }); });
}
(void)({ const Value t183095 = K_81039; ({ const Value t183096[] = {listed({add(x_81054->v, Value(3.4)), add(x_81054->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t183095, NM(1429), SITE(120326), t183096, uint32_t(3)); }); });
for (Walk t183097(listed({Value(1.5), Value(6.3)})); t183097.next();) { Value q2_81075 = t183097.now();
for (Walk t183098(listed({Value(3.45), Value(5.5)})); t183098.next();) { Value e_81076 = t183098.now();
(void)({ const Value t183099 = K_81039; ({ const Value t183100[] = {add(x_81054->v, q2_81075), e_81076, Value(1.0), Value(3.9), Value(0.08), bam_81046}; invoke(t183099, NM(460), SITE(120327), t183100, uint32_t(6)); }); });
}
}
(void)({ const Value t183101 = K_81039; ({ const Value t183102[] = {add(x_81054->v, Value(2.2)), add(x_81054->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3305, NM(618), SITE(120328))}; invoke(t183101, NM(82), SITE(120329), t183102, uint32_t(7)); }); });
(void)({ const Value t183103 = K_81039; ({ const Value t183104[] = {add(x_81054->v, Value(2.4)), add(x_81054->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t183103, NM(82), SITE(120330), t183104, uint32_t(7)); }); });
(void)({ const Value t183105 = K_81039; ({ const Value t183106[] = {add(x_81054->v, Value(3.2)), add(x_81054->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t183105, NM(82), SITE(120331), t183106, uint32_t(7)); }); });
(void)({ const Value t183107 = K_81039; ({ const Value t183108[] = {add(x_81054->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t183107, NM(1656), SITE(120332), t183108, uint32_t(5)); }); });
(void)({ const Value t183109 = K_81039; ({ const Value t183110[] = {add(x_81054->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t183109, NM(1656), SITE(120333), t183110, uint32_t(5)); }); });
(void)({ const Value t183111 = K_81039; ({ const Value t183112[] = {add(x_81054->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET3_81047, 0.0), Value(3.8)}; invoke(t183111, NM(1164), SITE(120334), t183112, uint32_t(6)); }); });
(void)({ const Value t183113 = K_81039; ({ const Value t183114[] = {add(x_81054->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t183113, NM(3112), SITE(120335), t183114, uint32_t(4)); }); });
(void)({ const Value t183115 = K_81039; ({ const Value t183116[] = {add(x_81054->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t183115, NM(3111), SITE(120336), t183116, uint32_t(4)); }); });
(void)({ const Value t183117 = K_81039; ({ const Value t183118[] = {add(x_81054->v, Value(9.0)), Value(5.2), Value(3.0), add(x_81054->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3305, NM(203), SITE(120337))}; invoke(t183117, NM(573), SITE(120338), t183118, uint32_t(8)); }); });
(void)({ const Value t183119 = K_81039; ({ const Value t183120[] = {add(x_81054->v, Value(15.0)), Value(4.6)}; invoke(t183119, NM(53), SITE(120339), t183120, uint32_t(2)); }); });
for (Walk t183121(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_81045}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t183121.next();) { const Value t183122 = listOf(t183121.now()); Value a2_81077 = element(t183122, 0.0); Value b_81078 = element(t183122, 1.0); Value y_81079 = element(t183122, 2.0); Value z_81080 = element(t183122, 3.0); Value q2_81081 = element(t183122, 4.0);
{
(void)({ const Value t183123 = K_81039; ({ const Value t183124[] = {listed({listed({add(x_81054->v, a2_81077), y_81079, Value(4.6)}), listed({add(x_81054->v, b_81078), add(y_81079, Value(0.07)), Value(4.6)}), listed({add(x_81054->v, b_81078), add(z_81080, Value(0.05)), Value(4.6)}), listed({add(x_81054->v, a2_81077), z_81080, Value(4.6)})}), q2_81081}; invoke(t183123, NM(641), SITE(120340), t183124, uint32_t(2)); }); });
(void)({ const Value t183125 = K_81039; ({ const Value t183126[] = {add(x_81054->v, a2_81077), add(x_81054->v, b_81078), add(y_81079, Value(0.8)), add(y_81079, Value(0.83)), Value(4.59), ({ const Value t183127[] = {q2_81081, Value(0.86)}; call(G.dim6_3304, undefined, t183127, uint32_t(2)); })}; invoke(t183125, NM(341), SITE(120341), t183126, uint32_t(6)); }); });
}
}
(void)({ const Value t183128 = K_81039; ({ const Value t183129[] = {TX(8747), add(x_81054->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t183128, NM(1741), SITE(120342), t183129, uint32_t(6)); }); });
(void)({ const Value t183130 = K_81039; ({ const Value t183131[] = {TX(8748), add(x_81054->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t183130, NM(1741), SITE(120343), t183131, uint32_t(6)); }); });
for (Walk t183132(listed({Value(10.9), Value(15.5), Value(19.9)})); t183132.next();) { Value q2_81082 = t183132.now();
(void)({ const Value t183133 = K_81039; ({ const Value t183134[] = {add(x_81054->v, q2_81082), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_81046}; invoke(t183133, NM(460), SITE(120344), t183134, uint32_t(6)); }); });
}
(void)({ const Value t183135 = K_81039; ({ const Value t183136[] = {add(x_81054->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t183135, NM(3112), SITE(120345), t183136, uint32_t(4)); }); });
(void)({ const Value t183137 = K_81039; ({ const Value t183138[] = {add(x_81054->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t183137, NM(1745), SITE(120346), t183138, uint32_t(4)); }); });
(void)(end_81055 = X_81040);
}
} else {
if ((!L3_81044 && equal(n3_81043, Value(0.0)))) {
{
(void)({ const Value t183139 = K_81039; ({ const Value t183140[] = {add(x_81054->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t183139, NM(3113), SITE(120347), t183140, uint32_t(4)); }); });
(void)({ const Value t183141 = K_81039; ({ const Value t183142[] = {x_81054->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET3_81047, 1.0), Value(4.2)}; invoke(t183141, NM(1164), SITE(120348), t183142, uint32_t(6)); }); });
(void)({ const Value t183143 = K_81039; ({ const Value t183144[] = {add(x_81054->v, Value(11.0)), Value(2.7)}; invoke(t183143, NM(3111), SITE(120349), t183144, uint32_t(2)); }); });
(void)({ const Value t183145 = K_81039; ({ const Value t183146[] = {add(x_81054->v, Value(12.0)), Value(3.4), element(PAINTS2_81049, 0.0), Value(9.0)}; invoke(t183145, NM(3114), SITE(120350), t183146, uint32_t(4)); }); });
(void)({ const Value t183147 = K_81039; ({ const Value t183148[] = {add(x_81054->v, Value(19.2)), Value(2.5)}; invoke(t183147, NM(2558), SITE(120351), t183148, uint32_t(2)); }); });
(void)(end_81055 = X_81040);
(void)(x_81054->v = add(X_81040, Value(29.6)));
(void)f13420(3.0, Value(function(w13421, "", 1, {K_81039, SHEET3_81047}, 2)), x_81054, g_81051);
}
} else {
if (equal(n3_81043, Value((L3_81044 ? 1.0 : 2.0)))) {
{
(void)f13420(7.0, Value(function(w13422, "", 1, {K_81039}, 2)), x_81054, g_81051);
(void)({ const Value t183149 = K_81039; ({ const Value t183150[] = {add(x_81054->v, Value(0.3)), Value(2.6), element(CHAIR_81050, 0.0)}; invoke(t183149, NM(538), SITE(120352), t183150, uint32_t(3)); }); });
(void)(x_81054->v = add(x_81054->v, Value(1.4)));
(void)({ const Value t183151 = K_81039; ({ const Value t183152[] = {x_81054->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183151, NM(2676), SITE(120353), t183152, uint32_t(3)); }); });
(void)({ const Value t183153 = K_81039; ({ const Value t183154[] = {Value((num(x_81054->v) - 4.4)), Value((num(x_81054->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3305, NM(618), SITE(120354))}; invoke(t183153, NM(82), SITE(120355), t183154, uint32_t(7)); }); });
(void)({ const Value t183155 = K_81039; ({ const Value t183156[] = {listed({Value((num(x_81054->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t183155, NM(1429), SITE(120356), t183156, uint32_t(3)); }); });
{ double i_81085 = 0.0;
for (; (i_81085 < 6.0); (i_81085 = (i_81085 + 1.0))) {
(void)({ const Value t183158 = K_81039; ({ const Value t183159[] = {Value(({ double t183160 = (num(x_81054->v) - 4.0); (t183160 + (i_81085 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t183158, NM(1656), SITE(120357), t183159, uint32_t(4)); }); });
} }
(void)(x_81054->v = add(x_81054->v, Value(4.0)));
(void)(end_81055 = add(X_81040, Value(25.0)));
}
} else {
if (equal(n3_81043, Value((L3_81044 ? 2.0 : 1.0)))) {
{
(void)f13420(3.4, Value(function(w13423, "", 1, {K_81039, SHEET3_81047}, 2)), x_81054, g_81051);
(void)f13420(3.6, Value(function(w13424, "", 1, {K_81039, SHEET3_81047, PAINTS2_81049}, 2)), x_81054, g_81051);
(void)f13420(3.0, Value(function(w13425, "", 1, {K_81039, PAINTS2_81049}, 2)), x_81054, g_81051);
(void)({ const Value t183161 = K_81039; ({ const Value t183162[] = {x_81054->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t183161, NM(1745), SITE(120358), t183162, uint32_t(4)); }); });
(void)({ const Value t183163 = K_81039; ({ const Value t183164[] = {add(x_81054->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t183163, NM(1745), SITE(120359), t183164, uint32_t(4)); }); });
(void)(x_81054->v = add(x_81054->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t183165 = x_81054->v; less(t183165, end_81055, 0); })) {
{
Value q2_81091 = ({ const Value t183166 = K_81039; invoke(t183166, NM(126), SITE(120360), nullptr, uint32_t(0)); });
if (({ Value t183168 = ({ const Value t183167 = K_81039; invoke(t183167, NM(126), SITE(120361), nullptr, uint32_t(0)); }); less(t183168, Value((0.25 + (0.75 * num(near13_81041)))), 1); })) {
{
(void)(x_81054->v = ({ Value t183170 = x_81054->v; add(t183170, Value((5.0 + (3.0 * num(({ const Value t183169 = K_81039; invoke(t183169, NM(126), SITE(120362), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_81091, Value(0.2), 0)) {
(void)f13420(8.0, Value(function(w13426, "", 1, {K_81039, PAINTS2_81049}, 2)), x_81054, g_81051);
} else {
if (less(q2_81091, Value(0.33), 0)) {
(void)f13420(6.4, Value(function(w13427, "", 1, {K_81039}, 2)), x_81054, g_81051);
} else {
if (less(q2_81091, Value(0.46), 0)) {
(void)f13420(6.0, Value(function(w13428, "", 1, {K_81039}, 2)), x_81054, g_81051);
} else {
if (less(q2_81091, Value(0.58), 0)) {
(void)f13420(5.0, Value(function(w13429, "", 1, {K_81039, SHEET3_81047, CHAIR_81050}, 2)), x_81054, g_81051);
} else {
if (less(q2_81091, Value(0.68), 0)) {
(void)f13420(3.4, Value(function(w13430, "", 1, {K_81039, SHEET3_81047}, 2)), x_81054, g_81051);
} else {
if (less(q2_81091, Value(0.78), 0)) {
(void)f13420(4.4, Value(function(w13431, "", 1, {K_81039, lime_81045}, 2)), x_81054, g_81051);
} else {
if (less(q2_81091, Value(0.88), 0)) {
(void)f13420(8.0, Value(function(w13432, "", 1, {K_81039}, 2)), x_81054, g_81051);
} else {
(void)f13420(4.0, Value(function(w13433, "", 1, {K_81039}, 2)), x_81054, g_81051);
}
}
}
}
}
}
}
}
}
if (less(X_81040, add(get(K_81039, NM(283), SITE(120363)), Value(90.0)), 0)) {
{

Value k_81106 = (L3_81044 ? n3_81043 : ({ Value t183172 = ({ Value t183171 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t183171, Jmod(num(add(n3_81043, Value(40.0))), 4.0)); }); add(t183172, Value((less(n3_81043, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_81106, Value((-1.0))) || equal(k_81106, Value((-2.0))))) {
{
(void)({ Value t183173 = add(X_81040, Value(1.0)); f13435(t183173, 9.5, 0.0, made(SHAPE(1946), {Value(0.8), Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ const Value t183174 = K_81039; ({ const Value t183175[] = {add(X_81040, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t183174, NM(261), SITE(120364), t183175, uint32_t(4)); }); });
(void)({ Value t183176 = add(X_81040, Value(18.0)); f13435(t183176, 15.0, 1.0, made(SHAPE(1947), {Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
}
} else {
if (equal(k_81106, Value(0.0))) {
{
(void)({ Value t183177 = add(X_81040, Value(0.4)); f13435(t183177, 11.0, 0.0, made(SHAPE(1946), {Value(0.9), Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ const Value t183178 = K_81039; ({ const Value t183179[] = {add(X_81040, Value(15.0)), Value(19.0)}; invoke(t183178, NM(1438), SITE(120365), t183179, uint32_t(2)); }); });
(void)({ const Value t183180 = K_81039; ({ const Value t183181[] = {add(X_81040, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t183180, NM(261), SITE(120366), t183181, uint32_t(4)); }); });
(void)({ Value t183182 = add(X_81040, Value(23.5)); f13435(t183182, 12.5, 1.0, made(SHAPE(1947), {Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ const Value t183183 = K_81039; ({ const Value t183184[] = {add(X_81040, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t183183, NM(261), SITE(120367), t183184, uint32_t(4)); }); });
}
} else {
if (equal(k_81106, Value(1.0))) {
{
double w_81120 = ({ Value t183185 = add(X_81040, Value(1.0)); f13435(t183185, 7.6, 0.0, made(SHAPE(1948), {Value(1.0), Value(1.0), Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ Value t183186 = add(add(X_81040, Value(2.6)), Value(w_81120)); f13435(t183186, 8.6, 1.0, made(SHAPE(1949), {Value(0.7), Value(0.7)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ const Value t183187 = K_81039; ({ const Value t183188[] = {add(X_81040, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183187, NM(261), SITE(120368), t183188, uint32_t(4)); }); });
(void)({ Value t183189 = add(X_81040, Value(22.0)); f13435(t183189, 13.0, 2.0, made(SHAPE(1947), {Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
}
} else {
if (equal(k_81106, Value(2.0))) {
{
(void)({ const Value t183190 = K_81039; ({ const Value t183191[] = {add(X_81040, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t183190, NM(3115), SITE(120369), t183191, uint32_t(3)); }); });
(void)({ const Value t183192 = K_81039; ({ const Value t183193[] = {add(X_81040, Value(7.0)), add(X_81040, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t183194[] = {get(G.C2_3305, NM(3099), SITE(120370)), Value(0.95)}; call(G.dim6_3304, undefined, t183194, uint32_t(2)); })}; invoke(t183192, NM(82), SITE(120371), t183193, uint32_t(7)); }); });
(void)f13434(add(X_81040, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_81053, near13_81041, K_81039);
(void)({ Value t183195 = add(X_81040, Value(19.5)); f13435(t183195, 9.0, 0.0, made(SHAPE(1950), {Value(1.0), Value(0.6)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
}
} else {
if (equal(k_81106, Value(3.0))) {
{
(void)({ const Value t183196 = K_81039; ({ const Value t183197[] = {add(X_81040, Value(17.0)), Value(22.0)}; invoke(t183196, NM(518), SITE(120372), t183197, uint32_t(2)); }); });
(void)({ Value t183198 = add(X_81040, Value(1.0)); f13435(t183198, 10.0, 0.0, made(SHAPE(1947), {Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ Value t183199 = add(X_81040, Value(9.0)); f13435(t183199, 12.5, 1.0, made(SHAPE(1951), {Value(1.0), Value(1.0), Value(0.6)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
(void)({ const Value t183200 = K_81039; ({ const Value t183201[] = {add(X_81040, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t183200, NM(261), SITE(120373), t183201, uint32_t(4)); }); });
}
} else {
{
Value v_81121 = ({ const Value t183202[] = {Value(9.0)}; call(h4_81053, undefined, t183202, uint32_t(1)); });
if (less(v_81121, Value(0.55), 0)) {
(void)({ Value t183209 = ({ Value t183204 = add(X_81040, Value(2.0)); add(t183204, Value((6.0 * num(({ const Value t183203[] = {Value(10.0)}; call(h4_81053, undefined, t183203, uint32_t(1)); }))))); }); double t183210 = (9.0 + (5.0 * num(({ const Value t183205[] = {Value(11.0)}; call(h4_81053, undefined, t183205, uint32_t(1)); })))); f13435(t183209, t183210, 0.0, made(SHAPE(1952), {Value(0.5), Value(less(({ const Value t183206[] = {Value(12.0)}; call(h4_81053, undefined, t183206, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t183207[] = {Value(12.0)}; call(h4_81053, undefined, t183207, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t183208[] = {Value(13.0)}; call(h4_81053, undefined, t183208, uint32_t(1)); }), Value(0.4), 0))}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
}
if (less(v_81121, Value(0.4), 1)) {
(void)({ const Value t183211 = K_81039; ({ const Value t183212[] = {({ Value t183214 = add(X_81040, Value(16.0)); add(t183214, Value((4.0 * num(({ const Value t183213[] = {Value(14.0)}; call(h4_81053, undefined, t183213, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t183215[] = {Value(15.0)}; call(h4_81053, undefined, t183215, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t183216[] = {Value(16.0)}; call(h4_81053, undefined, t183216, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t183211, NM(261), SITE(120374), t183212, uint32_t(4)); }); });
}
if (less(v_81121, Value(0.3), 0)) {
(void)({ Value t183218 = add(X_81040, Value(21.0)); double t183219 = (13.0 + (4.0 * num(({ const Value t183217[] = {Value(17.0)}; call(h4_81053, undefined, t183217, uint32_t(1)); })))); f13435(t183218, t183219, 1.0, made(SHAPE(1953), {Value(1.0)}), h4_81053, K_81039, WALLS_81048, n3_81043, L3_81044, PAINTS2_81049, near13_81041); });
}
if ((Jmod(num(n3_81043), 5.0) == 2.0)) {
(void)({ const Value t183220 = K_81039; ({ const Value t183221[] = {add(X_81040, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t183220, NM(3115), SITE(120375), t183221, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_81107 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_81122 = 0.0;
for (; (r_81122 < 3.0); (r_81122 = (r_81122 + 1.0))) {
{ double i_81123 = 0.0;
for (; (i_81123 < 2.0); (i_81123 = (i_81123 + 1.0))) {
{
Value c2_81124 = element(CROP_81107, double(i32((num(({ const Value t183224[] = {Value(20.0), Value(r_81122), Value(i_81123)}; call(h4_81053, undefined, t183224, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_81122 == 0.0) && less(element(c2_81124, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t183225 = K_81039; ({ const Value t183226[] = {Value(({ double t183227 = (num(X_81040) - 3.6); (t183227 + (i_81123 * 17.0)); })), Value(({ double t183229 = (28.0 + (r_81122 * 13.0)); (t183229 + (2.0 * num(({ const Value t183228[] = {Value(21.0), Value(r_81122), Value(i_81123)}; call(h4_81053, undefined, t183228, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_81124, 0.0), ({ const Value t183230[] = {element(c2_81124, 1.0), Value((0.94 + (0.12 * num(({ const Value t183231[] = {Value(22.0), Value(r_81122), Value(i_81123)}; call(h4_81053, undefined, t183231, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t183230, uint32_t(2)); })}; invoke(t183225, NM(3116), SITE(120376), t183226, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t183232[] = {Value(23.0)}; call(h4_81053, undefined, t183232, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t183233 = K_81039; ({ const Value t183234[] = {add(X_81040, Value((26.0 * num(({ const Value t183235[] = {Value(24.0)}; call(h4_81053, undefined, t183235, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t183233, NM(261), SITE(120377), t183234, uint32_t(4)); }); });
}
}
}
if (less(X_81040, Value(330.0), 0)) {
{
for (Walk t183236(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t183236.next();) { Value a2_81125 = t183236.now();
{
(void)({ const Value t183237 = K_81039; ({ const Value t183238[] = {add(X_81040, a2_81125), Value(2.3)}; invoke(t183237, NM(53), SITE(120378), t183238, uint32_t(2)); }); });
double lean5_81126 = (0.3 * (num(({ const Value t183239[] = {Value(30.0), a2_81125}; call(h4_81053, undefined, t183239, uint32_t(2)); })) - 0.5));
(void)({ const Value t183240 = K_81039; ({ const Value t183241[] = {listed({listed({Value((num(add(X_81040, a2_81125)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_81040, a2_81125), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_81040, a2_81125), Value(0.04)), Value(lean5_81126)), Value((4.5 + (0.3 * num(({ const Value t183242 = K_81039; invoke(t183242, NM(126), SITE(120379), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_81040, a2_81125)) - 0.04) + lean5_81126)), Value(4.5), Value(2.3)})}), bam_81046}; invoke(t183240, NM(641), SITE(120380), t183241, uint32_t(2)); }); });
(void)({ const Value t183243 = K_81039; ({ const Value t183244[] = {listed({listed({add(X_81040, a2_81125), Value(0.0), Value(2.26)}), listed({add(X_81040, a2_81125), Value(0.0), Value(2.34)}), listed({add(add(X_81040, a2_81125), Value(lean5_81126)), Value(4.5), Value(2.34)}), listed({add(add(X_81040, a2_81125), Value(lean5_81126)), Value(4.5), Value(2.26)})}), ({ const Value t183245[] = {bam_81046, Value(0.8)}; call(G.dim6_3304, undefined, t183245, uint32_t(2)); })}; invoke(t183243, NM(641), SITE(120381), t183244, uint32_t(2)); }); });
if (less(({ const Value t183246[] = {Value(31.0), a2_81125}; call(h4_81053, undefined, t183246, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t183247 = K_81039; ({ const Value t183248[] = {add(X_81040, a2_81125), add(add(X_81040, a2_81125), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t183249 = K_81039; invoke(t183249, NM(126), SITE(120382), nullptr, uint32_t(0)); })))))}; invoke(t183247, NM(3108), SITE(120383), t183248, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_81043), 2.0) == 0.0)) {
(void)({ const Value t183250 = K_81039; ({ const Value t183251[] = {Value((num(X_81040) - 2.6)), Value(2.9)}; invoke(t183250, NM(3104), SITE(120384), t183251, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_81043), 3.0) == 1.0)) {
(void)({ const Value t183252 = K_81039; ({ const Value t183253[] = {add(X_81040, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t183254 = K_81039; ({ const Value t183255[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3305, NM(332), SITE(120385)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183254, NM(917), SITE(120386), t183255, uint32_t(1)); }); })}; invoke(t183252, NM(3105), SITE(120387), t183253, uint32_t(4)); }); });
}
if ((Jmod(num(n3_81043), 3.0) == 2.0)) {
(void)({ const Value t183256 = K_81039; ({ const Value t183257[] = {Value((num(X_81040) - 2.2)), Value(2.4), Value(4.4)}; invoke(t183256, NM(3111), SITE(120388), t183257, uint32_t(3)); }); });
}
double E2_81057 = (-0.62);
if (L3_81044) {
{
if (equal(n3_81043, Value(0.0))) {
{
(void)({ const Value t183258 = K_81039; ({ const Value t183259[] = {add(X_81040, Value(13.2)), Value((E2_81057 - 0.3)), element(CHAIR_81050, 0.0), Value(0.0)}; invoke(t183258, NM(538), SITE(120389), t183259, uint32_t(4)); }); });
}
}
if (equal(n3_81043, Value(1.0))) {
{
(void)({ const Value t183260 = K_81039; ({ const Value t183261[] = {add(X_81040, Value(1.2)), Value((E2_81057 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t183260, NM(1745), SITE(120390), t183261, uint32_t(4)); }); });
(void)({ const Value t183262 = K_81039; ({ const Value t183263[] = {add(X_81040, Value(15.0)), add(X_81040, Value(15.5)), Value(E2_81057), Value((E2_81057 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183262, NM(82), SITE(120391), t183263, uint32_t(7)); }); });
}
}
if (equal(n3_81043, Value(2.0))) {
{
(void)({ const Value t183264 = K_81039; ({ const Value t183265[] = {add(X_81040, Value(6.0)), Value((E2_81057 - 0.3)), Value(0.9)}; invoke(t183264, NM(2558), SITE(120392), t183265, uint32_t(3)); }); });
(void)({ const Value t183266 = K_81039; ({ const Value t183267[] = {add(X_81040, Value(20.0)), Value((E2_81057 - 0.2)), element(CHAIR_81050, 1.0), Value(0.0)}; invoke(t183266, NM(538), SITE(120393), t183267, uint32_t(4)); }); });
}
}
if (equal(n3_81043, Value(4.0))) {
(void)({ const Value t183268 = K_81039; ({ const Value t183269[] = {add(X_81040, Value(9.0)), Value((E2_81057 - 0.2)), element(CHAIR_81050, 3.0), Value(0.0)}; invoke(t183268, NM(538), SITE(120394), t183269, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_81043, Value(0.0))) {
{
(void)({ const Value t183270 = K_81039; ({ const Value t183271[] = {add(X_81040, Value(7.2)), add(X_81040, Value(7.6)), Value((E2_81057 + 0.1)), Value((E2_81057 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t183270, NM(82), SITE(120395), t183271, uint32_t(7)); }); });
(void)({ const Value t183272 = K_81039; ({ const Value t183273[] = {add(X_81040, Value(7.24)), add(X_81040, Value(7.56)), Value(0.36), Value(0.4), Value((E2_81057 + 0.12)), ({ const Value t183274[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim6_3304, undefined, t183274, uint32_t(2)); })}; invoke(t183272, NM(341), SITE(120396), t183273, uint32_t(6)); }); });
}
}
if (equal(n3_81043, Value(1.0))) {
{
(void)({ const Value t183275 = K_81039; ({ const Value t183276[] = {add(X_81040, Value(7.0)), Value((E2_81057 - 0.1)), element(CHAIR_81050, 2.0), Value(0.0)}; invoke(t183275, NM(538), SITE(120397), t183276, uint32_t(4)); }); });
(void)({ const Value t183277 = K_81039; ({ const Value t183278[] = {add(X_81040, Value(21.0)), Value((E2_81057 - 0.2)), Value(1.0)}; invoke(t183277, NM(2558), SITE(120398), t183278, uint32_t(3)); }); });
}
}
if (equal(n3_81043, Value(2.0))) {
(void)({ const Value t183279 = K_81039; ({ const Value t183280[] = {add(X_81040, Value(11.0)), Value(E2_81057), Value(2.0), Value((E2_81057 + 0.75))}; invoke(t183279, NM(3112), SITE(120399), t183280, uint32_t(4)); }); });
}
if (equal(n3_81043, Value(3.0))) {
(void)({ const Value t183281 = K_81039; ({ const Value t183282[] = {add(X_81040, Value(8.0)), Value((E2_81057 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t183281, NM(1745), SITE(120400), t183282, uint32_t(4)); }); });
}
}
}
if ((less(near13_81041, Value(0.1), 1) && less(n3_81043, Value(1.0), 1))) {
{
Value a2_81127 = add(X_81040, Value((22.0 * num(({ const Value t183283[] = {Value(40.0)}; call(h4_81053, undefined, t183283, uint32_t(1)); })))));
if (f13417(a2_81127, add(a2_81127, Value(1.0)), g_81051)) {
{
(void)({ const Value t183284 = K_81039; ({ const Value t183285[] = {a2_81127, Value(0.8)}; invoke(t183284, NM(53), SITE(120401), t183285, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_81043)) & i32(1.0)))) {
{
(void)({ const Value t183286 = K_81039; ({ const Value t183287[] = {a2_81127, add(a2_81127, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t183286, NM(341), SITE(120402), t183287, uint32_t(6)); }); });
(void)({ const Value t183288 = K_81039; ({ const Value t183289[] = {add(a2_81127, Value(0.06)), add(a2_81127, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t183290[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim6_3304, undefined, t183290, uint32_t(2)); })}; invoke(t183288, NM(341), SITE(120403), t183289, uint32_t(6)); }); });
}
} else {
(void)({ const Value t183291 = K_81039; ({ const Value t183292[] = {a2_81127, add(a2_81127, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t183291, NM(82), SITE(120404), t183292, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 105996
Value w13570(const Call& c) { (void)c;     Value f3_81761 = c[0]; 
return get(f3_81761, NM(1675), SITE(121341));
}
// feet 108349
Value w13848(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6637;
}
// asia 110159
Value w13917(const Call& c) { (void)c;     Value R3_83328 = c[0]; 
return (truthy(get(R3_83328, NM(1567), SITE(123110))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// nevada 110162
Value w13921(const Call& c) { (void)c;     Value K_83336 = c[0]; Value n3_83337 = c[1]; Value z_83338 = c[2]; 
return f2571(K_83336, z_83338);
}
// seaOf 111034
Value w14060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83928 = c[0]; 
Value W8_83929 = get(get(get(self, NM(4), SITE(124345)), NM(78), SITE(124346)), NM(334), SITE(124347)); const Value t188442 = listOf(({ const Value t188440 = get(self, NM(4), SITE(124348)); ({ const Value t188441[] = {s2_83928}; invoke(t188440, NM(400), SITE(124349), t188441, uint32_t(1)); }); })); Value a2_83930 = element(t188442, 0.0); Value b_83931 = element(t188442, 1.0); Value G16_83932 = get(get(self, NM(78), SITE(124350)), NM(372), SITE(124351)); Value own8_83933 = ({ const Value t188449 = ({ Value t188444; t188444 = ({ const Value t188445 = get(element(G16_83932, a2_83930), NM(421), SITE(124352)); if (t188445.none()) goto L188443; get(t188445, NM(291), SITE(124353)); }); L188443: t188444; }); truthy(t188449) ? t188449 : ({ Value t188447; t188447 = ({ const Value t188448 = get(element(G16_83932, b_83931), NM(421), SITE(124354)); if (t188448.none()) goto L188446; get(t188448, NM(291), SITE(124355)); }); L188446: t188447; }); });
if (truthy(own8_83933)) {
return own8_83933;
}
return (truthy(W8_83929) ? ({ const Value t188452 = ({ const Value t188451 = ({ const Value t188450 = element(W8_83929, a2_83930); truthy(t188450) ? t188450 : element(W8_83929, b_83931); }); truthy(t188451) ? t188451 : element(W8_83929, TX(2)); }); truthy(t188452) ? t188452 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t188453 = get(element(G16_83932, a2_83930), NM(421), SITE(124356)); truthy(t188453) ? t188453 : get(element(G16_83932, b_83931), NM(421), SITE(124357)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 111366
Value w14129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_84349 = c.fn->held_()[0]; const Value S110_84350 = c.fn->held_()[1]; const Value side7_84356 = c.fn->held_()[2]; const Value sd_84355 = c.fn->held_()[3]; const Value tun_84351 = c.fn->held_()[4]; const Value out10_84348 = c.fn->held_()[5]; const Value st4_84354 = c.fn->held_()[6]; const Value all6_84352 = c.fn->held_()[7];  Value z0_84357 = c[0]; Value e_84358 = c[1]; 
double G16_84359 = (9.0 + (num(e_84358) * 1.5));
{ double i_84360 = std::ceil((num(S03_84349) / G16_84359));
for (; less(Value((i_84360 * G16_84359)), S110_84350, 0); (i_84360 = (i_84360 + 1.0))) {
{
Value j_84361 = ({ Value t189195 = add(Value((i_84360 * 9.0)), e_84358); add(t189195, Value((less(side7_84356, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_84362 = ({ double t189198 = (num(S110_84350) - 0.01); Jmin(t189198, (({ double t189197 = i_84360; (t189197 + (0.8 * num(({ const Value t189196[] = {sd_84355, Value(86.0), j_84361}; call(G.hash_224, undefined, t189196, uint32_t(3)); })))); }) * G16_84359)); });
if (truthy(({ const Value t189202 = ({ const Value t189199 = tun_84351; ({ const Value t189200[] = {Value(function(w14130, "", 1, {Value(X_84362)}, 2))}; invoke(t189199, NM(55), SITE(124928), t189200, uint32_t(1)); }); }); truthy(t189202) ? t189202 : Value(less(({ const Value t189201 = get(out10_84348, NM(3187), SITE(124929)); truthy(t189201) ? t189201 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_84363 = (num(z0_84357) * (1.0 + (0.12 * num(({ const Value t189203[] = {sd_84355, Value(87.0), j_84361}; call(G.hash_224, undefined, t189203, uint32_t(3)); }))))); Value p_84364 = ({ const Value t189204 = self; ({ const Value t189205[] = {Value(X_84362), out10_84348}; invoke(t189204, NM(173), SITE(124930), t189205, uint32_t(2)); }); }); double lat2_84365 = (less(side7_84356, Value(0.0), 0) ? (30.0 - z_84363) : (num(add(get(p_84364, NM(1663), SITE(124931)), Value(z_84363))) - 47.5)); Value h4_84366 = ({ const Value t189206 = self; ({ const Value t189207[] = {p_84364, side7_84356, Value(std::fabs(lat2_84365)), Value(X_84362)}; invoke(t189206, NM(1164), SITE(124932), t189207, uint32_t(4)); }); });
if (((f3658(self, Value(X_84362), Value(z_84363), h4_84366, side7_84356) < 0.5) || (less(side7_84356, Value(0.0), 0) && !equal(({ const Value t189208 = self; ({ const Value t189209[] = {Value(X_84362), Value(z_84363), h4_84366}; invoke(t189208, NM(1469), SITE(124933), t189209, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_84367 = ({ const Value t189210[] = {Value(z_84363)}; call(G.rowOf2_3203, undefined, t189210, uint32_t(1)); }); double x__84368 = (X_84362 + (less(side7_84356, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_84369 = less(({ Value t189215 = ({ Value t189213 = ({ const Value t189211[] = {sd_84355, add(Value(3585.0), n3_84367), Value((x__84368 / 130.0))}; call(G.noise_225, undefined, t189211, uint32_t(3)); }); add(t189213, Value((0.3 * num(({ const Value t189212[] = {sd_84355, add(Value(3586.0), n3_84367), Value((x__84368 / 40.0))}; call(G.noise_225, undefined, t189212, uint32_t(3)); }))))); }); add(t189215, Value((0.4 * (num(({ const Value t189214[] = {sd_84355, Value(88.0), j_84361}; call(G.hash_224, undefined, t189214, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_84370 = ({ const Value t189216[] = {sd_84355, Value(89.0), j_84361}; call(G.hash_224, undefined, t189216, uint32_t(3)); }); Value q2_84371 = ({ const Value t189217 = st4_84354; ({ const Value t189218[] = {(leafy_84369 ? (less(k_84370, Value(0.7), 0) ? TX(8537) : TX(2260)) : TX(2330)), Value(std::floor((num(k_84370) * 4.0))), Value(double(i32(i_84360) & i32(1.0))), ({ Value t189220 = (less(get(self, NM(332), SITE(124934)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189220, ({ const Value t189219 = get(st4_84354, NM(1344), SITE(124935)); truthy(t189219) ? t189219 : TX(2); })); })}; invoke(t189217, NM(261), SITE(124936), t189218, uint32_t(4)); }); }); double T4_84372 = ({ double t189221 = (leafy_84369 ? (11.0 + (6.0 * num(k_84370))) : (17.0 + (9.0 * num(k_84370)))); (t189221 * (1.0 + (0.05 * num(e_84358)))); }); double half5_84373 = ((T4_84372 * 0.5) / num(get(q2_84371, NM(177), SITE(124937)))); Value lb_84374 = ({ const Value t189222[] = {p_84364, Value(lat2_84365)}; call(G.bow2_3190, undefined, t189222, uint32_t(2)); }); Value x_84375 = ({ Value t189223 = get(p_84364, NM(7), SITE(124938)); add(t189223, Value((num(get(p_84364, NM(128), SITE(124939))) * num(lb_84374)))); }); Value zq_84376 = ({ Value t189224 = get(p_84364, NM(108), SITE(124940)); add(t189224, Value((num(get(p_84364, NM(115), SITE(124941))) * num(lb_84374)))); }); double y02_84377 = (({ double t189225 = (num(h4_84366) - num(get(out10_84348, NM(8), SITE(124942)))); (t189225 - ((T4_84372 * 0.06) / num(get(q2_84371, NM(177), SITE(124943))))); }) - 0.3); double y12_84378 = (y02_84377 + (T4_84372 / num(get(q2_84371, NM(177), SITE(124944))))); Value a2_84379 = listed({Value((num(x_84375) - (num(get(p_84364, NM(128), SITE(124945))) * half5_84373))), Value(y02_84377), Value((num(zq_84376) - (num(get(p_84364, NM(115), SITE(124946))) * half5_84373)))}); Value b_84380 = listed({add(x_84375, Value((num(get(p_84364, NM(128), SITE(124947))) * half5_84373))), Value(y02_84377), add(zq_84376, Value((num(get(p_84364, NM(115), SITE(124948))) * half5_84373)))}); Value u0_84381 = add(get(q2_84371, NM(851), SITE(124949)), Value(0.001)); Value u1_84382 = add(get(q2_84371, NM(851), SITE(124950)), Value(0.124)); Value v0_84383 = add(get(q2_84371, NM(167), SITE(124951)), Value(0.124)); Value v1_84384 = add(get(q2_84371, NM(167), SITE(124952)), Value(0.001));
(void)({ const Value t189227 = add(({ const Value t189226 = get(out10_84348, NM(3187), SITE(124953)); truthy(t189226) ? t189226 : Value(0.0); }), Value(1.0)); set(out10_84348, NM(3187), t189227, SITE(124954)); t189227; });
(void)({ const Value t189228 = all6_84352; ({ const Value t189229[] = {listed({Value(X_84362), ({ Arr* t189230 = array(24); spread(t189230, a2_84379); t189230->push(u0_84381); t189230->push(v0_84383); spread(t189230, b_84380); t189230->push(u1_84382); t189230->push(v0_84383); t189230->push(element(b_84380, 0.0)); t189230->push(Value(y12_84378)); t189230->push(element(b_84380, 2.0)); t189230->push(u1_84382); t189230->push(v1_84384); spread(t189230, a2_84379); t189230->push(u0_84381); t189230->push(v0_84383); t189230->push(element(b_84380, 0.0)); t189230->push(Value(y12_84378)); t189230->push(element(b_84380, 2.0)); t189230->push(u1_84382); t189230->push(v1_84384); t189230->push(element(a2_84379, 0.0)); t189230->push(Value(y12_84378)); t189230->push(element(a2_84379, 2.0)); t189230->push(u0_84381); t189230->push(v1_84384); Value{t189230}; })})}; invoke(t189228, NM(2), SITE(124955), t189229, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 111444
Value w14141(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84449 = c.fn->held_()[0]; const Value W8_84444 = c.fn->held_()[1];  Value e_84450 = c[0]; 
return Value(({ double t189414 = std::fabs((num(get(e_84450, NM(77), SITE(125137))) - num(m3_84449))); less(Value(t189414), ({ Value t189413 = get(G.STOP_672, NM(100), SITE(125138)); add(t189413, Value((num(W8_84444) / 2.0))); }), 0); }));
}
// pt 111964
Value f14206(Value p_84946, Value y_84947, Value out10_84923, Value i_84922, Value off3_84929) { 
return listed({({ Value t190452 = get(p_84946, NM(7), SITE(126378)); add(t190452, Value(({ Value t190451 = get(p_84946, NM(128), SITE(126379)); (num(t190451) * num(f14204(p_84946, i_84922, off3_84929))); }))); }), add(Value(({ Value t190453 = get(p_84946, NM(200), SITE(126380)); (num(t190453) - num(get(out10_84923, NM(8), SITE(126381)))); })), y_84947), ({ Value t190455 = get(p_84946, NM(108), SITE(126382)); add(t190455, Value(({ Value t190454 = get(p_84946, NM(115), SITE(126383)); (num(t190454) * num(f14204(p_84946, i_84922, off3_84929))); }))); })});
}
// function 112354
Value w14240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_85123 = c.fn->held_()[0]; const Value q2_85121 = c.fn->held_()[1]; const bool first3_85122 = truthy(c.fn->held_()[2]);  Value n3_85125 = c[0]; Value i_85126 = c[1]; 
Value t_85127 = ({ const Value t190941 = get(self, NM(1319), SITE(126935)); ({ const Value t190942[] = {get(n3_85125, NM(122), SITE(126936))}; invoke(t190941, NM(176), SITE(126937), t190942, uint32_t(1)); }); });
if (!truthy(t_85127)) {
return undefined;
}
Value e_85128 = ({ const Value t190943 = F6_85123; ({ const Value t190944[] = {get(n3_85125, NM(49), SITE(126938))}; invoke(t190943, NM(176), SITE(126939), t190944, uint32_t(1)); }); });
if (!truthy(e_85128)) {
(void)({ const Value t190945 = F6_85123; ({ const Value t190946[] = {get(n3_85125, NM(49), SITE(126940)), (e_85128 = made(SHAPE(2041), {({ Value t190947 = get(q2_85121, NM(95), SITE(126941)); add(t190947, get(n3_85125, NM(1201), SITE(126942))); }), get(n3_85125, NM(108), SITE(126943)), get(q2_85121, NM(77), SITE(126944)), t_85127, null, get(n3_85125, NM(122), SITE(126945)), Value(0.0), Value(0.0), (first3_85122 ? get(n3_85125, NM(272), SITE(126946)) : Value(0.0)), get(n3_85125, NM(221), SITE(126947)), ({ const Value t190948[] = {get(n3_85125, NM(221), SITE(126948))}; call(G.lifeOf_3595, undefined, t190948, uint32_t(1)); }), get(n3_85125, NM(4), SITE(126949)), get(n3_85125, NM(182), SITE(126950)), get(n3_85125, NM(1196), SITE(126951)), Value(0.0), Value(0.0)}))}; invoke(t190945, NM(179), SITE(126952), t190946, uint32_t(2)); }); });
} else {
{
(void)({ const Value t190949 = self; ({ const Value t190950[] = {e_85128, Value(({ Value t190951 = get(self, NM(53), SITE(126953)); (num(t190951) - num(get(e_85128, NM(77), SITE(126954)))); })), Value(0.0), get(self, NM(80), SITE(126955))}; invoke(t190949, NM(2499), SITE(126956), t190950, uint32_t(4)); }); });
double Z6_85129 = Jmax(600.0, ({ Value t190953 = get(n3_85125, NM(108), SITE(126957)); (num(t190953) - ({ Value t190952 = get(e_85128, NM(77), SITE(126958)); (num(t190952) - num(get(q2_85121, NM(77), SITE(126959)))); })); })); Value A3_85130 = ({ Value t190958 = get(self, NM(80), SITE(126960)); add(t190958, Value((({ Value t190957 = ({ const Value t190954[] = {Value(({ Value t190956 = ({ Value t190955 = get(q2_85121, NM(95), SITE(126961)); add(t190955, get(n3_85125, NM(1201), SITE(126962))); }); (num(t190956) - num(get(self, NM(80), SITE(126963)))); }))}; call(G.wrap_3590, undefined, t190954, uint32_t(1)); }); (num(t190957) * num(get(n3_85125, NM(108), SITE(126964)))); }) / Z6_85129))); });
(void)({ Value t190961 = e_85128; ({ const Value t190960 = ({ const Value t190959[] = {Value((num(A3_85130) - num(get(e_85128, NM(1383), SITE(126965)))))}; call(G.wrap_3590, undefined, t190959, uint32_t(1)); }); set(t190961, NM(924), t190960, SITE(126966)); t190960; }); });
(void)({ Value t190963 = e_85128; ({ const double t190962 = (Z6_85129 - num(get(e_85128, NM(108), SITE(126967)))); set(t190963, NM(533), Value(t190962), SITE(126968)); t190962; }); });
if (!equal(t_85127, ({ const Value t190964 = get(e_85128, NM(3224), SITE(126969)); truthy(t190964) ? t190964 : get(e_85128, NM(122), SITE(126970)); }))) {
{
if (truthy(get(e_85128, NM(3224), SITE(126971)))) {
{
(void)({ Value t190966 = e_85128; ({ const Value t190965 = get(e_85128, NM(3224), SITE(126972)); set(t190966, NM(122), t190965, SITE(126973)); t190965; }); });
(void)({ Value t190968 = e_85128; ({ const Value t190967 = get(e_85128, NM(2193), SITE(126974)); set(t190968, NM(110), t190967, SITE(126975)); t190967; }); });
}
}
(void)({ const Value t190969 = t_85127; set(e_85128, NM(3224), t190969, SITE(126976)); t190969; });
(void)({ Value t190971 = e_85128; ({ const Value t190970 = get(n3_85125, NM(122), SITE(126977)); set(t190971, NM(2193), t190970, SITE(126978)); t190970; }); });
(void)({ const double t190972 = 0.0; set(e_85128, NM(235), Value(t190972), SITE(126979)); t190972; });
}
}
}
}
(void)({ const Value t190973 = i_85126; set(e_85128, NM(115), t190973, SITE(126980)); t190973; });
(void)({ Value t190975 = e_85128; ({ const Value t190974 = get(n3_85125, NM(272), SITE(126981)); set(t190975, NM(101), t190974, SITE(126982)); t190974; }); });
(void)({ Value t190980 = e_85128; ({ const Value t190979 = ({ Value t190978 = get(n3_85125, NM(221), SITE(126983)); add(t190978, Value(({ double t190977 = ({ Value t190976 = get(e_85128, NM(77), SITE(126984)); (num(t190976) - num(get(q2_85121, NM(77), SITE(126985)))); }); (t190977 / num(get(n3_85125, NM(168), SITE(126986)))); }))); }); set(t190980, NM(221), t190979, SITE(126987)); t190979; }); });
(void)({ Value t190982 = e_85128; ({ const Value t190981 = get(n3_85125, NM(168), SITE(126988)); set(t190982, NM(168), t190981, SITE(126989)); t190981; }); });
(void)({ Value t190984 = e_85128; ({ const Value t190983 = get(n3_85125, NM(4), SITE(126990)); set(t190984, NM(3225), t190983, SITE(126991)); t190983; }); });
(void)({ Value t190986 = e_85128; ({ const Value t190985 = get(n3_85125, NM(182), SITE(126992)); set(t190986, NM(2917), t190985, SITE(126993)); t190985; }); });
(void)({ Value t190988 = e_85128; ({ const Value t190987 = get(n3_85125, NM(1196), SITE(126994)); set(t190988, NM(3226), t190987, SITE(126995)); t190987; }); });
(void)({ Value t190990 = e_85128; ({ const Value t190989 = get(n3_85125, NM(1173), SITE(126996)); set(t190990, NM(1173), t190989, SITE(126997)); t190989; }); });
return undefined;
}
// first 115139
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85695 = c[0]; Value back5_85696 = c[1]; 
if (truthy(back5_85696)) {
(void)({ const Value t192771[] = {P14_85695, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2503), Value(true)}; call(G.ears2_3641, undefined, t192771, uint32_t(7)); });
}
double y_85697 = 211.0;
(void)({ const Value t192772 = P14_85695; ({ const Value t192773[] = {({ const Value t192774[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3625, undefined, t192774, uint32_t(5)); }), TX(2503)}; invoke(t192772, NM(181), SITE(127784), t192773, uint32_t(2)); }); });
(void)({ const Value t192775 = P14_85695; ({ const Value t192776[] = {({ const Value t192777[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3625, undefined, t192777, uint32_t(4)); }), TX(2503)}; invoke(t192775, NM(96), SITE(127785), t192776, uint32_t(2)); }); });
Value t_85698 = ({ const Value t192778[] = {Value(y_85697), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192778, uint32_t(7)); });
(void)({ const Value t192779 = P14_85695; ({ const Value t192780[] = {t_85698, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t192779, NM(181), SITE(127786), t192780, uint32_t(2)); }); });
(void)({ const Value t192781 = P14_85695; ({ const Value t192782[] = {t_85698, Value(y_85697), Value(248.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192781, NM(236), SITE(127787), t192782, uint32_t(4)); }); });
(void)({ const Value t192783 = P14_85695; ({ const Value t192784[] = {glue({TX(8900)}), Value(1.0), TX(1424), Value(0.5)}; invoke(t192783, NM(183), SITE(127788), t192784, uint32_t(4)); }); });
for (Walk t192785(listed({Value(36.0)})); t192785.next();) { Value x_85700 = t192785.now();
(void)({ const Value t192786 = P14_85695; ({ const Value t192787[] = {glue({TX(1643), x_85700, TX(1), Value(y_85697), TX(2495), x_85700, TX(8901)}), Value(1.8), TX(2503), Value(1.0)}; invoke(t192786, NM(1799), SITE(127789), t192787, uint32_t(4)); }); });
}
double sd_85699 = (truthy(back5_85696) ? 1.0 : (-1.0));
(void)({ const Value t192788 = P14_85695; ({ const Value t192789[] = {({ const Value t192790[] = {Value((82.0 * sd_85699)), Value(208.0), Value(6.4)}; call(G.ov_3626, undefined, t192790, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t192788, NM(181), SITE(127790), t192789, uint32_t(2)); }); });
(void)({ const Value t192791 = P14_85695; ({ const Value t192792[] = {({ const Value t192793[] = {Value((82.0 * sd_85699)), Value(208.0), Value(6.4)}; call(G.ov_3626, undefined, t192793, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t192791, NM(183), SITE(127791), t192792, uint32_t(4)); }); });
return undefined;
}
// function 115474
Value w14429(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85738 = c.fn->held_()[0];   
return ({ const Value t193170 = P14_85738; ({ const Value t193171[] = {({ const Value t193172[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3625, undefined, t193172, uint32_t(4)); }), TX(1424), Value(0.5)}; invoke(t193170, NM(181), SITE(127892), t193171, uint32_t(3)); }); });
}
// function 115812
Value w14461(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85804 = c.fn->held_()[0];   
(void)({ const Value t193644 = P14_85804; ({ const Value t193645[] = {({ const Value t193646[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193646, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193644, NM(181), SITE(128028), t193645, uint32_t(2)); }); });
(void)({ const Value t193647 = P14_85804; ({ const Value t193648[] = {({ const Value t193649[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193649, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193647, NM(236), SITE(128029), t193648, uint32_t(4)); }); });
return undefined;
}
// back 116185
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85868 = c[0]; 
(void)({ const Value t193940 = P14_85868; ({ const Value t193941[] = {({ const Value t193942[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3625, undefined, t193942, uint32_t(5)); }), Value(3.0), TX(2503), Value(0.9)}; invoke(t193940, NM(183), SITE(128101), t193941, uint32_t(4)); }); });
(void)f4586(P14_85868, 119.0, 128.0, 386.0, made(SHAPE(2053), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t193943(listed({Value(368.0)})); t193943.next();) { Value y_85869 = t193943.now();
(void)({ const Value t193944 = P14_85868; ({ const Value t193945[] = {({ const Value t193946[] = {Value(30.0), y_85869, Value(90.0), add(y_85869, Value(8.0)), Value(1.5)}; call(G.bx_3625, undefined, t193946, uint32_t(5)); }), TX(2525), Value(0.7)}; invoke(t193944, NM(96), SITE(128102), t193945, uint32_t(3)); }); });
}
(void)f4587(P14_85868, 118.0, undefined);
(void)({ const Value t193947[] = {P14_85868, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3703, undefined, t193947, uint32_t(4)); });
(void)({ const Value t193948[] = {P14_85868, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3702, undefined, t193948, uint32_t(4)); });
(void)({ const Value t193949[] = {P14_85868, Value(120.0), Value(392.6)}; call(G.tops_3704, undefined, t193949, uint32_t(3)); });
return undefined;
}
// nose 116319
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85892 = c[0]; 
(void)f4596(P14_85892, 0.0);
(void)({ const Value t194097[] = {P14_85892, Value(100.0), Value(125.0)}; call(G.deck3_3709, undefined, t194097, uint32_t(3)); });
(void)({ const Value t194098 = P14_85892; ({ const Value t194099[] = {({ const Value t194100[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194100, uint32_t(4)); }), TX(2503)}; invoke(t194098, NM(96), SITE(128152), t194099, uint32_t(2)); }); });
return undefined;
}
// function 117528
Value w14588(const Call& c) { (void)c;   const Value draw4_86108 = c.fn->held_()[0];  Value P14_86109 = c[0]; 
Value o_86110 = get(P14_86109, NM(112), SITE(128534));
(void)({ const Value t195304 = ({ Obj* t195303 = object(2); copyInto(t195303, o_86110); t195303->put(NM(540), Value(true)); Value{t195303}; }); set(P14_86109, NM(112), t195304, SITE(128535)); t195304; });
(void)({ const Value t195305[] = {P14_86109}; call(draw4_86108, undefined, t195305, uint32_t(1)); });
(void)({ const Value t195306 = o_86110; set(P14_86109, NM(112), t195306, SITE(128536)); t195306; });
return undefined;
}
// first 118565
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86322 = c[0]; 
(void)({ const Value t196612[] = {P14_86322, Value(0.0), Value(217.0)}; call(G.beacon2_3746, undefined, t196612, uint32_t(3)); });
return undefined;
}
// function 118919
Value w14702(const Call& c) { (void)c;     Value v_86394 = c[0]; 
return ({ Obj* t196963 = object(2); copyInto(t196963, v_86394); t196963->put(NM(7), Value((-num(get(v_86394, NM(7), SITE(129073)))))); Value{t196963}; });
}
// rear 119456
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86509 = c[0]; 
Value B12_86510 = ({ const Value t198082[] = {G.S32_3764, TX(9415)}; call(G.hull4_3756, undefined, t198082, uint32_t(2)); });
(void)({ const Value t198083 = P14_86509; ({ const Value t198084[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t198083, NM(539), SITE(129458), t198084, uint32_t(3)); }); });
(void)({ const Value t198085 = P14_86509; ({ const Value t198086[] = {({ const Value t198087[] = {TX(9416)}; call(G.m_3755, undefined, t198087, uint32_t(1)); }), TX(1424)}; invoke(t198085, NM(181), SITE(129459), t198086, uint32_t(2)); }); });
(void)({ const Value t198088 = P14_86509; ({ const Value t198089[] = {B12_86510}; invoke(t198088, NM(181), SITE(129460), t198089, uint32_t(1)); }); });
(void)({ const Value t198090[] = {P14_86509, B12_86510, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3759, undefined, t198090, uint32_t(6)); });
(void)({ const Value t198091[] = {P14_86509, B12_86510, Value(100.0), Value(117.0), TX(1355), Value(0.12)}; call(G.band3_3760, undefined, t198091, uint32_t(6)); });
(void)({ const Value t198092 = P14_86509; ({ const Value t198093[] = {({ const Value t198094[] = {TX(9417)}; call(G.s_3754, undefined, t198094, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.32)})})}; invoke(t198092, NM(1800), SITE(129461), t198093, uint32_t(4)); }); });
Value K_86511 = ({ const Value t198095[] = {TX(9418)}; call(G.m_3755, undefined, t198095, uint32_t(1)); });
(void)({ const Value t198096 = P14_86509; ({ const Value t198097[] = {K_86511, TX(1424)}; invoke(t198096, NM(181), SITE(129462), t198097, uint32_t(2)); }); });
(void)({ const Value t198098 = P14_86509; ({ const Value t198099[] = {K_86511, Value(0.4), TX(2498), Value(0.8)}; invoke(t198098, NM(183), SITE(129463), t198099, uint32_t(4)); }); });
{ double i_86516 = 0.0;
for (; (i_86516 < 5.0); (i_86516 = (i_86516 + 1.0))) {
{
double y_86517 = (90.8 + (i_86516 * 3.6)); double x_86518 = (34.0 + (i_86516 * 0.4)); Value L5_86519 = ({ const Value t198101[] = {glue({TX(9419), Value(y_86517), TX(9198), Value(x_86518), TX(1), Value((y_86517 - 0.1)), TX(9198), Value((47.4 + (i_86516 * 0.3))), TX(1), Value((y_86517 - 1.0)), TX(9198), Value((48.0 + (i_86516 * 0.3))), TX(1), Value((y_86517 + 1.0)), TX(9198), Value(x_86518), TX(1), Value((y_86517 + 2.3)), TX(9420), Value((y_86517 + 2.5)), TX(1396)})}; call(G.m_3755, undefined, t198101, uint32_t(1)); });
(void)({ const Value t198102 = P14_86509; ({ const Value t198103[] = {L5_86519, Value(y_86517), Value((y_86517 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t198102, NM(236), SITE(129464), t198103, uint32_t(4)); }); });
(void)({ const Value t198104 = P14_86509; ({ const Value t198105[] = {glue({TX(1643), Value(x_86518), TX(1), Value(y_86517), TX(2495), Value(x_86518), TX(1), Value((y_86517 + 2.3))}), Value(0.3), TX(1424), Value(0.8)}; invoke(t198104, NM(1799), SITE(129465), t198105, uint32_t(4)); }); });
}
} }
(void)({ const Value t198106 = P14_86509; ({ const Value t198107[] = {({ const Value t198108[] = {TX(9421)}; call(G.s_3754, undefined, t198108, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198106, NM(1800), SITE(129466), t198107, uint32_t(4)); }); });
Value L3_86512 = ({ const Value t198109[] = {TX(9422)}; call(G.m_3755, undefined, t198109, uint32_t(1)); });
(void)({ const Value t198110 = P14_86509; ({ const Value t198111[] = {L3_86512}; invoke(t198110, NM(181), SITE(129467), t198111, uint32_t(1)); }); });
(void)({ const Value t198112 = P14_86509; ({ const Value t198113[] = {L3_86512, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t198112, NM(236), SITE(129468), t198113, uint32_t(4)); }); });
(void)({ const Value t198114 = P14_86509; ({ const Value t198115[] = {TX(9423), Value(0.5), TX(2498), Value(0.85)}; invoke(t198114, NM(1799), SITE(129469), t198115, uint32_t(4)); }); });
(void)({ const Value t198116 = P14_86509; ({ const Value t198117[] = {({ const Value t198118[] = {TX(9424)}; call(G.s_3754, undefined, t198118, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.5)}; invoke(t198116, NM(183), SITE(129470), t198117, uint32_t(4)); }); });
(void)({ const Value t198119 = P14_86509; ({ const Value t198120[] = {({ const Value t198121[] = {TX(9425)}; call(G.m_3755, undefined, t198121, uint32_t(1)); }), TX(1424)}; invoke(t198119, NM(181), SITE(129471), t198120, uint32_t(2)); }); });
(void)({ const Value t198122 = P14_86509; ({ const Value t198123[] = {TX(1421), ({ const Value t198124[] = {TX(9426)}; call(G.m_3755, undefined, t198124, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t198122, NM(257), SITE(129472), t198123, uint32_t(3)); }); });
Value G16_86513 = ({ const Value t198125[] = {TX(9427)}; call(G.m_3755, undefined, t198125, uint32_t(1)); });
(void)({ const Value t198126 = P14_86509; ({ const Value t198127[] = {G16_86513, TX(1424)}; invoke(t198126, NM(181), SITE(129473), t198127, uint32_t(2)); }); });
(void)({ const Value t198128 = P14_86509; ({ const Value t198129[] = {G16_86513, Value(0.4), TX(2498), Value(0.8)}; invoke(t198128, NM(183), SITE(129474), t198129, uint32_t(4)); }); });
{ double r_86520 = 0.0;
for (; (r_86520 < 4.0); (r_86520 = (r_86520 + 1.0))) {
{ double q2_86521 = 0.0;
for (; (q2_86521 < 18.0); (q2_86521 = (q2_86521 + 1.0))) {
{
double x_86522 = (q2_86521 * 4.4); double y_86523 = ({ double t198132 = (68.4 + (r_86520 * 2.7)); (t198132 + (truthy(double(i32(q2_86521) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_86523 < (70.8 - (Jmax(0.0, (x_86522 - 40.0)) * 0.27))) || (x_86522 > (74.5 - (Jmax(0.0, (y_86523 - 70.0)) * 1.1)))) || (y_86523 > (77.4 - (Jmax(0.0, (x_86522 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t198133 = P14_86509; const Value t198134 = element(t198133, (truthy(x_86522) ? TX(8814) : TX(3336))); ({ const Value t198135[] = {glue({TX(1643), Value((x_86522 - 1.6)), TX(1), Value((y_86523 + 1.35)), TX(2495), Value((x_86522 + 1.6)), TX(1), Value((y_86523 + 1.35)), TX(2495), Value((x_86522 + 2.8)), TX(1), Value(y_86523), TX(2495), Value((x_86522 + 1.6)), TX(1), Value((y_86523 - 1.35)), TX(2495), Value((x_86522 - 1.6)), TX(1), Value((y_86523 - 1.35)), TX(2495), Value((x_86522 - 2.8)), TX(1), Value(y_86523), TX(2496)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t198134, t198133, t198135, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198136 = P14_86509; ({ const Value t198137[] = {({ const Value t198138[] = {TX(9428)}; call(G.s_3754, undefined, t198138, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t198136, NM(1799), SITE(129475), t198137, uint32_t(4)); }); });
(void)({ const Value t198139 = P14_86509; ({ const Value t198140[] = {({ const Value t198141[] = {TX(9429)}; call(G.s_3754, undefined, t198141, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t198139, NM(96), SITE(129476), t198140, uint32_t(2)); }); });
(void)({ const Value t198142 = P14_86509; ({ const Value t198143[] = {({ const Value t198144[] = {TX(9429)}; call(G.s_3754, undefined, t198144, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t198142, NM(1800), SITE(129477), t198143, uint32_t(4)); }); });
(void)({ const Value t198145 = P14_86509; ({ const Value t198146[] = {TX(2517), ({ const Value t198147[] = {TX(9430)}; call(G.s_3754, undefined, t198147, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t198145, NM(257), SITE(129478), t198146, uint32_t(3)); }); });
(void)({ const Value t198148 = P14_86509; ({ const Value t198149[] = {TX(1857), ({ const Value t198150[] = {TX(9431)}; call(G.s_3754, undefined, t198150, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t198148, NM(257), SITE(129479), t198149, uint32_t(3)); }); });
(void)({ const Value t198151 = P14_86509; ({ const Value t198152[] = {TX(46), ({ const Value t198153[] = {TX(9432)}; call(G.s_3754, undefined, t198153, uint32_t(1)); })}; invoke(t198151, NM(257), SITE(129480), t198152, uint32_t(2)); }); });
(void)({ const Value t198154 = P14_86509; ({ const Value t198155[] = {({ const Value t198156[] = {TX(9432)}; call(G.s_3754, undefined, t198156, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8806), Value(0.6)}), listed({Value(0.5), TX(8806), Value(0.0)}), listed({Value(1.0), TX(8806), Value(0.45)})})}; invoke(t198154, NM(1800), SITE(129481), t198155, uint32_t(4)); }); });
(void)({ const Value t198157 = P14_86509; ({ const Value t198158[] = {({ const Value t198159[] = {TX(9433)}; call(G.s_3754, undefined, t198159, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t198157, NM(1800), SITE(129482), t198158, uint32_t(4)); }); });
(void)({ const Value t198160 = P14_86509; ({ const Value t198161[] = {({ const Value t198162[] = {TX(9434)}; call(G.s_3754, undefined, t198162, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t198160, NM(1800), SITE(129483), t198161, uint32_t(4)); }); });
(void)({ const Value t198163[] = {P14_86509, B12_86510, Value(55.0), Value(68.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t198163, uint32_t(6)); });
(void)({ const Value t198164 = P14_86509; ({ const Value t198165[] = {({ const Value t198166[] = {TX(9435)}; call(G.s_3754, undefined, t198166, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.55)}; invoke(t198164, NM(183), SITE(129484), t198165, uint32_t(4)); }); });
(void)({ const Value t198167 = P14_86509; ({ const Value t198168[] = {({ const Value t198169[] = {TX(9436)}; call(G.s_3754, undefined, t198169, uint32_t(1)); }), TX(8806)}; invoke(t198167, NM(96), SITE(129485), t198168, uint32_t(2)); }); });
(void)({ const Value t198170 = P14_86509; ({ const Value t198171[] = {({ const Value t198172[] = {TX(9436)}; call(G.s_3754, undefined, t198172, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198170, NM(1799), SITE(129486), t198171, uint32_t(4)); }); });
Value D9_86514 = ({ const Value t198173[] = {TX(9437)}; call(G.m_3755, undefined, t198173, uint32_t(1)); });
(void)({ const Value t198174 = P14_86509; ({ const Value t198175[] = {D9_86514, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198174, NM(181), SITE(129487), t198175, uint32_t(2)); }); });
(void)({ const Value t198176 = P14_86509; ({ const Value t198177[] = {D9_86514, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t198176, NM(236), SITE(129488), t198177, uint32_t(4)); }); });
(void)({ const Value t198178 = P14_86509; ({ const Value t198179[] = {({ const Value t198180[] = {TX(9438)}; call(G.s_3754, undefined, t198180, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.85)}; invoke(t198178, NM(183), SITE(129489), t198179, uint32_t(4)); }); });
(void)({ const Value t198181 = P14_86509; ({ const Value t198182[] = {({ const Value t198183[] = {TX(9439)}; call(G.s_3754, undefined, t198183, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198181, NM(1799), SITE(129490), t198182, uint32_t(4)); }); });
(void)({ const Value t198184 = P14_86509; ({ const Value t198185[] = {({ const Value t198186[] = {TX(9440)}; call(G.m_3755, undefined, t198186, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t198184, NM(181), SITE(129491), t198185, uint32_t(2)); }); });
(void)({ const Value t198187 = P14_86509; ({ const Value t198188[] = {({ const Value t198189[] = {TX(9441)}; call(G.m_3755, undefined, t198189, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t198187, NM(236), SITE(129492), t198188, uint32_t(4)); }); });
(void)({ const Value t198190 = P14_86509; ({ const Value t198191[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t198190, NM(570), SITE(129493), t198191, uint32_t(4)); }); });
(void)({ const Value t198192 = P14_86509; ({ const Value t198193[] = {({ const Value t198194[] = {TX(9442)}; call(G.s_3754, undefined, t198194, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198192, NM(96), SITE(129494), t198193, uint32_t(2)); }); });
(void)({ const Value t198195 = P14_86509; ({ const Value t198196[] = {({ const Value t198197[] = {TX(9442)}; call(G.s_3754, undefined, t198197, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t198195, NM(1800), SITE(129495), t198196, uint32_t(4)); }); });
(void)({ const Value t198198 = P14_86509; ({ const Value t198199[] = {({ const Value t198200[] = {TX(9443)}; call(G.s_3754, undefined, t198200, uint32_t(1)); }), TX(1424)}; invoke(t198198, NM(96), SITE(129496), t198199, uint32_t(2)); }); });
(void)({ const Value t198201 = P14_86509; ({ const Value t198202[] = {({ const Value t198203[] = {TX(9444)}; call(G.s_3754, undefined, t198203, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198201, NM(1799), SITE(129497), t198202, uint32_t(4)); }); });
(void)({ const Value t198204 = P14_86509; ({ const Value t198205[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t198204, NM(740), SITE(129498), t198205, uint32_t(4)); }); });
(void)({ const Value t198206 = P14_86509; ({ const Value t198207[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t198206, NM(740), SITE(129499), t198207, uint32_t(4)); }); });
(void)({ const Value t198208 = P14_86509; ({ const Value t198209[] = {({ const Value t198210[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring3_3757, undefined, t198210, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198208, NM(1799), SITE(129500), t198209, uint32_t(4)); }); });
(void)({ const Value t198211 = P14_86509; ({ const Value t198212[] = {({ const Value t198213[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring3_3757, undefined, t198213, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t198211, NM(1799), SITE(129501), t198212, uint32_t(4)); }); });
Value U2_86515 = ({ const Value t198214[] = {TX(9445)}; call(G.m_3755, undefined, t198214, uint32_t(1)); });
(void)({ const Value t198215 = P14_86509; ({ const Value t198216[] = {U2_86515, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t198215, NM(181), SITE(129502), t198216, uint32_t(2)); }); });
(void)({ const Value t198217 = P14_86509; ({ const Value t198218[] = {U2_86515, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t198217, NM(236), SITE(129503), t198218, uint32_t(4)); }); });
for (Walk t198219(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t198219.next();) { const Value t198220 = listOf(t198219.now()); Value x_86524 = element(t198220, 0.0); Value y_86525 = element(t198220, 1.0);
{
(void)({ const Value t198221 = P14_86509; ({ const Value t198222[] = {glue({TX(1643), x_86524, TX(1), y_86525, TX(9446)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t198221, NM(1799), SITE(129504), t198222, uint32_t(4)); }); });
(void)({ const Value t198223 = P14_86509; ({ const Value t198224[] = {glue({TX(1643), add(x_86524, Value(0.8)), TX(1), y_86525, TX(9446)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t198223, NM(1799), SITE(129505), t198224, uint32_t(4)); }); });
(void)({ const Value t198225 = P14_86509; ({ const Value t198226[] = {glue({TX(1643), Value((num(x_86524) - 0.7)), TX(1), y_86525, TX(9446)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t198225, NM(1799), SITE(129506), t198226, uint32_t(4)); }); });
}
}
for (Walk t198227(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t198227.next();) { const Value t198228 = listOf(t198227.now()); Value x_86526 = element(t198228, 0.0); Value y_86527 = element(t198228, 1.0);
(void)({ const Value t198229 = P14_86509; ({ const Value t198230[] = {({ const Value t198231[] = {x_86526, y_86527, Value(0.9)}; call(G.ring3_3757, undefined, t198231, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t198229, NM(1799), SITE(129507), t198230, uint32_t(4)); }); });
}
return undefined;
}
// front 120620
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86815 = c[0]; 
(void)({ const Value t200466 = P14_86815; ({ const Value t200467[] = {({ const Value t200468[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3758, undefined, t200468, uint32_t(5)); }), TX(1416)}; invoke(t200466, NM(96), SITE(130294), t200467, uint32_t(2)); }); });
(void)({ const Value t200469 = P14_86815; ({ const Value t200470[] = {({ const Value t200471[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3758, undefined, t200471, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t200469, NM(1800), SITE(130295), t200470, uint32_t(4)); }); });
(void)({ const Value t200472 = P14_86815; ({ const Value t200473[] = {({ const Value t200474[] = {TX(9873)}; call(G.s_3754, undefined, t200474, uint32_t(1)); })}; invoke(t200472, NM(96), SITE(130296), t200473, uint32_t(1)); }); });
(void)({ const Value t200475 = P14_86815; ({ const Value t200476[] = {({ const Value t200477[] = {TX(9873)}; call(G.s_3754, undefined, t200477, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t200475, NM(1799), SITE(130297), t200476, uint32_t(4)); }); });
Value B12_86816 = ({ const Value t200478[] = {G.S82_3768, TX(9844)}; call(G.hull4_3756, undefined, t200478, uint32_t(2)); });
(void)({ const Value t200479 = P14_86815; ({ const Value t200480[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t200479, NM(539), SITE(130298), t200480, uint32_t(3)); }); });
(void)({ const Value t200481 = P14_86815; ({ const Value t200482[] = {({ const Value t200483[] = {TX(9874)}; call(G.m_3755, undefined, t200483, uint32_t(1)); }), TX(1424)}; invoke(t200481, NM(181), SITE(130299), t200482, uint32_t(2)); }); });
(void)({ const Value t200484 = P14_86815; ({ const Value t200485[] = {B12_86816}; invoke(t200484, NM(181), SITE(130300), t200485, uint32_t(1)); }); });
(void)({ const Value t200486[] = {P14_86815, B12_86816, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3759, undefined, t200486, uint32_t(6)); });
(void)({ const Value t200487 = P14_86815; ({ const Value t200488[] = {({ const Value t200489[] = {TX(9875)}; call(G.m_3755, undefined, t200489, uint32_t(1)); }), TX(1424)}; invoke(t200487, NM(181), SITE(130301), t200488, uint32_t(2)); }); });
Value S37_86817 = ({ const Value t200490[] = {TX(9876)}; call(G.m_3755, undefined, t200490, uint32_t(1)); });
(void)({ const Value t200491 = P14_86815; ({ const Value t200492[] = {S37_86817, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t200491, NM(236), SITE(130302), t200492, uint32_t(4)); }); });
(void)({ const Value t200493 = P14_86815; ({ const Value t200494[] = {({ const Value t200495[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3758, undefined, t200495, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t200493, NM(181), SITE(130303), t200494, uint32_t(3)); }); });
(void)({ const Value t200496 = P14_86815; ({ const Value t200497[] = {TX(9877), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t200496, NM(183), SITE(130304), t200497, uint32_t(4)); }); });
(void)({ const Value t200498 = P14_86815; ({ const Value t200499[] = {TX(9878), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t200498, NM(1799), SITE(130305), t200499, uint32_t(4)); }); });
(void)({ const Value t200500 = P14_86815; ({ const Value t200501[] = {({ const Value t200502[] = {TX(9879)}; call(G.s_3754, undefined, t200502, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.3)}; invoke(t200500, NM(1799), SITE(130306), t200501, uint32_t(4)); }); });
(void)({ const Value t200503 = P14_86815; ({ const Value t200504[] = {({ const Value t200505[] = {TX(9880)}; call(G.s_3754, undefined, t200505, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200503, NM(183), SITE(130307), t200504, uint32_t(4)); }); });
(void)({ const Value t200506 = P14_86815; ({ const Value t200507[] = {({ const Value t200508[] = {TX(9881)}; call(G.s_3754, undefined, t200508, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t200506, NM(183), SITE(130308), t200507, uint32_t(4)); }); });
(void)({ const Value t200509 = P14_86815; ({ const Value t200510[] = {({ const Value t200511[] = {TX(9882)}; call(G.s_3754, undefined, t200511, uint32_t(1)); }), TX(1424)}; invoke(t200509, NM(96), SITE(130309), t200510, uint32_t(2)); }); });
(void)({ const Value t200512 = P14_86815; ({ const Value t200513[] = {({ const Value t200514[] = {TX(9883)}; call(G.s_3754, undefined, t200514, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t200512, NM(1799), SITE(130310), t200513, uint32_t(4)); }); });
Value K_86818 = ({ const Value t200515[] = {TX(9884)}; call(G.m_3755, undefined, t200515, uint32_t(1)); });
(void)({ const Value t200516 = P14_86815; ({ const Value t200517[] = {K_86818, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200516, NM(236), SITE(130311), t200517, uint32_t(4)); }); });
(void)({ const Value t200518 = P14_86815; ({ const Value t200519[] = {({ const Value t200520[] = {TX(9885)}; call(G.s_3754, undefined, t200520, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t200518, NM(1799), SITE(130312), t200519, uint32_t(4)); }); });
(void)({ const Value t200521 = P14_86815; ({ const Value t200522[] = {({ const Value t200523[] = {TX(9886)}; call(G.s_3754, undefined, t200523, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.28)}; invoke(t200521, NM(1799), SITE(130313), t200522, uint32_t(4)); }); });
(void)({ const Value t200524 = P14_86815; ({ const Value t200525[] = {({ const Value t200526[] = {TX(9887)}; call(G.s_3754, undefined, t200526, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200524, NM(181), SITE(130314), t200525, uint32_t(2)); }); });
{ double x_86826 = (-39.0);
for (; (x_86826 < (-24.0)); (void)(x_86826 = (x_86826 + 1.4))) {
(void)({ const Value t200528 = P14_86815; ({ const Value t200529[] = {glue({TX(1643), Value(x_86826), TX(9888), Value((x_86826 + 0.5)), TX(9889)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t200528, NM(183), SITE(130315), t200529, uint32_t(4)); }); });
} }
(void)({ const Value t200530 = P14_86815; ({ const Value t200531[] = {({ const Value t200532[] = {TX(9890)}; call(G.s_3754, undefined, t200532, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t200530, NM(96), SITE(130316), t200531, uint32_t(2)); }); });
(void)({ const Value t200533 = P14_86815; ({ const Value t200534[] = {({ const Value t200535[] = {TX(9890)}; call(G.s_3754, undefined, t200535, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t200533, NM(1799), SITE(130317), t200534, uint32_t(4)); }); });
{ double x_86827 = 8.0;
for (; (x_86827 < 22.0); (void)(x_86827 = (x_86827 + 1.4))) {
(void)({ const Value t200537 = P14_86815; ({ const Value t200538[] = {glue({TX(1643), Value(x_86827), TX(9891), Value(x_86827), TX(1), Value(((x_86827 < 13.6) ? (84.5 + ((x_86827 - 5.4) * 0.48)) : (88.2 - ((x_86827 - 13.6) * 0.36))))}), Value(0.3), TX(1424), Value(0.5)}; invoke(t200537, NM(1799), SITE(130318), t200538, uint32_t(4)); }); });
} }
(void)({ const Value t200539 = P14_86815; ({ const Value t200540[] = {({ const Value t200541[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3758, undefined, t200541, uint32_t(5)); }), TX(2542)}; invoke(t200539, NM(96), SITE(130319), t200540, uint32_t(2)); }); });
(void)({ const Value t200542 = P14_86815; ({ const Value t200543[] = {({ const Value t200544[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3758, undefined, t200544, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t200542, NM(1799), SITE(130320), t200543, uint32_t(4)); }); });
Value F6_86819 = ({ const Value t200545[] = {TX(9892)}; call(G.s_3754, undefined, t200545, uint32_t(1)); });
(void)({ const Value t200546 = P14_86815; ({ const Value t200547[] = {F6_86819}; invoke(t200546, NM(96), SITE(130321), t200547, uint32_t(1)); }); });
(void)({ const Value t200548 = P14_86815; ({ const Value t200549[] = {F6_86819, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.16)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200548, NM(1800), SITE(130322), t200549, uint32_t(4)); }); });
(void)({ const Value t200550 = P14_86815; ({ const Value t200551[] = {({ const Value t200552[] = {TX(9893)}; call(G.s_3754, undefined, t200552, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t200550, NM(1799), SITE(130323), t200551, uint32_t(4)); }); });
(void)({ const Value t200553 = P14_86815; ({ const Value t200554[] = {({ const Value t200555[] = {TX(9894)}; call(G.s_3754, undefined, t200555, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.6)}; invoke(t200553, NM(1799), SITE(130324), t200554, uint32_t(4)); }); });
for (Walk t200556(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t200556.next();) { const Value t200557 = listOf(t200556.now()); Value x_86828 = element(t200557, 0.0); Value y_86829 = element(t200557, 1.0);
(void)({ const Value t200558 = P14_86815; ({ const Value t200559[] = {({ const Value t200560[] = {x_86828, y_86829, Value(0.55)}; call(G.ring3_3757, undefined, t200560, uint32_t(3)); }), TX(2542), Value(0.9)}; invoke(t200558, NM(96), SITE(130325), t200559, uint32_t(3)); }); });
}
Value H6_86820 = ({ const Value t200561[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3758, undefined, t200561, uint32_t(5)); });
(void)({ const Value t200562 = P14_86815; ({ const Value t200563[] = {H6_86820, TX(1424)}; invoke(t200562, NM(181), SITE(130326), t200563, uint32_t(2)); }); });
(void)({ const Value t200564 = P14_86815; ({ const Value t200565[] = {H6_86820, Value(0.5), TX(2498), Value(0.8)}; invoke(t200564, NM(183), SITE(130327), t200565, uint32_t(4)); }); });
{ double y_86830 = 58.8;
for (; (y_86830 < 74.0); (void)(y_86830 = (y_86830 + 2.0))) {
{
(void)({ const Value t200567 = P14_86815; ({ const Value t200568[] = {glue({TX(2520), Value(y_86830), TX(9895), Value(y_86830)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200567, NM(1799), SITE(130328), t200568, uint32_t(4)); }); });
(void)({ const Value t200569 = P14_86815; ({ const Value t200570[] = {glue({TX(2520), Value((y_86830 + 0.4)), TX(9895), Value((y_86830 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200569, NM(1799), SITE(130329), t200570, uint32_t(4)); }); });
}
} }
(void)({ const Value t200571 = P14_86815; ({ const Value t200572[] = {({ const Value t200573[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3758, undefined, t200573, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t200571, NM(1799), SITE(130330), t200572, uint32_t(4)); }); });
Value L3_86821 = ({ const Value t200574[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3758, undefined, t200574, uint32_t(5)); });
(void)({ const Value t200575 = P14_86815; ({ const Value t200576[] = {TX(180), L3_86821}; invoke(t200575, NM(257), SITE(130331), t200576, uint32_t(2)); }); });
(void)({ const Value t200577 = P14_86815; ({ const Value t200578[] = {L3_86821, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t200577, NM(1800), SITE(130332), t200578, uint32_t(4)); }); });
{ double x_86831 = 60.0;
for (; (x_86831 < 77.0); (void)(x_86831 = (x_86831 + 1.7))) {
(void)({ const Value t200580 = P14_86815; ({ const Value t200581[] = {glue({TX(1643), Value(x_86831), TX(9896), Value(x_86831), TX(9897)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t200580, NM(1799), SITE(130333), t200581, uint32_t(4)); }); });
} }
(void)({ const Value t200582 = P14_86815; ({ const Value t200583[] = {L3_86821, Value(0.6), TX(2542), Value(0.9)}; invoke(t200582, NM(1799), SITE(130334), t200583, uint32_t(4)); }); });
Value N8_86822 = ({ const Value t200584[] = {TX(9898)}; call(G.m_3755, undefined, t200584, uint32_t(1)); });
(void)({ const Value t200585 = P14_86815; ({ const Value t200586[] = {N8_86822, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.03)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t200585, NM(236), SITE(130335), t200586, uint32_t(4)); }); });
(void)({ const Value t200587 = P14_86815; ({ const Value t200588[] = {TX(9899), Value(0.4), TX(2498), Value(0.7)}; invoke(t200587, NM(183), SITE(130336), t200588, uint32_t(4)); }); });
(void)({ const Value t200589 = P14_86815; ({ const Value t200590[] = {({ const Value t200591[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3758, undefined, t200591, uint32_t(5)); }), TX(1424)}; invoke(t200589, NM(181), SITE(130337), t200590, uint32_t(2)); }); });
{ double x_86832 = 1.0;
for (; (x_86832 < 32.0); (void)(x_86832 = (x_86832 + 1.5))) {
(void)({ const Value t200593 = P14_86815; ({ const Value t200594[] = {glue({TX(1643), Value(x_86832), TX(9900), Value(x_86832), TX(9901)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200593, NM(1799), SITE(130338), t200594, uint32_t(4)); }); });
} }
{ double y_86833 = 44.6;
for (; (y_86833 < 51.0); (void)(y_86833 = (y_86833 + 1.3))) {
(void)({ const Value t200596 = P14_86815; ({ const Value t200597[] = {glue({TX(9902), Value(y_86833), TX(9903), Value(y_86833)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t200596, NM(183), SITE(130339), t200597, uint32_t(4)); }); });
} }
Value I2_86823 = ({ const Value t200598[] = {TX(9904)}; call(G.s_3754, undefined, t200598, uint32_t(1)); });
(void)({ const Value t200599 = P14_86815; ({ const Value t200600[] = {TX(1857), I2_86823}; invoke(t200599, NM(257), SITE(130340), t200600, uint32_t(2)); }); });
{ double x_86834 = 72.6;
for (; (x_86834 < 80.0); (void)(x_86834 = (x_86834 + 1.2))) {
(void)({ const Value t200602 = P14_86815; ({ const Value t200603[] = {glue({TX(1643), Value(x_86834), TX(9905), Value(x_86834), TX(9906)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t200602, NM(1799), SITE(130341), t200603, uint32_t(4)); }); });
} }
(void)({ const Value t200604 = P14_86815; ({ const Value t200605[] = {I2_86823, Value(0.5), TX(1424), Value(0.7)}; invoke(t200604, NM(1799), SITE(130342), t200605, uint32_t(4)); }); });
Value A3_86824 = ({ const Value t200606[] = {TX(9907)}; call(G.m_3755, undefined, t200606, uint32_t(1)); });
(void)({ const Value t200607 = P14_86815; ({ const Value t200608[] = {A3_86824}; invoke(t200607, NM(181), SITE(130343), t200608, uint32_t(1)); }); });
(void)({ const Value t200609 = P14_86815; ({ const Value t200610[] = {A3_86824, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t200609, NM(236), SITE(130344), t200610, uint32_t(4)); }); });
(void)({ const Value t200611 = P14_86815; ({ const Value t200612[] = {TX(9908), Value(0.35), TX(2498), Value(0.4)}; invoke(t200611, NM(183), SITE(130345), t200612, uint32_t(4)); }); });
Value D9_86825 = ({ const Value t200613[] = {TX(9909)}; call(G.m_3755, undefined, t200613, uint32_t(1)); });
(void)({ const Value t200614 = P14_86815; ({ const Value t200615[] = {D9_86825}; invoke(t200614, NM(181), SITE(130346), t200615, uint32_t(1)); }); });
(void)({ const Value t200616 = P14_86815; ({ const Value t200617[] = {D9_86825, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t200616, NM(236), SITE(130347), t200617, uint32_t(4)); }); });
(void)({ const Value t200618 = P14_86815; ({ const Value t200619[] = {TX(9910), Value(0.4), TX(2498), Value(0.6)}; invoke(t200618, NM(183), SITE(130348), t200619, uint32_t(4)); }); });
for (Walk t200620(listed({Value(40.0), Value(83.0)})); t200620.next();) { Value x_86835 = t200620.now();
(void)({ const Value t200621 = P14_86815; ({ const Value t200622[] = {({ const Value t200623[] = {x_86835, Value(20.4), Value(0.6)}; call(G.ring3_3757, undefined, t200623, uint32_t(3)); }), TX(2542), Value(0.9)}; invoke(t200621, NM(96), SITE(130349), t200622, uint32_t(3)); }); });
}
(void)({ const Value t200624 = P14_86815; ({ const Value t200625[] = {({ const Value t200626[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3757, undefined, t200626, uint32_t(3)); }), TX(2542), Value(0.9)}; invoke(t200624, NM(181), SITE(130350), t200625, uint32_t(3)); }); });
(void)({ const Value t200627 = P14_86815; ({ const Value t200628[] = {TX(9911), Value(1.2), TX(2525), Value(1.0)}; invoke(t200627, NM(1799), SITE(130351), t200628, uint32_t(4)); }); });
for (Walk t200629(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t200629.next();) { const Value t200630 = listOf(t200629.now()); Value x_86836 = element(t200630, 0.0); Value y_86837 = element(t200630, 1.0);
{
(void)({ const Value t200631 = P14_86815; ({ const Value t200632[] = {({ const Value t200633[] = {add(x_86836, Value(0.3)), Value((num(y_86837) - 1.4)), Value(10.8)}; call(G.ring3_3757, undefined, t200633, uint32_t(3)); }), TX(1766), Value(0.3)}; invoke(t200631, NM(96), SITE(130352), t200632, uint32_t(3)); }); });
(void)({ const Value t200634 = P14_86815; ({ const Value t200635[] = {({ const Value t200636[] = {x_86836, y_86837, Value(10.4)}; call(G.ring3_3757, undefined, t200636, uint32_t(3)); }), TX(1424)}; invoke(t200634, NM(96), SITE(130353), t200635, uint32_t(2)); }); });
(void)({ const Value t200637 = P14_86815; ({ const Value t200638[] = {TX(180), ({ const Value t200639[] = {x_86836, y_86837, Value(9.3)}; call(G.ring3_3757, undefined, t200639, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t200637, NM(257), SITE(130354), t200638, uint32_t(3)); }); });
(void)({ const Value t200640 = P14_86815; ({ const Value t200641[] = {({ const Value t200642[] = {x_86836, y_86837, Value(9.3)}; call(G.ring3_3757, undefined, t200642, uint32_t(3)); }), Value((num(y_86837) - 9.3)), add(y_86837, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t200640, NM(1800), SITE(130355), t200641, uint32_t(4)); }); });
{ double q2_86838 = (-8.0);
for (; (q2_86838 < 8.4); (void)(q2_86838 = (q2_86838 + 1.15))) {
{
double e_86839 = std::sqrt(((9.0 * 9.0) - ({ double t200644 = q2_86838; (t200644 * q2_86838); })));
(void)({ const Value t200645 = P14_86815; ({ const Value t200646[] = {glue({TX(1643), add(x_86836, Value(q2_86838)), TX(1), Value((num(y_86837) - e_86839)), TX(2495), add(x_86836, Value(q2_86838)), TX(1), add(y_86837, Value(e_86839))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t200645, NM(1799), SITE(130356), t200646, uint32_t(4)); }); });
}
} }
(void)({ const Value t200647 = P14_86815; ({ const Value t200648[] = {({ const Value t200649[] = {x_86836, y_86837, Value(2.3)}; call(G.ring3_3757, undefined, t200649, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t200647, NM(1799), SITE(130357), t200648, uint32_t(4)); }); });
(void)({ const Value t200650 = P14_86815; ({ const Value t200651[] = {({ const Value t200652[] = {x_86836, y_86837, Value(9.7)}; call(G.ring3_3757, undefined, t200652, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t200650, NM(1799), SITE(130358), t200651, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 121988
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87251 = c[0]; 
Value b_87252 = ({ const Value t203302[] = {TX(10384)}; call(G.shut_3781, undefined, t203302, uint32_t(1)); });
(void)({ const Value t203303 = P14_87251; ({ const Value t203304[] = {b_87252, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203303, NM(236), SITE(131248), t203304, uint32_t(4)); }); });
(void)({ const Value t203305 = P14_87251; ({ const Value t203306[] = {({ const Value t203307[] = {TX(10385)}; call(G.run4_3782, undefined, t203307, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t203305, NM(183), SITE(131249), t203306, uint32_t(4)); }); });
(void)({ const Value t203308 = P14_87251; ({ const Value t203309[] = {({ const Value t203310[] = {TX(10386)}; call(G.run4_3782, undefined, t203310, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t203308, NM(183), SITE(131250), t203309, uint32_t(4)); }); });
(void)({ const Value t203311 = P14_87251; ({ const Value t203312[] = {({ const Value t203313[] = {TX(10387)}; call(G.run4_3782, undefined, t203313, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.35)}; invoke(t203311, NM(183), SITE(131251), t203312, uint32_t(4)); }); });
(void)({ const Value t203314 = P14_87251; ({ const Value t203315[] = {({ const Value t203316[] = {TX(10388)}; call(G.run4_3782, undefined, t203316, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.35)}; invoke(t203314, NM(183), SITE(131252), t203315, uint32_t(4)); }); });
return undefined;
}
// rear 124052
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87667 = c[0]; 
Value D9_87668 = ({ const Value t207142[] = {G.B21_3846}; call(G.sym_3830, undefined, t207142, uint32_t(1)); });
(void)({ const Value t207143 = P14_87667; ({ const Value t207144[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t207143, NM(539), SITE(132579), t207144, uint32_t(3)); }); });
(void)({ const Value t207145[] = {P14_87667, Value(128.0), Value(13.0), Value(30.0)}; call(G.under7_3836, undefined, t207145, uint32_t(4)); });
(void)({ const Value t207146 = P14_87667; ({ const Value t207147[] = {D9_87668}; invoke(t207146, NM(181), SITE(132580), t207147, uint32_t(1)); }); });
(void)({ const Value t207148[] = {P14_87667, D9_87668, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3834, undefined, t207148, uint32_t(5)); });
(void)({ const Value t207149[] = {P14_87667, D9_87668, Value(54.0), Value(62.0), Value(68.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t207149, uint32_t(7)); });
(void)({ const Value t207150[] = {P14_87667, D9_87668, Value(33.0), Value(45.0), Value(57.0), TX(1416), Value(0.3)}; call(G.band4_3835, undefined, t207150, uint32_t(7)); });
Value W8_87669 = TX(11128);
(void)({ const Value t207151[] = {P14_87667, W8_87669, TX(11129), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t207151, uint32_t(6)); });
(void)({ const Value t207152 = P14_87667; ({ const Value t207153[] = {W8_87669, Value(0.45), TX(2498), Value(0.7)}; invoke(t207152, NM(183), SITE(132581), t207153, uint32_t(4)); }); });
Value S37_87670 = TX(11130);
(void)({ const Value t207154 = P14_87667; ({ const Value t207155[] = {S37_87670}; invoke(t207154, NM(181), SITE(132582), t207155, uint32_t(1)); }); });
(void)({ const Value t207156 = P14_87667; ({ const Value t207157[] = {S37_87670, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207156, NM(236), SITE(132583), t207157, uint32_t(4)); }); });
(void)({ const Value t207158 = P14_87667; ({ const Value t207159[] = {TX(11131), Value(0.5), TX(2498), Value(0.8)}; invoke(t207158, NM(183), SITE(132584), t207159, uint32_t(4)); }); });
(void)({ const Value t207160 = P14_87667; ({ const Value t207161[] = {TX(1421), TX(11132), TX(8806)}; invoke(t207160, NM(257), SITE(132585), t207161, uint32_t(3)); }); });
(void)({ const Value t207162 = P14_87667; ({ const Value t207163[] = {({ const Value t207164[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3832, undefined, t207164, uint32_t(4)); }), TX(1424)}; invoke(t207162, NM(181), SITE(132586), t207163, uint32_t(2)); }); });
(void)({ const Value t207165 = P14_87667; ({ const Value t207166[] = {TX(11133), Value(1.2), TX(1424), Value(1.0)}; invoke(t207165, NM(183), SITE(132587), t207166, uint32_t(4)); }); });
(void)({ const Value t207167 = P14_87667; ({ const Value t207168[] = {TX(11134), Value(0.8), TX(1424), Value(1.0)}; invoke(t207167, NM(183), SITE(132588), t207168, uint32_t(4)); }); });
(void)({ const Value t207169 = P14_87667; ({ const Value t207170[] = {TX(11135), TX(2503)}; invoke(t207169, NM(181), SITE(132589), t207170, uint32_t(2)); }); });
(void)({ const Value t207171 = P14_87667; ({ const Value t207172[] = {TX(11136), Value(0.55), TX(2498), Value(0.85)}; invoke(t207171, NM(1799), SITE(132590), t207172, uint32_t(4)); }); });
(void)({ const Value t207173 = P14_87667; ({ const Value t207174[] = {TX(11137), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207173, NM(1800), SITE(132591), t207174, uint32_t(4)); }); });
(void)({ const Value t207175 = P14_87667; ({ const Value t207176[] = {TX(11138), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207175, NM(1800), SITE(132592), t207176, uint32_t(4)); }); });
(void)({ const Value t207177 = P14_87667; ({ const Value t207178[] = {({ const Value t207179[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3832, undefined, t207179, uint32_t(3)); }), TX(2525)}; invoke(t207177, NM(181), SITE(132593), t207178, uint32_t(2)); }); });
(void)({ const Value t207180 = P14_87667; ({ const Value t207181[] = {({ const Value t207182[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3832, undefined, t207182, uint32_t(3)); }), TX(1424)}; invoke(t207180, NM(181), SITE(132594), t207181, uint32_t(2)); }); });
(void)({ const Value t207183 = P14_87667; ({ const Value t207184[] = {({ const Value t207185[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3832, undefined, t207185, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.9)}; invoke(t207183, NM(183), SITE(132595), t207184, uint32_t(4)); }); });
Value L3_87671 = TX(11139);
(void)({ const Value t207186 = P14_87667; ({ const Value t207187[] = {L3_87671, TX(1424)}; invoke(t207186, NM(96), SITE(132596), t207187, uint32_t(2)); }); });
(void)({ const Value t207188 = P14_87667; ({ const Value t207189[] = {TX(46), TX(11140), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t207188, NM(257), SITE(132597), t207189, uint32_t(3)); }); });
(void)({ const Value t207190 = P14_87667; ({ const Value t207191[] = {TX(11141), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207190, NM(96), SITE(132598), t207191, uint32_t(2)); }); });
(void)({ const Value t207192 = P14_87667; ({ const Value t207193[] = {TX(11142), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207192, NM(96), SITE(132599), t207193, uint32_t(2)); }); });
(void)({ const Value t207194 = P14_87667; ({ const Value t207195[] = {TX(1857), TX(11143), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t207194, NM(257), SITE(132600), t207195, uint32_t(3)); }); });
(void)({ const Value t207196 = P14_87667; ({ const Value t207197[] = {TX(2517), TX(11144), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t207196, NM(257), SITE(132601), t207197, uint32_t(3)); }); });
(void)({ const Value t207198 = P14_87667; ({ const Value t207199[] = {TX(11145), Value(0.7), TX(1424), Value(1.0)}; invoke(t207198, NM(1799), SITE(132602), t207199, uint32_t(4)); }); });
(void)({ const Value t207200 = P14_87667; ({ const Value t207201[] = {L3_87671, Value(0.45), TX(2498), Value(0.8)}; invoke(t207200, NM(1799), SITE(132603), t207201, uint32_t(4)); }); });
(void)({ const Value t207202 = P14_87667; ({ const Value t207203[] = {TX(11146), Value(0.4), TX(2498), Value(0.45)}; invoke(t207202, NM(1799), SITE(132604), t207203, uint32_t(4)); }); });
Value N8_87672 = TX(11147);
(void)({ const Value t207204 = P14_87667; ({ const Value t207205[] = {N8_87672, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t207204, NM(236), SITE(132605), t207205, uint32_t(4)); }); });
(void)({ const Value t207206 = P14_87667; ({ const Value t207207[] = {({ const Value t207208[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3833, undefined, t207208, uint32_t(5)); }), TX(1424)}; invoke(t207206, NM(181), SITE(132606), t207207, uint32_t(2)); }); });
(void)({ const Value t207209 = P14_87667; ({ const Value t207210[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t207209, NM(570), SITE(132607), t207210, uint32_t(4)); }); });
(void)({ const Value t207211 = P14_87667; ({ const Value t207212[] = {TX(160), TX(11148), TX(8806)}; invoke(t207211, NM(257), SITE(132608), t207212, uint32_t(3)); }); });
Value U2_87673 = TX(11149);
(void)({ const Value t207213 = P14_87667; ({ const Value t207214[] = {U2_87673, TX(2503)}; invoke(t207213, NM(181), SITE(132609), t207214, uint32_t(2)); }); });
(void)({ const Value t207215 = P14_87667; ({ const Value t207216[] = {U2_87673, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t207215, NM(236), SITE(132610), t207216, uint32_t(4)); }); });
(void)({ const Value t207217 = P14_87667; ({ const Value t207218[] = {TX(11150), TX(1424)}; invoke(t207217, NM(181), SITE(132611), t207218, uint32_t(2)); }); });
{ double x_87674 = (-40.0);
for (; (x_87674 <= 40.0); (void)(x_87674 = (x_87674 + 4.0))) {
(void)({ const Value t207220 = P14_87667; ({ const Value t207221[] = {glue({TX(1643), Value(x_87674), TX(11151)}), Value(0.4), TX(2525), Value(0.5)}; invoke(t207220, NM(183), SITE(132612), t207221, uint32_t(4)); }); });
} }
(void)({ const Value t207222 = P14_87667; ({ const Value t207223[] = {U2_87673, Value(0.4), TX(2498), Value(0.6)}; invoke(t207222, NM(183), SITE(132613), t207223, uint32_t(4)); }); });
(void)({ const Value t207224 = P14_87667; ({ const Value t207225[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t207224, NM(740), SITE(132614), t207225, uint32_t(3)); }); });
(void)({ const Value t207226 = P14_87667; ({ const Value t207227[] = {({ const Value t207228[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3832, undefined, t207228, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.9)}; invoke(t207226, NM(1799), SITE(132615), t207227, uint32_t(4)); }); });
return undefined;
}
// sp 125733
Value f14996(Value a2_88101, Value w_88102, Value P14_88099) { 
double q2_88103 = ((num(a2_88101) * M_PI) / 180.0); double c2_88104 = std::cos(q2_88103); double s2_88105 = std::sin(q2_88103); Value d_88107 = glue({TX(1643), f14997(4.0, 2.4, c2_88104, s2_88105), TX(2495), f14997(15.0, 1.5, c2_88104, s2_88105), TX(8810), f14997(18.0, 1.6, c2_88104, s2_88105), TX(197), f14997(19.4, 3.8, c2_88104, s2_88105), TX(2495), f14997(19.4, (-3.8), c2_88104, s2_88105), TX(8810), f14997(18.0, (-1.6), c2_88104, s2_88105), TX(197), f14997(15.0, (-1.5), c2_88104, s2_88105), TX(2495), f14997(4.0, (-2.4), c2_88104, s2_88105), TX(2496)});
(void)({ const Value t210135 = P14_88099; ({ const Value t210136[] = {d_88107, TX(2524)}; invoke(t210135, NM(181), SITE(133750), t210136, uint32_t(2)); }); });
(void)({ const Value t210137 = P14_88099; ({ const Value t210138[] = {d_88107, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t210137, NM(236), SITE(133751), t210138, uint32_t(4)); }); });
(void)({ const Value t210139 = P14_88099; ({ const Value t210140[] = {d_88107, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210139, NM(183), SITE(133752), t210140, uint32_t(4)); }); });
(void)({ const Value t210141 = P14_88099; ({ const Value t210142[] = {glue({TX(1643), f14997(5.0, 0.0, c2_88104, s2_88105), TX(2495), f14997(16.0, 0.0, c2_88104, s2_88105)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t210141, NM(183), SITE(133753), t210142, uint32_t(4)); }); });
return undefined;
}
// function 131246
Value w15309(const Call& c) { (void)c;   const Value q2_89969 = c.fn->held_()[0];  Value i_89970 = c[0]; 
return ({ const Value t219788[] = {({ const Value t219789 = element(q2_89969, 1.0); ({ const Value t219790[] = {i_89970, add(i_89970, Value(2.0))}; invoke(t219789, NM(211), SITE(137203), t219790, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(137202)), undefined, t219788, uint32_t(2)); });
}
// full 131763
Value w15361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90128 = c[0]; Value t220383 = c[1]; if (t220383.undef()) t220383 = Value(1500.0); Value far7_90129 = t220383; 
double b_90130 = (less(far7_90129, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_90131 = std::floor(((num(s2_90128) - b_90130) / 100.0));
for (; ({ double t220385 = k_90131; (t220385 < std::floor((num(add(s2_90128, far7_90129)) / 100.0))); }); (k_90131 = (k_90131 + 1.0))) {
if (!truthy(({ const Value t220386 = get(self, NM(197), SITE(137876)); ({ const Value t220387[] = {Value(k_90131)}; invoke(t220386, NM(57), SITE(137877), t220387, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90132 = std::floor(((num(s2_90128) - b_90130) / 200.0));
for (; ({ double t220389 = k_90132; (t220389 < std::floor((num(add(s2_90128, far7_90129)) / 200.0))); }); (k_90132 = (k_90132 + 1.0))) {
if (!truthy(({ const Value t220390 = get(self, NM(618), SITE(137878)); ({ const Value t220391[] = {Value(k_90132)}; invoke(t220390, NM(57), SITE(137879), t220391, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t220393; t220393 = element(({ const Value t220394 = get(self, NM(321), SITE(137880)); if (t220394.none()) goto L220392; get(t220394, NM(135), SITE(137881)); }), 0.0); L220392: t220393; })));
}
// throws 131970
Value w15392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90232 = c[0]; Value far7_90233 = c[1]; 
const Value t220614 = self; needObject(t220614); Value gl_90234 = get(t220614, NM(312), SITE(138080)); Value S37_90235 = ({ const Value t220616 = self; Value t220615 = get(t220616, NM(77), SITE(138081)); if (!truthy(t220615)) { t220615 = ({ const Value t220617[] = {Value(54.0)}; construct(global(NM(510), SITE(138083)), t220617, uint32_t(1)); }); set(t220616, NM(77), t220615, SITE(138082)); } t220615; });
if (truthy(get(self, NM(922), SITE(138084)))) {
for (Walk t220618(get(self, NM(922), SITE(138085))); t220618.next();) { Value q2_90236 = t220618.now();
{
if ((!truthy(get(q2_90236, NM(122), SITE(138086))) || less(get(q2_90236, NM(337), SITE(138087)), far7_90233, 1))) {
continue;
}
double W8_90237 = ({ Value t220619 = get(get(q2_90236, NM(122), SITE(138088)), NM(4), SITE(138089)); (num(t220619) / num(get(q2_90236, NM(1300), SITE(138090)))); });
double j_90238 = 0.0;
for (Walk t220620(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220620.next();) { const Value t220621 = listOf(t220620.now()); Value u_90239 = element(t220621, 0.0); Value v_90240 = element(t220621, 1.0);
{
(void)({ double t220625 = ({ const double t220623 = j_90238; j_90238 = (t220623 + 1.0); t220623; }); ({ const double t220624 = ({ Value t220622 = get(q2_90236, NM(7), SITE(138091)); (num(t220622) - num(element(eye4_90232, 0.0))); }); put(S37_90235, Value(t220625), Value(t220624)); t220624; }); });
(void)({ double t220629 = ({ const double t220627 = j_90238; j_90238 = (t220627 + 1.0); t220627; }); ({ const double t220628 = ({ Value t220626 = get(q2_90236, NM(8), SITE(138092)); (num(t220626) - num(element(eye4_90232, 1.0))); }); put(S37_90235, Value(t220629), Value(t220628)); t220628; }); });
(void)({ double t220633 = ({ const double t220631 = j_90238; j_90238 = (t220631 + 1.0); t220631; }); ({ const double t220632 = ({ Value t220630 = get(q2_90236, NM(4), SITE(138093)); (num(t220630) - num(element(eye4_90232, 2.0))); }); put(S37_90235, Value(t220633), Value(t220632)); t220632; }); });
(void)({ const Value t220635 = u_90239; put(S37_90235, Value(({ const double t220634 = j_90238; j_90238 = (t220634 + 1.0); t220634; })), t220635); t220635; });
(void)({ double t220638 = ({ const double t220636 = j_90238; j_90238 = (t220636 + 1.0); t220636; }); ({ const double t220637 = (truthy(v_90240) ? (1.0 - (num(get(q2_90236, NM(3263), SITE(138094))) / W8_90237)) : 0.0); put(S37_90235, Value(t220638), Value(t220637)); t220637; }); });
(void)({ double t220641 = ({ const double t220639 = j_90238; j_90238 = (t220639 + 1.0); t220639; }); ({ const double t220640 = ((num(u_90239) - 0.5) * W8_90237); put(S37_90235, Value(t220641), Value(t220640)); t220640; }); });
(void)({ double t220644 = ({ const double t220642 = j_90238; j_90238 = (t220642 + 1.0); t220642; }); ({ const double t220643 = (truthy(v_90240) ? 0.0 : (W8_90237 - num(get(q2_90236, NM(3263), SITE(138095))))); put(S37_90235, Value(t220644), Value(t220643)); t220643; }); });
(void)({ const double t220646 = 0.0; put(S37_90235, Value(({ const double t220645 = j_90238; j_90238 = (t220645 + 1.0); t220645; })), Value(t220646)); t220646; });
(void)({ const double t220648 = 0.0; put(S37_90235, Value(({ const double t220647 = j_90238; j_90238 = (t220647 + 1.0); t220647; })), Value(t220648)); t220648; });
}
}
(void)({ const Value t220649 = gl_90234; ({ const Value t220650[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220649, NM(179), SITE(138096), t220650, uint32_t(2)); }); });
(void)({ const Value t220651 = gl_90234; ({ const Value t220652[] = {get(q2_90236, NM(122), SITE(138097))}; invoke(t220651, NM(917), SITE(138098), t220652, uint32_t(1)); }); });
(void)({ const Value t220653 = gl_90234; ({ const Value t220654[] = {TX(1354), S37_90235, Value(54.0)}; invoke(t220653, NM(787), SITE(138099), t220654, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mixc12 132038
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90269 = c[0]; Value b_90270 = c[1]; Value t_90271 = c[2]; 
return listed({({ const Value t220713[] = {element(a2_90269, 0.0), element(b_90270, 0.0), t_90271}; call(G.mix3_221, undefined, t220713, uint32_t(3)); }), ({ const Value t220714[] = {element(a2_90269, 1.0), element(b_90270, 1.0), t_90271}; call(G.mix3_221, undefined, t220714, uint32_t(3)); }), ({ const Value t220715[] = {element(a2_90269, 2.0), element(b_90270, 2.0), t_90271}; call(G.mix3_221, undefined, t220715, uint32_t(3)); })});
}
// matrix 134001
Value w15564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_91361 = c[0]; 
double k__91362 = ({ double t223346 = (0.3 * num(({ const Value t223344 = get(L3_91361, NM(616), SITE(140414)); truthy(t223344) ? t223344 : Value(0.0); }))); (t223346 * (1.0 - (0.8 * num(({ const Value t223345 = get(L3_91361, NM(632), SITE(140415)); truthy(t223345) ? t223345 : Value(0.0); }))))); }); Value S37_91363 = (truthy(get(L3_91361, NM(314), SITE(140419))) ? ({ const Value t223347 = get(L3_91361, NM(274), SITE(140416)); ({ const Value t223348[] = {Value(function(w15565, "", 2, {L3_91361}, 2))}; invoke(t223347, NM(16), SITE(140417), t223348, uint32_t(1)); }); }) : get(L3_91361, NM(274), SITE(140418))); Value z_91365 = f15566(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_91361, k__91362, S37_91363); Value m3_91366 = ({ const Value t223350 = self; Value t223349 = get(t223350, NM(204), SITE(140420)); if (!truthy(t223349)) { t223349 = ({ const Value t223351[] = {Value(16.0)}; construct(global(NM(510), SITE(140422)), t223351, uint32_t(1)); }); set(t223350, NM(204), t223349, SITE(140421)); } t223349; });
(void)({ const Value t223352 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t223353[] = {Value(function(w15568, "", 2, {z_91365, m3_91366, L3_91361, Value(k__91362), S37_91363}, 2))}; invoke(t223352, NM(21), SITE(140423), t223353, uint32_t(1)); }); });
{ double k_91376 = 0.0;
for (; (k_91376 < 3.0); (k_91376 = (k_91376 + 1.0))) {
(void)({ double t223356 = (12.0 + k_91376); ({ const double t223355 = (num(element(z_91365, k_91376)) / 255.0); put(m3_91366, Value(t223356), Value(t223355)); t223355; }); });
} }
(void)({ const double t223357 = 1.0; put(m3_91366, Value(15.0), Value(t223357)); t223357; });
return m3_91366;
}
// roll 134952
Value w15674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92029 = c[0]; Value t225182 = c[1]; if (t225182.undef()) t225182 = Value(4.0); Value h4_92030 = t225182; Value t225183 = c[2]; if (t225183.undef()) t225183 = Value(0.75); Value a2_92031 = t225183; 
(void)({ const Value t225184 = self; ({ const Value t225185[] = {({ const Value t225186 = self; ({ const Value t225187[] = {Value(0.0), h4_92030}; invoke(t225186, NM(1167), SITE(141964), t225187, uint32_t(2)); }); }), listed({listed({Value(0.0), col_92029, Value(0.0)}), listed({Value(0.55), col_92029, Value((num(a2_92031) * 0.35))}), listed({Value(1.0), col_92029, a2_92031})})}; invoke(t225184, NM(236), SITE(141965), t225185, uint32_t(2)); }); });
return undefined;
}
// door 135456
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92225 = c[0]; 
(void)({ const Value t225903 = D9_92225; ({ const Value t225904[] = {TX(13512), TX(1424)}; invoke(t225903, NM(181), SITE(142349), t225904, uint32_t(2)); }); });
(void)({ const Value t225905 = D9_92225; ({ const Value t225906[] = {TX(13513), Value(0.7), TX(2542), Value(0.85)}; invoke(t225905, NM(183), SITE(142350), t225906, uint32_t(4)); }); });
(void)({ const Value t225907 = D9_92225; ({ const Value t225908[] = {({ const Value t225909 = D9_92225; ({ const Value t225910[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t225909, NM(82), SITE(142351), t225910, uint32_t(5)); }); }), TX(1424)}; invoke(t225907, NM(181), SITE(142352), t225908, uint32_t(2)); }); });
(void)({ const Value t225911 = D9_92225; ({ const Value t225912[] = {({ const Value t225913 = D9_92225; ({ const Value t225914[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t225913, NM(82), SITE(142353), t225914, uint32_t(5)); }); }), Value(0.5), TX(2542), Value(0.85)}; invoke(t225911, NM(47), SITE(142354), t225912, uint32_t(4)); }); });
(void)({ const Value t225915 = D9_92225; ({ const Value t225916[] = {({ const Value t225917 = D9_92225; ({ const Value t225918[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t225917, NM(82), SITE(142355), t225918, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225915, NM(181), SITE(142356), t225916, uint32_t(4)); }); });
Value I2_92226 = TX(13514);
(void)({ const Value t225919 = D9_92225; ({ const Value t225920[] = {I2_92226, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t225919, NM(181), SITE(142357), t225920, uint32_t(2)); }); });
(void)({ const Value t225921 = D9_92225; ({ const Value t225922[] = {I2_92226, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225921, NM(236), SITE(142358), t225922, uint32_t(2)); }); });
(void)({ const Value t225923 = D9_92225; ({ const Value t225924[] = {TX(13515), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t225923, NM(181), SITE(142359), t225924, uint32_t(4)); }); });
(void)({ const Value t225925 = D9_92225; ({ const Value t225926[] = {TX(13516), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225925, NM(183), SITE(142360), t225926, uint32_t(5)); }); });
for (Walk t225927(listed({Value(18.0), Value(22.0), Value(26.0)})); t225927.next();) { Value b_92227 = t225927.now();
(void)({ const Value t225928 = D9_92225; ({ const Value t225929[] = {({ const Value t225930 = D9_92225; ({ const Value t225931[] = {b_92227, Value(20.6), add(b_92227, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t225930, NM(82), SITE(142361), t225931, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t225928, NM(181), SITE(142362), t225929, uint32_t(4)); }); });
}
(void)({ const Value t225932[] = {D9_92225, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4131, undefined, t225932, uint32_t(4)); });
return undefined;
}
// door 135710
Value w15733(const Call& c) { (void)c;     Value D9_92267 = c[0]; 
(void)({ const Value t226198 = D9_92267; ({ const Value t226199[] = {TX(13566), Value(0.5), TX(1424), Value(0.75)}; invoke(t226198, NM(183), SITE(142486), t226199, uint32_t(4)); }); });
(void)({ const Value t226200 = D9_92267; ({ const Value t226201[] = {({ const Value t226202 = D9_92267; ({ const Value t226203[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t226202, NM(82), SITE(142487), t226203, uint32_t(5)); }); }), TX(1424)}; invoke(t226200, NM(181), SITE(142488), t226201, uint32_t(2)); }); });
(void)({ const Value t226204 = D9_92267; ({ const Value t226205[] = {TX(13567), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t226204, NM(236), SITE(142489), t226205, uint32_t(3)); }); });
(void)({ const Value t226206 = D9_92267; ({ const Value t226207[] = {({ const Value t226208 = D9_92267; ({ const Value t226209[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226208, NM(15), SITE(142490), t226209, uint32_t(3)); }); }), TX(1424)}; invoke(t226206, NM(181), SITE(142491), t226207, uint32_t(2)); }); });
(void)({ const Value t226210 = D9_92267; ({ const Value t226211[] = {({ const Value t226212 = D9_92267; ({ const Value t226213[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226212, NM(15), SITE(142492), t226213, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.7)}; invoke(t226210, NM(47), SITE(142493), t226211, uint32_t(4)); }); });
(void)({ const Value t226214 = D9_92267; ({ const Value t226215[] = {TX(13568), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t226214, NM(181), SITE(142494), t226215, uint32_t(4)); }); });
(void)({ const Value t226216 = D9_92267; ({ const Value t226217[] = {TX(13568), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(5.0)}; invoke(t226216, NM(236), SITE(142495), t226217, uint32_t(3)); }); });
(void)({ const Value t226218 = D9_92267; ({ const Value t226219[] = {TX(13569), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226218, NM(181), SITE(142496), t226219, uint32_t(4)); }); });
(void)({ const Value t226220 = D9_92267; ({ const Value t226221[] = {TX(13570), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t226220, NM(183), SITE(142497), t226221, uint32_t(5)); }); });
(void)({ const Value t226222 = D9_92267; ({ const Value t226223[] = {({ const Value t226224 = D9_92267; ({ const Value t226225[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t226224, NM(15), SITE(142498), t226225, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226222, NM(181), SITE(142499), t226223, uint32_t(2)); }); });
return undefined;
}
// health 136646
Value w15801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// sip 137724
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value o_92963 = c[0]; Value u_92964 = c[1]; 
double s2_92965 = ({ Value t228451 = ({ const Value t228449[] = {Value(((Jmod(num(u_92964), 6.0) - 2.0) * 2.0))}; call(G.ease9_4205, undefined, t228449, uint32_t(1)); }); (num(t228451) * (1.0 - num(({ const Value t228450[] = {Value(((Jmod(num(u_92964), 6.0) - 3.6) * 2.0))}; call(G.ease9_4205, undefined, t228450, uint32_t(1)); })))); });
(void)({ const Value t228452[] = {o_92963, Value(G.STAND2_4225), Value((2.0 - (4.0 * s2_92965))), Value((4.0 - (16.0 * s2_92965))), TX(762), TX(2111)}; call(G.pose2_4241, undefined, t228452, uint32_t(6)); });
(void)({ const Value t228454 = ({ const Value t228453[] = {Value(0.24), Value(0.13), Value(s2_92965)}; call(G.mix13_4204, undefined, t228453, uint32_t(3)); }); put(o_92963, Value(11.0), t228454); t228454; });
(void)({ const Value t228456 = ({ const Value t228455[] = {Value((-0.3)), Value(0.06), Value(s2_92965)}; call(G.mix13_4204, undefined, t228455, uint32_t(3)); }); put(o_92963, Value(12.0), t228456); t228456; });
return undefined;
}
// heads 137736
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value o_92968 = c[0]; 
return ({ const Value t228466[] = {o_92968, Value(G.STAND2_4225), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4241, undefined, t228466, uint32_t(6)); });
}
// billow2 138313
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value ty_93087 = c[0]; Value n3_93088 = c[1]; Value t228793 = c[2]; if (t228793.undef()) t228793 = element(element(G.SM_3467, ty_93087), 0.0); Value col_93089 = t228793; 
Value kind3_93090 = add(Value((num(ty_93087) * 4.0)), n3_93088); Value key7_93091 = add(kind3_93090, col_93089);
if (isIn(key7_93091, G.BILLOWS_4265)) {
return element(G.BILLOWS_4265, key7_93091);
}
if (((G.held3_4266 = (G.held3_4266 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4265 = Value(object()));
(void)(G.held3_4266 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t228794 = null; put(G.BILLOWS_4265, key7_93091, t228794); t228794; });
}
Value c2_93092 = ({ const Value t228795 = global(NM(5), SITE(144171)); ({ const Value t228796[] = {TX(18)}; invoke(t228795, NM(39), SITE(144172), t228796, uint32_t(1)); }); }); Value g_93093 = ({ const Value t228797 = c2_93092; ({ const Value t228798[] = {TX(19)}; invoke(t228797, NM(41), SITE(144173), t228798, uint32_t(1)); }); }); Value h4_93094 = ({ const Value t228799[] = {({ const Value t228800 = col_93089; ({ const Value t228801[] = {Value(1.0)}; invoke(t228800, NM(211), SITE(144175), t228801, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1104), SITE(144174)), undefined, t228799, uint32_t(2)); }); Value rgb10_93095 = listed({Value(double(i32(num(h4_93094)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_93094)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_93094)) & i32(255.0)))});
(void)({ const double t228803 = ({ const double t228802 = 96.0; set(c2_93092, NM(40), Value(t228802), SITE(144176)); t228802; }); set(c2_93092, NM(27), Value(t228803), SITE(144177)); t228803; });
Box* q2_93096 = box(Value(((num(kind3_93090) * 7.13) + 1.0)));

{ double i_93098 = 0.0;
for (; (i_93098 < 9.0); (i_93098 = (i_93098 + 1.0))) {
{
double a2_93099 = ({ double t228805 = (i_93098 * 2.4); (t228805 + f15942(q2_93096)); }); double d_93100 = (truthy(i_93098) ? (12.0 + (13.0 * f15942(q2_93096))) : 0.0); double X_93101 = (48.0 + (std::cos(a2_93099) * d_93100)); double Y_93102 = (48.0 + (std::sin(a2_93099) * d_93100)); double R3_93103 = (truthy(i_93098) ? (13.0 + (9.0 * f15942(q2_93096))) : 27.0); double up6_93104 = (1.0 + (0.14 * (f15942(q2_93096) - 0.5))); Value G16_93105 = ({ const Value t228806 = g_93093; ({ const Value t228807[] = {Value(X_93101), Value(Y_93102), Value(0.0), Value(X_93101), Value(Y_93102), Value(R3_93103)}; invoke(t228806, NM(42), SITE(144178), t228807, uint32_t(6)); }); }); Value t_93106 = ({ const Value t228810 = ({ const Value t228808 = rgb10_93095; ({ const Value t228809[] = {Value(function(w15943, "", 1, {Value(up6_93104)}, 2))}; invoke(t228808, NM(16), SITE(144179), t228809, uint32_t(1)); }); }); invoke(t228810, NM(17), SITE(144180), nullptr, uint32_t(0)); });
for (Walk t228811(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t228811.next();) { const Value t228812 = listOf(t228811.now()); Value p_93108 = element(t228812, 0.0); Value o_93109 = element(t228812, 1.0);
(void)({ const Value t228813 = G16_93105; ({ const Value t228814[] = {p_93108, glue({TX(85), t_93106, TX(1), o_93109, TX(21)})}; invoke(t228813, NM(43), SITE(144181), t228814, uint32_t(2)); }); });
}
(void)({ const Value t228815 = G16_93105; set(g_93093, NM(25), t228815, SITE(144182)); t228815; });
(void)({ const Value t228816 = g_93093; ({ const Value t228817[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t228816, NM(44), SITE(144183), t228817, uint32_t(4)); }); });
}
} }
return ({ const Value t228818 = c2_93092; put(G.BILLOWS_4265, key7_93091, t228818); t228818; });
}
// crashStep 138569
Value w15962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93185 = c[0]; Value t_93186 = c[1]; 
Value c2_93187 = get(self, NM(1976), SITE(144560)); Value g_93188 = get(self, NM(3154), SITE(144561)); Value old3_93189 = get(c2_93187, NM(122), SITE(144562)); Value h4_93190 = get(c2_93187, NM(1305), SITE(144563)); Value ps_93191 = get(self, NM(2405), SITE(144564)); Value k_93192 = get(self, NM(56), SITE(144565)); bool bike2_93193 = equal(k_93192, TX(1226));
(void)({ const Value t229155 = c2_93187; const Value t229157 = get(t229155, NM(122), SITE(144566)); const Value t229158 = add(t229157, dt_93185); set(t229155, NM(122), t229158, SITE(144567)); t229158; });
Value u_93194 = get(c2_93187, NM(122), SITE(144568));
(void)({ const Value t229160 = get(({ const Value t229159[] = {c2_93187, u_93194}; call(G.travel_3480, undefined, t229159, uint32_t(2)); }), NM(237), SITE(144569)); set(self, NM(237), t229160, SITE(144570)); t229160; });
if ((!truthy(get(c2_93187, NM(2947), SITE(144571))) && less(u_93194, Value((num(get(c2_93187, NM(828), SITE(144572))) * 0.3)), 1))) {
{
(void)({ const bool t229161 = true; set(c2_93187, NM(2947), Value(t229161), SITE(144573)); t229161; });
(void)({ const Value t229162 = self; ({ const Value t229163[] = {c2_93187}; invoke(t229162, NM(938), SITE(144574), t229163, uint32_t(1)); }); });
}
}
if (!bike2_93193) {
{
if (less(u_93194, get(c2_93187, NM(78), SITE(144575)), 0)) {
(void)({ const Value t229165 = ({ const Value t229164[] = {c2_93187, u_93194, k_93192, get(self, NM(1116), SITE(144576))}; call(G.tail_3481, undefined, t229164, uint32_t(4)); }); set(ps_93191, NM(642), t229165, SITE(144577)); t229165; });
} else {
if (!truthy(get(c2_93187, NM(761), SITE(144578)))) {
{
(void)({ const bool t229166 = true; set(c2_93187, NM(761), Value(t229166), SITE(144579)); t229166; });
(void)({ const double t229167 = 0.0; set(ps_93191, NM(642), Value(t229167), SITE(144580)); t229167; });
(void)({ const double t229168 = ((-0.9) * Jmin(1.0, num(h4_93190))); set(ps_93191, NM(3435), Value(t229168), SITE(144581)); t229168; });
(void)({ const Value t229169 = ps_93191; const Value t229171 = get(t229169, NM(3436), SITE(144582)); const Value t229172 = add(t229171, Value((0.5 * num(h4_93190)))); set(t229169, NM(3436), t229172, SITE(144583)); t229172; });
{ double n3_93195 = 0.0;
for (; ({ double t229174 = n3_93195; (t229174 < ((6.0 * num(h4_93190)) + 1.0)); }); (n3_93195 = (n3_93195 + 1.0))) {
(void)({ const Value t229175 = self; ({ const Value t229176[] = {Value(5.0), ({ Value t229177 = get(self, NM(222), SITE(144584)); add(t229177, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t229178 = get(self, NM(273), SITE(144585)); add(t229178, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t229175, NM(792), SITE(144586), t229176, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t229179 = get(c2_93187, NM(3445), SITE(144587)); equal(t229179, ({ 0.0; undefined; })); })) {
(void)({ const Value t229182 = ({ const Value t229180 = self; ({ const Value t229181[] = {get(c2_93187, NM(1824), SITE(144588)), h4_93190}; invoke(t229180, NM(3446), SITE(144589), t229181, uint32_t(2)); }); }); set(c2_93187, NM(3445), t229182, SITE(144590)); t229182; });
}
if (((less(get(c2_93187, NM(3445), SITE(144591)), Value(0.0), 1) && less(old3_93189, get(c2_93187, NM(3445), SITE(144592)), 0)) && less(u_93194, get(c2_93187, NM(3445), SITE(144593)), 3))) {
{
(void)({ const double t229183 = ((-0.42) * Jmin(1.0, num(h4_93190))); set(ps_93191, NM(3435), Value(t229183), SITE(144594)); t229183; });
(void)({ const Value t229184 = ps_93191; const Value t229186 = get(t229184, NM(3436), SITE(144595)); const double t229187 = (num(t229186) - (0.3 * Jmin(1.0, num(h4_93190)))); set(t229184, NM(3436), Value(t229187), SITE(144596)); t229187; });
{ double n3_93196 = 0.0;
for (; ({ double t229189 = n3_93196; (t229189 < ((4.0 * num(h4_93190)) + 1.0)); }); (n3_93196 = (n3_93196 + 1.0))) {
(void)({ const Value t229190 = self; ({ const Value t229191[] = {Value(5.0), ({ Value t229193 = ({ Value t229192 = get(self, NM(222), SITE(144597)); add(t229192, get(g_93188, NM(359), SITE(144598))); }); add(t229193, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t229194 = get(self, NM(273), SITE(144599)); add(t229194, call(G.bi_3465, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t229190, NM(792), SITE(144600), t229191, uint32_t(6)); }); });
} }
}
}
if (bike2_93193) {
{
(void)({ const double t229198 = (less(u_93194, Value(0.85), 0) ? (({ double t229197 = std::sin((num(({ const Value t229195[] = {Value((num(u_93194) / 0.85))}; call(G.clamp18_4203, undefined, t229195, uint32_t(1)); })) * M_PI)); (t229197 * num(({ const Value t229196[] = {Value((num(h4_93190) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4203, undefined, t229196, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_93191, NM(642), Value(t229198), SITE(144601)); t229198; });
if (truthy(get(c2_93187, NM(1942), SITE(144602)))) {
{
(void)({ const Value t229200 = ({ const Value t229199[] = {Value(((num(u_93194) - 0.75) / 0.45))}; call(G.ease9_4205, undefined, t229199, uint32_t(1)); }); set(c2_93187, NM(2891), t229200, SITE(144603)); t229200; });
if ((less(old3_93189, Value(1.2), 0) && less(u_93194, Value(1.2), 3))) {
{ double n3_93197 = 0.0;
for (; (n3_93197 < 5.0); (n3_93197 = (n3_93197 + 1.0))) {
(void)({ const Value t229202 = self; ({ const Value t229203[] = {Value(5.0), ({ Value t229204 = get(self, NM(222), SITE(144604)); add(t229204, Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3465, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t229202, NM(792), SITE(144605), t229203, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t229207 = ({ const Value t229206 = ({ const Value t229205 = get(self, NM(3428), SITE(144606)); !truthy(t229205) ? t229205 : Value(less(h4_93190, Value(0.35), 1)); }); !truthy(t229206) ? t229206 : Value(less(u_93194, add(Value(0.12), get(c2_93187, NM(828), SITE(144607))), 1)); }); !truthy(t229207) ? t229207 : Value(equal(k_93192, TX(2518))); }))) {
{
(void)({ const bool t229208 = false; set(self, NM(3428), Value(t229208), SITE(144608)); t229208; });
(void)({ const Value t229214 = ({ const Value t229209 = self; ({ const Value t229210[] = {get(G.BIT_3472, NM(593), SITE(144609)), Value((num(({ Value t229211 = get(self, NM(222), SITE(144610)); add(t229211, get(g_93188, NM(359), SITE(144611))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t229212[] = {Value(1.9), Value(3.0)}; call(G.between3_3466, undefined, t229212, uint32_t(2)); }))) - num(h4_93190))), ({ const Value t229213[] = {Value(0.8), Value(2.0)}; call(G.between3_3466, undefined, t229213, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229209, NM(3155), SITE(144612), t229210, uint32_t(8)); }); }); set(c2_93187, NM(593), t229214, SITE(144613)); t229214; });
}
}
if (((less(h4_93190, Value(0.25), 1) && less(u_93194, Value(0.7), 1)) && !truthy(({ const Value t229215 = G.AIR_4; ({ const Value t229216[] = {get(self, NM(110), SITE(144614))}; invoke(t229215, NM(57), SITE(144615), t229216, uint32_t(1)); }); })))) {
{
double s2_93198 = ((0.9 * Jmin(1.0, num(h4_93190))) * std::exp(((-(num(u_93194) - 0.7)) * 0.22)));
if ((s2_93198 > 0.06)) {
{ Value n3_93199 = ({ const Value t229218 = self; ({ const Value t229219[] = {Value(0.0), Value((26.0 * s2_93198)), dt_93185}; invoke(t229218, NM(2792), SITE(144616), t229219, uint32_t(3)); }); });
for (; truthy(({ const double t229220 = num(n3_93199); n3_93199 = Value((t229220 - 1.0)); t229220; })); ) {
(void)({ const Value t229221 = self; ({ const Value t229222[] = {Value(1.0), ({ Value t229228 = ({ Value t229227 = get(self, NM(222), SITE(144617)); add(t229227, Value((truthy(({ const Value t229225 = G.REAR_4216; ({ const Value t229226[] = {get(self, NM(110), SITE(144623))}; invoke(t229225, NM(57), SITE(144624), t229226, uint32_t(1)); }); })) ? (({ Value t229223 = get(g_93188, NM(532), SITE(144618)); (num(t229223) - num(get(c2_93187, NM(181), SITE(144619)))); }) - 0.4) : ({ Value t229224 = add(get(get(self, NM(128), SITE(144620)), NM(1910), SITE(144621)), Value(0.4)); (num(t229224) - (num(get(c2_93187, NM(181), SITE(144622))) * 0.6)); })))); }); add(t229228, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_93188, NM(428), SITE(144625))) * 0.55)), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t229229[] = {Value(1.2), Value(2.4)}; call(G.between3_3466, undefined, t229229, uint32_t(2)); }), Value((0.5 + s2_93198))}; invoke(t229221, NM(792), SITE(144626), t229222, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2337), SITE(144627))) && less(get(t_93186, NM(1753), SITE(144628)), Value(4.0), 3)) && less(u_93194, Value((truthy(({ const bool t229232 = less(get(t_93186, NM(1204), SITE(144631)), Value(0.0), 1); t229232 ? Value(t229232) : ({ const Value t229230 = self; ({ const Value t229231[] = {t_93186}; invoke(t229230, NM(3447), SITE(144632), t229231, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_93187, NM(1942), SITE(144630)), Value(0.0)) ? 1.0 : (equal(get(c2_93187, NM(1942), SITE(144629)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t229233 = true; set(self, NM(2337), Value(t229233), SITE(144633)); t229233; });
(void)({ const Value t229234 = self; ({ const Value t229235[] = {TX(8443), t_93186}; invoke(t229234, NM(2927), SITE(144634), t229235, uint32_t(2)); }); });
}
}
return undefined;
}
// burns 138614
Value w15963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93200 = c[0]; 
return Value(((!!truthy(get(self, NM(1976), SITE(144635))) && less(get(get(self, NM(1976), SITE(144636)), NM(1305), SITE(144637)), Value(0.55), 1)) && less(({ const Value t229236 = get(t_93200, NM(2375), SITE(144638)); !t229236.none() ? t229236 : Value(5.0); }), Value(0.05), 1)));
}
// down 140965
Value w16120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2280), SITE(147763)))) {
{
(void)({ const Value t232885 = get(self, NM(2280), SITE(147764)); invoke(t232885, NM(2372), SITE(147765), nullptr, uint32_t(0)); });
(void)({ const Value t232886 = null; set(self, NM(2280), t232886, SITE(147766)); t232886; });
}
}
if (truthy(get(self, NM(479), SITE(147767)))) {
{
(void)({ const Value t232887 = TX(2); set(get(get(self, NM(479), SITE(147768)), NM(22), SITE(147769)), NM(3504), t232887, SITE(147770)); t232887; });
(void)({ const Value t232888 = null; set(self, NM(479), t232888, SITE(147771)); t232888; });
}
}
return undefined;
}
// at11 142458
Value w16296(const Call& c) { (void)c;     Value a2_95075 = c[0]; Value k_95076 = c[1]; 
if (less(k_95076, Value(0.0), 2)) {
return element(a2_95075, 0.0);
}
double n3_95077 = (num(lengthOf(a2_95075, SITE(149910))) - 1.0);
if (less(k_95076, Value(n3_95077), 3)) {
return element(a2_95075, n3_95077);
}
double i_95078 = double(i32(num(k_95076)) | i32(0.0));
return ({ Value t234983 = element(a2_95075, i_95078); add(t234983, Value(({ double t234982 = ({ Value t234981 = element(a2_95075, (i_95078 + 1.0)); (num(t234981) - num(element(a2_95075, i_95078))); }); (t234982 * (num(k_95076) - i_95078)); }))); });
}
// function 143734
Value w16487(const Call& c) { Globals& G = *now_; (void)c;     Value e_95515 = c[0]; 
return Value((({ Value t237109 = ({ const Value t237106[] = {e_95515, TX(1903), TX(7981), TX(175), TX(14018)}; call(G.at12_4388, undefined, t237106, uint32_t(5)); }); (num(t237109) * num(({ const Value t237107 = e_95515; ({ const Value t237108[] = {Value((-2.0)), Value(3.0)}; invoke(t237107, NM(377), SITE(151685), t237108, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143852
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95627 = c[0]; 
return Value(({ double t237918 = ({ double t237915 = ({ Value t237913 = ({ const Value t237910[] = {e_95627, TX(1875), TX(7274)}; call(G.at12_4388, undefined, t237910, uint32_t(3)); }); (num(t237913) * num(({ const Value t237911 = e_95627; ({ const Value t237912[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t237911, NM(395), SITE(152058), t237912, uint32_t(3)); }); }))); }); (t237915 * num(({ const Value t237914[] = {get(e_95627, NM(104), SITE(152059)), Value(23.0), Value(27.0)}; call(G.up3_4386, undefined, t237914, uint32_t(3)); }))); }); (t237918 * num(({ const Value t237916 = e_95627; ({ const Value t237917[] = {Value(16.0), Value(28.0)}; invoke(t237916, NM(377), SITE(152060), t237917, uint32_t(2)); }); }))); }));
}
// lim4 143908
Value w16636(const Call& c) { (void)c;     Value x_95667 = c[0]; Value t237996 = c[1]; if (t237996.undef()) t237996 = Value(0.0); Value a2_95668 = t237996; Value t237997 = c[2]; if (t237997.undef()) t237997 = Value(1.0); Value b_95669 = t237997; 
return (less(x_95667, a2_95668, 0) ? a2_95668 : (less(x_95667, b_95669, 1) ? b_95669 : x_95667));
}
// function 144035
Value w16718(const Call& c) { (void)c;     Value e_95754 = c[0]; 
return Value(({ Value t238573 = ({ const Value t238569 = e_95754; ({ const Value t238570[] = {TX(3327), TX(182), TX(52), TX(8146)}; invoke(t238569, NM(53), SITE(152403), t238570, uint32_t(4)); }); }); (num(t238573) * num(({ const Value t238571 = e_95754; ({ const Value t238572[] = {Value((-2.0)), Value(3.0)}; invoke(t238571, NM(377), SITE(152404), t238572, uint32_t(2)); }); }))); }));
}
// old3 144389
Value w16820(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95938 = c.fn->held_()[0];  Value k2_95954 = c[0]; 
return Value((num(t_95938) - num(({ const Value t239655 = ({ const Value t239653 = get(self, NM(2872), SITE(153247)); ({ const Value t239654[] = {k2_95954}; invoke(t239653, NM(176), SITE(153248), t239654, uint32_t(1)); }); }); !t239655.none() ? t239655 : Value((-1000000000.0)); }))));
}
// function 146601
Value w17119(const Call& c) { (void)c;   const Value d_97013 = c.fn->held_()[0];  Value n3_97014 = c[0]; Value q2_97015 = c[1]; 
return Value((((num(n3_97014) * num(element(get(d_97013, NM(0), SITE(156386)), q2_97015))) * M_PI) / 30000.0));
}
// seen 147866
Value w17207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244856 = ({ Value t244854; t244854 = ({ const Value t244855 = get(self, NM(119), SITE(157868)); if (t244855.none()) goto L244853; get(t244855, NM(979), SITE(157869)); }); L244853: t244854; }); truthy(t244856) ? t244856 : get(self, NM(119), SITE(157870)); });
}
// roam 148348
Value w17276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97969 = c[0]; Value far7_97970 = c[1]; Value t245735 = c[2]; if (t245735.undef()) t245735 = Value(1.0); Value k_97971 = t245735; Value t245736 = c[3]; if (t245736.undef()) t245736 = Value(0.0); Value y02_97972 = t245736; 
Value K_97973 = get(self, NM(986), SITE(158603)); Value P14_97974 = get(self, NM(630), SITE(158604)); Value L3_97975 = get(K_97973, NM(171), SITE(158605)); Value line8_97976 = ({ const Value t245737[] = {get(K_97973, NM(48), SITE(158606)), Value(0.7)}; call(G.css2_1625, undefined, t245737, uint32_t(2)); }); Value lk_97977 = ({ Value t245738 = add(get(self, NM(3774), SITE(158607)), TX(488)); add(t245738, Value(Jround((num(get(L3_97975, NM(203), SITE(158608))) * 40.0)))); }); Value I2_97978 = (equal(({ Value t245743; t245743 = ({ const Value t245744 = get(self, NM(1442), SITE(158614)); if (t245744.none()) goto L245742; get(t245744, NM(135), SITE(158615)); }); L245742: t245743; }), lk_97977) ? get(self, NM(1442), SITE(158609)) : ({ const Value t245741 = ({ const Value t245739 = global(NM(50), SITE(158610)); ({ const Value t245740[] = {construct(global(NM(396), SITE(158611)), nullptr, uint32_t(0)), made(SHAPE(149), {lk_97977})}; invoke(t245739, NM(427), SITE(158612), t245740, uint32_t(2)); }); }); set(self, NM(1442), t245741, SITE(158613)); t245741; })); Value tone3_97979 = Value(function(w17277, "tone3", 1, {I2_97978, L3_97975}, 2));
if ((!truthy(get(self, NM(1033), SITE(158616))) || !truthy(P14_97974))) {
return undefined;
}
Value l_97980 = ({ const Value t245748 = ({ const Value t245746 = ({ const Value t245745 = get(self, NM(1033), SITE(158617)); invoke(t245745, NM(74), SITE(158618), nullptr, uint32_t(0)); }); ({ const Value t245747[] = {Value(function(w17278, "", 1, {far7_97970}, 2))}; invoke(t245746, NM(52), SITE(158619), t245747, uint32_t(1)); }); }); ({ const Value t245749[] = {Value(function(w17279, "", 2, {}, 2))}; invoke(t245748, NM(67), SITE(158620), t245749, uint32_t(1)); }); });
for (Walk t245750(l_97980); t245750.next();) { Value q2_97986 = t245750.now();
{
Value x_97987 = undefined; Value y_97988 = undefined; Value m3_97989 = undefined;
if (less(get(q2_97986, NM(112), SITE(158621)), Value((-7.15)), 0)) {
{
double d_97990 = ((-7.15) - num(get(q2_97986, NM(112), SITE(158622))));
(void)(m3_97989 = Value(({ double t245752 = ({ Value t245751 = get(P14_97974, NM(235), SITE(158623)); (num(t245751) * G.Z02_4485); }); (t245752 / (G.Z02_4485 + d_97990)); })));
(void)(x_97987 = ({ const Value t245753 = P14_97974; ({ const Value t245754[] = {get(q2_97986, NM(83), SITE(158624)), Value(d_97990)}; invoke(t245753, NM(296), SITE(158625), t245754, uint32_t(2)); }); }));
(void)(y_97988 = ({ const Value t245755 = P14_97974; ({ const Value t245756[] = {({ const Value t245757 = get(q2_97986, NM(8), SITE(158626)); truthy(t245757) ? t245757 : Value(0.0); }), Value(d_97990)}; invoke(t245755, NM(297), SITE(158627), t245756, uint32_t(2)); }); }));
}
} else {
{
Value u_97991 = ({ const Value t245758[] = {Value((num(add(get(q2_97986, NM(112), SITE(158628)), Value(7.15))) / 3.45))}; call(G.clamp4_220, undefined, t245758, uint32_t(1)); }); Value at14_97992 = listed({get(self, NM(337), SITE(158629)), get(self, NM(197), SITE(158630))});
(void)(m3_97989 = ({ const Value t245759[] = {get(P14_97974, NM(235), SITE(158631)), k_97971, u_97991}; call(G.mix3_221, undefined, t245759, uint32_t(3)); }));
(void)(x_97987 = ({ Value t245765 = ({ Value t245761 = get(get(K_97973, NM(82), SITE(158632)), NM(7), SITE(158633)); add(t245761, Value(({ Value t245760 = get(get(K_97973, NM(82), SITE(158634)), NM(4), SITE(158635)); (num(t245760) * num(get(K_97973, NM(53), SITE(158636)))); }))); }); add(t245765, Value(({ double t245764 = ({ Value t245762 = get(q2_97986, NM(83), SITE(158637)); (num(t245762) - num(get(K_97973, NM(77), SITE(158638)))); }); (t245764 * num(({ const Value t245763[] = {get(P14_97974, NM(235), SITE(158639)), k_97971, u_97991}; call(G.mix3_221, undefined, t245763, uint32_t(3)); }))); }))); }));
(void)(y_97988 = Value(({ Value t245772 = (less(get(q2_97986, NM(112), SITE(158641)), Value((-3.7)), 0) ? ({ const Value t245766[] = {y02_97972, element(at14_97992, 0.0), u_97991}; call(G.mix3_221, undefined, t245766, uint32_t(3)); }) : ({ Value t245769 = element(at14_97992, 1.0); add(t245769, Value((({ Value t245768 = get(q2_97986, NM(112), SITE(158640)); (num(t245768) * ({ Value t245767 = element(at14_97992, 1.0); (num(t245767) - num(element(at14_97992, 0.0))); })); }) / 3.7))); })); (num(t245772) - ({ Value t245771 = ({ const Value t245770 = get(q2_97986, NM(8), SITE(158642)); truthy(t245770) ? t245770 : Value(0.0); }); (num(t245771) * num(m3_97989)); })); })));
}
}
if ((({ Value t245774 = x_97987; less(t245774, Value(({ Value t245773 = get(get(K_97973, NM(82), SITE(158643)), NM(7), SITE(158644)); (num(t245773) - (3.0 * num(m3_97989))); })), 0); }) || ({ Value t245776 = x_97987; less(t245776, ({ Value t245775 = get(K_97973, NM(300), SITE(158645)); add(t245775, Value((3.0 * num(m3_97989)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t245777 = less(get(L3_97975, NM(262), SITE(158646)), Value(0.05), 1); t245777 ? Value(t245777) : get(get(K_97973, NM(1743), SITE(158647)), NM(249), SITE(158648)); }))) {
{
(void)({ const Value t245778 = glue({TX(14201), Value((truthy(get(get(K_97973, NM(1743), SITE(158650)), NM(249), SITE(158651))) ? 0.3 : (0.28 * num(get(L3_97975, NM(262), SITE(158649)))))), TX(21)}); set(c2_97969, NM(25), t245778, SITE(158652)); t245778; });
(void)({ const Value t245779 = c2_97969; invoke(t245779, NM(159), SITE(158653), nullptr, uint32_t(0)); });
(void)({ const Value t245780 = c2_97969; ({ const Value t245781[] = {x_97987, y_97988, Value(({ double t245787 = (0.4 * num(({ const Value t245786 = ({ Value t245783; t245783 = ({ const Value t245785 = ({ Value t245784 = G.SIZES_3498; element(t245784, get(q2_97986, NM(135), SITE(158654))); }); if (t245785.none()) goto L245782; element(t245785, 0.0); }); L245782: t245783; }); truthy(t245786) ? t245786 : Value(1.0); }))); (t245787 * num(m3_97989)); })), Value((0.09 * num(m3_97989))), Value(0.0), Value(0.0), Value(G.TAU66_4477)}; invoke(t245780, NM(160), SITE(158655), t245781, uint32_t(7)); }); });
(void)({ const Value t245788 = c2_97969; invoke(t245788, NM(161), SITE(158656), nullptr, uint32_t(0)); });
}
}
(void)({ Value t245789 = x_97987; Value t245790 = y_97988; Value t245791 = m3_97989; f4147(c2_97969, t245789, t245790, t245791, q2_97986, tone3_97979, line8_97976, get(self, NM(123), SITE(158657))); });
}
}
return undefined;
}
// function 148392
Value w17283(const Call& c) { (void)c;     Value v_98019 = c[0]; 
return Value((1.0 + ((num(v_98019) - 1.0) * 0.62)));
}
// function 148496
Value w17300(const Call& c) { (void)c;   const Value c2_98057 = c.fn->held_()[0]; const Value finish2_98054 = c.fn->held_()[1]; const double m3_98074 = num(c.fn->held_()[2]); const double foot8_98073 = num(c.fn->held_()[3]); const Value box10_98058 = c.fn->held_()[4]; const Value K_98056 = c.fn->held_()[5]; const Value s2_98060 = c.fn->held_()[6]; const Value k_98055 = c.fn->held_()[7];  const Value t246034 = listOf(c[0]); Value a2_98101 = element(t246034, 0.0); Value b_98102 = element(t246034, 1.0); Value i_98103 = c[1]; 
return (truthy(i_98103) ? ({ const Value t246035 = c2_98057; ({ Arr* t246036 = array(1); spread(t246036, f17298(a2_98101, b_98102, finish2_98054, m3_98074, foot8_98073, box10_98058, K_98056, s2_98060, k_98055)); const Value t246036r = invoke(t246035, NM(165), SITE(158879), t246036->a, uint32_t(t246036->n)); keep(t246036); t246036r; }); }) : ({ const Value t246037 = c2_98057; ({ Arr* t246038 = array(1); spread(t246038, f17298(a2_98101, b_98102, finish2_98054, m3_98074, foot8_98073, box10_98058, K_98056, s2_98060, k_98055)); const Value t246038r = invoke(t246037, NM(166), SITE(158880), t246038->a, uint32_t(t246038->n)); keep(t246038); t246038r; }); }));
}
// load 149486
Value w17383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247201 = ({ const Value t247200 = get(self, NM(1698), SITE(160138)); !truthy(t247200) ? t247200 : Value(!truthy(get(self, NM(1472), SITE(160139)))); }); !truthy(t247201) ? t247201 : Value(!truthy(get(self, NM(2692), SITE(160140)))); }))) {
(void)({ const Value t247206 = ({ const Value t247204 = ({ const Value t247202 = global(NM(2945), SITE(160141)); ({ const Value t247203[] = {G.ride_exports_4014}; invoke(t247202, NM(2946), SITE(160142), t247203, uint32_t(1)); }); }); ({ const Value t247205[] = {Value(function(w17384, "", 1, {self}, 2)), Value(function(w17385, "", 1, {self}, 2))}; invoke(t247204, NM(1217), SITE(160143), t247205, uint32_t(2)); }); }); set(self, NM(2692), t247206, SITE(160144)); t247206; });
}
return undefined;
}
// beside 149861
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98589 = c[0]; 
return ({ const Value t247811 = ({ const Value t247809 = ({ const Value t247808 = get(f3_98589, NM(299), SITE(160932)); !truthy(t247808) ? t247808 : Value(!truthy(get(f3_98589, NM(371), SITE(160933)))); }); !truthy(t247809) ? t247809 : get(self, NM(1698), SITE(160934)); }); !truthy(t247811) ? t247811 : Value(equal(get(({ const Value t247810 = get(self, NM(3520), SITE(160935)); invoke(t247810, NM(3802), SITE(160936), nullptr, uint32_t(0)); }), NM(723), SITE(160937)), Value(0.0))); });
}
// function 150321
Value w17474(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_98837 = c.fn->held_()[0]; const Value done2_98839 = c.fn->held_()[1];   
(void)({ const bool t248530 = true; set(self, NM(479), Value(t248530), SITE(161748)); t248530; });
(void)({ const bool t248531 = true; set(el2_98837, NM(950), Value(t248531), SITE(161749)); t248531; });
(void)({ const Value t248532 = TX(2); set(el2_98837, NM(2348), t248532, SITE(161750)); t248532; });
(void)({ Value t248534; t248534 = ({ const Value t248535 = done2_98839; if (t248535.none()) goto L248533; call(t248535, undefined, nullptr, uint32_t(0)); }); L248533: t248534; });
return undefined;
}
// layout 150501
Value w17489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_98904 = ({ const Value t248740 = get(self, NM(49), SITE(161890)); truthy(t248740) ? t248740 : TX(2); });
return ({ const Value t248746 = ({ Value t248741 = G.NAMES10_4544; element(t248741, get(self, NM(387), SITE(161891))); }); truthy(t248746) ? t248746 : (truthy(({ const Value t248744 = regex(TX(14331), "i"); ({ const Value t248745[] = {id_98904}; invoke(t248744, NM(210), SITE(161896), t248745, uint32_t(1)); }); })) ? get(G.NAMES10_4544, NM(3840), SITE(161892)) : (truthy(({ const Value t248742 = regex(TX(14330), "i"); ({ const Value t248743[] = {id_98904}; invoke(t248742, NM(210), SITE(161895), t248743, uint32_t(1)); }); })) ? get(G.NAMES10_4544, NM(3841), SITE(161893)) : get(G.NAMES10_4544, NM(3840), SITE(161894)))); });
}
// function 150571
Value w17505(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_98935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_98937 = c[0]; Value i_98938 = c[1]; 
if (truthy(({ const Value t248915 = get(b_98937, NM(3811), SITE(162044)); truthy(t248915) ? t248915 : Value(({ Value t248914 = get(b_98937, NM(495), SITE(162045)); less(t248914, Value(G.ON_4554), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(88), SITE(162046)), NM(96), SITE(162047)), i_98938))) {
(void)({ Value t248916 = hit2_98935->v; if (!truthy(t248916)) { t248916 = add(TX(572), i_98938); hit2_98935->v = t248916; } t248916; });
}
}
} else {
(void)({ const bool t248917 = false; put(get(get(self, NM(88), SITE(162048)), NM(96), SITE(162049)), i_98938, Value(t248917)); t248917; });
}
return undefined;
}
// none 151538
Value w17570(const Call& c) { (void)c;      
return TX(14459);
}
// log 151664
Value w17609(const Call& c) { (void)c;     Value x_99094 = c[0]; Value k_99095 = c[1]; 
return glue({TX(14607), (equal(k_99095, TX(14590)) ? TX(14608) : TX(14609)), (truthy(get(get(x_99094, NM(181), SITE(162320)), NM(1192), SITE(162321))) ? TX(14610) : TX(2))});
}
// act 151763
Value w17636(const Call& c) { (void)c;     Value x_99123 = c[0]; 
(void)({ Value t249207 = get(x_99123, NM(181), SITE(162352)); ({ const double t249206 = ({ const double t249205 = 1.0; set(get(x_99123, NM(181), SITE(162350)), NM(1980), Value(t249205), SITE(162351)); t249205; }); set(t249207, NM(1995), Value(t249206), SITE(162353)); t249206; }); });
return undefined;
}
// tease 151790
Value w17646(const Call& c) { (void)c;      
return TX(14786);
}
// log 152239
Value w17778(const Call& c) { (void)c;      
return TX(15295);
}
// out7 152325
Value w17805(const Call& c) { (void)c;     Value x_99281 = c[0]; Value id_99282 = c[1]; 
return Value(({ Value t249329 = ({ const Value t249328 = ({ Value t249326; t249326 = ({ const Value t249327 = element(get(get(x_99281, NM(77), SITE(162609)), NM(1945), SITE(162610)), id_99282); if (t249327.none()) goto L249325; get(t249327, NM(922), SITE(162611)); }); L249325: t249326; }); truthy(t249328) ? t249328 : Value(0.0); }); less(t249329, get(x_99281, NM(1340), SITE(162612)), 1); }));
}
// baseOf2 152866
Value w17883(const Call& c) { Globals& G = *now_; (void)c;     Value i_99415 = c[0]; 
Value c2_99416 = element(G.CARS4_4610, i_99415);
return made(SHAPE(2454), {get(c2_99416, NM(1910), SITE(162721)), get(c2_99416, NM(82), SITE(162722)), get(c2_99416, NM(2011), SITE(162723)), get(c2_99416, NM(1912), SITE(162724)), get(c2_99416, NM(2010), SITE(162725))});
}
// person5 153003
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99506 = c[0]; Value id_99507 = c[1]; 
return ({ const Value t249688 = ({ const Value t249682 = element(G.RIVALS_4663, id_99507); truthy(t249682) ? t249682 : ({ Value t249679; t249679 = ({ const Value t249681 = ({ const Value t249680 = get(s2_99506, NM(2030), SITE(162842)); if (t249680.none()) goto L249678; get(t249680, NM(1397), SITE(162843)); }); if (t249681.none()) goto L249678; element(t249681, id_99507); }); L249678: t249679; }); }); truthy(t249688) ? t249688 : ({ const Value t249686 = ({ const Value t249685 = ({ const Value t249683 = global(NM(50), SITE(162844)); ({ const Value t249684[] = {get(s2_99506, NM(1939), SITE(162845))}; invoke(t249683, NM(1294), SITE(162846), t249684, uint32_t(1)); }); }); invoke(t249685, NM(634), SITE(162847), nullptr, uint32_t(0)); }); ({ const Value t249687[] = {Value(function(w17925, "", 1, {id_99507}, 2))}; invoke(t249686, NM(355), SITE(162848), t249687, uint32_t(1)); }); }); });
}
// useHorns2 153050
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99530 = c[0]; 
Value l_99531 = ({ const Value t249713 = ({ const Value t249712 = ({ Value t249710; t249710 = ({ const Value t249711 = f3_99530; if (t249711.none()) goto L249709; get(t249711, NM(3111), SITE(162857)); }); L249709: t249710; }); truthy(t249712) ? t249712 : Value(array()); }); ({ const Value t249714[] = {Value(function(w17934, "", 1, {}, 2))}; invoke(t249713, NM(52), SITE(162858), t249714, uint32_t(1)); }); });
if (truthy(lengthOf(l_99531, SITE(162859)))) {
(void)(G.HORNS2_4723 = l_99531);
}
(void)(G.BUILT_4724 = ({ const Value t249718 = ({ Value t249716; t249716 = ({ const Value t249717 = f3_99530; if (t249717.none()) goto L249715; get(t249717, NM(1389), SITE(162860)); }); L249715: t249716; }); truthy(t249718) ? t249718 : Value(object()); }));
return undefined;
}
// function 153328
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99592 = c[0]; 
return ({ const Value t249863 = ({ const Value t249862[] = {q2_99592}; call(G.q4_4764, undefined, t249862, uint32_t(1)); }); !truthy(t249863) ? t249863 : get(q2_99592, NM(122), SITE(162963)); });
}
// rounds 153430
Value w17991(const Call& c) { (void)c;     Value s2_99613 = c[0]; Value t249902 = c[1]; if (t249902.undef()) t249902 = Value(8.0); Value n3_99614 = t249902; 
return made(SHAPE(2463), {TX(3168), n3_99614, glue({TX(15363), n3_99614, TX(15364)})});
}
// function 153503
Value w18023(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99648 = c.fn->held_()[0];  Value c2_99649 = c[0]; 
return ({ const Value t249953 = ({ const Value t249952[] = {s2_99648, c2_99649}; call(G.fit_4778, undefined, t249952, uint32_t(2)); }); !truthy(t249953) ? t249953 : Value((f4983(c2_99649) > 1200.0)); });
}
// function 153512
Value w18044(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99659 = c.fn->held_()[0];  Value c2_99660 = c[0]; 
return ({ const Value t249973[] = {s2_99659, c2_99660}; call(G.fit_4778, undefined, t249973, uint32_t(2)); });
}
// mixJob 154435
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99984 = c[0]; Value c2_99985 = c[1]; Value who4_99986 = c[2]; 
return made(SHAPE(2473), {(equal(who4_99986, TX(2873)) ? Value(0.0) : ({ const Value t251240[] = {Value((1.6 * num(get(element(G.HANDS_4644, who4_99986), NM(1587), SITE(164020)))))}; call(G.round52_4600, undefined, t251240, uint32_t(1)); })), (equal(who4_99986, TX(2873)) ? (truthy(({ Value t251243; t251243 = ({ const Value t251244 = c2_99985; if (t251244.none()) goto L251242; get(t251244, NM(1917), SITE(164022)); }); L251242: t251243; })) ? Value(0.03) : ({ const Value t251241[] = {Value((0.4 * (1.0 - (num(get(s2_99984, NM(1966), SITE(164021))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4595, undefined, t251241, uint32_t(3)); })) : Value((equal(who4_99986, TX(2879)) ? 0.01 : 0.2)))});
}
// gain 154730
Value w18223(const Call& c) { (void)c;     Value s2_100051 = c[0]; Value e_100052 = c[1]; Value id_100053 = c[2]; Value p_100054 = c[3]; 
Value l_100055 = ({ Value t251371; t251371 = ({ const Value t251373 = ({ Value t251372 = get(s2_100051, NM(2026), SITE(164135)); element(t251372, get(e_100052, NM(2053), SITE(164136))); }); if (t251373.none()) goto L251370; element(t251373, id_100053); }); L251370: t251371; }); double k_100056 = (std::ceil((num(get(s2_100051, NM(1895), SITE(164137))) / 2.0)) - 1.0);
if (truthy(l_100055)) {
(void)({ const Value t251375 = add(({ const Value t251374 = element(l_100055, k_100056); truthy(t251374) ? t251374 : Value(0.0); }), p_100054); put(l_100055, Value(k_100056), t251375); t251375; });
}
return undefined;
}
// markOf 155499
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100109 = c[0]; Value i_100110 = c[1]; Value dist_100111 = c[2]; 
return ({ const Value t251492 = ({ Value t251488; t251488 = ({ const Value t251490 = ({ Value t251489 = get(s2_100109, NM(1010), SITE(164253)); element(t251489, glue({i_100110, TX(2794), dist_100111})); }); if (t251490.none()) goto L251487; get(t251490, NM(2047), SITE(164254)); }); L251487: t251488; }); !t251492.none() ? t251492 : ({ const Value t251491[] = {Value((num(element(get(element(G.T3_4615, i_100110), NM(1855), SITE(164255)), dist_100111)) * 0.99))}; call(G.r3_4597, undefined, t251491, uint32_t(1)); }); });
}
// function 155679
Value w18327(const Call& c) { (void)c;     Value c3_100275 = c[0]; 
return Value(less(get(c3_100275, NM(1834), SITE(165015)), Value(20.0), 1));
}
// asks 155921
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253085 = get(self, NM(3520), SITE(165928)); needObject(t253085); Value S37_100485 = get(t253085, NM(598), SITE(165929)); Value r_100486 = get(S37_100485, NM(1781), SITE(165930));
if (truthy(({ const Value t253094 = ({ const Value t253093 = ({ const bool t253089 = !truthy(({ Value t253087; t253087 = ({ const Value t253088 = r_100486; if (t253088.none()) goto L253086; get(t253088, NM(412), SITE(165931)); }); L253086: t253087; })); t253089 ? Value(t253089) : get(r_100486, NM(1959), SITE(165932)); }); truthy(t253093) ? t253093 : Value(!truthy(({ Value t253091; t253091 = ({ const Value t253092 = get(r_100486, NM(1612), SITE(165933)); if (t253092.none()) goto L253090; get(t253092, NM(1498), SITE(165934)); }); L253090: t253091; }))); }); truthy(t253094) ? t253094 : get(r_100486, NM(2070), SITE(165935)); }))) {
return TX(2);
}
Value km_100487 = ({ const Value t253095 = self; ({ const Value t253096[] = {r_100486}; invoke(t253095, NM(337), SITE(165936), t253096, uint32_t(1)); }); }); double left_100488 = (num(get(get(r_100486, NM(1612), SITE(165937)), NM(1498), SITE(165938))) - num(km_100487));
if ((less(km_100487, Value(0.3), 2) || (left_100488 <= 0.0))) {
return TX(2);
}
Value l_100489 = (truthy(get(get(r_100486, NM(1612), SITE(165941)), NM(78), SITE(165942))) ? listed({TX(16149)}) : listed({glue({TX(16150), get(get(r_100486, NM(1612), SITE(165939)), NM(861), SITE(165940)), TX(16151)})}));
if (less(km_100487, Value(2.0), 3)) {
(void)({ const Value t253097 = l_100489; ({ const Value t253098[] = {TX(16152)}; invoke(t253097, NM(2), SITE(165943), t253098, uint32_t(1)); }); });
}
return glue({TX(4770), ({ const Value t253099 = G.U_21; ({ const Value t253100[] = {TX(2780), Value(left_100488), Value(1.0)}; invoke(t253099, NM(77), SITE(165944), t253100, uint32_t(3)); }); }), TX(16153), ({ const Value t253101 = l_100489; ({ const Value t253102[] = {TX(197)}; invoke(t253101, NM(17), SITE(165945), t253102, uint32_t(1)); }); }), TX(16154)});
}
// function 156072
Value w18457(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253300 = self; ({ const Value t253301[] = {Value(0.0)}; invoke(t253300, NM(2679), SITE(166214), t253301, uint32_t(1)); }); });
}
// function 156357
Value w18487(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100608 = c.fn->held_()[0]; const Value u_100609 = c.fn->held_()[1];  Value q2_100610 = c[0]; Value i_100611 = c[1]; 
return Value(double(i32(num(({ const Value t253482[] = {q2_100610, element(b_100608, i_100611), u_100609}; call(G.mix6_1487, undefined, t253482, uint32_t(3)); }))) | i32(0.0)));
}
// function 156746
Value w18509(const Call& c) { (void)c;     Value c2_100653 = c[0]; 
return ({ const Value t253572 = c2_100653; ({ const Value t253573[] = {TX(797), Value(function(w18510, "", 1, {c2_100653}, 2))}; invoke(t253572, NM(2207), SITE(166562), t253573, uint32_t(2)); }); });
}
// function 156767
Value w18518(const Call& c) { (void)c;   const Value c2_100665 = c.fn->held_()[0];  Value p_100666 = c[0]; 
return ({ const Value t253598 = p_100666; ({ const Value t253599[] = {Value(0.0), Value(0.0), Value(function(w18519, "", 1, {c2_100665}, 2)), Value(0.0), Value(0.9)}; invoke(t253598, NM(431), SITE(166584), t253599, uint32_t(5)); }); });
}
// sheet10 156929
Value f18547(Value a2_100751, Value b_100752, Value c2_100753, Value d_100754, Value main_100755, Value u_100756, Value paper2_100743, Value p_100749) { 
if (!truthy(paper2_100743)) {
{
(void)({ const Value t253881 = p_100749; ({ const Value t253882[] = {a2_100751, b_100752, Value((num(c2_100753) - num(a2_100751))), Value((num(d_100754) - num(b_100752))), TX(16210), Value(0.0)}; invoke(t253881, NM(126), SITE(166898), t253882, uint32_t(6)); }); });
{ Value y_100757 = add(b_100752, Value(0.09));
for (; less(y_100757, d_100754, 0); (void)(y_100757 = add(y_100757, Value(0.13)))) {
(void)({ const Value t253884 = p_100749; ({ const Value t253885[] = {listed({listed({a2_100751, y_100757}), listed({c2_100753, add(y_100757, Value(0.015))})}), TX(16214), Value(0.006)}; invoke(t253884, NM(183), SITE(166899), t253885, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t253886 = p_100749; ({ const Value t253887[] = {a2_100751, b_100752, Value((num(c2_100753) - num(a2_100751))), Value((num(d_100754) - num(b_100752))), (truthy(double(i32(num(u_100756)) & i32(1.0))) ? TX(16215) : TX(16209)), Value(0.0)}; invoke(t253886, NM(126), SITE(166900), t253887, uint32_t(6)); }); });
{ double y_100758 = (num(d_100754) - 0.05);
for (; less(Value(y_100758), b_100752, 1); (void)(y_100758 = (y_100758 - 0.034))) {
{ Value q2_100759 = add(a2_100751, Value(0.03));
for (; less(q2_100759, c2_100753, 0); (void)(q2_100759 = add(q2_100759, Value(0.15)))) {
if ((((!truthy(main_100755) || ({ double t253890 = y_100758; (t253890 < (num(element(main_100755, 1.0)) - 0.02)); })) || ({ double t253891 = y_100758; less(Value(t253891), add(element(main_100755, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t253892 = add(q2_100759, Value(0.06)); (num(t253892) - num(element(main_100755, 0.0))); })) > 0.36))) {
(void)({ const Value t253893 = p_100749; ({ const Value t253894[] = {listed({listed({q2_100759, Value(y_100758)}), listed({add(q2_100759, Value(0.12)), Value(y_100758)})}), TX(16216), Value(0.009)}; invoke(t253893, NM(183), SITE(166901), t253894, uint32_t(3)); }); });
}
} }
} }
{ Value q2_100760 = add(a2_100751, Value(0.5));
for (; less(q2_100760, c2_100753, 0); (void)(q2_100760 = add(q2_100760, Value(0.5)))) {
(void)({ const Value t253896 = p_100749; ({ const Value t253897[] = {listed({listed({q2_100760, b_100752}), listed({add(q2_100760, Value(0.02)), d_100754})}), TX(16217), Value(0.008)}; invoke(t253896, NM(183), SITE(166902), t253897, uint32_t(3)); }); });
} }
if (truthy(main_100755)) {
{
(void)({ const Value t253898 = p_100749; ({ const Value t253899[] = {Value((num(element(main_100755, 0.0)) - 0.34)), Value((num(element(main_100755, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16209), Value(0.0)}; invoke(t253898, NM(126), SITE(166903), t253899, uint32_t(6)); }); });
(void)({ const Value t253900 = p_100749; ({ const Value t253901[] = {TX(16218), element(main_100755, 0.0), add(element(main_100755, 1.0), Value(0.092)), Value(0.086), TX(7082)}; invoke(t253900, NM(122), SITE(166904), t253901, uint32_t(5)); }); });
(void)({ const Value t253902 = p_100749; ({ const Value t253903[] = {TX(16219), element(main_100755, 0.0), add(element(main_100755, 1.0), Value(0.012)), Value(0.086), TX(7082)}; invoke(t253902, NM(122), SITE(166905), t253903, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157250
Value w18578(const Call& c) { (void)c;   const Value c2_100855 = c.fn->held_()[0];  Value p_100856 = c[0]; 
return ({ const Value t254123 = p_100856; ({ const Value t254124[] = {Value(0.17), Value(0.0), Value(function(w18579, "", 1, {c2_100855}, 2))}; invoke(t254123, NM(431), SITE(167107), t254124, uint32_t(3)); }); });
}
// function 157274
Value w18586(const Call& c) { (void)c;   const Value c2_100875 = c.fn->held_()[0];  Value p_100876 = c[0]; 
(void)({ const Value t254160 = p_100876; ({ const Value t254161[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t254160, NM(126), SITE(167171), t254161, uint32_t(7)); }); });
(void)({ const Value t254162 = p_100876; ({ const Value t254163[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1735), Value(0.02)}; invoke(t254162, NM(255), SITE(167172), t254163, uint32_t(3)); }); });
double u_100877 = Jmod(num(get(c2_100875, NM(122), SITE(167173))), 6.0);
if ((u_100877 < 0.5)) {
(void)({ const Value t254164 = p_100876; ({ const Value t254165[] = {Value(0.2), Value((0.15 - ((u_100877 * u_100877) * 0.6))), Value(0.006), Value(0.01), TX(3720), Value(0.0)}; invoke(t254164, NM(216), SITE(167174), t254165, uint32_t(6)); }); });
}
return undefined;
}
// S15 157304
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value t_100886 = c[0]; Value a2_100887 = c[1]; Value b_100888 = c[2]; 
return ({ const Value t254183[] = {Value(({ double t254184 = (num(t_100886) - num(a2_100887)); (t254184 / (num(b_100888) - num(a2_100887))); }))}; call(G.ease13_4915, undefined, t254183, uint32_t(1)); });
}
// backs2 157330
Value w18593(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100891 = c[0]; Value b_100892 = c[1]; 
Value l_100893 = Value(array());
{ Value q2_100894 = a2_100891;
for (; less(add(q2_100894, Value(0.3)), b_100892, 2); (void)(q2_100894 = ({ Value t254185 = q2_100894; add(t254185, Value(G.TICK2_4917)); }))) {
(void)({ const Value t254187 = l_100893; ({ const Value t254188[] = {q2_100894}; invoke(t254187, NM(2), SITE(167183), t254188, uint32_t(1)); }); });
} }
return l_100893;
}
// state 158636
Value w18830(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5068;
}
// function 158710
Value w18859(const Call& c) { (void)c;   const Value lamps3_101388 = c.fn->held_()[0]; const Value d_101389 = c.fn->held_()[1]; const Value dusk4_101390 = c.fn->held_()[2];  Value q2_101394 = c[0]; Value n3_101395 = c[1]; 
return Value(double(i32((num(q2_101394) * ({ double t255437 = Jmax(num(lamps3_101388), (0.24 + (0.76 * num(d_101389)))); (t255437 + (truthy(n3_101395) ? 0.0 : (0.05 * num(dusk4_101390)))); }))) | i32(0.0)));
}
// function 159292
Value w18907(const Call& c) { (void)c;   const Value p_101523 = c.fn->held_()[0];  Value q2_101529 = c[0]; Value n3_101530 = c[1]; 
(void)({ const Value t255829 = p_101523; ({ const Value t255830[] = {q2_101529, Value(0.14), Value((0.735 - (num(n3_101530) * 0.05))), Value(0.036), TX(4238), TX(12)}; invoke(t255829, NM(122), SITE(168397), t255830, uint32_t(6)); }); });
return undefined;
}
// function 160134
Value w19020(const Call& c) { (void)c;     Value c2_101816 = c[0]; 
return Value((less(get(c2_101816, NM(102), SITE(169005)), Value(1.0), 3) && less(get(c2_101816, NM(102), SITE(169006)), Value(4.0), 0)));
}
// function 160146
Value w19029(const Call& c) { (void)c;   const Value f3_101819 = c.fn->held_()[0];  Value q2_101820 = c[0]; 
return ({ const bool t256712 = !equal(({ Value t256709; t256709 = ({ const Value t256710 = get(q2_101820, NM(425), SITE(169009)); if (t256710.none()) goto L256708; get(t256710, NM(56), SITE(169010)); }); L256708: t256709; }), TX(1285)); !t256712 ? Value(t256712) : ({ const Value t256711[] = {q2_101820}; call(f3_101819, undefined, t256711, uint32_t(1)); }); });
}
// function 160665
Value w19099(const Call& c) { (void)c;     Value m3_102051 = c[0]; 
return listed({Value((num(element(m3_102051, 1.0)) / 100.0)), Value((num(element(m3_102051, 2.0)) / 100.0))});
}
// view 161848
Value w19182(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102261 = c.fn->held_()[0];  Value t_102266 = c[0]; 
return ({ const Value t257734 = a2_102261; ({ const Value t257735[] = {add(t_102266, Value(G.HALF8_5156))}; invoke(t257734, NM(322), SITE(169617), t257735, uint32_t(1)); }); });
}
// state 163623
Value w19458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_102974 = ({ const Value t259935 = ({ Value t259932; t259932 = ({ const Value t259933 = get(self, NM(2187), SITE(171628)); const Value t259934 = get(t259933, NM(937), SITE(171629)); if (t259934.none()) goto L259931; call(t259934, t259933, nullptr, uint32_t(0)); }); L259931: t259932; }); truthy(t259935) ? t259935 : construct(global(NM(511), SITE(171630)), nullptr, uint32_t(0)); }); Value q2_102975 = get(self, NM(551), SITE(171631)); Value v_102976 = get(self, NM(167), SITE(171632)); Value w_102977 = get(self, NM(1062), SITE(171633)); Value r_102978 = get(v_102976, NM(1428), SITE(171634)); Value t_102979 = get(self, NM(122), SITE(171635)); Value touch2_102980 = Value(function(w19459, "touch2", 1, {t_102979, self}, 2)); Value s2_102981 = ({ Obj* t259936 = object(8); t259936->put(NM(122), t_102979); t259936->put(NM(2220), d_102974); t259936->put(NM(102), ({ Value t259939 = ({ const Value t259937 = d_102974; invoke(t259937, NM(1265), SITE(171636), nullptr, uint32_t(0)); }); add(t259939, Value((num(({ const Value t259938 = d_102974; invoke(t259938, NM(1266), SITE(171637), nullptr, uint32_t(0)); })) / 60.0))); })); t259936->put(NM(488), ({ const Value t259940[] = {({ const Value t259941 = get(q2_102975, NM(1340), SITE(171638)); truthy(t259941) ? t259941 : Value(1.0); }), get(q2_102975, NM(1895), SITE(171639))}; call(G.wetOf_5177, undefined, t259940, uint32_t(2)); })); t259936->put(NM(1344), ({ const Value t259942[] = {get(q2_102975, NM(1895), SITE(171640))}; call(G.season4_5176, undefined, t259942, uint32_t(1)); })); t259936->put(NM(115), get(v_102976, NM(115), SITE(171641))); t259936->put(NM(2168), get(v_102976, NM(2168), SITE(171642))); copyInto(t259936, w_102977); Value{t259936}; });
if (truthy(({ Value t259943 = G.PLACE5_5124; element(t259943, get(self, NM(419), SITE(171643))); }))) {
(void)({ const Value t259944 = global(NM(50), SITE(171644)); ({ const Value t259945[] = {s2_102981, ({ Value t259947; t259947 = ({ const Value t259949 = ({ Value t259948 = G.PLACE5_5124; element(t259948, get(self, NM(419), SITE(171645))); }); const Value t259950 = get(t259949, NM(520), SITE(171646)); if (t259950.none()) goto L259946; ({ const Value t259951[] = {self, s2_102981, r_102978, touch2_102980, Value(function(w19460, "", 1, {self}, 2))}; call(t259950, t259949, t259951, uint32_t(5)); }); }); L259946: t259947; })}; invoke(t259944, NM(427), SITE(171647), t259945, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(419), SITE(171648)), TX(2877))) {
(void)({ const Value t259952 = global(NM(50), SITE(171649)); ({ const Value t259953[] = {s2_102981, made(SHAPE(2664), {({ const Value t259954[] = {get(q2_102975, NM(110), SITE(171650))}; call(G.fires_1512, undefined, t259954, uint32_t(1)); }), Value(equal(r_102978, TX(3783))), (equal(r_102978, TX(16722)) ? TX(661) : null), Value(equal(r_102978, TX(1983))), (equal(r_102978, TX(16723)) ? get(q2_102975, NM(2170), SITE(171651)) : null), (equal(r_102978, TX(16725)) ? TX(16724) : get(w_102977, NM(82), SITE(171652))), (equal(r_102978, TX(16726)) ? ({ Obj* t259955 = object(2); copyInto(t259955, get(q2_102975, NM(457), SITE(171653))); t259955->put(NM(122), Value(14.0)); Value{t259955}; }) : null), ({ Obj* t259956 = object(4); t259956->put(NM(95), get(q2_102975, NM(110), SITE(171654))); t259956->put(NM(2862), get(q2_102975, NM(1019), SITE(171655))); t259956->put(NM(96), Value((equal(get(q2_102975, NM(110), SITE(171656)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t259956, (truthy(({ const bool t259957 = equal(r_102978, TX(16727)); !t259957 ? Value(t259957) : get(q2_102975, NM(1269), SITE(171658)); })) ? made(SHAPE(2665), {get(q2_102975, NM(1269), SITE(171657))}) : Value(0.0))); Value{t259956}; }), Value(equal(r_102978, TX(16728))), Value(equal(r_102978, TX(16728))), Value(equal(r_102978, TX(16729))), Value((less(({ const Value t259958[] = {TX(3790)}; call(touch2_102980, undefined, t259958, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t259959[] = {TX(3790)}; call(touch2_102980, undefined, t259959, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t259960[] = {TX(3790)}; call(touch2_102980, undefined, t259960, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t259961[] = {TX(3786)}; call(touch2_102980, undefined, t259961, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t259965 = ({ Value t259963; t259963 = ({ const Value t259964 = get(get(self, NM(1324), SITE(171659)), NM(2328), SITE(171660)); if (t259964.none()) goto L259962; get(t259964, NM(115), SITE(171661)); }); L259962: t259963; }); truthy(t259965) ? t259965 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t259970 = ({ Value t259968; t259968 = ({ const Value t259969 = get(get(self, NM(1324), SITE(171662)), NM(3977), SITE(171663)); if (t259969.none()) goto L259967; get(t259969, NM(115), SITE(171664)); }); L259967: t259968; }); truthy(t259970) ? t259970 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t259966[] = {TX(16730)}; call(touch2_102980, undefined, t259966, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_102979) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t259974 = ({ Value t259972; t259972 = ({ const Value t259973 = get(get(self, NM(1324), SITE(171665)), NM(3978), SITE(171666)); if (t259973.none()) goto L259971; get(t259973, NM(115), SITE(171667)); }); L259971: t259972; }); truthy(t259974) ? t259974 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t259975[] = {TX(16719)}; call(touch2_102980, undefined, t259975, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t259979 = ({ Value t259977; t259977 = ({ const Value t259978 = get(get(self, NM(1324), SITE(171668)), NM(1545), SITE(171669)); if (t259978.none()) goto L259976; get(t259978, NM(115), SITE(171670)); }); L259976: t259977; }); truthy(t259979) ? t259979 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t259980[] = {TX(3773)}; call(touch2_102980, undefined, t259980, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2757), SITE(171671)), (({ Value t259986 = ({ Value t259983; t259983 = ({ const Value t259984 = get(get(self, NM(2621), SITE(171679)), NM(479), SITE(171680)); if (t259984.none()) goto L259982; get(t259984, NM(1340), SITE(171681)); }); L259982: t259983; }); equal(t259986, ({ const Value t259985 = get(q2_102975, NM(1340), SITE(171682)); truthy(t259985) ? t259985 : Value(0.0); })); }) ? get(({ const Value t259981[] = {get(get(get(self, NM(2621), SITE(171672)), NM(479), SITE(171673)), NM(110), SITE(171674)), get(get(get(self, NM(2621), SITE(171675)), NM(479), SITE(171676)), NM(1019), SITE(171677))}; call(G.paintOf2_1261, undefined, t259981, uint32_t(2)); }), NM(128), SITE(171678)) : null)})}; invoke(t259952, NM(427), SITE(171683), t259953, uint32_t(2)); }); });
} else {
(void)({ const Value t259987 = global(NM(50), SITE(171684)); ({ const Value t259988[] = {s2_102981, made(SHAPE(2666), {(equal(r_102978, TX(16731)) ? get(q2_102975, NM(1269), SITE(171685)) : null), Value((equal(r_102978, TX(16732)) ? 1.0 : 0.0)), (equal(r_102978, TX(16733)) ? Value(1.0) : get(w_102977, NM(2179), SITE(171686))), Value(equal(r_102978, TX(3776))), Value(equal(r_102978, TX(816))), Value(equal(r_102978, TX(6574))), Value(equal(r_102978, TX(16734))), Value(equal(r_102978, TX(16735))), Value(equal(r_102978, TX(16734))), Value(equal(r_102978, TX(16735))), Value(!truthy(double(i32(num(({ const Value t259992 = ({ Value t259990; t259990 = ({ const Value t259991 = get(get(self, NM(1324), SITE(171687)), NM(2328), SITE(171688)); if (t259991.none()) goto L259989; get(t259991, NM(115), SITE(171689)); }); L259989: t259990; }); truthy(t259992) ? t259992 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t259993[] = {TX(910)}; call(touch2_102980, undefined, t259993, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t259995; t259995 = ({ const Value t259996 = get(self, NM(3079), SITE(171690)); if (t259996.none()) goto L259994; ({ const Value t259997[] = {Value(function(w19461, "", 1, {}, 2))}; invoke(t259996, NM(55), SITE(171691), t259997, uint32_t(1)); }); }); L259994: t259995; })) ? 0.06 : 0.0))})}; invoke(t259987, NM(427), SITE(171692), t259988, uint32_t(2)); }); });
}
}
return s2_102981;
}
// shows 163960
Value w19523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103190 = c[0]; 
return ({ const Value t260620 = ({ const bool t260619 = equal(({ Value t260614; t260614 = ({ const Value t260615 = v_103190; if (t260615.none()) goto L260613; get(t260615, NM(1949), SITE(172280)); }); L260613: t260614; }), TX(192)); t260619 ? Value(t260619) : ({ Value t260617; t260617 = ({ const Value t260618 = v_103190; if (t260618.none()) goto L260616; get(t260618, NM(419), SITE(172281)); }); L260616: t260617; }); }); !truthy(t260620) ? t260620 : Value(!looseEqual(get(v_103190, NM(110), SITE(172282)), null)); });
}
// function 164036
Value w19548(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_103240 = c.fn->held_()[0]; const Value next3_103237 = c.fn->held_()[1]; const Value id_103239 = c.fn->held_()[2]; const Value say5_103257 = c.fn->held_()[3];   
(void)({ const Value t260829 = self; ({ const Value t260830[] = {x_103240}; invoke(t260829, NM(929), SITE(172487), t260830, uint32_t(1)); }); });
(void)({ const Value t260831 = null; set(get(self, NM(360), SITE(172488)), NM(193), t260831, SITE(172489)); t260831; });
if (!truthy(({ const Value t260832 = self; ({ const Value t260833[] = {next3_103237, id_103239, Value(true)}; invoke(t260832, NM(448), SITE(172490), t260833, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260834 = null; set(get(self, NM(360), SITE(172491)), NM(2034), t260834, SITE(172492)); t260834; });
(void)({ const Value t260835 = get(self, NM(360), SITE(172493)); ({ const Value t260836[] = {x_103240, say5_103257, Value(0.4)}; invoke(t260835, NM(3932), SITE(172494), t260836, uint32_t(3)); }); });
return undefined;
}
// function 164246
Value w19580(const Call& c) { (void)c;   const Value q2_103335 = c.fn->held_()[0]; const Value c2_103336 = c.fn->held_()[1]; const Value t_103337 = c.fn->held_()[2];  Value p_103339 = c[0]; 
return ({ Value t261010; t261010 = ({ const Value t261011 = q2_103335; const Value t261012 = get(t261011, NM(533), SITE(172666)); if (t261012.none()) goto L261009; ({ const Value t261013[] = {p_103339, get(c2_103336, NM(630), SITE(172667)), t_103337}; call(t261012, t261011, t261013, uint32_t(3)); }); }); L261009: t261010; });
}
// function 164323
Value w19599(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103389 = c[0]; 
return ({ const Value t261075 = p3_103389; ({ const Value t261076[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5239, G.INK14_5226, Value(0.005)}; invoke(t261075, NM(126), SITE(172717), t261076, uint32_t(7)); }); });
}
// clamp45 164660
Value w19640(const Call& c) { (void)c;     Value x_103484 = c[0]; Value a2_103485 = c[1]; Value b_103486 = c[2]; 
return (less(x_103484, a2_103485, 0) ? a2_103485 : (less(x_103484, b_103486, 1) ? b_103486 : x_103484));
}
// function 164882
Value w19685(const Call& c) { Globals& G = *now_; (void)c;   const Value p_103596 = c.fn->held_()[0]; const Value r_103600 = c.fn->held_()[1]; const Value a2_103598 = c.fn->held_()[2]; const Value y_103599 = c.fn->held_()[3];   
(void)({ const Value t261599 = get(p_103596, NM(7), SITE(173115)); invoke(t261599, NM(159), SITE(173116), nullptr, uint32_t(0)); });
{ double i_103601 = 0.0;
for (; (i_103601 <= 28.0); (i_103601 = (i_103601 + 1.0))) {
{
double e_103602 = ({ double t261601 = (i_103601 / 28.0); (t261601 * num(G.TAU81_5278)); }); double q2_103603 = (num(r_103600) * ({ double t261602 = (1.0 + (0.12 * std::sin(num(add(Value((e_103602 * 3.0)), a2_103598))))); (t261602 + (0.07 * std::sin(((e_103602 * 5.0) + (num(r_103600) * 9.0))))); }));
(void)({ const Value t261603 = get(p_103596, NM(7), SITE(173117)); ({ const Value t261604[] = {add(a2_103598, Value((std::cos(e_103602) * q2_103603))), add(y_103599, Value(((std::sin(e_103602) * q2_103603) * 0.13)))}; invoke(t261603, NM(165), SITE(173118), t261604, uint32_t(2)); }); });
}
} }
(void)({ const Value t261605 = get(p_103596, NM(7), SITE(173119)); invoke(t261605, NM(164), SITE(173120), nullptr, uint32_t(0)); });
(void)({ const Value t261606 = TX(16845); set(get(p_103596, NM(7), SITE(173121)), NM(25), t261606, SITE(173122)); t261606; });
(void)({ const Value t261607 = get(p_103596, NM(7), SITE(173123)); invoke(t261607, NM(161), SITE(173124), nullptr, uint32_t(0)); });
return undefined;
}
// tyre2 164904
Value f19689(double a2_103623, double r_103624, double n3_103625, Value p_103618, Value cream_103621, Value red_103620, Value o_103619) { Globals& G = *now_; 
(void)({ const Value t261640 = p_103618; ({ const Value t261641[] = {Value(a2_103623), Value(r_103624), Value(r_103624), TX(5708)}; invoke(t261640, NM(112), SITE(173138), t261641, uint32_t(4)); }); });
(void)({ const Value t261642 = p_103618; ({ const Value t261643[] = {Value(a2_103623), Value(r_103624), Value((r_103624 * 0.62)), cream_103621}; invoke(t261642, NM(112), SITE(173139), t261643, uint32_t(4)); }); });
(void)({ const Value t261644 = p_103618; ({ const Value t261645[] = {Value(a2_103623), Value(r_103624), Value((r_103624 * 0.5)), TX(16855), Value(0.0)}; invoke(t261644, NM(112), SITE(173140), t261645, uint32_t(5)); }); });
(void)({ const Value t261646 = p_103618; ({ const Value t261647[] = {Value(a2_103623), Value(r_103624), Value((r_103624 * 0.2)), red_103620}; invoke(t261646, NM(112), SITE(173141), t261647, uint32_t(4)); }); });
if (!truthy(get(o_103619, NM(107), SITE(173142)))) {
{ double i_103626 = 0.0;
for (; (i_103626 < n3_103625); (i_103626 = (i_103626 + 1.0))) {
{
double e_103627 = ({ double t261649 = (i_103626 / n3_103625); (t261649 * num(G.TAU81_5278)); });
(void)({ const Value t261650 = p_103618; ({ const Value t261651[] = {listed({listed({Value((a2_103623 + ((std::cos(e_103627) * r_103624) * 0.84))), Value((r_103624 + ((std::sin(e_103627) * r_103624) * 0.84)))}), listed({Value((a2_103623 + ((std::cos((e_103627 + 0.12)) * r_103624) * 0.99))), Value((r_103624 + ((std::sin((e_103627 + 0.12)) * r_103624) * 0.99)))})}), TX(16856), Value((r_103624 * 0.07))}; invoke(t261650, NM(183), SITE(173143), t261651, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 165949
Value w19817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_104137 = c.fn->held_()[0]; const Value b_104138 = c.fn->held_()[1];  Value p2_104146 = c[0]; 
return ({ const Value t263122 = q2_104137; ({ const Value t263123[] = {p2_104146, b_104138, get(self, NM(217), SITE(174166))}; invoke(t263122, NM(88), SITE(174167), t263123, uint32_t(3)); }); });
}
// function 166434
Value w19871(const Call& c) { Globals& G = *now_; (void)c;   const double w_104441 = num(c.fn->held_()[0]); const double h4_104442 = num(c.fn->held_()[1]); const double mouth2_104445 = num(c.fn->held_()[2]);  Value p2_104475 = c[0]; 
(void)({ const Value t263955 = p2_104475; ({ const Value t263956[] = {listed({listed({Value(((-w_104441) / 2.0)), Value((h4_104442 / 2.0))}), listed({Value((w_104441 / 2.0)), Value((h4_104442 / 2.0))}), listed({Value(((w_104441 / 2.0) - 0.012)), Value((((h4_104442 / 2.0) - 0.02) + (0.055 * mouth2_104445)))}), listed({Value((((-w_104441) / 2.0) + 0.012)), Value((((h4_104442 / 2.0) - 0.02) + (0.055 * mouth2_104445)))})}), ((mouth2_104445 > 0.4) ? TX(17127) : TX(17128)), Value(1.0), Value(0.0011)}; invoke(t263955, NM(221), SITE(174855), t263956, uint32_t(4)); }); });
(void)({ const Value t263957 = p2_104475; ({ const Value t263958[] = {listed({listed({Value((((-w_104441) / 2.0) + 0.01)), Value((((-h4_104442) / 2.0) + 0.02))}), listed({Value((((-w_104441) / 2.0) + 0.034)), Value((((-h4_104442) / 2.0) + 0.004))})}), TX(17129), Value(0.0012)}; invoke(t263957, NM(183), SITE(174856), t263958, uint32_t(3)); }); });
(void)({ const Value t263959 = p2_104475; ({ const Value t263960[] = {listed({listed({Value(((w_104441 / 2.0) - 0.03)), Value(((h4_104442 / 2.0) - 0.03))}), listed({Value(((w_104441 / 2.0) - 0.008)), Value(((h4_104442 / 2.0) - 0.05))})}), TX(17130), Value(0.0012)}; invoke(t263959, NM(183), SITE(174857), t263960, uint32_t(3)); }); });
(void)({ const Value t263961 = p2_104475; ({ const Value t263962[] = {listed({listed({Value((((-w_104441) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_104441 / 2.0) - 0.004)), Value((-0.016))})}), TX(17131), Value(0.003)}; invoke(t263961, NM(183), SITE(174858), t263962, uint32_t(3)); }); });
(void)({ const Value t263963 = p2_104475; ({ const Value t263964[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17132), Value(0.0016)}; invoke(t263963, NM(216), SITE(174859), t263964, uint32_t(7)); }); });
(void)({ const Value t263965[] = {p2_104475, TX(4079), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17133), Value(0.0021)}; call(G.hand3_5356, undefined, t263965, uint32_t(7)); });
return undefined;
}
// function 166524
Value w19889(const Call& c) { (void)c;     Value k_104550 = c[0]; 
return listed({k_104550, listed({TX(17149), TX(17150)})});
}
// function 166531
Value w19893(const Call& c) { (void)c;     Value q2_104559 = c[0]; 
return element(q2_104559, 1.0);
}
// wall 166707
Value w19913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104597 = c[0]; Value b_104598 = c[1]; Value d_104599 = c[2]; 
Value k_104600 = get(self, NM(135), SITE(175042));
(void)({ const Value t264196 = TX(17041); set(x_104597, NM(25), t264196, SITE(175043)); t264196; });
(void)({ const Value t264197 = x_104597; ({ const Value t264198[] = {Value(0.0), Value(0.0), get(b_104598, NM(27), SITE(175044)), get(b_104598, NM(40), SITE(175045))}; invoke(t264197, NM(44), SITE(175046), t264198, uint32_t(4)); }); });
{ double a2_104601 = 0.0;
for (; (a2_104601 < 1.0); (void)(a2_104601 = (a2_104601 + 0.06))) {
{
(void)({ const Value t264200 = TX(17153); set(x_104597, NM(25), t264200, SITE(175047)); t264200; });
(void)({ const Value t264201 = x_104597; ({ const Value t264202[] = {Value((a2_104601 * num(k_104600))), Value(0.0), Value((0.028 * num(k_104600))), get(b_104598, NM(40), SITE(175048))}; invoke(t264201, NM(44), SITE(175049), t264202, uint32_t(4)); }); });
}
} }
{ double i_104602 = 0.0;
for (; (i_104602 < 260.0); (i_104602 = (i_104602 + 1.0))) {
{
(void)({ const Value t264204 = (truthy(Jmod(i_104602, 2.0)) ? TX(17154) : TX(17155)); set(x_104597, NM(25), t264204, SITE(175050)); t264204; });
(void)({ const Value t264205 = x_104597; ({ const Value t264206[] = {Value(({ Value t264208 = ({ const Value t264207[] = {Value(1.0), Value(i_104602)}; call(G.hash_224, undefined, t264207, uint32_t(2)); }); (num(t264208) * num(get(b_104598, NM(27), SITE(175051)))); })), Value(({ Value t264210 = ({ const Value t264209[] = {Value(2.0), Value(i_104602)}; call(G.hash_224, undefined, t264209, uint32_t(2)); }); (num(t264210) * num(get(b_104598, NM(40), SITE(175052)))); })), Value(((2.0 + (4.0 * num(({ const Value t264211[] = {Value(3.0), Value(i_104602)}; call(G.hash_224, undefined, t264211, uint32_t(2)); })))) * num(d_104599))), Value((1.1 * num(d_104599)))}; invoke(t264205, NM(44), SITE(175053), t264206, uint32_t(4)); }); });
}
} }
return undefined;
}
// tin 166927
Value w19944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104719 = c[0]; Value q2_104720 = c[1]; Value arm3_104721 = c[2]; 
Value L3_104722 = ({ const Value t264564 = get(get(self, NM(630), SITE(175304)), NM(790), SITE(175305)); ({ const Value t264565[] = {Value(function(w19945, "", 1, {self}, 2))}; invoke(t264564, NM(52), SITE(175306), t264565, uint32_t(1)); }); }); Value e_104723 = ({ const Value t264566 = L3_104722; ({ const Value t264567[] = {Value((-1.0))}; invoke(t264566, NM(53), SITE(175307), t264567, uint32_t(1)); }); }); double u_104724 = ({ Value t264568 = get(self, NM(122), SITE(175308)); (num(t264568) - num(element(e_104723, 0.0))); }); Value from3_104725 = (less(lengthOf(L3_104722, SITE(175310)), Value(1.0), 1) ? element(({ const Value t264569 = L3_104722; ({ const Value t264570[] = {Value((-2.0))}; invoke(t264569, NM(53), SITE(175309), t264570, uint32_t(1)); }); }), 1.0) : element(e_104723, 1.0)); Value f3_104726 = ({ const Value t264571[] = {Value((u_104724 / 0.42))}; call(G.clamp48_5362, undefined, t264571, uint32_t(1)); }); Value tip2_104727 = (equal(from3_104725, element(e_104723, 1.0)) ? element(e_104723, 1.0) : Value((truthy(element(e_104723, 1.0)) ? (less(f3_104726, Value(1.0), 0) ? (num(f3_104726) * num(f3_104726)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_104724 - 0.42)))) * std::fabs(std::sin(((u_104724 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t264572[] = {f3_104726}; call(G.ease25_5364, undefined, t264572, uint32_t(1)); })))))); double W8_104728 = 0.08; double H6_104729 = G.TOP11_5371; double r_104730 = 0.013;
(void)({ const Value t264573 = p_104719; ({ const Value t264574[] = {Value(G.TIN5_5370), Value(0.0), Value(function(w19946, "", 1, {tip2_104727}, 2))}; invoke(t264573, NM(431), SITE(175311), t264574, uint32_t(3)); }); });
(void)({ const Value t264575 = p_104719; ({ const Value t264576[] = {Value(({ double t264577 = G.TIN5_5370; (t264577 + (W8_104728 * num(tip2_104727))); })), Value((({ double t264578 = (W8_104728 * num(tip2_104727)); (t264578 * std::sin(((num(tip2_104727) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19947, "", 1, {Value(W8_104728), tip2_104727, Value(H6_104729), Value(r_104730), q2_104720, arm3_104721, self}, 2))}; invoke(t264575, NM(431), SITE(175312), t264576, uint32_t(3)); }); });
if (truthy(arm3_104721)) {
{
(void)({ const Value t264579 = self; ({ const Value t264580[] = {p_104719, arm3_104721}; invoke(t264579, NM(639), SITE(175313), t264580, uint32_t(2)); }); });
(void)({ const Value t264581 = self; ({ const Value t264582[] = {p_104719, arm3_104721}; invoke(t264581, NM(198), SITE(175314), t264582, uint32_t(2)); }); });
}
}
return undefined;
}
// function 166992
Value w19956(const Call& c) { (void)c;   const double f3_104753 = num(c.fn->held_()[0]);  Value p2_104754 = c[0]; 
for (Walk t264671(listed({Value((-1.0)), Value(1.0)})); t264671.next();) { Value d_104755 = t264671.now();
(void)({ const Value t264672 = p2_104754; ({ const Value t264673[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_104755) * (0.006 + (0.017 * f3_104753)))), Value(0.017)}), listed({Value((num(d_104755) * (0.008 + (0.012 * f3_104753)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17223), TX(17224), Value(0.0012)}; invoke(t264672, NM(221), SITE(175397), t264673, uint32_t(4)); }); });
}
(void)({ const Value t264674 = p2_104754; ({ const Value t264675[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17225), Value(0.0)}; invoke(t264674, NM(216), SITE(175398), t264675, uint32_t(6)); }); });
return undefined;
}
// bake 167075
Value w19961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264698 = listOf(({ const Value t264696 = self; ({ const Value t264697[] = {Value(G.HIGH11_5389), Value(G.LOW14_5390)}; invoke(t264696, NM(2572), SITE(175415), t264697, uint32_t(2)); }); })); Value b_104763 = element(t264698, 0.0); Value l_104764 = element(t264698, 1.0); Value d_104765 = element(t264698, 2.0); Value k_104766 = get(self, NM(135), SITE(175416)); Value x_104767 = ({ const Value t264699 = b_104763; ({ const Value t264700[] = {TX(19)}; invoke(t264699, NM(41), SITE(175417), t264700, uint32_t(1)); }); }); Value p_104768 = ({ const Value t264701[] = {x_104767, k_104766}; construct(G.Pen7_5384, t264701, uint32_t(2)); }); const Value t264702 = listOf(G.PANE3_5391); Value a2_104769 = element(t264702, 0.0); Value y02_104770 = element(t264702, 1.0); Value w_104771 = element(t264702, 2.0); Value h4_104772 = element(t264702, 3.0); double f3_104773 = 0.026; double g_104774 = 0.018;
(void)({ const bool t264703 = true; set(p_104768, NM(830), Value(t264703), SITE(175418)); t264703; });
(void)({ const Value t264704 = self; ({ const Value t264705[] = {x_104767, b_104763, d_104765}; invoke(t264704, NM(341), SITE(175419), t264705, uint32_t(3)); }); });
(void)({ const Value t264706 = p_104768; ({ const Value t264707[] = {Value(0.0), get(self, NM(224), SITE(175420)), Value(function(w19962, "", 1, {a2_104769, Value(f3_104773), Value(g_104774), y02_104770, w_104771, h4_104772, self}, 2))}; invoke(t264706, NM(53), SITE(175421), t264707, uint32_t(3)); }); });
(void)({ const Value t264708 = x_104767; ({ const Value t264709[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264708, NM(1037), SITE(175422), t264709, uint32_t(6)); }); });
(void)({ const Value t264710 = x_104767; ({ const Value t264711[] = {Value((num(a2_104769) * num(k_104766))), Value(({ Value t264712 = get(self, NM(224), SITE(175423)); (num(t264712) - (num(add(y02_104770, h4_104772)) * num(k_104766))); })), Value((num(w_104771) * num(k_104766))), Value((num(h4_104772) * num(k_104766)))}; invoke(t264710, NM(1768), SITE(175424), t264711, uint32_t(4)); }); });
Value y_104775 = ({ const Value t264713 = l_104764; ({ const Value t264714[] = {TX(19)}; invoke(t264713, NM(41), SITE(175425), t264714, uint32_t(1)); }); });
(void)({ const Value t264715 = TX(17228); set(y_104775, NM(25), t264715, SITE(175426)); t264715; });
(void)({ const Value t264716 = y_104775; ({ const Value t264717[] = {Value(0.0), Value(0.0), get(l_104764, NM(27), SITE(175427)), get(l_104764, NM(40), SITE(175428))}; invoke(t264716, NM(44), SITE(175429), t264717, uint32_t(4)); }); });
(void)({ const Value t264718 = TX(296); set(y_104775, NM(220), t264718, SITE(175430)); t264718; });
(void)({ double t264719 = (num(get(l_104764, NM(27), SITE(175431))) * 0.66); double t264720 = (num(get(l_104764, NM(40), SITE(175432))) * 0.1); double t264721 = (num(get(l_104764, NM(27), SITE(175433))) * 0.72); double t264722 = (num(get(l_104764, NM(40), SITE(175434))) * 1.1); f1760(y_104775, Value(t264719), Value(t264720), Value(t264721), Value(t264722), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t264723 = (num(get(l_104764, NM(27), SITE(175435))) * 0.74); double t264724 = (num(get(l_104764, NM(40), SITE(175436))) * 0.4); double t264725 = (num(get(l_104764, NM(27), SITE(175437))) * 0.4); double t264726 = (num(get(l_104764, NM(40), SITE(175438))) * 0.7); f1760(y_104775, Value(t264723), Value(t264724), Value(t264725), Value(t264726), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t264727 = TX(97); set(y_104775, NM(220), t264727, SITE(175439)); t264727; });
(void)({ const Value t264728 = TX(17229); set(y_104775, NM(25), t264728, SITE(175440)); t264728; });
(void)({ const Value t264729 = y_104775; ({ const Value t264730[] = {Value((num(a2_104769) * num(k_104766))), Value(({ Value t264731 = get(self, NM(224), SITE(175441)); (num(t264731) - (num(add(y02_104770, h4_104772)) * num(k_104766))); })), Value((num(w_104771) * num(k_104766))), Value((num(h4_104772) * num(k_104766)))}; invoke(t264729, NM(44), SITE(175442), t264730, uint32_t(4)); }); });
(void)({ const Value t264732 = self; invoke(t264732, NM(2921), SITE(175443), nullptr, uint32_t(0)); });
return undefined;
}
// function 167703
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105190 = truthy(c.fn->held_()[0]); const Value on13_105191 = c.fn->held_()[1];  Value p4_105196 = c[0]; 
(void)({ const Value t265694 = p4_105196; ({ const Value t265695[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t265696 = p4_105196; ({ const Value t265697[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17339)}), listed({Value(1.0), TX(17340)})}; invoke(t265696, NM(236), SITE(175908), t265697, uint32_t(6)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265694, NM(126), SITE(175909), t265695, uint32_t(7)); }); });
(void)({ const Value t265698 = p4_105196; ({ const Value t265699[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_105190 ? TX(17341) : TX(17342)), G.INK20_5408, Value(0.03)}; invoke(t265698, NM(126), SITE(175910), t265699, uint32_t(7)); }); });
if (!dead2_105190) {
{
(void)({ const Value t265700 = p4_105196; ({ const Value t265701[] = {TX(17343), Value(0.28), Value(0.3), Value(0.11), TX(17344), TX(11), Value(600.0)}; invoke(t265700, NM(122), SITE(175911), t265701, uint32_t(7)); }); });
(void)({ const Value t265702 = p4_105196; ({ const Value t265703[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17345), Value(0.0)}; invoke(t265702, NM(126), SITE(175912), t265703, uint32_t(6)); }); });
}
} else {
if (less(on13_105191, Value(0.0), 1)) {
(void)({ const Value t265704 = p4_105196; ({ const Value t265705[] = {Value((0.28 - (0.18 * num(on13_105191)))), Value(0.33), Value((0.36 * num(on13_105191))), Value(0.008), TX(17346), Value(0.0)}; invoke(t265704, NM(126), SITE(175913), t265705, uint32_t(6)); }); });
}
}
(void)({ const Value t265706 = p4_105196; ({ const Value t265707[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5397), Value(0.02)}; invoke(t265706, NM(183), SITE(175914), t265707, uint32_t(3)); }); });
return undefined;
}
// ridge7 169062
Value f20239(double n3_105719, double hi_105720, Value c3_105721, double k_105722, Value y_105715, Value w_105714, Value p_105713) { Globals& G = *now_; 
Value l_105723 = listed({listed({Value((-0.2)), Value((num(y_105715) - 0.3))})});
{ double i_105724 = 0.0;
for (; (i_105724 <= n3_105719); (i_105724 = (i_105724 + 1.0))) {
(void)({ const Value t267081 = l_105723; ({ const Value t267082[] = {listed({Value((({ double t267083 = (i_105724 / n3_105719); (t267083 * num(add(w_105714, Value(0.4)))); }) - 0.2)), add(y_105715, Value((hi_105720 * (0.35 + (0.65 * num(({ const Value t267084[] = {Value(k_105722), Value(i_105724)}; call(G.hash_224, undefined, t267084, uint32_t(2)); })))))))})}; invoke(t267081, NM(2), SITE(176547), t267082, uint32_t(1)); }); });
} }
(void)({ const Value t267085 = l_105723; ({ const Value t267086[] = {listed({add(w_105714, Value(0.2)), Value((num(y_105715) - 0.3))})}; invoke(t267085, NM(2), SITE(176548), t267086, uint32_t(1)); }); });
(void)({ const Value t267087 = p_105713; ({ const Value t267088[] = {l_105723, c3_105721, Value(0.0)}; invoke(t267087, NM(221), SITE(176549), t267088, uint32_t(3)); }); });
return undefined;
}
// function 170504
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value p_106457 = c[0]; Value w_106458 = c[1]; Value h4_106459 = c[2]; 
(void)({ const Value t269104[] = {p_106457, w_106458, h4_106459, TX(17886)}; call(G.boards10_5518, undefined, t269104, uint32_t(4)); });
(void)({ const Value t269105 = p_106457; ({ const Value t269106[] = {Value(0.23), Value((num(h4_106459) / 2.0)), Value(function(w20496, "", 1, {}, 2)), Value((-0.03))}; invoke(t269105, NM(431), SITE(177462), t269106, uint32_t(4)); }); });
return undefined;
}
// sweet 171026
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106804 = c[0]; 
return ({ const Value t269972[] = {Value(0.8), Value(0.0), Value(function(w20603, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4396), Value((-4.0)), Value(0.5)})}), Value(function(w20604, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269972, uint32_t(4)); });
}
// towerclock 171109
Value w20618(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106853 = c[0]; 
return ({ const Value t270083[] = {Value(1.7), Value(0.0), Value(function(w20619, "", 3, {}, 2)), made(SHAPE(2830), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4586), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4401), Value((-8.0)), Value(0.5)})}), Value(function(w20620, "live", 3, {}, 2)), Value(function(w20621, "over", 1, {}, 2))})}; call(G.FLAT2_5506, undefined, t270083, uint32_t(4)); });
}
// who 171418
Value w20667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_107002 = c[0]; Value t270526 = c[1]; if (t270526.undef()) t270526 = get(S37_107002, NM(179), SITE(178290)); Value name_107003 = t270526; Value t270527 = c[2]; if (t270527.undef()) t270527 = Value(array()); Value more7_107004 = t270527; Value t270528 = c[3]; if (t270528.undef()) t270528 = TX(2); Value set7_107005 = t270528; 
Value l_107006 = ({ const Value t270529[] = {({ const Value t270536 = ({ const Value t270534 = ({ const Value t270533 = ({ Value t270531; t270531 = ({ const Value t270532 = get(S37_107002, NM(2004), SITE(178291)); if (t270532.none()) goto L270530; element(t270532, name_107003); }); L270530: t270531; }); truthy(t270533) ? t270533 : TX(2); }); ({ const Value t270535[] = {TX(197)}; invoke(t270534, NM(20), SITE(178292), t270535, uint32_t(1)); }); }); ({ const Value t270537[] = {global(NM(501), SITE(178293))}; invoke(t270536, NM(52), SITE(178294), t270537, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178295)), t270529, uint32_t(1)); });
(void)({ Value t270538 = get(S37_107002, NM(246), SITE(178296)); f20668(t270538, get(S37_107002, NM(179), SITE(178297)), name_107003, l_107006); });
(void)f20668(more7_107004, set7_107005, name_107003, l_107006);
return l_107006;
}
// function 172251
Value w20867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107406 = c[0]; 
return ({ const Value t272138 = self; ({ const Value t272139[] = {add(TX(18335), get(g_107406, NM(1933), SITE(180042))), get(g_107406, NM(1933), SITE(180043)), Value(toStr(lengthOf(get(g_107406, NM(74), SITE(180044)), SITE(180045)))), TX(2), Value(function(w20868, "", 0, {g_107406}, 2))}; invoke(t272138, NM(4035), SITE(180046), t272139, uint32_t(5)); }); });
}
// function 173684
Value w21045(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273376 = G.host3_5560; ({ const Value t273377[] = {TX(2725), made(SHAPE(1048), {Value(6.0), Value(1.0)})}; invoke(t273376, NM(2313), SITE(181222), t273377, uint32_t(2)); }); });
}
// walk4 173703
Value w21049(const Call& c) { Globals& G = *now_; (void)c;     Value v_107659 = c[0]; 
(void)({ const Value t273389[] = {G.backT_5724}; call(global(NM(1212), SITE(181230)), undefined, t273389, uint32_t(1)); });
if (truthy(v_107659)) {
{
(void)(G.backAt_5723 = ({ const Value t273390 = global(NM(1026), SITE(181231)); invoke(t273390, NM(937), SITE(181232), nullptr, uint32_t(0)); }));
(void)({ const Value t273391[] = {Value(true)}; call(G.walks_5726, undefined, t273391, uint32_t(1)); });
}
} else {
if (truthy(G.back4_5722)) {
(void)(G.backT_5724 = ({ const Value t273392[] = {Value(function(w21050, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t273395 = ({ double t273394 = G.STEP13_5725; (t273394 - num(({ const Value t273393 = global(NM(1026), SITE(181234)); invoke(t273393, NM(937), SITE(181235), nullptr, uint32_t(0)); }))); }); add(Value(t273395), G.backAt_5723); }))))}; call(global(NM(1028), SITE(181233)), undefined, t273392, uint32_t(2)); }));
}
}
return undefined;
}
// bDown 173746
Value w21059(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_5732 = Value(false)); (call(G.live2_5665, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5736, undefined, nullptr, uint32_t(0)) : call(G.downDown_5733, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t273425 = less(get(get(G.host3_5560, NM(937), SITE(181274)), NM(1392), SITE(181275)), Value(0.0), 1); t273425 ? Value(t273425) : ({ const Value t273424[] = {Value(true)}; call(G.power_5713, undefined, t273424, uint32_t(1)); }); }); (({ const Value t273426[] = {Value(true)}; call(G.crank6_5721, undefined, t273426, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5634, undefined, nullptr, uint32_t(0))) ? f6050(Value(true)) : (truthy(({ const Value t273430 = ({ const bool t273429 = equal(get(G.S36_5579, NM(1017), SITE(181277)), TX(38)); !t273429 ? Value(t273429) : get(get(get(G.S36_5579, NM(928), SITE(181278)), NM(1430), SITE(181279)), NM(2387), SITE(181280)); }); !truthy(t273430) ? t273430 : Value(less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t273427 = G.host3_5560; ({ const Value t273428[] = {TX(3029)}; invoke(t273427, NM(2313), SITE(181276), t273428, uint32_t(1)); }); }) : (truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5736, undefined, nullptr, uint32_t(0)) : call(G.downDown_5733, undefined, nullptr, uint32_t(0)))))));
}
// function 173804
Value w21078(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_107675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_107674 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107677 = c[0]; 
if (((({ Value t273479 = ({ const Value t273478[] = {e_107677}; call(G.fingerTime_46, undefined, t273478, uint32_t(1)); }); (num(t273479) - num(t0_107675->v)); }) < 300.0) && (({ double t273482 = ({ Value t273480 = get(e_107677, NM(2349), SITE(181319)); (num(t273480) - num(x02_107673->v)); }); Jhypot(t273482, ({ Value t273481 = get(e_107677, NM(2350), SITE(181320)); (num(t273481) - num(y02_107674->v)); })); }) < 8.0))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// fixed2 174089
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value k_107707 = c[0]; 
return ({ const bool t273640 = !!truthy(get(G.S36_5579, NM(1781), SITE(181490))); !t273640 ? Value(t273640) : ({ const Value t273639 = ({ const Value t273630 = listed({TX(2967), TX(2440), TX(2795), TX(18500), TX(3329)}); ({ const Value t273631[] = {k_107707}; invoke(t273630, NM(277), SITE(181491), t273631, uint32_t(1)); }); }); truthy(t273639) ? t273639 : ({ const Value t273638 = ({ const Value t273632 = k_107707; ({ const Value t273633[] = {TX(18501)}; invoke(t273632, NM(354), SITE(181492), t273633, uint32_t(1)); }); }); !truthy(t273638) ? t273638 : Value(!truthy(({ const Value t273634 = G.OURS3_5765; ({ const Value t273635[] = {({ const Value t273636 = k_107707; ({ const Value t273637[] = {Value(5.0)}; invoke(t273636, NM(211), SITE(181493), t273637, uint32_t(1)); }); })}; invoke(t273634, NM(277), SITE(181494), t273635, uint32_t(1)); }); }))); }); }); });
}
// function 174472
Value w21224(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5817 = Value(0.0));
if (truthy(({ const Value t274410 = G.sheet9_5774; !truthy(t274410) ? t274410 : Value(!equal(G.sheet9_5774, TX(2967))); }))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// spec 174617
Value w21239(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(928), SITE(182228));
}
// wake4 175110
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value t_107958 = c[0]; 
return (less(get(t_107958, NM(1400), SITE(182540)), Value((-2.0)), 0) ? TX(4989) : ((less(get(t_107958, NM(2375), SITE(182538)), Value(0.0), 2) && equal(get(G.S36_5579, NM(1017), SITE(182539)), TX(2780))) ? (less(get(t_107958, NM(1824), SITE(182525)), Value(2.0), 0) ? TX(14261) : G.DRY3_5868) : (truthy(({ const bool t274773 = less(get(t_107958, NM(1824), SITE(182537)), Value(8.0), 1); !t274773 ? Value(t274773) : call(G.live2_5665, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_107958, NM(1392), SITE(182527)), Value(0.0), 1) ? (less(get(t_107958, NM(35), SITE(182526)), Value(0.0), 1) ? TX(18944) : TX(18945)) : TX(18946)) : (truthy(({ const Value t274772 = ({ const Value t274770 = ({ const Value t274769 = call(G.easy_5731, undefined, nullptr, uint32_t(0)); !truthy(t274769) ? t274769 : Value(!less(get(t_107958, NM(2388), SITE(182534)), Value(0.0), 1)); }); !truthy(t274770) ? t274770 : Value(less(get(t_107958, NM(2375), SITE(182535)), Value(0.0), 1)); }); !truthy(t274772) ? t274772 : Value(!truthy(({ const Value t274771[] = {get(t_107958, NM(35), SITE(182536))}; call(G.stuckIn_5867, undefined, t274771, uint32_t(1)); }))); })) ? (truthy(({ const Value t274766 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t274766) ? t274766 : Value(less(get(t_107958, NM(1392), SITE(182528)), Value(0.0), 1)); })) ? TX(18947) : TX(18948)) : (!less(get(t_107958, NM(1392), SITE(182533)), Value(0.0), 1) ? (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? TX(18949) : TX(18950)) : (less(get(t_107958, NM(2375), SITE(182532)), Value(0.0), 2) ? TX(18951) : ({ const Value t274768 = ({ const Value t274767[] = {get(t_107958, NM(35), SITE(182529))}; call(G.stuckIn_5867, undefined, t274767, uint32_t(1)); }); truthy(t274768) ? t274768 : (less(get(t_107958, NM(2388), SITE(182531)), Value(0.0), 1) ? (less(get(t_107958, NM(2318), SITE(182530)), Value(45.0), 0) ? TX(18952) : TX(18953)) : TX(18954)); })))))));
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w43, "townfolk.js:50 function"},
{(const void*)f68, "sightnames.js:81 icon"},
{(const void*)f160, "germanykit.js:63 planted"},
{(const void*)f165, "form.js:11 line"},
{(const void*)f182, "waterface.js:33 off3"},
{(const void*)f220, "germanydom.js:22 cathedral"},
{(const void*)f261, "window.js:9 box10"},
{(const void*)w325, "road.js:124 function"},
{(const void*)w444, "road.js:211 wires"},
{(const void*)w451, "road.js:230 function"},
{(const void*)f459, "roadfine.js:35 mirror3"},
{(const void*)f469, "roadfine.js:77 tubes"},
{(const void*)w581, "figure.js:208 gascan"},
{(const void*)w615, "figure.js:212 jack"},
{(const void*)w634, "figure.js:214 pad"},
{(const void*)f664, "fauna.js:174 tail3"},
{(const void*)w794, "stationroom.js:100 function"},
{(const void*)f804, "roadstop.js:27 lanes"},
{(const void*)w817, "roadstop.js:37 function"},
{(const void*)w910, "stationlocal.js:57 function"},
{(const void*)w934, "stationlocal.js:69 function"},
{(const void*)w941, "stationlocal.js:70 function"},
{(const void*)g1103, "stationwild.js:17 function"}, {(const void*)w1103, "stationwild.js:17 function"},
{(const void*)g1387, "stationplays.js:62 walkies"}, {(const void*)w1387, "stationplays.js:62 walkies"},
{(const void*)w1579, "carart.js:1204 function"},
{(const void*)w1597, "carart.js:1236 bezierCurveTo"},
{(const void*)w1621, "carart.js:1297 function"},
{(const void*)f1687, "carart.js:1465 wheels2"},
{(const void*)w1701, "cloudpaint.js:28 heaps"},
{(const void*)w1737, "clouds.js:220 function"},
{(const void*)w1793, "roadcut.js:18 function"},
{(const void*)f1829, "groundwork.js:21 stones"},
{(const void*)f1871, "roadpaint.js:57 light4"},
{(const void*)f1967, "lightview.js:32 tailGlow"},
{(const void*)w2085, "roadview.js:483 r"},
{(const void*)f2089, "roadview.js:490 at14"}, {(const void*)w2089, "roadview.js:490 at14"},
{(const void*)f2094, "roadview.js:498 pt"},
{(const void*)f2181, "roadview.js:680 dim12"},
{(const void*)w2274, "roadview.js:272 function"},
{(const void*)f2421, "nevadaview.js:123 ledges"},
{(const void*)f2482, "nevadaland.js:71 r"},
{(const void*)w2536, "nevadaland.js:181 function"},
{(const void*)f2773, "asiaview.js:394 fronts7"}, {(const void*)w2773, "asiaview.js:394 fronts7"},
{(const void*)f2774, "asiaview.js:396 r"}, {(const void*)w2774, "asiaview.js:396 r"},
{(const void*)f2865, "africaplaces.js:97 grid2"},
{(const void*)f2906, "floridaview.js:109 grass"},
{(const void*)f2928, "floridaview.js:323 r"},
{(const void*)f2953, "floridaplaces.js:69 cane"},
{(const void*)w2958, "floridaplaces.js:74 function"},
{(const void*)w3124, "mooncity.js:118 function"},
{(const void*)f3150, "mooncity.js:147 rockAt"},
{(const void*)f3153, "mooncity.js:147 F6"},
{(const void*)w3229, "mooncity.js:247 paint"},
{(const void*)w3309, "mooncars.js:31 function"},
{(const void*)w3367, "dreamview.js:174 function"},
{(const void*)w3431, "japantokyo.js:58 function"},
{(const void*)w3527, "japantokyo.js:222 function"},
{(const void*)w3534, "japantokyo.js:231 function"},
{(const void*)w3579, "japansights.js:45 function"},
{(const void*)f3597, "japansights.js:79 ferriswheel"}, {(const void*)w3597, "japansights.js:79 ferriswheel"},
{(const void*)f3614, "japanplaces.js:9 r"},
{(const void*)f3755, "borewall.js:41 g"},
{(const void*)f3766, "borewall.js:68 pt"},
{(const void*)f3779, "bridges.js:30 q2"},
{(const void*)f3872, "mend.js:15 tint4"},
{(const void*)f3924, "form3.js:22 topAt2"},
{(const void*)f3959, "form3.js:107 U2"}, {(const void*)w3959, "form3.js:107 U2"},
{(const void*)f3963, "form3.js:137 uv"}, {(const void*)w3963, "form3.js:137 uv"},
{(const void*)w3982, "form3.js:151 function"},
{(const void*)f4038, "form3.js:167 b1"},
{(const void*)w4162, "meet.js:10 blind"},
{(const void*)w4166, "meet.js:11 at"},
{(const void*)f4259, "tokyo.js:34 low9"}, {(const void*)w4259, "tokyo.js:34 low9"},
{(const void*)f4298, "wetland.js:13 lev"},
{(const void*)w4322, "skin.js:15 function"},
{(const void*)w4325, "skin.js:15 function"},
{(const void*)f4390, "solid.js:33 X"},
{(const void*)w4397, "solid.js:36 function"},
{(const void*)w4442, "solid.js:68 function"},
{(const void*)f4465, "solid.js:76 d"},
{(const void*)f4540, "solid.js:148 lamps3"},
{(const void*)f4601, "traffic.js:438 stripes2"},
{(const void*)w4648, "moonview.js:28 function"},
{(const void*)f4712, "scene.js:231 h4"},
{(const void*)w4732, "crash.js:143 function"},
{(const void*)w5034, "career.js:413 function"},
{(const void*)f5101, "career.js:726 nextRound"},
{(const void*)f5122, "career.js:767 settle2"},
{(const void*)w5180, "career.js:923 function"},
{(const void*)f5223, "shopcal.js:10 P14"},
{(const void*)w5281, "shoprudy.js:40 function"},
{(const void*)w5388, "shopollie.js:72 function"},
{(const void*)w5418, "shopollie.js:132 function"},
{(const void*)w5419, "shopollie.js:132 function"},
{(const void*)f5421, "shopollie.js:139 box9"},
{(const void*)f5427, "shopollie.js:152 engine2"}, {(const void*)w5427, "shopollie.js:152 engine2"},
{(const void*)w5569, "shopshed.js:123 function"},
{(const void*)w5744, "shoppaint.js:35 function"},
{(const void*)w5888, "shopdeal.js:27 function"},
{(const void*)f5899, "shopdeal.js:84 hand2"},
{(const void*)f5924, "shopbig.js:12 start2"},
{(const void*)w5931, "shopbig.js:17 fx"},
{(const void*)f6025, "main.js:96 hushed"},
{(const void*)w6034, "main.js:121 say3"},
{(const void*)f6056, "main.js:334 setLevel"}, {(const void*)w6056, "main.js:334 setLevel"},
{(const void*)w6148, "draw.js:60 begin"},
{(const void*)w6271, "dials2.js:32 max"},
{(const void*)w6301, "dials2.js:110 live"},
{(const void*)w6385, "dials2.js:335 function"},
{(const void*)w6394, "dials2.js:353 function"},
{(const void*)w6517, "dials.js:139 line"},
{(const void*)w6520, "dials.js:142 box"},
{(const void*)w6588, "dials.js:292 back"},
{(const void*)w6624, "dials.js:375 rowOf"},
{(const void*)w6644, "dials.js:401 function"},
{(const void*)f6817, "clocks.js:208 of3"},
{(const void*)w6824, "clocks.js:213 tank"},
{(const void*)w6825, "clocks.js:213 function"},
{(const void*)w6860, "clocks.js:271 depth"},
{(const void*)w6873, "clocks.js:302 function"},
{(const void*)w6963, "roadshape.js:20 oursAt"},
{(const void*)w7020, "built.js:10 lotOf"},
{(const void*)w7036, "flow.js:21 to"},
{(const void*)w7156, "germanyview.js:45 barge"},
{(const void*)w7161, "germanyview.js:71 frisian"},
{(const void*)w7193, "germanyview.js:127 hives"},
{(const void*)w7297, "alpsview.js:38 alpchurch"},
{(const void*)w7319, "alpsview.js:70 gondola"},
{(const void*)w7411, "germanysights.js:39 settlement"},
{(const void*)f7521, "germanyland.js:57 mat5"}, {(const void*)w7521, "germanyland.js:57 mat5"},
{(const void*)w7619, "germanylittles.js:56 brassband"},
{(const void*)w7703, "roadcars.js:5 P3"},
{(const void*)w7745, "roadhorn.js:28 step"},
{(const void*)f7794, "roadfast.js:57 hold4"},
{(const void*)w7805, "roadfast.js:77 function"},
{(const void*)w7905, "roadroom.js:65 claim"},
{(const void*)w8028, "massif.js:10 peak"},
{(const void*)w8115, "figure.js:91 photo"},
{(const void*)w8168, "fauna.js:11 function"},
{(const void*)w8216, "roadbeasts.js:33 reach2"},
{(const void*)w8236, "roadside.js:37 want"},
{(const void*)w8239, "roadside.js:47 function"},
{(const void*)w8378, "roadstop.js:129 function"},
{(const void*)w8464, "stationrest.js:32 function"},
{(const void*)w8540, "stationplays.js:106 function"},
{(const void*)w8710, "stationlife.js:200 block"},
{(const void*)f8712, "stationlife.js:200 on13"},
{(const void*)w8822, "roadsky.js:40 come"},
{(const void*)f8856, "roadherd.js:22 h4"},
{(const void*)w8864, "roadherd.js:47 function"},
{(const void*)w8961, "carart.js:1310 function"},
{(const void*)w9066, "shopthings.js:1 mix"},
{(const void*)w9175, "roadage.js:147 moon"},
{(const void*)w9214, "cloudpaint.js:119 arc"},
{(const void*)w9257, "clouds.js:50 bell2"},
{(const void*)w9319, "weather.js:168 floods"},
{(const void*)w9352, "wild.js:56 chair"},
{(const void*)w9371, "wild.js:83 P14"},
{(const void*)w9379, "wild.js:92 function"},
{(const void*)w9439, "weatherview.js:77 function"},
{(const void*)w9444, "weatherview.js:83 function"},
{(const void*)w9519, "shopthings.js:60 creeper"},
{(const void*)w9529, "shopthings.js:93 chain"},
{(const void*)w9542, "shopthings.js:105 can"},
{(const void*)w9610, "shopwrecks.js:77 function"},
{(const void*)w9649, "groundwork.js:6 bears"},
{(const void*)w9658, "roaddust.js:26 plume"},
{(const void*)w9779, "roadview.js:124 topOf"},
{(const void*)w9857, "alpssights.js:97 bighotel"},
{(const void*)w9882, "alpsvillage.js:16 function"},
{(const void*)w9938, "alpsland.js:20 function"},
{(const void*)w9958, "alpsland.js:63 sign2"},
{(const void*)w9963, "alpsland.js:65 function"},
{(const void*)w9999, "alpslittles.js:4 warm6"},
{(const void*)w10109, "nevadaview.js:31 ocotillo"},
{(const void*)w10173, "nevadaview.js:235 truckstop"},
{(const void*)w10183, "nevadaview.js:254 sleeper"},
{(const void*)w10222, "nevadaview.js:293 dino"},
{(const void*)w10236, "nevadaview.js:338 function"},
{(const void*)w10285, "nevadaland.js:76 share"},
{(const void*)w10317, "nevadaland.js:182 function"},
{(const void*)w10391, "nevadasights.js:22 function"},
{(const void*)w10412, "nevadasights.js:47 function"},
{(const void*)w10424, "nevadasights.js:60 skywheel"},
{(const void*)w10458, "nevadasights.js:102 function"},
{(const void*)w10474, "nevadasights.js:123 function"},
{(const void*)f10485, "nevadasights.js:133 wob"},
{(const void*)w10649, "nevadalittles.js:164 farmstand"},
{(const void*)w10854, "africalittles.js:37 each"},
{(const void*)w10895, "africalittles.js:65 function"},
{(const void*)w10913, "africalittles.js:79 weddingtaxi"},
{(const void*)w10956, "africaview.js:29 waterhole"},
{(const void*)w10988, "africaview.js:54 function"},
{(const void*)w11089, "africamarket.js:25 function"},
{(const void*)w11309, "asiaplaces.js:14 toddy"},
{(const void*)w11310, "asiaplaces.js:16 oilpalm"},
{(const void*)w11461, "africaplaces.js:142 steamworks"},
{(const void*)w11583, "africa.js:92 species"},
{(const void*)w11679, "asiabazaar.js:81 function"},
{(const void*)w11732, "floridaview.js:12 float"},
{(const void*)w11779, "floridaview.js:147 capelight"},
{(const void*)w11947, "floridaplaces.js:41 flat5"},
{(const void*)w11964, "floridaplaces.js:156 function"},
{(const void*)w12158, "florida.js:46 function"},
{(const void*)w12248, "moonstamp.js:12 on"},
{(const void*)w12259, "moonstamp.js:30 text"},
{(const void*)w12267, "moonstamp.js:54 function"},
{(const void*)w12715, "japankit.js:55 function"},
{(const void*)w12756, "japankit.js:119 high2"},
{(const void*)w12763, "japankit.js:187 fadeAt"},
{(const void*)w12941, "japanlittles.js:18 tint"},
{(const void*)w13022, "japanlittles.js:109 rickshaw"},
{(const void*)w13026, "japanlittles.js:113 couple"},
{(const void*)w13088, "japanview.js:37 draw"},
{(const void*)w13131, "japan.js:86 species"},
{(const void*)w13403, "sites.js:178 up"},
{(const void*)w13416, "sites.js:213 build"},
{(const void*)w13570, "moon.js:74 function"},
{(const void*)w13848, "meet.js:1 feet"},
{(const void*)w13917, "skyline.js:5 asia"},
{(const void*)w13921, "skyline.js:8 nevada"},
{(const void*)w14060, "scene.js:145 seaOf"},
{(const void*)w14129, "scene.js:215 function"},
{(const void*)w14141, "scene.js:230 function"},
{(const void*)f14206, "scene.js:324 pt"},
{(const void*)w14240, "sky.js:45 function"},
{(const void*)w14404, "traffic.js:226 first"},
{(const void*)w14429, "traffic.js:263 function"},
{(const void*)w14461, "traffic.js:294 function"},
{(const void*)w14489, "traffic.js:357 back"},
{(const void*)w14501, "traffic.js:371 nose"},
{(const void*)w14588, "traffic.js:528 function"},
{(const void*)w14661, "traffic.js:653 first"},
{(const void*)w14702, "eight.js:13 function"},
{(const void*)w14724, "eight.js:224 rear"},
{(const void*)w14759, "eight.js:606 front"},
{(const void*)w14830, "young.js:311 bonnet"},
{(const void*)w14915, "street.js:216 rear"},
{(const void*)f14996, "icons.js:309 sp"},
{(const void*)w15309, "fleet.js:6 function"},
{(const void*)w15361, "mirror.js:43 full"},
{(const void*)w15392, "herd.js:29 throws"},
{(const void*)w15397, "moonview.js:3 mixc12"},
{(const void*)w15564, "view.js:18 matrix"},
{(const void*)w15674, "room.js:41 roll"},
{(const void*)w15718, "street.js:35 door"},
{(const void*)w15733, "eight.js:57 door"},
{(const void*)w15801, "cab.js:26 health"},
{(const void*)w15906, "scene.js:141 sip"},
{(const void*)w15908, "scene.js:143 heads"},
{(const void*)w15941, "scene.js:257 billow2"},
{(const void*)w15962, "scene.js:334 crashStep"},
{(const void*)w15963, "scene.js:346 burns"},
{(const void*)w16120, "ride.js:24 down"},
{(const void*)w16296, "rival.js:3 at11"},
{(const void*)w16487, "surroundlife.js:86 function"},
{(const void*)w16599, "surroundlife.js:200 function"},
{(const void*)w16636, "surround.js:6 lim4"},
{(const void*)w16718, "surround.js:118 function"},
{(const void*)w16820, "surround.js:231 old3"},
{(const void*)w17119, "stage.js:24 function"},
{(const void*)w17207, "venue.js:50 seen"},
{(const void*)w17276, "venue.js:150 roam"},
{(const void*)w17283, "venue.js:157 function"},
{(const void*)w17300, "venue.js:168 function"},
{(const void*)w17383, "tour.js:64 load"},
{(const void*)w17418, "tour.js:159 beside"},
{(const void*)w17474, "hello.js:19 function"},
{(const void*)w17489, "pad.js:28 layout"},
{(const void*)w17505, "pad.js:45 function"},
{(const void*)w17570, "story.js:82 none"},
{(const void*)w17609, "story.js:150 log"},
{(const void*)w17636, "story.js:210 act"},
{(const void*)w17646, "story.js:228 tease"},
{(const void*)w17778, "story.js:437 log"},
{(const void*)w17805, "story.js:502 out7"},
{(const void*)w17883, "career.js:203 baseOf2"},
{(const void*)w17924, "career.js:274 person5"},
{(const void*)w17933, "career.js:298 useHorns2"},
{(const void*)w17979, "career.js:407 function"},
{(const void*)w17991, "career.js:457 rounds"},
{(const void*)w18023, "career.js:490 function"},
{(const void*)w18044, "career.js:496 function"},
{(const void*)w18189, "career.js:640 mixJob"},
{(const void*)w18223, "career.js:735 gain"},
{(const void*)w18249, "career.js:915 markOf"},
{(const void*)w18327, "career.js:1007 function"},
{(const void*)w18439, "careerrun.js:48 asks"},
{(const void*)w18457, "careerrun.js:85 function"},
{(const void*)w18487, "shopyard.js:4 function"},
{(const void*)w18509, "shoprudy.js:67 function"},
{(const void*)w18518, "shoprudy.js:70 function"},
{(const void*)f18547, "shopcar.js:28 sheet10"},
{(const void*)w18578, "shopmarta.js:40 function"},
{(const void*)w18586, "shopmarta.js:45 function"},
{(const void*)w18591, "shopway.js:3 S15"},
{(const void*)w18593, "shopway.js:11 backs2"},
{(const void*)w18830, "shophome.js:1 state"},
{(const void*)w18859, "shopdrive.js:27 function"},
{(const void*)w18907, "shophome.js:28 function"},
{(const void*)w19020, "shophome.js:146 function"},
{(const void*)w19029, "shophome.js:148 function"},
{(const void*)w19099, "shopshed.js:101 function"},
{(const void*)w19182, "shopacts.js:169 view"},
{(const void*)w19458, "shop.js:71 state"},
{(const void*)w19523, "shopview.js:21 shows"},
{(const void*)w19548, "shopview.js:45 function"},
{(const void*)w19580, "shopdeal.js:54 function"},
{(const void*)w19599, "shopdeal.js:83 function"},
{(const void*)w19640, "shopfilm.js:19 clamp45"},
{(const void*)w19685, "firstplaces.js:17 function"},
{(const void*)f19689, "firstplaces.js:22 tyre2"},
{(const void*)w19817, "firstevening.js:97 function"},
{(const void*)w19871, "firstevening.js:179 function"},
{(const void*)w19889, "tin.js:12 function"},
{(const void*)w19893, "tin.js:16 function"},
{(const void*)w19913, "tin.js:55 wall"},
{(const void*)w19944, "tin.js:107 tin"},
{(const void*)w19956, "tin.js:118 function"},
{(const void*)w19961, "lastweek.js:28 bake"},
{(const void*)w20044, "weekcard.js:84 function"},
{(const void*)f20239, "storyart.js:21 ridge7"},
{(const void*)w20495, "storyart.js:183 function"},
{(const void*)w20602, "storyart.js:219 sweet"},
{(const void*)w20618, "storyart.js:227 towerclock"},
{(const void*)w20667, "storyview.js:32 who"},
{(const void*)w20867, "careerview.js:251 function"},
{(const void*)w21045, "main.js:286 function"},
{(const void*)w21049, "main.js:287 walk4"},
{(const void*)w21059, "main.js:295 bDown"},
{(const void*)w21078, "main.js:299 function"},
{(const void*)w21113, "main.js:349 fixed2"},
{(const void*)w21224, "main.js:438 function"},
{(const void*)w21239, "main.js:464 spec"},
{(const void*)w21353, "main.js:544 wake4"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
