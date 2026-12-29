#include "game.hpp"
// art 8308
Value f92(Value K_7171, Value T4_7172, Value o_7173) { Globals& G = *now_; if (missing(o_7173)) o_7173 = Value(object()); 
Box* ox_7191 = box();
Box* P14_7192 = box();
const Value t902 = K_7171; needObject(t902); Value c2_7174 = get(t902, NM(110), SITE(635)); Value css11_7175 = get(t902, NM(198), SITE(636)); Value mixc14_7176 = get(t902, NM(199), SITE(637)); Value L2_7177 = get(t902, NM(154), SITE(638)); bool small9_7178 = !!truthy(get(T4_7172, NM(6), SITE(639))); double m3_7179 = ({ Value t904 = get(T4_7172, NM(200), SITE(640)); (num(t904) * num(({ const Value t903 = get(o_7173, NM(201), SITE(641)); truthy(t903) ? t903 : Value(1.0); }))); }); Value dir_7180 = ({ const Value t905 = get(o_7173, NM(96), SITE(642)); truthy(t905) ? t905 : Value(1.0); }); Value x_7181 = ({ Value t907 = (small9_7178 ? get(T4_7172, NM(0), SITE(643)) : get(T4_7172, NM(90), SITE(644))); add(t907, Value(((num(({ const Value t906 = get(o_7173, NM(202), SITE(645)); truthy(t906) ? t906 : Value(0.0); })) * m3_7179) * num(dir_7180)))); }); double y_7182 = ({ Value t909 = get(T4_7172, NM(33), SITE(646)); (num(t909) - (num(({ const Value t908 = get(o_7173, NM(203), SITE(647)); truthy(t908) ? t908 : Value(0.0); })) * m3_7179)); }); Value ink_7183 = ({ const Value t910 = get(T4_7172, NM(204), SITE(648)); truthy(t910) ? t910 : get(T4_7172, NM(205), SITE(649)); }); Value mat5_7184 = (small9_7178 ? get(T4_7172, NM(143), SITE(650)) : get(T4_7172, NM(206), SITE(651))); Value X_7185 = Value(function(w93, "X", 1, {x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180}, 2)); Value Y_7186 = Value(function(w94, "Y", 1, {Value(y_7182), Value(m3_7179)}, 2)); double w0_7187 = ((m3_7179 > 2.5) ? 1.0 : 0.7); bool edge5_7188 = (m3_7179 > 0.5); Value snow2_7189 = ({ const Value t911[] = {K_7171}; call(G.snowOn_280, undefined, t911, uint32_t(1)); }); Value col_7190 = Value(function(w95, "col", 1, {mat5_7184}, 2));
ox_7191->v = Value(0.0);
P14_7192->v = made(SHAPE(17), {Value(m3_7179), X_7185, Y_7186, dir_7180, col_7190, Value(function(w96, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7191), 0)}, 0)), ({ const Value t912[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7184, undefined, t912, uint32_t(1)); }), snow2_7189, get(T4_7172, NM(108), SITE(652)), c2_7174, Value(function(w97, "path", 1, {c2_7174, X_7185, Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182)}, 0)), Value(function(w98, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), col_7190, c2_7174, Value(edge5_7188), ink_7183, Value(w0_7187), mat5_7184}, 0)), Value(function(w99, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w100, "lines", 1, {ink_7183, Value(w0_7187), c2_7174, X_7185, Y_7186, col_7190, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182), mat5_7184}, 0)), Value(function(w101, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), Value(m3_7179)}, 0)), Value(function(w102, "disc", 4, {c2_7174, X_7185, Y_7186, Value(m3_7179), col_7190, Value(edge5_7188), ink_7183, Value(w0_7187), x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182), mat5_7184}, 0)), Value(function(w103, "oval", 5, {c2_7174, X_7185, Y_7186, Value(m3_7179), col_7190, Value(edge5_7188), ink_7183, Value(w0_7187), x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182), mat5_7184}, 0)), Value(function(w104, "roof", 1, {snow2_7189, mat5_7184}, 2)), Value(function(w105, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), css11_7175, L2_7177, c2_7174}, 0)), Value(function(w106, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w107, "flood", 1, {L2_7177, Value(reinterpret_cast<uint64_t>(P14_7192), 0), c2_7174, Y_7186, css11_7175, Value(y_7182), Value(m3_7179)}, 0)), Value(function(w108, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), Value(m3_7179)}, 0)), Value(function(w109, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w110, "panes", 8, {Value(m3_7179), X_7185, dir_7180, Y_7186, c2_7174, css11_7175, mixc14_7176, L2_7177, col_7190, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(y_7182), mat5_7184}, 0)), Value(function(w111, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7192), 0), Value(m3_7179), css11_7175, L2_7177, c2_7174}, 0)), Value(function(w113, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7192), 0)}, 0)), Value(function(w115, "lamp", 2, {L2_7177, css11_7175, c2_7174, X_7185, Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182)}, 0)), Value(function(w116, "lamps", 2, {L2_7177, X_7185, Y_7186, c2_7174, css11_7175, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), Value(m3_7179), dir_7180, Value(y_7182)}, 0)), Value(function(w118, "shine", 3, {L2_7177, c2_7174, X_7185, Y_7186, Value(m3_7179), css11_7175, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0)), Value(function(w119, "smoke", 5, {K_7171, mixc14_7176, L2_7177, c2_7174, X_7185, Value(m3_7179), Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0)), Value(function(w120, "tree", 3, {Value(m3_7179), K_7171, c2_7174, X_7185, Y_7186, mat5_7184, col_7190, mixc14_7176, ink_7183, L2_7177, css11_7175, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0)), Value(function(w122, "text", 4, {Value(m3_7179), c2_7174, K_7171, css11_7175, mixc14_7176, L2_7177, X_7185, Y_7186, x_7181, Value(reinterpret_cast<uint64_t>(ox_7191), 0), dir_7180, Value(y_7182)}, 0))});
return P14_7192->v;
}
Value w92(const Call& c) { (void)c;  return Value(f92(c[0], c[1], c[2])); }
// function 8478
Value w117(const Call& c) { (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value r_7323 = c.fn->held_()[1]; const Value css11_7175 = c.fn->held_()[2]; const Value q2_7324 = c.fn->held_()[3];  Value g_7333 = c[0]; Value e_7334 = c[1]; 
(void)({ const Value t1122 = c2_7174; invoke(t1122, NM(141), SITE(748), nullptr, uint32_t(0)); });
{ double k_7335 = 0.0;
for (; ({ double t1124 = k_7335; less(Value(t1124), lengthOf(g_7333, SITE(749)), 0); }); (void)(k_7335 = (k_7335 + 2.0))) {
(void)({ const Value t1125 = c2_7174; ({ const Value t1126[] = {element(g_7333, k_7335), element(g_7333, (k_7335 + 1.0)), r_7323, r_7323}; invoke(t1125, NM(235), SITE(750), t1126, uint32_t(4)); }); });
} }
(void)({ const Value t1128 = ({ const Value t1127[] = {q2_7324, Value((num(e_7334) / 20.0))}; call(css11_7175, undefined, t1127, uint32_t(2)); }); set(c2_7174, NM(49), t1128, SITE(751)); t1128; });
(void)({ const Value t1129 = c2_7174; invoke(t1129, NM(143), SITE(752), nullptr, uint32_t(0)); });
return undefined;
}
// ruffle 9340
Value f144(Value K_7624, double a2_7625) { Globals& G = *now_; if (missing(a2_7625)) a2_7625 = 1.0; 
const Value t1721 = K_7624; needObject(t1721); Value c2_7626 = get(t1721, NM(110), SITE(1158)); Value css11_7627 = get(t1721, NM(198), SITE(1159)); Value mixc14_7628 = get(t1721, NM(199), SITE(1160)); Value L2_7629 = get(t1721, NM(154), SITE(1161)); Value here3_7630 = get(t1721, NM(102), SITE(1162)); Value r_7631 = ({ const Value t1722[] = {K_7624}; call(G.roughOf_336, undefined, t1722, uint32_t(1)); });
if (less(r_7631, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1726 = ({ const Value t1723[] = {({ const Value t1724[] = {({ const Value t1725[] = {get(L2_7629, NM(38), SITE(1163)), get(L2_7629, NM(246), SITE(1164)), Value((0.55 * num(get(here3_7630, NM(171), SITE(1165)))))}; call(mixc14_7628, undefined, t1725, uint32_t(3)); }), get(L2_7629, NM(63), SITE(1166)), Value(0.22)}; call(mixc14_7628, undefined, t1724, uint32_t(3)); }), Value(((0.42 * num(r_7631)) * a2_7625))}; call(css11_7627, undefined, t1723, uint32_t(2)); }); set(c2_7626, NM(49), t1726, SITE(1167)); t1726; });
(void)({ const Value t1727 = c2_7626; invoke(t1727, NM(143), SITE(1168), nullptr, uint32_t(0)); });
return undefined;
}
// lake 9365
Value f146(Value K_7658, Value b_7659) { Globals& G = *now_; 
const Value t1758 = K_7658; needObject(t1758); Value c2_7660 = get(t1758, NM(110), SITE(1203)); Value css11_7661 = get(t1758, NM(198), SITE(1204)); Value mixc14_7662 = get(t1758, NM(199), SITE(1205)); Value L2_7663 = get(t1758, NM(154), SITE(1206)); Value PX_7664 = get(t1758, NM(268), SITE(1207)); Value PY_7665 = get(t1758, NM(269), SITE(1208)); Value box10_7666 = get(t1758, NM(212), SITE(1209)); Value right_7667 = get(t1758, NM(272), SITE(1210)); Value f3_7668 = get(t1758, NM(166), SITE(1211)); Value dz_7669 = get(t1758, NM(257), SITE(1212)); Value s2_7670 = get(t1758, NM(64), SITE(1213)); Value time_7671 = get(t1758, NM(105), SITE(1214)); Value here3_7672 = get(t1758, NM(102), SITE(1215)); Value land_7673 = get(t1758, NM(63), SITE(1216)); Value white2_7674 = get(t1758, NM(307), SITE(1217)); Value tone3_7675 = get(t1758, NM(256), SITE(1218)); Value airy2_7676 = get(t1758, NM(264), SITE(1219)); Value frost_7677 = get(t1758, NM(253), SITE(1220)); Value doy_7678 = get(t1758, NM(308), SITE(1221)); Value W8_7679 = get(land_7673, NM(309), SITE(1222)); Value k_7680 = get(b_7659, NM(117), SITE(1223)); Value H6_7681 = get(b_7659, NM(154), SITE(1224));
(void)({ const Value t1760 = b_7659; Value t1759 = get(t1760, NM(310), SITE(1225)); if (!truthy(t1759)) { t1759 = ({ const Value t1761 = Value(function(w147, "", 0, {k_7680, b_7659, W8_7679}, 2)); call(t1761, undefined, nullptr, uint32_t(0)); }); set(t1760, NM(310), t1759, SITE(1226)); } t1759; });
Value P14_7682 = Value(array()); double pad2_7683 = 40.0;
double y02_7684 = 1000000000.0; double y12_7685 = (-1000000000.0);
{
Value T4_7703 = get(b_7659, NM(310), SITE(1227));
double i0_7705 = 0.0; double i1_7706 = (num(lengthOf(T4_7703, SITE(1228))) - 1.0);
while (truthy(({ const Value t1765 = ({ const bool t1763 = ({ double t1762 = i0_7705; (t1762 < i1_7706); }); !t1763 ? Value(t1763) : Value(f148(i0_7705, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); }); !truthy(t1765) ? t1765 : Value(({ double t1764 = f148(i0_7705, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667); (t1764 == f148((i0_7705 + 1.0), T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); })); }))) {
(i0_7705 = (i0_7705 + 1.0));
}
while (truthy(({ const Value t1769 = ({ const bool t1767 = ({ double t1766 = i1_7706; (t1766 > i0_7705); }); !t1767 ? Value(t1767) : Value(f148(i1_7706, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); }); !truthy(t1769) ? t1769 : Value(({ double t1768 = f148(i1_7706, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667); (t1768 == f148((i1_7706 - 1.0), T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); })); }))) {
(i1_7706 = (i1_7706 - 1.0));
}
{ double i_7713 = i0_7705;
for (; ({ double t1771 = i_7713; (t1771 <= i1_7706); }); (i_7713 = (i_7713 + 1.0))) {
{
const Value t1772 = listOf(element(T4_7703, i_7713)); Value X_7714 = element(t1772, 0.0); Value n3_7715 = element(t1772, 1.0); Value q2_7716 = element(t1772, 2.0); Value yn_7717 = ({ const Value t1773[] = {H6_7681, n3_7715}; call(PY_7665, undefined, t1773, uint32_t(2)); }); Value yf_7718 = ({ const Value t1774[] = {H6_7681, q2_7716}; call(PY_7665, undefined, t1774, uint32_t(2)); });
(void)({ const Value t1775 = P14_7682; ({ const Value t1776[] = {listed({({ const Value t1777[] = {X_7714, n3_7715}; call(PX_7664, undefined, t1777, uint32_t(2)); }), yn_7717, ({ const Value t1778[] = {X_7714, q2_7716}; call(PX_7664, undefined, t1778, uint32_t(2)); }), yf_7718, X_7714, n3_7715, q2_7716})}; invoke(t1775, NM(5), SITE(1229), t1776, uint32_t(1)); }); });
if (!truthy(f148(i_7713, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667))) {
{
(void)(y02_7684 = Jmin(y02_7684, num(yf_7718)));
(void)(y12_7685 = Jmax(y12_7685, num(yn_7717)));
}
}
}
} }
}
if ((less(lengthOf(P14_7682, SITE(1230)), Value(2.0), 0) || (({ double t1779 = y12_7685; (t1779 - y02_7684); }) < 0.6))) {
return undefined;
}
if (({ double t1780 = y02_7684; less(Value(t1780), get(K_7658, NM(266), SITE(1231)), 1); })) {
return undefined;
}
Value rough_7686 = ({ const Value t1781[] = {K_7658}; call(G.roughOf_336, undefined, t1781, uint32_t(1)); }); Value run9_7687 = (truthy(get(k_7680, NM(311), SITE(1232))) ? Value((0.55 + (0.45 * num(rough_7686)))) : rough_7686); Value far6_7688 = ({ const Value t1782[] = {get(b_7659, NM(183), SITE(1233))}; call(airy2_7676, undefined, t1782, uint32_t(1)); }); double ice_7689 = ({ double t1787 = ({ Value t1785 = ({ const Value t1783[] = {white2_7674, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t1783, uint32_t(3)); }); (num(t1785) * num(({ const Value t1784[] = {doy_7678}; call(G.winter_335, undefined, t1784, uint32_t(1)); }))); }); (t1787 * (truthy(({ const Value t1786 = get(k_7680, NM(311), SITE(1234)); truthy(t1786) ? t1786 : Value(less(get(b_7659, NM(312), SITE(1235)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_7690 = (num(right_7667) - num(get(box10_7666, NM(0), SITE(1236)))); double mid6_7691 = (num(f3_7668) / num(add(Value(std::sqrt(({ Value t1788 = get(b_7659, NM(183), SITE(1237)); (num(t1788) * num(get(b_7659, NM(312), SITE(1238)))); }))), dz_7669)));

{
Value col_7722 = ({ Value t1789 = made(SHAPE(24), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t1789, get(k_7680, NM(318), SITE(1239))); }); Value wide4_7723 = ({ Value t1790 = made(SHAPE(24), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t1790, get(k_7680, NM(318), SITE(1240))); });
if (truthy(({ const Value t1791 = col_7722; !truthy(t1791) ? t1791 : Value(less(white2_7674, Value(0.6), 0)); }))) {
{
(void)({ const Value t1792 = c2_7660; invoke(t1792, NM(141), SITE(1241), nullptr, uint32_t(0)); });
(void)({ const Value t1793 = P14_7682; ({ const Value t1794[] = {Value(function(w151, "", 2, {wide4_7723, b_7659, c2_7660, PX_7664, PY_7665, H6_7681}, 2))}; invoke(t1793, NM(12), SITE(1242), t1794, uint32_t(1)); }); });
{ Value i_7728 = lengthOf(P14_7682, SITE(1243));
for (; truthy(({ const double t1796 = num(i_7728); i_7728 = Value((t1796 - 1.0)); t1796; })); ) {
{
Value p_7729 = element(P14_7682, i_7728); double q2_7730 = ({ Value t1798 = element(p_7729, 5.0); (num(t1798) * (1.0 - (num(wide4_7723) * (0.7 + (0.5 * num(({ const Value t1797[] = {get(b_7659, NM(92), SITE(1244)), Value(3122.0), Value((num(element(p_7729, 4.0)) / 30.0))}; call(G.noise_30, undefined, t1797, uint32_t(3)); }))))))); });
(void)({ const Value t1799 = c2_7660; ({ const Value t1800[] = {({ const Value t1801[] = {element(p_7729, 4.0), Value(q2_7730)}; call(PX_7664, undefined, t1801, uint32_t(2)); }), ({ const Value t1802[] = {add(H6_7681, Value(0.3)), Value(q2_7730)}; call(PY_7665, undefined, t1802, uint32_t(2)); })}; invoke(t1799, NM(147), SITE(1245), t1800, uint32_t(2)); }); });
}
} }
(void)({ const Value t1803 = c2_7660; invoke(t1803, NM(146), SITE(1246), nullptr, uint32_t(0)); });
(void)({ const Value t1808 = ({ const Value t1804[] = {({ const Value t1805[] = {get(b_7659, NM(183), SITE(1247)), ({ const Value t1806 = L2_7663; ({ const Value t1807[] = {col_7722}; invoke(t1806, NM(237), SITE(1248), t1807, uint32_t(1)); }); })}; call(tone3_7675, undefined, t1805, uint32_t(2)); }), Value(0.92)}; call(css11_7661, undefined, t1804, uint32_t(2)); }); set(c2_7660, NM(49), t1808, SITE(1249)); t1808; });
(void)({ const Value t1809 = c2_7660; invoke(t1809, NM(143), SITE(1250), nullptr, uint32_t(0)); });
}
}
}
Value own8_7693 = ({ const Value t1810 = L2_7663; ({ const Value t1811[] = {get(k_7680, NM(156), SITE(1251))}; invoke(t1810, NM(237), SITE(1252), t1811, uint32_t(1)); }); }); double el2_7694 = (3.0 + (24.0 * num(rough_7686))); Value see3_7696 = (truthy(get(k_7680, NM(320), SITE(1254))) ? Value(0.25) : ({ double t1815 = ({ double t1813 = (0.2 + (0.2 * num(rough_7686))); (t1813 + (0.1 * num(({ const Value t1812[] = {Value(mid6_7691), Value(0.5), Value(3.0)}; call(G.ease_28, undefined, t1812, uint32_t(3)); })))); }); add(Value(t1815), ({ const Value t1814 = get(k_7680, NM(319), SITE(1253)); truthy(t1814) ? t1814 : Value(0.0); })); }));
(void)({ const Value t1816 = c2_7660; invoke(t1816, NM(54), SITE(1255), nullptr, uint32_t(0)); });
(void)f149(c2_7660, P14_7682);
(void)({ const Value t1817 = c2_7660; invoke(t1817, NM(262), SITE(1256), nullptr, uint32_t(0)); });
{
Value g_7735 = ({ const Value t1818 = c2_7660; ({ const Value t1819[] = {get(box10_7666, NM(0), SITE(1257)), Value(0.0), right_7667, Value(0.0)}; invoke(t1818, NM(233), SITE(1258), t1819, uint32_t(4)); }); });
{ double i_7736 = 0.0;
for (; (i_7736 <= 4.0); (i_7736 = (i_7736 + 1.0))) {
{
Value q2_7737 = f153((i_7736 / 4.0), mixc14_7662, L2_7663, own8_7693, see3_7696, far6_7688, w_7690, f3_7668, el2_7694, here3_7672);
if ((ice_7689 > 0.0)) {
(void)(q2_7737 = ({ const Value t1821[] = {q2_7737, ({ const Value t1822[] = {({ const Value t1823[] = {get(L2_7663, NM(63), SITE(1259)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L2_7663, NM(231), SITE(1260))))))}; call(mixc14_7662, undefined, t1823, uint32_t(3)); }), Value(1.0)}; call(frost_7677, undefined, t1822, uint32_t(2)); }), Value((ice_7689 * 0.94))}; call(mixc14_7662, undefined, t1821, uint32_t(3)); }));
}
(void)({ const Value t1824 = g_7735; ({ const Value t1825[] = {Value((i_7736 / 4.0)), ({ const Value t1826[] = {q2_7737}; call(css11_7661, undefined, t1826, uint32_t(1)); })}; invoke(t1824, NM(234), SITE(1261), t1825, uint32_t(2)); }); });
}
} }
(void)({ const Value t1827 = g_7735; set(c2_7660, NM(49), t1827, SITE(1262)); t1827; });
(void)({ const Value t1828 = c2_7660; ({ const Value t1829[] = {get(box10_7666, NM(0), SITE(1263)), Value((y02_7684 - 1.0)), Value(w_7690), Value((({ double t1830 = y12_7685; (t1830 - y02_7684); }) + 3.0))}; invoke(t1828, NM(243), SITE(1264), t1829, uint32_t(4)); }); });
}
if ((ice_7689 < 0.5)) {
for (Walk t1831(listed({Value(0.38), Value(0.7)})); t1831.next();) { Value u_7738 = t1831.now();
{
(void)({ const Value t1832 = c2_7660; invoke(t1832, NM(141), SITE(1265), nullptr, uint32_t(0)); });
(void)({ const Value t1833 = P14_7682; ({ const Value t1834[] = {Value(function(w154, "", 2, {u_7738, b_7659, c2_7660}, 2))}; invoke(t1833, NM(12), SITE(1266), t1834, uint32_t(1)); }); });
{ Value i_7743 = lengthOf(P14_7682, SITE(1267));
for (; truthy(({ const double t1836 = num(i_7743); i_7743 = Value((t1836 - 1.0)); t1836; })); ) {
(void)({ const Value t1837 = c2_7660; ({ const Value t1838[] = {element(element(P14_7682, i_7743), 0.0), add(element(element(P14_7682, i_7743), 1.0), Value(1.0))}; invoke(t1837, NM(147), SITE(1268), t1838, uint32_t(2)); }); });
} }
(void)({ const Value t1839 = c2_7660; invoke(t1839, NM(146), SITE(1269), nullptr, uint32_t(0)); });
(void)({ const Value t1842 = ({ const Value t1840[] = {({ const Value t1841[] = {get(L2_7663, NM(63), SITE(1270)), own8_7693, Value((0.25 + (0.6 * num(get(L2_7663, NM(231), SITE(1271))))))}; call(mixc14_7662, undefined, t1841, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_7686))))}; call(css11_7661, undefined, t1840, uint32_t(2)); }); set(c2_7660, NM(49), t1842, SITE(1272)); t1842; });
(void)({ const Value t1843 = c2_7660; invoke(t1843, NM(143), SITE(1273), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t1844 = (ice_7689 < 0.9); !t1844 ? Value(t1844) : get(land_7673, NM(303), SITE(1274)); }))) {
{
double keep4_7744 = ({ double t1845 = ((1.0 - ice_7689) * (0.62 - (0.46 * num(rough_7686)))); (t1845 * (1.0 - (0.6 * num(far6_7688)))); });
(void)({ Value t1846 = get(b_7659, NM(312), SITE(1275)); double t1847 = y02_7684; f145(K_7658, H6_7681, t1846, Value(t1847), keep4_7744, own8_7693, get(b_7659, NM(92), SITE(1276))); });
}
}
(void)({ const Value t1848 = c2_7660; invoke(t1848, NM(141), SITE(1277), nullptr, uint32_t(0)); });
(void)({ const Value t1849 = P14_7682; ({ const Value t1850[] = {Value(function(w155, "", 2, {c2_7660}, 2))}; invoke(t1849, NM(12), SITE(1278), t1850, uint32_t(1)); }); });
(void)({ const Value t1853 = ({ const Value t1851[] = {({ const Value t1852[] = {get(L2_7663, NM(63), SITE(1279)), G.BLACK3_333, Value(0.3)}; call(mixc14_7662, undefined, t1852, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far6_7688))) * (1.0 - ice_7689)))}; call(css11_7661, undefined, t1851, uint32_t(2)); }); set(c2_7660, NM(140), t1853, SITE(1280)); t1853; });
(void)({ const Value t1855 = ({ const Value t1854[] = {Value((0.8 * mid6_7691)), Value(0.8), Value(2.2)}; call(G.clamp_25, undefined, t1854, uint32_t(3)); }); set(c2_7660, NM(144), t1855, SITE(1281)); t1855; });
(void)({ const Value t1856 = c2_7660; invoke(t1856, NM(145), SITE(1282), nullptr, uint32_t(0)); });
if ((ice_7689 < 0.5)) {
{
(void)({ const Value t1857[] = {K_7658, made(SHAPE(25), {H6_7681, get(b_7659, NM(183), SITE(1283)), get(b_7659, NM(312), SITE(1284)), Value(double(i32(num(get(b_7659, NM(92), SITE(1285)))) & i32(65535.0))), run9_7687, get(k_7680, NM(156), SITE(1286)), Value((1.0 - (0.6 * num(far6_7688))))})}; call(G.waves_5453, undefined, t1857, uint32_t(2)); });
}
} else {
{
(void)({ const Value t1858 = c2_7660; invoke(t1858, NM(141), SITE(1287), nullptr, uint32_t(0)); });
{ double e_7747 = 0.0;
for (; (e_7747 < 7.0); (e_7747 = (e_7747 + 1.0))) {
{
Value X_7748 = ({ Value t1862 = get(b_7659, NM(64), SITE(1288)); add(t1862, Value(({ double t1861 = ((num(({ const Value t1860[] = {get(b_7659, NM(92), SITE(1289)), Value(3112.0), Value(e_7747)}; call(G.hash_29, undefined, t1860, uint32_t(3)); })) - 0.5) * 1.6); (t1861 * num(get(b_7659, NM(321), SITE(1290)))); }))); }); Value z_7749 = ({ const Value t1863[] = {get(b_7659, NM(183), SITE(1291)), get(b_7659, NM(312), SITE(1292)), Value((0.15 + (0.7 * num(({ const Value t1864[] = {get(b_7659, NM(92), SITE(1293)), Value(3113.0), Value(e_7747)}; call(G.hash_29, undefined, t1864, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1863, uint32_t(3)); }); Value x_7750 = ({ const Value t1865[] = {X_7748, z_7749}; call(PX_7664, undefined, t1865, uint32_t(2)); }); Value y_7751 = ({ const Value t1866[] = {H6_7681, z_7749}; call(PY_7665, undefined, t1866, uint32_t(2)); }); double r_7752 = ({ double t1868 = ((10.0 + (30.0 * num(({ const Value t1867[] = {get(b_7659, NM(92), SITE(1294)), Value(3114.0), Value(e_7747)}; call(G.hash_29, undefined, t1867, uint32_t(3)); })))) * num(f3_7668)); (t1868 / num(add(z_7749, dz_7669))); });
(void)({ const Value t1869 = c2_7660; ({ const Value t1870[] = {add(x_7750, Value(r_7752)), y_7751}; invoke(t1869, NM(148), SITE(1295), t1870, uint32_t(2)); }); });
(void)({ const Value t1871 = c2_7660; ({ const Value t1872[] = {x_7750, y_7751, Value(r_7752), Value(Jmax(1.0, (r_7752 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU8_331)}; invoke(t1871, NM(142), SITE(1296), t1872, uint32_t(7)); }); });
}
} }
(void)({ const Value t1875 = ({ const Value t1873[] = {({ const Value t1874[] = {get(L2_7663, NM(63), SITE(1297)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L2_7663, NM(231), SITE(1298))))))}; call(mixc14_7662, undefined, t1874, uint32_t(3)); }), Value((0.4 * ice_7689))}; call(css11_7661, undefined, t1873, uint32_t(2)); }); set(c2_7660, NM(49), t1875, SITE(1299)); t1875; });
(void)({ const Value t1876 = c2_7660; invoke(t1876, NM(143), SITE(1300), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1877 = c2_7660; invoke(t1877, NM(61), SITE(1301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1881 = ({ const Value t1880 = ({ const Value t1879 = ({ const Value t1878 = get(k_7680, NM(322), SITE(1302)); !truthy(t1878) ? t1878 : Value((ice_7689 < 0.1)); }); !truthy(t1879) ? t1879 : Value(less(get(L2_7663, NM(189), SITE(1303)), Value(0.9), 0)); }); !truthy(t1880) ? t1880 : Value(less(get(here3_7672, NM(83), SITE(1304)), Value(0.1), 0)); }); !truthy(t1881) ? t1881 : Value(less(rough_7686, Value(0.85), 0)); }))) {
{ double e_7753 = 0.0;
for (; (e_7753 < 3.0); (e_7753 = (e_7753 + 1.0))) {
{
if (less(({ const Value t1883[] = {get(b_7659, NM(92), SITE(1305)), Value(3115.0), Value(e_7753)}; call(G.hash_29, undefined, t1883, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_7754 = ({ Value t1889 = ({ Value t1886 = get(b_7659, NM(64), SITE(1306)); add(t1886, Value(({ double t1885 = ((num(({ const Value t1884[] = {get(b_7659, NM(92), SITE(1307)), Value(3116.0), Value(e_7753)}; call(G.hash_29, undefined, t1884, uint32_t(3)); })) - 0.5) * 1.1); (t1885 * num(get(b_7659, NM(321), SITE(1308)))); }))); }); add(t1889, Value((30.0 * std::sin(({ double t1888 = ({ double t1887 = (num(time_7671) * 0.02); (t1887 * num(add(Value(0.5), rough_7686))); }); (t1888 + (e_7753 * 2.0)); }))))); }); Value S37_7755 = ({ const Value t1890 = W8_7679; ({ const Value t1891[] = {b_7659, X_7754}; invoke(t1890, NM(323), SITE(1309), t1891, uint32_t(2)); }); });
if (!truthy(S37_7755)) {
continue;
}
Value z_7756 = ({ const Value t1892[] = {element(S37_7755, 0.0), element(S37_7755, 1.0), Value((0.3 + (0.4 * num(({ const Value t1893[] = {get(b_7659, NM(92), SITE(1310)), Value(3117.0), Value(e_7753)}; call(G.hash_29, undefined, t1893, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1892, uint32_t(3)); }); Value x_7757 = ({ const Value t1894[] = {X_7754, z_7756}; call(PX_7664, undefined, t1894, uint32_t(2)); }); Value y_7758 = ({ const Value t1895[] = {H6_7681, z_7756}; call(PY_7665, undefined, t1895, uint32_t(2)); }); double q2_7759 = Jmax(3.4, ({ double t1896 = (8.5 * num(f3_7668)); (t1896 / num(add(z_7756, dz_7669))); })); double heel_7760 = ({ double t1897 = (q2_7759 * (0.05 + (0.28 * num(rough_7686)))); (t1897 * (less(get(here3_7672, NM(245), SITE(1311)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_7758, get(K_7658, NM(266), SITE(1312)), 1) || less(x_7757, Value((num(get(box10_7666, NM(0), SITE(1313))) - 20.0)), 0)) || less(x_7757, add(right_7667, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t1900 = ({ const Value t1898[] = {({ const Value t1899[] = {get(L2_7663, NM(63), SITE(1314)), G.WHITE3_332, Value((0.2 + (0.75 * num(get(L2_7663, NM(231), SITE(1315))))))}; call(mixc14_7662, undefined, t1899, uint32_t(3)); }), Value(0.95)}; call(css11_7661, undefined, t1898, uint32_t(2)); }); set(c2_7660, NM(49), t1900, SITE(1316)); t1900; });
(void)({ const Value t1901 = c2_7660; invoke(t1901, NM(141), SITE(1317), nullptr, uint32_t(0)); });
(void)({ const Value t1902 = c2_7660; ({ const Value t1903[] = {x_7757, Value((num(y_7758) - 1.0))}; invoke(t1902, NM(148), SITE(1318), t1903, uint32_t(2)); }); });
(void)({ const Value t1904 = c2_7660; ({ const Value t1905[] = {add(x_7757, Value(heel_7760)), Value((num(y_7758) - (q2_7759 * 1.25)))}; invoke(t1904, NM(147), SITE(1319), t1905, uint32_t(2)); }); });
(void)({ const Value t1906 = c2_7660; ({ const Value t1907[] = {add(x_7757, Value((q2_7759 * 0.5))), Value((num(y_7758) - 1.2))}; invoke(t1906, NM(147), SITE(1320), t1907, uint32_t(2)); }); });
(void)({ const Value t1908 = c2_7660; ({ const Value t1909[] = {Value((num(x_7757) - 0.8)), Value((num(y_7758) - 1.0))}; invoke(t1908, NM(148), SITE(1321), t1909, uint32_t(2)); }); });
(void)({ const Value t1910 = c2_7660; ({ const Value t1911[] = {Value((num(add(x_7757, Value(heel_7760))) - 0.6)), Value((num(y_7758) - q2_7759))}; invoke(t1910, NM(147), SITE(1322), t1911, uint32_t(2)); }); });
(void)({ const Value t1912 = c2_7660; ({ const Value t1913[] = {Value((num(x_7757) - (q2_7759 * 0.34))), Value((num(y_7758) - 1.2))}; invoke(t1912, NM(147), SITE(1323), t1913, uint32_t(2)); }); });
(void)({ const Value t1914 = c2_7660; invoke(t1914, NM(143), SITE(1324), nullptr, uint32_t(0)); });
(void)({ const Value t1919 = ({ const Value t1915[] = {({ const Value t1916[] = {get(L2_7663, NM(63), SITE(1325)), ({ const Value t1917 = L2_7663; ({ const Value t1918[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t1917, NM(237), SITE(1326), t1918, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_7662, undefined, t1916, uint32_t(3)); })}; call(css11_7661, undefined, t1915, uint32_t(1)); }); set(c2_7660, NM(49), t1919, SITE(1327)); t1919; });
(void)({ const Value t1920 = c2_7660; ({ const Value t1921[] = {Value((num(x_7757) - (q2_7759 * 0.42))), Value((num(y_7758) - 1.2)), Value((q2_7759 * 0.92)), Value(1.5)}; invoke(t1920, NM(243), SITE(1328), t1921, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_7680, NM(318), SITE(1329)), TX(102)) && less(get(b_7659, NM(183), SITE(1330)), Value(420.0), 0))) {
{
double m3_7761 = (num(f3_7668) / num(add(get(b_7659, NM(183), SITE(1331)), dz_7669))); Value dry6_7762 = get(K_7658, NM(248), SITE(1332));
(void)({ const Value t1922 = c2_7660; invoke(t1922, NM(141), SITE(1333), nullptr, uint32_t(0)); });
{ double i_7763 = 1.0;
for (; ({ double t1924 = i_7763; less(Value(t1924), lengthOf(P14_7682, SITE(1334)), 0); }); (i_7763 = (i_7763 + 1.0))) {
{
const Value t1925 = listOf(element(P14_7682, (i_7763 - 1.0))); Value xa_7764 = element(t1925, 0.0); Value ya_7765 = element(t1925, 1.0); Value X_7766 = element(t1925, 4.0); const Value t1926 = listOf(element(P14_7682, i_7763)); Value xb_7767 = element(t1926, 0.0); Value yb_7768 = element(t1926, 1.0);
if (less(({ const Value t1927[] = {get(b_7659, NM(92), SITE(1335)), Value(3118.0), Value((num(X_7766) / 26.0))}; call(G.noise_30, undefined, t1927, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_7769 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_7767) - num(xa_7764))) / 2.6)) | i32(0.0))));
{ double e_7770 = 0.0;
for (; (e_7770 < n3_7769); (e_7770 = (e_7770 + 1.0))) {
{
double u_7771 = (num(({ double t1930 = e_7770; add(Value(t1930), ({ const Value t1929[] = {get(b_7659, NM(92), SITE(1336)), Value(3119.0), Value(i_7763), Value(e_7770)}; call(G.hash_29, undefined, t1929, uint32_t(4)); })); })) / n3_7769); Value x_7772 = ({ const Value t1931[] = {xa_7764, xb_7767, Value(u_7771)}; call(G.mix_26, undefined, t1931, uint32_t(3)); }); Value y_7773 = add(({ const Value t1932[] = {ya_7765, yb_7768, Value(u_7771)}; call(G.mix_26, undefined, t1932, uint32_t(3)); }), Value(1.0)); double h4_7774 = ((1.3 + (1.2 * num(({ const Value t1933[] = {get(b_7659, NM(92), SITE(1337)), Value(3120.0), Value(i_7763), Value(e_7770)}; call(G.hash_29, undefined, t1933, uint32_t(4)); })))) * m3_7761); double sway_7775 = ({ double t1936 = ((num(({ const Value t1934 = get(here3_7672, NM(245), SITE(1338)); truthy(t1934) ? t1934 : Value(0.0); })) * (-0.02)) * h4_7774); (t1936 * (1.0 + (0.4 * std::sin(({ double t1935 = (num(time_7671) * 1.7); (t1935 + (num(X_7766) * 0.3)); }))))); });
(void)({ const Value t1937 = c2_7660; ({ const Value t1938[] = {Value((num(x_7772) - 0.6)), y_7773}; invoke(t1937, NM(148), SITE(1339), t1938, uint32_t(2)); }); });
(void)({ const Value t1939 = c2_7660; ({ const Value t1940[] = {add(x_7772, Value(sway_7775)), Value((num(y_7773) - h4_7774))}; invoke(t1939, NM(147), SITE(1340), t1940, uint32_t(2)); }); });
(void)({ const Value t1941 = c2_7660; ({ const Value t1942[] = {add(x_7772, Value(0.7)), y_7773}; invoke(t1941, NM(147), SITE(1341), t1942, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t1949 = ({ const Value t1943[] = {({ const Value t1944[] = {get(b_7659, NM(183), SITE(1342)), ({ const Value t1945[] = {({ const Value t1946 = L2_7663; ({ const Value t1947[] = {({ const Value t1948[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_7762}; call(mixc14_7662, undefined, t1948, uint32_t(3)); })}; invoke(t1946, NM(237), SITE(1343), t1947, uint32_t(1)); }); }), Value(0.5)}; call(frost_7677, undefined, t1945, uint32_t(2)); })}; call(tone3_7675, undefined, t1944, uint32_t(2)); }), Value(0.95)}; call(css11_7661, undefined, t1943, uint32_t(2)); }); set(c2_7660, NM(49), t1949, SITE(1344)); t1949; });
(void)({ const Value t1950 = c2_7660; invoke(t1950, NM(143), SITE(1345), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tower 10477
Value f184(Value K_7979, Value P14_7980, double x_7981, double w_7982, double H6_7983, Value s2_7984) { Globals& G = *now_; 
Value glass3_7985 = ({ const Value t2399[] = {K_7979}; call(G.windowsLit_399, undefined, t2399, uint32_t(1)); }); Value S210_7986 = ({ const Value t2400[] = {Value((({ Value t2401 = element(s2_7984, 0.0); (num(t2401) / num(element(G.STONE_392, 0.0))); }) * 0.86))}; call(G.stone_401, undefined, t2400, uint32_t(1)); }); Value lv_7987 = listed({listed({Value(0.0), Value(26.0), Value(w_7982)}), listed({Value(26.0), Value(48.0), Value((w_7982 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_7982 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_7982 * 0.7))})}); double mid6_7988 = (x_7981 + (w_7982 / 2.0));
for (Walk t2402(lv_7987); t2402.next();) { const Value t2403 = listOf(t2402.now()); Value b2_7992 = element(t2403, 0.0); Value t_7993 = element(t2403, 1.0); Value ww_7994 = element(t2403, 2.0);
{
(void)({ const Value t2404 = P14_7980; ({ const Value t2405[] = {listed({listed({Value((mid6_7988 - (num(ww_7994) / 2.0))), b2_7992}), listed({Value((mid6_7988 - (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), b2_7992})}), s2_7984}; invoke(t2404, NM(211), SITE(1594), t2405, uint32_t(2)); }); });
Value l_7995 = Value(array()); double n3_7996 = (less(b2_7992, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_7998 = 0.0;
for (; (e_7998 < n3_7996); (e_7998 = (e_7998 + 1.0))) {
{
double u_7999 = ({ double t2407 = (mid6_7988 - (num(ww_7994) / 2.0)); (t2407 + (num(ww_7994) * (0.13 + (e_7998 * 0.42)))); }); double v_8000 = (num(ww_7994) * ((n3_7996 > 1.0) ? 0.32 : 0.5)); double a0_8001 = ((n3_7996 > 1.0) ? u_7999 : (mid6_7988 - (v_8000 / 2.0)));
if (less(get(P14_7980, NM(200), SITE(1595)), Value(0.9), 1)) {
{
(void)({ const Value t2408 = l_7995; ({ const Value t2409[] = {listed({Value(a0_8001), add(b2_7992, Value(3.0)), Value((v_8000 * 0.44)), Value(((num(t_7993) - num(b2_7992)) - 6.0))}), listed({Value((a0_8001 + (v_8000 * 0.54))), add(b2_7992, Value(3.0)), Value((v_8000 * 0.44)), Value(((num(t_7993) - num(b2_7992)) - 6.0))})}; invoke(t2408, NM(5), SITE(1596), t2409, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2410 = l_7995; ({ const Value t2411[] = {listed({Value(a0_8001), add(b2_7992, Value(3.0)), Value(v_8000), Value(((num(t_7993) - num(b2_7992)) - 6.0))})}; invoke(t2410, NM(5), SITE(1597), t2411, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2412[] = {P14_7980, l_7995, glass3_7985}; call(G.arches_397, undefined, t2412, uint32_t(3)); });
(void)({ const Value t2413 = P14_7980; ({ const Value t2414[] = {listed({listed({Value((mid6_7988 + (num(ww_7994) * 0.3))), b2_7992}), listed({Value((mid6_7988 + (num(ww_7994) * 0.3))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), b2_7992})}), Value(0.18)}; invoke(t2413, NM(218), SITE(1598), t2414, uint32_t(2)); }); });
if (less(get(P14_7980, NM(200), SITE(1599)), Value(0.8), 1)) {
(void)({ const Value t2415 = P14_7980; ({ const Value t2416[] = {listed({listed({listed({Value((mid6_7988 - (num(ww_7994) / 2.0))), t_7993}), listed({Value((mid6_7988 + (num(ww_7994) / 2.0))), t_7993})}), listed({listed({Value((mid6_7988 - (num(ww_7994) * 0.02))), b2_7992}), listed({Value((mid6_7988 - (num(ww_7994) * 0.02))), t_7993})})}), S210_7986, Value(Jmax(1.0, (0.7 * num(get(P14_7980, NM(200), SITE(1600))))))}; invoke(t2415, NM(213), SITE(1601), t2416, uint32_t(3)); }); });
}
Value pin_7997 = Value(array());
for (Walk t2417(listed({Value((-1.0)), Value(1.0)})); t2417.next();) { Value d_8002 = t2417.now();
{
(void)({ const Value t2418 = pin_7997; ({ const Value t2419[] = {listed({Value((mid6_7988 + ((num(d_8002) * num(ww_7994)) * 0.5))), Value((num(t_7993) - 9.0)), Value((num(ww_7994) * 0.11)), Value(17.0)}), listed({Value((mid6_7988 + ((num(d_8002) * num(ww_7994)) * 0.36))), Value((num(t_7993) - 4.0)), Value((num(ww_7994) * 0.07)), Value(11.0)})}; invoke(t2418, NM(5), SITE(1602), t2419, uint32_t(2)); }); });
(void)({ const Value t2420 = P14_7980; ({ const Value t2421[] = {Value(({ double t2422 = (mid6_7988 + ((num(d_8002) * num(ww_7994)) * 0.5)); (t2422 - (num(ww_7994) * 0.05)); })), b2_7992, Value((num(ww_7994) * 0.1)), Value(((num(t_7993) - num(b2_7992)) - 6.0)), s2_7984, Value(less(get(P14_7980, NM(200), SITE(1603)), Value(1.2), 1))}; invoke(t2420, NM(212), SITE(1604), t2421, uint32_t(6)); }); });
}
}
(void)({ const Value t2423[] = {P14_7980, pin_7997, S210_7986}; call(G.spikes_398, undefined, t2423, uint32_t(3)); });
}
}
double o_7989 = (w_7982 * 0.46); double b_7990 = 98.0;
(void)({ const Value t2424 = P14_7980; ({ const Value t2425[] = {listed({listed({Value((mid6_7988 - (o_7989 / 2.0))), Value((b_7990 - 4.0))}), listed({Value((mid6_7988 - (o_7989 / 2.0))), Value((b_7990 + 5.0))}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 + 5.0))}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 - 4.0))})}), s2_7984}; invoke(t2424, NM(211), SITE(1605), t2425, uint32_t(2)); }); });
(void)({ const Value t2426[] = {P14_7980, ({ const Value t2427 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2428[] = {Value(function(w185, "", 1, {Value(mid6_7988), Value(o_7989), Value(b_7990)}, 2))}; invoke(t2427, NM(41), SITE(1606), t2428, uint32_t(1)); }); }), S210_7986}; call(G.spikes_398, undefined, t2426, uint32_t(3)); });
Value top2_7991 = Value(array());
{ double e_8004 = 0.0;
for (; (e_8004 <= 16.0); (e_8004 = (e_8004 + 1.0))) {
{
double u_8005 = (e_8004 / 16.0);
(void)({ const Value t2430 = top2_7991; ({ const Value t2431[] = {listed({Value((mid6_7988 - ((o_7989 * 0.5) * (1.0 - u_8005)))), Value(((b_7990 + 5.0) + (((H6_7983 - b_7990) - 5.0) * u_8005)))})}; invoke(t2430, NM(5), SITE(1607), t2431, uint32_t(1)); }); });
}
} }
(void)({ const Value t2432 = P14_7980; ({ const Value t2433[] = {listed({listed({Value((mid6_7988 - (o_7989 / 2.0))), Value((b_7990 + 5.0))}), listed({Value(mid6_7988), Value(H6_7983)}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 + 5.0))})}), s2_7984}; invoke(t2432, NM(211), SITE(1608), t2433, uint32_t(2)); }); });
if (less(get(P14_7980, NM(200), SITE(1609)), Value(0.8), 1)) {
{
Value holes2_8006 = Value(array());
{ double e_8007 = 0.0;
for (; (e_8007 < 7.0); (e_8007 = (e_8007 + 1.0))) {
{
double u_8008 = (0.05 + (e_8007 * 0.115)); double y_8009 = ((b_7990 + 5.0) + (((H6_7983 - b_7990) - 5.0) * u_8008)); double r_8010 = ((o_7989 * 0.5) * (1.0 - u_8008));
(void)({ const Value t2435 = holes2_8006; ({ const Value t2436[] = {listed({Value((mid6_7988 - (r_8010 * 0.62))), Value(y_8009), Value((r_8010 * 0.5)), Value((4.6 * (1.0 - (u_8008 * 0.6))))}), listed({Value((mid6_7988 + (r_8010 * 0.12))), Value(y_8009), Value((r_8010 * 0.5)), Value((4.6 * (1.0 - (u_8008 * 0.6))))})}; invoke(t2435, NM(5), SITE(1610), t2436, uint32_t(2)); }); });
}
} }
(void)({ const Value t2437[] = {P14_7980, holes2_8006, ({ const Value t2438 = K_7979; ({ const Value t2439[] = {({ const Value t2440 = K_7979; ({ const Value t2441[] = {get(get(K_7979, NM(154), SITE(1611)), NM(246), SITE(1612)), get(get(K_7979, NM(154), SITE(1613)), NM(63), SITE(1614)), Value((0.35 + (0.3 * num(get(get(K_7979, NM(154), SITE(1615)), NM(231), SITE(1616))))))}; invoke(t2440, NM(199), SITE(1617), t2441, uint32_t(3)); }); }), Value(0.8)}; invoke(t2438, NM(198), SITE(1618), t2439, uint32_t(2)); }); })}; call(G.arches_397, undefined, t2437, uint32_t(3)); });
if (less(get(P14_7980, NM(200), SITE(1619)), Value(1.4), 1)) {
{
Value cr_8011 = Value(array());
{ double e_8012 = 1.0;
for (; (e_8012 < 15.0); (e_8012 = (e_8012 + 1.0))) {
{
const Value t2443 = listOf(element(top2_7991, e_8012)); Value a2_8013 = element(t2443, 0.0); Value y_8014 = element(t2443, 1.0);
(void)({ const Value t2444 = cr_8011; ({ const Value t2445[] = {listed({listed({a2_8013, y_8014}), listed({Value((num(a2_8013) - 0.9)), add(y_8014, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_7988) - num(a2_8013))), y_8014}), listed({Value((((2.0 * mid6_7988) - num(a2_8013)) + 0.9)), add(y_8014, Value(0.7))})})}; invoke(t2444, NM(5), SITE(1620), t2445, uint32_t(2)); }); });
}
} }
(void)({ const Value t2446 = P14_7980; ({ const Value t2447[] = {cr_8011, S210_7986, Value(1.2)}; invoke(t2446, NM(213), SITE(1621), t2447, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2448 = P14_7980; ({ const Value t2449[] = {listed({listed({Value((mid6_7988 + (o_7989 * 0.12))), Value((b_7990 + 5.0))}), listed({Value(mid6_7988), Value(H6_7983)}), listed({Value((mid6_7988 + (o_7989 / 2.0))), Value((b_7990 + 5.0))})}), Value(0.08)}; invoke(t2448, NM(218), SITE(1622), t2449, uint32_t(2)); }); });
(void)({ const Value t2450 = P14_7980; ({ const Value t2451[] = {listed({listed({listed({Value(mid6_7988), Value((H6_7983 - 1.0))}), listed({Value(mid6_7988), Value((H6_7983 + 6.0))})}), listed({listed({Value((mid6_7988 - 1.4)), Value((H6_7983 + 3.4))}), listed({Value((mid6_7988 + 1.4)), Value((H6_7983 + 3.4))})})}), s2_7984, Value(Jmax(1.0, (0.5 * num(get(P14_7980, NM(200), SITE(1623))))))}; invoke(t2450, NM(213), SITE(1624), t2451, uint32_t(3)); }); });
(void)({ const Value t2452 = P14_7980; ({ const Value t2453[] = {Value(mid6_7988), Value((H6_7983 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2452, NM(225), SITE(1625), t2453, uint32_t(5)); }); });
return undefined;
}
// box10 12957
Value f227(double x_8379, double y_8380, Value u_8381, double v_8382, Value q2_8383, double up6_8384, Value P14_8350, Value a2_8351, Value b_8352, Value K_8349, Value L2_8358, double on13_8360) { 
if ((less(u_8381, Value(0.02), 1) && (v_8382 > 0.02))) {
(void)({ const Value t3423 = P14_8350; ({ const Value t3424[] = {add(a2_8351, Value(x_8379)), add(b_8352, Value(y_8380)), u_8381, Value(v_8382), f224(q2_8383, up6_8384, K_8349, L2_8358, on13_8360), Value(false)}; invoke(t3423, NM(212), SITE(2191), t3424, uint32_t(6)); }); });
}
return undefined;
}
// arm3 17875
Value f431(double dx_9489, Value R3_9464, Value jac_9468, Value sk_9467, Value T4_9460, Value c2_9458, bool big3_9471, Value ink_9461, double w_9462) { Globals& G = *now_; 
const Value t5487 = listOf(({ const Value t5486[] = {listed({add(element(get(R3_9464, NM(524), SITE(3549)), 0.0), Value(dx_9489)), Value((num(element(get(R3_9464, NM(524), SITE(3550)), 1.0)) - 0.05))}), get(R3_9464, NM(527), SITE(3551)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_583, undefined, t5486, uint32_t(5)); })); Value a2_9490 = element(t5487, 0.0); Value e_9491 = element(t5487, 1.0); Value h4_9492 = element(t5487, 2.0);
(void)f428(listed({a2_9490, e_9491}), 0.09, jac_9468, c2_9458, big3_9471, ink_9461, w_9462);
(void)({ Value t5488 = listed({e_9491, h4_9492}); f428(t5488, 0.075, (truthy(get(R3_9464, NM(248), SITE(3552))) ? sk_9467 : jac_9468), c2_9458, big3_9471, ink_9461, w_9462); });
(void)({ const Value t5490 = (truthy(get(R3_9464, NM(248), SITE(3553))) ? sk_9467 : ({ const Value t5489[] = {TX(241)}; call(T4_9460, undefined, t5489, uint32_t(1)); })); set(c2_9458, NM(49), t5490, SITE(3554)); t5490; });
(void)({ const Value t5491 = c2_9458; invoke(t5491, NM(141), SITE(3555), nullptr, uint32_t(0)); });
(void)({ const Value t5492 = c2_9458; ({ const Value t5493[] = {element(h4_9492, 0.0), element(h4_9492, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_560)}; invoke(t5492, NM(158), SITE(3556), t5493, uint32_t(5)); }); });
(void)({ const Value t5494 = c2_9458; invoke(t5494, NM(143), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// dipped 22144
double f482(double a2_9985, double b_9986, double v_9987, Value gap3_9988) { Globals& G = *now_; if (missing(gap3_9988)) gap3_9988 = Value(0.55); 
if ((a2_9985 < 0.1)) {
return 0.0;
}
double c2_9989 = (b_9986 - (0.05 * a2_9985)); Value w_9990 = add(add(gap3_9988, Value(0.55)), Value((((c2_9989 > 0.0) ? 0.2 : 0.15) * a2_9985))); Value k_9991 = add(add(gap3_9988, Value(1.3)), Value((0.42 * a2_9985))); double e_9992 = ({ double t6667 = (0.76 * std::exp((((-c2_9989) * c2_9989) / (num(w_9990) * num(w_9990))))); (t6667 + (0.24 * std::exp((((-b_9986) * b_9986) / (num(k_9991) * num(k_9991)))))); }); double u_9993 = ((v_9987 + (0.01 * a2_9985)) - (0.1 * num(({ const Value t6668[] = {Value((b_9986 - (0.02 * a2_9985))), Value(0.0), Value((0.1 * a2_9985))}; call(G.clamp_25, undefined, t6668, uint32_t(3)); }))));
return ({ double t6675 = ({ double t6673 = (e_9992 * ({ double t6671 = (0.64 * num(({ const Value t6669[] = {Value(a2_9985), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6669, uint32_t(3)); }))); (t6671 + (0.36 * num(({ const Value t6670[] = {Value(a2_9985), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6670, uint32_t(3)); })))); })); (t6673 * std::exp(((-Jmax(0.0, (a2_9985 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6672[] = {Value((b_9986 / a2_9985)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6672, uint32_t(3)); }))))))); }); (t6675 * (1.0 - num(({ const Value t6674[] = {Value(u_9993), Value((-0.03)), Value((0.12 + (0.012 * a2_9985)))}; call(G.ease_28, undefined, t6674, uint32_t(3)); })))); });
}
// crate 23158
Value w599(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value area5_10200 = c.fn->held_()[5];   
(void)({ Value t7686 = add(element(S37_10202, 0.0), Value(0.1)); double t7687 = (num(y_10206) - 0.04); f515(t7686, Value(t7687), 0.46, 0.28, ({ const Value t7685[] = {TX(418)}; call(tint4_10197, undefined, t7685, uint32_t(1)); }), undefined, area5_10200); });
{ double i_10257 = 0.0;
for (; (i_10257 < 4.0); (i_10257 = (i_10257 + 1.0))) {
(void)({ const Value t7689[] = {({ Value t7690 = add(element(S37_10202, 0.0), Value(0.17)); add(t7690, Value((i_10257 * 0.1))); }), add(y_10206, Value(0.26)), Value(0.055), ({ const Value t7691[] = {({ const Value t7693 = get(o_10203, NM(131), SITE(5056)); truthy(t7693) ? t7693 : ({ Value t7692 = listed({TX(395), TX(419)}); element(t7692, double(i32(i_10257) & i32(1.0))); }); })}; call(tint4_10197, undefined, t7691, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7689, uint32_t(5)); });
} }
return undefined;
}
// nk 24833
Value f659(Value q2_10645, Value eat_10684, Value fly3_10658, Value N1_10715, Value ends4_10717, Value H6_10648, Value c2_10639, Value a2_10673, Value b_10674, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678) { Globals& G = *now_; 
double e_10778 = (truthy(({ const Value t10018 = get(q2_10645, NM(801), SITE(6460)); !truthy(t10018) ? t10018 : Value(less(eat_10684, Value(0.5), 0)); })) ? (1.0 - num(fly3_10658)) : 0.0); Value mxx_10779 = ({ const Value t10019[] = {element(N1_10715, 0.0), element(ends4_10717, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10019, uint32_t(3)); }); Value myy_10780 = ({ const Value t10020[] = {element(N1_10715, 1.0), element(ends4_10717, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10020, uint32_t(3)); }); Value p_10781 = (truthy(({ const Value t10027 = get(q2_10645, NM(801), SITE(6461)); !truthy(t10027) ? t10027 : Value(less(eat_10684, Value(0.5), 0)); })) ? listed({N1_10715, listed({({ Value t10021 = element(N1_10715, 0.0); add(t10021, Value(((((0.13 * e_10778) + (0.06 * num(fly3_10658))) * num(H6_10648)) * 0.9))); }), ({ const Value t10022[] = {element(N1_10715, 1.0), element(ends4_10717, 1.0), ({ const Value t10023[] = {Value((-0.12)), Value(0.22), Value(e_10778)}; call(G.mix_26, undefined, t10023, uint32_t(3)); })}; call(G.mix_26, undefined, t10022, uint32_t(3)); })}), listed({Value(({ double t10024 = (num(mxx_10779) - ((0.05 * num(H6_10648)) * e_10778)); (t10024 - ((0.02 * num(fly3_10658)) * num(H6_10648))); })), ({ const Value t10025[] = {element(N1_10715, 1.0), element(ends4_10717, 1.0), Value(0.62)}; call(G.mix_26, undefined, t10025, uint32_t(3)); })}), ends4_10717}) : listed({N1_10715, listed({add(mxx_10779, Value(({ double t10026 = (0.035 * num(H6_10648)); (t10026 * (1.0 - num(fly3_10658))); }))), myy_10780}), ends4_10717}));
(void)({ Value t10035 = ({ Arr* t10028 = array(2); t10028->push(f653(Value((num(a2_10673) * 0.2)), Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678)); spread(t10028, p_10781); Value{t10028}; }); f609(c2_10639, t10035, ({ Arr* t10029 = array(4); t10029->push(Value((num(b_10674) * 0.8))); t10029->push(({ const Value t10030[] = {Value((num(get(q2_10645, NM(97), SITE(6462))) * 1.7)), Value((num(b_10674) * 0.5))}; call(G.max3_731, undefined, t10030, uint32_t(2)); })); spread(t10029, ({ const Value t10033 = ({ const Value t10031 = p_10781; ({ const Value t10032[] = {Value(2.0)}; invoke(t10031, NM(197), SITE(6463), t10032, uint32_t(1)); }); }); ({ const Value t10034[] = {Value(function(w660, "", 0, {q2_10645}, 2))}; invoke(t10033, NM(41), SITE(6464), t10034, uint32_t(1)); }); })); t10029->push(Value((num(get(q2_10645, NM(97), SITE(6465))) * 0.95))); Value{t10029}; })); });
return undefined;
}
// wear 26750
Value f717(Value id_11318, Value o_11319) { Globals& G = *now_; if (missing(o_11319)) o_11319 = Value(object()); 
bool kid3_11320 = less(({ const Value t11568 = get(o_11319, NM(117), SITE(7423)); truthy(t11568) ? t11568 : Value(1.0); }), Value(0.8), 0); double cut3_11321 = std::floor((num(({ const Value t11569[] = {id_11318, Value(8101.0)}; call(G.hash_29, undefined, t11569, uint32_t(2)); })) * 6.0)); Value top2_11322 = (equal(get(o_11319, NM(9), SITE(7425)), TX(623)) ? TX(622) : ({ const Value t11571 = get(o_11319, NM(38), SITE(7424)); truthy(t11571) ? t11571 : ({ const Value t11570[] = {(kid3_11320 ? G.KIDS_892 : G.TOPS_890), id_11318, Value(8102.0)}; call(G.q_895, undefined, t11570, uint32_t(3)); }); })); Value legs_11323 = ((kid3_11320 && less(({ const Value t11573[] = {id_11318, Value(8103.0)}; call(G.hash_29, undefined, t11573, uint32_t(2)); }), Value(0.5), 0)) ? top2_11322 : ((cut3_11321 == 0.0) ? top2_11322 : ({ const Value t11572[] = {G.LEGS4_891, id_11318, Value(8104.0)}; call(G.q_895, undefined, t11572, uint32_t(3)); })));
return made(SHAPE(87), {top2_11322, legs_11323, ({ const Value t11574[] = {G.BOOTS_893, id_11318, Value(8105.0)}; call(G.q_895, undefined, t11574, uint32_t(3)); }), ({ const Value t11575[] = {G.PACKS_894, id_11318, Value(8106.0)}; call(G.q_895, undefined, t11575, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11576 = get(o_11319, NM(636), SITE(7426)); truthy(t11576) ? t11576 : ((cut3_11321 == 1.0) ? TX(624) : Value(0.0)); }), ({ const Value t11577 = get(o_11319, NM(638), SITE(7427)); truthy(t11577) ? t11577 : Value(0.0); }), get(o_11319, NM(128), SITE(7428)), Value((truthy(({ const Value t11580 = get(o_11319, NM(118), SITE(7429)); !truthy(t11580) ? t11580 : Value(less(({ const Value t11579[] = {id_11318, Value(8107.0)}; call(G.hash_29, undefined, t11579, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11578[] = {id_11318, Value(8108.0)}; call(G.hash_29, undefined, t11578, uint32_t(2)); })))) : 0.0)), ({ const Value t11581[] = {(kid3_11320 ? G.KIDS_892 : G.TOPS_890), id_11318, Value(8109.0)}; call(G.q_895, undefined, t11581, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11583 = ({ const Value t11582 = get(o_11319, NM(135), SITE(7430)); truthy(t11582) ? t11582 : get(o_11319, NM(514), SITE(7431)); }); truthy(t11583) ? t11583 : Value(0.0); }), ({ const Value t11584 = get(o_11319, NM(133), SITE(7432)); truthy(t11584) ? t11584 : Value(0.0); }), made(SHAPE(88), {(less(({ const Value t11586[] = {id_11318, Value(8110.0)}; call(G.hash_29, undefined, t11586, uint32_t(2)); }), Value(0.5), 0) ? legs_11323 : ({ const Value t11585[] = {G.BOOTS_893, id_11318, Value(8111.0)}; call(G.q_895, undefined, t11585, uint32_t(3)); })), (((cut3_11321 == 2.0) || kid3_11320) ? ({ const Value t11587[] = {listed({TX(625), TX(626), TX(351), TX(627)}), id_11318, Value(8112.0)}; call(G.q_895, undefined, t11587, uint32_t(3)); }) : Value(0.0)), ((cut3_11321 == 3.0) ? ({ const Value t11588[] = {G.TOPS_890, id_11318, Value(8113.0)}; call(G.q_895, undefined, t11588, uint32_t(3)); }) : Value(0.0)), Value((((cut3_11321 == 1.0) || (cut3_11321 == 4.0)) || (cut3_11321 == 5.0))), Value((cut3_11321 == 4.0))})});
}
// side7 26801
Value f719(double s3_11344, Value R3_11324, Value D9_11328) { Globals& G = *now_; 
Value e_11345 = Value(0.0);
for (Walk t11641(get(R3_11324, NM(239), SITE(7469))); t11641.next();) { const Value t11642 = listOf(t11641.now()); Value x2_11346 = element(t11642, 0.0); Value w_11347 = element(t11642, 2.0);
if (((s3_11344 < 0.0) ? less(x2_11346, D9_11328, 0) : less(add(x2_11346, w_11347), D9_11328, 1))) {
(void)(e_11345 = ({ const Value t11643[] = {e_11345, Value(((s3_11344 < 0.0) ? (num(D9_11328) - num(x2_11346)) : (num(add(x2_11346, w_11347)) - num(D9_11328))))}; call(G.max6_903, undefined, t11643, uint32_t(2)); }));
}
}
return e_11345;
}
// function 27190
Value w744(const Call& c) { (void)c;   const Value x_11472 = c.fn->held_()[0]; const double y02_11481 = num(c.fn->held_()[1]); const double h4_11482 = num(c.fn->held_()[2]); const bool till2_11480 = truthy(c.fn->held_()[3]); const Value w_11473 = c.fn->held_()[4];  Value e_11484 = c[0]; 
return listed({listed({x_11472, Value((y02_11481 + ((num(e_11484) * h4_11482) / (till2_11480 ? 4.0 : 5.0))))}), listed({add(x_11472, w_11473), Value((y02_11481 + ((num(e_11484) * h4_11482) / (till2_11480 ? 4.0 : 5.0))))})});
}
// function 27501
Value w783(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11692 = c.fn->held_()[0]; const Value i_11688 = c.fn->held_()[1]; const Value K_11687 = c.fn->held_()[2]; const Value T4_11705 = c.fn->held_()[3]; const Value live3_11690 = c.fn->held_()[4]; const Value box10_11701 = c.fn->held_()[5];  Value B12_11710 = c[0]; 
Value R3_11711 = ({ const Value t12474[] = {world_11692, i_11688}; call(G.roomOf_926, undefined, t12474, uint32_t(2)); });
if (truthy(R3_11711)) {
(void)({ const Value t12475[] = {K_11687, B12_11710, T4_11705, R3_11711, made(SHAPE(94), {({ const Value t12476 = get(i_11688, NM(86), SITE(7990)); truthy(t12476) ? t12476 : Value(1.0); }), ({ Value t12478; t12478 = ({ const Value t12479 = live3_11690; if (t12479.none()) goto L12477; get(t12479, NM(398), SITE(7991)); }); L12477: t12478; }), ({ const Value t12483 = ({ Value t12481; t12481 = ({ const Value t12482 = live3_11690; if (t12482.none()) goto L12480; invoke(t12482, NM(858), SITE(7992), nullptr, uint32_t(0)); }); L12480: t12481; }); truthy(t12483) ? t12483 : Value(array()); }), box10_11701})}; call(G.drawRoom_5543, undefined, t12475, uint32_t(5)); });
}
return undefined;
}
// function 28229
Value w831(const Call& c) { (void)c;   const Value name_11899 = c.fn->held_()[0]; const Value X_11903 = c.fn->held_()[1]; const Value h4_11902 = c.fn->held_()[2]; const Value q2_11898 = c.fn->held_()[3]; const Value i_11826 = c.fn->held_()[4];  Value K2_11906 = c[0]; Value B12_11907 = c[1]; 
return f832(K2_11906, B12_11907, name_11899, X_11903, h4_11902, add(q2_11898, ({ const Value t12942 = get(i_11826, NM(86), SITE(8298)); truthy(t12942) ? t12942 : Value(0.0); })));
}
// function 28933
Value w902(const Call& c) { (void)c;   const Value L2_12152 = c.fn->held_()[0];  Value a2_12157 = c[0]; Value i_12158 = c[1]; 
return ({ const Value t14098 = element(element(L2_12152, i_12158), 0.0); set(a2_12157, NM(10), t14098, SITE(8943)); t14098; });
}
// function 29025
static Sleeper g916(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12184 = c[0]; 
Value l_12185 = ({ const Value t14231[] = {S37_12184, listed({TX(749), TX(977), TX(16)}), Value(3.0)}; call(G.group_968, undefined, t14231, uint32_t(3)); });
(void)(co_await Each{({ const Value t14232 = S37_12184; ({ Arr* t14233 = array(1); spread(t14233, ({ const Value t14234 = l_12185; ({ const Value t14235[] = {Value(function(w917, "", 2, {S37_12184}, 2))}; invoke(t14234, NM(41), SITE(9045), t14235, uint32_t(1)); }); })); const Value t14233r = invoke(t14232, NM(240), SITE(9046), t14233->a, uint32_t(t14233->n)); keep(t14233); t14233r; }); })});
(void)({ const double t14236 = 1.0; set(element(l_12185, 0.0), NM(96), Value(t14236), SITE(9047)); t14236; });
(void)({ Value t14239 = element(l_12185, 1.0); ({ const double t14238 = ({ const double t14237 = (-1.0); set(element(l_12185, 2.0), NM(96), Value(t14237), SITE(9048)); t14237; }); set(t14239, NM(96), Value(t14238), SITE(9049)); t14238; }); });
{ double i_12188 = 0.0;
for (; (i_12188 < 4.0); (i_12188 = (i_12188 + 1.0))) {
{
(void)(co_await Each{({ const Value t14241 = S37_12184; ({ const Value t14242[] = {({ const Value t14243 = element(l_12185, 0.0); ({ const Value t14244[] = {TX(752), ({ const Value t14245 = S37_12184; ({ const Value t14246[] = {Value(3.0), Value(6.0)}; invoke(t14245, NM(97), SITE(9050), t14246, uint32_t(2)); }); })}; invoke(t14243, NM(902), SITE(9051), t14244, uint32_t(2)); }); }), ({ const Value t14247 = element(l_12185, 1.0); ({ const Value t14248[] = {({ const Value t14249 = S37_12184; ({ const Value t14250[] = {TX(459), TX(48), TX(931)}; invoke(t14249, NM(899), SITE(9052), t14250, uint32_t(3)); }); }), ({ const Value t14251 = S37_12184; ({ const Value t14252[] = {Value(3.0), Value(6.0)}; invoke(t14251, NM(97), SITE(9053), t14252, uint32_t(2)); }); })}; invoke(t14247, NM(902), SITE(9054), t14248, uint32_t(2)); }); }), ({ const Value t14253 = element(l_12185, 2.0); ({ const Value t14254[] = {({ const Value t14255 = S37_12184; ({ const Value t14256[] = {TX(978), TX(931), TX(664)}; invoke(t14255, NM(899), SITE(9055), t14256, uint32_t(3)); }); }), ({ const Value t14257 = S37_12184; ({ const Value t14258[] = {Value(3.0), Value(6.0)}; invoke(t14257, NM(97), SITE(9056), t14258, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(({ const Value t14259 = S37_12184; ({ const Value t14260[] = {Value(0.4)}; invoke(t14259, NM(584), SITE(9057), t14260, uint32_t(1)); }); })) ? TX(613) : ({ 0.0; undefined; }))})}; invoke(t14253, NM(902), SITE(9058), t14254, uint32_t(3)); }); })}; invoke(t14241, NM(240), SITE(9059), t14242, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14261 = S37_12184; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12185; ({ const Value t14264[] = {Value(function(w918, "", 1, {}, 2))}; invoke(t14263, NM(41), SITE(9060), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(240), SITE(9061), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = S37_12184; ({ const Value t14266[] = {TX(722), Value((-18.0)), element(l_12185, 0.0)}; invoke(t14265, NM(882), SITE(9062), t14266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14267 = S37_12184; ({ Arr* t14268 = array(1); spread(t14268, ({ const Value t14269 = l_12185; ({ const Value t14270[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14269, NM(41), SITE(9063), t14270, uint32_t(1)); }); })); const Value t14268r = invoke(t14267, NM(240), SITE(9064), t14268->a, uint32_t(t14268->n)); keep(t14268); t14268r; }); })});
co_return undefined;
}
Value w916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29035
Value w919(const Call& c) { (void)c;     Value a2_12190 = c[0]; 
return ({ const Value t14275 = a2_12190; ({ const Value t14276[] = {Value(1.0)}; invoke(t14275, NM(904), SITE(9069), t14276, uint32_t(1)); }); });
}
// function 29063
Value w929(const Call& c) { (void)c;     Value b_12206 = c[0]; 
return ({ const Value t14371 = b_12206; ({ const Value t14372[] = {Value(1.0)}; invoke(t14371, NM(904), SITE(9123), t14372, uint32_t(1)); }); });
}
// function 29203
Value w945(const Call& c) { (void)c;     Value a2_12244 = c[0]; 
return Value(({ const double t14635 = 0.0; set(a2_12244, NM(438), Value(t14635), SITE(9317)); t14635; }));
}
// function 29583
static Sleeper g1010(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12375 = c.fn->held_()[0]; const Value s2_12374 = c.fn->held_()[1]; const Value S37_12373 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15469 = o_12375; ({ const Value t15470[] = {(less(s2_12374, Value(0.0), 1) ? Value((num(element(get(S37_12373, NM(296), SITE(9914)), 0.0)) - 3.0)) : add(element(get(S37_12373, NM(296), SITE(9915)), 1.0), Value(3.0))), get(S37_12373, NM(88), SITE(9916)), made(SHAPE(175), {Value(4.6)})}; invoke(t15469, NM(898), SITE(9917), t15470, uint32_t(3)); }); })});
(void)({ const bool t15471 = true; set(o_12375, NM(908), Value(t15471), SITE(9918)); t15471; });
co_return undefined;
}
Value w1010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 29835
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12462 = c[0]; Value c2_12463 = c[1]; Value r_12464 = c[2]; 
(void)(co_await Each{({ const Value t16002 = c2_12463; ({ const Value t16003[] = {Value(({ Value t16004 = get(r_12464, NM(0), SITE(10244)); (num(t16004) - (num(get(r_12464, NM(96), SITE(10245))) * 0.55)); })), get(r_12464, NM(88), SITE(10246)), made(SHAPE(185), {Value(true)})}; invoke(t16002, NM(898), SITE(10247), t16003, uint32_t(3)); }); })});
(void)({ const double t16006 = (({ Value t16005 = get(r_12464, NM(0), SITE(10248)); less(t16005, get(c2_12463, NM(0), SITE(10249)), 1); }) ? 1.0 : (-1.0)); set(c2_12463, NM(96), Value(t16006), SITE(10250)); t16006; });
(void)({ const Value t16007 = get(c2_12463, NM(96), SITE(10251)); set(r_12464, NM(96), t16007, SITE(10252)); t16007; });
(void)({ const Value t16008 = S37_12462; ({ const Value t16009[] = {TX(1053), Value((-16.0)), r_12464}; invoke(t16008, NM(882), SITE(10253), t16009, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16010 = S37_12462; ({ const Value t16011[] = {({ const Value t16012 = c2_12463; ({ const Value t16013[] = {TX(1054), Value(3.0)}; invoke(t16012, NM(902), SITE(10254), t16013, uint32_t(2)); }); }), ({ const Value t16014 = r_12464; ({ const Value t16015[] = {TX(1055), Value(3.0)}; invoke(t16014, NM(902), SITE(10255), t16015, uint32_t(2)); }); })}; invoke(t16010, NM(240), SITE(10256), t16011, uint32_t(2)); }); })});
(void)({ const Value t16017 = ({ const Value t16016 = TX(1055); set(r_12464, NM(95), t16016, SITE(10257)); t16016; }); set(r_12464, NM(438), t16017, SITE(10258)); t16017; });
(void)({ const double t16018 = 0.0; set(r_12464, NM(647), Value(t16018), SITE(10259)); t16018; });
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30848
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12717 = c[0]; 
Value b_12718 = ({ const Value t18221 = S37_12717; ({ const Value t18222[] = {TX(920), add(get(S37_12717, NM(0), SITE(11772)), Value(0.8)), get(S37_12717, NM(88), SITE(11773))}; invoke(t18221, NM(907), SITE(11774), t18222, uint32_t(3)); }); }); Value k_12719 = ({ const Value t18223 = S37_12717; ({ const Value t18224[] = {TX(1144), null, made(SHAPE(236), {Value((num(element(get(S37_12717, NM(296), SITE(11775)), 0.0)) - 2.0)), Value((num(get(S37_12717, NM(88), SITE(11776))) - 0.05)), Value(2.0)})}; invoke(t18223, NM(901), SITE(11777), t18224, uint32_t(3)); }); }); Value l_12720 = ({ const Value t18225[] = {S37_12717, TX(674), Value(2.0), TX(32)}; call(G.group2_971, undefined, t18225, uint32_t(4)); });
(void)({ const Value t18226 = S37_12717; ({ const Value t18227[] = {({ const Value t18228 = S37_12717; ({ Arr* t18229 = array(1); spread(t18229, ({ const Value t18230 = l_12720; ({ const Value t18231[] = {Value(function(w1166, "", 2, {S37_12717}, 2))}; invoke(t18230, NM(41), SITE(11778), t18231, uint32_t(1)); }); })); const Value t18229r = invoke(t18228, NM(240), SITE(11779), t18229->a, uint32_t(t18229->n)); keep(t18229); t18229r; }); })}; invoke(t18226, NM(291), SITE(11780), t18227, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18232 = k_12719; ({ const Value t18233[] = {Value((num(get(S37_12717, NM(0), SITE(11781))) - 0.5)), get(S37_12717, NM(88), SITE(11782)), made(SHAPE(175), {Value(1.2)})}; invoke(t18232, NM(898), SITE(11783), t18233, uint32_t(3)); }); })});
(void)({ const Value t18234 = S37_12717; ({ const Value t18235[] = {TX(976), Value((-10.0)), element(l_12720, 0.0)}; invoke(t18234, NM(882), SITE(11784), t18235, uint32_t(3)); }); });
(void)({ const Value t18236 = S37_12717; ({ const Value t18237[] = {({ const Value t18238 = element(l_12720, 0.0); ({ const Value t18239[] = {TX(610), Value(8.0), made(SHAPE(204), {TX(49), Value((-1.0))})}; invoke(t18238, NM(902), SITE(11785), t18239, uint32_t(3)); }); })}; invoke(t18236, NM(291), SITE(11786), t18237, uint32_t(1)); }); });
(void)({ const Value t18240 = S37_12717; ({ const Value t18241[] = {({ const Value t18242 = element(l_12720, 1.0); ({ const Value t18243[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18242, NM(904), SITE(11787), t18243, uint32_t(2)); }); })}; invoke(t18240, NM(291), SITE(11788), t18241, uint32_t(1)); }); });
(void)({ const Value t18244 = S37_12717; ({ const Value t18245[] = {TX(1135), Value((-8.0)), k_12719}; invoke(t18244, NM(882), SITE(11789), t18245, uint32_t(3)); }); });
(void)({ const Value t18246 = S37_12717; ({ const Value t18247[] = {TX(957), Value((-10.0)), b_12718, Value(0.6)}; invoke(t18246, NM(882), SITE(11790), t18247, uint32_t(4)); }); });
(void)({ const double t18248 = 1.0; set(b_12718, NM(925), Value(t18248), SITE(11791)); t18248; });
(void)({ const double t18249 = 1.0; set(k_12719, NM(738), Value(t18249), SITE(11792)); t18249; });
(void)(co_await Each{({ const Value t18250 = S37_12717; ({ const Value t18251[] = {({ const Value t18252 = S37_12717; ({ const Value t18253[] = {Value(9.0), Value(15.0)}; invoke(t18252, NM(97), SITE(11793), t18253, uint32_t(2)); }); })}; invoke(t18250, NM(835), SITE(11794), t18251, uint32_t(1)); }); })});
(void)({ const double t18254 = 0.0; set(k_12719, NM(738), Value(t18254), SITE(11795)); t18254; });
(void)(co_await Each{({ const Value t18255 = S37_12717; ({ const Value t18256[] = {Value(function(w1167, "", 0, {S37_12717}, 2)), Value(5.0)}; invoke(t18255, NM(915), SITE(11796), t18256, uint32_t(2)); }); })});
(void)({ const Value t18257 = S37_12717; ({ const Value t18258[] = {TX(1135), Value((-8.0)), k_12719}; invoke(t18257, NM(882), SITE(11797), t18258, uint32_t(3)); }); });
(void)({ const Value t18259 = S37_12717; ({ const Value t18260[] = {({ const Value t18261 = element(l_12720, 0.0); ({ const Value t18262[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18261, NM(904), SITE(11798), t18262, uint32_t(2)); }); })}; invoke(t18259, NM(291), SITE(11799), t18260, uint32_t(1)); }); });
(void)({ const double t18263 = (-1.0); set(k_12719, NM(96), Value(t18263), SITE(11800)); t18263; });
(void)(co_await Each{({ const Value t18264 = k_12719; ({ const Value t18265[] = {Value((num(element(get(S37_12717, NM(296), SITE(11801)), 0.0)) - 3.0)), get(S37_12717, NM(88), SITE(11802)), made(SHAPE(175), {Value(3.0)})}; invoke(t18264, NM(898), SITE(11803), t18265, uint32_t(3)); }); })});
(void)({ const bool t18266 = true; set(k_12719, NM(908), Value(t18266), SITE(11804)); t18266; });
Value m3_12721 = ({ const Value t18267 = S37_12717; ({ const Value t18268[] = {TX(897), TX(32)}; invoke(t18267, NM(900), SITE(11805), t18268, uint32_t(2)); }); });
(void)({ const Value t18269 = TX(616); set(m3_12721, NM(10), t18269, SITE(11806)); t18269; });
(void)(co_await Each{({ const Value t18270 = m3_12721; ({ const Value t18271[] = {add(get(S37_12717, NM(0), SITE(11807)), Value(1.5)), get(S37_12717, NM(88), SITE(11808))}; invoke(t18270, NM(898), SITE(11809), t18271, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18272 = m3_12721; ({ const Value t18273[] = {TX(916), Value(2.0)}; invoke(t18272, NM(902), SITE(11810), t18273, uint32_t(2)); }); })});
(void)({ const double t18274 = 0.0; set(b_12718, NM(925), Value(t18274), SITE(11811)); t18274; });
(void)(co_await Each{({ const Value t18275 = m3_12721; ({ const Value t18276[] = {TX(617), Value(5.0)}; invoke(t18275, NM(902), SITE(11812), t18276, uint32_t(2)); }); })});
(void)({ const bool t18277 = true; set(b_12718, NM(908), Value(t18277), SITE(11813)); t18277; });
(void)(co_await Each{({ const Value t18278 = m3_12721; ({ const Value t18279[] = {Value(1.0)}; invoke(t18278, NM(904), SITE(11814), t18279, uint32_t(1)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31497
Value w1248(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value a2_12929 = c[0]; Value i_12930 = c[1]; 
return ({ const Value t19532 = a2_12929; ({ const Value t19533[] = {Value(({ double t19534 = (num(get(S37_12919, NM(0), SITE(12603))) - 0.9); (t19534 + (num(i_12930) * 1.8)); })), get(S37_12919, NM(88), SITE(12604))}; invoke(t19532, NM(898), SITE(12605), t19533, uint32_t(2)); }); });
}
// function 31678
static Sleeper g1261(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12977 = c[0]; 
Value l_12978 = ({ const Value t19901 = global(NM(136), SITE(12864)); ({ const Value t19902[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w1262, "", 2, {S37_12977}, 2))}; invoke(t19901, NM(80), SITE(12865), t19902, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19903 = S37_12977; ({ Arr* t19904 = array(1); spread(t19904, ({ const Value t19905 = l_12978; ({ const Value t19906[] = {Value(function(w1263, "", 1, {S37_12977}, 2))}; invoke(t19905, NM(41), SITE(12866), t19906, uint32_t(1)); }); })); const Value t19904r = invoke(t19903, NM(240), SITE(12867), t19904->a, uint32_t(t19904->n)); keep(t19904); t19904r; }); })});
Value c2_12979 = ({ const Value t19907 = S37_12977; ({ const Value t19908[] = {TX(902), TX(32)}; invoke(t19907, NM(900), SITE(12868), t19908, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19909 = c2_12979; ({ const Value t19910[] = {add(get(S37_12977, NM(0), SITE(12869)), Value(3.2)), get(S37_12977, NM(88), SITE(12870))}; invoke(t19909, NM(898), SITE(12871), t19910, uint32_t(2)); }); })});
(void)({ const double t19911 = (-1.0); set(c2_12979, NM(96), Value(t19911), SITE(12872)); t19911; });
(void)({ const Value t19912 = TX(733); set(element(l_12978, 2.0), NM(10), t19912, SITE(12873)); t19912; });
Value off3_12980 = ({ const Value t19913 = S37_12977; ({ const Value t19914[] = {TX(733), element(l_12978, 2.0), Value((-16.0))}; invoke(t19913, NM(917), SITE(12874), t19914, uint32_t(3)); }); });
(void)({ const Value t19915 = l_12978; ({ const Value t19916[] = {Value(function(w1264, "", 2, {}, 2))}; invoke(t19915, NM(12), SITE(12875), t19916, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19917 = c2_12979; ({ const Value t19918[] = {TX(48), ({ const Value t19919 = S37_12977; ({ const Value t19920[] = {Value(18.0), Value(30.0)}; invoke(t19919, NM(97), SITE(12876), t19920, uint32_t(2)); }); })}; invoke(t19917, NM(902), SITE(12877), t19918, uint32_t(2)); }); })});
(void)call(off3_12980, undefined, nullptr, uint32_t(0));
(void)({ const Value t19921 = l_12978; ({ const Value t19922[] = {Value(function(w1265, "", 1, {}, 2))}; invoke(t19921, NM(12), SITE(12878), t19922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19923 = S37_12977; ({ Arr* t19924 = array(2); t19924->push(({ const Value t19925 = c2_12979; ({ const Value t19926[] = {TX(964), Value(3.0)}; invoke(t19925, NM(902), SITE(12879), t19926, uint32_t(2)); }); })); spread(t19924, ({ const Value t19927 = l_12978; ({ const Value t19928[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t19927, NM(41), SITE(12880), t19928, uint32_t(1)); }); })); const Value t19924r = invoke(t19923, NM(240), SITE(12881), t19924->a, uint32_t(t19924->n)); keep(t19924); t19924r; }); })});
(void)(co_await Each{({ const Value t19929 = S37_12977; ({ Arr* t19930 = array(2); t19930->push(({ const Value t19931 = c2_12979; ({ const Value t19932[] = {Value(1.0)}; invoke(t19931, NM(904), SITE(12882), t19932, uint32_t(1)); }); })); spread(t19930, ({ const Value t19933 = l_12978; ({ const Value t19934[] = {Value(function(w1267, "", 1, {}, 2))}; invoke(t19933, NM(41), SITE(12883), t19934, uint32_t(1)); }); })); const Value t19930r = invoke(t19929, NM(240), SITE(12884), t19930->a, uint32_t(t19930->n)); keep(t19930); t19930r; }); })});
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31698
Value w1265(const Call& c) { (void)c;     Value a2_12987 = c[0]; 
(void)({ const double t19951 = 0.0; set(a2_12987, NM(438), Value(t19951), SITE(12898)); t19951; });
(void)({ const Value t19952 = TX(51); set(a2_12987, NM(95), t19952, SITE(12899)); t19952; });
return undefined;
}
// function 31756
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13004 = c.fn->held_()[0]; const Value S37_12996 = c.fn->held_()[1]; const Value i_13005 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20076 = a2_13004; ({ const Value t20077[] = {Value(({ Value t20078 = add(get(S37_12996, NM(0), SITE(12977)), Value(3.0)); (num(t20078) - (num(i_13005) * 0.8)); })), get(a2_13004, NM(88), SITE(12978)), made(SHAPE(175), {Value(0.8)})}; invoke(t20076, NM(898), SITE(12979), t20077, uint32_t(3)); }); })});
(void)({ const double t20079 = 1.0; set(a2_13004, NM(738), Value(t20079), SITE(12980)); t20079; });
(void)(co_await Each{({ const Value t20080 = S37_12996; ({ const Value t20081[] = {({ const Value t20082 = S37_12996; ({ const Value t20083[] = {Value(12.0), Value(20.0)}; invoke(t20082, NM(97), SITE(12981), t20083, uint32_t(2)); }); })}; invoke(t20080, NM(835), SITE(12982), t20081, uint32_t(1)); }); })});
(void)({ const double t20084 = 0.0; set(a2_13004, NM(738), Value(t20084), SITE(12983)); t20084; });
(void)(co_await Each{({ const Value t20085 = a2_13004; ({ const Value t20086[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t20085, NM(904), SITE(12984), t20086, uint32_t(2)); }); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32026
Value w1300(const Call& c) { (void)c;   const Value S37_13100 = c.fn->held_()[0];  Value a2_13107 = c[0]; Value k_13108 = c[1]; 
return ({ const Value t20638 = a2_13107; ({ const Value t20639[] = {({ const Value t20640 = S37_13100; ({ const Value t20641[] = {TX(672), TX(459), TX(752), TX(915)}; invoke(t20640, NM(899), SITE(13326), t20641, uint32_t(4)); }); }), ({ const Value t20642 = S37_13100; ({ const Value t20643[] = {Value(3.0), Value(6.0)}; invoke(t20642, NM(97), SITE(13327), t20643, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(k_13108) ? ({ 0.0; undefined; }) : ({ const Value t20644 = S37_13100; ({ const Value t20645[] = {({ 0.0; undefined; }), TX(1201)}; invoke(t20644, NM(899), SITE(13328), t20645, uint32_t(2)); }); }))})}; invoke(t20638, NM(902), SITE(13329), t20639, uint32_t(3)); }); });
}
// function 33703
Value w1369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13338 = c[0]; 
return ({ const Value t22065 = a2_13338; ({ const Value t22066[] = {Value(0.0), G.slow2_996}; invoke(t22065, NM(904), SITE(14229), t22066, uint32_t(2)); }); });
}
// function 33883
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13405 = c[0]; 
const Value t22495 = listOf(({ const Value t22494[] = {S37_13405, TX(708), Value(2.0)}; call(G.group4_997, undefined, t22494, uint32_t(3)); })); Value a2_13406 = element(t22495, 0.0); Value b_13407 = element(t22495, 1.0);
(void)(co_await Each{({ const Value t22496 = S37_13405; ({ const Value t22497[] = {({ const Value t22498 = a2_13406; ({ const Value t22499[] = {Value((num(get(S37_13405, NM(0), SITE(14527))) - 1.2)), get(S37_13405, NM(88), SITE(14528))}; invoke(t22498, NM(898), SITE(14529), t22499, uint32_t(2)); }); }), ({ const Value t22500 = b_13407; ({ const Value t22501[] = {add(get(S37_13405, NM(0), SITE(14530)), Value(1.2)), get(S37_13405, NM(88), SITE(14531))}; invoke(t22500, NM(898), SITE(14532), t22501, uint32_t(2)); }); })}; invoke(t22496, NM(240), SITE(14533), t22497, uint32_t(2)); }); })});
(void)({ const double t22502 = 1.0; set(a2_13406, NM(96), Value(t22502), SITE(14534)); t22502; });
(void)({ const double t22503 = (-1.0); set(b_13407, NM(96), Value(t22503), SITE(14535)); t22503; });
Value q2_13408 = ({ const Value t22504 = S37_13405; ({ const Value t22505[] = {TX(935), add(get(a2_13406, NM(0), SITE(14536)), Value(0.3)), get(S37_13405, NM(88), SITE(14537)), made(SHAPE(241), {Value(1.0)})}; invoke(t22504, NM(907), SITE(14538), t22505, uint32_t(4)); }); });
Value from3_13409 = a2_13406; Value to_13410 = b_13407;
{ double i_13411 = 0.0;
for (; ({ double t22509 = i_13411; less(Value(t22509), ({ const Value t22507 = S37_13405; ({ const Value t22508[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22507, NM(899), SITE(14539), t22508, uint32_t(3)); }); }), 0); }); (i_13411 = (i_13411 + 1.0))) {
{
(void)(co_await Each{({ const Value t22510 = from3_13409; ({ const Value t22511[] = {TX(925), Value(0.5)}; invoke(t22510, NM(902), SITE(14540), t22511, uint32_t(2)); }); })});
Value x02_13412 = get(q2_13408, NM(0), SITE(14541)); double x12_13413 = ({ Value t22512 = get(to_13410, NM(0), SITE(14542)); (num(t22512) - (0.3 * num(get(from3_13409, NM(96), SITE(14543))))); }); double T4_13414 = 5.4;
double t_13415 = 0.0;
(void)({ const Value t22513 = S37_13405; ({ const Value t22514[] = {({ const Value t22515 = to_13410; ({ const Value t22516[] = {TX(672), Value((T4_13414 - 0.5))}; invoke(t22515, NM(902), SITE(14544), t22516, uint32_t(2)); }); })}; invoke(t22513, NM(291), SITE(14545), t22514, uint32_t(1)); }); });
while ((t_13415 < 1.0)) {
{
(void)(t_13415 = Jmin(1.0, ({ double t22517 = t_13415; (t22517 + (num((co_await Rest{undefined})) / T4_13414)); })));
(void)({ const Value t22519 = add(x02_13412, Value(({ double t22518 = (x12_13413 - num(x02_13412)); (t22518 * t_13415); }))); set(q2_13408, NM(0), t22519, SITE(14546)); t22519; });
(void)({ const double t22521 = (1.0 + ({ double t22520 = ((((1.62 / 2.0) * T4_13414) * T4_13414) * t_13415); (t22520 * (1.0 - t_13415)); })); set(q2_13408, NM(616), Value(t22521), SITE(14547)); t22521; });
}
}
(void)(co_await Each{({ const Value t22522 = to_13410; ({ const Value t22523[] = {TX(1022), Value(0.6)}; invoke(t22522, NM(902), SITE(14548), t22523, uint32_t(2)); }); })});
(void)({ const Value t22524 = listed({to_13410, from3_13409}); const Value t22525 = listOf(t22524); from3_13409 = element(t22525, 0.0); to_13410 = element(t22525, 1.0); t22524; });
}
} }
(void)({ const bool t22526 = true; set(q2_13408, NM(908), Value(t22526), SITE(14549)); t22526; });
(void)(co_await Each{({ const Value t22527 = S37_13405; ({ const Value t22528[] = {({ const Value t22529 = a2_13406; ({ const Value t22530[] = {Value(1.0)}; invoke(t22529, NM(904), SITE(14550), t22530, uint32_t(1)); }); }), ({ const Value t22531 = b_13407; ({ const Value t22532[] = {Value(1.0)}; invoke(t22531, NM(904), SITE(14551), t22532, uint32_t(1)); }); })}; invoke(t22527, NM(240), SITE(14552), t22528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 34184
Value f1437(Value x_13591, Value z_13592, Value R3_13564, Value L2_13540) { Globals& G = *now_; 
return ({ const Value t22953 = ({ const Value t22951 = ({ const Value t22950 = ({ const Value t22949 = R3_13564; !truthy(t22949) ? t22949 : Value(less(z_13592, Value(24.42), 1)); }); !truthy(t22950) ? t22950 : Value(less(x_13591, add(get(R3_13564, NM(75), SITE(14844)), Value(0.05)), 1)); }); !truthy(t22951) ? t22951 : Value(less(x_13591, Value((num(get(R3_13564, NM(76), SITE(14845))) - 0.05)), 0)); }); !truthy(t22953) ? t22953 : Value(less(({ const Value t22952[] = {Value((num(x_13591) - num(get(get(L2_13540, NM(909), SITE(14846)), NM(839), SITE(14847)))))}; call(G.abs6_1003, undefined, t22952, uint32_t(1)); }), Value(0.9), 1)); });
}
// high4 45391
double f1683(Value e_15879, Value plane2_15858, Value r_15845, Value f3_15780, double T1_15865) { 
return (truthy(plane2_15858) ? (({ Value t28284 = get(get(e_15879, NM(584), SITE(18447)), NM(1120), SITE(18448)); (num(t28284) - num(element(get(r_15845, NM(104), SITE(18449)), 0.0))); }) * num(f3_15780)) : T1_15865);
}
// function 48319
Value w1718(const Call& c) { Globals& G = *now_; (void)c;   const Value C4_16178 = c.fn->held_()[0];  Value p2_16184 = c[0]; 
(void)({ const Value t28769 = p2_16184; ({ const Value t28770[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C4_16178}; invoke(t28769, NM(108), SITE(18778), t28770, uint32_t(5)); }); });
{ double e_16185 = 0.0;
for (; (e_16185 < 5.0); (e_16185 = (e_16185 + 1.0))) {
(void)({ const Value t28772 = p2_16184; ({ const Value t28773[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_16185 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_16185 * 0.05)))})}), G.BLACK5_1341, Value(0.008)}; invoke(t28772, NM(168), SITE(18779), t28773, uint32_t(3)); }); });
} }
return undefined;
}
// tuft3 49650
Value f1782(Value p_16640, Value x_16641, Value y_16642, Value k_16643, bool light4_16644, Value o_16521, Value c2_16522) { Globals& G = *now_; 
double N8_16645 = (2.0 + double(i32((num(get(p_16640, NM(333), SITE(19209))) * 4.0)) | i32(0.0)));
{ double g_16646 = 0.0;
for (; (g_16646 < N8_16645); (g_16646 = (g_16646 + 1.0))) {
{
if (!(less(({ const Value t29662[] = {get(p_16640, NM(92), SITE(19210)), Value((60.0 + g_16646))}; call(G.hash_29, undefined, t29662, uint32_t(2)); }), Value(0.45), 0) == light4_16644)) {
continue;
}
Value X_16647 = add(x_16641, Value((((num(({ const Value t29663[] = {get(p_16640, NM(92), SITE(19211)), Value((64.0 + g_16646))}; call(G.hash_29, undefined, t29663, uint32_t(2)); })) - 0.5) * 5.0) * num(k_16643)))); Value Y_16648 = add(y_16642, Value((((num(({ const Value t29664[] = {get(p_16640, NM(92), SITE(19212)), Value((68.0 + g_16646))}; call(G.hash_29, undefined, t29664, uint32_t(2)); })) - 0.5) * 0.9) * num(k_16643)))); double h4_16649 = (({ Value t29666 = get(o_16521, NM(981), SITE(19213)); (num(t29666) * (0.6 + (0.7 * num(({ const Value t29665[] = {get(p_16640, NM(92), SITE(19214)), Value((72.0 + g_16646))}; call(G.hash_29, undefined, t29665, uint32_t(2)); }))))); }) * num(k_16643));
if ((h4_16649 < 1.4)) {
continue;
}
{ double e_16650 = (-1.0);
for (; (e_16650 <= 1.0); (e_16650 = (e_16650 + 1.0))) {
{
double w_16651 = (h4_16649 * 0.17);
(void)({ const Value t29668 = c2_16522; ({ const Value t29669[] = {Value((num(add(X_16647, Value(((e_16650 * w_16651) * 1.2)))) - w_16651)), Y_16648}; invoke(t29668, NM(148), SITE(19215), t29669, uint32_t(2)); }); });
(void)({ const Value t29670 = c2_16522; ({ const Value t29671[] = {({ Value t29672 = add(X_16647, Value(((e_16650 * h4_16649) * 0.5))); add(t29672, Value((num(get(o_16521, NM(620), SITE(19216))) * h4_16649))); }), Value((num(Y_16648) - (h4_16649 * (1.0 - ({ double t29673 = (0.25 * e_16650); (t29673 * e_16650); })))))}; invoke(t29670, NM(147), SITE(19217), t29671, uint32_t(2)); }); });
(void)({ const Value t29674 = c2_16522; ({ const Value t29675[] = {add(add(X_16647, Value(((e_16650 * w_16651) * 1.2))), Value(w_16651)), Y_16648}; invoke(t29674, NM(147), SITE(19218), t29675, uint32_t(2)); }); });
(void)({ const Value t29676 = c2_16522; invoke(t29676, NM(146), SITE(19219), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// near13 49898
Value f1788(Value X_16702, Value world_16681) { Globals& G = *now_; 
return ({ const Value t29853[] = {({ const Value t29854 = world_16681; ({ const Value t29855[] = {X_16702}; invoke(t29854, NM(98), SITE(19403), t29855, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t29853, uint32_t(1)); });
}
Value w1788(const Call& c) { (void)c; const Value world_16681 = c.fn->held_()[0]; return Value(f1788(c[0], world_16681)); }
// r 50635
Value f1887(double q3_17341, Value LT_17244, double j0_17334, double i0_17333, Value n3_17332) { Globals& G = *now_; 
return ({ const Value t31002[] = {element(LT_17244, (j0_17334 + q3_17341)), element(LT_17244, (i0_17333 + q3_17341)), n3_17332}; call(G.mix_26, undefined, t31002, uint32_t(3)); });
}
// function 50806
Value w1898(const Call& c) { (void)c;   const Value M0_17293 = c.fn->held_()[0]; const double grey_17289 = num(c.fn->held_()[1]); const Value land_17296 = c.fn->held_()[2]; const Value dusty2_17291 = c.fn->held_()[3]; const double share__17290 = num(c.fn->held_()[4]);  Value o_17422 = c[0]; 
return f1897(o_17422, M0_17293, grey_17289, land_17296, dusty2_17291, share__17290);
}
// dust2 54314
Value f2053(Value X_19035, Value H6_19036, Value z_19037, Value dir_19038, Value n3_19039, Value long3_19040, Value tall_19041, Value a0_19042, Value fast_19043, Box* f3_17735, Box* dz_17727, Box* time_17729, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* tone3_17811, Box* L2_17771, Box* here3_17742, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* ground4_17804, Box* airy2_17809, Value st4_17717) { Globals& G = *now_; if (missing(fast_19043)) fast_19043 = Value(5.0); 
double m3_19044 = (num(f3_17735->v) / num(add(z_19037, dz_17727->v)));
{ double j_19045 = 0.0;
for (; less(Value(j_19045), n3_19039, 0); (j_19045 = (j_19045 + 1.0))) {
{
double go4_19046 = ({ double t35783 = ((num(time_17729->v) * num(fast_19043)) / num(long3_19040)); (t35783 + (j_19045 / num(n3_19039))); }); Value a2_19047 = ({ Value t35786 = ({ const Value t35784[] = {Value(go4_19046)}; call(G.frac__1594, undefined, t35784, uint32_t(1)); }); add(t35786, Value((((num(({ const Value t35785[] = {Value(j_19045), Value(78.0), Value(std::floor(go4_19046))}; call(G.hash_29, undefined, t35785, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19039)))); });
if ((less(a2_19047, Value(0.0), 0) || less(a2_19047, Value(1.0), 1))) {
continue;
}
double X13_19048 = (num(X_19035) - ((num(dir_19038) * num(a2_19047)) * num(long3_19040)));
double r_19049 = (({ double t35788 = Jmin(0.9, (0.12 + (num(tall_19041) * 0.5))); (t35788 + ({ double t35787 = (num(tall_19041) * 0.7); (t35787 * Jpow(num(a2_19047), 0.7)); })); }) * m3_19044);
for (Walk t35789(listed({Value(0.0), Value(1.0), Value(2.0)})); t35789.next();) { Value e_19050 = t35789.now();
(void)({ Value t35800 = c2_17714->v; double t35801 = ({ Value t35790 = f2154(Value(X13_19048), z_19037, carX_17745, s2_17737, f3_17735, dz_17727); (num(t35790) - (((((num(dir_19038) * num(e_19050)) * num(long3_19040)) / num(n3_19039)) / 3.0) * m3_19044)); }); double t35802 = ({ double t35794 = f2155(({ const Value t35791[] = {Value(X13_19048)}; call(H6_19036, undefined, t35791, uint32_t(1)); }), z_19037, yh_17747, H0_17744, f3_17735, dz_17727); (t35794 - Jmax((r_19049 * 0.72), ((0.35 + ({ double t35793 = (num(a2_19047) * num(tall_19041)); (t35793 * (0.55 + (0.5 * num(({ const Value t35792[] = {Value(j_19045), e_19050, Value(77.0)}; call(G.hash_29, undefined, t35792, uint32_t(3)); }))))); })) * m3_19044))); }); double t35803 = (r_19049 * (1.0 - (0.14 * num(e_19050)))); Value t35804 = ({ const Value t35795[] = {f2174(z_19037, undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), ({ const Value t35796[] = {get(L2_17771->v, NM(246), SITE(22949)), G.WARM7_1542, Value(0.15)}; call(G.mixc_1468, undefined, t35796, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1468, undefined, t35795, uint32_t(3)); }); double t35805 = ({ double t35799 = ({ double t35798 = ({ double t35797 = (num(a0_19042) * 0.85); (t35797 * (1.0 - num(a2_19047))); }); (t35798 * Jmin(1.0, (num(a2_19047) * 14.0))); }); (t35799 * (1.0 - num(get(here3_17742->v, NM(468), SITE(22950))))); }); f55(t35800, Value(t35801), Value(t35802), t35803, t35804, Value(t35805), add(Value(j_19045), e_19050)); });
}
}
} }
return undefined;
}
Value w2053(const Call& c) { (void)c; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17717 = c.fn->held_()[15]; return Value(f2053(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17735, dz_17727, time_17729, c2_17714, PX_17750, PY_17751, tone3_17811, L2_17771, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, ground4_17804, airy2_17809, st4_17717)); }
// lift6 54832
Value f2094(Value X_19268, Value world_17716) { 
return ({ const Value t36444 = world_17716; ({ const Value t36445[] = {X_19268}; invoke(t36444, NM(344), SITE(23308), t36445, uint32_t(1)); }); });
}
// tone 55272
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19482 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19478 = c.fn->held_()[2]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19477 = c.fn->held_()[4]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17717 = c.fn->held_()[7]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_19507 = c[0]; 
return ({ const Value t37131[] = {f2125(q3_19507, kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.hexOf2_1531, undefined, t37131, uint32_t(1)); });
}
// inCut 52453
bool f2207(double X_19920, Value cuts2_17862) { 
for (Walk t37965(cuts2_17862); t37965.next();) { Value q2_19921 = t37965.now();
if (((X_19920 > (num(get(q2_19921, NM(75), SITE(24226))) - 4.0)) && less(Value(X_19920), add(get(q2_19921, NM(76), SITE(24227)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// wetter 52602
Value f2227(Value k2_19996, Value R3_19962, Box* land_17732, Box* n3_19956, Box* f3_17735, double i0_19959, Value R22_19992, Box* PX_17750, double dx_19958, Value z_19957, Box* SP_17813, Value z2_19991, double X2_19993, Box* carX_17745, Box* s2_17737, Box* dz_17727) { 
return ({ const Value t38035 = ({ Value t38027 = get(R3_19962, NM(439), SITE(24277)); element(t38027, ({ const Value t38025 = land_17732->v; ({ const Value t38026[] = {n3_19956->v, f3_17735->v, add(Value(i0_19959), k2_19996)}; invoke(t38025, NM(1363), SITE(24278), t38026, uint32_t(3)); }); })); }); truthy(t38035) ? t38035 : ({ Value t38034 = get(R22_19992, NM(439), SITE(24279)); element(t38034, ({ const Value t38028 = land_17732->v; ({ const Value t38029[] = {add(n3_19956->v, Value(1.0)), f3_17735->v, Value(Jround(((({ double t38033 = ({ Value t38031 = ({ Value t38030 = f2154(Value((i0_19959 * dx_19958)), z_19957, carX_17745, s2_17737, f3_17735, dz_17727); add(t38030, Value((num(k2_19996) * num(SP_17813->v)))); }); (num(t38031) - num(f2154(Value(0.0), z2_19991, carX_17745, s2_17737, f3_17735, dz_17727))); }); (t38033 / ({ Value t38032 = f2154(Value(1000.0), z2_19991, carX_17745, s2_17737, f3_17735, dz_17727); (num(t38032) - num(f2154(Value(0.0), z2_19991, carX_17745, s2_17737, f3_17735, dz_17727))); })); }) * 1000.0) / X2_19993)))}; invoke(t38028, NM(1363), SITE(24280), t38029, uint32_t(3)); }); })); }); });
}
Value w2227(const Call& c) { (void)c; const Value R3_19962 = c.fn->held_()[0]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19959 = num(c.fn->held_()[4]); const Value R22_19992 = c.fn->held_()[5]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19958 = num(c.fn->held_()[7]); const Value z_19957 = c.fn->held_()[8]; Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19991 = c.fn->held_()[10]; const double X2_19993 = num(c.fn->held_()[11]); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2227(c[0], R3_19962, land_17732, n3_19956, f3_17735, i0_19959, R22_19992, PX_17750, dx_19958, z_19957, SP_17813, z2_19991, X2_19993, carX_17745, s2_17737, dz_17727)); }
// function 54570
Value w2240(const Call& c) { (void)c;   const double X_20101 = num(c.fn->held_()[0]);  Value q2_20102 = c[0]; 
return Value(((equal(get(q2_20102, NM(20), SITE(24291)), TX(5)) && less(Value(X_20101), get(q2_20102, NM(75), SITE(24292)), 1)) && less(Value(X_20101), get(q2_20102, NM(76), SITE(24293)), 0)));
}
// h4 57386
Value f2295(double q2_20418, Value K_20395, Value o_20399) { Globals& G = *now_; 
return ({ const Value t38753[] = {get(get(K_20395, NM(101), SITE(24831)), NM(86), SITE(24832)), Value((763.0 + q2_20418)), get(o_20399, NM(92), SITE(24833)), get(o_20399, NM(97), SITE(24834))}; call(G.hash_29, undefined, t38753, uint32_t(4)); });
}
// function 59006
Value w2330(const Call& c) { (void)c;   const Value c2_20536 = c.fn->held_()[0];  Value p_20568 = c[0]; Value i_20569 = c[1]; 
return ({ const Value t39140 = c2_20536; const Value t39141 = element(t39140, (truthy(i_20569) ? TX(89) : TX(90))); ({ const Value t39142[] = {element(p_20568, 0.0), element(p_20568, 1.0)}; call(t39141, t39140, t39142, uint32_t(2)); }); });
}
// fill 59271
Value f2350(Value g_20759, Value col_20760, Value line8_20761, Value c2_20734) { 
(void)({ const Value t39408 = c2_20734; invoke(t39408, NM(141), SITE(25276), nullptr, uint32_t(0)); });
for (Walk t39409(g_20759); t39409.next();) { Value l_20762 = t39409.now();
(void)({ const Value t39410 = l_20762; ({ const Value t39411[] = {Value(function(w2351, "", 2, {c2_20734}, 2))}; invoke(t39410, NM(12), SITE(25277), t39411, uint32_t(1)); }); });
}
(void)({ const Value t39412 = col_20760; set(c2_20734, NM(49), t39412, SITE(25278)); t39412; });
(void)({ const Value t39413 = c2_20734; invoke(t39413, NM(143), SITE(25279), nullptr, uint32_t(0)); });
if (truthy(line8_20761)) {
{
(void)({ const Value t39414 = line8_20761; set(c2_20734, NM(140), t39414, SITE(25280)); t39414; });
(void)({ const double t39415 = 0.7; set(c2_20734, NM(144), Value(t39415), SITE(25281)); t39415; });
(void)({ const Value t39416 = c2_20734; invoke(t39416, NM(145), SITE(25282), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 60840
Value f2402(double q3_21184, Value sd_21171, Box* g_21175, Value n3_21161) { Globals& G = *now_; 
return ({ const Value t40264[] = {sd_21171, Value((1830.0 + q3_21184)), g_21175->v, n3_21161}; call(G.hash_29, undefined, t40264, uint32_t(4)); });
}
// fronts5 61169
Value f2434(Value K_21360) { Globals& G = *now_; 
Value kinds4_21361 = ({ const Value t40592[] = {({ const Value t40595 = ({ const Value t40593 = get(K_21360, NM(183), SITE(25978)); ({ const Value t40594[] = {Value(function(w2435, "", 1, {}, 2))}; invoke(t40593, NM(4), SITE(25979), t40594, uint32_t(1)); }); }); ({ const Value t40596[] = {Value(function(w2436, "", 1, {K_21360}, 2))}; invoke(t40595, NM(41), SITE(25980), t40596, uint32_t(1)); }); })}; construct(global(NM(433), SITE(25981)), t40592, uint32_t(1)); });
if (truthy(({ const Value t40597 = kinds4_21361; ({ const Value t40598[] = {TX(15)}; invoke(t40597, NM(10), SITE(25982), t40598, uint32_t(1)); }); }))) {
(void)f2437(K_21360);
}
if (truthy(({ const Value t40599 = kinds4_21361; ({ const Value t40600[] = {TX(1906)}; invoke(t40599, NM(10), SITE(25983), t40600, uint32_t(1)); }); }))) {
(void)({ const Value t40601 = get(get(K_21360, NM(101), SITE(25984)), NM(63), SITE(25985)); ({ const Value t40602[] = {K_21360, G.cells2_1826}; invoke(t40601, NM(1513), SITE(25986), t40602, uint32_t(2)); }); });
}
if (truthy(({ const Value t40603 = kinds4_21361; ({ const Value t40604[] = {TX(1890)}; invoke(t40603, NM(10), SITE(25987), t40604, uint32_t(1)); }); }))) {
(void)f2452(K_21360);
}
if (truthy(({ const Value t40605 = kinds4_21361; ({ const Value t40606[] = {TX(40)}; invoke(t40605, NM(10), SITE(25988), t40606, uint32_t(1)); }); }))) {
(void)({ const Value t40607 = G.view3_1782; ({ const Value t40608[] = {K_21360}; invoke(t40607, NM(1350), SITE(25989), t40608, uint32_t(1)); }); });
}
return undefined;
}
Value w2434(const Call& c) { (void)c;  return Value(f2434(c[0])); }
// function 65760
Value w2481(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21672 = c.fn->held_()[0]; const Value d_21673 = c.fn->held_()[1];  Value P14_21674 = c[0]; Value r_21675 = c[1]; Value i_21676 = c[2]; Value X_21677 = c[3]; Value Q_21678 = c[4]; Value K2_21679 = c[5]; Value on13_21680 = c[6]; 
Value town2_21681 = ({ const Value t41321[] = {K2_21679, X_21677}; call(G.townAt_263, undefined, t41321, uint32_t(2)); }); Value sorts_21682 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_21683 = ({ const Value t41323 = ({ const Value t41322[] = {get(K2_21679, NM(101), SITE(26396)), town2_21681, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_262, undefined, t41322, uint32_t(5)); }); ({ const Value t41324[] = {i_21676}; invoke(t41323, NM(334), SITE(26397), t41324, uint32_t(1)); }); }); double turn4_21684 = double(i32((num(({ const Value t41325[] = {get(get(K2_21679, NM(101), SITE(26398)), NM(86), SITE(26399)), Value(1911.0), Value(double(i32(num(get(town2_21681, NM(64), SITE(26400)))) | i32(0.0)))}; call(G.hash_29, undefined, t41325, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_21685 = (equal(own8_21683, Value(6.0)) ? Value(4.0) : (equal(own8_21683, Value(11.0)) ? Value(6.0) : (less(own8_21683, Value(0.0), 3) ? Value(((Jmod(num(own8_21683), 3.0) == 1.0) ? 1.0 : (equal(own8_21683, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_21682, Jmod((Jmod(num(i_21676), 6.0) + 6.0), 6.0))))); Value C4_21686 = ({ Value t41327 = G.NEON2_1727; element(t41327, ({ Value t41326 = G.COLS2_1760; element(t41326, Jmod((Jmod(num(i_21676), 6.0) + 6.0), 6.0)); })); }); Value D9_21687 = ({ Value t41329 = G.NEON2_1727; element(t41329, ({ Value t41328 = G.COLS2_1760; element(t41328, Jmod((Jmod(((num(i_21676) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_21685, Value(3.0), 0)) {
{
double h4_21688 = (10.0 + (4.0 * num(({ const Value t41330[] = {Value(1.0)}; call(r_21675, undefined, t41330, uint32_t(1)); })))); Value n3_21689 = ({ Value t41333 = G.NAMES6_1936; element(t41333, Jmod(({ double t41332 = ({ Value t41331 = add(own8_21683, Value(turn4_21684)); (num(t41331) - double(less(own8_21683, Value(6.0), 1))); }); (t41332 - double(less(own8_21683, Value(11.0), 1))); }), 16.0)); });
(void)f2476(K2_21679, P14_21674, 1.0, 23.0, h4_21688, C4_21686, D9_21687, n3_21689, Value(double(i32(num(i_21676)) & i32(1023.0))));
if (equal(o_21685, Value(1.0))) {
{
(void)({ const Value t41334 = P14_21674; ({ const Value t41335[] = {listed({listed({listed({Value(4.0), Value((h4_21688 - 2.0))}), listed({Value(4.0), Value((h4_21688 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t41334, NM(213), SITE(26401), t41335, uint32_t(3)); }); });
(void)({ const Value t41336 = P14_21674; ({ const Value t41337[] = {Value(2.4), Value(h4_21688), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t41336, NM(212), SITE(26402), t41337, uint32_t(5)); }); });
(void)({ const Value t41338[] = {K2_21679, P14_21674, ({ const Value t41345 = element(({ const Value t41343 = ({ const Value t41341 = ({ const Value t41339 = n3_21689; ({ const Value t41340[] = {TX(1930), TX(26)}; invoke(t41339, NM(1515), SITE(26403), t41340, uint32_t(2)); }); }); ({ const Value t41342[] = {TX(190)}; invoke(t41341, NM(45), SITE(26404), t41342, uint32_t(1)); }); }); ({ const Value t41344[] = {Value(function(w2482, "", 2, {}, 2))}; invoke(t41343, NM(21), SITE(26405), t41344, uint32_t(1)); }); }), 0.0); ({ const Value t41346[] = {Value(0.0), Value(10.0)}; invoke(t41345, NM(197), SITE(26406), t41346, uint32_t(2)); }); }), Value(4.0), Value((h4_21688 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t41351 = ({ const Value t41349 = ({ const Value t41347 = n3_21689; ({ const Value t41348[] = {TX(1930), TX(26)}; invoke(t41347, NM(1515), SITE(26407), t41348, uint32_t(2)); }); }); ({ const Value t41350[] = {TX(190)}; invoke(t41349, NM(45), SITE(26408), t41350, uint32_t(1)); }); }); ({ const Value t41352[] = {Value(function(w2483, "", 2, {}, 2))}; invoke(t41351, NM(21), SITE(26409), t41352, uint32_t(1)); }); }), 0.0), SITE(26410)))) * 0.96))), D9_21687, on13_21680}; call(G.down_1929, undefined, t41338, uint32_t(8)); });
(void)({ const Value t41353[] = {K2_21679, P14_21674, listed({listed({listed({Value(2.4), Value(h4_21688)}), listed({Value(2.4), Value((h4_21688 + 11.0))}), listed({Value(5.6), Value((h4_21688 + 11.0))}), listed({Value(5.6), Value(h4_21688)})})}), C4_21686, Value(1.6)}; call(G.tube3_1732, undefined, t41353, uint32_t(5)); });
}
} else {
if (equal(o_21685, Value(2.0))) {
(void)({ const Value t41354[] = {K2_21679, P14_21674, Value(function(w2484, "", 2, {Value(h4_21688), C4_21686}, 2))}; call(G.alive_1521, undefined, t41354, uint32_t(3)); });
}
}
}
} else {
if (equal(o_21685, Value(3.0))) {
{
(void)({ const Value t41355 = P14_21674; ({ const Value t41356[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t41358 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t41358, double(i32((num(({ const Value t41357[] = {Value(6.0)}; call(r_21675, undefined, t41357, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41355, NM(212), SITE(26411), t41356, uint32_t(5)); }); });
{ double f3_21696 = 0.0;
for (; (f3_21696 < 2.0); (f3_21696 = (f3_21696 + 1.0))) {
{ double e_21697 = 0.0;
for (; (e_21697 < 6.0); (e_21697 = (e_21697 + 1.0))) {
{
(void)({ const Value t41361 = P14_21674; ({ const Value t41362[] = {Value((1.0 + (e_21697 * 4.0))), Value(((f3_21696 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t41364 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t41364, double(i32((num(({ const Value t41363[] = {Value(7.0)}; call(r_21675, undefined, t41363, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41361, NM(212), SITE(26412), t41362, uint32_t(5)); }); });
(void)({ const Value t41365 = P14_21674; ({ const Value t41366[] = {Value((2.4 + (e_21697 * 4.0))), Value(((f3_21696 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41368 = ({ double t41367 = (double(i32(num(i_21676)) & i32(127.0)) * 7.0); (t41367 + (f3_21696 * 6.0)); }); (t41368 + e_21697); }))}; invoke(t41365, NM(222), SITE(26413), t41366, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41369 = P14_21674; ({ const Value t41370[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41369, NM(212), SITE(26414), t41370, uint32_t(5)); }); });
(void)({ const Value t41371 = P14_21674; ({ const Value t41372[] = {({ const Value t41375 = ({ const Value t41373 = global(NM(136), SITE(26415)); ({ const Value t41374[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w2485, "", 2, {}, 2))}; invoke(t41373, NM(80), SITE(26416), t41374, uint32_t(2)); }); }); ({ const Value t41376[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t41375, NM(366), SITE(26417), t41376, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41371, NM(213), SITE(26418), t41372, uint32_t(3)); }); });
(void)({ const Value t41377 = P14_21674; ({ const Value t41378[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41377, NM(212), SITE(26419), t41378, uint32_t(5)); }); });
{
Value q2_21700 = ({ Value t41380 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t41380, double(i32((num(({ const Value t41379[] = {Value(8.0)}; call(r_21675, undefined, t41379, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_21701 = double(i32((num(({ const Value t41381[] = {Value(9.0)}; call(r_21675, undefined, t41381, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t41382 = P14_21674; ({ const Value t41383[] = {((e_21701 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_21701 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_21700}; invoke(t41382, NM(211), SITE(26420), t41383, uint32_t(2)); }); });
}
(void)({ const Value t41384[] = {K2_21679, P14_21674, TX(1870), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1727, NM(307), SITE(26421)), on13_21680}; call(G.word_1928, undefined, t41384, uint32_t(8)); });
(void)({ const Value t41385[] = {K2_21679, P14_21674, (less(({ const Value t41386[] = {Value(5.0)}; call(r_21675, undefined, t41386, uint32_t(1)); }), Value(0.5), 0) ? TX(1916) : TX(1931)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1727, NM(1516), SITE(26422))}; call(G.word_1928, undefined, t41385, uint32_t(7)); });
(void)({ const Value t41387[] = {K2_21679, P14_21674, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_1927, undefined, t41387, uint32_t(7)); });
(void)({ const Value t41388[] = {K2_21679, P14_21674, Value(function(w2486, "", 1, {X_21677, r_21675}, 2))}; call(G.alive_1521, undefined, t41388, uint32_t(3)); });
}
} else {
if (equal(o_21685, Value(4.0))) {
{
(void)({ const Value t41389 = P14_21674; ({ const Value t41390[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t41389, NM(212), SITE(26423), t41390, uint32_t(5)); }); });
(void)({ const Value t41391 = P14_21674; ({ const Value t41392[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t41393 = P14_21674; ({ const Value t41394[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t41393, NM(217), SITE(26424), t41394, uint32_t(1)); }); })}; invoke(t41391, NM(211), SITE(26425), t41392, uint32_t(2)); }); });
(void)({ const Value t41395 = P14_21674; ({ const Value t41396[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t41395, NM(211), SITE(26426), t41396, uint32_t(2)); }); });
Value h4_21703 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t41397[] = {K2_21679, P14_21674, listed({h4_21703, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1727, NM(786), SITE(26427)), Value(1.8)}; call(G.tube3_1732, undefined, t41397, uint32_t(5)); });
(void)({ const Value t41398 = P14_21674; ({ const Value t41399[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41398, NM(212), SITE(26428), t41399, uint32_t(5)); }); });
(void)({ const Value t41400 = P14_21674; ({ const Value t41401[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t41400, NM(212), SITE(26429), t41401, uint32_t(5)); }); });
(void)({ const Value t41402[] = {K2_21679, P14_21674, TX(1932), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1727, NM(786), SITE(26430)), on13_21680}; call(G.word_1928, undefined, t41402, uint32_t(8)); });
(void)({ const Value t41403[] = {K2_21679, P14_21674, TX(1933), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1727, NM(307), SITE(26431))}; call(G.word_1928, undefined, t41403, uint32_t(7)); });
(void)({ const Value t41404[] = {P14_21674, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_21676)) & i32(15.0)))}; call(G.palm_1613, undefined, t41404, uint32_t(5)); });
{ double e_21704 = 0.0;
for (; (e_21704 < 5.0); (e_21704 = (e_21704 + 1.0))) {
(void)({ const Value t41406 = P14_21674; ({ const Value t41407[] = {Value((14.0 + (e_21704 * 2.0))), Value(0.0), Value(0.8), TX(79), Value(e_21704)}; invoke(t41406, NM(229), SITE(26432), t41407, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_21685, Value(5.0))) {
{
double h4_21705 = 7.6;
(void)({ const Value t41408 = P14_21674; ({ const Value t41409[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_21705), ({ Value t41411 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t41411, double(i32((num(({ const Value t41410[] = {Value(6.0)}; call(r_21675, undefined, t41410, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41408, NM(212), SITE(26433), t41409, uint32_t(5)); }); });
{ double e_21706 = 0.0;
for (; (e_21706 < 4.0); (e_21706 = (e_21706 + 1.0))) {
{
double a2_21707 = (0.5 + (e_21706 * 6.3)); Value cc_21708 = ({ Value t41414 = G.NEON2_1727; element(t41414, ({ Value t41413 = G.COLS2_1760; element(t41413, Jmod((Jmod(num(add(i_21676, Value(e_21706))), 6.0) + 6.0), 6.0)); })); });
Value what_21709 = ({ Value t41417 = G.SIDE4_1937; element(t41417, Jmod((Jmod(({ double t41416 = ({ double t41415 = (std::floor((num(i_21676) / 6.0)) * 8.0); (t41415 + ((Jmod((Jmod(num(i_21676), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t41416 + e_21706); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t41418 = P14_21674; ({ const Value t41419[] = {Value(a2_21707), Value(0.3), Value(5.6), Value(2.9), ({ const Value t41420 = K2_21679; ({ const Value t41421[] = {({ const Value t41422 = K2_21679; ({ const Value t41423[] = {({ const Value t41424 = L2_21672; ({ const Value t41425[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t41424, NM(237), SITE(26434), t41425, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41426 = L2_21672; ({ const Value t41427[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41426, NM(81), SITE(26435), t41427, uint32_t(4)); }); }))))}; invoke(t41422, NM(199), SITE(26436), t41423, uint32_t(3)); }); })}; invoke(t41420, NM(198), SITE(26437), t41421, uint32_t(1)); }); })}; invoke(t41418, NM(212), SITE(26438), t41419, uint32_t(5)); }); });
(void)({ const Value t41428[] = {K2_21679, P14_21674, Value(a2_21707), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(34), {what_21709, Value(({ double t41429 = (num(i_21676) * 4.0); (t41429 + e_21706); })), ({ const Value t41430 = L2_21672; ({ const Value t41431[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41430, NM(81), SITE(26439), t41431, uint32_t(4)); }); })})}; call(G.goods_5473, undefined, t41428, uint32_t(7)); });
(void)({ const Value t41432 = P14_21674; ({ const Value t41433[] = {Value((a2_21707 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t41432, NM(212), SITE(26440), t41433, uint32_t(5)); }); });
(void)({ const Value t41434[] = {K2_21679, P14_21674, what_21709, Value((a2_21707 + 2.8)), Value(3.8), Value(1.2), cc_21708, ((e_21706 == 1.0) ? on13_21680 : Value(1.0))}; call(G.word_1928, undefined, t41434, uint32_t(8)); });
}
} }
(void)({ const Value t41435 = P14_21674; ({ const Value t41436[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_21676)) & i32(255.0)))}; invoke(t41435, NM(222), SITE(26441), t41436, uint32_t(9)); }); });
}
} else {
if (equal(o_21685, Value(6.0))) {
{
(void)({ const Value t41437 = P14_21674; ({ const Value t41438[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t41437, NM(212), SITE(26442), t41438, uint32_t(5)); }); });
(void)({ const Value t41439 = P14_21674; ({ const Value t41440[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t41441 = K2_21679; ({ const Value t41442[] = {({ const Value t41443 = K2_21679; ({ const Value t41444[] = {({ const Value t41445 = L2_21672; ({ const Value t41446[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t41445, NM(237), SITE(26443), t41446, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_21673)))}; invoke(t41443, NM(199), SITE(26444), t41444, uint32_t(3)); }); })}; invoke(t41441, NM(198), SITE(26445), t41442, uint32_t(1)); }); })}; invoke(t41439, NM(211), SITE(26446), t41440, uint32_t(2)); }); });
(void)({ const Value t41447 = P14_21674; ({ const Value t41448[] = {({ Value t41450 = listed({TX(1934), TX(1935), TX(1936)}); element(t41450, double(i32((num(({ const Value t41449[] = {Value(3.0)}; call(r_21675, undefined, t41449, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t41447, NM(60), SITE(26447), t41448, uint32_t(5)); }); });
(void)({ const Value t41451[] = {K2_21679, P14_21674, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_1927, undefined, t41451, uint32_t(7)); });
(void)({ const Value t41452[] = {K2_21679, P14_21674, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_1927, undefined, t41452, uint32_t(7)); });
(void)({ const Value t41453 = P14_21674; ({ const Value t41454[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t41453, NM(212), SITE(26448), t41454, uint32_t(5)); }); });
(void)({ const Value t41455[] = {K2_21679, P14_21674, TX(1937), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1727, NM(876), SITE(26449)), on13_21680}; call(G.down_1929, undefined, t41455, uint32_t(8)); });
(void)({ const Value t41456[] = {K2_21679, P14_21674, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1727, NM(1517), SITE(26450)), Value(1.8)}; call(G.tube3_1732, undefined, t41456, uint32_t(5)); });
(void)({ const Value t41457 = P14_21674; ({ const Value t41458[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t41459 = K2_21679; ({ const Value t41460[] = {({ const Value t41461 = K2_21679; ({ const Value t41462[] = {({ const Value t41463 = L2_21672; ({ const Value t41464[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t41463, NM(237), SITE(26451), t41464, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t41465 = L2_21672; ({ const Value t41466[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41465, NM(81), SITE(26452), t41466, uint32_t(4)); }); }))))}; invoke(t41461, NM(199), SITE(26453), t41462, uint32_t(3)); }); })}; invoke(t41459, NM(198), SITE(26454), t41460, uint32_t(1)); }); }), Value(false)}; invoke(t41457, NM(212), SITE(26455), t41458, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t41467 = P14_21674; ({ const Value t41468[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t41467, NM(212), SITE(26456), t41468, uint32_t(5)); }); });
(void)({ const Value t41469[] = {P14_21674, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_21676)) & i32(15.0)))}; call(G.palm_1613, undefined, t41469, uint32_t(5)); });
(void)({ const Value t41470[] = {P14_21674, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21676, Value(4.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t41470, uint32_t(5)); });
(void)({ const Value t41471 = P14_21674; ({ const Value t41472[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t41471, NM(212), SITE(26457), t41472, uint32_t(5)); }); });
(void)({ const Value t41473 = P14_21674; ({ const Value t41474[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t41473, NM(211), SITE(26458), t41474, uint32_t(2)); }); });
(void)({ const Value t41475 = P14_21674; ({ const Value t41476[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_21676)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t41475, NM(222), SITE(26459), t41476, uint32_t(10)); }); });
(void)({ const Value t41477 = P14_21674; ({ const Value t41478[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t41477, NM(212), SITE(26460), t41478, uint32_t(5)); }); });
(void)({ const Value t41479[] = {K2_21679, P14_21674, ({ Value t41480 = listed({TX(1938), TX(1939), TX(1940), TX(1941)}); element(t41480, Jmod((Jmod(std::floor((num(i_21676) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1727, NM(1079), SITE(26461)), on13_21680}; call(G.word_1928, undefined, t41479, uint32_t(8)); });
(void)({ const Value t41481[] = {K2_21679, P14_21674, TX(1942), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1727, NM(876), SITE(26462))}; call(G.word_1928, undefined, t41481, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// rider5 66598
Value f2511(Value P14_21841, double roll4_21842, Value o_21843, Value tint4_21844, Value load_21845) { 

(void)f2512(M_PI, ({ const Value t41756[] = {get(o_21843, NM(113), SITE(26698))}; call(tint4_21844, undefined, t41756, uint32_t(1)); }), roll4_21842, P14_21841, tint4_21844);
(void)({ Value t41758; t41758 = ({ const Value t41759 = load_21845; if (t41759.none()) goto L41757; ({ const Value t41760[] = {P14_21841}; call(t41759, undefined, t41760, uint32_t(1)); }); }); L41757: t41758; });
(void)({ const Value t41761 = P14_21841; ({ const Value t41762[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t41763[] = {get(o_21843, NM(112), SITE(26699))}; call(tint4_21844, undefined, t41763, uint32_t(1)); })}; invoke(t41761, NM(211), SITE(26700), t41762, uint32_t(2)); }); });
(void)f2512(0.0, ({ const Value t41764[] = {get(o_21843, NM(113), SITE(26701))}; call(tint4_21844, undefined, t41764, uint32_t(1)); }), roll4_21842, P14_21841, tint4_21844);
(void)({ const Value t41765 = P14_21841; ({ const Value t41766[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t41767[] = {get(o_21843, NM(112), SITE(26702))}; call(tint4_21844, undefined, t41767, uint32_t(1)); }), Value((0.09 * num(get(P14_21841, NM(200), SITE(26703)))))}; invoke(t41765, NM(213), SITE(26704), t41766, uint32_t(3)); }); });
(void)({ const Value t41768 = P14_21841; ({ const Value t41769[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t41770[] = {get(o_21843, NM(115), SITE(26705))}; call(tint4_21844, undefined, t41770, uint32_t(1)); })}; invoke(t41768, NM(215), SITE(26706), t41769, uint32_t(4)); }); });
(void)({ const Value t41771 = P14_21841; ({ const Value t41772[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t41773[] = {({ const Value t41774 = get(o_21843, NM(114), SITE(26707)); truthy(t41774) ? t41774 : TX(1951); })}; call(tint4_21844, undefined, t41773, uint32_t(1)); }), Value(false)}; invoke(t41771, NM(211), SITE(26708), t41772, uint32_t(3)); }); });
return undefined;
}
// ranks 72201
Value f2707(Value K_23427, Value z_23428, Value i0_23429, Value N8_23430, Value x02_23431, Value dx_23432, Value SP_23433, Value Y_23434) { Globals& G = *now_; 
const Value t45064 = K_23427; needObject(t45064); Value c2_23435 = get(t45064, NM(110), SITE(28702)); Value L2_23436 = get(t45064, NM(154), SITE(28703)); Value css11_23437 = get(t45064, NM(198), SITE(28704)); Value mixc14_23438 = get(t45064, NM(199), SITE(28705)); Value tone3_23439 = get(t45064, NM(256), SITE(28706)); Value world_23440 = get(t45064, NM(101), SITE(28707)); Value PX_23441 = get(t45064, NM(268), SITE(28708)); Value PY_23442 = get(t45064, NM(269), SITE(28709)); Value sd_23443 = get(world_23440, NM(86), SITE(28710)); Value sets2_23444 = element(made(SHAPE(441), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_23428);

for (Walk t45065(sets2_23444); t45065.next();) { Value zz_23455 = t45065.now();
{
double m3_23456 = ({ Value t45066 = get(K_23427, NM(166), SITE(28711)); (num(t45066) / num(add(zz_23455, get(K_23427, NM(257), SITE(28712))))); }); double G15_23457 = 6.6; double a2_23458 = (std::floor((num(({ Value t45069 = get(K_23427, NM(64), SITE(28713)); add(t45069, Value((({ Value t45068 = get(get(K_23427, NM(212), SITE(28714)), NM(0), SITE(28715)); (num(t45068) - num(({ const Value t45067[] = {get(K_23427, NM(64), SITE(28716)), zz_23455}; call(PX_23441, undefined, t45067, uint32_t(2)); }))); }) / m3_23456))); })) / G15_23457)) - 1.0); double b_23459 = (std::ceil((num(({ Value t45072 = get(K_23427, NM(64), SITE(28717)); add(t45072, Value((({ Value t45071 = get(K_23427, NM(272), SITE(28718)); (num(t45071) - num(({ const Value t45070[] = {get(K_23427, NM(64), SITE(28719)), zz_23455}; call(PX_23441, undefined, t45070, uint32_t(2)); }))); }) / m3_23456))); })) / G15_23457)) + 1.0); Value crowns2_23460 = Value(array()); Value palms2_23461 = Value(array()); Value bark2_23462 = Value(array()); Value cups2_23463 = Value(array());
{ double i_23468 = a2_23458;
for (; (i_23468 <= b_23459); (i_23468 = (i_23468 + 1.0))) {
{
double X_23469 = ({ double t45074 = (i_23468 * G15_23457); (t45074 + Jmod((num(zz_23455) * 1.7), G15_23457)); });
if (!truthy(f2710(X_23469, world_23440, sd_23443, K_23427, z_23428))) {
continue;
}
Value x_23470 = ({ const Value t45075[] = {Value(X_23469), zz_23455}; call(PX_23441, undefined, t45075, uint32_t(2)); }); Value y_23471 = (equal(zz_23455, z_23428) ? f2708(X_23469, dx_23432, i0_23429, N8_23430, Y_23434) : ({ Value t45083 = f2708(X_23469, dx_23432, i0_23429, N8_23430, Y_23434); add(t45083, Value(({ Value t45082 = ({ const Value t45076[] = {({ const Value t45077 = get(K_23427, NM(101), SITE(28720)); ({ const Value t45078[] = {Value(X_23469)}; invoke(t45077, NM(344), SITE(28721), t45078, uint32_t(1)); }); }), zz_23455}; call(PY_23442, undefined, t45076, uint32_t(2)); }); (num(t45082) - num(({ const Value t45079[] = {({ const Value t45080 = get(K_23427, NM(101), SITE(28722)); ({ const Value t45081[] = {Value(X_23469)}; invoke(t45080, NM(344), SITE(28723), t45081, uint32_t(1)); }); }), z_23428}; call(PY_23442, undefined, t45079, uint32_t(2)); }))); }))); })); double k_23472 = f2709(X_23469, sd_23443); double t_23473 = (0.92 + (0.16 * num(({ const Value t45084[] = {sd_23443, Value(2322.0), Value(i_23468), Value(double(i32(num(zz_23455)) | i32(0.0)))}; call(G.hash_29, undefined, t45084, uint32_t(4)); }))));
(void)({ const Value t45085 = ((k_23472 == 1.0) ? crowns2_23460 : palms2_23461); ({ const Value t45086[] = {listed({x_23470, y_23471, Value(t_23473), Value(i_23468)})}; invoke(t45085, NM(5), SITE(28724), t45086, uint32_t(1)); }); });
if ((k_23472 == 1.0)) {
{
(void)({ const Value t45087 = bark2_23462; ({ const Value t45088[] = {listed({x_23470, y_23471, Value(t_23473)})}; invoke(t45087, NM(5), SITE(28725), t45088, uint32_t(1)); }); });
if (less(({ const Value t45089[] = {sd_23443, Value(2323.0), Value(i_23468)}; call(G.hash_29, undefined, t45089, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t45090 = cups2_23463; ({ const Value t45091[] = {listed({x_23470, y_23471})}; invoke(t45090, NM(5), SITE(28726), t45091, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_23464 = ({ double t45092 = (equal(z_23428, Value(150.0)) ? 0.5 : (equal(z_23428, Value(95.0)) ? 0.3 : 0.12)); (t45092 + (0.3 * (1.0 - num(get(L2_23436, NM(231), SITE(28727)))))); }); Value leaf4_23465 = ({ const Value t45093[] = {({ const Value t45094[] = {({ const Value t45095[] = {z_23428, ({ const Value t45096 = L2_23436; ({ const Value t45097[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t45096, NM(237), SITE(28728), t45097, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45095, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28729)), Value(deep4_23464)}; call(mixc14_23438, undefined, t45094, uint32_t(3)); })}; call(css11_23437, undefined, t45093, uint32_t(1)); }); Value stem2_23466 = ({ const Value t45098[] = {({ const Value t45099[] = {({ const Value t45100[] = {z_23428, ({ const Value t45101 = L2_23436; ({ const Value t45102[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t45101, NM(237), SITE(28730), t45102, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45100, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28731)), Value(deep4_23464)}; call(mixc14_23438, undefined, t45099, uint32_t(3)); })}; call(css11_23437, undefined, t45098, uint32_t(1)); }); Value frondy_23467 = ({ const Value t45103[] = {({ const Value t45104[] = {({ const Value t45105[] = {z_23428, ({ const Value t45106 = L2_23436; ({ const Value t45107[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t45106, NM(237), SITE(28732), t45107, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45105, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28733)), Value(deep4_23464)}; call(mixc14_23438, undefined, t45104, uint32_t(3)); })}; call(css11_23437, undefined, t45103, uint32_t(1)); });
if (truthy(lengthOf(crowns2_23460, SITE(28734)))) {
{
(void)({ const Value t45108 = c2_23435; invoke(t45108, NM(141), SITE(28735), nullptr, uint32_t(0)); });
for (Walk t45109(bark2_23462); t45109.next();) { const Value t45110 = listOf(t45109.now()); Value x_23474 = element(t45110, 0.0); Value y_23475 = element(t45110, 1.0); Value t_23476 = element(t45110, 2.0);
{
(void)({ const Value t45111 = c2_23435; ({ const Value t45112[] = {Value((num(x_23474) - (0.17 * m3_23456))), add(y_23475, Value(1.0))}; invoke(t45111, NM(148), SITE(28736), t45112, uint32_t(2)); }); });
(void)({ const Value t45113 = c2_23435; ({ const Value t45114[] = {Value((num(x_23474) - (0.1 * m3_23456))), Value((num(y_23475) - ((9.0 * m3_23456) * num(t_23476))))}; invoke(t45113, NM(147), SITE(28737), t45114, uint32_t(2)); }); });
(void)({ const Value t45115 = c2_23435; ({ const Value t45116[] = {add(x_23474, Value((0.1 * m3_23456))), Value((num(y_23475) - ((9.0 * m3_23456) * num(t_23476))))}; invoke(t45115, NM(147), SITE(28738), t45116, uint32_t(2)); }); });
(void)({ const Value t45117 = c2_23435; ({ const Value t45118[] = {add(x_23474, Value((0.19 * m3_23456))), add(y_23475, Value(1.0))}; invoke(t45117, NM(147), SITE(28739), t45118, uint32_t(2)); }); });
(void)({ const Value t45119 = c2_23435; ({ const Value t45120[] = {x_23474, Value((num(y_23475) - (6.4 * m3_23456)))}; invoke(t45119, NM(148), SITE(28740), t45120, uint32_t(2)); }); });
(void)({ const Value t45121 = c2_23435; ({ const Value t45122[] = {Value((num(x_23474) - (1.7 * m3_23456))), Value((num(y_23475) - (9.6 * m3_23456)))}; invoke(t45121, NM(147), SITE(28741), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23435; ({ const Value t45124[] = {Value((num(x_23474) - (1.5 * m3_23456))), Value((num(y_23475) - (9.7 * m3_23456)))}; invoke(t45123, NM(147), SITE(28742), t45124, uint32_t(2)); }); });
(void)({ const Value t45125 = c2_23435; ({ const Value t45126[] = {add(x_23474, Value((0.1 * m3_23456))), Value((num(y_23475) - (6.8 * m3_23456)))}; invoke(t45125, NM(147), SITE(28743), t45126, uint32_t(2)); }); });
(void)({ const Value t45127 = c2_23435; ({ const Value t45128[] = {x_23474, Value((num(y_23475) - (6.9 * m3_23456)))}; invoke(t45127, NM(148), SITE(28744), t45128, uint32_t(2)); }); });
(void)({ const Value t45129 = c2_23435; ({ const Value t45130[] = {add(x_23474, Value((1.6 * m3_23456))), Value((num(y_23475) - (10.0 * m3_23456)))}; invoke(t45129, NM(147), SITE(28745), t45130, uint32_t(2)); }); });
(void)({ const Value t45131 = c2_23435; ({ const Value t45132[] = {add(x_23474, Value((1.8 * m3_23456))), Value((num(y_23475) - (9.9 * m3_23456)))}; invoke(t45131, NM(147), SITE(28746), t45132, uint32_t(2)); }); });
(void)({ const Value t45133 = c2_23435; ({ const Value t45134[] = {add(x_23474, Value((0.1 * m3_23456))), Value((num(y_23475) - (6.3 * m3_23456)))}; invoke(t45133, NM(147), SITE(28747), t45134, uint32_t(2)); }); });
}
}
(void)({ const Value t45135 = stem2_23466; set(c2_23435, NM(49), t45135, SITE(28748)); t45135; });
(void)({ const Value t45136 = c2_23435; invoke(t45136, NM(143), SITE(28749), nullptr, uint32_t(0)); });
(void)({ const Value t45137 = c2_23435; invoke(t45137, NM(141), SITE(28750), nullptr, uint32_t(0)); });
for (Walk t45138(crowns2_23460); t45138.next();) { const Value t45139 = listOf(t45138.now()); Value x_23477 = element(t45139, 0.0); Value y_23478 = element(t45139, 1.0); Value t_23479 = element(t45139, 2.0); Value i_23480 = element(t45139, 3.0);
{ double e_23481 = 0.0;
for (; (e_23481 < 5.0); (e_23481 = (e_23481 + 1.0))) {
{
Value px3_23482 = ({ Value t45142 = add(x_23477, Value((((e_23481 - 2.0) * 1.7) * m3_23456))); add(t45142, Value(((0.8 * m3_23456) * (num(({ const Value t45141[] = {sd_23443, i_23480, Value(e_23481)}; call(G.hash_29, undefined, t45141, uint32_t(3)); })) - 0.5)))); }); double py2_23483 = (num(y_23478) - ((({ double t45144 = (10.6 + (1.5 * (1.0 - (std::fabs((e_23481 - 2.0)) / 2.0)))); (t45144 + (0.8 * num(({ const Value t45143[] = {sd_23443, i_23480, Value(e_23481), Value(3.0)}; call(G.hash_29, undefined, t45143, uint32_t(4)); })))); }) * m3_23456) * num(t_23479))); double w_23484 = ((1.7 + (0.5 * num(({ const Value t45145[] = {sd_23443, i_23480, Value(e_23481), Value(5.0)}; call(G.hash_29, undefined, t45145, uint32_t(4)); })))) * m3_23456);
(void)({ const Value t45146 = c2_23435; ({ const Value t45147[] = {add(px3_23482, Value(w_23484)), Value(py2_23483)}; invoke(t45146, NM(148), SITE(28751), t45147, uint32_t(2)); }); });
(void)({ const Value t45148 = c2_23435; ({ const Value t45149[] = {px3_23482, Value(py2_23483), Value(w_23484), Value((1.45 * m3_23456)), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t45148, NM(142), SITE(28752), t45149, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t45150 = leaf4_23465; set(c2_23435, NM(49), t45150, SITE(28753)); t45150; });
(void)({ const Value t45151 = c2_23435; invoke(t45151, NM(143), SITE(28754), nullptr, uint32_t(0)); });
if (less(z_23428, Value(150.0), 0)) {
{
(void)({ const Value t45152 = c2_23435; invoke(t45152, NM(141), SITE(28755), nullptr, uint32_t(0)); });
for (Walk t45153(crowns2_23460); t45153.next();) { const Value t45154 = listOf(t45153.now()); Value x_23485 = element(t45154, 0.0); Value y_23486 = element(t45154, 1.0); Value t_23487 = element(t45154, 2.0); Value i_23488 = element(t45154, 3.0);
{ double e_23489 = 0.0;
for (; (e_23489 < 5.0); (e_23489 = (e_23489 + 1.0))) {
{
Value px3_23490 = ({ Value t45157 = add(x_23485, Value((((e_23489 - 2.0) * 1.7) * m3_23456))); add(t45157, Value(((0.8 * m3_23456) * (num(({ const Value t45156[] = {sd_23443, i_23488, Value(e_23489)}; call(G.hash_29, undefined, t45156, uint32_t(3)); })) - 0.5)))); }); double py2_23491 = (num(y_23486) - ((({ double t45159 = (10.6 + (1.5 * (1.0 - (std::fabs((e_23489 - 2.0)) / 2.0)))); (t45159 + (0.8 * num(({ const Value t45158[] = {sd_23443, i_23488, Value(e_23489), Value(3.0)}; call(G.hash_29, undefined, t45158, uint32_t(4)); })))); }) * m3_23456) * num(t_23487))); double w_23492 = ((1.7 + (0.5 * num(({ const Value t45160[] = {sd_23443, i_23488, Value(e_23489), Value(5.0)}; call(G.hash_29, undefined, t45160, uint32_t(4)); })))) * m3_23456);
(void)({ const Value t45161 = c2_23435; ({ const Value t45162[] = {Value((num(px3_23490) - (w_23492 * 0.7))), Value((py2_23491 - (1.03 * m3_23456)))}; invoke(t45161, NM(148), SITE(28756), t45162, uint32_t(2)); }); });
(void)({ const Value t45163 = c2_23435; ({ const Value t45164[] = {px3_23490, Value(py2_23491), Value(w_23492), Value((1.45 * m3_23456)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t45163, NM(142), SITE(28757), t45164, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t45166 = ({ const Value t45165[] = {get(K_23427, NM(204), SITE(28758)), Value(0.3)}; call(css11_23437, undefined, t45165, uint32_t(2)); }); set(c2_23435, NM(140), t45166, SITE(28759)); t45166; });
(void)({ const double t45167 = 0.7; set(c2_23435, NM(144), Value(t45167), SITE(28760)); t45167; });
(void)({ const Value t45168 = c2_23435; invoke(t45168, NM(145), SITE(28761), nullptr, uint32_t(0)); });
}
}
if (equal(z_23428, Value(68.0))) {
{
(void)({ const Value t45169 = c2_23435; invoke(t45169, NM(141), SITE(28762), nullptr, uint32_t(0)); });
for (Walk t45170(cups2_23463); t45170.next();) { const Value t45171 = listOf(t45170.now()); Value x_23493 = element(t45171, 0.0); Value y_23494 = element(t45171, 1.0);
(void)({ const Value t45172 = c2_23435; ({ const Value t45173[] = {add(x_23493, Value((0.1 * m3_23456))), Value((num(y_23494) - (1.35 * m3_23456))), Value((0.26 * m3_23456)), Value((0.2 * m3_23456))}; invoke(t45172, NM(235), SITE(28763), t45173, uint32_t(4)); }); });
}
(void)({ const Value t45177 = ({ const Value t45174[] = {({ const Value t45175 = L2_23436; ({ const Value t45176[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t45175, NM(237), SITE(28764), t45176, uint32_t(1)); }); }), Value(0.9)}; call(css11_23437, undefined, t45174, uint32_t(2)); }); set(c2_23435, NM(49), t45177, SITE(28765)); t45177; });
(void)({ const Value t45178 = c2_23435; invoke(t45178, NM(143), SITE(28766), nullptr, uint32_t(0)); });
(void)({ const Value t45179 = c2_23435; invoke(t45179, NM(141), SITE(28767), nullptr, uint32_t(0)); });
for (Walk t45180(cups2_23463); t45180.next();) { const Value t45181 = listOf(t45180.now()); Value x_23495 = element(t45181, 0.0); Value y_23496 = element(t45181, 1.0);
{
(void)({ const Value t45182 = c2_23435; ({ const Value t45183[] = {Value((num(x_23495) - (0.14 * m3_23456))), Value((num(y_23496) - (1.9 * m3_23456)))}; invoke(t45182, NM(148), SITE(28768), t45183, uint32_t(2)); }); });
(void)({ const Value t45184 = c2_23435; ({ const Value t45185[] = {add(x_23495, Value((0.14 * m3_23456))), Value((num(y_23496) - (1.4 * m3_23456)))}; invoke(t45184, NM(147), SITE(28769), t45185, uint32_t(2)); }); });
}
}
(void)({ const Value t45189 = ({ const Value t45186[] = {({ const Value t45187 = L2_23436; ({ const Value t45188[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t45187, NM(237), SITE(28770), t45188, uint32_t(1)); }); }), Value(0.8)}; call(css11_23437, undefined, t45186, uint32_t(2)); }); set(c2_23435, NM(140), t45189, SITE(28771)); t45189; });
(void)({ const double t45190 = 0.9; set(c2_23435, NM(144), Value(t45190), SITE(28772)); t45190; });
(void)({ const Value t45191 = c2_23435; invoke(t45191, NM(145), SITE(28773), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_23461, SITE(28774)))) {
{
Value SH3_23497 = get(get(K_23427, NM(247), SITE(28775)), NM(1546), SITE(28776));
for (Walk t45192(palms2_23461); t45192.next();) { const Value t45193 = listOf(t45192.now()); Value x_23498 = element(t45193, 0.0); Value y_23499 = element(t45193, 1.0); Value t_23500 = element(t45193, 2.0); Value i_23501 = element(t45193, 3.0);
if (truthy(({ const double t45194 = Jmod(num(i_23501), 9.0); !truthy(t45194) ? Value(t45194) : Value((Jmod(num(add(i_23501, Value(double(i32(num(zz_23455)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_23502 = element(SH3_23497, Jmod((Jmod(num(i_23501), 6.0) + 6.0), 6.0)); Value q2_23503 = (truthy(({ const bool t45195 = less(z_23428, Value(68.0), 1); !t45195 ? Value(t45195) : get(g_23502, NM(528), SITE(28778)); })) ? get(g_23502, NM(528), SITE(28777)) : g_23502); double H6_23504 = ((10.4 * m3_23456) * num(t_23500));
(void)({ const Value t45196 = c2_23435; invoke(t45196, NM(141), SITE(28779), nullptr, uint32_t(0)); });
(void)({ const Value t45197 = K_23427; ({ const Value t45198[] = {c2_23435, q2_23503, x_23498, add(y_23499, Value(1.0)), Value(H6_23504)}; invoke(t45197, NM(250), SITE(28780), t45198, uint32_t(5)); }); });
(void)({ const Value t45199 = frondy_23467; set(c2_23435, NM(49), t45199, SITE(28781)); t45199; });
(void)({ const Value t45200 = c2_23435; invoke(t45200, NM(143), SITE(28782), nullptr, uint32_t(0)); });
(void)({ const Value t45202 = ({ const Value t45201[] = {get(K_23427, NM(204), SITE(28783)), Value((equal(z_23428, Value(68.0)) ? 0.34 : 0.16))}; call(css11_23437, undefined, t45201, uint32_t(2)); }); set(c2_23435, NM(140), t45202, SITE(28784)); t45202; });
(void)({ const double t45203 = 0.6; set(c2_23435, NM(144), Value(t45203), SITE(28785)); t45203; });
(void)({ const Value t45204 = c2_23435; invoke(t45204, NM(145), SITE(28786), nullptr, uint32_t(0)); });
if (truthy(get(g_23502, NM(195), SITE(28787)))) {
{
(void)({ const Value t45205 = c2_23435; invoke(t45205, NM(141), SITE(28788), nullptr, uint32_t(0)); });
(void)({ const Value t45206 = K_23427; ({ const Value t45207[] = {c2_23435, get(g_23502, NM(195), SITE(28789)), x_23498, add(y_23499, Value(1.0)), Value(H6_23504)}; invoke(t45206, NM(250), SITE(28790), t45207, uint32_t(5)); }); });
(void)({ const Value t45213 = ({ const Value t45208[] = {({ const Value t45209[] = {({ const Value t45210[] = {z_23428, ({ const Value t45211 = L2_23436; ({ const Value t45212[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t45211, NM(237), SITE(28791), t45212, uint32_t(1)); }); })}; call(tone3_23439, undefined, t45210, uint32_t(2)); }), get(L2_23436, NM(63), SITE(28792)), Value((deep4_23464 * 0.6))}; call(mixc14_23438, undefined, t45209, uint32_t(3)); })}; call(css11_23437, undefined, t45208, uint32_t(1)); }); set(c2_23435, NM(49), t45213, SITE(28793)); t45213; });
if (equal(z_23428, Value(68.0))) {
(void)({ const Value t45214 = c2_23435; invoke(t45214, NM(143), SITE(28794), nullptr, uint32_t(0)); });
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
return undefined;
}
// open10 72206
Value f2710(double X_23452, Value world_23440, Value sd_23443, Value K_23427, Value z_23428) { Globals& G = *now_; 
return ({ const Value t45232 = ({ const Value t45229 = ({ const Value t45226 = ({ const bool t45223 = (less(({ const Value t45218 = world_23440; ({ const Value t45219[] = {Value(X_23452), Value(function(w2711, "", 1, {}, 2))}; invoke(t45218, NM(274), SITE(28795), t45219, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t45220[] = {sd_23443, Value(2321.0), Value((X_23452 / 700.0))}; call(G.noise_30, undefined, t45220, uint32_t(3)); }), Value((-0.42)), 1)); !t45223 ? Value(t45223) : ({ const Value t45221 = K_23427; ({ const Value t45222[] = {Value(X_23452), Value(26.0)}; invoke(t45221, NM(277), SITE(28796), t45222, uint32_t(2)); }); }); }); !truthy(t45226) ? t45226 : Value(!truthy(({ const Value t45224 = get(K_23427, NM(183), SITE(28797)); ({ const Value t45225[] = {Value(function(w2712, "", 1, {Value(X_23452)}, 2))}; invoke(t45224, NM(8), SITE(28798), t45225, uint32_t(1)); }); }))); }); !truthy(t45229) ? t45229 : Value(less(({ const Value t45227 = get(K_23427, NM(63), SITE(28799)); ({ const Value t45228[] = {Value(X_23452), z_23428}; invoke(t45227, NM(350), SITE(28800), t45228, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t45232) ? t45232 : Value(less(({ const Value t45230 = get(K_23427, NM(63), SITE(28801)); ({ const Value t45231[] = {Value(X_23452), z_23428}; invoke(t45230, NM(278), SITE(28802), t45231, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// either3 72354
Value f2720(Value k_23562, Value A3_23559, Value B12_23560) { 
return ({ const Value t45343 = element(A3_23559, k_23562); truthy(t45343) ? t45343 : element(B12_23560, k_23562); });
}
// r 78170
Value f2805(double e_24352, Value world_24331, Value n3_24316, Box* i_24343) { Globals& G = *now_; 
return ({ const Value t47096[] = {get(world_24331, NM(86), SITE(29772)), Value(((1660.0 + e_24352) + (num(n3_24316) * 9.0))), i_24343->v}; call(G.hash_29, undefined, t47096, uint32_t(3)); });
}
// function 80094
Value w2851(const Call& c) { (void)c;   const double a2_24782 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]);  Value __24793 = c[0]; Value e_24794 = c[1]; 
return listed({listed({Value(a2_24782), Value((1.2 + (num(e_24794) * 0.6)))}), listed({Value((a2_24782 + w_24783)), Value((1.2 + (num(e_24794) * 0.6)))})});
}
// fly2 83694
Value w2906(const Call& c) { Globals& G = *now_; (void)c;     Value world_25336 = c[0]; Value who4_25337 = c[1]; Value X_25338 = c[2]; Value v_25339 = c[3]; Value t_25340 = c[4]; const Value t49272 = c[5]; needObject(t49272); Value t49273 = get(t49272, NM(941), SITE(30941)); if (t49273.undef()) t49273 = Value(90.0); Value most_25341 = t49273; Value t49274 = get(t49272, NM(1562), SITE(30942)); if (t49274.undef()) t49274 = Value(function(w2907, "much2", 0, {}, 2)); Value much2_25342 = t49274; Value t49275 = get(t49272, NM(513), SITE(30943)); if (t49275.undef()) t49275 = Value(40.0); Value back4_25343 = t49275; Value r_25344 = get(t49272, NM(108), SITE(30944)); 
Value all6_25345 = ({ const Value t49276 = G.flights_2470; ({ const Value t49277[] = {world_25336}; invoke(t49276, NM(159), SITE(30945), t49277, uint32_t(1)); }); });
if (!truthy(all6_25345)) {
(void)({ const Value t49278 = G.flights_2470; ({ const Value t49279[] = {world_25336, (all6_25345 = construct(global(NM(375), SITE(30946)), nullptr, uint32_t(0)))}; invoke(t49278, NM(162), SITE(30947), t49279, uint32_t(2)); }); });
}
if (less(get(all6_25345, NM(160), SITE(30948)), Value(60.0), 1)) {
{
for (Walk t49280(all6_25345); t49280.next();) { const Value t49281 = listOf(t49280.now()); Value k_25349 = element(t49281, 0.0); Value q2_25350 = element(t49281, 1.0);
if ((std::fabs((num(t_25340) - num(get(q2_25350, NM(104), SITE(30949))))) > 4.0)) {
(void)({ const Value t49282 = all6_25345; ({ const Value t49283[] = {k_25349}; invoke(t49282, NM(476), SITE(30950), t49283, uint32_t(1)); }); });
}
}
}
}
Value f3_25346 = ({ const Value t49284 = all6_25345; ({ const Value t49285[] = {who4_25337}; invoke(t49284, NM(159), SITE(30951), t49285, uint32_t(1)); }); });
double dt_25347 = (truthy(f3_25346) ? (num(t_25340) - num(get(f3_25346, NM(104), SITE(30952)))) : 0.0); double run9_25348 = (truthy(f3_25346) ? (num(X_25338) - num(get(f3_25346, NM(90), SITE(30953)))) : 0.0);
if ((((!truthy(f3_25346) || (dt_25347 < 0.0)) || (dt_25347 > 0.5)) || (std::fabs(run9_25348) > (40.0 + std::fabs(num(v_25339)))))) {
{
(void)({ const Value t49286 = all6_25345; ({ const Value t49287[] = {who4_25337, (f3_25346 = ({ const Value t49288[] = {X_25338, t_25340}; call(G.fresh_2471, undefined, t49288, uint32_t(2)); }))}; invoke(t49286, NM(162), SITE(30954), t49287, uint32_t(2)); }); });
return get(f3_25346, NM(168), SITE(30955));
}
}
if ((dt_25347 > 0.0)) {
{
if ((std::fabs(num(v_25339)) > 3.0)) {
{
double s2_25351 = ({ const double t49289 = Jsign(run9_25348); truthy(t49289) ? t49289 : 1.0; }); double n0_25352 = std::floor(({ double t49290 = (num(get(f3_25346, NM(90), SITE(30956))) * s2_25351); (t49290 / G.STEP8_2473); })); double n1_25353 = std::floor(({ double t49291 = (num(X_25338) * s2_25351); (t49291 / G.STEP8_2473); })); double first3_25354 = Jmax((n0_25352 + 1.0), (n1_25353 - num(most_25341)));
{ double i_25355 = first3_25354;
for (; (i_25355 <= n1_25353); (i_25355 = (i_25355 + 1.0))) {
{
double at14_25356 = (({ double t49293 = i_25355; (t49293 * G.STEP8_2473); }) * s2_25351); double u_25357 = Jmin(1.0, Jmax(0.0, ({ double t49295 = (at14_25356 - num(get(f3_25346, NM(90), SITE(30957)))); (t49295 / ({ const double t49294 = run9_25348; truthy(t49294) ? t49294 : 1.0; })); }))); double id_25358 = ({ const Value t49296 = f3_25346; const double t49298 = num(get(t49296, NM(97), SITE(30958))); const double t49299 = (t49298 + 1.0); set(t49296, NM(97), Value(t49299), SITE(30959)); t49298; });
if (({ Value t49302 = ({ const Value t49300[] = {Value(id_25358), Value(1.0)}; call(r_25344, undefined, t49300, uint32_t(2)); }); less(t49302, ({ const Value t49301[] = {Value(at14_25356)}; call(much2_25342, undefined, t49301, uint32_t(1)); }), 1); })) {
continue;
}
double a2_25359 = (0.04 + (0.32 * Jpow(num(({ const Value t49303[] = {Value(id_25358), Value(2.0)}; call(r_25344, undefined, t49303, uint32_t(2)); })), 2.0))); double k_25360 = (std::fabs(num(v_25339)) * (0.45 + (0.55 * num(({ const Value t49304[] = {Value(id_25358), Value(3.0)}; call(r_25344, undefined, t49304, uint32_t(2)); })))));
(void)({ const Value t49305 = get(f3_25346, NM(168), SITE(30960)); ({ const Value t49306[] = {made(SHAPE(450), {Value(at14_25356), add(get(f3_25346, NM(104), SITE(30961)), Value((u_25357 * dt_25347))), Value(((s2_25351 * k_25360) * (1.0 - std::cos(a2_25359)))), Value((k_25360 * std::sin(a2_25359))), ({ const Value t49307[] = {Value(id_25358), Value(4.0)}; call(r_25344, undefined, t49307, uint32_t(2)); }), Value(id_25358)})}; invoke(t49305, NM(5), SITE(30962), t49306, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49308 = X_25338; set(f3_25346, NM(90), t49308, SITE(30963)); t49308; });
(void)({ const Value t49309 = t_25340; set(f3_25346, NM(104), t49309, SITE(30964)); t49309; });
(void)({ Value t49313 = f3_25346; ({ const Value t49312 = ({ const Value t49310 = get(f3_25346, NM(168), SITE(30965)); ({ const Value t49311[] = {Value(function(w2908, "", 1, {t_25340, X_25338, back4_25343}, 2))}; invoke(t49310, NM(4), SITE(30966), t49311, uint32_t(1)); }); }); set(t49313, NM(168), t49312, SITE(30967)); t49312; }); });
if (less(lengthOf(get(f3_25346, NM(168), SITE(30968)), SITE(30969)), most_25341, 1)) {
(void)({ const Value t49314 = get(f3_25346, NM(168), SITE(30970)); ({ const Value t49315[] = {Value(0.0), Value((num(lengthOf(get(f3_25346, NM(168), SITE(30971)), SITE(30972))) - num(most_25341)))}; invoke(t49314, NM(292), SITE(30973), t49315, uint32_t(2)); }); });
}
}
}
return get(f3_25346, NM(168), SITE(30974));
}
// fig 85377
Value w2941(const Call& c) { (void)c;   const Value K_25573 = c.fn->held_()[0]; const double z_25578 = num(c.fn->held_()[1]); const Value Q_25574 = c.fn->held_()[2]; const Value i_25580 = c.fn->held_()[3];  Value k_25597 = c[0]; Value x_25598 = c[1]; Value y_25599 = c[2]; Value t49867 = c[3]; if (t49867.undef()) t49867 = Value(object()); Value o_25600 = t49867; 
return f2979(K_25573, null, Value(z_25578), ({ Obj* t49868 = object(4); copyInto(t49868, f2976(Value(f2937(k_25597, Q_25574, i_25580)))); copyInto(t49868, o_25600); t49868->put(NM(1), Value(Jmod(f2937(k_25597, Q_25574, i_25580), 97.0))); t49868->put(NM(6), listed({x_25598, y_25599})); Value{t49868}; }), MISSING);
}
// function 86079
Value w3014(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const Value K_25996 = c.fn->held_()[3]; const Value c2_25999 = c.fn->held_()[4]; const Value time_26001 = c.fn->held_()[5]; const Value Q_25997 = c.fn->held_()[6]; const Value seen2_26006 = c.fn->held_()[7];   
(void)f2997(TX(2113), Value(X_26084), Value(z_26086), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2603, seen2_26006, K_25996, Q_25997);
double m3_26098 = ({ Value t50996 = get(K_25996, NM(166), SITE(32145)); (num(t50996) / num(add(Value(z_26086), get(K_25996, NM(257), SITE(32146))))); });
(void)({ const Value t50999 = ({ const Value t50997 = K_25996; ({ const Value t50998[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t50997, NM(198), SITE(32147), t50998, uint32_t(2)); }); }); set(c2_25999, NM(140), t50999, SITE(32148)); t50999; });
(void)({ const double t51000 = 1.0; set(c2_25999, NM(144), Value(t51000), SITE(32149)); t51000; });
(void)({ const Value t51001 = c2_25999; invoke(t51001, NM(141), SITE(32150), nullptr, uint32_t(0)); });
{ double e_26099 = 0.0;
for (; (e_26099 < 7.0); (e_26099 = (e_26099 + 1.0))) {
{
double a2_26100 = ({ double t51004 = ((e_26099 - 3.0) * 0.4); (t51004 * (0.9 + (0.1 * std::sin(({ double t51003 = (num(time_26001) * 3.0); (t51003 + e_26099); }))))); }); Value x_26101 = ({ const Value t51005 = K_25996; ({ const Value t51006[] = {Value(X_26084), Value(z_26086)}; invoke(t51005, NM(268), SITE(32151), t51006, uint32_t(2)); }); }); Value y_26102 = ({ const Value t51007 = K_25996; ({ const Value t51008[] = {add(({ const Value t51009 = Q_25997; ({ const Value t51010[] = {Value(X_26084)}; invoke(t51009, NM(342), SITE(32152), t51010, uint32_t(1)); }); }), Value(2.3)), Value(z_26086)}; invoke(t51007, NM(269), SITE(32153), t51008, uint32_t(2)); }); });
(void)({ const Value t51011 = c2_25999; ({ const Value t51012[] = {x_26101, y_26102}; invoke(t51011, NM(148), SITE(32154), t51012, uint32_t(2)); }); });
(void)({ const Value t51013 = c2_25999; ({ const Value t51014[] = {add(x_26101, Value(((a2_26100 * 0.7) * m3_26098))), Value((num(y_26102) - (1.3 * m3_26098))), add(x_26101, Value(((a2_26100 * 1.9) * m3_26098))), add(y_26102, Value((1.6 * m3_26098)))}; invoke(t51013, NM(329), SITE(32155), t51014, uint32_t(4)); }); });
}
} }
(void)({ const Value t51015 = c2_25999; invoke(t51015, NM(145), SITE(32156), nullptr, uint32_t(0)); });
return undefined;
}
// r 86776
Value f3092(double i_26569, Value sd_26565) { Globals& G = *now_; 
return ({ const Value t52292[] = {sd_26565, Value(90.0), Value(i_26569)}; call(G.hash_29, undefined, t52292, uint32_t(3)); });
}
// function 87126
Value w3141(const Call& c) { (void)c;     Value q2_26838 = c[0]; 
return q2_26838;
}
// function 88082
Value w3188(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1]; const Value X_27317 = c.fn->held_()[2];   
return f3193(K_27310, q2_27314, X_27317);
}
// function 90111
Value w3271(const Call& c) { (void)c;   const Value K_27891 = c.fn->held_()[0]; const Value L2_27903 = c.fn->held_()[1];  Value q2_27910 = c[0]; 
return ({ const Value t55117 = K_27891; ({ const Value t55118[] = {({ const Value t55119 = L2_27903; ({ const Value t55120[] = {q2_27910}; invoke(t55119, NM(237), SITE(34667), t55120, uint32_t(1)); }); }), get(L2_27903, NM(63), SITE(34668)), Value(0.14)}; invoke(t55117, NM(199), SITE(34669), t55118, uint32_t(3)); }); });
}
// hides 91210
Value f3317(double X_28235, Value PY_28181, Value R22_28205, Value land_28180, Value n22_28204, Value K_28166, double dx2_28203, Value z2_28202, Value z_28168, Value p0_28206) { 
return add(({ const Value t55853[] = {({ Value t55856 = get(R22_28205, NM(167), SITE(35107)); element(t55856, ({ const Value t55854 = land_28180; ({ const Value t55855[] = {n22_28204, get(K_28166, NM(166), SITE(35108)), Value(Jround((num(f3316(X_28235, K_28166, z_28168, p0_28206, z2_28202)) / dx2_28203)))}; invoke(t55854, NM(1363), SITE(35109), t55855, uint32_t(3)); }); })); }), z2_28202}; call(PY_28181, undefined, t55853, uint32_t(2)); }), Value(2.0));
}
// vend 91802
Value f3357(Value K_28614, Value P14_28615, Value a2_28616, Value s2_28617, double w_28618) { Globals& G = *now_; if (missing(w_28618)) w_28618 = 1.02; 
const Value t56666 = K_28614; needObject(t56666); Value L2_28619 = get(t56666, NM(154), SITE(35575)); Value f3_28620 = ({ const Value t56667[] = {K_28614}; call(G.near6_2075, undefined, t56667, uint32_t(1)); }); Value q2_28621 = ({ Value t56669 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t56669, ({ const Value t56668[] = {s2_28617, Value(5.0)}; call(G.mod2_2855, undefined, t56668, uint32_t(2)); })); }); Value n3_28622 = ({ const Value t56670[] = {K_28614}; call(G.eve3_2801, undefined, t56670, uint32_t(1)); });
if (less(n3_28622, Value(0.03), 1)) {
{
(void)({ const Value t56671[] = {K_28614, ({ const Value t56672 = P14_28615; ({ const Value t56673[] = {add(a2_28616, Value((w_28618 / 2.0)))}; invoke(t56672, NM(90), SITE(35576), t56673, uint32_t(1)); }); }), ({ const Value t56674 = P14_28615; ({ const Value t56675[] = {Value(1.1)}; invoke(t56674, NM(207), SITE(35577), t56675, uint32_t(1)); }); }), Value((2.2 * num(get(P14_28615, NM(200), SITE(35578))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_28622)))}; call(G.glow2_2079, undefined, t56671, uint32_t(6)); });
}
}
(void)({ const Value t56676 = P14_28615; ({ const Value t56677[] = {a2_28616, Value(0.06), Value(w_28618), Value(1.78), ({ const Value t56678[] = {q2_28621}; call(f3_28620, undefined, t56678, uint32_t(1)); })}; invoke(t56676, NM(212), SITE(35579), t56677, uint32_t(5)); }); });
(void)({ const Value t56679 = P14_28615; ({ const Value t56680[] = {add(a2_28616, Value(0.07)), Value(0.84), Value((w_28618 - 0.14)), Value(0.9), ({ const Value t56681 = K_28614; ({ const Value t56682[] = {({ const Value t56683 = K_28614; ({ const Value t56684[] = {({ const Value t56685 = L2_28619; ({ const Value t56686[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t56685, NM(237), SITE(35580), t56686, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_28622}; invoke(t56683, NM(199), SITE(35581), t56684, uint32_t(3)); }); })}; invoke(t56681, NM(198), SITE(35582), t56682, uint32_t(1)); }); })}; invoke(t56679, NM(212), SITE(35583), t56680, uint32_t(5)); }); });
if (less(get(P14_28615, NM(200), SITE(35584)), Value(5.0), 1)) {
{
{ double j_28623 = 0.0;
for (; (j_28623 < 3.0); (j_28623 = (j_28623 + 1.0))) {
{ double e_28624 = 0.0;
for (; (e_28624 < 7.0); (e_28624 = (e_28624 + 1.0))) {
(void)({ const Value t56689 = P14_28615; ({ const Value t56690[] = {({ Value t56691 = add(a2_28616, Value(0.1)); add(t56691, Value(((e_28624 * (w_28618 - 0.2)) / 7.0))); }), Value((0.9 + (j_28623 * 0.28))), Value((((w_28618 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t56692[] = {({ Value t56694 = G.BAND_2788; element(t56694, Jmod(double(i32(num(add(Value(({ double t56693 = (e_28624 * 3.0); (t56693 + (j_28623 * 5.0)); })), s2_28617))) & i32(255.0)), 9.0)); })}; call(f3_28620, undefined, t56692, uint32_t(1)); }), Value(false)}; invoke(t56689, NM(212), SITE(35585), t56690, uint32_t(6)); }); });
} }
} }
(void)({ const Value t56695 = P14_28615; ({ const Value t56696[] = {listed({listed({listed({add(a2_28616, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_28616, Value(w_28618))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_28616, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_28616, Value(w_28618))) - 0.07)), Value(1.44)})})}), ({ const Value t56697 = K_28614; ({ const Value t56698[] = {G.BLACK20_2784, Value(0.3)}; invoke(t56697, NM(198), SITE(35586), t56698, uint32_t(2)); }); }), Value(0.6)}; invoke(t56695, NM(213), SITE(35587), t56696, uint32_t(3)); }); });
(void)({ const Value t56699 = P14_28615; ({ const Value t56700[] = {add(a2_28616, Value(0.14)), Value(0.2), Value((w_28618 * 0.56)), Value(0.24), ({ const Value t56701[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_28620, undefined, t56701, uint32_t(1)); }), Value(false)}; invoke(t56699, NM(212), SITE(35588), t56700, uint32_t(6)); }); });
(void)({ const Value t56702 = P14_28615; ({ const Value t56703[] = {add(a2_28616, Value((w_28618 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t56704[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_28620, undefined, t56704, uint32_t(1)); }), Value(false)}; invoke(t56702, NM(212), SITE(35589), t56703, uint32_t(6)); }); });
}
}
return undefined;
}
// zn 92125
double f3399(Value X_28875, double Zn_28837, double H6_28839, Value a0_28862, Value b0_28863) { Globals& G = *now_; 
return (Zn_28837 + (5.5 * (1.0 - num(({ const Value t57415[] = {Value(f3398(X_28875, H6_28839, a0_28862, b0_28863)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t57415, uint32_t(3)); })))));
}
Value w3399(const Call& c) { (void)c; const double Zn_28837 = num(c.fn->held_()[0]); const double H6_28839 = num(c.fn->held_()[1]); const Value a0_28862 = c.fn->held_()[2]; const Value b0_28863 = c.fn->held_()[3]; return Value(f3399(c[0], Zn_28837, H6_28839, a0_28862, b0_28863)); }
// landmark2 92517
Value f3444(Value K_29165) { Globals& G = *now_; 
Value q2_29166 = ({ const Value t58043[] = {K_29165, get(K_29165, NM(64), SITE(36213))}; call(G.lookAt2_2858, undefined, t58043, uint32_t(2)); });
if ((((!truthy(q2_29166) || !equal(get(q2_29166, NM(70), SITE(36214)), TX(308))) || (std::fabs(({ Value t58044 = get(q2_29166, NM(528), SITE(36215)); (num(t58044) - num(get(K_29165, NM(64), SITE(36216)))); })) > 70.0)) || !truthy(G.hall2_2892))) {
return undefined;
}
(void)({ const Value t58045[] = {K_29165, get(q2_29166, NM(528), SITE(36217))}; call(G.hall2_2892, undefined, t58045, uint32_t(2)); });
return undefined;
}
// posthouse 92725
Value f3462(Value K_29278, Value P14_29279, double a2_29280, double w_29281, double s2_29282, Value X_29283) { Globals& G = *now_; 
Value f3_29284 = ({ const Value t58323[] = {K_29278}; call(G.near6_2075, undefined, t58323, uint32_t(1)); }); Value wood4_29286 = ({ const Value t58324[] = {({ Value t58325 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t58325, double(i32((num(f3463(1.0, s2_29282)) * 3.0)) | i32(0.0))); })}; call(f3_29284, undefined, t58324, uint32_t(1)); }); Value t_29287 = ({ const Value t58326[] = {K_29278}; call(G.hourOf_2790, undefined, t58326, uint32_t(1)); }); bool open10_29288 = (less(t_29287, Value(7.5), 1) && less(t_29287, Value(20.0), 0)); double y12_29289 = 2.75; double y2_29290 = 5.3;
(void)({ const Value t58327 = P14_29279; ({ const Value t58328[] = {Value((a2_29280 + 0.3)), Value(0.0), Value((w_29281 - 0.6)), Value(y12_29289), ({ const Value t58329[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_29284, undefined, t58329, uint32_t(1)); })}; invoke(t58327, NM(212), SITE(36377), t58328, uint32_t(5)); }); });
(void)({ const Value t58330[] = {K_29278, P14_29279, Value((a2_29280 + 0.5)), Value(0.3), Value((w_29281 * 0.4)), Value(2.05), wood4_29286, Value(s2_29282)}; call(G.lattice2_2899, undefined, t58330, uint32_t(8)); });
if ((open10_29288 && less(f3463(2.0, s2_29282), Value(0.7), 0))) {
{
(void)({ const Value t58331 = P14_29279; ({ const Value t58332[] = {Value((a2_29280 + (w_29281 * 0.5))), Value(0.1), Value((w_29281 * 0.4)), Value(2.2), ({ const Value t58333 = K_29278; ({ const Value t58334[] = {({ const Value t58335 = K_29278; ({ const Value t58336[] = {({ const Value t58337 = get(K_29278, NM(154), SITE(36378)); ({ const Value t58338[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t58337, NM(237), SITE(36379), t58338, uint32_t(1)); }); }), G.WARM21_2782, Value(((0.8 * num(({ const Value t58339[] = {K_29278}; call(G.eve3_2801, undefined, t58339, uint32_t(1)); }))) + 0.1))}; invoke(t58335, NM(199), SITE(36380), t58336, uint32_t(3)); }); })}; invoke(t58333, NM(198), SITE(36381), t58334, uint32_t(1)); }); })}; invoke(t58331, NM(212), SITE(36382), t58332, uint32_t(5)); }); });
{ double e_29293 = 0.0;
for (; (e_29293 < 4.0); (e_29293 = (e_29293 + 1.0))) {
(void)({ const Value t58341 = P14_29279; ({ const Value t58342[] = {Value(((a2_29280 + (w_29281 * 0.52)) + ((e_29293 * w_29281) * 0.09))), Value(0.1), Value((w_29281 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t58343[] = {Value(s2_29282), Value(e_29293)}; call(G.hash_29, undefined, t58343, uint32_t(2)); }))))), ({ const Value t58344[] = {({ Value t58345 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t58345, e_29293); })}; call(f3_29284, undefined, t58344, uint32_t(1)); }), Value(false)}; invoke(t58341, NM(212), SITE(36383), t58342, uint32_t(6)); }); });
} }
(void)({ const Value t58346[] = {K_29278, P14_29279, Value((a2_29280 + (w_29281 * 0.5))), Value(2.4), Value((w_29281 * 0.4)), Value(0.7), ({ Value t58347 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t58347, double(i32((num(f3463(3.0, s2_29282)) * 3.0)) | i32(0.0))); }), ({ const Value t58348[] = {listed({TX(2202), TX(2260), TX(2259), TX(2261), TX(2262), TX(2263)}), Value(s2_29282)}; call(G.turnOf_2853, undefined, t58348, uint32_t(2)); })}; call(G.noren_2815, undefined, t58346, uint32_t(8)); });
}
} else {
(void)({ const Value t58349[] = {K_29278, P14_29279, Value((a2_29280 + (w_29281 * 0.5))), Value(0.3), Value((w_29281 * 0.4)), Value(2.05), Value(5.0), Value(s2_29282), wood4_29286}; call(G.shoji_2898, undefined, t58349, uint32_t(9)); });
}
(void)({ const Value t58350 = P14_29279; ({ const Value t58351[] = {Value((a2_29280 - 0.1)), Value(y12_29289), Value((w_29281 + 0.2)), Value((y2_29290 - y12_29289)), ({ const Value t58352[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_29284, undefined, t58352, uint32_t(1)); })}; invoke(t58350, NM(212), SITE(36384), t58351, uint32_t(5)); }); });
(void)({ const Value t58353 = P14_29279; ({ const Value t58354[] = {Value((a2_29280 - 0.2)), Value((y12_29289 - 0.1)), Value((w_29281 + 0.4)), Value(0.24), wood4_29286}; invoke(t58353, NM(212), SITE(36385), t58354, uint32_t(5)); }); });
(void)({ const Value t58355[] = {K_29278, P14_29279, Value((a2_29280 + 0.2)), Value((y12_29289 + 0.5)), Value((w_29281 - 0.4)), Value(1.35), wood4_29286, Value((s2_29282 + 3.0)), Value(0.22)}; call(G.lattice2_2899, undefined, t58355, uint32_t(9)); });
(void)({ const Value t58356 = P14_29279; ({ const Value t58357[] = {listed({listed({listed({Value((a2_29280 - 0.15)), Value((y12_29289 + 0.55))}), listed({Value(((a2_29280 + w_29281) + 0.15)), Value((y12_29289 + 0.55))})})}), wood4_29286, Value(1.6)}; invoke(t58356, NM(213), SITE(36386), t58357, uint32_t(3)); }); });
Value top2_29291 = ({ const Value t58358[] = {({ const Value t58359 = K_29278; ({ const Value t58360[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3463(5.0, s2_29282), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t58359, NM(199), SITE(36387), t58360, uint32_t(3)); }); })}; call(f3_29284, undefined, t58358, uint32_t(1)); });
(void)({ const Value t58361[] = {K_29278, P14_29279, Value((a2_29280 + (w_29281 / 2.0))), Value(w_29281), Value(y2_29290), Value(1.8), top2_29291, made(SHAPE(545), {TX(146), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2810, undefined, t58361, uint32_t(8)); });
if ((less(f3463(5.0, s2_29282), Value(0.5), 0) && less(get(P14_29279, NM(200), SITE(36388)), Value(4.0), 1))) {
{ double e_29294 = 0.0;
for (; (e_29294 < 10.0); (e_29294 = (e_29294 + 1.0))) {
(void)({ const Value t58363 = P14_29279; ({ const Value t58364[] = {({ const Value t58365[] = {Value((s2_29282 + e_29294)), Value((a2_29280 + (w_29281 * (0.06 + (0.098 * e_29294))))), Value(((y2_29290 + 0.45) + (0.62 * double(i32(e_29294) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2092, undefined, t58365, uint32_t(7)); }), ({ const Value t58366[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_29284, undefined, t58366, uint32_t(1)); }), Value(false)}; invoke(t58363, NM(211), SITE(36389), t58364, uint32_t(3)); }); });
} }
}
if (less(f3463(6.0, s2_29282), Value(0.8), 0)) {
{
(void)({ const Value t58367 = P14_29279; ({ const Value t58368[] = {Value((a2_29280 + (w_29281 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t58369 = K_29278; ({ const Value t58370[] = {({ const Value t58371 = K_29278; ({ const Value t58372[] = {({ const Value t58373 = get(K_29278, NM(154), SITE(36390)); ({ const Value t58374[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t58373, NM(237), SITE(36391), t58374, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t58375[] = {K_29278}; call(G.eve3_2801, undefined, t58375, uint32_t(1)); })}; invoke(t58371, NM(199), SITE(36392), t58372, uint32_t(3)); }); })}; invoke(t58369, NM(198), SITE(36393), t58370, uint32_t(1)); }); })}; invoke(t58367, NM(212), SITE(36394), t58368, uint32_t(5)); }); });
(void)({ const Value t58376[] = {K_29278, P14_29279, ({ const Value t58377[] = {listed({TX(2264), TX(2260), TX(2265)}), f3463(7.0, s2_29282)}; call(G.pickOf2_2856, undefined, t58377, uint32_t(2)); }), Value(((a2_29280 + (w_29281 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t58378 = K_29278; ({ const Value t58379[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t58378, NM(198), SITE(36395), t58379, uint32_t(1)); }); })}; call(G.down2_2800, undefined, t58376, uint32_t(7)); });
if (less(({ const Value t58380[] = {K_29278}; call(G.eve3_2801, undefined, t58380, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t58381[] = {K_29278, ({ const Value t58382 = P14_29279; ({ const Value t58383[] = {Value((a2_29280 + (w_29281 * 0.48)))}; invoke(t58382, NM(90), SITE(36396), t58383, uint32_t(1)); }); }), ({ const Value t58384 = P14_29279; ({ const Value t58385[] = {Value(1.9)}; invoke(t58384, NM(207), SITE(36397), t58385, uint32_t(1)); }); }), Value((2.4 * num(get(P14_29279, NM(200), SITE(36398))))), G.WARM21_2782, Value((0.45 * num(({ const Value t58386[] = {K_29278}; call(G.eve3_2801, undefined, t58386, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t58381, uint32_t(6)); });
}
}
}
if (less(f3463(8.0, s2_29282), Value(0.3), 0)) {
{
(void)({ const Value t58387 = P14_29279; ({ const Value t58388[] = {Value((a2_29280 + (w_29281 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t58389[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_29284, undefined, t58389, uint32_t(1)); })}; invoke(t58387, NM(212), SITE(36399), t58388, uint32_t(5)); }); });
{ double e_29295 = 0.0;
for (; (e_29295 < 4.0); (e_29295 = (e_29295 + 1.0))) {
(void)({ const Value t58391 = P14_29279; ({ const Value t58392[] = {({ const Value t58393[] = {Value(((s2_29282 * 3.0) + e_29295)), Value((((a2_29280 + (w_29281 * 0.1)) + 0.2) + (e_29295 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2092, undefined, t58393, uint32_t(7)); }), ({ const Value t58394[] = {(truthy(double(i32(e_29295) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_29284, undefined, t58394, uint32_t(1)); }), Value(false)}; invoke(t58391, NM(211), SITE(36400), t58392, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// scramble 92965
Value f3475(Value K_29376, Value i_29377, Value T4_29378) { Globals& G = *now_; 
Value P14_29379 = ({ const Value t58614[] = {K_29376, T4_29378}; call(G.at6_2906, undefined, t58614, uint32_t(2)); }); Value f3_29380 = ({ const Value t58615[] = {K_29376}; call(G.near6_2075, undefined, t58615, uint32_t(1)); }); const Value t58616 = K_29376; needObject(t58616); Value L2_29381 = get(t58616, NM(154), SITE(36470)); Value c2_29382 = get(t58616, NM(110), SITE(36471)); Value s2_29383 = get(i_29377, NM(86), SITE(36472)); const Value t58617 = T4_29378; needObject(t58617); Value r_29384 = get(t58617, NM(108), SITE(36473));
(void)({ const Value t58618 = P14_29379; ({ const Value t58619[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t58620[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_29380, undefined, t58620, uint32_t(1)); })}; invoke(t58618, NM(212), SITE(36474), t58619, uint32_t(5)); }); });
(void)({ const Value t58621[] = {K_29376, P14_29379, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_29383, made(SHAPE(530), {Value(0.8), Value(0.6)})}; call(G.panes4_2808, undefined, t58621, uint32_t(10)); });
(void)({ const Value t58622[] = {K_29376, P14_29379, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_29383}; call(G.face2_2915, undefined, t58622, uint32_t(8)); });
(void)({ const Value t58623[] = {K_29376, P14_29379, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_29383, Value(3.0))}; call(G.face2_2915, undefined, t58623, uint32_t(8)); });
{ double e_29390 = 0.0;
for (; (e_29390 < 4.0); (e_29390 = (e_29390 + 1.0))) {
(void)({ const Value t58625[] = {K_29376, P14_29379, Value(((-16.4) + (e_29390 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t58626[] = {get(G.WORD_2798, NM(981), SITE(36475)), ({ const Value t58627[] = {Value((20.0 + e_29390))}; call(r_29384, undefined, t58627, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t58626, uint32_t(2)); }), ({ Value t58629 = G.BAND_2788; element(t58629, ({ const Value t58628[] = {add(s2_29383, Value(e_29390)), Value(8.0)}; call(G.mod2_2855, undefined, t58628, uint32_t(2)); })); }), made(SHAPE(548), {Value(1.0)})}; call(G.plate3_2807, undefined, t58625, uint32_t(9)); });
} }
(void)({ const Value t58630 = P14_29379; ({ const Value t58631[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t58632[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29380, undefined, t58632, uint32_t(1)); })}; invoke(t58630, NM(212), SITE(36476), t58631, uint32_t(5)); }); });
(void)({ const Value t58633[] = {K_29376, P14_29379, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_29383, Value(9.0)), made(SHAPE(530), {Value(0.8), Value(0.6)})}; call(G.panes4_2808, undefined, t58633, uint32_t(10)); });
(void)({ const Value t58634[] = {K_29376, P14_29379, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_29383, Value(6.0))}; call(G.face2_2915, undefined, t58634, uint32_t(8)); });
(void)({ const Value t58635[] = {K_29376, P14_29379, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t58636[] = {get(G.WORD_2798, NM(1622), SITE(36477)), ({ const Value t58637[] = {Value(3.0)}; call(r_29384, undefined, t58637, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t58636, uint32_t(2)); }), ({ Value t58639 = G.BAND_2788; element(t58639, ({ const Value t58638[] = {add(s2_29383, Value(2.0)), Value(8.0)}; call(G.mod2_2855, undefined, t58638, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2807, undefined, t58635, uint32_t(9)); });
Value g_29385 = ({ const Value t58640 = c2_29382; ({ const Value t58641[] = {({ const Value t58642 = P14_29379; ({ const Value t58643[] = {Value((-9.0))}; invoke(t58642, NM(90), SITE(36478), t58643, uint32_t(1)); }); }), Value(0.0), ({ const Value t58644 = P14_29379; ({ const Value t58645[] = {Value(9.0)}; invoke(t58644, NM(90), SITE(36479), t58645, uint32_t(1)); }); }), Value(0.0)}; invoke(t58640, NM(233), SITE(36480), t58641, uint32_t(4)); }); }); Value ga_29386 = ({ const Value t58646 = L2_29381; ({ const Value t58647[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t58646, NM(237), SITE(36481), t58647, uint32_t(1)); }); }); Value hi_29387 = ({ const Value t58648 = K_29376; ({ const Value t58649[] = {ga_29386, get(L2_29381, NM(246), SITE(36482)), Value(0.45)}; invoke(t58648, NM(199), SITE(36483), t58649, uint32_t(3)); }); });
(void)({ const Value t58650 = g_29385; ({ const Value t58651[] = {Value(0.0), ({ const Value t58652 = K_29376; ({ const Value t58653[] = {({ const Value t58654 = K_29376; ({ const Value t58655[] = {ga_29386, G.BLACK20_2784, Value(0.3)}; invoke(t58654, NM(199), SITE(36484), t58655, uint32_t(3)); }); })}; invoke(t58652, NM(198), SITE(36485), t58653, uint32_t(1)); }); })}; invoke(t58650, NM(234), SITE(36486), t58651, uint32_t(2)); }); });
(void)({ const Value t58656 = g_29385; ({ const Value t58657[] = {Value(0.36), ({ const Value t58658 = K_29376; ({ const Value t58659[] = {hi_29387}; invoke(t58658, NM(198), SITE(36487), t58659, uint32_t(1)); }); })}; invoke(t58656, NM(234), SITE(36488), t58657, uint32_t(2)); }); });
(void)({ const Value t58660 = g_29385; ({ const Value t58661[] = {Value(1.0), ({ const Value t58662 = K_29376; ({ const Value t58663[] = {({ const Value t58664 = K_29376; ({ const Value t58665[] = {ga_29386, G.BLACK20_2784, Value(0.34)}; invoke(t58664, NM(199), SITE(36489), t58665, uint32_t(3)); }); })}; invoke(t58662, NM(198), SITE(36490), t58663, uint32_t(1)); }); })}; invoke(t58660, NM(234), SITE(36491), t58661, uint32_t(2)); }); });
(void)({ const Value t58666 = P14_29379; ({ const Value t58667[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_29385}; invoke(t58666, NM(212), SITE(36492), t58667, uint32_t(5)); }); });
{ double e_29391 = 1.0;
for (; (e_29391 < 9.0); (e_29391 = (e_29391 + 1.0))) {
(void)({ const Value t58669 = P14_29379; ({ const Value t58670[] = {Value((-9.0)), Value((e_29391 * 3.0)), Value(18.0), Value(0.3), ({ const Value t58671[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_29380, undefined, t58671, uint32_t(1)); }), Value(false)}; invoke(t58669, NM(212), SITE(36493), t58670, uint32_t(6)); }); });
} }
if (less(({ const Value t58672[] = {K_29376}; call(G.eve3_2801, undefined, t58672, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_29392 = 0.0;
for (; (e_29392 < 8.0); (e_29392 = (e_29392 + 1.0))) {
if (((e_29392 < 3.0) || less(({ const Value t58674[] = {Value((30.0 + e_29392))}; call(r_29384, undefined, t58674, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t58675 = P14_29379; ({ const Value t58676[] = {Value((-9.0)), Value(((e_29392 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t58677 = K_29376; ({ const Value t58678[] = {({ const Value t58679 = K_29376; ({ const Value t58680[] = {G.WARM21_2782, G.COOL4_2783, ({ const Value t58681[] = {Value((40.0 + e_29392))}; call(r_29384, undefined, t58681, uint32_t(1)); })}; invoke(t58679, NM(199), SITE(36494), t58680, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t58682[] = {K_29376}; call(G.eve3_2801, undefined, t58682, uint32_t(1)); }))))}; invoke(t58677, NM(198), SITE(36495), t58678, uint32_t(2)); }); }), Value(false)}; invoke(t58675, NM(212), SITE(36496), t58676, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t58683[] = {K_29376, P14_29379, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t58685 = listed({TX(2280), TX(2281), TX(2282)}); element(t58685, ({ const Value t58684[] = {s2_29383, Value(3.0)}; call(G.mod2_2855, undefined, t58684, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2807, undefined, t58683, uint32_t(9)); });
(void)({ const Value t58686 = P14_29379; ({ const Value t58687[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t58688 = K_29376; ({ const Value t58689[] = {({ const Value t58690 = K_29376; ({ const Value t58691[] = {({ const Value t58692 = L2_29381; ({ const Value t58693[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t58692, NM(237), SITE(36497), t58693, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t58694[] = {K_29376}; call(G.eve3_2801, undefined, t58694, uint32_t(1)); })))))}; invoke(t58690, NM(199), SITE(36498), t58691, uint32_t(3)); }); })}; invoke(t58688, NM(198), SITE(36499), t58689, uint32_t(1)); }); })}; invoke(t58686, NM(212), SITE(36500), t58687, uint32_t(5)); }); });
(void)({ const Value t58695 = P14_29379; ({ const Value t58696[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t58697[] = {K_29376, ({ Value t58699 = G.BAND_2788; element(t58699, ({ const Value t58698[] = {s2_29383, Value(8.0)}; call(G.mod2_2855, undefined, t58698, uint32_t(2)); })); }), Value(0.8)}; call(G.lit4_2803, undefined, t58697, uint32_t(3)); })}; invoke(t58695, NM(212), SITE(36501), t58696, uint32_t(5)); }); });
(void)({ const Value t58700 = P14_29379; ({ const Value t58701[] = {({ const Value t58702[] = {get(G.WORD_2798, NM(839), SITE(36502)), ({ const Value t58703[] = {Value(4.0)}; call(r_29384, undefined, t58703, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t58702, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t58704 = K_29376; ({ const Value t58705[] = {G.WHITE23_2781, Value(0.95)}; invoke(t58704, NM(198), SITE(36503), t58705, uint32_t(2)); }); })}; invoke(t58700, NM(60), SITE(36504), t58701, uint32_t(5)); }); });
(void)({ const Value t58706 = P14_29379; ({ const Value t58707[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t58708[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_29380, undefined, t58708, uint32_t(1)); })}; invoke(t58706, NM(212), SITE(36505), t58707, uint32_t(5)); }); });
(void)({ const Value t58709 = P14_29379; ({ const Value t58710[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t58711 = K_29376; ({ const Value t58712[] = {({ const Value t58713 = K_29376; ({ const Value t58714[] = {({ const Value t58715 = L2_29381; ({ const Value t58716[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t58715, NM(237), SITE(36506), t58716, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t58717[] = {K_29376}; call(G.eve3_2801, undefined, t58717, uint32_t(1)); })))))}; invoke(t58713, NM(199), SITE(36507), t58714, uint32_t(3)); }); })}; invoke(t58711, NM(198), SITE(36508), t58712, uint32_t(1)); }); })}; invoke(t58709, NM(212), SITE(36509), t58710, uint32_t(5)); }); });
double y_29388 = (-1.05);
(void)({ const Value t58718 = P14_29379; ({ const Value t58719[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t58720[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_29380, undefined, t58720, uint32_t(1)); }), Value(false)}; invoke(t58718, NM(211), SITE(36510), t58719, uint32_t(3)); }); });
{ double e_29393 = 0.0;
for (; (e_29393 < 11.0); (e_29393 = (e_29393 + 1.0))) {
{
double x_29394 = ((-8.2) + (e_29393 * 1.62));
(void)({ const Value t58722 = P14_29379; ({ const Value t58723[] = {listed({listed({Value(x_29394), Value((-0.16))}), listed({Value((x_29394 + 0.8)), Value((-0.16))}), listed({Value(((x_29394 + 0.8) + ((x_29394 + 0.8) * 0.12))), Value(y_29388)}), listed({Value((x_29394 + (x_29394 * 0.12))), Value(y_29388)})}), ({ const Value t58724[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_29380, undefined, t58724, uint32_t(1)); }), Value(false)}; invoke(t58722, NM(211), SITE(36511), t58723, uint32_t(3)); }); });
}
} }
double walk4_29389 = Jmod(num(({ double t58726 = (num(get(K_29376, NM(105), SITE(36512))) * 0.036); add(Value(t58726), ({ const Value t58725[] = {Value(5.0)}; call(r_29384, undefined, t58725, uint32_t(1)); })); })), 1.0);
(void)({ const Value t58727[] = {K_29376, Value((num(get(i_29377, NM(64), SITE(36513))) - 13.0)), Value((num(get(i_29377, NM(88), SITE(36514))) - 0.6)), Value(6.0), s2_29383, Value(7.0)}; call(G.crowd_2908, undefined, t58727, uint32_t(6)); });
(void)({ const Value t58728[] = {K_29376, add(get(i_29377, NM(64), SITE(36515)), Value(13.0)), Value((num(get(i_29377, NM(88), SITE(36516))) - 0.6)), Value(6.0), add(s2_29383, Value(1.0)), Value(7.0)}; call(G.crowd_2908, undefined, t58728, uint32_t(6)); });
{ double e_29395 = 0.0;
for (; (e_29395 < 9.0); (e_29395 = (e_29395 + 1.0))) {
{
double d_29396 = (truthy(double(i32(e_29395) & i32(1.0))) ? 1.0 : (-1.0)); double u_29397 = (((walk4_29389 * 34.0) - 4.0) - (2.4 * num(({ const Value t58730[] = {s2_29383, Value(e_29395), Value(8.0)}; call(G.hash_29, undefined, t58730, uint32_t(3)); })))); Value a2_29398 = ({ const Value t58731[] = {Value(u_29397), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_2851, undefined, t58731, uint32_t(4)); });
if (less(a2_29398, Value(0.02), 1)) {
{
Value g0_29399 = get(c2_29382, NM(163), SITE(36517));
(void)({ const double t58732 = (num(g0_29399) * num(a2_29398)); set(c2_29382, NM(163), Value(t58732), SITE(36518)); t58732; });
(void)({ const Value t58733 = K_29376; ({ const Value t58734[] = {add(get(i_29377, NM(64), SITE(36519)), Value((d_29396 * (u_29397 - 13.0)))), Value(({ double t58735 = (num(get(i_29377, NM(88), SITE(36520))) - 0.3); (t58735 - (0.5 * Jmod(e_29395, 3.0))); })), ({ Obj* t58736 = object(4); copyInto(t58736, ({ const Value t58737 = K_29376; ({ const Value t58738[] = {Value(({ double t58739 = (num(s2_29383) * 3.0); (t58739 + e_29395); }))}; invoke(t58737, NM(330), SITE(36521), t58738, uint32_t(1)); }); })); t58736->put(NM(96), Value(d_29396)); t58736->put(NM(93), Value(((u_29397 / 0.72) * M_PI))); t58736->put(NM(10), ((Jmod(e_29395, 4.0) == 1.0) ? TX(62) : ({ 0.0; undefined; }))); Value{t58736}; })}; invoke(t58733, NM(107), SITE(36522), t58734, uint32_t(3)); }); });
(void)({ const Value t58740 = g0_29399; set(c2_29382, NM(163), t58740, SITE(36523)); t58740; });
}
}
}
} }
(void)f3476(K_29376, P14_29379, (-10.6), 0.0, s2_29383);
(void)f3476(K_29376, P14_29379, 10.6, 1.0, s2_29383);
return undefined;
}
Value w3475(const Call& c) { (void)c;  return Value(f3475(c[0], c[1], c[2])); }
// ellipse 97095
Value w3563(const Call& c) { (void)c; Value self = c.self;  Box* NEW_30053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1];  Value x_30111 = c[0]; Value y_30112 = c[1]; Value r_30113 = c[2]; Value s2_30114 = c[3]; Value t_30115 = c[4]; Value a2_30116 = c[5]; Value b_30117 = c[6]; Value q2_30118 = c[7]; 
(void)({ const Value t60692 = get(get(NEW_30053->v, NM(142), SITE(37507)), NM(81), SITE(37508)); ({ const Value t60693[] = {self, x_30111, y_30112, r_30113, s2_30114, t_30115, a2_30116, b_30117, q2_30118}; invoke(t60692, NM(280), SITE(37509), t60693, uint32_t(9)); }); });
(void)({ const Value t60694 = get(own8_30044, NM(142), SITE(37510)); ({ const Value t60695[] = {self, x_30111, y_30112, r_30113, s2_30114, t_30115, a2_30116, b_30117, q2_30118}; invoke(t60694, NM(280), SITE(37511), t60695, uint32_t(9)); }); });
return undefined;
}
// arm3 98710
Value f3690(double s2_31036, double ex_31037, double ey_31038, double hx8_31039, double hy2_31040, double sh3_31012, Value top2_31000, Value skin3_30997, Value hand5_31016, double lean5_31014, double hip_31011, Value L2_31005, double n3_30991) { 
(void)f3686(listed({listed({Value(((s2_31036 * 0.19) + f3689(sh3_31012, lean5_31014, hip_31011))), Value((sh3_31012 - 0.05))}), listed({Value(ex_31037), Value(ey_31038)})}), 0.1, top2_31000, L2_31005);
(void)({ Value t61936 = listed({listed({Value(ex_31037), Value(ey_31038)}), listed({Value(hx8_31039), Value(hy2_31040)})}); f3686(t61936, 0.085, (less(f3685(6.0, n3_30991), Value(0.5), 0) ? skin3_30997 : top2_31000), L2_31005); });
(void)f3687(hx8_31039, hy2_31040, 0.055, 0.055, skin3_30997, L2_31005);
(void)({ const Value t61937 = hand5_31016; ({ const Value t61938[] = {listed({Value(hx8_31039), Value(hy2_31040)})}; invoke(t61937, NM(5), SITE(38121), t61938, uint32_t(1)); }); });
return undefined;
}
// function 99926
Value w3736(const Call& c) { (void)c;     Value x_31303 = c[0]; Value y_31304 = c[1]; 
return Value((num(x_31303) - num(y_31304)));
}
// steps2 101949
Value f3777(Value s2_31667) { Globals& G = *now_; 
if (truthy(({ const Value t63256 = ({ const Value t63255 = get(s2_31667, NM(1681), SITE(39027)); !truthy(t63255) ? t63255 : Value(equal(get(s2_31667, NM(9), SITE(39028)), TX(2377))); }); !truthy(t63256) ? t63256 : Value(less(get(s2_31667, NM(840), SITE(39029)), Value(3.0), 1)); }))) {
{
double m4_31678 = (num(({ Value t63257 = get(s2_31667, NM(304), SITE(39030)); add(t63257, get(s2_31667, NM(610), SITE(39031))); })) / 2.0); Value a3_31679 = add(get(s2_31667, NM(304), SITE(39032)), Value(0.06)); double b2_31680 = (num(get(s2_31667, NM(610), SITE(39033))) - 0.06);
double y2_31681 = (num(get(s2_31667, NM(612), SITE(39034))) - 0.5);
for (Walk t63258(get(s2_31667, NM(584), SITE(39035))); t63258.next();) { const Value t63259 = listOf(t63258.now()); Value x_31683 = element(t63259, 0.0); Value v_31684 = element(t63259, 1.0);
{
double e_31685 = ({ double t63260 = (num(x_31683) - num(a3_31679)); Jmin(t63260, (b2_31680 - num(x_31683))); });
if (((e_31685 > 0.3) && (e_31685 < ((m4_31678 - num(a3_31679)) - 0.2)))) {
(void)(y2_31681 = ({ double t63264 = y2_31681; Jmin(t63264, num(({ Value t63263 = get(s2_31667, NM(611), SITE(39036)); add(t63263, Value((({ double t63262 = Jmax(0.1, ({ double t63261 = (num(v_31684) - 0.12); (t63261 - num(get(s2_31667, NM(611), SITE(39037)))); })); (t63262 * (m4_31678 - num(a3_31679))); }) / e_31685))); }))); }));
}
}
}
if (({ double t63265 = y2_31681; less(Value(t63265), add(get(s2_31667, NM(611), SITE(39038)), Value(0.5)), 0); })) {
return null;
}
Value D10_31682 = get(s2_31667, NM(840), SITE(39039));
(void)({ const double t63266 = 0.45; set(s2_31667, NM(840), Value(t63266), SITE(39040)); t63266; });
(void)({ const double t63267 = 1.0; set(s2_31667, NM(320), Value(t63267), SITE(39041)); t63267; });
return ({ Obj* t63268 = object(15); copyInto(t63268, s2_31667); t63268->put(NM(584), listed({listed({a3_31679, get(s2_31667, NM(611), SITE(39042))}), listed({Value(b2_31680), get(s2_31667, NM(611), SITE(39043))}), listed({Value(m4_31678), Value(y2_31681)})})); t63268->put(NM(304), a3_31679); t63268->put(NM(610), Value(b2_31680)); t63268->put(NM(612), Value(y2_31681)); t63268->put(NM(167), Value(({ double t63269 = y2_31681; (t63269 - num(get(s2_31667, NM(611), SITE(39044)))); }))); t63268->put(NM(38), Value(0.0)); t63268->put(NM(429), Value((b2_31680 - num(a3_31679)))); t63268->put(NM(76), add(get(s2_31667, NM(76), SITE(39045)), Value(0.3))); t63268->put(NM(840), Value((num(D10_31682) - 0.3))); t63268->put(NM(97), Value((num(get(s2_31667, NM(97), SITE(39046))) - 0.5))); t63268->put(NM(1683), Value(1.0)); t63268->put(NM(320), Value(0.0)); t63268->put(NM(1681), Value(0.0)); t63268->put(NM(222), Value(array())); Value{t63268}; });
}
}
if (truthy(({ const Value t63278 = ({ const Value t63277 = ({ const Value t63276 = ({ const Value t63275 = ({ const Value t63274 = ({ const Value t63272 = ({ const Value t63271 = ({ const bool t63270 = !equal(get(s2_31667, NM(9), SITE(39047)), TX(2377)); t63270 ? Value(t63270) : get(s2_31667, NM(217), SITE(39048)); }); truthy(t63271) ? t63271 : get(s2_31667, NM(1150), SITE(39049)); }); truthy(t63272) ? t63272 : Value(equal(get(s2_31667, NM(1678), SITE(39050)), TX(2375))); }); truthy(t63274) ? t63274 : Value(({ Value t63273 = get(s2_31667, NM(38), SITE(39051)); less(t63273, Value((0.5 * num(get(s2_31667, NM(429), SITE(39052))))), 1); })); }); truthy(t63275) ? t63275 : Value(less(lengthOf(get(s2_31667, NM(584), SITE(39053)), SITE(39054)), Value(8.0), 0)); }); truthy(t63276) ? t63276 : Value(less(get(s2_31667, NM(30), SITE(39055)), Value(3.0), 0)); }); truthy(t63277) ? t63277 : Value(less(get(s2_31667, NM(30), SITE(39056)), Value(30.0), 1)); }); truthy(t63278) ? t63278 : Value(less(get(s2_31667, NM(840), SITE(39057)), Value(3.0), 0)); }))) {
return null;
}
Value p_31668 = ({ const Value t63279[] = {get(s2_31667, NM(584), SITE(39058))}; call(G.ccw_3226, undefined, t63279, uint32_t(1)); });
double n3_31669 = 0.0;
{ double i_31686 = 0.0;
for (; ({ double t63281 = i_31686; less(Value(t63281), lengthOf(p_31668, SITE(39059)), 0); }); (i_31686 = (i_31686 + 1.0))) {
{
Value a3_31687 = element(p_31668, i_31686); Value b2_31688 = element(p_31668, ({ double t63282 = (i_31686 + 1.0); Jmod(t63282, num(lengthOf(p_31668, SITE(39060)))); }));
if (((less(({ const Value t63283[] = {Value(({ Value t63284 = element(a3_31687, 1.0); (num(t63284) - num(element(b2_31688, 1.0))); }))}; call(G.abs10_3211, undefined, t63283, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t63285[] = {Value(({ Value t63286 = element(a3_31687, 0.0); (num(t63286) - num(element(b2_31688, 0.0))); }))}; call(G.abs10_3211, undefined, t63285, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t63287 = element(a3_31687, 1.0); less(t63287, add(get(s2_31667, NM(611), SITE(39061)), Value(0.1)), 1); }))) {
(n3_31669 = (n3_31669 + 1.0));
}
}
} }
if ((n3_31669 < 4.0)) {
return null;
}
double ya_31670 = (-1000000000.0); double yb_31671 = (-1000000000.0);
for (Walk t63288(p_31668); t63288.next();) { Value q2_31689 = t63288.now();
{
if (less(({ const Value t63289[] = {Value(({ Value t63290 = element(q2_31689, 0.0); (num(t63290) - num(get(s2_31667, NM(304), SITE(39062)))); }))}; call(G.abs10_3211, undefined, t63289, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_31670 = ({ double t63291 = ya_31670; Jmax(t63291, num(element(q2_31689, 1.0))); }));
}
if (less(({ const Value t63292[] = {Value(({ Value t63293 = element(q2_31689, 0.0); (num(t63293) - num(get(s2_31667, NM(610), SITE(39063)))); }))}; call(G.abs10_3211, undefined, t63292, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_31671 = ({ double t63294 = yb_31671; Jmax(t63294, num(element(q2_31689, 1.0))); }));
}
}
}
double y_31672 = (({ double t63295 = ya_31670; Jmin(t63295, yb_31671); }) - 0.25); double m3_31673 = (num(({ Value t63296 = get(s2_31667, NM(304), SITE(39064)); add(t63296, get(s2_31667, NM(610), SITE(39065))); })) / 2.0); Value a2_31674 = add(get(s2_31667, NM(304), SITE(39066)), Value(0.06)); double b_31675 = (num(get(s2_31667, NM(610), SITE(39067))) - 0.06);
if ((less(Value(y_31672), add(get(s2_31667, NM(611), SITE(39068)), Value(0.05)), 0) || (y_31672 > (num(get(s2_31667, NM(612), SITE(39069))) - 1.0)))) {
return null;
}
Value D9_31676 = get(s2_31667, NM(840), SITE(39070));
(void)({ const double t63297 = 0.5; set(s2_31667, NM(840), Value(t63297), SITE(39071)); t63297; });
(void)({ const double t63298 = 1.0; set(s2_31667, NM(320), Value(t63298), SITE(39072)); t63298; });
Value h4_31677 = ({ Obj* t63299 = object(10); copyInto(t63299, s2_31667); t63299->put(NM(584), listed({listed({a2_31674, get(s2_31667, NM(611), SITE(39073))}), listed({Value(b_31675), get(s2_31667, NM(611), SITE(39074))}), listed({Value(b_31675), Value(y_31672)}), listed({Value(m3_31673), Value((num(get(s2_31667, NM(612), SITE(39075))) - 0.55))}), listed({a2_31674, Value(y_31672)})})); t63299->put(NM(304), a2_31674); t63299->put(NM(610), Value(b_31675)); t63299->put(NM(612), Value((num(get(s2_31667, NM(612), SITE(39076))) - 0.55))); t63299->put(NM(76), add(get(s2_31667, NM(76), SITE(39077)), Value(0.3))); t63299->put(NM(840), Value((num(D9_31676) - 0.3))); t63299->put(NM(97), Value((num(get(s2_31667, NM(97), SITE(39078))) - 0.5))); t63299->put(NM(1683), Value(1.0)); t63299->put(NM(320), Value(0.0)); Value{t63299}; });
return h4_31677;
}
// function 102637
Value w3892(const Call& c) { (void)c;     Value a2_32255 = c[0]; Value b2_32256 = c[1]; 
return Value((num(a2_32255) - num(b2_32256)));
}
// col 103524
Value f3974(Value X_32735, Value cache2_32653, Value sc_32646, Value S03_32650, Value out8_32648) { 
Value p_32736 = ({ const Value t65128 = cache2_32653; ({ const Value t65129[] = {X_32735}; invoke(t65128, NM(159), SITE(40448), t65129, uint32_t(1)); }); });
if (!truthy(p_32736)) {
(void)({ const Value t65130 = cache2_32653; ({ const Value t65131[] = {X_32735, (p_32736 = ({ const Value t65132 = sc_32646; ({ const Value t65133[] = {add(S03_32650, X_32735), out8_32648}; invoke(t65132, NM(156), SITE(40449), t65133, uint32_t(2)); }); }))}; invoke(t65130, NM(162), SITE(40450), t65131, uint32_t(2)); }); });
}
return p_32736;
}
// function 103888
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_32954 = c.fn->held_()[0];   
Value t_32967 = ({ const Value t65425 = gl_32954; ({ const Value t65426[] = {Value(256.0), Value(256.0)}; invoke(t65425, NM(1302), SITE(40675), t65426, uint32_t(2)); }); });
(void)({ const Value t65427 = gl_32954; ({ const Value t65428[] = {t_32967, call(G.canopy2_3320, undefined, nullptr, uint32_t(0))}; invoke(t65427, NM(143), SITE(40676), t65428, uint32_t(2)); }); });
return t_32967;
}
// function 106927
Value w4198(const Call& c) { (void)c;   const double g_34114 = num(c.fn->held_()[0]);  Value t_34115 = c[0]; 
return Value(((-num(t_34115)) / g_34114));
}
// function 107006
Value w4221(const Call& c) { (void)c;     Value q2_34198 = c[0]; 
return element(get(q2_34198, NM(584), SITE(41825)), 2.0);
}
// edge5 107034
Value f4230(Value z_34225, Value n3_34051, Value us_34213, Value kind3_34063, Value Hd_33846, double zH_33848, Value own8_33824, Value bay4_34043, Value skin3_34062, Value O2_34039, Value len_33829, Box* topH_33862, Value base9_34041, Value roof4_34042, Value E2_33818) { 
double i_34226 = 0.0;
while ((({ double t67476 = i_34226; (t67476 < (num(n3_34051) - 2.0)); }) && less(element(us_34213, (i_34226 + 1.0)), z_34225, 0))) {
(i_34226 = (i_34226 + 1.0));
}
return (truthy(({ const Value t67483 = ({ const Value t67480 = ({ const bool t67477 = less(z_34225, element(us_34213, 0.0), 0); t67477 ? Value(t67477) : element(kind3_34063, i_34226); }); truthy(t67480) ? t67480 : ({ const Value t67479 = ({ const Value t67478 = Hd_33846; !truthy(t67478) ? t67478 : Value(less(z_34225, Value(zH_33848), 1)); }); !truthy(t67479) ? t67479 : Value(!truthy(own8_33824)); }); }); truthy(t67483) ? t67483 : ({ const Value t67482 = ({ const Value t67481 = bay4_34043; !truthy(t67481) ? t67481 : Value(less(z_34225, Value((num(element(bay4_34043, 0.0)) - 2.0)), 1)); }); !truthy(t67482) ? t67482 : Value(less(z_34225, element(bay4_34043, 1.0), 0)); }); })) ? null : Value(f4228(z_34225, skin3_34062, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)));
}
Value w4230(const Call& c) { (void)c; const Value n3_34051 = c.fn->held_()[0]; const Value us_34213 = c.fn->held_()[1]; const Value kind3_34063 = c.fn->held_()[2]; const Value Hd_33846 = c.fn->held_()[3]; const double zH_33848 = num(c.fn->held_()[4]); const Value own8_33824 = c.fn->held_()[5]; const Value bay4_34043 = c.fn->held_()[6]; const Value skin3_34062 = c.fn->held_()[7]; const Value O2_34039 = c.fn->held_()[8]; const Value len_33829 = c.fn->held_()[9]; Box* topH_33862 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base9_34041 = c.fn->held_()[11]; const Value roof4_34042 = c.fn->held_()[12]; const Value E2_33818 = c.fn->held_()[13]; return Value(f4230(c[0], n3_34051, us_34213, kind3_34063, Hd_33846, zH_33848, own8_33824, bay4_34043, skin3_34062, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818)); }
// function 108139
Value w4331(const Call& c) { Globals& G = *now_; (void)c;   const Value o_34735 = c.fn->held_()[0]; const Value P14_34732 = c.fn->held_()[1]; const Value v_34733 = c.fn->held_()[2]; const Value k_34737 = c.fn->held_()[3]; const Value side7_34734 = c.fn->held_()[4];   
if (!equal(get(o_34735, NM(517), SITE(42125)), Value(0.0))) {
(void)({ const Value t68113[] = {P14_34732, ({ const Value t68114 = get(o_34735, NM(0), SITE(42126)); !t68114.none() ? t68114 : Value((num(element(v_34733, 1.0)) * 0.5)); }), add(element(v_34733, 0.0), Value(9.0)), k_34737, Value(0.3)}; call(G.seat_3424, undefined, t68113, uint32_t(5)); });
}
(void)({ double t68120 = ({ double t68117 = (-num(({ const Value t68115[] = {P14_34732, made(SHAPE(637), {side7_34734})}; call(G.drv_3425, undefined, t68115, uint32_t(2)); }))); (t68117 * num(({ const Value t68116 = get(o_34735, NM(0), SITE(42127)); !t68116.none() ? t68116 : Value((num(element(v_34733, 1.0)) * 0.5)); }))); }); f4299(P14_34732, Value(t68120), ({ const Value t68119 = get(o_34735, NM(33), SITE(42128)); !t68119.none() ? t68119 : ({ const Value t68118[] = {element(v_34733, 0.0), element(v_34733, 2.0), Value(0.5)}; call(G.I_3411, undefined, t68118, uint32_t(3)); }); }), k_34737, 0.6); });
return undefined;
}
// bone 131630
Value f4436(Value ax2_35368, Value ay2_35369, Value bx2_35370, Value by2_35371, Value l1_35372, Value l2_35373, Value side7_35374) { Globals& G = *now_; 
double dx_35375 = (num(bx2_35370) - num(ax2_35368)); double dy_35376 = (num(by2_35371) - num(ay2_35369)); double d_35377 = ({ double t69424 = dx_35375; Jhypot(t69424, dy_35376); });
double top2_35378 = (num(add(l1_35372, l2_35373)) - 0.003);
if ((d_35377 > top2_35378)) {
{
double f3_35381 = (top2_35378 / d_35377);
(void)(dx_35375 = (dx_35375 * f3_35381));
(void)(dy_35376 = (dy_35376 * f3_35381));
(void)(d_35377 = top2_35378);
}
}
if ((d_35377 < 0.08)) {
{
(void)(d_35377 = 0.08);
(void)(dy_35376 = (-d_35377));
(void)(dx_35375 = 0.0);
}
}
double a2_35379 = ({ double t69428 = ({ double t69427 = ({ double t69425 = (num(l1_35372) * num(l1_35372)); (t69425 - (num(l2_35373) * num(l2_35373))); }); (t69427 + ({ double t69426 = d_35377; (t69426 * d_35377); })); }); (t69428 / (2.0 * d_35377)); }); double h4_35380 = (std::sqrt(Jmax(0.0, ((num(l1_35372) * num(l1_35372)) - (a2_35379 * a2_35379)))) * num(side7_35374));
(void)({ Value t69432 = G.J3_4028; ({ const Value t69431 = add(ax2_35368, Value(({ double t69430 = ({ double t69429 = (dx_35375 * a2_35379); (t69429 - (dy_35376 * h4_35380)); }); (t69430 / d_35377); }))); put(t69432, Value(0.0), t69431); t69431; }); });
(void)({ Value t69436 = G.J3_4028; ({ const Value t69435 = add(ay2_35369, Value(({ double t69434 = ({ double t69433 = (dy_35376 * a2_35379); (t69433 + (dx_35375 * h4_35380)); }); (t69434 / d_35377); }))); put(t69436, Value(1.0), t69435); t69435; }); });
(void)({ Value t69438 = G.J3_4028; ({ const Value t69437 = add(ax2_35368, Value(dx_35375)); put(t69438, Value(2.0), t69437); t69437; }); });
(void)({ Value t69440 = G.J3_4028; ({ const Value t69439 = add(ay2_35369, Value(dy_35376)); put(t69440, Value(3.0), t69439); t69439; }); });
return undefined;
}
Value w4436(const Call& c) { (void)c;  return Value(f4436(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// over21 143614
Value f4539(Value s2_36055, Value k_36056) { 
(void)({ const Value t70685 = ({ const Value t70684 = get(s2_36055, NM(1852), SITE(43627)); Value t70683 = get(t70684, NM(1858), SITE(43625)); if (!truthy(t70683)) { t70683 = Value(array()); set(t70684, NM(1858), t70683, SITE(43626)); } t70683; }); ({ const Value t70686[] = {k_36056}; invoke(t70685, NM(5), SITE(43628), t70686, uint32_t(1)); }); });
(void)({ const Value t70687 = null; set(get(s2_36055, NM(1852), SITE(43629)), NM(1855), t70687, SITE(43630)); t70687; });
return undefined;
}
// on13 144171
Value f4668(Value k_36425, Value mine5_36416, Value car3_36413, Value out8_36420) { 
if (truthy(({ const Value t71814 = mine5_36416; !truthy(t71814) ? t71814 : Value(!truthy(element(get(car3_36413, NM(1950), SITE(44699)), k_36425))); }))) {
(void)({ const Value t71815 = out8_36420; ({ const Value t71816[] = {k_36425}; invoke(t71815, NM(5), SITE(44700), t71816, uint32_t(1)); }); });
}
return undefined;
}
// decide 144188
Value w4669(const Call& c) { (void)c;     Value me_36426 = c[0]; Value you_36427 = c[1]; Value t71817 = c[2]; if (t71817.undef()) t71817 = Value(object()); const Value t71818 = t71817; needObject(t71818); Value t71819 = get(t71818, NM(1955), SITE(44701)); if (t71819.undef()) t71819 = Value(false); Value bracket_36428 = t71819; Value t71820 = get(t71818, NM(906), SITE(44702)); if (t71820.undef()) t71820 = Value(0.0); Value lead_36429 = t71820; Value t71821 = get(t71818, NM(59), SITE(44703)); if (t71821.undef()) t71821 = Value(false); Value soft9_36430 = t71821; 
double w_36431 = (truthy(bracket_36428) ? ({ Value t71822 = get(me_36426, NM(1956), SITE(44704)); Jmax(num(t71822), num(get(you_36427, NM(1956), SITE(44705)))); }) : 0.0); double wa_36432 = (truthy(bracket_36428) ? (w_36431 - num(get(me_36426, NM(1956), SITE(44706)))) : Jmax(0.0, (-num(lead_36429)))); double wb_36433 = (truthy(bracket_36428) ? (w_36431 - num(get(you_36427, NM(1956), SITE(44707)))) : Jmax(0.0, num(lead_36429)));
if ((less(get(me_36426, NM(1449), SITE(44708)), Value(0.0), 0) || less(get(you_36427, NM(1449), SITE(44709)), Value(0.0), 0))) {
{
if ((less(get(me_36426, NM(1449), SITE(44710)), Value(0.0), 0) && less(get(you_36427, NM(1449), SITE(44711)), Value(0.0), 0))) {
return (({ Value t71825 = get(me_36426, NM(1449), SITE(44716)); less(t71825, get(you_36427, NM(1449), SITE(44717)), 1); }) ? f4671(true, TX(2831), ({ Value t71823 = get(me_36426, NM(1449), SITE(44712)); (num(t71823) - num(get(you_36427, NM(1449), SITE(44713)))); })) : f4671(false, TX(2831), ({ Value t71824 = get(me_36426, NM(1449), SITE(44714)); (num(t71824) - num(get(you_36427, NM(1449), SITE(44715)))); })));
}
return ({ bool t71827 = less(get(you_36427, NM(1449), SITE(44718)), Value(0.0), 0); f4671(t71827, TX(22), ({ Value t71826 = get(me_36426, NM(1449), SITE(44719)); Jmin(num(t71826), num(get(you_36427, NM(1449), SITE(44720)))); })); });
}
}
if (truthy(({ const Value t71828 = f4670(me_36426); truthy(t71828) ? t71828 : f4670(you_36427); }))) {
return f4671(!truthy(f4670(me_36426)), TX(2832), MISSING);
}
double gap3_36436 = ({ Value t71831 = ({ Value t71829 = add(Value(wb_36433), get(you_36427, NM(1449), SITE(44721))); add(t71829, get(you_36427, NM(1954), SITE(44722))); }); (num(t71831) - num(({ Value t71830 = add(Value(wa_36432), get(me_36426, NM(1449), SITE(44723))); add(t71830, get(me_36426, NM(1954), SITE(44724))); }))); });
if (truthy(({ const Value t71832 = bracket_36428; !truthy(t71832) ? t71832 : Value(!truthy(soft9_36430)); }))) {
{
double ba_36441 = ({ Value t71833 = get(me_36426, NM(1956), SITE(44725)); (num(t71833) - num(get(me_36426, NM(1954), SITE(44726)))); }); double bb_36442 = ({ Value t71834 = get(you_36427, NM(1956), SITE(44727)); (num(t71834) - num(get(you_36427, NM(1954), SITE(44728)))); });
if (((ba_36441 > 0.000001) && (bb_36442 > 0.000001))) {
return f4671((ba_36441 < bb_36442), TX(2833), (ba_36441 - bb_36442));
}
if ((ba_36441 > 0.000001)) {
return f4671(false, TX(2834), ba_36441);
}
if ((bb_36442 > 0.000001)) {
return f4671(true, TX(2834), bb_36442);
}
}
}
return f4671((gap3_36436 > 0.0), TX(501), gap3_36436);
}
// function 146611
Value w4875(const Call& c) { Globals& G = *now_; (void)c;     Value i_37109 = c[0]; 
return element(get(element(G.T3_4349, i_37109), NM(1811), SITE(47316)), 2.0);
}
// still5 147479
Value f4902(Value x_37273, Value V3_37274, Value P14_37275, Value s2_37276) { Globals& G = *now_; 
const Value t74868 = V3_37274; needObject(t74868); Value k_37277 = get(t74868, NM(117), SITE(47533)); Value X_37278 = get(t74868, NM(90), SITE(47534)); Value g_37279 = get(t74868, NM(33), SITE(47535)); Value w_37280 = get(t74868, NM(30), SITE(47536)); Value h4_37281 = get(t74868, NM(167), SITE(47537)); Value B12_37282 = get(V3_37274, NM(67), SITE(47538)); Value p_37283 = ({ const Value t74869[] = {x_37273, k_37277}; construct(G.Pen2_1335, t74869, uint32_t(2)); }); Value R3_37284 = ({ const Value t74870[] = {Value(11.0)}; call(G.rng2_4582, undefined, t74870, uint32_t(1)); }); double top2_37285 = ({ double t74871 = (num(g_37279) - (0.42 * num(k_37277))); (t74871 - (G.HIGH4_4580 * num(k_37277))); }); double y02_37286 = Jmax(0.0, top2_37285);
Value G15_37287 = undefined;
(void)({ const Value t74872 = TX(3548); set(x_37273, NM(49), t74872, SITE(47539)); t74872; });
(void)({ const Value t74873 = x_37273; ({ const Value t74874[] = {Value(0.0), Value(0.0), w_37280, B12_37282}; invoke(t74873, NM(243), SITE(47540), t74874, uint32_t(4)); }); });
double bh_37288 = (0.075 * num(k_37277)); double bw_37289 = (0.25 * num(k_37277)); double rows3_37290 = std::ceil(((num(B12_37282) - y02_37286) / bh_37288));
{ double r_37293 = 0.0;
for (; (r_37293 < rows3_37290); (r_37293 = (r_37293 + 1.0))) {
{ double q2_37294 = (-1.0);
for (; ({ double t74877 = (q2_37294 * bw_37289); less(Value(t74877), add(w_37280, Value(bw_37289)), 0); }); (q2_37294 = (q2_37294 + 1.0))) {
{
double a2_37295 = ({ double t74878 = (q2_37294 * bw_37289); (t74878 + (truthy(double(i32(r_37293) & i32(1.0))) ? (bw_37289 / 2.0) : 0.0)); }); double b_37296 = (num(B12_37282) - ((r_37293 + 1.0) * bh_37288)); Value u_37297 = call(R3_37284, undefined, nullptr, uint32_t(0)); bool low9_37298 = ((r_37293 * 0.075) < 1.24);
(void)({ const Value t74879 = (low9_37298 ? glue({TX(2366), Value(double(i32((52.0 + (num(u_37297) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_37297) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_37297) * 12.0))) | i32(0.0))), TX(76)}) : glue({TX(2366), Value(double(i32((104.0 + (num(u_37297) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_37297) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_37297) * 16.0))) | i32(0.0))), TX(76)})); set(x_37273, NM(49), t74879, SITE(47541)); t74879; });
(void)({ const Value t74880 = x_37273; ({ const Value t74881[] = {Value((a2_37295 + 0.5)), Value((b_37296 + 0.5)), Value((bw_37289 - 1.0)), Value((bh_37288 - 1.0))}; invoke(t74880, NM(243), SITE(47542), t74881, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t74882 = TX(3549); set(x_37273, NM(49), t74882, SITE(47543)); t74882; });
(void)({ const Value t74883 = x_37273; ({ const Value t74884[] = {Value(0.0), Value((num(B12_37282) - (1.24 * num(k_37277)))), w_37280, Value(Jmax(1.0, (0.012 * num(k_37277))))}; invoke(t74883, NM(243), SITE(47544), t74884, uint32_t(4)); }); });
(void)(G15_37287 = ({ const Value t74885 = x_37273; ({ const Value t74886[] = {Value(0.0), Value(y02_37286), Value(0.0), B12_37282}; invoke(t74885, NM(233), SITE(47545), t74886, uint32_t(4)); }); }));
(void)({ const Value t74887 = G15_37287; ({ const Value t74888[] = {Value(0.0), TX(3550)}; invoke(t74887, NM(234), SITE(47546), t74888, uint32_t(2)); }); });
(void)({ const Value t74889 = G15_37287; ({ const Value t74890[] = {Value(0.35), TX(3551)}; invoke(t74889, NM(234), SITE(47547), t74890, uint32_t(2)); }); });
(void)({ const Value t74891 = G15_37287; ({ const Value t74892[] = {Value(0.8), TX(3552)}; invoke(t74891, NM(234), SITE(47548), t74892, uint32_t(2)); }); });
(void)({ const Value t74893 = G15_37287; ({ const Value t74894[] = {Value(1.0), TX(3553)}; invoke(t74893, NM(234), SITE(47549), t74894, uint32_t(2)); }); });
(void)({ const Value t74895 = G15_37287; set(x_37273, NM(49), t74895, SITE(47550)); t74895; });
(void)({ const Value t74896 = x_37273; ({ const Value t74897[] = {Value(0.0), Value(y02_37286), w_37280, Value((num(B12_37282) - y02_37286))}; invoke(t74896, NM(243), SITE(47551), t74897, uint32_t(4)); }); });
{ double n3_37299 = 0.0;
for (; (n3_37299 < 7.0); (n3_37299 = (n3_37299 + 1.0))) {
{
double a2_37300 = (num(call(R3_37284, undefined, nullptr, uint32_t(0))) * num(w_37280)); double z_37301 = ((0.04 + (num(call(R3_37284, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_37277));
(void)(G15_37287 = ({ const Value t74899 = x_37273; ({ const Value t74900[] = {Value(0.0), Value(y02_37286), Value(0.0), Value((y02_37286 + (num(add(Value(1.0), call(R3_37284, undefined, nullptr, uint32_t(0)))) * num(k_37277))))}; invoke(t74899, NM(233), SITE(47552), t74900, uint32_t(4)); }); }));
(void)({ const Value t74901 = G15_37287; ({ const Value t74902[] = {Value(0.0), TX(3554)}; invoke(t74901, NM(234), SITE(47553), t74902, uint32_t(2)); }); });
(void)({ const Value t74903 = G15_37287; ({ const Value t74904[] = {Value(1.0), TX(3555)}; invoke(t74903, NM(234), SITE(47554), t74904, uint32_t(2)); }); });
(void)({ const Value t74905 = G15_37287; set(x_37273, NM(49), t74905, SITE(47555)); t74905; });
(void)({ const Value t74906 = x_37273; ({ const Value t74907[] = {Value(a2_37300), Value(y02_37286), Value(z_37301), Value((2.2 * num(k_37277)))}; invoke(t74906, NM(243), SITE(47556), t74907, uint32_t(4)); }); });
}
} }
if ((top2_37285 > 0.0)) {
{
(void)({ const Value t74908 = TX(3556); set(x_37273, NM(49), t74908, SITE(47557)); t74908; });
(void)({ const Value t74909 = x_37273; ({ const Value t74910[] = {Value(0.0), Value(0.0), w_37280, Value(top2_37285)}; invoke(t74909, NM(243), SITE(47558), t74910, uint32_t(4)); }); });
(void)({ const Value t74911 = p_37283; ({ const Value t74912[] = {Value(0.0), Value(top2_37285), Value(function(w4903, "", 1, {w_37280, k_37277, Value(top2_37285), X_37278, P14_37275}, 2))}; invoke(t74911, NM(6), SITE(47559), t74912, uint32_t(3)); }); });
if ((top2_37285 > (0.5 * num(k_37277)))) {
{
(void)({ const Value t74913 = p_37283; ({ const Value t74914[] = {({ const Value t74915[] = {Value((num(get(P14_37275, NM(110), SITE(47560))) - 1.7))}; call(X_37278, undefined, t74915, uint32_t(1)); }), Value((top2_37285 - (0.1 * num(k_37277)))), Value(function(w4904, "", 1, {}, 2))}; invoke(t74913, NM(6), SITE(47561), t74914, uint32_t(3)); }); });
(void)({ const Value t74916 = p_37283; ({ const Value t74917[] = {({ const Value t74918[] = {add(get(P14_37275, NM(110), SITE(47562)), Value(0.7))}; call(X_37278, undefined, t74918, uint32_t(1)); }), Value((top2_37285 - (0.1 * num(k_37277)))), Value(function(w4905, "", 1, {}, 2))}; invoke(t74916, NM(6), SITE(47563), t74917, uint32_t(3)); }); });
}
}
}
}
(void)(G15_37287 = ({ const Value t74919 = x_37273; ({ const Value t74920[] = {Value(0.0), B12_37282, Value(0.0), g_37279}; invoke(t74919, NM(233), SITE(47564), t74920, uint32_t(4)); }); }));
(void)({ const Value t74921 = G15_37287; ({ const Value t74922[] = {Value(0.0), TX(3557)}; invoke(t74921, NM(234), SITE(47565), t74922, uint32_t(2)); }); });
(void)({ const Value t74923 = G15_37287; ({ const Value t74924[] = {Value(1.0), TX(3558)}; invoke(t74923, NM(234), SITE(47566), t74924, uint32_t(2)); }); });
(void)({ const Value t74925 = G15_37287; set(x_37273, NM(49), t74925, SITE(47567)); t74925; });
(void)({ const Value t74926 = x_37273; ({ const Value t74927[] = {Value(0.0), B12_37282, w_37280, Value((num(g_37279) - num(B12_37282)))}; invoke(t74926, NM(243), SITE(47568), t74927, uint32_t(4)); }); });
for (Walk t74928(listed({listed({add(get(P14_37275, NM(110), SITE(47569)), Value(0.7)), Value(0.34)}), listed({add(get(P14_37275, NM(168), SITE(47570)), Value(0.3)), Value(0.2)}), listed({add(get(P14_37275, NM(108), SITE(47571)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_37275, NM(110), SITE(47572))) - 1.3)), Value(0.18)})})); t74928.next();) { const Value t74929 = listOf(t74928.now()); Value a2_37309 = element(t74929, 0.0); Value r_37310 = element(t74929, 1.0);
{
(void)({ const Value t74930 = TX(3559); set(x_37273, NM(49), t74930, SITE(47573)); t74930; });
(void)({ const Value t74931 = x_37273; invoke(t74931, NM(141), SITE(47574), nullptr, uint32_t(0)); });
(void)({ const Value t74932 = x_37273; ({ const Value t74933[] = {({ const Value t74934[] = {a2_37309}; call(X_37278, undefined, t74934, uint32_t(1)); }), Value((num(g_37279) - (0.17 * num(k_37277)))), Value((num(r_37310) * num(k_37277))), Value((0.055 * num(k_37277))), Value(0.0), Value(0.0), G.TAU67_4574}; invoke(t74932, NM(142), SITE(47575), t74933, uint32_t(7)); }); });
(void)({ const Value t74935 = x_37273; ({ const Value t74936[] = {({ Value t74938 = ({ const Value t74937[] = {a2_37309}; call(X_37278, undefined, t74937, uint32_t(1)); }); add(t74938, Value(((num(r_37310) * 0.7) * num(k_37277)))); }), Value((num(g_37279) - (0.13 * num(k_37277)))), Value(((num(r_37310) * 0.5) * num(k_37277))), Value((0.035 * num(k_37277))), Value(0.0), Value(0.0), G.TAU67_4574}; invoke(t74935, NM(142), SITE(47576), t74936, uint32_t(7)); }); });
(void)({ const Value t74939 = x_37273; invoke(t74939, NM(143), SITE(47577), nullptr, uint32_t(0)); });
(void)({ const Value t74940 = TX(3560); set(x_37273, NM(140), t74940, SITE(47578)); t74940; });
(void)({ const double t74941 = 1.0; set(x_37273, NM(144), Value(t74941), SITE(47579)); t74941; });
(void)({ const Value t74942 = x_37273; invoke(t74942, NM(141), SITE(47580), nullptr, uint32_t(0)); });
(void)({ const Value t74943 = x_37273; ({ const Value t74944[] = {Value(({ Value t74946 = ({ const Value t74945[] = {a2_37309}; call(X_37278, undefined, t74945, uint32_t(1)); }); (num(t74946) - ((num(r_37310) * 0.15) * num(k_37277))); })), Value((num(g_37279) - (0.175 * num(k_37277)))), Value(((num(r_37310) * 0.6) * num(k_37277))), Value((0.03 * num(k_37277))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t74943, NM(142), SITE(47581), t74944, uint32_t(7)); }); });
(void)({ const Value t74947 = x_37273; invoke(t74947, NM(145), SITE(47582), nullptr, uint32_t(0)); });
}
}
(void)f4944(x_37273, V3_37274, P14_37275, s2_37276, p_37283, R3_37284);

(void)f4907(TX(3530), Value(function(w4908, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3529), Value(function(w4909, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3531), Value(function(w4910, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3532), Value(function(w4914, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3536), Value(function(w4915, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(138), Value(function(w4918, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3533), Value(function(w4919, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3534), Value(function(w4920, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3539), Value(function(w4921, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
if (!equal(get(s2_37276, NM(2063), SITE(47583)), TX(3561))) {
(void)f4907(TX(3538), Value(function(w4922, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
}
(void)f4907(TX(3544), Value(function(w4923, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3546), Value(function(w4924, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(677), Value(function(w4926, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(1796), Value(function(w4927, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3525), G.vice_1365, undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3526), Value(function(w4928, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3528), Value(function(w4929, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(799), Value(function(w4930, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(2135), Value(function(w4931, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3545), Value(function(w4933, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3547), Value(function(w4935, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3543), Value(function(w4936, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3527), Value(function(w4938, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
if (truthy(({ Value t74949; t74949 = ({ const Value t74950 = get(s2_37276, NM(2064), SITE(47584)); if (t74950.none()) goto L74948; get(t74950, NM(1103), SITE(47585)); }); L74948: t74949; }))) {
(void)f4907(TX(3527), Value(function(w4940, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
}
(void)f4907(TX(3542), Value(function(w4942, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
return undefined;
}
Value w4902(const Call& c) { (void)c;  return Value(f4902(c[0], c[1], c[2], c[3])); }
// M7 148113
Value f4962(Value q2_37466, double left_37455) { 
return add(Value(left_37455), q2_37466);
}
// function 148149
Value w4969(const Call& c) { (void)c;   const Value P14_37478 = c.fn->held_()[0];  Value p2_37491 = c[0]; 
const Value t75349 = listOf(listed({get(get(get(P14_37478, NM(6), SITE(47860)), NM(2077), SITE(47861)), NM(30), SITE(47862)), get(get(get(P14_37478, NM(6), SITE(47863)), NM(2077), SITE(47864)), NM(167), SITE(47865))})); Value w_37492 = element(t75349, 0.0); Value h4_37493 = element(t75349, 1.0);
(void)({ const Value t75350 = p2_37491; ({ const Value t75351[] = {Value((-0.04)), Value((-0.04)), add(w_37492, Value(0.08)), add(h4_37493, Value(0.08)), TX(1611)}; invoke(t75350, NM(108), SITE(47866), t75351, uint32_t(5)); }); });
return undefined;
}
// function 151758
Value w5248(const Call& c) { (void)c;   const Value u_38378 = c.fn->held_()[0]; const Value t_38377 = c.fn->held_()[1];  Value p2_38384 = c[0]; 
return f5222(p2_38384, Value(0.62), Value(1.42), u_38378, 0.98, 0.95, t_38377);
}
// folds2 151923
Value f5276(Value c2_38469, Value d_38470) { 
const Value t78094 = c2_38469; needObject(t78094); Value P14_38471 = get(t78094, NM(614), SITE(49312)); Value G15_38472 = get(t78094, NM(404), SITE(49313)); Value X_38473 = add(get(G15_38472, NM(512), SITE(49314)), Value(0.42)); double t0_38474 = 5.0; double t1_38475 = 6.5; double len_38476 = 15.4; Value f3_38477 = get(G15_38472, NM(336), SITE(49315)); double mid6_38478 = (num(add(add(get(G15_38472, NM(514), SITE(49316)), X_38473), Value(1.05))) / 2.0);
return made(SHAPE(851), {Value(len_38476), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_38476 - 0.1)), Value(function(w5277, "view", 1, {Value(mid6_38478), f3_38477}, 2)), listed({listed({Value(1.4), TX(2620), TX(4146)}), listed({Value(9.0), TX(2620), TX(4147)})}), listed({listed({Value(0.8), TX(4148), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4148), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4148), Value(1.0), Value(0.3)}), listed({Value((t0_38474 - 0.3)), TX(4149), Value(6.0), Value(0.7), Value(t1_38475)}), listed({Value(t1_38475), TX(4150), Value(3.0), Value(0.7)}), listed({Value((t1_38475 + 0.01)), TX(3682), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1005), Value(0.0), Value(0.3)})}), Value(function(w5278, "at", 1, {Value(t0_38474), Value(t1_38475), X_38473, G15_38472, d_38470, f3_38477}, 0))});
}
Value w5276(const Call& c) { (void)c;  return Value(f5276(c[0], c[1])); }
// view 152013
Value w5307(const Call& c) { (void)c;   const Value P14_38565 = c.fn->held_()[0];  Value t_38573 = c[0]; 
return listed({add(get(P14_38565, NM(110), SITE(49412)), Value(0.3)), Value(1.15), Value(1.3)});
}
// loses 152043
Value f5318(Value c2_38608, Value d_38609) { 
const Value t78271 = c2_38608; needObject(t78271); Value P14_38610 = get(t78271, NM(614), SITE(49448)); Value G15_38611 = get(t78271, NM(404), SITE(49449)); double t0_38613 = 2.6; double x02_38614 = (num(({ double t78272 = f5319(Value(t0_38613)); add(Value(t78272), get(G15_38611, NM(514), SITE(49450))); })) - 0.3); double len_38616 = 12.0; Value end_38617 = f5320(Value(99.0), x02_38614, G15_38611, t0_38613);
return made(SHAPE(873), {Value(len_38616), listed({Value(0.6)}), Value((len_38616 - 0.2)), Value(function(w5321, "view", 1, {P14_38610, end_38617, G15_38611}, 2)), listed({listed({Value(8.4), TX(4084), TX(4156)})}), listed({listed({Value(t0_38613), TX(1396), Value(5.0), Value(0.3)}), listed({Value((t0_38613 + 0.28)), TX(4150), Value(3.0), Value(0.5)}), listed({Value((t0_38613 + 0.29)), TX(3682), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1117)})}), Value(function(w5322, "at", 1, {G15_38611, P14_38610, Value(t0_38613), d_38609, Value(x02_38614)}, 0))});
}
Value w5318(const Call& c) { (void)c;  return Value(f5318(c[0], c[1])); }
// function 152083
Value w5335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38661 = c[0]; 
return ({ const Value t78373[] = {p2_38661, Value(1.0)}; call(G.shadesOn_4780, undefined, t78373, uint32_t(2)); });
}
// function 155147
Value w5542(const Call& c) { (void)c;     Value q2_39488 = c[0]; 
return ({ const Value t79874 = ({ Arr* t79871 = array(1); spread(t79871, ({ const Value t79872 = Value(toStr(q2_39488)); ({ const Value t79873[] = {regex(TX(4303), "g")}; invoke(t79872, NM(2171), SITE(50490), t79873, uint32_t(1)); }); })); Value{t79871}; }); ({ const Value t79875[] = {Value(function(w5543, "", 1, {}, 2))}; invoke(t79874, NM(41), SITE(50491), t79875, uint32_t(1)); }); });
}
// function 155312
Value w5557(const Call& c) { (void)c;   const double w_39560 = num(c.fn->held_()[0]);  Value p2_39562 = c[0]; 
(void)({ const Value t79997 = p2_39562; ({ const Value t79998[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_39560)), TX(1555), Value(0.0)}; invoke(t79997, NM(108), SITE(50590), t79998, uint32_t(6)); }); });
if ((w_39560 > 0.3)) {
{
(void)({ const Value t79999 = p2_39562; ({ const Value t80000[] = {Value(0.2), Value((0.9 * w_39560)), Value(1.2), Value(0.05), TX(1618), Value(0.0)}; invoke(t79999, NM(108), SITE(50591), t80000, uint32_t(6)); }); });
{ double n3_39563 = 0.0;
for (; (n3_39563 < 5.0); (n3_39563 = (n3_39563 + 1.0))) {
(void)({ const Value t80002 = p2_39562; ({ const Value t80003[] = {Value((0.26 + (n3_39563 * 0.22))), Value(((0.9 * w_39560) + 0.05)), Value(0.1), Value((0.16 * w_39560)), ({ Value t80004 = listed({TX(3885), TX(3596), TX(3886), TX(1612), TX(3614)}); element(t80004, n3_39563); }), Value(0.0)}; invoke(t80002, NM(108), SITE(50592), t80003, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t80005 = p2_39562; ({ const Value t80006[] = {Value(0.0), Value((2.03 * w_39560)), Value(1.66), Value(0.05), TX(3892), Value(0.0)}; invoke(t80005, NM(108), SITE(50593), t80006, uint32_t(6)); }); });
return undefined;
}
// planOf 157508
Value f5637(Value from3_39846, Value moves_39847) { Globals& G = *now_; 
Value P14_39848 = made(SHAPE(988), {Value(array()), listed({listed({Value((-1.0)), from3_39846})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_39846, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_39849 = Value(0.35); Value v_39850 = from3_39846;
for (Walk t80476(moves_39847); t80476.next();) { const Value t80477 = listOf(t80476.now()); Value what_39852 = element(t80477, 0.0); Value d_39853 = element(t80477, 1.0);
{
Value a2_39854 = ({ const Value t80478[] = {v_39850}; call(G.heapOf_5066, undefined, t80478, uint32_t(1)); }); Value b_39855 = ({ const Value t80479[] = {add(v_39850, d_39853)}; call(G.heapOf_5066, undefined, t80479, uint32_t(1)); }); Value H6_39856 = get(P14_39848, NM(527), SITE(50976)); bool big3_39857 = (std::fabs(num(d_39853)) >= G.PACK_5053); double cross5_39858 = ({ Value t80480 = get(b_39855, NM(2186), SITE(50977)); (num(t80480) - num(get(a2_39854, NM(2186), SITE(50978)))); }); double notes_39859 = Jmin(5.0, std::ceil((std::fabs(num(d_39853)) / 400.0))); Value some2_39860 = ((std::fabs(num(d_39853)) < 100.0) ? TX(4368) : Value(notes_39859)); Value half5_39861 = ((std::fabs(cross5_39858) > 4.0) ? TX(2004) : TX(62)); Value stack3_39862 = (equal(half5_39861, TX(2004)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_39858 > 0.0) ? b_39855 : a2_39854), NM(2186), SITE(50979))), 10.0)))))})); Value t0_39863 = T4_39849;
Box* t_39864 = box(T4_39849);
if ((less(v_39850, Value(0.0), 2) && less(add(v_39850, d_39853), Value(0.0), 1))) {
{
(void)({ const Value t80481 = get(P14_39848, NM(771), SITE(50980)); ({ const Value t80482[] = {listed({t_39864->v, Value(0.0)})}; invoke(t80481, NM(5), SITE(50981), t80482, uint32_t(1)); }); });
(void)({ const Value t80483 = get(P14_39848, NM(2017), SITE(50982)); ({ const Value t80484[] = {listed({add(t_39864->v, Value(0.3)), TX(4148), Value((-6.0)), Value(0.8)})}; invoke(t80483, NM(5), SITE(50983), t80484, uint32_t(1)); }); });
(void)(t_39864->v = add(t_39864->v, Value(0.25)));
}
}
Value go4_39865 = Value(function(w5638, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_39864), 0), H6_39856}, 2));
(void)({ const Value t80485 = H6_39856; ({ const Value t80486[] = {({ Arr* t80487 = array(3); t80487->push(t_39864->v); spread(t80487, G.OFF3_5059); t80487->push((less(d_39853, Value(0.0), 1) ? (((cross5_39858 > 0.0) && big3_39857) ? half5_39861 : some2_39860) : Value(0.0))); Value{t80487}; })}; invoke(t80485, NM(5), SITE(50984), t80486, uint32_t(1)); }); });
if ((less(d_39853, Value(0.0), 1) && big3_39857)) {
{
if ((cross5_39858 > 0.0)) {
{
(void)({ Arr* t80488 = array(3); spread(t80488, stack3_39862); t80488->push(Value(0.0)); t80488->push(Value(0.5)); const Value t80488r = call(go4_39865, undefined, t80488->a, uint32_t(t80488->n)); keep(t80488); t80488r; });
(void)f5639(Value(({ Value t80489 = get(b_39855, NM(2186), SITE(50985)); (num(t80489) * G.PACK_5053); })), TX(663), P14_39848, t_39864);
}
}
(void)({ const Value t80490[] = {Value(G.TIN5_5057), Value(0.25), Value(0.0), Value(0.3)}; call(go4_39865, undefined, t80490, uint32_t(4)); });
(void)f5639(add(v_39850, d_39853), TX(683), P14_39848, t_39864);
}
} else {
if (less(d_39853, Value(0.0), 1)) {
{
(void)({ const Value t80491[] = {Value(G.TIN5_5057), Value(0.27), some2_39860}; call(go4_39865, undefined, t80491, uint32_t(3)); });
(void)({ const Value t80492[] = {Value(G.TIN5_5057), Value(0.215), Value(0.0), Value(0.14)}; call(go4_39865, undefined, t80492, uint32_t(4)); });
(void)({ Value t80494 = ((cross5_39858 > 0.0) ? Value((({ Value t80493 = get(b_39855, NM(2186), SITE(50986)); (num(t80493) * G.PACK_5053); }) - 1.0)) : add(v_39850, d_39853)); f5639(t80494, (equal(some2_39860, TX(4368)) ? TX(941) : TX(683)), P14_39848, t_39864); });
if ((cross5_39858 > 0.0)) {
{
(void)({ const Value t80495[] = {Value(G.TIN5_5057), Value(0.2), TX(62), Value(0.16)}; call(go4_39865, undefined, t80495, uint32_t(4)); });
(void)f5639(({ double t80497 = ({ Value t80496 = get(a2_39854, NM(2186), SITE(50987)); (num(t80496) * G.PACK_5053); }); add(Value(t80497), get(b_39855, NM(1390), SITE(50988))); }), TX(683), P14_39848, t_39864);
(void)({ Arr* t80498 = array(3); spread(t80498, stack3_39862); t80498->push(Value(0.0)); t80498->push(Value(0.34)); const Value t80498r = call(go4_39865, undefined, t80498->a, uint32_t(t80498->n)); keep(t80498); t80498r; });
(void)f5639(add(v_39850, d_39853), TX(663), P14_39848, t_39864);
}
}
}
} else {
if (truthy(({ const bool t80499 = (cross5_39858 < 0.0); !t80499 ? Value(t80499) : get(a2_39854, NM(2186), SITE(50989)); }))) {
{
(void)({ Arr* t80500 = array(3); spread(t80500, stack3_39862); t80500->push((big3_39857 ? half5_39861 : TX(62))); t80500->push(Value(0.5)); const Value t80500r = call(go4_39865, undefined, t80500->a, uint32_t(t80500->n)); keep(t80500); t80500r; });
(void)f5639(({ Value t80502 = get(a2_39854, NM(1390), SITE(50990)); add(t80502, Value(({ Value t80501 = get(b_39855, NM(2186), SITE(50991)); (num(t80501) * G.PACK_5053); }))); }), TX(663), P14_39848, t_39864);
(void)({ const Value t80503[] = {Value(G.TIN5_5057), Value(0.24), (big3_39857 ? half5_39861 : Value(notes_39859)), Value(0.34)}; call(go4_39865, undefined, t80503, uint32_t(4)); });
(void)f5639(add(v_39850, d_39853), TX(683), P14_39848, t_39864);
}
} else {
{
(void)({ const Value t80504[] = {Value(G.TIN5_5057), Value(0.27), Value(0.0)}; call(go4_39865, undefined, t80504, uint32_t(3)); });
(void)({ const Value t80505[] = {Value(G.TIN5_5057), Value(0.205), (less(get(a2_39854, NM(150), SITE(50992)), Value(0.0), 1) ? some2_39860 : Value(0.0)), Value(0.14)}; call(go4_39865, undefined, t80505, uint32_t(4)); });
(void)({ Value t80506 = add(v_39850, d_39853); f5639(t80506, (equal(some2_39860, TX(4368)) ? TX(941) : TX(683)), P14_39848, t_39864); });
(void)({ const Value t80507[] = {Value(G.TIN5_5057), Value(0.27), (less(get(a2_39854, NM(150), SITE(50993)), Value(0.0), 1) ? some2_39860 : Value(0.0)), Value(0.12)}; call(go4_39865, undefined, t80507, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t80508 = array(3); spread(t80508, G.OFF3_5059); t80508->push(Value(0.0)); t80508->push(Value(0.4)); const Value t80508r = call(go4_39865, undefined, t80508->a, uint32_t(t80508->n)); keep(t80508); t80508r; });
(void)({ const Value t80509 = get(P14_39848, NM(889), SITE(50994)); ({ const Value t80510[] = {listed({t0_39863, what_39852})}; invoke(t80509, NM(5), SITE(50995), t80510, uint32_t(1)); }); });
(void)({ const Value t80511 = get(P14_39848, NM(1935), SITE(50996)); ({ const Value t80512[] = {listed({add(t0_39863, Value(0.1)), what_39852, d_39853})}; invoke(t80511, NM(5), SITE(50997), t80512, uint32_t(1)); }); });
(void)({ const Value t80513 = get(P14_39848, NM(2017), SITE(50998)); ({ const Value t80514[] = {listed({add(t0_39863, Value(0.2)), TX(4153), Value((-9.0)), Value(0.4)})}; invoke(t80513, NM(5), SITE(50999), t80514, uint32_t(1)); }); });
(void)(v_39850 = add(v_39850, d_39853));
if ((less(v_39850, Value(0.0), 2) && ((num(v_39850) - num(d_39853)) > 0.0))) {
{
(void)({ const Value t80515 = get(P14_39848, NM(771), SITE(51000)); ({ const Value t80516[] = {listed({t_39864->v, Value(1.0)})}; invoke(t80515, NM(5), SITE(51001), t80516, uint32_t(1)); }); });
(void)({ const Value t80517 = get(P14_39848, NM(2017), SITE(51002)); ({ const Value t80518[] = {listed({add(t_39864->v, Value(0.36)), TX(4148), Value((-2.0)), Value(0.85)})}; invoke(t80517, NM(5), SITE(51003), t80518, uint32_t(1)); }); });
(void)({ const Value t80519 = add(t_39864->v, Value(0.45)); set(P14_39848, NM(2187), t80519, SITE(51004)); t80519; });
}
}
(void)(T4_39849 = add(t_39864->v, Value(0.04)));
}
}
double f3_39851 = Jmin(1.0, (6.4 / num(T4_39849)));
for (Walk t80520(listed({TX(4369), TX(4370), TX(2592), TX(4371), TX(4372), TX(4373)})); t80520.next();) { Value k_39873 = t80520.now();
for (Walk t80521(element(P14_39848, k_39873)); t80521.next();) { Value q2_39874 = t80521.now();
if (less(element(q2_39874, 0.0), Value(0.0), 1)) {
(void)({ const Value t80522 = q2_39874; const Value t80523 = Value(0.0); const Value t80524 = element(t80522, t80523); const double t80525 = (num(t80524) * f3_39851); put(t80522, t80523, Value(t80525)); t80525; });
}
}
}
if (truthy(get(P14_39848, NM(2187), SITE(51005)))) {
(void)({ const Value t80526 = P14_39848; const Value t80528 = get(t80526, NM(2187), SITE(51006)); const double t80529 = (num(t80528) * f3_39851); set(t80526, NM(2187), Value(t80529), SITE(51007)); t80529; });
}
(void)({ const double t80531 = ({ double t80530 = (num(T4_39849) * f3_39851); (t80530 + (truthy(get(P14_39848, NM(2187), SITE(51008))) ? 3.0 : 0.9)); }); set(P14_39848, NM(65), Value(t80531), SITE(51009)); t80531; });
return P14_39848;
}
// sitIn 162178
Value f5702() { Globals& G = *now_; 
if (!G.shut2_5187) {
return undefined;
}
(void)({ const Value t81391 = G.tour_5348; invoke(t81391, NM(77), SITE(51951), nullptr, uint32_t(0)); });
(void)(G.shut2_5187 = false);
(void)({ const Value t81392 = get(G.body2_5149, NM(43), SITE(51952)); ({ const Value t81393[] = {TX(52)}; invoke(t81392, NM(2272), SITE(51953), t81393, uint32_t(1)); }); });
return undefined;
}
// function 162522
Value w5709(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_40066 = c.fn->held_()[0]; const Value used_40067 = c.fn->held_()[1];  const Value t81506 = listOf(c[0]); Value a2_40073 = element(t81506, 0.0); Value q2_40074 = element(t81506, 1.0); 
return listed({a2_40073, (isIn(a2_40073, own8_40066) ? element(own8_40066, a2_40073) : ({ const Value t81510 = ({ const Value t81508 = ({ const Value t81507[] = {q2_40074}; call(G.codes_4305, undefined, t81507, uint32_t(1)); }); ({ const Value t81509[] = {Value(function(w5710, "", 1, {used_40067}, 2))}; invoke(t81508, NM(4), SITE(52060), t81509, uint32_t(1)); }); }); invoke(t81510, NM(42), SITE(52061), nullptr, uint32_t(0)); }))});
}
// getElementById 11
Value w5730(const Call& c) { (void)c;      
return null;
}
// soft 922
Value w5845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_40565 = c[0]; 
double v_40566 = std::fabs(num(get(self, NM(150), SITE(53792))));
return Value((truthy(get(self, NM(1436), SITE(53793))) ? ({ double t83226 = ((v_40566 * 0.017) * num(m3_40565)); (t83226 * num(({ const Value t83225[] = {Value(v_40566), Value(24.0), Value(60.0)}; call(G.ease_28, undefined, t83225, uint32_t(3)); }))); }) : 0.0));
}
// passOn 1373
Value w5876(const Call& c) { (void)c;     Value F6_40821 = c[0]; 
for (Walk t83771(listed({TX(4448), TX(4449), TX(4450), TX(4451), TX(4153), TX(4693)})); t83771.next();) { Value k_40822 = t83771.now();
(void)({ const Value t83772 = get(F6_40821, NM(609), SITE(54271)); ({ const Value t83773[] = {k_40822, Value(function(w5877, "", 1, {F6_40821, k_40822}, 2))}; invoke(t83772, NM(2247), SITE(54272), t83773, uint32_t(2)); }); });
}
return undefined;
}
// held 1677
Value w5912(const Call& c) { (void)c;      
return ({ const Value t84112 = get(get(global(NM(31), SITE(54614)), NM(32), SITE(54615)), NM(43), SITE(54616)); ({ const Value t84113[] = {TX(4392)}; invoke(t84112, NM(2240), SITE(54617), t84113, uint32_t(1)); }); });
}
// live 2341
Value w6009(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value oilT2_41246 = c.fn->held_()[3]; const Value volt2_41250 = c.fn->held_()[4]; const Value num22_41251 = c.fn->held_()[5]; const Value ITAL_41258 = c.fn->held_()[6];  Value p_41426 = c[0]; Value S37_41427 = c[1]; Value D9_41428 = c[2]; Value v_41429 = c[3]; 
Value t_41430 = get(v_41429, NM(104), SITE(55365));
(void)({ const Value t85119 = listed({({ const Value t85113[] = {t_41430}; call(water5_41247, undefined, t85113, uint32_t(1)); }), ({ const Value t85114[] = {t_41430}; call(oilP2_41245, undefined, t85114, uint32_t(1)); }), ({ const Value t85115[] = {t_41430, D9_41428}; call(fuel2_41248, undefined, t85115, uint32_t(2)); }), ({ const Value t85116[] = {t_41430}; call(oilT2_41246, undefined, t85116, uint32_t(1)); }), ({ const Value t85117[] = {t_41430}; call(volt2_41250, undefined, t85117, uint32_t(1)); }), Value((num(({ const Value t85118[] = {t_41430}; call(volt2_41250, undefined, t85118, uint32_t(1)); })) * 0.8))}); ({ const Value t85120[] = {Value(function(w6010, "", 2, {p_41426, self}, 2))}; invoke(t85119, NM(12), SITE(55366), t85120, uint32_t(1)); }); });
(void)({ const Value t85121[] = {p_41426, get(v_41429, NM(879), SITE(55367)), Value(122.0), Value(9.0), Value(24.0), TX(4947), Value(60.0)}; call(num22_41251, undefined, t85121, uint32_t(7)); });
(void)({ const Value t85122 = p_41426; ({ const Value t85123[] = {get(v_41429, NM(2473), SITE(55368)), Value(122.0), Value(26.0), Value(7.8), TX(4951), made(SHAPE(1071), {Value(60.0)})}; invoke(t85122, NM(60), SITE(55369), t85123, uint32_t(6)); }); });
(void)({ const Value t85124 = p_41426; ({ const Value t85125[] = {get(v_41429, NM(57), SITE(55370)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t85126 = v_41429; ({ const Value t85127[] = {TX(4947), TX(4954)}; invoke(t85126, NM(205), SITE(55371), t85127, uint32_t(2)); }); }), ({ Obj* t85128 = object(2); copyInto(t85128, ITAL_41258); t85128->put(NM(2435), Value(24.0)); Value{t85128}; })}; invoke(t85124, NM(2464), SITE(55372), t85125, uint32_t(6)); }); });
(void)({ const Value t85129 = p_41426; ({ const Value t85130[] = {Value(0.0), Value((-8.0)), ({ const Value t85131 = p_41426; ({ const Value t85132[] = {S37_41427, get(v_41429, NM(28), SITE(55373))}; invoke(t85131, NM(1369), SITE(55374), t85132, uint32_t(2)); }); }), TX(4837), Value(69.0), Value(5.0), TX(4955), Value(14.0)}; invoke(t85129, NM(527), SITE(55375), t85130, uint32_t(8)); }); });
(void)({ const Value t85133 = p_41426; ({ const Value t85134[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1692)}; invoke(t85133, NM(215), SITE(55376), t85134, uint32_t(4)); }); });
(void)({ const Value t85135 = p_41426; ({ const Value t85136[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4956)}; invoke(t85135, NM(313), SITE(55377), t85136, uint32_t(5)); }); });
return undefined;
}
// num2 5252
Value w6219(const Call& c) { (void)c;     Value p_42908 = c[0]; Value s2_42909 = c[1]; Value x_42910 = c[2]; Value y_42911 = c[3]; Value h4_42912 = c[4]; Value c2_42913 = c[5]; Value t88482 = c[6]; if (t88482.undef()) t88482 = Value(0.0); Value fit3_42914 = t88482; Value t88483 = c[7]; if (t88483.undef()) t88483 = Value(object()); Value o_42915 = t88483; 
return ({ const Value t88484 = p_42908; ({ const Value t88485[] = {Value(toStr(s2_42909)), x_42910, y_42911, h4_42912, c2_42913, ({ Obj* t88486 = object(3); t88486->put(NM(30), Value(600.0)); t88486->put(NM(2435), fit3_42914); copyInto(t88486, o_42915); Value{t88486}; })}; invoke(t88484, NM(60), SITE(57382), t88485, uint32_t(6)); }); });
}
// live 5328
Value w6225(const Call& c) { Globals& G = *now_; (void)c;     Value p_42941 = c[0]; Value S37_42942 = c[1]; Value D9_42943 = c[2]; Value v_42944 = c[3]; 
(void)({ const Value t88611 = p_42941; ({ const Value t88612[] = {Value(0.0), Value((-20.0)), ({ const Value t88613 = p_42941; ({ const Value t88614[] = {S37_42942, get(v_42944, NM(28), SITE(57452))}; invoke(t88613, NM(1369), SITE(57453), t88614, uint32_t(2)); }); }), TX(4837), Value(63.0), Value(6.0), TX(5471), Value(14.0)}; invoke(t88611, NM(527), SITE(57454), t88612, uint32_t(8)); }); });
(void)({ const Value t88615 = p_42941; ({ const Value t88616[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(238)}; invoke(t88615, NM(215), SITE(57455), t88616, uint32_t(4)); }); });
(void)({ const Value t88617 = p_42941; ({ const Value t88618[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3451)}; invoke(t88617, NM(313), SITE(57456), t88618, uint32_t(5)); }); });
(void)({ const Value t88619 = p_42941; ({ const Value t88620[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5472), get(v_42944, NM(208), SITE(57457)), TX(5158)}; invoke(t88619, NM(225), SITE(57458), t88620, uint32_t(6)); }); });
(void)({ const Value t88621 = p_42941; ({ const Value t88622[] = {get(v_42944, NM(57), SITE(57459)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t88623 = v_42944; ({ const Value t88624[] = {TX(5473), TX(5474)}; invoke(t88623, NM(205), SITE(57460), t88624, uint32_t(2)); }); }), ({ Obj* t88625 = object(2); copyInto(t88625, G.BOLD_195); t88625->put(NM(2435), Value(22.0)); Value{t88625}; })}; invoke(t88621, NM(2464), SITE(57461), t88622, uint32_t(6)); }); });
(void)({ const Value t88626 = p_42941; ({ const Value t88627[] = {get(v_42944, NM(879), SITE(57462)), Value(15.5), Value(69.5), Value(12.5), TX(5473), ({ Obj* t88628 = object(2); copyInto(t88628, G.SANS_191); t88628->put(NM(2435), Value(34.0)); Value{t88628}; })}; invoke(t88626, NM(2464), SITE(57463), t88627, uint32_t(6)); }); });
(void)({ const Value t88629 = p_42941; ({ const Value t88630[] = {get(v_42944, NM(2473), SITE(57464)), Value(15.5), Value(83.0), Value(6.6), TX(5475), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t88629, NM(60), SITE(57465), t88630, uint32_t(6)); }); });
return undefined;
}
// live 5904
Value w6266(const Call& c) { (void)c; Value self = c.self;    Value p_43171 = c[0]; Value S37_43172 = c[1]; Value D9_43173 = c[2]; Value v_43174 = c[3]; 
(void)({ const Value t89527 = TX(5663); set(get(p_43171, NM(0), SITE(58014)), NM(49), t89527, SITE(58015)); t89527; });
{ double i_43175 = 0.0;
for (; (i_43175 < 40.0); (i_43175 = (i_43175 + 1.0))) {
if (truthy(({ const Value t89529 = v_43174; ({ const Value t89530[] = {Value(({ double t89531 = ((i_43175 + 0.5) / 40.0); (t89531 * num(get(S37_43172, NM(260), SITE(58016)))); }))}; invoke(t89529, NM(190), SITE(58017), t89530, uint32_t(1)); }); }))) {
{
Value u_43176 = ({ const Value t89532 = self; ({ const Value t89533[] = {Value((i_43175 / 40.0))}; invoke(t89532, NM(616), SITE(58018), t89533, uint32_t(1)); }); });
(void)({ const Value t89534 = get(p_43171, NM(0), SITE(58019)); ({ const Value t89535[] = {({ const Value t89536 = self; ({ const Value t89537[] = {Value((i_43175 / 40.0))}; invoke(t89536, NM(90), SITE(58020), t89537, uint32_t(1)); }); }), add(Value(10.0), u_43176), Value(3.4), Value((36.0 - num(u_43176)))}; invoke(t89534, NM(243), SITE(58021), t89535, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t89538 = p_43171; ({ const Value t89539[] = {get(v_43174, NM(57), SITE(58022)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t89540 = v_43174; ({ const Value t89541[] = {TX(5663), TX(5664)}; invoke(t89540, NM(205), SITE(58023), t89541, uint32_t(2)); }); }), TX(5665), made(SHAPE(1071), {Value(20.0)})}; invoke(t89538, NM(2472), SITE(58024), t89539, uint32_t(7)); }); });
(void)({ const Value t89542 = p_43171; ({ const Value t89543[] = {get(v_43174, NM(879), SITE(58025)), Value(4.0), Value((-32.0)), Value(24.0), TX(5663), TX(5665), made(SHAPE(1072), {Value(3.0), Value(50.0)})}; invoke(t89542, NM(2472), SITE(58026), t89543, uint32_t(7)); }); });
return undefined;
}
// back 6457
Value w6313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43413 = c[0]; Value S37_43414 = c[1]; Value D9_43415 = c[2]; 
(void)({ const Value t90278 = p_43413; ({ const Value t90279[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t90280 = p_43413; ({ const Value t90281[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5810), TX(5811), TX(5812)}; invoke(t90280, NM(1043), SITE(58494), t90281, uint32_t(7)); }); }), TX(5813), Value(1.4)}; invoke(t90278, NM(212), SITE(58495), t90279, uint32_t(8)); }); });

(void)f6314(Value((-62.0)), Value(4.0), Value(76.0), p_43413);
for (Walk t90282(get(self, NM(186), SITE(58496))); t90282.next();) { const Value t90283 = listOf(t90282.now()); Value x_43420 = element(t90283, 0.0); Value y_43421 = element(t90283, 1.0); Value r_43422 = element(t90283, 2.0);
(void)f6314(x_43420, y_43421, r_43422, p_43413);
}
(void)({ const Value t90284 = p_43413; ({ const Value t90285[] = {S37_43414, Value(72.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5814), TX(5814), TX(5815)}), TX(5816)})}; invoke(t90284, NM(2465), SITE(58497), t90285, uint32_t(3)); }); });
(void)({ const Value t90286 = p_43413; ({ const Value t90287[] = {S37_43414, get(S37_43414, NM(1079), SITE(58498)), get(S37_43414, NM(260), SITE(58499)), Value(73.0), Value(2.6), TX(5816)}; invoke(t90286, NM(881), SITE(58500), t90287, uint32_t(6)); }); });
(void)({ const Value t90288 = p_43413; ({ const Value t90289[] = {S37_43414, Value(51.0), Value(13.0), TX(5814), made(SHAPE(1068), {G.TALL_189, TX(5386)})}; invoke(t90288, NM(2466), SITE(58501), t90289, uint32_t(5)); }); });
(void)({ const Value t90290 = p_43413; ({ const Value t90291[] = {add(TX(4950), get(S37_43414, NM(2467), SITE(58502))), Value((-62.0)), Value(34.0), Value(8.0), TX(5817)}; invoke(t90290, NM(570), SITE(58503), t90291, uint32_t(5)); }); });
for (Walk t90292(listed({listed({Value(0.0), TX(4909)}), listed({Value(1.0), TX(4907)}), listed({Value(5.0), TX(4952)})})); t90292.next();) { const Value t90293 = listOf(t90292.now()); Value i_43423 = element(t90293, 0.0); Value n3_43424 = element(t90293, 1.0);
(void)({ const Value t90294 = p_43413; ({ Arr* t90295 = array(4); spread(t90295, element(get(self, NM(186), SITE(58504)), i_43423)); t90295->push(Value((-120.0))); t90295->push(Value(120.0)); t90295->push(made(SHAPE(1098), {Value(4.0), n3_43424, TX(5814), TX(5818), Value(0.8), Value(7.6), Value(0.58)})); const Value t90295r = invoke(t90294, NM(1114), SITE(58505), t90295->a, uint32_t(t90295->n)); keep(t90295); t90295r; }); });
}
(void)({ const Value t90296 = p_43413; ({ const Value t90297[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3714), TX(5819)}; invoke(t90296, NM(212), SITE(58506), t90297, uint32_t(7)); }); });
return undefined;
}
// function 6708
Value w6342(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43531 = c.fn->held_()[0]; const Value S37_43532 = c.fn->held_()[1];  Value i_43536 = c[0]; Value f3_43537 = c[1]; 
return ({ const Value t90670 = self; ({ const Value t90671[] = {p_43531, f3_43537, (({ double t90672 = (num(f3_43537) * num(get(S37_43532, NM(260), SITE(58742)))); less(Value(t90672), get(S37_43532, NM(1079), SITE(58743)), 3); }) ? TX(5881) : TX(5882))}; invoke(t90670, NM(1581), SITE(58744), t90671, uint32_t(3)); }); });
}
// back 6896
Value w6365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43619 = c[0]; Value S37_43620 = c[1]; Value D9_43621 = c[2]; 
(void)({ const Value t90918 = p_43619; ({ const Value t90919[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t90920 = p_43619; ({ const Value t90921[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t90920, NM(1028), SITE(58913), t90921, uint32_t(3)); }); })}; invoke(t90918, NM(212), SITE(58914), t90919, uint32_t(6)); }); });
(void)({ const Value t90922 = p_43619; ({ const Value t90923[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(4999)}; invoke(t90922, NM(212), SITE(58915), t90923, uint32_t(6)); }); });
(void)({ const Value t90924 = p_43619; ({ const Value t90925[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(5918), TX(5919), Value(9.0)}; invoke(t90924, NM(596), SITE(58916), t90925, uint32_t(8)); }); });
(void)({ const Value t90926 = p_43619; ({ const Value t90927[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(5920), TX(5921), Value(1.2)}; invoke(t90926, NM(212), SITE(58917), t90927, uint32_t(8)); }); });
(void)({ const Value t90928[] = {Value(38.0), Value(function(w6366, "", 2, {p_43619, S37_43620, self}, 2))}; call(G.rowOf_200, undefined, t90928, uint32_t(2)); });
double n3_43622 = ({ Value t90929 = get(S37_43620, NM(260), SITE(58918)); (num(t90929) / num(get(S37_43620, NM(2485), SITE(58919)))); }); Value e_43623 = ({ const Value t90930 = p_43619; ({ const Value t90931[] = {S37_43620, Value((280.0 / n3_43622)), Value(8.0), Value(0.85)}; invoke(t90930, NM(276), SITE(58920), t90931, uint32_t(4)); }); });
{ Value i_43626 = Value(0.0);
for (; less(i_43626, Value(n3_43622), 2); (void)(i_43626 = add(i_43626, e_43623))) {
(void)({ const Value t90933 = p_43619; ({ const Value t90934[] = {Value(toStr(Value(({ double t90936 = ({ Value t90935 = i_43626; (num(t90935) * num(get(S37_43620, NM(2485), SITE(58921)))); }); (t90936 / num(get(S37_43620, NM(2467), SITE(58922)))); })))), ({ const Value t90937[] = {({ const Value t90938 = self; ({ const Value t90939[] = {Value((num(i_43626) / n3_43622))}; invoke(t90938, NM(90), SITE(58923), t90939, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_169, undefined, t90937, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t90941 = ({ Value t90940 = i_43626; (num(t90940) * num(get(S37_43620, NM(2485), SITE(58924)))); }); less(Value(t90941), get(S37_43620, NM(1079), SITE(58925)), 3); }) ? TX(5910) : TX(5922)), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t90933, NM(60), SITE(58926), t90934, uint32_t(6)); }); });
} }
(void)({ const Value t90942 = p_43619; ({ const Value t90943[] = {TX(5923), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t90942, NM(204), SITE(58927), t90943, uint32_t(6)); }); });
(void)({ const Value t90944 = p_43619; ({ const Value t90945[] = {TX(5923), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t90944, NM(204), SITE(58928), t90945, uint32_t(6)); }); });
{ double i_43627 = 0.0;
for (; (i_43627 < 7.0); (i_43627 = (i_43627 + 1.0))) {
(void)({ const Value t90947 = p_43619; ({ const Value t90948[] = {Value(((-138.0) + (i_43627 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t90949 = p_43619; ({ const Value t90950[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(5924), TX(5627)}; invoke(t90949, NM(1043), SITE(58929), t90950, uint32_t(6)); }); }), TX(5234)}; invoke(t90947, NM(212), SITE(58930), t90948, uint32_t(7)); }); });
} }
return undefined;
}
// put5 7279
double f6402(Value i_43830, Value p2_43831, Value few_43825, bool on13_43820, Value all6_43819, Value x_43816, double y_43823) { 
if (truthy(({ const Value t91544 = few_43825; !truthy(t91544) ? t91544 : Value(!truthy(({ const bool t91543 = on13_43820; !t91543 ? Value(t91543) : ({ const Value t91542 = element(i_43830, 1.0); truthy(t91542) ? t91542 : all6_43819; }); }))); }))) {
return 0.0;
}
(void)({ const Value t91547 = (truthy(({ const bool t91546 = on13_43820; !t91546 ? Value(t91546) : ({ const Value t91545 = element(i_43830, 1.0); truthy(t91545) ? t91545 : all6_43819; }); })) ? element(i_43830, 2.0) : TX(5974)); set(x_43816, NM(49), t91547, SITE(59444)); t91547; });
(void)({ const Value t91548 = x_43816; ({ const Value t91549[] = {element(i_43830, 0.0), p2_43831, Value(y_43823)}; invoke(t91548, NM(53), SITE(59445), t91549, uint32_t(3)); }); });
return 1.0;
}
// plain 9023
Value w6486(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44136 = c[0]; 
(G.off_295 = (G.off_295 + 1.0));
(void)({ const Value t91962 = global(NM(290), SITE(59771)); ({ const Value t91963[] = {Value(1.0)}; invoke(t91962, NM(833), SITE(59772), t91963, uint32_t(1)); }); });
{ Finally fin_91964([&] {
(G.off_295 = (G.off_295 - 1.0));
(void)({ const Value t91965 = global(NM(290), SITE(59773)); ({ const Value t91966[] = {Value((-1.0))}; invoke(t91965, NM(833), SITE(59774), t91966, uint32_t(1)); }); });
});
{
return call(f3_44136, undefined, nullptr, uint32_t(0));
}
}
}
// ground 9217
Value w6505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_44228 = c[0]; Value z_44229 = c[1]; Value h4_44230 = c[2]; 
if (((({ Value t92133 = get(self, NM(75), SITE(59943)); equal(t92133, ({ 0.0; undefined; })); }) || less(X_44228, get(self, NM(75), SITE(59944)), 0)) || less(X_44228, get(self, NM(76), SITE(59945)), 1))) {
(void)({ const Value t92134 = self; ({ const Value t92135[] = {X_44228, X_44228}; invoke(t92134, NM(73), SITE(59946), t92135, uint32_t(2)); }); });
}
for (Walk t92136(get(self, NM(168), SITE(59947))); t92136.next();) { Value b_44231 = t92136.now();
{
double a2_44232 = ({ double t92137 = std::fabs((num(X_44228) - num(get(b_44231, NM(64), SITE(59948))))); (t92137 / num(get(b_44231, NM(321), SITE(59949)))); });
if (({ double t92139 = (a2_44232 * num(get(b_44231, NM(321), SITE(59950)))); less(Value(t92139), ({ const Value t92138[] = {b_44231}; call(G.wide_329, undefined, t92138, uint32_t(1)); }), 1); })) {
continue;
}
double q2_44233 = (1.0 - num(({ const Value t92140[] = {Value(a2_44232), Value(1.0), Value(1.6)}; call(G.ease_28, undefined, t92140, uint32_t(3)); }))); Value S37_44234 = ({ const Value t92141 = self; ({ const Value t92142[] = {b_44231, X_44228}; invoke(t92141, NM(323), SITE(59951), t92142, uint32_t(2)); }); }); Value n3_44235 = (truthy(S37_44234) ? element(S37_44234, 0.0) : (truthy(get(get(b_44231, NM(117), SITE(59954)), NM(311), SITE(59955))) ? element(({ const Value t92143 = self; ({ const Value t92144[] = {b_44231, X_44228, Value(true)}; invoke(t92143, NM(323), SITE(59952), t92144, uint32_t(3)); }); }), 0.0) : get(b_44231, NM(528), SITE(59953)))); Value F6_44236 = (truthy(S37_44234) ? element(S37_44234, 1.0) : n3_44235); Value L2_44237 = get(b_44231, NM(154), SITE(59956));
if (truthy(({ const Value t92146 = ({ const Value t92145 = S37_44234; !truthy(t92145) ? t92145 : Value(less(z_44229, n3_44235, 3)); }); !truthy(t92146) ? t92146 : Value(less(z_44229, F6_44236, 2)); }))) {
{
(void)(h4_44230 = Value(({ double t92148 = ({ Value t92147 = h4_44230; Jmax(num(t92147), (num(L2_44237) - 9.0)); }); Jmin(t92148, (num(L2_44237) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_44231, NM(117), SITE(59957)), NM(311), SITE(59958))) && !equal(get(b_44231, NM(9), SITE(59959)), TX(2069)))) {
{
double u_44240 = ({ double t92149 = (num(X_44228) - num(get(b_44231, NM(64), SITE(59960)))); (t92149 / num(get(b_44231, NM(321), SITE(59961)))); }); double v_44241 = ({ double t92150 = std::log((num(z_44229) / num(get(b_44231, NM(528), SITE(59962))))); (t92150 / num(get(b_44231, NM(69), SITE(59963)))); }); double e_44242 = Jhypot(u_44240, v_44241); double g_44243 = (({ double t92151 = (u_44240 / num(get(b_44231, NM(321), SITE(59964)))); Jhypot(t92151, (v_44241 / (num(get(b_44231, NM(69), SITE(59965))) * num(z_44229)))); }) / Jmax(e_44242, 0.01)); double d_44244 = Jmax(0.0, ((e_44242 - 1.0) / Jmax(g_44243, 0.000001)));
(void)(h4_44230 = ({ const Value t92152[] = {h4_44230, Value(({ Value t92154 = h4_44230; Jmin(num(t92154), num(add(({ Value t92153 = add(L2_44237, Value((less(z_44229, F6_44236, 1) ? 1.6 : 0.6))); add(t92153, Value((d_44244 * (less(z_44229, get(b_44231, NM(528), SITE(59966)), 1) ? 0.2 : 0.1)))); }), Value(((d_44244 * d_44244) / 700.0))))); })), ({ const Value t92155[] = {z_44229, Value((num(get(b_44231, NM(183), SITE(59967))) * 0.6)), Value((num(get(b_44231, NM(183), SITE(59968))) * 0.95))}; call(G.ease_28, undefined, t92155, uint32_t(3)); })}; call(G.mix_26, undefined, t92152, uint32_t(3)); }));
double D9_44245 = ({ double t92156 = (Jmax(0.0, (a2_44232 - 1.0)) * num(get(b_44231, NM(321), SITE(59969)))); (t92156 + (Jmax(0.0, (num(z_44229) - (3.0 * num(get(b_44231, NM(312), SITE(59970)))))) * 0.12)); });
(void)(h4_44230 = Value(({ Value t92157 = h4_44230; Jmax(num(t92157), ((num(add(L2_44237, Value(0.4))) - (D9_44245 * 0.12)) - ((D9_44245 * D9_44245) / 700.0))); })));
}
}
double away3_44238 = (Jmax(0.0, (a2_44232 - 1.0)) * num(get(b_44231, NM(321), SITE(59971)))); double side7_44239 = ((away3_44238 * 0.22) + ((away3_44238 * away3_44238) / 700.0));
if (less(z_44229, n3_44235, 0)) {
{
Value eye3_44246 = ({ Value t92160 = ({ const Value t92158 = get(self, NM(30), SITE(59972)); ({ const Value t92159[] = {X_44228}; invoke(t92158, NM(344), SITE(59973), t92159, uint32_t(1)); }); }); add(t92160, Value(G.EYE2_323)); }); double cap3_44247 = ({ Value t92162 = add(L2_44237, Value(0.4)); Jmax(num(t92162), ({ double t92161 = ((num(eye3_44246) - (((num(eye3_44246) - num(L2_44237)) * num(z_44229)) / num(n3_44235))) - 0.25); (t92161 - (num(z_44229) * 0.0012)); })); });
(void)(h4_44230 = ({ const Value t92163[] = {h4_44230, Value(Jmin(num(h4_44230), cap3_44247)), Value(q2_44233)}; call(G.mix_26, undefined, t92163, uint32_t(3)); }));
if (truthy(({ const Value t92165 = ({ const Value t92164 = get(get(b_44231, NM(117), SITE(59974)), NM(311), SITE(59975)); !truthy(t92164) ? t92164 : Value(less(z_44229, Value((num(get(b_44231, NM(183), SITE(59976))) * 0.8)), 1)); }); !truthy(t92165) ? t92165 : Value(less(z_44229, Value(60.0), 1)); }))) {
(void)(h4_44230 = ({ const Value t92166[] = {h4_44230, Value(({ Value t92168 = h4_44230; Jmin(num(t92168), num(add(({ Value t92167 = add(L2_44237, Value(0.3)); add(t92167, Value(((num(n3_44235) - num(z_44229)) * 0.03))); }), Value(side7_44239)))); })), ({ const Value t92169[] = {z_44229, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t92169, uint32_t(3)); })}; call(G.mix_26, undefined, t92166, uint32_t(3)); }));
}
if (truthy(S37_44234)) {
(void)(h4_44230 = Value(({ Value t92170 = h4_44230; Jmax(num(t92170), num(add(L2_44237, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_44231, NM(9), SITE(59977)), TX(2069))) {
{
if (truthy(get(get(b_44231, NM(117), SITE(59978)), NM(311), SITE(59979)))) {
(void)(h4_44230 = ({ const Value t92171[] = {h4_44230, Value(({ Value t92174 = h4_44230; Jmin(num(t92174), num(add(({ Value t92173 = ({ Value t92172 = add(L2_44237, Value(1.6)); add(t92172, Value(((num(z_44229) - num(F6_44236)) * 0.2))); }); add(t92173, Value((Jpow((num(z_44229) - num(F6_44236)), 2.0) / 900.0))); }), Value(side7_44239)))); })), Value(1.0)}; call(G.mix_26, undefined, t92171, uint32_t(3)); }));
}
if (truthy(({ const Value t92175 = get(get(b_44231, NM(117), SITE(59980)), NM(311), SITE(59981)); !truthy(t92175) ? t92175 : Value(less(z_44229, Value((num(F6_44236) * 9.0)), 0)); }))) {
(void)(h4_44230 = ({ const Value t92176[] = {h4_44230, Value(({ Value t92178 = h4_44230; Jmax(num(t92178), num(({ Value t92177 = add(L2_44237, Value(1.0)); add(t92177, Value(Jmin(7.0, ((num(z_44229) - num(F6_44236)) * 0.012)))); }))); })), Value(q2_44233)}; call(G.mix_26, undefined, t92176, uint32_t(3)); }));
}
}
}
}
}
}
return h4_44230;
}
// function 10689
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_44901 = c.fn->held_()[0];  Value K_44902 = c[0]; Value n3_44903 = c[1]; Value z_44904 = c[2]; Value i0_44905 = c[3]; Value N8_44906 = c[4]; Value x02_44907 = c[5]; Value dx_44908 = c[6]; Value SP_44909 = c[7]; Value Y_44910 = c[8]; 
(void)({ const Value t93851[] = {K_44902, n3_44903, z_44904, i0_44905, N8_44906, x02_44907, dx_44908, SP_44909, Y_44910}; call(first3_44901, undefined, t93851, uint32_t(9)); });
Value A3_44911 = ({ Value t93852 = get(K_44902, NM(351), SITE(61033)); element(t93852, get(K_44902, NM(352), SITE(61034))); }); Value B12_44912 = ({ Value t93853 = get(K_44902, NM(351), SITE(61035)); element(t93853, get(K_44902, NM(354), SITE(61036))); });
if (!truthy(({ const Value t93856 = ({ const Value t93855 = ({ const Value t93854 = get(A3_44911, NM(2506), SITE(61037)); truthy(t93854) ? t93854 : get(B12_44912, NM(2506), SITE(61038)); }); truthy(t93855) ? t93855 : get(A3_44911, NM(2507), SITE(61039)); }); truthy(t93856) ? t93856 : get(B12_44912, NM(2507), SITE(61040)); }))) {
return undefined;
}
Value q2_44913 = Value(function(w6622, "q2", 1, {}, 2));
if (truthy(({ const Value t93857 = get(A3_44911, NM(2507), SITE(61041)); truthy(t93857) ? t93857 : get(B12_44912, NM(2507), SITE(61042)); }))) {
{
if ((equal(z_44904, Value(480.0)) || equal(z_44904, Value(260.0)))) {
(void)f126(K_44902, made(SHAPE(1159), {Value((equal(z_44904, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6623, "sure", 1, {K_44902, z_44904}, 2)), add(Value(90.0), z_44904), Value(112.0), Value(true), Value(function(w6624, "has", 1, {}, 2)), G.blocks_404}));
}
if ((!truthy(get(A3_44911, NM(2506), SITE(61043))) && !truthy(get(B12_44912, NM(2506), SITE(61044))))) {
return undefined;
}
}
}
if ((equal(z_44904, Value(900.0)) || equal(z_44904, Value(480.0)))) {
(void)f126(K_44902, made(SHAPE(1159), {Value((equal(z_44904, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6625, "sure", 1, {K_44902, z_44904}, 2)), add(Value(90.0), z_44904), Value(112.0), Value(true), q2_44913, G.blocks_404}));
}
if (equal(z_44904, Value(150.0))) {
(void)f126(K_44902, made(SHAPE(422), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_44913, G.oldfront_403}));
}
if (equal(z_44904, Value(53.0))) {
(void)f126(K_44902, made(SHAPE(1160), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_44913, G.promenade_405}));
}
return undefined;
}
// terrace 14583
Value w6880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46887 = c[0]; Value r_46888 = c[1]; Value s2_46889 = c[2]; 
double n3_46890 = (5.0 + double(i32((num(({ const Value t99689[] = {Value(2.0)}; call(r_46888, undefined, t99689, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_46891 = double(i32((num(({ const Value t99690[] = {Value(3.0)}; call(r_46888, undefined, t99690, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_46892 = 0.0;
for (; (e_46892 < n3_46890); (e_46892 = (e_46892 + 1.0))) {
{
double a2_46893 = ((e_46892 - (n3_46890 / 2.0)) * 8.4); double h4_46894 = (6.0 + (less(({ const Value t99692[] = {Value(4.0)}; call(r_46888, undefined, t99692, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t99693 = P14_46887; ({ const Value t99694[] = {Value(a2_46893), Value((-1.0)), Value(8.0), Value((h4_46894 + 1.0)), Value(3.6), ({ Value t99696 = G.BRICKS_477; element(t99696, Jmod((q2_46891 + (less(({ const Value t99695[] = {s2_46889, Value(e_46892)}; call(G.hash_29, undefined, t99695, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_279, Value(0.3), Value(0.2)}; invoke(t99693, NM(133), SITE(64917), t99694, uint32_t(9)); }); });
(void)({ const Value t99697 = P14_46887; ({ const Value t99698[] = {Value((a2_46893 + 1.0)), Value(1.4), Value(2.0), Value(((h4_46894 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_46889, Value(e_46892))}; invoke(t99697, NM(222), SITE(64918), t99698, uint32_t(9)); }); });
if (truthy(double(i32(e_46892) & i32(1.0)))) {
(void)({ const Value t99699 = P14_46887; ({ const Value t99700[] = {Value((a2_46893 + 5.6)), Value((h4_46894 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t99699, NM(212), SITE(64919), t99700, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// dice2 16844
Value w7051(const Call& c) { (void)c;     Value a2_47713 = c[0]; Value b_47714 = c[1]; Value c2_47715 = c[2]; 
Box* n3_47716 = box(Value(0.0));
Value r_47717 = Value(function(w7052, "r", 0, {a2_47713, b_47714, c2_47715, Value(reinterpret_cast<uint64_t>(n3_47716), 0)}, 2));
(void)({ const Value t101623 = Value(function(w7053, "", 2, {r_47717, a2_47713, b_47714, c2_47715, Value(reinterpret_cast<uint64_t>(n3_47716), 0)}, 2)); set(r_47717, NM(410), t101623, SITE(66119)); t101623; });
(void)({ const Value t101624 = Value(function(w7054, "", 1, {r_47717, a2_47713, b_47714, c2_47715, Value(reinterpret_cast<uint64_t>(n3_47716), 0)}, 2)); set(r_47717, NM(274), t101624, SITE(66120)); t101624; });
(void)({ const Value t101625 = Value(function(w7055, "", 1, {r_47717, a2_47713, b_47714, c2_47715, Value(reinterpret_cast<uint64_t>(n3_47716), 0)}, 2)); set(r_47717, NM(409), t101625, SITE(66121)); t101625; });
(void)({ const Value t101626 = Value(function(w7056, "", 0, {r_47717, a2_47713, b_47714, c2_47715, Value(reinterpret_cast<uint64_t>(n3_47716), 0)}, 2)); set(r_47717, NM(359), t101626, SITE(66122)); t101626; });
return r_47717;
}
// rush 18641
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value o_47852 = c[0]; 
return (equal(get(o_47852, NM(117), SITE(66239)), TX(936)) ? Value(24.0) : add(Value(20.0), ({ Value t101856 = G.PASS_622; element(t101856, ({ const Value t101855[] = {o_47852}; call(G.classOf_621, undefined, t101855, uint32_t(1)); })); })));
}
// wait 18668
Value w7108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47857 = c[0]; 
return Value(({ Value t101875 = get(q2_47857, NM(1528), SITE(66256)); (num(t101875) - ({ double t101874 = (num(({ const Value t101872 = get(q2_47857, NM(2419), SITE(66257)); truthy(t101872) ? t101872 : get(q2_47857, NM(1528), SITE(66258)); })) * 0.9); (t101874 * std::log((1.0 - (0.97 * num(({ const Value t101873 = self; invoke(t101873, NM(1250), SITE(66259), nullptr, uint32_t(0)); })))))); })); }));
}
// dress 19151
Value w7148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47994 = c[0]; Value k0_47995 = c[1]; Value e_47996 = c[2]; Value q2_47997 = c[3]; 
Value D9_47998 = ({ const Value t102306 = get(q2_47997, NM(1425), SITE(66737)); truthy(t102306) ? t102306 : Value(object()); });
(void)({ const Value t102308 = ({ const Value t102307 = element(G.VOICE_640, k0_47995); truthy(t102307) ? t102307 : Value(0.0); }); set(o_47994, NM(882), t102308, SITE(66738)); t102308; });
(void)({ const double t102309 = 760.0; set(o_47994, NM(312), Value(t102309), SITE(66739)); t102309; });
(void)({ const Value t102315 = ({ const Value t102310[] = {Value((num(({ const Value t102314 = ({ Value t102312; t102312 = ({ const Value t102313 = element(G.CAN_632, k0_47995); if (t102313.none()) goto L102311; element(t102313, 0.0); }); L102311: t102312; }); truthy(t102314) ? t102314 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp_25, undefined, t102310, uint32_t(3)); }); set(o_47994, NM(2566), t102315, SITE(66740)); t102315; });
(void)({ const double t102316 = 2.8; set(o_47994, NM(574), Value(t102316), SITE(66741)); t102316; });
(void)({ const double t102317 = 0.95; set(o_47994, NM(275), Value(t102317), SITE(66742)); t102317; });
(void)({ const double t102318 = 6.0; set(o_47994, NM(91), Value(t102318), SITE(66743)); t102318; });
(void)({ const Value t102322 = ({ Value t102321 = element(e_47996, 2.0); element(t102321, std::floor(({ Value t102320 = ({ const Value t102319 = self; invoke(t102319, NM(1250), SITE(66744), nullptr, uint32_t(0)); }); (num(t102320) * num(lengthOf(element(e_47996, 2.0), SITE(66745)))); }))); }); set(o_47994, NM(237), t102322, SITE(66746)); t102322; });
(void)({ const bool t102323 = true; set(o_47994, NM(1438), Value(t102323), SITE(66747)); t102323; });
if (({ Value t102326 = ({ const Value t102324 = self; invoke(t102324, NM(1250), SITE(66748), nullptr, uint32_t(0)); }); less(t102326, ({ const Value t102325 = get(D9_47998, NM(551), SITE(66749)); truthy(t102325) ? t102325 : Value(0.0); }), 0); })) {
(void)({ const Value t102330 = ({ Value t102329 = get(q2_47997, NM(2567), SITE(66750)); element(t102329, std::floor(({ Value t102328 = ({ const Value t102327 = self; invoke(t102327, NM(1250), SITE(66751), nullptr, uint32_t(0)); }); (num(t102328) * num(lengthOf(get(q2_47997, NM(2567), SITE(66752)), SITE(66753)))); }))); }); set(o_47994, NM(551), t102330, SITE(66754)); t102330; });
}
if (({ Value t102333 = ({ const Value t102331 = self; invoke(t102331, NM(1250), SITE(66755), nullptr, uint32_t(0)); }); less(t102333, ({ const Value t102332 = get(D9_47998, NM(553), SITE(66756)); truthy(t102332) ? t102332 : Value(0.0); }), 0); })) {
(void)({ const double t102335 = (1.0 + std::floor((num(({ const Value t102334 = self; invoke(t102334, NM(1250), SITE(66757), nullptr, uint32_t(0)); })) * 3.0))); set(o_47994, NM(553), Value(t102335), SITE(66758)); t102335; });
}
if ((({ Value t102338 = ({ const Value t102336 = self; invoke(t102336, NM(1250), SITE(66759), nullptr, uint32_t(0)); }); less(t102338, ({ const Value t102337 = get(D9_47998, NM(555), SITE(66760)); truthy(t102337) ? t102337 : Value(0.0); }), 0); }) && !truthy(({ const Value t102339 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t102340[] = {k0_47995}; invoke(t102339, NM(249), SITE(66761), t102340, uint32_t(1)); }); })))) {
(void)({ const bool t102341 = true; set(o_47994, NM(555), Value(t102341), SITE(66762)); t102341; });
}
if ((((({ Value t102344 = ({ const Value t102342 = self; invoke(t102342, NM(1250), SITE(66763), nullptr, uint32_t(0)); }); less(t102344, ({ const Value t102343 = get(D9_47998, NM(2568), SITE(66764)); truthy(t102343) ? t102343 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_47995)), TX(1736))) && !equal(k0_47995, Value(12.0))) && !equal(k0_47995, Value(1.0)))) {
(void)({ const bool t102345 = true; set(o_47994, NM(554), Value(t102345), SITE(66765)); t102345; });
}
return undefined;
}
// y 20386
Value w7272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_48666 = c[0]; Value t103964 = c[1]; if (t103964.undef()) t103964 = get(get(self, NM(809), SITE(68452)), NM(447), SITE(68453)); Value q2_48667 = t103964; 
return Value(({ Value t103966 = ({ const Value t103965[] = {q2_48667, out8_48666}; call(G.oursAt_41, undefined, t103965, uint32_t(2)); }); (num(t103966) / G.LANE_32); }));
}
// push 21013
Value w7314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48954 = c[0]; Value sure3_48955 = c[1]; 
if (({ Value t104870 = lengthOf(get(self, NM(1319), SITE(69407)), SITE(69408)); less(t104870, Value((truthy(sure3_48955) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t104871 = get(self, NM(1319), SITE(69409)); ({ const Value t104872[] = {q2_48954}; invoke(t104871, NM(5), SITE(69410), t104872, uint32_t(1)); }); });
}
return undefined;
}
// lotus 22286
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value t_49402 = c[0]; 
return made(SHAPE(1289), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t106285[] = {t_49402}; call(G.sin2_708, undefined, t106285, uint32_t(1)); }))))});
}
// under 22288
Value w7400(const Call& c) { Globals& G = *now_; (void)c;     Value t_49404 = c[0]; 
return made(SHAPE(1292), {Value(0.14), Value(((-num(G.PI3_713)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t106287[] = {Value((num(t_49404) * 5.0))}; call(G.sin2_708, undefined, t106287, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// listen 22429
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value t_49503 = c[0]; 
return made(SHAPE(1287), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t106453[] = {Value((num(t_49503) * 2.0))}; call(G.sin2_708, undefined, t106453, uint32_t(1)); })))))});
}
// bays 26527
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49975 = c[0]; Value b_49976 = c[1]; Value side7_49977 = c[2]; 
Value out8_49978 = Value(array());
for (Walk t107304(listed({listed({Value(G.SPOT_839), Value(false)}), listed({Value(G.TOWN_833), Value(true)})})); t107304.next();) { const Value t107305 = listOf(t107304.now()); Value G15_49979 = element(t107305, 0.0); Value town2_49980 = element(t107305, 1.0);
{ double n3_49981 = std::floor(((num(a2_49975) - 40.0) / num(G15_49979)));
for (; ({ double t107307 = (n3_49981 * num(G15_49979)); less(Value(t107307), add(b_49976, Value(40.0)), 0); }); (n3_49981 = (n3_49981 + 1.0))) {
{
Value q2_49982 = ({ const Value t107308 = self; ({ const Value t107309[] = {Value(n3_49981), side7_49977, town2_49980}; invoke(t107308, NM(805), SITE(71623), t107309, uint32_t(3)); }); });
if (truthy(({ const Value t107311 = ({ const Value t107310 = q2_49982; !truthy(t107310) ? t107310 : Value(less(get(q2_49982, NM(76), SITE(71624)), a2_49975, 1)); }); !truthy(t107311) ? t107311 : Value(less(get(q2_49982, NM(75), SITE(71625)), b_49976, 0)); }))) {
(void)({ const Value t107312 = out8_49978; ({ const Value t107313[] = {q2_49982}; invoke(t107312, NM(5), SITE(71626), t107313, uint32_t(1)); }); });
}
}
} }
}
return out8_49978;
}
// edge 26567
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value d_49999 = c[0]; Value side7_50000 = c[1]; 
return Value((30.0 - num(({ const Value t107362[] = {({ Value t107366 = ({ const Value t107363[] = {d_49999, get(G.STOP_553, NM(833), SITE(71659))}; call(G.lat_867, undefined, t107363, uint32_t(2)); }); add(t107366, Value((2.2 * (({ Value t107365 = ({ const Value t107364[] = {d_49999}; call(G.abs4_854, undefined, t107364, uint32_t(1)); }); less(t107365, Value((num(get(G.STOP_553, NM(80), SITE(71660))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t107367[] = {d_49999, add(get(G.STOP_553, NM(833), SITE(71661)), side7_50000)}; call(G.lat_867, undefined, t107367, uint32_t(2)); })}; call(G.max5_858, undefined, t107362, uint32_t(2)); }))));
}
// r 27700
Value w7683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108254[] = {get(get(self, NM(30), SITE(72329)), NM(86), SITE(72330)), Value(1450.0), ({ const Value t108258 = ({ Value t108256; t108256 = ({ const Value t108257 = get(self, NM(92), SITE(72331)); if (t108257.none()) goto L108255; get(t108257, NM(86), SITE(72332)); }); L108255: t108256; }); truthy(t108258) ? t108258 : Value(0.0); }), Value(({ const Value t108259 = self; const Value t108261 = get(t108259, NM(97), SITE(72333)); const double t108262 = (num(t108261) + 1.0); set(t108259, NM(97), Value(t108262), SITE(72334)); t108262; }))}; call(G.hash_29, undefined, t108254, uint32_t(4)); });
}
// function 27737
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50266 = c[0]; 
return made(SHAPE(1339), {({ const Value t108333[] = {get(a2_50266, NM(64), SITE(72420)), Value((30.0 - num(get(a2_50266, NM(88), SITE(72421))))), Value(0.4), Value(0.4)}; call(G.box3_874, undefined, t108333, uint32_t(4)); }), Value(true), get(a2_50266, NM(75), SITE(72422))});
}
// function 27766
Value w7694(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_50288 = c.fn->held_()[0];  Value g_50301 = c[0]; 
return listed({(less(get(g_50301, NM(104), SITE(72512)), Value(0.0), 0) ? get(g_50301, NM(894), SITE(72510)) : get(g_50301, NM(64), SITE(72511))), get(g_50301, NM(11), SITE(72513)), (truthy(({ const bool t108432 = less(get(g_50301, NM(104), SITE(72515)), Value(0.0), 0); !t108432 ? Value(t108432) : ({ const Value t108431 = ({ const Value t108428 = ({ const Value t108426 = ({ const Value t108424 = get(self, NM(825), SITE(72516)); !truthy(t108424) ? t108424 : Value(equal(lane3_50288, TX(6226))); }); !truthy(t108426) ? t108426 : Value(({ Value t108425 = get(get(self, NM(825), SITE(72517)), NM(64), SITE(72518)); less(t108425, get(g_50301, NM(64), SITE(72519)), 1); })); }); !truthy(t108428) ? t108428 : Value(({ Value t108427 = get(get(self, NM(825), SITE(72520)), NM(64), SITE(72521)); less(t108427, get(g_50301, NM(894), SITE(72522)), 0); })); }); truthy(t108431) ? t108431 : ({ const Value t108429 = get(self, NM(168), SITE(72523)); ({ const Value t108430[] = {Value(function(w7695, "", 1, {g_50301, lane3_50288}, 2))}; invoke(t108429, NM(8), SITE(72524), t108430, uint32_t(1)); }); }); }); })) ? ({ const Value t108423[] = {get(g_50301, NM(11), SITE(72514))}; call(G.into_883, undefined, t108423, uint32_t(1)); }) : Value(0.0))});
}
// beside4 27771
Value w7700(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_50289 = c.fn->held_()[0]; const Value l_50295 = c.fn->held_()[1];  Value x_50310 = c[0]; 
return ({ const Value t108450 = get(self, NM(168), SITE(72532)); ({ const Value t108451[] = {Value(function(w7701, "", 1, {x_50310, len_50289, l_50295}, 2))}; invoke(t108450, NM(8), SITE(72533), t108451, uint32_t(1)); }); });
}
// function 28406
static Sleeper g7738(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_50483 = c.fn->held_()[0]; const Value o_50485 = c.fn->held_()[1]; const Value list4_50484 = c.fn->held_()[2]; Value S37_50486 = c[0]; 
Value a2_50487 = ({ const Value t109037 = S37_50486; ({ const Value t109038[] = {(equal(Value(kindOf(who4_50483)), TX(98)) ? ({ const Value t109039[] = {S37_50486}; call(who4_50483, undefined, t109039, uint32_t(1)); }) : (truthy(({ const Value t109042 = global(NM(136), SITE(73173)); ({ const Value t109043[] = {who4_50483}; invoke(t109042, NM(1445), SITE(73174), t109043, uint32_t(1)); }); })) ? ({ const Value t109040 = S37_50486; ({ const Value t109041[] = {who4_50483}; invoke(t109040, NM(899), SITE(73172), t109041, uint32_t(1)); }); }) : who4_50483)), get(o_50485, NM(80), SITE(73175))}; invoke(t109037, NM(900), SITE(73176), t109038, uint32_t(2)); }); });
if (truthy(get(o_50485, NM(10), SITE(73177)))) {
(void)({ const Value t109046 = (equal(Value(kindOf(get(o_50485, NM(10), SITE(73180)))), TX(98)) ? ({ const Value t109044 = o_50485; ({ const Value t109045[] = {S37_50486}; invoke(t109044, NM(10), SITE(73178), t109045, uint32_t(1)); }); }) : get(o_50485, NM(10), SITE(73179))); set(a2_50487, NM(10), t109046, SITE(73181)); t109046; });
}
Value t_50488 = ({ const Value t109054 = get(o_50485, NM(907), SITE(73182)); !truthy(t109054) ? t109054 : ({ const Value t109047 = S37_50486; ({ const Value t109048[] = {element(get(o_50485, NM(907), SITE(73183)), 0.0), ({ Value t109050 = get(S37_50486, NM(0), SITE(73184)); add(t109050, ({ const Value t109049 = element(get(o_50485, NM(907), SITE(73185)), 1.0); !t109049.none() ? t109049 : Value(0.8); })); }), ({ Value t109052 = get(S37_50486, NM(88), SITE(73186)); add(t109052, ({ const Value t109051 = element(get(o_50485, NM(907), SITE(73187)), 2.0); !t109051.none() ? t109051 : Value((-0.05)); })); }), ({ const Value t109053 = element(get(o_50485, NM(907), SITE(73188)), 3.0); truthy(t109053) ? t109053 : Value(object()); })}; invoke(t109047, NM(907), SITE(73189), t109048, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t109055 = a2_50487; ({ const Value t109056[] = {get(S37_50486, NM(0), SITE(73190)), get(S37_50486, NM(88), SITE(73191)), get(o_50485, NM(898), SITE(73192))}; invoke(t109055, NM(898), SITE(73193), t109056, uint32_t(3)); }); })});
for (Walk t109057(list4_50484); t109057.next();) { const Value t109058 = listOf(t109057.now()); Value pose3_50489 = element(t109058, 0.0); Value p_50490 = element(t109058, 1.0); Value q2_50491 = element(t109058, 2.0); Value t109059 = element(t109058, 3.0); if (t109059.undef()) t109059 = Value(object()); Value m3_50492 = t109059;
{
if (truthy(({ const Value t109062 = get(m3_50492, NM(896), SITE(73194)); !truthy(t109062) ? t109062 : Value(!truthy(({ const Value t109060 = S37_50486; ({ const Value t109061[] = {get(m3_50492, NM(896), SITE(73195))}; invoke(t109060, NM(584), SITE(73196), t109061, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t109063 = m3_50492; needObject(t109063); Value snd_50493 = get(t109063, NM(882), SITE(73197)); Value t109064 = get(t109063, NM(883), SITE(73198)); if (t109064.undef()) t109064 = Value((-20.0)); Value dB_50494 = t109064; Value chance_50495 = get(t109063, NM(896), SITE(73199)); Value rest5_50496 = restOf(t109063, {NM(882), NM(883), NM(896)});
if (truthy(snd_50493)) {
(void)({ const Value t109065 = S37_50486; ({ const Value t109066[] = {snd_50493, dB_50494, a2_50487, Value(0.3)}; invoke(t109065, NM(882), SITE(73200), t109066, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t109067 = a2_50487; ({ const Value t109068[] = {pose3_50489, ({ const Value t109069 = S37_50486; ({ const Value t109070[] = {p_50490, q2_50491}; invoke(t109069, NM(97), SITE(73201), t109070, uint32_t(2)); }); }), ({ Obj* t109071 = object(2); copyInto(t109071, ((isIn(TX(6254), rest5_50496) || !truthy(get(o_50485, NM(10), SITE(73203)))) ? Value(object()) : made(SHAPE(98), {get(a2_50487, NM(10), SITE(73202))}))); copyInto(t109071, rest5_50496); Value{t109071}; })}; invoke(t109067, NM(902), SITE(73204), t109068, uint32_t(3)); }); })});
}
}
if (truthy(t_50488)) {
(void)({ const bool t109072 = true; set(t_50488, NM(908), Value(t109072), SITE(73205)); t109072; });
}
if (truthy(get(o_50485, NM(893), SITE(73206)))) {
(void)({ const Value t109073 = ({ 0.0; undefined; }); set(a2_50487, NM(10), t109073, SITE(73207)); t109073; });
}
(void)(co_await Each{({ const Value t109074 = a2_50487; ({ const Value t109075[] = {({ const Value t109076 = get(o_50485, NM(484), SITE(73208)); truthy(t109076) ? t109076 : Value(0.0); }), get(o_50485, NM(898), SITE(73209))}; invoke(t109074, NM(904), SITE(73210), t109075, uint32_t(2)); }); })});
co_return undefined;
}
Value w7738(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7738(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31128
Value w7784(const Call& c) { (void)c;     Value a2_50621 = c[0]; 
(void)({ const Value t109723 = ({ const Value t109722 = TX(1156); set(a2_50621, NM(95), t109722, SITE(73672)); t109722; }); set(a2_50621, NM(438), t109723, SITE(73673)); t109723; });
return undefined;
}
// start 34702
Value w7959(const Call& c) { (void)c; Value self = c.self;  const Value L2_51142 = c.fn->held_()[0];   
(void)({ const Value t112503 = L2_51142; ({ const Value t112504[] = {TX(1134), Value((-16.0)), self}; invoke(t112503, NM(882), SITE(75744), t112504, uint32_t(3)); }); });
return undefined;
}
// function 34824
Value w7975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_51200 = c.fn->held_()[0];  Value a2_51204 = c[0]; Value z_51205 = c[1]; Value dt_51206 = c[2]; Value now3_51207 = c[3]; Value t112701 = c[4]; if (t112701.undef()) t112701 = z_51205; Value car3_51208 = t112701; 
if (truthy(({ const Value t112702 = get(a2_51204, NM(936), SITE(75925)); !truthy(t112702) ? t112702 : Value(!truthy(get(a2_51204, NM(450), SITE(75926)))); }))) {
(void)({ const Value t112703 = guests2_51200; ({ const Value t112704[] = {get(a2_51204, NM(936), SITE(75927)), z_51205, dt_51206, now3_51207, car3_51208}; invoke(t112703, NM(2130), SITE(75928), t112704, uint32_t(5)); }); });
}
double sg_51209 = ({ const double t112706 = Jsign((less(({ const Value t112705[] = {Value((num(car3_51208) - num(z_51205)))}; call(G.abs7_1023, undefined, t112705, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_51204, NM(88), SITE(75929))) - num(car3_51208)) : (num(get(a2_51204, NM(88), SITE(75930))) - num(z_51205)))); truthy(t112706) ? t112706 : 1.0; }); Value to_51210 = ({ Value t112707 = get(a2_51204, NM(88), SITE(75931)); add(t112707, Value(((sg_51209 * 0.8) * num(dt_51206)))); });
if (truthy(({ const bool t112711 = (less(to_51210, Value(24.6), 1) || less(to_51210, Value(7.6), 0)); t112711 ? Value(t112711) : ({ const bool t112710 = !truthy(now3_51207); !t112710 ? Value(t112710) : ({ const Value t112708 = self; ({ const Value t112709[] = {get(a2_51204, NM(0), SITE(75932)), to_51210}; invoke(t112708, NM(961), SITE(75933), t112709, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t112712 = to_51210; set(a2_51204, NM(88), t112712, SITE(75934)); t112712; });
(void)({ const double t112713 = 0.7; set(a2_51204, NM(2545), Value(t112713), SITE(75935)); t112713; });
(void)({ Value t112715; t112715 = ({ const Value t112716 = a2_51204; const Value t112717 = get(t112716, NM(1685), SITE(75936)); if (t112717.none()) goto L112714; ({ const Value t112718[] = {Value((0.8 * num(dt_51206))), Value(0.8)}; call(t112717, t112716, t112718, uint32_t(2)); }); }); L112714: t112715; });
return undefined;
}
// function 34898
Value w7978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_51223 = c.fn->held_()[0];  Value g_51226 = c[0]; 
return ({ const Value t112820 = ({ const bool t112816 = less(get(g_51226, NM(104), SITE(76054)), Value(0.0), 0); t112816 ? Value(t112816) : get(g_51226, NM(908), SITE(76055)); }); !truthy(t112820) ? t112820 : ({ const Value t112817[] = {g_51226, ({ Value t112818 = get(a2_51223, NM(0), SITE(76056)); add(t112818, get(get(self, NM(909), SITE(76057)), NM(64), SITE(76058))); }), get(a2_51223, NM(88), SITE(76059)), Value(((num(({ const Value t112819[] = {g_51226}; call(G.width_873, undefined, t112819, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1039, undefined, t112817, uint32_t(5)); }); });
}
// function 35054
Value w8015(const Call& c) { (void)c;   const Value L2_51301 = c.fn->held_()[0];  Value q2_51314 = c[0]; 
return Value(({ Value t113099 = element(get(q2_51314, NM(167), SITE(76334)), 0.0); equal(t113099, element(get(element(L2_51301, 0.0), NM(167), SITE(76335)), 0.0)); }));
}
// function 35211
Value w8048(const Call& c) { (void)c;     Value a2_51455 = c[0]; 
return ({ const Value t113381 = ({ const Value t113380 = get(a2_51455, NM(957), SITE(76581)); !truthy(t113380) ? t113380 : Value(!truthy(get(a2_51455, NM(908), SITE(76582)))); }); !truthy(t113381) ? t113381 : Value(less(get(a2_51455, NM(88), SITE(76583)), Value(24.95), 1)); });
}
// jet 36139
Value w8155(const Call& c) { (void)c;     Value c2_52136 = c[0]; Value x_52137 = c[1]; Value y_52138 = c[2]; Value m3_52139 = c[3]; Value d_52140 = c[4]; Value o_52141 = c[5]; 
double k_52142 = Jmax(num(m3_52139), 0.55);
(void)({ const Value t114774 = c2_52136; invoke(t114774, NM(54), SITE(77494), nullptr, uint32_t(0)); });
(void)({ const Value t114775 = c2_52136; ({ const Value t114776[] = {x_52137, y_52138}; invoke(t114775, NM(165), SITE(77495), t114776, uint32_t(2)); }); });
(void)({ const Value t114777 = c2_52136; ({ const Value t114778[] = {Value((num(d_52140) * k_52142)), Value(k_52142)}; invoke(t114777, NM(137), SITE(77496), t114778, uint32_t(2)); }); });
(void)({ const Value t114781 = ({ const Value t114779 = o_52141; ({ const Value t114780[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t114779, NM(156), SITE(77497), t114780, uint32_t(1)); }); }); set(c2_52136, NM(49), t114781, SITE(77498)); t114781; });
(void)({ const Value t114782 = c2_52136; invoke(t114782, NM(141), SITE(77499), nullptr, uint32_t(0)); });
(void)({ const Value t114783 = c2_52136; ({ const Value t114784[] = {Value(8.0), Value(0.0)}; invoke(t114783, NM(148), SITE(77500), t114784, uint32_t(2)); }); });
(void)({ const Value t114785 = c2_52136; ({ const Value t114786[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t114785, NM(329), SITE(77501), t114786, uint32_t(4)); }); });
(void)({ const Value t114787 = c2_52136; ({ const Value t114788[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t114787, NM(329), SITE(77502), t114788, uint32_t(4)); }); });
(void)({ const Value t114789 = c2_52136; ({ const Value t114790[] = {Value((-3.6)), Value((-0.8))}; invoke(t114789, NM(147), SITE(77503), t114790, uint32_t(2)); }); });
(void)({ const Value t114791 = c2_52136; ({ const Value t114792[] = {Value((-5.9)), Value((-3.1))}; invoke(t114791, NM(147), SITE(77504), t114792, uint32_t(2)); }); });
(void)({ const Value t114793 = c2_52136; ({ const Value t114794[] = {Value((-7.2)), Value((-3.1))}; invoke(t114793, NM(147), SITE(77505), t114794, uint32_t(2)); }); });
(void)({ const Value t114795 = c2_52136; ({ const Value t114796[] = {Value((-6.6)), Value((-0.6))}; invoke(t114795, NM(147), SITE(77506), t114796, uint32_t(2)); }); });
(void)({ const Value t114797 = c2_52136; ({ const Value t114798[] = {Value((-7.4)), Value((-0.5))}; invoke(t114797, NM(147), SITE(77507), t114798, uint32_t(2)); }); });
(void)({ const Value t114799 = c2_52136; ({ const Value t114800[] = {Value((-7.4)), Value(0.4)}; invoke(t114799, NM(147), SITE(77508), t114800, uint32_t(2)); }); });
(void)({ const Value t114801 = c2_52136; ({ const Value t114802[] = {Value((-1.0)), Value(0.9)}; invoke(t114801, NM(147), SITE(77509), t114802, uint32_t(2)); }); });
(void)({ const Value t114803 = c2_52136; ({ const Value t114804[] = {Value(2.6), Value(0.85)}; invoke(t114803, NM(147), SITE(77510), t114804, uint32_t(2)); }); });
(void)({ const Value t114805 = c2_52136; ({ const Value t114806[] = {Value(3.1), Value(0.4)}; invoke(t114805, NM(147), SITE(77511), t114806, uint32_t(2)); }); });
(void)({ const Value t114807 = c2_52136; invoke(t114807, NM(146), SITE(77512), nullptr, uint32_t(0)); });
(void)({ const Value t114808 = c2_52136; invoke(t114808, NM(143), SITE(77513), nullptr, uint32_t(0)); });
(void)({ const Value t114811 = ({ const Value t114809 = o_52141; ({ const Value t114810[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t114809, NM(156), SITE(77514), t114810, uint32_t(1)); }); }); set(c2_52136, NM(49), t114811, SITE(77515)); t114811; });
(void)({ const Value t114812 = c2_52136; invoke(t114812, NM(141), SITE(77516), nullptr, uint32_t(0)); });
(void)({ const Value t114813 = c2_52136; ({ const Value t114814[] = {Value(4.5), Value((-0.68))}; invoke(t114813, NM(148), SITE(77517), t114814, uint32_t(2)); }); });
(void)({ const Value t114815 = c2_52136; ({ const Value t114816[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t114815, NM(329), SITE(77518), t114816, uint32_t(4)); }); });
(void)({ const Value t114817 = c2_52136; invoke(t114817, NM(146), SITE(77519), nullptr, uint32_t(0)); });
(void)({ const Value t114818 = c2_52136; invoke(t114818, NM(143), SITE(77520), nullptr, uint32_t(0)); });
(void)({ const Value t114819 = c2_52136; invoke(t114819, NM(141), SITE(77521), nullptr, uint32_t(0)); });
(void)({ const Value t114820 = c2_52136; ({ const Value t114821[] = {Value(1.4), Value(0.1)}; invoke(t114820, NM(148), SITE(77522), t114821, uint32_t(2)); }); });
(void)({ const Value t114822 = c2_52136; ({ const Value t114823[] = {Value((-3.6)), Value(0.28)}; invoke(t114822, NM(147), SITE(77523), t114823, uint32_t(2)); }); });
(void)({ const Value t114824 = c2_52136; ({ const Value t114825[] = {Value((-3.8)), Value(0.1)}; invoke(t114824, NM(147), SITE(77524), t114825, uint32_t(2)); }); });
(void)({ const Value t114826 = c2_52136; invoke(t114826, NM(146), SITE(77525), nullptr, uint32_t(0)); });
(void)({ const Value t114827 = c2_52136; invoke(t114827, NM(143), SITE(77526), nullptr, uint32_t(0)); });
(void)({ const Value t114828 = c2_52136; invoke(t114828, NM(61), SITE(77527), nullptr, uint32_t(0)); });
return undefined;
}
// function 41929
Value w8302(const Call& c) { (void)c;   const double t_52763 = num(c.fn->held_()[0]);  Value q2_52766 = c[0]; 
return ({ const Value t116050 = ({ const Value t116048 = Value(Jround(((num(q2_52766) * 255.0) / t_52763))); ({ const Value t116049[] = {Value(16.0)}; invoke(t116048, NM(966), SITE(78345), t116049, uint32_t(1)); }); }); ({ const Value t116051[] = {Value(2.0), TX(33)}; invoke(t116050, NM(967), SITE(78346), t116051, uint32_t(2)); }); });
}
// field 43204
Value w8305(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1416;
}
// function 43371
Value w8393(const Call& c) { (void)c;     Value i_52811 = c[0]; 
return Value(equal(get(i_52811, NM(9), SITE(78403)), TX(44)));
}
// function 43569
Value w8442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value far6_52922 = c.fn->held_()[1]; const Value near13_52921 = c.fn->held_()[2]; const Value j_52908 = c.fn->held_()[3]; const Value on13_52935 = c.fn->held_()[4]; const Value area5_52918 = c.fn->held_()[5]; const Value w_52910 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53040 = c[0]; 
double X_53041 = (S03_52912 + ({ Value t116575 = ({ const Value t116574[] = {Value(0.0)}; call(h4_53040, undefined, t116574, uint32_t(1)); }); (num(t116575) * G.CELL7_1181); })); double o_53042 = ({ double t116578 = (less(({ const Value t116576[] = {Value(1.0)}; call(h4_53040, undefined, t116576, uint32_t(1)); }), Value(0.5), 0) ? (f8427(Value(X_53041), w_52910) - 1.0) : (f8426(Value(X_53041), w_52910) + 1.0)); (t116578 + ((num(({ const Value t116577[] = {Value(2.0)}; call(h4_53040, undefined, t116577, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_53043 = (0.34 + (0.34 * num(({ const Value t116579[] = {Value(3.0)}; call(h4_53040, undefined, t116579, uint32_t(1)); })))); Value id_53044 = ({ double t116582 = (num(j_52908) * 7.0); add(Value(t116582), ({ const Value t116580[] = {Value((num(({ const Value t116581[] = {Value(4.0)}; call(h4_53040, undefined, t116581, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116580, uint32_t(1)); })); });
if (((less(({ const Value t116583[] = {Value(o_53042)}; call(G.abs8_1189, undefined, t116583, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t116584[] = {Value(5.0)}; call(h4_53040, undefined, t116584, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8435(Value((X_53041 - 3.0)), Value((X_53041 + 3.0)), free4_52920, N8_52913)))) {
return undefined;
}
(void)({ Value t116587 = ({ const Value t116585 = self; ({ const Value t116586[] = {Value(X_53041), Value(o_53042), Value((r_53043 * 1.28)), Value(1.2), id_53044}; invoke(t116585, NM(1743), SITE(78620), t116586, uint32_t(5)); }); }); Value t116588 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8423(t116587, t116588, made(SHAPE(190), {Value(1.0)}), out8_52909); });
(void)({ Value t116591 = ({ const Value t116589 = self; ({ const Value t116590[] = {Value(X_53041), Value(o_53042), Value(r_53043), Value(1.2), id_53044}; invoke(t116589, NM(1743), SITE(78621), t116590, uint32_t(5)); }); }); Value t116592 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8423(t116591, t116592, made(SHAPE(1429), {Value(1.0), Value(0.8)}), out8_52909); });
return undefined;
}
// function 43604
Value w8447(const Call& c) { (void)c;   const Value area5_52918 = c.fn->held_()[0]; const Value soil_53003 = c.fn->held_()[1]; const Value out8_52909 = c.fn->held_()[2];  Value p_53068 = c[0]; 
return f8423(p_53068, soil_53003, made(SHAPE(190), {Value(1.4)}), out8_52909);
}
// gaps 43724
Value w8469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53206 = c[0]; Value k_53207 = c[1]; 
return ({ const Value t116896 = self; ({ const Value t116897[] = {get(self, NM(614), SITE(78693)), add(Value((num(j_53206) * 16.0)), k_53207), Value(function(w8470, "", 0, {j_53206, k_53207, self}, 2)), Value(700.0)}; invoke(t116896, NM(619), SITE(78694), t116897, uint32_t(4)); }); });
}
// wipe 44502
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53835 = c[0]; 
(void)(G.held3_1239 = Value(({ Value t117693 = G.held3_1239; (num(t117693) - num(({ const Value t117692[] = {q2_53835}; call(G.size_1241, undefined, t117692, uint32_t(1)); }))); })));
(void)({ Value t117696 = get(q2_53835, NM(653), SITE(78750)); ({ const double t117695 = ({ const double t117694 = 0.0; set(get(q2_53835, NM(653), SITE(78748)), NM(344), Value(t117694), SITE(78749)); t117694; }); set(t117696, NM(51), Value(t117695), SITE(78751)); t117695; }); });
return undefined;
}
// under 46005
Value w8600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54161 = c[0]; Value v_54162 = c[1]; 
Value g_54163 = get(self, NM(342), SITE(79986)); Value o_54164 = ({ const Value t118921 = get(self, NM(1252), SITE(79987)); truthy(t118921) ? t118921 : Value(object()); });
(void)({ const double t118922 = 0.0; set(self, NM(2204), Value(t118922), SITE(79988)); t118922; });
if (truthy(get(o_54164, NM(432), SITE(79989)))) {
return Value(0.0);
}
Value mm_54165 = ({ const Value t118923 = get(o_54164, NM(1786), SITE(79990)); truthy(t118923) ? t118923 : Value(0.0); });
Value film2_54166 = mm_54165;
if (less(get(g_54163, NM(1649), SITE(79991)), Value(0.6), 1)) {
for (Walk t118924(listed({Value((-1.3)), Value(1.3)})); t118924.next();) { Value q2_54167 = t118924.now();
{
double i_54168 = std::floor((num(add(s2_54161, q2_54167)) / 26.0));
for (Walk t118925(listed({Value(i_54168), Value((i_54168 - 1.0))})); t118925.next();) { Value j_54169 = t118925.now();
{
const Value t118928 = listOf(({ const Value t118926 = self; ({ const Value t118927[] = {j_54169}; invoke(t118926, NM(2731), SITE(79992), t118927, uint32_t(1)); }); })); Value a2_54170 = element(t118928, 0.0); Value b_54171 = element(t118928, 1.0); Value need3_54172 = element(t118928, 2.0);
if (((less(get(g_54163, NM(1649), SITE(79993)), need3_54172, 1) && less(add(s2_54161, q2_54167), a2_54170, 1)) && less(add(s2_54161, q2_54167), b_54171, 0))) {
{
(void)(mm_54165 = Value(({ Value t118929 = mm_54165; Jmax(num(t118929), Jmin(9.0, (2.0 + ((num(get(g_54163, NM(1649), SITE(79994))) - num(need3_54172)) * 0.8)))); })));
(void)({ const double t118930 = 0.5; set(self, NM(2204), Value(t118930), SITE(79995)); t118930; });
}
}
}
}
}
}
}
for (Walk t118931(({ const Value t118932 = self; ({ const Value t118933[] = {Value((num(s2_54161) - 3.0)), add(s2_54161, Value(3.0))}; invoke(t118932, NM(2732), SITE(79996), t118933, uint32_t(2)); }); })); t118931.next();) { Value f3_54173 = t118931.now();
if ((less(s2_54161, get(f3_54173, NM(80), SITE(79997)), 1) && less(s2_54161, get(f3_54173, NM(484), SITE(79998)), 0))) {
{
double d_54174 = (({ Value t118936 = get(f3_54173, NM(38), SITE(79999)); (num(t118936) - num(({ const Value t118934 = get(self, NM(101), SITE(80000)); ({ const Value t118935[] = {s2_54161}; invoke(t118934, NM(344), SITE(80001), t118935, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_54174), mm_54165, 1)) {
{
(void)(mm_54165 = Value(d_54174));
(void)({ const double t118937 = 0.0; set(self, NM(2204), Value(t118937), SITE(80002)); t118937; });
}
}
}
}
}
(void)({ v_54162; undefined; });
(void)({ const Value t118938 = (truthy(get(self, NM(2204), SITE(80003))) ? film2_54166 : Value(0.0)); set(self, NM(2733), t118938, SITE(80004)); t118938; });
return mm_54165;
}
// glow 48186
Value w8782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55600 = c[0]; Value b_55601 = c[1]; Value r_55602 = c[2]; Value c2_55603 = c[3]; Value al_55604 = c[4]; Value t122112 = c[5]; if (t122112.undef()) t122112 = r_55602; Value q2_55605 = t122112; 
(void)f1710(get(self, NM(0), SITE(82602)), a2_55600, b_55601, r_55602, q2_55605, c2_55603, al_55604);
return undefined;
}
// compressor 48487
Value w8809(const Call& c) { (void)c;     Value p_55709 = c[0]; Value t122406 = c[1]; if (t122406.undef()) t122406 = Value(object()); Value s2_55710 = t122406; 
double j_55711 = (truthy(get(s2_55710, NM(81), SITE(82766))) ? (std::sin((num(get(s2_55710, NM(104), SITE(82765))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t122407 = p_55709; ({ const Value t122408[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t122407, NM(289), SITE(82767), t122408, uint32_t(3)); }); });
(void)({ const Value t122409 = p_55709; ({ const Value t122410[] = {Value(0.86), Value(0.09), Value(0.085), TX(204)}; invoke(t122409, NM(94), SITE(82768), t122410, uint32_t(4)); }); });
(void)({ const Value t122411 = p_55709; ({ const Value t122412[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5232)}; invoke(t122411, NM(108), SITE(82769), t122412, uint32_t(5)); }); });
(void)({ const Value t122413 = p_55709; ({ const Value t122414[] = {Value(0.0), Value(j_55711), Value(function(w8810, "", 1, {s2_55710}, 2))}; invoke(t122413, NM(410), SITE(82770), t122414, uint32_t(3)); }); });
return undefined;
}
// pegboard 48545
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value p_55729 = c[0]; Value t122510 = c[1]; if (t122510.undef()) t122510 = Value(object()); Value s2_55730 = t122510; 
(void)({ const Value t122511 = p_55729; ({ const Value t122512[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(6537)}; invoke(t122511, NM(108), SITE(82816), t122512, uint32_t(5)); }); });
if (less(get(p_55729, NM(117), SITE(82817)), Value(40.0), 1)) {
{ double a2_55731 = 0.06;
for (; (a2_55731 < 1.24); (void)(a2_55731 = (a2_55731 + 0.08))) {
{ double b_55732 = 0.06;
for (; (b_55732 < 0.76); (void)(b_55732 = (b_55732 + 0.08))) {
(void)({ const Value t122515 = p_55729; ({ const Value t122516[] = {Value(a2_55731), Value(b_55732), Value(0.012), Value(0.012), TX(6538), Value(0.0)}; invoke(t122515, NM(108), SITE(82818), t122516, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t122517 = G.SPAN_1368; ({ const Value t122518[] = {Value(function(w8817, "", 2, {s2_55730, p_55729}, 2))}; invoke(t122517, NM(12), SITE(82819), t122518, uint32_t(1)); }); });
(void)({ const Value t122519 = p_55729; ({ const Value t122520[] = {TX(6539), TX(6540), TX(1618), Value(0.02)}; invoke(t122519, NM(766), SITE(82820), t122520, uint32_t(4)); }); });
(void)({ const Value t122521 = p_55729; ({ const Value t122522[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1338, Value(0.03)}; invoke(t122521, NM(168), SITE(82821), t122522, uint32_t(3)); }); });
(void)({ const Value t122523 = p_55729; ({ const Value t122524[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3817), Value(0.035)}; invoke(t122523, NM(168), SITE(82822), t122524, uint32_t(3)); }); });
(void)({ const Value t122525 = p_55729; ({ const Value t122526[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1336, Value(0.014)}; invoke(t122525, NM(168), SITE(82823), t122526, uint32_t(3)); }); });
(void)({ const Value t122527 = p_55729; ({ const Value t122528[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3720), Value(0.035)}; invoke(t122527, NM(168), SITE(82824), t122528, uint32_t(3)); }); });
(void)({ const Value t122529 = p_55729; ({ const Value t122530[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1336, Value(0.014)}; invoke(t122529, NM(168), SITE(82825), t122530, uint32_t(3)); }); });
(void)({ const Value t122531 = p_55729; ({ const Value t122532[] = {TX(6541), Value(0.0), G.BLACK5_1341, Value(0.02)}; invoke(t122531, NM(766), SITE(82826), t122532, uint32_t(4)); }); });
(void)({ const Value t122533 = p_55729; ({ const Value t122534[] = {TX(6542), Value(0.0), G.STEEL3_1336, Value(0.018)}; invoke(t122533, NM(766), SITE(82827), t122534, uint32_t(4)); }); });
return undefined;
}
// bears 49557
Value w8927(const Call& c) { (void)c;     Value R3_56050 = c[0]; 
return (truthy(get(R3_56050, NM(1391), SITE(83297))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_56050, NM(458), SITE(83296))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_56050, NM(1405), SITE(83295))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_56050, NM(1390), SITE(83294))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// leaf4 56029
Value f9080(double e_56881, double len_56882, Value col_56883, Value X_56871, Value Y_56872, Value P14_56865) { 
double u_56884 = (M_PI * e_56881); Value up6_56885 = Value(array()); Value lo_56886 = Value(array());
{ double k_56887 = 0.0;
for (; (k_56887 <= 6.0); (k_56887 = (k_56887 + 1.0))) {
{
double v_56888 = (k_56887 / 6.0); Value x_56889 = add(X_56871, Value(((std::cos(u_56884) * len_56882) * v_56888))); double y_56890 = (num(add(Y_56872, Value((((std::sin(u_56884) * len_56882) * v_56888) * 0.92)))) - ((0.95 * v_56888) * v_56888)); double w_56891 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_56888 * 0.9))))), 0.7));
(void)({ const Value t124985 = up6_56885; ({ const Value t124986[] = {listed({x_56889, Value((y_56890 + (w_56891 * 0.45)))})}; invoke(t124985, NM(5), SITE(84348), t124986, uint32_t(1)); }); });
(void)({ const Value t124987 = lo_56886; ({ const Value t124988[] = {listed({x_56889, Value((y_56890 - (w_56891 * 0.75)))})}; invoke(t124987, NM(954), SITE(84349), t124988, uint32_t(1)); }); });
}
} }
(void)({ const Value t124989 = P14_56865; ({ const Value t124990[] = {({ Arr* t124991 = array(2); spread(t124991, up6_56885); spread(t124991, lo_56886); Value{t124991}; }), ({ const Value t124992 = get(P14_56865, NM(968), SITE(84350)); ({ const Value t124993[] = {col_56883, Value(0.35)}; invoke(t124992, NM(253), SITE(84351), t124993, uint32_t(2)); }); }), Value(false)}; invoke(t124989, NM(211), SITE(84352), t124990, uint32_t(3)); }); });
return undefined;
}
// woodbridge 56281
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value K_57037 = c[0]; Value i_57038 = c[1]; Value T4_57039 = c[2]; 
Value R3_57040 = ({ const Value t125435[] = {K_57037}; call(G.river3_1603, undefined, t125435, uint32_t(1)); });
if (!truthy(R3_57040)) {
return undefined;
}
double z_57041 = 128.0;
if ((less(({ const Value t125436[] = {get(K_57037, NM(101), SITE(84594)), Value((num(get(i_57038, NM(64), SITE(84595))) - 80.0))}; call(G.far2_358, undefined, t125436, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t125437[] = {get(K_57037, NM(101), SITE(84596)), add(get(i_57038, NM(64), SITE(84597)), Value(80.0))}; call(G.far2_358, undefined, t125437, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_57042 = ({ Value t125438 = get(K_57037, NM(166), SITE(84598)); (num(t125438) / num(add(Value(z_57041), get(K_57037, NM(257), SITE(84599))))); }); Value P14_57043 = ({ const Value t125439[] = {K_57037, ({ Obj* t125440 = object(4); copyInto(t125440, T4_57039); t125440->put(NM(90), ({ const Value t125441 = K_57037; ({ const Value t125442[] = {get(i_57038, NM(64), SITE(84600)), Value(z_57041)}; invoke(t125441, NM(268), SITE(84601), t125442, uint32_t(2)); }); })); t125440->put(NM(33), ({ const Value t125443 = K_57037; ({ const Value t125444[] = {get(R3_57040, NM(401), SITE(84602)), Value(z_57041)}; invoke(t125443, NM(269), SITE(84603), t125444, uint32_t(2)); }); })); t125440->put(NM(200), Value(m3_57042)); Value{t125440}; }), made(SHAPE(177), {Value((less(({ const Value t125445 = T4_57039; ({ const Value t125446[] = {Value(1.0)}; invoke(t125445, NM(108), SITE(84604), t125446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125439, uint32_t(3)); }); Value wood4_57044 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_57045 = 92.0;
Value st4_57046 = Value(array());
{ double e_57047 = 0.0;
for (; (e_57047 <= 16.0); (e_57047 = (e_57047 + 1.0))) {
{
double a2_57048 = ((-l_57045) + (((e_57047 * 2.0) * l_57045) / 16.0));
(void)({ const Value t125448 = st4_57046; ({ const Value t125449[] = {listed({listed({Value(a2_57048), Value((-1.0))}), listed({Value(a2_57048), Value(2.6)})}), listed({listed({Value((a2_57048 + 1.2)), Value((-1.0))}), listed({Value((a2_57048 + 1.2)), Value(2.6)})})}; invoke(t125448, NM(5), SITE(84605), t125449, uint32_t(2)); }); });
}
} }
(void)({ const Value t125450 = P14_57043; ({ const Value t125451[] = {st4_57046, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_57042)))}; invoke(t125450, NM(213), SITE(84606), t125451, uint32_t(3)); }); });
for (Walk t125452(listed({Value((-1.0)), Value(1.0)})); t125452.next();) { Value d_57049 = t125452.now();
{
(void)({ const Value t125453 = P14_57043; ({ const Value t125454[] = {listed({listed({Value((num(d_57049) * (l_57045 - 2.0))), Value((-1.0))}), listed({Value((num(d_57049) * (l_57045 - 2.0))), Value(2.4)}), listed({Value((num(d_57049) * (l_57045 + 22.0))), Value(1.6)}), listed({Value((num(d_57049) * (l_57045 + 30.0))), Value((-1.0))})}), G.STONE2_1606}; invoke(t125453, NM(211), SITE(84607), t125454, uint32_t(2)); }); });
(void)({ const Value t125455 = P14_57043; ({ const Value t125456[] = {Value((num(d_57049) * (l_57045 + 9.0))), Value(1.8), Value(12.0), TX(72), add(Value(2.0), d_57049)}; invoke(t125455, NM(229), SITE(84608), t125456, uint32_t(5)); }); });
(void)({ const Value t125457 = P14_57043; ({ const Value t125458[] = {Value((num(d_57049) * (l_57045 + 18.0))), Value(1.4), Value(9.0), TX(72), Value(4.0)}; invoke(t125457, NM(229), SITE(84609), t125458, uint32_t(5)); }); });
}
}
(void)({ const Value t125459 = P14_57043; ({ const Value t125460[] = {Value((-l_57045)), Value(2.5), Value((2.0 * l_57045)), Value(1.3), wood4_57044}; invoke(t125459, NM(212), SITE(84610), t125460, uint32_t(5)); }); });
(void)({ const Value t125461 = P14_57043; ({ const Value t125462[] = {Value((-l_57045)), Value(3.8), Value((2.0 * l_57045)), Value(1.5), ({ const Value t125463 = K_57037; ({ const Value t125464[] = {({ const Value t125465 = K_57037; ({ const Value t125466[] = {({ const Value t125467 = get(K_57037, NM(154), SITE(84611)); ({ const Value t125468[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t125467, NM(237), SITE(84612), t125468, uint32_t(1)); }); }), G.WARM3_275, Value((0.45 * num(({ const Value t125469 = get(K_57037, NM(154), SITE(84613)); ({ const Value t125470[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t125469, NM(81), SITE(84614), t125470, uint32_t(4)); }); }))))}; invoke(t125465, NM(199), SITE(84615), t125466, uint32_t(3)); }); })}; invoke(t125463, NM(198), SITE(84616), t125464, uint32_t(1)); }); }), Value(false)}; invoke(t125461, NM(212), SITE(84617), t125462, uint32_t(6)); }); });
(void)({ const Value t125471 = P14_57043; ({ const Value t125472[] = {({ const Value t125473 = global(NM(136), SITE(84618)); ({ const Value t125474[] = {made(SHAPE(10), {Value(47.0)}), Value(function(w9099, "", 2, {Value(l_57045)}, 2))}; invoke(t125473, NM(80), SITE(84619), t125474, uint32_t(2)); }); }), wood4_57044, Value(1.0)}; invoke(t125471, NM(213), SITE(84620), t125472, uint32_t(3)); }); });
(void)({ const Value t125475 = P14_57043; ({ const Value t125476[] = {listed({listed({Value(((-l_57045) - 1.0)), Value(5.1)}), listed({Value(((-l_57045) + 0.6)), Value(7.9)}), listed({Value((l_57045 - 0.6)), Value(7.9)}), listed({Value((l_57045 + 1.0)), Value(5.1)})}), ({ const Value t125477 = P14_57043; ({ const Value t125478[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t125477, NM(217), SITE(84621), t125478, uint32_t(1)); }); })}; invoke(t125475, NM(211), SITE(84622), t125476, uint32_t(2)); }); });
if ((less(get(K_57037, NM(307), SITE(84623)), Value(0.3), 0) && less(get(K_57037, NM(248), SITE(84624)), Value(0.5), 0))) {
{ double e_57052 = 0.0;
for (; (e_57052 < 46.0); (e_57052 = (e_57052 + 1.0))) {
(void)({ const Value t125480 = P14_57043; ({ const Value t125481[] = {Value((((-l_57045) + 1.0) + (e_57052 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t125482 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t125482, double(i32(e_57052) & i32(1.0))); }), Value(false)}; invoke(t125480, NM(212), SITE(84625), t125481, uint32_t(6)); }); });
} }
}
(void)({ const Value t125483 = P14_57043; ({ const Value t125484[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t125483, NM(223), SITE(84626), t125484, uint32_t(5)); }); });
(void)({ const Value t125485 = P14_57043; ({ const Value t125486[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t125487 = P14_57043; ({ const Value t125488[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t125487, NM(217), SITE(84627), t125488, uint32_t(1)); }); })}; invoke(t125485, NM(211), SITE(84628), t125486, uint32_t(2)); }); });
(void)({ const Value t125489 = P14_57043; ({ const Value t125490[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_57038, NM(86), SITE(84629))}; invoke(t125489, NM(222), SITE(84630), t125490, uint32_t(9)); }); });
(void)({ const Value t125491 = P14_57043; ({ const Value t125492[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t125491, NM(220), SITE(84631), t125492, uint32_t(3)); }); });
{ double e_57053 = 0.0;
for (; (e_57053 < 5.0); (e_57053 = (e_57053 + 1.0))) {
{
double a2_57054 = ({ double t125495 = ((-70.0) + (e_57053 * 8.0)); (t125495 + (2.0 * std::sin(({ double t125494 = (num(get(K_57037, NM(105), SITE(84632))) * 0.2); (t125494 + e_57053); })))); });
(void)({ const Value t125496 = P14_57043; ({ const Value t125497[] = {listed({listed({Value(a2_57054), Value(0.0)}), listed({Value((a2_57054 + 0.3)), Value(0.5)}), listed({Value((a2_57054 + 1.0)), Value(0.45)}), listed({Value((a2_57054 + 1.1)), Value(1.1)}), listed({Value((a2_57054 + 1.4)), Value(0.9)}), listed({Value((a2_57054 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t125496, NM(211), SITE(84633), t125497, uint32_t(3)); }); });
}
} }
(void)({ const Value t125498[] = {K_57037, P14_57043, Value((-l_57045)), Value(l_57045), Value(3.0)}; call(G.mirror_286, undefined, t125498, uint32_t(5)); });
return undefined;
}
// r 56843
Value w9143(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57405 = c.fn->held_()[0];  Value n3_57406 = c[0]; 
return ({ const Value t126485[] = {seed2_57405, n3_57406}; call(G.hash_29, undefined, t126485, uint32_t(2)); });
}
// function 57167
Value w9184(const Call& c) { (void)c;     Value __57594 = c[0]; Value e_57595 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_57595) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_57595) * 0.22))), Value(1.7)})});
}
// species 57783
Value w9256(const Call& c) { (void)c;     Value r_57872 = c[0]; 
return (less(r_57872, Value(0.8), 0) ? listed({TX(1756), Value(10.0), Value(21.0)}) : (less(r_57872, Value(0.88), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_57872, Value(0.94), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.4)}))));
}
// washing 57940
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_57959 = c[0]; Value q2_57960 = c[1]; Value T4_57961 = c[2]; 
Value P14_57962 = f92(K_57959, T4_57961, undefined); Value w_57963 = ({ const Value t127627[] = {Value((num(({ const Value t127628 = get(get(K_57959, NM(102), SITE(85984)), NM(293), SITE(85985)); truthy(t127628) ? t127628 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t127627, uint32_t(3)); });
(void)({ const Value t127629 = P14_57962; ({ const Value t127630[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t127629, NM(213), SITE(85986), t127630, uint32_t(3)); }); });
(void)({ const Value t127631 = P14_57962; ({ const Value t127632[] = {listed({({ const Value t127633 = global(NM(136), SITE(85987)); ({ const Value t127634[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9282, "", 2, {}, 2))}; invoke(t127633, NM(80), SITE(85988), t127634, uint32_t(2)); }); })}), get(P14_57962, NM(205), SITE(85989)), Value(0.8)}; invoke(t127631, NM(213), SITE(85990), t127632, uint32_t(3)); }); });
if (truthy(({ const bool t127636 = (less(get(get(K_57959, NM(102), SITE(85991)), NM(83), SITE(85992)), Value(0.1), 1) || less(get(get(K_57959, NM(154), SITE(85993)), NM(328), SITE(85994)), Value(0.0), 0)); t127636 ? Value(t127636) : ({ const Value t127635[] = {K_57959}; call(G.snowy3_1696, undefined, t127635, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_57966 = 0.0;
for (; (e_57966 < 7.0); (e_57966 = (e_57966 + 1.0))) {
{
double a2_57967 = ((-3.5) + (e_57966 * 1.02)); double b_57968 = (2.06 - (0.3 * std::sin((((e_57966 + 0.6) / 8.0) * M_PI)))); double s2_57969 = ({ double t127639 = ((0.12 * std::sin(({ double t127638 = (num(get(K_57959, NM(105), SITE(85995))) * 2.0); (t127638 + e_57966); }))) * num(w_57963)); (t127639 + (0.3 * num(w_57963))); });
(void)({ const Value t127640 = P14_57962; ({ const Value t127641[] = {listed({listed({Value(a2_57967), Value(b_57968)}), listed({Value((a2_57967 + 0.75)), Value(b_57968)}), listed({Value(((a2_57967 + 0.75) + s2_57969)), Value((b_57968 - 0.85))}), listed({Value((a2_57967 + s2_57969)), Value((b_57968 - 0.85))})}), ({ Value t127642 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t127642, double(i32((e_57966 * 3.0)) & i32(3.0))); })}; invoke(t127640, NM(211), SITE(85996), t127641, uint32_t(2)); }); });
}
} }
return undefined;
}
// roped 58149
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_58076 = c[0]; Value q2_58077 = c[1]; Value T4_58078 = c[2]; 
if (!truthy(({ const Value t127907[] = {K_58076}; call(G.out4_1694, undefined, t127907, uint32_t(1)); }))) {
return undefined;
}
Value g_58079 = ({ const Value t127908[] = {K_58076, Value(60.0), Value(0.8), Value((num(({ const Value t127909 = T4_58078; ({ const Value t127910[] = {Value(1.0)}; invoke(t127909, NM(108), SITE(86147), t127910, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t127908, uint32_t(4)); }); Value P14_58080 = f92(K_58076, T4_58078, undefined); Value l_58081 = Value(array());
{ double e_58083 = 0.0;
for (; (e_58083 < 5.0); (e_58083 = (e_58083 + 1.0))) {
{
double X_58084 = ({ Value t127914 = ({ Value t127912 = get(q2_58077, NM(64), SITE(86148)); add(t127912, get(g_58079, NM(0), SITE(86149))); }); (num(t127914) - (({ Value t127913 = get(g_58079, NM(96), SITE(86150)); (num(t127913) * e_58083); }) * 2.6)); }); const Value t127917 = listOf(({ const Value t127915 = T4_58078; ({ const Value t127916[] = {Value(X_58084)}; invoke(t127915, NM(6), SITE(86151), t127916, uint32_t(1)); }); })); Value x_58085 = element(t127917, 0.0); Value y_58086 = element(t127917, 1.0);
(void)({ const Value t127918 = K_58076; ({ const Value t127919[] = {Value(X_58084), get(q2_58077, NM(88), SITE(86152)), ({ Obj* t127920 = object(6); copyInto(t127920, ({ const Value t127921 = K_58076; ({ const Value t127922[] = {({ Value t127923 = get(q2_58077, NM(92), SITE(86153)); add(t127923, Value(e_58083)); })}; invoke(t127921, NM(330), SITE(86154), t127922, uint32_t(1)); }); })); t127920->put(NM(93), Value(({ double t127924 = (num(get(g_58079, NM(1180), SITE(86155))) * 4.4); (t127924 + e_58083); }))); t127920->put(NM(96), get(g_58079, NM(96), SITE(86156))); t127920->put(NM(10), TX(62)); t127920->put(NM(125), Value(1.0)); t127920->put(NM(126), ({ Value t127925 = listed({TX(6896), TX(6897), TX(6898)}); element(t127925, Jmod(e_58083, 3.0)); })); Value{t127920}; })}; invoke(t127918, NM(107), SITE(86157), t127919, uint32_t(3)); }); });
(void)({ const Value t127926 = l_58081; ({ const Value t127927[] = {listed({x_58085, Value((num(y_58086) - (0.95 * num(get(T4_58078, NM(200), SITE(86158))))))})}; invoke(t127926, NM(5), SITE(86159), t127927, uint32_t(1)); }); });
}
} }
const Value t127928 = K_58076; needObject(t127928); Value c2_58082 = get(t127928, NM(110), SITE(86160));
(void)({ const Value t127929 = c2_58082; invoke(t127929, NM(141), SITE(86161), nullptr, uint32_t(0)); });
(void)({ const Value t127930 = l_58081; ({ const Value t127931[] = {Value(function(w9303, "", 2, {l_58081, c2_58082, T4_58078}, 2))}; invoke(t127930, NM(12), SITE(86162), t127931, uint32_t(1)); }); });
(void)({ const Value t127934 = ({ const Value t127932 = T4_58078; ({ const Value t127933[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t127932, NM(143), SITE(86163), t127933, uint32_t(1)); }); }); set(c2_58082, NM(140), t127934, SITE(86164)); t127934; });
(void)({ const double t127935 = 1.0; set(c2_58082, NM(144), Value(t127935), SITE(86165)); t127935; });
(void)({ const Value t127936 = c2_58082; invoke(t127936, NM(145), SITE(86166), nullptr, uint32_t(0)); });
(void)({ P14_58080; undefined; });
return undefined;
}
// paloverde 58876
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58391 = c[0]; 
Value m3_58392 = listed({({ const Value t128558[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1738, undefined, t128558, uint32_t(6)); }), ({ const Value t128559[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1738, undefined, t128559, uint32_t(6)); })});
{ double i_58393 = 0.0;
for (; (i_58393 < 6.0); (i_58393 = (i_58393 + 1.0))) {
{
double x_58394 = ((num(({ const Value t128561[] = {s2_58391, Value(i_58393)}; call(G.hash_29, undefined, t128561, uint32_t(2)); })) - 0.5) * 0.74); double y_58395 = ((0.5 + (0.3 * num(({ const Value t128562[] = {s2_58391, Value(i_58393), Value(2.0)}; call(G.hash_29, undefined, t128562, uint32_t(3)); })))) - (std::fabs(x_58394) * 0.3)); Value l_58396 = Value(array());
{ double e_58397 = 0.0;
for (; (e_58397 < 13.0); (e_58397 = (e_58397 + 1.0))) {
{
double a2_58398 = ({ double t128564 = (e_58397 / 13.0); (t128564 * G.TAU33_1722); }); double r_58399 = (truthy(double(i32(e_58397) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t128565 = l_58396; ({ const Value t128566[] = {listed({Value((x_58394 + ((std::cos(a2_58398) * 0.24) * r_58399))), Value((y_58395 + ((std::sin(a2_58398) * 0.15) * r_58399)))})}; invoke(t128565, NM(5), SITE(86544), t128566, uint32_t(1)); }); });
}
} }
(void)({ const Value t128567 = m3_58392; ({ const Value t128568[] = {l_58396}; invoke(t128567, NM(5), SITE(86545), t128568, uint32_t(1)); }); });
}
} }
return ({ const Value t128569[] = {m3_58392}; call(G.many_1736, undefined, t128569, uint32_t(1)); });
}
// ocotillo 58952
Value w9388(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128650[] = {Value(5.0), G.ocotillo_1741}; call(G.set3_1735, undefined, t128650, uint32_t(2)); });
}
// shoetree 60214
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K_59060 = c[0]; Value q2_59061 = c[1]; Value T4_59062 = c[2]; 
Value P14_59063 = ({ const Value t130688[] = {K_59060, q2_59061, T4_59062}; call(G.straight_1767, undefined, t130688, uint32_t(3)); }); const Value t130689 = K_59060; needObject(t130689); Value c2_59064 = get(t130689, NM(110), SITE(87901)); Value wood4_59065 = ({ const Value t130690 = T4_59062; ({ const Value t130691[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t130690, NM(143), SITE(87902), t130691, uint32_t(1)); }); });
(void)({ const Value t130692 = T4_59062; ({ const Value t130693[] = {get(T4_59062, NM(0), SITE(87903)), get(T4_59062, NM(33), SITE(87904)), Value(3.4)}; invoke(t130692, NM(289), SITE(87905), t130693, uint32_t(3)); }); });
Value B12_59066 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t130694 = TX(72); set(c2_59064, NM(139), t130694, SITE(87906)); t130694; });
(void)({ const Value t130695 = P14_59063; ({ const Value t130696[] = {listed({({ const Value t130697 = element(B12_59066, 0.0); ({ const Value t130698[] = {Value(0.0), Value(3.0)}; invoke(t130697, NM(197), SITE(87907), t130698, uint32_t(2)); }); })}), wood4_59065, Value(Jmax(3.0, (0.5 * num(get(T4_59062, NM(200), SITE(87908))))))}; invoke(t130695, NM(213), SITE(87909), t130696, uint32_t(3)); }); });
(void)({ const Value t130699 = P14_59063; ({ const Value t130700[] = {B12_59066, wood4_59065, Value(Jmax(1.5, (0.16 * num(get(T4_59062, NM(200), SITE(87910))))))}; invoke(t130699, NM(213), SITE(87911), t130700, uint32_t(3)); }); });
(void)({ const Value t130701 = TX(656); set(c2_59064, NM(139), t130701, SITE(87912)); t130701; });
{ double j_59067 = 0.0;
for (; (j_59067 < 34.0); (j_59067 = (j_59067 + 1.0))) {
{
Value b_59068 = element(B12_59066, Jmod(j_59067, 7.0)); double e_59069 = double(i32((1.0 + ({ Value t130705 = ({ const Value t130703 = T4_59062; ({ const Value t130704[] = {Value((10.0 + j_59067))}; invoke(t130703, NM(108), SITE(87913), t130704, uint32_t(1)); }); }); (num(t130705) * (num(lengthOf(b_59068, SITE(87914))) - 1.0)); }))) | i32(0.0)); Value u_59070 = ({ const Value t130706 = T4_59062; ({ const Value t130707[] = {Value((50.0 + j_59067))}; invoke(t130706, NM(108), SITE(87915), t130707, uint32_t(1)); }); }); Value a2_59071 = ({ const Value t130708[] = {element(element(b_59068, (e_59069 - 1.0)), 0.0), element(({ const Value t130709 = element(b_59068, e_59069); truthy(t130709) ? t130709 : element(b_59068, (e_59069 - 1.0)); }), 0.0), u_59070}; call(G.mix_26, undefined, t130708, uint32_t(3)); }); Value h4_59072 = ({ const Value t130710[] = {element(element(b_59068, (e_59069 - 1.0)), 1.0), element(({ const Value t130711 = element(b_59068, e_59069); truthy(t130711) ? t130711 : element(b_59068, (e_59069 - 1.0)); }), 1.0), u_59070}; call(G.mix_26, undefined, t130710, uint32_t(3)); }); double l_59073 = (0.25 + (0.5 * num(({ const Value t130712 = T4_59062; ({ const Value t130713[] = {Value((90.0 + j_59067))}; invoke(t130712, NM(108), SITE(87916), t130713, uint32_t(1)); }); }))));
if (less(h4_59072, Value(1.8), 0)) {
continue;
}
double sw_59074 = (0.06 * std::sin(({ double t130714 = (num(get(K_59060, NM(105), SITE(87917))) * 1.3); (t130714 + j_59067); })));
(void)({ const Value t130715 = P14_59063; ({ const Value t130716[] = {listed({listed({listed({a2_59071, h4_59072}), listed({add(a2_59071, Value(sw_59074)), Value((num(h4_59072) - l_59073))})})}), ({ const Value t130717 = K_59060; ({ const Value t130718[] = {G.BLACK8_1725, Value(0.4)}; invoke(t130717, NM(198), SITE(87918), t130718, uint32_t(2)); }); }), Value(0.6)}; invoke(t130715, NM(213), SITE(87919), t130716, uint32_t(3)); }); });
(void)({ const Value t130719 = P14_59063; ({ const Value t130720[] = {listed({listed({Value((num(add(a2_59071, Value(sw_59074))) - 0.07)), Value((num(h4_59072) - l_59073))}), listed({Value((num(add(a2_59071, Value(sw_59074))) - 0.07)), Value(((num(h4_59072) - l_59073) - 0.2))}), listed({add(add(a2_59071, Value(sw_59074)), Value(0.22)), Value(((num(h4_59072) - l_59073) - 0.2))}), listed({add(add(a2_59071, Value(sw_59074)), Value(0.2)), Value(((num(h4_59072) - l_59073) - 0.12))}), listed({add(add(a2_59071, Value(sw_59074)), Value(0.06)), Value((num(h4_59072) - l_59073))})}), ({ const Value t130721 = T4_59062; ({ const Value t130722[] = {({ Value t130725 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t130725, double(i32((num(({ const Value t130723 = T4_59062; ({ const Value t130724[] = {Value((130.0 + j_59067))}; invoke(t130723, NM(108), SITE(87920), t130724, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t130721, NM(143), SITE(87921), t130722, uint32_t(1)); }); }), Value(false)}; invoke(t130719, NM(211), SITE(87922), t130720, uint32_t(3)); }); });
}
} }
return undefined;
}
// day5 62135
Value w9623(const Call& c) { (void)c;     Value e_59554 = c[0]; 
return Value(less(get(e_59554, NM(189), SITE(88352)), Value(0.6), 0));
}
// function 62547
Value w9667(const Call& c) { (void)c;     Value p_59774 = c[0]; Value q2_59775 = c[1]; 
return Value(({ Value t131924 = element(q2_59775, 1.0); (num(t131924) - num(element(p_59774, 1.0))); }));
}
// function 62669
Value w9679(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59854 = c.fn->held_()[0];  Value __59857 = c[0]; Value e_59858 = c[1]; 
return listed({Value(({ double t132177 = ((-26.0) + (num(e_59858) * 5.2)); (t132177 + (2.4 * num(({ const Value t132176[] = {s2_59854, e_59858}; call(G.hash_29, undefined, t132176, uint32_t(2)); })))); })), Value((9.0 + ({ double t132179 = (13.0 * num(({ const Value t132178[] = {s2_59854, e_59858, Value(1.0)}; call(G.hash_29, undefined, t132178, uint32_t(3)); }))); (t132179 * (1.0 - (std::fabs((num(e_59858) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t132180[] = {s2_59854, e_59858, Value(2.0)}; call(G.hash_29, undefined, t132180, uint32_t(3)); }))))), e_59858});
}
// fireview 63175
Value w9721(const Call& c) { Globals& G = *now_; (void)c;     Value K_60142 = c[0]; Value i_60143 = c[1]; Value T4_60144 = c[2]; 
Value P14_60145 = ({ const Value t133036[] = {K_60142, T4_60144, made(SHAPE(765), {({ const Value t133037 = K_60142; ({ const Value t133038[] = {Value(0.75), get(T4_60144, NM(200), SITE(89286))}; invoke(t133037, NM(356), SITE(89287), t133038, uint32_t(2)); }); })})}; call(G.kit3_1879, undefined, t133036, uint32_t(3)); });
(void)({ const Value t133039 = P14_60145; ({ const Value t133040[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t133041 = K_60142; ({ const Value t133042[] = {({ const Value t133043 = K_60142; ({ const Value t133044[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_60142, NM(252), SITE(89288)))))}; invoke(t133043, NM(199), SITE(89289), t133044, uint32_t(3)); }); }), Value(0.8)}; invoke(t133041, NM(253), SITE(89290), t133042, uint32_t(2)); }); }), Value(false)}; invoke(t133039, NM(211), SITE(89291), t133040, uint32_t(3)); }); });
{ double e_60146 = 0.0;
for (; (e_60146 < 12.0); (e_60146 = (e_60146 + 1.0))) {
{
double a2_60147 = ((-52.0) + (e_60146 * 9.4)); double b_60148 = (6.0 - (std::fabs(a2_60147) * 0.26));
if ((std::fabs(a2_60147) > 11.0)) {
(void)({ const Value t133046 = P14_60145; ({ const Value t133047[] = {Value(a2_60147), Value((b_60148 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t133048[] = {get(i_60143, NM(86), SITE(89292)), Value(e_60146)}; call(G.hash_29, undefined, t133048, uint32_t(2)); }))))), TX(92), Value(e_60146)}; invoke(t133046, NM(229), SITE(89293), t133047, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t133049 = P14_60145; ({ const Value t133050[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t133049, NM(224), SITE(89294), t133050, uint32_t(5)); }); });
(void)({ const Value t133051 = P14_60145; ({ const Value t133052[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t133051, NM(212), SITE(89295), t133052, uint32_t(5)); }); });
(void)({ const Value t133053 = P14_60145; ({ const Value t133054[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t133053, NM(212), SITE(89296), t133054, uint32_t(5)); }); });
(void)({ const Value t133055 = P14_60145; ({ const Value t133056[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_60143, NM(86), SITE(89297)), made(SHAPE(423), {Value(1.0)})}; invoke(t133055, NM(222), SITE(89298), t133056, uint32_t(10)); }); });
(void)({ const Value t133057 = P14_60145; ({ const Value t133058[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t133059 = P14_60145; ({ const Value t133060[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t133059, NM(217), SITE(89299), t133060, uint32_t(1)); }); })}; invoke(t133057, NM(211), SITE(89300), t133058, uint32_t(2)); }); });
(void)({ const Value t133061 = P14_60145; ({ const Value t133062[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_60145, NM(205), SITE(89301)), Value(0.9)}; invoke(t133061, NM(213), SITE(89302), t133062, uint32_t(3)); }); });
return undefined;
}
// function 63613
Value w9761(const Call& c) { (void)c;     Value a2_60412 = c[0]; 
return listed({listed({a2_60412, Value(0.0)}), listed({a2_60412, Value(7.0)})});
}
// dairy 63764
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value K_60503 = c[0]; Value i_60504 = c[1]; Value T4_60505 = c[2]; 
Value P14_60506 = ({ const Value t134097[] = {K_60503, T4_60505, made(SHAPE(177), {Value((less(({ const Value t134098 = T4_60505; ({ const Value t134099[] = {Value(1.0)}; invoke(t134098, NM(108), SITE(89892), t134099, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t134097, uint32_t(3)); });
{ double q2_60507 = 0.0;
for (; (q2_60507 < 2.0); (q2_60507 = (q2_60507 + 1.0))) {
{
double a2_60508 = ((-44.0) + (q2_60507 * 40.0));
(void)({ const Value t134101 = P14_60506; ({ const Value t134102[] = {Value(a2_60508), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t134101, NM(212), SITE(89893), t134102, uint32_t(5)); }); });
(void)({ const Value t134103 = P14_60506; ({ const Value t134104[] = {Value(a2_60508), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t134103, NM(212), SITE(89894), t134104, uint32_t(6)); }); });
(void)({ const Value t134105 = P14_60506; ({ const Value t134106[] = {({ const Value t134107 = global(NM(136), SITE(89895)); ({ const Value t134108[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w9779, "", 2, {Value(a2_60508)}, 2))}; invoke(t134107, NM(80), SITE(89896), t134108, uint32_t(2)); }); }), get(P14_60506, NM(205), SITE(89897)), Value(1.2)}; invoke(t134105, NM(213), SITE(89898), t134106, uint32_t(3)); }); });
(void)({ const Value t134109 = P14_60506; ({ const Value t134110[] = {listed({listed({Value((a2_60508 - 1.0)), Value(4.2)}), listed({Value((a2_60508 + 2.0)), Value(6.4)}), listed({Value((a2_60508 + 32.0)), Value(6.4)}), listed({Value((a2_60508 + 35.0)), Value(4.2)})}), ({ const Value t134111 = P14_60506; ({ const Value t134112[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t134111, NM(217), SITE(89899), t134112, uint32_t(1)); }); })}; invoke(t134109, NM(211), SITE(89900), t134110, uint32_t(2)); }); });
if (less(get(get(K_60503, NM(154), SITE(89901)), NM(189), SITE(89902)), Value(0.02), 1)) {
{ double e_60511 = 0.0;
for (; (e_60511 < 6.0); (e_60511 = (e_60511 + 1.0))) {
(void)({ const Value t134114 = P14_60506; ({ const Value t134115[] = {Value(((a2_60508 + 3.0) + (e_60511 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t134114, NM(225), SITE(89903), t134115, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t134116(listed({Value(34.0), Value(41.0)})); t134116.next();) { Value a2_60512 = t134116.now();
{
(void)({ const Value t134117 = P14_60506; ({ const Value t134118[] = {a2_60512, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t134117, NM(223), SITE(89904), t134118, uint32_t(5)); }); });
(void)({ const Value t134119 = P14_60506; ({ const Value t134120[] = {({ const Value t134121 = global(NM(136), SITE(89905)); ({ const Value t134122[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9780, "", 2, {a2_60512}, 2))}; invoke(t134121, NM(80), SITE(89906), t134122, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t134119, NM(211), SITE(89907), t134120, uint32_t(2)); }); });
}
}
(void)({ const Value t134123 = K_60503; ({ const Value t134124[] = {({ Obj* t134125 = object(4); copyInto(t134125, i_60504); t134125->put(NM(64), Value((num(get(i_60504, NM(64), SITE(89908))) - 16.0))); t134125->put(NM(92), get(i_60504, NM(86), SITE(89909))); t134125->put(NM(108), get(T4_60505, NM(108), SITE(89910))); Value{t134125}; }), TX(6060), made(SHAPE(1154), {Value(10.0), Value(30.0), listed({listed({TX(7306), TX(7307)}), listed({TX(7307), TX(7306)})})})}; invoke(t134123, NM(1429), SITE(89911), t134124, uint32_t(3)); }); });
(void)({ const Value t134126 = P14_60506; ({ const Value t134127[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t134126, NM(213), SITE(89912), t134127, uint32_t(3)); }); });
return undefined;
}
// snowboarders 64621
Value w9882(const Call& c) { Globals& G = *now_; (void)c;     Value K_61064 = c[0]; Value q2_61065 = c[1]; Value T4_61066 = c[2]; 
Value P14_61067 = f92(K_61064, T4_61066, undefined);
(void)({ const Value t135416[] = {K_61064, q2_61065, Value((-5.0)), TX(2040), Value(4.8), ({ Value t135417 = G.PAINT2_1909; element(t135417, Jmod((std::fabs(num(get(q2_61065, NM(92), SITE(90754)))) + 3.0), 7.0)); })}; call(G.lying2_1910, undefined, t135416, uint32_t(6)); });
{ double e_61068 = 0.0;
for (; (e_61068 < 3.0); (e_61068 = (e_61068 + 1.0))) {
{
(void)({ const Value t135419[] = {K_61064, q2_61065, Value((e_61068 * 1.6)), made(SHAPE(1500), {Value((truthy(double(i32(e_61068) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t135420 = listed({TX(7364), TX(6319), TX(7365)}); element(t135420, e_61068); })}), Value(e_61068)}; call(G.one4_1905, undefined, t135419, uint32_t(5)); });
(void)({ const Value t135421 = P14_61067; ({ const Value t135422[] = {Value(((e_61068 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t135423 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t135423, e_61068); })}; invoke(t135421, NM(212), SITE(90755), t135422, uint32_t(5)); }); });
}
} }
return undefined;
}
// drillrig 64756
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_61148 = c[0]; Value q2_61149 = c[1]; Value T4_61150 = c[2]; 
Value P14_61151 = f92(K_61148, T4_61150, undefined);
(void)({ const Value t135598 = T4_61150; ({ const Value t135599[] = {get(T4_61150, NM(0), SITE(90862)), get(T4_61150, NM(33), SITE(90863)), Value(4.0)}; invoke(t135598, NM(289), SITE(90864), t135599, uint32_t(3)); }); });
(void)({ const Value t135600 = P14_61151; ({ const Value t135601[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t135600, NM(212), SITE(90865), t135601, uint32_t(5)); }); });
(void)({ const Value t135602 = P14_61151; ({ const Value t135603[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t135602, NM(212), SITE(90866), t135603, uint32_t(5)); }); });
(void)({ const Value t135604 = P14_61151; ({ const Value t135605[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t135604, NM(212), SITE(90867), t135605, uint32_t(5)); }); });
(void)({ const Value t135606 = P14_61151; ({ const Value t135607[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t135606, NM(211), SITE(90868), t135607, uint32_t(2)); }); });
(void)({ const Value t135608 = P14_61151; ({ const Value t135609[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t135608, NM(224), SITE(90869), t135609, uint32_t(5)); }); });
(void)({ const Value t135610 = P14_61151; ({ const Value t135611[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t135610, NM(213), SITE(90870), t135611, uint32_t(3)); }); });
(void)({ const Value t135612 = P14_61151; ({ const Value t135613[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t135612, NM(225), SITE(90871), t135613, uint32_t(4)); }); });
if (truthy(({ const Value t135615 = ({ const Value t135614[] = {K_61148}; call(G.day7_1904, undefined, t135614, uint32_t(1)); }); !truthy(t135615) ? t135615 : Value(less(get(get(K_61148, NM(102), SITE(90872)), NM(468), SITE(90873)), Value(0.3), 0)); }))) {
{ double e_61152 = 0.0;
for (; (e_61152 < 5.0); (e_61152 = (e_61152 + 1.0))) {
{
Value u_61153 = ({ Value t135617 = get(K_61148, NM(105), SITE(90874)); f47(t135617, 0.3, e_61152, Value(5.0), undefined); });
(void)({ Value t135627 = get(K_61148, NM(110), SITE(90875)); Value t135628 = ({ const Value t135618 = P14_61151; ({ const Value t135619[] = {Value(((-2.9) - (num(u_61153) * 3.0)))}; invoke(t135618, NM(90), SITE(90876), t135619, uint32_t(1)); }); }); Value t135629 = ({ const Value t135620 = P14_61151; ({ const Value t135621[] = {Value((0.4 + (num(u_61153) * 1.6)))}; invoke(t135620, NM(207), SITE(90877), t135621, uint32_t(1)); }); }); double t135630 = ({ double t135622 = (0.5 + (1.4 * num(u_61153))); (t135622 * num(get(P14_61151, NM(200), SITE(90878)))); }); Value t135631 = ({ const Value t135623 = K_61148; ({ const Value t135624[] = {get(get(K_61148, NM(154), SITE(90879)), NM(246), SITE(90880)), ({ const Value t135625 = get(K_61148, NM(154), SITE(90881)); ({ const Value t135626[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t135625, NM(237), SITE(90882), t135626, uint32_t(1)); }); }), Value(0.6)}; invoke(t135623, NM(199), SITE(90883), t135624, uint32_t(3)); }); }); double t135632 = (0.3 * (1.0 - num(u_61153))); f55(t135627, t135628, t135629, t135630, t135631, Value(t135632), Value(e_61152)); });
}
} }
}
if (truthy(({ const Value t135633[] = {K_61148}; call(G.out5_1902, undefined, t135633, uint32_t(1)); }))) {
(void)({ const Value t135634[] = {K_61148, q2_61149, Value((-5.4)), made(SHAPE(1503), {Value(1.0), Value(4.0), TX(7382), TX(615)})}; call(G.one4_1905, undefined, t135634, uint32_t(4)); });
}
return undefined;
}
// big3 65483
Value f9972(Value t_61631, double a2_61632, double b_61633, double h4_61634, Value q2_61635, double on13_61636, double tilt2_61637, Value K_61624, Value P14_61627, Value d_61628) { Globals& G = *now_; if (missing(tilt2_61637)) tilt2_61637 = 0.0; 
Value c2_61638 = get(K_61624, NM(110), SITE(91683));
(void)({ const Value t136939 = c2_61638; invoke(t136939, NM(54), SITE(91684), nullptr, uint32_t(0)); });
(void)({ const Value t136940 = c2_61638; ({ const Value t136941[] = {({ const Value t136942 = P14_61627; ({ const Value t136943[] = {Value(a2_61632)}; invoke(t136942, NM(90), SITE(91685), t136943, uint32_t(1)); }); }), ({ const Value t136944 = P14_61627; ({ const Value t136945[] = {Value(b_61633)}; invoke(t136944, NM(207), SITE(91686), t136945, uint32_t(1)); }); })}; invoke(t136940, NM(165), SITE(91687), t136941, uint32_t(2)); }); });
(void)({ const Value t136946 = c2_61638; ({ const Value t136947[] = {Value(tilt2_61637)}; invoke(t136946, NM(531), SITE(91688), t136947, uint32_t(1)); }); });
(void)({ const Value t136950 = ({ const Value t136948 = K_61624; ({ const Value t136949[] = {Value((h4_61634 * num(get(P14_61627, NM(200), SITE(91689))))), Value(700.0)}; invoke(t136948, NM(255), SITE(91690), t136949, uint32_t(2)); }); }); set(c2_61638, NM(48), t136950, SITE(91691)); t136950; });
(void)({ const Value t136951 = TX(34); set(c2_61638, NM(52), t136951, SITE(91692)); t136951; });
(void)({ const Value t136952 = TX(72); set(c2_61638, NM(138), t136952, SITE(91693)); t136952; });
(void)({ const Value t136955 = ({ const Value t136953 = P14_61627; ({ const Value t136954[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t136953, NM(156), SITE(91694), t136954, uint32_t(1)); }); }); set(c2_61638, NM(140), t136955, SITE(91695)); t136955; });
(void)({ const double t136956 = Jmax(2.0, (0.3 * num(get(P14_61627, NM(200), SITE(91696))))); set(c2_61638, NM(144), Value(t136956), SITE(91697)); t136956; });
(void)({ const Value t136957 = c2_61638; ({ const Value t136958[] = {t_61631, Value(0.0), Value(0.0)}; invoke(t136957, NM(1701), SITE(91698), t136958, uint32_t(3)); }); });
(void)({ const Value t136967 = ({ const Value t136959 = K_61624; ({ const Value t136960[] = {({ const Value t136961 = K_61624; ({ const Value t136962[] = {({ const Value t136963 = get(K_61624, NM(154), SITE(91699)); ({ const Value t136964[] = {q2_61635}; invoke(t136963, NM(237), SITE(91700), t136964, uint32_t(1)); }); }), ({ const Value t136965 = K_61624; ({ const Value t136966[] = {q2_61635, G.WHITE2_274, Value(0.4)}; invoke(t136965, NM(199), SITE(91701), t136966, uint32_t(3)); }); }), Value((num(d_61628) * on13_61636))}; invoke(t136961, NM(199), SITE(91702), t136962, uint32_t(3)); }); })}; invoke(t136959, NM(198), SITE(91703), t136960, uint32_t(1)); }); }); set(c2_61638, NM(49), t136967, SITE(91704)); t136967; });
(void)({ const Value t136968 = c2_61638; ({ const Value t136969[] = {t_61631, Value(0.0), Value(0.0)}; invoke(t136968, NM(53), SITE(91705), t136969, uint32_t(3)); }); });
(void)({ const Value t136970 = c2_61638; invoke(t136970, NM(61), SITE(91706), nullptr, uint32_t(0)); });
if (truthy(on13_61636)) {
(void)({ const Value t136971 = P14_61627; ({ const Value t136972[] = {Value(a2_61632), Value((b_61633 + (h4_61634 * 0.4))), Value((h4_61634 * 1.4)), q2_61635, Value(0.3)}; invoke(t136971, NM(227), SITE(91707), t136972, uint32_t(5)); }); });
}
return undefined;
}
// rapids 65641
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K_61724 = c[0]; Value i_61725 = c[1]; Value T4_61726 = c[2]; 
Value c2_61727 = get(K_61724, NM(110), SITE(91830)); Value R3_61728 = ({ const Value t137199 = get(({ Value t137197 = get(K_61724, NM(351), SITE(91831)); element(t137197, get(K_61724, NM(352), SITE(91832))); }), NM(400), SITE(91833)); truthy(t137199) ? t137199 : get(({ Value t137198 = get(K_61724, NM(351), SITE(91834)); element(t137198, get(K_61724, NM(354), SITE(91835))); }), NM(400), SITE(91836)); });
if (!truthy(R3_61728)) {
return undefined;
}
Value day_2_61729 = get(get(K_61724, NM(154), SITE(91837)), NM(231), SITE(91838)); Value foam_61730 = ({ const Value t137200 = K_61724; ({ const Value t137201[] = {get(get(K_61724, NM(154), SITE(91839)), NM(63), SITE(91840)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_61729))))}; invoke(t137200, NM(199), SITE(91841), t137201, uint32_t(3)); }); });
for (Walk t137202(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t137202.next();) { const Value t137203 = listOf(t137202.now()); Value z_61731 = element(t137203, 0.0); Value n3_61732 = element(t137203, 1.0); Value w_61733 = element(t137203, 2.0);
{
double m3_61734 = ({ Value t137204 = get(K_61724, NM(166), SITE(91842)); (num(t137204) / num(add(z_61731, get(K_61724, NM(257), SITE(91843))))); }); Value y_61735 = ({ const Value t137205 = K_61724; ({ const Value t137206[] = {get(R3_61728, NM(401), SITE(91844)), z_61731}; invoke(t137205, NM(269), SITE(91845), t137206, uint32_t(2)); }); });
(void)({ const Value t137207 = c2_61727; invoke(t137207, NM(141), SITE(91846), nullptr, uint32_t(0)); });
{ Box* e_61736 = box(Value(0.0));
for (bool t137208 = false;; t137208 = true) { if (t137208) { e_61736 = box(e_61736->v); (e_61736->v = Value((num(e_61736->v) + 1.0)));
 } if (!less(e_61736->v, n3_61732, 0)) break;
{
double a2_61738 = ((num(f9987(1.0, i_61725, e_61736, z_61731)) - 0.5) * 92.0); double b_61739 = Jmax(0.0, (1.0 - (std::fabs(a2_61738) / 50.0))); double u_61740 = (0.6 + (0.4 * std::sin(({ double t137210 = ({ Value t137209 = get(K_61724, NM(105), SITE(91847)); (num(t137209) * num(add(Value(2.2), f9987(2.0, i_61725, e_61736, z_61731)))); }); (t137210 + (num(f9987(3.0, i_61725, e_61736, z_61731)) * 9.0)); })))); double H6_61741 = ((((0.5 + (1.1 * num(f9987(4.0, i_61725, e_61736, z_61731)))) * num(w_61733)) * u_61740) * b_61739); double W8_61742 = ((2.0 + (4.0 * num(f9987(5.0, i_61725, e_61736, z_61731)))) * b_61739); Value x_61743 = ({ const Value t137211 = K_61724; ({ const Value t137212[] = {add(get(i_61725, NM(64), SITE(91848)), Value(a2_61738)), z_61731}; invoke(t137211, NM(268), SITE(91849), t137212, uint32_t(2)); }); });
(void)({ const Value t137213 = c2_61727; ({ const Value t137214[] = {Value((num(x_61743) - (W8_61742 * m3_61734))), add(y_61735, Value(0.8))}; invoke(t137213, NM(148), SITE(91850), t137214, uint32_t(2)); }); });
(void)({ const Value t137215 = c2_61727; ({ const Value t137216[] = {Value((num(x_61743) - ((W8_61742 * 0.3) * m3_61734))), Value((num(y_61735) - ((H6_61741 * m3_61734) * 0.5))), x_61743, Value((num(y_61735) - (H6_61741 * m3_61734)))}; invoke(t137215, NM(329), SITE(91851), t137216, uint32_t(4)); }); });
(void)({ const Value t137217 = c2_61727; ({ const Value t137218[] = {add(x_61743, Value(((W8_61742 * 0.24) * m3_61734))), Value((num(y_61735) - ((H6_61741 * m3_61734) * 0.4))), add(x_61743, Value((W8_61742 * m3_61734))), add(y_61735, Value(0.8))}; invoke(t137217, NM(329), SITE(91852), t137218, uint32_t(4)); }); });
}
} }
(void)({ const Value t137221 = ({ const Value t137219 = K_61724; ({ const Value t137220[] = {foam_61730, Value(0.8)}; invoke(t137219, NM(198), SITE(91853), t137220, uint32_t(2)); }); }); set(c2_61727, NM(49), t137221, SITE(91854)); t137221; });
(void)({ const Value t137222 = c2_61727; invoke(t137222, NM(143), SITE(91855), nullptr, uint32_t(0)); });
if (less(z_61731, Value(100.0), 1)) {
{ Box* e_61745 = box(Value(0.0));
for (bool t137223 = false;; t137223 = true) { if (t137223) { e_61745 = box(e_61745->v); (e_61745->v = Value((num(e_61745->v) + 1.0)));
 } if (!less(e_61745->v, Value(5.0), 0)) break;
{
Value x_61747 = ({ const Value t137224 = K_61724; ({ const Value t137225[] = {({ Value t137226 = get(i_61725, NM(64), SITE(91856)); add(t137226, Value(((num(f9988(1.0, i_61725, e_61745, z_61731)) - 0.5) * 80.0))); }), z_61731}; invoke(t137224, NM(268), SITE(91857), t137225, uint32_t(2)); }); }); double r_61748 = ((0.8 + (1.6 * num(f9988(2.0, i_61725, e_61745, z_61731)))) * m3_61734);
(void)({ const Value t137227 = c2_61727; invoke(t137227, NM(141), SITE(91858), nullptr, uint32_t(0)); });
(void)({ const Value t137228 = c2_61727; ({ const Value t137229[] = {Value((num(x_61747) - (r_61748 * 1.4))), add(y_61735, Value(1.0))}; invoke(t137228, NM(148), SITE(91859), t137229, uint32_t(2)); }); });
(void)({ const Value t137230 = c2_61727; ({ const Value t137231[] = {Value((num(x_61747) - r_61748)), Value((num(y_61735) - (r_61748 * 0.7)))}; invoke(t137230, NM(147), SITE(91860), t137231, uint32_t(2)); }); });
(void)({ const Value t137232 = c2_61727; ({ const Value t137233[] = {add(x_61747, Value((r_61748 * 0.2))), Value((num(y_61735) - r_61748))}; invoke(t137232, NM(147), SITE(91861), t137233, uint32_t(2)); }); });
(void)({ const Value t137234 = c2_61727; ({ const Value t137235[] = {add(x_61747, Value((r_61748 * 1.2))), Value((num(y_61735) - (r_61748 * 0.5)))}; invoke(t137234, NM(147), SITE(91862), t137235, uint32_t(2)); }); });
(void)({ const Value t137236 = c2_61727; ({ const Value t137237[] = {add(x_61747, Value((r_61748 * 1.5))), add(y_61735, Value(1.0))}; invoke(t137236, NM(147), SITE(91863), t137237, uint32_t(2)); }); });
(void)({ const Value t137238 = c2_61727; invoke(t137238, NM(146), SITE(91864), nullptr, uint32_t(0)); });
(void)({ const Value t137245 = ({ const Value t137239 = K_61724; ({ const Value t137240[] = {({ const Value t137241 = K_61724; ({ const Value t137242[] = {z_61731, ({ const Value t137243 = get(K_61724, NM(154), SITE(91865)); ({ const Value t137244[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t137243, NM(237), SITE(91866), t137244, uint32_t(1)); }); })}; invoke(t137241, NM(256), SITE(91867), t137242, uint32_t(2)); }); })}; invoke(t137239, NM(198), SITE(91868), t137240, uint32_t(1)); }); }); set(c2_61727, NM(49), t137245, SITE(91869)); t137245; });
(void)({ const Value t137246 = c2_61727; invoke(t137246, NM(143), SITE(91870), nullptr, uint32_t(0)); });
}
} }
}
{ double e_61750 = 0.0;
for (; (e_61750 < 4.0); (e_61750 = (e_61750 + 1.0))) {
{
Value u_61751 = ({ Value t137248 = get(K_61724, NM(105), SITE(91871)); f47(t137248, 0.5, e_61750, Value(4.0), undefined); }); Value h4_61752 = ({ const Value t137249[] = {get(i_61725, NM(86), SITE(91872)), Value(e_61750), z_61731}; call(G.hash_29, undefined, t137249, uint32_t(3)); });
(void)({ Value t137254 = ({ const Value t137250 = K_61724; ({ const Value t137251[] = {({ Value t137253 = ({ Value t137252 = get(i_61725, NM(64), SITE(91873)); add(t137252, Value(((num(h4_61752) - 0.5) * 60.0))); }); add(t137253, Value((num(u_61751) * 4.0))); }), z_61731}; invoke(t137250, NM(268), SITE(91874), t137251, uint32_t(2)); }); }); double t137255 = (num(y_61735) - ((1.0 + (num(u_61751) * 1.6)) * m3_61734)); double t137256 = ((0.6 + (1.2 * num(u_61751))) * m3_61734); double t137257 = (0.22 * (1.0 - num(u_61751))); f55(c2_61727, t137254, Value(t137255), t137256, foam_61730, Value(t137257), Value(e_61750)); });
}
} }
}
}
return undefined;
}
// aloe 66555
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62038 = c[0]; 
double T4_62040 = (0.24 + (0.3 * num(f10048(1.0, s2_62038)))); Value L2_62041 = Value(array()); Value W8_62042 = Value(array()); double n3_62043 = 11.0;
{ double i_62045 = 0.0;
for (; (i_62045 < n3_62043); (i_62045 = (i_62045 + 1.0))) {
{
double a2_62046 = ((-1.7) + ((3.4 * i_62045) / (n3_62043 - 1.0))); double r_62047 = (0.36 + (0.06 * num(f10048((3.0 + i_62045), s2_62038)))); double x_62048 = (std::sin(a2_62046) * r_62047); double y_62049 = (T4_62040 + ((std::cos(a2_62046) * r_62047) * 0.8));
(void)({ const Value t137648 = L2_62041; ({ const Value t137649[] = {listed({listed({Value((-0.03)), Value((T4_62040 - 0.02))}), listed({Value((x_62048 * 0.55)), Value(((T4_62040 + ((y_62049 - T4_62040) * 0.55)) + 0.05))}), listed({Value(x_62048), Value((y_62049 + 0.03))}), listed({Value((x_62048 * 0.6)), Value(((T4_62040 + ((y_62049 - T4_62040) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_62040 - 0.02))})})}; invoke(t137648, NM(5), SITE(92036), t137649, uint32_t(1)); }); });
}
} }
(void)({ const Value t137650 = L2_62041; ({ const Value t137651[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_62040 * 0.8))}), listed({Value((-0.05)), Value(T4_62040)}), listed({Value(0.05), Value(T4_62040)}), listed({Value(0.09), Value((T4_62040 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t137650, NM(5), SITE(92037), t137651, uint32_t(1)); }); });
{ double i_62050 = 0.0;
for (; (i_62050 < 3.0); (i_62050 = (i_62050 + 1.0))) {
{
double x_62051 = ((i_62050 - 1.0) * 0.13);
(void)({ const Value t137653 = W8_62042; ({ const Value t137654[] = {({ const Value t137655[] = {Value((x_62051 * 0.3)), Value((T4_62040 + 0.1)), Value(x_62051), Value((0.74 + (0.06 * num(f10048((30.0 + i_62050), s2_62038))))), Value(0.008)}; call(G.stick2_1956, undefined, t137655, uint32_t(5)); }), listed({listed({Value((x_62051 - 0.035)), Value((0.72 + (0.06 * num(f10048((30.0 + i_62050), s2_62038)))))}), listed({Value((x_62051 - 0.02)), Value((0.96 + (0.04 * num(f10048((40.0 + i_62050), s2_62038)))))}), listed({Value((x_62051 + 0.02)), Value((0.96 + (0.04 * num(f10048((40.0 + i_62050), s2_62038)))))}), listed({Value((x_62051 + 0.035)), Value((0.72 + (0.06 * num(f10048((30.0 + i_62050), s2_62038)))))})})}; invoke(t137653, NM(5), SITE(92038), t137654, uint32_t(2)); }); });
}
} }
return ({ const Value t137656[] = {L2_62041, W8_62042}; call(G.many2_1955, undefined, t137656, uint32_t(2)); });
}
// giraffes 66950
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K_62247 = c[0]; Value q2_62248 = c[1]; Value T4_62249 = c[2]; 
Value n3_62250 = ({ const Value t137927[] = {T4_62249, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1999, undefined, t137927, uint32_t(4)); });
if (less(({ const Value t137928 = T4_62249; ({ const Value t137929[] = {Value(3.0)}; invoke(t137928, NM(108), SITE(92163), t137929, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2529(K_62247, q2_62248, T4_62249, TX(1334), n3_62250, 6.5, 1.3, 120.0, made(SHAPE(1618), {Value(function(w10114, "each", 1, {}, 2))}));
} else {
(void)({ double t137930 = (7.0 * num(n3_62250)); f2527(K_62247, q2_62248, T4_62249, TX(1334), n3_62250, t137930, made(SHAPE(1623), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// whalebones 67395
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K_62608 = c[0]; Value q2_62609 = c[1]; Value T4_62610 = c[2]; 
Value P14_62611 = ({ const Value t138982[] = {K_62608, q2_62609, T4_62610}; call(G.straight2_1998, undefined, t138982, uint32_t(3)); }); Value bone2_62612 = ({ const Value t138983 = T4_62610; ({ const Value t138984[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t138983, NM(143), SITE(92818), t138984, uint32_t(1)); }); }); Value dark4_62613 = ({ const Value t138985 = T4_62610; ({ const Value t138986[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t138985, NM(143), SITE(92819), t138986, uint32_t(1)); }); });
{ double e_62626 = 0.0;
for (; (e_62626 < 5.0); (e_62626 = (e_62626 + 1.0))) {
(void)({ const Value t138988 = P14_62611; ({ const Value t138989[] = {f10192(listed({listed({Value(((-3.0) - (e_62626 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_62626 * 0.4))), Value((0.32 - (0.03 * e_62626))), Value(((-2.82) - (e_62626 * 0.4))), Value((0.32 - (0.03 * e_62626)))}), listed({Value(((-2.64) - (e_62626 * 0.4))), Value((0.32 - (0.03 * e_62626))), Value(((-2.64) - (e_62626 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_62626) & i32(1.0))) ? dark4_62613 : bone2_62612)}; invoke(t138988, NM(211), SITE(92820), t138989, uint32_t(2)); }); });
} }
{ double e_62627 = 0.0;
for (; (e_62627 < 6.0); (e_62627 = (e_62627 + 1.0))) {
{
double a2_62628 = ((-2.3) + (e_62627 * 0.52)); double h4_62629 = ({ double t138991 = (2.2 - (0.17 * std::fabs((e_62627 - 2.0)))); (t138991 + (0.1 * std::sin((e_62627 * 5.0)))); });
(void)({ const Value t138992 = P14_62611; ({ const Value t138993[] = {f10192(listed({listed({Value(a2_62628), Value(0.0)}), listed({Value((a2_62628 - 0.12)), Value((h4_62629 * 0.72)), Value((a2_62628 + 0.42)), Value((h4_62629 * 0.95))}), listed({Value((a2_62628 + 0.62)), Value((h4_62629 * 1.03)), Value((a2_62628 + 1.0)), Value((h4_62629 * 1.02))}), listed({Value((a2_62628 + 0.66)), Value((h4_62629 * 0.96)), Value((a2_62628 + 0.5)), Value((h4_62629 * 0.86))}), listed({Value((a2_62628 + 0.12)), Value((h4_62629 * 0.62)), Value((a2_62628 + 0.17)), Value(0.0)})})), bone2_62612}; invoke(t138992, NM(211), SITE(92821), t138993, uint32_t(2)); }); });
}
} }
(void)({ const Value t138994 = P14_62611; ({ const Value t138995[] = {f10192(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_62612}; invoke(t138994, NM(211), SITE(92822), t138995, uint32_t(2)); }); });
(void)({ const Value t138996 = P14_62611; ({ const Value t138997[] = {f10192(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_62613}; invoke(t138996, NM(211), SITE(92823), t138997, uint32_t(2)); }); });
return undefined;
}
// inside6 67504
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_62658 = c[0]; Value s2_62659 = c[1]; 
return ({ const Value t139083 = get(K_62658, NM(154), SITE(92879)); ({ const Value t139084[] = {({ const Value t139085[] = {s2_62659, Value(773.0)}; call(G.hash_29, undefined, t139085, uint32_t(2)); }), ({ const Value t139086[] = {s2_62659, Value(774.0)}; call(G.hash_29, undefined, t139086, uint32_t(2)); })}; invoke(t139083, NM(239), SITE(92880), t139084, uint32_t(2)); }); });
}
// function 67668
Value w10225(const Call& c) { (void)c;   const Value T4_62790 = c.fn->held_()[0]; const Value K_62788 = c.fn->held_()[1]; const Value i_62789 = c.fn->held_()[2];   
return f10222(listed({listed({TX(1031), Value((-27.0)), Value(1.0)}), listed({TX(1141), Value((-22.0)), Value(1.0)}), listed({TX(1335), Value(22.0), Value((-1.0))}), listed({TX(1335), Value(25.0), Value((-1.0))}), listed({TX(1335), Value(29.0), Value((-1.0))}), listed({TX(7475), Value(12.0), Value((-1.0))}), listed({TX(7475), Value(14.5), Value((-1.0))}), listed({TX(1334), Value(36.0), Value((-1.0))}), listed({TX(7474), Value((-13.0)), Value(1.0)}), listed({TX(7474), Value((-10.0)), Value(1.0)}), listed({TX(863), Value(3.0), Value(1.0)}), listed({TX(865), Value((-38.0)), Value(1.0)})}), T4_62790, K_62788, i_62789);
}
// bathing 67899
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value K_62945 = c[0]; Value i_62946 = c[1]; Value T4_62947 = c[2]; 
if (!truthy(({ const Value t139972[] = {K_62945, i_62946, Value((-20.0)), Value(20.0)}; call(G.wide2_2019, undefined, t139972, uint32_t(4)); }))) {
return undefined;
}
Value y_62948 = ({ const Value t139973 = K_62945; ({ const Value t139974[] = {Value(G.RIVER2_2027), get(i_62946, NM(88), SITE(93512))}; invoke(t139973, NM(269), SITE(93513), t139974, uint32_t(2)); }); }); Value P14_62949 = ({ const Value t139975[] = {K_62945, get(T4_62947, NM(90), SITE(93514)), y_62948, get(T4_62947, NM(200), SITE(93515)), get(T4_62947, NM(204), SITE(93516))}; call(G.pen4_1730, undefined, t139975, uint32_t(5)); });
Value lit6_62950 = ({ const Value t139976[] = {K_62945, get(i_62946, NM(86), SITE(93517)), Value((-1.0))}; call(G.day10_1981, undefined, t139976, uint32_t(3)); });
(void)({ const Value t139977[] = {K_62945, Value((1.0 - num(lit6_62950))), Value(function(w10252, "", 0, {K_62945, i_62946, T4_62947}, 2))}; call(G.show_1983, undefined, t139977, uint32_t(3)); });
(void)({ const Value t139978[] = {K_62945, lit6_62950, Value(function(w10253, "", 0, {i_62946, K_62945, y_62948, T4_62947, P14_62949}, 2))}; call(G.show_1983, undefined, t139978, uint32_t(3)); });
return undefined;
}
// mosque 68104
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value K_63059 = c[0]; Value i_63060 = c[1]; Value T4_63061 = c[2]; 
if (!truthy(({ const Value t140375[] = {K_63059, i_63060, Value((-16.0)), Value(16.0)}; call(G.wide2_2019, undefined, t140375, uint32_t(4)); }))) {
return undefined;
}
Value P14_63062 = ({ const Value t140376[] = {K_63059, i_63060, T4_63061}; call(G.at5_2018, undefined, t140376, uint32_t(3)); }); Value w_63063 = ({ const Value t140377 = T4_63061; ({ const Value t140378[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t140377, NM(206), SITE(93813), t140378, uint32_t(1)); }); }); Value g_63064 = ({ const Value t140379 = T4_63061; ({ const Value t140380[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t140379, NM(206), SITE(93814), t140380, uint32_t(1)); }); }); Value lit6_63065 = ({ const Value t140381 = get(K_63059, NM(154), SITE(93815)); ({ const Value t140382[] = {({ const Value t140383[] = {get(i_63060, NM(86), SITE(93816)), Value(772.0)}; call(G.hash_29, undefined, t140383, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t140381, NM(81), SITE(93817), t140382, uint32_t(4)); }); });
(void)({ const Value t140384 = P14_63062; ({ const Value t140385[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_63063}; invoke(t140384, NM(212), SITE(93818), t140385, uint32_t(5)); }); });
(void)({ const Value t140386 = P14_63062; ({ const Value t140387[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_63064}; invoke(t140386, NM(212), SITE(93819), t140387, uint32_t(5)); }); });
{ double e_63067 = 0.0;
for (; (e_63067 < 5.0); (e_63067 = (e_63067 + 1.0))) {
{
double x_63068 = ((-8.0) + (e_63067 * 2.6));
(void)({ const Value t140389 = P14_63062; ({ const Value t140390[] = {listed({listed({Value(x_63068), Value(0.0)}), listed({Value(x_63068), Value(2.4)}), listed({Value((x_63068 + 0.7)), Value(3.4)}), listed({Value((x_63068 + 1.4)), Value(2.4)}), listed({Value((x_63068 + 1.4)), Value(0.0)})}), ({ const Value t140391 = T4_63061; ({ const Value t140392[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t140391, NM(206), SITE(93820), t140392, uint32_t(1)); }); })}; invoke(t140389, NM(211), SITE(93821), t140390, uint32_t(2)); }); });
if (less(lit6_63065, Value(0.02), 1)) {
(void)({ const Value t140393 = P14_63062; ({ const Value t140394[] = {listed({listed({Value(x_63068), Value(0.0)}), listed({Value(x_63068), Value(2.4)}), listed({Value((x_63068 + 0.7)), Value(3.4)}), listed({Value((x_63068 + 1.4)), Value(2.4)}), listed({Value((x_63068 + 1.4)), Value(0.0)})}), ({ const Value t140395 = K_63059; ({ const Value t140396[] = {G.WARM9_1987, Value((0.7 * num(lit6_63065)))}; invoke(t140395, NM(198), SITE(93822), t140396, uint32_t(2)); }); }), Value(false)}; invoke(t140393, NM(211), SITE(93823), t140394, uint32_t(3)); }); });
}
}
} }

(void)f10268((-2.0), 5.4, 2.9, P14_63062, g_63064);
(void)({ const Value t140397 = P14_63062; ({ const Value t140398[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_63063}; invoke(t140397, NM(212), SITE(93824), t140398, uint32_t(5)); }); });
(void)({ const Value t140399 = P14_63062; ({ const Value t140400[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_63064}; invoke(t140399, NM(212), SITE(93825), t140400, uint32_t(5)); }); });
(void)({ const Value t140401 = P14_63062; ({ const Value t140402[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_63064}; invoke(t140401, NM(212), SITE(93826), t140402, uint32_t(5)); }); });
(void)f10268(7.1, 13.4, 1.1, P14_63062, g_63064);
if (less(lit6_63065, Value(0.2), 1)) {
(void)({ const Value t140403 = P14_63062; ({ const Value t140404[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t140405 = K_63059; ({ const Value t140406[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_63065}; invoke(t140405, NM(198), SITE(93827), t140406, uint32_t(2)); }); })}; invoke(t140403, NM(215), SITE(93828), t140404, uint32_t(4)); }); });
}
{ double j_63075 = 0.0;
for (; (j_63075 < 4.0); (j_63075 = (j_63075 + 1.0))) {
(void)({ const Value t140408 = K_63059; ({ const Value t140409[] = {Value(({ double t140410 = (num(get(i_63060, NM(64), SITE(93829))) - 11.0); (t140410 - (j_63075 * 1.4)); })), Value((num(get(i_63060, NM(88), SITE(93830))) - 1.0)), ({ Obj* t140411 = object(5); copyInto(t140411, ({ const Value t140412 = K_63059; ({ const Value t140413[] = {Value(Jmod(num(({ Value t140414 = get(i_63060, NM(86), SITE(93831)); add(t140414, Value(j_63075)); })), 47.0))}; invoke(t140412, NM(330), SITE(93832), t140413, uint32_t(1)); }); })); t140411->put(NM(112), TX(347)); t140411->put(NM(113), TX(347)); t140411->put(NM(125), Value(1.0)); t140411->put(NM(126), TX(330)); Value{t140411}; })}; invoke(t140408, NM(107), SITE(93833), t140409, uint32_t(3)); }); });
} }
(void)({ Value t140415 = add(get(i_63060, NM(64), SITE(93834)), Value(12.0)); Value t140416 = get(i_63060, NM(88), SITE(93835)); Value t140417 = get(i_63060, NM(86), SITE(93836)); f2526(K_63059, TX(7526), t140415, t140416, Value(9.0), t140417, get(T4_63061, NM(206), SITE(93837)), undefined, undefined); });
return undefined;
}
// cloth 68977
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63371 = c[0]; 
const Value t141245 = S37_63371; needObject(t141245); Value P14_63372 = get(t141245, NM(614), SITE(94341));
(void)({ const Value t141246 = P14_63372; ({ const Value t141247[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_63371, NM(596), SITE(94342)), get(S37_63371, NM(792), SITE(94343))}; invoke(t141246, NM(213), SITE(94344), t141247, uint32_t(3)); }); });
(void)({ const Value t141248 = S37_63371; ({ const Value t141249[] = {Value(function(w10343, "", 0, {S37_63371}, 2))}; invoke(t141248, NM(1015), SITE(94345), t141249, uint32_t(1)); }); });
(void)({ const Value t141250[] = {S37_63371, Value(2.6)}; call(G.seller_2055, undefined, t141250, uint32_t(2)); });
(void)({ const Value t141251[] = {S37_63371, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2056, undefined, t141251, uint32_t(2)); });
(void)({ const Value t141252 = S37_63371; ({ const Value t141253[] = {Value(0.0), Value(2.3)}; invoke(t141252, NM(1526), SITE(94346), t141253, uint32_t(2)); }); });
return undefined;
}
// shoes 69079
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63422 = c[0]; 
const Value t141418 = S37_63422; needObject(t141418); Value P14_63423 = get(t141418, NM(614), SITE(94462)); Value mat5_63424 = get(t141418, NM(206), SITE(94463)); Value r_63425 = get(t141418, NM(108), SITE(94464));
(void)({ const Value t141419 = P14_63423; ({ const Value t141420[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t141421[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_63424, undefined, t141421, uint32_t(1)); })}; invoke(t141419, NM(211), SITE(94465), t141420, uint32_t(2)); }); });
(void)({ const Value t141422 = S37_63422; ({ const Value t141423[] = {Value(function(w10359, "", 0, {P14_63423, mat5_63424, S37_63422}, 2))}; invoke(t141422, NM(1015), SITE(94466), t141423, uint32_t(1)); }); });
(void)({ const Value t141424[] = {S37_63422, Value((-0.7))}; call(G.seller_2055, undefined, t141424, uint32_t(2)); });
(void)({ const Value t141425[] = {S37_63422, listed({Value(1.2)})}; call(G.buyers_2056, undefined, t141425, uint32_t(2)); });
if (less(({ const Value t141426[] = {Value(9.0)}; call(r_63425, undefined, t141426, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t141427[] = {S37_63422, Value(1.6), ({ const Value t141428 = S37_63422; ({ const Value t141429[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141428, NM(899), SITE(94467), t141429, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141427, uint32_t(3)); });
}
return undefined;
}
// behind4 69292
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value K_63511 = c[0]; 
return f2594(K_63511, made(SHAPE(1674), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w10386, "kinds", 1, {}, 2)), G.draw2_2058}));
}
// stilts 70549
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_63963 = c[0]; Value i_63964 = c[1]; Value T4_63965 = c[2]; 
const Value t142687 = T4_63965; needObject(t142687); Value r_63966 = get(t142687, NM(108), SITE(95179)); Value P14_63967 = ({ const Value t142688[] = {K_63963, get(T4_63965, NM(90), SITE(95180)), add(get(T4_63965, NM(33), SITE(95181)), Value(1.0)), get(T4_63965, NM(200), SITE(95182)), get(T4_63965, NM(204), SITE(95183))}; call(G.pen5_2078, undefined, t142688, uint32_t(5)); }); double n3_63968 = (2.0 + double(i32((num(({ const Value t142689[] = {Value(1.0)}; call(r_63966, undefined, t142689, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t142690 = 0.9; set(get(K_63963, NM(110), SITE(95184)), NM(144), Value(t142690), SITE(95185)); t142690; });
double a2_63969 = ((-n3_63968) * 6.0);
(void)({ const Value t142691[] = {K_63963, P14_63967, Value((a2_63969 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t142692[] = {Value(3.0)}; call(r_63966, undefined, t142692, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_63964, NM(86), SITE(95186)))) & i32(3.0)))), ({ const Value t142693 = T4_63965; ({ const Value t142694[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t142693, NM(206), SITE(95187), t142694, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t142691, uint32_t(6)); });
{ double j_63972 = 0.0;
for (; (j_63972 < n3_63968); (j_63972 = (j_63972 + 1.0))) {
{
double w_63973 = (6.0 + (2.4 * num(({ const Value t142696[] = {Value((10.0 + j_63972))}; call(r_63966, undefined, t142696, uint32_t(1)); }))));
(void)({ double t142698 = a2_63969; double t142699 = (1.8 + (0.7 * num(({ const Value t142697[] = {Value((14.0 + j_63972))}; call(r_63966, undefined, t142697, uint32_t(1)); })))); double t142700 = (30.0 + (j_63972 * 20.0)); f2681(K_63963, P14_63967, t142698, w_63973, t142699, r_63966, t142700, get(T4_63965, NM(206), SITE(95188)), undefined); });
if ((j_63972 == 1.0)) {
(void)({ const Value t142701[] = {K_63963, P14_63967, Value(((a2_63969 + w_63973) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t142702[] = {Value(4.0)}; call(r_63966, undefined, t142702, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_63964, NM(86), SITE(95189)))) & i32(1.0)))), ({ const Value t142703 = T4_63965; ({ const Value t142704[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t142703, NM(206), SITE(95190), t142704, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t142701, uint32_t(6)); });
}
(void)(a2_63969 = ({ double t142706 = a2_63969; (t142706 + ((w_63973 + 3.0) + (3.0 * num(({ const Value t142705[] = {Value((18.0 + j_63972))}; call(r_63966, undefined, t142705, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_63965, NM(200), SITE(95191)), Value(2.4), 1)) {
{
{ double e_63974 = 0.0;
for (; (e_63974 < 3.0); (e_63974 = (e_63974 + 1.0))) {
(void)({ const Value t142708 = P14_63967; ({ const Value t142709[] = {listed({listed({Value(((((-n3_63968) * 6.0) + 1.0) + (e_63974 * 0.9))), Value(0.0)}), listed({Value(((((-n3_63968) * 6.0) + 0.5) + (e_63974 * 0.9))), Value(0.5), Value(((((-n3_63968) * 6.0) + 1.1) + (e_63974 * 0.9))), Value(0.9)}), listed({Value(((((-n3_63968) * 6.0) + 1.5) + (e_63974 * 0.9))), Value(0.9)}), listed({Value(((((-n3_63968) * 6.0) + 2.0) + (e_63974 * 0.9))), Value(0.5), Value(((((-n3_63968) * 6.0) + 1.5) + (e_63974 * 0.9))), Value(0.0)})}), ({ const Value t142710 = T4_63965; ({ const Value t142711[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t142710, NM(206), SITE(95192), t142711, uint32_t(1)); }); })}; invoke(t142708, NM(461), SITE(95193), t142709, uint32_t(2)); }); });
} }
(void)({ const Value t142712[] = {K_63963, P14_63967, Value(a2_63969), Value((a2_63969 + 5.0)), Value(1.9), get(i_63964, NM(86), SITE(95194)), get(T4_63965, NM(206), SITE(95195))}; call(G.washing_2123, undefined, t142712, uint32_t(7)); });
if (less(get(get(K_63963, NM(102), SITE(95196)), NM(83), SITE(95197)), Value(0.4), 0)) {
(void)({ const Value t142713[] = {K_63963, Value(((num(get(i_63964, NM(64), SITE(95198))) - (n3_63968 * 6.0)) - 1.5)), Value((num(get(i_63964, NM(88), SITE(95199))) - 1.0)), Value(Jmod(num(get(i_63964, NM(86), SITE(95200))), 91.0)), made(SHAPE(3), {TX(615), Value(1.0)})}; call(G.farmer_2121, undefined, t142713, uint32_t(5)); });
}
}
}
if (less(get(get(K_63963, NM(154), SITE(95201)), NM(189), SITE(95202)), Value(0.01), 1)) {
(void)({ const Value t142714[] = {K_63963, P14_63967, listed({listed({Value((((-n3_63968) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_63969 - 6.0)), Value(2.6)})}), G.KEROSENE_2115, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t142714, uint32_t(6)); });
}
const Value t142715 = K_63963; needObject(t142715); Value c2_63970 = get(t142715, NM(110), SITE(95203)); Value time_63971 = get(t142715, NM(105), SITE(95204));
if (less(({ const Value t142716[] = {Value(6.0)}; call(r_63966, undefined, t142716, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_63975 = 0.0;
for (; (e_63975 < 5.0); (e_63975 = (e_63975 + 1.0))) {
{
Value u_63976 = f47(time_63971, 0.07, e_63975, Value(5.0), undefined);
(void)({ const Value t142722 = ({ const Value t142718 = K_63963; ({ const Value t142719[] = {({ const Value t142720 = K_63963; ({ const Value t142721[] = {get(get(K_63963, NM(154), SITE(95205)), NM(246), SITE(95206)), get(get(K_63963, NM(154), SITE(95207)), NM(204), SITE(95208)), Value(0.3)}; invoke(t142720, NM(199), SITE(95209), t142721, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_63976))))}; invoke(t142718, NM(198), SITE(95210), t142719, uint32_t(2)); }); }); set(c2_63970, NM(49), t142722, SITE(95211)); t142722; });
(void)({ const Value t142723 = c2_63970; invoke(t142723, NM(141), SITE(95212), nullptr, uint32_t(0)); });
(void)({ const Value t142724 = c2_63970; ({ const Value t142725[] = {({ const Value t142726 = P14_63967; ({ const Value t142727[] = {Value(((((-n3_63968) * 6.0) + 5.0) + (num(u_63976) * 5.0)))}; invoke(t142726, NM(90), SITE(95213), t142727, uint32_t(1)); }); }), ({ const Value t142728 = P14_63967; ({ const Value t142729[] = {Value((5.6 + (num(u_63976) * 7.0)))}; invoke(t142728, NM(207), SITE(95214), t142729, uint32_t(1)); }); }), Value(({ double t142730 = (0.4 + (num(u_63976) * 1.7)); (t142730 * num(get(T4_63965, NM(200), SITE(95215)))); })), Value(0.0), Value(G.TAU38_2067)}; invoke(t142724, NM(158), SITE(95216), t142725, uint32_t(5)); }); });
(void)({ const Value t142731 = c2_63970; invoke(t142731, NM(143), SITE(95217), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// room 71916
Value w10558(const Call& c) { (void)c;      
return made(SHAPE(1688), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(633)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// function 73389
Value w10650(const Call& c) { (void)c;     const Value t147287 = listOf(c[0]); Value x_65479 = element(t147287, 0.0); Value b_65480 = element(t147287, 1.0); 
return listed({x_65479, Value(Jmax((-0.2), num(b_65480)))});
}
// lanternshop 73441
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65515 = c[0]; Value q2_65516 = c[1]; Value T4_65517 = c[2]; 
Value P14_65518 = ({ const Value t147354[] = {K_65515, get(T4_65517, NM(0), SITE(98154)), get(T4_65517, NM(33), SITE(98155)), get(T4_65517, NM(200), SITE(98156)), get(T4_65517, NM(205), SITE(98157))}; call(G.pen5_2078, undefined, t147354, uint32_t(5)); }); Value f3_65519 = get(T4_65517, NM(143), SITE(98158));
(void)({ const double t147355 = 0.9; set(get(K_65515, NM(110), SITE(98159)), NM(144), Value(t147355), SITE(98160)); t147355; });
(void)({ const Value t147356 = T4_65517; ({ const Value t147357[] = {get(T4_65517, NM(0), SITE(98161)), get(T4_65517, NM(33), SITE(98162)), Value(3.0)}; invoke(t147356, NM(289), SITE(98163), t147357, uint32_t(3)); }); });
(void)({ const Value t147358 = P14_65518; ({ const Value t147359[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t147360[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_65519, undefined, t147360, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65517, NM(200), SITE(98164))))))}; invoke(t147358, NM(213), SITE(98165), t147359, uint32_t(3)); }); });
{ double e_65520 = 0.0;
for (; (e_65520 < 14.0); (e_65520 = (e_65520 + 1.0))) {
{
double a2_65521 = ((-2.6) + (Jmod(e_65520, 7.0) * 0.86)); double b_65522 = ((e_65520 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t147362[] = {K_65515, P14_65518, Value(a2_65521), Value(b_65522), ({ Value t147365 = G.NEON3_2073; element(t147365, ({ Value t147364 = G.SILK_2166; element(t147364, Jmod(double(i32(num(({ double t147363 = (e_65520 * 5.0); add(Value(t147363), get(q2_65516, NM(92), SITE(98166))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t147366 = T4_65517; ({ const Value t147367[] = {Value(e_65520)}; invoke(t147366, NM(108), SITE(98167), t147367, uint32_t(1)); }); })))))}; call(G.silk_2168, undefined, t147362, uint32_t(6)); });
}
} }
(void)({ const Value t147368 = K_65515; ({ const Value t147369[] = {Value((num(get(q2_65516, NM(64), SITE(98168))) - 0.9)), Value((num(get(q2_65516, NM(88), SITE(98169))) - 0.3)), ({ Obj* t147370 = object(3); copyInto(t147370, ({ const Value t147371 = K_65515; ({ const Value t147372[] = {get(q2_65516, NM(92), SITE(98170))}; invoke(t147371, NM(330), SITE(98171), t147372, uint32_t(1)); }); })); t147370->put(NM(95), TX(856)); t147370->put(NM(96), Value(1.0)); Value{t147370}; })}; invoke(t147368, NM(107), SITE(98172), t147369, uint32_t(3)); }); });
(void)({ const Value t147373 = K_65515; ({ const Value t147374[] = {add(get(q2_65516, NM(64), SITE(98173)), Value(1.2)), Value((num(get(q2_65516, NM(88), SITE(98174))) - 0.3)), ({ Obj* t147375 = object(3); copyInto(t147375, ({ const Value t147376 = K_65515; ({ const Value t147377[] = {add(get(q2_65516, NM(92), SITE(98175)), Value(1.0))}; invoke(t147376, NM(330), SITE(98176), t147377, uint32_t(1)); }); })); t147375->put(NM(95), TX(856)); t147375->put(NM(96), Value((-1.0))); Value{t147375}; })}; invoke(t147373, NM(107), SITE(98177), t147374, uint32_t(3)); }); });
(void)({ const Value t147378[] = {K_65515, P14_65518, Value(0.15), Value(0.7), ({ Value t147380 = G.NEON3_2073; element(t147380, ({ Value t147379 = G.SILK_2166; element(t147379, Jmod(double(i32(num(get(q2_65516, NM(92), SITE(98178)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2168, undefined, t147378, uint32_t(6)); });
return undefined;
}
// function 74606
Value w10739(const Call& c) { (void)c;   const Value K_66121 = c.fn->held_()[0]; const Value i_66122 = c.fn->held_()[1];   
{ double e_66132 = 0.0;
for (; (e_66132 < 10.0); (e_66132 = (e_66132 + 1.0))) {
(void)({ double t149004 = ({ double t149000 = ({ double t148998 = (num(get(i_66122, NM(64), SITE(99118))) - 28.0); (t148998 + (e_66132 * 6.0)); }); (t149000 + (1.6 * std::sin(({ double t148999 = (num(get(K_66121, NM(105), SITE(99119))) * 0.13); (t148999 + (e_66132 * 2.0)); })))); }); double t149005 = (num(get(i_66122, NM(88), SITE(99120))) - 1.6); Value t149006 = ({ Value t149001 = get(i_66122, NM(86), SITE(99121)); add(t149001, Value(e_66132)); }); double t149007 = ((std::cos(({ double t149002 = (num(get(K_66121, NM(105), SITE(99122))) * 0.13); (t149002 + (e_66132 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2794(K_66121, Value(t149004), Value(t149005), t149006, Value(t149007), (truthy(Jmod(e_66132, 3.0)) ? Value(({ double t149003 = (num(get(K_66121, NM(105), SITE(99123))) * 2.2); (t149003 + e_66132); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t149008 = K_66121; ({ const Value t149009[] = {TX(7486), add(get(i_66122, NM(64), SITE(99124)), Value(33.0)), Value((num(get(i_66122, NM(88), SITE(99125))) - 1.0)), made(SHAPE(1697), {Value((-1.0)), get(K_66121, NM(105), SITE(99126)), TX(7623)})}; invoke(t149008, NM(926), SITE(99127), t149009, uint32_t(4)); }); });
(void)({ const Value t149010 = K_66121; ({ const Value t149011[] = {TX(7486), add(get(i_66122, NM(64), SITE(99128)), Value(35.6)), Value((num(get(i_66122, NM(88), SITE(99129))) - 0.6)), made(SHAPE(1698), {Value(1.0), add(get(K_66121, NM(105), SITE(99130)), Value(2.0)), TX(7624), Value(0.8)})}; invoke(t149010, NM(926), SITE(99131), t149011, uint32_t(4)); }); });
return undefined;
}
// strawhat 74959
Value w10772(const Call& c) { (void)c;     Value K_66370 = c[0]; Value P14_66371 = c[1]; Value x_66372 = c[2]; Value y_66373 = c[3]; 

(void)({ const Value t149855 = P14_66371; ({ const Value t149856[] = {listed({listed({Value((num(x_66372) - 0.3)), y_66373}), listed({Value((num(x_66372) - 0.06)), add(y_66373, Value(0.26))}), listed({x_66372, add(y_66373, Value(0.4))}), listed({add(x_66372, Value(0.06)), add(y_66373, Value(0.26))}), listed({add(x_66372, Value(0.3)), y_66373})}), f10773(listed({Value(206.0), Value(176.0), Value(114.0)}), K_66370)}; invoke(t149855, NM(211), SITE(99637), t149856, uint32_t(2)); }); });
(void)({ const Value t149857 = P14_66371; ({ const Value t149858[] = {x_66372, add(y_66373, Value(0.42)), Value(0.05), f10773(listed({Value(150.0), Value(116.0), Value(72.0)}), K_66370), Value(false)}; invoke(t149857, NM(215), SITE(99638), t149858, uint32_t(5)); }); });
return undefined;
}
// sit 76544
Value w10872(const Call& c) { (void)c;     Value S37_66752 = c[0]; Value x_66753 = c[1]; Value e_66754 = c[2]; Value t150537 = c[3]; if (t150537.undef()) t150537 = Value(object()); Value q2_66755 = t150537; 
return ({ const Value t150538 = get(S37_66752, NM(968), SITE(100044)); ({ const Value t150539[] = {add(get(S37_66752, NM(90), SITE(100045)), x_66753), Value(({ Value t150541 = get(S37_66752, NM(88), SITE(100046)); (num(t150541) - num(({ const Value t150540 = get(q2_66755, NM(183), SITE(100047)); truthy(t150540) ? t150540 : Value(0.3); }))); })), ({ Obj* t150542 = object(4); copyInto(t150542, ({ const Value t150543 = get(S37_66752, NM(968), SITE(100048)); ({ const Value t150544[] = {Value(double(i32(num(add(Value((num(get(S37_66752, NM(92), SITE(100049))) * 7.0)), e_66754))) & i32(4095.0)))}; invoke(t150543, NM(330), SITE(100050), t150544, uint32_t(1)); }); })); t150542->put(NM(95), TX(856)); t150542->put(NM(517), TX(1034)); copyInto(t150542, q2_66755); Value{t150542}; })}; invoke(t150538, NM(107), SITE(100051), t150539, uint32_t(3)); }); });
}
// function 76661
Value w10891(const Call& c) { (void)c;   const Value K_66809 = c.fn->held_()[0]; const Value S37_66806 = c.fn->held_()[1];  Value e_66810 = c[0]; 
double a2_66811 = ({ double t150757 = ({ double t150756 = (num(get(K_66809, NM(105), SITE(100170))) * 0.7); (t150756 * num(get(S37_66806, NM(904), SITE(100171)))); }); (t150757 + ((num(e_66810) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_66811)))), Value((1.55 - (0.32 * std::sin(a2_66811))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_66811)))), Value((1.55 + (0.32 * std::sin(a2_66811))))})});
}
// function 77078
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value e_67088 = c[0]; 
return ({ const Value t151401 = ({ const Value t151400[] = {e_67088}; call(G.day12_2279, undefined, t151400, uint32_t(1)); }); !truthy(t151401) ? t151401 : Value(less(get(get(e_67088, NM(102), SITE(100498)), NM(468), SITE(100499)), Value(0.1), 0)); });
}
// P27 77894
Value w10992(const Call& c) { (void)c;     Value t_67137 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_67137 : ({ const Value t151467[] = {t_67137}; construct(global(NM(348), SITE(100569)), t151467, uint32_t(1)); }));
}
// coco 78069
Value w11013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151665[] = {Value(8.0), ({ const Value t151666[] = {G.palm3_2094}; call(G.mid3_2103, undefined, t151666, uint32_t(1)); })}; call(G.set6_2086, undefined, t151665, uint32_t(2)); });
}
// beachcart 79448
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value K_68001 = c[0]; Value q2_68002 = c[1]; Value T4_68003 = c[2]; 
Value P14_68004 = ({ const Value t154053[] = {K_68001, T4_68003}; call(G.small5_2316, undefined, t154053, uint32_t(2)); }); Value f3_68005 = get(T4_68003, NM(143), SITE(102065)); const Value t154054 = T4_68003; needObject(t154054); Value r_68006 = get(t154054, NM(108), SITE(102066));
(void)({ const Value t154055[] = {K_68001, P14_68004, Value(0.2), Value(3.0), ({ const Value t154056[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_68005, undefined, t154056, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2352, undefined, t154055, uint32_t(6)); });
(void)({ const Value t154057 = P14_68004; ({ const Value t154058[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t154059[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_68005, undefined, t154059, uint32_t(1)); })}; invoke(t154057, NM(212), SITE(102067), t154058, uint32_t(5)); }); });
(void)({ const Value t154060 = P14_68004; ({ const Value t154061[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t154062[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_68005, undefined, t154062, uint32_t(1)); }), Value(false)}; invoke(t154060, NM(212), SITE(102068), t154061, uint32_t(6)); }); });
(void)({ const Value t154063 = P14_68004; ({ const Value t154064[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t154065[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_68005, undefined, t154065, uint32_t(1)); })}; invoke(t154063, NM(215), SITE(102069), t154064, uint32_t(4)); }); });
(void)({ const Value t154066 = P14_68004; ({ const Value t154067[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t154068[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_68005, undefined, t154068, uint32_t(1)); })}; invoke(t154066, NM(215), SITE(102070), t154067, uint32_t(4)); }); });
(void)({ const Value t154069 = P14_68004; ({ const Value t154070[] = {({ Value t154072 = listed({TX(7801), TX(7802), TX(7803)}); element(t154072, double(i32((num(({ const Value t154071[] = {Value(1.0)}; call(r_68006, undefined, t154071, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t154073 = K_68001; ({ const Value t154074[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t154073, NM(198), SITE(102071), t154074, uint32_t(1)); }); })}; invoke(t154069, NM(60), SITE(102072), t154070, uint32_t(5)); }); });
(void)({ const Value t154075 = K_68001; ({ const Value t154076[] = {Value((num(get(q2_68002, NM(64), SITE(102073))) - 2.2)), get(q2_68002, NM(88), SITE(102074)), ({ Obj* t154077 = object(3); copyInto(t154077, ({ const Value t154078 = K_68001; ({ const Value t154079[] = {get(q2_68002, NM(92), SITE(102075))}; invoke(t154078, NM(330), SITE(102076), t154079, uint32_t(1)); }); })); t154077->put(NM(125), Value(2.0)); t154077->put(NM(126), TX(7636)); Value{t154077}; })}; invoke(t154075, NM(107), SITE(102077), t154076, uint32_t(3)); }); });
(void)({ const Value t154080[] = {K_68001, add(get(q2_68002, NM(64), SITE(102078)), Value(2.4)), get(q2_68002, NM(88), SITE(102079)), add(get(q2_68002, NM(92), SITE(102080)), Value(7.0)), made(SHAPE(1555), {Value(0.7), Value((-1.0))})}; call(G.swim_2322, undefined, t154080, uint32_t(5)); });
return undefined;
}
// cropduster 79845
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value K_68338 = c[0]; Value q2_68339 = c[1]; Value T4_68340 = c[2]; 
const Value t155006 = K_68338; needObject(t155006); Value c2_68341 = get(t155006, NM(110), SITE(102725)); Value D9_68342 = ({ const Value t155007[] = {({ Value t155010 = get(K_68338, NM(105), SITE(102726)); add(t155010, Value((num(({ const Value t155008 = T4_68340; ({ const Value t155009[] = {Value(1.0)}; invoke(t155008, NM(108), SITE(102727), t155009, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1876, undefined, t155007, uint32_t(1)); }); Value z_68343 = ({ Value t155011 = get(q2_68339, NM(88), SITE(102728)); add(t155011, get(D9_68342, NM(833), SITE(102729))); }); double m3_68344 = ({ Value t155012 = get(K_68338, NM(166), SITE(102730)); (num(t155012) / num(add(z_68343, get(K_68338, NM(257), SITE(102731))))); }); Value x_68345 = ({ const Value t155013 = K_68338; ({ const Value t155014[] = {({ Value t155015 = get(q2_68339, NM(64), SITE(102732)); add(t155015, get(D9_68342, NM(0), SITE(102733))); }), z_68343}; invoke(t155013, NM(268), SITE(102734), t155014, uint32_t(2)); }); }); Value y_68346 = ({ const Value t155016 = K_68338; ({ const Value t155017[] = {({ Value t155019 = ({ const Value t155018[] = {K_68338, get(q2_68339, NM(64), SITE(102735)), z_68343}; call(G.floorOf_1877, undefined, t155018, uint32_t(3)); }); add(t155019, get(D9_68342, NM(616), SITE(102736))); }), z_68343}; invoke(t155016, NM(269), SITE(102737), t155017, uint32_t(2)); }); }); Value k_68347 = ({ const Value t155020[] = {get(D9_68342, NM(167), SITE(102738)), Value(0.3)}; call(G.broad_1875, undefined, t155020, uint32_t(2)); }); Value g0_68348 = get(c2_68341, NM(163), SITE(102739));
if ((less(x_68345, Value((num(get(get(K_68338, NM(212), SITE(102740)), NM(0), SITE(102741))) - (60.0 * m3_68344))), 0) || less(x_68345, add(get(K_68338, NM(272), SITE(102742)), Value((60.0 * m3_68344))), 1))) {
return undefined;
}
if (less(get(D9_68342, NM(1170), SITE(102743)), Value(0.02), 1)) {
{
Value P15_68350 = ({ const Value t155021[] = {K_68338, x_68345, y_68346, Value((m3_68344 * 1.3)), get(T4_68340, NM(205), SITE(102744)), k_68347}; call(G.pen5_2078, undefined, t155021, uint32_t(6)); }); Value g_68351 = ({ const Value t155022 = c2_68341; ({ const Value t155023[] = {x_68345, Value(0.0), ({ const Value t155024 = P15_68350; ({ const Value t155025[] = {Value((-46.0))}; invoke(t155024, NM(90), SITE(102745), t155025, uint32_t(1)); }); }), Value(0.0)}; invoke(t155022, NM(233), SITE(102746), t155023, uint32_t(4)); }); });
(void)({ const Value t155026 = g_68351; ({ const Value t155027[] = {Value(0.0), ({ const Value t155028 = K_68338; ({ const Value t155029[] = {({ const Value t155030 = K_68338; ({ const Value t155031[] = {get(get(K_68338, NM(154), SITE(102747)), NM(246), SITE(102748)), G.WHITE15_2304, Value((0.5 * num(get(get(K_68338, NM(154), SITE(102749)), NM(231), SITE(102750)))))}; invoke(t155030, NM(199), SITE(102751), t155031, uint32_t(3)); }); }), Value((0.5 * num(get(D9_68342, NM(1170), SITE(102752)))))}; invoke(t155028, NM(198), SITE(102753), t155029, uint32_t(2)); }); })}; invoke(t155026, NM(234), SITE(102754), t155027, uint32_t(2)); }); });
(void)({ const Value t155032 = g_68351; ({ const Value t155033[] = {Value(1.0), ({ const Value t155034 = K_68338; ({ const Value t155035[] = {get(get(K_68338, NM(154), SITE(102755)), NM(246), SITE(102756)), Value(0.0)}; invoke(t155034, NM(198), SITE(102757), t155035, uint32_t(2)); }); })}; invoke(t155032, NM(234), SITE(102758), t155033, uint32_t(2)); }); });
(void)({ const Value t155036 = g_68351; set(c2_68341, NM(49), t155036, SITE(102759)); t155036; });
(void)({ const Value t155037 = c2_68341; invoke(t155037, NM(141), SITE(102760), nullptr, uint32_t(0)); });
(void)({ const Value t155038 = c2_68341; ({ const Value t155039[] = {({ const Value t155040 = P15_68350; ({ const Value t155041[] = {Value((-3.0))}; invoke(t155040, NM(90), SITE(102761), t155041, uint32_t(1)); }); }), ({ const Value t155042 = P15_68350; ({ const Value t155043[] = {Value(0.0)}; invoke(t155042, NM(207), SITE(102762), t155043, uint32_t(1)); }); })}; invoke(t155038, NM(148), SITE(102763), t155039, uint32_t(2)); }); });
(void)({ const Value t155044 = c2_68341; ({ const Value t155045[] = {({ const Value t155046 = P15_68350; ({ const Value t155047[] = {Value((-46.0))}; invoke(t155046, NM(90), SITE(102764), t155047, uint32_t(1)); }); }), ({ const Value t155048 = P15_68350; ({ const Value t155049[] = {Value((-1.0))}; invoke(t155048, NM(207), SITE(102765), t155049, uint32_t(1)); }); })}; invoke(t155044, NM(147), SITE(102766), t155045, uint32_t(2)); }); });
(void)({ const Value t155050 = c2_68341; ({ const Value t155051[] = {({ const Value t155052 = P15_68350; ({ const Value t155053[] = {Value((-46.0))}; invoke(t155052, NM(90), SITE(102767), t155053, uint32_t(1)); }); }), ({ const Value t155054 = P15_68350; ({ const Value t155055[] = {Value((-4.0))}; invoke(t155054, NM(207), SITE(102768), t155055, uint32_t(1)); }); })}; invoke(t155050, NM(147), SITE(102769), t155051, uint32_t(2)); }); });
(void)({ const Value t155056 = c2_68341; invoke(t155056, NM(146), SITE(102770), nullptr, uint32_t(0)); });
(void)({ const Value t155057 = c2_68341; invoke(t155057, NM(143), SITE(102771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155058 = c2_68341; invoke(t155058, NM(54), SITE(102772), nullptr, uint32_t(0)); });
(void)({ const Value t155059 = c2_68341; ({ const Value t155060[] = {x_68345, y_68346}; invoke(t155059, NM(165), SITE(102773), t155060, uint32_t(2)); }); });
(void)({ const Value t155061 = c2_68341; ({ const Value t155062[] = {Value(({ double t155063 = (less(k_68347, Value(0.0), 0) ? 1.0 : (-1.0)); (t155063 * num(get(D9_68342, NM(2835), SITE(102774)))); }))}; invoke(t155061, NM(531), SITE(102775), t155062, uint32_t(1)); }); });
Value P14_68349 = ({ const Value t155064[] = {K_68338, Value(0.0), Value(0.0), Value((m3_68344 * 1.3)), get(T4_68340, NM(205), SITE(102776)), k_68347}; call(G.pen5_2078, undefined, t155064, uint32_t(6)); });
(void)({ const double t155065 = 0.9; set(c2_68341, NM(144), Value(t155065), SITE(102777)); t155065; });
(void)({ const Value t155066 = P14_68349; ({ const Value t155067[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t155068 = T4_68340; ({ const Value t155069[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t155068, NM(143), SITE(102778), t155069, uint32_t(1)); }); })}; invoke(t155066, NM(461), SITE(102779), t155067, uint32_t(2)); }); });
(void)({ const Value t155070 = P14_68349; ({ const Value t155071[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t155072 = T4_68340; ({ const Value t155073[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t155072, NM(143), SITE(102780), t155073, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_68344)))}; invoke(t155070, NM(213), SITE(102781), t155071, uint32_t(3)); }); });
(void)({ const Value t155074 = P14_68349; ({ const Value t155075[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_68340, NM(205), SITE(102782))}; invoke(t155074, NM(213), SITE(102783), t155075, uint32_t(2)); }); });
(void)({ const Value t155076 = c2_68341; invoke(t155076, NM(61), SITE(102784), nullptr, uint32_t(0)); });
return undefined;
}
// lagoon 80386
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value X_68546 = c[0]; Value z_68547 = c[1]; Value base9_68548 = c[2]; Value k_68549 = c[3]; Value sd_68550 = c[4]; 
Value n3_68551 = ({ const Value t155547[] = {sd_68550, k_68549, X_68546, z_68547}; call(G.roll3_2390, undefined, t155547, uint32_t(4)); }); double end_68552 = (72.0 + (16.0 * num(({ const Value t155548[] = {sd_68550, Value(1627.0), Value((num(X_68546) / 420.0))}; call(G.noise_30, undefined, t155548, uint32_t(3)); }))));
if (less(z_68547, Value((end_68552 + 16.0)), 0)) {
return ({ const Value t155549[] = {({ Value t155552 = ({ const Value t155550[] = {Value((num(base9_68548) - 0.6)), Value(Jmax(1.4, (num(base9_68548) - 3.0))), ({ const Value t155551[] = {z_68547, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t155551, uint32_t(3)); })}; call(G.mix_26, undefined, t155550, uint32_t(3)); }); add(t155552, Value((0.2 * num(n3_68551)))); }), Value((-5.0)), ({ const Value t155553[] = {z_68547, Value((end_68552 - 6.0)), Value((end_68552 + 16.0))}; call(G.ease_28, undefined, t155553, uint32_t(3)); })}; call(G.mix_26, undefined, t155549, uint32_t(3)); });
}
if (less(z_68547, Value(640.0), 0)) {
return Value(((less(z_68547, Value(200.0), 1) && less(({ const Value t155554[] = {sd_68550, add(k_68549, Value(220.0)), Value((num(X_68546) / ((num(z_68547) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t155554, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_68551))) : (-8.0)));
}
return Value(({ double t155555 = (2.2 + (0.0006 * num(z_68547))); (t155555 + (0.5 * num(n3_68551))); }));
}
// function 83786
Value w11478(const Call& c) { (void)c;      
return Value(0.0);
}
// function 84015
Value w11485(const Call& c) { (void)c;     Value k_69979 = c[0]; 
return Value(!equal(k_69979, TX(144)));
}
// PX 86201
Value w11702(const Call& c) { (void)c;   const double S37_70946 = num(c.fn->held_()[0]);  Value x_70949 = c[0]; 
return Value((num(x_70949) * S37_70946));
}
// port 87686
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71079 = c[0]; Value w_71080 = c[1]; Value h4_71081 = c[2]; Value sd_71082 = c[3]; 
Value col_71083 = G.HULL2_2659;
(void)({ const Value t161815 = B12_71079; ({ const Value t161816[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2660, Value(0.3)}; invoke(t161815, NM(212), SITE(106597), t161816, uint32_t(6)); }); });
for (Walk t161817(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2644 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2644 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2644 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2644 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2644 - 4.75))})})); t161817.next();) { const Value t161818 = listOf(t161817.now()); Value x_71084 = element(t161818, 0.0); Value y_71085 = element(t161818, 1.0); Value W8_71086 = element(t161818, 2.0); Value h__71087 = element(t161818, 3.0);
(void)({ const Value t161819 = B12_71079; ({ const Value t161820[] = {x_71084, y_71085, W8_71086, h__71087, col_71083, Value(0.0)}; invoke(t161819, NM(212), SITE(106598), t161820, uint32_t(6)); }); });
}
for (Walk t161821(listed({Value((-5.1)), Value(0.5)})); t161821.next();) { Value x_71088 = t161821.now();
{
for (Walk t161822(listed({listed({x_71088, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_71088, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_71088, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_71088, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t161822.next();) { const Value t161823 = listOf(t161822.now()); Value px3_71089 = element(t161823, 0.0); Value py2_71090 = element(t161823, 1.0); Value sx_71091 = element(t161823, 2.0); Value sy_71092 = element(t161823, 3.0);
(void)({ const Value t161824 = B12_71079; ({ const Value t161825[] = {listed({listed({px3_71089, py2_71090}), listed({add(px3_71089, Value((num(sx_71091) * 0.7))), py2_71090}), listed({px3_71089, py2_71090, px3_71089, add(py2_71090, Value((num(sy_71092) * 0.7)))})}), col_71083, Value(0.0)}; invoke(t161824, NM(211), SITE(106599), t161825, uint32_t(3)); }); });
}
(void)({ const Value t161826 = B12_71079; ({ const Value t161827[] = {listed({listed({add(x_71088, Value(0.7)), Value(1.75)}), listed({add(x_71088, Value(3.9)), Value(1.75)}), listed({add(x_71088, Value(4.6)), Value(1.75), add(x_71088, Value(4.6)), Value(2.45)}), listed({add(x_71088, Value(4.6)), Value(4.05)}), listed({add(x_71088, Value(4.6)), Value(4.75), add(x_71088, Value(3.9)), Value(4.75)}), listed({add(x_71088, Value(0.7)), Value(4.75)}), listed({x_71088, Value(4.75), x_71088, Value(4.05)}), listed({x_71088, Value(2.45)}), listed({x_71088, Value(1.75), add(x_71088, Value(0.7)), Value(1.75)})}), TX(8033), Value(0.75)}; invoke(t161826, NM(211), SITE(106600), t161827, uint32_t(3)); }); });
(void)({ const Value t161828 = B12_71079; ({ const Value t161829[] = {listed({listed({add(x_71088, Value(0.5)), Value(2.2)}), listed({add(x_71088, Value(2.1)), Value(4.5)})}), G.WHITE19_2646, Value(0.1), Value(0.16)}; invoke(t161828, NM(204), SITE(106601), t161829, uint32_t(4)); }); });
(void)({ const Value t161830 = B12_71079; ({ const Value t161831[] = {listed({listed({add(x_71088, Value(1.0)), Value(2.1)}), listed({add(x_71088, Value(2.7)), Value(4.6)})}), G.WHITE19_2646, Value(0.22), Value(0.1)}; invoke(t161830, NM(204), SITE(106602), t161831, uint32_t(4)); }); });
{ double e_71093 = 0.0;
for (; (e_71093 < 9.0); (e_71093 = (e_71093 + 1.0))) {
{
(void)({ const Value t161833 = B12_71079; ({ const Value t161834[] = {({ Value t161835 = add(x_71088, Value(0.25)); add(t161835, Value((e_71093 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t161833, NM(215), SITE(106603), t161834, uint32_t(4)); }); });
(void)({ const Value t161836 = B12_71079; ({ const Value t161837[] = {({ Value t161838 = add(x_71088, Value(0.25)); add(t161838, Value((e_71093 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t161836, NM(215), SITE(106604), t161837, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t161839[] = {B12_71079, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2661, undefined, t161839, uint32_t(4)); });
(void)({ const Value t161840[] = {B12_71079, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161840, uint32_t(2)); });
(void)({ sd_71082; undefined; });
return undefined;
}
// panelAt 87823
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71141 = c[0]; Value i_71142 = c[1]; Value j_71143 = c[2]; 
Value u_71144 = ({ const Value t162021[] = {q2_71141, i_71142}; call(G.role_2654, undefined, t162021, uint32_t(2)); }); Value l_71145 = element(G.ORDER_2664, u_71144); double n3_71146 = Jround(({ double t162024 = ({ Value t162023 = ({ Value t162022 = get(q2_71141, NM(1564), SITE(106677)); element(t162022, add(i_71142, Value(1.0))); }); (num(t162023) - num(element(get(q2_71141, NM(1564), SITE(106678)), i_71142))); }); (t162024 / G.P12_2650); })); bool back4_71147 = less(get(q2_71141, NM(91), SITE(106679)), Value(0.0), 0);
Value k_71148 = element(l_71145, ({ Value t162025 = (back4_71147 ? Value(((n3_71146 - 1.0) - num(j_71143))) : j_71143); Jmod(num(t162025), num(lengthOf(l_71145, SITE(106680)))); }));
if ((equal(k_71148, TX(154)) && !equal(get(q2_71141, NM(9), SITE(106681)), TX(1400)))) {
(void)(k_71148 = (truthy(Jmod(num(j_71143), 2.0)) ? TX(2170) : TX(2172)));
}
return k_71148;
}
// lockFolk 88271
Value w11782(const Call& c) { (void)c;     Value q2_71205 = c[0]; 
Value l_71206 = Value(array());
{ Box* i_71207 = box(Value(0.0));
for (bool t162113 = false;; t162113 = true) { if (t162113) { i_71207 = box(i_71207->v); (i_71207->v = Value((num(i_71207->v) + 1.0)));
 } if (!({ Value t162114 = i_71207->v; less(t162114, get(q2_71205, NM(1565), SITE(106724)), 0); })) break;
(void)({ const Value t162115 = f3201(q2_71205, num(i_71207->v)); ({ const Value t162116[] = {Value(function(w11783, "", 2, {l_71206, Value(reinterpret_cast<uint64_t>(i_71207), 0)}, 2))}; invoke(t162115, NM(12), SITE(106725), t162116, uint32_t(1)); }); });
} }
return l_71206;
}
// function 88342
Value w11794(const Call& c) { Globals& G = *now_; (void)c;   const Value k_71252 = c.fn->held_()[0]; const double wm_71254 = num(c.fn->held_()[1]); const double hm_71253 = num(c.fn->held_()[2]); Box* e_71247 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_71255 = c[0]; 
return ({ const Value t162229 = G.TOWER2_2536; const Value t162230 = element(t162229, k_71252); ({ const Value t162231[] = {B12_71255, Value(wm_71254), Value(hm_71253), Value((11.0 + Jmod(num(e_71247->v), 5.0)))}; call(t162230, t162229, t162231, uint32_t(4)); }); });
}
// kindOf5 88789
Value w11818(const Call& c) { (void)c;     Value i_71444 = c[0]; 
return ({ const Value t162844 = get(i_71444, NM(459), SITE(107191)); truthy(t162844) ? t162844 : TX(198); });
}
// open 88968
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_71546 = c[0]; Value i_71547 = c[1]; Value B12_71548 = c[2]; Value T4_71549 = c[3]; Value P14_71550 = c[4]; Value mat5_71551 = c[5]; Value F6_71552 = c[6]; 
const Value t163251 = K_71546; needObject(t163251); Value c2_71553 = get(t163251, NM(110), SITE(107387)); Value L2_71554 = get(t163251, NM(154), SITE(107388)); Value H6_71555 = Value(function(w11830, "H6", 1, {}, 2));
for (Walk t163252(listed({Value((-9.0)), Value(9.0)})); t163252.next();) { Value a2_71557 = t163252.now();
{
(void)({ const Value t163253 = P14_71550; ({ const Value t163254[] = {Value((num(a2_71557) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_71557)) / 14.0))), ({ const Value t163255[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_71551, undefined, t163255, uint32_t(1)); })}; invoke(t163253, NM(212), SITE(107389), t163254, uint32_t(5)); }); });
(void)({ const Value t163256 = P14_71550; ({ const Value t163257[] = {listed({listed({listed({a2_71557, Value(3.7)}), listed({Value((num(a2_71557) - 3.0)), Value(f11830(Value(((num(a2_71557) - 3.0) / 14.0))))})}), listed({listed({a2_71557, Value(3.7)}), listed({add(a2_71557, Value(3.0)), Value(f11830(Value((num(add(a2_71557, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t163256, NM(213), SITE(107390), t163257, uint32_t(3)); }); });
}
}
(void)({ const Value t163258 = c2_71553; invoke(t163258, NM(141), SITE(107391), nullptr, uint32_t(0)); });
(void)({ const Value t163259 = c2_71553; ({ const Value t163260[] = {({ const Value t163261 = B12_71548; ({ const Value t163262[] = {Value((-14.0))}; invoke(t163261, NM(90), SITE(107392), t163262, uint32_t(1)); }); }), ({ const Value t163263 = B12_71548; ({ const Value t163264[] = {Value(f11830(Value((-1.0))))}; invoke(t163263, NM(207), SITE(107393), t163264, uint32_t(1)); }); })}; invoke(t163259, NM(148), SITE(107394), t163260, uint32_t(2)); }); });
(void)({ const Value t163265 = c2_71553; ({ const Value t163266[] = {({ const Value t163267 = B12_71548; ({ const Value t163268[] = {Value(14.0)}; invoke(t163267, NM(90), SITE(107395), t163268, uint32_t(1)); }); }), ({ const Value t163269 = B12_71548; ({ const Value t163270[] = {Value(f11830(Value(1.0)))}; invoke(t163269, NM(207), SITE(107396), t163270, uint32_t(1)); }); })}; invoke(t163265, NM(147), SITE(107397), t163266, uint32_t(2)); }); });
(void)({ const Value t163271 = c2_71553; ({ const Value t163272[] = {({ const Value t163273 = F6_71552; ({ const Value t163274[] = {Value(14.0)}; invoke(t163273, NM(90), SITE(107398), t163274, uint32_t(1)); }); }), ({ const Value t163275 = F6_71552; ({ const Value t163276[] = {Value(f11830(Value(1.0)))}; invoke(t163275, NM(207), SITE(107399), t163276, uint32_t(1)); }); })}; invoke(t163271, NM(147), SITE(107400), t163272, uint32_t(2)); }); });
(void)({ const Value t163277 = c2_71553; ({ const Value t163278[] = {({ const Value t163279 = F6_71552; ({ const Value t163280[] = {Value((-14.0))}; invoke(t163279, NM(90), SITE(107401), t163280, uint32_t(1)); }); }), ({ const Value t163281 = F6_71552; ({ const Value t163282[] = {Value(f11830(Value((-1.0))))}; invoke(t163281, NM(207), SITE(107402), t163282, uint32_t(1)); }); })}; invoke(t163277, NM(147), SITE(107403), t163278, uint32_t(2)); }); });
(void)({ const Value t163283 = c2_71553; invoke(t163283, NM(146), SITE(107404), nullptr, uint32_t(0)); });
(void)({ const Value t163290 = ({ const Value t163284 = K_71546; ({ const Value t163285[] = {({ const Value t163286 = K_71546; ({ const Value t163287[] = {({ const Value t163288 = T4_71549; ({ const Value t163289[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t163288, NM(614), SITE(107405), t163289, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L2_71554, NM(189), SITE(107406)))))}; invoke(t163286, NM(199), SITE(107407), t163287, uint32_t(3)); }); })}; invoke(t163284, NM(198), SITE(107408), t163285, uint32_t(1)); }); }); set(c2_71553, NM(49), t163290, SITE(107409)); t163290; });
(void)({ const Value t163291 = c2_71553; invoke(t163291, NM(143), SITE(107410), nullptr, uint32_t(0)); });
(void)({ const Value t163292 = P14_71550; ({ const Value t163293[] = {listed({listed({Value((-14.4)), Value((f11830(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f11830(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f11830(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f11830(Value((-1.0))) + 0.62))})}), ({ const Value t163294[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_71551, undefined, t163294, uint32_t(1)); })}; invoke(t163292, NM(211), SITE(107411), t163293, uint32_t(2)); }); });
(void)({ const Value t163295 = P14_71550; ({ const Value t163296[] = {listed({listed({Value((-14.4)), Value((f11830(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f11830(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f11830(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f11830(Value((-1.0))) + 0.38))})}), ({ const Value t163297[] = {get(T4_71549, NM(846), SITE(107412))}; call(mat5_71551, undefined, t163297, uint32_t(1)); })}; invoke(t163295, NM(211), SITE(107413), t163296, uint32_t(2)); }); });
{ double e_71558 = (-7.0);
for (; (e_71558 < 7.0); (e_71558 = (e_71558 + 1.0))) {
(void)({ const Value t163299 = P14_71550; ({ const Value t163300[] = {listed({listed({Value(((e_71558 * 2.0) + 0.1)), Value((f11830(Value((e_71558 / 7.0))) + 0.66))}), listed({Value(((e_71558 * 2.0) + 1.9)), Value((f11830(Value(((e_71558 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_71558 * 2.0) + 2.2)), Value((f11830(Value(((e_71558 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_71558 * 2.0) + 0.4)), Value((f11830(Value((e_71558 / 7.0))) + 1.15))})}), ({ const Value t163301[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_71551, undefined, t163301, uint32_t(1)); })}; invoke(t163299, NM(211), SITE(107414), t163300, uint32_t(2)); }); });
} }
(void)({ const Value t163302[] = {K_71546, B12_71548, H6_71555, Value(14.0)}; call(G.lampsUnder_2710, undefined, t163302, uint32_t(4)); });
return undefined;
}
// B7 90192
Value w11925(const Call& c) { (void)c;     Value w_72087 = c[0]; Value d_72088 = c[1]; Value h4_72089 = c[2]; Value m3_72090 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_72087, d_72088, h4_72089}), m3_72090});
}
// X 90745
double f11996(double u_72419, double b_72413, Value s2_72412) { 
return ((b_72413 * std::sin((u_72419 * 2.6))) + (0.08 * std::sin(num(add(Value((u_72419 * 7.0)), s2_72412)))));
}
// seatorii 94049
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value K_73397 = c[0]; Value i_73398 = c[1]; Value T4_73399 = c[2]; 
Value P14_73400 = ({ const Value t167255[] = {K_73397, get(T4_73399, NM(90), SITE(109489)), ({ const Value t167256 = K_73397; ({ const Value t167257[] = {Value(0.0), get(i_73398, NM(88), SITE(109490))}; invoke(t167256, NM(269), SITE(109491), t167257, uint32_t(2)); }); }), get(T4_73399, NM(200), SITE(109492)), get(T4_73399, NM(204), SITE(109493))}; call(G.pen6_2792, undefined, t167255, uint32_t(5)); });
for (Walk t167258(listed({Value((-1.0)), Value(1.0)})); t167258.next();) { Value d_73401 = t167258.now();
(void)({ const Value t167259 = P14_73400; ({ const Value t167260[] = {listed({listed({listed({Value((num(d_73401) * 7.0)), Value(0.0)}), listed({Value((num(d_73401) * 6.1)), Value(6.0)})})}), ({ const Value t167261 = T4_73399; ({ const Value t167262[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t167261, NM(206), SITE(109494), t167262, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_73400, NM(200), SITE(109495))))))}; invoke(t167259, NM(213), SITE(109496), t167260, uint32_t(3)); }); });
}
(void)({ const Value t167263[] = {K_73397, P14_73400, Value(0.0), Value(16.0), G.VERM_2786, made(SHAPE(1818), {null, Value(1.0)})}; call(G.torii_2812, undefined, t167263, uint32_t(6)); });
(void)({ const Value t167264[] = {K_73397, P14_73400, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2928, undefined, t167264, uint32_t(4)); });
if (less(({ const Value t167265[] = {K_73397}; call(G.eve3_2801, undefined, t167265, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167266[] = {K_73397, P14_73400, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2806, undefined, t167266, uint32_t(8)); });
}
return undefined;
}
// g 94348
double f12180(double x_73617) { 
return (((66.0 * std::exp((-Jpow(((x_73617 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_73617 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// uni 94694
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value K_73783 = c[0]; Value i_73784 = c[1]; Value j_73785 = c[2]; 
bool summer3_73786 = (less(get(get(K_73783, NM(102), SITE(110069)), NM(84), SITE(110070)), Value(19.0), 1) || (less(({ const Value t168323[] = {K_73783}; call(G.dayOf2_2789, undefined, t168323, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t168324[] = {K_73783}; call(G.dayOf2_2789, undefined, t168324, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t168325 = object(5); copyInto(t168325, ({ const Value t168326 = K_73783; ({ const Value t168327[] = {add(Value((num(i_73784) * 5.0)), j_73785)}; invoke(t168326, NM(330), SITE(110071), t168327, uint32_t(1)); }); })); t168325->put(NM(112), (summer3_73786 ? TX(2323) : TX(8138))); t168325->put(NM(113), TX(8138)); t168325->put(NM(10), (truthy(Jmod(num(j_73785), 2.0)) ? TX(62) : ({ 0.0; undefined; }))); t168325->put(NM(129), TX(8139)); Value{t168325}; });
}
// pumpAt 95854
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value K_74577 = c[0]; Value i_74578 = c[1]; Value B12_74579 = c[2]; Value T4_74580 = c[3]; Value x_74581 = c[4]; Value on13_74582 = c[5]; Value at14_74583 = c[6]; 
Value P14_74584 = ({ const Value t170651[] = {K_74577, ({ const Value t170652 = B12_74579; ({ const Value t170653[] = {x_74581}; invoke(t170652, NM(90), SITE(111375), t170653, uint32_t(1)); }); }), ({ const Value t170654 = B12_74579; ({ const Value t170655[] = {Value(0.0), x_74581}; invoke(t170654, NM(207), SITE(111376), t170655, uint32_t(2)); }); }), get(B12_74579, NM(200), SITE(111377)), get(T4_74580, NM(205), SITE(111378))}; call(G.pen6_2792, undefined, t170651, uint32_t(5)); }); double y_74585 = 4.86; double sw_74586 = (0.03 * std::sin(num(add(Value((num(get(K_74577, NM(105), SITE(111379))) * 1.1)), x_74581)))); double low9_74587 = (truthy(at14_74583) ? 1.25 : 2.0);
(void)({ const Value t170656 = P14_74584; ({ const Value t170657[] = {Value((-0.62)), Value((y_74585 - 0.42)), Value(1.24), Value(0.42), ({ const Value t170658 = K_74577; ({ const Value t170659[] = {({ const Value t170660 = T4_74580; ({ const Value t170661[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t170660, NM(614), SITE(111380), t170661, uint32_t(1)); }); })}; invoke(t170658, NM(198), SITE(111381), t170659, uint32_t(1)); }); })}; invoke(t170656, NM(212), SITE(111382), t170657, uint32_t(5)); }); });
(void)({ const Value t170662 = G.HOSE_2972; ({ const Value t170663[] = {Value(function(w12333, "", 2, {at14_74583, Value(low9_74587), P14_74584, Value(y_74585), Value(sw_74586), K_74577, T4_74580}, 2))}; invoke(t170662, NM(12), SITE(111383), t170663, uint32_t(1)); }); });
return undefined;
}
// back 96911
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_74823 = c[0]; 
while (less(get(self, NM(200), SITE(111576)), m3_74823, 1)) {
{
if (less(({ Value t171063 = get(self, NM(94), SITE(111577)); add(t171063, get(self, NM(200), SITE(111578))); }), Value(1.0), 0)) {
(void)({ const Value t171064 = self; ({ const Value t171065[] = {Value((G.BLOCK2_3023 * 4.0)), Value(0.0)}; invoke(t171064, NM(398), SITE(111579), t171065, uint32_t(2)); }); });
}
Value i_74824 = ({ Value t171066 = get(self, NM(94), SITE(111580)); add(t171066, get(self, NM(200), SITE(111581))); }); Value s2_74825 = ({ Value t171068 = get(self, NM(78), SITE(111582)); add(t171068, Value(({ Value t171067 = get(self, NM(200), SITE(111583)); (num(t171067) * G.STEP9_3022); }))); }); Value a1_74826 = element(get(self, NM(1369), SITE(111584)), i_74824); Value want_74827 = ({ const Value t171069 = self; ({ const Value t171070[] = {Value((num(s2_74825) - G.STEP9_3022))}; invoke(t171069, NM(2906), SITE(111585), t171070, uint32_t(1)); }); }); Value was_74828 = ({ const Value t171071 = self; ({ const Value t171072[] = {s2_74825}; invoke(t171071, NM(2906), SITE(111586), t171072, uint32_t(1)); }); }); Value k1_74829 = (less(get(self, NM(200), SITE(111588)), Value(0.0), 0) ? ({ Value t171073 = get(self, NM(968), SITE(111587)); element(t171073, add(i_74824, Value(1.0))); }) : Value(0.0)); Value k_74830 = ({ const Value t171074[] = {Value(({ double t171077 = ({ double t171075 = (num(was_74828) - num(want_74827)); (t171075 / G.STEP9_3022); }); (t171077 - num(({ const Value t171076[] = {Value(((num(want_74827) - num(a1_74826)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t171076, uint32_t(3)); }))); })), Value((-G.BEND2_3024)), Value(G.BEND2_3024)}; call(G.clamp_25, undefined, t171074, uint32_t(3)); }); Value k0_74831 = (less(get(self, NM(200), SITE(111589)), Value(0.0), 0) ? add(k1_74829, ({ const Value t171078[] = {Value((num(k_74830) - num(k1_74829))), Value(((-0.000022) * G.STEP9_3022)), Value((0.000022 * G.STEP9_3022))}; call(G.clamp_25, undefined, t171078, uint32_t(3)); })) : Value(0.0)); double a2_74832 = (num(a1_74826) - (num(k0_74831) * G.STEP9_3022));
(void)({ const Value t171079 = k0_74831; put(get(self, NM(968), SITE(111590)), i_74824, t171079); t171079; });
(void)({ Value t171081 = get(self, NM(1369), SITE(111591)); ({ const double t171080 = a2_74832; put(t171081, Value((num(i_74824) - 1.0)), Value(t171080)); t171080; }); });
(void)({ Value t171085 = get(self, NM(90), SITE(111593)); double t171086 = (num(i_74824) - 1.0); ({ const double t171084 = ({ Value t171083 = element(get(self, NM(90), SITE(111592)), i_74824); (num(t171083) - ({ double t171082 = std::sin((num(add(Value(a2_74832), a1_74826)) / 2.0)); (t171082 * G.STEP9_3022); })); }); put(t171085, Value(t171086), Value(t171084)); t171084; }); });
(void)({ Value t171090 = get(self, NM(598), SITE(111595)); double t171091 = (num(i_74824) - 1.0); ({ const Value t171089 = ({ Value t171088 = element(get(self, NM(598), SITE(111594)), i_74824); add(t171088, Value(({ double t171087 = std::cos((num(add(Value(a2_74832), a1_74826)) / 2.0)); (t171087 * G.STEP9_3022); }))); }); put(t171090, Value(t171091), t171089); t171089; }); });
({ const Value t171092 = self; const Value t171094 = get(t171092, NM(200), SITE(111596)); const double t171095 = (num(t171094) - 1.0); set(t171092, NM(200), Value(t171095), SITE(111597)); t171095; });
}
}
return undefined;
}
// mixc4 97540
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75048 = c[0]; Value b_75049 = c[1]; Value t_75050 = c[2]; 
return listed({({ const Value t171516[] = {element(a2_75048, 0.0), element(b_75049, 0.0), t_75050}; call(G.mix_26, undefined, t171516, uint32_t(3)); }), ({ const Value t171517[] = {element(a2_75048, 1.0), element(b_75049, 1.0), t_75050}; call(G.mix_26, undefined, t171517, uint32_t(3)); }), ({ const Value t171518[] = {element(a2_75048, 2.0), element(b_75049, 2.0), t_75050}; call(G.mix_26, undefined, t171518, uint32_t(3)); })});
}
// about2 97983
double f12470(Value i_75100, Value G15_75087) { 
Value a2_75101 = Value(0.0); double n4_75102 = 0.0;
{ double e_75103 = (-8.0);
for (; (e_75103 <= 8.0); (e_75103 = (e_75103 + 1.0))) {
if (({ Value t171622 = element(G15_75087, add(i_75100, Value(e_75103))); !equal(t171622, ({ 0.0; undefined; })); })) {
{
(void)(a2_75101 = ({ Value t171623 = a2_75101; add(t171623, element(G15_75087, add(i_75100, Value(e_75103)))); }));
(n4_75102 = (n4_75102 + 1.0));
}
}
} }
return ({ Value t171624 = a2_75101; (num(t171624) / n4_75102); });
}
// flag 99033
Value w12555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75621 = c[0]; Value d_75622 = c[1]; Value h4_75623 = c[2]; Value c2_75624 = c[3]; Value t172318 = c[4]; if (t172318.undef()) t172318 = c2_75624; Value c22_75625 = t172318; 
(void)({ const Value t172319 = self; ({ const Value t172320[] = {X_75621, d_75622}; invoke(t172319, NM(6), SITE(112491), t172320, uint32_t(2)); }); });
(void)({ const Value t172321 = self; ({ const Value t172322[] = {X_75621, d_75622, Value(0.0), h4_75623, Value(0.07), get(G.C2_3128, NM(1667), SITE(112492))}; invoke(t172321, NM(440), SITE(112493), t172322, uint32_t(6)); }); });
{ double i_75626 = 0.0;
for (; (i_75626 < 3.0); (i_75626 = (i_75626 + 1.0))) {
(void)({ const Value t172324 = self; ({ const Value t172325[] = {listed({listed({add(X_75621, Value((i_75626 * 0.55))), Value(({ double t172326 = (num(h4_75623) - 1.0); (t172326 + (0.06 * double(i32(i_75626) & i32(1.0)))); })), d_75622}), listed({add(X_75621, Value(((i_75626 + 1.0) * 0.55))), Value(({ double t172327 = (num(h4_75623) - 1.0); (t172327 + (0.06 * double(i32((i_75626 + 1.0)) & i32(1.0)))); })), d_75622}), listed({add(X_75621, Value(((i_75626 + 1.0) * 0.55))), Value(({ double t172328 = (num(h4_75623) - 0.05); (t172328 + (0.06 * double(i32((i_75626 + 1.0)) & i32(1.0)))); })), d_75622}), listed({add(X_75621, Value((i_75626 * 0.55))), Value(({ double t172329 = (num(h4_75623) - 0.05); (t172329 + (0.06 * double(i32(i_75626) & i32(1.0)))); })), d_75622})}), ({ const Value t172330[] = {((i_75626 == 1.0) ? c22_75625 : c2_75624), Value((1.0 - (0.06 * i_75626)))}; call(G.dim5_3127, undefined, t172330, uint32_t(2)); })}; invoke(t172324, NM(625), SITE(112494), t172325, uint32_t(2)); }); });
} }
return undefined;
}
// straw 99143
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_75712 = c[0]; Value a2_75713 = c[1]; Value b_75714 = c[2]; 
{ double X_75715 = (std::ceil((num(a2_75713) / 1.1)) * 1.1);
for (; less(Value(X_75715), b_75714, 0); (void)(X_75715 = (X_75715 + 1.1))) {
for (Walk t172490(listed({Value(0.0), Value(0.46)})); t172490.next();) { Value y_75716 = t172490.now();
{
double e_75717 = (truthy(y_75716) ? 0.5 : 0.0); Value c2_75718 = ({ const Value t172491[] = {get(G.C2_3128, NM(2925), SITE(112573)), Value((0.84 + (0.26 * num(({ const Value t172492[] = {Value(79.0), Value(Jround((X_75715 * 10.0))), add(get(K_75712, NM(64), SITE(112574)), Value(2.0)), y_75716}; call(G.hash_29, undefined, t172492, uint32_t(4)); })))))}; call(G.dim5_3127, undefined, t172491, uint32_t(2)); });
(void)({ const Value t172493 = K_75712; ({ const Value t172494[] = {Value((X_75715 + e_75717)), Value(((X_75715 + e_75717) + 1.06)), y_75716, add(y_75716, Value(0.44)), Value(0.06), ({ const Value t172495[] = {c2_75718, Value(0.9)}; call(G.dim5_3127, undefined, t172495, uint32_t(2)); })}; invoke(t172493, NM(317), SITE(112575), t172494, uint32_t(6)); }); });
(void)({ const Value t172496 = K_75712; ({ const Value t172497[] = {Value((X_75715 + e_75717)), Value(((X_75715 + e_75717) + 1.06)), Value(0.06), Value(0.52), add(y_75716, Value(0.44)), add(y_75716, Value(0.44)), ({ const Value t172498[] = {c2_75718, Value(1.1)}; call(G.dim5_3127, undefined, t172498, uint32_t(2)); })}; invoke(t172496, NM(397), SITE(112576), t172497, uint32_t(7)); }); });
for (Walk t172499(listed({Value(0.12), Value(0.3)})); t172499.next();) { Value q2_75719 = t172499.now();
(void)({ const Value t172500 = K_75712; ({ const Value t172501[] = {Value((X_75715 + e_75717)), Value(((X_75715 + e_75717) + 1.06)), add(y_75716, q2_75719), add(add(y_75716, q2_75719), Value(0.025)), Value(0.05), ({ const Value t172502[] = {c2_75718, Value(0.66)}; call(G.dim5_3127, undefined, t172502, uint32_t(2)); })}; invoke(t172500, NM(317), SITE(112577), t172501, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 99463
Value w12590(const Call& c) { (void)c;     Value X_75836 = c[0]; 
return (less(X_75836, Value(150.0), 0) ? TX(8239) : TX(2367));
}
// sub2 101033
Value f12779(Value p_76766, Value q2_76767) { 
return listed({Value(({ Value t174696 = element(p_76766, 0.0); (num(t174696) - num(element(q2_76767, 0.0))); })), Value(({ Value t174697 = element(p_76766, 1.0); (num(t174697) - num(element(q2_76767, 1.0))); })), Value(({ Value t174698 = element(p_76766, 2.0); (num(t174698) - num(element(q2_76767, 2.0))); }))});
}
// at14 101166
Value f12818(Value p_76973, Value o2_76974, Value y_76975, Value pt_76964) { 
return ({ const Value t174939[] = {p_76973, o2_76974, Value((num(y_76975) - num(get(p_76973, NM(186), SITE(114074)))))}; call(pt_76964, undefined, t174939, uint32_t(3)); });
}
Value w12818(const Call& c) { (void)c; const Value pt_76964 = c.fn->held_()[0]; return Value(f12818(c[0], c[1], c[2], pt_76964)); }
// o 101225
Value w12852(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_77070 = c.fn->held_()[0]; const Value z_77072 = c.fn->held_()[1]; const Value e_77077 = c.fn->held_()[2];  Value f3_77079 = c[0]; 
return add(({ const Value t175036 = self; ({ const Value t175037[] = {get(Q_77070, NM(91), SITE(114136)), f3_77079, z_77072}; invoke(t175036, NM(373), SITE(114137), t175037, uint32_t(3)); }); }), e_77077);
}
// function 101227
Value w12853(const Call& c) { (void)c;   const Value o_77078 = c.fn->held_()[0];  Value f3_77080 = c[0]; 
return Value((num(({ const Value t175038[] = {f3_77080}; call(o_77078, undefined, t175038, uint32_t(1)); })) - 0.8));
}
// w 101668
double f12927(Value m3_77477, double u0_77472, double u1_77473) { 
return (u0_77472 + (((u1_77473 - u0_77472) * num(add(m3_77477, Value(1.0)))) / 2.0));
}
// left 104473
Value w13071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77960 = c[0]; Value z_77961 = c[1]; 
Value h4_77962 = ({ const Value t176629 = self; ({ const Value t176630[] = {X_77960, z_77961}; invoke(t176629, NM(2984), SITE(115426), t176630, uint32_t(2)); }); });
return (truthy(get(get(self, NM(30), SITE(115428)), NM(71), SITE(115429))) ? ({ const Value t176631 = self; ({ const Value t176632[] = {X_77960, Value((num(z_77961) - 30.0)), h4_77962}; invoke(t176631, NM(2985), SITE(115427), t176632, uint32_t(3)); }); }) : h4_77962);
}
// left0 104489
Value w13074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77972 = c[0]; Value z_77973 = c[1]; 
Value w_77974 = get(self, NM(30), SITE(115449)); Value l_77975 = get(self, NM(63), SITE(115450));
if (truthy(get(self, NM(299), SITE(115451)))) {
{
Value H6_77976 = ({ const Value t176670 = w_77974; ({ const Value t176671[] = {X_77972}; invoke(t176670, NM(344), SITE(115452), t176671, uint32_t(1)); }); });
return (less(z_77973, Value(53.0), 3) ? Value(f13075(z_77973, l_77975, X_77972, H6_77976)) : (less(z_77973, Value(45.0), 2) ? Value((num(H6_77976) - (0.06 * Jmin(1.0, (num(z_77973) - 30.0))))) : ({ const Value t176672[] = {H6_77976, Value(f13075(Value(53.0), l_77975, X_77972, H6_77976)), Value(((num(z_77973) - 45.0) / 8.0))}; call(G.mix_26, undefined, t176672, uint32_t(3)); })));
}
}
return (less(z_77973, Value(53.0), 3) ? ({ const Value t176673 = l_77975; ({ const Value t176674[] = {X_77972, z_77973}; invoke(t176673, NM(6), SITE(115453), t176674, uint32_t(2)); }); }) : (less(z_77973, Value(45.0), 2) ? Value(({ Value t176677 = ({ const Value t176675 = w_77974; ({ const Value t176676[] = {X_77972}; invoke(t176675, NM(344), SITE(115454), t176676, uint32_t(1)); }); }); (num(t176677) - (0.06 * Jmin(1.0, (num(z_77973) - 30.0)))); })) : ({ const Value t176678[] = {({ const Value t176679 = w_77974; ({ const Value t176680[] = {X_77972}; invoke(t176679, NM(344), SITE(115455), t176680, uint32_t(1)); }); }), ({ const Value t176681 = l_77975; ({ const Value t176682[] = {X_77972, Value(53.0)}; invoke(t176681, NM(6), SITE(115456), t176682, uint32_t(2)); }); }), Value(((num(z_77973) - 45.0) / 8.0))}; call(G.mix_26, undefined, t176678, uint32_t(3)); })));
}
// colours 104579
Value w13090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78053 = c[0]; Value z_78054 = c[1]; Value h4_78055 = c[2]; Value side7_78056 = c[3]; Value s0_78057 = c[4]; 
Value w_78058 = get(self, NM(30), SITE(115537)); const Value t176792 = listOf(({ const Value t176790 = w_78058; ({ const Value t176791[] = {X_78053}; invoke(t176790, NM(379), SITE(115538), t176791, uint32_t(1)); }); })); Value a2_78059 = element(t176792, 0.0); Value b_78060 = element(t176792, 1.0); Value t_78061 = element(t176792, 2.0); Value R3_78062 = ({ Value t176793 = get(get(self, NM(63), SITE(115539)), NM(351), SITE(115540)); element(t176793, (less(t_78061, Value(0.5), 0) ? a2_78059 : b_78060)); }); Value both_78063 = Value(function(w13091, "both", 1, {a2_78059, t_78061, b_78060, self}, 2));
Value c2_78064 = undefined;
if (truthy(get(self, NM(299), SITE(115541)))) {
{
Value A3_78073 = element(get(get(self, NM(63), SITE(115542)), NM(351), SITE(115543)), a2_78059); Value B12_78074 = element(get(get(self, NM(63), SITE(115544)), NM(351), SITE(115545)), b_78060); double d2_78075 = (0.95 + (0.1 * num(({ const Value t176794[] = {get(w_78058, NM(86), SITE(115546)), Value(22.0), Value(std::floor((num(X_78053) / 20.0))), Value(double(i32(num(z_78054)) | i32(0.0)))}; call(G.hash_29, undefined, t176794, uint32_t(4)); }))));
return made(SHAPE(1882), {({ const Value t176800 = ({ const Value t176795[] = {({ const Value t176796 = self; ({ const Value t176797[] = {get(A3_78073, NM(342), SITE(115547))}; invoke(t176796, NM(919), SITE(115548), t176797, uint32_t(1)); }); }), ({ const Value t176798 = self; ({ const Value t176799[] = {get(B12_78074, NM(342), SITE(115549))}; invoke(t176798, NM(919), SITE(115550), t176799, uint32_t(1)); }); }), t_78061}; call(G.mixc8_3363, undefined, t176795, uint32_t(3)); }); ({ const Value t176801[] = {Value(function(w13092, "", 1, {Value(d2_78075)}, 2))}; invoke(t176800, NM(41), SITE(115551), t176801, uint32_t(1)); }); }), ({ const Value t176802[] = {({ const Value t176805 = ({ const Value t176803 = self; ({ const Value t176804[] = {get(A3_78073, NM(315), SITE(115552))}; invoke(t176803, NM(919), SITE(115553), t176804, uint32_t(1)); }); }); truthy(t176805) ? t176805 : G.ROCK2_3368; }), ({ const Value t176808 = ({ const Value t176806 = self; ({ const Value t176807[] = {get(B12_78074, NM(315), SITE(115554))}; invoke(t176806, NM(919), SITE(115555), t176807, uint32_t(1)); }); }); truthy(t176808) ? t176808 : G.ROCK2_3368; }), t_78061}; call(G.mixc8_3363, undefined, t176802, uint32_t(3)); }), ({ Value t176809 = get(get(self, NM(63), SITE(115556)), NM(351), SITE(115557)); element(t176809, (less(t_78061, Value(0.5), 0) ? a2_78059 : b_78060)); })});
}
}
Value over21_78065 = ({ const Value t176810[] = {w_78058, X_78053}; call(G.over17_3097, undefined, t176810, uint32_t(2)); }); Value F6_78066 = (((less(z_78054, Value(57.0), 1) && !truthy(get(R3_78062, NM(79), SITE(115558)))) && !truthy(({ const Value t176811 = over21_78065; !truthy(t176811) ? t176811 : Value(less(z_78054, Value(280.0), 0)); }))) ? f3603(self, X_78053, z_78054, side7_78056) : null);
(void)(c2_78064 = (truthy(F6_78066) ? ({ const Value t176812[] = {({ const Value t176813 = self; ({ const Value t176814[] = {({ const Value t176815[] = {TX(619)}; call(both_78063, undefined, t176815, uint32_t(1)); })}; invoke(t176813, NM(326), SITE(115559), t176814, uint32_t(1)); }); }), get(F6_78066, NM(110), SITE(115560)), Value((truthy(get(F6_78066, NM(1645), SITE(115561))) ? 1.0 : 0.85))}; call(G.mixc8_3363, undefined, t176812, uint32_t(3)); }) : ({ const Value t176816 = self; ({ const Value t176817[] = {({ const Value t176818[] = {TX(619)}; call(both_78063, undefined, t176818, uint32_t(1)); })}; invoke(t176816, NM(326), SITE(115562), t176817, uint32_t(1)); }); })));
double d_78067 = (less(z_78054, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t176819[] = {get(w_78058, NM(86), SITE(115563)), Value(22.0), Value(std::floor((num(X_78053) / 20.0))), Value(double(i32(num(z_78054)) | i32(0.0)))}; call(G.hash_29, undefined, t176819, uint32_t(4)); })))) : (truthy(over21_78065) ? (0.97 + (0.06 * num(({ const Value t176820[] = {get(w_78058, NM(86), SITE(115564)), Value(22.0), Value(std::floor((num(X_78053) / 20.0))), Value(double(i32(num(z_78054)) | i32(0.0)))}; call(G.hash_29, undefined, t176820, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t176821[] = {get(w_78058, NM(86), SITE(115565)), Value(22.0), Value(std::floor((num(X_78053) / 20.0))), Value(double(i32(num(z_78054)) | i32(0.0)))}; call(G.hash_29, undefined, t176821, uint32_t(4)); }))))));
Value far6_78068 = (truthy(get(R3_78062, NM(1330), SITE(115568))) ? ({ Arr* t176822 = array(2); t176822->push(z_78054); spread(t176822, (truthy(get(R3_78062, NM(1273), SITE(115567))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_78062, NM(1361), SITE(115566))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t176822r = call(G.ease_28, undefined, t176822->a, uint32_t(t176822->n)); keep(t176822); t176822r; }) : Value(0.0));
if (less(far6_78068, Value(0.0), 1)) {
(void)(c2_78064 = ({ const Value t176823[] = {c2_78064, ({ const Value t176824[] = {TX(621)}; call(both_78063, undefined, t176824, uint32_t(1)); }), far6_78068}; call(G.mixc8_3363, undefined, t176823, uint32_t(3)); }));
}
(void)(c2_78064 = listed({Value((num(element(c2_78064, 0.0)) * d_78067)), Value((num(element(c2_78064, 1.0)) * d_78067)), Value((num(element(c2_78064, 2.0)) * d_78067))}));
Value rock3_78069 = ({ const Value t176825[] = {TX(1743)}; call(both_78063, undefined, t176825, uint32_t(1)); });
return made(SHAPE(1883), {c2_78064, rock3_78069, R3_78062, over21_78065, ({ Value t176827; t176827 = ({ const Value t176828 = F6_78066; if (t176828.none()) goto L176826; get(t176828, NM(468), SITE(115569)); }); L176826: t176827; }), ({ Value t176830; t176830 = ({ const Value t176831 = F6_78066; if (t176831.none()) goto L176829; get(t176831, NM(586), SITE(115570)); }); L176829: t176830; }), ({ Value t176833; t176833 = ({ const Value t176834 = F6_78066; if (t176834.none()) goto L176832; get(t176834, NM(602), SITE(115571)); }); L176832: t176833; }), ({ Value t176836; t176836 = ({ const Value t176837 = F6_78066; if (t176837.none()) goto L176835; get(t176837, NM(741), SITE(115572)); }); L176835: t176836; })});
}
// function 104776
Value w13136(const Call& c) { (void)c;   const double s0_78221 = num(c.fn->held_()[0]); const double S03_78115 = num(c.fn->held_()[1]); const Value side7_78179 = c.fn->held_()[2];  Value e_78271 = c[0]; 
return listed({Value((num(add(Value(s0_78221), get(e_78271, NM(64), SITE(116107)))) - S03_78115)), Value((num(side7_78179) * num(get(e_78271, NM(88), SITE(116108)))))});
}
// seaOf 104896
Value w13172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_78371 = c[0]; 
Value W8_78372 = get(get(get(self, NM(30), SITE(116241)), NM(63), SITE(116242)), NM(309), SITE(116243)); const Value t177468 = listOf(({ const Value t177466 = get(self, NM(30), SITE(116244)); ({ const Value t177467[] = {s2_78371}; invoke(t177466, NM(379), SITE(116245), t177467, uint32_t(1)); }); })); Value a2_78373 = element(t177468, 0.0); Value b_78374 = element(t177468, 1.0);
return (truthy(W8_78372) ? ({ const Value t177471 = ({ const Value t177470 = ({ const Value t177469 = element(W8_78372, a2_78373); truthy(t177469) ? t177469 : element(W8_78372, b_78374); }); truthy(t177470) ? t177470 : element(W8_78372, TX(26)); }); truthy(t177471) ? t177471 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// add10 105216
Value f13236(Value o_78822, Value out8_78804) { 
return ({ const Value t178348 = get(out8_78804, NM(419), SITE(116953)); ({ const Value t178349[] = {o_78822}; invoke(t178348, NM(5), SITE(116954), t178349, uint32_t(1)); }); });
}
// nose 107934
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79851 = c[0]; 
(void)({ Value t180650 = ({ const Value t180649[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3412, undefined, t180649, uint32_t(4)); }); f4310(P14_79851, t180650, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180651 = P14_79851; ({ const Value t180652[] = {({ const Value t180653[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3414, undefined, t180653, uint32_t(3)); }), Value(0.6), TX(2466), Value(0.7)}; invoke(t180651, NM(1753), SITE(119018), t180652, uint32_t(4)); }); });
(void)({ const Value t180654 = P14_79851; ({ const Value t180655[] = {TX(1838), ({ const Value t180656[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3412, undefined, t180656, uint32_t(4)); })}; invoke(t180654, NM(225), SITE(119019), t180655, uint32_t(2)); }); });
Value d_79852 = ({ const Value t180657[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t180657, uint32_t(7)); });
(void)({ const Value t180658[] = {P14_79851, d_79852, Value(52.0), Value(73.0)}; call(G.hole2_3438, undefined, t180658, uint32_t(4)); });
{ double x_79853 = 4.0;
for (; (x_79853 < 36.0); (void)(x_79853 = (x_79853 + 5.0))) {
(void)({ const Value t180660 = P14_79851; ({ const Value t180661[] = {glue({TX(1625), Value(x_79853), TX(8354), Value((x_79853 + 1.6)), TX(8355)}), Value(0.7), TX(2466), Value(0.55)}; invoke(t180660, NM(1753), SITE(119020), t180661, uint32_t(4)); }); });
} }
(void)({ const Value t180662 = P14_79851; ({ const Value t180663[] = {d_79852, Value(1.3), TX(2466), Value(0.9)}; invoke(t180662, NM(168), SITE(119021), t180663, uint32_t(4)); }); });
(void)({ const Value t180664 = P14_79851; ({ const Value t180665[] = {({ const Value t180666[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3413, undefined, t180666, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t180664, NM(166), SITE(119022), t180665, uint32_t(3)); }); });
(void)({ const Value t180667[] = {P14_79851, ({ const Value t180668[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3415, undefined, t180668, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3438, undefined, t180667, uint32_t(4)); });
(void)({ const Value t180669 = P14_79851; ({ const Value t180670[] = {({ const Value t180671[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3412, undefined, t180671, uint32_t(4)); }), TX(1414)}; invoke(t180669, NM(76), SITE(119023), t180670, uint32_t(2)); }); });
(void)f4322(P14_79851, 72.0, 34.0, 3.8);
return undefined;
}
// first 108484
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79965 = c[0]; 
(void)({ const Value t181195 = P14_79965; ({ const Value t181196[] = {({ const Value t181197[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3415, undefined, t181197, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t181195, NM(166), SITE(119169), t181196, uint32_t(2)); }); });
(void)({ const Value t181198 = P14_79965; ({ const Value t181199[] = {({ const Value t181200[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3415, undefined, t181200, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t181198, NM(201), SITE(119170), t181199, uint32_t(4)); }); });
(void)({ const Value t181201 = P14_79965; ({ const Value t181202[] = {({ const Value t181203[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3415, undefined, t181203, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t181201, NM(168), SITE(119171), t181202, uint32_t(4)); }); });
return undefined;
}
// regolith 111826
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80569 = c[0]; Value w_80570 = c[1]; Value y_80571 = c[2]; Value h4_80572 = c[3]; 
Value d_80573 = glue({TX(1625), Value((-num(w_80570))), TX(25), y_80571, TX(2442), Value(((-num(w_80570)) * 0.8)), TX(25), add(y_80571, Value((num(h4_80572) * 0.62))), TX(190), Value(((-num(w_80570)) * 0.42)), TX(25), add(y_80571, Value((num(h4_80572) * 0.8))), TX(190), Value(((-num(w_80570)) * 0.12)), TX(25), add(y_80571, h4_80572), TX(2442), Value((num(w_80570) * 0.2)), TX(25), add(y_80571, Value((num(h4_80572) * 1.02))), TX(190), Value((num(w_80570) * 0.52)), TX(25), add(y_80571, Value((num(h4_80572) * 0.78))), TX(190), Value((num(w_80570) * 0.7)), TX(25), add(y_80571, Value((num(h4_80572) * 0.52))), TX(2442), Value((num(w_80570) * 0.84)), TX(25), add(y_80571, Value((num(h4_80572) * 0.36))), TX(190), Value((num(w_80570) * 0.94)), TX(25), add(y_80571, Value((num(h4_80572) * 0.2))), TX(190), w_80570, TX(25), y_80571, TX(2427)});
(void)({ const Value t184976 = P14_80569; ({ const Value t184977[] = {d_80573, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t184976, NM(166), SITE(120334), t184977, uint32_t(2)); }); });
(void)({ const Value t184978[] = {P14_80569, d_80573, Value(function(w13734, "", 0, {w_80570, y_80571, h4_80572, P14_80569}, 2))}; call(G.inside9_3420, undefined, t184978, uint32_t(3)); });
(void)({ const Value t184979 = P14_80569; ({ const Value t184980[] = {d_80573, y_80571, add(y_80571, h4_80572), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t184979, NM(201), SITE(120335), t184980, uint32_t(4)); }); });
return undefined;
}
// dash 112519
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80726 = c[0]; 
(void)({ const Value t185832 = P14_80726; ({ const Value t185833[] = {({ const Value t185834[] = {TX(8718)}; call(G.s_3542, undefined, t185834, uint32_t(1)); }), TX(2434)}; invoke(t185832, NM(166), SITE(120602), t185833, uint32_t(2)); }); });
(void)({ const Value t185835 = P14_80726; ({ const Value t185836[] = {({ const Value t185837[] = {TX(8719)}; call(G.s_3542, undefined, t185837, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t185835, NM(201), SITE(120603), t185836, uint32_t(4)); }); });
(void)({ const Value t185838 = P14_80726; ({ const Value t185839[] = {({ const Value t185840[] = {TX(8720)}; call(G.s_3542, undefined, t185840, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t185838, NM(166), SITE(120604), t185839, uint32_t(2)); }); });
(void)({ const Value t185841 = P14_80726; ({ const Value t185842[] = {({ const Value t185843[] = {TX(8720)}; call(G.s_3542, undefined, t185843, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t185841, NM(201), SITE(120605), t185842, uint32_t(4)); }); });
(void)({ const Value t185844 = P14_80726; ({ const Value t185845[] = {({ const Value t185846[] = {TX(8721)}; call(G.s_3542, undefined, t185846, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t185844, NM(168), SITE(120606), t185845, uint32_t(4)); }); });
(void)({ const Value t185847 = P14_80726; ({ const Value t185848[] = {({ const Value t185849[] = {TX(8722)}; call(G.s_3542, undefined, t185849, uint32_t(1)); }), TX(2466)}; invoke(t185847, NM(166), SITE(120607), t185848, uint32_t(2)); }); });
for (Walk t185850(listed({Value(28.6), Value(51.8)})); t185850.next();) { Value a2_80728 = t185850.now();
{
(void)({ const Value t185851 = P14_80726; ({ const Value t185852[] = {({ const Value t185853[] = {glue({a2_80728, TX(8723), add(a2_80728, Value(21.8)), TX(8723), add(a2_80728, Value(21.2)), TX(8724), add(a2_80728, Value(1.0)), TX(8725)})}; call(G.s_3542, undefined, t185853, uint32_t(1)); }), TX(1414)}; invoke(t185851, NM(166), SITE(120608), t185852, uint32_t(2)); }); });
{ double y_80729 = (-34.2);
for (; (y_80729 > (-41.0)); (void)(y_80729 = (y_80729 - 2.0))) {
(void)({ const Value t185855 = P14_80726; ({ const Value t185856[] = {glue({TX(1625), add(a2_80728, Value(0.8)), TX(25), Value(y_80729), TX(2426), add(a2_80728, Value(21.0)), TX(25), Value(y_80729)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t185855, NM(168), SITE(120609), t185856, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t185857 = P14_80726; ({ const Value t185858[] = {({ const Value t185859[] = {TX(8726)}; call(G.s_3542, undefined, t185859, uint32_t(1)); }), TX(1414)}; invoke(t185857, NM(166), SITE(120610), t185858, uint32_t(2)); }); });
(void)({ const Value t185860 = P14_80726; ({ const Value t185861[] = {({ const Value t185862[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3546, undefined, t185862, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t185860, NM(166), SITE(120611), t185861, uint32_t(2)); }); });
(void)({ const Value t185863 = P14_80726; ({ const Value t185864[] = {({ const Value t185865[] = {TX(8727)}; call(G.s_3542, undefined, t185865, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t185863, NM(166), SITE(120612), t185864, uint32_t(2)); }); });
(void)({ const Value t185866 = P14_80726; ({ const Value t185867[] = {({ const Value t185868[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3545, undefined, t185868, uint32_t(3)); }), TX(2466)}; invoke(t185866, NM(166), SITE(120613), t185867, uint32_t(2)); }); });
(void)({ const Value t185869 = P14_80726; ({ const Value t185870[] = {({ const Value t185871[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3545, undefined, t185871, uint32_t(3)); }), TX(1414)}; invoke(t185869, NM(166), SITE(120614), t185870, uint32_t(2)); }); });
for (Walk t185872(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t185872.next();) { Value y_80730 = t185872.now();
(void)({ const Value t185873 = P14_80726; ({ const Value t185874[] = {glue({TX(1625), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_80730, Value(34.0))), 2.0))))), TX(25), y_80730, TX(8728), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_80730, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t185873, NM(168), SITE(120615), t185874, uint32_t(4)); }); });
}
Value F6_80727 = ({ const Value t185875[] = {TX(8729)}; call(G.m_3543, undefined, t185875, uint32_t(1)); });
(void)({ const Value t185876 = P14_80726; ({ const Value t185877[] = {F6_80727, TX(2434)}; invoke(t185876, NM(166), SITE(120616), t185877, uint32_t(2)); }); });
(void)({ const Value t185878 = P14_80726; ({ const Value t185879[] = {F6_80727, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t185878, NM(201), SITE(120617), t185879, uint32_t(4)); }); });
(void)({ const Value t185880 = P14_80726; ({ const Value t185881[] = {F6_80727, Value(0.4), TX(1414), Value(0.6)}; invoke(t185880, NM(168), SITE(120618), t185881, uint32_t(4)); }); });
(void)({ const Value t185882 = P14_80726; ({ const Value t185883[] = {({ const Value t185884[] = {TX(8730)}; call(G.s_3542, undefined, t185884, uint32_t(1)); }), TX(1414)}; invoke(t185882, NM(76), SITE(120619), t185883, uint32_t(2)); }); });
(void)({ const Value t185885 = P14_80726; ({ const Value t185886[] = {({ const Value t185887[] = {TX(8731)}; call(G.s_3542, undefined, t185887, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t185885, NM(166), SITE(120620), t185886, uint32_t(2)); }); });
(void)({ const Value t185888 = P14_80726; ({ const Value t185889[] = {({ const Value t185890[] = {TX(8732)}; call(G.s_3542, undefined, t185890, uint32_t(1)); }), TX(1414)}; invoke(t185888, NM(166), SITE(120621), t185889, uint32_t(2)); }); });
(void)({ const Value t185891 = P14_80726; ({ const Value t185892[] = {({ const Value t185893[] = {TX(8733)}; call(G.s_3542, undefined, t185893, uint32_t(1)); }), TX(1414)}; invoke(t185891, NM(166), SITE(120622), t185892, uint32_t(2)); }); });
(void)({ const Value t185894 = P14_80726; ({ const Value t185895[] = {({ const Value t185896[] = {TX(8734)}; call(G.s_3542, undefined, t185896, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t185894, NM(166), SITE(120623), t185895, uint32_t(2)); }); });
return undefined;
}
// function 114565
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81263 = c[0]; 
return ({ const Value t190052[] = {({ const Value t190053[] = {s2_81263}; call(G.list_3564, undefined, t190053, uint32_t(1)); }), Value(false)}; call(G.curve2_3565, undefined, t190052, uint32_t(2)); });
}
// secOf 114568
Value w13875(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81273 = c[0]; Value t190056 = c[1]; if (t190056.undef()) t190056 = Value(1.0); Value from3_81274 = t190056; 
Value a2_81275 = ({ const Value t190057[] = {s2_81273}; call(G.list_3564, undefined, t190057, uint32_t(1)); }); Value out8_81276 = Value(array());
{ Value i_81277 = from3_81274;
for (; ({ Value t190059 = i_81277; less(t190059, lengthOf(a2_81275, SITE(122057)), 0); }); (i_81277 = Value((num(i_81277) + 1.0)))) {
{
Value p_81278 = element(a2_81275, i_81277); Value q2_81279 = element(a2_81275, add(i_81277, Value(1.0)));
(void)({ const Value t190060 = out8_81276; ({ const Value t190061[] = {listed({element(p_81278, 0.0), element(p_81278, 1.0)})}; invoke(t190060, NM(5), SITE(122058), t190061, uint32_t(1)); }); });
if (!truthy(q2_81279)) {
break;
}
Value u_81280 = ({ const Value t190062 = element(a2_81275, (num(i_81277) - 1.0)); truthy(t190062) ? t190062 : p_81278; }); Value v_81281 = ({ const Value t190063 = element(a2_81275, add(i_81277, Value(2.0))); truthy(t190063) ? t190063 : listed({Value((-num(element(p_81278, 0.0)))), element(p_81278, 1.0)}); }); double l_81283 = f13876(p_81278, q2_81279); Value A3_81285 = f13877(u_81280, p_81278, q2_81279, element(p_81278, 2.0), q2_81279, p_81278, l_81283); Value B12_81286 = f13877(p_81278, q2_81279, v_81281, element(q2_81279, 2.0), q2_81279, p_81278, l_81283);
if (!truthy(({ const Value t190064 = element(p_81278, 2.0); !truthy(t190064) ? t190064 : element(q2_81279, 2.0); }))) {
for (Walk t190065(listed({Value(0.33), Value(0.67)})); t190065.next();) { Value k_81293 = t190065.now();
{
double k2_81294 = (num(k_81293) * num(k_81293)); double k3_81295 = (k2_81294 * num(k_81293));
(void)({ const Value t190066 = out8_81276; ({ const Value t190067[] = {listed({({ const Value t190068[] = {Value(f13878(0.0, k3_81295, k2_81294, p_81278, k_81293, A3_81285, q2_81279, B12_81286))}; call(G.R_3563, undefined, t190068, uint32_t(1)); }), ({ const Value t190069[] = {Value(f13878(1.0, k3_81295, k2_81294, p_81278, k_81293, A3_81285, q2_81279, B12_81286))}; call(G.R_3563, undefined, t190069, uint32_t(1)); })})}; invoke(t190066, NM(5), SITE(122059), t190067, uint32_t(1)); }); });
}
}
}
}
} }
return out8_81276;
}
// dash 117122
Value w13990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81889 = c[0]; 
(void)({ const Value t195124 = P14_81889; ({ const Value t195125[] = {TX(10480), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195124, NM(166), SITE(123757), t195125, uint32_t(2)); }); });
(void)({ const Value t195126 = P14_81889; ({ const Value t195127[] = {TX(10481), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t195126, NM(201), SITE(123758), t195127, uint32_t(4)); }); });
(void)({ const Value t195128 = P14_81889; ({ const Value t195129[] = {TX(10482), TX(1414)}; invoke(t195128, NM(166), SITE(123759), t195129, uint32_t(2)); }); });
(void)({ const Value t195130 = P14_81889; ({ const Value t195131[] = {TX(10483), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t195130, NM(168), SITE(123760), t195131, uint32_t(4)); }); });

(void)f13991(30.0, (-24.0), 9.0, 8.0, P14_81889);
(void)({ const Value t195132 = P14_81889; ({ const Value t195133[] = {TX(10484), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t195132, NM(201), SITE(123761), t195133, uint32_t(4)); }); });
(void)({ const Value t195134 = P14_81889; ({ const Value t195135[] = {TX(10485), Value(0.5), TX(1414), Value(0.6)}; invoke(t195134, NM(168), SITE(123762), t195135, uint32_t(4)); }); });
(void)f13991((-47.0), (-22.0), 12.4, 5.0, P14_81889);
(void)f13991((-33.6), (-22.0), 12.4, 5.0, P14_81889);
(void)f13991((-73.0), (-22.6), 9.4, 5.6, P14_81889);
for (Walk t195136(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t195136.next();) { Value x_81896 = t195136.now();
{
(void)({ const Value t195137 = P14_81889; ({ const Value t195138[] = {({ const Value t195139[] = {x_81896, Value((-29.4)), Value(3.0)}; call(G.ell_3620, undefined, t195139, uint32_t(3)); }), TX(1414)}; invoke(t195137, NM(166), SITE(123763), t195138, uint32_t(2)); }); });
(void)({ const Value t195140 = P14_81889; ({ const Value t195141[] = {({ const Value t195142[] = {x_81896, Value((-29.4)), Value(2.1)}; call(G.ell_3620, undefined, t195142, uint32_t(3)); }), TX(2434)}; invoke(t195140, NM(166), SITE(123764), t195141, uint32_t(2)); }); });
(void)({ const Value t195143 = P14_81889; ({ const Value t195144[] = {glue({TX(1625), x_81896, TX(10486), add(x_81896, Value(0.9)), TX(10487)}), Value(0.4), TX(2466), Value(0.9)}; invoke(t195143, NM(168), SITE(123765), t195144, uint32_t(4)); }); });
}
}
(void)({ const Value t195145 = P14_81889; ({ const Value t195146[] = {({ const Value t195147[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3621, undefined, t195147, uint32_t(5)); }), TX(1414)}; invoke(t195145, NM(166), SITE(123766), t195146, uint32_t(2)); }); });
(void)({ const Value t195148 = P14_81889; ({ const Value t195149[] = {({ const Value t195150[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3621, undefined, t195150, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195148, NM(166), SITE(123767), t195149, uint32_t(2)); }); });
(void)({ const Value t195151 = P14_81889; ({ const Value t195152[] = {({ const Value t195153[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3621, undefined, t195153, uint32_t(5)); }), TX(1414)}; invoke(t195151, NM(166), SITE(123768), t195152, uint32_t(2)); }); });
(void)({ const Value t195154 = P14_81889; ({ const Value t195155[] = {({ const Value t195156[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3620, undefined, t195156, uint32_t(3)); }), TX(22)}; invoke(t195154, NM(166), SITE(123769), t195155, uint32_t(2)); }); });
(void)({ const Value t195157 = P14_81889; ({ const Value t195158[] = {({ const Value t195159[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3620, undefined, t195159, uint32_t(3)); }), TX(1414)}; invoke(t195157, NM(166), SITE(123770), t195158, uint32_t(2)); }); });
(void)({ const Value t195160 = P14_81889; ({ const Value t195161[] = {({ const Value t195162[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3620, undefined, t195162, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t195160, NM(168), SITE(123771), t195161, uint32_t(4)); }); });
(void)({ const Value t195163 = P14_81889; ({ const Value t195164[] = {TX(10488), Value(1.4), TX(2447), Value(1.0)}; invoke(t195163, NM(168), SITE(123772), t195164, uint32_t(4)); }); });
(void)({ const Value t195165 = P14_81889; ({ const Value t195166[] = {({ const Value t195167[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3620, undefined, t195167, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2448)}), listed({Value(1.0), TX(1413)})})}; invoke(t195165, NM(201), SITE(123773), t195166, uint32_t(4)); }); });
(void)({ const Value t195168 = P14_81889; ({ const Value t195169[] = {TX(10489), Value(0.5), TX(1414), Value(0.7)}; invoke(t195168, NM(168), SITE(123774), t195169, uint32_t(4)); }); });
(void)({ const Value t195170[] = {P14_81889, Value((-52.0)), Value(20.0)}; call(G.mirror7_3626, undefined, t195170, uint32_t(3)); });
return undefined;
}
// front 118923
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82341 = c[0]; 
(void)({ const Value t198218 = P14_82341; ({ const Value t198219[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t198218, NM(518), SITE(124993), t198219, uint32_t(3)); }); });
(void)({ const Value t198220 = P14_82341; ({ const Value t198221[] = {TX(11147), TX(1414)}; invoke(t198220, NM(166), SITE(124994), t198221, uint32_t(2)); }); });
(void)({ const Value t198222 = P14_82341; ({ const Value t198223[] = {TX(11148), TX(1748)}; invoke(t198222, NM(166), SITE(124995), t198223, uint32_t(2)); }); });
(void)({ const Value t198224 = P14_82341; ({ const Value t198225[] = {TX(11149), TX(1406)}; invoke(t198224, NM(76), SITE(124996), t198225, uint32_t(2)); }); });
Value O2_82342 = ({ const Value t198226[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3650, undefined, t198226, uint32_t(1)); });
(void)({ const Value t198227[] = {P14_82341, O2_82342, Value(89.2), Value(136.0), made(SHAPE(1955), {Value(0.3)})}; call(G.shell3_3654, undefined, t198227, uint32_t(5)); });
(void)({ const Value t198228[] = {P14_82341, ({ const Value t198229[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3650, undefined, t198229, uint32_t(1)); }), ({ const Value t198230[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3650, undefined, t198230, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t198228, uint32_t(6)); });
(void)({ const Value t198231 = P14_82341; ({ const Value t198232[] = {TX(11150), Value(0.9), TX(1414)}; invoke(t198231, NM(168), SITE(124997), t198232, uint32_t(3)); }); });
(void)({ const Value t198233 = P14_82341; ({ const Value t198234[] = {TX(11151), Value(0.9), TX(1414)}; invoke(t198233, NM(168), SITE(124998), t198234, uint32_t(3)); }); });
(void)({ const Value t198235 = P14_82341; ({ const Value t198236[] = {({ const Value t198237[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3650, undefined, t198237, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.45), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t198235, NM(201), SITE(124999), t198236, uint32_t(4)); }); });
(void)({ const Value t198238 = P14_82341; ({ const Value t198239[] = {TX(11152), Value(0.5), TX(2429), Value(0.8)}; invoke(t198238, NM(1753), SITE(125000), t198239, uint32_t(4)); }); });
(void)({ const Value t198240 = P14_82341; ({ const Value t198241[] = {TX(11153), TX(1406), Value(0.5)}; invoke(t198240, NM(76), SITE(125001), t198241, uint32_t(3)); }); });
(void)({ const Value t198242 = P14_82341; ({ const Value t198243[] = {TX(11154), Value(0.8), TX(1345), Value(0.6)}; invoke(t198242, NM(1753), SITE(125002), t198243, uint32_t(4)); }); });
(void)({ const Value t198244 = P14_82341; ({ const Value t198245[] = {TX(11155), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t198244, NM(1754), SITE(125003), t198245, uint32_t(4)); }); });
(void)({ const Value t198246 = P14_82341; ({ const Value t198247[] = {({ const Value t198248[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3650, undefined, t198248, uint32_t(1)); }), TX(1436)}; invoke(t198246, NM(166), SITE(125004), t198247, uint32_t(2)); }); });
(void)({ const Value t198249 = P14_82341; ({ const Value t198250[] = {({ const Value t198251[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3650, undefined, t198251, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198249, NM(201), SITE(125005), t198250, uint32_t(4)); }); });
(void)({ const Value t198252 = P14_82341; ({ const Value t198253[] = {({ const Value t198255 = ({ const Value t198254[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3650, undefined, t198254, uint32_t(1)); }); ({ const Value t198256[] = {TX(3439), TX(26)}; invoke(t198255, NM(1515), SITE(125006), t198256, uint32_t(2)); }); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t198252, NM(168), SITE(125007), t198253, uint32_t(4)); }); });
Value g_82343 = ({ const Value t198257[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3650, undefined, t198257, uint32_t(1)); });
(void)({ const Value t198258 = P14_82341; ({ const Value t198259[] = {g_82343, TX(1414)}; invoke(t198258, NM(166), SITE(125008), t198259, uint32_t(2)); }); });
{ double y_82347 = 55.6;
for (; (y_82347 < 64.6); (void)(y_82347 = (y_82347 + 1.8))) {
(void)({ const Value t198261 = P14_82341; ({ const Value t198262[] = {glue({TX(1625), Value(((-37.0) - ((y_82347 - 56.0) * 0.2))), TX(25), Value(y_82347), TX(2426), Value((37.0 + ((y_82347 - 56.0) * 0.2))), TX(25), Value(y_82347)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t198261, NM(168), SITE(125009), t198262, uint32_t(4)); }); });
} }
(void)({ const Value t198263 = P14_82341; ({ const Value t198264[] = {g_82343, Value(0.4), TX(2429), Value(0.8)}; invoke(t198263, NM(168), SITE(125010), t198264, uint32_t(4)); }); });
Value L2_82344 = TX(11156);
(void)({ const Value t198265 = P14_82341; ({ const Value t198266[] = {L2_82344, TX(1414)}; invoke(t198265, NM(76), SITE(125011), t198266, uint32_t(2)); }); });
(void)({ const Value t198267 = P14_82341; ({ const Value t198268[] = {TX(173), L2_82344, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t198267, NM(225), SITE(125012), t198268, uint32_t(3)); }); });
if (!truthy(({ const Value t198269[] = {P14_82341, TX(173)}; call(G.on2_3656, undefined, t198269, uint32_t(2)); }))) {
{
(void)({ const Value t198270 = P14_82341; ({ const Value t198271[] = {L2_82344, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t198270, NM(1754), SITE(125013), t198271, uint32_t(4)); }); });
(void)({ const Value t198272 = P14_82341; ({ const Value t198273[] = {({ const Value t198274[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3653, undefined, t198274, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t198272, NM(76), SITE(125014), t198273, uint32_t(2)); }); });
(void)({ const Value t198275 = P14_82341; ({ const Value t198276[] = {({ const Value t198277[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3653, undefined, t198277, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1557), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t198275, NM(1754), SITE(125015), t198276, uint32_t(4)); }); });
(void)({ const Value t198278 = P14_82341; ({ const Value t198279[] = {({ const Value t198280[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3653, undefined, t198280, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t198278, NM(76), SITE(125016), t198279, uint32_t(2)); }); });
(void)({ const Value t198281 = P14_82341; ({ const Value t198282[] = {({ const Value t198283[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3653, undefined, t198283, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t198281, NM(76), SITE(125017), t198282, uint32_t(2)); }); });
(void)({ const Value t198284 = P14_82341; ({ const Value t198285[] = {({ const Value t198286[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3653, undefined, t198286, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1557), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t198284, NM(1754), SITE(125018), t198285, uint32_t(4)); }); });
(void)({ const Value t198287 = P14_82341; ({ const Value t198288[] = {({ const Value t198289[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3653, undefined, t198289, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t198287, NM(76), SITE(125019), t198288, uint32_t(2)); }); });
(void)({ const Value t198290 = P14_82341; ({ const Value t198291[] = {TX(11157), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t198290, NM(76), SITE(125020), t198291, uint32_t(3)); }); });
}
}
(void)({ const Value t198292 = P14_82341; ({ const Value t198293[] = {TX(11158), TX(1557), Value(0.3)}; invoke(t198292, NM(76), SITE(125021), t198293, uint32_t(3)); }); });
(void)({ const Value t198294 = P14_82341; ({ const Value t198295[] = {L2_82344, Value(0.5), TX(1414), Value(0.9)}; invoke(t198294, NM(1753), SITE(125022), t198295, uint32_t(4)); }); });
(void)({ const Value t198296 = P14_82341; ({ const Value t198297[] = {TX(11159), Value(0.5), TX(2429), Value(0.8)}; invoke(t198296, NM(1753), SITE(125023), t198297, uint32_t(4)); }); });
(void)({ const Value t198298 = P14_82341; ({ const Value t198299[] = {({ const Value t198300[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3650, undefined, t198300, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t198298, NM(201), SITE(125024), t198299, uint32_t(4)); }); });
(void)({ const Value t198301 = P14_82341; ({ const Value t198302[] = {TX(11160), TX(1406)}; invoke(t198301, NM(76), SITE(125025), t198302, uint32_t(2)); }); });
(void)({ const Value t198303 = P14_82341; ({ const Value t198304[] = {TX(11161), TX(1414)}; invoke(t198303, NM(76), SITE(125026), t198304, uint32_t(2)); }); });
(void)({ const Value t198305 = P14_82341; ({ const Value t198306[] = {TX(1838), TX(11162), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t198305, NM(225), SITE(125027), t198306, uint32_t(3)); }); });
{ double x_82348 = 70.4;
for (; (x_82348 < 79.0); (void)(x_82348 = (x_82348 + 1.5))) {
(void)({ const Value t198308 = P14_82341; ({ const Value t198309[] = {glue({TX(1625), Value(x_82348), TX(11163), Value(x_82348), TX(11164)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t198308, NM(1753), SITE(125028), t198309, uint32_t(4)); }); });
} }
(void)({ const Value t198310 = P14_82341; ({ const Value t198311[] = {TX(11165), TX(1414)}; invoke(t198310, NM(76), SITE(125029), t198311, uint32_t(2)); }); });
(void)({ const Value t198312 = P14_82341; ({ const Value t198313[] = {TX(11166), Value(0.4), TX(2429), Value(0.45)}; invoke(t198312, NM(1753), SITE(125030), t198313, uint32_t(4)); }); });
(void)({ const Value t198314 = P14_82341; ({ const Value t198315[] = {TX(11167), TX(1345), Value(0.3)}; invoke(t198314, NM(76), SITE(125031), t198315, uint32_t(3)); }); });
Value m3_82345 = TX(11168);
(void)({ const Value t198316 = P14_82341; ({ const Value t198317[] = {m3_82345, TX(1414)}; invoke(t198316, NM(166), SITE(125032), t198317, uint32_t(2)); }); });
(void)({ const Value t198318 = P14_82341; ({ const Value t198319[] = {TX(11169), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t198318, NM(201), SITE(125033), t198319, uint32_t(4)); }); });
{ double y_82349 = 29.8;
for (; (y_82349 < 42.6); (void)(y_82349 = (y_82349 + 1.7))) {
(void)({ const Value t198321 = P14_82341; ({ const Value t198322[] = {glue({TX(11170), Value(y_82349), TX(11171), Value(y_82349)}), Value(0.7), TX(1414), Value(0.75)}; invoke(t198321, NM(168), SITE(125034), t198322, uint32_t(4)); }); });
} }
(void)({ const Value t198323 = P14_82341; ({ const Value t198324[] = {TX(11172), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t198323, NM(76), SITE(125035), t198324, uint32_t(2)); }); });
(void)({ const Value t198325 = P14_82341; ({ const Value t198326[] = {m3_82345, Value(0.5), TX(2429), Value(0.8)}; invoke(t198325, NM(168), SITE(125036), t198326, uint32_t(4)); }); });
(void)({ const Value t198327 = P14_82341; ({ const Value t198328[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t198327, NM(547), SITE(125037), t198328, uint32_t(4)); }); });
(void)({ const Value t198329 = P14_82341; ({ const Value t198330[] = {TX(11173), TX(1414)}; invoke(t198329, NM(76), SITE(125038), t198330, uint32_t(2)); }); });
(void)({ const Value t198331 = P14_82341; ({ const Value t198332[] = {TX(11174), Value(0.8), TX(1406)}; invoke(t198331, NM(1753), SITE(125039), t198332, uint32_t(3)); }); });
(void)({ const Value t198333 = P14_82341; ({ const Value t198334[] = {TX(11175), Value(0.4), TX(2429), Value(0.5)}; invoke(t198333, NM(168), SITE(125040), t198334, uint32_t(4)); }); });
Value li_82346 = TX(11176);
(void)({ const Value t198335 = P14_82341; ({ const Value t198336[] = {li_82346, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198335, NM(166), SITE(125041), t198336, uint32_t(2)); }); });
(void)({ const Value t198337 = P14_82341; ({ const Value t198338[] = {li_82346, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t198337, NM(201), SITE(125042), t198338, uint32_t(4)); }); });
(void)({ const Value t198339 = P14_82341; ({ const Value t198340[] = {TX(11177), Value(0.5), TX(2429), Value(0.5)}; invoke(t198339, NM(1753), SITE(125043), t198340, uint32_t(4)); }); });
return undefined;
}
// front 120804
Value w14146(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82821 = c[0]; 
Value D9_82822 = ({ const Value t201474[] = {G.F38_3692}; call(G.sym_3618, undefined, t201474, uint32_t(1)); });
(void)({ const Value t201475 = P14_82821; ({ const Value t201476[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t201475, NM(518), SITE(126255), t201476, uint32_t(3)); }); });
(void)({ const Value t201477[] = {P14_82821, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3624, undefined, t201477, uint32_t(4)); });
(void)({ const Value t201478 = P14_82821; ({ const Value t201479[] = {({ const Value t201480[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3621, undefined, t201480, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t201478, NM(166), SITE(126256), t201479, uint32_t(2)); }); });
(void)({ const Value t201481 = P14_82821; ({ const Value t201482[] = {D9_82822}; invoke(t201481, NM(166), SITE(126257), t201482, uint32_t(1)); }); });
(void)({ const Value t201483[] = {P14_82821, D9_82822, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3622, undefined, t201483, uint32_t(5)); });
Value W8_82823 = TX(11791);
(void)({ const Value t201484[] = {P14_82821, W8_82823, TX(11792), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t201484, uint32_t(6)); });
(void)({ const Value t201485 = P14_82821; ({ const Value t201486[] = {W8_82823, Value(0.9), TX(1413), Value(0.95)}; invoke(t201485, NM(168), SITE(126258), t201486, uint32_t(4)); }); });
(void)({ const Value t201487 = P14_82821; ({ const Value t201488[] = {W8_82823, Value(0.25), TX(2429), Value(0.45)}; invoke(t201487, NM(168), SITE(126259), t201488, uint32_t(4)); }); });
(void)({ const Value t201489 = P14_82821; ({ const Value t201490[] = {({ const Value t201491[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3621, undefined, t201491, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201489, NM(166), SITE(126260), t201490, uint32_t(3)); }); });
for (Walk t201492(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t201492.next();) { Value x_82830 = t201492.now();
{
(void)({ const Value t201493 = P14_82821; ({ const Value t201494[] = {glue({TX(1625), x_82830, TX(11793), Value((num(x_82830) - 21.0)), TX(11794)}), Value(0.7), TX(2466), Value(1.0)}; invoke(t201493, NM(168), SITE(126261), t201494, uint32_t(4)); }); });
(void)({ const Value t201495 = P14_82821; ({ const Value t201496[] = {glue({TX(1625), Value((num(x_82830) - 24.0)), TX(11795), Value((num(x_82830) - 2.0)), TX(11796)}), Value(0.5), TX(1414), Value(0.8)}; invoke(t201495, NM(168), SITE(126262), t201496, uint32_t(4)); }); });
}
}
Value N8_82824 = TX(11797);
(void)({ const Value t201497 = P14_82821; ({ const Value t201498[] = {N8_82824}; invoke(t201497, NM(166), SITE(126263), t201498, uint32_t(1)); }); });
(void)({ const Value t201499 = P14_82821; ({ const Value t201500[] = {N8_82824, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201499, NM(201), SITE(126264), t201500, uint32_t(4)); }); });
(void)({ const Value t201501 = P14_82821; ({ const Value t201502[] = {TX(11798), Value(0.45), TX(2429), Value(0.55)}; invoke(t201501, NM(168), SITE(126265), t201502, uint32_t(4)); }); });
(void)({ const Value t201503 = P14_82821; ({ const Value t201504[] = {TX(11799), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t201503, NM(1754), SITE(126266), t201504, uint32_t(4)); }); });
(void)({ const Value t201505 = P14_82821; ({ const Value t201506[] = {TX(11800), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1406), Value(0.26)})})}; invoke(t201505, NM(1754), SITE(126267), t201506, uint32_t(4)); }); });
(void)({ const Value t201507 = P14_82821; ({ const Value t201508[] = {TX(11801), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201507, NM(201), SITE(126268), t201508, uint32_t(4)); }); });
(void)({ const Value t201509 = P14_82821; ({ const Value t201510[] = {TX(11802), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201509, NM(1754), SITE(126269), t201510, uint32_t(4)); }); });
{ double i_82831 = 0.0;
for (; (i_82831 < 5.0); (i_82831 = (i_82831 + 1.0))) {
(void)({ const Value t201512 = P14_82821; ({ const Value t201513[] = {glue({TX(11803), Value((80.0 + (i_82831 * 1.0))), TX(11804), Value((79.0 + (i_82831 * 0.95)))}), Value(0.4), TX(1406), Value(0.75)}; invoke(t201512, NM(1753), SITE(126270), t201513, uint32_t(4)); }); });
} }
(void)({ const Value t201514 = P14_82821; ({ const Value t201515[] = {TX(11805), Value(0.3), TX(1406), Value(0.3)}; invoke(t201514, NM(1753), SITE(126271), t201515, uint32_t(4)); }); });
Value M7_82825 = TX(11806);
(void)({ const Value t201516 = P14_82821; ({ const Value t201517[] = {TX(11807), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.34)})})}; invoke(t201516, NM(201), SITE(126272), t201517, uint32_t(4)); }); });
(void)({ const Value t201518 = P14_82821; ({ const Value t201519[] = {M7_82825, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t201518, NM(166), SITE(126273), t201519, uint32_t(2)); }); });
(void)({ const Value t201520 = P14_82821; ({ const Value t201521[] = {M7_82825, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t201520, NM(201), SITE(126274), t201521, uint32_t(4)); }); });
(void)({ const Value t201522 = P14_82821; ({ const Value t201523[] = {M7_82825, Value(0.5), TX(2429), Value(0.85)}; invoke(t201522, NM(168), SITE(126275), t201523, uint32_t(4)); }); });
(void)({ const Value t201524 = P14_82821; ({ const Value t201525[] = {TX(11808), TX(1413)}; invoke(t201524, NM(166), SITE(126276), t201525, uint32_t(2)); }); });
(void)({ const Value t201526 = P14_82821; ({ const Value t201527[] = {TX(11809), Value(0.3), TX(2429), Value(0.7)}; invoke(t201526, NM(168), SITE(126277), t201527, uint32_t(4)); }); });
(void)({ const Value t201528 = P14_82821; ({ const Value t201529[] = {({ const Value t201530[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3620, undefined, t201530, uint32_t(3)); }), TX(1413)}; invoke(t201528, NM(166), SITE(126278), t201529, uint32_t(2)); }); });
(void)({ const Value t201531 = P14_82821; ({ const Value t201532[] = {({ const Value t201533[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3620, undefined, t201533, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t201531, NM(166), SITE(126279), t201532, uint32_t(2)); }); });
(void)({ const Value t201534 = P14_82821; ({ const Value t201535[] = {({ const Value t201536[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3620, undefined, t201536, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t201534, NM(168), SITE(126280), t201535, uint32_t(4)); }); });
Value G15_82826 = TX(11810);
(void)({ const Value t201537 = P14_82821; ({ const Value t201538[] = {G15_82826, TX(1413)}; invoke(t201537, NM(76), SITE(126281), t201538, uint32_t(2)); }); });
(void)({ const Value t201539 = P14_82821; ({ const Value t201540[] = {G15_82826, Value(0.4), TX(2429), Value(0.8)}; invoke(t201539, NM(1753), SITE(126282), t201540, uint32_t(4)); }); });
Value H6_82827 = TX(11811);
(void)({ const Value t201541 = P14_82821; ({ const Value t201542[] = {H6_82827, TX(1436)}; invoke(t201541, NM(76), SITE(126283), t201542, uint32_t(2)); }); });
(void)({ const Value t201543 = P14_82821; ({ const Value t201544[] = {H6_82827, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.5), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t201543, NM(1754), SITE(126284), t201544, uint32_t(4)); }); });
(void)({ const Value t201545 = P14_82821; ({ const Value t201546[] = {({ const Value t201547[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3620, undefined, t201547, uint32_t(3)); }), TX(1413)}; invoke(t201545, NM(76), SITE(126285), t201546, uint32_t(2)); }); });
(void)({ const Value t201548 = P14_82821; ({ const Value t201549[] = {({ const Value t201550[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3620, undefined, t201550, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t201548, NM(1753), SITE(126286), t201549, uint32_t(4)); }); });
(void)({ const Value t201551 = P14_82821; ({ const Value t201552[] = {TX(173), ({ const Value t201553[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3620, undefined, t201553, uint32_t(3)); })}; invoke(t201551, NM(225), SITE(126287), t201552, uint32_t(2)); }); });
{ double x_82832 = 52.0;
for (; (x_82832 < 64.0); (void)(x_82832 = (x_82832 + 1.7))) {
(void)({ const Value t201555 = P14_82821; ({ const Value t201556[] = {glue({TX(1625), Value(x_82832), TX(11812), Value(x_82832), TX(11813)}), Value(0.18), TX(2448), Value(0.55)}; invoke(t201555, NM(1753), SITE(126288), t201556, uint32_t(4)); }); });
} }
(void)({ const Value t201557 = P14_82821; ({ const Value t201558[] = {H6_82827, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.55), TX(1557), Value(0.06)}), listed({Value(0.6), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t201557, NM(1754), SITE(126289), t201558, uint32_t(4)); }); });
(void)({ const Value t201559 = P14_82821; ({ const Value t201560[] = {TX(11814), Value(0.5), TX(1557), Value(0.7)}; invoke(t201559, NM(1753), SITE(126290), t201560, uint32_t(4)); }); });
Value U2_82828 = TX(11815);
(void)({ const Value t201561 = P14_82821; ({ const Value t201562[] = {U2_82828, TX(1413)}; invoke(t201561, NM(76), SITE(126291), t201562, uint32_t(2)); }); });
(void)({ const Value t201563 = P14_82821; ({ const Value t201564[] = {U2_82828, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2429), Value(0.7)}), listed({Value(0.3), TX(2448), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t201563, NM(1754), SITE(126292), t201564, uint32_t(4)); }); });
(void)({ const Value t201565 = P14_82821; ({ const Value t201566[] = {U2_82828, Value(0.4), TX(2429), Value(0.7)}; invoke(t201565, NM(1753), SITE(126293), t201566, uint32_t(4)); }); });
Value I2_82829 = TX(11816);
(void)({ const Value t201567 = P14_82821; ({ const Value t201568[] = {I2_82829, TX(1413)}; invoke(t201567, NM(76), SITE(126294), t201568, uint32_t(2)); }); });
(void)({ const Value t201569 = P14_82821; ({ const Value t201570[] = {I2_82829, Value(0.35), TX(2429), Value(0.7)}; invoke(t201569, NM(1753), SITE(126295), t201570, uint32_t(4)); }); });
(void)({ const Value t201571 = P14_82821; ({ const Value t201572[] = {TX(1838), TX(11817), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t201571, NM(225), SITE(126296), t201572, uint32_t(3)); }); });
(void)({ const Value t201573 = P14_82821; ({ const Value t201574[] = {TX(8301), TX(11818)}; invoke(t201573, NM(225), SITE(126297), t201574, uint32_t(2)); }); });
(void)({ const Value t201575[] = {P14_82821, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3693, undefined, t201575, uint32_t(4)); });
(void)({ const Value t201576 = P14_82821; ({ const Value t201577[] = {TX(11819), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t201576, NM(1754), SITE(126298), t201577, uint32_t(4)); }); });
(void)({ const Value t201578 = P14_82821; ({ const Value t201579[] = {({ const Value t201580[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3621, undefined, t201580, uint32_t(5)); }), TX(1414)}; invoke(t201578, NM(166), SITE(126299), t201579, uint32_t(2)); }); });
(void)({ const Value t201581 = P14_82821; ({ const Value t201582[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t201581, NM(547), SITE(126300), t201582, uint32_t(4)); }); });
return undefined;
}
// front 122668
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83262 = c[0]; 
(void)({ const Value t204944 = P14_83262; ({ const Value t204945[] = {({ const Value t204946[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3572, undefined, t204946, uint32_t(4)); }), TX(1414)}; invoke(t204944, NM(166), SITE(127538), t204945, uint32_t(2)); }); });
(void)({ const Value t204947 = P14_83262; ({ const Value t204948[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t204947, NM(518), SITE(127539), t204948, uint32_t(3)); }); });
(void)({ const Value t204949[] = {P14_83262, ({ const Value t204950[] = {G.E51f_3714}; call(G.half2_3567, undefined, t204950, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3574, undefined, t204949, uint32_t(6)); });
(void)({ const Value t204951[] = {P14_83262, ({ const Value t204952[] = {TX(12462)}; call(G.half2_3567, undefined, t204952, uint32_t(1)); }), ({ const Value t204953[] = {TX(12463)}; call(G.half2_3567, undefined, t204953, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3576, undefined, t204951, uint32_t(5)); });
(void)({ const Value t204954 = P14_83262; ({ const Value t204955[] = {({ const Value t204956[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3572, undefined, t204956, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204954, NM(166), SITE(127540), t204955, uint32_t(3)); }); });
for (Walk t204957(listed({Value(34.0), Value((-34.0))})); t204957.next();) { Value x_83268 = t204957.now();
(void)({ const Value t204958 = P14_83262; ({ const Value t204959[] = {({ const Value t204960[] = {glue({Value((num(x_83268) - 10.0)), TX(12464), Value((num(x_83268) - 9.0)), TX(12465), Value((num(x_83268) - 5.6)), TX(12466), add(x_83268, Value(5.6)), TX(12466), add(x_83268, Value(9.0)), TX(12465), add(x_83268, Value(10.0)), TX(12467)})}; call(G.shut_3569, undefined, t204960, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t204958, NM(166), SITE(127541), t204959, uint32_t(3)); }); });
}
(void)({ const Value t204961 = P14_83262; ({ const Value t204962[] = {({ const Value t204963[] = {TX(12468)}; call(G.run4_3570, undefined, t204963, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t204961, NM(168), SITE(127542), t204962, uint32_t(4)); }); });
(void)({ const Value t204964 = P14_83262; ({ const Value t204965[] = {({ const Value t204966[] = {TX(12469)}; call(G.half2_3567, undefined, t204966, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.3), TX(1345), Value(0.12)}), listed({Value(0.75), TX(1345), Value(0.34)}), listed({Value(1.0), TX(1345), Value(0.16)})})}; invoke(t204964, NM(201), SITE(127543), t204965, uint32_t(4)); }); });
(void)({ const Value t204967 = P14_83262; ({ const Value t204968[] = {({ const Value t204969[] = {TX(12470)}; call(G.run4_3570, undefined, t204969, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t204967, NM(1753), SITE(127544), t204968, uint32_t(4)); }); });
(void)({ const Value t204970 = P14_83262; ({ const Value t204971[] = {({ const Value t204972[] = {TX(12471)}; call(G.shut_3569, undefined, t204972, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t204970, NM(1754), SITE(127545), t204971, uint32_t(4)); }); });
(void)({ const Value t204973 = P14_83262; ({ const Value t204974[] = {({ const Value t204975[] = {TX(12472)}; call(G.shut_3569, undefined, t204975, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204973, NM(1754), SITE(127546), t204974, uint32_t(4)); }); });
{
Value d_83269 = ({ const Value t204976[] = {TX(12473)}; call(G.shut_3569, undefined, t204976, uint32_t(1)); });
(void)({ const Value t204977 = P14_83262; ({ const Value t204978[] = {d_83269, TX(1406)}; invoke(t204977, NM(76), SITE(127547), t204978, uint32_t(2)); }); });
(void)({ const Value t204979 = P14_83262; ({ const Value t204980[] = {({ const Value t204981[] = {TX(12474)}; call(G.shut_3569, undefined, t204981, uint32_t(1)); }), TX(1414)}; invoke(t204979, NM(76), SITE(127548), t204980, uint32_t(2)); }); });
(void)({ const Value t204982 = P14_83262; ({ const Value t204983[] = {d_83269, Value(0.35), TX(2429), Value(0.7)}; invoke(t204982, NM(1753), SITE(127549), t204983, uint32_t(4)); }); });
}
(void)({ const Value t204984 = P14_83262; ({ const Value t204985[] = {({ const Value t204986[] = {TX(12475)}; call(G.shut_3569, undefined, t204986, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204984, NM(1753), SITE(127550), t204985, uint32_t(4)); }); });
(void)({ const Value t204987 = P14_83262; ({ const Value t204988[] = {({ const Value t204989[] = {TX(12475)}; call(G.shut_3569, undefined, t204989, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t204987, NM(1754), SITE(127551), t204988, uint32_t(4)); }); });
Value L2_83263 = ({ const Value t204990[] = {TX(12476)}; call(G.shut_3569, undefined, t204990, uint32_t(1)); });
(void)({ const Value t204991 = P14_83262; ({ const Value t204992[] = {L2_83263, TX(1414)}; invoke(t204991, NM(76), SITE(127552), t204992, uint32_t(2)); }); });
Value I2_83264 = ({ const Value t204993[] = {TX(12477)}; call(G.shut_3569, undefined, t204993, uint32_t(1)); });
(void)({ const Value t204994 = P14_83262; ({ const Value t204995[] = {I2_83264, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t204994, NM(76), SITE(127553), t204995, uint32_t(2)); }); });
(void)({ const Value t204996 = P14_83262; ({ const Value t204997[] = {I2_83264, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t204996, NM(1754), SITE(127554), t204997, uint32_t(4)); }); });
(void)({ const Value t204998 = P14_83262; ({ const Value t204999[] = {({ const Value t205000[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3572, undefined, t205000, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t204998, NM(76), SITE(127555), t204999, uint32_t(2)); }); });
(void)({ const Value t205001 = P14_83262; ({ const Value t205002[] = {TX(173), ({ const Value t205003[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3572, undefined, t205003, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t205001, NM(225), SITE(127556), t205002, uint32_t(3)); }); });
(void)({ const Value t205004 = P14_83262; ({ const Value t205005[] = {TX(1838), ({ const Value t205006[] = {TX(12478)}; call(G.shut_3569, undefined, t205006, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t205004, NM(225), SITE(127557), t205005, uint32_t(3)); }); });
(void)({ const Value t205007 = P14_83262; ({ const Value t205008[] = {TX(8301), ({ const Value t205009[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3572, undefined, t205009, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t205007, NM(225), SITE(127558), t205008, uint32_t(3)); }); });
(void)({ const Value t205010 = P14_83262; ({ const Value t205011[] = {I2_83264, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1557), Value(0.12)}), listed({Value(0.4), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t205010, NM(1754), SITE(127559), t205011, uint32_t(4)); }); });
(void)({ const Value t205012 = P14_83262; ({ const Value t205013[] = {L2_83263, Value(0.4), TX(2429), Value(0.8)}; invoke(t205012, NM(1753), SITE(127560), t205013, uint32_t(4)); }); });
(void)({ const Value t205014 = P14_83262; ({ const Value t205015[] = {({ const Value t205016[] = {TX(12479)}; call(G.arch2_3568, undefined, t205016, uint32_t(1)); }), Value(2.0), TX(1414), Value(0.95)}; invoke(t205014, NM(168), SITE(127561), t205015, uint32_t(4)); }); });
(void)({ const Value t205017 = P14_83262; ({ const Value t205018[] = {({ const Value t205019[] = {TX(12480)}; call(G.half2_3567, undefined, t205019, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.7), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t205017, NM(201), SITE(127562), t205018, uint32_t(4)); }); });
Value M7_83265 = ({ const Value t205020[] = {TX(12481)}; call(G.half2_3567, undefined, t205020, uint32_t(1)); });
(void)({ const Value t205021 = P14_83262; ({ const Value t205022[] = {M7_83265, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205021, NM(166), SITE(127563), t205022, uint32_t(2)); }); });
{ double y_83270 = 21.0; double q2_83271 = 0.0;
for (; (y_83270 < 28.6); (void)(y_83270 = (y_83270 + 1.5)), (q2_83271 = (q2_83271 + 1.0))) {
{ double x_83272 = (0.6 + (Jmod(q2_83271, 2.0) * 1.1));
for (; (x_83272 < 50.0); (void)(x_83272 = (x_83272 + 2.2))) {
(void)({ const Value t205025 = P14_83262; ({ const Value t205026[] = {({ const Value t205027[] = {Value(x_83272), Value(y_83270), Value(0.5), Value(0.35)}; call(G.ov2_3571, undefined, t205027, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t205025, NM(76), SITE(127564), t205026, uint32_t(3)); }); });
} }
} }
(void)({ const Value t205028 = P14_83262; ({ const Value t205029[] = {M7_83265, Value(0.5), TX(2429), Value(0.8)}; invoke(t205028, NM(168), SITE(127565), t205029, uint32_t(4)); }); });
Value D9_83266 = ({ const Value t205030[] = {TX(12482)}; call(G.shut_3569, undefined, t205030, uint32_t(1)); });
(void)({ const Value t205031 = P14_83262; ({ const Value t205032[] = {D9_83266, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205031, NM(76), SITE(127566), t205032, uint32_t(2)); }); });
{ double x_83273 = 72.4;
for (; (x_83273 < 86.0); (void)(x_83273 = (x_83273 + 2.0))) {
(void)({ const Value t205034 = P14_83262; ({ const Value t205035[] = {glue({TX(1625), Value(x_83273), TX(12483)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t205034, NM(1753), SITE(127567), t205035, uint32_t(4)); }); });
} }
(void)({ const Value t205036 = P14_83262; ({ const Value t205037[] = {D9_83266, Value(0.5), TX(2429), Value(0.7)}; invoke(t205036, NM(1753), SITE(127568), t205037, uint32_t(4)); }); });
Value lip_83267 = ({ const Value t205038[] = {TX(12484)}; call(G.half2_3567, undefined, t205038, uint32_t(1)); });
(void)({ const Value t205039 = P14_83262; ({ const Value t205040[] = {lip_83267, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t205039, NM(166), SITE(127569), t205040, uint32_t(2)); }); });
(void)({ const Value t205041 = P14_83262; ({ const Value t205042[] = {lip_83267, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t205041, NM(201), SITE(127570), t205042, uint32_t(4)); }); });
(void)({ const Value t205043 = P14_83262; ({ const Value t205044[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t205043, NM(547), SITE(127571), t205044, uint32_t(4)); }); });
return undefined;
}
// bulb 123165
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83381 = c[0]; Value x_83382 = c[1]; Value y_83383 = c[2]; Value r_83384 = c[3]; Value c2_83385 = c[4]; 
(void)({ const Value t205941 = P14_83381; ({ const Value t205942[] = {({ const Value t205943[] = {x_83382, y_83383, add(r_83384, Value(0.7))}; call(G.ov2_3571, undefined, t205943, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t205941, NM(166), SITE(127868), t205942, uint32_t(2)); }); });
(void)({ const Value t205944 = P14_83381; ({ const Value t205945[] = {({ const Value t205946[] = {x_83382, y_83383, add(r_83384, Value(0.5))}; call(G.ov2_3571, undefined, t205946, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t205944, NM(168), SITE(127869), t205945, uint32_t(4)); }); });
(void)({ const Value t205947 = P14_83381; ({ const Value t205948[] = {({ const Value t205949[] = {x_83382, y_83383, r_83384}; call(G.ov2_3571, undefined, t205949, uint32_t(3)); }), Value((num(y_83383) - num(r_83384))), add(y_83383, r_83384), listed({listed({Value(0.0), ({ const Value t205950 = c2_83385; ({ const Value t205951[] = {Value(function(w14224, "", 1, {}, 2))}; invoke(t205950, NM(41), SITE(127870), t205951, uint32_t(1)); }); })}), listed({Value(0.7), c2_83385}), listed({Value(1.0), ({ const Value t205952 = c2_83385; ({ const Value t205953[] = {Value(function(w14225, "", 1, {}, 2))}; invoke(t205952, NM(41), SITE(127871), t205953, uint32_t(1)); }); })})})}; invoke(t205947, NM(201), SITE(127872), t205948, uint32_t(4)); }); });
(void)({ const Value t205954 = P14_83381; ({ const Value t205955[] = {({ const Value t205956[] = {Value((num(x_83382) - (num(r_83384) * 0.3))), add(y_83383, Value((num(r_83384) * 0.4))), Value((num(r_83384) * 0.28))}; call(G.ov2_3571, undefined, t205956, uint32_t(3)); }), TX(1557), Value(0.5)}; invoke(t205954, NM(166), SITE(127873), t205955, uint32_t(3)); }); });
return undefined;
}
// draw 124205
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83877 = c[0]; Value L2_83878 = c[1]; Value X_83879 = c[2]; 
Value q2_83880 = ({ const Value t207847[] = {Value((num(L2_83878) * 0.5))}; call(X_83879, undefined, t207847, uint32_t(1)); }); Value y_83881 = ({ const Value t207848 = get(get(P14_83877, NM(94), SITE(128396)), NM(542), SITE(128397)); truthy(t207848) ? t207848 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t207849 = P14_83877; ({ const Value t207850[] = {({ const Value t207851[] = {Value(((-num(q2_83880)) * 0.13)), Value((num(L2_83878) * 0.02)), Value((num(q2_83880) * 0.13)), Value((num(L2_83878) * 0.97)), Value(0.0)}; call(G.box8_3737, undefined, t207851, uint32_t(5)); }), y_83881}; invoke(t207849, NM(166), SITE(128398), t207850, uint32_t(2)); }); });
(void)({ const Value t207852 = P14_83877; ({ const Value t207853[] = {({ const Value t207854[] = {Value(((-num(q2_83880)) * 0.48)), Value((num(L2_83878) * 0.6)), Value((num(q2_83880) * 0.48)), Value((num(L2_83878) * 0.84)), Value((num(q2_83880) * 0.44))}; call(G.box8_3737, undefined, t207854, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t207852, NM(166), SITE(128399), t207853, uint32_t(2)); }); });
(void)({ const Value t207855 = P14_83877; ({ const Value t207856[] = {({ const Value t207857[] = {Value(((-num(q2_83880)) * 0.07)), Value((num(L2_83878) * 0.2)), Value((num(q2_83880) * 0.07)), Value((num(L2_83878) * 0.235)), Value(1.0)}; call(G.box8_3737, undefined, t207857, uint32_t(5)); }), TX(1414)}; invoke(t207855, NM(166), SITE(128400), t207856, uint32_t(2)); }); });
(void)({ const Value t207858 = P14_83877; ({ const Value t207859[] = {glue({TX(1625), ({ const Value t207860[] = {Value(((-num(q2_83880)) * 0.9))}; call(G.N5_3728, undefined, t207860, uint32_t(1)); }), TX(25), ({ const Value t207861[] = {Value((num(L2_83878) * 0.34))}; call(G.N5_3728, undefined, t207861, uint32_t(1)); }), TX(2426), ({ const Value t207862[] = {Value((num(q2_83880) * 0.9))}; call(G.N5_3728, undefined, t207862, uint32_t(1)); }), TX(25), ({ const Value t207863[] = {Value((num(L2_83878) * 0.34))}; call(G.N5_3728, undefined, t207863, uint32_t(1)); })}), Value(0.4), TX(1414), Value(0.5)}; invoke(t207858, NM(168), SITE(128401), t207859, uint32_t(4)); }); });
return undefined;
}
// draw 124281
Value w14314(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83942 = c[0]; Value L2_83943 = c[1]; Value X_83944 = c[2]; 
const Value t208014 = listOf(({ const Value t208013[] = {P14_83942, L2_83943, X_83944, made(SHAPE(1962), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3732, undefined, t208013, uint32_t(4)); })); Value x_83945 = element(t208014, 0.0); Value y_83946 = element(t208014, 1.0);
(void)({ const Value t208015[] = {P14_83942, ({ const Value t208016[] = {Value((num(x_83945) * 0.56)), Value(0.0), Value((num(x_83945) * 0.5)), Value((num(y_83946) - 3.0))}; call(G.between4_3742, undefined, t208016, uint32_t(4)); }), Value(0.0), y_83946, Value(0.08)}; call(G.raise_3735, undefined, t208015, uint32_t(5)); });
(void)({ const Value t208017[] = {P14_83942, ({ const Value t208018[] = {Value((num(x_83945) * 0.56)), Value(0.0), Value((num(x_83945) * 0.5)), Value((num(y_83946) - 3.0))}; call(G.two5_3740, undefined, t208018, uint32_t(4)); }), Value(0.34)}; call(G.fold_3734, undefined, t208017, uint32_t(3)); });
(void)({ const Value t208019[] = {P14_83942, Value((num(x_83945) * 0.34)), Value(14.0)}; call(G.jets_3739, undefined, t208019, uint32_t(3)); });
return undefined;
}
// function 124435
Value w14344(const Call& c) { (void)c;     Value v_84037 = c[0]; 
return Value((-num(v_84037)));
}
// q2 124554
Value f14375(double x_84197, Value e_84198, double k_84199, Value N8_84166) { 
return listed({Value(x_84197), ({ Value t208376 = element(e_84198, 1.0); add(t208376, Value(((num(element(N8_84166, 1.0)) * k_84199) * (-1.0)))); }), Value(({ Value t208377 = element(e_84198, 0.0); (num(t208377) - (num(element(N8_84166, 2.0)) * k_84199)); }))});
}
// free 124695
Value w14387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_84234 = c[0]; 
if (truthy(m3_84234)) {
(void)({ const Value t208434 = get(self, NM(3057), SITE(128647)); ({ const Value t208435[] = {listed({TX(4377), get(m3_84234, NM(1), SITE(128648))})}; invoke(t208434, NM(5), SITE(128649), t208435, uint32_t(1)); }); });
}
return undefined;
}
// function 125906
Value w14516(const Call& c) { (void)c;   const Value eye3_84867 = c.fn->held_()[0];  Value v_84869 = c[0]; Value i_84870 = c[1]; 
return Value((num(v_84869) - num(element(eye3_84867, i_84870))));
}
// end 126945
Value w14601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211635 = get(self, NM(1740), SITE(131496)); invoke(t211635, NM(65), SITE(131497), nullptr, uint32_t(0)); });
(void)({ Value t211637; t211637 = ({ const Value t211640 = ({ const Value t211638 = get(get(self, NM(286), SITE(131498)), NM(201), SITE(131499)); ({ const Value t211639[] = {TX(4664)}; invoke(t211638, NM(2336), SITE(131500), t211639, uint32_t(1)); }); }); if (t211640.none()) goto L211636; invoke(t211640, NM(2339), SITE(131501), nullptr, uint32_t(0)); }); L211636: t211637; });
return undefined;
}
// sure 126950
Value w14602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_85358 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_85457 = c[0]; Value f3_85458 = c[1]; 
{ try {
return call(f3_85458, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t211641) { (void)t211641; Value e_85459 = t211641.v;
Value T4_85460 = ({ const Value t211643 = _Ahead_85358->v; Value t211642 = get(t211643, NM(2234), SITE(131502)); if (!truthy(t211642)) { t211642 = construct(global(NM(375), SITE(131504)), nullptr, uint32_t(0)); set(t211643, NM(2234), t211642, SITE(131503)); } t211642; }); Value k_85461 = ({ Value t211644 = add(name_85457, TX(2609)); add(t211644, get(e_85459, NM(2347), SITE(131505))); }); Value n3_85462 = ({ const Value t211647 = ({ const Value t211645 = T4_85460; ({ const Value t211646[] = {k_85461}; invoke(t211645, NM(159), SITE(131506), t211646, uint32_t(1)); }); }); truthy(t211647) ? t211647 : Value(0.0); });
(void)({ const Value t211648 = T4_85460; ({ const Value t211649[] = {k_85461, add(n3_85462, Value(1.0))}; invoke(t211648, NM(162), SITE(131507), t211649, uint32_t(2)); }); });
if (!truthy(n3_85462)) {
(void)({ const Value t211650 = global(NM(2184), SITE(131508)); ({ const Value t211651[] = {TX(4495), k_85461, ({ const Value t211657 = ({ const Value t211655 = ({ const Value t211653 = ({ const Value t211652 = get(e_85459, NM(1470), SITE(131509)); truthy(t211652) ? t211652 : TX(26); }); ({ const Value t211654[] = {TX(1845)}; invoke(t211653, NM(45), SITE(131510), t211654, uint32_t(1)); }); }); ({ const Value t211656[] = {Value(1.0), Value(4.0)}; invoke(t211655, NM(197), SITE(131511), t211656, uint32_t(2)); }); }); ({ const Value t211658[] = {TX(190)}; invoke(t211657, NM(42), SITE(131512), t211658, uint32_t(1)); }); })}; invoke(t211650, NM(58), SITE(131513), t211651, uint32_t(3)); }); });
}
return null;
} }
}
// sh3 128750
Value w14808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_86583 = c[0]; Value b_86584 = c[1]; 
return ({ const Value t214398[] = {({ Arr* t214399 = array(2); spread(t214399, ({ const Value t214400 = a2_86583; ({ const Value t214401[] = {Value(function(w14809, "", 2, {a2_86583, self}, 2))}; invoke(t214400, NM(41), SITE(133972), t214401, uint32_t(1)); }); })); spread(t214399, ({ const Value t214404 = ({ const Value t214403 = ({ Arr* t214402 = array(1); spread(t214402, b_86584); Value{t214402}; }); invoke(t214403, NM(187), SITE(133973), nullptr, uint32_t(0)); }); ({ const Value t214405[] = {Value(function(w14810, "", 2, {b_86584, self}, 2))}; invoke(t214404, NM(41), SITE(133974), t214405, uint32_t(1)); }); })); Value{t214399}; }), Value(true)}; call(G.curve3_3908, undefined, t214398, uint32_t(2)); });
}
// function 129525
Value w14860(const Call& c) { (void)c;   const double m3_86770 = num(c.fn->held_()[0]);  const Value t215383 = listOf(c[0]); Value u_86773 = element(t215383, 0.0); Value v_86774 = element(t215383, 1.0); Value c2_86775 = element(t215383, 2.0); 
return listed({add(u_86773, Value(m3_86770)), v_86774, c2_86775});
}
// function 130337
Value w14910(const Call& c) { (void)c;   const Value q2_86934 = c.fn->held_()[0];  Value i_86935 = c[0]; 
return ({ const Value t216356[] = {({ const Value t216357 = element(q2_86934, 1.0); ({ const Value t216358[] = {i_86935, add(i_86935, Value(2.0))}; invoke(t216357, NM(197), SITE(134950), t216358, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(134949)), undefined, t216356, uint32_t(2)); });
}
// constructor 130608
Value w14948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216739 = ({ const Value t216738[] = {Value((G.N6_3951 * 6.0))}; construct(global(NM(490), SITE(135370)), t216738, uint32_t(1)); }); set(self, NM(840), t216739, SITE(135371)); t216739; });
(void)({ const double t216740 = 0.0; set(self, NM(97), Value(t216740), SITE(135372)); t216740; });
(void)({ const double t216741 = 0.0; set(self, NM(2555), Value(t216741), SITE(135373)); t216741; });
(void)({ const double t216742 = 0.0; set(self, NM(6), Value(t216742), SITE(135374)); t216742; });
(void)({ const double t216743 = 0.0; set(self, NM(898), Value(t216743), SITE(135375)); t216743; });
(void)({ const double t216744 = 0.0; set(self, NM(438), Value(t216744), SITE(135376)); t216744; });
(void)({ const double t216745 = 0.0; set(self, NM(468), Value(t216745), SITE(135377)); t216745; });
return self;
}
// look 131272
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value o_87325 = c[0]; Value u_87326 = c[1]; 
return ({ const Value t217147[] = {o_87325, Value(G.STAND2_4002), Value((4.0 + std::sin((num(u_87326) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t217148[] = {Value((num(u_87326) - 0.5))}; call(G.ease9_3985, undefined, t217148, uint32_t(1)); }))))), TX(752), TX(752)}; call(G.pose2_4018, undefined, t217147, uint32_t(6)); });
}
// has5 131928
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value w_87489 = c[0]; 
return ({ const Value t217596[] = {Value(function(w15044, "", 1, {w_87489}, 2))}; call(G.call2_4041, undefined, t217596, uint32_t(1)); });
}
// flatDrop 131958
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value i_87514 = c[0]; Value at14_87515 = c[1]; 
Value w_87516 = ({ Value t217625 = get(element(G.ART_1167, i_87514), NM(557), SITE(135881)); element(t217625, (truthy(at14_87515) ? (num(lengthOf(get(element(G.ART_1167, i_87514), NM(557), SITE(135882)), SITE(135883))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t217626 = get(w_87516, NM(108), SITE(135884)); (num(t217626) - num(get(w_87516, NM(192), SITE(135885)))); }) - 0.045)));
}
// pick 132080
Value w15059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87535 = c[0]; Value list4_87536 = c[1]; 
Value old3_87537 = ({ const Value t217776 = element(get(self, NM(1252), SITE(136089)), name_87535); truthy(t217776) ? t217776 : ({ Value t217775 = get(self, NM(1252), SITE(136090)); ({ const Value t217774 = Value(array()); put(t217775, name_87535, t217774); t217774; }); }); });
Value w_87538 = Value(0.0);
for (Walk t217777(list4_87536); t217777.next();) { Value q2_87540 = t217777.now();
if (!truthy(({ const Value t217778 = old3_87537; ({ const Value t217779[] = {element(q2_87540, 1.0)}; invoke(t217778, NM(249), SITE(136091), t217779, uint32_t(1)); }); }))) {
(void)(w_87538 = ({ Value t217780 = w_87538; add(t217780, element(q2_87540, 0.0)); }));
}
}
if (!truthy(w_87538)) {
{
(void)({ const double t217781 = 0.0; set(old3_87537, NM(7), Value(t217781), SITE(136092)); t217781; });
return ({ const Value t217782 = self; ({ const Value t217783[] = {name_87535, list4_87536}; invoke(t217782, NM(899), SITE(136093), t217783, uint32_t(2)); }); });
}
}
double r_87539 = ({ Value t217784 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); (num(t217784) * num(w_87538)); });
for (Walk t217785(list4_87536); t217785.next();) { Value q2_87541 = t217785.now();
if (((less(element(q2_87541, 0.0), Value(0.0), 1) && !truthy(({ const Value t217786 = old3_87537; ({ const Value t217787[] = {element(q2_87541, 1.0)}; invoke(t217786, NM(249), SITE(136094), t217787, uint32_t(1)); }); }))) && ((r_87539 = ({ double t217788 = r_87539; (t217788 - num(element(q2_87541, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t217789 = old3_87537; ({ const Value t217790[] = {element(q2_87541, 1.0)}; invoke(t217789, NM(5), SITE(136095), t217790, uint32_t(1)); }); });
if (({ Value t217791 = lengthOf(old3_87537, SITE(136096)); less(t217791, Value(Jmin(2.0, (num(lengthOf(list4_87536, SITE(136097))) - 1.0))), 1); })) {
(void)({ const Value t217792 = old3_87537; invoke(t217792, NM(208), SITE(136098), nullptr, uint32_t(0)); });
}
return element(q2_87541, 1.0);
}
}
}
return element(element(list4_87536, 0.0), 1.0);
}
// panelled 133264
Value w15126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88133 = c[0]; Value ox_88134 = c[1]; Value y_88135 = c[2]; Value k_88136 = c[3]; 
Value q2_88137 = get(self, NM(830), SITE(137866)); Value up6_88138 = get(q2_88137, NM(616), SITE(137867)); double a2_88139 = ({ double t219874 = ({ Value t219873 = get(self, NM(3242), SITE(137868)); (num(t219873) * (truthy(up6_88138) ? 58.0 : 64.0)); }); (t219874 * G.D5_3978); }); double C1_88140 = std::cos(a2_88139); double S110_88141 = std::sin(a2_88139); Value hx7_88142 = add(ox_88134, Value((num(get(q2_88137, NM(1774), SITE(137869))) * num(k_88136)))); double hy2_88143 = (num(y_88135) - ((truthy(up6_88138) ? (num(get(q2_88137, NM(636), SITE(137870))) - 0.12) : (num(({ Value t219875 = get(q2_88137, NM(508), SITE(137871)); add(t219875, get(q2_88137, NM(636), SITE(137872))); })) / 2.0)) * num(k_88136))); double g_88144 = (1.0 + (0.05 * S110_88141));
Box* m3_88145 = box(undefined);
if (truthy(up6_88138)) {
{
double s2_88151 = (0.82 + (0.18 * C1_88140));
(void)(m3_88145->v = listed({Value((C1_88140 * s2_88151)), Value((S110_88141 * s2_88151)), Value((-S110_88141)), Value(C1_88140), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_88145->v = listed({Value(C1_88140), Value(0.0), Value(0.0), Value(g_88144), Value(0.0), Value(0.0)}));
}
(void)({ Value t219878 = m3_88145->v; ({ const double t219877 = ({ double t219876 = (num(hx7_88142) - (num(element(m3_88145->v, 0.0)) * num(hx7_88142))); (t219876 - (num(element(m3_88145->v, 2.0)) * hy2_88143)); }); put(t219878, Value(4.0), Value(t219877)); t219877; }); });
(void)({ Value t219881 = m3_88145->v; ({ const double t219880 = ({ double t219879 = (hy2_88143 - (num(element(m3_88145->v, 1.0)) * num(hx7_88142))); (t219879 - (num(element(m3_88145->v, 3.0)) * hy2_88143)); }); put(t219881, Value(5.0), Value(t219880)); t219880; }); });
Value T4_88146 = Value(function(w15127, "T4", 1, {ox_88134, k_88136, y_88135, Value(reinterpret_cast<uint64_t>(m3_88145), 0)}, 2)); Value l_88147 = ({ const Value t219882 = get(q2_88137, NM(168), SITE(137873)); ({ const Value t219883[] = {T4_88146}; invoke(t219882, NM(41), SITE(137874), t219883, uint32_t(1)); }); }); Value r_88148 = ({ const Value t219884 = get(q2_88137, NM(108), SITE(137875)); ({ const Value t219885[] = {T4_88146}; invoke(t219884, NM(41), SITE(137876), t219885, uint32_t(1)); }); });
(void)({ const Value t219886 = x_88133; invoke(t219886, NM(54), SITE(137877), nullptr, uint32_t(0)); });
(void)({ const Value t219887 = TX(72); set(x_88133, NM(138), t219887, SITE(137878)); t219887; });
if (less(get(self, NM(925), SITE(137879)), Value(0.0), 1)) {
{
double f3_88157 = Jpow(Jmin(1.0, (num(get(self, NM(925), SITE(137880))) / 0.5)), 2.0); double z_88158 = (1.0 - (0.86 * f3_88157));
(void)({ const Value t219888 = x_88133; ({ const Value t219889[] = {Value((((-0.12) * f3_88157) * num(k_88136))), Value(({ double t219890 = (num(add(y_88135, Value((0.03 * num(k_88136))))) * (1.0 - z_88158)); (t219890 + (((num(get(q2_88137, NM(508), SITE(137881))) * num(k_88136)) * f3_88157) * z_88158)); }))}; invoke(t219888, NM(165), SITE(137882), t219889, uint32_t(2)); }); });
(void)({ const Value t219891 = x_88133; ({ const Value t219892[] = {Value(1.0), Value(z_88158)}; invoke(t219891, NM(137), SITE(137883), t219892, uint32_t(2)); }); });
}
}
if ((!truthy(up6_88138) && (S110_88141 > 0.1))) {
{
Value n3_88159 = ({ const Value t219893 = get(q2_88137, NM(168), SITE(137884)); ({ const Value t219894[] = {Value(function(w15129, "", 1, {q2_88137}, 2))}; invoke(t219893, NM(480), SITE(137885), t219894, uint32_t(1)); }); }); Value e_88160 = (less(n3_88159, Value(0.0), 0) ? lengthOf(l_88147, SITE(137886)) : n3_88159); double w_88161 = ((0.12 * S110_88141) * num(k_88136)); double f3_88162 = ((0.045 * S110_88141) * num(k_88136));
(void)({ const Value t219895 = x_88133; invoke(t219895, NM(141), SITE(137887), nullptr, uint32_t(0)); });
{ double i_88168 = 0.0;
for (; less(Value(i_88168), e_88160, 0); (i_88168 = (i_88168 + 1.0))) {
(void)({ const Value t219897 = x_88133; ({ const Value t219898[] = {element(element(l_88147, i_88168), 0.0), element(element(l_88147, i_88168), 1.0)}; invoke(t219897, NM(147), SITE(137888), t219898, uint32_t(2)); }); });
} }
{ Value i_88169 = e_88160;
for (; truthy(({ const double t219900 = num(i_88169); i_88169 = Value((t219900 - 1.0)); t219900; })); ) {
(void)({ const Value t219901 = x_88133; ({ const Value t219902[] = {Value((num(element(element(l_88147, i_88169), 0.0)) - w_88161)), element(element(l_88147, i_88169), 1.0)}; invoke(t219901, NM(147), SITE(137889), t219902, uint32_t(2)); }); });
} }
(void)({ const Value t219903 = x_88133; invoke(t219903, NM(146), SITE(137890), nullptr, uint32_t(0)); });
(void)({ const Value t219905 = ({ const Value t219904 = get(self, NM(1002), SITE(137891)); truthy(t219904) ? t219904 : G.FILL2_3981; }); set(x_88133, NM(49), t219905, SITE(137892)); t219905; });
(void)({ const Value t219906 = x_88133; invoke(t219906, NM(143), SITE(137893), nullptr, uint32_t(0)); });
(void)({ const Value t219907 = TX(13316); set(x_88133, NM(49), t219907, SITE(137894)); t219907; });
(void)({ const Value t219908 = x_88133; invoke(t219908, NM(143), SITE(137895), nullptr, uint32_t(0)); });
(void)({ const Value t219910 = ({ const Value t219909 = self; invoke(t219909, NM(464), SITE(137896), nullptr, uint32_t(0)); }); set(x_88133, NM(140), t219910, SITE(137897)); t219910; });
(void)({ const double t219911 = 1.0; set(x_88133, NM(144), Value(t219911), SITE(137898)); t219911; });
(void)({ const Value t219912 = x_88133; invoke(t219912, NM(145), SITE(137899), nullptr, uint32_t(0)); });
if (less(e_88160, lengthOf(l_88147, SITE(137900)), 0)) {
{
(void)({ const Value t219913 = x_88133; invoke(t219913, NM(141), SITE(137901), nullptr, uint32_t(0)); });
{ double i_88170 = (num(e_88160) - 1.0);
for (; ({ double t219915 = i_88170; less(Value(t219915), lengthOf(l_88147, SITE(137902)), 0); }); (i_88170 = (i_88170 + 1.0))) {
(void)({ const Value t219916 = x_88133; ({ const Value t219917[] = {element(element(l_88147, i_88170), 0.0), element(element(l_88147, i_88170), 1.0)}; invoke(t219916, NM(147), SITE(137903), t219917, uint32_t(2)); }); });
} }
{ Value i_88171 = lengthOf(l_88147, SITE(137904));
for (; ({ double t219920 = ({ const double t219919 = num(i_88171); i_88171 = Value((t219919 - 1.0)); t219919; }); (t219920 > (num(e_88160) - 1.0)); }); ) {
(void)({ const Value t219921 = x_88133; ({ const Value t219922[] = {Value((num(element(element(l_88147, i_88171), 0.0)) - f3_88162)), element(element(l_88147, i_88171), 1.0)}; invoke(t219921, NM(147), SITE(137905), t219922, uint32_t(2)); }); });
} }
(void)({ const Value t219923 = x_88133; invoke(t219923, NM(146), SITE(137906), nullptr, uint32_t(0)); });
(void)({ const Value t219924 = TX(2543); set(x_88133, NM(49), t219924, SITE(137907)); t219924; });
(void)({ const Value t219925 = x_88133; invoke(t219925, NM(143), SITE(137908), nullptr, uint32_t(0)); });
(void)({ const Value t219926 = x_88133; invoke(t219926, NM(145), SITE(137909), nullptr, uint32_t(0)); });
}
}
Value lh_88163 = ({ const Value t219927[] = {get(q2_88137, NM(508), SITE(137910)), get(q2_88137, NM(636), SITE(137911)), Value(0.58)}; call(G.mix13_3984, undefined, t219927, uint32_t(3)); }); double li_88164 = Jmax(1.0, num(({ const Value t219928 = get(q2_88137, NM(168), SITE(137912)); ({ const Value t219929[] = {Value(function(w15130, "", 1, {lh_88163}, 2))}; invoke(t219928, NM(480), SITE(137913), t219929, uint32_t(1)); }); }))); Value lu_88165 = ({ const Value t219930[] = {Value(({ double t219933 = (num(lh_88163) - num(element(element(get(q2_88137, NM(168), SITE(137914)), (li_88164 - 1.0)), 1.0))); (t219933 / ({ const double t219932 = ({ Value t219931 = element(element(get(q2_88137, NM(168), SITE(137915)), li_88164), 1.0); (num(t219931) - num(element(element(get(q2_88137, NM(168), SITE(137916)), (li_88164 - 1.0)), 1.0))); }); truthy(t219932) ? t219932 : 1.0; })); }))}; call(G.clamp18_3983, undefined, t219930, uint32_t(1)); }); Value s2_88166 = listed({({ const Value t219934[] = {element(element(l_88147, (li_88164 - 1.0)), 0.0), element(element(l_88147, li_88164), 0.0), lu_88165}; call(G.mix13_3984, undefined, t219934, uint32_t(3)); }), ({ const Value t219935[] = {element(element(l_88147, (li_88164 - 1.0)), 1.0), element(element(l_88147, li_88164), 1.0), lu_88165}; call(G.mix13_3984, undefined, t219935, uint32_t(3)); })});
(void)({ const Value t219936 = TX(13317); set(x_88133, NM(49), t219936, SITE(137917)); t219936; });
(void)({ const Value t219937 = x_88133; ({ const Value t219938[] = {Value((num(element(s2_88166, 0.0)) - (w_88161 * 0.68))), Value(({ Value t219939 = element(s2_88166, 1.0); (num(t219939) - (0.045 * num(k_88136))); })), Value((w_88161 * 0.36)), Value((0.09 * num(k_88136)))}; invoke(t219937, NM(243), SITE(137918), t219938, uint32_t(4)); }); });
}
}
(void)({ const Value t219940 = x_88133; invoke(t219940, NM(54), SITE(137919), nullptr, uint32_t(0)); });
(void)f15128(x_88133, l_88147, r_88148);
(void)({ const Value t219941 = x_88133; invoke(t219941, NM(262), SITE(137920), nullptr, uint32_t(0)); });
(void)({ const Value t219942 = x_88133; ({ Arr* t219943 = array(1); spread(t219943, m3_88145->v); const Value t219943r = invoke(t219942, NM(1477), SITE(137921), t219943->a, uint32_t(t219943->n)); keep(t219943); t219943r; }); });
Value o_88150 = ({ Obj* t219944 = object(3); copyInto(t219944, get(self, NM(2192), SITE(137922))); t219944->put(NM(1084), Value(false)); t219944->put(NM(1070), Value(0.0)); Value{t219944}; });
(void)f1587(x_88133, get(self, NM(92), SITE(137923)), ox_88134, y_88135, k_88136, o_88150);
(void)({ const Value t219945 = x_88133; invoke(t219945, NM(61), SITE(137924), nullptr, uint32_t(0)); });
(void)f15128(x_88133, l_88147, r_88148);
(void)({ const Value t219946 = glue({TX(13318), Value((0.2 * S110_88141)), TX(76)}); set(x_88133, NM(49), t219946, SITE(137925)); t219946; });
(void)({ const Value t219947 = x_88133; invoke(t219947, NM(143), SITE(137926), nullptr, uint32_t(0)); });
(void)({ const Value t219949 = ({ const Value t219948 = self; invoke(t219948, NM(464), SITE(137927), nullptr, uint32_t(0)); }); set(x_88133, NM(140), t219949, SITE(137928)); t219949; });
(void)({ const double t219950 = 1.2; set(x_88133, NM(144), Value(t219950), SITE(137929)); t219950; });
(void)({ const Value t219951 = x_88133; invoke(t219951, NM(145), SITE(137930), nullptr, uint32_t(0)); });
(void)({ const Value t219952 = x_88133; invoke(t219952, NM(61), SITE(137931), nullptr, uint32_t(0)); });
return undefined;
}
// mix14 133709
Value w15157(const Call& c) { (void)c;     Value a2_88355 = c[0]; Value b_88356 = c[1]; Value f3_88357 = c[2]; 
return add(a2_88355, Value(((num(b_88356) - num(a2_88355)) * num(f3_88357))));
}
// function 134625
Value w15233(const Call& c) { (void)c;   const Value st4_88886 = c.fn->held_()[0];  Value q3_88908 = c[0]; 
return Value(((({ Value t221929 = get(q3_88908, NM(64), SITE(139749)); (num(t221929) - num(get(st4_88886, NM(64), SITE(139750)))); }) < 400.0) && (({ Value t221930 = get(q3_88908, NM(65), SITE(139751)); (num(t221930) - num(get(st4_88886, NM(64), SITE(139752)))); }) > (-40.0))));
}
// function 134740
Value w15252(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t222009 = listOf(c[0]); Value r_88958 = element(t222009, 0.0); Value m3_88959 = element(t222009, 1.0); Value c2_88960 = element(t222009, 2.0); 
(void)({ const Value t222010 = null; set(self, NM(2541), t222010, SITE(139839)); t222010; });
if (!truthy(({ const Value t222011 = r_88958; invoke(t222011, NM(3334), SITE(139840), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t222013 = get(self, NM(3332), SITE(139841)); ({ const Value t222012 = G.CANNOT_20; set(t222013, NM(3333), t222012, SITE(139842)); t222012; }); });
return undefined;
}
}
(void)({ const Value t222014 = get(m3_88959, NM(71), SITE(139843)); set(self, NM(71), t222014, SITE(139844)); t222014; });
(void)({ const Value t222015 = get(c2_88960, NM(3335), SITE(139845)); set(self, NM(3335), t222015, SITE(139846)); t222015; });
(void)({ const Value t222016 = made(SHAPE(2103), {null, null, Value(false), Value(0.0)}); set(self, NM(69), t222016, SITE(139847)); t222016; });
(void)({ const Value t222018 = ({ const Value t222017[] = {get(self, NM(69), SITE(139848))}; construct(get(r_88958, NM(3336), SITE(139849)), t222017, uint32_t(1)); }); set(self, NM(1453), t222018, SITE(139850)); t222018; });
return undefined;
}
// function 136688
Value w15471(const Call& c) { (void)c;      
return null;
}
// function 136946
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value e_89800 = c[0]; 
return Value((({ double t225514 = ({ Value t225511 = ({ Value t225508 = ({ const Value t225506[] = {e_89800, TX(1887), TX(13569), TX(7508), TX(13572)}; call(G.at11_4146, undefined, t225506, uint32_t(5)); }); add(t225508, Value((0.5 * num(({ const Value t225507[] = {e_89800, TX(13570), TX(40)}; call(G.at11_4146, undefined, t225507, uint32_t(3)); }))))); }); (num(t225511) * num(({ const Value t225509 = e_89800; ({ const Value t225510[] = {Value((-1.0)), Value(4.0)}; invoke(t225509, NM(357), SITE(143031), t225510, uint32_t(2)); }); }))); }); (t225514 * num(({ const Value t225512 = e_89800; ({ const Value t225513[] = {Value(235.0), Value(95.0)}; invoke(t225512, NM(374), SITE(143032), t225513, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137016
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value e_89864 = c[0]; 
return Value(({ double t225998 = ({ double t225996 = ({ Value t225993 = ({ const Value t225990 = e_89864; ({ const Value t225991[] = {TX(3111)}; invoke(t225990, NM(6), SITE(143248), t225991, uint32_t(1)); }); }); (num(t225993) * num(({ Value t225992 = get(e_89864, NM(3472), SITE(143249)); add(t225992, get(e_89864, NM(231), SITE(143250))); }))); }); (t225996 * (equal(get(e_89864, NM(63), SITE(143252)), TX(643)) ? (0.4 * num(({ const Value t225994 = e_89864; ({ const Value t225995[] = {Value(95.0), Value(300.0)}; invoke(t225994, NM(374), SITE(143251), t225995, uint32_t(2)); }); }))) : 0.8)); }); (t225998 * num(({ const Value t225997[] = {e_89864, Value(5.8), Value(17.8)}; call(G.hours_4147, undefined, t225997, uint32_t(3)); }))); }));
}
// function 137091
Value w15698(const Call& c) { (void)c;     Value e_89931 = c[0]; 
return Value(1.0);
}
// function 137157
Value w15715(const Call& c) { (void)c;     Value e_89953 = c[0]; 
return Value((({ double t226377 = ({ Value t226374 = ({ const Value t226370 = e_89953; ({ const Value t226371[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226370, NM(6), SITE(143429), t226371, uint32_t(4)); }); }); (num(t226374) * num(({ const Value t226372 = e_89953; ({ const Value t226373[] = {Value((-3.0)), Value(3.0)}; invoke(t226372, NM(357), SITE(143430), t226373, uint32_t(2)); }); }))); }); (t226377 * num(({ const Value t226375 = e_89953; ({ const Value t226376[] = {Value(60.0), Value(190.0)}; invoke(t226375, NM(374), SITE(143431), t226376, uint32_t(2)); }); }))); }) * 1.3));
}
// function 137162
Value w15720(const Call& c) { (void)c;     Value e_89958 = c[0]; 
return Value((({ double t226421 = ({ double t226418 = ({ Value t226415 = ({ const Value t226413 = e_89958; ({ const Value t226414[] = {TX(1835)}; invoke(t226413, NM(6), SITE(143449), t226414, uint32_t(1)); }); }); (num(t226415) * (equal(get(e_89958, NM(63), SITE(143450)), TX(19)) ? 1.0 : 0.3)); }); (t226418 * num(({ const Value t226416 = e_89958; ({ const Value t226417[] = {Value((-2.0)), Value(3.0)}; invoke(t226416, NM(357), SITE(143451), t226417, uint32_t(2)); }); }))); }); (t226421 * num(add(({ const Value t226419 = e_89958; ({ const Value t226420[] = {Value(30.0), Value(190.0)}; invoke(t226419, NM(374), SITE(143452), t226420, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// own8 137698
Value w15916(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C4_90284 = c.fn->held_()[0];  Value k_90306 = c[0]; Value n4_90307 = c[1]; 
Value B12_90308 = ({ const Value t228199 = self; ({ const Value t228200[] = {k_90306}; invoke(t228199, NM(3502), SITE(144736), t228200, uint32_t(1)); }); });
return element(B12_90308, ({ double t228203 = double(i32(({ Value t228202 = ({ const Value t228201[] = {get(C4_90284, NM(86), SITE(144737)), n4_90307}; call(G.hash_29, undefined, t228201, uint32_t(2)); }); (num(t228202) * num(lengthOf(B12_90308, SITE(144738)))); })) | i32(0.0)); Jmod(t228203, num(lengthOf(B12_90308, SITE(144739)))); }));
}
// play 138021
Value w15945(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90430 = c[0]; 
return ({ const Value t228647 = self; ({ const Value t228648[] = {q2_90430}; invoke(t228647, NM(280), SITE(145187), t228648, uint32_t(1)); }); });
}
// pick 138383
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_90578 = ({ const Value t229257 = self; Value t229256 = get(t229257, NM(1821), SITE(145735)); if (!truthy(t229256)) { t229256 = Value(object()); set(t229257, NM(1821), t229256, SITE(145736)); } t229256; }); Value L2_90579 = ({ const Value t229260 = ({ const Value t229258 = global(NM(2), SITE(145737)); ({ const Value t229259[] = {get(self, NM(3517), SITE(145738))}; invoke(t229258, NM(421), SITE(145739), t229259, uint32_t(1)); }); }); ({ const Value t229261[] = {Value(function(w15980, "", 1, {self}, 2))}; invoke(t229260, NM(4), SITE(145740), t229261, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90579, SITE(145741)))) {
return null;
}
Value old3_90580 = ({ const Value t229262 = L2_90579; ({ const Value t229263[] = {Value(function(w15981, "", 1, {H6_90578}, 2))}; invoke(t229262, NM(4), SITE(145742), t229263, uint32_t(1)); }); }); double base9_90581 = num((truthy(lengthOf(old3_90580, SITE(145746))) ? ({ const Value t229264 = global(NM(39), SITE(145743)); ({ Arr* t229265 = array(1); spread(t229265, ({ const Value t229266 = old3_90580; ({ const Value t229267[] = {Value(function(w15982, "", 1, {H6_90578}, 2))}; invoke(t229266, NM(41), SITE(145744), t229267, uint32_t(1)); }); })); const Value t229265r = invoke(t229264, NM(259), SITE(145745), t229265->a, uint32_t(t229265->n)); keep(t229265); t229265r; }); }) : Value(0.0)));
for (Walk t229268(L2_90579); t229268.next();) { Value k2_90592 = t229268.now();
(void)({ const Value t229270 = H6_90578; const Value t229271 = k2_90592; Value t229269 = element(t229270, t229271); if (!truthy(t229269)) { t229269 = listed({Value(base9_90581), Value(0.0)}); put(t229270, t229271, t229269); } t229269; });
}
double few_90582 = num(({ const Value t229272 = global(NM(39), SITE(145747)); ({ Arr* t229273 = array(1); spread(t229273, ({ const Value t229274 = L2_90579; ({ const Value t229275[] = {Value(function(w15983, "", 1, {H6_90578}, 2))}; invoke(t229274, NM(41), SITE(145748), t229275, uint32_t(1)); }); })); const Value t229273r = invoke(t229272, NM(259), SITE(145749), t229273->a, uint32_t(t229273->n)); keep(t229273); t229273r; }); })); Value late_90583 = ({ const Value t229281 = ({ const Value t229279 = ({ const Value t229277 = ({ Arr* t229276 = array(1); spread(t229276, L2_90579); Value{t229276}; }); ({ const Value t229278[] = {Value(function(w15984, "", 1, {H6_90578}, 2))}; invoke(t229277, NM(4), SITE(145750), t229278, uint32_t(1)); }); }); ({ const Value t229280[] = {Value(function(w15985, "", 2, {H6_90578}, 2))}; invoke(t229279, NM(21), SITE(145751), t229280, uint32_t(1)); }); }); ({ const Value t229282[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L2_90579, SITE(145752))) / 3.0)) | i32(0.0))))}; invoke(t229281, NM(197), SITE(145753), t229282, uint32_t(2)); }); }); Value F6_90584 = ({ const Value t229283 = L2_90579; ({ const Value t229284[] = {Value(function(w15986, "", 1, {H6_90578, Value(few_90582)}, 2))}; invoke(t229283, NM(4), SITE(145754), t229284, uint32_t(1)); }); }); Value G15_90585 = ({ const Value t229285 = F6_90584; ({ const Value t229286[] = {Value(function(w15987, "", 1, {late_90583}, 2))}; invoke(t229285, NM(4), SITE(145755), t229286, uint32_t(1)); }); }); Value N8_90586 = ({ const Value t229287 = F6_90584; ({ const Value t229288[] = {Value(function(w15988, "", 1, {late_90583}, 2))}; invoke(t229287, NM(4), SITE(145756), t229288, uint32_t(1)); }); });
Value from3_90587 = (truthy(lengthOf(G15_90585, SITE(145758))) ? G15_90585 : (truthy(lengthOf(N8_90586, SITE(145757))) ? N8_90586 : F6_90584)); Value k_90588 = element(from3_90587, double(i32(({ Value t229290 = ({ const Value t229289 = self; invoke(t229289, NM(1250), SITE(145759), nullptr, uint32_t(0)); }); (num(t229290) * num(lengthOf(from3_90587, SITE(145760)))); })) | i32(0.0)));
(void)({ const Value t229293 = listed({Value((few_90582 + 1.0)), ({ const Value t229292 = add(({ const Value t229291 = get(H6_90578, NM(6), SITE(145761)); truthy(t229291) ? t229291 : Value(0.0); }), Value(1.0)); set(H6_90578, NM(6), t229292, SITE(145762)); t229292; })}); put(H6_90578, k_90588, t229293); t229293; });
(void)({ Value t229295; t229295 = ({ const Value t229296 = self; const Value t229297 = get(t229296, NM(2680), SITE(145763)); if (t229297.none()) goto L229294; ({ const Value t229298[] = {H6_90578}; call(t229297, t229296, t229298, uint32_t(1)); }); }); L229294: t229295; });
return k_90588;
}
// function 138384
Value w15980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_90589 = c[0]; 
return Value(({ Value t229299 = get(element(get(self, NM(3517), SITE(145764)), k2_90589), NM(63), SITE(145765)); equal(t229299, get(self, NM(63), SITE(145766))); }));
}
// function 139486
Value w16128(const Call& c) { (void)c;     Value x_91123 = c[0]; Value y_91124 = c[1]; 
return Value((({ Value t230930 = get(element(x_91123, 1.0), NM(18), SITE(147316)); less(t230930, get(element(y_91124, 1.0), NM(18), SITE(147317)), 0); }) ? (-1.0) : 1.0));
}
// function 139845
Value w16164(const Call& c) { (void)c;     Value q2_91258 = c[0]; 
return Value(less(lengthOf(({ const Value t231334 = q2_91258; ({ const Value t231335[] = {Value(function(w16165, "", 1, {}, 2))}; invoke(t231334, NM(4), SITE(147790), t231335, uint32_t(1)); }); }), SITE(147791)), Value(9.0), 1));
}
// q2 141156
Value f16272(Value d_91956, Value L2_91904, Value S37_91909, Value lit6_91907, Value cover3_91917, Value snow2_91910, Value here3_91905) { Globals& G = *now_; 
Value p_91957 = ({ const Value t233294[] = {({ const Value t233295 = L2_91904; ({ const Value t233296[] = {get(S37_91909, NM(635), SITE(149341))}; invoke(t233295, NM(237), SITE(149342), t233296, uint32_t(1)); }); }), get(S37_91909, NM(635), SITE(149343)), Value((0.2 * num(lit6_91907)))}; call(G.mixc_1468, undefined, t233294, uint32_t(3)); });
return ({ const Value t233297[] = {({ const Value t233298[] = {(less(cover3_91917, Value(0.02), 1) ? ({ const Value t233299[] = {p_91957, snow2_91910, Value((0.9 * num(cover3_91917)))}; call(G.mixc_1468, undefined, t233299, uint32_t(3)); }) : p_91957), get(L2_91904, NM(246), SITE(149344)), f16268(d_91956, here3_91905)}; call(G.mixc_1468, undefined, t233298, uint32_t(3)); })}; call(G.css_1467, undefined, t233297, uint32_t(1)); });
}
// clamp29 143803
Value w16493(const Call& c) { (void)c;     Value x_92814 = c[0]; Value t235922 = c[1]; if (t235922.undef()) t235922 = Value(0.0); Value a2_92815 = t235922; Value t235923 = c[2]; if (t235923.undef()) t235923 = Value(1.0); Value b_92816 = t235923; 
return (less(x_92814, a2_92815, 0) ? a2_92815 : (less(x_92814, b_92816, 1) ? b_92816 : x_92814));
}
// function 144603
Value w16625(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_93065 = c.fn->held_()[0];  Value id2_93068 = c[0]; 
return ({ const Value t236366 = get(element(G.RIVALS_4387, id2_93068), NM(1960), SITE(152510)); ({ const Value t236367[] = {cls_93065}; invoke(t236366, NM(249), SITE(152511), t236367, uint32_t(1)); }); });
}
// quick 144606
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93069 = c[0]; 
Value c2_93070 = element(get(s2_93069, NM(1375), SITE(152512)), 0.0);
if (!truthy(c2_93070)) {
return ({ const Value t236368 = G.GOALS_4481; ({ const Value t236369[] = {s2_93069}; invoke(t236368, NM(1015), SITE(152513), t236369, uint32_t(1)); }); });
}
Value t_93071 = ({ const Value t236370[] = {Value((({ Value t236372 = ({ const Value t236371[] = {c2_93070}; call(G.expected_4426, undefined, t236371, uint32_t(1)); }); Jmin(num(t236372), f4665(c2_93070, undefined, undefined)); }) * 0.985))}; call(G.r2_4330, undefined, t236370, uint32_t(1)); });
return made(SHAPE(2312), {TX(2963), get(c2_93070, NM(92), SITE(152514)), t_93071, Value(1.0), glue({TX(13916), ({ const Value t236373[] = {t_93071}; call(G.sec4_4335, undefined, t236373, uint32_t(1)); }), TX(13917), ({ const Value t236374[] = {get(c2_93070, NM(92), SITE(152515))}; call(G.ours2_4353, undefined, t236374, uint32_t(1)); })})});
}
// function 144614
Value w16628(const Call& c) { (void)c;     Value c3_93074 = c[0]; 
return Value(less(get(c3_93074, NM(1817), SITE(152520)), Value(0.0), 1));
}
// function 145267
Value w16774(const Call& c) { (void)c;     Value l_93329 = c[0]; 
return get(l_93329, NM(1954), SITE(153301));
}
// function 145433
Value w16785(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93354 = c[0]; 
return Value((!truthy(get(c3_93354, NM(1841), SITE(153320))) && ({ Value t237463 = get(c3_93354, NM(904), SITE(153321)); less(t237463, ({ const Value t237462[] = {s2_93320}; call(G.stamp2_4429, undefined, t237462, uint32_t(1)); }), 2); })));
}
// function 146654
Value w16877(const Call& c) { (void)c;     Value m3_93552 = c[0]; 
return ({ const bool t237991 = !truthy(get(m3_93552, NM(833), SITE(153894))); t237991 ? Value(t237991) : ({ const Value t237989 = regex(TX(14235), ""); ({ const Value t237990[] = {get(m3_93552, NM(833), SITE(153895))}; invoke(t237989, NM(196), SITE(153896), t237990, uint32_t(1)); }); }); });
}
// function 146738
Value w16923(const Call& c) { (void)c;     Value x_93656 = c[0]; 
return element(x_93656, 1.0);
}
// pass 146940
Value w17020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93835 = c[0]; Value res_93836 = c[1]; 
(void)({ const bool t239224 = true; set(r_93835, NM(2234), Value(t239224), SITE(155201)); t239224; });
(void)({ const Value t239225 = r_93835; ({ const Value t239226[] = {res_93836}; invoke(t239225, NM(838), SITE(155202), t239226, uint32_t(1)); }); });
return undefined;
}
// function 147704
Value w17074(const Call& c) { (void)c;     Value c2_93965 = c[0]; 
return ({ const Value t239592 = c2_93965; ({ const Value t239593[] = {TX(1219), Value(function(w17075, "", 1, {c2_93965}, 2))}; invoke(t239592, NM(2107), SITE(155726), t239593, uint32_t(2)); }); });
}
// DECK 148398
Value w17191(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4643);
}
// function 149308
Value w17320(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94577 = c.fn->held_()[0]; const Value V3_94574 = c.fn->held_()[1];  Value m3_94578 = c[0]; Value n3_94579 = c[1]; 
return ({ const Value t241109 = l_94577; ({ const Value t241110[] = {made(SHAPE(2414), {add(TX(1324), n3_94579), ({ const Value t241111 = V3_94574; ({ const Value t241112[] = {Value((num(m3_94578) - 0.25))}; invoke(t241111, NM(90), SITE(157016), t241112, uint32_t(1)); }); }), Value(({ Value t241114 = get(V3_94574, NM(67), SITE(157017)); (num(t241114) - ({ double t241113 = (G.HIGH5_4639 - 0.7); (t241113 * num(get(V3_94574, NM(117), SITE(157018)))); })); })), Value((0.5 * num(get(V3_94574, NM(117), SITE(157019))))), Value((0.3 * num(get(V3_94574, NM(117), SITE(157020)))))})}; invoke(t241109, NM(5), SITE(157021), t241110, uint32_t(1)); }); });
}
// function 149490
Value w17344(const Call& c) { (void)c;   const double x_94633 = num(c.fn->held_()[0]);  Value p_94637 = c[0]; 
return ({ const Value t241216 = p_94637; ({ const Value t241217[] = {Value((x_94633 + 0.22)), Value(1.24), Value(function(w17345, "", 1, {}, 2))}; invoke(t241216, NM(410), SITE(157082), t241217, uint32_t(3)); }); });
}
// function 150119
Value w17458(const Call& c) { (void)c;   const Value n3_94798 = c.fn->held_()[0]; const double pk_94802 = num(c.fn->held_()[1]); const double u_94800 = num(c.fn->held_()[2]); const Value z_94799 = c.fn->held_()[3];  Value p_94803 = c[0]; 
return ({ const Value t241697 = p_94803; ({ const Value t241698[] = {Value(0.0), Value(0.0), Value(function(w17459, "", 1, {n3_94798, Value(pk_94802)}, 2)), Value(0.0), ((std::cos(u_94800) > 0.0) ? z_94799 : Value((-num(z_94799)))), z_94799}; invoke(t241697, NM(410), SITE(157483), t241698, uint32_t(6)); }); });
}
// on6 151155
Value w17611(const Call& c) { (void)c;     Value t_95168 = c[0]; Value a2_95169 = c[1]; Value b_95170 = c[2]; 
return Value((less(t_95168, a2_95169, 3) && less(t_95168, b_95170, 0)));
}
// z 152300
Value f17744(double a2_95545, Value c2_95538) { 
return glue({TX(75), c2_95538, TX(25), Value(a2_95545), TX(76)});
}
// function 153250
Value w17800(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95691 = c[0]; 
return ({ const Value t243975[] = {p2_95691}; call(G.creeper_1350, undefined, t243975, uint32_t(1)); });
}
// hush 153837
Value w17933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96045 = c[0]; 
Value q2_96046 = ({ const Value t244918 = get(self, NM(81), SITE(159752)); ({ const Value t244919[] = {who4_96045}; invoke(t244918, NM(159), SITE(159753), t244919, uint32_t(1)); }); });
if (!truthy(q2_96046)) {
return undefined;
}
(void)({ const Value t244920 = get(self, NM(81), SITE(159754)); ({ const Value t244921[] = {who4_96045}; invoke(t244920, NM(476), SITE(159755), t244921, uint32_t(1)); }); });
{ try {
Value t_96047 = get(get(self, NM(3433), SITE(159756)), NM(3434), SITE(159757));
(void)({ const Value t244923 = get(get(q2_96046, NM(150), SITE(159758)), NM(603), SITE(159759)); ({ const Value t244924[] = {Value(0.0), t_96047, Value(0.02)}; invoke(t244923, NM(3436), SITE(159760), t244924, uint32_t(3)); }); });
(void)({ const Value t244925 = get(q2_96046, NM(64), SITE(159761)); ({ const Value t244926[] = {add(t_96047, Value(0.12))}; invoke(t244925, NM(924), SITE(159762), t244926, uint32_t(1)); }); });
}
 catch (Thrown& t244922) { (void)t244922; 
} }
return undefined;
}
// readable 154286
Value w17984(const Call& c) { (void)c;     Value x_96186 = c[0]; 
Value f3_96187 = get(x_96186, NM(53), SITE(160201));
(void)({ const Value t245398 = Value(function(w17985, "", 4, {x_96186, f3_96187}, 2)); set(x_96186, NM(53), t245398, SITE(160202)); t245398; });
return Value(function(w17986, "", 0, {x_96186}, 2));
}
// function 154349
Value w17989(const Call& c) { (void)c;     Value id_96202 = c[0]; Value n3_96203 = c[1]; 
return made(SHAPE(2493), {id_96202, Value((truthy(n3_96203) ? 38.0 : 8.5))});
}
// function 154843
Value w18072(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_96462 = c[0]; 
return ({ const Value t246521 = p_96462; ({ const Value t246522[] = {get(get(self, NM(2015), SITE(161347)), NM(1880), SITE(161348)), Value(0.0), Value(0.0), Value(0.085), TX(15203)}; invoke(t246521, NM(104), SITE(161349), t246522, uint32_t(5)); }); });
}
// function 155328
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96732 = c[0]; 
(void)({ const Value t247169 = p2_96732; ({ const Value t247170[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1613), Value(0.012)}; invoke(t247169, NM(94), SITE(161953), t247170, uint32_t(6)); }); });
(void)({ const Value t247171 = p2_96732; ({ const Value t247172[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3596), Value(0.02)}; invoke(t247171, NM(168), SITE(161954), t247172, uint32_t(3)); }); });
(void)({ const Value t247173 = p2_96732; ({ const Value t247174[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1613), Value(0.016)}; invoke(t247173, NM(168), SITE(161955), t247174, uint32_t(3)); }); });
(void)({ const Value t247175 = p2_96732; ({ const Value t247176[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3885), G.INK15_4916, Value(0.01)}; invoke(t247175, NM(108), SITE(161956), t247176, uint32_t(7)); }); });
return undefined;
}
// play 155607
Value w18213(const Call& c) { (void)c;   const Value d_96808 = c.fn->held_()[0];  Value c2_96810 = c[0]; 
return f5608(c2_96810, d_96808);
}
// open 155733
Value w18234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_96851 = c[0]; Value done2_96852 = c[1]; 
Value F6_96853 = ({ Value t247460; t247460 = ({ const Value t247461 = G.FILMS4_4956; const Value t247462 = element(t247461, ({ Value t247464; t247464 = ({ const Value t247465 = f3_96851; if (t247465.none()) goto L247463; get(t247465, NM(1), SITE(162167)); }); L247463: t247464; })); if (t247462.none()) goto L247459; ({ const Value t247466[] = {get(f3_96851, NM(766), SITE(162168))}; call(t247462, t247461, t247466, uint32_t(1)); }); }); L247459: t247460; });
if ((!truthy(F6_96853) || !truthy(({ const Value t247471 = ({ Value t247468; t247468 = ({ const Value t247469 = get(self, NM(3339), SITE(162169)); const Value t247470 = get(t247469, NM(2262), SITE(162170)); if (t247470.none()) goto L247467; call(t247470, t247469, nullptr, uint32_t(0)); }); L247467: t247468; }); !t247471.none() ? t247471 : Value(2.0); })))) {
{
(void)({ Value t247473; t247473 = ({ const Value t247474 = done2_96852; if (t247474.none()) goto L247472; call(t247474, undefined, nullptr, uint32_t(0)); }); L247472: t247473; });
return Value(false);
}
}
(void)({ const Value t247475 = done2_96852; set(self, NM(1309), t247475, SITE(162171)); t247475; });
(void)({ Value t247477; t247477 = ({ const Value t247478 = get(self, NM(882), SITE(162172)); if (t247478.none()) goto L247476; invoke(t247478, NM(3770), SITE(162173), nullptr, uint32_t(0)); }); L247476: t247477; });
(void)({ const Value t247480 = ({ const Value t247479 = get(F6_96853, NM(3756), SITE(162174)); invoke(t247479, NM(197), SITE(162175), nullptr, uint32_t(0)); }); set(self, NM(3756), t247480, SITE(162176)); t247480; });
(void)({ const Value t247483 = ({ const Value t247481 = get(self, NM(3756), SITE(162177)); ({ const Value t247482[] = {Value(function(w18235, "", 1, {self}, 2))}; invoke(t247481, NM(41), SITE(162178), t247482, uint32_t(1)); }); }); set(self, NM(1354), t247483, SITE(162179)); t247483; });
(void)({ const double t247484 = (-1.0); set(self, NM(1891), Value(t247484), SITE(162180)); t247484; });
(void)({ const Value t247485 = f3_96851; set(self, NM(166), t247485, SITE(162181)); t247485; });
(void)({ const bool t247486 = true; set(self, NM(81), Value(t247486), SITE(162182)); t247486; });
(void)({ Value t247490 = ({ const Value t247487 = get(self, NM(212), SITE(162184)); ({ const Value t247488[] = {TX(12921)}; invoke(t247487, NM(2264), SITE(162185), t247488, uint32_t(1)); }); }); ({ const Value t247489 = get(F6_96853, NM(1865), SITE(162183)); set(t247490, NM(2205), t247489, SITE(162186)); t247489; }); });
(void)({ const Value t247491 = get(self, NM(212), SITE(162187)); ({ const Value t247492[] = {TX(4460), get(F6_96853, NM(1865), SITE(162188))}; invoke(t247491, NM(2249), SITE(162189), t247492, uint32_t(2)); }); });
(void)({ Value t247495 = get(self, NM(1991), SITE(162191)); ({ const Value t247494 = ({ const Value t247493 = get(F6_96853, NM(60), SITE(162190)); truthy(t247493) ? t247493 : TX(26); }); set(t247495, NM(2205), t247494, SITE(162192)); t247494; }); });
(void)({ const Value t247496 = get(get(self, NM(298), SITE(162193)), NM(43), SITE(162194)); ({ const Value t247497[] = {TX(4366)}; invoke(t247496, NM(437), SITE(162195), t247497, uint32_t(1)); }); });
(void)({ const Value t247498 = get(self, NM(298), SITE(162196)); ({ const Value t247499[] = {get(self, NM(212), SITE(162197))}; invoke(t247498, NM(2241), SITE(162198), t247499, uint32_t(1)); }); });
(void)({ const Value t247502 = ({ const Value t247500 = get(self, NM(212), SITE(162199)); ({ const Value t247501[] = {TX(13390)}; invoke(t247500, NM(2264), SITE(162200), t247501, uint32_t(1)); }); }); ({ const Value t247503[] = {made(SHAPE(2533), {Value(true)})}; invoke(t247502, NM(3228), SITE(162201), t247503, uint32_t(1)); }); });
(void)({ const Value t247504 = self; invoke(t247504, NM(474), SITE(162202), nullptr, uint32_t(0)); });
return Value(true);
}
// hem 155977
double f18276(Value a2_96990, Value u_96983) { 
return ({ double t247846 = ({ double t247843 = (0.2 + (0.035 * std::sin((num(a2_96990) * 5.1)))); (t247843 + (0.02 * std::sin(((num(a2_96990) * 11.0) + 1.0)))); }); (t247846 + ({ double t247845 = (0.05 * std::sin(({ double t247844 = (num(u_96983) * 9.0); (t247844 + (num(a2_96990) * 2.0)); }))); (t247845 * Jmin(1.0, (num(u_96983) * 6.0))); })); });
}
// function 156526
Value w18345(const Call& c) { (void)c;     Value p2_97330 = c[0]; 
return ({ const Value t248686 = p2_97330; ({ const Value t248687[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t248686, NM(288), SITE(162880), t248687, uint32_t(6)); }); });
}
// back 159122
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value p_98712 = c[0]; Value w_98713 = c[1]; Value h4_98714 = c[2]; 
(void)({ const Value t252193[] = {p_98712, Value((-0.1)), add(w_98713, Value(0.2)), h4_98714, TX(15850), TX(3494)}; call(G.block5_5117, undefined, t252193, uint32_t(6)); });
(void)({ const Value t252194[] = {p_98712, Value(0.7), Value(2.6), Value(1.6), TX(15851)}; call(G.planks3_5124, undefined, t252194, uint32_t(5)); });
for (Walk t252195(listed({Value(0.12), Value(1.02)})); t252195.next();) { Value y_98715 = t252195.now();
(void)({ const Value t252196 = p_98712; ({ const Value t252197[] = {Value(0.72), y_98715, Value(2.56), Value(0.1), TX(15852), G.INK21_5095}; invoke(t252196, NM(108), SITE(165293), t252197, uint32_t(6)); }); });
}
for (Walk t252198(listed({Value(0.13), Value(1.03)})); t252198.next();) { Value y_98716 = t252198.now();
{
(void)({ const Value t252199 = p_98712; ({ const Value t252200[] = {Value(0.6), y_98716, Value(0.5), Value(0.07), TX(5232), G.INK21_5095, Value(0.02)}; invoke(t252199, NM(108), SITE(165294), t252200, uint32_t(7)); }); });
(void)({ const Value t252201 = p_98712; ({ const Value t252202[] = {Value(1.02), add(y_98716, Value(0.035)), Value(0.014), TX(1679), Value(0.0)}; invoke(t252201, NM(94), SITE(165295), t252202, uint32_t(5)); }); });
}
}
(void)({ const Value t252203 = p_98712; ({ const Value t252204[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3908), G.INK21_5095, Value(0.015)}; invoke(t252203, NM(108), SITE(165296), t252204, uint32_t(7)); }); });
(void)({ const Value t252205 = p_98712; ({ const Value t252206[] = {Value(1.96), Value(0.9), Value(0.035), TX(3596), G.INK21_5095, Value(0.006)}; invoke(t252205, NM(94), SITE(165297), t252206, uint32_t(6)); }); });
(void)({ const Value t252207 = p_98712; ({ const Value t252208[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1692), Value(0.0)}; invoke(t252207, NM(108), SITE(165298), t252208, uint32_t(6)); }); });
(void)({ const Value t252209 = p_98712; ({ const Value t252210[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1618), G.INK21_5095, Value(0.02)}; invoke(t252209, NM(108), SITE(165299), t252210, uint32_t(7)); }); });
{ double i_98717 = 0.0;
for (; (i_98717 < 17.0); (i_98717 = (i_98717 + 1.0))) {
{
double a2_98718 = (1.82 + (0.28 * num(({ const Value t252212[] = {Value(1.0), Value(i_98717)}; call(G.hash_29, undefined, t252212, uint32_t(2)); })))); double y_98719 = (0.72 + (0.28 * num(({ const Value t252213[] = {Value(2.0), Value(i_98717)}; call(G.hash_29, undefined, t252213, uint32_t(2)); })))); double r_98720 = (0.06 + (0.13 * num(({ const Value t252214[] = {Value(3.0), Value(i_98717)}; call(G.hash_29, undefined, t252214, uint32_t(2)); }))));
(void)({ const Value t252215 = p_98712; ({ const Value t252216[] = {listed({listed({Value(a2_98718), Value(y_98719)}), listed({Value((a2_98718 + (r_98720 * (num(({ const Value t252217[] = {Value(4.0), Value(i_98717)}; call(G.hash_29, undefined, t252217, uint32_t(2)); })) - 0.35)))), Value((y_98719 - (r_98720 * 0.6)))})}), (truthy(Jmod(i_98717, 3.0)) ? TX(1678) : TX(15853)), Value(0.007)}; invoke(t252215, NM(168), SITE(165300), t252216, uint32_t(3)); }); });
}
} }
(void)({ const Value t252218 = p_98712; ({ const Value t252219[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15854), G.INK21_5095, Value(0.004)}; invoke(t252218, NM(584), SITE(165301), t252219, uint32_t(4)); }); });
(void)({ const Value t252220[] = {p_98712, w_98713, TX(15855), Value(0.06)}; call(G.tarmac2_5116, undefined, t252220, uint32_t(4)); });
{ double i_98721 = 0.0;
for (; (i_98721 < 12.0); (i_98721 = (i_98721 + 1.0))) {
(void)({ const Value t252222 = p_98712; ({ const Value t252223[] = {listed({listed({Value((num(({ const Value t252224[] = {Value(5.0), Value(i_98721)}; call(G.hash_29, undefined, t252224, uint32_t(2)); })) * num(w_98713))), Value(0.06)}), listed({Value(((num(({ const Value t252225[] = {Value(5.0), Value(i_98721)}; call(G.hash_29, undefined, t252225, uint32_t(2)); })) * num(w_98713)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t252226[] = {Value(6.0), Value(i_98721)}; call(G.hash_29, undefined, t252226, uint32_t(2)); })))))})}), TX(15838), Value(0.008)}; invoke(t252222, NM(168), SITE(165302), t252223, uint32_t(3)); }); });
} }
(void)({ const Value t252227 = p_98712; ({ const Value t252228[] = {Value(2.65), Value((-0.07)), Value(function(w18700, "", 1, {}, 2))}; invoke(t252227, NM(410), SITE(165303), t252228, uint32_t(3)); }); });
(void)({ const Value t252229 = p_98712; ({ const Value t252230[] = {Value(3.72), Value((-0.06)), Value(function(w18701, "", 1, {}, 2))}; invoke(t252229, NM(410), SITE(165304), t252230, uint32_t(3)); }); });
return undefined;
}
// pick5 159618
Value w18782(const Call& c) { (void)c;     Value d_98922 = c[0]; 
return (equal(get(d_98922, NM(117), SITE(165535)), TX(2607)) ? add(TX(2607), ({ const Value t252889 = get(d_98922, NM(1180), SITE(165533)); truthy(t252889) ? t252889 : TX(197); })) : get(d_98922, NM(117), SITE(165534)));
}
// function 160210
Value w18913(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99184 = c[0]; 
return ({ const Value t253914 = self; ({ const Value t253915[] = {c2_99184}; invoke(t253914, NM(1363), SITE(166649), t253915, uint32_t(1)); }); });
}
// function 160219
Value w18919(const Call& c) { (void)c;     Value c2_99198 = c[0]; 
return get(c2_99198, NM(1889), SITE(166730));
}
// table 160314
Value w18966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99307 = c[0]; 
return made(SHAPE(2626), {TX(14564), listed({TX(2738)}), glue({TX(16088), ({ const Value t254227[] = {get(v_99307, NM(60), SITE(166982))}; call(G.h3_5140, undefined, t254227, uint32_t(1)); }), TX(4474), ({ const Value t254230 = ({ const Value t254228 = get(v_99307, NM(1525), SITE(166983)); ({ const Value t254229[] = {Value(function(w18967, "", 1, {}, 2))}; invoke(t254228, NM(41), SITE(166984), t254229, uint32_t(1)); }); }); ({ const Value t254231[] = {TX(26)}; invoke(t254230, NM(42), SITE(166985), t254231, uint32_t(1)); }); }), ({ const Value t254234 = ({ const Value t254232 = get(v_99307, NM(1883), SITE(166986)); ({ const Value t254233[] = {Value(function(w18969, "", 1, {self}, 2))}; invoke(t254232, NM(41), SITE(166987), t254233, uint32_t(1)); }); }); ({ const Value t254235[] = {TX(26)}; invoke(t254234, NM(42), SITE(166988), t254235, uint32_t(1)); }); })})});
}
// function 161668
Value w19156(const Call& c) { (void)c;     Value d_99519 = c[0]; 
return get(d_99519, NM(18), SITE(168039));
}
// function 161682
Value w19168(const Call& c) { (void)c;   const Value sd_99528 = c.fn->held_()[0];  const Value t255404 = listOf(c[0]); Value k_99532 = element(t255404, 0.0); Value n3_99533 = element(t255404, 1.0); 
return glue({TX(16537), k_99532, TX(4476), (truthy(({ const Value t255405 = sd_99528; ({ const Value t255406[] = {k_99532}; invoke(t255405, NM(249), SITE(168136), t255406, uint32_t(1)); }); })) ? TX(2376) : TX(26)), TX(13456), ({ const Value t255407 = sd_99528; ({ const Value t255408[] = {k_99532}; invoke(t255407, NM(249), SITE(168137), t255408, uint32_t(1)); }); }), TX(4440), n3_99533, TX(4477)});
}
// pick 162196
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value i_99645 = c[0]; 
(void)({ const Value t255968 = i_99645; set(G.S36_5175, NM(92), t255968, SITE(168606)); t255968; });
(void)f5648(undefined);
(void)f5661();
return undefined;
}
// function 162400
Value w19346(const Call& c) { Globals& G = *now_; (void)c;      
return f5690(G.last5_5306, undefined);
}
// function 163175
Value w19389(const Call& c) { (void)c;     Value w_99750 = c[0]; 
Value f3_99751 = ({ const Value t256426[] = {TX(16775), glue({TX(16776), ({ const Value t256427[] = {add(add(TX(16777), w_99750), TX(16778)), TX(12880)}; construct(global(NM(3064), SITE(169030)), t256427, uint32_t(2)); }), TX(76)}), made(SHAPE(2647), {w_99750})}; construct(global(NM(3871), SITE(169031)), t256426, uint32_t(3)); });
(void)({ const Value t256428 = get(global(NM(3870), SITE(169032)), NM(3800), SITE(169033)); ({ const Value t256429[] = {f3_99751}; invoke(t256428, NM(437), SITE(169034), t256429, uint32_t(1)); }); });
return ({ const Value t256430 = f3_99751; invoke(t256430, NM(544), SITE(169035), nullptr, uint32_t(0)); });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f92, "germanykit.js:6 art"}, {(const void*)w92, "germanykit.js:6 art"},
{(const void*)w117, "germanykit.js:31 function"},
{(const void*)f144, "waterface.js:25 ruffle"},
{(const void*)f146, "waterface.js:31 lake"},
{(const void*)f184, "germanydom.js:13 tower"},
{(const void*)f227, "window.js:9 box10"},
{(const void*)f431, "roadfine.js:67 arm3"},
{(const void*)f482, "lampmap.js:6 dipped"},
{(const void*)w599, "figure.js:200 crate"},
{(const void*)f659, "fauna.js:294 nk"},
{(const void*)f717, "moonsuit.js:8 wear"},
{(const void*)f719, "stationroom.js:11 side7"},
{(const void*)w744, "stationroom.js:89 function"},
{(const void*)w783, "roadstop.js:52 function"},
{(const void*)w831, "restplace.js:50 function"},
{(const void*)w902, "stationlocal.js:80 function"},
{(const void*)g916, "stationlocal.js:91 function"}, {(const void*)w916, "stationlocal.js:91 function"},
{(const void*)w919, "stationlocal.js:91 function"},
{(const void*)w929, "stationlocal.js:94 function"},
{(const void*)w945, "stationlocal.js:109 function"},
{(const void*)g1010, "stationlocal.js:142 function"}, {(const void*)w1010, "stationlocal.js:142 function"},
{(const void*)g1050, "stationwild.js:11 cuff"}, {(const void*)w1050, "stationwild.js:11 cuff"},
{(const void*)g1165, "stationwild.js:59 function"}, {(const void*)w1165, "stationwild.js:59 function"},
{(const void*)w1248, "stationrest.js:63 function"},
{(const void*)g1261, "stationrest.js:71 function"}, {(const void*)w1261, "stationrest.js:71 function"},
{(const void*)w1265, "stationrest.js:71 function"},
{(const void*)g1275, "stationrest.js:74 function"}, {(const void*)w1275, "stationrest.js:74 function"},
{(const void*)w1300, "stationmoonrest.js:32 function"},
{(const void*)w1369, "stationmoon.js:20 function"},
{(const void*)g1399, "stationmoon.js:32 function"}, {(const void*)w1399, "stationmoon.js:32 function"},
{(const void*)f1437, "stationway.js:58 wall4"},
{(const void*)f1683, "clouds.js:204 high4"},
{(const void*)w1718, "shopthings.js:72 function"},
{(const void*)f1782, "groundwork.js:24 tuft3"},
{(const void*)f1788, "roadpaint.js:16 near13"}, {(const void*)w1788, "roadpaint.js:16 near13"},
{(const void*)f1887, "light.js:86 r"},
{(const void*)w1898, "light.js:121 function"},
{(const void*)f2053, "roadview.js:505 dust2"}, {(const void*)w2053, "roadview.js:505 dust2"},
{(const void*)f2094, "roadview.js:596 lift6"},
{(const void*)w2129, "roadview.js:660 tone"},
{(const void*)f2207, "roadview.js:261 inCut"},
{(const void*)f2227, "roadview.js:287 wetter"}, {(const void*)w2227, "roadview.js:287 wetter"},
{(const void*)w2240, "roadview.js:549 function"},
{(const void*)f2295, "alpsland.js:41 h4"},
{(const void*)w2330, "nevadaview.js:77 function"},
{(const void*)f2350, "nevadaview.js:126 fill"},
{(const void*)f2402, "nevadaland.js:66 r"},
{(const void*)f2434, "nevadaland.js:141 fronts5"}, {(const void*)w2434, "nevadaland.js:141 fronts5"},
{(const void*)w2481, "nevadacity.js:131 function"},
{(const void*)f2511, "rider.js:3 rider5"},
{(const void*)f2707, "asiaplaces.js:57 ranks"},
{(const void*)f2710, "asiaplaces.js:59 open10"},
{(const void*)f2720, "asiaplaces.js:78 either3"},
{(const void*)f2805, "floridaview.js:78 r"},
{(const void*)w2851, "floridaview.js:339 function"},
{(const void*)w2906, "grains.js:7 fly2"},
{(const void*)w2941, "moontown.js:141 fig"},
{(const void*)w3014, "mooncity.js:108 function"},
{(const void*)f3092, "mooncity.js:188 r"},
{(const void*)w3141, "mooncity.js:248 function"},
{(const void*)w3188, "moonlockview.js:89 function"},
{(const void*)w3271, "dreamview.js:168 function"},
{(const void*)f3317, "japankit.js:172 hides"},
{(const void*)f3357, "japantokyo.js:112 vend"},
{(const void*)f3399, "japantokyo.js:173 zn"}, {(const void*)w3399, "japantokyo.js:173 zn"},
{(const void*)f3444, "japantokyo.js:231 landmark2"},
{(const void*)f3462, "japantowns.js:31 posthouse"},
{(const void*)f3475, "japansights.js:28 scramble"}, {(const void*)w3475, "japansights.js:28 scramble"},
{(const void*)w3563, "mould.js:17 ellipse"},
{(const void*)f3690, "fans.js:12 arm3"},
{(const void*)w3736, "mend.js:19 function"},
{(const void*)f3777, "form3.js:54 steps2"},
{(const void*)w3892, "form3.js:180 function"},
{(const void*)f3974, "meet.js:17 col"},
{(const void*)w3999, "meet.js:95 function"},
{(const void*)w4198, "solid.js:60 function"},
{(const void*)w4221, "solid.js:70 function"},
{(const void*)f4230, "solid.js:72 edge5"}, {(const void*)w4230, "solid.js:72 edge5"},
{(const void*)w4331, "traffic.js:156 function"},
{(const void*)f4436, "scene.js:194 bone"}, {(const void*)w4436, "scene.js:194 bone"},
{(const void*)f4539, "builder.js:63 over21"},
{(const void*)f4668, "career.js:239 on13"},
{(const void*)w4669, "career.js:248 decide"},
{(const void*)w4875, "career.js:873 function"},
{(const void*)f4902, "shoprudy.js:18 still5"}, {(const void*)w4902, "shoprudy.js:18 still5"},
{(const void*)f4962, "shopmarta.js:10 M7"},
{(const void*)w4969, "shopmarta.js:19 function"},
{(const void*)w5248, "shopshed.js:138 function"},
{(const void*)f5276, "shopshed.js:189 folds2"}, {(const void*)w5276, "shopshed.js:189 folds2"},
{(const void*)w5307, "shopshed.js:224 view"},
{(const void*)f5318, "shopshed.js:236 loses"}, {(const void*)w5318, "shopshed.js:236 loses"},
{(const void*)w5335, "shopshed.js:254 function"},
{(const void*)w5542, "shopdeal.js:26 function"},
{(const void*)w5557, "shopdeal.js:77 function"},
{(const void*)f5637, "tin.js:18 planOf"},
{(const void*)f5702, "main.js:411 sitIn"},
{(const void*)w5709, "main.js:460 function"},
{(const void*)w5730, "shim.js:2 getElementById"},
{(const void*)w5845, "motion.js:104 soft"},
{(const void*)w5876, "draw.js:39 passOn"},
{(const void*)w5912, "draw.js:148 held"},
{(const void*)w6009, "dials2.js:65 live"},
{(const void*)w6219, "dials.js:124 num2"},
{(const void*)w6225, "dials.js:139 live"},
{(const void*)w6266, "dials.js:248 live"},
{(const void*)w6313, "dials.js:339 back"},
{(const void*)w6342, "dials.js:372 function"},
{(const void*)w6365, "dials.js:395 back"},
{(const void*)f6402, "dials.js:476 put5"},
{(const void*)w6486, "form.js:55 plain"},
{(const void*)w6505, "water.js:72 ground"},
{(const void*)w6621, "germanydom.js:43 function"},
{(const void*)w6880, "germanyland.js:42 terrace"},
{(const void*)w7051, "road.js:7 dice2"},
{(const void*)w7104, "roadhorn.js:10 rush"},
{(const void*)w7108, "roadhorn.js:17 wait"},
{(const void*)w7148, "roadfast.js:26 dress"},
{(const void*)w7272, "roadhand.js:15 y"},
{(const void*)w7314, "traffic.js:17 push"},
{(const void*)w7398, "figure.js:47 lotus"},
{(const void*)w7400, "figure.js:49 under"},
{(const void*)w7486, "figure.js:136 listen"},
{(const void*)w7591, "roadside.js:92 bays"},
{(const void*)w7599, "roadyard.js:13 edge"},
{(const void*)w7683, "roadstop.js:109 r"},
{(const void*)w7686, "roadstop.js:115 function"},
{(const void*)w7694, "roadstop.js:126 function"},
{(const void*)w7700, "roadstop.js:128 beside4"},
{(const void*)g7738, "stationlocal.js:5 function"}, {(const void*)w7738, "stationlocal.js:5 function"},
{(const void*)w7784, "stationrest.js:30 function"},
{(const void*)w7959, "stationlife.js:105 start"},
{(const void*)w7975, "stationlife.js:125 function"},
{(const void*)w7978, "stationlife.js:134 function"},
{(const void*)w8015, "stationlife.js:175 function"},
{(const void*)w8048, "stationlife.js:212 function"},
{(const void*)w8155, "roadsky.js:77 jet"},
{(const void*)w8302, "carart.js:1332 function"},
{(const void*)w8305, "shopwrecks.js:1 field"},
{(const void*)w8393, "roadage.js:53 function"},
{(const void*)w8442, "roadage.js:114 function"},
{(const void*)w8447, "roadage.js:119 function"},
{(const void*)w8469, "roadage.js:154 gaps"},
{(const void*)w8541, "leaf.js:5 wipe"},
{(const void*)w8600, "weather.js:141 under"},
{(const void*)w8782, "shopthings.js:36 glow"},
{(const void*)w8809, "shopthings.js:95 compressor"},
{(const void*)w8816, "shopthings.js:103 pegboard"},
{(const void*)w8927, "groundwork.js:6 bears"},
{(const void*)f9080, "alpssights.js:15 leaf4"},
{(const void*)w9098, "alpssights.js:44 woodbridge"},
{(const void*)w9143, "alpsvillage.js:6 r"},
{(const void*)w9184, "alpsvillage.js:75 function"},
{(const void*)w9256, "alpsregions.js:36 species"},
{(const void*)w9281, "alpslittles.js:25 washing"},
{(const void*)w9302, "alpslittles.js:58 roped"},
{(const void*)w9377, "nevadaview.js:32 paloverde"},
{(const void*)w9388, "nevadaview.js:41 ocotillo"},
{(const void*)w9490, "nevadaview.js:294 shoetree"},
{(const void*)w9623, "nevadathird.js:4 day5"},
{(const void*)w9667, "nevadasights.js:36 function"},
{(const void*)w9679, "nevadasights.js:49 function"},
{(const void*)w9721, "nevadasights.js:100 fireview"},
{(const void*)w9761, "nevadasights.js:146 function"},
{(const void*)w9778, "nevadasights.js:163 dairy"},
{(const void*)w9882, "nevadalittles.js:128 snowboarders"},
{(const void*)w9900, "nevadalittles.js:146 drillrig"},
{(const void*)f9972, "nevadacity.js:78 big3"},
{(const void*)w9986, "nevadacity.js:109 rapids"},
{(const void*)w10047, "africaplants.js:28 aloe"},
{(const void*)w10113, "africalittles.js:34 giraffes"},
{(const void*)w10191, "africalittles.js:94 whalebones"},
{(const void*)w10200, "africaview.js:5 inside6"},
{(const void*)w10225, "africaview.js:29 function"},
{(const void*)w10251, "africaview.js:54 bathing"},
{(const void*)w10267, "africaview.js:66 mosque"},
{(const void*)w10342, "africamarket.js:17 cloth"},
{(const void*)w10358, "africamarket.js:28 shoes"},
{(const void*)w10385, "africamarket.js:56 behind4"},
{(const void*)w10469, "asiaview.js:222 stilts"},
{(const void*)w10558, "asiaview.js:417 room"},
{(const void*)w10650, "asiaplaces.js:214 function"},
{(const void*)w10656, "asiaplaces.js:223 lanternshop"},
{(const void*)w10739, "africaplaces.js:152 function"},
{(const void*)w10772, "africaplaces.js:194 strawhat"},
{(const void*)w10872, "asiabazaar.js:8 sit"},
{(const void*)w10891, "asiabazaar.js:23 function"},
{(const void*)w10961, "asia.js:25 function"},
{(const void*)w10992, "floridaview.js:9 P27"},
{(const void*)w11013, "floridaview.js:31 coco"},
{(const void*)w11113, "floridaview.js:231 beachcart"},
{(const void*)w11164, "floridaview.js:284 cropduster"},
{(const void*)w11205, "floridaplaces.js:32 lagoon"},
{(const void*)w11478, "moonlock.js:28 function"},
{(const void*)w11485, "moonplace.js:11 function"},
{(const void*)w11702, "mooncity.js:127 PX"},
{(const void*)w11753, "moonlockview.js:23 port"},
{(const void*)w11762, "moonlockview.js:34 panelAt"},
{(const void*)w11782, "moonlockview.js:123 lockFolk"},
{(const void*)w11794, "moonsights.js:11 function"},
{(const void*)w11818, "moonstation.js:6 kindOf5"},
{(const void*)w11829, "moonstation.js:62 open"},
{(const void*)w11925, "dreamview.js:194 B7"},
{(const void*)f11996, "japankit.js:91 X"},
{(const void*)w12150, "japanplaces.js:58 seatorii"},
{(const void*)f12180, "japanplaces.js:84 g"},
{(const void*)w12208, "japanlittles.js:26 uni"},
{(const void*)w12332, "japancars.js:34 pumpAt"},
{(const void*)w12404, "track.js:16 back"},
{(const void*)w12457, "coarse.js:6 mixc4"},
{(const void*)f12470, "rails.js:14 about2"},
{(const void*)w12555, "sites.js:45 flag"},
{(const void*)w12569, "sites.js:64 straw"},
{(const void*)w12590, "sites.js:112 up"},
{(const void*)f12779, "moon.js:118 sub2"},
{(const void*)f12818, "moon.js:143 at14"}, {(const void*)w12818, "moon.js:143 at14"},
{(const void*)w12852, "moon.js:149 o"},
{(const void*)w12853, "moon.js:149 function"},
{(const void*)f12927, "moon.js:226 w"},
{(const void*)w13071, "scene.js:33 left"},
{(const void*)w13074, "scene.js:37 left0"},
{(const void*)w13090, "scene.js:61 colours"},
{(const void*)w13136, "scene.js:91 function"},
{(const void*)w13172, "scene.js:113 seaOf"},
{(const void*)f13236, "scene.js:189 add10"},
{(const void*)w13445, "traffic.js:126 nose"},
{(const void*)w13485, "traffic.js:215 first"},
{(const void*)w13733, "traffic.js:632 regolith"},
{(const void*)w13800, "eight.js:80 dash"},
{(const void*)w13872, "young.js:13 function"},
{(const void*)w13875, "young.js:16 secOf"},
{(const void*)w13990, "street.js:90 dash"},
{(const void*)w14075, "icons.js:200 front"},
{(const void*)w14146, "cars3.js:181 front"},
{(const void*)w14207, "cars2.js:289 front"},
{(const void*)w14223, "groupc.js:5 bulb"},
{(const void*)w14303, "hoods.js:90 draw"},
{(const void*)w14314, "hoods.js:101 draw"},
{(const void*)w14344, "out.js:22 function"},
{(const void*)f14375, "out.js:68 q2"},
{(const void*)w14387, "maker.js:10 free"},
{(const void*)w14516, "folk.js:26 function"},
{(const void*)w14601, "view.js:27 end"},
{(const void*)w14602, "view.js:29 sure"},
{(const void*)w14808, "room.js:52 sh3"},
{(const void*)w14860, "eight.js:75 function"},
{(const void*)w14910, "cab.js:6 function"},
{(const void*)w14948, "glass.js:5 constructor"},
{(const void*)w14994, "scene.js:126 look"},
{(const void*)w15043, "scene.js:250 has5"},
{(const void*)w15048, "scene.js:261 flatDrop"},
{(const void*)w15059, "scene.js:291 pick"},
{(const void*)w15126, "scene.js:590 panelled"},
{(const void*)w15157, "crash.js:9 mix14"},
{(const void*)w15233, "ride.js:61 function"},
{(const void*)w15252, "strip.js:22 function"},
{(const void*)w15471, "crowd.js:278 function"},
{(const void*)w15570, "surroundlife.js:93 function"},
{(const void*)w15634, "surroundlife.js:161 function"},
{(const void*)w15698, "surroundlife.js:210 function"},
{(const void*)w15715, "surround.js:36 function"},
{(const void*)w15720, "surround.js:41 function"},
{(const void*)w15916, "surround.js:253 own8"},
{(const void*)w15945, "station.js:37 play"},
{(const void*)w15979, "station.js:125 pick"},
{(const void*)w15980, "station.js:126 function"},
{(const void*)w16128, "announcer.js:76 function"},
{(const void*)w16164, "stage.js:74 function"},
{(const void*)f16272, "venue.js:96 q2"},
{(const void*)w16493, "career.js:13 clamp29"},
{(const void*)w16625, "career.js:427 function"},
{(const void*)w16626, "career.js:428 quick"},
{(const void*)w16628, "career.js:430 function"},
{(const void*)w16774, "career.js:561 function"},
{(const void*)w16785, "career.js:580 function"},
{(const void*)w16877, "career.js:894 function"},
{(const void*)w16923, "career.js:934 function"},
{(const void*)w17020, "careerrun.js:48 pass"},
{(const void*)w17074, "shoprudy.js:61 function"},
{(const void*)w17191, "shopollie.js:1 DECK"},
{(const void*)w17320, "shopollie.js:125 function"},
{(const void*)w17344, "shopollie.js:178 function"},
{(const void*)w17458, "shopdrive.js:64 function"},
{(const void*)w17611, "shopshed.js:5 on6"},
{(const void*)f17744, "shoppaint.js:22 z"},
{(const void*)w17800, "shoplife.js:23 function"},
{(const void*)w17933, "shopvoice.js:70 hush"},
{(const void*)w17984, "shop.js:14 readable"},
{(const void*)w17989, "shop.js:22 function"},
{(const void*)w18072, "shop.js:106 function"},
{(const void*)w18180, "shopdeal.js:83 function"},
{(const void*)w18213, "shopbig.js:62 play"},
{(const void*)w18234, "shopfilm.js:40 open"},
{(const void*)f18276, "firstplaces.js:48 hem"},
{(const void*)w18345, "firstplaces.js:162 function"},
{(const void*)w18699, "weekcard.js:135 back"},
{(const void*)w18782, "weekcard.js:189 pick5"},
{(const void*)w18913, "careerview.js:183 function"},
{(const void*)w18919, "careerview.js:188 function"},
{(const void*)w18966, "careerview.js:240 table"},
{(const void*)w19156, "main.js:309 function"},
{(const void*)w19168, "main.js:317 function"},
{(const void*)w19263, "main.js:415 pick"},
{(const void*)w19346, "main.js:444 function"},
{(const void*)w19389, "makerwork.js:6 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
