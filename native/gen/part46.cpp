#include "game.hpp"
// chalet 11151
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
// goods 12954
Value w222(const Call& c) { Globals& G = *now_; (void)c;     Value K_8349 = c[0]; Value P14_8350 = c[1]; Value a2_8351 = c[2]; Value b_8352 = c[3]; Value w_8353 = c[4]; Value h4_8354 = c[5]; Value t3292 = c[6]; if (t3292.undef()) t3292 = Value(object()); const Value t3293 = t3292; needObject(t3293); Value t3294 = get(t3293, NM(149), SITE(2156)); if (t3294.undef()) t3294 = TX(26); Value what_8355 = t3294; Value t3295 = get(t3293, NM(86), SITE(2157)); if (t3295.undef()) t3295 = Value(1.0); Value seed2_8356 = t3295; Value t3296 = get(t3293, NM(350), SITE(2158)); if (t3296.undef()) t3296 = Value(1.0); Value open10_8357 = t3296; 
if (((less(get(P14_8350, NM(200), SITE(2159)), Value(4.0), 0) || less(w_8353, Value(1.0), 0)) || less(h4_8354, Value(1.0), 0))) {
return undefined;
}
const Value t3297 = K_8349; needObject(t3297); Value L2_8358 = get(t3297, NM(154), SITE(2160)); double on13_8360 = (num(open10_8357) * num(get(L2_8358, NM(189), SITE(2161)))); Value kind3_8361 = ({ const Value t3298[] = {what_8355, seed2_8356}; call(G.kindOf_451, undefined, t3298, uint32_t(2)); });

const Value t3299 = K_8349; needObject(t3299); Value c2_8364 = get(t3299, NM(110), SITE(2162)); Value x02_8365 = ({ const Value t3300 = P14_8350; ({ const Value t3301[] = {a2_8351}; invoke(t3300, NM(90), SITE(2163), t3301, uint32_t(1)); }); }); Value x12_8366 = ({ const Value t3302 = P14_8350; ({ const Value t3303[] = {add(a2_8351, w_8353)}; invoke(t3302, NM(90), SITE(2164), t3303, uint32_t(1)); }); }); Value y02_8367 = ({ const Value t3304 = P14_8350; ({ const Value t3305[] = {add(b_8352, h4_8354)}; invoke(t3304, NM(207), SITE(2165), t3305, uint32_t(1)); }); }); Value y12_8368 = ({ const Value t3306 = P14_8350; ({ const Value t3307[] = {b_8352}; invoke(t3306, NM(207), SITE(2166), t3307, uint32_t(1)); }); }); Value G15_8369 = ({ const Value t3308 = c2_8364; ({ const Value t3309[] = {Value(0.0), y02_8367, Value(0.0), y12_8368}; invoke(t3308, NM(233), SITE(2167), t3309, uint32_t(4)); }); });
(void)({ const Value t3310 = G15_8369; ({ const Value t3311[] = {Value(0.0), ({ const Value t3312 = K_8349; ({ const Value t3313[] = {G.LAMP_441, Value((0.34 * on13_8360))}; invoke(t3312, NM(198), SITE(2168), t3313, uint32_t(2)); }); })}; invoke(t3310, NM(234), SITE(2169), t3311, uint32_t(2)); }); });
(void)({ const Value t3314 = G15_8369; ({ const Value t3315[] = {Value(0.3), ({ const Value t3316 = K_8349; ({ const Value t3317[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_8360))}; invoke(t3316, NM(198), SITE(2170), t3317, uint32_t(2)); }); })}; invoke(t3314, NM(234), SITE(2171), t3315, uint32_t(2)); }); });
(void)({ const Value t3318 = G15_8369; ({ const Value t3319[] = {Value(1.0), ({ const Value t3320 = K_8349; ({ const Value t3321[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_8360) + 0.08))}; invoke(t3320, NM(198), SITE(2172), t3321, uint32_t(2)); }); })}; invoke(t3318, NM(234), SITE(2173), t3319, uint32_t(2)); }); });
(void)({ const Value t3322 = G15_8369; set(c2_8364, NM(49), t3322, SITE(2174)); t3322; });
(void)({ const Value t3323 = c2_8364; invoke(t3323, NM(141), SITE(2175), nullptr, uint32_t(0)); });
(void)({ const Value t3324 = c2_8364; ({ const Value t3325[] = {x02_8365, y02_8367}; invoke(t3324, NM(148), SITE(2176), t3325, uint32_t(2)); }); });
(void)({ const Value t3326 = c2_8364; ({ const Value t3327[] = {x12_8366, y02_8367}; invoke(t3326, NM(147), SITE(2177), t3327, uint32_t(2)); }); });
(void)({ const Value t3328 = c2_8364; ({ const Value t3329[] = {x12_8366, y12_8368}; invoke(t3328, NM(147), SITE(2178), t3329, uint32_t(2)); }); });
(void)({ const Value t3330 = c2_8364; ({ const Value t3331[] = {x02_8365, y12_8368}; invoke(t3330, NM(147), SITE(2179), t3331, uint32_t(2)); }); });
(void)({ const Value t3332 = c2_8364; invoke(t3332, NM(146), SITE(2180), nullptr, uint32_t(0)); });
(void)({ const Value t3333 = c2_8364; invoke(t3333, NM(143), SITE(2181), nullptr, uint32_t(0)); });

if (equal(kind3_8361, TX(138))) {
{
double n3_8390 = Jmax(2.0, Jround((num(h4_8354) / 0.55))); double d_8391 = ((num(h4_8354) * 0.86) / n3_8390);
{ double j_8392 = 0.0;
for (; (j_8392 < n3_8390); (j_8392 = (j_8392 + 1.0))) {
{
double y_8393 = (0.08 + (j_8392 * d_8391));
(void)({ double t3335 = (num(w_8353) - 0.24); f227(0.12, y_8393, Value(t3335), 0.05, G.WOOD2_446, 0.75, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
{ double x_8394 = 0.2; double e_8395 = 0.0;
for (; ({ double t3337 = x_8394; (t3337 < (num(w_8353) - 0.4)); }); (e_8395 = (e_8395 + 1.0))) {
{
double u_8396 = (0.1 + (0.16 * num(({ double t3338 = e_8395; f223(t3338, j_8392, seed2_8356); })))); double v_8397 = (d_8391 * (0.42 + (0.38 * num(({ double t3339 = e_8395; f223(t3339, (j_8392 + 9.0), seed2_8356); })))));
if (less(({ double t3340 = e_8395; f223(t3340, (j_8392 + 20.0), seed2_8356); }), Value(0.86), 0)) {
(void)({ double t3343 = x_8394; f227(t3343, (y_8393 + 0.05), Value(u_8396), v_8397, ({ Value t3342 = G.BOOKS_443; element(t3342, double(i32((num(({ double t3341 = e_8395; f223(t3341, (j_8392 + 30.0), seed2_8356); })) * 6.0)) | i32(0.0))); }), 0.82, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
(void)(x_8394 = (x_8394 + (u_8396 + 0.035)));
}
} }
}
} }
if ((less(w_8353, Value(2.4), 1) && less(f223(5.0, MISSING, seed2_8356), Value(0.7), 0))) {
(void)f228((num(w_8353) * (0.25 + (0.5 * num(f223(6.0, MISSING, seed2_8356))))), 7.0, MISSING, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
} else {
if (equal(kind3_8361, TX(139))) {
{
{ double j_8398 = 0.0;
for (; (j_8398 < 3.0); (j_8398 = (j_8398 + 1.0))) {
{
double y_8399 = (0.3 + ((j_8398 * num(h4_8354)) * 0.27));
(void)({ double t3345 = (num(w_8353) - 0.3); f227(0.15, y_8399, Value(t3345), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
{ double x_8400 = 0.3; double e_8401 = 0.0;
for (; ({ double t3347 = x_8400; (t3347 < (num(w_8353) - 0.35)); }); (e_8401 = (e_8401 + 1.0)), (void)(x_8400 = (x_8400 + 0.34))) {
if (less(({ double t3348 = e_8401; f223(t3348, j_8398, seed2_8356); }), Value(0.74), 0)) {
{
(void)({ double t3352 = x_8400; double t3353 = (0.1 + (0.1 * num(({ double t3349 = e_8401; f223(t3349, (j_8398 + 4.0), seed2_8356); })))); f227(t3352, (y_8399 + 0.045), Value(0.2), t3353, ({ Value t3351 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3351, double(i32((num(({ double t3350 = double(i32(e_8401) >> (u32(2.0) & 31)); f223(t3350, (j_8398 + 8.0), seed2_8356); })) * 3.0)) | i32(0.0))); }), 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
(void)({ double t3355 = (x_8400 + 0.06); double t3356 = ((y_8399 + 0.13) + (0.1 * num(({ double t3354 = e_8401; f223(t3354, (j_8398 + 4.0), seed2_8356); })))); f227(t3355, t3356, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
}
} }
}
} }
if (less(w_8353, Value(2.2), 1)) {
(void)f228((num(w_8353) * (0.3 + (0.5 * num(f223(6.0, MISSING, seed2_8356))))), 7.0, MISSING, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
} else {
if (equal(kind3_8361, TX(140))) {
{
double n3_8402 = Jmax(1.0, Jround((num(w_8353) / 1.25)));
(void)f227(0.0, 0.0, w_8353, 0.16, G.WOOD2_446, 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
{ double e_8403 = 0.0;
for (; (e_8403 < n3_8402); (e_8403 = (e_8403 + 1.0))) {
{
double x_8404 = ((num(w_8353) * (e_8403 + 0.5)) / n3_8402); Value q2_8405 = ({ Value t3358 = G.CLOTH_444; element(t3358, double(i32((num(f223(e_8403, 1.0, seed2_8356)) * 6.0)) | i32(0.0))); }); double t_8406 = Jmin((num(h4_8354) - 0.1), 1.62);
if (less(f223(e_8403, 2.0, seed2_8356), Value(0.78), 0)) {
{
(void)({ const Value t3359 = P14_8350; ({ const Value t3360[] = {listed({listed({Value((num(add(a2_8351, Value(x_8404))) - 0.24)), add(b_8352, Value((t_8406 * 0.84)))}), listed({add(add(a2_8351, Value(x_8404)), Value(0.24)), add(b_8352, Value((t_8406 * 0.84)))}), listed({add(add(a2_8351, Value(x_8404)), Value(0.17)), add(b_8352, Value((t_8406 * 0.58)))}), listed({add(add(a2_8351, Value(x_8404)), Value(0.26)), add(b_8352, Value((t_8406 * 0.34)))}), listed({Value((num(add(a2_8351, Value(x_8404))) - 0.26)), add(b_8352, Value((t_8406 * 0.34)))}), listed({Value((num(add(a2_8351, Value(x_8404))) - 0.17)), add(b_8352, Value((t_8406 * 0.58)))})}), f224(q2_8405, 0.85, K_8349, L2_8358, on13_8360), Value(false)}; invoke(t3359, NM(211), SITE(2182), t3360, uint32_t(3)); }); });
(void)f227((x_8404 - 0.07), (t_8406 * 0.84), Value(0.14), (t_8406 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
(void)f227((x_8404 - 0.03), 0.16, Value(0.06), ((t_8406 * 0.34) - 0.16), G.DARK2_447, 0.6, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
}
} else {
{
(void)f227((x_8404 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_446, 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
{ double i_8407 = 0.0;
for (; (i_8407 < 3.0); (i_8407 = (i_8407 + 1.0))) {
(void)({ double t3365 = ((x_8404 - 0.34) + (i_8407 * 0.24)); double t3366 = (0.12 + (0.2 * num(({ double t3362 = e_8403; f223(t3362, (i_8407 + 5.0), seed2_8356); })))); f227(t3365, 0.66, Value(0.18), t3366, ({ Value t3364 = G.CLOTH_444; element(t3364, double(i32((num(({ double t3363 = e_8403; f223(t3363, (i_8407 + 11.0), seed2_8356); })) * 6.0)) | i32(0.0))); }), 0.9, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_8361, TX(141))) {
{
{ double x_8408 = 0.25; double e_8409 = 0.0;
for (; ({ double t3368 = x_8408; (t3368 < (num(w_8353) - 0.3)); }); (e_8409 = (e_8409 + 1.0)), (void)(x_8408 = (x_8408 + 0.42))) {
{
double v_8410 = ({ double t3369 = (0.28 + (0.5 * double(i32(e_8409) & i32(1.0)))); (t3369 + (0.2 * num(f223(e_8409, 1.0, seed2_8356)))); }); Value q2_8411 = ({ Value t3370 = G.BLOOM_445; element(t3370, double(i32((num(f223(e_8409, 2.0, seed2_8356)) * 4.0)) | i32(0.0))); });
(void)({ double t3371 = (x_8408 - 0.13); f227(t3371, 0.0, Value(0.26), v_8410, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
(void)({ const Value t3372 = P14_8350; ({ const Value t3373[] = {listed({listed({Value((num(add(a2_8351, Value(x_8408))) - 0.1)), add(b_8352, Value(v_8410))}), listed({add(add(a2_8351, Value(x_8408)), Value(0.1)), add(b_8352, Value(v_8410))}), listed({add(add(a2_8351, Value(x_8408)), Value(0.27)), add(add(b_8352, Value(v_8410)), Value(0.36))}), listed({Value((num(add(a2_8351, Value(x_8408))) - 0.27)), add(add(b_8352, Value(v_8410)), Value(0.36))})}), f224(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_8349, L2_8358, on13_8360), Value(false)}; invoke(t3372, NM(211), SITE(2183), t3373, uint32_t(3)); }); });
for (Walk t3374(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3374.next();) { Value d_8412 = t3374.now();
(void)({ double t3376 = (num(add(Value(x_8408), d_8412)) - 0.08); f227(t3376, ((v_8410 + 0.3) + (0.1 * num(({ double t3375 = e_8409; f223(t3375, ((num(d_8412) * 9.0) + 4.0), seed2_8356); })))), Value(0.16), 0.15, q2_8411, 0.95, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
}
} }
if (less(w_8353, Value(2.2), 1)) {
(void)f228((num(w_8353) * 0.7), 5.0, MISSING, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
} else {
if (equal(kind3_8361, TX(142))) {
{
{ double x_8413 = 0.8; double e_8414 = 0.0;
for (; ({ double t3378 = x_8413; (t3378 < (num(w_8353) - 0.4)); }); (e_8414 = (e_8414 + 1.0)), (void)(x_8413 = (x_8413 + 1.75))) {
{
(void)({ double t3379 = (x_8413 - 0.4); f227(t3379, 0.42, Value(0.8), 0.06, G.WOOD2_446, 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
(void)({ double t3380 = (x_8413 - 0.03); f227(t3380, 0.0, Value(0.06), 0.42, G.DARK2_447, 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
for (Walk t3381(listed({Value((-0.56)), Value(0.56)})); t3381.next();) { Value d_8415 = t3381.now();
if (((less(({ double t3382 = e_8414; f223(t3382, ((num(d_8415) * 9.0) + 9.0), seed2_8356); }), Value(0.66), 0) && less(add(Value(x_8413), d_8415), Value(0.2), 1)) && ({ Value t3383 = add(Value(x_8413), d_8415); less(t3383, Value((num(w_8353) - 0.2)), 0); }))) {
{
(void)({ Value t3385; t3385 = ({ const Value t3386 = P14_8350; const Value t3387 = get(t3386, NM(215), SITE(2184)); if (t3387.none()) goto L3384; ({ const Value t3388[] = {add(add(a2_8351, Value(x_8413)), d_8415), add(b_8352, Value(0.94)), Value(0.12), f224(G.SKIN2_448, 0.7, K_8349, L2_8358, on13_8360), Value(false)}; call(t3387, t3386, t3388, uint32_t(5)); }); }); L3384: t3385; });
(void)({ double t3391 = (num(add(Value(x_8413), d_8415)) - 0.19); f227(t3391, 0.1, Value(0.38), 0.72, ({ Value t3390 = G.CLOTH_444; element(t3390, double(i32((num(({ double t3389 = e_8414; f223(t3389, ((num(d_8415) * 9.0) + 20.0), seed2_8356); })) * 6.0)) | i32(0.0))); }), 0.6, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
}
}
(void)({ const Value t3392 = P14_8350; ({ const Value t3393[] = {listed({listed({listed({add(a2_8351, Value(x_8413)), add(b_8352, h4_8354)}), listed({add(a2_8351, Value(x_8413)), Value((num(add(b_8352, h4_8354)) - 0.36))})})}), f224(G.DARK2_447, 0.6, K_8349, L2_8358, on13_8360), Value(0.7)}; invoke(t3392, NM(213), SITE(2185), t3393, uint32_t(3)); }); });
(void)({ double t3394 = (x_8413 - 0.16); double t3395 = (num(h4_8354) - 0.5); f227(t3394, t3395, Value(0.32), 0.16, G.LAMP_441, 1.05, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
} }
}
} else {
{
(void)f227(0.0, 0.0, w_8353, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
(void)f227(0.0, 0.78, w_8353, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
{ double x_8416 = 0.14; double e_8417 = 0.0;
for (; ({ double t3397 = x_8416; (t3397 < (num(w_8353) - 0.3)); }); (e_8417 = (e_8417 + 1.0)), (void)(x_8416 = (x_8416 + 0.36))) {
if (less(f223(e_8417, 1.0, seed2_8356), Value(0.85), 0)) {
(void)({ double t3399 = x_8416; double t3400 = (0.1 + (0.14 * num(f223(e_8417, 2.0, seed2_8356)))); f227(t3399, 0.84, Value(0.28), t3400, ({ Value t3398 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3398, double(i32((num(f223(e_8417, 3.0, seed2_8356)) * 4.0)) | i32(0.0))); }), 0.9, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
} }
(void)({ double t3401 = (num(w_8353) * 0.08); double t3402 = (num(h4_8354) * 0.78); double t3403 = (num(w_8353) * 0.84); f227(t3401, t3402, Value(t3403), 0.05, G.WOOD2_446, 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
{ double x_8418 = (num(w_8353) * 0.1); double e_8419 = 0.0;
for (; ({ double t3405 = x_8418; (t3405 < (num(w_8353) * 0.88)); }); (e_8419 = (e_8419 + 1.0)), (void)(x_8418 = (x_8418 + 0.24))) {
(void)({ double t3407 = x_8418; double t3408 = ((num(h4_8354) * 0.78) + 0.05); double t3409 = (0.14 + (0.12 * num(f223(e_8419, 6.0, seed2_8356)))); f227(t3407, t3408, Value(0.16), t3409, ({ Value t3406 = G.BOOKS_443; element(t3406, double(i32((num(f223(e_8419, 7.0, seed2_8356)) * 6.0)) | i32(0.0))); }), 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
} }
if (less(w_8353, Value(1.8), 1)) {
(void)f228((num(w_8353) * num(({ const Value t3410[] = {Value(0.25), Value(0.7), f223(8.0, MISSING, seed2_8356)}; call(G.mix_26, undefined, t3410, uint32_t(3)); }))), 9.0, 0.62, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
}
}
}
}
}
return undefined;
}
// function 13070
Value w235(const Call& c) { (void)c;   const Value a2_8422 = c.fn->held_()[0]; Box* x_8448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_8423 = num(c.fn->held_()[2]);  const Value t3509 = listOf(c[0]); Value u_8451 = element(t3509, 0.0); Value v_8452 = element(t3509, 1.0); 
return listed({add(add(a2_8422, x_8448->v), u_8451), add(Value(b_8423), v_8452)});
}
// function 16890
Value w335(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9060 = c.fn->held_()[0]; const Value sum5_9061 = c.fn->held_()[1]; const Value out8_9062 = c.fn->held_()[2]; Box* s2_9063 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9058 = c.fn->held_()[4];  const Value t4768 = listOf(c[0]); Value type_9068 = element(t4768, 0.0); Value i_9069 = c[1]; 
double L2_9070 = ({ double t4769 = (num(element(raw_9060, i_9069)) / num(sum5_9061)); (t4769 * G.J2_543); });
(void)({ const Value t4770 = out8_9062; ({ const Value t4771[] = {made(SHAPE(61), {type_9068, s2_9063->v, Value(L2_9070), i_9069, j_9058})}; invoke(t4770, NM(5), SITE(3023), t4771, uint32_t(1)); }); });
(void)(s2_9063->v = add(s2_9063->v, Value(L2_9070)));
return undefined;
}
// function 16910
Value w345(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9095 = c[0]; 
return f325(q2_9095, TX(194), REG_8661);
}
// step4 17465
Value f396(Value s2_9244, Value t_9245, Value at14_8718, Box* find2_8698, Box* sky2_8713, Box* windAt_8716, Box* land_8660, Box* self2_8724, Box* here3_8697, Box* seed2_8658, Box* of2_8712, Box* day0_8666, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* blend3_8702, Box* REG_8661, Box* EDGE6_8701) { if (missing(t_9245)) t_9245 = Value(12.0); 
Value a2_9246 = f324(s2_9244, t_9245, find2_8698, sky2_8713, windAt_8716, land_8660, self2_8724, here3_8697, seed2_8658, of2_8712, day0_8666, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694, blend3_8702, REG_8661, EDGE6_8701);
return listed({get(a2_9246, NM(370), SITE(3233)), get(a2_9246, NM(344), SITE(3234)), get(a2_9246, NM(84), SITE(3235)), ({ const Value t5015 = get(a2_9246, NM(489), SITE(3236)); !t5015.none() ? t5015 : get(a2_9246, NM(468), SITE(3237)); }), get(a2_9246, NM(245), SITE(3238))});
}
Value w396(const Call& c) { (void)c; const Value at14_8718 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8713 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f396(c[0], c[1], at14_8718, find2_8698, sky2_8713, windAt_8716, land_8660, self2_8724, here3_8697, seed2_8658, of2_8712, day0_8666, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694, blend3_8702, REG_8661, EDGE6_8701)); }
// function 17482
Value w400(const Call& c) { (void)c;     Value p_9257 = c[0]; Value q2_9258 = c[1]; 
return Value(({ Value t5025 = get(p_9257, NM(64), SITE(3249)); (num(t5025) - num(get(q2_9258, NM(64), SITE(3250)))); }));
}
// officer 18560
Value f457(Value c2_9728, Value X_9729, Value win3_9730, double w_9731, Value line8_9732, Value tone3_9733, Value look7_9734, Value time_9735) { Globals& G = *now_; 
Value vest_9736 = ((equal(look7_9734, TX(276)) || equal(look7_9734, TX(279))) ? TX(294) : TX(295)); double nod_9737 = (0.02 * std::sin((num(time_9735) * 1.3))); double top2_9738 = 1.46;
(void)({ const Value t6064 = line8_9732; set(c2_9728, NM(140), t6064, SITE(4076)); t6064; });
(void)({ const double t6065 = w_9731; set(c2_9728, NM(144), Value(t6065), SITE(4077)); t6065; });

(void)f458(listed({listed({add(X_9729, Value(0.12)), Value((-0.06))}), listed({add(X_9729, Value(0.1)), Value(0.42)}), listed({add(X_9729, Value(0.06)), Value(0.84)})}), 0.13, TX(296), c2_9728, line8_9732, w_9731, tone3_9733);
(void)f458(listed({listed({Value((num(X_9729) - 0.1)), Value((-0.06))}), listed({Value((num(X_9729) - 0.06)), Value(0.42)}), listed({X_9729, Value(0.84)})}), 0.13, TX(296), c2_9728, line8_9732, w_9731, tone3_9733);
(void)({ const Value t6066 = c2_9728; invoke(t6066, NM(141), SITE(4078), nullptr, uint32_t(0)); });
(void)({ const Value t6067 = c2_9728; ({ const Value t6068[] = {Value((num(X_9729) - 0.13)), Value(0.82)}; invoke(t6067, NM(148), SITE(4079), t6068, uint32_t(2)); }); });
(void)({ const Value t6069 = c2_9728; ({ const Value t6070[] = {add(X_9729, Value(0.16)), Value(0.82)}; invoke(t6069, NM(147), SITE(4080), t6070, uint32_t(2)); }); });
(void)({ const Value t6071 = c2_9728; ({ const Value t6072[] = {add(X_9729, Value(0.08)), Value(top2_9738)}; invoke(t6071, NM(147), SITE(4081), t6072, uint32_t(2)); }); });
(void)({ const Value t6073 = c2_9728; ({ const Value t6074[] = {Value((num(X_9729) - 0.16)), Value((top2_9738 - 0.02))}; invoke(t6073, NM(147), SITE(4082), t6074, uint32_t(2)); }); });
(void)({ const Value t6075 = c2_9728; invoke(t6075, NM(146), SITE(4083), nullptr, uint32_t(0)); });
(void)({ const Value t6077 = ({ const Value t6076[] = {vest_9736}; call(tone3_9733, undefined, t6076, uint32_t(1)); }); set(c2_9728, NM(49), t6077, SITE(4084)); t6077; });
(void)({ const Value t6078 = c2_9728; invoke(t6078, NM(143), SITE(4085), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = line8_9732; set(c2_9728, NM(140), t6079, SITE(4086)); t6079; });
(void)({ const double t6080 = w_9731; set(c2_9728, NM(144), Value(t6080), SITE(4087)); t6080; });
(void)({ const Value t6081 = c2_9728; invoke(t6081, NM(145), SITE(4088), nullptr, uint32_t(0)); });
if (equal(vest_9736, TX(295))) {
{
(void)({ const Value t6083 = ({ const Value t6082[] = {TX(292)}; call(tone3_9733, undefined, t6082, uint32_t(1)); }); set(c2_9728, NM(49), t6083, SITE(4089)); t6083; });
(void)({ const Value t6084 = c2_9728; ({ const Value t6085[] = {Value((num(X_9729) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6084, NM(243), SITE(4090), t6085, uint32_t(4)); }); });
}
}
(void)f458(listed({listed({Value((num(X_9729) - 0.04)), Value((top2_9738 - 0.09))}), listed({Value((num(X_9729) - 0.2)), Value(1.14)}), listed({Value((num(X_9729) - 0.4)), Value((1.18 + nod_9737))})}), 0.08, vest_9736, c2_9728, line8_9732, w_9731, tone3_9733);
(void)({ const Value t6087 = ({ const Value t6086[] = {TX(292)}; call(tone3_9733, undefined, t6086, uint32_t(1)); }); set(c2_9728, NM(49), t6087, SITE(4091)); t6087; });
(void)({ const Value t6088 = c2_9728; ({ const Value t6089[] = {Value((num(X_9729) - 0.5)), Value((1.17 + nod_9737)), Value(0.15), Value(0.1)}; invoke(t6088, NM(243), SITE(4092), t6089, uint32_t(4)); }); });
double hx7_9740 = (num(X_9729) - 0.12); double hy2_9741 = ((top2_9738 + 0.15) + nod_9737);
(void)({ const Value t6090 = c2_9728; invoke(t6090, NM(141), SITE(4093), nullptr, uint32_t(0)); });
(void)({ const Value t6091 = c2_9728; ({ const Value t6092[] = {Value(hx7_9740), Value(hy2_9741), Value(0.115), Value(0.0), Value(G.TAU12_587)}; invoke(t6091, NM(158), SITE(4094), t6092, uint32_t(5)); }); });
(void)({ const Value t6094 = ({ const Value t6093[] = {TX(297)}; call(tone3_9733, undefined, t6093, uint32_t(1)); }); set(c2_9728, NM(49), t6094, SITE(4095)); t6094; });
(void)({ const Value t6095 = c2_9728; invoke(t6095, NM(143), SITE(4096), nullptr, uint32_t(0)); });
(void)({ const double t6096 = (w_9731 * 0.8); set(c2_9728, NM(144), Value(t6096), SITE(4097)); t6096; });
(void)({ const Value t6097 = c2_9728; invoke(t6097, NM(145), SITE(4098), nullptr, uint32_t(0)); });
(void)({ const Value t6098 = c2_9728; invoke(t6098, NM(141), SITE(4099), nullptr, uint32_t(0)); });
if (equal(look7_9734, TX(276))) {
{
(void)({ const Value t6099 = c2_9728; ({ const Value t6100[] = {Value((hx7_9740 - 0.24)), Value((hy2_9741 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6099, NM(235), SITE(4100), t6100, uint32_t(4)); }); });
(void)({ const Value t6101 = c2_9728; ({ const Value t6102[] = {Value((hx7_9740 + 0.1)), Value((hy2_9741 + 0.08))}; invoke(t6101, NM(148), SITE(4101), t6102, uint32_t(2)); }); });
(void)({ const Value t6103 = c2_9728; ({ const Value t6104[] = {Value((hx7_9740 + 0.07)), Value((hy2_9741 + 0.2))}; invoke(t6103, NM(147), SITE(4102), t6104, uint32_t(2)); }); });
(void)({ const Value t6105 = c2_9728; ({ const Value t6106[] = {Value((hx7_9740 - 0.1)), Value((hy2_9741 + 0.2))}; invoke(t6105, NM(147), SITE(4103), t6106, uint32_t(2)); }); });
(void)({ const Value t6107 = c2_9728; ({ const Value t6108[] = {Value((hx7_9740 - 0.12)), Value((hy2_9741 + 0.08))}; invoke(t6107, NM(147), SITE(4104), t6108, uint32_t(2)); }); });
(void)({ const Value t6109 = c2_9728; invoke(t6109, NM(146), SITE(4105), nullptr, uint32_t(0)); });
(void)({ const Value t6111 = ({ const Value t6110[] = {TX(298)}; call(tone3_9733, undefined, t6110, uint32_t(1)); }); set(c2_9728, NM(49), t6111, SITE(4106)); t6111; });
}
} else {
{
(void)({ const Value t6112 = c2_9728; ({ const Value t6113[] = {Value((hx7_9740 - 0.19)), Value((hy2_9741 + 0.04))}; invoke(t6112, NM(148), SITE(4107), t6113, uint32_t(2)); }); });
(void)({ const Value t6114 = c2_9728; ({ const Value t6115[] = {Value((hx7_9740 + 0.12)), Value((hy2_9741 + 0.05))}; invoke(t6114, NM(147), SITE(4108), t6115, uint32_t(2)); }); });
(void)({ const Value t6116 = c2_9728; ({ const Value t6117[] = {Value((hx7_9740 + 0.14)), Value((hy2_9741 + 0.15))}; invoke(t6116, NM(147), SITE(4109), t6117, uint32_t(2)); }); });
(void)({ const Value t6118 = c2_9728; ({ const Value t6119[] = {Value((hx7_9740 - 0.13)), Value((hy2_9741 + 0.17))}; invoke(t6118, NM(147), SITE(4110), t6119, uint32_t(2)); }); });
(void)({ const Value t6120 = c2_9728; invoke(t6120, NM(146), SITE(4111), nullptr, uint32_t(0)); });
(void)({ const Value t6122 = ({ const Value t6121[] = {(equal(look7_9734, TX(268)) ? TX(277) : TX(299))}; call(tone3_9733, undefined, t6121, uint32_t(1)); }); set(c2_9728, NM(49), t6122, SITE(4112)); t6122; });
}
}
(void)({ const Value t6123 = c2_9728; invoke(t6123, NM(143), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6124 = c2_9728; invoke(t6124, NM(145), SITE(4114), nullptr, uint32_t(0)); });
(void)({ win3_9730; undefined; });
return undefined;
}
// ball 23010
Value w559(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4];   
return ({ const Value t7495[] = {add(x_10205, Value(0.06)), add(y_10206, Value(0.02)), Value(0.11), ({ const Value t7496[] = {({ const Value t7497 = get(o_10203, NM(131), SITE(5038)); truthy(t7497) ? t7497 : TX(373); })}; call(tint4_10197, undefined, t7496, uint32_t(1)); })}; call(disc_10201, undefined, t7495, uint32_t(4)); });
}
// on13 23980
Value f639(Value f3_10547, Box* c2_10279) { 
return Value(function(w640, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), f3_10547}, 2));
}
// function 25384
Value w678(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10854 = c.fn->held_()[0]; Box* A3_10884 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10856 = c.fn->held_()[2]; Box* c2_10849 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_10862 = c.fn->held_()[4]; const Value base9_10859 = c.fn->held_()[5]; const Value m0_10852 = c.fn->held_()[6]; const Value skin3_10867 = c.fn->held_()[7]; const Value near13_10861 = c.fn->held_()[8];   
if (truthy(get(q2_10854, NM(758), SITE(6644)))) {
{
(void)({ Value t10389 = c2_10849->v; ({ const double t10388 = ({ Value t10387 = A3_10884->v; (num(t10387) * num(get(K_10856, NM(172), SITE(6645)))); }); set(t10389, NM(163), Value(t10388), SITE(6646)); t10388; }); });
(void)({ Value t10391 = c2_10849->v; ({ const Value t10390 = get(K_10856, NM(204), SITE(6647)); set(t10391, NM(140), t10390, SITE(6648)); t10390; }); });
(void)({ Value t10393 = c2_10849->v; ({ const double t10392 = (num(get(K_10856, NM(810), SITE(6649))) * 2.0); set(t10393, NM(144), Value(t10392), SITE(6650)); t10392; }); });
if (truthy(fine_10862)) {
{
(void)({ const Value t10394 = c2_10849->v; ({ const Value t10395[] = {get(q2_10854, NM(69), SITE(6651))}; invoke(t10394, NM(145), SITE(6652), t10395, uint32_t(1)); }); });
(void)({ const Value t10396 = c2_10849->v; ({ const Value t10397[] = {get(q2_10854, NM(186), SITE(6653))}; invoke(t10396, NM(145), SITE(6654), t10397, uint32_t(1)); }); });
}
}
(void)({ Value t10399 = c2_10849->v; ({ const Value t10398 = A3_10884->v; set(t10399, NM(163), t10398, SITE(6655)); t10398; }); });
(void)({ const Value t10400 = base9_10859; set(c2_10849->v, NM(49), t10400, SITE(6656)); t10400; });
(void)({ const Value t10401 = c2_10849->v; ({ const Value t10402[] = {get(q2_10854, NM(186), SITE(6657))}; invoke(t10401, NM(143), SITE(6658), t10402, uint32_t(1)); }); });
(void)({ Value t10405 = c2_10849->v; ({ const Value t10404 = ({ const Value t10403[] = {base9_10859, TX(574), Value(0.2)}; call(G.blend2_742, undefined, t10403, uint32_t(3)); }); set(t10405, NM(49), t10404, SITE(6659)); t10404; }); });
(void)({ const Value t10406 = c2_10849->v; ({ const Value t10407[] = {get(q2_10854, NM(69), SITE(6660))}; invoke(t10406, NM(143), SITE(6661), t10407, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_10862)) {
{
(void)({ Value t10410 = c2_10849->v; ({ const double t10409 = ({ Value t10408 = A3_10884->v; (num(t10408) * num(get(K_10856, NM(172), SITE(6662)))); }); set(t10410, NM(163), Value(t10409), SITE(6663)); t10409; }); });
(void)({ Value t10412 = c2_10849->v; ({ const Value t10411 = get(K_10856, NM(204), SITE(6664)); set(t10412, NM(140), t10411, SITE(6665)); t10411; }); });
(void)({ Value t10414 = c2_10849->v; ({ const double t10413 = (num(get(K_10856, NM(810), SITE(6666))) * 2.0); set(t10414, NM(144), Value(t10413), SITE(6667)); t10413; }); });
(void)({ const Value t10415 = c2_10849->v; ({ const Value t10416[] = {get(q2_10854, NM(186), SITE(6668))}; invoke(t10415, NM(145), SITE(6669), t10416, uint32_t(1)); }); });
(void)({ Value t10418 = c2_10849->v; ({ const Value t10417 = A3_10884->v; set(t10418, NM(163), t10417, SITE(6670)); t10417; }); });
}
}
(void)({ const Value t10419 = base9_10859; set(c2_10849->v, NM(49), t10419, SITE(6671)); t10419; });
(void)({ const Value t10420 = c2_10849->v; ({ const Value t10421[] = {get(q2_10854, NM(186), SITE(6672))}; invoke(t10420, NM(143), SITE(6673), t10421, uint32_t(1)); }); });
}
}
if ((!truthy(fine_10862) && less(m0_10852, Value(5.0), 1))) {
{
(void)({ const Value t10422 = skin3_10867; set(c2_10849->v, NM(49), t10422, SITE(6674)); t10422; });
(void)({ const Value t10423 = c2_10849->v; ({ const Value t10424[] = {get(q2_10854, NM(255), SITE(6675))}; invoke(t10423, NM(143), SITE(6676), t10424, uint32_t(1)); }); });
}
}
if (truthy(fine_10862)) {
{
if (!truthy(get(q2_10854, NM(758), SITE(6677)))) {
{
(void)({ const Value t10425 = c2_10849->v; invoke(t10425, NM(141), SITE(6678), nullptr, uint32_t(0)); });
(void)({ const Value t10426[] = {c2_10849->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_789, undefined, t10426, uint32_t(2)); });
(void)({ const Value t10427 = K_10856; ({ const Value t10428[] = {({ const Value t10429[] = {base9_10859, TX(574), Value(0.28)}; call(G.blend2_742, undefined, t10429, uint32_t(3)); })}; invoke(t10427, NM(143), SITE(6679), t10428, uint32_t(1)); }); });
}
}
(void)({ const Value t10430 = skin3_10867; set(c2_10849->v, NM(49), t10430, SITE(6680)); t10430; });
(void)({ const Value t10431 = c2_10849->v; ({ const Value t10432[] = {get(q2_10854, NM(255), SITE(6681))}; invoke(t10431, NM(143), SITE(6682), t10432, uint32_t(1)); }); });
(void)({ const Value t10433 = c2_10849->v; invoke(t10433, NM(141), SITE(6683), nullptr, uint32_t(0)); });
(void)({ const Value t10434 = c2_10849->v; ({ const Value t10435[] = {Value(0.052), Value(0.124)}; invoke(t10434, NM(148), SITE(6684), t10435, uint32_t(2)); }); });
(void)({ const Value t10436 = c2_10849->v; ({ const Value t10437[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10436, NM(329), SITE(6685), t10437, uint32_t(4)); }); });
(void)({ const Value t10438 = K_10856; ({ const Value t10439[] = {({ const Value t10440[] = {base9_10859, TX(434), Value(0.5)}; call(G.blend2_742, undefined, t10440, uint32_t(3)); }), Value(0.011)}; invoke(t10438, NM(279), SITE(6686), t10439, uint32_t(2)); }); });
}
}
(void)({ Value t10442 = c2_10849->v; ({ const Value t10441 = A3_10884->v; set(t10442, NM(163), t10441, SITE(6687)); t10441; }); });
double ex_10932 = (truthy(get(q2_10854, NM(758), SITE(6688))) ? (-0.012) : (-0.006)); double ey_10933 = (truthy(get(q2_10854, NM(758), SITE(6689))) ? 0.082 : 0.078); double er_10934 = (truthy(get(q2_10854, NM(758), SITE(6690))) ? 0.019 : 0.026);
if (truthy(fine_10862)) {
{
(void)({ const Value t10443 = c2_10849->v; invoke(t10443, NM(141), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10444 = c2_10849->v; ({ const Value t10445[] = {Value(ex_10932), Value(ey_10933), Value((er_10934 * 0.82)), Value(er_10934), Value(0.25), Value(0.0), Value(G.TAU16_779)}; invoke(t10444, NM(142), SITE(6692), t10445, uint32_t(7)); }); });
(void)({ const Value t10446 = K_10856; ({ const Value t10447[] = {(truthy(get(q2_10854, NM(758), SITE(6693))) ? ({ const Value t10448[] = {base9_10859, TX(575), Value(0.3)}; call(G.blend2_742, undefined, t10448, uint32_t(3)); }) : ({ const Value t10449[] = {skin3_10867, base9_10859, Value(0.25)}; call(G.blend2_742, undefined, t10449, uint32_t(3)); }))}; invoke(t10446, NM(143), SITE(6694), t10447, uint32_t(1)); }); });
}
}
if (truthy(near13_10861)) {
{
(void)({ const Value t10450 = K_10856; ({ const Value t10451[] = {TX(576), get(K_10856, NM(810), SITE(6695))}; invoke(t10450, NM(279), SITE(6696), t10451, uint32_t(2)); }); });
(void)({ const Value t10452 = c2_10849->v; invoke(t10452, NM(141), SITE(6697), nullptr, uint32_t(0)); });
(void)({ const Value t10453 = c2_10849->v; ({ const Value t10454[] = {Value((ex_10932 + 0.003)), Value((ey_10933 - 0.002)), Value((er_10934 * 0.42)), Value((er_10934 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU16_779)}; invoke(t10453, NM(142), SITE(6698), t10454, uint32_t(7)); }); });
(void)({ const Value t10455 = K_10856; ({ const Value t10456[] = {({ const Value t10457[] = {skin3_10867, TX(577), Value(0.4)}; call(G.blend2_742, undefined, t10457, uint32_t(3)); })}; invoke(t10455, NM(143), SITE(6699), t10456, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28803
Value w872(const Call& c) { (void)c;   const Value S37_12091 = c.fn->held_()[0];  Value a2_12098 = c[0]; 
Value p_12099 = ({ const Value t13803 = S37_12091; ({ const Value t13804[] = {TX(753), TX(721), TX(931), TX(664), TX(48), TX(752)}; invoke(t13803, NM(899), SITE(8753), t13804, uint32_t(6)); }); });
return ({ const Value t13805 = a2_12098; ({ const Value t13806[] = {p_12099, ({ const Value t13807 = S37_12091; ({ const Value t13808[] = {Value(3.0), Value(7.0)}; invoke(t13807, NM(97), SITE(8754), t13808, uint32_t(2)); }); }), made(SHAPE(98), {(equal(p_12099, TX(753)) ? TX(754) : (equal(p_12099, TX(664)) ? TX(613) : ({ 0.0; undefined; })))})}; invoke(t13805, NM(902), SITE(8755), t13806, uint32_t(3)); }); });
}
// function 28839
Value w876(const Call& c) { (void)c;     Value a2_12113 = c[0]; 
return ({ const Value t13856 = a2_12113; ({ const Value t13857[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t13856, NM(904), SITE(8789), t13857, uint32_t(2)); }); });
}
// function 29037
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12191 = c[0]; 
Value a2_12192 = ({ const Value t14277 = S37_12191; ({ const Value t14278[] = {({ Obj* t14279 = object(9); copyInto(t14279, ({ const Value t14280 = S37_12191; ({ const Value t14281[] = {TX(662)}; invoke(t14280, NM(889), SITE(9070), t14281, uint32_t(1)); }); })); t14279->put(NM(112), TX(979)); t14279->put(NM(113), TX(979)); t14279->put(NM(115), TX(980)); t14279->put(NM(641), Value(1.0)); t14279->put(NM(125), Value(0.0)); t14279->put(NM(122), Value(0.0)); t14279->put(NM(123), Value(0.0)); t14279->put(NM(121), Value(0.0)); Value{t14279}; }), TX(35)}; invoke(t14277, NM(900), SITE(9071), t14278, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14282 = a2_12192; ({ const Value t14283[] = {get(S37_12191, NM(0), SITE(9072)), get(S37_12191, NM(88), SITE(9073))}; invoke(t14282, NM(898), SITE(9074), t14283, uint32_t(2)); }); })});
Value k_12193 = ({ const Value t14284[] = {S37_12191, listed({TX(876), TX(934), TX(708)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_968, undefined, t14284, uint32_t(5)); });
(void)(co_await Each{({ const Value t14285 = S37_12191; ({ Arr* t14286 = array(1); spread(t14286, ({ const Value t14287 = k_12193; ({ const Value t14288[] = {Value(function(w921, "", 2, {S37_12191}, 2))}; invoke(t14287, NM(41), SITE(9075), t14288, uint32_t(1)); }); })); const Value t14286r = invoke(t14285, NM(240), SITE(9076), t14286->a, uint32_t(t14286->n)); keep(t14286); t14286r; }); })});
(void)({ const Value t14289 = k_12193; ({ const Value t14290[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14289, NM(12), SITE(9077), t14290, uint32_t(1)); }); });
(void)({ const double t14291 = 1.0; set(a2_12192, NM(96), Value(t14291), SITE(9078)); t14291; });
(void)(co_await Each{({ const Value t14292 = S37_12191; ({ const Value t14293[] = {({ const Value t14294 = a2_12192; ({ const Value t14295[] = {TX(780), Value(2.5)}; invoke(t14294, NM(902), SITE(9079), t14295, uint32_t(2)); }); }), ({ const Value t14296 = element(k_12193, 0.0); ({ const Value t14297[] = {TX(610), Value(2.5), made(SHAPE(98), {TX(49)})}; invoke(t14296, NM(902), SITE(9080), t14297, uint32_t(3)); }); }), ({ const Value t14298 = element(k_12193, 1.0); ({ const Value t14299[] = {TX(721), Value(2.5)}; invoke(t14298, NM(902), SITE(9081), t14299, uint32_t(2)); }); })}; invoke(t14292, NM(240), SITE(9082), t14293, uint32_t(3)); }); })});
(void)({ const Value t14300 = S37_12191; ({ const Value t14301[] = {TX(948), Value((-20.0)), element(k_12193, 1.0)}; invoke(t14300, NM(882), SITE(9083), t14301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14302 = S37_12191; ({ const Value t14303[] = {({ const Value t14304 = a2_12192; ({ const Value t14305[] = {TX(981), Value(3.0)}; invoke(t14304, NM(902), SITE(9084), t14305, uint32_t(2)); }); }), ({ const Value t14306 = element(k_12193, 0.0); ({ const Value t14307[] = {TX(981), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t14306, NM(902), SITE(9085), t14307, uint32_t(3)); }); }), ({ const Value t14308 = element(k_12193, 1.0); ({ const Value t14309[] = {TX(806), Value(3.0)}; invoke(t14308, NM(902), SITE(9086), t14309, uint32_t(2)); }); })}; invoke(t14302, NM(240), SITE(9087), t14303, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14310 = a2_12192; ({ const Value t14311[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(684)})}; invoke(t14310, NM(902), SITE(9088), t14311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14312 = S37_12191; ({ Arr* t14313 = array(2); t14313->push(({ const Value t14314 = a2_12192; ({ const Value t14315[] = {Value((-1.0))}; invoke(t14314, NM(904), SITE(9089), t14315, uint32_t(1)); }); })); spread(t14313, ({ const Value t14316 = k_12193; ({ const Value t14317[] = {Value(function(w923, "", 1, {}, 2))}; invoke(t14316, NM(41), SITE(9090), t14317, uint32_t(1)); }); })); const Value t14313r = invoke(t14312, NM(240), SITE(9091), t14313->a, uint32_t(t14313->n)); keep(t14313); t14313r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29455
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12333 = c[0]; 
Value o_12334 = ({ const Value t15163 = S37_12333; ({ const Value t15164[] = {({ Obj* t15165 = object(3); copyInto(t15165, ({ const Value t15166 = S37_12333; ({ const Value t15167[] = {TX(16)}; invoke(t15166, NM(889), SITE(9696), t15167, uint32_t(1)); }); })); t15165->put(NM(125), Value(6.0)); t15165->put(NM(126), TX(61)); Value{t15165}; }), TX(35)}; invoke(t15163, NM(900), SITE(9697), t15164, uint32_t(2)); }); });
(void)({ const Value t15168 = TX(924); set(o_12334, NM(10), t15168, SITE(9698)); t15168; });
Value l_12335 = Value(array());
{ double i_12336 = 0.0;
for (; (i_12336 < 9.0); (i_12336 = (i_12336 + 1.0))) {
(void)({ const Value t15170 = l_12335; ({ const Value t15171[] = {({ const Value t15172 = S37_12333; ({ const Value t15173[] = {TX(1020), null, made(SHAPE(202), {({ Value t15174 = add(get(o_12334, NM(0), SITE(9699)), Value(1.0)); add(t15174, Value((i_12336 * 0.42))); }), ({ double t15177 = (num(get(S37_12333, NM(88), SITE(9700))) - 0.1); add(Value(t15177), ({ const Value t15175 = S37_12333; ({ const Value t15176[] = {Value((-0.2)), Value(0.2)}; invoke(t15175, NM(97), SITE(9701), t15176, uint32_t(2)); }); })); }), TX(70), ({ const Value t15178 = S37_12333; ({ const Value t15179[] = {Value(0.9), Value(1.1)}; invoke(t15178, NM(97), SITE(9702), t15179, uint32_t(2)); }); })})}; invoke(t15172, NM(901), SITE(9703), t15173, uint32_t(3)); }); })}; invoke(t15170, NM(5), SITE(9704), t15171, uint32_t(1)); }); });
} }
(void)({ const Value t15180 = S37_12333; ({ const Value t15181[] = {TX(1021), Value((-18.0)), element(l_12335, 5.0)}; invoke(t15180, NM(882), SITE(9705), t15181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15182 = S37_12333; ({ Arr* t15183 = array(2); t15183->push(({ const Value t15184 = o_12334; ({ const Value t15185[] = {Value((num(get(S37_12333, NM(0), SITE(9706))) - 3.0)), get(S37_12333, NM(88), SITE(9707)), made(SHAPE(175), {Value(0.8)})}; invoke(t15184, NM(898), SITE(9708), t15185, uint32_t(3)); }); })); spread(t15183, ({ const Value t15186 = l_12335; ({ const Value t15187[] = {Value(function(w990, "", 2, {S37_12333}, 2))}; invoke(t15186, NM(41), SITE(9709), t15187, uint32_t(1)); }); })); const Value t15183r = invoke(t15182, NM(240), SITE(9710), t15183->a, uint32_t(t15183->n)); keep(t15183); t15183r; }); })});
(void)(co_await Each{({ const Value t15188 = S37_12333; ({ Arr* t15189 = array(2); t15189->push(({ const Value t15190 = o_12334; ({ const Value t15191[] = {TX(725), Value(5.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15190, NM(902), SITE(9711), t15191, uint32_t(3)); }); })); spread(t15189, ({ const Value t15192 = l_12335; ({ const Value t15193[] = {Value(function(w991, "", 1, {S37_12333}, 2))}; invoke(t15192, NM(41), SITE(9712), t15193, uint32_t(1)); }); })); const Value t15189r = invoke(t15188, NM(240), SITE(9713), t15189->a, uint32_t(t15189->n)); keep(t15189); t15189r; }); })});
(void)(co_await Each{({ const Value t15194 = S37_12333; ({ Arr* t15195 = array(2); spread(t15195, ({ const Value t15196 = l_12335; ({ const Value t15197[] = {Value(function(w993, "", 1, {S37_12333}, 2))}; invoke(t15196, NM(41), SITE(9714), t15197, uint32_t(1)); }); })); t15195->push(({ const Value t15198 = o_12334; ({ const Value t15199[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t15198, NM(904), SITE(9715), t15199, uint32_t(2)); }); })); const Value t15195r = invoke(t15194, NM(240), SITE(9716), t15195->a, uint32_t(t15195->n)); keep(t15195); t15195r; }); })});
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29545
static Sleeper g1005(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12364 = c[0]; 
Value c2_12365 = listed({({ const Value t15383 = S37_12364; ({ const Value t15384[] = {TX(918), Value((num(get(S37_12364, NM(0), SITE(9847))) - 0.4)), get(S37_12364, NM(88), SITE(9848))}; invoke(t15383, NM(907), SITE(9849), t15384, uint32_t(3)); }); }), ({ const Value t15385 = S37_12364; ({ const Value t15386[] = {TX(918), add(get(S37_12364, NM(0), SITE(9850)), Value(0.5)), get(S37_12364, NM(88), SITE(9851)), made(SHAPE(183), {TX(395)})}; invoke(t15385, NM(907), SITE(9852), t15386, uint32_t(4)); }); }), ({ const Value t15387 = S37_12364; ({ const Value t15388[] = {TX(1036), get(S37_12364, NM(0), SITE(9853)), add(get(S37_12364, NM(88), SITE(9854)), Value(0.1)), made(SHAPE(183), {({ const Value t15389 = S37_12364; ({ const Value t15390[] = {TX(828), TX(825), TX(827)}; invoke(t15389, NM(899), SITE(9855), t15390, uint32_t(3)); }); })})}; invoke(t15387, NM(907), SITE(9856), t15388, uint32_t(4)); }); })}); Value a2_12366 = ({ const Value t15391 = S37_12364; ({ const Value t15392[] = {TX(876), TX(35)}; invoke(t15391, NM(900), SITE(9857), t15392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15393 = a2_12366; ({ const Value t15394[] = {Value((num(get(S37_12364, NM(0), SITE(9858))) - 1.0)), get(S37_12364, NM(88), SITE(9859))}; invoke(t15393, NM(898), SITE(9860), t15394, uint32_t(2)); }); })});
(void)({ const double t15395 = 1.0; set(a2_12366, NM(96), Value(t15395), SITE(9861)); t15395; });
(void)({ const Value t15396 = TX(856); set(a2_12366, NM(438), t15396, SITE(9862)); t15396; });
Value st4_12367 = ({ const Value t15397 = S37_12364; ({ const Value t15398[] = {TX(1034), Value((num(get(S37_12364, NM(0), SITE(9863))) - 1.0)), add(get(S37_12364, NM(88), SITE(9864)), Value(0.02)), made(SHAPE(183), {TX(371)})}; invoke(t15397, NM(907), SITE(9865), t15398, uint32_t(4)); }); });
{ double i_12368 = 0.0;
for (; (i_12368 < 3.0); (i_12368 = (i_12368 + 1.0))) {
{
Value b_12369 = ({ const Value t15400 = S37_12364; ({ const Value t15401[] = {TX(674), TX(32)}; invoke(t15400, NM(900), SITE(9866), t15401, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15402 = S37_12364; ({ const Value t15403[] = {({ const Value t15404 = b_12369; ({ const Value t15405[] = {add(get(S37_12364, NM(0), SITE(9867)), Value(1.2)), get(S37_12364, NM(88), SITE(9868))}; invoke(t15404, NM(898), SITE(9869), t15405, uint32_t(2)); }); }), ({ const Value t15406 = a2_12366; ({ const Value t15407[] = {({ const Value t15408 = S37_12364; ({ const Value t15409[] = {TX(856), TX(1000), TX(1001)}; invoke(t15408, NM(899), SITE(9870), t15409, uint32_t(3)); }); }), Value(7.0)}; invoke(t15406, NM(902), SITE(9871), t15407, uint32_t(2)); }); })}; invoke(t15402, NM(240), SITE(9872), t15403, uint32_t(2)); }); })});
(void)({ const double t15410 = (-1.0); set(b_12369, NM(96), Value(t15410), SITE(9873)); t15410; });
(void)(co_await Each{({ const Value t15411 = b_12369; ({ const Value t15412[] = {TX(459), Value(1.5)}; invoke(t15411, NM(902), SITE(9874), t15412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15413 = b_12369; ({ const Value t15414[] = {TX(173), Value(1.5)}; invoke(t15413, NM(902), SITE(9875), t15414, uint32_t(2)); }); })});
(void)({ const Value t15415 = S37_12364; ({ const Value t15416[] = {TX(941), Value((-24.0)), b_12369}; invoke(t15415, NM(882), SITE(9876), t15416, uint32_t(3)); }); });
(void)({ const Value t15417 = TX(830); set(b_12369, NM(10), t15417, SITE(9877)); t15417; });
(void)({ const Value t15418 = TX(1037); set(b_12369, NM(131), t15418, SITE(9878)); t15418; });
(void)(co_await Each{({ const Value t15419 = b_12369; ({ const Value t15420[] = {TX(665), ({ const Value t15421 = S37_12364; ({ const Value t15422[] = {Value(4.0), Value(8.0)}; invoke(t15421, NM(97), SITE(9879), t15422, uint32_t(2)); }); })}; invoke(t15419, NM(902), SITE(9880), t15420, uint32_t(2)); }); })});
(void)({ const Value t15423 = S37_12364; ({ const Value t15424[] = {({ const Value t15425 = b_12369; ({ const Value t15426[] = {Value(1.0)}; invoke(t15425, NM(904), SITE(9881), t15426, uint32_t(1)); }); })}; invoke(t15423, NM(291), SITE(9882), t15424, uint32_t(1)); }); });
}
} }
(void)({ const double t15427 = 0.0; set(a2_12366, NM(438), Value(t15427), SITE(9883)); t15427; });
(void)(co_await Each{({ const Value t15428 = a2_12366; ({ const Value t15429[] = {TX(720), Value(3.0)}; invoke(t15428, NM(902), SITE(9884), t15429, uint32_t(2)); }); })});
(void)({ const Value t15430 = c2_12365; ({ const Value t15431[] = {Value(function(w1006, "", 1, {}, 2))}; invoke(t15430, NM(12), SITE(9885), t15431, uint32_t(1)); }); });
(void)({ const bool t15432 = true; set(st4_12367, NM(908), Value(t15432), SITE(9886)); t15432; });
(void)(co_await Each{({ const Value t15433 = a2_12366; ({ const Value t15434[] = {Value((-1.0))}; invoke(t15433, NM(904), SITE(9887), t15434, uint32_t(1)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29743
static Sleeper g1042(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12439 = c[0]; 
const Value t15876 = listOf(({ const Value t15873[] = {S37_12439, ({ const Value t15874 = S37_12439; ({ const Value t15875[] = {TX(16), TX(876), TX(662)}; invoke(t15874, NM(899), SITE(10160), t15875, uint32_t(3)); }); }), Value(2.0)}; call(G.group_968, undefined, t15873, uint32_t(3)); })); Value a2_12440 = element(t15876, 0.0); Value b_12441 = element(t15876, 1.0);
(void)(co_await Each{({ const Value t15877 = S37_12439; ({ const Value t15878[] = {({ const Value t15879 = a2_12440; ({ const Value t15880[] = {add(get(S37_12439, NM(0), SITE(10161)), Value(0.5)), get(S37_12439, NM(88), SITE(10162))}; invoke(t15879, NM(898), SITE(10163), t15880, uint32_t(2)); }); }), ({ const Value t15881 = b_12441; ({ const Value t15882[] = {Value((num(get(S37_12439, NM(0), SITE(10164))) - 0.5)), get(S37_12439, NM(88), SITE(10165))}; invoke(t15881, NM(898), SITE(10166), t15882, uint32_t(2)); }); })}; invoke(t15877, NM(240), SITE(10167), t15878, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15883 = a2_12440; ({ const Value t15884[] = {TX(459), Value(2.4)}; invoke(t15883, NM(902), SITE(10168), t15884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15885 = S37_12439; ({ const Value t15886[] = {({ const Value t15887 = a2_12440; ({ const Value t15888[] = {TX(610), Value(5.0)}; invoke(t15887, NM(902), SITE(10169), t15888, uint32_t(2)); }); }), ({ const Value t15889 = b_12441; ({ const Value t15890[] = {TX(50), Value(5.0)}; invoke(t15889, NM(902), SITE(10170), t15890, uint32_t(2)); }); })}; invoke(t15885, NM(240), SITE(10171), t15886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15891 = S37_12439; ({ const Value t15892[] = {({ const Value t15893 = a2_12440; ({ const Value t15894[] = {TX(50), Value(2.0)}; invoke(t15893, NM(902), SITE(10172), t15894, uint32_t(2)); }); }), ({ const Value t15895 = b_12441; ({ const Value t15896[] = {TX(898), Value(1.7)}; invoke(t15895, NM(902), SITE(10173), t15896, uint32_t(2)); }); })}; invoke(t15891, NM(240), SITE(10174), t15892, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15897[] = {S37_12439, a2_12440, b_12441, Value(10.0)}; call(G.chat_5579, undefined, t15897, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15898 = S37_12439; ({ const Value t15899[] = {({ const Value t15900 = a2_12440; ({ const Value t15901[] = {Value(1.0)}; invoke(t15900, NM(904), SITE(10175), t15901, uint32_t(1)); }); }), ({ const Value t15902 = b_12441; ({ const Value t15903[] = {Value(1.0)}; invoke(t15902, NM(904), SITE(10176), t15903, uint32_t(1)); }); })}; invoke(t15898, NM(240), SITE(10177), t15899, uint32_t(2)); }); })});
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29894
Value w1060(const Call& c) { (void)c;     Value a2_12484 = c[0]; 
return ({ const Value t16207 = a2_12484; ({ const Value t16208[] = {TX(964), Value(3.0)}; invoke(t16207, NM(902), SITE(10356), t16208, uint32_t(2)); }); });
}
// function 30186
Value w1093(const Call& c) { (void)c;     Value a2_12569 = c[0]; 
(void)({ const Value t16884 = TX(459); set(a2_12569, NM(95), t16884, SITE(10813)); t16884; });
(void)({ const Value t16885 = TX(459); set(a2_12569, NM(438), t16885, SITE(10814)); t16885; });
return undefined;
}
// function 30764
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12701 = c.fn->held_()[0]; const Value S37_12700 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18066 = e_12701; ({ const Value t18067[] = {add(element(get(S37_12700, NM(296), SITE(11658)), 1.0), Value(6.0)), get(S37_12700, NM(88), SITE(11659)), made(SHAPE(175), {Value(1.2)})}; invoke(t18066, NM(898), SITE(11660), t18067, uint32_t(3)); }); })});
(void)({ const bool t18068 = true; set(e_12701, NM(908), Value(t18068), SITE(11661)); t18068; });
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30932
Value w1174(const Call& c) { (void)c;     Value m3_12743 = c[0]; 
(void)({ const double t18406 = 0.0; set(m3_12743, NM(616), Value(t18406), SITE(11914)); t18406; });
(void)({ const double t18407 = 0.0; set(m3_12743, NM(738), Value(t18407), SITE(11915)); t18407; });
(void)({ const Value t18408 = TX(1027); set(m3_12743, NM(926), t18408, SITE(11916)); t18408; });
return undefined;
}
// function 30968
Value w1181(const Call& c) { (void)c;     Value a2_12752 = c[0]; 
return get(a2_12752, NM(908), SITE(11950));
}
// function 32146
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13158 = c[0]; 
Value a2_13159 = ({ const Value t20987 = S37_13158; ({ const Value t20988[] = {({ const Value t20989 = S37_13158; ({ const Value t20990[] = {TX(662), TX(902)}; invoke(t20989, NM(899), SITE(13537), t20990, uint32_t(2)); }); }), TX(35)}; invoke(t20987, NM(900), SITE(13538), t20988, uint32_t(2)); }); });
(void)({ const Value t20991 = ({ 0.0; undefined; }); set(a2_13159, NM(10), t20991, SITE(13539)); t20991; });
(void)(co_await Each{({ const Value t20992 = a2_13159; ({ const Value t20993[] = {get(G.WC_944, NM(839), SITE(13540)), Value(24.2), G.slow_980}; invoke(t20992, NM(898), SITE(13541), t20993, uint32_t(3)); }); })});
(void)({ const bool t20994 = true; set(a2_13159, NM(931), Value(t20994), SITE(13542)); t20994; });
(void)(co_await Each{({ const Value t20995 = S37_13158; ({ const Value t20996[] = {Value(8.0)}; invoke(t20995, NM(835), SITE(13543), t20996, uint32_t(1)); }); })});
(void)({ const Value t20997 = S37_13158; ({ const Value t20998[] = {TX(1043), Value((-20.0)), f1282(S37_13158)}; invoke(t20997, NM(882), SITE(13544), t20998, uint32_t(3)); }); });
Value b_13160 = ({ const Value t20999 = S37_13158; ({ const Value t21000[] = {TX(876), TX(35)}; invoke(t20999, NM(900), SITE(13545), t21000, uint32_t(2)); }); }); Value c2_13161 = ({ const Value t21001 = S37_13158; ({ const Value t21002[] = {TX(669), TX(32)}; invoke(t21001, NM(900), SITE(13546), t21002, uint32_t(2)); }); });
(void)({ const Value t21003 = ({ 0.0; undefined; }); set(b_13160, NM(10), t21003, SITE(13547)); t21003; });
(void)({ const Value t21004 = TX(139); set(c2_13161, NM(10), t21004, SITE(13548)); t21004; });
(void)(co_await Each{({ const Value t21005 = b_13160; ({ const Value t21006[] = {Value((num(get(G.WC_944, NM(839), SITE(13549))) - 1.0)), Value(24.2), G.slow_980}; invoke(t21005, NM(898), SITE(13550), t21006, uint32_t(3)); }); })});
(void)({ const double t21007 = 1.0; set(b_13160, NM(96), Value(t21007), SITE(13551)); t21007; });
(void)(co_await Each{({ const Value t21008 = b_13160; ({ const Value t21009[] = {TX(752), Value(2.0)}; invoke(t21008, NM(902), SITE(13552), t21009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21010 = b_13160; ({ const Value t21011[] = {TX(782), Value(2.0)}; invoke(t21010, NM(902), SITE(13553), t21011, uint32_t(2)); }); })});
(void)({ const Value t21012 = S37_13158; ({ const Value t21013[] = {TX(1057), Value((-24.0)), b_13160}; invoke(t21012, NM(882), SITE(13554), t21013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21014 = c2_13161; ({ const Value t21015[] = {add(get(G.WC_944, NM(839), SITE(13555)), Value(1.1)), Value(24.2), G.slow_980}; invoke(t21014, NM(898), SITE(13556), t21015, uint32_t(3)); }); })});
(void)({ const double t21016 = (-1.0); set(c2_13161, NM(96), Value(t21016), SITE(13557)); t21016; });
(void)(co_await Each{({ const Value t21017 = c2_13161; ({ const Value t21018[] = {TX(173), Value(5.0)}; invoke(t21017, NM(902), SITE(13558), t21018, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21019 = c2_13161; ({ const Value t21020[] = {TX(752), Value(1.6)}; invoke(t21019, NM(902), SITE(13559), t21020, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21021 = c2_13161; ({ const Value t21022[] = {TX(755), Value(1.4)}; invoke(t21021, NM(902), SITE(13560), t21022, uint32_t(2)); }); })});
(void)({ const Value t21023 = S37_13158; ({ const Value t21024[] = {TX(1120), Value((-20.0)), c2_13161}; invoke(t21023, NM(882), SITE(13561), t21024, uint32_t(3)); }); });
(void)({ const bool t21025 = false; set(a2_13159, NM(931), Value(t21025), SITE(13562)); t21025; });
(void)({ const double t21026 = 24.2; set(a2_13159, NM(88), Value(t21026), SITE(13563)); t21026; });
(void)({ const Value t21027 = get(G.WC_944, NM(839), SITE(13564)); set(a2_13159, NM(0), t21027, SITE(13565)); t21027; });
(void)(co_await Each{({ const Value t21028 = S37_13158; ({ const Value t21029[] = {({ const Value t21030 = a2_13159; ({ const Value t21031[] = {TX(780), Value(2.0)}; invoke(t21030, NM(902), SITE(13566), t21031, uint32_t(2)); }); }), ({ const Value t21032 = b_13160; ({ const Value t21033[] = {TX(964), Value(2.0)}; invoke(t21032, NM(902), SITE(13567), t21033, uint32_t(2)); }); }), ({ const Value t21034 = c2_13161; ({ const Value t21035[] = {TX(898), Value(2.0)}; invoke(t21034, NM(902), SITE(13568), t21035, uint32_t(2)); }); })}; invoke(t21028, NM(240), SITE(13569), t21029, uint32_t(3)); }); })});
(void)({ const Value t21036 = S37_13158; ({ const Value t21037[] = {TX(1024), Value((-20.0)), b_13160}; invoke(t21036, NM(882), SITE(13570), t21037, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21038 = S37_13158; ({ const Value t21039[] = {({ const Value t21040 = a2_13159; ({ const Value t21041[] = {Value((-1.0)), G.slow_980}; invoke(t21040, NM(904), SITE(13571), t21041, uint32_t(2)); }); }), ({ const Value t21042 = b_13160; ({ const Value t21043[] = {Value((-1.0)), G.slow_980}; invoke(t21042, NM(904), SITE(13572), t21043, uint32_t(2)); }); }), ({ const Value t21044 = c2_13161; ({ const Value t21045[] = {Value(1.0), G.slow_980}; invoke(t21044, NM(904), SITE(13573), t21045, uint32_t(2)); }); })}; invoke(t21038, NM(240), SITE(13574), t21039, uint32_t(3)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33768
Value w1380(const Call& c) { (void)c;     Value a2_13357 = c[0]; Value i_13358 = c[1]; 
return ({ const Value t22212 = a2_13357; ({ const Value t22213[] = {Value((truthy(double(i32(num(i_13358)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22212, NM(904), SITE(14332), t22213, uint32_t(1)); }); });
}
// tone 35270
Value w1444(const Call& c) { (void)c;   const Value tint4_13615 = c.fn->held_()[0];  Value v_13622 = c[0]; 
return ({ const Value t23073[] = {add(TX(1331), ({ const Value t23076 = ({ const Value t23074 = v_13622; ({ const Value t23075[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23074, NM(41), SITE(14972), t23075, uint32_t(1)); }); }); ({ const Value t23077[] = {TX(26)}; invoke(t23076, NM(42), SITE(14973), t23077, uint32_t(1)); }); }))}; call(tint4_13615, undefined, t23073, uint32_t(1)); });
}
// neck 36575
Value f1456(double T4_13739, Value q2_13687, Value o_13686, Value c2_13681) { 
double L2_13740 = (({ Value t23351 = get(q2_13687, NM(981), SITE(15238)); (num(t23351) - num(element(get(q2_13687, NM(584), SITE(15239)), 1.0))); }) * 0.96); Value e_13741 = ({ const Value t23352 = get(o_13686, NM(738), SITE(15240)); truthy(t23352) ? t23352 : Value(0.0); }); Value a2_13742 = (truthy(get(q2_13687, NM(320), SITE(15241))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13740 * 0.12))}), listed({Value(0.1), Value((L2_13740 * 0.55))}), listed({Value(0.14), Value((L2_13740 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13740 * 0.22))}), listed({Value(0.1), Value((L2_13740 * 0.62))}), listed({Value(0.16), Value(L2_13740)})}));
(void)({ const Value t23353 = c2_13681; invoke(t23353, NM(141), SITE(15242), nullptr, uint32_t(0)); });
(void)({ const Value t23354 = c2_13681; ({ Arr* t23355 = array(1); spread(t23355, element(a2_13742, 0.0)); const Value t23355r = invoke(t23354, NM(148), SITE(15243), t23355->a, uint32_t(t23355->n)); keep(t23355); t23355r; }); });
if (truthy(({ const bool t23356 = less(e_13741, Value(0.5), 1); !t23356 ? Value(t23356) : get(q2_13687, NM(320), SITE(15244)); }))) {
{
(void)({ const Value t23357 = c2_13681; ({ const Value t23358[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13687, NM(584), SITE(15245)), 1.0))) + 0.14))}; invoke(t23357, NM(340), SITE(15246), t23358, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23359 = c2_13681; ({ const Value t23360[] = {element(element(a2_13742, 1.0), 0.0), element(element(a2_13742, 1.0), 1.0), element(element(a2_13742, 2.0), 0.0), element(element(a2_13742, 2.0), 1.0)}; invoke(t23359, NM(329), SITE(15247), t23360, uint32_t(4)); }); });
(void)({ const Value t23361 = c2_13681; ({ const Value t23362[] = {Value((num(element(element(a2_13742, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13742, 3.0), 1.0)) * 0.86)), element(element(a2_13742, 3.0), 0.0), element(element(a2_13742, 3.0), 1.0)}; invoke(t23361, NM(329), SITE(15248), t23362, uint32_t(4)); }); });
}
}
(void)({ const double t23363 = T4_13739; set(c2_13681, NM(144), Value(t23363), SITE(15249)); t23363; });
(void)({ const Value t23364 = c2_13681; invoke(t23364, NM(145), SITE(15250), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23365 = less(e_13741, Value(0.5), 1); !t23365 ? Value(t23365) : get(q2_13687, NM(320), SITE(15252)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13687, NM(584), SITE(15251)), 1.0))) + 0.1))}) : element(a2_13742, 3.0));
}
// function 36777
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13687 = c.fn->held_()[0]; const Value o_13686 = c.fn->held_()[1]; const bool big3_13692 = truthy(c.fn->held_()[2]); const Value c2_13681 = c.fn->held_()[3]; const Value name_13682 = c.fn->held_()[4]; const Value C4_13690 = c.fn->held_()[5]; const double m3_13689 = num(c.fn->held_()[6]); const Value al_13702 = c.fn->held_()[7]; const double w_13691 = num(c.fn->held_()[8]); const Value wag_13693 = c.fn->held_()[9]; const double turn4_13706 = num(c.fn->held_()[10]); const bool moving_13694 = truthy(c.fn->held_()[11]); const double ph_13698 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23522 = ({ const Value t23521 = get(q2_13687, NM(764), SITE(15420)); !truthy(t23521) ? t23521 : Value(!truthy(get(o_13686, NM(995), SITE(15421)))); }); !truthy(t23522) ? t23522 : Value(big3_13692); }))) {
{
(void)({ const Value t23523 = c2_13681; invoke(t23523, NM(54), SITE(15422), nullptr, uint32_t(0)); });
(void)({ const Value t23524 = c2_13681; ({ const Value t23525[] = {Value((0.055 * num(get(q2_13687, NM(407), SITE(15423))))), Value(((-0.012) * num(get(q2_13687, NM(407), SITE(15424)))))}; invoke(t23524, NM(165), SITE(15425), t23525, uint32_t(2)); }); });
(void)({ const Value t23526 = c2_13681; ({ const Value t23527[] = {Value((-0.07))}; invoke(t23526, NM(531), SITE(15426), t23527, uint32_t(1)); }); });
(void)({ const Value t23528 = (equal(name_13682, TX(1146)) ? get(C4_13690, NM(991), SITE(15427)) : get(C4_13690, NM(766), SITE(15428))); set(c2_13681, NM(140), t23528, SITE(15429)); t23528; });
(void)({ const double t23529 = Jmax((num(get(q2_13687, NM(407), SITE(15430))) * 0.032), (1.2 / m3_13689)); set(c2_13681, NM(144), Value(t23529), SITE(15431)); t23529; });
(void)f1459(c2_13681, q2_13687, turn4_13706);
(void)({ const Value t23530 = c2_13681; invoke(t23530, NM(61), SITE(15432), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23531 = get(q2_13687, NM(986), SITE(15433)); !truthy(t23531) ? t23531 : get(o_13686, NM(987), SITE(15434)); }))) {
{
(void)({ const Value t23532 = get(C4_13690, NM(766), SITE(15435)); set(c2_13681, NM(49), t23532, SITE(15436)); t23532; });
(void)({ const Value t23533 = c2_13681; ({ const Value t23534[] = {get(q2_13687, NM(986), SITE(15437))}; invoke(t23533, NM(143), SITE(15438), t23534, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13687, NM(121), SITE(15439)))) {
{
(void)({ const Value t23535 = get(C4_13690, NM(766), SITE(15440)); set(c2_13681, NM(49), t23535, SITE(15441)); t23535; });
(void)({ const Value t23536 = c2_13681; ({ const Value t23537[] = {get(q2_13687, NM(121), SITE(15442))}; invoke(t23536, NM(143), SITE(15443), t23537, uint32_t(1)); }); });
}
}
(void)({ const Value t23538 = get(C4_13690, NM(166), SITE(15444)); set(c2_13681, NM(49), t23538, SITE(15445)); t23538; });
(void)({ const Value t23539 = c2_13681; ({ const Value t23540[] = {get(q2_13687, NM(167), SITE(15446))}; invoke(t23539, NM(143), SITE(15447), t23540, uint32_t(1)); }); });
if (truthy(get(q2_13687, NM(195), SITE(15448)))) {
{
(void)f1457(0.0, q2_13687, o_13686, wag_13693, moving_13694, ph_13698, c2_13681);
(void)({ const Value t23541 = c2_13681; invoke(t23541, NM(143), SITE(15449), nullptr, uint32_t(0)); });
}
}
(void)f1464(TX(511), q2_13687, big3_13692, name_13682, c2_13681, C4_13690);
if (truthy(({ const Value t23542 = get(q2_13687, NM(195), SITE(15450)); !truthy(t23542) ? t23542 : Value(big3_13692); }))) {
{
(void)({ const Value t23543 = get(C4_13690, NM(766), SITE(15451)); set(c2_13681, NM(140), t23543, SITE(15452)); t23543; });
(void)({ const double t23544 = 0.02; set(c2_13681, NM(144), Value(t23544), SITE(15453)); t23544; });
(void)({ const double t23545 = (num(al_13702) * 0.6); set(c2_13681, NM(163), Value(t23545), SITE(15454)); t23545; });
(void)({ const Value t23546 = c2_13681; invoke(t23546, NM(141), SITE(15455), nullptr, uint32_t(0)); });
{ double e_13796 = 0.0;
for (; (e_13796 < 5.0); (e_13796 = (e_13796 + 1.0))) {
{
double Y_13797 = ({ Value t23549 = element(get(q2_13687, NM(195), SITE(15456)), 1.0); (num(t23549) - ({ Value t23548 = element(get(q2_13687, NM(195), SITE(15457)), 3.0); (num(t23548) * (0.18 + (e_13796 * 0.1))); })); }); Value X_13798 = ({ Value t23550 = element(get(q2_13687, NM(195), SITE(15458)), 0.0); add(t23550, Value((num(element(get(q2_13687, NM(195), SITE(15459)), 2.0)) * 0.5))); });
(void)({ const Value t23551 = c2_13681; ({ const Value t23552[] = {Value((num(X_13798) - (num(element(get(q2_13687, NM(195), SITE(15460)), 2.0)) * 0.3))), Value(Y_13797)}; invoke(t23551, NM(148), SITE(15461), t23552, uint32_t(2)); }); });
(void)({ const Value t23553 = c2_13681; ({ const Value t23554[] = {add(X_13798, Value((num(element(get(q2_13687, NM(195), SITE(15462)), 2.0)) * 0.1))), Value((Y_13797 - 0.03))}; invoke(t23553, NM(147), SITE(15463), t23554, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13686, NM(738), SITE(15464)))) {
(void)({ const Value t23555 = c2_13681; invoke(t23555, NM(145), SITE(15465), nullptr, uint32_t(0)); });
}
(void)({ const Value t23556 = al_13702; set(c2_13681, NM(163), t23556, SITE(15466)); t23556; });
}
}
if (truthy(get(q2_13687, NM(757), SITE(15467)))) {
{
(void)({ const Value t23557 = get(C4_13690, NM(766), SITE(15468)); set(c2_13681, NM(140), t23557, SITE(15469)); t23557; });
(void)({ const Value t23558 = element(get(q2_13687, NM(757), SITE(15470)), 1.0); set(c2_13681, NM(144), t23558, SITE(15471)); t23558; });
(void)({ const Value t23559 = c2_13681; ({ const Value t23560[] = {element(get(q2_13687, NM(757), SITE(15472)), 0.0)}; invoke(t23559, NM(145), SITE(15473), t23560, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13687, NM(985), SITE(15474)))) {
{
(void)({ const Value t23561 = (truthy(get(q2_13687, NM(195), SITE(15477))) ? get(C4_13690, NM(289), SITE(15475)) : get(C4_13690, NM(166), SITE(15476))); set(c2_13681, NM(49), t23561, SITE(15478)); t23561; });
(void)({ const Value t23562 = c2_13681; ({ const Value t23563[] = {get(q2_13687, NM(985), SITE(15479))}; invoke(t23562, NM(143), SITE(15480), t23563, uint32_t(1)); }); });
if (big3_13692) {
{
(void)({ const Value t23564 = get(C4_13690, NM(766), SITE(15481)); set(c2_13681, NM(140), t23564, SITE(15482)); t23564; });
(void)({ const double t23565 = Jmax(0.012, (w_13691 * 0.7)); set(c2_13681, NM(144), Value(t23565), SITE(15483)); t23565; });
(void)({ const Value t23566 = c2_13681; ({ const Value t23567[] = {get(q2_13687, NM(985), SITE(15484))}; invoke(t23566, NM(145), SITE(15485), t23567, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23568 = get(q2_13687, NM(788), SITE(15486)); !truthy(t23568) ? t23568 : Value(!truthy(get(o_13686, NM(995), SITE(15487)))); }))) {
{
(void)({ const Value t23569 = get(C4_13690, NM(167), SITE(15488)); set(c2_13681, NM(49), t23569, SITE(15489)); t23569; });
(void)({ const Value t23570 = c2_13681; ({ const Value t23571[] = {get(q2_13687, NM(788), SITE(15490))}; invoke(t23570, NM(143), SITE(15491), t23571, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13687, NM(775), SITE(15492)))) {
{
(void)({ const Value t23572 = c2_13681; invoke(t23572, NM(54), SITE(15493), nullptr, uint32_t(0)); });
(void)({ const Value t23573 = c2_13681; ({ const Value t23574[] = {Value(0.2), Value(0.0)}; invoke(t23573, NM(165), SITE(15494), t23574, uint32_t(2)); }); });
(void)({ const Value t23575 = c2_13681; ({ const Value t23576[] = {Value(({ double t23577 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13693) * 1.9))))); (t23577 + (truthy(get(o_13686, NM(435), SITE(15495))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23575, NM(137), SITE(15496), t23576, uint32_t(2)); }); });
(void)({ const Value t23578 = c2_13681; ({ const Value t23579[] = {Value((-0.2)), Value(0.0)}; invoke(t23578, NM(165), SITE(15497), t23579, uint32_t(2)); }); });
(void)({ const Value t23580 = get(C4_13690, NM(289), SITE(15498)); set(c2_13681, NM(49), t23580, SITE(15499)); t23580; });
(void)({ const Value t23581 = c2_13681; ({ const Value t23582[] = {get(q2_13687, NM(775), SITE(15500))}; invoke(t23581, NM(143), SITE(15501), t23582, uint32_t(1)); }); });
(void)({ const Value t23584 = ({ const Value t23583 = get(C4_13690, NM(204), SITE(15502)); truthy(t23583) ? t23583 : get(C4_13690, NM(766), SITE(15503)); }); set(c2_13681, NM(140), t23584, SITE(15504)); t23584; });
(void)({ const double t23585 = (num(al_13702) * 0.5); set(c2_13681, NM(163), Value(t23585), SITE(15505)); t23585; });
(void)({ const double t23586 = (w_13691 * 0.9); set(c2_13681, NM(144), Value(t23586), SITE(15506)); t23586; });
(void)({ const Value t23587 = c2_13681; ({ const Value t23588[] = {get(q2_13687, NM(775), SITE(15507))}; invoke(t23587, NM(145), SITE(15508), t23588, uint32_t(1)); }); });
(void)({ const Value t23589 = al_13702; set(c2_13681, NM(163), t23589, SITE(15509)); t23589; });
(void)({ const Value t23590 = c2_13681; invoke(t23590, NM(61), SITE(15510), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13687, NM(996), SITE(15511)))) {
{
(void)({ const Value t23591 = get(C4_13690, NM(167), SITE(15512)); set(c2_13681, NM(49), t23591, SITE(15513)); t23591; });
(void)({ const Value t23592 = c2_13681; ({ const Value t23593[] = {get(q2_13687, NM(996), SITE(15514))}; invoke(t23592, NM(143), SITE(15515), t23593, uint32_t(1)); }); });
(void)({ const Value t23594 = get(C4_13690, NM(766), SITE(15516)); set(c2_13681, NM(140), t23594, SITE(15517)); t23594; });
(void)({ const double t23595 = (w_13691 * 0.7); set(c2_13681, NM(144), Value(t23595), SITE(15518)); t23595; });
if (big3_13692) {
(void)({ const Value t23596 = c2_13681; ({ const Value t23597[] = {get(q2_13687, NM(996), SITE(15519))}; invoke(t23596, NM(145), SITE(15520), t23597, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23598 = get(q2_13687, NM(764), SITE(15521)); !truthy(t23598) ? t23598 : Value(!truthy(get(o_13686, NM(995), SITE(15522)))); }))) {
{
(void)({ const Value t23599 = get(C4_13690, NM(167), SITE(15523)); set(c2_13681, NM(140), t23599, SITE(15524)); t23599; });
(void)({ const double t23600 = Jmax((num(get(q2_13687, NM(407), SITE(15525))) * 0.036), (1.3 / m3_13689)); set(c2_13681, NM(144), Value(t23600), SITE(15526)); t23600; });
(void)f1459(c2_13681, q2_13687, turn4_13706);
}
}
if (truthy(get(q2_13687, NM(745), SITE(15527)))) {
{
(void)({ const Value t23601 = get(C4_13690, NM(766), SITE(15528)); set(c2_13681, NM(140), t23601, SITE(15529)); t23601; });
(void)({ const double t23602 = Jmax(0.05, (1.2 / m3_13689)); set(c2_13681, NM(144), Value(t23602), SITE(15530)); t23602; });
(void)({ const Value t23603 = c2_13681; ({ const Value t23604[] = {get(q2_13687, NM(745), SITE(15531))}; invoke(t23603, NM(145), SITE(15532), t23604, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23605 = get(q2_13687, NM(783), SITE(15533)); !truthy(t23605) ? t23605 : Value((m3_13689 > 7.0)); }))) {
{
(void)({ const Value t23606 = TX(1337); set(c2_13681, NM(49), t23606, SITE(15534)); t23606; });
double r_13799 = Jmax((0.016 * std::sqrt(num(get(q2_13687, NM(407), SITE(15535))))), (0.7 / m3_13689));
(void)({ const Value t23607 = c2_13681; invoke(t23607, NM(141), SITE(15536), nullptr, uint32_t(0)); });
(void)({ const Value t23608 = c2_13681; ({ const Value t23609[] = {element(get(q2_13687, NM(783), SITE(15537)), 0.0), element(get(q2_13687, NM(783), SITE(15538)), 1.0), Value(r_13799), Value(0.0), Value(G.TAU20_1055)}; invoke(t23608, NM(158), SITE(15539), t23609, uint32_t(5)); }); });
(void)({ const Value t23610 = c2_13681; invoke(t23610, NM(143), SITE(15540), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37984
Value w1483(const Call& c) { (void)c;   const double x02_13892 = num(c.fn->held_()[0]); const double s2_13891 = num(c.fn->held_()[1]); const Value high4_13893 = c.fn->held_()[2];  const Value t23869 = listOf(c[0]); Value x_13908 = element(t23869, 0.0); Value y_13909 = element(t23869, 1.0); 
return listed({Value(((num(x_13908) - x02_13892) * s2_13891)), Value(((num(high4_13893) - num(y_13909)) * s2_13891))});
}
// next 38151
Value f1493() { Globals& G = *now_; 
Value q2_14015 = ({ const Value t23959 = G.queue_1101; invoke(t23959, NM(208), SITE(15791), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23962 = q2_14015; !truthy(t23962) ? t23962 : Value(!truthy(({ const Value t23960 = G.kept3_1100; ({ const Value t23961[] = {get(q2_14015, NM(179), SITE(15792))}; invoke(t23960, NM(10), SITE(15793), t23961, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23963 = q2_14015; ({ const Value t23964[] = {Value(true)}; invoke(t23963, NM(1010), SITE(15794), t23964, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1101, SITE(15795)))) {
(void)({ const Value t23965[] = {G.next_5606, Value(60.0)}; call(global(NM(1011), SITE(15796)), undefined, t23965, uint32_t(2)); });
} else {
(void)(G.busy2_1105 = false);
}
return undefined;
}
Value w1493(const Call& c) { (void)c;  return Value(f1493()); }
// build2 38157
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
// meet2 41480
double f1541(Value P14_14490, Value Q_14491, Value U2_14492, Value V3_14493) { 
double ux_14494 = ({ Value t24916 = element(Q_14491, 0.0); (num(t24916) - num(element(P14_14490, 0.0))); }); double uy_14495 = ({ Value t24917 = element(Q_14491, 1.0); (num(t24917) - num(element(P14_14490, 1.0))); }); double vx_14496 = ({ Value t24918 = element(V3_14493, 0.0); (num(t24918) - num(element(U2_14492, 0.0))); }); double vy_14497 = ({ Value t24919 = element(V3_14493, 1.0); (num(t24919) - num(element(U2_14492, 1.0))); });
return (({ double t24922 = (({ Value t24920 = element(U2_14492, 0.0); (num(t24920) - num(element(P14_14490, 0.0))); }) * vy_14497); (t24922 - (({ Value t24921 = element(U2_14492, 1.0); (num(t24921) - num(element(P14_14490, 1.0))); }) * vx_14496)); }) / ((ux_14494 * vy_14497) - (uy_14495 * vx_14496)));
}
// function 41821
Value w1573(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value q2_14708 = c[0]; 
Value P14_14709 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14709, get(q2_14708, NM(210), SITE(16584)), ax2_14692, undefined);
Value n3_14710 = ({ const Value t25348 = get(P14_14709, NM(240), SITE(16585)); invoke(t25348, NM(618), SITE(16586), nullptr, uint32_t(0)); }); Value X_14711 = ({ const Value t25349 = n3_14710; ({ const Value t25350[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t25349, NM(41), SITE(16587), t25350, uint32_t(1)); }); }); Value Y_14712 = ({ const Value t25351 = n3_14710; ({ const Value t25352[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25351, NM(41), SITE(16588), t25352, uint32_t(1)); }); }); Value b_14713 = listed({({ const Value t25353 = global(NM(39), SITE(16589)); ({ Arr* t25354 = array(1); spread(t25354, X_14711); const Value t25354r = invoke(t25353, NM(259), SITE(16590), t25354->a, uint32_t(t25354->n)); keep(t25354); t25354r; }); }), ({ const Value t25355 = global(NM(39), SITE(16591)); ({ Arr* t25356 = array(1); spread(t25356, Y_14712); const Value t25356r = invoke(t25355, NM(259), SITE(16592), t25356->a, uint32_t(t25356->n)); keep(t25356); t25356r; }); }), ({ const Value t25357 = global(NM(39), SITE(16593)); ({ Arr* t25358 = array(1); spread(t25358, X_14711); const Value t25358r = invoke(t25357, NM(260), SITE(16594), t25358->a, uint32_t(t25358->n)); keep(t25358); t25358r; }); }), ({ const Value t25359 = global(NM(39), SITE(16595)); ({ Arr* t25360 = array(1); spread(t25360, Y_14712); const Value t25360r = invoke(t25359, NM(260), SITE(16596), t25360->a, uint32_t(t25360->n)); keep(t25360); t25360r; }); })}); Value p_14714 = f1568(get(q2_14708, NM(210), SITE(16597)), ax2_14692); Value o_14715 = ({ const Value t25361[] = {p_14714}; construct(global(NM(348), SITE(16598)), t25361, uint32_t(1)); });
(void)({ const Value t25362 = o_14715; ({ const Value t25363[] = {Value((num(element(b_14713, 0.0)) - 60.0)), Value((num(element(b_14713, 1.0)) - 60.0)), Value((({ Value t25364 = element(b_14713, 2.0); (num(t25364) - num(element(b_14713, 0.0))); }) + 120.0)), Value((({ Value t25365 = element(b_14713, 3.0); (num(t25365) - num(element(b_14713, 1.0))); }) + 120.0))}; invoke(t25362, NM(235), SITE(16599), t25363, uint32_t(4)); }); });
return ({ Obj* t25366 = object(4); copyInto(t25366, q2_14708); t25366->put(NM(584), p_14714); t25366->put(NM(94), o_14715); t25366->put(NM(76), b_14713); Value{t25366}; });
}
// glow3 41972
Value f1593(Value l_14828, Value low9_14829, Value ctx_14749, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756) { Globals& G = *now_; 
Value g_14830 = ({ const Value t25675 = ctx_14749; ({ const Value t25676[] = {Value(0.0), topL_14780, Value(0.0), footL_14781}; invoke(t25675, NM(233), SITE(16912), t25676, uint32_t(4)); }); }); double n3_14831 = (truthy(element(l_14828, 5.0)) ? 0.62 : (less(lum2_14770, Value(0.7), 1) ? 0.85 : (less(lum2_14770, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14832 = ({ const Value t25677[] = {element(l_14828, 3.0), element(l_14828, 4.0), Value(n3_14831)}; call(G.mix4_1170, undefined, t25677, uint32_t(3)); }); Value down5_14833 = ({ const Value t25678[] = {fill_14769, element(l_14828, 4.0), Value(n3_14831)}; call(G.mix4_1170, undefined, t25678, uint32_t(3)); }); double Y_14834 = (equal(element(l_14828, 3.0), fill_14769) ? 0.0 : (1.0 - ({ double t25680 = (num(({ const Value t25679 = get(d_14756, NM(1013), SITE(16913)); truthy(t25679) ? t25679 : Value((num(get(d_14756, NM(407), SITE(16914))) * 0.56)); })) - num(footL_14781)); (t25680 / (num(topL_14780) - num(footL_14781))); })));
for (Walk t25681(low9_14829); t25681.next();) { const Value t25682 = listOf(t25681.now()); Value t_14835 = element(t25682, 0.0); Value a3_14836 = element(t25682, 1.0);
(void)({ const Value t25683 = g_14830; ({ const Value t25684[] = {t_14835, glue({TX(75), ({ const Value t25687 = ({ const Value t25685 = (less(t_14835, Value(Y_14834), 0) ? up6_14832 : down5_14833); ({ const Value t25686[] = {regex(TX(1434), "gi")}; invoke(t25685, NM(1026), SITE(16915), t25686, uint32_t(1)); }); }); ({ const Value t25688[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t25687, NM(41), SITE(16916), t25688, uint32_t(1)); }); }), TX(25), a3_14836, TX(76)})}; invoke(t25683, NM(234), SITE(16917), t25684, uint32_t(2)); }); });
}
return g_14830;
}
// function 41974
Value w1594(const Call& c) { (void)c;     Value h4_14837 = c[0]; 
return ({ const Value t25689[] = {h4_14837, Value(16.0)}; call(global(NM(1087), SITE(16918)), undefined, t25689, uint32_t(2)); });
}
// put5 45363
Value f1682(Value r_15845, Value kind3_15846, double id_15847, double seed2_15848, Value z_15849, double m3_15850, Value X_15851, Value ww_15852, Value hh_15853, Value alt_15854, double come_15855, Value op_15856, Value p_15857, Value plane2_15858, Value t1_15859, Value f3_15780, Value yh_15779, Value dz_15781, Value box10_15776, double soon2_15799, Value right_15777, Value here3_15785, double clear2_15792, Value L2_15775, Value H6_15788, Value K_15773, Value cx_15790, Value stay_15794, Value rain2_15793, Value carX_15787, Box* SPOT2_15808, Box* drawn_15803, Value time_15784, Value c2_15774) { Globals& G = *now_; 
Value W8_15860 = undefined; Value T4_15861 = undefined; Value y02_15862 = undefined; Value grow3_15863 = Value(1.0);
if (truthy(plane2_15858)) {
{
(void)(W8_15860 = plane2_15858);
(void)(T4_15861 = Value(((num(t1_15859) - num(element(get(r_15845, NM(104), SITE(18399)), 0.0))) * num(f3_15780))));
(void)(y02_15862 = Value((num(yh_15779) - (num(element(get(r_15845, NM(104), SITE(18400)), 0.0)) * num(f3_15780)))));
}
} else {
{
(void)(grow3_15863 = (truthy(get(r_15845, NM(1174), SITE(18401))) ? Value(1.0) : ({ const Value t28223[] = {Value(0.62), Value(1.0), Value(come_15855)}; call(G.mix_26, undefined, t28223, uint32_t(3)); })));
(void)(W8_15860 = Value((num(ww_15852) * m3_15850)));
(void)(T4_15861 = Value((num(W8_15860) * num(hh_15853))));
(void)(y02_15862 = Value((num(yh_15779) - ({ double t28224 = (num(alt_15854) * num(f3_15780)); (t28224 / num(add(z_15849, dz_15781))); }))));
}
}
double W1_15864 = ({ Value t28225 = W8_15860; (num(t28225) * num(grow3_15863)); }); double T1_15865 = ({ Value t28226 = T4_15861; (num(t28226) * num(grow3_15863)); }); double x02_15866 = (num(X_15851) - (W1_15864 / 2.0)); Value x12_15867 = add(X_15851, Value((W1_15864 / 2.0)));
if ((less(x12_15867, Value((num(get(box10_15776, NM(0), SITE(18402))) - soon2_15799)), 0) || less(Value(x02_15866), add(right_15777, Value(soon2_15799)), 1))) {
return undefined;
}
if ((less(Value((num(y02_15862) - T1_15865)), yh_15779, 1) || ({ Value t28227 = y02_15862; less(t28227, Value((num(get(box10_15776, NM(33), SITE(18403))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_15868 = (equal(kind3_15846, TX(1574)) || equal(kind3_15846, TX(1580))); Value res_15869 = ({ const Value t28228 = get(r_15845, NM(1182), SITE(18404)); truthy(t28228) ? t28228 : Value((equal(element(G.KIN2_1271, kind3_15846), TX(1587)) ? 1.7 : (truthy(plane2_15858) ? 0.95 : 1.25))); }); Value cw_15870 = ({ const Value t28229[] = {Value((num(W8_15860) * num(res_15869))), Value((equal(kind3_15846, TX(1588)) ? 1024.0 : (truthy(plane2_15858) ? 576.0 : 512.0)))}; call(G.side2_1273, undefined, t28229, uint32_t(2)); }); Value ch2_15871 = ({ const Value t28230[] = {Value(({ double t28231 = (num(T4_15861) * num(res_15869)); (t28231 * (num(cw_15870) / Jmax(1.0, (num(W8_15860) * num(res_15869))))); })), Value(384.0)}; call(G.side2_1273, undefined, t28230, uint32_t(2)); }); double seen2_15872 = ({ double t28233 = Jmax(0.02, (Jmin(num(x12_15867), num(right_15777)) - Jmax(x02_15866, num(get(box10_15776, NM(0), SITE(18405)))))); (t28233 * Jmin(T1_15865, ({ Value t28232 = y02_15862; (num(t28232) - num(get(box10_15776, NM(33), SITE(18406)))); }))); });
Value tm_15873 = ({ const Value t28234[] = {Value(({ double t28235 = ((num(y02_15862) - (T1_15865 * 0.5)) - num(yh_15779)); (t28235 / (-num(f3_15780))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t28234, uint32_t(3)); }); double far6_15874 = (1.0 - std::exp(({ double t28237 = (-num(z_15849)); (t28237 / Jmax(3000.0, (num(({ const Value t28236 = get(here3_15785, NM(169), SITE(18407)); truthy(t28236) ? t28236 : Value(40000.0); })) * 1.9))); })));
double al_15875 = ({ double t28243 = ({ double t28240 = ((num(op_15856) * num((truthy(({ const Value t28239 = plane2_15858; truthy(t28239) ? t28239 : get(r_15845, NM(1174), SITE(18408)); })) ? Value(come_15855) : ({ const Value t28238[] = {Value(come_15855), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t28238, uint32_t(3)); })))) * clear2_15792); (t28240 * (1.0 - ((great2_15868 ? 0.12 : (equal(kind3_15846, TX(1586)) ? 0.0 : (equal(element(G.KIN2_1271, kind3_15846), TX(1589)) ? 0.1 : (equal(element(G.KIN2_1271, kind3_15846), TX(1587)) ? 0.24 : 0.45)))) * far6_15874))); }); (t28243 * (equal(kind3_15846, TX(1586)) ? 1.0 : (truthy(({ const Value t28242 = get(r_15845, NM(1174), SITE(18411)); !truthy(t28242) ? t28242 : Value(less(get(L2_15775, NM(300), SITE(18412)), Value(0.0), 1)); })) ? (1.0 - ({ double t28241 = (0.45 * num(get(L2_15775, NM(300), SITE(18409)))); (t28241 * (1.0 - num(get(L2_15775, NM(299), SITE(18410))))); })) : 1.0))); });
Value q2_15876 = ({ const Value t28244 = H6_15788; ({ const Value t28245[] = {Value(id_15847), kind3_15846, cw_15870, ch2_15871, Value(seed2_15848), p_15857, Value(((seen2_15872 > 0.0) ? seen2_15872 : 0.01)), made(SHAPE(315), {L2_15775, K_15773, Value(al_15875), ({ const Value t28246[] = {Value(((num(X_15851) - num(cx_15790)) / num(f3_15780))), Value((-(truthy(stay_15794) ? 3.0 : 1.2))), Value((truthy(stay_15794) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t28246, uint32_t(3)); }), tm_15873, get(r_15845, NM(1174), SITE(18413)), (truthy(get(r_15845, NM(1174), SITE(18414))) ? Value(0.0) : ({ const Value t28247[] = {Value(({ double t28249 = (0.9 * num(({ const Value t28248[] = {rain2_15793, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t28248, uint32_t(3)); }))); (t28249 + (equal(kind3_15846, TX(1574)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t28247, uint32_t(1)); })), ({ const Value t28250[] = {Value(({ double t28251 = ((great2_15868 ? 0.42 : (equal(element(G.KIN2_1271, kind3_15846), TX(1589)) ? 0.34 : (equal(element(G.KIN2_1271, kind3_15846), TX(1587)) ? 0.46 : 0.62))) * far6_15874); (t28251 * (truthy(get(r_15845, NM(1174), SITE(18415))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t28250, uint32_t(1)); })})}; invoke(t28244, NM(159), SITE(18416), t28245, uint32_t(8)); }); });
if (((!truthy(q2_15876) || less(x12_15867, get(box10_15776, NM(0), SITE(18417)), 0)) || less(Value(x02_15866), right_15777, 1))) {
return undefined;
}
if ((al_15875 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28255 = ({ Value t28253; t28253 = ({ const Value t28254 = stay_15794; if (t28254.none()) goto L28252; get(t28254, NM(73), SITE(18418)); }); L28252: t28253; }); !truthy(t28255) ? t28255 : Value(!truthy(plane2_15858)); }))) {
{
(void)({ const Value t28256 = get(stay_15794, NM(73), SITE(18419)); ({ const Value t28257[] = {made(SHAPE(316), {Value(id_15847), q2_15876, Value(((num(X_15851) - num(carX_15787)) / num(f3_15780))), add(z_15849, dz_15781), alt_15854, Value((num(ww_15852) * num(grow3_15863))), Value(({ double t28258 = (num(ww_15852) * num(hh_15853)); (t28258 * num(grow3_15863)); })), Value(al_15875), get(SPOT2_15808->v, NM(584), SITE(18420)), get(SPOT2_15808->v, NM(151), SITE(18421)), Value(equal(kind3_15846, TX(1574)))})}; invoke(t28256, NM(5), SITE(18422), t28257, uint32_t(1)); }); });
(void)({ const Value t28259 = get(H6_15788, NM(1106), SITE(18423)); ({ const Value t28260[] = {listed({q2_15876, Value(x02_15866), Value((num(y02_15862) - T1_15865)), Value(W1_15864), Value(T1_15865), Value(al_15875)})}; invoke(t28259, NM(5), SITE(18424), t28260, uint32_t(1)); }); });
if (great2_15868) {
(void)({ const Value t28261 = get(H6_15788, NM(1172), SITE(18425)); ({ const Value t28262[] = {listed({kind3_15846, Value(x02_15866), Value(W1_15864), Value(al_15875)})}; invoke(t28261, NM(5), SITE(18426), t28262, uint32_t(1)); }); });
}
(drawn_15803->v = Value((num(drawn_15803->v) + 1.0)));
return undefined;
}
}
Value on13_15877 = ({ const Value t28263[] = {Value(((num(time_15784) - num(get(q2_15876, NM(1185), SITE(18427)))) / 1.4))}; call(G.clamp_25, undefined, t28263, uint32_t(1)); });
if (truthy(({ const Value t28264 = get(q2_15876, NM(1186), SITE(18428)); !truthy(t28264) ? t28264 : Value(less(on13_15877, Value(1.0), 3)); }))) {
{
(void)({ const Value t28265 = H6_15788; ({ const Value t28266[] = {get(q2_15876, NM(1186), SITE(18429))}; invoke(t28265, NM(450), SITE(18430), t28266, uint32_t(1)); }); });
(void)({ const Value t28267 = null; set(q2_15876, NM(1186), t28267, SITE(18431)); t28267; });
}
}
if (truthy(({ Value t28269; t28269 = ({ const Value t28270 = get(q2_15876, NM(1186), SITE(18432)); if (t28270.none()) goto L28268; get(t28270, NM(653), SITE(18433)); }); L28268: t28269; }))) {
{
(void)({ const double t28272 = (al_15875 * (1.0 - num(({ const Value t28271[] = {on13_15877, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t28271, uint32_t(3)); })))); set(c2_15774, NM(163), Value(t28272), SITE(18434)); t28272; });
double t_15880 = f1683(get(q2_15876, NM(1186), SITE(18435)), plane2_15858, r_15845, f3_15780, T1_15865);
(void)({ const Value t28273 = c2_15774; ({ const Value t28274[] = {get(get(q2_15876, NM(1186), SITE(18436)), NM(653), SITE(18437)), Value(x02_15866), Value((num(y02_15862) - t_15880)), Value(W1_15864), Value(t_15880)}; invoke(t28273, NM(164), SITE(18438), t28274, uint32_t(5)); }); });
}
}
(void)({ const double t28276 = (al_15875 * num(({ const Value t28275[] = {on13_15877, Value(0.0), Value((truthy(get(q2_15876, NM(1186), SITE(18439))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t28275, uint32_t(3)); }))); set(c2_15774, NM(163), Value(t28276), SITE(18440)); t28276; });
{
double t_15881 = f1683(q2_15876, plane2_15858, r_15845, f3_15780, T1_15865);
(void)({ const Value t28277 = c2_15774; ({ const Value t28278[] = {get(q2_15876, NM(653), SITE(18441)), Value(x02_15866), Value((num(y02_15862) - t_15881)), Value(W1_15864), Value(t_15881)}; invoke(t28277, NM(164), SITE(18442), t28278, uint32_t(5)); }); });
}
(drawn_15803->v = Value((num(drawn_15803->v) + 1.0)));
if (!equal(element(G.KIN2_1271, kind3_15846), TX(1590))) {
(void)({ const Value t28279 = get(H6_15788, NM(1106), SITE(18443)); ({ const Value t28280[] = {listed({q2_15876, Value(x02_15866), Value(({ Value t28281 = y02_15862; (num(t28281) - f1683(q2_15876, plane2_15858, r_15845, f3_15780, T1_15865)); })), Value(W1_15864), Value(f1683(q2_15876, plane2_15858, r_15845, f3_15780, T1_15865)), Value(al_15875)})}; invoke(t28279, NM(5), SITE(18444), t28280, uint32_t(1)); }); });
}
if (great2_15868) {
(void)({ const Value t28282 = get(H6_15788, NM(1172), SITE(18445)); ({ const Value t28283[] = {listed({kind3_15846, Value(x02_15866), Value(W1_15864), Value(al_15875)})}; invoke(t28282, NM(5), SITE(18446), t28283, uint32_t(1)); }); });
}
if (equal(kind3_15846, TX(1574))) {
(void)f1689(K_15773, H6_15788, q2_15876, Jmod(id_15847, 100000.0), x02_15866, (num(y02_15862) - T1_15865), W1_15864, T1_15865, al_15875);
}
return undefined;
}
// function 50002
Value w1806(const Call& c) { (void)c;   const Value z_16784 = c.fn->held_()[0]; const Value e_16783 = c.fn->held_()[1];  Value X_16785 = c[0]; 
return Value((num(add(({ const Value t29904[] = {X_16785}; call(z_16784, undefined, t29904, uint32_t(1)); }), e_16783)) - 0.3));
}
// e0 50032
double f1811(Value X_16841, Value world_16817, Value noise3_16826, Value sd_16830, Value calm2_16836) { Globals& G = *now_; 
return ({ double t30045 = ({ double t30043 = (num(({ const Value t30039[] = {({ const Value t30040 = world_16817; ({ const Value t30041[] = {X_16841}; invoke(t30040, NM(98), SITE(19521), t30041, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t30039, uint32_t(1)); })) - 0.25); (t30043 - (0.55 * num(({ const Value t30042[] = {sd_16830, Value(1741.0), Value((num(X_16841) / 7.0))}; call(noise3_16826, undefined, t30042, uint32_t(3)); })))); }); (t30045 - ((0.3 * num(({ const Value t30044[] = {sd_16830, Value(1742.0), Value((num(X_16841) / 1.9))}; call(noise3_16826, undefined, t30044, uint32_t(3)); }))) * num(calm2_16836))); });
}
Value w1811(const Call& c) { (void)c; const Value world_16817 = c.fn->held_()[0]; const Value noise3_16826 = c.fn->held_()[1]; const Value sd_16830 = c.fn->held_()[2]; const Value calm2_16836 = c.fn->held_()[3]; return Value(f1811(c[0], world_16817, noise3_16826, sd_16830, calm2_16836)); }
// foam 52984
double f1965(double i_18317, Value world_17716, double n3_18292, double i0_18295, Box* time_17729, Value z_18293) { Globals& G = *now_; 
return ({ Value t33627 = ({ const Value t33623[] = {Value(({ double t33625 = (0.35 + (0.9 * num(({ const Value t33624[] = {get(world_17716, NM(86), SITE(21681)), Value((759.0 + n3_18292)), Value(((i0_18295 + i_18317) * 0.83))}; call(G.noise_30, undefined, t33624, uint32_t(3)); })))); (t33625 + (0.35 * std::sin(((num(time_17729->v) * 0.8) + ((i0_18295 + i_18317) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t33623, uint32_t(3)); }); (num(t33627) * num(({ const Value t33626[] = {Value((1500.0 / num(z_18293))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t33626, uint32_t(3)); }))); });
}
// fill 54097
Value f2037(Value o_18897, Value a2_18898, Box* tone3_17811, Value z_18882, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(a2_18898)) a2_18898 = Value(1.0); 
return ({ const Value t35567[] = {({ const Value t35568[] = {f2174(z_18882, ({ const Value t35569 = L2_17771->v; ({ const Value t35570[] = {o_18897}; invoke(t35569, NM(237), SITE(22808), t35570, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22809)), Value((0.35 * num(get(L2_17771->v, NM(189), SITE(22810)))))}; call(G.mixc_1468, undefined, t35568, uint32_t(3)); }), a2_18898}; call(G.css_1467, undefined, t35567, uint32_t(2)); });
}
Value w2037(const Call& c) { (void)c; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18882 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2037(c[0], c[1], tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// function 55038
Value w2111(const Call& c) { (void)c;   Box* X_19374 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19379 = c[0]; 
return Value((equal(get(q2_19379, NM(9), SITE(23531)), TX(40)) && (std::fabs(({ Value t36799 = get(q2_19379, NM(64), SITE(23532)); (num(t36799) - num(X_19374->v)); })) < 14.0)));
}
// function 55293
Value w2131(const Call& c) { (void)c;     Value v2_19513 = c[0]; 
return Value(double(i32(num(v2_19513)) | i32(0.0)));
}
// function 55369
Value w2140(const Call& c) { (void)c;   const Value st4_17717 = c.fn->held_()[0]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17965 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17964 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_17969 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37242 = st4_17717; ({ const Value t37243[] = {c2_17714->v, myX_17965->v, carY_17964->v, me_17953->v, pitch_17966->v, mine5_17969->v}; invoke(t37242, NM(910), SITE(23813), t37243, uint32_t(6)); }); });
}
// skip 55437
bool f2144(double X_19590, double z2_19591, Value world_17716, Value V3_17850, Box* X02_17846, double dX_17845, double M7_17848, Value bridges_17855, Box* tunnels_17856, bool town2_19571, Box* near13_17854, Value open__19572, Box* stop2_17858) { Globals& G = *now_; if (missing(z2_19591)) z2_19591 = 0.0; 
if (truthy(({ const Value t37653 = ({ const bool t37650 = (f2145(X_19590, town2_19571, open__19572, stop2_17858) || (z2_19591 > (num(f2204(X_19590, stop2_17858)) - 0.5))); t37650 ? Value(t37650) : ({ Value t37646; t37646 = ({ const Value t37647 = get(world_17716, NM(63), SITE(24030)); const Value t37648 = get(t37647, NM(865), SITE(24031)); if (t37648.none()) goto L37645; ({ const Value t37649[] = {world_17716, Value(X_19590)}; call(t37648, t37647, t37649, uint32_t(2)); }); }); L37645: t37646; }); }); truthy(t37653) ? t37653 : ({ const Value t37652 = get(get(world_17716, NM(63), SITE(24032)), NM(109), SITE(24033)); !truthy(t37652) ? t37652 : Value(less(element(V3_17850, ({ const Value t37651[] = {Value(Jround(((X_19590 - num(X02_17846->v)) / dX_17845))), Value(0.0), Value(M7_17848)}; call(G.clamp_25, undefined, t37651, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t37654(bridges_17855); t37654.next();) { Value b2_19592 = t37654.now();
if (((X_19590 > (num(get(b2_19592, NM(64), SITE(24034))) - 1.0)) && less(Value(X_19590), add(get(b2_19592, NM(65), SITE(24035)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t37655(tunnels_17856->v); t37655.next();) { Value t_19593 = t37655.now();
if (((X_19590 > (num(get(t_19593, NM(64), SITE(24036))) - 8.0)) && less(Value(X_19590), add(get(t_19593, NM(65), SITE(24037)), Value(8.0)), 0))) {
return true;
}
}
if (town2_19571) {
{
for (Walk t37656(near13_17854->v); t37656.next();) { Value i_19594 = t37656.now();
if ((equal(get(i_19594, NM(9), SITE(24038)), TX(189)) && (std::fabs((X_19590 - num(get(i_19594, NM(64), SITE(24039))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 51942
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19760 = c[0]; Value i_19761 = c[1]; 
return Value(Jmax(num(q2_19760), ({ Value t37715 = ({ const Value t37713[] = {Value((num(own8_17722->v) - num(get(i_19761, NM(64), SITE(24065))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t37713, uint32_t(3)); }); (num(t37715) * (1.0 - num(({ const Value t37714[] = {Value((num(own8_17722->v) - num(get(i_19761, NM(65), SITE(24066))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t37714, uint32_t(3)); })))); })));
}
// keep 51970
Value w2180(const Call& c) { (void)c;   Box* K_19790 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19793 = c[0]; Value x_19794 = c[1]; Value y_19795 = c[2]; Value m3_19796 = c[3]; Value b_19797 = c[4]; Value f4_19798 = c[5]; Value mk_19799 = c[6]; 
return ({ const Value t37751[] = {K_19790->v, ({ Value t37753; t37753 = ({ const Value t37754 = mk_19799; if (t37754.none()) goto L37752; ({ const Value t37755[] = {K_19790->v}; call(t37754, undefined, t37755, uint32_t(1)); }); }); L37752: t37753; })}; call(f4_19798, undefined, t37751, uint32_t(2)); });
}
// function 61294
Value w2444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_21369 = c.fn->held_()[0];  Value K3_21413 = c[0]; Value P15_21414 = c[1]; 
return ({ const Value t40804 = P15_21414; ({ const Value t40805[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t40806 = K3_21413; ({ const Value t40807[] = {({ const Value t40808 = K3_21413; ({ const Value t40809[] = {({ const Value t40810 = get(K3_21413, NM(154), SITE(26074)); ({ const Value t40811[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t40810, NM(237), SITE(26075), t40811, uint32_t(1)); }); }), ({ const Value t40812[] = {K3_21413, Value(double(i32(num(i_21369)) & i32(7.0))), Value(11.0)}; call(G.hue_1814, undefined, t40812, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_21413, NM(154), SITE(26076)), NM(189), SITE(26077))))))}; invoke(t40808, NM(199), SITE(26078), t40809, uint32_t(3)); }); })}; invoke(t40806, NM(198), SITE(26079), t40807, uint32_t(1)); }); })}; invoke(t40804, NM(212), SITE(26080), t40805, uint32_t(5)); }); });
}
// skyrow 65894
Value f2491(Value K_21747, Value zr_21748) { Globals& G = *now_; 
if (!truthy(({ const Value t41576 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t41577[] = {zr_21748}; invoke(t41576, NM(249), SITE(26542), t41577, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21749 = ({ const Value t41579 = get(({ Value t41578 = get(K_21747, NM(351), SITE(26543)); element(t41578, get(K_21747, NM(352), SITE(26544))); }), NM(1518), SITE(26545)); truthy(t41579) ? t41579 : Value(0.0); }); Value B12_21750 = ({ const Value t41581 = get(({ Value t41580 = get(K_21747, NM(351), SITE(26546)); element(t41580, get(K_21747, NM(354), SITE(26547))); }), NM(1518), SITE(26548)); truthy(t41581) ? t41581 : Value(0.0); });
if ((!truthy(A3_21749) && !truthy(B12_21750))) {
return undefined;
}
Value sd_21751 = get(get(K_21747, NM(101), SITE(26549)), NM(86), SITE(26550)); Value L2_21752 = get(K_21747, NM(154), SITE(26551)); Value set7_21753 = element(made(SHAPE(426), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21748); const Value t41582 = listOf(set7_21753); Value z_21754 = element(t41582, 0.0); Value G15_21755 = element(t41582, 1.0); Value lo_21756 = element(t41582, 2.0); Value hi_21757 = element(t41582, 3.0); double m3_21759 = ({ Value t41583 = get(K_21747, NM(166), SITE(26552)); (num(t41583) / num(add(z_21754, get(K_21747, NM(257), SITE(26553))))); }); Value xl_21760 = ({ const Value t41584 = K_21747; ({ const Value t41585[] = {get(K_21747, NM(64), SITE(26554)), z_21754}; invoke(t41584, NM(268), SITE(26555), t41585, uint32_t(2)); }); }); double a2_21761 = (std::floor((({ Value t41586 = get(K_21747, NM(64), SITE(26556)); (num(t41586) - ((num(xl_21760) - num(get(get(K_21747, NM(212), SITE(26557)), NM(0), SITE(26558)))) / m3_21759)); }) / num(G15_21755))) - 1.0); double b_21762 = (std::ceil((num(({ Value t41587 = get(K_21747, NM(64), SITE(26559)); add(t41587, Value(((num(get(K_21747, NM(272), SITE(26560))) - num(xl_21760)) / m3_21759))); })) / num(G15_21755))) + 1.0);
double mid6_21763 = 0.0;
{ Box* g_21770 = box(Value(a2_21761));
for (bool t41588 = false;; t41588 = true) { if (t41588) { g_21770 = box(g_21770->v); (g_21770->v = Value((num(g_21770->v) + 1.0)));
 } if (!less(g_21770->v, Value(b_21762), 2)) break;
{
Value r_21771 = Value(function(w2493, "r", 1, {sd_21751, zr_21748, Value(reinterpret_cast<uint64_t>(g_21770), 0)}, 2)); double X_21772 = (num(({ Value t41589 = g_21770->v; add(t41589, Value((0.3 * num(f2493(Value(1.0), sd_21751, zr_21748, g_21770))))); })) * num(G15_21755)); double W8_21773 = (num(G15_21755) * (0.42 + (0.4 * num(f2493(Value(2.0), sd_21751, zr_21748, g_21770))))); Value crowd4_21774 = (less(zr_21748, Value(1000.0), 0) ? Value(0.5) : ({ const Value t41590[] = {({ const Value t41591[] = {sd_21751, Value(1921.0), Value((X_21772 / (num(z_21754) * 1.6)))}; call(G.noise_30, undefined, t41591, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t41590, uint32_t(3)); }));
if (((f2492(X_21772, K_21747, zr_21748) < 0.6) || ({ Value t41592 = f2493(Value(0.0), sd_21751, zr_21748, g_21770); less(t41592, Value((0.35 + (0.6 * num(crowd4_21774)))), 1); }))) {
continue;
}
double H6_21775 = ({ Value t41594 = ({ const Value t41593[] = {lo_21756, hi_21757, Value(Jpow(num(f2493(Value(3.0), sd_21751, zr_21748, g_21770)), 1.5))}; call(G.mix_26, undefined, t41593, uint32_t(3)); }); (num(t41594) * (0.55 + (0.45 * num(crowd4_21774)))); }); Value x_21776 = ({ const Value t41595 = K_21747; ({ const Value t41596[] = {Value(X_21772), z_21754}; invoke(t41595, NM(268), SITE(26561), t41596, uint32_t(2)); }); }); Value y_21777 = add(({ const Value t41597 = K_21747; ({ const Value t41598[] = {({ const Value t41599 = get(K_21747, NM(63), SITE(26562)); ({ const Value t41600[] = {Value((X_21772 + (W8_21773 / 2.0))), z_21754}; invoke(t41599, NM(6), SITE(26563), t41600, uint32_t(2)); }); }), z_21754}; invoke(t41597, NM(269), SITE(26564), t41598, uint32_t(2)); }); }), Value(2.0));
(mid6_21763 = (mid6_21763 + 1.0));
if ((less(x_21776, add(get(K_21747, NM(272), SITE(26565)), Value(20.0)), 1) || ({ Value t41601 = add(x_21776, Value((W8_21773 * m3_21759))); less(t41601, Value((num(get(get(K_21747, NM(212), SITE(26566)), NM(0), SITE(26567))) - 20.0)), 0); }))) {
continue;
}
Value mk_21778 = Value(function(w2494, "mk", 1, {x_21776, y_21777, Value(m3_21759), z_21754, L2_21752, zr_21748, r_21771}, 2));
if (less(zr_21748, Value(480.0), 2)) {
{
(void)({ const Value t41602 = K_21747; ({ const Value t41603[] = {glue({TX(1950), zr_21748, TX(103), g_21770->v}), x_21776, y_21777, Value(m3_21759), listed({Value((-2.0)), Value((H6_21775 + 6.0)), Value((W8_21773 + 3.0)), Value(31.0)}), Value(function(w2495, "", 2, {Value(W8_21773), Value(H6_21775), r_21771, Value(reinterpret_cast<uint64_t>(g_21770), 0), zr_21748, sd_21751}, 2)), mk_21778}; invoke(t41602, NM(619), SITE(26568), t41603, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t41604 = K_21747; ({ const Value t41605[] = {glue({TX(1950), zr_21748, TX(103), g_21770->v}), x_21776, y_21777, Value(m3_21759), listed({Value(((-3.0) / m3_21759)), Value((H6_21775 + (3.0 / m3_21759))), Value((W8_21773 + (3.0 / m3_21759))), Value(10.0)}), Value(function(w2496, "", 2, {r_21771, Value(H6_21775), Value(W8_21773), L2_21752, Value(reinterpret_cast<uint64_t>(g_21770), 0), Value(m3_21759), sd_21751, zr_21748}, 2)), mk_21778}; invoke(t41604, NM(619), SITE(26569), t41605, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t41608 = ({ const Value t41607 = ({ const double t41606 = mid6_21763; !truthy(t41606) ? Value(t41606) : Value(less(get(L2_21752, NM(189), SITE(26570)), Value(0.05), 1)); }); !truthy(t41607) ? t41607 : Value(less(zr_21748, Value(900.0), 3)); }); !truthy(t41608) ? t41608 : Value(!truthy(get(K_21747, NM(1512), SITE(26571)))); }))) {
{
Value y_21797 = ({ const Value t41609 = K_21747; ({ const Value t41610[] = {({ const Value t41611 = get(K_21747, NM(63), SITE(26572)); ({ const Value t41612[] = {get(K_21747, NM(64), SITE(26573)), z_21754}; invoke(t41611, NM(6), SITE(26574), t41612, uint32_t(2)); }); }), z_21754}; invoke(t41609, NM(269), SITE(26575), t41610, uint32_t(2)); }); }); double al_21798 = ({ double t41614 = ({ Value t41613 = get(L2_21752, NM(189), SITE(26576)); (num(t41613) * Jmin(1.0, (mid6_21763 / 6.0))); }); (t41614 * (less(zr_21748, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_21799 = get(K_21747, NM(110), SITE(26577)); Value g_21800 = ({ const Value t41615 = c2_21799; ({ const Value t41616[] = {Value(0.0), Value((num(y_21797) - 90.0)), Value(0.0), add(y_21797, Value(6.0))}; invoke(t41615, NM(233), SITE(26578), t41616, uint32_t(4)); }); });
(void)({ const Value t41617 = g_21800; ({ const Value t41618[] = {Value(0.0), ({ const Value t41619 = K_21747; ({ const Value t41620[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t41619, NM(198), SITE(26579), t41620, uint32_t(2)); }); })}; invoke(t41617, NM(234), SITE(26580), t41618, uint32_t(2)); }); });
(void)({ const Value t41621 = g_21800; ({ const Value t41622[] = {Value(1.0), ({ const Value t41623 = K_21747; ({ const Value t41624[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_21798)}; invoke(t41623, NM(198), SITE(26581), t41624, uint32_t(2)); }); })}; invoke(t41621, NM(234), SITE(26582), t41622, uint32_t(2)); }); });
(void)({ const Value t41625 = g_21800; set(c2_21799, NM(49), t41625, SITE(26583)); t41625; });
(void)({ const Value t41626 = c2_21799; ({ const Value t41627[] = {get(get(K_21747, NM(212), SITE(26584)), NM(0), SITE(26585)), Value((num(y_21797) - 90.0)), Value(({ Value t41628 = get(K_21747, NM(272), SITE(26586)); (num(t41628) - num(get(get(K_21747, NM(212), SITE(26587)), NM(0), SITE(26588)))); })), Value(96.0)}; invoke(t41626, NM(243), SITE(26589), t41627, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 66659
Value f2517(double n3_21891, Value s2_21880) { Globals& G = *now_; 
return ({ const Value t41902[] = {s2_21880, Value(n3_21891)}; call(G.hash_29, undefined, t41902, uint32_t(2)); });
}
// tank 66680
Value f2520(Value K_21897, Value P14_21898, Value mat5_21899, double x_21900, double up6_21901) { Globals& G = *now_; if (missing(up6_21901)) up6_21901 = 1.6; 
(void)({ const Value t41911 = P14_21898; ({ const Value t41912[] = {listed({listed({listed({Value((x_21900 - 0.7)), Value(0.0)}), listed({Value((x_21900 - 0.6)), Value(up6_21901)})}), listed({listed({Value((x_21900 + 0.7)), Value(0.0)}), listed({Value((x_21900 + 0.6)), Value(up6_21901)})}), listed({listed({Value((x_21900 - 0.7)), Value(0.1)}), listed({Value((x_21900 + 0.6)), Value(up6_21901)})})}), ({ const Value t41913[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_21899, undefined, t41913, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_21898, NM(200), SITE(26759))))))}; invoke(t41911, NM(213), SITE(26760), t41912, uint32_t(3)); }); });
(void)({ const Value t41914 = P14_21898; ({ const Value t41915[] = {listed({listed({Value((x_21900 - 0.8)), Value(up6_21901)}), listed({Value((x_21900 - 0.8)), Value((up6_21901 + 1.5))}), listed({Value((x_21900 - 0.5)), Value((up6_21901 + 1.8))}), listed({Value((x_21900 + 0.5)), Value((up6_21901 + 1.8))}), listed({Value((x_21900 + 0.8)), Value((up6_21901 + 1.5))}), listed({Value((x_21900 + 0.8)), Value(up6_21901)})}), ({ const Value t41916[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_21899, undefined, t41916, uint32_t(1)); })}; invoke(t41914, NM(211), SITE(26761), t41915, uint32_t(2)); }); });
if (truthy(({ const Value t41917[] = {P14_21898}; call(G.all2_1993, undefined, t41917, uint32_t(1)); }))) {
(void)({ const Value t41918 = P14_21898; ({ const Value t41919[] = {listed({listed({listed({Value((x_21900 - 0.8)), Value((up6_21901 + 0.5))}), listed({Value((x_21900 + 0.8)), Value((up6_21901 + 0.5))})}), listed({listed({Value((x_21900 - 0.8)), Value((up6_21901 + 1.0))}), listed({Value((x_21900 + 0.8)), Value((up6_21901 + 1.0))})})}), ({ const Value t41920 = K_21897; ({ const Value t41921[] = {G.BLACK9_1988, Value(0.2)}; invoke(t41920, NM(198), SITE(26762), t41921, uint32_t(2)); }); }), Value(0.7)}; invoke(t41918, NM(213), SITE(26763), t41919, uint32_t(3)); }); });
}
return undefined;
}
// function 72206
Value w2711(const Call& c) { (void)c;     Value q2_23453 = c[0]; 
return ({ const Value t45233 = get(q2_23453, NM(1547), SITE(28803)); truthy(t45233) ? t45233 : Value(0.0); });
}
// street3 74221
Value f2782(Value K_24147, double G15_24148, Value draw4_24149, double free4_24150, Value rooms2_24151) { Globals& G = *now_; 
const Value t46656 = K_24147; needObject(t46656); Value world_24152 = get(t46656, NM(101), SITE(29520)); Value right_24153 = get(t46656, NM(272), SITE(29521)); Value box10_24154 = get(t46656, NM(212), SITE(29522)); Value PX_24155 = get(t46656, NM(268), SITE(29523)); Value PY_24156 = get(t46656, NM(269), SITE(29524)); Value f3_24157 = get(t46656, NM(166), SITE(29525)); Value dz_24158 = get(t46656, NM(257), SITE(29526)); Value s2_24159 = get(t46656, NM(64), SITE(29527)); Value around_24160 = get(t46656, NM(183), SITE(29528)); Value clearOf_24161 = get(t46656, NM(277), SITE(29529)); Value c2_24162 = get(t46656, NM(110), SITE(29530)); double z_24163 = 60.0; double m3_24164 = (num(f3_24157) / num(add(Value(z_24163), dz_24158))); double a2_24165 = (std::floor(((num(s2_24159) - ((({ Value t46658 = ({ const Value t46657[] = {s2_24159, Value(z_24163)}; call(PX_24155, undefined, t46657, uint32_t(2)); }); (num(t46658) - num(get(box10_24154, NM(0), SITE(29531)))); }) + 60.0) / m3_24164)) / G15_24148)) - 1.0); double b_24166 = std::ceil((num(add(s2_24159, Value((((num(right_24153) - num(({ const Value t46659[] = {s2_24159, Value(z_24163)}; call(PX_24155, undefined, t46659, uint32_t(2)); }))) + 40.0) / m3_24164)))) / G15_24148)); Value mat5_24167 = ({ const Value t46660[] = {K_24147}; call(G.near6_2075, undefined, t46660, uint32_t(1)); }); Value ink_24168 = ({ const Value t46661 = K_24147; ({ const Value t46662[] = {get(K_24147, NM(204), SITE(29532)), Value(0.7)}; invoke(t46661, NM(198), SITE(29533), t46662, uint32_t(2)); }); });
(void)({ const double t46663 = 0.9; set(c2_24162, NM(144), Value(t46663), SITE(29534)); t46663; });
(void)({ const Value t46664 = ink_24168; set(c2_24162, NM(140), t46664, SITE(29535)); t46664; });
{ Box* i_24169 = box(Value(a2_24165));
for (bool t46665 = false;; t46665 = true) { if (t46665) { i_24169 = box(i_24169->v); (i_24169->v = Value((num(i_24169->v) + 1.0)));
 } if (!less(i_24169->v, Value(b_24166), 2)) break;
{
double X_24170 = (num(i_24169->v) * G15_24148); Value r_24171 = Value(function(w2783, "r", 1, {world_24152, Value(reinterpret_cast<uint64_t>(i_24169), 0)}, 2)); Value t_24172 = ({ const Value t46666[] = {K_24147, Value(X_24170), Value((X_24170 + G15_24148))}; call(G.homeAt_212, undefined, t46666, uint32_t(3)); });
if (truthy(({ const bool t46670 = ((!truthy(t_24172) || less(f2783(Value(0.0), world_24152, i_24169), Value(free4_24150), 1)) || !truthy(({ const Value t46667[] = {Value((X_24170 + (G15_24148 / 2.0))), Value(((G15_24148 / 2.0) + 18.0))}; call(clearOf_24161, undefined, t46667, uint32_t(2)); }))); t46670 ? Value(t46670) : ({ const Value t46668 = around_24160; ({ const Value t46669[] = {Value(function(w2784, "", 1, {Value(X_24170), Value(G15_24148), rooms2_24151}, 2))}; invoke(t46668, NM(8), SITE(29536), t46669, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24173 = ({ const Value t46671[] = {Value(X_24170), Value(z_24163)}; call(PX_24155, undefined, t46671, uint32_t(2)); }); Value y_24174 = add(({ const Value t46672[] = {({ const Value t46673 = world_24152; ({ const Value t46674[] = {Value((X_24170 + (G15_24148 / 2.0)))}; invoke(t46673, NM(344), SITE(29537), t46674, uint32_t(1)); }); }), Value(z_24163)}; call(PY_24156, undefined, t46672, uint32_t(2)); }), Value(2.0));
(void)({ const Value t46675[] = {K_24147, ({ Value t46676 = get(draw4_24149, NM(18), SITE(29538)); add(t46676, i_24169->v); }), x_24173, y_24174, Value(m3_24164), listed({Value((-6.0)), Value(130.0), Value((G15_24148 + 8.0)), Value(2.0)}), Value(function(w2785, "", 2, {ink_24168, draw4_24149, r_24171, Value(reinterpret_cast<uint64_t>(i_24169), 0), Value(G15_24148), Value(X_24170)}, 2)), Value(function(w2786, "", 1, {x_24173, y_24174, Value(m3_24164), ink_24168}, 2))}; call(G.kept4_1523, undefined, t46675, uint32_t(8)); });
}
} }
return undefined;
}
// oldbridge 78214
Value f2807(Value K_24373) { Globals& G = *now_; 
const Value t47106 = K_24373; needObject(t47106); Value c2_24374 = get(t47106, NM(110), SITE(29779)); Value css11_24375 = get(t47106, NM(198), SITE(29780)); Value mixc14_24376 = get(t47106, NM(199), SITE(29781)); Value L2_24377 = get(t47106, NM(154), SITE(29782)); Value PX_24378 = get(t47106, NM(268), SITE(29783)); Value PY_24379 = get(t47106, NM(269), SITE(29784)); Value f3_24380 = get(t47106, NM(166), SITE(29785)); Value dz_24381 = get(t47106, NM(257), SITE(29786)); Value box10_24382 = get(t47106, NM(212), SITE(29787)); Value right_24383 = get(t47106, NM(272), SITE(29788)); double z_24384 = 104.0; double m3_24385 = (num(f3_24380) / num(add(Value(z_24384), dz_24381))); double deck4_24386 = 4.6; double G15_24387 = 13.0; Value near__24388 = ({ const Value t47107 = get(K_24373, NM(183), SITE(29789)); ({ const Value t47108[] = {Value(function(w2808, "", 1, {}, 2))}; invoke(t47107, NM(4), SITE(29790), t47108, uint32_t(1)); }); });
if (!truthy(lengthOf(near__24388, SITE(29791)))) {
return undefined;
}
for (Walk t47109(near__24388); t47109.next();) { Value b_24390 = t47109.now();
{
double a0_24391 = ({ Value t47113 = add(get(b_24390, NM(64), SITE(29792)), Value(40.0)); Jmax(num(t47113), (num(({ Value t47112 = get(K_24373, NM(64), SITE(29793)); add(t47112, Value((({ Value t47111 = get(box10_24382, NM(0), SITE(29794)); (num(t47111) - num(({ const Value t47110[] = {get(K_24373, NM(64), SITE(29795)), Value(z_24384)}; call(PX_24378, undefined, t47110, uint32_t(2)); }))); }) / m3_24385))); })) - 20.0)); }); double b0_24392 = ({ double t47116 = (num(get(b_24390, NM(65), SITE(29796))) - 40.0); Jmin(t47116, num(add(({ Value t47115 = get(K_24373, NM(64), SITE(29797)); add(t47115, Value(((num(right_24383) - num(({ const Value t47114[] = {get(K_24373, NM(64), SITE(29798)), Value(z_24384)}; call(PX_24378, undefined, t47114, uint32_t(2)); }))) / m3_24385))); }), Value(20.0)))); });
if ((b0_24392 <= a0_24391)) {
continue;
}
Value gone2_24393 = ({ Value t47119 = get(b_24390, NM(64), SITE(29799)); add(t47119, Value(({ Value t47118 = get(b_24390, NM(11), SITE(29800)); (num(t47118) * (0.38 + (0.24 * num(({ const Value t47117[] = {Value(double(i32(num(get(b_24390, NM(64), SITE(29801)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t47117, uint32_t(2)); }))))); }))); }); Value col_24395 = ({ const Value t47120 = K_24373; ({ const Value t47121[] = {Value(z_24384), ({ const Value t47122 = L2_24377; ({ const Value t47123[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t47122, NM(237), SITE(29802), t47123, uint32_t(1)); }); })}; invoke(t47120, NM(256), SITE(29803), t47121, uint32_t(2)); }); }); Value y_24396 = ({ const Value t47124[] = {Value(deck4_24386), Value(z_24384)}; call(PY_24379, undefined, t47124, uint32_t(2)); }); Value y02_24397 = ({ const Value t47125[] = {Value(0.0), Value(z_24384)}; call(PY_24379, undefined, t47125, uint32_t(2)); });
(void)({ const Value t47126 = c2_24374; invoke(t47126, NM(141), SITE(29804), nullptr, uint32_t(0)); });
{ double i_24399 = std::floor((a0_24391 / G15_24387));
for (; (i_24399 <= (b0_24392 / G15_24387)); (i_24399 = (i_24399 + 1.0))) {
{
double X_24400 = (i_24399 * G15_24387);
if ((less(Value(X_24400), add(get(b_24390, NM(64), SITE(29805)), Value(40.0)), 0) || (X_24400 > (num(get(b_24390, NM(65), SITE(29806))) - 40.0)))) {
continue;
}
Value x_24401 = ({ const Value t47128[] = {Value(X_24400), Value(z_24384)}; call(PX_24378, undefined, t47128, uint32_t(2)); }); double w_24402 = (1.5 * m3_24385);
if (!f2809(X_24400, gone2_24393, G15_24387)) {
(void)({ const Value t47129 = c2_24374; ({ const Value t47130[] = {Value((num(x_24401) - (w_24402 / 2.0))), add(y_24396, Value((0.9 * m3_24385))), Value(w_24402), Value(((num(y02_24397) - num(y_24396)) - (0.9 * m3_24385)))}; invoke(t47129, NM(235), SITE(29807), t47130, uint32_t(4)); }); });
} else {
(void)({ const Value t47131 = c2_24374; ({ const Value t47132[] = {Value((num(x_24401) - (w_24402 / 2.0))), add(y_24396, Value((2.6 * m3_24385))), Value(w_24402), Value(((num(y02_24397) - num(y_24396)) - (2.6 * m3_24385)))}; invoke(t47131, NM(235), SITE(29808), t47132, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t47135 = ({ const Value t47133[] = {({ const Value t47134[] = {col_24395, G.BLACK14_2306, Value(0.22)}; call(mixc14_24376, undefined, t47134, uint32_t(3)); })}; call(css11_24375, undefined, t47133, uint32_t(1)); }); set(c2_24374, NM(49), t47135, SITE(29809)); t47135; });
(void)({ const Value t47136 = c2_24374; invoke(t47136, NM(143), SITE(29810), nullptr, uint32_t(0)); });
(void)({ const Value t47138 = ({ const Value t47137[] = {get(K_24373, NM(204), SITE(29811)), Value(0.5)}; call(css11_24375, undefined, t47137, uint32_t(2)); }); set(c2_24374, NM(140), t47138, SITE(29812)); t47138; });
(void)({ const double t47139 = 0.8; set(c2_24374, NM(144), Value(t47139), SITE(29813)); t47139; });
(void)({ const Value t47140 = c2_24374; invoke(t47140, NM(145), SITE(29814), nullptr, uint32_t(0)); });
(void)({ const Value t47141 = c2_24374; invoke(t47141, NM(141), SITE(29815), nullptr, uint32_t(0)); });
for (Walk t47142(listed({listed({Value(a0_24391), Value(Jmin(b0_24392, (num(gone2_24393) - (G15_24387 * 1.5))))}), listed({Value(Jmax(a0_24391, num(add(gone2_24393, Value((G15_24387 * 1.5)))))), Value(b0_24392)})})); t47142.next();) { const Value t47143 = listOf(t47142.now()); Value p_24403 = element(t47143, 0.0); Value q2_24404 = element(t47143, 1.0);
if (less(q2_24404, p_24403, 1)) {
(void)({ const Value t47144 = c2_24374; ({ const Value t47145[] = {({ const Value t47146[] = {p_24403, Value(z_24384)}; call(PX_24378, undefined, t47146, uint32_t(2)); }), y_24396, Value(((num(q2_24404) - num(p_24403)) * m3_24385)), Value((1.0 * m3_24385))}; invoke(t47144, NM(235), SITE(29816), t47145, uint32_t(4)); }); });
}
}
(void)({ const Value t47148 = ({ const Value t47147[] = {col_24395}; call(css11_24375, undefined, t47147, uint32_t(1)); }); set(c2_24374, NM(49), t47148, SITE(29817)); t47148; });
(void)({ const Value t47149 = c2_24374; invoke(t47149, NM(143), SITE(29818), nullptr, uint32_t(0)); });
(void)({ const Value t47150 = c2_24374; invoke(t47150, NM(145), SITE(29819), nullptr, uint32_t(0)); });
(void)({ const Value t47151 = c2_24374; invoke(t47151, NM(141), SITE(29820), nullptr, uint32_t(0)); });
{ double i_24405 = std::floor((a0_24391 / 6.5));
for (; (i_24405 <= (b0_24392 / 6.5)); (i_24405 = (i_24405 + 1.0))) {
{
double X_24406 = (i_24405 * 6.5);
if ((((f2809(X_24406, gone2_24393, G15_24387) || f2809((X_24406 + 6.5), gone2_24393, G15_24387)) || less(Value(X_24406), add(get(b_24390, NM(64), SITE(29821)), Value(40.0)), 0)) || (X_24406 > (num(get(b_24390, NM(65), SITE(29822))) - 46.0)))) {
continue;
}
Value x_24407 = ({ const Value t47153[] = {Value(X_24406), Value(z_24384)}; call(PX_24378, undefined, t47153, uint32_t(2)); }); Value x2_24408 = ({ const Value t47154[] = {Value((X_24406 + 6.5)), Value(z_24384)}; call(PX_24378, undefined, t47154, uint32_t(2)); });
(void)({ const Value t47155 = c2_24374; ({ const Value t47156[] = {x_24407, y_24396}; invoke(t47155, NM(148), SITE(29823), t47156, uint32_t(2)); }); });
(void)({ const Value t47157 = c2_24374; ({ const Value t47158[] = {x_24407, Value((num(y_24396) - (1.1 * m3_24385)))}; invoke(t47157, NM(147), SITE(29824), t47158, uint32_t(2)); }); });
(void)({ const Value t47159 = c2_24374; ({ const Value t47160[] = {x_24407, Value((num(y_24396) - (1.0 * m3_24385)))}; invoke(t47159, NM(148), SITE(29825), t47160, uint32_t(2)); }); });
(void)({ const Value t47161 = c2_24374; ({ const Value t47162[] = {x2_24408, Value((num(y_24396) - (1.0 * m3_24385)))}; invoke(t47161, NM(147), SITE(29826), t47162, uint32_t(2)); }); });
(void)({ const Value t47163 = c2_24374; ({ const Value t47164[] = {x_24407, Value((num(y_24396) - (0.55 * m3_24385)))}; invoke(t47163, NM(148), SITE(29827), t47164, uint32_t(2)); }); });
(void)({ const Value t47165 = c2_24374; ({ const Value t47166[] = {x2_24408, Value((num(y_24396) - (0.55 * m3_24385)))}; invoke(t47165, NM(147), SITE(29828), t47166, uint32_t(2)); }); });
}
} }
(void)({ const Value t47171 = ({ const Value t47167[] = {({ const Value t47168[] = {({ const Value t47169 = L2_24377; ({ const Value t47170[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t47169, NM(237), SITE(29829), t47170, uint32_t(1)); }); }), get(L2_24377, NM(204), SITE(29830)), Value(0.3)}; call(mixc14_24376, undefined, t47168, uint32_t(3)); }), Value(0.75)}; call(css11_24375, undefined, t47167, uint32_t(2)); }); set(c2_24374, NM(140), t47171, SITE(29831)); t47171; });
(void)({ const double t47172 = 0.9; set(c2_24374, NM(144), Value(t47172), SITE(29832)); t47172; });
(void)({ const Value t47173 = c2_24374; invoke(t47173, NM(145), SITE(29833), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P14 83792
Value f2911(Value i2_25380, Value lo_25375, Value q2_25373, Value hi_25376, Value S37_25374) { 
return (less(i2_25380, Value(0.0), 0) ? lo_25375 : (less(i2_25380, get(q2_25373, NM(1565), SITE(31005)), 3) ? hi_25376 : element(get(S37_25374, NM(584), SITE(31004)), i2_25380)));
}
// has 83822
Value w2916(const Call& c) { (void)c;   const Value free4_25427 = c.fn->held_()[0]; Box* S37_25394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_25425 = c.fn->held_()[2]; const Value under10_25401 = c.fn->held_()[3];  Value o_25428 = c[0]; 
return ({ const bool t49684 = !!truthy(({ Value t49678; t49678 = ({ const Value t49679 = free4_25427; if (t49679.none()) goto L49677; ({ const Value t49680[] = {o_25428}; invoke(t49679, NM(10), SITE(31263), t49680, uint32_t(1)); }); }); L49677: t49678; })); t49684 ? Value(t49684) : ({ const bool t49683 = less(element(get(S37_25394->v, NM(94), SITE(31264)), k_25425), Value(0.97), 3); !t49683 ? Value(t49683) : ({ const Value t49681 = element(under10_25401, k_25425); ({ const Value t49682[] = {o_25428}; invoke(t49681, NM(10), SITE(31265), t49682, uint32_t(1)); }); }); }); });
}
// look3 85759
Value f2976(Value id_25896) { Globals& G = *now_; 
bool she_25899 = less(f2977(1.0, id_25896), Value(0.5), 0); bool kid3_25900 = less(f2977(2.0, id_25896), Value(0.12), 0); Value o_25901 = made(SHAPE(466), {f2978(G.CLOTH4_2592, 3.0, id_25896), f2978(G.LEGS5_2593, 4.0, id_25896), f2978(G.HAIR3_2594, 5.0, id_25896), f2978(G.SKIN5_2595, 6.0, id_25896), (less(f2977(7.0, id_25896), Value(0.4), 0) ? TX(56) : TX(2100)), Value((kid3_25900 ? (0.58 + (0.2 * num(f2977(8.0, id_25896)))) : ((she_25899 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2977(8.0, id_25896)))))))});
if (she_25899) {
{
(void)({ const double t50519 = 1.0; put(o_25901, (less(f2977(9.0, id_25896), Value(0.4), 0) ? TX(57) : (less(f2977(9.0, id_25896), Value(0.7), 0) ? TX(148) : TX(59))), Value(t50519)); t50519; });
if (less(f2977(10.0, id_25896), Value(0.3), 0)) {
{
(void)({ const double t50520 = (0.6 + (0.4 * num(f2977(11.0, id_25896)))); set(o_25901, NM(120), Value(t50520), SITE(31837)); t50520; });
(void)({ const Value t50521 = f2978(G.CLOTH4_2592, 12.0, id_25896); set(o_25901, NM(113), t50521, SITE(31838)); t50521; });
}
}
}
} else {
if ((less(f2977(9.0, id_25896), Value(0.2), 0) && !kid3_25900)) {
(void)({ const double t50522 = 1.0; set(o_25901, NM(121), Value(t50522), SITE(31839)); t50522; });
}
}
if (less(f2977(13.0, id_25896), Value(0.16), 0)) {
{
(void)({ const double t50523 = (less(f2977(14.0, id_25896), Value(0.5), 0) ? 1.0 : 2.0); set(o_25901, NM(125), Value(t50523), SITE(31840)); t50523; });
(void)({ const Value t50524 = f2978(G.CLOTH4_2592, 15.0, id_25896); set(o_25901, NM(126), t50524, SITE(31841)); t50524; });
}
}
if (less(f2977(16.0, id_25896), Value(0.24), 0)) {
(void)({ const double t50525 = 1.0; set(o_25901, NM(127), Value(t50525), SITE(31842)); t50525; });
}
if (less(f2977(17.0, id_25896), Value(0.16), 0)) {
(void)({ const Value t50526 = f2978(G.CLOTH4_2592, 18.0, id_25896); set(o_25901, NM(129), t50526, SITE(31843)); t50526; });
}
return o_25901;
}
// P14 85949
Value f2993(Value q2_26013, Value K_25996, Value L2_26000) { 
return ({ const Value t50825 = K_25996; ({ const Value t50826[] = {({ const Value t50827 = get(K_25996, NM(154), SITE(32055)); ({ const Value t50828[] = {q2_26013}; invoke(t50827, NM(237), SITE(32056), t50828, uint32_t(1)); }); }), get(L2_26000, NM(63), SITE(32057)), Value(0.12)}; invoke(t50825, NM(199), SITE(32058), t50826, uint32_t(3)); }); });
}
Value w2993(const Call& c) { (void)c; const Value K_25996 = c.fn->held_()[0]; const Value L2_26000 = c.fn->held_()[1]; return Value(f2993(c[0], K_25996, L2_26000)); }
// basalt 86477
Value f3067(double z_26359, double hi_26360, Value K_26315, Value Q_26316) { 
return f2954(K_26315, Q_26316, Value(z_26359), made(SHAPE(484), {TX(2131), Value(33.0), Value(1.0), listed({Value((hi_26360 * 0.4)), Value(hi_26360)}), Value(7.0)}));
}
// sign4 90122
Value f3278(double x_27938, double y_27939, double h4_27940, double post2_27941, Value P14_27919, Value name_27924, Value mat5_27921, Value K_27918, Value col_27931, Value L2_27925, Value r_27920) { Globals& G = *now_; if (missing(h4_27940)) h4_27940 = 1.25; if (missing(post2_27941)) post2_27941 = 1.3; 
if (truthy(post2_27941)) {
(void)({ const Value t55215 = P14_27919; ({ const Value t55216[] = {({ const Value t55217 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t55218[] = {Value(function(w3279, "", 1, {Value(x_27938), name_27924, Value(h4_27940), Value(y_27939), Value(post2_27941)}, 2))}; invoke(t55217, NM(41), SITE(34707), t55218, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t55215, NM(213), SITE(34708), t55216, uint32_t(3)); }); });
}
(void)({ const Value t55219 = P14_27919; ({ const Value t55220[] = {Value(((x_27938 - ((num(lengthOf(name_27924, SITE(34709))) * h4_27940) * 0.34)) - 0.4)), Value((y_27939 - 0.35)), Value((((num(lengthOf(name_27924, SITE(34710))) * h4_27940) * 0.68) + 0.8)), Value((h4_27940 + 0.5)), ({ const Value t55221[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_27921, undefined, t55221, uint32_t(1)); })}; invoke(t55219, NM(212), SITE(34711), t55220, uint32_t(5)); }); });
(void)({ const Value t55222[] = {K_27918, P14_27919, name_27924, Value(x_27938), Value(y_27939), Value(h4_27940), col_27931, ({ const Value t55223 = L2_27925; ({ const Value t55224[] = {({ const Value t55225[] = {Value(5.0)}; call(r_27920, undefined, t55225, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t55223, NM(81), SITE(34712), t55224, uint32_t(4)); }); })}; call(G.neonText2_2081, undefined, t55222, uint32_t(8)); });
return undefined;
}
// function 90123
Value w3279(const Call& c) { (void)c;   const double x_27938 = num(c.fn->held_()[0]); const Value name_27924 = c.fn->held_()[1]; const double h4_27940 = num(c.fn->held_()[2]); const double y_27939 = num(c.fn->held_()[3]); const double post2_27941 = num(c.fn->held_()[4]);  Value d_27942 = c[0]; 
return listed({listed({Value((x_27938 + (((num(d_27942) * num(lengthOf(name_27924, SITE(34713)))) * h4_27940) * 0.24))), Value(((y_27939 - 0.35) - post2_27941))}), listed({Value((x_27938 + (((num(d_27942) * num(lengthOf(name_27924, SITE(34714)))) * h4_27940) * 0.24))), Value((y_27939 - 0.3))})});
}
// hi 91053
Value f3292(double X_28059, Value dx_28036, Value i0_28033, Value N8_28034, Value Y_28038) { Globals& G = *now_; 
Value u_28060 = ({ const Value t55510[] = {Value(((X_28059 / num(dx_28036)) - num(i0_28033))), Value(0.0), Value((num(N8_28034) - 1.001))}; call(G.clamp_25, undefined, t55510, uint32_t(3)); }); double j_28061 = double(i32(num(u_28060)) | i32(0.0));
return ({ const Value t55511[] = {element(Y_28038, j_28061), element(Y_28038, (j_28061 + 1.0)), Value((num(u_28060) - j_28061))}; call(G.mix_26, undefined, t55511, uint32_t(3)); });
}
// function 92094
Value w3394(const Call& c) { (void)c;   const Value K_28804 = c.fn->held_()[0];  Value q2_28823 = c[0]; 
return ({ const Value t57237 = get(K_28804, NM(101), SITE(35790)); ({ const Value t57238[] = {q2_28823}; invoke(t57237, NM(344), SITE(35791), t57238, uint32_t(1)); }); });
}
// parking 92102
Value f3395(Value K_28825, Value P14_28826, double a2_28827, double w_28828, double s2_28829, Value X_28830) { Globals& G = *now_; 
Value f3_28831 = ({ const Value t57239[] = {K_28825}; call(G.near6_2075, undefined, t57239, uint32_t(1)); });
(void)({ const Value t57240 = P14_28826; ({ const Value t57241[] = {Value(a2_28827), Value(0.0), Value(w_28828), Value(0.06), ({ const Value t57242[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28831, undefined, t57242, uint32_t(1)); }), Value(false)}; invoke(t57240, NM(212), SITE(35792), t57241, uint32_t(6)); }); });
(void)({ const Value t57243 = P14_28826; ({ const Value t57244[] = {listed({listed({listed({Value(a2_28827), Value(0.0)}), listed({Value(a2_28827), Value(1.6)}), listed({Value((a2_28827 + w_28828)), Value(1.6)}), listed({Value((a2_28827 + w_28828)), Value(0.0)})}), listed({listed({Value(a2_28827), Value(0.8)}), listed({Value((a2_28827 + w_28828)), Value(0.8)})})}), ({ const Value t57245[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_28831, undefined, t57245, uint32_t(1)); }), Value(1.0)}; invoke(t57243, NM(213), SITE(35793), t57244, uint32_t(3)); }); });
double n3_28832 = Jmax(1.0, double(i32((w_28828 / 4.6)) | i32(0.0)));
{ double e_28833 = 0.0;
for (; (e_28833 < n3_28832); (e_28833 = (e_28833 + 1.0))) {
if (less(({ const Value t57247[] = {Value(s2_28829), Value(e_28833), Value(5.0)}; call(G.hash_29, undefined, t57247, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t57248 = K_28825; ({ const Value t57249[] = {made(SHAPE(472), {({ Value t57251 = listed({TX(2236), TX(2237), TX(2239), TX(1943), TX(2240)}); element(t57251, double(i32((num(({ const Value t57250[] = {Value(s2_28829), Value(e_28833)}; call(G.hash_29, undefined, t57250, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_28829 + e_28833)), ({ Value t57252 = add(X_28830, Value(a2_28827)); add(t57252, Value((((e_28833 + 0.5) * w_28828) / n3_28832))); }), Value((less(({ const Value t57253[] = {Value(s2_28829), Value(e_28833), Value(2.0)}; call(G.hash_29, undefined, t57253, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t57255 = get(get(get(get(K_28825, NM(101), SITE(35794)), NM(63), SITE(35795)), NM(560), SITE(35796)), NM(237), SITE(35797)); element(t57255, double(i32((num(({ const Value t57254[] = {Value(s2_28829), Value(e_28833), Value(3.0)}; call(G.hash_29, undefined, t57254, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2854 - 0.3)), Value(function(w3396, "", 1, {K_28825}, 2))}; invoke(t57248, NM(1454), SITE(35798), t57249, uint32_t(3)); }); });
}
} }
(void)({ const Value t57256 = P14_28826; ({ const Value t57257[] = {listed({listed({listed({Value((a2_28827 + 0.6)), Value(0.0)}), listed({Value((a2_28827 + 0.6)), Value(5.4)})})}), ({ const Value t57258[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28831, undefined, t57258, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_28826, NM(200), SITE(35799))))))}; invoke(t57256, NM(213), SITE(35800), t57257, uint32_t(3)); }); });
(void)({ const Value t57259[] = {K_28825, P14_28826, Value((a2_28827 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1430), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t57259, uint32_t(9)); });
(void)({ const Value t57260[] = {K_28825, P14_28826, Value((a2_28827 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2241), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(525), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2807, undefined, t57260, uint32_t(9)); });
(void)f3357(K_28825, P14_28826, Value(((a2_28827 + w_28828) - 1.6)), Value(s2_28829), MISSING);
return undefined;
}
// ok2 92217
bool f3412(Value X_28952, Value K_28929) { Globals& G = *now_; 
return equal(({ Value t57632; t57632 = ({ const Value t57634 = ({ const Value t57633[] = {K_28929, X_28952}; call(G.lookAt2_2858, undefined, t57633, uint32_t(2)); }); if (t57634.none()) goto L57631; get(t57634, NM(70), SITE(35969)); }); L57631: t57632; }), TX(2191));
}
// r 95772
Value f3544(double n3_29999, double id_29994) { Globals& G = *now_; 
return ({ const Value t60569[] = {Value(id_29994), Value(n3_29999), Value(91.0)}; call(G.hash_29, undefined, t60569, uint32_t(3)); });
}
// r 97624
Value f3594(Value n3_30345, Value e_30346, Value seed2_30331) { Globals& G = *now_; if (missing(e_30346)) e_30346 = Value(0.0); 
return ({ const Value t60977[] = {seed2_30331, n3_30345, e_30346}; call(G.hash_29, undefined, t60977, uint32_t(3)); });
}
// function 98567
Value w3659(const Call& c) { (void)c;   const Value side7_30829 = c.fn->held_()[0]; const double k_30833 = num(c.fn->held_()[1]);  Value t_30834 = c[0]; 
return Value((num(side7_30829) * num(add((less(side7_30829, Value(0.0), 0) ? get(t_30834, NM(1646), SITE(37975)) : get(t_30834, NM(1650), SITE(37976))), Value(k_30833)))));
}
// x 98763
Value f3693(double t_31060, Value a2_31051, Value b_31052) { 
return ({ Value t61942 = element(a2_31051, 0.0); add(t61942, Value((({ Value t61941 = element(b_31052, 0.0); (num(t61941) - num(element(a2_31051, 0.0))); }) * t_31060))); });
}
// on13 99884
Value f3724(Value s2_31249, Value o_31250, Value P14_31232, double S03_31234, double step4_31239, Value at14_31233) { Globals& G = *now_; 
Value i_31251 = ({ const Value t62342[] = {Value(0.0), ({ const Value t62343[] = {Value((num(lengthOf(P14_31232, SITE(38328))) - 2.0)), ({ const Value t62344[] = {Value(((num(s2_31249) - S03_31234) / step4_31239))}; call(G.floor7_3144, undefined, t62344, uint32_t(1)); })}; call(G.min10_3142, undefined, t62343, uint32_t(2)); })}; call(G.max10_3143, undefined, t62342, uint32_t(2)); }); double u_31252 = ((num(s2_31249) - num(get(element(P14_31232, i_31251), NM(64), SITE(38329)))) / step4_31239); Value a2_31253 = ({ const Value t62345[] = {element(P14_31232, i_31251), Value((-num(o_31250))), get(element(P14_31232, i_31251), NM(186), SITE(38330))}; call(at14_31233, undefined, t62345, uint32_t(3)); }); Value b_31254 = ({ const Value t62346[] = {element(P14_31232, add(i_31251, Value(1.0))), Value((-num(o_31250))), get(element(P14_31232, add(i_31251, Value(1.0))), NM(186), SITE(38331))}; call(at14_31233, undefined, t62346, uint32_t(3)); });
return listed({({ Value t62348 = element(a2_31253, 0.0); add(t62348, Value((({ Value t62347 = element(b_31254, 0.0); (num(t62347) - num(element(a2_31253, 0.0))); }) * u_31252))); }), ({ Value t62350 = element(a2_31253, 1.0); add(t62350, Value((({ Value t62349 = element(b_31254, 1.0); (num(t62349) - num(element(a2_31253, 1.0))); }) * u_31252))); }), ({ Value t62352 = element(a2_31253, 2.0); add(t62352, Value((({ Value t62351 = element(b_31254, 2.0); (num(t62351) - num(element(a2_31253, 2.0))); }) * u_31252))); })});
}
// topAt2 101802
Value f3769(double x_31619, Value l_31593) { Globals& G = *now_; 
Value y_31620 = Value(0.0); Value s2_31621 = null;
for (Walk t63137(l_31593); t63137.next();) { Value q2_31622 = t63137.now();
{
if (((x_31619 < (num(get(q2_31622, NM(304), SITE(38868))) - 0.05)) || less(Value(x_31619), add(get(q2_31622, NM(610), SITE(38869)), Value(0.05)), 1))) {
continue;
}
Value a2_31623 = ({ const Value t63138[] = {get(q2_31622, NM(584), SITE(38870)), Value(0.0)}; call(G.span5_3213, undefined, t63138, uint32_t(2)); }); Value t_31624 = (truthy(({ const Value t63140 = ({ const Value t63139 = get(q2_31622, NM(217), SITE(38874)); !truthy(t63139) ? t63139 : Value(less(Value(x_31619), get(get(q2_31622, NM(217), SITE(38875)), NM(304), SITE(38876)), 1)); }); !truthy(t63140) ? t63140 : Value(less(Value(x_31619), get(get(q2_31622, NM(217), SITE(38877)), NM(610), SITE(38878)), 0)); })) ? get(get(q2_31622, NM(217), SITE(38871)), NM(612), SITE(38872)) : get(q2_31622, NM(612), SITE(38873)));
(void)({ a2_31623; undefined; });
if (less(t_31624, y_31620, 1)) {
{
(void)(y_31620 = t_31624);
(void)(s2_31621 = q2_31622);
}
}
}
}
return listed({y_31620, s2_31621});
}
// function 101832
Value w3771(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31625 = c.fn->held_()[0];  Value s3_31635 = c[0]; 
return Value(((((((!truthy(get(s3_31635, NM(217), SITE(38893))) && ({ Value t63150 = get(s3_31635, NM(38), SITE(38894)); less(t63150, Value((0.3 * num(get(s3_31635, NM(429), SITE(38895))))), 0); })) && ({ Value t63152 = ({ const Value t63151[] = {get(s3_31635, NM(304), SITE(38896)), get(s3_31635, NM(610), SITE(38897)), get(q2_31625, NM(304), SITE(38898)), get(q2_31625, NM(610), SITE(38899))}; call(G.cross3_3220, undefined, t63151, uint32_t(4)); }); less(t63152, Value((0.92 * num(get(s3_31635, NM(30), SITE(38900))))), 1); })) && ({ Value t63153 = get(q2_31625, NM(612), SITE(38901)); less(t63153, Value((num(get(s3_31635, NM(612), SITE(38902))) - 0.2)), 1); })) && ({ Value t63154 = get(q2_31625, NM(612), SITE(38903)); less(t63154, add(get(s3_31635, NM(612), SITE(38904)), Value(1.6)), 0); })) && ({ Value t63155 = get(q2_31625, NM(304), SITE(38905)); less(t63155, Value((num(get(s3_31635, NM(304), SITE(38906))) - 2.5)), 1); })) && ({ Value t63156 = get(q2_31625, NM(610), SITE(38907)); less(t63156, add(get(s3_31635, NM(610), SITE(38908)), Value(2.5)), 0); })));
}
// bb 102237
double f3804(Value y_31816, Box* B12_31787, Box* D9_31788, Value o_31802, Value r4_31796, Value rise_31803, Value rear2_31805) { Globals& G = *now_; 
return ({ Value t63729 = add(add(B12_31787->v, D9_31788->v), o_31802); (num(t63729) - (num(({ const Value t63728[] = {Value(((num(y_31816) - num(get(r4_31796, NM(611), SITE(39487)))) / num(rise_31803)))}; call(G.clamp_25, undefined, t63728, uint32_t(1)); })) * num(rear2_31805))); });
}
Value w3804(const Call& c) { (void)c; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_31802 = c.fn->held_()[2]; const Value r4_31796 = c.fn->held_()[3]; const Value rise_31803 = c.fn->held_()[4]; const Value rear2_31805 = c.fn->held_()[5]; return Value(f3804(c[0], B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805)); }
// w 102274
Value f3815(Value x_31870, double ha_31860, double hb_31861, Value a2_31858, Value b_31859) { Globals& G = *now_; 
return ({ const Value t63777[] = {Value(ha_31860), Value(hb_31861), ({ const Value t63778[] = {Value(({ double t63779 = (num(x_31870) - num(a2_31858)); (t63779 / (num(b_31859) - num(a2_31858))); }))}; call(G.clamp_25, undefined, t63778, uint32_t(1)); })}; call(G.mix_26, undefined, t63777, uint32_t(3)); });
}
// function 102295
Value w3822(const Call& c) { (void)c;   const Value q2_31895 = c.fn->held_()[0]; const double nl_31900 = num(c.fn->held_()[1]);  Value __31910 = c[0]; Value i_31911 = c[1]; 
return ({ Value t63823 = get(q2_31895, NM(611), SITE(39538)); add(t63823, Value(({ Value t63822 = get(q2_31895, NM(167), SITE(39539)); (num(t63822) * (truthy(({ const Value t63821 = get(q2_31895, NM(40), SITE(39540)); !truthy(t63821) ? t63821 : Value(less(get(q2_31895, NM(30), SITE(39541)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_31911)) / nl_31900)))) : (num(i_31911) / nl_31900))); }))); });
}
// root 102466
Value f3865(Value s2_32108) { 
while (truthy(get(s2_32108, NM(1271), SITE(39686)))) {
(void)(s2_32108 = get(s2_32108, NM(1271), SITE(39687)));
}
return s2_32108;
}
// function 102564
Value w3886(const Call& c) { (void)c;   const Value g_32182 = c.fn->held_()[0]; const Value card3_32173 = c.fn->held_()[1]; const double k_32179 = num(c.fn->held_()[2]);  const Value t64211 = listOf(c[0]); Value x_32196 = element(t64211, 0.0); Value y_32197 = element(t64211, 1.0); Value i_32198 = c[1]; 
return ({ const Value t64212 = g_32182; const Value t64213 = element(t64212, (truthy(i_32198) ? TX(89) : TX(90))); ({ const Value t64214[] = {Value(((num(x_32196) - num(get(card3_32173, NM(304), SITE(39867)))) * k_32179)), Value(((num(get(card3_32173, NM(612), SITE(39868))) - num(y_32197)) * k_32179))}; call(t64213, t64212, t64214, uint32_t(2)); }); });
}
// P14 103797
Value f3993(Value e_32913, double i_32914, Value A3_32898, double X_32903) { Globals& G = *now_; 
return ({ const Value t65286 = get(A3_32898, NM(1415), SITE(40567)); ({ const Value t65287[] = {Value(X_32903), add(Value(G.MID2_3298), e_32913), ({ const Value t65288[] = {Value(i_32914)}; call(G.ROW5_3295, undefined, t65288, uint32_t(1)); })}; invoke(t65286, NM(805), SITE(40568), t65287, uint32_t(3)); }); });
}
// s2 103995
Value f4019(double k_33063, double y_33064, Value e_33057, Value dx_33059, double r_33061, Value dz_33060) { 
return listed({({ Value t65556 = element(e_33057, 0.0); add(t65556, Value(((num(dx_33059) * k_33063) * r_33061))); }), add(element(e_33057, 1.0), Value(y_33064)), ({ Value t65557 = element(e_33057, 2.0); add(t65557, Value(((num(dz_33060) * k_33063) * r_33061))); })});
}
// function 108100
Value w4325(const Call& c) { (void)c;     Value p_34727 = c[0]; 
return element(p_34727, 0.0);
}
// function 110330
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34842 = c.fn->held_()[0]; const double w_34845 = num(c.fn->held_()[1]); const double y02_34843 = num(c.fn->held_()[2]); const double y12_34844 = num(c.fn->held_()[3]);   
(void)({ const Value t68432 = P14_34842; ({ const Value t68433[] = {({ const Value t68434[] = {Value((-w_34845)), Value(y02_34843), Value(w_34845), Value(y12_34844)}; call(G.bx_3413, undefined, t68434, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t68432, NM(166), SITE(42259), t68433, uint32_t(2)); }); });
{ double x_34846 = 0.0;
for (; (x_34846 < (w_34845 + 30.0)); (void)(x_34846 = (x_34846 + 28.0))) {
(void)({ const Value t68436 = P14_34842; ({ const Value t68437[] = {({ const Value t68438[] = {listed({Value(x_34846), Value(y02_34843)}), listed({Value((x_34846 + 14.0)), Value(y02_34843)}), listed({Value((x_34846 + 28.0)), Value(y12_34844)}), listed({Value((x_34846 + 14.0)), Value(y12_34844)})}; call(G.pp_3412, undefined, t68438, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t68436, NM(76), SITE(42260), t68437, uint32_t(2)); }); });
} }
return undefined;
}
// outline2 128825
Value f4410(Value form_35166, Value w_35167, Value h4_35168, Value turn4_35169) { Globals& G = *now_; 
Value f3_35170 = element(G.FORM3_3910, form_35166); Value q2_35171 = Value(array()); double cs2_35172 = std::cos(num(turn4_35169)); double sn_35173 = std::sin(num(turn4_35169));
{ double i_35174 = 0.0;
for (; (i_35174 < 56.0); (i_35174 = (i_35174 + 1.0))) {
{
double a2_35175 = (((i_35174 / 56.0) * 2.0) * M_PI); double x_35176 = std::cos(a2_35175); double y_35177 = std::sin(a2_35175); Value n3_35178 = element(f3_35170, ((y_35177 >= 0.0) ? ((x_35176 >= 0.0) ? 0.0 : 1.0) : ((x_35176 < 0.0) ? 2.0 : 3.0))); double r_35179 = Jpow((Jpow(std::fabs(x_35176), num(n3_35178)) + Jpow(std::fabs(y_35177), num(n3_35178))), ((-1.0) / num(n3_35178))); double X_35180 = (((x_35176 * r_35179) * num(w_35167)) / 2.0); double Y_35181 = ((({ double t69120 = ((y_35177 * r_35179) * ({ double t69119 = (1.0 - num(element(f3_35170, 4.0))); (t69119 + ((num(element(f3_35170, 4.0)) * x_35176) * r_35179)); })); (t69120 + ((num(element(f3_35170, 5.0)) * x_35176) * r_35179)); }) * num(h4_35168)) / 2.0);
(void)({ const Value t69121 = q2_35171; ({ const Value t69122[] = {listed({Value(((X_35180 * cs2_35172) - (Y_35181 * sn_35173))), Value(((X_35180 * sn_35173) + (Y_35181 * cs2_35172)))})}; invoke(t69121, NM(5), SITE(42593), t69122, uint32_t(1)); }); });
}
} }
return q2_35171;
}
// function 130296
Value w4415(const Call& c) { (void)c;   const double s2_35197 = num(c.fn->held_()[0]);  const Value t69148 = listOf(c[0]); Value u_35204 = element(t69148, 0.0); Value v_35205 = element(t69148, 1.0); 
return listed({Value((num(u_35204) * s2_35197)), v_35205});
}
// function 135319
Value w4484(const Call& c) { (void)c;     Value e_35705 = c[0]; 
return Value((num(get(e_35705, NM(0), SITE(43214))) - 0.02));
}
// target 143353
Value f4582(Value k_36188, Value keep4_36189) { Globals& G = *now_; 
return (truthy(keep4_36189) ? get(element(G.KITS_163, k_36188), NM(1362), SITE(44075)) : get(element(G.KITS_163, k_36188), NM(909), SITE(44076)));
}
// situation 144689
Value f4734(Value s2_36652) { Globals& G = *now_; 
Value seen2_36653 = ({ const Value t72559 = get(s2_36652, NM(1852), SITE(45335)); Value t72558 = get(t72559, NM(999), SITE(45333)); if (!truthy(t72558)) { t72558 = Value(array()); set(t72559, NM(999), t72558, SITE(45334)); } t72558; }); Value free__36654 = ({ const Value t72562 = ({ const Value t72560 = global(NM(2), SITE(45336)); ({ const Value t72561[] = {G.SITS2_4486}; invoke(t72560, NM(421), SITE(45337), t72561, uint32_t(1)); }); }); ({ const Value t72563[] = {Value(function(w4735, "", 1, {seen2_36653, s2_36652}, 2))}; invoke(t72562, NM(4), SITE(45338), t72563, uint32_t(1)); }); });
if (less(lengthOf(seen2_36653, SITE(45339)), Value(13.0), 1)) {
(void)({ const Value t72564 = seen2_36653; ({ const Value t72565[] = {Value(0.0), Value(8.0)}; invoke(t72564, NM(292), SITE(45340), t72565, uint32_t(2)); }); });
}
Value k_36655 = ({ const Value t72566[] = {s2_36652, free__36654}; call(G.pick4_4338, undefined, t72566, uint32_t(2)); });
if (!truthy(k_36655)) {
return null;
}
(void)({ const Value t72567 = seen2_36653; ({ const Value t72568[] = {k_36655}; invoke(t72567, NM(5), SITE(45341), t72568, uint32_t(1)); }); });
Value q2_36656 = element(G.SITS2_4486, k_36655); Value id_36657 = ({ const Value t72574 = get(q2_36656, NM(1), SITE(45342)); truthy(t72574) ? t72574 : (truthy(get(q2_36656, NM(889), SITE(45346))) ? ({ const Value t72569[] = {s2_36652, ({ const Value t72572 = ({ const Value t72570 = global(NM(2), SITE(45343)); ({ const Value t72571[] = {G.RIVALS_4387}; invoke(t72570, NM(421), SITE(45344), t72571, uint32_t(1)); }); }); ({ const Value t72573[] = {Value(function(w4736, "", 1, {s2_36652}, 2))}; invoke(t72572, NM(4), SITE(45345), t72573, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72569, uint32_t(2)); }) : null); }); Value r_36658 = ({ const Value t72575 = element(G.RIVALS_4387, id_36657); truthy(t72575) ? t72575 : s2_36652; });
return made(SHAPE(742), {k_36655, id_36657, ({ const Value t72576 = q2_36656; ({ const Value t72577[] = {r_36658}; invoke(t72576, NM(1865), SITE(45347), t72577, uint32_t(1)); }); }), ({ const Value t72578 = q2_36656; ({ const Value t72579[] = {r_36658}; invoke(t72578, NM(60), SITE(45348), t72579, uint32_t(1)); }); }), get(q2_36656, NM(75), SITE(45349)), (equal(Value(kindOf(get(q2_36656, NM(76), SITE(45352)))), TX(98)) ? ({ const Value t72580 = q2_36656; ({ const Value t72581[] = {r_36658}; invoke(t72580, NM(76), SITE(45350), t72581, uint32_t(1)); }); }) : get(q2_36656, NM(76), SITE(45351)))});
}
// function 145788
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36754 = c.fn->held_()[0];  Value id_36774 = c[0]; 
return Value(({ Value t73083 = get(element(get(s2_36754, NM(1877), SITE(45816)), id_36774), NM(904), SITE(45817)); less(t73083, ({ const Value t73082[] = {s2_36754}; call(G.stamp2_4429, undefined, t73082, uint32_t(1)); }), 2); }));
}
// function 146129
Value w4797(const Call& c) { (void)c;   const Value car3_36891 = c.fn->held_()[0];  Value x_36903 = c[0]; 
return Value(!equal(x_36903, car3_36891));
}
// south 146472
Value w4831(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];   
Value c2_37021 = element(({ const Value t74189 = get(s2_37013, NM(1375), SITE(47040)); ({ const Value t74190[] = {Value(function(w4832, "", 1, {s2_37013}, 2))}; invoke(t74189, NM(4), SITE(47041), t74190, uint32_t(1)); }); }), 0.0);
(void)({ const Value t74191[] = {c2_37021, TX(3361)}; call(G.need2_4493, undefined, t74191, uint32_t(2)); });
(void)({ const Value t74192[] = {s2_37013, Value(G.SOUTH3_4385)}; call(G.cash_4496, undefined, t74192, uint32_t(2)); });
(void)f4660(s2_37013, Value((-G.SOUTH3_4385)), TX(17));
(void)({ const Value t74193[] = {s2_37013, Value(12.0)}; call(G.known2_4404, undefined, t74193, uint32_t(2)); });
Value q2_37022 = ({ const Value t74194[] = {s2_37013}; call(G.southern_4537, undefined, t74194, uint32_t(1)); });
double n3_37023 = 0.0; Value v_37024 = Value(0.0);
{ double k2_37026 = 0.0;
for (; (k2_37026 < 3.0); (k2_37026 = (k2_37026 + 1.0))) {
if (truthy(({ const Value t74196[] = {s2_37013, get(q2_37022, NM(584), SITE(47042))}; call(G.hit_4340, undefined, t74196, uint32_t(2)); }))) {
{
(n3_37023 = (n3_37023 + 1.0));
(void)(v_37024 = ({ Value t74200 = v_37024; add(t74200, ({ const Value t74197[] = {Value(({ Value t74199 = get(q2_37022, NM(841), SITE(47043)); (num(t74199) * num(({ const Value t74198[] = {s2_37013, Value(0.75), Value(1.25)}; call(G.between5_4339, undefined, t74198, uint32_t(3)); }))); }))}; call(G.round52_4334, undefined, t74197, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_37024)) {
{
(void)f4661(s2_37013, v_37024, TX(2815), Value(false));
(void)({ const Value t74201[] = {s2_37013, glue({({ const Value t74202[] = {({ Value t74203 = listed({TX(26), TX(3362), TX(3363), TX(3364)}); element(t74203, n3_37023); })}; call(G.cap2_4397, undefined, t74202, uint32_t(1)); }), TX(3365), ((n3_37023 > 1.0) ? TX(483) : TX(26)), TX(3366), ({ const Value t74204[] = {v_37024}; call(G.money_4333, undefined, t74204, uint32_t(1)); }), TX(3367)}), TX(2630)}; call(G.note_4400, undefined, t74201, uint32_t(3)); });
}
}
for (Walk t74205(get(c2_37021, NM(1838), SITE(47044))); t74205.next();) { Value x_37027 = t74205.now();
(void)({ const bool t74206 = true; set(x_37027, NM(1821), Value(t74206), SITE(47045)); t74206; });
}
(void)({ const Value t74207[] = {s2_37013, TX(3368)}; call(G.note_4400, undefined, t74207, uint32_t(2)); });
return undefined;
}
// function 146580
Value w4852(const Call& c) { (void)c;     Value x_37074 = c[0]; 
return ({ const Value t74431 = ({ Value t74427; t74427 = ({ const Value t74428 = get(x_37074, NM(1812), SITE(47237)); if (t74428.none()) goto L74426; lengthOf(t74428, SITE(47238)); }); L74426: t74427; }); !truthy(t74431) ? t74431 : ({ const Value t74429 = regex(TX(3402), ""); ({ const Value t74430[] = {get(x_37074, NM(833), SITE(47239))}; invoke(t74429, NM(196), SITE(47240), t74430, uint32_t(1)); }); }); });
}
// plan3 147439
Value f4899(Value i_37255, Value wide4_37256, Value G15_37257) { Globals& G = *now_; if (missing(wide4_37256)) wide4_37256 = Value(0.0); 
Value A3_37258 = element(G.ART_1167, i_37255); double c2_37259 = (num(({ Value t74841 = get(A3_37258, NM(514), SITE(47517)); add(t74841, get(A3_37258, NM(512), SITE(47518))); })) / 2.0); double h4_37260 = Jmax(1.95, (num(lengthOf(A3_37258, SITE(47519))) / 2.0)); double l_37261 = ((c2_37259 - h4_37260) - 0.22); double r_37262 = ((c2_37259 + h4_37260) + 0.2); Value W8_37263 = Value(array());
(void)f4900(TX(1796), (l_37261 - 1.66), 0.0, TX(3523), undefined, W8_37263);
(void)f4900(TX(3524), (l_37261 - 1.42), 0.155, TX(1796), undefined, W8_37263);
(void)f4900(TX(3525), (l_37261 - 0.52), 0.88, TX(1796), undefined, W8_37263);
(void)f4900(TX(3526), (l_37261 - 1.6), 0.88, TX(1796), undefined, W8_37263);
(void)f4900(TX(3527), (l_37261 - 1.2), 0.88, TX(1796), undefined, W8_37263);
(void)f4900(TX(3528), (l_37261 - 0.98), 0.88, TX(1796), made(SHAPE(190), {listed({Value(0.36), Value(0.15)})}), W8_37263);
(void)f4900(TX(3529), (l_37261 - 1.62), 1.3, TX(1068), undefined, W8_37263);
(void)f4900(TX(3530), (c2_37259 - 2.2), 1.62, TX(1068), undefined, W8_37263);
(void)f4900(TX(3531), (c2_37259 - 0.68), 1.7, TX(1068), undefined, W8_37263);
(void)f4900(TX(1219), (c2_37259 - 0.08), 2.28, TX(1068), undefined, W8_37263);
(void)f4900(TX(3532), (c2_37259 - 0.02), 1.78, TX(1068), made(SHAPE(190), {listed({Value(0.62), Value(0.36)})}), W8_37263);
(void)f4900(TX(138), (c2_37259 + 0.92), 2.02, TX(1068), undefined, W8_37263);
(void)f4900(TX(3533), (c2_37259 + 0.96), 2.05, TX(138), made(SHAPE(190), {listed({Value(0.42), Value(0.27)})}), W8_37263);
(void)f4900(TX(3534), (c2_37259 + 1.44), 2.05, TX(138), made(SHAPE(190), {listed({Value(0.62), Value(0.2)})}), W8_37263);
(void)f4900(TX(3535), (c2_37259 + 1.12), 1.52, TX(1068), made(SHAPE(190), {listed({Value(0.38), Value(0.38)})}), W8_37263);
(void)f4900(TX(3536), (c2_37259 + 1.72), 1.52, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.3)})}), W8_37263);
(void)f4900(TX(799), r_37262, 0.0, TX(3523), undefined, W8_37263);
(void)f4900(TX(3537), (r_37262 - 0.01), 0.88, TX(799), undefined, W8_37263);
(void)f4900(TX(787), (r_37262 + 0.1), 2.2, TX(1068), undefined, W8_37263);
(void)f4900(TX(3538), (r_37262 + 0.78), 1.12, TX(1068), undefined, W8_37263);
(void)f4900(TX(3539), (r_37262 + 0.74), 1.0, TX(1068), made(SHAPE(190), {listed({Value(0.34), Value(0.03)})}), W8_37263);
(void)f4900(TX(3540), (r_37262 + 0.87), 1.03, TX(3539), made(SHAPE(190), {listed({Value(0.082), Value(0.095)})}), W8_37263);
(void)f4900(TX(3541), (r_37262 + 0.68), 0.0, TX(3523), undefined, W8_37263);
(void)f4900(TX(2135), (r_37262 + 1.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.65), Value(0.41)})}), W8_37263);
(void)f4900(TX(3542), (r_37262 + 1.55), 0.41, TX(2135), undefined, W8_37263);
(void)f4900(TX(3543), (r_37262 + 1.97), 0.41, TX(2135), made(SHAPE(794), {TX(684)}), W8_37263);
(void)f4900(TX(3544), (r_37262 + 1.44), 1.1, TX(1068), undefined, W8_37263);
if (less(wide4_37256, Value(0.7), 1)) {
{
(void)f4900(TX(3545), (l_37261 - 2.42), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.65), Value(1.03)})}), W8_37263);
(void)f4900(TX(3546), (l_37261 - 2.36), 1.55, TX(1068), made(SHAPE(190), {listed({Value(0.52), Value(0.72)})}), W8_37263);
}
}
if (less(wide4_37256, Value(1.6), 1)) {
(void)f4900(TX(3547), (r_37262 + 2.5), 0.0, TX(3523), undefined, W8_37263);
}
if (less(wide4_37256, Value(2.6), 1)) {
(void)f4900(TX(677), (r_37262 + 2.95), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.92), Value(2.05)})}), W8_37263);
}
return made(SHAPE(795), {W8_37263, ({ const Value t74842 = global(NM(2), SITE(47520)); ({ const Value t74843[] = {({ const Value t74844 = W8_37263; ({ const Value t74845[] = {Value(function(w4901, "", 1, {}, 2))}; invoke(t74844, NM(41), SITE(47521), t74845, uint32_t(1)); }); })}; invoke(t74842, NM(1065), SITE(47522), t74843, uint32_t(1)); }); }), Value(l_37261), Value(r_37262), Value(c2_37259), listed({Value(Jmin((c2_37259 - 1.65), (truthy(({ const Value t74849 = ({ Value t74847; t74847 = ({ const Value t74848 = G15_37257; if (t74848.none()) goto L74846; get(t74848, NM(2062), SITE(47524)); }); L74846: t74847; }); !truthy(t74849) ? t74849 : get(G15_37257, NM(910), SITE(47525)); })) ? (num(get(G15_37257, NM(1842), SITE(47523))) - 0.75) : 9000000000.0))), Value(Jmax((c2_37259 + 1.65), num((truthy(({ const Value t74853 = ({ Value t74851; t74851 = ({ const Value t74852 = G15_37257; if (t74852.none()) goto L74850; get(t74852, NM(2062), SITE(47527)); }); L74850: t74851; }); !truthy(t74853) ? t74853 : get(G15_37257, NM(910), SITE(47528)); })) ? add(get(G15_37257, NM(1842), SITE(47526)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_37259 - 1.35)), Value((c2_37259 + 1.15))}), Value((r_37262 + 0.4))});
}
Value w4899(const Call& c) { (void)c;  return Value(f4899(c[0], c[1], c[2])); }
// hang2 149747
Value f5104(Value id_37994, Value f3_37995, Value p_37959, Value X_37954, Value B12_37958, Value k_37953, Value P14_37951) { 
Value q2_37996 = f5103(id_37994, P14_37951);
if (truthy(q2_37996)) {
(void)({ const Value t76485 = p_37959; ({ const Value t76486[] = {({ const Value t76487[] = {get(q2_37996, NM(0), SITE(48488))}; call(X_37954, undefined, t76487, uint32_t(1)); }), Value((num(B12_37958) - (num(get(q2_37996, NM(33), SITE(48489))) * num(k_37953)))), f3_37995}; invoke(t76485, NM(6), SITE(48490), t76486, uint32_t(3)); }); });
}
return undefined;
}
// function 150605
Value w5168(const Call& c) { (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38186 = c[0]; 
(void)({ const Value t77276 = p2_38186; ({ const Value t77277[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4007)}; invoke(t77276, NM(108), SITE(48880), t77277, uint32_t(5)); }); });
(void)({ const Value t77278 = p2_38186; ({ const Value t77279[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4008), Value(0.0)}; invoke(t77278, NM(108), SITE(48881), t77279, uint32_t(6)); }); });
(void)({ const Value t77280 = p2_38186; ({ const Value t77281[] = {TX(4009), Value(0.15), Value(0.33), Value(0.055), TX(3813)}; invoke(t77280, NM(104), SITE(48882), t77281, uint32_t(5)); }); });
{ double n3_38187 = 0.0;
for (; (n3_38187 < 6.0); (n3_38187 = (n3_38187 + 1.0))) {
(void)({ const Value t77283 = p2_38186; ({ const Value t77284[] = {listed({listed({Value(0.04), Value((0.28 - (n3_38187 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_38187 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_38187 * 0.035)))})}), TX(4010), Value(0.005)}; invoke(t77283, NM(168), SITE(48883), t77284, uint32_t(3)); }); });
} }
(void)({ const Value t77285 = p2_38186; ({ const Value t77286[] = {(less(get(H6_38122, NM(992), SITE(48885)), Value(1.0), 1) ? add(get(H6_38122, NM(992), SITE(48884)), TX(4011)) : TX(4012)), Value(0.15), Value(0.03), Value(0.05), TX(3990)}; invoke(t77285, NM(104), SITE(48886), t77286, uint32_t(5)); }); });
return undefined;
}
// function 150622
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38189 = c[0]; 
return ({ const Value t77303[] = {p2_38189, made(SHAPE(274), {Value((truthy(get(get(H6_38122, NM(57), SITE(48897)), NM(2117), SITE(48898))) ? 2.0 : (truthy(get(get(H6_38122, NM(57), SITE(48895)), NM(2122), SITE(48896))) ? 1.0 : 0.0)))})}; call(G.overall_4750, undefined, t77303, uint32_t(2)); });
}
// X 151163
double f5213(double q2_38283, double a2_38280) { 
return ((a2_38280 + 0.1) + (q2_38283 * 0.135));
}
// function 152081
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38641 = c.fn->held_()[0]; const double push_38653 = num(c.fn->held_()[1]);  Value p_38659 = c[0]; 
return ({ const Value t78365[] = {p_38659, add(get(P14_38641, NM(317), SITE(49534)), Value(0.72)), Value(6.0), Value((push_38653 * 0.25))}; call(G.tyres_4784, undefined, t78365, uint32_t(4)); });
}
// view 152101
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const double half__38675 = num(c.fn->held_()[0]); const Value P14_38671 = c.fn->held_()[1];  Value t_38679 = c[0]; 
return (less(t_38679, Value(half__38675), 0) ? listed({({ const Value t78395[] = {Value((num(get(P14_38671, NM(110), SITE(49554))) - 0.5)), Value((num(get(P14_38671, NM(110), SITE(49555))) - 0.3)), ({ const Value t78396[] = {t_38679, Value(1.0), Value(4.0)}; call(G.S19_4773, undefined, t78396, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78395, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_38671, NM(110), SITE(49556)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// view 152135
Value w5355(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value G15_38704 = c.fn->held_()[1];  Value t_38712 = c[0]; 
return (less(t_38712, Value(9.6), 0) ? listed({({ const Value t78457[] = {Value((num(get(P14_38703, NM(110), SITE(49594))) - 0.4)), Value((num(get(P14_38703, NM(110), SITE(49595))) - 0.1)), ({ const Value t78458[] = {t_38712, Value(1.0), Value(3.0)}; call(G.S19_4773, undefined, t78458, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78457, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G15_38704, NM(514), SITE(49596)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 152176
Value w5370(const Call& c) { (void)c;   const bool second2_38743 = truthy(c.fn->held_()[0]); const Value lx2_38747 = c.fn->held_()[1]; const Value t_38742 = c.fn->held_()[2]; const Value up6_38748 = c.fn->held_()[3]; const double s2_38744 = num(c.fn->held_()[4]); const Value P14_38732 = c.fn->held_()[5]; const Value wheels2_38746 = c.fn->held_()[6];  Value p_38758 = c[0]; 
if (second2_38743) {
(void)({ const Value t78522 = p_38758; ({ const Value t78523[] = {lx2_38747, Value(0.0), Value(function(w5371, "", 1, {t_38742, up6_38748, Value(s2_38744)}, 2))}; invoke(t78522, NM(410), SITE(49646), t78523, uint32_t(3)); }); });
}
(void)({ const Value t78524 = p_38758; ({ const Value t78525[] = {Value((num(get(P14_38732, NM(110), SITE(49647))) - 2.0)), Value(0.1), Value(function(w5372, "", 1, {}, 2))}; invoke(t78524, NM(410), SITE(49648), t78525, uint32_t(3)); }); });
for (Walk t78526(wheels2_38746); t78526.next();) { const Value t78527 = listOf(t78526.now()); Value x_38761 = element(t78527, 0.0); Value n3_38762 = element(t78527, 1.0);
(void)({ const Value t78528 = p_38758; ({ const Value t78529[] = {x_38761, Value(0.28), Value(function(w5373, "", 1, {}, 2)), Value(((-num(x_38761)) / 0.28))}; invoke(t78528, NM(410), SITE(49649), t78529, uint32_t(4)); }); });
}
{ Value a2_38764 = get(P14_38732, NM(37), SITE(49650));
for (; ({ Value t78531 = a2_38764; less(t78531, get(P14_38732, NM(272), SITE(49651)), 0); }); (void)(a2_38764 = add(a2_38764, Value(0.11)))) {
(void)({ const Value t78532 = p_38758; ({ const Value t78533[] = {listed({listed({a2_38764, Value((-0.06))}), listed({({ Value t78534 = a2_38764; add(t78534, Value((0.03 * std::sin((num(a2_38764) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_38764) * 17.0))))))})}), TX(4183), Value(0.014)}; invoke(t78532, NM(168), SITE(49652), t78533, uint32_t(3)); }); });
} }
return undefined;
}
// function 155319
Value w5558(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39543 = c.fn->held_()[0]; const Value t_39555 = c.fn->held_()[1]; const Value in__39553 = c.fn->held_()[2]; const Value d_39542 = c.fn->held_()[3];  Value p_39564 = c[0]; 
return ({ const Value t80007[] = {p_39564, Value(({ double t80009 = (num(get(P14_39543, NM(110), SITE(50594))) - 0.1); (t80009 + (0.3 * num(({ const Value t80008[] = {t_39555, add(in__39553, Value(3.0)), add(in__39553, Value(3.6))}; call(G.S24_4917, undefined, t80008, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t80011 = ({ Value t80010 = listed({listed({TX(4311), TX(4312)}), listed({TX(4313), TX(4314)}), listed({TX(4315), TX(4316)})}); element(t80010, get(d_39542, NM(80), SITE(50595))); }); truthy(t80011) ? t80011 : listed({TX(4315), TX(4316)}); }), Value((-0.12))}; call(G.card_4923, undefined, t80007, uint32_t(6)); });
}
// pedal 161052
Value f5676(Value el2_40009, Value key7_40010) { 
Box* id_40011 = box(null);
Value set7_40012 = Value(function(w5677, "set7", 1, {key7_40010, el2_40009}, 2));

(void)({ const Value t81050 = el2_40009; ({ const Value t81051[] = {TX(4448), Value(function(w5679, "", 1, {Value(reinterpret_cast<uint64_t>(id_40011), 0), el2_40009, key7_40010, set7_40012}, 2))}; invoke(t81050, NM(2247), SITE(51601), t81051, uint32_t(2)); }); });
(void)({ const Value t81052 = el2_40009; ({ const Value t81053[] = {TX(4449), Value(function(w5680, "", 1, {Value(reinterpret_cast<uint64_t>(id_40011), 0), el2_40009, key7_40010, set7_40012}, 2))}; invoke(t81052, NM(2247), SITE(51602), t81053, uint32_t(2)); }); });
for (Walk t81054(listed({TX(4450), TX(4451), TX(4452)})); t81054.next();) { Value n3_40019 = t81054.now();
(void)({ const Value t81055 = el2_40009; ({ const Value t81056[] = {n3_40019, Value(function(w5681, "", 1, {Value(reinterpret_cast<uint64_t>(id_40011), 0), key7_40010, set7_40012, el2_40009}, 2))}; invoke(t81055, NM(2247), SITE(51603), t81056, uint32_t(2)); }); });
}
return set7_40012;
}
// built 352
Value w5785(const Call& c) { (void)c;     Value q2_40273 = c[0]; 
if (!truthy(get(q2_40273, NM(97), SITE(53312)))) {
return Value(1.0);
}
double n3_40274 = 0.0;
for (Walk t82615(get(q2_40273, NM(419), SITE(53313))); t82615.next();) { Value i_40275 = t82615.now();
if (!equal(i_40275, ({ 0.0; undefined; }))) {
(n3_40274 = (n3_40274 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t82616 = n3_40274; (t82616 / num(get(q2_40273, NM(97), SITE(53314)))); })));
}
// ground 817
Value w5837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40463 = c[0]; Value X_40464 = c[1]; Value eye3_40465 = c[2]; Value k_40466 = c[3]; Value w_40467 = c[4]; Value y02_40468 = c[5]; Value y12_40469 = c[6]; Value col_40470 = c[7]; Value t83066 = c[8]; if (t83066.undef()) t83066 = Value(6.0); Value n3_40471 = t83066; 
double v_40472 = std::fabs(num(get(self, NM(150), SITE(53653)))); Value q2_40473 = ({ const Value t83067[] = {Value(v_40472), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t83067, uint32_t(3)); });
if ((!truthy(get(self, NM(1436), SITE(53654))) || less(q2_40473, Value(0.02), 0))) {
return undefined;
}
double sm_40474 = (v_40472 * 0.03);
(void)({ const Value t83068 = col_40470; set(c2_40463, NM(140), t83068, SITE(53655)); t83068; });
(void)({ const double t83069 = 1.0; set(c2_40463, NM(144), Value(t83069), SITE(53656)); t83069; });
(void)({ const Value t83070 = c2_40463; const Value t83072 = get(t83070, NM(163), SITE(53657)); const double t83073 = (num(t83072) * num(q2_40473)); set(t83070, NM(163), Value(t83073), SITE(53658)); t83073; });
(void)({ const Value t83074 = c2_40463; invoke(t83074, NM(141), SITE(53659), nullptr, uint32_t(0)); });
{ double e_40475 = 0.0;
for (; less(Value(e_40475), n3_40471, 0); (e_40475 = (e_40475 + 1.0))) {
{
Value y_40476 = ({ const Value t83076[] = {y02_40468, y12_40469, Value(((e_40475 + 0.5) / num(n3_40471)))}; call(G.mix_26, undefined, t83076, uint32_t(3)); }); double gap3_40477 = (6.0 + (1.7 * e_40475));
{ double i_40478 = (std::floor(((num(eye3_40465) - sm_40474) / gap3_40477)) - 1.0);
for (; ({ double t83078 = (i_40478 * gap3_40477); less(Value(t83078), add(add(eye3_40465, Value((num(w_40467) / num(k_40466)))), Value(sm_40474)), 0); }); (i_40478 = (i_40478 + 1.0))) {
{
Value r_40479 = ({ const Value t83079[] = {Value(77.0), Value((1600.0 + e_40475)), Value(i_40478)}; call(G.hash_29, undefined, t83079, uint32_t(3)); });
if (less(r_40479, Value(0.55), 1)) {
continue;
}
double m3_40480 = (({ double t83080 = i_40478; (t83080 + (num(r_40479) / 0.55)); }) * gap3_40477); double l_40481 = (0.2 + (sm_40474 * (0.4 + (0.77 * num(({ const Value t83081[] = {Value(78.0), Value((1600.0 + e_40475)), Value(i_40478)}; call(G.hash_29, undefined, t83081, uint32_t(3)); }))))));
(void)({ const Value t83082 = c2_40463; ({ const Value t83083[] = {({ const Value t83084[] = {Value((m3_40480 - l_40481))}; call(X_40464, undefined, t83084, uint32_t(1)); }), y_40476}; invoke(t83082, NM(148), SITE(53660), t83083, uint32_t(2)); }); });
(void)({ const Value t83085 = c2_40463; ({ const Value t83086[] = {({ const Value t83087[] = {Value((m3_40480 + l_40481))}; call(X_40464, undefined, t83087, uint32_t(1)); }), y_40476}; invoke(t83085, NM(147), SITE(53661), t83086, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83088 = c2_40463; invoke(t83088, NM(145), SITE(53662), nullptr, uint32_t(0)); });
(void)({ const Value t83089 = c2_40463; const Value t83091 = get(t83089, NM(163), SITE(53663)); const double t83092 = (num(t83091) / num(q2_40473)); set(t83089, NM(163), Value(t83092), SITE(53664)); t83092; });
return undefined;
}
// function 1586
Value w5903(const Call& c) { (void)c;     Value c2_40907 = c[0]; 
return made(SHAPE(568), {c2_40907});
}
// function 1609
Value w5906(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_40921 = c[0]; 
return ({ Value t84045; t84045 = ({ const Value t84046 = get(self, NM(2204), SITE(54556)); if (t84046.none()) goto L84044; ({ const Value t84047[] = {element(get(i_40921, NM(110), SITE(54557)), 0.0)}; invoke(t84046, NM(10), SITE(54558), t84047, uint32_t(1)); }); }); L84044: t84045; });
}
// back 3031
Value w6057(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41779 = c[0]; Value S37_41780 = c[1]; Value D9_41781 = c[2]; 
Value W8_41782 = TX(5163); Value G15_41783 = TX(5164); Value st4_41784 = made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t86104 = p_41779; ({ const Value t86105[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t86106 = p_41779; ({ const Value t86107[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5165), TX(5166), TX(1692)}; invoke(t86106, NM(1043), SITE(55945), t86107, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t86104, NM(250), SITE(55946), t86105, uint32_t(5)); }); });
(void)({ const Value t86108 = p_41779; ({ const Value t86109[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4822), TX(4818), Value(1.2)}; invoke(t86108, NM(250), SITE(55947), t86109, uint32_t(5)); }); });
for (Walk t86110(listed({get(self, NM(154), SITE(55948)), get(self, NM(69), SITE(55949)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t86110.next();) { const Value t86111 = listOf(t86110.now()); Value x_41791 = element(t86111, 0.0); Value y_41792 = element(t86111, 1.0); Value r4_41793 = element(t86111, 2.0);
{
(void)({ const Value t86112 = p_41779; ({ const Value t86113[] = {x_41791, y_41792, add(r4_41793, Value(4.0)), TX(4818)}; invoke(t86112, NM(215), SITE(55950), t86113, uint32_t(4)); }); });
(void)({ const Value t86114 = p_41779; ({ const Value t86115[] = {x_41791, y_41792, add(r4_41793, Value(3.0)), Value(1.6), TX(5167)}; invoke(t86114, NM(313), SITE(55951), t86115, uint32_t(5)); }); });
(void)({ const Value t86116 = p_41779; ({ const Value t86117[] = {x_41791, y_41792, add(r4_41793, Value(1.0)), TX(238), TX(4923)}; invoke(t86116, NM(661), SITE(55952), t86117, uint32_t(5)); }); });
}
}
(void)({ const Value t86118 = p_41779; ({ const Value t86119[] = {S37_41780, Value(65.0), made(SHAPE(1067), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_41782, G15_41783, W8_41782}), TX(5168)})}; invoke(t86118, NM(2465), SITE(55953), t86119, uint32_t(3)); }); });
(void)({ const Value t86120 = p_41779; ({ const Value t86121[] = {S37_41780, get(S37_41780, NM(1079), SITE(55954)), get(S37_41780, NM(260), SITE(55955)), Value(65.5), Value(4.0), TX(5169)}; invoke(t86120, NM(881), SITE(55956), t86121, uint32_t(6)); }); });
(void)({ const Value t86122 = p_41779; ({ const Value t86123[] = {S37_41780, Value(47.0), Value(13.0), W8_41782, made(SHAPE(1068), {st4_41784, TX(5170)})}; invoke(t86122, NM(2466), SITE(55957), t86123, uint32_t(5)); }); });
(void)({ const Value t86124 = p_41779; ({ const Value t86125[] = {add(TX(5081), get(S37_41780, NM(2467), SITE(55958))), Value(0.0), Value(14.0), Value(7.0), G15_41783, made(SHAPE(1071), {Value(46.0)})}; invoke(t86124, NM(570), SITE(55959), t86125, uint32_t(6)); }); });
const Value t86126 = listOf(get(self, NM(69), SITE(55960))); Value a2_41785 = element(t86126, 0.0); Value b_41786 = element(t86126, 1.0); Value r_41787 = element(t86126, 2.0);
(void)({ const Value t86127[] = {p_41779, a2_41785, b_41786, r_41787, Value(400.0), made(SHAPE(1093), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_41784, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_41270, undefined, t86127, uint32_t(6)); });
(void)({ const Value t86128 = p_41779; ({ const Value t86129[] = {get(U2_41253, NM(97), SITE(55961)), a2_41785, Value((num(b_41786) - 13.0)), Value(6.6), G15_41783}; invoke(t86128, NM(570), SITE(55962), t86129, uint32_t(5)); }); });
const Value t86130 = listOf(get(self, NM(154), SITE(55963))); Value l_41788 = element(t86130, 0.0); Value m3_41789 = element(t86130, 1.0); Value q2_41790 = element(t86130, 2.0);
(void)({ const Value t86131 = listed({listed({TX(4795), TX(922), TX(1875), Value((-148.0)), Value(76.0)}), listed({TX(4791), TX(1877), TX(1605), Value((-38.0)), Value(76.0)}), listed({TX(3581), TX(33), TX(4804), Value(72.0), Value(76.0)})}); ({ const Value t86132[] = {Value(function(w6058, "", 2, {clk2_41242, p_41779, W8_41782, l_41788, q2_41790, m3_41789, G15_41783}, 2))}; invoke(t86131, NM(12), SITE(55964), t86132, uint32_t(1)); }); });
for (Walk t86133(listed({Value((-1.0)), Value(1.0)})); t86133.next();) { Value s2_41806 = t86133.now();
{ double i_41807 = 0.0;
for (; (i_41807 < 3.0); (i_41807 = (i_41807 + 1.0))) {
{
double x_41808 = (num(s2_41806) * 178.0); double y_41809 = (14.0 + (i_41807 * 19.0));
(void)({ const Value t86135 = p_41779; ({ const Value t86136[] = {Value(x_41808), Value(y_41809), Value(4.6), TX(5171)}; invoke(t86135, NM(215), SITE(55965), t86136, uint32_t(4)); }); });
(void)({ const Value t86137 = p_41779; ({ const Value t86138[] = {Value(x_41808), Value(y_41809), Value(3.0), TX(5167)}; invoke(t86137, NM(215), SITE(55966), t86138, uint32_t(4)); }); });
(void)({ const Value t86139 = p_41779; ({ const Value t86140[] = {TX(5172), Value(2.6), Value(x_41808), Value(y_41809), Value((x_41808 + (num(s2_41806) * 3.0))), Value((y_41809 - 7.0))}; invoke(t86139, NM(204), SITE(55967), t86140, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// disc 4936
Value w6179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42680 = c[0]; Value py2_42681 = c[1]; Value r_42682 = c[2]; Value c2_42683 = c[3]; 
Value x_42684 = get(self, NM(0), SITE(57087));
(void)({ const Value t88075 = c2_42683; set(x_42684, NM(49), t88075, SITE(57088)); t88075; });
(void)({ const Value t88076 = x_42684; invoke(t88076, NM(141), SITE(57089), nullptr, uint32_t(0)); });
(void)({ const Value t88077 = x_42684; ({ const Value t88078[] = {px3_42680, py2_42681, r_42682, Value(0.0), Value(G.TAU3_168)}; invoke(t88077, NM(158), SITE(57090), t88078, uint32_t(5)); }); });
(void)({ const Value t88079 = x_42684; invoke(t88079, NM(143), SITE(57091), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 5187
Value w6207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42866 = c[0]; Value py2_42867 = c[1]; Value r_42868 = c[2]; Value c2_42869 = c[3]; Value on13_42870 = c[4]; Value t88396 = c[5]; if (t88396.undef()) t88396 = TX(5436); Value rim4_42871 = t88396; 
if (truthy(on13_42870)) {
{
(void)({ const double t88397 = 0.22; set(get(self, NM(0), SITE(57315)), NM(163), Value(t88397), SITE(57316)); t88397; });
(void)({ const Value t88398 = self; ({ const Value t88399[] = {px3_42866, py2_42867, Value((num(r_42868) * 2.0)), c2_42869}; invoke(t88398, NM(215), SITE(57317), t88399, uint32_t(4)); }); });
(void)({ const double t88400 = 1.0; set(get(self, NM(0), SITE(57318)), NM(163), Value(t88400), SITE(57319)); t88400; });
}
}
(void)({ const Value t88401 = self; ({ const Value t88402[] = {px3_42866, py2_42867, Value((num(r_42868) * 1.18)), rim4_42871}; invoke(t88401, NM(215), SITE(57320), t88402, uint32_t(4)); }); });
(void)({ const Value t88403 = self; ({ const Value t88404[] = {px3_42866, py2_42867, r_42868, (truthy(on13_42870) ? c2_42869 : TX(4945))}; invoke(t88403, NM(215), SITE(57321), t88404, uint32_t(4)); }); });
if (truthy(on13_42870)) {
(void)({ const Value t88405 = self; ({ const Value t88406[] = {Value((num(px3_42866) - (num(r_42868) * 0.25))), Value((num(py2_42867) - (num(r_42868) * 0.3))), Value((num(r_42868) * 0.3)), TX(4250)}; invoke(t88405, NM(215), SITE(57322), t88406, uint32_t(4)); }); });
}
return undefined;
}
// live 5360
Value w6227(const Call& c) { Globals& G = *now_; (void)c;     Value p_42948 = c[0]; Value S37_42949 = c[1]; Value D9_42950 = c[2]; Value v_42951 = c[3]; 
(void)({ const Value t88663 = p_42948; ({ const Value t88664[] = {get(v_42951, NM(57), SITE(57483)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t88665 = v_42951; ({ const Value t88666[] = {TX(5485), TX(5486)}; invoke(t88665, NM(205), SITE(57484), t88666, uint32_t(2)); }); }), ({ Obj* t88667 = object(2); copyInto(t88667, G.SQUARE_194); t88667->put(NM(2435), Value(27.0)); Value{t88667}; })}; invoke(t88663, NM(2464), SITE(57485), t88664, uint32_t(6)); }); });
(void)({ const Value t88668 = p_42948; ({ const Value t88669[] = {get(v_42951, NM(879), SITE(57486)), Value(32.5), Value(19.5), Value(12.0), TX(5477), ({ Obj* t88670 = object(3); copyInto(t88670, G.SQUARE_194); t88670->put(NM(104), Value(0.15)); t88670->put(NM(2435), Value(37.0)); Value{t88670}; })}; invoke(t88668, NM(2464), SITE(57487), t88669, uint32_t(6)); }); });
(void)({ const Value t88671 = p_42948; ({ const Value t88672[] = {get(v_42951, NM(2473), SITE(57488)), Value(55.0), Value(37.0), Value(7.6), TX(5487), made(SHAPE(1110), {Value(700.0), Value(20.0)})}; invoke(t88671, NM(60), SITE(57489), t88672, uint32_t(6)); }); });
(void)({ const Value t88673 = p_42948; ({ const Value t88674[] = {Value(0.0), Value(1.0), ({ const Value t88675 = p_42948; ({ const Value t88676[] = {S37_42949, get(v_42951, NM(28), SITE(57490))}; invoke(t88675, NM(1369), SITE(57491), t88676, uint32_t(2)); }); }), TX(4837), Value(79.0), Value(6.0), TX(5479), Value(14.0)}; invoke(t88673, NM(527), SITE(57492), t88674, uint32_t(8)); }); });
(void)({ const Value t88677 = p_42948; ({ const Value t88678[] = {Value(0.0), Value(1.0), Value(12.0), TX(5488)}; invoke(t88677, NM(215), SITE(57493), t88678, uint32_t(4)); }); });
(void)({ const Value t88679 = p_42948; ({ const Value t88680[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5489)}; invoke(t88679, NM(313), SITE(57494), t88680, uint32_t(5)); }); });
return undefined;
}
// live 5789
Value w6255(const Call& c) { Globals& G = *now_; (void)c;     Value p_43114 = c[0]; Value S37_43115 = c[1]; Value D9_43116 = c[2]; Value v_43117 = c[3]; 
for (Walk t89329(listed({listed({Value((-35.0)), TX(5636), Value(less(get(get(v_43117, NM(104), SITE(57888)), NM(2453), SITE(57889)), Value(0.7), 0))}), listed({Value(35.0), TX(5637), Value(equal(get(v_43117, NM(57), SITE(57890)), TX(39)))})})); t89329.next();) { const Value t89330 = listOf(t89329.now()); Value px3_43118 = element(t89330, 0.0); Value c2_43119 = element(t89330, 1.0); Value on13_43120 = element(t89330, 2.0);
(void)({ const Value t89331 = p_43114; ({ const Value t89332[] = {px3_43118, Value(74.0), Value(6.0), c2_43119, ({ const Value t89333 = get(v_43117, NM(81), SITE(57891)); !truthy(t89333) ? t89333 : on13_43120; }), TX(3852)}; invoke(t89331, NM(225), SITE(57892), t89332, uint32_t(6)); }); });
}
(void)({ const Value t89334 = p_43114; ({ const Value t89335[] = {get(v_43117, NM(57), SITE(57893)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t89336 = v_43117; ({ const Value t89337[] = {TX(5630), TX(5638)}; invoke(t89336, NM(205), SITE(57894), t89337, uint32_t(2)); }); }), ({ Obj* t89338 = object(3); copyInto(t89338, G.DECO_187); t89338->put(NM(30), Value(0.6)); t89338->put(NM(2435), Value(14.0)); Value{t89338}; })}; invoke(t89334, NM(2464), SITE(57895), t89335, uint32_t(6)); }); });
(void)({ const Value t89339 = p_43114; ({ const Value t89340[] = {get(v_43117, NM(879), SITE(57896)), Value(10.5), Value(19.5), Value(12.0), TX(5630), ({ Obj* t89341 = object(4); copyInto(t89341, G.DECO_187); t89341->put(NM(30), Value(0.6)); t89341->put(NM(275), Value(0.34)); t89341->put(NM(2435), Value(29.0)); Value{t89341}; })}; invoke(t89339, NM(2464), SITE(57897), t89340, uint32_t(6)); }); });
(void)({ const Value t89342 = p_43114; ({ const Value t89343[] = {get(v_43117, NM(2473), SITE(57898)), Value(0.0), Value(35.0), Value(6.0), TX(5630), made(SHAPE(1073), {Value(1.0), Value(30.0)})}; invoke(t89342, NM(60), SITE(57899), t89343, uint32_t(6)); }); });
(void)({ const Value t89344 = p_43114; ({ const Value t89345[] = {Value(0.0), Value((-23.0)), ({ const Value t89346 = p_43114; ({ const Value t89347[] = {S37_43115, get(v_43117, NM(28), SITE(57900))}; invoke(t89346, NM(1369), SITE(57901), t89347, uint32_t(2)); }); }), TX(5434), Value(63.0), Value(6.4), TX(3768), Value(14.0)}; invoke(t89344, NM(527), SITE(57902), t89345, uint32_t(8)); }); });
(void)({ const Value t89348 = p_43114; ({ const Value t89349[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t89350 = p_43114; ({ const Value t89351[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t89350, NM(1028), SITE(57903), t89351, uint32_t(3)); }); })}; invoke(t89348, NM(215), SITE(57904), t89349, uint32_t(4)); }); });
return undefined;
}
// X 6813
Value w6358(const Call& c) { (void)c;     Value f3_43587 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_43587))));
}
// less 8803
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value W8_44067 = c[0]; 
return Value((G.up_316 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t91876 = (2.0 * num(W8_44067)); (t91876 / num(get(G.S3_294, NM(271), SITE(59699)))); }))))));
}
// function 9848
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44514 = c.fn->held_()[0]; const Value K_44513 = c.fn->held_()[1]; const Value h4_44515 = c.fn->held_()[2];  Value a2_44517 = c[0]; 
Value u_44518 = ({ const Value t92905[] = {Value((((num(a2_44517) - num(X_44514)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t92905, uint32_t(3)); }); double j_44519 = double(i32(num(u_44518)) | i32(0.0));
return listed({({ const Value t92906 = K_44513; ({ const Value t92907[] = {a2_44517, Value(54.0)}; invoke(t92906, NM(268), SITE(60460), t92907, uint32_t(2)); }); }), add(({ const Value t92908 = K_44513; ({ const Value t92909[] = {({ const Value t92910[] = {element(h4_44515, j_44519), element(h4_44515, (j_44519 + 1.0)), Value((num(u_44518) - j_44519))}; call(G.mix_26, undefined, t92910, uint32_t(3)); }), Value(54.0)}; invoke(t92908, NM(269), SITE(60461), t92909, uint32_t(2)); }); }), Value(1.0))});
}
// far2 10036
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value w_44619 = c[0]; Value X_44620 = c[1]; 
const Value t93112 = listOf(({ const Value t93110 = w_44619; ({ const Value t93111[] = {X_44620}; invoke(t93110, NM(379), SITE(60605), t93111, uint32_t(1)); }); })); Value a2_44621 = element(t93112, 0.0); Value b_44622 = element(t93112, 1.0); Value t_44623 = element(t93112, 2.0); double A3_44624 = (truthy(get(element(get(get(w_44619, NM(63), SITE(60606)), NM(371), SITE(60607)), a2_44621), NM(400), SITE(60608))) ? (1.0 - num(t_44623)) : 0.0); Value B12_44625 = (truthy(get(element(get(get(w_44619, NM(63), SITE(60609)), NM(371), SITE(60610)), b_44622), NM(400), SITE(60611))) ? t_44623 : Value(0.0));
Value o_44626 = (truthy(get(element(get(get(w_44619, NM(63), SITE(60616)), NM(371), SITE(60617)), a2_44621), NM(400), SITE(60618))) ? element(get(get(w_44619, NM(63), SITE(60612)), NM(371), SITE(60613)), a2_44621) : element(get(get(w_44619, NM(63), SITE(60614)), NM(371), SITE(60615)), b_44622));
return ({ const Value t93113[] = {Value(60.0), (truthy(get(o_44626, NM(316), SITE(60622))) ? ({ const Value t93114 = o_44626; ({ const Value t93115[] = {get(w_44619, NM(86), SITE(60619)), X_44620}; invoke(t93114, NM(316), SITE(60620), t93115, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t93116[] = {get(w_44619, NM(86), SITE(60621)), Value(1420.0), Value((num(X_44620) / 2600.0))}; call(G.noise_30, undefined, t93116, uint32_t(3)); })))))), ({ const Value t93117[] = {add(Value(A3_44624), B12_44625), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t93117, uint32_t(3)); })}; call(G.mix_26, undefined, t93113, uint32_t(3)); });
}
// draw 10181
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44708 = c[0]; Value r_44709 = c[1]; Value s2_44710 = c[2]; 
(void)({ const Value t93271 = P14_44708; ({ const Value t93272[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t93273 = G.TUFF_361; ({ const Value t93274[] = {Value(function(w6580, "", 1, {}, 2))}; invoke(t93273, NM(41), SITE(60716), t93274, uint32_t(1)); }); })}; invoke(t93271, NM(212), SITE(60717), t93272, uint32_t(5)); }); });
(void)({ const Value t93275 = P14_44708; ({ const Value t93276[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_361}; invoke(t93275, NM(212), SITE(60718), t93276, uint32_t(5)); }); });
(void)({ const Value t93277 = P14_44708; ({ const Value t93278[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t93279 = P14_44708; ({ const Value t93280[] = {G.LEAD_366}; invoke(t93279, NM(217), SITE(60719), t93280, uint32_t(1)); }); })}; invoke(t93277, NM(211), SITE(60720), t93278, uint32_t(2)); }); });
(void)({ const Value t93281[] = {P14_44708, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_44710}; call(G.win_372, undefined, t93281, uint32_t(8)); });
(void)({ const Value t93282[] = {P14_44708, Value(42.0), Value(12.0), Value(14.0), G.TUFF_361, G.LEAD_366, add(s2_44710, Value(1.0))}; call(G.apse_375, undefined, t93282, uint32_t(7)); });
(void)({ const Value t93283 = P14_44708; ({ const Value t93284[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_361}; invoke(t93283, NM(212), SITE(60721), t93284, uint32_t(5)); }); });
(void)({ const Value t93285 = P14_44708; ({ const Value t93286[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t93287 = P14_44708; ({ const Value t93288[] = {G.LEAD_366}; invoke(t93287, NM(217), SITE(60722), t93288, uint32_t(1)); }); })}; invoke(t93285, NM(211), SITE(60723), t93286, uint32_t(2)); }); });
(void)({ const Value t93289[] = {P14_44708, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_44710, Value(2.0))}; call(G.win_372, undefined, t93289, uint32_t(8)); });
for (Walk t93290(listed({Value(0.0), Value(9.0)})); t93290.next();) { Value a2_44712 = t93290.now();
{
(void)({ const Value t93291 = P14_44708; ({ const Value t93292[] = {a2_44712, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_361}; invoke(t93291, NM(212), SITE(60724), t93292, uint32_t(5)); }); });
for (Walk t93293(listed({Value(10.0), Value(20.0), Value(30.0)})); t93293.next();) { Value b_44713 = t93293.now();
(void)({ const Value t93294 = P14_44708; ({ const Value t93295[] = {listed({listed({listed({a2_44712, b_44713}), listed({add(a2_44712, Value(8.4)), b_44713})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_44708, NM(200), SITE(60725))))))}; invoke(t93294, NM(213), SITE(60726), t93295, uint32_t(3)); }); });
}
(void)({ const Value t93296 = P14_44708; ({ const Value t93297[] = {add(a2_44712, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_44710, a2_44712), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t93296, NM(222), SITE(60727), t93297, uint32_t(10)); }); });
(void)({ const Value t93298 = P14_44708; ({ const Value t93299[] = {listed({listed({Value((num(a2_44712) - 0.2)), Value(38.8)}), listed({add(a2_44712, Value(2.1)), Value(45.0)}), listed({add(a2_44712, Value(4.2)), Value(53.0)}), listed({add(a2_44712, Value(6.3)), Value(45.0)}), listed({add(a2_44712, Value(8.6)), Value(38.8)})}), ({ const Value t93300 = P14_44708; ({ const Value t93301[] = {G.LEAD_366}; invoke(t93300, NM(217), SITE(60728), t93301, uint32_t(1)); }); })}; invoke(t93298, NM(211), SITE(60729), t93299, uint32_t(2)); }); });
(void)({ const Value t93302[] = {P14_44708, add(a2_44712, Value(4.2)), Value(53.0)}; call(G.cross_373, undefined, t93302, uint32_t(3)); });
}
}
return undefined;
}
// day 11028
Value w6650(const Call& c) { (void)c;     Value e_45151 = c[0]; 
return Value(less(get(e_45151, NM(297), SITE(61453)), Value((-4.0)), 1));
}
// alpchurch 11397
Value w6670(const Call& c) { (void)c;     Value K_45225 = c[0]; Value i_45226 = c[1]; Value T4_45227 = c[2]; 
(void)({ Value t94617 = get(T4_45227, NM(90), SITE(61521)); Value t94618 = add(get(T4_45227, NM(33), SITE(61522)), Value(1.0)); Value t94619 = get(T4_45227, NM(200), SITE(61523)); f203(K_45225, t94617, t94618, t94619, made(SHAPE(1169), {get(i_45226, NM(86), SITE(61524)), get(T4_45227, NM(206), SITE(61525)), get(T4_45227, NM(204), SITE(61526))})); });
Value P14_45228 = f92(K_45225, T4_45227, undefined); Value kind3_45229 = (less(({ const Value t94620 = T4_45227; ({ const Value t94621[] = {Value(3.0)}; invoke(t94620, NM(108), SITE(61527), t94621, uint32_t(1)); }); }), Value(0.5), 0) ? TX(72) : TX(92));
(void)({ const Value t94622 = P14_45228; ({ const Value t94623[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_45229, Value(Jmod(num(get(i_45226, NM(86), SITE(61528))), 5.0))}; invoke(t94622, NM(229), SITE(61529), t94623, uint32_t(5)); }); });
if (less(({ const Value t94624 = T4_45227; ({ const Value t94625[] = {Value(4.0)}; invoke(t94624, NM(108), SITE(61530), t94625, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t94626 = P14_45228; ({ const Value t94627[] = {Value(23.0), Value(0.0), Value(11.0), kind3_45229, Value((Jmod(num(get(i_45226, NM(86), SITE(61531))), 5.0) + 1.0))}; invoke(t94626, NM(229), SITE(61532), t94627, uint32_t(5)); }); });
}
return undefined;
}
// refuge 11424
Value w6673(const Call& c) { Globals& G = *now_; (void)c;     Value K_45240 = c[0]; Value i_45241 = c[1]; Value T4_45242 = c[2]; 
const Value t94675 = K_45240; needObject(t94675); Value c2_45243 = get(t94675, NM(110), SITE(61586)); const Value t94676 = T4_45242; needObject(t94676); Value m3_45244 = get(t94676, NM(200), SITE(61587)); Value X_45245 = get(t94676, NM(90), SITE(61588)); Value y_45246 = get(t94676, NM(33), SITE(61589)); Value mat5_45247 = get(t94676, NM(206), SITE(61590)); double w_45248 = 17.0;
(void)({ const Value t94677 = get(T4_45242, NM(204), SITE(61591)); set(c2_45243, NM(140), t94677, SITE(61592)); t94677; });
(void)({ const double t94678 = 0.8; set(c2_45243, NM(144), Value(t94678), SITE(61593)); t94678; });

(void)({ Value t94680 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_45248), Value(0.0)}), listed({Value((w_45248 + 4.0)), Value((-4.0))})}); f6674(t94680, ({ const Value t94679[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_45247, undefined, t94679, uint32_t(1)); }), c2_45243, X_45245, m3_45244, y_45246); });
(void)({ Value t94682 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_45248), Value(7.5)}), listed({Value(w_45248), Value(0.0)})}); f6674(t94682, ({ const Value t94681[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_45247, undefined, t94681, uint32_t(1)); }), c2_45243, X_45245, m3_45244, y_45246); });
(void)({ Value t94685 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_45248 - 2.0)), Value(11.5)}), listed({Value((w_45248 + 1.0)), Value(7.3)})}); f6674(t94685, (less(get(K_45240, NM(307), SITE(61594)), Value(0.3), 1) ? ({ const Value t94683[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45247, undefined, t94683, uint32_t(1)); }) : ({ const Value t94684[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_45247, undefined, t94684, uint32_t(1)); })), c2_45243, X_45245, m3_45244, y_45246); });
{ double f3_45255 = 0.0;
for (; (f3_45255 < 2.0); (f3_45255 = (f3_45255 + 1.0))) {
{ double e_45256 = 0.0;
for (; (e_45256 < 6.0); (e_45256 = (e_45256 + 1.0))) {
{
(void)({ const Value t94699 = ({ const Value t94688 = K_45240; ({ const Value t94689[] = {({ const Value t94690[] = {K_45240, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t94691 = get(K_45240, NM(154), SITE(61595)); ({ const Value t94692[] = {({ const Value t94693 = T4_45242; ({ const Value t94694[] = {Value(4.0), Value(({ double t94695 = (e_45256 * 2.0); (t94695 + f3_45255); }))}; invoke(t94693, NM(108), SITE(61596), t94694, uint32_t(2)); }); }), ({ const Value t94696 = T4_45242; ({ const Value t94697[] = {Value(14.0), Value(({ double t94698 = (e_45256 * 2.0); (t94698 + f3_45255); }))}; invoke(t94696, NM(108), SITE(61597), t94697, uint32_t(2)); }); })}; invoke(t94691, NM(239), SITE(61598), t94692, uint32_t(2)); }); }))))}; call(G.lamp_429, undefined, t94690, uint32_t(3)); })}; invoke(t94688, NM(198), SITE(61599), t94689, uint32_t(1)); }); }); set(c2_45243, NM(49), t94699, SITE(61600)); t94699; });
(void)({ const Value t94700 = c2_45243; ({ const Value t94701[] = {add(X_45245, Value(((1.4 + (e_45256 * 2.7)) * num(m3_45244)))), Value((num(y_45246) - ((2.6 + (f3_45255 * 3.2)) * num(m3_45244)))), Value(Jmax(1.0, (1.1 * num(m3_45244)))), Value(Jmax(1.0, (1.3 * num(m3_45244))))}; invoke(t94700, NM(243), SITE(61601), t94701, uint32_t(4)); }); });
if (less(m3_45244, Value(1.0), 1)) {
{
(void)({ const Value t94703 = ({ const Value t94702[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_45247, undefined, t94702, uint32_t(1)); }); set(c2_45243, NM(49), t94703, SITE(61602)); t94703; });
(void)({ const Value t94704 = c2_45243; ({ const Value t94705[] = {add(X_45245, Value(((0.9 + (e_45256 * 2.7)) * num(m3_45244)))), Value((num(y_45246) - ((2.6 + (f3_45255 * 3.2)) * num(m3_45244)))), Value((0.45 * num(m3_45244))), Value((1.3 * num(m3_45244)))}; invoke(t94704, NM(243), SITE(61603), t94705, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t94707 = ({ const Value t94706[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_45247, undefined, t94706, uint32_t(1)); }); set(c2_45243, NM(49), t94707, SITE(61604)); t94707; });
if (less(m3_45244, Value(0.7), 1)) {
(void)({ const Value t94708 = c2_45243; ({ const Value t94709[] = {add(X_45245, Value((7.9 * num(m3_45244)))), Value((num(y_45246) - (2.3 * num(m3_45244)))), Value((1.3 * num(m3_45244))), Value((2.3 * num(m3_45244)))}; invoke(t94708, NM(243), SITE(61605), t94709, uint32_t(4)); }); });
}
(void)({ Value t94710 = add(X_45245, Value(((w_45248 + 2.5) * num(m3_45244)))); f196(K_45240, t94710, y_45246, Value(Jmax(num(m3_45244), 0.8)), 8.0, get(i_45241, NM(86), SITE(61606))); });
return undefined;
}
// dogsled 12462
Value w6745(const Call& c) { Globals& G = *now_; (void)c;     Value K_45757 = c[0]; Value q2_45758 = c[1]; Value T4_45759 = c[2]; 
Value a2_45760 = ({ const Value t96259[] = {K_45757, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t96260 = T4_45759; ({ const Value t96261[] = {Value(1.0)}; invoke(t96260, NM(108), SITE(62748), t96261, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96259, uint32_t(5)); }); const Value t96262 = K_45757; needObject(t96262); Value c2_45761 = get(t96262, NM(110), SITE(62749)); const Value t96263 = T4_45759; needObject(t96263); Value m3_45762 = get(t96263, NM(200), SITE(62750)); Value d_45763 = get(a2_45760, NM(96), SITE(62751));
{ double j_45766 = 0.0;
for (; (j_45766 < 6.0); (j_45766 = (j_45766 + 1.0))) {
(void)({ const Value t96265 = K_45757; ({ const Value t96266[] = {TX(502), ({ Value t96269 = ({ Value t96267 = get(q2_45758, NM(64), SITE(62752)); add(t96267, get(a2_45760, NM(0), SITE(62753))); }); add(t96269, Value((num(d_45763) * ({ double t96268 = (2.4 + (double(i32(j_45766) >> (u32(1.0) & 31)) * 1.5)); (t96268 + (double(i32(j_45766) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t96270 = get(q2_45758, NM(88), SITE(62754)); (num(t96270) - (double(i32(j_45766) & i32(1.0)) * 0.5)); })), made(SHAPE(393), {d_45763, Value(({ double t96271 = (num(get(a2_45760, NM(1180), SITE(62755))) * 4.0); (t96271 + j_45766); })), (truthy(double(i32(j_45766) & i32(1.0))) ? TX(6093) : TX(6094)), Value((num(get(K_45757, NM(105), SITE(62756))) * 6.0))})}; invoke(t96265, NM(926), SITE(62757), t96266, uint32_t(4)); }); });
} }
const Value t96275 = listOf(({ const Value t96272 = T4_45759; ({ const Value t96273[] = {({ Value t96274 = get(q2_45758, NM(64), SITE(62758)); add(t96274, get(a2_45760, NM(0), SITE(62759))); })}; invoke(t96272, NM(6), SITE(62760), t96273, uint32_t(1)); }); })); Value x_45764 = element(t96275, 0.0); Value y_45765 = element(t96275, 1.0);
(void)({ const Value t96278 = ({ const Value t96276 = T4_45759; ({ const Value t96277[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t96276, NM(143), SITE(62761), t96277, uint32_t(1)); }); }); set(c2_45761, NM(140), t96278, SITE(62762)); t96278; });
(void)({ const double t96279 = Jmax(1.2, (0.1 * num(m3_45762))); set(c2_45761, NM(144), Value(t96279), SITE(62763)); t96279; });
(void)({ const Value t96280 = c2_45761; invoke(t96280, NM(141), SITE(62764), nullptr, uint32_t(0)); });
(void)({ const Value t96281 = c2_45761; ({ const Value t96282[] = {Value((num(x_45764) - ((num(d_45763) * 1.4) * num(m3_45762)))), y_45765}; invoke(t96281, NM(148), SITE(62765), t96282, uint32_t(2)); }); });
(void)({ const Value t96283 = c2_45761; ({ const Value t96284[] = {add(x_45764, Value(((num(d_45763) * 1.0) * num(m3_45762)))), y_45765}; invoke(t96283, NM(147), SITE(62766), t96284, uint32_t(2)); }); });
(void)({ const Value t96285 = c2_45761; ({ const Value t96286[] = {add(x_45764, Value(((num(d_45763) * 1.5) * num(m3_45762)))), Value((num(y_45765) - (0.1 * num(m3_45762)))), add(x_45764, Value(((num(d_45763) * 1.3) * num(m3_45762)))), Value((num(y_45765) - (0.6 * num(m3_45762))))}; invoke(t96285, NM(329), SITE(62767), t96286, uint32_t(4)); }); });
(void)({ const Value t96287 = c2_45761; ({ const Value t96288[] = {Value((num(x_45764) - ((num(d_45763) * 1.0) * num(m3_45762)))), Value((num(y_45765) - (0.4 * num(m3_45762))))}; invoke(t96287, NM(147), SITE(62768), t96288, uint32_t(2)); }); });
(void)({ const Value t96289 = c2_45761; ({ const Value t96290[] = {Value((num(x_45764) - ((num(d_45763) * 1.0) * num(m3_45762)))), y_45765}; invoke(t96289, NM(148), SITE(62769), t96290, uint32_t(2)); }); });
(void)({ const Value t96291 = c2_45761; ({ const Value t96292[] = {Value((num(x_45764) - ((num(d_45763) * 1.2) * num(m3_45762)))), Value((num(y_45765) - (1.1 * num(m3_45762))))}; invoke(t96291, NM(147), SITE(62770), t96292, uint32_t(2)); }); });
(void)({ const Value t96293 = c2_45761; invoke(t96293, NM(145), SITE(62771), nullptr, uint32_t(0)); });
(void)({ const Value t96294 = K_45757; ({ const Value t96295[] = {Value(({ Value t96297 = ({ Value t96296 = get(q2_45758, NM(64), SITE(62772)); add(t96296, get(a2_45760, NM(0), SITE(62773))); }); (num(t96297) - (num(d_45763) * 1.4)); })), get(q2_45758, NM(88), SITE(62774)), ({ Obj* t96298 = object(4); copyInto(t96298, ({ const Value t96299 = K_45757; ({ const Value t96300[] = {get(q2_45758, NM(92), SITE(62775))}; invoke(t96299, NM(330), SITE(62776), t96300, uint32_t(1)); }); })); t96298->put(NM(96), d_45763); t96298->put(NM(125), Value(3.0)); t96298->put(NM(126), element(G.HATS_437, 0.0)); Value{t96298}; })}; invoke(t96294, NM(107), SITE(62777), t96295, uint32_t(3)); }); });
return undefined;
}
// panels 13674
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value K_46299 = c[0]; Value i_46300 = c[1]; Value T4_46301 = c[2]; 
double n3_46302 = 3.0; Value C4_46303 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_46304 = 0.0;
for (; (e_46304 < n3_46302); (e_46304 = (e_46304 + 1.0))) {
{
Value h4_46305 = ({ Value t98004 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t98004, double(i32((num(({ const Value t98002 = T4_46301; ({ const Value t98003[] = {Value(1.0), Value(e_46304)}; invoke(t98002, NM(108), SITE(63916), t98003, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_46306 = (34.0 + (22.0 * num(({ const Value t98005 = T4_46301; ({ const Value t98006[] = {Value(2.0), Value(e_46304)}; invoke(t98005, NM(108), SITE(63917), t98006, uint32_t(2)); }); })))); Value P14_46307 = f92(K_46299, T4_46301, made(SHAPE(1189), {Value(({ double t98009 = ((e_46304 - (n3_46302 / 2.0)) * 66.0); (t98009 + (6.0 * num(({ const Value t98007 = T4_46301; ({ const Value t98008[] = {Value(3.0), Value(e_46304)}; invoke(t98007, NM(108), SITE(63918), t98008, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_46308 = Jround((num(h4_46305) / 2.8)); double nx_46309 = Jround((w_46306 / 3.0));
(void)({ const Value t98010 = P14_46307; ({ const Value t98011[] = {Value(0.0), Value((-0.4)), Value(w_46306), add(h4_46305, Value(0.4)), element(C4_46303, Jmod(double(i32(({ double t98014 = (num(({ const Value t98012 = T4_46301; ({ const Value t98013[] = {Value(4.0)}; invoke(t98012, NM(108), SITE(63919), t98013, uint32_t(1)); }); })) * 5.0); (t98014 + e_46304); })) | i32(0.0)), 5.0))}; invoke(t98010, NM(212), SITE(63920), t98011, uint32_t(5)); }); });
(void)({ const Value t98015 = P14_46307; ({ const Value t98016[] = {Value((w_46306 - 6.0)), Value((-0.4)), Value(6.0), add(h4_46305, Value(0.4)), element(C4_46303, Jmod(double(i32((({ double t98019 = (num(({ const Value t98017 = T4_46301; ({ const Value t98018[] = {Value(4.0)}; invoke(t98017, NM(108), SITE(63921), t98018, uint32_t(1)); }); })) * 5.0); (t98019 + e_46304); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t98015, NM(212), SITE(63922), t98016, uint32_t(5)); }); });
(void)({ const Value t98020 = P14_46307; ({ const Value t98021[] = {Value(1.0), Value(1.0), Value((nx_46309 - 2.0)), Value(f3_46308), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t98022 = get(i_46300, NM(86), SITE(63923)); add(t98022, Value((e_46304 * 3.0))); })}; invoke(t98020, NM(222), SITE(63924), t98021, uint32_t(9)); }); });
if (less(get(T4_46301, NM(200), SITE(63925)), Value(0.9), 1)) {
{
Value l_46310 = Value(array());
{ double q2_46311 = 1.0;
for (; (q2_46311 < f3_46308); (q2_46311 = (q2_46311 + 1.0))) {
(void)({ const Value t98024 = l_46310; ({ const Value t98025[] = {listed({listed({Value(0.0), Value((q2_46311 * 2.8))}), listed({Value(w_46306), Value((q2_46311 * 2.8))})})}; invoke(t98024, NM(5), SITE(63926), t98025, uint32_t(1)); }); });
} }
(void)({ const Value t98026 = P14_46307; ({ const Value t98027[] = {l_46310, ({ const Value t98028 = K_46299; ({ const Value t98029[] = {G.BLACK2_276, Value(0.16)}; invoke(t98028, NM(198), SITE(63927), t98029, uint32_t(2)); }); }), Value(0.6)}; invoke(t98026, NM(213), SITE(63928), t98027, uint32_t(3)); }); });
{ double q2_46312 = 0.0;
for (; (q2_46312 < f3_46308); (q2_46312 = (q2_46312 + 1.0))) {
{ double u_46313 = 0.0;
for (; (u_46313 < 3.0); (u_46313 = (u_46313 + 1.0))) {
(void)({ const Value t98032 = P14_46307; ({ const Value t98033[] = {Value((w_46306 * (0.12 + (u_46313 * 0.26)))), Value((0.5 + (q2_46312 * 2.8))), Value(3.2), Value(1.0), ({ Value t98036 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t98036, double(i32((num(({ const Value t98034 = T4_46301; ({ const Value t98035[] = {Value(5.0)}; invoke(t98034, NM(108), SITE(63929), t98035, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t98032, NM(212), SITE(63930), t98033, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t98037 = P14_46307; ({ const Value t98038[] = {Value((w_46306 * 0.4)), h4_46305, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98037, NM(212), SITE(63931), t98038, uint32_t(5)); }); });
(void)({ const Value t98039 = P14_46307; ({ const Value t98040[] = {Value((w_46306 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t98039, NM(212), SITE(63932), t98040, uint32_t(5)); }); });
(void)({ const Value t98041 = P14_46307; ({ const Value t98042[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t98043 = T4_46301; ({ const Value t98044[] = {Value(6.0), Value(e_46304)}; invoke(t98043, NM(108), SITE(63933), t98044, uint32_t(2)); }); }))))), TX(72), Value((e_46304 + 1.0))}; invoke(t98041, NM(229), SITE(63934), t98042, uint32_t(5)); }); });
(void)({ const Value t98045 = P14_46307; ({ const Value t98046[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(72), Value((e_46304 + 3.0))}; invoke(t98045, NM(229), SITE(63935), t98046, uint32_t(5)); }); });
}
} }
return undefined;
}
// top2 13743
double f6811(Value a2_46354) { 
return (52.0 + (10.0 * std::cos((num(a2_46354) / 120.0))));
}
// pier 13974
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value K_46492 = c[0]; Value i_46493 = c[1]; Value T4_46494 = c[2]; 
Value y_46495 = ({ const Value t98559 = K_46492; ({ const Value t98560[] = {Value(0.0), get(i_46493, NM(88), SITE(64242))}; invoke(t98559, NM(269), SITE(64243), t98560, uint32_t(2)); }); }); Value P14_46496 = ({ Value t98564 = ({ Obj* t98561 = object(2); copyInto(t98561, T4_46494); t98561->put(NM(33), y_46495); Value{t98561}; }); f92(K_46492, t98564, made(SHAPE(177), {Value((less(({ const Value t98562 = T4_46494; ({ const Value t98563[] = {Value(1.0)}; invoke(t98562, NM(108), SITE(64244), t98563, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_46497 = 4.4; Value w_46498 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_46499 = Value(array());
{ double a2_46500 = (-130.0);
for (; (a2_46500 <= 130.0); (void)(a2_46500 = (a2_46500 + 9.0))) {
(void)({ const Value t98566 = l_46499; ({ const Value t98567[] = {listed({listed({Value(a2_46500), Value((-0.4))}), listed({Value(a2_46500), Value(D9_46497)})})}; invoke(t98566, NM(5), SITE(64245), t98567, uint32_t(1)); }); });
} }
(void)({ const Value t98568 = P14_46496; ({ const Value t98569[] = {l_46499, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_46494, NM(200), SITE(64246))))))}; invoke(t98568, NM(213), SITE(64247), t98569, uint32_t(3)); }); });
(void)({ const Value t98570 = P14_46496; ({ const Value t98571[] = {Value((-132.0)), Value(D9_46497), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t98570, NM(212), SITE(64248), t98571, uint32_t(5)); }); });
(void)({ const Value t98572 = P14_46496; ({ const Value t98573[] = {listed({listed({listed({Value((-132.0)), Value((D9_46497 + 1.7))}), listed({Value(132.0), Value((D9_46497 + 1.7))})})}), w_46498, Value(0.9)}; invoke(t98572, NM(213), SITE(64249), t98573, uint32_t(3)); }); });
(void)({ const Value t98574 = P14_46496; ({ const Value t98575[] = {Value((-24.0)), Value((D9_46497 + 0.7)), Value(48.0), Value(5.6), w_46498}; invoke(t98574, NM(212), SITE(64250), t98575, uint32_t(5)); }); });
(void)({ const Value t98576 = P14_46496; ({ const Value t98577[] = {listed({listed({Value((-26.0)), Value((D9_46497 + 6.1))}), listed({Value((-20.0)), Value((D9_46497 + 9.6))}), listed({Value(20.0), Value((D9_46497 + 9.6))}), listed({Value(26.0), Value((D9_46497 + 6.1))})}), ({ const Value t98578 = P14_46496; ({ const Value t98579[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t98578, NM(217), SITE(64251), t98579, uint32_t(1)); }); })}; invoke(t98576, NM(211), SITE(64252), t98577, uint32_t(2)); }); });
(void)({ const Value t98580 = P14_46496; ({ const Value t98581[] = {Value((-22.0)), Value((D9_46497 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_46493, NM(86), SITE(64253)), made(SHAPE(423), {Value(1.0)})}; invoke(t98580, NM(222), SITE(64254), t98581, uint32_t(10)); }); });
for (Walk t98582(listed({Value((-21.0)), Value(13.0)})); t98582.next();) { Value a2_46501 = t98582.now();
{
(void)({ const Value t98583 = P14_46496; ({ const Value t98584[] = {a2_46501, Value((D9_46497 + 0.7)), Value(8.0), Value(10.0), w_46498}; invoke(t98583, NM(212), SITE(64255), t98584, uint32_t(5)); }); });
(void)({ const Value t98585 = P14_46496; ({ const Value t98586[] = {listed({listed({Value((num(a2_46501) - 1.0)), Value((D9_46497 + 10.6))}), listed({add(a2_46501, Value(1.0)), Value((D9_46497 + 14.0))}), listed({add(a2_46501, Value(4.0)), Value((D9_46497 + 18.0))}), listed({add(a2_46501, Value(7.0)), Value((D9_46497 + 14.0))}), listed({add(a2_46501, Value(9.0)), Value((D9_46497 + 10.6))})}), ({ const Value t98587 = P14_46496; ({ const Value t98588[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t98587, NM(217), SITE(64256), t98588, uint32_t(1)); }); })}; invoke(t98585, NM(211), SITE(64257), t98586, uint32_t(2)); }); });
(void)({ const Value t98589 = P14_46496; ({ const Value t98590[] = {add(a2_46501, Value(2.0)), Value((D9_46497 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_46493, NM(86), SITE(64258)), a2_46501), made(SHAPE(423), {Value(1.0)})}; invoke(t98589, NM(222), SITE(64259), t98590, uint32_t(10)); }); });
}
}
{ double e_46502 = 0.0;
for (; (e_46502 < 14.0); (e_46502 = (e_46502 + 1.0))) {
(void)({ const Value t98592 = P14_46496; ({ const Value t98593[] = {Value(((-128.0) + (e_46502 * 19.6))), Value((D9_46497 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_46502)))}; invoke(t98592, NM(225), SITE(64260), t98593, uint32_t(6)); }); });
} }
{ double e_46503 = 0.0;
for (; (e_46503 < 14.0); (e_46503 = (e_46503 + 1.0))) {
if ((less(get(get(K_46492, NM(154), SITE(64261)), NM(328), SITE(64262)), Value((-5.0)), 1) && less(get(get(K_46492, NM(102), SITE(64263)), NM(83), SITE(64264)), Value(0.2), 0))) {
(void)({ const Value t98595 = P14_46496; ({ const Value t98596[] = {Value(({ double t98598 = ((-120.0) + (e_46503 * 18.0)); (t98598 + (7.0 * std::sin(({ double t98597 = (num(get(K_46492, NM(105), SITE(64265))) * 0.07); (t98597 + (e_46503 * 2.3)); })))); })), Value((D9_46497 + 0.7)), Value(0.6), Value(1.7), ({ Value t98599 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t98599, Jmod(e_46503, 4.0)); }), Value(false)}; invoke(t98595, NM(212), SITE(64266), t98596, uint32_t(6)); }); });
}
} }
(void)({ const Value t98600[] = {K_46492, P14_46496, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_286, undefined, t98600, uint32_t(5)); });
return undefined;
}
// species 16708
Value w7046(const Call& c) { (void)c;     Value r_47704 = c[0]; 
return (less(r_47704, Value(0.5), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : (less(r_47704, Value(0.62), 0) ? listed({TX(1755), Value(13.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// slip 17539
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value d_47732 = c[0]; 
return ({ const Value t101633[] = {Value((num(get(G.STOP_553, NM(80), SITE(66126))) - std::fabs(num(d_47732)))), Value(0.0), Value(({ Value t101634 = get(G.STOP_553, NM(80), SITE(66127)); (num(t101634) - num(get(G.STOP_553, NM(484), SITE(66128)))); }))}; call(G.ease_28, undefined, t101633, uint32_t(3)); });
}
// function 17973
Value w7077(const Call& c) { (void)c;     Value i_47779 = c[0]; 
return glue({TX(1625), Value(((-10.7) + (num(i_47779) * 1.36))), TX(6174)});
}
// slip 19495
Value w7191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48194 = c[0]; Value l_48195 = c[1]; Value secs_48196 = c[2]; Value hurry_48197 = c[3]; 
if (equal(o_48194, get(self, NM(809), SITE(67312)))) {
{
(void)({ const Value t102878 = made(SHAPE(1247), {(less(l_48195, Value(0.0), 0) ? Value(({ double t102877 = G.SELF_654; Jmax(t102877, num(({ const Value t102875 = get(self, NM(809), SITE(67313)); ({ const Value t102876[] = {o_48194}; invoke(t102875, NM(398), SITE(67314), t102876, uint32_t(1)); }); }))); })) : l_48195), hurry_48197}); set(self, NM(2574), t102878, SITE(67315)); t102878; });
return undefined;
}
}
Value T4_48198 = get(self, NM(809), SITE(67316));
if ((((((less(l_48195, Value(0.0), 0) && less(get(o_48194, NM(96), SITE(67317)), Value(0.0), 1)) && less(get(T4_48198, NM(904), SITE(67318)), Value((-0.3)), 0)) && ({ Value t102879 = get(T4_48198, NM(64), SITE(67319)); less(t102879, Value((num(get(o_48194, NM(64), SITE(67320))) - 14.0)), 1); })) && ({ double t102881 = ({ Value t102880 = get(T4_48198, NM(64), SITE(67321)); (num(t102880) - num(get(o_48194, NM(64), SITE(67322)))); }); (t102881 < (40.0 + (num(get(o_48194, NM(150), SITE(67323))) * 4.0))); })) && (std::fabs(num(get(T4_48198, NM(150), SITE(67324)))) < 9.0))) {
(void)(l_48195 = Value(0.0));
}
if (((less(l_48195, Value(0.0), 0) && less(get(o_48194, NM(2575), SITE(67325)), Value(0.0), 1)) && ({ Value t102882 = get(o_48194, NM(1935), SITE(67326)); less(t102882, l_48195, 0); }))) {
(void)(l_48195 = get(o_48194, NM(1935), SITE(67327)));
}
(void)({ const Value t102883 = l_48195; set(o_48194, NM(1935), t102883, SITE(67328)); t102883; });
(void)({ const double t102885 = Jmax(num(({ const Value t102884 = get(o_48194, NM(2575), SITE(67329)); truthy(t102884) ? t102884 : Value(0.0); })), num(secs_48196)); set(o_48194, NM(2575), Value(t102885), SITE(67330)); t102885; });
(void)({ const Value t102886 = hurry_48197; set(o_48194, NM(1003), t102886, SITE(67331)); t102886; });
return undefined;
}
// function 19661
Value w7205(const Call& c) { (void)c;     Value i_48305 = c[0]; 
return Value((((equal(get(i_48305, NM(9), SITE(67643)), TX(17)) || equal(get(i_48305, NM(9), SITE(67644)), TX(18))) || equal(get(i_48305, NM(9), SITE(67645)), TX(166))) || equal(get(i_48305, NM(9), SITE(67646)), TX(44))));
}
// room 20041
Value w7234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_48440 = c[0]; 
Value T4_48441 = get(self, NM(809), SITE(68022)); Value q2_48442 = get(T4_48441, NM(447), SITE(68023)); double w_48443 = (num(({ const Value t103487[] = {T4_48441}; call(G.halfOf_674, undefined, t103487, uint32_t(1)); })) - 0.02); double x_48444 = (-(({ double t103488 = G.LANE2_666; (t103488 * (num(get(q2_48442, NM(97), SITE(68024))) - 1.0)); }) + 1.9));
double l0_48445 = (((-(num(({ const Value t103489 = T4_48441; ({ const Value t103490[] = {q2_48442}; invoke(t103489, NM(2582), SITE(68025), t103490, uint32_t(1)); }); })) - 30.0)) + w_48443) + 0.12); double h0_48446 = Jmin(0.72, (((30.0 - num(({ const Value t103491 = T4_48441; ({ const Value t103492[] = {q2_48442}; invoke(t103491, NM(2581), SITE(68026), t103492, uint32_t(1)); }); }))) - w_48443) + 0.5));
if (less(get(q2_48442, NM(485), SITE(68027)), Value(0.02), 1)) {
{
if (({ Value t103493 = get(T4_48441, NM(904), SITE(68028)); less(t103493, Value((num(get(q2_48442, NM(97), SITE(68029))) - 0.5)), 0); })) {
(void)(l0_48445 = Jmax(l0_48445, ((x_48444 + w_48443) + 0.1)));
} else {
(void)(h0_48446 = Jmin(h0_48446, ((x_48444 - w_48443) - 0.1)));
}
}
}
Box* lo_48447 = box(Value(l0_48445)); Box* hi_48448 = box(Value(h0_48446));
Value me_48449 = ({ const Value t103494[] = {T4_48441}; call(G.mine_664, undefined, t103494, uint32_t(1)); });
for (Walk t103495(get(T4_48441, NM(168), SITE(68030))); t103495.next();) { Value o_48450 = t103495.now();
{
if (truthy(({ const Value t103501 = get(o_48450, NM(502), SITE(68031)); truthy(t103501) ? t103501 : Value(({ double t103500 = std::fabs(({ Value t103496 = get(o_48450, NM(64), SITE(68032)); (num(t103496) - num(get(T4_48441, NM(64), SITE(68033)))); })); (t103500 > ({ double t103499 = (12.0 + (num(get(o_48450, NM(11), SITE(68034))) / 2.0)); (t103499 + (std::fabs(({ Value t103498 = get(T4_48441, NM(150), SITE(68035)); (num(t103498) - ({ Value t103497 = get(o_48450, NM(150), SITE(68036)); (num(t103497) * num(get(o_48450, NM(96), SITE(68037)))); })); })) * num(t_48440))); })); })); }))) {
continue;
}
double u_48451 = ({ Value t103503 = get(T4_48441, NM(150), SITE(68038)); (num(t103503) - ({ Value t103502 = get(o_48450, NM(150), SITE(68039)); (num(t103502) * num(get(o_48450, NM(96), SITE(68040)))); })); });
(void)({ const Value t103504 = f466(T4_48441, o_48450, G.B2_670); ({ const Value t103505[] = {Value(function(w7235, "", 2, {me_48449, Value(u_48451), t_48440, o_48450, Value(reinterpret_cast<uint64_t>(lo_48447), 0), Value(w_48443), Value(reinterpret_cast<uint64_t>(hi_48448), 0), self}, 2))}; invoke(t103504, NM(12), SITE(68041), t103505, uint32_t(1)); }); });
}
}
if (({ Value t103506 = lo_48447->v; less(t103506, hi_48448->v, 1); })) {
(void)(lo_48447->v = (hi_48448->v = ({ const Value t103507[] = {Value((num(({ Value t103508 = lo_48447->v; add(t103508, hi_48448->v); })) / 2.0)), Value(l0_48445), Value(h0_48446)}; call(G.clamp_25, undefined, t103507, uint32_t(3)); })));
}
return listed({lo_48447->v, hi_48448->v});
}
// home 20737
Value w7301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48844 = c[0]; 
Value T4_48845 = get(self, NM(809), SITE(68961)); Value S37_48846 = get(self, NM(575), SITE(68962)); Value q2_48847 = get(o_48844, NM(529), SITE(68963)); bool wrong_48848 = (less(get(o_48844, NM(96), SITE(68967)), Value(0.0), 1) ? ({ Value t104437 = get(o_48844, NM(6), SITE(68964)); less(t104437, Value((num(get(q2_48847, NM(97), SITE(68965))) - 0.7)), 1); }) : less(get(o_48844, NM(6), SITE(68966)), Value((-0.3)), 1));
if (!wrong_48848) {
{
if (!less(get(o_48844, NM(2575), SITE(68968)), Value(0.0), 1)) {
(void)({ const Value t104438 = ({ 0.0; undefined; }); set(o_48844, NM(2577), t104438, SITE(68969)); t104438; });
}
return undefined;
}
}
double l_48849 = Jmax(0.0, ({ Value t104440 = get(o_48844, NM(498), SITE(68970)); Jmin(num(t104440), (num(({ const Value t104439[] = {q2_48847, get(o_48844, NM(96), SITE(68971))}; call(G.lanesOf_44, undefined, t104439, uint32_t(2)); })) - 1.0)); })); Value z_48850 = ({ const Value t104441 = get(T4_48845, NM(30), SITE(68972)); ({ const Value t104442[] = {get(o_48844, NM(64), SITE(68973)), Value((less(get(o_48844, NM(96), SITE(68975)), Value(0.0), 1) ? l_48849 : (l_48849 - num(get(q2_48847, NM(200), SITE(68974)))))), get(o_48844, NM(96), SITE(68976))}; invoke(t104441, NM(88), SITE(68977), t104442, uint32_t(3)); }); }); Value z0_48851 = ({ const Value t104443 = S37_48846; ({ const Value t104444[] = {o_48844}; invoke(t104443, NM(88), SITE(68978), t104444, uint32_t(1)); }); }); Value free4_48852 = ({ const Value t104445 = S37_48846; ({ const Value t104446[] = {o_48844, z0_48851, z_48850, ({ const Value t104447[] = {o_48844}; call(G.halfOf_674, undefined, t104447, uint32_t(1)); }), ({ const Value t104448 = S37_48846; ({ const Value t104449[] = {o_48844, Value(1.2)}; invoke(t104448, NM(959), SITE(68979), t104449, uint32_t(2)); }); }), Value(G.TINY_683)}; invoke(t104445, NM(196), SITE(68980), t104446, uint32_t(6)); }); });
(void)({ const Value t104450 = add(get(T4_48845, NM(105), SITE(68981)), Value(0.3)); set(o_48844, NM(2578), t104450, SITE(68982)); t104450; });
if ((equal(({ Value t104452; t104452 = ({ const Value t104453 = get(get(T4_48845, NM(812), SITE(68983)), NM(2268), SITE(68984)); if (t104453.none()) goto L104451; get(t104453, NM(1283), SITE(68985)); }); L104451: t104452; }), o_48844) && less(({ const Value t104454 = get(T4_48845, NM(812), SITE(68986)); ({ const Value t104455[] = {o_48844}; invoke(t104454, NM(498), SITE(68987), t104455, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_48852, null) && !less(get(S37_48846, NM(436), SITE(68988)), Value(0.0), 1))) {
{
(void)({ const Value t104456 = ({ 0.0; undefined; }); set(o_48844, NM(1935), t104456, SITE(68989)); t104456; });
(void)({ const double t104457 = 0.0; set(o_48844, NM(2575), Value(t104457), SITE(68990)); t104457; });
(void)({ const double t104458 = l_48849; set(o_48844, NM(2577), Value(t104458), SITE(68991)); t104458; });
}
}
(void)({ const Value t104459 = get(T4_48845, NM(812), SITE(68992)); ({ const Value t104460[] = {o_48844, get(o_48844, NM(2577), SITE(68993)), Value(0.3), Value(true)}; invoke(t104459, NM(1935), SITE(68994), t104460, uint32_t(4)); }); });
return undefined;
}
// wave 22219
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value t_49361 = c[0]; 
return made(SHAPE(79), {listed({Value((0.2 + (0.1 * num(({ const Value t106224[] = {Value((num(t_49361) * 9.0))}; call(G.sin2_708, undefined, t106224, uint32_t(1)); }))))), Value(0.46)}), G.E_722});
}
// fill 22351
Value w7436(const Call& c) { Globals& G = *now_; (void)c;     Value t_49445 = c[0]; 
return made(SHAPE(1306), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t106368[] = {Value((num(t_49445) * 0.5))}; call(G.sin2_708, undefined, t106368, uint32_t(1)); }))))});
}
// roomOf 27615
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value world_50217 = c[0]; Value i_50218 = c[1]; 
Value R3_50219 = ({ const Value t108111 = G.made2_925; ({ const Value t108112[] = {i_50218}; invoke(t108111, NM(159), SITE(72256), t108112, uint32_t(1)); }); });
if (({ Value t108113 = R3_50219; equal(t108113, ({ 0.0; undefined; })); })) {
{
Value s2_50220 = get(get(world_50217, NM(63), SITE(72257)), NM(501), SITE(72258)); Value q2_50221 = (truthy(({ Value t108122; t108122 = ({ const Value t108123 = s2_50220; if (t108123.none()) goto L108121; get(t108123, NM(337), SITE(72262)); }); L108121: t108122; })) ? ({ Value t108115; t108115 = ({ const Value t108116 = s2_50220; const Value t108117 = get(t108116, NM(398), SITE(72259)); if (t108117.none()) goto L108114; ({ const Value t108118[] = {i_50218}; call(t108117, t108116, t108118, uint32_t(1)); }); }); L108114: t108115; }) : ({ const Value t108120 = ({ Value t108119 = G.ROOMS_924; element(t108119, get(i_50218, NM(70), SITE(72260))); }); truthy(t108120) ? t108120 : get(G.ROOMS_924, NM(501), SITE(72261)); }));
(void)({ const Value t108124 = G.made2_925; ({ const Value t108125[] = {i_50218, (R3_50219 = (truthy(q2_50221) ? ({ Obj* t108126 = object(1); copyInto(t108126, q2_50221); Value{t108126}; }) : null))}; invoke(t108124, NM(162), SITE(72263), t108125, uint32_t(2)); }); });
}
}
return R3_50219;
}
// bring 27780
Value w7704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t108459 = c[0]; if (t108459.undef()) t108459 = Value(object()); Value o_50319 = t108459; 
Value i_50320 = get(self, NM(92), SITE(72539)); bool rest5_50321 = equal(({ Value t108461; t108461 = ({ const Value t108462 = i_50320; if (t108462.none()) goto L108460; get(t108462, NM(9), SITE(72540)); }); L108460: t108461; }), TX(18)); Value lane3_50322 = (rest5_50321 ? TX(1098) : ({ const Value t108463 = get(o_50319, NM(498), SITE(72541)); truthy(t108463) ? t108463 : TX(1098); })); Value land_50323 = get(get(get(self, NM(30), SITE(72542)), NM(63), SITE(72543)), NM(560), SITE(72544));
if ((!truthy(i_50320) || less(lengthOf(get(self, NM(168), SITE(72545)), SITE(72546)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t108469 = equal(lane3_50322, TX(922)); !t108469 ? Value(t108469) : ({ const Value t108468 = ({ const Value t108464 = get(self, NM(168), SITE(72547)); ({ const Value t108465[] = {Value(function(w7705, "", 1, {}, 2))}; invoke(t108464, NM(8), SITE(72548), t108465, uint32_t(1)); }); }); truthy(t108468) ? t108468 : Value(less(lengthOf(({ const Value t108466 = get(self, NM(168), SITE(72549)); ({ const Value t108467[] = {Value(function(w7706, "", 1, {i_50320}, 2))}; invoke(t108466, NM(4), SITE(72550), t108467, uint32_t(1)); }); }), SITE(72551)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_50324 = ({ const Value t108482 = get(o_50319, NM(117), SITE(72552)); truthy(t108482) ? t108482 : element(({ const Value t108470[] = {({ const Value t108479 = ({ const Value t108478 = ({ const Value t108477 = ({ const Value t108476 = ({ Value t108472; t108472 = ({ const Value t108473 = get(get(self, NM(30), SITE(72553)), NM(63), SITE(72554)); const Value t108474 = get(t108473, NM(865), SITE(72555)); if (t108474.none()) goto L108471; ({ const Value t108475[] = {get(self, NM(30), SITE(72556)), get(i_50320, NM(64), SITE(72557))}; call(t108474, t108473, t108475, uint32_t(2)); }); }); L108471: t108472; }); !truthy(t108476) ? t108476 : get(land_50323, NM(1671), SITE(72558)); }); truthy(t108477) ? t108477 : get(land_50323, NM(1382), SITE(72559)); }); truthy(t108478) ? t108478 : G.KINDS4_934; }); ({ const Value t108480[] = {Value(function(w7707, "", 1, {}, 2))}; invoke(t108479, NM(4), SITE(72560), t108480, uint32_t(1)); }); }), ({ const Value t108481 = self; invoke(t108481, NM(108), SITE(72561), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108470, uint32_t(2)); }), 0.0); }); Value len_50325 = get(f433(k_50324, undefined), NM(11), SITE(72562)); Value p_50326 = (equal(lane3_50322, TX(922)) ? made(SHAPE(1341), {Value((-1.0)), ({ Value t108484 = get(i_50320, NM(64), SITE(72563)); add(t108484, ({ const Value t108483 = get(o_50319, NM(0), SITE(72564)); !t108483.none() ? t108483 : Value((-3.0)); })); })}) : (truthy(get(o_50319, NM(479), SITE(72568))) ? ({ const Value t108489 = ({ const Value t108485 = self; ({ const Value t108486[] = {lane3_50322, len_50325, Value(false)}; invoke(t108485, NM(2653), SITE(72565), t108486, uint32_t(3)); }); }); truthy(t108489) ? t108489 : ({ const Value t108487 = self; ({ const Value t108488[] = {lane3_50322, len_50325, Value(true)}; invoke(t108487, NM(2653), SITE(72566), t108488, uint32_t(3)); }); }); }) : ({ const Value t108490 = self; ({ const Value t108491[] = {lane3_50322, len_50325}; invoke(t108490, NM(2653), SITE(72567), t108491, uint32_t(2)); }); })));
if (!truthy(p_50326)) {
return null;
}
Value c2_50327 = get(land_50323, NM(237), SITE(72569)); Value g_50328 = made(SHAPE(1342), {lane3_50322, (rest5_50321 ? TX(38) : element(G.HOME_937, lane3_50322)), element(G.YARD_862, (rest5_50321 ? TX(38) : lane3_50322)), Value(0.0), get(p_50326, NM(862), SITE(72570)), k_50324, TX(26), Value(1.0), len_50325, get(p_50326, NM(894), SITE(72571)), Value(({ double t108493 = ({ Value t108492 = get(i_50320, NM(64), SITE(72572)); (num(t108492) - num(get(G.STOP_553, NM(80), SITE(72573)))); }); (t108493 - (truthy(get(o_50319, NM(928), SITE(72574))) ? 20.0 : 60.0)); })), Value((truthy(get(o_50319, NM(928), SITE(72575))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t108496 = get(o_50319, NM(237), SITE(72576)); truthy(t108496) ? t108496 : element(c2_50327, double(i32(({ Value t108495 = ({ const Value t108494 = self; invoke(t108494, NM(108), SITE(72577), nullptr, uint32_t(0)); }); (num(t108495) * num(lengthOf(c2_50327, SITE(72578)))); })) | i32(0.0))); }), ({ const Value t108497 = get(o_50319, NM(914), SITE(72579)); truthy(t108497) ? t108497 : TX(2374); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t108498 = self; invoke(t108498, NM(108), SITE(72580), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_50319, NM(479), SITE(72581)))), Value(1000000000.0), Value(!!truthy(get(o_50319, NM(928), SITE(72582))))});
(void)({ const Value t108499 = get(g_50328, NM(426), SITE(72583)); set(g_50328, NM(484), t108499, SITE(72584)); t108499; });
Value L2_50329 = (equal(Value(kindOf(get(land_50323, NM(1419), SITE(72588)))), TX(98)) ? ({ const Value t108500 = land_50323; ({ const Value t108501[] = {k_50324, ({ const Value t108502 = get(self, NM(919), SITE(72585)); truthy(t108502) ? t108502 : made(SHAPE(390), {Value(0.0)}); })}; invoke(t108500, NM(1419), SITE(72586), t108501, uint32_t(2)); }); }) : ({ Value t108504; t108504 = ({ const Value t108505 = get(land_50323, NM(1419), SITE(72587)); if (t108505.none()) goto L108503; element(t108505, k_50324); }); L108503: t108504; }));
if (truthy(({ const Value t108508 = L2_50329; !truthy(t108508) ? t108508 : Value(({ Value t108507 = ({ const Value t108506 = self; invoke(t108506, NM(108), SITE(72589), nullptr, uint32_t(0)); }); less(t108507, element(L2_50329, 1.0), 0); })); }))) {
(void)({ const Value t108511 = element(({ const Value t108509[] = {element(L2_50329, 0.0), ({ const Value t108510 = self; invoke(t108510, NM(108), SITE(72590), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108509, uint32_t(2)); }), 0.0); set(g_50328, NM(544), t108511, SITE(72591)); t108511; });
}
for (Walk t108512(get(self, NM(168), SITE(72592))); t108512.next();) { Value q2_50333 = t108512.now();
if (({ double t108515 = std::fabs(({ Value t108513 = get(q2_50333, NM(64), SITE(72593)); (num(t108513) - num(get(g_50328, NM(64), SITE(72594)))); })); (t108515 < ((num(({ Value t108514 = get(q2_50333, NM(11), SITE(72595)); add(t108514, get(g_50328, NM(11), SITE(72596))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t108516 = get(self, NM(168), SITE(72597)); ({ const Value t108517[] = {g_50328}; invoke(t108516, NM(5), SITE(72598), t108517, uint32_t(1)); }); });
return g_50328;
}
// function 28027
Value w7724(const Call& c) { Globals& G = *now_; (void)c;   const Value i_50441 = c.fn->held_()[0]; const Value K_50440 = c.fn->held_()[1];  Value g_50442 = c[0]; 
Value z_50443 = ({ const Value t108947[] = {Value(({ Value t108948 = get(g_50442, NM(64), SITE(73105)); (num(t108948) - num(get(i_50441, NM(64), SITE(73106)))); })), get(g_50442, NM(833), SITE(73107))}; call(G.laneZ_917, undefined, t108947, uint32_t(2)); }); double k_50444 = std::cos(num(({ const Value t108949 = get(g_50442, NM(576), SITE(73108)); truthy(t108949) ? t108949 : Value(0.0); })));
(void)({ const double t108954 = ({ Value t108953 = ({ const Value t108950[] = {Value(((20.0 - std::fabs(({ Value t108951 = get(g_50442, NM(64), SITE(73109)); (num(t108951) - num(get(i_50441, NM(64), SITE(73110)))); }))) / 6.0))}; call(G.clamp_25, undefined, t108950, uint32_t(1)); }); (num(t108953) * num(({ const Value t108952[] = {Value(((num(get(g_50442, NM(833), SITE(73111))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t108952, uint32_t(1)); }))); }); set(g_50442, NM(288), Value(t108954), SITE(73112)); t108954; });
Value ride4_50445 = ((k_50444 > 0.998) ? Value(function(w7725, "", 0, {K_50440, g_50442, z_50443}, 2)) : Value(function(w7726, "", 0, {K_50440, g_50442, z_50443, Value(k_50444)}, 2)));
return listed({z_50443, (truthy(get(g_50442, NM(2651), SITE(73113))) ? Value(function(w7727, "", 0, {K_50440, g_50442, z_50443}, 2)) : ride4_50445)});
}
// when 33120
Value w7844(const Call& c) { (void)c;     Value N8_50792 = c[0]; Value P14_50793 = c[1]; 
return Value(true);
}
// all 34945
Value w7987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_51247 = Value(array());
for (Walk t112881(get(self, NM(2675), SITE(76126))); t112881.next();) { Value S37_51248 = t112881.now();
(void)({ const Value t112882 = l_51247; ({ Arr* t112883 = array(1); spread(t112883, get(S37_51248, NM(168), SITE(76127))); const Value t112883r = invoke(t112882, NM(5), SITE(76128), t112883->a, uint32_t(t112883->n)); keep(t112883); t112883r; }); });
}
if (truthy(get(self, NM(2678), SITE(76129)))) {
(void)({ const Value t112884 = l_51247; ({ Arr* t112885 = array(1); spread(t112885, get(get(self, NM(2678), SITE(76130)), NM(168), SITE(76131))); const Value t112885r = invoke(t112884, NM(5), SITE(76132), t112885->a, uint32_t(t112885->n)); keep(t112885); t112885r; }); });
}
return l_51247;
}
// at14 35229
Value w8055(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_51467 = c.fn->held_()[0]; const Value K_51465 = c.fn->held_()[1]; const Value out8_51466 = c.fn->held_()[2];  Value a2_51469 = c[0]; 
if (truthy(({ const Value t113429 = ({ const Value t113427 = ({ const Value t113426 = get(a2_51469, NM(931), SITE(76626)); truthy(t113426) ? t113426 : get(a2_51469, NM(908), SITE(76627)); }); truthy(t113427) ? t113427 : get(a2_51469, NM(410), SITE(76628)); }); truthy(t113429) ? t113429 : ({ const Value t113428 = get(a2_51469, NM(957), SITE(76629)); !truthy(t113428) ? t113428 : Value(less(get(a2_51469, NM(88), SITE(76630)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_51470 = ({ Value t113430 = get(P14_51467, NM(64), SITE(76631)); add(t113430, get(a2_51469, NM(0), SITE(76632))); }); double m3_51471 = ({ Value t113432 = get(K_51465, NM(166), SITE(76633)); (num(t113432) / num(({ Value t113431 = get(a2_51469, NM(88), SITE(76634)); add(t113431, get(K_51465, NM(257), SITE(76635))); }))); }); Value x_51472 = ({ const Value t113433 = K_51465; ({ const Value t113434[] = {X_51470, get(a2_51469, NM(88), SITE(76636))}; invoke(t113433, NM(268), SITE(76637), t113434, uint32_t(2)); }); }); Value y_51473 = ({ const Value t113435 = K_51465; ({ const Value t113436[] = {({ Value t113440 = ({ const Value t113437 = get(K_51465, NM(101), SITE(76638)); ({ const Value t113438[] = {X_51470}; invoke(t113437, NM(344), SITE(76639), t113438, uint32_t(1)); }); }); add(t113440, ({ const Value t113439 = get(a2_51469, NM(616), SITE(76640)); truthy(t113439) ? t113439 : Value(0.0); })); }), get(a2_51469, NM(88), SITE(76641))}; invoke(t113435, NM(269), SITE(76642), t113436, uint32_t(2)); }); });
if ((less(x_51472, Value(({ double t113442 = (num(get(get(K_51465, NM(212), SITE(76643)), NM(0), SITE(76644))) - 60.0); (t113442 - (num(({ const Value t113441 = get(a2_51469, NM(271), SITE(76645)); truthy(t113441) ? t113441 : Value(0.0); })) * m3_51471)); })), 0) || less(x_51472, ({ Value t113444 = add(get(K_51465, NM(272), SITE(76646)), Value(60.0)); add(t113444, Value((num(({ const Value t113443 = get(a2_51469, NM(271), SITE(76647)); truthy(t113443) ? t113443 : Value(0.0); })) * m3_51471))); }), 1))) {
return undefined;
}
(void)({ const Value t113445 = out8_51466; ({ const Value t113446[] = {listed({Value(({ Value t113448 = get(a2_51469, NM(88), SITE(76648)); (num(t113448) - num(({ const Value t113447 = get(a2_51469, NM(2443), SITE(76649)); truthy(t113447) ? t113447 : Value(0.0); }))); })), Value(function(w8056, "", 0, {K_51465, a2_51469, x_51472, y_51473, Value(m3_51471), self}, 2))})}; invoke(t113445, NM(5), SITE(76650), t113446, uint32_t(1)); }); });
return undefined;
}
// box 35302
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value m3_51493 = c.fn->held_()[3]; const Value line8_51494 = c.fn->held_()[4]; const Value x_51491 = c.fn->held_()[5]; const Value d_51496 = c.fn->held_()[6]; const Value y_51492 = c.fn->held_()[7];  Value u_51501 = c[0]; Value v_51502 = c[1]; Value w_51503 = c[2]; Value h4_51504 = c[3]; Value col_51505 = c[4]; Value t113486 = c[5]; if (t113486.undef()) t113486 = Value(true); Value ink_51506 = t113486; 
(void)({ const Value t113487 = c2_51495; invoke(t113487, NM(141), SITE(76681), nullptr, uint32_t(0)); });
(void)({ const Value t113488 = c2_51495; ({ const Value t113489[] = {({ const Value t113490[] = {f8066(u_51501, x_51491, m3_51493, d_51496), f8066(add(u_51501, w_51503), x_51491, m3_51493, d_51496)}; call(G.min8_1021, undefined, t113490, uint32_t(2)); }), Value(f8067(add(v_51502, h4_51504), y_51492, m3_51493)), Value((num(({ const Value t113491[] = {w_51503}; call(G.abs7_1023, undefined, t113491, uint32_t(1)); })) * num(m3_51493))), Value((num(h4_51504) * num(m3_51493)))}; invoke(t113488, NM(235), SITE(76682), t113489, uint32_t(4)); }); });
(void)({ const Value t113492 = col_51505; set(c2_51495, NM(49), t113492, SITE(76683)); t113492; });
(void)({ const Value t113493 = c2_51495; invoke(t113493, NM(143), SITE(76684), nullptr, uint32_t(0)); });
if (truthy(ink_51506)) {
{
(void)({ const Value t113494 = line8_51494; set(c2_51495, NM(140), t113494, SITE(76685)); t113494; });
(void)({ const double t113495 = 0.8; set(c2_51495, NM(144), Value(t113495), SITE(76686)); t113495; });
(void)({ const Value t113496 = c2_51495; invoke(t113496, NM(145), SITE(76687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37121
Value w8193(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52336 = c.fn->held_()[0]; const double up6_52341 = num(c.fn->held_()[1]); const Value m3_52344 = c.fn->held_()[2];   
(void)({ const Value t115212 = get(K_52336, NM(110), SITE(77906)); invoke(t115212, NM(54), SITE(77907), nullptr, uint32_t(0)); });
(void)({ const double t115213 = up6_52341; set(get(K_52336, NM(110), SITE(77908)), NM(163), Value(t115213), SITE(77909)); t115213; });
(void)({ const Value t115214 = K_52336; ({ const Value t115215[] = {get(m3_52344, NM(90), SITE(77910)), get(m3_52344, NM(88), SITE(77911)), ({ const Value t115216[] = {m3_52344, K_52336}; call(G.herdsman_1080, undefined, t115216, uint32_t(2)); })}; invoke(t115214, NM(107), SITE(77912), t115215, uint32_t(3)); }); });
(void)({ const Value t115217 = get(K_52336, NM(110), SITE(77913)); invoke(t115217, NM(61), SITE(77914), nullptr, uint32_t(0)); });
return undefined;
}
// function 41928
Value w8301(const Call& c) { (void)c;     Value q2_52765 = c[0]; 
return ({ const Value t116047[] = {q2_52765, Value(16.0)}; call(global(NM(1087), SITE(78344)), undefined, t116047, uint32_t(2)); });
}
// SIZE 43226
Value w8322(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1332;
}
// put5 43423
Value f8407(Value x02_52861, Value x12_52862, Value o0_52863, Value o1_52864, Value f3_52865, Value more7_52866, Value a2_52856, Value b_52857, Value out8_52858) { Globals& G = *now_; 
Value p_52867 = ({ const Value t116289[] = {a2_52856, x02_52861}; call(G.max9_1188, undefined, t116289, uint32_t(2)); }); Value q2_52868 = ({ const Value t116290[] = {b_52857, x12_52862}; call(G.min9_1187, undefined, t116290, uint32_t(2)); });
if (((num(q2_52868) - num(p_52867)) > 0.5)) {
(void)({ const Value t116291 = out8_52858; ({ const Value t116292[] = {({ Obj* t116293 = object(6); t116293->put(NM(75), p_52867); t116293->put(NM(76), q2_52868); t116293->put(NM(1278), o0_52863); t116293->put(NM(1276), o1_52864); t116293->put(NM(166), f3_52865); copyInto(t116293, more7_52866); Value{t116293}; })}; invoke(t116291, NM(5), SITE(78504), t116292, uint32_t(1)); }); });
}
return undefined;
}
// marks 43452
Value w8420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_52903 = c[0]; 
return ({ const Value t116308 = self; ({ const Value t116309[] = {get(self, NM(1283), SITE(78512)), j_52903, Value(function(w8421, "", 0, {j_52903, self}, 2)), Value(160.0)}; invoke(t116308, NM(619), SITE(78513), t116309, uint32_t(4)); }); });
}
// someLane 43494
double f8433(Value X_52968, Value u_52969, Value w_52910) { Globals& G = *now_; 
const Value t116467 = listOf(f8432(X_52968, w_52910)); Value n3_52970 = element(t116467, 0.0); Value m3_52971 = element(t116467, 1.0); Value q2_52972 = element(t116467, 2.0); double k_52973 = ((num(u_52969) * num(({ Value t116468 = add(n3_52970, m3_52971); add(t116468, Value((0.7 * num(n3_52970)))); }))) - 0.7);
return (((k_52973 < 0.0) || (k_52973 < 1.0)) ? 0.0 : (less(Value(k_52973), n3_52970, 0) ? ({ double t116470 = G.LANE_32; (t116470 * num(({ const Value t116469[] = {Value(k_52973)}; call(G.floor4_1185, undefined, t116469, uint32_t(1)); }))); }) : ({ double t116476 = ({ Value t116472 = ({ const Value t116471[] = {q2_52972}; call(G.base_39, undefined, t116471, uint32_t(1)); }); (num(t116472) - G.OURS_33); }); (t116476 + ({ double t116475 = G.LANE_32; (t116475 * num(({ const Value t116473[] = {Value((num(m3_52971) - 1.0)), ({ const Value t116474[] = {Value((k_52973 - num(n3_52970)))}; call(G.floor4_1185, undefined, t116474, uint32_t(1)); })}; call(G.min9_1187, undefined, t116473, uint32_t(2)); }))); })); })));
}
Value w8433(const Call& c) { (void)c; const Value w_52910 = c.fn->held_()[0]; return Value(f8433(c[0], c[1], w_52910)); }
// function 43717
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value v_53202 = c[0]; Value i_53203 = c[1]; 
return ({ const Value t116892[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_53203)) / num(v_53202))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t116892, uint32_t(3)); });
}
// ask 45058
Value w8563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53922 = c[0]; Value seen2_53923 = c[1]; Value light4_53924 = c[2]; Value order3_53925 = c[3]; 
(void)({ const Value t117915 = get(self, NM(97), SITE(78964)); set(q2_53922, NM(2704), t117915, SITE(78965)); t117915; });
(void)({ const Value t117916 = light4_53924; set(q2_53922, NM(241), t117916, SITE(78966)); t117916; });
(void)({ const Value t117917 = seen2_53923; set(q2_53922, NM(1354), t117917, SITE(78967)); t117917; });
if (!truthy(get(q2_53922, NM(75), SITE(78968)))) {
{
double v_53928 = ((num(seen2_53923) * num(({ const Value t117918 = order3_53925; !t117918.none() ? t117918 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1841), SITE(78969))) && less(Value(v_53928), get(self, NM(2202), SITE(78970)), 1))) {
{
(void)({ const double t117919 = v_53928; set(self, NM(2202), Value(t117919), SITE(78971)); t117919; });
(void)({ const Value t117920 = q2_53922; set(self, NM(2698), t117920, SITE(78972)); t117920; });
}
}
return null;
}
}
double wait_53926 = ({ Value t117921 = get(self, NM(97), SITE(78973)); (num(t117921) - num(get(q2_53922, NM(6), SITE(78974)))); }); Value due2_53927 = (truthy(get(q2_53922, NM(653), SITE(78981))) ? Value(({ double t117925 = (({ Value t117922 = get(q2_53922, NM(97), SITE(78975)); !equal(t117922, get(get(light4_53924, NM(154), SITE(78976)), NM(97), SITE(78977))); }) ? (wait_53926 / 14.0) : 0.0); (t117925 + ({ double t117924 = (({ Value t117923 = get(self, NM(105), SITE(78978)); (num(t117923) - num(get(q2_53922, NM(2705), SITE(78979)))); }) / 2.2); (t117924 * (truthy(get(q2_53922, NM(76), SITE(78980))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_53923));
if (((less(due2_53927, Value(1.0), 1) && less(due2_53927, get(self, NM(1117), SITE(78982)), 1)) && !equal(({ Value t117927; t117927 = ({ const Value t117928 = get(self, NM(2697), SITE(78983)); if (t117928.none()) goto L117926; get(t117928, NM(529), SITE(78984)); }); L117926: t117927; }), q2_53922))) {
{
(void)({ const Value t117929 = due2_53927; set(self, NM(1117), t117929, SITE(78985)); t117929; });
(void)({ const Value t117930 = q2_53922; set(self, NM(365), t117930, SITE(78986)); t117930; });
}
}
return (truthy(({ const Value t117931 = get(q2_53922, NM(653), SITE(78987)); !truthy(t117931) ? t117931 : Value(!truthy(get(q2_53922, NM(1254), SITE(78988)))); })) ? q2_53922 : null);
}
// when 46135
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54193 = c[0]; 
return Value(({ Value t118996 = ({ const Value t118995[] = {get(q2_54193, NM(103), SITE(80057)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t118995, uint32_t(3)); }); (num(t118996) * (1.0 - (0.7 * num(get(q2_54193, NM(83), SITE(80058)))))); }));
}
// road 47371
Value w8715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54805 = c[0]; Value R3_54806 = c[1]; 
const Value t120793 = K_54805; needObject(t120793); Value c2_54807 = get(t120793, NM(110), SITE(81526)); Value box10_54808 = get(t120793, NM(212), SITE(81527)); Value right_54809 = get(t120793, NM(272), SITE(81528)); Value css11_54810 = get(t120793, NM(198), SITE(81529)); Value mixc14_54811 = get(t120793, NM(199), SITE(81530)); Value L2_54812 = get(t120793, NM(154), SITE(81531)); Value here3_54813 = get(t120793, NM(102), SITE(81532)); Value PX_54814 = get(t120793, NM(268), SITE(81533)); Value PY_54815 = get(t120793, NM(269), SITE(81534)); Value world_54816 = get(t120793, NM(101), SITE(81535)); Value WHITE30_54817 = get(t120793, NM(1004), SITE(81536)); Value smear_54818 = get(t120793, NM(349), SITE(81537)); Value W8_54819 = get(self, NM(747), SITE(81538)); Value g_54820 = get(W8_54819, NM(342), SITE(81539));
if (truthy(get(here3_54813, NM(432), SITE(81540)))) {
return undefined;
}
Value wet6_54821 = get(here3_54813, NM(468), SITE(81541)); Value sky2_54822 = ({ const Value t120794[] = {get(L2_54812, NM(246), SITE(81542)), WHITE30_54817, Value((0.18 * num(get(L2_54812, NM(231), SITE(81543)))))}; call(mixc14_54811, undefined, t120794, uint32_t(3)); }); Value hh_54823 = ({ const Value t120795[] = {get(here3_54813, NM(344), SITE(81544)), get(R3_54806, NM(1451), SITE(81545))}; call(PY_54815, undefined, t120795, uint32_t(2)); }); Value hn_54824 = ({ const Value t120796[] = {get(here3_54813, NM(344), SITE(81546)), Value(28.1)}; call(PY_54815, undefined, t120796, uint32_t(2)); });
(void)({ const Value t120797 = TX(656); set(c2_54807, NM(139), t120797, SITE(81547)); t120797; });

if (less(wet6_54821, Value(0.05), 1)) {
{
Value d_54833 = ({ const Value t120798 = c2_54807; ({ const Value t120799[] = {Value(0.0), Value((num(hh_54823) - 3.0)), Value(0.0), add(hn_54824, Value(3.0))}; invoke(t120798, NM(233), SITE(81548), t120799, uint32_t(4)); }); });
double mud_54834 = (1.0 - ({ double t120802 = (0.85 * num(({ const Value t120800 = get(R3_54806, NM(13), SITE(81549)); ({ const Value t120801[] = {Value(function(w8720, "", 2, {}, 2)), Value(0.0)}; invoke(t120800, NM(478), SITE(81550), t120801, uint32_t(2)); }); }))); (t120802 / num(lengthOf(get(R3_54806, NM(13), SITE(81551)), SITE(81552)))); }));
(void)({ const Value t120803 = d_54833; ({ const Value t120804[] = {Value(0.0), ({ const Value t120805[] = {sky2_54822, Value(((0.34 * num(wet6_54821)) * mud_54834))}; call(css11_54810, undefined, t120805, uint32_t(2)); })}; invoke(t120803, NM(234), SITE(81553), t120804, uint32_t(2)); }); });
(void)({ const Value t120806 = d_54833; ({ const Value t120807[] = {Value(1.0), ({ const Value t120808[] = {({ const Value t120809[] = {get(L2_54812, NM(38), SITE(81554)), get(L2_54812, NM(63), SITE(81555)), Value(0.5)}; call(mixc14_54811, undefined, t120809, uint32_t(3)); }), Value(((0.34 * num(wet6_54821)) * mud_54834))}; call(css11_54810, undefined, t120808, uint32_t(2)); })}; invoke(t120806, NM(234), SITE(81556), t120807, uint32_t(2)); }); });
(void)({ Value t120810 = get(R3_54806, NM(1369), SITE(81557)); f8719(t120810, get(R3_54806, NM(1370), SITE(81558)), c2_54807, R3_54806); });
(void)({ const Value t120811 = d_54833; set(c2_54807, NM(49), t120811, SITE(81559)); t120811; });
(void)({ const Value t120812 = c2_54807; invoke(t120812, NM(143), SITE(81560), nullptr, uint32_t(0)); });
double line8_54835 = ((less(get(here3_54813, NM(83), SITE(81563)), Value(0.04), 0) && less(get(here3_54813, NM(2727), SITE(81564)), Value(0.1), 0)) ? ({ Value t120815 = ({ const Value t120813[] = {Value((0.24 - num(get(g_54820, NM(489), SITE(81561))))), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t120813, uint32_t(3)); }); (num(t120815) * num(({ const Value t120814[] = {get(g_54820, NM(489), SITE(81562)), Value(0.002), Value(0.05)}; call(G.ease_28, undefined, t120814, uint32_t(3)); }))); }) : 0.0);
if (((line8_54835 > 0.03) && less(smear_54818, Value(9.0), 0))) {
{
(void)({ const Value t120818 = ({ const Value t120816[] = {({ const Value t120817[] = {get(R3_54806, NM(1286), SITE(81565)), WHITE30_54817, Value(0.08)}; call(mixc14_54811, undefined, t120817, uint32_t(3)); }), Value((0.7 * line8_54835))}; call(css11_54810, undefined, t120816, uint32_t(2)); }); set(c2_54807, NM(49), t120818, SITE(81566)); t120818; });
for (Walk t120819(({ const Value t120820 = R3_54806; invoke(t120820, NM(1473), SITE(81567), nullptr, uint32_t(0)); })); t120819.next();) { Value z_54838 = t120819.now();
{
(void)f8716(z_54838, 0.3, c2_54807, R3_54806);
(void)({ const Value t120821 = c2_54807; invoke(t120821, NM(143), SITE(81568), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_54820, NM(2710), SITE(81569)), Value(0.05), 1) || less(get(here3_54813, NM(2707), SITE(81570)), Value(0.03), 1))) {
{
(void)({ Value t120822 = get(R3_54806, NM(1369), SITE(81571)); f8719(t120822, get(R3_54806, NM(1370), SITE(81572)), c2_54807, R3_54806); });
(void)({ const Value t120826 = ({ const Value t120823[] = {({ const Value t120824[] = {get(L2_54812, NM(246), SITE(81573)), WHITE30_54817, Value(0.5)}; call(mixc14_54811, undefined, t120824, uint32_t(3)); }), Value(({ double t120825 = (0.16 * num(get(g_54820, NM(2710), SITE(81574)))); (t120825 + (0.22 * num(get(here3_54813, NM(2707), SITE(81575))))); }))}; call(css11_54810, undefined, t120823, uint32_t(2)); }); set(c2_54807, NM(49), t120826, SITE(81576)); t120826; });
(void)({ const Value t120827 = c2_54807; invoke(t120827, NM(143), SITE(81577), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_54813, NM(2727), SITE(81578)), Value(0.02), 1)) {
{
Value q2_54839 = ({ const Value t120828[] = {get(here3_54813, NM(2727), SITE(81579)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t120828, uint32_t(3)); }); Value snow2_54840 = ({ const Value t120829[] = {get(L2_54812, NM(63), SITE(81580)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t120830 = (0.22 + (0.16 * num(get(L2_54812, NM(299), SITE(81581))))); (t120830 + (0.62 * num(get(L2_54812, NM(231), SITE(81582))))); }))}; call(mixc14_54811, undefined, t120829, uint32_t(3)); });
(void)({ Value t120831 = get(R3_54806, NM(1369), SITE(81583)); f8719(t120831, get(R3_54806, NM(1370), SITE(81584)), c2_54807, R3_54806); });
(void)({ const Value t120833 = ({ const Value t120832[] = {snow2_54840, Value((0.9 * num(q2_54839)))}; call(css11_54810, undefined, t120832, uint32_t(2)); }); set(c2_54807, NM(49), t120833, SITE(81585)); t120833; });
(void)({ const Value t120834 = c2_54807; invoke(t120834, NM(143), SITE(81586), nullptr, uint32_t(0)); });
Value slush_54841 = ({ const Value t120835[] = {snow2_54840, get(R3_54806, NM(1286), SITE(81587)), Value((0.95 - (0.25 * num(({ const Value t120836[] = {get(here3_54813, NM(2727), SITE(81588)), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t120836, uint32_t(3)); })))))}; call(mixc14_54811, undefined, t120835, uint32_t(3)); });
(void)({ const Value t120839 = ({ const Value t120837[] = {slush_54841, Value((0.9 * (1.0 - (0.35 * num(({ const Value t120838[] = {get(here3_54813, NM(2727), SITE(81589)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t120838, uint32_t(3)); }))))))}; call(css11_54810, undefined, t120837, uint32_t(2)); }); set(c2_54807, NM(49), t120839, SITE(81590)); t120839; });
for (Walk t120840(({ const Value t120841 = R3_54806; invoke(t120841, NM(1473), SITE(81591), nullptr, uint32_t(0)); })); t120840.next();) { Value z_54842 = t120840.now();
{
(void)f8716(z_54842, 0.24, c2_54807, R3_54806);
(void)({ const Value t120842 = c2_54807; invoke(t120842, NM(143), SITE(81592), nullptr, uint32_t(0)); });
}
}
{
Value grit_54843 = ({ const Value t120843[] = {snow2_54840, ({ const Value t120844 = L2_54812; ({ const Value t120845[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t120844, NM(237), SITE(81593), t120845, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_54811, undefined, t120843, uint32_t(3)); }); Value n3_54844 = get(R3_54806, NM(1283), SITE(81594)); Value dX_54845 = get(R3_54806, NM(1280), SITE(81595));
(void)({ const Value t120847 = ({ const Value t120846[] = {grit_54843, Value((0.34 * num(q2_54839)))}; call(css11_54810, undefined, t120846, uint32_t(2)); }); set(c2_54807, NM(49), t120847, SITE(81596)); t120847; });
(void)({ Value t120848 = Value(function(w8722, "", 1, {R3_54806}, 2)); Value t120849 = Value(function(w8723, "", 1, {R3_54806}, 2)); f8721(t120848, t120849, G.sanded_1203, c2_54807, K_54805, dX_54845, n3_54844, PX_54814, PY_54815, world_54816); });
(void)({ const Value t120851 = ({ const Value t120850[] = {grit_54843, Value((0.42 * num(q2_54839)))}; call(css11_54810, undefined, t120850, uint32_t(2)); }); set(c2_54807, NM(49), t120851, SITE(81597)); t120851; });
Value some2_54847 = Value(function(w8724, "some2", 1, {world_54816}, 2));
(void)({ Value t120852 = Value(function(w8725, "", 1, {R3_54806}, 2)); f8721(t120852, Value(function(w8726, "", 1, {R3_54806}, 2)), some2_54847, c2_54807, K_54805, dX_54845, n3_54844, PX_54814, PY_54815, world_54816); });
(void)({ Value t120853 = Value(function(w8727, "", 1, {R3_54806}, 2)); f8721(t120853, Value(function(w8728, "", 1, {R3_54806}, 2)), some2_54847, c2_54807, K_54805, dX_54845, n3_54844, PX_54814, PY_54815, world_54816); });
}
(void)({ const Value t120856 = ({ const Value t120854[] = {({ const Value t120855[] = {snow2_54840, get(L2_54812, NM(38), SITE(81598)), Value(0.25)}; call(mixc14_54811, undefined, t120855, uint32_t(3)); }), Value((0.5 * num(q2_54839)))}; call(css11_54810, undefined, t120854, uint32_t(2)); }); set(c2_54807, NM(49), t120856, SITE(81599)); t120856; });
(void)({ const Value t120857 = c2_54807; invoke(t120857, NM(141), SITE(81600), nullptr, uint32_t(0)); });
for (Walk t120858(({ Arr* t120860 = array(2); spread(t120860, (truthy(get(K_54805, NM(393), SITE(81601))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t120860->push(listed({Value(28.4), Value(0.16)})); Value{t120860}; })); t120858.next();) { const Value t120859 = listOf(t120858.now()); Value z_54865 = element(t120859, 0.0); Value up6_54866 = element(t120859, 1.0);
{
double m3_54867 = ({ Value t120861 = get(K_54805, NM(166), SITE(81602)); (num(t120861) / num(add(z_54865, get(K_54805, NM(257), SITE(81603))))); });
{ double X_54868 = (std::floor((num(get(K_54805, NM(99), SITE(81604))) / 2.6)) * 2.6);
for (; ({ double t120863 = X_54868; less(Value(t120863), get(K_54805, NM(100), SITE(81605)), 0); }); (void)(X_54868 = (X_54868 + 2.6))) {
{
Value h4_54869 = ({ const Value t120864[] = {get(world_54816, NM(86), SITE(81606)), Value((2110.0 + double(i32(num(z_54865)) | i32(0.0)))), Value(Jround((X_54868 / 2.6)))}; call(G.hash_29, undefined, t120864, uint32_t(3)); });
(void)({ const Value t120865 = c2_54807; ({ const Value t120866[] = {({ const Value t120867[] = {Value(({ double t120869 = X_54868; (t120869 + (2.6 * num(({ const Value t120868[] = {get(world_54816, NM(86), SITE(81607)), Value((2112.0 + double(i32(num(z_54865)) | i32(0.0)))), Value(Jround((X_54868 / 2.6)))}; call(G.hash_29, undefined, t120868, uint32_t(3)); })))); })), z_54865}; call(PX_54814, undefined, t120867, uint32_t(2)); }), ({ const Value t120870[] = {({ Value t120873 = ({ const Value t120871 = world_54816; ({ const Value t120872[] = {Value(X_54868)}; invoke(t120871, NM(344), SITE(81608), t120872, uint32_t(1)); }); }); add(t120873, Value((num(up6_54866) * num(h4_54869)))); }), z_54865}; call(PY_54815, undefined, t120870, uint32_t(2)); }), Value(({ double t120874 = ((0.7 + (1.6 * num(h4_54869))) * m3_54867); (t120874 + ((num(smear_54818) * m3_54867) * 0.3)); })), Value(Jmax(0.8, ((num(up6_54866) * num(h4_54869)) * m3_54867)))}; invoke(t120865, NM(235), SITE(81609), t120866, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t120875 = c2_54807; invoke(t120875, NM(143), SITE(81610), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_54813, NM(645), SITE(81611)), Value(0.03), 1)) {
{
Value sand3_54870 = ({ const Value t120876 = L2_54812; ({ const Value t120877[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t120876, NM(237), SITE(81612), t120877, uint32_t(1)); }); }); Value z0_54871 = element(get(R3_54806, NM(1370), SITE(81613)), 0.0); double dz__54872 = (num(get(R3_54806, NM(1451), SITE(81614))) - 28.0); double cell3_54873 = 9.0;
(void)({ const Value t120878 = c2_54807; invoke(t120878, NM(141), SITE(81615), nullptr, uint32_t(0)); });
{ double e_54874 = 0.0;
for (; (e_54874 < 7.0); (e_54874 = (e_54874 + 1.0))) {
{
Value z_54875 = add(z0_54871, Value(((dz__54872 * (e_54874 + 0.5)) / 7.0))); double m3_54876 = ({ Value t120880 = get(K_54805, NM(166), SITE(81616)); (num(t120880) / num(add(z_54875, get(K_54805, NM(257), SITE(81617))))); }); double run9_54877 = ({ double t120882 = (num(get(self, NM(1173), SITE(81618))) * 0.22); (t120882 * (0.8 + (0.4 * num(({ const Value t120881[] = {Value(2.0), Value(e_54874)}; call(G.hash_29, undefined, t120881, uint32_t(2)); }))))); });
{ double i_54878 = std::floor((num(add(get(K_54805, NM(99), SITE(81619)), Value(run9_54877))) / cell3_54873));
for (; ({ double t120884 = i_54878; (t120884 <= (num(add(get(K_54805, NM(100), SITE(81620)), Value(run9_54877))) / cell3_54873)); }); (i_54878 = (i_54878 + 1.0))) {
{
double q2_54879 = ({ double t120886 = (num(({ const Value t120885[] = {get(world_54816, NM(86), SITE(81621)), Value((2120.0 + e_54874)), Value(i_54878)}; call(G.hash_29, undefined, t120885, uint32_t(3)); })) - 1.0); (t120886 + (0.85 * num(get(here3_54813, NM(645), SITE(81622))))); });
if ((q2_54879 < 0.0)) {
continue;
}
double X_54880 = ({ double t120888 = ((i_54878 * cell3_54873) - run9_54877); (t120888 + (cell3_54873 * num(({ const Value t120887[] = {get(world_54816, NM(86), SITE(81623)), Value((2131.0 + (7.0 * e_54874))), Value(i_54878)}; call(G.hash_29, undefined, t120887, uint32_t(3)); })))); }); double l_54881 = ((2.0 + (9.0 * q2_54879)) * (1.0 + (num(smear_54818) * 0.3))); Value x_54882 = ({ const Value t120889[] = {Value(X_54880), z_54875}; call(PX_54814, undefined, t120889, uint32_t(2)); }); Value y_54883 = ({ const Value t120890[] = {({ const Value t120891 = world_54816; ({ const Value t120892[] = {Value(X_54880)}; invoke(t120891, NM(344), SITE(81624), t120892, uint32_t(1)); }); }), z_54875}; call(PY_54815, undefined, t120890, uint32_t(2)); }); double t_54884 = Jmax(0.7, (((0.1 + (0.22 * q2_54879)) * m3_54876) * 0.5));
(void)({ const Value t120893 = c2_54807; ({ const Value t120894[] = {Value((num(x_54882) - (l_54881 * m3_54876))), y_54883}; invoke(t120893, NM(148), SITE(81625), t120894, uint32_t(2)); }); });
(void)({ const Value t120895 = c2_54807; ({ const Value t120896[] = {x_54882, Value((num(y_54883) - t_54884)), add(x_54882, Value(((l_54881 * m3_54876) * 0.6))), y_54883}; invoke(t120895, NM(329), SITE(81626), t120896, uint32_t(4)); }); });
(void)({ const Value t120897 = c2_54807; ({ const Value t120898[] = {x_54882, add(y_54883, Value((t_54884 * 0.8))), Value((num(x_54882) - (l_54881 * m3_54876))), y_54883}; invoke(t120897, NM(329), SITE(81627), t120898, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t120900 = ({ const Value t120899[] = {sand3_54870, Value((0.34 + (0.3 * num(get(here3_54813, NM(645), SITE(81628))))))}; call(css11_54810, undefined, t120899, uint32_t(2)); }); set(c2_54807, NM(49), t120900, SITE(81629)); t120900; });
(void)({ const Value t120901 = c2_54807; invoke(t120901, NM(143), SITE(81630), nullptr, uint32_t(0)); });
{ double i_54885 = 0.0;
for (; (i_54885 < 5.0); (i_54885 = (i_54885 + 1.0))) {
{
double G15_54886 = (50.0 + (35.0 * num(({ const Value t120903[] = {Value(43.0), Value(i_54885)}; call(G.hash_29, undefined, t120903, uint32_t(2)); })))); const Value t120907 = listOf(({ const Value t120904[] = {({ const Value t120905[] = {Value(42.0), Value(i_54885)}; call(G.hash_29, undefined, t120905, uint32_t(2)); }), Value(G15_54886), ({ Value t120906 = get(self, NM(64), SITE(81631)); add(t120906, get(self, NM(1173), SITE(81632))); })}; call(G.pass_1316, undefined, t120904, uint32_t(3)); })); Value d_54887 = element(t120907, 0.0); Value j_54888 = element(t120907, 1.0); double X_54889 = (num(d_54887) - (G15_54886 * 0.35)); Value z_54890 = add(z0_54871, Value((dz__54872 * num(({ const Value t120908[] = {Value(41.0), Value(i_54885), j_54888}; call(G.hash_29, undefined, t120908, uint32_t(3)); }))))); double m3_54891 = ({ Value t120909 = get(K_54805, NM(166), SITE(81633)); (num(t120909) / num(add(z_54890, get(K_54805, NM(257), SITE(81634))))); }); Value q2_54892 = ({ const Value t120910[] = {Value(44.0), Value(i_54885), j_54888}; call(G.hash_29, undefined, t120910, uint32_t(3)); });
(void)({ Value t120915 = ({ const Value t120911[] = {add(get(self, NM(64), SITE(81635)), Value(X_54889)), z_54890}; call(PX_54814, undefined, t120911, uint32_t(2)); }); Value t120916 = ({ const Value t120912[] = {({ Value t120913 = add(get(here3_54813, NM(344), SITE(81636)), Value(0.15)); add(t120913, Value((0.2 * num(q2_54892)))); }), z_54890}; call(PY_54815, undefined, t120912, uint32_t(2)); }); double t120917 = ((5.0 + (10.0 * num(q2_54892))) * m3_54891); double t120918 = ((0.3 + (0.4 * num(({ const Value t120914[] = {Value(45.0), Value(i_54885), j_54888}; call(G.hash_29, undefined, t120914, uint32_t(3)); })))) * m3_54891); f1710(c2_54807, t120915, t120916, Value(t120917), Value(t120918), sand3_54870, Value((0.42 * num(get(here3_54813, NM(645), SITE(81637)))))); });
}
} }
}
}
(void)({ const Value t120919 = self; ({ const Value t120920[] = {K_54805, R3_54806}; invoke(t120919, NM(2759), SITE(81638), t120920, uint32_t(2)); }); });
(void)({ const Value t120921 = self; ({ const Value t120922[] = {K_54805, R3_54806}; invoke(t120921, NM(220), SITE(81639), t120922, uint32_t(2)); }); });
return undefined;
}
// constructor 48048
Value w8763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55504 = c[0]; Value k_55505 = c[1]; 
(void)({ const Value t121966 = x_55504; set(self, NM(0), t121966, SITE(82494)); t121966; });
(void)({ const Value t121967 = k_55505; set(self, NM(117), t121967, SITE(82495)); t121967; });
(void)({ const bool t121968 = less(k_55505, Value(74.0), 1); set(self, NM(811), Value(t121968), SITE(82496)); t121968; });
return self;
}
// function 48492
Value w8810(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55710 = c.fn->held_()[0];  Value p2_55712 = c[0]; 
(void)({ const Value t122415 = p2_55712; ({ const Value t122416[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t122417 = p2_55712; ({ const Value t122418[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(6526)}), listed({Value(0.6), TX(6527)}), listed({Value(1.0), TX(6528)})}; invoke(t122417, NM(201), SITE(82771), t122418, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t122415, NM(108), SITE(82772), t122416, uint32_t(7)); }); });
(void)({ const Value t122419 = p2_55712; ({ const Value t122420[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5232)}; invoke(t122419, NM(108), SITE(82773), t122420, uint32_t(5)); }); });
(void)({ const Value t122421 = p2_55712; ({ const Value t122422[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1618), Value(1.0), Value(0.02)}; invoke(t122421, NM(108), SITE(82774), t122422, uint32_t(7)); }); });
{ double n3_55713 = 0.0;
for (; (n3_55713 < 5.0); (n3_55713 = (n3_55713 + 1.0))) {
(void)({ const Value t122424 = p2_55712; ({ const Value t122425[] = {listed({listed({Value(0.17), Value((0.48 + (n3_55713 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_55713 * 0.024)))})}), G.BLACK5_1341, Value(0.007)}; invoke(t122424, NM(168), SITE(82775), t122425, uint32_t(3)); }); });
} }
(void)({ const Value t122426 = p2_55712; ({ const Value t122427[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1607), Value(1.0), Value(0.02)}; invoke(t122426, NM(108), SITE(82776), t122427, uint32_t(7)); }); });
(void)({ const Value t122428 = p2_55712; ({ const Value t122429[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1611), Value(1.0), Value(0.05)}; invoke(t122428, NM(108), SITE(82777), t122429, uint32_t(7)); }); });
(void)({ const Value t122430 = p2_55712; ({ const Value t122431[] = {Value(0.47), Value(0.56), Value(0.13), TX(1610)}; invoke(t122430, NM(94), SITE(82778), t122431, uint32_t(4)); }); });
(void)({ const Value t122432 = p2_55712; ({ const Value t122433[] = {Value(0.47), Value(0.56), Value(0.1), TX(6493), Value(0.0)}; invoke(t122432, NM(94), SITE(82779), t122433, uint32_t(5)); }); });
(void)({ const Value t122434 = p2_55712; ({ const Value t122435[] = {Value(0.47), Value(0.56), Value(function(w8811, "", 1, {}, 2)), Value((truthy(get(s2_55710, NM(81), SITE(82781))) ? (num(get(s2_55710, NM(104), SITE(82780))) * 41.0) : 0.4))}; invoke(t122434, NM(410), SITE(82782), t122435, uint32_t(4)); }); });
(void)({ const Value t122436 = p2_55712; ({ const Value t122437[] = {Value(0.95), Value(0.5), Value(0.045), TX(326)}; invoke(t122436, NM(94), SITE(82783), t122437, uint32_t(4)); }); });
(void)({ const Value t122438 = p2_55712; ({ const Value t122439[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t122440 = get(s2_55710, NM(550), SITE(82784)); !t122440.none() ? t122440 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t122441 = get(s2_55710, NM(550), SITE(82785)); !t122441.none() ? t122441 : Value(0.6); }))))) * 0.035)))})}), G.RED4_1342, Value(0.008)}; invoke(t122438, NM(168), SITE(82786), t122439, uint32_t(3)); }); });
return undefined;
}
// basket 48725
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value p_55819 = c[0]; Value t122814 = c[1]; if (t122814.undef()) t122814 = Value(object()); Value s2_55820 = t122814; 
(void)({ const Value t122815 = p_55819; ({ const Value t122816[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t122815, NM(289), SITE(82983), t122816, uint32_t(3)); }); });
(void)({ const Value t122817 = p_55819; ({ const Value t122818[] = {TX(6599), ({ const Value t122819 = p_55819; ({ const Value t122820[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(6600)}), listed({Value(1.0), TX(6601)})}; invoke(t122819, NM(201), SITE(82984), t122820, uint32_t(6)); }); })}; invoke(t122817, NM(766), SITE(82985), t122818, uint32_t(2)); }); });
{ double n3_55821 = 0.0;
for (; (n3_55821 < 9.0); (n3_55821 = (n3_55821 + 1.0))) {
(void)({ const Value t122822 = p_55819; ({ const Value t122823[] = {listed({listed({Value((0.06 + (n3_55821 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_55821 * 0.078))), Value(0.15)})}), TX(6602), Value(0.01)}; invoke(t122822, NM(168), SITE(82986), t122823, uint32_t(3)); }); });
} }
(void)({ const Value t122824 = p_55819; ({ const Value t122825[] = {TX(6603), TX(6604), Value(0.0)}; invoke(t122824, NM(766), SITE(82987), t122825, uint32_t(3)); }); });
if (truthy(get(s2_55820, NM(212), SITE(82988)))) {
{
(void)({ const Value t122826 = p_55819; ({ const Value t122827[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1338, Value(0.025)}; invoke(t122826, NM(168), SITE(82989), t122827, uint32_t(3)); }); });
(void)({ const Value t122828 = p_55819; ({ const Value t122829[] = {Value(0.68), Value(0.66), Value(function(w8841, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t122828, NM(410), SITE(82990), t122829, uint32_t(4)); }); });
(void)({ const Value t122830 = p_55819; ({ const Value t122831[] = {TX(6605), Value(0.68), Value(0.665), Value(0.085), TX(6606)}; invoke(t122830, NM(104), SITE(82991), t122831, uint32_t(5)); }); });
(void)({ const Value t122832 = p_55819; ({ const Value t122833[] = {TX(3597), Value(0.68), Value(0.575), Value(0.085), TX(6606)}; invoke(t122832, NM(104), SITE(82992), t122833, uint32_t(5)); }); });
}
}
if (truthy(get(s2_55820, NM(359), SITE(82993)))) {
{
(void)({ const Value t122834 = p_55819; ({ const Value t122835[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1338, Value(0.025)}; invoke(t122834, NM(168), SITE(82994), t122835, uint32_t(3)); }); });
(void)({ const Value t122836 = p_55819; ({ const Value t122837[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(6546)}; invoke(t122836, NM(108), SITE(82995), t122837, uint32_t(5)); }); });
(void)({ const Value t122838 = p_55819; ({ const Value t122839[] = {element(get(s2_55820, NM(359), SITE(82996)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3427)}; invoke(t122838, NM(104), SITE(82997), t122839, uint32_t(5)); }); });
(void)({ const Value t122840 = p_55819; ({ const Value t122841[] = {element(get(s2_55820, NM(359), SITE(82998)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3745)}; invoke(t122840, NM(104), SITE(82999), t122841, uint32_t(5)); }); });
}
}
return undefined;
}
// function 49204
Value w8915(const Call& c) { (void)c;     Value p3_56025 = c[0]; 
(void)({ const Value t123316 = p3_56025; ({ const Value t123317[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5460), Value(0.05)}; invoke(t123316, NM(168), SITE(83275), t123317, uint32_t(3)); }); });
(void)({ const Value t123318 = p3_56025; ({ const Value t123319[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1618)}; invoke(t123318, NM(108), SITE(83276), t123319, uint32_t(5)); }); });
(void)({ const Value t123320 = p3_56025; ({ const Value t123321[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t123320, NM(288), SITE(83277), t123321, uint32_t(5)); }); });
return undefined;
}
// den 51276
Value w9005(const Call& c) { (void)c;     Value k_56447 = c[0]; Value v_56448 = c[1]; Value c2_56449 = c[2]; 
return (less(k_56447, Value(0.0), 1) ? ({ const Value t124132 = v_56448; ({ const Value t124133[] = {Value(function(w9006, "", 2, {c2_56449, k_56447}, 2))}; invoke(t124132, NM(41), SITE(83828), t124133, uint32_t(1)); }); }) : v_56448);
}
// seen2 51544
bool f9025(Value q2_56576, Value tall2_56577, Value tan_56572) { 
double top2_56578 = (-9.0);
{ double p_56579 = 50.0;
for (; ({ double t124431 = p_56579; (t124431 < (num(q2_56576) - 1.0)); }); (void)(p_56579 = (p_56579 * 1.05))) {
(void)(top2_56578 = ({ double t124433 = top2_56578; Jmax(t124433, num(({ const Value t124432[] = {Value(p_56579)}; call(tan_56572, undefined, t124432, uint32_t(1)); }))); }));
} }
return ({ Value t124436 = ({ const Value t124434[] = {q2_56576}; call(tan_56572, undefined, t124434, uint32_t(1)); }); less(t124436, Value(({ double t124435 = top2_56578; (t124435 - ((0.06 * num(tall2_56577)) / num(q2_56576))); })), 3); });
}
// function 51590
Value w9029(const Call& c) { (void)c;   const double X_56597 = num(c.fn->held_()[0]); const double half5_56601 = num(c.fn->held_()[1]);  Value b2_56603 = c[0]; 
return Value((less(get(b2_56603, NM(183), SITE(84109)), Value(1300.0), 0) && ({ double t124493 = std::fabs((num(get(b2_56603, NM(64), SITE(84110))) - X_56597)); less(Value(t124493), add(get(b2_56603, NM(321), SITE(84111)), Value(half5_56601)), 0); })));
}
// function 56666
Value w9127(const Call& c) { (void)c;   const double N8_57298 = num(c.fn->held_()[0]); const Value i_57289 = c.fn->held_()[1]; const double z1_57296 = num(c.fn->held_()[2]); const Value K_57288 = c.fn->held_()[3]; const Value s0_57295 = c.fn->held_()[4]; const double dir_57291 = num(c.fn->held_()[5]);  Value __57307 = c[0]; Value e_57308 = c[1]; 
return f9126((num(e_57308) / N8_57298), i_57289, z1_57296, K_57288, s0_57295, dir_57291);
}
// r 56908
Value w9162(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57465 = c.fn->held_()[0]; const Value e_57491 = c.fn->held_()[1];  Value n3_57497 = c[0]; 
return ({ const Value t126670[] = {get(i_57465, NM(86), SITE(85377)), e_57491, n3_57497}; call(G.hash_29, undefined, t126670, uint32_t(3)); });
}
// function 57313
Value w9217(const Call& c) { (void)c;     Value R3_57736 = c[0]; 
return Value((truthy(get(R3_57736, NM(2707), SITE(85766))) ? 1.0 : 0.0));
}
// function 58055
Value w9291(const Call& c) { (void)c;   const Value K_58017 = c.fn->held_()[0]; const Value q2_58018 = c.fn->held_()[1];  Value X_58023 = c[0]; 
return ({ const Value t127798 = get(K_58017, NM(63), SITE(86082)); ({ const Value t127799[] = {X_58023, get(q2_58018, NM(88), SITE(86083))}; invoke(t127798, NM(6), SITE(86084), t127799, uint32_t(2)); }); });
}
// solar 59611
Value w9417(const Call& c) { Globals& G = *now_; (void)c;     Value K_58631 = c[0]; Value i_58632 = c[1]; Value T4_58633 = c[2]; 
const Value t129224 = K_58631; needObject(t129224); Value c2_58634 = get(t129224, NM(110), SITE(86898)); Value css11_58635 = get(t129224, NM(198), SITE(86899)); Value L2_58636 = get(t129224, NM(154), SITE(86900)); Value sun_58637 = get(L2_58636, NM(230), SITE(86901));
(void)({ const double t129225 = 0.8; set(get(K_58631, NM(110), SITE(86902)), NM(144), Value(t129225), SITE(86903)); t129225; });
{ double j_58638 = 0.0;
for (; (j_58638 < 3.0); (j_58638 = (j_58638 + 1.0))) {
{
Value x_58639 = ({ const Value t129227 = K_58631; ({ const Value t129228[] = {({ Value t129232 = ({ Value t129229 = get(i_58632, NM(64), SITE(86904)); add(t129229, Value(((j_58638 - 1.0) * 900.0))); }); add(t129232, Value((200.0 * num(({ const Value t129230 = T4_58633; ({ const Value t129231[] = {Value(j_58638)}; invoke(t129230, NM(108), SITE(86905), t129231, uint32_t(1)); }); }))))); }), get(i_58632, NM(88), SITE(86906))}; invoke(t129227, NM(268), SITE(86907), t129228, uint32_t(2)); }); }); Value P14_58640 = ({ const Value t129233[] = {K_58631, x_58639, get(T4_58633, NM(33), SITE(86908)), Value((num(get(T4_58633, NM(200), SITE(86909))) * 1.5)), get(T4_58633, NM(204), SITE(86910))}; call(G.pen4_1730, undefined, t129233, uint32_t(5)); });
(void)({ const Value t129237 = ({ const Value t129234[] = {({ const Value t129235 = K_58631; ({ const Value t129236[] = {get(L2_58636, NM(246), SITE(86911)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L2_58636, NM(231), SITE(86912)))))}; invoke(t129235, NM(199), SITE(86913), t129236, uint32_t(3)); }); }), Value(0.7)}; call(css11_58635, undefined, t129234, uint32_t(2)); }); set(c2_58634, NM(49), t129237, SITE(86914)); t129237; });
{ double e_58641 = 0.0;
for (; (e_58641 < 26.0); (e_58641 = (e_58641 + 1.0))) {
{
double a2_58642 = ((e_58641 - 12.5) * 22.0);
(void)({ const Value t129239 = c2_58634; ({ const Value t129240[] = {({ const Value t129241 = P14_58640; ({ const Value t129242[] = {Value(a2_58642)}; invoke(t129241, NM(90), SITE(86915), t129242, uint32_t(1)); }); }), ({ const Value t129243 = P14_58640; ({ const Value t129244[] = {Value(((-1.0) - (6.0 * num(({ const Value t129245[] = {Value(e_58641), Value(3.0)}; call(G.hash_29, undefined, t129245, uint32_t(2)); })))))}; invoke(t129243, NM(207), SITE(86916), t129244, uint32_t(1)); }); }), Value((15.0 * num(get(P14_58640, NM(200), SITE(86917))))), Value(1.1)}; invoke(t129239, NM(243), SITE(86918), t129240, uint32_t(4)); }); });
}
} }
(void)({ const Value t129246 = P14_58640; ({ const Value t129247[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t129248 = T4_58633; ({ const Value t129249[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t129248, NM(206), SITE(86919), t129249, uint32_t(1)); }); })}; invoke(t129246, NM(211), SITE(86920), t129247, uint32_t(2)); }); });
(void)({ const Value t129250 = P14_58640; ({ const Value t129251[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_58637, Value(0.2), 1) ? ({ const Value t129252[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_58637))))}; call(css11_58635, undefined, t129252, uint32_t(2)); }) : ({ const Value t129253 = T4_58633; ({ const Value t129254[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t129253, NM(206), SITE(86921), t129254, uint32_t(1)); }); }))}; invoke(t129250, NM(212), SITE(86922), t129251, uint32_t(5)); }); });
if (less(sun_58637, Value(0.2), 1)) {
(void)({ const Value t129255[] = {K_58631, x_58639, ({ const Value t129256 = P14_58640; ({ const Value t129257[] = {Value(131.0)}; invoke(t129256, NM(207), SITE(86923), t129257, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_58637)))}; call(G.glow_1731, undefined, t129255, uint32_t(6)); });
}
(void)({ const Value t129258 = T4_58633; ({ const Value t129259[] = {Value(({ double t129262 = ((j_58638 - 1.0) * 900.0); (t129262 + (200.0 * num(({ const Value t129260 = T4_58633; ({ const Value t129261[] = {Value(j_58638)}; invoke(t129260, NM(108), SITE(86924), t129261, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t129258, NM(1079), SITE(86925), t129259, uint32_t(2)); }); });
}
} }
return undefined;
}
// cross 60131
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K_58995 = c[0]; Value q2_58996 = c[1]; Value T4_58997 = c[2]; 
Value P14_58998 = ({ const Value t130482[] = {K_58995, q2_58996, T4_58997}; call(G.straight_1767, undefined, t130482, uint32_t(3)); }); Value w_58999 = ({ const Value t130483 = T4_58997; ({ const Value t130484[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t130483, NM(143), SITE(87755), t130484, uint32_t(1)); }); });
(void)({ const Value t130485 = P14_58998; ({ const Value t130486[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_58999}; invoke(t130485, NM(212), SITE(87756), t130486, uint32_t(5)); }); });
(void)({ const Value t130487 = P14_58998; ({ const Value t130488[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_58999}; invoke(t130487, NM(212), SITE(87757), t130488, uint32_t(5)); }); });
for (Walk t130489(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t130489.next();) { const Value t130490 = listOf(t130489.now()); Value a2_59000 = element(t130490, 0.0); Value b_59001 = element(t130490, 1.0); Value col_59002 = element(t130490, 2.0);
(void)({ const Value t130491 = P14_58998; ({ const Value t130492[] = {a2_59000, b_59001, Value(0.07), ({ const Value t130493 = T4_58997; ({ const Value t130494[] = {col_59002}; invoke(t130493, NM(143), SITE(87758), t130494, uint32_t(1)); }); })}; invoke(t130491, NM(215), SITE(87759), t130492, uint32_t(4)); }); });
}
return undefined;
}
// Y 60492
Value w9509(const Call& c) { (void)c;   const Value P14_59147 = c.fn->held_()[0];  Value b_59157 = c[0]; 
return ({ const Value t130932 = P14_59147; ({ const Value t130933[] = {add(b_59157, Value(0.2))}; invoke(t130932, NM(207), SITE(88062), t130933, uint32_t(1)); }); });
}
// group5 60596
Value w9536(const Call& c) { (void)c;     Value l_59291 = c[0]; 
return ({ const Value t131098 = global(NM(2), SITE(88121)); ({ const Value t131099[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {l_59291})}; invoke(t131098, NM(406), SITE(88122), t131099, uint32_t(2)); }); });
}
// strat 61895
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value u_59508 = c[0]; 
if (less(u_59508, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_59509 = 1.0;
for (; ({ double t131441 = i_59509; less(Value(t131441), lengthOf(G.WAY2_1854, SITE(88349)), 0); }); (i_59509 = (i_59509 + 1.0))) {
if (less(u_59508, element(({ Value t131442 = G.WAY2_1854; element(t131442, i_59509); }), 0.0), 3)) {
{
const Value t131444 = listOf(({ Value t131443 = G.WAY2_1854; element(t131443, (i_59509 - 1.0)); })); Value a2_59510 = element(t131444, 0.0); Value h4_59511 = element(t131444, 1.0); const Value t131446 = listOf(({ Value t131445 = G.WAY2_1854; element(t131445, i_59509); })); Value b_59512 = element(t131446, 0.0); Value g_59513 = element(t131446, 1.0);
return ({ const Value t131447[] = {g_59513, h4_59511, Value(({ double t131448 = (num(u_59508) - num(b_59512)); (t131448 / (num(a2_59510) - num(b_59512))); }))}; call(G.mix_26, undefined, t131447, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// petroglyphs 64102
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value K_60754 = c[0]; Value q2_60755 = c[1]; Value T4_60756 = c[2]; 
Value P14_60757 = f92(K_60754, T4_60756, undefined);
(void)({ const Value t134644 = P14_60757; ({ const Value t134645[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t134644, NM(211), SITE(90290), t134645, uint32_t(2)); }); });
Value c2_60758 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_60759 = Jmax(1.0, (0.09 * num(get(T4_60756, NM(200), SITE(90291)))));
(void)({ const Value t134646 = P14_60757; ({ const Value t134647[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_60758, Value(w_60759)}; invoke(t134646, NM(213), SITE(90292), t134647, uint32_t(3)); }); });
Value s2_60760 = Value(array());
{ double e_60761 = 0.0;
for (; (e_60761 < 18.0); (e_60761 = (e_60761 + 1.0))) {
(void)({ const Value t134649 = s2_60760; ({ const Value t134650[] = {listed({Value((0.1 + (({ double t134651 = std::cos((e_60761 * 0.62)); (t134651 * e_60761); }) * 0.035))), Value((2.1 + (({ double t134652 = std::sin((e_60761 * 0.62)); (t134652 * e_60761); }) * 0.035)))})}; invoke(t134649, NM(5), SITE(90293), t134650, uint32_t(1)); }); });
} }
(void)({ const Value t134653 = P14_60757; ({ const Value t134654[] = {listed({s2_60760}), c2_60758, Value(w_60759)}; invoke(t134653, NM(213), SITE(90294), t134654, uint32_t(3)); }); });
if (truthy(({ const Value t134655[] = {K_60754}; call(G.out5_1902, undefined, t134655, uint32_t(1)); }))) {
(void)({ const Value t134656[] = {K_60754, q2_60755, Value((-5.0)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t134656, uint32_t(4)); });
}
return undefined;
}
// leafpeepers 64512
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K_60994 = c[0]; Value q2_60995 = c[1]; Value T4_60996 = c[2]; 
(void)({ const Value t135246[] = {K_60994, q2_60995, Value((-4.0)), TX(2042), Value(4.8), ({ Value t135247 = G.PAINT2_1909; element(t135247, Jmod(std::fabs(num(get(q2_60995, NM(92), SITE(90652)))), 7.0)); })}; call(G.lying2_1910, undefined, t135246, uint32_t(6)); });
(void)({ const Value t135248[] = {K_60994, q2_60995, Value(0.4), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t135248, uint32_t(4)); });
(void)({ const Value t135249[] = {K_60994, q2_60995, Value(2.0), made(SHAPE(3), {TX(949), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t135249, uint32_t(5)); });
(void)({ const Value t135250[] = {K_60994, q2_60995, Value(3.4), made(SHAPE(1593), {Value((-1.0)), TX(613), Value(3.0)}), Value(2.0)}; call(G.one4_1905, undefined, t135250, uint32_t(5)); });
return undefined;
}
// baboons 66974
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K_62273 = c[0]; Value q2_62274 = c[1]; Value T4_62275 = c[2]; 
Value n3_62276 = ({ const Value t137960[] = {T4_62275, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1999, undefined, t137960, uint32_t(4)); }); Value P14_62277 = ({ const Value t137961[] = {K_62273, q2_62274, T4_62275}; call(G.straight2_1998, undefined, t137961, uint32_t(3)); });
if (less(({ const Value t137962 = T4_62275; ({ const Value t137963[] = {Value(6.0)}; invoke(t137962, NM(108), SITE(92184), t137963, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t137964 = P14_62277; ({ const Value t137965[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t137966 = T4_62275; ({ const Value t137967[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t137966, NM(143), SITE(92185), t137967, uint32_t(1)); }); })}; invoke(t137964, NM(211), SITE(92186), t137965, uint32_t(2)); }); });
}
{ Box* j_62278 = box(Value(0.0));
for (bool t137968 = false;; t137968 = true) { if (t137968) { j_62278 = box(j_62278->v); (j_62278->v = Value((num(j_62278->v) + 1.0)));
 } if (!less(j_62278->v, n3_62276, 0)) break;
{
bool sit2_62280 = less(f10124(1.0, T4_62275, j_62278), Value(0.6), 0); Value X_62281 = ({ Value t137971 = ({ Value t137970 = get(q2_62274, NM(64), SITE(92187)); add(t137970, Value((({ Value t137969 = j_62278->v; (num(t137969) - (num(n3_62276) / 2.0)); }) * 1.7))); }); add(t137971, f10124(2.0, T4_62275, j_62278)); }); Value z_62282 = ({ Value t137972 = get(q2_62274, NM(88), SITE(92188)); add(t137972, Value((1.6 * (num(f10124(3.0, T4_62275, j_62278)) - 0.4)))); });
if (sit2_62280) {
(void)({ const Value t137973 = K_62273; ({ const Value t137974[] = {TX(1140), X_62281, z_62282, made(SHAPE(1629), {Value((less(f10124(4.0, T4_62275, j_62278), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10124(5.0, T4_62275, j_62278), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t137975 = (num(get(K_62273, NM(105), SITE(92189))) * 0.8); (t137975 + (num(j_62278->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t137973, NM(926), SITE(92190), t137974, uint32_t(4)); }); });
} else {
{
double u_62284 = Jmod(num(({ double t137976 = (num(get(K_62273, NM(105), SITE(92191))) / 24.0); add(Value(t137976), f10124(4.0, T4_62275, j_62278)); })), 2.0); double go4_62285 = (((u_62284 < 1.0) ? u_62284 : (2.0 - u_62284)) * 16.0);
(void)({ const Value t137977 = K_62273; ({ const Value t137978[] = {TX(1139), Value((num(add(X_62281, Value(go4_62285))) - 8.0)), z_62282, made(SHAPE(1630), {Value(((u_62284 < 1.0) ? 1.0 : (-1.0))), Value(go4_62285), Value((less(f10124(5.0, T4_62275, j_62278), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t137977, NM(926), SITE(92192), t137978, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// oryxes 67051
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K_62348 = c[0]; Value q2_62349 = c[1]; Value T4_62350 = c[2]; 
if (less(({ const Value t138101 = T4_62350; ({ const Value t138102[] = {Value(2.0)}; invoke(t138101, NM(108), SITE(92271), t138102, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2529(K_62348, q2_62349, T4_62350, TX(7474), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t138104 = ({ const Value t138103[] = {T4_62350, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_1999, undefined, t138103, uint32_t(4)); }); f2527(K_62348, q2_62349, T4_62350, TX(7474), t138104, 22.0, made(SHAPE(1638), {Value(0.1)})); });
}
return undefined;
}
// function 69113
Value w10363(const Call& c) { (void)c;   const Value P14_63436 = c.fn->held_()[0]; const Value S37_63435 = c.fn->held_()[1]; const Value K_63438 = c.fn->held_()[2];   
(void)({ const Value t141483 = P14_63436; ({ const Value t141484[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_63435, NM(596), SITE(94500))}; invoke(t141483, NM(212), SITE(94501), t141484, uint32_t(5)); }); });
{ double e_63439 = 0.0;
for (; (e_63439 < 3.0); (e_63439 = (e_63439 + 1.0))) {
(void)({ const Value t141486 = K_63438; ({ const Value t141487[] = {({ Value t141488 = add(get(S37_63435, NM(90), SITE(94502)), Value(0.5)); add(t141488, Value((e_63439 * 0.62))); }), Value((num(get(S37_63435, NM(88), SITE(94503))) - 0.1)), ({ Obj* t141489 = object(5); copyInto(t141489, ({ const Value t141490 = K_63438; ({ const Value t141491[] = {Value(double(i32(num(({ Value t141492 = get(S37_63435, NM(92), SITE(94504)); add(t141492, Value(e_63439)); }))) & i32(1023.0)))}; invoke(t141490, NM(330), SITE(94505), t141491, uint32_t(1)); }); })); t141489->put(NM(95), TX(856)); t141489->put(NM(517), TX(918)); t141489->put(NM(96), Value((truthy(double(i32(e_63439) & i32(1.0))) ? 1.0 : (-1.0)))); t141489->put(NM(10), (truthy(e_63439) ? TX(613) : ({ 0.0; undefined; }))); Value{t141489}; })}; invoke(t141486, NM(107), SITE(94506), t141487, uint32_t(3)); }); });
} }
(void)({ const Value t141493 = S37_63435; ({ const Value t141494[] = {Value((-1.3)), made(SHAPE(1671), {Value((-0.2)), TX(615), Value(1.0)}), Value(5.0)}; invoke(t141493, NM(107), SITE(94507), t141494, uint32_t(3)); }); });
return undefined;
}
// area 69437
Value w10405(const Call& c) { (void)c;   const Value c2_63566 = c.fn->held_()[0]; const Value X_63567 = c.fn->held_()[1]; const Value Y_63568 = c.fn->held_()[2]; const Value ink_63564 = c.fn->held_()[3]; const Value x_63561 = c.fn->held_()[4]; const Value m3_63563 = c.fn->held_()[5]; const Value dir_63565 = c.fn->held_()[6]; const Value y_63562 = c.fn->held_()[7];  Value l_63571 = c[0]; Value f3_63572 = c[1]; Value t141879 = c[2]; if (t141879.undef()) t141879 = Value(true); Value s2_63573 = t141879; 
(void)({ const Value t141880 = c2_63566; invoke(t141880, NM(141), SITE(94731), nullptr, uint32_t(0)); });
{ double i_63574 = 0.0;
for (; ({ double t141882 = i_63574; less(Value(t141882), lengthOf(l_63571, SITE(94732)), 0); }); (i_63574 = (i_63574 + 1.0))) {
(void)({ const Value t141883 = c2_63566; const Value t141884 = element(t141883, (truthy(i_63574) ? TX(89) : TX(90))); ({ const Value t141885[] = {f10403(element(element(l_63571, i_63574), 0.0), x_63561, m3_63563, dir_63565), Value(f10404(element(element(l_63571, i_63574), 1.0), y_63562, m3_63563))}; call(t141884, t141883, t141885, uint32_t(2)); }); });
} }
(void)({ const Value t141886 = c2_63566; invoke(t141886, NM(146), SITE(94733), nullptr, uint32_t(0)); });
if (truthy(f3_63572)) {
{
(void)({ const Value t141887 = f3_63572; set(c2_63566, NM(49), t141887, SITE(94734)); t141887; });
(void)({ const Value t141888 = c2_63566; invoke(t141888, NM(143), SITE(94735), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63573)) {
{
(void)({ const Value t141889 = ink_63564; set(c2_63566, NM(140), t141889, SITE(94736)); t141889; });
(void)({ const Value t141890 = c2_63566; invoke(t141890, NM(145), SITE(94737), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// B3 71962
Value w10566(const Call& c) { (void)c;     Value w_64844 = c[0]; Value d_64845 = c[1]; Value h4_64846 = c[2]; Value m3_64847 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_64844, d_64845, h4_64846}), m3_64847});
}
// H6 72953
Value f10611(Value X_65143, Value K_65136, Value i_65137) { 
return ({ const Value t146251 = get(K_65136, NM(63), SITE(97520)); ({ const Value t146252[] = {X_65143, get(i_65137, NM(88), SITE(97521))}; invoke(t146251, NM(6), SITE(97522), t146252, uint32_t(2)); }); });
}
Value w10611(const Call& c) { (void)c; const Value K_65136 = c.fn->held_()[0]; const Value i_65137 = c.fn->held_()[1]; return Value(f10611(c[0], K_65136, i_65137)); }
// rainbow 73007
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65181 = c[0]; Value i_65182 = c[1]; Value T4_65183 = c[2]; 
const Value t146367 = T4_65183; needObject(t146367); Value r_65184 = get(t146367, NM(108), SITE(97577)); Value P14_65185 = ({ const Value t146368[] = {K_65181, T4_65183, Value((less(({ const Value t146369[] = {Value(1.0)}; call(r_65184, undefined, t146369, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2148, undefined, t146368, uint32_t(4)); }); const Value t146370 = K_65181; needObject(t146370); Value L2_65186 = get(t146370, NM(154), SITE(97578)); double rows3_65187 = 6.0; Value PAL_65188 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_65189 = Value(array());
(void)({ const Value t146371 = P14_65185; ({ const Value t146372[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t146373 = T4_65183; ({ const Value t146374[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t146373, NM(206), SITE(97579), t146374, uint32_t(1)); }); })}; invoke(t146371, NM(461), SITE(97580), t146372, uint32_t(2)); }); });
{ Box* y_65190 = box(Value((rows3_65187 - 1.0)));
for (bool t146375 = false;; t146375 = true) { if (t146375) { y_65190 = box(y_65190->v); (y_65190->v = Value((num(y_65190->v) - 1.0)));
 } if (!less(y_65190->v, Value(0.0), 3)) break;
{
double w_65191 = (38.0 - (num(y_65190->v) * 4.6));
{ Box* a2_65192 = box(Value(((-w_65191) + (2.0 * num(({ const Value t146379[] = {add(y_65190->v, Value(2.0))}; call(r_65184, undefined, t146379, uint32_t(1)); }))))));
for (bool t146378 = false;; t146378 = true) { if (t146378) { a2_65192 = box(a2_65192->v); (void)(a2_65192->v = ({ Value t146377 = a2_65192->v; add(t146377, Value((5.4 + (1.8 * num(({ const Value t146376[] = {get(i_65182, NM(86), SITE(97581)), y_65190->v, Value(double(i32(num(a2_65192->v)) | i32(0.0)))}; call(G.hash_29, undefined, t146376, uint32_t(3)); })))))); }));
 } if (!less(a2_65192->v, Value((w_65191 - 4.0)), 0)) break;
{
double b_65194 = (({ double t146380 = (num(y_65190->v) * 4.1); (t146380 + (0.8 * num(f10616(1.0, i_65182, y_65190, a2_65192)))); }) - 1.0); double ww_65195 = (4.4 + (1.4 * num(f10616(2.0, i_65182, y_65190, a2_65192)))); double h4_65196 = (less(f10616(3.0, i_65182, y_65190, a2_65192), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t146381 = P14_65185; ({ const Value t146382[] = {a2_65192->v, Value(b_65194), Value(ww_65195), Value(h4_65196), ({ const Value t146383 = T4_65183; ({ const Value t146384[] = {element(PAL_65188, double(i32((num(f10616(4.0, i_65182, y_65190, a2_65192)) * 9.0)) | i32(0.0)))}; invoke(t146383, NM(206), SITE(97582), t146384, uint32_t(1)); }); })}; invoke(t146381, NM(212), SITE(97583), t146382, uint32_t(5)); }); });
if (less(f10616(5.0, i_65182, y_65190, a2_65192), Value(0.6), 0)) {
(void)({ const Value t146385 = P14_65185; ({ const Value t146386[] = {listed({listed({Value((num(a2_65192->v) - 0.4)), Value(((b_65194 + h4_65196) - 0.1))}), listed({add(a2_65192->v, Value(0.5)), Value(((b_65194 + h4_65196) + 1.3))}), listed({Value((num(add(a2_65192->v, Value(ww_65195))) - 0.5)), Value(((b_65194 + h4_65196) + 1.3))}), listed({add(add(a2_65192->v, Value(ww_65195)), Value(0.4)), Value(((b_65194 + h4_65196) - 0.1))})}), ({ const Value t146387 = T4_65183; ({ const Value t146388[] = {({ Value t146389 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t146389, double(i32((num(f10616(6.0, i_65182, y_65190, a2_65192)) * 3.0)) | i32(0.0))); })}; invoke(t146387, NM(206), SITE(97584), t146388, uint32_t(1)); }); })}; invoke(t146385, NM(211), SITE(97585), t146386, uint32_t(2)); }); });
} else {
(void)({ const Value t146390 = P14_65185; ({ const Value t146391[] = {Value((num(a2_65192->v) - 0.1)), Value((b_65194 + h4_65196)), Value((ww_65195 + 0.2)), Value(0.4), ({ const Value t146392 = T4_65183; ({ const Value t146393[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t146392, NM(206), SITE(97586), t146393, uint32_t(1)); }); })}; invoke(t146390, NM(212), SITE(97587), t146391, uint32_t(5)); }); });
}
(void)({ const Value t146394 = P14_65185; ({ const Value t146395[] = {add(a2_65192->v, Value(0.6)), Value(((b_65194 + 0.5) + ((h4_65196 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t146396[] = {K_65181, f10616(7.0, i_65182, y_65190, a2_65192), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146396, uint32_t(3)); })}; invoke(t146394, NM(212), SITE(97588), t146395, uint32_t(5)); }); });
(void)({ const Value t146397 = P14_65185; ({ const Value t146398[] = {Value((num(add(a2_65192->v, Value(ww_65195))) - 1.8)), Value((b_65194 + 0.5)), Value(1.0), Value(((h4_65196 > 4.0) ? 1.2 : 1.9)), ({ const Value t146399[] = {K_65181, f10616(8.0, i_65182, y_65190, a2_65192), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146399, uint32_t(3)); })}; invoke(t146397, NM(212), SITE(97589), t146398, uint32_t(5)); }); });
if (less(f10616(9.0, i_65182, y_65190, a2_65192), Value(0.16), 0)) {
(void)({ const Value t146400 = P14_65185; ({ const Value t146401[] = {({ const Value t146402[] = {Value(double(i32((num(a2_65192->v) * 3.0)) | i32(0.0))), add(add(a2_65192->v, Value(ww_65195)), Value(0.6)), Value((b_65194 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2092, undefined, t146402, uint32_t(7)); }), ({ const Value t146403 = T4_65183; ({ const Value t146404[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t146403, NM(206), SITE(97590), t146404, uint32_t(1)); }); })}; invoke(t146400, NM(211), SITE(97591), t146401, uint32_t(2)); }); });
}
if (less(f10616(10.0, i_65182, y_65190, a2_65192), Value(0.3), 0)) {
(void)({ const Value t146405 = l_65189; ({ const Value t146406[] = {listed({add(a2_65192->v, Value((ww_65195 * 0.5))), Value(((b_65194 + h4_65196) - 0.4))})}; invoke(t146405, NM(5), SITE(97592), t146406, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t146407 = P14_65185; ({ const Value t146408[] = {listed({listed({listed({Value(((-3.0) + (num(y_65190->v) * 0.8))), Value(((num(y_65190->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_65190->v) * 0.8))), Value(((num(y_65190->v) * 4.1) + 2.1))})})}), ({ const Value t146409 = T4_65183; ({ const Value t146410[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t146409, NM(206), SITE(97593), t146410, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_65183, NM(200), SITE(97594))))))}; invoke(t146407, NM(213), SITE(97595), t146408, uint32_t(3)); }); });
}
} }
if (less(get(L2_65186, NM(189), SITE(97596)), Value(0.01), 1)) {
(void)({ const Value t146411[] = {K_65181, P14_65185, l_65189, G.WARM12_2145, Value(0.9), Value(2.4)}; call(G.lampRow_2128, undefined, t146411, uint32_t(6)); });
}
return undefined;
}
// coralruins 74793
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value K_66258 = c[0]; Value i_66259 = c[1]; Value T4_66260 = c[2]; 
const Value t149460 = T4_66260; needObject(t149460); Value r_66261 = get(t149460, NM(108), SITE(99406)); Value P14_66262 = ({ const Value t149461[] = {K_66258, T4_66260, ({ const Value t149462[] = {T4_66260}; call(G.flip_2189, undefined, t149462, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t149461, uint32_t(4)); }); Value st4_66263 = ({ const Value t149463 = T4_66260; ({ const Value t149464[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t149463, NM(206), SITE(99407), t149464, uint32_t(1)); }); }); Value dk_66264 = ({ const Value t149465 = K_66258; ({ const Value t149466[] = {({ const Value t149467 = K_66258; ({ const Value t149468[] = {G.BLACK13_2183, get(get(K_66258, NM(154), SITE(99408)), NM(63), SITE(99409)), Value(0.5)}; invoke(t149467, NM(199), SITE(99410), t149468, uint32_t(3)); }); }), Value(0.8)}; invoke(t149465, NM(198), SITE(99411), t149466, uint32_t(2)); }); });
(void)({ const Value t149469 = P14_66262; ({ const Value t149470[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_66263}; invoke(t149469, NM(211), SITE(99412), t149470, uint32_t(2)); }); });
for (Walk t149471(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t149471.next();) { const Value t149472 = listOf(t149471.now()); Value a2_66265 = element(t149472, 0.0); Value w_66266 = element(t149472, 1.0); Value h4_66267 = element(t149472, 2.0);
(void)({ const Value t149473 = P14_66262; ({ const Value t149474[] = {listed({listed({Value((num(a2_66265) - num(w_66266))), Value(0.0)}), listed({Value((num(a2_66265) - num(w_66266))), Value((num(h4_66267) - num(w_66266)))}), listed({Value((num(a2_66265) - (num(w_66266) * 0.7))), Value((num(h4_66267) - (num(w_66266) * 0.3)))}), listed({a2_66265, h4_66267}), listed({add(a2_66265, Value((num(w_66266) * 0.7))), Value((num(h4_66267) - (num(w_66266) * 0.3)))}), listed({add(a2_66265, w_66266), Value((num(h4_66267) - num(w_66266)))}), listed({add(a2_66265, w_66266), Value(0.0)})}), dk_66264}; invoke(t149473, NM(211), SITE(99413), t149474, uint32_t(2)); }); });
}
(void)({ const Value t149475 = P14_66262; ({ const Value t149476[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_66263}; invoke(t149475, NM(212), SITE(99414), t149476, uint32_t(5)); }); });
{ double e_66268 = 0.0;
for (; (e_66268 < 3.0); (e_66268 = (e_66268 + 1.0))) {
(void)({ const Value t149478 = P14_66262; ({ const Value t149479[] = {Value(20.7), Value((5.0 + (e_66268 * 0.8))), Value(0.2), ({ const Value t149480 = T4_66260; ({ const Value t149481[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t149480, NM(206), SITE(99415), t149481, uint32_t(1)); }); })}; invoke(t149478, NM(215), SITE(99416), t149479, uint32_t(4)); }); });
} }
(void)({ const Value t149482 = P14_66262; ({ const Value t149483[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_66263}; invoke(t149482, NM(211), SITE(99417), t149483, uint32_t(2)); }); });
for (Walk t149484(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t149484.next();) { const Value t149485 = listOf(t149484.now()); Value a2_66269 = element(t149485, 0.0); Value b_66270 = element(t149485, 1.0); Value w_66271 = element(t149485, 2.0);
(void)({ const Value t149486 = P14_66262; ({ const Value t149487[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_66269, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_66269, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_66269, b_66270})})}), ({ const Value t149488 = T4_66260; ({ const Value t149489[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t149488, NM(206), SITE(99418), t149489, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_66271) * num(get(P14_66262, NM(200), SITE(99419))))))}; invoke(t149486, NM(213), SITE(99420), t149487, uint32_t(3)); }); });
}
(void)({ double t149493 = ({ Value t149490 = get(i_66259, NM(64), SITE(99421)); (num(t149490) - (num(get(P14_66262, NM(96), SITE(99422))) * 11.0)); }); Value t149494 = add(get(i_66259, NM(88), SITE(99423)), Value(0.4)); double t149495 = double(i32(num(get(i_66259, NM(86), SITE(99424)))) & i32(7.0)); Value t149496 = get(T4_66260, NM(206), SITE(99425)); Value t149497 = ({ 0.0; undefined; }); f2526(K_66258, TX(7506), Value(t149493), t149494, Value(12.0), Value(t149495), t149496, t149497, ({ const Value t149491 = P14_66262; ({ const Value t149492[] = {Value(3.4)}; invoke(t149491, NM(207), SITE(99426), t149492, uint32_t(1)); }); })); });
{ double e_66272 = 0.0;
for (; (e_66272 < 6.0); (e_66272 = (e_66272 + 1.0))) {
(void)({ const Value t149499 = P14_66262; ({ const Value t149500[] = {({ const Value t149501[] = {({ Value t149502 = get(i_66259, NM(86), SITE(99427)); add(t149502, Value(e_66272)); }), Value(((-18.0) + (e_66272 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2092, undefined, t149501, uint32_t(7)); }), ({ const Value t149503 = T4_66260; ({ const Value t149504[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t149503, NM(206), SITE(99428), t149504, uint32_t(1)); }); }), Value(false)}; invoke(t149499, NM(211), SITE(99429), t149500, uint32_t(3)); }); });
} }
(void)({ r_66261; undefined; });
return undefined;
}
// dry 75585
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value d_66711 = c[0]; 
return Value(((0.3 * num(({ const Value t150510[] = {d_66711}; call(G.green2_2220, undefined, t150510, uint32_t(1)); }))) - 0.12));
}
// function 76594
Value w10883(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66780 = c.fn->held_()[0]; const Value r_66783 = c.fn->held_()[1];   
{ double e_66784 = 0.0;
for (; (e_66784 < 4.0); (e_66784 = (e_66784 + 1.0))) {
(void)({ double t150651 = ((-1.3) + (e_66784 * 0.86)); double t150652 = (0.36 + (0.14 * num(({ const Value t150648[] = {Value((20.0 + e_66784))}; call(r_66783, undefined, t150648, uint32_t(1)); })))); Value t150653 = ({ Value t150650 = G.FRUITS_2251; element(t150650, Jmod(double(i32(num(({ double t150649 = (e_66784 * 3.0); add(Value(t150649), get(S37_66780, NM(92), SITE(100110))); }))) & i32(63.0)), 7.0)); }); f2588(S37_66780, t150651, 0.51, 0.8, t150652, t150653, 4.0, (e_66784 * 7.0)); });
} }
{ double e_66785 = 0.0;
for (; (e_66785 < 3.0); (e_66785 = (e_66785 + 1.0))) {
{
(void)f2590(S37_66780, ((-1.3) + (e_66785 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t150657 = ((-1.3) + (e_66785 * 0.86)); Value t150658 = ({ Value t150656 = G.FRUITS_2251; element(t150656, Jmod(double(i32(num(({ double t150655 = ((e_66785 * 2.0) + 1.0); add(Value(t150655), get(S37_66780, NM(92), SITE(100111))); }))) & i32(63.0)), 7.0)); }); f2588(S37_66780, t150657, 0.22, 0.58, 0.2, t150658, 4.0, ((e_66785 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// greens 76606
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66786 = c[0]; 
const Value t150659 = S37_66786; needObject(t150659); Value P14_66787 = get(t150659, NM(614), SITE(100112)); Value mat5_66788 = get(t150659, NM(206), SITE(100113)); Value K_66789 = get(t150659, NM(968), SITE(100114));
(void)({ const Value t150660 = P14_66787; ({ const Value t150661[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t150662[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_66788, undefined, t150662, uint32_t(1)); })}; invoke(t150660, NM(211), SITE(100115), t150661, uint32_t(2)); }); });
(void)({ const Value t150663 = S37_66786; ({ const Value t150664[] = {Value(function(w10885, "", 0, {S37_66786, K_66789}, 2))}; invoke(t150663, NM(1015), SITE(100116), t150664, uint32_t(1)); }); });
(void)({ const Value t150665[] = {S37_66786, listed({Value((-0.4))})}; call(G.buyers2_2255, undefined, t150665, uint32_t(2)); });
return undefined;
}
// slashpine 77962
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67202 = c[0]; 
Value bark2_67203 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_67204 = listed({bark2_67203}); double n3_67205 = 8.0;
{ double i_67207 = 0.0;
for (; (i_67207 < n3_67205); (i_67207 = (i_67207 + 1.0))) {
{
double u_67208 = (i_67207 / (n3_67205 - 1.0)); double y_67209 = (0.58 + (0.38 * u_67208)); double d_67210 = (truthy(double(i32(i_67207) & i32(1.0))) ? 1.0 : (-1.0)); double w_67211 = ((0.17 - (0.11 * u_67208)) * (0.6 + (0.6 * num(({ const Value t151546[] = {s2_67202, Value(i_67207)}; call(G.hash_29, undefined, t151546, uint32_t(2)); })))));
(void)({ const Value t151547 = m3_67204; ({ const Value t151548[] = {({ const Value t151549[] = {Value(0.0), Value((y_67209 - 0.03)), Value(((d_67210 * w_67211) * 0.8)), Value((y_67209 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2089, undefined, t151549, uint32_t(6)); })}; invoke(t151547, NM(5), SITE(100632), t151548, uint32_t(1)); }); });
(void)({ const Value t151550 = m3_67204; ({ const Value t151551[] = {({ const Value t151552[] = {Value(({ double t151553 = (num(s2_67202) * 17.0); (t151553 + i_67207); })), Value((d_67210 * w_67211)), Value((y_67209 + 0.03)), Value((0.085 - (0.03 * u_67208))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t151552, uint32_t(7)); })}; invoke(t151550, NM(5), SITE(100633), t151551, uint32_t(1)); }); });
}
} }
(void)({ const Value t151554 = m3_67204; ({ const Value t151555[] = {({ const Value t151556[] = {Value((num(s2_67202) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t151556, uint32_t(7)); })}; invoke(t151554, NM(5), SITE(100634), t151555, uint32_t(1)); }); });
Value g_67206 = ({ const Value t151557[] = {m3_67204}; call(G.many3_2088, undefined, t151557, uint32_t(1)); });
(void)({ const Value t151558 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_67206, NM(195), t151558, SITE(100635)); t151558; });
(void)({ const double t151559 = 16.0; set(g_67206, NM(1402), Value(t151559), SITE(100636)); t151559; });
(void)({ const Value t151560 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_67206, NM(312), t151560, SITE(100637)); t151560; });
return g_67206;
}
// condo 78449
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_67302 = c[0]; Value i_67303 = c[1]; Value T4_67304 = c[2]; 
const Value t151709 = T4_67304; needObject(t151709); Value r_67305 = get(t151709, NM(108), SITE(100680)); Value P14_67306 = ({ const Value t151710[] = {K_67302, i_67303, T4_67304}; call(G.begin_2315, undefined, t151710, uint32_t(3)); }); Value mat5_67307 = ({ const Value t151711[] = {K_67302}; call(G.near6_2075, undefined, t151711, uint32_t(1)); }); double fl_67308 = (7.0 + double(i32((num(({ const Value t151712[] = {Value(1.0)}; call(r_67305, undefined, t151712, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_67309 = 3.2; double w_67310 = (24.0 + (12.0 * num(({ const Value t151713[] = {Value(2.0)}; call(r_67305, undefined, t151713, uint32_t(1)); })))); Value wall4_67311 = ({ const Value t151714[] = {({ Value t151716 = G.PASTEL_2308; element(t151716, double(i32((num(({ const Value t151715[] = {Value(3.0)}; call(r_67305, undefined, t151715, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_67307, undefined, t151714, uint32_t(1)); }); Value band5_67312 = ({ const Value t151717[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_67307, undefined, t151717, uint32_t(1)); }); double top2_67313 = (4.0 + (fl_67308 * H6_67309)); double a2_67314 = ((-w_67310) / 2.0);
(void)({ const Value t151718 = P14_67306; ({ const Value t151719[] = {Value(a2_67314), Value(0.0), Value(w_67310), Value(top2_67313), wall4_67311}; invoke(t151718, NM(212), SITE(100681), t151719, uint32_t(5)); }); });
(void)({ const Value t151720 = P14_67306; ({ const Value t151721[] = {Value((a2_67314 - 1.0)), Value(0.0), Value((w_67310 + 2.0)), Value(3.6), ({ const Value t151722[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_67307, undefined, t151722, uint32_t(1)); })}; invoke(t151720, NM(212), SITE(100682), t151721, uint32_t(5)); }); });
(void)({ const Value t151723 = P14_67306; ({ const Value t151724[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t151725 = K_67302; ({ const Value t151726[] = {({ const Value t151727 = K_67302; ({ const Value t151728[] = {({ const Value t151729 = get(K_67302, NM(154), SITE(100683)); ({ const Value t151730[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t151729, NM(237), SITE(100684), t151730, uint32_t(1)); }); }), G.WARM14_2305, Value((0.75 * num(get(get(K_67302, NM(154), SITE(100685)), NM(189), SITE(100686)))))}; invoke(t151727, NM(199), SITE(100687), t151728, uint32_t(3)); }); })}; invoke(t151725, NM(198), SITE(100688), t151726, uint32_t(1)); }); })}; invoke(t151723, NM(212), SITE(100689), t151724, uint32_t(5)); }); });
{ double e_67315 = 0.0;
for (; (e_67315 < fl_67308); (e_67315 = (e_67315 + 1.0))) {
{
double y_67316 = (4.0 + (e_67315 * H6_67309));
{ double q2_67317 = 0.0;
for (; (q2_67317 < 4.0); (q2_67317 = (q2_67317 + 1.0))) {
{
double x_67318 = ((a2_67314 + 1.0) + ((q2_67317 * (w_67310 - 2.0)) / 4.0)); double W8_67319 = (((w_67310 - 2.0) / 4.0) - 1.0);
(void)({ const Value t151733 = P14_67306; ({ const Value t151734[] = {Value(x_67318), Value((y_67316 + 0.1)), Value(W8_67319), Value(2.3), ({ const Value t151735[] = {K_67302, ({ const Value t151736[] = {get(i_67303, NM(86), SITE(100690)), Value(e_67315), Value(q2_67317)}; call(G.hash_29, undefined, t151736, uint32_t(3)); })}; call(G.pane3_2077, undefined, t151735, uint32_t(2)); }), Value(false)}; invoke(t151733, NM(212), SITE(100691), t151734, uint32_t(6)); }); });
}
} }
(void)({ const Value t151737 = P14_67306; ({ const Value t151738[] = {Value((a2_67314 - 0.8)), Value((y_67316 - 0.16)), Value((w_67310 + 1.6)), Value(0.3), band5_67312}; invoke(t151737, NM(212), SITE(100692), t151738, uint32_t(5)); }); });
if (less(get(P14_67306, NM(200), SITE(100693)), Value(3.0), 1)) {
(void)({ const Value t151739 = P14_67306; ({ const Value t151740[] = {listed({listed({listed({Value((a2_67314 - 0.7)), Value((y_67316 + 0.9))}), listed({Value(((a2_67314 + w_67310) + 0.7)), Value((y_67316 + 0.9))})})}), ({ const Value t151741 = K_67302; ({ const Value t151742[] = {get(K_67302, NM(204), SITE(100694)), Value(0.5)}; invoke(t151741, NM(198), SITE(100695), t151742, uint32_t(2)); }); }), Value(0.7)}; invoke(t151739, NM(213), SITE(100696), t151740, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t151743 = P14_67306; ({ const Value t151744[] = {Value((a2_67314 + (w_67310 * 0.3))), Value(top2_67313), Value((w_67310 * 0.4)), Value(3.4), wall4_67311}; invoke(t151743, NM(212), SITE(100697), t151744, uint32_t(5)); }); });
(void)({ const Value t151745 = P14_67306; ({ const Value t151746[] = {Value((a2_67314 - 0.5)), Value((top2_67313 - 0.1)), Value((w_67310 + 1.0)), Value(0.7), band5_67312}; invoke(t151745, NM(212), SITE(100698), t151746, uint32_t(5)); }); });
if (less(({ const Value t151747[] = {Value(4.0)}; call(r_67305, undefined, t151747, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t151748[] = {K_67302, P14_67306, ({ Value t151749 = listed({TX(7740), TX(7741), TX(7742), TX(7743)}); element(t151749, Jmod(num(get(i_67303, NM(86), SITE(100699))), 4.0)); }), Value(0.0), Value((top2_67313 + 1.0)), Value(1.5), ({ const Value t151750 = K_67302; ({ const Value t151751[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t151753 = G.NEON3_2073; element(t151753, ({ Value t151752 = G.TUBES_2310; element(t151752, Jmod(num(get(i_67303, NM(86), SITE(100700))), 7.0)); })); }), get(get(K_67302, NM(154), SITE(100701)), NM(189), SITE(100702))}; invoke(t151750, NM(199), SITE(100703), t151751, uint32_t(3)); }); })}; call(G.neonText2_2081, undefined, t151748, uint32_t(7)); });
}
(void)({ const Value t151754[] = {K_67302, P14_67306, listed({listed({Value(a2_67314), Value((top2_67313 + 0.6))}), listed({Value((a2_67314 + w_67310)), Value((top2_67313 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2128, undefined, t151754, uint32_t(4)); });
for (Walk t151755(listed({listed({Value((a2_67314 - 5.0)), Value(9.0)}), listed({Value((a2_67314 - 2.4)), Value(7.4)}), listed({Value(((a2_67314 + w_67310) + 3.0)), Value(8.6)})})); t151755.next();) { const Value t151756 = listOf(t151755.now()); Value x_67320 = element(t151756, 0.0); Value h4_67321 = element(t151756, 1.0);
(void)({ double t151758 = double(i32(num(add(get(i_67303, NM(86), SITE(100704)), x_67320))) | i32(0.0)); f2823(K_67302, P14_67306, x_67320, h4_67321, Value(t151758), ({ const Value t151757[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_67307, undefined, t151757, uint32_t(1)); }), undefined); });
}
return undefined;
}
// cranes 79830
Value w11162(const Call& c) { (void)c;     Value K_68323 = c[0]; Value q2_68324 = c[1]; Value T4_68325 = c[2]; 
double n3_68326 = (2.0 + double(i32((num(({ const Value t154968 = T4_68325; ({ const Value t154969[] = {Value(1.0)}; invoke(t154968, NM(108), SITE(102698), t154969, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_68327 = 0.0;
for (; (j_68327 < n3_68326); (j_68327 = (j_68327 + 1.0))) {
(void)({ const Value t154971 = K_68323; ({ const Value t154972[] = {TX(7847), ({ Value t154975 = ({ Value t154973 = get(q2_68324, NM(64), SITE(102699)); add(t154973, Value((j_68327 * 1.7))); }); add(t154975, Value((0.4 * std::sin(({ double t154974 = (num(get(K_68323, NM(105), SITE(102700))) * 0.25); (t154974 + j_68327); }))))); }), ({ Value t154976 = get(q2_68324, NM(88), SITE(102701)); add(t154976, Value((0.6 * j_68327))); }), made(SHAPE(1529), {Value((less(({ const Value t154977 = T4_68325; ({ const Value t154978[] = {Value(2.0)}; invoke(t154977, NM(108), SITE(102702), t154978, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7848)})}; invoke(t154971, NM(926), SITE(102703), t154972, uint32_t(4)); }); });
} }
if (less(({ const Value t154979 = T4_68325; ({ const Value t154980[] = {Value(5.0)}; invoke(t154979, NM(108), SITE(102704), t154980, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t154981 = K_68323; ({ const Value t154982[] = {TX(553), add(get(q2_68324, NM(64), SITE(102705)), Value(0.8)), Value((num(get(q2_68324, NM(88), SITE(102706))) - 0.3)), made(SHAPE(1724), {Value(1.0), TX(1157), Value(0.5)})}; invoke(t154981, NM(926), SITE(102707), t154982, uint32_t(4)); }); });
}
return undefined;
}
// shade 80163
Value w11181(const Call& c) { (void)c;      
return undefined;
}
// bayway 80351
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value X_68515 = c[0]; Value z_68516 = c[1]; Value base9_68517 = c[2]; Value k_68518 = c[3]; Value sd_68519 = c[4]; Value w_68520 = c[5]; Value land_68521 = c[6]; 
Value d_68522 = ({ const Value t155488 = land_68521; ({ const Value t155489[] = {X_68515, z_68516}; invoke(t155488, NM(278), SITE(103069), t155489, uint32_t(2)); }); }); Value n3_68523 = ({ const Value t155490[] = {sd_68519, k_68518, X_68515, z_68516}; call(G.roll3_2390, undefined, t155490, uint32_t(4)); });
(void)({ const Value t155491 = land_68521; ({ const Value t155492[] = {X_68515, Value(1000000000.0), Value(0.0)}; invoke(t155491, NM(318), SITE(103070), t155492, uint32_t(3)); }); });
Value end_68524 = ({ const Value t155493[] = {land_68521, X_68515, Value((46.0 + (34.0 * num(({ const Value t155494[] = {({ const Value t155495[] = {sd_68519, Value(1621.0), Value((num(X_68515) / 520.0))}; call(G.noise_30, undefined, t155495, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t155494, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2392, undefined, t155493, uint32_t(4)); });
if (less(z_68516, add(end_68524, Value(14.0)), 0)) {
{
Value h4_68525 = ({ const Value t155496[] = {({ Value t155499 = ({ const Value t155497[] = {Value((num(base9_68517) - 0.5)), Value(Jmax(1.3, (num(base9_68517) - 3.2))), ({ const Value t155498[] = {z_68516, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t155498, uint32_t(3)); })}; call(G.mix_26, undefined, t155497, uint32_t(3)); }); add(t155499, Value((0.12 * num(n3_68523)))); }), Value((-5.0)), ({ const Value t155500[] = {z_68516, Value((num(end_68524) - 4.0)), add(end_68524, Value(14.0))}; call(G.ease_28, undefined, t155500, uint32_t(3)); })}; call(G.mix_26, undefined, t155496, uint32_t(3)); });
return (less(d_68522, Value(0.0), 1) ? Value(Jmin(num(h4_68525), (num(base9_68517) - num(d_68522)))) : h4_68525);
}
}
return Value(((less(z_68516, Value(1500.0), 1) && less(({ const Value t155501[] = {sd_68519, add(k_68518, Value(200.0)), Value((num(X_68515) / ((num(z_68516) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t155501, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_68516))) : (-8.0)));
}
// function 81997
Value w11320(const Call& c) { (void)c;     const Value t158151 = listOf(c[0]); Value x_69361 = element(t158151, 0.0); Value y_69362 = element(t158151, 1.0); 
return f11318(x_69361, y_69362);
}
// function 83292
Value w11440(const Call& c) { (void)c;     Value e_69873 = c[0]; 
return Value(less(get(e_69873, NM(189), SITE(105191)), Value(0.3), 1));
}
// function 83336
Value w11442(const Call& c) { (void)c;     Value e_69875 = c[0]; 
return Value((less(get(e_69875, NM(308), SITE(105192)), Value(110.0), 1) && less(get(e_69875, NM(308), SITE(105193)), Value(300.0), 0)));
}
// crates 84553
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70329 = c[0]; Value w_70330 = c[1]; Value h4_70331 = c[2]; Value sd_70332 = c[3]; 
double W8_70333 = 6.1; double H6_70334 = 2.6;
{ double x_70335 = ((-num(w_70330)) / 2.0); double i_70336 = 0.0;
for (; ({ double t160208 = x_70335; (t160208 < ((num(w_70330) / 2.0) - W8_70333)); }); (void)(x_70335 = (x_70335 + (W8_70333 + 0.3))), (i_70336 = (i_70336 + 1.0))) {
{
double n3_70337 = (1.0 + std::floor(((num(({ const Value t160209[] = {sd_70332, Value(i_70336)}; call(G.hash_29, undefined, t160209, uint32_t(2)); })) * num(h4_70331)) / H6_70334)));
{ double j_70338 = 0.0;
for (; (j_70338 < n3_70337); (j_70338 = (j_70338 + 1.0))) {
{
Value q2_70339 = ({ Value t160212 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t160212, double(i32((num(({ const Value t160211[] = {sd_70332, Value(i_70336), Value(j_70338)}; call(G.hash_29, undefined, t160211, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t160213 = B12_70329; ({ const Value t160214[] = {Value(x_70335), Value((j_70338 * H6_70334)), Value(W8_70333), Value((H6_70334 - 0.1)), q2_70339}; invoke(t160213, NM(212), SITE(105671), t160214, uint32_t(5)); }); });
{ double e_70340 = 1.0;
for (; (e_70340 < 5.0); (e_70340 = (e_70340 + 1.0))) {
(void)({ const Value t160216 = B12_70329; ({ const Value t160217[] = {listed({listed({Value(({ double t160218 = x_70335; (t160218 + ((e_70340 * W8_70333) / 5.0)); })), Value(((j_70338 * H6_70334) + 0.3))}), listed({Value(({ double t160219 = x_70335; (t160219 + ((e_70340 * W8_70333) / 5.0)); })), Value((((j_70338 * H6_70334) + H6_70334) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t160216, NM(204), SITE(105672), t160217, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// nameAt 84657
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value l_70429 = c[0]; Value n3_70430 = c[1]; 
double b_70431 = std::floor((num(n3_70430) / 22.0)); double p_70432 = (num(n3_70430) - (b_70431 * 22.0)); double u_70433 = ((p_70432 < 11.0) ? 0.0 : 1.0); double at14_70434 = (1.0 + std::floor((10.0 * num(({ const Value t160378[] = {Value(7910.0), Value(b_70431), Value(u_70433)}; call(G.hash_29, undefined, t160378, uint32_t(3)); }))))); double off3_70435 = std::floor((11.0 * num(({ const Value t160379[] = {Value(7911.0), Value(b_70431), Value(u_70433)}; call(G.hash_29, undefined, t160379, uint32_t(3)); }))));
return element(l_70429, ((u_70433 * 11.0) + Jmod((((p_70432 - (u_70433 * 11.0)) * at14_70434) + off3_70435), 11.0)));
}
// hallPlace 85487
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value w_70853 = c[0]; Value h4_70854 = c[1]; 
return ({ const Value t161409[] = {w_70853, add(TX(511), Value(Jround(num(get(h4_70854, NM(75), SITE(106309)))))), Value(function(w11666, "", 0, {h4_70854, w_70853}, 2))}; call(G.remember_2582, undefined, t161409, uint32_t(3)); });
}
// KIOSK 85884
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70893 = c[0]; Value w_70894 = c[1]; Value h4_70895 = c[2]; Value sd_70896 = c[3]; 
Value q2_70897 = ({ Value t161448 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t161448, Jmod(num(sd_70896), 3.0)); });
(void)({ const Value t161449 = B12_70893; ({ const Value t161450[] = {Value(((-num(w_70894)) / 2.0)), Value(0.0), w_70894, Value(1.1), q2_70897}; invoke(t161449, NM(212), SITE(106360), t161450, uint32_t(5)); }); });
(void)({ const Value t161451 = B12_70893; ({ const Value t161452[] = {Value((((-num(w_70894)) / 2.0) + 0.1)), Value(1.1), Value((num(w_70894) - 0.2)), Value(1.2), ({ const Value t161453 = B12_70893; ({ const Value t161454[] = {G.WARM17_2519, Value(0.95), Value(0.4)}; invoke(t161453, NM(81), SITE(106361), t161454, uint32_t(3)); }); }), Value(0.5)}; invoke(t161451, NM(212), SITE(106362), t161452, uint32_t(6)); }); });
(void)({ const Value t161455 = B12_70893; ({ const Value t161456[] = {listed({listed({Value((((-num(w_70894)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_70894)) / 2.0)), Value(2.9)}), listed({Value((num(w_70894) / 2.0)), Value(2.9)}), listed({Value(((num(w_70894) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2526, 2.0)}; invoke(t161455, NM(211), SITE(106363), t161456, uint32_t(2)); }); });
{ double i_70898 = 0.0;
for (; (i_70898 < 6.0); (i_70898 = (i_70898 + 1.0))) {
(void)({ const Value t161458 = B12_70893; ({ const Value t161459[] = {Value(({ double t161461 = (((-num(w_70894)) / 2.0) + 0.4); (t161461 + (({ double t161460 = i_70898; (t161460 * (num(w_70894) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t161462 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t161462, double(i32(num(add(Value(i_70898), sd_70896))) & i32(3.0))); })}; invoke(t161458, NM(215), SITE(106364), t161459, uint32_t(4)); }); });
} }
(void)({ const Value t161463 = B12_70893; ({ const Value t161464[] = {({ Value t161465 = listed({TX(6709), TX(8021), TX(6245)}); element(t161465, Jmod(num(sd_70896), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_70893, NM(97), SITE(106365))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t161463, NM(60), SITE(106366), t161464, uint32_t(5)); }); });
return undefined;
}
// function 88385
Value w11797(const Call& c) { (void)c;   const Value x_71280 = c.fn->held_()[0]; const double w_71281 = num(c.fn->held_()[1]);  Value __71283 = c[0]; Value e_71284 = c[1]; 
return listed({listed({Value((num(x_71280) - w_71281)), Value((0.6 + (num(e_71284) * 0.6)))}), listed({add(x_71280, Value(w_71281)), Value((0.6 + (num(e_71284) * 0.6)))})});
}
// add5 88687
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value name_71438 = c[0]; Value q2_71439 = c[1]; Value can5_71440 = c[2]; 
for (Walk t162833(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t162833.next();) { Value k_71441 = t162833.now();
if (equal(Value(kindOf(element(q2_71439, k_71441))), TX(88))) {
(void)({ const Value t162835 = ({ const Value t162834[] = {element(q2_71439, k_71441)}; call(G.P23_1717, undefined, t162834, uint32_t(1)); }); put(q2_71439, k_71441, t162835); t162835; });
}
}
(void)({ const Value t162837 = G.CARS_600; const Value t162838 = name_71438; Value t162836 = element(t162837, t162838); if (!truthy(t162836)) { t162836 = q2_71439; put(t162837, t162838, t162836); } t162836; });
(void)({ const Value t162840 = G.CAN_632; const Value t162841 = name_71438; Value t162839 = element(t162840, t162841); if (!truthy(t162839)) { t162839 = can5_71440; put(t162840, t162841, t162839); } t162839; });
return undefined;
}
// function 89063
Value w11839(const Call& c) { (void)c;   const Value T4_71610 = c.fn->held_()[0];  Value q2_71614 = c[0]; 
return ({ const Value t163447 = T4_71610; ({ const Value t163448[] = {q2_71614}; invoke(t163447, NM(614), SITE(107499), t163448, uint32_t(1)); }); });
}
// who 89295
Value w11861(const Call& c) { (void)c;     Value K_71690 = c[0]; Value X_71691 = c[1]; Value z_71692 = c[2]; Value o_71693 = c[3]; 
(void)({ const Value t163565 = o_71693; Value t163564 = get(t163565, NM(1), SITE(107590)); if (t163564.none()) { t163564 = Value(Jround(num(X_71691))); set(t163565, NM(1), t163564, SITE(107591)); } t163564; });
double m3_71694 = ({ Value t163566 = get(K_71690, NM(166), SITE(107592)); (num(t163566) / num(add(z_71692, get(K_71690, NM(257), SITE(107593))))); }); Value x_71695 = ({ const Value t163567 = K_71690; ({ const Value t163568[] = {X_71691, z_71692}; invoke(t163567, NM(268), SITE(107594), t163568, uint32_t(2)); }); });
if ((less(x_71695, Value((num(get(get(K_71690, NM(212), SITE(107595)), NM(0), SITE(107596))) - 30.0)), 0) || less(x_71695, add(get(K_71690, NM(272), SITE(107597)), Value(30.0)), 1))) {
return undefined;
}
Value y_71696 = add(({ const Value t163569 = K_71690; ({ const Value t163570[] = {(less(z_71692, Value(52.0), 0) ? ({ const Value t163571 = get(K_71690, NM(101), SITE(107598)); ({ const Value t163572[] = {X_71691}; invoke(t163571, NM(344), SITE(107599), t163572, uint32_t(1)); }); }) : ({ const Value t163573 = get(K_71690, NM(63), SITE(107600)); ({ const Value t163574[] = {X_71691, z_71692}; invoke(t163573, NM(6), SITE(107601), t163574, uint32_t(2)); }); })), z_71692}; invoke(t163569, NM(269), SITE(107602), t163570, uint32_t(2)); }); }), Value(1.0)); const Value t163575 = K_71690; needObject(t163575); Value c2_71697 = get(t163575, NM(110), SITE(107603)); Value L2_71698 = get(t163575, NM(154), SITE(107604));
if (less(get(L2_71698, NM(230), SITE(107605)), Value(0.05), 1)) {
(void)({ Value t163577 = add(x_71695, Value(((num(({ const Value t163576 = get(o_71693, NM(616), SITE(107606)); truthy(t163576) ? t163576 : Value(0.0); })) * m3_71694) * 0.3))); Value t163578 = Value(function(w11862, "", 1, {K_71690}, 2)); f60(c2_71697, t163577, y_71696, (0.42 * m3_71694), Value(Jmax(1.0, (0.06 * m3_71694))), t163578, (0.4 * num(get(L2_71698, NM(230), SITE(107607))))); });
}
(void)f3232(K_71690, x_71695, y_71696, m3_71694, o_71693);
return undefined;
}
// ropeway 89822
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_71872 = c[0]; Value i_71873 = c[1]; Value T4_71874 = c[2]; 
Value P14_71875 = ({ const Value t164070[] = {K_71872, i_71873, T4_71874}; call(G.begin2_2736, undefined, t164070, uint32_t(3)); }); Value mat5_71876 = ({ const Value t164071[] = {K_71872, T4_71874}; call(G.matOf_2753, undefined, t164071, uint32_t(2)); }); bool red_71877 = false; Value A3_71878 = listed({Value((-88.0)), Value(22.0)}); Value B12_71879 = listed({Value(92.0), Value(50.0)});
for (Walk t164072(listed({A3_71878, B12_71879})); t164072.next();) { const Value t164073 = listOf(t164072.now()); Value x_71881 = element(t164073, 0.0); Value h4_71882 = element(t164073, 1.0);
{
(void)({ const Value t164074 = P14_71875; ({ const Value t164075[] = {f3262(P14_71875, x_71881, 4.0, 2.0, h4_71882, 6.0), null, Value(1.0)}; invoke(t164074, NM(213), SITE(107879), t164075, uint32_t(3)); }); });
(void)({ const Value t164076 = P14_71875; ({ const Value t164077[] = {Value((num(x_71881) - 5.0)), h4_71882, Value(10.0), Value(2.4), ({ const Value t164078[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_71876, undefined, t164078, uint32_t(1)); })}; invoke(t164076, NM(212), SITE(107880), t164077, uint32_t(5)); }); });
(void)({ const Value t164079[] = {K_71872, P14_71875, x_71881, add(h4_71882, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_71881}; call(G.blinker_2754, undefined, t164079, uint32_t(7)); });
}
}

(void)({ const Value t164080 = P14_71875; ({ const Value t164081[] = {listed({({ const Value t164082 = global(NM(136), SITE(107881)); ({ const Value t164083[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w11893, "", 2, {A3_71878, B12_71879}, 2))}; invoke(t164082, NM(80), SITE(107882), t164083, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_71878, 0.0), add(element(A3_71878, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_71879, 0.0), add(element(B12_71879, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t164080, NM(213), SITE(107883), t164081, uint32_t(3)); }); });
for (Walk t164084(listed({Value(0.0), Value(1.0)})); t164084.next();) { Value o_71886 = t164084.now();
{
const Value t164087 = listOf(({ const Value t164085[] = {({ Value t164086 = get(K_71872, NM(105), SITE(107884)); add(t164086, Value((num(o_71886) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2739, undefined, t164085, uint32_t(3)); })); Value d_71887 = element(t164087, 0.0); const Value t164088 = listOf(f11892(add(Value(0.5), (truthy(o_71886) ? Value((-num(d_71887))) : d_71887)), A3_71878, B12_71879)); Value x_71888 = element(t164088, 0.0); Value y_71889 = element(t164088, 1.0); Value c2_71890 = get(K_71872, NM(110), SITE(107885));
(void)({ const Value t164089 = P14_71875; ({ const Value t164090[] = {listed({listed({listed({x_71888, y_71889}), listed({x_71888, Value((num(y_71889) - 3.4))})})}), null, Value(1.0)}; invoke(t164089, NM(213), SITE(107886), t164090, uint32_t(3)); }); });
(void)({ const Value t164091 = P14_71875; ({ const Value t164092[] = {listed({listed({Value((num(x_71888) - 4.0)), Value((num(y_71889) - 8.0))}), listed({Value((num(x_71888) - 4.4)), Value((num(y_71889) - 4.6))}), listed({Value((num(x_71888) - 3.6)), Value((num(y_71889) - 3.4)), x_71888, Value((num(y_71889) - 3.4))}), listed({add(x_71888, Value(3.6)), Value((num(y_71889) - 3.4)), add(x_71888, Value(4.4)), Value((num(y_71889) - 4.6))}), listed({add(x_71888, Value(4.0)), Value((num(y_71889) - 8.0))})}), ({ const Value t164093[] = {(red_71877 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_71876, undefined, t164093, uint32_t(1)); })}; invoke(t164091, NM(461), SITE(107887), t164092, uint32_t(2)); }); });
(void)({ const Value t164095 = ({ const Value t164094[] = {K_71872, Value((0.3 + (0.2 * num(o_71886))))}; call(G.pane3_2077, undefined, t164094, uint32_t(2)); }); set(c2_71890, NM(49), t164095, SITE(107888)); t164095; });
(void)({ const Value t164096 = c2_71890; ({ const Value t164097[] = {({ const Value t164098 = P14_71875; ({ const Value t164099[] = {Value((num(x_71888) - 3.4))}; invoke(t164098, NM(90), SITE(107889), t164099, uint32_t(1)); }); }), ({ const Value t164100 = P14_71875; ({ const Value t164101[] = {Value((num(y_71889) - 4.4))}; invoke(t164100, NM(207), SITE(107890), t164101, uint32_t(1)); }); }), Value((6.8 * num(get(P14_71875, NM(200), SITE(107891))))), Value((1.9 * num(get(P14_71875, NM(200), SITE(107892)))))}; invoke(t164096, NM(243), SITE(107893), t164097, uint32_t(4)); }); });
}
}
return undefined;
}
// dish 90023
Value w11910(const Call& c) { Globals& G = *now_; (void)c;     Value K_72024 = c[0]; Value q2_72025 = c[1]; Value T4_72026 = c[2]; 
Value P14_72027 = ({ const Value t164434[] = {K_72024, T4_72026}; call(G.small7_2737, undefined, t164434, uint32_t(2)); }); Value mat5_72028 = get(T4_72026, NM(143), SITE(108120));
(void)({ const Value t164435 = T4_72026; ({ const Value t164436[] = {get(T4_72026, NM(0), SITE(108121)), get(T4_72026, NM(33), SITE(108122)), Value(2.4)}; invoke(t164435, NM(289), SITE(108123), t164436, uint32_t(3)); }); });
(void)({ double t164441 = (0.5 + (0.5 * num(({ const Value t164437 = q2_72025; ({ const Value t164438[] = {Value(1.0)}; invoke(t164437, NM(108), SITE(108124), t164438, uint32_t(1)); }); })))); Value t164442 = ({ const Value t164439[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_72028, undefined, t164439, uint32_t(1)); }); f3260(K_72024, P14_72027, 0.0, Value(3.6), Value(2.5), Value(t164441), t164442, ({ const Value t164440[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_72028, undefined, t164440, uint32_t(1)); })); });
(void)({ const Value t164443 = P14_72027; ({ const Value t164444[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t164445[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_72028, undefined, t164445, uint32_t(1)); })}; invoke(t164443, NM(212), SITE(108125), t164444, uint32_t(5)); }); });
(void)({ const Value t164446[] = {K_72024, P14_72027, Value((-2.6)), Value(1.4), G.MINT2_2732, Value(((Jmod(num(({ Value t164447 = get(K_72024, NM(105), SITE(108126)); add(t164447, get(q2_72025, NM(92), SITE(108127))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2755, undefined, t164446, uint32_t(6)); });
return undefined;
}
// span4 90505
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value d_72168 = c[0]; Value a2_72169 = c[1]; Value b_72170 = c[2]; Value c2_72171 = c[3]; Value e_72172 = c[4]; 
return Value(({ Value t164725 = ({ const Value t164723[] = {d_72168, a2_72169, b_72170}; call(G.ease_28, undefined, t164723, uint32_t(3)); }); (num(t164725) * (1.0 - num(({ const Value t164724[] = {d_72168, c2_72171, e_72172}; call(G.ease_28, undefined, t164724, uint32_t(3)); })))); }));
}
// function 92776
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const Value l_72901 = c.fn->held_()[0]; const Value K_72900 = c.fn->held_()[1];  Value X_72902 = c[0]; 
return ({ const Value t165892 = l_72901; ({ const Value t165893[] = {({ Value t165895; t165895 = ({ const Value t165897 = ({ const Value t165896[] = {K_72900, X_72902}; call(G.lookAt2_2858, undefined, t165896, uint32_t(2)); }); if (t165897.none()) goto L165894; get(t165897, NM(70), SITE(108800)); }); L165894: t165895; })}; invoke(t165892, NM(249), SITE(108801), t165893, uint32_t(1)); }); });
}
// stagehall 94231
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_73519 = c[0]; Value i_73520 = c[1]; Value T4_73521 = c[2]; 
Value P14_73522 = ({ const Value t167700[] = {K_73519, T4_73521}; call(G.at6_2906, undefined, t167700, uint32_t(2)); }); Value q2_73523 = ({ const Value t167701[] = {K_73519}; call(G.near6_2075, undefined, t167701, uint32_t(1)); }); Value wood4_73524 = ({ const Value t167702[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_73523, undefined, t167702, uint32_t(1)); }); Value l_73525 = Value(array());
(void)({ const Value t167703[] = {K_73519, P14_73522, ({ const Value t167704 = global(NM(136), SITE(109739)); ({ const Value t167705[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12168, "", 2, {T4_73521}, 2))}; invoke(t167704, NM(80), SITE(109740), t167705, uint32_t(2)); }); }), get(i_73520, NM(86), SITE(109741))}; call(G.trees_2911, undefined, t167703, uint32_t(4)); });
(void)({ const Value t167706 = P14_73522; ({ const Value t167707[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t167708[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_73523, undefined, t167708, uint32_t(1)); })}; invoke(t167706, NM(212), SITE(109742), t167707, uint32_t(5)); }); });
{ double e_73528 = 0.0;
for (; (e_73528 <= 9.0); (e_73528 = (e_73528 + 1.0))) {
(void)({ const Value t167710 = l_73525; ({ const Value t167711[] = {listed({listed({Value(((-18.0) + (e_73528 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_73528 * 4.0))), Value(13.0)})})}; invoke(t167710, NM(5), SITE(109743), t167711, uint32_t(1)); }); });
} }
for (Walk t167712(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t167712.next();) { Value y_73529 = t167712.now();
(void)({ const Value t167713 = l_73525; ({ const Value t167714[] = {listed({listed({Value((-18.0)), y_73529}), listed({Value(18.0), y_73529})})}; invoke(t167713, NM(5), SITE(109744), t167714, uint32_t(1)); }); });
}
(void)({ const Value t167715 = P14_73522; ({ const Value t167716[] = {l_73525, wood4_73524, Value(Jmax(1.3, (0.6 * num(get(P14_73522, NM(200), SITE(109745))))))}; invoke(t167715, NM(213), SITE(109746), t167716, uint32_t(3)); }); });
(void)({ const Value t167717 = P14_73522; ({ const Value t167718[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_73524}; invoke(t167717, NM(212), SITE(109747), t167718, uint32_t(5)); }); });
(void)({ const Value t167719 = P14_73522; ({ const Value t167720[] = {({ Arr* t167721 = array(2); t167721->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t167721, ({ const Value t167722 = global(NM(136), SITE(109748)); ({ const Value t167723[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w12169, "", 2, {}, 2))}; invoke(t167722, NM(80), SITE(109749), t167723, uint32_t(2)); }); })); Value{t167721}; }), wood4_73524, Value(1.2)}; invoke(t167719, NM(213), SITE(109750), t167720, uint32_t(3)); }); });
(void)({ const Value t167724 = get(K_73519, NM(110), SITE(109751)); invoke(t167724, NM(54), SITE(109752), nullptr, uint32_t(0)); });
(void)({ const Value t167725 = get(K_73519, NM(110), SITE(109753)); ({ const Value t167726[] = {Value(0.0), Value(((-13.4) * num(get(P14_73522, NM(200), SITE(109754)))))}; invoke(t167725, NM(165), SITE(109755), t167726, uint32_t(2)); }); });
(void)f3448(K_73519, P14_73522, 0.0, 27.0, made(SHAPE(1821), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t167727 = get(K_73519, NM(110), SITE(109756)); invoke(t167727, NM(61), SITE(109757), nullptr, uint32_t(0)); });
if (less(({ const Value t167728[] = {K_73519}; call(G.eve3_2801, undefined, t167728, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167729[] = {K_73519, P14_73522, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2806, undefined, t167729, uint32_t(8)); });
}
if (less(get(get(K_73519, NM(154), SITE(109758)), NM(231), SITE(109759)), Value(0.3), 1)) {
{ double e_73532 = 0.0;
for (; (e_73532 < 8.0); (e_73532 = (e_73532 + 1.0))) {
(void)({ const Value t167731 = P14_73522; ({ const Value t167732[] = {listed({listed({listed({({ double t167735 = ((-16.0) + (e_73532 * 4.4)); add(Value(t167735), ({ const Value t167733 = T4_73521; ({ const Value t167734[] = {Value(e_73532)}; invoke(t167733, NM(108), SITE(109760), t167734, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t167738 = ((-16.0) + (e_73532 * 4.4)); add(Value(t167738), ({ const Value t167736 = T4_73521; ({ const Value t167737[] = {Value(e_73532)}; invoke(t167736, NM(108), SITE(109761), t167737, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t167739[] = {({ Value t167740 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t167740, Jmod(e_73532, 3.0)); })}; call(q2_73523, undefined, t167739, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_73522, NM(200), SITE(109762))))))}; invoke(t167731, NM(213), SITE(109763), t167732, uint32_t(3)); }); });
} }
}
return undefined;
}
// egrets 94975
Value w12241(const Call& c) { (void)c;     Value K_73977 = c[0]; Value q2_73978 = c[1]; Value T4_73979 = c[2]; 
double n3_73980 = (2.0 + double(i32((num(({ const Value t168949 = T4_73979; ({ const Value t168950[] = {Value(1.0)}; invoke(t168949, NM(108), SITE(110412), t168950, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_73981 = 0.0;
for (; (j_73981 < n3_73980); (j_73981 = (j_73981 + 1.0))) {
(void)({ const Value t168952 = K_73977; ({ const Value t168953[] = {TX(7577), ({ Value t168956 = get(q2_73978, NM(64), SITE(110413)); add(t168956, Value(((num(({ const Value t168954 = T4_73979; ({ const Value t168955[] = {Value((3.0 + j_73981))}; invoke(t168954, NM(108), SITE(110414), t168955, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t168959 = get(q2_73978, NM(88), SITE(110415)); (num(t168959) - (2.0 * num(({ const Value t168957 = T4_73979; ({ const Value t168958[] = {Value((14.0 + j_73981))}; invoke(t168957, NM(108), SITE(110416), t168958, uint32_t(1)); }); })))); })), made(SHAPE(1175), {Value((less(({ const Value t168960 = T4_73979; ({ const Value t168961[] = {Value((20.0 + j_73981))}; invoke(t168960, NM(108), SITE(110417), t168961, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8160), ((std::sin(({ double t168962 = (num(get(K_73977, NM(105), SITE(110419))) * 0.23); (t168962 + (j_73981 * 2.1)); })) > 0.7) ? Value((num(get(K_73977, NM(105), SITE(110418))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t168952, NM(926), SITE(110420), t168953, uint32_t(4)); }); });
} }
return undefined;
}
// kiosk 95168
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value K_74137 = c[0]; Value q2_74138 = c[1]; Value T4_74139 = c[2]; 
(void)({ const Value t169373[] = {K_74137, ({ const Value t169374[] = {K_74137, T4_74139}; call(G.at7_2945, undefined, t169374, uint32_t(2)); }), Value(3.0), TX(8173), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_74138, NM(92), SITE(110657))}; call(G.stand4_2952, undefined, t169373, uint32_t(7)); });
return undefined;
}
// drummers 95369
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K_74278 = c[0]; Value q2_74279 = c[1]; Value T4_74280 = c[2]; 
Value f3_74281 = ({ const Value t169868[] = {K_74278}; call(G.near6_2075, undefined, t169868, uint32_t(1)); }); Value P14_74282 = ({ const Value t169869[] = {K_74278, T4_74280}; call(G.at7_2945, undefined, t169869, uint32_t(2)); });
(void)({ const Value t169870 = T4_74280; ({ const Value t169871[] = {get(T4_74280, NM(0), SITE(110965)), get(T4_74280, NM(33), SITE(110966)), Value(4.0)}; invoke(t169870, NM(289), SITE(110967), t169871, uint32_t(3)); }); });
{ double e_74283 = 0.0;
for (; (e_74283 < 3.0); (e_74283 = (e_74283 + 1.0))) {
{
double a2_74284 = ((e_74283 - 1.0) * 2.6); bool big3_74285 = (e_74283 == 1.0); double r_74286 = (big3_74285 ? 0.75 : 0.5); double hit2_74287 = Jpow(Jmax(0.0, std::sin(({ double t169873 = (num(get(K_74278, NM(105), SITE(110968))) * 8.4); (t169873 + (e_74283 * 2.1)); }))), 6.0);
(void)({ const Value t169874 = P14_74282; ({ const Value t169875[] = {listed({listed({listed({Value((a2_74284 - 0.5)), Value(0.0)}), listed({Value(a2_74284), Value((r_74286 + 0.5))})}), listed({listed({Value((a2_74284 + 0.5)), Value(0.0)}), listed({Value(a2_74284), Value((r_74286 + 0.5))})})}), ({ const Value t169876[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_74281, undefined, t169876, uint32_t(1)); }), Value(1.6)}; invoke(t169874, NM(213), SITE(110969), t169875, uint32_t(3)); }); });
(void)({ const Value t169877 = P14_74282; ({ const Value t169878[] = {Value(a2_74284), Value((r_74286 + 0.6)), Value(r_74286), ({ const Value t169879[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_74281, undefined, t169879, uint32_t(1)); })}; invoke(t169877, NM(215), SITE(110970), t169878, uint32_t(4)); }); });
(void)({ const Value t169880 = P14_74282; ({ const Value t169881[] = {Value(a2_74284), Value((r_74286 + 0.6)), Value((r_74286 * 0.86)), ({ const Value t169882[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_74281, undefined, t169882, uint32_t(1)); }), Value(false)}; invoke(t169880, NM(215), SITE(110971), t169881, uint32_t(5)); }); });
(void)({ const Value t169883 = K_74278; ({ const Value t169884[] = {Value(((num(add(get(q2_74279, NM(64), SITE(110972)), Value(a2_74284))) - r_74286) - 0.5)), get(q2_74279, NM(88), SITE(110973)), ({ Obj* t169885 = object(5); copyInto(t169885, ({ const Value t169886 = K_74278; ({ const Value t169887[] = {({ Value t169888 = get(q2_74279, NM(92), SITE(110974)); add(t169888, Value(e_74283)); })}; invoke(t169886, NM(330), SITE(110975), t169887, uint32_t(1)); }); })); t169885->put(NM(112), TX(8162)); t169885->put(NM(113), TX(70)); t169885->put(NM(96), Value(1.0)); t169885->put(NM(95), TX(647)); Value{t169885}; })}; invoke(t169883, NM(107), SITE(110976), t169884, uint32_t(3)); }); });
(void)({ const Value t169889 = P14_74282; ({ const Value t169890[] = {listed({listed({listed({Value(((a2_74284 - r_74286) - 0.1)), Value(1.2)}), listed({Value((a2_74284 - 0.2)), Value(((r_74286 + 0.75) + (0.5 * (1.0 - hit2_74287))))})})}), ({ const Value t169891[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_74281, undefined, t169891, uint32_t(1)); }), Value(1.4)}; invoke(t169889, NM(213), SITE(110977), t169890, uint32_t(3)); }); });
}
} }
(void)({ const Value t169892[] = {K_74278, add(get(q2_74279, NM(64), SITE(110978)), Value(6.0)), get(q2_74279, NM(88), SITE(110979)), Value(5.0), get(q2_74279, NM(92), SITE(110980)), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; call(G.crowd_2908, undefined, t169892, uint32_t(7)); });
return undefined;
}
// deckbox 95524
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value K_74399 = c[0]; Value q2_74400 = c[1]; Value T4_74401 = c[2]; 
Value P14_74402 = ({ const Value t170183[] = {K_74399, T4_74401}; call(G.at7_2945, undefined, t170183, uint32_t(2)); }); Value f3_74403 = ({ const Value t170184[] = {K_74399}; call(G.near6_2075, undefined, t170184, uint32_t(1)); }); Value k_74404 = ({ const Value t170185[] = {get(q2_74400, NM(92), SITE(111137)), Value(3.0)}; call(G.mod2_2855, undefined, t170185, uint32_t(2)); });
if (equal(k_74404, Value(0.0))) {
{
(void)({ const Value t170186 = P14_74402; ({ const Value t170187[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t170188[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_74403, undefined, t170188, uint32_t(1)); })}; invoke(t170186, NM(212), SITE(111138), t170187, uint32_t(5)); }); });
(void)({ const Value t170189 = P14_74402; ({ const Value t170190[] = {TX(8206), Value(0.0), Value(0.36), Value(0.5), ({ const Value t170191[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_74403, undefined, t170191, uint32_t(1)); })}; invoke(t170189, NM(60), SITE(111139), t170190, uint32_t(5)); }); });
(void)({ const Value t170192 = P14_74402; ({ const Value t170193[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t170194 = K_74399; ({ const Value t170195[] = {({ const Value t170196 = K_74399; ({ const Value t170197[] = {({ const Value t170198 = get(K_74399, NM(154), SITE(111140)); ({ const Value t170199[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t170198, NM(237), SITE(111141), t170199, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t170200[] = {K_74399}; call(G.eve3_2801, undefined, t170200, uint32_t(1)); })}; invoke(t170196, NM(199), SITE(111142), t170197, uint32_t(3)); }); })}; invoke(t170194, NM(198), SITE(111143), t170195, uint32_t(1)); }); })}; invoke(t170192, NM(212), SITE(111144), t170193, uint32_t(5)); }); });
(void)({ const Value t170201 = P14_74402; ({ const Value t170202[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t170203[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74403, undefined, t170203, uint32_t(1)); }), Value(false)}; invoke(t170201, NM(211), SITE(111145), t170202, uint32_t(3)); }); });
}
} else {
if (equal(k_74404, Value(1.0))) {
{
(void)({ const Value t170204 = P14_74402; ({ const Value t170205[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t170206[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_74403, undefined, t170206, uint32_t(1)); })}; invoke(t170204, NM(212), SITE(111146), t170205, uint32_t(5)); }); });
(void)({ const Value t170207 = P14_74402; ({ const Value t170208[] = {TX(8207), Value(0.0), Value(1.3), Value(0.34), ({ const Value t170209[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74403, undefined, t170209, uint32_t(1)); })}; invoke(t170207, NM(60), SITE(111147), t170208, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t170210[] = {K_74399, P14_74402, Value(0.0), Value(3.2)}; call(G.mast3_2954, undefined, t170210, uint32_t(4)); });
(void)({ const Value t170211[] = {K_74399, P14_74402, Value(0.0), Value(3.0), ({ const Value t170212[] = {K_74399, get(q2_74400, NM(64), SITE(111148))}; call(G.limitOf_2957, undefined, t170212, uint32_t(2)); }), Value(0.46)}; call(G.ring2_2953, undefined, t170211, uint32_t(6)); });
}
}
}
return undefined;
}
// function 98172
Value w12507(const Call& c) { (void)c;   const double k_75334 = num(c.fn->held_()[0]);  Value v_75335 = c[0]; 
return Value(Jmin(255.0, (num(v_75335) * k_75334)));
}
// up 99401
Value w12588(const Call& c) { (void)c;      
return TX(8244);
}
// bay3 100062
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value d_75940 = c[0]; 
return ({ const Value t173336[] = {Value((66.0 - num(({ const Value t173337[] = {d_75940}; call(G.abs9_3162, undefined, t173337, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t173336, uint32_t(3)); });
}
// tar4 100063
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value i_75941 = c[0]; Value s2_75942 = c[1]; 
double d_75943 = (num(s2_75942) - num(get(i_75941, NM(64), SITE(113067))));
return Value(({ double t173340 = (30.0 - num(({ const Value t173338[] = {Value(d_75943)}; call(G.verge_870, undefined, t173338, uint32_t(1)); }))); (t173340 + (equal(get(i_75941, NM(9), SITE(113068)), TX(17)) ? (5.4 * num(({ const Value t173339[] = {Value(d_75943)}; call(G.bay3_3167, undefined, t173339, uint32_t(1)); }))) : 0.0)); }));
}
// function 100809
Value w12730(const Call& c) { (void)c;     Value v_76436 = c[0]; 
return Value((num(v_76436) / 255.0));
}
// function 100923
Value w12757(const Call& c) { (void)c;     Value f3_76625 = c[0]; 
return add(get(f3_76625, NM(1650), SITE(113813)), Value(0.5));
}
// lp 101058
Value f12788(Value a3_76808, Value b2_76809, Value t_76810) { Globals& G = *now_; 
return listed({({ const Value t174728[] = {element(a3_76808, 0.0), element(b2_76809, 0.0), t_76810}; call(G.mix_26, undefined, t174728, uint32_t(3)); }), ({ const Value t174729[] = {element(a3_76808, 1.0), element(b2_76809, 1.0), t_76810}; call(G.mix_26, undefined, t174729, uint32_t(3)); }), ({ const Value t174730[] = {element(a3_76808, 2.0), element(b2_76809, 2.0), t_76810}; call(G.mix_26, undefined, t174730, uint32_t(3)); })});
}
// function 101090
Value w12799(const Call& c) { (void)c;   const Value side7_76851 = c.fn->held_()[0]; const Value stopNear_76846 = c.fn->held_()[1]; const Value q2_76863 = c.fn->held_()[2];  Value a2_76864 = c[0]; Value b_76865 = c[1]; 
return (truthy(({ const Value t174771 = ({ const bool t174770 = less(side7_76851, Value(0.0), 1); !t174770 ? Value(t174770) : ({ const Value t174769 = ({ const Value t174767[] = {get(a2_76864, NM(64), SITE(113940))}; call(stopNear_76846, undefined, t174767, uint32_t(1)); }); truthy(t174769) ? t174769 : ({ const Value t174768[] = {get(b_76865, NM(64), SITE(113941))}; call(stopNear_76846, undefined, t174768, uint32_t(1)); }); }); }); !truthy(t174771) ? t174771 : Value(false); })) ? null : q2_76863);
}
// look 101407
Value w12890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_77266 = (truthy(get(get(self, NM(529), SITE(114367)), NM(1564), SITE(114368))) ? (less(get(get(self, NM(529), SITE(114357)), NM(91), SITE(114358)), Value(0.0), 1) ? Value((num(get(get(self, NM(529), SITE(114353)), NM(75), SITE(114354))) - 20.0)) : add(get(get(self, NM(529), SITE(114355)), NM(76), SITE(114356)), Value(20.0))) : (({ Value t175288 = get(get(self, NM(529), SITE(114365)), NM(75), SITE(114366)); !equal(t175288, ({ 0.0; undefined; })); }) ? Value((num(({ Value t175287 = get(get(self, NM(529), SITE(114359)), NM(75), SITE(114360)); add(t175287, get(get(self, NM(529), SITE(114361)), NM(76), SITE(114362))); })) / 2.0)) : get(get(self, NM(529), SITE(114363)), NM(1039), SITE(114364)))); Value n3_77267 = ({ const Value t175289 = get(self, NM(1283), SITE(114369)); ({ const Value t175290[] = {s2_77266}; invoke(t175289, NM(2961), SITE(114370), t175290, uint32_t(1)); }); });
if ((std::fabs((num(n3_77267) - num(get(self, NM(97), SITE(114371))))) > 0.04)) {
{
(void)({ const Value t175291 = n3_77267; set(self, NM(97), t175291, SITE(114372)); t175291; });
if (truthy(get(self, NM(1802), SITE(114373)))) {
(void)({ const Value t175294 = ({ const Value t175292 = get(self, NM(73), SITE(114374)); ({ const Value t175293[] = {Value(function(w12891, "", 1, {}, 2))}; invoke(t175292, NM(4), SITE(114375), t175293, uint32_t(1)); }); }); set(self, NM(1616), t175294, SITE(114376)); t175294; });
}
}
}
return undefined;
}
// u 101703
Value w12933(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_77513 = c.fn->held_()[0];  Value m3_77523 = c[0]; 
return Value(({ Value t175677 = ({ Value t175676 = get(d_77513, NM(0), SITE(114761)); add(t175676, Value(({ double t175675 = (num(m3_77523) - num(element(get(d_77513, NM(212), SITE(114762)), 0.0))); (t175675 * num(get(d_77513, NM(529), SITE(114763)))); }))); }); (num(t175677) / num(get(self, NM(2962), SITE(114764)))); }));
}
// function 104825
Value w13153(const Call& c) { (void)c;   const Value X2_78316 = c.fn->held_()[0]; const Value r_78317 = c.fn->held_()[1];  Value q2_78318 = c[0]; 
return Value((less(X2_78316, Value(((num(get(q2_78318, NM(64), SITE(116137))) - num(r_78317)) - 20.0)), 1) && less(X2_78316, add(add(get(q2_78318, NM(65), SITE(116138)), r_78317), Value(20.0)), 0)));
}
// C4 105047
Value w13202(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_78543 = c.fn->held_()[0]; const Value out8_78537 = c.fn->held_()[1];  Value X_78549 = c[0]; 
Value p_78550 = ({ const Value t177926 = cols_78543; ({ const Value t177927[] = {X_78549}; invoke(t177926, NM(159), SITE(116547), t177927, uint32_t(1)); }); });
if (!truthy(p_78550)) {
(void)({ const Value t177928 = cols_78543; ({ const Value t177929[] = {X_78549, (p_78550 = ({ const Value t177930 = self; ({ const Value t177931[] = {X_78549, out8_78537}; invoke(t177930, NM(156), SITE(116548), t177931, uint32_t(2)); }); }))}; invoke(t177928, NM(162), SITE(116549), t177929, uint32_t(2)); }); });
}
return p_78550;
}
// b 106221
Value w13358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79546 = c[0]; Value t179927 = c[1]; if (t179927.undef()) t179927 = TX(1436); Value col_79547 = t179927; Value t179928 = c[2]; if (t179928.undef()) t179928 = Value(1.0); Value a2_79548 = t179928; 
(void)({ const Value t179929 = self; ({ const Value t179930[] = {element(({ const Value t179931[] = {d_79546}; call(G.path3_3392, undefined, t179931, uint32_t(1)); }), 1.0), col_79547, a2_79548}; invoke(t179929, NM(3045), SITE(118759), t179930, uint32_t(3)); }); });
return undefined;
}
// wheel 106297
Value w13372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79607 = c[0]; Value r_79608 = c[1]; Value w_79609 = c[2]; 
double a2_79610 = (num(x_79607) - (num(w_79609) / 2.0)); Value b_79611 = add(x_79607, Value((num(w_79609) / 2.0))); double q2_79612 = Jmin(4.0, (num(w_79609) * 0.16)); Value d_79613 = glue({TX(1625), Value(a2_79610), TX(25), Value(q2_79612), TX(8303), Value(a2_79610), TX(2528), Value((a2_79610 + q2_79612)), TX(8304), Value((num(b_79611) - q2_79612)), TX(8305), b_79611, TX(2528), b_79611, TX(25), Value(q2_79612), TX(2426), b_79611, TX(25), Value(((2.0 * num(r_79608)) - q2_79612)), TX(8303), b_79611, TX(25), Value((2.0 * num(r_79608))), TX(190), Value((num(b_79611) - q2_79612)), TX(25), Value((2.0 * num(r_79608))), TX(2426), Value((a2_79610 + q2_79612)), TX(25), Value((2.0 * num(r_79608))), TX(8303), Value(a2_79610), TX(25), Value((2.0 * num(r_79608))), TX(190), Value(a2_79610), TX(25), Value(((2.0 * num(r_79608)) - q2_79612)), TX(2427)});
(void)({ const Value t180061 = self; ({ const Value t180062[] = {d_79613, TX(2468)}; invoke(t180061, NM(76), SITE(118836), t180062, uint32_t(2)); }); });
{ double i_79614 = 1.0;
for (; (i_79614 < 5.0); (i_79614 = (i_79614 + 1.0))) {
(void)({ const Value t180064 = self; ({ const Value t180065[] = {glue({TX(1625), ({ const Value t180066[] = {Value(a2_79610), b_79611, Value((i_79614 / 5.0))}; call(G.mix9_3394, undefined, t180066, uint32_t(3)); }), TX(8306), ({ const Value t180067[] = {Value(a2_79610), b_79611, Value((i_79614 / 5.0))}; call(G.mix9_3394, undefined, t180067, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_79608)) - 2.0))}), Value(0.7), TX(1414), Value(0.9)}; invoke(t180064, NM(1753), SITE(118837), t180065, uint32_t(4)); }); });
} }
return undefined;
}
// back 108069
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79869 = c[0]; 
(void)({ const Value t180767 = P14_79869; ({ const Value t180768[] = {TX(8361), Value(0.5), TX(2429), Value(0.7)}; invoke(t180767, NM(168), SITE(119057), t180768, uint32_t(4)); }); });
(void)({ const Value t180769[] = {P14_79869, TX(8362)}; call(G.line5_3436, undefined, t180769, uint32_t(2)); });
(void)({ const Value t180770 = P14_79869; ({ const Value t180771[] = {({ const Value t180772[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3415, undefined, t180772, uint32_t(5)); }), Value(0.7), TX(2448), Value(0.8)}; invoke(t180770, NM(168), SITE(119058), t180771, uint32_t(4)); }); });
(void)({ const Value t180773[] = {P14_79869, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8363), Value(false), Value(2.2)}; call(G.lam_6156, undefined, t180773, uint32_t(5)); });
(void)({ const Value t180774 = P14_79869; ({ const Value t180775[] = {TX(1411), ({ const Value t180776[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3413, undefined, t180776, uint32_t(5)); })}; invoke(t180774, NM(225), SITE(119059), t180775, uint32_t(2)); }); });
return undefined;
}
// first 110265
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80251 = c[0]; Value back4_80252 = c[1]; 
if (!truthy(back4_80252)) {
{
Value v_80253 = ({ const Value t183073[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3412, undefined, t183073, uint32_t(6)); });
(void)({ const Value t183074 = P14_80251; ({ const Value t183075[] = {v_80253, TX(1413)}; invoke(t183074, NM(166), SITE(119708), t183075, uint32_t(2)); }); });
(void)({ const Value t183076 = P14_80251; ({ const Value t183077[] = {v_80253, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.3), TX(1557), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.25)}), listed({Value(0.75), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t183076, NM(201), SITE(119709), t183077, uint32_t(4)); }); });
(void)({ const Value t183078 = P14_80251; ({ const Value t183079[] = {v_80253, Value(0.8), TX(1414), Value(0.6)}; invoke(t183078, NM(168), SITE(119710), t183079, uint32_t(4)); }); });
}
}
return undefined;
}
// face 112067
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80614 = c[0]; 
(void)({ const Value t185239 = P14_80614; ({ const Value t185240[] = {({ const Value t185241[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3413, undefined, t185241, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185239, NM(166), SITE(120410), t185240, uint32_t(3)); }); });
return undefined;
}
// ring3 112372
Value w13793(const Call& c) { (void)c;     Value x_80681 = c[0]; Value y_80682 = c[1]; Value r_80683 = c[2]; Value t185544 = c[3]; if (t185544.undef()) t185544 = r_80683; Value q2_80684 = t185544; 
return glue({TX(1625), Value((num(x_80681) - num(r_80683))), TX(25), y_80682, TX(8308), r_80683, TX(25), q2_80684, TX(2510), Value((2.0 * num(r_80683))), TX(8309), r_80683, TX(25), q2_80684, TX(2510), Value(((-2.0) * num(r_80683))), TX(8310)});
}
// function 114559
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81259 = c[0]; 
Value a2_81260 = ({ const Value t190045[] = {s2_81259}; call(G.list_3564, undefined, t190045, uint32_t(1)); }); Value m3_81261 = ({ const Value t190046[] = {a2_81260}; call(G.flip2_3566, undefined, t190046, uint32_t(1)); });
if (equal(element(element(a2_81260, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t190047 = m3_81261; invoke(t190047, NM(188), SITE(122056), nullptr, uint32_t(0)); });
}
return ({ const Value t190048[] = {({ Arr* t190049 = array(2); spread(t190049, m3_81261); spread(t190049, a2_81260); Value{t190049}; }), Value(false)}; call(G.curve2_3565, undefined, t190048, uint32_t(2)); });
}
// second 114705
Value w13899(const Call& c) { (void)c;     Value P14_81408 = c[0]; 
const Value t190293 = listOf(get(get(P14_81408, NM(117), SITE(122142)), NM(32), SITE(122143))); Value r_81409 = element(t190293, 0.0); Value g_81410 = element(t190293, 1.0); Value b_81411 = element(t190293, 2.0);
return (less(g_81410, add(r_81409, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_81409, add(g_81410, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// front 115974
Value w13940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81609 = c[0]; 
(void)({ const Value t193023 = P14_81609; ({ const Value t193024[] = {({ const Value t193025[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3572, undefined, t193025, uint32_t(4)); }), TX(1414)}; invoke(t193023, NM(166), SITE(123045), t193024, uint32_t(2)); }); });
(void)({ const Value t193026 = P14_81609; ({ const Value t193027[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t193026, NM(518), SITE(123046), t193027, uint32_t(3)); }); });
Value b_81610 = ({ const Value t193028[] = {TX(10125)}; call(G.half2_3567, undefined, t193028, uint32_t(1)); });
(void)({ const Value t193029[] = {P14_81609, b_81610, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3574, undefined, t193029, uint32_t(6)); });
(void)({ const Value t193030 = P14_81609; ({ const Value t193031[] = {({ const Value t193032[] = {TX(10126)}; call(G.half2_3567, undefined, t193032, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.25), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t193030, NM(201), SITE(123047), t193031, uint32_t(4)); }); });
(void)({ const Value t193033 = P14_81609; ({ const Value t193034[] = {({ const Value t193035[] = {TX(10127)}; call(G.arch2_3568, undefined, t193035, uint32_t(1)); }), Value(0.7), TX(1413), Value(0.55)}; invoke(t193033, NM(168), SITE(123048), t193034, uint32_t(4)); }); });
(void)({ const Value t193036[] = {P14_81609, ({ const Value t193037[] = {TX(10128)}; call(G.half2_3567, undefined, t193037, uint32_t(1)); }), ({ const Value t193038[] = {TX(10129)}; call(G.half2_3567, undefined, t193038, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3576, undefined, t193036, uint32_t(5)); });
(void)({ const Value t193039 = P14_81609; ({ const Value t193040[] = {({ const Value t193041[] = {TX(10130)}; call(G.shut_3569, undefined, t193041, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t193039, NM(76), SITE(123049), t193040, uint32_t(3)); }); });
(void)({ const Value t193042 = P14_81609; ({ const Value t193043[] = {({ const Value t193044[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3572, undefined, t193044, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t193042, NM(166), SITE(123050), t193043, uint32_t(3)); }); });
(void)({ const Value t193045 = P14_81609; ({ const Value t193046[] = {({ const Value t193047[] = {TX(10131)}; call(G.shut_3569, undefined, t193047, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.8)}; invoke(t193045, NM(168), SITE(123051), t193046, uint32_t(4)); }); });
(void)({ const Value t193048 = P14_81609; ({ const Value t193049[] = {({ const Value t193050[] = {TX(10132)}; call(G.run4_3570, undefined, t193050, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t193048, NM(168), SITE(123052), t193049, uint32_t(4)); }); });
(void)({ const Value t193051 = P14_81609; ({ const Value t193052[] = {({ const Value t193053[] = {TX(10133)}; call(G.run4_3570, undefined, t193053, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t193051, NM(168), SITE(123053), t193052, uint32_t(4)); }); });
(void)({ const Value t193054 = P14_81609; ({ const Value t193055[] = {({ const Value t193056[] = {TX(10134)}; call(G.half2_3567, undefined, t193056, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.12)}), listed({Value(0.5), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t193054, NM(201), SITE(123054), t193055, uint32_t(4)); }); });
(void)({ const Value t193057 = P14_81609; ({ const Value t193058[] = {({ const Value t193059[] = {TX(10135)}; call(G.arch2_3568, undefined, t193059, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t193057, NM(168), SITE(123055), t193058, uint32_t(4)); }); });
(void)({ const Value t193060 = P14_81609; ({ const Value t193061[] = {({ const Value t193062[] = {TX(10136)}; call(G.run4_3570, undefined, t193062, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t193060, NM(1753), SITE(123056), t193061, uint32_t(4)); }); });
(void)({ const Value t193063 = P14_81609; ({ const Value t193064[] = {({ const Value t193065[] = {TX(10137)}; call(G.arch2_3568, undefined, t193065, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t193063, NM(168), SITE(123057), t193064, uint32_t(4)); }); });
(void)({ const Value t193066 = P14_81609; ({ const Value t193067[] = {({ const Value t193068[] = {TX(10138)}; call(G.shut_3569, undefined, t193068, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t193066, NM(1754), SITE(123058), t193067, uint32_t(4)); }); });
(void)({ const Value t193069 = P14_81609; ({ const Value t193070[] = {({ const Value t193071[] = {TX(10139)}; call(G.half2_3567, undefined, t193071, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.06)})})}; invoke(t193069, NM(201), SITE(123059), t193070, uint32_t(4)); }); });
(void)({ const Value t193072 = P14_81609; ({ const Value t193073[] = {({ const Value t193074[] = {TX(10139)}; call(G.half2_3567, undefined, t193074, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t193072, NM(168), SITE(123060), t193073, uint32_t(4)); }); });
(void)({ const Value t193075 = P14_81609; ({ const Value t193076[] = {({ const Value t193077[] = {TX(10140)}; call(G.half2_3567, undefined, t193077, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t193075, NM(201), SITE(123061), t193076, uint32_t(4)); }); });
(void)({ const Value t193078 = P14_81609; ({ const Value t193079[] = {({ const Value t193080[] = {TX(10141)}; call(G.half2_3567, undefined, t193080, uint32_t(1)); }), TX(1414)}; invoke(t193078, NM(166), SITE(123062), t193079, uint32_t(2)); }); });
{ double y_81612 = 50.6;
for (; (y_81612 < 64.0); (void)(y_81612 = (y_81612 + 2.3))) {
(void)({ const Value t193082 = P14_81609; ({ const Value t193083[] = {glue({TX(1625), ({ const Value t193084[] = {Value(((-45.6) + ((y_81612 - 50.0) * 0.2)))}; call(G.R_3563, undefined, t193084, uint32_t(1)); }), TX(25), ({ const Value t193085[] = {Value(y_81612)}; call(G.R_3563, undefined, t193085, uint32_t(1)); }), TX(8728), ({ const Value t193086[] = {Value((45.6 - ((y_81612 - 50.0) * 0.2)))}; call(G.R_3563, undefined, t193086, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t193082, NM(168), SITE(123063), t193083, uint32_t(4)); }); });
} }
{ double x_81613 = 5.6;
for (; (x_81613 < 44.0); (void)(x_81613 = (x_81613 + 5.6))) {
(void)({ const Value t193088 = P14_81609; ({ const Value t193089[] = {glue({TX(1625), ({ const Value t193090[] = {Value(x_81613)}; call(G.R_3563, undefined, t193090, uint32_t(1)); }), TX(10142), ({ const Value t193091[] = {Value((x_81613 * 0.97))}; call(G.R_3563, undefined, t193091, uint32_t(1)); }), TX(10143)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t193088, NM(1753), SITE(123064), t193089, uint32_t(4)); }); });
} }
(void)({ const Value t193092 = P14_81609; ({ const Value t193093[] = {({ const Value t193094[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3571, undefined, t193094, uint32_t(3)); }), TX(1345), Value(0.3)}; invoke(t193092, NM(76), SITE(123065), t193093, uint32_t(3)); }); });
(void)({ const Value t193095 = P14_81609; ({ const Value t193096[] = {({ const Value t193097[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3571, undefined, t193097, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t193095, NM(1753), SITE(123066), t193096, uint32_t(4)); }); });
(void)({ const Value t193098 = P14_81609; ({ const Value t193099[] = {({ const Value t193100[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3571, undefined, t193100, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193098, NM(1754), SITE(123067), t193099, uint32_t(4)); }); });
(void)({ const Value t193101 = P14_81609; ({ const Value t193102[] = {({ const Value t193103[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3571, undefined, t193103, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t193101, NM(1753), SITE(123068), t193102, uint32_t(4)); }); });
(void)({ const Value t193104 = P14_81609; ({ const Value t193105[] = {TX(173), ({ const Value t193106[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3571, undefined, t193106, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t193104, NM(225), SITE(123069), t193105, uint32_t(3)); }); });
(void)({ const Value t193107 = P14_81609; ({ const Value t193108[] = {({ const Value t193109[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3571, undefined, t193109, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.26)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193107, NM(1754), SITE(123070), t193108, uint32_t(4)); }); });
for (Walk t193110(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t193110.next();) { Value x_81614 = t193110.now();
(void)({ const Value t193111 = P14_81609; ({ const Value t193112[] = {glue({TX(1625), x_81614, TX(25), ({ const Value t193113[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_81614) - 60.0), 2.0)))))}; call(G.R_3563, undefined, t193113, uint32_t(1)); }), TX(9068), ({ const Value t193114[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_81614) - 60.0), 2.0)))))}; call(G.R_3563, undefined, t193114, uint32_t(1)); })}), Value(0.22), TX(2434), Value(0.4)}; invoke(t193111, NM(1753), SITE(123071), t193112, uint32_t(4)); }); });
}
(void)({ const Value t193115 = P14_81609; ({ const Value t193116[] = {({ const Value t193117[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3572, undefined, t193117, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t193115, NM(76), SITE(123072), t193116, uint32_t(3)); }); });
(void)({ const Value t193118 = P14_81609; ({ const Value t193119[] = {TX(1838), ({ const Value t193120[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t193120, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t193118, NM(225), SITE(123073), t193119, uint32_t(3)); }); });
Value u_81611 = ({ const Value t193121[] = {TX(10122)}; call(G.half2_3567, undefined, t193121, uint32_t(1)); });
(void)({ const Value t193122 = P14_81609; ({ const Value t193123[] = {u_81611, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t193122, NM(201), SITE(123074), t193123, uint32_t(4)); }); });
(void)({ const Value t193124 = P14_81609; ({ const Value t193125[] = {u_81611, Value(0.4), TX(1414), Value(0.7)}; invoke(t193124, NM(168), SITE(123075), t193125, uint32_t(4)); }); });
(void)({ const Value t193126 = P14_81609; ({ const Value t193127[] = {({ const Value t193128[] = {TX(10123)}; call(G.arch2_3568, undefined, t193128, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193126, NM(168), SITE(123076), t193127, uint32_t(4)); }); });
(void)({ const Value t193129 = P14_81609; ({ const Value t193130[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t193129, NM(547), SITE(123077), t193130, uint32_t(4)); }); });
(void)({ const Value t193131 = P14_81609; ({ const Value t193132[] = {({ const Value t193133[] = {TX(10144)}; call(G.run4_3570, undefined, t193133, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.65)}; invoke(t193131, NM(1753), SITE(123078), t193132, uint32_t(4)); }); });
return undefined;
}
// rear 117991
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82047 = c[0]; 
Value D9_82048 = ({ const Value t196564[] = {G.B22_3640}; call(G.sym_3618, undefined, t196564, uint32_t(1)); }); Value R3_82049 = ({ const Value t196565[] = {TX(10815)}; call(G.sym_3618, undefined, t196565, uint32_t(1)); });
(void)({ const Value t196566 = P14_82047; ({ const Value t196567[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t196566, NM(518), SITE(124341), t196567, uint32_t(3)); }); });
(void)({ const Value t196568[] = {P14_82047, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3624, undefined, t196568, uint32_t(4)); });
(void)({ const Value t196569 = P14_82047; ({ const Value t196570[] = {TX(10816), TX(2447)}; invoke(t196569, NM(166), SITE(124342), t196570, uint32_t(2)); }); });
(void)({ const Value t196571 = P14_82047; ({ const Value t196572[] = {({ const Value t196573[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3620, undefined, t196573, uint32_t(4)); }), TX(1414)}; invoke(t196571, NM(166), SITE(124343), t196572, uint32_t(2)); }); });
(void)({ const Value t196574 = P14_82047; ({ const Value t196575[] = {D9_82048}; invoke(t196574, NM(166), SITE(124344), t196575, uint32_t(1)); }); });
(void)({ const Value t196576[] = {P14_82047, D9_82048, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3622, undefined, t196576, uint32_t(5)); });
(void)({ const Value t196577[] = {P14_82047, D9_82048, Value(90.0), Value(112.0), Value(125.0), TX(1345), Value(0.22)}; call(G.band4_3623, undefined, t196577, uint32_t(7)); });
(void)({ const Value t196578 = P14_82047; ({ const Value t196579[] = {R3_82049, TX(2479)}; invoke(t196578, NM(166), SITE(124345), t196579, uint32_t(2)); }); });
(void)({ const Value t196580 = P14_82047; ({ const Value t196581[] = {R3_82049, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196580, NM(201), SITE(124346), t196581, uint32_t(4)); }); });
(void)({ const Value t196582 = P14_82047; ({ const Value t196583[] = {({ const Value t196584[] = {TX(10817)}; call(G.sym_3618, undefined, t196584, uint32_t(1)); })}; invoke(t196582, NM(166), SITE(124347), t196583, uint32_t(1)); }); });
(void)({ const Value t196585 = P14_82047; ({ const Value t196586[] = {({ const Value t196587[] = {TX(10817)}; call(G.sym_3618, undefined, t196587, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t196585, NM(201), SITE(124348), t196586, uint32_t(4)); }); });
Value m3_82050 = ({ const Value t196588[] = {TX(10818)}; call(G.sym_3618, undefined, t196588, uint32_t(1)); });
(void)({ const Value t196589 = P14_82047; ({ const Value t196590[] = {m3_82050, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1406), Value(0.7)}), listed({Value(0.25), TX(1406), Value(0.1)}), listed({Value(0.7), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t196589, NM(201), SITE(124349), t196590, uint32_t(4)); }); });
(void)({ const Value t196591 = P14_82047; ({ const Value t196592[] = {TX(10819), Value(0.45), TX(2429), Value(0.55)}; invoke(t196591, NM(168), SITE(124350), t196592, uint32_t(4)); }); });
(void)({ const Value t196593 = P14_82047; ({ const Value t196594[] = {TX(10820), Value(0.55), TX(2429), Value(0.85)}; invoke(t196593, NM(1753), SITE(124351), t196594, uint32_t(4)); }); });
Value W8_82051 = TX(10821);
(void)({ const Value t196595[] = {P14_82047, W8_82051, TX(10822), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196595, uint32_t(6)); });
(void)({ const Value t196596 = P14_82047; ({ const Value t196597[] = {W8_82051, Value(0.5), TX(2429), Value(0.7)}; invoke(t196596, NM(168), SITE(124352), t196597, uint32_t(4)); }); });
(void)({ const Value t196598 = P14_82047; ({ const Value t196599[] = {({ const Value t196600[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3621, undefined, t196600, uint32_t(5)); }), TX(1413)}; invoke(t196598, NM(166), SITE(124353), t196599, uint32_t(2)); }); });
(void)({ const Value t196601 = P14_82047; ({ const Value t196602[] = {({ const Value t196603[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3621, undefined, t196603, uint32_t(5)); }), TX(2448), Value(0.8)}; invoke(t196601, NM(166), SITE(124354), t196602, uint32_t(3)); }); });
(void)({ const Value t196604 = P14_82047; ({ const Value t196605[] = {({ const Value t196606[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3621, undefined, t196606, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t196604, NM(168), SITE(124355), t196605, uint32_t(4)); }); });
(void)({ const Value t196607 = P14_82047; ({ const Value t196608[] = {TX(10823), Value(0.5), TX(2429), Value(0.8)}; invoke(t196607, NM(1753), SITE(124356), t196608, uint32_t(4)); }); });
Value N8_82052 = ({ const Value t196609[] = {TX(10824)}; call(G.sym_3618, undefined, t196609, uint32_t(1)); });
(void)({ const Value t196610 = P14_82047; ({ const Value t196611[] = {N8_82052, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1406), Value(0.15)}), listed({Value(0.88), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t196610, NM(201), SITE(124357), t196611, uint32_t(4)); }); });
(void)({ const Value t196612 = P14_82047; ({ const Value t196613[] = {TX(10825), Value(0.4), TX(1406), Value(0.7)}; invoke(t196612, NM(168), SITE(124358), t196613, uint32_t(4)); }); });
(void)({ const Value t196614 = P14_82047; ({ const Value t196615[] = {TX(10826), Value(0.5), TX(1345), Value(0.35)}; invoke(t196614, NM(168), SITE(124359), t196615, uint32_t(4)); }); });
(void)({ const Value t196616 = P14_82047; ({ const Value t196617[] = {({ const Value t196618[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3621, undefined, t196618, uint32_t(5)); }), TX(2448)}; invoke(t196616, NM(166), SITE(124360), t196617, uint32_t(2)); }); });
(void)({ const Value t196619 = P14_82047; ({ const Value t196620[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t196619, NM(547), SITE(124361), t196620, uint32_t(4)); }); });
Value T4_82053 = TX(10827); Value t_82054 = TX(10828);
(void)({ const Value t196621 = P14_82047; ({ const Value t196622[] = {T4_82053, TX(2466)}; invoke(t196621, NM(76), SITE(124362), t196622, uint32_t(2)); }); });
(void)({ const Value t196623 = P14_82047; ({ const Value t196624[] = {T4_82053, Value(0.35), TX(2429), Value(0.7)}; invoke(t196623, NM(1753), SITE(124363), t196624, uint32_t(4)); }); });
(void)({ const Value t196625 = P14_82047; ({ const Value t196626[] = {TX(23), t_82054, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t196625, NM(225), SITE(124364), t196626, uint32_t(3)); }); });
(void)({ const Value t196627 = P14_82047; ({ const Value t196628[] = {TX(1838), TX(10829), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t196627, NM(225), SITE(124365), t196628, uint32_t(3)); }); });
{ double x_82057 = 59.0;
for (; (x_82057 < 67.6); (void)(x_82057 = (x_82057 + 1.3))) {
(void)({ const Value t196630 = P14_82047; ({ const Value t196631[] = {glue({TX(1625), Value(x_82057), TX(10830), Value(x_82057), TX(25), Value((77.8 - (Jpow(std::fabs((x_82057 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8325), Value(0.7)}; invoke(t196630, NM(1753), SITE(124366), t196631, uint32_t(4)); }); });
} }
Value V3_82055 = ({ const Value t196632[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3621, undefined, t196632, uint32_t(5)); });
(void)({ const Value t196633 = P14_82047; ({ const Value t196634[] = {V3_82055, TX(2466)}; invoke(t196633, NM(76), SITE(124367), t196634, uint32_t(2)); }); });
(void)({ const Value t196635 = P14_82047; ({ const Value t196636[] = {V3_82055, Value(0.35), TX(2429), Value(0.7)}; invoke(t196635, NM(1753), SITE(124368), t196636, uint32_t(4)); }); });
(void)({ const Value t196637 = P14_82047; ({ const Value t196638[] = {TX(2459), ({ const Value t196639[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3621, undefined, t196639, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t196637, NM(225), SITE(124369), t196638, uint32_t(3)); }); });
{ double x_82058 = 59.6;
for (; (x_82058 < 67.0); (void)(x_82058 = (x_82058 + 1.2))) {
(void)({ const Value t196641 = P14_82047; ({ const Value t196642[] = {glue({TX(1625), Value(x_82058), TX(10831)}), Value(0.25), TX(2448), Value(0.6)}; invoke(t196641, NM(1753), SITE(124370), t196642, uint32_t(4)); }); });
} }
Value K_82056 = ({ const Value t196643[] = {TX(10832)}; call(G.sym_3618, undefined, t196643, uint32_t(1)); });
(void)({ const Value t196644 = P14_82047; ({ const Value t196645[] = {K_82056, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t196644, NM(166), SITE(124371), t196645, uint32_t(2)); }); });
(void)({ const Value t196646 = P14_82047; ({ const Value t196647[] = {K_82056, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2429), Value(0.6)}), listed({Value(0.25), TX(2429), Value(0.22)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(0.66), TX(1557), Value(0.5)}), listed({Value(0.8), TX(2429), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t196646, NM(201), SITE(124372), t196647, uint32_t(4)); }); });
(void)({ const Value t196648 = P14_82047; ({ const Value t196649[] = {K_82056, Value(0.4), TX(2429), Value(0.7)}; invoke(t196648, NM(168), SITE(124373), t196649, uint32_t(4)); }); });
return undefined;
}
// draw 119182
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82383 = c[0]; 

for (Walk t198699(listed({Value(14.0), Value(166.0), Value(270.0)})); t198699.next();) { Value a2_82394 = t198699.now();
(void)f14084(a2_82394, undefined, P14_82383);
}
(void)({ const Value t198700[] = {P14_82383, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3663, undefined, t198700, uint32_t(5)); });
(void)({ const Value t198701 = P14_82383; ({ const Value t198702[] = {({ const Value t198703[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3653, undefined, t198703, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t198701, NM(168), SITE(125172), t198702, uint32_t(4)); }); });
(void)({ const Value t198704 = P14_82383; ({ const Value t198705[] = {({ const Value t198706[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3653, undefined, t198706, uint32_t(3)); }), TX(1413)}; invoke(t198704, NM(166), SITE(125173), t198705, uint32_t(2)); }); });
(void)({ const Value t198707 = P14_82383; ({ const Value t198708[] = {({ const Value t198709[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3653, undefined, t198709, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t198707, NM(201), SITE(125174), t198708, uint32_t(4)); }); });
(void)({ const Value t198710 = P14_82383; ({ const Value t198711[] = {({ const Value t198712[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3653, undefined, t198712, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t198710, NM(168), SITE(125175), t198711, uint32_t(4)); }); });
(void)({ const Value t198713 = P14_82383; ({ const Value t198714[] = {({ const Value t198715[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3653, undefined, t198715, uint32_t(3)); }), TX(1414)}; invoke(t198713, NM(166), SITE(125176), t198714, uint32_t(2)); }); });
(void)({ const Value t198716 = P14_82383; ({ const Value t198717[] = {({ const Value t198718[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3653, undefined, t198718, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t198716, NM(166), SITE(125177), t198717, uint32_t(2)); }); });
return undefined;
}
// dash 120878
Value w14148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82840 = c[0]; 
Value T4_82841 = TX(11825);
(void)({ const Value t201601 = P14_82840; ({ const Value t201602[] = {T4_82841, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t201601, NM(166), SITE(126308), t201602, uint32_t(2)); }); });
(void)({ const Value t201603 = P14_82840; ({ const Value t201604[] = {TX(11826), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t201603, NM(201), SITE(126309), t201604, uint32_t(4)); }); });
(void)({ const Value t201605 = P14_82840; ({ const Value t201606[] = {TX(11827), Value(0.35), TX(1414), Value(0.8)}; invoke(t201605, NM(168), SITE(126310), t201606, uint32_t(4)); }); });
(void)({ const Value t201607 = P14_82840; ({ const Value t201608[] = {TX(11828), TX(2466)}; invoke(t201607, NM(166), SITE(126311), t201608, uint32_t(2)); }); });
for (Walk t201609(listed({Value((-1.0)), Value(1.0)})); t201609.next();) { Value s2_82844 = t201609.now();
(void)({ const Value t201610 = P14_82840; ({ const Value t201611[] = {glue({TX(1625), Value((num(s2_82844) * 2.2)), TX(11829), Value((num(s2_82844) * 5.4)), TX(11830), Value((num(s2_82844) * 2.2)), TX(11831)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t201610, NM(166), SITE(126312), t201611, uint32_t(2)); }); });
}
for (Walk t201612(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t201612.next();) { const Value t201613 = listOf(t201612.now()); Value x_82845 = element(t201613, 0.0); Value y_82846 = element(t201613, 1.0); Value c2_82847 = element(t201613, 2.0);
{
(void)({ const Value t201614 = P14_82840; ({ const Value t201615[] = {({ const Value t201616[] = {x_82845, y_82846, Value(1.9)}; call(G.ell_3620, undefined, t201616, uint32_t(3)); }), TX(1414)}; invoke(t201614, NM(166), SITE(126313), t201615, uint32_t(2)); }); });
(void)({ const Value t201617 = P14_82840; ({ const Value t201618[] = {({ const Value t201619[] = {x_82845, y_82846, Value(1.6)}; call(G.ell_3620, undefined, t201619, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t201617, NM(168), SITE(126314), t201618, uint32_t(4)); }); });
(void)({ const Value t201620 = P14_82840; ({ const Value t201621[] = {({ const Value t201622[] = {x_82845, y_82846, Value(1.0)}; call(G.ell_3620, undefined, t201622, uint32_t(3)); }), c2_82847}; invoke(t201620, NM(166), SITE(126315), t201621, uint32_t(2)); }); });
}
}
Value A3_82842 = TX(11832);
(void)({ const Value t201623 = P14_82840; ({ const Value t201624[] = {A3_82842, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t201623, NM(201), SITE(126316), t201624, uint32_t(4)); }); });
{
Value c2_82848 = get(P14_82840, NM(110), SITE(126317));
(void)({ const Value t201625 = c2_82848; invoke(t201625, NM(54), SITE(126318), nullptr, uint32_t(0)); });
(void)({ const Value t201626 = c2_82848; ({ const Value t201627[] = {({ const Value t201628[] = {A3_82842}; construct(global(NM(348), SITE(126319)), t201628, uint32_t(1)); })}; invoke(t201626, NM(262), SITE(126320), t201627, uint32_t(1)); }); });
{ double y_82849 = (-36.6); double i_82850 = 0.0;
for (; (y_82849 < (-21.0)); (void)(y_82849 = (y_82849 + 0.8)), (i_82850 = (i_82850 + 1.0))) {
(void)({ const Value t201630 = P14_82840; ({ const Value t201631[] = {glue({TX(11833), Value(y_82849), TX(11834), Value(y_82849)}), Value(0.22), (truthy(Jmod(i_82850, 2.0)) ? TX(1557) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t201630, NM(168), SITE(126321), t201631, uint32_t(4)); }); });
} }
{ double x_82851 = 18.6;
for (; (x_82851 < 53.0); (void)(x_82851 = (x_82851 + 0.8))) {
(void)({ const Value t201633 = P14_82840; ({ const Value t201634[] = {glue({TX(1625), Value(x_82851), TX(11835), Value(x_82851), TX(11836)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t201633, NM(168), SITE(126322), t201634, uint32_t(4)); }); });
} }
(void)({ const Value t201635 = c2_82848; invoke(t201635, NM(61), SITE(126323), nullptr, uint32_t(0)); });
}
(void)({ const Value t201636 = P14_82840; ({ const Value t201637[] = {A3_82842, Value(0.4), TX(1414), Value(0.8)}; invoke(t201636, NM(168), SITE(126324), t201637, uint32_t(4)); }); });
(void)({ const Value t201638 = P14_82840; ({ const Value t201639[] = {({ const Value t201640[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3620, undefined, t201640, uint32_t(3)); }), TX(1414)}; invoke(t201638, NM(166), SITE(126325), t201639, uint32_t(2)); }); });
(void)({ const Value t201641 = P14_82840; ({ const Value t201642[] = {({ const Value t201643[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3620, undefined, t201643, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t201641, NM(168), SITE(126326), t201642, uint32_t(4)); }); });
(void)({ const Value t201644 = P14_82840; ({ const Value t201645[] = {({ const Value t201646[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3620, undefined, t201646, uint32_t(3)); }), TX(2466)}; invoke(t201644, NM(166), SITE(126327), t201645, uint32_t(2)); }); });
(void)({ const Value t201647 = P14_82840; ({ const Value t201648[] = {TX(11837), Value(0.9), TX(2466), Value(1.0)}; invoke(t201647, NM(168), SITE(126328), t201648, uint32_t(4)); }); });
(void)({ const Value t201649 = P14_82840; ({ const Value t201650[] = {TX(11838), Value(0.25), TX(1557), Value(0.8)}; invoke(t201649, NM(168), SITE(126329), t201650, uint32_t(4)); }); });
for (Walk t201651(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t201651.next();) { Value x_82852 = t201651.now();
{
(void)({ const Value t201652 = P14_82840; ({ const Value t201653[] = {({ const Value t201654[] = {x_82852, Value((-32.2)), Value(1.05)}; call(G.ell_3620, undefined, t201654, uint32_t(3)); }), TX(2466)}; invoke(t201652, NM(166), SITE(126330), t201653, uint32_t(2)); }); });
(void)({ const Value t201655 = P14_82840; ({ const Value t201656[] = {({ const Value t201657[] = {x_82852, Value((-32.2)), Value(1.05)}; call(G.ell_3620, undefined, t201657, uint32_t(3)); }), Value(0.25), TX(2429), Value(0.8)}; invoke(t201655, NM(168), SITE(126331), t201656, uint32_t(4)); }); });
(void)({ const Value t201658 = P14_82840; ({ const Value t201659[] = {glue({TX(1625), Value((num(x_82852) - 0.5)), TX(11839), add(x_82852, Value(0.5)), TX(11839), add(x_82852, Value(0.9)), TX(11840), Value((num(x_82852) - 0.9)), TX(11841)}), TX(1414)}; invoke(t201658, NM(166), SITE(126332), t201659, uint32_t(2)); }); });
(void)({ const Value t201660 = P14_82840; ({ const Value t201661[] = {glue({TX(1625), Value((num(x_82852) - 0.3)), TX(11842), Value((num(x_82852) - 0.5)), TX(11843)}), Value(0.2), TX(2448), Value(0.8)}; invoke(t201660, NM(168), SITE(126333), t201661, uint32_t(4)); }); });
}
}
(void)({ const Value t201662 = P14_82840; ({ const Value t201663[] = {({ const Value t201664[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3620, undefined, t201664, uint32_t(3)); }), TX(1414)}; invoke(t201662, NM(166), SITE(126334), t201663, uint32_t(2)); }); });
(void)({ const Value t201665 = P14_82840; ({ const Value t201666[] = {({ const Value t201667[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3620, undefined, t201667, uint32_t(3)); }), Value(0.25), TX(2466), Value(0.9)}; invoke(t201665, NM(168), SITE(126335), t201666, uint32_t(4)); }); });
(void)({ const Value t201668 = P14_82840; ({ const Value t201669[] = {({ const Value t201670[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3620, undefined, t201670, uint32_t(3)); }), TX(1414)}; invoke(t201668, NM(166), SITE(126336), t201669, uint32_t(2)); }); });
(void)({ const Value t201671 = P14_82840; ({ const Value t201672[] = {({ const Value t201673[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3620, undefined, t201673, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.9)}; invoke(t201671, NM(168), SITE(126337), t201672, uint32_t(4)); }); });
(void)({ const Value t201674 = P14_82840; ({ const Value t201675[] = {({ const Value t201676[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3620, undefined, t201676, uint32_t(3)); }), TX(2466)}; invoke(t201674, NM(166), SITE(126338), t201675, uint32_t(2)); }); });
(void)({ const Value t201677 = P14_82840; ({ const Value t201678[] = {({ const Value t201679[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3620, undefined, t201679, uint32_t(3)); }), Value(0.25), TX(2429), Value(0.8)}; invoke(t201677, NM(168), SITE(126339), t201678, uint32_t(4)); }); });
(void)({ const Value t201680 = P14_82840; ({ const Value t201681[] = {TX(11844), Value(0.35), TX(1414), Value(0.9)}; invoke(t201680, NM(168), SITE(126340), t201681, uint32_t(4)); }); });
(void)({ const Value t201682 = P14_82840; ({ const Value t201683[] = {TX(11845), TX(1414)}; invoke(t201682, NM(166), SITE(126341), t201683, uint32_t(2)); }); });
(void)({ const Value t201684 = P14_82840; ({ const Value t201685[] = {({ const Value t201686[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3621, undefined, t201686, uint32_t(5)); }), TX(2466)}; invoke(t201684, NM(166), SITE(126342), t201685, uint32_t(2)); }); });
(void)({ const Value t201687 = P14_82840; ({ const Value t201688[] = {({ const Value t201689[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3621, undefined, t201689, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.8)}; invoke(t201687, NM(168), SITE(126343), t201688, uint32_t(4)); }); });
(void)({ const Value t201690 = P14_82840; ({ const Value t201691[] = {({ const Value t201692[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3621, undefined, t201692, uint32_t(5)); }), TX(1414)}; invoke(t201690, NM(166), SITE(126344), t201691, uint32_t(2)); }); });
(void)({ const Value t201693 = P14_82840; ({ const Value t201694[] = {({ const Value t201695[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3621, undefined, t201695, uint32_t(5)); }), TX(1413)}; invoke(t201693, NM(166), SITE(126345), t201694, uint32_t(2)); }); });
(void)({ const Value t201696 = P14_82840; ({ const Value t201697[] = {({ const Value t201698[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3620, undefined, t201698, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t201696, NM(166), SITE(126346), t201697, uint32_t(2)); }); });
Value G15_82843 = TX(11846);
(void)({ const Value t201699 = P14_82840; ({ const Value t201700[] = {G15_82843, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t201699, NM(201), SITE(126347), t201700, uint32_t(4)); }); });
(void)({ const Value t201701 = P14_82840; ({ const Value t201702[] = {G15_82843, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t201701, NM(168), SITE(126348), t201702, uint32_t(4)); }); });
(void)({ const Value t201703 = P14_82840; ({ const Value t201704[] = {TX(11847), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t201703, NM(166), SITE(126349), t201704, uint32_t(2)); }); });
(void)({ const Value t201705 = P14_82840; ({ const Value t201706[] = {TX(11847), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t201705, NM(201), SITE(126350), t201706, uint32_t(4)); }); });
(void)({ const Value t201707 = P14_82840; ({ const Value t201708[] = {({ const Value t201709[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3621, undefined, t201709, uint32_t(5)); }), TX(1413)}; invoke(t201707, NM(166), SITE(126351), t201708, uint32_t(2)); }); });
(void)({ const Value t201710 = P14_82840; ({ const Value t201711[] = {({ const Value t201712[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3621, undefined, t201712, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.8)}; invoke(t201710, NM(168), SITE(126352), t201711, uint32_t(4)); }); });
(void)({ const Value t201713 = P14_82840; ({ const Value t201714[] = {({ const Value t201715[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3621, undefined, t201715, uint32_t(5)); }), TX(1414)}; invoke(t201713, NM(166), SITE(126353), t201714, uint32_t(2)); }); });
(void)({ const Value t201716 = P14_82840; ({ const Value t201717[] = {({ const Value t201718[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3621, undefined, t201718, uint32_t(5)); }), Value(0.4), TX(2466), Value(0.9)}; invoke(t201716, NM(168), SITE(126354), t201717, uint32_t(4)); }); });
(void)({ const Value t201719 = P14_82840; ({ const Value t201720[] = {({ const Value t201721[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3621, undefined, t201721, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t201719, NM(166), SITE(126355), t201720, uint32_t(2)); }); });
for (Walk t201722(listed({Value(28.6), Value(42.2)})); t201722.next();) { Value x_82853 = t201722.now();
(void)({ const Value t201723 = P14_82840; ({ const Value t201724[] = {({ const Value t201725[] = {x_82853, Value((-48.8)), Value(1.3)}; call(G.ell_3620, undefined, t201725, uint32_t(3)); }), TX(2466)}; invoke(t201723, NM(166), SITE(126356), t201724, uint32_t(2)); }); });
}
(void)({ const Value t201726[] = {P14_82840, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3626, undefined, t201726, uint32_t(5)); });
return undefined;
}
// rear 122251
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83187 = c[0]; 
(void)({ const Value t204058 = P14_83187; ({ const Value t204059[] = {({ const Value t204060[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t204060, uint32_t(4)); }), TX(1414)}; invoke(t204058, NM(166), SITE(127233), t204059, uint32_t(2)); }); });
(void)({ const Value t204061 = P14_83187; ({ const Value t204062[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t204061, NM(518), SITE(127234), t204062, uint32_t(3)); }); });
(void)({ const Value t204063 = P14_83187; ({ const Value t204064[] = {({ const Value t204065[] = {G.E55r_3705}; call(G.half2_3567, undefined, t204065, uint32_t(1)); })}; invoke(t204063, NM(166), SITE(127235), t204064, uint32_t(1)); }); });
(void)({ const Value t204066 = P14_83187; ({ const Value t204067[] = {({ const Value t204068[] = {G.E55r_3705}; call(G.half2_3567, undefined, t204068, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t204066, NM(201), SITE(127236), t204067, uint32_t(4)); }); });
(void)({ const Value t204069[] = {P14_83187, get(get(P14_83187, NM(94), SITE(127237)), NM(1037), SITE(127238)), Value(function(w14190, "", 0, {P14_83187}, 2))}; call(G.dress5_3577, undefined, t204069, uint32_t(3)); });
(void)({ const Value t204070 = P14_83187; ({ const Value t204071[] = {({ const Value t204072[] = {TX(12294)}; call(G.half2_3567, undefined, t204072, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204070, NM(166), SITE(127239), t204071, uint32_t(2)); }); });
(void)({ const Value t204073 = P14_83187; ({ const Value t204074[] = {({ const Value t204075[] = {TX(12294)}; call(G.half2_3567, undefined, t204075, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.8), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t204073, NM(201), SITE(127240), t204074, uint32_t(4)); }); });
(void)({ const Value t204076 = P14_83187; ({ const Value t204077[] = {({ const Value t204078[] = {TX(12295)}; call(G.arch2_3568, undefined, t204078, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204076, NM(168), SITE(127241), t204077, uint32_t(4)); }); });
Value L2_83188 = ({ const Value t204079[] = {TX(12296)}; call(G.shut_3569, undefined, t204079, uint32_t(1)); });
(void)({ const Value t204080 = P14_83187; ({ const Value t204081[] = {L2_83188, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t204080, NM(76), SITE(127242), t204081, uint32_t(2)); }); });
(void)({ const Value t204082 = P14_83187; ({ const Value t204083[] = {TX(23), ({ const Value t204084[] = {TX(12297)}; call(G.shut_3569, undefined, t204084, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t204082, NM(225), SITE(127243), t204083, uint32_t(3)); }); });
(void)({ const Value t204085 = P14_83187; ({ const Value t204086[] = {TX(148), ({ const Value t204087[] = {TX(12298)}; call(G.shut_3569, undefined, t204087, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t204085, NM(225), SITE(127244), t204086, uint32_t(3)); }); });
(void)({ const Value t204088 = P14_83187; ({ const Value t204089[] = {TX(2459), ({ const Value t204090[] = {TX(12299)}; call(G.shut_3569, undefined, t204090, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204088, NM(225), SITE(127245), t204089, uint32_t(3)); }); });
(void)({ const Value t204091 = P14_83187; ({ const Value t204092[] = {TX(1838), ({ const Value t204093[] = {TX(12300)}; call(G.shut_3569, undefined, t204093, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t204091, NM(225), SITE(127246), t204092, uint32_t(3)); }); });
(void)({ const Value t204094 = P14_83187; ({ const Value t204095[] = {TX(12301), Value(0.4), TX(1414), Value(0.7)}; invoke(t204094, NM(1753), SITE(127247), t204095, uint32_t(4)); }); });
for (Walk t204096(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t204096.next();) { Value y_83191 = t204096.now();
(void)({ const Value t204097 = P14_83187; ({ const Value t204098[] = {glue({TX(12302), y_83191, TX(12303)}), Value(0.22), TX(1414), Value(0.4)}; invoke(t204097, NM(1753), SITE(127248), t204098, uint32_t(4)); }); });
}
(void)({ const Value t204099 = P14_83187; ({ const Value t204100[] = {L2_83188, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t204099, NM(1754), SITE(127249), t204100, uint32_t(4)); }); });
(void)({ const Value t204101 = P14_83187; ({ const Value t204102[] = {({ const Value t204103[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3572, undefined, t204103, uint32_t(5)); }), TX(1414), Value(0.9)}; invoke(t204101, NM(76), SITE(127250), t204102, uint32_t(3)); }); });
(void)({ const Value t204104 = P14_83187; ({ const Value t204105[] = {({ const Value t204106[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3572, undefined, t204106, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t204104, NM(166), SITE(127251), t204105, uint32_t(3)); }); });
(void)({ const Value t204107 = P14_83187; ({ const Value t204108[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t204107, NM(547), SITE(127252), t204108, uint32_t(4)); }); });
(void)({ const Value t204109 = P14_83187; ({ const Value t204110[] = {({ const Value t204111[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3572, undefined, t204111, uint32_t(5)); }), TX(1414)}; invoke(t204109, NM(76), SITE(127253), t204110, uint32_t(2)); }); });
(void)({ const Value t204112 = P14_83187; ({ const Value t204113[] = {({ const Value t204114[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3572, undefined, t204114, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t204112, NM(1753), SITE(127254), t204113, uint32_t(4)); }); });
(void)({ const Value t204115[] = {P14_83187, get(get(P14_83187, NM(94), SITE(127255)), NM(1037), SITE(127256)), Value(function(w14191, "", 0, {P14_83187}, 2))}; call(G.dress5_3577, undefined, t204115, uint32_t(3)); });
(void)({ const Value t204116 = P14_83187; ({ const Value t204117[] = {({ const Value t204118[] = {TX(12304)}; call(G.arch2_3568, undefined, t204118, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.85)}; invoke(t204116, NM(168), SITE(127257), t204117, uint32_t(4)); }); });
(void)({ const Value t204119 = P14_83187; ({ const Value t204120[] = {({ const Value t204121[] = {TX(12305)}; call(G.arch2_3568, undefined, t204121, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t204119, NM(168), SITE(127258), t204120, uint32_t(4)); }); });
(void)({ const Value t204122 = P14_83187; ({ const Value t204123[] = {({ const Value t204124[] = {TX(12306)}; call(G.half2_3567, undefined, t204124, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.86), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t204122, NM(201), SITE(127259), t204123, uint32_t(4)); }); });
(void)({ const Value t204125 = P14_83187; ({ const Value t204126[] = {({ const Value t204127[] = {TX(12307)}; call(G.half2_3567, undefined, t204127, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t204125, NM(166), SITE(127260), t204126, uint32_t(3)); }); });
(void)({ const Value t204128 = P14_83187; ({ const Value t204129[] = {({ const Value t204130[] = {TX(12308)}; call(G.arch2_3568, undefined, t204130, uint32_t(1)); }), Value(0.4), TX(1345), Value(0.3)}; invoke(t204128, NM(168), SITE(127261), t204129, uint32_t(4)); }); });
(void)({ const Value t204131 = P14_83187; ({ const Value t204132[] = {({ const Value t204133[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3572, undefined, t204133, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t204131, NM(166), SITE(127262), t204132, uint32_t(2)); }); });
(void)({ const Value t204134 = P14_83187; ({ const Value t204135[] = {({ const Value t204136[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3572, undefined, t204136, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(2448), Value(0.3)})})}; invoke(t204134, NM(201), SITE(127263), t204135, uint32_t(4)); }); });
(void)({ const Value t204137 = P14_83187; ({ const Value t204138[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t204137, NM(720), SITE(127264), t204138, uint32_t(5)); }); });
(void)({ const Value t204139 = P14_83187; ({ const Value t204140[] = {({ const Value t204141[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3572, undefined, t204141, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t204139, NM(76), SITE(127265), t204140, uint32_t(2)); }); });
(void)({ const Value t204142 = P14_83187; ({ const Value t204143[] = {({ const Value t204144[] = {TX(12309)}; call(G.run4_3570, undefined, t204144, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t204142, NM(1753), SITE(127266), t204143, uint32_t(4)); }); });
return undefined;
}
// front 123039
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83352 = c[0]; 
(void)({ const Value t205694 = P14_83352; ({ const Value t205695[] = {({ const Value t205696[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3572, undefined, t205696, uint32_t(4)); }), TX(1414)}; invoke(t205694, NM(166), SITE(127785), t205695, uint32_t(2)); }); });
(void)({ const Value t205697 = P14_83352; ({ const Value t205698[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t205697, NM(518), SITE(127786), t205698, uint32_t(3)); }); });
(void)({ const Value t205699[] = {P14_83352, ({ const Value t205700[] = {G.E54f_3710}; call(G.half2_3567, undefined, t205700, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3574, undefined, t205699, uint32_t(6)); });
Value T4_83353 = ({ const Value t205701[] = {TX(12598)}; call(G.half2_3567, undefined, t205701, uint32_t(1)); });
(void)({ const Value t205702 = P14_83352; ({ const Value t205703[] = {T4_83353, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205702, NM(166), SITE(127787), t205703, uint32_t(2)); }); });
(void)({ const Value t205704 = P14_83352; ({ const Value t205705[] = {T4_83353, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t205704, NM(201), SITE(127788), t205705, uint32_t(4)); }); });
(void)({ const Value t205706[] = {P14_83352, ({ const Value t205707[] = {TX(12599)}; call(G.half2_3567, undefined, t205707, uint32_t(1)); }), ({ const Value t205708[] = {TX(12600)}; call(G.half2_3567, undefined, t205708, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3576, undefined, t205706, uint32_t(5)); });
(void)({ const Value t205709 = P14_83352; ({ const Value t205710[] = {({ const Value t205711[] = {TX(12601)}; call(G.shut_3569, undefined, t205711, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t205709, NM(76), SITE(127789), t205710, uint32_t(3)); }); });
(void)({ const Value t205712 = P14_83352; ({ const Value t205713[] = {({ const Value t205714[] = {TX(12602)}; call(G.shut_3569, undefined, t205714, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t205712, NM(76), SITE(127790), t205713, uint32_t(3)); }); });
(void)({ const Value t205715 = P14_83352; ({ const Value t205716[] = {({ const Value t205717[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3572, undefined, t205717, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205715, NM(166), SITE(127791), t205716, uint32_t(3)); }); });
(void)({ const Value t205718 = P14_83352; ({ const Value t205719[] = {({ const Value t205720[] = {TX(12603)}; call(G.run4_3570, undefined, t205720, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t205718, NM(168), SITE(127792), t205719, uint32_t(4)); }); });
(void)({ const Value t205721 = P14_83352; ({ const Value t205722[] = {({ const Value t205723[] = {TX(12604)}; call(G.run4_3570, undefined, t205723, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t205721, NM(168), SITE(127793), t205722, uint32_t(4)); }); });
(void)({ const Value t205724 = P14_83352; ({ const Value t205725[] = {({ const Value t205726[] = {TX(12605)}; call(G.half2_3567, undefined, t205726, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.36), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t205724, NM(201), SITE(127794), t205725, uint32_t(4)); }); });
(void)({ const Value t205727 = P14_83352; ({ const Value t205728[] = {({ const Value t205729[] = {TX(12606)}; call(G.shut_3569, undefined, t205729, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205727, NM(1754), SITE(127795), t205728, uint32_t(4)); }); });
(void)({ const Value t205730 = P14_83352; ({ const Value t205731[] = {({ const Value t205732[] = {TX(12607)}; call(G.arch2_3568, undefined, t205732, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t205730, NM(168), SITE(127796), t205731, uint32_t(4)); }); });
(void)({ const Value t205733 = P14_83352; ({ const Value t205734[] = {({ const Value t205735[] = {TX(12608)}; call(G.run4_3570, undefined, t205735, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t205733, NM(1753), SITE(127797), t205734, uint32_t(4)); }); });
Value lid6_83354 = ({ const Value t205736[] = {TX(12609)}; call(G.shut_3569, undefined, t205736, uint32_t(1)); });
if (truthy(({ const Value t205737[] = {P14_83352}; call(G.LIT4_3582, undefined, t205737, uint32_t(1)); }))) {
{
(void)({ const Value t205738 = P14_83352; ({ const Value t205739[] = {({ const Value t205740[] = {TX(12610)}; call(G.shut_3569, undefined, t205740, uint32_t(1)); }), TX(1414)}; invoke(t205738, NM(76), SITE(127798), t205739, uint32_t(2)); }); });
(void)({ const Value t205741 = P14_83352; ({ const Value t205742[] = {({ const Value t205743[] = {TX(12611)}; call(G.shut_3569, undefined, t205743, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t205741, NM(1754), SITE(127799), t205742, uint32_t(4)); }); });
for (Walk t205744(listed({Value(49.6), Value(63.0)})); t205744.next();) { Value x_83357 = t205744.now();
{
(void)({ const Value t205745 = P14_83352; ({ const Value t205746[] = {({ const Value t205747[] = {x_83357, Value(62.6), Value(5.8)}; call(G.ov2_3571, undefined, t205747, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t205745, NM(76), SITE(127800), t205746, uint32_t(2)); }); });
(void)({ const Value t205748 = P14_83352; ({ const Value t205749[] = {TX(173), ({ const Value t205750[] = {x_83357, Value(62.6), Value(4.9)}; call(G.ov2_3571, undefined, t205750, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t205748, NM(225), SITE(127801), t205749, uint32_t(3)); }); });
}
}
(void)({ const Value t205751 = P14_83352; ({ const Value t205752[] = {({ const Value t205753[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3572, undefined, t205753, uint32_t(5)); }), Value(0.5), TX(2448), Value(0.6)}; invoke(t205751, NM(1753), SITE(127802), t205752, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t205754 = P14_83352; ({ const Value t205755[] = {lid6_83354, Value(0.45), TX(2429), Value(0.8)}; invoke(t205754, NM(1753), SITE(127803), t205755, uint32_t(4)); }); });
(void)({ const Value t205756 = P14_83352; ({ const Value t205757[] = {lid6_83354, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t205756, NM(1754), SITE(127804), t205757, uint32_t(4)); }); });
(void)({ Value t205759; t205759 = ({ const Value t205760 = get(get(P14_83352, NM(94), SITE(127805)), NM(456), SITE(127806)); if (t205760.none()) goto L205758; ({ const Value t205761[] = {made(SHAPE(1928), {TX(173), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t205760, NM(5), SITE(127807), t205761, uint32_t(1)); }); }); L205758: t205759; });
}
}
(void)({ const Value t205762 = P14_83352; ({ const Value t205763[] = {({ const Value t205764[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3571, undefined, t205764, uint32_t(4)); }), TX(1414)}; invoke(t205762, NM(76), SITE(127808), t205763, uint32_t(2)); }); });
Value L2_83355 = ({ const Value t205765[] = {TX(12612)}; call(G.shut_3569, undefined, t205765, uint32_t(1)); });
(void)({ const Value t205766 = P14_83352; ({ const Value t205767[] = {L2_83355, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t205766, NM(76), SITE(127809), t205767, uint32_t(2)); }); });
(void)({ const Value t205768 = P14_83352; ({ const Value t205769[] = {TX(8301), ({ const Value t205770[] = {TX(12613)}; call(G.shut_3569, undefined, t205770, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t205768, NM(225), SITE(127810), t205769, uint32_t(3)); }); });
(void)({ const Value t205771 = P14_83352; ({ const Value t205772[] = {TX(1838), ({ const Value t205773[] = {TX(12614)}; call(G.shut_3569, undefined, t205773, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t205771, NM(225), SITE(127811), t205772, uint32_t(3)); }); });
{ double x_83358 = 45.0;
for (; (x_83358 < 74.0); (void)(x_83358 = (x_83358 + 3.0))) {
(void)({ const Value t205775 = P14_83352; ({ const Value t205776[] = {glue({TX(1625), Value(x_83358), TX(12615)}), Value(0.22), TX(2448), Value(0.55)}; invoke(t205775, NM(1753), SITE(127812), t205776, uint32_t(4)); }); });
} }
(void)({ const Value t205777 = P14_83352; ({ const Value t205778[] = {L2_83355, Value(0.4), TX(2429), Value(0.85)}; invoke(t205777, NM(1753), SITE(127813), t205778, uint32_t(4)); }); });
(void)({ const Value t205779 = P14_83352; ({ const Value t205780[] = {({ const Value t205781[] = {TX(12616)}; call(G.half2_3567, undefined, t205781, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t205779, NM(201), SITE(127814), t205780, uint32_t(4)); }); });
(void)({ const Value t205782 = P14_83352; ({ const Value t205783[] = {({ const Value t205784[] = {TX(12617)}; call(G.arch2_3568, undefined, t205784, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.55)}; invoke(t205782, NM(168), SITE(127815), t205783, uint32_t(4)); }); });
(void)({ const Value t205785 = P14_83352; ({ const Value t205786[] = {({ const Value t205787[] = {TX(12618)}; call(G.half2_3567, undefined, t205787, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t205785, NM(201), SITE(127816), t205786, uint32_t(4)); }); });
(void)({ const Value t205788 = P14_83352; ({ const Value t205789[] = {({ const Value t205790[] = {TX(12619)}; call(G.half2_3567, undefined, t205790, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t205788, NM(166), SITE(127817), t205789, uint32_t(2)); }); });
for (Walk t205791(listed({Value(26.6), Value(31.0)})); t205791.next();) { Value y_83359 = t205791.now();
(void)({ const Value t205792 = P14_83352; ({ const Value t205793[] = {glue({TX(11170), y_83359, TX(12620)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t205792, NM(168), SITE(127818), t205793, uint32_t(4)); }); });
}
(void)({ const Value t205794 = P14_83352; ({ const Value t205795[] = {({ const Value t205796[] = {TX(12619)}; call(G.half2_3567, undefined, t205796, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t205794, NM(168), SITE(127819), t205795, uint32_t(4)); }); });
(void)({ const Value t205797 = P14_83352; ({ const Value t205798[] = {({ const Value t205799[] = {TX(12621)}; call(G.shut_3569, undefined, t205799, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t205797, NM(76), SITE(127820), t205798, uint32_t(2)); }); });
(void)({ const Value t205800 = P14_83352; ({ const Value t205801[] = {({ const Value t205802[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3572, undefined, t205802, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t205800, NM(76), SITE(127821), t205801, uint32_t(2)); }); });
{ double x_83360 = 46.0;
for (; (x_83360 < 58.0); (void)(x_83360 = (x_83360 + 2.6))) {
(void)({ const Value t205804 = P14_83352; ({ const Value t205805[] = {glue({TX(1625), Value(x_83360), TX(12622)}), Value(0.22), TX(2448), Value(0.6)}; invoke(t205804, NM(1753), SITE(127822), t205805, uint32_t(4)); }); });
} }
(void)({ const Value t205806 = P14_83352; ({ const Value t205807[] = {({ const Value t205808[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3572, undefined, t205808, uint32_t(5)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t205806, NM(1753), SITE(127823), t205807, uint32_t(4)); }); });
Value lip_83356 = ({ const Value t205809[] = {TX(12623)}; call(G.half2_3567, undefined, t205809, uint32_t(1)); });
(void)({ const Value t205810 = P14_83352; ({ const Value t205811[] = {lip_83356, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t205810, NM(166), SITE(127824), t205811, uint32_t(2)); }); });
(void)({ const Value t205812 = P14_83352; ({ const Value t205813[] = {lip_83356, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t205812, NM(201), SITE(127825), t205813, uint32_t(4)); }); });
(void)({ const Value t205814 = P14_83352; ({ const Value t205815[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t205814, NM(547), SITE(127826), t205815, uint32_t(4)); }); });
(void)({ const Value t205816 = P14_83352; ({ const Value t205817[] = {({ const Value t205818[] = {TX(12624)}; call(G.run4_3570, undefined, t205818, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205816, NM(1753), SITE(127827), t205817, uint32_t(4)); }); });
return undefined;
}
// lean3 124893
Value w14410(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t208654; t208654 = ({ const Value t208655 = G.spare2_3768; if (t208655.none()) goto L208653; invoke(t208655, NM(3067), SITE(128942), nullptr, uint32_t(0)); }); L208653: t208654; });
(void)({ Value t208657; t208657 = ({ const Value t208658 = G.spare22_3769; if (t208658.none()) goto L208656; invoke(t208658, NM(3067), SITE(128943), nullptr, uint32_t(0)); }); L208656: t208657; });
(void)(G.spare2_3768 = (G.spare22_3769 = null));
return undefined;
}
// function 124979
Value w14421(const Call& c) { (void)c;     Value a2_84315 = c[0]; Value b_84316 = c[1]; 
return Value(({ Value t208768 = get(element(a2_84315, 1.0), NM(1106), SITE(129076)); (num(t208768) - num(get(element(b_84316, 1.0), NM(1106), SITE(129077)))); }));
}
// face4 125445
Value f14474(Value y_84581, Value z_84582, Value w0_84583, Value w1_84584, Value c2_84585, Value q2_84586, double o_84587, Value L2_84544, double g_84566, double back4_84554, Value C4_84549, Value U2_84547, Value V3_84548) { if (missing(o_84587)) o_84587 = 0.0; 
return ({ const Value t209417 = L2_84544; ({ const Value t209418[] = {f14472((g_84566 + (back4_84554 * o_84587)), y_84581, Value((-num(w0_84583))), C4_84549, U2_84547, V3_84548), f14472((g_84566 + (back4_84554 * o_84587)), y_84581, w0_84583, C4_84549, U2_84547, V3_84548), f14472((g_84566 + (back4_84554 * o_84587)), z_84582, w1_84584, C4_84549, U2_84547, V3_84548), f14472((g_84566 + (back4_84554 * o_84587)), z_84582, Value((-num(w1_84584))), C4_84549, U2_84547, V3_84548), c2_84585, q2_84586}; invoke(t209417, NM(1605), SITE(129627), t209418, uint32_t(6)); }); });
}
// function 126528
Value w14547(const Call& c) { (void)c;     Value q2_85128 = c[0]; 
return Value((equal(get(q2_85128, NM(9), SITE(130976)), TX(17)) || equal(get(q2_85128, NM(9), SITE(130977)), TX(18))));
}
// beam 126575
Value w14557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_85177 = c[0]; Value A3_85178 = c[1]; Value K_85179 = c[2]; Value L2_85180 = c[3]; 
return (truthy(({ const Value t211080 = ({ const Value t211079[] = {o_85177}; call(G.unlit_3837, undefined, t211079, uint32_t(1)); }); truthy(t211080) ? t211080 : Value((less(get(o_85177, NM(104), SITE(131067)), Value(2.0), 1) && !truthy(get(o_85177, NM(908), SITE(131068))))); })) ? Value(0.0) : ({ const Value t211077[] = {L2_85180, ({ const Value t211078[] = {get(get(A3_85178, NM(30), SITE(131063)), NM(86), SITE(131064)), Value(991.0), Value(double(i32(num(get(o_85177, NM(1), SITE(131065)))) | i32(0.0)))}; call(G.hash_29, undefined, t211078, uint32_t(3)); }), get(K_85179, NM(1354), SITE(131066))}; call(G.driver2_1507, undefined, t211077, uint32_t(3)); }));
}
// stamp 126833
Value w14586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_85364 = c[0]; 
(void)({ const Value t211460 = ({ const Value t211459[] = {get(self, NM(30), SITE(131407))}; call(G.heavenOf_1281, undefined, t211459, uint32_t(1)); }); ({ const Value t211461[] = {K_85364}; invoke(t211460, NM(1169), SITE(131408), t211461, uint32_t(1)); }); });
return K_85364;
}
// function 127304
Value w14635(const Call& c) { (void)c;     Value i_85634 = c[0]; 
return ({ Value t212420; t212420 = ({ const Value t212421 = i_85634; if (t212421.none()) goto L212419; get(t212421, NM(423), SITE(132262)); }); L212419: t212420; });
}
// far5 129612
Value w14871(const Call& c) { (void)c;     Value v_86815 = c[0]; Value t215525 = c[1]; if (t215525.undef()) t215525 = Value(0.0); Value x_86816 = t215525; 
return made(SHAPE(2044), {listed({add(Value(71.0), x_86816), v_86815}), listed({add(Value(98.0), x_86816), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_86816), Value((num(v_86815) - 0.8))}), Value((num(v_86815) - 1.6)), Value(128.0)});
}
// m3 131173
Value f14983(Value s2_87297) { 
return (truthy(s2_87297) ? ({ const Value t217120 = ({ const Value t217118 = s2_87297; ({ const Value t217119[] = {TX(190)}; invoke(t217118, NM(45), SITE(135662), t217119, uint32_t(1)); }); }); ({ const Value t217121[] = {Value(function(w14984, "", 1, {}, 2))}; invoke(t217120, NM(41), SITE(135663), t217121, uint32_t(1)); }); }) : null);
}
// function 131173
Value w14986(const Call& c) { (void)c;   const double belt2_87295 = num(c.fn->held_()[0]);  Value p_87300 = c[0]; 
return Value(less(element(p_87300, 1.0), Value(belt2_87295), 0));
}
// ground 133968
Value w15176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88475 = c[0]; Value L2_88476 = c[1]; Value k_88477 = c[2]; Value u_88478 = c[3]; 
Value m3_88479 = get(self, NM(200), SITE(138772)); Value C4_88480 = get(self, NM(110), SITE(138773)); Value v_88481 = get(self, NM(879), SITE(138774)); double ca_88482 = std::cos(num(get(m3_88479, NM(75), SITE(138775)))); double sa_88483 = std::sin(num(get(m3_88479, NM(75), SITE(138776)))); double slip3_88484 = std::fabs(({ double t220892 = ((-num(get(m3_88479, NM(2400), SITE(138777)))) * sa_88483); (t220892 + (num(get(m3_88479, NM(3306), SITE(138778))) * ca_88482)); })); Value hot3_88485 = (equal(k_88477, TX(4622)) ? ({ const Value t220893[] = {Value((num(v_88481) / 14.0))}; call(G.clamp19_4059, undefined, t220893, uint32_t(1)); }) : ({ const Value t220894[] = {Value((slip3_88484 / 6.0))}; call(G.clamp19_4059, undefined, t220894, uint32_t(1)); }));
if (less(hot3_88485, Value(0.06), 1)) {
{
{ Value i_88486 = ({ const Value t220896 = L2_88476; ({ const Value t220897[] = {Value(3.0), Value((55.0 * num(hot3_88485))), dt_88475}; invoke(t220896, NM(2632), SITE(138779), t220897, uint32_t(3)); }); });
for (; truthy(({ const double t220898 = num(i_88486); i_88486 = Value((t220898 - 1.0)); t220898; })); ) {
(void)({ const Value t220899 = L2_88476; ({ const Value t220900[] = {Value(0.0), ({ Value t220901 = get(m3_88479, NM(0), SITE(138780)); add(t220901, Value((num((truthy(double(i32(num(i_88486)) & i32(1.0))) ? get(C4_88480, NM(336), SITE(138781)) : get(C4_88480, NM(530), SITE(138782)))) * ca_88482))); }), Value(0.06), Value((num(get(m3_88479, NM(2400), SITE(138783))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t220902[] = {({ double t220903 = (num(u_88478) * 50.0); add(Value(t220903), i_88486); })}; call(G.rand_4065, undefined, t220902, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_88485))))}; invoke(t220899, NM(773), SITE(138784), t220900, uint32_t(7)); }); });
} }
}
}
for (Walk t220904(({ const Value t220906 = listed({get(C4_88480, NM(336), SITE(138785)), get(C4_88480, NM(530), SITE(138786))}); invoke(t220906, NM(3), SITE(138787), nullptr, uint32_t(0)); })); t220904.next();) { const Value t220905 = listOf(t220904.now()); Value j_88487 = element(t220905, 0.0); Value d_88488 = element(t220905, 1.0);
for (Walk t220907(listed({Value((-1.0)), Value(1.0)})); t220907.next();) { Value s2_88489 = t220907.now();
{
double o_88490 = ((num(s2_88489) * num(get(C4_88480, NM(30), SITE(138788)))) * 0.42); double X_88491 = (num(({ Value t220908 = get(m3_88479, NM(0), SITE(138789)); add(t220908, Value((num(d_88488) * ca_88482))); })) - (o_88490 * sa_88483)); Value Z6_88492 = add(({ Value t220909 = get(m3_88479, NM(88), SITE(138790)); add(t220909, Value((num(d_88488) * sa_88483))); }), Value((o_88490 * ca_88482))); double n3_88493 = ({ double t220910 = (num(j_88487) * 2.0); (t220910 + (less(s2_88489, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_88494 = element(({ const Value t220912 = self; Value t220911 = get(t220912, NM(1252), SITE(138791)); if (!truthy(t220911)) { t220911 = Value(array()); set(t220912, NM(1252), t220911, SITE(138792)); } t220911; }), n3_88493); Value on13_88495 = ({ const bool t220915 = less(hot3_88485, Value(0.1), 1); t220915 ? Value(t220915) : ({ const Value t220914 = ({ const bool t220913 = equal(k_88477, TX(6276)); !t220913 ? Value(t220913) : j_88487; }); !truthy(t220914) ? t220914 : Value(less(s2_88489, Value(0.0), 1)); }); });
if (truthy(({ const Value t220918 = ({ const Value t220916 = on13_88495; !truthy(t220916) ? t220916 : was_88494; }); !truthy(t220918) ? t220918 : Value((({ double t220917 = (X_88491 - num(element(was_88494, 0.0))); Jhypot(t220917, (num(Z6_88492) - num(element(was_88494, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3303), SITE(138793)), SITE(138794)), Value(700.0), 0)) {
(void)({ const Value t220919 = get(self, NM(3303), SITE(138795)); ({ const Value t220920[] = {listed({element(was_88494, 0.0), element(was_88494, 1.0), Value(X_88491), Z6_88492, Value((equal(k_88477, TX(6276)) ? 0.7 : (0.35 + (0.5 * num(hot3_88485))))), Value((equal(k_88477, TX(6276)) ? 2.0 : 0.0))})}; invoke(t220919, NM(5), SITE(138796), t220920, uint32_t(1)); }); });
}
(void)({ Value t220922 = get(self, NM(1252), SITE(138797)); ({ const Value t220921 = listed({Value(X_88491), Z6_88492}); put(t220922, Value(n3_88493), t220921); t220921; }); });
}
} else {
if ((!truthy(on13_88495) || !truthy(was_88494))) {
(void)({ Value t220924 = get(self, NM(1252), SITE(138798)); ({ const Value t220923 = listed({Value(X_88491), Z6_88492}); put(t220924, Value(n3_88493), t220923); t220923; }); });
}
}
}
}
}
if (truthy(({ const Value t220925 = get(self, NM(3309), SITE(138799)); !truthy(t220925) ? t220925 : Value(less(v_88481, Value(3.0), 1)); }))) {
{ Value i_88496 = ({ const Value t220927 = L2_88476; ({ const Value t220928[] = {Value(1.0), Value((80.0 * num(({ const Value t220929[] = {Value((num(v_88481) / 20.0))}; call(G.clamp19_4059, undefined, t220929, uint32_t(1)); })))), dt_88475}; invoke(t220927, NM(2632), SITE(138800), t220928, uint32_t(3)); }); });
for (; truthy(({ const double t220930 = num(i_88496); i_88496 = Value((t220930 - 1.0)); t220930; })); ) {
(void)({ const Value t220931 = L2_88476; ({ const Value t220932[] = {element(get(self, NM(1307), SITE(138801)), 0.0), Value((0.3 + (0.4 * num(({ const Value t220933[] = {({ double t220934 = (num(u_88478) * 60.0); add(Value(t220934), i_88496); })}; call(G.rand_4065, undefined, t220933, uint32_t(1)); }))))), Value(({ Value t220936 = get(m3_88479, NM(2400), SITE(138802)); (num(t220936) * (0.5 + (0.4 * num(({ const Value t220935[] = {add(u_88478, i_88496)}; call(G.rand_4065, undefined, t220935, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t220937[] = {({ double t220938 = (num(u_88478) * 20.0); add(Value(t220938), i_88496); })}; call(G.rand_4065, undefined, t220937, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t220939[] = {i_88496}; call(G.rand_4065, undefined, t220939, uint32_t(1)); })))))}; invoke(t220931, NM(2980), SITE(138803), t220932, uint32_t(5)); }); });
} }
}
if (equal(k_88477, TX(1100))) {
{ Value i_88497 = ({ const Value t220941 = L2_88476; ({ const Value t220942[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_88478)) * 0.32)))), dt_88475}; invoke(t220941, NM(2632), SITE(138804), t220942, uint32_t(3)); }); });
for (; truthy(({ const double t220943 = num(i_88497); i_88497 = Value((t220943 - 1.0)); t220943; })); ) {
(void)({ const Value t220944 = L2_88476; ({ const Value t220945[] = {Value((less(({ const Value t220946[] = {({ double t220947 = (num(u_88478) * 70.0); add(Value(t220947), i_88497); })}; call(G.rand_4065, undefined, t220946, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t220948 = get(m3_88479, NM(0), SITE(138805)); add(t220948, get(C4_88480, NM(1842), SITE(138806))); }), Value((num(get(C4_88480, NM(167), SITE(138807))) * 0.5)), Value((num(v_88481) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t220944, NM(773), SITE(138808), t220945, uint32_t(7)); }); });
} }
}
if ((equal(k_88477, TX(13333)) || equal(k_88477, TX(6276)))) {
{ Value i_88498 = ({ const Value t220950 = L2_88476; ({ const Value t220951[] = {Value(1.0), Value((num(({ const Value t220952[] = {Value((num(v_88481) / 20.0))}; call(G.clamp19_4059, undefined, t220952, uint32_t(1)); })) * 70.0)), dt_88475}; invoke(t220950, NM(2632), SITE(138809), t220951, uint32_t(3)); }); });
for (; truthy(({ const double t220953 = num(i_88498); i_88498 = Value((t220953 - 1.0)); t220953; })); ) {
(void)({ const Value t220954 = L2_88476; ({ const Value t220955[] = {({ Value t220956 = get(m3_88479, NM(0), SITE(138810)); add(t220956, (equal(k_88477, TX(6276)) ? get(C4_88480, NM(530), SITE(138811)) : Value(0.0))); }), Value(0.03), Value((num(v_88481) * (0.5 + (0.4 * num(({ const Value t220957[] = {({ double t220958 = (num(u_88478) * 40.0); add(Value(t220958), i_88498); })}; call(G.rand_4065, undefined, t220957, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t220959[] = {({ double t220960 = (num(u_88478) * 17.0); add(Value(t220960), i_88498); })}; call(G.rand_4065, undefined, t220959, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t220961[] = {i_88498}; call(G.rand_4065, undefined, t220961, uint32_t(1)); })))))}; invoke(t220954, NM(2980), SITE(138812), t220955, uint32_t(5)); }); });
} }
}
return undefined;
}
// sh3 134146
Value f15188(Value v_88658, Value k_88659) { 
return ({ const Value t221255 = v_88658; ({ const Value t221256[] = {Value(function(w15189, "", 1, {k_88659}, 2))}; invoke(t221255, NM(41), SITE(139084), t221256, uint32_t(1)); }); });
}
// body3 134773
Value f15256(Value i_88977, Value k_88978, Value year_88979, Value coat3_88980, Value id_88981) { Globals& G = *now_; 
Value A3_88982 = element(G.ART_1167, i_88977); double mid6_88983 = (num(({ Value t222085 = get(A3_88982, NM(512), SITE(139918)); add(t222085, get(A3_88982, NM(514), SITE(139919))); })) / 2.0); Value ax2_88984 = get(A3_88982, NM(557), SITE(139920));
return made(SHAPE(2106), {id_88981, k_88978, lengthOf(A3_88982, SITE(139921)), Value((equal(k_88978, TX(1216)) ? 0.5 : ((equal(k_88978, TX(1275)) || equal(k_88978, TX(3633))) ? 2.5 : (equal(k_88978, TX(3632)) ? 1.3 : 1.8)))), get(A3_88982, NM(344), SITE(139922)), Value((num(get(({ const Value t222086 = ax2_88984; ({ const Value t222087[] = {Value((-1.0))}; invoke(t222086, NM(6), SITE(139923), t222087, uint32_t(1)); }); }), NM(0), SITE(139924))) - mid6_88983)), Value((num(get(element(ax2_88984, 0.0), NM(0), SITE(139925))) - mid6_88983)), get(({ const Value t222088 = ax2_88984; ({ const Value t222089[] = {Value((-1.0))}; invoke(t222088, NM(6), SITE(139926), t222089, uint32_t(1)); }); }), NM(108), SITE(139927)), year_88979, coat3_88980});
}
// inPlay 135133
Value w15276(const Call& c) { (void)c;     Value cars6_89148 = c[0]; 
return ({ const Value t222671 = ({ Arr* t222670 = array(1); spread(t222670, cars6_89148); Value{t222670}; }); ({ const Value t222672[] = {Value(function(w15277, "", 1, {}, 2))}; invoke(t222671, NM(4), SITE(140523), t222672, uint32_t(1)); }); });
}
// function 135134
Value w15283(const Call& c) { (void)c;     Value c2_89155 = c[0]; 
return Value(equal(get(get(c2_89155, NM(1150), SITE(140536)), NM(3346), SITE(140537)), Value(10.0)));
}
// move3 135395
Value f15330(double px3_89243, double ms_89244, Value at14_89229) { if (missing(ms_89244)) ms_89244 = 0.0; 
Value t_89245 = call(at14_89229, undefined, nullptr, uint32_t(0));
if (!truthy(t_89245)) {
return undefined;
}
for (Walk t222929(get(t_89245, NM(3362), SITE(140778))); t222929.next();) { Value c2_89246 = t222929.now();
{
(void)({ Value t222931 = get(c2_89246, NM(46), SITE(140779)); ({ const Value t222930 = (truthy(ms_89244) ? glue({TX(13395), Value(ms_89244), TX(13396)}) : TX(196)); set(t222931, NM(3363), t222930, SITE(140780)); t222930; }); });
(void)({ Value t222933 = get(c2_89246, NM(46), SITE(140781)); ({ const Value t222932 = (truthy(px3_89243) ? glue({TX(13397), Value(px3_89243), TX(13398)}) : TX(196)); set(t222933, NM(1477), t222932, SITE(140782)); t222932; }); });
}
}
return undefined;
}
// o 135631
Value w15367(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_89345 = c[0]; Value v_89346 = c[1]; 
Value e_89347 = ({ const Value t223321 = get(self, NM(212), SITE(141207)); ({ const Value t223322[] = {glue({TX(13509), k_89345, TX(13510)})}; invoke(t223321, NM(2264), SITE(141208), t223322, uint32_t(1)); }); });
if (truthy(e_89347)) {
(void)({ const Value t223323 = v_89346; set(e_89347, NM(2205), t223323, SITE(141209)); t223323; });
}
return undefined;
}
// function 136508
Value w15443(const Call& c) { (void)c;   const Value many4_89568 = c.fn->held_()[0];  Value v2_89576 = c[0]; 
return Value(equal(get(v2_89576, NM(194), SITE(142249)), many4_89568));
}
// function 136606
Value w15461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_89622 = num(c.fn->held_()[0]); const Value g_89620 = c.fn->held_()[1]; const Value S37_89621 = c.fn->held_()[2];  Value c3_89625 = c[0]; 
return Value((((less(get(c3_89625, NM(1022), SITE(142376)), Value(top2_89622), 2) && (!truthy(element(element(G.KIND12_4130, g_89620), 3.0)) || (({ Value t224547 = get(c3_89625, NM(160), SITE(142377)); less(t224547, add(S37_89621, Value(1.0)), 2); }) && ({ Value t224548 = get(c3_89625, NM(160), SITE(142378)); less(t224548, Value((num(S37_89621) - 1.0)), 3); })))) && ({ double t224552 = ({ Value t224551 = get(self, NM(311), SITE(142379)); (num(t224551) - num(({ const Value t224550 = ({ Value t224549 = get(self, NM(2704), SITE(142380)); element(t224549, get(c3_89625, NM(1), SITE(142381))); }); !t224550.none() ? t224550 : Value((-99.0)); }))); }); (t224552 > G.AGAIN_4137); })) && !truthy(({ const Value t224554 = ({ const Value t224553 = element(get(self, NM(527), SITE(142382)), g_89620); truthy(t224553) ? t224553 : Value(array()); }); ({ const Value t224555[] = {get(c3_89625, NM(1), SITE(142383))}; invoke(t224554, NM(249), SITE(142384), t224555, uint32_t(1)); }); }))));
}
// function 136685
Value w15469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_89647 = c[0]; 
return ({ const Value t224643 = b_89647; !truthy(t224643) ? t224643 : ({ const Value t224642[] = {Value(function(w15470, "", 2, {b_89647, self}, 2))}; construct(global(NM(2773), SITE(142476)), t224642, uint32_t(1)); }); });
}
// function 136998
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value e_89847 = c[0]; 
return Value(({ double t225831 = (({ double t225830 = (truthy(({ const Value t225828 = ({ const Value t225825 = e_89847; ({ const Value t225826[] = {TX(1835)}; invoke(t225825, NM(6), SITE(143185), t225826, uint32_t(1)); }); }); truthy(t225828) ? t225828 : ({ const Value t225827[] = {e_89847, TX(1891), TX(1892)}; call(G.at11_4146, undefined, t225827, uint32_t(3)); }); })) ? 1.0 : 0.0); (t225830 * num(({ const Value t225829[] = {e_89847, Value(3.0), Value(6.0)}; call(G.airy_4151, undefined, t225829, uint32_t(3)); }))); }) * 0.6); (t225831 * double(less(get(e_89847, NM(167), SITE(143186)), Value(2000.0), 0))); }));
}
// function 138021
Value w15943(const Call& c) { (void)c;     Value v_90428 = c[0]; 
return ({ const Value t228646 = get(get(v_90428, NM(584), SITE(145178)), NM(6), SITE(145179)); !truthy(t228646) ? t228646 : Value(!truthy(({ Value t228643; t228643 = ({ const Value t228644 = get(get(v_90428, NM(584), SITE(145180)), NM(150), SITE(145181)); if (t228644.none()) goto L228642; ({ const Value t228645[] = {TX(1385)}; invoke(t228644, NM(1040), SITE(145182), t228645, uint32_t(1)); }); }); L228642: t228643; }))); });
}
// noise 138129
Value w15961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228896 = c[0]; if (t228896.undef()) t228896 = Value(object()); const Value t228897 = t228896; needObject(t228897); Value what_90491 = get(t228897, NM(149), SITE(145405)); Value t228898 = get(t228897, NM(1320), SITE(145406)); if (t228898.undef()) t228898 = Value(40.0); Value dist_90492 = t228898; Value t228899 = get(t228897, NM(718), SITE(145407)); if (t228899.undef()) t228899 = Value(0.0); Value pan3_90493 = t228899; Value t228900 = get(t228897, NM(401), SITE(145408)); if (t228900.undef()) t228900 = Value(1.0); Value level2_90494 = t228900; 
if (truthy(({ const Value t228904 = ({ const bool t228903 = (!truthy(get(self, NM(1802), SITE(145409))) || !truthy(what_90491)); t228903 ? Value(t228903) : ({ const Value t228901 = G.NOT_MINE_4191; ({ const Value t228902[] = {what_90491}; invoke(t228901, NM(10), SITE(145410), t228902, uint32_t(1)); }); }); }); truthy(t228904) ? t228904 : get(self, NM(897), SITE(145411)); }))) {
return Value(false);
}
if (equal(what_90491, TX(6474))) {
{
(void)({ const Value t228907 = ({ const Value t228905[] = {Value(({ const double t228906 = num(level2_90494); truthy(t228906) ? t228906 : 0.0; }))}; call(G.lim5_4178, undefined, t228905, uint32_t(1)); }); set(self, NM(83), t228907, SITE(145412)); t228907; });
(void)({ const Value t228908 = get(self, NM(104), SITE(145413)); set(self, NM(2757), t228908, SITE(145414)); t228908; });
return Value(true);
}
}
if (truthy(({ const bool t228909 = equal(what_90491, TX(1742)); !t228909 ? Value(t228909) : get(self, NM(1697), SITE(145415)); }))) {
{
(void)({ const Value t228910 = get(self, NM(3521), SITE(145416)); ({ const Value t228911[] = {Value((Jmax(80.0, num(dist_90492)) / G.SOUND_4181))}; invoke(t228910, NM(1145), SITE(145417), t228911, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_90491, TX(1742))) {
{
double d_90500 = Jmax(80.0, num(dist_90492)); Value k2_90501 = ((d_90500 < 900.0) ? TX(13653) : ((d_90500 < 2600.0) ? ({ Value t228913 = listed({TX(13654), TX(13655)}); element(t228913, double(i32((num(({ const Value t228912 = self; invoke(t228912, NM(1250), SITE(145418), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t228915 = listed({TX(13655), TX(13656)}); element(t228915, double(i32((num(({ const Value t228914 = self; invoke(t228914, NM(1250), SITE(145419), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_90500 > 16000.0) || ({ Value t228917 = get(self, NM(104), SITE(145420)); less(t228917, ({ const Value t228916 = get(get(self, NM(438), SITE(145421)), NM(1145), SITE(145422)); !t228916.none() ? t228916 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t228919 = get(self, NM(438), SITE(145424)); ({ const Value t228918 = add(get(self, NM(104), SITE(145423)), Value(3.0)); set(t228919, NM(1145), t228918, SITE(145425)); t228918; }); });
(void)({ const Value t228920 = get(self, NM(3521), SITE(145426)); ({ const Value t228921[] = {Value((d_90500 / G.SOUND_4181))}; invoke(t228920, NM(1145), SITE(145427), t228921, uint32_t(1)); }); });
(void)({ const Value t228922 = self; ({ const Value t228923[] = {k2_90501, Value((d_90500 / G.SOUND_4181)), Value((1.0 - (13.0 * std::log10((d_90500 / 300.0))))), made(SHAPE(2190), {Value((num(pan3_90493) * 0.5)), ({ const Value t228924[] = {Value((d_90500 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4178, undefined, t228924, uint32_t(3)); }), Value(2.0)})}; invoke(t228922, NM(3430), SITE(145428), t228923, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_90495 = element(G.SAYS_4188, what_90491);
if ((!truthy(q2_90495) || ({ Value t228926 = get(self, NM(104), SITE(145429)); less(t228926, ({ const Value t228925 = element(get(self, NM(438), SITE(145430)), what_90491); !t228925.none() ? t228925 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_90496 = ({ const Value t228927[] = {Value((1.15 - Jpow((num(get(self, NM(1777), SITE(145431))) / 95.0), 1.4)))}; call(G.lim5_4178, undefined, t228927, uint32_t(1)); });
if (less(by2_90496, Value(0.08), 0)) {
return Value(false);
}
Value all6_90497 = ({ const Value t228928 = element(q2_90495, 0.0); ({ const Value t228929[] = {Value(function(w15962, "", 1, {self}, 2))}; invoke(t228928, NM(452), SITE(145432), t228929, uint32_t(1)); }); }); Value L2_90498 = ({ const Value t228930 = all6_90497; ({ const Value t228931[] = {Value(function(w15963, "", 1, {all6_90497, what_90491, self}, 2))}; invoke(t228930, NM(4), SITE(145433), t228931, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90498, SITE(145434)))) {
return Value(false);
}
Value k_90499 = element(L2_90498, double(i32(({ Value t228933 = ({ const Value t228932 = self; invoke(t228932, NM(1250), SITE(145435), nullptr, uint32_t(0)); }); (num(t228933) * num(lengthOf(L2_90498, SITE(145436)))); })) | i32(0.0)));
(void)({ const Value t228936 = k_90499; put(({ const Value t228935 = self; Value t228934 = get(t228935, NM(1821), SITE(145437)); if (!truthy(t228934)) { t228934 = Value(object()); set(t228935, NM(1821), t228934, SITE(145438)); } t228934; }), what_90491, t228936); t228936; });
(void)({ Value t228941 = get(self, NM(438), SITE(145441)); ({ const Value t228940 = ({ Value t228939 = get(self, NM(104), SITE(145439)); add(t228939, Value(({ Value t228938 = element(q2_90495, 2.0); (num(t228938) * (0.8 + (0.6 * num(({ const Value t228937 = self; invoke(t228937, NM(1250), SITE(145440), nullptr, uint32_t(0)); }))))); }))); }); put(t228941, what_90491, t228940); t228940; }); });
(void)({ const Value t228942 = self; ({ const Value t228943[] = {k_90499, Value((0.05 + (0.2 * num(({ const Value t228944 = self; invoke(t228944, NM(1250), SITE(145442), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_90495, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_90492)) / 10.0)))) + (20.0 * std::log10(num(by2_90496))))), made(SHAPE(2191), {pan3_90493, dist_90492, Value((equal(what_90491, TX(6476)) ? 1.0 : 0.0)), Value(({ Value t228947 = ({ const Value t228945 = element(q2_90495, 3.0); truthy(t228945) ? t228945 : Value(1.0); }); (num(t228947) * (0.96 + (0.08 * num(({ const Value t228946 = self; invoke(t228946, NM(1250), SITE(145443), nullptr, uint32_t(0)); }))))); }))})}; invoke(t228942, NM(3430), SITE(145444), t228943, uint32_t(4)); }); });
return Value(true);
}
// lim6 139083
Value w16053(const Call& c) { (void)c;     Value v_90910 = c[0]; Value a2_90911 = c[1]; Value b_90912 = c[2]; 
return Value(Jmax(num(a2_90911), Jmin(num(b_90912), num(v_90910))));
}
// function 139371
Value w16089(const Call& c) { (void)c;   const Value files_91020 = c.fn->held_()[0]; const Value n3_91025 = c.fn->held_()[1];  Value e_91026 = c[0]; 
return ({ const Value t230679 = global(NM(2184), SITE(147122)); ({ const Value t230680[] = {TX(13671), element(files_91020, n3_91025), e_91026}; invoke(t230679, NM(58), SITE(147123), t230680, uint32_t(3)); }); });
}
// PX 140962
Value f16245(Value X_91752, Value z_91753, Value b_91712, Value at14_91717, Value own8_91729, double f3_91726, double dz_91727) { 
return ({ Value t232919 = ({ Value t232917 = get(b_91712, NM(0), SITE(149049)); add(t232917, Value((num(get(b_91712, NM(30), SITE(149050))) * num(at14_91717)))); }); add(t232919, Value(({ double t232918 = ((num(X_91752) - num(own8_91729)) * f3_91726); (t232918 / num(add(z_91753, Value(dz_91727)))); }))); });
}
Value w16245(const Call& c) { (void)c; const Value b_91712 = c.fn->held_()[0]; const Value at14_91717 = c.fn->held_()[1]; const Value own8_91729 = c.fn->held_()[2]; const double f3_91726 = num(c.fn->held_()[3]); const double dz_91727 = num(c.fn->held_()[4]); return Value(f16245(c[0], c[1], b_91712, at14_91717, own8_91729, f3_91726, dz_91727)); }
// function 141371
Value w16303(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92096 = c.fn->held_()[0];  Value q2_92121 = c[0]; 
return Value((less(get(q2_92121, NM(64), SITE(149707)), s2_92096, 1) && (equal(get(q2_92121, NM(9), SITE(149708)), TX(17)) || ({ double t233616 = (num(get(q2_92121, NM(64), SITE(149709))) - num(s2_92096)); less(Value(t233616), ({ Value t233615 = get(G.REST4_4256, NM(359), SITE(149710)); add(t233615, get(G.STOP_553, NM(80), SITE(149711))); }), 0); }))));
}
// fresh 141724
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233919 = Value(object()); set(self, NM(1939), t233919, SITE(149997)); t233919; });
return undefined;
}
// id 141847
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t234057 = G.LANDS_3021; element(t234057, get(get(self, NM(162), SITE(150125)), NM(63), SITE(150126))); }), NM(1), SITE(150127));
}
// note2 142256
Value w16376(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92392 = c[0]; Value long3_92393 = c[1]; 
(void)({ const Value t234627 = made(SHAPE(2281), {k_92392, get(self, NM(105), SITE(150870)), long3_92393}); set(self, NM(844), t234627, SITE(150871)); t234627; });
return undefined;
}
// r3 143805
Value w16495(const Call& c) { (void)c;     Value x_92818 = c[0]; 
return Value((Jround((num(x_92818) * 1000.0)) / 1000.0));
}
// function 144205
Value w16574(const Call& c) { (void)c;   const Value id_92976 = c.fn->held_()[0];  Value l_92977 = c[0]; 
return Value(equal(get(l_92977, NM(97), SITE(152386)), id_92976));
}
// fuelPrice 144309
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93034 = c[0]; Value land_93035 = c[1]; 
Value d_93036 = ({ Value t236301 = ({ const Value t236295[] = {s2_93034}; call(G.stamp2_4429, undefined, t236295, uint32_t(1)); }); add(t236301, Value((num(({ const Value t236298 = ({ const Value t236296 = global(NM(2), SITE(152461)); ({ const Value t236297[] = {G.LAND_4460}; invoke(t236296, NM(421), SITE(152462), t236297, uint32_t(1)); }); }); ({ const Value t236299[] = {({ const Value t236300[] = {land_93035}; call(G.landOf3_4461, undefined, t236300, uint32_t(1)); })}; invoke(t236298, NM(334), SITE(152463), t236299, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t236302[] = {Value(({ Value t236306 = get(({ Value t236304 = G.LAND_4460; element(t236304, ({ const Value t236303[] = {land_93035}; call(G.landOf3_4461, undefined, t236303, uint32_t(1)); })); }), NM(420), SITE(152464)); (num(t236306) * ({ double t236305 = (1.0 + (0.05 * std::sin((num(d_93036) * 0.9)))); (t236305 + (0.03 * std::sin((num(d_93036) * 2.7)))); })); }))}; call(G.r2_4330, undefined, t236302, uint32_t(1)); });
}
// jobsNow 144323
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93044 = c[0]; 
Value j_93045 = (truthy(({ const Value t236329[] = {s2_93044, Value(Jmin(0.75, ({ double t236331 = (0.36 + (num(get(s2_93044, NM(18), SITE(152471))) / 400.0)); (t236331 + (0.03 * num(({ const Value t236330 = get(s2_93044, NM(1979), SITE(152472)); truthy(t236330) ? t236330 : Value(0.0); })))); })))}; call(G.hit_4340, undefined, t236329, uint32_t(2)); })) ? f4683(s2_93044, undefined) : null);
return (truthy(j_93045) ? listed({j_93045}) : Value(array()));
}
// function 144666
Value w16652(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93093 = c.fn->held_()[0];  Value c2_93094 = c[0]; 
return ({ const Value t236408 = ({ const Value t236407[] = {s2_93093, c2_93094}; call(G.fit_4485, undefined, t236407, uint32_t(2)); }); !truthy(t236408) ? t236408 : Value((f4664(c2_93094) > 1200.0)); });
}
// title 144674
Value w16670(const Call& c) { (void)c;     Value r_93102 = c[0]; 
return glue({get(r_93102, NM(97), SITE(152561)), TX(13945)});
}
// evening 144797
Value w16712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93134 = c[0]; Value t236471 = c[1]; if (t236471.undef()) t236471 = Value(1.0); Value n3_93135 = t236471; 
(void)({ const Value t236472[] = {Value(less(get(s2_93134, NM(1885), SITE(152610)), n3_93135, 3)), TX(2773)}; call(G.need2_4493, undefined, t236472, uint32_t(2)); });
(void)({ const Value t236473 = s2_93134; const Value t236475 = get(t236473, NM(1885), SITE(152611)); const double t236476 = (num(t236475) - num(n3_93135)); set(t236473, NM(1885), Value(t236476), SITE(152612)); t236476; });
return undefined;
}
// function 144820
Value w16717(const Call& c) { (void)c;   const Value id_93144 = c.fn->held_()[0];  Value x_93146 = c[0]; 
return Value(({ Value t236506 = get(x_93146, NM(1), SITE(152631)); equal(t236506, Value(num(id_93144))); }));
}
// inspect 144834
Value w16724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93155 = c[0]; Value id_93156 = c[1]; Value who4_93157 = c[2]; 
(void)({ const Value t236527[] = {s2_93155}; call(G.free2_4494, undefined, t236527, uint32_t(1)); });
Value l_93158 = ({ const Value t236528 = get(s2_93155, NM(1691), SITE(152651)); ({ const Value t236529[] = {Value(function(w16725, "", 1, {id_93156}, 2))}; invoke(t236528, NM(332), SITE(152652), t236529, uint32_t(1)); }); }); double p_93159 = (equal(who4_93157, TX(2730)) ? 50.0 : 140.0);
(void)({ const Value t236530[] = {({ const Value t236531 = l_93158; !truthy(t236531) ? t236531 : Value(!truthy(get(l_93158, NM(1986), SITE(152653)))); }), TX(13967)}; call(G.need2_4493, undefined, t236530, uint32_t(2)); });
(void)({ const Value t236532[] = {s2_93155, Value(p_93159)}; call(G.cash_4496, undefined, t236532, uint32_t(2)); });
(void)f4660(s2_93155, Value((-p_93159)), TX(2779));
Value found2_93160 = Value(array()); Value wrong_93161 = get(element(G.HANDS_4368, who4_93157), NM(2606), SITE(152654));
for (Walk t236533(get(get(l_93158, NM(910), SITE(152655)), NM(1838), SITE(152656))); t236533.next();) { Value x_93163 = t236533.now();
if (!truthy(({ const Value t236534[] = {s2_93155, wrong_93161}; call(G.hit_4340, undefined, t236534, uint32_t(2)); }))) {
{
(void)({ const bool t236535 = true; set(x_93163, NM(1800), Value(t236535), SITE(152657)); t236535; });
(void)({ const Value t236536 = found2_93160; ({ const Value t236537[] = {get(x_93163, NM(166), SITE(152658))}; invoke(t236536, NM(5), SITE(152659), t236537, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t236539 = equal(who4_93157, TX(2730)); !t236539 ? Value(t236539) : ({ const Value t236538[] = {s2_93155, Value(0.15)}; call(G.hit_4340, undefined, t236538, uint32_t(2)); }); }))) {
(void)({ const Value t236541 = ({ const Value t236540[] = {s2_93155, listed({TX(2820), TX(2622), TX(2599)})}; call(G.pick4_4338, undefined, t236540, uint32_t(2)); }); set(l_93158, NM(962), t236541, SITE(152660)); t236541; });
}
(void)({ const Value t236554 = made(SHAPE(2314), {who4_93157, found2_93160, Value(Jround(num(({ const Value t236542[] = {({ Value t236545 = get(get(l_93158, NM(910), SITE(152661)), NM(1817), SITE(152662)); add(t236545, Value(({ double t236544 = (equal(who4_93157, TX(2730)) ? 10.0 : 2.0); (t236544 * num(({ const Value t236543[] = {s2_93155}; call(G.bell4_4337, undefined, t236543, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4329, undefined, t236542, uint32_t(3)); })))), Value(Jround(num(({ const Value t236546[] = {({ Value t236549 = get(get(l_93158, NM(910), SITE(152663)), NM(1837), SITE(152664)); add(t236549, Value(({ double t236548 = (equal(who4_93157, TX(2730)) ? 10.0 : 2.0); (t236548 * num(({ const Value t236547[] = {s2_93155}; call(G.bell4_4337, undefined, t236547, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4329, undefined, t236546, uint32_t(3)); })))), Value(Jround(num(({ const Value t236550[] = {({ Value t236553 = get(get(l_93158, NM(910), SITE(152665)), NM(1845), SITE(152666)); add(t236553, Value(({ double t236552 = (equal(who4_93157, TX(2730)) ? 8.0 : 2.0); (t236552 * num(({ const Value t236551[] = {s2_93155}; call(G.bell4_4337, undefined, t236551, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4329, undefined, t236550, uint32_t(3)); }))))}); set(l_93158, NM(1986), t236554, SITE(152667)); t236554; });
return undefined;
}
// function 144863
Value w16730(const Call& c) { (void)c;   const Value l_93166 = c.fn->held_()[0];  Value x_93176 = c[0]; 
return Value(!equal(x_93176, l_93166));
}
// order 144902
Value w16738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93194 = c[0]; Value i_93195 = c[1]; Value v_93196 = c[2]; 
(void)({ const Value t236661[] = {s2_93194}; call(G.free2_4494, undefined, t236661, uint32_t(1)); });
(void)(i_93195 = Value(num(i_93195)));
(void)({ const Value t236662[] = {({ const Value t236667 = ({ const Value t236663[] = {i_93195}; call(G.forNew_4416, undefined, t236663, uint32_t(1)); }); !truthy(t236667) ? t236667 : Value(({ Value t236666 = get(({ Value t236664 = G.CARS4_4344; element(t236664, i_93195); }), NM(1874), SITE(152756)); less(t236666, ({ const Value t236665[] = {s2_93194}; call(G.tier_4476, undefined, t236665, uint32_t(1)); }), 2); })); }), TX(13990)}; call(G.need2_4493, undefined, t236662, uint32_t(2)); });
(void)({ const Value t236668[] = {Value(less(lengthOf(get(s2_93194, NM(1375), SITE(152757)), SITE(152758)), Value(4.0), 0)), TX(13973)}; call(G.need2_4493, undefined, t236668, uint32_t(2)); });
(void)({ const Value t236669[] = {element(({ Value t236670 = G.PAINTS_1116; element(t236670, i_93195); }), v_93196), TX(13991)}; call(G.need2_4493, undefined, t236669, uint32_t(2)); });
Value p_93197 = ({ const Value t236671[] = {s2_93194, i_93195}; call(G.newPrice_4415, undefined, t236671, uint32_t(2)); });
(void)({ const Value t236672[] = {s2_93194, p_93197}; call(G.cash_4496, undefined, t236672, uint32_t(2)); });
(void)f4660(s2_93194, Value((-num(p_93197))), TX(3166));
Value car3_93198 = f4662(s2_93194, i_93195, Value(0.0));
(void)({ const Value t236673 = global(NM(2), SITE(152759)); ({ const Value t236674[] = {car3_93198, made(SHAPE(2315), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_93197, Value(num(v_93196)), add(({ const Value t236675[] = {s2_93194}; call(G.stamp2_4429, undefined, t236675, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(714), {get(({ Value t236676 = G.CARS4_4344; element(t236676, i_93195); }), NM(74), SITE(152760)), Value(98.0)}), glue({TX(13992), ({ const Value t236677[] = {i_93195}; call(G.carName_4350, undefined, t236677, uint32_t(1)); }), TX(2701), ({ const Value t236679 = get(element(({ Value t236678 = G.PAINTS_1116; element(t236678, i_93195); }), v_93196), NM(97), SITE(152761)); invoke(t236679, NM(1908), SITE(152762), nullptr, uint32_t(0)); }), TX(13993)})})}; invoke(t236673, NM(406), SITE(152763), t236674, uint32_t(2)); }); });
(void)({ const Value t236680 = get(s2_93194, NM(1375), SITE(152764)); ({ const Value t236681[] = {car3_93198}; invoke(t236680, NM(5), SITE(152765), t236681, uint32_t(1)); }); });
(void)({ Value t236684 = get(s2_93194, NM(1852), SITE(152768)); ({ const Value t236683 = add(({ const Value t236682 = get(get(s2_93194, NM(1852), SITE(152766)), NM(2021), SITE(152767)); truthy(t236682) ? t236682 : Value(0.0); }), Value(1.0)); set(t236684, NM(2021), t236683, SITE(152769)); t236683; }); });
(void)({ const Value t236685[] = {s2_93194, glue({TX(13994), ({ const Value t236686[] = {i_93195}; call(G.carName_4350, undefined, t236686, uint32_t(1)); }), TX(3237), ({ const Value t236688 = get(element(({ Value t236687 = G.PAINTS_1116; element(t236687, i_93195); }), v_93196), NM(97), SITE(152770)); invoke(t236688, NM(1908), SITE(152771), nullptr, uint32_t(0)); }), TX(2606), ({ const Value t236689[] = {p_93197}; call(G.money_4333, undefined, t236689, uint32_t(1)); }), TX(13995)})}; call(G.note_4400, undefined, t236685, uint32_t(2)); });
return undefined;
}
// dayOf3 146573
Value w16852(const Call& c) { (void)c;     Value s2_93504 = c[0]; 
return (truthy(get(s2_93504, NM(1934), SITE(153662))) ? (truthy(({ const Value t237813 = listed({TX(3012), TX(3013)}); ({ const Value t237814[] = {get(get(s2_93504, NM(1934), SITE(153659)), NM(9), SITE(153660))}; invoke(t237813, NM(249), SITE(153661), t237814, uint32_t(1)); }); })) ? TX(3021) : (equal(({ Value t237811; t237811 = ({ const Value t237812 = get(get(s2_93504, NM(1934), SITE(153656)), NM(295), SITE(153657)); if (t237812.none()) goto L237810; get(t237812, NM(83), SITE(153658)); }); L237810: t237811; }), TX(3017)) ? TX(14185) : TX(3016))) : TX(26));
}
// LIVE 148402
Value w17195(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4676;
}
// function 149151
Value w17279(const Call& c) { (void)c;   const Value c2_94448 = c.fn->held_()[0];  Value p_94449 = c[0]; 
return ({ Value t240822 = get(c2_94448, NM(64), SITE(156734)); f5054(p_94449, 1.05, 1.5, t240822, get(c2_94448, NM(104), SITE(156735))); });
}
// hand5 149171
Value f17283(double u_94467, double l_94468, double w_94469, Value p_94462) { Globals& G = *now_; 
return ({ const Value t240882 = p_94462; ({ const Value t240883[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_94467 * num(G.TAU70_4630))) * l_94468))), Value((0.51 + (std::cos((u_94467 * num(G.TAU70_4630))) * l_94468)))})}), G.INK11_4634, Value(w_94469)}; invoke(t240882, NM(168), SITE(156793), t240883, uint32_t(3)); }); });
}
// function 149232
Value w17306(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94509 = c.fn->held_()[0];  Value p_94510 = c[0]; 
Value d_94511 = ({ const Value t240969 = get(get(c2_94509, NM(64), SITE(156883)), NM(2121), SITE(156884)); truthy(t240969) ? t240969 : construct(global(NM(491), SITE(156885)), nullptr, uint32_t(0)); }); Value lit6_94512 = ({ const Value t240974 = ({ const Value t240973 = ({ const Value t240971 = get(get(c2_94509, NM(64), SITE(156886)), NM(3734), SITE(156887)); truthy(t240971) ? t240971 : Value(less(({ const Value t240970 = d_94511; invoke(t240970, NM(1248), SITE(156888), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t240973) ? t240973 : Value(less(({ const Value t240972 = d_94511; invoke(t240972, NM(1248), SITE(156889), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t240974) ? t240974 : Value((Jmod(num(get(c2_94509, NM(104), SITE(156890))), 40.0) < 26.0)); });
if (truthy(lit6_94512)) {
(void)({ const Value t240975 = p_94510; ({ const Value t240976[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t240975, NM(288), SITE(156891), t240976, uint32_t(6)); }); });
}
(void)({ const Value t240977 = p_94510; ({ const Value t240978[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2406), Value(0.0)}; invoke(t240977, NM(108), SITE(156892), t240978, uint32_t(6)); }); });
if (truthy(lit6_94512)) {
(void)({ const Value t240979 = p_94510; ({ const Value t240980[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_94509, NM(104), SITE(156893))) * 14.0))))), TX(14802), Value(0.0)}; invoke(t240979, NM(599), SITE(156894), t240980, uint32_t(6)); }); });
}
(void)({ const Value t240981 = p_94510; ({ const Value t240982[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4647}; invoke(t240981, NM(94), SITE(156895), t240982, uint32_t(4)); }); });
(void)({ const Value t240983 = p_94510; ({ const Value t240984[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4008), Value(0.0)}; invoke(t240983, NM(94), SITE(156896), t240984, uint32_t(5)); }); });
double h4_94513 = ({ double t240987 = Jmod(num(({ const Value t240985 = d_94511; invoke(t240985, NM(1248), SITE(156897), nullptr, uint32_t(0)); })), 12.0); (t240987 + (num(({ const Value t240986 = d_94511; invoke(t240986, NM(1249), SITE(156898), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_94514 = (num(({ const Value t240988 = d_94511; invoke(t240988, NM(1249), SITE(156899), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t240989 = p_94510; ({ const Value t240990[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_94513 / 12.0) * num(G.TAU70_4630))) * 0.018))), Value((0.2 + (std::cos(((h4_94513 / 12.0) * num(G.TAU70_4630))) * 0.018)))})}), G.INK11_4634, Value(0.006)}; invoke(t240989, NM(168), SITE(156900), t240990, uint32_t(3)); }); });
(void)({ const Value t240991 = p_94510; ({ const Value t240992[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_94514 * num(G.TAU70_4630))) * 0.029))), Value((0.2 + (std::cos((m3_94514 * num(G.TAU70_4630))) * 0.029)))})}), G.INK11_4634, Value(0.004)}; invoke(t240991, NM(168), SITE(156901), t240992, uint32_t(3)); }); });
if (truthy(get(get(c2_94509, NM(64), SITE(156902)), NM(3735), SITE(156903)))) {
return undefined;
}
if (truthy(lit6_94512)) {
(void)({ const Value t240993 = p_94510; ({ const Value t240994[] = {Value(0.04), Value(0.0), Value(function(w17307, "", 1, {c2_94509}, 2))}; invoke(t240993, NM(410), SITE(156904), t240994, uint32_t(3)); }); });
} else {
{
(void)({ const Value t240995 = p_94510; ({ const Value t240996[] = {TX(14803), TX(6636), Value(0.0)}; invoke(t240995, NM(766), SITE(156905), t240996, uint32_t(3)); }); });
(void)({ const Value t240997 = p_94510; ({ const Value t240998[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14804), Value(0.0)}; invoke(t240997, NM(108), SITE(156906), t240998, uint32_t(6)); }); });
}
}
return undefined;
}
// at 149590
Value w17377(const Call& c) { (void)c;   const Value w_94710 = c.fn->held_()[0];  Value t_94711 = c[0]; 
return made(SHAPE(2420), {({ const Value t241486 = w_94710; ({ const Value t241487[] = {t_94711}; invoke(t241486, NM(6), SITE(157263), t241487, uint32_t(1)); }); })});
}
// function 150821
Value w17531(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94989 = c.fn->held_()[0];  Value p_94990 = c[0]; 
return ({ const Value t242283[] = {p_94990, get(c2_94989, NM(104), SITE(157847)), made(SHAPE(964), {get(get(c2_94989, NM(64), SITE(157848)), NM(3749), SITE(157849))})}; call(G.cold2_4740, undefined, t242283, uint32_t(3)); });
}
// function 151415
Value w17637(const Call& c) { (void)c;   const Value shop2_95187 = c.fn->held_()[0]; const bool truck3_95199 = truthy(c.fn->held_()[1]);  Value p2_95239 = c[0]; 
if (equal(get(get(shop2_95187, NM(529), SITE(158391)), NM(1855), SITE(158392)), TX(2500))) {
{
(void)({ const Value t243085 = p2_95239; ({ const Value t243086[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t243085, NM(289), SITE(158393), t243086, uint32_t(3)); }); });
(void)({ const Value t243087 = p2_95239; ({ const Value t243088[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(6535)}; invoke(t243087, NM(584), SITE(158394), t243088, uint32_t(2)); }); });
(void)({ const Value t243089 = p2_95239; ({ const Value t243090[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(6535)}; invoke(t243089, NM(584), SITE(158395), t243090, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_95187, NM(529), SITE(158396)), NM(1855), SITE(158397)), TX(4139))) {
{
(void)({ const Value t243091 = p2_95239; ({ const Value t243092[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t243091, NM(289), SITE(158398), t243092, uint32_t(3)); }); });
for (Walk t243093(listed({Value((-0.3)), Value(0.3)})); t243093.next();) { Value a2_95240 = t243093.now();
(void)({ const Value t243094 = p2_95239; ({ const Value t243095[] = {a2_95240, Value(0.0), Value(function(w17638, "", 1, {}, 2))}; invoke(t243094, NM(410), SITE(158399), t243095, uint32_t(3)); }); });
}
}
} else {
if (truck3_95199) {
{
(void)({ const Value t243096 = p2_95239; ({ const Value t243097[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(6535)}; invoke(t243096, NM(108), SITE(158400), t243097, uint32_t(5)); }); });
for (Walk t243098(listed({Value((-0.7)), Value(0.55)})); t243098.next();) { Value a2_95242 = t243098.now();
(void)({ const Value t243099 = p2_95239; ({ const Value t243100[] = {a2_95242, Value((-0.02)), Value(0.16), Value(0.14), TX(15007)}; invoke(t243099, NM(108), SITE(158401), t243100, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t243101 = p2_95239; ({ const Value t243102[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t243101, NM(289), SITE(158402), t243102, uint32_t(3)); }); });
for (Walk t243103(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t243103.next();) { Value a2_95243 = t243103.now();
(void)({ const Value t243104 = p2_95239; ({ const Value t243105[] = {a2_95243, Value(0.0), Value(0.1), Value(0.1), TX(6535)}; invoke(t243104, NM(108), SITE(158403), t243105, uint32_t(5)); }); });
}
(void)({ const Value t243106 = p2_95239; ({ const Value t243107[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(15048)}; invoke(t243106, NM(108), SITE(158404), t243107, uint32_t(5)); }); });
(void)({ const Value t243108 = p2_95239; ({ const Value t243109[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(15049)}; invoke(t243108, NM(108), SITE(158405), t243109, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// plan 151548
Value w17659(const Call& c) { (void)c;     Value i_95310 = c[0]; Value wide4_95311 = c[1]; Value G15_95312 = c[2]; 
return made(SHAPE(1478), {Value(array()), Value(object()), get(G15_95312, NM(110), SITE(158517)), Value((num(get(G15_95312, NM(110), SITE(158518))) - 2.2)), add(get(G15_95312, NM(110), SITE(158519)), Value(2.2)), Value((num(get(G15_95312, NM(110), SITE(158520))) - 2.6)), Value((num(get(G15_95312, NM(110), SITE(158521))) - 1.35))});
}
// loader 151631
Value w17670(const Call& c) { Globals& G = *now_; (void)c;     Value p_95358 = c[0]; Value t_95359 = c[1]; Value u_95360 = c[2]; Value load_95361 = c[3]; Value t243392 = c[4]; if (t243392.undef()) t243392 = Value(function(w17671, "what", 1, {}, 2)); Value what_95362 = t243392; 
double hy2_95364 = (0.5 + (num(u_95360) * 1.5)); Value lamp8_95365 = TX(6653);
(void)({ const Value t243393 = p_95358; ({ const Value t243394[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t243393, NM(289), SITE(158597), t243394, uint32_t(3)); }); });
(void)({ const Value t243395 = p_95358; ({ const Value t243396[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_95364 + 0.22))})}), TX(15089), Value(0.13)}; invoke(t243395, NM(223), SITE(158598), t243396, uint32_t(3)); }); });
(void)({ const Value t243397 = p_95358; ({ const Value t243398[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t243399[] = {Value(1.15), Value((hy2_95364 + 0.22)), Value(0.5)}; call(G.mix25_4768, undefined, t243399, uint32_t(3)); })) - 0.06))})}), TX(3908), Value(0.07)}; invoke(t243397, NM(223), SITE(158599), t243398, uint32_t(3)); }); });
(void)({ const Value t243400 = p_95358; ({ const Value t243401[] = {Value((-1.5)), Value((hy2_95364 + 0.1)), Value(0.32), Value(0.3), TX(15090)}; invoke(t243400, NM(108), SITE(158600), t243401, uint32_t(5)); }); });
for (Walk t243402(listed({Value(0.0)})); t243402.next();) { Value a2_95366 = t243402.now();
(void)({ const Value t243403 = p_95358; ({ const Value t243404[] = {listed({listed({Value((-1.45)), Value((hy2_95364 + 0.1))}), listed({Value((-2.35)), Value((hy2_95364 + 0.02))}), listed({Value((-2.35)), Value((hy2_95364 - 0.03))}), listed({Value((-1.45)), Value((hy2_95364 - 0.03))})}), TX(1618)}; invoke(t243403, NM(584), SITE(158601), t243404, uint32_t(2)); }); });
}
if (truthy(load_95361)) {
(void)({ const Value t243405 = p_95358; ({ const Value t243406[] = {Value((-1.95)), Value((hy2_95364 - 0.02)), Value(function(w17672, "", 1, {what_95362, t_95359}, 2))}; invoke(t243405, NM(410), SITE(158602), t243406, uint32_t(3)); }); });
}
(void)({ const Value t243407 = p_95358; ({ const Value t243408[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(15091), G.INK14_4772, Value(0.06)}; invoke(t243407, NM(108), SITE(158603), t243408, uint32_t(7)); }); });
(void)({ const Value t243409 = p_95358; ({ const Value t243410[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(204), Value(0.07)}; invoke(t243409, NM(108), SITE(158604), t243410, uint32_t(7)); }); });
(void)({ const Value t243411 = p_95358; ({ const Value t243412[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(15092), G.INK14_4772, Value(0.02)}; invoke(t243411, NM(584), SITE(158605), t243412, uint32_t(4)); }); });
(void)({ const Value t243413 = p_95358; ({ const Value t243414[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(15091), G.INK14_4772, Value(0.03)}; invoke(t243413, NM(108), SITE(158606), t243414, uint32_t(7)); }); });
(void)({ const Value t243415 = p_95358; ({ const Value t243416[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(204), Value(0.06)}; invoke(t243415, NM(223), SITE(158607), t243416, uint32_t(3)); }); });
(void)({ const Value t243417 = p_95358; ({ const Value t243418[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_95365}; invoke(t243417, NM(94), SITE(158608), t243418, uint32_t(4)); }); });
(void)({ const Value t243419 = p_95358; ({ const Value t243420[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t243419, NM(288), SITE(158609), t243420, uint32_t(5)); }); });
for (Walk t243421(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t243421.next();) { const Value t243422 = listOf(t243421.now()); Value x_95369 = element(t243422, 0.0); Value r_95370 = element(t243422, 1.0);
(void)({ const Value t243423 = p_95358; ({ const Value t243424[] = {x_95369, r_95370, Value(function(w17674, "", 1, {r_95370, t_95359}, 2))}; invoke(t243423, NM(410), SITE(158610), t243424, uint32_t(3)); }); });
}
return undefined;
}
// amends 151699
Value w17707(const Call& c) { (void)c;     Value d_95441 = c[0]; 
return made(SHAPE(2447), {TX(15101), listed({({ Obj* t243577 = object(8); copyInto(t243577, d_95441); t243577->put(NM(398), TX(2185)); t243577->put(NM(909), TX(3112)); t243577->put(NM(92), Value(19.0)); t243577->put(NM(1002), TX(2602)); t243577->put(NM(82), Value(9.2)); t243577->put(NM(468), Value(0.0)); t243577->put(NM(869), Value(function(w17708, "play", 1, {d_95441}, 2))); Value{t243577}; })})});
}
// far6 153291
Value f17813(Value t_95729, Value a2_95723, double v_95724) { 
return add(a2_95723, Value(({ double t244068 = ((v_95724 * 1.9) * num(t_95729)); (t244068 * (1.0 - Jmin(0.12, (num(t_95729) * 0.02)))); })));
}
// put 154972
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96537 = c[0]; Value id_96538 = c[1]; Value again3_96539 = c[2]; 
Value c2_96540 = ({ const Value t246719 = get(s2_96537, NM(1375), SITE(161527)); ({ const Value t246720[] = {Value(function(w18107, "", 1, {id_96538}, 2))}; invoke(t246719, NM(332), SITE(161528), t246720, uint32_t(1)); }); }); Value now3_96541 = ({ double t246722 = ({ double t246721 = (num(get(s2_96537, NM(374), SITE(161529))) - 1.0); (t246721 * G.WEEKS_4327); }); add(Value(t246722), get(s2_96537, NM(1826), SITE(161530))); });
if (truthy(({ const bool t246726 = !truthy(c2_96540); t246726 ? Value(t246726) : ({ const Value t246725 = ({ const Value t246724 = ({ const Value t246723 = get(c2_96540, NM(2076), SITE(161531)); !truthy(t246723) ? t246723 : Value(!truthy(get(c2_96540, NM(1432), SITE(161532)))); }); !truthy(t246724) ? t246724 : Value(!truthy(get(c2_96540, NM(1479), SITE(161533)))); }); !truthy(t246725) ? t246725 : Value(less(get(c2_96540, NM(904), SITE(161534)), now3_96541, 1)); }); }))) {
return Value(false);
}
Value at14_96542 = ((less(get(c2_96540, NM(904), SITE(161536)), now3_96541, 1) && ({ Value t246730 = ({ Value t246728; t246728 = ({ const Value t246729 = get(c2_96540, NM(6), SITE(161537)); if (t246729.none()) goto L246727; element(t246729, 1.0); }); L246727: t246728; }); equal(t246730, get(c2_96540, NM(904), SITE(161538))); })) ? element(get(c2_96540, NM(6), SITE(161535)), 0.0) : TX(2732));
if (truthy(({ const bool t246732 = less(get(c2_96540, NM(904), SITE(161539)), now3_96541, 1); !t246732 ? Value(t246732) : ({ const Value t246731 = get(c2_96540, NM(1855), SITE(161540)); truthy(t246731) ? t246731 : Value(!truthy(element(G.ROOM12_4902, at14_96542))); }); }))) {
return Value(false);
}
(void)({ const Value t246733 = (less(get(c2_96540, NM(904), SITE(161541)), now3_96541, 1) ? at14_96542 : null); set(self, NM(957), t246733, SITE(161542)); t246733; });
Value m3_96543 = get(get(self, NM(337), SITE(161543)), NM(2376), SITE(161544)); Value part_96544 = (equal(({ Value t246742; t246742 = ({ const Value t246743 = get(c2_96540, NM(1841), SITE(161551)); if (t246743.none()) goto L246741; get(t246743, NM(149), SITE(161552)); }); L246741: t246742; }), TX(2586)) ? TX(2595) : ({ const Value t246740 = get(c2_96540, NM(1841), SITE(161545)); !truthy(t246740) ? t246740 : ({ Value t246735; t246735 = ({ const Value t246739 = ({ const Value t246738 = ({ Value t246736 = G.JOBS_4487; element(t246736, get(get(c2_96540, NM(1841), SITE(161546)), NM(149), SITE(161547))); }); truthy(t246738) ? t246738 : ({ Value t246737 = G.FAULTS_4360; element(t246737, get(get(c2_96540, NM(1841), SITE(161548)), NM(149), SITE(161549))); }); }); if (t246739.none()) goto L246734; get(t246739, NM(1736), SITE(161550)); }); L246734: t246735; }); }));
if ((!truthy(again3_96539) && !truthy(get(get(self, NM(337), SITE(161553)), NM(311), SITE(161554))))) {
(void)({ const Value t246744 = null; set(get(self, NM(337), SITE(161555)), NM(179), t246744, SITE(161556)); t246744; });
}
(void)({ Value t246751 = get(self, NM(337), SITE(161559)); ({ const Value t246750 = ({ const Value t246749 = ({ Value t246746; t246746 = ({ const Value t246747 = get(self, NM(3339), SITE(161557)); const Value t246748 = get(t246747, NM(2262), SITE(161558)); if (t246748.none()) goto L246745; call(t246748, t246747, nullptr, uint32_t(0)); }); L246745: t246746; }); !t246749.none() ? t246749 : Value(2.0); }); set(t246751, NM(2262), t246750, SITE(161560)); t246750; }); });
(void)({ Value t246753; t246753 = ({ const Value t246754 = get(self, NM(3339), SITE(161561)); const Value t246755 = get(t246754, NM(1341), SITE(161562)); if (t246755.none()) goto L246752; ({ const Value t246756[] = {({ const Value t246757 = get(self, NM(957), SITE(161563)); truthy(t246757) ? t246757 : get(self, NM(398), SITE(161564)); })}; call(t246755, t246754, t246756, uint32_t(1)); }); }); L246752: t246753; });
(void)({ const Value t246758 = get(self, NM(337), SITE(161565)); ({ const Value t246759[] = {made(SHAPE(2515), {({ const Value t246760 = get(self, NM(957), SITE(161566)); truthy(t246760) ? t246760 : get(self, NM(398), SITE(161567)); }), get(c2_96540, NM(1), SITE(161568)), get(c2_96540, NM(92), SITE(161569)), ({ const Value t246761[] = {c2_96540}; call(G.coatOf_4413, undefined, t246761, uint32_t(1)); }), ({ const Value t246768 = ({ const Value t246762 = get(get(self, NM(3339), SITE(161570)), NM(1375), SITE(161571)); ({ const Value t246763[] = {Value(function(w18108, "", 1, {c2_96540}, 2))}; invoke(t246762, NM(332), SITE(161572), t246763, uint32_t(1)); }); }); truthy(t246768) ? t246768 : ({ Value t246765; t246765 = ({ const Value t246766 = get(get(self, NM(3339), SITE(161573)), NM(3802), SITE(161574)); if (t246766.none()) goto L246764; ({ const Value t246767[] = {Value(function(w18109, "", 1, {c2_96540}, 2))}; invoke(t246766, NM(332), SITE(161575), t246767, uint32_t(1)); }); }); L246764: t246765; }); }), get(s2_96537, NM(1826), SITE(161576)), now3_96541, Value(!!truthy(get(self, NM(957), SITE(161577)))), part_96544, ({ const Value t246769[] = {s2_96537}; call(G.homeOf_4734, undefined, t246769, uint32_t(1)); }), (truthy(get(c2_96540, NM(2076), SITE(161579))) ? null : ({ const Value t246770[] = {get(c2_96540, NM(92), SITE(161578))}; call(G.bodyOf_160, undefined, t246770, uint32_t(1)); })), ({ const Value t246771[] = {get(c2_96540, NM(92), SITE(161580))}; call(G.doomOf_166, undefined, t246771, uint32_t(1)); }), Value((less(get(c2_96540, NM(1837), SITE(161581)), Value(0.0), 2) || less(get(c2_96540, NM(1817), SITE(161582)), Value(0.0), 2))), get(m3_96543, NM(436), SITE(161583)), get(m3_96543, NM(1252), SITE(161584))})}; invoke(t246758, NM(900), SITE(161585), t246759, uint32_t(1)); }); });
(void)({ const bool t246772 = true; set(self, NM(1254), Value(t246772), SITE(161586)); t246772; });
(void)({ const Value t246773 = self; invoke(t246773, NM(1880), SITE(161587), nullptr, uint32_t(0)); });
return Value(true);
}
// back 155204
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value p_96653 = c[0]; Value P14_96654 = c[1]; Value t_96655 = c[2]; 
(void)({ const Value t247051[] = {p_96653, Value((num(get(P14_96654, NM(110), SITE(161861))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4311), TX(4312)}), Value(0.03)}; call(G.card_4923, undefined, t247051, uint32_t(6)); });
(void)({ const Value t247052[] = {p_96653, Value((num(get(P14_96654, NM(110), SITE(161862))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4311), TX(4312)}), Value((-0.02))}; call(G.card_4923, undefined, t247052, uint32_t(6)); });
return undefined;
}
// over20 155325
Value w18177(const Call& c) { (void)c;     Value p_96725 = c[0]; Value x_96726 = c[1]; Value y_96727 = c[2]; Value what_96728 = c[3]; 
return (equal(what_96728, TX(2806)) ? ({ const Value t247158 = p_96725; ({ const Value t247159[] = {x_96726, y_96727, Value(function(w18178, "", 1, {}, 2))}; invoke(t247158, NM(410), SITE(161948), t247159, uint32_t(3)); }); }) : ({ const Value t247160 = p_96725; ({ const Value t247161[] = {x_96726, y_96727, Value(function(w18180, "", 1, {}, 2))}; invoke(t247160, NM(410), SITE(161949), t247161, uint32_t(3)); }); }));
}
// sec5 155498
Value w18198(const Call& c) { (void)c;     Value v_96772 = c[0]; 
return ({ const Value t247227 = Value(num(v_96772)); ({ const Value t247228[] = {Value(3.0)}; invoke(t247227, NM(157), SITE(161996), t247228, uint32_t(1)); }); });
}
// box 155919
Value w18268(const Call& c) { (void)c;     Value v_96960 = c[0]; 
return listed({Value((((-num(v_96960)) / 2.0) - 0.4)), Value(((num(v_96960) / 2.0) + 0.4))});
}
// cam 155920
Value w18269(const Call& c) { (void)c;      
return made(SHAPE(191), {Value(0.0), Value(1.0)});
}
// function 156147
Value w18290(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97087 = c.fn->held_()[0]; const double jolt_97094 = num(c.fn->held_()[1]); const Value car3_97090 = c.fn->held_()[2]; const Value c2_97086 = c.fn->held_()[3]; const double u_97091 = num(c.fn->held_()[4]); const Value T4_97088 = c.fn->held_()[5]; const Value L2_97089 = c.fn->held_()[6];  Value p2_97095 = c[0]; 
(void)({ const Value t248049 = p2_97095; ({ const Value t248050[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t248049, NM(289), SITE(162495), t248050, uint32_t(4)); }); });
double door4_97096 = ({ Value t248053 = ({ const Value t248051[] = {t_97087, Value(3.35), Value(3.75)}; call(G.st_4971, undefined, t248051, uint32_t(3)); }); (num(t248053) - num(({ const Value t248052[] = {t_97087, Value((G.SIT2_4993 + 0.1)), Value((G.SIT2_4993 + 0.35))}; call(G.st_4971, undefined, t248052, uint32_t(3)); }))); }); bool sat_97097 = less(t_97087, Value(G.SIT2_4993), 1);
(void)({ const Value t248054[] = {p2_97095, Value(0.0), Value(0.0), Value(function(w18291, "", 2, {Value(jolt_97094), car3_97090, Value(door4_97096), Value(sat_97097), c2_97086}, 2))}; call(G.px2_4978, undefined, t248054, uint32_t(4)); });
if (((u_97091 < 1.0) || less(t_97087, Value(G.PULL_4992), 1))) {
(void)({ const Value t248055[] = {p2_97095, Value((less(t_97087, Value(0.0), 2) ? 0.0 : u_97091)), T4_97088}; call(G.cloth3_5000, undefined, t248055, uint32_t(3)); });
}
(void)({ const Value t248056[] = {p2_97095, c2_97086, Value(false)}; call(G.hens_5003, undefined, t248056, uint32_t(3)); });
if ((less(t_97087, Value(G.SIT2_4993), 0) && less(L2_97089, Value(0.01), 1))) {
{
Value m3_97103 = undefined;
if (less(t_97087, Value(2.75), 0)) {
{
double x_97104 = ((-1.36) - (0.28 * u_97091));
(void)(m3_97103 = made(SHAPE(2536), {Value(x_97104), Value(1.0), (less(t_97087, Value(G.PULL_4992), 0) ? TX(51) : TX(917)), t_97087, Value((-0.04))}));
if ((u_97091 < 0.97)) {
(void)({ Value t248057 = m3_97103; f4981(t248057, Value(((-1.1) - (0.3 * u_97091))), Value(1.04), made(SHAPE(813), {Value(1.0)})); });
} else {
(void)({ const Value t248058 = TX(752); set(m3_97103, NM(95), t248058, SITE(162496)); t248058; });
}
}
} else {
(void)(m3_97103 = ({ Value t248059 = listed({listed({Value(2.75), Value((-1.64)), TX(51)}), listed({Value(3.95), Value(1.05), TX(51), made(SHAPE(177), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(51), made(SHAPE(177), {Value(1.0)})})}); f4980(t_97087, TX(2807), t248059, made(SHAPE(2537), {Value((-0.06))})); }));
}
if (less(t_97087, Value(3.95), 1)) {
{
Value q2_97105 = ({ const Value t248060[] = {t_97087, Value(3.95), Value(G.SIT2_4993)}; call(G.st_4971, undefined, t248060, uint32_t(3)); });
(void)(m3_97103 = made(SHAPE(2538), {Value((1.05 + (0.2 * num(q2_97105)))), Value(((-0.06) + (0.1 * num(q2_97105)))), Value(1.0), TX(51), made(SHAPE(2539), {({ const Value t248061[] = {Value(0.9), Value(0.62), q2_97105}; call(G.mix34_4969, undefined, t248061, uint32_t(3)); }), Value((0.45 * num(q2_97105))), listed({listed({Value((0.1 + (0.2 * num(q2_97105)))), Value((0.12 * num(q2_97105)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t248062[] = {p2_97095, m3_97103, G.UNCLE_4991, T4_97088}; call(G.who3_4980, undefined, t248062, uint32_t(4)); });
}
}
if (less(L2_97089, Value(1.0), 0)) {
{
(void)({ Value t248064 = get(p2_97095, NM(0), SITE(162497)); ({ const Value t248063 = glue({TX(15385), Value((0.93 * (1.0 - num(L2_97089)))), TX(76)}); set(t248064, NM(49), t248063, SITE(162498)); t248063; }); });
(void)({ const Value t248065 = get(p2_97095, NM(0), SITE(162499)); ({ const Value t248066[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t248067 = G.D1_4997; (t248067 - G.D0_4996); })), Value(({ double t248068 = G.DH_4998; (t248068 - G.FLOOR2_4999); }))}; invoke(t248065, NM(243), SITE(162500), t248066, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156322
Value w18323(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_97218 = c.fn->held_()[0];  Value v_97233 = c[0]; Value i_97234 = c[1]; 
return Value(double(i32(num(({ const Value t248369[] = {Value((num(v_97233) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_97234)))), v_97233, G15_97218}; call(G.mix34_4969, undefined, t248369, uint32_t(3)); }))) | i32(0.0)));
}
// put 156652
Value w18365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_97378 = c[0]; 
(void)({ const Value t248807 = made(SHAPE(2546), {get(d_97378, NM(1922), SITE(162960)), get(d_97378, NM(1691), SITE(162961)), get(d_97378, NM(1887), SITE(162962)), get(d_97378, NM(3233), SITE(162963))}); set(self, NM(766), t248807, SITE(162964)); t248807; });
(void)({ const Value t248808 = get(d_97378, NM(2049), SITE(162965)); set(self, NM(2049), t248808, SITE(162966)); t248808; });
for (Walk t248809(get(d_97378, NM(2049), SITE(162967))); t248809.next();) { Value s2_97379 = t248809.now();
(void)({ Value t248812 = ({ Value t248810 = get(self, NM(3799), SITE(162970)); element(t248810, get(s2_97379, NM(1), SITE(162971))); }); ({ const Value t248811 = glue({TX(13408), get(s2_97379, NM(18), SITE(162968)), TX(15492), get(s2_97379, NM(1761), SITE(162969)), TX(15493)}); set(t248812, NM(2246), t248811, SITE(162972)); t248811; }); });
}
(void)({ const Value t248814 = ({ const Value t248813 = null; set(self, NM(1252), t248813, SITE(162973)); t248813; }); set(self, NM(81), t248814, SITE(162974)); t248814; });
(void)({ const double t248815 = 0.0; set(self, NM(104), Value(t248815), SITE(162975)); t248815; });
(void)({ const Value t248816 = Value(object()); set(self, NM(3400), t248816, SITE(162976)); t248816; });
(void)({ const bool t248817 = false; set(self, NM(311), Value(t248817), SITE(162977)); t248817; });
(void)({ const Value t248818 = null; set(self, NM(3808), t248818, SITE(162978)); t248818; });
(void)({ const Value t248819 = made(SHAPE(2544), {TX(15485), null, Value(1.0)}); set(self, NM(1106), t248819, SITE(162979)); t248819; });
(void)({ const Value t248820 = made(SHAPE(2543), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1326), t248820, SITE(162980)); t248820; });
(void)({ const Value t248821 = Value(object()); set(self, NM(3809), t248821, SITE(162981)); t248821; });
(void)({ const Value t248822 = null; set(self, NM(910), t248822, SITE(162982)); t248822; });
(void)({ const bool t248823 = true; set(self, NM(1254), Value(t248823), SITE(162983)); t248823; });
(void)({ const Value t248824 = self; invoke(t248824, NM(1880), SITE(162984), nullptr, uint32_t(0)); });
return undefined;
}
// settle 156820
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249036 = ({ const Value t249035 = self; invoke(t249035, NM(1441), SITE(163194), nullptr, uint32_t(0)); }); set(self, NM(1326), t249036, SITE(163195)); t249036; });
(void)({ const double t249037 = 1.0; set(get(self, NM(1106), SITE(163196)), NM(562), Value(t249037), SITE(163197)); t249037; });
for (Walk t249038(listed({TX(2807), TX(2806), TX(2809)})); t249038.next();) { Value k_97411 = t249038.now();
(void)({ Value t249040 = get(self, NM(3400), SITE(163199)); ({ const double t249039 = (equal(k_97411, get(self, NM(81), SITE(163198))) ? 1.0 : 0.0); put(t249040, k_97411, Value(t249039)); t249039; }); });
}
(void)({ const Value t249041 = self; ({ const Value t249042[] = {Value(true)}; invoke(t249041, NM(3814), SITE(163200), t249042, uint32_t(1)); }); });
return undefined;
}
// lay 157295
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97698 = c[0]; Value z_97699 = c[1]; Value f3_97700 = c[2]; Value t249790 = c[3]; if (t249790.undef()) t249790 = Value(0.0); Value dx_97701 = t249790; Value t249791 = c[4]; if (t249791.undef()) t249791 = Value(0.0); Value dy_97702 = t249791; 
const Value t249792 = self; needObject(t249792); Value x_97703 = get(t249792, NM(0), SITE(163937)); Value L2_97704 = get(t249792, NM(154), SITE(163938)); Value k_97705 = get(L2_97704, NM(117), SITE(163939)); Value cx_97706 = add((equal(Value(kindOf(n3_97698)), TX(1736)) ? element(get(L2_97704, NM(1039), SITE(163940)), n3_97698) : element(n3_97698, 0.0)), dx_97701); Value cy_97707 = add((equal(Value(kindOf(n3_97698)), TX(1736)) ? get(L2_97704, NM(1038), SITE(163941)) : element(n3_97698, 1.0)), dy_97702); double sh3_97708 = ({ double t249795 = ({ double t249794 = ({ double t249793 = G.F5_5028; (t249793 * ((num(get(self, NM(30), SITE(163942))) / 2.0) - num(cx_97706))); }); (t249794 / Jmax(60.0, (num(cy_97707) - num(get(L2_97704, NM(2440), SITE(163943)))))); }); (t249795 * num(get(L2_97704, NM(620), SITE(163944)))); });
(void)({ const Value t249796 = x_97703; invoke(t249796, NM(54), SITE(163945), nullptr, uint32_t(0)); });
(void)({ const Value t249797 = x_97703; ({ const Value t249798[] = {k_97705, Value(0.0), Value((num(k_97705) * sh3_97708)), Value(({ double t249799 = (-num(k_97705)); (t249799 * G.F5_5028); })), cx_97706, Value((num(cy_97707) - ({ double t249800 = (num(z_97699) * num(k_97705)); (t249800 * G.UP2_5029); })))}; invoke(t249797, NM(1477), SITE(163946), t249798, uint32_t(6)); }); });
(void)({ const Value t249802 = ({ const Value t249801 = TX(72); set(x_97703, NM(139), t249801, SITE(163947)); t249801; }); set(x_97703, NM(138), t249802, SITE(163948)); t249802; });
(void)({ const Value t249803[] = {({ const Value t249804[] = {x_97703, k_97705}; construct(G.Pen5_5021, t249804, uint32_t(2)); })}; call(f3_97700, undefined, t249803, uint32_t(1)); });
(void)({ const Value t249805 = x_97703; invoke(t249805, NM(61), SITE(163949), nullptr, uint32_t(0)); });
return undefined;
}
// sheets 157663
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_97920 = c[0]; Value low9_97921 = c[1]; 
double d_97922 = Jmin(2.0, num(({ const Value t250233 = get(self, NM(2341), SITE(164214)); truthy(t250233) ? t250233 : Value(1.0); }))); Value w_97923 = get(self, NM(30), SITE(164215)); double h4_97924 = Jround((num(w_97923) * num(high4_97920)));
(void)({ Value t250235 = get(self, NM(110), SITE(164216)); ({ const double t250234 = Jround((num(w_97923) * d_97922)); set(t250235, NM(51), Value(t250234), SITE(164217)); t250234; }); });
(void)({ const double t250236 = Jround((h4_97924 * d_97922)); set(get(self, NM(110), SITE(164218)), NM(344), Value(t250236), SITE(164219)); t250236; });
(void)({ const double t250237 = (num(w_97923) * d_97922); set(self, NM(117), Value(t250237), SITE(164220)); t250237; });
(void)({ const double t250239 = ({ Value t250238 = get(get(self, NM(110), SITE(164221)), NM(344), SITE(164222)); (num(t250238) - (num(low9_97921) * num(get(self, NM(117), SITE(164223))))); }); set(self, NM(611), Value(t250239), SITE(164224)); t250239; });
(void)({ const Value t250240 = f18488(w_97923, d_97922, h4_97924); set(self, NM(67), t250240, SITE(164225)); t250240; });
(void)({ const Value t250241 = f18488(w_97923, d_97922, h4_97924); set(self, NM(241), t250241, SITE(164226)); t250241; });
return listed({get(self, NM(67), SITE(164227)), get(self, NM(241), SITE(164228)), Value(d_97922)});
}
// steam2 158384
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value p_98356 = c[0]; Value t_98357 = c[1]; Value a2_98358 = c[2]; Value y_98359 = c[3]; Value t251281 = c[4]; if (t251281.undef()) t251281 = Value(3.0); Value n3_98360 = t251281; 
return ({ const Value t251282[] = {p_98356, t_98357, a2_98358, y_98359, n3_98360, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5112, undefined, t251282, uint32_t(12)); });
}
// function 158742
Value w18631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98548 = c[0]; 
return ({ const Value t251815[] = {p3_98548, Value(0.0), Value(0.0), Value(function(w18632, "", 0, {}, 2))}; call(G.px2_4978, undefined, t251815, uint32_t(4)); });
}
// pjob 158885
Value w18662(const Call& c) { (void)c;     Value q2_98619 = c[0]; 
return made(SHAPE(2585), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15826), listed({listed({Value(1.2), TX(683), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4153), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4153), Value((-5.0)), Value(0.6)})}), Value(function(w18663, "back", 1, {}, 2)), Value(function(w18666, "live", 2, {q2_98619}, 2))});
}
// live 159094
Value w18693(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98694 = c.fn->held_()[0];  Value p_98695 = c[0]; Value t_98696 = c[1]; 
double a2_98697 = 3.9;
bool up6_98698 = (less(t_98696, Value(3.8), 1) && less(t_98696, Value(7.4), 0)); bool big3_98699 = less(({ const Value t252168[] = {get(q2_98694, NM(825), SITE(165284))}; call(G.long2_5107, undefined, t252168, uint32_t(1)); }), Value(6.0), 1);
if (big3_98699) {
(void)f18694(q2_98694, p_98695, a2_98697);
}
(void)({ const Value t252169 = p_98695; ({ const Value t252170[] = {Value((big3_98699 ? 4.7 : ({ double t252173 = (a2_98697 + (num(({ const Value t252171[] = {get(q2_98694, NM(825), SITE(165285))}; call(G.long2_5107, undefined, t252171, uint32_t(1)); })) / 2.0)); (t252173 - (less(({ const Value t252172[] = {get(q2_98694, NM(825), SITE(165286))}; call(G.long2_5107, undefined, t252172, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18695, "", 1, {t_98696, Value(up6_98698)}, 2))}; invoke(t252169, NM(410), SITE(165287), t252170, uint32_t(3)); }); });
if (!big3_98699) {
(void)f18694(q2_98694, p_98695, a2_98697);
}
return undefined;
}
// function 159231
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98759 = c[0]; 
(void)({ const Value t252369 = p2_98759; ({ const Value t252370[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t252369, NM(289), SITE(165352), t252370, uint32_t(3)); }); });
(void)({ const Value t252371 = p2_98759; ({ const Value t252372[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1661), Value(0.035)}; invoke(t252371, NM(168), SITE(165353), t252372, uint32_t(3)); }); });
(void)({ const Value t252373 = p2_98759; ({ const Value t252374[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1661)}; invoke(t252373, NM(108), SITE(165354), t252374, uint32_t(5)); }); });
(void)({ const Value t252375 = p2_98759; ({ const Value t252376[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14993), G.INK21_5095, Value(0.02)}; invoke(t252375, NM(108), SITE(165355), t252376, uint32_t(7)); }); });
return undefined;
}
// live 159391
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value p_98831 = c[0]; Value t_98832 = c[1]; 
for (Walk t252600(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t252600.next();) { const Value t252601 = listOf(t252600.now()); Value a2_98835 = element(t252601, 0.0); Value d_98836 = element(t252601, 1.0);
{
(void)({ const Value t252602 = p_98831; ({ const Value t252603[] = {Value(((num(a2_98835) - (num(d_98836) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15924)}; invoke(t252602, NM(108), SITE(165426), t252603, uint32_t(5)); }); });
(void)({ const Value t252604 = p_98831; ({ const Value t252605[] = {Value(({ double t252606 = (num(a2_98835) - (num(d_98836) * 0.2)); Jmin(t252606, num(add(a2_98835, Value((num(d_98836) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15755)}; invoke(t252604, NM(108), SITE(165427), t252605, uint32_t(5)); }); });
}
}
(void)({ const Value t252607[] = {p_98831, Value(1.2), TX(2726), made(SHAPE(2569), {t_98832, TX(999), TX(613), TX(1720)})}; call(G.man2_5105, undefined, t252607, uint32_t(4)); });
Value u_98833 = (less(t_98832, Value(4.4), 0) ? ({ const Value t252608[] = {t_98832, Value(2.2), Value(4.3)}; call(G.st3_5052, undefined, t252608, uint32_t(3)); }) : Value((1.0 - num(({ const Value t252609[] = {t_98832, Value(5.2), Value(6.7)}; call(G.st3_5052, undefined, t252609, uint32_t(3)); }))))); Value X_98834 = ({ const Value t252610[] = {Value(3.36), Value(2.35), u_98833}; call(G.mix38_5097, undefined, t252610, uint32_t(3)); });
(void)({ const Value t252611[] = {p_98831, Value(4.2), TX(2639), ({ Obj* t252612 = object(4); t252612->put(NM(104), t_98832); t252612->put(NM(96), Value((-1.0))); t252612->put(NM(95), TX(1000)); copyInto(t252612, ((less(t_98832, Value(1.8), 1) && less(t_98832, Value(7.0), 0)) ? made(SHAPE(840), {made(SHAPE(1289), {Value(0.47), Value((0.12 + (0.3 * num(u_98833)))), listed({Value(({ double t252614 = ((4.2 - num(X_98834)) - 0.16); (t252614 - (0.52 * num(({ const Value t252613[] = {Value((0.12 + (0.3 * num(u_98833))))}; call(G.sin9_5100, undefined, t252613, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t252615[] = {Value((0.12 + (0.3 * num(u_98833))))}; call(G.cos8_5101, undefined, t252615, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_98832, Value(7.0), 3) ? made(SHAPE(840), {made(SHAPE(1289), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t252612}; })}; call(G.man2_5105, undefined, t252611, uint32_t(4)); });
(void)({ const Value t252616 = p_98831; ({ const Value t252617[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4358), G.INK21_5095, Value(0.01)}; invoke(t252616, NM(108), SITE(165428), t252617, uint32_t(7)); }); });
for (Walk t252618(listed({Value(1.85), Value(3.6)})); t252618.next();) { Value a2_98837 = t252618.now();
(void)({ const Value t252619 = p_98831; ({ const Value t252620[] = {a2_98837, Value(0.3), Value(0.06), Value(0.4), TX(15755)}; invoke(t252619, NM(108), SITE(165429), t252620, uint32_t(5)); }); });
}
(void)({ const Value t252621 = p_98831; ({ const Value t252622[] = {Value(2.05), Value(0.75), Value(function(w18746, "", 1, {}, 2))}; invoke(t252621, NM(410), SITE(165430), t252622, uint32_t(3)); }); });
(void)({ const Value t252623 = p_98831; ({ const Value t252624[] = {Value(2.62), Value(0.75), Value(function(w18747, "", 1, {}, 2))}; invoke(t252623, NM(410), SITE(165431), t252624, uint32_t(3)); }); });
(void)({ const Value t252625 = p_98831; ({ const Value t252626[] = {Value(3.55), Value(0.75), Value(function(w18748, "", 1, {}, 2))}; invoke(t252625, NM(410), SITE(165432), t252626, uint32_t(3)); }); });
(void)({ const Value t252627 = p_98831; ({ const Value t252628[] = {X_98834, Value(0.75), Value(function(w18749, "", 1, {t_98832}, 2))}; invoke(t252627, NM(410), SITE(165433), t252628, uint32_t(3)); }); });
if (less(t_98832, Value(6.75), 1)) {
(void)({ const Value t252629 = p_98831; ({ const Value t252630[] = {Value(3.2), Value(0.75), Value(function(w18750, "", 1, {}, 2))}; invoke(t252629, NM(410), SITE(165434), t252630, uint32_t(3)); }); });
}
return undefined;
}
// function 160238
Value w18928(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_99204 = c.fn->held_()[0];   
return ({ const Value t254023 = ({ const Value t254021 = l_99204; ({ const Value t254022[] = {Value(function(w18929, "", 1, {self}, 2))}; invoke(t254021, NM(41), SITE(166746), t254022, uint32_t(1)); }); }); ({ const Value t254024[] = {TX(26)}; invoke(t254023, NM(42), SITE(166747), t254024, uint32_t(1)); }); });
}
// function 160312
Value w18964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_99304 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_99305 = c[0]; 
return glue({(truthy(({ const bool t254218 = ({ Value t254217 = get(l_99305, NM(33), SITE(166970)); !equal(t254217, y_99304->v); }); !t254218 ? Value(t254218) : (y_99304->v = get(l_99305, NM(33), SITE(166971))); })) ? glue({TX(16197), get(l_99305, NM(33), SITE(166969)), TX(4426)}) : TX(26)), TX(16198), get(l_99305, NM(117), SITE(166972)), TX(16199), get(l_99305, NM(30), SITE(166973)), TX(16200), ({ const Value t254219[] = {get(l_99305, NM(104), SITE(166974))}; call(G.h3_5140, undefined, t254219, uint32_t(1)); }), ({ const Value t254223 = ({ const Value t254221 = ({ const Value t254220[] = {get(get(self, NM(3339), SITE(166975)), NM(1497), SITE(166976)), get(self, NM(64), SITE(166977)), l_99305}; call(G.kept14_4965, undefined, t254220, uint32_t(3)); }); ({ const Value t254222[] = {Value(function(w18965, "", 1, {self}, 2))}; invoke(t254221, NM(41), SITE(166978), t254222, uint32_t(1)); }); }); ({ const Value t254224[] = {TX(26)}; invoke(t254223, NM(42), SITE(166979), t254224, uint32_t(1)); }); }), TX(16103)});
}
// next2 161343
Value w19086(const Call& c) { Globals& G = *now_; (void)c;     Value d_99434 = c[0]; 
if (truthy(get(G.S36_5175, NM(2191), SITE(167691)))) {
return undefined;
}
Value l_99435 = ({ const Value t254996[] = {call(G.garageCars_5155, undefined, nullptr, uint32_t(0)), ({ const Value t254997 = G.store4_4106; ({ const Value t254998[] = {TX(13391), TX(2552)}; invoke(t254997, NM(159), SITE(167692), t254998, uint32_t(2)); }); })}; call(G.row4_4095, undefined, t254996, uint32_t(2)); });
(void)({ Value t255004 = G.S36_5175; ({ const Value t255003 = element(l_99435, ({ Value t255002 = ({ Value t255001 = add(({ const Value t254999 = l_99435; ({ const Value t255000[] = {get(G.S36_5175, NM(92), SITE(167693))}; invoke(t254999, NM(334), SITE(167694), t255000, uint32_t(1)); }); }), d_99434); add(t255001, lengthOf(l_99435, SITE(167695))); }); Jmod(num(t255002), num(lengthOf(l_99435, SITE(167696)))); })); set(t255004, NM(92), t255003, SITE(167697)); t255003; }); });
(void)f5648(undefined);
return undefined;
}
// function 161363
Value w19092(const Call& c) { (void)c;      
return undefined;
}
// function 161689
Value w19173(const Call& c) { (void)c;     Value a2_99537 = c[0]; 
return element(a2_99537, 1.0);
}
// function 161788
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value k_99598 = c[0]; 
return Value(({ Value t255663 = element(get(G.S36_5175, NM(562), SITE(168328)), k_99598); equal(t255663, element(G.MIX2_5171, k_99598)); }));
}
// alive 162232
Value w19287(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t256022; t256022 = ({ const Value t256023 = get(G.host3_5156, NM(3433), SITE(168660)); if (t256023.none()) goto L256021; get(t256023, NM(499), SITE(168661)); }); L256021: t256022; }), TX(13545)));
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f197, "alpsview.js:13 chalet"},
{(const void*)w222, "window.js:7 goods"},
{(const void*)w235, "window.js:22 function"},
{(const void*)w335, "road.js:28 function"},
{(const void*)w345, "road.js:38 function"},
{(const void*)f396, "road.js:206 step4"}, {(const void*)w396, "road.js:206 step4"},
{(const void*)w400, "road.js:208 function"},
{(const void*)f457, "roadcars.js:165 officer"},
{(const void*)w559, "figure.js:196 ball"},
{(const void*)f639, "fauna.js:196 on13"},
{(const void*)w678, "wildkin.js:65 function"},
{(const void*)w872, "stationlocal.js:60 function"},
{(const void*)w876, "stationlocal.js:61 function"},
{(const void*)g920, "stationlocal.js:92 function"}, {(const void*)w920, "stationlocal.js:92 function"},
{(const void*)g989, "stationlocal.js:131 function"}, {(const void*)w989, "stationlocal.js:131 function"},
{(const void*)g1005, "stationlocal.js:139 function"}, {(const void*)w1005, "stationlocal.js:139 function"},
{(const void*)g1042, "stationlocal.js:166 function"}, {(const void*)w1042, "stationlocal.js:166 function"},
{(const void*)w1060, "stationwild.js:17 function"},
{(const void*)w1093, "stationwild.js:30 function"},
{(const void*)g1155, "stationwild.js:56 function"}, {(const void*)w1155, "stationwild.js:56 function"},
{(const void*)w1174, "stationwild.js:61 function"},
{(const void*)w1181, "stationwild.js:62 function"},
{(const void*)g1324, "stationmoonrest.js:44 function"}, {(const void*)w1324, "stationmoonrest.js:44 function"},
{(const void*)w1380, "stationmoon.js:25 function"},
{(const void*)w1444, "stationlife.js:231 tone"},
{(const void*)f1456, "africabeasts.js:97 neck"},
{(const void*)w1469, "africabeasts.js:109 function"},
{(const void*)w1483, "carforms.js:384 function"},
{(const void*)f1493, "bodylight.js:21 next"}, {(const void*)w1493, "bodylight.js:21 next"},
{(const void*)f1494, "bodylight.js:22 build2"},
{(const void*)f1541, "carart.js:1220 meet2"},
{(const void*)w1573, "carart.js:1296 function"},
{(const void*)f1593, "carart.js:1343 glow3"},
{(const void*)w1594, "carart.js:1343 function"},
{(const void*)f1682, "clouds.js:195 put5"},
{(const void*)w1806, "roadpaint.js:36 function"},
{(const void*)f1811, "roadpaint.js:46 e0"}, {(const void*)w1811, "roadpaint.js:46 e0"},
{(const void*)f1965, "roadview.js:346 foam"},
{(const void*)f2037, "roadview.js:475 fill"}, {(const void*)w2037, "roadview.js:475 fill"},
{(const void*)w2111, "roadview.js:625 function"},
{(const void*)w2131, "roadview.js:662 function"},
{(const void*)w2140, "roadview.js:685 function"},
{(const void*)f2144, "roadview.js:703 skip"},
{(const void*)w2162, "roadview.js:166 function"},
{(const void*)w2180, "roadview.js:179 keep"},
{(const void*)w2444, "nevadaland.js:160 function"},
{(const void*)f2491, "nevadacity.js:152 skyrow"},
{(const void*)f2517, "africahouses.js:24 q2"},
{(const void*)f2520, "africahouses.js:29 tank"},
{(const void*)w2711, "asiaplaces.js:59 function"},
{(const void*)f2782, "africaplaces.js:102 street3"},
{(const void*)f2807, "floridaview.js:84 oldbridge"},
{(const void*)f2911, "moonlock.js:33 P14"},
{(const void*)w2916, "moonlock.js:42 has"},
{(const void*)f2976, "mooncity.js:62 look3"},
{(const void*)f2993, "mooncity.js:95 P14"}, {(const void*)w2993, "mooncity.js:95 P14"},
{(const void*)f3067, "mooncity.js:164 basalt"},
{(const void*)f3278, "dreamview.js:172 sign4"},
{(const void*)w3279, "dreamview.js:172 function"},
{(const void*)f3292, "japankit.js:141 hi"},
{(const void*)w3394, "japantokyo.js:164 function"},
{(const void*)f3395, "japantokyo.js:166 parking"},
{(const void*)f3412, "japantokyo.js:189 ok2"},
{(const void*)f3544, "japancars.js:22 r"},
{(const void*)f3594, "coarse.js:46 r"},
{(const void*)w3659, "bridges.js:16 function"},
{(const void*)f3693, "fans.js:19 x"},
{(const void*)f3724, "mend.js:13 on13"},
{(const void*)f3769, "form3.js:20 topAt2"},
{(const void*)w3771, "form3.js:26 function"},
{(const void*)f3804, "form3.js:123 bb"}, {(const void*)w3804, "form3.js:123 bb"},
{(const void*)f3815, "form3.js:132 w"},
{(const void*)w3822, "form3.js:137 function"},
{(const void*)f3865, "form3.js:151 root"},
{(const void*)w3886, "form3.js:175 function"},
{(const void*)f3993, "meet.js:81 P14"},
{(const void*)f4019, "lines.js:26 s2"},
{(const void*)w4325, "traffic.js:151 function"},
{(const void*)w4349, "traffic.js:438 function"},
{(const void*)f4410, "room.js:79 outline2"},
{(const void*)w4415, "sides.js:10 function"},
{(const void*)w4484, "garage.js:12 function"},
{(const void*)f4582, "builder.js:15 target"},
{(const void*)f4734, "career.js:470 situation"},
{(const void*)w4767, "career.js:671 function"},
{(const void*)w4797, "career.js:749 function"},
{(const void*)w4831, "career.js:834 south"},
{(const void*)w4852, "career.js:860 function"},
{(const void*)f4899, "shoprudy.js:9 plan3"}, {(const void*)w4899, "shoprudy.js:9 plan3"},
{(const void*)f5104, "shopdrive.js:33 hang2"},
{(const void*)w5168, "shophome.js:59 function"},
{(const void*)w5170, "shophome.js:61 function"},
{(const void*)f5213, "shopshed.js:11 X"},
{(const void*)w5333, "shopshed.js:254 function"},
{(const void*)w5340, "shopshed.js:259 view"},
{(const void*)w5355, "shopshed.js:269 view"},
{(const void*)w5370, "shopshed.js:280 function"},
{(const void*)w5558, "shopdeal.js:77 function"},
{(const void*)f5676, "main.js:197 pedal"},
{(const void*)w5785, "ready.js:7 built"},
{(const void*)w5837, "motion.js:79 ground"},
{(const void*)w5903, "draw.js:111 function"},
{(const void*)w5906, "draw.js:119 function"},
{(const void*)w6057, "dials2.js:205 back"},
{(const void*)w6179, "dials.js:61 disc"},
{(const void*)w6207, "dials.js:105 lamp"},
{(const void*)w6227, "dials.js:146 live"},
{(const void*)w6255, "dials.js:229 live"},
{(const void*)w6358, "dials.js:386 X"},
{(const void*)w6460, "form.js:21 less"},
{(const void*)w6548, "germanyview.js:87 function"},
{(const void*)w6564, "germanyview.js:116 far2"},
{(const void*)w6579, "germanchurches.js:17 draw"},
{(const void*)w6650, "germanydom.js:101 day"},
{(const void*)w6670, "alpsview.js:38 alpchurch"},
{(const void*)w6673, "alpsview.js:41 refuge"},
{(const void*)w6745, "alpsview.js:145 dogsled"},
{(const void*)w6807, "germanysights.js:90 panels"},
{(const void*)f6811, "germanysights.js:97 top2"},
{(const void*)w6828, "germanysights.js:121 pier"},
{(const void*)w7046, "europe.js:56 species"},
{(const void*)w7060, "road.js:246 slip"},
{(const void*)w7077, "roadcars.js:15 function"},
{(const void*)w7191, "roadclose.js:14 slip"},
{(const void*)w7205, "roadclose.js:53 function"},
{(const void*)w7234, "roadsolid.js:45 room"},
{(const void*)w7301, "roadhand.js:82 home"},
{(const void*)w7371, "figure.js:19 wave"},
{(const void*)w7436, "figure.js:85 fill"},
{(const void*)w7672, "roadstop.js:88 roomOf"},
{(const void*)w7704, "roadstop.js:133 bring"},
{(const void*)w7724, "roadstop.js:183 function"},
{(const void*)w7844, "stationplays.js:99 when"},
{(const void*)w7987, "stationlife.js:145 all"},
{(const void*)w8055, "stationlife.js:217 at14"},
{(const void*)w8068, "stationlife.js:240 box"},
{(const void*)w8193, "roadherd.js:65 function"},
{(const void*)w8301, "carart.js:1332 function"},
{(const void*)w8322, "shopthings.js:1 SIZE"},
{(const void*)f8407, "roadage.js:72 put5"},
{(const void*)w8420, "roadage.js:85 marks"},
{(const void*)f8433, "roadage.js:92 someLane"}, {(const void*)w8433, "roadage.js:92 someLane"},
{(const void*)w8467, "roadage.js:149 function"},
{(const void*)w8563, "clouds.js:136 ask"},
{(const void*)w8609, "wild.js:13 when"},
{(const void*)w8715, "weatherview.js:75 road"},
{(const void*)w8763, "shopthings.js:19 constructor"},
{(const void*)w8810, "shopthings.js:95 function"},
{(const void*)w8840, "shopthings.js:121 basket"},
{(const void*)w8915, "shopwrecks.js:110 function"},
{(const void*)w9005, "shelter.js:11 den"},
{(const void*)f9025, "roadview.js:85 seen2"},
{(const void*)w9029, "roadview.js:92 function"},
{(const void*)w9127, "alpssights.js:91 function"},
{(const void*)w9162, "alpsvillage.js:24 r"},
{(const void*)w9217, "alpsland.js:25 function"},
{(const void*)w9291, "alpslittles.js:40 function"},
{(const void*)w9417, "nevadaview.js:198 solar"},
{(const void*)w9481, "nevadaview.js:281 cross"},
{(const void*)w9509, "nevadaview.js:342 Y"},
{(const void*)w9536, "nevadaland.js:26 group5"},
{(const void*)w9613, "nevadacanyon.js:9 strat"},
{(const void*)w9825, "nevadalittles.js:60 petroglyphs"},
{(const void*)w9870, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10123, "africalittles.js:39 baboons"},
{(const void*)w10142, "africalittles.js:49 oryxes"},
{(const void*)w10363, "africamarket.js:31 function"},
{(const void*)w10405, "asiaview.js:12 area"},
{(const void*)w10566, "asiaview.js:425 B3"},
{(const void*)f10611, "asiaplaces.js:174 H6"}, {(const void*)w10611, "asiaplaces.js:174 H6"},
{(const void*)w10615, "asiaplaces.js:181 rainbow"},
{(const void*)w10756, "africaplaces.js:172 coralruins"},
{(const void*)w10840, "africa.js:72 dry"},
{(const void*)w10883, "asiabazaar.js:15 function"},
{(const void*)w10884, "asiabazaar.js:17 greens"},
{(const void*)w11004, "floridaview.js:22 slashpine"},
{(const void*)w11034, "floridaview.js:133 condo"},
{(const void*)w11162, "floridaview.js:281 cranes"},
{(const void*)w11181, "floridaview.js:350 shade"},
{(const void*)w11200, "floridaplaces.js:25 bayway"},
{(const void*)w11320, "floridaplaces.js:240 function"},
{(const void*)w11440, "florida.js:76 function"},
{(const void*)w11442, "florida.js:81 function"},
{(const void*)w11554, "moonstamp.js:76 crates"},
{(const void*)w11572, "moontown.js:19 nameAt"},
{(const void*)w11665, "mooncity.js:15 hallPlace"},
{(const void*)w11688, "mooncity.js:86 KIOSK"},
{(const void*)w11797, "moonsights.js:15 function"},
{(const void*)w11816, "mooncars.js:4 add5"},
{(const void*)w11839, "moonstation.js:71 function"},
{(const void*)w11861, "dreamview.js:23 who"},
{(const void*)w11891, "dreamview.js:120 ropeway"},
{(const void*)w11910, "dreamview.js:153 dish"},
{(const void*)w11944, "japankit.js:11 span4"},
{(const void*)w12088, "japantowns.js:37 function"},
{(const void*)w12167, "japanplaces.js:75 stagehall"},
{(const void*)w12241, "japanlittles.js:68 egrets"},
{(const void*)w12261, "japanlittles.js:88 kiosk"},
{(const void*)w12285, "japanlittles.js:110 drummers"},
{(const void*)w12301, "japanlittles.js:127 deckbox"},
{(const void*)w12507, "rails.js:74 function"},
{(const void*)w12588, "sites.js:106 up"},
{(const void*)w12609, "stop.js:7 bay3"},
{(const void*)w12610, "stop.js:8 tar4"},
{(const void*)w12730, "moon.js:71 function"},
{(const void*)w12757, "moon.js:100 function"},
{(const void*)f12788, "moon.js:121 lp"},
{(const void*)w12799, "moon.js:127 function"},
{(const void*)w12890, "moon.js:178 look"},
{(const void*)w12933, "moon.js:232 u"},
{(const void*)w13153, "scene.js:103 function"},
{(const void*)w13202, "scene.js:147 C4"},
{(const void*)w13358, "pen.js:22 b"},
{(const void*)w13372, "pen.js:34 wheel"},
{(const void*)w13457, "traffic.js:142 back"},
{(const void*)w13619, "traffic.js:434 first"},
{(const void*)w13756, "traffic.js:657 face"},
{(const void*)w13793, "eight.js:16 ring3"},
{(const void*)w13870, "young.js:12 function"},
{(const void*)w13899, "young.js:48 second"},
{(const void*)w13940, "young.js:509 front"},
{(const void*)w14022, "street.js:376 rear"},
{(const void*)w14083, "icons.js:307 draw"},
{(const void*)w14148, "cars3.js:199 dash"},
{(const void*)w14189, "cars2.js:148 rear"},
{(const void*)w14217, "cars2.js:411 front"},
{(const void*)w14410, "mirror.js:8 lean3"},
{(const void*)w14421, "mirror.js:21 function"},
{(const void*)f14474, "moonview.js:23 face4"},
{(const void*)w14547, "others.js:37 function"},
{(const void*)w14557, "others.js:49 beam"},
{(const void*)w14586, "view.js:9 stamp"},
{(const void*)w14635, "view.js:85 function"},
{(const void*)w14871, "icons.js:4 far5"},
{(const void*)f14983, "scene.js:87 m3"},
{(const void*)w14986, "scene.js:87 function"},
{(const void*)w15176, "crash.js:58 ground"},
{(const void*)f15188, "crash.js:95 sh3"},
{(const void*)f15256, "strip.js:27 body3"},
{(const void*)w15276, "order.js:3 inPlay"},
{(const void*)w15283, "order.js:4 function"},
{(const void*)f15330, "garage.js:34 move3"},
{(const void*)w15367, "garage.js:81 o"},
{(const void*)w15443, "crowd.js:241 function"},
{(const void*)w15461, "crowd.js:264 function"},
{(const void*)w15469, "crowd.js:278 function"},
{(const void*)w15617, "surroundlife.js:143 function"},
{(const void*)w15943, "station.js:37 function"},
{(const void*)w15961, "station.js:72 noise"},
{(const void*)w16053, "radio.js:18 lim6"},
{(const void*)w16089, "announcer.js:38 function"},
{(const void*)f16245, "venue.js:57 PX"}, {(const void*)w16245, "venue.js:57 PX"},
{(const void*)w16303, "roaddock.js:22 function"},
{(const void*)w16323, "roadfeel.js:8 fresh"},
{(const void*)w16332, "tour.js:22 id"},
{(const void*)w16376, "tour.js:97 note2"},
{(const void*)w16495, "career.js:13 r3"},
{(const void*)w16574, "career.js:257 function"},
{(const void*)w16608, "career.js:321 fuelPrice"},
{(const void*)w16613, "career.js:329 jobsNow"},
{(const void*)w16652, "career.js:455 function"},
{(const void*)w16670, "career.js:460 title"},
{(const void*)w16712, "career.js:510 evening"},
{(const void*)w16717, "career.js:517 function"},
{(const void*)w16724, "career.js:519 inspect"},
{(const void*)w16730, "career.js:520 function"},
{(const void*)w16738, "career.js:525 order"},
{(const void*)w16852, "career.js:853 dayOf3"},
{(const void*)w17195, "shopollie.js:1 LIVE"},
{(const void*)w17279, "shopollie.js:100 function"},
{(const void*)f17283, "shopollie.js:102 hand5"},
{(const void*)w17306, "shopollie.js:110 function"},
{(const void*)w17377, "shopollie.js:187 at"},
{(const void*)w17531, "shophome.js:93 function"},
{(const void*)w17637, "shopshed.js:54 function"},
{(const void*)w17659, "shopshed.js:80 plan"},
{(const void*)w17670, "shopshed.js:94 loader"},
{(const void*)w17707, "shopshed.js:116 amends"},
{(const void*)f17813, "shoplife.js:28 far6"},
{(const void*)w18106, "shopview.js:24 put"},
{(const void*)w18148, "shopdeal.js:41 back"},
{(const void*)w18177, "shopdeal.js:83 over20"},
{(const void*)w18198, "shopbig.js:38 sec5"},
{(const void*)w18268, "firstplaces.js:29 box"},
{(const void*)w18269, "firstplaces.js:29 cam"},
{(const void*)w18290, "firstplaces.js:79 function"},
{(const void*)w18323, "firstplaces.js:122 function"},
{(const void*)w18365, "firstevening.js:43 put"},
{(const void*)w18379, "firstevening.js:72 settle"},
{(const void*)w18419, "firstevening.js:159 lay"},
{(const void*)w18487, "tin.js:53 sheets"},
{(const void*)w18583, "weekcard.js:31 steam2"},
{(const void*)w18631, "weekcard.js:92 function"},
{(const void*)w18662, "weekcard.js:111 pjob"},
{(const void*)w18693, "weekcard.js:131 live"},
{(const void*)w18719, "weekcard.js:144 function"},
{(const void*)w18745, "weekcard.js:167 live"},
{(const void*)w18928, "careerview.js:193 function"},
{(const void*)w18964, "careerview.js:239 function"},
{(const void*)w19086, "main.js:245 next2"},
{(const void*)w19092, "main.js:247 function"},
{(const void*)w19173, "main.js:321 function"},
{(const void*)w19218, "main.js:353 function"},
{(const void*)w19287, "main.js:420 alive"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
