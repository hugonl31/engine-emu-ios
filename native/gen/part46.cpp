#include "game.hpp"
// limb6 7574
Value f40(Value p_6750, double w_6751, Value col_6752, Value L2_6736) { 
return ({ const Value t416 = L2_6736; ({ const Value t417[] = {listed({Value(0.0), p_6750, Value(w_6751), col_6752})}; invoke(t416, NM(5), SITE(364), t417, uint32_t(1)); }); });
}
// function 8003
Value w70(const Call& c) { (void)c;     Value a2_6952 = c[0]; Value b_6953 = c[1]; 
return Value(({ const double t638 = ({ Value t636 = element(a2_6952, 0.0); (num(t636) - num(element(b_6953, 0.0))); }); truthy(t638) ? t638 : ({ Value t637 = element(a2_6952, 1.0); (num(t637) - num(element(b_6953, 1.0))); }); }));
}
// function 8233
Value w89(const Call& c) { (void)c;     Value p_7121 = c[0]; 
return listed({element(p_7121, 0.0), Value((num(element(p_7121, 1.0)) - 0.003))});
}
// function 9340
Value w143(const Call& c) { (void)c;   const Value sun_7620 = c.fn->held_()[0]; const Value lo_7621 = c.fn->held_()[1]; const Value hi_7622 = c.fn->held_()[2];  Value g_7623 = c[0]; 
return Value(((equal(element(g_7623, 5.0), sun_7620) && less(element(g_7623, 4.0), lo_7621, 1)) && less(element(g_7623, 4.0), hi_7622, 2)));
}
// chalet 11154
Value f197(Value K_8097, Value x_8098, Value y_8099, Value m3_8100, Value o_8101) { Globals& G = *now_; 
const Value t2653 = K_8097; needObject(t2653); Value c2_8102 = get(t2653, NM(110), SITE(1729)); Value css11_8103 = get(t2653, NM(198), SITE(1730)); Value mixc14_8104 = get(t2653, NM(199), SITE(1731)); Value L2_8105 = get(t2653, NM(154), SITE(1732)); Value mat5_8107 = ({ const Value t2655 = get(o_8101, NM(206), SITE(1733)); truthy(t2655) ? t2655 : ({ const Value t2654[] = {K_8097}; call(G.near2_427, undefined, t2654, uint32_t(1)); }); }); Value w_8108 = ({ const Value t2656 = get(o_8101, NM(30), SITE(1734)); truthy(t2656) ? t2656 : Value(10.0); }); Value fl_8109 = ({ const Value t2657 = get(o_8101, NM(232), SITE(1735)); truthy(t2657) ? t2657 : Value(1.0); }); Value front6_8110 = ({ const Value t2658 = get(o_8101, NM(336), SITE(1736)); !t2658.none() ? t2658 : Value(less(f198(1.0, o_8101), Value(0.6), 0)); }); bool all6_8111 = less(m3_8100, Value(3.2), 1); Value wood4_8112 = ({ Value t2659 = G.WOOD_423; element(t2659, double(i32((num(f198(2.0, o_8101)) * 4.0)) | i32(0.0))); }); Value plaster_8113 = ({ Value t2660 = G.PLASTER_424; element(t2660, double(i32((num(f198(3.0, o_8101)) * 4.0)) | i32(0.0))); }); double H1_8114 = ((!truthy(get(o_8101, NM(337), SITE(1737))) && less(f198(4.0, o_8101), Value(0.2), 0)) ? 0.7 : 2.7); double H6_8115 = (H1_8114 + (num(fl_8109) * 2.55)); double ov3_8116 = (truthy(front6_8110) ? 1.15 : 0.9); double rise_8117 = (truthy(front6_8110) ? (num(w_8108) * (0.21 + (0.04 * num(f198(5.0, o_8101))))) : (2.3 + (0.6 * num(f198(5.0, o_8101))))); Value white2_8120 = get(K_8097, NM(307), SITE(1738)); Value ink_8121 = ({ const Value t2661 = get(o_8101, NM(205), SITE(1739)); truthy(t2661) ? t2661 : get(K_8097, NM(205), SITE(1740)); });
(void)({ const Value t2662 = ink_8121; set(c2_8102, NM(140), t2662, SITE(1741)); t2662; });
(void)({ const double t2663 = (less(m3_8100, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8102, NM(144), Value(t2663), SITE(1742)); t2663; });
(void)({ const Value t2664 = TX(72); set(c2_8102, NM(138), t2664, SITE(1743)); t2664; });
(void)({ Value t2666 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8114)}), listed({w_8108, Value(H1_8114)}), listed({w_8108, Value((-0.3))})}); f201(t2666, ({ const Value t2665[] = {plaster_8113}; call(mat5_8107, undefined, t2665, uint32_t(1)); }), undefined, c2_8102, x_8098, m3_8100, y_8099); });
if (truthy(front6_8110)) {
(void)({ Value t2668 = listed({listed({Value(0.0), Value(H1_8114)}), listed({Value(0.0), Value(H6_8115)}), listed({Value((num(w_8108) / 2.0)), Value((H6_8115 + (rise_8117 * 1.02)))}), listed({w_8108, Value(H6_8115)}), listed({w_8108, Value(H1_8114)})}); f201(t2668, ({ const Value t2667[] = {wood4_8112}; call(mat5_8107, undefined, t2667, uint32_t(1)); }), undefined, c2_8102, x_8098, m3_8100, y_8099); });
} else {
(void)({ Value t2670 = listed({listed({Value(0.0), Value(H1_8114)}), listed({Value(0.0), Value(H6_8115)}), listed({w_8108, Value(H6_8115)}), listed({w_8108, Value(H1_8114)})}); f201(t2670, ({ const Value t2669[] = {wood4_8112}; call(mat5_8107, undefined, t2669, uint32_t(1)); }), undefined, c2_8102, x_8098, m3_8100, y_8099); });
}
if (all6_8111) {
{
(void)({ const Value t2675 = ({ const Value t2671[] = {({ const Value t2672[] = {({ const Value t2673 = L2_8105; ({ const Value t2674[] = {wood4_8112}; invoke(t2673, NM(237), SITE(1744), t2674, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc14_8104, undefined, t2672, uint32_t(3)); }), Value(0.5)}; call(css11_8103, undefined, t2671, uint32_t(2)); }); set(c2_8102, NM(140), t2675, SITE(1745)); t2675; });
(void)({ const double t2676 = 0.6; set(c2_8102, NM(144), Value(t2676), SITE(1746)); t2676; });
(void)({ const Value t2677 = c2_8102; invoke(t2677, NM(141), SITE(1747), nullptr, uint32_t(0)); });
{ double b_8141 = (H1_8114 + 0.42);
for (; (b_8141 < H6_8115); (void)(b_8141 = (b_8141 + 0.42))) {
{
(void)({ const Value t2679 = c2_8102; ({ const Value t2680[] = {f199(Value(0.0), x_8098, m3_8100), Value(f200(Value(b_8141), y_8099, m3_8100))}; invoke(t2679, NM(148), SITE(1748), t2680, uint32_t(2)); }); });
(void)({ const Value t2681 = c2_8102; ({ const Value t2682[] = {f199(w_8108, x_8098, m3_8100), Value(f200(Value(b_8141), y_8099, m3_8100))}; invoke(t2681, NM(147), SITE(1749), t2682, uint32_t(2)); }); });
}
} }
(void)({ const Value t2683 = c2_8102; invoke(t2683, NM(145), SITE(1750), nullptr, uint32_t(0)); });
(void)({ const Value t2684 = ink_8121; set(c2_8102, NM(140), t2684, SITE(1751)); t2684; });
}
}
double nw_8123 = Jmax(1.0, Jround((num(w_8108) / 2.5))); Value pane9_8124 = ({ const Value t2685[] = {({ const Value t2686 = L2_8105; ({ const Value t2687[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t2686, NM(237), SITE(1752), t2687, uint32_t(1)); }); }), get(L2_8105, NM(63), SITE(1753)), Value(0.3)}; call(mixc14_8104, undefined, t2685, uint32_t(3)); }); Value shut3_8125 = ({ const Value t2688[] = {(less(f198(6.0, o_8101), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_8107, undefined, t2688, uint32_t(1)); }); Value hung3_8126 = Value(array());
if (less(m3_8100, Value(0.9), 1)) {
{ double f3_8142 = 0.0;
for (; less(Value(f3_8142), fl_8109, 2); (f3_8142 = (f3_8142 + 1.0))) {
{
double b_8143 = (truthy(f3_8142) ? ((H1_8114 + ((f3_8142 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_8142) && (H1_8114 < 2.0))) {
continue;
}
{ double e_8144 = 0.0;
for (; (e_8144 < nw_8123); (e_8144 = (e_8144 + 1.0))) {
{
double a2_8145 = (((num(w_8108) * (e_8144 + 0.5)) / nw_8123) - 0.45); Value on13_8146 = ({ const Value t2691 = L2_8105; ({ const Value t2692[] = {({ const Value t2693[] = {get(o_8101, NM(86), SITE(1754)), Value((20.0 + f3_8142)), Value(e_8144)}; call(G.hash_29, undefined, t2693, uint32_t(3)); }), ({ const Value t2694[] = {get(o_8101, NM(86), SITE(1755)), Value((30.0 + f3_8142)), Value(e_8144)}; call(G.hash_29, undefined, t2694, uint32_t(3)); })}; invoke(t2691, NM(239), SITE(1756), t2692, uint32_t(2)); }); });
if ((((f3_8142 == ((H1_8114 < 2.0) ? 1.0 : 0.0)) && (e_8144 == double(i32(nw_8123) >> (u32(1.0) & 31)))) && all6_8111)) {
{
double b1_8147 = ((H1_8114 < 2.0) ? H1_8114 : 0.0);
if (truthy(b1_8147)) {
{
(void)({ const Value t2696 = ({ const Value t2695[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_8107, undefined, t2695, uint32_t(1)); }); set(c2_8102, NM(49), t2696, SITE(1757)); t2696; });
(void)({ const Value t2697 = c2_8102; ({ const Value t2698[] = {f199(Value((a2_8145 - 0.3)), x_8098, m3_8100), Value(f200(Value(0.35), y_8099, m3_8100)), Value((1.55 * num(m3_8100))), Value((0.35 * num(m3_8100)))}; invoke(t2697, NM(243), SITE(1758), t2698, uint32_t(4)); }); });
(void)({ const Value t2699 = c2_8102; ({ const Value t2700[] = {f199(Value((a2_8145 - 0.1)), x_8098, m3_8100), Value(f200(Value(b1_8147), y_8099, m3_8100)), Value((1.15 * num(m3_8100))), Value(((b1_8147 - 0.3) * num(m3_8100)))}; invoke(t2699, NM(243), SITE(1759), t2700, uint32_t(4)); }); });
}
}
(void)({ const Value t2702 = ({ const Value t2701[] = {((H1_8114 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_8107, undefined, t2701, uint32_t(1)); }); set(c2_8102, NM(49), t2702, SITE(1760)); t2702; });
(void)({ const Value t2703 = c2_8102; ({ const Value t2704[] = {f199(Value(a2_8145), x_8098, m3_8100), Value(f200(Value((b1_8147 + 2.0)), y_8099, m3_8100)), Value((0.95 * num(m3_8100))), Value((2.0 * num(m3_8100)))}; invoke(t2703, NM(243), SITE(1761), t2704, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t2707 = ({ const Value t2705[] = {({ const Value t2706[] = {pane9_8124, G.WARM5_422, Value((0.92 * num(on13_8146)))}; call(mixc14_8104, undefined, t2706, uint32_t(3)); })}; call(css11_8103, undefined, t2705, uint32_t(1)); }); set(c2_8102, NM(49), t2707, SITE(1762)); t2707; });
(void)({ const Value t2708 = c2_8102; ({ const Value t2709[] = {f199(Value(a2_8145), x_8098, m3_8100), Value(f200(Value((b_8143 + 1.05)), y_8099, m3_8100)), Value(Jmax(1.0, (0.9 * num(m3_8100)))), Value(Jmax(1.1, (1.05 * num(m3_8100))))}; invoke(t2708, NM(243), SITE(1763), t2709, uint32_t(4)); }); });
if (all6_8111) {
(void)({ const Value t2710 = hung3_8126; ({ const Value t2711[] = {f199(Value(a2_8145), x_8098, m3_8100), Value(f200(Value((b_8143 + 1.05)), y_8099, m3_8100))}; invoke(t2710, NM(5), SITE(1764), t2711, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_8126, SITE(1765)))) {
{
(void)({ const Value t2712 = c2_8102; invoke(t2712, NM(141), SITE(1766), nullptr, uint32_t(0)); });
{ double e_8148 = 0.0;
for (; ({ double t2714 = e_8148; less(Value(t2714), lengthOf(hung3_8126, SITE(1767)), 0); }); (void)(e_8148 = (e_8148 + 2.0))) {
{
(void)({ const Value t2715 = c2_8102; ({ const Value t2716[] = {Value(({ Value t2717 = element(hung3_8126, e_8148); (num(t2717) - (0.42 * num(m3_8100))); })), element(hung3_8126, (e_8148 + 1.0)), Value((0.36 * num(m3_8100))), Value((1.05 * num(m3_8100)))}; invoke(t2715, NM(235), SITE(1768), t2716, uint32_t(4)); }); });
(void)({ const Value t2718 = c2_8102; ({ const Value t2719[] = {({ Value t2720 = element(hung3_8126, e_8148); add(t2720, Value((0.96 * num(m3_8100)))); }), element(hung3_8126, (e_8148 + 1.0)), Value((0.36 * num(m3_8100))), Value((1.05 * num(m3_8100)))}; invoke(t2718, NM(235), SITE(1769), t2719, uint32_t(4)); }); });
}
} }
(void)({ const Value t2721 = shut3_8125; set(c2_8102, NM(49), t2721, SITE(1770)); t2721; });
(void)({ const Value t2722 = c2_8102; invoke(t2722, NM(143), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2723 = c2_8102; invoke(t2723, NM(141), SITE(1772), nullptr, uint32_t(0)); });
{ double e_8149 = 0.0;
for (; ({ double t2725 = e_8149; less(Value(t2725), lengthOf(hung3_8126, SITE(1773)), 0); }); (void)(e_8149 = (e_8149 + 2.0))) {
(void)({ const Value t2726 = c2_8102; ({ const Value t2727[] = {element(hung3_8126, e_8149), element(hung3_8126, (e_8149 + 1.0)), Value((0.9 * num(m3_8100))), Value((1.05 * num(m3_8100)))}; invoke(t2726, NM(235), SITE(1774), t2727, uint32_t(4)); }); });
} }
(void)({ const double t2728 = 0.7; set(c2_8102, NM(144), Value(t2728), SITE(1775)); t2728; });
(void)({ const Value t2729 = c2_8102; invoke(t2729, NM(145), SITE(1776), nullptr, uint32_t(0)); });
}
}
if ((all6_8111 || less(m3_8100, Value(1.6), 1))) {
{
{ double f3_8150 = ((H1_8114 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_8150), fl_8109, 2); (f3_8150 = (f3_8150 + 1.0))) {
if (({ Value t2732 = ({ const Value t2731[] = {get(o_8101, NM(86), SITE(1777)), Value(40.0), Value(f3_8150)}; call(G.hash_29, undefined, t2731, uint32_t(3)); }); less(t2732, Value((truthy(front6_8110) ? 0.9 : 0.5)), 0); })) {
{
double b_8151 = ((H1_8114 + ((f3_8150 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t2734 = ({ const Value t2733[] = {listed({Value((num(element(wood4_8112, 0.0)) * 0.8)), Value((num(element(wood4_8112, 1.0)) * 0.78)), Value((num(element(wood4_8112, 2.0)) * 0.76))})}; call(mat5_8107, undefined, t2733, uint32_t(1)); }); set(c2_8102, NM(49), t2734, SITE(1778)); t2734; });
(void)({ const Value t2735 = c2_8102; ({ const Value t2736[] = {f199(Value((-0.35)), x_8098, m3_8100), Value(f200(Value((b_8151 + 0.82)), y_8099, m3_8100)), Value((num(add(w_8108, Value(0.7))) * num(m3_8100))), Value((0.82 * num(m3_8100)))}; invoke(t2735, NM(243), SITE(1779), t2736, uint32_t(4)); }); });
if (all6_8111) {
{
(void)({ const double t2737 = 0.8; set(c2_8102, NM(144), Value(t2737), SITE(1780)); t2737; });
(void)({ const Value t2738 = c2_8102; ({ const Value t2739[] = {f199(Value((-0.35)), x_8098, m3_8100), Value(f200(Value((b_8151 + 0.82)), y_8099, m3_8100)), Value((num(add(w_8108, Value(0.7))) * num(m3_8100))), Value((0.82 * num(m3_8100)))}; invoke(t2738, NM(338), SITE(1781), t2739, uint32_t(4)); }); });
}
}
if ((less(white2_8120, Value(0.3), 0) && less(get(L2_8105, NM(231), SITE(1782)), Value(0.1), 1))) {
{
double s2_8152 = 0.34;
(void)({ const Value t2742 = ({ const Value t2740[] = {({ Value t2741 = G.FLOWER_426; element(t2741, double(i32((num(f198(7.0, o_8101)) * 3.0)) | i32(0.0))); })}; call(mat5_8107, undefined, t2740, uint32_t(1)); }); set(c2_8102, NM(49), t2742, SITE(1783)); t2742; });
(void)({ const Value t2743 = c2_8102; invoke(t2743, NM(141), SITE(1784), nullptr, uint32_t(0)); });
{ double a2_8153 = (-0.2);
for (; ({ double t2745 = a2_8153; less(Value(t2745), add(w_8108, Value(0.2)), 0); }); (void)(a2_8153 = (a2_8153 + s2_8152))) {
if (less(({ const Value t2746[] = {get(o_8101, NM(86), SITE(1785)), Value(double(i32((a2_8153 * 10.0)) | i32(0.0))), Value(f3_8150)}; call(G.hash_29, undefined, t2746, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_8154 = Jmax(0.6, (0.16 * num(m3_8100)));
(void)({ const Value t2747 = c2_8102; ({ const Value t2748[] = {add(f199(Value(a2_8153), x_8098, m3_8100), Value(R3_8154)), Value(f200(Value((b_8151 + 0.92)), y_8099, m3_8100))}; invoke(t2747, NM(148), SITE(1786), t2748, uint32_t(2)); }); });
(void)({ const Value t2749 = c2_8102; ({ const Value t2750[] = {f199(Value(a2_8153), x_8098, m3_8100), Value(f200(Value(((b_8151 + 0.92) + (0.1 * num(({ const Value t2751[] = {Value(double(i32((a2_8153 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t2751, uint32_t(2)); }))))), y_8099, m3_8100)), Value(R3_8154), Value(0.0), Value(G.TAU10_420)}; invoke(t2749, NM(158), SITE(1787), t2750, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t2752 = c2_8102; invoke(t2752, NM(143), SITE(1788), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t2753 = (less(m3_8100, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8102, NM(144), Value(t2753), SITE(1789)); t2753; });
Value roof4_8127 = ({ const Value t2755 = ({ const Value t2754 = get(mat5_8107, NM(230), SITE(1790)); truthy(t2754) ? t2754 : mat5_8107; }); ({ const Value t2756[] = {({ Value t2757 = G.ROOFS_425; element(t2757, double(i32((num(f198(8.0, o_8101)) * 4.0)) | i32(0.0))); })}; call(t2755, undefined, t2756, uint32_t(1)); }); }); double th_8128 = 0.34; double k_8129 = (rise_8117 / (num(w_8108) / 2.0));
if (truthy(front6_8110)) {
{
(void)f201(listed({listed({Value((-ov3_8116)), Value((H6_8115 - (ov3_8116 * k_8129)))}), listed({Value((num(w_8108) / 2.0)), Value((H6_8115 + rise_8117))}), listed({add(w_8108, Value(ov3_8116)), Value((H6_8115 - (ov3_8116 * k_8129)))}), listed({add(w_8108, Value(ov3_8116)), Value(((H6_8115 - (ov3_8116 * k_8129)) + th_8128))}), listed({Value((num(w_8108) / 2.0)), Value(((H6_8115 + rise_8117) + (th_8128 * 1.2)))}), listed({Value((-ov3_8116)), Value(((H6_8115 - (ov3_8116 * k_8129)) + th_8128))})}), roof4_8127, undefined, c2_8102, x_8098, m3_8100, y_8099);
if (less(white2_8120, Value(0.25), 1)) {
{
double s2_8155 = (0.62 * num(white2_8120));
(void)({ Value t2761 = listed({listed({Value(((-ov3_8116) - 0.1)), Value(((H6_8115 - (ov3_8116 * k_8129)) + th_8128))}), listed({Value((num(w_8108) / 2.0)), Value(((H6_8115 + rise_8117) + (th_8128 * 1.2)))}), listed({add(add(w_8108, Value(ov3_8116)), Value(0.1)), Value(((H6_8115 - (ov3_8116 * k_8129)) + th_8128))}), listed({add(add(w_8108, Value(ov3_8116)), Value(0.05)), Value((((H6_8115 - (ov3_8116 * k_8129)) + th_8128) + (s2_8155 * 0.8)))}), listed({Value(((num(w_8108) / 2.0) + 0.5)), Value((((H6_8115 + rise_8117) + th_8128) + s2_8155))}), listed({Value(((num(w_8108) / 2.0) - 0.5)), Value((((H6_8115 + rise_8117) + th_8128) + s2_8155))}), listed({Value(((-ov3_8116) - 0.05)), Value((((H6_8115 - (ov3_8116 * k_8129)) + th_8128) + (s2_8155 * 0.8)))})}); Value t2762 = ({ const Value t2758[] = {({ const Value t2759[] = {get(L2_8105, NM(63), SITE(1791)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2760 = (0.16 + (0.16 * num(get(L2_8105, NM(299), SITE(1792))))); (t2760 + (0.7 * num(get(L2_8105, NM(231), SITE(1793))))); }))}; call(mixc14_8104, undefined, t2759, uint32_t(3)); })}; call(css11_8103, undefined, t2758, uint32_t(1)); }); f201(t2761, t2762, Value(less(m3_8100, Value(2.0), 1)), c2_8102, x_8098, m3_8100, y_8099); });
}
}
}
} else {
{
(void)f201(listed({listed({Value((-ov3_8116)), Value((H6_8115 - 0.25))}), listed({Value(((-ov3_8116) + 0.5)), Value((H6_8115 + rise_8117))}), listed({Value((num(add(w_8108, Value(ov3_8116))) - 0.5)), Value((H6_8115 + rise_8117))}), listed({add(w_8108, Value(ov3_8116)), Value((H6_8115 - 0.25))})}), roof4_8127, undefined, c2_8102, x_8098, m3_8100, y_8099);
if ((all6_8111 && less(white2_8120, Value(0.4), 0))) {
{
(void)({ const Value t2763 = c2_8102; invoke(t2763, NM(141), SITE(1794), nullptr, uint32_t(0)); });
{ double e_8156 = 1.0;
for (; (e_8156 < 5.0); (e_8156 = (e_8156 + 1.0))) {
{
double b_8157 = ((H6_8115 - 0.25) + (((rise_8117 + 0.25) * e_8156) / 5.0));
(void)({ const Value t2765 = c2_8102; ({ const Value t2766[] = {f199(Value(((-ov3_8116) + ((0.5 * e_8156) / 5.0))), x_8098, m3_8100), Value(f200(Value(b_8157), y_8099, m3_8100))}; invoke(t2765, NM(148), SITE(1795), t2766, uint32_t(2)); }); });
(void)({ const Value t2767 = c2_8102; ({ const Value t2768[] = {f199(Value(({ Value t2769 = add(w_8108, Value(ov3_8116)); (num(t2769) - ((0.5 * e_8156) / 5.0)); })), x_8098, m3_8100), Value(f200(Value(b_8157), y_8099, m3_8100))}; invoke(t2767, NM(147), SITE(1796), t2768, uint32_t(2)); }); });
}
} }
(void)({ const Value t2770 = c2_8102; const Value t2772 = get(t2770, NM(163), SITE(1797)); const double t2773 = (num(t2772) * 0.4); set(t2770, NM(163), Value(t2773), SITE(1798)); t2773; });
(void)({ const double t2774 = 0.6; set(c2_8102, NM(144), Value(t2774), SITE(1799)); t2774; });
(void)({ const Value t2775 = c2_8102; invoke(t2775, NM(145), SITE(1800), nullptr, uint32_t(0)); });
(void)({ const Value t2776 = c2_8102; const Value t2778 = get(t2776, NM(163), SITE(1801)); const double t2779 = (num(t2778) / 0.4); set(t2776, NM(163), Value(t2779), SITE(1802)); t2779; });
(void)({ const double t2780 = 1.0; set(c2_8102, NM(144), Value(t2780), SITE(1803)); t2780; });
}
}
if (less(white2_8120, Value(0.25), 1)) {
(void)({ Value t2784 = listed({listed({Value((-ov3_8116)), Value((H6_8115 - 0.1))}), listed({Value(((-ov3_8116) + 0.45)), Value((H6_8115 + rise_8117))}), listed({Value(((-ov3_8116) + 0.8)), Value(((H6_8115 + rise_8117) + (0.5 * num(white2_8120))))}), listed({Value((num(add(w_8108, Value(ov3_8116))) - 0.8)), Value(((H6_8115 + rise_8117) + (0.5 * num(white2_8120))))}), listed({Value((num(add(w_8108, Value(ov3_8116))) - 0.45)), Value((H6_8115 + rise_8117))}), listed({add(w_8108, Value(ov3_8116)), Value((H6_8115 - 0.1))}), listed({Value((num(w_8108) * 0.72)), Value((H6_8115 + 0.25))}), listed({Value((num(w_8108) * 0.4)), Value((H6_8115 - 0.05))})}); Value t2785 = ({ const Value t2781[] = {({ const Value t2782[] = {get(L2_8105, NM(63), SITE(1804)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2783 = (0.16 + (0.16 * num(get(L2_8105, NM(299), SITE(1805))))); (t2783 + (0.7 * num(get(L2_8105, NM(231), SITE(1806))))); }))}; call(mixc14_8104, undefined, t2782, uint32_t(3)); })}; call(css11_8103, undefined, t2781, uint32_t(1)); }); f201(t2784, t2785, Value(less(m3_8100, Value(2.0), 1)), c2_8102, x_8098, m3_8100, y_8099); });
}
}
}
double cx_8130 = (num(w_8108) * (0.62 + (0.2 * num(f198(9.0, o_8101))))); double cb_8131 = (truthy(front6_8110) ? (H6_8115 + (rise_8117 * (1.0 - ({ double t2786 = std::fabs((cx_8130 - (num(w_8108) / 2.0))); (t2786 / (num(w_8108) / 2.0)); })))) : (H6_8115 + (rise_8117 * 0.7)));
if (less(m3_8100, Value(1.2), 1)) {
{
(void)({ const Value t2788 = ({ const Value t2787[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_8107, undefined, t2787, uint32_t(1)); }); set(c2_8102, NM(49), t2788, SITE(1807)); t2788; });
(void)({ const Value t2789 = c2_8102; invoke(t2789, NM(141), SITE(1808), nullptr, uint32_t(0)); });
(void)({ const Value t2790 = c2_8102; ({ const Value t2791[] = {f199(Value(cx_8130), x_8098, m3_8100), Value(f200(Value((cb_8131 + 1.5)), y_8099, m3_8100)), Value((0.7 * num(m3_8100))), Value((1.6 * num(m3_8100)))}; invoke(t2790, NM(235), SITE(1809), t2791, uint32_t(4)); }); });
(void)({ const Value t2792 = c2_8102; invoke(t2792, NM(143), SITE(1810), nullptr, uint32_t(0)); });
(void)({ const Value t2793 = c2_8102; invoke(t2793, NM(145), SITE(1811), nullptr, uint32_t(0)); });
}
}
if ((less(m3_8100, Value(1.0), 1) && ({ Value t2796 = f198(10.0, o_8101); less(t2796, Value((0.6 * ({ Value t2795 = ({ const Value t2794[] = {get(get(K_8097, NM(102), SITE(1812)), NM(84), SITE(1813)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t2794, uint32_t(3)); }); Jmax(num(t2795), num(get(L2_8105, NM(189), SITE(1814)))); }))), 0); }))) {
(void)({ const Value t2797[] = {K_8097, f199(Value((cx_8130 + 0.35)), x_8098, m3_8100), Value(f200(Value((cb_8131 + 1.6)), y_8099, m3_8100)), m3_8100, f198(11.0, o_8101)}; call(G.smoke_431, undefined, t2797, uint32_t(5)); });
}
return undefined;
}
// function 12960
Value w225(const Call& c) { Globals& G = *now_; (void)c;     Value v_8375 = c[0]; Value i_8376 = c[1]; 
return ({ const Value t3422[] = {v_8375, element(G.GLASS_442, i_8376), Value(0.56)}; call(G.mix_26, undefined, t3422, uint32_t(3)); });
}
// hut2 14767
Value f236(Value K_8453, Value x_8454, Value y_8455, Value m3_8456, Value o_8457) { Globals& G = *now_; 
if (truthy(({ const Value t3517 = ({ const Value t3512 = get(({ Value t3510 = get(K_8453, NM(351), SITE(2233)); element(t3510, get(K_8453, NM(352), SITE(2234))); }), NM(353), SITE(2235)); truthy(t3512) ? t3512 : get(({ Value t3511 = get(K_8453, NM(351), SITE(2236)); element(t3511, get(K_8453, NM(354), SITE(2237))); }), NM(353), SITE(2238)); }); !truthy(t3517) ? t3517 : Value((({ Value t3516 = ({ const Value t3513[] = {get(get(K_8453, NM(101), SITE(2239)), NM(86), SITE(2240)), get(o_8457, NM(90), SITE(2241))}; call(G.pit_469, undefined, t3513, uint32_t(2)); }); (num(t3516) * num(({ const Value t3514 = get(K_8453, NM(101), SITE(2242)); ({ const Value t3515[] = {get(o_8457, NM(90), SITE(2243)), Value(function(w237, "", 1, {}, 2))}; invoke(t3514, NM(274), SITE(2244), t3515, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3518 = K_8453; needObject(t3518); Value c2_8458 = get(t3518, NM(110), SITE(2245)); Value css11_8459 = get(t3518, NM(198), SITE(2246)); Value mixc14_8460 = get(t3518, NM(199), SITE(2247)); Value L2_8461 = get(t3518, NM(154), SITE(2248)); Value sd_8462 = get(get(K_8453, NM(101), SITE(2249)), NM(86), SITE(2250)); Value type_8464 = get(({ const Value t3519 = get(K_8453, NM(101), SITE(2251)); ({ const Value t3520[] = {get(o_8457, NM(90), SITE(2252)), Value(12.0)}; invoke(t3519, NM(6), SITE(2253), t3520, uint32_t(2)); }); }), NM(355), SITE(2254));
if ((equal(type_8464, TX(143)) && (less(({ const Value t3521 = get(K_8453, NM(63), SITE(2255)); ({ const Value t3522[] = {get(o_8457, NM(90), SITE(2256)), get(o_8457, NM(88), SITE(2257))}; invoke(t3521, NM(6), SITE(2258), t3522, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_8457, NM(88), SITE(2259)), Value(150.0), 1) && less(({ const Value t3523 = get(K_8453, NM(63), SITE(2260)); ({ const Value t3524[] = {get(o_8457, NM(90), SITE(2261))}; invoke(t3523, NM(17), SITE(2262), t3524, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_8465 = ({ const Value t3525 = element(G.FARM_487, type_8464); !t3525.none() ? t3525 : Value(0.0); });
if (less(f238(1.0, sd_8462, o_8457), Value(0.14), 0)) {
(void)(k_8465 = ({ Value t3526 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3526, k_8465); }));
}
Value dim10_8466 = Value(function(w239, "dim10", 1, {css11_8459, mixc14_8460, K_8453, o_8457, L2_8461}, 2)); Value X_8468 = Value(function(w241, "X", 1, {x_8454, m3_8456}, 2)); Value Yb_8469 = Value(function(w242, "Yb", 1, {y_8455, m3_8456}, 2)); Value ink_8470 = ({ const Value t3527[] = {({ const Value t3528[] = {get(K_8453, NM(204), SITE(2263)), get(L2_8461, NM(246), SITE(2264)), ({ const Value t3529 = K_8453; ({ const Value t3530[] = {get(o_8457, NM(88), SITE(2265))}; invoke(t3529, NM(264), SITE(2266), t3530, uint32_t(1)); }); })}; call(mixc14_8460, undefined, t3528, uint32_t(3)); }), Value((less(get(o_8457, NM(88), SITE(2267)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_8459, undefined, t3527, uint32_t(2)); });
(void)({ const Value t3531 = ink_8470; set(c2_8458, NM(140), t3531, SITE(2268)); t3531; });
(void)({ const double t3532 = 0.7; set(c2_8458, NM(144), Value(t3532), SITE(2269)); t3532; });
Value walls2_8472 = Value(array()); double w_8475 = (9.0 + (5.0 * num(f238(2.0, sd_8462, o_8457)))); Value TI_8476 = ({ Value t3533 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3533, double(i32((num(f238(3.0, sd_8462, o_8457)) * 3.0)) | i32(0.0))); });
double W8_8477 = w_8475;
if (equal(k_8465, Value(0.0))) {
{
if (less(f238(4.0, sd_8462, o_8457), Value(0.5), 0)) {
(void)({ double t3535 = (W8_8477 = (w_8475 + 4.0)); Value t3536 = ({ Value t3534 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3534, double(i32((num(f238(5.0, sd_8462, o_8457)) * 3.0)) | i32(0.0))); }); f244(0.0, t3535, 5.0, 4.6, t3536, TI_8476, (less(f238(6.0, sd_8462, o_8457), Value(0.5), 0) ? 2.4 : 0.0), walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
} else {
(void)f245(0.0, w_8475, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_8476, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
}
if (truthy(get(o_8457, NM(356), SITE(2270)))) {
(void)({ double t3537 = (W8_8477 + 3.0); f244(t3537, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_8476, MISSING, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
} else {
if (equal(k_8465, Value(1.0))) {
{
(void)f245(0.0, w_8475, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_8476, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
if (less(m3_8456, Value(0.9), 1)) {
{
(void)({ const Value t3538 = c2_8458; invoke(t3538, NM(141), SITE(2271), nullptr, uint32_t(0)); });
for (Walk t3539(listed({Value(2.8), Value(5.4)})); t3539.next();) { Value b_8500 = t3539.now();
{
(void)({ const Value t3540 = c2_8458; ({ const Value t3541[] = {f241(Value(0.0), x_8454, m3_8456), Value(f242(b_8500, y_8455, m3_8456))}; invoke(t3540, NM(148), SITE(2272), t3541, uint32_t(2)); }); });
(void)({ const Value t3542 = c2_8458; ({ const Value t3543[] = {f241(Value(w_8475), x_8454, m3_8456), Value(f242(b_8500, y_8455, m3_8456))}; invoke(t3542, NM(147), SITE(2273), t3543, uint32_t(2)); }); });
}
}
{ double e_8501 = 0.0;
for (; (e_8501 <= 4.0); (e_8501 = (e_8501 + 1.0))) {
{
(void)({ const Value t3545 = c2_8458; ({ const Value t3546[] = {f241(Value(((w_8475 * e_8501) / 4.0)), x_8454, m3_8456), Value(f242(Value(2.8), y_8455, m3_8456))}; invoke(t3545, NM(148), SITE(2274), t3546, uint32_t(2)); }); });
(void)({ const Value t3547 = c2_8458; ({ const Value t3548[] = {f241(Value(((w_8475 * e_8501) / 4.0)), x_8454, m3_8456), Value(f242(Value(5.4), y_8455, m3_8456))}; invoke(t3547, NM(147), SITE(2275), t3548, uint32_t(2)); }); });
}
} }
(void)({ const Value t3549 = f239(listed({Value(92.0), Value(62.0), Value(48.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461); set(c2_8458, NM(140), t3549, SITE(2276)); t3549; });
(void)({ const double t3550 = 0.8; set(c2_8458, NM(144), Value(t3550), SITE(2277)); t3550; });
(void)({ const Value t3551 = c2_8458; invoke(t3551, NM(145), SITE(2278), nullptr, uint32_t(0)); });
(void)({ const Value t3552 = ink_8470; set(c2_8458, NM(140), t3552, SITE(2279)); t3552; });
}
}
if (truthy(get(o_8457, NM(356), SITE(2280)))) {
(void)f244((w_8475 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_8476, 1.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
}
}
} else {
if (equal(k_8465, Value(2.0))) {
{
(void)({ Value t3553 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_8477 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f243(t3553, f239(listed({Value(92.0), Value(68.0), Value(52.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3554 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f243(t3554, f239(listed({Value(206.0), Value(200.0), Value(186.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3555 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f243(t3555, f240(listed({Value(104.0), Value(86.0), Value(76.0)}), K_8453, dim10_8466, css11_8459, mixc14_8460, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
} else {
if (equal(k_8465, Value(3.0))) {
{
(void)({ double t3556 = (W8_8477 = (w_8475 + 7.0)); Value t3557 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3558 = (less(f238(4.0, sd_8462, o_8457), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_8476); f244(0.0, t3556, 2.9, 6.2, t3557, t3558, (less(f238(5.0, sd_8462, o_8457), Value(0.6), 0) ? 3.0 : 0.0), walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
if (truthy(get(o_8457, NM(356), SITE(2281)))) {
(void)({ double t3559 = (W8_8477 + 4.0); Value t3560 = listed({Value(140.0), Value(80.0), Value(64.0)}); f244(t3559, 17.0, 3.4, 6.6, t3560, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
} else {
if (equal(k_8465, Value(4.0))) {
{
(void)({ Value t3561 = listed({Value(218.0), Value(210.0), Value(192.0)}); f245(0.0, (w_8475 * 0.9), 6.4, 5.0, t3561, G.SLATE_278, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
if (truthy(get(o_8457, NM(356), SITE(2282)))) {
(void)({ Value t3562 = listed({Value(200.0), Value(188.0), Value(166.0)}); f244(w_8475, 10.0, 5.0, 4.0, t3562, G.SLATE_278, 1.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
} else {
if (equal(k_8465, Value(5.0))) {
{
(void)({ double t3563 = (W8_8477 = (w_8475 + 3.0)); Value t3564 = listed({Value(226.0), Value(220.0), Value(204.0)}); f245(0.0, t3563, 5.8, 3.0, t3564, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3565 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_8477 / 2.0)), Value(8.4)}), listed({Value(W8_8477), Value(5.8)}), listed({Value(W8_8477), Value(3.2)})}); f243(t3565, f239(listed({Value(106.0), Value(78.0), Value(56.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
if (truthy(get(o_8457, NM(356), SITE(2283)))) {
{
(void)({ double t3566 = W8_8477; Value t3567 = listed({Value(112.0), Value(82.0), Value(60.0)}); f244(t3566, 15.0, 5.0, 3.4, t3567, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
}
}
} else {
if (equal(k_8465, Value(6.0))) {
{
double n3_8502 = (truthy(get(o_8457, NM(356), SITE(2284))) ? 4.0 : 2.0);
{ double e_8503 = 0.0;
for (; (e_8503 < n3_8502); (e_8503 = (e_8503 + 1.0))) {
(void)({ double t3571 = (e_8503 * 9.4); f244(t3571, 8.6, 5.4, 3.6, ({ Value t3570 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3570, Jmod(double(i32(({ double t3569 = (num(f238(4.0, sd_8462, o_8457)) * 3.0); (t3569 + e_8503); })) | i32(0.0)), 3.0)); }), TI_8476, 0.6, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
} }
(void)(W8_8477 = (n3_8502 * 9.4));
}
} else {
if (equal(k_8465, Value(7.0))) {
{
(void)f245(0.0, w_8475, 5.4, 5.4, ({ Value t3572 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3572, double(i32((num(f238(5.0, sd_8462, o_8457)) * 3.0)) | i32(0.0))); }), TI_8476, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
if (truthy(get(o_8457, NM(356), SITE(2285)))) {
(void)f244((w_8475 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_8476, MISSING, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455);
}
}
} else {
if (equal(k_8465, Value(8.0))) {
{
(void)({ double t3573 = (W8_8477 = (w_8475 + 3.0)); Value t3574 = listed({Value(150.0), Value(132.0), Value(112.0)}); f244(0.0, t3573, 5.4, 5.0, t3574, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3575 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_8477), Value(2.6)}), listed({Value(W8_8477), Value(0.0)})}); f243(t3575, f239(listed({Value(214.0), Value(206.0), Value(188.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
}
} else {
{
(void)({ double t3576 = (W8_8477 = (w_8475 + 3.0)); Value t3577 = listed({Value(228.0), Value(226.0), Value(218.0)}); f244(0.0, t3576, 6.4, 3.6, t3577, (less(f238(4.0, sd_8462, o_8457), Value(0.5), 0) ? TI_8476 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_8472, dim10_8466, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461, c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3578 = listed({listed({Value((W8_8477 * 0.34)), Value(0.0)}), listed({Value((W8_8477 * 0.34)), Value(7.4)}), listed({Value((W8_8477 * 0.5)), Value(9.6)}), listed({Value((W8_8477 * 0.66)), Value(7.4)}), listed({Value((W8_8477 * 0.66)), Value(0.0)})}); f243(t3578, f239(listed({Value(234.0), Value(233.0), Value(228.0)}), css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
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
if (equal(k_8465, Value(2.0))) {
(void)({ const Value t3579 = walls2_8472; ({ const Value t3580[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3579, NM(5), SITE(2286), t3580, uint32_t(1)); }); });
}
if (less(m3_8456, Value(0.6), 1)) {
(void)({ const Value t3581[] = {c2_8458, walls2_8472, X_8468, Yb_8469, m3_8456, dim10_8466, Value(!equal(k_8465, Value(6.0)))}; call(G.panes_488, undefined, t3581, uint32_t(7)); });
}
if (less(get(o_8457, NM(190), SITE(2287)), Value(0.01), 1)) {
{
Value s2_8504 = ({ const Value t3582[] = {Value((1.5 * num(m3_8456))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t3582, uint32_t(3)); });
(void)({ const Value t3584 = ({ const Value t3583[] = {G.WARM3_275, get(o_8457, NM(190), SITE(2288))}; call(css11_8459, undefined, t3583, uint32_t(2)); }); set(c2_8458, NM(49), t3584, SITE(2289)); t3584; });
(void)({ const Value t3585 = c2_8458; ({ const Value t3586[] = {f241(Value((W8_8477 * 0.2)), x_8454, m3_8456), Value(f242(Value(2.6), y_8455, m3_8456)), s2_8504, Value((num(s2_8504) * 1.1))}; invoke(t3585, NM(243), SITE(2290), t3586, uint32_t(4)); }); });
if (less(f238(8.0, sd_8462, o_8457), Value(0.6), 0)) {
(void)({ const Value t3587 = c2_8458; ({ const Value t3588[] = {f241(Value((W8_8477 * 0.62)), x_8454, m3_8456), Value(f242(Value(2.6), y_8455, m3_8456)), s2_8504, Value((num(s2_8504) * 1.1))}; invoke(t3587, NM(243), SITE(2291), t3588, uint32_t(4)); }); });
}
if (less(f238(9.0, sd_8462, o_8457), Value(0.3), 0)) {
(void)({ const Value t3589 = c2_8458; ({ const Value t3590[] = {f241(Value((W8_8477 * 0.4)), x_8454, m3_8456), Value(f242(Value(5.0), y_8455, m3_8456)), s2_8504, s2_8504}; invoke(t3589, NM(243), SITE(2292), t3590, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w236(const Call& c) { (void)c;  return Value(f236(c[0], c[1], c[2], c[3], c[4])); }
// function 17147
Value w292(const Call& c) { (void)c;     Value o_8921 = c[0]; 
return get(o_8921, NM(415), SITE(2892));
}
// function 17248
Value w312(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8728 = c.fn->held_()[0]; const Value R3_8727 = c.fn->held_()[1];  Value q2_8984 = c[0]; Value i_8985 = c[1]; 
if (truthy(({ const Value t4656 = i_8985; !truthy(t4656) ? t4656 : ({ const Value t4654 = r_8728; ({ const Value t4655[] = {Value((num(get(R3_8727, NM(446), SITE(2921))) * 0.5))}; invoke(t4654, NM(409), SITE(2922), t4655, uint32_t(1)); }); }); }))) {
(void)({ const Value t4657 = global(NM(2), SITE(2923)); ({ const Value t4658[] = {q2_8984, G.GRAVEL_548}; invoke(t4657, NM(406), SITE(2924), t4658, uint32_t(2)); }); });
}
return undefined;
}
// regionOf 17387
Value f379(Value s2_9193, Box* REG_8661, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
return element(REG_8661->v, get(f368(s2_9193, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694), NM(68), SITE(3199)));
}
Value w379(const Call& c) { (void)c; Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f379(c[0], REG_8661, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// disc 22552
Value f503(Value X_10141, Value Y_10142, Value R4_10143, Value col_10144, Value ink_10145, Box* few_10071, Value got_10072, Value c2_10045, bool big3_10058, Value line8_10055, double w_10052) { Globals& G = *now_; if (missing(ink_10145)) ink_10145 = Value(true); 
if (truthy(({ const Value t7039 = few_10071->v; !truthy(t7039) ? t7039 : Value(!truthy(ink_10145)); }))) {
return ({ ({ const Value t7040 = got_10072; ({ const Value t7041[] = {listed({listed({listed({X_10141, Y_10142})}), Value((2.0 * num(R4_10143))), col_10144, Value(false)})}; invoke(t7040, NM(5), SITE(4795), t7041, uint32_t(1)); }); }); undefined; });
}
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t7042 = c2_10045; invoke(t7042, NM(141), SITE(4796), nullptr, uint32_t(0)); });
(void)({ const Value t7043 = c2_10045; ({ const Value t7044[] = {X_10141, Y_10142, R4_10143, Value(0.0), Value(G.TAU14_707)}; invoke(t7043, NM(158), SITE(4797), t7044, uint32_t(5)); }); });
(void)({ const Value t7045 = col_10144; set(c2_10045, NM(49), t7045, SITE(4798)); t7045; });
(void)({ const Value t7046 = c2_10045; invoke(t7046, NM(143), SITE(4799), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7047 = ink_10145; !truthy(t7047) ? t7047 : Value(big3_10058); }))) {
{
(void)({ const Value t7048 = line8_10055; set(c2_10045, NM(140), t7048, SITE(4800)); t7048; });
(void)({ const double t7049 = (0.7 * w_10052); set(c2_10045, NM(144), Value(t7049), SITE(4801)); t7049; });
(void)({ const Value t7050 = c2_10045; invoke(t7050, NM(145), SITE(4802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w503(const Call& c) { (void)c; Box* few_10071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10072 = c.fn->held_()[1]; const Value c2_10045 = c.fn->held_()[2]; const bool big3_10058 = truthy(c.fn->held_()[3]); const Value line8_10055 = c.fn->held_()[4]; const double w_10052 = num(c.fn->held_()[5]); return Value(f503(c[0], c[1], c[2], c[3], c[4], few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052)); }
// function 26830
Value w723(const Call& c) { (void)c;   const Value k_11358 = c.fn->held_()[0];  Value u_11359 = c[0]; 
return Value(equal(get(u_11359, NM(117), SITE(7476)), k_11358));
}
// function 28804
Value w871(const Call& c) { (void)c;   const Value l_12092 = c.fn->held_()[0];  Value a2_12095 = c[0]; Value i_12096 = c[1]; 
return Value(({ const double t13802 = (less(i_12096, Value((num(lengthOf(l_12092, SITE(8751))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12095, NM(96), Value(t13802), SITE(8752)); t13802; }));
}
// function 29353
Value w970(const Call& c) { (void)c;   const Value s2_12294 = c.fn->held_()[0]; const Value S37_12289 = c.fn->held_()[1];  Value a2_12295 = c[0]; 
return (equal(a2_12295, s2_12294) ? ({ const Value t14958 = a2_12295; ({ const Value t14959[] = {TX(726), Value(8.0), made(SHAPE(98), {TX(984)})}; invoke(t14958, NM(902), SITE(9549), t14959, uint32_t(3)); }); }) : ({ const Value t14960 = a2_12295; ({ const Value t14961[] = {({ const Value t14962 = S37_12289; ({ const Value t14963[] = {TX(964), TX(963), TX(721), TX(916)}; invoke(t14962, NM(899), SITE(9550), t14963, uint32_t(4)); }); }), Value(8.0)}; invoke(t14960, NM(902), SITE(9551), t14961, uint32_t(2)); }); }));
}
// function 29358
Value w972(const Call& c) { (void)c;     Value a2_12297 = c[0]; 
return ({ const Value t14966 = a2_12297; ({ const Value t14967[] = {Value(1.0)}; invoke(t14966, NM(904), SITE(9553), t14967, uint32_t(1)); }); });
}
// function 29517
Value w1000(const Call& c) { (void)c;   const Value S37_12348 = c.fn->held_()[0];  Value a2_12354 = c[0]; Value i_12355 = c[1]; 
return ({ const Value t15339 = a2_12354; ({ const Value t15340[] = {Value(({ Value t15341 = add(get(S37_12348, NM(0), SITE(9815)), Value(1.2)); (num(t15341) - (num(i_12355) * 0.8)); })), get(S37_12348, NM(88), SITE(9816))}; invoke(t15339, NM(898), SITE(9817), t15340, uint32_t(2)); }); });
}
// function 29568
Value w1006(const Call& c) { (void)c;     Value q2_12370 = c[0]; 
return Value(({ const bool t15435 = true; set(q2_12370, NM(908), Value(t15435), SITE(9888)); t15435; }));
}
// function 29626
Value w1020(const Call& c) { (void)c;   const Value l_12388 = c.fn->held_()[0];   
return ({ const Value t15567 = l_12388; ({ const Value t15568[] = {Value(function(w1021, "", 1, {}, 2))}; invoke(t15567, NM(276), SITE(9971), t15568, uint32_t(1)); }); });
}
// panic 29825
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12458 = c[0]; Value t15973 = c[1]; if (t15973.undef()) t15973 = Value(2.0); Value n3_12459 = t15973; 
{ Box* i_12460 = box(Value(0.0));
for (bool t15974 = false;; t15974 = true) { if (t15974) { i_12460 = box(i_12460->v); (i_12460->v = Value((num(i_12460->v) + 1.0)));
 } if (!less(i_12460->v, n3_12459, 0)) break;
(void)({ const Value t15975 = S37_12458; ({ const Value t15976[] = {({ const Value t15977 = Value(function(w1049, "", 0, {S37_12458, Value(reinterpret_cast<uint64_t>(i_12460), 0)}, 0)); call(t15977, undefined, nullptr, uint32_t(0)); })}; invoke(t15975, NM(291), SITE(10227), t15976, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31647
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12967 = c[0]; 
Value T4_12968 = ({ const Value t19818 = get(S37_12967, NM(852), SITE(12805)); ({ const Value t19819[] = {S37_12967, get(S37_12967, NM(0), SITE(12806))}; invoke(t19818, NM(938), SITE(12807), t19819, uint32_t(2)); }); });
if (!truthy(T4_12968)) {
co_return undefined;
}
Value L2_12969 = get(get(S37_12967, NM(919), SITE(12808)), NM(63), SITE(12809)); Value k_12970 = (equal(L2_12969, TX(41)) ? TX(1139) : (equal(L2_12969, TX(60)) ? TX(1027) : (equal(L2_12969, TX(10)) ? TX(1125) : (equal(L2_12969, TX(11)) ? TX(766) : TX(448))))); const Value t19821 = listOf(({ const Value t19820[] = {T4_12968}; call(G.seats_974, undefined, t19820, uint32_t(1)); })); Value p_12971 = element(t19821, 0.0); Value q2_12972 = element(t19821, 1.0); Value a2_12973 = ({ const Value t19822 = S37_12967; ({ const Value t19823[] = {({ const Value t19824 = S37_12967; ({ const Value t19825[] = {TX(662), TX(876)}; invoke(t19824, NM(899), SITE(12810), t19825, uint32_t(2)); }); }), TX(35)}; invoke(t19822, NM(900), SITE(12811), t19823, uint32_t(2)); }); }); Value b_12974 = ({ const Value t19826 = S37_12967; ({ const Value t19827[] = {TX(876), TX(35)}; invoke(t19826, NM(900), SITE(12812), t19827, uint32_t(2)); }); });
(void)({ const Value t19828 = b_12974; const Value t19830 = get(t19828, NM(0), SITE(12813)); const double t19831 = (num(t19830) - 0.9); set(t19828, NM(0), Value(t19831), SITE(12814)); t19831; });
(void)(co_await Each{({ const Value t19832 = S37_12967; ({ const Value t19833[] = {({ const Value t19834 = a2_12973; ({ const Value t19835[] = {element(p_12971, 0.0), element(p_12971, 1.0)}; invoke(t19834, NM(898), SITE(12815), t19835, uint32_t(2)); }); }), ({ const Value t19836 = b_12974; ({ const Value t19837[] = {element(q2_12972, 0.0), element(q2_12972, 1.0)}; invoke(t19836, NM(898), SITE(12816), t19837, uint32_t(2)); }); })}; invoke(t19832, NM(240), SITE(12817), t19833, uint32_t(2)); }); })});
(void)({ const Value t19838 = element(p_12971, 2.0); set(a2_12973, NM(96), t19838, SITE(12818)); t19838; });
(void)({ const Value t19839 = element(q2_12972, 2.0); set(b_12974, NM(96), t19839, SITE(12819)); t19839; });
(void)({ const Value t19843 = ({ const Value t19842 = ({ const Value t19841 = ({ const Value t19840 = TX(1156); set(b_12974, NM(95), t19840, SITE(12820)); t19840; }); set(b_12974, NM(438), t19841, SITE(12821)); t19841; }); set(a2_12973, NM(95), t19842, SITE(12822)); t19842; }); set(a2_12973, NM(438), t19843, SITE(12823)); t19843; });
Value f3_12975 = ({ const Value t19844 = S37_12967; ({ const Value t19845[] = {TX(315), get(T4_12968, NM(0), SITE(12824)), Value((G.TZ_943 - 0.06)), made(SHAPE(199), {Value(0.77), TX(1157)})}; invoke(t19844, NM(907), SITE(12825), t19845, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19846 = S37_12967; ({ const Value t19847[] = {({ const Value t19848 = a2_12973; ({ const Value t19849[] = {TX(1156), Value(9.0), made(SHAPE(101), {TX(666), TX(1157)})}; invoke(t19848, NM(902), SITE(12826), t19849, uint32_t(3)); }); }), ({ const Value t19850 = b_12974; ({ const Value t19851[] = {TX(1000), Value(9.0)}; invoke(t19850, NM(902), SITE(12827), t19851, uint32_t(2)); }); })}; invoke(t19846, NM(240), SITE(12828), t19847, uint32_t(2)); }); })});
Value d_12976 = ({ const Value t19852 = S37_12967; ({ const Value t19853[] = {k_12970, null, made(SHAPE(191), {Value(Jmin(40.0, num(add(element(get(S37_12967, NM(296), SITE(12829)), 1.0), Value(2.0))))), get(G.Z_986, NM(513), SITE(12830))})}; invoke(t19852, NM(901), SITE(12831), t19853, uint32_t(3)); }); });
(void)({ const double t19854 = (-1.0); set(d_12976, NM(96), Value(t19854), SITE(12832)); t19854; });
(void)(co_await Each{({ const Value t19855 = d_12976; ({ const Value t19856[] = {add(get(T4_12968, NM(0), SITE(12833)), Value(3.0)), get(G.Z_986, NM(513), SITE(12834)), made(SHAPE(175), {Value(1.2)})}; invoke(t19855, NM(898), SITE(12835), t19856, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19857 = S37_12967; ({ const Value t19858[] = {Value(1.6)}; invoke(t19857, NM(835), SITE(12836), t19858, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19859 = d_12976; ({ const Value t19860[] = {add(get(T4_12968, NM(0), SITE(12837)), Value(0.5)), Value((G.TZ_943 + 0.35)), made(SHAPE(175), {Value(3.4)})}; invoke(t19859, NM(898), SITE(12838), t19860, uint32_t(3)); }); })});
(void)({ const bool t19861 = true; set(f3_12975, NM(908), Value(t19861), SITE(12839)); t19861; });
(void)({ const double t19862 = 0.4; set(d_12976, NM(738), Value(t19862), SITE(12840)); t19862; });
(void)({ const Value t19863 = S37_12967; ({ const Value t19864[] = {TX(976), Value((-18.0)), b_12974}; invoke(t19863, NM(882), SITE(12841), t19864, uint32_t(3)); }); });
(void)({ const double t19865 = 0.0; set(a2_12973, NM(438), Value(t19865), SITE(12842)); t19865; });
(void)({ const Value t19866 = TX(856); set(b_12974, NM(438), t19866, SITE(12843)); t19866; });
(void)({ const Value t19867 = S37_12967; ({ const Value t19868[] = {({ const Value t19869 = b_12974; ({ const Value t19870[] = {TX(1000), Value(3.0)}; invoke(t19869, NM(902), SITE(12844), t19870, uint32_t(2)); }); })}; invoke(t19867, NM(291), SITE(12845), t19868, uint32_t(1)); }); });
(void)({ const Value t19871 = S37_12967; ({ const Value t19872[] = {({ const Value t19873 = d_12976; ({ const Value t19874[] = {Value(1.0), made(SHAPE(175), {Value(5.0)})}; invoke(t19873, NM(904), SITE(12846), t19874, uint32_t(2)); }); })}; invoke(t19871, NM(291), SITE(12847), t19872, uint32_t(1)); }); });
(void)({ const Value t19875 = a2_12973; ({ const Value t19876[] = {TX(1043), Value((-16.0))}; invoke(t19875, NM(947), SITE(12848), t19876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19877 = a2_12973; ({ const Value t19878[] = {add(get(T4_12968, NM(0), SITE(12849)), Value(4.0)), Value(24.4), made(SHAPE(185), {Value(true)})}; invoke(t19877, NM(898), SITE(12850), t19878, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19879 = a2_12973; ({ const Value t19880[] = {TX(913), Value(2.0)}; invoke(t19879, NM(902), SITE(12851), t19880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19881 = a2_12973; ({ const Value t19882[] = {TX(752), Value(2.0)}; invoke(t19881, NM(902), SITE(12852), t19882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19883 = a2_12973; ({ const Value t19884[] = {Value((num(get(T4_12968, NM(0), SITE(12853))) - 1.4)), Value(24.3)}; invoke(t19883, NM(898), SITE(12854), t19884, uint32_t(2)); }); })});
(void)({ const Value t19885 = S37_12967; ({ const Value t19886[] = {TX(1024), Value((-20.0)), b_12974}; invoke(t19885, NM(882), SITE(12855), t19886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = S37_12967; ({ const Value t19888[] = {({ const Value t19889 = b_12974; ({ const Value t19890[] = {TX(1000), Value(3.0)}; invoke(t19889, NM(902), SITE(12856), t19890, uint32_t(2)); }); }), ({ const Value t19891 = a2_12973; ({ const Value t19892[] = {TX(782), Value(3.0)}; invoke(t19891, NM(902), SITE(12857), t19892, uint32_t(2)); }); })}; invoke(t19887, NM(240), SITE(12858), t19888, uint32_t(2)); }); })});
(void)({ const double t19893 = 0.0; set(b_12974, NM(438), Value(t19893), SITE(12859)); t19893; });
(void)({ const Value t19894 = TX(51); set(b_12974, NM(95), t19894, SITE(12860)); t19894; });
(void)(co_await Each{({ const Value t19895 = S37_12967; ({ const Value t19896[] = {({ const Value t19897 = a2_12973; ({ const Value t19898[] = {Value((-1.0))}; invoke(t19897, NM(904), SITE(12861), t19898, uint32_t(1)); }); }), ({ const Value t19899 = b_12974; ({ const Value t19900[] = {Value((-1.0))}; invoke(t19899, NM(904), SITE(12862), t19900, uint32_t(1)); }); })}; invoke(t19895, NM(240), SITE(12863), t19896, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33656
Value w1359(const Call& c) { (void)c;     Value p_13321 = c[0]; Value q2_13322 = c[1]; 
return Value(({ Value t21947 = element(q2_13322, 1.0); (num(t21947) - num(element(p_13321, 1.0))); }));
}
// touch 34103
Value w1429(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13509 = c[0]; Value a2_13510 = c[1]; Value x_13511 = c[2]; Value z_13512 = c[3]; Value t22790 = c[4]; if (t22790.undef()) t22790 = Value(object()); const Value t22791 = t22790; needObject(t22791); Value t22792 = get(t22791, NM(502), SITE(14729)); if (t22792.undef()) t22792 = Value(false); Value still11_13513 = t22792; Value t22793 = get(t22791, NM(958), SITE(14730)); if (t22793.undef()) t22793 = Value(true); Value solid3_13514 = t22793; Value t22794 = get(t22791, NM(959), SITE(14731)); if (t22794.undef()) t22794 = Value(true); Value others_13515 = t22794; 
const Value t22796 = listOf(({ const Value t22795 = f1416(a2_13510); truthy(t22795) ? t22795 : listed({Value(0.2), Value(0.15)}); })); Value w_13516 = element(t22796, 0.0); Value d_13517 = element(t22796, 1.0);
if (truthy(solid3_13514)) {
{
for (Walk t22797(({ const Value t22798 = L2_13509; invoke(t22798, NM(960), SITE(14732), nullptr, uint32_t(0)); })); t22797.next();) { Value s2_13518 = t22797.now();
if ((({ Value t22801 = ({ const Value t22799[] = {Value((num(x_13511) - num(get(s2_13518, NM(0), SITE(14733)))))}; call(G.abs6_1003, undefined, t22799, uint32_t(1)); }); less(t22801, ({ Value t22800 = get(s2_13518, NM(30), SITE(14734)); add(t22800, Value((num(w_13516) * 0.8))); }), 0); }) && ({ Value t22804 = ({ const Value t22802[] = {Value((num(z_13512) - num(get(s2_13518, NM(88), SITE(14735)))))}; call(G.abs6_1003, undefined, t22802, uint32_t(1)); }); less(t22804, ({ Value t22803 = get(s2_13518, NM(766), SITE(14736)); add(t22803, Value((num(d_13517) * 0.8))); }), 0); }))) {
return s2_13518;
}
}
}
}
if (!truthy(others_13515)) {
return null;
}
for (Walk t22805(f1428(L2_13509)); t22805.next();) { Value b_13519 = t22805.now();
if ((((((!equal(get(b_13519, NM(75), SITE(14737)), a2_13510) && !truthy(({ const Value t22807 = still11_13513; !truthy(t22807) ? t22807 : Value(({ Value t22806 = get(get(b_13519, NM(75), SITE(14738)), NM(93), SITE(14739)); !equal(t22806, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13519, NM(75), SITE(14740)), NM(936), SITE(14741)), a2_13510)) && ({ Value t22808 = get(a2_13510, NM(936), SITE(14742)); !equal(t22808, get(b_13519, NM(75), SITE(14743))); })) && !truthy(({ const Value t22809[] = {a2_13510, get(b_13519, NM(75), SITE(14744))}; call(G.own3_1015, undefined, t22809, uint32_t(2)); }))) && less(({ const Value t22810[] = {x_13511, z_13512, b_13519, get(get(b_13519, NM(75), SITE(14745)), NM(0), SITE(14746)), get(get(b_13519, NM(75), SITE(14747)), NM(88), SITE(14748)), ({ Value t22811 = add(w_13516, get(b_13519, NM(30), SITE(14749))); add(t22811, Value(G.AIR4_1014)); }), ({ Value t22812 = add(d_13517, get(b_13519, NM(766), SITE(14750))); add(t22812, Value(G.AIR4_1014)); })}; call(G.deep_1016, undefined, t22810, uint32_t(7)); }), Value(1.0), 0))) {
return b_13519;
}
}
return null;
}
// function 38044
Value w1488(const Call& c) { (void)c;     Value q2_13969 = c[0]; 
return element(q2_13969, 0.0);
}
// build2 38160
Value f1494(Value d_14016, Value p_14017, Value foot7_14018, double s2_14019, Value gloss_14020) { Globals& G = *now_; 
double x02_14021 = (num(element(get(d_14016, NM(483), SITE(15797)), 0.0)) - 4.0); Value high4_14022 = add(({ const Value t23966 = get(d_14016, NM(981), SITE(15798)); truthy(t23966) ? t23966 : get(d_14016, NM(407), SITE(15799)); }), Value(4.0)); double W8_14023 = std::ceil((((num(element(get(d_14016, NM(483), SITE(15800)), 1.0)) - x02_14021) + 4.0) * s2_14019)); double H6_14024 = std::ceil((num(high4_14022) * s2_14019)); double cm_14025 = (1.0 / s2_14019);
Value M7_14027 = f1495(get(p_14017, NM(904), SITE(15801)), W8_14023, H6_14024, s2_14019, x02_14021, high4_14022); Value G15_14028 = f1495(get(p_14017, NM(236), SITE(15802)), W8_14023, H6_14024, s2_14019, x02_14021, high4_14022);
Value top2_14030 = ({ const Value t23967[] = {Value(W8_14023)}; construct(global(NM(490), SITE(15803)), t23967, uint32_t(1)); }); Value sill3_14031 = ({ const Value t23968[] = {Value(W8_14023)}; construct(global(NM(490), SITE(15804)), t23968, uint32_t(1)); }); Value S37_14032 = ({ const Value t23969[] = {Value(W8_14023)}; construct(global(NM(490), SITE(15805)), t23969, uint32_t(1)); }); Value ledge_14033 = ({ const Value t23970[] = {Value(W8_14023)}; construct(global(NM(490), SITE(15806)), t23970, uint32_t(1)); });
bool any2_14034 = false; double a0_14035 = W8_14023; double a1_14036 = 0.0;
{ double x_14069 = 0.0;
for (; (x_14069 < W8_14023); (x_14069 = (x_14069 + 1.0))) {
{
double t_14070 = (-1.0); double g_14071 = (-1.0); double any__14072 = 0.0;
{ double y_14073 = 0.0;
for (; (y_14073 < H6_14024); (y_14073 = (y_14073 + 1.0))) {
{
double n3_14074 = ((({ double t23973 = (y_14073 * W8_14023); (t23973 + x_14069); }) * 4.0) + 3.0);
if (less(element(M7_14027, n3_14074), Value(128.0), 1)) {
{
if ((t_14070 < 0.0)) {
(void)(t_14070 = y_14073);
}
}
}
if (less(element(G15_14028, n3_14074), Value(128.0), 1)) {
{
(void)(g_14071 = y_14073);
(any__14072 = (any__14072 + 1.0));
}
}
}
} }
(void)({ double t23975 = x_14069; ({ const Value t23974 = ((t_14070 < 0.0) ? foot7_14018 : Value(f1496(t_14070, high4_14022, cm_14025))); put(top2_14030, Value(t23975), t23974); t23974; }); });
if ((t_14070 >= 0.0)) {
{
(void)(any2_14034 = true);
(void)(a0_14035 = ({ double t23976 = a0_14035; Jmin(t23976, x_14069); }));
(void)(a1_14036 = x_14069);
}
}
(void)({ double t23979 = x_14069; ({ const double t23978 = (((g_14071 >= 0.0) && (any__14072 > (3.0 * s2_14019))) ? ({ Value t23977 = element(top2_14030, x_14069); Jmin(num(t23977), (f1496(g_14071, high4_14022, cm_14025) - 2.5)); }) : (-1.0)); put(S37_14032, Value(t23979), Value(t23978)); t23978; }); });
(void)({ double t23981 = x_14069; ({ const double t23980 = (less(element(S37_14032, x_14069), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14033, Value(t23981), Value(t23980)); t23980; }); });
}
} }
if (!any2_14034) {
return null;
}
{ double x_14075 = 0.0;
for (; ({ double t23983 = x_14075; (t23983 < a0_14035); }); (x_14075 = (x_14075 + 1.0))) {
(void)({ double t23985 = x_14075; ({ const Value t23984 = element(top2_14030, a0_14035); put(top2_14030, Value(t23985), t23984); t23984; }); });
} }
{ double x_14076 = (a1_14036 + 1.0);
for (; (x_14076 < W8_14023); (x_14076 = (x_14076 + 1.0))) {
(void)({ double t23988 = x_14076; ({ const Value t23987 = element(top2_14030, a1_14036); put(top2_14030, Value(t23988), t23987); t23987; }); });
} }
{
Value R3_14077 = Value(array());
{ double x_14078 = 0.0;
for (; (x_14078 < W8_14023); (x_14078 = (x_14078 + 1.0))) {
if (truthy(element(ledge_14033, x_14078))) {
{
double b_14079 = x_14078;
while (truthy(({ const bool t23990 = (b_14079 < W8_14023); !t23990 ? Value(t23990) : element(ledge_14033, b_14079); }))) {
(b_14079 = (b_14079 + 1.0));
}
if (truthy(({ const Value t23994 = lengthOf(R3_14077, SITE(15807)); !truthy(t23994) ? t23994 : Value((({ double t23993 = x_14078; (t23993 - num(element(({ const Value t23991 = R3_14077; ({ const Value t23992[] = {Value((-1.0))}; invoke(t23991, NM(6), SITE(15808), t23992, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14019))); }))) {
(void)({ Value t23998 = ({ const Value t23995 = R3_14077; ({ const Value t23996[] = {Value((-1.0))}; invoke(t23995, NM(6), SITE(15809), t23996, uint32_t(1)); }); }); ({ const double t23997 = b_14079; put(t23998, Value(1.0), Value(t23997)); t23997; }); });
} else {
(void)({ const Value t23999 = R3_14077; ({ const Value t24000[] = {listed({Value(x_14078), Value(b_14079)})}; invoke(t23999, NM(5), SITE(15810), t24000, uint32_t(1)); }); });
}
(void)(x_14078 = b_14079);
}
}
} }
if (less(lengthOf(R3_14077, SITE(15811)), Value(1.0), 1)) {
{
Value main_14080 = ({ const Value t24001 = R3_14077; ({ const Value t24002[] = {Value(function(w1497, "", 2, {}, 2))}; invoke(t24001, NM(478), SITE(15812), t24002, uint32_t(1)); }); });
for (Walk t24003(R3_14077); t24003.next();) { Value r_14083 = t24003.now();
if (!equal(r_14083, main_14080)) {
{ Value x_14084 = element(r_14083, 0.0);
for (; ({ Value t24005 = x_14084; less(t24005, element(r_14083, 1.0), 0); }); (x_14084 = Value((num(x_14084) + 1.0)))) {
{
(void)({ const double t24006 = 0.0; put(ledge_14033, x_14084, Value(t24006)); t24006; });
(void)({ const double t24007 = (-1.0); put(S37_14032, x_14084, Value(t24007)); t24007; });
}
} }
}
}
}
}
}
Value g0_14037 = ({ const Value t24008 = ledge_14033; ({ const Value t24009[] = {Value(1.0)}; invoke(t24008, NM(334), SITE(15813), t24009, uint32_t(1)); }); }); Value g1_14038 = ({ const Value t24010 = ledge_14033; ({ const Value t24011[] = {Value(1.0)}; invoke(t24010, NM(1012), SITE(15814), t24011, uint32_t(1)); }); });
if (less(g0_14037, Value(0.0), 3)) {
{
{ Value x_14085 = g0_14037;
for (; less(x_14085, g1_14038, 2); (x_14085 = Value((num(x_14085) + 1.0)))) {
if (!truthy(element(ledge_14033, x_14085))) {
{
Value b_14086 = x_14085;
while (!truthy(element(ledge_14033, b_14086))) {
(b_14086 = Value((num(b_14086) + 1.0)));
}
{ Value e_14087 = x_14085;
for (; ({ Value t24014 = e_14087; less(t24014, b_14086, 0); }); (e_14087 = Value((num(e_14087) + 1.0)))) {
{
(void)({ Value t24022 = e_14087; ({ const Value t24021 = ({ Value t24020 = element(S37_14032, (num(x_14085) - 1.0)); add(t24020, Value(({ double t24019 = ({ double t24017 = ({ Value t24015 = element(S37_14032, b_14086); (num(t24015) - num(element(S37_14032, (num(x_14085) - 1.0)))); }); (t24017 * (({ Value t24016 = e_14087; (num(t24016) - num(x_14085)); }) + 1.0)); }); (t24019 / (({ Value t24018 = b_14086; (num(t24018) - num(x_14085)); }) + 1.0)); }))); }); put(S37_14032, t24022, t24021); t24021; }); });
(void)({ const double t24023 = 1.0; put(ledge_14033, e_14087, Value(t24023)); t24023; });
}
} }
}
}
} }
}
}
Value waist_14039 = ({ const Value t24024 = get(d_14016, NM(1013), SITE(15815)); truthy(t24024) ? t24024 : Value((num(get(d_14016, NM(407), SITE(15816))) * 0.62)); });
{ double x_14088 = 0.0;
for (; (x_14088 < W8_14023); (x_14088 = (x_14088 + 1.0))) {
if (less(element(S37_14032, x_14088), Value(0.0), 0)) {
{
Value g_14089 = (less(g0_14037, Value(0.0), 3) ? element(S37_14032, (less(Value(x_14088), g0_14037, 0) ? g0_14037 : g1_14038)) : waist_14039);
(void)({ double t24029 = x_14088; ({ const double t24028 = ({ Value t24027 = element(top2_14030, x_14088); Jmin(num(t24027), num((({ Value t24026 = element(top2_14030, x_14088); less(t24026, add(g_14089, Value(14.0)), 1); }) ? g_14089 : Value(Jmax(num(waist_14039), num(g_14089)))))); }); put(S37_14032, Value(t24029), Value(t24028)); t24028; }); });
}
}
} }
(void)({ const Value t24030[] = {S37_14032, Value(W8_14023), Value(Jround(((truthy(gloss_14020) ? 24.0 : 12.0) * s2_14019)))}; call(G.blur_1099, undefined, t24030, uint32_t(3)); });
(void)({ const Value t24031[] = {ledge_14033, Value(W8_14023), Value(Jround(((truthy(gloss_14020) ? 14.0 : 8.0) * s2_14019)))}; call(G.blur_1099, undefined, t24031, uint32_t(3)); });
Value roof4_14040 = ({ const Value t24032[] = {({ const Value t24033 = global(NM(490), SITE(15817)); ({ const Value t24034[] = {top2_14030}; invoke(t24033, NM(80), SITE(15818), t24034, uint32_t(1)); }); }), Value(W8_14023), Value(Jround((2.0 * s2_14019)))}; call(G.blur_1099, undefined, t24032, uint32_t(3)); }); Value lean5_14041 = ({ const Value t24035[] = {Value(W8_14023)}; construct(global(NM(490), SITE(15819)), t24035, uint32_t(1)); });
{ double x_14090 = 0.0;
for (; (x_14090 < W8_14023); (x_14090 = (x_14090 + 1.0))) {
{
double e_14091 = Jround((3.0 * s2_14019)); double a2_14092 = Jmax(0.0, (x_14090 - e_14091)); double b_14093 = Jmin((W8_14023 - 1.0), (x_14090 + e_14091));
(void)({ double t24039 = x_14090; ({ const double t24038 = (({ Value t24037 = element(roof4_14040, b_14093); (num(t24037) - num(element(roof4_14040, a2_14092))); }) / ((b_14093 - a2_14092) * cm_14025)); put(lean5_14041, Value(t24039), Value(t24038)); t24038; }); });
(void)({ double t24042 = x_14090; ({ const double t24041 = ({ Value t24040 = element(S37_14032, x_14090); Jmin(num(t24040), num(element(top2_14030, x_14090))); }); put(S37_14032, Value(t24042), Value(t24041)); t24041; }); });
}
} }
Value row7_14042 = ({ const Value t24043[] = {Value(W8_14023)}; construct(global(NM(490), SITE(15820)), t24043, uint32_t(1)); }); Value light4_14043 = ({ const Value t24044[] = {Value(W8_14023), Value(H6_14024)}; construct(global(NM(1014), SITE(15821)), t24044, uint32_t(2)); }); Value gleam_14044 = (truthy(({ const Value t24051 = gloss_14020; !truthy(t24051) ? t24051 : ({ Value t24047; t24047 = ({ const Value t24049 = ({ const Value t24048 = get(p_14017, NM(1015), SITE(15823)); if (t24048.none()) goto L24046; get(t24048, NM(1016), SITE(15824)); }); if (t24049.none()) goto L24046; ({ const Value t24050[] = {Value(function(w1498, "", 1, {}, 2))}; invoke(t24049, NM(8), SITE(15825), t24050, uint32_t(1)); }); }); L24046: t24047; }); })) ? ({ const Value t24045[] = {Value(W8_14023), Value(H6_14024)}; construct(global(NM(1014), SITE(15822)), t24045, uint32_t(2)); }) : null); Value shade8_14045 = ({ const Value t24052[] = {Value(W8_14023), Value(H6_14024)}; construct(global(NM(1014), SITE(15826)), t24052, uint32_t(2)); }); Value L2_14046 = get(light4_14043, NM(607), SITE(15827)); Value D9_14047 = get(shade8_14045, NM(607), SITE(15828)); double norm3_14048 = std::sin((48.0 * G.RAD3_1092)); Value wheels2_14049 = ({ const Value t24053 = get(d_14016, NM(557), SITE(15829)); ({ const Value t24054[] = {Value(function(w1499, "", 1, {}, 2))}; invoke(t24053, NM(41), SITE(15830), t24054, uint32_t(1)); }); }); Value e0_14050 = element(get(d_14016, NM(483), SITE(15831)), 0.0); Value e1_14051 = element(get(d_14016, NM(483), SITE(15832)), 1.0);
Value F6_14052 = ({ const Value t24055[] = {Value((W8_14023 * H6_14024))}; construct(global(NM(490), SITE(15833)), t24055, uint32_t(1)); }); Value Q_14053 = ({ const Value t24056[] = {Value((W8_14023 * H6_14024))}; construct(global(NM(490), SITE(15834)), t24056, uint32_t(1)); });
Value COS_14054 = ({ const Value t24057[] = {Value(W8_14023)}; construct(global(NM(403), SITE(15835)), t24057, uint32_t(1)); }); Value BACK6_14055 = ({ const Value t24058[] = {Value(W8_14023)}; construct(global(NM(403), SITE(15836)), t24058, uint32_t(1)); }); Value PIL_14056 = ({ const Value t24059[] = {Value(W8_14023)}; construct(global(NM(403), SITE(15837)), t24059, uint32_t(1)); }); Value TURN_14057 = ({ const Value t24060[] = {Value(W8_14023)}; construct(global(NM(403), SITE(15838)), t24060, uint32_t(1)); }); Value FLAT2_14058 = ({ const Value t24061[] = {Value(W8_14023)}; construct(global(NM(403), SITE(15839)), t24061, uint32_t(1)); }); Value NEAR3_14059 = ({ const Value t24062 = wheels2_14049; ({ const Value t24063[] = {Value(function(w1500, "", 1, {Value(x02_14021), Value(cm_14025), Value(W8_14023)}, 2))}; invoke(t24062, NM(41), SITE(15840), t24063, uint32_t(1)); }); });
{ double x_14098 = 0.0;
for (; (x_14098 < W8_14023); (x_14098 = (x_14098 + 1.0))) {
{
double xc_14099 = (x02_14021 + (x_14098 * cm_14025));
(void)({ double t24067 = x_14098; ({ const double t24066 = (1.0 / std::sqrt((1.0 + ({ Value t24065 = element(lean5_14041, x_14098); (num(t24065) * num(element(lean5_14041, x_14098))); })))); put(COS_14054, Value(t24067), Value(t24066)); t24066; }); });
(void)({ double t24069 = x_14098; ({ const double t24068 = Jmax(12.0, (num(element(S37_14032, x_14098)) - num(foot7_14018))); put(BACK6_14055, Value(t24069), Value(t24068)); t24068; }); });
(void)({ double t24075 = x_14098; ({ const double t24074 = ({ double t24073 = ({ Value t24070 = element(ledge_14033, x_14098); (num(t24070) * (1.0 - num(element(ledge_14033, x_14098)))); }); (t24073 * num(({ const Value t24071[] = {Value(4.0), Value(14.0), Value(({ Value t24072 = element(top2_14030, x_14098); (num(t24072) - num(element(S37_14032, x_14098))); }))}; call(G.soft2_1094, undefined, t24071, uint32_t(3)); }))); }); put(PIL_14056, Value(t24075), Value(t24074)); t24074; }); });
(void)({ double t24081 = x_14098; ({ const double t24080 = (less(g0_14037, Value(0.0), 3) ? ({ double t24079 = (1.0 - num(({ const Value t24076[] = {Value(0.1), Value(0.9), element(ledge_14033, x_14098)}; call(G.soft2_1094, undefined, t24076, uint32_t(3)); }))); (t24079 * num(({ const Value t24077[] = {Value(10.0), Value(30.0), Value(({ Value t24078 = element(top2_14030, x_14098); (num(t24078) - num(element(S37_14032, x_14098))); }))}; call(G.soft2_1094, undefined, t24077, uint32_t(3)); }))); }) : 0.0); put(FLAT2_14058, Value(t24081), Value(t24080)); t24080; }); });
(void)({ double t24086 = x_14098; ({ const double t24085 = (58.0 * ({ double t24084 = (1.0 - num(({ const Value t24082[] = {Value(0.0), Value(42.0), Value((num(e1_14051) - xc_14099))}; call(G.soft2_1094, undefined, t24082, uint32_t(3)); }))); (t24084 - (1.0 - num(({ const Value t24083[] = {Value(0.0), Value(34.0), Value((xc_14099 - num(e0_14050)))}; call(G.soft2_1094, undefined, t24083, uint32_t(3)); })))); })); put(TURN_14057, Value(t24086), Value(t24085)); t24085; }); });
}
} }
{ double y_14100 = 0.0;
for (; (y_14100 < H6_14024); (y_14100 = (y_14100 + 1.0))) {
{ double x_14101 = 0.0;
for (; (x_14101 < W8_14023); (x_14101 = (x_14101 + 1.0))) {
{
double yc_14102 = f1496(y_14100, high4_14022, cm_14025); Value T4_14103 = element(top2_14030, x_14101); Value sh3_14104 = element(S37_14032, x_14101); Value c2_14105 = element(COS_14054, x_14101);
Value f3_14106 = undefined;
if (less(Value(yc_14102), sh3_14104, 2)) {
{
Value u_14109 = ({ const Value t24089[] = {Value(({ double t24090 = (num(sh3_14104) - yc_14102); (t24090 / num(element(BACK6_14055, x_14101))); }))}; call(G.clamp6_1093, undefined, t24089, uint32_t(1)); });
(void)(f3_14106 = (less(u_14109, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14109)) / 0.07))) : ({ const Value t24091[] = {u_14109}; call(G.side_1097, undefined, t24091, uint32_t(1)); })));
}
} else {
(void)(f3_14106 = Value(({ double t24095 = (30.0 - (12.0 * num(({ const Value t24092[] = {Value(0.0), Value(7.0), Value((yc_14102 - num(sh3_14104)))}; call(G.soft2_1094, undefined, t24092, uint32_t(3)); })))); (t24095 + (6.0 * num(({ const Value t24093[] = {Value(({ double t24094 = (yc_14102 - num(sh3_14104)); (t24094 / Jmax(10.0, (num(T4_14103) - num(sh3_14104)))); }))}; call(G.clamp6_1093, undefined, t24093, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT2_14058, x_14101))) {
{
double u_14110 = ({ double t24096 = (num(sh3_14104) - yc_14102); (t24096 / num(element(BACK6_14055, x_14101))); }); Value v_14111 = ((u_14110 > 0.17) ? ({ const Value t24097[] = {({ const Value t24098[] = {Value(u_14110)}; call(G.clamp6_1093, undefined, t24098, uint32_t(1)); })}; call(G.side_1097, undefined, t24097, uint32_t(1)); }) : Value(({ double t24102 = (12.0 + (5.0 * num(({ const Value t24099[] = {Value(0.0), Value(0.17), Value((0.17 - u_14110))}; call(G.soft2_1094, undefined, t24099, uint32_t(3)); })))); (t24102 + (5.0 * num(({ const Value t24100[] = {Value(({ double t24101 = (yc_14102 - num(sh3_14104)); (t24101 / Jmax(10.0, (num(T4_14103) - num(sh3_14104)))); }))}; call(G.clamp6_1093, undefined, t24100, uint32_t(1)); })))); })));
(void)(f3_14106 = ({ Value t24104 = f3_14106; add(t24104, Value(({ double t24103 = (num(v_14111) - num(f3_14106)); (t24103 * num(element(FLAT2_14058, x_14101))); }))); }));
}
}
if (truthy(element(PIL_14056, x_14101))) {
(void)(f3_14106 = Value(({ Value t24107 = f3_14106; (num(t24107) - ({ double t24106 = (({ double t24105 = (truthy(gloss_14020) ? 3.0 : 13.0); (t24105 * std::exp((-Jpow(((yc_14102 - num(sh3_14104)) / 9.0), 2.0)))); }) * 4.0); (t24106 * num(element(PIL_14056, x_14101))); })); })));
}
double deep4_14107 = (((num(T4_14103) - yc_14102) * num(c2_14105)) - 0.5);
if ((deep4_14107 < 130.0)) {
{
double near13_14112 = ((deep4_14107 > 0.0) ? std::exp(((-deep4_14107) / 3.4)) : 1.0);
(void)(f3_14106 = ({ Value t24109 = f3_14106; add(t24109, Value(((({ double t24108 = (74.0 * num(c2_14105)); (t24108 - num(f3_14106)); }) * near13_14112) * 0.85))); }));
}
}
Value turn4_14108 = element(TURN_14057, x_14101);
{ double i_14113 = 0.0;
for (; ({ double t24111 = i_14113; less(Value(t24111), lengthOf(wheels2_14049, SITE(15841)), 0); }); (i_14113 = (i_14113 + 1.0))) {
{
Value at14_14114 = element(NEAR3_14059, i_14113);
if ((({ double t24112 = x_14101; less(Value(t24112), element(at14_14114, 0.0), 0); }) || ({ double t24113 = x_14101; less(Value(t24113), element(at14_14114, 1.0), 3); }))) {
continue;
}
Value w_14115 = element(wheels2_14049, i_14113); Value wx_14116 = element(w_14115, 0.0); Value wy_14117 = element(w_14115, 1.0); Value r_14118 = element(w_14115, 2.0); double dx_14119 = ((x02_14021 + (x_14101 * cm_14025)) - num(wx_14116)); double dy_14120 = (yc_14102 - num(wy_14117)); double q2_14121 = (Jhypot(dx_14119, dy_14120) - num(r_14118));
if (((q2_14121 > 44.0) || (q2_14121 < (-6.0)))) {
continue;
}
double b_14122 = (6.0 * std::exp((-Jpow(((q2_14121 - 14.0) / 11.0), 2.0)))); Value l_14123 = ({ const Value t24114 = add(Value(q2_14121), r_14118); truthy(t24114) ? t24114 : Value(1.0); });
(void)(f3_14106 = ({ Value t24115 = f3_14106; add(t24115, Value(((b_14122 * dy_14120) / num(l_14123)))); }));
(void)(turn4_14108 = ({ Value t24116 = turn4_14108; add(t24116, Value((((0.8 * b_14122) * dx_14119) / num(l_14123)))); }));
}
} }
(void)({ double t24120 = ({ double t24118 = (y_14100 * W8_14023); (t24118 + x_14101); }); ({ const Value t24119 = ({ const Value t24117[] = {f3_14106, Value((-78.0)), Value(82.0)}; call(G.clamp6_1093, undefined, t24117, uint32_t(3)); }); put(F6_14052, Value(t24120), t24119); t24119; }); });
(void)({ double t24123 = ({ double t24121 = (y_14100 * W8_14023); (t24121 + x_14101); }); ({ const Value t24122 = turn4_14108; put(Q_14053, Value(t24123), t24122); t24122; }); });
}
} }
} }
{ double y_14124 = 0.0;
for (; (y_14124 < H6_14024); (y_14124 = (y_14124 + 1.0))) {
for (Walk t24125(listed({F6_14052, Q_14053})); t24125.next();) { Value f3_14125 = t24125.now();
{
Value q2_14126 = ({ const Value t24126 = f3_14125; ({ const Value t24127[] = {Value((y_14124 * W8_14023)), Value(((y_14124 * W8_14023) + W8_14023))}; invoke(t24126, NM(258), SITE(15842), t24127, uint32_t(2)); }); });
(void)({ const Value t24128 = row7_14042; ({ const Value t24129[] = {q2_14126}; invoke(t24128, NM(162), SITE(15843), t24129, uint32_t(1)); }); });
(void)({ const Value t24130[] = {row7_14042, Value(W8_14023), Value(Jround(((truthy(gloss_14020) ? 6.0 : 2.0) * s2_14019)))}; call(G.blur_1099, undefined, t24130, uint32_t(3)); });
(void)({ const Value t24131 = q2_14126; ({ const Value t24132[] = {row7_14042}; invoke(t24131, NM(162), SITE(15844), t24132, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24136 = gloss_14020; !truthy(t24136) ? t24136 : ({ Value t24134; t24134 = lengthOf(({ const Value t24135 = get(p_14017, NM(1015), SITE(15845)); if (t24135.none()) goto L24133; get(t24135, NM(1017), SITE(15846)); }), SITE(15847)); L24133: t24134; }); }))) {
{
Value E2_14127 = ({ Value t24137 = get(get(p_14017, NM(1015), SITE(15848)), NM(1017), SITE(15849)); f1473(t24137, get(d_14016, NM(557), SITE(15850)), W8_14023, H6_14024, s2_14019, x02_14021, high4_14022); });
{ double n3_14128 = 0.0;
for (; ({ double t24139 = n3_14128; less(Value(t24139), lengthOf(F6_14052, SITE(15851)), 0); }); (n3_14128 = (n3_14128 + 1.0))) {
(void)({ double t24143 = n3_14128; ({ const Value t24142 = ({ const Value t24140[] = {({ Value t24141 = element(F6_14052, n3_14128); add(t24141, element(E2_14127, n3_14128)); }), Value((-78.0)), Value(82.0)}; call(G.clamp6_1093, undefined, t24140, uint32_t(3)); }); put(F6_14052, Value(t24143), t24142); t24142; }); });
} }
}
}
const Value t24149 = listOf((truthy(({ const Value t24148 = gloss_14020; !truthy(t24148) ? t24148 : ({ Value t24145; t24145 = ({ const Value t24147 = ({ const Value t24146 = get(p_14017, NM(1015), SITE(15854)); if (t24146.none()) goto L24144; get(t24146, NM(1016), SITE(15855)); }); if (t24147.none()) goto L24144; lengthOf(t24147, SITE(15856)); }); L24144: t24145; }); })) ? f1487(get(get(p_14017, NM(1015), SITE(15852)), NM(1016), SITE(15853)), W8_14023, H6_14024, s2_14019, x02_14021, high4_14022) : Value(array()))); Value CD_14060 = element(t24149, 0.0); Value CL_14061 = element(t24149, 1.0); Value CG2_14062 = element(t24149, 2.0); Value OWN10_14063 = element(t24149, 3.0);
{ double y_14129 = 0.0;
for (; (y_14129 < H6_14024); (y_14129 = (y_14129 + 1.0))) {
{ double x_14130 = 0.0;
for (; (x_14130 < W8_14023); (x_14130 = (x_14130 + 1.0))) {
{
double n3_14131 = (({ double t24152 = (y_14129 * W8_14023); (t24152 + x_14130); }) * 4.0); Value a2_14132 = element(M7_14027, (n3_14131 + 3.0));
if (!truthy(a2_14132)) {
continue;
}
Value f3_14133 = element(F6_14052, ({ double t24153 = (y_14129 * W8_14023); (t24153 + x_14130); })); Value turn4_14134 = element(Q_14053, ({ double t24154 = (y_14129 * W8_14023); (t24154 + x_14130); })); double yc_14135 = f1496(y_14129, high4_14022, cm_14025);
double up6_14136 = ({ double t24157 = (std::sin(({ Value t24156 = ({ const Value t24155[] = {add(f3_14133, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1093, undefined, t24155, uint32_t(3)); }); (num(t24156) * G.RAD3_1092); })) / norm3_14048); (t24157 * (0.72 + (0.28 * std::cos((num(turn4_14134) * G.RAD3_1092))))); });
Value dark4_14137 = Value(((up6_14136 < 1.0) ? (1.0 - up6_14136) : 0.0)); double bright2_14138 = ({ double t24159 = (0.19 * num(({ const Value t24158[] = {Value(4.0), Value(62.0), f3_14133}; call(G.soft2_1094, undefined, t24158, uint32_t(3)); }))); (t24159 * (0.55 + (0.45 * std::cos((num(turn4_14134) * G.RAD3_1092))))); });
if (truthy(gloss_14020)) {
{
double coat3_14139 = ({ double t24163 = ({ double t24162 = (0.055 + (0.17 * num(({ const Value t24160[] = {Value(5.0), Value(14.0), f3_14133}; call(G.soft2_1094, undefined, t24160, uint32_t(3)); })))); (t24162 + (0.34 * Jpow(std::sin(({ double t24161 = Jmax(0.0, (num(f3_14133) - 3.0)); (t24161 * G.RAD3_1092); })), 2.0))); }); (t24163 + (0.1 * Jpow(std::sin((num(turn4_14134) * G.RAD3_1092)), 2.0))); }); Value seen2_14140 = ({ const Value t24164[] = {Value((2.0 * num(f3_14133)))}; call(G.round3_1098, undefined, t24164, uint32_t(1)); });
(void)(bright2_14138 = ({ double t24166 = (coat3_14139 * num(seen2_14140)); (t24166 + (0.1 * num(({ const Value t24165[] = {Value(20.0), Value(70.0), f3_14133}; call(G.soft2_1094, undefined, t24165, uint32_t(3)); })))); }));
(void)(dark4_14137 = Value(({ double t24170 = (num(dark4_14137) * 1.06); (t24170 + ({ double t24169 = (0.12 * (1.0 - num(({ const Value t24167[] = {Value(0.03), Value(0.3), seen2_14140}; call(G.soft2_1094, undefined, t24167, uint32_t(3)); })))); (t24169 * num(({ const Value t24168[] = {Value((-24.0)), Value((-4.0)), f3_14133}; call(G.soft2_1094, undefined, t24168, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_14137 = ({ const Value t24171[] = {Value(({ double t24172 = (num(dark4_14137) * 0.98); (t24172 + (0.4 * std::exp(((-Jmax(0.0, (yc_14135 - num(foot7_14018)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp6_1093, undefined, t24171, uint32_t(3)); }));
if (truthy(OWN10_14063)) {
{
(void)(dark4_14137 = Value(({ Value t24173 = dark4_14137; (num(t24173) * num(element(OWN10_14063, 0.0))); })));
(void)(bright2_14138 = ({ double t24174 = bright2_14138; (t24174 * num(element(OWN10_14063, 1.0))); }));
}
}
if (truthy(CD_14060)) {
{
Value h4_14141 = element(CD_14060, ({ double t24175 = (y_14129 * W8_14023); (t24175 + x_14130); })); Value l_14142 = element(CL_14061, ({ double t24176 = (y_14129 * W8_14023); (t24176 + x_14130); }));
(void)(bright2_14138 = ({ double t24178 = ({ double t24177 = bright2_14138; (t24177 * (1.0 - num(h4_14141))); }); (t24178 + (((1.0 - bright2_14138) * num(l_14142)) * 0.5)); }));
(void)(dark4_14137 = Value(({ Value t24180 = ({ Value t24179 = dark4_14137; add(t24179, Value(((1.0 - num(dark4_14137)) * num(h4_14141)))); }); (num(t24180) * (1.0 - Jmin(1.0, (num(l_14142) * 1.7)))); })));
(void)(dark4_14137 = Value(Jmin(num(dark4_14137), 0.95)));
}
}
(void)({ const double t24183 = ({ const double t24182 = ({ const double t24181 = 255.0; put(L2_14046, Value((n3_14131 + 2.0)), Value(t24181)); t24181; }); put(L2_14046, Value((n3_14131 + 1.0)), Value(t24182)); t24182; }); put(L2_14046, Value(n3_14131), Value(t24183)); t24183; });
(void)({ const double t24185 = (num(a2_14132) * num(({ const Value t24184[] = {Value(bright2_14138), Value(0.0), Value(0.75)}; call(G.clamp6_1093, undefined, t24184, uint32_t(3)); }))); put(L2_14046, Value((n3_14131 + 3.0)), Value(t24185)); t24185; });
(void)({ const double t24186 = 3.0; put(D9_14047, Value(n3_14131), Value(t24186)); t24186; });
(void)({ const double t24187 = 5.0; put(D9_14047, Value((n3_14131 + 1.0)), Value(t24187)); t24187; });
(void)({ const double t24188 = 8.0; put(D9_14047, Value((n3_14131 + 2.0)), Value(t24188)); t24188; });
(void)({ const double t24189 = (num(a2_14132) * num(dark4_14137)); put(D9_14047, Value((n3_14131 + 3.0)), Value(t24189)); t24189; });
if (truthy(CG2_14062)) {
{
Value G16_14143 = get(gleam_14044, NM(607), SITE(15857));
(void)({ const double t24190 = 255.0; put(G16_14143, Value(n3_14131), Value(t24190)); t24190; });
(void)({ const double t24192 = ({ const double t24191 = 238.0; put(G16_14143, Value((n3_14131 + 2.0)), Value(t24191)); t24191; }); put(G16_14143, Value((n3_14131 + 1.0)), Value(t24192)); t24192; });
(void)({ const double t24194 = (num(a2_14132) * num(element(CG2_14062, ({ double t24193 = (y_14129 * W8_14023); (t24193 + x_14130); })))); put(G16_14143, Value((n3_14131 + 3.0)), Value(t24194)); t24194; });
}
}
}
} }
} }

(G.made3_1104 = (G.made3_1104 + 1.0));
return made(SHAPE(284), {f1501(light4_14043, W8_14023, H6_14024), f1501(shade8_14045, W8_14023, H6_14024), ({ const Value t24195 = gleam_14044; !truthy(t24195) ? t24195 : f1501(gleam_14044, W8_14023, H6_14024); }), Value(x02_14021), high4_14022, Value((W8_14023 * cm_14025)), Value((H6_14024 * cm_14025))});
}
// function 42522
Value w1622(const Call& c) { (void)c;   const Value z_14988 = c.fn->held_()[0]; const Value tone3_14767 = c.fn->held_()[1];  const Value t26481 = listOf(c[0]); Value t_14989 = element(t26481, 0.0); Value h4_14990 = element(t26481, 1.0); 
return ({ const Value t26482 = z_14988; ({ const Value t26483[] = {t_14989, ({ const Value t26484[] = {h4_14990}; call(tone3_14767, undefined, t26484, uint32_t(1)); })}; invoke(t26482, NM(234), SITE(17528), t26483, uint32_t(2)); }); });
}
// spot6 45326
Value f1676(Value r_15810, double gen_15811, Value stay_15794, Value STILL_15797, Value da_15796, Value dz_15781, Value H6_15788) { Globals& G = *now_; if (missing(gen_15811)) gen_15811 = 0.0; 
if (truthy(({ const bool t28177 = !truthy(stay_15794); t28177 ? Value(t28177) : get(r_15810, NM(1147), SITE(18353)); }))) {
{
(void)({ const Value t28178 = get(r_15810, NM(88), SITE(18354)); set(STILL_15797, NM(598), t28178, SITE(18355)); t28178; });
(void)({ const double t28180 = (num(da_15796) * num(add(({ const Value t28179 = get(r_15810, NM(88), SITE(18356)); truthy(t28179) ? t28179 : Value(0.0); }), dz_15781))); set(STILL_15797, NM(94), Value(t28180), SITE(18357)); t28180; });
return STILL_15797;
}
}
double span6_15812 = (num(get(r_15810, NM(88), SITE(18358))) * 0.5); Value u_15813 = ({ double t28184 = ({ double t28182 = (num(({ Value t28181 = get(stay_15794, NM(1180), SITE(18359)); add(t28181, element(get(H6_15788, NM(1173), SITE(18360)), 2.0)); })) / span6_15812); (t28182 + (num(get(r_15810, NM(1167), SITE(18361))) * 0.618)); }); add(Value(t28184), ({ const Value t28183[] = {get(H6_15788, NM(86), SITE(18362)), Value(3150.0)}; call(G.hash_29, undefined, t28183, uint32_t(2)); })); }); double n3_15814 = (std::floor(num(u_15813)) + gen_15811); double p_15815 = (num(u_15813) - n3_15814); double Z6_15816 = (num(get(r_15810, NM(88), SITE(18363))) * (1.25 - (0.5 * p_15815))); double key7_15817 = ((num(get(r_15810, NM(1167), SITE(18364))) * 4.0) + double(i32(n3_15814) & i32(3.0)));
Value q2_15818 = ({ const Value t28185 = get(stay_15794, NM(586), SITE(18365)); ({ const Value t28186[] = {Value(key7_15817)}; invoke(t28185, NM(159), SITE(18366), t28186, uint32_t(1)); }); });
if ((!truthy(q2_15818) || !equal(get(q2_15818, NM(97), SITE(18367)), Value(n3_15814)))) {
(void)({ const Value t28187 = get(stay_15794, NM(586), SITE(18368)); ({ const Value t28188[] = {Value(key7_15817), (q2_15818 = made(SHAPE(314), {Value(n3_15814), Value(Z6_15816), Value(0.0), Value(span6_15812)}))}; invoke(t28187, NM(162), SITE(18369), t28188, uint32_t(2)); }); });
}
if (!equal(get(q2_15818, NM(598), SITE(18370)), Value(Z6_15816))) {
{
(void)({ const Value t28189 = q2_15818; const Value t28191 = get(t28189, NM(1181), SITE(18371)); const Value t28192 = add(t28191, Value((num(da_15796) * (num(get(q2_15818, NM(598), SITE(18372))) - Z6_15816)))); set(t28189, NM(1181), t28192, SITE(18373)); t28192; });
(void)({ const double t28193 = Z6_15816; set(q2_15818, NM(598), Value(t28193), SITE(18374)); t28193; });
}
}
(void)({ Value t28196 = q2_15818; ({ const Value t28195 = ({ Value t28194 = get(q2_15818, NM(1181), SITE(18375)); add(t28194, Value((num(da_15796) * num(add(Value(Z6_15816), dz_15781))))); }); set(t28196, NM(94), t28195, SITE(18376)); t28195; }); });
(void)({ const double t28197 = p_15815; set(q2_15818, NM(584), Value(t28197), SITE(18377)); t28197; });
return q2_15818;
}
// wash4 49912
Value f1797(Value l_16724, Value q2_16725, Value c2_16678, Value K_16676, Value R3_16677, Value PX_16679, Value css11_16682, double shown3_16692, Value parts3_16699) { Globals& G = *now_; 
Value k_16726 = f1795(Value((num(({ Value t29867 = get(q2_16725, NM(75), SITE(19411)); add(t29867, get(q2_16725, NM(76), SITE(19412))); })) / 2.0)), parts3_16699); Value C4_16727 = f1790(({ const Value t29868 = get(k_16726, NM(263), SITE(19413)); ({ const Value t29869[] = {Value(function(w1798, "", 2, {q2_16725}, 2))}; invoke(t29868, NM(41), SITE(19414), t29869, uint32_t(1)); }); }), K_16676);
(void)({ const Value t29870 = c2_16678; invoke(t29870, NM(141), SITE(19415), nullptr, uint32_t(0)); });
for (Walk t29871(l_16724); t29871.next();) { Value e_16730 = t29871.now();
(void)({ const Value t29872[] = {K_16676, R3_16677, get(e_16730, NM(75), SITE(19416)), get(e_16730, NM(76), SITE(19417)), get(e_16730, NM(1278), SITE(19418)), get(e_16730, NM(1276), SITE(19419))}; call(G.piece_1453, undefined, t29872, uint32_t(6)); });
}
if (({ Value t29873 = get(q2_16725, NM(1275), SITE(19420)); !equal(t29873, ({ 0.0; undefined; })); })) {
{
Value x02_16731 = ({ const Value t29874[] = {get(q2_16725, NM(584), SITE(19421)), Value(30.0)}; call(PX_16679, undefined, t29874, uint32_t(2)); }); Value x12_16732 = ({ const Value t29875[] = {get(q2_16725, NM(108), SITE(19422)), Value(30.0)}; call(PX_16679, undefined, t29875, uint32_t(2)); }); Value g_16733 = ({ const Value t29876 = c2_16678; ({ const Value t29877[] = {x02_16731, Value(0.0), x12_16732, Value(0.0)}; invoke(t29876, NM(233), SITE(19423), t29877, uint32_t(4)); }); });
(void)({ const Value t29878 = g_16733; ({ const Value t29879[] = {Value(0.0), ({ const Value t29880[] = {C4_16727, Value(((0.9 * num(get(q2_16725, NM(1275), SITE(19424)))) * shown3_16692))}; call(css11_16682, undefined, t29880, uint32_t(2)); })}; invoke(t29878, NM(234), SITE(19425), t29879, uint32_t(2)); }); });
(void)({ const Value t29881 = g_16733; ({ const Value t29882[] = {Value(1.0), ({ const Value t29883[] = {C4_16727, Value(((0.9 * num(get(q2_16725, NM(1279), SITE(19426)))) * shown3_16692))}; call(css11_16682, undefined, t29883, uint32_t(2)); })}; invoke(t29881, NM(234), SITE(19427), t29882, uint32_t(2)); }); });
(void)({ const Value t29884 = g_16733; set(c2_16678, NM(49), t29884, SITE(19428)); t29884; });
}
} else {
(void)({ const Value t29886 = ({ const Value t29885[] = {C4_16727, Value(shown3_16692)}; call(css11_16682, undefined, t29885, uint32_t(2)); }); set(c2_16678, NM(49), t29886, SITE(19429)); t29886; });
}
(void)({ const Value t29887 = c2_16678; invoke(t29887, NM(143), SITE(19430), nullptr, uint32_t(0)); });
return undefined;
}
// run9 50201
Value f1860(Value f3_17028, Value z0_17029, Value z1_17030, double a2_17031, double b_17032, Value c2_16877, Value Q_16889, Value PX_16878, Value X02_16891, Value dX_16893, Value PY_16879, Value P14_16894, Value M7_16890) { 
(void)({ const Value t30260 = c2_16877; invoke(t30260, NM(141), SITE(19663), nullptr, uint32_t(0)); });
Box* l_17033 = box(Value(array()));

{ double i_17040 = 0.0;
for (; less(Value(i_17040), M7_16890, 2); (i_17040 = (i_17040 + 1.0))) {
if (truthy(({ const Value t30262[] = {element(Q_16889, i_17040)}; call(f3_17028, undefined, t30262, uint32_t(1)); }))) {
(void)({ const Value t30263 = l_17033->v; ({ const Value t30264[] = {Value(i_17040)}; invoke(t30263, NM(5), SITE(19664), t30264, uint32_t(1)); }); });
} else {
(void)f1861(l_17033, z0_17029, Q_16889, c2_16877, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, a2_17031, z1_17030, b_17032);
}
} }
(void)f1861(l_17033, z0_17029, Q_16889, c2_16877, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, a2_17031, z1_17030, b_17032);
return undefined;
}
// crossings 50298
Value f1875(Value K_17088, Value R3_17089, Value col_17090) { Globals& G = *now_; 
const Value t30323 = K_17088; needObject(t30323); Value c2_17091 = get(t30323, NM(110), SITE(19713)); Value PX_17092 = get(t30323, NM(268), SITE(19714)); Value PY_17093 = get(t30323, NM(269), SITE(19715)); Value world_17094 = get(t30323, NM(101), SITE(19716)); Value css11_17095 = get(t30323, NM(198), SITE(19717)); Value near13_17096 = get(t30323, NM(183), SITE(19718)); Value smear_17097 = get(t30323, NM(349), SITE(19719)); Value H6_17098 = get(world_17094, NM(344), SITE(19720));
for (Walk t30324(near13_17096); t30324.next();) { Value i_17104 = t30324.now();
{
if (((!equal(get(i_17104, NM(9), SITE(19721)), TX(189)) || ({ Value t30325 = get(i_17104, NM(64), SITE(19722)); less(t30325, Value((num(get(R3_17089, NM(99), SITE(19723))) - 14.0)), 0); })) || ({ Value t30326 = get(i_17104, NM(64), SITE(19724)); less(t30326, add(get(R3_17089, NM(100), SITE(19725)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17105 = ({ const Value t30327 = world_17094; ({ const Value t30328[] = {get(i_17104, NM(64), SITE(19726))}; invoke(t30327, NM(98), SITE(19727), t30328, uint32_t(1)); }); }); Value a2_17106 = ({ const Value t30329[] = {q2_17105}; call(G.nearOf_42, undefined, t30329, uint32_t(1)); }); Value b_17107 = ({ const Value t30330[] = {q2_17105}; call(G.farOf_43, undefined, t30330, uint32_t(1)); }); double m3_17108 = ({ double t30333 = ({ double t30332 = G.OURS_33; (t30332 + ({ double t30331 = G.LANE_32; (t30331 * (num(get(q2_17105, NM(97), SITE(19728))) - 0.5)); })); }); (t30333 + (num(get(q2_17105, NM(1289), SITE(19729))) / 2.0)); });
(void)({ const Value t30334 = c2_17091; invoke(t30334, NM(141), SITE(19730), nullptr, uint32_t(0)); });
(void)({ double t30335 = (num(get(i_17104, NM(64), SITE(19731))) - 3.4); Value t30336 = add(get(i_17104, NM(64), SITE(19732)), Value(3.4)); double t30337 = (num(b_17107) - 0.1); f1876(Value(t30335), t30336, Value(t30337), add(b_17107, Value(5.0)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ const Value t30339 = ({ const Value t30338[] = {get(R3_17089, NM(1286), SITE(19733))}; call(css11_17095, undefined, t30338, uint32_t(1)); }); set(c2_17091, NM(49), t30339, SITE(19734)); t30339; });
(void)({ const Value t30340 = c2_17091; invoke(t30340, NM(143), SITE(19735), nullptr, uint32_t(0)); });
(void)({ const Value t30341 = c2_17091; invoke(t30341, NM(141), SITE(19736), nullptr, uint32_t(0)); });
{ Value z_17109 = add(a2_17106, Value(0.5));
for (; ({ Value t30343 = z_17109; less(t30343, Value((num(b_17107) - 0.4)), 0); }); (void)(z_17109 = add(z_17109, Value(1.0)))) {
{
(void)({ double t30346 = ({ double t30344 = (num(get(i_17104, NM(64), SITE(19737))) - 7.0); (t30344 - (num(smear_17097) * 0.2)); }); double t30347 = ({ double t30345 = (num(get(i_17104, NM(64), SITE(19738))) - 4.2); (t30345 + (num(smear_17097) * 0.2)); }); Value t30348 = z_17109; f1876(Value(t30346), Value(t30347), t30348, add(z_17109, Value(0.5)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ double t30351 = ({ Value t30349 = add(get(i_17104, NM(64), SITE(19739)), Value(4.2)); (num(t30349) - (num(smear_17097) * 0.2)); }); Value t30352 = ({ Value t30350 = add(get(i_17104, NM(64), SITE(19740)), Value(7.0)); add(t30350, Value((num(smear_17097) * 0.2))); }); Value t30353 = z_17109; f1876(Value(t30351), t30352, t30353, add(z_17109, Value(0.5)), c2_17091, PX_17092, PY_17093, H6_17098); });
}
} }
(void)({ double t30354 = (num(get(i_17104, NM(64), SITE(19741))) - 8.6); double t30355 = (num(get(i_17104, NM(64), SITE(19742))) - 8.1); f1876(Value(t30354), Value(t30355), add(a2_17106, Value(0.3)), Value((m3_17108 - 0.2)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ Value t30356 = add(get(i_17104, NM(64), SITE(19743)), Value(8.1)); Value t30357 = add(get(i_17104, NM(64), SITE(19744)), Value(8.6)); f1876(t30356, t30357, Value((m3_17108 + 0.2)), Value((num(b_17107) - 0.3)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ const Value t30359 = ({ const Value t30358[] = {col_17090, Value((0.8 / (1.0 + (num(smear_17097) * 0.3))))}; call(css11_17095, undefined, t30358, uint32_t(2)); }); set(c2_17091, NM(49), t30359, SITE(19745)); t30359; });
(void)({ const Value t30360 = c2_17091; invoke(t30360, NM(143), SITE(19746), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 53551
Value f2014(Value n3_18697, Value a2_18698, Value i_18680) { Globals& G = *now_; if (missing(a2_18698)) a2_18698 = Value(0.0); 
return ({ const Value t35161[] = {get(i_18680, NM(86), SITE(22585)), n3_18697, a2_18698}; call(G.hash_29, undefined, t35161, uint32_t(3)); });
}
Value w2014(const Call& c) { (void)c; const Value i_18680 = c.fn->held_()[0]; return Value(f2014(c[0], c[1], i_18680)); }
// littles13 54043
Value f2030(Box* s2_17737, Value world_17716, Box* RG_17728, Box* land_17732, Box* motor_17842, Box* PX_17750, Value box10_17715, Box* f3_17735, Box* dz_17727, Box* right_17749, Box* clearOf_17861, Box* L2_17771, Box* white2_17765, Box* here3_17742, Box* bare6_17762, Box* autumn2_17761, Box* sunEl_17754, Box* doy_17760, Value rested_17907, Box* carX_17745, Box* near13_17854, Value cuts2_17862, Value rill_17792, Box* seaNow_17836) { Globals& G = *now_; 
double G15_18856 = 210.0; Value out9_18857 = Value(array());
{ Box* i_18858 = box(Value(std::floor(((num(s2_17737->v) - 640.0) / G15_18856))));
for (bool t35275 = false;; t35275 = true) { if (t35275) { i_18858 = box(i_18858->v); (i_18858->v = Value((num(i_18858->v) + 1.0)));
 } if (!({ Value t35276 = i_18858->v; less(t35276, Value(std::floor((num(add(s2_17737->v, Value(960.0))) / G15_18856))), 2); })) break;
{
if ((({ Value t35279 = ({ const Value t35277[] = {get(world_17716, NM(86), SITE(22636)), Value(960.0), i_18858->v}; call(G.hash_29, undefined, t35277, uint32_t(3)); }); less(t35279, ({ const Value t35278 = get(get(world_17716, NM(63), SITE(22637)), NM(903), SITE(22638)); truthy(t35278) ? t35278 : Value(0.74); }), 1); }) && ({ double t35281 = Jmod(num(i_18858->v), 37.0); !(t35281 == double(i32((num(({ const Value t35280[] = {get(world_17716, NM(86), SITE(22639)), Value(965.0), Value(std::floor((num(i_18858->v) / 37.0)))}; call(G.hash_29, undefined, t35280, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_18859 = (num(({ Value t35283 = add(i_18858->v, Value(0.15)); add(t35283, Value((0.7 * num(({ const Value t35282[] = {get(world_17716, NM(86), SITE(22640)), Value(961.0), i_18858->v}; call(G.hash_29, undefined, t35282, uint32_t(3)); }))))); })) * G15_18856); Value RR_18860 = element(RG_17728->v, get(({ const Value t35284 = world_17716; ({ const Value t35285[] = {Value(X_18859), Value(12.0)}; invoke(t35284, NM(6), SITE(22641), t35285, uint32_t(2)); }); }), NM(355), SITE(22642))); Value l_18861 = get(RR_18860, NM(1114), SITE(22643)); Value rare4_18862 = ({ const Value t35288 = get(RR_18860, NM(1413), SITE(22644)); !truthy(t35288) ? t35288 : Value(({ double t35287 = Jmod(num(i_18858->v), 37.0); (t35287 == double(i32((num(({ const Value t35286[] = {get(world_17716, NM(86), SITE(22645)), Value(965.0), Value(std::floor((num(i_18858->v) / 37.0)))}; call(G.hash_29, undefined, t35286, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_18863 = (truthy(rare4_18862) ? get(RR_18860, NM(1413), SITE(22646)) : l_18861);
if (!truthy(lengthOf(li_18863, SITE(22647)))) {
continue;
}
double a2_18864 = ({ Value t35292 = ({ const Value t35289[] = {get(world_17716, NM(86), SITE(22648)), (truthy(rare4_18862) ? Value(std::floor((num(i_18858->v) / 37.0))) : i_18858->v), Value((truthy(rare4_18862) ? 3.0 : 2.0))}; call(G.spread_1587, undefined, t35289, uint32_t(3)); }); (num(t35292) * num(({ const Value t35290 = li_18863; ({ const Value t35291[] = {Value(function(w2031, "", 2, {}, 2)), Value(0.0)}; invoke(t35290, NM(478), SITE(22649), t35291, uint32_t(2)); }); }))); }); Value p_18865 = element(li_18863, 0.0);
for (Walk t35293(li_18863); t35293.next();) { Value r_18871 = t35293.now();
if (((a2_18864 = ({ double t35294 = a2_18864; (t35294 - num(element(r_18871, 1.0))); })) <= 0.0)) {
{
(void)(p_18865 = r_18871);
break;
}
}
}
if (truthy((truthy(({ const Value t35298 = get(land_17732->v, NM(91), SITE(22653)); ({ const Value t35299[] = {element(p_18865, 0.0)}; invoke(t35298, NM(1373), SITE(22654), t35299, uint32_t(1)); }); })) ? Value(!truthy(element(p_18865, 2.0))) : ({ const bool t35297 = !truthy(element(p_18865, 2.0)); !t35297 ? Value(t35297) : ({ const Value t35295 = get(get(land_17732->v, NM(91), SITE(22650)), NM(1414), SITE(22651)); ({ const Value t35296[] = {element(p_18865, 0.0)}; invoke(t35295, NM(10), SITE(22652), t35296, uint32_t(1)); }); }); })))) {
continue;
}
Value z_18866 = (truthy(element(p_18865, 2.0)) ? ({ const Value t35300[] = {element(p_18865, 2.0), element(p_18865, 3.0), ({ const Value t35301[] = {get(world_17716, NM(86), SITE(22655)), Value(963.0), i_18858->v}; call(G.hash_29, undefined, t35301, uint32_t(3)); })}; call(G.mix_26, undefined, t35300, uint32_t(3)); }) : ({ Value t35304 = f2197(Value(X_18859), world_17716); add(t35304, Value((truthy(({ const Value t35302 = get(land_17732->v, NM(91), SITE(22656)); ({ const Value t35303[] = {Value(X_18859), Value((-1.0))}; invoke(t35302, NM(485), SITE(22657), t35303, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35307 = ({ const Value t35306 = ({ const Value t35305 = motor_17842->v; !truthy(t35305) ? t35305 : Value(less(z_18866, Value(45.0), 1)); }); !truthy(t35306) ? t35306 : Value(less(z_18866, Value(56.0), 0)); }); !truthy(t35307) ? t35307 : element(p_18865, 2.0); }))) {
continue;
}
double wander_18867 = ((equal(element(p_18865, 0.0), TX(957)) || equal(element(p_18865, 0.0), TX(1776))) ? 700.0 : (equal(element(p_18865, 0.0), TX(1775)) ? 230.0 : (equal(element(p_18865, 0.0), TX(1774)) ? 340.0 : (equal(element(p_18865, 0.0), TX(1773)) ? 200.0 : 120.0))));
Value x_18868 = f2154(Value(X_18859), z_18866, carX_17745, s2_17737, f3_17735, dz_17727);
if (truthy(({ const bool t35316 = (((less(x_18868, Value(({ double t35309 = (num(get(box10_17715, NM(0), SITE(22658))) - 60.0); (t35309 - ({ double t35308 = (wander_18867 * num(f3_17735->v)); (t35308 / num(add(z_18866, dz_17727->v))); })); })), 0) || less(x_18868, ({ Value t35311 = add(right_17749->v, Value(60.0)); add(t35311, Value(({ double t35310 = (wander_18867 * num(f3_17735->v)); (t35310 / num(add(z_18866, dz_17727->v))); }))); }), 1)) || !f2206(Value(X_18859), Value((less(z_18866, Value(45.0), 1) ? 60.0 : 16.0)), near13_17854)) || ((!truthy(element(p_18865, 2.0)) || less(z_18866, Value(80.0), 0)) && f2207(X_18859, cuts2_17862))); t35316 ? Value(t35316) : ({ const bool t35315 = (!truthy(element(p_18865, 2.0)) && less(f2197(Value(X_18859), world_17716), Value(41.0), 1)); !t35315 ? Value(t35315) : ({ const Value t35314 = ({ const Value t35312 = G.ONFOOT_1586; ({ const Value t35313[] = {element(p_18865, 0.0)}; invoke(t35312, NM(10), SITE(22659), t35313, uint32_t(1)); }); }); truthy(t35314) ? t35314 : element(p_18865, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35317 = z_18866; Value t35318 = element(p_18865, 0.0); f2028(X_18859, t35317, t35318, !!truthy(element(p_18865, 2.0)), RR_18860, world_17716, land_17732, rill_17792, seaNow_17836); })) {
{
Value z2_18872 = Value(0.0);
if (truthy(({ const Value t35323 = element(p_18865, 2.0); !truthy(t35323) ? t35323 : Value(!truthy(({ Value t35320; t35320 = ({ const Value t35321 = get(get(world_17716, NM(63), SITE(22660)), NM(1411), SITE(22661)); if (t35321.none()) goto L35319; ({ const Value t35322[] = {element(p_18865, 0.0)}; invoke(t35321, NM(10), SITE(22662), t35322, uint32_t(1)); }); }); L35319: t35320; }))); }))) {
{
for (Walk t35324(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35324.next();) { Value u_18873 = t35324.now();
if (({ Value t35328 = ({ Value t35327 = element(p_18865, 2.0); add(t35327, Value((({ double t35326 = ({ Value t35325 = element(p_18865, 3.0); Jmax(num(t35325), num(add(element(p_18865, 2.0), Value(8.0)))); }); (t35326 - num(element(p_18865, 2.0))); }) * num(u_18873)))); }); f2028(X_18859, t35328, element(p_18865, 0.0), true, RR_18860, world_17716, land_17732, rill_17792, seaNow_17836); })) {
{
(void)(z2_18872 = ({ Value t35331 = element(p_18865, 2.0); add(t35331, Value((({ double t35330 = ({ Value t35329 = element(p_18865, 3.0); Jmax(num(t35329), num(add(element(p_18865, 2.0), Value(8.0)))); }); (t35330 - num(element(p_18865, 2.0))); }) * num(u_18873)))); }));
break;
}
}
}
}
}
if (!truthy(z2_18872)) {
continue;
}
(void)(z_18866 = z2_18872);
}
}
if (truthy(({ const Value t35343 = ({ const Value t35336 = ({ const Value t35332 = get(land_17732->v, NM(91), SITE(22663)); ({ const Value t35333[] = {element(p_18865, 0.0)}; invoke(t35332, NM(1373), SITE(22664), t35333, uint32_t(1)); }); }); !truthy(t35336) ? t35336 : Value(!truthy(({ const Value t35334 = get(land_17732->v, NM(91), SITE(22665)); ({ const Value t35335[] = {Value(X_18859), z_18866, Value((-1.0))}; invoke(t35334, NM(1415), SITE(22666), t35335, uint32_t(3)); }); }))); }); truthy(t35343) ? t35343 : ({ const Value t35342 = ({ const Value t35339 = ({ const Value t35337 = G.ASTRIDE_848; ({ const Value t35338[] = {element(p_18865, 0.0)}; invoke(t35337, NM(10), SITE(22667), t35338, uint32_t(1)); }); }); !truthy(t35339) ? t35339 : Value(!truthy(element(p_18865, 2.0))); }); !truthy(t35342) ? t35342 : Value(!truthy(({ const Value t35340 = get(land_17732->v, NM(91), SITE(22668)); ({ const Value t35341[] = {Value(X_18859), Value((-1.0))}; invoke(t35340, NM(350), SITE(22669), t35341, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35347 = element(p_18865, 5.0); !truthy(t35347) ? t35347 : Value(!truthy(({ const Value t35344 = p_18865; const Value t35345 = element(t35344, Value(5.0)); ({ const Value t35346[] = {made(SHAPE(384), {get(L2_17771->v, NM(189), SITE(22670)), white2_17765->v, here3_17742->v, Value((1.0 - num(bare6_17762->v))), autumn2_17761->v, sunEl_17754->v, doy_17760->v})}; call(t35345, t35344, t35346, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35348 = out9_18857; ({ const Value t35349[] = {made(SHAPE(385), {Value(X_18859), z_18866, element(p_18865, 0.0), (less(i_18858->v, Value(0.0), 0) ? Value((1000000.0 - num(i_18858->v))) : i_18858->v), Value(function(w2032, "r", 1, {world_17716, Value(reinterpret_cast<uint64_t>(i_18858), 0)}, 2))})}; invoke(t35348, NM(5), SITE(22671), t35349, uint32_t(1)); }); });
}
} }
for (Walk t35350(({ double t35351 = (num(s2_17737->v) - 330.0); f2029(Value(t35351), add(s2_17737->v, Value(720.0)), Value((-1.0)), land_17732, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760); })); t35350.next();) { Value q2_18875 = t35350.now();
{
Value x_18876 = ({ Value t35352 = get(q2_18875, NM(64), SITE(22672)); f2154(t35352, get(q2_18875, NM(88), SITE(22673)), carX_17745, s2_17737, f3_17735, dz_17727); }); double m3_18877 = ({ double t35353 = (40.0 * num(f3_17735->v)); (t35353 / num(add(get(q2_18875, NM(88), SITE(22674)), dz_17727->v))); });
if ((less(x_18876, Value((num(get(box10_17715, NM(0), SITE(22675))) - m3_18877)), 1) && less(x_18876, add(right_17749->v, Value(m3_18877)), 0))) {
(void)({ const Value t35354 = out9_18857; ({ const Value t35355[] = {q2_18875}; invoke(t35354, NM(5), SITE(22676), t35355, uint32_t(1)); }); });
}
}
}
return out9_18857;
}
// function 54853
Value w2098(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19273 = c[0]; Value i_19274 = c[1]; 
return ({ const Value t36453 = c2_17714->v; const Value t36454 = element(t36453, (truthy(i_19274) ? TX(89) : TX(90))); ({ Arr* t36455 = array(1); spread(t36455, p_19273); const Value t36455r = call(t36454, t36453, t36455->a, uint32_t(t36455->n)); keep(t36455); t36455r; }); });
}
// lum2 55032
Value f2109(Value X_19366, Box* L2_17771, Value hot4_19355) { Globals& G = *now_; 
return ({ const Value t36788[] = {Value(({ double t36790 = (0.55 + (0.45 * (1.0 - num(get(L2_17771->v, NM(300), SITE(23525)))))); (t36790 + (0.45 * num(({ const Value t36789[] = {X_19366}; call(hot4_19355, undefined, t36789, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t36788, uint32_t(1)); });
}
// seaAt 52010
bool f2192(Value X_19826, Box* land_17732, Value world_17716, Box* RG_17728) { 
if (f2191(X_19826, world_17716, RG_17728)) {
return true;
}
for (Walk t37798(({ const Value t37803 = ({ Value t37801; t37801 = ({ const Value t37802 = get(land_17732->v, NM(1333), SITE(24107)); if (t37802.none()) goto L37800; get(t37802, NM(1287), SITE(24108)); }); L37800: t37801; }); truthy(t37803) ? t37803 : Value(array()); })); t37798.next();) { const Value t37799 = listOf(t37798.now()); Value a2_19827 = element(t37799, 0.0); Value b_19828 = element(t37799, 1.0);
if ((less(X_19826, a2_19827, 3) && less(X_19826, b_19828, 2))) {
return true;
}
}
return false;
}
Value w2192(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17716 = c.fn->held_()[1]; Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2192(c[0], land_17732, world_17716, RG_17728)); }
// draw 52481
Value w2216(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17792 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t37988[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), rill_17792, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_340, undefined, t37988, uint32_t(4)); });
}
// shoreFrom 52485
Value f2218(Value sea2_19939, double N8_19940, Value FAR__19941, Value FAR11_17873) { if (missing(FAR__19941)) FAR__19941 = FAR11_17873; 
double P15_19942 = 70.0;
double d_19943 = 1000000000.0;
{ double i_19944 = (-P15_19942);
for (; (i_19944 < N8_19940); (i_19944 = (i_19944 + 1.0))) {
{
(void)(d_19943 = (truthy(({ const Value t37991[] = {Value(i_19944)}; call(sea2_19939, undefined, t37991, uint32_t(1)); })) ? 0.0 : (d_19943 + 1.0)));
if ((i_19944 >= 0.0)) {
(void)({ double t37993 = i_19944; ({ const double t37992 = d_19943; put(FAR__19941, Value(t37993), Value(t37992)); t37992; }); });
}
}
} }
(void)(d_19943 = 1000000000.0);
{ double i_19945 = ((N8_19940 - 1.0) + P15_19942);
for (; (i_19945 >= 0.0); (i_19945 = (i_19945 - 1.0))) {
{
(void)(d_19943 = (truthy(({ const Value t37995[] = {Value(i_19945)}; call(sea2_19939, undefined, t37995, uint32_t(1)); })) ? 0.0 : (d_19943 + 1.0)));
if (((i_19945 < N8_19940) && ({ double t37996 = d_19943; less(Value(t37996), element(FAR__19941, i_19945), 0); }))) {
(void)({ double t37998 = i_19945; ({ const double t37997 = d_19943; put(FAR__19941, Value(t37998), Value(t37997)); t37997; }); });
}
}
} }
return undefined;
}
// Yb 57389
double f2299(Value b_20422, Value y_20397, Value m3_20398) { 
return (num(y_20397) - (num(b_20422) * num(m3_20398)));
}
Value w2299(const Call& c) { (void)c; const Value y_20397 = c.fn->held_()[0]; const Value m3_20398 = c.fn->held_()[1]; return Value(f2299(c[0], y_20397, m3_20398)); }
// long3 57404
Value f2302(double a2_20433, double w2_20434, double H6_20435, double R3_20436, Value wall4_20437, Value roof4_20438, Value walls2_20412, Value dim10_20407, Value css11_20401, Value mixc14_20402, Value K_20395, Value o_20399, Value L2_20403, Value c2_20400, Value X_20409, Value Yb_20410, Value x_20396, Value m3_20398, Value y_20397) { 
(void)({ const Value t38781 = walls2_20412; ({ const Value t38782[] = {listed({Value(a2_20433), Value(w2_20434), Value(H6_20435), Value(0.0)})}; invoke(t38781, NM(5), SITE(24853), t38782, uint32_t(1)); }); });
(void)({ Value t38783 = listed({listed({Value(a2_20433), Value(0.0)}), listed({Value(a2_20433), Value(H6_20435)}), listed({Value((a2_20433 + w2_20434)), Value(H6_20435)}), listed({Value((a2_20433 + w2_20434)), Value(0.0)})}); f2300(t38783, f2296(wall4_20437, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
(void)({ Value t38784 = listed({listed({Value((a2_20433 - 0.6)), Value((H6_20435 - 0.1))}), listed({Value((a2_20433 + 1.4)), Value((H6_20435 + R3_20436))}), listed({Value(((a2_20433 + w2_20434) - 1.4)), Value((H6_20435 + R3_20436))}), listed({Value(((a2_20433 + w2_20434) + 0.6)), Value((H6_20435 - 0.1))})}); f2300(t38784, f2297(roof4_20438, K_20395, dim10_20407, css11_20401, mixc14_20402, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
return undefined;
}
// function 59195
Value w2340(const Call& c) { (void)c;   const Value K_20680 = c.fn->held_()[0]; const Value n3_20681 = c.fn->held_()[1]; const Value z_20682 = c.fn->held_()[2]; const Value i0_20683 = c.fn->held_()[3]; const Value N8_20684 = c.fn->held_()[4]; const Value x02_20685 = c.fn->held_()[5]; const Value SP_20687 = c.fn->held_()[6]; const Value Y_20688 = c.fn->held_()[7];   
return f2334(K_20680, n3_20681, z_20682, i0_20683, N8_20684, x02_20685, SP_20687, Y_20688);
}
// function 59301
Value w2359(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20794 = c[0]; Value i_20795 = c[1]; 
return ({ const Value t39494 = c2_20772; const Value t39495 = element(t39494, (truthy(i_20795) ? TX(89) : TX(90))); ({ const Value t39496[] = {element(p_20794, 0.0), element(p_20794, 1.0)}; call(t39495, t39494, t39496, uint32_t(2)); }); });
}
// roof4 60902
Value f2407(Value q2_21215, Value K_21196, Value css11_21202, Value mixc14_21203, Value o_21200, Value L2_21204) { 
return (less(get(K_21196, NM(307), SITE(25809)), Value(0.3), 1) ? f2406(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204) : ({ const Value t40312[] = {({ const Value t40313[] = {({ const Value t40314 = K_21196; ({ const Value t40315[] = {get(o_21200, NM(88), SITE(25804)), ({ const Value t40316 = L2_21204; ({ const Value t40317[] = {q2_21215}; invoke(t40316, NM(357), SITE(25805), t40317, uint32_t(1)); }); })}; invoke(t40314, NM(256), SITE(25806), t40315, uint32_t(2)); }); }), get(L2_21204, NM(63), SITE(25807)), Value((0.5 * (1.0 - num(get(L2_21204, NM(231), SITE(25808))))))}; call(mixc14_21203, undefined, t40313, uint32_t(3)); })}; call(css11_21202, undefined, t40312, uint32_t(1)); }));
}
// function 65771
Value w2483(const Call& c) { (void)c;     Value a2_21692 = c[0]; Value b_21693 = c[1]; 
return Value(({ Value t41483 = lengthOf(b_21693, SITE(26465)); (num(t41483) - num(lengthOf(a2_21692, SITE(26466)))); }));
}
// carpet 65876
Value f2490(Value K_21729) { Globals& G = *now_; 
Value v_21730 = get(get(K_21729, NM(154), SITE(26504)), NM(189), SITE(26505));
if (less(v_21730, Value(0.05), 0)) {
return undefined;
}
const Value t41534 = K_21729; needObject(t41534); Value c2_21731 = get(t41534, NM(110), SITE(26506)); double z_21732 = 47.0; double m3_21733 = ({ Value t41535 = get(K_21729, NM(166), SITE(26507)); (num(t41535) / num(add(Value(z_21732), get(K_21729, NM(257), SITE(26508))))); }); Value xl_21734 = ({ const Value t41536 = K_21729; ({ const Value t41537[] = {get(K_21729, NM(64), SITE(26509)), Value(z_21732)}; invoke(t41536, NM(268), SITE(26510), t41537, uint32_t(2)); }); }); double G15_21735 = 19.0; double a2_21736 = (std::floor((({ Value t41538 = get(K_21729, NM(64), SITE(26511)); (num(t41538) - ((num(xl_21734) - num(get(get(K_21729, NM(212), SITE(26512)), NM(0), SITE(26513)))) / m3_21733)); }) / G15_21735)) - 1.0); double b_21737 = (std::ceil((num(({ Value t41539 = get(K_21729, NM(64), SITE(26514)); add(t41539, Value(((num(get(K_21729, NM(272), SITE(26515))) - num(xl_21734)) / m3_21733))); })) / G15_21735)) + 1.0); double wet6_21738 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t41540 = get(get(K_21729, NM(102), SITE(26516)), NM(468), SITE(26517)); truthy(t41540) ? t41540 : Value(0.0); })))));
(void)({ const Value t41541 = c2_21731; invoke(t41541, NM(54), SITE(26518), nullptr, uint32_t(0)); });
(void)({ const Value t41542 = TX(290); set(c2_21731, NM(281), t41542, SITE(26519)); t41542; });
{ double i_21739 = a2_21736;
for (; (i_21739 <= b_21737); (i_21739 = (i_21739 + 1.0))) {
{
double X_21740 = (({ double t41545 = i_21739; (t41545 + (0.5 * num(({ const Value t41544[] = {get(get(K_21729, NM(101), SITE(26520)), NM(86), SITE(26521)), Value(1935.0), Value(i_21739)}; call(G.hash_29, undefined, t41544, uint32_t(3)); })))); }) * G15_21735); Value on13_21741 = ({ const Value t41546 = get(K_21729, NM(101), SITE(26522)); ({ const Value t41547[] = {Value(X_21740), call(G.LIGHTS_1940, undefined, nullptr, uint32_t(0))}; invoke(t41546, NM(274), SITE(26523), t41547, uint32_t(2)); }); });
if (less(on13_21741, Value(0.1), 0)) {
continue;
}
Value x_21742 = ({ const Value t41548 = K_21729; ({ const Value t41549[] = {Value(X_21740), Value(z_21732)}; invoke(t41548, NM(268), SITE(26524), t41549, uint32_t(2)); }); }); Value y_21743 = add(({ const Value t41550 = K_21729; ({ const Value t41551[] = {({ const Value t41552 = get(K_21729, NM(101), SITE(26525)); ({ const Value t41553[] = {Value(X_21740)}; invoke(t41552, NM(344), SITE(26526), t41553, uint32_t(1)); }); }), Value(z_21732)}; invoke(t41550, NM(269), SITE(26527), t41551, uint32_t(2)); }); }), Value(2.0)); double R3_21744 = ((9.0 + (7.0 * num(({ const Value t41554[] = {get(get(K_21729, NM(101), SITE(26528)), NM(86), SITE(26529)), Value(1936.0), Value(i_21739)}; call(G.hash_29, undefined, t41554, uint32_t(3)); })))) * m3_21733); Value q2_21745 = (truthy(double(i32(i_21739) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t41555[] = {K_21729, Value(double(i32(i_21739) & i32(31.0))), Value(24.0)}; call(G.hue_1814, undefined, t41555, uint32_t(3)); })); Value g_21746 = ({ const Value t41556 = c2_21731; ({ const Value t41557[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21744)}; invoke(t41556, NM(244), SITE(26530), t41557, uint32_t(6)); }); });
(void)({ const Value t41558 = g_21746; ({ const Value t41559[] = {Value(0.0), ({ const Value t41560 = K_21729; ({ const Value t41561[] = {q2_21745, Value((((0.3 * num(v_21730)) * num(on13_21741)) * wet6_21738))}; invoke(t41560, NM(198), SITE(26531), t41561, uint32_t(2)); }); })}; invoke(t41558, NM(234), SITE(26532), t41559, uint32_t(2)); }); });
(void)({ const Value t41562 = g_21746; ({ const Value t41563[] = {Value(1.0), ({ const Value t41564 = K_21729; ({ const Value t41565[] = {q2_21745, Value(0.0)}; invoke(t41564, NM(198), SITE(26533), t41565, uint32_t(2)); }); })}; invoke(t41562, NM(234), SITE(26534), t41563, uint32_t(2)); }); });
(void)({ const Value t41566 = c2_21731; invoke(t41566, NM(54), SITE(26535), nullptr, uint32_t(0)); });
(void)({ const Value t41567 = c2_21731; ({ const Value t41568[] = {x_21742, y_21743}; invoke(t41567, NM(165), SITE(26536), t41568, uint32_t(2)); }); });
(void)({ const Value t41569 = c2_21731; ({ const Value t41570[] = {Value(1.0), Value(0.17)}; invoke(t41569, NM(137), SITE(26537), t41570, uint32_t(2)); }); });
(void)({ const Value t41571 = g_21746; set(c2_21731, NM(49), t41571, SITE(26538)); t41571; });
(void)({ const Value t41572 = c2_21731; ({ const Value t41573[] = {Value((-R3_21744)), Value((-R3_21744)), Value((2.0 * R3_21744)), Value((2.0 * R3_21744))}; invoke(t41572, NM(243), SITE(26539), t41573, uint32_t(4)); }); });
(void)({ const Value t41574 = c2_21731; invoke(t41574, NM(61), SITE(26540), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41575 = c2_21731; invoke(t41575, NM(61), SITE(26541), nullptr, uint32_t(0)); });
return undefined;
}
// function 65951
Value w2510(const Call& c) { (void)c;   const Value K_21801 = c.fn->held_()[0];  Value X_21829 = c[0]; 
return listed({Value((num(X_21829) - num(get(K_21801, NM(64), SITE(26697))))), Value((({ double t41755 = f2507(X_21829, K_21801); (t41755 + f2505(X_21829, K_21801)); }) - 1.5))});
}
// function 68898
Value w2597(const Call& c) { (void)c;   const Value n3_22538 = c.fn->held_()[0];  Value q2_22547 = c[0]; 
return ({ const double t43161 = Jmod(num(n3_22538), num(q2_22547)); truthy(t43161) ? Value(t43161) : Value(equal(q2_22547, Value(1.0))); });
}
// ok2 71876
Value f2695(double X_23317, Value K_23301) { Globals& G = *now_; 
return ({ const Value t44915 = ({ const Value t44912[] = {K_23301, Value(X_23317)}; call(G.homeAt_212, undefined, t44912, uint32_t(2)); }); !truthy(t44915) ? t44915 : ({ const Value t44913 = K_23301; ({ const Value t44914[] = {Value(X_23317), Value(14.0)}; invoke(t44913, NM(277), SITE(28598), t44914, uint32_t(2)); }); }); });
}
// lit6 73969
Value f2761(Value v_23948, Value mixc14_23917, Value tone3_23919, Value z_23908, Value L2_23918) { 
return ({ const Value t46174[] = {({ const Value t46175[] = {z_23908, ({ const Value t46176 = L2_23918; ({ const Value t46177[] = {v_23948}; invoke(t46176, NM(237), SITE(29314), t46177, uint32_t(1)); }); })}; call(tone3_23919, undefined, t46175, uint32_t(2)); }), get(L2_23918, NM(63), SITE(29315)), Value((0.1 + (0.34 * (1.0 - num(get(L2_23918, NM(231), SITE(29316)))))))}; call(mixc14_23917, undefined, t46174, uint32_t(3)); });
}
// pools 78340
Value f2817(Value K_24486, Value n3_24487, Value z_24488, Value i0_24489, Value N8_24490, Value dx_24491) { Globals& G = *now_; 
const Value t47317 = K_24486; needObject(t47317); Value c2_24492 = get(t47317, NM(110), SITE(29941)); Value css11_24493 = get(t47317, NM(198), SITE(29942)); Value mixc14_24494 = get(t47317, NM(199), SITE(29943)); Value L2_24495 = get(t47317, NM(154), SITE(29944)); Value world_24496 = get(t47317, NM(101), SITE(29945)); Value PX_24497 = get(t47317, NM(268), SITE(29946)); Value PY_24498 = get(t47317, NM(269), SITE(29947)); Value land_24499 = get(t47317, NM(63), SITE(29948)); Value f3_24500 = get(t47317, NM(166), SITE(29949)); Value dz_24501 = get(t47317, NM(257), SITE(29950)); Value G15_24502 = element(G.POOLS_2344, z_24488); double m3_24503 = (num(f3_24500) / num(add(z_24488, dz_24501))); double a2_24504 = (std::floor(((num(i0_24489) * num(dx_24491)) / num(G15_24502))) - 1.0); double b_24505 = (std::ceil(((num(add(i0_24489, N8_24490)) * num(dx_24491)) / num(G15_24502))) + 1.0); Value water5_24506 = (truthy(get(L2_24495, NM(295), SITE(29954))) ? ({ const Value t47318[] = {get(L2_24495, NM(246), SITE(29951)), get(L2_24495, NM(38), SITE(29952)), Value(0.3)}; call(mixc14_24494, undefined, t47318, uint32_t(3)); }) : get(L2_24495, NM(246), SITE(29953)));
{ Box* i_24507 = box(Value(a2_24504));
for (bool t47319 = false;; t47319 = true) { if (t47319) { i_24507 = box(i_24507->v); (i_24507->v = Value((num(i_24507->v) + 1.0)));
 } if (!less(i_24507->v, Value(b_24505), 2)) break;
{

if (less(f2818(0.0, world_24496, n3_24487, i_24507), Value(0.5), 1)) {
continue;
}
double X_24509 = (num(({ Value t47320 = i_24507->v; add(t47320, f2818(1.0, world_24496, n3_24487, i_24507)); })) * num(G15_24502));
if ((less(({ const Value t47321[] = {K_24486, Value(X_24509), TX(2030)}; call(G.share3_2340, undefined, t47321, uint32_t(3)); }), Value(0.8), 0) || (({ Value t47326 = ({ const Value t47322 = land_24499; ({ const Value t47323[] = {Value(X_24509), z_24488}; invoke(t47322, NM(6), SITE(29955), t47323, uint32_t(2)); }); }); Jmin(num(t47326), num(({ const Value t47324 = land_24499; ({ const Value t47325[] = {Value(X_24509), Value((num(z_24488) * 0.8))}; invoke(t47324, NM(6), SITE(29956), t47325, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_24510 = ({ const Value t47327[] = {({ Value t47330 = get(element(get(land_24499, NM(586), SITE(29957)), n3_24487), NM(167), SITE(29958)); element(t47330, ({ const Value t47328 = land_24499; ({ const Value t47329[] = {n3_24487, f3_24500, Value(Jround((X_24509 / num(dx_24491))))}; invoke(t47328, NM(1363), SITE(29959), t47329, uint32_t(3)); }); })); }), z_24488}; call(PY_24498, undefined, t47327, uint32_t(2)); }); double deep4_24511 = ({ Value t47333 = ({ const Value t47331[] = {Value(0.0), Value((num(z_24488) * 0.72))}; call(PY_24498, undefined, t47331, uint32_t(2)); }); (num(t47333) - num(({ const Value t47332[] = {Value(0.0), z_24488}; call(PY_24498, undefined, t47332, uint32_t(2)); }))); }); double w_24512 = ((num(G15_24502) * (0.22 + (0.3 * num(f2818(2.0, world_24496, n3_24487, i_24507))))) * m3_24503); double h4_24513 = Jmin((deep4_24511 * 0.34), (w_24512 * 0.12)); Value x_24514 = ({ const Value t47334[] = {Value(X_24509), z_24488}; call(PX_24497, undefined, t47334, uint32_t(2)); }); Value Y02_24515 = add(y_24510, Value((deep4_24511 * (0.3 + (0.35 * num(f2818(3.0, world_24496, n3_24487, i_24507)))))));
(void)({ const Value t47335 = c2_24492; invoke(t47335, NM(141), SITE(29960), nullptr, uint32_t(0)); });
(void)({ const Value t47336 = c2_24492; ({ const Value t47337[] = {x_24514, Y02_24515, Value(w_24512), Value(h4_24513), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47336, NM(142), SITE(29961), t47337, uint32_t(7)); }); });
(void)({ const Value t47338 = c2_24492; ({ const Value t47339[] = {add(x_24514, Value((w_24512 * (0.5 - num(f2818(4.0, world_24496, n3_24487, i_24507)))))), add(Y02_24515, Value((h4_24513 * 0.5))), Value((w_24512 * 0.62)), Value((h4_24513 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47338, NM(142), SITE(29962), t47339, uint32_t(7)); }); });
(void)({ const Value t47346 = ({ const Value t47340[] = {({ const Value t47341[] = {({ const Value t47342 = K_24486; ({ const Value t47343[] = {z_24488, ({ const Value t47344 = L2_24495; ({ const Value t47345[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t47344, NM(237), SITE(29963), t47345, uint32_t(1)); }); })}; invoke(t47342, NM(256), SITE(29964), t47343, uint32_t(2)); }); }), water5_24506, Value(0.35)}; call(mixc14_24494, undefined, t47341, uint32_t(3)); })}; call(css11_24493, undefined, t47340, uint32_t(1)); }); set(c2_24492, NM(49), t47346, SITE(29965)); t47346; });
(void)({ const Value t47347 = c2_24492; invoke(t47347, NM(143), SITE(29966), nullptr, uint32_t(0)); });
(void)({ const Value t47348 = c2_24492; invoke(t47348, NM(141), SITE(29967), nullptr, uint32_t(0)); });
(void)({ const Value t47349 = c2_24492; ({ const Value t47350[] = {x_24514, add(Y02_24515, Value((h4_24513 * 0.22))), Value((w_24512 * 0.95)), Value((h4_24513 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47349, NM(142), SITE(29968), t47350, uint32_t(7)); }); });
(void)({ const Value t47353 = ({ const Value t47351[] = {({ const Value t47352[] = {water5_24506, get(L2_24495, NM(63), SITE(29969)), Value(0.16)}; call(mixc14_24494, undefined, t47352, uint32_t(3)); })}; call(css11_24493, undefined, t47351, uint32_t(1)); }); set(c2_24492, NM(49), t47353, SITE(29970)); t47353; });
(void)({ const Value t47354 = c2_24492; invoke(t47354, NM(143), SITE(29971), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 79293
Value w2824(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value P14_24604 = c.fn->held_()[1]; const Value a2_24605 = c.fn->held_()[2]; const Value h4_24606 = c.fn->held_()[3];  const Value t47526 = listOf(c[0]); Value x_24614 = element(t47526, 0.0); Value y_24615 = element(t47526, 1.0); Value i_24616 = c[1]; 
return ({ const Value t47527 = c2_24612; const Value t47528 = element(t47527, (truthy(i_24616) ? TX(89) : TX(90))); ({ const Value t47529[] = {({ const Value t47530 = P14_24604; ({ const Value t47531[] = {add(a2_24605, Value((num(x_24614) * num(h4_24606))))}; invoke(t47530, NM(90), SITE(30088), t47531, uint32_t(1)); }); }), ({ const Value t47532 = P14_24604; ({ const Value t47533[] = {Value((num(y_24615) * num(h4_24606)))}; invoke(t47532, NM(207), SITE(30089), t47533, uint32_t(1)); }); })}; call(t47528, t47527, t47529, uint32_t(2)); }); });
}
// r 80471
Value f2860(double e_24873, Value world_24853, Value n3_24844, Box* i_24867) { Globals& G = *now_; 
return ({ const Value t48090[] = {get(world_24853, NM(86), SITE(30392)), Value(((1750.0 + e_24873) + (num(n3_24844) * 7.0))), i_24867->v}; call(G.hash_29, undefined, t48090, uint32_t(3)); });
}
// either3 80655
Value f2875(Value k_25036, Value A3_25033, Value B12_25034) { 
return ({ const Value t48341 = element(A3_25033, k_25036); truthy(t48341) ? t48341 : element(B12_25034, k_25036); });
}
// function 86075
Value w3013(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const Value busy3_26003 = c.fn->held_()[3]; const Value time_26001 = c.fn->held_()[4]; const Value r_26083 = c.fn->held_()[5]; const Value K_25996 = c.fn->held_()[6]; const Value seen2_26006 = c.fn->held_()[7]; const Value Q_25997 = c.fn->held_()[8];   
(void)f2997(TX(2112), Value(X_26084), Value(z_26086), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2604, seen2_26006, K_25996, Q_25997);
if (less(busy3_26003, Value(0.4), 1)) {
{ double e_26096 = 0.0;
for (; (e_26096 < 3.0); (e_26096 = (e_26096 + 1.0))) {
{
double u_26097 = (std::sin(({ double t50992 = (num(time_26001) * (0.5 + (0.2 * num(({ const Value t50991[] = {Value((6.0 + e_26096))}; call(r_26083, undefined, t50991, uint32_t(1)); }))))); (t50992 + (e_26096 * 2.0)); })) * 2.6);
(void)f2979(K_25996, Value((X_26084 + u_26097)), Value((z_26086 - 0.3)), ({ Obj* t50993 = object(7); copyInto(t50993, f2976(Value(std::floor((num(({ const Value t50994[] = {Value((9.0 + e_26096))}; call(r_26083, undefined, t50994, uint32_t(1)); })) * 1000000.0))))); t50993->put(NM(117), Value(0.62)); t50993->put(NM(311), Value((e_26096 == 1.0))); t50993->put(NM(93), Value(Jmod(({ double t50995 = (num(time_26001) * 6.0); (t50995 + e_26096); }), 10000.0))); t50993->put(NM(96), Value(((std::cos(({ double t50997 = (num(time_26001) * (0.5 + (0.2 * num(({ const Value t50996[] = {Value((6.0 + e_26096))}; call(r_26083, undefined, t50996, uint32_t(1)); }))))); (t50997 + (e_26096 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t50993->put(NM(127), Value(0.0)); t50993->put(NM(1), Value(e_26096)); Value{t50993}; }), MISSING);
}
} }
}
return undefined;
}
// function 86103
Value w3016(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 51.0, 1.15, 9.0, (0.5 * S37_26012), 1.0, st4_25998);
}
// table8 86131
Value f3030(Value K_26131, Value Q_26132, double X_26133, double z_26134, bool taken_26135) { Globals& G = *now_; 
if (truthy(get(K_26131, NM(1574), SITE(32184)))) {
return undefined;
}
double m3_26136 = ({ Value t51072 = get(K_26131, NM(166), SITE(32185)); (num(t51072) / num(add(Value(z_26134), get(K_26131, NM(257), SITE(32186))))); }); Value P14_26137 = ({ const Value t51073[] = {K_26131, ({ const Value t51074 = K_26131; ({ const Value t51075[] = {Value(X_26133), Value(z_26134)}; invoke(t51074, NM(268), SITE(32187), t51075, uint32_t(2)); }); }), ({ const Value t51076 = K_26131; ({ const Value t51077[] = {add(({ const Value t51078 = Q_26132; ({ const Value t51079[] = {Value(X_26133)}; invoke(t51078, NM(342), SITE(32188), t51079, uint32_t(1)); }); }), Value(0.3)), Value(z_26134)}; invoke(t51076, NM(269), SITE(32189), t51077, uint32_t(2)); }); }), Value(m3_26136), ({ const Value t51080 = K_26131; ({ const Value t51081[] = {get(K_26131, NM(204), SITE(32190)), Value(0.6)}; invoke(t51080, NM(198), SITE(32191), t51081, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t51073, uint32_t(5)); });
(void)({ const double t51082 = 0.8; set(get(K_26131, NM(110), SITE(32192)), NM(144), Value(t51082), SITE(32193)); t51082; });
for (Walk t51083(listed({Value((-1.0)), Value(1.0)})); t51083.next();) { Value s2_26140 = t51083.now();
(void)({ const Value t51084 = P14_26137; ({ const Value t51085[] = {listed({listed({listed({Value((num(s2_26140) * 0.75)), Value(0.0)}), listed({Value((num(s2_26140) * 0.75)), Value(0.46)}), listed({Value((num(s2_26140) * 1.02)), Value(0.46)}), listed({Value((num(s2_26140) * 1.06)), Value(0.95)})})}), f3031(listed({Value(170.0), Value(150.0), Value(120.0)}), K_26131), Value(Jmax(1.0, (0.06 * m3_26136)))}; invoke(t51084, NM(213), SITE(32194), t51085, uint32_t(3)); }); });
}
if (taken_26135) {
{
double id_26141 = std::floor((num(({ const Value t51086[] = {Value(double(i32((X_26133 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t51086, uint32_t(2)); })) * 1000000.0));
(void)f2979(K_26131, Value((X_26133 - 0.8)), Value(z_26134), ({ Obj* t51087 = object(5); copyInto(t51087, f2976(Value(id_26141))); t51087->put(NM(95), element(listed({TX(999), TX(1000), TX(1156)}), Jmod(id_26141, 3.0))); t51087->put(NM(96), Value(1.0)); t51087->put(NM(127), Value(0.0)); t51087->put(NM(1), Value(id_26141)); Value{t51087}; }), -0.0);
if (truthy(Jmod(id_26141, 4.0))) {
(void)f2979(K_26131, Value((X_26133 + 0.8)), Value(z_26134), ({ Obj* t51088 = object(5); copyInto(t51088, f2976(Value((id_26141 + 3.0)))); t51088->put(NM(95), element(listed({TX(1000), TX(999)}), Jmod(id_26141, 2.0))); t51088->put(NM(96), Value((-1.0))); t51088->put(NM(127), Value(0.0)); t51088->put(NM(1), Value((id_26141 + 2.0))); Value{t51088}; }), 0.0);
}
}
}
(void)({ const Value t51089 = P14_26137; ({ const Value t51090[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3031(listed({Value(206.0), Value(196.0), Value(176.0)}), K_26131), Value(true)}; invoke(t51089, NM(212), SITE(32195), t51090, uint32_t(6)); }); });
(void)({ const Value t51091 = P14_26137; ({ const Value t51092[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3031(listed({Value(120.0), Value(126.0), Value(130.0)}), K_26131), Value(Jmax(1.0, (0.07 * m3_26136)))}; invoke(t51091, NM(213), SITE(32196), t51092, uint32_t(3)); }); });
return undefined;
}
// function 87086
Value w3128(const Call& c) { (void)c;     Value B12_26806 = c[0]; 
(void)({ const Value t52800 = B12_26806; ({ const Value t52801[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t52800, NM(212), SITE(33229), t52801, uint32_t(5)); }); });
(void)({ const Value t52802 = B12_26806; ({ const Value t52803[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t52802, NM(212), SITE(33230), t52803, uint32_t(6)); }); });
return undefined;
}
// function 90125
Value w3277(const Call& c) { (void)c;   const double i_27922 = num(c.fn->held_()[0]); const Value K_27918 = c.fn->held_()[1];  Value q2_27937 = c[0]; 
return Value((!equal(q2_27937, Value(f3275((i_27922 - 1.0), K_27918))) && !equal(q2_27937, Value(f3275((i_27922 + 1.0), K_27918)))));
}
// cornershrine 91940
Value f3382(Value K_28753, Value P14_28754, double a2_28755, double w_28756, double s2_28757) { Globals& G = *now_; 
Value f3_28758 = ({ const Value t56997[] = {K_28753}; call(G.near6_2075, undefined, t56997, uint32_t(1)); }); const Value t56998 = K_28753; needObject(t56998); Value L2_28759 = get(t56998, NM(154), SITE(35698));
(void)({ const Value t56999 = P14_28754; ({ const Value t57000[] = {Value(a2_28755), Value(0.0), Value(w_28756), Value(0.25), ({ const Value t57001[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_28758, undefined, t57001, uint32_t(1)); })}; invoke(t56999, NM(212), SITE(35699), t57000, uint32_t(5)); }); });
(void)({ const Value t57002[] = {K_28753, P14_28754, Value(((a2_28755 + w_28756) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t57003[] = {Value(s2_28757), Value(1.0)}; call(G.hash_29, undefined, t57003, uint32_t(2)); }))))), TX(2230), ({ const Value t57004[] = {Value(s2_28757), Value(6.0)}; call(G.mod2_2855, undefined, t57004, uint32_t(2)); })}; call(G.grow2_2842, undefined, t57002, uint32_t(6)); });
(void)({ const Value t57005 = P14_28754; ({ const Value t57006[] = {Value((a2_28755 + (w_28756 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t57007[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_28758, undefined, t57007, uint32_t(1)); })}; invoke(t57005, NM(212), SITE(35700), t57006, uint32_t(5)); }); });
(void)({ const Value t57008 = P14_28754; ({ const Value t57009[] = {Value(((a2_28755 + (w_28756 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t57010 = K_28753; ({ const Value t57011[] = {({ const Value t57012 = K_28753; ({ const Value t57013[] = {({ const Value t57014 = L2_28759; ({ const Value t57015[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t57014, NM(237), SITE(35701), t57015, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t57016[] = {K_28753}; call(G.eve3_2801, undefined, t57016, uint32_t(1)); }))))}; invoke(t57012, NM(199), SITE(35702), t57013, uint32_t(3)); }); })}; invoke(t57010, NM(198), SITE(35703), t57011, uint32_t(1)); }); })}; invoke(t57008, NM(212), SITE(35704), t57009, uint32_t(5)); }); });
(void)({ const Value t57017[] = {K_28753, P14_28754, Value(((a2_28755 + (w_28756 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t57018[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_28758, undefined, t57018, uint32_t(1)); }), made(SHAPE(534), {Value(0.8)})}; call(G.roof2_2810, undefined, t57017, uint32_t(8)); });
(void)({ const Value t57019[] = {K_28753, P14_28754, Value((a2_28755 + (w_28756 * 0.3))), Value(3.6), G.VERM_2786, made(SHAPE(46), {TX(2231)})}; call(G.torii_2812, undefined, t57019, uint32_t(6)); });
for (Walk t57020(listed({Value(1.2), Value((w_28756 * 0.56))})); t57020.next();) { Value d_28760 = t57020.now();
{
(void)({ const Value t57021 = P14_28754; ({ const Value t57022[] = {Value((num(add(Value(a2_28755), d_28760)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t57023[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_28758, undefined, t57023, uint32_t(1)); })}; invoke(t57021, NM(212), SITE(35705), t57022, uint32_t(5)); }); });
(void)({ const Value t57024 = P14_28754; ({ const Value t57025[] = {listed({listed({Value((num(add(Value(a2_28755), d_28760)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_28755), d_28760)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_28755), d_28760)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_28755), d_28760), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_28755), d_28760), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_28755), d_28760), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_28755), d_28760), Value(0.26)), Value(1.0)})}), ({ const Value t57026[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_28758, undefined, t57026, uint32_t(1)); })}; invoke(t57024, NM(211), SITE(35706), t57025, uint32_t(2)); }); });
}
}
{ double e_28761 = 0.0;
for (; (e_28761 < 5.0); (e_28761 = (e_28761 + 1.0))) {
(void)({ const Value t57028[] = {K_28753, P14_28754, Value(((a2_28755 + 0.8) + ((e_28761 * (w_28756 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_28761) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2814, undefined, t57028, uint32_t(8)); });
} }
(void)({ const Value t57029 = P14_28754; ({ const Value t57030[] = {listed({listed({listed({Value(a2_28755), Value(0.0)}), listed({Value(a2_28755), Value(1.1)}), listed({Value((a2_28755 + (w_28756 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_28755 + w_28756)), Value(0.0)}), listed({Value((a2_28755 + w_28756)), Value(1.1)})})}), ({ const Value t57031[] = {G.VERM_2786}; call(f3_28758, undefined, t57031, uint32_t(1)); }), Value(1.4)}; invoke(t57029, NM(213), SITE(35707), t57030, uint32_t(3)); }); });
return undefined;
}
// top2 92128
Value f3400(Value X_28876, Value z_28877, Value h4_28878, Value PY_28846, Value world_28844) { 
return ({ const Value t57418[] = {add(({ const Value t57419 = world_28844; ({ const Value t57420[] = {X_28876}; invoke(t57419, NM(344), SITE(35865), t57420, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_28878)))), z_28877}; call(PY_28846, undefined, t57418, uint32_t(2)); });
}
// posthouse 92728
Value f3462(Value K_29278, Value P14_29279, double a2_29280, double w_29281, double s2_29282, Value X_29283) { Globals& G = *now_; 
Value f3_29284 = ({ const Value t58325[] = {K_29278}; call(G.near6_2075, undefined, t58325, uint32_t(1)); }); Value wood4_29286 = ({ const Value t58326[] = {({ Value t58327 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t58327, double(i32((num(f3463(1.0, s2_29282)) * 3.0)) | i32(0.0))); })}; call(f3_29284, undefined, t58326, uint32_t(1)); }); Value t_29287 = ({ const Value t58328[] = {K_29278}; call(G.hourOf_2790, undefined, t58328, uint32_t(1)); }); bool open10_29288 = (less(t_29287, Value(7.5), 1) && less(t_29287, Value(20.0), 0)); double y12_29289 = 2.75; double y2_29290 = 5.3;
(void)({ const Value t58329 = P14_29279; ({ const Value t58330[] = {Value((a2_29280 + 0.3)), Value(0.0), Value((w_29281 - 0.6)), Value(y12_29289), ({ const Value t58331[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_29284, undefined, t58331, uint32_t(1)); })}; invoke(t58329, NM(212), SITE(36378), t58330, uint32_t(5)); }); });
(void)({ const Value t58332[] = {K_29278, P14_29279, Value((a2_29280 + 0.5)), Value(0.3), Value((w_29281 * 0.4)), Value(2.05), wood4_29286, Value(s2_29282)}; call(G.lattice2_2899, undefined, t58332, uint32_t(8)); });
if ((open10_29288 && less(f3463(2.0, s2_29282), Value(0.7), 0))) {
{
(void)({ const Value t58333 = P14_29279; ({ const Value t58334[] = {Value((a2_29280 + (w_29281 * 0.5))), Value(0.1), Value((w_29281 * 0.4)), Value(2.2), ({ const Value t58335 = K_29278; ({ const Value t58336[] = {({ const Value t58337 = K_29278; ({ const Value t58338[] = {({ const Value t58339 = get(K_29278, NM(154), SITE(36379)); ({ const Value t58340[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t58339, NM(237), SITE(36380), t58340, uint32_t(1)); }); }), G.WARM21_2782, Value(((0.8 * num(({ const Value t58341[] = {K_29278}; call(G.eve3_2801, undefined, t58341, uint32_t(1)); }))) + 0.1))}; invoke(t58337, NM(199), SITE(36381), t58338, uint32_t(3)); }); })}; invoke(t58335, NM(198), SITE(36382), t58336, uint32_t(1)); }); })}; invoke(t58333, NM(212), SITE(36383), t58334, uint32_t(5)); }); });
{ double e_29293 = 0.0;
for (; (e_29293 < 4.0); (e_29293 = (e_29293 + 1.0))) {
(void)({ const Value t58343 = P14_29279; ({ const Value t58344[] = {Value(((a2_29280 + (w_29281 * 0.52)) + ((e_29293 * w_29281) * 0.09))), Value(0.1), Value((w_29281 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t58345[] = {Value(s2_29282), Value(e_29293)}; call(G.hash_29, undefined, t58345, uint32_t(2)); }))))), ({ const Value t58346[] = {({ Value t58347 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t58347, e_29293); })}; call(f3_29284, undefined, t58346, uint32_t(1)); }), Value(false)}; invoke(t58343, NM(212), SITE(36384), t58344, uint32_t(6)); }); });
} }
(void)({ const Value t58348[] = {K_29278, P14_29279, Value((a2_29280 + (w_29281 * 0.5))), Value(2.4), Value((w_29281 * 0.4)), Value(0.7), ({ Value t58349 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t58349, double(i32((num(f3463(3.0, s2_29282)) * 3.0)) | i32(0.0))); }), ({ const Value t58350[] = {listed({TX(2202), TX(2260), TX(2259), TX(2261), TX(2262), TX(2263)}), Value(s2_29282)}; call(G.turnOf_2853, undefined, t58350, uint32_t(2)); })}; call(G.noren_2815, undefined, t58348, uint32_t(8)); });
}
} else {
(void)({ const Value t58351[] = {K_29278, P14_29279, Value((a2_29280 + (w_29281 * 0.5))), Value(0.3), Value((w_29281 * 0.4)), Value(2.05), Value(5.0), Value(s2_29282), wood4_29286}; call(G.shoji_2898, undefined, t58351, uint32_t(9)); });
}
(void)({ const Value t58352 = P14_29279; ({ const Value t58353[] = {Value((a2_29280 - 0.1)), Value(y12_29289), Value((w_29281 + 0.2)), Value((y2_29290 - y12_29289)), ({ const Value t58354[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_29284, undefined, t58354, uint32_t(1)); })}; invoke(t58352, NM(212), SITE(36385), t58353, uint32_t(5)); }); });
(void)({ const Value t58355 = P14_29279; ({ const Value t58356[] = {Value((a2_29280 - 0.2)), Value((y12_29289 - 0.1)), Value((w_29281 + 0.4)), Value(0.24), wood4_29286}; invoke(t58355, NM(212), SITE(36386), t58356, uint32_t(5)); }); });
(void)({ const Value t58357[] = {K_29278, P14_29279, Value((a2_29280 + 0.2)), Value((y12_29289 + 0.5)), Value((w_29281 - 0.4)), Value(1.35), wood4_29286, Value((s2_29282 + 3.0)), Value(0.22)}; call(G.lattice2_2899, undefined, t58357, uint32_t(9)); });
(void)({ const Value t58358 = P14_29279; ({ const Value t58359[] = {listed({listed({listed({Value((a2_29280 - 0.15)), Value((y12_29289 + 0.55))}), listed({Value(((a2_29280 + w_29281) + 0.15)), Value((y12_29289 + 0.55))})})}), wood4_29286, Value(1.6)}; invoke(t58358, NM(213), SITE(36387), t58359, uint32_t(3)); }); });
Value top2_29291 = ({ const Value t58360[] = {({ const Value t58361 = K_29278; ({ const Value t58362[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3463(5.0, s2_29282), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t58361, NM(199), SITE(36388), t58362, uint32_t(3)); }); })}; call(f3_29284, undefined, t58360, uint32_t(1)); });
(void)({ const Value t58363[] = {K_29278, P14_29279, Value((a2_29280 + (w_29281 / 2.0))), Value(w_29281), Value(y2_29290), Value(1.8), top2_29291, made(SHAPE(545), {TX(146), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2810, undefined, t58363, uint32_t(8)); });
if ((less(f3463(5.0, s2_29282), Value(0.5), 0) && less(get(P14_29279, NM(200), SITE(36389)), Value(4.0), 1))) {
{ double e_29294 = 0.0;
for (; (e_29294 < 10.0); (e_29294 = (e_29294 + 1.0))) {
(void)({ const Value t58365 = P14_29279; ({ const Value t58366[] = {({ const Value t58367[] = {Value((s2_29282 + e_29294)), Value((a2_29280 + (w_29281 * (0.06 + (0.098 * e_29294))))), Value(((y2_29290 + 0.45) + (0.62 * double(i32(e_29294) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2092, undefined, t58367, uint32_t(7)); }), ({ const Value t58368[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_29284, undefined, t58368, uint32_t(1)); }), Value(false)}; invoke(t58365, NM(211), SITE(36390), t58366, uint32_t(3)); }); });
} }
}
if (less(f3463(6.0, s2_29282), Value(0.8), 0)) {
{
(void)({ const Value t58369 = P14_29279; ({ const Value t58370[] = {Value((a2_29280 + (w_29281 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t58371 = K_29278; ({ const Value t58372[] = {({ const Value t58373 = K_29278; ({ const Value t58374[] = {({ const Value t58375 = get(K_29278, NM(154), SITE(36391)); ({ const Value t58376[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t58375, NM(237), SITE(36392), t58376, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t58377[] = {K_29278}; call(G.eve3_2801, undefined, t58377, uint32_t(1)); })}; invoke(t58373, NM(199), SITE(36393), t58374, uint32_t(3)); }); })}; invoke(t58371, NM(198), SITE(36394), t58372, uint32_t(1)); }); })}; invoke(t58369, NM(212), SITE(36395), t58370, uint32_t(5)); }); });
(void)({ const Value t58378[] = {K_29278, P14_29279, ({ const Value t58379[] = {listed({TX(2264), TX(2260), TX(2265)}), f3463(7.0, s2_29282)}; call(G.pickOf2_2856, undefined, t58379, uint32_t(2)); }), Value(((a2_29280 + (w_29281 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t58380 = K_29278; ({ const Value t58381[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t58380, NM(198), SITE(36396), t58381, uint32_t(1)); }); })}; call(G.down2_2800, undefined, t58378, uint32_t(7)); });
if (less(({ const Value t58382[] = {K_29278}; call(G.eve3_2801, undefined, t58382, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t58383[] = {K_29278, ({ const Value t58384 = P14_29279; ({ const Value t58385[] = {Value((a2_29280 + (w_29281 * 0.48)))}; invoke(t58384, NM(90), SITE(36397), t58385, uint32_t(1)); }); }), ({ const Value t58386 = P14_29279; ({ const Value t58387[] = {Value(1.9)}; invoke(t58386, NM(207), SITE(36398), t58387, uint32_t(1)); }); }), Value((2.4 * num(get(P14_29279, NM(200), SITE(36399))))), G.WARM21_2782, Value((0.45 * num(({ const Value t58388[] = {K_29278}; call(G.eve3_2801, undefined, t58388, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t58383, uint32_t(6)); });
}
}
}
if (less(f3463(8.0, s2_29282), Value(0.3), 0)) {
{
(void)({ const Value t58389 = P14_29279; ({ const Value t58390[] = {Value((a2_29280 + (w_29281 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t58391[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_29284, undefined, t58391, uint32_t(1)); })}; invoke(t58389, NM(212), SITE(36400), t58390, uint32_t(5)); }); });
{ double e_29295 = 0.0;
for (; (e_29295 < 4.0); (e_29295 = (e_29295 + 1.0))) {
(void)({ const Value t58393 = P14_29279; ({ const Value t58394[] = {({ const Value t58395[] = {Value(((s2_29282 * 3.0) + e_29295)), Value((((a2_29280 + (w_29281 * 0.1)) + 0.2) + (e_29295 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2092, undefined, t58395, uint32_t(7)); }), ({ const Value t58396[] = {(truthy(double(i32(e_29295) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_29284, undefined, t58396, uint32_t(1)); }), Value(false)}; invoke(t58393, NM(211), SITE(36401), t58394, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// e 97668
Value f3606(Value y_30418, Value d_30419, double q2_30416, Value p_30413, Value out8_30403) { 
Value v_30420 = add(Value(q2_30416), d_30419);
return listed({({ Value t61088 = get(p_30413, NM(0), SITE(37696)); add(t61088, Value((num(get(p_30413, NM(110), SITE(37697))) * num(v_30420)))); }), Value((num(y_30418) - num(get(out8_30403, NM(33), SITE(37698))))), ({ Value t61089 = get(p_30413, NM(88), SITE(37699)); add(t61089, Value((num(get(p_30413, NM(97), SITE(37700))) * num(v_30420)))); })});
}
Value w3606(const Call& c) { (void)c; const double q2_30416 = num(c.fn->held_()[0]); const Value p_30413 = c.fn->held_()[1]; const Value out8_30403 = c.fn->held_()[2]; return Value(f3606(c[0], c[1], q2_30416, p_30413, out8_30403)); }
// tint4 99891
Value f3726(Value f3_31260, Value t_31261) { Globals& G = *now_; if (missing(t_31261)) t_31261 = Value(1.0); 
return ({ Arr* t62357 = array(2); spread(t62357, ({ const Value t62358 = f3_31260; ({ const Value t62359[] = {Value(function(w3727, "", 1, {t_31261}, 2))}; invoke(t62358, NM(41), SITE(38334), t62359, uint32_t(1)); }); })); t62357->push(Value(250.0)); const Value t62357r = call(G.four_3148, undefined, t62357->a, uint32_t(t62357->n)); keep(t62357); t62357r; });
}
// height 103489
Value f3950(Value X_32635, Value H0_32630, Value w_32627, Value m3_32628) { Globals& G = *now_; 
Value u_32636 = f3949(X_32635, m3_32628);
return (less(u_32636, Value(0.0), 2) ? H0_32630 : ({ const Value t64840[] = {H0_32630, ({ const Value t64841 = w_32627; ({ const Value t64842[] = {X_32635}; invoke(t64841, NM(344), SITE(40354), t64842, uint32_t(1)); }); }), u_32636}; call(G.mix_26, undefined, t64840, uint32_t(3)); }));
}
Value w3950(const Call& c) { (void)c; const Value H0_32630 = c.fn->held_()[0]; const Value w_32627 = c.fn->held_()[1]; const Value m3_32628 = c.fn->held_()[2]; return Value(f3950(c[0], H0_32630, w_32627, m3_32628)); }
// function 103632
Value w3970(const Call& c) { (void)c;   const double h4_32707 = num(c.fn->held_()[0]); const Value out8_32648 = c.fn->held_()[1]; const Value cache2_32653 = c.fn->held_()[2]; const Value sc_32646 = c.fn->held_()[3]; const Value S03_32650 = c.fn->held_()[4];  const Value t65102 = listOf(c[0]); Value X_32708 = element(t65102, 0.0); Value o_32709 = element(t65102, 1.0); 
return f3975(X_32708, o_32709, Value(h4_32707), out8_32648, cache2_32653, sc_32646, S03_32650);
}
// at14 103832
Value f3996(Value u_32942, Value v_32943, Value p_32933, Value e_32934, Value X_32935, double w_32936, double m3_32932) { Globals& G = *now_; 
return listed({Value(({ double t65389 = ({ Value t65388 = element(p_32933, 0.0); (num(t65388) - num(element(e_32934, 0.0))); }); (t65389 + ((num(element(X_32935, 0.0)) * num(u_32942)) * w_32936)); })), Value((({ double t65391 = ({ Value t65390 = element(p_32933, 1.0); (num(t65390) - num(element(e_32934, 1.0))); }); (t65391 + (num(v_32943) * G.TALL6_3319)); }) - (6.0 / m3_32932))), Value(({ double t65393 = ({ Value t65392 = element(p_32933, 2.0); (num(t65392) - num(element(e_32934, 2.0))); }); (t65393 + ((num(element(X_32935, 2.0)) * num(u_32942)) * w_32936)); })), Value((0.5 + (num(u_32942) * 0.5))), Value((1.0 - num(v_32943)))});
}
// Q 103895
Value f4001(Value x_32971, Value y_32972, Value c2_32959, Value X_32961, double r_32957) { 
return listed({({ Value t65436 = element(c2_32959, 0.0); add(t65436, Value(((num(element(X_32961, 0.0)) * num(x_32971)) * r_32957))); }), ({ Value t65437 = element(c2_32959, 1.0); add(t65437, Value(((num(y_32972) * r_32957) * 0.92))); }), ({ Value t65438 = element(c2_32959, 2.0); add(t65438, Value(((num(element(X_32961, 2.0)) * num(x_32971)) * r_32957))); })});
}
// function 104118
Value w4037(const Call& c) { (void)c;   const Value near13_33163 = c.fn->held_()[0]; const Value hh_33162 = c.fn->held_()[1]; const double H6_33146 = num(c.fn->held_()[2]); const Value a0_33158 = c.fn->held_()[3]; const Value b0_33159 = c.fn->held_()[4];  Value p_33183 = c[0]; 
return Value((f4031(p_33183, hh_33162, H6_33146, a0_33158, b0_33159) - 0.3));
}
// function 106473
Value w4115(const Call& c) { (void)c;   const Value b_33642 = c.fn->held_()[0];  Value v_33644 = c[0]; Value e_33645 = c[1]; 
return Value((num(element(b_33642, e_33645)) - num(v_33644)));
}
// function 106945
Value w4206(const Call& c) { (void)c;   const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34146 = c[0]; 
return ({ Value t67404 = element(p_34146, 2.0); f4185(t67404, element(p_34146, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
// function 107081
Value w4243(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value ring5_34050 = c.fn->held_()[1]; const Value nor_34053 = c.fn->held_()[2];  const Value t67511 = listOf(c[0]); Value a2_34265 = element(t67511, 0.0); Value b_34266 = element(t67511, 1.0); 
Value p_34267 = ({ const Value t67512[] = {element(element(ring5_34050, a2_34265), b_34266)}; call(q2_34251, undefined, t67512, uint32_t(1)); });
return made(SHAPE(614), {listed({Value((num(element(p_34267, 0.0)) * 0.996)), Value((num(element(p_34267, 1.0)) - 0.3)), element(p_34267, 2.0)}), ({ const Value t67513[] = {element(element(nor_34053, a2_34265), b_34266)}; call(q2_34251, undefined, t67513, uint32_t(1)); })});
}
// function 107415
Value w4306(const Call& c) { (void)c;   const Value r_34629 = c.fn->held_()[0];  Value p_34648 = c[0]; 
return ({ Arr* t67742 = array(2); spread(t67742, p_34648); t67742->push(r_34629); Value{t67742}; });
}
// front 108126
Value w4328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value low9_34726 = c.fn->held_()[1]; const Value s2_34723 = c.fn->held_()[2];  Value P14_34730 = c[0]; 
for (Walk t68066(({ const Value t68067 = get(q2_34722, NM(1763), SITE(42099)); truthy(t68067) ? t68067 : get(q2_34722, NM(104), SITE(42100)); })); t68066.next();) { Value t_34731 = t68066.now();
(void)({ const Value t68068 = P14_34730; ({ Arr* t68069 = array(1); spread(t68069, t_34731); const Value t68069r = invoke(t68068, NM(518), SITE(42101), t68069->a, uint32_t(t68069->n)); keep(t68069); t68069r; }); });
}
if (truthy(element(({ const Value t68070 = get(q2_34722, NM(1763), SITE(42102)); truthy(t68070) ? t68070 : get(q2_34722, NM(104), SITE(42103)); }), 0.0))) {
(void)({ const Value t68071[] = {P14_34730, Value(({ Value t68074 = element(element(({ const Value t68072 = get(q2_34722, NM(1763), SITE(42104)); truthy(t68072) ? t68072 : get(q2_34722, NM(104), SITE(42105)); }), 0.0), 0.0); (num(t68074) - (num(element(element(({ const Value t68073 = get(q2_34722, NM(1763), SITE(42106)); truthy(t68073) ? t68073 : get(q2_34722, NM(104), SITE(42107)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t68075 = get(q2_34722, NM(402), SITE(42108)); !t68075.none() ? t68075 : Value((num(low9_34726) - 8.0)); }), ({ const Value t68076 = get(q2_34722, NM(1271), SITE(42109)); !t68076.none() ? t68076 : Value(12.0); })}; call(G.below_3427, undefined, t68071, uint32_t(4)); });
}
(void)({ Value t68078; t68078 = ({ const Value t68079 = q2_34722; const Value t68080 = get(t68079, NM(436), SITE(42110)); if (t68080.none()) goto L68077; ({ const Value t68081[] = {P14_34730, Value(0.0)}; call(t68080, t68079, t68081, uint32_t(2)); }); }); L68077: t68078; });
(void)({ const Value t68082 = P14_34730; ({ const Value t68083[] = {({ const Value t68084[] = {s2_34723}; call(G.shell2_3418, undefined, t68084, uint32_t(1)); }), get(q2_34722, NM(156), SITE(42111))}; invoke(t68082, NM(166), SITE(42112), t68083, uint32_t(2)); }); });
(void)({ const Value t68085[] = {P14_34730, ({ const Value t68086[] = {s2_34723}; call(G.shell2_3418, undefined, t68086, uint32_t(1)); }), Value(function(w4329, "", 0, {q2_34722, P14_34730}, 2))}; call(G.inside9_3420, undefined, t68085, uint32_t(3)); });
(void)f4296(P14_34730, s2_34723, ({ const Value t68087 = get(q2_34722, NM(117), SITE(42113)); !t68087.none() ? t68087 : Value(0.35); }));
(void)({ const Value t68088 = q2_34722; ({ const Value t68089[] = {P14_34730}; invoke(t68088, NM(512), SITE(42114), t68089, uint32_t(1)); }); });
if (truthy(get(q2_34722, NM(1740), SITE(42115)))) {
(void)({ Arr* t68090 = array(4); t68090->push(P14_34730); spread(t68090, ({ const Value t68091 = get(q2_34722, NM(1740), SITE(42116)); ({ const Value t68092[] = {Value(0.0), Value(4.0)}; invoke(t68091, NM(197), SITE(42117), t68092, uint32_t(2)); }); })); t68090->push(Value(false)); t68090->push(element(get(q2_34722, NM(1740), SITE(42118)), 4.0)); const Value t68090r = call(G.bigear_3458, undefined, t68090->a, uint32_t(t68090->n)); keep(t68090); t68090r; });
}
if (!equal(get(q2_34722, NM(192), SITE(42119)), Value(0.0))) {
(void)({ const Value t68093 = P14_34730; ({ const Value t68094[] = {({ const Value t68095[] = {s2_34723}; call(G.shell2_3418, undefined, t68095, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t68093, NM(168), SITE(42120), t68094, uint32_t(4)); }); });
}
(void)({ Value t68097; t68097 = ({ const Value t68098 = q2_34722; const Value t68099 = get(t68098, NM(459), SITE(42121)); if (t68099.none()) goto L68096; ({ const Value t68100[] = {P14_34730, Value(0.0)}; call(t68099, t68098, t68100, uint32_t(2)); }); }); L68096: t68097; });
return undefined;
}
// function 108131
Value w4329(const Call& c) { (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value P14_34730 = c.fn->held_()[1];   
return ({ Value t68102; t68102 = ({ const Value t68103 = q2_34722; const Value t68104 = get(t68103, NM(625), SITE(42122)); if (t68104.none()) goto L68101; ({ const Value t68105[] = {P14_34730}; call(t68104, t68103, t68105, uint32_t(1)); }); }); L68101: t68102; });
}
// wallfront 109576
Value f4335(Value P14_34758, Value s2_34759, Value unit3_34760) { Globals& G = *now_; 
Value w_34761 = element(element(s2_34759, 1.0), 0.0); Value h4_34762 = element(element(s2_34759, (num(lengthOf(s2_34759, SITE(42164))) - 1.0)), 1.0);
(void)({ const Value t68220 = P14_34758; ({ const Value t68221[] = {({ const Value t68222[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t68222, uint32_t(4)); }), TX(2434)}; invoke(t68220, NM(76), SITE(42165), t68221, uint32_t(2)); }); });
for (Walk t68223(listed({Value(40.0), Value(80.0)})); t68223.next();) { Value x_34763 = t68223.now();
(void)({ const Value t68224 = P14_34758; ({ const Value t68225[] = {glue({TX(1625), x_34763, TX(2450), x_34763, TX(25), Value((num(h4_34762) - 12.0))}), Value(0.8), TX(2429), Value(0.4)}; invoke(t68224, NM(1753), SITE(42166), t68225, uint32_t(4)); }); });
}
(void)({ const Value t68226[] = {P14_34758, Value((num(w_34761) - 12.0)), Value((num(h4_34762) - 9.0)), TX(1578)}; call(G.tops_3492, undefined, t68226, uint32_t(4)); });
if (truthy(unit3_34760)) {
{
Value d_34764 = ({ const Value t68227[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t68227, uint32_t(7)); });
(void)({ const Value t68228 = P14_34758; ({ const Value t68229[] = {d_34764, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t68228, NM(166), SITE(42167), t68229, uint32_t(2)); }); });
(void)({ const Value t68230 = P14_34758; ({ const Value t68231[] = {d_34764, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68230, NM(201), SITE(42168), t68231, uint32_t(4)); }); });
(void)({ const Value t68232 = P14_34758; ({ const Value t68233[] = {d_34764, Value(0.7), TX(1414), Value(0.7)}; invoke(t68232, NM(168), SITE(42169), t68233, uint32_t(4)); }); });
(void)({ const Value t68234[] = {P14_34758, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3476, undefined, t68234, uint32_t(6)); });
(void)({ const Value t68235[] = {P14_34758, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3476, undefined, t68235, uint32_t(6)); });
}
}
return undefined;
}
// stern 109903
Value f4347(Value P14_34835, double top2_34836, Value o_34837) { Globals& G = *now_; if (missing(o_34837)) o_34837 = Value(object()); 
Value w_34838 = ({ const Value t68411 = get(o_34837, NM(30), SITE(42249)); !t68411.none() ? t68411 : Value(118.0); }); Value y_34839 = ({ const Value t68412 = get(o_34837, NM(33), SITE(42250)); !t68412.none() ? t68412 : Value((top2_34836 - 20.0)); }); Value t_34840 = ({ const Value t68413 = get(o_34837, NM(68), SITE(42251)); truthy(t68413) ? t68413 : TX(1812); });
(void)({ const Value t68414 = P14_34835; ({ const Value t68415[] = {({ const Value t68416[] = {Value((num(w_34838) - 54.0)), Value(20.0), Value((num(w_34838) - 4.0)), Value((top2_34836 - 6.0)), Value(1.0)}; call(G.bx_3413, undefined, t68416, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t68414, NM(76), SITE(42252), t68415, uint32_t(2)); }); });
(void)({ const Value t68417 = P14_34835; ({ const Value t68418[] = {({ const Value t68419[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_34836)}; call(G.bx_3413, undefined, t68419, uint32_t(4)); }), TX(2434)}; invoke(t68417, NM(76), SITE(42253), t68418, uint32_t(2)); }); });
(void)({ const Value t68420[] = {P14_34835, Value((top2_34836 - 12.0)), w_34838}; call(G.deck3_3497, undefined, t68420, uint32_t(3)); });
(void)({ const Value t68421 = P14_34835; ({ const Value t68422[] = {({ const Value t68423[] = {Value((num(w_34838) - 44.0)), Value((num(y_34839) - 14.0)), w_34838, add(y_34839, Value(2.0)), Value(2.0)}; call(G.bx_3413, undefined, t68423, uint32_t(5)); }), TX(2434)}; invoke(t68421, NM(76), SITE(42254), t68422, uint32_t(2)); }); });
(void)({ const Value t68424[] = {P14_34835, listed({listed({Value((num(w_34838) - 42.0)), Value((num(y_34839) - 12.0))}), listed({Value((num(w_34838) - 2.0)), Value((num(y_34839) - 12.0))}), listed({Value((num(w_34838) - 2.0)), y_34839}), listed({Value((num(w_34838) - 42.0)), y_34839})}), TX(2449), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t68424, uint32_t(6)); });
if (!equal(get(o_34837, NM(550), SITE(42255)), Value(0.0))) {
{
Value d_34841 = ({ const Value t68425[] = {Value(((-num(w_34838)) + 8.0)), Value(42.0), Value((num(w_34838) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3413, undefined, t68425, uint32_t(5)); });
(void)({ const Value t68426 = P14_34835; ({ const Value t68427[] = {d_34841, TX(2448)}; invoke(t68426, NM(166), SITE(42256), t68427, uint32_t(2)); }); });
(void)({ const Value t68428 = P14_34835; ({ const Value t68429[] = {d_34841, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68428, NM(201), SITE(42257), t68429, uint32_t(4)); }); });
}
}
(void)({ const Value t68430[] = {P14_34835, Value((num(y_34839) - 6.0)), t_34840, ({ const Value t68431 = get(o_34837, NM(1767), SITE(42258)); !t68431.none() ? t68431 : Value(((-num(w_34838)) * 0.28)); }), get(o_34837, NM(263), SITE(42259))}; call(G.plate4_6160, undefined, t68430, uint32_t(5)); });
return undefined;
}
// brush 112320
Value f4364(Value P14_34930) { Globals& G = *now_; 
double x_34931 = 82.0;
{ double i_34932 = 0.0;
for (; (i_34932 < 15.0); (i_34932 = (i_34932 + 1.0))) {
{
double a2_34933 = (((i_34932 / 14.0) - 0.5) * 2.0);
(void)({ const Value t68787 = P14_34930; ({ const Value t68788[] = {glue({TX(1625), ({ const Value t68789[] = {Value((x_34931 + (a2_34933 * 9.0)))}; call(G.N4_3410, undefined, t68789, uint32_t(1)); }), TX(2488), ({ const Value t68790[] = {Value((x_34931 + (a2_34933 * 22.0)))}; call(G.N4_3410, undefined, t68790, uint32_t(1)); }), TX(25), ({ const Value t68791[] = {Value((2.0 + ((2.0 * a2_34933) * a2_34933)))}; call(G.N4_3410, undefined, t68791, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_34932) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t68787, NM(1753), SITE(42387), t68788, uint32_t(4)); }); });
}
} }
(void)({ const Value t68792 = P14_34930; ({ const Value t68793[] = {({ const Value t68794[] = {Value(x_34931), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3414, undefined, t68794, uint32_t(4)); }), TX(2448)}; invoke(t68792, NM(76), SITE(42388), t68793, uint32_t(2)); }); });
(void)({ const Value t68795 = P14_34930; ({ const Value t68796[] = {({ const Value t68797[] = {Value(x_34931), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3414, undefined, t68797, uint32_t(4)); }), Value(0.6), TX(1414), Value(0.7)}; invoke(t68795, NM(1753), SITE(42389), t68796, uint32_t(4)); }); });
return undefined;
}
// s2 124596
Value f4374(Value q2_34993) { 
return glue({({ const Value t68923 = element(q2_34993, 0.0); ({ const Value t68924[] = {Value(2.0)}; invoke(t68923, NM(157), SITE(42453), t68924, uint32_t(1)); }); }), TX(25), ({ const Value t68925 = element(q2_34993, 1.0); ({ const Value t68926[] = {Value(2.0)}; invoke(t68925, NM(157), SITE(42454), t68926, uint32_t(1)); }); })});
}
// function 125464
Value w4394(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35064 = c.fn->held_()[0];  Value h4_35074 = c[0]; 
return listed({add(get(h4_35074, NM(75), SITE(42543)), Value(20.0)), Value((num(get(h4_35074, NM(76), SITE(42544))) - 20.0)), Value((equal(get(h4_35074, NM(9), SITE(42546)), TX(2091)) ? 0.7 : (equal(get(h4_35074, NM(9), SITE(42545)), TX(174)) ? 1.6 : 3.0))), get(({ const Value t69037[] = {w_35064, h4_35074, Value((-1.0))}; call(G.linesOf_3205, undefined, t69037, uint32_t(3)); }), NM(1591), SITE(42547))});
}
// function 143422
Value w4534(const Call& c) { (void)c;   Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_36031 = c.fn->held_()[1]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_36046 = c[0]; 
return ({ const bool t70672 = f4594(x2_36046, FAULTS2_35932); t70672 ? Value(t70672) : ({ const Value t70671 = ({ const Value t70670 = get(b_36031, NM(619), SITE(43608)); !truthy(t70670) ? t70670 : Value(!truthy(f4583(b_36031))); }); !truthy(t70671) ? t70671 : Value(equal(get(element(FAULTS2_35932->v, get(x2_36046, NM(166), SITE(43609))), NM(1736), SITE(43610)), TX(242))); }); });
}
// function 145690
Value w4756(const Call& c) { (void)c;     Value g_36735 = c[0]; 
return add(TX(3066), g_36735);
}
// function 145805
Value w4769(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36759 = c.fn->held_()[0]; const Value s2_36754 = c.fn->held_()[1];  Value id_36778 = c[0]; 
return ({ const Value t73090 = ({ const Value t73086 = get(q2_36759, NM(1375), SITE(45820)); ({ const Value t73087[] = {get(element(G.RIVALS_4387, id_36778), NM(92), SITE(45821))}; invoke(t73086, NM(249), SITE(45822), t73087, uint32_t(1)); }); }); !truthy(t73090) ? t73090 : Value(({ Value t73089 = get(element(get(s2_36754, NM(1877), SITE(45823)), id_36778), NM(904), SITE(45824)); less(t73089, ({ const Value t73088[] = {s2_36754}; call(G.stamp2_4429, undefined, t73088, uint32_t(1)); }), 2); })); });
}
// function 145895
Value w4783(const Call& c) { (void)c;   const Value car3_36820 = c.fn->held_()[0];  Value q2_36825 = c[0]; 
return Value(({ Value t73227 = get(q2_36825, NM(1), SITE(45976)); equal(t73227, get(car3_36820, NM(1), SITE(45977))); }));
}
// drop3 146062
double f4795(Value f3_36882, Value v_36883, Value start3_36871) { 
return (looseEqual(v_36883, null) ? 0.0 : Jmax(0.0, (num(element(start3_36871, f3_36882)) - num(v_36883))));
}
// function 146597
Value w4860(const Call& c) { (void)c;     Value r_37088 = c[0]; 
return Value(!truthy(get(r_37088, NM(833), SITE(47259))));
}
// view9 146645
Value w4876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37110 = c[0]; Value t74493 = c[1]; if (t74493.undef()) t74493 = TX(2738); Value screen5_37111 = t74493; Value arg_37112 = c[2]; 
Value v_37113 = (truthy(get(s2_37110, NM(1935), SITE(47327))) ? ({ const Value t74494 = G.V2_4556; ({ const Value t74495[] = {s2_37110}; invoke(t74494, NM(1935), SITE(47318), t74495, uint32_t(1)); }); }) : (truthy(get(s2_37110, NM(459), SITE(47326))) ? ({ const Value t74496 = G.V2_4556; ({ const Value t74497[] = {s2_37110}; invoke(t74496, NM(1329), SITE(47319), t74497, uint32_t(1)); }); }) : (truthy(get(s2_37110, NM(1934), SITE(47325))) ? (equal(get(get(s2_37110, NM(1934), SITE(47322)), NM(1717), SITE(47323)), TX(501)) ? ({ const Value t74498 = G.V2_4556; ({ const Value t74499[] = {s2_37110}; invoke(t74498, NM(204), SITE(47320), t74499, uint32_t(1)); }); }) : ({ const Value t74500 = G.V2_4556; ({ const Value t74501[] = {s2_37110}; invoke(t74500, NM(2059), SITE(47321), t74501, uint32_t(1)); }); })) : ({ const Value t74503 = ({ const Value t74502 = element(G.V2_4556, screen5_37111); truthy(t74502) ? t74502 : get(G.V2_4556, NM(1826), SITE(47324)); }); ({ const Value t74504[] = {s2_37110, arg_37112}; call(t74503, undefined, t74504, uint32_t(2)); }); }))));
(void)({ const Value t74506 = v_37113; Value t74505 = get(t74506, NM(1882), SITE(47328)); if (!truthy(t74505)) { t74505 = ({ const Value t74507[] = {s2_37110}; call(G.base8_4554, undefined, t74507, uint32_t(1)); }); set(t74506, NM(1882), t74505, SITE(47329)); } t74505; });
(void)({ const Value t74509 = v_37113; Value t74508 = get(t74509, NM(1883), SITE(47330)); if (!truthy(t74508)) { t74508 = Value(array()); set(t74509, NM(1883), t74508, SITE(47331)); } t74508; });
for (Walk t74510(get(v_37113, NM(1883), SITE(47332))); t74510.next();) { Value g_37114 = t74510.now();
(void)({ const Value t74513 = ({ const Value t74511 = get(g_37114, NM(1879), SITE(47333)); ({ const Value t74512[] = {Value(function(w4877, "", 1, {s2_37110}, 2))}; invoke(t74511, NM(41), SITE(47334), t74512, uint32_t(1)); }); }); set(g_37114, NM(1879), t74513, SITE(47335)); t74513; });
}
return v_37113;
}
// function 149367
Value w5070(const Call& c) { (void)c;     Value p2_37843 = c[0]; 
(void)({ const Value t76162 = p2_37843; ({ const Value t76163[] = {Value(0.06), Value(0.02), Value(function(w5071, "", 1, {}, 2)), Value((-0.5))}; invoke(t76162, NM(410), SITE(48309), t76163, uint32_t(4)); }); });
return undefined;
}
// plan6 149693
Value f5094(Value i_37931, Value wide4_37932, Value G15_37933, Value q2_37934) { Globals& G = *now_; if (missing(wide4_37932)) wide4_37932 = Value(0.0); if (missing(q2_37934)) q2_37934 = Value(object()); 
Value A3_37935 = element(G.ART_1167, i_37931); double c2_37936 = (num(({ Value t76327 = get(A3_37935, NM(514), SITE(48381)); add(t76327, get(A3_37935, NM(512), SITE(48382))); })) / 2.0); double h4_37937 = ({ double t76328 = G.HALF5_4707; Jmax(t76328, (num(lengthOf(A3_37935, SITE(48383))) / 2.0)); }); double l_37938 = ((c2_37936 - h4_37937) - 0.22); double r_37939 = ((c2_37936 + h4_37937) + 0.2); Value W8_37940 = Value(array()); Value D9_37942 = ({ Value t76330 = G.PLACES6_4711; element(t76330, ({ const Value t76329 = get(q2_37934, NM(909), SITE(48384)); truthy(t76329) ? t76329 : TX(3112); })); });
if (equal(get(D9_37942, NM(9), SITE(48385)), TX(650))) {
{
(void)f5095(TX(3831), (c2_37936 - 1.05), 1.42, TX(1068), made(SHAPE(190), {listed({Value(1.25), Value(1.0)})}), W8_37940);
(void)f5095(TX(3832), (c2_37936 + 0.62), 0.02, TX(1068), made(SHAPE(190), {listed({Value(0.86), Value(2.02)})}), W8_37940);
(void)f5095(TX(3833), (c2_37936 + 1.62), 1.1, TX(1068), made(SHAPE(190), {listed({Value(0.36), Value(0.46)})}), W8_37940);
(void)f5095(TX(1736), (c2_37936 + 0.34), 1.75, TX(1068), made(SHAPE(190), {listed({Value(0.2), Value(0.16)})}), W8_37940);
(void)f5095(TX(3834), (c2_37936 + 0.97), 2.2, TX(1068), made(SHAPE(190), {listed({Value(0.18), Value(0.28)})}), W8_37940);
(void)f5095(TX(920), (l_37938 - 0.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.56), Value(1.07)})}), W8_37940);
(void)f5095(TX(3835), (r_37939 + 0.02), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.24), Value(0.5)})}), W8_37940);
}
}
if (equal(get(D9_37942, NM(9), SITE(48386)), TX(3836))) {
{
(void)f5095(TX(3837), (c2_37936 - 1.5), 0.02, TX(1068), made(SHAPE(190), {listed({Value(2.7), Value(2.7)})}), W8_37940);
(void)f5095(TX(3838), (c2_37936 + 1.45), 1.9, TX(1068), made(SHAPE(190), {listed({Value(0.16), Value(0.16)})}), W8_37940);
(void)f5095(TX(1795), (r_37939 - 0.05), 0.0, TX(3523), made(SHAPE(190), {listed({Value(1.15), Value(1.35)})}), W8_37940);
(void)f5095(TX(3839), (l_37938 - 0.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.36), Value(0.72)})}), W8_37940);
}
}
if (equal(get(D9_37942, NM(9), SITE(48387)), TX(1950))) {
{
(void)f5095(TX(1736), (c2_37936 - 0.1), 2.12, TX(1068), made(SHAPE(190), {listed({Value(0.34), Value(0.22)})}), W8_37940);
(void)f5095(TX(2143), (l_37938 - 0.34), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.16), Value(0.95)})}), W8_37940);
(void)f5095(TX(3840), (r_37939 + 0.15), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.78), Value(1.0)})}), W8_37940);
}
}
if (equal(get(D9_37942, NM(9), SITE(48388)), TX(3093))) {
{
(void)f5095(TX(3841), (r_37939 - 0.35), 0.02, TX(3523), made(SHAPE(190), {listed({Value(2.2), Value(2.5)})}), W8_37940);
(void)f5095(TX(3842), (r_37939 + 0.1), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.52), Value(0.4)})}), W8_37940);
(void)f5095(TX(651), (l_37938 - 1.0), 0.02, TX(1068), made(SHAPE(190), {listed({Value(0.8), Value(1.3)})}), W8_37940);
}
}
return made(SHAPE(834), {W8_37940, ({ const Value t76331 = global(NM(2), SITE(48389)); ({ const Value t76332[] = {({ const Value t76333 = W8_37940; ({ const Value t76334[] = {Value(function(w5096, "", 1, {}, 2))}; invoke(t76333, NM(41), SITE(48390), t76334, uint32_t(1)); }); })}; invoke(t76331, NM(1065), SITE(48391), t76332, uint32_t(1)); }); }), Value(l_37938), Value(r_37939), Value(c2_37936), Value(1.0), ({ const Value t76335 = get(q2_37934, NM(909), SITE(48392)); truthy(t76335) ? t76335 : TX(3112); }), Value((l_37938 - 0.72)), Value((l_37938 - 0.06)), (equal(get(D9_37942, NM(9), SITE(48393)), TX(650)) ? listed({Value((c2_37936 - 2.35)), Value((c2_37936 + 2.45))}) : listed({Value((c2_37936 - 1.9)), Value((c2_37936 + 2.25))})), Value(Jmax((r_37939 + 0.5), (c2_37936 + 2.95)))});
}
Value w5094(const Call& c) { (void)c;  return Value(f5094(c[0], c[1], c[2], c[3])); }
// function 149803
Value w5110(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1];  Value p2_38015 = c[0]; 
(void)({ const Value t76568 = p2_38015; ({ const Value t76569[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t76570[] = {get(D9_37961, NM(1037), SITE(48540))}; call(dim10_37963, undefined, t76570, uint32_t(1)); })}; invoke(t76568, NM(108), SITE(48541), t76569, uint32_t(5)); }); });
(void)({ const Value t76571 = p2_38015; ({ const Value t76572[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t76573[] = {get(D9_37961, NM(1037), SITE(48542))}; call(dim10_37963, undefined, t76573, uint32_t(1)); })}; invoke(t76571, NM(108), SITE(48543), t76572, uint32_t(5)); }); });
return undefined;
}
// plan7 150210
Value f5138(Value i_38084, Value wide4_38085, Value G15_38086, Value q2_38087) { Globals& G = *now_; if (missing(wide4_38085)) wide4_38085 = Value(0.0); if (missing(q2_38087)) q2_38087 = Value(object()); 
if (truthy(({ const Value t76935 = G15_38086; !truthy(t76935) ? t76935 : Value(!truthy(({ const Value t76934[] = {G15_38086}; call(G.fits2_4733, undefined, t76934, uint32_t(1)); }))); }))) {
return f5094(i_38084, wide4_38085, G15_38086, made(SHAPE(835), {TX(3112)}));
}
Value H6_38088 = ({ const Value t76936 = get(q2_38087, NM(426), SITE(48677)); truthy(t76936) ? t76936 : G.NONE7_4735; }); Value A3_38089 = element(G.ART_1167, i_38084); double c2_38090 = (num(({ Value t76937 = get(A3_38089, NM(514), SITE(48678)); add(t76937, get(A3_38089, NM(512), SITE(48679))); })) / 2.0); double h4_38091 = ({ double t76938 = G.HALF6_4732; Jmax(t76938, (num(lengthOf(A3_38089, SITE(48680))) / 2.0)); }); double l_38092 = ((c2_38090 - h4_38091) - 0.22); double r_38093 = ((c2_38090 + h4_38091) + 0.2); Value W8_38094 = Value(array()); Value bench2_38096 = ({ const Value t76939[] = {H6_38088, TX(1796)}; call(G.has7_4737, undefined, t76939, uint32_t(2)); });
(void)f5139(TX(1796), (l_38092 - 1.62), 0.0, TX(3523), made(SHAPE(190), {(truthy(bench2_38096) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_4724, NM(2116), SITE(48681)))}), W8_38094);
double top2_38097 = (truthy(bench2_38096) ? 0.88 : 0.8);
if (truthy(bench2_38096)) {
(void)f5139(TX(3525), (l_38092 - 0.5), 0.88, TX(1796), undefined, W8_38094);
}
(void)f5139(TX(3526), (l_38092 - 1.56), top2_38097, TX(1796), undefined, W8_38094);
(void)f5139(TX(3926), (l_38092 - 1.14), top2_38097, TX(1796), made(SHAPE(190), {listed({Value(0.3), Value(0.06)})}), W8_38094);
(void)f5139(TX(1071), (l_38092 - 0.74), top2_38097, TX(1796), made(SHAPE(190), {listed({Value(0.16), Value(0.09)})}), W8_38094);
(void)f5139(TX(3927), (l_38092 - 1.6), 1.24, TX(1068), made(SHAPE(190), {listed({Value(1.25), Value(0.78)})}), W8_38094);
(void)f5139(TX(3530), (c2_38090 - 2.0), 1.4, TX(1068), made(SHAPE(190), {listed({Value(0.92), Value(0.72)})}), W8_38094);
(void)f5139(TX(3531), (c2_38090 - 0.94), 1.42, TX(1068), made(SHAPE(190), {listed({Value(0.4), Value(0.59)})}), W8_38094);
(void)f5139(TX(138), (c2_38090 - 0.34), 1.9, TX(1068), made(SHAPE(190), {listed({Value(1.7), Value(0.03)})}), W8_38094);
(void)({ const Value t76942 = ({ const Value t76940 = get(H6_38088, NM(1344), SITE(48682)); ({ const Value t76941[] = {Value((-2.0))}; invoke(t76940, NM(197), SITE(48683), t76941, uint32_t(1)); }); }); ({ const Value t76943[] = {Value(function(w5140, "", 2, {Value(c2_38090), W8_38094}, 2))}; invoke(t76942, NM(12), SITE(48684), t76943, uint32_t(1)); }); });
{ double n3_38107 = 0.0;
for (; ({ double t76945 = n3_38107; (t76945 < Jmin(5.0, num(get(H6_38088, NM(1937), SITE(48685))))); }); (n3_38107 = (n3_38107 + 1.0))) {
(void)({ Value t76946 = add(TX(613), Value(n3_38107)); double t76947 = ((c2_38090 + 1.12) - (n3_38107 * 0.15)); f5139(t76946, t76947, 1.93, TX(138), made(SHAPE(190), {listed({Value(0.13), Value(0.24)})}), W8_38094); });
} }
(void)f5139(TX(3539), (c2_38090 - 0.34), 1.36, TX(1068), made(SHAPE(190), {listed({Value(1.7), Value(0.03)})}), W8_38094);
(void)f5139(TX(3928), (c2_38090 - 0.3), 1.39, TX(3539), made(SHAPE(190), {listed({Value(0.62), Value(0.2)})}), W8_38094);
if (truthy(get(get(H6_38088, NM(57), SITE(48686)), NM(1027), SITE(48687)))) {
(void)f5139(TX(2534), (c2_38090 + 0.42), 1.39, TX(3539), made(SHAPE(190), {listed({Value(0.3), Value(0.26)})}), W8_38094);
}
(void)f5139(TX(3690), (c2_38090 + 0.8), 1.39, TX(3539), made(SHAPE(190), {listed({Value(0.46), Value(0.15)})}), W8_38094);
(void)f5139(TX(3929), (c2_38090 + 1.52), 1.72, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.24)})}), W8_38094);
if (truthy(get(H6_38088, NM(992), SITE(48688)))) {
(void)f5139(TX(2592), (c2_38090 + 1.56), 1.2, TX(1068), made(SHAPE(190), {listed({Value(0.3), Value(0.4)})}), W8_38094);
}
(void)f5139(TX(3930), (r_38093 + 0.04), 0.0, TX(3523), undefined, W8_38094);
(void)f5139(TX(3931), (r_38093 + 0.1), 0.85, TX(3930), made(SHAPE(190), {listed({Value(0.2), Value(0.26)})}), W8_38094);
(void)f5139(TX(3932), (r_38093 + 0.14), 1.42, TX(1068), undefined, W8_38094);
(void)f5139(TX(629), (r_38093 + 0.76), 0.0, TX(3523), undefined, W8_38094);
(void)f5139(TX(3933), (r_38093 + 0.92), 2.24, TX(1068), made(SHAPE(190), {listed({Value(0.14), Value(0.06)})}), W8_38094);
if (truthy(get(get(H6_38088, NM(57), SITE(48689)), NM(2117), SITE(48690)))) {
(void)f5139(TX(2824), (r_38093 + 0.8), 1.44, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.32)})}), W8_38094);
}
if (truthy(lengthOf(get(H6_38088, NM(1897), SITE(48691)), SITE(48692)))) {
(void)f5139(TX(16), (r_38093 + 1.38), 0.0, TX(3523), made(SHAPE(794), {TX(3934)}), W8_38094);
} else {
if (truthy(({ const Value t76948[] = {H6_38088, TX(3645)}; call(G.has7_4737, undefined, t76948, uint32_t(2)); }))) {
(void)f5139(TX(3645), (r_38093 + 1.42), 0.0, TX(3523), undefined, W8_38094);
} else {
(void)f5139(TX(3935), (r_38093 + 1.42), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.5), Value(0.9)})}), W8_38094);
}
}
(void)f5139(TX(902), (r_38093 + 1.46), 1.06, TX(1068), made(SHAPE(190), {listed({Value(0.56), Value(1.1)})}), W8_38094);
if (less(wide4_38085, Value(0.9), 1)) {
(void)f5139(TX(1115), (l_38092 - 2.12), 0.0, TX(3523), undefined, W8_38094);
}
if (truthy(({ const Value t76951 = ({ const bool t76950 = less(wide4_38085, Value(0.75), 1); !t76950 ? Value(t76950) : ({ const Value t76949[] = {H6_38088, TX(3645)}; call(G.has7_4737, undefined, t76949, uint32_t(2)); }); }); !truthy(t76951) ? t76951 : lengthOf(get(H6_38088, NM(1897), SITE(48693)), SITE(48694)); }))) {
(void)f5139(TX(3645), (r_38093 + 2.3), 0.0, TX(3523), undefined, W8_38094);
}
if (truthy(({ const Value t76952[] = {H6_38088, TX(3936)}; call(G.has7_4737, undefined, t76952, uint32_t(2)); }))) {
(void)f5139(TX(3524), (l_38092 - 1.42), 0.155, TX(1796), undefined, W8_38094);
}
return made(SHAPE(836), {W8_38094, ({ const Value t76953 = global(NM(2), SITE(48695)); ({ const Value t76954[] = {({ const Value t76955 = W8_38094; ({ const Value t76956[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t76955, NM(41), SITE(48696), t76956, uint32_t(1)); }); })}; invoke(t76953, NM(1065), SITE(48697), t76954, uint32_t(1)); }); }), Value(l_38092), Value(r_38093), Value(c2_38090), Value((l_38092 - 0.62)), Value((l_38092 - 0.06)), H6_38088, Value(top2_38097), Value((c2_38090 + 0.15)), Value((r_38093 + 0.34)), Value(1.0)});
}
Value w5138(const Call& c) { (void)c;  return Value(f5138(c[0], c[1], c[2], c[3])); }
// cooks 152005
Value f5295(Value c2_38536, Value d_38537) { Globals& G = *now_; 
const Value t78176 = c2_38536; needObject(t78176); Value P14_38538 = get(t78176, NM(614), SITE(49393)); Value G15_38539 = get(t78176, NM(404), SITE(49394)); Value X_38540 = add(get(G15_38539, NM(512), SITE(49395)), Value(0.95)); double dies_38541 = 6.6; double len_38542 = 15.6; double mid6_38543 = ((num(add(add(get(G15_38539, NM(514), SITE(49396)), X_38540), Value(1.0))) / 2.0) + 0.15); Value pitch_38545 = get(({ const Value t78177[] = {d_38537}; call(G.low7_4795, undefined, t78177, uint32_t(1)); }), NM(152), SITE(49397));
return made(SHAPE(851), {Value(len_38542), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_38541), Value(function(w5297, "view", 1, {G15_38539, Value(mid6_38543)}, 2)), listed({listed({Value(1.5), TX(2639), TX(4142)}), listed({Value(7.4), TX(2639), TX(4143)})}), listed({listed({Value(dies_38541), TX(1396), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4153), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4153), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4144), Value(0.0), Value(0.5), Value(len_38542)})}), Value(function(w5298, "at", 1, {Value(dies_38541), X_38540, G15_38539, d_38537, pitch_38545, Value(len_38542)}, 0))});
}
Value w5295(const Call& c) { (void)c;  return Value(f5295(c[0], c[1])); }
// at 152026
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38566 = c.fn->held_()[0]; const Value X_38570 = c.fn->held_()[1]; const Value P14_38565 = c.fn->held_()[2]; const Value d_38564 = c.fn->held_()[3]; const double dies_38568 = num(c.fn->held_()[4]); const Value pitch_38571 = c.fn->held_()[5]; const double len_38569 = num(c.fn->held_()[6]);  Value t_38574 = c[0]; 
double dx_38575 = f5306(t_38574); Value m3_38576 = ({ Value t78223 = listed({listed({Value(0.0), get(G15_38566, NM(110), SITE(49414)), TX(51), made(SHAPE(860), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G15_38566, NM(110), SITE(49415))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value(6.4), X_38570, TX(978), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.4), X_38570, TX(782), made(SHAPE(177), {Value((-1.0))})})}); f4980(t_38574, TX(2726), t78223, Value(object())); }); Value h4_38577 = ({ Value t78224 = listed({listed({Value(0.0), add(get(P14_38565, NM(272), SITE(49416)), Value(0.5)), TX(51)}), listed({Value(5.0), add(get(P14_38565, NM(272), SITE(49417)), Value(0.5)), TX(51)}), listed({Value(8.0), add(X_38570, Value(0.8)), TX(909), made(SHAPE(98), {TX(4155)})})}); f4980(t_38574, TX(4084), t78224, made(SHAPE(177), {Value((-1.0))})); });
if (equal(get(h4_38577, NM(95), SITE(49418)), TX(909))) {
{
(void)eraseName(h4_38577, NM(10));
}
}
return made(SHAPE(861), {({ Obj* t78225 = object(8); t78225->put(NM(202), Value(dx_38575)); t78225->put(NM(1084), Value(less(t_38574, Value(4.5), 0))); t78225->put(NM(521), Value((dx_38575 / num(get(get(G15_38566, NM(336), SITE(49419)), NM(108), SITE(49420)))))); t78225->put(NM(450), Value((dx_38575 / num(get(get(G15_38566, NM(336), SITE(49421)), NM(108), SITE(49422)))))); t78225->put(NM(438), Value(0.0)); copyInto(t78225, ({ const Value t78226[] = {d_38564}; call(G.low7_4795, undefined, t78226, uint32_t(1)); })); t78225->put(NM(26), Value(true)); t78225->put(NM(2112), Value((less(t_38574, Value(dies_38568), 0) ? (0.014 * std::sin((num(t_38574) * 60.0))) : 0.0))); Value{t78225}; }), ({ const Value t78227 = listed({(truthy(get(m3_38576, NM(908), SITE(49423))) ? null : m3_38576), h4_38577}); ({ const Value t78228[] = {global(NM(481), SITE(49424))}; invoke(t78227, NM(4), SITE(49425), t78228, uint32_t(1)); }); }), listed({({ const Value t78229[] = {d_38564, G15_38566, pitch_38571, Value(dx_38575), Value(0.0), made(SHAPE(867), {Value((0.9 * (1.0 - num(({ const Value t78230[] = {t_38574, Value(4.0), Value(10.0)}; call(G.S19_4773, undefined, t78230, uint32_t(3)); })))))})}; call(G.ghost_4798, undefined, t78229, uint32_t(6)); })}), Value(function(w5309, "fx", 2, {G15_38566, t_38574, Value(len_38569), Value(dx_38575)}, 2)), listed({Value(function(w5310, "", 1, {h4_38577}, 2))})});
}
// slide3 152057
Value f5320(Value t_38619, double x02_38614, Value G15_38611, double t0_38613) { Globals& G = *now_; 
return ({ const Value t78278[] = {Value(x02_38614), Value((num(get(G15_38611, NM(514), SITE(49452))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_38619) - t0_38613))) * 1.8))))}; call(G.mix25_4768, undefined, t78278, uint32_t(3)); });
}
// function 152122
Value w5345(const Call& c) { (void)c;   const bool second2_38682 = truthy(c.fn->held_()[0]); const Value lx2_38686 = c.fn->held_()[1]; const Value t_38680 = c.fn->held_()[2]; const Value up6_38684 = c.fn->held_()[3]; const bool off3_38685 = truthy(c.fn->held_()[4]); const Value P14_38671 = c.fn->held_()[5];  Value p_38691 = c[0]; 
if (second2_38682) {
{
(void)({ const Value t78416 = p_38691; ({ const Value t78417[] = {lx2_38686, Value(0.0), Value(function(w5346, "", 1, {t_38680, up6_38684, Value(off3_38685)}, 2))}; invoke(t78416, NM(410), SITE(49568), t78417, uint32_t(3)); }); });
(void)({ const Value t78418 = p_38691; ({ const Value t78419[] = {Value((num(get(P14_38671, NM(110), SITE(49569))) - 1.55)), Value(0.0), Value(function(w5349, "", 1, {}, 2))}; invoke(t78418, NM(410), SITE(49570), t78419, uint32_t(3)); }); });
(void)({ const Value t78420 = p_38691; ({ const Value t78421[] = {Value((num(get(P14_38671, NM(110), SITE(49571))) - 2.35)), Value(0.0), Value(function(w5350, "", 1, {}, 2))}; invoke(t78420, NM(410), SITE(49572), t78421, uint32_t(3)); }); });
}
}
return undefined;
}
// view 152202
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38769 = truthy(c.fn->held_()[0]); const Value X_38770 = c.fn->held_()[1];  Value t_38772 = c[0]; 
return (truthy(({ const bool t78546 = v_38769; !t78546 ? Value(t78546) : ({ const Value t78545[] = {t_38772, Value(4.2), Value(7.6)}; call(G.on6_4774, undefined, t78545, uint32_t(3)); }); })) ? listed({add(X_38770, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_38770, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 152247
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38801 = c[0]; 
return ({ const Value t78635[] = {p2_38801, Value(1.15)}; call(G.bow3_4811, undefined, t78635, uint32_t(2)); });
}
// draw 152630
Value w5456(const Call& c) { (void)c;   const Value X_39114 = c.fn->held_()[0]; const double arm3_39112 = num(c.fn->held_()[1]); const double L2_39113 = num(c.fn->held_()[2]); const double pump_39107 = num(c.fn->held_()[3]); const Value y_39105 = c.fn->held_()[4]; const Value G15_39104 = c.fn->held_()[5]; const Value d_39108 = c.fn->held_()[6]; const Value out8_39110 = c.fn->held_()[7];  Value p_39115 = c[0]; Value i_39116 = c[1]; Value t79211 = c[2]; if (t79211.undef()) t79211 = Value(object()); Value s2_39117 = t79211; 
(void)({ const Value t79212 = p_39115; ({ const Value t79213[] = {X_39114, Value(0.0), Value(function(w5457, "", 1, {Value(arm3_39112), Value(L2_39113), Value(pump_39107), i_39116, y_39105, s2_39117, G15_39104}, 2)), Value(0.0), d_39108, Value(1.0)}; invoke(t79212, NM(410), SITE(50058), t79213, uint32_t(6)); }); });
if (!equal(i_39116, ({ 0.0; undefined; }))) {
(void)({ const Value t79214 = p_39115; ({ const Value t79215[] = {Value((num(X_39114) - (num(d_39108) * num(out8_39110)))), y_39105, Value(function(w5458, "", 1, {i_39116, s2_39117}, 2)), ({ const Value t79216 = get(s2_39117, NM(2111), SITE(50059)); truthy(t79216) ? t79216 : Value(0.0); })}; invoke(t79214, NM(410), SITE(50060), t79215, uint32_t(4)); }); });
}
return undefined;
}
// function 152735
Value w5486(const Call& c) { (void)c;   const Value t_39212 = c.fn->held_()[0]; const Value hx7_39215 = c.fn->held_()[1]; const Value hy2_39216 = c.fn->held_()[2]; const bool gas_39210 = truthy(c.fn->held_()[3]);  Value p_39217 = c[0]; 
if (less(t_39212, Value(1.62), 0)) {
(void)({ const Value t79390 = p_39217; ({ const Value t79391[] = {hx7_39215, hy2_39216, Value(function(w5487, "", 1, {Value(gas_39210)}, 2))}; invoke(t79390, NM(410), SITE(50151), t79391, uint32_t(3)); }); });
}
return undefined;
}
// function 153167
Value w5521(const Call& c) { (void)c;   const Value visit3_39348 = c.fn->held_()[0]; const Value mem_39345 = c.fn->held_()[1];  Value id2_39354 = c[0]; 
return Value(((num(visit3_39348) - num(({ const Value t79621 = element(mem_39345, id2_39354); !t79621.none() ? t79621 : Value((-99.0)); }))) > 10.0));
}
// weeks3 153572
Value f5523(Value room7_39357, Value q2_39358) { Globals& G = *now_; 
Value w_39359 = ({ const Value t79625 = get(q2_39358, NM(1826), SITE(50299)); truthy(t79625) ? t79625 : Value(1.0); }); Value s2_39360 = ({ const Value t79626 = get(q2_39358, NM(1325), SITE(50300)); truthy(t79626) ? t79626 : w_39359; }); Value L2_39361 = ({ const Value t79627[] = {Value(((num(w_39359) - 1.0) / 19.0))}; call(G.clamp41_4854, undefined, t79627, uint32_t(1)); });
if (truthy(element(G.OWN9_4812, room7_39357))) {
return ({ const Value t79633 = ({ Value t79629; t79629 = ({ const Value t79630 = element(G.OWN9_4812, room7_39357); const Value t79631 = get(t79630, NM(1890), SITE(50301)); if (t79631.none()) goto L79628; ({ const Value t79632[] = {q2_39358, s2_39360, L2_39361}; call(t79631, t79630, t79632, uint32_t(3)); }); }); L79628: t79629; }); truthy(t79633) ? t79633 : Value(object()); });
}
if (equal(room7_39357, TX(2730))) {
return made(SHAPE(951), {Value(Jmod((std::floor((((num(w_39359) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_39360), 9.0)), ({ Value t79634 = listed({TX(3580), TX(4282), TX(4283), TX(4284), TX(4285)}); element(t79634, Jmod(num(s2_39360), 5.0)); }), Value((((3.0 - Jmod(num(s2_39360), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_39360), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t79635[] = {Value((num(s2_39360) / 14.0))}; call(G.clamp41_4854, undefined, t79635, uint32_t(1)); })}), ((Jmod(num(s2_39360), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_39360), 6.0) == 3.0) ? TX(2587) : Value(true))), Value((Jmod(num(s2_39360), 6.0) == 4.0)), Value((Jmod(num(s2_39360), 4.0) == 3.0)), ((Jmod(num(s2_39360), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_39360), 40.0) < 6.0) ? made(SHAPE(952), {Value(0.0), Value(1.0)}) : made(SHAPE(953), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_39360), 20.0) == 19.0) ? TX(3561) : TX(4286))});
}
return made(SHAPE(954), {Value((7.0 + std::floor((num(s2_39360) * 1.6)))), ({ const Value t79636[] = {add(Value(0.05), L2_39361)}; call(G.clamp41_4854, undefined, t79636, uint32_t(1)); }), ({ const Value t79637[] = {Value((0.15 + (num(L2_39361) * 0.85)))}; call(G.clamp41_4854, undefined, t79637, uint32_t(1)); })});
}
// function 155840
Value w5636(const Call& c) { (void)c;   const Value f3_39839 = c.fn->held_()[0];  Value o_39845 = c[0]; 
return Value(({ Value t80477 = get(o_39845, NM(1), SITE(50975)); equal(t80477, get(f3_39839, NM(1), SITE(50976))); }));
}
// tryOut 160633
Value f5661() { Globals& G = *now_; 
(void)f5660(undefined);
if (truthy(({ const bool t80790 = (!truthy(get(G.S36_5175, NM(2229), SITE(51325))) || !truthy(get(G.S36_5175, NM(2230), SITE(51326)))); t80790 ? Value(t80790) : get(G.S36_5175, NM(2191), SITE(51327)); }))) {
return undefined;
}
Value t0_39935 = ({ const Value t80791 = global(NM(1009), SITE(51328)); invoke(t80791, NM(919), SITE(51329), nullptr, uint32_t(0)); });
Box* ran2_39936 = box(Value(0.0)); Box* key7_39937 = box(Value(false));
(void)({ const Value t80792 = G.host3_5156; ({ const Value t80793[] = {TX(4384), made(SHAPE(58), {Value(true)})}; invoke(t80792, NM(2207), SITE(51330), t80793, uint32_t(2)); }); });
(void)({ const Value t80794 = G.host3_5156; ({ const Value t80795[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value(0.0)})}; invoke(t80794, NM(2207), SITE(51331), t80795, uint32_t(2)); }); });
(void)(G.trial_5198 = ({ const Value t80796[] = {Value(function(w5662, "", 0, {t0_39935, Value(reinterpret_cast<uint64_t>(ran2_39936), 0), Value(reinterpret_cast<uint64_t>(key7_39937), 0)}, 2)), Value(60.0)}; call(global(NM(2231), SITE(51332)), undefined, t80796, uint32_t(2)); }));
return undefined;
}
// function 160640
Value w5662(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_39935 = c.fn->held_()[0]; Box* ran2_39936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_39937 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_39938 = (num(({ const Value t80797 = global(NM(1009), SITE(51333)); invoke(t80797, NM(919), SITE(51334), nullptr, uint32_t(0)); })) - num(t0_39935)); Value t_39939 = get(G.host3_5156, NM(919), SITE(51335));
if (!equal(get(G.S36_5175, NM(296), SITE(51336)), TX(185))) {
return f5660(undefined);
}
if (truthy(ran2_39936->v)) {
{
double q2_39940 = ({ Value t80799 = ({ const Value t80798 = global(NM(1009), SITE(51337)); invoke(t80798, NM(919), SITE(51338), nullptr, uint32_t(0)); }); (num(t80799) - num(ran2_39936->v)); });
(void)({ const Value t80800 = G.host3_5156; ({ const Value t80801[] = {TX(4386), made(SHAPE(999), {Value((((q2_39940 > 1100.0) && (q2_39940 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t80800, NM(2207), SITE(51339), t80801, uint32_t(2)); }); });
if ((q2_39940 > 4200.0)) {
(void)f5660(Value(true));
}
return undefined;
}
}
if (((at14_39938 > 400.0) && !truthy(key7_39937->v))) {
{
(void)(key7_39937->v = Value(true));
(void)({ const Value t80802 = G.host3_5156; ({ const Value t80803[] = {TX(1134), made(SHAPE(58), {Value(true)})}; invoke(t80802, NM(2207), SITE(51340), t80803, uint32_t(2)); }); });
}
}
if (((at14_39938 > 700.0) && less(get(t_39939, NM(2211), SITE(51341)), Value(0.0), 1))) {
{
(void)(ran2_39936->v = ({ const Value t80804 = global(NM(1009), SITE(51342)); invoke(t80804, NM(919), SITE(51343), nullptr, uint32_t(0)); }));
(void)({ const Value t80805 = G.host3_5156; ({ const Value t80806[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t80805, NM(2207), SITE(51344), t80806, uint32_t(2)); }); });
}
} else {
if (((at14_39938 > 9000.0) || ((at14_39938 > 700.0) && less(get(t_39939, NM(1817), SITE(51345)), Value(0.0), 2)))) {
(void)f5660(Value(true));
}
}
return undefined;
}
// function 296
Value w5782(const Call& c) { (void)c;     Value a2_40256 = c[0]; Value b_40257 = c[1]; 
return Value((num(a2_40256) - num(b_40257)));
}
// wantOf 509
Value w5813(const Call& c) { Globals& G = *now_; (void)c;     Value land_40353 = c[0]; Value R3_40354 = c[1]; Value road6_40355 = c[2]; 
Value a2_40356 = ({ const Value t82767 = ({ Value t82764; t82764 = ({ const Value t82766 = ({ Value t82765 = G.USE_45; element(t82765, get(land_40353, NM(1), SITE(53415))); }); if (t82766.none()) goto L82763; element(t82766, road6_40355); }); L82763: t82764; }); truthy(t82767) ? t82767 : Value(object()); }); Value b_40357 = ({ const Value t82769 = get(R3_40354, NM(2392), SITE(53416)); truthy(t82769) ? t82769 : ((equal(get(R3_40354, NM(386), SITE(53418)), Value(3.0)) && equal(road6_40355, TX(167))) ? made(SHAPE(1032), {Value(1.0)}) : ((equal(get(R3_40354, NM(386), SITE(53417)), Value(2.0)) && !equal(road6_40355, TX(167))) ? ({ Obj* t82768 = object(1); { const Name k_ = nameOf((equal(road6_40355, TX(40)) ? TX(2097) : TX(4679))); t82768->put(k_, Value(1.0)); } Value{t82768}; }) : null)); });
return (truthy(b_40357) ? b_40357 : a2_40356);
}
// step 702
Value w5832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_40407 = c[0]; Value dt_40408 = c[1]; Value t82878 = c[2]; if (t82878.undef()) t82878 = Value(object()); Value o_40409 = t82878; 
if ((less(dt_40408, Value(0.004), 1) && less(dt_40408, Value(0.2), 0))) {
(void)({ const Value t82883 = ({ Value t82882 = ({ const Value t82879 = get(self, NM(937), SITE(53488)); truthy(t82879) ? t82879 : Value((1.0 / 60.0)); }); add(t82882, Value((({ Value t82881 = dt_40408; (num(t82881) - num(({ const Value t82880 = get(self, NM(937), SITE(53489)); truthy(t82880) ? t82880 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(937), t82883, SITE(53490)); t82883; });
}
(void)({ const Value t82884 = t_40407; set(self, NM(104), t82884, SITE(53491)); t82884; });
(void)(dt_40408 = ({ const Value t82885[] = {dt_40408, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t82885, uint32_t(3)); }));
Value vel_40410 = ({ const Value t82887 = get(t_40407, NM(1385), SITE(53492)); !t82887.none() ? t82887 : Value((num(({ const Value t82886 = get(t_40407, NM(1777), SITE(53493)); truthy(t82886) ? t82886 : Value(0.0); })) / 3.6)); }); Value want_40411 = ({ const Value t82889 = ({ Value t82888 = G.HOW_76; element(t82888, get(G.set_72, NM(2398), SITE(53494))); }); !t82889.none() ? t82889 : Value(1.0); }); double q2_40412 = (equal(get(self, NM(2273), SITE(53497)), null) ? 0.0 : ({ Value t82890 = get(t_40407, NM(104), SITE(53495)); (num(t82890) - num(get(self, NM(2273), SITE(53496)))); })); bool fresh4_40413 = (((equal(get(self, NM(2273), SITE(53498)), null) || (q2_40412 < 0.0)) || (q2_40412 > 2.5)) || (std::fabs((num(vel_40410) - num(get(self, NM(1096), SITE(53499))))) > ((60.0 * Jmax(q2_40412, 0.02)) + 4.0)));
(void)({ const Value t82891 = get(t_40407, NM(104), SITE(53500)); set(self, NM(2273), t82891, SITE(53501)); t82891; });
if ((equal(get(self, NM(117), SITE(53502)), null) || fresh4_40413)) {
(void)({ const Value t82892 = want_40411; set(self, NM(117), t82892, SITE(53503)); t82892; });
} else {
{
(void)({ const Value t82893 = self; const Value t82895 = get(t82893, NM(117), SITE(53504)); const Value t82896 = add(t82895, Value(({ double t82897 = (num(want_40411) - num(get(self, NM(117), SITE(53505)))); (t82897 * (1.0 - std::exp(((-num(dt_40408)) * 3.0)))); }))); set(t82893, NM(117), t82896, SITE(53506)); t82896; });
if ((std::fabs((num(get(self, NM(117), SITE(53507))) - num(want_40411))) < 0.004)) {
(void)({ const Value t82898 = want_40411; set(self, NM(117), t82898, SITE(53508)); t82898; });
}
}
}
Value k_40414 = get(self, NM(117), SITE(53509));
if (!truthy(k_40414)) {
{
(void)({ const Value t82899 = vel_40410; set(self, NM(1096), t82899, SITE(53510)); t82899; });
Value l_40444 = get(self, NM(2273), SITE(53511));
(void)({ const Value t82900 = self; invoke(t82900, NM(2394), SITE(53512), nullptr, uint32_t(0)); });
(void)({ const Value t82901 = l_40444; set(self, NM(2273), t82901, SITE(53513)); t82901; });
(void)({ const Value t82902 = vel_40410; set(self, NM(150), t82902, SITE(53514)); t82902; });
return self;
}
}
(void)({ const bool t82903 = true; set(self, NM(81), Value(t82903), SITE(53515)); t82903; });
Value a2_40415 = (fresh4_40413 ? Value(0.0) : ((q2_40412 > 0.0001) ? ({ const Value t82904[] = {Value(({ double t82905 = ((num(vel_40410) - num(get(self, NM(1096), SITE(53516)))) / q2_40412); (t82905 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t82904, uint32_t(3)); }) : ({ const Value t82906 = get(self, NM(75), SITE(53517)); truthy(t82906) ? t82906 : Value(0.0); }))); double v_40416 = std::fabs(num(vel_40410)); double dir_40417 = (less(vel_40410, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t82907 = vel_40410; set(self, NM(1096), t82907, SITE(53518)); t82907; });
(void)({ const Value t82908 = a2_40415; set(self, NM(75), t82908, SITE(53519)); t82908; });
(void)({ const Value t82909 = vel_40410; set(self, NM(150), t82909, SITE(53520)); t82909; });
const Value t82910 = self; needObject(t82910); Value P14_40418 = get(t82910, NM(614), SITE(53521)); Value B12_40419 = get(t82910, NM(777), SITE(53522)); Value L2_40420 = get(t82910, NM(154), SITE(53523)); Value N8_40421 = get(t82910, NM(155), SITE(53524)); Value S37_40422 = get(t82910, NM(575), SITE(53525));
double wheel5_40423 = (num(({ const Value t82911 = get(t_40407, NM(2399), SITE(53526)); truthy(t82911) ? t82911 : Value(0.0); })) / 3.6); Value turn4_40424 = ({ const Value t82912[] = {Value((((wheel5_40423 - v_40416) - 0.8) / (3.0 + (v_40416 * 0.25))))}; call(G.clamp_25, undefined, t82912, uint32_t(1)); });
(void)({ const Value t82913 = self; const Value t82915 = get(t82913, NM(510), SITE(53527)); const Value t82916 = add(t82915, Value(({ double t82917 = (num(turn4_40424) - num(get(self, NM(510), SITE(53528)))); (t82917 * (1.0 - std::exp(((-num(dt_40408)) * 7.0)))); }))); set(t82913, NM(510), t82916, SITE(53529)); t82916; });
bool wrecked2_40425 = (equal(get(t_40407, NM(1717), SITE(53530)), Value(5.0)) && less(get(t_40407, NM(1716), SITE(53531)), Value(0.0), 1));
double nos_40426 = (less(({ const Value t82918 = get(t_40407, NM(1953), SITE(53532)); truthy(t82918) ? t82918 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_40427 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_40415))))); double way2_40428 = (wrecked2_40425 ? 0.0 : ({ Value t82920 = ({ const Value t82919[] = {a2_40415}; call(G.place_81, undefined, t82919, uint32_t(1)); }); (num(t82920) * (1.0 - (0.6 * num(get(self, NM(510), SITE(53533)))))); }));
if (fresh4_40413) {
{
(void)({ const double t82926 = ({ const double t82925 = ({ const double t82924 = ({ const double t82923 = ({ const double t82922 = ({ const double t82921 = 0.0; set(S37_40422, NM(150), Value(t82921), SITE(53534)); t82921; }); set(N8_40421, NM(150), Value(t82922), SITE(53535)); t82922; }); set(L2_40420, NM(150), Value(t82923), SITE(53536)); t82923; }); set(B12_40419, NM(150), Value(t82924), SITE(53537)); t82924; }); set(P14_40418, NM(150), Value(t82925), SITE(53538)); t82925; }); set(P14_40418, NM(0), Value(t82926), SITE(53539)); t82926; });
(void)({ const double t82928 = ({ const double t82927 = nos_40426; set(S37_40422, NM(0), Value(t82927), SITE(53540)); t82927; }); set(N8_40421, NM(0), Value(t82928), SITE(53541)); t82928; });
(void)({ const Value t82929 = turn4_40424; set(self, NM(510), t82929, SITE(53542)); t82929; });
(void)({ const double t82930 = 9.0; set(self, NM(1117), Value(t82930), SITE(53543)); t82930; });
(void)({ const Value t82931 = get(o_40409, NM(265), SITE(53544)); set(self, NM(265), t82931, SITE(53545)); t82931; });
(void)({ const double t82932 = 0.0; set(get(self, NM(168), SITE(53546)), NM(7), Value(t82932), SITE(53547)); t82932; });
}
}
(void)({ const Value t82933[] = {P14_40418, Value(way2_40428), Value(w_40427), dt_40408}; call(G.spring_80, undefined, t82933, uint32_t(4)); });
(void)({ const Value t82934[] = {N8_40421, Value(nos_40426), Value(7.0), dt_40408}; call(G.spring_80, undefined, t82934, uint32_t(4)); });
(void)({ const Value t82935[] = {S37_40422, Value(nos_40426), Value(1.3), dt_40408}; call(G.spring_80, undefined, t82935, uint32_t(4)); });
(void)({ const Value t82938 = ({ const Value t82936[] = {Value(({ Value t82937 = get(N8_40421, NM(0), SITE(53548)); (num(t82937) - num(get(S37_40422, NM(0), SITE(53549)))); }))}; call(G.clamp_25, undefined, t82936, uint32_t(1)); }); set(self, NM(5), t82938, SITE(53550)); t82938; });
Value fast_40429 = ({ const Value t82939[] = {Value(v_40416), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t82939, uint32_t(3)); }); double ahead2_40430 = (equal(get(o_40409, NM(906), SITE(53551)), Value(false)) ? 0.0 : 1.0); double to_40431 = ({ double t82941 = (3.6 * num(fast_40429)); (t82941 - (1.6 * (1.0 - num(({ const Value t82940[] = {Value(v_40416), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t82940, uint32_t(3)); }))))); }); double lead_40432 = ((((-0.06) * num(fast_40429)) * dir_40417) * ahead2_40430);
if (fresh4_40413) {
{
(void)({ const double t82942 = to_40431; set(B12_40419, NM(0), Value(t82942), SITE(53552)); t82942; });
(void)({ const double t82943 = lead_40432; set(L2_40420, NM(0), Value(t82943), SITE(53553)); t82943; });
}
}
(void)({ const Value t82944[] = {B12_40419, Value(to_40431), Value(1.6), dt_40408}; call(G.spring_80, undefined, t82944, uint32_t(4)); });
(void)({ const Value t82945[] = {L2_40420, Value(lead_40432), Value(1.1), dt_40408}; call(G.spring_80, undefined, t82945, uint32_t(4)); });
(void)({ const double t82947 = (num(({ Value t82946 = get(B12_40419, NM(0), SITE(53554)); add(t82946, Value((2.2 * num(get(N8_40421, NM(0), SITE(53555)))))); })) * num(k_40414)); set(self, NM(513), Value(t82947), SITE(53556)); t82947; });
(void)({ const double t82948 = (30.0 / num(add(Value(30.0), get(self, NM(513), SITE(53557))))); set(self, NM(312), Value(t82948), SITE(53558)); t82948; });
Value at14_40433 = ({ const Value t82949 = get(o_40409, NM(6), SITE(53559)); !t82949.none() ? t82949 : Value(0.34); }); double low9_40434 = ({ double t82951 = G.LOW_77; Jmax(t82951, Jmin(num(at14_40433), num(add(({ const Value t82950 = get(o_40409, NM(530), SITE(53560)); truthy(t82950) ? t82950 : Value(0.0); }), Value(0.02))))); }); double high4_40435 = Jmax(num(at14_40433), ({ double t82953 = G.HIGH_78; Jmin(t82953, (1.0 - num(({ const Value t82952 = get(o_40409, NM(336), SITE(53561)); truthy(t82952) ? t82952 : Value(0.0); })))); }));
Value x_40436 = add(at14_40433, Value((num(({ Value t82955 = ({ Value t82954 = get(P14_40418, NM(0), SITE(53562)); add(t82954, get(L2_40420, NM(0), SITE(53563))); }); add(t82955, Value((0.035 * num(get(self, NM(5), SITE(53564)))))); })) * num(k_40414))));
double soft9_40437 = 0.05;
if (less(x_40436, Value((low9_40434 + soft9_40437)), 0)) {
(void)(x_40436 = Value((low9_40434 + (soft9_40437 * std::exp((((num(x_40436) - low9_40434) - soft9_40437) / soft9_40437))))));
}
if (less(x_40436, Value((high4_40435 - soft9_40437)), 1)) {
(void)(x_40436 = Value((high4_40435 - (soft9_40437 * std::exp((((high4_40435 - soft9_40437) - num(x_40436)) / soft9_40437))))));
}
double near13_40438 = ((less(at14_40433, Value((low9_40434 + soft9_40437)), 0) || less(at14_40433, Value((high4_40435 - soft9_40437)), 1)) ? 0.0 : (num(x_40436) - num(at14_40433)));
(void)({ const Value t82960 = (fresh4_40413 ? Value(near13_40438) : ({ Value t82959 = get(self, NM(584), SITE(53565)); add(t82959, ({ const Value t82956[] = {Value((near13_40438 - num(get(self, NM(584), SITE(53566))))), Value(({ double t82957 = (-G.MOST2_79); (t82957 * num(dt_40408)); })), Value(({ double t82958 = G.MOST2_79; (t82958 * num(dt_40408)); }))}; call(G.clamp_25, undefined, t82956, uint32_t(3)); })); })); set(self, NM(584), t82960, SITE(53567)); t82960; });
(void)({ const Value t82961 = self; const Value t82963 = get(t82961, NM(2396), SITE(53568)); const Value t82964 = add(t82963, Value(({ Value t82965 = dt_40408; (num(t82965) * (8.0 + (5.0 * num(fast_40429)))); }))); set(t82961, NM(2396), t82964, SITE(53569)); t82964; });
Value rough_40439 = ({ const Value t82966 = get(o_40409, NM(19), SITE(53570)); !t82966.none() ? t82966 : Value(0.2); }); Value sh3_40440 = (truthy(({ const Value t82967[] = {TX(1101)}; call(G.lively_74, undefined, t82967, uint32_t(1)); })) ? k_40414 : Value(0.0)); double amp_40441 = ({ double t82979 = ({ double t82974 = ({ double t82970 = ({ double t82969 = (1.5 * num(sh3_40440)); (t82969 * num(({ const Value t82968[] = {Value(v_40416), Value((46.0 - (14.0 * num(rough_40439)))), Value(86.0)}; call(G.ease_28, undefined, t82968, uint32_t(3)); }))); }); (t82970 * (0.55 + (0.75 * num(rough_40439)))); }); (t82974 + ({ double t82973 = ({ double t82971 = (0.5 * num(sh3_40440)); (t82971 * num(get(N8_40421, NM(0), SITE(53571)))); }); (t82973 * num(({ const Value t82972[] = {Value(v_40416), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t82972, uint32_t(3)); }))); })); }); (t82979 + ({ double t82978 = ({ double t82976 = (1.7 * num(sh3_40440)); (t82976 * num(({ const Value t82975 = get(o_40409, NM(342), SITE(53572)); truthy(t82975) ? t82975 : Value(0.0); }))); }); (t82978 * num(({ const Value t82977[] = {Value(v_40416), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t82977, uint32_t(3)); }))); })); });
if (({ Value t82980 = get(o_40409, NM(265), SITE(53573)); !equal(t82980, get(self, NM(265), SITE(53574))); })) {
{
(void)({ const Value t82981 = get(o_40409, NM(265), SITE(53575)); set(self, NM(265), t82981, SITE(53576)); t82981; });
if ((v_40416 > 12.0)) {
(void)({ const Value t82982 = self; ({ const Value t82983[] = {Value(1.1)}; invoke(t82982, NM(836), SITE(53577), t82983, uint32_t(1)); }); });
}
}
}
(void)({ const Value t82984 = self; const Value t82986 = get(t82984, NM(1117), SITE(53578)); const Value t82987 = add(t82986, dt_40408); set(t82984, NM(1117), t82987, SITE(53579)); t82987; });
double kn_40442 = (truthy(({ const Value t82991 = sh3_40440; !truthy(t82991) ? t82991 : Value(less(get(self, NM(1117), SITE(53583)), Value(0.3), 0)); })) ? ({ double t82990 = ({ double t82989 = (num(get(self, NM(2395), SITE(53580))) * num(sh3_40440)); (t82989 * std::sin(({ double t82988 = (G.TAU_63 * 7.0); (t82988 * num(get(self, NM(1117), SITE(53581)))); }))); }); (t82990 * std::exp(((-num(get(self, NM(1117), SITE(53582)))) / 0.055))); }) : 0.0);
(void)({ const Value t82994 = ({ const Value t82992[] = {Value((((amp_40441 * num(({ const Value t82993[] = {Value(3.0), Value(1.0), get(self, NM(2396), SITE(53584))}; call(G.noise_30, undefined, t82993, uint32_t(3)); }))) * 1.25) + kn_40442)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t82992, uint32_t(3)); }); set(self, NM(203), t82994, SITE(53585)); t82994; });
(void)({ const double t82996 = (((amp_40441 * 0.5) * num(({ const Value t82995[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2396), SITE(53586))) * 0.9))}; call(G.noise_30, undefined, t82995, uint32_t(3)); }))) - (kn_40442 * 0.4)); set(self, NM(202), Value(t82996), SITE(53587)); t82996; });
double bl_40443 = (truthy(({ const Value t82997[] = {TX(4681)}; call(G.lively_74, undefined, t82997, uint32_t(1)); })) ? Jmin(1.3, num(k_40414)) : 0.0);
(void)({ const double t83002 = (bl_40443 * ({ Value t83001 = ({ const Value t82998[] = {Value(v_40416), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t82998, uint32_t(3)); }); Jmax(num(t83001), ({ double t83000 = (0.85 * num(get(N8_40421, NM(0), SITE(53588)))); (t83000 * num(({ const Value t82999[] = {Value(v_40416), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t82999, uint32_t(3)); }))); })); })); set(self, NM(172), Value(t83002), SITE(53589)); t83002; });
(void)({ const double t83004 = (truthy(bl_40443) ? ({ double t83003 = (0.07 * num(k_40414)); (t83003 * (1.0 + (0.7 * num(get(N8_40421, NM(0), SITE(53590)))))); }) : 0.0); set(self, NM(1436), Value(t83004), SITE(53591)); t83004; });
(void)({ const Value t83007 = ({ const Value t83005 = self; ({ const Value t83006[] = {Value(Jmax(v_40416, wheel5_40423)), get(o_40409, NM(108), SITE(53592))}; invoke(t83005, NM(1437), SITE(53593), t83006, uint32_t(2)); }); }); set(self, NM(1108), t83007, SITE(53594)); t83007; });
(void)({ const Value t83010 = ({ const Value t83008 = self; ({ const Value t83009[] = {Value(v_40416), get(o_40409, NM(108), SITE(53595))}; invoke(t83008, NM(1437), SITE(53596), t83009, uint32_t(2)); }); }); set(self, NM(438), t83010, SITE(53597)); t83010; });
{ Value i_40445 = lengthOf(get(self, NM(168), SITE(53598)), SITE(53599));
for (; truthy(({ const double t83012 = num(i_40445); i_40445 = Value((t83012 - 1.0)); t83012; })); ) {
{
Value l_40446 = ({ Value t83013 = get(self, NM(168), SITE(53600)); element(t83013, i_40445); });
(void)({ const Value t83014 = l_40446; const Value t83016 = get(t83014, NM(104), SITE(53601)); const Value t83017 = add(t83016, dt_40408); set(t83014, NM(104), t83017, SITE(53602)); t83017; });
(void)({ const Value t83018 = l_40446; const Value t83020 = get(t83018, NM(2400), SITE(53603)); const double t83021 = (num(t83020) * std::exp(((-num(dt_40408)) * 1.5))); set(t83018, NM(2400), Value(t83021), SITE(53604)); t83021; });
(void)({ const Value t83022 = l_40446; const Value t83024 = get(t83022, NM(579), SITE(53605)); const Value t83025 = add(t83024, Value(({ double t83026 = ((-1.6) - num(get(l_40446, NM(579), SITE(53606)))); (t83026 * (1.0 - std::exp(((-num(dt_40408)) * 1.8)))); }))); set(t83022, NM(579), t83025, SITE(53607)); t83025; });
(void)({ const Value t83027 = l_40446; const Value t83029 = get(t83027, NM(90), SITE(53608)); const Value t83030 = add(t83029, Value(({ Value t83031 = get(l_40446, NM(2400), SITE(53609)); (num(t83031) * num(dt_40408)); }))); set(t83027, NM(90), t83030, SITE(53610)); t83030; });
(void)({ const Value t83032 = l_40446; const Value t83034 = get(t83032, NM(186), SITE(53611)); const Value t83035 = add(t83034, Value(({ double t83039 = ({ Value t83036 = get(l_40446, NM(579), SITE(53612)); (num(t83036) * num(dt_40408)); }); (t83039 + ({ double t83038 = (std::sin(num(({ double t83037 = (num(get(l_40446, NM(104), SITE(53613))) * 9.0); add(Value(t83037), get(l_40446, NM(75), SITE(53614))); }))) * 0.6); (t83038 * num(dt_40408)); })); }))); set(t83032, NM(186), t83035, SITE(53615)); t83035; });
(void)({ const Value t83040 = l_40446; const Value t83042 = get(t83040, NM(75), SITE(53616)); const Value t83043 = add(t83042, Value(({ Value t83044 = get(l_40446, NM(30), SITE(53617)); (num(t83044) * num(dt_40408)); }))); set(t83040, NM(75), t83043, SITE(53618)); t83043; });
if ((({ Value t83045 = get(l_40446, NM(104), SITE(53619)); less(t83045, get(l_40446, NM(65), SITE(53620)), 1); }) || (less(get(l_40446, NM(186), SITE(53621)), Value(0.02), 0) && less(get(l_40446, NM(104), SITE(53622)), Value(0.3), 1)))) {
(void)({ const Value t83046 = get(self, NM(168), SITE(53623)); ({ const Value t83047[] = {i_40445, Value(1.0)}; invoke(t83046, NM(292), SITE(53624), t83047, uint32_t(2)); }); });
}
}
} }
return self;
}
// both 788
Value w5833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_40447 = c[0]; Value k_40448 = c[1]; Value w_40449 = c[2]; Value at14_40450 = c[3]; Value len_40451 = c[4]; Value dt_40452 = c[5]; 
double need3_40453 = ((equal(gap3_40447, null) || !truthy(get(self, NM(81), SITE(53625)))) ? 1.0 : (less(gap3_40447, Value(0.0), 1) ? ({ double t83048 = ((num(w_40449) * (1.0 - num(at14_40450))) - 14.0); (t83048 / Jmax(1.0, (num(gap3_40447) * num(k_40448)))); }) : ({ double t83049 = ((num(w_40449) * num(at14_40450)) - 14.0); (t83049 / Jmax(1.0, ((num(len_40451) - num(gap3_40447)) * num(k_40448)))); }))); Value R3_40454 = ({ const Value t83051 = self; Value t83050 = get(t83051, NM(69), SITE(53626)); if (!truthy(t83050)) { t83050 = made(SHAPE(1033), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t83051, NM(69), t83050, SITE(53627)); } t83050; });
if ((need3_40453 < 0.5)) {
(void)({ const bool t83052 = false; set(R3_40454, NM(1426), Value(t83052), SITE(53628)); t83052; });
} else {
if ((need3_40453 > 0.66)) {
(void)({ const bool t83053 = true; set(R3_40454, NM(1426), Value(t83053), SITE(53629)); t83053; });
}
}
double goal_40455 = (((need3_40453 >= 1.0) || !truthy(get(R3_40454, NM(1426), SITE(53630)))) ? 1.0 : Jmax(0.62, need3_40453));
if (((less(Value(goal_40455), get(R3_40454, NM(484), SITE(53631)), 0) || less(Value(goal_40455), add(get(R3_40454, NM(484), SITE(53632)), Value(0.1)), 1)) || ((goal_40455 == 1.0) && ((need3_40453 > 1.12) || !truthy(get(R3_40454, NM(1426), SITE(53633))))))) {
(void)({ const double t83054 = goal_40455; set(R3_40454, NM(484), Value(t83054), SITE(53634)); t83054; });
}
Value to_40456 = get(R3_40454, NM(484), SITE(53635));
if (!truthy(get(self, NM(81), SITE(53636)))) {
{
(void)({ const double t83055 = 1.0; set(get(self, NM(69), SITE(53637)), NM(0), Value(t83055), SITE(53638)); t83055; });
(void)({ const double t83056 = 0.0; set(get(self, NM(69), SITE(53639)), NM(150), Value(t83056), SITE(53640)); t83056; });
}
} else {
(void)({ const Value t83057[] = {get(self, NM(69), SITE(53641)), to_40456, Value(1.8), ({ const Value t83058[] = {dt_40452, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t83058, uint32_t(3)); })}; call(G.spring_80, undefined, t83057, uint32_t(4)); });
}
return get(get(self, NM(69), SITE(53642)), NM(0), SITE(53643));
}
// function 2044
Value w5977(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_41217 = c.fn->held_()[0]; const Value red_41224 = c.fn->held_()[1]; const Value ratios_41216 = c.fn->held_()[2]; const Value x_41219 = c.fn->held_()[3]; Box* from3_41230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_41226 = num(c.fn->held_()[5]); const Value w_41220 = c.fn->held_()[6]; const Value h4_41221 = c.fn->held_()[7]; const double foot7_41223 = num(c.fn->held_()[8]);  Value k_41236 = c[0]; Value g_41237 = c[1]; 
Value r12_41238 = ({ const Value t84666 = element(shiftAt_41217, g_41237); !t84666.none() ? t84666 : red_41224; }); double r0_41239 = (truthy(g_41237) ? ({ double t84668 = (num(({ const Value t84667 = element(shiftAt_41217, (num(g_41237) - 1.0)); !t84667.none() ? t84667 : red_41224; })) * num(k_41236)); (t84668 / num(element(ratios_41216, (num(g_41237) - 1.0)))); }) : 0.0); Value a2_41240 = listed({Value(f5975(f5974(Value(r0_41239), k_41236), vmax_41226, w_41220)), Value(f5976(Value(r0_41239), h4_41221, foot7_41223, red_41224))}); Value b_41241 = listed({Value(f5975(f5974(r12_41238, k_41236), vmax_41226, w_41220)), Value(f5976(r12_41238, h4_41221, foot7_41223, red_41224))});
(void)({ const Value t84669 = get(G.C_113, NM(59), SITE(55093)); set(x_41219, NM(140), t84669, SITE(55094)); t84669; });
(void)({ const double t84670 = 1.8; set(x_41219, NM(144), Value(t84670), SITE(55095)); t84670; });
(void)({ const Value t84671 = x_41219; invoke(t84671, NM(141), SITE(55096), nullptr, uint32_t(0)); });
if (truthy(g_41237)) {
{
(void)({ const Value t84672 = x_41219; ({ const Value t84673[] = {Value(f5975(num(from3_41230->v), vmax_41226, w_41220)), Value(f5976(({ const Value t84674 = element(shiftAt_41217, (num(g_41237) - 1.0)); !t84674.none() ? t84674 : red_41224; }), h4_41221, foot7_41223, red_41224))}; invoke(t84672, NM(148), SITE(55097), t84673, uint32_t(2)); }); });
(void)({ const Value t84675 = x_41219; ({ Arr* t84676 = array(1); spread(t84676, a2_41240); const Value t84676r = invoke(t84675, NM(147), SITE(55098), t84676->a, uint32_t(t84676->n)); keep(t84676); t84676r; }); });
}
} else {
(void)({ const Value t84677 = x_41219; ({ Arr* t84678 = array(1); spread(t84678, a2_41240); const Value t84678r = invoke(t84677, NM(148), SITE(55099), t84678->a, uint32_t(t84678->n)); keep(t84678); t84678r; }); });
}
(void)({ const Value t84679 = x_41219; ({ Arr* t84680 = array(1); spread(t84680, b_41241); const Value t84680r = invoke(t84679, NM(147), SITE(55100), t84680->a, uint32_t(t84680->n)); keep(t84680); t84680r; }); });
(void)({ const Value t84681 = x_41219; invoke(t84681, NM(145), SITE(55101), nullptr, uint32_t(0)); });
(void)(from3_41230->v = Value(f5974(r12_41238, k_41236)));
(void)({ const Value t84682[] = {x_41219, Value(toStr(add(g_41237, Value(1.0)))), Value(((num(({ Value t84683 = element(a2_41240, 0.0); add(t84683, element(b_41241, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t84684 = element(a2_41240, 1.0); add(t84684, element(b_41241, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_113, NM(60), SITE(55102)), TX(35), Value(600.0)}; call(G.label_133, undefined, t84682, uint32_t(8)); });
return undefined;
}
// vmax 2076
double f5980(Value D9_41284) { 
return (std::ceil(((num(({ const Value t84703 = get(get(D9_41284, NM(910), SITE(55121)), NM(2198), SITE(55122)); truthy(t84703) ? t84703 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// back 2148
Value w5993(const Call& c) { (void)c;   const Value LEAN4_41257 = c.fn->held_()[0];  Value p_41346 = c[0]; Value S37_41347 = c[1]; Value D9_41348 = c[2]; 
(void)({ const Value t84804 = p_41346; ({ const Value t84805[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4841), TX(4842), Value(1.4)}; invoke(t84804, NM(250), SITE(55186), t84805, uint32_t(5)); }); });
(void)({ const Value t84806 = p_41346; ({ const Value t84807[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4818)}; invoke(t84806, NM(215), SITE(55187), t84807, uint32_t(4)); }); });
(void)({ const Value t84808 = p_41346; ({ const Value t84809[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1618)}; invoke(t84808, NM(313), SITE(55188), t84809, uint32_t(5)); }); });
(void)({ const Value t84810 = p_41346; ({ const Value t84811[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4843), TX(4844)}; invoke(t84810, NM(661), SITE(55189), t84811, uint32_t(5)); }); });
(void)({ const Value t84812 = p_41346; ({ const Value t84813[] = {S37_41347, get(S37_41347, NM(1079), SITE(55190)), get(S37_41347, NM(260), SITE(55191)), Value(87.0), Value(8.0), TX(4845)}; invoke(t84812, NM(881), SITE(55192), t84813, uint32_t(6)); }); });
(void)({ const Value t84814 = p_41346; ({ const Value t84815[] = {S37_41347, Value(91.0), made(SHAPE(1070), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4846), TX(4846), TX(263)})})}; invoke(t84814, NM(2465), SITE(55193), t84815, uint32_t(3)); }); });
(void)({ const Value t84816 = p_41346; ({ const Value t84817[] = {S37_41347, Value(65.0), Value(14.5), TX(4846), made(SHAPE(1068), {LEAN4_41257, TX(4847)})}; invoke(t84816, NM(2466), SITE(55194), t84817, uint32_t(5)); }); });
(void)({ const Value t84818 = p_41346; ({ const Value t84819[] = {add(add(TX(4834), get(S37_41347, NM(2467), SITE(55195))), TX(4848)), Value((-56.0)), Value(32.0), Value(8.0), TX(4849), made(SHAPE(1003), {Value(1.0)})}; invoke(t84818, NM(570), SITE(55196), t84819, uint32_t(6)); }); });
(void)({ const Value t84820 = p_41346; ({ const Value t84821[] = {TX(4850), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4851), made(SHAPE(1003), {Value(1.0)})}; invoke(t84820, NM(570), SITE(55197), t84821, uint32_t(6)); }); });
(void)({ const Value t84822 = p_41346; ({ const Value t84823[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4852), TX(4853)}; invoke(t84822, NM(212), SITE(55198), t84823, uint32_t(7)); }); });
(void)({ const Value t84824 = p_41346; ({ const Value t84825[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4256), TX(4854), Value(1.2)}; invoke(t84824, NM(212), SITE(55199), t84825, uint32_t(8)); }); });
(void)({ const Value t84826 = p_41346; ({ const Value t84827[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4855), TX(4856)}; invoke(t84826, NM(212), SITE(55200), t84827, uint32_t(7)); }); });
{ double i_41349 = 0.0;
for (; (i_41349 < 5.0); (i_41349 = (i_41349 + 1.0))) {
(void)({ const Value t84829 = p_41346; ({ const Value t84830[] = {Value((58.0 + (i_41349 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4857)}; invoke(t84829, NM(212), SITE(55201), t84830, uint32_t(6)); }); });
} }
return undefined;
}
// function 2842
Value w6041(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41665 = c.fn->held_()[0]; const Value N8_41670 = c.fn->held_()[1];  Value f3_41674 = c[0]; Value i_41675 = c[1]; 
return ({ const Value t85848 = p_41665; ({ const Value t85849[] = {element(element(get(self, NM(1135), SITE(55788)), i_41675), 0.0), element(element(get(self, NM(1135), SITE(55789)), i_41675), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_41674, N8_41670}; invoke(t85848, NM(2470), SITE(55790), t85849, uint32_t(7)); }); });
}
// function 3108
Value w6065(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value p_41840 = c.fn->held_()[1];  const Value t86245 = listOf(c[0]); Value x_41846 = element(t86245, 0.0); Value f3_41847 = element(t86245, 1.0); Value bad_41848 = element(t86245, 2.0); 
double h4_41849 = (72.0 * num(({ const Value t86246[] = {f3_41847}; call(clamp51_41244, undefined, t86246, uint32_t(1)); })));
(void)({ const Value t86247 = p_41840; ({ const Value t86248[] = {Value((num(x_41846) - 4.0)), Value((49.0 - h4_41849)), Value(8.0), Value(h4_41849), (truthy(bad_41848) ? TX(5029) : TX(5184))}; invoke(t86247, NM(235), SITE(56029), t86248, uint32_t(5)); }); });
return undefined;
}
// z 4888
Value f6177(Value k_42656, double ax2_42657, double ay2_42658, double bx2_42659, double by2_42660, Value lit6_42643, Value x_42636, Value ch2_42646) { 
if (equal(Value(f6176(k_42656, ch2_42646)), lit6_42643)) {
{
(void)({ const Value t88042 = x_42636; ({ const Value t88043[] = {Value(ax2_42657), Value(ay2_42658)}; invoke(t88042, NM(148), SITE(57068), t88043, uint32_t(2)); }); });
(void)({ const Value t88044 = x_42636; ({ const Value t88045[] = {Value(bx2_42659), Value(by2_42660)}; invoke(t88044, NM(147), SITE(57069), t88045, uint32_t(2)); }); });
}
}
return undefined;
}
// function 5013
Value w6189(const Call& c) { (void)c;   const Value g_42736 = c.fn->held_()[0];  Value s2_42737 = c[0]; 
return ({ const Value t88150 = g_42736; ({ Arr* t88151 = array(1); spread(t88151, s2_42737); const Value t88151r = invoke(t88150, NM(234), SITE(57146), t88151->a, uint32_t(t88151->n)); keep(t88151); t88151r; }); });
}
// lookOf 7368
Value w6408(const Call& c) { Globals& G = *now_; (void)c;     Value w_43873 = c[0]; Value X_43874 = c[1]; 
Value M7_43875 = ({ const Value t91605 = w_43873; Value t91604 = get(t91605, NM(2497), SITE(59513)); if (!truthy(t91604)) { t91604 = construct(global(NM(375), SITE(59515)), nullptr, uint32_t(0)); set(t91605, NM(2497), t91604, SITE(59514)); } t91604; }); Value q2_43876 = ({ const Value t91606 = w_43873; ({ const Value t91607[] = {X_43874}; invoke(t91606, NM(66), SITE(59516), t91607, uint32_t(1)); }); }); Value key7_43877 = get(q2_43876, NM(78), SITE(59517));
Value e_43878 = ({ const Value t91608 = M7_43875; ({ const Value t91609[] = {key7_43877}; invoke(t91608, NM(159), SITE(59518), t91609, uint32_t(1)); }); });
if (!truthy(e_43878)) {
{
Value a2_43879 = get(({ const Value t91610 = w_43873; ({ const Value t91611[] = {Value((num(get(q2_43876, NM(78), SITE(59519))) - 5.0))}; invoke(t91610, NM(66), SITE(59520), t91611, uint32_t(1)); }); }), NM(69), SITE(59521)); Value b_43880 = get(({ const Value t91612 = w_43873; ({ const Value t91613[] = {add(get(q2_43876, NM(65), SITE(59522)), Value(5.0))}; invoke(t91612, NM(66), SITE(59523), t91613, uint32_t(1)); }); }), NM(69), SITE(59524));
(void)({ const Value t91614 = M7_43875; ({ const Value t91615[] = {key7_43877, (e_43878 = made(SHAPE(1146), {get(get(q2_43876, NM(69), SITE(59525)), NM(70), SITE(59526)), ({ Value t91616 = get(q2_43876, NM(78), SITE(59527)); add(t91616, Value((truthy(get(a2_43879, NM(70), SITE(59528))) ? 0.0 : G.OPEN_207))); }), Value(({ Value t91617 = get(q2_43876, NM(65), SITE(59529)); (num(t91617) - (truthy(get(b_43880, NM(70), SITE(59530))) ? 0.0 : G.OPEN_207)); })), get(q2_43876, NM(78), SITE(59531)), get(q2_43876, NM(65), SITE(59532)), Value((num(({ Value t91618 = get(q2_43876, NM(78), SITE(59533)); add(t91618, get(q2_43876, NM(65), SITE(59534))); })) / 2.0)), get(q2_43876, NM(69), SITE(59535)), get(get(q2_43876, NM(69), SITE(59536)), NM(1126), SITE(59537)), Value(!!truthy(get(a2_43879, NM(70), SITE(59538)))), Value(!!truthy(get(b_43880, NM(70), SITE(59539))))}))}; invoke(t91614, NM(162), SITE(59540), t91615, uint32_t(2)); }); });
if (less(get(M7_43875, NM(160), SITE(59541)), Value(60.0), 1)) {
(void)({ const Value t91619 = M7_43875; ({ const Value t91620[] = {get(({ const Value t91622 = ({ const Value t91621 = M7_43875; invoke(t91621, NM(421), SITE(59542), nullptr, uint32_t(0)); }); invoke(t91622, NM(474), SITE(59543), nullptr, uint32_t(0)); }), NM(475), SITE(59544))}; invoke(t91619, NM(476), SITE(59545), t91620, uint32_t(1)); }); });
}
}
}
return ((less(X_43874, get(e_43878, NM(75), SITE(59546)), 1) && less(X_43874, get(e_43878, NM(76), SITE(59547)), 0)) ? e_43878 : null);
}
// stroke 8903
Value w6471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_44105 = c[0]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
if (equal(q2_44105, ({ 0.0; undefined; }))) { (void)({ const Value t91917 = get(G.P_287, NM(145), SITE(59726)); ({ const Value t91918[] = {self}; invoke(t91917, NM(280), SITE(59727), t91918, uint32_t(1)); }); });
 } else { (void)({ const Value t91919 = get(G.P_287, NM(145), SITE(59728)); ({ const Value t91920[] = {self, q2_44105}; invoke(t91919, NM(280), SITE(59729), t91920, uint32_t(2)); }); });
 }
return undefined;
}
// draw 10327
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44755 = c[0]; Value r_44756 = c[1]; Value s2_44757 = c[2]; 
(void)({ const Value t93487 = P14_44755; ({ const Value t93488[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_362}; invoke(t93487, NM(212), SITE(60801), t93488, uint32_t(5)); }); });
(void)({ const Value t93489 = P14_44755; ({ const Value t93490[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t93491 = P14_44755; ({ const Value t93492[] = {G.SLATE2_368}; invoke(t93491, NM(217), SITE(60802), t93492, uint32_t(1)); }); })}; invoke(t93489, NM(211), SITE(60803), t93490, uint32_t(2)); }); });
(void)({ const Value t93493[] = {P14_44755, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_44757}; call(G.win_372, undefined, t93493, uint32_t(8)); });
(void)({ const Value t93494[] = {P14_44755, Value(42.0), Value(8.0), Value(9.0), G.SAND_362, G.SLATE2_368, add(s2_44757, Value(1.0))}; call(G.apse_375, undefined, t93494, uint32_t(7)); });
(void)({ const Value t93495 = P14_44755; ({ const Value t93496[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_362}; invoke(t93495, NM(212), SITE(60804), t93496, uint32_t(5)); }); });
for (Walk t93497(listed({Value(12.0), Value(21.0)})); t93497.next();) { Value b_44758 = t93497.now();
(void)({ const Value t93498 = P14_44755; ({ const Value t93499[] = {listed({listed({listed({Value(0.0), b_44758}), listed({Value(17.0), b_44758})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_44755, NM(200), SITE(60805))))))}; invoke(t93498, NM(213), SITE(60806), t93499, uint32_t(3)); }); });
}
(void)({ const Value t93500 = P14_44755; ({ const Value t93501[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_44757, made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t93500, NM(222), SITE(60807), t93501, uint32_t(10)); }); });
(void)({ const Value t93502 = P14_44755; ({ const Value t93503[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_44757, Value(2.0)), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t93502, NM(222), SITE(60808), t93503, uint32_t(10)); }); });
(void)({ const Value t93504 = P14_44755; ({ const Value t93505[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t93504, NM(212), SITE(60809), t93505, uint32_t(5)); }); });
(void)({ const Value t93506 = P14_44755; ({ const Value t93507[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t93508 = P14_44755; ({ const Value t93509[] = {G.SLATE2_368}; invoke(t93508, NM(217), SITE(60810), t93509, uint32_t(1)); }); })}; invoke(t93506, NM(211), SITE(60811), t93507, uint32_t(2)); }); });
(void)({ const Value t93510 = P14_44755; ({ const Value t93511[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_362}; invoke(t93510, NM(212), SITE(60812), t93511, uint32_t(5)); }); });
(void)({ const Value t93512[] = {P14_44755, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_368, Value(0.3)}; call(G.tri_371, undefined, t93512, uint32_t(7)); });
(void)({ const Value t93513[] = {P14_44755, Value(8.5), Value(46.6)}; call(G.cross_373, undefined, t93513, uint32_t(3)); });
return undefined;
}
// function 11364
Value w6666(const Call& c) { (void)c;   const Value c2_45195 = c.fn->held_()[0]; const Value x_45189 = c.fn->held_()[1]; const Value m3_45191 = c.fn->held_()[2]; const Value y_45190 = c.fn->held_()[3];  const Value t94590 = listOf(c[0]); Value a2_45204 = element(t94590, 0.0); Value b_45205 = element(t94590, 1.0); Value i_45206 = c[1]; 
return ({ const Value t94591 = c2_45195; const Value t94592 = element(t94591, (truthy(i_45206) ? TX(89) : TX(90))); ({ const Value t94593[] = {f6663(a2_45204, x_45189, m3_45191), Value(f6664(b_45205, y_45190, m3_45191))}; call(t94592, t94591, t94593, uint32_t(2)); }); });
}
// function 11691
Value w6708(const Call& c) { (void)c;   const Value K_45431 = c.fn->held_()[0]; const Value i_45432 = c.fn->held_()[1]; const double w_45442 = num(c.fn->held_()[2]);  Value a2_45464 = c[0]; 
return Value((f6704(a2_45464, K_45431, i_45432, w_45442) - 1.5));
}
// woodpile 12094
Value w6727(const Call& c) { Globals& G = *now_; (void)c;     Value K_45590 = c[0]; Value q2_45591 = c[1]; Value T4_45592 = c[2]; 
const Value t95615 = K_45590; needObject(t95615); Value c2_45593 = get(t95615, NM(110), SITE(62254)); const Value t95616 = T4_45592; needObject(t95616); Value x_45594 = get(t95616, NM(0), SITE(62255)); Value y_45595 = get(t95616, NM(33), SITE(62256)); Value m3_45596 = get(t95616, NM(200), SITE(62257)); Value fill_45597 = get(t95616, NM(143), SITE(62258)); Value ink_45598 = get(t95616, NM(205), SITE(62259)); double w_45599 = (3.0 + (2.4 * num(({ const Value t95617 = T4_45592; ({ const Value t95618[] = {Value(1.0)}; invoke(t95617, NM(108), SITE(62260), t95618, uint32_t(1)); }); }))));
(void)({ const Value t95619 = T4_45592; ({ const Value t95620[] = {x_45594, y_45595, Value((w_45599 * 0.55))}; invoke(t95619, NM(289), SITE(62261), t95620, uint32_t(3)); }); });
(void)({ const Value t95622 = ({ const Value t95621[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_45597, undefined, t95621, uint32_t(1)); }); set(c2_45593, NM(49), t95622, SITE(62262)); t95622; });
(void)({ const Value t95623 = c2_45593; invoke(t95623, NM(141), SITE(62263), nullptr, uint32_t(0)); });
(void)({ const Value t95624 = c2_45593; ({ const Value t95625[] = {Value((num(x_45594) - ((w_45599 / 2.0) * num(m3_45596)))), y_45595}; invoke(t95624, NM(148), SITE(62264), t95625, uint32_t(2)); }); });
(void)({ const Value t95626 = c2_45593; ({ const Value t95627[] = {Value((num(x_45594) - ((w_45599 / 2.0) * num(m3_45596)))), Value((num(y_45595) - (1.52 * num(m3_45596))))}; invoke(t95626, NM(147), SITE(62265), t95627, uint32_t(2)); }); });
(void)({ const Value t95628 = c2_45593; ({ const Value t95629[] = {add(x_45594, Value(((w_45599 / 2.0) * num(m3_45596)))), Value((num(y_45595) - (1.7 * num(m3_45596))))}; invoke(t95628, NM(147), SITE(62266), t95629, uint32_t(2)); }); });
(void)({ const Value t95630 = c2_45593; ({ const Value t95631[] = {add(x_45594, Value(((w_45599 / 2.0) * num(m3_45596)))), y_45595}; invoke(t95630, NM(147), SITE(62267), t95631, uint32_t(2)); }); });
(void)({ const Value t95632 = c2_45593; invoke(t95632, NM(143), SITE(62268), nullptr, uint32_t(0)); });
(void)({ const Value t95634 = ({ const Value t95633[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_45597, undefined, t95633, uint32_t(1)); }); set(c2_45593, NM(49), t95634, SITE(62269)); t95634; });
(void)({ const Value t95635 = ink_45598; set(c2_45593, NM(140), t95635, SITE(62270)); t95635; });
(void)({ const double t95636 = 0.5; set(c2_45593, NM(144), Value(t95636), SITE(62271)); t95636; });
{ double b_45600 = 0.0;
for (; (b_45600 < 5.0); (b_45600 = (b_45600 + 1.0))) {
{ double e_45601 = 0.0;
for (; (e_45601 < ((w_45599 / 0.3) - 1.35)); (e_45601 = (e_45601 + 1.0))) {
{
(void)({ const Value t95639 = c2_45593; invoke(t95639, NM(141), SITE(62272), nullptr, uint32_t(0)); });
(void)({ const Value t95640 = c2_45593; ({ const Value t95641[] = {add(x_45594, Value((({ double t95642 = ((((-w_45599) / 2.0) + 0.17) + (e_45601 * 0.3)); (t95642 + (double(i32(b_45600) & i32(1.0)) * 0.12)); }) * num(m3_45596)))), Value((num(y_45595) - ((0.16 + (b_45600 * 0.28)) * num(m3_45596)))), Value((0.13 * num(m3_45596))), Value(0.0), Value(G.TAU10_420)}; invoke(t95640, NM(158), SITE(62273), t95641, uint32_t(5)); }); });
(void)({ const Value t95643 = c2_45593; invoke(t95643, NM(143), SITE(62274), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t95645 = ({ const Value t95644[] = {(less(get(K_45590, NM(307), SITE(62275)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_45597, undefined, t95644, uint32_t(1)); }); set(c2_45593, NM(49), t95645, SITE(62276)); t95645; });
(void)({ const Value t95646 = c2_45593; invoke(t95646, NM(141), SITE(62277), nullptr, uint32_t(0)); });
(void)({ const Value t95647 = c2_45593; ({ const Value t95648[] = {Value((num(x_45594) - (((w_45599 / 2.0) + 0.3) * num(m3_45596)))), Value((num(y_45595) - (1.5 * num(m3_45596))))}; invoke(t95647, NM(148), SITE(62278), t95648, uint32_t(2)); }); });
(void)({ const Value t95649 = c2_45593; ({ const Value t95650[] = {add(x_45594, Value((((w_45599 / 2.0) + 0.3) * num(m3_45596)))), Value((num(y_45595) - (1.7 * num(m3_45596))))}; invoke(t95649, NM(147), SITE(62279), t95650, uint32_t(2)); }); });
(void)({ const Value t95651 = c2_45593; ({ const Value t95652[] = {add(x_45594, Value((((w_45599 / 2.0) + 0.3) * num(m3_45596)))), Value((num(y_45595) - (1.86 * num(m3_45596))))}; invoke(t95651, NM(147), SITE(62280), t95652, uint32_t(2)); }); });
(void)({ const Value t95653 = c2_45593; ({ const Value t95654[] = {Value((num(x_45594) - (((w_45599 / 2.0) + 0.3) * num(m3_45596)))), Value((num(y_45595) - (1.68 * num(m3_45596))))}; invoke(t95653, NM(147), SITE(62281), t95654, uint32_t(2)); }); });
(void)({ const Value t95655 = c2_45593; invoke(t95655, NM(146), SITE(62282), nullptr, uint32_t(0)); });
(void)({ const Value t95656 = c2_45593; invoke(t95656, NM(143), SITE(62283), nullptr, uint32_t(0)); });
(void)({ const double t95657 = 0.8; set(c2_45593, NM(144), Value(t95657), SITE(62284)); t95657; });
(void)({ const Value t95658 = c2_45593; invoke(t95658, NM(145), SITE(62285), nullptr, uint32_t(0)); });
return undefined;
}
// sailboats 13882
Value w6822(const Call& c) { Globals& G = *now_; (void)c;     Value K_46435 = c[0]; Value i_46436 = c[1]; Value T4_46437 = c[2]; 
Value R3_46438 = ({ const Value t98380[] = {K_46435}; call(G.river2_452, undefined, t98380, uint32_t(1)); });
if ((!truthy(R3_46438) || less(get(get(K_46435, NM(154), SITE(64135)), NM(189), SITE(64136)), Value(0.97), 1))) {
return undefined;
}
double n3_46439 = (3.0 + double(i32((num(({ const Value t98381 = T4_46437; ({ const Value t98382[] = {Value(1.0)}; invoke(t98381, NM(108), SITE(64137), t98382, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_46440 = (1.0 - num(({ const Value t98383[] = {get(get(K_46435, NM(154), SITE(64138)), NM(189), SITE(64139)), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t98383, uint32_t(3)); })));
{ double e_46441 = 0.0;
for (; (e_46441 < n3_46439); (e_46441 = (e_46441 + 1.0))) {
{
Value z_46442 = ({ Value t98388 = get(i_46436, NM(88), SITE(64140)); add(t98388, Value(({ double t98387 = (22.0 * (num(({ const Value t98385 = T4_46437; ({ const Value t98386[] = {Value(2.0), Value(e_46441)}; invoke(t98385, NM(108), SITE(64141), t98386, uint32_t(2)); }); })) - 0.3)); (t98387 * Jmod(e_46441, 3.0)); }))); }); Value g_46443 = ({ const Value t98389[] = {K_46435, Value((60.0 + (40.0 * num(({ const Value t98390 = T4_46437; ({ const Value t98391[] = {Value(3.0), Value(e_46441)}; invoke(t98390, NM(108), SITE(64142), t98391, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t98392 = T4_46437; ({ const Value t98393[] = {Value(4.0), Value(e_46441)}; invoke(t98392, NM(108), SITE(64143), t98393, uint32_t(2)); }); })), Value((num(({ const Value t98394 = T4_46437; ({ const Value t98395[] = {Value(5.0), Value(e_46441)}; invoke(t98394, NM(108), SITE(64144), t98395, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_282, undefined, t98389, uint32_t(4)); }); Value X_46444 = ({ Value t98397 = ({ Value t98396 = get(i_46436, NM(64), SITE(64145)); add(t98396, Value(((e_46441 - (n3_46439 / 2.0)) * 26.0))); }); add(t98397, get(g_46443, NM(0), SITE(64146))); });
if (({ Value t98400 = ({ const Value t98398 = get(K_46435, NM(63), SITE(64147)); ({ const Value t98399[] = {X_46444, z_46442}; invoke(t98398, NM(6), SITE(64148), t98399, uint32_t(2)); }); }); less(t98400, Value((num(get(R3_46438, NM(401), SITE(64149))) - 0.4)), 1); })) {
continue;
}
double m3_46445 = ({ Value t98401 = get(K_46435, NM(166), SITE(64150)); (num(t98401) / num(add(z_46442, get(K_46435, NM(257), SITE(64151))))); }); Value P14_46446 = ({ Value t98407 = ({ Obj* t98402 = object(4); copyInto(t98402, T4_46437); t98402->put(NM(90), ({ const Value t98403 = K_46435; ({ const Value t98404[] = {X_46444, z_46442}; invoke(t98403, NM(268), SITE(64152), t98404, uint32_t(2)); }); })); t98402->put(NM(33), ({ const Value t98405 = K_46435; ({ const Value t98406[] = {get(R3_46438, NM(401), SITE(64153)), z_46442}; invoke(t98405, NM(269), SITE(64154), t98406, uint32_t(2)); }); })); t98402->put(NM(200), Value(m3_46445)); Value{t98402}; }); f92(K_46435, t98407, made(SHAPE(177), {get(g_46443, NM(96), SITE(64155))})); }); double h4_46447 = (8.0 + (3.0 * num(({ const Value t98408 = T4_46437; ({ const Value t98409[] = {Value(6.0), Value(e_46441)}; invoke(t98408, NM(108), SITE(64156), t98409, uint32_t(2)); }); })))); Value q2_46448 = (less(({ const Value t98411 = T4_46437; ({ const Value t98412[] = {Value(7.0), Value(e_46441)}; invoke(t98411, NM(108), SITE(64157), t98412, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t98410 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t98410, double(i32(e_46441) & i32(1.0))); })); double lean5_46449 = ((0.06 * Jmin(12.0, num(({ const Value t98413 = get(get(K_46435, NM(102), SITE(64158)), NM(293), SITE(64159)); truthy(t98413) ? t98413 : Value(3.0); })))) * 0.5);
(void)({ const Value t98414 = get(K_46435, NM(110), SITE(64160)); invoke(t98414, NM(54), SITE(64161), nullptr, uint32_t(0)); });
(void)({ const Value t98415 = get(K_46435, NM(110), SITE(64162)); const Value t98417 = get(t98415, NM(163), SITE(64163)); const double t98418 = (num(t98417) * (0.25 + (0.75 * calm2_46440))); set(t98415, NM(163), Value(t98418), SITE(64164)); t98418; });
(void)({ const Value t98419 = P14_46446; ({ const Value t98420[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98419, NM(211), SITE(64165), t98420, uint32_t(2)); }); });
(void)({ const Value t98421 = P14_46446; ({ const Value t98422[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_46449 * 3.0))), Value(h4_46447)})})}), get(P14_46446, NM(205), SITE(64166)), Value(Jmax(0.8, (0.12 * m3_46445)))}; invoke(t98421, NM(213), SITE(64167), t98422, uint32_t(3)); }); });
(void)({ const Value t98423 = P14_46446; ({ const Value t98424[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_46449 * 3.0))), Value((h4_46447 - 0.2))}), listed({Value((-1.6)), Value((h4_46447 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_46448}; invoke(t98423, NM(211), SITE(64168), t98424, uint32_t(2)); }); });
(void)({ const Value t98425 = P14_46446; ({ const Value t98426[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_46449 * 2.6))), Value((h4_46447 * 0.82))}), listed({Value(2.2), Value((h4_46447 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_46448}; invoke(t98425, NM(211), SITE(64169), t98426, uint32_t(2)); }); });
(void)({ const Value t98427 = get(K_46435, NM(110), SITE(64170)); invoke(t98427, NM(61), SITE(64171), nullptr, uint32_t(0)); });
(void)({ const Value t98428[] = {K_46435, P14_46446, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_286, undefined, t98428, uint32_t(5)); });
}
} }
return undefined;
}
// function 14316
Value w6853(const Call& c) { Globals& G = *now_; (void)c;     Value K_46681 = c[0]; Value i_46682 = c[1]; Value T4_46683 = c[2]; 
Value y_46684 = ({ const Value t99241 = K_46681; ({ const Value t99242[] = {Value(0.0), get(i_46682, NM(88), SITE(64651))}; invoke(t99241, NM(269), SITE(64652), t99242, uint32_t(2)); }); });
if (less(y_46684, get(K_46681, NM(266), SITE(64653)), 1)) {
return undefined;
}
double k_46685 = double(i32((num(({ const Value t99243 = T4_46683; ({ const Value t99244[] = {Value(1.0)}; invoke(t99243, NM(108), SITE(64654), t99244, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_46686 = (less(({ const Value t99245 = T4_46683; ({ const Value t99246[] = {Value(2.0)}; invoke(t99245, NM(108), SITE(64655), t99246, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_46687 = ({ Value t99252 = get(i_46682, NM(64), SITE(64656)); add(t99252, ({ const Value t99247[] = {K_46681, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t99248 = T4_46683; ({ const Value t99249[] = {Value(3.0)}; invoke(t99248, NM(108), SITE(64657), t99249, uint32_t(1)); }); }))))), ({ const Value t99250 = T4_46683; ({ const Value t99251[] = {Value(4.0)}; invoke(t99250, NM(108), SITE(64658), t99251, uint32_t(1)); }); }), Value(dir_46686)}; call(G.run_281, undefined, t99247, uint32_t(5)); })); }); Value g_46688 = ({ const Value t99253 = K_46681; ({ const Value t99254[] = {Value(0.11), get(T4_46683, NM(200), SITE(64659))}; invoke(t99253, NM(356), SITE(64660), t99254, uint32_t(2)); }); }); Value P14_46689 = ({ Value t99258 = ({ Obj* t99255 = object(3); copyInto(t99255, T4_46683); t99255->put(NM(90), ({ const Value t99256 = K_46681; ({ const Value t99257[] = {x_46687, get(i_46682, NM(88), SITE(64661))}; invoke(t99256, NM(268), SITE(64662), t99257, uint32_t(2)); }); })); t99255->put(NM(33), y_46684); Value{t99255}; }); f92(K_46681, t99258, made(SHAPE(1195), {g_46688, Value(dir_46686)})); }); Value len_46690 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_46685);
if ((std::fabs((({ Value t99261 = ({ const Value t99259 = P14_46689; ({ const Value t99260[] = {Value(0.0)}; invoke(t99259, NM(90), SITE(64663), t99260, uint32_t(1)); }); }); (num(t99261) - num(get(get(K_46681, NM(212), SITE(64664)), NM(0), SITE(64665)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_46685 < 2.0)) {
{
(void)({ const Value t99262[] = {P14_46689, len_46690, Value(13.0), ({ Value t99265 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t99265, double(i32((num(({ const Value t99263 = T4_46683; ({ const Value t99264[] = {Value(5.0)}; invoke(t99263, NM(108), SITE(64666), t99264, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_455, undefined, t99262, uint32_t(5)); });
(void)({ const Value t99266 = P14_46689; ({ const Value t99267[] = {Value(((-num(len_46690)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t99266, NM(212), SITE(64667), t99267, uint32_t(5)); }); });
(void)({ const Value t99268 = P14_46689; ({ const Value t99269[] = {Value(((-num(len_46690)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t99268, NM(212), SITE(64668), t99269, uint32_t(5)); }); });
(void)({ const Value t99270 = P14_46689; ({ const Value t99271[] = {Value(((-num(len_46690)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_46682, NM(86), SITE(64669))}; invoke(t99270, NM(222), SITE(64670), t99271, uint32_t(9)); }); });
(void)({ const Value t99272 = P14_46689; ({ const Value t99273[] = {Value(((-num(len_46690)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t99272, NM(212), SITE(64671), t99273, uint32_t(6)); }); });
if (!truthy(k_46685)) {
{ double e_46691 = 0.0;
for (; (e_46691 < 9.0); (e_46691 = (e_46691 + 1.0))) {
{
double h4_46692 = (1.0 + double(i32((num(({ const Value t99275 = T4_46683; ({ const Value t99276[] = {Value(6.0), Value(e_46691)}; invoke(t99275, NM(108), SITE(64672), t99276, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_46693 = 0.0;
for (; (q2_46693 < h4_46692); (q2_46693 = (q2_46693 + 1.0))) {
(void)({ const Value t99278 = P14_46689; ({ const Value t99279[] = {Value(({ double t99280 = ((-num(len_46690)) * 0.34); (t99280 + (e_46691 * 14.4)); })), Value((13.4 + (q2_46693 * 5.0))), Value(13.4), Value(5.0), ({ Value t99284 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t99284, double(i32((num(({ const Value t99281 = T4_46683; ({ const Value t99282[] = {Value(7.0), Value(({ double t99283 = (e_46691 * 5.0); (t99283 + q2_46693); }))}; invoke(t99281, NM(108), SITE(64673), t99282, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_46683, NM(200), SITE(64674)), Value(0.5), 1))}; invoke(t99278, NM(212), SITE(64675), t99279, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t99285 = P14_46689; ({ const Value t99286[] = {listed({listed({listed({Value(((-num(len_46690)) * 0.34)), Value(15.6)}), listed({Value((num(len_46690) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_46690) * 0.3)), Value(13.0)}), listed({Value((num(len_46690) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_46683, NM(200), SITE(64676))))))}; invoke(t99285, NM(213), SITE(64677), t99286, uint32_t(3)); }); });
}
(void)({ const Value t99287 = P14_46689; ({ const Value t99288[] = {listed({listed({listed({Value((num(len_46690) * 0.44)), Value(14.0)}), listed({Value((num(len_46690) * 0.44)), Value(28.0)})})}), get(P14_46689, NM(205), SITE(64678)), Value(0.7)}; invoke(t99287, NM(213), SITE(64679), t99288, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t99289[] = {P14_46689, len_46690, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_455, undefined, t99289, uint32_t(5)); });
(void)({ const Value t99290 = P14_46689; ({ const Value t99291[] = {Value(((-num(len_46690)) * 0.42)), Value(11.0), Value((num(len_46690) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t99290, NM(212), SITE(64680), t99291, uint32_t(5)); }); });
(void)({ const Value t99292 = P14_46689; ({ const Value t99293[] = {Value(((-num(len_46690)) * 0.36)), Value(21.0), Value((num(len_46690) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t99292, NM(212), SITE(64681), t99293, uint32_t(5)); }); });
(void)({ const Value t99294 = P14_46689; ({ const Value t99295[] = {Value(((-num(len_46690)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_46690) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_46682, NM(86), SITE(64682)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t99294, NM(222), SITE(64683), t99295, uint32_t(10)); }); });
(void)({ const Value t99296 = P14_46689; ({ const Value t99297[] = {Value(((-num(len_46690)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t99296, NM(212), SITE(64684), t99297, uint32_t(5)); }); });
(void)({ const Value t99298 = P14_46689; ({ const Value t99299[] = {Value(((-num(len_46690)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t99298, NM(228), SITE(64685), t99299, uint32_t(8)); }); });
}
}
(void)({ const Value t99300 = P14_46689; ({ const Value t99301[] = {Value((num(len_46690) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_274, Value(0.9)}; invoke(t99300, NM(225), SITE(64686), t99301, uint32_t(5)); }); });
(void)({ const Value t99302 = P14_46689; ({ const Value t99303[] = {Value(((-num(len_46690)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_274, Value(0.9)}; invoke(t99302, NM(225), SITE(64687), t99303, uint32_t(5)); }); });
return undefined;
}
// shed 14642
Value w6886(const Call& c) { (void)c;     Value P14_46932 = c[0]; Value r_46933 = c[1]; Value s2_46934 = c[2]; 
double w_46935 = (60.0 + (50.0 * num(({ const Value t99776[] = {Value(2.0)}; call(r_46933, undefined, t99776, uint32_t(1)); })))); Value q2_46936 = ({ Value t99778 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t99778, double(i32((num(({ const Value t99777[] = {Value(3.0)}; call(r_46933, undefined, t99777, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t99779 = P14_46932; ({ const Value t99780[] = {Value(((-w_46935) / 2.0)), Value((-1.0)), Value(w_46935), Value(10.0), Value(2.4), q2_46936, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t99779, NM(133), SITE(64948), t99780, uint32_t(8)); }); });
(void)({ const Value t99781 = P14_46932; ({ const Value t99782[] = {Value((((-w_46935) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_46935 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_46934, made(SHAPE(1199), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t99781, NM(222), SITE(64949), t99782, uint32_t(10)); }); });
if (less(({ const Value t99783[] = {Value(4.0)}; call(r_46933, undefined, t99783, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t99784 = P14_46932; ({ const Value t99785[] = {Value(((w_46935 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t99784, NM(223), SITE(64950), t99785, uint32_t(6)); }); });
}
return undefined;
}
// caravan 18036
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value r_47796 = c[0]; 
return listed({({ Value t101737 = G.CARS_600; element(t101737, (truthy(({ const Value t101735 = r_47796; ({ const Value t101736[] = {TX(2040)}; invoke(t101735, NM(331), SITE(66178), t101736, uint32_t(1)); }); })) ? TX(2040) : TX(2042))); }), ({ Value t101740 = G.TOW_601; element(t101740, (truthy(({ const Value t101738 = r_47796; ({ const Value t101739[] = {TX(2495)}; invoke(t101738, NM(1040), SITE(66179), t101739, uint32_t(1)); }); })) ? TX(2494) : TX(307))); })});
}
// function 18857
Value w7128(const Call& c) { (void)c;     Value q2_47948 = c[0]; 
(void)({ const double t102172 = 0.9; set(q2_47948, NM(190), Value(t102172), SITE(66586)); t102172; });
return undefined;
}
// cop 19075
Value w7135(const Call& c) { (void)c;     Value T4_47962 = c[0]; 
return made(SHAPE(1235), {element(element(get(get(T4_47962, NM(2547), SITE(66628)), NM(1375), SITE(66629)), 0.0), 0.0), get(get(T4_47962, NM(2547), SITE(66630)), NM(70), SITE(66631)), get(get(T4_47962, NM(2547), SITE(66632)), NM(26), SITE(66633)), Value(true), ({ const Value t102201 = ({ Value t102200 = made(SHAPE(1236), {TX(6189), TX(6190), TX(278), TX(6191), TX(6191), TX(6192), TX(6191)}); element(t102200, get(get(T4_47962, NM(2547), SITE(66634)), NM(70), SITE(66635))); }); truthy(t102201) ? t102201 : TX(6193); })});
}
// most 20303
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48618 = c[0]; Value to_48619 = c[1]; 
Value z0_48620 = ({ const Value t103815 = self; ({ const Value t103816[] = {o_48618}; invoke(t103815, NM(88), SITE(68332), t103816, uint32_t(1)); }); }); Value h4_48621 = ({ const Value t103817[] = {o_48618}; call(G.halfOf_674, undefined, t103817, uint32_t(1)); });
for (Walk t103818(({ const Value t103819 = self; ({ const Value t103820[] = {o_48618, Value(1.0)}; invoke(t103819, NM(959), SITE(68333), t103820, uint32_t(2)); }); })); t103818.next();) { Value e_48622 = t103818.now();
if (less(get(e_48622, NM(1119), SITE(68334)), Value(1.0), 0)) {
{
if ((less(to_48619, z0_48620, 1) && ({ Value t103821 = get(e_48622, NM(75), SITE(68335)); less(t103821, Value((num(z0_48620) - 0.3)), 1); }))) {
(void)(to_48619 = Value(Jmax(num(z0_48620), ({ Value t103823 = to_48619; Jmin(num(t103823), ({ double t103822 = (num(get(e_48622, NM(75), SITE(68336))) - num(h4_48621)); (t103822 - G.TIGHT_676); })); }))));
} else {
if ((less(to_48619, z0_48620, 0) && ({ Value t103824 = get(e_48622, NM(76), SITE(68337)); less(t103824, add(z0_48620, Value(0.3)), 0); }))) {
(void)(to_48619 = Value(Jmin(num(z0_48620), ({ Value t103826 = to_48619; Jmax(num(t103826), num(({ Value t103825 = add(get(e_48622, NM(76), SITE(68338)), h4_48621); add(t103825, Value(G.TIGHT_676)); }))); }))));
}
}
}
}
}
return to_48619;
}
// function 20718
Value w7299(const Call& c) { (void)c;   const Value o_48829 = c.fn->held_()[0]; const Value a2_48834 = c.fn->held_()[1]; const Value z_48835 = c.fn->held_()[2]; const Value h4_48833 = c.fn->held_()[3];  Value e2_48842 = c[0]; 
return Value(((({ Value t104433 = get(get(e2_48842, NM(529), SITE(68954)), NM(96), SITE(68955)); !equal(t104433, get(o_48829, NM(96), SITE(68956))); }) && !(({ double t104434 = (Jmin(num(a2_48834), num(z_48835)) - num(h4_48833)); less(Value(t104434), add(get(e2_48842, NM(76), SITE(68957)), Value(0.05)), 1); }) || ({ Value t104435 = add(Value(Jmax(num(a2_48834), num(z_48835))), h4_48833); less(t104435, Value((num(get(e2_48842, NM(75), SITE(68958))) - 0.05)), 0); }))) && !(({ double t104436 = (num(a2_48834) - num(h4_48833)); less(Value(t104436), get(e2_48842, NM(76), SITE(68959)), 1); }) || ({ Value t104437 = add(a2_48834, h4_48833); less(t104437, get(e2_48842, NM(75), SITE(68960)), 0); }))));
}
// steer 21168
Value w7334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49040 = c[0]; Value to_49041 = c[1]; Value on13_49042 = c[2]; Value dt_49043 = c[3]; Value rate_49044 = c[4]; Value sharp_49045 = c[5]; 
double d_49046 = (truthy(on13_49042) ? (num(to_49041) - num(get(o_49040, NM(6), SITE(69693)))) : 0.0); double acc_49047 = (equal(sharp_49045, Value(2.0)) ? 14.0 : (truthy(sharp_49045) ? 3.4 : 1.2)); Value u_49048 = ({ const Value t105129[] = {Value((Jsign(d_49046) * Jmin(((equal(sharp_49045, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_49046)), std::sqrt(((1.7 * acc_49047) * std::fabs(d_49046)))))), Value((-num(rate_49044))), rate_49044}; call(G.clamp_25, undefined, t105129, uint32_t(3)); }); Value V3_49049 = ({ const Value t105130 = get(o_49040, NM(2601), SITE(69694)); truthy(t105130) ? t105130 : Value(0.0); }); double a2_49050 = ((acc_49047 * (((std::fabs(num(u_49048)) < std::fabs(num(V3_49049))) || ((num(u_49048) * num(V3_49049)) < 0.0)) ? 1.7 : 1.0)) * num(dt_49043));
(void)({ const Value t105132 = add(V3_49049, ({ const Value t105131[] = {Value((num(u_49048) - num(V3_49049))), Value((-a2_49050)), Value(a2_49050)}; call(G.clamp_25, undefined, t105131, uint32_t(3)); })); set(o_49040, NM(2601), t105132, SITE(69695)); t105132; });
Value n3_49051 = ({ Value t105133 = get(o_49040, NM(6), SITE(69696)); add(t105133, Value((num(get(o_49040, NM(2601), SITE(69697))) * num(dt_49043)))); });
if (truthy(({ const Value t105134 = on13_49042; !truthy(t105134) ? t105134 : Value((((num(to_49041) - num(n3_49051)) * d_49046) <= 0.0)); }))) {
{
(void)({ const Value t105135 = to_49041; set(o_49040, NM(6), t105135, SITE(69698)); t105135; });
(void)({ const double t105136 = ((std::fabs(num(get(o_49040, NM(2601), SITE(69700)))) < 0.3) ? 0.0 : (num(get(o_49040, NM(2601), SITE(69699))) * 0.5)); set(o_49040, NM(2601), Value(t105136), SITE(69701)); t105136; });
}
} else {
(void)({ const Value t105137 = n3_49051; set(o_49040, NM(6), t105137, SITE(69702)); t105137; });
}
return undefined;
}
// balance 22400
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value t_49481 = c[0]; 
return made(SHAPE(847), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t106429[] = {Value((num(t_49481) * 3.0))}; call(G.sin2_708, undefined, t106429, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t106430[] = {Value((num(t_49481) * 3.0))}; call(G.sin2_708, undefined, t106430, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t106431[] = {Value((num(t_49481) * 3.0))}; call(G.sin2_708, undefined, t106431, uint32_t(1)); })))), Value(0.88)});
}
// weld 22419
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value t_49495 = c[0]; 
return made(SHAPE(1289), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t106450[] = {Value((num(t_49495) * 21.0))}; call(G.sin2_708, undefined, t106450, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// torque 22427
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value t_49501 = c[0]; 
double u_49502 = (0.5 - (0.5 * num(({ const Value t106454[] = {Value((num(t_49501) * 3.0))}; call(G.cos2_709, undefined, t106454, uint32_t(1)); }))));
return made(SHAPE(1289), {Value(0.5), Value((0.2 + (0.1 * u_49502))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_49502)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 23426
Value w7510(const Call& c) { (void)c;     Value x_49617 = c[0]; Value i_49618 = c[1]; 
return glue({TX(1625), x_49617, TX(6223), add(x_49617, Value(0.06)), TX(6224), Value((num(x_49617) - 0.03)), TX(190), Value((0.56 + (0.05 * double(i32(num(i_49618)) & i32(1.0))))), TX(1507), add(x_49617, Value(0.14)), TX(6224), add(x_49617, Value(0.09)), TX(6225)});
}
// bodyOf2 26699
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value o_50032 = c[0]; Value mid6_50033 = c[1]; 
return ({ const Value t107416[] = {get(o_50032, NM(64), SITE(71689)), ({ const Value t107417[] = {Value((num(get(o_50032, NM(64), SITE(71690))) - num(mid6_50033))), ({ const Value t107418 = get(o_50032, NM(833), SITE(71691)); !t107418.none() ? t107418 : get(o_50032, NM(832), SITE(71692)); })}; call(G.lat_867, undefined, t107417, uint32_t(2)); }), get(o_50032, NM(11), SITE(71693)), ({ const Value t107419[] = {o_50032}; call(G.width_873, undefined, t107419, uint32_t(1)); }), ({ Value t107423 = ({ const Value t107420 = get(o_50032, NM(576), SITE(71694)); truthy(t107420) ? t107420 : Value(0.0); }); add(t107423, ({ const Value t107421[] = {Value((num(get(o_50032, NM(64), SITE(71695))) - num(mid6_50033))), ({ const Value t107422 = get(o_50032, NM(833), SITE(71696)); !t107422.none() ? t107422 : get(o_50032, NM(832), SITE(71697)); })}; call(G.slope_871, undefined, t107421, uint32_t(2)); })); })}; call(G.box3_874, undefined, t107416, uint32_t(5)); });
}
// function 33173
Value w7851(const Call& c) { (void)c;   const Value S37_50806 = c.fn->held_()[0];  Value a2_50815 = c[0]; 
return ({ const Value t111068 = a2_50815; ({ const Value t111069[] = {({ const Value t111070 = S37_50806; ({ const Value t111071[] = {TX(780), TX(949), TX(806), TX(721)}; invoke(t111070, NM(899), SITE(74634), t111071, uint32_t(4)); }); }), Value(2.6)}; invoke(t111068, NM(902), SITE(74635), t111069, uint32_t(2)); }); });
}
// life 34237
Value w7905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(575), SITE(75213)), NM(852), SITE(75214));
}
// go 34241
static Sleeper g7906(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_50971 = c[0]; Value z_50972 = c[1]; Value t111876 = c[2]; if (t111876.undef()) t111876 = Value(object()); Value o_50973 = t111876; 
if (({ Value t111877 = z_50972; equal(t111877, ({ 0.0; undefined; })); })) {
{
(void)(z_50972 = get(self, NM(88), SITE(75215)));
if (truthy(({ const Value t111879 = get(self, NM(410), SITE(75216)); !truthy(t111879) ? t111879 : Value(({ Value t111878 = get(o_50973, NM(410), SITE(75217)); equal(t111878, ({ 0.0; undefined; })); })); }))) {
(void)(o_50973 = ({ Obj* t111880 = object(2); copyInto(t111880, o_50973); t111880->put(NM(410), Value(true)); Value{t111880}; }));
}
}
}
double v_50974 = ({ Value t111884 = ({ const Value t111882 = get(o_50973, NM(879), SITE(75218)); truthy(t111882) ? t111882 : (truthy(get(o_50973, NM(311), SITE(75220))) ? Value(3.6) : ({ const Value t111881 = get(self, NM(503), SITE(75219)); truthy(t111881) ? t111881 : Value(1.25); })); }); (num(t111884) * (truthy(({ const Value t111883 = get(self, NM(117), SITE(75221)); !truthy(t111883) ? t111883 : Value(less(get(self, NM(117), SITE(75222)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_50973, NM(619), SITE(75223)))) {
(void)({ const bool t111885 = true; set(self, NM(619), Value(t111885), SITE(75224)); t111885; });
}
Value mine5_50975 = ({ const Value t111886 = Value(object()); set(self, NM(2583), t111886, SITE(75225)); t111886; });
(void)({ const Value t111887 = listed({x_50971, z_50972}); set(self, NM(1441), t111887, SITE(75226)); t111887; });
Value L2_50976 = get(get(self, NM(575), SITE(75227)), NM(852), SITE(75228));
if (((({ Value t111888 = get(self, NM(1180), SITE(75229)); equal(t111888, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(410), SITE(75230)))) && !truthy(get(self, NM(916), SITE(75231))))) {
{
if ((({ Value t111889 = get(self, NM(0), SITE(75232)); less(t111889, Value((num(element(get(L2_50976, NM(296), SITE(75233)), 0.0)) - 0.5)), 0); }) || ({ Value t111890 = get(self, NM(0), SITE(75234)); less(t111890, add(element(get(L2_50976, NM(296), SITE(75235)), 1.0), Value(0.5)), 1); }))) {
{ double n3_50979 = 0.0;
for (; truthy(({ const bool t111896 = (n3_50979 < 12.0); !t111896 ? Value(t111896) : ({ const Value t111895 = ({ const Value t111892 = get(get(self, NM(575), SITE(75236)), NM(168), SITE(75237)); ({ const Value t111893[] = {Value(function(w7907, "", 1, {self}, 2))}; invoke(t111892, NM(8), SITE(75238), t111893, uint32_t(1)); }); }); truthy(t111895) ? t111895 : ({ const Value t111894[] = {L2_50976, self, get(self, NM(0), SITE(75239)), get(self, NM(88), SITE(75240)), made(SHAPE(1354), {Value(false)})}; call(G.touch_5592, undefined, t111894, uint32_t(5)); }); }); })); (n3_50979 = (n3_50979 + 1.0))) {
(void)({ const Value t111897 = self; const Value t111899 = get(t111897, NM(0), SITE(75241)); const Value t111900 = add(t111899, Value(((({ Value t111901 = get(self, NM(0), SITE(75242)); less(t111901, element(get(L2_50976, NM(296), SITE(75243)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t111897, NM(0), t111900, SITE(75244)); t111900; });
} }
}
}
}
Value W8_50977 = ({ const Value t111902 = L2_50976; ({ const Value t111903[] = {get(self, NM(0), SITE(75245)), get(self, NM(88), SITE(75246)), x_50971, z_50972, self, get(o_50973, NM(410), SITE(75247))}; invoke(t111902, NM(1180), SITE(75248), t111903, uint32_t(6)); }); }); double last3_50978 = (num(lengthOf(W8_50977, SITE(75249))) - 1.0);
{ double n3_50981 = 0.0;
for (; (n3_50981 <= last3_50978); (n3_50981 = (n3_50981 + 1.0))) {
{
const Value t111905 = listOf(element(W8_50977, n3_50981)); Value X_50982 = element(t111905, 0.0); Value Y_50983 = element(t111905, 1.0); Value into2_50984 = element(t111905, 2.0); bool seen2_50985 = false; Value best2_50986 = Value(1000000000.0); Value slow4_50987 = Value(0.0); double free4_50988 = 0.0; double tries_50989 = 0.0;
if (truthy(({ const bool t111907 = ({ bool t111906 = !!truthy(into2_50984); !(t111906 == !!truthy(get(self, NM(410), SITE(75250)))); }); !t111907 ? Value(t111907) : get(get(self, NM(852), SITE(75251)), NM(897), SITE(75252)); }))) {
{
(void)(co_await Each{({ const Value t111908 = self; ({ const Value t111909[] = {Value(!!truthy(into2_50984))}; invoke(t111908, NM(1787), SITE(75253), t111909, uint32_t(1)); }); })});
if (!equal(get(self, NM(2583), SITE(75254)), mine5_50975)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2583), SITE(75255)), mine5_50975)) {
co_return undefined;
}
double dx_50990 = ({ Value t111911 = X_50982; (num(t111911) - num(get(self, NM(0), SITE(75256)))); }); double dz_50991 = ({ Value t111912 = Y_50983; (num(t111912) - num(get(self, NM(88), SITE(75257)))); }); Value d_50992 = ({ const Value t111913[] = {Value(dx_50990), Value(dz_50991)}; call(G.hypot5_1024, undefined, t111913, uint32_t(2)); });
if ((((((((n3_50981 == last3_50978) && !truthy(into2_50984)) && !truthy(get(self, NM(410), SITE(75258)))) && !seen2_50985) && less(d_50992, Value(1.6), 0)) && !truthy(get(o_50973, NM(2662), SITE(75259)))) && !equal(get(self, NM(9), SITE(75260)), TX(623)))) {
{
(void)(seen2_50985 = true);
(void)({ const Value t111914 = ({ Value t111916 = X_50982; f1430(L2_50976, self, t111916, Y_50983, undefined); }); const Value t111915 = listOf(t111914); X_50982 = element(t111915, 0.0); Y_50983 = element(t111915, 1.0); t111914; });
continue;
}
}
if (less(d_50992, Value((((((n3_50981 < last3_50978) && !truthy(into2_50984)) && !truthy(get(self, NM(410), SITE(75261)))) && !truthy(element(element(W8_50977, (n3_50981 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t111917 = !!truthy(into2_50984); set(self, NM(410), Value(t111917), SITE(75262)); t111917; });
break;
}
}
Value dt_50993 = (co_await Rest{undefined}); Value q2_50994 = ({ const Value t111918[] = {d_50992, Value((v_50974 * num(dt_50993)))}; call(G.min8_1021, undefined, t111918, uint32_t(2)); });
if (less(get(self, NM(2545), SITE(75263)), Value(0.0), 1)) {
{
(void)({ const Value t111919 = self; const Value t111921 = get(t111919, NM(2545), SITE(75264)); const double t111922 = (num(t111921) - num(dt_50993)); set(t111919, NM(2545), Value(t111922), SITE(75265)); t111922; });
continue;
}
}
Value ux_50995 = Value((dx_50990 / num(d_50992))); Value uz_50996 = Value((dz_50991 / num(d_50992)));
if ((!truthy(get(self, NM(410), SITE(75266))) && !truthy(into2_50984))) {
{
if (less(d_50992, Value((num(best2_50986) - 0.25)), 0)) {
{
(void)(best2_50986 = d_50992);
(void)(slow4_50987 = Value(0.0));
}
} else {
(void)(slow4_50987 = add(slow4_50987, dt_50993));
}
if (less(slow4_50987, Value(11.0), 1)) {
{
(void)(free4_50988 = 1.6);
(void)(slow4_50987 = Value(0.0));
(tries_50989 = (tries_50989 + 1.0));
}
}
(void)(free4_50988 = ({ double t111923 = free4_50988; (t111923 - (num(dt_50993) * v_50974)); }));
Value to_50997 = (truthy(get(L2_50976, NM(382), SITE(75267))) ? listed({ux_50995, uz_50996}) : ((free4_50988 > 0.0) ? ({ const Value t111926 = ({ const bool t111925 = (tries_50989 < 3.0); !t111925 ? Value(t111925) : ({ const Value t111924[] = {L2_50976, self, X_50982, Y_50983, made(SHAPE(58), {Value(v_50974)}), made(SHAPE(1355), {Value(true)})}; call(G.ahead_5594, undefined, t111924, uint32_t(6)); }); }); truthy(t111926) ? t111926 : listed({ux_50995, uz_50996}); }) : ({ const Value t111927[] = {L2_50976, self, X_50982, Y_50983, made(SHAPE(58), {Value(v_50974)}), made(SHAPE(1356), {Value((less(slow4_50987, Value(9.0), 1) ? 0.3 : (less(slow4_50987, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_5594, undefined, t111927, uint32_t(6)); })));
if (!truthy(to_50997)) {
{
(void)({ const Value t111928 = self; invoke(t111928, NM(502), SITE(75268), nullptr, uint32_t(0)); });
(void)({ const Value t111929 = null; set(self, NM(963), t111929, SITE(75269)); t111929; });
continue;
}
}
(void)({ const Value t111930 = to_50997; const Value t111931 = listOf(t111930); ux_50995 = element(t111931, 0.0); uz_50996 = element(t111931, 1.0); t111930; });
Value nx_50998 = ({ Value t111933 = get(self, NM(0), SITE(75270)); add(t111933, Value(({ Value t111932 = ux_50995; (num(t111932) * num(add(q2_50994, Value(0.15)))); }))); }); Value nz_50999 = ({ Value t111935 = get(self, NM(88), SITE(75271)); add(t111935, Value(({ Value t111934 = uz_50996; (num(t111934) * num(add(q2_50994, Value(0.15)))); }))); }); Value g_51000 = ({ const Value t111945 = ({ const Value t111936 = L2_50976; ({ const Value t111937[] = {nx_50998, nz_50999, get(self, NM(0), SITE(75272)), get(self, NM(88), SITE(75273))}; invoke(t111936, NM(921), SITE(75274), t111937, uint32_t(4)); }); }); truthy(t111945) ? t111945 : ({ const bool t111944 = (!truthy(({ const Value t111938 = L2_50976; ({ const Value t111939[] = {x_50971, z_50972}; invoke(t111938, NM(961), SITE(75275), t111939, uint32_t(2)); }); })) && !truthy(({ const Value t111940 = L2_50976; ({ const Value t111941[] = {get(self, NM(0), SITE(75276)), get(self, NM(88), SITE(75277))}; invoke(t111940, NM(961), SITE(75278), t111941, uint32_t(2)); }); }))); !t111944 ? Value(t111944) : ({ const Value t111942 = L2_50976; ({ const Value t111943[] = {nx_50998, nz_50999}; invoke(t111942, NM(961), SITE(75279), t111943, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t111951 = g_51000; !truthy(t111951) ? t111951 : Value(({ Value t111950 = ({ const Value t111947 = add(({ const Value t111946 = get(self, NM(1426), SITE(75280)); truthy(t111946) ? t111946 : Value(0.0); }), dt_50993); set(self, NM(1426), t111947, SITE(75281)); t111947; }); less(t111950, Value((truthy(({ const Value t111949 = get(g_51000, NM(11), SITE(75282)); !truthy(t111949) ? t111949 : ({ const Value t111948 = get(g_51000, NM(908), SITE(75283)); truthy(t111948) ? t111948 : Value(less(get(g_51000, NM(104), SITE(75284)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t111952 = self; invoke(t111952, NM(502), SITE(75285), nullptr, uint32_t(0)); });
(void)(slow4_50987 = Value(0.0));
if (truthy(({ const bool t111957 = less(get(g_51000, NM(150), SITE(75286)), Value(0.1), 1); t111957 ? Value(t111957) : ({ const Value t111956 = ({ const Value t111954 = get(g_51000, NM(11), SITE(75287)); !truthy(t111954) ? t111954 : ({ const Value t111953 = get(g_51000, NM(908), SITE(75288)); truthy(t111953) ? t111953 : Value(less(get(g_51000, NM(104), SITE(75289)), Value(0.0), 0)); }); }); !truthy(t111956) ? t111956 : Value(less(({ const Value t111955 = get(self, NM(1616), SITE(75290)); truthy(t111955) ? t111955 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t111959 = add(({ const Value t111958 = get(self, NM(1616), SITE(75291)); truthy(t111958) ? t111958 : Value(0.0); }), Value(1.0)); set(self, NM(1616), t111959, SITE(75292)); t111959; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t111960 = self; ({ const Value t111961[] = {x_50971, z_50972, o_50973}; invoke(t111960, NM(898), SITE(75293), t111961, uint32_t(3)); }); })});
(void)({ const double t111962 = 0.0; set(self, NM(1616), Value(t111962), SITE(75294)); t111962; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t111966 = ({ const Value t111963[] = {Value(0.0), Value(({ Value t111965 = ({ const Value t111964 = get(self, NM(1426), SITE(75295)); truthy(t111964) ? t111964 : Value(0.0); }); (num(t111965) - (num(dt_50993) * 0.5)); }))}; call(G.max8_1022, undefined, t111963, uint32_t(2)); }); set(self, NM(1426), t111966, SITE(75296)); t111966; });
(void)({ const Value t111967 = self; const Value t111969 = get(t111967, NM(0), SITE(75297)); const Value t111970 = add(t111969, Value((num(ux_50995) * num(q2_50994)))); set(t111967, NM(0), t111970, SITE(75298)); t111970; });
(void)({ const Value t111971 = self; const Value t111973 = get(t111971, NM(88), SITE(75299)); const Value t111974 = add(t111973, Value((num(uz_50996) * num(q2_50994)))); set(t111971, NM(88), t111974, SITE(75300)); t111974; });
if ((less(({ const Value t111975[] = {ux_50995}; call(G.abs7_1023, undefined, t111975, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t111976[] = {Value(dx_50990)}; call(G.abs7_1023, undefined, t111976, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t111977 = (less(ux_50995, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t111977), SITE(75301)); t111977; });
}
(void)({ const Value t111978 = listed({Value((num(ux_50995) * v_50974)), Value((num(uz_50996) * v_50974))}); set(self, NM(963), t111978, SITE(75302)); t111978; });
(void)({ const Value t111979 = self; ({ const Value t111980[] = {q2_50994, Value(v_50974)}; invoke(t111979, NM(1685), SITE(75303), t111980, uint32_t(2)); }); });
if (truthy(({ Value t111982; t111982 = ({ const Value t111983 = o_50973; const Value t111984 = get(t111983, NM(924), SITE(75304)); if (t111984.none()) goto L111981; call(t111984, t111983, nullptr, uint32_t(0)); }); L111981: t111982; }))) {
{
(void)({ const Value t111985 = self; invoke(t111985, NM(502), SITE(75305), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t111986 = self; invoke(t111986, NM(502), SITE(75306), nullptr, uint32_t(0)); });
(void)({ const bool t111987 = false; set(self, NM(619), Value(t111987), SITE(75307)); t111987; });
co_return undefined;
}
Value w7906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34826
Value w7974(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51204 = c[0]; 
return made(SHAPE(1374), {({ Value t112702 = get(get(self, NM(909), SITE(75923)), NM(64), SITE(75924)); add(t112702, get(a2_51204, NM(0), SITE(75925))); }), get(a2_51204, NM(88), SITE(75926)), a2_51204});
}
// line 35341
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value m3_51494 = c.fn->held_()[3]; const Value x_51492 = c.fn->held_()[4]; const Value d_51497 = c.fn->held_()[5]; const Value y_51493 = c.fn->held_()[6];  Value p_51519 = c[0]; Value col_51520 = c[1]; Value t113522 = c[2]; if (t113522.undef()) t113522 = Value(0.03); Value w_51521 = t113522; 
(void)({ const Value t113523 = c2_51496; invoke(t113523, NM(141), SITE(76705), nullptr, uint32_t(0)); });
(void)({ const Value t113524 = p_51519; ({ const Value t113525[] = {Value(function(w8073, "", 2, {c2_51496, X_51498, Y_51499, x_51492, m3_51494, d_51497, y_51493}, 2))}; invoke(t113524, NM(12), SITE(76706), t113525, uint32_t(1)); }); });
(void)({ const Value t113526 = col_51520; set(c2_51496, NM(140), t113526, SITE(76707)); t113526; });
(void)({ const Value t113528 = ({ const Value t113527[] = {Value(1.0), Value((num(w_51521) * num(m3_51494)))}; call(G.max8_1022, undefined, t113527, uint32_t(2)); }); set(c2_51496, NM(144), t113528, SITE(76708)); t113528; });
(void)({ const Value t113529 = TX(72); set(c2_51496, NM(139), t113529, SITE(76709)); t113529; });
(void)({ const Value t113530 = c2_51496; invoke(t113530, NM(145), SITE(76710), nullptr, uint32_t(0)); });
return undefined;
}
// hat 35498
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value K_51755 = c[0]; Value a2_51756 = c[1]; Value x_51757 = c[2]; Value y_51758 = c[3]; Value m3_51759 = c[4]; Value t_51760 = c[5]; Value line8_51761 = c[6]; 
Value P14_51762 = ({ const Value t113800[] = {K_51755, a2_51756, x_51757, y_51758, m3_51759, line8_51761}; call(G.pen2_1045, undefined, t113800, uint32_t(6)); });
(void)({ const Value t113801 = P14_51762; ({ const Value t113802[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t113803[] = {({ const Value t113804 = get(a2_51756, NM(131), SITE(76822)); truthy(t113804) ? t113804 : TX(352); })}; call(t_51760, undefined, t113803, uint32_t(1)); })}; invoke(t113801, NM(250), SITE(76823), t113802, uint32_t(2)); }); });
return undefined;
}
// fight 35662
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value K_51939 = c[0]; Value a2_51940 = c[1]; Value x_51941 = c[2]; Value y_51942 = c[3]; Value m3_51943 = c[4]; Value t_51944 = c[5]; 
Value P14_51945 = ({ const Value t114099[] = {K_51939, a2_51940, x_51941, y_51942, m3_51943}; call(G.pen2_1045, undefined, t114099, uint32_t(5)); });
(void)({ const Value t114100 = get(K_51939, NM(110), SITE(76977)); invoke(t114100, NM(54), SITE(76978), nullptr, uint32_t(0)); });
{ double i_51946 = 0.0;
for (; (i_51946 < 6.0); (i_51946 = (i_51946 + 1.0))) {
{
(void)({ const double t114102 = 0.3; set(get(K_51939, NM(110), SITE(76979)), NM(163), Value(t114102), SITE(76980)); t114102; });
(void)({ const Value t114103 = P14_51945; ({ const Value t114104[] = {Value((0.5 * std::sin(({ double t114105 = (num(get(K_51939, NM(105), SITE(76981))) * 6.0); (t114105 + (i_51946 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t114106 = (num(get(K_51939, NM(105), SITE(76982))) * 7.0); (t114106 + i_51946); }))))), Value(0.16), ({ const Value t114107[] = {TX(6350)}; call(t_51944, undefined, t114107, uint32_t(1)); }), Value(false)}; invoke(t114103, NM(215), SITE(76983), t114104, uint32_t(5)); }); });
}
} }
(void)({ const Value t114108 = get(K_51939, NM(110), SITE(76984)); invoke(t114108, NM(61), SITE(76985), nullptr, uint32_t(0)); });
return undefined;
}
// herds 37089
Value w8188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52327 = c[0]; Value b_52328 = c[1]; 
Value l_52329 = Value(array());
for (Walk t115178(({ const Value t115179 = get(self, NM(768), SITE(77849)); invoke(t115179, NM(1277), SITE(77850), nullptr, uint32_t(0)); })); t115178.next();) { Value g_52330 = t115178.now();
if (truthy(({ const Value t115184 = ({ const Value t115182 = ({ const Value t115180 = get(g_52330, NM(85), SITE(77851)); truthy(t115180) ? t115180 : get(g_52330, NM(1573), SITE(77852)); }); !truthy(t115182) ? t115182 : Value(less(({ Value t115181 = get(g_52330, NM(64), SITE(77853)); add(t115181, get(g_52330, NM(321), SITE(77854))); }), a2_52327, 1)); }); !truthy(t115184) ? t115184 : Value(less(Value(({ Value t115183 = get(g_52330, NM(64), SITE(77855)); (num(t115183) - num(get(g_52330, NM(321), SITE(77856)))); })), b_52328, 0)); }))) {
(void)({ const Value t115185 = l_52329; ({ const Value t115186[] = {made(SHAPE(1403), {get(g_52330, NM(64), SITE(77857)), get(g_52330, NM(321), SITE(77858)), get(g_52330, NM(85), SITE(77859)), get(g_52330, NM(1573), SITE(77860))})}; invoke(t115185, NM(5), SITE(77861), t115186, uint32_t(1)); }); });
}
}
return l_52329;
}
// hills 38490
Value w8218(const Call& c) { (void)c;     Value x_52434 = c[0]; Value w_52435 = c[1]; Value h4_52436 = c[2]; Value y_52437 = c[3]; Value a2_52438 = c[4]; Value col_52439 = c[5]; Value r_52440 = c[6]; 
(void)({ const Value t115369 = col_52439; set(x_52434, NM(49), t115369, SITE(77988)); t115369; });
(void)({ const Value t115370 = x_52434; invoke(t115370, NM(141), SITE(77989), nullptr, uint32_t(0)); });
(void)({ const Value t115371 = x_52434; ({ const Value t115372[] = {Value(0.0), h4_52436}; invoke(t115371, NM(148), SITE(77990), t115372, uint32_t(2)); }); });
{ double i_52441 = 0.0;
for (; (i_52441 <= 24.0); (i_52441 = (i_52441 + 1.0))) {
(void)({ const Value t115374 = x_52434; ({ const Value t115375[] = {Value(((num(w_52435) * i_52441) / 24.0)), Value(({ double t115377 = (num(h4_52436) * num(y_52437)); (t115377 + ({ double t115376 = (num(a2_52438) * num(h4_52436)); (t115376 * (num(call(r_52440, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t115374, NM(147), SITE(77991), t115375, uint32_t(2)); }); });
} }
(void)({ const Value t115378 = x_52434; ({ const Value t115379[] = {w_52435, h4_52436}; invoke(t115378, NM(147), SITE(77992), t115379, uint32_t(2)); }); });
(void)({ const Value t115380 = x_52434; invoke(t115380, NM(143), SITE(77993), nullptr, uint32_t(0)); });
return undefined;
}
// function 41930
Value w8300(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_52762 = c.fn->held_()[0];   
Value v_52763 = ({ const Value t116037 = ({ const Value t116035 = h4_52762; ({ const Value t116036[] = {regex(TX(1434), "gi")}; invoke(t116035, NM(1026), SITE(78338), t116036, uint32_t(1)); }); }); ({ const Value t116038[] = {Value(function(w8301, "", 1, {}, 2))}; invoke(t116037, NM(41), SITE(78339), t116038, uint32_t(1)); }); }); double t_52764 = num(({ const Value t116041 = ({ const Value t116039 = global(NM(39), SITE(78340)); ({ Arr* t116040 = array(1); spread(t116040, v_52763); const Value t116040r = invoke(t116039, NM(260), SITE(78341), t116040->a, uint32_t(t116040->n)); keep(t116040); t116040r; }); }); truthy(t116041) ? t116041 : Value(1.0); })); double sat_52765 = (1.0 - (num(({ const Value t116042 = global(NM(39), SITE(78342)); ({ Arr* t116043 = array(1); spread(t116043, v_52763); const Value t116043r = invoke(t116042, NM(259), SITE(78343), t116043->a, uint32_t(t116043->n)); keep(t116043); t116043r; }); })) / t_52764));
return ({ const Value t116044[] = {add(TX(1331), ({ const Value t116047 = ({ const Value t116045 = v_52763; ({ const Value t116046[] = {Value(function(w8302, "", 1, {Value(t_52764)}, 2))}; invoke(t116045, NM(41), SITE(78344), t116046, uint32_t(1)); }); }); ({ const Value t116048[] = {TX(26)}; invoke(t116047, NM(42), SITE(78345), t116048, uint32_t(1)); }); })), TX(259), Value((1.0 - (0.52 * sat_52765)))}; call(G.mix4_1170, undefined, t116044, uint32_t(3)); });
}
// hung 43208
Value w8306(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1411;
}
// strips 43425
Value w8406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52857 = c[0]; Value b_52858 = c[1]; 
Value out8_52859 = Value(array()); Value w_52860 = get(self, NM(30), SITE(78463));
if (truthy(get(w_52860, NM(71), SITE(78464)))) {
return out8_52859;
}
for (Walk t116235(({ const Value t116237 = self; ({ const Value t116238[] = {a2_52857, b_52858}; invoke(t116237, NM(330), SITE(78468), t116238, uint32_t(2)); }); })); t116235.next();) { const Value t116236 = t116235.now(); needObject(t116236); Value x02_52870 = get(t116236, NM(75), SITE(78465)); Value x12_52871 = get(t116236, NM(76), SITE(78466)); Value k_52872 = get(t116236, NM(117), SITE(78467));
{
if ((equal(get(k_52872, NM(9), SITE(78469)), TX(5)) || equal(get(k_52872, NM(9), SITE(78470)), TX(187)))) {
continue;
}
Value Q_52873 = ({ const Value t116239 = w_52860; ({ const Value t116240[] = {Value((num(add(x02_52870, x12_52871)) / 2.0))}; invoke(t116239, NM(98), SITE(78471), t116240, uint32_t(1)); }); }); Value h4_52874 = Value(function(w8408, "h4", 1, {k_52872, self}, 2)); bool tar5_52875 = (!equal(get(k_52872, NM(9), SITE(78472)), TX(9)) && !equal(get(k_52872, NM(9), SITE(78473)), TX(1733))); Value younger_52876 = ({ const Value t116241 = element(get(get(self, NM(809), SITE(78474)), NM(1254), SITE(78475)), 0.0); ({ const Value t116242[] = {Value(function(w8409, "", 2, {k_52872}, 2))}; invoke(t116241, NM(41), SITE(78476), t116242, uint32_t(1)); }); });
bool half5_52877 = (equal(get(k_52872, NM(9), SITE(78477)), TX(15)) || (((tar5_52875 && less(get(Q_52873, NM(97), SITE(78478)), Value(1.9), 1)) && equal(get(k_52872, NM(9), SITE(78479)), TX(6456))) && less(({ const Value t116243[] = {Value(0.0)}; call(h4_52874, undefined, t116243, uint32_t(1)); }), Value(0.5), 0)));
if (half5_52877) {
{
(void)({ Value t116246 = Value(function(w8410, "", 1, {w_52860}, 2)); Value t116247 = Value(function(w8411, "", 0, {}, 2)); Value t116248 = ({ const Value t116244 = younger_52876; ({ const Value t116245[] = {Value(function(w8412, "", 1, {}, 2))}; invoke(t116244, NM(41), SITE(78480), t116245, uint32_t(1)); }); }); f8407(x02_52870, x12_52871, t116246, t116247, t116248, made(SHAPE(1420), {Value(1.0)}), a2_52857, b_52858, out8_52859); });
}
}
if (less(get(Q_52873, NM(485), SITE(78481)), Value(0.5), 1)) {
{
for (Walk t116249(({ const Value t116251 = self; ({ const Value t116252[] = {x02_52870, x12_52871, Value((-1.0))}; invoke(t116251, NM(330), SITE(78485), t116252, uint32_t(3)); }); })); t116249.next();) { const Value t116250 = t116249.now(); needObject(t116250); Value y02_52883 = get(t116250, NM(75), SITE(78482)); Value y12_52884 = get(t116250, NM(76), SITE(78483)); Value t_52885 = get(t116250, NM(117), SITE(78484));
if ((!equal(get(t_52885, NM(9), SITE(78486)), TX(5)) && !equal(get(t_52885, NM(9), SITE(78487)), TX(187)))) {
(void)({ Value t116255 = Value(function(w8413, "", 1, {w_52860}, 2)); Value t116256 = Value(function(w8414, "", 1, {w_52860}, 2)); Value t116257 = ({ const Value t116253 = get(t_52885, NM(263), SITE(78488)); ({ const Value t116254[] = {Value(function(w8415, "", 2, {k_52872}, 2))}; invoke(t116253, NM(41), SITE(78489), t116254, uint32_t(1)); }); }); f8407(y02_52883, y12_52884, t116255, t116256, t116257, made(SHAPE(312), {Value(1.0)}), a2_52857, b_52858, out8_52859); });
}
}
}
}
}
}
{ Value K_52890 = ({ const Value t116259[] = {Value(((num(a2_52857) - 60.0) / 1000.0))}; call(G.floor4_1185, undefined, t116259, uint32_t(1)); });
for (; ({ double t116260 = (num(K_52890) * 1000.0); less(Value(t116260), add(b_52858, Value(60.0)), 0); }); (K_52890 = Value((num(K_52890) + 1.0)))) {
for (Walk t116261(get(({ const Value t116262 = self; ({ const Value t116263[] = {Value(((num(K_52890) * 1000.0) + 1.0))}; invoke(t116262, NM(1344), SITE(78490), t116263, uint32_t(1)); }); }), NM(26), SITE(78491))); t116261.next();) { Value i_52891 = t116261.now();
if ((({ Value t116264 = get(i_52891, NM(64), SITE(78492)); less(t116264, Value((num(K_52890) * 1000.0)), 3); }) && ({ Value t116265 = get(i_52891, NM(64), SITE(78493)); less(t116265, Value(((num(K_52890) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_52892 = ({ const Value t116266 = w_52860; ({ const Value t116267[] = {get(i_52891, NM(64), SITE(78494))}; invoke(t116266, NM(98), SITE(78495), t116267, uint32_t(1)); }); }); double g_52893 = (0.55 + (0.45 * num(({ const Value t116268 = self; ({ const Value t116269[] = {Value(46.0), ({ const Value t116270[] = {get(i_52891, NM(64), SITE(78496))}; call(G.round5_1186, undefined, t116270, uint32_t(1)); })}; invoke(t116268, NM(167), SITE(78497), t116269, uint32_t(2)); }); }))));
for (Walk t116271(listed({Value(1.0), Value((-1.0))})); t116271.next();) { Value side7_52894 = t116271.now();
{ double l_52895 = 0.0;
for (; ({ double t116274 = l_52895; less(Value(t116274), ({ const Value t116273[] = {q2_52892, side7_52894}; call(G.lanesOf_44, undefined, t116273, uint32_t(2)); }), 0); }); (l_52895 = (l_52895 + 1.0))) {
{
Value o_52896 = ({ const Value t116275 = self; ({ const Value t116276[] = {get(i_52891, NM(64), SITE(78498)), side7_52894, Value(l_52895)}; invoke(t116275, NM(498), SITE(78499), t116276, uint32_t(3)); }); });
if (equal(o_52896, null)) {
continue;
}
double e_52897 = ({ Value t116277 = get(i_52891, NM(64), SITE(78500)); (num(t116277) - (num(side7_52894) * 8.8)); }); double f3_52898 = ({ Value t116281 = get(i_52891, NM(64), SITE(78501)); (num(t116281) - (num(side7_52894) * (34.0 + (22.0 * num(({ const Value t116278 = self; ({ const Value t116279[] = {Value(47.0), ({ const Value t116280[] = {get(i_52891, NM(64), SITE(78502))}; call(G.round5_1186, undefined, t116280, uint32_t(1)); }), side7_52894}; invoke(t116278, NM(167), SITE(78503), t116279, uint32_t(3)); }); })))))); }); Value p_52899 = ({ const Value t116282[] = {Value(e_52897), Value(f3_52898)}; call(G.min9_1187, undefined, t116282, uint32_t(2)); }); Value r_52900 = ({ const Value t116283[] = {Value(e_52897), Value(f3_52898)}; call(G.max9_1188, undefined, t116283, uint32_t(2)); }); double fa_52901 = (less(side7_52894, Value(0.0), 1) ? 0.0 : 1.0); double fb2_52902 = (1.0 - fa_52901);
for (Walk t116284(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t116284.next();) { Value u_52903 = t116284.now();
(void)({ Value t116285 = Value(function(w8416, "", 0, {o_52896, u_52903}, 2)); Value t116286 = Value(function(w8417, "", 0, {o_52896, u_52903}, 2)); Value t116287 = listed({Value((1.0 - (0.2 * g_52893))), Value((1.0 - (0.2 * g_52893))), Value((1.0 - (0.19 * g_52893)))}); f8407(p_52899, r_52900, t116285, t116286, t116287, made(SHAPE(1421), {Value(fa_52901), Value(fb2_52902), p_52899, r_52900, add(add(get(i_52891, NM(64), SITE(78504)), TX(2084)), side7_52894)}), a2_52857, b_52858, out8_52859); });
}
(void)({ Value t116288 = Value(function(w8418, "", 0, {o_52896}, 2)); Value t116289 = Value(function(w8419, "", 0, {o_52896}, 2)); Value t116290 = listed({Value((1.0 - (0.11 * g_52893))), Value((1.0 - (0.12 * g_52893))), Value((1.0 - (0.13 * g_52893)))}); f8407(p_52899, r_52900, t116288, t116289, t116290, made(SHAPE(1421), {Value(fa_52901), Value(fb2_52902), p_52899, r_52900, add(add(get(i_52891, NM(64), SITE(78505)), TX(1379)), side7_52894)}), a2_52857, b_52858, out8_52859); });
}
} }
}
}
}
}
} }
return out8_52859;
}
// tileRow 43822
Value w8483(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1212)) {
(void)({ const Value t116965 = ({ Value t116964 = G.going_1216; if (!truthy(t116964)) { t116964 = call(G.tiles_5625, undefined, nullptr, uint32_t(0)); G.going_1216 = t116964; } t116964; }); invoke(t116965, NM(474), SITE(78718), nullptr, uint32_t(0)); });
}
return undefined;
}
// con 44273
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53613 = c[0]; Value seed2_53614 = c[1]; Value ph_53615 = c[2]; 
Value r_53616 = ({ const Value t117451[] = {seed2_53614, Value(22.0)}; call(G.dice3_1225, undefined, t117451, uint32_t(2)); }); Value a2_53617 = ({ const Value t117452[] = {Value((-0.13)), Value(0.13)}; call(r_53616, undefined, t117452, uint32_t(2)); }); Value w_53618 = ({ const Value t117453[] = {Value(0.05), Value(0.13)}; call(r_53616, undefined, t117453, uint32_t(2)); }); Value s2_53619 = ({ const Value t117454[] = {Value(0.0), Value(9.0)}; call(r_53616, undefined, t117454, uint32_t(2)); }); Value old3_53620 = ({ const Value t117455[] = {Value(0.3), Value(1.0)}; call(r_53616, undefined, t117455, uint32_t(2)); });
return Value(function(w8516, "", 2, {W8_53613, a2_53617, s2_53619, w_53618, ph_53615, old3_53620}, 2));
}
// function 44381
Value w8534(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53780 = c.fn->held_()[0]; const double ca_53778 = num(c.fn->held_()[1]); const double sa_53779 = num(c.fn->held_()[2]); const Value s1_53781 = c.fn->held_()[3]; const Value ph_53775 = c.fn->held_()[4];  Value U2_53782 = c[0]; Value Z6_53783 = c[1]; Value lod_53784 = c[2]; 
double b_53785 = (0.5 * num(({ const Value t117632[] = {add(Value((num(U2_53782) * 0.05)), s0_53780), Value((num(Z6_53783) * 0.05))}; call(G.fb_1219, undefined, t117632, uint32_t(2)); }))); double x_53786 = ({ double t117633 = (num(U2_53782) * ca_53778); (t117633 + (num(Z6_53783) * sa_53779)); }); double y_53787 = (({ double t117634 = ((-num(U2_53782)) * sa_53779); (t117634 + (num(Z6_53783) * ca_53778)); }) + b_53785); Value m3_53788 = ({ const Value t117635[] = {add(Value((x_53786 * 0.05)), s0_53780), ({ Value t117636 = add(Value((y_53787 * 0.15)), s1_53781); add(t117636, Value((num(ph_53775) * 0.003))); })}; call(G.fb_1219, undefined, t117635, uint32_t(2)); }); Value n3_53789 = ({ const Value t117637[] = {add(Value((x_53786 * 0.07)), s1_53781), Value((y_53787 * 0.62))}; call(G.fb_1219, undefined, t117637, uint32_t(2)); }); Value f3_53790 = ({ const Value t117638[] = {Value((x_53786 * 0.16)), add(Value((y_53787 * 1.9)), s0_53780)}; call(G.fb_1219, undefined, t117638, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t117639[] = {Value(({ double t117641 = (0.46 + (0.75 * num(m3_53788))); (t117641 + (({ double t117640 = (0.42 * num(n3_53789)); (t117640 + (0.26 * num(f3_53790))); }) * num(lod_53784))); }))}; call(G.clamp_25, undefined, t117639, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.25 * (1.0 - num(G.A_1221)))));
return undefined;
}
// launch 46206
Value w8623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54226 = c[0]; Value k_54227 = c[1]; 
Value R3_54228 = element(G.RATES2_1311, k_54227); Value r_54229 = get(self, NM(1250), SITE(80167)); Value z_54230 = ({ const Value t119094[] = {element(get(R3_54228, NM(88), SITE(80168)), 0.0), element(get(R3_54228, NM(88), SITE(80169)), 1.0), call(r_54229, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t119094, uint32_t(3)); }); double m3_54231 = ({ Value t119095 = get(K_54226, NM(166), SITE(80170)); (num(t119095) / num(add(z_54230, get(K_54226, NM(257), SITE(80171))))); }); Value L2_54232 = ({ Value t119099 = get(K_54226, NM(64), SITE(80172)); add(t119099, Value((({ Value t119098 = get(get(K_54226, NM(212), SITE(80173)), NM(0), SITE(80174)); (num(t119098) - num(({ const Value t119096 = K_54226; ({ const Value t119097[] = {get(K_54226, NM(64), SITE(80175)), z_54230}; invoke(t119096, NM(268), SITE(80176), t119097, uint32_t(2)); }); }))); }) / m3_54231))); }); Value Q_54233 = ({ Value t119103 = get(K_54226, NM(64), SITE(80177)); add(t119103, Value((({ Value t119102 = get(K_54226, NM(272), SITE(80178)); (num(t119102) - num(({ const Value t119100 = K_54226; ({ const Value t119101[] = {get(K_54226, NM(64), SITE(80179)), z_54230}; invoke(t119100, NM(268), SITE(80180), t119101, uint32_t(2)); }); }))); }) / m3_54231))); }); double W8_54234 = (num(Q_54233) - num(L2_54232)); double wd_54235 = (less(get(get(K_54226, NM(102), SITE(80181)), NM(245), SITE(80182)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_54236 = ({ const Value t119104 = get(get(K_54226, NM(103), SITE(80183)), NM(150), SITE(80184)); truthy(t119104) ? t119104 : Value(0.0); });
if (truthy(({ const Value t119106 = ({ const Value t119105 = get(K_54226, NM(393), SITE(80185)); !truthy(t119105) ? t119105 : get(R3_54228, NM(798), SITE(80186)); }); !truthy(t119106) ? t119106 : Value(less(z_54230, Value(45.0), 0)); }))) {
return null;
}
double sp_54237 = ({ double t119107 = Jmax(5.0, std::fabs(num(get(get(K_54226, NM(102), SITE(80187)), NM(245), SITE(80188))))); (t119107 * num(get(R3_54228, NM(166), SITE(80189)))); });
double rel_54238 = ((wd_54235 * sp_54237) - num(v_54236));
double s2_54239 = ((rel_54238 < 0.0) ? (-1.0) : 1.0);
(void)(rel_54238 = (s2_54239 * num(({ const Value t119108[] = {Value(std::fabs(rel_54238)), Value((W8_54234 / 13.0)), Value((W8_54234 / num(get(R3_54228, NM(809), SITE(80190)))))}; call(G.clamp_25, undefined, t119108, uint32_t(3)); }))));
Value X_54240 = ((s2_54239 < 0.0) ? add(Q_54233, Value(3.0)) : Value((num(L2_54232) - 3.0)));
Value e_54241 = made(SHAPE(1464), {k_54227, z_54230, X_54240, add(Value(rel_54238), v_54236), Value(rel_54238), Value(s2_54239), Value(wd_54235), Value(0.0), Value(({ double t119113 = (({ const Value t119109 = self; const Value t119111 = get(t119109, NM(97), SITE(80191)); const double t119112 = (num(t119111) + 1.0); set(t119109, NM(97), Value(t119112), SITE(80192)); t119112; }) * 7.0); (t119113 + double(i32((num(call(r_54229, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_54228, NM(798), SITE(80195))) ? Value(0.0) : ({ const Value t119114[] = {get(R3_54228, NM(2741), SITE(80193)), get(R3_54228, NM(2742), SITE(80194)), call(r_54229, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t119114, uint32_t(3)); })), call(r_54229, undefined, nullptr, uint32_t(0)), Value(({ double t119115 = (less(call(r_54229, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t119115 * (1.5 + (3.0 * num(call(r_54229, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t119116 = get(self, NM(168), SITE(80196)); ({ const Value t119117[] = {e_54241}; invoke(t119116, NM(5), SITE(80197), t119117, uint32_t(1)); }); });
return e_54241;
}
// swarm 47030
Value w8690(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_54583 = num(c.fn->held_()[0]); const Value css11_54559 = c.fn->held_()[1]; const Value mixc14_54560 = c.fn->held_()[2]; const Value L2_54561 = c.fn->held_()[3]; const Value air_54575 = c.fn->held_()[4]; const Value c2_54558 = c.fn->held_()[5]; const Value time_54563 = c.fn->held_()[6]; const Value q2_54557 = c.fn->held_()[7]; const double slim2_54572 = num(c.fn->held_()[8]); const double m3_54566 = num(c.fn->held_()[9]); const Value K_54556 = c.fn->held_()[10]; const Value z_54565 = c.fn->held_()[11]; const Value G15_54567 = c.fn->held_()[12];  Value front6_54597 = c[0]; 
if ((dusty2_54583 < 0.05)) {
return undefined;
}
double n3_54598 = Jround(((34.0 * num(get(get(self, NM(150), SITE(81194)), NM(875), SITE(81195)))) + 8.0));
(void)({ const Value t120442 = ({ const Value t120440[] = {({ const Value t120441[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_54561, NM(246), SITE(81196)), Value((num(air_54575) * 0.6))}; call(mixc14_54560, undefined, t120441, uint32_t(3)); }), Value((0.95 * dusty2_54583))}; call(css11_54559, undefined, t120440, uint32_t(2)); }); set(c2_54558, NM(49), t120442, SITE(81197)); t120442; });
(void)({ const Value t120443 = c2_54558; invoke(t120443, NM(141), SITE(81198), nullptr, uint32_t(0)); });
{ double i_54599 = 0.0;
for (; (i_54599 < n3_54598); (i_54599 = (i_54599 + 1.0))) {
{
double w_54600 = (1.9 / (1.0 + (0.5 * num(({ const Value t120445[] = {Value(i_54599), Value(81.0)}; call(G.hash_29, undefined, t120445, uint32_t(2)); }))))); double a2_54601 = ({ double t120448 = (num(time_54563) * w_54600); (t120448 + ({ Value t120447 = ({ const Value t120446[] = {Value(i_54599), Value(82.0)}; call(G.hash_29, undefined, t120446, uint32_t(2)); }); (num(t120447) * G.TAU25_1310); })); }); bool F6_54602 = (std::sin(a2_54601) > 0.0);
if (!equal(Value(F6_54602), front6_54597)) {
continue;
}
double h4_54603 = ({ double t120451 = (150.0 * Jpow(num(({ const Value t120449[] = {Value(i_54599), Value(83.0)}; call(G.hash_29, undefined, t120449, uint32_t(2)); })), 1.7)); (t120451 + (12.0 * std::sin(({ double t120450 = (num(time_54563) * 0.8); (t120450 + i_54599); })))); }); double R3_54604 = (((({ Value t120453 = get(q2_54557, NM(108), SITE(81199)); (num(t120453) * (1.2 + (1.5 * num(({ const Value t120452[] = {Value(i_54599), Value(84.0)}; call(G.hash_29, undefined, t120452, uint32_t(2)); }))))); }) + (0.16 * h4_54603)) * slim2_54572) + 6.0); Value x_54605 = add(f8684(Value(h4_54603), K_54556, q2_54557, time_54563, z_54565), Value(((std::cos(a2_54601) * R3_54604) * m3_54566))); double y_54606 = (num(f8685(Value(h4_54603), K_54556, G15_54567, z_54565)) - (((std::sin(a2_54601) * R3_54604) * 0.16) * m3_54566)); double s2_54607 = Jmax(0.7, ({ double t120455 = ((1.2 + (3.0 * num(({ const Value t120454[] = {Value(i_54599), Value(85.0)}; call(G.hash_29, undefined, t120454, uint32_t(2)); })))) * m3_54566); (t120455 * (less(get(q2_54557, NM(88), SITE(81200)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_54608 = ({ double t120456 = (num(time_54563) * 5.0); (t120456 + i_54599); });
(void)({ const Value t120457 = c2_54558; ({ const Value t120458[] = {add(x_54605, Value((std::cos(b_54608) * s2_54607))), Value((y_54606 + (std::sin(b_54608) * s2_54607)))}; invoke(t120457, NM(148), SITE(81201), t120458, uint32_t(2)); }); });
(void)({ const Value t120459 = c2_54558; ({ const Value t120460[] = {Value((num(x_54605) - ((std::sin(b_54608) * s2_54607) * 0.4))), Value((y_54606 + ((std::cos(b_54608) * s2_54607) * 0.4)))}; invoke(t120459, NM(147), SITE(81202), t120460, uint32_t(2)); }); });
(void)({ const Value t120461 = c2_54558; ({ const Value t120462[] = {Value((num(x_54605) - (std::cos(b_54608) * s2_54607))), Value((y_54606 - (std::sin(b_54608) * s2_54607)))}; invoke(t120461, NM(147), SITE(81203), t120462, uint32_t(2)); }); });
(void)({ const Value t120463 = c2_54558; invoke(t120463, NM(146), SITE(81204), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t120464 = c2_54558; invoke(t120464, NM(143), SITE(81205), nullptr, uint32_t(0)); });
if (truthy(({ const Value t120465 = front6_54597; !truthy(t120465) ? t120465 : Value(less(get(q2_54557, NM(88), SITE(81206)), Value(460.0), 0)); }))) {
{
Value a2_54609 = ({ double t120466 = (num(time_54563) * 0.9); add(Value(t120466), get(q2_54557, NM(86), SITE(81207))); }); double F6_54610 = std::sin(num(a2_54609));
if ((F6_54610 > 0.0)) {
{
double h4_54611 = (34.0 + (18.0 * std::sin((num(time_54563) * 0.5)))); Value x_54612 = ({ Value t120467 = f8684(Value(h4_54611), K_54556, q2_54557, time_54563, z_54565); add(t120467, Value(((std::cos(num(a2_54609)) * ((num(get(q2_54557, NM(108), SITE(81208))) * 1.8) + 8.0)) * m3_54566))); }); double k_54613 = Jmax(3.4, (m3_54566 * 1.7));
(void)({ const Value t120468 = c2_54558; invoke(t120468, NM(54), SITE(81209), nullptr, uint32_t(0)); });
(void)({ const Value t120469 = c2_54558; ({ const Value t120470[] = {x_54612, Value((num(f8685(Value(h4_54611), K_54556, G15_54567, z_54565)) - ((F6_54610 * 5.0) * m3_54566)))}; invoke(t120469, NM(165), SITE(81210), t120470, uint32_t(2)); }); });
(void)({ const Value t120471 = c2_54558; ({ const Value t120472[] = {Value((0.4 * std::sin(num(time_54563))))}; invoke(t120471, NM(531), SITE(81211), t120472, uint32_t(1)); }); });
Value col_54614 = ({ const Value t120473[] = {({ const Value t120474[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_54561, NM(246), SITE(81212)), Value((num(air_54575) * 0.5))}; call(mixc14_54560, undefined, t120474, uint32_t(3)); })}; call(css11_54559, undefined, t120473, uint32_t(1)); });
(void)({ const Value t120475 = K_54556; ({ const Value t120476[] = {c2_54558, TX(440), Value(0.0), Value(k_54613), Value(k_54613), made(SHAPE(1470), {Value(((std::cos(num(a2_54609)) > 0.0) ? (-1.0) : 1.0)), time_54563, col_54614, col_54614, ({ const Value t120477[] = {({ const Value t120478[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_54561, NM(246), SITE(81213)), Value((num(air_54575) * 0.5))}; call(mixc14_54560, undefined, t120478, uint32_t(3)); })}; call(css11_54559, undefined, t120477, uint32_t(1)); }), ({ const Value t120479[] = {({ const Value t120480[] = {get(L2_54561, NM(204), SITE(81214)), get(L2_54561, NM(246), SITE(81215)), air_54575}; call(mixc14_54560, undefined, t120480, uint32_t(3)); }), Value(0.5)}; call(css11_54559, undefined, t120479, uint32_t(2)); }), time_54563, Value(0.5)})}; invoke(t120475, NM(1463), SITE(81216), t120476, uint32_t(6)); }); });
(void)({ const Value t120481 = c2_54558; invoke(t120481, NM(61), SITE(81217), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ink 48085
Value w8767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55522 = c[0]; Value lw_55523 = c[1]; 
if (!truthy(s2_55522)) {
return undefined;
}
Value x_55524 = get(self, NM(0), SITE(82532));
(void)({ const Value t122013 = (equal(s2_55522, Value(1.0)) ? G.INK3_1331 : s2_55522); set(x_55524, NM(140), t122013, SITE(82533)); t122013; });
(void)({ const Value t122016 = ({ const Value t122014 = self; ({ const Value t122015[] = {lw_55523}; invoke(t122014, NM(30), SITE(82534), t122015, uint32_t(1)); }); }); set(x_55524, NM(144), t122016, SITE(82535)); t122016; });
(void)({ const Value t122017 = x_55524; invoke(t122017, NM(145), SITE(82536), nullptr, uint32_t(0)); });
return undefined;
}
// things 48862
Value w8868(const Call& c) { (void)c;      
return Value(array());
}
// aero 49061
Value w8887(const Call& c) { (void)c;     Value p_55935 = c[0]; Value G15_55936 = c[1]; Value t123118 = c[2]; if (t123118.undef()) t123118 = Value(0.0); Value pitch_55937 = t123118; Value t123119 = c[3]; if (t123119.undef()) t123119 = Value(0.0); Value j_55938 = t123119; Value t123120 = c[4]; if (t123120.undef()) t123120 = Value(object()); Value o_55939 = t123120; 
return ({ const Value t123121 = p_55935; ({ const Value t123122[] = {Value(0.0), get(G15_55936, NM(108), SITE(83151)), Value(function(w8888, "", 1, {G15_55936, j_55938, o_55939}, 2)), pitch_55937}; invoke(t123121, NM(410), SITE(83152), t123122, uint32_t(4)); }); });
}
// function 50549
Value w8970(const Call& c) { (void)c;     Value r_56330 = c[0]; 
return element(r_56330, 0.0);
}
// brink 51422
Value w9013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56476 = c[0]; Value z_56477 = c[1]; 
if (less(z_56477, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_56478 = get(self, NM(30), SITE(83878)); Value RG_56479 = get(self, NM(351), SITE(83879)); Value c2_56480 = ({ const Value t124196 = w_56478; ({ const Value t124197[] = {X_56476}; invoke(t124196, NM(66), SITE(83880), t124197, uint32_t(1)); }); }); double left_56481 = (num(X_56476) - num(get(c2_56480, NM(78), SITE(83881)))); double right_56482 = (num(get(c2_56480, NM(65), SITE(83882))) - num(X_56476)); bool own8_56483 = !!truthy(get(element(RG_56479, get(c2_56480, NM(68), SITE(83883))), NM(109), SITE(83884)));
if ((Jmin(left_56481, right_56482) > 2400.0)) {
return Value((own8_56483 ? 10000.0 : 0.0));
}
bool l_56484 = (left_56481 < right_56482); double d_56485 = (l_56484 ? left_56481 : right_56482); Value o_56486 = ({ const Value t124198 = w_56478; ({ const Value t124199[] = {(l_56484 ? Value((num(get(c2_56480, NM(78), SITE(83885))) - 1.0)) : add(get(c2_56480, NM(65), SITE(83886)), Value(1.0)))}; invoke(t124198, NM(66), SITE(83887), t124199, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_56479, get(o_56486, NM(68), SITE(83888))), NM(109), SITE(83889))) == own8_56483)) {
return Value((own8_56483 ? 10000.0 : 0.0));
}
double id_56487 = Jround(num((l_56484 ? get(c2_56480, NM(78), SITE(83890)) : get(c2_56480, NM(65), SITE(83891))))); Value sd_56488 = get(w_56478, NM(86), SITE(83892)); double e_56489 = ({ double t124206 = ({ double t124203 = (((own8_56483 ? d_56485 : (-d_56485)) - 46.0) - (26.0 * num(({ const Value t124200[] = {sd_56488, Value(1700.0), Value((id_56487 + (num(z_56477) / 60.0)))}; call(G.noise_30, undefined, t124200, uint32_t(3)); })))); (t124203 - ({ double t124202 = (num(z_56477) * 0.3); (t124202 * num(({ const Value t124201[] = {sd_56488, Value(1701.0), Value((id_56487 + (std::log(num(z_56477)) * 2.3)))}; call(G.noise_30, undefined, t124201, uint32_t(3)); }))); })); }); (t124206 - ({ double t124205 = Jmin(9.0, (num(z_56477) * 0.06)); (t124205 * num(({ const Value t124204[] = {sd_56488, Value(1702.0), Value((num(X_56476) / (3.0 + (num(z_56477) * 0.04))))}; call(G.noise_30, undefined, t124204, uint32_t(3)); }))); })); });
return Value(((e_56489 <= 0.0) ? 0.0 : ({ double t124208 = Jmax(500.0, (num(z_56477) * 1.6)); (t124208 * num(({ const Value t124207[] = {Value(e_56489), Value(0.0), Value((40.0 + (num(z_56477) * 0.1)))}; call(G.ease_28, undefined, t124207, uint32_t(3)); }))); })));
}
// crown 51602
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56605 = c[0]; Value w_56606 = c[1]; Value lo_56607 = c[2]; 
Value l_56608 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_56607, Value(0.08))})}); Value cy_56609 = add(lo_56607, Value(((1.0 - num(lo_56607)) * 0.46))); double ry_56610 = ((1.0 - num(lo_56607)) * 0.54); double nb_56611 = (6.0 + Jmod(num(s2_56605), 3.0)); Value B12_56612 = Value(array());
{ double i_56613 = 0.0;
for (; (i_56613 < nb_56611); (i_56613 = (i_56613 + 1.0))) {
{
double a2_56614 = (({ double t124499 = G.TAU32_1532; (t124499 * ({ double t124498 = i_56613; (t124498 + (0.6 * num(({ const Value t124497[] = {s2_56605, Value(i_56613)}; call(G.hash_29, undefined, t124497, uint32_t(2)); })))); })); }) / nb_56611); double d_56615 = (0.42 + (0.16 * num(({ const Value t124500[] = {s2_56605, Value(i_56613), Value(2.0)}; call(G.hash_29, undefined, t124500, uint32_t(3)); }))));
(void)({ const Value t124501 = B12_56612; ({ const Value t124502[] = {listed({Value((std::cos(a2_56614) * d_56615)), Value(((std::sin(a2_56614) * d_56615) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t124503[] = {s2_56605, Value(i_56613), Value(3.0)}; call(G.hash_29, undefined, t124503, uint32_t(3)); })))))})}; invoke(t124501, NM(5), SITE(84114), t124502, uint32_t(1)); }); });
}
} }
{ double i_56616 = 0.0;
for (; (i_56616 <= 30.0); (i_56616 = (i_56616 + 1.0))) {
{
double a2_56617 = ((((-M_PI) / 2.0) - 0.16) - (({ double t124505 = (G.TAU32_1532 - 0.32); (t124505 * i_56616); }) / 30.0)); double u_56618 = std::cos(a2_56617); double v_56619 = std::sin(a2_56617);
double r_56620 = 0.5;
for (Walk t124506(B12_56612); t124506.next();) { const Value t124507 = listOf(t124506.now()); Value x_56621 = element(t124507, 0.0); Value y_56622 = element(t124507, 1.0); Value q2_56623 = element(t124507, 2.0);
{
double p_56624 = ({ double t124508 = (num(x_56621) * u_56618); (t124508 + (num(y_56622) * v_56619)); }); double e_56625 = ({ double t124510 = (num(q2_56623) * num(q2_56623)); (t124510 - (({ double t124509 = (num(x_56621) * num(x_56621)); (t124509 + (num(y_56622) * num(y_56622))); }) - (p_56624 * p_56624))); });
if ((e_56625 > 0.0)) {
(void)(r_56620 = Jmax(r_56620, (p_56624 + std::sqrt(e_56625))));
}
}
}
(void)({ const Value t124511 = l_56608; ({ const Value t124512[] = {listed({Value((({ double t124513 = (u_56618 * num(w_56606)); (t124513 * r_56620); }) * 1.05)), add(cy_56609, Value((((v_56619 * ry_56610) * r_56620) * ((v_56619 < 0.0) ? 0.86 : 1.0))))})}; invoke(t124511, NM(5), SITE(84115), t124512, uint32_t(1)); }); });
}
} }
(void)({ const Value t124514 = l_56608; ({ const Value t124515[] = {listed({Value(0.02), add(lo_56607, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t124514, NM(5), SITE(84116), t124515, uint32_t(3)); }); });
(void)({ const Value t124516 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_56607, Value(0.05))}), listed({Value(0.02), add(lo_56607, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_56608, NM(195), t124516, SITE(84117)); t124516; });
return l_56608;
}
// pine 51685
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56674 = c[0]; 
double b_56675 = (0.06 * (num(({ const Value t124591[] = {s2_56674, Value(1.0)}; call(G.hash_29, undefined, t124591, uint32_t(2)); })) - 0.3)); Value l_56676 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_56675)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_56675)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t124592 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_56675)), Value(0.66)}), listed({Value((0.018 + b_56675)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_56676, NM(195), t124592, SITE(84145)); t124592; });
return l_56676;
}
// engadinvillage 56536
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value K_57213 = c[0]; Value i_57214 = c[1]; Value T4_57215 = c[2]; 
Value g_57216 = ({ const Value t125915 = K_57213; ({ const Value t125916[] = {Value(0.7), get(T4_57215, NM(200), SITE(84876))}; invoke(t125915, NM(356), SITE(84877), t125916, uint32_t(2)); }); }); Value P14_57217 = f92(K_57213, T4_57215, made(SHAPE(765), {g_57216})); double n3_57218 = (8.0 + double(i32((num(({ const Value t125917 = T4_57215; ({ const Value t125918[] = {Value(1.0)}; invoke(t125917, NM(108), SITE(84878), t125918, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_57219 = 1.0;
for (; (q2_57219 >= 0.0); (q2_57219 = (q2_57219 - 1.0))) {
{
if (!truthy(q2_57219)) {
{
double a2_57220 = (10.0 * (num(({ const Value t125920 = T4_57215; ({ const Value t125921[] = {Value(6.0)}; invoke(t125920, NM(108), SITE(84879), t125921, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t125922 = P14_57217; ({ const Value t125923[] = {Value((a2_57220 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t125922, NM(133), SITE(84880), t125923, uint32_t(8)); }); });
(void)({ const Value t125924 = P14_57217; ({ const Value t125925[] = {Value((a2_57220 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_57214, NM(86), SITE(84881)), Value(90.0)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t125924, NM(222), SITE(84882), t125925, uint32_t(10)); }); });
(void)({ const Value t125926[] = {P14_57217, Value(a2_57220), Value(2.0), Value(24.0), Value(5.0), get(i_57214, NM(86), SITE(84883)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1616, undefined, t125926, uint32_t(8)); });
}
}
{ double e_57221 = 0.0;
for (; ({ double t125928 = e_57221; (t125928 < (n3_57218 - q2_57219)); }); (e_57221 = (e_57221 + 1.0))) {
{
double a2_57222 = ({ double t125933 = ({ double t125932 = ((e_57221 - (n3_57218 / 2.0)) * 17.0); (t125932 + (6.0 * num(({ const Value t125929 = T4_57215; ({ const Value t125930[] = {Value(2.0), Value(({ double t125931 = e_57221; (t125931 + (q2_57219 * 20.0)); }))}; invoke(t125929, NM(108), SITE(84884), t125930, uint32_t(2)); }); })))); }); (t125933 + (q2_57219 * 8.0)); }); double w_57223 = (13.0 + (4.0 * num(({ const Value t125934 = T4_57215; ({ const Value t125935[] = {Value(3.0), Value(({ double t125936 = e_57221; (t125936 + (q2_57219 * 9.0)); }))}; invoke(t125934, NM(108), SITE(84885), t125935, uint32_t(2)); }); })))); double h4_57224 = (8.0 + (2.6 * num(({ const Value t125937 = T4_57215; ({ const Value t125938[] = {Value(4.0), Value(({ double t125939 = e_57221; (t125939 + (q2_57219 * 7.0)); }))}; invoke(t125937, NM(108), SITE(84886), t125938, uint32_t(2)); }); })))); Value wall4_57225 = ({ Value t125943 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t125943, double(i32((num(({ const Value t125940 = T4_57215; ({ const Value t125941[] = {Value(5.0), Value(({ double t125942 = e_57221; (t125942 + (q2_57219 * 5.0)); }))}; invoke(t125940, NM(108), SITE(84887), t125941, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t125944 = P14_57217; ({ const Value t125945[] = {listed({listed({Value(a2_57222), Value(((q2_57219 * 4.0) - 1.0))}), listed({Value(a2_57222), Value(((q2_57219 * 4.0) + h4_57224))}), listed({Value((a2_57222 + (w_57223 / 2.0))), Value((((q2_57219 * 4.0) + h4_57224) + (w_57223 * 0.2)))}), listed({Value((a2_57222 + w_57223)), Value(((q2_57219 * 4.0) + h4_57224))}), listed({Value((a2_57222 + w_57223)), Value(((q2_57219 * 4.0) - 1.0))})}), wall4_57225}; invoke(t125944, NM(211), SITE(84888), t125945, uint32_t(2)); }); });
(void)({ const Value t125946 = P14_57217; ({ const Value t125947[] = {listed({listed({Value((a2_57222 - 0.8)), Value((((q2_57219 * 4.0) + h4_57224) - 0.4))}), listed({Value((a2_57222 + (w_57223 / 2.0))), Value(((((q2_57219 * 4.0) + h4_57224) + (w_57223 * 0.2)) + 0.4))}), listed({Value(((a2_57222 + w_57223) + 0.8)), Value((((q2_57219 * 4.0) + h4_57224) - 0.4))}), listed({Value((a2_57222 + (w_57223 / 2.0))), Value(((((q2_57219 * 4.0) + h4_57224) + (w_57223 * 0.2)) - 0.5))})}), ({ const Value t125948 = P14_57217; ({ const Value t125949[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t125948, NM(217), SITE(84889), t125949, uint32_t(1)); }); })}; invoke(t125946, NM(211), SITE(84890), t125947, uint32_t(2)); }); });
(void)({ const Value t125950 = P14_57217; ({ const Value t125951[] = {Value((a2_57222 + 2.0)), Value(((q2_57219 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_57223 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t125953 = ({ Value t125952 = get(i_57214, NM(86), SITE(84891)); add(t125952, Value(e_57221)); }); add(t125953, Value((q2_57219 * 30.0))); })}; invoke(t125950, NM(222), SITE(84892), t125951, uint32_t(9)); }); });
if (!truthy(q2_57219)) {
(void)({ const Value t125954 = P14_57217; ({ const Value t125955[] = {listed({listed({Value(((a2_57222 + (w_57223 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_57222 + (w_57223 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_57222 + (w_57223 * 0.33))), Value(2.4)}), listed({Value(((a2_57222 + (w_57223 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_57222 + (w_57223 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t125954, NM(211), SITE(84893), t125955, uint32_t(3)); }); });
}
if (less(get(P14_57217, NM(200), SITE(84894)), Value(1.4), 1)) {
(void)({ const Value t125956 = P14_57217; ({ const Value t125957[] = {listed({listed({listed({Value((a2_57222 + 0.5)), Value((q2_57219 * 4.0))}), listed({Value((a2_57222 + 0.5)), Value((((q2_57219 * 4.0) + h4_57224) - 0.4))})}), listed({listed({Value(((a2_57222 + w_57223) - 0.5)), Value((q2_57219 * 4.0))}), listed({Value(((a2_57222 + w_57223) - 0.5)), Value((((q2_57219 * 4.0) + h4_57224) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t125956, NM(213), SITE(84895), t125957, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// ranch 59649
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value K_58657 = c[0]; Value i_58658 = c[1]; Value T4_58659 = c[2]; 
const Value t129310 = T4_58659; needObject(t129310); Value r_58660 = get(t129310, NM(108), SITE(86958)); Value P14_58661 = ({ const Value t129311[] = {K_58657, get(T4_58659, NM(90), SITE(86959)), add(get(T4_58659, NM(33), SITE(86960)), Value(1.0)), get(T4_58659, NM(200), SITE(86961)), get(T4_58659, NM(204), SITE(86962))}; call(G.pen4_1730, undefined, t129311, uint32_t(5)); }); Value wood4_58662 = ({ const Value t129312 = T4_58659; ({ const Value t129313[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t129312, NM(206), SITE(86963), t129313, uint32_t(1)); }); }); Value roof4_58663 = ({ const Value t129314 = T4_58659; ({ const Value t129315[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t129314, NM(206), SITE(86964), t129315, uint32_t(1)); }); }); const Value t129316 = K_58657; needObject(t129316); Value c2_58664 = get(t129316, NM(110), SITE(86965)); Value wind_58665 = ({ const Value t129317[] = {get(get(K_58657, NM(102), SITE(86966)), NM(293), SITE(86967)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t129317, uint32_t(3)); });
(void)({ const double t129318 = 0.9; set(c2_58664, NM(144), Value(t129318), SITE(86968)); t129318; });
(void)({ const Value t129319 = P14_58661; ({ const Value t129320[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t129321 = T4_58659; ({ const Value t129322[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t129321, NM(206), SITE(86969), t129322, uint32_t(1)); }); })}; invoke(t129319, NM(212), SITE(86970), t129320, uint32_t(5)); }); });
(void)({ const Value t129323 = P14_58661; ({ const Value t129324[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_58663}; invoke(t129323, NM(211), SITE(86971), t129324, uint32_t(2)); }); });
(void)({ const Value t129325 = P14_58661; ({ const Value t129326[] = {({ const Value t129327 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t129328[] = {Value(function(w9421, "", 1, {}, 2))}; invoke(t129327, NM(41), SITE(86972), t129328, uint32_t(1)); }); }), wood4_58662, Value(Jmax(1.0, (0.16 * num(get(T4_58659, NM(200), SITE(86973))))))}; invoke(t129325, NM(213), SITE(86974), t129326, uint32_t(3)); }); });
for (Walk t129329(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t129329.next();) { const Value t129330 = listOf(t129329.now()); Value a2_58668 = element(t129330, 0.0); Value b_58669 = element(t129330, 1.0);
(void)({ const Value t129331 = P14_58661; ({ const Value t129332[] = {a2_58668, Value(0.9), b_58669, Value(1.1), ({ const Value t129333[] = {K_58657, ({ const Value t129334[] = {Value(double(i32(num(add(a2_58668, Value(40.0)))) | i32(0.0)))}; call(r_58660, undefined, t129334, uint32_t(1)); })}; call(G.pane2_1729, undefined, t129333, uint32_t(2)); })}; invoke(t129331, NM(212), SITE(86975), t129332, uint32_t(5)); }); });
}
(void)({ const Value t129335 = P14_58661; ({ const Value t129336[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t129337 = T4_58659; ({ const Value t129338[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t129337, NM(206), SITE(86976), t129338, uint32_t(1)); }); })}; invoke(t129335, NM(212), SITE(86977), t129336, uint32_t(5)); }); });
(void)({ const Value t129339 = P14_58661; ({ const Value t129340[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t129341 = T4_58659; ({ const Value t129342[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t129341, NM(206), SITE(86978), t129342, uint32_t(1)); }); })}; invoke(t129339, NM(212), SITE(86979), t129340, uint32_t(5)); }); });
(void)({ const Value t129343 = P14_58661; ({ const Value t129344[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t129345 = T4_58659; ({ const Value t129346[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t129345, NM(206), SITE(86980), t129346, uint32_t(1)); }); })}; invoke(t129343, NM(212), SITE(86981), t129344, uint32_t(5)); }); });
(void)({ const Value t129347 = P14_58661; ({ const Value t129348[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t129349 = T4_58659; ({ const Value t129350[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t129349, NM(206), SITE(86982), t129350, uint32_t(1)); }); })}; invoke(t129347, NM(211), SITE(86983), t129348, uint32_t(2)); }); });
(void)({ const Value t129351 = P14_58661; ({ const Value t129352[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t129353 = T4_58659; ({ const Value t129354[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t129353, NM(206), SITE(86984), t129354, uint32_t(1)); }); })}; invoke(t129351, NM(212), SITE(86985), t129352, uint32_t(5)); }); });
(void)({ const Value t129355 = P14_58661; ({ const Value t129356[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t129357 = T4_58659; ({ const Value t129358[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t129357, NM(206), SITE(86986), t129358, uint32_t(1)); }); }), Value(0.9)}; invoke(t129355, NM(213), SITE(86987), t129356, uint32_t(3)); }); });
Value f3_58666 = Value(array());
for (Walk t129359(listed({Value(0.6), Value(1.2)})); t129359.next();) { Value b_58670 = t129359.now();
(void)({ const Value t129360 = f3_58666; ({ const Value t129361[] = {listed({listed({Value(20.0), b_58670}), listed({Value(44.0), b_58670})})}; invoke(t129360, NM(5), SITE(86988), t129361, uint32_t(1)); }); });
}
{ double a2_58671 = 20.0;
for (; (a2_58671 <= 44.0); (void)(a2_58671 = (a2_58671 + 3.0))) {
(void)({ const Value t129363 = f3_58666; ({ const Value t129364[] = {listed({listed({Value(a2_58671), Value(0.0)}), listed({Value(a2_58671), Value(1.5)})})}; invoke(t129363, NM(5), SITE(86989), t129364, uint32_t(1)); }); });
} }
(void)({ const Value t129365 = P14_58661; ({ const Value t129366[] = {f3_58666, wood4_58662, Value(1.0)}; invoke(t129365, NM(213), SITE(86990), t129366, uint32_t(3)); }); });
(void)({ const Value t129367 = P14_58661; ({ const Value t129368[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t129367, NM(213), SITE(86991), t129368, uint32_t(1)); }); });
{ double e_58672 = 0.0;
for (; (e_58672 < 10.0); (e_58672 = (e_58672 + 1.0))) {
{
Value t_58673 = ({ Value t129373 = ({ const Value t129370 = K_58657; ({ const Value t129371[] = {TX(6933), Value((num(wind_58665) * 0.34))}; invoke(t129370, NM(341), SITE(86992), t129371, uint32_t(2)); }); }); add(t129373, Value((({ double t129372 = e_58672; (t129372 * G.TAU33_1722); }) / 10.0))); });
(void)({ const Value t129374 = P14_58661; ({ const Value t129375[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_58673)) * 1.6))), Value((10.4 + (std::sin(num(t_58673)) * 1.7)))})})}), get(T4_58659, NM(204), SITE(86993)), Value(0.8)}; invoke(t129374, NM(213), SITE(86994), t129375, uint32_t(3)); }); });
}
} }
(void)({ const Value t129376 = P14_58661; ({ const Value t129377[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t129378 = T4_58659; ({ const Value t129379[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t129378, NM(206), SITE(86995), t129379, uint32_t(1)); }); })}; invoke(t129376, NM(211), SITE(86996), t129377, uint32_t(2)); }); });
(void)({ const Value t129380 = P14_58661; ({ const Value t129381[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t129382 = T4_58659; ({ const Value t129383[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t129382, NM(206), SITE(86997), t129383, uint32_t(1)); }); })}; invoke(t129380, NM(212), SITE(86998), t129381, uint32_t(5)); }); });
(void)({ const Value t129384 = P14_58661; ({ const Value t129385[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_58662, Value(Jmax(1.3, (0.3 * num(get(T4_58659, NM(200), SITE(86999))))))}; invoke(t129384, NM(213), SITE(87000), t129385, uint32_t(3)); }); });
if (less(get(T4_58659, NM(200), SITE(87001)), Value(2.0), 1)) {
{
(void)({ const Value t129386 = P14_58661; ({ const Value t129387[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t129388 = T4_58659; ({ const Value t129389[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t129388, NM(206), SITE(87002), t129389, uint32_t(1)); }); }), Value(false)}; invoke(t129386, NM(211), SITE(87003), t129387, uint32_t(3)); }); });
(void)({ const Value t129390 = P14_58661; ({ const Value t129391[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t129392 = T4_58659; ({ const Value t129393[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t129392, NM(206), SITE(87004), t129393, uint32_t(1)); }); }), Value(1.2)}; invoke(t129390, NM(213), SITE(87005), t129391, uint32_t(3)); }); });
}
}
{ Box* e_58674 = box(Value(0.0));
for (bool t129394 = false;; t129394 = true) { if (t129394) { e_58674 = box(e_58674->v); (e_58674->v = Value((num(e_58674->v) + 1.0)));
 } if (!less(e_58674->v, Value(3.0), 0)) break;
if (less(({ const Value t129395[] = {add(Value(60.0), e_58674->v)}; call(r_58660, undefined, t129395, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t129396[] = {K_58657, Value((1.0 - num(({ const Value t129397[] = {K_58657, ({ const Value t129398[] = {add(Value(64.0), e_58674->v)}; call(r_58660, undefined, t129398, uint32_t(1)); })}; call(G.night__1762, undefined, t129397, uint32_t(2)); })))), Value(function(w9422, "", 0, {K_58657, i_58658, Value(reinterpret_cast<uint64_t>(e_58674), 0), r_58660}, 2))}; call(G.shown_1763, undefined, t129396, uint32_t(3)); });
}
} }
(void)({ const Value t129399[] = {K_58657, i_58658, Value((num(get(i_58658, NM(88), SITE(87006))) - 3.0)), listed({listed({Value(3.0), TX(1274), TX(6934), Value(1.0)})})}; call(G.cars_1761, undefined, t129399, uint32_t(4)); });
return undefined;
}
// function 59857
Value w9437(const Call& c) { (void)c;   const Value K_58755 = c.fn->held_()[0]; const Value i_58756 = c.fn->held_()[1]; Box* e_58767 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_58758 = c.fn->held_()[3];   
return ({ const Value t129834 = K_58755; ({ const Value t129835[] = {TX(1225), Value(({ double t129838 = ({ double t129836 = (num(get(i_58756, NM(64), SITE(87265))) - 26.0); (t129836 + (num(e_58767->v) * 3.0)); }); (t129838 + (1.4 * std::sin(num(({ double t129837 = (num(get(K_58755, NM(105), SITE(87266))) * 0.07); add(Value(t129837), e_58767->v); }))))); })), Value(({ double t129839 = (num(get(i_58756, NM(88), SITE(87267))) - 2.0); (t129839 + double(i32(num(e_58767->v)) & i32(1.0))); })), made(SHAPE(1525), {Value((less(({ const Value t129840[] = {add(Value(20.0), e_58767->v)}; call(r_58758, undefined, t129840, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(6942), TX(6943), get(K_58755, NM(105), SITE(87268))})}; invoke(t129834, NM(926), SITE(87269), t129835, uint32_t(4)); }); });
}
// photo 60173
Value w9486(const Call& c) { (void)c;     Value K_59027 = c[0]; Value q2_59028 = c[1]; Value T4_59029 = c[2]; 
double len_59030 = 5.0;
(void)({ const Value t130570 = K_59027; ({ const Value t130571[] = {made(SHAPE(430), {({ Value t130574 = listed({TX(2040), TX(306), TX(198), TX(6088)}); element(t130574, double(i32((num(({ const Value t130572 = T4_59029; ({ const Value t130573[] = {Value(1.0)}; invoke(t130572, NM(108), SITE(87809), t130573, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_59028, NM(64), SITE(87810))) - 6.0)), Value(1.0), Value(0.0), Value(len_59030), ({ Value t130577 = listed({TX(7011), TX(7012), TX(7013), TX(7014)}); element(t130577, double(i32((num(({ const Value t130575 = T4_59029; ({ const Value t130576[] = {Value(2.0)}; invoke(t130575, NM(108), SITE(87811), t130576, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_59028, NM(88), SITE(87812)), get(get(K_59027, NM(101), SITE(87813)), NM(344), SITE(87814))}; invoke(t130570, NM(1454), SITE(87815), t130571, uint32_t(3)); }); });
{ double j_59031 = 0.0;
for (; ({ double t130581 = j_59031; (t130581 < (2.0 + double(i32((num(({ const Value t130579 = T4_59029; ({ const Value t130580[] = {Value(3.0)}; invoke(t130579, NM(108), SITE(87816), t130580, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_59031 = (j_59031 + 1.0))) {
(void)({ const Value t130582 = K_59027; ({ const Value t130583[] = {({ Value t130584 = get(q2_59028, NM(64), SITE(87817)); add(t130584, Value((j_59031 * 1.5))); }), ({ Value t130585 = get(q2_59028, NM(88), SITE(87818)); add(t130585, Value((0.3 * j_59031))); }), ({ Obj* t130586 = object(6); copyInto(t130586, ({ const Value t130587 = K_59027; ({ const Value t130588[] = {({ Value t130589 = get(q2_59028, NM(92), SITE(87819)); add(t130589, Value(j_59031)); })}; invoke(t130587, NM(330), SITE(87820), t130588, uint32_t(1)); }); })); t130586->put(NM(125), Value((less(({ const Value t130590 = T4_59029; ({ const Value t130591[] = {Value((6.0 + j_59031))}; invoke(t130590, NM(108), SITE(87821), t130591, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t130586->put(NM(126), TX(7015)); t130586->put(NM(95), ((j_59031 == 1.0) ? TX(949) : TX(51))); t130586->put(NM(10), ((j_59031 == 0.0) ? TX(614) : ({ 0.0; undefined; }))); t130586->put(NM(96), Value((truthy(j_59031) ? (-1.0) : 1.0))); Value{t130586}; })}; invoke(t130582, NM(107), SITE(87822), t130583, uint32_t(3)); }); });
} }
return undefined;
}
// function 60324
Value w9500(const Call& c) { (void)c;   const Value k_59130 = c.fn->held_()[0];  Value q2_59136 = c[0]; 
return Value(equal(q2_59136, k_59130));
}
// cone3 60534
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59188 = c[0]; Value k_59189 = c[1]; Value X_59190 = c[2]; Value w_59191 = c[3]; 
double u_59192 = (num(X_59190) / num(w_59191)); double i_59193 = std::floor(u_59192);
double h4_59194 = 0.0;
{ double e_59195 = (i_59193 - 1.0);
for (; (e_59195 <= (i_59193 + 1.0)); (e_59195 = (e_59195 + 1.0))) {
{
double c2_59196 = ({ double t131030 = (e_59195 + 0.5); (t131030 + (0.5 * (num(({ const Value t131029[] = {sd_59188, k_59189, Value(e_59195)}; call(G.hash_29, undefined, t131029, uint32_t(3)); })) - 0.5))); }); double r_59197 = (0.55 + (0.4 * num(({ const Value t131031[] = {sd_59188, add(k_59189, Value(1.0)), Value(e_59195)}; call(G.hash_29, undefined, t131031, uint32_t(3)); })))); double d_59198 = (std::fabs((u_59192 - c2_59196)) / r_59197);
if ((d_59198 < 1.0)) {
(void)(h4_59194 = ({ double t131033 = h4_59194; Jmax(t131033, ((0.35 + (0.65 * num(({ const Value t131032[] = {sd_59188, add(k_59189, Value(2.0)), Value(e_59195)}; call(G.hash_29, undefined, t131032, uint32_t(3)); })))) * Jpow((1.0 - d_59198), 0.82))); }));
}
}
} }
return Value(h4_59194);
}
// mesa2 60552
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59221 = c[0]; Value X_59222 = c[1]; Value z_59223 = c[2]; 
return ({ const Value t131047[] = {({ Value t131050 = ({ const Value t131048[] = {sd_59221, Value((1760.0 + double(i32((num(z_59223) / 700.0)) | i32(0.0)))), Value((num(X_59222) / ((num(z_59223) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t131048, uint32_t(3)); }); add(t131050, Value((0.1 * num(({ const Value t131049[] = {sd_59221, Value(1761.0), Value((num(X_59222) / ((num(z_59223) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t131049, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t131047, uint32_t(3)); });
}
// palmtree 60649
Value w9548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131159[] = {Value(6.0), G.palmtree_1801}; call(G.set4_1795, undefined, t131159, uint32_t(2)); });
}
// species 62170
Value w9629(const Call& c) { (void)c;     Value r_59568 = c[0]; 
return (less(r_59568, Value(0.55), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_59568, Value(0.8), 0) ? listed({TX(7238), Value(7.0), Value(12.0)}) : listed({TX(7057), Value(0.8), Value(1.8)})));
}
// h0 62804
double f9691(double k_59943, double on13_59938, Value t_59937) { 
return (on13_59938 * (7.0 + ({ double t132422 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_59937) * 0.8) + (k_59943 * 0.42)))))); (t132422 * (0.5 + (0.5 * std::sin(((num(t_59937) * 0.27) + (k_59943 * 0.13)))))); })));
}
// shorehouses 63342
Value w9735(const Call& c) { Globals& G = *now_; (void)c;     Value K_60229 = c[0]; Value i_60230 = c[1]; Value T4_60231 = c[2]; 
Value o_60232 = ({ const Value t133300[] = {K_60229, i_60230, T4_60231, Value(16.0)}; call(G.across_1609, undefined, t133300, uint32_t(4)); });
if (!truthy(o_60232)) {
return undefined;
}
Value P14_60233 = ({ const Value t133301[] = {K_60229, get(o_60232, NM(809), SITE(89459)), made(SHAPE(765), {Value(Jmax(1.0, (0.9 / num(get(get(o_60232, NM(809), SITE(89460)), NM(200), SITE(89461))))))})}; call(G.kit3_1879, undefined, t133301, uint32_t(3)); });
{ double e_60234 = 0.0;
for (; (e_60234 < 13.0); (e_60234 = (e_60234 + 1.0))) {
(void)({ const Value t133303 = P14_60233; ({ const Value t133304[] = {Value(((-70.0) + (e_60234 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t133305[] = {get(i_60230, NM(86), SITE(89462)), Value(e_60234), Value(8.0)}; call(G.hash_29, undefined, t133305, uint32_t(3)); }))))), TX(92), Value(e_60234)}; invoke(t133303, NM(229), SITE(89463), t133304, uint32_t(5)); }); });
} }
{ double e_60235 = 0.0;
for (; (e_60235 < 4.0); (e_60235 = (e_60235 + 1.0))) {
{
double a2_60236 = ({ double t133308 = ((-58.0) + (e_60235 * 32.0)); (t133308 + (8.0 * num(({ const Value t133307[] = {get(i_60230, NM(86), SITE(89464)), Value(e_60235)}; call(G.hash_29, undefined, t133307, uint32_t(2)); })))); }); double w_60237 = (13.0 + (6.0 * num(({ const Value t133309[] = {get(i_60230, NM(86), SITE(89465)), Value(e_60235), Value(1.0)}; call(G.hash_29, undefined, t133309, uint32_t(3)); })))); Value q2_60238 = ({ Value t133311 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t133311, Jmod(num(({ double t133310 = e_60235; add(Value(t133310), get(i_60230, NM(86), SITE(89466))); })), 4.0)); });
(void)({ const Value t133312 = P14_60233; ({ const Value t133313[] = {Value(a2_60236), Value((-1.0)), Value(w_60237), Value(6.4), Value((w_60237 * 0.36)), q2_60238, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t133312, NM(221), SITE(89467), t133313, uint32_t(8)); }); });
(void)({ const Value t133314 = P14_60233; ({ const Value t133315[] = {listed({listed({Value((a2_60236 + (w_60237 * 0.3))), Value(0.0)}), listed({Value((a2_60236 + (w_60237 * 0.3))), Value(6.0)}), listed({Value((a2_60236 + (w_60237 / 2.0))), Value((6.0 + (w_60237 * 0.2)))}), listed({Value((a2_60236 + (w_60237 * 0.7))), Value(6.0)}), listed({Value((a2_60236 + (w_60237 * 0.7))), Value(0.0)})}), ({ const Value t133316 = K_60229; ({ const Value t133317[] = {({ const Value t133318 = K_60229; ({ const Value t133319[] = {({ const Value t133320 = get(K_60229, NM(154), SITE(89468)); ({ const Value t133321[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t133320, NM(237), SITE(89469), t133321, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t133322 = get(K_60229, NM(154), SITE(89470)); ({ const Value t133323[] = {({ const Value t133324[] = {get(i_60230, NM(86), SITE(89471)), Value(e_60235), Value(5.0)}; call(G.hash_29, undefined, t133324, uint32_t(3)); }), ({ const Value t133325[] = {get(i_60230, NM(86), SITE(89472)), Value(e_60235), Value(6.0)}; call(G.hash_29, undefined, t133325, uint32_t(3)); })}; invoke(t133322, NM(239), SITE(89473), t133323, uint32_t(2)); }); }))))}; invoke(t133318, NM(199), SITE(89474), t133319, uint32_t(3)); }); })}; invoke(t133316, NM(198), SITE(89475), t133317, uint32_t(1)); }); })}; invoke(t133314, NM(211), SITE(89476), t133315, uint32_t(2)); }); });
(void)({ const Value t133326 = P14_60233; ({ const Value t133327[] = {Value((a2_60236 + (w_60237 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t133326, NM(212), SITE(89477), t133327, uint32_t(5)); }); });
(void)({ const Value t133328 = P14_60233; ({ const Value t133329[] = {Value(((a2_60236 + (w_60237 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t133328, NM(212), SITE(89478), t133329, uint32_t(5)); }); });
}
} }
(void)({ const Value t133330[] = {K_60229, P14_60233, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_286, undefined, t133330, uint32_t(6)); });
return undefined;
}
// mudspires 63580
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value K_60385 = c[0]; Value i_60386 = c[1]; Value T4_60387 = c[2]; 
Value P14_60388 = ({ const Value t133729[] = {K_60385, T4_60387}; call(G.kit3_1879, undefined, t133729, uint32_t(2)); }); Value s2_60389 = get(i_60386, NM(86), SITE(89679));
for (Walk t133730(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t133730.next();) { const Value t133731 = listOf(t133730.now()); Value a2_60390 = element(t133731, 0.0); Value h4_60391 = element(t133731, 1.0); Value w_60392 = element(t133731, 2.0); Value e_60393 = element(t133731, 3.0);
{
Value l_60394 = listed({listed({Value((num(a2_60390) - (num(w_60392) * 0.72))), Value((-2.0))})}); Value c2_60395 = get(K_60385, NM(110), SITE(89680)); double n3_60396 = 7.0; double q0_60397 = (((num(({ const Value t133732[] = {s2_60389, e_60393}; call(G.hash_29, undefined, t133732, uint32_t(2)); })) - 0.5) * 0.2) * num(w_60392));
{ double q2_60399 = 0.0;
for (; (q2_60399 <= n3_60396); (q2_60399 = (q2_60399 + 1.0))) {
(void)({ const Value t133734 = l_60394; ({ const Value t133735[] = {listed({Value(({ Value t133738 = add(a2_60390, Value(((q0_60397 * q2_60399) / n3_60396))); (num(t133738) - ({ double t133737 = (num(w_60392) * (0.62 - (0.55 * Jpow((q2_60399 / n3_60396), 1.25)))); (t133737 * (0.93 + (0.16 * num(({ const Value t133736[] = {s2_60389, e_60393, Value(q2_60399)}; call(G.hash_29, undefined, t133736, uint32_t(3)); }))))); })); })), Value((num(h4_60391) * (q2_60399 / n3_60396)))})}; invoke(t133734, NM(5), SITE(89681), t133735, uint32_t(1)); }); });
} }
{ double q2_60400 = n3_60396;
for (; (q2_60400 >= 0.0); (q2_60400 = (q2_60400 - 1.0))) {
(void)({ const Value t133740 = l_60394; ({ const Value t133741[] = {listed({({ Value t133744 = add(a2_60390, Value(((q0_60397 * q2_60400) / n3_60396))); add(t133744, Value(({ double t133743 = (num(w_60392) * (0.62 - (0.55 * Jpow((q2_60400 / n3_60396), 1.25)))); (t133743 * (0.93 + (0.16 * num(({ const Value t133742[] = {s2_60389, e_60393, Value((q2_60400 + 20.0))}; call(G.hash_29, undefined, t133742, uint32_t(3)); }))))); }))); }), Value(({ double t133746 = (num(h4_60391) * (q2_60400 / n3_60396)); (t133746 * (0.97 + (0.05 * num(({ const Value t133745[] = {s2_60389, Value(q2_60400)}; call(G.hash_29, undefined, t133745, uint32_t(2)); }))))); }))})}; invoke(t133740, NM(5), SITE(89682), t133741, uint32_t(1)); }); });
} }
(void)({ const Value t133747 = l_60394; ({ const Value t133748[] = {listed({add(a2_60390, Value((num(w_60392) * 0.72))), Value((-2.0))})}; invoke(t133747, NM(5), SITE(89683), t133748, uint32_t(1)); }); });
(void)({ const Value t133749 = P14_60388; ({ const Value t133750[] = {l_60394, ({ const Value t133751 = K_60385; ({ const Value t133752[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t133751, NM(253), SITE(89684), t133752, uint32_t(2)); }); })}; invoke(t133749, NM(211), SITE(89685), t133750, uint32_t(2)); }); });
(void)({ const Value t133753 = c2_60395; invoke(t133753, NM(54), SITE(89686), nullptr, uint32_t(0)); });
(void)({ const Value t133754 = P14_60388; ({ const Value t133755[] = {l_60394}; invoke(t133754, NM(210), SITE(89687), t133755, uint32_t(1)); }); });
(void)({ const Value t133756 = c2_60395; invoke(t133756, NM(262), SITE(89688), nullptr, uint32_t(0)); });
{ double q2_60401 = 0.0;
for (; (q2_60401 < 5.0); (q2_60401 = (q2_60401 + 1.0))) {
{
double y_60402 = (num(h4_60391) * ({ double t133759 = (q2_60401 * 0.19); (t133759 + (0.07 * num(({ const Value t133758[] = {s2_60389, Value(q2_60401)}; call(G.hash_29, undefined, t133758, uint32_t(2)); })))); })); double y2_60403 = (y_60402 + (num(h4_60391) * (0.04 + (0.07 * num(({ const Value t133760[] = {s2_60389, e_60393, Value((q2_60401 + 40.0))}; call(G.hash_29, undefined, t133760, uint32_t(3)); }))))));
(void)({ const Value t133761 = P14_60388; ({ const Value t133762[] = {listed({listed({Value((num(a2_60390) - num(w_60392))), Value(y_60402)}), listed({Value((num(a2_60390) - (num(w_60392) * 0.2))), Value((y_60402 + 0.3))}), listed({add(a2_60390, Value((num(w_60392) * 0.3))), Value((y_60402 - 0.2))}), listed({add(a2_60390, w_60392), Value((y_60402 + 0.2))}), listed({add(a2_60390, w_60392), Value(y2_60403)}), listed({a2_60390, Value((y2_60403 + 0.4))}), listed({Value((num(a2_60390) - num(w_60392))), Value(y2_60403)})}), ({ const Value t133763 = K_60385; ({ const Value t133764[] = {({ const Value t133765 = get(K_60385, NM(154), SITE(89689)); ({ const Value t133766[] = {({ Value t133767 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t133767, double(i32(num(add(Value(q2_60401), e_60393))) & i32(3.0))); })}; invoke(t133765, NM(237), SITE(89690), t133766, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_60385, NM(154), SITE(89691)), NM(231), SITE(89692)))))))}; invoke(t133763, NM(198), SITE(89693), t133764, uint32_t(2)); }); }), Value(false)}; invoke(t133761, NM(211), SITE(89694), t133762, uint32_t(3)); }); });
}
} }
(void)({ const Value t133768 = P14_60388; ({ const Value t133769[] = {listed({listed({add(add(a2_60390, Value((num(w_60392) * 0.06))), Value(q0_60397)), Value((num(h4_60391) * 1.1))}), listed({add(a2_60390, w_60392), Value((num(h4_60391) * 1.1))}), listed({add(a2_60390, w_60392), Value((-2.0))}), listed({add(a2_60390, Value((num(w_60392) * 0.16))), Value((-2.0))}), listed({add(a2_60390, Value((num(w_60392) * 0.22))), Value((num(h4_60391) * 0.3))})}), Value(0.15)}; invoke(t133768, NM(218), SITE(89695), t133769, uint32_t(2)); }); });
(void)({ const Value t133770 = c2_60395; invoke(t133770, NM(61), SITE(89696), nullptr, uint32_t(0)); });
Value p_60398 = Value(array());
{ double q2_60404 = 0.0;
for (; (q2_60404 < 6.0); (q2_60404 = (q2_60404 + 1.0))) {
{
double u_60405 = ({ double t133773 = ((q2_60404 - 2.5) / 3.0); (t133773 + (0.2 * (num(({ const Value t133772[] = {s2_60389, e_60393, Value((q2_60404 + 60.0))}; call(G.hash_29, undefined, t133772, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t133774 = p_60398; ({ const Value t133775[] = {listed({listed({({ Value t133776 = add(a2_60390, Value(q0_60397)); add(t133776, Value(((u_60405 * num(w_60392)) * 0.06))); }), Value((num(h4_60391) * 0.88))}), listed({({ Value t133777 = add(a2_60390, Value((q0_60397 * 0.5))); add(t133777, Value(((u_60405 * num(w_60392)) * 0.32))); }), Value((num(h4_60391) * 0.44))}), listed({add(a2_60390, Value(((u_60405 * num(w_60392)) * 0.55))), Value(0.0)})})}; invoke(t133774, NM(5), SITE(89697), t133775, uint32_t(1)); }); });
}
} }
(void)({ const Value t133778 = P14_60388; ({ const Value t133779[] = {p_60398, ({ const Value t133780 = K_60385; ({ const Value t133781[] = {get(get(K_60385, NM(154), SITE(89698)), NM(63), SITE(89699)), Value(0.24)}; invoke(t133780, NM(198), SITE(89700), t133781, uint32_t(2)); }); }), Value(0.8)}; invoke(t133778, NM(213), SITE(89701), t133779, uint32_t(3)); }); });
if ((equal(e_60393, Value(2.0)) || equal(e_60393, Value(1.0)))) {
(void)({ const Value t133782[] = {K_60385, P14_60388, add(a2_60390, Value(q0_60397)), Value((num(h4_60391) - 0.5)), Value((num(w_60392) * 0.16)), Value((num(h4_60391) * 0.1)), add(s2_60389, e_60393), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1890, undefined, t133782, uint32_t(8)); });
}
}
}
return undefined;
}
// tint 63860
Value w9792(const Call& c) { (void)c;   const Value K_60559 = c.fn->held_()[0]; const Value z_60560 = c.fn->held_()[1];  Value q2_60566 = c[0]; 
return (equal(element(q2_60566, 0.0), TX(1331)) ? ({ const Value t134249 = K_60559; ({ const Value t134250[] = {({ const Value t134251 = K_60559; ({ const Value t134252[] = {({ const Value t134253 = K_60559; ({ const Value t134254[] = {z_60560, ({ const Value t134255 = get(K_60559, NM(154), SITE(90011)); ({ const Value t134256[] = {({ const Value t134257 = K_60559; ({ const Value t134258[] = {q2_60566}; invoke(t134257, NM(1452), SITE(90012), t134258, uint32_t(1)); }); })}; invoke(t134255, NM(237), SITE(90013), t134256, uint32_t(1)); }); })}; invoke(t134253, NM(256), SITE(90014), t134254, uint32_t(2)); }); }), get(get(K_60559, NM(154), SITE(90015)), NM(63), SITE(90016)), Value((0.3 * num(get(get(K_60559, NM(154), SITE(90017)), NM(189), SITE(90018)))))}; invoke(t134251, NM(199), SITE(90019), t134252, uint32_t(3)); }); })}; invoke(t134249, NM(198), SITE(90020), t134250, uint32_t(1)); }); }) : q2_60566);
}
// bearbin 64600
Value w9879(const Call& c) { (void)c;     Value K_61053 = c[0]; Value q2_61054 = c[1]; Value T4_61055 = c[2]; 
Value P14_61056 = f92(K_61053, T4_61055, undefined);
(void)({ const Value t135388 = P14_61056; ({ const Value t135389[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t135388, NM(212), SITE(90743), t135389, uint32_t(5)); }); });
(void)({ const Value t135390 = P14_61056; ({ const Value t135391[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t135390, NM(212), SITE(90744), t135391, uint32_t(5)); }); });
(void)({ const Value t135392 = P14_61056; ({ const Value t135393[] = {TX(7360), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t135392, NM(60), SITE(90745), t135393, uint32_t(5)); }); });
(void)({ const Value t135394 = P14_61056; ({ const Value t135395[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t135394, NM(213), SITE(90746), t135395, uint32_t(3)); }); });
{ double e_61057 = 0.0;
for (; (e_61057 < 3.0); (e_61057 = (e_61057 + 1.0))) {
(void)({ const Value t135397 = P14_61056; ({ const Value t135398[] = {listed({listed({listed({Value((0.5 + (e_61057 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_61057 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t135397, NM(213), SITE(90747), t135398, uint32_t(3)); }); });
} }
return undefined;
}
// guardpost 64681
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K_61095 = c[0]; Value q2_61096 = c[1]; Value T4_61097 = c[2]; 
Value P14_61098 = f92(K_61095, T4_61097, undefined);
(void)({ const Value t135489 = P14_61098; ({ const Value t135490[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t135489, NM(212), SITE(90795), t135490, uint32_t(5)); }); });
(void)({ const Value t135491 = P14_61098; ({ const Value t135492[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t135491, NM(212), SITE(90796), t135492, uint32_t(5)); }); });
(void)({ const Value t135493 = P14_61098; ({ const Value t135494[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_61096, NM(92), SITE(90797)), made(SHAPE(423), {Value(1.0)})}; invoke(t135493, NM(222), SITE(90798), t135494, uint32_t(10)); }); });
(void)({ const Value t135495 = P14_61098; ({ const Value t135496[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_61098, NM(205), SITE(90799)), Value(2.0)}; invoke(t135495, NM(213), SITE(90800), t135496, uint32_t(3)); }); });
{ double e_61100 = 0.0;
for (; (e_61100 < 7.0); (e_61100 = (e_61100 + 1.0))) {
(void)({ const Value t135498 = P14_61098; ({ const Value t135499[] = {Value((2.0 + (e_61100 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_61100) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t135498, NM(212), SITE(90801), t135499, uint32_t(6)); }); });
} }
Value l_61099 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_61101 = (-9.0);
for (; (a2_61101 <= (-2.0)); (void)(a2_61101 = (a2_61101 + 1.75))) {
(void)({ const Value t135501 = l_61099; ({ const Value t135502[] = {listed({listed({Value(a2_61101), Value(0.0)}), listed({Value(a2_61101), Value(2.2)}), listed({Value((a2_61101 - 0.3)), Value(2.5)})})}; invoke(t135501, NM(5), SITE(90802), t135502, uint32_t(1)); }); });
} }
(void)({ const Value t135503 = P14_61098; ({ const Value t135504[] = {l_61099, get(P14_61098, NM(205), SITE(90803)), Value(0.9)}; invoke(t135503, NM(213), SITE(90804), t135504, uint32_t(3)); }); });
(void)({ const Value t135505 = P14_61098; ({ const Value t135506[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t135505, NM(225), SITE(90805), t135506, uint32_t(4)); }); });
(void)({ const Value t135507[] = {K_61095, q2_61096, Value(1.7), made(SHAPE(1572), {Value(1.0), TX(7374), TX(7374), Value(1.0), TX(7375)})}; call(G.one4_1905, undefined, t135507, uint32_t(4)); });
return undefined;
}
// function 65507
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value u_61640 = c[0]; 
double a2_61641 = ((num(u_61640) * G.TAU6_273) + 0.1); double r_61642 = (truthy(double(i32(Jround((num(u_61640) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_61641) * r_61642))), Value((17.4 + (std::sin(a2_61641) * r_61642)))});
}
// function 65864
Value w9998(const Call& c) { (void)c;     Value R3_61794 = c[0]; 
return Value((truthy(({ const Value t137362 = get(R3_61794, NM(551), SITE(91965)); truthy(t137362) ? t137362 : get(R3_61794, NM(2834), SITE(91966)); })) ? 1.0 : 0.0));
}
// day10 66617
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K_62083 = c[0]; Value s2_62084 = c[1]; Value t137708 = c[2]; if (t137708.undef()) t137708 = Value((-0.6)); Value c2_62085 = t137708; 
return Value((1.0 - num(({ const Value t137709 = get(K_62083, NM(154), SITE(92047)); ({ const Value t137710[] = {({ const Value t137711[] = {s2_62084, Value(771.0)}; call(G.hash_29, undefined, t137711, uint32_t(2)); }), add(c2_62085, Value(1.3)), Value((num(c2_62085) - 1.7)), Value(1.0)}; invoke(t137709, NM(81), SITE(92048), t137710, uint32_t(4)); }); }))));
}
// add2 66783
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value name_62125 = c[0]; Value q2_62126 = c[1]; 
for (Walk t137765(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t137765.next();) { Value k_62127 = t137765.now();
if (equal(Value(kindOf(element(q2_62126, k_62127))), TX(88))) {
(void)({ const Value t137767 = ({ const Value t137766[] = {element(q2_62126, k_62127)}; call(G.P25_1995, undefined, t137766, uint32_t(1)); }); put(q2_62126, k_62127, t137767); t137767; });
}
}
(void)({ const Value t137769 = G.CARS_600; const Value t137770 = name_62125; Value t137768 = element(t137769, t137770); if (!truthy(t137768)) { t137768 = q2_62126; put(t137769, t137770, t137768); } t137768; });
return undefined;
}
// each 67018
Value w10129(const Call& c) { (void)c;   const Value K_62311 = c.fn->held_()[0];  Value j_62314 = c[0]; 
return made(SHAPE(1632), {Value(((std::sin(({ double t138053 = (num(get(K_62311, NM(105), SITE(92238))) * 1.4); (t138053 + (num(j_62314) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 67028
Value w10133(const Call& c) { (void)c;     Value j_62325 = c[0]; 
return made(SHAPE(1628), {Value(!(Jmod(num(j_62325), 3.0) == 0.0))});
}
// waterfall 68031
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value K_63022 = c[0]; Value i_63023 = c[1]; Value T4_63024 = c[2]; 
if (!truthy(({ const Value t140226[] = {K_63022, i_63023, Value((-130.0)), Value(130.0)}; call(G.wide2_2019, undefined, t140226, uint32_t(4)); }))) {
return undefined;
}
const Value t140227 = K_63022; needObject(t140227); Value c2_63025 = get(t140227, NM(110), SITE(93716)); Value L2_63026 = get(t140227, NM(154), SITE(93717)); Value css11_63027 = get(t140227, NM(198), SITE(93718)); const Value t140228 = T4_63024; needObject(t140228); Value m3_63028 = get(t140228, NM(200), SITE(93719)); Value X_63029 = get(t140228, NM(90), SITE(93720)); Value r_63030 = get(t140228, NM(108), SITE(93721)); double y_63031 = ({ Value t140232 = get(T4_63024, NM(33), SITE(93722)); Jmin(num(t140232), num(({ const Value t140229 = K_63022; ({ const Value t140230[] = {Value(({ Value t140231 = get(K_63022, NM(588), SITE(93723)); (num(t140231) - (0.11 * num(get(i_63023, NM(88), SITE(93724))))); })), get(i_63023, NM(88), SITE(93725))}; invoke(t140229, NM(269), SITE(93726), t140230, uint32_t(2)); }); }))); }); double h4_63032 = (70.0 + (70.0 * num(({ const Value t140233[] = {Value(1.0)}; call(r_63030, undefined, t140233, uint32_t(1)); })))); double w_63033 = (90.0 + (50.0 * num(({ const Value t140234[] = {Value(2.0)}; call(r_63030, undefined, t140234, uint32_t(1)); })))); double full_63034 = (0.4 + (0.6 * num(({ const Value t140235[] = {K_63022}; call(G.green_2028, undefined, t140235, uint32_t(1)); })))); double n3_63036 = 18.0;
(void)({ const Value t140236 = c2_63025; invoke(t140236, NM(141), SITE(93727), nullptr, uint32_t(0)); });
{ double e_63041 = 0.0;
for (; (e_63041 <= n3_63036); (e_63041 = (e_63041 + 1.0))) {
{
double a2_63042 = (((e_63041 / n3_63036) * 2.0) - 1.0);
(void)({ const Value t140238 = c2_63025; ({ const Value t140239[] = {add(X_63029, Value((((a2_63042 * w_63033) * ((std::fabs(a2_63042) > 0.98) ? 1.22 : 1.0)) * num(m3_63028)))), Value((y_63031 - (((std::fabs(a2_63042) > 0.98) ? 0.0 : f10264(a2_63042, h4_63032, i_63023)) * num(m3_63028))))}; invoke(t140238, NM(147), SITE(93728), t140239, uint32_t(2)); }); });
}
} }
(void)({ const Value t140240 = c2_63025; ({ const Value t140241[] = {add(X_63029, Value(((w_63033 * 1.5) * num(m3_63028)))), Value((y_63031 + (40.0 * num(m3_63028))))}; invoke(t140240, NM(147), SITE(93729), t140241, uint32_t(2)); }); });
(void)({ const Value t140242 = c2_63025; ({ const Value t140243[] = {Value((num(X_63029) - ((w_63033 * 1.5) * num(m3_63028)))), Value((y_63031 + (40.0 * num(m3_63028))))}; invoke(t140242, NM(147), SITE(93730), t140243, uint32_t(2)); }); });
(void)({ const Value t140244 = c2_63025; invoke(t140244, NM(146), SITE(93731), nullptr, uint32_t(0)); });
(void)({ const Value t140250 = ({ const Value t140245 = T4_63024; ({ const Value t140246[] = {({ const Value t140247 = K_63022; ({ const Value t140248[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t140249[] = {K_63022}; call(G.green_2028, undefined, t140249, uint32_t(1)); }))))}; invoke(t140247, NM(199), SITE(93732), t140248, uint32_t(3)); }); })}; invoke(t140245, NM(206), SITE(93733), t140246, uint32_t(1)); }); }); set(c2_63025, NM(49), t140250, SITE(93734)); t140250; });
(void)({ const Value t140251 = c2_63025; invoke(t140251, NM(143), SITE(93735), nullptr, uint32_t(0)); });
(void)({ const Value t140252 = c2_63025; invoke(t140252, NM(54), SITE(93736), nullptr, uint32_t(0)); });
(void)({ const Value t140253 = c2_63025; invoke(t140253, NM(262), SITE(93737), nullptr, uint32_t(0)); });
{ double q2_63043 = 0.0;
for (; (q2_63043 < 5.0); (q2_63043 = (q2_63043 + 1.0))) {
{
(void)({ const Value t140255 = c2_63025; invoke(t140255, NM(141), SITE(93738), nullptr, uint32_t(0)); });
double b_63044 = (0.16 + (q2_63043 * 0.2));
{ double e_63045 = 0.0;
for (; (e_63045 <= n3_63036); (e_63045 = (e_63045 + 1.0))) {
{
double a2_63046 = (((e_63045 / n3_63036) * 2.0) - 1.0);
(void)({ const Value t140257 = c2_63025; const Value t140258 = element(t140257, (truthy(e_63045) ? TX(89) : TX(90))); ({ const Value t140259[] = {add(X_63029, Value((((a2_63046 * w_63033) * 1.3) * num(m3_63028)))), Value((y_63031 - (({ double t140262 = (f10264(a2_63046, h4_63032, i_63023) * b_63044); (t140262 + (2.0 * num(({ const Value t140260[] = {({ Value t140261 = get(i_63023, NM(86), SITE(93739)); add(t140261, Value(q2_63043)); }), Value(9.0), Value((a2_63046 * 8.0))}; call(G.noise_30, undefined, t140260, uint32_t(3)); })))); }) * num(m3_63028))))}; call(t140258, t140257, t140259, uint32_t(2)); }); });
}
} }
(void)({ const Value t140264 = ({ const Value t140263[] = {G.BLACK9_1988, Value(0.16)}; call(css11_63027, undefined, t140263, uint32_t(2)); }); set(c2_63025, NM(140), t140264, SITE(93740)); t140264; });
(void)({ const double t140265 = (((truthy(double(i32(q2_63043) & i32(1.0))) ? 3.0 : 7.0) * num(m3_63028)) + 0.5); set(c2_63025, NM(144), Value(t140265), SITE(93741)); t140265; });
(void)({ const Value t140266 = c2_63025; invoke(t140266, NM(145), SITE(93742), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140267 = c2_63025; invoke(t140267, NM(61), SITE(93743), nullptr, uint32_t(0)); });
(void)({ const Value t140268 = c2_63025; invoke(t140268, NM(141), SITE(93744), nullptr, uint32_t(0)); });
{ double e_63047 = 0.0;
for (; (e_63047 <= 26.0); (e_63047 = (e_63047 + 1.0))) {
{
double a2_63048 = (((e_63047 / 26.0) * 2.0) - 1.0);
(void)({ const Value t140270 = c2_63025; ({ const Value t140271[] = {add(X_63029, Value((((a2_63048 * w_63033) * 1.5) * num(m3_63028)))), Value((y_63031 - (((18.0 + (9.0 * num(({ const Value t140272[] = {get(i_63023, NM(86), SITE(93745)), Value(e_63047)}; call(G.hash_29, undefined, t140272, uint32_t(2)); })))) * (1.0 - (a2_63048 * a2_63048))) * num(m3_63028))))}; invoke(t140270, NM(147), SITE(93746), t140271, uint32_t(2)); }); });
}
} }
(void)({ const Value t140273 = c2_63025; ({ const Value t140274[] = {add(X_63029, Value(((w_63033 * 3.4) * num(m3_63028)))), Value((y_63031 + (40.0 * num(m3_63028))))}; invoke(t140273, NM(147), SITE(93747), t140274, uint32_t(2)); }); });
(void)({ const Value t140275 = c2_63025; ({ const Value t140276[] = {add(X_63029, Value(((w_63033 * 5.0) * num(m3_63028)))), Value((y_63031 + (90.0 * num(m3_63028))))}; invoke(t140275, NM(147), SITE(93748), t140276, uint32_t(2)); }); });
(void)({ const Value t140277 = c2_63025; ({ const Value t140278[] = {Value((num(X_63029) - ((w_63033 * 5.0) * num(m3_63028)))), Value((y_63031 + (90.0 * num(m3_63028))))}; invoke(t140277, NM(147), SITE(93749), t140278, uint32_t(2)); }); });
(void)({ const Value t140279 = c2_63025; ({ const Value t140280[] = {Value((num(X_63029) - ((w_63033 * 3.4) * num(m3_63028)))), Value((y_63031 + (40.0 * num(m3_63028))))}; invoke(t140279, NM(147), SITE(93750), t140280, uint32_t(2)); }); });
(void)({ const Value t140281 = c2_63025; invoke(t140281, NM(146), SITE(93751), nullptr, uint32_t(0)); });
(void)({ const Value t140287 = ({ const Value t140282 = T4_63024; ({ const Value t140283[] = {({ const Value t140284 = K_63022; ({ const Value t140285[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t140286[] = {K_63022}; call(G.green_2028, undefined, t140286, uint32_t(1)); })))))}; invoke(t140284, NM(199), SITE(93752), t140285, uint32_t(3)); }); })}; invoke(t140282, NM(206), SITE(93753), t140283, uint32_t(1)); }); }); set(c2_63025, NM(49), t140287, SITE(93754)); t140287; });
(void)({ const Value t140288 = c2_63025; invoke(t140288, NM(143), SITE(93755), nullptr, uint32_t(0)); });
double H6_63037 = f10264(0.0, h4_63032, i_63023); Value white2_63038 = ({ const Value t140289[] = {({ const Value t140290 = K_63022; ({ const Value t140291[] = {({ const Value t140292 = K_63022; ({ const Value t140293[] = {get(L2_63026, NM(246), SITE(93756)), get(L2_63026, NM(63), SITE(93757)), Value(0.4)}; invoke(t140292, NM(199), SITE(93758), t140293, uint32_t(3)); }); }), G.WHITE10_1986, Value((0.06 + (0.81 * num(get(L2_63026, NM(231), SITE(93759))))))}; invoke(t140290, NM(199), SITE(93760), t140291, uint32_t(3)); }); }), Value(0.92)}; call(css11_63027, undefined, t140289, uint32_t(2)); }); double W8_63039 = Jmax(1.3, ((4.0 * num(m3_63028)) * full_63034));
(void)({ const Value t140294 = TX(72); set(c2_63025, NM(139), t140294, SITE(93761)); t140294; });
(void)({ const Value t140295 = white2_63038; set(c2_63025, NM(140), t140295, SITE(93762)); t140295; });
(void)({ const double t140296 = W8_63039; set(c2_63025, NM(144), Value(t140296), SITE(93763)); t140296; });
(void)({ const Value t140297 = c2_63025; invoke(t140297, NM(141), SITE(93764), nullptr, uint32_t(0)); });
(void)({ const Value t140298 = c2_63025; ({ const Value t140299[] = {X_63029, Value((y_63031 - (H6_63037 * num(m3_63028))))}; invoke(t140298, NM(148), SITE(93765), t140299, uint32_t(2)); }); });
(void)({ const Value t140300 = c2_63025; ({ const Value t140301[] = {add(X_63029, Value((0.8 * num(m3_63028)))), Value((y_63031 - (14.0 * num(m3_63028))))}; invoke(t140300, NM(147), SITE(93766), t140301, uint32_t(2)); }); });
(void)({ const Value t140302 = c2_63025; invoke(t140302, NM(145), SITE(93767), nullptr, uint32_t(0)); });
(void)({ const double t140303 = (W8_63039 * 0.45); set(c2_63025, NM(144), Value(t140303), SITE(93768)); t140303; });
(void)({ const Value t140307 = ({ const Value t140304[] = {({ const Value t140305 = K_63022; ({ const Value t140306[] = {get(L2_63026, NM(246), SITE(93769)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t140305, NM(199), SITE(93770), t140306, uint32_t(3)); }); }), Value(0.7)}; call(css11_63027, undefined, t140304, uint32_t(2)); }); set(c2_63025, NM(140), t140307, SITE(93771)); t140307; });
(void)({ const Value t140308 = c2_63025; ({ const Value t140309[] = {listed({Value(4.0), Value(6.0)})}; invoke(t140308, NM(1105), SITE(93772), t140309, uint32_t(1)); }); });
(void)({ const double t140310 = ((-num(get(K_63022, NM(105), SITE(93773)))) * 22.0); set(c2_63025, NM(2843), Value(t140310), SITE(93774)); t140310; });
(void)({ const Value t140311 = c2_63025; invoke(t140311, NM(141), SITE(93775), nullptr, uint32_t(0)); });
(void)({ const Value t140312 = c2_63025; ({ const Value t140313[] = {X_63029, Value((y_63031 - (H6_63037 * num(m3_63028))))}; invoke(t140312, NM(148), SITE(93776), t140313, uint32_t(2)); }); });
(void)({ const Value t140314 = c2_63025; ({ const Value t140315[] = {add(X_63029, Value((0.8 * num(m3_63028)))), Value((y_63031 - (14.0 * num(m3_63028))))}; invoke(t140314, NM(147), SITE(93777), t140315, uint32_t(2)); }); });
(void)({ const Value t140316 = c2_63025; invoke(t140316, NM(145), SITE(93778), nullptr, uint32_t(0)); });
(void)({ const Value t140317 = c2_63025; ({ const Value t140318[] = {Value(array())}; invoke(t140317, NM(1105), SITE(93779), t140318, uint32_t(1)); }); });
(void)({ const Value t140319 = TX(656); set(c2_63025, NM(139), t140319, SITE(93780)); t140319; });
{ double e_63049 = 0.0;
for (; (e_63049 < 7.0); (e_63049 = (e_63049 + 1.0))) {
{
Value u_63050 = ({ Value t140321 = get(K_63022, NM(105), SITE(93781)); f47(t140321, 0.12, e_63049, Value(7.0), undefined); });
(void)({ const Value t140325 = ({ const Value t140322[] = {({ const Value t140323 = K_63022; ({ const Value t140324[] = {get(L2_63026, NM(246), SITE(93782)), G.WHITE10_1986, Value((0.06 + (0.54 * num(get(L2_63026, NM(231), SITE(93783))))))}; invoke(t140323, NM(199), SITE(93784), t140324, uint32_t(3)); }); }), Value(((0.22 * full_63034) * (1.0 - num(u_63050))))}; call(css11_63027, undefined, t140322, uint32_t(2)); }); set(c2_63025, NM(49), t140325, SITE(93785)); t140325; });
(void)({ const Value t140326 = c2_63025; invoke(t140326, NM(141), SITE(93786), nullptr, uint32_t(0)); });
(void)({ const Value t140327 = c2_63025; ({ const Value t140328[] = {add(X_63029, Value((((e_63049 - 3.0) * 4.0) * num(m3_63028)))), Value((y_63031 - ((12.0 + (num(u_63050) * 24.0)) * num(m3_63028)))), Value(((5.0 + (8.0 * num(u_63050))) * num(m3_63028))), Value(0.0), Value(G.TAU36_1985)}; invoke(t140327, NM(158), SITE(93787), t140328, uint32_t(5)); }); });
(void)({ const Value t140329 = c2_63025; invoke(t140329, NM(143), SITE(93788), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shipwreck 68228
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value K_63147 = c[0]; Value i_63148 = c[1]; Value T03_63149 = c[2]; 
if (!truthy(({ const Value t140646[] = {K_63147, i_63148, Value((-46.0)), Value(46.0)}; call(G.wide2_2019, undefined, t140646, uint32_t(4)); }))) {
return undefined;
}
Value T4_63150 = ({ const Value t140647[] = {K_63147, i_63148, T03_63149, Value(12.0)}; call(G.shoreline_2031, undefined, t140647, uint32_t(4)); }); Value y_63151 = ({ Value t140650 = ({ const Value t140648 = K_63147; ({ const Value t140649[] = {Value((-0.4)), get(T4_63150, NM(88), SITE(93964))}; invoke(t140648, NM(269), SITE(93965), t140649, uint32_t(2)); }); }); add(t140650, Value((0.6 * std::sin(num(get(K_63147, NM(105), SITE(93966))))))); }); Value P14_63152 = ({ const Value t140651[] = {K_63147, get(T4_63150, NM(90), SITE(93967)), y_63151, get(T4_63150, NM(200), SITE(93968)), get(T4_63150, NM(204), SITE(93969))}; call(G.pen4_1730, undefined, t140651, uint32_t(5)); }); Value rust2_63153 = ({ const Value t140652 = T4_63150; ({ const Value t140653[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t140652, NM(206), SITE(93970), t140653, uint32_t(1)); }); }); Value dark4_63154 = ({ const Value t140654 = T4_63150; ({ const Value t140655[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t140654, NM(206), SITE(93971), t140655, uint32_t(1)); }); });
(void)({ const Value t140656 = P14_63152; ({ const Value t140657[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_63153}; invoke(t140656, NM(211), SITE(93972), t140657, uint32_t(2)); }); });
(void)({ const Value t140658 = P14_63152; ({ const Value t140659[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t140660 = T4_63150; ({ const Value t140661[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t140660, NM(206), SITE(93973), t140661, uint32_t(1)); }); })}; invoke(t140658, NM(211), SITE(93974), t140659, uint32_t(2)); }); });
(void)({ const Value t140662 = P14_63152; ({ const Value t140663[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_63150, NM(204), SITE(93975)), Value(1.0)}; invoke(t140662, NM(213), SITE(93976), t140663, uint32_t(3)); }); });
(void)({ const Value t140664 = P14_63152; ({ const Value t140665[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_63153}; invoke(t140664, NM(211), SITE(93977), t140665, uint32_t(2)); }); });
(void)({ const Value t140666 = P14_63152; ({ const Value t140667[] = {({ const Value t140668 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t140669[] = {Value(function(w10280, "", 1, {}, 2))}; invoke(t140668, NM(41), SITE(93978), t140669, uint32_t(1)); }); }), dark4_63154, Value(Jmax(1.0, (0.5 * num(get(P14_63152, NM(200), SITE(93979))))))}; invoke(t140666, NM(213), SITE(93980), t140667, uint32_t(3)); }); });
for (Walk t140670(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t140670.next();) { const Value t140671 = listOf(t140670.now()); Value a2_63156 = element(t140671, 0.0); Value b_63157 = element(t140671, 1.0); Value w_63158 = element(t140671, 2.0); Value h4_63159 = element(t140671, 3.0);
(void)({ const Value t140672 = P14_63152; ({ const Value t140673[] = {listed({listed({a2_63156, b_63157}), listed({add(a2_63156, Value(0.8)), add(b_63157, h4_63159)}), listed({add(a2_63156, w_63158), add(b_63157, Value((num(h4_63159) * 0.8)))}), listed({add(a2_63156, Value((num(w_63158) * 0.9))), Value((num(b_63157) - 0.4))})}), dark4_63154, Value(false)}; invoke(t140672, NM(211), SITE(93981), t140673, uint32_t(3)); }); });
}
{ double e_63160 = 0.0;
for (; (e_63160 < 8.0); (e_63160 = (e_63160 + 1.0))) {
{
const Value t140676 = listOf(({ Value t140675 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t140675, e_63160); })); Value a2_63161 = element(t140676, 0.0); Value b_63162 = element(t140676, 1.0);
(void)({ const Value t140677 = P14_63152; ({ const Value t140678[] = {a2_63161, add(b_63162, Value(0.35)), Value(0.32), ({ const Value t140679 = T4_63150; ({ const Value t140680[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t140679, NM(206), SITE(93982), t140680, uint32_t(1)); }); })}; invoke(t140677, NM(215), SITE(93983), t140678, uint32_t(4)); }); });
}
} }
(void)({ Value t140684 = get(K_63147, NM(110), SITE(93987)); ({ const Value t140683 = ({ const Value t140681 = K_63147; ({ const Value t140682[] = {G.WHITE10_1986, Value((0.55 * (0.35 + (0.65 * num(get(get(K_63147, NM(154), SITE(93984)), NM(231), SITE(93985)))))))}; invoke(t140681, NM(198), SITE(93986), t140682, uint32_t(2)); }); }); set(t140684, NM(140), t140683, SITE(93988)); t140683; }); });
(void)({ Value t140686 = get(K_63147, NM(110), SITE(93990)); ({ const double t140685 = Jmax(1.4, (0.5 * num(get(T4_63150, NM(200), SITE(93989))))); set(t140686, NM(144), Value(t140685), SITE(93991)); t140685; }); });
(void)({ const Value t140687 = get(K_63147, NM(110), SITE(93992)); invoke(t140687, NM(141), SITE(93993), nullptr, uint32_t(0)); });
{ double e_63163 = 0.0;
for (; (e_63163 <= 16.0); (e_63163 = (e_63163 + 1.0))) {
{
double a2_63164 = ((-38.0) + (e_63163 * 4.6));
(void)({ const Value t140689 = get(K_63147, NM(110), SITE(93994)); ({ const Value t140690[] = {({ const Value t140691 = P14_63152; ({ const Value t140692[] = {Value(a2_63164)}; invoke(t140691, NM(90), SITE(93995), t140692, uint32_t(1)); }); }), ({ const Value t140693 = P14_63152; ({ const Value t140694[] = {Value((0.5 + (0.7 * std::sin(({ double t140695 = (num(get(K_63147, NM(105), SITE(93996))) * 1.2); (t140695 + (e_63163 * 1.4)); })))))}; invoke(t140693, NM(207), SITE(93997), t140694, uint32_t(1)); }); })}; invoke(t140689, NM(147), SITE(93998), t140690, uint32_t(2)); }); });
}
} }
(void)({ const Value t140696 = get(K_63147, NM(110), SITE(93999)); invoke(t140696, NM(145), SITE(94000), nullptr, uint32_t(0)); });
return undefined;
}
// neonText2 69519
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_63621 = c[0]; Value P14_63622 = c[1]; Value t_63623 = c[2]; Value a2_63624 = c[3]; Value b_63625 = c[4]; Value h4_63626 = c[5]; Value col_63627 = c[6]; Value t141977 = c[7]; if (t141977.undef()) t141977 = Value(1.0); Value on13_63628 = t141977; Value t141978 = c[8]; if (t141978.undef()) t141978 = TX(34); Value al_63629 = t141978; 
double n3_63630 = (num(get(get(K_63621, NM(154), SITE(94794)), NM(189), SITE(94795))) * num(on13_63628)); const Value t141979 = K_63621; needObject(t141979); Value c2_63631 = get(t141979, NM(110), SITE(94796));
if (((num(h4_63626) * num(get(P14_63622, NM(200), SITE(94797)))) < 3.4)) {
return undefined;
}
(void)({ const Value t141982 = ({ const Value t141980 = K_63621; ({ const Value t141981[] = {Value((num(h4_63626) * num(get(P14_63622, NM(200), SITE(94798))))), Value(700.0)}; invoke(t141980, NM(255), SITE(94799), t141981, uint32_t(2)); }); }); set(c2_63631, NM(48), t141982, SITE(94800)); t141982; });
(void)({ const Value t141983 = al_63629; set(c2_63631, NM(52), t141983, SITE(94801)); t141983; });
Value q2_63632 = ({ const Value t141984[] = {Value(n3_63630), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t141984, uint32_t(3)); });
if ((n3_63630 > 0.02)) {
{
(void)({ const Value t141987 = ({ const Value t141985 = K_63621; ({ const Value t141986[] = {col_63627, Value((0.3 * n3_63630))}; invoke(t141985, NM(198), SITE(94802), t141986, uint32_t(2)); }); }); set(c2_63631, NM(140), t141987, SITE(94803)); t141987; });
(void)({ const double t141988 = 3.0; set(c2_63631, NM(144), Value(t141988), SITE(94804)); t141988; });
(void)({ const Value t141989 = c2_63631; ({ const Value t141990[] = {t_63623, ({ const Value t141991 = P14_63622; ({ const Value t141992[] = {a2_63624}; invoke(t141991, NM(90), SITE(94805), t141992, uint32_t(1)); }); }), ({ const Value t141993 = P14_63622; ({ const Value t141994[] = {b_63625}; invoke(t141993, NM(207), SITE(94806), t141994, uint32_t(1)); }); })}; invoke(t141989, NM(1701), SITE(94807), t141990, uint32_t(3)); }); });
}
}
(void)({ const Value t142007 = ({ const Value t141995 = K_63621; ({ const Value t141996[] = {({ const Value t141997 = K_63621; ({ const Value t141998[] = {({ const Value t141999 = K_63621; ({ const Value t142000[] = {({ const Value t142001 = get(K_63621, NM(154), SITE(94808)); ({ const Value t142002[] = {({ const Value t142003 = K_63621; ({ const Value t142004[] = {col_63627, G.WHITE12_2068, Value(0.3)}; invoke(t142003, NM(199), SITE(94809), t142004, uint32_t(3)); }); })}; invoke(t142001, NM(237), SITE(94810), t142002, uint32_t(1)); }); }), get(get(K_63621, NM(154), SITE(94811)), NM(63), SITE(94812)), Value(0.15)}; invoke(t141999, NM(199), SITE(94813), t142000, uint32_t(3)); }); }), ({ const Value t142005 = K_63621; ({ const Value t142006[] = {col_63627, G.WHITE12_2068, Value(0.45)}; invoke(t142005, NM(199), SITE(94814), t142006, uint32_t(3)); }); }), q2_63632}; invoke(t141997, NM(199), SITE(94815), t141998, uint32_t(3)); }); }), Value((1.0 - ((num(q2_63632) * 0.7) * (1.0 - n3_63630))))}; invoke(t141995, NM(198), SITE(94816), t141996, uint32_t(2)); }); }); set(c2_63631, NM(49), t142007, SITE(94817)); t142007; });
(void)({ const Value t142008 = c2_63631; ({ const Value t142009[] = {t_63623, ({ const Value t142010 = P14_63622; ({ const Value t142011[] = {a2_63624}; invoke(t142010, NM(90), SITE(94818), t142011, uint32_t(1)); }); }), ({ const Value t142012 = P14_63622; ({ const Value t142013[] = {b_63625}; invoke(t142012, NM(207), SITE(94819), t142013, uint32_t(1)); }); })}; invoke(t142008, NM(53), SITE(94820), t142009, uint32_t(3)); }); });
(void)({ const Value t142014 = TX(35); set(c2_63631, NM(52), t142014, SITE(94821)); t142014; });
(void)({ const double t142015 = 1.0; set(c2_63631, NM(144), Value(t142015), SITE(94822)); t142015; });
return undefined;
}
// express 70802
Value w10484(const Call& c) { Globals& G = *now_; (void)c;     Value K_64130 = c[0]; Value i_64131 = c[1]; Value T4_64132 = c[2]; 
const Value t143295 = T4_64132; needObject(t143295); Value r_64133 = get(t143295, NM(108), SITE(95575)); const Value t143296 = f52(i_64131, get(K_64130, NM(105), SITE(95576))); needObject(t143296); Value X02_64134 = get(t143296, NM(0), SITE(95577)); Value dir_64135 = get(t143296, NM(96), SITE(95578)); Value n3_64136 = get(t143296, NM(97), SITE(95579)); Value span6_64137 = get(t143296, NM(151), SITE(95580)); Value z_64138 = get(i_64131, NM(88), SITE(95581)); double m3_64139 = ({ Value t143297 = get(K_64130, NM(166), SITE(95582)); (num(t143297) / num(add(z_64138, get(K_64130, NM(257), SITE(95583))))); }); double L1_64140 = 20.0; const Value t143298 = K_64130; needObject(t143298); Value c2_64141 = get(t143298, NM(110), SITE(95584)); Value css11_64142 = get(t143298, NM(198), SITE(95585)); Value L2_64143 = get(t143298, NM(154), SITE(95586)); Value blue2_64144 = ({ const Value t143299 = T4_64132; ({ const Value t143300[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t143299, NM(206), SITE(95587), t143300, uint32_t(1)); }); }); Value red_64145 = ({ const Value t143301 = T4_64132; ({ const Value t143302[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t143301, NM(206), SITE(95588), t143302, uint32_t(1)); }); }); Value pale2_64146 = ({ const Value t143303 = T4_64132; ({ const Value t143304[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t143303, NM(206), SITE(95589), t143304, uint32_t(1)); }); }); Value dark4_64147 = ({ const Value t143305 = T4_64132; ({ const Value t143306[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143305, NM(206), SITE(95590), t143306, uint32_t(1)); }); });
(void)({ const double t143307 = 0.8; set(c2_64141, NM(144), Value(t143307), SITE(95591)); t143307; });
{ double j_64148 = 0.0;
for (; less(Value(j_64148), n3_64136, 0); (j_64148 = (j_64148 + 1.0))) {
{
double wx_64149 = (num(X02_64134) - ((num(dir_64135) * j_64148) * (L1_64140 + 0.8))); Value x_64150 = ({ const Value t143309 = K_64130; ({ const Value t143310[] = {Value(wx_64149), z_64138}; invoke(t143309, NM(268), SITE(95592), t143310, uint32_t(2)); }); }); double W8_64151 = (L1_64140 * m3_64139);
if (((less(x_64150, Value((num(get(get(K_64130, NM(212), SITE(95593)), NM(0), SITE(95594))) - W8_64151)), 0) || less(x_64150, add(get(K_64130, NM(272), SITE(95595)), Value(W8_64151)), 1)) || ({ double t143311 = std::fabs((wx_64149 - num(get(i_64131, NM(64), SITE(95596))))); (t143311 > ((num(span6_64137) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t143312 = get(K_64130, NM(101), SITE(95597)); ({ const Value t143313[] = {Value(wx_64149), Value(function(w10485, "", 1, {}, 2))}; invoke(t143312, NM(274), SITE(95598), t143313, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t143315 = (1.0 - num(({ const Value t143314[] = {Value(std::fabs((wx_64149 - num(get(i_64131, NM(64), SITE(95599)))))), Value(((num(span6_64137) / 2.0) - 440.0)), Value(((num(span6_64137) / 2.0) - 40.0))}; call(G.ease_28, undefined, t143314, uint32_t(3)); }))); set(c2_64141, NM(163), Value(t143315), SITE(95600)); t143315; });
Value P14_64152 = ({ const Value t143316[] = {K_64130, x_64150, Value((num(({ const Value t143317 = K_64130; ({ const Value t143318[] = {({ const Value t143319 = get(K_64130, NM(63), SITE(95601)); ({ const Value t143320[] = {Value(wx_64149), z_64138}; invoke(t143319, NM(6), SITE(95602), t143320, uint32_t(2)); }); }), z_64138}; invoke(t143317, NM(269), SITE(95603), t143318, uint32_t(2)); }); })) - (0.8 * m3_64139))), Value(m3_64139), get(T4_64132, NM(204), SITE(95604)), dir_64135}; call(G.pen5_2078, undefined, t143316, uint32_t(6)); }); double h4_64153 = (L1_64140 / 2.0);
(void)({ const Value t143321 = P14_64152; ({ const Value t143322[] = {Value(((-h4_64153) + 0.4)), Value(0.3), Value((L1_64140 - 0.8)), Value(0.7), dark4_64147, Value(false)}; invoke(t143321, NM(212), SITE(95605), t143322, uint32_t(6)); }); });
if (!truthy(j_64148)) {
{
(void)({ const Value t143323 = P14_64152; ({ const Value t143324[] = {listed({listed({Value((-h4_64153)), Value(1.0)}), listed({Value((-h4_64153)), Value(3.9)}), listed({Value((h4_64153 - 2.6)), Value(3.9)}), listed({Value((h4_64153 - 0.9)), Value(3.0)}), listed({Value(h4_64153), Value(2.4)}), listed({Value(h4_64153), Value(1.0)})}), red_64145}; invoke(t143323, NM(211), SITE(95606), t143324, uint32_t(2)); }); });
(void)({ const Value t143325 = P14_64152; ({ const Value t143326[] = {Value((-h4_64153)), Value(1.5), Value(L1_64140), Value(0.5), ({ const Value t143327 = T4_64132; ({ const Value t143328[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t143327, NM(206), SITE(95607), t143328, uint32_t(1)); }); }), Value(false)}; invoke(t143325, NM(212), SITE(95608), t143326, uint32_t(6)); }); });
(void)({ const Value t143329 = P14_64152; ({ const Value t143330[] = {Value((h4_64153 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t143331[] = {G.BLACK11_2070, Value(0.7)}; call(css11_64142, undefined, t143331, uint32_t(2)); }), Value(false)}; invoke(t143329, NM(212), SITE(95609), t143330, uint32_t(6)); }); });
(void)({ const Value t143333 = ({ const Value t143332[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_64143, NM(189), SITE(95610))))))}; call(css11_64142, undefined, t143332, uint32_t(2)); }); set(c2_64141, NM(49), t143333, SITE(95611)); t143333; });
(void)({ const Value t143334 = c2_64141; ({ const Value t143335[] = {Value((num(({ const Value t143336 = P14_64152; ({ const Value t143337[] = {Value((h4_64153 - 0.2))}; invoke(t143336, NM(90), SITE(95612), t143337, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t143338 = P14_64152; ({ const Value t143339[] = {Value(2.0)}; invoke(t143338, NM(207), SITE(95613), t143339, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t143334, NM(243), SITE(95614), t143335, uint32_t(4)); }); });
if (less(get(L2_64143, NM(189), SITE(95615)), Value(0.01), 1)) {
(void)({ const Value t143340[] = {K_64130, ({ const Value t143341 = P14_64152; ({ const Value t143342[] = {Value(h4_64153)}; invoke(t143341, NM(90), SITE(95616), t143342, uint32_t(1)); }); }), ({ const Value t143343 = P14_64152; ({ const Value t143344[] = {Value(2.0)}; invoke(t143343, NM(207), SITE(95617), t143344, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_64143, NM(189), SITE(95618)))))}; call(G.glow2_2079, undefined, t143340, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t143345 = P14_64152; ({ const Value t143346[] = {Value((-h4_64153)), Value(1.0), Value(L1_64140), Value(2.7), blue2_64144}; invoke(t143345, NM(212), SITE(95619), t143346, uint32_t(5)); }); });
(void)({ const Value t143347 = P14_64152; ({ const Value t143348[] = {Value((-h4_64153)), Value(2.05), Value(L1_64140), Value(1.0), pale2_64146, Value(false)}; invoke(t143347, NM(212), SITE(95620), t143348, uint32_t(6)); }); });
(void)({ const Value t143349 = P14_64152; ({ const Value t143350[] = {Value((-h4_64153)), Value(1.2), Value(L1_64140), Value(0.22), red_64145, Value(false)}; invoke(t143349, NM(212), SITE(95621), t143350, uint32_t(6)); }); });
(void)({ const Value t143351 = P14_64152; ({ const Value t143352[] = {listed({listed({Value((-h4_64153)), Value(3.7)}), listed({Value(((-h4_64153) + 0.6)), Value(4.1)}), listed({Value((h4_64153 - 0.6)), Value(4.1)}), listed({Value(h4_64153), Value(3.7)})}), dark4_64147}; invoke(t143351, NM(211), SITE(95622), t143352, uint32_t(2)); }); });
Value win3_64154 = ({ const Value t143353[] = {({ const Value t143354 = K_64130; ({ const Value t143355[] = {({ const Value t143356 = K_64130; ({ const Value t143357[] = {({ const Value t143358 = L2_64143; ({ const Value t143359[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t143358, NM(237), SITE(95623), t143359, uint32_t(1)); }); }), get(L2_64143, NM(63), SITE(95624)), Value(0.3)}; invoke(t143356, NM(199), SITE(95625), t143357, uint32_t(3)); }); }), G.WARM11_2069, Value((0.9 * num(get(L2_64143, NM(189), SITE(95626)))))}; invoke(t143354, NM(199), SITE(95627), t143355, uint32_t(3)); }); })}; call(css11_64142, undefined, t143353, uint32_t(1)); });
{ double e_64156 = 0.0;
for (; (e_64156 < 8.0); (e_64156 = (e_64156 + 1.0))) {
(void)({ const Value t143361 = P14_64152; ({ const Value t143362[] = {Value((((-h4_64153) + 1.4) + (e_64156 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_64154, Value(false)}; invoke(t143361, NM(212), SITE(95628), t143362, uint32_t(6)); }); });
} }
if ((m3_64139 > 2.6)) {
{
{ double e_64157 = 0.0;
for (; (e_64157 < 8.0); (e_64157 = (e_64157 + 1.0))) {
if (less(({ const Value t143364[] = {Value(({ double t143365 = (40.0 + e_64157); (t143365 + (j_64148 * 8.0)); }))}; call(r_64133, undefined, t143364, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t143366 = P14_64152; ({ const Value t143367[] = {Value((((-h4_64153) + 2.1) + (e_64157 * 2.24))), Value(2.4), Value(0.2), ({ const Value t143368 = T4_64132; ({ const Value t143369[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t143368, NM(206), SITE(95629), t143369, uint32_t(1)); }); }), Value(false)}; invoke(t143366, NM(215), SITE(95630), t143367, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t143370 = 1.0; set(c2_64141, NM(163), Value(t143370), SITE(95631)); t143370; });
return undefined;
}
// factory 71059
Value w10503(const Call& c) { Globals& G = *now_; (void)c;     Value K_64329 = c[0]; Value i_64330 = c[1]; Value T4_64331 = c[2]; 
const Value t143916 = T4_64331; needObject(t143916); Value r_64332 = get(t143916, NM(108), SITE(95974)); Value P14_64333 = ({ const Value t143917[] = {K_64329, get(T4_64331, NM(90), SITE(95975)), add(get(T4_64331, NM(33), SITE(95976)), Value(1.0)), get(T4_64331, NM(200), SITE(95977)), get(T4_64331, NM(204), SITE(95978))}; call(G.pen5_2078, undefined, t143917, uint32_t(5)); }); Value q2_64334 = ({ const Value t143918 = T4_64331; ({ const Value t143919[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t143918, NM(206), SITE(95979), t143919, uint32_t(1)); }); }); const Value t143920 = K_64329; needObject(t143920); Value c2_64335 = get(t143920, NM(110), SITE(95980)); Value L2_64336 = get(t143920, NM(154), SITE(95981));
(void)({ const double t143921 = 0.9; set(c2_64335, NM(144), Value(t143921), SITE(95982)); t143921; });
(void)({ const Value t143922 = P14_64333; ({ const Value t143923[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_64334}; invoke(t143922, NM(212), SITE(95983), t143923, uint32_t(5)); }); });
Value l_64337 = Value(array());
{ double e_64338 = 0.0;
for (; (e_64338 < 12.0); (e_64338 = (e_64338 + 1.0))) {
(void)({ const Value t143925 = l_64337; ({ const Value t143926[] = {listed({Value(((-48.0) + (e_64338 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_64338 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_64338 * 8.0))), Value(8.0)})}; invoke(t143925, NM(5), SITE(95984), t143926, uint32_t(3)); }); });
} }
(void)({ const Value t143927 = P14_64333; ({ const Value t143928[] = {({ Arr* t143929 = array(2); spread(t143929, l_64337); t143929->push(listed({Value(48.0), Value(8.0)})); Value{t143929}; }), ({ const Value t143930 = T4_64331; ({ const Value t143931[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t143930, NM(206), SITE(95985), t143931, uint32_t(1)); }); })}; invoke(t143927, NM(211), SITE(95986), t143928, uint32_t(2)); }); });
{ double e_64339 = 0.0;
for (; (e_64339 < 14.0); (e_64339 = (e_64339 + 1.0))) {
(void)({ const Value t143933 = P14_64333; ({ const Value t143934[] = {Value(((-45.0) + (e_64339 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t143935[] = {K_64329, ({ const Value t143936[] = {Value(e_64339)}; call(r_64332, undefined, t143936, uint32_t(1)); })}; call(G.pane3_2077, undefined, t143935, uint32_t(2)); }), Value(false)}; invoke(t143933, NM(212), SITE(95987), t143934, uint32_t(6)); }); });
} }
(void)({ const Value t143937 = P14_64333; ({ const Value t143938[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t143939 = T4_64331; ({ const Value t143940[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t143939, NM(206), SITE(95988), t143940, uint32_t(1)); }); })}; invoke(t143937, NM(212), SITE(95989), t143938, uint32_t(5)); }); });
(void)({ const Value t143941 = P14_64333; ({ const Value t143942[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t143943 = T4_64331; ({ const Value t143944[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t143943, NM(206), SITE(95990), t143944, uint32_t(1)); }); })}; invoke(t143941, NM(212), SITE(95991), t143942, uint32_t(5)); }); });
(void)({ const Value t143945 = P14_64333; ({ const Value t143946[] = {TX(7564), Value(7.0), Value(9.3), Value(2.6), ({ const Value t143947 = K_64329; ({ const Value t143948[] = {G.WHITE12_2068, Value((0.5 + (0.5 * num(get(L2_64336, NM(189), SITE(95992))))))}; invoke(t143947, NM(198), SITE(95993), t143948, uint32_t(2)); }); })}; invoke(t143945, NM(60), SITE(95994), t143946, uint32_t(5)); }); });
if (less(get(L2_64336, NM(189), SITE(95995)), Value(0.01), 1)) {
(void)({ const Value t143949[] = {K_64329, P14_64333, ({ const Value t143950 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t143951[] = {Value(function(w10504, "", 1, {}, 2))}; invoke(t143950, NM(41), SITE(95996), t143951, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t143949, uint32_t(6)); });
}
return undefined;
}
// function 71915
Value w10556(const Call& c) { (void)c;     const Value t145287 = listOf(c[0]); Value k_64808 = element(t145287, 0.0); Value g_64809 = element(t145287, 1.0); 
return listed({k_64808, Value(function(w10557, "", 0, {g_64809}, 2))});
}
// function 71935
Value w10562(const Call& c) { (void)c;   const Value a2_64825 = c.fn->held_()[0];  const Value t145346 = listOf(c[0]); Value x_64827 = element(t145346, 0.0); Value y_64828 = element(t145346, 1.0); 
return listed({({ Value t145347 = add(a2_64825, Value(0.1)); add(t145347, Value((num(x_64827) * 3.4))); }), Value((0.5 + (num(y_64828) * 3.2)))});
}
// function 73851
Value w10693(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_65800 = c.fn->held_()[0]; const Value high4_65799 = c.fn->held_()[1];  Value X_65801 = c[0]; Value z_65802 = c[1]; Value base9_65803 = c[2]; Value k_65804 = c[3]; Value sd_65805 = c[4]; 
Value shore5_65806 = ({ const Value t148099[] = {sd_65805, X_65801}; call(G.SHORE_2083, undefined, t148099, uint32_t(2)); }); Value n3_65807 = ({ const Value t148100[] = {sd_65805, k_65804, X_65801, z_65802}; call(G.roll_2193, undefined, t148100, uint32_t(4)); });
if (less(z_65802, shore5_65806, 0)) {
return ({ Value t148105 = ({ const Value t148101[] = {Value((num(base9_65803) - 0.6)), ({ const Value t148102[] = {Value(Jmax(2.2, (num(base9_65803) - 3.4))), Value(0.9), ({ const Value t148103[] = {z_65802, Value(58.0), shore5_65806}; call(G.ease_28, undefined, t148103, uint32_t(3)); })}; call(G.mix_26, undefined, t148102, uint32_t(3)); }), ({ const Value t148104[] = {z_65802, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t148104, uint32_t(3)); })}; call(G.mix_26, undefined, t148101, uint32_t(3)); }); add(t148105, Value((0.2 * num(n3_65807)))); });
}
double c2_65808 = (less(z_65802, far6_65800, 1) ? (num(({ const Value t148106[] = {sd_65805, add(k_65804, Value(200.0)), Value((num(X_65801) / ((num(z_65802) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t148106, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_65808 > 0.0) ? ({ double t148109 = ((1.0 - std::exp(((-c2_65808) * 3.0))) * num(add(high4_65799, Value(((num(z_65802) * num(high4_65799)) * 0.0003))))); (t148109 * ({ double t148108 = (0.55 + (0.5 * num(({ const Value t148107[] = {sd_65805, add(k_65804, Value(60.0)), Value((num(X_65801) / ((num(z_65802) * 0.1) + 300.0)))}; call(G.ridge4_2194, undefined, t148107, uint32_t(3)); })))); (t148108 + (0.3 * num(n3_65807))); })); }) : (-8.0)));
}
// function 74935
Value w10770(const Call& c) { (void)c;   const Value K_66354 = c.fn->held_()[0]; const Value i_66355 = c.fn->held_()[1]; const Value P14_66357 = c.fn->held_()[2];   
(void)({ const Value t149828 = K_66354; ({ const Value t149829[] = {TX(967), ({ Value t149830 = get(i_66355, NM(64), SITE(99606)); add(t149830, Value((num(get(P14_66357, NM(96), SITE(99607))) * 13.0))); }), Value((num(get(i_66355, NM(88), SITE(99608))) - 0.5)), made(SHAPE(1700), {Value(1.0), get(K_66354, NM(105), SITE(99609)), TX(7612), Value(0.86)})}; invoke(t149828, NM(926), SITE(99610), t149829, uint32_t(4)); }); });
(void)({ const Value t149831 = K_66354; ({ const Value t149832[] = {TX(967), ({ Value t149833 = get(i_66355, NM(64), SITE(99611)); add(t149833, Value((num(get(P14_66357, NM(96), SITE(99612))) * 16.6))); }), Value((num(get(i_66355, NM(88), SITE(99613))) - 0.5)), made(SHAPE(1701), {Value((-1.0)), add(get(K_66354, NM(105), SITE(99614)), Value(2.0)), TX(6150), Value(0.86), Value(0.7)})}; invoke(t149831, NM(926), SITE(99615), t149832, uint32_t(4)); }); });
(void)({ double t149835 = ({ Value t149834 = get(i_66355, NM(64), SITE(99616)); (num(t149834) - (num(get(P14_66357, NM(96), SITE(99617))) * 4.0)); }); double t149836 = (num(get(i_66355, NM(88), SITE(99618))) - 1.0); Value t149837 = get(i_66355, NM(86), SITE(99619)); f2795(K_66354, Value(t149835), Value(t149836), t149837, get(P14_66357, NM(96), SITE(99620)), undefined); });
(void)({ double t149839 = ({ Value t149838 = get(i_66355, NM(64), SITE(99621)); (num(t149838) - (num(get(P14_66357, NM(96), SITE(99622))) * 5.4)); }); double t149840 = (num(get(i_66355, NM(88), SITE(99623))) - 1.0); Value t149841 = add(get(i_66355, NM(86), SITE(99624)), Value(1.0)); f2795(K_66354, Value(t149839), Value(t149840), t149841, Value((-num(get(P14_66357, NM(96), SITE(99625))))), undefined); });
return undefined;
}
// function 75237
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_66603 = c.fn->held_()[0]; const Value lift6_66604 = c.fn->held_()[1]; const Value low9_66602 = c.fn->held_()[2];  Value X_66605 = c[0]; Value z_66606 = c[1]; Value base9_66607 = c[2]; Value k_66608 = c[3]; Value sd_66609 = c[4]; 
Value n3_66610 = ({ const Value t150403[] = {sd_66609, k_66608, X_66605, z_66606}; call(G.roll2_2229, undefined, t150403, uint32_t(4)); }); double off3_66611 = Jmax(0.0, (num(z_66606) - 45.0));
double h4_66612 = (num(({ Value t150407 = add(base9_66607, Value(({ double t150405 = (num(({ const Value t150404[] = {Value(off3_66611), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t150404, uint32_t(3)); })) * num(bumps_66603)); (t150405 * ((num(n3_66610) * 1.6) - 0.2)); }))); add(t150407, Value(({ double t150406 = (off3_66611 * num(lift6_66604)); (t150406 * (0.5 + (0.8 * num(n3_66610)))); }))); })) - (Jmin(num(z_66606), 2600.0) * 0.0008));
if (less(z_66606, Value(9000.0), 1)) {
{
double r_66613 = (1.0 - std::fabs(num(({ const Value t150408[] = {sd_66609, add(k_66608, Value(100.0)), Value((num(X_66605) / ((num(z_66606) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t150408, uint32_t(3)); })))); Value on13_66614 = ({ const Value t150409[] = {({ const Value t150410[] = {sd_66609, add(k_66608, Value(160.0)), Value((num(X_66605) / 21000.0))}; call(G.noise_30, undefined, t150410, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t150409, uint32_t(3)); });
(void)(h4_66612 = ({ double t150412 = h4_66612; (t150412 + ({ double t150411 = ((num(low9_66602) * (less(z_66606, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_66614)); (t150411 * ((0.22 + (0.78 * Jpow(r_66613, 3.0))) + (0.14 * num(n3_66610)))); })); }));
}
}
return Value(h4_66612);
}
// helmets 76703
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66823 = c[0]; 
const Value t150813 = S37_66823; needObject(t150813); Value P14_66824 = get(t150813, NM(614), SITE(100206)); Value mat5_66825 = get(t150813, NM(206), SITE(100207));
(void)({ const Value t150814 = P14_66824; ({ const Value t150815[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t150816[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_66825, undefined, t150816, uint32_t(1)); }), get(S37_66823, NM(792), SITE(100208))}; invoke(t150814, NM(213), SITE(100209), t150815, uint32_t(3)); }); });
{ double k_66826 = 0.0;
for (; (k_66826 < 3.0); (k_66826 = (k_66826 + 1.0))) {
(void)({ const Value t150818 = P14_66824; ({ const Value t150819[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_66826 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_66826 * 0.6)))})})}), ({ const Value t150820[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_66825, undefined, t150820, uint32_t(1)); }), get(S37_66823, NM(792), SITE(100210))}; invoke(t150818, NM(213), SITE(100211), t150819, uint32_t(3)); }); });
} }
(void)({ const Value t150821 = S37_66823; ({ const Value t150822[] = {Value(function(w10899, "", 0, {S37_66823, P14_66824, mat5_66825}, 2))}; invoke(t150821, NM(1015), SITE(100212), t150822, uint32_t(1)); }); });
(void)({ const Value t150823[] = {S37_66823, Value(2.5)}; call(G.seller2_2254, undefined, t150823, uint32_t(2)); });
(void)({ const Value t150824[] = {S37_66823, listed({Value(0.4)})}; call(G.buyers2_2255, undefined, t150824, uint32_t(2)); });
if (less(({ const Value t150825 = S37_66823; ({ const Value t150826[] = {Value(3.0)}; invoke(t150825, NM(108), SITE(100213), t150826, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150827[] = {S37_66823, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5762, undefined, t150827, uint32_t(5)); });
}
return undefined;
}
// skater 79502
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_68041 = c[0]; Value q2_68042 = c[1]; Value T4_68043 = c[2]; 
const Value t154172 = T4_68043; needObject(t154172); Value r_68044 = get(t154172, NM(108), SITE(102139)); Value m3_68045 = get(t154172, NM(200), SITE(102140)); const Value t154176 = listOf(({ const Value t154173[] = {({ Value t154175 = get(K_68041, NM(105), SITE(102141)); add(t154175, Value((num(({ const Value t154174[] = {Value(2.0)}; call(r_68044, undefined, t154174, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2348, undefined, t154173, uint32_t(3)); })); Value at14_68046 = element(t154176, 0.0); Value dir_68047 = element(t154176, 1.0); Value X_68048 = add(get(q2_68042, NM(64), SITE(102142)), at14_68046); const Value t154178 = listOf(({ const Value t154177[] = {K_68041, X_68048, get(q2_68042, NM(88), SITE(102143))}; call(G.foot4_2120, undefined, t154177, uint32_t(3)); })); Value x_68049 = element(t154178, 0.0); Value y_68050 = element(t154178, 1.0); Value P14_68051 = ({ const Value t154179[] = {K_68041, x_68049, y_68050, m3_68045, get(T4_68043, NM(205), SITE(102144)), dir_68047}; call(G.pen5_2078, undefined, t154179, uint32_t(6)); }); double s2_68052 = std::sin(num(({ double t154180 = (num(get(K_68041, NM(105), SITE(102145))) * 3.4); add(Value(t154180), get(q2_68042, NM(92), SITE(102146))); }))); double k_68053 = double(i32(double(u32(num(get(q2_68042, NM(92), SITE(102147)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_68054 = (Jmax(0.0, s2_68052) * 0.1);
if ((less(x_68049, Value((num(get(get(K_68041, NM(212), SITE(102148)), NM(0), SITE(102149))) - 40.0)), 0) || less(x_68049, add(get(K_68041, NM(272), SITE(102150)), Value(40.0)), 1))) {
return undefined;
}
Value F6_68055 = listed({listed({Value((0.12 + (0.3 * s2_68052))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_68052))), Value(up6_68054)})});
(void)({ const Value t154181[] = {K_68041, X_68048, get(q2_68042, NM(88), SITE(102151)), Value(k_68053), made(SHAPE(1719), {dir_68047, Value(0.0), Value(1.0), element(listed({TX(7804), TX(7805), TX(7806), TX(7583), TX(7807), TX(7808), TX(7805), TX(7809)}), k_68053), TX(7810), TX(6159), Value(4.0), (truthy(double(i32(k_68053) & i32(1.0))) ? TX(2081) : TX(7810)), Value(0.1), made(SHAPE(1316), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_68052))), Value(((-0.34) + (0.1 * std::fabs(s2_68052))))}), listed({Value((0.06 + (0.3 * s2_68052))), Value(((-0.36) + (0.1 * std::fabs(s2_68052))))}), F6_68055})})}; call(G.swim_2322, undefined, t154181, uint32_t(5)); });
for (Walk t154182(F6_68055); t154182.next();) { const Value t154183 = listOf(t154182.now()); Value a2_68056 = element(t154183, 0.0); Value b_68057 = element(t154183, 1.0);
{
(void)({ const Value t154184 = P14_68051; ({ const Value t154185[] = {Value((num(a2_68056) - 0.07)), add(Value(0.05), b_68057), Value(0.26), Value(0.05), ({ const Value t154186 = T4_68043; ({ const Value t154187[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t154186, NM(143), SITE(102152), t154187, uint32_t(1)); }); })}; invoke(t154184, NM(212), SITE(102153), t154185, uint32_t(5)); }); });
for (Walk t154188(listed({Value(0.0), Value(0.13)})); t154188.next();) { Value w_68058 = t154188.now();
(void)({ const Value t154189 = P14_68051; ({ const Value t154190[] = {add(a2_68056, w_68058), add(Value(0.05), b_68057), Value(0.045), ({ const Value t154191 = T4_68043; ({ const Value t154192[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t154191, NM(143), SITE(102154), t154192, uint32_t(1)); }); }), Value(false)}; invoke(t154189, NM(215), SITE(102155), t154190, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 79825
Value w11161(const Call& c) { (void)c;     Value y_68321 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_68321) * 0.294))), y_68321}), listed({Value((num(y_68321) * 0.294)), y_68321})});
}
// function 80317
Value w11193(const Call& c) { (void)c;   const Value K_68463 = c.fn->held_()[0]; const Value i_68465 = c.fn->held_()[1];  Value u_68470 = c[0]; 
return ({ const Value t155417 = get(K_68463, NM(63), SITE(103030)); ({ const Value t155418[] = {add(get(i_68465, NM(64), SITE(103031)), u_68470), get(i_68465, NM(88), SITE(103032))}; invoke(t155417, NM(6), SITE(103033), t155418, uint32_t(2)); }); });
}
// isCity 82533
Value w11373(const Call& c) { (void)c;     Value K_69699 = c[0]; Value X_69700 = c[1]; 
return Value(equal(get(({ const Value t159109 = get(K_69699, NM(101), SITE(104978)); ({ const Value t159110[] = {X_69700, Value(12.0)}; invoke(t159109, NM(6), SITE(104979), t159110, uint32_t(2)); }); }), NM(355), SITE(104980)), TX(42)));
}
// function 83017
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value e_69856 = c[0]; 
return ({ const Value t159432 = ({ const Value t159431[] = {e_69856}; call(G.day15_2454, undefined, t159431, uint32_t(1)); }); !truthy(t159432) ? t159432 : Value(less(get(get(e_69856, NM(102), SITE(105172)), NM(84), SITE(105173)), Value(14.0), 1)); });
}
// swing 84915
Value w11596(const Call& c) { (void)c;     Value B12_70587 = c[0]; 
for (Walk t160751(listed({Value((-1.0)), Value(1.0)})); t160751.next();) { Value s2_70588 = t160751.now();
{
(void)({ const Value t160752 = B12_70587; ({ const Value t160753[] = {listed({listed({Value(((num(s2_70588) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_70588) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t160752, NM(204), SITE(105880), t160753, uint32_t(3)); }); });
(void)({ const Value t160754 = B12_70587; ({ const Value t160755[] = {listed({listed({Value(((num(s2_70588) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_70588) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t160754, NM(204), SITE(105881), t160755, uint32_t(3)); }); });
}
}
(void)({ const Value t160756 = B12_70587; ({ const Value t160757[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t160756, NM(204), SITE(105882), t160757, uint32_t(3)); }); });
return undefined;
}
// P14 86201
Value f11701(Value q2_70949, Value B12_70945) { 
return (truthy(get(B12_70945, NM(97), SITE(106451))) ? listed({Value(((num(element(q2_70949, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_70949, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_70949, 2.0)) * 0.34) + 14.0))}) : q2_70949);
}
Value w11701(const Call& c) { (void)c; const Value B12_70945 = c.fn->held_()[0]; return Value(f11701(c[0], B12_70945)); }
// function 89303
Value w11862(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71691 = c.fn->held_()[0];  Value a2_71700 = c[0]; 
return ({ const Value t163581 = K_71691; ({ const Value t163582[] = {G.BLACK19_2727, a2_71700}; invoke(t163581, NM(198), SITE(107610), t163582, uint32_t(2)); }); });
}
// L_ 89832
Value f11892(Value u_71884, Value A3_71879, Value B12_71880) { Globals& G = *now_; 
return listed({({ const Value t164104[] = {element(A3_71879, 0.0), element(B12_71880, 0.0), u_71884}; call(G.mix_26, undefined, t164104, uint32_t(3)); }), Value(({ Value t164107 = add(({ const Value t164105[] = {element(A3_71879, 1.0), element(B12_71880, 1.0), u_71884}; call(G.mix_26, undefined, t164105, uint32_t(3)); }), Value(1.0)); (num(t164107) - ({ double t164106 = (20.0 * num(u_71884)); (t164106 * (1.0 - num(u_71884))); })); }))});
}
// polar 90248
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value X_72118 = c[0]; Value z_72119 = c[1]; Value base9_72120 = c[2]; Value k_72121 = c[3]; Value sd_72122 = c[4]; 
Value n3_72123 = ({ const Value t164655[] = {sd_72122, k_72121, X_72118, Value(((num(z_72119) * 0.42) + 230.0)), Value(((num(z_72119) * 0.15) + 70.0)), Value(((num(z_72119) * 0.05) + 22.0))}; call(G.N33_2765, undefined, t164655, uint32_t(6)); }); double r_72124 = (1.0 - std::fabs(num(({ const Value t164656[] = {sd_72122, add(k_72121, Value(120.0)), Value((num(X_72118) / ((num(z_72119) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t164656, uint32_t(3)); })))); Value far6_72125 = ({ const Value t164657[] = {z_72119, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t164657, uint32_t(3)); });
return Value(({ double t164674 = ({ double t164668 = ({ double t164662 = ({ double t164661 = (num(base9_72120) - 0.5); (t164661 - ({ double t164660 = (11.0 * num(({ const Value t164658[] = {z_72119, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t164658, uint32_t(3)); }))); (t164660 * (1.0 - num(({ const Value t164659[] = {z_72119, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t164659, uint32_t(3)); })))); })); }); (t164662 + (Jmin(5.0, (num(z_72119) * 0.013)) * num(n3_72123))); }); (t164668 + ({ double t164667 = ((({ double t164664 = (1.0 - num(far6_72125)); (t164664 * num(({ const Value t164663[] = {z_72119, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t164663, uint32_t(3)); }))); }) * num(z_72119)) * 0.06); (t164667 * num(({ const Value t164665[] = {({ const Value t164666[] = {sd_72122, add(k_72121, Value(260.0)), Value((num(X_72118) / ((num(z_72119) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t164666, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t164665, uint32_t(3)); }))); })); }); (t164674 + (num(far6_72125) * ({ double t164673 = (num(z_72119) * 0.02); (t164673 + ({ double t164672 = ((num(({ const Value t164669[] = {z_72119}; call(G.upTo_2769, undefined, t164669, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_72124) * r_72124))); (t164672 * num(({ const Value t164670[] = {({ const Value t164671[] = {add(n3_72123, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t164671, uint32_t(3)); })}; call(G.S11_2766, undefined, t164670, uint32_t(1)); }))); })); }))); }));
}
// function 90497
Value w11943(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_72157 = c.fn->held_()[0]; const Value K_72154 = c.fn->held_()[1]; const Value P14_72160 = c.fn->held_()[2];  Value t_72161 = c[0]; Value a2_72162 = c[1]; Value b_72163 = c[2]; Value h4_72164 = c[3]; Value col_72165 = c[4]; Value t164711 = c[5]; if (t164711.undef()) t164711 = TX(34); Value al_72166 = t164711; Value t164712 = c[6]; if (t164712.undef()) t164712 = Value(700.0); Value w_72167 = t164712; 
if (((num(h4_72164) * num(m3_72157)) < 3.2)) {
return undefined;
}
const Value t164713 = K_72154; needObject(t164713); Value c2_72168 = get(t164713, NM(110), SITE(108273));
(void)({ const Value t164715 = ({ const Value t164714[] = {Value((num(h4_72164) * num(m3_72157))), w_72167}; call(G.JF_2791, undefined, t164714, uint32_t(2)); }); set(c2_72168, NM(48), t164715, SITE(108274)); t164715; });
(void)({ const Value t164716 = al_72166; set(c2_72168, NM(52), t164716, SITE(108275)); t164716; });
(void)({ const Value t164717 = col_72165; set(c2_72168, NM(49), t164717, SITE(108276)); t164717; });
(void)({ const Value t164718 = c2_72168; ({ const Value t164719[] = {t_72161, ({ const Value t164720 = P14_72160; ({ const Value t164721[] = {a2_72162}; invoke(t164720, NM(90), SITE(108277), t164721, uint32_t(1)); }); }), ({ const Value t164722 = P14_72160; ({ const Value t164723[] = {b_72163}; invoke(t164722, NM(207), SITE(108278), t164723, uint32_t(1)); }); })}; invoke(t164718, NM(53), SITE(108279), t164719, uint32_t(3)); }); });
(void)({ const Value t164724 = TX(35); set(c2_72168, NM(52), t164724, SITE(108280)); t164724; });
return undefined;
}
// function 90905
Value w12019(const Call& c) { (void)c;   const Value c2_72545 = c.fn->held_()[0]; const Value at14_72548 = c.fn->held_()[1];  Value p_72554 = c[0]; Value i_72555 = c[1]; 
return ({ const Value t165408 = c2_72545; const Value t165409 = element(t165408, (truthy(i_72555) ? TX(89) : TX(90))); ({ Arr* t165410 = array(1); spread(t165410, ({ const Value t165411[] = {p_72554}; call(at14_72548, undefined, t165411, uint32_t(1)); })); const Value t165410r = call(t165409, t165408, t165410->a, uint32_t(t165410->n)); keep(t165410); t165410r; }); });
}
// drivingrange 93711
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_73137 = c[0]; Value i_73138 = c[1]; Value T4_73139 = c[2]; 
Value P14_73140 = ({ const Value t166479[] = {K_73137, T4_73139}; call(G.at6_2906, undefined, t166479, uint32_t(2)); }); Value q2_73141 = get(T4_73139, NM(206), SITE(109110)); Value l_73142 = Value(array()); Value net4_73143 = Value(array());
{ double e_73144 = (-5.0);
for (; (e_73144 <= 5.0); (e_73144 = (e_73144 + 1.0))) {
(void)({ const Value t166481 = l_73142; ({ const Value t166482[] = {listed({listed({Value((e_73144 * 13.0)), Value(0.0)}), listed({Value((e_73144 * 13.0)), Value((28.0 - (({ double t166483 = (0.3 * e_73144); (t166483 * e_73144); }) * 0.4)))})})}; invoke(t166481, NM(5), SITE(109111), t166482, uint32_t(1)); }); });
} }
{ double y_73145 = 4.0;
for (; (y_73145 < 28.0); (void)(y_73145 = (y_73145 + 4.0))) {
(void)({ const Value t166485 = net4_73143; ({ const Value t166486[] = {listed({listed({Value((-65.0)), Value(y_73145)}), listed({Value(65.0), Value(y_73145)})})}; invoke(t166485, NM(5), SITE(109112), t166486, uint32_t(1)); }); });
} }
{ double e_73146 = (-20.0);
for (; (e_73146 <= 20.0); (e_73146 = (e_73146 + 1.0))) {
(void)({ const Value t166488 = net4_73143; ({ const Value t166489[] = {listed({listed({Value((e_73146 * 3.25)), Value(0.0)}), listed({Value((e_73146 * 3.25)), Value(27.4)})})}; invoke(t166488, NM(5), SITE(109113), t166489, uint32_t(1)); }); });
} }
(void)({ const Value t166490 = P14_73140; ({ const Value t166491[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t166492 = K_73137; ({ const Value t166493[] = {({ const Value t166494 = K_73137; ({ const Value t166495[] = {get(i_73138, NM(88), SITE(109114)), ({ const Value t166496 = get(K_73137, NM(154), SITE(109115)); ({ const Value t166497[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t166496, NM(237), SITE(109116), t166497, uint32_t(1)); }); })}; invoke(t166494, NM(256), SITE(109117), t166495, uint32_t(2)); }); }), Value(0.28)}; invoke(t166492, NM(198), SITE(109118), t166493, uint32_t(2)); }); }), Value(false)}; invoke(t166490, NM(212), SITE(109119), t166491, uint32_t(6)); }); });
(void)({ const Value t166498 = P14_73140; ({ const Value t166499[] = {net4_73143, ({ const Value t166500 = K_73137; ({ const Value t166501[] = {({ const Value t166502 = K_73137; ({ const Value t166503[] = {get(i_73138, NM(88), SITE(109120)), ({ const Value t166504 = get(K_73137, NM(154), SITE(109121)); ({ const Value t166505[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t166504, NM(237), SITE(109122), t166505, uint32_t(1)); }); })}; invoke(t166502, NM(256), SITE(109123), t166503, uint32_t(2)); }); }), Value(0.35)}; invoke(t166500, NM(198), SITE(109124), t166501, uint32_t(2)); }); }), Value(0.6)}; invoke(t166498, NM(213), SITE(109125), t166499, uint32_t(3)); }); });
(void)({ const Value t166506 = P14_73140; ({ const Value t166507[] = {l_73142, ({ const Value t166508[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_73141, undefined, t166508, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_73140, NM(200), SITE(109126))))))}; invoke(t166506, NM(213), SITE(109127), t166507, uint32_t(3)); }); });
(void)({ const Value t166509 = P14_73140; ({ const Value t166510[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t166511[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_73141, undefined, t166511, uint32_t(1)); })}; invoke(t166509, NM(212), SITE(109128), t166510, uint32_t(5)); }); });
(void)({ const Value t166512 = P14_73140; ({ const Value t166513[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t166514[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_73141, undefined, t166514, uint32_t(1)); }), Value(false)}; invoke(t166512, NM(212), SITE(109129), t166513, uint32_t(6)); }); });
(void)({ const Value t166515 = P14_73140; ({ const Value t166516[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t166517[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_73141, undefined, t166517, uint32_t(1)); }), Value(false)}; invoke(t166515, NM(212), SITE(109130), t166516, uint32_t(6)); }); });
(void)({ const Value t166518 = P14_73140; ({ const Value t166519[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t166520[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_73141, undefined, t166520, uint32_t(1)); }), Value(false)}; invoke(t166518, NM(212), SITE(109131), t166519, uint32_t(6)); }); });
(void)({ const Value t166521 = P14_73140; ({ const Value t166522[] = {TX(8100), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t166523[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_73141, undefined, t166523, uint32_t(1)); })}; invoke(t166521, NM(60), SITE(109132), t166522, uint32_t(5)); }); });
if (((less(({ const Value t166524[] = {K_73137}; call(G.eve3_2801, undefined, t166524, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t166525[] = {K_73137}; call(G.hourOf_2790, undefined, t166525, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t166526[] = {K_73137}; call(G.hourOf_2790, undefined, t166526, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t166527(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t166527.next();) { Value a2_73147 = t166527.now();
(void)({ const Value t166528 = T4_73139; ({ const Value t166529[] = {({ const Value t166530 = P14_73140; ({ const Value t166531[] = {a2_73147}; invoke(t166530, NM(90), SITE(109133), t166531, uint32_t(1)); }); }), ({ const Value t166532 = P14_73140; ({ const Value t166533[] = {Value(9.0)}; invoke(t166532, NM(207), SITE(109134), t166533, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t166528, NM(190), SITE(109135), t166529, uint32_t(4)); }); });
}
}
return undefined;
}
// function 93739
Value w12122(const Call& c) { (void)c;   Box* q2_73159 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __73162 = c[0]; Value e_73163 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_73163)) / 12.0))), Value(f12121((num(e_73163) / 12.0), q2_73159))});
}
// runs2 94506
Value w12193(const Call& c) { (void)c;     Value K_73713 = c[0]; Value S37_73714 = c[1]; Value ok2_73715 = c[2]; 
Value l_73716 = Value(array());
Value a2_73717 = null;
{ Value X_73718 = Value((std::floor(((num(get(K_73713, NM(99), SITE(109996))) - 30.0) / num(S37_73714))) * num(S37_73714)));
for (; ({ Value t168215 = X_73718; less(t168215, add(add(get(K_73713, NM(100), SITE(109997)), Value(30.0)), S37_73714), 2); }); (void)(X_73718 = add(X_73718, S37_73714))) {
{
Value q2_73719 = ({ const bool t168219 = ({ Value t168216 = X_73718; less(t168216, add(get(K_73713, NM(100), SITE(109998)), Value(30.0)), 2); }); !t168219 ? Value(t168219) : ({ const Value t168217[] = {({ Value t168218 = X_73718; add(t168218, Value((num(S37_73714) / 2.0))); })}; call(ok2_73715, undefined, t168217, uint32_t(1)); }); });
if (truthy(({ const Value t168220 = q2_73719; !truthy(t168220) ? t168220 : Value(equal(a2_73717, null)); }))) {
(void)(a2_73717 = X_73718);
}
if ((!truthy(q2_73719) && !equal(a2_73717, null))) {
{
(void)({ const Value t168221 = l_73716; ({ const Value t168222[] = {listed({a2_73717, X_73718})}; invoke(t168221, NM(5), SITE(109999), t168222, uint32_t(1)); }); });
(void)(a2_73717 = null);
}
}
}
} }
return l_73716;
}
// scarecrow 94982
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value K_73983 = c[0]; Value q2_73984 = c[1]; Value T4_73985 = c[2]; 
Value P14_73986 = ({ const Value t168965[] = {K_73983, T4_73985}; call(G.at7_2945, undefined, t168965, uint32_t(2)); }); Value f3_73987 = ({ const Value t168966[] = {K_73983}; call(G.near6_2075, undefined, t168966, uint32_t(1)); });
(void)({ const Value t168967 = P14_73986; ({ const Value t168968[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t168969[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_73987, undefined, t168969, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_73986, NM(200), SITE(110423))))))}; invoke(t168967, NM(213), SITE(110424), t168968, uint32_t(3)); }); });
(void)({ const Value t168970 = P14_73986; ({ const Value t168971[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t168972[] = {({ Value t168973 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t168973, double(i32(Jmod(num(get(q2_73984, NM(92), SITE(110425))), 3.0)) | i32(0.0))); })}; call(f3_73987, undefined, t168972, uint32_t(1)); })}; invoke(t168970, NM(211), SITE(110426), t168971, uint32_t(2)); }); });
(void)({ const Value t168974 = P14_73986; ({ const Value t168975[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t168976[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_73987, undefined, t168976, uint32_t(1)); })}; invoke(t168974, NM(215), SITE(110427), t168975, uint32_t(4)); }); });
(void)({ const Value t168977 = P14_73986; ({ const Value t168978[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t168979[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_73987, undefined, t168979, uint32_t(1)); })}; invoke(t168977, NM(211), SITE(110428), t168978, uint32_t(2)); }); });
if (less(get(P14_73986, NM(200), SITE(110429)), Value(9.0), 1)) {
(void)({ const Value t168980 = P14_73986; ({ const Value t168981[] = {TX(8161), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t168980, NM(60), SITE(110430), t168981, uint32_t(5)); }); });
}
{ double e_73988 = 0.0;
for (; (e_73988 < 5.0); (e_73988 = (e_73988 + 1.0))) {
{
double a2_73989 = (3.0 + (e_73988 * 1.2));
(void)({ const Value t168983 = P14_73986; ({ const Value t168984[] = {listed({listed({listed({Value(a2_73989), Value(0.0)}), listed({Value(a2_73989), Value(0.9)})})}), ({ const Value t168985[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_73987, undefined, t168985, uint32_t(1)); }), Value(1.0)}; invoke(t168983, NM(213), SITE(110431), t168984, uint32_t(3)); }); });
double s2_73990 = std::sin(({ double t168986 = (num(get(K_73983, NM(105), SITE(110432))) * 6.0); (t168986 + e_73988); }));
(void)({ const Value t168987 = P14_73986; ({ const Value t168988[] = {listed({listed({listed({Value(a2_73989), Value(0.9)}), listed({Value((a2_73989 + 0.5)), Value((0.8 + (0.06 * s2_73990)))})})}), ({ const Value t168989 = K_73983; ({ const Value t168990[] = {({ const Value t168991 = K_73983; ({ const Value t168992[] = {({ const Value t168993 = get(K_73983, NM(154), SITE(110433)); ({ const Value t168994[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t168993, NM(237), SITE(110434), t168994, uint32_t(1)); }); }), G.WHITE23_2781, Value((0.3 + ((0.3 * s2_73990) * s2_73990)))}; invoke(t168991, NM(199), SITE(110435), t168992, uint32_t(3)); }); })}; invoke(t168989, NM(198), SITE(110436), t168990, uint32_t(1)); }); }), Value(1.2)}; invoke(t168987, NM(213), SITE(110437), t168988, uint32_t(3)); }); });
}
} }
return undefined;
}
// logs 95578
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K_74437 = c[0]; Value q2_74438 = c[1]; Value T4_74439 = c[2]; 
Value P14_74440 = ({ const Value t170296[] = {K_74437, T4_74439}; call(G.at7_2945, undefined, t170296, uint32_t(2)); }); Value f3_74441 = ({ const Value t170297[] = {K_74437}; call(G.near6_2075, undefined, t170297, uint32_t(1)); });
(void)({ const Value t170298 = T4_74439; ({ const Value t170299[] = {get(T4_74439, NM(0), SITE(111195)), get(T4_74439, NM(33), SITE(111196)), Value(2.4)}; invoke(t170298, NM(289), SITE(111197), t170299, uint32_t(3)); }); });
{ double y_74442 = 0.0;
for (; (y_74442 < 3.0); (y_74442 = (y_74442 + 1.0))) {
{ double e_74443 = 0.0;
for (; ({ double t170302 = e_74443; (t170302 < (5.0 - y_74442)); }); (e_74443 = (e_74443 + 1.0))) {
(void)({ const Value t170303 = P14_74440; ({ const Value t170304[] = {Value(({ double t170305 = ((-1.8) + (e_74443 * 0.82)); (t170305 + (y_74442 * 0.41)); })), Value((0.4 + (y_74442 * 0.7))), Value(0.4), ({ const Value t170306[] = {({ const Value t170307[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t170308[] = {get(q2_74438, NM(92), SITE(111198)), Value(e_74443), Value(y_74442)}; call(G.hash_29, undefined, t170308, uint32_t(3)); })}; call(G.rgb4_2796, undefined, t170307, uint32_t(3)); })}; call(f3_74441, undefined, t170306, uint32_t(1)); })}; invoke(t170303, NM(215), SITE(111199), t170304, uint32_t(4)); }); });
} }
} }
(void)({ const Value t170309 = P14_74440; ({ const Value t170310[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t170311[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_74441, undefined, t170311, uint32_t(1)); }), Value(1.8)}; invoke(t170309, NM(213), SITE(111200), t170310, uint32_t(3)); }); });
return undefined;
}
// free 97340
Value w12439(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_74927 = c.fn->held_()[0];   
return ({ const Value t171390 = get(self, NM(286), SITE(111846)); ({ const Value t171391[] = {t_74927}; invoke(t171390, NM(908), SITE(111847), t171391, uint32_t(1)); }); });
}
// clear 98097
Value w12491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines3_75227 = c[0]; Value X_75228 = c[1]; Value z_75229 = c[2]; 
double k_75230 = 1.0;
for (Walk t171808(lines3_75227); t171808.next();) { Value l_75231 = t171808.now();
if (({ double t171809 = std::fabs((num(X_75228) - num(get(l_75231, NM(64), SITE(112162))))); (t171809 < (num(get(l_75231, NM(321), SITE(112163))) - 20.0)); })) {
(void)(k_75230 = ({ double t171811 = k_75230; Jmin(t171811, num(({ const Value t171810[] = {Value(std::fabs((num(z_75229) - num(get(l_75231, NM(88), SITE(112164)))))), add(get(l_75231, NM(271), SITE(112165)), Value(5.0)), add(get(l_75231, NM(271), SITE(112166)), Value(7.0))}; call(G.ease_28, undefined, t171810, uint32_t(3)); }))); }));
}
}
return Value(k_75230);
}
// function 100726
Value w12694(const Call& c) { (void)c;     Value v_76339 = c[0]; Value i_76340 = c[1]; Value q2_76341 = c[2]; 
return Value((!truthy(i_76340) || ((num(v_76339) - num(element(q2_76341, (num(i_76340) - 1.0)))) > 0.2)));
}
// field 100776
Value w12702(const Call& c) { (void)c; Value self = c.self;    Value f3_76378 = c[0]; 
return Value(function(w12703, "MOUTH", 1, {}, 2));
}
// function 100939
Value w12762(const Call& c) { (void)c;   const Value r0_76618 = c.fn->held_()[0];  Value f3_76637 = c[0]; 
return add(f12753(f3_76637), Value(0.06));
}
// beams2 102934
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value pos_77684 = c[0]; Value t175964 = c[1]; if (t175964.undef()) t175964 = Value(0.0); Value phase2_77685 = t175964; Value t175965 = c[2]; if (t175965.undef()) t175965 = Value(0.0); Value foul_77686 = t175965; 
return made(SHAPE(1876), {Value(((less(phase2_77685, Value(3.0), 0) && less(pos_77684, Value(({ double t175966 = G.FIRST3_3254; (t175966 - G.EARLY_3256); })), 3)) && less(pos_77684, Value(({ double t175967 = G.FIRST3_3254; (t175967 + G.WIDE8_3255); })), 0))), Value(((less(phase2_77685, Value(3.0), 0) && less(pos_77684, Value((-G.EARLY_3256)), 3)) && less(pos_77684, Value(G.WIDE8_3255), 0))), Value((less(foul_77686, Value(0.0), 1) || (equal(phase2_77685, Value(0.0)) && less(pos_77684, Value(G.WIDE8_3255), 3))))});
}
// constructor 103026
Value w12998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t175973 = self; invoke(t175973, NM(898), SITE(114968), nullptr, uint32_t(0)); });
return self;
}
// function 104812
Value w13144(const Call& c) { (void)c;     Value v_78303 = c[0]; 
return Value((num(v_78303) * 0.8));
}
// W8 105134
Value f13221(Value X_78648, Value side7_78557) { 
return listed({Value(Jmod(num(X_78648), 4000.0)), Value((num(side7_78557) * 3.0))});
}
// size2 105336
double f13254(Value q2_78921, Value f3_78910) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_78921) * num(f3_78910))));
}
// function 105362
Value w13258(const Call& c) { (void)c;      
return Value(0.0);
}
// function 105396
Value w13263(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0];   
return Value(({ Value t178714 = get(i_78907, NM(91), SITE(117475)); (num(t178714) * (num(get(i_78907, NM(88), SITE(117476))) - 30.0)); }));
}
// function 105551
Value w13285(const Call& c) { (void)c;   const double k_79111 = num(c.fn->held_()[0]);  Value v_79112 = c[0]; 
return Value((num(v_79112) * k_79111));
}
// cut3 106156
Value f13344(Value e_79510, Value yaw_79473) { Globals& G = *now_; 
return listed({({ const Value t179879[] = {Value((num(yaw_79473) - num(get(e_79510, NM(75), SITE(118725)))))}; call(G.wrap_3379, undefined, t179879, uint32_t(1)); }), Value(0.0), Value(({ Value t179880 = get(e_79510, NM(255), SITE(118726)); (num(t179880) / num(get(e_79510, NM(747), SITE(118727)))); })), Value(({ Value t179881 = get(e_79510, NM(255), SITE(118728)); (num(t179881) / num(get(e_79510, NM(3018), SITE(118729)))); }))});
}
// f 106221
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79546 = c[0]; Value t179931 = c[1]; if (t179931.undef()) t179931 = TX(1436); Value col_79547 = t179931; Value t179932 = c[2]; if (t179932.undef()) t179932 = Value(1.0); Value a2_79548 = t179932; 
if (truthy(({ const Value t179933 = get(self, NM(1147), SITE(118765)); !truthy(t179933) ? t179933 : Value(equal(col_79547, TX(1436))); }))) {
(void)({ const Value t179935 = element(({ const Value t179934[] = {d_79546}; call(G.path3_3392, undefined, t179934, uint32_t(1)); }), 0.0); set(self, NM(115), t179935, SITE(118766)); t179935; });
}
(void)({ const Value t179936 = self; ({ const Value t179937[] = {element(({ const Value t179938[] = {d_79546}; call(G.path3_3392, undefined, t179938, uint32_t(1)); }), 0.0), col_79547, a2_79548}; invoke(t179936, NM(3045), SITE(118767), t179937, uint32_t(3)); }); });
return undefined;
}
// vanface 108185
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79911 = c[0]; Value t180871 = c[1]; if (t180871.undef()) t180871 = Value(88.0); Value W8_79912 = t180871; 
(void)({ Value t180873 = ({ const Value t180872[] = {listed({Value((num(W8_79912) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_79912) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_79912, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_79912) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_79912) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3412, undefined, t180872, uint32_t(5)); }); double t180874 = (num(W8_79912) - 18.0); f4310(P14_79911, t180873, Value(76.0), Value(104.0), Value(t180874), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180875 = P14_79911; ({ const Value t180876[] = {TX(1838), ({ const Value t180877[] = {listed({Value((num(W8_79912) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_79912, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_79912, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_79912, Value(100.0), Value(3.0)})}; call(G.pp_3412, undefined, t180877, uint32_t(4)); })}; invoke(t180875, NM(225), SITE(119094), t180876, uint32_t(2)); }); });
return undefined;
}
// back 108213
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79914 = c[0]; 
for (Walk t180886(listed({Value(30.0)})); t180886.next();) { Value x_79915 = t180886.now();
(void)({ const Value t180887 = P14_79914; ({ const Value t180888[] = {glue({TX(1625), x_79915, TX(8364), x_79915, TX(8365)}), Value(1.4), TX(1414), Value(0.95)}; invoke(t180887, NM(1753), SITE(119097), t180888, uint32_t(4)); }); });
}
(void)({ const Value t180889[] = {P14_79914, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8366), Value(true), Value(1.6), TX(2434)}; call(G.lam_6156, undefined, t180889, uint32_t(6)); });
(void)({ const Value t180890 = P14_79914; ({ const Value t180891[] = {({ const Value t180892[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3413, undefined, t180892, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.9)}; invoke(t180890, NM(168), SITE(119098), t180891, uint32_t(4)); }); });
(void)({ const Value t180893 = P14_79914; ({ const Value t180894[] = {({ const Value t180895[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3413, undefined, t180895, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t180893, NM(168), SITE(119099), t180894, uint32_t(4)); }); });
(void)({ const Value t180896 = P14_79914; ({ const Value t180897[] = {({ const Value t180898[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3413, undefined, t180898, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1557), Value(0.05)}), listed({Value(0.9), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t180896, NM(201), SITE(119100), t180897, uint32_t(4)); }); });
(void)({ const Value t180899 = P14_79914; ({ const Value t180900[] = {({ const Value t180901[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3413, undefined, t180901, uint32_t(5)); }), TX(1414), Value(0.9)}; invoke(t180899, NM(166), SITE(119101), t180900, uint32_t(3)); }); });
(void)({ const Value t180902 = P14_79914; ({ const Value t180903[] = {TX(1411), ({ const Value t180904[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3413, undefined, t180904, uint32_t(5)); })}; invoke(t180902, NM(225), SITE(119102), t180903, uint32_t(2)); }); });
(void)({ const Value t180905 = P14_79914; ({ const Value t180906[] = {({ const Value t180907[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3415, undefined, t180907, uint32_t(5)); }), TX(2434), Value(0.9)}; invoke(t180905, NM(166), SITE(119103), t180906, uint32_t(3)); }); });
return undefined;
}
// back 109636
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80153 = c[0]; 
(void)({ const Value t182522 = P14_80153; ({ const Value t182523[] = {({ const Value t182524[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3413, undefined, t182524, uint32_t(5)); }), Value(3.0), TX(2434), Value(0.9)}; invoke(t182522, NM(168), SITE(119536), t182523, uint32_t(4)); }); });
(void)f4333(P14_80153, 119.0, 128.0, 386.0, made(SHAPE(1934), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t182525(listed({Value(368.0)})); t182525.next();) { Value y_80154 = t182525.now();
(void)({ const Value t182526 = P14_80153; ({ const Value t182527[] = {({ const Value t182528[] = {Value(30.0), y_80154, Value(90.0), add(y_80154, Value(8.0)), Value(1.5)}; call(G.bx_3413, undefined, t182528, uint32_t(5)); }), TX(2448), Value(0.7)}; invoke(t182526, NM(76), SITE(119537), t182527, uint32_t(3)); }); });
}
(void)f4334(P14_80153, 118.0, undefined);
(void)({ const Value t182529[] = {P14_80153, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3491, undefined, t182529, uint32_t(4)); });
(void)({ const Value t182530[] = {P14_80153, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3490, undefined, t182530, uint32_t(4)); });
(void)({ const Value t182531[] = {P14_80153, Value(120.0), Value(392.6)}; call(G.tops_3492, undefined, t182531, uint32_t(3)); });
return undefined;
}
// back 109658
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80156 = c[0]; 
Value e_80157 = ({ const Value t182539[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3414, undefined, t182539, uint32_t(4)); });
(void)({ const Value t182540 = P14_80156; ({ const Value t182541[] = {e_80157, Value(0.9), TX(2429), Value(0.6)}; invoke(t182540, NM(168), SITE(119541), t182541, uint32_t(4)); }); });
(void)({ const Value t182542 = P14_80156; ({ const Value t182543[] = {e_80157, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.75), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t182542, NM(201), SITE(119542), t182543, uint32_t(4)); }); });
(void)({ const Value t182544 = P14_80156; ({ const Value t182545[] = {({ const Value t182546[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3413, undefined, t182546, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.4), TX(1557), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t182544, NM(1752), SITE(119543), t182545, uint32_t(4)); }); });
(void)({ const Value t182547[] = {P14_80156, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3457, undefined, t182547, uint32_t(6)); });
(void)({ const Value t182548 = P14_80156; ({ const Value t182549[] = {({ const Value t182550[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3413, undefined, t182550, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t182548, NM(166), SITE(119544), t182549, uint32_t(2)); }); });
(void)({ const Value t182551 = P14_80156; ({ const Value t182552[] = {({ const Value t182553[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3413, undefined, t182553, uint32_t(5)); }), Value(1.6), TX(1414), Value(0.9)}; invoke(t182551, NM(168), SITE(119545), t182552, uint32_t(4)); }); });
(void)({ const Value t182554 = P14_80156; ({ const Value t182555[] = {TX(8456), Value(1.6), TX(1414), Value(0.9)}; invoke(t182554, NM(168), SITE(119546), t182555, uint32_t(4)); }); });
(void)({ const Value t182556 = P14_80156; ({ const Value t182557[] = {({ const Value t182558[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3412, undefined, t182558, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t182556, NM(166), SITE(119547), t182557, uint32_t(2)); }); });
(void)({ const Value t182559 = P14_80156; ({ const Value t182560[] = {({ const Value t182561[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3412, undefined, t182561, uint32_t(4)); }), Value(0.8), TX(1557), Value(0.7)}; invoke(t182559, NM(168), SITE(119548), t182560, uint32_t(4)); }); });
(void)({ const Value t182562 = P14_80156; ({ const Value t182563[] = {({ const Value t182564[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3414, undefined, t182564, uint32_t(3)); }), TX(2448)}; invoke(t182562, NM(76), SITE(119549), t182563, uint32_t(2)); }); });
(void)({ const Value t182565 = P14_80156; ({ const Value t182566[] = {({ const Value t182567[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3414, undefined, t182567, uint32_t(3)); }), TX(1414)}; invoke(t182565, NM(76), SITE(119550), t182566, uint32_t(2)); }); });
(void)({ const Value t182568 = P14_80156; ({ const Value t182569[] = {({ const Value t182570[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t182570, uint32_t(5)); }), TX(2447)}; invoke(t182568, NM(166), SITE(119551), t182569, uint32_t(2)); }); });
(void)({ const Value t182571 = P14_80156; ({ const Value t182572[] = {({ const Value t182573[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t182573, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t182571, NM(201), SITE(119552), t182572, uint32_t(4)); }); });
(void)({ const Value t182574 = P14_80156; ({ const Value t182575[] = {TX(8457), Value(0.7), TX(1414), Value(0.7)}; invoke(t182574, NM(168), SITE(119553), t182575, uint32_t(4)); }); });
(void)({ const Value t182576 = P14_80156; ({ const Value t182577[] = {({ const Value t182578[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3414, undefined, t182578, uint32_t(3)); }), TX(2448)}; invoke(t182576, NM(166), SITE(119554), t182577, uint32_t(2)); }); });
(void)({ const Value t182579 = P14_80156; ({ const Value t182580[] = {({ const Value t182581[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3414, undefined, t182581, uint32_t(3)); }), TX(2448)}; invoke(t182579, NM(166), SITE(119555), t182580, uint32_t(2)); }); });
(void)f4334(P14_80156, 118.0, undefined);
return undefined;
}
// back 109757
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80172 = c[0]; 
(void)f4343(P14_80172, 1.0);
(void)({ const Value t182662[] = {P14_80172, Value(100.0), Value(125.0)}; call(G.deck3_3497, undefined, t182662, uint32_t(3)); });
for (Walk t182663(listed({Value(58.0)})); t182663.next();) { Value x_80173 = t182663.now();
{
Value r_80174 = ({ const Value t182664[] = {listed({Value((num(x_80173) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_80173, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_80173, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_80173) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3412, undefined, t182664, uint32_t(4)); });
(void)({ const Value t182665 = P14_80172; ({ const Value t182666[] = {r_80174, Value(5.0), TX(2434), Value(1.0)}; invoke(t182665, NM(1753), SITE(119582), t182666, uint32_t(4)); }); });
{ double y_80175 = 128.0;
for (; (y_80175 < 194.0); (void)(y_80175 = (y_80175 + 11.0))) {
(void)({ const Value t182668 = P14_80172; ({ const Value t182669[] = {glue({TX(1625), Value((num(x_80173) - 31.0)), TX(25), Value(y_80175), TX(2426), add(x_80173, Value(31.0)), TX(25), Value(y_80175)}), Value(3.4), TX(2434), Value(1.0)}; invoke(t182668, NM(1753), SITE(119583), t182669, uint32_t(4)); }); });
} }
(void)({ const Value t182670 = P14_80172; ({ const Value t182671[] = {r_80174, Value(0.8), TX(2448), Value(0.5)}; invoke(t182670, NM(1753), SITE(119584), t182671, uint32_t(4)); }); });
}
}
(void)({ const Value t182672 = P14_80172; ({ const Value t182673[] = {({ const Value t182674[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3413, undefined, t182674, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t182672, NM(76), SITE(119585), t182673, uint32_t(2)); }); });
{ double i_80176 = 0.0;
for (; (i_80176 < 4.0); (i_80176 = (i_80176 + 1.0))) {
(void)({ const Value t182676 = P14_80172; ({ const Value t182677[] = {({ const Value t182678[] = {listed({Value(110.0), Value((130.0 + (i_80176 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_80176 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_80176 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_80176 * 13.0)))})}; call(G.pp_3412, undefined, t182678, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t182676, NM(76), SITE(119586), t182677, uint32_t(2)); }); });
} }
(void)f4334(P14_80172, 104.0, made(SHAPE(1935), {Value(0.0)}));
return undefined;
}
// mirrorglass 111050
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80444 = c[0]; Value x_80445 = c[1]; Value y_80446 = c[2]; 
return ({ const Value t183997 = P14_80444; ({ const Value t183998[] = {({ const Value t183999[] = {x_80445, y_80446, Value(5.0), Value(3.2)}; call(G.ov_3414, undefined, t183999, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t183997, NM(76), SITE(120012), t183998, uint32_t(2)); }); });
}
// rear 111190
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80460 = c[0]; 
(void)({ const Value t184221 = P14_80460; ({ const Value t184222[] = {TX(8558), Value(2.4), TX(2434), Value(1.0)}; invoke(t184221, NM(168), SITE(120088), t184222, uint32_t(4)); }); });
(void)({ const Value t184223[] = {P14_80460, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3513, undefined, t184223, uint32_t(4)); });
(void)({ const Value t184224 = P14_80460; ({ const Value t184225[] = {TX(8559), Value(1.8), TX(2479), Value(1.0)}; invoke(t184224, NM(1753), SITE(120089), t184225, uint32_t(4)); }); });
(void)({ const Value t184226 = P14_80460; ({ const Value t184227[] = {({ const Value t184228[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3413, undefined, t184228, uint32_t(5)); }), TX(2447)}; invoke(t184226, NM(76), SITE(120090), t184227, uint32_t(2)); }); });
Value sk_80461 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t184229 = P14_80460; ({ const Value t184230[] = {({ const Value t184231[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3413, undefined, t184231, uint32_t(5)); }), TX(2434)}; invoke(t184229, NM(166), SITE(120091), t184230, uint32_t(2)); }); });
(void)({ const Value t184232 = P14_80460; ({ const Value t184233[] = {({ const Value t184234[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3413, undefined, t184234, uint32_t(5)); }), TX(2434)}; invoke(t184232, NM(166), SITE(120092), t184233, uint32_t(2)); }); });
(void)({ const Value t184235 = P14_80460; ({ const Value t184236[] = {TX(8560), Value(10.4), sk_80461, Value(1.0)}; invoke(t184235, NM(168), SITE(120093), t184236, uint32_t(4)); }); });
(void)({ const Value t184237 = P14_80460; ({ const Value t184238[] = {TX(8561), Value(10.4), sk_80461, Value(1.0)}; invoke(t184237, NM(168), SITE(120094), t184238, uint32_t(4)); }); });
(void)({ const Value t184239 = P14_80460; ({ const Value t184240[] = {TX(8562), Value(3.0), TX(1414), Value(0.16)}; invoke(t184239, NM(168), SITE(120095), t184240, uint32_t(4)); }); });
(void)({ const Value t184241 = P14_80460; ({ const Value t184242[] = {TX(8563), Value(3.0), TX(1414), Value(0.16)}; invoke(t184241, NM(168), SITE(120096), t184242, uint32_t(4)); }); });
(void)({ const Value t184243 = P14_80460; ({ const Value t184244[] = {({ const Value t184245[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3413, undefined, t184245, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184243, NM(166), SITE(120097), t184244, uint32_t(2)); }); });
(void)({ const Value t184246 = P14_80460; ({ const Value t184247[] = {({ const Value t184248[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3413, undefined, t184248, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184246, NM(166), SITE(120098), t184247, uint32_t(2)); }); });
Value h4_80462 = ({ const Value t184249[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3412, undefined, t184249, uint32_t(4)); });
(void)({ const Value t184250 = P14_80460; ({ const Value t184251[] = {h4_80462, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t184250, NM(166), SITE(120099), t184251, uint32_t(2)); }); });
(void)({ const Value t184252 = P14_80460; ({ const Value t184253[] = {TX(8564), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t184252, NM(1753), SITE(120100), t184253, uint32_t(4)); }); });
(void)({ const Value t184254 = P14_80460; ({ const Value t184255[] = {({ const Value t184256[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3413, undefined, t184256, uint32_t(5)); }), TX(2434)}; invoke(t184254, NM(166), SITE(120101), t184255, uint32_t(2)); }); });
(void)({ const Value t184257[] = {P14_80460, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1436), Value(7.6), sk_80461}; call(G.arm_3518, undefined, t184257, uint32_t(7)); });
(void)({ const Value t184258[] = {P14_80460, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1436)}; call(G.trunk2_3519, undefined, t184258, uint32_t(6)); });
(void)({ const Value t184259 = P14_80460; ({ const Value t184260[] = {({ const Value t184261[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3413, undefined, t184261, uint32_t(5)); }), TX(1414), Value(0.16)}; invoke(t184259, NM(166), SITE(120102), t184260, uint32_t(3)); }); });
(void)({ const Value t184262 = P14_80460; ({ const Value t184263[] = {TX(8565), Value(0.6), TX(1414), Value(0.4)}; invoke(t184262, NM(168), SITE(120103), t184263, uint32_t(4)); }); });
(void)({ const Value t184264 = P14_80460; ({ const Value t184265[] = {TX(1411), ({ const Value t184266[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3413, undefined, t184266, uint32_t(5)); })}; invoke(t184264, NM(225), SITE(120104), t184265, uint32_t(2)); }); });
(void)({ const Value t184267 = P14_80460; ({ const Value t184268[] = {({ const Value t184269[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3413, undefined, t184269, uint32_t(5)); }), sk_80461}; invoke(t184267, NM(166), SITE(120105), t184268, uint32_t(2)); }); });
(void)f4357(P14_80460, 157.0, 0.0);
return undefined;
}
// rear 112400
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80705 = c[0]; 
Value B12_80706 = ({ const Value t185568[] = {G.S02_3549, TX(8640)}; call(G.hull4_3544, undefined, t185568, uint32_t(2)); });
(void)({ const Value t185569 = P14_80705; ({ const Value t185570[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t185569, NM(518), SITE(120516), t185570, uint32_t(3)); }); });
(void)({ const Value t185571 = P14_80705; ({ const Value t185572[] = {({ const Value t185573[] = {TX(8641)}; call(G.m_3543, undefined, t185573, uint32_t(1)); }), TX(1414)}; invoke(t185571, NM(166), SITE(120517), t185572, uint32_t(2)); }); });
(void)({ const Value t185574 = P14_80705; ({ const Value t185575[] = {B12_80706}; invoke(t185574, NM(166), SITE(120518), t185575, uint32_t(1)); }); });
(void)({ const Value t185576[] = {P14_80705, B12_80706, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3547, undefined, t185576, uint32_t(6)); });
(void)({ const Value t185577 = P14_80705; ({ const Value t185578[] = {({ const Value t185579[] = {TX(8642)}; call(G.m_3543, undefined, t185579, uint32_t(1)); }), TX(1414)}; invoke(t185577, NM(166), SITE(120519), t185578, uint32_t(2)); }); });
(void)({ const Value t185580 = P14_80705; ({ const Value t185581[] = {({ const Value t185582[] = {TX(8643)}; call(G.m_3543, undefined, t185582, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t185580, NM(201), SITE(120520), t185581, uint32_t(4)); }); });
(void)({ const Value t185583 = P14_80705; ({ const Value t185584[] = {({ const Value t185585[] = {TX(8644)}; call(G.s_3542, undefined, t185585, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1345), Value(0.06)}), listed({Value(0.7), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t185583, NM(1754), SITE(120521), t185584, uint32_t(4)); }); });
(void)({ const Value t185586 = P14_80705; ({ const Value t185587[] = {({ const Value t185588[] = {TX(8645)}; call(G.s_3542, undefined, t185588, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t185586, NM(1753), SITE(120522), t185587, uint32_t(4)); }); });
(void)({ const Value t185589 = P14_80705; ({ const Value t185590[] = {({ const Value t185591[] = {TX(8646)}; call(G.s_3542, undefined, t185591, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t185589, NM(1754), SITE(120523), t185590, uint32_t(4)); }); });
(void)({ const Value t185592 = P14_80705; ({ const Value t185593[] = {({ const Value t185594[] = {TX(8647)}; call(G.m_3543, undefined, t185594, uint32_t(1)); }), TX(1436)}; invoke(t185592, NM(166), SITE(120524), t185593, uint32_t(2)); }); });
(void)({ const Value t185595 = P14_80705; ({ const Value t185596[] = {({ const Value t185597[] = {TX(8647)}; call(G.m_3543, undefined, t185597, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.45), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t185595, NM(201), SITE(120525), t185596, uint32_t(4)); }); });
(void)({ const Value t185598 = P14_80705; ({ const Value t185599[] = {({ const Value t185600[] = {TX(8648)}; call(G.m_3543, undefined, t185600, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t185598, NM(201), SITE(120526), t185599, uint32_t(4)); }); });
(void)({ const Value t185601 = P14_80705; ({ const Value t185602[] = {({ const Value t185603[] = {TX(8649)}; call(G.s_3542, undefined, t185603, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.75)}; invoke(t185601, NM(168), SITE(120527), t185602, uint32_t(4)); }); });
Value H6_80707 = ({ const Value t185604[] = {TX(8650)}; call(G.m_3543, undefined, t185604, uint32_t(1)); });
(void)({ const Value t185605 = P14_80705; ({ const Value t185606[] = {H6_80707, TX(1406), Value(0.5)}; invoke(t185605, NM(166), SITE(120528), t185606, uint32_t(3)); }); });
(void)({ const Value t185607 = P14_80705; ({ const Value t185608[] = {H6_80707, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1748), Value(0.15)}), listed({Value(0.3), TX(1406), Value(0.0)}), listed({Value(0.75), TX(1748), Value(0.25)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t185607, NM(201), SITE(120529), t185608, uint32_t(4)); }); });
(void)({ const Value t185609[] = {P14_80705, B12_80706, Value(74.0), Value(81.0), TX(1345), Value(0.22)}; call(G.band3_3548, undefined, t185609, uint32_t(6)); });
(void)({ const Value t185610 = P14_80705; ({ const Value t185611[] = {({ const Value t185612[] = {TX(8651)}; call(G.s_3542, undefined, t185612, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.55)}; invoke(t185610, NM(1753), SITE(120530), t185611, uint32_t(4)); }); });
(void)({ const Value t185613 = P14_80705; ({ const Value t185614[] = {TX(8652), Value(0.5), TX(2429), Value(0.8)}; invoke(t185613, NM(168), SITE(120531), t185614, uint32_t(4)); }); });
(void)({ const Value t185615 = P14_80705; ({ const Value t185616[] = {TX(8653), Value(0.4), TX(2429), Value(0.7)}; invoke(t185615, NM(1753), SITE(120532), t185616, uint32_t(4)); }); });
(void)({ const Value t185617 = P14_80705; ({ const Value t185618[] = {({ const Value t185619[] = {TX(8654)}; call(G.s_3542, undefined, t185619, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t185617, NM(1753), SITE(120533), t185618, uint32_t(4)); }); });
for (Walk t185620(listed({TX(8655), TX(8656)})); t185620.next();) { Value L2_80709 = t185620.now();
{
(void)({ const Value t185621 = P14_80705; ({ const Value t185622[] = {({ const Value t185623[] = {L2_80709}; call(G.s_3542, undefined, t185623, uint32_t(1)); }), TX(2466)}; invoke(t185621, NM(76), SITE(120534), t185622, uint32_t(2)); }); });
(void)({ const Value t185624 = P14_80705; ({ const Value t185625[] = {({ const Value t185626[] = {L2_80709}; call(G.s_3542, undefined, t185626, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t185624, NM(1753), SITE(120535), t185625, uint32_t(4)); }); });
}
}
for (Walk t185627(listed({TX(8657), TX(8658)})); t185627.next();) { Value L2_80710 = t185627.now();
{
(void)({ const Value t185628 = P14_80705; ({ const Value t185629[] = {TX(23), ({ const Value t185630[] = {L2_80710}; call(G.s_3542, undefined, t185630, uint32_t(1)); })}; invoke(t185628, NM(225), SITE(120536), t185629, uint32_t(2)); }); });
(void)({ const Value t185631 = P14_80705; ({ const Value t185632[] = {({ const Value t185633[] = {L2_80710}; call(G.s_3542, undefined, t185633, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8325), Value(0.85)}), listed({Value(0.35), TX(8325), Value(0.2)}), listed({Value(0.8), TX(8325), Value(0.0)}), listed({Value(1.0), TX(8325), Value(0.6)})})}; invoke(t185631, NM(1754), SITE(120537), t185632, uint32_t(4)); }); });
}
}
for (Walk t185634(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t185634.next();) { const Value t185635 = listOf(t185634.now()); Value a2_80711 = element(t185635, 0.0); Value b_80712 = element(t185635, 1.0);
(void)({ const Value t185636 = P14_80705; ({ const Value t185637[] = {glue({TX(1625), a2_80711, TX(8659), add(a2_80711, Value(1.2)), TX(8660), add(a2_80711, Value(3.4)), TX(8661), Value((num(add(a2_80711, b_80712)) / 2.0)), TX(8662), Value((num(b_80712) - 3.4)), TX(8661), Value((num(b_80712) - 1.2)), TX(8660), b_80712, TX(8663)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t185636, NM(1753), SITE(120538), t185637, uint32_t(4)); }); });
}
(void)({ const Value t185638 = P14_80705; ({ const Value t185639[] = {TX(1411), ({ const Value t185640[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3546, undefined, t185640, uint32_t(5)); }), TX(8325)}; invoke(t185638, NM(225), SITE(120539), t185639, uint32_t(3)); }); });
(void)({ const Value t185641 = P14_80705; ({ const Value t185642[] = {({ const Value t185643[] = {TX(8664)}; call(G.m_3543, undefined, t185643, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.7), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t185641, NM(201), SITE(120540), t185642, uint32_t(4)); }); });
(void)({ const Value t185644 = P14_80705; ({ const Value t185645[] = {TX(8665), Value(0.4), TX(2429), Value(0.7)}; invoke(t185644, NM(168), SITE(120541), t185645, uint32_t(4)); }); });
(void)({ const Value t185646 = P14_80705; ({ const Value t185647[] = {TX(8666), Value(0.35), TX(2429), Value(0.4)}; invoke(t185646, NM(1753), SITE(120542), t185647, uint32_t(4)); }); });
(void)({ const Value t185648 = P14_80705; ({ const Value t185649[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t185648, NM(547), SITE(120543), t185649, uint32_t(4)); }); });
(void)({ const Value t185650 = P14_80705; ({ const Value t185651[] = {({ const Value t185652[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3546, undefined, t185652, uint32_t(5)); }), TX(1414)}; invoke(t185650, NM(76), SITE(120544), t185651, uint32_t(2)); }); });
(void)({ const Value t185653 = P14_80705; ({ const Value t185654[] = {TX(2459), ({ const Value t185655[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3546, undefined, t185655, uint32_t(5)); })}; invoke(t185653, NM(225), SITE(120545), t185654, uint32_t(2)); }); });
(void)({ const Value t185656 = P14_80705; ({ const Value t185657[] = {({ const Value t185658[] = {TX(8667)}; call(G.s_3542, undefined, t185658, uint32_t(1)); }), TX(8325)}; invoke(t185656, NM(76), SITE(120546), t185657, uint32_t(2)); }); });
(void)({ const Value t185659 = P14_80705; ({ const Value t185660[] = {({ const Value t185661[] = {TX(8667)}; call(G.s_3542, undefined, t185661, uint32_t(1)); }), Value(0.25), TX(2429), Value(0.6)}; invoke(t185659, NM(1753), SITE(120547), t185660, uint32_t(4)); }); });
(void)({ const Value t185662[] = {P14_80705, B12_80706, Value(50.0), Value(58.0), TX(1345), Value(0.22)}; call(G.band3_3548, undefined, t185662, uint32_t(6)); });
(void)({ const Value t185663 = P14_80705; ({ const Value t185664[] = {({ const Value t185665[] = {TX(8668)}; call(G.s_3542, undefined, t185665, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t185663, NM(168), SITE(120548), t185664, uint32_t(4)); }); });
Value D9_80708 = ({ const Value t185666[] = {TX(8669)}; call(G.m_3543, undefined, t185666, uint32_t(1)); });
(void)({ const Value t185667 = P14_80705; ({ const Value t185668[] = {D9_80708, TX(2434)}; invoke(t185667, NM(166), SITE(120549), t185668, uint32_t(2)); }); });
(void)({ const Value t185669 = P14_80705; ({ const Value t185670[] = {D9_80708, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t185669, NM(201), SITE(120550), t185670, uint32_t(4)); }); });
(void)({ const Value t185671 = P14_80705; ({ const Value t185672[] = {({ const Value t185673[] = {TX(8670)}; call(G.m_3543, undefined, t185673, uint32_t(1)); }), TX(1414)}; invoke(t185671, NM(166), SITE(120551), t185672, uint32_t(2)); }); });
{ double x_80713 = 1.5;
for (; (x_80713 < 77.0); (void)(x_80713 = (x_80713 + 2.6))) {
(void)({ const Value t185675 = P14_80705; ({ const Value t185676[] = {glue({TX(1625), Value(x_80713), TX(25), Value((43.8 - (x_80713 * 0.012))), TX(2426), Value(x_80713), TX(25), Value((46.6 - (x_80713 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t185675, NM(1753), SITE(120552), t185676, uint32_t(4)); }); });
} }
(void)({ const Value t185677 = P14_80705; ({ const Value t185678[] = {({ const Value t185679[] = {TX(8671)}; call(G.s_3542, undefined, t185679, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t185677, NM(168), SITE(120553), t185678, uint32_t(4)); }); });
for (Walk t185680(listed({Value(15.0), Value(44.0)})); t185680.next();) { Value x_80714 = t185680.now();
{
(void)({ const Value t185681 = P14_80705; ({ const Value t185682[] = {({ const Value t185683[] = {glue({Value((num(x_80714) - 1.1)), TX(8672), add(x_80714, Value(1.1)), TX(8672), add(x_80714, Value(0.4)), TX(8673), Value((num(x_80714) - 1.6)), TX(8674)})}; call(G.s_3542, undefined, t185683, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t185681, NM(76), SITE(120554), t185682, uint32_t(2)); }); });
(void)({ const Value t185684 = P14_80705; ({ const Value t185685[] = {glue({TX(1625), add(x_80714, Value(1.1)), TX(8597), add(x_80714, Value(0.4)), TX(8675)}), Value(0.5), TX(1414), Value(0.8)}; invoke(t185684, NM(1753), SITE(120555), t185685, uint32_t(4)); }); });
}
}
(void)({ const Value t185686 = P14_80705; ({ const Value t185687[] = {({ const Value t185688[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3545, undefined, t185688, uint32_t(4)); }), TX(1414)}; invoke(t185686, NM(76), SITE(120556), t185687, uint32_t(2)); }); });
(void)({ const Value t185689 = P14_80705; ({ const Value t185690[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t185689, NM(720), SITE(120557), t185690, uint32_t(3)); }); });
(void)({ const Value t185691 = P14_80705; ({ const Value t185692[] = {({ const Value t185693[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3545, undefined, t185693, uint32_t(3)); }), Value(0.9), TX(1413), Value(0.95)}; invoke(t185691, NM(1753), SITE(120558), t185692, uint32_t(4)); }); });
(void)({ const Value t185694 = P14_80705; ({ const Value t185695[] = {({ const Value t185696[] = {TX(8676)}; call(G.s_3542, undefined, t185696, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t185694, NM(1753), SITE(120559), t185695, uint32_t(4)); }); });
return undefined;
}
// v 113050
Value f13816(Value q2_80836, Value x_80830, Value z_80832, Value y_80831) { Globals& G = *now_; 
return ({ const Value t187028[] = {add(({ const Value t187033 = ({ const Value t187031 = ({ const Value t187029 = q2_80836; ({ const Value t187030[] = {TX(190)}; invoke(t187029, NM(45), SITE(121013), t187030, uint32_t(1)); }); }); ({ const Value t187032[] = {Value(function(w13817, "", 1, {x_80830, z_80832, y_80831}, 2))}; invoke(t187031, NM(41), SITE(121014), t187032, uint32_t(1)); }); }); ({ const Value t187034[] = {TX(190)}; invoke(t187033, NM(42), SITE(121015), t187034, uint32_t(1)); }); }), TX(8993))}; call(G.s_3542, undefined, t187028, uint32_t(1)); });
}
// rear 115797
Value w13931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81591 = c[0]; 
(void)({ const Value t192628 = P14_81591; ({ const Value t192629[] = {({ const Value t192630[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t192630, uint32_t(4)); }), TX(1414)}; invoke(t192628, NM(166), SITE(122918), t192629, uint32_t(2)); }); });
(void)({ const Value t192631 = P14_81591; ({ const Value t192632[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t192631, NM(518), SITE(122919), t192632, uint32_t(3)); }); });
(void)({ const Value t192633 = P14_81591; ({ const Value t192634[] = {({ const Value t192635[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3572, undefined, t192635, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t192633, NM(201), SITE(122920), t192634, uint32_t(4)); }); });
(void)({ const Value t192636 = P14_81591; ({ const Value t192637[] = {({ const Value t192638[] = {G.E60r_3609}; call(G.half2_3567, undefined, t192638, uint32_t(1)); })}; invoke(t192636, NM(166), SITE(122921), t192637, uint32_t(1)); }); });
(void)({ const Value t192639 = P14_81591; ({ const Value t192640[] = {({ const Value t192641[] = {G.E60r_3609}; call(G.half2_3567, undefined, t192641, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t192639, NM(201), SITE(122922), t192640, uint32_t(4)); }); });
(void)({ const Value t192642[] = {P14_81591, get(get(P14_81591, NM(94), SITE(122923)), NM(1037), SITE(122924)), Value(function(w13932, "", 0, {P14_81591}, 2))}; call(G.dress5_3577, undefined, t192642, uint32_t(3)); });
(void)({ const Value t192643 = P14_81591; ({ const Value t192644[] = {({ const Value t192645[] = {TX(10034)}; call(G.half2_3567, undefined, t192645, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t192643, NM(201), SITE(122925), t192644, uint32_t(4)); }); });
(void)({ const Value t192646 = P14_81591; ({ const Value t192647[] = {({ const Value t192648[] = {TX(10035)}; call(G.arch2_3568, undefined, t192648, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t192646, NM(168), SITE(122926), t192647, uint32_t(4)); }); });
(void)({ const Value t192649 = P14_81591; ({ const Value t192650[] = {({ const Value t192651[] = {TX(10036)}; call(G.half2_3567, undefined, t192651, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t192649, NM(166), SITE(122927), t192650, uint32_t(3)); }); });
(void)({ const Value t192652 = P14_81591; ({ const Value t192653[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t192652, NM(547), SITE(122928), t192653, uint32_t(4)); }); });
(void)({ const Value t192654 = P14_81591; ({ const Value t192655[] = {({ const Value t192656[] = {TX(10037)}; call(G.shut_3569, undefined, t192656, uint32_t(1)); }), TX(1414)}; invoke(t192654, NM(166), SITE(122929), t192655, uint32_t(2)); }); });
(void)({ const Value t192657 = P14_81591; ({ const Value t192658[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t192657, NM(720), SITE(122930), t192658, uint32_t(5)); }); });
(void)({ const Value t192659 = P14_81591; ({ const Value t192660[] = {({ const Value t192661[] = {TX(10038)}; call(G.shut_3569, undefined, t192661, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t192659, NM(76), SITE(122931), t192660, uint32_t(2)); }); });
(void)({ const Value t192662 = P14_81591; ({ const Value t192663[] = {({ const Value t192664[] = {TX(10039)}; call(G.run4_3570, undefined, t192664, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192662, NM(1753), SITE(122932), t192663, uint32_t(4)); }); });
return undefined;
}
// draw 123575
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83497 = c[0]; 
Value c2_83498 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t206673[] = {P14_83497, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_83498}; call(G.spoke2_3579, undefined, t206673, uint32_t(5)); });
(void)({ const Value t206674[] = {P14_83497, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_83498}; call(G.spoke2_3579, undefined, t206674, uint32_t(5)); });
(void)({ const Value t206675[] = {P14_83497, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_83498}; call(G.spoke2_3579, undefined, t206675, uint32_t(5)); });
for (Walk t206676(listed({TX(12790), TX(12791), TX(12724)})); t206676.next();) { Value s2_83499 = t206676.now();
(void)({ const Value t206677 = P14_83497; ({ const Value t206678[] = {s2_83499, Value(0.5), TX(1557), Value(0.1)}; invoke(t206677, NM(168), SITE(128144), t206678, uint32_t(4)); }); });
}
(void)({ const Value t206679[] = {P14_83497, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3578, undefined, t206679, uint32_t(4)); });
for (Walk t206680(listed({Value(1.0), Value((-1.0))})); t206680.next();) { Value s2_83500 = t206680.now();
{
Value q2_83501 = glue({TX(1625), Value((num(s2_83500) * 8.2)), TX(12792), Value((num(s2_83500) * 12.8)), TX(12793), Value((num(s2_83500) * 13.0)), TX(12794), Value((num(s2_83500) * 8.4)), TX(12152)});
(void)({ const Value t206681 = P14_83497; ({ const Value t206682[] = {q2_83501, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t206681, NM(166), SITE(128145), t206682, uint32_t(2)); }); });
(void)({ const Value t206683 = P14_83497; ({ const Value t206684[] = {glue({TX(1625), Value((num(s2_83500) * 9.2)), TX(12795), Value((num(s2_83500) * 12.0)), TX(10869)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t206683, NM(168), SITE(128146), t206684, uint32_t(4)); }); });
}
}
(void)({ const Value t206685 = P14_83497; ({ const Value t206686[] = {({ const Value t206687[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3571, undefined, t206687, uint32_t(3)); }), c2_83498}; invoke(t206685, NM(166), SITE(128147), t206686, uint32_t(2)); }); });
(void)({ const Value t206688 = P14_83497; ({ const Value t206689[] = {({ const Value t206690[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3571, undefined, t206690, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t206688, NM(168), SITE(128148), t206689, uint32_t(4)); }); });
{ double i_83502 = 0.0;
for (; (i_83502 < 6.0); (i_83502 = (i_83502 + 1.0))) {
{
double t_83503 = (((i_83502 * M_PI) / 3.0) + 0.52);
(void)({ const Value t206692 = P14_83497; ({ const Value t206693[] = {({ const Value t206694[] = {Value((std::cos(t_83503) * 4.2)), Value((std::sin(t_83503) * 4.2)), Value(0.5)}; call(G.ov2_3571, undefined, t206694, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t206692, NM(166), SITE(128149), t206693, uint32_t(2)); }); });
}
} }
(void)({ const Value t206695 = P14_83497; ({ const Value t206696[] = {({ const Value t206697[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3571, undefined, t206697, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t206695, NM(201), SITE(128150), t206696, uint32_t(4)); }); });
(void)({ const Value t206698 = P14_83497; ({ const Value t206699[] = {({ const Value t206700[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3571, undefined, t206700, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t206698, NM(168), SITE(128151), t206699, uint32_t(4)); }); });
(void)({ const Value t206701 = P14_83497; ({ const Value t206702[] = {({ const Value t206703[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3571, undefined, t206703, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t206701, NM(166), SITE(128152), t206702, uint32_t(2)); }); });
(void)({ const Value t206704 = P14_83497; ({ const Value t206705[] = {({ const Value t206706[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3571, undefined, t206706, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t206704, NM(166), SITE(128153), t206705, uint32_t(2)); }); });
return undefined;
}
// box8 123834
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value x02_83612 = c[0]; Value y02_83613 = c[1]; Value x12_83614 = c[2]; Value y12_83615 = c[3]; Value t207154 = c[4]; if (t207154.undef()) t207154 = Value(2.0); Value r_83616 = t207154; 
return glue({TX(1625), ({ const Value t207155[] = {add(x02_83612, r_83616)}; call(G.N5_3728, undefined, t207155, uint32_t(1)); }), TX(25), ({ const Value t207156[] = {y02_83613}; call(G.N5_3728, undefined, t207156, uint32_t(1)); }), TX(2426), ({ const Value t207157[] = {Value((num(x12_83614) - num(r_83616)))}; call(G.N5_3728, undefined, t207157, uint32_t(1)); }), TX(25), ({ const Value t207158[] = {y02_83613}; call(G.N5_3728, undefined, t207158, uint32_t(1)); }), TX(8303), ({ const Value t207159[] = {x12_83614}; call(G.N5_3728, undefined, t207159, uint32_t(1)); }), TX(25), ({ const Value t207160[] = {y02_83613}; call(G.N5_3728, undefined, t207160, uint32_t(1)); }), TX(190), ({ const Value t207161[] = {x12_83614}; call(G.N5_3728, undefined, t207161, uint32_t(1)); }), TX(25), ({ const Value t207162[] = {add(y02_83613, r_83616)}; call(G.N5_3728, undefined, t207162, uint32_t(1)); }), TX(2426), ({ const Value t207163[] = {x12_83614}; call(G.N5_3728, undefined, t207163, uint32_t(1)); }), TX(25), ({ const Value t207164[] = {Value((num(y12_83615) - num(r_83616)))}; call(G.N5_3728, undefined, t207164, uint32_t(1)); }), TX(8303), ({ const Value t207165[] = {x12_83614}; call(G.N5_3728, undefined, t207165, uint32_t(1)); }), TX(25), ({ const Value t207166[] = {y12_83615}; call(G.N5_3728, undefined, t207166, uint32_t(1)); }), TX(190), ({ const Value t207167[] = {Value((num(x12_83614) - num(r_83616)))}; call(G.N5_3728, undefined, t207167, uint32_t(1)); }), TX(25), ({ const Value t207168[] = {y12_83615}; call(G.N5_3728, undefined, t207168, uint32_t(1)); }), TX(2426), ({ const Value t207169[] = {add(x02_83612, r_83616)}; call(G.N5_3728, undefined, t207169, uint32_t(1)); }), TX(25), ({ const Value t207170[] = {y12_83615}; call(G.N5_3728, undefined, t207170, uint32_t(1)); }), TX(8303), ({ const Value t207171[] = {x02_83612}; call(G.N5_3728, undefined, t207171, uint32_t(1)); }), TX(25), ({ const Value t207172[] = {y12_83615}; call(G.N5_3728, undefined, t207172, uint32_t(1)); }), TX(190), ({ const Value t207173[] = {x02_83612}; call(G.N5_3728, undefined, t207173, uint32_t(1)); }), TX(25), ({ const Value t207174[] = {Value((num(y12_83615) - num(r_83616)))}; call(G.N5_3728, undefined, t207174, uint32_t(1)); }), TX(2426), ({ const Value t207175[] = {x02_83612}; call(G.N5_3728, undefined, t207175, uint32_t(1)); }), TX(25), ({ const Value t207176[] = {add(y02_83613, r_83616)}; call(G.N5_3728, undefined, t207176, uint32_t(1)); }), TX(8303), ({ const Value t207177[] = {x02_83612}; call(G.N5_3728, undefined, t207177, uint32_t(1)); }), TX(25), ({ const Value t207178[] = {y02_83613}; call(G.N5_3728, undefined, t207178, uint32_t(1)); }), TX(190), ({ const Value t207179[] = {add(x02_83612, r_83616)}; call(G.N5_3728, undefined, t207179, uint32_t(1)); }), TX(25), ({ const Value t207180[] = {y02_83613}; call(G.N5_3728, undefined, t207180, uint32_t(1)); }), TX(2427)});
}
// draw 123884
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83664 = c[0]; Value L2_83665 = c[1]; Value X_83666 = c[2]; 
const Value t207276 = listOf(({ const Value t207275[] = {P14_83664, L2_83665, X_83666, made(SHAPE(1962), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3732, undefined, t207275, uint32_t(4)); })); Value x_83667 = element(t207276, 0.0); Value y_83668 = element(t207276, 1.0);
(void)({ const Value t207277[] = {P14_83664, ({ const Value t207278[] = {Value((num(x_83667) * 0.44)), Value(0.0), Value((num(x_83667) * 0.3)), Value((num(y_83668) - 4.0)), Value(4.0)}; call(G.between4_3742, undefined, t207278, uint32_t(5)); }), Value(0.0), y_83668, Value(0.1)}; call(G.raise_3735, undefined, t207277, uint32_t(5)); });
(void)({ const Value t207279[] = {P14_83664, ({ const Value t207280[] = {Value((num(x_83667) * 0.44)), Value(0.0), Value((num(x_83667) * 0.3)), Value((num(y_83668) - 4.0)), Value(4.0)}; call(G.two5_3740, undefined, t207280, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3734, undefined, t207279, uint32_t(4)); });
(void)({ const Value t207281[] = {P14_83664, Value((num(x_83667) * 0.6)), Value((num(x_83667) * 0.52)), Value((num(y_83668) * 0.26)), Value((num(y_83668) * 0.92)), Value((-2.4)), Value((num(x_83667) * 0.24)), made(SHAPE(1963), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3730, undefined, t207281, uint32_t(8)); });
(void)({ const Value t207282[] = {P14_83664, Value((num(x_83667) * 1.16)), Value((num(x_83667) * 1.2)), Value(0.0), add(L2_83665, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207282, uint32_t(8)); });
if (!truthy(get(get(P14_83664, NM(94), SITE(128337)), NM(361), SITE(128338)))) {
(void)({ const Value t207283 = P14_83664; ({ const Value t207284[] = {glue({TX(1625), ({ const Value t207285[] = {Value((num(x_83667) * 0.56))}; call(G.N5_3728, undefined, t207285, uint32_t(1)); }), TX(25), ({ const Value t207286[] = {Value((num(y_83668) * 0.3))}; call(G.N5_3728, undefined, t207286, uint32_t(1)); }), TX(8303), ({ const Value t207287[] = {Value((num(x_83667) * 0.66))}; call(G.N5_3728, undefined, t207287, uint32_t(1)); }), TX(25), ({ const Value t207288[] = {Value((num(y_83668) * 0.5))}; call(G.N5_3728, undefined, t207288, uint32_t(1)); }), TX(190), ({ const Value t207289[] = {Value((num(x_83667) * 0.5))}; call(G.N5_3728, undefined, t207289, uint32_t(1)); }), TX(25), ({ const Value t207290[] = {Value((num(y_83668) * 0.82))}; call(G.N5_3728, undefined, t207290, uint32_t(1)); }), TX(8303), ({ const Value t207291[] = {Value((num(x_83667) * 0.5))}; call(G.N5_3728, undefined, t207291, uint32_t(1)); }), TX(25), ({ const Value t207292[] = {Value((num(y_83668) * 0.5))}; call(G.N5_3728, undefined, t207292, uint32_t(1)); }), TX(190), ({ const Value t207293[] = {Value((num(x_83667) * 0.56))}; call(G.N5_3728, undefined, t207293, uint32_t(1)); }), TX(25), ({ const Value t207294[] = {Value((num(y_83668) * 0.3))}; call(G.N5_3728, undefined, t207294, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.3)}; invoke(t207283, NM(76), SITE(128339), t207284, uint32_t(3)); }); });
}
(void)({ const Value t207295 = P14_83664; ({ const Value t207296[] = {glue({TX(1625), ({ const Value t207297[] = {Value((num(x_83667) * 0.54))}; call(G.N5_3728, undefined, t207297, uint32_t(1)); }), TX(25), ({ const Value t207298[] = {Value((num(y_83668) * 0.3))}; call(G.N5_3728, undefined, t207298, uint32_t(1)); }), TX(8303), ({ const Value t207299[] = {Value((num(x_83667) * 0.66))}; call(G.N5_3728, undefined, t207299, uint32_t(1)); }), TX(25), ({ const Value t207300[] = {Value((num(y_83668) * 0.272))}; call(G.N5_3728, undefined, t207300, uint32_t(1)); }), TX(190), ({ const Value t207301[] = {Value((num(x_83667) * 0.78))}; call(G.N5_3728, undefined, t207301, uint32_t(1)); }), TX(25), ({ const Value t207302[] = {Value((num(y_83668) * 0.27))}; call(G.N5_3728, undefined, t207302, uint32_t(1)); }), TX(2426), ({ const Value t207303[] = {Value((num(x_83667) * 0.77))}; call(G.N5_3728, undefined, t207303, uint32_t(1)); }), TX(25), ({ const Value t207304[] = {Value((num(y_83668) * 0.3))}; call(G.N5_3728, undefined, t207304, uint32_t(1)); }), TX(8303), ({ const Value t207305[] = {Value((num(x_83667) * 0.66))}; call(G.N5_3728, undefined, t207305, uint32_t(1)); }), TX(25), ({ const Value t207306[] = {Value((num(y_83668) * 0.304))}; call(G.N5_3728, undefined, t207306, uint32_t(1)); }), TX(190), ({ const Value t207307[] = {Value((num(x_83667) * 0.55))}; call(G.N5_3728, undefined, t207307, uint32_t(1)); }), TX(25), ({ const Value t207308[] = {Value((num(y_83668) * 0.335))}; call(G.N5_3728, undefined, t207308, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207295, NM(76), SITE(128340), t207296, uint32_t(3)); }); });
return undefined;
}
// at14 124148
Value f14295(Value l_83842, Value X_83838, Value L2_83837) { 
return add(add(TX(1625), ({ const Value t207791 = ({ const Value t207789 = l_83842; ({ const Value t207790[] = {Value(function(w14296, "", 1, {X_83838, L2_83837}, 2))}; invoke(t207789, NM(41), SITE(128400), t207790, uint32_t(1)); }); }); ({ const Value t207792[] = {TX(2426)}; invoke(t207791, NM(42), SITE(128401), t207792, uint32_t(1)); }); })), TX(2427));
}
// zz 124537
double f14370(Value u_84171) { 
return ((-20.0) - (num(u_84171) * 100.0));
}
// car 124969
Value w14418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_84310 = c[0]; Value spec_84311 = c[1]; 
Value q2_84312 = ({ const Value t208749 = get(self, NM(1375), SITE(129050)); ({ const Value t208750[] = {key7_84310}; invoke(t208749, NM(159), SITE(129051), t208750, uint32_t(1)); }); });
if (!truthy(q2_84312)) {
{
(void)({ const Value t208751 = get(self, NM(1375), SITE(129052)); ({ const Value t208752[] = {key7_84310, (q2_84312 = made(SHAPE(1992), {null}))}; invoke(t208751, NM(162), SITE(129053), t208752, uint32_t(2)); }); });
Value m3_84313 = ({ Obj* t208753 = object(2); t208753->put(NM(179), key7_84310); copyInto(t208753, spec_84311); Value{t208753}; });
if (truthy(get(self, NM(117), SITE(129054)))) {
(void)({ const Value t208754 = get(self, NM(117), SITE(129055)); ({ const Value t208755[] = {made(SHAPE(1993), {m3_84313})}; invoke(t208754, NM(2335), SITE(129056), t208755, uint32_t(1)); }); });
} else {
(void)({ const Value t208756 = get(self, NM(200), SITE(129057)); ({ const Value t208757[] = {m3_84313}; invoke(t208756, NM(910), SITE(129058), t208757, uint32_t(1)); }); });
}
}
}
(void)({ Value t208760 = q2_84312; ({ const Value t208759 = ({ const Value t208758 = global(NM(1009), SITE(129059)); invoke(t208758, NM(919), SITE(129060), nullptr, uint32_t(0)); }); set(t208760, NM(1106), t208759, SITE(129061)); t208759; }); });
return get(q2_84312, NM(511), SITE(129062));
}
// constructor 125996
Value w14519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t210234 = construct(global(NM(375), SITE(130228)), nullptr, uint32_t(0)); set(self, NM(168), t210234, SITE(130229)); t210234; });
(void)({ const Value t210235 = null; set(self, NM(6), t210235, SITE(130230)); t210235; });
(void)({ const double t210236 = 0.0; set(self, NM(105), Value(t210236), SITE(130231)); t210236; });
return self;
}
// v 127602
Value w14666(const Call& c) { (void)c;     Value t_85834 = c[0]; 
return ({ const Value t212937 = get(t_85834, NM(2212), SITE(132754)); !t212937.none() ? t212937 : Value(20.0); });
}
// needle 128495
Value w14761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86345 = c[0]; Value c2_86346 = c[1]; Value col_86347 = c[2]; Value a2_86348 = c[3]; 
Value x_86349 = get(p_86345, NM(0), SITE(133628)); Value r_86350 = get(c2_86346, NM(108), SITE(133629)); Value X_86351 = ({ Value t213913 = get(c2_86346, NM(0), SITE(133630)); add(t213913, element(get(c2_86346, NM(833), SITE(133631)), 0.0)); }); Value Y_86352 = ({ Value t213914 = get(c2_86346, NM(207), SITE(133632)); add(t213914, element(get(c2_86346, NM(833), SITE(133633)), 1.0)); }); double L2_86353 = (truthy(get(c2_86346, NM(1889), SITE(133636))) ? (num(r_86350) * (equal(get(c2_86346, NM(3193), SITE(133634)), TX(924)) ? 0.84 : 0.87)) : (num(r_86350) * num(({ const Value t213915 = get(c2_86346, NM(3190), SITE(133635)); truthy(t213915) ? t213915 : Value(0.74); })))); double T4_86354 = (equal(get(c2_86346, NM(1055), SITE(133637)), Value(0.0)) ? 0.0 : (num(r_86350) * 0.1)); double w_86355 = ({ double t213916 = (truthy(get(c2_86346, NM(1889), SITE(133639))) ? (num(r_86350) * (equal(get(c2_86346, NM(3193), SITE(133638)), TX(924)) ? 0.036 : 0.062)) : (num(r_86350) * 0.085)); Jmax(t213916, (1.2 / num(get(p_86345, NM(3175), SITE(133640))))); }); double h4_86356 = (w_86355 / 2.0);
(void)({ const Value t213917 = x_86349; invoke(t213917, NM(54), SITE(133641), nullptr, uint32_t(0)); });
(void)({ const Value t213918 = x_86349; ({ const Value t213919[] = {X_86351, Y_86352}; invoke(t213918, NM(165), SITE(133642), t213919, uint32_t(2)); }); });
(void)({ const Value t213920 = x_86349; ({ const Value t213921[] = {a2_86348}; invoke(t213920, NM(531), SITE(133643), t213921, uint32_t(1)); }); });
(void)({ const Value t213922 = x_86349; invoke(t213922, NM(141), SITE(133644), nullptr, uint32_t(0)); });
if (equal(get(c2_86346, NM(3193), SITE(133645)), TX(924))) {
(void)({ const Value t213923 = x_86349; ({ const Value t213924[] = {Value((-T4_86354)), Value((-h4_86356)), Value((L2_86353 + T4_86354)), Value(w_86355)}; invoke(t213923, NM(235), SITE(133646), t213924, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t213925 = equal(get(c2_86346, NM(3193), SITE(133647)), TX(4913)); !t213925 ? Value(t213925) : get(c2_86346, NM(1889), SITE(133648)); }))) {
{
(void)({ const Value t213926 = x_86349; ({ const Value t213927[] = {Value((-T4_86354)), Value((-h4_86356))}; invoke(t213926, NM(148), SITE(133649), t213927, uint32_t(2)); }); });
(void)({ const Value t213928 = x_86349; ({ const Value t213929[] = {Value((L2_86353 * 0.58)), Value(((-h4_86356) * 0.45))}; invoke(t213928, NM(147), SITE(133650), t213929, uint32_t(2)); }); });
(void)({ const Value t213930 = x_86349; ({ const Value t213931[] = {Value((L2_86353 * 0.68)), Value(((-h4_86356) * 1.5))}; invoke(t213930, NM(147), SITE(133651), t213931, uint32_t(2)); }); });
(void)({ const Value t213932 = x_86349; ({ const Value t213933[] = {Value(L2_86353), Value(0.0)}; invoke(t213932, NM(147), SITE(133652), t213933, uint32_t(2)); }); });
(void)({ const Value t213934 = x_86349; ({ const Value t213935[] = {Value((L2_86353 * 0.68)), Value((h4_86356 * 1.5))}; invoke(t213934, NM(147), SITE(133653), t213935, uint32_t(2)); }); });
(void)({ const Value t213936 = x_86349; ({ const Value t213937[] = {Value((L2_86353 * 0.58)), Value((h4_86356 * 0.45))}; invoke(t213936, NM(147), SITE(133654), t213937, uint32_t(2)); }); });
(void)({ const Value t213938 = x_86349; ({ const Value t213939[] = {Value((-T4_86354)), Value(h4_86356)}; invoke(t213938, NM(147), SITE(133655), t213939, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t213940 = x_86349; ({ const Value t213941[] = {Value((-T4_86354)), Value((-h4_86356))}; invoke(t213940, NM(148), SITE(133656), t213941, uint32_t(2)); }); });
(void)({ const Value t213942 = x_86349; ({ const Value t213943[] = {Value(L2_86353), Value(((-h4_86356) * 0.42))}; invoke(t213942, NM(147), SITE(133657), t213943, uint32_t(2)); }); });
(void)({ const Value t213944 = x_86349; ({ const Value t213945[] = {Value(L2_86353), Value((h4_86356 * 0.42))}; invoke(t213944, NM(147), SITE(133658), t213945, uint32_t(2)); }); });
(void)({ const Value t213946 = x_86349; ({ const Value t213947[] = {Value((-T4_86354)), Value(h4_86356)}; invoke(t213946, NM(147), SITE(133659), t213947, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213948 = x_86349; invoke(t213948, NM(146), SITE(133660), nullptr, uint32_t(0)); });
(void)({ const Value t213949 = col_86347; set(x_86349, NM(49), t213949, SITE(133661)); t213949; });
(void)({ const Value t213950 = x_86349; invoke(t213950, NM(143), SITE(133662), nullptr, uint32_t(0)); });
(void)({ const Value t213951 = x_86349; invoke(t213951, NM(61), SITE(133663), nullptr, uint32_t(0)); });
return undefined;
}
// tan 128622
Value f14776(double i_86421, Value shut3_86412, Value n3_86413, Value a2_86411) { 
Value p_86422 = f14774(i_86421, shut3_86412, a2_86411, n3_86413); Value u_86423 = f14774((i_86421 - 1.0), shut3_86412, a2_86411, n3_86413); Value v_86424 = f14774((i_86421 + 1.0), shut3_86412, a2_86411, n3_86413); double l_86425 = ({ double t214128 = f14775(p_86422, u_86423); (t214128 + f14775(v_86424, p_86422)); });
return (truthy(({ const Value t214131 = element(p_86422, 2.0); truthy(t214131) ? t214131 : Value((!truthy(shut3_86412) && ((i_86421 == 0.0) || (i_86421 == (num(n3_86413) - 1.0))))); })) ? null : listed({Value((({ Value t214129 = element(v_86424, 0.0); (num(t214129) - num(element(u_86423, 0.0))); }) / l_86425)), Value((({ Value t214130 = element(v_86424, 1.0); (num(t214130) - num(element(u_86423, 1.0))); }) / l_86425))}));
}
// door 129353
Value w14850(const Call& c) { (void)c;     Value D9_86749 = c[0]; 
Value I2_86750 = TX(13110);
(void)({ const Value t215152 = D9_86749; ({ const Value t215153[] = {I2_86750, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t215152, NM(166), SITE(134362), t215153, uint32_t(2)); }); });
(void)({ const Value t215154 = D9_86749; ({ const Value t215155[] = {I2_86750, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t215154, NM(201), SITE(134363), t215155, uint32_t(2)); }); });
(void)({ const Value t215156 = D9_86749; ({ const Value t215157[] = {I2_86750, Value(0.45), TX(1414), Value(0.8)}; invoke(t215156, NM(313), SITE(134364), t215157, uint32_t(4)); }); });
(void)({ const Value t215158 = D9_86749; ({ const Value t215159[] = {TX(13111), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215158, NM(166), SITE(134365), t215159, uint32_t(2)); }); });
for (Walk t215160(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t215160.next();) { const Value t215161 = listOf(t215160.now()); Value b_86751 = element(t215161, 0.0); Value h4_86752 = element(t215161, 1.0);
{
(void)({ const Value t215162 = D9_86749; ({ const Value t215163[] = {({ const Value t215164 = D9_86749; ({ const Value t215165[] = {b_86751, h4_86752, add(b_86751, Value(2.6)), add(h4_86752, Value(3.0)), Value(0.5)}; invoke(t215164, NM(212), SITE(134366), t215165, uint32_t(5)); }); }), TX(1414)}; invoke(t215162, NM(166), SITE(134367), t215163, uint32_t(2)); }); });
(void)({ const Value t215166 = D9_86749; ({ const Value t215167[] = {({ const Value t215168 = D9_86749; ({ const Value t215169[] = {b_86751, h4_86752, add(b_86751, Value(2.6)), add(h4_86752, Value(3.0)), Value(0.5)}; invoke(t215168, NM(212), SITE(134368), t215169, uint32_t(5)); }); }), Value(0.25), TX(2448), Value(0.6)}; invoke(t215166, NM(313), SITE(134369), t215167, uint32_t(4)); }); });
}
}
(void)({ const Value t215170 = D9_86749; ({ const Value t215171[] = {({ const Value t215172 = D9_86749; ({ const Value t215173[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t215172, NM(212), SITE(134370), t215173, uint32_t(5)); }); }), TX(2466)}; invoke(t215170, NM(166), SITE(134371), t215171, uint32_t(2)); }); });
(void)({ const Value t215174 = D9_86749; ({ const Value t215175[] = {({ const Value t215176 = D9_86749; ({ const Value t215177[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t215176, NM(212), SITE(134372), t215177, uint32_t(5)); }); }), TX(1414)}; invoke(t215174, NM(166), SITE(134373), t215175, uint32_t(2)); }); });
(void)({ const Value t215178 = D9_86749; ({ const Value t215179[] = {({ const Value t215180 = D9_86749; ({ const Value t215181[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t215180, NM(212), SITE(134374), t215181, uint32_t(5)); }); }), TX(1413), Value(0.85), Value(1.0)}; invoke(t215178, NM(166), SITE(134375), t215179, uint32_t(4)); }); });
(void)({ const Value t215182 = D9_86749; ({ const Value t215183[] = {TX(13112), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t215182, NM(168), SITE(134376), t215183, uint32_t(5)); }); });
(void)({ const Value t215184 = D9_86749; ({ const Value t215185[] = {TX(13113), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t215184, NM(166), SITE(134377), t215185, uint32_t(4)); }); });
return undefined;
}
// function 129738
Value w14878(const Call& c) { (void)c;     const Value t215678 = listOf(c[0]); Value u_86838 = element(t215678, 0.0); Value v_86839 = element(t215678, 1.0); 
return listed({u_86838, Value((num(v_86839) - 0.9))});
}
// draw 130684
Value w14951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87123 = c[0]; Value box10_87124 = c[1]; Value q2_87125 = c[2]; 
if (({ Value t216845 = get(self, NM(91), SITE(135431)); !equal(t216845, get(q2_87125, NM(91), SITE(135432))); })) {
{
(void)({ const Value t216846 = get(q2_87125, NM(91), SITE(135433)); set(self, NM(91), t216846, SITE(135434)); t216846; });
(void)({ const Value t216847 = get(self, NM(840), SITE(135435)); ({ const Value t216848[] = {Value(0.0)}; invoke(t216847, NM(143), SITE(135436), t216848, uint32_t(1)); }); });
(void)({ const double t216851 = ({ const double t216850 = ({ const double t216849 = 0.0; set(self, NM(898), Value(t216849), SITE(135437)); t216849; }); set(self, NM(104), Value(t216850), SITE(135438)); t216850; }); set(self, NM(6), Value(t216851), SITE(135439)); t216851; });
}
}
(void)({ const Value t216852 = self; ({ const Value t216853[] = {q2_87125}; invoke(t216852, NM(376), SITE(135440), t216853, uint32_t(1)); }); });
Value D9_87126 = get(self, NM(840), SITE(135441)); Value k_87127 = get(q2_87125, NM(117), SITE(135442)); Value cx_87128 = ({ Value t216855 = get(box10_87124, NM(0), SITE(135443)); add(t216855, ({ const Value t216854 = get(q2_87125, NM(528), SITE(135444)); !t216854.none() ? t216854 : Value((num(get(box10_87124, NM(30), SITE(135445))) / 2.0)); })); }); Value cy_87129 = ({ Value t216856 = get(box10_87124, NM(33), SITE(135446)); add(t216856, get(q2_87125, NM(581), SITE(135447))); }); Value L2_87130 = get(q2_87125, NM(241), SITE(135448)); Value sky2_87131 = ({ const Value t216857[] = {get(L2_87130, NM(246), SITE(135449)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_87130, NM(231), SITE(135450)))))}; call(G.mix12_3958, undefined, t216857, uint32_t(3)); }); Value lamp8_87132 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_87133 = ({ const Value t216858 = sky2_87131; ({ const Value t216859[] = {Value(function(w14952, "", 2, {lamp8_87132, q2_87125}, 2))}; invoke(t216858, NM(41), SITE(135451), t216859, uint32_t(1)); }); }); Value low9_87134 = ({ const Value t216860 = L2_87130; ({ const Value t216861[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t216860, NM(237), SITE(135452), t216861, uint32_t(1)); }); });
(void)({ const Value t216862 = x_87123; invoke(t216862, NM(54), SITE(135453), nullptr, uint32_t(0)); });
(void)({ const Value t216863 = x_87123; invoke(t216863, NM(141), SITE(135454), nullptr, uint32_t(0)); });
(void)({ const Value t216864 = x_87123; ({ const Value t216865[] = {get(box10_87124, NM(0), SITE(135455)), get(box10_87124, NM(33), SITE(135456)), get(box10_87124, NM(30), SITE(135457)), get(box10_87124, NM(167), SITE(135458))}; invoke(t216864, NM(235), SITE(135459), t216865, uint32_t(4)); }); });
(void)({ const Value t216866 = x_87123; invoke(t216866, NM(262), SITE(135460), nullptr, uint32_t(0)); });

(void)f14953(Value(function(w14954, "", 4, {x_87123}, 2)), x_87123, D9_87126, cx_87128, k_87127, cy_87129);
(void)({ const Value t216868 = ({ const Value t216867[] = {low9_87134, Value(0.26)}; call(G.css6_3959, undefined, t216867, uint32_t(2)); }); set(x_87123, NM(49), t216868, SITE(135461)); t216868; });
(void)({ const Value t216869 = x_87123; invoke(t216869, NM(143), SITE(135462), nullptr, uint32_t(0)); });
(void)f14953(Value(function(w14955, "", 4, {x_87123}, 2)), x_87123, D9_87126, cx_87128, k_87127, cy_87129);
(void)({ const Value t216871 = ({ const Value t216870[] = {hi_87133, Value(0.56)}; call(G.css6_3959, undefined, t216870, uint32_t(2)); }); set(x_87123, NM(49), t216871, SITE(135463)); t216871; });
(void)({ const Value t216872 = x_87123; invoke(t216872, NM(143), SITE(135464), nullptr, uint32_t(0)); });
(void)f14953(Value(function(w14956, "", 4, {x_87123}, 2)), x_87123, D9_87126, cx_87128, k_87127, cy_87129);
(void)({ const Value t216876 = ({ const Value t216873[] = {({ const Value t216874 = low9_87134; ({ const Value t216875[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t216874, NM(41), SITE(135465), t216875, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3959, undefined, t216873, uint32_t(2)); }); set(x_87123, NM(140), t216876, SITE(135466)); t216876; });
(void)({ const double t216877 = 0.7; set(x_87123, NM(144), Value(t216877), SITE(135467)); t216877; });
(void)({ const Value t216878 = x_87123; invoke(t216878, NM(145), SITE(135468), nullptr, uint32_t(0)); });
if (truthy(({ const Value t216879 = get(self, NM(898), SITE(135469)); truthy(t216879) ? t216879 : Value(less(get(self, NM(468), SITE(135470)), Value(0.02), 1)); }))) {
for (Walk t216880(({ const Value t216882 = self; ({ const Value t216883[] = {get(q2_87125, NM(91), SITE(135471))}; invoke(t216882, NM(1086), SITE(135472), t216883, uint32_t(1)); }); })); t216880.next();) { const Value t216881 = listOf(t216880.now()); Value fx2_87154 = element(t216881, 0.0); Value fy2_87155 = element(t216881, 1.0); Value r0_87156 = element(t216881, 2.0); Value r12_87157 = element(t216881, 3.0); Value dir_87158 = element(t216881, 4.0); Value u0_87159 = element(t216881, 5.0); Value u1_87160 = element(t216881, 6.0);
{
double w_87161 = ({ Value t216885 = add(u0_87159, Value(({ double t216884 = (num(u1_87160) - num(u0_87159)); (t216884 * num(get(self, NM(6), SITE(135473)))); }))); (num(t216885) * G.RAD9_3957); });
(void)({ const Value t216886 = TX(72); set(x_87123, NM(139), t216886, SITE(135474)); t216886; });
(void)({ const Value t216887 = TX(13281); set(x_87123, NM(140), t216887, SITE(135475)); t216887; });
(void)({ const double t216888 = Jmax(1.2, (0.95 * num(k_87127))); set(x_87123, NM(144), Value(t216888), SITE(135476)); t216888; });
(void)({ const Value t216889 = x_87123; invoke(t216889, NM(141), SITE(135477), nullptr, uint32_t(0)); });
(void)({ const Value t216890 = x_87123; ({ const Value t216891[] = {f14958(r0_87156, cx_87128, fx2_87154, w_87161, dir_87158, k_87127), Value(f14959(r0_87156, cy_87129, fy2_87155, w_87161, k_87127))}; invoke(t216890, NM(148), SITE(135478), t216891, uint32_t(2)); }); });
(void)({ const Value t216892 = x_87123; ({ const Value t216893[] = {f14958(r12_87157, cx_87128, fx2_87154, w_87161, dir_87158, k_87127), Value(f14959(r12_87157, cy_87129, fy2_87155, w_87161, k_87127))}; invoke(t216892, NM(147), SITE(135479), t216893, uint32_t(2)); }); });
(void)({ const Value t216894 = x_87123; invoke(t216894, NM(145), SITE(135480), nullptr, uint32_t(0)); });
(void)({ const double t216895 = Jmax(1.6, (1.5 * num(k_87127))); set(x_87123, NM(144), Value(t216895), SITE(135481)); t216895; });
(void)({ const Value t216896 = x_87123; invoke(t216896, NM(141), SITE(135482), nullptr, uint32_t(0)); });
(void)({ const Value t216897 = x_87123; ({ const Value t216898[] = {f14958(Value(0.0), cx_87128, fx2_87154, w_87161, dir_87158, k_87127), Value(f14959(Value(0.0), cy_87129, fy2_87155, w_87161, k_87127))}; invoke(t216897, NM(148), SITE(135483), t216898, uint32_t(2)); }); });
(void)({ const Value t216899 = x_87123; ({ const Value t216900[] = {f14958(Value((num(add(r0_87156, r12_87157)) / 2.0)), cx_87128, fx2_87154, w_87161, dir_87158, k_87127), Value(f14959(Value((num(add(r0_87156, r12_87157)) / 2.0)), cy_87129, fy2_87155, w_87161, k_87127))}; invoke(t216899, NM(147), SITE(135484), t216900, uint32_t(2)); }); });
(void)({ const Value t216901 = x_87123; invoke(t216901, NM(145), SITE(135485), nullptr, uint32_t(0)); });
(void)({ const Value t216903 = ({ const Value t216902[] = {hi_87133, Value(0.16)}; call(G.css6_3959, undefined, t216902, uint32_t(2)); }); set(x_87123, NM(140), t216903, SITE(135486)); t216903; });
(void)({ const double t216904 = 0.7; set(x_87123, NM(144), Value(t216904), SITE(135487)); t216904; });
(void)({ const Value t216905 = x_87123; invoke(t216905, NM(141), SITE(135488), nullptr, uint32_t(0)); });
(void)({ const Value t216906 = x_87123; ({ const Value t216907[] = {f14958(Value(2.0), cx_87128, fx2_87154, w_87161, dir_87158, k_87127), Value(({ double t216908 = f14959(Value(2.0), cy_87129, fy2_87155, w_87161, k_87127); (t216908 - (0.45 * num(k_87127))); }))}; invoke(t216906, NM(148), SITE(135489), t216907, uint32_t(2)); }); });
(void)({ const Value t216909 = x_87123; ({ const Value t216910[] = {f14958(Value((num(add(r0_87156, r12_87157)) / 2.0)), cx_87128, fx2_87154, w_87161, dir_87158, k_87127), Value(({ double t216911 = f14959(Value((num(add(r0_87156, r12_87157)) / 2.0)), cy_87129, fy2_87155, w_87161, k_87127); (t216911 - (0.45 * num(k_87127))); }))}; invoke(t216909, NM(147), SITE(135490), t216910, uint32_t(2)); }); });
(void)({ const Value t216912 = x_87123; invoke(t216912, NM(145), SITE(135491), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t216913 = x_87123; invoke(t216913, NM(61), SITE(135492), nullptr, uint32_t(0)); });
return undefined;
}
// fetchGear 132402
Value w15089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87729 = c[0]; 
Value i_87730 = ({ const Value t218485 = get(self, NM(57), SITE(136555)); !t218485.none() ? t218485 : Value((-1.0)); }); Value x_87731 = (((less(i_87730, Value(0.0), 3) && ({ Value t218487 = ({ Value t218486 = get(self, NM(777), SITE(136557)); element(t218486, add(i_87730, Value(8.0))); }); equal(t218487, get(G.BIT_3280, NM(57), SITE(136558))); })) && less(({ Value t218488 = get(self, NM(777), SITE(136559)); element(t218488, add(i_87730, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(777), SITE(136556)), i_87730) : Value(NAN)); Value m3_87732 = ((std::fabs((num(x_87731) - num(get(s2_87729, NM(0), SITE(136561))))) < 9.0) ? listed({({ const Value t218489[] = {add(x_87731, Value((less(x_87731, get(s2_87729, NM(0), SITE(136560)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4036, undefined, t218489, uint32_t(1)); }), ({ const Value t218490[] = {TX(1274), Value(1.3)}; call(G.act_4040, undefined, t218490, uint32_t(2)); }), ({ const Value t218491[] = {Value(function(w15090, "", 1, {i_87730, self}, 2))}; call(G.call2_4041, undefined, t218491, uint32_t(1)); }), ({ const Value t218492[] = {TX(171), Value(1.8)}; call(G.act_4040, undefined, t218492, uint32_t(2)); }), ({ const Value t218493[] = {Value(90.0), Value(0.4)}; call(G.turn3_4039, undefined, t218493, uint32_t(2)); }), ({ const Value t218494[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218494, uint32_t(2)); }), ({ const Value t218495[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218495, uint32_t(2)); })}) : listed({({ const Value t218496[] = {TX(1105), Value(2.0)}; call(G.act_4040, undefined, t218496, uint32_t(2)); }), ({ const Value t218497[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218497, uint32_t(2)); })}));
(void)({ const Value t218498 = get(s2_87729, NM(529), SITE(136562)); ({ Arr* t218499 = array(3); t218499->push(add(get(s2_87729, NM(117), SITE(136563)), Value(1.0))); t218499->push(Value(0.0)); spread(t218499, m3_87732); const Value t218499r = invoke(t218498, NM(292), SITE(136564), t218499->a, uint32_t(t218499->n)); keep(t218499); t218499r; }); });
return undefined;
}
// stuck 132517
Value w15095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87760 = c[0]; 
return Value((((!!truthy(get(self, NM(2039), SITE(136751))) && less(get(get(self, NM(2039), SITE(136752)), NM(1874), SITE(136753)), Value(0.0), 1)) || less(get(t_87760, NM(1817), SITE(136754)), Value(0.0), 2)) || less(get(t_87760, NM(1837), SITE(136755)), Value(0.0), 2)));
}
// ahead 134737
Value w15251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_88956 = c[0]; Value FIN_88957 = c[1]; Value end_88958 = c[2]; 
(void)({ const bool t221998 = !!truthy(ve_88956); set(self, NM(2053), Value(t221998), SITE(139815)); t221998; });
if ((!truthy(get(self, NM(2268), SITE(139816))) || !truthy(ve_88956))) {
{
if (truthy(({ const Value t222002 = get(self, NM(1453), SITE(139817)); !truthy(t222002) ? t222002 : Value(!truthy(({ const Value t222001 = ve_88956; !truthy(t222001) ? t222001 : ({ const Value t221999 = get(self, NM(1453), SITE(139818)); ({ const Value t222000[] = {Value((1.0 / 60.0))}; invoke(t221999, NM(438), SITE(139819), t222000, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t222003 = self; invoke(t222003, NM(2269), SITE(139820), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1453), SITE(139821)))) {
{
if (!truthy(get(self, NM(2541), SITE(139822)))) {
(void)({ const Value t222014 = ({ const Value t222012 = ({ const Value t222004 = global(NM(2773), SITE(139823)); ({ const Value t222005[] = {listed({({ const Value t222006 = global(NM(2773), SITE(139824)); ({ const Value t222007[] = {G.ride_exports_3788}; invoke(t222006, NM(2774), SITE(139825), t222007, uint32_t(1)); }); }), ({ const Value t222008 = global(NM(2773), SITE(139826)); ({ const Value t222009[] = {G.meet_exports_3249}; invoke(t222008, NM(2774), SITE(139827), t222009, uint32_t(1)); }); }), ({ const Value t222010 = global(NM(2773), SITE(139828)); ({ const Value t222011[] = {G.crash_exports_3965}; invoke(t222010, NM(2774), SITE(139829), t222011, uint32_t(1)); }); })})}; invoke(t222004, NM(240), SITE(139830), t222005, uint32_t(1)); }); }); ({ const Value t222013[] = {Value(function(w15252, "", 1, {self}, 2)), Value(function(w15253, "", 1, {self}, 2))}; invoke(t222012, NM(1200), SITE(139831), t222013, uint32_t(2)); }); }); set(self, NM(2541), t222014, SITE(139832)); t222014; });
}
return null;
}
}
Value R3_88959 = get(self, NM(69), SITE(139833)); double s2_88960 = (Jround((num(get(ve_88956, NM(64), SITE(139834))) / 100.0)) * 100.0);
if ((((({ Value t222015 = get(R3_88959, NM(67), SITE(139835)); !equal(t222015, get(ve_88956, NM(101), SITE(139836))); }) || !equal(get(R3_88959, NM(64), SITE(139837)), Value(s2_88960))) || !equal(get(R3_88959, NM(1611), SITE(139838)), FIN_88957)) || !equal(get(R3_88959, NM(65), SITE(139839)), end_88958))) {
{
(void)({ const Value t222016 = global(NM(2), SITE(139840)); ({ const Value t222017[] = {R3_88959, made(SHAPE(2101), {get(ve_88956, NM(101), SITE(139841)), Value(s2_88960), FIN_88957, end_88958})}; invoke(t222016, NM(406), SITE(139842), t222017, uint32_t(2)); }); });
Value w_88965 = ({ const Value t222020 = ({ const Value t222018 = self; ({ const Value t222019[] = {get(ve_88956, NM(101), SITE(139843)), made(SHAPE(2102), {Value(s2_88960), FIN_88957, end_88958})}; invoke(t222018, NM(71), SITE(139844), t222019, uint32_t(2)); }); }); set(R3_88959, NM(101), t222020, SITE(139845)); t222020; });
(void)({ const Value t222021 = Value(function(w15254, "", 1, {ve_88956}, 2)); set(w_88965, NM(470), t222021, SITE(139846)); t222021; });
}
}
return get(self, NM(1453), SITE(139847));
}
// clean2 135256
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value v_89203 = c[0]; 
return ({ const Value t222851 = ({ const Value t222849 = ({ const Value t222848 = ({ const Value t222846 = ({ const Value t222844 = Value(toStr(({ const Value t222843 = v_89203; !t222843.none() ? t222843 : TX(26); }))); ({ const Value t222845[] = {regex(TX(13381), "g"), TX(190)}; invoke(t222844, NM(1515), SITE(140666), t222845, uint32_t(2)); }); }); ({ const Value t222847[] = {regex(TX(1378), "g"), TX(190)}; invoke(t222846, NM(1515), SITE(140667), t222847, uint32_t(2)); }); }); invoke(t222848, NM(1037), SITE(140668), nullptr, uint32_t(0)); }); ({ const Value t222850[] = {Value(0.0), Value(G.LONG6_4109)}; invoke(t222849, NM(197), SITE(140669), t222850, uint32_t(2)); }); }); invoke(t222851, NM(1037), SITE(140670), nullptr, uint32_t(0)); });
}
// count 136071
Value w15395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(919), SITE(141499)), NM(3416), SITE(141500)))) {
{
(void)({ const bool t223635 = true; set(get(self, NM(919), SITE(141501)), NM(3416), Value(t223635), SITE(141502)); t223635; });
({ const Value t223636 = self; const Value t223638 = get(t223636, NM(311), SITE(141503)); const double t223639 = (num(t223638) + 1.0); set(t223636, NM(311), Value(t223639), SITE(141504)); t223639; });
}
}
return undefined;
}
// function 136873
Value w15497(const Call& c) { (void)c;     Value e_89730 = c[0]; 
return Value(({ double t224972 = ({ double t224971 = ({ Value t224968 = ({ const Value t224964 = e_89730; ({ const Value t224965[] = {TX(1835)}; invoke(t224964, NM(6), SITE(142770), t224965, uint32_t(1)); }); }); (num(t224968) * num(({ const Value t224966 = e_89730; ({ const Value t224967[] = {Value((-1.0)), Value(4.0)}; invoke(t224966, NM(357), SITE(142771), t224967, uint32_t(2)); }); }))); }); (t224971 * (0.15 + (0.6 * num(({ const Value t224969 = e_89730; ({ const Value t224970[] = {Value(25.0), Value(150.0)}; invoke(t224969, NM(374), SITE(142772), t224970, uint32_t(2)); }); }))))); }); (t224972 * double(less(get(e_89730, NM(167), SITE(142773)), Value(1900.0), 0))); }));
}
// function 136891
Value w15515(const Call& c) { (void)c;     Value e_89748 = c[0]; 
return Value((({ double t225135 = ({ Value t225132 = ({ const Value t225128 = e_89748; ({ const Value t225129[] = {TX(198), TX(1781), TX(13547)}; invoke(t225128, NM(6), SITE(142851), t225129, uint32_t(3)); }); }); (num(t225132) * num(({ Value t225131 = ({ Value t225130 = get(e_89748, NM(3472), SITE(142852)); add(t225130, get(e_89748, NM(3473), SITE(142853))); }); add(t225131, Value((0.2 * num(get(e_89748, NM(231), SITE(142854)))))); }))); }); (t225135 * num(({ const Value t225133 = e_89748; ({ const Value t225134[] = {Value(60.0), Value(185.0)}; invoke(t225133, NM(374), SITE(142855), t225134, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136927
Value w15548(const Call& c) { (void)c;     Value e_89781 = c[0]; 
return Value((({ Value t225390 = ({ const Value t225386 = e_89781; ({ const Value t225387[] = {TX(2031), TX(40), TX(13564)}; invoke(t225386, NM(6), SITE(142980), t225387, uint32_t(3)); }); }); (num(t225390) * num(({ const Value t225388 = e_89781; ({ const Value t225389[] = {Value(0.0), Value(5.0)}; invoke(t225388, NM(357), SITE(142981), t225389, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136966
Value w15584(const Call& c) { (void)c;     Value e_89817 = c[0]; 
return Value(({ Value t225605 = ({ Value t225601 = ({ const Value t225597 = e_89817; ({ const Value t225598[] = {TX(3111), TX(47)}; invoke(t225597, NM(6), SITE(143081), t225598, uint32_t(2)); }); }); add(t225601, Value((0.4 * num(({ const Value t225599 = e_89817; ({ const Value t225600[] = {TX(175)}; invoke(t225599, NM(6), SITE(143082), t225600, uint32_t(1)); }); }))))); }); (num(t225605) * num(({ Value t225604 = ({ Value t225603 = ({ Value t225602 = get(e_89817, NM(3472), SITE(143083)); add(t225602, get(e_89817, NM(3473), SITE(143084))); }); add(t225603, Value((0.35 * num(get(e_89817, NM(300), SITE(143085)))))); }); add(t225604, Value((0.15 * num(get(e_89817, NM(231), SITE(143086)))))); }))); }));
}
// function 137221
Value w15772(const Call& c) { (void)c;     Value e_90013 = c[0]; 
return Value((({ Value t226821 = ({ const Value t226817 = e_90013; ({ const Value t226818[] = {TX(192)}; invoke(t226817, NM(6), SITE(143665), t226818, uint32_t(1)); }); }); (num(t226821) * num(({ const Value t226819 = e_90013; ({ const Value t226820[] = {Value((-5.0)), Value(0.0)}; invoke(t226819, NM(357), SITE(143666), t226820, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137286
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value e_90073 = c[0]; 
return Value(({ double t227220 = ({ double t227218 = ({ double t227215 = ({ Value t227210 = ({ const Value t227206 = e_90073; ({ const Value t227207[] = {Value(125.0), Value(200.0)}; invoke(t227206, NM(374), SITE(143888), t227207, uint32_t(2)); }); }); (num(t227210) * (0.4 + (0.6 * num(({ const Value t227208 = e_90073; ({ const Value t227209[] = {Value(43.0)}; invoke(t227208, NM(24), SITE(143889), t227209, uint32_t(1)); }); }))))); }); (t227215 * num(({ Value t227214 = ({ Value t227211 = get(e_90073, NM(3473), SITE(143890)); add(t227211, get(e_90073, NM(300), SITE(143891))); }); add(t227214, Value((0.3 * num(({ const Value t227212 = e_90073; ({ const Value t227213[] = {Value(20.0), Value(40.0)}; invoke(t227212, NM(357), SITE(143892), t227213, uint32_t(2)); }); }))))); }))); }); (t227218 * num(({ const Value t227216 = e_90073; ({ const Value t227217[] = {TX(198), TX(13551), TX(13547)}; invoke(t227216, NM(6), SITE(143893), t227217, uint32_t(3)); }); }))); }); (t227220 * num(({ const Value t227219[] = {get(e_90073, NM(84), SITE(143894)), Value(10.0), Value(15.0)}; call(G.up4_4166, undefined, t227219, uint32_t(3)); }))); }));
}
// function 137291
Value w15848(const Call& c) { (void)c;     Value e_90089 = c[0]; 
return Value(({ Value t227331 = ({ const Value t227329 = e_90089; ({ const Value t227330[] = {TX(192)}; invoke(t227329, NM(6), SITE(143953), t227330, uint32_t(1)); }); }); (num(t227331) * (equal(get(e_90089, NM(355), SITE(143954)), TX(2069)) ? 0.35 : 1.0)); }));
}
// vacuum 137803
Value w15924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90353 = c[0]; 
Value t_90354 = get(self, NM(104), SITE(144863));
if (truthy(({ const Value t228342 = ({ const bool t228341 = less(get(self, NM(502), SITE(144864)), Value(40.0), 0); t228341 ? Value(t228341) : get(o_90353, NM(2211), SITE(144865)); }); truthy(t228342) ? t228342 : Value(less(get(o_90353, NM(183), SITE(144866)), Value(0.0), 1)); }))) {
{
(void)({ const double t228344 = ({ Value t228343 = get(self, NM(1512), SITE(144867)); Jmax(num(t228343), num(add(t_90354, Value(30.0)))); }); set(self, NM(1512), Value(t228344), SITE(144868)); t228344; });
return undefined;
}
}
if (less(t_90354, get(self, NM(1512), SITE(144869)), 0)) {
return undefined;
}
Value k_90355 = (less(({ const Value t228346 = self; invoke(t228346, NM(1250), SITE(144871), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13623) : (less(({ const Value t228345 = self; invoke(t228345, NM(1250), SITE(144870), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13624) : TX(13625))); Value L2_90356 = ({ const Value t228347 = self; ({ const Value t228348[] = {k_90355}; invoke(t228347, NM(3502), SITE(144872), t228348, uint32_t(1)); }); });
(void)({ const Value t228351 = ({ Value t228350 = add(t_90354, Value(75.0)); add(t228350, Value((150.0 * num(({ const Value t228349 = self; invoke(t228349, NM(1250), SITE(144873), nullptr, uint32_t(0)); }))))); }); set(self, NM(1512), t228351, SITE(144874)); t228351; });
if (!truthy(lengthOf(L2_90356, SITE(144875)))) {
return undefined;
}
Value c2_90357 = element(L2_90356, double(i32(({ Value t228353 = ({ const Value t228352 = self; invoke(t228352, NM(1250), SITE(144876), nullptr, uint32_t(0)); }); (num(t228353) * num(lengthOf(L2_90356, SITE(144877)))); })) | i32(0.0)));
(void)({ Value t228355; t228355 = ({ const Value t228356 = get(self, NM(94), SITE(144878)); const Value t228357 = get(t228356, NM(3430), SITE(144879)); if (t228357.none()) goto L228354; ({ const Value t228358[] = {c2_90357, element(made(SHAPE(2169), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_90355), Value(!equal(k_90355, TX(13623)))}; call(t228357, t228356, t228358, uint32_t(3)); }); }); L228354: t228355; });
(void)({ Value t228360; t228360 = ({ const Value t228361 = self; const Value t228362 = get(t228361, NM(1839), SITE(144880)); if (t228362.none()) goto L228359; ({ const Value t228363[] = {made(SHAPE(2170), {t_90354, c2_90357})}; call(t228362, t228361, t228363, uint32_t(1)); }); }); L228359: t228360; });
return undefined;
}
// function 137886
Value w15931(const Call& c) { (void)c;     Value q2_90391 = c[0]; 
return Value(less(element(q2_90391, 2.0), Value(0.03), 1));
}
// toEar 138664
Value w16018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_90688 = c[0]; Value z_90689 = c[1]; Value who4_90690 = c[2]; 
double d_90691 = Jmax(1.0, Jhypot(num(dx_90688), num(z_90689)));
return Value((!truthy(get(self, NM(336), SITE(146193))) ? (num(dx_90688) / d_90691) : ({ double t229670 = (((-num(get(self, NM(336), SITE(146189)))) * num(z_90689)) / d_90691); (t229670 * num((truthy(who4_90690) ? ({ const Value t229668 = who4_90690; Value t229667 = get(t229668, NM(775), SITE(146190)); if (!truthy(t229667)) { t229667 = Value((less(({ const Value t229669 = self; invoke(t229669, NM(1250), SITE(146192), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t229668, NM(775), t229667, SITE(146191)); } t229667; }) : Value(1.0)))); })));
}
// function 141378
Value w16304(const Call& c) { (void)c;     Value p_92127 = c[0]; Value q2_92128 = c[1]; 
return Value(({ Value t233646 = get(p_92127, NM(64), SITE(149729)); (num(t233646) - num(get(q2_92128, NM(64), SITE(149730)))); }));
}
// pick4 143831
Value w16503(const Call& c) { (void)c;     Value s2_92833 = c[0]; Value a2_92834 = c[1]; 
return element(a2_92834, std::floor(({ double t235973 = f4648(s2_92833); (t235973 * num(lengthOf(a2_92834, SITE(152233)))); })));
}
// say2 143842
Value w16507(const Call& c) { (void)c;     Value s2_92845 = c[0]; Value key7_92846 = c[1]; Value a2_92847 = c[2]; 
double k_92848 = std::floor(({ double t235982 = f4648(s2_92845); (t235982 * num(lengthOf(a2_92847, SITE(152235)))); }));
if ((less(lengthOf(a2_92847, SITE(152236)), Value(1.0), 1) && ({ Value t235983 = element(get(s2_92845, NM(1939), SITE(152237)), key7_92846); equal(t235983, Value(k_92848)); }))) {
(void)(k_92848 = ({ double t235984 = (k_92848 + 1.0); Jmod(t235984, num(lengthOf(a2_92847, SITE(152238)))); }));
}
(void)({ Value t235986 = get(s2_92845, NM(1939), SITE(152239)); ({ const double t235985 = k_92848; put(t235986, key7_92846, Value(t235985)); t235985; }); });
return element(a2_92847, k_92848);
}
// beats 144232
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92985 = c[0]; Value x_92986 = c[1]; Value y_92987 = c[2]; Value bracket_92988 = c[3]; 
return (truthy(get(({ const Value t236215[] = {({ const Value t236216[] = {s2_92985, x_92986, Value(2.0), made(SHAPE(2303), {bracket_92988})}; call(G.theirRun_6248, undefined, t236216, uint32_t(4)); }), ({ const Value t236217[] = {s2_92985, y_92987, Value(2.0), made(SHAPE(2303), {bracket_92988})}; call(G.theirRun_6248, undefined, t236217, uint32_t(4)); }), made(SHAPE(2303), {bracket_92988})}; call(G.decide_6247, undefined, t236215, uint32_t(3)); }), NM(239), SITE(152407))) ? x_92986 : y_92987);
}
// hornsFor 144272
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value i_93010 = c[0]; 
return (truthy(({ const Value t236249[] = {i_93010}; call(G.roadable_4410, undefined, t236249, uint32_t(1)); })) ? ({ const Value t236247 = G.HORNS2_4439; ({ const Value t236248[] = {Value(function(w16588, "", 1, {i_93010}, 2))}; invoke(t236247, NM(4), SITE(152423), t236248, uint32_t(1)); }); }) : Value(array()));
}
// text 144683
Value w16658(const Call& c) { (void)c;      
return TX(13937);
}
// function 146585
Value w16851(const Call& c) { (void)c;     Value c2_93508 = c[0]; 
return get(c2_93508, NM(92), SITE(153674));
}
// function 146659
Value w16872(const Call& c) { (void)c;   const Value s2_93534 = c.fn->held_()[0]; const Value x_93545 = c.fn->held_()[1];  Value r_93546 = c[0]; 
Value m3_93547 = f4757(s2_93534, get(x_93545, NM(117), SITE(153884)), r_93546);
return Value((!truthy(get(m3_93547, NM(833), SITE(153885))) || !truthy(({ const Value t238005 = regex(TX(14230), ""); ({ const Value t238006[] = {get(m3_93547, NM(833), SITE(153886))}; invoke(t238005, NM(196), SITE(153887), t238006, uint32_t(1)); }); }))));
}
// function 146782
Value w16950(const Call& c) { (void)c;   const Value c2_93671 = c.fn->held_()[0]; const Value k_93672 = c.fn->held_()[1]; const bool away3_93674 = truthy(c.fn->held_()[2]);  Value f3_93708 = c[0]; 
return ({ const Value t238809 = listed({TX(2726), TX(2732)}); ({ const Value t238810[] = {Value(function(w16951, "", 1, {f3_93708, c2_93671, k_93672, Value(away3_93674)}, 2))}; invoke(t238809, NM(41), SITE(154695), t238810, uint32_t(1)); }); });
}
// h2 146844
Value w17000(const Call& c) { (void)c;     Value s2_93787 = c[0]; 
return ({ const Value t239096 = Value(toStr(({ const Value t239095 = s2_93787; !t239095.none() ? t239095 : TX(26); }))); ({ const Value t239097[] = {regex(TX(13382), "g"), Value(function(w17001, "", 1, {}, 2))}; invoke(t239096, NM(1515), SITE(155005), t239097, uint32_t(2)); }); });
}
// fuel 147058
Value w17031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93876 = c[0]; 
return Value(({ Value t239411 = get(({ const Value t239406[] = {get(({ Value t239407 = get(get(self, NM(3339), SITE(155414)), NM(1375), SITE(155415)); element(t239407, get(get(r_93876, NM(910), SITE(155416)), NM(92), SITE(155417))); }), NM(1150), SITE(155418))}; call(G.tankOf_112, undefined, t239406, uint32_t(1)); }), NM(260), SITE(155419)); Jmin(num(t239411), num(({ const Value t239410 = get(get(r_93876, NM(910), SITE(155420)), NM(420), SITE(155421)); !t239410.none() ? t239410 : Value((num(get(({ const Value t239408[] = {get(({ Value t239409 = get(get(self, NM(3339), SITE(155422)), NM(1375), SITE(155423)); element(t239409, get(get(r_93876, NM(910), SITE(155424)), NM(92), SITE(155425))); }), NM(1150), SITE(155426))}; call(G.tankOf_112, undefined, t239408, uint32_t(1)); }), NM(260), SITE(155427))) * 0.35)); }))); }));
}
// still 147204
Value w17065(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6306;
}
// function 147754
Value w17084(const Call& c) { (void)c;     Value c2_93996 = c[0]; 
return ({ const Value t239693 = c2_93996; ({ const Value t239694[] = {TX(3535), Value(function(w17085, "", 1, {c2_93996}, 2))}; invoke(t239693, NM(2107), SITE(155811), t239694, uint32_t(2)); }); });
}
// function 147998
Value w17131(const Call& c) { (void)c;   const Value tape2_94098 = c.fn->held_()[0];  Value p2_94128 = c[0]; 
return ({ const Value t240052 = p2_94128; ({ const Value t240053[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_94098, Value(0.0)}; invoke(t240052, NM(108), SITE(156175), t240053, uint32_t(6)); }); });
}
// function 148361
Value w17179(const Call& c) { (void)c;   const Value k_94258 = c.fn->held_()[0]; const Value dB_94259 = c.fn->held_()[1]; const Value at14_94260 = c.fn->held_()[2];  Value t_94261 = c[0]; 
return listed({t_94261, k_94258, dB_94259, at14_94260});
}
// rng3 148588
Value w17237(const Call& c) { (void)c;     Box* s2_94320 = box(c[0]); 
return Value(function(w17238, "", 0, {Value(reinterpret_cast<uint64_t>(s2_94320), 0)}, 2));
}
// function 148767
Value w17255(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94372 = c.fn->held_()[0]; const Value f3_94374 = c.fn->held_()[1]; const Value d_94375 = c.fn->held_()[2]; const double ear_94377 = num(c.fn->held_()[3]);  Value p2_94378 = c[0]; 
return ({ const Value t240669[] = {p2_94378, t_94372, f3_94374, d_94375, Value(1.0), Value(ear_94377)}; call(G.face3_4663, undefined, t240669, uint32_t(6)); });
}
// function 151065
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95092 = c[0]; 
const Value t242593 = c2_95092; needObject(t242593); Value P14_95093 = get(t242593, NM(614), SITE(158104)); Value w_95094 = ({ const Value t242594[] = {TX(2726), get(P14_95093, NM(426), SITE(158105)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242594, uint32_t(3)); }); double x_95095 = (num(get(get(get(P14_95093, NM(6), SITE(158106)), NM(3749), SITE(158107)), NM(0), SITE(158108))) - 0.22);
(void)({ const Value t242597 = ({ const Value t242595 = w_95094; ({ const Value t242596[] = {Value(x_95095), Value(1.1)}; invoke(t242595, NM(898), SITE(158109), t242596, uint32_t(2)); }); }); ({ const Value t242598[] = {Value(1.0)}; invoke(t242597, NM(625), SITE(158110), t242598, uint32_t(1)); }); });
Value t0_95096 = get(w_95094, NM(104), SITE(158111));
(void)({ const Value t242607 = ({ const Value t242605 = ({ const Value t242603 = ({ const Value t242601 = ({ const Value t242599 = w_95094; ({ const Value t242600[] = {TX(173), Value(3.6)}; invoke(t242599, NM(902), SITE(158112), t242600, uint32_t(2)); }); }); ({ const Value t242602[] = {TX(752), Value(1.2)}; invoke(t242601, NM(902), SITE(158113), t242602, uint32_t(2)); }); }); ({ const Value t242604[] = {TX(664), Value(2.6), made(SHAPE(101), {TX(613), TX(14892)})}; invoke(t242603, NM(902), SITE(158114), t242604, uint32_t(3)); }); }); ({ const Value t242606[] = {get(P14_95093, NM(426), SITE(158115)), Value(1.1)}; invoke(t242605, NM(898), SITE(158116), t242606, uint32_t(2)); }); }); invoke(t242607, NM(65), SITE(158117), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95094, NM(104), SITE(158118)), Value(array()), listed({listed({add(t0_95096, Value(0.2)), TX(921), Value(2.0), Value(0.9)}), listed({add(t0_95096, Value(3.5)), TX(14818), Value(2.0), Value(0.9)})}), Value(function(w17571, "at", 1, {w_95094, t0_95096}, 2))});
}
// function 151099
Value w17584(const Call& c) { Globals& G = *now_; (void)c;     Value __95124 = c[0]; Value n3_95125 = c[1]; 
return listed({Value((std::cos(((num(n3_95125) * num(G.TAU72_4719)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_95125) * num(G.TAU72_4719)) / 6.0)) * 0.026))});
}
// function 151478
Value w17649(const Call& c) { (void)c;   const Value u_95271 = c.fn->held_()[0];  Value p_95272 = c[0]; 
return ({ const Value t243191 = p_95272; ({ const Value t243192[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(15054), Value((0.5 * std::sin((num(u_95271) * M_PI)))), TX(76)}), Value(0.0)}; invoke(t243191, NM(94), SITE(158473), t243192, uint32_t(5)); }); });
}
// state 151563
Value w17661(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// on8 152484
Value w17748(const Call& c) { (void)c;     Value t_95568 = c[0]; Value a2_95569 = c[1]; Value b_95570 = c[2]; 
return Value((less(t_95568, a2_95569, 3) && less(t_95568, b_95570, 0)));
}
// function 153260
Value w17795(const Call& c) { (void)c;   const double a2_95679 = num(c.fn->held_()[0]);  Value p_95691 = c[0]; 
return ({ const Value t244001 = p_95691; ({ const Value t244002[] = {Value((a2_95679 - 0.7)), Value(0.0), Value(function(w17796, "", 1, {}, 2))}; invoke(t244001, NM(410), SITE(158975), t244002, uint32_t(3)); }); });
}
// echoOf 153659
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_95975 = c[0]; 
return (truthy(element(G.ROOMS3_4875, kind3_95975)) ? kind3_95975 : ({ const Value t244670 = element(G.SAME2_4873, kind3_95975); truthy(t244670) ? t244670 : TX(2693); }));
}
// clock3 153869
Value w17935(const Call& c) { (void)c;      
return Value((num(({ const Value t244967 = global(NM(1009), SITE(159786)); invoke(t244967, NM(919), SITE(159787), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 154090
Value w17966(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96125 = c[0]; 
return add(v_96125, get(self, NM(906), SITE(159943)));
}
// floor9 154696
Value f18048(Value f3_96380, Value p_96363, Value X_96364, Value V3_96343) { 
return ({ const Value t246424 = p_96363; ({ const Value t246425[] = {({ const Value t246426[] = {Value(0.0)}; call(X_96364, undefined, t246426, uint32_t(1)); }), get(V3_96343, NM(33), SITE(161213)), f3_96380}; invoke(t246424, NM(6), SITE(161214), t246425, uint32_t(3)); }); });
}
Value w18048(const Call& c) { (void)c; const Value p_96363 = c.fn->held_()[0]; const Value X_96364 = c.fn->held_()[1]; const Value V3_96343 = c.fn->held_()[2]; return Value(f18048(c[0], p_96363, X_96364, V3_96343)); }
// smoke 154868
Value w18076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96479 = c[0]; Value V3_96480 = c[1]; Value q2_96481 = c[2]; 
Value k_96482 = get(V3_96480, NM(117), SITE(161397)); Value G15_96483 = get(self, NM(404), SITE(161398)); Value all6_96484 = ({ const Value t246574[] = {get(get(self, NM(529), SITE(161399)), NM(92), SITE(161400))}; call(G.pipesOf2_1428, undefined, t246574, uint32_t(1)); }); Value up6_96485 = ({ const Value t246575[] = {get(get(self, NM(529), SITE(161401)), NM(92), SITE(161402))}; call(G.stubs_1429, undefined, t246575, uint32_t(1)); });
{ double n3_96486 = 0.0;
for (; ({ double t246577 = n3_96486; (t246577 < (truthy(up6_96485) ? 18.0 : 9.0)); }); (n3_96486 = (n3_96486 + 1.0))) {
{
Value E2_96487 = (truthy(up6_96485) ? element(all6_96484, ({ double t246578 = n3_96486; Jmod(t246578, num(lengthOf(all6_96484, SITE(161403)))); })) : ({ Value t246580; t246580 = ({ const Value t246581 = all6_96484; if (t246581.none()) goto L246579; element(t246581, 0.0); }); L246579: t246580; })); Value ex_96488 = (truthy(E2_96487) ? get(E2_96487, NM(0), SITE(161404)) : get(G15_96483, NM(514), SITE(161405))); Value ey_96489 = (truthy(E2_96487) ? get(E2_96487, NM(33), SITE(161406)) : Value(0.3));
double f3_96490 = ({ double t246582 = (num(get(q2_96481, NM(104), SITE(161407))) * 0.55); (t246582 - ((truthy(up6_96485) ? double(i32(n3_96486) >> (u32(1.0) & 31)) : n3_96486) * 0.09)); });
if (((f3_96490 < 0.0) || (f3_96490 > 1.4))) {
continue;
}
(void)({ double t246587 = ({ Value t246585 = ({ const Value t246583 = V3_96480; ({ const Value t246584[] = {ex_96488}; invoke(t246583, NM(90), SITE(161408), t246584, uint32_t(1)); }); }); (num(t246585) - ((0.15 + (f3_96490 * 1.1)) * num(k_96482))); }); double t246588 = ({ Value t246586 = get(V3_96480, NM(33), SITE(161409)); (num(t246586) - (num(add(ey_96489, Value((f3_96490 * 0.55)))) * num(k_96482))); }); double t246589 = ((0.1 + (f3_96490 * 0.42)) * num(k_96482)); Value t246590 = listed({Value(190.0), Value(192.0), Value(190.0)}); f55(x_96479, Value(t246587), Value(t246588), t246589, t246590, Value((0.5 * (1.0 - (f3_96490 / 1.4)))), Value(n3_96486)); });
}
} }
return undefined;
}
// function 154967
Value w18103(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96538 = c[0]; 
(void)({ const Value t246736 = e_96538; invoke(t246736, NM(3380), SITE(161526), nullptr, uint32_t(0)); });
if (truthy(get(e_96538, NM(1068), SITE(161527)))) {
{
Value r_96539 = ({ const Value t246737 = get(self, NM(110), SITE(161528)); invoke(t246737, NM(36), SITE(161529), nullptr, uint32_t(0)); });
(void)({ const Value t246738 = get(self, NM(337), SITE(161530)); ({ const Value t246739[] = {Value(({ Value t246740 = get(e_96538, NM(2426), SITE(161531)); (num(t246740) - num(get(r_96539, NM(37), SITE(161532)))); })), Value(({ Value t246741 = get(e_96538, NM(2250), SITE(161533)); (num(t246741) - num(get(r_96539, NM(38), SITE(161534)))); }))}; invoke(t246738, NM(3801), SITE(161535), t246739, uint32_t(2)); }); });
}
} else {
(void)({ const Value t246742 = get(self, NM(337), SITE(161536)); invoke(t246742, NM(474), SITE(161537), nullptr, uint32_t(0)); });
}
(void)({ const bool t246743 = true; set(self, NM(1254), Value(t246743), SITE(161538)); t246743; });
(void)({ const Value t246744 = self; invoke(t246744, NM(1880), SITE(161539), nullptr, uint32_t(0)); });
return undefined;
}
// play 155620
Value w18215(const Call& c) { (void)c;   const Value d_96813 = c.fn->held_()[0];  Value c2_96817 = c[0]; 
return f5597(c2_96817, d_96813);
}
// function 156292
Value w18309(const Call& c) { (void)c;   const Value p_97183 = c.fn->held_()[0];  Value q2_97201 = c[0]; Value n3_97202 = c[1]; 
(void)({ const Value t248298 = p_97183; ({ const Value t248299[] = {get(q2_97201, NM(200), SITE(162624)), Value((num(lengthOf(get(q2_97201, NM(1369), SITE(162625)), SITE(162626))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t248298, NM(289), SITE(162627), t248299, uint32_t(4)); }); });
(void)({ const Value t248300 = p_97183; ({ const Value t248301[] = {get(q2_97201, NM(92), SITE(162628)), get(q2_97201, NM(0), SITE(162629)), Value(0.0), Value(1.0), made(SHAPE(786), {get(q2_97201, NM(1002), SITE(162630)), Value(2.0)})}; invoke(t248300, NM(910), SITE(162631), t248301, uint32_t(5)); }); });
return undefined;
}
// live 156511
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value p_97308 = c[0]; Value c2_97309 = c[1]; 
if (({ Value t248651 = get(c2_97309, NM(104), SITE(162839)); less(t248651, Value(G.COME_5010), 2); })) {
return undefined;
}
Value w_97310 = ({ const Value t248652 = G.bank5_5017; ({ const Value t248653[] = {c2_97309}; invoke(t248652, NM(1180), SITE(162840), t248653, uint32_t(1)); }); }); double at14_97311 = ({ Value t248654 = get(w_97310, NM(90), SITE(162841)); (num(t248654) - num(get(G.TRUCK2_5015, NM(979), SITE(162842)))); }); double a2_97312 = std::asin(num(({ const Value t248655[] = {Value(({ Value t248656 = get(w_97310, NM(616), SITE(162843)); (num(t248656) / num(get(w_97310, NM(1099), SITE(162844)))); }))}; call(G.clamp46_4968, undefined, t248655, uint32_t(1)); }))); double rear2_97313 = ({ double t248658 = ({ Value t248657 = (truthy(get(w_97310, NM(450), SITE(162847))) ? get(w_97310, NM(100), SITE(162845)) : get(w_97310, NM(90), SITE(162846))); (num(t248657) - num(get(G.TRUCK2_5015, NM(979), SITE(162848)))); }); (t248658 - (num(get(w_97310, NM(1099), SITE(162849))) * std::cos(a2_97312))); }); Value r_97314 = get(element(get(get(w_97310, NM(1369), SITE(162850)), NM(557), SITE(162851)), 0.0), NM(108), SITE(162852)); double y_97315 = (-0.42);
(void)({ const Value t248659 = p_97308; ({ const Value t248660[] = {Value(0.0), Value(y_97315), Value(function(w18338, "", 1, {w_97310, Value(rear2_97313), r_97314, Value(a2_97312), c2_97309}, 2))}; invoke(t248659, NM(410), SITE(162853), t248660, uint32_t(3)); }); });
return undefined;
}
// veil 157103
Value w18399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97550 = c[0]; Value V3_97551 = c[1]; 
double a2_97552 = (1.0 - std::fabs(((num(m3_97550) * 2.0) - 1.0)));
(void)({ Value t249473 = get(self, NM(0), SITE(163646)); ({ const Value t249472 = glue({TX(15527), ({ const Value t249470 = Value(a2_97552); ({ const Value t249471[] = {Value(3.0)}; invoke(t249470, NM(157), SITE(163645), t249471, uint32_t(1)); }); }), TX(76)}); set(t249473, NM(49), t249472, SITE(163647)); t249472; }); });
(void)({ const Value t249474 = get(self, NM(0), SITE(163648)); ({ const Value t249475[] = {get(V3_97551, NM(0), SITE(163649)), get(V3_97551, NM(33), SITE(163650)), get(V3_97551, NM(30), SITE(163651)), get(V3_97551, NM(167), SITE(163652))}; invoke(t249474, NM(243), SITE(163653), t249475, uint32_t(4)); }); });
return undefined;
}
// at14 157472
Value f18462(double v_97877, Value x02_97853, Value x12_97855, Value y02_97854, Value y12_97856) { Globals& G = *now_; 
return listed({({ const Value t250130[] = {x02_97853, x12_97855, Value(v_97877)}; call(G.mix35_5025, undefined, t250130, uint32_t(3)); }), ({ const Value t250131[] = {y02_97854, y12_97856, Value(v_97877)}; call(G.mix35_5025, undefined, t250131, uint32_t(3)); })});
}
// put 157761
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_97970 = c[0]; 
Value say5_97971 = glue({(truthy(lengthOf(get(d_97970, NM(1949), SITE(164323)), SITE(164324))) ? add(({ const Value t250377 = ({ const Value t250375 = get(d_97970, NM(1949), SITE(164320)); ({ const Value t250376[] = {Value(function(w18497, "", 1, {d_97970}, 2))}; invoke(t250375, NM(41), SITE(164321), t250376, uint32_t(1)); }); }); ({ const Value t250378[] = {TX(2701)}; invoke(t250377, NM(42), SITE(164322), t250378, uint32_t(1)); }); }), TX(2606)) : TX(26)), TX(15631), ({ const Value t250379 = d_97970; ({ const Value t250380[] = {get(d_97970, NM(919), SITE(164325))}; invoke(t250379, NM(864), SITE(164326), t250380, uint32_t(1)); }); })});
(void)({ const Value t250381 = get(self, NM(212), SITE(164327)); ({ const Value t250382[] = {TX(4460), say5_97971}; invoke(t250381, NM(2249), SITE(164328), t250382, uint32_t(2)); }); });
if (({ Value t250386 = ({ Value t250384; t250384 = ({ const Value t250385 = get(self, NM(766), SITE(164329)); if (t250385.none()) goto L250383; get(t250385, NM(179), SITE(164330)); }); L250383: t250384; }); equal(t250386, get(d_97970, NM(179), SITE(164331))); })) {
{
(void)({ const Value t250387 = d_97970; set(self, NM(766), t250387, SITE(164332)); t250387; });
(void)({ const Value t250388 = self; invoke(t250388, NM(2180), SITE(164333), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t250389 = self; ({ const Value t250390[] = {d_97970, ({ Value t250392 = get(d_97970, NM(80), SITE(164334)); f5637(t250392, ({ const Value t250391[] = {get(d_97970, NM(1949), SITE(164335))}; call(G.slipsOf_5067, undefined, t250391, uint32_t(1)); })); }), lengthOf(get(d_97970, NM(1949), SITE(164336)), SITE(164337))}; invoke(t250389, NM(1169), SITE(164338), t250390, uint32_t(3)); }); });
return undefined;
}
// pack 157880
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98030 = c[0]; Value a2_98031 = c[1]; Value b_98032 = c[2]; Value n3_98033 = c[3]; Value held6_98034 = c[4]; 
(void)({ const Value t250595 = p_98030; ({ const Value t250596[] = {Value((num(a2_98031) - 0.078)), b_98032, Value(0.156), Value(0.021), ({ const Value t250597 = p_98030; ({ const Value t250598[] = {Value(0.0), b_98032, Value(0.0), add(b_98032, Value(0.021)), listed({Value(0.0), TX(15665)}), listed({Value(1.0), TX(15666)})}; invoke(t250597, NM(201), SITE(164491), t250598, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t250595, NM(108), SITE(164492), t250596, uint32_t(8)); }); });
{ double i_98035 = 1.0;
for (; (i_98035 < 5.0); (i_98035 = (i_98035 + 1.0))) {
(void)({ const Value t250600 = p_98030; ({ const Value t250601[] = {listed({listed({Value((num(a2_98031) - 0.075)), add(b_98032, Value((i_98035 * 0.0042)))}), listed({add(a2_98031, Value(0.075)), add(b_98032, Value((i_98035 * 0.0042)))})}), TX(15667), Value(0.0008)}; invoke(t250600, NM(168), SITE(164493), t250601, uint32_t(3)); }); });
} }
(void)({ const Value t250602 = p_98030; ({ const Value t250603[] = {Value(({ double t250605 = (num(a2_98031) - 0.012); (t250605 + (truthy(held6_98034) ? 0.0 : ((num(({ const Value t250604[] = {Value(9.0), n3_98033}; call(G.hash_29, undefined, t250604, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_98032) - 0.001)), Value(0.02), Value(0.023), TX(15668), TX(15669), Value(0.002), Value(0.001)}; invoke(t250602, NM(108), SITE(164494), t250603, uint32_t(8)); }); });
return undefined;
}
// function 158745
Value w18628(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98544 = c.fn->held_()[0]; const Value h4_98545 = c.fn->held_()[1]; const Value c2_98546 = c.fn->held_()[2];  Value p2_98548 = c[0]; 
(void)({ const Value t251819 = p2_98548; ({ const Value t251820[] = {Value(0.0), Value(0.0), w_98544, h4_98545, c2_98546, G.INK21_5095, Value(0.004)}; invoke(t251819, NM(108), SITE(165139), t251820, uint32_t(7)); }); });
(void)({ const Value t251821[] = {(truthy(get(p2_98548, NM(410), SITE(165140))) ? p2_98548 : p2_98548), Value(0.03), Value((num(h4_98545) - 0.06)), Value((num(w_98544) - 0.07)), Value(4.0)}; call(G.lines2_5127, undefined, t251821, uint32_t(5)); });
(void)({ const Value t251822 = p2_98548; ({ const Value t251823[] = {Value((num(w_98544) / 2.0)), Value((num(h4_98545) - 0.015)), Value(0.012), TX(15307), Value(0.0)}; invoke(t251822, NM(94), SITE(165141), t251823, uint32_t(5)); }); });
return undefined;
}
// live 158751
Value w18629(const Call& c) { Globals& G = *now_; (void)c;     Value p_98549 = c[0]; Value t_98550 = c[1]; 
double f3_98551 = ({ double t251825 = (0.05 * num(({ const Value t251824[] = {Value((num(t_98550) * 2.3))}; call(G.sin9_5100, undefined, t251824, uint32_t(1)); }))); (t251825 * (less(t_98550, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t251826 = p_98549; ({ const Value t251827[] = {Value(2.13), Value(0.96), Value(function(w18630, "", 1, {Value(f3_98551)}, 2)), Value((-0.02))}; invoke(t251826, NM(410), SITE(165142), t251827, uint32_t(4)); }); });
(void)({ const Value t251828[] = {p_98549, t_98550, TX(2726), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t251829 = object(3); t251829->put(NM(96), Value((-1.0))); t251829->put(NM(95), (less(t_98550, Value(4.0), 0) ? TX(51) : TX(459))); copyInto(t251829, (less(t_98550, Value(4.0), 1) ? made(SHAPE(840), {made(SHAPE(2418), {listed({({ const Value t251830[] = {Value(0.1), Value(0.5), ({ const Value t251831[] = {t_98550, Value(4.0), Value(4.5)}; call(G.st3_5052, undefined, t251831, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251830, uint32_t(3)); }), ({ const Value t251832[] = {Value((-0.4)), Value((-0.22)), ({ const Value t251833[] = {t_98550, Value(4.0), Value(4.5)}; call(G.st3_5052, undefined, t251833, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251832, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t251829}; })}; call(G.walk3_5106, undefined, t251828, uint32_t(5)); });
return undefined;
}
// lend 159033
Value w18681(const Call& c) { (void)c;     Value q2_98676 = c[0]; 
return made(SHAPE(2568), {Value(10.2), Value(8.2), listed({TX(3112), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4144), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4122), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3682), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4161), Value((-8.0)), Value(0.3)})}), Value(function(w18682, "live", 2, {q2_98676}, 2))});
}
// back 159473
Value w18757(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_98861 = truthy(c.fn->held_()[0]);  Value p_98868 = c[0]; Value w_98869 = c[1]; Value h4_98870 = c[2]; 
(void)({ const Value t252724 = p_98868; ({ const Value t252725[] = {Value((-0.1)), Value((-0.1)), add(w_98869, Value(0.2)), add(h4_98870, Value(0.2)), TX(15933), Value(0.0)}; invoke(t252724, NM(108), SITE(165478), t252725, uint32_t(6)); }); });
{ double a2_98871 = 0.0; double n3_98872 = 0.0;
for (; less(Value(a2_98871), w_98869, 0); (n3_98872 = (n3_98872 + 1.0))) {
{
double b_98873 = (0.15 + (num(({ const Value t252727[] = {Value(n3_98872), Value(1.0)}; call(G.hash_29, undefined, t252727, uint32_t(2)); })) * 0.06));
(void)({ const Value t252728 = p_98868; ({ const Value t252729[] = {Value(a2_98871), Value(0.0), Value((b_98873 - 0.008)), h4_98870, glue({TX(2366), Value(double(i32((92.0 + (num(({ const Value t252730[] = {Value(n3_98872), Value(2.0)}; call(G.hash_29, undefined, t252730, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t252731[] = {Value(n3_98872), Value(2.0)}; call(G.hash_29, undefined, t252731, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t252732[] = {Value(n3_98872), Value(2.0)}; call(G.hash_29, undefined, t252732, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t252728, NM(108), SITE(165479), t252729, uint32_t(6)); }); });
(void)(a2_98871 = (a2_98871 + b_98873));
}
} }
(void)({ const Value t252733 = p_98868; ({ const Value t252734[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_98870, TX(3755), Value(0.0)}; invoke(t252733, NM(108), SITE(165480), t252734, uint32_t(6)); }); });
for (Walk t252735(listed({Value(0.5), Value(1.5)})); t252735.next();) { Value y_98874 = t252735.now();
(void)({ const Value t252736 = p_98868; ({ const Value t252737[] = {Value((-0.1)), y_98874, add(w_98869, Value(0.2)), Value(0.08), TX(15934), Value(0.0)}; invoke(t252736, NM(108), SITE(165481), t252737, uint32_t(6)); }); });
}
if (T4_98861) {
{
(void)({ const Value t252738 = p_98868; ({ const Value t252739[] = {Value(0.25), Value(0.0), Value(1.5), h4_98870, TX(15935), G.INK21_5095}; invoke(t252738, NM(108), SITE(165482), t252739, uint32_t(6)); }); });
(void)({ const Value t252740 = p_98868; ({ const Value t252741[] = {Value(0.25), Value(0.7), Value(1.5), h4_98870, TX(15936), Value(0.0)}; invoke(t252740, NM(108), SITE(165483), t252741, uint32_t(6)); }); });
(void)({ const Value t252742 = p_98868; ({ const Value t252743[] = {Value(0.2), Value(0.0), Value(0.1), h4_98870, TX(6535)}; invoke(t252742, NM(108), SITE(165484), t252743, uint32_t(5)); }); });
(void)({ const Value t252744 = p_98868; ({ const Value t252745[] = {Value(1.72), Value(0.0), Value(0.1), h4_98870, TX(6535)}; invoke(t252744, NM(108), SITE(165485), t252745, uint32_t(5)); }); });
{ double i_98875 = 0.0;
for (; (i_98875 < 26.0); (i_98875 = (i_98875 + 1.0))) {
(void)({ const Value t252747 = p_98868; ({ const Value t252748[] = {listed({listed({Value((0.3 + (num(({ const Value t252749[] = {Value(i_98875), Value(3.0)}; call(G.hash_29, undefined, t252749, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t252750[] = {Value(i_98875), Value(3.0)}; call(G.hash_29, undefined, t252750, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t252751[] = {Value(i_98875), Value(4.0)}; call(G.hash_29, undefined, t252751, uint32_t(2)); })))))})}), TX(15011), Value(0.012)}; invoke(t252747, NM(168), SITE(165486), t252748, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t252752 = p_98868; ({ const Value t252753[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(6535)}; invoke(t252752, NM(108), SITE(165487), t252753, uint32_t(5)); }); });
{ double i_98876 = 0.0;
for (; (i_98876 < 6.0); (i_98876 = (i_98876 + 1.0))) {
{
(void)({ const Value t252755 = p_98868; ({ const Value t252756[] = {Value((4.76 + (i_98876 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4085), G.INK21_5095, Value(0.01)}; invoke(t252755, NM(108), SITE(165488), t252756, uint32_t(7)); }); });
(void)({ const Value t252757 = p_98868; ({ const Value t252758[] = {Value((4.8 + (i_98876 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(15020), Value(0.0)}; invoke(t252757, NM(108), SITE(165489), t252758, uint32_t(6)); }); });
}
} }
(void)({ const Value t252759[] = {p_98868, w_98869, TX(15937), Value(0.06)}; call(G.tarmac2_5116, undefined, t252759, uint32_t(4)); });
return undefined;
}
// season 160318
Value w18959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99301 = c[0]; 
Value g_99302 = element(get(v_99301, NM(1883), SITE(166968)), 0.0); Value main_99303 = ({ const Value t254227 = get(g_99302, NM(1879), SITE(166969)); ({ const Value t254228[] = {Value(function(w18960, "", 1, {}, 2))}; invoke(t254227, NM(332), SITE(166970), t254228, uint32_t(1)); }); });
return made(SHAPE(2620), {get(v_99301, NM(1865), SITE(166971)), TX(16192), glue({({ const Value t254229 = self; invoke(t254229, NM(317), SITE(166972), nullptr, uint32_t(0)); }), TX(16084), ({ const Value t254230[] = {get(v_99301, NM(60), SITE(166973))}; call(G.h3_5140, undefined, t254230, uint32_t(1)); }), TX(16168), ({ const Value t254231 = self; ({ const Value t254232[] = {g_99302, ({ const Value t254233 = get(g_99302, NM(1879), SITE(166974)); ({ const Value t254234[] = {Value(function(w18961, "", 1, {main_99303}, 2))}; invoke(t254233, NM(4), SITE(166975), t254234, uint32_t(1)); }); })}; invoke(t254231, NM(212), SITE(166976), t254232, uint32_t(2)); }); }), TX(16179), ({ const Value t254237 = ({ const Value t254235 = get(v_99301, NM(1882), SITE(166977)); ({ const Value t254236[] = {Value(function(w18962, "", 1, {}, 2))}; invoke(t254235, NM(41), SITE(166978), t254236, uint32_t(1)); }); }); ({ const Value t254238[] = {TX(26)}; invoke(t254237, NM(42), SITE(166979), t254238, uint32_t(1)); }); }), TX(16180)}), (truthy(main_99303) ? ({ const Value t254239 = self; ({ const Value t254240[] = {main_99303, get(main_99303, NM(456), SITE(166980))}; invoke(t254239, NM(1889), SITE(166981), t254240, uint32_t(2)); }); }) : TX(26))});
}
// function 160319
Value w18960(const Call& c) { (void)c;     Value c2_99304 = c[0]; 
return get(c2_99304, NM(1889), SITE(166982));
}
// function 160361
Value w18978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99332 = c[0]; 
return ({ const Value t254411 = self; ({ const Value t254412[] = {c2_99332}; invoke(t254411, NM(1363), SITE(167146), t254412, uint32_t(1)); }); });
}
// pick6 161652
Value w19135(const Call& c) { (void)c;     Value k_99482 = c[0]; Value o_99483 = c[1]; Value on13_99484 = c[2]; 
Value q2_99485 = f4381(o_99483, MISSING);
return glue({TX(16335), get(q2_99485, NM(46), SITE(167906)), TX(4440), ({ const Value t255222 = ({ const Value t255220 = get(q2_99485, NM(168), SITE(167907)); ({ const Value t255221[] = {Value(function(w19136, "", 2, {k_99482, on13_99484, q2_99485}, 2))}; invoke(t255220, NM(41), SITE(167908), t255221, uint32_t(1)); }); }); ({ const Value t255223[] = {TX(26)}; invoke(t255222, NM(42), SITE(167909), t255223, uint32_t(1)); }); }), TX(4426)});
}
// level 162234
Value w19274(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(401), SITE(168636));
}
// function 162451
Value w19354(const Call& c) { (void)c;     Value b_99702 = c[0]; 
return get(get(b_99702, NM(2256), SITE(168824)), NM(898), SITE(168825));
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f40, "townfolk.js:62 limb6"},
{(const void*)w70, "shadows.js:40 function"},
{(const void*)w89, "leafwork.js:36 function"},
{(const void*)w143, "waterface.js:22 function"},
{(const void*)f197, "alpsview.js:13 chalet"},
{(const void*)w225, "window.js:9 function"},
{(const void*)f236, "germanyland.js:81 hut2"}, {(const void*)w236, "germanyland.js:81 hut2"},
{(const void*)w292, "road.js:129 function"},
{(const void*)w312, "road.js:146 function"},
{(const void*)f379, "road.js:182 regionOf"}, {(const void*)w379, "road.js:182 regionOf"},
{(const void*)f503, "figure.js:154 disc"}, {(const void*)w503, "figure.js:154 disc"},
{(const void*)w723, "stationroom.js:15 function"},
{(const void*)w871, "stationlocal.js:60 function"},
{(const void*)w970, "stationlocal.js:122 function"},
{(const void*)w972, "stationlocal.js:122 function"},
{(const void*)w1000, "stationlocal.js:137 function"},
{(const void*)w1006, "stationlocal.js:139 function"},
{(const void*)w1020, "stationlocal.js:149 function"},
{(const void*)g1048, "stationwild.js:10 panic"}, {(const void*)w1048, "stationwild.js:10 panic"},
{(const void*)g1260, "stationrest.js:70 function"}, {(const void*)w1260, "stationrest.js:70 function"},
{(const void*)w1359, "stationmoon.js:17 function"},
{(const void*)w1429, "stationway.js:37 touch"},
{(const void*)w1488, "carforms.js:393 function"},
{(const void*)f1494, "bodylight.js:22 build2"},
{(const void*)w1622, "carart.js:1403 function"},
{(const void*)f1676, "clouds.js:185 spot6"},
{(const void*)f1797, "roadpaint.js:22 wash4"},
{(const void*)f1860, "roadpaint.js:82 run9"},
{(const void*)f1875, "roadpaint.js:96 crossings"},
{(const void*)f2014, "roadview.js:430 r"}, {(const void*)w2014, "roadview.js:430 r"},
{(const void*)f2030, "roadview.js:466 littles13"},
{(const void*)w2098, "roadview.js:599 function"},
{(const void*)f2109, "roadview.js:624 lum2"},
{(const void*)f2192, "roadview.js:184 seaAt"}, {(const void*)w2192, "roadview.js:184 seaAt"},
{(const void*)w2216, "roadview.js:268 draw"},
{(const void*)f2218, "roadview.js:272 shoreFrom"},
{(const void*)f2299, "alpsland.js:41 Yb"}, {(const void*)w2299, "alpsland.js:41 Yb"},
{(const void*)f2302, "alpsland.js:42 long3"},
{(const void*)w2340, "nevadaview.js:110 function"},
{(const void*)w2359, "nevadaview.js:131 function"},
{(const void*)f2407, "nevadaland.js:86 roof4"},
{(const void*)w2483, "nevadacity.js:132 function"},
{(const void*)f2490, "nevadacity.js:150 carpet"},
{(const void*)w2510, "nevadacity.js:161 function"},
{(const void*)w2597, "stalls.js:55 function"},
{(const void*)f2695, "asiaview.js:410 ok2"},
{(const void*)f2761, "africaplaces.js:48 lit6"},
{(const void*)f2817, "floridaview.js:106 pools"},
{(const void*)w2824, "floridaview.js:214 function"},
{(const void*)f2860, "floridaplaces.js:56 r"},
{(const void*)f2875, "floridaplaces.js:83 either3"},
{(const void*)w3013, "mooncity.js:108 function"},
{(const void*)w3016, "mooncity.js:110 function"},
{(const void*)f3030, "mooncity.js:116 table8"},
{(const void*)w3128, "mooncity.js:231 function"},
{(const void*)w3277, "dreamview.js:172 function"},
{(const void*)f3382, "japantokyo.js:143 cornershrine"},
{(const void*)f3400, "japantokyo.js:173 top2"},
{(const void*)f3462, "japantowns.js:31 posthouse"},
{(const void*)f3606, "coarse.js:63 e"}, {(const void*)w3606, "coarse.js:63 e"},
{(const void*)f3726, "mend.js:14 tint4"},
{(const void*)f3950, "meet.js:8 height"}, {(const void*)w3950, "meet.js:8 height"},
{(const void*)w3970, "meet.js:47 function"},
{(const void*)f3996, "meet.js:88 at14"},
{(const void*)f4001, "meet.js:95 Q"},
{(const void*)w4037, "tokyo.js:36 function"},
{(const void*)w4115, "skin.js:27 function"},
{(const void*)w4206, "solid.js:64 function"},
{(const void*)w4243, "solid.js:78 function"},
{(const void*)w4306, "traffic.js:28 function"},
{(const void*)w4328, "traffic.js:153 front"},
{(const void*)w4329, "traffic.js:153 function"},
{(const void*)f4335, "traffic.js:347 wallfront"},
{(const void*)f4347, "traffic.js:395 stern"},
{(const void*)f4364, "traffic.js:678 brush"},
{(const void*)f4374, "out.js:79 s2"},
{(const void*)w4394, "moonview.js:28 function"},
{(const void*)w4534, "builder.js:31 function"},
{(const void*)w4756, "career.js:645 function"},
{(const void*)w4769, "career.js:672 function"},
{(const void*)w4783, "career.js:699 function"},
{(const void*)f4795, "career.js:735 drop3"},
{(const void*)w4860, "career.js:861 function"},
{(const void*)w4876, "career.js:884 view9"},
{(const void*)w5070, "shopollie.js:129 function"},
{(const void*)f5094, "shopdrive.js:17 plan6"}, {(const void*)w5094, "shopdrive.js:17 plan6"},
{(const void*)w5110, "shopdrive.js:36 function"},
{(const void*)f5138, "shophome.js:13 plan7"}, {(const void*)w5138, "shophome.js:13 plan7"},
{(const void*)f5295, "shopshed.js:214 cooks"}, {(const void*)w5295, "shopshed.js:214 cooks"},
{(const void*)w5308, "shopshed.js:224 at"},
{(const void*)f5320, "shopshed.js:237 slide3"},
{(const void*)w5345, "shopshed.js:263 function"},
{(const void*)w5375, "shopshed.js:285 view"},
{(const void*)w5385, "shopshed.js:296 function"},
{(const void*)w5456, "shopacts.js:62 draw"},
{(const void*)w5486, "shopacts.js:105 function"},
{(const void*)w5521, "shoplines.js:39 function"},
{(const void*)f5523, "shoplife.js:63 weeks3"},
{(const void*)w5636, "shopfilm.js:59 function"},
{(const void*)f5661, "main.js:93 tryOut"},
{(const void*)w5662, "main.js:95 function"},
{(const void*)w5782, "beat.js:11 function"},
{(const void*)w5813, "roadshape.js:45 wantOf"},
{(const void*)w5832, "motion.js:47 step"},
{(const void*)w5833, "motion.js:72 both"},
{(const void*)w5977, "draw.js:253 function"},
{(const void*)f5980, "dials2.js:7 vmax"},
{(const void*)w5993, "dials2.js:26 back"},
{(const void*)w6041, "dials2.js:164 function"},
{(const void*)w6065, "dials2.js:223 function"},
{(const void*)f6177, "dials.js:52 z"},
{(const void*)w6189, "dials.js:69 function"},
{(const void*)w6408, "built.js:11 lookOf"},
{(const void*)w6471, "form.js:42 stroke"},
{(const void*)w6588, "germanchurches.js:36 draw"},
{(const void*)w6666, "alpsview.js:33 function"},
{(const void*)w6708, "alpsview.js:79 function"},
{(const void*)w6727, "alpsview.js:128 woodpile"},
{(const void*)w6822, "germanysights.js:110 sailboats"},
{(const void*)w6853, "germanysights.js:180 function"},
{(const void*)w6886, "germanyland.js:48 shed"},
{(const void*)w7086, "roadcars.js:68 caravan"},
{(const void*)w7128, "roadhorn.js:69 function"},
{(const void*)w7135, "roadfast.js:7 cop"},
{(const void*)w7257, "roadroom.js:49 most"},
{(const void*)w7299, "roadhand.js:78 function"},
{(const void*)w7334, "traffic.js:54 steer"},
{(const void*)w7467, "figure.js:116 balance"},
{(const void*)w7479, "figure.js:129 weld"},
{(const void*)w7484, "figure.js:134 torque"},
{(const void*)w7510, "fauna.js:119 function"},
{(const void*)w7610, "roadyard.js:54 bodyOf2"},
{(const void*)w7851, "stationplays.js:101 function"},
{(const void*)w7905, "stationlife.js:26 life"},
{(const void*)g7906, "stationlife.js:28 go"}, {(const void*)w7906, "stationlife.js:28 go"},
{(const void*)w7974, "stationlife.js:124 function"},
{(const void*)w8072, "stationlife.js:241 line"},
{(const void*)w8102, "stationlife.js:256 hat"},
{(const void*)w8124, "stationlife.js:260 fight"},
{(const void*)w8188, "roadherd.js:56 herds"},
{(const void*)w8218, "paint.js:72 hills"},
{(const void*)w8300, "carart.js:1332 function"},
{(const void*)w8306, "shopwrecks.js:1 hung"},
{(const void*)w8406, "roadage.js:71 strips"},
{(const void*)w8483, "cloudpaint.js:16 tileRow"},
{(const void*)w8515, "cloudpaint.js:153 con"},
{(const void*)w8534, "cloudpaint.js:178 function"},
{(const void*)w8623, "wild.js:39 launch"},
{(const void*)w8690, "wild.js:149 swarm"},
{(const void*)w8767, "shopthings.js:24 ink"},
{(const void*)w8868, "shopwrecks.js:4 things"},
{(const void*)w8887, "shopwrecks.js:77 aero"},
{(const void*)w8970, "light.js:47 function"},
{(const void*)w9013, "roadview.js:51 brink"},
{(const void*)w9030, "roadview.js:97 crown"},
{(const void*)w9038, "roadview.js:105 pine"},
{(const void*)w9117, "alpssights.js:74 engadinvillage"},
{(const void*)w9420, "nevadaview.js:202 ranch"},
{(const void*)w9437, "nevadaview.js:229 function"},
{(const void*)w9486, "nevadaview.js:287 photo"},
{(const void*)w9500, "nevadaview.js:311 function"},
{(const void*)w9518, "nevadaland.js:7 cone3"},
{(const void*)w9523, "nevadaland.js:11 mesa2"},
{(const void*)w9548, "nevadaland.js:31 palmtree"},
{(const void*)w9629, "nevadathird.js:10 species"},
{(const void*)f9691, "nevadasights.js:62 h0"},
{(const void*)w9735, "nevadasights.js:117 shorehouses"},
{(const void*)w9758, "nevadasights.js:144 mudspires"},
{(const void*)w9792, "nevadalittles.js:14 tint"},
{(const void*)w9879, "nevadalittles.js:126 bearbin"},
{(const void*)w9890, "nevadalittles.js:135 guardpost"},
{(const void*)w9973, "nevadacity.js:79 function"},
{(const void*)w9998, "nevadacity.js:146 function"},
{(const void*)w10079, "africahouses.js:6 day10"},
{(const void*)w10088, "africahouses.js:39 add2"},
{(const void*)w10129, "africalittles.js:43 each"},
{(const void*)w10133, "africalittles.js:44 each"},
{(const void*)w10263, "africaview.js:63 waterfall"},
{(const void*)w10279, "africaview.js:78 shipwreck"},
{(const void*)w10413, "asiaview.js:20 neonText2"},
{(const void*)w10484, "asiaview.js:259 express"},
{(const void*)w10503, "asiaview.js:290 factory"},
{(const void*)w10556, "asiaview.js:415 function"},
{(const void*)w10562, "asiaview.js:418 function"},
{(const void*)w10693, "africaplaces.js:22 function"},
{(const void*)w10770, "africaplaces.js:186 function"},
{(const void*)w10816, "africa.js:14 function"},
{(const void*)w10898, "asiabazaar.js:28 helmets"},
{(const void*)w11117, "floridaview.js:235 skater"},
{(const void*)w11161, "floridaview.js:280 function"},
{(const void*)w11193, "floridaplaces.js:11 function"},
{(const void*)w11373, "floridacity.js:8 isCity"},
{(const void*)w11422, "florida.js:46 function"},
{(const void*)w11596, "moontown.js:55 swing"},
{(const void*)f11701, "mooncity.js:127 P14"}, {(const void*)w11701, "mooncity.js:127 P14"},
{(const void*)w11862, "dreamview.js:23 function"},
{(const void*)f11892, "dreamview.js:120 L_"},
{(const void*)w11931, "dream.js:14 polar"},
{(const void*)w11943, "japankit.js:10 function"},
{(const void*)w12019, "japankit.js:116 function"},
{(const void*)w12118, "japanplaces.js:30 drivingrange"},
{(const void*)w12122, "japanplaces.js:32 function"},
{(const void*)w12193, "japanroad.js:11 runs2"},
{(const void*)w12242, "japanlittles.js:69 scarecrow"},
{(const void*)w12308, "japanlittles.js:134 logs"},
{(const void*)w12439, "stamps.js:32 free"},
{(const void*)w12491, "rails.js:48 clear"},
{(const void*)w12694, "moon.js:49 function"},
{(const void*)w12702, "moon.js:62 field"},
{(const void*)w12762, "moon.js:102 function"},
{(const void*)w12995, "lineup.js:7 beams2"},
{(const void*)w12998, "lineup.js:27 constructor"},
{(const void*)w13144, "scene.js:96 function"},
{(const void*)f13221, "scene.js:160 W8"},
{(const void*)f13254, "scene.js:211 size2"},
{(const void*)w13258, "scene.js:213 function"},
{(const void*)w13263, "scene.js:215 function"},
{(const void*)w13285, "scene.js:244 function"},
{(const void*)f13344, "sky.js:70 cut3"},
{(const void*)w13357, "pen.js:22 f"},
{(const void*)w13465, "traffic.js:168 vanface"},
{(const void*)w13468, "traffic.js:173 back"},
{(const void*)w13577, "traffic.js:357 back"},
{(const void*)w13579, "traffic.js:360 back"},
{(const void*)w13588, "traffic.js:371 back"},
{(const void*)w13685, "traffic.js:544 mirrorglass"},
{(const void*)w13690, "traffic.js:556 rear"},
{(const void*)w13797, "eight.js:34 rear"},
{(const void*)f13816, "eight.js:276 v"},
{(const void*)w13931, "young.js:439 rear"},
{(const void*)w14238, "groupc.js:138 draw"},
{(const void*)w14253, "hoods.js:16 box8"},
{(const void*)w14263, "hoods.js:34 draw"},
{(const void*)f14295, "hoods.js:80 at14"},
{(const void*)f14370, "out.js:60 zz"},
{(const void*)w14418, "mirror.js:19 car"},
{(const void*)w14519, "yard.js:6 constructor"},
{(const void*)w14666, "clocks.js:17 v"},
{(const void*)w14761, "clocks.js:301 needle"},
{(const void*)f14776, "room.js:13 tan"},
{(const void*)w14850, "eight.js:9 door"},
{(const void*)w14878, "icons.js:40 function"},
{(const void*)w14951, "glass.js:17 draw"},
{(const void*)w15089, "scene.js:403 fetchGear"},
{(const void*)w15095, "scene.js:422 stuck"},
{(const void*)w15251, "strip.js:21 ahead"},
{(const void*)w15316, "names.js:4 clean2"},
{(const void*)w15395, "crowd.js:98 count"},
{(const void*)w15497, "surroundlife.js:17 function"},
{(const void*)w15515, "surroundlife.js:35 function"},
{(const void*)w15548, "surroundlife.js:70 function"},
{(const void*)w15584, "surroundlife.js:108 function"},
{(const void*)w15772, "surround.js:95 function"},
{(const void*)w15832, "surround.js:160 function"},
{(const void*)w15848, "surround.js:165 function"},
{(const void*)w15924, "surround.js:273 vacuum"},
{(const void*)w15931, "surround.js:288 function"},
{(const void*)w16018, "station.js:172 toEar"},
{(const void*)w16304, "roaddock.js:22 function"},
{(const void*)w16503, "career.js:20 pick4"},
{(const void*)w16507, "career.js:23 say2"},
{(const void*)w16576, "career.js:268 beats"},
{(const void*)w16587, "career.js:283 hornsFor"},
{(const void*)w16658, "career.js:456 text"},
{(const void*)w16851, "career.js:852 function"},
{(const void*)w16872, "career.js:891 function"},
{(const void*)w16950, "career.js:947 function"},
{(const void*)w17000, "careerrun.js:7 h2"},
{(const void*)w17031, "careerrun.js:72 fuel"},
{(const void*)w17065, "shoprudy.js:1 still"},
{(const void*)w17084, "shoprudy.js:65 function"},
{(const void*)w17131, "shopcar.js:34 function"},
{(const void*)w17179, "shopway.js:18 function"},
{(const void*)w17237, "shopollie.js:7 rng3"},
{(const void*)w17255, "shopollie.js:42 function"},
{(const void*)w17570, "shophome.js:133 function"},
{(const void*)w17584, "shophome.js:136 function"},
{(const void*)w17649, "shopshed.js:59 function"},
{(const void*)w17661, "shopshed.js:80 state"},
{(const void*)w17748, "shopacts.js:8 on8"},
{(const void*)w17795, "shoplife.js:23 function"},
{(const void*)w17913, "shopvoice.js:28 echoOf"},
{(const void*)w17935, "shopvoice.js:75 clock3"},
{(const void*)w17966, "shopsound.js:37 function"},
{(const void*)f18048, "shop.js:84 floor9"}, {(const void*)w18048, "shop.js:84 floor9"},
{(const void*)w18076, "shop.js:108 smoke"},
{(const void*)w18103, "shopview.js:19 function"},
{(const void*)w18215, "shopbig.js:62 play"},
{(const void*)w18309, "firstplaces.js:113 function"},
{(const void*)w18337, "firstplaces.js:156 live"},
{(const void*)w18399, "firstevening.js:123 veil"},
{(const void*)f18462, "firstevening.js:188 at14"},
{(const void*)w18496, "tin.js:69 put"},
{(const void*)w18514, "tin.js:101 pack"},
{(const void*)w18628, "weekcard.js:91 function"},
{(const void*)w18629, "weekcard.js:92 live"},
{(const void*)w18681, "weekcard.js:123 lend"},
{(const void*)w18757, "weekcard.js:174 back"},
{(const void*)w18959, "careerview.js:238 season"},
{(const void*)w18960, "careerview.js:238 function"},
{(const void*)w18978, "careerview.js:250 function"},
{(const void*)w19135, "main.js:296 pick6"},
{(const void*)w19274, "main.js:420 level"},
{(const void*)w19354, "main.js:448 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
