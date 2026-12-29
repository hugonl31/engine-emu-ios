#include "game.hpp"
// lone 7516
Value f46(Value time_6498, Value rate_6499, Value j_6500, Value seed2_6501) { Globals& G = *now_; if (missing(seed2_6501)) seed2_6501 = Value(0.0); 
double p_6502 = ({ double t414 = ({ double t412 = (num(time_6498) * num(rate_6499)); (t412 * (0.72 + (0.56 * num(({ const Value t411[] = {Value(double(i32(num(seed2_6501)) | i32(0.0))), j_6500, Value(31.0)}; call(G.hash_29, undefined, t411, uint32_t(3)); }))))); }); (t414 + (9.0 * num(({ const Value t413[] = {Value(double(i32(num(seed2_6501)) | i32(0.0))), j_6500, Value(32.0)}; call(G.hash_29, undefined, t413, uint32_t(3)); })))); }); double k_6503 = std::floor(p_6502);
return listed({Value((p_6502 - k_6503)), Value(function(w47, "", 1, {seed2_6501, j_6500, Value(k_6503)}, 2))});
}
// light 7787
Value f60(Value cast2_6583, Value most_6584) { 
double k_6585 = Jmin(1.0, (num(most_6584) / num(get(cast2_6583, NM(11), SITE(416))))); double x_6586 = (num(get(cast2_6583, NM(0), SITE(417))) * k_6585); double z_6587 = (num(get(cast2_6583, NM(74), SITE(418))) * k_6585); double l_6588 = ({ const double t527 = Jhypot(x_6586, z_6587); truthy(t527) ? t527 : 1.0; });
return made(SHAPE(12), {Value(x_6586), Value(z_6587), Value(l_6588), Value(((-z_6587) / l_6588)), Value((x_6586 / l_6588)), Value(((Jround((std::atan2(x_6586, z_6587) * 20.0)) * 1000.0) + Jround((l_6588 * 4.0))))});
}
// flood 8233
Value w104(const Call& c) { (void)c;   const Value L2_6867 = c.fn->held_()[0]; Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_6864 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const Value css11_6865 = c.fn->held_()[4]; const double y_6872 = num(c.fn->held_()[5]); const double m3_6869 = num(c.fn->held_()[6]);  Value l_6932 = c[0]; Value t948 = c[1]; if (t948.undef()) t948 = Value(0.4); Value a2_6933 = t948; Value t949 = c[2]; if (t949.undef()) t949 = Value(0.0); Value p_6934 = t949; 
double v_6935 = (num(({ const Value t950 = L2_6867; ({ const Value t951[] = {p_6934}; invoke(t950, NM(224), SITE(642), t951, uint32_t(1)); }); })) * num(a2_6933));
if ((v_6935 < 0.01)) {
return undefined;
}
(void)({ const Value t952 = P14_6882->v; ({ const Value t953[] = {l_6932}; invoke(t952, NM(202), SITE(643), t953, uint32_t(1)); }); });
double a0_6936 = 1000000000.0; double a1_6937 = (-1000000000.0);
for (Walk t954(l_6932); t954.next();) { const Value t955 = listOf(t954.now()); Value b_6939 = element(t955, 1.0);
{
(void)(a0_6936 = Jmin(a0_6936, num(b_6939)));
(void)(a1_6937 = Jmax(a1_6937, num(b_6939)));
}
}
Value G14_6938 = ({ const Value t956 = c2_6864; ({ const Value t957[] = {Value(0.0), Value(f91(Value(a0_6936), y_6872, m3_6869)), Value(0.0), Value(f91(Value(a1_6937), y_6872, m3_6869))}; invoke(t956, NM(225), SITE(644), t957, uint32_t(4)); }); });
(void)({ const Value t958 = G14_6938; ({ const Value t959[] = {Value(0.0), ({ const Value t960[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_6935)))}; call(css11_6865, undefined, t960, uint32_t(2)); })}; invoke(t958, NM(226), SITE(645), t959, uint32_t(2)); }); });
(void)({ const Value t961 = G14_6938; ({ const Value t962[] = {Value(0.45), ({ const Value t963[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_6935))}; call(css11_6865, undefined, t963, uint32_t(2)); })}; invoke(t961, NM(226), SITE(646), t962, uint32_t(2)); }); });
(void)({ const Value t964 = G14_6938; ({ const Value t965[] = {Value(1.0), ({ const Value t966[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_6865, undefined, t966, uint32_t(2)); })}; invoke(t964, NM(226), SITE(647), t965, uint32_t(2)); }); });
(void)({ const Value t967 = G14_6938; set(c2_6864, NM(49), t967, SITE(648)); t967; });
(void)({ const Value t968 = c2_6864; invoke(t968, NM(134), SITE(649), nullptr, uint32_t(0)); });
return undefined;
}
// chalet 10992
Value f194(Value K_7787, Value x_7788, Value y_7789, Value m3_7790, Value o_7791) { Globals& G = *now_; 
const Value t2619 = K_7787; needObject(t2619); Value c2_7792 = get(t2619, NM(99), SITE(1682)); Value css11_7793 = get(t2619, NM(188), SITE(1683)); Value mixc12_7794 = get(t2619, NM(189), SITE(1684)); Value L2_7795 = get(t2619, NM(190), SITE(1685)); Value mat5_7797 = ({ const Value t2621 = get(o_7791, NM(197), SITE(1686)); truthy(t2621) ? t2621 : ({ const Value t2620[] = {K_7787}; call(G.near2_414, undefined, t2620, uint32_t(1)); }); }); Value w_7798 = ({ const Value t2622 = get(o_7791, NM(32), SITE(1687)); truthy(t2622) ? t2622 : Value(10.0); }); Value fl_7799 = ({ const Value t2623 = get(o_7791, NM(224), SITE(1688)); truthy(t2623) ? t2623 : Value(1.0); }); Value front5_7800 = ({ const Value t2624 = get(o_7791, NM(330), SITE(1689)); !t2624.none() ? t2624 : Value(less(f195(1.0, o_7791), Value(0.6), 0)); }); bool all6_7801 = less(m3_7790, Value(3.2), 1); Value wood4_7802 = ({ Value t2625 = G.WOOD_410; element(t2625, double(i32((num(f195(2.0, o_7791)) * 4.0)) | i32(0.0))); }); Value plaster_7803 = ({ Value t2626 = G.PLASTER_411; element(t2626, double(i32((num(f195(3.0, o_7791)) * 4.0)) | i32(0.0))); }); double H1_7804 = ((!truthy(get(o_7791, NM(331), SITE(1690))) && less(f195(4.0, o_7791), Value(0.2), 0)) ? 0.7 : 2.7); double H5_7805 = (H1_7804 + (num(fl_7799) * 2.55)); double ov3_7806 = (truthy(front5_7800) ? 1.15 : 0.9); double rise_7807 = (truthy(front5_7800) ? (num(w_7798) * (0.21 + (0.04 * num(f195(5.0, o_7791))))) : (2.3 + (0.6 * num(f195(5.0, o_7791))))); Value white2_7810 = get(K_7787, NM(300), SITE(1691)); Value ink_7811 = ({ const Value t2627 = get(o_7791, NM(196), SITE(1692)); truthy(t2627) ? t2627 : get(K_7787, NM(196), SITE(1693)); });
(void)({ const Value t2628 = ink_7811; set(c2_7792, NM(131), t2628, SITE(1694)); t2628; });
(void)({ const double t2629 = (less(m3_7790, Value(3.0), 1) ? 1.0 : 0.7); set(c2_7792, NM(135), Value(t2629), SITE(1695)); t2629; });
(void)({ const Value t2630 = TX(70); set(c2_7792, NM(129), t2630, SITE(1696)); t2630; });
(void)({ Value t2632 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7804)}), listed({w_7798, Value(H1_7804)}), listed({w_7798, Value((-0.3))})}); f198(t2632, ({ const Value t2631[] = {plaster_7803}; call(mat5_7797, undefined, t2631, uint32_t(1)); }), undefined, c2_7792, x_7788, m3_7790, y_7789); });
if (truthy(front5_7800)) {
(void)({ Value t2634 = listed({listed({Value(0.0), Value(H1_7804)}), listed({Value(0.0), Value(H5_7805)}), listed({Value((num(w_7798) / 2.0)), Value((H5_7805 + (rise_7807 * 1.02)))}), listed({w_7798, Value(H5_7805)}), listed({w_7798, Value(H1_7804)})}); f198(t2634, ({ const Value t2633[] = {wood4_7802}; call(mat5_7797, undefined, t2633, uint32_t(1)); }), undefined, c2_7792, x_7788, m3_7790, y_7789); });
} else {
(void)({ Value t2636 = listed({listed({Value(0.0), Value(H1_7804)}), listed({Value(0.0), Value(H5_7805)}), listed({w_7798, Value(H5_7805)}), listed({w_7798, Value(H1_7804)})}); f198(t2636, ({ const Value t2635[] = {wood4_7802}; call(mat5_7797, undefined, t2635, uint32_t(1)); }), undefined, c2_7792, x_7788, m3_7790, y_7789); });
}
if (all6_7801) {
{
(void)({ const Value t2641 = ({ const Value t2637[] = {({ const Value t2638[] = {({ const Value t2639 = L2_7795; ({ const Value t2640[] = {wood4_7802}; invoke(t2639, NM(229), SITE(1697), t2640, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc12_7794, undefined, t2638, uint32_t(3)); }), Value(0.5)}; call(css11_7793, undefined, t2637, uint32_t(2)); }); set(c2_7792, NM(131), t2641, SITE(1698)); t2641; });
(void)({ const double t2642 = 0.6; set(c2_7792, NM(135), Value(t2642), SITE(1699)); t2642; });
(void)({ const Value t2643 = c2_7792; invoke(t2643, NM(132), SITE(1700), nullptr, uint32_t(0)); });
{ double b_7831 = (H1_7804 + 0.42);
for (; (b_7831 < H5_7805); (void)(b_7831 = (b_7831 + 0.42))) {
{
(void)({ const Value t2645 = c2_7792; ({ const Value t2646[] = {f196(Value(0.0), x_7788, m3_7790), Value(f197(Value(b_7831), y_7789, m3_7790))}; invoke(t2645, NM(139), SITE(1701), t2646, uint32_t(2)); }); });
(void)({ const Value t2647 = c2_7792; ({ const Value t2648[] = {f196(w_7798, x_7788, m3_7790), Value(f197(Value(b_7831), y_7789, m3_7790))}; invoke(t2647, NM(138), SITE(1702), t2648, uint32_t(2)); }); });
}
} }
(void)({ const Value t2649 = c2_7792; invoke(t2649, NM(136), SITE(1703), nullptr, uint32_t(0)); });
(void)({ const Value t2650 = ink_7811; set(c2_7792, NM(131), t2650, SITE(1704)); t2650; });
}
}
double nw_7813 = Jmax(1.0, Jround((num(w_7798) / 2.5))); Value pane9_7814 = ({ const Value t2651[] = {({ const Value t2652 = L2_7795; ({ const Value t2653[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t2652, NM(229), SITE(1705), t2653, uint32_t(1)); }); }), get(L2_7795, NM(62), SITE(1706)), Value(0.3)}; call(mixc12_7794, undefined, t2651, uint32_t(3)); }); Value shut3_7815 = ({ const Value t2654[] = {(less(f195(6.0, o_7791), Value(0.5), 0) ? listed({Value(70.0), Value(108.0), Value(78.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_7797, undefined, t2654, uint32_t(1)); }); Value hung3_7816 = Value(array());
if (less(m3_7790, Value(0.9), 1)) {
{ double f3_7832 = 0.0;
for (; less(Value(f3_7832), fl_7799, 2); (f3_7832 = (f3_7832 + 1.0))) {
{
double b_7833 = (truthy(f3_7832) ? ((H1_7804 + ((f3_7832 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_7832) && (H1_7804 < 2.0))) {
continue;
}
{ double e_7834 = 0.0;
for (; (e_7834 < nw_7813); (e_7834 = (e_7834 + 1.0))) {
{
double a2_7835 = (((num(w_7798) * (e_7834 + 0.5)) / nw_7813) - 0.45); Value on13_7836 = ({ const Value t2657 = L2_7795; ({ const Value t2658[] = {({ const Value t2659[] = {get(o_7791, NM(72), SITE(1707)), Value((20.0 + f3_7832)), Value(e_7834)}; call(G.hash_29, undefined, t2659, uint32_t(3)); }), ({ const Value t2660[] = {get(o_7791, NM(72), SITE(1708)), Value((30.0 + f3_7832)), Value(e_7834)}; call(G.hash_29, undefined, t2660, uint32_t(3)); })}; invoke(t2657, NM(231), SITE(1709), t2658, uint32_t(2)); }); });
if ((((f3_7832 == ((H1_7804 < 2.0) ? 1.0 : 0.0)) && (e_7834 == double(i32(nw_7813) >> (u32(1.0) & 31)))) && all6_7801)) {
{
double b1_7837 = ((H1_7804 < 2.0) ? H1_7804 : 0.0);
if (truthy(b1_7837)) {
{
(void)({ const Value t2662 = ({ const Value t2661[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_7797, undefined, t2661, uint32_t(1)); }); set(c2_7792, NM(49), t2662, SITE(1710)); t2662; });
(void)({ const Value t2663 = c2_7792; ({ const Value t2664[] = {f196(Value((a2_7835 - 0.3)), x_7788, m3_7790), Value(f197(Value(0.35), y_7789, m3_7790)), Value((1.55 * num(m3_7790))), Value((0.35 * num(m3_7790)))}; invoke(t2663, NM(235), SITE(1711), t2664, uint32_t(4)); }); });
(void)({ const Value t2665 = c2_7792; ({ const Value t2666[] = {f196(Value((a2_7835 - 0.1)), x_7788, m3_7790), Value(f197(Value(b1_7837), y_7789, m3_7790)), Value((1.15 * num(m3_7790))), Value(((b1_7837 - 0.3) * num(m3_7790)))}; invoke(t2665, NM(235), SITE(1712), t2666, uint32_t(4)); }); });
}
}
(void)({ const Value t2668 = ({ const Value t2667[] = {((H1_7804 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_7797, undefined, t2667, uint32_t(1)); }); set(c2_7792, NM(49), t2668, SITE(1713)); t2668; });
(void)({ const Value t2669 = c2_7792; ({ const Value t2670[] = {f196(Value(a2_7835), x_7788, m3_7790), Value(f197(Value((b1_7837 + 2.0)), y_7789, m3_7790)), Value((0.95 * num(m3_7790))), Value((2.0 * num(m3_7790)))}; invoke(t2669, NM(235), SITE(1714), t2670, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t2673 = ({ const Value t2671[] = {({ const Value t2672[] = {pane9_7814, G.WARM5_409, Value((0.92 * num(on13_7836)))}; call(mixc12_7794, undefined, t2672, uint32_t(3)); })}; call(css11_7793, undefined, t2671, uint32_t(1)); }); set(c2_7792, NM(49), t2673, SITE(1715)); t2673; });
(void)({ const Value t2674 = c2_7792; ({ const Value t2675[] = {f196(Value(a2_7835), x_7788, m3_7790), Value(f197(Value((b_7833 + 1.05)), y_7789, m3_7790)), Value(Jmax(1.0, (0.9 * num(m3_7790)))), Value(Jmax(1.1, (1.05 * num(m3_7790))))}; invoke(t2674, NM(235), SITE(1716), t2675, uint32_t(4)); }); });
if (all6_7801) {
(void)({ const Value t2676 = hung3_7816; ({ const Value t2677[] = {f196(Value(a2_7835), x_7788, m3_7790), Value(f197(Value((b_7833 + 1.05)), y_7789, m3_7790))}; invoke(t2676, NM(5), SITE(1717), t2677, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_7816, SITE(1718)))) {
{
(void)({ const Value t2678 = c2_7792; invoke(t2678, NM(132), SITE(1719), nullptr, uint32_t(0)); });
{ double e_7838 = 0.0;
for (; ({ double t2680 = e_7838; less(Value(t2680), lengthOf(hung3_7816, SITE(1720)), 0); }); (void)(e_7838 = (e_7838 + 2.0))) {
{
(void)({ const Value t2681 = c2_7792; ({ const Value t2682[] = {Value(({ Value t2683 = element(hung3_7816, e_7838); (num(t2683) - (0.42 * num(m3_7790))); })), element(hung3_7816, (e_7838 + 1.0)), Value((0.36 * num(m3_7790))), Value((1.05 * num(m3_7790)))}; invoke(t2681, NM(227), SITE(1721), t2682, uint32_t(4)); }); });
(void)({ const Value t2684 = c2_7792; ({ const Value t2685[] = {({ Value t2686 = element(hung3_7816, e_7838); add(t2686, Value((0.96 * num(m3_7790)))); }), element(hung3_7816, (e_7838 + 1.0)), Value((0.36 * num(m3_7790))), Value((1.05 * num(m3_7790)))}; invoke(t2684, NM(227), SITE(1722), t2685, uint32_t(4)); }); });
}
} }
(void)({ const Value t2687 = shut3_7815; set(c2_7792, NM(49), t2687, SITE(1723)); t2687; });
(void)({ const Value t2688 = c2_7792; invoke(t2688, NM(134), SITE(1724), nullptr, uint32_t(0)); });
(void)({ const Value t2689 = c2_7792; invoke(t2689, NM(132), SITE(1725), nullptr, uint32_t(0)); });
{ double e_7839 = 0.0;
for (; ({ double t2691 = e_7839; less(Value(t2691), lengthOf(hung3_7816, SITE(1726)), 0); }); (void)(e_7839 = (e_7839 + 2.0))) {
(void)({ const Value t2692 = c2_7792; ({ const Value t2693[] = {element(hung3_7816, e_7839), element(hung3_7816, (e_7839 + 1.0)), Value((0.9 * num(m3_7790))), Value((1.05 * num(m3_7790)))}; invoke(t2692, NM(227), SITE(1727), t2693, uint32_t(4)); }); });
} }
(void)({ const double t2694 = 0.7; set(c2_7792, NM(135), Value(t2694), SITE(1728)); t2694; });
(void)({ const Value t2695 = c2_7792; invoke(t2695, NM(136), SITE(1729), nullptr, uint32_t(0)); });
}
}
if ((all6_7801 || less(m3_7790, Value(1.6), 1))) {
{
{ double f3_7840 = ((H1_7804 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_7840), fl_7799, 2); (f3_7840 = (f3_7840 + 1.0))) {
if (({ Value t2698 = ({ const Value t2697[] = {get(o_7791, NM(72), SITE(1730)), Value(40.0), Value(f3_7840)}; call(G.hash_29, undefined, t2697, uint32_t(3)); }); less(t2698, Value((truthy(front5_7800) ? 0.9 : 0.5)), 0); })) {
{
double b_7841 = ((H1_7804 + ((f3_7840 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t2700 = ({ const Value t2699[] = {listed({Value((num(element(wood4_7802, 0.0)) * 0.8)), Value((num(element(wood4_7802, 1.0)) * 0.78)), Value((num(element(wood4_7802, 2.0)) * 0.76))})}; call(mat5_7797, undefined, t2699, uint32_t(1)); }); set(c2_7792, NM(49), t2700, SITE(1731)); t2700; });
(void)({ const Value t2701 = c2_7792; ({ const Value t2702[] = {f196(Value((-0.35)), x_7788, m3_7790), Value(f197(Value((b_7841 + 0.82)), y_7789, m3_7790)), Value((num(add(w_7798, Value(0.7))) * num(m3_7790))), Value((0.82 * num(m3_7790)))}; invoke(t2701, NM(235), SITE(1732), t2702, uint32_t(4)); }); });
if (all6_7801) {
{
(void)({ const double t2703 = 0.8; set(c2_7792, NM(135), Value(t2703), SITE(1733)); t2703; });
(void)({ const Value t2704 = c2_7792; ({ const Value t2705[] = {f196(Value((-0.35)), x_7788, m3_7790), Value(f197(Value((b_7841 + 0.82)), y_7789, m3_7790)), Value((num(add(w_7798, Value(0.7))) * num(m3_7790))), Value((0.82 * num(m3_7790)))}; invoke(t2704, NM(332), SITE(1734), t2705, uint32_t(4)); }); });
}
}
if ((less(white2_7810, Value(0.3), 0) && less(get(L2_7795, NM(223), SITE(1735)), Value(0.1), 1))) {
{
double s2_7842 = 0.34;
(void)({ const Value t2708 = ({ const Value t2706[] = {({ Value t2707 = G.FLOWER_413; element(t2707, double(i32((num(f195(7.0, o_7791)) * 3.0)) | i32(0.0))); })}; call(mat5_7797, undefined, t2706, uint32_t(1)); }); set(c2_7792, NM(49), t2708, SITE(1736)); t2708; });
(void)({ const Value t2709 = c2_7792; invoke(t2709, NM(132), SITE(1737), nullptr, uint32_t(0)); });
{ double a2_7843 = (-0.2);
for (; ({ double t2711 = a2_7843; less(Value(t2711), add(w_7798, Value(0.2)), 0); }); (void)(a2_7843 = (a2_7843 + s2_7842))) {
if (less(({ const Value t2712[] = {get(o_7791, NM(72), SITE(1738)), Value(double(i32((a2_7843 * 10.0)) | i32(0.0))), Value(f3_7840)}; call(G.hash_29, undefined, t2712, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_7844 = Jmax(0.6, (0.16 * num(m3_7790)));
(void)({ const Value t2713 = c2_7792; ({ const Value t2714[] = {add(f196(Value(a2_7843), x_7788, m3_7790), Value(R3_7844)), Value(f197(Value((b_7841 + 0.92)), y_7789, m3_7790))}; invoke(t2713, NM(139), SITE(1739), t2714, uint32_t(2)); }); });
(void)({ const Value t2715 = c2_7792; ({ const Value t2716[] = {f196(Value(a2_7843), x_7788, m3_7790), Value(f197(Value(((b_7841 + 0.92) + (0.1 * num(({ const Value t2717[] = {Value(double(i32((a2_7843 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t2717, uint32_t(2)); }))))), y_7789, m3_7790)), Value(R3_7844), Value(0.0), Value(G.TAU10_407)}; invoke(t2715, NM(146), SITE(1740), t2716, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t2718 = c2_7792; invoke(t2718, NM(134), SITE(1741), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t2719 = (less(m3_7790, Value(3.0), 1) ? 1.0 : 0.7); set(c2_7792, NM(135), Value(t2719), SITE(1742)); t2719; });
Value roof4_7817 = ({ const Value t2721 = ({ const Value t2720 = get(mat5_7797, NM(222), SITE(1743)); truthy(t2720) ? t2720 : mat5_7797; }); ({ const Value t2722[] = {({ Value t2723 = G.ROOFS_412; element(t2723, double(i32((num(f195(8.0, o_7791)) * 4.0)) | i32(0.0))); })}; call(t2721, undefined, t2722, uint32_t(1)); }); }); double th_7818 = 0.34; double k_7819 = (rise_7807 / (num(w_7798) / 2.0));
if (truthy(front5_7800)) {
{
(void)f198(listed({listed({Value((-ov3_7806)), Value((H5_7805 - (ov3_7806 * k_7819)))}), listed({Value((num(w_7798) / 2.0)), Value((H5_7805 + rise_7807))}), listed({add(w_7798, Value(ov3_7806)), Value((H5_7805 - (ov3_7806 * k_7819)))}), listed({add(w_7798, Value(ov3_7806)), Value(((H5_7805 - (ov3_7806 * k_7819)) + th_7818))}), listed({Value((num(w_7798) / 2.0)), Value(((H5_7805 + rise_7807) + (th_7818 * 1.2)))}), listed({Value((-ov3_7806)), Value(((H5_7805 - (ov3_7806 * k_7819)) + th_7818))})}), roof4_7817, undefined, c2_7792, x_7788, m3_7790, y_7789);
if (less(white2_7810, Value(0.25), 1)) {
{
double s2_7845 = (0.62 * num(white2_7810));
(void)({ Value t2727 = listed({listed({Value(((-ov3_7806) - 0.1)), Value(((H5_7805 - (ov3_7806 * k_7819)) + th_7818))}), listed({Value((num(w_7798) / 2.0)), Value(((H5_7805 + rise_7807) + (th_7818 * 1.2)))}), listed({add(add(w_7798, Value(ov3_7806)), Value(0.1)), Value(((H5_7805 - (ov3_7806 * k_7819)) + th_7818))}), listed({add(add(w_7798, Value(ov3_7806)), Value(0.05)), Value((((H5_7805 - (ov3_7806 * k_7819)) + th_7818) + (s2_7845 * 0.8)))}), listed({Value(((num(w_7798) / 2.0) + 0.5)), Value((((H5_7805 + rise_7807) + th_7818) + s2_7845))}), listed({Value(((num(w_7798) / 2.0) - 0.5)), Value((((H5_7805 + rise_7807) + th_7818) + s2_7845))}), listed({Value(((-ov3_7806) - 0.05)), Value((((H5_7805 - (ov3_7806 * k_7819)) + th_7818) + (s2_7845 * 0.8)))})}); Value t2728 = ({ const Value t2724[] = {({ const Value t2725[] = {get(L2_7795, NM(62), SITE(1744)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2726 = (0.16 + (0.16 * num(get(L2_7795, NM(291), SITE(1745))))); (t2726 + (0.7 * num(get(L2_7795, NM(223), SITE(1746))))); }))}; call(mixc12_7794, undefined, t2725, uint32_t(3)); })}; call(css11_7793, undefined, t2724, uint32_t(1)); }); f198(t2727, t2728, Value(less(m3_7790, Value(2.0), 1)), c2_7792, x_7788, m3_7790, y_7789); });
}
}
}
} else {
{
(void)f198(listed({listed({Value((-ov3_7806)), Value((H5_7805 - 0.25))}), listed({Value(((-ov3_7806) + 0.5)), Value((H5_7805 + rise_7807))}), listed({Value((num(add(w_7798, Value(ov3_7806))) - 0.5)), Value((H5_7805 + rise_7807))}), listed({add(w_7798, Value(ov3_7806)), Value((H5_7805 - 0.25))})}), roof4_7817, undefined, c2_7792, x_7788, m3_7790, y_7789);
if ((all6_7801 && less(white2_7810, Value(0.4), 0))) {
{
(void)({ const Value t2729 = c2_7792; invoke(t2729, NM(132), SITE(1747), nullptr, uint32_t(0)); });
{ double e_7846 = 1.0;
for (; (e_7846 < 5.0); (e_7846 = (e_7846 + 1.0))) {
{
double b_7847 = ((H5_7805 - 0.25) + (((rise_7807 + 0.25) * e_7846) / 5.0));
(void)({ const Value t2731 = c2_7792; ({ const Value t2732[] = {f196(Value(((-ov3_7806) + ((0.5 * e_7846) / 5.0))), x_7788, m3_7790), Value(f197(Value(b_7847), y_7789, m3_7790))}; invoke(t2731, NM(139), SITE(1748), t2732, uint32_t(2)); }); });
(void)({ const Value t2733 = c2_7792; ({ const Value t2734[] = {f196(Value(({ Value t2735 = add(w_7798, Value(ov3_7806)); (num(t2735) - ((0.5 * e_7846) / 5.0)); })), x_7788, m3_7790), Value(f197(Value(b_7847), y_7789, m3_7790))}; invoke(t2733, NM(138), SITE(1749), t2734, uint32_t(2)); }); });
}
} }
(void)({ const Value t2736 = c2_7792; const Value t2738 = get(t2736, NM(151), SITE(1750)); const double t2739 = (num(t2738) * 0.4); set(t2736, NM(151), Value(t2739), SITE(1751)); t2739; });
(void)({ const double t2740 = 0.6; set(c2_7792, NM(135), Value(t2740), SITE(1752)); t2740; });
(void)({ const Value t2741 = c2_7792; invoke(t2741, NM(136), SITE(1753), nullptr, uint32_t(0)); });
(void)({ const Value t2742 = c2_7792; const Value t2744 = get(t2742, NM(151), SITE(1754)); const double t2745 = (num(t2744) / 0.4); set(t2742, NM(151), Value(t2745), SITE(1755)); t2745; });
(void)({ const double t2746 = 1.0; set(c2_7792, NM(135), Value(t2746), SITE(1756)); t2746; });
}
}
if (less(white2_7810, Value(0.25), 1)) {
(void)({ Value t2750 = listed({listed({Value((-ov3_7806)), Value((H5_7805 - 0.1))}), listed({Value(((-ov3_7806) + 0.45)), Value((H5_7805 + rise_7807))}), listed({Value(((-ov3_7806) + 0.8)), Value(((H5_7805 + rise_7807) + (0.5 * num(white2_7810))))}), listed({Value((num(add(w_7798, Value(ov3_7806))) - 0.8)), Value(((H5_7805 + rise_7807) + (0.5 * num(white2_7810))))}), listed({Value((num(add(w_7798, Value(ov3_7806))) - 0.45)), Value((H5_7805 + rise_7807))}), listed({add(w_7798, Value(ov3_7806)), Value((H5_7805 - 0.1))}), listed({Value((num(w_7798) * 0.72)), Value((H5_7805 + 0.25))}), listed({Value((num(w_7798) * 0.4)), Value((H5_7805 - 0.05))})}); Value t2751 = ({ const Value t2747[] = {({ const Value t2748[] = {get(L2_7795, NM(62), SITE(1757)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2749 = (0.16 + (0.16 * num(get(L2_7795, NM(291), SITE(1758))))); (t2749 + (0.7 * num(get(L2_7795, NM(223), SITE(1759))))); }))}; call(mixc12_7794, undefined, t2748, uint32_t(3)); })}; call(css11_7793, undefined, t2747, uint32_t(1)); }); f198(t2750, t2751, Value(less(m3_7790, Value(2.0), 1)), c2_7792, x_7788, m3_7790, y_7789); });
}
}
}
double cx_7820 = (num(w_7798) * (0.62 + (0.2 * num(f195(9.0, o_7791))))); double cb_7821 = (truthy(front5_7800) ? (H5_7805 + (rise_7807 * (1.0 - ({ double t2752 = std::fabs((cx_7820 - (num(w_7798) / 2.0))); (t2752 / (num(w_7798) / 2.0)); })))) : (H5_7805 + (rise_7807 * 0.7)));
if (less(m3_7790, Value(1.2), 1)) {
{
(void)({ const Value t2754 = ({ const Value t2753[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_7797, undefined, t2753, uint32_t(1)); }); set(c2_7792, NM(49), t2754, SITE(1760)); t2754; });
(void)({ const Value t2755 = c2_7792; invoke(t2755, NM(132), SITE(1761), nullptr, uint32_t(0)); });
(void)({ const Value t2756 = c2_7792; ({ const Value t2757[] = {f196(Value(cx_7820), x_7788, m3_7790), Value(f197(Value((cb_7821 + 1.5)), y_7789, m3_7790)), Value((0.7 * num(m3_7790))), Value((1.6 * num(m3_7790)))}; invoke(t2756, NM(227), SITE(1762), t2757, uint32_t(4)); }); });
(void)({ const Value t2758 = c2_7792; invoke(t2758, NM(134), SITE(1763), nullptr, uint32_t(0)); });
(void)({ const Value t2759 = c2_7792; invoke(t2759, NM(136), SITE(1764), nullptr, uint32_t(0)); });
}
}
if ((less(m3_7790, Value(1.0), 1) && ({ Value t2762 = f195(10.0, o_7791); less(t2762, Value((0.6 * ({ Value t2761 = ({ const Value t2760[] = {get(get(K_7787, NM(91), SITE(1765)), NM(70), SITE(1766)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t2760, uint32_t(3)); }); Jmax(num(t2761), num(get(L2_7795, NM(179), SITE(1767)))); }))), 0); }))) {
(void)({ const Value t2763[] = {K_7787, f196(Value((cx_7820 + 0.35)), x_7788, m3_7790), Value(f197(Value((cb_7821 + 1.6)), y_7789, m3_7790)), m3_7790, f195(11.0, o_7791)}; call(G.smoke_418, undefined, t2763, uint32_t(5)); });
}
return undefined;
}
// trend 16654
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value Ha_8323 = c.fn->held_()[1]; const Value Hb_8324 = c.fn->held_()[2]; const double bulge_8396 = num(c.fn->held_()[3]);  Value x2_8397 = c[0]; 
double u_8398 = (num(x2_8397) / num(L2_8322));
return add(({ const Value t4234[] = {Ha_8323, Hb_8324, ({ const Value t4235[] = {Value(u_8398)}; call(G.S_27, undefined, t4235, uint32_t(1)); })}; call(G.mix_26, undefined, t4234, uint32_t(3)); }), Value((((bulge_8396 * u_8398) * (1.0 - u_8398)) * 2.0)));
}
// function 16620
Value w339(const Call& c) { (void)c;     Value a2_8702 = c[0]; Value q2_8703 = c[1]; 
return Value(Jmod(num(({ double t4577 = (num(a2_8702) * 31.0); add(Value(t4577), ({ const Value t4575 = q2_8703; ({ const Value t4576[] = {Value(0.0)}; invoke(t4575, NM(122), SITE(2956), t4576, uint32_t(1)); }); })); })), 99991.0));
}
// function 16621
Value w343(const Call& c) { (void)c;   const Value key7_8706 = c.fn->held_()[0];  Value q2_8708 = c[0]; 
return Value(equal(f340(element(q2_8708, 0.0)), key7_8706));
}
// seek 16997
Value f354(Value l_8730, double x_8731) { 
double a2_8732 = 0.0;
while ((({ double t4615 = (a2_8732 + 1.0); less(Value(t4615), lengthOf(l_8730, SITE(2981)), 0); }) && less(get(element(l_8730, (a2_8732 + 1.0)), NM(0), SITE(2982)), Value(x_8731), 2))) {
(a2_8732 = (a2_8732 + 1.0));
}
return element(l_8730, a2_8732);
}
// set7 25984
Value f686(Value q2_10803, Value me_10805, Value mid6_10796) { Globals& G = *now_; 
(void)({ const Value t11148 = get(q2_10803, NM(81), SITE(7173)); set(me_10805, NM(0), t11148, SITE(7174)); t11148; });
(void)({ const Value t11150 = ({ const Value t11149[] = {Value((num(get(q2_10803, NM(81), SITE(7175))) - num(mid6_10796))), get(q2_10803, NM(818), SITE(7176))}; call(G.lat_821, undefined, t11149, uint32_t(2)); }); set(me_10805, NM(33), t11150, SITE(7177)); t11150; });
Value a2_10812 = ({ Value t11154 = get(q2_10803, NM(819), SITE(7178)); add(t11154, (({ Value t11153 = ({ const Value t11152[] = {Value((num(get(q2_10803, NM(81), SITE(7181))) - num(mid6_10796)))}; call(G.abs4_808, undefined, t11152, uint32_t(1)); }); less(t11153, Value((num(get(G.STOP_527, NM(479), SITE(7182))) - 2.0)), 1); }) ? ({ const Value t11151[] = {Value((num(get(q2_10803, NM(81), SITE(7179))) - num(mid6_10796))), get(q2_10803, NM(818), SITE(7180))}; call(G.slope_825, undefined, t11151, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11156 = ({ const Value t11155[] = {a2_10812}; call(G.cos5_810, undefined, t11155, uint32_t(1)); }); set(me_10805, NM(99), t11156, SITE(7183)); t11156; });
(void)({ const Value t11158 = ({ const Value t11157[] = {a2_10812}; call(G.sin5_809, undefined, t11157, uint32_t(1)); }); set(me_10805, NM(81), t11158, SITE(7184)); t11158; });
return undefined;
}
// function 27542
Value w782(const Call& c) { (void)c;   const Value draw4_11363 = c.fn->held_()[0];  Value K2_11368 = c[0]; Value B12_11369 = c[1]; 
return ({ const Value t12430[] = {K2_11368, B12_11369}; call(draw4_11363, undefined, t12430, uint32_t(2)); });
}
// board 27735
Value f815(Value K_11504, Value B8_11505, Value look7_11506, Value P14_11507, Value r_11508) { Globals& G = *now_; 
double x_11509 = G.BOARD_901;
for (Walk t12748(listed({Value((-0.95)), Value(0.95)})); t12748.next();) { Value q2_11510 = t12748.now();
(void)({ const Value t12749 = B8_11505; ({ const Value t12750[] = {Value((num(add(Value(x_11509), q2_11510)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t12751[] = {({ const Value t12752 = get(look7_11506, NM(583), SITE(8211)); ({ const Value t12753[] = {Value(function(w816, "", 1, {}, 2))}; invoke(t12752, NM(41), SITE(8212), t12753, uint32_t(1)); }); })}; call(P14_11507, undefined, t12751, uint32_t(1)); })}; invoke(t12749, NM(227), SITE(8213), t12750, uint32_t(5)); }); });
}
(void)({ const Value t12754 = B8_11505; ({ const Value t12755[] = {Value((x_11509 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t12756[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_11507, undefined, t12756, uint32_t(1)); })}; invoke(t12754, NM(227), SITE(8214), t12755, uint32_t(5)); }); });
(void)({ const Value t12757 = B8_11505; ({ const Value t12758[] = {listed({listed({Value((x_11509 - 0.8)), Value(0.85)}), listed({Value((x_11509 - 0.8)), Value(1.5)}), listed({Value((x_11509 - 0.3)), Value(1.72)}), listed({Value((x_11509 + 0.2)), Value(1.4)}), listed({Value((x_11509 + 0.8)), Value(1.6)}), listed({Value((x_11509 + 0.8)), Value(0.85)})}), ({ const Value t12759[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_11507, undefined, t12759, uint32_t(1)); }), Value(false)}; invoke(t12757, NM(242), SITE(8215), t12758, uint32_t(3)); }); });
(void)({ const Value t12760 = B8_11505; ({ const Value t12761[] = {listed({listed({listed({Value((x_11509 - 0.8)), Value(1.2)}), listed({Value((x_11509 - 0.2)), Value(1.05)}), listed({Value((x_11509 + 0.3)), Value(1.3)}), listed({Value((x_11509 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t12760, NM(205), SITE(8216), t12761, uint32_t(4)); }); });
(void)({ const Value t12762 = B8_11505; ({ const Value t12763[] = {add(Value((x_11509 - 0.5)), ({ const Value t12764[] = {Value(12.0)}; call(r_11508, undefined, t12764, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t12765 = K_11504; ({ const Value t12766[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t12765, NM(188), SITE(8217), t12766, uint32_t(2)); }); })}; invoke(t12762, NM(207), SITE(8218), t12763, uint32_t(4)); }); });
(void)({ const Value t12767 = B8_11505; ({ const Value t12768[] = {listed({listed({Value((x_11509 - 1.2)), Value(2.16)}), listed({Value(x_11509), Value(2.55)}), listed({Value((x_11509 + 1.2)), Value(2.16)})}), ({ const Value t12769[] = {get(look7_11506, NM(209), SITE(8219))}; call(P14_11507, undefined, t12769, uint32_t(1)); })}; invoke(t12767, NM(242), SITE(8220), t12768, uint32_t(2)); }); });
return undefined;
}
// when 28197
Value w848(const Call& c) { (void)c;     Value N8_11620 = c[0]; 
return Value((less(get(N8_11620, NM(223), SITE(8552)), Value(325.0), 1) || less(get(N8_11620, NM(223), SITE(8553)), Value(10.0), 0)));
}
// function 28309
Value w879(const Call& c) { (void)c;   const Value c2_11661 = c.fn->held_()[0];   
return ({ const Value t13720 = c2_11661; ({ const Value t13721[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t13720, NM(268), SITE(8725), t13721, uint32_t(1)); }); });
}
// guest 28655
Value w927(const Call& c) { (void)c;     Value S37_11774 = c[0]; 
return TX(699);
}
// function 29300
Value w1043(const Call& c) { (void)c;     Value q2_12008 = c[0]; 
return Value(({ const bool t15932 = true; set(q2_12008, NM(896), Value(t15932), SITE(10197)); t15932; }));
}
// function 29486
static Sleeper g1058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12057 = c[0]; 
Value v_12058 = (co_await Each{({ const Value t16343 = S37_12057; ({ const Value t16344[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16343, NM(898), SITE(10474), t16344, uint32_t(1)); }); })});
if (!truthy(v_12058)) {
co_return undefined;
}
Value a2_12059 = ({ const Value t16345 = v_12058; ({ const Value t16346[] = {TX(665)}; invoke(t16345, NM(892), SITE(10475), t16346, uint32_t(1)); }); });
(void)({ const Value t16347 = S37_12057; ({ const Value t16348[] = {({ const Value t16349 = a2_12059; ({ const Value t16350[] = {Value(16.0)}; invoke(t16349, NM(331), SITE(10476), t16350, uint32_t(1)); }); })}; invoke(t16347, NM(283), SITE(10477), t16348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16351 = S37_12057; ({ const Value t16352[] = {Value(9.0)}; invoke(t16351, NM(822), SITE(10478), t16352, uint32_t(1)); }); })});
Value off3_12060 = ({ const Value t16353 = S37_12057; ({ const Value t16354[] = {TX(1109), v_12058, Value((-12.0))}; invoke(t16353, NM(905), SITE(10479), t16354, uint32_t(3)); }); }); Value b_12061 = ({ const Value t16355 = S37_12057; ({ const Value t16356[] = {TX(1110), get(v_12058, NM(0), SITE(10480)), Value((num(get(v_12058, NM(74), SITE(10481))) - 0.1)), made(SHAPE(224), {Value(((num(get(v_12058, NM(11), SITE(10482))) / 2.0) - 0.3))})}; invoke(t16355, NM(895), SITE(10483), t16356, uint32_t(4)); }); }); Value n3_12062 = ({ const Value t16357 = S37_12057; ({ const Value t16358[] = {TX(665), ({ const Value t16359 = S37_12057; ({ const Value t16360[] = {TX(35), TX(32)}; invoke(t16359, NM(887), SITE(10484), t16360, uint32_t(2)); }); })}; invoke(t16357, NM(888), SITE(10485), t16358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16361 = n3_12062; ({ const Value t16362[] = {Value((num(get(v_12058, NM(508), SITE(10486))) - 1.5)), get(v_12058, NM(77), SITE(10487))}; invoke(t16361, NM(886), SITE(10488), t16362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16363 = n3_12062; ({ const Value t16364[] = {TX(761), Value(4.0)}; invoke(t16363, NM(890), SITE(10489), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16365 = n3_12062; ({ const Value t16366[] = {TX(773), Value(2.0)}; invoke(t16365, NM(890), SITE(10490), t16366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16367 = S37_12057; ({ const Value t16368[] = {Value(function(w1059, "", 0, {a2_12059}, 2)), Value(40.0)}; invoke(t16367, NM(903), SITE(10491), t16368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_12059; ({ const Value t16370[] = {add(get(v_12058, NM(0), SITE(10492)), Value(0.6)), get(v_12058, NM(77), SITE(10493)), made(SHAPE(179), {Value(true)})}; invoke(t16369, NM(886), SITE(10494), t16370, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16371 = a2_12059; ({ const Value t16372[] = {TX(452), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t16371, NM(890), SITE(10495), t16372, uint32_t(3)); }); })});
(void)call(off3_12060, undefined, nullptr, uint32_t(0));
(void)({ const bool t16373 = true; set(b_12061, NM(896), Value(t16373), SITE(10496)); t16373; });
(void)({ const Value t16374 = S37_12057; ({ const Value t16375[] = {TX(1111), Value((-14.0)), v_12058}; invoke(t16374, NM(870), SITE(10497), t16375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16376 = S37_12057; ({ const Value t16377[] = {({ const Value t16378 = a2_12059; ({ const Value t16379[] = {TX(773), Value(2.0)}; invoke(t16378, NM(890), SITE(10498), t16379, uint32_t(2)); }); }), ({ const Value t16380 = n3_12062; ({ const Value t16381[] = {TX(922), Value(2.0)}; invoke(t16380, NM(890), SITE(10499), t16381, uint32_t(2)); }); })}; invoke(t16376, NM(232), SITE(10500), t16377, uint32_t(2)); }); })});
(void)({ const Value t16382 = S37_12057; ({ const Value t16383[] = {({ const Value t16384 = n3_12062; invoke(t16384, NM(892), SITE(10501), nullptr, uint32_t(0)); })}; invoke(t16382, NM(283), SITE(10502), t16383, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16385 = v_12058; ({ const Value t16386[] = {a2_12059}; invoke(t16385, NM(899), SITE(10503), t16386, uint32_t(1)); }); })});
(void)({ const Value t16387 = v_12058; invoke(t16387, NM(900), SITE(10504), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16388 = S37_12057; ({ const Value t16389[] = {Value(1.4)}; invoke(t16388, NM(822), SITE(10505), t16389, uint32_t(1)); }); })});
(void)({ const Value t16390 = v_12058; invoke(t16390, NM(901), SITE(10506), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29799
static Sleeper g1101(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12140 = c.fn->held_()[0]; const Value c2_12144 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16964 = a2_12140; ({ const Value t16965[] = {Value((num(get(c2_12144, NM(0), SITE(10928))) - 0.6)), get(c2_12144, NM(77), SITE(10929))}; invoke(t16964, NM(886), SITE(10930), t16965, uint32_t(2)); }); })});
(void)({ const bool t16966 = true; set(a2_12140, NM(896), Value(t16966), SITE(10931)); t16966; });
co_return undefined;
}
Value w1101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31058
Value w1238(const Call& c) { (void)c;     Value a2_12495 = c[0]; 
return ({ const Value t19550 = a2_12495; ({ const Value t19551[] = {Value((-1.0))}; invoke(t19550, NM(892), SITE(12663), t19551, uint32_t(1)); }); });
}
// function 31405
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12619 = c[0]; 
Value l_12620 = listed({({ const Value t20314 = S37_12619; ({ const Value t20315[] = {({ const Value t20316 = S37_12619; ({ const Value t20317[] = {TX(653), TX(16), TX(867)}; invoke(t20316, NM(887), SITE(13131), t20317, uint32_t(3)); }); }), ({ const Value t20318 = S37_12619; ({ const Value t20319[] = {TX(35), TX(32)}; invoke(t20318, NM(887), SITE(13132), t20319, uint32_t(2)); }); })}; invoke(t20314, NM(888), SITE(13133), t20315, uint32_t(2)); }); }), ({ const Value t20320 = S37_12619; ({ const Value t20321[] = {({ const Value t20322 = S37_12619; ({ const Value t20323[] = {TX(867), TX(652), TX(699)}; invoke(t20322, NM(887), SITE(13134), t20323, uint32_t(3)); }); }), TX(35)}; invoke(t20320, NM(888), SITE(13135), t20321, uint32_t(2)); }); })});
(void)({ const Value t20324 = l_12620; ({ const Value t20325[] = {Value(function(w1275, "", 1, {}, 2))}; invoke(t20324, NM(12), SITE(13136), t20325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20326 = S37_12619; ({ const Value t20327[] = {({ const Value t20328 = element(l_12620, 0.0); ({ const Value t20329[] = {Value((num(get(S37_12619, NM(0), SITE(13137))) - 0.4)), get(S37_12619, NM(74), SITE(13138)), G.slow_932}; invoke(t20328, NM(886), SITE(13139), t20329, uint32_t(3)); }); }), ({ const Value t20330 = element(l_12620, 1.0); ({ const Value t20331[] = {add(get(S37_12619, NM(0), SITE(13140)), Value(0.5)), get(S37_12619, NM(74), SITE(13141)), G.slow_932}; invoke(t20330, NM(886), SITE(13142), t20331, uint32_t(3)); }); })}; invoke(t20326, NM(232), SITE(13143), t20327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20332 = S37_12619; ({ const Value t20333[] = {({ const Value t20334 = element(l_12620, 0.0); ({ const Value t20335[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20334, NM(890), SITE(13144), t20335, uint32_t(3)); }); }), ({ const Value t20336 = element(l_12620, 1.0); ({ const Value t20337[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20336, NM(890), SITE(13145), t20337, uint32_t(3)); }); })}; invoke(t20332, NM(232), SITE(13146), t20333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20338 = S37_12619; ({ const Value t20339[] = {({ const Value t20340 = element(l_12620, 0.0); ({ const Value t20341[] = {TX(663), Value(4.0)}; invoke(t20340, NM(890), SITE(13147), t20341, uint32_t(2)); }); }), ({ const Value t20342 = element(l_12620, 1.0); ({ const Value t20343[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t20342, NM(890), SITE(13148), t20343, uint32_t(3)); }); })}; invoke(t20338, NM(232), SITE(13149), t20339, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20344[] = {S37_12619, element(l_12620, 0.0), element(l_12620, 1.0), ({ const Value t20345 = S37_12619; ({ const Value t20346[] = {Value(8.0), Value(18.0)}; invoke(t20345, NM(86), SITE(13150), t20346, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t20344, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20347 = S37_12619; ({ Arr* t20348 = array(1); spread(t20348, ({ const Value t20349 = l_12620; ({ const Value t20350[] = {Value(function(w1276, "", 1, {}, 2))}; invoke(t20349, NM(41), SITE(13151), t20350, uint32_t(1)); }); })); const Value t20348r = invoke(t20347, NM(232), SITE(13152), t20348->a, uint32_t(t20348->n)); keep(t20348); t20348r; }); })});
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31477
Value w1290(const Call& c) { (void)c;   const Value p_12654 = c.fn->held_()[0];  Value a2_12655 = c[0]; Value i_12656 = c[1]; 
return ({ const Value t20535 = a2_12655; ({ const Value t20536[] = {p_12654, Value((3.6 + (num(i_12656) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t20535, NM(890), SITE(13268), t20536, uint32_t(3)); }); });
}
// wall4 33539
Value f1408(Value x_13097, Value z_13098, Value R3_13070, Value L2_13046) { Globals& G = *now_; 
return ({ const Value t22548 = ({ const Value t22546 = ({ const Value t22545 = ({ const Value t22544 = R3_13070; !truthy(t22544) ? t22544 : Value(less(z_13098, Value(24.42), 1)); }); !truthy(t22545) ? t22545 : Value(less(x_13097, add(get(R3_13070, NM(100), SITE(14606)), Value(0.05)), 1)); }); !truthy(t22546) ? t22546 : Value(less(x_13097, Value((num(get(R3_13070, NM(169), SITE(14607))) - 0.05)), 0)); }); !truthy(t22548) ? t22548 : Value(less(({ const Value t22547[] = {Value((num(x_13097) - num(get(get(L2_13046, NM(897), SITE(14608)), NM(826), SITE(14609)))))}; call(G.abs6_955, undefined, t22547, uint32_t(1)); }), Value(0.9), 1)); });
}
// patch2 37338
Value f1451(Value f3_13394, double W6_13395, double H5_13396, double s2_13397, double x02_13398, Value high4_13399, Value to_13400) { 
Value P14_13401 = ({ const Value t23388 = ({ const Value t23386 = get(f3_13394, NM(205), SITE(15463)); ({ const Value t23387[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t23386, NM(4), SITE(15464), t23387, uint32_t(1)); }); }); ({ const Value t23389[] = {Value(function(w1453, "", 1, {Value(x02_13398), Value(s2_13397), high4_13399}, 2))}; invoke(t23388, NM(41), SITE(15465), t23389, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_13401, SITE(15466)))) {
return undefined;
}
double r_13402 = Jmax(0.0, Jround(((num(get(f3_13394, NM(59), SITE(15467))) * s2_13397) / 2.0))); double m3_13403 = ((3.0 * r_13402) + 2.0); Value xs_13404 = ({ const Value t23391 = ({ const Value t23390 = P14_13401; invoke(t23390, NM(605), SITE(15468), nullptr, uint32_t(0)); }); ({ const Value t23392[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t23391, NM(41), SITE(15469), t23392, uint32_t(1)); }); }); Value ys_13405 = ({ const Value t23394 = ({ const Value t23393 = P14_13401; invoke(t23393, NM(605), SITE(15470), nullptr, uint32_t(0)); }); ({ const Value t23395[] = {Value(function(w1456, "", 1, {}, 2))}; invoke(t23394, NM(41), SITE(15471), t23395, uint32_t(1)); }); }); double X02_13406 = (std::floor(num(({ const Value t23396 = global(NM(39), SITE(15472)); ({ Arr* t23397 = array(1); spread(t23397, xs_13404); const Value t23397r = invoke(t23396, NM(251), SITE(15473), t23397->a, uint32_t(t23397->n)); keep(t23397); t23397r; }); }))) - m3_13403); double Y02_13407 = (std::floor(num(({ const Value t23398 = global(NM(39), SITE(15474)); ({ Arr* t23399 = array(1); spread(t23399, ys_13405); const Value t23399r = invoke(t23398, NM(251), SITE(15475), t23399->a, uint32_t(t23399->n)); keep(t23399); t23399r; }); }))) - m3_13403); double w_13408 = ((std::ceil(num(({ const Value t23400 = global(NM(39), SITE(15476)); ({ Arr* t23401 = array(1); spread(t23401, xs_13404); const Value t23401r = invoke(t23400, NM(252), SITE(15477), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); }))) + m3_13403) - X02_13406); double h4_13409 = ((std::ceil(num(({ const Value t23402 = global(NM(39), SITE(15478)); ({ Arr* t23403 = array(1); spread(t23403, ys_13405); const Value t23403r = invoke(t23402, NM(252), SITE(15479), t23403->a, uint32_t(t23403->n)); keep(t23403); t23403r; }); }))) + m3_13403) - Y02_13407);
Value A3_13410 = ({ const Value t23404[] = {Value((w_13408 * h4_13409))}; construct(global(NM(485), SITE(15480)), t23404, uint32_t(1)); }); Value B8_13411 = ({ const Value t23405[] = {Value((w_13408 * h4_13409))}; construct(global(NM(485), SITE(15481)), t23405, uint32_t(1)); });
{ double y_13418 = 0.0;
for (; (y_13418 < h4_13409); (y_13418 = (y_13418 + 1.0))) {
{ double e_13419 = 0.0;
for (; (e_13419 < 4.0); (e_13419 = (e_13419 + 1.0))) {
{
double Y_13420 = ({ double t23408 = (Y02_13407 + y_13418); (t23408 + ((e_13419 + 0.5) / 4.0)); }); Value c2_13421 = Value(array());
for (Walk t23409(P14_13401); t23409.next();) { Value l_13422 = t23409.now();
{ double n3_13423 = 0.0;
for (; ({ double t23411 = n3_13423; less(Value(t23411), lengthOf(l_13422, SITE(15482)), 0); }); (n3_13423 = (n3_13423 + 1.0))) {
{
const Value t23412 = listOf(element(l_13422, n3_13423)); Value a2_13424 = element(t23412, 0.0); Value b_13425 = element(t23412, 1.0); const Value t23414 = listOf(element(l_13422, ({ double t23413 = (n3_13423 + 1.0); Jmod(t23413, num(lengthOf(l_13422, SITE(15483)))); }))); Value u_13426 = element(t23414, 0.0); Value v_13427 = element(t23414, 1.0);
if (({ bool t23415 = less(b_13425, Value(Y_13420), 1); !(t23415 == less(v_13427, Value(Y_13420), 1)); })) {
(void)({ const Value t23416 = c2_13421; ({ const Value t23417[] = {add(a2_13424, Value(({ double t23419 = ({ double t23418 = (num(u_13426) - num(a2_13424)); (t23418 * (Y_13420 - num(b_13425))); }); (t23419 / (num(v_13427) - num(b_13425))); })))}; invoke(t23416, NM(5), SITE(15484), t23417, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t23420 = c2_13421; ({ const Value t23421[] = {Value(function(w1457, "", 2, {}, 2))}; invoke(t23420, NM(21), SITE(15485), t23421, uint32_t(1)); }); });
{ double n3_13430 = 0.0;
for (; ({ double t23423 = (n3_13430 + 1.0); less(Value(t23423), lengthOf(c2_13421, SITE(15486)), 0); }); (void)(n3_13430 = (n3_13430 + 2.0))) {
{
double a2_13431 = (num(element(c2_13421, n3_13430)) - X02_13406); double b_13432 = (num(element(c2_13421, (n3_13430 + 1.0))) - X02_13406);
{ double x_13433 = std::floor(a2_13431);
for (; ((x_13433 <= b_13432) && (x_13433 < w_13408)); (x_13433 = (x_13433 + 1.0))) {
if ((x_13433 >= 0.0)) {
(void)({ const Value t23425 = A3_13410; const Value t23426 = Value(({ double t23429 = (y_13418 * w_13408); (t23429 + x_13433); })); const Value t23427 = element(t23425, t23426); const Value t23428 = add(t23427, Value((0.25 * Jmax(0.0, ({ double t23430 = Jmin(b_13432, (x_13433 + 1.0)); (t23430 - Jmax(a2_13431, x_13433)); }))))); put(t23425, t23426, t23428); t23428; });
}
} }
}
} }
}
} }
} }
if (truthy(r_13402)) {
{ double p_13434 = 0.0;
for (; (p_13434 < 3.0); (p_13434 = (p_13434 + 1.0))) {
{
double q2_13435 = (1.0 / ((2.0 * r_13402) + 1.0));
{ double y_13437 = 0.0;
for (; (y_13437 < h4_13409); (y_13437 = (y_13437 + 1.0))) {
{
Value t2_13438 = Value(0.0);
{ double x_13439 = (-r_13402);
for (; (x_13439 < w_13408); (x_13439 = (x_13439 + 1.0))) {
{
if (((x_13439 + r_13402) < w_13408)) {
(void)(t2_13438 = ({ Value t23435 = t2_13438; add(t23435, element(A3_13410, (({ double t23434 = (y_13437 * w_13408); (t23434 + x_13439); }) + r_13402))); }));
}
if ((((x_13439 - r_13402) - 1.0) >= 0.0)) {
(void)(t2_13438 = Value(({ Value t23437 = t2_13438; (num(t23437) - num(element(A3_13410, ((({ double t23436 = (y_13437 * w_13408); (t23436 + x_13439); }) - r_13402) - 1.0)))); })));
}
if ((x_13439 >= 0.0)) {
(void)({ double t23440 = ({ double t23438 = (y_13437 * w_13408); (t23438 + x_13439); }); ({ const double t23439 = (num(t2_13438) * q2_13435); put(B8_13411, Value(t23440), Value(t23439)); t23439; }); });
}
}
} }
}
} }
Value t_13436 = ({ const Value t23441[] = {Value(w_13408)}; construct(global(NM(397), SITE(15487)), t23441, uint32_t(1)); });
{ double y_13440 = (-r_13402);
for (; (y_13440 < h4_13409); (y_13440 = (y_13440 + 1.0))) {
{
double a2_13441 = ((y_13440 + r_13402) * w_13408); double b_13442 = (((y_13440 - r_13402) - 1.0) * w_13408); double o_13443 = (y_13440 * w_13408);
if (((y_13440 + r_13402) < h4_13409)) {
{ double x_13444 = 0.0;
for (; (x_13444 < w_13408); (x_13444 = (x_13444 + 1.0))) {
(void)({ const Value t23444 = t_13436; const Value t23445 = Value(x_13444); const Value t23446 = element(t23444, t23445); const Value t23447 = add(t23446, element(B8_13411, (a2_13441 + x_13444))); put(t23444, t23445, t23447); t23447; });
} }
}
if ((((y_13440 - r_13402) - 1.0) >= 0.0)) {
{ double x_13445 = 0.0;
for (; (x_13445 < w_13408); (x_13445 = (x_13445 + 1.0))) {
(void)({ const Value t23449 = t_13436; const Value t23450 = Value(x_13445); const Value t23451 = element(t23449, t23450); const double t23452 = (num(t23451) - num(element(B8_13411, (b_13442 + x_13445)))); put(t23449, t23450, Value(t23452)); t23452; });
} }
}
if ((y_13440 >= 0.0)) {
{ double x_13446 = 0.0;
for (; (x_13446 < w_13408); (x_13446 = (x_13446 + 1.0))) {
(void)({ double t23455 = (o_13443 + x_13446); ({ const double t23454 = (num(element(t_13436, x_13446)) * q2_13435); put(A3_13410, Value(t23455), Value(t23454)); t23454; }); });
} }
}
}
} }
}
} }
}
{ double y_13447 = Jmax(0.0, (-Y02_13407));
for (; ((y_13447 < h4_13409) && ((y_13447 + Y02_13407) < H5_13396)); (y_13447 = (y_13447 + 1.0))) {
{ double x_13448 = Jmax(0.0, (-X02_13406));
for (; ((x_13448 < w_13408) && ((x_13448 + X02_13406) < W6_13395)); (x_13448 = (x_13448 + 1.0))) {
{
Value v_13449 = element(A3_13410, ({ double t23458 = (y_13447 * w_13408); (t23458 + x_13448); }));
if (less(v_13449, Value(0.002), 1)) {
{
double o_13450 = (({ double t23459 = ((y_13447 + Y02_13407) * W6_13395); (t23459 + x_13448); }) + X02_13406);
(void)({ const double t23461 = (1.0 - ({ double t23460 = (1.0 - num(element(to_13400, o_13450))); (t23460 * (1.0 - (num(get(f3_13394, NM(107), SITE(15488))) * num(v_13449)))); })); put(to_13400, Value(o_13450), Value(t23461)); t23461; });
}
}
}
} }
} }
return undefined;
}
// moveTo 40907
Value w1520(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double c2_14061 = num(c.fn->held_()[1]); const double d_14062 = num(c.fn->held_()[2]);  Value x_14068 = c[0]; Value y_14069 = c[1]; 
return ({ const Value t24672 = o_14066; ({ Arr* t24673 = array(1); spread(t24673, f1519(x_14068, y_14069, c2_14061, d_14062)); const Value t24673r = invoke(t24672, NM(139), SITE(16194), t24673->a, uint32_t(t24673->n)); keep(t24673); t24673r; }); });
}
// function 42939
Value w1664(const Call& c) { (void)c;   const Value o_14894 = c.fn->held_()[0]; const Value c2_14895 = c.fn->held_()[1];  Value p_15029 = c[0]; Value x_15030 = c[1]; Value y_15031 = c[2]; Value k_15032 = c[3]; 
if (equal(get(p_15029, NM(107), SITE(17931)), TX(1568))) {
(void)f1662(p_15029, x_15030, y_15031, k_15032, true, o_14894, c2_14895);
}
return undefined;
}
// run9 43942
Value f1740(Value f3_15401, Value z0_15402, Value z1_15403, double a2_15404, double b_15405, Value c2_15250, Value Q_15262, Value PX_15251, Value X02_15264, Value dX_15266, Value PY_15252, Value P14_15267, Value M6_15263) { 
(void)({ const Value t27753 = c2_15250; invoke(t27753, NM(132), SITE(18372), nullptr, uint32_t(0)); });
Box* l_15406 = box(Value(array()));

{ double i_15413 = 0.0;
for (; less(Value(i_15413), M6_15263, 2); (i_15413 = (i_15413 + 1.0))) {
if (truthy(({ const Value t27755[] = {element(Q_15262, i_15413)}; call(f3_15401, undefined, t27755, uint32_t(1)); }))) {
(void)({ const Value t27756 = l_15406->v; ({ const Value t27757[] = {Value(i_15413)}; invoke(t27756, NM(5), SITE(18373), t27757, uint32_t(1)); }); });
} else {
(void)f1741(l_15406, z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, a2_15404, z1_15403, b_15405);
}
} }
(void)f1741(l_15406, z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, a2_15404, z1_15403, b_15405);
return undefined;
}
// tab 48546
Value f1835(Value T4_16693, double n3_16694, double m3_16695, Value el2_16585, Value wa_16609) { Globals& G = *now_; 
Value at11_16696 = ({ const Value t30139[] = {G.SE_1304, el2_16585, G.W4_1327}; call(G.near4_1326, undefined, t30139, uint32_t(3)); }); Value o_16697 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_16698 = 0.0;
for (; (a2_16698 < 3.0); (a2_16698 = (a2_16698 + 1.0))) {
if (less(element(wa_16609, a2_16698), Value(0.001), 1)) {
{ double k_16699 = 0.0;
for (; (k_16699 < 4.0); (k_16699 = (k_16699 + 1.0))) {
{
double g_16700 = ({ Value t30143 = ({ Value t30142 = G.W4_1327; element(t30142, k_16699); }); (num(t30143) * num(element(wa_16609, a2_16698))); });
if (truthy(g_16700)) {
{
double j_16701 = (((({ double t30145 = (num(add(Value(({ double t30144 = a2_16698; (t30144 * num(G.NS_1316)); })), at11_16696)) - 1.0); (t30145 + k_16699); }) * n3_16694) + m3_16695) * 3.0);
(void)({ const Value t30146 = o_16697; const Value t30147 = Value(0.0); const Value t30148 = element(t30146, t30147); const Value t30149 = add(t30148, Value((g_16700 * num(element(T4_16693, j_16701))))); put(t30146, t30147, t30149); t30149; });
(void)({ const Value t30150 = o_16697; const Value t30151 = Value(1.0); const Value t30152 = element(t30150, t30151); const Value t30153 = add(t30152, Value((g_16700 * num(element(T4_16693, (j_16701 + 1.0)))))); put(t30150, t30151, t30153); t30153; });
(void)({ const Value t30154 = o_16697; const Value t30155 = Value(2.0); const Value t30156 = element(t30154, t30155); const Value t30157 = add(t30156, Value((g_16700 * num(element(T4_16693, (j_16701 + 2.0)))))); put(t30154, t30155, t30157); t30157; });
}
}
}
} }
}
} }
return o_16697;
}
// q3 48755
Value f1842(Value p_16792, Value u_16793, double b_16790) { Globals& G = *now_; 
return ({ const Value t30197[] = {({ const Value t30198[] = {element(p_16792, 0.0), Value((num(element(u_16793, 0.0)) * 0.86)), Value(b_16790)}; call(G.mix_26, undefined, t30198, uint32_t(3)); }), ({ const Value t30199[] = {element(p_16792, 1.0), Value(((num(element(u_16793, 1.0)) * 0.7) + 0.004)), Value(b_16790)}; call(G.mix_26, undefined, t30199, uint32_t(3)); }), ({ const Value t30200[] = {element(p_16792, 2.0), Value(Jmin(num(element(u_16793, 2.0)), (-0.034))), Value(b_16790)}; call(G.mix_26, undefined, t30200, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30197, uint32_t(3)); });
}
// clouds2 50138
Value f1873(Value world_17095, Box* view10_17127, Box* c2_17093, Box* L2_17146, Value box10_17094, Box* right_17124, Box* w_17098, Box* yh_17122, Box* f3_17114, Box* dz_17106, Box* s2_17116, Value st4_17096, Box* time_17108, Value here__17144, Box* sky2_17128, Box* sunX_17131, Box* sunEl_17129, Box* carX_17120, Box* here3_17117, Box* k_17113, Box* PX_17125, Box* PY_17126, Box* H0_17119) { Globals& G = *now_; 
if (!truthy(get(get(world_17095, NM(62), SITE(20817)), NM(1308), SITE(20818)))) {
{
(void)f1790(made(SHAPE(364), {view10_17127->v, c2_17093->v, G.css_1312, G.mixc_1313, L2_17146->v, box10_17094, right_17124->v, w_17098->v, yh_17122->v, f3_17114->v, dz_17106->v, s2_17116->v, st4_17096, time_17108->v, here__17144, world_17095, sky2_17128->v, sunX_17131->v, sunEl_17129->v, carX_17120->v}));
return undefined;
}
}
Value deg_17344 = Value(function(w1874, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0)}, 2)); Value tan_17345 = Value(function(w1875, "tan", 1, {box10_17094, Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0)}, 2));
if (less(get(L2_17146->v, NM(401), SITE(20819)), Value(0.02), 1)) {
(void)f1879(deg_17344, tan_17345, time_17108, st4_17096, k_17113, dz_17106, f3_17114, s2_17116, carX_17120, box10_17094, right_17124, world_17095, L2_17146, PX_17125, yh_17122, c2_17093, here3_17117);
}
if (less(get(here3_17117->v, NM(159), SITE(20820)), Value(0.004), 0)) {
return undefined;
}
double below2_17346 = (1.0 - num(({ const Value t31966[] = {sunEl_17129->v, Value(1.0), Value(7.0)}; call(G.ease_28, undefined, t31966, uint32_t(3)); })));
for (Walk t31967(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t31967.next();) { const Value t31968 = listOf(t31967.now()); Value z_17349 = element(t31968, 0.0); Value alt_17350 = element(t31968, 1.0); Value lay3_17351 = element(t31968, 2.0);
{
double gap3_17352 = (truthy(lay3_17351) ? 5200.0 : 3100.0); double drift_17353 = ({ double t31969 = (num(time_17108->v) * 6.0); (t31969 + (num(get(st4_17096, NM(93), SITE(20821))) * 9000.0)); }); double more7_17354 = (2.0 + std::ceil(((({ double t31970 = (((truthy(lay3_17351) ? 105.0 : 180.0) * num(k_17113->v)) / 6.0); (t31970 * num(add(z_17349, dz_17106->v))); }) / num(f3_17114->v)) / gap3_17352))); double a2_17355 = (std::floor((({ Value t31972 = add(s2_17116->v, Value(drift_17353)); (num(t31972) - (({ double t31971 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20822)))); (t31971 * num(add(z_17349, dz_17106->v))); }) / num(f3_17114->v))); }) / gap3_17352)) - more7_17354); double b_17356 = (std::ceil((num(({ Value t31974 = add(s2_17116->v, Value(drift_17353)); add(t31974, Value((({ double t31973 = (num(right_17124->v) - num(carX_17120->v)); (t31973 * num(add(z_17349, dz_17106->v))); }) / num(f3_17114->v)))); })) / gap3_17352)) + more7_17354);
{ Box* i_17357 = box(Value(a2_17355));
for (bool t31975 = false;; t31975 = true) { if (t31975) { i_17357 = box(i_17357->v); (i_17357->v = Value((num(i_17357->v) + 1.0)));
 } if (!less(i_17357->v, Value(b_17356), 2)) break;
{
Value r_17358 = ({ const Value t31976[] = {get(world_17095, NM(72), SITE(20823)), add(Value(900.0), lay3_17351), i_17357->v}; call(G.hash_29, undefined, t31976, uint32_t(3)); }); Value come_17359 = ({ const Value t31977[] = {Value(((((num(get(here3_17117->v, NM(159), SITE(20824))) * 1.05) + 0.045) - num(r_17358)) / 0.09))}; call(G.clamp_25, undefined, t31977, uint32_t(1)); });
if (less(come_17359, Value(0.0), 2)) {
continue;
}
Value X_17360 = f2094(Value((({ double t31979 = (num(i_17357->v) * gap3_17352); (t31979 + ((num(({ const Value t31978[] = {get(world_17095, NM(72), SITE(20825)), add(Value(902.0), lay3_17351), i_17357->v}; call(G.hash_29, undefined, t31978, uint32_t(3)); })) * gap3_17352) * 0.8)); }) - drift_17353)), z_17349, carX_17120, s2_17116, f3_17114, dz_17106); double Y2_17361 = f2095(add(H0_17119->v, Value((num(alt_17350) * (0.75 + (0.8 * num(({ const Value t31980[] = {get(world_17095, NM(72), SITE(20826)), add(Value(904.0), lay3_17351), i_17357->v}; call(G.hash_29, undefined, t31980, uint32_t(3)); }))))))), z_17349, yh_17122, H0_17119, f3_17114, dz_17106); double W6_17362 = ((({ double t31982 = (truthy(lay3_17351) ? 70.0 : 120.0); (t31982 * num(add(Value(0.5), ({ const Value t31981[] = {get(world_17095, NM(72), SITE(20827)), Value(906.0), i_17357->v}; call(G.hash_29, undefined, t31981, uint32_t(3)); })))); }) * num(k_17113->v)) / 6.0); double q2_17363 = ({ double t31985 = ((({ double t31984 = (truthy(lay3_17351) ? 2.2 : 6.0); (t31984 * num(add(Value(0.5), ({ const Value t31983[] = {get(world_17095, NM(72), SITE(20828)), Value(908.0), i_17357->v}; call(G.hash_29, undefined, t31983, uint32_t(3)); })))); }) * num(k_17113->v)) / 6.0); Jmax(t31985, (truthy(lay3_17351) ? (0.036 * W6_17362) : 0.0)); });
if ((({ Value t31986 = add(X_17360, Value(W6_17362)); less(t31986, Value((num(get(box10_17094, NM(0), SITE(20829))) - 5.0)), 0); }) || ({ double t31987 = (num(X_17360) - W6_17362); less(Value(t31987), add(right_17124->v, Value(5.0)), 1); }))) {
continue;
}
double nn_17365 = ({ double t31990 = (truthy(lay3_17351) ? 4.0 : (6.0 + double(i32((num(f1876(1.0, world_17095, i_17357)) * 4.0)) | i32(0.0)))); (t31990 + Jround(({ double t31989 = (truthy(lay3_17351) ? 6.0 : 4.0); (t31989 * num(({ const Value t31988[] = {Value(((2.0 * W6_17362) / num(w_17098->v))), Value(0.5), Value(2.0)}; call(G.ease_28, undefined, t31988, uint32_t(3)); }))); }))); }); Value P15_17366 = Value(array()); Value edge__17367 = listed({Value(0.0)});
Value sum5_17368 = Value(0.0);
{ double j_17380 = 0.0;
for (; (j_17380 < nn_17365); (j_17380 = (j_17380 + 1.0))) {
{
(void)(sum5_17368 = ({ Value t31992 = sum5_17368; add(t31992, add(Value(0.35), f1876((10.0 + j_17380), world_17095, i_17357))); }));
(void)({ const Value t31993 = edge__17367; ({ const Value t31994[] = {sum5_17368}; invoke(t31993, NM(5), SITE(20830), t31994, uint32_t(1)); }); });
}
} }
{ double j_17381 = 0.0;
for (; (j_17381 <= nn_17365); (j_17381 = (j_17381 + 1.0))) {
(void)({ const Value t31996 = P15_17366; ({ const Value t31997[] = {Value(({ double t31999 = (num(X_17360) - W6_17362); (t31999 + ({ double t31998 = ((2.0 * W6_17362) * num(element(edge__17367, j_17381))); (t31998 / num(sum5_17368)); })); }))}; invoke(t31996, NM(5), SITE(20831), t31997, uint32_t(1)); }); });
} }

const Value t32003 = listOf(({ const Value t32000 = L2_17146->v; ({ const Value t32001[] = {Value(f1875(({ const Value t32002[] = {X_17360, get(box10_17094, NM(0), SITE(20832)), right_17124->v}; call(G.clamp_25, undefined, t32002, uint32_t(3)); }), box10_17094, w_17098, f3_17114)), Value(f1874(Value(Y2_17361), yh_17122, f3_17114)), lay3_17351}; invoke(t32000, NM(159), SITE(20833), t32001, uint32_t(3)); }); })); Value body3_17370 = element(t32003, 0.0); Value rim4_17371 = element(t32003, 1.0); Value sky3_17372 = ({ const Value t32004 = L2_17146->v; ({ const Value t32005[] = {Value(f1875(({ const Value t32006[] = {X_17360, get(box10_17094, NM(0), SITE(20834)), right_17124->v}; call(G.clamp_25, undefined, t32006, uint32_t(3)); }), box10_17094, w_17098, f3_17114)), Value(f1874(Value(Y2_17361), yh_17122, f3_17114))}; invoke(t32004, NM(287), SITE(20835), t32005, uint32_t(2)); }); }); double full_17373 = ({ double t32013 = ({ double t32011 = ({ double t32008 = (({ double t32007 = (truthy(lay3_17351) ? 0.34 : 0.62); (t32007 * (0.5 + (0.5 * num(get(here3_17117->v, NM(159), SITE(20836)))))); }) * num(come_17359)); (t32008 * (1.0 - num(get(L2_17146->v, NM(1154), SITE(20837))))); }); (t32011 * (1.0 - num(({ const Value t32009[] = {({ const Value t32010 = get(here3_17117->v, NM(163), SITE(20838)); truthy(t32010) ? t32010 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32009, uint32_t(3)); })))); }); (t32013 * num(({ const Value t32012[] = {get(here3_17117->v, NM(159), SITE(20839)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32012, uint32_t(3)); }))); });
(void)({ const Value t32014 = c2_17093->v; invoke(t32014, NM(132), SITE(20840), nullptr, uint32_t(0)); });
(void)f1877(1.0, 0.0, c2_17093, P15_17366, Y2_17361, nn_17365, q2_17363, world_17095, i_17357);
(void)({ const Value t32015 = c2_17093->v; ({ const Value t32016[] = {add(X_17360, Value((W6_17362 * 0.72))), Value((Y2_17361 + ((q2_17363 * 0.42) * num(f1876(5.0, world_17095, i_17357))))), add(X_17360, Value((W6_17362 * 0.3))), Value((Y2_17361 + (q2_17363 * ((0.62 * num(f1876(6.0, world_17095, i_17357))) - 0.12)))), add(X_17360, Value((W6_17362 * ((0.2 * num(f1876(7.0, world_17095, i_17357))) - 0.1)))), Value((Y2_17361 + ({ double t32017 = (q2_17363 * (truthy(lay3_17351) ? 0.9 : 0.34)); (t32017 * num(f1876(8.0, world_17095, i_17357))); })))}; invoke(t32015, NM(334), SITE(20841), t32016, uint32_t(6)); }); });
(void)({ const Value t32018 = c2_17093->v; ({ const Value t32019[] = {Value((num(X_17360) - (W6_17362 * 0.3))), Value((Y2_17361 + (q2_17363 * ((0.5 * num(f1876(9.0, world_17095, i_17357))) - 0.14)))), Value((num(X_17360) - (W6_17362 * 0.68))), Value((Y2_17361 + ((q2_17363 * 0.44) * num(f1876(70.0, world_17095, i_17357))))), element(P15_17366, 0.0), Value(Y2_17361)}; invoke(t32018, NM(334), SITE(20842), t32019, uint32_t(6)); }); });
double melt_17374 = ({ Value t32022 = ({ const Value t32020[] = {get(here3_17117->v, NM(159), SITE(20843)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t32020, uint32_t(3)); }); Jmax(num(t32022), num(({ const Value t32021[] = {Value(((2.0 * W6_17362) / num(w_17098->v))), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t32021, uint32_t(3)); }))); });
if (truthy(lay3_17351)) {
{
Value col_17393 = ({ const Value t32023[] = {body3_17370, rim4_17371, ({ const Value t32024[] = {Value(0.5), Value(0.85), Value(below2_17346)}; call(G.mix_26, undefined, t32024, uint32_t(3)); })}; call(G.mixc_1313, undefined, t32023, uint32_t(3)); }); double A4_17394 = Jmin(0.9, (full_17373 * num(({ const Value t32025[] = {Value(1.0), Value(1.5), get(L2_17146->v, NM(581), SITE(20844))}; call(G.mix_26, undefined, t32025, uint32_t(3)); }))));
if ((melt_17374 > 0.02)) {
{
Value g2_17395 = ({ const Value t32026 = c2_17093->v; ({ const Value t32027[] = {Value(0.0), Value((Y2_17361 - (q2_17363 * 1.1))), Value(0.0), Value((Y2_17361 + (q2_17363 * 0.1)))}; invoke(t32026, NM(225), SITE(20845), t32027, uint32_t(4)); }); });
(void)({ const Value t32028 = g2_17395; ({ const Value t32029[] = {Value(0.0), ({ const Value t32030[] = {col_17393, Value(A4_17394)}; call(G.css_1312, undefined, t32030, uint32_t(2)); })}; invoke(t32028, NM(226), SITE(20846), t32029, uint32_t(2)); }); });
(void)({ const Value t32031 = g2_17395; ({ const Value t32032[] = {Value(0.35), ({ const Value t32033[] = {col_17393, Value(A4_17394)}; call(G.css_1312, undefined, t32033, uint32_t(2)); })}; invoke(t32031, NM(226), SITE(20847), t32032, uint32_t(2)); }); });
(void)({ const Value t32034 = g2_17395; ({ const Value t32035[] = {Value(1.0), ({ const Value t32036[] = {col_17393, Value((A4_17394 * (1.0 - melt_17374)))}; call(G.css_1312, undefined, t32036, uint32_t(2)); })}; invoke(t32034, NM(226), SITE(20848), t32035, uint32_t(2)); }); });
(void)({ const Value t32037 = g2_17395; set(c2_17093->v, NM(49), t32037, SITE(20849)); t32037; });
}
} else {
(void)({ Value t32040 = c2_17093->v; ({ const Value t32039 = ({ const Value t32038[] = {col_17393, Value(A4_17394)}; call(G.css_1312, undefined, t32038, uint32_t(2)); }); set(t32040, NM(49), t32039, SITE(20850)); t32039; }); });
}
(void)({ const Value t32041 = c2_17093->v; invoke(t32041, NM(134), SITE(20851), nullptr, uint32_t(0)); });
continue;
}
}
double hide_17375 = (num(come_17359) * num(({ const Value t32042[] = {get(here3_17117->v, NM(159), SITE(20852)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32042, uint32_t(3)); }))); Value g_17376 = ({ const Value t32043 = c2_17093->v; ({ const Value t32044[] = {Value(0.0), Value((Y2_17361 - (q2_17363 * 1.25))), Value(0.0), Value((Y2_17361 + (q2_17363 * 0.3)))}; invoke(t32043, NM(225), SITE(20853), t32044, uint32_t(4)); }); });
Value w1_17378 = ({ const Value t32045[] = {Value(1.0), Value(1.35), get(L2_17146->v, NM(581), SITE(20854))}; call(G.mix_26, undefined, t32045, uint32_t(3)); });
(void)f1878(0.0, ({ const Value t32046[] = {Value(0.9), Value(0.22), Value(below2_17346)}; call(G.mix_26, undefined, t32046, uint32_t(3)); }), w1_17378, 0.96, g_17376, sky3_17372, body3_17370, rim4_17371, full_17373, hide_17375);
(void)({ Value t32048 = ({ const Value t32047[] = {Value(0.5), Value(0.08), Value(below2_17346)}; call(G.mix_26, undefined, t32047, uint32_t(3)); }); f1878(0.5, t32048, Value((0.9 * num(w1_17378))), 0.95, g_17376, sky3_17372, body3_17370, rim4_17371, full_17373, hide_17375); });
(void)({ Value t32053 = ({ const Value t32049[] = {Value(0.3), Value(0.8), Value(below2_17346)}; call(G.mix_26, undefined, t32049, uint32_t(3)); }); double t32054 = (0.8 * num(w1_17378)); f1878(0.82, t32053, Value(t32054), ({ Value t32052 = ({ const Value t32050[] = {Value(0.8), Value(0.95), Value(below2_17346)}; call(G.mix_26, undefined, t32050, uint32_t(3)); }); (num(t32052) * num(({ const Value t32051[] = {Value(1.0), Value(0.45), Value(melt_17374)}; call(G.mix_26, undefined, t32051, uint32_t(3)); }))); }), g_17376, sky3_17372, body3_17370, rim4_17371, full_17373, hide_17375); });
(void)({ Value t32057 = ({ const Value t32055[] = {Value(0.05), Value(1.0), Value(below2_17346)}; call(G.mix_26, undefined, t32055, uint32_t(3)); }); double t32058 = (0.62 * num(w1_17378)); f1878(1.0, t32057, Value(t32058), (num(({ const Value t32056[] = {Value(0.6), Value(0.12), Value(below2_17346)}; call(G.mix_26, undefined, t32056, uint32_t(3)); })) * (1.0 - melt_17374)), g_17376, sky3_17372, body3_17370, rim4_17371, full_17373, hide_17375); });
(void)({ const Value t32059 = g_17376; set(c2_17093->v, NM(49), t32059, SITE(20855)); t32059; });
(void)({ const Value t32060 = c2_17093->v; invoke(t32060, NM(134), SITE(20856), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// w2 52666
double f2032(Value X_18568, Value q2_18563) { Globals& G = *now_; 
return ({ Value t35334 = get(G.BAY_786, NM(263), SITE(22727)); (num(t35334) * ({ Value t35333 = ({ const Value t35329[] = {X_18568, get(q2_18563, NM(100), SITE(22728)), ({ Value t35330 = get(q2_18563, NM(100), SITE(22729)); add(t35330, get(G.BAY_786, NM(304), SITE(22730))); })}; call(G.ease_28, undefined, t35329, uint32_t(3)); }); Jmin(num(t35333), (1.0 - num(({ const Value t35331[] = {X_18568, Value(({ Value t35332 = get(q2_18563, NM(169), SITE(22731)); (num(t35332) - num(get(G.BAY_786, NM(304), SITE(22732)))); })), get(q2_18563, NM(169), SITE(22733))}; call(G.ease_28, undefined, t35331, uint32_t(3)); })))); })); });
}
// function 52737
Value w2042(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18626 = c[0]; Value i_18627 = c[1]; 
return ({ const Value t35550 = c2_17093->v; const Value t35551 = element(t35550, (truthy(i_18627) ? TX(87) : TX(88))); ({ Arr* t35552 = array(1); spread(t35552, p_18626); const Value t35552r = call(t35551, t35550, t35552->a, uint32_t(t35552->n)); keep(t35552); t35552r; }); });
}
// function 49876
Value w2096(const Call& c) { Globals& G = *now_; (void)c;     Value d_19073 = c[0]; 
return Value((num(d_19073) - ({ double t36683 = G.TAU30_1375; (t36683 * Jround((num(d_19073) / G.TAU30_1375))); })));
}
// beamOf 49882
Value f2105(Value o_19089, Box* L2_17146, Value world_17095, Box* need3_17154) { Globals& G = *now_; 
return (f2104(o_19089) ? Value(0.0) : ({ const Value t36704[] = {L2_17146->v, ({ const Value t36705[] = {get(world_17095, NM(72), SITE(23521)), Value(991.0), Value(double(i32(num(get(o_19089, NM(1), SITE(23522)))) | i32(0.0)))}; call(G.hash_29, undefined, t36705, uint32_t(3)); }), need3_17154->v}; call(G.driver2_1352, undefined, t36704, uint32_t(3)); }));
}
// function 52384
Value w2176(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17224 = c.fn->held_()[8]; const Value V3_17225 = c.fn->held_()[9]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19372 = c[0]; Value k2_19373 = c[1]; 
return ({ const Value t37043 = c2_17093->v; const Value t37044 = element(t37043, (truthy(k2_19373) ? TX(87) : TX(88))); ({ Arr* t37045 = array(1); spread(t37045, f2174(i_19372, X02_17221, dX_17220, A3_17226, seaNow_17211, world_17095, PX_17125, PY_17126, P14_17224, V3_17225, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t37045r = call(t37044, t37043, t37045->a, uint32_t(t37045->n)); keep(t37045); t37045r; }); });
}
// lay3 53559
Value f2197(Value q2_19513, Value dir_19478, double up6_19495, double lean5_19496, Value x_19485, double y_19486) { 
(void)({ const Value t37196 = q2_19513; ({ const Value t37197[] = {dir_19478, Value(up6_19495), Value(lean5_19496), Value(1.0), x_19485, Value(y_19486)}; invoke(t37196, NM(1462), SITE(23867), t37197, uint32_t(6)); }); });
(void)({ const bool t37198 = true; set(q2_19513, NM(1161), Value(t37198), SITE(23868)); t37198; });
return undefined;
}
// full 55323
Value f2241(double X_19770, Value items_19733) { 
return ({ const Value t37816 = items_19733; ({ const Value t37817[] = {Value(function(w2242, "", 1, {Value(X_19770)}, 2))}; invoke(t37816, NM(8), SITE(24321), t37817, uint32_t(1)); }); });
}
// wall4 59765
bool f2399(double i_20855, Value i0_20767, Value dx_20770, Value Y_20772, Value K_20764, Value on13_20782, bool rim4_20784, Value z_20766, Value sd_20780) { Globals& G = *now_; 
double X_20856 = (num(add(i0_20767, Value(i_20855))) * num(dx_20770));
return (((({ Value t40015 = element(Y_20772, i_20855); less(t40015, add(get(K_20764, NM(258), SITE(25621)), Value(30.0)), 0); }) && less(({ const Value t40016[] = {Value(X_20856)}; call(on13_20782, undefined, t40016, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_20784 && less(z_20766, Value(300.0), 0)) && less(z_20766, ({ const Value t40017[] = {sd_20780, Value(X_20856)}; call(G.edge3_1696, undefined, t40017, uint32_t(2)); }), 0))) && !truthy(({ const Value t40022 = ({ const bool t40018 = !rim4_20784; !t40018 ? Value(t40018) : get(K_20764, NM(575), SITE(25622)); }); !truthy(t40022) ? t40022 : Value(({ Value t40021 = element(Y_20772, i_20855); less(t40021, ({ const Value t40019 = K_20764; ({ const Value t40020[] = {Value((G.RIVER_1690 + 0.6)), z_20766}; invoke(t40019, NM(261), SITE(25623), t40020, uint32_t(2)); }); }), 1); })); })));
}
// function 67986
Value w2598(const Call& c) { (void)c;     Value q2_22325 = c[0]; 
return Value((truthy(get(q2_22325, NM(1110), SITE(27610))) ? 1.0 : 0.0));
}
// oldstreet 70289
Value f2662(Value K_22911) { Globals& G = *now_; 
const Value t44432 = K_22911; needObject(t44432); Value world_22912 = get(t44432, NM(90), SITE(28318)); Value right_22913 = get(t44432, NM(264), SITE(28319)); Value box10_22914 = get(t44432, NM(204), SITE(28320)); Value PX_22915 = get(t44432, NM(260), SITE(28321)); Value PY_22916 = get(t44432, NM(261), SITE(28322)); Value f3_22917 = get(t44432, NM(154), SITE(28323)); Value dz_22918 = get(t44432, NM(249), SITE(28324)); Value s2_22919 = get(t44432, NM(81), SITE(28325)); Value around_22920 = get(t44432, NM(173), SITE(28326)); Value clearOf_22921 = get(t44432, NM(269), SITE(28327)); Value c2_22922 = get(t44432, NM(99), SITE(28328)); double z_22923 = 60.0; double m3_22924 = (num(f3_22917) / num(add(Value(z_22923), dz_22918))); double G14_22925 = 6.4; double a2_22926 = std::floor(((num(s2_22919) - ((({ Value t44434 = ({ const Value t44433[] = {s2_22919, Value(z_22923)}; call(PX_22915, undefined, t44433, uint32_t(2)); }); (num(t44434) - num(get(box10_22914, NM(0), SITE(28329)))); }) + 40.0) / m3_22924)) / G14_22925)); double b_22927 = std::ceil((num(add(s2_22919, Value((((num(right_22913) - num(({ const Value t44435[] = {s2_22919, Value(z_22923)}; call(PX_22915, undefined, t44435, uint32_t(2)); }))) + 40.0) / m3_22924)))) / G14_22925)); Value mat5_22928 = ({ const Value t44436[] = {K_22911}; call(G.near6_1913, undefined, t44436, uint32_t(1)); }); Value ink_22929 = ({ const Value t44437 = K_22911; ({ const Value t44438[] = {get(K_22911, NM(195), SITE(28330)), Value(0.7)}; invoke(t44437, NM(188), SITE(28331), t44438, uint32_t(2)); }); }); Value wide3_22930 = made(SHAPE(427), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t44439 = 0.9; set(c2_22922, NM(135), Value(t44439), SITE(28332)); t44439; });

{ Box* i_22935 = box(Value(a2_22926));
for (bool t44440 = false;; t44440 = true) { if (t44440) { i_22935 = box(i_22935->v); (i_22935->v = Value((num(i_22935->v) + 1.0)));
 } if (!less(i_22935->v, Value(b_22927), 2)) break;
{
double X_22936 = (num(i_22935->v) * G14_22925); Value r_22937 = Value(function(w2665, "r", 1, {world_22912, Value(reinterpret_cast<uint64_t>(i_22935), 0)}, 2));
if (truthy(({ const bool t44444 = (!truthy(f2663(X_22936, around_22920)) || !truthy(({ const Value t44441[] = {Value((X_22936 + 3.0)), Value(24.0)}; call(clearOf_22921, undefined, t44441, uint32_t(2)); }))); t44444 ? Value(t44444) : ({ const Value t44442 = around_22920; ({ const Value t44443[] = {Value(function(w2666, "", 1, {Value(X_22936), wide3_22930}, 2))}; invoke(t44442, NM(8), SITE(28333), t44443, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22938 = ({ const Value t44445[] = {K_22911, ({ const Value t44446[] = {Value(X_22936), Value(z_22923)}; call(PX_22915, undefined, t44446, uint32_t(2)); }), add(({ const Value t44447[] = {({ const Value t44448 = world_22912; ({ const Value t44449[] = {Value((X_22936 + 3.2))}; invoke(t44448, NM(338), SITE(28334), t44449, uint32_t(1)); }); }), Value(z_22923)}; call(PY_22916, undefined, t44447, uint32_t(2)); }), Value(2.0)), Value(m3_22924), ink_22929}; call(G.pen4_1916, undefined, t44445, uint32_t(5)); });
if (less(f2665(Value(0.0), world_22912, i_22935), Value(0.93), 1)) {
{
(void)({ const Value t44450[] = {K_22911, P14_22938, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_22935->v)) & i32(63.0))), mat5_22928}; call(G.bougain_2005, undefined, t44450, uint32_t(8)); });
continue;
}
}
(void)f2657(K_22911, P14_22938, r_22937, mat5_22928, num(i_22935->v), G14_22925, X_22936);
}
} }
double L0_22932 = 21.0;
{ double i_22941 = std::floor(((num(get(K_22911, NM(88), SITE(28335))) - 30.0) / L0_22932));
for (; ({ double t44452 = i_22941; (t44452 <= std::ceil((num(add(get(K_22911, NM(89), SITE(28336)), Value(30.0))) / L0_22932))); }); (i_22941 = (i_22941 + 1.0))) {
{
double X_22942 = (i_22941 * L0_22932);
if ((((!truthy(f2663(X_22942, around_22920)) || !truthy(f2663((X_22942 + L0_22932), around_22920))) || !truthy(({ const Value t44453[] = {Value((X_22942 + (L0_22932 / 2.0))), Value(30.0)}; call(clearOf_22921, undefined, t44453, uint32_t(2)); }))) || less(({ const Value t44454[] = {get(world_22912, NM(72), SITE(28337)), Value(2440.0), Value(i_22941)}; call(G.hash_29, undefined, t44454, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_22943 = 56.0; double M6_22944 = (num(f3_22917) / num(add(Value(zz_22943), dz_22918))); Value P14_22945 = ({ const Value t44455[] = {K_22911, ({ const Value t44456[] = {Value(X_22942), Value(zz_22943)}; call(PX_22915, undefined, t44456, uint32_t(2)); }), ({ const Value t44457[] = {({ const Value t44458 = world_22912; ({ const Value t44459[] = {Value(X_22942)}; invoke(t44458, NM(338), SITE(28338), t44459, uint32_t(1)); }); }), Value(zz_22943)}; call(PY_22916, undefined, t44457, uint32_t(2)); }), Value(M6_22944), ink_22929}; call(G.pen4_1916, undefined, t44455, uint32_t(5)); }); double y12_22946 = (({ Value t44466 = ({ const Value t44460[] = {({ const Value t44461 = world_22912; ({ const Value t44462[] = {Value(X_22942)}; invoke(t44461, NM(338), SITE(28339), t44462, uint32_t(1)); }); }), Value(zz_22943)}; call(PY_22916, undefined, t44460, uint32_t(2)); }); (num(t44466) - num(({ const Value t44463[] = {({ const Value t44464 = world_22912; ({ const Value t44465[] = {Value((X_22942 + L0_22932))}; invoke(t44464, NM(338), SITE(28340), t44465, uint32_t(1)); }); }), Value(zz_22943)}; call(PY_22916, undefined, t44463, uint32_t(2)); }))); }) / M6_22944); Value l_22947 = Value(array());
{ double e_22948 = 0.0;
for (; (e_22948 <= 10.0); (e_22948 = (e_22948 + 1.0))) {
(void)({ const Value t44468 = l_22947; ({ const Value t44469[] = {listed({Value(((L0_22932 * e_22948) / 10.0)), Value(({ double t44470 = (4.7 + ((y12_22946 * e_22948) / 10.0)); (t44470 - (1.1 * std::sin(((e_22948 / 10.0) * M_PI)))); }))})}; invoke(t44468, NM(5), SITE(28341), t44469, uint32_t(1)); }); });
} }
(void)({ const Value t44471 = P14_22945; ({ const Value t44472[] = {listed({l_22947}), ink_22929, Value(0.8)}; invoke(t44471, NM(205), SITE(28342), t44472, uint32_t(3)); }); });
(void)({ const Value t44473 = P14_22945; ({ const Value t44474[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t44475[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_22928, undefined, t44475, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M6_22944)))}; invoke(t44473, NM(205), SITE(28343), t44474, uint32_t(3)); }); });
if ((!truthy(f2663((X_22942 + (2.0 * L0_22932)), around_22920)) || less(({ const Value t44476[] = {get(world_22912, NM(72), SITE(28344)), Value(2440.0), Value((i_22941 + 1.0))}; call(G.hash_29, undefined, t44476, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t44477 = P14_22945; ({ const Value t44478[] = {listed({listed({listed({Value(L0_22932), Value(y12_22946)}), listed({Value(L0_22932), Value((4.8 + y12_22946))})})}), ({ const Value t44479[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_22928, undefined, t44479, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M6_22944)))}; invoke(t44477, NM(205), SITE(28345), t44478, uint32_t(3)); }); });
}
{ double e_22949 = 1.0;
for (; (e_22949 < 10.0); (e_22949 = (e_22949 + 1.0))) {
(void)({ const Value t44481[] = {K_22911, P14_22945, element(element(l_22947, e_22949), 0.0), Value((num(element(element(l_22947, e_22949), 1.0)) - 0.38)), ({ Value t44484 = G.NEON3_1911; element(t44484, ({ Value t44483 = G.SILK_2004; element(t44483, Jmod(double(i32(({ double t44482 = (i_22941 * 3.0); (t44482 + e_22949); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2006, undefined, t44481, uint32_t(6)); });
} }
}
} }
return undefined;
}
// groves3 76195
Value f2758(Value K_23845, Value n3_23846, Value z_23847, Value i0_23848, Value N8_23849, Value x02_23850, Value dx_23851, Value SP_23852, Value Y_23853) { Globals& G = *now_; 
const Value t46319 = K_23845; needObject(t46319); Value c2_23854 = get(t46319, NM(99), SITE(29413)); Value css11_23855 = get(t46319, NM(188), SITE(29414)); Value L2_23856 = get(t46319, NM(190), SITE(29415)); Value world_23857 = get(t46319, NM(90), SITE(29416)); Value PX_23858 = get(t46319, NM(260), SITE(29417)); Value PY_23859 = get(t46319, NM(261), SITE(29418)); Value land_23860 = get(t46319, NM(62), SITE(29419)); Value f3_23861 = get(t46319, NM(154), SITE(29420)); Value dz_23862 = get(t46319, NM(249), SITE(29421)); Value G14_23863 = element(G.ROWS_2_2183, z_23847); double m3_23864 = (num(f3_23861) / num(add(z_23847, dz_23862))); double a2_23865 = (std::floor(((num(i0_23848) * num(dx_23851)) / num(G14_23863))) - 1.0); double b_23866 = (std::ceil(((num(add(i0_23848, N8_23849)) * num(dx_23851)) / num(G14_23863))) + 1.0); Value leaf4_23867 = ({ const Value t46320 = K_23845; ({ const Value t46321[] = {z_23847, ({ const Value t46322 = L2_23856; ({ const Value t46323[] = {listed({Value(74.0), Value(104.0), Value(56.0)})}; invoke(t46322, NM(229), SITE(29422), t46323, uint32_t(1)); }); })}; invoke(t46320, NM(248), SITE(29423), t46321, uint32_t(2)); }); }); double d_23868 = Jmod(num(({ Value t46324 = get(world_23857, NM(320), SITE(29424)); add(t46324, Value((num(get(get(K_23845, NM(92), SITE(29425)), NM(93), SITE(29426))) / 24.0))); })), 365.0); double ripe_23869 = (((d_23868 > 300.0) || (d_23868 < 40.0)) ? 1.0 : ((d_23868 < 150.0) ? 0.7 : 0.12)); Value dots2_23870 = Value(array());
(void)({ const Value t46325 = c2_23854; invoke(t46325, NM(132), SITE(29427), nullptr, uint32_t(0)); });
double any2_23871 = 0.0;
{ double i_23872 = a2_23865;
for (; (i_23872 <= b_23866); (i_23872 = (i_23872 + 1.0))) {
{
double X_23873 = (i_23872 * num(G14_23863));
if ((((less(({ const Value t46327[] = {get(world_23857, NM(72), SITE(29428)), Value(1743.0), Value(i_23872), n3_23846}; call(G.hash_29, undefined, t46327, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t46328[] = {K_23845, Value(X_23873), TX(1904)}; call(G.share3_2178, undefined, t46328, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t46329[] = {K_23845, Value(X_23873), z_23847}; call(G.planted2_2184, undefined, t46329, uint32_t(3)); }))) || less(({ const Value t46330 = land_23860; ({ const Value t46331[] = {Value(X_23873), z_23847}; invoke(t46330, NM(270), SITE(29429), t46331, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_23847, Value(100.0), 0) && !truthy(({ const Value t46332 = K_23845; ({ const Value t46333[] = {Value(X_23873), Value(26.0)}; invoke(t46332, NM(269), SITE(29430), t46333, uint32_t(2)); }); })))) {
continue;
}
double j_23874 = Jround((X_23873 / num(dx_23851))); Value h0_23875 = ({ Value t46336 = get(element(get(land_23860, NM(573), SITE(29431)), n3_23846), NM(155), SITE(29432)); element(t46336, ({ const Value t46334 = land_23860; ({ const Value t46335[] = {n3_23846, f3_23861, Value(j_23874)}; invoke(t46334, NM(1345), SITE(29433), t46335, uint32_t(3)); }); })); }); Value x_23876 = ({ const Value t46337[] = {Value(X_23873), z_23847}; call(PX_23858, undefined, t46337, uint32_t(2)); }); Value y_23877 = add(({ const Value t46338[] = {h0_23875, z_23847}; call(PY_23859, undefined, t46338, uint32_t(2)); }), Value(1.5)); double R3_23878 = ((1.9 + (0.5 * num(({ const Value t46339[] = {Value(i_23872), Value(4.0), n3_23846}; call(G.hash_29, undefined, t46339, uint32_t(3)); })))) * m3_23864);
if ((less(x_23876, Value((num(get(get(K_23845, NM(204), SITE(29434)), NM(0), SITE(29435))) - (R3_23878 * 2.0))), 0) || less(x_23876, add(get(K_23845, NM(264), SITE(29436)), Value((R3_23878 * 2.0))), 1))) {
continue;
}
(any2_23871 = (any2_23871 + 1.0));
Value g_23879 = ({ Value t46341 = G.BUSH_2185; element(t46341, ({ double t46340 = Jmod(num(add(Value((i_23872 * 7.0)), n3_23846)), 6.0); (t46340 + ((Jmod(num(add(Value((i_23872 * 7.0)), n3_23846)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_23847, Value(400.0), 1)) {
{
(void)({ const Value t46342 = c2_23854; ({ const Value t46343[] = {add(x_23876, Value((R3_23878 * 1.1))), y_23877}; invoke(t46342, NM(139), SITE(29437), t46343, uint32_t(2)); }); });
(void)({ const Value t46344 = c2_23854; ({ const Value t46345[] = {x_23876, Value((num(y_23877) - (R3_23878 * 0.9))), Value((R3_23878 * 1.1)), Value(R3_23878), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t46344, NM(133), SITE(29438), t46345, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t46346 = c2_23854; ({ Arr* t46347 = array(1); spread(t46347, f2759(0.0, x_23876, g_23879, R3_23878, y_23877)); const Value t46347r = invoke(t46346, NM(139), SITE(29439), t46347->a, uint32_t(t46347->n)); keep(t46347); t46347r; }); });
{ double e_23882 = 1.0;
for (; (e_23882 < 14.0); (e_23882 = (e_23882 + 1.0))) {
{
Value p_23883 = f2759(e_23882, x_23876, g_23879, R3_23878, y_23877); Value q2_23884 = f2759((e_23882 + 1.0), x_23876, g_23879, R3_23878, y_23877);
(void)({ const Value t46349 = c2_23854; ({ const Value t46350[] = {element(p_23883, 0.0), element(p_23883, 1.0), Value((num(({ Value t46351 = element(p_23883, 0.0); add(t46351, element(q2_23884, 0.0)); })) / 2.0)), Value((num(({ Value t46352 = element(p_23883, 1.0); add(t46352, element(q2_23884, 1.0)); })) / 2.0))}; invoke(t46349, NM(322), SITE(29440), t46350, uint32_t(4)); }); });
}
} }
(void)({ const Value t46353 = c2_23854; ({ Arr* t46354 = array(1); spread(t46354, f2759(14.0, x_23876, g_23879, R3_23878, y_23877)); const Value t46354r = invoke(t46353, NM(138), SITE(29441), t46354->a, uint32_t(t46354->n)); keep(t46354); t46354r; }); });
(void)({ const Value t46355 = c2_23854; ({ Arr* t46356 = array(3); t46356->push(x_23876); t46356->push(add(y_23877, Value((0.06 * R3_23878)))); spread(t46356, f2759(0.0, x_23876, g_23879, R3_23878, y_23877)); const Value t46356r = invoke(t46355, NM(322), SITE(29442), t46356->a, uint32_t(t46356->n)); keep(t46356); t46356r; }); });
}
}
if (less(z_23847, Value(300.0), 0)) {
{ double e_23885 = 0.0;
for (; ({ double t46358 = e_23885; (t46358 < ((less(z_23847, Value(100.0), 0) ? 9.0 : 4.0) * ripe_23869)); }); (e_23885 = (e_23885 + 1.0))) {
{
double q2_23886 = ({ Value t46360 = ({ const Value t46359[] = {Value(i_23872), Value(e_23885), Value(11.0)}; call(G.hash_29, undefined, t46359, uint32_t(3)); }); (num(t46360) * G.TAU39_2141); }); double p_23887 = (0.25 + (0.65 * num(({ const Value t46361[] = {Value(i_23872), Value(e_23885), Value(12.0)}; call(G.hash_29, undefined, t46361, uint32_t(3)); }))));
(void)({ const Value t46362 = dots2_23870; ({ const Value t46363[] = {listed({add(x_23876, Value(((std::cos(q2_23886) * R3_23878) * p_23887))), Value(((num(y_23877) - R3_23878) + ((std::sin(q2_23886) * R3_23878) * p_23887)))})}; invoke(t46362, NM(5), SITE(29443), t46363, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_23871)) {
return undefined;
}
(void)({ const Value t46365 = ({ const Value t46364[] = {leaf4_23867}; call(css11_23855, undefined, t46364, uint32_t(1)); }); set(c2_23854, NM(49), t46365, SITE(29444)); t46365; });
(void)({ const Value t46366 = c2_23854; invoke(t46366, NM(134), SITE(29445), nullptr, uint32_t(0)); });
(void)({ const Value t46372 = ({ const Value t46367[] = {({ const Value t46368 = K_23845; ({ const Value t46369[] = {get(K_23845, NM(195), SITE(29446)), get(L2_23856, NM(238), SITE(29447)), Value((num(({ const Value t46370 = K_23845; ({ const Value t46371[] = {z_23847}; invoke(t46370, NM(256), SITE(29448), t46371, uint32_t(1)); }); })) * 0.8))}; invoke(t46368, NM(189), SITE(29449), t46369, uint32_t(3)); }); }), Value(0.34)}; call(css11_23855, undefined, t46367, uint32_t(2)); }); set(c2_23854, NM(131), t46372, SITE(29450)); t46372; });
(void)({ const double t46373 = 0.8; set(c2_23854, NM(135), Value(t46373), SITE(29451)); t46373; });
(void)({ const Value t46374 = c2_23854; invoke(t46374, NM(136), SITE(29452), nullptr, uint32_t(0)); });
if (truthy(({ const Value t46375 = lengthOf(dots2_23870, SITE(29453)); !truthy(t46375) ? t46375 : Value(less(get(L2_23856, NM(223), SITE(29454)), Value(0.03), 1)); }))) {
{
Value w_23888 = ({ const Value t46376[] = {Value((0.2 * m3_23864)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t46376, uint32_t(3)); });
(void)({ const Value t46382 = ({ const Value t46377[] = {({ const Value t46378 = K_23845; ({ const Value t46379[] = {z_23847, ({ const Value t46380 = L2_23856; ({ const Value t46381[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t46380, NM(229), SITE(29455), t46381, uint32_t(1)); }); })}; invoke(t46378, NM(248), SITE(29456), t46379, uint32_t(2)); }); }), Value(0.95)}; call(css11_23855, undefined, t46377, uint32_t(2)); }); set(c2_23854, NM(49), t46382, SITE(29457)); t46382; });
for (Walk t46383(dots2_23870); t46383.next();) { const Value t46384 = listOf(t46383.now()); Value x_23889 = element(t46384, 0.0); Value y_23890 = element(t46384, 1.0);
(void)({ const Value t46385 = c2_23854; ({ const Value t46386[] = {Value((num(x_23889) - (num(w_23888) / 2.0))), Value((num(y_23890) - (num(w_23888) / 2.0))), w_23888, w_23888}; invoke(t46385, NM(235), SITE(29458), t46386, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 77865
Value w2787(const Call& c) { (void)c;   const double a2_24027 = num(c.fn->held_()[0]); const double w_24028 = num(c.fn->held_()[1]); const double top2_24026 = num(c.fn->held_()[2]);  Value e_24060 = c[0]; 
return listed({listed({Value(((a2_24027 + 1.0) + ((num(e_24060) * (w_24028 - 4.0)) / 4.0))), Value((top2_24026 + 0.3))}), listed({Value(((a2_24027 + 1.0) + ((num(e_24060) * (w_24028 - 4.0)) / 4.0))), Value((top2_24026 + 1.1))})});
}
// function 80449
Value w2845(const Call& c) { (void)c;     Value __24627 = c[0]; Value e_24628 = c[1]; 
return listed({listed({Value((6.0 + (num(e_24628) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_24628) * 4.0))), Value(5.1)})});
}
// P14 81595
Value f2851(Value i2_24679, Value lo_24674, Value q2_24672, Value hi_24675, Value S37_24673) { 
return (less(i2_24679, Value(0.0), 0) ? lo_24674 : (less(i2_24679, get(q2_24672, NM(1548), SITE(30416)), 3) ? hi_24675 : element(get(S37_24673, NM(571), SITE(30415)), i2_24679)));
}
// falls 83520
Value f2914(Value K_25162, Value Q_25163, Value X_25164, double z_25165, double w_25166, double H5_25167, Value seed2_25168) { Globals& G = *now_; 
if (truthy(get(K_25162, NM(1557), SITE(31196)))) {
{
(void)({ const Value t49344 = K_25162; ({ const Value t49345[] = {TX(1972), made(SHAPE(450), {X_25164, Value(z_25165), Value(w_25166), Value(H5_25167), seed2_25168})}; invoke(t49344, NM(1557), SITE(31197), t49345, uint32_t(2)); }); });
return undefined;
}
}
const Value t49346 = K_25162; needObject(t49346); Value c2_25169 = get(t49346, NM(99), SITE(31198)); Value time_25170 = get(t49346, NM(94), SITE(31199)); Value f3_25171 = get(t49346, NM(154), SITE(31200)); Value dz_25172 = get(t49346, NM(249), SITE(31201)); double m3_25173 = (num(f3_25171) / num(add(Value(z_25165), dz_25172))); Value x_25174 = ({ const Value t49347 = K_25162; ({ const Value t49348[] = {X_25164, Value(z_25165)}; invoke(t49347, NM(260), SITE(31202), t49348, uint32_t(2)); }); }); Value y02_25175 = ({ const Value t49349 = K_25162; ({ const Value t49350[] = {add(({ const Value t49351 = Q_25163; ({ const Value t49352[] = {X_25164}; invoke(t49351, NM(336), SITE(31203), t49352, uint32_t(1)); }); }), Value(H5_25167)), Value(z_25165)}; invoke(t49349, NM(261), SITE(31204), t49350, uint32_t(2)); }); }); Value y12_25176 = ({ const Value t49353 = K_25162; ({ const Value t49354[] = {({ const Value t49355 = Q_25163; ({ const Value t49356[] = {X_25164}; invoke(t49355, NM(336), SITE(31205), t49356, uint32_t(1)); }); }), Value(z_25165)}; invoke(t49353, NM(261), SITE(31206), t49354, uint32_t(2)); }); }); double W6_25177 = (w_25166 * m3_25173);
if ((less(x_25174, Value((num(get(get(K_25162, NM(204), SITE(31207)), NM(0), SITE(31208))) - (W6_25177 * 3.0))), 0) || less(x_25174, add(get(K_25162, NM(264), SITE(31209)), Value((W6_25177 * 3.0))), 1))) {
return undefined;
}
Value col_25178 = ({ const Value t49357 = K_25162; ({ const Value t49358[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_25162, NM(190), SITE(31210)), NM(223), SITE(31211))))))}; invoke(t49357, NM(189), SITE(31212), t49358, uint32_t(3)); }); }); Value g_25179 = ({ const Value t49359 = c2_25169; ({ const Value t49360[] = {Value(0.0), y02_25175, Value(0.0), y12_25176}; invoke(t49359, NM(225), SITE(31213), t49360, uint32_t(4)); }); });
(void)({ const Value t49361 = g_25179; ({ const Value t49362[] = {Value(0.0), ({ const Value t49363 = K_25162; ({ const Value t49364[] = {col_25178, Value(0.85)}; invoke(t49363, NM(188), SITE(31214), t49364, uint32_t(2)); }); })}; invoke(t49361, NM(226), SITE(31215), t49362, uint32_t(2)); }); });
(void)({ const Value t49365 = g_25179; ({ const Value t49366[] = {Value(0.7), ({ const Value t49367 = K_25162; ({ const Value t49368[] = {col_25178, Value(0.55)}; invoke(t49367, NM(188), SITE(31216), t49368, uint32_t(2)); }); })}; invoke(t49365, NM(226), SITE(31217), t49366, uint32_t(2)); }); });
(void)({ const Value t49369 = g_25179; ({ const Value t49370[] = {Value(1.0), ({ const Value t49371 = K_25162; ({ const Value t49372[] = {col_25178, Value(0.25)}; invoke(t49371, NM(188), SITE(31218), t49372, uint32_t(2)); }); })}; invoke(t49369, NM(226), SITE(31219), t49370, uint32_t(2)); }); });
(void)({ const Value t49373 = g_25179; set(c2_25169, NM(49), t49373, SITE(31220)); t49373; });
(void)({ const Value t49374 = c2_25169; invoke(t49374, NM(132), SITE(31221), nullptr, uint32_t(0)); });
(void)({ const Value t49375 = c2_25169; ({ const Value t49376[] = {Value((num(x_25174) - (W6_25177 * 0.4))), y02_25175}; invoke(t49375, NM(139), SITE(31222), t49376, uint32_t(2)); }); });
(void)({ const Value t49377 = c2_25169; ({ const Value t49378[] = {add(x_25174, Value((W6_25177 * 0.4))), y02_25175}; invoke(t49377, NM(138), SITE(31223), t49378, uint32_t(2)); }); });
(void)({ const Value t49379 = c2_25169; ({ const Value t49380[] = {add(x_25174, Value((W6_25177 * 0.62))), y12_25176}; invoke(t49379, NM(138), SITE(31224), t49380, uint32_t(2)); }); });
(void)({ const Value t49381 = c2_25169; ({ const Value t49382[] = {Value((num(x_25174) - (W6_25177 * 0.62))), y12_25176}; invoke(t49381, NM(138), SITE(31225), t49382, uint32_t(2)); }); });
(void)({ const Value t49383 = c2_25169; invoke(t49383, NM(134), SITE(31226), nullptr, uint32_t(0)); });
(void)({ const Value t49384 = c2_25169; invoke(t49384, NM(132), SITE(31227), nullptr, uint32_t(0)); });
{ double i_25180 = 0.0;
for (; (i_25180 < 12.0); (i_25180 = (i_25180 + 1.0))) {
{
const Value t49386 = listOf(f46(time_25170, Value(0.16), Value(i_25180), seed2_25168)); Value u_25181 = element(t49386, 0.0); Value r_25182 = element(t49386, 1.0); Value q2_25183 = add(x_25174, Value(({ double t49388 = ((num(({ const Value t49387[] = {Value(1.0)}; call(r_25182, undefined, t49387, uint32_t(1)); })) - 0.5) * W6_25177); (t49388 * (0.8 + (0.4 * num(u_25181)))); }))); Value Y_25184 = ({ const Value t49389[] = {y02_25175, y12_25176, Value(({ double t49390 = ((num(u_25181) * num(u_25181)) * 0.4); (t49390 + (num(u_25181) * 0.6)); }))}; call(G.mix_26, undefined, t49389, uint32_t(3)); });
(void)({ const Value t49391 = c2_25169; ({ const Value t49392[] = {q2_25183, Y_25184}; invoke(t49391, NM(139), SITE(31228), t49392, uint32_t(2)); }); });
(void)({ const Value t49393 = c2_25169; ({ const Value t49394[] = {q2_25183, Value(Jmin(num(y12_25176), num(add(Y_25184, Value(((num(y12_25176) - num(y02_25175)) * 0.09))))))}; invoke(t49393, NM(138), SITE(31229), t49394, uint32_t(2)); }); });
}
} }
(void)({ const Value t49397 = ({ const Value t49395 = K_25162; ({ const Value t49396[] = {G.WHITE18_2411, Value(0.5)}; invoke(t49395, NM(188), SITE(31230), t49396, uint32_t(2)); }); }); set(c2_25169, NM(131), t49397, SITE(31231)); t49397; });
(void)({ const double t49398 = 0.9; set(c2_25169, NM(135), Value(t49398), SITE(31232)); t49398; });
(void)({ const Value t49399 = c2_25169; invoke(t49399, NM(136), SITE(31233), nullptr, uint32_t(0)); });
{ double i_25185 = 0.0;
for (; (i_25185 < 4.0); (i_25185 = (i_25185 + 1.0))) {
(void)({ const Value t49401[] = {K_25162, ({ Value t49403 = add(x_25174, Value((((i_25185 - 1.5) * W6_25177) * 0.5))); add(t49403, Value((std::sin(({ double t49402 = (num(time_25170) * 0.4); (t49402 + i_25185); })) * 3.0))); }), Value((num(y12_25176) - (((2.0 + (Jmod(i_25185, 2.0) * 3.0)) * m3_25173) * 2.0))), Value(((W6_25177 * 0.9) + 5.0)), col_25178, Value(0.2)}; call(G.glow2_1917, undefined, t49401, uint32_t(6)); });
} }
return undefined;
}
// streetGlass 84858
Value f3060(Value K_26074) { Globals& G = *now_; 
for (Walk t51630(({ const Value t51631[] = {get(K_26074, NM(90), SITE(32567)), Value((num(get(K_26074, NM(81), SITE(32568))) - 3200.0)), add(get(K_26074, NM(81), SITE(32569)), Value(3200.0))}; call(G.domesNear_2350, undefined, t51631, uint32_t(3)); })); t51630.next();) { Value d_26075 = t51630.now();
{
Value Q_26076 = ({ const Value t51632[] = {get(K_26074, NM(90), SITE(32570)), d_26075}; call(G.domePlace_2422, undefined, t51632, uint32_t(2)); }); const Value t51634 = listOf(({ const Value t51633[] = {K_26074, Value(60.0), Value(60.0)}; call(G.span3_2414, undefined, t51633, uint32_t(3)); })); Value x02_26077 = element(t51634, 0.0); Value x12_26078 = element(t51634, 1.0);
if ((less(get(d_26075, NM(82), SITE(32571)), x02_26077, 1) && less(get(d_26075, NM(81), SITE(32572)), x12_26078, 0))) {
(void)f2932(K_26074, Q_26076);
}
(void)f3048(K_26074, Q_26076, TX(645));
}
}
return undefined;
}
// live 85697
Value f3117(Value K_26493, Value q2_26494, Value S37_26495, Value i_26496, Value k_26497, Value X_26498, Value x_26499, Value y_26500, double m3_26501, Value p_26502, Value T4_26503) { Globals& G = *now_; 
Value P14_26504 = ({ const Value t52401[] = {K_26493, x_26499, y_26500, Value(m3_26501), ({ const Value t52402 = K_26493; ({ const Value t52403[] = {G.BLACK16_2485, Value(0.5)}; invoke(t52402, NM(188), SITE(33086), t52403, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t52401, uint32_t(5)); }); const Value t52404 = K_26493; needObject(t52404); Value c2_26505 = get(t52404, NM(99), SITE(33087)); Value time_26506 = get(t52404, NM(94), SITE(33088)); Value d_26507 = element(get(S37_26495, NM(755), SITE(33089)), i_26496); bool pump_26508 = (std::fabs(num(d_26507)) > 0.012); double h4_26509 = Jround((1013.0 * num(p_26502)));
(void)({ const double t52405 = 0.8; set(c2_26505, NM(135), Value(t52405), SITE(33090)); t52405; });
if (equal(k_26497, TX(2025))) {
{
bool on13_26510 = ((pump_26508 && (Jmod((num(time_26506) * 2.0), 1.0) < 0.7)) || !pump_26508); Value u_26511 = ({ const Value t52406[] = {q2_26494, i_26496}; call(G.role_2492, undefined, t52406, uint32_t(2)); }); Value t1_26512 = (truthy(get(q2_26494, NM(77), SITE(33091))) ? add(Value(h4_26509), TX(1961)) : TX(2027)); Value t2_26513 = (truthy(get(q2_26494, NM(77), SITE(33093))) ? (pump_26508 ? (less(d_26507, Value(0.0), 1) ? TX(2028) : TX(2029)) : (less(p_26502, Value(0.97), 1) ? TX(2030) : (less(p_26502, Value(0.06), 0) ? TX(2031) : TX(2032)))) : (less(element(get(S37_26495, NM(1554), SITE(33092)), i_26496), Value(0.3), 1) ? TX(2033) : TX(2032)));
(void)({ const Value t52407 = P14_26504; ({ const Value t52408[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t52409 = K_26493; ({ const Value t52410[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t52409, NM(188), SITE(33094), t52410, uint32_t(2)); }); }), Value(true)}; invoke(t52407, NM(204), SITE(33095), t52408, uint32_t(6)); }); });
if (on13_26510) {
(void)({ const Value t52411 = P14_26504; ({ const Value t52412[] = {t2_26513, Value(3.15), Value(2.1), Value(0.56), ({ const Value t52413 = K_26493; ({ const Value t52414[] = {T4_26503}; invoke(t52413, NM(188), SITE(33096), t52414, uint32_t(1)); }); })}; invoke(t52411, NM(60), SITE(33097), t52412, uint32_t(5)); }); });
}
(void)({ const Value t52415 = P14_26504; ({ const Value t52416[] = {t1_26512, Value(3.15), Value(3.45), Value(0.86), ({ const Value t52417 = K_26493; ({ const Value t52418[] = {({ const Value t52419 = K_26493; ({ const Value t52420[] = {T4_26503, G.WHITE19_2484, Value(0.4)}; invoke(t52419, NM(189), SITE(33098), t52420, uint32_t(3)); }); })}; invoke(t52417, NM(188), SITE(33099), t52418, uint32_t(1)); }); })}; invoke(t52415, NM(60), SITE(33100), t52416, uint32_t(5)); }); });
double w_26514 = 3.7;
(void)({ const Value t52421 = P14_26504; ({ const Value t52422[] = {Value(1.3), Value(3.0), Value(w_26514), Value(0.18), ({ const Value t52423 = K_26493; ({ const Value t52424[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t52423, NM(188), SITE(33101), t52424, uint32_t(1)); }); }), Value(false)}; invoke(t52421, NM(204), SITE(33102), t52422, uint32_t(6)); }); });
(void)({ const Value t52425 = P14_26504; ({ const Value t52426[] = {Value(1.3), Value(3.0), Value((w_26514 * num(({ const Value t52427[] = {p_26502}; call(G.clamp_25, undefined, t52427, uint32_t(1)); })))), Value(0.18), ({ const Value t52428 = K_26493; ({ const Value t52429[] = {T4_26503}; invoke(t52428, NM(188), SITE(33103), t52429, uint32_t(1)); }); }), Value(false)}; invoke(t52425, NM(204), SITE(33104), t52426, uint32_t(6)); }); });
(void)({ u_26511; undefined; });
Value dark4_26516 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far6_26517 = (less(get(q2_26494, NM(77), SITE(33105)), Value(0.0), 0) ? ({ const Value t52430[] = {K_26493, q2_26494}; call(G.nextAir_2506, undefined, t52430, uint32_t(2)); }) : TX(26));
if (truthy(({ const bool t52432 = less(({ const Value t52431[] = {q2_26494, i_26496}; call(G.role_2492, undefined, t52431, uint32_t(2)); }), Value(2.0), 0); !t52432 ? Value(t52432) : get(q2_26494, NM(77), SITE(33106)); }))) {
(void)f3118((less(get(q2_26494, NM(77), SITE(33109)), Value(0.0), 1) ? ({ const Value t52433 = get(q2_26494, NM(18), SITE(33107)); invoke(t52433, NM(1525), SITE(33108), nullptr, uint32_t(0)); }) : ({ const Value t52434 = far6_26517; truthy(t52434) ? t52434 : TX(2034); })), 0.6, dark4_26516, P14_26504, K_26493);
} else {
(void)f3118((less(get(q2_26494, NM(77), SITE(33117)), Value(0.0), 0) ? (equal(u_26511, Value(3.0)) ? TX(2035) : TX(2034)) : (truthy(get(q2_26494, NM(77), SITE(33116))) ? add(TX(2036), ({ const Value t52435 = get(q2_26494, NM(18), SITE(33110)); invoke(t52435, NM(1525), SITE(33111), nullptr, uint32_t(0)); })) : (equal(({ Value t52441; t52441 = ({ const Value t52442 = get(q2_26494, NM(1546), SITE(33114)); if (t52442.none()) goto L52440; get(t52442, NM(9), SITE(33115)); }); L52440: t52441; }), TX(1639)) ? TX(2037) : add(TX(2038), ({ Value t52439 = made(SHAPE(484), {TX(2039), TX(2040), TX(2041)}); element(t52439, ({ Value t52437; t52437 = ({ const Value t52438 = get(q2_26494, NM(1546), SITE(33112)); if (t52438.none()) goto L52436; get(t52438, NM(9), SITE(33113)); }); L52436: t52437; })); }))))), 0.54, dark4_26516, P14_26504, K_26493);
}
}
} else {
if (equal(k_26497, TX(2042))) {
{
double a2_26521 = (M_PI * (1.25 - (1.5 * num(({ const Value t52443[] = {Value((num(p_26502) * 1.013))}; call(G.clamp_25, undefined, t52443, uint32_t(1)); }))))); double sh2_26522 = (pump_26508 ? (0.012 * std::sin((num(time_26506) * 31.0))) : 0.0);
(void)({ const Value t52444 = P14_26504; ({ const Value t52445[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_26521)))), Value((3.2 - (0.25 * std::sin(a2_26521))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_26521 + sh2_26522))))), Value((3.2 + (1.18 * std::sin((a2_26521 + sh2_26522)))))})})}), ({ const Value t52446 = K_26493; ({ const Value t52447[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t52446, NM(188), SITE(33118), t52447, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_26501)))}; invoke(t52444, NM(205), SITE(33119), t52445, uint32_t(3)); }); });
(void)({ const Value t52448 = P14_26504; ({ const Value t52449[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t52450 = K_26493; ({ const Value t52451[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t52450, NM(188), SITE(33120), t52451, uint32_t(1)); }); }), Value(false)}; invoke(t52448, NM(207), SITE(33121), t52449, uint32_t(5)); }); });
for (Walk t52452(listed({listed({Value(0.0), Value(less(p_26502, Value(0.1), 0)), G.RED11_2486}), listed({Value(1.0), Value(pump_26508), G.AMBER_2361}), listed({Value(2.0), Value(less(p_26502, Value(0.95), 1)), G.GREEN3_2487})})); t52452.next();) { const Value t52453 = listOf(t52452.now()); Value e_26523 = element(t52453, 0.0); Value on13_26524 = element(t52453, 1.0); Value q__26525 = element(t52453, 2.0);
{
(void)({ const Value t52454 = P14_26504; ({ const Value t52455[] = {add(Value(2.2), e_26523), Value(3.9), Value(0.22), ({ const Value t52456 = K_26493; ({ const Value t52457[] = {q__26525, Value((truthy(on13_26524) ? 1.0 : 0.22))}; invoke(t52456, NM(188), SITE(33122), t52457, uint32_t(2)); }); }), Value(false)}; invoke(t52454, NM(207), SITE(33123), t52455, uint32_t(5)); }); });
if (truthy(on13_26524)) {
(void)({ const Value t52458[] = {K_26493, ({ const Value t52459 = P14_26504; ({ const Value t52460[] = {add(Value(2.2), e_26523)}; invoke(t52459, NM(76), SITE(33124), t52460, uint32_t(1)); }); }), ({ const Value t52461 = P14_26504; ({ const Value t52462[] = {Value(3.9)}; invoke(t52461, NM(198), SITE(33125), t52462, uint32_t(1)); }); }), Value((1.1 * m3_26501)), q__26525, Value(0.5)}; call(G.glow2_1917, undefined, t52458, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_26497, TX(2043))) {
for (Walk t52463(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t52463.next();) { Value e_26526 = t52463.now();
{
Value a2_26527 = add(Value((num(time_26506) * (pump_26508 ? 16.0 : 1.2))), e_26526);
(void)({ const Value t52464 = P14_26504; ({ const Value t52465[] = {listed({listed({listed({Value((num(e_26526) - (0.5 * std::cos(num(a2_26527))))), Value((2.5 - (0.5 * std::sin(num(a2_26527)))))}), listed({add(e_26526, Value((0.5 * std::cos(num(a2_26527))))), Value((2.5 + (0.5 * std::sin(num(a2_26527)))))})})}), ({ const Value t52466 = K_26493; ({ const Value t52467[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t52466, NM(188), SITE(33126), t52467, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_26501)))}; invoke(t52464, NM(205), SITE(33127), t52465, uint32_t(3)); }); });
}
}
} else {
if (equal(k_26497, TX(2044))) {
{
Value id_26528 = add(Value((num(({ const Value t52468[] = {q2_26494}; call(G.sum2_2504, undefined, t52468, uint32_t(1)); })) * 7.0)), i_26496); bool near11_26529 = (std::fabs((num(get(K_26493, NM(815), SITE(33128))) - num(X_26498))) < 16.0); Value L2_26530 = f2916(id_26528);
(void)({ const Value t52469 = c2_26505; invoke(t52469, NM(54), SITE(33129), nullptr, uint32_t(0)); });
(void)({ const Value t52470 = c2_26505; invoke(t52470, NM(132), SITE(33130), nullptr, uint32_t(0)); });
(void)({ const Value t52471 = c2_26505; ({ const Value t52472[] = {({ const Value t52473 = P14_26504; ({ const Value t52474[] = {Value((-4.2))}; invoke(t52473, NM(76), SITE(33131), t52474, uint32_t(1)); }); }), ({ const Value t52475 = P14_26504; ({ const Value t52476[] = {Value(4.3)}; invoke(t52475, NM(198), SITE(33132), t52476, uint32_t(1)); }); }), Value((8.4 * m3_26501)), Value((2.86 * m3_26501))}; invoke(t52471, NM(227), SITE(33133), t52472, uint32_t(4)); }); });
(void)({ const Value t52477 = c2_26505; invoke(t52477, NM(254), SITE(33134), nullptr, uint32_t(0)); });
(void)({ Value t52485 = ({ const Value t52478 = P14_26504; ({ const Value t52479[] = {Value((-0.7))}; invoke(t52478, NM(76), SITE(33135), t52479, uint32_t(1)); }); }); Value t52486 = ({ const Value t52480 = P14_26504; ({ const Value t52481[] = {Value(0.62)}; invoke(t52480, NM(198), SITE(33136), t52481, uint32_t(1)); }); }); f465(c2_26505, t52485, t52486, Value(m3_26501), ({ Obj* t52482 = object(9); copyInto(t52482, L2_26530); t52482->put(NM(107), Value(1.0)); t52482->put(NM(85), Value(1.0)); t52482->put(NM(84), (near11_26529 ? TX(940) : TX(655))); t52482->put(NM(10), (near11_26529 ? ({ 0.0; undefined; }) : TX(606))); t52482->put(NM(255), Value(function(w3119, "tint", 1, {K_26493}, 2))); t52482->put(NM(195), ({ const Value t52483 = K_26493; ({ const Value t52484[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t52483, NM(188), SITE(33137), t52484, uint32_t(2)); }); })); t52482->put(NM(93), add(time_26506, id_26528)); t52482->put(NM(94), add(time_26506, id_26528)); Value{t52482}; })); });
(void)({ const Value t52487 = c2_26505; invoke(t52487, NM(61), SITE(33138), nullptr, uint32_t(0)); });
if (less(({ const Value t52488[] = {id_26528, Value(3.0)}; call(G.hash_29, undefined, t52488, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t52493 = ({ const Value t52489 = P14_26504; ({ const Value t52490[] = {Value(2.9)}; invoke(t52489, NM(76), SITE(33139), t52490, uint32_t(1)); }); }); f2924(K_26493, t52493, (num(({ const Value t52491 = P14_26504; ({ const Value t52492[] = {Value(1.44)}; invoke(t52491, NM(198), SITE(33140), t52492, uint32_t(1)); }); })) - (0.8 * m3_26501)), m3_26501, id_26528); });
}
}
} else {
if ((equal(k_26497, TX(2045)) && pump_26508)) {
for (Walk t52494(listed({Value((-2.6)), Value(2.4)})); t52494.next();) { Value e_26532 = t52494.now();
(void)({ const Value t52495 = P14_26504; ({ const Value t52496[] = {Value((num(e_26532) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t52497 = K_26493; ({ const Value t52498[] = {G.AMBER_2361, Value(((Jmod((num(time_26506) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t52497, NM(188), SITE(33141), t52498, uint32_t(2)); }); }), Value(false)}; invoke(t52495, NM(204), SITE(33142), t52496, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// strip4 85897
Value f3134(Value a2_26626, Value b_26627, double d0_26628, double d1_26629, Value col_26630, Value c2_26623, Value p_26624) { 
(void)({ const Value t52744 = c2_26623; invoke(t52744, NM(132), SITE(33263), nullptr, uint32_t(0)); });
(void)({ const Value t52745 = c2_26623; ({ Arr* t52746 = array(1); spread(t52746, ({ const Value t52747[] = {a2_26626, Value(0.02), Value(d0_26628)}; call(p_26624, undefined, t52747, uint32_t(3)); })); const Value t52746r = invoke(t52745, NM(139), SITE(33264), t52746->a, uint32_t(t52746->n)); keep(t52746); t52746r; }); });
(void)({ const Value t52748 = c2_26623; ({ Arr* t52749 = array(1); spread(t52749, ({ const Value t52750[] = {b_26627, Value(0.02), Value(d0_26628)}; call(p_26624, undefined, t52750, uint32_t(3)); })); const Value t52749r = invoke(t52748, NM(138), SITE(33265), t52749->a, uint32_t(t52749->n)); keep(t52749); t52749r; }); });
(void)({ const Value t52751 = c2_26623; ({ Arr* t52752 = array(1); spread(t52752, ({ const Value t52753[] = {b_26627, Value(0.02), Value(d1_26629)}; call(p_26624, undefined, t52753, uint32_t(3)); })); const Value t52752r = invoke(t52751, NM(138), SITE(33266), t52752->a, uint32_t(t52752->n)); keep(t52752); t52752r; }); });
(void)({ const Value t52754 = c2_26623; ({ Arr* t52755 = array(1); spread(t52755, ({ const Value t52756[] = {a2_26626, Value(0.02), Value(d1_26629)}; call(p_26624, undefined, t52756, uint32_t(3)); })); const Value t52755r = invoke(t52754, NM(138), SITE(33267), t52755->a, uint32_t(t52755->n)); keep(t52755); t52755r; }); });
(void)({ const Value t52757 = c2_26623; invoke(t52757, NM(137), SITE(33268), nullptr, uint32_t(0)); });
(void)({ const Value t52758 = col_26630; set(c2_26623, NM(49), t52758, SITE(33269)); t52758; });
(void)({ const Value t52759 = c2_26623; invoke(t52759, NM(134), SITE(33270), nullptr, uint32_t(0)); });
return undefined;
}
// lockPanels 86059
Value f3148(Value q2_26745) { Globals& G = *now_; 
Value l_26746 = Value(array());
{ Box* i_26747 = box(Value(0.0));
for (bool t53016 = false;; t53016 = true) { if (t53016) { i_26747 = box(i_26747->v); (i_26747->v = Value((num(i_26747->v) + 1.0)));
 } if (!({ Value t53017 = i_26747->v; less(t53017, get(q2_26745, NM(1548), SITE(33426)), 0); })) break;
{
Value x02_26748 = ({ Value t53018 = get(q2_26745, NM(1547), SITE(33427)); element(t53018, i_26747->v); }); Value x12_26749 = ({ Value t53019 = get(q2_26745, NM(1547), SITE(33428)); element(t53019, add(i_26747->v, Value(1.0))); }); double n3_26750 = Jround(({ double t53020 = (num(x12_26749) - num(x02_26748)); (t53020 / G.P12_2488); })); double W6_26751 = ((num(x12_26749) - num(x02_26748)) / n3_26750);
{ double j_26752 = 0.0;
for (; (j_26752 < n3_26750); (j_26752 = (j_26752 + 1.0))) {
{
Value k_26753 = ({ const Value t53022[] = {q2_26745, i_26747->v, Value(j_26752)}; call(G.panelAt_2503, undefined, t53022, uint32_t(3)); }); double raw_26754 = ({ double t53029 = Jmod(num(({ Value t53025 = ({ Value t53024 = ({ const Value t53023[] = {q2_26745}; call(G.sum2_2504, undefined, t53023, uint32_t(1)); }); add(t53024, Value((num(i_26747->v) * 5.0))); }); add(t53025, Value(j_26752)); })), 8.0); (t53029 + (!equal(k_26753, TX(2024)) ? 0.0 : (equal(({ Value t53027; t53027 = ({ const Value t53028 = get(q2_26745, NM(1546), SITE(33430)); if (t53028.none()) goto L53026; get(t53028, NM(9), SITE(33431)); }); L53026: t53027; }), TX(1639)) ? 8.0 : (less(get(q2_26745, NM(77), SITE(33429)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_26755 = num((equal(k_26753, TX(2025)) ? i_26747->v : Value(((equal(k_26753, TX(2024)) || equal(k_26753, TX(2044))) ? raw_26754 : (equal(k_26753, TX(2049)) ? Jmod(raw_26754, 2.0) : (equal(k_26753, TX(2048)) ? Jmod(raw_26754, 5.0) : 0.0))))));
(void)({ const Value t53030 = l_26746; ({ const Value t53031[] = {made(SHAPE(492), {i_26747->v, Value(j_26752), add(x02_26748, Value(((j_26752 + 0.5) * W6_26751))), Value(W6_26751), k_26753, glue({k_26753, TX(470), Value(sd_26755)}), Value(function(w3149, "paint", 1, {k_26753, Value(sd_26755), q2_26745, Value(reinterpret_cast<uint64_t>(i_26747), 0)}, 2))})}; invoke(t53030, NM(5), SITE(33432), t53031, uint32_t(1)); }); });
}
} }
}
} }
return l_26746;
}
// r 87262
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27053 = c.fn->held_()[0];  Value n3_27076 = c[0]; Value q2_27077 = c[1]; 
return ({ const Value t53746[] = {({ const Value t53747 = get(o_27053, NM(1), SITE(33905)); truthy(t53747) ? t53747 : Value(5.0); }), q2_27077, n3_27076}; call(G.hash_29, undefined, t53746, uint32_t(3)); });
}
// function 87344
Value w3198(const Call& c) { (void)c;   const Value x_27100 = c.fn->held_()[0]; const Value R3_27101 = c.fn->held_()[1]; const Value h4_27107 = c.fn->held_()[2];  Value __27114 = c[0]; Value i_27115 = c[1]; 
double a2_27116 = (M_PI * (1.0 - (num(i_27115) / 24.0)));
return listed({add(x_27100, Value((std::cos(a2_27116) * num(R3_27101)))), Value(((std::sin(a2_27116) * num(R3_27101)) * num(h4_27107)))});
}
// function 89564
Value w3296(const Call& c) { (void)c;   const Value K_27864 = c.fn->held_()[0];  Value __27895 = c[0]; Value e_27896 = c[1]; 
return Value(Jmod(num(add(e_27896, Value(std::floor((num(get(K_27864, NM(94), SITE(34989))) * 3.0))))), 3.0));
}
// function 89726
Value w3318(const Call& c) { (void)c;   const Value a2_28014 = c.fn->held_()[0]; const Value w_28015 = c.fn->held_()[1]; const double g_28024 = num(c.fn->held_()[2]);  Value __28032 = c[0]; Value e_28033 = c[1]; 
return listed({listed({({ Value t55862 = add(a2_28014, Value(1.0)); add(t55862, Value(({ double t55861 = (num(e_28033) * (num(w_28015) - 2.0)); (t55861 / Jround((num(w_28015) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t55864 = add(a2_28014, Value(1.0)); add(t55864, Value(({ double t55863 = (num(e_28033) * (num(w_28015) - 2.0)); (t55863 / Jround((num(w_28015) / 3.0))); }))); }), Value((g_28024 - 1.0))})});
}
// function 90445
Value w3387(const Call& c) { (void)c;   const double x_28485 = num(c.fn->held_()[0]); const double pw_28495 = num(c.fn->held_()[1]); const double y_28496 = num(c.fn->held_()[2]);  Value d_28497 = c[0]; 
return listed({listed({Value((x_28485 + ((num(d_28497) * pw_28495) * 0.46))), Value(0.6)}), listed({Value((x_28485 + ((num(d_28497) * pw_28495) * 0.46))), Value(y_28496)})});
}
// function 90549
Value w3398(const Call& c) { (void)c;   const double a2_28552 = num(c.fn->held_()[0]); const double w_28553 = num(c.fn->held_()[1]);  Value __28574 = c[0]; Value e_28575 = c[1]; 
return listed({listed({Value(((a2_28552 + 0.5) + ((num(e_28575) * w_28553) * 0.055))), Value(0.0)}), listed({Value(((a2_28552 + 0.62) + ((num(e_28575) * w_28553) * 0.055))), Value(1.0)})});
}
// shrines 91023
Value f3431(Value K_28843, Value i_28844, Value T4_28845) { Globals& G = *now_; 
Value P14_28846 = ({ const Value t58086[] = {K_28843, T4_28845}; call(G.at6_2743, undefined, t58086, uint32_t(2)); }); Value s2_28847 = get(i_28844, NM(72), SITE(36128)); Value f3_28848 = ({ const Value t58087[] = {K_28843}; call(G.near6_1913, undefined, t58087, uint32_t(1)); }); bool red_28849 = less(({ const Value t58088 = T4_28845; ({ const Value t58089[] = {Value(1.0)}; invoke(t58088, NM(97), SITE(36129), t58089, uint32_t(1)); }); }), Value(0.4), 0); double w_28850 = (8.0 + (3.0 * num(({ const Value t58090 = T4_28845; ({ const Value t58091[] = {Value(2.0)}; invoke(t58090, NM(97), SITE(36130), t58091, uint32_t(1)); }); }))));
(void)({ const Value t58092[] = {K_28843, P14_28846, listed({listed({Value((-12.0)), Value(16.0), TX(2187)}), listed({Value((-8.0)), Value(13.0), TX(2118)}), listed({Value(9.0), Value(15.0), TX(2187)}), listed({Value(13.0), Value(18.0), TX(2187)}), listed({Value(17.0), Value(11.0), TX(2118)})}), s2_28847}; call(G.trees_2748, undefined, t58092, uint32_t(4)); });
(void)f3394(K_28843, P14_28846, 2.0, w_28850, made(SHAPE(540), {s2_28847, Value(red_28849)}));
(void)({ const Value t58093[] = {K_28843, P14_28846, Value((-7.6)), Value(5.4), (red_28849 ? G.VERM_2624 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(541), {(less(({ const Value t58096 = T4_28845; ({ const Value t58097[] = {Value(3.0)}; invoke(t58096, NM(97), SITE(36131), t58097, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t58095 = listed({TX(2191), TX(2192), TX(2193), TX(2194)}); element(t58095, ({ const Value t58094[] = {s2_28847, Value(4.0)}; call(G.mod2_2693, undefined, t58094, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_28849)})}; call(G.torii_2650, undefined, t58093, uint32_t(6)); });
for (Walk t58098(listed({Value((-11.6)), Value((-4.0))})); t58098.next();) { Value a2_28851 = t58098.now();
(void)({ const Value t58099[] = {K_28843, P14_28846, a2_28851, Value(1.9)}; call(G.lantern_2737, undefined, t58099, uint32_t(4)); });
}
(void)({ const Value t58100 = P14_28846; ({ const Value t58101[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t58102[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_28848, undefined, t58102, uint32_t(1)); })}; invoke(t58100, NM(204), SITE(36132), t58101, uint32_t(5)); }); });
(void)({ const Value t58103 = P14_28846; ({ const Value t58104[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t58105[] = {element(G.WOOD2_2732, 0.0)}; call(f3_28848, undefined, t58105, uint32_t(1)); }), Value(1.6)}; invoke(t58103, NM(205), SITE(36133), t58104, uint32_t(3)); }); });
(void)({ const Value t58106 = P14_28846; ({ const Value t58107[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t58108[] = {element(G.TILE5_2731, 0.0)}; call(f3_28848, undefined, t58108, uint32_t(1)); })}; invoke(t58106, NM(203), SITE(36134), t58107, uint32_t(2)); }); });
if (((less(({ const Value t58109 = T4_28845; ({ const Value t58110[] = {Value(5.0)}; invoke(t58109, NM(97), SITE(36135), t58110, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t58111[] = {K_28843}; call(G.hourOf_2628, undefined, t58111, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t58112[] = {K_28843}; call(G.hourOf_2628, undefined, t58112, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t58113 = K_28843; ({ const Value t58114[] = {add(get(i_28844, NM(81), SITE(36136)), Value(1.0)), Value((num(get(i_28844, NM(74), SITE(36137))) - 0.3)), ({ Obj* t58115 = object(2); copyInto(t58115, ({ const Value t58116 = K_28843; ({ const Value t58117[] = {s2_28847}; invoke(t58116, NM(323), SITE(36138), t58117, uint32_t(1)); }); })); t58115->put(NM(85), Value(1.0)); Value{t58115}; })}; invoke(t58113, NM(96), SITE(36139), t58114, uint32_t(3)); }); });
}
return undefined;
}
Value w3431(const Call& c) { (void)c;  return Value(f3431(c[0], c[1], c[2])); }
// kombinat 91260
Value f3444(Value K_29014, Value i_29015, Value T4_29016) { Globals& G = *now_; 
Value P14_29017 = ({ const Value t58685[] = {K_29014, T4_29016}; call(G.at6_2743, undefined, t58685, uint32_t(2)); }); Value q2_29018 = get(T4_29016, NM(197), SITE(36435)); const Value t58686 = K_29014; needObject(t58686); Value L2_29019 = get(t58686, NM(190), SITE(36436)); double n3_29020 = 9.0; Value st4_29021 = ({ const Value t58687 = T4_29016; ({ const Value t58688[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t58687, NM(197), SITE(36437), t58688, uint32_t(1)); }); });
(void)({ const Value t58689[] = {K_29014, P14_29017, Value(190.0), T4_29016}; call(G.quay3_2756, undefined, t58689, uint32_t(4)); });
{ double e_29024 = 0.0;
for (; (e_29024 < 7.0); (e_29024 = (e_29024 + 1.0))) {
{
double a2_29025 = ({ double t58693 = ((-150.0) + (e_29024 * 22.0)); (t58693 + (6.0 * num(({ const Value t58691 = T4_29016; ({ const Value t58692[] = {Value(e_29024)}; invoke(t58691, NM(97), SITE(36438), t58692, uint32_t(1)); }); })))); });
(void)({ const Value t58694 = P14_29017; ({ const Value t58695[] = {Value(a2_29025), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t58696 = T4_29016; ({ const Value t58697[] = {Value((20.0 + e_29024))}; invoke(t58696, NM(97), SITE(36439), t58697, uint32_t(1)); }); }))))), ({ const Value t58698[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_29018, undefined, t58698, uint32_t(1)); })}; invoke(t58694, NM(204), SITE(36440), t58695, uint32_t(5)); }); });
}
} }
{ double e_29026 = 0.0;
for (; (e_29026 < 6.0); (e_29026 = (e_29026 + 1.0))) {
{
double a2_29027 = (14.0 + (e_29026 * 21.0)); double h4_29028 = (34.0 + (40.0 * num(({ const Value t58700 = T4_29016; ({ const Value t58701[] = {Value((40.0 + e_29026))}; invoke(t58700, NM(97), SITE(36441), t58701, uint32_t(1)); }); }))));
(void)({ const Value t58702 = P14_29017; ({ const Value t58703[] = {Value(a2_29027), Value(0.0), Value(5.0), Value(h4_29028), st4_29021}; invoke(t58702, NM(204), SITE(36442), t58703, uint32_t(5)); }); });
(void)({ const Value t58704 = P14_29017; ({ const Value t58705[] = {({ const Value t58706 = global(NM(126), SITE(36443)); ({ const Value t58707[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3445, "", 2, {Value(a2_29027), Value(h4_29028)}, 2))}; invoke(t58706, NM(127), SITE(36444), t58707, uint32_t(2)); }); }), st4_29021, Value(1.0)}; invoke(t58704, NM(205), SITE(36445), t58705, uint32_t(3)); }); });
}
} }
Value l_29022 = Value(array());
{ double e_29031 = 0.0;
for (; (e_29031 < 14.0); (e_29031 = (e_29031 + 1.0))) {
(void)({ const Value t58709 = l_29022; ({ const Value t58710[] = {listed({listed({Value((10.0 + (e_29031 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_29031 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_29031 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t58711 = T4_29016; ({ const Value t58712[] = {Value((60.0 + e_29031))}; invoke(t58711, NM(97), SITE(36446), t58712, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_29031 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t58713 = T4_29016; ({ const Value t58714[] = {Value((60.0 + e_29031))}; invoke(t58713, NM(97), SITE(36447), t58714, uint32_t(1)); }); })))))})})}; invoke(t58709, NM(5), SITE(36448), t58710, uint32_t(2)); }); });
} }
(void)({ const Value t58715 = P14_29017; ({ const Value t58716[] = {l_29022, st4_29021, Value(1.1)}; invoke(t58715, NM(205), SITE(36449), t58716, uint32_t(3)); }); });
for (Walk t58717(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t58717.next();) { const Value t58718 = listOf(t58717.now()); Value a2_29032 = element(t58718, 0.0); Value h4_29033 = element(t58718, 1.0); Value red_29034 = element(t58718, 2.0);
{
(void)({ const Value t58719 = P14_29017; ({ const Value t58720[] = {listed({listed({Value((num(a2_29032) - 3.4)), Value(0.0)}), listed({Value((num(a2_29032) - 2.0)), h4_29033}), listed({add(a2_29032, Value(2.0)), h4_29033}), listed({add(a2_29032, Value(3.4)), Value(0.0)})}), ({ const Value t58721[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_29018, undefined, t58721, uint32_t(1)); })}; invoke(t58719, NM(203), SITE(36450), t58720, uint32_t(2)); }); });
if (truthy(red_29034)) {
{ double e_29035 = 0.0;
for (; (e_29035 < 4.0); (e_29035 = (e_29035 + 1.0))) {
(void)({ const Value t58723 = P14_29017; ({ const Value t58724[] = {Value(({ double t58725 = (num(a2_29032) - 2.8); (t58725 + (0.16 * e_29035)); })), Value((num(h4_29033) * (0.32 + (e_29035 * 0.19)))), Value((5.4 - (0.3 * e_29035))), Value((num(h4_29033) * 0.09)), ({ const Value t58726[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29018, undefined, t58726, uint32_t(1)); }), Value(false)}; invoke(t58723, NM(204), SITE(36451), t58724, uint32_t(6)); }); });
} }
}
(void)({ const Value t58727[] = {K_29014, P14_29017, a2_29032, h4_29033, Value(5.0), Value(60.0), Value(0.8), a2_29032}; call(G.steam_2688, undefined, t58727, uint32_t(8)); });
if ((less(({ const Value t58728[] = {K_29014}; call(G.eve3_2639, undefined, t58728, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_29014, NM(94), SITE(36452))) * 2.2)), a2_29032))) > 0.0))) {
(void)({ const Value t58729 = T4_29016; ({ const Value t58730[] = {({ const Value t58731 = P14_29017; ({ const Value t58732[] = {a2_29032}; invoke(t58731, NM(76), SITE(36453), t58732, uint32_t(1)); }); }), ({ const Value t58733 = P14_29017; ({ const Value t58734[] = {h4_29033}; invoke(t58733, NM(198), SITE(36454), t58734, uint32_t(1)); }); }), Value(2.0), G.RED12_2623}; invoke(t58729, NM(180), SITE(36455), t58730, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t58735[] = {K_29014}; call(G.eve3_2639, undefined, t58735, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_29036 = Value(array());
{ double e_29037 = 0.0;
for (; (e_29037 < 90.0); (e_29037 = (e_29037 + 1.0))) {
(void)({ const Value t58737 = pts3_29036; ({ const Value t58738[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t58739 = T4_29016; ({ const Value t58740[] = {Value((100.0 + e_29037))}; invoke(t58739, NM(97), SITE(36456), t58740, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t58741 = T4_29016; ({ const Value t58742[] = {Value((200.0 + e_29037))}; invoke(t58741, NM(97), SITE(36457), t58742, uint32_t(1)); }); })), 2.4))))})}; invoke(t58737, NM(5), SITE(36458), t58738, uint32_t(1)); }); });
} }
(void)({ const Value t58743[] = {K_29014, P14_29017, pts3_29036, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t58744[] = {K_29014}; call(G.eve3_2639, undefined, t58744, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_1966, undefined, t58743, uint32_t(6)); });
}
}
double fl_29023 = (6.0 + (2.0 * num(({ const Value t58745[] = {Value(3.0), Value(9.0), Value((num(get(K_29014, NM(94), SITE(36459))) * 3.0))}; call(G.noise_30, undefined, t58745, uint32_t(3)); }))));
(void)({ const Value t58746 = P14_29017; ({ const Value t58747[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_29023 * 0.6))), Value((-60.0)), Value((58.0 + fl_29023))}), listed({Value((-57.6)), Value((58.0 + (fl_29023 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t58748 = K_29014; ({ const Value t58749[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t58748, NM(188), SITE(36460), t58749, uint32_t(2)); }); })}; invoke(t58746, NM(456), SITE(36461), t58747, uint32_t(2)); }); });
(void)({ const Value t58750 = P14_29017; ({ const Value t58751[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_29021, Value(1.4)}; invoke(t58750, NM(205), SITE(36462), t58751, uint32_t(3)); }); });
if (less(({ const Value t58752[] = {K_29014}; call(G.eve3_2639, undefined, t58752, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t58753[] = {K_29014, ({ const Value t58754 = P14_29017; ({ const Value t58755[] = {Value((-60.0))}; invoke(t58754, NM(76), SITE(36463), t58755, uint32_t(1)); }); }), ({ const Value t58756 = P14_29017; ({ const Value t58757[] = {Value(62.0)}; invoke(t58756, NM(198), SITE(36464), t58757, uint32_t(1)); }); }), Value((30.0 * num(get(P14_29017, NM(191), SITE(36465))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t58758[] = {K_29014}; call(G.eve3_2639, undefined, t58758, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t58753, uint32_t(6)); });
}
return undefined;
}
Value w3444(const Call& c) { (void)c;  return Value(f3444(c[0], c[1], c[2])); }
// farm 91352
Value f3455(Value K_29082, Value P14_29083, double x_29084, Value s2_29085, Value o_29086) { Globals& G = *now_; if (missing(o_29086)) o_29086 = Value(object()); 
Value f3_29087 = ({ const Value t58910[] = {K_29082}; call(G.near6_1913, undefined, t58910, uint32_t(1)); }); Value tile_29089 = ({ const Value t58911[] = {({ Value t58913 = G.TILE5_2731; element(t58913, ({ const Value t58912[] = {s2_29085, Value(3.0)}; call(G.mod2_2693, undefined, t58912, uint32_t(2)); })); })}; call(f3_29087, undefined, t58911, uint32_t(1)); }); Value wood4_29090 = ({ const Value t58914[] = {({ Value t58916 = G.WOOD2_2732; element(t58916, ({ const Value t58915[] = {add(s2_29085, Value(1.0)), Value(3.0)}; call(G.mod2_2693, undefined, t58915, uint32_t(2)); })); })}; call(f3_29087, undefined, t58914, uint32_t(1)); }); double w_29091 = 15.0;
(void)({ const Value t58917 = P14_29083; ({ const Value t58918[] = {Value((x_29084 - (w_29091 / 2.0))), Value(0.0), Value(w_29091), Value(3.4), ({ const Value t58919[] = {G.PLASTER3_2733}; call(f3_29087, undefined, t58919, uint32_t(1)); })}; invoke(t58917, NM(204), SITE(36554), t58918, uint32_t(5)); }); });
(void)({ const Value t58920[] = {K_29082, P14_29083, Value((x_29084 - (w_29091 * 0.44))), Value(0.7), Value((w_29091 * 0.42)), Value(1.9), Value(6.0), s2_29085, wood4_29090}; call(G.shoji_2735, undefined, t58920, uint32_t(9)); });
(void)({ const Value t58921[] = {K_29082, P14_29083, Value((x_29084 + (w_29091 * 0.04))), Value(0.7), Value((w_29091 * 0.26)), Value(1.9), Value(4.0), add(s2_29085, Value(1.0)), wood4_29090}; call(G.shoji_2735, undefined, t58921, uint32_t(9)); });
(void)({ const Value t58922 = P14_29083; ({ const Value t58923[] = {Value((x_29084 + (w_29091 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_29090}; invoke(t58922, NM(204), SITE(36555), t58923, uint32_t(5)); }); });
(void)({ const Value t58924 = P14_29083; ({ const Value t58925[] = {Value((x_29084 - (w_29091 / 2.0))), Value(0.0), Value(w_29091), Value(0.6), wood4_29090, Value(false)}; invoke(t58924, NM(204), SITE(36556), t58925, uint32_t(6)); }); });
(void)({ const Value t58926[] = {K_29082, P14_29083, Value(x_29084), Value(w_29091), Value(3.3), Value(2.2), tile_29089, made(SHAPE(544), {Value(1.3), TX(145), Value(false)})}; call(G.roof2_2648, undefined, t58926, uint32_t(8)); });
(void)({ const Value t58927 = P14_29083; ({ const Value t58928[] = {Value((x_29084 - (w_29091 * 0.27))), Value(4.9), Value((w_29091 * 0.54)), Value(1.7), ({ const Value t58929[] = {G.PLASTER3_2733}; call(f3_29087, undefined, t58929, uint32_t(1)); })}; invoke(t58927, NM(204), SITE(36557), t58928, uint32_t(5)); }); });
(void)({ const Value t58930[] = {K_29082, P14_29083, Value((x_29084 - (w_29091 * 0.22))), Value(5.2), Value((w_29091 * 0.44)), Value(1.1), Value(6.0), add(s2_29085, Value(2.0)), wood4_29090}; call(G.shoji_2735, undefined, t58930, uint32_t(9)); });
(void)({ const Value t58931[] = {K_29082, P14_29083, Value(x_29084), Value((w_29091 * 0.54)), Value(6.5), Value(2.4), tile_29089, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t58931, uint32_t(8)); });
(void)({ const Value t58932[] = {K_29082, P14_29083, Value((x_29084 + (w_29091 * 0.72))), Value(6.0), add(s2_29085, Value(1.0))}; call(G.storehouse_2742, undefined, t58932, uint32_t(5)); });
(void)({ const Value t58933 = P14_29083; ({ const Value t58934[] = {Value(((x_29084 - w_29091) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t58935[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_29087, undefined, t58935, uint32_t(1)); })}; invoke(t58933, NM(204), SITE(36558), t58934, uint32_t(5)); }); });
(void)({ const Value t58936 = P14_29083; ({ const Value t58937[] = {Value(((x_29084 - w_29091) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t58938[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_29087, undefined, t58938, uint32_t(1)); })}; invoke(t58936, NM(204), SITE(36559), t58937, uint32_t(5)); }); });
(void)({ const Value t58939 = P14_29083; ({ const Value t58940[] = {listed({listed({Value(((x_29084 - w_29091) - 3.6)), Value(3.1)}), listed({Value(((x_29084 - w_29091) - 3.0)), Value(4.2)}), listed({Value(((x_29084 - w_29091) + 5.0)), Value(4.4)}), listed({Value(((x_29084 - w_29091) + 5.6)), Value(3.1)})}), ({ const Value t58941[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_29087, undefined, t58941, uint32_t(1)); })}; invoke(t58939, NM(203), SITE(36560), t58940, uint32_t(2)); }); });
(void)({ const Value t58942[] = {K_29082, P14_29083, Value((x_29084 - (w_29091 * 0.56))), Value(4.4), TX(2213), ({ const Value t58943[] = {s2_29085, Value(6.0)}; call(G.mod2_2693, undefined, t58943, uint32_t(2)); })}; call(G.grow2_2680, undefined, t58942, uint32_t(6)); });
(void)({ const Value t58944[] = {K_29082, P14_29083, Value((x_29084 + (w_29091 * 1.24))), Value(5.4), TX(2111), ({ const Value t58945[] = {add(s2_29085, Value(2.0)), Value(6.0)}; call(G.mod2_2693, undefined, t58945, uint32_t(2)); })}; call(G.grow2_2680, undefined, t58944, uint32_t(6)); });
if (truthy(({ const Value t58950 = ({ const bool t58949 = !equal(get(o_29086, NM(1619), SITE(36561)), Value(false)); !t58949 ? Value(t58949) : ({ const Value t58946 = G.WHEN_2632; ({ const Value t58947[] = {({ const Value t58948[] = {K_29082}; call(G.dayOf2_2627, undefined, t58948, uint32_t(1)); })}; invoke(t58946, NM(1619), SITE(36562), t58947, uint32_t(1)); }); }); }); !truthy(t58950) ? t58950 : Value(less(f3456(5.0, s2_29085), Value(0.55), 0)); }))) {
(void)f3457(K_29082, P14_29083, (x_29084 - (w_29091 * 0.8)), 11.0, s2_29085);
}
return undefined;
}
// function 92237
Value w3464(const Call& c) { (void)c;   const Value x_29119 = c.fn->held_()[0]; const double e_29134 = num(c.fn->held_()[1]); const double h4_29128 = num(c.fn->held_()[2]); const double R3_29129 = num(c.fn->held_()[3]);  Value __29135 = c[0]; Value q2_29136 = c[1]; 
return listed({listed({Value(({ double t59034 = (num(x_29119) - e_29134); (t59034 + ((num(add(q2_29136, Value(1.0))) * e_29134) * 0.2)); })), Value((h4_29128 + (R3_29129 * 0.1)))}), listed({Value((({ double t59035 = (num(x_29119) - e_29134); (t59035 + ((num(add(q2_29136, Value(1.0))) * e_29134) * 0.2)); }) + 0.1)), Value((h4_29128 + (R3_29129 * 0.9)))})});
}
// big3 101883
bool f3847(Value n3_31583, Value d_31563) { 
return (({ double t63344 = std::fabs(num(element(element(d_31563, 0.0), n3_31583))); double t63345 = std::fabs(num(element(element(d_31563, 1.0), n3_31583))); Jmax(Jmax(t63344, t63345), std::fabs(num(element(element(d_31563, 2.0), n3_31583)))); }) > 1.5);
}
// function 102118
Value w3896(const Call& c) { (void)c;   const Value s2_31820 = c.fn->held_()[0];  const Value t64144 = listOf(c[0]); Value a2_31824 = element(t64144, 0.0); Value b_31825 = element(t64144, 1.0); Value i_31826 = c[1]; 
return listed({add(a2_31824, Value((truthy(a2_31824) ? 3.0 : 0.0))), add(b_31825, Value((less(i_31826, Value((num(lengthOf(s2_31820, SITE(40047))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 102318
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_31979 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1]; const Value E2_31755 = c.fn->held_()[2]; const double M6_31977 = num(c.fn->held_()[3]); const Value W6_31971 = c.fn->held_()[4]; const Value TOP12_31978 = c.fn->held_()[5]; const Value O2_31970 = c.fn->held_()[6]; Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_31972 = c.fn->held_()[8]; const Value roof4_31973 = c.fn->held_()[9]; const Value bay4_31974 = c.fn->held_()[10];  Value u_32023 = c[0]; 
Value z_32024 = add(back0_31979, Value((num(u_32023) * (num(len_31766) - num(back0_31979))))); const Value t64263 = listOf(f3924(z_32024, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32025 = element(t64263, 0.0); Value b_32026 = element(t64263, 1.0); Value pl_32027 = ({ const Value t64264[] = {get(E2_31755, NM(418), SITE(40103)), Value((num(z_32024) / num(len_31766)))}; call(G.line4_3155, undefined, t64264, uint32_t(2)); }); double d_32028 = Jmin(3.2, ((num(t_32025) - num(b_32026)) * 0.25)); Value l_32029 = Value(array());
{ double k_32031 = 0.0;
for (; (k_32031 <= M6_31977); (k_32031 = (k_32031 + 1.0))) {
{
Value y_32032 = add(b_32026, Value((({ double t64266 = ((num(t_32025) - d_32028) - num(b_32026)); (t64266 * k_32031); }) / M6_31977)));
(void)({ const Value t64267 = l_32029; ({ const Value t64268[] = {listed({f3923((num(f3920(y_32032, E2_31755)) * num(pl_32027)), y_32032, z_32024, E2_31755), y_32032, z_32024})}; invoke(t64267, NM(5), SITE(40104), t64268, uint32_t(1)); }); });
}
} }
Value we_32030 = element(element(l_32029, M6_31977), 0.0);
for (Walk t64269(TOP12_31978); t64269.next();) { Value q2_32033 = t64269.now();
(void)({ const Value t64270 = l_32029; ({ const Value t64271[] = {listed({Value((num(we_32030) * num(q2_32033))), Value((num(t_32025) - (d_32028 * Jpow(num(q2_32033), 5.0)))), z_32024})}; invoke(t64270, NM(5), SITE(40105), t64271, uint32_t(1)); }); });
}
return l_32029;
}
// function 102328
Value w3926(const Call& c) { (void)c;   const Value ring5_31981 = c.fn->held_()[0]; const Value n3_31982 = c.fn->held_()[1]; const Value m3_31983 = c.fn->held_()[2]; const double M6_31977 = num(c.fn->held_()[3]);  Value l_32034 = c[0]; Value i_32035 = c[1]; 
return ({ const Value t64272 = l_32034; ({ const Value t64273[] = {Value(function(w3927, "", 2, {ring5_31981, i_32035, n3_31982, l_32034, m3_31983, Value(M6_31977)}, 2))}; invoke(t64272, NM(41), SITE(40106), t64273, uint32_t(1)); }); });
}
// function 103490
Value w4053(const Call& c) { (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value P14_32629 = c.fn->held_()[1];   
return ({ Value t64999; t64999 = ({ const Value t65000 = q2_32623; const Value t65001 = get(t65000, NM(1703), SITE(40415)); if (t65001.none()) goto L64998; ({ const Value t65002[] = {P14_32629}; call(t65001, t65000, t65002, uint32_t(1)); }); }); L64998: t64999; });
}
// function 127057
Value w4153(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_33222 = c.fn->held_()[0];  Value p2_33241 = c[0]; 
return ({ const Value t66537[] = {p2_33241, Value(0.05), Value(less(hot3_33222, Value(0.7), 1))}; call(G.spud_3782, undefined, t66537, uint32_t(3)); });
}
// plane 127190
Value f4158(Value p_33266, Value s2_33267) { Globals& G = *now_; if (missing(s2_33267)) s2_33267 = Value(object()); 
(void)({ const Value t66616 = p_33266; ({ const Value t66617[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t66616, NM(281), SITE(41226), t66617, uint32_t(3)); }); });
(void)({ const Value t66618 = p_33266; ({ const Value t66619[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t66620 = p_33266; ({ const Value t66621[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(2426)}), listed({Value(0.42), TX(2488)}), listed({Value(0.5), G.NAVY_3779}), listed({Value(1.0), TX(2489)})}; invoke(t66620, NM(192), SITE(41227), t66621, uint32_t(8)); }); })}; invoke(t66618, NM(571), SITE(41228), t66619, uint32_t(2)); }); });
(void)({ const Value t66622 = p_33266; ({ const Value t66623[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_3779}; invoke(t66622, NM(571), SITE(41229), t66623, uint32_t(2)); }); });
(void)({ const Value t66624 = p_33266; ({ const Value t66625[] = {TX(2490), TX(2491), G.INK6_3773, Value(0.03)}; invoke(t66624, NM(755), SITE(41230), t66625, uint32_t(4)); }); });
(void)({ const Value t66626 = p_33266; ({ const Value t66627[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(2492), Value(0.04)}; invoke(t66626, NM(156), SITE(41231), t66627, uint32_t(3)); }); });
(void)({ const Value t66628 = p_33266; ({ const Value t66629[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(2492), Value(0.04)}; invoke(t66628, NM(156), SITE(41232), t66629, uint32_t(3)); }); });
if (truthy(get(s2_33267, NM(425), SITE(41233)))) {
(void)({ const Value t66630 = p_33266; ({ const Value t66631[] = {TX(2493), TX(2494), G.INK6_3773, Value(0.02)}; invoke(t66630, NM(755), SITE(41234), t66631, uint32_t(4)); }); });
}
if (!truthy(get(s2_33267, NM(240), SITE(41235)))) {
{
(void)({ const Value t66632 = p_33266; ({ const Value t66633[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t66634 = p_33266; ({ const Value t66635[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(2495)}), listed({Value(0.5), TX(2496)}), listed({Value(1.0), TX(2497)})}; invoke(t66634, NM(192), SITE(41236), t66635, uint32_t(7)); }); }), G.INK6_3773, Value(0.16)}; invoke(t66632, NM(97), SITE(41237), t66633, uint32_t(7)); }); });
(void)({ const Value t66636 = p_33266; ({ const Value t66637[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(197), G.INK6_3773, Value(0.05)}; invoke(t66636, NM(97), SITE(41238), t66637, uint32_t(7)); }); });
(void)({ const Value t66638 = p_33266; ({ const Value t66639[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(2403), Value(0.0)}; invoke(t66638, NM(97), SITE(41239), t66639, uint32_t(6)); }); });
{ double n3_33268 = 0.0;
for (; (n3_33268 < 5.0); (n3_33268 = (n3_33268 + 1.0))) {
(void)({ const Value t66641 = p_33266; ({ const Value t66642[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_33268 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_33268 * 0.24)))})}), TX(2498), Value(0.008)}; invoke(t66641, NM(156), SITE(41240), t66642, uint32_t(3)); }); });
} }
(void)({ const Value t66643 = p_33266; ({ const Value t66644[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(2423)}; invoke(t66643, NM(586), SITE(41241), t66644, uint32_t(5)); }); });
for (Walk t66645(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t66645.next();) { const Value t66646 = listOf(t66645.now()); Value a2_33269 = element(t66646, 0.0); Value b_33270 = element(t66646, 1.0); Value c2_33271 = element(t66646, 2.0);
(void)({ const Value t66647 = p_33266; ({ const Value t66648[] = {glue({TX(2499), Value((0.75 + ((num(a2_33269) * num(b_33270)) * 0.5))), TX(183), Value((num(c2_33271) * 0.3)), TX(183), Value((0.75 + ((num(a2_33269) * num(b_33270)) * 0.62))), TX(1501), c2_33271, TX(183), Value((0.75 + ((num(a2_33269) * num(b_33270)) * 0.7))), TX(183), Value((num(c2_33271) - 0.08)), TX(183), Value((0.75 + ((num(a2_33269) * num(b_33270)) * 0.62))), TX(1501), Value((num(c2_33271) * 0.4)), TX(183), Value((0.75 + ((num(a2_33269) * num(b_33270)) * 0.45))), TX(2500)}), TX(2403), G.INK6_3773, Value(0.008)}; invoke(t66647, NM(755), SITE(41242), t66648, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t66649 = p_33266; ({ const Value t66650[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(2440)}; invoke(t66649, NM(571), SITE(41243), t66650, uint32_t(2)); }); });
for (Walk t66651(listed({listed({Value(0.4), TX(2443)}), listed({Value(0.75), TX(2501)}), listed({Value(1.05), TX(2502)}), listed({Value(0.95), TX(2477)})})); t66651.next();) { const Value t66652 = listOf(t66651.now()); Value y_33272 = element(t66652, 0.0); Value c2_33273 = element(t66652, 1.0);
(void)({ const Value t66653 = p_33266; ({ const Value t66654[] = {glue({TX(2503), y_33272, TX(2504)}), Value(0.0), c2_33273, Value(0.022)}; invoke(t66653, NM(755), SITE(41244), t66654, uint32_t(4)); }); });
}
}
}
(void)({ const Value t66655 = p_33266; ({ const Value t66656[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(2496)}; invoke(t66655, NM(571), SITE(41245), t66656, uint32_t(2)); }); });
(void)({ const Value t66657 = p_33266; ({ const Value t66658[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(2495)}; invoke(t66657, NM(571), SITE(41246), t66658, uint32_t(2)); }); });
(void)({ const Value t66659 = p_33266; ({ const Value t66660[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(2505), Value(0.0)}; invoke(t66659, NM(80), SITE(41247), t66660, uint32_t(5)); }); });
(void)({ const Value t66661 = p_33266; ({ const Value t66662[] = {TX(2506), Value((-5.3)), Value(0.72), Value(0.42), TX(2507)}; invoke(t66661, NM(93), SITE(41248), t66662, uint32_t(5)); }); });
(void)({ const Value t66663 = p_33266; ({ const Value t66664[] = {TX(2508), Value((-3.2)), Value(1.24), Value(0.12), TX(2505)}; invoke(t66663, NM(93), SITE(41249), t66664, uint32_t(5)); }); });
return undefined;
}
Value w4158(const Call& c) { (void)c;  return Value(f4158(c[0], c[1])); }
// function 131701
Value w4210(const Call& c) { (void)c;     Value e_33645 = c[0]; 
return Value((num(get(e_33645, NM(0), SITE(41717))) - 0.02));
}
// safety 139449
Value f4357(Value s2_34217, Value c2_34218, Value place6_34219, Box* needs2_33861, Box* par_33860, Value K_33823, Box* sec6_33859, Box* GEAR2_33827) { 
Value l_34220 = ({ const Value t68686[] = {s2_34217, ({ Obj* t68687 = object(4); copyInto(t68687, c2_34218); t68687->put(NM(78), place6_34219); t68687->put(NM(1824), get(c2_34218, NM(1824), SITE(42900))); t68687->put(NM(1802), Value(array())); Value{t68687}; }), ({ const Value t68688[] = {place6_34219}; call(par_33860->v, undefined, t68688, uint32_t(1)); }), ({ const Value t68689 = K_33823; ({ const Value t68690[] = {place6_34219}; invoke(t68689, NM(1871), SITE(42901), t68690, uint32_t(1)); }); })}; call(needs2_33861->v, undefined, t68686, uint32_t(4)); });
return (truthy(lengthOf(l_34220, SITE(42904))) ? glue({TX(2774), ({ const Value t68691[] = {({ const Value t68692[] = {place6_34219}; call(par_33860->v, undefined, t68692, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68691, uint32_t(1)); }), TX(2775), ({ const Value t68695 = ({ const Value t68693 = l_34220; ({ const Value t68694[] = {Value(function(w4358, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_33827), 0)}, 2))}; invoke(t68693, NM(41), SITE(42902), t68694, uint32_t(1)); }); }); ({ const Value t68696[] = {TX(2677)}; invoke(t68695, NM(42), SITE(42903), t68696, uint32_t(1)); }); }), TX(2621)}) : TX(26));
}
// function 142254
Value w4564(const Call& c) { (void)c;     Value x_34947 = c[0]; Value y_34948 = c[1]; 
return Value(({ double t71539 = f4384(x_34947, undefined, undefined); (t71539 - f4384(y_34948, undefined, undefined)); }));
}
// function 142258
Value w4574(const Call& c) { (void)c;     Value x_34962 = c[0]; Value y_34963 = c[1]; 
return Value(({ const double t71590 = ({ bool t71588 = !!truthy(get(x_34962, NM(820), SITE(45683))); (double(t71588) - double(!!truthy(get(y_34963, NM(820), SITE(45684))))); }); truthy(t71590) ? t71590 : ({ Value t71589 = get(y_34963, NM(2022), SITE(45685)); (num(t71589) - num(get(x_34962, NM(2022), SITE(45686)))); }); }));
}
// function 144172
Value w4722(const Call& c) { (void)c;   const Value t_35490 = c.fn->held_()[0];  Value q2_35498 = c[0]; 
return Value((less(t_35490, q2_35498, 0) ? 0.0 : std::exp(((-(num(t_35490) - num(q2_35498))) * 14.0))));
}
// outBelow 144179
Value f4725(Value c2_35501, Value what_35502, Value ACTS2_35503) { Globals& G = *now_; 
const Value t72742 = c2_35501; needObject(t72742); Value G14_35504 = get(t72742, NM(398), SITE(46445)); Value i1_35505 = ({ const Value t72743 = get(c2_35501, NM(2057), SITE(46446)); !t72743.none() ? t72743 : get(G14_35504, NM(78), SITE(46447)); }); Value i2_35506 = ({ const Value t72744 = get(c2_35501, NM(2058), SITE(46448)); !t72744.none() ? t72744 : get(G14_35504, NM(78), SITE(46449)); }); bool swap3_35507 = equal(what_35502, TX(2562)); double H5_35508 = ({ Value t72747 = element(({ const Value t72745[] = {i1_35505}; call(G.engineSize_3728, undefined, t72745, uint32_t(1)); }), 1.0); Jmax(num(t72747), num((swap3_35507 ? element(({ const Value t72746[] = {i2_35506}; call(G.engineSize_3728, undefined, t72746, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_35509 = ({ const Value t72748[] = {G14_35504, Value(H5_35508)}; call(G.highFor_4420, undefined, t72748, uint32_t(2)); }); Value X_35510 = get(G14_35504, NM(1805), SITE(46450)); Value y02_35511 = add(up6_35509, Value(0.2)); double y12_35512 = 0.18; double end_35513 = (num(get(G14_35504, NM(509), SITE(46451))) - 0.62); double mx_35514 = ((num(get(G14_35504, NM(509), SITE(46452))) - 0.62) - 0.86); Value a2_35515 = (swap3_35507 ? ({ const Value t72749 = ACTS2_35503; ({ const Value t72750[] = {({ Obj* t72751 = object(2); copyInto(t72751, c2_35501); t72751->put(NM(877), TX(2701)); Value{t72751}; })}; invoke(t72749, NM(2059), SITE(46453), t72750, uint32_t(1)); }); }) : null); double T1_35516 = (swap3_35507 ? 3.75 : 9.0);
Value at11_35517 = Value(function(w4726, "at11", 1, {Value(T1_35516), y02_35511, Value(y12_35512), Value(swap3_35507), X_35510, Value(end_35513), c2_35501, Value(mx_35514), up6_35509, i1_35505, i2_35506}, 2));
if (!swap3_35507) {
return made(SHAPE(762), {TX(1091), listed({add(get(G14_35504, NM(509), SITE(46454)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t72752 = get(c2_35501, NM(1322), SITE(46455)); truthy(t72752) ? t72752 : get(c2_35501, NM(877), SITE(46456)); }), TX(1091)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3649), Value(0.0), Value(0.5), Value(4.4)})}), at11_35517});
}
return ({ Obj* t72753 = object(6); copyInto(t72753, a2_35515); t72753->put(NM(2051), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t72753->put(NM(205), ({ const Value t72754 = get(a2_35515, NM(205), SITE(46457)); ({ const Value t72755[] = {Value(function(w4730, "", 1, {c2_35501}, 2))}; invoke(t72754, NM(41), SITE(46458), t72755, uint32_t(1)); }); })); t72753->put(NM(288), Value(function(w4731, "view", 1, {G14_35504, a2_35515}, 2))); t72753->put(NM(2049), ({ const Value t72756 = get(a2_35515, NM(2049), SITE(46459)); ({ const Value t72757[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t72756, NM(4), SITE(46460), t72757, uint32_t(1)); }); })); t72753->put(NM(6), Value(function(w4733, "at", 1, {at11_35517, a2_35515, c2_35501, Value(T1_35516), y02_35511, Value(y12_35512), Value(swap3_35507), X_35510, Value(end_35513), Value(mx_35514), up6_35509, i1_35505, i2_35506}, 2))); Value{t72753}; });
}
// put5 144239
Value f4735(Value id_35547, double x_35548, double y_35549, Value on13_35550, Value more7_35551, Value W6_35544) { Globals& G = *now_; 
const Value t72812 = listOf(({ const Value t72811 = ({ const Value t72810 = ({ Value t72803; t72803 = ({ const Value t72804 = more7_35551; if (t72804.none()) goto L72802; get(t72804, NM(148), SITE(46481)); }); L72802: t72803; }); truthy(t72810) ? t72810 : ({ Value t72809 = G.SIZE5_4426; element(t72809, ({ const Value t72808 = ({ Value t72806; t72806 = ({ const Value t72807 = more7_35551; if (t72807.none()) goto L72805; get(t72807, NM(2026), SITE(46482)); }); L72805: t72806; }); truthy(t72808) ? t72808 : id_35547; })); }); }); truthy(t72811) ? t72811 : listed({Value(0.3), Value(0.3)}); })); Value w_35552 = element(t72812, 0.0); Value h5_35553 = element(t72812, 1.0);
(void)({ const Value t72813 = W6_35544; ({ const Value t72814[] = {({ Obj* t72815 = object(7); t72815->put(NM(1), id_35547); t72815->put(NM(0), Value(x_35548)); t72815->put(NM(33), Value(y_35549)); t72815->put(NM(32), w_35552); t72815->put(NM(155), h5_35553); t72815->put(NM(171), on13_35550); copyInto(t72815, more7_35551); Value{t72815}; })}; invoke(t72813, NM(5), SITE(46483), t72814, uint32_t(1)); }); });
return undefined;
}
// function 144552
Value w4755(const Call& c) { (void)c;   const Value p2_35628 = c.fn->held_()[0];  const Value t73024 = listOf(c[0]); Value a2_35629 = element(t73024, 0.0); Value w2_35630 = element(t73024, 1.0); Value h5_35631 = element(t73024, 2.0); Value q3_35632 = element(t73024, 3.0); Value n3_35633 = c[1]; 
(void)({ const Value t73025 = p2_35628; ({ const Value t73026[] = {a2_35629, Value(0.0), w2_35630, h5_35631, TX(3719), TX(3720), Value(0.02)}; invoke(t73025, NM(97), SITE(46596), t73026, uint32_t(7)); }); });
(void)({ const Value t73027 = p2_35628; ({ const Value t73028[] = {add(a2_35629, Value(0.008)), Value(0.006), Value((num(w2_35630) - 0.016)), Value((num(h5_35631) * (0.35 + (0.1 * Jmod((num(n3_35633) * 3.0), 5.0))))), element(listed({TX(3721), TX(3547), TX(3455), TX(3722), TX(3723), TX(3721), TX(3724)}), n3_35633), Value(0.0)}; invoke(t73027, NM(97), SITE(46597), t73028, uint32_t(6)); }); });
(void)({ const Value t73029 = p2_35628; ({ const Value t73030[] = {Value((num(a2_35629) - 0.004)), Value((num(h5_35631) - 0.015)), add(w2_35630, Value(0.008)), Value(0.022), ({ Value t73031 = listed({TX(2396), TX(2404), TX(2398)}); element(t73031, Jmod(num(n3_35633), 3.0)); })}; invoke(t73029, NM(97), SITE(46598), t73030, uint32_t(5)); }); });
(void)({ const Value t73032 = p2_35628; ({ const Value t73033[] = {add(a2_35629, Value(0.012)), Value((num(h5_35631) * 0.3)), Value((num(w2_35630) - 0.024)), Value(0.042), TX(3708), Value(0.0)}; invoke(t73032, NM(97), SITE(46599), t73033, uint32_t(6)); }); });
(void)({ const Value t73034 = p2_35628; ({ const Value t73035[] = {q3_35632, add(a2_35629, Value((num(w2_35630) / 2.0))), Value(((num(h5_35631) * 0.3) + 0.01)), Value(0.026), TX(3710)}; invoke(t73034, NM(93), SITE(46600), t73035, uint32_t(5)); }); });
return undefined;
}
// function 145012
Value w4795(const Call& c) { (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p2_35737 = c[0]; 
return ({ const Value t73329 = p2_35737; ({ const Value t73330[] = {Value(0.62), Value(0.975), Value(function(w4796, "", 1, {t_35721}, 2))}; invoke(t73329, NM(404), SITE(46756), t73330, uint32_t(3)); }); });
}
// function 145431
Value w4827(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35897 = c[0]; 
(void)({ const Value t73715 = p2_35897; ({ const Value t73716[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t73717[] = {get(D9_35843, NM(1025), SITE(46977))}; call(dim6_35845, undefined, t73717, uint32_t(1)); })}; invoke(t73715, NM(97), SITE(46978), t73716, uint32_t(5)); }); });
(void)({ const Value t73718 = p2_35897; ({ const Value t73719[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t73720[] = {get(D9_35843, NM(1025), SITE(46979))}; call(dim6_35845, undefined, t73720, uint32_t(1)); })}; invoke(t73718, NM(97), SITE(46980), t73719, uint32_t(5)); }); });
return undefined;
}
// plan7 145838
Value f4855(Value i_35966, Value wide3_35967, Value G14_35968, Value q2_35969) { Globals& G = *now_; if (missing(wide3_35967)) wide3_35967 = Value(0.0); if (missing(q2_35969)) q2_35969 = Value(object()); 
if (truthy(({ const Value t74082 = G14_35968; !truthy(t74082) ? t74082 : Value(!truthy(({ const Value t74081[] = {G14_35968}; call(G.fits2_4524, undefined, t74081, uint32_t(1)); }))); }))) {
return f4811(i_35966, wide3_35967, G14_35968, made(SHAPE(788), {TX(3796)}));
}
Value H5_35970 = ({ const Value t74083 = get(q2_35969, NM(420), SITE(47114)); truthy(t74083) ? t74083 : G.NONE5_4526; }); Value A3_35971 = element(G.ART_1119, i_35966); double c2_35972 = (num(({ Value t74084 = get(A3_35971, NM(509), SITE(47115)); add(t74084, get(A3_35971, NM(507), SITE(47116))); })) / 2.0); double h4_35973 = ({ double t74085 = G.HALF6_4523; Jmax(t74085, (num(lengthOf(A3_35971, SITE(47117))) / 2.0)); }); double l_35974 = ((c2_35972 - h4_35973) - 0.22); double r_35975 = ((c2_35972 + h4_35973) + 0.2); Value W6_35976 = Value(array()); Value bench2_35978 = ({ const Value t74086[] = {H5_35970, TX(1669)}; call(G.has7_4528, undefined, t74086, uint32_t(2)); });
(void)f4856(TX(1669), (l_35974 - 1.62), 0.0, TX(3488), made(SHAPE(184), {(truthy(bench2_35978) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_4515, NM(2082), SITE(47118)))}), W6_35976);
double top2_35979 = (truthy(bench2_35978) ? 0.88 : 0.8);
if (truthy(bench2_35978)) {
(void)f4856(TX(3490), (l_35974 - 0.5), 0.88, TX(1669), undefined, W6_35976);
}
(void)f4856(TX(3491), (l_35974 - 1.56), top2_35979, TX(1669), undefined, W6_35976);
(void)f4856(TX(3892), (l_35974 - 1.14), top2_35979, TX(1669), made(SHAPE(184), {listed({Value(0.3), Value(0.06)})}), W6_35976);
(void)f4856(TX(1062), (l_35974 - 0.74), top2_35979, TX(1669), made(SHAPE(184), {listed({Value(0.16), Value(0.09)})}), W6_35976);
(void)f4856(TX(3893), (l_35974 - 1.6), 1.24, TX(1059), made(SHAPE(184), {listed({Value(1.25), Value(0.78)})}), W6_35976);
(void)f4856(TX(3495), (c2_35972 - 2.0), 1.4, TX(1059), made(SHAPE(184), {listed({Value(0.92), Value(0.72)})}), W6_35976);
(void)f4856(TX(3496), (c2_35972 - 0.94), 1.42, TX(1059), made(SHAPE(184), {listed({Value(0.4), Value(0.59)})}), W6_35976);
(void)f4856(TX(622), (c2_35972 - 0.34), 1.9, TX(1059), made(SHAPE(184), {listed({Value(1.7), Value(0.03)})}), W6_35976);
(void)({ const Value t74089 = ({ const Value t74087 = get(H5_35970, NM(1326), SITE(47119)); ({ const Value t74088[] = {Value((-2.0))}; invoke(t74087, NM(187), SITE(47120), t74088, uint32_t(1)); }); }); ({ const Value t74090[] = {Value(function(w4857, "", 2, {Value(c2_35972), W6_35976}, 2))}; invoke(t74089, NM(12), SITE(47121), t74090, uint32_t(1)); }); });
{ double n3_35989 = 0.0;
for (; ({ double t74092 = n3_35989; (t74092 < Jmin(5.0, num(get(H5_35970, NM(1902), SITE(47122))))); }); (n3_35989 = (n3_35989 + 1.0))) {
(void)({ Value t74093 = add(TX(606), Value(n3_35989)); double t74094 = ((c2_35972 + 1.12) - (n3_35989 * 0.15)); f4856(t74093, t74094, 1.93, TX(622), made(SHAPE(184), {listed({Value(0.13), Value(0.24)})}), W6_35976); });
} }
(void)f4856(TX(3504), (c2_35972 - 0.34), 1.36, TX(1059), made(SHAPE(184), {listed({Value(1.7), Value(0.03)})}), W6_35976);
(void)f4856(TX(3894), (c2_35972 - 0.3), 1.39, TX(3504), made(SHAPE(184), {listed({Value(0.62), Value(0.2)})}), W6_35976);
if (truthy(get(get(H5_35970, NM(57), SITE(47123)), NM(1015), SITE(47124)))) {
(void)f4856(TX(2510), (c2_35972 + 0.42), 1.39, TX(3504), made(SHAPE(184), {listed({Value(0.3), Value(0.26)})}), W6_35976);
}
(void)f4856(TX(3655), (c2_35972 + 0.8), 1.39, TX(3504), made(SHAPE(184), {listed({Value(0.46), Value(0.15)})}), W6_35976);
(void)f4856(TX(3895), (c2_35972 + 1.52), 1.72, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.24)})}), W6_35976);
if (truthy(get(H5_35970, NM(980), SITE(47125)))) {
(void)f4856(TX(2568), (c2_35972 + 1.56), 1.2, TX(1059), made(SHAPE(184), {listed({Value(0.3), Value(0.4)})}), W6_35976);
}
(void)f4856(TX(3896), (r_35975 + 0.04), 0.0, TX(3488), undefined, W6_35976);
(void)f4856(TX(3897), (r_35975 + 0.1), 0.85, TX(3896), made(SHAPE(184), {listed({Value(0.2), Value(0.26)})}), W6_35976);
(void)f4856(TX(3898), (r_35975 + 0.14), 1.42, TX(1059), undefined, W6_35976);
(void)f4856(TX(619), (r_35975 + 0.76), 0.0, TX(3488), undefined, W6_35976);
(void)f4856(TX(3899), (r_35975 + 0.92), 2.24, TX(1059), made(SHAPE(184), {listed({Value(0.14), Value(0.06)})}), W6_35976);
if (truthy(get(get(H5_35970, NM(57), SITE(47126)), NM(2083), SITE(47127)))) {
(void)f4856(TX(2800), (r_35975 + 0.8), 1.44, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.32)})}), W6_35976);
}
if (truthy(lengthOf(get(H5_35970, NM(1860), SITE(47128)), SITE(47129)))) {
(void)f4856(TX(16), (r_35975 + 1.38), 0.0, TX(3488), made(SHAPE(747), {TX(3900)}), W6_35976);
} else {
if (truthy(({ const Value t74095[] = {H5_35970, TX(3610)}; call(G.has7_4528, undefined, t74095, uint32_t(2)); }))) {
(void)f4856(TX(3610), (r_35975 + 1.42), 0.0, TX(3488), undefined, W6_35976);
} else {
(void)f4856(TX(3901), (r_35975 + 1.42), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.5), Value(0.9)})}), W6_35976);
}
}
(void)f4856(TX(893), (r_35975 + 1.46), 1.06, TX(1059), made(SHAPE(184), {listed({Value(0.56), Value(1.1)})}), W6_35976);
if (less(wide3_35967, Value(0.9), 1)) {
(void)f4856(TX(1106), (l_35974 - 2.12), 0.0, TX(3488), undefined, W6_35976);
}
if (truthy(({ const Value t74098 = ({ const bool t74097 = less(wide3_35967, Value(0.75), 1); !t74097 ? Value(t74097) : ({ const Value t74096[] = {H5_35970, TX(3610)}; call(G.has7_4528, undefined, t74096, uint32_t(2)); }); }); !truthy(t74098) ? t74098 : lengthOf(get(H5_35970, NM(1860), SITE(47130)), SITE(47131)); }))) {
(void)f4856(TX(3610), (r_35975 + 2.3), 0.0, TX(3488), undefined, W6_35976);
}
if (truthy(({ const Value t74099[] = {H5_35970, TX(3902)}; call(G.has7_4528, undefined, t74099, uint32_t(2)); }))) {
(void)f4856(TX(3489), (l_35974 - 1.42), 0.155, TX(1669), undefined, W6_35976);
}
return made(SHAPE(789), {W6_35976, ({ const Value t74100 = global(NM(2), SITE(47132)); ({ const Value t74101[] = {({ const Value t74102 = W6_35976; ({ const Value t74103[] = {Value(function(w4858, "", 1, {}, 2))}; invoke(t74102, NM(41), SITE(47133), t74103, uint32_t(1)); }); })}; invoke(t74100, NM(1053), SITE(47134), t74101, uint32_t(1)); }); }), Value(l_35974), Value(r_35975), Value(c2_35972), Value((l_35974 - 0.62)), Value((l_35974 - 0.06)), H5_35970, Value(top2_35979), Value((c2_35972 + 0.15)), Value((r_35975 + 0.34)), Value(1.0)});
}
Value w4855(const Call& c) { (void)c;  return Value(f4855(c[0], c[1], c[2], c[3])); }
// sh2 146196
Value f4871(Value p2_36047) { 
(void)({ const Value t74357 = p2_36047; ({ const Value t74358[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3949)}; invoke(t74357, NM(97), SITE(47286), t74358, uint32_t(5)); }); });
for (Walk t74359(listed({Value(0.12), Value(1.52)})); t74359.next();) { Value a2_36048 = t74359.now();
{
(void)({ const Value t74360 = p2_36047; ({ const Value t74361[] = {listed({listed({a2_36048, Value(0.0)}), listed({a2_36048, Value((-0.14))})}), TX(2404), Value(0.016)}; invoke(t74360, NM(156), SITE(47287), t74361, uint32_t(3)); }); });
(void)({ const Value t74362 = p2_36047; ({ const Value t74363[] = {listed({listed({a2_36048, Value((-0.13))}), listed({add(a2_36048, Value(0.1)), Value(0.0)})}), TX(2404), Value(0.01)}; invoke(t74362, NM(156), SITE(47288), t74363, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0])); }
// function 146597
Value w4923(const Call& c) { (void)c;     Value p2_36142 = c[0]; 
(void)({ const Value t74679 = p2_36142; ({ const Value t74680[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4041)}; invoke(t74679, NM(97), SITE(47468), t74680, uint32_t(5)); }); });
(void)({ const Value t74681 = p2_36142; ({ const Value t74682[] = {TX(4042), Value(0.08), Value(0.055), Value(0.034), TX(3778)}; invoke(t74681, NM(93), SITE(47469), t74682, uint32_t(5)); }); });
(void)({ const Value t74683 = p2_36142; ({ const Value t74684[] = {TX(4043), Value(0.08), Value(0.03), Value(0.014), TX(3956)}; invoke(t74683, NM(93), SITE(47470), t74684, uint32_t(5)); }); });
(void)({ const Value t74685 = p2_36142; ({ const Value t74686[] = {TX(4044), Value(0.08), Value(0.01), Value(0.014), TX(3956)}; invoke(t74685, NM(93), SITE(47471), t74686, uint32_t(5)); }); });
return undefined;
}
// function 146621
Value w4927(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p4_36152 = c[0]; 
return ({ const Value t74708[] = {p4_36152, made(SHAPE(687), {t_36130})}; call(G.mouse_3760, undefined, t74708, uint32_t(2)); });
}
// function 147493
Value w4986(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36319 = c.fn->held_()[0];  Value p2_36326 = c[0]; 
(void)({ const Value t75212 = p2_36326; ({ const Value t75213[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t75212, NM(97), SITE(47739), t75213, uint32_t(7)); }); });
(void)({ const Value t75214 = l_36319; ({ const Value t75215[] = {Value(function(w4987, "", 2, {p2_36326}, 2))}; invoke(t75214, NM(12), SITE(47740), t75215, uint32_t(1)); }); });
(void)({ const Value t75216 = p2_36326; ({ const Value t75217[] = {Value(0.095), Value(0.05), Value(0.02), TX(3853), G.INK14_4563, Value(0.004)}; invoke(t75216, NM(80), SITE(47741), t75217, uint32_t(6)); }); });
return undefined;
}
// function 147752
Value w5064(const Call& c) { (void)c;     Value p3_36575 = c[0]; 
return ({ const Value t75570 = p3_36575; ({ const Value t75571[] = {Value(0.0), Value(0.28), Value(function(w5065, "", 1, {}, 2))}; invoke(t75570, NM(404), SITE(48010), t75571, uint32_t(3)); }); });
}
// small8 148230
Value f5164(Value c2_36966, Value what_36967) { Globals& G = *now_; 
const Value t76317 = c2_36966; needObject(t76317); Value G14_36968 = get(t76317, NM(398), SITE(48478)); Value ex_36969 = get(G14_36968, NM(1805), SITE(48479)); double y_36970 = 0.42; Value mx_36971 = add(ex_36969, Value(0.62)); bool big3_36972 = equal(what_36967, TX(1091)); Value part_36973 = element(made(SHAPE(881), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_36967);
return made(SHAPE(758), {what_36967, listed({add(ex_36969, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_36966, NM(877), SITE(48480)), ((big3_36972 && equal(get(c2_36966, NM(877), SITE(48481)), TX(2705))) ? TX(4224) : what_36967)})}), ({ Arr* t76318 = array(3); spread(t76318, ({ const Value t76319[] = {({ const Value t76320[] = {Value(0.02), Value(0.9)}; call(G.backs2_4400, undefined, t76320, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76319, uint32_t(2)); })); spread(t76318, (equal(what_36967, TX(3640)) ? listed({listed({Value(1.0), TX(4218), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t76318, (big3_36972 ? listed({listed({Value(2.13), TX(3649), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t76321[] = {({ const Value t76322[] = {Value(3.62), Value(4.6)}; call(G.backs2_4400, undefined, t76322, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76321, uint32_t(2)); }))); Value{t76318}; }), Value(function(w5165, "at", 1, {Value(big3_36972), c2_36966, mx_36971, ex_36969, Value(y_36970), what_36967, G14_36968}, 0))});
}
// function 149513
Value w5253(const Call& c) { (void)c;   const Value st4_37322 = c.fn->held_()[0]; const Value q2_37324 = c.fn->held_()[1]; const Value id_37323 = c.fn->held_()[2];   
return ({ const bool t76906 = equal(get(st4_37322, NM(1904), SITE(48814)), q2_37324); !t76906 ? Value(t76906) : f5252(0.0, id_37323, st4_37322, q2_37324); });
}
// function 156088
Value w5364(const Call& c) { (void)c;   const Value d_37784 = c.fn->held_()[0];  Value r_37791 = c[0]; Value k_37792 = c[1]; 
return Value((((num(element(get(d_37784, NM(29), SITE(49520)), k_37792)) * num(r_37791)) * M_PI) / 30000.0));
}
// send 158493
Value w5433(const Call& c) { Globals& G = *now_; (void)c;     Value k_38019 = c[0]; Value v_38020 = c[1]; 
return ({ const Value t79253 = G.host3_4947; ({ const Value t79254[] = {TX(2552), made(SHAPE(946), {k_38019, v_38020})}; invoke(t79253, NM(2174), SITE(51259), t79254, uint32_t(2)); }); });
}
// function 85
Value w5461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38052 = c[0]; 
return ({ const Value t79388 = self; ({ const Value t79389[] = {TX(4615), t_38052}; invoke(t79388, NM(2315), SITE(51372), t79389, uint32_t(2)); }); });
}
// function 272
Value w5492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t79674 = false; set(self, NM(891), Value(t79674), SITE(51654)); t79674; });
return undefined;
}
// road 840
Value w5553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38354 = c[0]; 
(void)({ const Value t80207 = K_38354; set(self, NM(956), t80207, SITE(52060)); t80207; });
Value q2_38355 = ({ const Value t80208[] = {Value(std::fabs(num(get(K_38354, NM(141), SITE(52061))))), Value(6.0), Value(26.0)}; call(G.ease_28, undefined, t80208, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52062))) || less(q2_38355, Value(0.02), 0))) {
return undefined;
}
const Value t80209 = K_38354; needObject(t80209); Value c2_38356 = get(t80209, NM(99), SITE(52063)); Value PX_38357 = get(t80209, NM(260), SITE(52064)); Value PY_38358 = get(t80209, NM(261), SITE(52065)); Value world_38359 = get(t80209, NM(90), SITE(52066)); Value X02_38360 = get(t80209, NM(88), SITE(52067)); Value X12_38361 = get(t80209, NM(89), SITE(52068)); Value css11_38362 = get(t80209, NM(188), SITE(52069)); Value mixc12_38363 = get(t80209, NM(189), SITE(52070)); Value L2_38364 = get(t80209, NM(190), SITE(52071)); Value s0_38365 = get(t80209, NM(81), SITE(52072)); double sm_38366 = (std::fabs(num(get(K_38354, NM(141), SITE(52073)))) * 0.034); Value q0_38367 = ({ const Value t80210 = world_38359; ({ const Value t80211[] = {s0_38365}; invoke(t80210, NM(87), SITE(52074), t80211, uint32_t(1)); }); }); Value Z5_38368 = ({ const Value t80212 = G.STREAKS_67; ({ const Value t80213[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t80216 = ({ const Value t80214[] = {q0_38367, Value(1.0)}; call(G.lanesOf_44, undefined, t80214, uint32_t(2)); }); add(t80216, ({ const Value t80215[] = {q0_38367, Value((-1.0))}; call(G.lanesOf_44, undefined, t80215, uint32_t(2)); })); }))))))}; invoke(t80212, NM(187), SITE(52075), t80213, uint32_t(2)); }); });
for (Walk t80217(listed({Value(0.0), Value(1.0)})); t80217.next();) { Value two6_38369 = t80217.now();
{
(void)({ const Value t80218 = c2_38356; invoke(t80218, NM(132), SITE(52076), nullptr, uint32_t(0)); });
{ Value e_38370 = two6_38369;
for (; ({ Value t80220 = e_38370; less(t80220, lengthOf(Z5_38368, SITE(52077)), 0); }); (void)(e_38370 = add(e_38370, Value(2.0)))) {
{
const Value t80221 = listOf(element(Z5_38368, e_38370)); Value lane3_38371 = element(t80221, 0.0); Value side7_38372 = element(t80221, 1.0); double gap3_38373 = (9.0 + (3.0 * num(e_38370))); Value n__38374 = ({ const Value t80222[] = {q0_38367, Value(1.0)}; call(G.lanesOf_44, undefined, t80222, uint32_t(2)); });
{ double i_38375 = std::floor(((num(X02_38360) - 4.0) / gap3_38373));
for (; ({ double t80224 = (i_38375 * gap3_38373); less(Value(t80224), add(X12_38361, Value(4.0)), 0); }); (i_38375 = (i_38375 + 1.0))) {
{
Value r_38376 = ({ const Value t80225[] = {get(world_38359, NM(72), SITE(52078)), add(Value(1500.0), e_38370), Value(i_38375)}; call(G.hash_29, undefined, t80225, uint32_t(3)); });
if (less(r_38376, Value(0.72), 1)) {
continue;
}
double X_38377 = (({ double t80226 = i_38375; (t80226 + (num(r_38376) / 0.72)); }) * gap3_38373); Value z_38378 = ({ const Value t80227[] = {({ const Value t80228 = world_38359; ({ const Value t80229[] = {Value(X_38377)}; invoke(t80228, NM(87), SITE(52079), t80229, uint32_t(1)); }); }), lane3_38371, side7_38372, n__38374}; call(G.streak_68, undefined, t80227, uint32_t(4)); }); double l_38379 = (0.25 + (sm_38366 * (0.6 + (0.72 * num(({ const Value t80230[] = {get(world_38359, NM(72), SITE(52080)), add(Value(1510.0), e_38370), Value(i_38375)}; call(G.hash_29, undefined, t80230, uint32_t(3)); })))))); Value a2_38380 = ({ const Value t80231[] = {Value((X_38377 - l_38379)), z_38378}; call(PX_38357, undefined, t80231, uint32_t(2)); }); Value b_38381 = ({ const Value t80232[] = {Value((X_38377 + l_38379)), z_38378}; call(PX_38357, undefined, t80232, uint32_t(2)); });
if ((less(b_38381, get(get(K_38354, NM(204), SITE(52081)), NM(0), SITE(52082)), 0) || less(a2_38380, get(K_38354, NM(264), SITE(52083)), 1))) {
continue;
}
(void)({ const Value t80233 = c2_38356; ({ const Value t80234[] = {a2_38380, ({ const Value t80235[] = {({ const Value t80236 = world_38359; ({ const Value t80237[] = {Value((X_38377 - l_38379))}; invoke(t80236, NM(338), SITE(52084), t80237, uint32_t(1)); }); }), z_38378}; call(PY_38358, undefined, t80235, uint32_t(2)); })}; invoke(t80233, NM(139), SITE(52085), t80234, uint32_t(2)); }); });
(void)({ const Value t80238 = c2_38356; ({ const Value t80239[] = {b_38381, ({ const Value t80240[] = {({ const Value t80241 = world_38359; ({ const Value t80242[] = {Value((X_38377 + l_38379))}; invoke(t80241, NM(338), SITE(52086), t80242, uint32_t(1)); }); }), z_38378}; call(PY_38358, undefined, t80240, uint32_t(2)); })}; invoke(t80238, NM(138), SITE(52087), t80239, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80246 = ({ const Value t80243[] = {(truthy(two6_38369) ? ({ const Value t80244[] = {get(L2_38364, NM(195), SITE(52088)), G.WHITE_66, Value((0.3 * num(get(L2_38364, NM(223), SITE(52089)))))}; call(mixc12_38363, undefined, t80244, uint32_t(3)); }) : G.BLACK_65), Value(({ double t80245 = ((truthy(two6_38369) ? 0.13 : 0.3) * num(q2_38355)); (t80245 * (0.45 + (0.55 * Jmax(num(get(L2_38364, NM(223), SITE(52090))), 0.3)))); }))}; call(css11_38362, undefined, t80243, uint32_t(2)); }); set(c2_38356, NM(131), t80246, SITE(52091)); t80246; });
(void)({ const double t80247 = 1.1; set(c2_38356, NM(135), Value(t80247), SITE(52092)); t80247; });
(void)({ const Value t80248 = c2_38356; invoke(t80248, NM(136), SITE(52093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t80249 = self; ({ const Value t80250[] = {K_38354, q2_38355}; invoke(t80249, NM(2367), SITE(52094), t80250, uint32_t(2)); }); });
return undefined;
}
// line 899
Value w5557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38418 = c[0]; Value css11_38419 = c[1]; Value x_38420 = c[2]; Value y_38421 = c[3]; Value l_38422 = c[4]; Value col_38423 = c[5]; Value a2_38424 = c[6]; Value w_38425 = c[7]; 
Value g_38426 = ({ const Value t80306 = c2_38418; ({ const Value t80307[] = {x_38420, Value(0.0), add(x_38420, l_38422), Value(0.0)}; invoke(t80306, NM(225), SITE(52166), t80307, uint32_t(4)); }); });
(void)({ const Value t80308 = g_38426; ({ const Value t80309[] = {Value(0.0), ({ const Value t80310[] = {col_38423, a2_38424}; call(css11_38419, undefined, t80310, uint32_t(2)); })}; invoke(t80308, NM(226), SITE(52167), t80309, uint32_t(2)); }); });
(void)({ const Value t80311 = g_38426; ({ const Value t80312[] = {Value(0.35), ({ const Value t80313[] = {col_38423, Value((num(a2_38424) * 0.42))}; call(css11_38419, undefined, t80313, uint32_t(2)); })}; invoke(t80311, NM(226), SITE(52168), t80312, uint32_t(2)); }); });
(void)({ const Value t80314 = g_38426; ({ const Value t80315[] = {Value(1.0), ({ const Value t80316[] = {col_38423, Value(0.0)}; call(css11_38419, undefined, t80316, uint32_t(2)); })}; invoke(t80314, NM(226), SITE(52169), t80315, uint32_t(2)); }); });
(void)({ const Value t80317 = g_38426; set(c2_38418, NM(49), t80317, SITE(52170)); t80317; });
(void)({ const Value t80318 = c2_38418; invoke(t80318, NM(132), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t80319 = c2_38418; ({ const Value t80320[] = {x_38420, Value((num(y_38421) - (num(w_38425) / 2.0)))}; invoke(t80319, NM(139), SITE(52172), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = c2_38418; ({ const Value t80322[] = {add(x_38420, l_38422), Value((num(y_38421) - (num(w_38425) * 0.2)))}; invoke(t80321, NM(138), SITE(52173), t80322, uint32_t(2)); }); });
(void)({ const Value t80323 = c2_38418; ({ const Value t80324[] = {add(x_38420, l_38422), add(y_38421, Value((num(w_38425) * 0.2)))}; invoke(t80323, NM(138), SITE(52174), t80324, uint32_t(2)); }); });
(void)({ const Value t80325 = c2_38418; ({ const Value t80326[] = {x_38420, add(y_38421, Value((num(w_38425) / 2.0)))}; invoke(t80325, NM(138), SITE(52175), t80326, uint32_t(2)); }); });
(void)({ const Value t80327 = c2_38418; invoke(t80327, NM(134), SITE(52176), nullptr, uint32_t(0)); });
return undefined;
}
// of 1145
Value w5573(const Call& c) { (void)c; Value self = c.self;    Value kind3_38638 = c[0]; Value v_38639 = c[1]; 
const Value t80675 = listOf(element(get(self, NM(524), SITE(52471)), kind3_38638)); Value k_38640 = element(t80675, 0.0); Value t80676 = element(t80675, 2.0); if (t80676.undef()) t80676 = Value(0.0); Value p_38641 = t80676;
return add(Value((num(v_38639) * num(k_38640))), p_38641);
}
// constructor 1568
Value w5614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38767 = c[0]; 
(void)({ const Value t81112 = ({ const Value t81111[] = {el2_38767}; construct(G.Surface_129, t81111, uint32_t(1)); }); set(self, NM(81), t81112, SITE(52912)); t81112; });
(void)({ const Value t81113 = Value(object()); set(self, NM(2407), t81113, SITE(52913)); t81113; });
(void)({ const Value t81114 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81114, SITE(52914)); t81114; });
return self;
}
// function 1600
Value w5620(const Call& c) { (void)c;     Value i_38790 = c[0]; 
return get(i_38790, NM(99), SITE(52945));
}
// function 1603
Value w5621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_38792 = c[0]; 
return ({ Value t81154; t81154 = ({ const Value t81155 = get(self, NM(2171), SITE(52946)); if (t81155.none()) goto L81153; ({ const Value t81156[] = {element(get(i_38792, NM(99), SITE(52947)), 0.0)}; invoke(t81155, NM(10), SITE(52948), t81156, uint32_t(1)); }); }); L81153: t81154; });
}
// function 1986
Value w5684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_39070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_39037 = c.fn->held_()[1]; const double y02_39071 = num(c.fn->held_()[2]); const double H5_39036 = num(c.fn->held_()[3]); Box* on13_39072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_39032 = c.fn->held_()[5];  Value q2_39073 = c[0]; Value n3_39074 = c[1]; 
if (!less(n3_39074, Value(3.0), 1)) {
return undefined;
}
Value v_39075 = (truthy(k_39070->v) ? Value(({ double t81723 = ((num(q2_39073) * 30000.0) / M_PI); (t81723 / (num(n3_39074) * 100.0)); })) : q2_39073); Value p_39076 = listed({({ const Value t81724[] = {Value((num(n3_39074) * 100.0))}; call(X_39037, undefined, t81724, uint32_t(1)); }), Value((y02_39071 - (num(({ const Value t81725[] = {Value((num(v_39075) / num(({ Value t81726 = get(self, NM(38), SITE(53438)); element(t81726, k_39070->v); }))))}; call(G.clamp2_117, undefined, t81725, uint32_t(1)); })) * (H5_39036 - 20.0))))});
if (truthy(on13_39072->v)) { (void)({ const Value t81727 = x_39032; ({ Arr* t81728 = array(1); spread(t81728, p_39076); const Value t81728r = invoke(t81727, NM(138), SITE(53439), t81728->a, uint32_t(t81728->n)); keep(t81728); t81728r; }); });
 } else { (void)({ const Value t81729 = x_39032; ({ Arr* t81730 = array(1); spread(t81730, p_39076); const Value t81730r = invoke(t81729, NM(139), SITE(53440), t81730->a, uint32_t(t81730->n)); keep(t81730); t81730r; }); });
 }
(void)(on13_39072->v = Value(true));
return undefined;
}
// function 2829
Value w5755(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39533 = c.fn->held_()[0]; const Value N8_39538 = c.fn->held_()[1];  Value f3_39542 = c[0]; Value i_39543 = c[1]; 
return ({ const Value t82949 = p_39533; ({ const Value t82950[] = {element(element(get(self, NM(1121), SITE(54169)), i_39543), 0.0), element(element(get(self, NM(1121), SITE(54170)), i_39543), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_39542, N8_39538}; invoke(t82949, NM(2436), SITE(54171), t82950, uint32_t(7)); }); });
}
// function 2932
Value w5765(const Call& c) { (void)c;   const Value p_39597 = c.fn->held_()[0];  const Value t83094 = listOf(c[0]); Value c2_39608 = element(t83094, 0.0); Value on13_39609 = element(t83094, 1.0); Value i_39610 = c[1]; 
return ({ const Value t83095 = p_39597; ({ const Value t83096[] = {Value((38.0 + (num(i_39610) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_39609) ? c2_39608 : TX(4967))}; invoke(t83095, NM(204), SITE(54259), t83096, uint32_t(6)); }); });
}
// live 4109
Value w5870(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value W0_39133 = c.fn->held_()[2]; const Value SOFT7_39127 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_40374 = c[0]; Value S37_40375 = c[1]; Value D9_40376 = c[2]; Value v_40377 = c[3]; 
Value t_40378 = get(v_40377, NM(93), SITE(55294)); Value f3_40379 = ({ const Value t84905[] = {({ const Value t84906[] = {t_40378, D9_40376}; call(fuel2_39116, undefined, t84906, uint32_t(2)); })}; call(clamp50_39112, undefined, t84905, uint32_t(1)); }); Value R3_40380 = TX(4935);
(void)({ const Value t84907 = p_40374; ({ const Value t84908[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_40379)))), Value(5.8), Value((68.0 * num(f3_40379))), TX(5376)}; invoke(t84907, NM(227), SITE(55295), t84908, uint32_t(5)); }); });
(void)({ const Value t84909 = p_40374; ({ const Value t84910[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_40379)))), Value(5.8), Value(1.6), TX(5377)}; invoke(t84909, NM(227), SITE(55296), t84910, uint32_t(5)); }); });
(void)({ const Value t84911 = p_40374; ({ const Value t84912[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5378), ({ const Value t84913 = get(v_40377, NM(171), SITE(55297)); !truthy(t84913) ? t84913 : Value(!truthy(get(t_40378, NM(2178), SITE(55298)))); }), TX(5369)}; invoke(t84911, NM(217), SITE(55299), t84912, uint32_t(6)); }); });
(void)f5693(p_40374, get(v_40377, NM(867), SITE(55300)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84914 = p_40374; ({ const Value t84915[] = {get(v_40377, NM(57), SITE(55301)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t84916 = v_40377; ({ const Value t84917[] = {W0_39133, TX(5379)}; invoke(t84916, NM(196), SITE(55302), t84917, uint32_t(2)); }); }), ({ Obj* t84918 = object(2); copyInto(t84918, SOFT7_39127); t84918->put(NM(2400), Value(18.0)); Value{t84918}; })}; invoke(t84914, NM(2430), SITE(55303), t84915, uint32_t(6)); }); });
for (Walk t84919(listed({listed({Value((-64.0)), ({ const Value t84921[] = {Value(((-132.0) + (264.0 * num(f5698(v_40377, f5695(D9_40376), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84921, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t84922 = p_40374; ({ const Value t84923[] = {S37_40375, get(v_40377, NM(28), SITE(55304))}; invoke(t84922, NM(1353), SITE(55305), t84923, uint32_t(2)); }); }), Value(46.0)})})); t84919.next();) { const Value t84920 = listOf(t84919.now()); Value x_40381 = element(t84920, 0.0); Value w_40382 = element(t84920, 1.0); Value L2_40383 = element(t84920, 2.0);
{
(void)({ const Value t84924 = p_40374; ({ const Value t84925[] = {x_40381, Value(8.0), w_40382, TX(4797), L2_40383, Value(4.4), R3_40380, Value(12.0)}; invoke(t84924, NM(522), SITE(55306), t84925, uint32_t(8)); }); });
(void)({ const Value t84926 = p_40374; ({ const Value t84927[] = {x_40381, Value(8.0), Value(7.4), TX(5037)}; invoke(t84926, NM(207), SITE(55307), t84927, uint32_t(4)); }); });
(void)({ const Value t84928 = p_40374; ({ const Value t84929[] = {x_40381, Value(8.0), Value(7.4), Value(1.0), TX(5379)}; invoke(t84928, NM(306), SITE(55308), t84929, uint32_t(5)); }); });
}
}
return undefined;
}
// live 6524
Value w6043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41346 = c[0]; Value S37_41347 = c[1]; Value D9_41348 = c[2]; Value v_41349 = c[3]; 
(void)({ const Value t87615[] = {Value(46.0), Value(function(w6044, "", 2, {v_41349, S37_41347, p_41346, self}, 2))}; call(G.rowOf_198, undefined, t87615, uint32_t(2)); });
(void)({ const Value t87616 = p_41346; ({ const Value t87617[] = {get(v_41349, NM(867), SITE(57017)), Value(24.0), Value(64.0), Value(30.0), TX(5809), TX(5808), made(SHAPE(1025), {Value(3.0), Value(78.0)})}; invoke(t87616, NM(2438), SITE(57018), t87617, uint32_t(7)); }); });
(void)({ const Value t87618 = p_41346; ({ const Value t87619[] = {get(v_41349, NM(2439), SITE(57019)), Value(75.0), Value(73.0), Value(8.6), TX(5805), made(SHAPE(1024), {Value(24.0)})}; invoke(t87618, NM(60), SITE(57020), t87619, uint32_t(6)); }); });
(void)({ const Value t87620 = p_41346; ({ const Value t87621[] = {get(v_41349, NM(57), SITE(57021)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t87622 = v_41349; ({ const Value t87623[] = {TX(5809), TX(5810)}; invoke(t87622, NM(196), SITE(57022), t87623, uint32_t(2)); }); }), TX(5808), made(SHAPE(1024), {Value(32.0)})}; invoke(t87620, NM(2438), SITE(57023), t87621, uint32_t(7)); }); });
Value f3_41350 = (truthy(get(v_41349, NM(171), SITE(57025))) ? ({ const Value t87624[] = {get(v_41349, NM(93), SITE(57024)), D9_41348}; call(G.fuel_180, undefined, t87624, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t87625[] = {Value(6.0), Value(function(w6045, "", 2, {p_41346, f3_41350, v_41349}, 2))}; call(G.rowOf_198, undefined, t87625, uint32_t(2)); });
return undefined;
}
// back 6707
Value w6071(const Call& c) { (void)c; Value self = c.self;    Value p_41445 = c[0]; Value S37_41446 = c[1]; 
(void)({ const Value t87861 = p_41445; ({ const Value t87862[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t87863 = p_41445; ({ const Value t87864[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t87863, NM(1016), SITE(57192), t87864, uint32_t(3)); }); }), TX(5193), Value(1.0)}; invoke(t87861, NM(242), SITE(57193), t87862, uint32_t(5)); }); });
(void)({ const Value t87865 = p_41445; ({ const Value t87866[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t87867 = p_41445; ({ const Value t87868[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5861), TX(5862)}; invoke(t87867, NM(1031), SITE(57194), t87868, uint32_t(6)); }); }), TX(5863)}; invoke(t87865, NM(242), SITE(57195), t87866, uint32_t(4)); }); });
(void)({ const Value t87869 = p_41445; ({ const Value t87870[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4926), TX(5864), Value(1.4)}; invoke(t87869, NM(204), SITE(57196), t87870, uint32_t(8)); }); });
double n3_41447 = ({ Value t87871 = get(S37_41446, NM(252), SITE(57197)); (num(t87871) / num(get(S37_41446, NM(2452), SITE(57198)))); });
(void)({ const Value t87872 = p_41445; ({ const Value t87873[] = {({ const Value t87874 = self; ({ const Value t87875[] = {Value(({ Value t87876 = get(S37_41446, NM(1067), SITE(57199)); (num(t87876) / num(get(S37_41446, NM(252), SITE(57200)))); }))}; invoke(t87874, NM(76), SITE(57201), t87875, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t87877 = self; ({ const Value t87878[] = {Value(({ Value t87879 = get(S37_41446, NM(1067), SITE(57202)); (num(t87879) / num(get(S37_41446, NM(252), SITE(57203)))); }))}; invoke(t87877, NM(76), SITE(57204), t87878, uint32_t(1)); }); })))), Value(16.0), TX(5865)}; invoke(t87872, NM(227), SITE(57205), t87873, uint32_t(5)); }); });
{ double i_41449 = 0.0;
for (; (i_41449 <= (n3_41447 * 5.0)); (i_41449 = (i_41449 + 1.0))) {
{
double f3_41450 = ((i_41449 / n3_41447) / 5.0); bool b_41451 = (Jmod(i_41449, 5.0) == 0.0);
(void)({ const Value t87881 = p_41445; ({ const Value t87882[] = {TX(5866), Value((b_41451 ? 2.4 : 1.1)), ({ const Value t87883 = self; ({ const Value t87884[] = {Value(f3_41450)}; invoke(t87883, NM(76), SITE(57206), t87884, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t87885 = self; ({ const Value t87886[] = {Value(f3_41450)}; invoke(t87885, NM(76), SITE(57207), t87886, uint32_t(1)); }); }), Value((b_41451 ? (-25.0) : (-20.0)))}; invoke(t87881, NM(195), SITE(57208), t87882, uint32_t(6)); }); });
}
} }
Value e_41448 = ({ const Value t87887 = p_41445; ({ const Value t87888[] = {S37_41446, Value((264.0 / n3_41447)), Value(12.0), Value(1.02)}; invoke(t87887, NM(268), SITE(57209), t87888, uint32_t(4)); }); });
{ Value i_41452 = Value(0.0);
for (; less(i_41452, Value(n3_41447), 2); (void)(i_41452 = add(i_41452, e_41448))) {
(void)({ const Value t87890 = p_41445; ({ const Value t87891[] = {Value(({ double t87893 = ({ Value t87892 = i_41452; (num(t87892) * num(get(S37_41446, NM(2452), SITE(57210)))); }); (t87893 / num(get(S37_41446, NM(2433), SITE(57211)))); })), ({ const Value t87894 = self; ({ const Value t87895[] = {Value((num(i_41452) / n3_41447))}; invoke(t87894, NM(76), SITE(57212), t87895, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t87897 = ((264.0 / n3_41447) * num(e_41448)); (t87897 / num(lengthOf(Value(toStr(Value(({ Value t87896 = get(S37_41446, NM(252), SITE(57213)); (num(t87896) / num(get(S37_41446, NM(2433), SITE(57214)))); })))), SITE(57215)))); }) * 0.92))), (({ double t87899 = ({ Value t87898 = i_41452; (num(t87898) * num(get(S37_41446, NM(2452), SITE(57216)))); }); less(Value(t87899), get(S37_41446, NM(1067), SITE(57217)), 3); }) ? TX(4791) : TX(5866)), made(SHAPE(996), {Value(0.72), Value(0.12), Value(0.9), TX(70)})}; invoke(t87890, NM(2430), SITE(57218), t87891, uint32_t(6)); }); });
} }
(void)({ const Value t87900 = p_41445; ({ const Value t87901[] = {add(TX(5867), get(S37_41446, NM(2433), SITE(57219))), Value(0.0), Value(62.0), Value(7.4), TX(5868), made(SHAPE(1091), {TX(5235)})}; invoke(t87900, NM(565), SITE(57220), t87901, uint32_t(6)); }); });
(void)({ const Value t87902 = p_41445; ({ const Value t87903[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87902, NM(204), SITE(57221), t87903, uint32_t(7)); }); });
(void)({ const Value t87904 = p_41445; ({ const Value t87905[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87904, NM(204), SITE(57222), t87905, uint32_t(7)); }); });
return undefined;
}
// moveTo 8684
Value w6170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41910 = c[0]; Value y_41911 = c[1]; 
(void)({ const Value t88940[] = {x_41910, y_41911}; call(G.see_287, undefined, t88940, uint32_t(2)); });
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41910);
(void)(G.ay_292 = y_41911);
(void)({ const Value t88941 = get(G.P_274, NM(139), SITE(58031)); ({ const Value t88942[] = {self, x_41910, y_41911}; invoke(t88941, NM(272), SITE(58032), t88942, uint32_t(3)); }); });
return undefined;
}
// function 9358
Value w6227(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  const Value t89293 = listOf(c[0]); Value a2_42121 = element(t89293, 0.0); Value b_42122 = element(t89293, 1.0); Value i_42123 = c[1]; 
return ({ const Value t89294 = c2_42113; const Value t89295 = element(t89294, (truthy(i_42123) ? TX(87) : TX(88))); ({ const Value t89296[] = {f6224(a2_42121, x_42108, m3_42110, dir_42112), Value(f6225(b_42122, y_42109, m3_42110))}; call(t89295, t89294, t89296, uint32_t(2)); }); });
}
// at11 9722
Value f6266(Value u_42436, Value v_42437, Value L1_42421, Value R1_42422, Value l2_42423, Value r22_42424, Value ya_42425, Value yb_42426, Value yc_42427, Value yd_42428) { Globals& G = *now_; 
return listed({({ const Value t90154[] = {({ const Value t90155[] = {L1_42421, R1_42422, u_42436}; call(G.mix_26, undefined, t90155, uint32_t(3)); }), ({ const Value t90156[] = {l2_42423, r22_42424, u_42436}; call(G.mix_26, undefined, t90156, uint32_t(3)); }), v_42437}; call(G.mix_26, undefined, t90154, uint32_t(3)); }), ({ const Value t90157[] = {({ const Value t90158[] = {ya_42425, yb_42426, u_42436}; call(G.mix_26, undefined, t90158, uint32_t(3)); }), ({ const Value t90159[] = {yc_42427, yd_42428, u_42436}; call(G.mix_26, undefined, t90159, uint32_t(3)); }), v_42437}; call(G.mix_26, undefined, t90157, uint32_t(3)); })});
}
// Y 11197
double f6371(Value b_43040, Value y_43029, Value m3_43030) { 
return (num(y_43029) - (num(b_43040) * num(m3_43030)));
}
// merlons 13931
Value f6553(double a2_44481, double b_44482, double w_44483, Value q2_44484, Value P14_44473, Value T4_44467, double g_44468) { 
{ double e_44485 = 0.0;
for (; (e_44485 <= std::floor(((w_44483 / 2.4) - 0.5))); (e_44485 = (e_44485 + 1.0))) {
(void)({ const Value t96187 = P14_44473; ({ const Value t96188[] = {Value(((a2_44481 + (e_44485 * 2.4)) + 0.2)), Value((b_44482 - 0.1)), Value(1.3), Value(1.5), q2_44484, Value(((num(get(T4_44467, NM(191), SITE(62923))) * g_44468) > 1.2))}; invoke(t96187, NM(204), SITE(62924), t96188, uint32_t(6)); }); });
} }
return undefined;
}
// r 14794
Value w6625(const Call& c) { (void)c;   const Value h4_44919 = c.fn->held_()[0];   
return h4_44919;
}
// function 14845
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44949 = c.fn->held_()[0];  Value K_44950 = c[0]; Value i_44951 = c[1]; Value T4_44952 = c[2]; 
if (truthy(({ const Value t97184[] = {K_44950, i_44951, Value(200.0)}; call(G.wet2_482, undefined, t97184, uint32_t(3)); }))) {
(void)({ const Value t97185 = G.sights2_436; const Value t97186 = element(t97185, k_44949); ({ const Value t97187[] = {K_44950, i_44951, T4_44952}; call(t97186, t97185, t97187, uint32_t(3)); }); });
}
return undefined;
}
// ropes 15668
Value w6696(const Call& c) { Globals& G = *now_; (void)c;     Value K_45209 = c[0]; Value q2_45210 = c[1]; Value T4_45211 = c[2]; 
if (!truthy(({ const Value t97752[] = {K_45209}; call(G.out_496, undefined, t97752, uint32_t(1)); }))) {
return undefined;
}
Value g_45212 = ({ const Value t97753[] = {K_45209, Value(70.0), Value(1.15), Value((num(({ const Value t97754 = T4_45211; ({ const Value t97755[] = {Value(1.0)}; invoke(t97754, NM(97), SITE(63891), t97755, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97753, uint32_t(4)); });
{ double e_45213 = 0.0;
for (; (e_45213 < 2.0); (e_45213 = (e_45213 + 1.0))) {
(void)({ const Value t97757 = K_45209; ({ const Value t97758[] = {Value(({ Value t97761 = ({ Value t97759 = get(q2_45210, NM(81), SITE(63892)); add(t97759, get(g_45212, NM(0), SITE(63893))); }); (num(t97761) - (({ Value t97760 = get(g_45212, NM(85), SITE(63894)); (num(t97760) * e_45213); }) * 1.4)); })), get(q2_45210, NM(74), SITE(63895)), ({ Obj* t97762 = object(7); copyInto(t97762, ({ const Value t97763 = K_45209; ({ const Value t97764[] = {({ Value t97765 = get(q2_45210, NM(78), SITE(63896)); add(t97765, Value(e_45213)); })}; invoke(t97763, NM(323), SITE(63897), t97764, uint32_t(1)); }); })); t97762->put(NM(79), Value(({ double t97766 = (num(get(g_45212, NM(1204), SITE(63898))) * 4.4); (t97766 + e_45213); }))); t97762->put(NM(85), get(g_45212, NM(85), SITE(63899))); t97762->put(NM(10), TX(60)); t97762->put(NM(119), ({ Value t97767 = listed({TX(6056), TX(942)}); element(t97767, e_45213); })); t97762->put(NM(115), Value(4.0)); t97762->put(NM(116), ({ Value t97768 = listed({TX(6101), TX(6034)}); element(t97768, e_45213); })); Value{t97762}; })}; invoke(t97757, NM(96), SITE(63900), t97758, uint32_t(3)); }); });
} }
return undefined;
}
// species 16261
Value w6747(const Call& c) { (void)c;     Value r_45532 = c[0]; 
return (less(r_45532, Value(0.7), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// send 18859
Value w6853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45829 = c[0]; Value s2_45830 = c[1]; Value v_45831 = c[2]; Value here3_45832 = c[3]; Value st4_45833 = c[4]; 
Value T4_45834 = get(self, NM(798), SITE(65084)); Value Q_45835 = get(T4_45834, NM(798), SITE(65085)); Value q2_45836 = element(Q_45835, k_45829); Value S37_45837 = (equal(k_45829, TX(294)) ? ({ Obj* t99390 = object(2); copyInto(t99390, get(Q_45835, NM(2538), SITE(65086))); copyInto(t99390, q2_45836); Value{t99390}; }) : q2_45836); Value e_45838 = ({ const Value t99391 = self; ({ const Value t99392[] = {S37_45837}; invoke(t99391, NM(898), SITE(65087), t99392, uint32_t(1)); }); }); Value k0_45839 = element(e_45838, 0.0); double cap3_45840 = ((num(element(element(G.CAN_606, k0_45839), 1.0)) / 3.6) * 0.97); Value name_45841 = element(G.KIND4_619, k_45829); bool law_45842 = !equal(name_45841, TX(6155)); double lim9_45843 = (num(get(here3_45832, NM(443), SITE(65088))) / 3.6); Value moto2_45844 = get(T4_45834, NM(1041), SITE(65089));
Box* over18_45845 = box((law_45842 ? ({ const Value t99393[] = {Value((1.0 + (0.08 * num(({ const Value t99394 = self; invoke(t99394, NM(1274), SITE(65090), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_45835, NM(454), SITE(65091)), 2.0)}; call(G.clamp_25, undefined, t99393, uint32_t(3)); }) : ({ const Value t99395 = self; ({ Arr* t99396 = array(1); spread(t99396, get(S37_45837, NM(454), SITE(65092))); const Value t99396r = invoke(t99395, NM(404), SITE(65093), t99396->a, uint32_t(t99396->n)); keep(t99396); t99396r; }); }))); Box* free4_45846 = box(Value(Jmin(cap3_45840, (num(({ const Value t99397 = self; ({ Arr* t99398 = array(1); spread(t99398, get(S37_45837, NM(2539), SITE(65094))); const Value t99398r = invoke(t99397, NM(404), SITE(65095), t99398->a, uint32_t(t99398->n)); keep(t99398); t99398r; }); })) / 3.6))));
if (equal(name_45841, TX(6156))) {
(void)(free4_45846->v = Value(Jmin(cap3_45840, ({ Value t99401 = free4_45846->v; Jmax(num(t99401), (cap3_45840 * num(({ const Value t99399 = self; ({ const Value t99400[] = {Value(0.8), Value(0.985)}; invoke(t99399, NM(404), SITE(65096), t99400, uint32_t(2)); }); })))); }))));
}
double wild3_45847 = (law_45842 ? 1.12 : 1.5);
double W6_45849 = f6854(moto2_45844, free4_45846, T4_45834, here3_45832, wild3_45847, lim9_45843, over18_45845, cap3_45840);
bool ours3_45850 = less(({ const Value t99402 = self; invoke(t99402, NM(1274), SITE(65097), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_45850 && (std::fabs((W6_45849 - num(v_45831))) < 3.5))) {
{
if (!truthy(lim9_45843)) {
(void)(free4_45846->v = Value(Jmin(cap3_45840, num(add(v_45831, Value(6.0))))));
} else {
if (law_45842) {
(void)(over18_45845->v = Value(({ Value t99403 = element(get(Q_45835, NM(454), SITE(65098)), 2.0); Jmin(num(t99403), (num(add(v_45831, Value(3.0))) / lim9_45843)); })));
} else {
(void)(over18_45845->v = Value(({ Value t99404 = add(element(get(S37_45837, NM(454), SITE(65099)), 1.0), Value(0.1)); Jmin(num(t99404), (num(add(v_45831, Value(5.0))) / lim9_45843)); })));
}
}
(void)(W6_45849 = f6854(moto2_45844, free4_45846, T4_45834, here3_45832, wild3_45847, lim9_45843, over18_45845, cap3_45840));
}
}
Value ahead2_45851 = add(add(get(T4_45834, NM(305), SITE(65100)), Value(2.0)), Value((std::fabs(num(v_45831)) * 2.5))); Value at11_45852 = (!ours3_45850 ? add(add(s2_45830, ahead2_45851), Value(40.0)) : (({ double t99406 = W6_45849; less(Value(t99406), add(v_45831, Value(1.2)), 1); }) ? Value((num(s2_45830) - num(({ const Value t99405[] = {Value(((W6_45849 - num(v_45831)) * 9.0)), add(Value(180.0), v_45831), Value(700.0)}; call(G.clamp_25, undefined, t99405, uint32_t(3)); })))) : add(s2_45830, ahead2_45851)));
if ((less(at11_45852, s2_45830, 0) && ((num(v_45831) - W6_45849) > (-1.2)))) {
return Value(false);
}
Value o_45853 = ({ const Value t99407 = T4_45834; ({ const Value t99408[] = {at11_45852, Value((ours3_45850 ? 1.0 : (-1.0))), ({ const Value t99409 = get(T4_45834, NM(32), SITE(65101)); ({ const Value t99410[] = {at11_45852, Value(0.0)}; invoke(t99409, NM(6), SITE(65102), t99410, uint32_t(2)); }); }), Value(0.0), get(st4_45833, NM(1365), SITE(65103)), listed({k0_45839, Value(1.0), Value(1.0)}), Value(function(w6855, "", 1, {k0_45839, e_45838, S37_45837, name_45841, Value(reinterpret_cast<uint64_t>(over18_45845), 0), Value(reinterpret_cast<uint64_t>(free4_45846), 0), Value(cap3_45840), Value(wild3_45847), moto2_45844, Value(law_45842), self}, 2))}; invoke(t99407, NM(432), SITE(65104), t99408, uint32_t(7)); }); });
if (!truthy(o_45853)) {
return Value(false);
}
if ((std::fabs((num(get(o_45853, NM(81), SITE(65105))) - num(s2_45830))) < 100.0)) {
{
(void)({ const Value t99411 = get(T4_45834, NM(156), SITE(65106)); invoke(t99411, NM(178), SITE(65107), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t99412 = get(self, NM(2147), SITE(65108)); const Value t99413 = name_45841; const Value t99414 = element(t99412, t99413); const double t99415 = (num(t99414) + 1.0); put(t99412, t99413, Value(t99415)); t99415; });
return Value(true);
}
// fresh 19171
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99904 = null; set(self, NM(1153), t99904, SITE(65610)); t99904; });
(void)({ const Value t99905 = null; set(self, NM(2543), t99905, SITE(65611)); t99905; });
(void)({ const Value t99906 = null; set(self, NM(2236), t99906, SITE(65612)); t99906; });
(void)({ const double t99907 = 0.0; set(self, NM(1109), Value(t99907), SITE(65613)); t99907; });
(void)({ const Value t99908 = construct(global(NM(369), SITE(65614)), nullptr, uint32_t(0)); set(self, NM(2201), t99908, SITE(65615)); t99908; });
return undefined;
}
// tell 20110
Value w6979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46523 = c[0]; Value how_46524 = c[1]; Value why_46525 = c[2]; Value t101100 = c[3]; if (t101100.undef()) t101100 = Value(0.1); Value wait_46526 = t101100; 
Value H5_46527 = get(get(self, NM(798), SITE(66850)), NM(1296), SITE(66851));
(void)({ const double t101102 = Jmax(num(({ const Value t101101 = get(o_46523, NM(180), SITE(66852)); truthy(t101101) ? t101101 : Value(0.0); })), 0.9); set(o_46523, NM(180), Value(t101102), SITE(66853)); t101102; });
(void)({ const Value t101103 = get(H5_46527, NM(1837), SITE(66854)); ({ const Value t101104[] = {made(SHAPE(1186), {o_46523, add(wait_46526, Value((0.25 * num(({ const Value t101105 = get(self, NM(798), SITE(66855)); invoke(t101105, NM(1274), SITE(66856), nullptr, uint32_t(0)); }))))), Value(function(w6980, "do", 1, {H5_46527, how_46524, why_46525}, 2))})}; invoke(t101103, NM(5), SITE(66857), t101104, uint32_t(1)); }); });
return undefined;
}
// constructor 20430
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_46672 = c[0]; 
(void)({ const Value t101622 = w_46672; set(self, NM(32), t101622, SITE(67417)); t101622; });
(void)({ const Value t101623 = f445(get(w_46672, NM(62), SITE(67418))); set(self, NM(798), t101623, SITE(67419)); t101623; });
(void)({ const Value t101625 = ({ const Value t101624[] = {w_46672}; construct(G.Way_618, t101624, uint32_t(1)); }); set(self, NM(1204), t101625, SITE(67420)); t101625; });
(void)({ const Value t101626 = Value(array()); set(self, NM(156), t101626, SITE(67421)); t101626; });
(void)({ const Value t101627 = null; set(self, NM(94), t101627, SITE(67422)); t101627; });
(void)({ const double t101628 = 0.0; set(self, NM(81), Value(t101628), SITE(67423)); t101628; });
(void)({ const double t101629 = 0.0; set(self, NM(141), Value(t101629), SITE(67424)); t101629; });
(void)({ const double t101630 = 0.0; set(self, NM(892), Value(t101630), SITE(67425)); t101630; });
(void)({ const double t101631 = 0.0; set(self, NM(1432), Value(t101631), SITE(67426)); t101631; });
(void)({ const double t101632 = 99.0; set(self, NM(2320), Value(t101632), SITE(67427)); t101632; });
(void)({ const double t101633 = 0.0; set(self, NM(86), Value(t101633), SITE(67428)); t101633; });
(void)({ const Value t101634 = Value(array()); set(self, NM(1299), t101634, SITE(67429)); t101634; });
(void)({ const Value t101635 = Value(array()); set(self, NM(173), t101635, SITE(67430)); t101635; });
(void)({ const double t101636 = 0.0; set(self, NM(1084), Value(t101636), SITE(67431)); t101636; });
(void)({ const double t101637 = 4.6; set(self, NM(11), Value(t101637), SITE(67432)); t101637; });
(void)({ const bool t101639 = ({ const bool t101638 = false; set(self, NM(1993), Value(t101638), SITE(67433)); t101638; }); set(self, NM(2506), Value(t101639), SITE(67434)); t101639; });
(void)({ const double t101640 = 0.0; set(self, NM(401), Value(t101640), SITE(67435)); t101640; });
(void)({ const double t101641 = 0.0; set(self, NM(1748), Value(t101641), SITE(67436)); t101641; });
(void)({ const bool t101642 = false; set(self, NM(37), Value(t101642), SITE(67437)); t101642; });
(void)({ const double t101643 = 260.0; set(self, NM(305), Value(t101643), SITE(67438)); t101643; });
(void)({ const double t101644 = 0.0; set(self, NM(200), Value(t101644), SITE(67439)); t101644; });
(void)({ const Value t101645 = Value(array()); set(self, NM(2545), t101645, SITE(67440)); t101645; });
(void)({ const Value t101647 = ({ const Value t101646[] = {self}; construct(G.Honking_605, t101646, uint32_t(1)); }); set(self, NM(1296), t101647, SITE(67441)); t101647; });
(void)({ const Value t101649 = ({ const Value t101648[] = {self}; construct(G.Fast_623, t101648, uint32_t(1)); }); set(self, NM(499), t101649, SITE(67442)); t101649; });
(void)({ const Value t101651 = ({ const Value t101650[] = {self}; construct(G.Close_629, t101650, uint32_t(1)); }); set(self, NM(802), t101651, SITE(67443)); t101651; });
(void)({ const Value t101653 = ({ const Value t101652[] = {self}; construct(G.Known_634, t101652, uint32_t(1)); }); set(self, NM(1763), t101653, SITE(67444)); t101653; });
(void)({ const Value t101655 = ({ const Value t101654[] = {self}; construct(G.Lights_630, t101654, uint32_t(1)); }); set(self, NM(26), t101655, SITE(67445)); t101655; });
(void)({ const Value t101656 = G.nearOf_42; set(self, NM(2550), t101656, SITE(67446)); t101656; });
(void)({ const Value t101657 = G.farOf_43; set(self, NM(2551), t101657, SITE(67447)); t101657; });
(void)({ const double t101658 = 0.0; set(self, NM(1431), Value(t101658), SITE(67448)); t101658; });
(void)({ const double t101659 = 0.0; set(self, NM(2591), Value(t101659), SITE(67449)); t101659; });
(void)({ const bool t101660 = false; set(self, NM(1661), Value(t101660), SITE(67450)); t101660; });
(void)({ const Value t101661 = Value(function(w7000, "", 0, {self}, 2)); set(self, NM(516), t101661, SITE(67451)); t101661; });
(void)({ const Value t101663 = ({ const Value t101662[] = {self}; construct(G.Hand_642, t101662, uint32_t(1)); }); set(self, NM(522), t101663, SITE(67452)); t101663; });
return self;
}
// patience 20623
Value w7020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46767 = c[0]; Value t_46768 = c[1]; 
bool back4_46769 = ((less(get(self, NM(1432), SITE(67740)), Value(0.3), 0) || ({ Value t101920 = get(self, NM(1432), SITE(67741)); equal(t101920, ({ 0.0; undefined; })); })) && less(get(self, NM(892), SITE(67742)), Value(0.75), 0)); Value alone_46770 = ({ const Value t101924 = ({ const Value t101921 = get(get(self, NM(522), SITE(67743)), NM(171), SITE(67744)); !truthy(t101921) ? t101921 : get(get(self, NM(522), SITE(67745)), NM(2570), SITE(67746)); }); !truthy(t101924) ? t101924 : Value(!truthy(({ const Value t101922 = get(self, NM(156), SITE(67747)); ({ const Value t101923[] = {Value(function(w7021, "", 1, {self}, 2))}; invoke(t101922, NM(8), SITE(67748), t101923, uint32_t(1)); }); }))); });
return Value(less(t_46768, Value((back4_46769 ? 1.0 : ({ double t101926 = (1.7 + (0.8 * num(({ const Value t101925[] = {Value(double(i32(num(get(o_46767, NM(1), SITE(67749)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t101925, uint32_t(2)); })))); (t101926 + (truthy(alone_46770) ? 0.6 : 0.0)); }))), 0));
}
// function 21183
Value w7033(const Call& c) { (void)c;   const Value o_46960 = c.fn->held_()[0];  Value x_46984 = c[0]; 
return Value(((((less(get(x_46984, NM(85), SITE(68906)), Value(0.0), 1) && !truthy(get(x_46984, NM(497), SITE(68907)))) && less(get(x_46984, NM(6), SITE(68908)), Value(0.4), 1)) && (({ Value t102779 = get(o_46960, NM(81), SITE(68909)); (num(t102779) - num(get(x_46984, NM(81), SITE(68910)))); }) > (-8.0))) && ({ double t102782 = ({ Value t102780 = get(o_46960, NM(81), SITE(68911)); (num(t102780) - num(get(x_46984, NM(81), SITE(68912)))); }); (t102782 < (60.0 + (num(({ Value t102781 = get(o_46960, NM(141), SITE(68913)); add(t102781, get(x_46984, NM(141), SITE(68914))); })) * 5.0))); })));
}
// partner 21731
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value t_47127 = c[0]; 
double b_47128 = (num(t_47127) * 3.4);
return made(SHAPE(1247), {Value((0.08 * num(({ const Value t103044[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103044, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t103045[] = {Value(0.0), ({ const Value t103046[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103046, uint32_t(1)); })}; call(G.max2_671, undefined, t103045, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t103047[] = {Value(0.0), Value((-num(({ const Value t103048[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103048, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103047, uint32_t(2)); }))))})})});
}
// function 22660
Value w7178(const Call& c) { (void)c;   const Value q2_47239 = c.fn->held_()[0]; const Value k_47234 = c.fn->held_()[1];  Value v_47241 = c[0]; Value i_47242 = c[1]; 
return Value(Jround(num(add(v_47241, Value(((num(element(q2_47239, i_47242)) - num(v_47241)) * num(k_47234)))))));
}
// function 32715
static Sleeper g7553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48571 = c[0]; 
Value a2_48572 = ({ const Value t108142 = S37_48571; ({ const Value t108143[] = {TX(968), ({ const Value t108144 = S37_48571; ({ const Value t108145[] = {TX(35), TX(32)}; invoke(t108144, NM(887), SITE(72866), t108145, uint32_t(2)); }); })}; invoke(t108142, NM(888), SITE(72867), t108143, uint32_t(2)); }); });
(void)({ const Value t108146 = TX(492); set(a2_48572, NM(10), t108146, SITE(72868)); t108146; });
(void)(co_await Each{({ const Value t108147 = a2_48572; ({ const Value t108148[] = {Value((num(get(S37_48571, NM(0), SITE(72869))) - 1.0)), get(S37_48571, NM(74), SITE(72870))}; invoke(t108147, NM(886), SITE(72871), t108148, uint32_t(2)); }); })});
Value t_48573 = ({ const Value t108149 = S37_48571; ({ const Value t108150[] = {TX(6238), add(get(S37_48571, NM(0), SITE(72872)), Value(0.4)), get(S37_48571, NM(74), SITE(72873))}; invoke(t108149, NM(895), SITE(72874), t108150, uint32_t(3)); }); });
(void)({ const Value t108151 = ({ 0.0; undefined; }); set(a2_48572, NM(10), t108151, SITE(72875)); t108151; });
{ double i_48574 = 0.0;
for (; (i_48574 < 4.0); (i_48574 = (i_48574 + 1.0))) {
{
(void)(co_await Each{({ const Value t108153 = a2_48572; ({ const Value t108154[] = {TX(1096), ({ const Value t108155 = S37_48571; ({ const Value t108156[] = {Value(4.0), Value(7.0)}; invoke(t108155, NM(86), SITE(72876), t108156, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value(1.0)})}; invoke(t108153, NM(890), SITE(72877), t108154, uint32_t(3)); }); })});
(void)({ const Value t108157 = S37_48571; ({ const Value t108158[] = {({ const Value t108159 = S37_48571; ({ const Value t108160[] = {TX(3648), TX(1958), TX(2686), TX(1193)}; invoke(t108159, NM(887), SITE(72878), t108160, uint32_t(4)); }); }), Value((-20.0)), a2_48572}; invoke(t108157, NM(870), SITE(72879), t108158, uint32_t(3)); }); });
if (truthy(({ const Value t108161 = S37_48571; ({ const Value t108162[] = {Value(0.3)}; invoke(t108161, NM(571), SITE(72880), t108162, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108163 = a2_48572; ({ const Value t108164[] = {TX(663), Value(2.5)}; invoke(t108163, NM(890), SITE(72881), t108164, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108165 = a2_48572; ({ const Value t108166[] = {TX(769), Value(1.4)}; invoke(t108165, NM(890), SITE(72882), t108166, uint32_t(2)); }); })});
(void)({ const bool t108167 = true; set(t_48573, NM(896), Value(t108167), SITE(72883)); t108167; });
(void)({ const Value t108168 = TX(6238); set(a2_48572, NM(10), t108168, SITE(72884)); t108168; });
(void)({ const Value t108169 = TX(900); set(a2_48572, NM(433), t108169, SITE(72885)); t108169; });
(void)(co_await Each{({ const Value t108170 = a2_48572; invoke(t108170, NM(892), SITE(72886), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32748
static Sleeper g7556(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48581 = c[0]; 
Value v_48582 = (co_await Each{({ const Value t108223 = S37_48581; ({ const Value t108224[] = {made(SHAPE(176), {TX(913), (equal(get(get(S37_48581, NM(907), SITE(72924)), NM(62), SITE(72925)), TX(57)) ? TX(1267) : (equal(get(get(S37_48581, NM(907), SITE(72922)), NM(62), SITE(72923)), TX(58)) ? TX(1851) : TX(927))), Value((num(get(get(S37_48581, NM(897), SITE(72926)), NM(826), SITE(72927))) - 4.0))})}; invoke(t108223, NM(898), SITE(72928), t108224, uint32_t(1)); }); })});
if (!truthy(v_48582)) {
co_return undefined;
}
Value a2_48583 = ({ const Value t108225 = v_48582; ({ const Value t108226[] = {TX(660)}; invoke(t108225, NM(892), SITE(72929), t108226, uint32_t(1)); }); });
(void)({ const Value t108227 = S37_48581; ({ const Value t108228[] = {TX(1033), Value((-16.0)), a2_48583}; invoke(t108227, NM(870), SITE(72930), t108228, uint32_t(3)); }); });
{ double i_48584 = 0.0;
for (; ({ double t108232 = i_48584; less(Value(t108232), ({ const Value t108230 = S37_48581; ({ const Value t108231[] = {Value(2.0), Value(3.0)}; invoke(t108230, NM(887), SITE(72931), t108231, uint32_t(2)); }); }), 0); }); (i_48584 = (i_48584 + 1.0))) {
{
(void)(co_await Each{({ const Value t108233 = a2_48583; ({ const Value t108234[] = {Value((num(get(v_48582, NM(508), SITE(72932))) - 0.4)), get(v_48582, NM(77), SITE(72933))}; invoke(t108233, NM(886), SITE(72934), t108234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108235 = a2_48583; ({ const Value t108236[] = {TX(166), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t108235, NM(890), SITE(72935), t108236, uint32_t(3)); }); })});
(void)({ const Value t108239 = ({ const Value t108237 = S37_48581; ({ const Value t108238[] = {TX(235), TX(909), TX(6240)}; invoke(t108237, NM(887), SITE(72936), t108238, uint32_t(3)); }); }); set(a2_48583, NM(10), t108239, SITE(72937)); t108239; });
(void)({ const Value t108241 = ({ const Value t108240 = (equal(get(a2_48583, NM(10), SITE(72938)), TX(6240)) ? TX(1998) : TX(910)); set(a2_48583, NM(84), t108240, SITE(72939)); t108240; }); set(a2_48583, NM(433), t108241, SITE(72940)); t108241; });
(void)(co_await Each{({ const Value t108242 = a2_48583; ({ const Value t108243[] = {get(get(S37_48581, NM(897), SITE(72941)), NM(826), SITE(72942)), get(G.Z_938, NM(310), SITE(72943)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t108242, NM(886), SITE(72944), t108243, uint32_t(3)); }); })});
(void)({ const Value t108244 = ({ 0.0; undefined; }); set(a2_48583, NM(10), t108244, SITE(72945)); t108244; });
(void)({ const double t108245 = 0.0; set(a2_48583, NM(433), Value(t108245), SITE(72946)); t108245; });
(void)(co_await Each{({ const Value t108246 = a2_48583; ({ const Value t108247[] = {({ const Value t108248 = S37_48581; ({ const Value t108249[] = {Value(5.0), Value(9.0)}; invoke(t108248, NM(86), SITE(72947), t108249, uint32_t(2)); }); })}; invoke(t108246, NM(331), SITE(72948), t108247, uint32_t(1)); }); })});
if (truthy(({ const Value t108250 = S37_48581; ({ const Value t108251[] = {Value(0.3)}; invoke(t108250, NM(571), SITE(72949), t108251, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108252 = a2_48583; ({ const Value t108253[] = {TX(663), Value(2.4)}; invoke(t108252, NM(890), SITE(72950), t108253, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108254 = a2_48583; ({ const Value t108255[] = {TX(901), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t108254, NM(890), SITE(72951), t108255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108256 = v_48582; ({ const Value t108257[] = {a2_48583}; invoke(t108256, NM(899), SITE(72952), t108257, uint32_t(1)); }); })});
(void)({ const Value t108258 = v_48582; invoke(t108258, NM(900), SITE(72953), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108259 = S37_48581; ({ const Value t108260[] = {Value(1.5)}; invoke(t108259, NM(822), SITE(72954), t108260, uint32_t(1)); }); })});
(void)({ const Value t108261 = v_48582; invoke(t108261, NM(901), SITE(72955), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 33316
Value w7575(const Call& c) { (void)c;     Value r_48631 = c[0]; Value f3_48632 = c[1]; Value H5_48633 = c[2]; Value T4_48634 = c[3]; Value t108561 = c[4]; if (t108561.undef()) t108561 = Value(0.08); Value g_48635 = t108561; 
return listed({listed({Value((num(r_48631) - num(g_48635))), H5_48633, T4_48634}), listed({r_48631, H5_48633, T4_48634}), listed({Value((num(f3_48632) - num(g_48635))), H5_48633, T4_48634}), listed({f3_48632, H5_48633, T4_48634})});
}
// function 34083
Value w7643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_48854 = c.fn->held_()[0];   
return ({ const Value t109253 = get(get(self, NM(839), SITE(73746)), NM(2643), SITE(73747)); ({ const Value t109254[] = {q2_48854}; invoke(t109253, NM(471), SITE(73748), t109254, uint32_t(1)); }); });
}
// alone 34576
Value w7732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49157 = c[0]; Value a2_49158 = c[1]; 
Value P14_49159 = get(self, NM(897), SITE(74575));
if (!truthy(P14_49159)) {
return undefined;
}
(void)({ Value t110123 = ({ Obj* t110110 = object(2); copyInto(t110110, K_49157); t110110->put(NM(839), self); Value{t110110}; }); Value t110124 = ({ const Value t110111 = K_49157; ({ const Value t110112[] = {({ Value t110113 = get(P14_49159, NM(81), SITE(74576)); add(t110113, get(a2_49158, NM(0), SITE(74577))); }), get(a2_49158, NM(74), SITE(74578))}; invoke(t110111, NM(260), SITE(74579), t110112, uint32_t(2)); }); }); Value t110125 = ({ const Value t110114 = K_49157; ({ const Value t110115[] = {({ Value t110120 = ({ const Value t110116 = get(K_49157, NM(90), SITE(74580)); ({ const Value t110117[] = {({ Value t110118 = get(P14_49159, NM(81), SITE(74581)); add(t110118, get(a2_49158, NM(0), SITE(74582))); })}; invoke(t110116, NM(338), SITE(74583), t110117, uint32_t(1)); }); }); add(t110120, ({ const Value t110119 = get(a2_49158, NM(603), SITE(74584)); truthy(t110119) ? t110119 : Value(0.0); })); }), get(a2_49158, NM(74), SITE(74585))}; invoke(t110114, NM(261), SITE(74586), t110115, uint32_t(2)); }); }); f1412(t110123, a2_49158, t110124, t110125, ({ Value t110122 = get(K_49157, NM(154), SITE(74587)); (num(t110122) / num(({ Value t110121 = get(a2_49158, NM(74), SITE(74588)); add(t110121, get(K_49157, NM(249), SITE(74589))); }))); })); });
return undefined;
}
// dark 34640
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49182 = c[0]; 
return add(TX(1325), ({ const Value t110193 = ({ const Value t110191 = ({ const Value t110190[] = {q2_49182}; call(G.hx4_980, undefined, t110190, uint32_t(1)); }); ({ const Value t110192[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t110191, NM(41), SITE(74651), t110192, uint32_t(1)); }); }); ({ const Value t110194[] = {TX(26)}; invoke(t110193, NM(42), SITE(74652), t110194, uint32_t(1)); }); }));
}
// grill 35092
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_49733 = c[0]; Value a2_49734 = c[1]; Value x_49735 = c[2]; Value y_49736 = c[3]; Value m3_49737 = c[4]; Value t_49738 = c[5]; Value line8_49739 = c[6]; 
Value P14_49740 = ({ const Value t110942[] = {K_49733, a2_49734, x_49735, y_49736, m3_49737, line8_49739}; call(G.pen2_997, undefined, t110942, uint32_t(6)); });
(void)({ const Value t110943 = P14_49740; ({ const Value t110944[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t110945[] = {TX(1991)}; call(t_49738, undefined, t110945, uint32_t(1)); })}; invoke(t110943, NM(195), SITE(75026), t110944, uint32_t(2)); }); });
(void)({ const Value t110946 = P14_49740; ({ const Value t110947[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t110948[] = {TX(1991)}; call(t_49738, undefined, t110948, uint32_t(1)); })}; invoke(t110946, NM(195), SITE(75027), t110947, uint32_t(2)); }); });
(void)({ const Value t110949 = P14_49740; ({ const Value t110950[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t110951[] = {TX(6237)}; call(t_49738, undefined, t110951, uint32_t(1)); })}; invoke(t110949, NM(242), SITE(75028), t110950, uint32_t(2)); }); });
{ double i_49741 = 0.0;
for (; (i_49741 < 4.0); (i_49741 = (i_49741 + 1.0))) {
(void)({ const Value t110953 = P14_49740; ({ const Value t110954[] = {Value(((-0.26) + (i_49741 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t110955[] = {TX(6314)}; call(t_49738, undefined, t110955, uint32_t(1)); }), Value(false)}; invoke(t110953, NM(204), SITE(75029), t110954, uint32_t(6)); }); });
} }
(void)({ const Value t110956 = G.THINGS_1000; ({ const Value t110957[] = {K_49733, made(SHAPE(1344), {Value(0.9), Value(0.25), Value(1.0)}), x_49735, y_49736, m3_49737, t_49738}; invoke(t110956, NM(220), SITE(75030), t110957, uint32_t(6)); }); });
return undefined;
}
// num3 40643
Value w7936(const Call& c) { (void)c;     Value s2_50316 = c[0]; 
return ({ const Value t112450 = ({ const Value t112448 = s2_50316; ({ const Value t112449[] = {TX(25)}; invoke(t112448, NM(45), SITE(76137), t112449, uint32_t(1)); }); }); ({ const Value t112451[] = {global(NM(1012), SITE(76138))}; invoke(t112450, NM(41), SITE(76139), t112451, uint32_t(1)); }); });
}
// panes2 41253
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value i_50422 = c[0]; 
return (truthy(get(element(G.D3_1098, i_50422), NM(228), SITE(76258))) ? made(SHAPE(1366), {get(f1538(i_50422), NM(228), SITE(76254)), ({ const Value t112651 = ({ const Value t112649 = Value(array()); ({ const Value t112650[] = {get(element(G.D3_1098, i_50422), NM(228), SITE(76255))}; invoke(t112649, NM(360), SITE(76256), t112650, uint32_t(1)); }); }); ({ const Value t112652[] = {Value(function(w7963, "", 1, {}, 2))}; invoke(t112651, NM(41), SITE(76257), t112652, uint32_t(1)); }); })}) : null);
}
// function 43181
Value w8008(const Call& c) { (void)c;     Value a2_50612 = c[0]; Value c2_50613 = c[1]; 
return Value(double(i32(num(({ double t113067 = (num(a2_50612) * 31.0); add(Value(t113067), ({ const Value t113065 = c2_50613; ({ const Value t113066[] = {Value(0.0)}; invoke(t113065, NM(122), SITE(76596), t113066, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 43445
Value w8072(const Call& c) { (void)c;   const Value area5_50735 = c.fn->held_()[0]; const Value dusty2_50887 = c.fn->held_()[1]; const Value out7_50726 = c.fn->held_()[2];  Value p_50894 = c[0]; 
return f8045(p_50894, dusty2_50887, made(SHAPE(184), {Value(2.0)}), out7_50726);
}
// function 47102
Value w8292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52256 = c.fn->held_()[0]; const double side7_52274 = num(c.fn->held_()[1]); const Value st4_52264 = c.fn->held_()[2]; const Value time_52259 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value snow2_52272 = c.fn->held_()[5];   
(void)({ const Value t116865 = c2_52256; ({ const Value t116866[] = {Value(({ double t116868 = ((side7_52274 * 0.35) * num(({ const Value t116867[] = {st4_52264, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t116867, uint32_t(3)); }))); (t116868 * std::fabs(std::sin((num(time_52259) * 2.2)))); }))}; invoke(t116865, NM(526), SITE(78929), t116866, uint32_t(1)); }); });
(void)({ const Value t116869 = c2_52256; invoke(t116869, NM(132), SITE(78930), nullptr, uint32_t(0)); });
for (Walk t116870(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t116870.next();) { Value X_52298 = t116870.now();
{
(void)({ const Value t116871 = c2_52256; ({ const Value t116872[] = {X_52298, Value(0.0)}; invoke(t116871, NM(139), SITE(78931), t116872, uint32_t(2)); }); });
(void)({ const Value t116873 = c2_52256; ({ const Value t116874[] = {Value((num(X_52298) * 0.95)), Value(0.82)}; invoke(t116873, NM(138), SITE(78932), t116874, uint32_t(2)); }); });
}
}
(void)({ const Value t116875 = c2_52256; invoke(t116875, NM(136), SITE(78933), nullptr, uint32_t(0)); });
(void)({ const Value t116877 = ({ const Value t116876[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52261, undefined, t116876, uint32_t(1)); }); set(c2_52256, NM(49), t116877, SITE(78934)); t116877; });
(void)({ const Value t116878 = c2_52256; invoke(t116878, NM(132), SITE(78935), nullptr, uint32_t(0)); });
(void)({ const Value t116879 = c2_52256; ({ const Value t116880[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1287)}; invoke(t116879, NM(133), SITE(78936), t116880, uint32_t(7)); }); });
(void)({ const Value t116881 = c2_52256; invoke(t116881, NM(134), SITE(78937), nullptr, uint32_t(0)); });
(void)({ const Value t116882 = snow2_52272; set(c2_52256, NM(49), t116882, SITE(78938)); t116882; });
(void)({ const Value t116883 = c2_52256; invoke(t116883, NM(134), SITE(78939), nullptr, uint32_t(0)); });
(void)({ const Value t116884 = c2_52256; invoke(t116884, NM(136), SITE(78940), nullptr, uint32_t(0)); });
return undefined;
}
// function 47700
Value w8344(const Call& c) { (void)c;     Value p_52634 = c[0]; 
return ({ const Value t117736 = ({ const Value t117734 = p_52634; ({ const Value t117735[] = {TX(25)}; invoke(t117734, NM(45), SITE(79700), t117735, uint32_t(1)); }); }); ({ const Value t117737[] = {Value(function(w8345, "", 1, {}, 2))}; invoke(t117736, NM(41), SITE(79701), t117737, uint32_t(1)); }); });
}
// function 48519
Value w8409(const Call& c) { (void)c;     Value v_53468 = c[0]; 
return Value(std::exp((-Jpow((num(v_53468) / 62.0), 1.9))));
}
// street 48825
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53484 = c[0]; Value r_53485 = c[1]; 
return ({ const Value t119129[] = {({ const Value t119130[] = {get(L2_53484, NM(321), SITE(80744)), r_53485, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1348, undefined, t119130, uint32_t(5)); })}; call(G.stutter_1350, undefined, t119129, uint32_t(1)); });
}
// lift6 54392
double f8553(Value x_54371, Value a2_54363, double flat9_54366, Value w_54364, Value h4_54365, Value i_54356) { Globals& G = *now_; 
double d_54372 = ({ double t121298 = Jmax(0.0, (std::fabs((num(x_54371) - num(a2_54363))) - flat9_54366)); (t121298 / (num(w_54364) - flat9_54366)); }); double n3_54373 = Jmin(1.0, (d_54372 * 6.0));
return ({ double t121300 = ((num(h4_54365) * (0.98 - (0.98 * Jpow(d_54372, 1.15)))) - 8.0); (t121300 + ((n3_54373 * (1.0 - d_54372)) * ((9.0 * num(({ const Value t121299[] = {get(i_54356, NM(72), SITE(82073)), add(a2_54363, Value(200.0)), Value((num(x_54371) / 13.0))}; call(G.noise_30, undefined, t121299, uint32_t(3)); }))) - 4.0))); });
}
// function 55092
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54816 = c[0]; Value p_54817 = c[1]; Value T4_54818 = c[2]; 
if (less(({ const Value t122386 = T4_54818; ({ const Value t122387[] = {Value(1.0)}; invoke(t122386, NM(97), SITE(82775), t122387, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t122388[] = {P14_54816, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_54817, NM(155), SITE(82776)))))), Value(double(i32(num(({ Value t122389 = get(p_54817, NM(78), SITE(82777)); add(t122389, get(T4_54818, NM(192), SITE(82778))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t122388, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_54817, NM(78), SITE(82779)))) & i32(1.0)))) {
(void)({ const Value t122390[] = {P14_54816, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_54817, NM(155), SITE(82780)))))), get(p_54817, NM(78), SITE(82781))}; call(G.cypress_1451, undefined, t122390, uint32_t(5)); });
} else {
{
double h4_54819 = (2.2 + (0.8 * num(get(p_54817, NM(155), SITE(82782))))); double w_54820 = (1.5 + (0.5 * num(get(p_54817, NM(155), SITE(82783)))));
(void)({ const Value t122391 = P14_54816; ({ const Value t122392[] = {Value(0.0), Value((-0.1)), Value(h4_54819), TX(77), get(p_54817, NM(78), SITE(82784))}; invoke(t122391, NM(221), SITE(82785), t122392, uint32_t(5)); }); });
bool day17_54821 = (less(get(get(P14_54816, NM(956), SITE(82786)), NM(244), SITE(82787)), Value(0.6), 0) && less(get(get(P14_54816, NM(956), SITE(82788)), NM(300), SITE(82789)), Value(0.3), 0));
if (day17_54821) {
{ double e_54822 = 0.0;
for (; (e_54822 < 11.0); (e_54822 = (e_54822 + 1.0))) {
{
Value u_54823 = ({ const Value t122394[] = {Value(e_54822), get(p_54817, NM(78), SITE(82790)), get(T4_54818, NM(192), SITE(82791))}; call(G.hash_29, undefined, t122394, uint32_t(3)); }); Value v_54824 = ({ const Value t122395[] = {Value(e_54822), get(p_54817, NM(78), SITE(82792)), add(get(T4_54818, NM(192), SITE(82793)), Value(1.0))}; call(G.hash_29, undefined, t122395, uint32_t(3)); }); double t_54825 = (num(u_54823) * G.TAU6_260);
(void)({ const Value t122396 = P14_54816; ({ const Value t122397[] = {Value((((std::cos(t_54825) * w_54820) * 0.55) * std::sqrt(num(v_54824)))), Value(((h4_54819 * 0.56) + (((std::sin(t_54825) * h4_54819) * 0.3) * std::sqrt(num(v_54824))))), Value((0.17 + (0.07 * num(u_54823)))), ({ Value t122398 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t122398, double(i32(num(get(T4_54818, NM(192), SITE(82794)))) & i32(1.0))); }), Value(false)}; invoke(t122396, NM(207), SITE(82795), t122397, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// postbus 56032
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value K_55236 = c[0]; Value q2_55237 = c[1]; Value T4_55238 = c[2]; 
(void)({ const Value t123215 = K_55236; ({ const Value t123216[] = {made(SHAPE(1135), {TX(1707), get(q2_55237, NM(81), SITE(83315)), Value(1.0), Value(0.0), Value(11.0), TX(6607), Value(0.0), Value(less(get(get(K_55236, NM(190), SITE(83316)), NM(321), SITE(83317)), Value(1.0), 1))}), get(q2_55237, NM(74), SITE(83318)), Value(function(w8742, "", 1, {K_55236, q2_55237}, 2))}; invoke(t123215, NM(1442), SITE(83319), t123216, uint32_t(3)); }); });
if (truthy(({ const Value t123217[] = {K_55236}; call(G.out3_1533, undefined, t123217, uint32_t(1)); }))) {
{ double e_55240 = 0.0;
for (; (e_55240 < 4.0); (e_55240 = (e_55240 + 1.0))) {
(void)({ const Value t123219[] = {K_55236, q2_55237, Value((7.2 + (e_55240 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_55240) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_55240) & i32(1.0))) ? TX(60) : TX(915))}), Value(e_55240)}; call(G.one3_1536, undefined, t123219, uint32_t(5)); });
} }
}
return undefined;
}
// function 56780
Value w8828(const Call& c) { (void)c;   const Value a2_55575 = c.fn->held_()[0]; const Value b_55576 = c.fn->held_()[1]; const Value n3_55577 = c.fn->held_()[2]; const Value y02_55578 = c.fn->held_()[3]; const Value y12_55579 = c.fn->held_()[4];  Value __55580 = c[0]; Value i_55581 = c[1]; 
return glue({TX(2295), ({ const Value t123884 = add(a2_55575, Value(({ double t123883 = ({ double t123882 = (num(b_55576) - num(a2_55575)); (t123882 * num(add(i_55581, Value(1.0)))); }); (t123883 / num(add(n3_55577, Value(1.0)))); }))); ({ const Value t123885[] = {Value(2.0)}; invoke(t123884, NM(145), SITE(83686), t123885, uint32_t(1)); }); }), TX(183), y02_55578, TX(2390), y12_55579});
}
// headframe 57330
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value K_55683 = c[0]; Value i_55684 = c[1]; Value T4_55685 = c[2]; 
const Value t124231 = T4_55685; needObject(t124231); Value r_55686 = get(t124231, NM(97), SITE(83890)); Value P14_55687 = ({ const Value t124232[] = {K_55683, get(T4_55685, NM(76), SITE(83891)), add(get(T4_55685, NM(33), SITE(83892)), Value(1.0)), get(T4_55685, NM(191), SITE(83893)), get(T4_55685, NM(195), SITE(83894)), Value((less(({ const Value t124233[] = {Value(1.0)}; call(r_55686, undefined, t124233, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t124232, uint32_t(6)); }); Value wood4_55688 = ({ const Value t124234 = T4_55685; ({ const Value t124235[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t124234, NM(197), SITE(83895), t124235, uint32_t(1)); }); }); Value rust2_55689 = ({ const Value t124236 = T4_55685; ({ const Value t124237[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t124236, NM(197), SITE(83896), t124237, uint32_t(1)); }); });
(void)({ const double t124238 = 0.9; set(get(K_55683, NM(99), SITE(83897)), NM(135), Value(t124238), SITE(83898)); t124238; });
for (Walk t124239(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t124239.next();) { const Value t124240 = listOf(t124239.now()); Value a2_55690 = element(t124240, 0.0); Value w_55691 = element(t124240, 1.0); Value h4_55692 = element(t124240, 2.0);
(void)({ const Value t124241 = P14_55687; ({ const Value t124242[] = {listed({listed({Value((num(a2_55690) - (num(w_55691) / 2.0))), Value((-1.0))}), listed({Value((num(a2_55690) - (num(w_55691) * 0.1))), h4_55692}), listed({add(a2_55690, Value((num(w_55691) * 0.12))), Value((num(h4_55692) * 0.96))}), listed({add(a2_55690, Value((num(w_55691) / 2.0))), Value((-1.0))})}), ({ const Value t124243 = T4_55685; ({ const Value t124244[] = {(less(({ const Value t124245[] = {Value(2.0)}; call(r_55686, undefined, t124245, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t124243, NM(197), SITE(83899), t124244, uint32_t(1)); }); })}; invoke(t124241, NM(203), SITE(83900), t124242, uint32_t(2)); }); });
}
(void)({ const Value t124246 = P14_55687; ({ const Value t124247[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t124248 = T4_55685; ({ const Value t124249[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t124248, NM(197), SITE(83901), t124249, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_55685, NM(191), SITE(83902))))))}; invoke(t124246, NM(205), SITE(83903), t124247, uint32_t(3)); }); });
(void)({ const Value t124250 = P14_55687; ({ const Value t124251[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t124250, NM(207), SITE(83904), t124251, uint32_t(5)); }); });
(void)({ const Value t124252 = P14_55687; ({ const Value t124253[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t124252, NM(205), SITE(83905), t124253, uint32_t(1)); }); });
(void)({ const Value t124254 = P14_55687; ({ const Value t124255[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_55688}; invoke(t124254, NM(204), SITE(83906), t124255, uint32_t(5)); }); });
(void)({ const Value t124256 = P14_55687; ({ const Value t124257[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_55689}; invoke(t124256, NM(203), SITE(83907), t124257, uint32_t(2)); }); });
(void)({ const Value t124258 = P14_55687; ({ const Value t124259[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t124258, NM(205), SITE(83908), t124259, uint32_t(1)); }); });
(void)({ const Value t124260 = P14_55687; ({ const Value t124261[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_55689}; invoke(t124260, NM(204), SITE(83909), t124261, uint32_t(5)); }); });
(void)({ const Value t124262 = P14_55687; ({ const Value t124263[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t124264 = T4_55685; ({ const Value t124265[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t124264, NM(197), SITE(83910), t124265, uint32_t(1)); }); })}; invoke(t124262, NM(203), SITE(83911), t124263, uint32_t(2)); }); });
(void)({ const Value t124266 = P14_55687; ({ const Value t124267[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t124268 = T4_55685; ({ const Value t124269[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t124268, NM(197), SITE(83912), t124269, uint32_t(1)); }); })}; invoke(t124266, NM(204), SITE(83913), t124267, uint32_t(5)); }); });
(void)({ const Value t124270 = T4_55685; ({ const Value t124271[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t124270, NM(1067), SITE(83914), t124271, uint32_t(3)); }); });
return undefined;
}
// rider4 57763
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value K_55950 = c[0]; Value X_55951 = c[1]; Value z_55952 = c[2]; Value dir_55953 = c[3]; Value seed2_55954 = c[4]; Value walk4_55955 = c[5]; 
double m3_55956 = ({ Value t125272 = get(K_55950, NM(154), SITE(84560)); (num(t125272) / num(add(z_55952, get(K_55950, NM(249), SITE(84561))))); }); Value x_55957 = ({ const Value t125273 = K_55950; ({ const Value t125274[] = {X_55951, z_55952}; invoke(t125273, NM(260), SITE(84562), t125274, uint32_t(2)); }); }); Value y_55958 = ({ const Value t125275 = K_55950; ({ const Value t125276[] = {({ const Value t125277 = get(K_55950, NM(62), SITE(84563)); ({ const Value t125278[] = {X_55951, z_55952}; invoke(t125277, NM(6), SITE(84564), t125278, uint32_t(2)); }); }), z_55952}; invoke(t125275, NM(261), SITE(84565), t125276, uint32_t(2)); }); }); Value P14_55959 = ({ const Value t125279[] = {K_55950, x_55957, y_55958, Value(m3_55956), ({ const Value t125280 = K_55950; ({ const Value t125281[] = {get(K_55950, NM(195), SITE(84566)), Value(0.85)}; invoke(t125280, NM(188), SITE(84567), t125281, uint32_t(2)); }); }), dir_55953}; call(G.pen3_1569, undefined, t125279, uint32_t(6)); }); Value o_55960 = ({ const Value t125282 = K_55950; ({ const Value t125283[] = {seed2_55954}; invoke(t125282, NM(323), SITE(84568), t125283, uint32_t(1)); }); }); double bob_55962 = (equal(walk4_55955, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_55955) * 2.0)))); const Value t125284 = K_55950; needObject(t125284); Value c2_55963 = get(t125284, NM(99), SITE(84569));
(void)({ const Value t125285 = K_55950; ({ const Value t125286[] = {TX(1799), X_55951, z_55952, made(SHAPE(434), {dir_55953, walk4_55955, Value(((equal(walk4_55955, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_55950, NM(94), SITE(84570))) * 0.13)), seed2_55954))) > 0.3)) ? 1.0 : 0.0)), ({ Value t125287 = listed({TX(6663), TX(423), TX(6664), TX(6665)}); element(t125287, Jmod(num(seed2_55954), 4.0)); }), TX(6666), add(Value((num(get(K_55950, NM(94), SITE(84571))) * 1.4)), seed2_55954)})}; invoke(t125285, NM(914), SITE(84572), t125286, uint32_t(4)); }); });
(void)({ const Value t125288 = TX(70); set(c2_55963, NM(130), t125288, SITE(84573)); t125288; });
Value leg3_55964 = listed({listed({Value(0.02), Value((1.66 + bob_55962))}), listed({Value(0.26), Value((1.22 + bob_55962))}), listed({Value(0.14), Value((0.82 + bob_55962))}), listed({Value(0.3), Value((0.8 + bob_55962))})}); double w_55965 = Jmax(1.3, (0.15 * m3_55956));
(void)({ const Value t125289 = P14_55959; ({ const Value t125290[] = {listed({leg3_55964}), ({ const Value t125291 = K_55950; ({ const Value t125292[] = {get(K_55950, NM(195), SITE(84574)), Value(0.8)}; invoke(t125291, NM(188), SITE(84575), t125292, uint32_t(2)); }); }), Value((w_55965 + 1.4))}; invoke(t125289, NM(205), SITE(84576), t125290, uint32_t(3)); }); });
(void)({ const Value t125293 = P14_55959; ({ const Value t125294[] = {listed({leg3_55964}), f8882(get(o_55960, NM(103), SITE(84577)), K_55950, z_55952), Value(w_55965)}; invoke(t125293, NM(205), SITE(84578), t125294, uint32_t(3)); }); });
(void)({ const Value t125295 = P14_55959; ({ const Value t125296[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_55962))}), listed({Value(0.03), Value((2.2 + bob_55962))})})}), f8882(get(o_55960, NM(102), SITE(84579)), K_55950, z_55952), Value(Jmax(2.0, (0.26 * m3_55956)))}; invoke(t125295, NM(205), SITE(84580), t125296, uint32_t(3)); }); });
(void)({ const Value t125297 = P14_55959; ({ const Value t125298[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_55962))}), listed({Value(0.2), Value((1.86 + bob_55962))}), listed({Value(0.46), Value((1.84 + bob_55962))})})}), f8882(get(o_55960, NM(102), SITE(84581)), K_55950, z_55952), Value(Jmax(1.1, (0.1 * m3_55956)))}; invoke(t125297, NM(205), SITE(84582), t125298, uint32_t(3)); }); });
(void)({ const Value t125299 = P14_55959; ({ const Value t125300[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_55962))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t125301 = K_55950; ({ const Value t125302[] = {get(K_55950, NM(195), SITE(84583)), Value(0.6)}; invoke(t125301, NM(188), SITE(84584), t125302, uint32_t(2)); }); }), Value(0.7)}; invoke(t125299, NM(205), SITE(84585), t125300, uint32_t(3)); }); });
(void)({ const Value t125303 = P14_55959; ({ const Value t125304[] = {Value(0.05), Value((2.4 + bob_55962)), Value(0.125), f8882(get(o_55960, NM(105), SITE(84586)), K_55950, z_55952)}; invoke(t125303, NM(207), SITE(84587), t125304, uint32_t(4)); }); });
(void)({ const Value t125305 = P14_55959; ({ const Value t125306[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_55962))}), listed({Value((-0.08)), Value((2.47 + bob_55962))}), listed({Value((-0.06)), Value((2.66 + bob_55962))}), listed({Value(0.14), Value((2.66 + bob_55962))}), listed({Value(0.17), Value((2.47 + bob_55962))}), listed({Value(0.32), Value((2.45 + bob_55962))}), listed({Value(0.3), Value((2.42 + bob_55962))}), listed({Value((-0.18)), Value((2.42 + bob_55962))})}), f8882(({ Value t125307 = G.HATS2_1606; element(t125307, Jmod(num(seed2_55954), 4.0)); }), K_55950, z_55952), Value((m3_55956 > 6.0))}; invoke(t125305, NM(203), SITE(84588), t125306, uint32_t(3)); }); });
(void)({ const Value t125308 = TX(647); set(c2_55963, NM(130), t125308, SITE(84589)); t125308; });
return undefined;
}
// function 58425
Value w8972(const Call& c) { (void)c;   const double lean5_56418 = num(c.fn->held_()[0]); const double y_56425 = num(c.fn->held_()[1]);  const Value t126349 = listOf(c[0]); Value a2_56426 = element(t126349, 0.0); Value b_56427 = element(t126349, 1.0); 
return listed({add(a2_56426, Value((lean5_56418 * y_56425))), b_56427});
}
// function 59240
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value e_56609 = c[0]; 
return ({ const Value t126658 = ({ const Value t126657[] = {e_56609}; call(G.dry_1679, undefined, t126657, uint32_t(1)); }); !truthy(t126658) ? t126658 : Value(less(get(get(e_56609, NM(91), SITE(85467)), NM(70), SITE(85468)), Value(17.0), 1)); });
}
// function 59415
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value e_56615 = c[0]; 
return ({ const Value t126660 = ({ const Value t126659[] = {e_56615}; call(G.warm7_1680, undefined, t126659, uint32_t(1)); }); !truthy(t126660) ? t126660 : Value(less(get(get(e_56615, NM(91), SITE(85469)), NM(70), SITE(85470)), Value(22.0), 1)); });
}
// block2 60201
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value K_56756 = c[0]; Value P14_56757 = c[1]; Value a2_56758 = c[2]; Value b_56759 = c[3]; Value w_56760 = c[4]; Value h4_56761 = c[5]; Value s2_56762 = c[6]; Value t126841 = c[7]; if (t126841.undef()) t126841 = G.GRANITE2_1720; Value q2_56763 = t126841; 
double n3_56764 = 26.0; Value l_56765 = Value(array()); double sun_56766 = ({ Value t126843 = ({ const Value t126842[] = {K_56756}; call(G.sunSide_1594, undefined, t126842, uint32_t(1)); }); (num(t126843) * num(get(P14_56757, NM(85), SITE(85563)))); });
{ double e_56767 = 0.0;
for (; (e_56767 < n3_56764); (e_56767 = (e_56767 + 1.0))) {
{
double t_56768 = ({ double t126845 = (e_56767 / n3_56764); (t126845 * G.TAU6_260); }); double u_56769 = std::cos(t_56768); double v_56770 = std::sin(t_56768); double k_56771 = (({ double t126847 = ({ double t126846 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_56768)), s2_56762))))); (t126846 + (0.04 * std::sin(((3.0 * t_56768) + (num(s2_56762) * 1.7))))); }); (t126847 + (0.02 * std::sin(((5.0 * t_56768) + (num(s2_56762) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_56769), 1.35) + Jpow(std::fabs(v_56770), 1.35)), 0.01), 0.5));
(void)({ const Value t126848 = l_56765; ({ const Value t126849[] = {listed({add(a2_56758, Value((((u_56769 * num(w_56760)) / 2.0) * k_56771))), Value(({ Value t126851 = add(b_56759, Value((num(h4_56761) * 0.05))); Jmax(num(t126851), num(({ Value t126850 = add(b_56759, Value((num(h4_56761) / 2.0))); add(t126850, Value((((v_56770 * num(h4_56761)) / 2.0) * k_56771))); }))); }))})}; invoke(t126848, NM(5), SITE(85564), t126849, uint32_t(1)); }); });
}
} }
(void)({ const Value t126852 = P14_56757; ({ const Value t126853[] = {l_56765, ({ const Value t126854 = K_56756; ({ const Value t126855[] = {q2_56763, Value(0.25)}; invoke(t126854, NM(245), SITE(85565), t126855, uint32_t(2)); }); })}; invoke(t126852, NM(203), SITE(85566), t126853, uint32_t(2)); }); });
(void)({ const Value t126856[] = {K_56756, P14_56757, l_56765, listed({listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.06))), add(b_56759, Value((num(h4_56761) * 1.04)))}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.7))), add(b_56759, Value((num(h4_56761) * 1.04)))}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.7))), b_56759}), listed({add(a2_56758, Value(((sun_56766 * num(w_56760)) * 0.3))), b_56759}), listed({Value((num(a2_56758) - ((sun_56766 * num(w_56760)) * 0.1))), add(b_56759, Value((num(h4_56761) * 0.3)))})}), Value(0.2)}; call(G.shade3_1730, undefined, t126856, uint32_t(5)); });
if (((num(get(P14_56757, NM(191), SITE(85567))) * num(w_56760)) > 26.0)) {
(void)({ const Value t126857 = P14_56757; ({ const Value t126858[] = {listed({listed({listed({add(a2_56758, Value((num(w_56760) * ((0.3 * num(({ const Value t126859[] = {s2_56762, Value(30.0)}; call(G.hash_29, undefined, t126859, uint32_t(2)); }))) - 0.2)))), add(b_56759, Value((num(h4_56761) * 0.95)))}), listed({add(a2_56758, Value((num(w_56760) * ((0.2 * num(({ const Value t126860[] = {s2_56762, Value(31.0)}; call(G.hash_29, undefined, t126860, uint32_t(2)); }))) - 0.1)))), add(b_56759, Value((num(h4_56761) * 0.55)))}), listed({add(a2_56758, Value((num(w_56760) * ((0.3 * num(({ const Value t126861[] = {s2_56762, Value(32.0)}; call(G.hash_29, undefined, t126861, uint32_t(2)); }))) - 0.1)))), add(b_56759, Value((num(h4_56761) * 0.2)))})})}), ({ const Value t126862 = K_56756; ({ const Value t126863[] = {get(get(K_56756, NM(190), SITE(85568)), NM(62), SITE(85569)), Value(0.4)}; invoke(t126862, NM(188), SITE(85570), t126863, uint32_t(2)); }); }), Value(0.8)}; invoke(t126857, NM(205), SITE(85571), t126858, uint32_t(3)); }); });
}
return undefined;
}
// function 60399
Value w9105(const Call& c) { (void)c;     Value b_56926 = c[0]; 
return listed({listed({Value((-6.2)), b_56926}), listed({Value((-5.4)), b_56926})});
}
// function 61120
Value w9167(const Call& c) { (void)c;     Value __57332 = c[0]; Value e_57333 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_57333) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_57333) * 3.0))), Value(1.4)})});
}
// shore3 61650
Value w9220(const Call& c) { (void)c;     Value K_57660 = c[0]; Value X_57661 = c[1]; Value T4_57662 = c[2]; Value P14_57663 = c[3]; 
Value R3_57664 = ({ const Value t129434 = get(({ Value t129432 = get(K_57660, NM(344), SITE(87089)); element(t129432, get(K_57660, NM(345), SITE(87090))); }), NM(394), SITE(87091)); truthy(t129434) ? t129434 : get(({ Value t129433 = get(K_57660, NM(344), SITE(87092)); element(t129433, get(K_57660, NM(347), SITE(87093))); }), NM(394), SITE(87094)); });
double low9_57665 = 1000000000.0;
if (truthy(R3_57664)) {
{ double z_57666 = 40.0;
for (; (z_57666 < 260.0); (void)(z_57666 = (z_57666 + 6.0))) {
{
Value h4_57667 = ({ const Value t129436 = get(K_57660, NM(62), SITE(87095)); ({ const Value t129437[] = {X_57661, Value(z_57666)}; invoke(t129436, NM(6), SITE(87096), t129437, uint32_t(2)); }); });
if (less(h4_57667, get(R3_57664, NM(395), SITE(87097)), 1)) {
(void)(low9_57665 = ({ double t129440 = low9_57665; Jmin(t129440, num(({ const Value t129438 = K_57660; ({ const Value t129439[] = {h4_57667, Value(z_57666)}; invoke(t129438, NM(261), SITE(87098), t129439, uint32_t(2)); }); }))); }));
} else {
if (({ Value t129443 = ({ const Value t129441 = K_57660; ({ const Value t129442[] = {get(R3_57664, NM(395), SITE(87099)), Value(z_57666)}; invoke(t129441, NM(261), SITE(87100), t129442, uint32_t(2)); }); }); less(t129443, Value((low9_57665 - 5.0)), 0); })) {
return listed({Value(({ double t129447 = ({ Value t129446 = ({ const Value t129444 = K_57660; ({ const Value t129445[] = {X_57661, Value(z_57666)}; invoke(t129444, NM(260), SITE(87101), t129445, uint32_t(2)); }); }); (num(t129446) - num(get(T4_57662, NM(0), SITE(87102)))); }); (t129447 / num(get(T4_57662, NM(191), SITE(87103)))); })), Value(({ double t129451 = ({ Value t129450 = get(T4_57662, NM(33), SITE(87104)); (num(t129450) - num(({ const Value t129448 = K_57660; ({ const Value t129449[] = {get(R3_57664, NM(395), SITE(87105)), Value(z_57666)}; invoke(t129448, NM(261), SITE(87106), t129449, uint32_t(2)); }); }))); }); (t129451 / num(get(T4_57662, NM(191), SITE(87107)))); }))});
}
}
}
} }
}
return null;
}
// tint 61669
Value w9226(const Call& c) { (void)c;   const Value K_57676 = c.fn->held_()[0]; const Value z_57677 = c.fn->held_()[1];  Value q2_57683 = c[0]; 
return (equal(element(q2_57683, 0.0), TX(1325)) ? ({ const Value t129472 = K_57676; ({ const Value t129473[] = {({ const Value t129474 = K_57676; ({ const Value t129475[] = {({ const Value t129476 = K_57676; ({ const Value t129477[] = {z_57677, ({ const Value t129478 = get(K_57676, NM(190), SITE(87135)); ({ const Value t129479[] = {({ const Value t129480 = K_57676; ({ const Value t129481[] = {q2_57683}; invoke(t129480, NM(1440), SITE(87136), t129481, uint32_t(1)); }); })}; invoke(t129478, NM(229), SITE(87137), t129479, uint32_t(1)); }); })}; invoke(t129476, NM(248), SITE(87138), t129477, uint32_t(2)); }); }), get(get(K_57676, NM(190), SITE(87139)), NM(62), SITE(87140)), Value((0.3 * num(get(get(K_57676, NM(190), SITE(87141)), NM(179), SITE(87142)))))}; invoke(t129474, NM(189), SITE(87143), t129475, uint32_t(3)); }); })}; invoke(t129472, NM(188), SITE(87144), t129473, uint32_t(1)); }); }) : q2_57683);
}
// lightball 62994
Value w9385(const Call& c) { Globals& G = *now_; (void)c;     Value K_58572 = c[0]; Value i_58573 = c[1]; Value T4_58574 = c[2]; 
Value P14_58575 = ({ const Value t131561[] = {K_58572, T4_58574}; call(G.kit4_1759, undefined, t131561, uint32_t(2)); }); Value c2_58576 = get(K_58572, NM(99), SITE(88467)); double R3_58577 = 78.0; double h4_58578 = 34.0; Value d_58579 = get(get(K_58572, NM(190), SITE(88468)), NM(179), SITE(88469)); Value L2_58580 = get(K_58572, NM(190), SITE(88470)); Value x_58581 = ({ const Value t131562 = P14_58575; ({ const Value t131563[] = {Value(0.0)}; invoke(t131562, NM(76), SITE(88471), t131563, uint32_t(1)); }); }); Value y_58582 = ({ const Value t131564 = P14_58575; ({ const Value t131565[] = {Value(h4_58578)}; invoke(t131564, NM(198), SITE(88472), t131565, uint32_t(1)); }); }); double r_58583 = (R3_58577 * num(get(P14_58575, NM(191), SITE(88473)))); double lum2_58584 = (0.5 + (0.5 * num(d_58579))); double u_58585 = ({ double t131566 = (num(get(K_58572, NM(94), SITE(88474))) / 14.0); (t131566 + Jmod(num(get(i_58573, NM(72), SITE(88475))), 5.0)); }); double e0_58586 = std::floor(u_58585); Value f3_58587 = ({ const Value t131567[] = {Value((u_58585 - e0_58586)), Value(0.78), Value(1.0)}; call(G.ease_28, undefined, t131567, uint32_t(3)); });
(void)({ const Value t131568 = P14_58575; ({ const Value t131569[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t131568, NM(204), SITE(88476), t131569, uint32_t(5)); }); });
(void)({ const Value t131570 = P14_58575; ({ const Value t131571[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_58573, NM(72), SITE(88477)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t131570, NM(214), SITE(88478), t131571, uint32_t(10)); }); });
if (less(d_58579, Value(0.02), 1)) {
(void)({ const Value t131572[] = {K_58572, x_58581, Value((num(y_58582) - (r_58583 * 0.1))), Value((r_58583 * 1.9)), ({ const Value t131573[] = {K_58572, Value(Jmod(num(get(i_58573, NM(72), SITE(88479))), 7.0)), Value(14.0)}; call(G.hue_1652, undefined, t131573, uint32_t(3)); }), Value((0.3 * num(d_58579)))}; call(G.glow_1570, undefined, t131572, uint32_t(6)); });
}
(void)({ const Value t131574 = c2_58576; invoke(t131574, NM(54), SITE(88480), nullptr, uint32_t(0)); });
(void)({ const Value t131575 = c2_58576; invoke(t131575, NM(132), SITE(88481), nullptr, uint32_t(0)); });
(void)({ const Value t131576 = c2_58576; ({ const Value t131577[] = {Value(((num(x_58581) - r_58583) - 2.0)), Value(((num(y_58582) - r_58583) - 2.0)), Value(((2.0 * r_58583) + 4.0)), Value(((r_58583 + 2.0) + (32.0 * num(get(P14_58575, NM(191), SITE(88482))))))}; invoke(t131576, NM(227), SITE(88483), t131577, uint32_t(4)); }); });
(void)({ const Value t131578 = c2_58576; invoke(t131578, NM(254), SITE(88484), nullptr, uint32_t(0)); });
(void)({ const Value t131579 = c2_58576; invoke(t131579, NM(132), SITE(88485), nullptr, uint32_t(0)); });
(void)({ const Value t131580 = c2_58576; ({ const Value t131581[] = {x_58581, y_58582, Value(r_58583), Value(0.0), Value(G.TAU6_260)}; invoke(t131580, NM(146), SITE(88486), t131581, uint32_t(5)); }); });
(void)({ const Value t131590 = ({ const Value t131582 = K_58572; ({ const Value t131583[] = {({ const Value t131584 = K_58572; ({ const Value t131585[] = {({ const Value t131586 = K_58572; ({ const Value t131587[] = {get(i_58573, NM(74), SITE(88487)), ({ const Value t131588 = L2_58580; ({ const Value t131589[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t131588, NM(229), SITE(88488), t131589, uint32_t(1)); }); })}; invoke(t131586, NM(248), SITE(88489), t131587, uint32_t(2)); }); }), get(L2_58580, NM(238), SITE(88490)), Value(0.1)}; invoke(t131584, NM(189), SITE(88491), t131585, uint32_t(3)); }); })}; invoke(t131582, NM(188), SITE(88492), t131583, uint32_t(1)); }); }); set(c2_58576, NM(49), t131590, SITE(88493)); t131590; });
(void)({ const Value t131591 = c2_58576; invoke(t131591, NM(134), SITE(88494), nullptr, uint32_t(0)); });
(void)({ const Value t131592 = c2_58576; invoke(t131592, NM(254), SITE(88495), nullptr, uint32_t(0)); });
(void)({ const Value t131593 = TX(70); set(c2_58576, NM(129), t131593, SITE(88496)); t131593; });
for (Walk t131594((less(f3_58587, Value(0.0), 1) ? listed({listed({Value(e0_58586), Value(1.0)}), listed({Value((e0_58586 + 1.0)), f3_58587})}) : listed({listed({Value(e0_58586), Value(1.0)})}))); t131594.next();) { const Value t131595 = listOf(t131594.now()); Value k_58627 = element(t131595, 0.0); Value al_58628 = element(t131595, 1.0);
{
(void)({ const double t131596 = (num(al_58628) * lum2_58584); set(c2_58576, NM(151), Value(t131596), SITE(88497)); t131596; });
(void)f9386(Jmod((Jmod(num(k_58627), 6.0) + 6.0), 6.0), K_58572, c2_58576, x_58581, r_58583, y_58582, i_58573, L2_58580, d_58579);
}
}
(void)({ const double t131597 = 1.0; set(c2_58576, NM(151), Value(t131597), SITE(88498)); t131597; });
Value g_58589 = ({ const Value t131598 = c2_58576; ({ const Value t131599[] = {Value((num(x_58581) - (r_58583 * 0.3))), Value((num(y_58582) - (r_58583 * 0.35))), Value((r_58583 * 0.2)), x_58581, y_58582, Value(r_58583)}; invoke(t131598, NM(236), SITE(88499), t131599, uint32_t(6)); }); });
(void)({ const Value t131600 = g_58589; ({ const Value t131601[] = {Value(0.0), ({ const Value t131602 = K_58572; ({ const Value t131603[] = {G.WHITE2_261, Value((0.1 * num(get(L2_58580, NM(223), SITE(88500)))))}; invoke(t131602, NM(188), SITE(88501), t131603, uint32_t(2)); }); })}; invoke(t131600, NM(226), SITE(88502), t131601, uint32_t(2)); }); });
(void)({ const Value t131604 = g_58589; ({ const Value t131605[] = {Value(0.7), ({ const Value t131606 = K_58572; ({ const Value t131607[] = {G.BLACK2_263, Value(0.0)}; invoke(t131606, NM(188), SITE(88503), t131607, uint32_t(2)); }); })}; invoke(t131604, NM(226), SITE(88504), t131605, uint32_t(2)); }); });
(void)({ const Value t131608 = g_58589; ({ const Value t131609[] = {Value(1.0), ({ const Value t131610 = K_58572; ({ const Value t131611[] = {G.BLACK2_263, Value(0.42)}; invoke(t131610, NM(188), SITE(88505), t131611, uint32_t(2)); }); })}; invoke(t131608, NM(226), SITE(88506), t131609, uint32_t(2)); }); });
(void)({ const Value t131612 = g_58589; set(c2_58576, NM(49), t131612, SITE(88507)); t131612; });
(void)({ const Value t131613 = c2_58576; ({ const Value t131614[] = {Value((num(x_58581) - r_58583)), Value((num(y_58582) - r_58583)), Value((2.0 * r_58583)), Value((2.0 * r_58583))}; invoke(t131613, NM(235), SITE(88508), t131614, uint32_t(4)); }); });
if ((r_58583 > 60.0)) {
{
(void)({ const Value t131617 = ({ const Value t131615 = K_58572; ({ const Value t131616[] = {G.BLACK2_263, Value(0.16)}; invoke(t131615, NM(188), SITE(88509), t131616, uint32_t(2)); }); }); set(c2_58576, NM(131), t131617, SITE(88510)); t131617; });
(void)({ const double t131618 = 0.7; set(c2_58576, NM(135), Value(t131618), SITE(88511)); t131618; });
(void)({ const Value t131619 = c2_58576; invoke(t131619, NM(132), SITE(88512), nullptr, uint32_t(0)); });
{ double e_58629 = 1.0;
for (; (e_58629 < 6.0); (e_58629 = (e_58629 + 1.0))) {
{
(void)({ const Value t131621 = c2_58576; ({ const Value t131622[] = {add(x_58581, Value((r_58583 * std::cos((e_58629 * 0.52))))), y_58582}; invoke(t131621, NM(139), SITE(88513), t131622, uint32_t(2)); }); });
(void)({ const Value t131623 = c2_58576; ({ const Value t131624[] = {x_58581, y_58582, Value(std::fabs((r_58583 * std::cos((e_58629 * 0.52))))), Value(r_58583), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131623, NM(133), SITE(88514), t131624, uint32_t(7)); }); });
}
} }
{ double e_58630 = (-4.0);
for (; (e_58630 < 5.0); (e_58630 = (e_58630 + 1.0))) {
{
double q2_58631 = (std::sqrt((1.0 - Jpow((e_58630 / 5.0), 2.0))) * r_58583);
(void)({ const Value t131626 = c2_58576; ({ const Value t131627[] = {Value((num(x_58581) - q2_58631)), Value((num(y_58582) - ((e_58630 / 5.0) * r_58583)))}; invoke(t131626, NM(139), SITE(88515), t131627, uint32_t(2)); }); });
(void)({ const Value t131628 = c2_58576; ({ const Value t131629[] = {add(x_58581, Value(q2_58631)), Value((num(y_58582) - ((e_58630 / 5.0) * r_58583)))}; invoke(t131628, NM(138), SITE(88516), t131629, uint32_t(2)); }); });
}
} }
(void)({ const Value t131630 = c2_58576; invoke(t131630, NM(136), SITE(88517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t131631 = c2_58576; invoke(t131631, NM(61), SITE(88518), nullptr, uint32_t(0)); });
(void)({ const Value t131632 = c2_58576; invoke(t131632, NM(132), SITE(88519), nullptr, uint32_t(0)); });
(void)({ const Value t131633 = c2_58576; ({ const Value t131634[] = {x_58581, y_58582, Value(r_58583), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t131633, NM(146), SITE(88520), t131634, uint32_t(5)); }); });
(void)({ const Value t131639 = ({ const Value t131635 = K_58572; ({ const Value t131636[] = {({ const Value t131637 = K_58572; ({ const Value t131638[] = {get(L2_58580, NM(62), SITE(88521)), get(L2_58580, NM(238), SITE(88522)), Value(0.4)}; invoke(t131637, NM(189), SITE(88523), t131638, uint32_t(3)); }); }), Value(0.7)}; invoke(t131635, NM(188), SITE(88524), t131636, uint32_t(2)); }); }); set(c2_58576, NM(131), t131639, SITE(88525)); t131639; });
(void)({ const double t131640 = 1.0; set(c2_58576, NM(135), Value(t131640), SITE(88526)); t131640; });
(void)({ const Value t131641 = c2_58576; invoke(t131641, NM(136), SITE(88527), nullptr, uint32_t(0)); });
for (Walk t131642(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t131642.next();) { Value a2_58632 = t131642.now();
(void)({ const Value t131643[] = {P14_58575, a2_58632, Value(0.0), Value((11.0 + double(i32(num(a2_58632)) & i32(3.0)))), Value(double(i32(num(a2_58632)) & i32(15.0)))}; call(G.palm_1452, undefined, t131643, uint32_t(5)); });
}
return undefined;
}
// rafts 63520
Value w9427(const Call& c) { Globals& G = *now_; (void)c;     Value K_58885 = c[0]; Value q2_58886 = c[1]; Value T4_58887 = c[2]; 
Value R3_58888 = ({ const Value t132541 = get(({ Value t132539 = get(K_58885, NM(344), SITE(89047)); element(t132539, get(K_58885, NM(345), SITE(89048))); }), NM(394), SITE(89049)); truthy(t132541) ? t132541 : get(({ Value t132540 = get(K_58885, NM(344), SITE(89050)); element(t132540, get(K_58885, NM(347), SITE(89051))); }), NM(394), SITE(89052)); });
if (!truthy(R3_58888)) {
return undefined;
}
{ double b_58889 = 0.0;
for (; (b_58889 < 2.0); (b_58889 = (b_58889 + 1.0))) {
{
Value x_58890 = ({ double t132547 = ({ double t132543 = (num(get(q2_58886, NM(81), SITE(89053))) - 60.0); (t132543 + (b_58889 * 13.0)); }); add(Value(t132547), ({ const Value t132544[] = {K_58885, Value(460.0), Value(2.2), ({ const Value t132545 = T4_58887; ({ const Value t132546[] = {Value(1.0)}; invoke(t132545, NM(97), SITE(89054), t132546, uint32_t(1)); }); }), Value(1.0)}; call(G.run_268, undefined, t132544, uint32_t(5)); })); }); Value z_58891 = ({ Value t132548 = get(q2_58886, NM(74), SITE(89055)); add(t132548, Value((b_58889 * 5.0))); }); double m3_58892 = ({ Value t132549 = get(K_58885, NM(154), SITE(89056)); (num(t132549) / num(add(z_58891, get(K_58885, NM(249), SITE(89057))))); }); Value X_58893 = ({ const Value t132550 = K_58885; ({ const Value t132551[] = {x_58890, z_58891}; invoke(t132550, NM(260), SITE(89058), t132551, uint32_t(2)); }); });
if (((({ Value t132554 = ({ const Value t132552 = get(K_58885, NM(62), SITE(89059)); ({ const Value t132553[] = {x_58890, z_58891}; invoke(t132552, NM(6), SITE(89060), t132553, uint32_t(2)); }); }); less(t132554, Value((num(get(R3_58888, NM(395), SITE(89061))) - 0.5)), 1); }) || less(X_58893, Value((num(get(get(K_58885, NM(204), SITE(89062)), NM(0), SITE(89063))) - 90.0)), 0)) || less(X_58893, add(get(K_58885, NM(264), SITE(89064)), Value(90.0)), 1))) {
continue;
}
double w_58894 = ({ double t132555 = (num(get(K_58885, NM(94), SITE(89065))) * 1.5); (t132555 + (b_58889 * 2.0)); }); Value P14_58895 = ({ const Value t132556 = global(NM(2), SITE(89066)); ({ const Value t132557[] = {f89(K_58885, ({ Obj* t132558 = object(4); copyInto(t132558, T4_58887); t132558->put(NM(0), X_58893); t132558->put(NM(33), ({ const Value t132559 = K_58885; ({ const Value t132560[] = {add(get(R3_58888, NM(395), SITE(89067)), Value((0.14 * std::sin(w_58894)))), z_58891}; invoke(t132559, NM(261), SITE(89068), t132560, uint32_t(2)); }); })); t132558->put(NM(191), Value(m3_58892)); Value{t132558}; }), undefined), made(SHAPE(399), {K_58885})}; invoke(t132556, NM(400), SITE(89069), t132557, uint32_t(2)); }); }); Value c2_58896 = ({ const Value t132563 = ({ Value t132562 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t132562, double(i32(Jmod(num(({ Value t132561 = get(q2_58886, NM(78), SITE(89070)); add(t132561, Value(b_58889)); })), 3.0)) & i32(3.0))); }); truthy(t132563) ? t132563 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t132564 = P14_58895; ({ const Value t132565[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_58896}; invoke(t132564, NM(203), SITE(89071), t132565, uint32_t(2)); }); });
(void)({ const Value t132566 = P14_58895; ({ const Value t132567[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t132566, NM(205), SITE(89072), t132567, uint32_t(3)); }); });
for (Walk t132568(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t132568.next();) { const Value t132569 = listOf(t132568.now()); Value a2_58897 = element(t132569, 0.0); Value o_58898 = element(t132569, 1.0);
{
(void)({ const Value t132570 = P14_58895; ({ const Value t132571[] = {Value((num(a2_58897) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_58898) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t132570, NM(204), SITE(89073), t132571, uint32_t(6)); }); });
(void)({ const Value t132572 = P14_58895; ({ const Value t132573[] = {a2_58897, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t132572, NM(207), SITE(89074), t132573, uint32_t(5)); }); });
(void)({ const Value t132574 = P14_58895; ({ const Value t132575[] = {Value((num(a2_58897) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_58898) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t132574, NM(204), SITE(89075), t132575, uint32_t(6)); }); });
}
}
(void)({ const Value t132576 = P14_58895; ({ const Value t132577[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t132578 = K_58885; ({ const Value t132579[] = {({ const Value t132580 = K_58885; ({ const Value t132581[] = {get(get(K_58885, NM(190), SITE(89076)), NM(62), SITE(89077)), G.WHITE2_261, Value((0.5 * num(get(get(K_58885, NM(190), SITE(89078)), NM(223), SITE(89079)))))}; invoke(t132580, NM(189), SITE(89080), t132581, uint32_t(3)); }); }), Value(0.5)}; invoke(t132578, NM(188), SITE(89081), t132579, uint32_t(2)); }); }), Value(1.0)}; invoke(t132576, NM(205), SITE(89082), t132577, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 63949
Value w9444(const Call& c) { (void)c;     Value q2_58947 = c[0]; 
return Value(!truthy(({ const Value t132622 = listed({TX(6826), TX(6935), TX(1667)}); ({ const Value t132623[] = {element(q2_58947, 0.0)}; invoke(t132622, NM(241), SITE(89110), t132623, uint32_t(1)); }); })));
}
// kudus 64834
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value K_59439 = c[0]; Value q2_59440 = c[1]; Value T4_59441 = c[2]; 
(void)({ Value t133281 = ({ const Value t133280[] = {T4_59441, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133280, uint32_t(4)); }); f2459(K_59439, q2_59440, T4_59441, TX(7175), t133281, 14.0, made(SHAPE(1578), {Value(function(w9567, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// sandtown 66020
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K_60250 = c[0]; Value i_60251 = c[1]; Value T4_60252 = c[2]; 
if (!truthy(({ const Value t135831[] = {K_60250, i_60251, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135831, uint32_t(4)); }))) {
return undefined;
}
Value sandc_60253 = ({ const Value t135832 = K_60250; ({ const Value t135833[] = {({ const Value t135834 = K_60250; ({ const Value t135835[] = {get(i_60251, NM(74), SITE(91072)), ({ const Value t135836 = get(K_60250, NM(190), SITE(91073)); ({ const Value t135837[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t135836, NM(229), SITE(91074), t135837, uint32_t(1)); }); })}; invoke(t135834, NM(248), SITE(91075), t135835, uint32_t(2)); }); })}; invoke(t135832, NM(188), SITE(91076), t135833, uint32_t(1)); }); });
{ double e_60254 = 0.0;
for (; (e_60254 < 4.0); (e_60254 = (e_60254 + 1.0))) {
{
Value P14_60255 = ({ const Value t135839[] = {K_60250, i_60251, T4_60252, Value(((-30.0) + (e_60254 * 17.0)))}; call(G.at5_1856, undefined, t135839, uint32_t(4)); }); double up6_60256 = Jmod(e_60254, 2.0); double w_60257 = (9.0 + (3.0 * num(({ const Value t135840 = T4_60252; ({ const Value t135841[] = {Value(e_60254)}; invoke(t135840, NM(97), SITE(91077), t135841, uint32_t(1)); }); })))); double h4_60258 = (3.6 + (up6_60256 * 3.2)); Value wall4_60259 = ({ const Value t135842 = T4_60252; ({ const Value t135843[] = {({ Value t135844 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t135844, e_60254); })}; invoke(t135842, NM(197), SITE(91078), t135843, uint32_t(1)); }); });
(void)({ const Value t135845 = P14_60255; ({ const Value t135846[] = {Value(0.0), Value(0.0), Value(w_60257), Value(h4_60258), wall4_60259}; invoke(t135845, NM(204), SITE(91079), t135846, uint32_t(5)); }); });
(void)({ const Value t135847 = P14_60255; ({ const Value t135848[] = {listed({listed({Value((-0.4)), Value(h4_60258)}), listed({Value((w_60257 * 0.24)), Value((h4_60258 + 2.4))}), listed({Value((w_60257 * 0.5)), Value((h4_60258 + 2.2))}), listed({Value((w_60257 * 0.56)), Value((h4_60258 + 1.1))}), listed({Value((w_60257 * 0.7)), Value((h4_60258 + 2.3))}), listed({Value((w_60257 + 0.4)), Value(h4_60258)})}), ({ const Value t135849 = T4_60252; ({ const Value t135850[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t135849, NM(197), SITE(91080), t135850, uint32_t(1)); }); })}; invoke(t135847, NM(203), SITE(91081), t135848, uint32_t(2)); }); });
{ double q2_60261 = 0.0;
for (; (q2_60261 < 3.0); (q2_60261 = (q2_60261 + 1.0))) {
{ double u_60262 = 0.0;
for (; (u_60262 <= up6_60256); (u_60262 = (u_60262 + 1.0))) {
(void)({ const Value t135853 = P14_60255; ({ const Value t135854[] = {Value((w_60257 * (0.12 + (0.3 * q2_60261)))), Value((1.2 + (u_60262 * 3.2))), Value(1.1), Value(1.6), ({ const Value t135855 = T4_60252; ({ const Value t135856[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t135855, NM(197), SITE(91082), t135856, uint32_t(1)); }); })}; invoke(t135853, NM(204), SITE(91083), t135854, uint32_t(5)); }); });
} }
} }
Value l_60260 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_60263 = 0.0;
for (; (q2_60263 <= 10.0); (q2_60263 = (q2_60263 + 1.0))) {
(void)({ const Value t135858 = l_60260; ({ const Value t135859[] = {listed({Value(((-3.0) + ((q2_60263 * (w_60257 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t135864 = ({ double t135862 = (1.2 + (1.3 * num(({ const Value t135860 = T4_60252; ({ const Value t135861[] = {Value((e_60254 + 20.0))}; invoke(t135860, NM(97), SITE(91084), t135861, uint32_t(1)); }); })))); (t135862 * Jpow(std::sin(((q2_60263 / 10.0) * M_PI)), 0.8)); }); (t135864 * (0.7 + (0.5 * std::sin(({ double t135863 = (q2_60263 * 0.9); (t135863 + e_60254); }))))); })))})}; invoke(t135858, NM(5), SITE(91085), t135859, uint32_t(1)); }); });
} }
(void)({ const Value t135865 = l_60260; ({ const Value t135866[] = {listed({Value((w_60257 + 2.0)), Value((-0.2))})}; invoke(t135865, NM(5), SITE(91086), t135866, uint32_t(1)); }); });
(void)({ const Value t135867 = P14_60255; ({ const Value t135868[] = {l_60260, sandc_60253, Value(false)}; invoke(t135867, NM(203), SITE(91087), t135868, uint32_t(3)); }); });
}
} }
return undefined;
}
// streetAll 66594
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value land_60436 = c[0]; Value t136293 = c[1]; if (t136293.undef()) t136293 = TX(26); Value own8_60437 = t136293; 
(void)(own8_60437 = ({ const Value t136294 = own8_60437; ({ const Value t136295[] = {TX(183)}; invoke(t136294, NM(45), SITE(91383), t136295, uint32_t(1)); }); }));
for (Walk t136296(({ const Value t136298 = global(NM(2), SITE(91384)); ({ const Value t136299[] = {get(land_60436, NM(1326), SITE(91385))}; invoke(t136298, NM(3), SITE(91386), t136299, uint32_t(1)); }); })); t136296.next();) { const Value t136297 = listOf(t136296.now()); Value k_60438 = element(t136297, 0.0); Value f3_60439 = element(t136297, 1.0);
{
Value b_60440 = ({ Value t136301; t136301 = ({ const Value t136302 = get(land_60436, NM(944), SITE(91387)); if (t136302.none()) goto L136300; element(t136302, k_60438); }); L136300: t136301; }); Value w_60441 = ({ const Value t136307 = ({ Value t136304; t136304 = ({ const Value t136306 = ({ const Value t136305 = b_60440; if (t136305.none()) goto L136303; get(t136305, NM(148), SITE(91388)); }); if (t136306.none()) goto L136303; element(t136306, 0.0); }); L136303: t136304; }); truthy(t136307) ? t136307 : Value(0.0); }); Value heap5_60442 = ({ const Value t136313 = ({ const Value t136310 = ({ const Value t136309 = ({ const Value t136308 = b_60440; !truthy(t136308) ? t136308 : Value(less(w_60441, Value(7.0), 1)); }); !truthy(t136309) ? t136309 : Value(less(w_60441, Value(130.0), 0)); }); !truthy(t136310) ? t136310 : Value(!equal(get(b_60440, NM(6), SITE(91389)), Value((-1.0)))); }); !truthy(t136313) ? t136313 : Value(!truthy(({ const Value t136311 = own8_60437; ({ const Value t136312[] = {k_60438}; invoke(t136311, NM(241), SITE(91390), t136312, uint32_t(1)); }); }))); });
(void)({ Value t136324 = get(land_60436, NM(1326), SITE(91393)); ({ const Value t136323 = ({ const Value t136314[] = {f3_60439, ({ const Value t136319 = ({ Value t136316; t136316 = ({ const Value t136317 = b_60440; if (t136317.none()) goto L136315; get(t136317, NM(161), SITE(91391)); }); L136315: t136316; }); truthy(t136319) ? t136319 : Value(((num(({ const Value t136318 = w_60441; truthy(t136318) ? t136318 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t136321; t136321 = ({ const Value t136322 = b_60440; if (t136322.none()) goto L136320; get(t136322, NM(395), SITE(91392)); }); L136320: t136321; }))), Value(function(w9758, "", 0, {heap5_60442, land_60436, k_60438}, 2))}; call(G.onStreet_1881, undefined, t136314, uint32_t(4)); }); put(t136324, k_60438, t136323); t136323; }); });
}
}
return undefined;
}
// function 66971
Value w9804(const Call& c) { (void)c;   const Value P14_60581 = c.fn->held_()[0]; const Value mat5_60582 = c.fn->held_()[1]; const Value S37_60580 = c.fn->held_()[2];   
(void)({ const Value t136779 = P14_60581; ({ const Value t136780[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t136781[] = {listed({Value(112.0), Value(148.0), Value(88.0)})}; call(mat5_60582, undefined, t136781, uint32_t(1)); }), Value(false)}; invoke(t136779, NM(204), SITE(91660), t136780, uint32_t(6)); }); });
{ double e_60584 = 0.0;
for (; (e_60584 < 8.0); (e_60584 = (e_60584 + 1.0))) {
{
double x_60585 = ((-1.45) + (e_60584 * 0.41)); Value q2_60586 = ({ Value t136784 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t136784, Jmod(num(({ double t136783 = e_60584; add(Value(t136783), get(S37_60580, NM(78), SITE(91661))); })), 3.0)); });
(void)({ const Value t136785 = P14_60581; ({ const Value t136786[] = {listed({listed({Value((x_60585 - 0.19)), Value(0.82)}), listed({Value((x_60585 - 0.05)), Value(0.92)}), listed({Value((x_60585 + 0.12)), Value(0.84)}), listed({Value((x_60585 + 0.2)), Value(0.92)}), listed({Value((x_60585 + 0.2)), Value(0.76)}), listed({Value((x_60585 + 0.12)), Value(0.8)}), listed({Value((x_60585 - 0.05)), Value(0.75)})}), ({ const Value t136787[] = {q2_60586}; call(mat5_60582, undefined, t136787, uint32_t(1)); })}; invoke(t136785, NM(203), SITE(91662), t136786, uint32_t(2)); }); });
}
} }
(void)f2525(S37_60580, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// sheen 67546
Value w9884(const Call& c) { Globals& G = *now_; (void)c;     Value K_60909 = c[0]; 
const Value t137487 = K_60909; needObject(t137487); Value c2_60910 = get(t137487, NM(99), SITE(92008)); Value L2_60911 = get(t137487, NM(190), SITE(92009)); Value css11_60912 = get(t137487, NM(188), SITE(92010)); Value mixc12_60913 = get(t137487, NM(189), SITE(92011));
if (truthy(get(K_60909, NM(2809), SITE(92012)))) {
return get(K_60909, NM(2809), SITE(92013));
}
double w_60914 = ({ Value t137488 = get(K_60909, NM(264), SITE(92014)); (num(t137488) - num(get(get(K_60909, NM(204), SITE(92015)), NM(0), SITE(92016)))); }); Value o_60915 = (less(get(get(get(K_60909, NM(287), SITE(92025)), NM(222), SITE(92026)), NM(290), SITE(92027)), Value((-0.03)), 1) ? get(get(K_60909, NM(287), SITE(92017)), NM(222), SITE(92018)) : ((less(get(get(get(K_60909, NM(287), SITE(92021)), NM(291), SITE(92022)), NM(290), SITE(92023)), Value(0.0), 1) && less(get(L2_60911, NM(292), SITE(92024)), Value(0.4), 1)) ? get(get(K_60909, NM(287), SITE(92019)), NM(291), SITE(92020)) : null)); Value base9_60916 = ({ const Value t137489[] = {({ const Value t137490[] = {get(L2_60911, NM(238), SITE(92028)), get(L2_60911, NM(38), SITE(92029)), Value(0.3)}; call(mixc12_60913, undefined, t137490, uint32_t(3)); }), ({ const Value t137491 = L2_60911; ({ const Value t137492[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t137491, NM(229), SITE(92030), t137492, uint32_t(1)); }); }), Value(0.16)}; call(mixc12_60913, undefined, t137489, uint32_t(3)); });
double d_60917 = (truthy(o_60915) ? ({ Value t137495 = get(o_60915, NM(293), SITE(92031)); (num(t137495) - (num(({ const Value t137493 = get(K_60909, NM(90), SITE(92032)); ({ const Value t137494[] = {get(K_60909, NM(81), SITE(92033))}; invoke(t137493, NM(384), SITE(92034), t137494, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_60917 = ({ double t137498 = d_60917; (t137498 - ({ double t137497 = G.TAU36_1905; (t137497 * Jround(({ double t137496 = d_60917; (t137496 / G.TAU36_1905); }))); })); }));
if ((std::fabs(d_60917) > 1.2)) {
return ({ const Value t137500 = ({ const Value t137499[] = {base9_60916}; call(css11_60912, undefined, t137499, uint32_t(1)); }); set(K_60909, NM(2809), t137500, SITE(92035)); t137500; });
}
Value x_60918 = ({ Value t137503 = add(get(get(K_60909, NM(204), SITE(92036)), NM(0), SITE(92037)), Value((w_60914 / 2.0))); add(t137503, Value(({ Value t137502 = get(K_60909, NM(154), SITE(92038)); (num(t137502) * std::tan(num(({ const Value t137501[] = {Value(d_60917), Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t137501, uint32_t(3)); })))); }))); }); Value g_60919 = ({ const Value t137504 = c2_60910; ({ const Value t137505[] = {Value((num(x_60918) - 170.0)), Value(0.0), add(x_60918, Value(170.0)), Value(0.0)}; invoke(t137504, NM(225), SITE(92039), t137505, uint32_t(4)); }); }); double a2_60920 = ({ double t137506 = (1.0 - (0.9 * num(get(get(K_60909, NM(91), SITE(92040)), NM(159), SITE(92041))))); (t137506 * (equal(o_60915, get(get(K_60909, NM(287), SITE(92044)), NM(222), SITE(92045))) ? (0.3 + (0.6 * num(get(L2_60911, NM(1280), SITE(92042))))) : (0.4 * num(get(o_60915, NM(180), SITE(92043)))))); }); Value hot3_60921 = (equal(o_60915, get(get(K_60909, NM(287), SITE(92048)), NM(222), SITE(92049))) ? ({ const Value t137507[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L2_60911, NM(280), SITE(92046)), get(L2_60911, NM(1280), SITE(92047))}; call(mixc12_60913, undefined, t137507, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t137508 = g_60919; ({ const Value t137509[] = {Value(0.0), ({ const Value t137510[] = {base9_60916}; call(css11_60912, undefined, t137510, uint32_t(1)); })}; invoke(t137508, NM(226), SITE(92050), t137509, uint32_t(2)); }); });
(void)({ const Value t137511 = g_60919; ({ const Value t137512[] = {Value(0.36), ({ const Value t137513[] = {({ const Value t137514[] = {base9_60916, hot3_60921, Value((a2_60920 * 0.3))}; call(mixc12_60913, undefined, t137514, uint32_t(3)); })}; call(css11_60912, undefined, t137513, uint32_t(1)); })}; invoke(t137511, NM(226), SITE(92051), t137512, uint32_t(2)); }); });
(void)({ const Value t137515 = g_60919; ({ const Value t137516[] = {Value(0.5), ({ const Value t137517[] = {({ const Value t137518[] = {base9_60916, hot3_60921, Value(a2_60920)}; call(mixc12_60913, undefined, t137518, uint32_t(3)); })}; call(css11_60912, undefined, t137517, uint32_t(1)); })}; invoke(t137515, NM(226), SITE(92052), t137516, uint32_t(2)); }); });
(void)({ const Value t137519 = g_60919; ({ const Value t137520[] = {Value(0.64), ({ const Value t137521[] = {({ const Value t137522[] = {base9_60916, hot3_60921, Value((a2_60920 * 0.3))}; call(mixc12_60913, undefined, t137522, uint32_t(3)); })}; call(css11_60912, undefined, t137521, uint32_t(1)); })}; invoke(t137519, NM(226), SITE(92053), t137520, uint32_t(2)); }); });
(void)({ const Value t137523 = g_60919; ({ const Value t137524[] = {Value(1.0), ({ const Value t137525[] = {base9_60916}; call(css11_60912, undefined, t137525, uint32_t(1)); })}; invoke(t137523, NM(226), SITE(92054), t137524, uint32_t(2)); }); });
return ({ const Value t137526 = g_60919; set(K_60909, NM(2809), t137526, SITE(92055)); t137526; });
}
// planters 69158
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K_61663 = c[0]; Value q2_61664 = c[1]; Value T4_61665 = c[2]; 
Value k_61666 = element(f2549(({ const Value t139777[] = {K_61663}; call(G.dayOf_1914, undefined, t139777, uint32_t(1)); }), undefined), 0.0); bool gold_61667 = (equal(k_61666, TX(1840)) || equal(k_61666, TX(1841))); double n3_61668 = (4.0 + double(i32((num(({ const Value t139778 = T4_61665; ({ const Value t139779[] = {Value(1.0)}; invoke(t139778, NM(97), SITE(93523), t139779, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_61669 = 0.0;
for (; (j_61669 < n3_61668); (j_61669 = (j_61669 + 1.0))) {
{
Value X_61670 = ({ Value t139784 = ({ Value t139781 = get(q2_61664, NM(81), SITE(93524)); add(t139781, Value(((j_61669 - (n3_61668 / 2.0)) * 2.4))); }); add(t139784, Value((0.5 * num(({ const Value t139782 = T4_61665; ({ const Value t139783[] = {Value((3.0 + j_61669))}; invoke(t139782, NM(97), SITE(93525), t139783, uint32_t(1)); }); }))))); }); bool up6_61671 = (std::sin(({ double t139785 = (num(get(K_61663, NM(94), SITE(93526))) * 0.21); (t139785 + (j_61669 * 1.9)); })) > 0.82);
(void)({ const Value t139786[] = {K_61663, X_61670, ({ Value t139787 = get(q2_61664, NM(74), SITE(93527)); add(t139787, Value(double(i32(j_61669) & i32(1.0)))); }), Value(({ double t139788 = (num(get(q2_61664, NM(78), SITE(93528))) * 3.0); (t139788 + j_61669); })), made(SHAPE(1497), {(up6_61671 ? TX(48) : TX(608)), Value((truthy(Jmod(j_61669, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_1959, undefined, t139786, uint32_t(5)); });
const Value t139790 = listOf(({ const Value t139789[] = {K_61663, add(X_61670, Value(0.9)), get(q2_61664, NM(74), SITE(93529))}; call(G.foot4_1958, undefined, t139789, uint32_t(3)); })); Value x_61672 = element(t139790, 0.0); Value y_61673 = element(t139790, 1.0); Value m3_61674 = element(t139790, 2.0); Value P14_61675 = ({ const Value t139791[] = {K_61663, x_61672, y_61673, m3_61674, get(T4_61665, NM(196), SITE(93530))}; call(G.pen4_1916, undefined, t139791, uint32_t(5)); });
if ((less(m3_61674, Value(3.0), 1) && (Jmod(j_61669, 2.0) == 0.0))) {
(void)({ const Value t139792 = P14_61675; ({ const Value t139793[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t139794 = T4_61665; ({ const Value t139795[] = {(gold_61667 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(120.0), Value(164.0), Value(64.0)}))}; invoke(t139794, NM(134), SITE(93531), t139795, uint32_t(1)); }); })}; invoke(t139792, NM(203), SITE(93532), t139793, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// shop 69730
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K_61927 = c[0]; Value i_61928 = c[1]; Value B8_61929 = c[2]; Value T4_61930 = c[3]; 
Value P14_61931 = ({ const Value t140511[] = {K_61927, ({ const Value t140512 = B8_61929; ({ const Value t140513[] = {Value(0.0)}; invoke(t140512, NM(76), SITE(94088), t140513, uint32_t(1)); }); }), ({ const Value t140514 = B8_61929; ({ const Value t140515[] = {Value(0.0)}; invoke(t140514, NM(198), SITE(94089), t140515, uint32_t(1)); }); }), get(B8_61929, NM(191), SITE(94090)), get(T4_61930, NM(196), SITE(94091))}; call(G.pen4_1916, undefined, t140511, uint32_t(5)); }); Value r_61932 = Value(function(w9994, "r", 1, {i_61928}, 2)); Value mat5_61933 = Value(function(w9995, "mat5", 1, {K_61927, T4_61930}, 2)); Value acc_61934 = ({ const Value t140516 = K_61927; ({ const Value t140517[] = {({ const Value t140518 = T4_61930; ({ const Value t140519[] = {get(T4_61930, NM(833), SITE(94092))}; invoke(t140518, NM(601), SITE(94093), t140519, uint32_t(1)); }); })}; invoke(t140516, NM(188), SITE(94094), t140517, uint32_t(1)); }); }); const Value t140520 = K_61927; needObject(t140520); Value c2_61935 = get(t140520, NM(99), SITE(94095)); Value L2_61936 = get(t140520, NM(190), SITE(94096));
(void)({ const double t140521 = 1.0; set(c2_61935, NM(135), Value(t140521), SITE(94097)); t140521; });
(void)({ const Value t140522 = P14_61931; ({ const Value t140523[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f9995(listed({Value(222.0), Value(214.0), Value(190.0)}), K_61927, T4_61930)}; invoke(t140522, NM(204), SITE(94098), t140523, uint32_t(5)); }); });
(void)({ const Value t140524 = P14_61931; ({ const Value t140525[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f9995(listed({Value(170.0), Value(172.0), Value(168.0)}), K_61927, T4_61930)}; invoke(t140524, NM(203), SITE(94099), t140525, uint32_t(2)); }); });
(void)({ const Value t140526 = P14_61931; ({ const Value t140527[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_61934}; invoke(t140526, NM(204), SITE(94100), t140527, uint32_t(5)); }); });
(void)({ const Value t140528 = P14_61931; ({ const Value t140529[] = {({ const Value t140530 = get(i_61928, NM(18), SITE(94101)); truthy(t140530) ? t140530 : TX(7307); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t140531 = get(i_61928, NM(18), SITE(94102)); truthy(t140531) ? t140531 : TX(7307); }), SITE(94103)))))), ({ const Value t140532 = K_61927; ({ const Value t140533[] = {G.WHITE12_1906, Value(0.95)}; invoke(t140532, NM(188), SITE(94104), t140533, uint32_t(2)); }); })}; invoke(t140528, NM(60), SITE(94105), t140529, uint32_t(5)); }); });
(void)({ const Value t140534 = T4_61930; ({ const Value t140535[] = {B8_61929}; invoke(t140534, NM(392), SITE(94106), t140535, uint32_t(1)); }); });
{ double e_61940 = 0.0;
for (; (e_61940 < 3.0); (e_61940 = (e_61940 + 1.0))) {
{ double q2_61941 = 0.0;
for (; ({ double t140538 = q2_61941; (t140538 < (4.0 - e_61940)); }); (q2_61941 = (q2_61941 + 1.0))) {
(void)({ const Value t140539 = P14_61931; ({ const Value t140540[] = {Value(({ double t140541 = ((-6.3) + (q2_61941 * 0.42)); (t140541 + (e_61940 * 0.21)); })), Value((e_61940 * 0.32)), Value(0.38), Value(0.3), f9995(({ Value t140543 = G.FRUIT3_1968; element(t140543, Jmod(({ double t140542 = q2_61941; (t140542 + e_61940); }), 5.0)); }), K_61927, T4_61930), Value(true)}; invoke(t140539, NM(204), SITE(94107), t140540, uint32_t(6)); }); });
} }
} }
Value pot_61937 = get(({ const Value t140544[] = {Value(3.0)}; call(G.areca_1933, undefined, t140544, uint32_t(1)); }), NM(184), SITE(94108));
for (Walk t140545(listed({Value((-8.6)), Value(9.2)})); t140545.next();) { Value a2_61942 = t140545.now();
{
(void)({ const Value t140546 = P14_61931; ({ const Value t140547[] = {Value((num(a2_61942) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f9995(listed({Value(176.0), Value(108.0), Value(76.0)}), K_61927, T4_61930)}; invoke(t140546, NM(204), SITE(94109), t140547, uint32_t(5)); }); });
for (Walk t140548(pot_61937); t140548.next();) { Value g_61943 = t140548.now();
(void)({ const Value t140549 = P14_61931; ({ const Value t140550[] = {({ const Value t140551 = g_61943; ({ const Value t140552[] = {Value(function(w9996, "", 1, {a2_61942}, 2))}; invoke(t140551, NM(41), SITE(94110), t140552, uint32_t(1)); }); }), f9995(listed({Value(84.0), Value(124.0), Value(64.0)}), K_61927, T4_61930), Value(false)}; invoke(t140549, NM(203), SITE(94111), t140550, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140553 = G.littles6_1974; ({ const Value t140554[] = {K_61927, made(SHAPE(1634), {get(i_61928, NM(72), SITE(94112)), add(get(i_61928, NM(81), SITE(94113)), Value(11.4)), Value(45.0)}), made(SHAPE(1635), {({ const Value t140555 = P14_61931; ({ const Value t140556[] = {Value(11.4)}; invoke(t140555, NM(76), SITE(94114), t140556, uint32_t(1)); }); }), ({ const Value t140557 = P14_61931; ({ const Value t140558[] = {Value(0.0)}; invoke(t140557, NM(198), SITE(94115), t140558, uint32_t(1)); }); }), get(B8_61929, NM(191), SITE(94116)), get(T4_61930, NM(196), SITE(94117)), mat5_61933, Value(function(w9997, "shade", 0, {}, 0)), r_61932})}; invoke(t140553, NM(2811), SITE(94118), t140554, uint32_t(3)); }); });
if (less(f9994(Value(4.0), i_61928), Value(0.8), 0)) {
{ double e_61946 = 0.0;
for (; (e_61946 < 3.0); (e_61946 = (e_61946 + 1.0))) {
(void)({ const Value t140560[] = {P14_61931, Value(((-3.0) + (e_61946 * 0.6))), f9995(listed({Value(190.0), Value(58.0), Value(48.0)}), K_61927, T4_61930)}; call(G.stool_1971, undefined, t140560, uint32_t(3)); });
} }
}
if (less(get(L2_61936, NM(179), SITE(94119)), Value(0.01), 1)) {
(void)({ const Value t140561[] = {K_61927, P14_61931, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t140563 = G.NEON3_1911; element(t140563, ({ Value t140562 = listed({TX(20), TX(22), TX(1923)}); element(t140562, Jmod(num(get(i_61928, NM(72), SITE(94120))), 3.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t140561, uint32_t(5)); });
}
return undefined;
}
// bougain 70172
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62054 = c[0]; Value P14_62055 = c[1]; Value a2_62056 = c[2]; Value b_62057 = c[3]; Value w_62058 = c[4]; Value h4_62059 = c[5]; Value s2_62060 = c[6]; Value mat5_62061 = c[7]; 
(void)({ const Value t140761 = P14_62055; ({ const Value t140762[] = {({ const Value t140763[] = {s2_62060, a2_62056, b_62057, w_62058, h4_62059, Value(25.0), Value(0.22)}; call(G.blob2_1930, undefined, t140763, uint32_t(7)); }), ({ const Value t140764[] = {listed({Value(92.0), Value(124.0), Value(60.0)})}; call(mat5_62061, undefined, t140764, uint32_t(1)); }), Value(false)}; invoke(t140761, NM(203), SITE(94221), t140762, uint32_t(3)); }); });
(void)({ const Value t140765[] = {P14_62055, add(s2_62060, Value(5.0)), a2_62056, b_62057, Value((num(w_62058) * 0.8)), Value((num(h4_62059) * 0.8)), ({ const Value t140766[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_62061, undefined, t140766, uint32_t(1)); }), ({ const Value t140767[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_62061, undefined, t140767, uint32_t(1)); })}; call(G.bloom_1929, undefined, t140765, uint32_t(8)); });
return undefined;
}
// g 71195
Value f10083(Value e_62592, Value i_62583, Value P14_62587, Value T4_62584) { Globals& G = *now_; 
Value a2_62593 = e_62592; double h4_62594 = (5.4 + (2.0 * num(({ const Value t142503[] = {get(i_62583, NM(72), SITE(95238)), Value(double(i32((num(e_62592) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t142503, uint32_t(2)); }))));
{ double q2_62595 = 0.0;
for (; (q2_62595 < 7.0); (q2_62595 = (q2_62595 + 1.0))) {
{
double u_62596 = (((q2_62595 / 6.0) * 2.0) - 0.93);
(void)({ const Value t142505 = P14_62587; ({ const Value t142506[] = {({ const Value t142508 = ({ const Value t142507[] = {a2_62593, Value(0.0), Value(((M_PI / 2.0) - (u_62596 * 0.75))), Value(h4_62594), Value((0.4 + (1.2 * std::fabs(u_62596)))), Value(0.62), Value(4.0)}; call(G.frond_1931, undefined, t142507, uint32_t(7)); }); ({ const Value t142509[] = {Value(function(w10084, "", 1, {}, 2))}; invoke(t142508, NM(41), SITE(95239), t142509, uint32_t(1)); }); }), ({ const Value t142510 = T4_62584; ({ const Value t142511[] = {(truthy(double(i32(q2_62595) & i32(1.0))) ? listed({Value(104.0), Value(138.0), Value(64.0)}) : listed({Value(84.0), Value(120.0), Value(56.0)}))}; invoke(t142510, NM(197), SITE(95240), t142511, uint32_t(1)); }); }), Value(false)}; invoke(t142505, NM(203), SITE(95241), t142506, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 71448
Value w10102(const Call& c) { (void)c;     Value a2_62766 = c[0]; 
return listed({listed({a2_62766, Value(0.0)}), listed({a2_62766, Value(2.0)})});
}
// soup 74385
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63894 = c[0]; 
const Value t145831 = S37_63894; needObject(t145831); Value P14_63895 = get(t145831, NM(601), SITE(97214)); Value mat5_63896 = get(t145831, NM(197), SITE(97215)); Value K_63897 = get(t145831, NM(956), SITE(97216));
(void)({ const Value t145832[] = {S37_63894, Value((-1.2)), ({ const Value t145833 = S37_63894; ({ const Value t145834[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145833, NM(887), SITE(97217), t145834, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t145832, uint32_t(4)); });
(void)({ const Value t145835[] = {S37_63894, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2095, undefined, t145835, uint32_t(4)); });
(void)({ const Value t145836 = P14_63895; ({ const Value t145837[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t145838 = K_63897; ({ const Value t145839[] = {({ const Value t145840 = K_63897; ({ const Value t145841[] = {({ const Value t145842 = get(K_63897, NM(190), SITE(97218)); ({ const Value t145843[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t145842, NM(229), SITE(97219), t145843, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t145844 = (0.7 * num(get(S37_63894, NM(180), SITE(97220)))); (t145844 * num(get(S37_63894, NM(892), SITE(97221)))); }))}; invoke(t145840, NM(189), SITE(97222), t145841, uint32_t(3)); }); }), Value(0.7)}; invoke(t145838, NM(188), SITE(97223), t145839, uint32_t(2)); }); })}; invoke(t145836, NM(204), SITE(97224), t145837, uint32_t(5)); }); });
(void)({ const Value t145845 = P14_63895; ({ const Value t145846[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t145847[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_63896, undefined, t145847, uint32_t(1)); })}; invoke(t145845, NM(203), SITE(97225), t145846, uint32_t(2)); }); });
(void)({ const Value t145848 = S37_63894; ({ const Value t145849[] = {Value(function(w10315, "", 0, {S37_63894}, 2))}; invoke(t145848, NM(1003), SITE(97226), t145849, uint32_t(1)); }); });
(void)f2526(S37_63894, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t145850 = S37_63894; ({ const Value t145851[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t145850, NM(1509), SITE(97227), t145851, uint32_t(3)); }); });
return undefined;
}
// function 74571
Value w10342(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63971 = c.fn->held_()[0];   
return ({ const Value t146155[] = {S37_63971, Value(2.6), Value(1.0), made(SHAPE(2), {TX(46), Value((-1.0))})}; call(G.sit_2091, undefined, t146155, uint32_t(4)); });
}
// function 74748
Value w10368(const Call& c) { (void)c;     Value __64080 = c[0]; Value e_64081 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_64081) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_64081) * 2.0))), Value(2.2)})});
}
// function 75674
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64239 = c[0]; 
Value t_64240 = ({ const Value t146650 = get(K_64239, NM(173), SITE(97653)); ({ const Value t146651[] = {Value(function(w10423, "", 1, {K_64239}, 2))}; invoke(t146650, NM(326), SITE(97654), t146651, uint32_t(1)); }); }); Value look7_64241 = ({ const Value t146656 = t_64240; !truthy(t146656) ? t146656 : get(({ Value t146655 = get(K_64239, NM(344), SITE(97655)); element(t146655, get(({ const Value t146652 = get(K_64239, NM(90), SITE(97656)); ({ const Value t146653[] = {Value((num(({ Value t146654 = get(t_64240, NM(81), SITE(97657)); add(t146654, get(t_64240, NM(82), SITE(97658))); })) / 2.0))}; invoke(t146652, NM(64), SITE(97659), t146653, uint32_t(1)); }); }), NM(67), SITE(97660))); }), NM(351), SITE(97661)); });
if (truthy(({ const Value t146657 = t_64240; !truthy(t146657) ? t146657 : Value(!equal(look7_64241, TX(16))); }))) {
(void)({ const Value t146658[] = {K_64239, Value((equal(look7_64241, TX(138)) ? 0.34 : (truthy(look7_64241) ? 0.92 : 0.6)))}; call(G.stalls_2106, undefined, t146658, uint32_t(2)); });
}
return undefined;
}
// bigorange 76817
Value w10515(const Call& c) { Globals& G = *now_; (void)c;     Value K_64831 = c[0]; Value i_64832 = c[1]; Value T4_64833 = c[2]; 
Value P14_64834 = ({ const Value t148320[] = {K_64831, i_64832, T4_64833}; call(G.begin_2153, undefined, t148320, uint32_t(3)); }); Value mat5_64835 = ({ const Value t148321[] = {K_64831}; call(G.near6_1913, undefined, t148321, uint32_t(1)); }); const Value t148322 = K_64831; needObject(t148322); Value c2_64836 = get(t148322, NM(99), SITE(98636)); Value L2_64837 = get(t148322, NM(190), SITE(98637)); Value q2_64838 = ({ const Value t148323[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_64835, undefined, t148323, uint32_t(1)); });
(void)({ const Value t148324 = P14_64834; ({ const Value t148325[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t148326[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_64835, undefined, t148326, uint32_t(1)); })}; invoke(t148324, NM(204), SITE(98638), t148325, uint32_t(5)); }); });
(void)({ const Value t148327 = P14_64834; ({ const Value t148328[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t148329[] = {listed({Value(92.0), Value(134.0), Value(80.0)})}; call(mat5_64835, undefined, t148329, uint32_t(1)); })}; invoke(t148327, NM(203), SITE(98639), t148328, uint32_t(2)); }); });
(void)({ const Value t148330 = P14_64834; ({ const Value t148331[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t148332 = K_64831; ({ const Value t148333[] = {({ const Value t148334 = K_64831; ({ const Value t148335[] = {({ const Value t148336 = L2_64837; ({ const Value t148337[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t148336, NM(229), SITE(98640), t148337, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_64837, NM(179), SITE(98641)))))}; invoke(t148334, NM(189), SITE(98642), t148335, uint32_t(3)); }); })}; invoke(t148332, NM(188), SITE(98643), t148333, uint32_t(1)); }); })}; invoke(t148330, NM(204), SITE(98644), t148331, uint32_t(5)); }); });
{ double e_64839 = 0.0;
for (; (e_64839 < 9.0); (e_64839 = (e_64839 + 1.0))) {
{ double v_64840 = 0.0;
for (; (v_64840 < 2.0); (v_64840 = (v_64840 + 1.0))) {
(void)({ const Value t148340 = P14_64834; ({ const Value t148341[] = {Value(((-15.4) + (e_64839 * 1.3))), Value((1.15 + (v_64840 * 0.5))), Value(0.24), ({ const Value t148342[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_64835, undefined, t148342, uint32_t(1)); }), Value(false)}; invoke(t148340, NM(207), SITE(98645), t148341, uint32_t(5)); }); });
} }
} }
(void)({ const Value t148343 = P14_64834; ({ const Value t148344[] = {TX(7476), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t148345 = K_64831; ({ const Value t148346[] = {G.WHITE15_2142, Value(0.96)}; invoke(t148345, NM(188), SITE(98646), t148346, uint32_t(2)); }); })}; invoke(t148343, NM(60), SITE(98647), t148344, uint32_t(5)); }); });
(void)({ const Value t148347 = c2_64836; invoke(t148347, NM(132), SITE(98648), nullptr, uint32_t(0)); });
(void)({ const Value t148348 = c2_64836; ({ const Value t148349[] = {({ const Value t148350 = P14_64834; ({ const Value t148351[] = {Value(5.0)}; invoke(t148350, NM(76), SITE(98649), t148351, uint32_t(1)); }); }), ({ const Value t148352 = P14_64834; ({ const Value t148353[] = {Value(5.6)}; invoke(t148352, NM(198), SITE(98650), t148353, uint32_t(1)); }); }), Value((6.2 * num(get(P14_64834, NM(191), SITE(98651))))), Value(0.0), Value(G.TAU39_2141)}; invoke(t148348, NM(146), SITE(98652), t148349, uint32_t(5)); }); });
(void)({ const Value t148354 = c2_64836; invoke(t148354, NM(54), SITE(98653), nullptr, uint32_t(0)); });
(void)({ const Value t148355 = c2_64836; invoke(t148355, NM(254), SITE(98654), nullptr, uint32_t(0)); });
(void)({ const Value t148356 = q2_64838; set(c2_64836, NM(49), t148356, SITE(98655)); t148356; });
(void)({ const Value t148357 = c2_64836; invoke(t148357, NM(134), SITE(98656), nullptr, uint32_t(0)); });
(void)({ const Value t148358 = P14_64834; ({ const Value t148359[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t148360 = K_64831; ({ const Value t148361[] = {({ const Value t148362 = K_64831; ({ const Value t148363[] = {({ const Value t148364 = L2_64837; ({ const Value t148365[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t148364, NM(229), SITE(98657), t148365, uint32_t(1)); }); }), get(L2_64837, NM(62), SITE(98658)), Value(0.05)}; invoke(t148362, NM(189), SITE(98659), t148363, uint32_t(3)); }); }), Value(0.55)}; invoke(t148360, NM(188), SITE(98660), t148361, uint32_t(2)); }); })}; invoke(t148358, NM(207), SITE(98661), t148359, uint32_t(4)); }); });
(void)({ const Value t148366 = P14_64834; ({ const Value t148367[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t148368[] = {listed({Value(120.0), Value(130.0), Value(80.0)})}; call(mat5_64835, undefined, t148368, uint32_t(1)); })}; invoke(t148366, NM(204), SITE(98662), t148367, uint32_t(5)); }); });
(void)({ const Value t148369 = c2_64836; invoke(t148369, NM(61), SITE(98663), nullptr, uint32_t(0)); });
(void)({ const Value t148370 = c2_64836; invoke(t148370, NM(132), SITE(98664), nullptr, uint32_t(0)); });
(void)({ const Value t148371 = c2_64836; ({ const Value t148372[] = {({ const Value t148373 = P14_64834; ({ const Value t148374[] = {Value(5.0)}; invoke(t148373, NM(76), SITE(98665), t148374, uint32_t(1)); }); }), ({ const Value t148375 = P14_64834; ({ const Value t148376[] = {Value(5.6)}; invoke(t148375, NM(198), SITE(98666), t148376, uint32_t(1)); }); }), Value((6.2 * num(get(P14_64834, NM(191), SITE(98667))))), Value(0.92), Value(((G.TAU39_2141 / 2.0) - 0.92)), Value(true)}; invoke(t148371, NM(146), SITE(98668), t148372, uint32_t(6)); }); });
(void)({ const Value t148377 = c2_64836; invoke(t148377, NM(136), SITE(98669), nullptr, uint32_t(0)); });
if (less(get(P14_64834, NM(191), SITE(98670)), Value(3.0), 1)) {
{ double e_64841 = 0.0;
for (; (e_64841 < 26.0); (e_64841 = (e_64841 + 1.0))) {
(void)({ const Value t148379 = P14_64834; ({ const Value t148380[] = {Value((5.0 + ({ double t148382 = (5.4 * std::sqrt(num(({ const Value t148381[] = {Value(e_64841), Value(1.0)}; call(G.hash_29, undefined, t148381, uint32_t(2)); })))); (t148382 * std::cos((e_64841 * 2.4))); }))), Value((6.0 + ({ double t148384 = (5.0 * std::sqrt(num(({ const Value t148383[] = {Value(e_64841), Value(1.0)}; call(G.hash_29, undefined, t148383, uint32_t(2)); })))); (t148384 * std::sin((e_64841 * 2.4))); }))), Value(0.09), ({ const Value t148385[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_64835, undefined, t148385, uint32_t(1)); }), Value(false)}; invoke(t148379, NM(207), SITE(98671), t148380, uint32_t(5)); }); });
} }
}
(void)({ const Value t148386 = P14_64834; ({ const Value t148387[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t148388[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(mat5_64835, undefined, t148388, uint32_t(1)); })}; invoke(t148386, NM(203), SITE(98672), t148387, uint32_t(2)); }); });
(void)({ const Value t148389 = P14_64834; ({ const Value t148390[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t148391 = K_64831; ({ const Value t148392[] = {({ const Value t148393 = K_64831; ({ const Value t148394[] = {({ const Value t148395 = L2_64837; ({ const Value t148396[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t148395, NM(229), SITE(98673), t148396, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L2_64837, NM(179), SITE(98674)))))}; invoke(t148393, NM(189), SITE(98675), t148394, uint32_t(3)); }); })}; invoke(t148391, NM(188), SITE(98676), t148392, uint32_t(1)); }); })}; invoke(t148389, NM(204), SITE(98677), t148390, uint32_t(5)); }); });
(void)({ const Value t148397 = P14_64834; ({ const Value t148398[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t148399[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_64835, undefined, t148399, uint32_t(1)); })}; invoke(t148397, NM(204), SITE(98678), t148398, uint32_t(5)); }); });
(void)({ const Value t148400 = K_64831; ({ const Value t148401[] = {add(get(i_64832, NM(81), SITE(98679)), Value(4.4)), add(get(i_64832, NM(74), SITE(98680)), Value(0.4)), ({ Obj* t148402 = object(2); copyInto(t148402, ({ const Value t148403 = K_64831; ({ const Value t148404[] = {get(i_64832, NM(72), SITE(98681))}; invoke(t148403, NM(323), SITE(98682), t148404, uint32_t(1)); }); })); t148402->put(NM(85), Value((-1.0))); Value{t148402}; })}; invoke(t148400, NM(96), SITE(98683), t148401, uint32_t(3)); }); });
(void)({ const Value t148405 = K_64831; ({ const Value t148406[] = {add(get(i_64832, NM(81), SITE(98684)), Value(0.6)), Value((num(get(i_64832, NM(74), SITE(98685))) - 1.8)), ({ Obj* t148407 = object(3); copyInto(t148407, ({ const Value t148408 = K_64831; ({ const Value t148409[] = {add(get(i_64832, NM(72), SITE(98686)), Value(3.0))}; invoke(t148408, NM(323), SITE(98687), t148409, uint32_t(1)); }); })); t148407->put(NM(85), Value(1.0)); t148407->put(NM(10), TX(606)); Value{t148407}; })}; invoke(t148405, NM(96), SITE(98688), t148406, uint32_t(3)); }); });
(void)({ const Value t148410 = P14_64834; ({ const Value t148411[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t148412[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_64835, undefined, t148412, uint32_t(1)); })}; invoke(t148410, NM(204), SITE(98689), t148411, uint32_t(5)); }); });
(void)({ const Value t148413 = P14_64834; ({ const Value t148414[] = {TX(7477), Value(5.0), Value(5.25), Value(1.02), ({ const Value t148415 = K_64831; ({ const Value t148416[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t148415, NM(188), SITE(98690), t148416, uint32_t(1)); }); })}; invoke(t148413, NM(60), SITE(98691), t148414, uint32_t(5)); }); });
(void)({ const Value t148417[] = {K_64831, P14_64834, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_1911, NM(25), SITE(98692)), Value(1.3)}; call(G.tube4_1918, undefined, t148417, uint32_t(5)); });
(void)({ const Value t148418[] = {K_64831, i_64832, Value((num(get(i_64832, NM(74), SITE(98693))) - 5.0)), listed({listed({Value((-13.0)), TX(1915), ({ Value t148419 = G.COATS4_2158; element(t148419, Jmod(num(get(i_64832, NM(72), SITE(98694))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(1913), ({ Value t148420 = G.COATS4_2158; element(t148420, Jmod(double(i32(num(get(i_64832, NM(72), SITE(98695)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148418, uint32_t(4)); });
(void)({ const Value t148421[] = {K_64831, P14_64834, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148421, uint32_t(4)); });
return undefined;
}
// iguana 77432
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_65269 = c[0]; Value q2_65270 = c[1]; Value T4_65271 = c[2]; 
Value P14_65272 = ({ const Value t149672[] = {K_65269, T4_65271}; call(G.small5_2154, undefined, t149672, uint32_t(2)); });
(void)({ const Value t149673 = P14_65272; ({ const Value t149674[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t149675 = T4_65271; ({ const Value t149676[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t149675, NM(134), SITE(99482), t149676, uint32_t(1)); }); })}; invoke(t149673, NM(204), SITE(99483), t149674, uint32_t(5)); }); });
(void)({ const Value t149677 = K_65269; ({ const Value t149678[] = {TX(583), get(q2_65270, NM(81), SITE(99484)), get(q2_65270, NM(74), SITE(99485)), made(SHAPE(1668), {({ const Value t149679 = P14_65272; ({ const Value t149680[] = {Value(0.5)}; invoke(t149679, NM(198), SITE(99486), t149680, uint32_t(1)); }); }), Value((less(({ const Value t149681 = T4_65271; ({ const Value t149682[] = {Value(1.0)}; invoke(t149681, NM(97), SITE(99487), t149682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t149683 = get(q2_65270, NM(78), SITE(99488)); truthy(t149683) ? t149683 : Value(1.0); }), (less(({ const Value t149684 = T4_65271; ({ const Value t149685[] = {Value(2.0)}; invoke(t149684, NM(97), SITE(99489), t149685, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7526) : TX(7527))})}; invoke(t149677, NM(914), SITE(99490), t149678, uint32_t(4)); }); });
return undefined;
}
// panther 77585
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65392 = c[0]; Value q2_65393 = c[1]; Value T4_65394 = c[2]; 
const Value t150042 = listOf(({ const Value t150038[] = {({ Value t150041 = get(K_65392, NM(94), SITE(99727)); add(t150041, Value((60.0 * num(({ const Value t150039 = T4_65394; ({ const Value t150040[] = {Value(1.0)}; invoke(t150039, NM(97), SITE(99728), t150040, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2186, undefined, t150038, uint32_t(3)); })); Value at11_65395 = element(t150042, 0.0); Value dir_65396 = element(t150042, 1.0);
(void)({ const Value t150043 = K_65392; ({ const Value t150044[] = {TX(7542), add(get(q2_65393, NM(81), SITE(99729)), at11_65395), get(q2_65393, NM(74), SITE(99730)), made(SHAPE(1672), {dir_65396, Value((num(get(K_65392, NM(94), SITE(99731))) * 5.0)), TX(7543), Value(0.2)})}; invoke(t150043, NM(914), SITE(99732), t150044, uint32_t(4)); }); });
return undefined;
}
// cabin 78753
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65716 = c[0]; Value P14_65717 = c[1]; Value a2_65718 = c[2]; Value y_65719 = c[3]; Value w_65720 = c[4]; Value h4_65721 = c[5]; Value wall4_65722 = c[6]; Value roof4_65723 = c[7]; Value i_65724 = c[8]; Value t150835 = c[9]; if (t150835.undef()) t150835 = Value(object()); Value o_65725 = t150835; 
(void)({ const Value t150836 = P14_65717; ({ const Value t150837[] = {a2_65718, y_65719, w_65720, h4_65721, wall4_65722}; invoke(t150836, NM(204), SITE(100232), t150837, uint32_t(5)); }); });
if (truthy(get(o_65725, NM(518), SITE(100233)))) {
(void)({ const Value t150838 = P14_65717; ({ const Value t150839[] = {listed({listed({Value((num(a2_65718) - 0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))}), listed({add(a2_65718, Value((num(w_65720) * 0.24))), ({ Value t150840 = add(y_65719, h4_65721); add(t150840, get(o_65725, NM(518), SITE(100234))); })}), listed({add(a2_65718, Value((num(w_65720) * 0.76))), ({ Value t150841 = add(y_65719, h4_65721); add(t150841, get(o_65725, NM(518), SITE(100235))); })}), listed({add(add(a2_65718, w_65720), Value(0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))})}), roof4_65723}; invoke(t150838, NM(203), SITE(100236), t150839, uint32_t(2)); }); });
} else {
(void)({ const Value t150842 = P14_65717; ({ const Value t150843[] = {listed({listed({Value((num(a2_65718) - 0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))}), listed({add(a2_65718, Value((num(w_65720) / 2.0))), ({ Value t150845 = add(y_65719, h4_65721); add(t150845, ({ const Value t150844 = get(o_65725, NM(603), SITE(100237)); truthy(t150844) ? t150844 : Value(2.4); })); })}), listed({add(add(a2_65718, w_65720), Value(0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))})}), roof4_65723}; invoke(t150842, NM(203), SITE(100238), t150843, uint32_t(2)); }); });
}
{ double e_65726 = 0.0;
for (; ({ double t150848 = e_65726; less(Value(t150848), ({ const Value t150847 = get(o_65725, NM(86), SITE(100239)); truthy(t150847) ? t150847 : Value(2.0); }), 0); }); (e_65726 = (e_65726 + 1.0))) {
(void)({ const Value t150849 = P14_65717; ({ const Value t150850[] = {Value((num(add(a2_65718, Value(({ double t150852 = (num(w_65720) * (e_65726 + 0.5)); (t150852 / num(({ const Value t150851 = get(o_65725, NM(86), SITE(100240)); truthy(t150851) ? t150851 : Value(2.0); }))); })))) - 0.6)), add(y_65719, Value((num(h4_65721) * 0.32))), Value(1.2), Value((num(h4_65721) * 0.42)), ({ const Value t150853[] = {K_65716, ({ const Value t150854[] = {i_65724, Value(e_65726), Value(double(i32((num(a2_65718) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t150854, uint32_t(3)); })}; call(G.pane3_1915, undefined, t150853, uint32_t(2)); })}; invoke(t150849, NM(204), SITE(100241), t150850, uint32_t(5)); }); });
} }
return undefined;
}
// dunewalk 79165
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value K_66001 = c[0]; Value i_66002 = c[1]; Value T4_66003 = c[2]; 
Value P14_66004 = ({ const Value t151772[] = {K_66001, T4_66003}; call(G.P04_2217, undefined, t151772, uint32_t(2)); }); const Value t151773 = T4_66003; needObject(t151773); Value mat5_66005 = get(t151773, NM(197), SITE(100730)); Value r_66006 = get(t151773, NM(97), SITE(100731)); Value w_66007 = ({ const Value t151774[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_66005, undefined, t151774, uint32_t(1)); }); Value w2_66008 = ({ const Value t151775[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_66005, undefined, t151775, uint32_t(1)); });
(void)({ const Value t151776 = P14_66004; ({ const Value t151777[] = {({ const Value t151778[] = {P14_66004, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2257, undefined, t151778, uint32_t(6)); }), w2_66008, Value(Jmax(1.3, (0.2 * num(get(P14_66004, NM(191), SITE(100732))))))}; invoke(t151776, NM(205), SITE(100733), t151777, uint32_t(3)); }); });
(void)({ const Value t151779 = P14_66004; ({ const Value t151780[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_66007}; invoke(t151779, NM(204), SITE(100734), t151780, uint32_t(5)); }); });
(void)({ const Value t151781 = P14_66004; ({ const Value t151782[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_66007, Value(1.2)}; invoke(t151781, NM(205), SITE(100735), t151782, uint32_t(3)); }); });
(void)({ const Value t151783 = P14_66004; ({ const Value t151784[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_66007, Value(1.3)}; invoke(t151783, NM(205), SITE(100736), t151784, uint32_t(3)); }); });
(void)({ const Value t151785 = P14_66004; ({ const Value t151786[] = {({ const Value t151787 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t151788[] = {Value(function(w10689, "", 1, {}, 2))}; invoke(t151787, NM(41), SITE(100737), t151788, uint32_t(1)); }); }), w_66007, Value(Jmax(1.5, (0.26 * num(get(P14_66004, NM(191), SITE(100738))))))}; invoke(t151785, NM(205), SITE(100739), t151786, uint32_t(3)); }); });
(void)({ const Value t151789 = P14_66004; ({ const Value t151790[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t151791[] = {({ Value t151792 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t151792, Jmod(num(get(i_66002, NM(72), SITE(100740))), 3.0)); })}; call(mat5_66005, undefined, t151791, uint32_t(1)); })}; invoke(t151789, NM(203), SITE(100741), t151790, uint32_t(2)); }); });
(void)({ const Value t151793 = P14_66004; ({ const Value t151794[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_66008}; invoke(t151793, NM(204), SITE(100742), t151794, uint32_t(5)); }); });
if (truthy(({ const Value t151795[] = {K_66001}; call(G.day13_2222, undefined, t151795, uint32_t(1)); }))) {
{

(void)({ const Value t151796[] = {K_66001, P14_66004, Value((-2.8)), Value(2.2), f10690(({ Value t151797 = G.SHADE_2149; element(t151797, Jmod(num(get(i_66002, NM(72), SITE(100743))), 6.0)); }), mat5_66005), f10690(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_66005)}; call(G.body_2227, undefined, t151796, uint32_t(6)); });
(void)({ const Value t151798[] = {K_66001, P14_66004, Value((-1.6)), Value(2.2), f10690(({ Value t151799 = G.SHADE_2149; element(t151799, Jmod(num(add(get(i_66002, NM(72), SITE(100744)), Value(2.0))), 6.0)); }), mat5_66005), f10690(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_66005)}; call(G.body_2227, undefined, t151798, uint32_t(6)); });
const Value t151803 = listOf(({ const Value t151800[] = {({ Value t151802 = get(K_66001, NM(94), SITE(100745)); add(t151802, Value((num(({ const Value t151801[] = {Value(1.0)}; call(r_66006, undefined, t151801, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2186, undefined, t151800, uint32_t(3)); })); Value a2_66011 = element(t151803, 0.0);
(void)({ const Value t151804 = P14_66004; ({ const Value t151805[] = {Value((num(a2_66011) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f10690(({ Value t151806 = G.SHADE_2149; element(t151806, Jmod(num(add(get(i_66002, NM(72), SITE(100746)), Value(3.0))), 6.0)); }), mat5_66005), Value(false)}; invoke(t151804, NM(204), SITE(100747), t151805, uint32_t(6)); }); });
(void)({ const Value t151807 = P14_66004; ({ const Value t151808[] = {a2_66011, Value(3.4), Value(0.15), f10690(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_66005), Value(false)}; invoke(t151807, NM(207), SITE(100748), t151808, uint32_t(5)); }); });
(void)({ const Value t151809 = P14_66004; ({ const Value t151810[] = {listed({listed({listed({Value((num(a2_66011) - 0.08)), Value(1.75)}), listed({a2_66011, Value(2.35)})}), listed({listed({add(a2_66011, Value(0.12)), Value(1.75)}), listed({a2_66011, Value(2.35)})})}), f10690(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_66005), Value(1.6)}; invoke(t151809, NM(205), SITE(100749), t151810, uint32_t(3)); }); });
(void)({ const Value t151811 = P14_66004; ({ const Value t151812[] = {listed({listed({Value((num(a2_66011) - 0.9)), Value(2.7)}), listed({a2_66011, Value(3.0), add(a2_66011, Value(1.2)), Value(2.8)}), listed({a2_66011, Value(2.56), Value((num(a2_66011) - 0.9)), Value(2.7)})}), f10690(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_66005)}; invoke(t151811, NM(456), SITE(100750), t151812, uint32_t(2)); }); });
}
}
(void)({ const Value t151813 = P14_66004; ({ const Value t151814[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t151815[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_66005, undefined, t151815, uint32_t(1)); })}; invoke(t151813, NM(204), SITE(100751), t151814, uint32_t(5)); }); });
(void)({ const Value t151816 = P14_66004; ({ const Value t151817[] = {TX(7576), Value(10.25), Value(3.3), Value(0.3), ({ const Value t151818 = K_66001; ({ const Value t151819[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151818, NM(188), SITE(100752), t151819, uint32_t(2)); }); })}; invoke(t151816, NM(60), SITE(100753), t151817, uint32_t(5)); }); });
(void)({ const Value t151820 = P14_66004; ({ const Value t151821[] = {TX(7450), Value(10.25), Value(2.86), Value(0.3), ({ const Value t151822 = K_66001; ({ const Value t151823[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151822, NM(188), SITE(100754), t151823, uint32_t(2)); }); })}; invoke(t151820, NM(60), SITE(100755), t151821, uint32_t(5)); }); });
return undefined;
}
// function 79449
Value w10717(const Call& c) { (void)c;   const double x12_66214 = num(c.fn->held_()[0]);  Value x_66222 = c[0]; 
return Value(((std::fabs(num(x_66222)) > 190.0) && less(x_66222, Value(x12_66214), 2)));
}
// function 81541
Value w10903(const Call& c) { (void)c;   const Value x_67039 = c.fn->held_()[0]; const Value d_67041 = c.fn->held_()[1];  Value __67042 = c[0]; Value i_67043 = c[1]; 
return add(x_67039, Value((num(i_67043) * num(d_67041))));
}
// drum 82186
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67327 = c[0]; Value w_67328 = c[1]; Value h4_67329 = c[2]; Value sd_67330 = c[3]; 
Value st4_67332 = ({ Value t155186 = G.METAL2_2365; element(t155186, Jmod(num(sd_67330), 3.0)); });
(void)({ const Value t155187 = B8_67327; ({ const Value t155188[] = {listed({listed({Value(((-num(w_67328)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67328)) / 2.0)), Value((num(h4_67329) - 6.0))}), listed({Value(((-num(w_67328)) * 0.4)), h4_67329, Value(0.0), h4_67329}), listed({Value((num(w_67328) * 0.4)), h4_67329, Value((num(w_67328) / 2.0)), Value((num(h4_67329) - 6.0))}), listed({Value((num(w_67328) / 2.0)), Value(0.0)})}), st4_67332}; invoke(t155187, NM(203), SITE(102700), t155188, uint32_t(2)); }); });
(void)({ const Value t155189 = B8_67327; ({ const Value t155190[] = {Value((((-num(w_67328)) / 2.0) + 0.8)), Value(((num(w_67328) / 2.0) - 0.8)), Value(6.0), Value((num(h4_67329) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_67330, Value(0.66), (less(f10971(4.0, sd_67330), Value(0.3), 0) ? G.TEAL_2360 : G.WARM17_2357)}; invoke(t155189, NM(1568), SITE(102701), t155190, uint32_t(11)); }); });
(void)({ const Value t155191 = B8_67327; ({ const Value t155192[] = {Value(((-num(w_67328)) / 2.0)), Value(0.0), w_67328, Value((num(h4_67329) - 3.0)), Value(0.42)}; invoke(t155191, NM(40), SITE(102702), t155192, uint32_t(5)); }); });
{ double y_67334 = (18.0 + (14.0 * num(f10971(1.0, sd_67330))));
for (; ({ double t155195 = y_67334; (t155195 < (num(h4_67329) - 10.0)); }); (void)(y_67334 = ({ double t155193 = y_67334; (t155193 + (22.0 + (22.0 * num(f10971(double(i32(y_67334) | i32(0.0)), sd_67330))))); }))) {
{
double W6_67335 = (num(w_67328) * (1.24 + (0.3 * num(f10971(double(i32((y_67334 + 3.0)) | i32(0.0)), sd_67330)))));
(void)({ const Value t155196 = B8_67327; ({ const Value t155197[] = {listed({listed({Value(((-W6_67335) / 2.0)), Value(y_67334)}), listed({Value(((-W6_67335) * 0.4)), Value((y_67334 + 3.2))}), listed({Value((W6_67335 * 0.4)), Value((y_67334 + 3.2))}), listed({Value((W6_67335 / 2.0)), Value(y_67334)}), listed({Value((W6_67335 * 0.44)), Value((y_67334 - 1.6))}), listed({Value(((-W6_67335) * 0.44)), Value((y_67334 - 1.6))})}), element(G.STONE3_2364, 2.0)}; invoke(t155196, NM(203), SITE(102703), t155197, uint32_t(2)); }); });
(void)({ const Value t155198 = B8_67327; ({ const Value t155199[] = {Value(((-W6_67335) * 0.42)), Value((y_67334 + 0.7)), Value((W6_67335 * 0.84)), Value(1.3), ({ const Value t155200 = B8_67327; ({ const Value t155201[] = {G.WARM17_2357, Value(0.95), Value(0.3)}; invoke(t155200, NM(171), SITE(102704), t155201, uint32_t(3)); }); }), Value(0.0)}; invoke(t155198, NM(204), SITE(102705), t155199, uint32_t(6)); }); });
if (less(f10971(double(i32(y_67334) | i32(0.0)), sd_67330), Value(0.6), 0)) {
(void)({ const Value t155202 = B8_67327; ({ const Value t155203[] = {Value(((-W6_67335) * 0.4)), Value((y_67334 + 3.1)), Value((W6_67335 * 0.8)), Value(1.7), add(sd_67330, Value(double(i32(y_67334) | i32(0.0))))}; invoke(t155202, NM(25), SITE(102706), t155203, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155204 = B8_67327; ({ const Value t155205[] = {listed({listed({Value(0.0), h4_67329}), listed({Value(0.0), add(h4_67329, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t155204, NM(195), SITE(102707), t155205, uint32_t(3)); }); });
return undefined;
}
// hang 82268
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67388 = c[0]; Value w_67389 = c[1]; Value h4_67390 = c[2]; Value sd_67391 = c[3]; 
double n3_67393 = Jmax(3.0, Jround((num(h4_67390) / 16.0))); Value st4_67394 = ({ Value t155311 = G.STONE3_2364; element(t155311, Jmod(num(add(sd_67391, Value(3.0))), 5.0)); });
double y_67395 = 8.0;
{ double i_67398 = 0.0;
for (; (i_67398 < n3_67393); (i_67398 = (i_67398 + 1.0))) {
{
double W6_67399 = ({ double t155313 = (num(w_67389) * (1.0 - (0.62 * Jpow((i_67398 / n3_67393), 1.2)))); (t155313 * (0.94 + (0.12 * num(f10982(i_67398, sd_67391))))); }); double hh_67400 = (num(h4_67390) / n3_67393);
(void)({ const Value t155314 = B8_67388; ({ const Value t155315[] = {Value(((-W6_67399) / 2.0)), Value(((-y_67395) - hh_67400)), Value(W6_67399), Value((hh_67400 + (truthy(i_67398) ? 0.0 : 8.0))), (truthy(double(i32(i_67398) & i32(1.0))) ? ({ const Value t155316[] = {st4_67394, element(G.METAL2_2365, 0.0), Value(0.3)}; call(G.mixc2_2356, undefined, t155316, uint32_t(3)); }) : st4_67394)}; invoke(t155314, NM(204), SITE(102754), t155315, uint32_t(5)); }); });
(void)({ const Value t155317 = B8_67388; ({ const Value t155318[] = {Value((((-W6_67399) / 2.0) + 0.8)), Value(((W6_67399 / 2.0) - 0.8)), Value((((-y_67395) - hh_67400) + 0.8)), Value(((-y_67395) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67391, Value(i_67398)), Value(0.66)}; invoke(t155317, NM(1568), SITE(102755), t155318, uint32_t(10)); }); });
if (truthy(({ const double t155319 = i_67398; !truthy(t155319) ? Value(t155319) : Value(less(f10982((i_67398 + 9.0), sd_67391), Value(0.6), 0)); }))) {
(void)({ const Value t155320 = B8_67388; ({ const Value t155321[] = {Value((((-W6_67399) / 2.0) - 0.6)), Value(((-y_67395) - 0.8)), Value((W6_67399 + 1.2)), Value(1.4), add(sd_67391, Value(i_67398))}; invoke(t155320, NM(25), SITE(102756), t155321, uint32_t(5)); }); });
}
(void)(y_67395 = (y_67395 + hh_67400));
}
} }
(void)({ const Value t155322 = B8_67388; ({ const Value t155323[] = {Value(((-num(w_67389)) / 2.0)), Value((-y_67395)), w_67389, Value(y_67395), Value(0.24)}; invoke(t155322, NM(40), SITE(102757), t155323, uint32_t(5)); }); });
double R3_67396 = (num(w_67389) * 0.2);
(void)({ const Value t155324 = B8_67388; ({ const Value t155325[] = {listed({listed({Value((-R3_67396)), Value((-y_67395))}), listed({Value(((-R3_67396) * 1.2)), Value(((-y_67395) - (R3_67396 * 1.6))), Value(0.0), Value(((-y_67395) - (R3_67396 * 1.9)))}), listed({Value((R3_67396 * 1.2)), Value(((-y_67395) - (R3_67396 * 1.6))), Value(R3_67396), Value((-y_67395))})}), ({ const Value t155326 = B8_67388; ({ const Value t155327[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155326, NM(171), SITE(102758), t155327, uint32_t(3)); }); })}; invoke(t155324, NM(203), SITE(102759), t155325, uint32_t(2)); }); });
(void)({ const Value t155328 = B8_67388; ({ const Value t155329[] = {listed({listed({Value(((-R3_67396) * 1.05)), Value(((-y_67395) - (R3_67396 * 0.7)))}), listed({Value((R3_67396 * 1.05)), Value(((-y_67395) - (R3_67396 * 0.7)))})})}; invoke(t155328, NM(195), SITE(102760), t155329, uint32_t(1)); }); });
if (truthy(get(B8_67388, NM(86), SITE(102761)))) {
(void)({ const Value t155330 = B8_67388; ({ const Value t155331[] = {Value(0.0), Value(((-y_67395) - R3_67396)), Value((R3_67396 * 3.0)), G.WARM17_2357, Value(0.5)}; invoke(t155330, NM(280), SITE(102762), t155331, uint32_t(5)); }); });
}
(void)({ const Value t155332 = B8_67388; ({ const Value t155333[] = {listed({listed({Value(0.0), Value(((-y_67395) - (R3_67396 * 1.9)))}), listed({Value(0.0), Value((((-y_67395) - (R3_67396 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t155332, NM(195), SITE(102763), t155333, uint32_t(3)); }); });
return undefined;
}
// beaconmast 86437
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68531 = c[0]; Value q2_68532 = c[1]; Value T4_68533 = c[2]; 
Value P14_68534 = ({ const Value t157972[] = {K_68531, T4_68533}; call(G.small7_2575, undefined, t157972, uint32_t(2)); }); Value f3_68535 = get(T4_68533, NM(134), SITE(104264)); double on13_68536 = ((Jmod(num(({ double t157975 = (num(get(K_68531, NM(94), SITE(104265))) * 0.6); add(Value(t157975), ({ const Value t157973 = q2_68532; ({ const Value t157974[] = {Value(1.0)}; invoke(t157973, NM(97), SITE(104266), t157974, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t157976 = P14_68534; ({ const Value t157977[] = {f3202(P14_68534, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t157976, NM(205), SITE(104267), t157977, uint32_t(3)); }); });
(void)({ const Value t157978 = P14_68534; ({ const Value t157979[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t157980[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68535, undefined, t157980, uint32_t(1)); })}; invoke(t157978, NM(204), SITE(104268), t157979, uint32_t(5)); }); });
(void)({ Value t157984 = get(K_68531, NM(99), SITE(104270)); ({ const Value t157983 = ({ const Value t157981 = K_68531; ({ const Value t157982[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_68536)))}; invoke(t157981, NM(188), SITE(104269), t157982, uint32_t(2)); }); }); set(t157984, NM(49), t157983, SITE(104271)); t157983; }); });
(void)({ const Value t157985 = get(K_68531, NM(99), SITE(104272)); ({ const Value t157986[] = {({ const Value t157987 = P14_68534; ({ const Value t157988[] = {Value((-0.26))}; invoke(t157987, NM(76), SITE(104273), t157988, uint32_t(1)); }); }), ({ const Value t157989 = P14_68534; ({ const Value t157990[] = {Value(6.96)}; invoke(t157989, NM(198), SITE(104274), t157990, uint32_t(1)); }); }), Value((0.52 * num(get(T4_68533, NM(191), SITE(104275))))), Value((0.5 * num(get(T4_68533, NM(191), SITE(104276)))))}; invoke(t157985, NM(235), SITE(104277), t157986, uint32_t(4)); }); });
if ((on13_68536 > 0.5)) {
(void)({ const Value t157991[] = {K_68531, ({ const Value t157992 = P14_68534; ({ const Value t157993[] = {Value(0.0)}; invoke(t157992, NM(76), SITE(104278), t157993, uint32_t(1)); }); }), ({ const Value t157994 = P14_68534; ({ const Value t157995[] = {Value(6.8)}; invoke(t157994, NM(198), SITE(104279), t157995, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68533, NM(191), SITE(104280))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_68531, NM(190), SITE(104281)), NM(179), SITE(104282))))))}; call(G.glow2_1917, undefined, t157991, uint32_t(6)); });
}
(void)({ const Value t157996 = P14_68534; ({ const Value t157997[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t157998[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_68535, undefined, t157998, uint32_t(1)); })}; invoke(t157996, NM(204), SITE(104283), t157997, uint32_t(5)); }); });
return undefined;
}
// kindOf4 86592
Value w11253(const Call& c) { (void)c;     Value i_68563 = c[0]; 
return ({ const Value t158067 = get(i_68563, NM(454), SITE(104320)); truthy(t158067) ? t158067 : TX(191); });
}
// function 86694
Value w11261(const Call& c) { (void)c;     Value v_68633 = c[0]; 
return Value(Jmin(255.0, (num(v_68633) * 1.25)));
}
// bon 88324
Value w11394(const Call& c) { (void)c;     Value d_69306 = c[0]; 
return Value((less(d_69306, Value(222.0), 1) && less(d_69306, Value(230.0), 0)));
}
// nightTex 89255
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_69829 = c[0]; Value px3_69830 = c[1]; Value a2_69831 = c[2]; Value b_69832 = c[3]; Value d_69833 = c[4]; 
double key7_69834 = ({ Value t160883 = add(Value(({ double t160882 = ({ double t160881 = (num(px3_69830) * 1000.0); (t160881 + (num(a2_69831) * 100.0)); }); (t160882 + (num(b_69832) * 10.0)); })), d_69833); (num(t160883) * (equal(get(get(K_69829, NM(99), SITE(105863)), NM(278), SITE(105864)), Value(true)) ? (-1.0) : 1.0)); });
Value t_69835 = ({ const Value t160884 = G.NIGHT_2706; ({ const Value t160885[] = {Value(key7_69834)}; invoke(t160884, NM(147), SITE(105865), t160885, uint32_t(1)); }); });
if (({ Value t160886 = t_69835; !equal(t160886, ({ 0.0; undefined; })); })) {
return t_69835;
}
Value o_69836 = ({ const Value t160887[] = {Value((16.0 * num(px3_69830))), Value((32.0 * num(px3_69830)))}; call(G.can2_2703, undefined, t160887, uint32_t(2)); }); Value g_69837 = ({ Value t160889; t160889 = ({ const Value t160890 = o_69836; if (t160890.none()) goto L160888; const Value t160891 = get(t160890, NM(592), SITE(105866)); if (t160891.none()) goto L160888; ({ const Value t160892[] = {TX(304)}; call(t160891, t160890, t160892, uint32_t(1)); }); }); L160888: t160889; });
if ((!truthy(g_69837) || !truthy(get(get(K_69829, NM(99), SITE(105867)), NM(2741), SITE(105868))))) {
return null;
}

{ double e_69842 = 0.0;
for (; (e_69842 < 32.0); (e_69842 = (e_69842 + 1.0))) {
{ double k_69843 = 0.0;
for (; (k_69843 < 16.0); (k_69843 = (k_69843 + 1.0))) {
{
Value v_69844 = ({ double t160895 = e_69842; f11481(t160895, k_69843, 1.0); }); Value al_69845 = (less(v_69844, Value(0.3), 0) ? a2_69831 : (less(v_69844, Value(0.62), 0) ? b_69832 : (less(v_69844, Value(0.74), 0) ? d_69833 : Value(0.0)))); Value u_69846 = ({ double t160896 = e_69842; f11481(t160896, k_69843, 3.0); }); Value col_69847 = (less(v_69844, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_69846)))), Value(110.0)}) : (less(u_69846, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_69846, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_69848 = ((less(v_69844, Value(0.3), 3) && less(v_69844, Value(0.62), 0)) && less(f11481(e_69842, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t160900 = (truthy(al_69845) ? glue({TX(73), ({ const Value t160897 = col_69847; ({ const Value t160898[] = {Value(function(w11482, "", 1, {}, 2))}; invoke(t160897, NM(41), SITE(105869), t160898, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t160899 = e_69842; f11481(t160899, k_69843, 4.0); })))) * num(al_69845)) / 6.0)), TX(74)}) : TX(7791)); set(g_69837, NM(49), t160900, SITE(105870)); t160900; });
(void)({ const Value t160901 = g_69837; ({ const Value t160902[] = {Value(({ double t160903 = (k_69843 * num(px3_69830)); (t160903 + (row7_69848 ? 0.0 : (num(px3_69830) * 0.14))); })), Value(({ double t160904 = (e_69842 * num(px3_69830)); (t160904 + (num(px3_69830) * 0.24)); })), (row7_69848 ? px3_69830 : Value((num(px3_69830) * 0.72))), Value((num(px3_69830) * 0.56))}; invoke(t160901, NM(235), SITE(105871), t160902, uint32_t(4)); }); });
}
} }
} }
(void)(t_69835 = ({ const Value t160905 = get(K_69829, NM(99), SITE(105872)); ({ const Value t160906[] = {o_69836, TX(6451)}; invoke(t160905, NM(2741), SITE(105873), t160906, uint32_t(2)); }); }));
(void)({ const Value t160907 = G.NIGHT_2706; ({ const Value t160908[] = {Value(key7_69834), t_69835}; invoke(t160907, NM(150), SITE(105874), t160908, uint32_t(2)); }); });
if (less(get(G.NIGHT_2706, NM(148), SITE(105875)), Value(70.0), 1)) {
(void)({ const Value t160909 = G.NIGHT_2706; ({ const Value t160910[] = {get(({ const Value t160912 = ({ const Value t160911 = G.NIGHT_2706; invoke(t160911, NM(415), SITE(105876), nullptr, uint32_t(0)); }); invoke(t160912, NM(469), SITE(105877), nullptr, uint32_t(0)); }), NM(470), SITE(105878))}; invoke(t160909, NM(471), SITE(105879), t160910, uint32_t(1)); }); });
}
return t_69835;
}
// kimonos 93000
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_71262 = c[0]; Value q2_71263 = c[1]; Value T4_71264 = c[2]; 
double n3_71265 = (1.0 + double(i32((num(({ const Value t164609 = T4_71264; ({ const Value t164610[] = {Value(3.0)}; invoke(t164609, NM(97), SITE(107817), t164610, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_71266 = ({ const Value t164611 = G.WHEN_2632; ({ const Value t164612[] = {({ const Value t164613[] = {K_71262}; call(G.dayOf2_2627, undefined, t164613, uint32_t(1)); })}; invoke(t164611, NM(1623), SITE(107818), t164612, uint32_t(1)); }); }); bool still11_71267 = less(({ const Value t164614 = T4_71264; ({ const Value t164615[] = {Value(4.0)}; invoke(t164614, NM(97), SITE(107819), t164615, uint32_t(1)); }); }), Value(0.3), 0); bool par_71268 = ((less(get(get(K_71262, NM(190), SITE(107820)), NM(223), SITE(107821)), Value(0.7), 1) && less(get(get(K_71262, NM(91), SITE(107822)), NM(159), SITE(107823)), Value(0.5), 0)) && less(({ const Value t164616 = T4_71264; ({ const Value t164617[] = {Value(5.0)}; invoke(t164616, NM(97), SITE(107824), t164617, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_71269 = Value(function(w11697, "one7", 4, {K_71262, q2_71263, summer3_71266, Value(par_71268), T4_71264}, 2));
if (still11_71267) {
{ double j_71277 = 0.0;
for (; (j_71277 < n3_71265); (j_71277 = (j_71277 + 1.0))) {
(void)({ Value t164620 = ({ Value t164619 = get(q2_71263, NM(81), SITE(107825)); add(t164619, Value((j_71277 * 0.9))); }); double t164621 = j_71277; f11697(t164620, Value(t164621), Value((truthy(double(i32(j_71277) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_71262, q2_71263, summer3_71266, par_71268, T4_71264); });
} }
} else {
(void)({ const Value t164622[] = {K_71262, q2_71263, T4_71264, Value(n3_71265), Value(44.0), Value(0.75), one7_71269}; call(G.walkers3_2786, undefined, t164622, uint32_t(7)); });
}
return undefined;
}
// kamakura 93500
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value K_71638 = c[0]; Value q2_71639 = c[1]; Value T4_71640 = c[2]; 
Value P14_71641 = ({ const Value t165724[] = {K_71638, T4_71640}; call(G.at7_2782, undefined, t165724, uint32_t(2)); }); Value w_71642 = ({ const Value t165725 = K_71638; ({ const Value t165726[] = {({ const Value t165727 = K_71638; ({ const Value t165728[] = {({ const Value t165729 = get(K_71638, NM(190), SITE(108446)); ({ const Value t165730[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165729, NM(229), SITE(108447), t165730, uint32_t(1)); }); }), get(get(K_71638, NM(190), SITE(108448)), NM(62), SITE(108449)), Value(0.1)}; invoke(t165727, NM(189), SITE(108450), t165728, uint32_t(3)); }); })}; invoke(t165725, NM(188), SITE(108451), t165726, uint32_t(1)); }); }); double n3_71643 = Jmax(0.25, num(({ const Value t165731[] = {K_71638}; call(G.eve3_2639, undefined, t165731, uint32_t(1)); })));
(void)({ const Value t165732 = T4_71640; ({ const Value t165733[] = {get(T4_71640, NM(0), SITE(108452)), get(T4_71640, NM(33), SITE(108453)), Value(1.7)}; invoke(t165732, NM(281), SITE(108454), t165733, uint32_t(3)); }); });
(void)({ const Value t165734 = P14_71641; ({ const Value t165735[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_71642}; invoke(t165734, NM(456), SITE(108455), t165735, uint32_t(2)); }); });
(void)({ const Value t165736 = P14_71641; ({ const Value t165737[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t165738 = K_71638; ({ const Value t165739[] = {({ const Value t165740 = K_71638; ({ const Value t165741[] = {({ const Value t165742 = get(K_71638, NM(190), SITE(108456)); ({ const Value t165743[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t165742, NM(229), SITE(108457), t165743, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_71643)}; invoke(t165740, NM(189), SITE(108458), t165741, uint32_t(3)); }); })}; invoke(t165738, NM(188), SITE(108459), t165739, uint32_t(1)); }); }), Value(false)}; invoke(t165736, NM(456), SITE(108460), t165737, uint32_t(3)); }); });
(void)({ const Value t165744[] = {K_71638, ({ const Value t165745 = P14_71641; ({ const Value t165746[] = {Value(0.0)}; invoke(t165745, NM(76), SITE(108461), t165746, uint32_t(1)); }); }), ({ const Value t165747 = P14_71641; ({ const Value t165748[] = {Value(0.6)}; invoke(t165747, NM(198), SITE(108462), t165748, uint32_t(1)); }); }), Value((2.6 * num(get(P14_71641, NM(191), SITE(108463))))), G.WARM21_2620, Value(((0.6 * n3_71643) * num(({ const Value t165749[] = {K_71638}; call(G.eve3_2639, undefined, t165749, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165744, uint32_t(6)); });
(void)({ const Value t165750[] = {K_71638, get(q2_71639, NM(81), SITE(108464)), get(q2_71639, NM(74), SITE(108465)), ({ Obj* t165751 = object(4); copyInto(t165751, ({ const Value t165752 = K_71638; ({ const Value t165753[] = {get(q2_71639, NM(78), SITE(108466))}; invoke(t165752, NM(323), SITE(108467), t165753, uint32_t(1)); }); })); t165751->put(NM(107), Value(0.62)); t165751->put(NM(84), TX(7719)); t165751->put(NM(102), TX(7930)); Value{t165751}; })}; call(G.onFloor_2781, undefined, t165750, uint32_t(4)); });
return undefined;
}
// function 94574
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value e_71920 = c[0]; 
return ({ const Value t166223 = ({ const Value t166221[] = {e_71920}; call(G.fair4_2825, undefined, t166221, uint32_t(1)); }); !truthy(t166223) ? t166223 : Value(!truthy(({ const Value t166222[] = {e_71920}; call(G.white_2827, undefined, t166222, uint32_t(1)); }))); });
}
// near 94789
Value w11842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71969 = c[0]; 
if (((((less(s2_71969, add(get(self, NM(324), SITE(108783)), Value(400.0)), 0) && less(get(self, NM(324), SITE(108784)), Value(0.0), 1)) && less(s2_71969, get(self, NM(324), SITE(108785)), 0)) || less(s2_71969, add(({ Value t166355 = get(self, NM(324), SITE(108786)); add(t166355, Value(({ Value t166354 = get(self, NM(86), SITE(108787)); (num(t166354) * G.STEP9_2859); }))); }), Value(3000.0)), 1)) || less(s2_71969, Value((num(get(self, NM(324), SITE(108788))) - 200.0)), 0))) {
{
(void)({ const Value t166356 = self; ({ const Value t166357[] = {Value((num(s2_71969) - 1200.0))}; invoke(t166356, NM(2869), SITE(108789), t166357, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// bay3 96042
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value d_72527 = c[0]; 
return ({ const Value t167212[] = {Value((66.0 - num(({ const Value t167213[] = {d_72527}; call(G.abs9_2929, undefined, t167213, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t167212, uint32_t(3)); });
}
// function 96755
Value w12064(const Call& c) { (void)c;     Value f3_72998 = c[0]; 
return add(get(f3_72998, NM(1630), SITE(110050)), Value(1.36));
}
// function 97132
Value w12160(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73557 = c[0]; 
return add(({ const Value t168794[] = {f3_73557}; call(o_73544, undefined, t168794, uint32_t(1)); }), Value(e_73548));
}
// stale 97313
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73825 = c[0]; 
return Value((std::fabs(({ Value t169093 = ({ const Value t169089 = get(i_73825, NM(86), SITE(110665)); !t169089.none() ? t169089 : Value(0.0); }); (num(t169093) - num(({ const Value t169092 = ({ const Value t169090 = self; ({ const Value t169091[] = {get(i_73825, NM(76), SITE(110666))}; invoke(t169090, NM(2913), SITE(110667), t169091, uint32_t(1)); }); }); !t169092.none() ? t169092 : Value(0.0); }))); })) > 0.05));
}
// plate5 97617
Value f12257(double w_74016, double h4_74017, Value t_74018, Value k_74019) { 
return Value(function(w12258, "", 1, {Value(w_74016), Value(h4_74017), t_74018}, 2));
}
// function 97635
Value w12266(const Call& c) { (void)c;      
return Value((-8.2));
}
// sheet3 98622
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value w_74230 = c[0]; Value h4_74231 = c[1]; 
double W6_74232 = Jmax(64.0, (std::ceil((num(w_74230) / 64.0)) * 64.0)); double H5_74233 = Jmax(64.0, (std::ceil((num(h4_74231) / 64.0)) * 64.0)); double k_74234 = ((W6_74232 * 4096.0) + H5_74233);
Value c2_74235 = ({ const Value t169772 = G.scratch_3010; ({ const Value t169773[] = {Value(k_74234)}; invoke(t169772, NM(147), SITE(111289), t169773, uint32_t(1)); }); });
if (!truthy(c2_74235)) {
{
Value e_74236 = ({ const Value t169774 = global(NM(30), SITE(111290)); ({ const Value t169775[] = {TX(303)}; invoke(t169774, NM(591), SITE(111291), t169775, uint32_t(1)); }); });
(void)({ const double t169776 = W6_74232; set(e_74236, NM(51), Value(t169776), SITE(111292)); t169776; });
(void)({ const double t169777 = H5_74233; set(e_74236, NM(338), Value(t169777), SITE(111293)); t169777; });
(void)({ const Value t169778 = G.scratch_3010; ({ const Value t169779[] = {Value(k_74234), (c2_74235 = ({ const Value t169780 = e_74236; ({ const Value t169781[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t169780, NM(592), SITE(111294), t169781, uint32_t(2)); }); }))}; invoke(t169778, NM(150), SITE(111295), t169779, uint32_t(2)); }); });
}
}
return c2_74235;
}
// mix6 99276
Value w12343(const Call& c) { (void)c;     Value a2_74292 = c[0]; Value b_74293 = c[1]; Value f3_74294 = c[2]; 
return add(a2_74292, Value(((num(b_74293) - num(a2_74292)) * num(f3_74294))));
}
// ROW5 99588
Value w12362(const Call& c) { (void)c;     Value i_74406 = c[0]; 
return Value((2.63 - (num(i_74406) * 0.275)));
}
// function 101162
Value w12570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75601 = c[0]; 
return ({ const Value t172552 = self; ({ const Value t172553[] = {k_75601, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172552, NM(2959), SITE(113830), t172553, uint32_t(5)); }); });
}
// b 101639
Value w12618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75809 = c[0]; Value t173227 = c[1]; if (t173227.undef()) t173227 = TX(1430); Value col_75810 = t173227; Value t173228 = c[2]; if (t173228.undef()) t173228 = Value(1.0); Value a2_75811 = t173228; 
(void)({ const Value t173229 = self; ({ const Value t173230[] = {element(({ const Value t173231[] = {d_75809}; call(G.path3_3142, undefined, t173231, uint32_t(1)); }), 1.0), col_75810, a2_75811}; invoke(t173229, NM(2994), SITE(114559), t173230, uint32_t(3)); }); });
return undefined;
}
// line 101642
Value w12619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75812 = c[0]; Value w_75813 = c[1]; Value col_75814 = c[2]; Value a2_75815 = c[3]; 
Value c2_75816 = get(self, NM(99), SITE(114560));
(void)({ const Value t173232 = w_75813; set(c2_75816, NM(135), t173232, SITE(114561)); t173232; });
(void)({ const Value t173235 = ({ const Value t173233 = self; ({ const Value t173234[] = {col_75814, a2_75815}; invoke(t173233, NM(188), SITE(114562), t173234, uint32_t(2)); }); }); set(c2_75816, NM(131), t173235, SITE(114563)); t173235; });
(void)({ const Value t173236 = c2_75816; ({ const Value t173237[] = {p_75812}; invoke(t173236, NM(136), SITE(114564), t173237, uint32_t(1)); }); });
return undefined;
}
// beam 103265
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76099 = c[0]; Value x_76100 = c[1]; Value y02_76101 = c[2]; Value y12_76102 = c[3]; Value l_76103 = c[4]; Value t173888 = c[5]; if (t173888.undef()) t173888 = l_76103; Value r_76104 = t173888; 
(void)({ const Value t173889 = P14_76099; ({ const Value t173890[] = {({ const Value t173891[] = {Value((-num(x_76100))), Value((num(y02_76101) - 3.0)), x_76100, add(y02_76101, Value(1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173891, uint32_t(5)); }), TX(2304)}; invoke(t173889, NM(154), SITE(114793), t173890, uint32_t(2)); }); });
for (Walk t173892(listed({listed({Value((-1.0)), l_76103}), listed({Value(1.0), r_76104})})); t173892.next();) { const Value t173893 = listOf(t173892.now()); Value k_76105 = element(t173893, 0.0); Value col_76106 = element(t173893, 1.0);
{
Value d_76107 = (less(k_76105, Value(0.0), 0) ? ({ const Value t173894[] = {Value((-num(x_76100))), y02_76101, Value((-6.0)), y12_76102, Value(3.0)}; call(G.bx_3162, undefined, t173894, uint32_t(5)); }) : ({ const Value t173895[] = {Value(6.0), y02_76101, x_76100, y12_76102, Value(3.0)}; call(G.bx_3162, undefined, t173895, uint32_t(5)); }));
(void)({ const Value t173896 = P14_76099; ({ const Value t173897[] = {d_76107, col_76106}; invoke(t173896, NM(154), SITE(114794), t173897, uint32_t(2)); }); });
(void)({ const Value t173898 = P14_76099; ({ const Value t173899[] = {d_76107, y02_76101, y12_76102, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t173898, NM(192), SITE(114795), t173899, uint32_t(4)); }); });
(void)({ const Value t173900 = P14_76099; ({ const Value t173901[] = {d_76107, Value(0.4), TX(1408), Value(0.7)}; invoke(t173900, NM(156), SITE(114796), t173901, uint32_t(4)); }); });
}
}
(void)({ const Value t173902 = P14_76099; ({ const Value t173903[] = {({ const Value t173904[] = {Value((-6.0)), y02_76101, Value(6.0), Value((num(y12_76102) - 1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173904, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t173902, NM(154), SITE(114797), t173903, uint32_t(3)); }); });
return undefined;
}
// tape 104936
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76379 = c[0]; Value x_76380 = c[1]; Value y02_76381 = c[2]; Value y12_76382 = c[3]; 
{ Value y_76383 = y02_76381;
for (; ({ Value t175732 = y_76383; less(t175732, Value((num(y12_76382) - 14.0)), 0); }); (void)(y_76383 = add(y_76383, Value(24.0)))) {
(void)({ const Value t175733 = P14_76379; ({ const Value t175734[] = {({ const Value t175735[] = {Value((num(x_76380) - 2.0)), y_76383, add(x_76380, Value(2.0)), add(y_76383, Value(16.0))}; call(G.bx_3162, undefined, t175735, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175733, NM(169), SITE(115301), t175734, uint32_t(3)); }); });
} }
{ double q2_76384 = 6.0;
for (; ({ double t175737 = q2_76384; (t175737 < (num(x_76380) - 10.0)); }); (void)(q2_76384 = (q2_76384 + 24.0))) {
(void)({ const Value t175738 = P14_76379; ({ const Value t175739[] = {({ const Value t175740[] = {Value(q2_76384), Value((num(y12_76382) - 4.0)), Value((q2_76384 + 16.0)), y12_76382}; call(G.bx_3162, undefined, t175740, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175738, NM(169), SITE(115302), t175739, uint32_t(3)); }); });
} }
return undefined;
}
// back 105094
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76424 = c[0]; 
(void)f4067(P14_76424, MISSING);
(void)({ const Value t175906 = P14_76424; ({ const Value t175907[] = {({ const Value t175908[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3162, undefined, t175908, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t175906, NM(154), SITE(115351), t175907, uint32_t(2)); }); });
(void)({ const Value t175909 = P14_76424; ({ const Value t175910[] = {({ const Value t175911[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3162, undefined, t175911, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t175909, NM(154), SITE(115352), t175910, uint32_t(2)); }); });
(void)({ const Value t175912 = P14_76424; ({ const Value t175913[] = {({ const Value t175914[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175914, uint32_t(5)); }), TX(2318)}; invoke(t175912, NM(169), SITE(115353), t175913, uint32_t(2)); }); });
(void)f4060(P14_76424, 132.0, undefined);
(void)({ const Value t175915[] = {P14_76424, Value(116.0), Value(126.0)}; call(G.tops_3241, undefined, t175915, uint32_t(3)); });
return undefined;
}
// nose 105405
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76465 = c[0]; 
(void)({ const Value t176110 = P14_76465; ({ const Value t176111[] = {({ const Value t176112[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3162, undefined, t176112, uint32_t(4)); }), TX(1408), Value(0.12)}; invoke(t176110, NM(154), SITE(115415), t176111, uint32_t(3)); }); });
(void)f4072(P14_76465, made(SHAPE(1871), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176113[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176113, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t176114[] = {P14_76465, Value(92.0), Value(284.0), TX(1410)}; call(G.tops_3241, undefined, t176114, uint32_t(4)); });
return undefined;
}
// function 107742
Value w13049(const Call& c) { (void)c;     Value v_76937 = c[0]; 
return ({ Obj* t178822 = object(2); copyInto(t178822, v_76937); t178822->put(NM(0), Value((-num(get(v_76937, NM(0), SITE(116289)))))); Value{t178822}; });
}
// rear 108282
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77052 = c[0]; 
Value B8_77053 = ({ const Value t179950[] = {G.S32_3301, TX(8611)}; call(G.hull4_3293, undefined, t179950, uint32_t(2)); });
(void)({ const Value t179951 = P14_77052; ({ const Value t179952[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t179951, NM(513), SITE(116675), t179952, uint32_t(3)); }); });
(void)({ const Value t179953 = P14_77052; ({ const Value t179954[] = {({ const Value t179955[] = {TX(8612)}; call(G.m_3292, undefined, t179955, uint32_t(1)); }), TX(1408)}; invoke(t179953, NM(154), SITE(116676), t179954, uint32_t(2)); }); });
(void)({ const Value t179956 = P14_77052; ({ const Value t179957[] = {B8_77053}; invoke(t179956, NM(154), SITE(116677), t179957, uint32_t(1)); }); });
(void)({ const Value t179958[] = {P14_77052, B8_77053, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3296, undefined, t179958, uint32_t(6)); });
(void)({ const Value t179959[] = {P14_77052, B8_77053, Value(100.0), Value(117.0), TX(1339), Value(0.12)}; call(G.band3_3297, undefined, t179959, uint32_t(6)); });
(void)({ const Value t179960 = P14_77052; ({ const Value t179961[] = {({ const Value t179962[] = {TX(8613)}; call(G.s_3291, undefined, t179962, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.32)})})}; invoke(t179960, NM(1710), SITE(116678), t179961, uint32_t(4)); }); });
Value K_77054 = ({ const Value t179963[] = {TX(8614)}; call(G.m_3292, undefined, t179963, uint32_t(1)); });
(void)({ const Value t179964 = P14_77052; ({ const Value t179965[] = {K_77054, TX(1408)}; invoke(t179964, NM(154), SITE(116679), t179965, uint32_t(2)); }); });
(void)({ const Value t179966 = P14_77052; ({ const Value t179967[] = {K_77054, Value(0.4), TX(2299), Value(0.8)}; invoke(t179966, NM(156), SITE(116680), t179967, uint32_t(4)); }); });
{ double i_77059 = 0.0;
for (; (i_77059 < 5.0); (i_77059 = (i_77059 + 1.0))) {
{
double y_77060 = (90.8 + (i_77059 * 3.6)); double x_77061 = (34.0 + (i_77059 * 0.4)); Value L3_77062 = ({ const Value t179969[] = {glue({TX(8615), Value(y_77060), TX(8391), Value(x_77061), TX(25), Value((y_77060 - 0.1)), TX(8391), Value((47.4 + (i_77059 * 0.3))), TX(25), Value((y_77060 - 1.0)), TX(8391), Value((48.0 + (i_77059 * 0.3))), TX(25), Value((y_77060 + 1.0)), TX(8391), Value(x_77061), TX(25), Value((y_77060 + 2.3)), TX(8616), Value((y_77060 + 2.5)), TX(1380)})}; call(G.m_3292, undefined, t179969, uint32_t(1)); });
(void)({ const Value t179970 = P14_77052; ({ const Value t179971[] = {L3_77062, Value(y_77060), Value((y_77060 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t179970, NM(192), SITE(116681), t179971, uint32_t(4)); }); });
(void)({ const Value t179972 = P14_77052; ({ const Value t179973[] = {glue({TX(2295), Value(x_77061), TX(25), Value(y_77060), TX(2296), Value(x_77061), TX(25), Value((y_77060 + 2.3))}), Value(0.3), TX(1408), Value(0.8)}; invoke(t179972, NM(1709), SITE(116682), t179973, uint32_t(4)); }); });
}
} }
(void)({ const Value t179974 = P14_77052; ({ const Value t179975[] = {({ const Value t179976[] = {TX(8617)}; call(G.s_3291, undefined, t179976, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179974, NM(1710), SITE(116683), t179975, uint32_t(4)); }); });
Value L2_77055 = ({ const Value t179977[] = {TX(8618)}; call(G.m_3292, undefined, t179977, uint32_t(1)); });
(void)({ const Value t179978 = P14_77052; ({ const Value t179979[] = {L2_77055}; invoke(t179978, NM(154), SITE(116684), t179979, uint32_t(1)); }); });
(void)({ const Value t179980 = P14_77052; ({ const Value t179981[] = {L2_77055, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t179980, NM(192), SITE(116685), t179981, uint32_t(4)); }); });
(void)({ const Value t179982 = P14_77052; ({ const Value t179983[] = {TX(8619), Value(0.5), TX(2299), Value(0.85)}; invoke(t179982, NM(1709), SITE(116686), t179983, uint32_t(4)); }); });
(void)({ const Value t179984 = P14_77052; ({ const Value t179985[] = {({ const Value t179986[] = {TX(8620)}; call(G.s_3291, undefined, t179986, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t179984, NM(156), SITE(116687), t179985, uint32_t(4)); }); });
(void)({ const Value t179987 = P14_77052; ({ const Value t179988[] = {({ const Value t179989[] = {TX(8621)}; call(G.m_3292, undefined, t179989, uint32_t(1)); }), TX(1408)}; invoke(t179987, NM(154), SITE(116688), t179988, uint32_t(2)); }); });
(void)({ const Value t179990 = P14_77052; ({ const Value t179991[] = {TX(1405), ({ const Value t179992[] = {TX(8622)}; call(G.m_3292, undefined, t179992, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t179990, NM(217), SITE(116689), t179991, uint32_t(3)); }); });
Value G14_77056 = ({ const Value t179993[] = {TX(8623)}; call(G.m_3292, undefined, t179993, uint32_t(1)); });
(void)({ const Value t179994 = P14_77052; ({ const Value t179995[] = {G14_77056, TX(1408)}; invoke(t179994, NM(154), SITE(116690), t179995, uint32_t(2)); }); });
(void)({ const Value t179996 = P14_77052; ({ const Value t179997[] = {G14_77056, Value(0.4), TX(2299), Value(0.8)}; invoke(t179996, NM(156), SITE(116691), t179997, uint32_t(4)); }); });
{ double r_77063 = 0.0;
for (; (r_77063 < 4.0); (r_77063 = (r_77063 + 1.0))) {
{ double q2_77064 = 0.0;
for (; (q2_77064 < 18.0); (q2_77064 = (q2_77064 + 1.0))) {
{
double x_77065 = (q2_77064 * 4.4); double y_77066 = ({ double t180000 = (68.4 + (r_77063 * 2.7)); (t180000 + (truthy(double(i32(q2_77064) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_77066 < (70.8 - (Jmax(0.0, (x_77065 - 40.0)) * 0.27))) || (x_77065 > (74.5 - (Jmax(0.0, (y_77066 - 70.0)) * 1.1)))) || (y_77066 > (77.4 - (Jmax(0.0, (x_77065 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t180001 = P14_77052; const Value t180002 = element(t180001, (truthy(x_77065) ? TX(8006) : TX(6139))); ({ const Value t180003[] = {glue({TX(2295), Value((x_77065 - 1.6)), TX(25), Value((y_77066 + 1.35)), TX(2296), Value((x_77065 + 1.6)), TX(25), Value((y_77066 + 1.35)), TX(2296), Value((x_77065 + 2.8)), TX(25), Value(y_77066), TX(2296), Value((x_77065 + 1.6)), TX(25), Value((y_77066 - 1.35)), TX(2296), Value((x_77065 - 1.6)), TX(25), Value((y_77066 - 1.35)), TX(2296), Value((x_77065 - 2.8)), TX(25), Value(y_77066), TX(2297)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t180002, t180001, t180003, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t180004 = P14_77052; ({ const Value t180005[] = {({ const Value t180006[] = {TX(8624)}; call(G.s_3291, undefined, t180006, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t180004, NM(1709), SITE(116692), t180005, uint32_t(4)); }); });
(void)({ const Value t180007 = P14_77052; ({ const Value t180008[] = {({ const Value t180009[] = {TX(8625)}; call(G.s_3291, undefined, t180009, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t180007, NM(169), SITE(116693), t180008, uint32_t(2)); }); });
(void)({ const Value t180010 = P14_77052; ({ const Value t180011[] = {({ const Value t180012[] = {TX(8625)}; call(G.s_3291, undefined, t180012, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t180010, NM(1710), SITE(116694), t180011, uint32_t(4)); }); });
(void)({ const Value t180013 = P14_77052; ({ const Value t180014[] = {TX(2329), ({ const Value t180015[] = {TX(8626)}; call(G.s_3291, undefined, t180015, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t180013, NM(217), SITE(116695), t180014, uint32_t(3)); }); });
(void)({ const Value t180016 = P14_77052; ({ const Value t180017[] = {TX(1711), ({ const Value t180018[] = {TX(8627)}; call(G.s_3291, undefined, t180018, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t180016, NM(217), SITE(116696), t180017, uint32_t(3)); }); });
(void)({ const Value t180019 = P14_77052; ({ const Value t180020[] = {TX(23), ({ const Value t180021[] = {TX(8628)}; call(G.s_3291, undefined, t180021, uint32_t(1)); })}; invoke(t180019, NM(217), SITE(116697), t180020, uint32_t(2)); }); });
(void)({ const Value t180022 = P14_77052; ({ const Value t180023[] = {({ const Value t180024[] = {TX(8628)}; call(G.s_3291, undefined, t180024, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8024), Value(0.6)}), listed({Value(0.5), TX(8024), Value(0.0)}), listed({Value(1.0), TX(8024), Value(0.45)})})}; invoke(t180022, NM(1710), SITE(116698), t180023, uint32_t(4)); }); });
(void)({ const Value t180025 = P14_77052; ({ const Value t180026[] = {({ const Value t180027[] = {TX(8629)}; call(G.s_3291, undefined, t180027, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t180025, NM(1710), SITE(116699), t180026, uint32_t(4)); }); });
(void)({ const Value t180028 = P14_77052; ({ const Value t180029[] = {({ const Value t180030[] = {TX(8630)}; call(G.s_3291, undefined, t180030, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t180028, NM(1710), SITE(116700), t180029, uint32_t(4)); }); });
(void)({ const Value t180031[] = {P14_77052, B8_77053, Value(55.0), Value(68.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t180031, uint32_t(6)); });
(void)({ const Value t180032 = P14_77052; ({ const Value t180033[] = {({ const Value t180034[] = {TX(8631)}; call(G.s_3291, undefined, t180034, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.55)}; invoke(t180032, NM(156), SITE(116701), t180033, uint32_t(4)); }); });
(void)({ const Value t180035 = P14_77052; ({ const Value t180036[] = {({ const Value t180037[] = {TX(8632)}; call(G.s_3291, undefined, t180037, uint32_t(1)); }), TX(8024)}; invoke(t180035, NM(169), SITE(116702), t180036, uint32_t(2)); }); });
(void)({ const Value t180038 = P14_77052; ({ const Value t180039[] = {({ const Value t180040[] = {TX(8632)}; call(G.s_3291, undefined, t180040, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180038, NM(1709), SITE(116703), t180039, uint32_t(4)); }); });
Value D9_77057 = ({ const Value t180041[] = {TX(8633)}; call(G.m_3292, undefined, t180041, uint32_t(1)); });
(void)({ const Value t180042 = P14_77052; ({ const Value t180043[] = {D9_77057, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t180042, NM(154), SITE(116704), t180043, uint32_t(2)); }); });
(void)({ const Value t180044 = P14_77052; ({ const Value t180045[] = {D9_77057, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t180044, NM(192), SITE(116705), t180045, uint32_t(4)); }); });
(void)({ const Value t180046 = P14_77052; ({ const Value t180047[] = {({ const Value t180048[] = {TX(8634)}; call(G.s_3291, undefined, t180048, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t180046, NM(156), SITE(116706), t180047, uint32_t(4)); }); });
(void)({ const Value t180049 = P14_77052; ({ const Value t180050[] = {({ const Value t180051[] = {TX(8635)}; call(G.s_3291, undefined, t180051, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180049, NM(1709), SITE(116707), t180050, uint32_t(4)); }); });
(void)({ const Value t180052 = P14_77052; ({ const Value t180053[] = {({ const Value t180054[] = {TX(8636)}; call(G.m_3292, undefined, t180054, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t180052, NM(154), SITE(116708), t180053, uint32_t(2)); }); });
(void)({ const Value t180055 = P14_77052; ({ const Value t180056[] = {({ const Value t180057[] = {TX(8637)}; call(G.m_3292, undefined, t180057, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t180055, NM(192), SITE(116709), t180056, uint32_t(4)); }); });
(void)({ const Value t180058 = P14_77052; ({ const Value t180059[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t180058, NM(542), SITE(116710), t180059, uint32_t(4)); }); });
(void)({ const Value t180060 = P14_77052; ({ const Value t180061[] = {({ const Value t180062[] = {TX(8638)}; call(G.s_3291, undefined, t180062, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t180060, NM(169), SITE(116711), t180061, uint32_t(2)); }); });
(void)({ const Value t180063 = P14_77052; ({ const Value t180064[] = {({ const Value t180065[] = {TX(8638)}; call(G.s_3291, undefined, t180065, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t180063, NM(1710), SITE(116712), t180064, uint32_t(4)); }); });
(void)({ const Value t180066 = P14_77052; ({ const Value t180067[] = {({ const Value t180068[] = {TX(8639)}; call(G.s_3291, undefined, t180068, uint32_t(1)); }), TX(1408)}; invoke(t180066, NM(169), SITE(116713), t180067, uint32_t(2)); }); });
(void)({ const Value t180069 = P14_77052; ({ const Value t180070[] = {({ const Value t180071[] = {TX(8640)}; call(G.s_3291, undefined, t180071, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t180069, NM(1709), SITE(116714), t180070, uint32_t(4)); }); });
(void)({ const Value t180072 = P14_77052; ({ const Value t180073[] = {Value(83.4), Value(31.4), Value(4.9), Value(5.6)}; invoke(t180072, NM(709), SITE(116715), t180073, uint32_t(4)); }); });
(void)({ const Value t180074 = P14_77052; ({ const Value t180075[] = {Value(71.4), Value(32.4), Value(5.6), Value(6.4)}; invoke(t180074, NM(709), SITE(116716), t180075, uint32_t(4)); }); });
(void)({ const Value t180076 = P14_77052; ({ const Value t180077[] = {({ const Value t180078[] = {Value(83.4), Value(31.4), Value(4.5), Value(5.2)}; call(G.ring3_3294, undefined, t180078, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t180076, NM(1709), SITE(116717), t180077, uint32_t(4)); }); });
(void)({ const Value t180079 = P14_77052; ({ const Value t180080[] = {({ const Value t180081[] = {Value(71.4), Value(32.4), Value(5.2), Value(6.0)}; call(G.ring3_3294, undefined, t180081, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t180079, NM(1709), SITE(116718), t180080, uint32_t(4)); }); });
Value U2_77058 = ({ const Value t180082[] = {TX(8641)}; call(G.m_3292, undefined, t180082, uint32_t(1)); });
(void)({ const Value t180083 = P14_77052; ({ const Value t180084[] = {U2_77058, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t180083, NM(154), SITE(116719), t180084, uint32_t(2)); }); });
(void)({ const Value t180085 = P14_77052; ({ const Value t180086[] = {U2_77058, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.8), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t180085, NM(192), SITE(116720), t180086, uint32_t(4)); }); });
for (Walk t180087(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t180087.next();) { const Value t180088 = listOf(t180087.now()); Value x_77067 = element(t180088, 0.0); Value y_77068 = element(t180088, 1.0);
{
(void)({ const Value t180089 = P14_77052; ({ const Value t180090[] = {glue({TX(2295), x_77067, TX(25), y_77068, TX(8642)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t180089, NM(1709), SITE(116721), t180090, uint32_t(4)); }); });
(void)({ const Value t180091 = P14_77052; ({ const Value t180092[] = {glue({TX(2295), add(x_77067, Value(0.8)), TX(25), y_77068, TX(8642)}), Value(0.5), TX(1408), Value(0.9)}; invoke(t180091, NM(1709), SITE(116722), t180092, uint32_t(4)); }); });
(void)({ const Value t180093 = P14_77052; ({ const Value t180094[] = {glue({TX(2295), Value((num(x_77067) - 0.7)), TX(25), y_77068, TX(8642)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t180093, NM(1709), SITE(116723), t180094, uint32_t(4)); }); });
}
}
for (Walk t180095(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t180095.next();) { const Value t180096 = listOf(t180095.now()); Value x_77069 = element(t180096, 0.0); Value y_77070 = element(t180096, 1.0);
(void)({ const Value t180097 = P14_77052; ({ const Value t180098[] = {({ const Value t180099[] = {x_77069, y_77070, Value(0.9)}; call(G.ring3_3294, undefined, t180099, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t180097, NM(1709), SITE(116724), t180098, uint32_t(4)); }); });
}
return undefined;
}
// front 111536
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77904 = c[0]; 
Value b_77905 = ({ const Value t186711[] = {G.E15_3364}; call(G.half2_3316, undefined, t186711, uint32_t(1)); });
(void)({ const Value t186712 = P14_77904; ({ const Value t186713[] = {b_77905}; invoke(t186712, NM(154), SITE(118963), t186713, uint32_t(1)); }); });
(void)({ const Value t186714 = P14_77904; ({ const Value t186715[] = {b_77905, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186714, NM(192), SITE(118964), t186715, uint32_t(4)); }); });
(void)({ const Value t186716 = P14_77904; ({ const Value t186717[] = {b_77905, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.08), TX(1621), Value(0.1)}), listed({Value(0.92), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t186716, NM(1708), SITE(118965), t186717, uint32_t(4)); }); });
(void)({ const Value t186718 = P14_77904; ({ const Value t186719[] = {b_77905, Value(0.9), TX(2299), Value(0.75)}; invoke(t186718, NM(156), SITE(118966), t186719, uint32_t(4)); }); });
(void)({ const Value t186720 = P14_77904; ({ const Value t186721[] = {({ const Value t186722[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box5_3321, undefined, t186722, uint32_t(4)); }), TX(1407)}; invoke(t186720, NM(169), SITE(118967), t186721, uint32_t(2)); }); });
(void)({ const Value t186723[] = {P14_77904, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3341, undefined, t186723, uint32_t(5)); });
(void)({ const Value t186724 = P14_77904; ({ const Value t186725[] = {({ const Value t186726[] = {TX(9883)}; call(G.shut_3318, undefined, t186726, uint32_t(1)); }), TX(1407)}; invoke(t186724, NM(169), SITE(118968), t186725, uint32_t(2)); }); });
(void)({ const Value t186727[] = {P14_77904, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3341, undefined, t186727, uint32_t(5)); });
(void)({ const Value t186728 = P14_77904; ({ const Value t186729[] = {TX(9884), Value(0.7), TX(1408), Value(0.6)}; invoke(t186728, NM(1709), SITE(118969), t186729, uint32_t(4)); }); });
{ double y_77914 = 111.0;
for (; (y_77914 < 270.0); (void)(y_77914 = (y_77914 + 25.6))) {
(void)({ const Value t186731 = P14_77904; ({ const Value t186732[] = {glue({TX(9885), ({ const Value t186733[] = {Value(y_77914)}; call(G.R_3312, undefined, t186733, uint32_t(1)); }), TX(9886)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t186731, NM(1709), SITE(118970), t186732, uint32_t(4)); }); });
} }
(void)({ const Value t186734 = P14_77904; ({ const Value t186735[] = {({ const Value t186736[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box5_3321, undefined, t186736, uint32_t(5)); }), TX(2317)}; invoke(t186734, NM(169), SITE(118971), t186735, uint32_t(2)); }); });
(void)({ const Value t186737 = P14_77904; ({ const Value t186738[] = {({ const Value t186739[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box5_3321, undefined, t186739, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t186737, NM(1710), SITE(118972), t186738, uint32_t(4)); }); });
(void)({ const Value t186740 = P14_77904; ({ const Value t186741[] = {({ const Value t186742[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box5_3321, undefined, t186742, uint32_t(4)); }), TX(1408)}; invoke(t186740, NM(154), SITE(118973), t186741, uint32_t(2)); }); });
(void)({ const Value t186743 = P14_77904; ({ const Value t186744[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t186743, NM(513), SITE(118974), t186744, uint32_t(3)); }); });
Value c2_77906 = ({ const Value t186745[] = {TX(9887)}; call(G.half2_3316, undefined, t186745, uint32_t(1)); });
(void)({ const Value t186746 = P14_77904; ({ const Value t186747[] = {c2_77906}; invoke(t186746, NM(154), SITE(118975), t186747, uint32_t(1)); }); });
(void)({ const Value t186748 = P14_77904; ({ const Value t186749[] = {c2_77906, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.2)}), listed({Value(0.9), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t186748, NM(192), SITE(118976), t186749, uint32_t(4)); }); });
(void)({ const Value t186750 = P14_77904; ({ const Value t186751[] = {c2_77906, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.08), TX(1621), Value(0.1)}), listed({Value(0.92), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t186750, NM(1708), SITE(118977), t186751, uint32_t(4)); }); });
(void)({ const Value t186752 = P14_77904; ({ const Value t186753[] = {c2_77906, Value(0.8), TX(2299), Value(0.75)}; invoke(t186752, NM(156), SITE(118978), t186753, uint32_t(4)); }); });
(void)({ const Value t186754 = P14_77904; ({ const Value t186755[] = {({ const Value t186756[] = {TX(9888)}; call(G.shut_3318, undefined, t186756, uint32_t(1)); }), TX(1408)}; invoke(t186754, NM(169), SITE(118979), t186755, uint32_t(2)); }); });
(void)({ const Value t186757 = P14_77904; ({ const Value t186758[] = {({ const Value t186759[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box5_3321, undefined, t186759, uint32_t(4)); }), TX(1408)}; invoke(t186757, NM(154), SITE(118980), t186758, uint32_t(2)); }); });
(void)({ const Value t186760 = P14_77904; ({ const Value t186761[] = {TX(9889), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t186760, NM(156), SITE(118981), t186761, uint32_t(4)); }); });
(void)({ const Value t186762 = P14_77904; ({ const Value t186763[] = {({ const Value t186764[] = {TX(9890)}; call(G.shut_3318, undefined, t186764, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1394)}), listed({Value(1.0), G.PANE_3324})})}; invoke(t186762, NM(1710), SITE(118982), t186763, uint32_t(4)); }); });
(void)({ const Value t186765 = P14_77904; ({ const Value t186766[] = {({ const Value t186767[] = {TX(9891)}; call(G.shut_3318, undefined, t186767, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t186765, NM(169), SITE(118983), t186766, uint32_t(3)); }); });
(void)({ const Value t186768 = P14_77904; ({ const Value t186769[] = {({ const Value t186770[] = {TX(9892)}; call(G.shut_3318, undefined, t186770, uint32_t(1)); }), Value(1.5), TX(1408), Value(0.8)}; invoke(t186768, NM(156), SITE(118984), t186769, uint32_t(4)); }); });
for (Walk t186771(listed({Value((-60.0)), Value(14.0)})); t186771.next();) { Value x_77915 = t186771.now();
(void)({ const Value t186772 = P14_77904; ({ const Value t186773[] = {glue({TX(2295), x_77915, TX(9893), add(x_77915, Value(34.0)), TX(9894)}), Value(1.1), TX(1408), Value(0.9)}; invoke(t186772, NM(156), SITE(118985), t186773, uint32_t(4)); }); });
}
Value v_77907 = ({ const Value t186774[] = {TX(9895)}; call(G.half2_3316, undefined, t186774, uint32_t(1)); });
(void)({ const Value t186775 = P14_77904; ({ const Value t186776[] = {v_77907, TX(1407)}; invoke(t186775, NM(154), SITE(118986), t186776, uint32_t(2)); }); });
(void)({ const Value t186777 = P14_77904; ({ const Value t186778[] = {v_77907, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t186777, NM(192), SITE(118987), t186778, uint32_t(4)); }); });
(void)({ const Value t186779 = P14_77904; ({ const Value t186780[] = {v_77907, Value(0.6), TX(1408), Value(0.6)}; invoke(t186779, NM(156), SITE(118988), t186780, uint32_t(4)); }); });
for (Walk t186781(listed({Value(0.0), Value(30.0), Value(60.0)})); t186781.next();) { Value x_77916 = t186781.now();
{
Value q2_77917 = ({ const Value t186782[] = {x_77916, Value((276.4 - (num(x_77916) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3320, undefined, t186782, uint32_t(4)); });
(void)({ const Value t186783 = P14_77904; const Value t186784 = element(t186783, (truthy(x_77916) ? TX(555) : TX(1330))); ({ const Value t186785[] = {q2_77917, (truthy(({ const Value t186786[] = {P14_77904}; call(G.LIT4_3331, undefined, t186786, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1410))}; call(t186784, t186783, t186785, uint32_t(2)); }); });
(void)({ const Value t186787 = P14_77904; const Value t186788 = element(t186787, (truthy(x_77916) ? TX(8006) : TX(6139))); ({ const Value t186789[] = {q2_77917, Value(0.5), TX(1408), Value(0.6)}; call(t186788, t186787, t186789, uint32_t(4)); }); });
}
}
(void)({ const Value t186790 = P14_77904; ({ const Value t186791[] = {({ const Value t186792[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3320, undefined, t186792, uint32_t(3)); }), TX(1407)}; invoke(t186790, NM(169), SITE(118989), t186791, uint32_t(2)); }); });
(void)({ const Value t186793 = P14_77904; ({ const Value t186794[] = {({ const Value t186795[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3320, undefined, t186795, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t186793, NM(1710), SITE(118990), t186794, uint32_t(4)); }); });
(void)({ const Value t186796 = P14_77904; ({ const Value t186797[] = {({ const Value t186798[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3320, undefined, t186798, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t186796, NM(169), SITE(118991), t186797, uint32_t(2)); }); });
(void)({ const Value t186799 = P14_77904; ({ const Value t186800[] = {({ const Value t186801[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3320, undefined, t186801, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t186799, NM(1709), SITE(118992), t186800, uint32_t(4)); }); });
(void)({ const Value t186802 = P14_77904; ({ const Value t186803[] = {TX(9896), Value(1.8), TX(1407), Value(1.0)}; invoke(t186802, NM(1709), SITE(118993), t186803, uint32_t(4)); }); });
(void)({ const Value t186804 = P14_77904; ({ const Value t186805[] = {TX(9897), Value(1.8), TX(1407), Value(1.0)}; invoke(t186804, NM(1709), SITE(118994), t186805, uint32_t(4)); }); });
(void)({ const Value t186806 = P14_77904; ({ const Value t186807[] = {({ const Value t186808[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186808, uint32_t(5)); }), TX(1407)}; invoke(t186806, NM(169), SITE(118995), t186807, uint32_t(2)); }); });
(void)({ const Value t186809[] = {P14_77904, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3341, undefined, t186809, uint32_t(5)); });
(void)({ const Value t186810 = P14_77904; ({ const Value t186811[] = {({ const Value t186812[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186812, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t186810, NM(1709), SITE(118996), t186811, uint32_t(4)); }); });
(void)({ const Value t186813 = P14_77904; ({ const Value t186814[] = {({ const Value t186815[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box5_3321, undefined, t186815, uint32_t(5)); }), TX(1407)}; invoke(t186813, NM(169), SITE(118997), t186814, uint32_t(2)); }); });
(void)({ const Value t186816[] = {P14_77904, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3341, undefined, t186816, uint32_t(5)); });
(void)({ const Value t186817 = P14_77904; ({ const Value t186818[] = {({ const Value t186819[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box5_3321, undefined, t186819, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t186817, NM(169), SITE(118998), t186818, uint32_t(2)); }); });
{ double y_77918 = 176.0;
for (; (y_77918 < 190.0); (void)(y_77918 = (y_77918 + 2.6))) {
(void)({ const Value t186821 = P14_77904; ({ const Value t186822[] = {glue({TX(9898), ({ const Value t186823[] = {Value(y_77918)}; call(G.R_3312, undefined, t186823, uint32_t(1)); }), TX(9899)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t186821, NM(1709), SITE(118999), t186822, uint32_t(4)); }); });
} }
(void)({ const Value t186824 = P14_77904; ({ const Value t186825[] = {({ const Value t186826[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box5_3321, undefined, t186826, uint32_t(5)); }), TX(2317)}; invoke(t186824, NM(169), SITE(119000), t186825, uint32_t(2)); }); });
(void)({ const Value t186827 = P14_77904; ({ const Value t186828[] = {({ const Value t186829[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box5_3321, undefined, t186829, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t186827, NM(1710), SITE(119001), t186828, uint32_t(4)); }); });
for (Walk t186830(listed({Value(118.0), Value(141.0), Value(174.0)})); t186830.next();) { Value y_77919 = t186830.now();
(void)({ const Value t186831 = P14_77904; ({ const Value t186832[] = {glue({TX(9900), y_77919, TX(9901)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t186831, NM(1709), SITE(119002), t186832, uint32_t(4)); }); });
}
Value h4_77908 = ({ const Value t186833[] = {TX(9902)}; call(G.half2_3316, undefined, t186833, uint32_t(1)); });
(void)({ const Value t186834 = P14_77904; ({ const Value t186835[] = {h4_77908}; invoke(t186834, NM(154), SITE(119003), t186835, uint32_t(1)); }); });
(void)({ const Value t186836 = P14_77904; ({ const Value t186837[] = {h4_77908, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.8), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t186836, NM(192), SITE(119004), t186837, uint32_t(4)); }); });
(void)({ const Value t186838 = P14_77904; ({ const Value t186839[] = {h4_77908, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.06), TX(1339), Value(0.3)}), listed({Value(0.12), TX(1621), Value(0.1)}), listed({Value(0.88), TX(1621), Value(0.1)}), listed({Value(0.94), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t186838, NM(1708), SITE(119005), t186839, uint32_t(4)); }); });
(void)({ const Value t186840 = P14_77904; ({ const Value t186841[] = {h4_77908, Value(0.7), TX(2299), Value(0.75)}; invoke(t186840, NM(156), SITE(119006), t186841, uint32_t(4)); }); });
Value w_77909 = ({ const Value t186842[] = {TX(9903)}; call(G.shut_3318, undefined, t186842, uint32_t(1)); });
(void)({ const Value t186843 = P14_77904; ({ const Value t186844[] = {w_77909}; invoke(t186843, NM(169), SITE(119007), t186844, uint32_t(1)); }); });
(void)({ const Value t186845 = P14_77904; ({ const Value t186846[] = {w_77909, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.2)}), listed({Value(0.85), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t186845, NM(1710), SITE(119008), t186846, uint32_t(4)); }); });
(void)({ const Value t186847 = P14_77904; ({ const Value t186848[] = {w_77909, Value(0.7), TX(2299), Value(0.75)}; invoke(t186847, NM(1709), SITE(119009), t186848, uint32_t(4)); }); });
Value g_77910 = ({ const Value t186849[] = {TX(9904)}; call(G.half2_3316, undefined, t186849, uint32_t(1)); });
(void)({ const Value t186850 = P14_77904; ({ const Value t186851[] = {g_77910, TX(1407)}; invoke(t186850, NM(154), SITE(119010), t186851, uint32_t(2)); }); });
(void)({ const Value t186852 = P14_77904; ({ const Value t186853[] = {g_77910, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1551)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1407)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1551)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t186852, NM(1708), SITE(119011), t186853, uint32_t(4)); }); });
(void)({ const Value t186854 = P14_77904; ({ const Value t186855[] = {g_77910, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.88), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t186854, NM(192), SITE(119012), t186855, uint32_t(4)); }); });
(void)({ const Value t186856 = P14_77904; ({ const Value t186857[] = {g_77910, Value(0.7), TX(1408), Value(0.6)}; invoke(t186856, NM(156), SITE(119013), t186857, uint32_t(4)); }); });
Value n3_77911 = ({ const Value t186858[] = {TX(9905)}; call(G.half2_3316, undefined, t186858, uint32_t(1)); });
(void)({ const Value t186859 = P14_77904; ({ const Value t186860[] = {n3_77911, TX(1408)}; invoke(t186859, NM(154), SITE(119014), t186860, uint32_t(2)); }); });
(void)({ const Value t186861 = P14_77904; ({ const Value t186862[] = {n3_77911, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t186861, NM(192), SITE(119015), t186862, uint32_t(4)); }); });
{ double y_77920 = 88.0;
for (; (y_77920 < 186.0); (void)(y_77920 = (y_77920 + 1.9))) {
(void)({ const Value t186864 = P14_77904; ({ const Value t186865[] = {glue({TX(9906), ({ const Value t186866[] = {Value(y_77920)}; call(G.R_3312, undefined, t186866, uint32_t(1)); }), TX(9907)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t186864, NM(156), SITE(119016), t186865, uint32_t(4)); }); });
} }
{ double x_77921 = 1.9;
for (; (x_77921 < 49.0); (void)(x_77921 = (x_77921 + 1.9))) {
(void)({ const Value t186868 = P14_77904; ({ const Value t186869[] = {glue({TX(2295), ({ const Value t186870[] = {Value(x_77921)}; call(G.R_3312, undefined, t186870, uint32_t(1)); }), TX(9908), Value(((x_77921 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t186868, NM(1709), SITE(119017), t186869, uint32_t(4)); }); });
} }
for (Walk t186871(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t186871.next();) { Value x_77922 = t186871.now();
{
(void)({ const Value t186872 = P14_77904; ({ const Value t186873[] = {glue({TX(2295), x_77922, TX(9909)}), Value(2.4), TX(1408), Value(0.6)}; invoke(t186872, NM(1709), SITE(119018), t186873, uint32_t(4)); }); });
(void)({ const Value t186874 = P14_77904; ({ const Value t186875[] = {glue({TX(2295), x_77922, TX(9909)}), Value(1.9), TX(2317), Value(1.0)}; invoke(t186874, NM(1709), SITE(119019), t186875, uint32_t(4)); }); });
(void)({ const Value t186876 = P14_77904; ({ const Value t186877[] = {glue({TX(2295), Value((num(x_77922) - 0.3)), TX(9909)}), Value(0.6), TX(1551), Value(0.5)}; invoke(t186876, NM(1709), SITE(119020), t186877, uint32_t(4)); }); });
}
}
(void)({ const Value t186878 = P14_77904; ({ const Value t186879[] = {n3_77911, Value(0.5), TX(1408), Value(0.8)}; invoke(t186878, NM(156), SITE(119021), t186879, uint32_t(4)); }); });
(void)({ const Value t186880 = P14_77904; ({ const Value t186881[] = {({ const Value t186882[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3320, undefined, t186882, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t186880, NM(154), SITE(119022), t186881, uint32_t(2)); }); });
(void)({ const Value t186883 = P14_77904; ({ const Value t186884[] = {({ const Value t186885[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3320, undefined, t186885, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186883, NM(156), SITE(119023), t186884, uint32_t(4)); }); });
Value o_77912 = ({ const Value t186886[] = {TX(9910)}; call(G.shut_3318, undefined, t186886, uint32_t(1)); });
(void)({ const Value t186887 = P14_77904; ({ const Value t186888[] = {o_77912, TX(1407)}; invoke(t186887, NM(169), SITE(119024), t186888, uint32_t(2)); }); });
(void)({ const Value t186889 = P14_77904; ({ const Value t186890[] = {o_77912, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t186889, NM(1710), SITE(119025), t186890, uint32_t(4)); }); });
(void)({ const Value t186891 = P14_77904; ({ const Value t186892[] = {o_77912, Value(0.6), TX(1408), Value(0.6)}; invoke(t186891, NM(1709), SITE(119026), t186892, uint32_t(4)); }); });
(void)({ const Value t186893 = P14_77904; ({ const Value t186894[] = {({ const Value t186895[] = {TX(9911)}; call(G.shut_3318, undefined, t186895, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t186893, NM(169), SITE(119027), t186894, uint32_t(2)); }); });
(void)({ const Value t186896 = P14_77904; ({ const Value t186897[] = {TX(8000), ({ const Value t186898[] = {TX(9912)}; call(G.shut_3318, undefined, t186898, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t186896, NM(217), SITE(119028), t186897, uint32_t(3)); }); });
(void)({ const Value t186899 = P14_77904; ({ const Value t186900[] = {TX(166), ({ const Value t186901[] = {TX(9913)}; call(G.shut_3318, undefined, t186901, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t186899, NM(217), SITE(119029), t186900, uint32_t(3)); }); });
(void)({ const Value t186902 = P14_77904; ({ const Value t186903[] = {TX(1711), ({ const Value t186904[] = {TX(9914)}; call(G.shut_3318, undefined, t186904, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t186902, NM(217), SITE(119030), t186903, uint32_t(3)); }); });
(void)({ const Value t186905 = P14_77904; ({ const Value t186906[] = {({ const Value t186907[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3320, undefined, t186907, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.5)}; invoke(t186905, NM(1709), SITE(119031), t186906, uint32_t(4)); }); });
(void)({ const Value t186908 = P14_77904; ({ const Value t186909[] = {({ const Value t186910[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3320, undefined, t186910, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.5)}; invoke(t186908, NM(1709), SITE(119032), t186909, uint32_t(4)); }); });
(void)({ const Value t186911 = P14_77904; ({ const Value t186912[] = {({ const Value t186913[] = {TX(9915)}; call(G.shut_3318, undefined, t186913, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186911, NM(1710), SITE(119033), t186912, uint32_t(4)); }); });
Value u_77913 = ({ const Value t186914[] = {TX(9916)}; call(G.half2_3316, undefined, t186914, uint32_t(1)); });
(void)({ const Value t186915 = P14_77904; ({ const Value t186916[] = {u_77913, TX(1407)}; invoke(t186915, NM(154), SITE(119034), t186916, uint32_t(2)); }); });
(void)({ const Value t186917 = P14_77904; ({ const Value t186918[] = {u_77913, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1551)})})}; invoke(t186917, NM(192), SITE(119035), t186918, uint32_t(4)); }); });
(void)({ const Value t186919 = P14_77904; ({ const Value t186920[] = {u_77913, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.08), TX(1408), Value(0.0)}), listed({Value(0.92), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t186919, NM(1708), SITE(119036), t186920, uint32_t(4)); }); });
(void)({ const Value t186921 = P14_77904; ({ const Value t186922[] = {u_77913, Value(0.7), TX(1408), Value(0.65)}; invoke(t186921, NM(156), SITE(119037), t186922, uint32_t(4)); }); });
(void)({ const Value t186923 = P14_77904; ({ const Value t186924[] = {({ const Value t186925[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t186925, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186923, NM(169), SITE(119038), t186924, uint32_t(2)); }); });
(void)({ const Value t186926 = P14_77904; ({ const Value t186927[] = {({ const Value t186928[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t186928, uint32_t(5)); }), Value(0.5), TX(2317), Value(0.8)}; invoke(t186926, NM(1709), SITE(119039), t186927, uint32_t(4)); }); });
for (Walk t186929(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t186929.next();) { const Value t186930 = listOf(t186929.now()); Value x_77923 = element(t186930, 0.0); Value y_77924 = element(t186930, 1.0);
(void)({ const Value t186931 = P14_77904; ({ const Value t186932[] = {({ const Value t186933[] = {x_77923, y_77924, Value(1.0)}; call(G.ov2_3320, undefined, t186933, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t186931, NM(169), SITE(119040), t186932, uint32_t(2)); }); });
}
(void)({ const Value t186934 = P14_77904; ({ const Value t186935[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t186934, NM(542), SITE(119041), t186935, uint32_t(4)); }); });
return undefined;
}
// rear 111875
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77971 = c[0]; 
Value c2_77972 = ({ const Value t187364[] = {P14_77971}; call(G.under4_3345, undefined, t187364, uint32_t(1)); });
(void)({ const Value t187365 = P14_77971; ({ const Value t187366[] = {TX(9989), Value(1.8), TX(1408), Value(1.0)}; invoke(t187365, NM(1709), SITE(119178), t187366, uint32_t(4)); }); });
(void)({ const Value t187367 = P14_77971; ({ const Value t187368[] = {({ const Value t187369[] = {TX(9990)}; call(G.shut_3318, undefined, t187369, uint32_t(1)); }), TX(1408)}; invoke(t187367, NM(169), SITE(119179), t187368, uint32_t(2)); }); });
(void)({ const Value t187370 = P14_77971; ({ const Value t187371[] = {({ const Value t187372[] = {TX(9991)}; call(G.shut_3318, undefined, t187372, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t187370, NM(1710), SITE(119180), t187371, uint32_t(4)); }); });
(void)({ const Value t187373[] = {P14_77971, TX(9992), Value(3.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187373, uint32_t(5)); });
Value l_77973 = ({ const Value t187374[] = {TX(9993)}; call(G.half2_3316, undefined, t187374, uint32_t(1)); });
(void)({ const Value t187375 = P14_77971; ({ const Value t187376[] = {l_77973, c2_77972}; invoke(t187375, NM(154), SITE(119181), t187376, uint32_t(2)); }); });
(void)({ const Value t187377 = P14_77971; ({ const Value t187378[] = {l_77973, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t187377, NM(192), SITE(119182), t187378, uint32_t(4)); }); });
Value u_77974 = ({ const Value t187379[] = {TX(9994)}; call(G.half2_3316, undefined, t187379, uint32_t(1)); });
(void)({ const Value t187380 = P14_77971; ({ const Value t187381[] = {u_77974}; invoke(t187380, NM(154), SITE(119183), t187381, uint32_t(1)); }); });
(void)({ const Value t187382 = P14_77971; ({ const Value t187383[] = {u_77974, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.0)})})}; invoke(t187382, NM(192), SITE(119184), t187383, uint32_t(4)); }); });
(void)({ const Value t187384 = P14_77971; ({ const Value t187385[] = {({ const Value t187386[] = {TX(9995)}; call(G.half2_3316, undefined, t187386, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t187384, NM(154), SITE(119185), t187385, uint32_t(3)); }); });
(void)({ const Value t187387[] = {P14_77971, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187387, uint32_t(3)); });
(void)({ const Value t187388[] = {P14_77971, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187388, uint32_t(2)); });
(void)({ const Value t187389[] = {P14_77971, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3335, undefined, t187389, uint32_t(2)); });
(void)({ const Value t187390[] = {P14_77971, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187390, uint32_t(3)); });
(void)({ const Value t187391[] = {P14_77971, Value(122.4)}; call(G.hat2_3338, undefined, t187391, uint32_t(2)); });
(void)({ const Value t187392[] = {P14_77971, ({ const Value t187393[] = {TX(9996)}; call(G.half2_3316, undefined, t187393, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3336, undefined, t187392, uint32_t(4)); });
(void)({ const Value t187394 = P14_77971; ({ const Value t187395[] = {({ const Value t187396[] = {TX(9997)}; call(G.half2_3316, undefined, t187396, uint32_t(1)); }), TX(1408)}; invoke(t187394, NM(154), SITE(119186), t187395, uint32_t(2)); }); });
(void)({ const Value t187397 = P14_77971; ({ const Value t187398[] = {({ const Value t187399[] = {TX(9998)}; call(G.shut_3318, undefined, t187399, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187397, NM(169), SITE(119187), t187398, uint32_t(2)); }); });
(void)({ const Value t187400 = P14_77971; ({ const Value t187401[] = {({ const Value t187402[] = {TX(9998)}; call(G.shut_3318, undefined, t187402, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t187400, NM(1709), SITE(119188), t187401, uint32_t(4)); }); });
(void)({ const Value t187403 = P14_77971; ({ const Value t187404[] = {({ const Value t187405[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3320, undefined, t187405, uint32_t(3)); }), TX(2317)}; invoke(t187403, NM(169), SITE(119189), t187404, uint32_t(2)); }); });
(void)({ const Value t187406 = P14_77971; ({ const Value t187407[] = {({ const Value t187408[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box5_3321, undefined, t187408, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t187406, NM(154), SITE(119190), t187407, uint32_t(2)); }); });
Value e_77975 = ({ const Value t187409[] = {TX(9999)}; call(G.shut_3318, undefined, t187409, uint32_t(1)); });
(void)({ const Value t187410 = P14_77971; ({ const Value t187411[] = {e_77975, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t187410, NM(154), SITE(119191), t187411, uint32_t(2)); }); });
(void)({ const Value t187412 = P14_77971; ({ const Value t187413[] = {e_77975, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187412, NM(192), SITE(119192), t187413, uint32_t(4)); }); });
(void)({ const Value t187414 = P14_77971; ({ const Value t187415[] = {e_77975, Value(0.4), TX(1408), Value(0.7)}; invoke(t187414, NM(156), SITE(119193), t187415, uint32_t(4)); }); });
(void)({ const Value t187416 = P14_77971; ({ const Value t187417[] = {({ const Value t187418[] = {TX(10000)}; call(G.shut_3318, undefined, t187418, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t187416, NM(154), SITE(119194), t187417, uint32_t(2)); }); });
(void)({ const Value t187419 = P14_77971; ({ const Value t187420[] = {({ const Value t187421[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3320, undefined, t187421, uint32_t(3)); }), TX(2317)}; invoke(t187419, NM(154), SITE(119195), t187420, uint32_t(2)); }); });
(void)({ const Value t187422 = P14_77971; ({ const Value t187423[] = {({ const Value t187424[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3320, undefined, t187424, uint32_t(3)); }), TX(1408)}; invoke(t187422, NM(154), SITE(119196), t187423, uint32_t(2)); }); });
(void)({ const Value t187425[] = {P14_77971, Value(32.0), Value(19.0)}; call(G.tread_3342, undefined, t187425, uint32_t(3)); });
(void)({ const Value t187426 = P14_77971; ({ const Value t187427[] = {({ const Value t187428[] = {TX(10001)}; call(G.half2_3316, undefined, t187428, uint32_t(1)); }), TX(1408)}; invoke(t187426, NM(154), SITE(119197), t187427, uint32_t(2)); }); });
(void)({ const Value t187429 = P14_77971; ({ const Value t187430[] = {TX(10002), Value(1.3), TX(1408), Value(1.0)}; invoke(t187429, NM(1709), SITE(119198), t187430, uint32_t(4)); }); });
(void)({ const Value t187431 = P14_77971; ({ const Value t187432[] = {({ const Value t187433[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3320, undefined, t187433, uint32_t(4)); }), TX(1408)}; invoke(t187431, NM(169), SITE(119199), t187432, uint32_t(2)); }); });
(void)({ const Value t187434 = P14_77971; ({ const Value t187435[] = {TX(1711), ({ const Value t187436[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3320, undefined, t187436, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187434, NM(217), SITE(119200), t187435, uint32_t(3)); }); });
(void)({ const Value t187437 = P14_77971; ({ const Value t187438[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t187437, NM(542), SITE(119201), t187438, uint32_t(4)); }); });
(void)({ const Value t187439 = P14_77971; ({ const Value t187440[] = {({ const Value t187441[] = {TX(10003)}; call(G.half2_3316, undefined, t187441, uint32_t(1)); }), TX(9944)}; invoke(t187439, NM(154), SITE(119202), t187440, uint32_t(2)); }); });
Value t_77976 = ({ const Value t187442[] = {TX(10004)}; call(G.half2_3316, undefined, t187442, uint32_t(1)); });
(void)({ const Value t187443 = P14_77971; ({ const Value t187444[] = {t_77976}; invoke(t187443, NM(154), SITE(119203), t187444, uint32_t(1)); }); });
(void)({ const Value t187445 = P14_77971; ({ const Value t187446[] = {t_77976, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187445, NM(192), SITE(119204), t187446, uint32_t(4)); }); });
(void)({ const Value t187447 = P14_77971; ({ const Value t187448[] = {t_77976, Value(0.4), TX(2299), Value(0.7)}; invoke(t187447, NM(156), SITE(119205), t187448, uint32_t(4)); }); });
(void)({ const Value t187449 = P14_77971; ({ const Value t187450[] = {({ const Value t187451[] = {TX(10005)}; call(G.half2_3316, undefined, t187451, uint32_t(1)); }), TX(1408)}; invoke(t187449, NM(154), SITE(119206), t187450, uint32_t(2)); }); });
(void)({ const Value t187452 = P14_77971; ({ const Value t187453[] = {TX(23), ({ const Value t187454[] = {TX(10006)}; call(G.shut_3318, undefined, t187454, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t187452, NM(217), SITE(119207), t187453, uint32_t(3)); }); });
(void)({ const Value t187455 = P14_77971; ({ const Value t187456[] = {({ const Value t187457[] = {TX(10007)}; call(G.arch_3317, undefined, t187457, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t187455, NM(156), SITE(119208), t187456, uint32_t(4)); }); });
return undefined;
}
// draw 115684
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78916 = c[0]; 
Value s2_78917 = TX(11310);
(void)({ const Value t193914 = P14_78916; ({ const Value t193915[] = {s2_78917, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t193914, NM(169), SITE(121704), t193915, uint32_t(2)); }); });
(void)({ const Value t193916 = P14_78916; ({ const Value t193917[] = {s2_78917, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t193916, NM(1710), SITE(121705), t193917, uint32_t(4)); }); });
(void)({ const Value t193918 = P14_78916; ({ const Value t193919[] = {s2_78917, Value(0.35), TX(1408), Value(0.8)}; invoke(t193918, NM(1709), SITE(121706), t193919, uint32_t(4)); }); });
for (Walk t193920(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t193920.next();) { Value y_78920 = t193920.now();
(void)({ const Value t193921 = P14_78916; ({ const Value t193922[] = {({ const Value t193923[] = {Value(11.0), y_78920, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3402, undefined, t193923, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193921, NM(154), SITE(121707), t193922, uint32_t(2)); }); });
}
Value l_78918 = TX(11311);
(void)({ const Value t193924 = P14_78916; ({ const Value t193925[] = {l_78918, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193924, NM(154), SITE(121708), t193925, uint32_t(2)); }); });
(void)({ const Value t193926 = P14_78916; ({ const Value t193927[] = {l_78918, Value(0.4), TX(1408), Value(0.8)}; invoke(t193926, NM(156), SITE(121709), t193927, uint32_t(4)); }); });
(void)({ const Value t193928[] = {P14_78916, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3413, undefined, t193928, uint32_t(5)); });
Value b_78919 = TX(11312);
(void)({ const Value t193929 = P14_78916; ({ const Value t193930[] = {b_78919, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193929, NM(154), SITE(121710), t193930, uint32_t(2)); }); });
(void)({ const Value t193931 = P14_78916; ({ const Value t193932[] = {b_78919, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t193931, NM(192), SITE(121711), t193932, uint32_t(4)); }); });
(void)({ const Value t193933 = P14_78916; ({ const Value t193934[] = {b_78919, Value(0.45), TX(1408), Value(0.85)}; invoke(t193933, NM(156), SITE(121712), t193934, uint32_t(4)); }); });
(void)({ const Value t193935 = P14_78916; ({ const Value t193936[] = {({ const Value t193937[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3403, undefined, t193937, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t193935, NM(156), SITE(121713), t193936, uint32_t(4)); }); });
return undefined;
}
// front 119135
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79807 = c[0]; 
(void)({ const Value t200268 = P14_79807; ({ const Value t200269[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t200268, NM(513), SITE(124028), t200269, uint32_t(3)); }); });
if (!truthy(get(get(P14_79807, NM(80), SITE(124029)), NM(946), SITE(124030)))) {
{
(void)({ const Value t200270 = P14_79807; ({ const Value t200271[] = {({ const Value t200272[] = {TX(12527)}; call(G.run4_3319, undefined, t200272, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t200270, NM(156), SITE(124031), t200271, uint32_t(4)); }); });
(void)({ const Value t200273 = P14_79807; ({ const Value t200274[] = {({ const Value t200275[] = {TX(12528)}; call(G.run4_3319, undefined, t200275, uint32_t(1)); }), Value(0.9), TX(1551), Value(0.75)}; invoke(t200273, NM(156), SITE(124032), t200274, uint32_t(4)); }); });
}
}
Value B8_79808 = ({ const Value t200276[] = {G.E44_3475}; call(G.half2_3316, undefined, t200276, uint32_t(1)); });
(void)({ const Value t200277 = P14_79807; ({ const Value t200278[] = {B8_79808, TX(1430)}; invoke(t200277, NM(154), SITE(124033), t200278, uint32_t(2)); }); });
(void)({ const Value t200279 = P14_79807; ({ const Value t200280[] = {B8_79808, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200279, NM(192), SITE(124034), t200280, uint32_t(4)); }); });
(void)({ const Value t200281 = P14_79807; ({ const Value t200282[] = {B8_79808, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.2), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t200281, NM(1708), SITE(124035), t200282, uint32_t(4)); }); });
(void)({ const Value t200283 = P14_79807; ({ const Value t200284[] = {({ const Value t200285[] = {TX(12546)}; call(G.half2_3316, undefined, t200285, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200283, NM(154), SITE(124036), t200284, uint32_t(2)); }); });
if (!truthy(get(get(P14_79807, NM(80), SITE(124037)), NM(514), SITE(124038)))) {
{
(void)({ const Value t200286 = P14_79807; ({ const Value t200287[] = {({ const Value t200288[] = {TX(12547)}; call(G.half2_3316, undefined, t200288, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t200286, NM(154), SITE(124039), t200287, uint32_t(2)); }); });
Value H5_79813 = ({ const Value t200289[] = {TX(12548)}; call(G.half2_3316, undefined, t200289, uint32_t(1)); });
(void)({ const Value t200290 = P14_79807; ({ const Value t200291[] = {H5_79813, listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t200290, NM(154), SITE(124040), t200291, uint32_t(2)); }); });
(void)({ const Value t200292 = P14_79807; ({ const Value t200293[] = {H5_79813, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200292, NM(192), SITE(124041), t200293, uint32_t(4)); }); });
(void)({ const Value t200294 = P14_79807; ({ const Value t200295[] = {({ const Value t200296[] = {TX(12549)}; call(G.half2_3316, undefined, t200296, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t200294, NM(154), SITE(124042), t200295, uint32_t(2)); }); });
(void)({ const Value t200297 = P14_79807; ({ const Value t200298[] = {({ const Value t200299[] = {TX(12550)}; call(G.half2_3316, undefined, t200299, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t200297, NM(154), SITE(124043), t200298, uint32_t(2)); }); });
(void)({ const Value t200300 = P14_79807; ({ const Value t200301[] = {({ const Value t200302[] = {TX(12550)}; call(G.half2_3316, undefined, t200302, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200300, NM(192), SITE(124044), t200301, uint32_t(4)); }); });
(void)({ const Value t200303 = P14_79807; ({ const Value t200304[] = {({ const Value t200305[] = {TX(12551)}; call(G.half2_3316, undefined, t200305, uint32_t(1)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t200303, NM(154), SITE(124045), t200304, uint32_t(2)); }); });
(void)({ const Value t200306 = P14_79807; ({ const Value t200307[] = {({ const Value t200308[] = {TX(12551)}; call(G.half2_3316, undefined, t200308, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200306, NM(192), SITE(124046), t200307, uint32_t(4)); }); });
}
}
Value W6_79809 = ({ const Value t200309[] = {TX(12552)}; call(G.half2_3316, undefined, t200309, uint32_t(1)); });
(void)({ const Value t200310 = P14_79807; ({ const Value t200311[] = {W6_79809, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t200310, NM(154), SITE(124047), t200311, uint32_t(3)); }); });
(void)({ const Value t200312 = P14_79807; ({ const Value t200313[] = {W6_79809, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t200312, NM(192), SITE(124048), t200313, uint32_t(4)); }); });
(void)({ const Value t200314 = P14_79807; ({ const Value t200315[] = {({ const Value t200316[] = {TX(12553)}; call(G.run4_3319, undefined, t200316, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t200314, NM(156), SITE(124049), t200315, uint32_t(4)); }); });
for (Walk t200317(listed({Value(1.0), Value((-1.0))})); t200317.next();) { Value s2_79814 = t200317.now();
{
(void)({ const Value t200318 = P14_79807; ({ const Value t200319[] = {glue({TX(2295), Value((num(s2_79814) * 27.0)), TX(8122), Value((num(s2_79814) * 31.0)), TX(11078)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200318, NM(156), SITE(124050), t200319, uint32_t(4)); }); });
(void)({ const Value t200320 = P14_79807; ({ const Value t200321[] = {({ const Value t200322[] = {Value((num(s2_79814) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3320, undefined, t200322, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t200320, NM(154), SITE(124051), t200321, uint32_t(2)); }); });
(void)({ const Value t200323 = P14_79807; ({ const Value t200324[] = {({ const Value t200325[] = {Value((num(s2_79814) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3320, undefined, t200325, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t200323, NM(192), SITE(124052), t200324, uint32_t(4)); }); });
(void)({ const Value t200326 = P14_79807; ({ const Value t200327[] = {({ const Value t200328[] = {Value((num(s2_79814) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3320, undefined, t200328, uint32_t(4)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t200326, NM(156), SITE(124053), t200327, uint32_t(4)); }); });
}
}
for (Walk t200329(listed({Value(1.0), Value((-1.0))})); t200329.next();) { Value s2_79815 = t200329.now();
{
(void)({ const Value t200330[] = {P14_79807, Value((num(s2_79815) * 24.0)), Value(45.0), Value((num(s2_79815) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3477, undefined, t200330, uint32_t(6)); });
(void)({ const Value t200331[] = {P14_79807, Value((num(s2_79815) * 22.0)), Value(18.0), Value((num(s2_79815) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3477, undefined, t200331, uint32_t(6)); });
(void)({ const Value t200332[] = {P14_79807, Value((num(s2_79815) * 24.0)), Value(27.0), Value((num(s2_79815) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3477, undefined, t200332, uint32_t(6)); });
(void)({ const Value t200333[] = {P14_79807, Value((num(s2_79815) * 24.0)), Value(34.0), Value((num(s2_79815) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3477, undefined, t200333, uint32_t(6)); });
}
}
Value N8_79810 = ({ const Value t200334[] = {TX(12554)}; call(G.half2_3316, undefined, t200334, uint32_t(1)); });
(void)({ const Value t200335 = P14_79807; ({ const Value t200336[] = {N8_79810, TX(1430)}; invoke(t200335, NM(154), SITE(124054), t200336, uint32_t(2)); }); });
(void)({ const Value t200337 = P14_79807; ({ const Value t200338[] = {N8_79810, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.08)}), listed({Value(0.7), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200337, NM(192), SITE(124055), t200338, uint32_t(4)); }); });
(void)({ const Value t200339 = P14_79807; ({ const Value t200340[] = {N8_79810, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(0.32), TX(1551), Value(0.14)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(0.68), TX(1551), Value(0.14)}), listed({Value(0.84), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t200339, NM(1708), SITE(124056), t200340, uint32_t(4)); }); });
(void)({ const Value t200341 = P14_79807; ({ const Value t200342[] = {N8_79810, Value(0.3), TX(1408), Value(0.5)}; invoke(t200341, NM(156), SITE(124057), t200342, uint32_t(4)); }); });
(void)({ const Value t200343 = P14_79807; ({ const Value t200344[] = {({ const Value t200345[] = {TX(12555)}; call(G.half2_3316, undefined, t200345, uint32_t(1)); }), ({ const Value t200346[] = {P14_79807}; call(G.T44_3476, undefined, t200346, uint32_t(1)); })}; invoke(t200343, NM(154), SITE(124058), t200344, uint32_t(2)); }); });
(void)({ const Value t200347 = P14_79807; ({ const Value t200348[] = {({ const Value t200349[] = {TX(12556)}; call(G.half2_3316, undefined, t200349, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t200347, NM(154), SITE(124059), t200348, uint32_t(2)); }); });
Value L2_79811 = ({ const Value t200350[] = {TX(12557)}; call(G.half2_3316, undefined, t200350, uint32_t(1)); });
(void)({ const Value t200351 = P14_79807; ({ const Value t200352[] = {L2_79811, ({ const Value t200353[] = {P14_79807}; call(G.T44_3476, undefined, t200353, uint32_t(1)); })}; invoke(t200351, NM(154), SITE(124060), t200352, uint32_t(2)); }); });
(void)({ const Value t200354 = P14_79807; ({ const Value t200355[] = {L2_79811, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200354, NM(192), SITE(124061), t200355, uint32_t(4)); }); });
(void)({ const Value t200356 = P14_79807; ({ const Value t200357[] = {L2_79811, Value(0.3), TX(1408), Value(0.5)}; invoke(t200356, NM(156), SITE(124062), t200357, uint32_t(4)); }); });
Value M6_79812 = ({ const Value t200358[] = {TX(12558)}; call(G.half2_3316, undefined, t200358, uint32_t(1)); });
(void)({ const Value t200359 = P14_79807; ({ const Value t200360[] = {M6_79812, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t200359, NM(154), SITE(124063), t200360, uint32_t(2)); }); });
(void)({ const Value t200361 = P14_79807; ({ const Value t200362[] = {M6_79812, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t200361, NM(192), SITE(124064), t200362, uint32_t(4)); }); });
{ double x_79816 = (-18.0);
for (; (x_79816 <= 18.0); (void)(x_79816 = (x_79816 + 3.0))) {
(void)({ const Value t200364 = P14_79807; ({ const Value t200365[] = {glue({TX(2295), Value(x_79816), TX(12559)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t200364, NM(156), SITE(124065), t200365, uint32_t(4)); }); });
} }
(void)({ const Value t200366 = P14_79807; ({ const Value t200367[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t200366, NM(513), SITE(124066), t200367, uint32_t(3)); }); });
(void)({ const Value t200368 = P14_79807; ({ const Value t200369[] = {({ const Value t200370[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box5_3321, undefined, t200370, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t200368, NM(1710), SITE(124067), t200369, uint32_t(4)); }); });
{ double y_79817 = 5.0;
for (; (y_79817 < 58.0); (void)(y_79817 = (y_79817 + 4.2))) {
for (Walk t200372(listed({Value(67.6), Value(76.0)})); t200372.next();) { Value x_79818 = t200372.now();
(void)({ const Value t200373 = P14_79807; ({ const Value t200374[] = {glue({TX(2295), x_79818, TX(25), Value(y_79817), TX(12545)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t200373, NM(1709), SITE(124068), t200374, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 119583
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80107 = c[0]; Value L2_80108 = c[1]; Value X_80109 = c[2]; 
const Value t201108 = listOf(({ const Value t201107[] = {P14_80107, L2_80108, X_80109, made(SHAPE(1895), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201107, uint32_t(4)); })); Value x_80110 = element(t201108, 0.0); Value y_80111 = element(t201108, 1.0);
(void)({ const Value t201109[] = {P14_80107, ({ const Value t201110[] = {Value((num(x_80110) * 1.1)), Value(0.0), Value((num(x_80110) * 0.92)), y_80111, Value(3.0)}; call(G.between4_3493, undefined, t201110, uint32_t(5)); }), Value(0.0), y_80111, Value(0.07)}; call(G.raise_3486, undefined, t201109, uint32_t(5)); });
(void)({ const Value t201111[] = {P14_80107, ({ const Value t201112[] = {Value((num(x_80110) * 1.4)), Value(0.0), Value((num(x_80110) * 1.34)), y_80111, Value(5.0)}; call(G.two5_3491, undefined, t201112, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3485, undefined, t201111, uint32_t(4)); });
(void)({ const Value t201113[] = {P14_80107, Value((num(x_80110) * 1.42)), Value((num(x_80110) * 1.4)), Value(0.0), add(L2_80108, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1892), {Value(5.0)})}; call(G.wing_3481, undefined, t201113, uint32_t(8)); });
(void)({ const Value t201114[] = {P14_80107, Value((num(x_80110) * 0.62)), Value((num(x_80110) * 0.42)), Value(0.0), Value((num(L2_80108) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1902), {Value(14.0)})}; call(G.swell_3480, undefined, t201114, uint32_t(8)); });
(void)({ const Value t201115 = P14_80107; ({ const Value t201116[] = {glue({TX(2295), ({ const Value t201117[] = {Value(((-num(x_80110)) * 0.6))}; call(G.N5_3479, undefined, t201117, uint32_t(1)); }), TX(12579), ({ const Value t201118[] = {Value((num(x_80110) * 0.6))}; call(G.N5_3479, undefined, t201118, uint32_t(1)); }), TX(12579), ({ const Value t201119[] = {Value((num(x_80110) * 0.42))}; call(G.N5_3479, undefined, t201119, uint32_t(1)); }), TX(25), ({ const Value t201120[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201120, uint32_t(1)); }), TX(2314), ({ const Value t201121[] = {Value((num(L2_80108) * 0.33))}; call(G.N5_3479, undefined, t201121, uint32_t(1)); }), TX(183), ({ const Value t201122[] = {Value(((-num(x_80110)) * 0.42))}; call(G.N5_3479, undefined, t201122, uint32_t(1)); }), TX(25), ({ const Value t201123[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201123, uint32_t(1)); }), TX(2297)}), Value(3.0), Value((num(L2_80108) * 0.32)), listed({listed({Value(0.0), TX(1408), Value(0.85)}), listed({Value(0.35), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t201115, NM(192), SITE(124218), t201116, uint32_t(4)); }); });
(void)({ const Value t201124 = P14_80107; ({ const Value t201125[] = {glue({TX(2295), ({ const Value t201126[] = {Value(((-num(x_80110)) * 0.6))}; call(G.N5_3479, undefined, t201126, uint32_t(1)); }), TX(12579), ({ const Value t201127[] = {Value(((-num(x_80110)) * 0.42))}; call(G.N5_3479, undefined, t201127, uint32_t(1)); }), TX(25), ({ const Value t201128[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201128, uint32_t(1)); }), TX(2314), ({ const Value t201129[] = {Value((num(L2_80108) * 0.33))}; call(G.N5_3479, undefined, t201129, uint32_t(1)); }), TX(183), ({ const Value t201130[] = {Value((num(x_80110) * 0.42))}; call(G.N5_3479, undefined, t201130, uint32_t(1)); }), TX(25), ({ const Value t201131[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201131, uint32_t(1)); }), TX(2296), ({ const Value t201132[] = {Value((num(x_80110) * 0.6))}; call(G.N5_3479, undefined, t201132, uint32_t(1)); }), TX(12580)}), Value(0.5), TX(1408), Value(0.7)}; invoke(t201124, NM(156), SITE(124219), t201125, uint32_t(4)); }); });
return undefined;
}
// function 120150
Value w13619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t201800; t201800 = ({ const Value t201801 = get(self, NM(603), SITE(124675)); if (t201801.none()) goto L201799; invoke(t201801, NM(3012), SITE(124676), nullptr, uint32_t(0)); }); L201799: t201800; });
(void)({ const Value t201802 = null; set(self, NM(603), t201802, SITE(124677)); t201802; });
Value s2_80353 = get(self, NM(287), SITE(124678));
if (truthy(s2_80353)) {
(void)({ const double t201803 = 0.0; set(s2_80353, NM(2524), Value(t201803), SITE(124679)); t201803; });
}
return undefined;
}
// function 122389
Value w13823(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205370 = get(self, NM(1387), SITE(127798)); ({ const Value t205371[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205370, NM(83), SITE(127799), t205371, uint32_t(4)); }); });
}
// body 122619
Value w13844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_81748 = c[0]; Value p_81749 = c[1]; Value a2_81750 = c[2]; Value pitch_81751 = c[3]; Value roll4_81752 = c[4]; Value lamps3_81753 = c[5]; Value K_81754 = c[6]; Value L2_81755 = c[7]; Value cheap_81756 = c[8]; Value bent2_81757 = c[9]; 
Value gl_81758 = get(self, NM(278), SITE(128094)); Value g_81759 = get(gl_81758, NM(192), SITE(128095)); Value e_81760 = get(self, NM(772), SITE(128096)); Value at11_81761 = listed({Value(({ Value t205667 = element(p_81749, 0.0); (num(t205667) - num(element(e_81760, 0.0))); })), Value(({ Value t205668 = element(p_81749, 1.0); (num(t205668) - num(element(e_81760, 1.0))); })), Value(({ Value t205669 = element(p_81749, 2.0); (num(t205669) - num(element(e_81760, 2.0))); }))}); Value turn4_81762 = ({ const Value t205670[] = {a2_81750, pitch_81751, roll4_81752}; call(G.turnOf2_3158, undefined, t205670, uint32_t(3)); }); Value sun_81763 = get(get(K_81754, NM(287), SITE(128097)), NM(222), SITE(128098));
if (truthy(get(self, NM(37), SITE(128099)))) {
{ double i_81766 = 0.0;
for (; (i_81766 < 3.0); (i_81766 = (i_81766 + 1.0))) {
(void)({ const Value t205672 = turn4_81762; const Value t205673 = Value(i_81766); const Value t205674 = element(t205672, t205673); const double t205675 = (num(t205674) * (-1.0)); put(t205672, t205673, Value(t205675)); t205675; });
} }
}
if (!equal(cheap_81756, Value(2.0))) {
{
(void)({ const Value t205676 = self; ({ const Value t205677[] = {at11_81761, turn4_81762, sh2_81748, Value((0.34 + (0.3 * num(get(L2_81755, NM(222), SITE(128100))))))}; invoke(t205676, NM(281), SITE(128101), t205677, uint32_t(4)); }); });
}
}
if (equal(cheap_81756, Value(3.0))) {
return undefined;
}
Value po_81764 = ({ const Value t205679 = self; Value t205678 = get(t205679, NM(3106), SITE(128102)); if (!truthy(t205678)) { t205678 = ({ const Value t205680[] = {Value(16.0)}; construct(global(NM(485), SITE(128104)), t205680, uint32_t(1)); }); set(t205679, NM(3106), t205678, SITE(128103)); } t205678; });
Value pc_81765 = listed({Value(1.0), Value(1.0), Value(1.0)});
(void)({ const Value t205681 = po_81764; ({ const Value t205682[] = {Value(0.0)}; invoke(t205681, NM(134), SITE(128105), t205682, uint32_t(1)); }); });
if (truthy(({ const Value t205686 = ({ Value t205684; t205684 = ({ const Value t205685 = get(self, NM(436), SITE(128106)); if (t205685.none()) goto L205683; lengthOf(t205685, SITE(128107)); }); L205683: t205684; }); !truthy(t205686) ? t205686 : Value(!truthy(cheap_81756)); }))) {
{
Value n3_81767 = Value(array());
for (Walk t205687(get(self, NM(436), SITE(128108))); t205687.next();) { Value l_81768 = t205687.now();
{
double d_81769 = ({ double t205690 = Jpow(({ Value t205688 = element(l_81768, 0.0); (num(t205688) - num(element(at11_81761, 0.0))); }), 2.0); (t205690 + Jpow(({ Value t205689 = element(l_81768, 2.0); (num(t205689) - num(element(at11_81761, 2.0))); }), 2.0)); });
if ((d_81769 < 3600.0)) {
(void)({ const Value t205691 = n3_81767; ({ const Value t205692[] = {listed({Value(d_81769), l_81768})}; invoke(t205691, NM(5), SITE(128109), t205692, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205693 = n3_81767; ({ const Value t205694[] = {Value(function(w13845, "", 2, {}, 2))}; invoke(t205693, NM(21), SITE(128110), t205694, uint32_t(1)); }); });
(void)({ const Value t205697 = ({ const Value t205695 = n3_81767; ({ const Value t205696[] = {Value(0.0), Value(4.0)}; invoke(t205695, NM(187), SITE(128111), t205696, uint32_t(2)); }); }); ({ const Value t205698[] = {Value(function(w13846, "", 2, {po_81764}, 2))}; invoke(t205697, NM(12), SITE(128112), t205698, uint32_t(1)); }); });
if (truthy(element(n3_81767, 0.0))) {
(void)(pc_81765 = element(element(element(n3_81767, 0.0), 1.0), 4.0));
}
}
}
(void)({ const Value t205699 = gl_81758; ({ const Value t205700[] = {get(sh2_81748, NM(1283), SITE(128113))}; invoke(t205699, NM(887), SITE(128114), t205700, uint32_t(1)); }); });
(void)({ const Value t205701 = gl_81758; ({ const Value t205702[] = {TX(2311), made(SHAPE(1961), {Value(0.0), turn4_81762, ({ const Value t205706 = ({ Value t205704; t205704 = ({ const Value t205705 = bent2_81757; if (t205705.none()) goto L205703; get(t205705, NM(100), SITE(128115)); }); L205703: t205704; }); truthy(t205706) ? t205706 : G.NONE4_3594; }), ({ const Value t205710 = ({ Value t205708; t205708 = ({ const Value t205709 = bent2_81757; if (t205709.none()) goto L205707; get(t205709, NM(169), SITE(128116)); }); L205707: t205708; }); truthy(t205710) ? t205710 : G.NONE4_3594; }), po_81764, pc_81765, Value(1.0), Value(1.0), get(sh2_81748, NM(31), SITE(128117)), get(sh2_81748, NM(1025), SITE(128118)), lamps3_81753, get(sh2_81748, NM(1614), SITE(128119)), listed({Value(({ double t205711 = std::sin(num(get(sun_81763, NM(293), SITE(128120)))); (t205711 * std::cos(num(get(sun_81763, NM(290), SITE(128121))))); })), Value(Jmax(0.05, std::sin(num(get(sun_81763, NM(290), SITE(128122)))))), Value(({ double t205712 = (-std::cos(num(get(sun_81763, NM(293), SITE(128123))))); (t205712 * std::cos(num(get(sun_81763, NM(290), SITE(128124))))); }))}), get(L2_81755, NM(222), SITE(128125)), Value((equal(cheap_81756, Value(2.0)) ? 0.0 : 1.0)), get(sh2_81748, NM(155), SITE(128126)), Value(5.0), G.NONE4_3594})}; invoke(t205701, NM(568), SITE(128127), t205702, uint32_t(2)); }); });
if (truthy(({ const Value t205717 = ({ const Value t205713 = get(sh2_81748, NM(1703), SITE(128128)); !truthy(t205713) ? t205713 : element(get(self, NM(3082), SITE(128129)), 0.0); }); !truthy(t205717) ? t205717 : Value(equal(sh2_81748, ({ Value t205715; t205715 = ({ const Value t205716 = get(get(self, NM(947), SITE(128130)), NM(815), SITE(128131)); if (t205716.none()) goto L205714; get(t205716, NM(571), SITE(128132)); }); L205714: t205715; }))); }))) {
{
(void)({ const Value t205718 = gl_81758; ({ const Value t205719[] = {TX(12656), get(self, NM(3082), SITE(128133))}; invoke(t205718, NM(150), SITE(128134), t205719, uint32_t(2)); }); });
(void)({ const Value t205720 = gl_81758; ({ const Value t205721[] = {TX(12657), get(sh2_81748, NM(1703), SITE(128135))}; invoke(t205720, NM(150), SITE(128136), t205721, uint32_t(2)); }); });
(void)({ const Value t205722 = gl_81758; ({ const Value t205723[] = {TX(12658), get(get(gl_81758, NM(3081), SITE(128137)), NM(288), SITE(128138))}; invoke(t205722, NM(150), SITE(128139), t205723, uint32_t(2)); }); });
}
}
(void)({ const Value t205724 = gl_81758; ({ const Value t205725[] = {TX(2292), at11_81761}; invoke(t205724, NM(150), SITE(128140), t205725, uint32_t(2)); }); });
if ((!truthy(get(sh2_81748, NM(605), SITE(128141))) && !truthy(cheap_81756))) {
{
(void)({ const Value t205726 = g_81759; ({ const Value t205727[] = {get(g_81759, NM(3028), SITE(128142))}; invoke(t205726, NM(1676), SITE(128143), t205727, uint32_t(1)); }); });
(void)({ const Value t205728 = g_81759; ({ const Value t205729[] = {(truthy(get(self, NM(37), SITE(128146))) ? get(g_81759, NM(3110), SITE(128144)) : get(g_81759, NM(3111), SITE(128145)))}; invoke(t205728, NM(3112), SITE(128147), t205729, uint32_t(1)); }); });
(void)({ const Value t205730 = gl_81758; ({ const Value t205731[] = {get(sh2_81748, NM(1659), SITE(128148))}; invoke(t205730, NM(271), SITE(128149), t205731, uint32_t(1)); }); });
(void)({ const Value t205732 = g_81759; ({ const Value t205733[] = {get(g_81759, NM(3028), SITE(128150))}; invoke(t205732, NM(2978), SITE(128151), t205733, uint32_t(1)); }); });
}
}
(void)({ const Value t205734 = gl_81758; ({ const Value t205735[] = {TX(494), Value(0.0)}; invoke(t205734, NM(150), SITE(128152), t205735, uint32_t(2)); }); });
(void)({ const Value t205736 = gl_81758; ({ const Value t205737[] = {get(sh2_81748, NM(1659), SITE(128153))}; invoke(t205736, NM(271), SITE(128154), t205737, uint32_t(1)); }); });
return undefined;
}
// TEMPS 122851
Value w13884(const Call& c) { (void)c;     Value p_81937 = c[0]; Value v_81938 = c[1]; Value x_81939 = c[2]; Value y_81940 = c[3]; Value w_81941 = c[4]; Value col_81942 = c[5]; Value dim6_81943 = c[6]; Value t206009 = c[7]; if (t206009.undef()) t206009 = Value(2.5); Value gap3_81944 = t206009; 
(void)({ const Value t206010 = listed({listed({TX(12662), Value(((num(get(v_81938, NM(1439), SITE(128390))) - 40.0) / 90.0)), Value(less(get(v_81938, NM(1439), SITE(128391)), Value(116.0), 1))}), listed({TX(12663), Value(((num(get(v_81938, NM(2179), SITE(128392))) - 40.0) / 110.0)), Value(less(get(v_81938, NM(2179), SITE(128393)), Value(135.0), 1))}), listed({TX(190), get(v_81938, NM(414), SITE(128394)), Value(less(get(v_81938, NM(414), SITE(128395)), Value(0.1), 0))})}); ({ const Value t206011[] = {Value(function(w13885, "", 2, {p_81937, x_81939, y_81940, gap3_81944, dim6_81943, w_81941, col_81942}, 2))}; invoke(t206010, NM(12), SITE(128396), t206011, uint32_t(1)); }); });
return undefined;
}
// on 123004
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value p_82004 = c[0]; Value v_82005 = c[1]; Value t_82006 = c[2]; Value c2_82007 = c[3]; Value D9_82008 = c[4]; 
Value I2_82009 = TX(12686); Value G14_82010 = TX(12687);
(void)({ const Value t206121 = p_82004; ({ const Value t206122[] = {get(v_82005, NM(867), SITE(128489)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_82009, G14_82010, made(SHAPE(1963), {Value(3.0), Value(0.06)})}; invoke(t206121, NM(2438), SITE(128490), t206122, uint32_t(7)); }); });
(void)({ const Value t206123 = p_82004; ({ const Value t206124[] = {get(G.U_107, NM(86), SITE(128491)), Value(6.6), Value(2.1), Value(1.1), I2_82009}; invoke(t206123, NM(3037), SITE(128492), t206124, uint32_t(5)); }); });
(void)({ const Value t206125 = D9_82008; ({ const Value t206126[] = {p_82004, TX(12688), Value((-4.0)), Value(4.6), Value(1.9), I2_82009}; invoke(t206125, NM(1003), SITE(128493), t206126, uint32_t(6)); }); });
(void)({ const Value t206127 = D9_82008; ({ const Value t206128[] = {p_82004, TX(12669), Value(4.8), Value(4.6), Value(1.5), I2_82009}; invoke(t206127, NM(1003), SITE(128494), t206128, uint32_t(6)); }); });
return undefined;
}
// function 123252
Value w13920(const Call& c) { (void)c;     Value c2_82089 = c[0]; 
return ({ Value t206275 = get(c2_82089, NM(0), SITE(128614)); add(t206275, f13918(c2_82089)); });
}
// units 123327
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t206376 = get(self, NM(818), SITE(128716)); equal(t206376, ({ Value t206375 = get(G.U_107, NM(86), SITE(128717)); add(t206375, get(self, NM(167), SITE(128718))); })); })) {
return undefined;
}
(void)({ const Value t206378 = ({ Value t206377 = get(G.U_107, NM(86), SITE(128719)); add(t206377, get(self, NM(167), SITE(128720))); }); set(self, NM(818), t206378, SITE(128721)); t206378; });
bool mi_82141 = less(get(G.U_107, NM(107), SITE(128722)), Value(1.0), 0);
for (Walk t206379(get(self, NM(190), SITE(128723))); t206379.next();) { Value c2_82143 = t206379.now();
if (equal(get(c2_82143, NM(107), SITE(128724)), TX(4722))) {
{
const Value t206380 = listOf(get(c2_82143, NM(2924), SITE(128725))); Value a2_82144 = element(t206380, 0.0); Value b_82145 = element(t206380, 1.0); Value d_82146 = element(t206380, 2.0); Value e_82147 = element(t206380, 3.0);
(void)({ const Value t206381 = global(NM(2), SITE(128726)); ({ const Value t206382[] = {c2_82143, made(SHAPE(1969), {(mi_82141 ? d_82146 : a2_82144), (mi_82141 ? e_82147 : b_82145), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_82141 ? (equal(e_82147, Value(10.0)) ? 2.0 : 4.0) : (equal(b_82145, Value(40.0)) ? 4.0 : (truthy(get(c2_82143, NM(3122), SITE(128727))) ? 2.0 : 4.0))))})}; invoke(t206381, NM(400), SITE(128728), t206382, uint32_t(2)); }); });
}
}
}
Value s2_82142 = ({ const Value t206383 = get(self, NM(190), SITE(128729)); ({ const Value t206384[] = {Value(function(w13932, "", 1, {}, 2))}; invoke(t206383, NM(326), SITE(128730), t206384, uint32_t(1)); }); });
(void)({ const double t206385 = (mi_82141 ? 220.0 : 350.0); set(self, NM(499), Value(t206385), SITE(128731)); t206385; });
if (truthy(s2_82142)) {
(void)({ const Value t206386 = get(s2_82142, NM(587), SITE(128732)); set(self, NM(499), t206386, SITE(128733)); t206386; });
}
return undefined;
}
// at11 123771
Value f13973(double i_82440, Value shut3_82434, Value a2_82433, Value n3_82435) { 
return (truthy(shut3_82434) ? element(a2_82433, Jmod(num(add(Value(i_82440), n3_82435)), num(n3_82435))) : element(a2_82433, Jmax(0.0, Jmin((num(n3_82435) - 1.0), i_82440))));
}
// door 123988
Value w14022(const Call& c) { (void)c;     Value D9_82678 = c[0]; 
(void)({ const Value t207516 = D9_82678; ({ const Value t207517[] = {TX(12742), Value(0.4), TX(1408), Value(0.7)}; invoke(t207516, NM(156), SITE(129639), t207517, uint32_t(4)); }); });
Value I2_82679 = TX(12743);
(void)({ const Value t207518 = D9_82678; ({ const Value t207519[] = {I2_82679, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t207518, NM(154), SITE(129640), t207519, uint32_t(2)); }); });
(void)({ const Value t207520 = D9_82678; ({ const Value t207521[] = {I2_82679, listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t207520, NM(192), SITE(129641), t207521, uint32_t(2)); }); });
{ double b_82680 = 8.0;
for (; (b_82680 < 60.0); (void)(b_82680 = (b_82680 + 2.6))) {
(void)({ const Value t207523 = D9_82678; ({ const Value t207524[] = {listed({listed({Value(b_82680), Value(8.0)}), listed({Value((b_82680 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t207523, NM(156), SITE(129642), t207524, uint32_t(4)); }); });
} }
(void)({ const Value t207525 = D9_82678; ({ const Value t207526[] = {I2_82679, Value(0.4), TX(1408), Value(0.8)}; invoke(t207525, NM(306), SITE(129643), t207526, uint32_t(4)); }); });
(void)({ const Value t207527 = D9_82678; ({ const Value t207528[] = {({ const Value t207529 = D9_82678; ({ const Value t207530[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t207529, NM(204), SITE(129644), t207530, uint32_t(5)); }); }), TX(1408)}; invoke(t207527, NM(154), SITE(129645), t207528, uint32_t(2)); }); });
(void)({ const Value t207531 = D9_82678; ({ const Value t207532[] = {({ const Value t207533 = D9_82678; ({ const Value t207534[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t207533, NM(204), SITE(129646), t207534, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207531, NM(154), SITE(129647), t207532, uint32_t(4)); }); });
(void)({ const Value t207535 = D9_82678; ({ const Value t207536[] = {TX(12744), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t207535, NM(156), SITE(129648), t207536, uint32_t(5)); }); });
(void)({ const Value t207537 = D9_82678; ({ const Value t207538[] = {TX(12745), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t207537, NM(156), SITE(129649), t207538, uint32_t(5)); }); });
for (Walk t207539(listed({Value(27.0), Value(45.0)})); t207539.next();) { Value b_82681 = t207539.now();
(void)({ const Value t207540 = D9_82678; ({ const Value t207541[] = {({ const Value t207542 = D9_82678; ({ const Value t207543[] = {b_82681, Value(12.8), Value(0.9)}; invoke(t207542, NM(40), SITE(129650), t207543, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(3.0)}; invoke(t207540, NM(154), SITE(129651), t207541, uint32_t(4)); }); });
}
(void)({ const Value t207544 = D9_82678; ({ const Value t207545[] = {TX(12746), Value(0.4), TX(1408), Value(0.7)}; invoke(t207544, NM(306), SITE(129652), t207545, uint32_t(4)); }); });
return undefined;
}
// door 124393
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82740 = c[0]; 
Value I2_82741 = TX(12816); Value M6_82742 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t207993 = D9_82740; ({ const Value t207994[] = {I2_82741, M6_82742}; invoke(t207993, NM(192), SITE(129864), t207994, uint32_t(2)); }); });
(void)({ const Value t207995 = D9_82740; ({ const Value t207996[] = {I2_82741, Value(0.6), TX(2336), Value(0.85)}; invoke(t207995, NM(306), SITE(129865), t207996, uint32_t(4)); }); });
(void)({ const Value t207997 = D9_82740; ({ const Value t207998[] = {({ const Value t207999 = D9_82740; ({ const Value t208000[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t207999, NM(40), SITE(129866), t208000, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207997, NM(154), SITE(129867), t207998, uint32_t(4)); }); });
(void)({ const Value t208001 = D9_82740; ({ const Value t208002[] = {TX(12817), Value(1.7), TX(1407), Value(1.0), Value(3.0)}; invoke(t208001, NM(156), SITE(129868), t208002, uint32_t(5)); }); });
(void)({ const Value t208003 = D9_82740; ({ const Value t208004[] = {TX(12818), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208003, NM(156), SITE(129869), t208004, uint32_t(5)); }); });
(void)({ const Value t208005[] = {D9_82740, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3648, undefined, t208005, uint32_t(5)); });
(void)({ const Value t208006 = D9_82740; ({ const Value t208007[] = {TX(12819), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t208006, NM(154), SITE(129870), t208007, uint32_t(4)); }); });
(void)({ const Value t208008 = D9_82740; ({ const Value t208009[] = {TX(12820), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t208008, NM(156), SITE(129871), t208009, uint32_t(5)); }); });
{ double i_82743 = 0.0;
for (; (i_82743 < 6.0); (i_82743 = (i_82743 + 1.0))) {
(void)({ const Value t208011 = D9_82740; ({ const Value t208012[] = {listed({listed({Value(4.0), Value((30.0 + (i_82743 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_82743 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t208011, NM(156), SITE(129872), t208012, uint32_t(4)); }); });
} }
(void)({ const Value t208013 = D9_82740; ({ const Value t208014[] = {TX(12821), Value(0.4), TX(2336), Value(0.5)}; invoke(t208013, NM(306), SITE(129873), t208014, uint32_t(4)); }); });
return undefined;
}
// ENGINES 126020
Value w14180(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_3724;
}
// function 127114
Value w14361(const Call& c) { (void)c;   const Value G14_83589 = c.fn->held_()[0]; const Value j_83591 = c.fn->held_()[1]; const Value o_83592 = c.fn->held_()[2];  Value p2_83593 = c[0]; 
(void)({ const Value t210940 = p2_83593; ({ const Value t210941[] = {Value((num(get(G14_83589, NM(507), SITE(131610))) - 0.06)), add(Value((0.79 - num(get(G14_83589, NM(97), SITE(131611))))), j_83591), Value(function(w14362, "", 1, {o_83592}, 2))}; invoke(t210940, NM(404), SITE(131612), t210941, uint32_t(3)); }); });
(void)({ const Value t210942 = p2_83593; ({ const Value t210943[] = {Value(0.66), Value((1.45 - num(get(G14_83589, NM(97), SITE(131613))))), Value(function(w14363, "", 1, {}, 2))}; invoke(t210942, NM(404), SITE(131614), t210943, uint32_t(3)); }); });
return undefined;
}
// plan 127134
Value w14368(const Call& c) { (void)c;     Value i_83606 = c[0]; Value wide3_83607 = c[1]; Value G14_83608 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_83608, NM(99), SITE(131632)), Value((num(get(G14_83608, NM(99), SITE(131633))) - 2.3)), add(get(G14_83608, NM(99), SITE(131634)), Value(2.3)), add(get(G14_83608, NM(99), SITE(131635)), Value(2.6)), add(get(G14_83608, NM(99), SITE(131636)), Value(0.5))});
}
// clap 127787
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value o_83907 = c[0]; Value u_83908 = c[1]; 
(void)({ const Value t211532[] = {o_83907, Value(G.STAND2_3829), Value((-2.0)), Value((-6.0)), TX(13227), TX(13227)}; call(G.pose2_3845, undefined, t211532, uint32_t(6)); });
double s2_83909 = (std::fabs(std::sin(((num(u_83908) * G.TAU60_3804) * 1.9))) * 0.1);
(void)({ const Value t211533 = o_83907; const Value t211534 = Value(10.0); const Value t211535 = element(t211533, t211534); const Value t211536 = add(t211535, Value(s2_83909)); put(t211533, t211534, t211536); t211536; });
(void)({ const Value t211537 = o_83907; const Value t211538 = Value(12.0); const Value t211539 = element(t211537, t211538); const double t211540 = (num(t211539) - s2_83909); put(t211537, t211538, Value(t211540)); t211540; });
return undefined;
}
// function 129842
Value w14572(const Call& c) { (void)c;     Value h4_84787 = c[0]; 
return h4_84787;
}
// waits 131112
Value w14665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t216167; t216167 = ({ const Value t216168 = get(self, NM(3275), SITE(135991)); if (t216168.none()) goto L216166; get(t216168, NM(3276), SITE(135992)); }); L216166: t216167; }))) {
return made(SHAPE(2022), {get(get(self, NM(3275), SITE(135993)), NM(3276), SITE(135994))});
}
return ((!truthy(get(self, NM(2236), SITE(135998))) || !truthy(get(self, NM(2017), SITE(135999)))) ? null : (truthy(get(self, NM(1441), SITE(135997))) ? ({ const Value t216169 = get(self, NM(1441), SITE(135995)); invoke(t216169, NM(1550), SITE(135996), nullptr, uint32_t(0)); }) : made(SHAPE(1921), {G.START_17})));
}
// map 131208
Value w14676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_85505 = c.fn->held_()[0]; const Value x_85494 = c.fn->held_()[1]; const Value wide3_85501 = c.fn->held_()[2]; const Value w_85495 = c.fn->held_()[3]; const Value f3_85500 = c.fn->held_()[4]; const double crown3_85507 = num(c.fn->held_()[5]); const bool over18_85503 = truthy(c.fn->held_()[6]); const double mapH_85504 = num(c.fn->held_()[7]); const Value end_85498 = c.fn->held_()[8]; const Value FIN_85497 = c.fn->held_()[9]; const Value t_85491 = c.fn->held_()[10]; const Value rival_85492 = c.fn->held_()[11]; const Value h4_85496 = c.fn->held_()[12];   
if ((!truthy(menu_85505) && less(get(G.HUD_142, NM(1545), SITE(136389)), Value(2.0), 0))) {
{
(void)({ const Value t216498 = x_85494; invoke(t216498, NM(54), SITE(136390), nullptr, uint32_t(0)); });
double l_85534 = (truthy(wide3_85501) ? (num(w_85495) * 0.15) : (num(get(f3_85500, NM(156), SITE(136391))) - 6.0)); double r_85535 = (truthy(wide3_85501) ? (num(w_85495) * 0.19) : (num(get(f3_85500, NM(97), SITE(136392))) - 6.0));
(void)({ const Value t216499 = x_85494; ({ const Value t216500[] = {Value(l_85534), Value((crown3_85507 + (over18_85503 ? 4.0 : 0.0)))}; invoke(t216499, NM(153), SITE(136393), t216500, uint32_t(2)); }); });
(void)({ const Value t216501 = self; ({ const Value t216502[] = {x_85494, Value(((num(w_85495) - l_85534) - r_85535)), Value((truthy(wide3_85501) ? 42.0 : mapH_85504)), end_85498, FIN_85497, t_85491, rival_85492, ({ const Value t216503 = wide3_85501; truthy(t216503) ? t216503 : Value(over18_85503); })}; invoke(t216501, NM(41), SITE(136394), t216502, uint32_t(8)); }); });
(void)({ const Value t216504 = x_85494; invoke(t216504, NM(61), SITE(136395), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t216506 = ({ const Value t216505 = wide3_85501; !truthy(t216505) ? t216505 : Value(less(get(t_85491, NM(1681), SITE(136396)), Value(2.0), 3)); }); !truthy(t216506) ? t216506 : Value(less(get(G.HUD_142, NM(1545), SITE(136397)), Value(3.0), 0)); }))) {
(void)({ double t216514 = Jround(({ double t216508 = std::fabs(num(({ const Value t216507 = get(t_85491, NM(1739), SITE(136398)); truthy(t216507) ? t216507 : Value(0.0); }))); (t216508 * num(get(G.U_107, NM(107), SITE(136399)))); })); Value t216515 = get(G.U_107, NM(86), SITE(136400)); Value t216516 = ({ Value t216511 = get(f3_85500, NM(156), SITE(136401)); add(t216511, Value((truthy(({ const Value t216509 = get(get(global(NM(30), SITE(136402)), NM(31), SITE(136403)), NM(43), SITE(136404)); ({ const Value t216510[] = {TX(4601)}; invoke(t216509, NM(2207), SITE(136405), t216510, uint32_t(1)); }); })) ? 165.0 : 0.0))); }); Value t216517 = add(({ double t216512 = ((num(h4_85496) - num(get(f3_85500, NM(3282), SITE(136406)))) - mapH_85504); add(Value(t216512), get(f3_85500, NM(1086), SITE(136407))); }), Value(26.0)); f21(x_85494, t_85491, t216514, t216515, t216516, t216517, Value((less(get(t_85491, NM(2254), SITE(136408)), Value(0.0), 1) && ({ Value t216513 = get(t_85491, NM(28), SITE(136409)); less(t216513, Value((num(get(t_85491, NM(2254), SITE(136410))) * 0.985)), 1); })))); });
}
return undefined;
}
// function 131263
Value w14679(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85529 = c.fn->held_()[0]; const Value x_85494 = c.fn->held_()[1]; const Value X_85525 = c.fn->held_()[2]; const Value w_85495 = c.fn->held_()[3]; const Value end_85498 = c.fn->held_()[4]; const double k_85523 = num(c.fn->held_()[5]); const double m0_85548 = num(c.fn->held_()[6]); const double eye3_85524 = num(c.fn->held_()[7]); const double thin2_85546 = num(c.fn->held_()[8]); const Value smear_85545 = c.fn->held_()[9]; const Value FIN_85497 = c.fn->held_()[10];  Value y_85553 = c[0]; Value l_85554 = c[1]; 
(void)({ const Value t216665 = (truthy(ve_85529) ? ({ const Value t216664[] = {get(get(ve_85529, NM(956), SITE(136555)), NM(162), SITE(136556)), Value((truthy(l_85554) ? 0.45 : 0.7))}; call(G.css_1312, undefined, t216664, uint32_t(2)); }) : (truthy(l_85554) ? TX(317) : TX(4714))); set(x_85494, NM(49), t216665, SITE(136557)); t216665; });
(void)({ const Value t216666 = x_85494; ({ const Value t216667[] = {Value(Jmax(0.0, f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523))), y_85553, Value(({ double t216668 = Jmin(num(w_85495), f14677(end_85498, eye3_85524, k_85523)); (t216668 - Jmax(0.0, f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523))); })), Value(1.0)}; invoke(t216666, NM(235), SITE(136558), t216667, uint32_t(4)); }); });
if ((f14677(Value((-7.0)), eye3_85524, k_85523) > 0.0)) {
{
(void)({ const Value t216669 = TX(13299); set(x_85494, NM(49), t216669, SITE(136559)); t216669; });
(void)({ const Value t216670 = x_85494; ({ const Value t216671[] = {Value(f14677(Value((-13.0)), eye3_85524, k_85523)), add(y_85553, Value(1.0)), Value((6.0 * k_85523)), Value(3.0)}; invoke(t216670, NM(235), SITE(136560), t216671, uint32_t(4)); }); });
{ double q2_85555 = 0.0;
for (; (q2_85555 < 4.0); (q2_85555 = (q2_85555 + 1.0))) {
{
(void)({ const Value t216673 = TX(13300); set(x_85494, NM(49), t216673, SITE(136561)); t216673; });
(void)({ const Value t216674 = x_85494; ({ const Value t216675[] = {Value(f14677(Value(((-12.6) + (q2_85555 * 1.5))), eye3_85524, k_85523)), add(y_85553, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_85555) & i32(1.0)))) * k_85523)), Value(1.0)}; invoke(t216674, NM(235), SITE(136562), t216675, uint32_t(4)); }); });
}
} }
}
}
{ double m3_85556 = m0_85548;
for (; ({ double t216677 = m3_85556; (t216677 < ((eye3_85524 + (num(w_85495) / k_85523)) + 5.0)); }); (void)(m3_85556 = (m3_85556 + 5.0))) {
if ((({ double t216678 = m3_85556; (t216678 >= (-G.BACK3_3913)); }) && less(Value(m3_85556), end_85498, 2))) {
{
bool big3_85557 = (Jmod(m3_85556, 20.0) == 0.0);
(void)({ const Value t216680 = (truthy(ve_85529) ? ({ const Value t216679[] = {get(get(ve_85529, NM(956), SITE(136563)), NM(162), SITE(136564)), Value((big3_85557 ? 0.9 : 0.4))}; call(G.css_1312, undefined, t216679, uint32_t(2)); }) : (big3_85557 ? TX(2509) : TX(317))); set(x_85494, NM(49), t216680, SITE(136565)); t216680; });
(void)({ const double t216681 = thin2_85546; set(x_85494, NM(151), Value(t216681), SITE(136566)); t216681; });
(void)({ const Value t216682 = x_85494; ({ const Value t216683[] = {Value(({ double t216684 = f14677(Value(m3_85556), eye3_85524, k_85523); (t216684 - (num(smear_85545) / 2.0)); })), add(y_85553, Value(1.0)), add(Value(1.0), smear_85545), Value((big3_85557 ? 7.0 : 4.0))}; invoke(t216682, NM(235), SITE(136567), t216683, uint32_t(4)); }); });
(void)({ const double t216685 = 1.0; set(x_85494, NM(151), Value(t216685), SITE(136568)); t216685; });
if (truthy(({ const bool t216686 = (((big3_85557 && (Jmod(m3_85556, 100.0) == 0.0)) && (m3_85556 > 0.0)) && less(Value(m3_85556), FIN_85497, 0)); !t216686 ? Value(t216686) : l_85554; }))) {
{
(void)({ const Value t216688 = ({ const Value t216687[] = {Value(11.0)}; call(G.F_114, undefined, t216687, uint32_t(1)); }); set(x_85494, NM(48), t216688, SITE(136569)); t216688; });
if (truthy(ve_85529)) {
(void)({ const Value t216689 = ve_85529; ({ const Value t216690[] = {x_85494, add(Value(m3_85556), TX(1586)), Value((f14677(Value(m3_85556), eye3_85524, k_85523) + 4.0)), Value((num(y_85553) - 4.0)), get(G.C_113, NM(59), SITE(136570))}; invoke(t216689, NM(60), SITE(136571), t216690, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216691 = get(G.C_113, NM(210), SITE(136572)); set(x_85494, NM(49), t216691, SITE(136573)); t216691; });
(void)({ const Value t216692 = x_85494; ({ const Value t216693[] = {add(Value(m3_85556), TX(1586)), Value((f14677(Value(m3_85556), eye3_85524, k_85523) + 4.0)), Value((num(y_85553) - 4.0))}; invoke(t216692, NM(53), SITE(136574), t216693, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// copy 131600
Value w14726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t216939 = global(NM(2313), SITE(136795)); ({ const Value t216940[] = {made(SHAPE(2054), {TX(13317), Value(1.0), get(get(self, NM(907), SITE(136796)), NM(18), SITE(136797)), ({ const Value t216941 = global(NM(2), SITE(136798)); ({ const Value t216942[] = {({ const Value t216944 = ({ const Value t216943[] = {get(G.D7_3933, NM(907), SITE(136799))}; call(G.keys2_3931, undefined, t216943, uint32_t(1)); }); ({ const Value t216945[] = {Value(function(w14727, "", 1, {}, 2))}; invoke(t216944, NM(41), SITE(136800), t216945, uint32_t(1)); }); })}; invoke(t216941, NM(1053), SITE(136801), t216942, uint32_t(1)); }); })})}; invoke(t216939, NM(2314), SITE(136802), t216940, uint32_t(1)); }); });
}
// function 132596
Value w14820(const Call& c) { (void)c;     Value p_85931 = c[0]; 
return Value(!equal(get(p_85931, NM(3359), SITE(137844)), Value(2.0)));
}
// may 132861
Value w14846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86026 = c[0]; Value t218409 = c[1]; if (t218409.undef()) t218409 = Value(0.0); Value pri_86027 = t218409; 
Value k_86028 = element(G.KIND11_3959, g_86026);
return ({ const Value t218415 = ({ const Value t218412 = ({ const Value t218410 = k_86028; !truthy(t218410) ? t218410 : element(get(self, NM(1752), SITE(138237)), g_86026); }); !truthy(t218412) ? t218412 : Value(({ Value t218411 = get(self, NM(1010), SITE(138238)); less(t218411, element(k_86028, 2.0), 3); })); }); !truthy(t218415) ? t218415 : Value((less(pri_86027, Value(1.0), 1) || ({ Value t218414 = get(self, NM(93), SITE(138239)); less(t218414, ({ const Value t218413 = element(get(self, NM(433), SITE(138240)), g_86026); !t218413.none() ? t218413 : Value((-1.0)); }), 3); }))); });
}
// function 133248
Value w14907(const Call& c) { (void)c;     Value e_86214 = c[0]; 
return Value(({ double t219083 = ({ double t219082 = ({ Value t219079 = ({ const Value t219075 = e_86214; ({ const Value t219076[] = {TX(1708), TX(1654), TX(13486)}; invoke(t219075, NM(6), SITE(138920), t219076, uint32_t(3)); }); }); (num(t219079) * ({ double t219078 = ({ double t219077 = (num(get(e_86214, NM(3414), SITE(138921))) * 1.6); (t219077 + (num(get(e_86214, NM(3415), SITE(138922))) * 1.8)); }); (t219078 + (0.12 * num(get(e_86214, NM(223), SITE(138923))))); })); }); (t219082 * num(({ const Value t219080 = e_86214; ({ const Value t219081[] = {Value(50.0), Value(195.0)}; invoke(t219080, NM(368), SITE(138924), t219081, uint32_t(2)); }); }))); }); (t219083 * double(less(get(e_86214, NM(155), SITE(138925)), Value(1800.0), 0))); }));
}
// function 133308
Value w14964(const Call& c) { (void)c;     Value e_86271 = c[0]; 
return Value((({ double t219545 = ({ Value t219542 = ({ const Value t219539 = e_86271; ({ const Value t219540[] = {TX(1904), TX(13503), TX(97)}; invoke(t219539, NM(6), SITE(139150), t219540, uint32_t(3)); }); }); (num(t219542) * num(({ Value t219541 = get(e_86271, NM(292), SITE(139151)); add(t219541, Value((0.3 * num(get(e_86271, NM(3415), SITE(139152)))))); }))); }); (t219545 * num(add(Value(0.4), ({ const Value t219543 = e_86271; ({ const Value t219544[] = {Value(30.0), Value(260.0)}; invoke(t219543, NM(368), SITE(139153), t219544, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133403
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value e_86359 = c[0]; 
return Value((({ double t220199 = ({ Value t220197 = ({ const Value t220195[] = {e_86359, TX(138), TX(13522), TX(97), TX(105), TX(168), TX(1729), TX(1763), TX(13540), TX(13530), TX(13529)}; call(G.at9_3975, undefined, t220195, uint32_t(11)); }); (num(t220197) * num(({ const Value t220196[] = {e_86359, Value(14.5), Value(20.5)}; call(G.hours_3976, undefined, t220196, uint32_t(3)); }))); }); (t220199 * num(({ const Value t220198[] = {e_86359}; call(G.mild_3979, undefined, t220198, uint32_t(1)); }))); }) * 0.22));
}
// function 133595
Value w15181(const Call& c) { (void)c;     Value e_86496 = c[0]; 
return Value(({ double t220932 = ({ Value t220929 = ({ const Value t220925 = e_86496; ({ const Value t220926[] = {TX(77), TX(7219), TX(1654)}; invoke(t220925, NM(6), SITE(139813), t220926, uint32_t(3)); }); }); (num(t220929) * (truthy(({ const Value t220927 = e_86496; ({ const Value t220928[] = {TX(1569)}; invoke(t220927, NM(6), SITE(139814), t220928, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220932 * num(({ Value t220931 = ({ Value t220930 = get(e_86496, NM(3414), SITE(139815)); add(t220930, Value((num(get(e_86496, NM(3415), SITE(139816))) * 1.4))); }); add(t220931, Value((0.3 * num(get(e_86496, NM(223), SITE(139817)))))); }))); }));
}
// function 133659
Value w15241(const Call& c) { (void)c;     Value e_86556 = c[0]; 
return Value((({ double t221316 = ({ Value t221313 = ({ const Value t221310 = e_86556; ({ const Value t221311[] = {TX(13503)}; invoke(t221310, NM(6), SITE(140031), t221311, uint32_t(1)); }); }); (num(t221313) * num(({ Value t221312 = get(e_86556, NM(3414), SITE(140032)); add(t221312, Value((0.3 * num(get(e_86556, NM(292), SITE(140033)))))); }))); }); (t221316 * num(({ const Value t221314 = e_86556; ({ const Value t221315[] = {Value(90.0), Value(170.0)}; invoke(t221314, NM(368), SITE(140034), t221315, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133665
Value w15248(const Call& c) { (void)c;     Value e_86563 = c[0]; 
return Value((({ double t221381 = ({ double t221380 = ({ Value t221377 = ({ const Value t221373 = e_86563; ({ const Value t221374[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t221373, NM(368), SITE(140066), t221374, uint32_t(3)); }); }); (num(t221377) * num(add(({ const Value t221375 = e_86563; ({ const Value t221376[] = {Value((-5.0)), Value(1.0)}; invoke(t221375, NM(350), SITE(140067), t221376, uint32_t(2)); }); }), Value(0.1)))); }); (t221380 * num(({ const Value t221378 = e_86563; ({ const Value t221379[] = {TX(13492)}; invoke(t221378, NM(6), SITE(140068), t221379, uint32_t(1)); }); }))); }); (t221381 * double((less(get(e_86563, NM(155), SITE(140069)), Value(2300.0), 0) && less(get(e_86563, NM(155), SITE(140070)), Value(900.0), 1)))); }) * 0.9));
}
// set 134406
Value w15363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222808 = c[0]; if (t222808.undef()) t222808 = Value(object()); const Value t222809 = t222808; needObject(t222809); Value music_86928 = get(t222809, NM(2190), SITE(141364)); Value world_86929 = get(t222809, NM(90), SITE(141365)); Value mic_86930 = get(t222809, NM(692), SITE(141366)); Value volume_86931 = get(t222809, NM(2188), SITE(141367)); 
if (!looseEqual(music_86928, null)) {
(void)({ const Value t222811 = ({ const Value t222810[] = {Value(num(music_86928)), Value(0.0), Value(2.0)}; call(G.lim5_4007, undefined, t222810, uint32_t(3)); }); set(self, NM(2190), t222811, SITE(141368)); t222811; });
}
if (!looseEqual(world_86929, null)) {
(void)({ const Value t222813 = ({ const Value t222812[] = {Value(num(world_86929)), Value(0.0), Value(1.6)}; call(G.lim5_4007, undefined, t222812, uint32_t(3)); }); set(self, NM(90), t222813, SITE(141369)); t222813; });
}
if (!looseEqual(volume_86931, null)) {
(void)({ const Value t222815 = ({ const Value t222814[] = {Value(num(volume_86931)), Value(0.0), Value(1.6)}; call(G.lim5_4007, undefined, t222814, uint32_t(3)); }); set(self, NM(2188), t222815, SITE(141370)); t222815; });
}
if (!looseEqual(mic_86930, null)) {
(void)({ const double t222816 = double(i32(num(mic_86930)) | i32(0.0)); set(self, NM(692), Value(t222816), SITE(141371)); t222816; });
}
if (!truthy(get(self, NM(2190), SITE(141372)))) {
(void)({ const Value t222817 = self; ({ const Value t222818[] = {Value(0.2)}; invoke(t222817, NM(3464), SITE(141373), t222818, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(90), SITE(141374)))) {
{
for (Walk t222819(({ Arr* t222820 = array(1); spread(t222820, get(self, NM(1323), SITE(141375))); Value{t222820}; })); t222819.next();) { Value v_86932 = t222819.now();
(void)({ const Value t222821 = self; ({ const Value t222822[] = {v_86932, Value(0.15)}; invoke(t222821, NM(881), SITE(141376), t222822, uint32_t(2)); }); });
}
(void)({ const Value t222823 = Value(array()); set(self, NM(418), t222823, SITE(141377)); t222823; });
}
}
return undefined;
}
// function 134770
Value w15396(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87083 = c[0]; 
return element(element(H5_87068, k2_87083), 0.0);
}
// clock6 135505
Value w15469(const Call& c) { (void)c;      
return Value((num(({ const Value t224518 = global(NM(486), SITE(142996)); invoke(t224518, NM(907), SITE(142997), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 135751
Value w15503(const Call& c) { (void)c;   const Value d_87509 = c.fn->held_()[0]; const Value more7_87486 = c.fn->held_()[1]; const Value who4_87506 = c.fn->held_()[2]; const Value all6_87511 = c.fn->held_()[3];  Value f3_87517 = c[0]; Value n3_87518 = c[1]; 
return ({ const Value t224838 = ({ const Value t224833 = ({ const Value t224832 = get(d_87509, NM(2909), SITE(143297)); truthy(t224832) ? t224832 : Value(array()); }); ({ const Value t224834[] = {add(n3_87518, Value(1.0))}; invoke(t224833, NM(241), SITE(143298), t224834, uint32_t(1)); }); }); truthy(t224838) ? t224838 : ({ const Value t224835 = more7_87486; ({ const Value t224836[] = {listed({who4_87506, f3_87517, f15500(add(n3_87518, Value(1.0)), all6_87511), ({ const Value t224837 = get(d_87509, NM(1552), SITE(143299)); truthy(t224837) ? t224837 : Value(24000.0); })})}; invoke(t224835, NM(5), SITE(143300), t224836, uint32_t(1)); }); }); });
}
// has 135791
Value w15514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87553 = c[0]; 
return ({ const Value t224886 = ({ const Value t224884 = global(NM(2), SITE(143335)); ({ const Value t224885[] = {get(self, NM(141), SITE(143336))}; invoke(t224884, NM(1114), SITE(143337), t224885, uint32_t(1)); }); }); ({ const Value t224887[] = {Value(function(w15515, "", 1, {g_87553}, 2))}; invoke(t224886, NM(8), SITE(143338), t224887, uint32_t(1)); }); });
}
// function 135999
Value w15556(const Call& c) { (void)c;   const Value d_87650 = c.fn->held_()[0];  Value n3_87651 = c[0]; Value q2_87652 = c[1]; 
return Value((((num(n3_87651) * num(element(get(d_87650, NM(28), SITE(143574)), q2_87652))) * M_PI) / 30000.0));
}
// slow 137153
Value w15631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88141 = c[0]; 
if (truthy(({ const Value t226726 = ({ const bool t226725 = !truthy(g_88141); t226725 ? Value(t226725) : get(self, NM(319), SITE(144914)); }); truthy(t226726) ? t226726 : Value(less(lengthOf(g_88141, SITE(144915)), Value(20.0), 0)); }))) {
return g_88141;
}
Value n3_88142 = lengthOf(g_88141, SITE(144916)); Value V3_88143 = Value(array()); Value A3_88144 = Value(array());
{ double k2_88153 = 0.0;
for (; less(Value(k2_88153), n3_88142, 0); (k2_88153 = (k2_88153 + 1.0))) {
(void)({ const Value t226728 = V3_88143; ({ const Value t226729[] = {Value((({ double t226734 = ({ Value t226731 = element(g_88141, ({ double t226730 = (num(n3_88142) - 1.0); Jmin(t226730, (k2_88153 + 2.0)); })); (num(t226731) - num(element(g_88141, Jmax(0.0, (k2_88153 - 2.0))))); }); (t226734 / ({ double t226733 = ({ double t226732 = (num(n3_88142) - 1.0); Jmin(t226732, (k2_88153 + 2.0)); }); (t226733 - Jmax(0.0, (k2_88153 - 2.0))); })); }) * 10.0))}; invoke(t226728, NM(5), SITE(144917), t226729, uint32_t(1)); }); });
} }
{ double k2_88154 = 0.0;
for (; less(Value(k2_88154), n3_88142, 0); (k2_88154 = (k2_88154 + 1.0))) {
{
double a2_88155 = Jmax(0.0, (k2_88154 - 2.0)); double b_88156 = ({ double t226736 = (num(n3_88142) - 1.0); Jmin(t226736, (k2_88154 + 2.0)); });
(void)({ const Value t226737 = A3_88144; ({ const Value t226738[] = {Value(((({ Value t226739 = element(V3_88143, b_88156); (num(t226739) - num(element(V3_88143, a2_88155))); }) / (b_88156 - a2_88155)) * 10.0))}; invoke(t226737, NM(5), SITE(144918), t226738, uint32_t(1)); }); });
}
} }
double top2_88145 = num(({ const Value t226740 = global(NM(39), SITE(144919)); ({ Arr* t226741 = array(2); t226741->push(Value(5.2)); spread(t226741, ({ const Value t226742 = A3_88144; ({ const Value t226743[] = {Value(0.0), Value(40.0)}; invoke(t226742, NM(187), SITE(144920), t226743, uint32_t(2)); }); })); const Value t226741r = invoke(t226740, NM(252), SITE(144921), t226741->a, uint32_t(t226741->n)); keep(t226741); t226741r; }); })); double go4_88146 = Jmax(0.0, num(({ const Value t226744 = g_88141; ({ const Value t226745[] = {Value(function(w15632, "", 1, {}, 2))}; invoke(t226744, NM(475), SITE(144922), t226745, uint32_t(1)); }); }))); Value out7_88147 = ({ const Value t226746 = g_88141; ({ const Value t226747[] = {Value(0.0), Value((go4_88146 + 1.0))}; invoke(t226746, NM(187), SITE(144923), t226747, uint32_t(2)); }); }); Value end_88148 = element(g_88141, (num(n3_88142) - 1.0)); Value wind_88149 = ({ const Value t226748 = get(get(self, NM(91), SITE(144924)), NM(237), SITE(144925)); truthy(t226748) ? t226748 : Value(0.0); });
Value p_88150 = ({ const Value t226749 = element(out7_88147, go4_88146); !t226749.none() ? t226749 : Value(0.0); }); Value v_88151 = ({ const Value t226750 = element(V3_88143, go4_88146); truthy(t226750) ? t226750 : Value(0.0); }); double k_88152 = go4_88146;
while ((less(p_88150, end_88148, 0) && less(lengthOf(out7_88147, SITE(144926)), Value(1800.0), 0))) {
{
{ double e_88158 = 0.0;
for (; (e_88158 < 5.0); (e_88158 = (e_88158 + 1.0))) {
{
while ((({ double t226752 = k_88152; (t226752 < (num(n3_88142) - 2.0)); }) && ({ Value t226753 = element(V3_88143, k_88152); less(t226753, v_88151, 0); }))) {
(k_88152 = (k_88152 + 1.0));
}
double a2_88159 = ({ double t226764 = ({ double t226760 = ({ double t226756 = Jmax(num(element(A3_88144, k_88152)), 0.05); Jmin(t226756, (num(({ const Value t226754 = self; ({ const Value t226755[] = {v_88151}; invoke(t226754, NM(14), SITE(144927), t226755, uint32_t(1)); }); })) * top2_88145)); }); (t226760 - (0.00035 * ({ double t226759 = ({ Value t226757 = add(v_88151, wind_88149); (num(t226757) * std::fabs(num(add(v_88151, wind_88149)))); }); (t226759 - ({ Value t226758 = v_88151; (num(t226758) * num(v_88151)); })); }))); }); (t226764 - ({ double t226763 = ({ double t226762 = (0.000105 * Jmax(0.0, (Jmin(200.0, num(({ const Value t226761 = get(get(self, NM(91), SITE(144928)), NM(2515), SITE(144929)); truthy(t226761) ? t226761 : Value(0.0); }))) - 1.0))); (t226762 * num(v_88151)); }); (t226763 * num(v_88151)); })); });
(void)(v_88151 = Value(Jmax(1.0, num(add(v_88151, Value((a2_88159 * 0.02)))))));
(void)(p_88150 = ({ Value t226765 = p_88150; add(t226765, Value((num(v_88151) * 0.02))); }));
}
} }
(void)({ const Value t226766 = out7_88147; ({ const Value t226767[] = {p_88150}; invoke(t226766, NM(5), SITE(144930), t226767, uint32_t(1)); }); });
}
}
return out7_88147;
}
// stands 137250
Value w15639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_88245 = c[0]; Value finish2_88246 = c[1]; Value k_88247 = c[2]; 
const Value t226949 = get(self, NM(956), SITE(145122)); needObject(t226949); Value c2_88248 = get(t226949, NM(99), SITE(145123)); Value box10_88249 = get(t226949, NM(204), SITE(145124)); Value right_88250 = get(t226949, NM(264), SITE(145125)); Value L2_88251 = get(t226949, NM(190), SITE(145126)); Value here3_88252 = get(t226949, NM(91), SITE(145127)); Value s2_88253 = get(t226949, NM(81), SITE(145128)); Value line8_88254 = get(t226949, NM(195), SITE(145129)); Value lit6_88255 = get(t226949, NM(180), SITE(145130)); double m3_88256 = (num(k_88247) * 0.62); double G14_88258 = 34.0; double W6_88259 = 25.0; double hazy2_88260 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_88252, NM(157), SITE(145131)))))); double rows2_88262 = 5.0; double step3_88263 = (0.62 * m3_88256); double n0_88264 = (std::floor(((num(s2_88253) - (num(get(box10_88249, NM(32), SITE(145132))) / m3_88256)) / G14_88258)) - 1.0); double n1_88265 = (std::ceil((num(add(s2_88253, Value((num(get(box10_88249, NM(32), SITE(145133))) / m3_88256)))) / G14_88258)) + 1.0); Value now3_88266 = get(self, NM(94), SITE(145134)); Value wetish_88267 = ({ const Value t226950[] = {get(here3_88252, NM(69), SITE(145135)), Value(0.05), Value(0.25)}; call(G.ease_28, undefined, t226950, uint32_t(3)); }); Value folk3_88268 = Value(array()); Value heads2_88269 = construct(global(NM(369), SITE(145136)), nullptr, uint32_t(0));
{ double n3_88280 = n0_88264;
for (; (n3_88280 <= n1_88265); (n3_88280 = (n3_88280 + 1.0))) {
{
double a2_88281 = ((n3_88280 * G14_88258) + 4.0);
if (((a2_88281 < (-34.0)) || less(Value(a2_88281), add(finish2_88246, Value(60.0)), 1))) {
continue;
}
Value x_88282 = f15640(a2_88281, box10_88249, s2_88253, m3_88256); double w_88283 = (W6_88259 * m3_88256);
if ((less(x_88282, add(right_88250, Value(20.0)), 1) || ({ Value t226952 = add(x_88282, Value(w_88283)); less(t226952, Value((num(get(box10_88249, NM(0), SITE(145137))) - 20.0)), 0); }))) {
continue;
}
(void)({ const Value t226953 = f15641(listed({Value(64.0), Value(68.0), Value(72.0)}), 0.04, L2_88251, lit6_88255, hazy2_88260); set(c2_88248, NM(49), t226953, SITE(145138)); t226953; });
(void)({ const Value t226954 = c2_88248; invoke(t226954, NM(132), SITE(145139), nullptr, uint32_t(0)); });
(void)({ const Value t226955 = c2_88248; ({ const Value t226956[] = {x_88282, y_88245}; invoke(t226955, NM(139), SITE(145140), t226956, uint32_t(2)); }); });
(void)({ const Value t226957 = c2_88248; ({ const Value t226958[] = {x_88282, Value((num(y_88245) - step3_88263))}; invoke(t226957, NM(138), SITE(145141), t226958, uint32_t(2)); }); });
(void)({ const Value t226959 = c2_88248; ({ const Value t226960[] = {add(x_88282, Value(step3_88263)), Value((num(y_88245) - (rows2_88262 * step3_88263)))}; invoke(t226959, NM(138), SITE(145142), t226960, uint32_t(2)); }); });
(void)({ const Value t226961 = c2_88248; ({ const Value t226962[] = {Value((num(add(x_88282, Value(w_88283))) - step3_88263)), Value((num(y_88245) - (rows2_88262 * step3_88263)))}; invoke(t226961, NM(138), SITE(145143), t226962, uint32_t(2)); }); });
(void)({ const Value t226963 = c2_88248; ({ const Value t226964[] = {add(x_88282, Value(w_88283)), Value((num(y_88245) - step3_88263))}; invoke(t226963, NM(138), SITE(145144), t226964, uint32_t(2)); }); });
(void)({ const Value t226965 = c2_88248; ({ const Value t226966[] = {add(x_88282, Value(w_88283)), y_88245}; invoke(t226965, NM(138), SITE(145145), t226966, uint32_t(2)); }); });
(void)({ const Value t226967 = c2_88248; invoke(t226967, NM(134), SITE(145146), nullptr, uint32_t(0)); });
(void)({ const Value t226968 = f15641(listed({Value(120.0), Value(126.0), Value(130.0)}), MISSING, L2_88251, lit6_88255, hazy2_88260); set(c2_88248, NM(131), t226968, SITE(145147)); t226968; });
(void)({ const double t226969 = 0.7; set(c2_88248, NM(135), Value(t226969), SITE(145148)); t226969; });
(void)({ const Value t226970 = c2_88248; invoke(t226970, NM(132), SITE(145149), nullptr, uint32_t(0)); });
{ double r_88284 = 1.0;
for (; (r_88284 <= rows2_88262); (r_88284 = (r_88284 + 1.0))) {
{
(void)({ const Value t226972 = c2_88248; ({ const Value t226973[] = {add(x_88282, Value(((r_88284 * 0.2) * step3_88263))), Value((num(y_88245) - (r_88284 * step3_88263)))}; invoke(t226972, NM(139), SITE(145150), t226973, uint32_t(2)); }); });
(void)({ const Value t226974 = c2_88248; ({ const Value t226975[] = {Value(({ Value t226976 = add(x_88282, Value(w_88283)); (num(t226976) - ((r_88284 * 0.2) * step3_88263)); })), Value((num(y_88245) - (r_88284 * step3_88263)))}; invoke(t226974, NM(138), SITE(145151), t226975, uint32_t(2)); }); });
}
} }
(void)({ const Value t226977 = c2_88248; invoke(t226977, NM(136), SITE(145152), nullptr, uint32_t(0)); });
{ double r_88285 = 0.0;
for (; (r_88285 < rows2_88262); (r_88285 = (r_88285 + 1.0))) {
{ double i_88286 = 0.0;
for (; (i_88286 < 30.0); (i_88286 = (i_88286 + 1.0))) {
{
Value h4_88287 = ({ const Value t226980[] = {Value(n3_88280), Value(r_88285), Value(i_88286)}; call(G.hash_29, undefined, t226980, uint32_t(3)); }); double full_88288 = (1.0 - (0.45 * num(({ const Value t226981[] = {Value((std::fabs((a2_88281 - (num(finish2_88246) * 0.15))) / num(finish2_88246)))}; call(G.clamp_25, undefined, t226981, uint32_t(1)); })))); Value a__88289 = ({ const Value t226982[] = {Value(((num(get(self, NM(2619), SITE(145153))) * full_88288) - num(h4_88287))), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t226982, uint32_t(3)); });
if (less(a__88289, Value(0.02), 2)) {
continue;
}
Value px3_88290 = ({ Value t226985 = add(x_88282, Value((step3_88263 * (0.5 + (0.2 * r_88285))))); add(t226985, Value(((({ double t226984 = (i_88286 + 0.25); (t226984 + (0.5 * num(({ const Value t226983[] = {Value(n3_88280), Value(r_88285), Value(i_88286), Value(1.0)}; call(G.hash_29, undefined, t226983, uint32_t(4)); })))); }) * (w_88283 - (2.0 * step3_88263))) / 30.0))); }); double py2_88291 = (num(y_88245) - ((r_88285 + 1.0) * step3_88263)); Value die2_88292 = ({ const Value t226986[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(2.0)}; call(G.hash_29, undefined, t226986, uint32_t(4)); }); double up6_88293 = (({ double t226990 = (std::fabs(std::sin(({ double t226987 = (num(now3_88266) * (3.0 + (2.0 * num(h4_88287)))); (t226987 + i_88286); }))) * 0.1); (t226990 * num(({ const Value t226988[] = {({ const Value t226989 = get(self, NM(2149), SITE(145154)); truthy(t226989) ? t226989 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t226988, uint32_t(3)); }))); }) * m3_88256);
(void)({ const Value t226991 = folk3_88268; ({ const Value t226992[] = {listed({Value(r_88285), px3_88290, Value((py2_88291 - up6_88293)), a__88289, Value(double(i32(({ Value t226994 = ({ const Value t226993[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(5.0)}; call(G.hash_29, undefined, t226993, uint32_t(4)); }); (num(t226994) * G.FANS_3017); })) | i32(0.0))), die2_88292})}; invoke(t226991, NM(5), SITE(145155), t226992, uint32_t(1)); }); });
double o_88294 = (num(({ const Value t226995[] = {Value(({ double t226997 = (0.6 * num(wetish_88267)); (t226997 - num(({ const Value t226996[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(3.0)}; call(G.hash_29, undefined, t226996, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t226995, uint32_t(3)); })) * num(a__88289));
if ((o_88294 > 0.05)) {
(void)({ Value t227000 = add(TX(13678), f15641(({ Value t226999 = G.BROLLY_4064; element(t226999, double(i32((num(({ const Value t226998[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(4.0)}; call(G.hash_29, undefined, t226998, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), 0.04, L2_88251, lit6_88255, hazy2_88260)); f15642(t227000, listed({px3_88290, Value((py2_88291 - up6_88293)), Value(o_88294)}), heads2_88269); });
}
}
} }
} }
}
} }
double hw_88271 = Jmax(1.4, (0.42 * m3_88256)); double hh_88272 = (1.5 * m3_88256);
if (truthy(lengthOf(folk3_88268, SITE(145156)))) {
{
Value q__88295 = Value(function(w15643, "q_", 1, {}, 2)); Value g_88296 = ({ const Value t227005 = listed({({ const Value t227001 = L2_88251; ({ const Value t227002[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t227001, NM(229), SITE(145157), t227002, uint32_t(1)); }); }), ({ const Value t227003 = L2_88251; ({ const Value t227004[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t227003, NM(229), SITE(145158), t227004, uint32_t(1)); }); }), get(L2_88251, NM(238), SITE(145159))}); ({ const Value t227006[] = {Value(function(w15644, "", 1, {q__88295}, 2))}; invoke(t227005, NM(41), SITE(145160), t227006, uint32_t(1)); }); }); double hz_88297 = (Jround((num(({ const Value t227007[] = {Value((hazy2_88260 + 0.06))}; call(G.clamp_25, undefined, t227007, uint32_t(1)); })) * 20.0)) / 20.0); double li_88298 = (Jround((num(lit6_88255) * 10.0)) / 10.0); double w_88299 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_88256) * num(({ const Value t227008 = get(global(NM(2043), SITE(145161)), NM(1081), SITE(145162)); truthy(t227008) ? t227008 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_88300 = ({ Value t227011 = Value(function(w15645, "", 1, {L2_88251, Value(li_88298), Value(hz_88297)}, 2)); f3748(t227011, ({ const Value t227009 = global(NM(2313), SITE(145163)); ({ const Value t227010[] = {listed({Value(w_88299), g_88296, Value(hz_88297), Value(li_88298)})}; invoke(t227009, NM(2314), SITE(145164), t227010, uint32_t(1)); }); }), w_88299); }); double W1_88301 = (1.1 * m3_88256); double H1_88302 = (2.2 * m3_88256);
(void)({ const Value t227012 = folk3_88268; ({ const Value t227013[] = {Value(function(w15646, "", 2, {}, 2))}; invoke(t227012, NM(21), SITE(145165), t227013, uint32_t(1)); }); });
for (Walk t227014(folk3_88268); t227014.next();) { const Value t227015 = listOf(t227014.now()); Value px3_88308 = element(t227015, 1.0); Value py2_88309 = element(t227015, 2.0); Value a__88310 = element(t227015, 3.0); Value k__88311 = element(t227015, 4.0); Value die2_88312 = element(t227015, 5.0);
(void)({ const Value t227016 = c2_88248; ({ const Value t227017[] = {I2_88300, Value((num(k__88311) * w_88299)), Value(((f3747(now3_88266, die2_88312, ({ const Value t227018 = get(self, NM(2149), SITE(145166)); truthy(t227018) ? t227018 : Value(0.0); })) * 2.0) * w_88299)), Value(w_88299), Value((2.0 * w_88299)), Value((num(px3_88308) - ((W1_88301 / 2.0) * num(a__88310)))), Value(({ Value t227019 = add(py2_88309, Value((0.55 * m3_88256))); (num(t227019) - (H1_88302 * num(a__88310))); })), Value((W1_88301 * num(a__88310))), Value((H1_88302 * num(a__88310)))}; invoke(t227016, NM(152), SITE(145167), t227017, uint32_t(9)); }); });
}
}
}
for (Walk t227020(heads2_88269); t227020.next();) { const Value t227021 = listOf(t227020.now()); Value col_88313 = element(t227021, 0.0); Value l_88314 = element(t227021, 1.0);
if (equal(element(col_88313, 0.0), TX(13678))) {
{
(void)({ const Value t227024 = ({ const Value t227022 = col_88313; ({ const Value t227023[] = {Value(1.0)}; invoke(t227022, NM(187), SITE(145168), t227023, uint32_t(1)); }); }); set(c2_88248, NM(49), t227024, SITE(145169)); t227024; });
(void)({ const Value t227025 = c2_88248; invoke(t227025, NM(132), SITE(145170), nullptr, uint32_t(0)); });
for (Walk t227026(l_88314); t227026.next();) { const Value t227027 = listOf(t227026.now()); Value px3_88315 = element(t227027, 0.0); Value py2_88316 = element(t227027, 1.0); Value o_88317 = element(t227027, 2.0);
{
double q2_88318 = ((hw_88271 * 0.95) * num(o_88317));
(void)({ const Value t227028 = c2_88248; ({ const Value t227029[] = {Value((num(px3_88315) - q2_88318)), Value((num(py2_88316) - (hh_88272 * 1.05)))}; invoke(t227028, NM(139), SITE(145171), t227029, uint32_t(2)); }); });
(void)({ const Value t227030 = c2_88248; ({ const Value t227031[] = {px3_88315, Value((num(py2_88316) - (hh_88272 * 1.9))), add(px3_88315, Value(q2_88318)), Value((num(py2_88316) - (hh_88272 * 1.05)))}; invoke(t227030, NM(322), SITE(145172), t227031, uint32_t(4)); }); });
}
}
(void)({ const Value t227032 = c2_88248; invoke(t227032, NM(134), SITE(145173), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t227034 = ({ const Value t227033[] = {line8_88254, Value((0.75 * (1.0 - hazy2_88260)))}; call(G.css_1312, undefined, t227033, uint32_t(2)); }); set(c2_88248, NM(131), t227034, SITE(145174)); t227034; });
(void)({ const double t227035 = 1.0; set(c2_88248, NM(135), Value(t227035), SITE(145175)); t227035; });
double T4_88273 = Jmin((7.5 * m3_88256), ((num(y_88245) - num(get(box10_88249, NM(33), SITE(145176)))) * 0.82));
(void)({ const Value t227036 = Value(array()); set(self, NM(3525), t227036, SITE(145177)); t227036; });
(void)({ const Value t227037 = c2_88248; invoke(t227037, NM(132), SITE(145178), nullptr, uint32_t(0)); });
{ double n3_88319 = n0_88264;
for (; (n3_88319 <= n1_88265); (n3_88319 = (n3_88319 + 1.0))) {
{
Value x_88320 = f15640(((n3_88319 * G14_88258) + 1.5), box10_88249, s2_88253, m3_88256);
if ((((((n3_88319 * G14_88258) < (-34.0)) || ({ double t227039 = (n3_88319 * G14_88258); less(Value(t227039), add(finish2_88246, Value(170.0)), 1); })) || less(x_88320, Value((num(get(box10_88249, NM(0), SITE(145179))) - 40.0)), 0)) || less(x_88320, add(right_88250, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t227040 = c2_88248; ({ const Value t227041[] = {x_88320, y_88245}; invoke(t227040, NM(139), SITE(145180), t227041, uint32_t(2)); }); });
(void)({ const Value t227042 = c2_88248; ({ const Value t227043[] = {x_88320, Value((num(y_88245) - T4_88273))}; invoke(t227042, NM(138), SITE(145181), t227043, uint32_t(2)); }); });
(void)({ const Value t227044 = c2_88248; ({ const Value t227045[] = {Value((num(x_88320) - 4.0)), Value((num(y_88245) - T4_88273))}; invoke(t227044, NM(139), SITE(145182), t227045, uint32_t(2)); }); });
(void)({ const Value t227046 = c2_88248; ({ const Value t227047[] = {add(x_88320, Value(4.0)), Value((num(y_88245) - T4_88273))}; invoke(t227046, NM(138), SITE(145183), t227047, uint32_t(2)); }); });
(void)({ const Value t227048 = get(self, NM(3525), SITE(145184)); ({ const Value t227049[] = {listed({x_88320, Value((num(y_88245) - T4_88273))})}; invoke(t227048, NM(5), SITE(145185), t227049, uint32_t(1)); }); });
}
} }
(void)({ const Value t227050 = c2_88248; invoke(t227050, NM(136), SITE(145186), nullptr, uint32_t(0)); });
(void)({ const Value t227051 = f15641(listed({Value(104.0), Value(108.0), Value(112.0)}), MISSING, L2_88251, lit6_88255, hazy2_88260); set(c2_88248, NM(49), t227051, SITE(145187)); t227051; });
(void)({ const Value t227052 = c2_88248; ({ const Value t227053[] = {get(box10_88249, NM(0), SITE(145188)), Value((num(y_88245) - (0.5 * m3_88256))), get(box10_88249, NM(32), SITE(145189)), Value((0.5 * m3_88256))}; invoke(t227052, NM(235), SITE(145190), t227053, uint32_t(4)); }); });
(void)({ const Value t227055 = ({ const Value t227054[] = {get(get(self, NM(956), SITE(145191)), NM(162), SITE(145192)), Value(0.3)}; call(G.css_1312, undefined, t227054, uint32_t(2)); }); set(c2_88248, NM(49), t227055, SITE(145193)); t227055; });
(void)({ const Value t227056 = c2_88248; ({ const Value t227057[] = {get(box10_88249, NM(0), SITE(145194)), Value((num(y_88245) - (0.5 * m3_88256))), get(box10_88249, NM(32), SITE(145195)), Value(1.0)}; invoke(t227056, NM(235), SITE(145196), t227057, uint32_t(4)); }); });
return undefined;
}
// function 137411
Value w15660(const Call& c) { (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88384 = c[0]; 
return Value(less(get(q2_88384, NM(81), SITE(145447)), s2_88358, 2));
}
// put5 138504
Value f15759(double y2_88783, Value L2_88784, Value x_88694, double W0_88781, Value l0_88780, double H5_88705) { 

while ((less(lengthOf(L2_88784, SITE(147143)), Value(2.0), 1) && less(f15760(L2_88784, x_88694), Value(W0_88781), 1))) {
(void)({ const Value t228656 = L2_88784; ({ const Value t228657[] = {(less(({ const Value t228660 = L2_88784; ({ const Value t228661[] = {Value(function(w15762, "", 1, {}, 2))}; invoke(t228660, NM(475), SITE(147145), t228661, uint32_t(1)); }); }), Value(0.0), 0) ? Value(1.0) : ({ const Value t228658 = L2_88784; ({ const Value t228659[] = {Value(function(w15763, "", 1, {}, 2))}; invoke(t228658, NM(475), SITE(147144), t228659, uint32_t(1)); }); })), Value(1.0)}; invoke(t228656, NM(284), SITE(147146), t228657, uint32_t(2)); }); });
}
Value W6_88786 = ({ const Value t228662 = L2_88784; ({ const Value t228663[] = {Value(function(w15764, "", 1, {x_88694}, 2))}; invoke(t228662, NM(41), SITE(147147), t228663, uint32_t(1)); }); }); double gap3_88787 = ({ double t228666 = (W0_88781 - num(({ const Value t228664 = W6_88786; ({ const Value t228665[] = {Value(function(w15765, "", 2, {}, 2)), Value(0.0)}; invoke(t228664, NM(473), SITE(147148), t228665, uint32_t(2)); }); }))); (t228666 / (num(lengthOf(L2_88784, SITE(147149))) - 1.0)); });
Box* X_88788 = box(l0_88780);
(void)({ const Value t228667 = L2_88784; ({ const Value t228668[] = {Value(function(w15766, "", 2, {Value(y2_88783), Value(H5_88705), x_88694, Value(reinterpret_cast<uint64_t>(X_88788), 0), W6_88786, Value(gap3_88787)}, 2))}; invoke(t228667, NM(12), SITE(147150), t228668, uint32_t(1)); }); });
return undefined;
}
// grown 139664
Value w15850(const Call& c) { (void)c;     Value x_88989 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t229214 = get(x_88989, NM(192), SITE(147607)); !t229214.none() ? t229214 : Value(1.0); })))));
}
// builtHorn 139976
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value i_89118 = c[0]; 
return made(SHAPE(626), {(truthy(({ Value t229437; t229437 = ({ const Value t229438 = element(G.BUILT_4236, i_89118); if (t229438.none()) goto L229436; get(t229438, NM(86), SITE(147783)); }); L229436: t229437; })) ? ({ const Value t229435 = ({ Value t229432; t229432 = ({ const Value t229434 = ({ const Value t229433[] = {get(element(G.BUILT_4236, i_89118), NM(86), SITE(147781))}; call(G.hornAt_4238, undefined, t229433, uint32_t(1)); }); if (t229434.none()) goto L229431; get(t229434, NM(18), SITE(147782)); }); L229431: t229432; }); truthy(t229435) ? t229435 : TX(13803); }) : (truthy(element(G.BUILT_4236, i_89118)) ? TX(189) : TX(13803))), ({ const Value t229442 = ({ Value t229440; t229440 = ({ const Value t229441 = element(G.BUILT_4236, i_89118); if (t229441.none()) goto L229439; get(t229441, NM(60), SITE(147784)); }); L229439: t229440; }); truthy(t229442) ? t229442 : TX(13804); })});
}
// text 140379
Value w15975(const Call& c) { (void)c;      
return TX(13833);
}
// title 140395
Value w16022(const Call& c) { (void)c;      
return TX(13864);
}
// gear 140812
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89379 = c[0]; Value k_89380 = c[1]; Value id_89381 = c[2]; 
(void)({ const Value t230199[] = {s2_89379}; call(G.free2_4290, undefined, t230199, uint32_t(1)); });
Value g_89382 = element(G.GEAR_4227, k_89380);
(void)({ const Value t230200[] = {s2_89379, get(g_89382, NM(452), SITE(148357))}; call(G.cash_4292, undefined, t230200, uint32_t(2)); });
if (equal(get(g_89382, NM(877), SITE(148358)), TX(2701))) {
{
(void)({ const Value t230201[] = {Value(!truthy(element(get(s2_89379, NM(57), SITE(148359)), k_89380))), TX(13946)}; call(G.need2_4289, undefined, t230201, uint32_t(2)); });
if (truthy(get(g_89382, NM(1849), SITE(148360)))) {
(void)({ const Value t230202[] = {s2_89379, get(g_89382, NM(1849), SITE(148361))}; call(G.evening_4291, undefined, t230202, uint32_t(2)); });
}
(void)({ const bool t230203 = true; put(get(s2_89379, NM(57), SITE(148362)), k_89380, Value(t230203)); t230203; });
}
} else {
{
Value c2_89383 = ({ const Value t230204[] = {s2_89379, id_89381}; call(G.own7_4226, undefined, t230204, uint32_t(2)); });
(void)({ const Value t230205[] = {({ const Value t230206 = c2_89383; !truthy(t230206) ? t230206 : Value(!truthy(element(get(c2_89383, NM(1915), SITE(148363)), k_89380))); }), TX(13947)}; call(G.need2_4289, undefined, t230205, uint32_t(2)); });
(void)({ const double t230207 = 1.0; put(get(c2_89383, NM(1915), SITE(148364)), k_89380, Value(t230207)); t230207; });
}
}
(void)f4379(s2_89379, Value((-num(get(g_89382, NM(452), SITE(148365))))), TX(13948));
if (equal(k_89380, TX(2800))) {
(void)({ const Value t230208[] = {s2_89379, TX(13949), TX(2606)}; call(G.note_4199, undefined, t230208, uint32_t(3)); });
}
return undefined;
}
// function 142322
Value w16194(const Call& c) { (void)c;     Value __89639 = c[0]; Value k_89640 = c[1]; 
return add(TX(3365), k_89640);
}
// function 142420
Value w16254(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value k2_89775 = c[0]; 
return element(get(s2_89764, NM(57), SITE(149918)), k2_89775);
}
// function 142427
Value w16260(const Call& c) { (void)c;     Value x_89781 = c[0]; 
return get(x_89781, NM(154), SITE(149930));
}
// function 142473
Value w16296(const Call& c) { (void)c;   const Value id_89839 = c.fn->held_()[0];  Value x_89844 = c[0]; 
return Value(({ Value t232077 = get(x_89844, NM(1), SITE(150165)); equal(t232077, Value(num(id_89839))); }));
}
// mixc9 143003
Value w16388(const Call& c) { (void)c;     Value a2_90041 = c[0]; Value b_90042 = c[1]; Value u_90043 = c[2]; 
return ({ const Value t232678 = a2_90041; ({ const Value t232679[] = {Value(function(w16389, "", 2, {b_90042, u_90043}, 2))}; invoke(t232678, NM(41), SITE(150971), t232679, uint32_t(1)); }); });
}
// sparks2 143726
Value w16461(const Call& c) { (void)c;     Value x_90244 = c[0]; Value X_90245 = c[1]; Value Y_90246 = c[2]; Value k_90247 = c[3]; Value t_90248 = c[4]; Value n3_90249 = c[5]; Value t233216 = c[6]; if (t233216.undef()) t233216 = Value(0.9); Value reach5_90250 = t233216; 
(void)({ const Value t233217 = TX(70); set(x_90244, NM(130), t233217, SITE(151478)); t233217; });
{ double i_90251 = 0.0;
for (; less(Value(i_90251), n3_90249, 0); (i_90251 = (i_90251 + 1.0))) {
{
const Value t233219 = listOf(f46(t_90248, Value(2.3), Value(i_90251), Value(5.0))); Value u_90252 = element(t233219, 0.0); Value r_90253 = element(t233219, 1.0); double vx_90254 = (((num(({ const Value t233220[] = {Value(1.0)}; call(r_90253, undefined, t233220, uint32_t(1)); })) - 0.5) * 2.4) * num(reach5_90250)); double vy_90255 = (num(({ const Value t233221[] = {Value(2.0)}; call(r_90253, undefined, t233221, uint32_t(1)); })) * 1.6); double a2_90256 = (vx_90254 * num(u_90252)); double b_90257 = ({ double t233222 = (vy_90255 * num(u_90252)); (t233222 - ((2.6 * num(u_90252)) * num(u_90252))); }); double d_90258 = 0.03;
(void)({ const Value t233223 = glue({TX(1465), Value(double(i32((200.0 - (90.0 * num(u_90252)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_90252)))) | i32(0.0))), TX(25), Value((1.0 - num(u_90252))), TX(74)}); set(x_90244, NM(131), t233223, SITE(151479)); t233223; });
(void)({ const double t233224 = Jmax(1.0, (0.014 * num(k_90247))); set(x_90244, NM(135), Value(t233224), SITE(151480)); t233224; });
(void)({ const Value t233225 = x_90244; invoke(t233225, NM(132), SITE(151481), nullptr, uint32_t(0)); });
(void)({ const Value t233226 = x_90244; ({ const Value t233227[] = {add(X_90245, Value((a2_90256 * num(k_90247)))), Value((num(Y_90246) - (b_90257 * num(k_90247))))}; invoke(t233226, NM(139), SITE(151482), t233227, uint32_t(2)); }); });
(void)({ const Value t233228 = x_90244; ({ const Value t233229[] = {add(X_90245, Value(((a2_90256 + (vx_90254 * d_90258)) * num(k_90247)))), Value((num(Y_90246) - ((b_90257 + ((vy_90255 - (5.2 * num(u_90252))) * d_90258)) * num(k_90247))))}; invoke(t233228, NM(138), SITE(151483), t233229, uint32_t(2)); }); });
(void)({ const Value t233230 = x_90244; invoke(t233230, NM(136), SITE(151484), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// reach4 144077
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90368 = c[0]; Value X_90369 = c[1]; Value Y_90370 = c[2]; Value both_90371 = c[3]; 
Value d_90372 = ({ const Value t233446 = get(m3_90368, NM(85), SITE(151735)); truthy(t233446) ? t233446 : Value(1.0); }); Value q2_90373 = listed({Value((num(Y_90370) - G.LIE_4413)), ({ const Value t233447[] = {Value(((num(d_90372) * (num(get(m3_90368, NM(0), SITE(151736))) - num(X_90369))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp33_4409, undefined, t233447, uint32_t(3)); })});
double n3_90374 = num(({ const Value t233448 = global(NM(39), SITE(151737)); ({ Arr* t233449 = array(1); spread(t233449, q2_90373); const Value t233449r = invoke(t233448, NM(1650), SITE(151738), t233449->a, uint32_t(t233449->n)); keep(t233449); t233449r; }); })); double f3_90375 = ((n3_90374 > 0.53) ? (0.53 / n3_90374) : 1.0);
(void)({ const Value t233451 = ({ Obj* t233450 = object(3); copyInto(t233450, get(m3_90368, NM(601), SITE(151739))); t233450->put(NM(65), listed({Value((num(element(q2_90373, 0.0)) * f3_90375)), Value((num(element(q2_90373, 1.0)) * f3_90375))})); copyInto(t233450, (truthy(both_90371) ? made(SHAPE(757), {listed({Value((num(element(q2_90373, 0.0)) * f3_90375)), Value(((num(element(q2_90373, 1.0)) * f3_90375) - 0.16))})}) : Value(0.0))); Value{t233450}; }); set(m3_90368, NM(601), t233451, SITE(151740)); t233451; });
return m3_90368;
}
// weeks 144939
Value w16638(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90648 = c[0]; Value s2_90649 = c[1]; Value L2_90650 = c[2]; 
return made(SHAPE(2337), {Value((1.0 + Jmod(num(s2_90649), 5.0))), Value(Jmod(num(s2_90649), num(lengthOf(G.SAID_4455, SITE(152198))))), Value(Jmod(((num(s2_90649) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_90649), 20.0))), Value((1.0 + Jmod(num(s2_90649), 14.0))), ({ Value t234154 = listed({TX(26), TX(14706), TX(4021), TX(14707), TX(14708), TX(26)}); element(t234154, Jmod(num(s2_90649), 6.0)); })});
}
// slung 145046
Value w16649(const Call& c) { (void)c;     Value G14_90683 = c[0]; Value i_90684 = c[1]; Value y_90685 = c[2]; Value x_90686 = c[3]; Value H5_90687 = c[4]; Value t_90688 = c[5]; Value pull2_90689 = c[6]; Value t234235 = c[7]; if (t234235.undef()) t234235 = Value(object()); Value s2_90690 = t234235; Value t234236 = c[8]; if (t234236.undef()) t234236 = Value(1.0); Value d_90691 = t234236; 
return Value(function(w16650, "", 1, {y_90685, H5_90687, i_90684, G14_90683, x_90686, t_90688, pull2_90689, d_90691, s2_90690}, 2));
}
// handchain 145055
Value w16656(const Call& c) { (void)c;     Value x_90704 = c[0]; Value a2_90705 = c[1]; Value t_90706 = c[2]; 
return Value(function(w16657, "", 1, {t_90706, x_90704, a2_90705}, 2));
}
// rest 145278
Value w16731(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4552;
}
// hex11 145312
Value w16756(const Call& c) { (void)c;     Value h4_90818 = c[0]; 
return ({ const Value t234607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t234608[] = {Value(function(w16757, "", 1, {h4_90818}, 2))}; invoke(t234607, NM(41), SITE(152534), t234608, uint32_t(1)); }); });
}
// fits2 145832
Value w16796(const Call& c) { (void)c;     Value G14_90932 = c[0]; 
return Value(!equal(get(G14_90932, NM(9), SITE(152797)), TX(1268)));
}
// function 146693
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91176 = c[0]; 
const Value t235652 = c2_91176; needObject(t235652); Value P14_91177 = get(t235652, NM(601), SITE(153329)); Value w_91178 = ({ const Value t235653[] = {TX(2701), get(P14_91177, NM(420), SITE(153330)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235653, uint32_t(3)); }); double x_91179 = (num(get(get(get(P14_91177, NM(6), SITE(153331)), NM(3680), SITE(153332)), NM(0), SITE(153333))) - 0.22);
(void)({ const Value t235656 = ({ const Value t235654 = w_91178; ({ const Value t235655[] = {Value(x_91179), Value(1.1)}; invoke(t235654, NM(886), SITE(153334), t235655, uint32_t(2)); }); }); ({ const Value t235657[] = {Value(1.0)}; invoke(t235656, NM(613), SITE(153335), t235657, uint32_t(1)); }); });
Value t0_91180 = get(w_91178, NM(93), SITE(153336));
(void)({ const Value t235666 = ({ const Value t235664 = ({ const Value t235662 = ({ const Value t235660 = ({ const Value t235658 = w_91178; ({ const Value t235659[] = {TX(166), Value(3.6)}; invoke(t235658, NM(890), SITE(153337), t235659, uint32_t(2)); }); }); ({ const Value t235661[] = {TX(743), Value(1.2)}; invoke(t235660, NM(890), SITE(153338), t235661, uint32_t(2)); }); }); ({ const Value t235663[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(14792)})}; invoke(t235662, NM(890), SITE(153339), t235663, uint32_t(3)); }); }); ({ const Value t235665[] = {get(P14_91177, NM(420), SITE(153340)), Value(1.1)}; invoke(t235664, NM(886), SITE(153341), t235665, uint32_t(2)); }); }); invoke(t235666, NM(82), SITE(153342), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91178, NM(93), SITE(153343)), Value(array()), listed({listed({add(t0_91180, Value(0.2)), TX(912), Value(2.0), Value(0.9)}), listed({add(t0_91180, Value(3.5)), TX(14718), Value(2.0), Value(0.9)})}), Value(function(w16893, "at", 1, {w_91178, t0_91180}, 2))});
}
// function 147003
Value w16951(const Call& c) { (void)c;   const bool truck3_91288 = truthy(c.fn->held_()[0]); const Value shop2_91276 = c.fn->held_()[1];  Value p2_91315 = c[0]; 
(void)({ const Value t236108 = p2_91315; ({ const Value t236109[] = {Value(1.18), Value(0.0), Value(function(w16952, "", 1, {Value(truck3_91288), shop2_91276}, 2))}; invoke(t236108, NM(404), SITE(153598), t236109, uint32_t(3)); }); });
if (equal(get(get(shop2_91276, NM(524), SITE(153599)), NM(1818), SITE(153600)), TX(4092))) {
{
(void)({ const Value t236110 = p2_91315; ({ const Value t236111[] = {Value((-2.05)), Value(0.0), Value(function(w16955, "", 1, {}, 2))}; invoke(t236110, NM(404), SITE(153601), t236111, uint32_t(3)); }); });
(void)({ const Value t236112 = p2_91315; ({ const Value t236113[] = {Value((-1.62)), Value(0.0), Value(function(w16956, "", 1, {}, 2))}; invoke(t236112, NM(404), SITE(153602), t236113, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_91276, NM(524), SITE(153603)), NM(1818), SITE(153604)), TX(4106))) {
(void)({ const Value t236114 = p2_91315; ({ const Value t236115[] = {Value((-1.95)), Value(0.0), Value(function(w16957, "", 1, {}, 2))}; invoke(t236114, NM(404), SITE(153605), t236115, uint32_t(3)); }); });
} else {
if (!truck3_91288) {
(void)({ const Value t236116 = p2_91315; ({ const Value t236117[] = {Value((-1.95)), Value(0.0), Value(function(w16958, "", 1, {}, 2))}; invoke(t236116, NM(404), SITE(153606), t236117, uint32_t(3)); }); });
}
}
}
return undefined;
}
// still 147192
Value w16984(const Call& c) { Globals& G = *now_; (void)c;     Value x_91402 = c[0]; Value V3_91403 = c[1]; Value P14_91404 = c[2]; Value s2_91405 = c[3]; 
const Value t236354 = V3_91403; needObject(t236354); Value k_91406 = get(t236354, NM(107), SITE(153766)); Value X_91407 = get(t236354, NM(76), SITE(153767)); Value g_91408 = get(t236354, NM(33), SITE(153768)); Value w_91409 = get(t236354, NM(32), SITE(153769)); Value h4_91410 = get(t236354, NM(155), SITE(153770)); Value B8_91411 = get(V3_91403, NM(799), SITE(153771)); Value R3_91412 = ({ const Value t236355[] = {Value(41.0)}; call(G.rng6_4566, undefined, t236355, uint32_t(1)); }); Value p_91413 = ({ const Value t236356[] = {x_91402, k_91406}; construct(G.Pen4_3708, t236356, uint32_t(2)); }); double L2_91414 = (num(w_91409) / num(k_91406));
Value G14_91415 = ({ const Value t236357 = x_91402; ({ const Value t236358[] = {Value(0.0), Value(0.0), Value(0.0), B8_91411}; invoke(t236357, NM(225), SITE(153772), t236358, uint32_t(4)); }); });
(void)({ const Value t236359 = G14_91415; ({ const Value t236360[] = {Value(0.0), TX(14970)}; invoke(t236359, NM(226), SITE(153773), t236360, uint32_t(2)); }); });
(void)({ const Value t236361 = G14_91415; ({ const Value t236362[] = {Value(1.0), TX(14971)}; invoke(t236361, NM(226), SITE(153774), t236362, uint32_t(2)); }); });
(void)({ const Value t236363 = G14_91415; set(x_91402, NM(49), t236363, SITE(153775)); t236363; });
(void)({ const Value t236364 = x_91402; ({ const Value t236365[] = {Value(0.0), Value(0.0), w_91409, B8_91411}; invoke(t236364, NM(235), SITE(153776), t236365, uint32_t(4)); }); });
{ double n3_91416 = 0.0;
for (; (n3_91416 < 60.0); (n3_91416 = (n3_91416 + 1.0))) {
{
(void)({ const Value t236367 = glue({TX(3481), Value((0.7 * num(call(R3_91412, undefined, nullptr, uint32_t(0))))), TX(74)}); set(x_91402, NM(49), t236367, SITE(153777)); t236367; });
(void)({ const Value t236368 = x_91402; ({ const Value t236369[] = {Value((num(call(R3_91412, undefined, nullptr, uint32_t(0))) * num(w_91409))), Value(((num(call(R3_91412, undefined, nullptr, uint32_t(0))) * num(B8_91411)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t236368, NM(235), SITE(153778), t236369, uint32_t(4)); }); });
}
} }
(void)({ const Value t236370 = p_91413; ({ const Value t236371[] = {({ const Value t236372[] = {add(get(P14_91404, NM(99), SITE(153779)), Value(2.6))}; call(X_91407, undefined, t236372, uint32_t(1)); }), Value(Jmax(26.0, (num(B8_91411) - (3.6 * num(k_91406))))), Value(function(w16985, "", 1, {}, 2))}; invoke(t236370, NM(6), SITE(153780), t236371, uint32_t(3)); }); });
(void)({ const Value t236373 = p_91413; ({ const Value t236374[] = {Value(0.0), B8_91411, Value(function(w16986, "", 1, {Value(L2_91414), R3_91412}, 2))}; invoke(t236373, NM(6), SITE(153781), t236374, uint32_t(3)); }); });
(void)(G14_91415 = ({ const Value t236375 = x_91402; ({ const Value t236376[] = {Value(0.0), B8_91411, Value(0.0), h4_91410}; invoke(t236375, NM(225), SITE(153782), t236376, uint32_t(4)); }); }));
(void)({ const Value t236377 = G14_91415; ({ const Value t236378[] = {Value(0.0), TX(14972)}; invoke(t236377, NM(226), SITE(153783), t236378, uint32_t(2)); }); });
(void)({ const Value t236379 = G14_91415; ({ const Value t236380[] = {Value(1.0), TX(4149)}; invoke(t236379, NM(226), SITE(153784), t236380, uint32_t(2)); }); });
(void)({ const Value t236381 = G14_91415; set(x_91402, NM(49), t236381, SITE(153785)); t236381; });
(void)({ const Value t236382 = x_91402; ({ const Value t236383[] = {Value(0.0), B8_91411, w_91409, Value((num(h4_91410) - num(B8_91411)))}; invoke(t236382, NM(235), SITE(153786), t236383, uint32_t(4)); }); });
{ double n3_91423 = 0.0;
for (; (n3_91423 < (L2_91414 * 30.0)); (n3_91423 = (n3_91423 + 1.0))) {
{
double a2_91424 = (num(call(R3_91412, undefined, nullptr, uint32_t(0))) * num(w_91409)); Value b_91425 = add(B8_91411, Value(({ Value t236385 = call(R3_91412, undefined, nullptr, uint32_t(0)); (num(t236385) * (num(h4_91410) - num(B8_91411))); })));
(void)({ const Value t236386 = (less(call(R3_91412, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4150) : TX(14973)); set(x_91402, NM(131), t236386, SITE(153787)); t236386; });
(void)({ const double t236387 = 1.2; set(x_91402, NM(135), Value(t236387), SITE(153788)); t236387; });
(void)({ const Value t236388 = x_91402; invoke(t236388, NM(132), SITE(153789), nullptr, uint32_t(0)); });
(void)({ const Value t236389 = x_91402; ({ const Value t236390[] = {Value(a2_91424), b_91425}; invoke(t236389, NM(139), SITE(153790), t236390, uint32_t(2)); }); });
(void)({ const Value t236391 = x_91402; ({ const Value t236392[] = {Value((a2_91424 + ((num(call(R3_91412, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_91425) - (0.12 * num(k_91406))))}; invoke(t236391, NM(138), SITE(153791), t236392, uint32_t(2)); }); });
(void)({ const Value t236393 = x_91402; invoke(t236393, NM(136), SITE(153792), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// view 147329
Value w17012(const Call& c) { Globals& G = *now_; (void)c;   const double a2_91503 = num(c.fn->held_()[0]);  Value t_91509 = c[0]; 
return listed({Value((a2_91503 + 0.9)), Value(1.15), ({ const Value t236626[] = {Value(1.35), Value(1.6), ({ const Value t236627[] = {t_91509, Value(0.0), Value(5.0)}; call(G.S19_4564, undefined, t236627, uint32_t(3)); })}; call(G.mix24_4559, undefined, t236626, uint32_t(3)); })});
}
// play 147338
Value w17024(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91525 = c[0]; 
return ({ const Value t236661 = (equal(get(d_91523, NM(107), SITE(153932)), TX(4092)) ? G.smells_6075 : (equal(get(d_91523, NM(107), SITE(153931)), TX(4106)) ? G.loses_6077 : G.stops_6072)); ({ const Value t236662[] = {c2_91525, d_91523}; call(t236661, undefined, t236662, uint32_t(2)); }); });
}
// function 147531
Value w17048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91572 = c[0]; 
(void)({ const Value t236757 = p2_91572; ({ const Value t236758[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15010), G.INK14_4563, Value(0.08)}; invoke(t236757, NM(97), SITE(153989), t236758, uint32_t(7)); }); });
{ double a2_91573 = (-0.76);
for (; (a2_91573 < 0.8); (void)(a2_91573 = (a2_91573 + 0.09))) {
(void)({ const Value t236760 = p2_91572; ({ const Value t236761[] = {listed({listed({Value(a2_91573), Value((-0.38))}), listed({Value(a2_91573), Value(0.32)})}), TX(15011), Value(0.02)}; invoke(t236760, NM(156), SITE(153990), t236761, uint32_t(3)); }); });
} }
(void)({ const Value t236762 = p2_91572; ({ const Value t236763[] = {Value((-0.02)), Value((-0.02)), Value(function(w17049, "", 1, {}, 2)), Value(0.06)}; invoke(t236762, NM(404), SITE(153991), t236763, uint32_t(4)); }); });
(void)({ const Value t236764 = p2_91572; ({ const Value t236765[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4155), G.INK14_4563, Value(0.02)}; invoke(t236764, NM(97), SITE(153992), t236765, uint32_t(7)); }); });
return undefined;
}
// stream4 148406
Value w17076(const Call& c) { (void)c;     Value x_91671 = c[0]; Value X_91672 = c[1]; Value Y_91673 = c[2]; Value k_91674 = c[3]; Value t_91675 = c[4]; Value high4_91676 = c[5]; 
(void)({ const Value t236891 = TX(70); set(x_91671, NM(130), t236891, SITE(154080)); t236891; });
{ double i_91677 = 0.0;
for (; (i_91677 < 26.0); (i_91677 = (i_91677 + 1.0))) {
{
const Value t236893 = listOf(f46(t_91675, Value(5.0), Value(i_91677), Value(7.0))); Value u_91678 = element(t236893, 0.0); Value r_91679 = element(t236893, 1.0); double v_91680 = (1.1 + (1.5 * num(({ const Value t236894[] = {Value(1.0)}; call(r_91679, undefined, t236894, uint32_t(1)); })))); double h4_91681 = (0.1 + (0.5 * num(({ const Value t236895[] = {Value(2.0)}; call(r_91679, undefined, t236895, uint32_t(1)); })))); double a2_91682 = ((v_91680 * num(u_91678)) * 0.75); double b_91683 = ({ double t236896 = ((h4_91681 * num(u_91678)) * 0.6); (t236896 - (((1.1 * num(u_91678)) * num(u_91678)) * 0.5)); });
if ((b_91683 < (-num(high4_91676)))) {
continue;
}
(void)({ const Value t236897 = glue({TX(1465), Value(double(i32((225.0 - (95.0 * num(u_91678)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_91678)))) | i32(0.0))), TX(25), Value((1.0 - num(u_91678))), TX(74)}); set(x_91671, NM(131), t236897, SITE(154081)); t236897; });
(void)({ const double t236898 = Jmax(1.0, (0.009 * num(k_91674))); set(x_91671, NM(135), Value(t236898), SITE(154082)); t236898; });
(void)({ const Value t236899 = x_91671; invoke(t236899, NM(132), SITE(154083), nullptr, uint32_t(0)); });
(void)({ const Value t236900 = x_91671; ({ const Value t236901[] = {add(X_91672, Value((a2_91682 * num(k_91674)))), Value((num(Y_91673) - (b_91683 * num(k_91674))))}; invoke(t236900, NM(139), SITE(154084), t236901, uint32_t(2)); }); });
(void)({ const Value t236902 = x_91671; ({ const Value t236903[] = {add(X_91672, Value(((a2_91682 + (0.09 * v_91680)) * num(k_91674)))), Value((num(Y_91673) - ((b_91683 + ((h4_91681 - (1.8 * num(u_91678))) * 0.05)) * num(k_91674))))}; invoke(t236902, NM(138), SITE(154085), t236903, uint32_t(2)); }); });
(void)({ const Value t236904 = x_91671; invoke(t236904, NM(136), SITE(154086), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// gearbox 148492
Value w17089(const Call& c) { (void)c;     Value c2_91709 = c[0]; 
return f5179(c2_91709, TX(2547));
}
// about 148790
Value w17095(const Call& c) { Globals& G = *now_; (void)c;     Value who4_91716 = c[0]; Value when_91717 = c[1]; 
return ({ const Value t236942 = ({ const Value t236940 = G.LINES6_4642; ({ const Value t236941[] = {Value(function(w17096, "", 1, {who4_91716, when_91717}, 2))}; invoke(t236940, NM(4), SITE(154109), t236941, uint32_t(1)); }); }); ({ const Value t236943[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t236942, NM(41), SITE(154110), t236943, uint32_t(1)); }); });
}
// at 149152
Value w17199(const Call& c) { (void)c;   const Value w_92005 = c.fn->held_()[0];  Value t_92006 = c[0]; 
return made(SHAPE(2345), {({ const Value t237661 = w_92005; ({ const Value t237662[] = {t_92006}; invoke(t237661, NM(6), SITE(154687), t237662, uint32_t(1)); }); })});
}
// seeded 149213
Value w17231(const Call& c) { (void)c;     Value n3_92051 = c[0]; 
Box* s2_92052 = box(Value(({ const double t237723 = Jmod(((num(n3_92051) * 48271.0) + 11.0), 2147483647.0); truthy(t237723) ? t237723 : 1.0; })));
{ double i_92053 = 0.0;
for (; (i_92053 < 5.0); (i_92053 = (i_92053 + 1.0))) {
(void)(s2_92052->v = Value(Jmod((num(s2_92052->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17232, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92052), 0)}, 2));
}
// play 149756
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92224 = c[0]; Value t238272 = c[1]; if (t238272.undef()) t238272 = Value(0.0); Value dB_92225 = t238272; Value t238273 = c[2]; if (t238273.undef()) t238273 = Value(0.5); Value at11_92226 = t238273; Value t238274 = c[3]; if (t238274.undef()) t238274 = Value(function(w17292, "due2", 0, {}, 2)); Value due2_92227 = t238274; Value t238275 = c[4]; if (t238275.undef()) t238275 = null; Value end_92228 = t238275; Value t238276 = c[5]; if (t238276.undef()) t238276 = Value(object()); Value o_92229 = t238276; 
Value c2_92230 = get(self, NM(3375), SITE(155213));
if ((!truthy(c2_92230) || !truthy(get(self, NM(590), SITE(155214))))) {
return null;
}
Value mine4_92231 = ({ const Value t238277[] = {({ const Value t238278 = get(self, NM(3699), SITE(155215)); truthy(t238278) ? t238278 : Value(object()); }), k_92224}; call(G.takes_4685, undefined, t238277, uint32_t(2)); }); Value all6_92232 = ({ const Value t238281 = (truthy(lengthOf(mine4_92231, SITE(155218))) ? mine4_92231 : ({ const Value t238279[] = {({ const Value t238280 = get(get(self, NM(92), SITE(155216)), NM(3327), SITE(155217)); truthy(t238280) ? t238280 : Value(object()); }), k_92224}; call(G.takes_4685, undefined, t238279, uint32_t(2)); })); ({ const Value t238282[] = {Value(function(w17293, "", 1, {self}, 2))}; invoke(t238281, NM(4), SITE(155219), t238282, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_92232, SITE(155220)))) {
return null;
}
Value n3_92233 = element(all6_92232, double(i32(({ Value t238284 = ({ const Value t238283 = self; invoke(t238283, NM(1274), SITE(155221), nullptr, uint32_t(0)); }); (num(t238284) * num(lengthOf(all6_92232, SITE(155222)))); })) | i32(0.0)));
if ((less(lengthOf(all6_92232, SITE(155223)), Value(1.0), 1) && ({ Value t238285 = n3_92233; equal(t238285, element(get(self, NM(1276), SITE(155224)), k_92224)); }))) {
(void)(n3_92233 = element(all6_92232, ({ Value t238288 = add(({ const Value t238286 = all6_92232; ({ const Value t238287[] = {n3_92233}; invoke(t238286, NM(328), SITE(155225), t238287, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t238288), num(lengthOf(all6_92232, SITE(155226)))); })));
}
(void)({ Value t238290 = get(self, NM(1276), SITE(155227)); ({ const Value t238289 = n3_92233; put(t238290, k_92224, t238289); t238289; }); });
Value q2_92234 = ({ const Value t238291 = self; ({ const Value t238292[] = {n3_92233}; invoke(t238291, NM(3703), SITE(155228), t238292, uint32_t(1)); }); }); Value v_92235 = made(SHAPE(2415), {k_92224, n3_92233, q2_92234, due2_92227, end_92228, o_92229, ({ const Value t238293[] = {add(Value(({ Value t238295 = ({ const Value t238294 = element(G.LEVEL8_4680, k_92224); !t238294.none() ? t238294 : Value((-34.0)); }); (num(t238295) - num(get(q2_92234, NM(156), SITE(155229)))); })), dB_92225)}; call(G.db4_4675, undefined, t238293, uint32_t(1)); }), ({ const Value t238296[] = {Value(((num(at11_92226) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4676, undefined, t238296, uint32_t(3)); }), ({ const Value t238297 = element(G.SOFT6_4684, k_92224); truthy(t238297) ? t238297 : Value(0.03); })});
(void)({ const Value t238298 = self; ({ const Value t238299[] = {c2_92230, v_92235}; invoke(t238298, NM(1193), SITE(155230), t238299, uint32_t(2)); }); });
(void)({ const Value t238300 = get(self, NM(1323), SITE(155231)); ({ const Value t238301[] = {v_92235}; invoke(t238300, NM(432), SITE(155232), t238301, uint32_t(1)); }); });
return v_92235;
}
// wideOf 149917
Value w17305(const Call& c) { Globals& G = *now_; (void)c;     Value x_92269 = c[0]; Value text2_92270 = c[1]; 
(void)({ const Value t238470 = ({ const Value t238469[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t238469, uint32_t(2)); }); set(x_92269, NM(48), t238470, SITE(155432)); t238470; });
Value all6_92271 = get(({ const Value t238471 = x_92269; ({ const Value t238472[] = {text2_92270}; invoke(t238471, NM(50), SITE(155433), t238472, uint32_t(1)); }); }), NM(51), SITE(155434));
if (less(all6_92271, Value(118.0), 0)) {
return Value(128.0);
}
Value w_92272 = ({ const Value t238473 = text2_92270; ({ const Value t238474[] = {TX(183)}; invoke(t238473, NM(45), SITE(155435), t238474, uint32_t(1)); }); });
double best2_92273 = 1000000000.0;
{ double i_92274 = 1.0;
for (; ({ double t238476 = i_92274; less(Value(t238476), lengthOf(w_92272, SITE(155436)), 0); }); (i_92274 = (i_92274 + 1.0))) {
(void)(best2_92273 = ({ double t238490 = best2_92273; Jmin(t238490, ({ Value t238489 = get(({ const Value t238477 = x_92269; ({ const Value t238478[] = {({ const Value t238481 = ({ const Value t238479 = w_92272; ({ const Value t238480[] = {Value(0.0), Value(i_92274)}; invoke(t238479, NM(187), SITE(155437), t238480, uint32_t(2)); }); }); ({ const Value t238482[] = {TX(183)}; invoke(t238481, NM(42), SITE(155438), t238482, uint32_t(1)); }); })}; invoke(t238477, NM(50), SITE(155439), t238478, uint32_t(1)); }); }), NM(51), SITE(155440)); Jmax(num(t238489), num(get(({ const Value t238483 = x_92269; ({ const Value t238484[] = {({ const Value t238487 = ({ const Value t238485 = w_92272; ({ const Value t238486[] = {Value(i_92274)}; invoke(t238485, NM(187), SITE(155441), t238486, uint32_t(1)); }); }); ({ const Value t238488[] = {TX(183)}; invoke(t238487, NM(42), SITE(155442), t238488, uint32_t(1)); }); })}; invoke(t238483, NM(50), SITE(155443), t238484, uint32_t(1)); }); }), NM(51), SITE(155444)))); })); }));
} }
return Value((best2_92273 + 1.0));
}
// function 150183
Value w17347(const Call& c) { (void)c;   const Value V3_92359 = c.fn->held_()[0];  Value q2_92367 = c[0]; 
return Value(((less(({ Value t238984 = get(q2_92367, NM(0), SITE(155959)); add(t238984, get(q2_92367, NM(32), SITE(155960))); }), Value(0.0), 1) && ({ Value t238985 = get(q2_92367, NM(0), SITE(155961)); less(t238985, get(V3_92359, NM(32), SITE(155962)), 0); })) && less(({ Value t238986 = get(q2_92367, NM(33), SITE(155963)); add(t238986, get(q2_92367, NM(155), SITE(155964))); }), Value(0.0), 1)));
}
// floor8 150766
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value p_92708 = c[0]; Value G14_92709 = c[1]; Value m3_92710 = c[2]; Value t240088 = c[3]; if (t240088.undef()) t240088 = Value(1.0); Value u_92711 = t240088; 
if (less(get(m3_92710, NM(2056), SITE(157054)), Value(0.05), 1)) {
{
double r_92712 = (0.06 + (0.15 * num(get(m3_92710, NM(2056), SITE(157055)))));
(void)({ const Value t240089 = p_92708; ({ const Value t240090[] = {get(G14_92709, NM(1805), SITE(157056)), Value(0.012), Value((r_92712 * num(u_92711))), Value(((0.02 * num(u_92711)) + 0.004)), TX(15130), Value(0.0)}; invoke(t240089, NM(586), SITE(157057), t240090, uint32_t(6)); }); });
(void)({ const Value t240091 = p_92708; ({ const Value t240092[] = {Value((num(get(G14_92709, NM(1805), SITE(157058))) - (r_92712 * 0.3))), Value(0.018), Value((r_92712 * 0.3)), Value(0.005), TX(15131), Value(0.0)}; invoke(t240091, NM(586), SITE(157059), t240092, uint32_t(6)); }); });
if (less(get(m3_92710, NM(2056), SITE(157060)), Value(0.4), 1)) {
(void)({ const Value t240093 = p_92708; ({ const Value t240094[] = {add(get(G14_92709, NM(1805), SITE(157061)), Value((r_92712 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15132), Value(0.0)}; invoke(t240093, NM(586), SITE(157062), t240094, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_92710, NM(1439), SITE(157063)))) {
{
Value x_92713 = (equal(get(G14_92709, NM(9), SITE(157066)), TX(1209)) ? add(get(G14_92709, NM(1805), SITE(157064)), Value(0.1)) : Value((num(get(G14_92709, NM(507), SITE(157065))) - 0.42)));
(void)({ const Value t240095 = p_92708; ({ const Value t240096[] = {x_92713, Value(0.01), Value(0.19), Value(0.02), TX(15133), Value(0.0)}; invoke(t240095, NM(586), SITE(157067), t240096, uint32_t(6)); }); });
(void)({ const Value t240097 = p_92708; ({ const Value t240098[] = {add(x_92713, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15134), Value(0.0)}; invoke(t240097, NM(586), SITE(157068), t240098, uint32_t(6)); }); });
(void)({ const Value t240099 = p_92708; ({ const Value t240100[] = {Value((num(x_92713) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15135), Value(0.0)}; invoke(t240099, NM(586), SITE(157069), t240100, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(57), SITE(157070)))) {
{
(void)({ const Value t240101 = p_92708; ({ const Value t240102[] = {get(G14_92709, NM(204), SITE(157071)), Value(0.01), Value(0.06), Value(0.011), TX(15136), Value(0.0)}; invoke(t240101, NM(586), SITE(157072), t240102, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(1355), SITE(157073)))) {
for (Walk t240103(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t240103.next();) { const Value t240104 = listOf(t240103.now()); Value a2_92714 = element(t240104, 0.0); Value r_92715 = element(t240104, 1.0);
(void)({ const Value t240105 = p_92708; ({ const Value t240106[] = {({ const Value t240107[] = {({ Value t240108 = get(get(G14_92709, NM(508), SITE(157074)), NM(0), SITE(157075)); add(t240108, get(get(G14_92709, NM(508), SITE(157076)), NM(97), SITE(157077))); }), Value(({ Value t240109 = get(get(G14_92709, NM(330), SITE(157078)), NM(0), SITE(157079)); (num(t240109) - num(get(get(G14_92709, NM(330), SITE(157080)), NM(97), SITE(157081)))); })), a2_92714}; call(G.mix29_4705, undefined, t240107, uint32_t(3)); }), Value(0.008), r_92715, Value(0.008), TX(4787), Value(0.0)}; invoke(t240105, NM(586), SITE(157082), t240106, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(2137), SITE(157083)))) {
(void)({ const Value t240110 = p_92708; ({ const Value t240111[] = {Value((num(get(({ const Value t240112[] = {G14_92709}; call(G.pipe5_4711, undefined, t240112, uint32_t(1)); }), NM(0), SITE(157084))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15137), Value(0.0)}; invoke(t240110, NM(586), SITE(157085), t240111, uint32_t(6)); }); });
}
return undefined;
}
// tread2 150823
Value w17464(const Call& c) { (void)c;     Value p_92716 = c[0]; Value q2_92717 = c[1]; Value m3_92718 = c[2]; 
Value r_92719 = get(q2_92717, NM(97), SITE(157086)); double h4_92720 = (1.0 - num(get(m3_92718, NM(630), SITE(157087))));
{ double a2_92721 = 0.2;
for (; (a2_92721 < (M_PI - 0.1)); (void)(a2_92721 = (a2_92721 + 0.11))) {
if ((h4_92720 > 0.08)) {
{
double c2_92722 = std::cos(a2_92721); double s2_92723 = (-std::sin(a2_92721));
(void)({ const Value t240114 = p_92716; ({ const Value t240115[] = {listed({listed({({ Value t240116 = get(q2_92717, NM(0), SITE(157088)); add(t240116, Value((c2_92722 * (num(r_92719) - 0.006)))); }), add(r_92719, Value((s2_92723 * (num(r_92719) - 0.006))))}), listed({({ Value t240117 = get(q2_92717, NM(0), SITE(157089)); add(t240117, Value((c2_92722 * ((num(r_92719) - 0.012) - (0.024 * h4_92720))))); }), add(r_92719, Value((s2_92723 * ((num(r_92719) - 0.012) - (0.024 * h4_92720)))))})}), TX(4855), Value(0.008)}; invoke(t240114, NM(156), SITE(157090), t240115, uint32_t(3)); }); });
}
}
} }
if ((h4_92720 < 0.5)) {
(void)({ const Value t240118 = p_92716; ({ const Value t240119[] = {get(q2_92717, NM(0), SITE(157091)), r_92719, Value((num(r_92719) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15138), Value(0.009)}; invoke(t240118, NM(146), SITE(157092), t240119, uint32_t(7)); }); });
}
return undefined;
}
// back 150853
Value w17473(const Call& c) { (void)c;     Value p_92747 = c[0]; Value P14_92748 = c[1]; 
(void)({ const Value t240151 = p_92747; ({ const Value t240152[] = {add(get(P14_92748, NM(97), SITE(157109)), Value(0.1)), Value(0.02), Value(function(w17474, "", 1, {}, 2))}; invoke(t240151, NM(404), SITE(157110), t240152, uint32_t(3)); }); });
return undefined;
}
// back 150869
Value w17477(const Call& c) { Globals& G = *now_; (void)c;     Value p_92753 = c[0]; Value P14_92754 = c[1]; 
double x_92755 = (num(get(P14_92754, NM(264), SITE(157120))) - 0.95);
(void)({ const Value t240169[] = {p_92753, Value(x_92755), Value(0.02), Value(0.5), Value(0.42), TX(15147)}; call(G.carton_4715, undefined, t240169, uint32_t(6)); });
(void)({ const Value t240170[] = {p_92753, Value((x_92755 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15148)}; call(G.carton_4715, undefined, t240170, uint32_t(6)); });
(void)({ const Value t240171[] = {p_92753, Value((x_92755 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15149)}; call(G.carton_4715, undefined, t240171, uint32_t(6)); });
(void)({ const Value t240172 = p_92753; ({ const Value t240173[] = {Value((x_92755 + 0.16)), Value(0.78), Value(function(w17478, "", 1, {}, 2))}; invoke(t240172, NM(404), SITE(157121), t240173, uint32_t(3)); }); });
return undefined;
}
// hold 151361
Value w17552(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value q2_92934 = restArgs(c, 0); 
return ({ Value t240524; t240524 = ({ const Value t240525 = snd_92931; if (t240525.none()) goto L240523; ({ Arr* t240526 = array(1); spread(t240526, q2_92934); const Value t240526r = invoke(t240525, NM(474), SITE(157397), t240526->a, uint32_t(t240526->n)); keep(t240526); t240526r; }); }); L240523: t240524; });
}
// function 151948
Value w17642(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93303 = c.fn->held_()[0]; const Value p_93302 = c.fn->held_()[1];  Value a2_93313 = c[0]; Value n3_93314 = c[1]; 
Value o_93315 = ({ const Value t241443 = G.lot3_4799; ({ const Value t241444[] = {c2_93303, n3_93314}; invoke(t241443, NM(171), SITE(157907), t241444, uint32_t(2)); }); });
for (Walk t241445(listed({Value((-1.0)), Value(1.0)})); t241445.next();) { Value s2_93316 = t241445.now();
{
(void)({ const Value t241446 = p_93302; ({ const Value t241447[] = {listed({listed({add(a2_93313, Value((num(s2_93316) * 0.44))), Value(4.69)}), listed({add(a2_93313, Value((num(s2_93316) * 0.93))), Value(4.61)}), listed({add(a2_93313, Value((num(s2_93316) * 0.92))), Value(4.57)}), listed({add(a2_93313, Value((num(s2_93316) * 0.46))), Value(4.64)})}), (less(o_93315, Value(0.3), 1) ? TX(15314) : TX(2404)), Value(0.0)}; invoke(t241446, NM(571), SITE(157908), t241447, uint32_t(3)); }); });
if (less(o_93315, Value(0.01), 1)) {
(void)({ const Value t241448 = p_93302; ({ const Value t241449[] = {add(a2_93313, Value((num(s2_93316) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_93315)))}; invoke(t241448, NM(280), SITE(157909), t241449, uint32_t(5)); }); });
}
}
}
if (less(o_93315, Value(0.01), 1)) {
{
(void)({ const Value t241450 = p_93302; ({ const Value t241451[] = {a2_93313, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_93315))), Value(2.3)}; invoke(t241450, NM(280), SITE(157910), t241451, uint32_t(6)); }); });
(void)({ const Value t241452 = p_93302; ({ const Value t241453[] = {Value((0.35 * num(o_93315))), Value(function(w17643, "", 1, {a2_93313}, 2))}; invoke(t241452, NM(952), SITE(157911), t241453, uint32_t(2)); }); });
}
}
return undefined;
}
// function 152982
Value w17751(const Call& c) { (void)c;   const Value q2_93829 = c.fn->held_()[0];  Value p_93835 = c[0]; 
return ({ const Value t242975 = p_93835; ({ const Value t242976[] = {Value(0.02), Value(0.016), Value(function(w17752, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_93829))))}; invoke(t242975, NM(404), SITE(159244), t242976, uint32_t(4)); }); });
}
// land 153010
Value f17757(double i_93865) { Globals& G = *now_; 
double s2_93866 = double(i32((i_93865 / 10.0)) | i32(0.0)); double q2_93867 = Jmod(i_93865, 10.0);
return ({ const Value t243058[] = {f17756(s2_93866), Value((num(element(G.LOTTIME_4810, s2_93866)) - 0.02)), Value(((q2_93867 + 1.0) / 10.0))}; call(G.mix34_4816, undefined, t243058, uint32_t(3)); });
}
// sheet9 153072
Value w17776(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]);  Value r_93945 = c[0]; Value col_93946 = c[1]; Value z_93947 = c[2]; Value more7_93948 = c[3]; 
return ({ const Value t243156 = self; ({ const Value t243157[] = {Value(2.0), z_93947, Value(function(w17777, "", 1, {Value(w_93916), Value(h4_93917), col_93946, more7_93948, r_93945}, 2))}; invoke(t243156, NM(1198), SITE(159322), t243157, uint32_t(3)); }); });
}
// function 153939
Value w17894(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_94375 = c.fn->held_()[0]; const Value lit6_94376 = c.fn->held_()[1];  Value p2_94377 = c[0]; 
if (!truthy(b_94375)) {
(void)({ const Value t244298 = p2_94377; ({ const Value t244299[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t244298, NM(281), SITE(160135), t244299, uint32_t(4)); }); });
}
(void)({ const Value t244300[] = {p2_94377, Value(0.215), made(SHAPE(246), {Value(toStr(get(get(self, NM(755), SITE(160136)), NM(2926), SITE(160137))))})}; call(G.trophy_4738, undefined, t244300, uint32_t(3)); });
if (less(lit6_94376, Value(0.02), 1)) {
(void)({ const Value t244301 = p2_94377; ({ const Value t244302[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_94376)))}; invoke(t244301, NM(280), SITE(160138), t244302, uint32_t(5)); }); });
}
return undefined;
}
// function 154087
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94501 = c[0]; 
(void)({ const Value t244511 = p2_94501; ({ const Value t244512[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t244513 = p2_94501; ({ const Value t244514[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(2404)}), listed({Value(0.4), TX(2428)}), listed({Value(1.0), TX(13003)})}; invoke(t244513, NM(192), SITE(160213), t244514, uint32_t(7)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244511, NM(97), SITE(160214), t244512, uint32_t(7)); }); });
(void)({ const Value t244515 = p2_94501; ({ const Value t244516[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(14980), G.INK21_4886, Value(0.01)}; invoke(t244515, NM(97), SITE(160215), t244516, uint32_t(7)); }); });
(void)({ const Value t244517 = p2_94501; ({ const Value t244518[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(2464)}; invoke(t244517, NM(97), SITE(160216), t244518, uint32_t(5)); }); });
(void)({ const Value t244519 = p2_94501; ({ const Value t244520[] = {Value(0.15), Value(0.42), Value(0.02), TX(15647), Value(0.0)}; invoke(t244519, NM(80), SITE(160217), t244520, uint32_t(5)); }); });
(void)({ const Value t244521 = p2_94501; ({ const Value t244522[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(13102), Value(0.0)}; invoke(t244521, NM(97), SITE(160218), t244522, uint32_t(6)); }); });
return undefined;
}
// back 154412
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value p_94643 = c[0]; Value w_94644 = c[1]; Value h4_94645 = c[2]; 
(void)({ const Value t244922 = p_94643; ({ const Value t244923[] = {Value((-0.1)), Value(0.0), add(w_94644, Value(0.2)), add(h4_94645, Value(0.1)), TX(15720), Value(0.0)}; invoke(t244922, NM(97), SITE(160382), t244923, uint32_t(6)); }); });
(void)({ const Value t244924 = p_94643; ({ const Value t244925[] = {Value((-0.1)), Value(0.0), add(w_94644, Value(0.2)), Value(0.8), TX(15721), Value(0.0)}; invoke(t244924, NM(97), SITE(160383), t244925, uint32_t(6)); }); });
(void)({ const Value t244926 = p_94643; ({ const Value t244927[] = {Value((-0.1)), Value(0.8), add(w_94644, Value(0.2)), Value(0.03), TX(15722), Value(0.0)}; invoke(t244926, NM(97), SITE(160384), t244927, uint32_t(6)); }); });
{ double a2_94646 = 0.4;
for (; less(Value(a2_94646), w_94644, 0); (void)(a2_94646 = (a2_94646 + 1.2))) {
(void)({ const Value t244929 = p_94643; ({ const Value t244930[] = {listed({listed({Value(a2_94646), Value(0.83)}), listed({Value(a2_94646), h4_94645})}), TX(15723), Value(0.01)}; invoke(t244929, NM(156), SITE(160385), t244930, uint32_t(3)); }); });
} }
(void)({ const Value t244931 = p_94643; ({ const Value t244932[] = {Value(0.5), Value(1.05), Value(function(w17961, "", 1, {}, 2))}; invoke(t244931, NM(404), SITE(160386), t244932, uint32_t(3)); }); });
(void)({ const Value t244933 = p_94643; ({ const Value t244934[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15724), G.INK21_4886, Value(0.01)}; invoke(t244933, NM(97), SITE(160387), t244934, uint32_t(7)); }); });
(void)({ const Value t244935 = p_94643; ({ const Value t244936[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15678), Value(0.014)}; invoke(t244935, NM(156), SITE(160388), t244936, uint32_t(3)); }); });
(void)({ const Value t244937 = p_94643; ({ const Value t244938[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(13003), Value(0.008)}; invoke(t244937, NM(156), SITE(160389), t244938, uint32_t(3)); }); });
(void)({ const Value t244939 = p_94643; ({ const Value t244940[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(13003), Value(0.008)}; invoke(t244939, NM(156), SITE(160390), t244940, uint32_t(3)); }); });
(void)({ const Value t244941[] = {p_94643, w_94644, TX(15725), Value(0.06)}; call(G.tarmac2_4907, undefined, t244941, uint32_t(4)); });
return undefined;
}
// function 154430
Value w17965(const Call& c) { (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p3_94653 = c[0]; 
return ({ Value t244957 = get(get(q2_94642, NM(815), SITE(160396)), NM(78), SITE(160397)); f4139(p3_94653, t244957, made(SHAPE(761), {Value(1.0)})); });
}
// chips 155928
Value w18272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95363 = c[0]; 
return glue({TX(16080), ({ const Value t247255 = ({ const Value t247253 = l_95363; ({ const Value t247254[] = {Value(function(w18273, "", 1, {}, 2))}; invoke(t247253, NM(41), SITE(162135), t247254, uint32_t(1)); }); }); ({ const Value t247256[] = {TX(26)}; invoke(t247255, NM(42), SITE(162136), t247256, uint32_t(1)); }); }), TX(4392)});
}
// function 155938
Value w18279(const Call& c) { (void)c;     Value p_95379 = c[0]; Value k_95380 = c[1]; 
return (truthy(p_95379) ? listed({Value(((2.0 * num(k_95380)) + 2.0))}) : Value(array()));
}
// function 156948
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value b_95516 = c[0]; Value i_95517 = c[1]; 
return ({ const Value t248068[] = {b_95516, Value(function(w18407, "", 0, {i_95517}, 2)), Value(function(w18408, "", 0, {}, 2))}; call(G.press2_5008, undefined, t248068, uint32_t(3)); });
}
// function 157259
Value w18477(const Call& c) { (void)c;     Value k_95602 = c[0]; 
return element(k_95602, 1.0);
}
// function 157270
Value w18486(const Call& c) { (void)c;     Value a2_95611 = c[0]; 
return listed({element(a2_95611, 0.0), element(a2_95611, 1.0)});
}
// function 157278
Value w18493(const Call& c) { (void)c;     Value q2_95629 = c[0]; 
return (truthy(({ const Value t248500 = q2_95629; ({ const Value t248501[] = {TX(4483)}; invoke(t248500, NM(325), SITE(163367), t248501, uint32_t(1)); }); })) ? TX(16458) : element(({ const Value t248498 = q2_95629; ({ const Value t248499[] = {TX(102)}; invoke(t248498, NM(45), SITE(163366), t248499, uint32_t(1)); }); }), 0.0));
}
// display 157327
Value w18511(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248605[] = {made(SHAPE(2561), {({ Obj* t248606 = object(1); copyInto(t248606, G.DISPLAY_4963); Value{t248606}; }), ({ Obj* t248607 = object(2); copyInto(t248607, get(G.S36_4966, NM(2222), SITE(163455))); copyInto(t248607, ({ const Value t248608[] = {G.CONTROLS_4964, G.TOUCH_5118}; call(G.only_5119, undefined, t248608, uint32_t(2)); })); Value{t248607}; })})}; call(G.put4_5116, undefined, t248605, uint32_t(1)); });
(void)f5405();
return undefined;
}
// sky 157335
Value w18513(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t248615(G.SKYSET_5117); t248615.next();) { Value k_95653 = t248615.now();
(void)({ const Value t248616 = G.tour_5129; ({ const Value t248617[] = {k_95653, element(G.TOUR_4089, k_95653)}; invoke(t248616, NM(421), SITE(163459), t248617, uint32_t(2)); }); });
}
(void)({ const Value t248618 = G.tour_5129; invoke(t248618, NM(425), SITE(163460), nullptr, uint32_t(0)); });
return undefined;
}
// spoken 158040
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95760 = c[0]; 
for (Walk t249229(G.KEYS3_5155); t249229.next();) { const Value t249230 = listOf(t249229.now()); Value q2_95761 = element(t249230, 0.0); Value a2_95762 = element(t249230, 1.0); Value w_95763 = element(t249230, 2.0); Value t249231 = element(t249230, 3.0); if (t249231.undef()) t249231 = TX(26); Value z_95764 = t249231;
if (truthy(({ const Value t249232 = q2_95761; ({ const Value t249233[] = {s2_95760}; invoke(t249232, NM(186), SITE(163977), t249233, uint32_t(1)); }); }))) {
{
Value n3_95765 = ({ const Value t249234 = G.pad_5152; ({ const Value t249235[] = {element(({ const Value t249236[] = {element(get(G.pad_5152, NM(41), SITE(163978)), a2_95762)}; call(G.codes_4108, undefined, t249236, uint32_t(1)); }), 0.0)}; invoke(t249234, NM(18), SITE(163979), t249235, uint32_t(1)); }); });
return (truthy(n3_95765) ? ({ const Value t249237 = s2_95760; ({ const Value t249238[] = {q2_95761, add(add(w_95763, n3_95765), z_95764)}; invoke(t249237, NM(1497), SITE(163980), t249238, uint32_t(2)); }); }) : s2_95760);
}
}
}
return s2_95760;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f46, "flow.js:11 lone"},
{(const void*)f60, "shadows.js:21 light"},
{(const void*)w104, "germanykit.js:19 flood"},
{(const void*)f194, "alpsview.js:13 chalet"},
{(const void*)w258, "road.js:66 trend"},
{(const void*)w339, "road.js:48 function"},
{(const void*)w343, "road.js:49 function"},
{(const void*)f354, "road.js:165 seek"},
{(const void*)f686, "roadyard.js:43 set7"},
{(const void*)w782, "restplace.js:38 function"},
{(const void*)f815, "restplace.js:77 board"},
{(const void*)w848, "stationlocal.js:63 when"},
{(const void*)w879, "stationlocal.js:80 function"},
{(const void*)w927, "stationlocal.js:119 guest"},
{(const void*)w1043, "stationwild.js:19 function"},
{(const void*)g1058, "stationwild.js:28 function"}, {(const void*)w1058, "stationwild.js:28 function"},
{(const void*)g1101, "stationwild.js:47 function"}, {(const void*)w1101, "stationwild.js:47 function"},
{(const void*)w1238, "stationrest.js:71 function"},
{(const void*)g1274, "stationmoonrest.js:35 function"}, {(const void*)w1274, "stationmoonrest.js:35 function"},
{(const void*)w1290, "stationmoonrest.js:41 function"},
{(const void*)f1408, "stationway.js:58 wall4"},
{(const void*)f1451, "carforms.js:383 patch2"},
{(const void*)w1520, "carart.js:1235 moveTo"},
{(const void*)w1664, "groundwork.js:25 function"},
{(const void*)f1740, "roadpaint.js:82 run9"},
{(const void*)f1835, "light.js:64 tab"},
{(const void*)f1842, "light.js:113 q3"},
{(const void*)f1873, "roadview.js:201 clouds2"},
{(const void*)f2032, "roadview.js:574 w2"},
{(const void*)w2042, "roadview.js:579 function"},
{(const void*)w2096, "roadview.js:150 function"},
{(const void*)f2105, "roadview.js:159 beamOf"},
{(const void*)w2176, "roadview.js:524 function"},
{(const void*)f2197, "roadview.js:702 lay3"},
{(const void*)f2241, "alpsland.js:68 full"},
{(const void*)f2399, "nevadacanyon.js:34 wall4"},
{(const void*)w2598, "asiaview.js:154 function"},
{(const void*)f2662, "asiaplaces.js:102 oldstreet"},
{(const void*)f2758, "floridaview.js:115 groves3"},
{(const void*)w2787, "floridaview.js:329 function"},
{(const void*)w2845, "floridacity.js:38 function"},
{(const void*)f2851, "moonlock.js:33 P14"},
{(const void*)f2914, "mooncity.js:56 falls"},
{(const void*)f3060, "mooncity.js:228 streetGlass"},
{(const void*)f3117, "moonlockview.js:51 live"},
{(const void*)f3134, "moonlockview.js:93 strip4"},
{(const void*)f3148, "moonlockview.js:121 lockPanels"},
{(const void*)w3193, "dreamview.js:56 r"},
{(const void*)w3198, "dreamview.js:88 function"},
{(const void*)w3296, "japantokyo.js:100 function"},
{(const void*)w3318, "japantokyo.js:138 function"},
{(const void*)w3387, "japantowns.js:17 function"},
{(const void*)w3398, "japantowns.js:30 function"},
{(const void*)f3431, "japansights.js:60 shrines"}, {(const void*)w3431, "japansights.js:60 shrines"},
{(const void*)f3444, "japansights.js:86 kombinat"}, {(const void*)w3444, "japansights.js:86 kombinat"},
{(const void*)f3455, "japanplaces.js:8 farm"},
{(const void*)w3464, "japanplaces.js:90 function"},
{(const void*)f3847, "skin.js:28 big3"},
{(const void*)w3896, "solid.js:34 function"},
{(const void*)w3925, "solid.js:59 function"},
{(const void*)w3926, "solid.js:60 function"},
{(const void*)w4053, "traffic.js:152 function"},
{(const void*)w4153, "shopwrecks.js:42 function"},
{(const void*)f4158, "shopwrecks.js:83 plane"}, {(const void*)w4158, "shopwrecks.js:83 plane"},
{(const void*)w4210, "garage.js:14 function"},
{(const void*)f4357, "builder.js:99 safety"},
{(const void*)w4564, "career.js:841 function"},
{(const void*)w4574, "career.js:842 function"},
{(const void*)w4722, "shopunder.js:39 function"},
{(const void*)f4725, "shopunder.js:44 outBelow"},
{(const void*)f4735, "shopollie.js:16 put5"},
{(const void*)w4755, "shopollie.js:66 function"},
{(const void*)w4795, "shopollie.js:132 function"},
{(const void*)w4827, "shopdrive.js:36 function"},
{(const void*)f4855, "shophome.js:13 plan7"}, {(const void*)w4855, "shophome.js:13 plan7"},
{(const void*)f4871, "shophome.js:53 sh2"}, {(const void*)w4871, "shophome.js:53 sh2"},
{(const void*)w4923, "shophome.js:114 function"},
{(const void*)w4927, "shophome.js:116 function"},
{(const void*)w4986, "shopshed.js:173 function"},
{(const void*)w5064, "shopshed.js:263 function"},
{(const void*)f5164, "shopacts.js:52 small8"},
{(const void*)w5253, "shopvoice.js:79 function"},
{(const void*)w5364, "main.js:44 function"},
{(const void*)w5433, "main.js:551 send"},
{(const void*)w5461, "report.js:17 function"},
{(const void*)w5492, "report.js:47 function"},
{(const void*)w5553, "motion.js:85 road"},
{(const void*)w5557, "motion.js:101 line"},
{(const void*)w5573, "units.js:19 of"},
{(const void*)w5614, "draw.js:107 constructor"},
{(const void*)w5620, "draw.js:118 function"},
{(const void*)w5621, "draw.js:118 function"},
{(const void*)w5684, "draw.js:240 function"},
{(const void*)w5755, "dials2.js:164 function"},
{(const void*)w5765, "dials2.js:187 function"},
{(const void*)w5870, "dials2.js:440 live"},
{(const void*)w6043, "dials.js:361 live"},
{(const void*)w6071, "dials.js:383 back"},
{(const void*)w6170, "form.js:38 moveTo"},
{(const void*)w6227, "germanyview.js:6 function"},
{(const void*)f6266, "germanyview.js:93 at11"},
{(const void*)f6371, "alpsview.js:33 Y"},
{(const void*)f6553, "germanysights.js:161 merlons"},
{(const void*)w6625, "germanyland.js:149 r"},
{(const void*)w6634, "germanyland.js:160 function"},
{(const void*)w6696, "germanylittles.js:61 ropes"},
{(const void*)w6747, "europe.js:34 species"},
{(const void*)w6853, "roadfast.js:27 send"},
{(const void*)w6891, "roadclose.js:10 fresh"},
{(const void*)w6979, "roadhand.js:59 tell"},
{(const void*)w6999, "traffic.js:15 constructor"},
{(const void*)w7020, "traffic.js:53 patience"},
{(const void*)w7033, "traffic.js:151 function"},
{(const void*)w7092, "figure.js:56 partner"},
{(const void*)w7178, "fauna.js:11 function"},
{(const void*)g7553, "stationplays.js:114 function"}, {(const void*)w7553, "stationplays.js:114 function"},
{(const void*)g7556, "stationplays.js:116 function"}, {(const void*)w7556, "stationplays.js:116 function"},
{(const void*)w7575, "pets.js:3 L4"},
{(const void*)w7643, "stationlife.js:109 function"},
{(const void*)w7732, "stationlife.js:215 alone"},
{(const void*)w7742, "stationlife.js:235 dark"},
{(const void*)w7816, "stationlife.js:260 grill"},
{(const void*)w7936, "carart.js:1157 num3"},
{(const void*)w7962, "carart.js:1319 panes2"},
{(const void*)w8008, "roadage.js:49 function"},
{(const void*)w8072, "roadage.js:122 function"},
{(const void*)w8292, "wild.js:95 function"},
{(const void*)w8344, "weatherview.js:63 function"},
{(const void*)w8409, "light.js:47 function"},
{(const void*)w8416, "light.js:145 street"},
{(const void*)f8553, "alpssights.js:80 lift6"},
{(const void*)w8642, "alpsland.js:19 function"},
{(const void*)w8741, "alpslittles.js:68 postbus"},
{(const void*)w8828, "nevadaview.js:57 function"},
{(const void*)w8847, "nevadaview.js:181 headframe"},
{(const void*)w8881, "nevadaview.js:249 rider4"},
{(const void*)w8972, "nevadaland.js:28 function"},
{(const void*)w9032, "nevadaregions.js:14 function"},
{(const void*)w9038, "nevadaregions.js:37 function"},
{(const void*)w9081, "nevadasights.js:15 block2"},
{(const void*)w9105, "nevadasights.js:40 function"},
{(const void*)w9167, "nevadasights.js:114 function"},
{(const void*)w9220, "nevadalittles.js:11 shore3"},
{(const void*)w9226, "nevadalittles.js:14 tint"},
{(const void*)w9385, "nevadacity.js:30 lightball"},
{(const void*)w9427, "nevadacity.js:121 rafts"},
{(const void*)w9444, "nevada.js:38 function"},
{(const void*)w9566, "africalittles.js:44 kudus"},
{(const void*)w9712, "africaview.js:76 sandtown"},
{(const void*)w9757, "stalls.js:24 streetAll"},
{(const void*)w9804, "africamarket.js:37 function"},
{(const void*)w9884, "asiaview.js:77 sheen"},
{(const void*)w9961, "asiaview.js:329 planters"},
{(const void*)w9993, "asiaview.js:418 shop"},
{(const void*)w10020, "asiaplaces.js:83 bougain"},
{(const void*)f10083, "asiaplaces.js:214 g"},
{(const void*)w10102, "asiaplaces.js:241 function"},
{(const void*)w10314, "asiabazaar.js:14 soup"},
{(const void*)w10342, "asiabazaar.js:35 function"},
{(const void*)w10368, "asiabazaar.js:71 function"},
{(const void*)w10422, "asia.js:144 function"},
{(const void*)w10515, "floridaview.js:190 bigorange"},
{(const void*)w10568, "floridaview.js:251 iguana"},
{(const void*)w10588, "floridaview.js:272 panther"},
{(const void*)w10651, "floridaplaces.js:141 cabin"},
{(const void*)w10688, "floridaplaces.js:181 dunewalk"},
{(const void*)w10717, "floridaplaces.js:209 function"},
{(const void*)w10903, "moonlock.js:12 function"},
{(const void*)w10970, "moonstamp.js:58 drum"},
{(const void*)w10981, "moonstamp.js:68 hang"},
{(const void*)w11246, "moonsights.js:54 beaconmast"},
{(const void*)w11253, "moonstation.js:6 kindOf4"},
{(const void*)w11261, "moonstation.js:41 function"},
{(const void*)w11394, "japankit.js:16 bon"},
{(const void*)w11480, "japantokyo.js:32 nightTex"},
{(const void*)w11696, "japanlittles.js:89 kimonos"},
{(const void*)w11755, "japanlittles.js:147 kamakura"},
{(const void*)w11829, "japan.js:91 function"},
{(const void*)w11842, "track.js:24 near"},
{(const void*)w11948, "stop.js:7 bay3"},
{(const void*)w12064, "moon.js:69 function"},
{(const void*)w12160, "moon.js:143 function"},
{(const void*)w12219, "moon.js:167 stale"},
{(const void*)f12257, "moon.js:223 plate5"},
{(const void*)w12266, "moon.js:228 function"},
{(const void*)w12305, "houses.js:3 sheet3"},
{(const void*)w12343, "loose.js:4 mix6"},
{(const void*)w12362, "meet.js:4 ROW5"},
{(const void*)w12570, "scene.js:241 function"},
{(const void*)w12618, "pen.js:21 b"},
{(const void*)w12619, "pen.js:22 line"},
{(const void*)w12701, "traffic.js:115 beam"},
{(const void*)w12826, "traffic.js:342 tape"},
{(const void*)w12844, "traffic.js:367 back"},
{(const void*)w12862, "traffic.js:411 nose"},
{(const void*)w13049, "eight.js:13 function"},
{(const void*)w13071, "eight.js:224 rear"},
{(const void*)w13207, "young.js:560 front"},
{(const void*)w13219, "young.js:654 rear"},
{(const void*)w13383, "icons.js:719 draw"},
{(const void*)w13503, "groupc.js:170 front"},
{(const void*)w13555, "hoods.js:76 draw"},
{(const void*)w13619, "mirror.js:13 function"},
{(const void*)w13823, "view.js:66 function"},
{(const void*)w13844, "view.js:105 body"},
{(const void*)w13884, "clocks.js:45 TEMPS"},
{(const void*)w13897, "clocks.js:100 on"},
{(const void*)w13920, "clocks.js:210 function"},
{(const void*)w13931, "clocks.js:226 units"},
{(const void*)f13973, "room.js:12 at11"},
{(const void*)w14022, "young.js:9 door"},
{(const void*)w14044, "street.js:48 door"},
{(const void*)w14180, "shopthings.js:1 ENGINES"},
{(const void*)w14361, "shopwrecks.js:66 function"},
{(const void*)w14368, "shopwrecks.js:72 plan"},
{(const void*)w14439, "scene.js:145 clap"},
{(const void*)w14572, "scene.js:612 function"},
{(const void*)w14665, "strip.js:19 waits"},
{(const void*)w14676, "strip.js:37 map"},
{(const void*)w14679, "strip.js:48 function"},
{(const void*)w14726, "profile.js:17 copy"},
{(const void*)w14820, "crowd.js:141 function"},
{(const void*)w14846, "crowd.js:228 may"},
{(const void*)w14907, "surroundlife.js:14 function"},
{(const void*)w14964, "surroundlife.js:73 function"},
{(const void*)w15052, "surroundlife.js:166 function"},
{(const void*)w15181, "surround.js:91 function"},
{(const void*)w15241, "surround.js:154 function"},
{(const void*)w15248, "surround.js:161 function"},
{(const void*)w15363, "station.js:40 set"},
{(const void*)w15396, "station.js:127 function"},
{(const void*)w15469, "radio.js:28 clock6"},
{(const void*)w15503, "announcer.js:36 function"},
{(const void*)w15514, "announcer.js:49 has"},
{(const void*)w15556, "stage.js:24 function"},
{(const void*)w15631, "venue.js:30 slow"},
{(const void*)w15639, "venue.js:58 stands"},
{(const void*)w15660, "roaddock.js:21 function"},
{(const void*)f15759, "tour.js:181 put5"},
{(const void*)w15850, "career.js:107 grown"},
{(const void*)w15918, "career.js:281 builtHorn"},
{(const void*)w15975, "career.js:449 text"},
{(const void*)w16022, "career.js:462 title"},
{(const void*)w16085, "career.js:539 gear"},
{(const void*)w16194, "career.js:873 function"},
{(const void*)w16254, "career.js:918 function"},
{(const void*)w16260, "career.js:920 function"},
{(const void*)w16296, "career.js:946 function"},
{(const void*)w16388, "shopyard.js:4 mixc9"},
{(const void*)w16461, "shopcar.js:55 sparks2"},
{(const void*)w16546, "shopunder.js:7 reach4"},
{(const void*)w16638, "shopollie.js:119 weeks"},
{(const void*)w16649, "shopollie.js:148 slung"},
{(const void*)w16656, "shopollie.js:151 handchain"},
{(const void*)w16731, "shophome.js:1 rest"},
{(const void*)w16756, "shopdrive.js:7 hex11"},
{(const void*)w16796, "shophome.js:6 fits2"},
{(const void*)w16892, "shophome.js:133 function"},
{(const void*)w16951, "shopshed.js:52 function"},
{(const void*)w16984, "shopshed.js:81 still"},
{(const void*)w17012, "shopshed.js:109 view"},
{(const void*)w17024, "shopshed.js:114 play"},
{(const void*)w17048, "shopshed.js:178 function"},
{(const void*)w17076, "shopacts.js:127 stream4"},
{(const void*)w17089, "shopacts.js:170 gearbox"},
{(const void*)w17095, "shoplines.js:37 about"},
{(const void*)w17199, "shoplife.js:47 at"},
{(const void*)w17231, "shoplife.js:70 seeded"},
{(const void*)w17291, "shopsound.js:45 play"},
{(const void*)w17305, "shop.js:12 wideOf"},
{(const void*)w17347, "shop.js:57 function"},
{(const void*)w17463, "shopdeal.js:19 floor8"},
{(const void*)w17464, "shopdeal.js:34 tread2"},
{(const void*)w17473, "shopdeal.js:43 back"},
{(const void*)w17477, "shopdeal.js:48 back"},
{(const void*)w17552, "shopfilm.js:37 hold"},
{(const void*)w17642, "firstplaces.js:121 function"},
{(const void*)w17751, "firstevening.js:167 function"},
{(const void*)f17757, "firstevening.js:173 land"},
{(const void*)w17776, "firstevening.js:184 sheet9"},
{(const void*)w17894, "lastweek.js:92 function"},
{(const void*)w17915, "weekcard.js:46 function"},
{(const void*)w17960, "weekcard.js:98 back"},
{(const void*)w17965, "weekcard.js:99 function"},
{(const void*)w18272, "careerview.js:229 chips"},
{(const void*)w18279, "careerview.js:235 function"},
{(const void*)w18406, "main.js:237 function"},
{(const void*)w18477, "main.js:304 function"},
{(const void*)w18486, "main.js:310 function"},
{(const void*)w18493, "main.js:312 function"},
{(const void*)w18511, "main.js:334 display"},
{(const void*)w18513, "main.js:334 sky"},
{(const void*)w18665, "main.js:440 spoken"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
