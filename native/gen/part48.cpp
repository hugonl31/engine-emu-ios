#include "game.hpp"
// function 7952
Value w74(const Call& c) { Globals& G = *now_; (void)c;   const Value sh2_6673 = c.fn->held_()[0]; const Value all6_6677 = c.fn->held_()[1]; const Value name_6672 = c.fn->held_()[2]; const Value kind3_6675 = c.fn->held_()[3];  Value l_6693 = c[0]; 
return Value((f72(l_6693, sh2_6673, all6_6677, name_6672, kind3_6675) || less(({ const Value t773[] = {l_6693}; call(G.round_254, undefined, t773, uint32_t(1)); }), Value(0.034), 0)));
}
// put5 8380
Value f118(Value l_7067, Value q2_7068, double al_7069, Value c2_6864, Value X_6875, Value a2_7048, double T5_7055, Value Y_6876, Value b_7049, Value css11_6865, Value x_6871, Box* ox_6881, double m3_6869, Value dir_6870, double y_6872) { 
if ((!truthy(({ Value t1204; t1204 = ({ const Value t1205 = l_7067; if (t1205.none()) goto L1203; lengthOf(t1205, SITE(761)); }); L1203: t1204; })) || (al_7069 < 0.03))) {
return undefined;
}
(void)({ const Value t1206 = c2_6864; invoke(t1206, NM(132), SITE(762), nullptr, uint32_t(0)); });
for (Walk t1207(l_7067); t1207.next();) { Value p_7070 = t1207.now();
{ double e_7071 = 0.0;
for (; ({ double t1209 = e_7071; less(Value(t1209), lengthOf(p_7070, SITE(763)), 0); }); (e_7071 = (e_7071 + 1.0))) {
(void)({ const Value t1210 = c2_6864; const Value t1211 = element(t1210, (truthy(e_7071) ? TX(87) : TX(88))); ({ const Value t1212[] = {({ Value t1213 = f90(a2_7048, x_6871, ox_6881, m3_6869, dir_6870); add(t1213, Value((num(element(element(p_7070, e_7071), 0.0)) * T5_7055))); }), Value(({ double t1214 = f91(b_7049, y_6872, m3_6869); (t1214 - (num(element(element(p_7070, e_7071), 1.0)) * T5_7055)); }))}; call(t1211, t1210, t1212, uint32_t(2)); }); });
} }
}
(void)({ const Value t1216 = ({ const Value t1215[] = {q2_7068, Value(al_7069)}; call(css11_6865, undefined, t1215, uint32_t(2)); }); set(c2_6864, NM(49), t1216, SITE(764)); t1216; });
(void)({ const Value t1217 = c2_6864; invoke(t1217, NM(134), SITE(765), nullptr, uint32_t(0)); });
return undefined;
}
// function 9831
Value w164(const Call& c) { (void)c;     Value R3_7555 = c[0]; 
return Value((truthy(get(R3_7555, NM(17), SITE(1427))) ? 1.0 : 0.0));
}
// r 10494
Value f190(double n4_7753, double i_7744) { Globals& G = *now_; 
return ({ const Value t2539[] = {Value(i_7744), Value(n4_7753), Value(71.0)}; call(G.hash_29, undefined, t2539, uint32_t(3)); });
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
// function 16877
Value w290(const Call& c) { (void)c;   const Value seen2_8366 = c.fn->held_()[0];  Value q2_8551 = c[0]; 
return ({ const Value t4391 = seen2_8366; ({ const Value t4392[] = {element(q2_8551, 0.0)}; invoke(t4391, NM(10), SITE(2800), t4392, uint32_t(1)); }); });
}
// end0 17016
Value f358(Value c2_8741, Box* land_8252, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
return ({ const Value t4624 = c2_8741; Value t4623 = get(t4624, NM(477), SITE(2999)); if (!truthy(t4623)) { t4623 = ({ const Value t4625[] = {land_8252->v, element(REG_8253->v, get(c2_8741, NM(67), SITE(3001))), f357(c2_8741, REG_8253, seed2_8250)}; call(G.usual_54, undefined, t4625, uint32_t(3)); }); set(t4624, NM(477), t4623, SITE(3000)); } t4623; });
}
// sketch 21280
Value f449(Value c2_9358, Value name_9359, Value x_9360, Value y_9361, Value m3_9362, Value o_9363) { Globals& G = *now_; if (missing(o_9363)) o_9363 = Value(object()); 
Value q2_9364 = element(G.LIFE_656, name_9359);
if (!truthy(q2_9364)) {
return undefined;
}
(void)({ const Value t5933 = c2_9358; invoke(t5933, NM(54), SITE(4049), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_9363, NM(570), SITE(4050)), null)) {
(void)({ const Value t5934 = c2_9358; const Value t5936 = get(t5934, NM(151), SITE(4051)); const double t5937 = (num(t5936) * num(get(o_9363, NM(570), SITE(4052)))); set(t5934, NM(151), Value(t5937), SITE(4053)); t5937; });
}
(void)({ const Value t5938 = c2_9358; ({ const Value t5939[] = {x_9360, y_9361}; invoke(t5938, NM(153), SITE(4054), t5939, uint32_t(2)); }); });
if (truthy(get(o_9363, NM(143), SITE(4055)))) {
(void)({ const Value t5940 = c2_9358; ({ const Value t5941[] = {Value((-num(get(o_9363, NM(143), SITE(4056)))))}; invoke(t5940, NM(526), SITE(4057), t5941, uint32_t(1)); }); });
}
(void)({ const Value t5942 = c2_9358; ({ const Value t5943[] = {Value((num(({ const Value t5944 = get(o_9363, NM(85), SITE(4058)); truthy(t5944) ? t5944 : Value(1.0); })) * num(m3_9362))), Value((-num(m3_9362)))}; invoke(t5942, NM(128), SITE(4059), t5943, uint32_t(2)); }); });
(void)({ const Value t5945 = TX(70); set(c2_9358, NM(129), t5945, SITE(4060)); t5945; });
(void)({ const Value t5946 = get(o_9363, NM(195), SITE(4061)); set(c2_9358, NM(131), t5946, SITE(4062)); t5946; });
(void)({ const Value t5947 = get(o_9363, NM(134), SITE(4063)); set(c2_9358, NM(49), t5947, SITE(4064)); t5947; });
double w_9365 = (num(({ const Value t5948 = get(o_9363, NM(32), SITE(4065)); truthy(t5948) ? t5948 : Value(1.1); })) / num(m3_9362));
(void)({ const double t5949 = w_9365; set(c2_9358, NM(135), Value(t5949), SITE(4066)); t5949; });
if (truthy(get(q2_9364, NM(169), SITE(4067)))) {
{
(void)({ const Value t5950 = c2_9358; ({ const Value t5951[] = {get(q2_9364, NM(169), SITE(4068))}; invoke(t5950, NM(134), SITE(4069), t5951, uint32_t(1)); }); });
(void)({ const Value t5952 = c2_9358; ({ const Value t5953[] = {get(q2_9364, NM(169), SITE(4070))}; invoke(t5952, NM(136), SITE(4071), t5953, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9364, NM(156), SITE(4072)))) {
{
(void)({ const Value t5954 = c2_9358; const Value t5956 = get(t5954, NM(151), SITE(4073)); const double t5957 = (num(t5956) * 0.85); set(t5954, NM(151), Value(t5957), SITE(4074)); t5957; });
(void)({ const double t5958 = (w_9365 * 0.75); set(c2_9358, NM(135), Value(t5958), SITE(4075)); t5958; });
(void)({ const Value t5959 = c2_9358; ({ const Value t5960[] = {get(q2_9364, NM(156), SITE(4076))}; invoke(t5959, NM(136), SITE(4077), t5960, uint32_t(1)); }); });
}
}
(void)({ const Value t5961 = c2_9358; invoke(t5961, NM(61), SITE(4078), nullptr, uint32_t(0)); });
return undefined;
}
Value w449(const Call& c) { (void)c;  return Value(f449(c[0], c[1], c[2], c[3], c[4], c[5])); }
// balls 22626
Value w587(const Call& c) { (void)c;   const Value time_9749 = c.fn->held_()[0]; const Value disc_9746 = c.fn->held_()[1]; const Value S37_9747 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
{ double i_9805 = 0.0;
for (; (i_9805 < 3.0); (i_9805 = (i_9805 + 1.0))) {
{
double u_9806 = Jmod(({ double t7383 = (num(time_9749) * 1.25); (t7383 + (i_9805 / 3.0)); }), 1.0);
(void)({ const Value t7384[] = {add(add(element(S37_9747, 0.0), Value(0.14)), Value((0.2 * u_9806))), Value(((num(element(S37_9747, 1.0)) - 0.1) + (((4.0 * u_9806) * (1.0 - u_9806)) * 0.75))), Value(0.045), ({ const Value t7385[] = {({ Value t7386 = listed({TX(370), TX(371), TX(422)}); element(t7386, i_9805); })}; call(tint4_9742, undefined, t7385, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7384, uint32_t(5)); });
}
} }
return undefined;
}
// function 25154
Value w667(const Call& c) { (void)c;   const double air_10589 = num(c.fn->held_()[0]);  Value p_10602 = c[0]; 
return listed({element(p_10602, 0.0), add(element(p_10602, 1.0), Value(air_10589))});
}
// function 26471
Value w702(const Call& c) { (void)c;   const Value c2_10877 = c.fn->held_()[0];  const Value t11705 = listOf(c[0]); Value V3_10935 = element(t11705, 0.0); Value x_10936 = element(t11705, 1.0); Value y_10937 = element(t11705, 2.0); Value e_10938 = c[1]; 
return ({ const Value t11706 = c2_10877; const Value t11707 = element(t11706, (truthy(e_10938) ? TX(87) : TX(88))); ({ const Value t11708[] = {({ const Value t11709 = V3_10935; ({ const Value t11710[] = {x_10936}; invoke(t11709, NM(76), SITE(7501), t11710, uint32_t(1)); }); }), ({ const Value t11711 = V3_10935; ({ const Value t11712[] = {y_10937, x_10936}; invoke(t11711, NM(198), SITE(7502), t11712, uint32_t(2)); }); })}; call(t11707, t11706, t11708, uint32_t(2)); }); });
}
// price 26922
Value f760(Value K_11243, Value i_11244, Value B8_11245, Value T4_11246, Value x_11247) { 
(void)({ const Value t12174 = B8_11245; ({ const Value t12175[] = {Value((num(x_11247) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12176 = T4_11246; ({ const Value t12177[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12176, NM(601), SITE(7819), t12177, uint32_t(1)); }); })}; invoke(t12174, NM(227), SITE(7820), t12175, uint32_t(5)); }); });
(void)({ const Value t12178 = B8_11245; ({ const Value t12179[] = {add(x_11247, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12180 = T4_11246; ({ const Value t12181[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12180, NM(601), SITE(7821), t12181, uint32_t(1)); }); })}; invoke(t12178, NM(227), SITE(7822), t12179, uint32_t(5)); }); });
(void)({ const Value t12182 = B8_11245; ({ const Value t12183[] = {Value((num(x_11247) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12184 = T4_11246; ({ const Value t12185[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12184, NM(601), SITE(7823), t12185, uint32_t(1)); }); })}; invoke(t12182, NM(227), SITE(7824), t12183, uint32_t(5)); }); });
(void)({ const Value t12186 = B8_11245; ({ const Value t12187[] = {Value((num(x_11247) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12188 = K_11243; ({ const Value t12189[] = {({ const Value t12190 = T4_11246; ({ const Value t12191[] = {get(T4_11246, NM(833), SITE(7825))}; invoke(t12190, NM(601), SITE(7826), t12191, uint32_t(1)); }); })}; invoke(t12188, NM(188), SITE(7827), t12189, uint32_t(1)); }); }), Value(false)}; invoke(t12186, NM(227), SITE(7828), t12187, uint32_t(6)); }); });
bool m3_11248 = equal(get(get(K_11243, NM(92), SITE(7829)), NM(830), SITE(7830)), TX(640)); Value l_11249 = listed({get(i_11244, NM(452), SITE(7831)), add(get(i_11244, NM(452), SITE(7832)), Value(0.09)), Value((num(get(i_11244, NM(452), SITE(7833))) - 0.08))});
(void)({ const Value t12192 = l_11249; ({ const Value t12193[] = {Value(function(w761, "", 2, {B8_11245, K_11243, Value(m3_11248), x_11247}, 2))}; invoke(t12192, NM(12), SITE(7834), t12193, uint32_t(1)); }); });
return undefined;
}
Value w760(const Call& c) { (void)c;  return Value(f760(c[0], c[1], c[2], c[3], c[4])); }
// warm14 27545
Value f784(Value a2_11371, Value css11_11336, Value n3_11347) { if (missing(a2_11371)) a2_11371 = Value(1.0); 
return ({ const Value t12433[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11347))) * num(a2_11371)))}; call(css11_11336, undefined, t12433, uint32_t(2)); });
}
Value w784(const Call& c) { (void)c; const Value css11_11336 = c.fn->held_()[0]; const Value n3_11347 = c.fn->held_()[1]; return Value(f784(c[0], css11_11336, n3_11347)); }
// function 28251
static Sleeper g868(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11648 = c[0]; 
Value a2_11649 = ({ const Value t13598 = S37_11648; ({ const Value t13599[] = {({ Obj* t13600 = object(7); copyInto(t13600, ({ const Value t13601 = S37_11648; ({ const Value t13602[] = {TX(16)}; invoke(t13601, NM(877), SITE(8641), t13602, uint32_t(1)); }); })); t13600->put(NM(115), Value(2.0)); t13600->put(NM(116), TX(945)); t13600->put(NM(623), TX(305)); t13600->put(NM(113), Value(1.0)); t13600->put(NM(111), Value(2.0)); t13600->put(NM(10), ({ 0.0; undefined; })); Value{t13600}; }), TX(35)}; invoke(t13598, NM(888), SITE(8642), t13599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13603 = a2_11649; ({ const Value t13604[] = {Value((num(get(S37_11648, NM(0), SITE(8643))) - 1.5)), get(S37_11648, NM(74), SITE(8644))}; invoke(t13603, NM(886), SITE(8645), t13604, uint32_t(2)); }); })});
(void)({ const double t13605 = 1.0; set(a2_11649, NM(85), Value(t13605), SITE(8646)); t13605; });
(void)({ const Value t13607 = ({ const Value t13606 = TX(742); set(a2_11649, NM(84), t13606, SITE(8647)); t13606; }); set(a2_11649, NM(433), t13607, SITE(8648)); t13607; });
Value h4_11650 = ({ const Value t13608 = S37_11648; ({ const Value t13609[] = {TX(302), Value((num(get(S37_11648, NM(0), SITE(8649))) - 0.9)), get(S37_11648, NM(74), SITE(8650))}; invoke(t13608, NM(895), SITE(8651), t13609, uint32_t(3)); }); });
{ double i_11651 = 0.0;
for (; (i_11651 < 3.0); (i_11651 = (i_11651 + 1.0))) {
{
(void)({ const Value t13611 = S37_11648; ({ const Value t13612[] = {TX(714), Value((-10.0)), a2_11649}; invoke(t13611, NM(870), SITE(8652), t13612, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13613 = S37_11648; ({ const Value t13614[] = {({ const Value t13615 = S37_11648; ({ const Value t13616[] = {Value(9.0), Value(13.0)}; invoke(t13615, NM(86), SITE(8653), t13616, uint32_t(2)); }); })}; invoke(t13613, NM(822), SITE(8654), t13614, uint32_t(1)); }); })});
}
} }
(void)({ const bool t13617 = true; set(h4_11650, NM(896), Value(t13617), SITE(8655)); t13617; });
(void)({ const double t13618 = 0.0; set(a2_11649, NM(433), Value(t13618), SITE(8656)); t13618; });
(void)({ const Value t13619 = S37_11648; ({ const Value t13620[] = {TX(946), Value((-18.0)), a2_11649}; invoke(t13619, NM(870), SITE(8657), t13620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13621 = a2_11649; ({ const Value t13622[] = {TX(889), Value(2.4)}; invoke(t13621, NM(890), SITE(8658), t13622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13623 = a2_11649; ({ const Value t13624[] = {Value((-1.0))}; invoke(t13623, NM(892), SITE(8659), t13624, uint32_t(1)); }); })});
co_return undefined;
}
Value w868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28560
Value w918(const Call& c) { (void)c;     Value a2_11752 = c[0]; 
return ({ const Value t14232 = a2_11752; ({ const Value t14233[] = {Value(1.0)}; invoke(t14232, NM(892), SITE(9081), t14233, uint32_t(1)); }); });
}
// function 30719
static Sleeper g1200(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12382 = c[0]; 
Value a2_12383 = ({ const Value t18812 = S37_12382; ({ const Value t18813[] = {({ const Value t18814 = S37_12382; ({ const Value t18815[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t18814, NM(887), SITE(12162), t18815, uint32_t(4)); }); }), ({ const Value t18816 = S37_12382; ({ const Value t18817[] = {TX(35), TX(32)}; invoke(t18816, NM(887), SITE(12163), t18817, uint32_t(2)); }); })}; invoke(t18812, NM(888), SITE(12164), t18813, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18818 = a2_12383; ({ const Value t18819[] = {get(S37_12382, NM(0), SITE(12165)), get(S37_12382, NM(74), SITE(12166))}; invoke(t18818, NM(886), SITE(12167), t18819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18820 = a2_12383; ({ const Value t18821[] = {TX(166), Value(1.6)}; invoke(t18820, NM(890), SITE(12168), t18821, uint32_t(2)); }); })});
Value b_12384 = ({ const Value t18822 = S37_12382; ({ const Value t18823[] = {TX(920), get(S37_12382, NM(0), SITE(12169)), add(get(S37_12382, NM(74), SITE(12170)), Value(0.1)), made(SHAPE(177), {({ const Value t18824 = S37_12382; ({ const Value t18825[] = {TX(1196), TX(1197), TX(1198)}; invoke(t18824, NM(887), SITE(12171), t18825, uint32_t(3)); }); })})}; invoke(t18822, NM(895), SITE(12172), t18823, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18826 = a2_12383; ({ const Value t18827[] = {TX(1130), Value(3.0)}; invoke(t18826, NM(890), SITE(12173), t18827, uint32_t(2)); }); })});
Value t0_12385 = get(S37_12382, NM(93), SITE(12174)); Value T4_12386 = ({ const Value t18828 = S37_12382; ({ const Value t18829[] = {Value(35.0), Value(80.0)}; invoke(t18828, NM(86), SITE(12175), t18829, uint32_t(2)); }); });
while (less(Value((num(get(S37_12382, NM(93), SITE(12176))) - num(t0_12385))), T4_12386, 0)) {
{
(void)(co_await Each{({ const Value t18830 = a2_12383; ({ const Value t18831[] = {TX(1199), Value(8.0)}; invoke(t18830, NM(890), SITE(12177), t18831, uint32_t(2)); }); })});
if (truthy(({ const Value t18832 = S37_12382; ({ const Value t18833[] = {Value(0.6)}; invoke(t18832, NM(571), SITE(12178), t18833, uint32_t(1)); }); }))) {
(void)({ const Value t18834 = S37_12382; ({ const Value t18835[] = {TX(988), Value((-28.0)), a2_12383}; invoke(t18834, NM(870), SITE(12179), t18835, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t18836 = a2_12383; ({ const Value t18837[] = {TX(1130), Value(2.0)}; invoke(t18836, NM(890), SITE(12180), t18837, uint32_t(2)); }); })});
(void)({ const Value t18838 = a2_12383; ({ const Value t18839[] = {TX(1200), Value((-24.0))}; invoke(t18838, NM(935), SITE(12181), t18839, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18840 = a2_12383; ({ const Value t18841[] = {TX(711), Value(3.3)}; invoke(t18840, NM(890), SITE(12182), t18841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18842 = a2_12383; ({ const Value t18843[] = {TX(166), Value(1.6)}; invoke(t18842, NM(890), SITE(12183), t18843, uint32_t(2)); }); })});
(void)({ const bool t18844 = true; set(b_12384, NM(896), Value(t18844), SITE(12184)); t18844; });
(void)(co_await Each{({ const Value t18845 = a2_12383; invoke(t18845, NM(892), SITE(12185), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31095
static Sleeper g1241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12496 = c.fn->held_()[0]; const Value g_12500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19627 = S37_12496; ({ const Value t19628[] = {Value(0.8)}; invoke(t19627, NM(822), SITE(12713), t19628, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19629 = g_12500; ({ const Value t19630[] = {Value((-1.0)), made(SHAPE(169), {Value(0.95)})}; invoke(t19629, NM(892), SITE(12714), t19630, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33538
Value w1405(const Call& c) { (void)c;   const Value last3_13067 = c.fn->held_()[0];  Value q2_13093 = c[0]; 
return Value(((num(q2_13093) * num(last3_13067)) > 0.0));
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
// function 37341
Value w1456(const Call& c) { (void)c;     Value p_13417 = c[0]; 
return element(p_13417, 1.0);
}
// function 37396
Value w1459(const Call& c) { (void)c;     Value q2_13475 = c[0]; 
return element(q2_13475, 0.0);
}
// weatherOn 47546
Value f1831(Value world_16574, Value here3_16575, Value L2_16576, Value time_16577, Value s2_16578) { Globals& G = *now_; 
Value W6_16579 = get(world_16574, NM(383), SITE(19408));
if ((!truthy(get(world_16574, NM(465), SITE(19409))) || !truthy(({ Value t29667; t29667 = ({ const Value t29668 = W6_16579; if (t29668.none()) goto L29666; get(t29668, NM(1276), SITE(19410)); }); L29666: t29667; })))) {
return null;
}
Value q2_16580 = ({ const Value t29669 = G.views_1300; ({ const Value t29670[] = {world_16574}; invoke(t29669, NM(147), SITE(19411), t29670, uint32_t(1)); }); });
if (!truthy(q2_16580)) {
(void)({ const Value t29671 = G.views_1300; ({ const Value t29672[] = {world_16574, (q2_16580 = ({ const Value t29673[] = {world_16574}; construct(G.View_1303, t29673, uint32_t(1)); }))}; invoke(t29671, NM(150), SITE(19412), t29672, uint32_t(2)); }); });
}
(void)({ const Value t29674 = q2_16580; ({ const Value t29675[] = {here3_16575, L2_16576, time_16577, s2_16578}; invoke(t29674, NM(1193), SITE(19413), t29675, uint32_t(4)); }); });
return q2_16580;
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
// r 51470
Value f1963(Value n3_18065, Value a2_18066, Value i_18048) { Globals& G = *now_; if (missing(a2_18066)) a2_18066 = Value(0.0); 
return ({ const Value t34291[] = {get(i_18048, NM(72), SITE(22133)), n3_18065, a2_18066}; call(G.hash_29, undefined, t34291, uint32_t(3)); });
}
Value w1963(const Call& c) { (void)c; const Value i_18048 = c.fn->held_()[0]; return Value(f1963(c[0], c[1], i_18048)); }
// along3 52249
Value f2004(Value a2_18420, Value b_18421, Value d_18422) { 
Value l_18423 = listed({a2_18420});
{ double i_18424 = (std::floor((num(a2_18420) / num(d_18422))) + 1.0);
for (; ({ double t34938 = (i_18424 * num(d_18422)); (t34938 < (num(b_18421) - 0.01)); }); (i_18424 = (i_18424 + 1.0))) {
if (({ double t34939 = (i_18424 * num(d_18422)); less(Value(t34939), add(a2_18420, Value(0.01)), 1); })) {
(void)({ const Value t34940 = l_18423; ({ const Value t34941[] = {Value((i_18424 * num(d_18422)))}; invoke(t34940, NM(5), SITE(22499), t34941, uint32_t(1)); }); });
}
} }
(void)({ const Value t34942 = l_18423; ({ const Value t34943[] = {b_18421}; invoke(t34942, NM(5), SITE(22500), t34943, uint32_t(1)); }); });
return l_18423;
}
Value w2004(const Call& c) { (void)c;  return Value(f2004(c[0], c[1], c[2])); }
// function 50384
Value w2142(const Call& c) { (void)c;     Value i_19235 = c[0]; 
return Value((equal(get(i_19235, NM(9), SITE(23656)), TX(17)) || (equal(get(i_19235, NM(9), SITE(23657)), TX(18)) && ({ Value t36943 = get(i_19235, NM(72), SITE(23658)); !equal(t36943, ({ 0.0; undefined; })); }))));
}
// laneZ3 53065
Value f2188(Value o_19445, Value world_17095) { 
return ({ const Value t37083 = world_17095; ({ const Value t37084[] = {get(o_19445, NM(81), SITE(23750)), get(o_19445, NM(6), SITE(23751)), get(o_19445, NM(85), SITE(23752))}; invoke(t37083, NM(74), SITE(23753), t37084, uint32_t(3)); }); });
}
Value w2188(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f2188(c[0], world_17095)); }
// r 55328
Value f2244(Value n3_19781, Value sd_19738, Box* g_19757, Box* e_19768) { Globals& G = *now_; 
return ({ const Value t37824[] = {sd_19738, add(Value(1745.0), n3_19781), ({ double t37825 = (num(g_19757->v) * 9.0); add(Value(t37825), e_19768->v); })}; call(G.hash_29, undefined, t37824, uint32_t(3)); });
}
Value w2244(const Call& c) { (void)c; const Value sd_19738 = c.fn->held_()[0]; Box* g_19757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_19768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2244(c[0], sd_19738, g_19757, e_19768)); }
// fill 57085
Value f2281(Value g_20050, Value col_20051, Value line8_20052, Value c2_20025) { 
(void)({ const Value t38327 = c2_20025; invoke(t38327, NM(132), SITE(24657), nullptr, uint32_t(0)); });
for (Walk t38328(g_20050); t38328.next();) { Value l_20053 = t38328.now();
(void)({ const Value t38329 = l_20053; ({ const Value t38330[] = {Value(function(w2282, "", 2, {c2_20025}, 2))}; invoke(t38329, NM(12), SITE(24658), t38330, uint32_t(1)); }); });
}
(void)({ const Value t38331 = col_20051; set(c2_20025, NM(49), t38331, SITE(24659)); t38331; });
(void)({ const Value t38332 = c2_20025; invoke(t38332, NM(134), SITE(24660), nullptr, uint32_t(0)); });
if (truthy(line8_20052)) {
{
(void)({ const Value t38333 = line8_20052; set(c2_20025, NM(131), t38333, SITE(24661)); t38333; });
(void)({ const double t38334 = 0.7; set(c2_20025, NM(135), Value(t38334), SITE(24662)); t38334; });
(void)({ const Value t38335 = c2_20025; invoke(t38335, NM(136), SITE(24663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flush2 57100
Value f2287(Value top2_20073, Value c2_20063, Value low9_20074, Value css11_20064, Value K_20056, double z_20070, Value L2_20066, Value mixc12_20065, Value wet6_20072, Value sd_20069, double m3_20071) { Globals& G = *now_; 
if (less(lengthOf(top2_20073, SITE(24684)), Value(3.0), 1)) {
{

(void)f2288(MISSING, c2_20063, top2_20073, low9_20074);
(void)({ const Value t38366 = ({ const Value t38360[] = {({ const Value t38361 = K_20056; ({ const Value t38362[] = {Value(z_20070), ({ const Value t38363 = L2_20066; ({ const Value t38364[] = {({ const Value t38365[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_20072}; call(mixc12_20065, undefined, t38365, uint32_t(3)); })}; invoke(t38363, NM(229), SITE(24685), t38364, uint32_t(1)); }); })}; invoke(t38361, NM(248), SITE(24686), t38362, uint32_t(2)); }); })}; call(css11_20064, undefined, t38360, uint32_t(1)); }); set(c2_20063, NM(49), t38366, SITE(24687)); t38366; });
(void)({ const Value t38367 = c2_20063; invoke(t38367, NM(134), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38368 = c2_20063; invoke(t38368, NM(132), SITE(24689), nullptr, uint32_t(0)); });
(void)({ const Value t38369 = top2_20073; ({ const Value t38370[] = {Value(function(w2290, "", 2, {c2_20063}, 2))}; invoke(t38369, NM(12), SITE(24690), t38370, uint32_t(1)); }); });
{ double i_20087 = (num(lengthOf(top2_20073, SITE(24691))) - 1.0);
for (; (i_20087 >= 0.0); (i_20087 = (i_20087 - 1.0))) {
(void)({ const Value t38372 = c2_20063; ({ const Value t38373[] = {element(element(top2_20073, i_20087), 0.0), ({ Value t38376 = element(element(top2_20073, i_20087), 1.0); add(t38376, Value(({ double t38375 = ((0.1 + (0.22 * num(({ const Value t38374[] = {sd_20069, Value(1812.0), Value(Jround((num(element(element(top2_20073, i_20087), 2.0)) / 3.0)))}; call(G.hash_29, undefined, t38374, uint32_t(3)); })))) * m3_20071); (t38375 * num(element(element(top2_20073, i_20087), 3.0))); }))); })}; invoke(t38372, NM(138), SITE(24692), t38373, uint32_t(2)); }); });
} }
(void)({ const Value t38377 = c2_20063; invoke(t38377, NM(137), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38382 = ({ const Value t38378[] = {({ const Value t38379[] = {({ const Value t38380 = L2_20066; ({ const Value t38381[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t38380, NM(229), SITE(24694), t38381, uint32_t(1)); }); }), get(L2_20066, NM(62), SITE(24695)), Value(0.25)}; call(mixc12_20065, undefined, t38379, uint32_t(3)); })}; call(css11_20064, undefined, t38378, uint32_t(1)); }); set(c2_20063, NM(49), t38382, SITE(24696)); t38382; });
(void)({ const Value t38383 = c2_20063; invoke(t38383, NM(134), SITE(24697), nullptr, uint32_t(0)); });
(void)({ const Value t38384 = c2_20063; invoke(t38384, NM(132), SITE(24698), nullptr, uint32_t(0)); });
(void)({ const Value t38385 = top2_20073; ({ const Value t38386[] = {Value(function(w2291, "", 2, {c2_20063}, 2))}; invoke(t38385, NM(12), SITE(24699), t38386, uint32_t(1)); }); });
(void)({ const Value t38388 = ({ const Value t38387[] = {get(K_20056, NM(195), SITE(24700)), Value(0.5)}; call(css11_20064, undefined, t38387, uint32_t(2)); }); set(c2_20063, NM(131), t38388, SITE(24701)); t38388; });
(void)({ const double t38389 = 0.9; set(c2_20063, NM(135), Value(t38389), SITE(24702)); t38389; });
(void)({ const Value t38390 = c2_20063; invoke(t38390, NM(136), SITE(24703), nullptr, uint32_t(0)); });
if (less(wet6_20072, Value(0.1), 1)) {
{
(void)({ const Value t38393 = ({ const Value t38391[] = {({ const Value t38392[] = {get(L2_20066, NM(238), SITE(24704)), G.WHITE9_1562, Value(0.2)}; call(mixc12_20065, undefined, t38392, uint32_t(3)); }), Value((0.4 * num(wet6_20072)))}; call(css11_20064, undefined, t38391, uint32_t(2)); }); set(c2_20063, NM(49), t38393, SITE(24705)); t38393; });
{ double i_20090 = 1.0;
for (; ({ double t38395 = i_20090; (t38395 < (num(lengthOf(top2_20073, SITE(24706))) - 1.0)); }); (void)(i_20090 = (i_20090 + 2.0))) {
(void)({ const Value t38396 = c2_20063; ({ const Value t38397[] = {({ Value t38398 = element(element(top2_20073, i_20090), 0.0); add(t38398, Value(Jmod((num(get(K_20056, NM(94), SITE(24707))) * 14.0), 20.0))); }), ({ const Value t38399[] = {element(element(top2_20073, i_20090), 1.0), element(element(low9_20074, i_20090), 1.0), Value((0.3 + (0.5 * num(({ const Value t38400[] = {Value(i_20090), Value(9.0)}; call(G.hash_29, undefined, t38400, uint32_t(2)); })))))}; call(G.mix_26, undefined, t38399, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t38396, NM(235), SITE(24708), t38397, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t38402 = ({ const double t38401 = 0.0; set(low9_20074, NM(7), Value(t38401), SITE(24709)); t38401; }); set(top2_20073, NM(7), Value(t38402), SITE(24710)); t38402; });
return undefined;
}
// fronts6 66122
Value f2485(Value K_21400) { Globals& G = *now_; 
const Value t41305 = K_21400; needObject(t41305); Value world_21401 = get(t41305, NM(90), SITE(26423)); Value right_21402 = get(t41305, NM(264), SITE(26424)); Value box10_21403 = get(t41305, NM(204), SITE(26425)); Value PX_21404 = get(t41305, NM(260), SITE(26426)); Value PY_21405 = get(t41305, NM(261), SITE(26427)); Value f3_21406 = get(t41305, NM(154), SITE(26428)); Value dz_21407 = get(t41305, NM(249), SITE(26429)); Value s2_21408 = get(t41305, NM(81), SITE(26430)); Value around_21409 = get(t41305, NM(173), SITE(26431)); Value clearOf_21410 = get(t41305, NM(269), SITE(26432)); double z_21411 = 60.0; double m3_21412 = (num(f3_21406) / num(add(Value(z_21411), dz_21407))); double G14_21413 = 13.0; double a2_21414 = std::floor(((num(s2_21408) - ((({ Value t41307 = ({ const Value t41306[] = {s2_21408, Value(z_21411)}; call(PX_21404, undefined, t41306, uint32_t(2)); }); (num(t41307) - num(get(box10_21403, NM(0), SITE(26433)))); }) + 70.0) / m3_21412)) / G14_21413)); double b_21415 = std::ceil((num(add(s2_21408, Value((((num(right_21402) - num(({ const Value t41308[] = {s2_21408, Value(z_21411)}; call(PX_21404, undefined, t41308, uint32_t(2)); }))) + 20.0) / m3_21412)))) / G14_21413)); Value mat5_21416 = ({ const Value t41309[] = {K_21400}; call(G.near5_1567, undefined, t41309, uint32_t(1)); }); Value ink_21417 = ({ const Value t41310 = K_21400; ({ const Value t41311[] = {get(K_21400, NM(195), SITE(26434)), Value(0.75)}; invoke(t41310, NM(188), SITE(26435), t41311, uint32_t(2)); }); });
(void)({ const double t41312 = 1.0; set(get(K_21400, NM(99), SITE(26436)), NM(135), Value(t41312), SITE(26437)); t41312; });
(void)({ const Value t41313 = ink_21417; set(get(K_21400, NM(99), SITE(26438)), NM(131), t41313, SITE(26439)); t41313; });
{ Box* i_21418 = box(Value(a2_21414));
for (bool t41314 = false;; t41314 = true) { if (t41314) { i_21418 = box(i_21418->v); (i_21418->v = Value((num(i_21418->v) + 1.0)));
 } if (!less(i_21418->v, Value(b_21415), 2)) break;
{
double X_21419 = (num(i_21418->v) * G14_21413); Value r_21420 = Value(function(w2486, "r", 1, {world_21401, Value(reinterpret_cast<uint64_t>(i_21418), 0)}, 2)); Value t_21421 = ({ const Value t41315 = around_21409; ({ const Value t41316[] = {Value(function(w2487, "", 1, {Value(X_21419)}, 2))}; invoke(t41315, NM(326), SITE(26440), t41316, uint32_t(1)); }); });
if (truthy(({ const bool t41320 = (!truthy(t_21421) || !truthy(({ const Value t41317[] = {Value((X_21419 + 6.0)), Value(22.0)}; call(clearOf_21410, undefined, t41317, uint32_t(2)); }))); t41320 ? Value(t41320) : ({ const Value t41318 = around_21409; ({ const Value t41319[] = {Value(function(w2488, "", 1, {Value(X_21419)}, 2))}; invoke(t41318, NM(8), SITE(26441), t41319, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21422 = ({ const Value t41321[] = {K_21400, ({ const Value t41322[] = {Value(X_21419), Value(z_21411)}; call(PX_21404, undefined, t41322, uint32_t(2)); }), add(({ const Value t41323[] = {({ const Value t41324 = world_21401; ({ const Value t41325[] = {Value((X_21419 + 5.0))}; invoke(t41324, NM(338), SITE(26442), t41325, uint32_t(1)); }); }), Value(z_21411)}; call(PY_21405, undefined, t41323, uint32_t(2)); }), Value(2.0)), Value(m3_21412), ink_21417}; call(G.pen3_1569, undefined, t41321, uint32_t(5)); });
if (truthy(({ const double t41326 = double(i32(num(i_21418->v)) & i32(1.0)); !truthy(t41326) ? Value(t41326) : Value(less(f2486(Value(0.0), world_21401, i_21418), Value(0.68), 1)); }))) {
{
(void)({ Value t41329 = (less(f2486(Value(20.0), world_21401, i_21418), Value(0.5), 0) ? TX(1835) : TX(1836)); double t41330 = (7.0 + (2.0 * num(f2486(Value(21.0), world_21401, i_21418)))); Value t41331 = i_21418->v; Value t41332 = ({ 0.0; undefined; }); f2458(K_21400, t41329, Value((X_21419 + 6.0)), Value(z_21411), Value(t41330), t41331, mat5_21416, t41332, ({ const Value t41327 = P14_21422; ({ const Value t41328[] = {Value(0.0)}; invoke(t41327, NM(198), SITE(26443), t41328, uint32_t(1)); }); })); });
(void)({ const Value t41333[] = {K_21400, ({ const Value t41334[] = {K_21400, i_21418->v, Value((-2.0))}; call(G.day10_1819, undefined, t41334, uint32_t(3)); }), Value(function(w2489, "", 0, {K_21400, P14_21422, Value(X_21419), Value(z_21411), Value(reinterpret_cast<uint64_t>(i_21418), 0)}, 2))}; call(G.show_1821, undefined, t41333, uint32_t(3)); });
continue;
}
}
(void)f2476(K_21400, P14_21422, r_21420, mat5_21416, num(i_21418->v));
}
} }
return undefined;
}
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0])); }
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
// r 72036
Value f2720(Value n3_23471, Value world_23448, Box* i_23465) { Globals& G = *now_; 
return ({ const Value t45592[] = {get(world_23448, NM(72), SITE(28943)), add(Value(2550.0), n3_23471), i_23465->v}; call(G.hash_29, undefined, t45592, uint32_t(3)); });
}
Value w2720(const Call& c) { (void)c; const Value world_23448 = c.fn->held_()[0]; Box* i_23465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2720(c[0], world_23448, i_23465)); }
// function 72036
Value w2721(const Call& c) { (void)c;   const double X_23466 = num(c.fn->held_()[0]); const double G14_23444 = num(c.fn->held_()[1]);  Value q2_23472 = c[0]; 
return Value(((equal(get(q2_23472, NM(9), SITE(28944)), TX(97)) && less(Value(X_23466), add(get(q2_23472, NM(81), SITE(28945)), Value(62.0)), 1)) && ((X_23466 + G14_23444) < (num(get(q2_23472, NM(82), SITE(28946))) - 82.0))));
}
// function 72062
Value w2728(const Call& c) { (void)c;     Value v_23491 = c[0]; 
return Value((num(v_23491) * 0.94));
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
// function 77924
Value w2794(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]); const double y_24101 = num(c.fn->held_()[2]);  Value __24103 = c[0]; Value v_24104 = c[1]; 
return listed({listed({Value(((a2_24081 - 0.5) + ((num(v_24104) * (w_24082 + 1.0)) / 16.0))), Value((y_24101 + 0.1))}), listed({Value(((a2_24081 - 0.5) + ((num(v_24104) * (w_24082 + 1.0)) / 16.0))), Value((y_24101 + 0.95))})});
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
// function 83790
Value w2942(const Call& c) { (void)c;   const Value q2_25350 = c.fn->held_()[0];  Value e_25355 = c[0]; 
return listed({listed({e_25355, Value((num(element(q2_25350, 2.0)) - 0.13))}), listed({e_25355, add(element(q2_25350, 2.0), Value(0.65))})});
}
// rails 83974
Value f2976(Value K_25462, Value Q_25463, double z_25464, Value U2_25465) { 
if (truthy(get(K_25462, NM(1557), SITE(31633)))) {
{
(void)({ const Value t50041 = K_25462; ({ const Value t50042[] = {TX(1850), made(SHAPE(455), {Value(z_25464)})}; invoke(t50041, NM(1557), SITE(31634), t50042, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_25464), Value(function(w2977, "", 0, {K_25462, Value(z_25464), Q_25463, U2_25465}, 2))})});
}
// P14 84205
Value f3003(Value q2_25638, Value mixc12_25619, Value L2_25617) { 
return ({ const Value t50612[] = {({ const Value t50613 = L2_25617; ({ const Value t50614[] = {q2_25638}; invoke(t50613, NM(229), SITE(31926), t50614, uint32_t(1)); }); }), get(L2_25617, NM(62), SITE(31927)), Value(0.12)}; call(mixc12_25619, undefined, t50612, uint32_t(3)); });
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
// paint 86065
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26753 = c.fn->held_()[0]; const double sd_26755 = num(c.fn->held_()[1]); const Value q2_26745 = c.fn->held_()[2]; Box* i_26747 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_26756 = c[0]; 
(void)({ const Value t53032 = G.PANEL_2501; const Value t53033 = element(t53032, k_26753); ({ const Value t53034[] = {B8_26756, Value(12.0), Value(G.H3_2482), Value(sd_26755)}; call(t53033, t53032, t53034, uint32_t(4)); }); });
if ((equal(k_26753, TX(2044)) || equal(k_26753, TX(2043)))) {
(void)({ const Value t53035[] = {B8_26756, Value(function(w3150, "", 1, {q2_26745, Value(reinterpret_cast<uint64_t>(i_26747), 0), k_26753}, 2))}; call(G.onto3_2511, undefined, t53035, uint32_t(2)); });
}
return undefined;
}
// lattice 87390
Value f3202(Value P14_27142, Value x_27143, double w0_27144, double w1_27145, Value h4_27146, double n3_27147) { 
Value l_27148 = listed({listed({listed({Value((num(x_27143) - w0_27144)), Value(0.0)}), listed({Value((num(x_27143) - w1_27145)), h4_27146})}), listed({listed({add(x_27143, Value(w0_27144)), Value(0.0)}), listed({add(x_27143, Value(w1_27145)), h4_27146})})});
{ double i_27149 = 0.0;
for (; (i_27149 < n3_27147); (i_27149 = (i_27149 + 1.0))) {
{
double a2_27150 = ((num(h4_27146) * i_27149) / n3_27147); double b_27151 = ((num(h4_27146) * (i_27149 + 1.0)) / n3_27147);
(void)({ const Value t53912 = l_27148; ({ const Value t53913[] = {listed({listed({Value((num(x_27143) - num(f3203(a2_27150, w0_27144, w1_27145, h4_27146)))), Value(a2_27150)}), listed({add(x_27143, f3203(b_27151, w0_27144, w1_27145, h4_27146)), Value(b_27151)})}), listed({listed({add(x_27143, f3203(a2_27150, w0_27144, w1_27145, h4_27146)), Value(a2_27150)}), listed({Value((num(x_27143) - num(f3203(b_27151, w0_27144, w1_27145, h4_27146)))), Value(b_27151)})}), listed({listed({Value((num(x_27143) - num(f3203(b_27151, w0_27144, w1_27145, h4_27146)))), Value(b_27151)}), listed({add(x_27143, f3203(b_27151, w0_27144, w1_27145, h4_27146)), Value(b_27151)})})}; invoke(t53912, NM(5), SITE(34011), t53913, uint32_t(3)); }); });
}
} }
return l_27148;
}
// function 87925
Value w3217(const Call& c) { (void)c;   const double i_27222 = num(c.fn->held_()[0]); const Value K_27218 = c.fn->held_()[1];  Value e_27236 = c[0]; 
return Value(Jmod(num(add(Value(f3216(i_27222, K_27218)), e_27236)), 5.0));
}
// function 89741
Value w3322(const Call& c) { (void)c;   const Value a2_28037 = c.fn->held_()[0]; const Value w_28038 = c.fn->held_()[1];  Value __28049 = c[0]; Value e_28050 = c[1]; Value l_28051 = c[2]; 
Value x_28052 = ({ Value t55897 = add(a2_28037, Value(0.8)); add(t55897, Value(({ double t55896 = ((num(w_28038) - 1.6) * num(e_28050)); (t55896 / Jmax(3.0, (double(i32((num(w_28038) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_28052, Value(4.0)}), listed({x_28052, Value(5.2)})});
}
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
// function 97758
Value w3567(const Call& c) { (void)c;   const Value r_29941 = c.fn->held_()[0];  Value q2_29955 = c[0]; 
return Value(((((((!equal(q2_29955, r_29941) && ({ Value t60693 = get(q2_29955, NM(297), SITE(37602)); less(t60693, get(r_29941, NM(297), SITE(37603)), 1); })) && ({ Value t60694 = get(q2_29955, NM(597), SITE(37604)); less(t60694, get(r_29941, NM(597), SITE(37605)), 0); })) && ({ Value t60695 = get(q2_29955, NM(598), SITE(37606)); less(t60695, add(get(r_29941, NM(598), SITE(37607)), Value(0.3)), 1); })) && ({ Value t60696 = get(q2_29955, NM(599), SITE(37608)); less(t60696, get(r_29941, NM(599), SITE(37609)), 0); })) && less(get(q2_29955, NM(32), SITE(37610)), Value(3.0), 0)) && less(get(q2_29955, NM(155), SITE(37611)), Value(0.5), 1)));
}
// function 97794
Value w3570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0];  Value s3_29972 = c[0]; 
return Value(((((((!truthy(get(s3_29972, NM(209), SITE(37637))) && ({ Value t60710 = get(s3_29972, NM(38), SITE(37638)); less(t60710, Value((0.3 * num(get(s3_29972, NM(423), SITE(37639))))), 0); })) && ({ Value t60712 = ({ const Value t60711[] = {get(s3_29972, NM(297), SITE(37640)), get(s3_29972, NM(597), SITE(37641)), get(q2_29962, NM(297), SITE(37642)), get(q2_29962, NM(597), SITE(37643))}; call(G.cross2_2987, undefined, t60711, uint32_t(4)); }); less(t60712, Value((0.92 * num(get(s3_29972, NM(32), SITE(37644))))), 1); })) && ({ Value t60713 = get(q2_29962, NM(599), SITE(37645)); less(t60713, Value((num(get(s3_29972, NM(599), SITE(37646))) - 0.2)), 1); })) && ({ Value t60714 = get(q2_29962, NM(599), SITE(37647)); less(t60714, add(get(s3_29972, NM(599), SITE(37648)), Value(1.6)), 0); })) && ({ Value t60715 = get(q2_29962, NM(297), SITE(37649)); less(t60715, Value((num(get(s3_29972, NM(297), SITE(37650))) - 2.5)), 1); })) && ({ Value t60716 = get(q2_29962, NM(597), SITE(37651)); less(t60716, add(get(s3_29972, NM(597), SITE(37652)), Value(2.5)), 0); })));
}
// function 98335
Value w3649(const Call& c) { (void)c;   const Value w_30330 = c.fn->held_()[0];  Value v_30350 = c[0]; 
return Value(less(v_30350, Value((num(w_30330) * 1.1)), 1));
}
// height 99601
Value f3765(Value X_31073, Value H0_31068, Value w_31065, Value m3_31066) { Globals& G = *now_; 
Value u_31074 = f3764(X_31073, m3_31066);
return (less(u_31074, Value(0.0), 2) ? H0_31068 : ({ const Value t62492[] = {H0_31068, ({ const Value t62493 = w_31065; ({ const Value t62494[] = {X_31073}; invoke(t62493, NM(338), SITE(39135), t62494, uint32_t(1)); }); }), u_31074}; call(G.mix_26, undefined, t62492, uint32_t(3)); }));
}
Value w3765(const Call& c) { (void)c; const Value H0_31068 = c.fn->held_()[0]; const Value w_31065 = c.fn->held_()[1]; const Value m3_31066 = c.fn->held_()[2]; return Value(f3765(c[0], H0_31068, w_31065, m3_31066)); }
// function 102493
Value w3977(const Call& c) { (void)c;     Value p_32221 = c[0]; Value q2_32222 = c[1]; 
return ((!truthy(p_32221) || ({ Value t64506 = element(q2_32222, 0.0); less(t64506, element(p_32221, 0.0), 1); })) ? q2_32222 : p_32221);
}
// on13 125857
Value f4134(Value r_33081, double deg_33082, Value B8_33057) { 
double a2_33083 = ((deg_33082 * M_PI) / 180.0);
return listed({({ Value t66220 = get(B8_33057, NM(97), SITE(41046)); add(t66220, Value((num(r_33081) * std::sin(a2_33083)))); }), ({ Value t66221 = get(B8_33057, NM(6), SITE(41047)); add(t66221, Value((num(r_33081) * std::cos(a2_33083)))); })});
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
// function 130830
Value w4190(const Call& c) { (void)c;     Value v_33561 = c[0]; 
return Value((num(v_33561) * 0.8));
}
// function 131705
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_33630 = c.fn->held_()[0]; const Value a2_33636 = c.fn->held_()[1];  Value p_33646 = c[0]; 
return ({ const Value t67461 = get(G.WRECKS2_3942, NM(1747), SITE(41718)); const Value t67462 = element(t67461, element(out7_33630, 0.0)); ({ const Value t67463[] = {p_33646, made(SHAPE(610), {get(a2_33636, NM(507), SITE(41719)), get(a2_33636, NM(509), SITE(41720)), get(element(get(a2_33636, NM(552), SITE(41721)), 0.0), NM(97), SITE(41722))}), Value(0.0), Value(0.0), made(SHAPE(611), {Value(false), Value(0.0), Value(1.0)})}; call(t67462, t67461, t67463, uint32_t(5)); }); });
}
// putBack 139089
Value f4244(Value c2_33911, Value kept14_33912, Box* FAULTS2_33826, Box* OWNED2_33883, Box* bodily_33884) { 
Value o_33913 = get(c2_33911, NM(359), SITE(41959)); Value box10_33914 = get(c2_33911, NM(1800), SITE(41960)); Value whine_33915 = ({ const Value t67783 = get(c2_33911, NM(1801), SITE(41961)); ({ const Value t67784[] = {Value(function(w4245, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), o_33913, c2_33911}, 2))}; invoke(t67783, NM(4), SITE(41962), t67784, uint32_t(1)); }); });
for (Walk t67785(OWNED2_33883->v); t67785.next();) { Value f3_33918 = t67785.now();
if (({ Value t67786 = element(o_33913, f3_33918); !equal(t67786, ({ 0.0; undefined; })); })) {
(void)({ const Value t67787 = element(o_33913, f3_33918); put(c2_33911, f3_33918, t67787); t67787; });
} else {
(void)eraseAt(c2_33911, f3_33918);
}
}
(void)({ const Value t67794 = ({ Arr* t67788 = array(2); spread(t67788, ({ const Value t67789 = get(c2_33911, NM(1801), SITE(41963)); ({ const Value t67790[] = {bodily_33884->v}; invoke(t67789, NM(4), SITE(41964), t67790, uint32_t(1)); }); })); spread(t67788, (truthy(kept14_33912) ? ({ Arr* t67791 = array(2); spread(t67791, ({ const Value t67792 = get(o_33913, NM(1801), SITE(41965)); ({ const Value t67793[] = {Value(function(w4247, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t67792, NM(4), SITE(41966), t67793, uint32_t(1)); }); })); spread(t67791, whine_33915); Value{t67791}; }) : get(o_33913, NM(1801), SITE(41967)))); Value{t67788}; }); set(c2_33911, NM(1801), t67794, SITE(41968)); t67794; });
if (truthy(kept14_33912)) {
(void)({ const Value t67795 = box10_33914; set(c2_33911, NM(1800), t67795, SITE(41969)); t67795; });
}
(void)({ const Value t67796 = get(o_33913, NM(1802), SITE(41970)); set(c2_33911, NM(1802), t67796, SITE(41971)); t67796; });
(void)eraseName(get(c2_33911, NM(506), SITE(41972)), NM(1803));
if (truthy(get(get(o_33913, NM(506), SITE(41973)), NM(1803), SITE(41974)))) {
(void)({ Value t67798 = get(c2_33911, NM(506), SITE(41977)); ({ const Value t67797 = get(get(o_33913, NM(506), SITE(41975)), NM(1803), SITE(41976)); set(t67798, NM(1803), t67797, SITE(41978)); t67797; }); });
}
(void)eraseName(c2_33911, NM(359));
(void)eraseName(c2_33911, NM(422));
(void)eraseName(c2_33911, NM(6));
(void)({ const Value t67799 = null; set(c2_33911, NM(1804), t67799, SITE(41979)); t67799; });
return undefined;
}
// hands 139083
Value f4312(Value x_34105) { 
return ({ Arr* t68332 = array(3); t68332->push(TX(2701)); t68332->push(TX(2705)); spread(t68332, (truthy(({ const Value t68333 = listed({TX(235), TX(2731)}); ({ const Value t68334[] = {get(x_34105, NM(1693), SITE(42594))}; invoke(t68333, NM(241), SITE(42595), t68334, uint32_t(1)); }); })) ? listed({TX(2706)}) : Value(array()))); Value{t68332}; });
}
// function 139274
Value w4335(const Call& c) { (void)c;     Value x2_34174 = c[0]; 
return get(x2_34174, NM(506), SITE(42795));
}
// function 139514
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_34227 = c[0]; 
return ({ const Value t68713[] = {glue({TX(2777), get(({ Value t68714 = G.KITS_161; element(t68714, get(e2_34227, NM(107), SITE(42917))); }), NM(112), SITE(42918))}), listed({TX(2778), get(e2_34227, NM(1), SITE(42919))}), made(SHAPE(660), {f4311(e2_34227, round53_33857), glue({(truthy(get(e2_34227, NM(376), SITE(42921))) ? TX(2779) : ({ const Value t68715[] = {({ const Value t68716[] = {get(e2_34227, NM(1806), SITE(42920))}; call(cond2_33845->v, undefined, t68716, uint32_t(1)); })}; call(cap3_33854->v, undefined, t68715, uint32_t(1)); })), TX(2780)})})}; call(ch2_33843->v, undefined, t68713, uint32_t(3)); });
}
// function 141473
Value w4486(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34641 = c.fn->held_()[0]; const Value s2_34636 = c.fn->held_()[1];  Value id_34660 = c[0]; 
return ({ const Value t70258 = ({ const Value t70254 = get(q2_34641, NM(1363), SITE(44269)); ({ const Value t70255[] = {get(element(G.RIVALS_4186, id_34660), NM(78), SITE(44270))}; invoke(t70254, NM(241), SITE(44271), t70255, uint32_t(1)); }); }); !truthy(t70258) ? t70258 : Value(({ Value t70257 = get(element(get(s2_34636, NM(1841), SITE(44272)), id_34660), NM(892), SITE(44273)); less(t70257, ({ const Value t70256[] = {s2_34636}; call(G.stamp2_4225, undefined, t70256, uint32_t(1)); }), 2); })); });
}
// x 141847
Value f4518(Value v_34803) { Globals& G = *now_; 
return (looseEqual(v_34803, null) ? TX(3155) : ({ const Value t70800[] = {v_34803, Value(3.0)}; call(G.sec4_4134, undefined, t70800, uint32_t(2)); }));
}
// function 143224
Value w4640(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35219 = c[0]; 
return ({ const Value t72162[] = {p2_35219}; call(G.extinguisher_3751, undefined, t72162, uint32_t(1)); });
}
// function 143332
Value w4671(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35281 = c[0]; 
return ({ const Value t72326[] = {p3_35281, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(2396), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3564), TX(26)})})}; call(G.tins_3755, undefined, t72326, uint32_t(2)); });
}
// onStand 143813
Value f4694(Value p_35383, Value u_35384) { 
(void)({ const Value t72526 = p_35383; ({ const Value t72527[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t72526, NM(281), SITE(46323), t72527, uint32_t(3)); }); });
(void)({ const Value t72528 = p_35383; ({ const Value t72529[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(2404), Value(0.05)}; invoke(t72528, NM(215), SITE(46324), t72529, uint32_t(3)); }); });
(void)({ const Value t72530 = p_35383; ({ const Value t72531[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(2404), Value(0.055)}; invoke(t72530, NM(215), SITE(46325), t72531, uint32_t(3)); }); });
for (Walk t72532(listed({Value(0.02), Value(0.94)})); t72532.next();) { Value q2_35385 = t72532.now();
(void)({ const Value t72533 = p_35383; ({ const Value t72534[] = {q2_35385, Value(0.035), Value(0.035), TX(219)}; invoke(t72533, NM(80), SITE(46326), t72534, uint32_t(4)); }); });
}
(void)({ const Value t72535 = p_35383; ({ const Value t72536[] = {Value(0.42), Value(0.62), Value(function(w4695, "", 1, {u_35384}, 2))}; invoke(t72535, NM(404), SITE(46327), t72536, uint32_t(3)); }); });
return undefined;
}
// function 144135
Value w4709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35458 = c[0]; 
(void)({ const Value t72666 = p2_35458; ({ const Value t72667[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72666, NM(281), SITE(46407), t72667, uint32_t(3)); }); });
(void)({ const Value t72668[] = {p2_35458, Value(0.16), Value(0.4)}; call(G.jack_3722, undefined, t72668, uint32_t(3)); });
(void)({ const Value t72669[] = {p2_35458, Value(0.16)}; call(G.wood3_4417, undefined, t72669, uint32_t(2)); });
return undefined;
}
// function 144196
Value w4730(const Call& c) { (void)c;   const Value c2_35501 = c.fn->held_()[0];  const Value t72784 = listOf(c[0]); Value t_35529 = element(t72784, 0.0); Value q2_35530 = element(t72784, 2.0); 
return listed({t_35529, ({ const Value t72785 = get(c2_35501, NM(1322), SITE(46466)); truthy(t72785) ? t72785 : get(c2_35501, NM(877), SITE(46467)); }), q2_35530});
}
// bury 144510
Value f4743(Value m3_35599, double y_35600, Value f3_35601, double rot_35602, double sc_35603, Value p_35565, Value X_35560, Value g_35561, Value k_35559) { if (missing(rot_35602)) rot_35602 = 0.0; if (missing(sc_35603)) sc_35603 = 1.0; 
return ({ const Value t72962 = p_35565; ({ const Value t72963[] = {({ const Value t72964[] = {m3_35599}; call(X_35560, undefined, t72964, uint32_t(1)); }), add(g_35561, Value((y_35600 * num(k_35559)))), Value(function(w4744, "", 1, {f3_35601, Value(rot_35602), Value(sc_35603)}, 2))}; invoke(t72962, NM(6), SITE(46565), t72963, uint32_t(3)); }); });
}
// box9 145028
Value f4798(Value c2_35740, Value what_35741) { Globals& G = *now_; 
const Value t73336 = c2_35740; needObject(t73336); Value G14_35742 = get(t73336, NM(398), SITE(46759)); double up6_35743 = 1.62; Value X_35744 = ({ const Value t73337[] = {get(G14_35742, NM(204), SITE(46760)), Value((num(get(G14_35742, NM(99), SITE(46761))) - 1.3)), add(get(G14_35742, NM(99), SITE(46762)), Value(1.3))}; call(G.clamp34_4422, undefined, t73337, uint32_t(3)); }); double y02_35745 = (num(add(Value(up6_35743), get(G14_35742, NM(503), SITE(46763)))) - 0.03); double y12_35746 = 1.0; Value mx_35747 = add(X_35744, Value((({ Value t73338 = get(G14_35742, NM(204), SITE(46764)); less(t73338, get(G14_35742, NM(99), SITE(46765)), 1); }) ? (-0.62) : 0.62))); double dir_35748 = Jsign((num(X_35744) - num(mx_35747))); bool clu_35749 = equal(what_35741, TX(2548));
return made(SHAPE(758), {what_35741, listed({X_35744, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2706), what_35741})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(190)}), listed({Value(3.92), TX(190)}), listed({Value(4.27), TX(3642)})}), Value(function(w4799, "at", 1, {Value(y02_35745), Value(y12_35746), mx_35747, Value(dir_35748), X_35744, Value(up6_35743), G14_35742, Value(clu_35749)}, 0))});
}
// function 145578
Value w4847(const Call& c) { (void)c;     Value p3_35951 = c[0]; 
(void)({ const Value t73999 = p3_35951; ({ const Value t74000[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(3832)}; invoke(t73999, NM(97), SITE(47080), t74000, uint32_t(5)); }); });
(void)({ const Value t74001 = p3_35951; ({ const Value t74002[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(3832)}; invoke(t74001, NM(97), SITE(47081), t74002, uint32_t(5)); }); });
(void)({ const Value t74003 = p3_35951; ({ const Value t74004[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(3875), Value(0.0)}; invoke(t74003, NM(97), SITE(47082), t74004, uint32_t(6)); }); });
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
// function 146289
Value w4896(const Call& c) { (void)c;     Value p3_36084 = c[0]; 
(void)({ const Value t74509 = p3_36084; ({ const Value t74510[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3755), Value(1.0), Value(0.008)}; invoke(t74509, NM(97), SITE(47359), t74510, uint32_t(7)); }); });
(void)({ const Value t74511 = p3_36084; ({ const Value t74512[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74511, NM(97), SITE(47360), t74512, uint32_t(7)); }); });
return undefined;
}
// view 147390
Value w4959(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36253 = c.fn->held_()[0]; const double y02_36254 = num(c.fn->held_()[1]);  Value t_36258 = c[0]; 
return (less(t_36258, Value(7.6), 0) ? listed({X_36253, Value(1.0), ({ const Value t75020[] = {Value(1.45), Value(1.7), ({ const Value t75021[] = {t_36258, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t75021, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75020, uint32_t(3)); })}) : (less(t_36258, Value(13.1), 0) ? listed({({ const Value t75022[] = {Value((num(X_36253) - 0.05)), add(X_36253, Value(0.1)), ({ const Value t75023[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75023, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75022, uint32_t(3)); }), ({ const Value t75024[] = {Value(0.36), Value((y02_36254 + 0.1)), ({ const Value t75025[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75025, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75024, uint32_t(3)); }), ({ const Value t75026[] = {Value(4.6), Value(5.2), ({ const Value t75027[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75027, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75026, uint32_t(3)); })}) : listed({X_36253, Value(1.0), Value(1.6)})));
}
// at 147566
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36356 = num(c.fn->held_()[0]); const double t1_36357 = num(c.fn->held_()[1]); const Value X_36355 = c.fn->held_()[2]; const Value G14_36354 = c.fn->held_()[3]; const Value d_36352 = c.fn->held_()[4]; const Value f3_36359 = c.fn->held_()[5];  Value t_36362 = c[0]; 
bool run9_36363 = less(t_36362, Value(0.6), 1); double down5_36364 = ({ double t75246 = (Jpow(num(({ const Value t75244[] = {Value(((num(t_36362) - t0_36356) / (t1_36357 - t0_36356)))}; call(G.clamp37_4560, undefined, t75244, uint32_t(1)); })), 2.0) * 0.85); (t75246 + (0.15 * num(({ const Value t75245[] = {t_36362, Value((t0_36356 - 0.4)), Value(t0_36356)}; call(G.S19_4564, undefined, t75245, uint32_t(3)); })))); }); double bump3_36365 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_36362) - t1_36357) - 0.1)) * 10.0))) * 0.012); Value a2_36366 = ({ const Value t75247[] = {Value((-0.05)), Value(G.CHIN_4585), Value(down5_36364)}; call(G.mix24_4559, undefined, t75247, uint32_t(3)); }); Value y_36367 = ({ Value t75248 = listed({listed({Value(0.0), X_36355, TX(743)}), listed({Value(t0_36356), X_36355, TX(907)}), listed({Value(9.6), X_36355, TX(48)}), listed({Value(10.4), Value((num(X_36355) - 0.5)), TX(769)}), listed({Value(12.0), Value((num(X_36355) - 0.5)), TX(48)}), listed({Value(13.3), Value((num(get(G14_36354, NM(99), SITE(47756))) - 0.1)), TX(4075)}), listed({Value(14.6), Value((num(get(G14_36354, NM(99), SITE(47757))) - 0.1)), TX(773)})}); f4697(t_36362, TX(2701), t75248, made(SHAPE(171), {Value((-1.0))})); }); Value z_36368 = ({ Value t75249 = listed({listed({Value(0.0), add(X_36355, Value(0.85)), TX(922)}), listed({Value((t0_36356 + 0.4)), add(X_36355, Value(0.85)), TX(663)}), listed({Value(8.6), add(X_36355, Value(0.85)), TX(743)})}); f4697(t_36362, TX(2596), t75249, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(808), {made(SHAPE(809), {Value(true), Value(run9_36363), add(a2_36366, Value(bump3_36365)), Value((run9_36363 ? (0.014 * std::sin((num(t_36362) * 34.0))) : 0.0))}), listed({z_36368, y_36367}), listed({({ const Value t75250[] = {d_36352, G14_36354, add(a2_36366, Value(bump3_36365)), Value(0.0), Value((run9_36363 ? (0.01 * std::sin((num(t_36362) * 34.0))) : 0.0))}; call(G.ghost_4589, undefined, t75250, uint32_t(5)); })}), made(SHAPE(810), {Value(Jmin(num(t_36362), 12.4)), Value(Jmax(0.0, (num(t_36362) - 11.85))), ({ const Value t75251[] = {t_36362, Value(7.0), Value(9.0)}; call(G.S19_4564, undefined, t75251, uint32_t(3)); })}), made(SHAPE(811), {Value(less(t_36362, Value(12.4), 3))}), Value(function(w4996, "fx", 3, {Value(run9_36363), G14_36354, d_36352, t_36362, Value(t1_36357)}, 2)), listed({Value(function(w4997, "", 1, {t_36362, Value(t1_36357), G14_36354, f3_36359}, 2))})});
}
// at 148009
Value w5126(const Call& c) { Globals& G = *now_; (void)c;   const double B8_36782 = num(c.fn->held_()[0]); const Value way2_36783 = c.fn->held_()[1]; const Value base9_36785 = c.fn->held_()[2]; const double A3_36781 = num(c.fn->held_()[3]); const Value from3_36777 = c.fn->held_()[4]; const Value scene3_36790 = c.fn->held_()[5]; const Value host4_36789 = c.fn->held_()[6]; const Value G14_36779 = c.fn->held_()[7]; const Value col_36780 = c.fn->held_()[8]; const Value lx2_36788 = c.fn->held_()[9];  Value t_36799 = c[0]; 
if (less(t_36799, Value(B8_36782), 0)) {
{
Value q2_36806 = ({ Obj* t75957 = object(2); copyInto(t75957, ({ const Value t75958 = way2_36783; ({ const Value t75959[] = {t_36799}; invoke(t75958, NM(6), SITE(48289), t75959, uint32_t(1)); }); })); t75957->put(NM(93), t_36799); Value{t75957}; }); Value m4_36807 = f5113(TX(1058), q2_36806, t_36799, 0.0, base9_36785); Value go4_36808 = ({ const Value t75962 = ({ const Value t75960[] = {t_36799, Value(0.14), Value((A3_36781 - 0.02))}; call(G.on7_4610, undefined, t75960, uint32_t(3)); }); truthy(t75962) ? t75962 : ({ const Value t75961[] = {t_36799, Value((A3_36781 + 0.06)), Value((B8_36782 - 0.06))}; call(G.on7_4610, undefined, t75961, uint32_t(3)); }); });
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36777, get(q2_36806, NM(807), SITE(48290)), made(SHAPE(869), {Value(2.0)})})}), scene3_36790, listed({host4_36789, m4_36807}), listed({({ const Value t75963[] = {m4_36807, Value((num(get(G14_36779, NM(509), SITE(48291))) - 2.4)), Value(1.1), TX(3685)}; call(G.hose_4617, undefined, t75963, uint32_t(4)); })}), (truthy(go4_36808) ? ({ const Value t75964[] = {q2_36806, col_36780, Value(true)}; call(G.mist4_4616, undefined, t75964, uint32_t(3)); }) : null)});
}
}
double u_36800 = (num(t_36799) - B8_36782); Value r_36801 = ({ const Value t75965[] = {Value(u_36800), Value(0.1), Value(0.85)}; call(G.S20_4609, undefined, t75965, uint32_t(3)); }); Value hot3_36802 = ({ const Value t75966[] = {Value(u_36800), Value(0.95), Value(1.35)}; call(G.S20_4609, undefined, t75966, uint32_t(3)); }); Value X_36803 = ({ const Value t75967[] = {add(lx2_36788, Value(0.5)), lx2_36788, r_36801}; call(G.mix25_4606, undefined, t75967, uint32_t(3)); }); double py2_36804 = (truthy(get(G14_36779, NM(1140), SITE(48294))) ? ((num(get(G14_36779, NM(401), SITE(48292))) * 0.95) + 0.42) : Jmax(num(add(get(G14_36779, NM(2040), SITE(48293)), Value(0.55))), 1.35)); Value m3_36805 = ({ Value t75969 = listed({listed({Value(0.0), add(lx2_36788, Value(1.06)), TX(908)}), listed({Value(0.9), add(lx2_36788, Value(0.56)), TX(908)}), listed({Value(1.05), add(lx2_36788, Value(0.56)), TX(743)})}); f4697(Value(u_36800), TX(1058), t75969, ({ Obj* t75968 = object(3); copyInto(t75968, base9_36785); t75968->put(NM(85), Value((-1.0))); t75968->put(NM(10), null); Value{t75968}; })); });
if ((u_36800 < 1.0)) {
{
(void)({ const double t75970 = (-1.0); set(m3_36805, NM(85), Value(t75970), SITE(48295)); t75970; });
(void)({ Value t75971 = add(X_36803, Value(0.06)); f4698(m3_36805, t75971, Value(1.05), made(SHAPE(766), {Value(1.0)})); });
(void)({ const Value t75972 = ((u_36800 < 0.85) ? Value((num(get(m3_36805, NM(0), SITE(48296))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_36805, NM(79), t75972, SITE(48297)); t75972; });
if (({ Value t75973 = get(m3_36805, NM(79), SITE(48298)); !equal(t75973, ({ 0.0; undefined; })); })) {
(void)({ const double t75974 = 1.0; set(m3_36805, NM(606), Value(t75974), SITE(48299)); t75974; });
}
}
}
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36777, null, made(SHAPE(869), {Value(2.0)})})}), scene3_36790, listed({host4_36789, m3_36805}), listed({Value(function(w5127, "", 1, {X_36803, Value(py2_36804), hot3_36802, G14_36779}, 2))}), (less(hot3_36802, Value(0.02), 1) ? Value(function(w5128, "", 3, {X_36803, Value(py2_36804), hot3_36802}, 2)) : null)});
}
// function 148021
Value w5127(const Call& c) { (void)c;   const Value X_36803 = c.fn->held_()[0]; const double py2_36804 = num(c.fn->held_()[1]); const Value hot3_36802 = c.fn->held_()[2]; const Value G14_36779 = c.fn->held_()[3];  Value p_36809 = c[0]; 
return f5129(p_36809, X_36803, py2_36804, hot3_36802, G14_36779);
}
// view 148201
Value w5157(const Call& c) { (void)c;   const double cut3_36944 = num(c.fn->held_()[0]); const Value ex_36940 = c.fn->held_()[1]; const bool lift6_36941 = truthy(c.fn->held_()[2]); const Value mx_36939 = c.fn->held_()[3]; const Value d_36938 = c.fn->held_()[4];  Value t_36949 = c[0]; 
return (less(t_36949, Value(cut3_36944), 0) ? listed({ex_36940, Value((lift6_36941 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_36939) - (num(d_36938) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 148259
Value w5174(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_36994 = num(c.fn->held_()[0]); const double L2_36995 = num(c.fn->held_()[1]); const double pump_36989 = num(c.fn->held_()[2]); const Value i_36998 = c.fn->held_()[3]; const Value y_36987 = c.fn->held_()[4]; const Value s2_36999 = c.fn->held_()[5]; const Value G14_36986 = c.fn->held_()[6];  Value p2_37000 = c[0]; 
Value e_37001 = ({ const Value t76364[] = {p2_37000, made(SHAPE(885), {Value(arm3_36994), Value(L2_36995), Value(pump_36989)})}; call(G.hoist_3734, undefined, t76364, uint32_t(2)); });
if (!equal(i_36998, ({ 0.0; undefined; }))) {
{
(void)({ const Value t76365[] = {p2_37000, e_37001, listed({element(e_37001, 0.0), add(add(y_36987, ({ const Value t76366 = get(s2_36999, NM(176), SITE(48498)); !t76366.none() ? t76366 : get(G14_36986, NM(176), SITE(48499)); })), Value(0.12))})}; call(G.chain_3735, undefined, t76365, uint32_t(3)); });
const Value t76368 = listOf(({ const Value t76367[] = {i_36998}; call(G.engineSize_3728, undefined, t76367, uint32_t(1)); })); Value W6_37002 = element(t76368, 0.0);
(void)({ const Value t76369[] = {p2_37000, listed({element(e_37001, 0.0), add(add(y_36987, ({ const Value t76370 = get(s2_36999, NM(176), SITE(48500)); !t76370.none() ? t76370 : get(G14_36986, NM(176), SITE(48501)); })), Value(0.12))}), listed({Value(({ Value t76371 = element(e_37001, 0.0); (num(t76371) - (num(W6_37002) * 0.28)); })), Value((num(add(y_36987, ({ const Value t76372 = get(s2_36999, NM(176), SITE(48502)); !t76372.none() ? t76372 : get(G14_36986, NM(176), SITE(48503)); }))) - 0.02))})}; call(G.chain_3735, undefined, t76369, uint32_t(3)); });
(void)({ const Value t76373[] = {p2_37000, listed({element(e_37001, 0.0), add(add(y_36987, ({ const Value t76374 = get(s2_36999, NM(176), SITE(48504)); !t76374.none() ? t76374 : get(G14_36986, NM(176), SITE(48505)); })), Value(0.12))}), listed({({ Value t76375 = element(e_37001, 0.0); add(t76375, Value((num(W6_37002) * 0.28))); }), Value((num(add(y_36987, ({ const Value t76376 = get(s2_36999, NM(176), SITE(48506)); !t76376.none() ? t76376 : get(G14_36986, NM(176), SITE(48507)); }))) - 0.02))})}; call(G.chain_3735, undefined, t76373, uint32_t(3)); });
}
}
return undefined;
}
// function 148268
Value w5175(const Call& c) { (void)c;   const Value i_36998 = c.fn->held_()[0]; const Value s2_36999 = c.fn->held_()[1];  Value p2_37003 = c[0]; 
return f4139(p2_37003, i_36998, ({ Obj* t76377 = object(2); t76377->put(NM(281), Value(0.0)); copyInto(t76377, s2_36999); Value{t76377}; }));
}
// weeks3 149199
Value f5240(Value room7_37239, Value q2_37240) { Globals& G = *now_; 
Value w_37241 = ({ const Value t76767 = get(q2_37240, NM(1789), SITE(48733)); truthy(t76767) ? t76767 : Value(1.0); }); Value s2_37242 = ({ const Value t76768 = get(q2_37240, NM(1311), SITE(48734)); truthy(t76768) ? t76768 : w_37241; }); Value L2_37243 = ({ const Value t76769[] = {Value(((num(w_37241) - 1.0) / 19.0))}; call(G.clamp40_4645, undefined, t76769, uint32_t(1)); });
if (truthy(element(G.OWN9_4603, room7_37239))) {
return ({ const Value t76775 = ({ Value t76771; t76771 = ({ const Value t76772 = element(G.OWN9_4603, room7_37239); const Value t76773 = get(t76772, NM(1853), SITE(48735)); if (t76773.none()) goto L76770; ({ const Value t76774[] = {q2_37240, s2_37242, L2_37243}; call(t76773, t76772, t76774, uint32_t(3)); }); }); L76770: t76771; }); truthy(t76775) ? t76775 : Value(object()); });
}
if (equal(room7_37239, TX(2705))) {
return made(SHAPE(904), {Value(Jmod((std::floor((((num(w_37241) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_37242), 9.0)), ({ Value t76776 = listed({TX(3545), TX(4249), TX(4250), TX(4251), TX(4252)}); element(t76776, Jmod(num(s2_37242), 5.0)); }), Value((((3.0 - Jmod(num(s2_37242), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_37242), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t76777[] = {Value((num(s2_37242) / 14.0))}; call(G.clamp40_4645, undefined, t76777, uint32_t(1)); })}), ((Jmod(num(s2_37242), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_37242), 6.0) == 3.0) ? TX(2563) : Value(true))), Value((Jmod(num(s2_37242), 6.0) == 4.0)), Value((Jmod(num(s2_37242), 4.0) == 3.0)), ((Jmod(num(s2_37242), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_37242), 40.0) < 6.0) ? made(SHAPE(905), {Value(0.0), Value(1.0)}) : made(SHAPE(906), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_37242), 20.0) == 19.0) ? TX(3526) : TX(4253))});
}
return made(SHAPE(907), {Value((7.0 + std::floor((num(s2_37242) * 1.6)))), ({ const Value t76778[] = {add(Value(0.05), L2_37243)}; call(G.clamp40_4645, undefined, t76778, uint32_t(1)); }), ({ const Value t76779[] = {Value((0.15 + (num(L2_37243) * 0.85)))}; call(G.clamp40_4645, undefined, t76779, uint32_t(1)); })});
}
// seeded2 149288
Value f5249(double s2_37320_p) { Box* s2_37320 = box(Value(s2_37320_p)); 
return Value(function(w5250, "", 0, {Value(reinterpret_cast<uint64_t>(s2_37320), 0)}, 2));
}
// function 151047
Value w5294(const Call& c) { (void)c;   const Value s2_37516 = c.fn->held_()[0];  Value q3_37527 = c[0]; 
return ({ const Value t77330 = get(q3_37527, NM(1952), SITE(49166)); !truthy(t77330) ? t77330 : Value(!truthy(({ Value t77326; t77326 = ({ const Value t77329 = ({ const Value t77327 = get(s2_37516, NM(1654), SITE(49167)); ({ const Value t77328[] = {Value(function(w5295, "", 1, {q3_37527}, 2))}; invoke(t77327, NM(326), SITE(49168), t77328, uint32_t(1)); }); }); if (t77329.none()) goto L77325; get(t77329, NM(1952), SITE(49169)); }); L77325: t77326; }))); });
}
// createElement 11
Value w5443(const Call& c) { (void)c;   const Value el2_38034 = c.fn->held_()[0]; const Value no_38033 = c.fn->held_()[1];  Value k_38035 = c[0]; 
return (equal(k_38035, TX(303)) ? ({ const Value t79285[] = {Value(1.0), Value(1.0)}; construct(global(NM(2286), SITE(51277)), t79285, uint32_t(2)); }) : f5440(no_38033));
}
// function 80
Value w5460(const Call& c) { (void)c;     Value q2_38051 = c[0]; 
return ({ const Value t79387 = ({ const Value t79384 = ({ Value t79379; t79379 = ({ const Value t79380 = q2_38051; if (t79380.none()) goto L79378; get(t79380, NM(1458), SITE(51368)); }); L79378: t79379; }); truthy(t79384) ? t79384 : ({ Value t79382; t79382 = ({ const Value t79383 = q2_38051; if (t79383.none()) goto L79381; get(t79383, NM(2312), SITE(51369)); }); L79381: t79382; }); }); truthy(t79387) ? t79387 : (equal(Value(kindOf(q2_38051)), TX(193)) ? ({ const Value t79385 = global(NM(2313), SITE(51370)); ({ const Value t79386[] = {q2_38051}; invoke(t79385, NM(2314), SITE(51371), t79386, uint32_t(1)); }); }) : Value(toStr(q2_38051))); });
}
// function 108
Value w5470(const Call& c) { (void)c;      
return undefined;
}
// function 296
Value w5497(const Call& c) { (void)c;     Value a2_38128 = c[0]; Value b_38129 = c[1]; 
return Value((num(a2_38128) - num(b_38129)));
}
// function 363
Value w5503(const Call& c) { (void)c;   const Value v_38155 = c.fn->held_()[0];  const Value t79746 = listOf(c[0]); Value w_38159 = element(t79746, 0.0); Value g_38160 = element(t79746, 1.0); Value i_38161 = c[1]; 
return listed({w_38159, element(v_38155, i_38161), g_38160});
}
// taper 553
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38235 = c[0]; Value b_38236 = c[1]; 
return Value(((({ Value t79890 = ({ const Value t79886 = G.WIDE_56; ({ const Value t79887[] = {a2_38235}; invoke(t79886, NM(10), SITE(51814), t79887, uint32_t(1)); }); }); !equal(t79890, ({ const Value t79888 = G.WIDE_56; ({ const Value t79889[] = {b_38236}; invoke(t79888, NM(10), SITE(51815), t79889, uint32_t(1)); }); })); }) || (equal(a2_38235, TX(4639)) || equal(b_38236, TX(4639)))) ? 130.0 : 75.0));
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
// held 1671
Value w5627(const Call& c) { (void)c;      
return ({ const Value t81221 = get(get(global(NM(30), SITE(53004)), NM(31), SITE(53005)), NM(43), SITE(53006)); ({ const Value t81222[] = {TX(4360)}; invoke(t81221, NM(2207), SITE(53007), t81222, uint32_t(1)); }); });
}
// constructor 1683
Value w5633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38842 = c[0]; 
(void)({ const Value t81236 = ({ const Value t81235[] = {el2_38842}; construct(G.Surface_129, t81235, uint32_t(1)); }); set(self, NM(81), t81236, SITE(53028)); t81236; });
(void)({ const Value t81237 = null; set(self, NM(2169), t81237, SITE(53029)); t81237; });
(void)({ const Value t81238 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81238, SITE(53030)); t81238; });
return self;
}
// function 1966
Value w5682(const Call& c) { (void)c;   const Value d_39062 = c.fn->held_()[0];  Value n22_39063 = c[0]; Value i_39064 = c[1]; 
return Value((((num(n22_39063) * num(element(get(d_39062, NM(28), SITE(53437)), i_39064))) * M_PI) / 30000.0));
}
// function 2276
Value w5718(const Call& c) { (void)c;   const Value p_39267 = c.fn->held_()[0];  Value n3_39271 = c[0]; Value i_39272 = c[1]; 
double x_39273 = ((-99.0) + (num(i_39272) * 66.0));
(void)({ const Value t82143 = p_39267; ({ const Value t82144[] = {Value((x_39273 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(231), TX(4882)}; invoke(t82143, NM(204), SITE(53707), t82144, uint32_t(7)); }); });
(void)({ const Value t82145 = p_39267; ({ const Value t82146[] = {n3_39271, Value(x_39273), Value(66.0), Value(7.0), TX(4889), made(SHAPE(1032), {Value(5.6), Value(44.0)})}; invoke(t82145, NM(565), SITE(53708), t82146, uint32_t(6)); }); });
{ double k_39274 = 0.0;
for (; (k_39274 <= 5.0); (k_39274 = (k_39274 + 1.0))) {
(void)({ const Value t82148 = p_39267; ({ const Value t82149[] = {((less(i_39272, Value(3.0), 0) && (k_39274 > 3.0)) ? TX(4884) : TX(4885)), Value(1.3), Value(((x_39273 - 20.0) + (k_39274 * 8.0))), Value(81.0), Value(((x_39273 - 20.0) + (k_39274 * 8.0))), Value((truthy(Jmod(k_39274, 5.0)) ? 77.5 : 75.0))}; invoke(t82148, NM(195), SITE(53709), t82149, uint32_t(6)); }); });
} }
return undefined;
}
// max 3158
Value w5783(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3504
Value w5813(const Call& c) { (void)c;     Value q2_39964 = c[0]; 
return listed({element(q2_39964, 0.0), element(q2_39964, 1.0), add(element(q2_39964, 5.0), Value(2.0))});
}
// A 5050
Value w5915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40672 = c[0]; Value v_40673 = c[1]; 
(void)(v_40673 = ({ const Value t85385[] = {v_40673, Value(((-num(get(S37_40672, NM(252), SITE(55610)))) * 0.012)), Value((num(get(S37_40672, NM(252), SITE(55611))) * 1.012))}; call(G.clamp3_167, undefined, t85385, uint32_t(3)); }));
if (truthy(get(S37_40672, NM(411), SITE(55612)))) {
{
Value b_40674 = get(S37_40672, NM(411), SITE(55613));
{ double i_40675 = 1.0;
for (; ({ double t85387 = i_40675; less(Value(t85387), lengthOf(b_40674, SITE(55614)), 0); }); (i_40675 = (i_40675 + 1.0))) {
if ((({ Value t85388 = v_40673; less(t85388, element(element(b_40674, i_40675), 0.0), 2); }) || ({ double t85389 = i_40675; (t85389 == (num(lengthOf(b_40674, SITE(55615))) - 1.0)); }))) {
return ({ const Value t85390[] = {({ Value t85396 = element(element(b_40674, (i_40675 - 1.0)), 1.0); add(t85396, Value(({ double t85395 = ({ double t85393 = ({ Value t85391 = element(element(b_40674, i_40675), 1.0); (num(t85391) - num(element(element(b_40674, (i_40675 - 1.0)), 1.0))); }); (t85393 * ({ Value t85392 = v_40673; (num(t85392) - num(element(element(b_40674, (i_40675 - 1.0)), 0.0))); })); }); (t85395 / ({ Value t85394 = element(element(b_40674, i_40675), 0.0); (num(t85394) - num(element(element(b_40674, (i_40675 - 1.0)), 0.0))); })); }))); })}; call(G.clk_168, undefined, t85390, uint32_t(1)); });
}
} }
}
}
return ({ const Value t85397[] = {({ Value t85401 = get(S37_40672, NM(2426), SITE(55616)); add(t85401, Value(({ double t85400 = ({ double t85399 = ({ Value t85398 = get(S37_40672, NM(2427), SITE(55617)); (num(t85398) - num(get(S37_40672, NM(2426), SITE(55618)))); }); (t85399 * num(v_40673)); }); (t85400 / num(get(S37_40672, NM(252), SITE(55619)))); }))); })}; call(G.clk_168, undefined, t85397, uint32_t(1)); });
}
// every 5079
Value w5918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40701 = c[0]; Value pitch_40702 = c[1]; Value h4_40703 = c[2]; Value t85438 = c[3]; if (t85438.undef()) t85438 = Value(1.0); Value wide3_40704 = t85438; 
Value far6_40705 = lengthOf(Value(toStr(Value(Jround(({ Value t85439 = get(S37_40701, NM(252), SITE(55651)); (num(t85439) / num(get(S37_40701, NM(2433), SITE(55652)))); }))))), SITE(55653)); double need3_40706 = (({ double t85440 = (num(far6_40705) * num(wide3_40704)); (t85440 * Jmax(num(h4_40703), (7.0 / num(get(self, NM(107), SITE(55654)))))); }) * 1.06);
return ({ const Value t85443 = ({ const Value t85441 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t85442[] = {Value(function(w5919, "", 1, {pitch_40702, Value(need3_40706)}, 2))}; invoke(t85441, NM(326), SITE(55655), t85442, uint32_t(1)); }); }); truthy(t85443) ? t85443 : Value(10.0); });
}
// band 5738
Value w5974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40997 = c[0]; Value f0_40998 = c[1]; Value f1_40999 = c[2]; Value c2_41000 = c[3]; 
Value x_41001 = get(p_40997, NM(0), SITE(56307));
if (less(f1_40999, f0_40998, 2)) {
return undefined;
}
(void)({ const Value t86488 = x_41001; invoke(t86488, NM(132), SITE(56308), nullptr, uint32_t(0)); });
double n3_41002 = Jmax(2.0, std::ceil(((num(f1_40999) - num(f0_40998)) * 34.0)));
{ double i_41003 = 0.0;
for (; (i_41003 <= n3_41002); (i_41003 = (i_41003 + 1.0))) {
{
Value f3_41004 = ({ const Value t86490[] = {f0_40998, f1_40999, Value((i_41003 / n3_41002))}; call(G.mix2_169, undefined, t86490, uint32_t(3)); });
(void)({ const Value t86491 = x_41001; ({ const Value t86492[] = {({ const Value t86493 = self; ({ const Value t86494[] = {f3_41004}; invoke(t86493, NM(76), SITE(56309), t86494, uint32_t(1)); }); }), ({ const Value t86495 = self; ({ const Value t86496[] = {f3_41004}; invoke(t86495, NM(38), SITE(56310), t86496, uint32_t(1)); }); })}; invoke(t86491, NM(138), SITE(56311), t86492, uint32_t(2)); }); });
}
} }
{ double i_41005 = n3_41002;
for (; (i_41005 >= 0.0); (i_41005 = (i_41005 - 1.0))) {
{
Value f3_41006 = ({ const Value t86498[] = {f0_40998, f1_40999, Value((i_41005 / n3_41002))}; call(G.mix2_169, undefined, t86498, uint32_t(3)); });
(void)({ const Value t86499 = x_41001; ({ const Value t86500[] = {Value((num(({ const Value t86501 = self; ({ const Value t86502[] = {f3_41006}; invoke(t86501, NM(76), SITE(56312), t86502, uint32_t(1)); }); })) - 3.0)), ({ Value t86506 = add(({ const Value t86503 = self; ({ const Value t86504[] = {f3_41006}; invoke(t86503, NM(38), SITE(56313), t86504, uint32_t(1)); }); }), Value(11.0)); add(t86506, Value((9.0 * num(({ const Value t86505[] = {Value((num(f3_41006) * 3.0))}; call(G.clamp3_167, undefined, t86505, uint32_t(1)); }))))); })}; invoke(t86499, NM(138), SITE(56314), t86500, uint32_t(2)); }); });
}
} }
(void)({ const Value t86507 = x_41001; invoke(t86507, NM(137), SITE(56315), nullptr, uint32_t(0)); });
(void)({ const Value t86508 = c2_41000; set(x_41001, NM(49), t86508, SITE(56316)); t86508; });
(void)({ const Value t86509 = x_41001; invoke(t86509, NM(134), SITE(56317), nullptr, uint32_t(0)); });
return undefined;
}
// function 6287
Value w6014(const Call& c) { (void)c;   const Value v_41238 = c.fn->held_()[0];  Value f3_41239 = c[0]; 
return (truthy(({ const Value t87296 = v_41238; ({ const Value t87297[] = {f3_41239}; invoke(t87296, NM(180), SITE(56814), t87297, uint32_t(1)); }); })) ? TX(5747) : Value(0.0));
}
// low 6334
Value w6022(const Call& c) { (void)c; Value self = c.self;    Value p_41262 = c[0]; Value f3_41263 = c[1]; Value c2_41264 = c[2]; 
Value x_41265 = add(({ const Value t87336 = self; ({ const Value t87337[] = {f3_41263}; invoke(t87336, NM(76), SITE(56840), t87337, uint32_t(1)); }); }), Value(8.0)); Value y_41266 = add(({ const Value t87338 = self; ({ const Value t87339[] = {f3_41263}; invoke(t87338, NM(198), SITE(56841), t87339, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t87340 = p_41262; ({ const Value t87341[] = {listed({Value((num(x_41265) - 4.0)), add(y_41266, Value(1.6)), add(x_41265, Value(4.2)), Value((num(y_41266) - 3.0)), add(x_41265, Value(2.8)), add(y_41266, Value(3.0)), Value((num(x_41265) - 5.4)), add(y_41266, Value(7.6))})}; invoke(t87340, NM(202), SITE(56842), t87341, uint32_t(1)); }); });
(void)({ const Value t87342 = c2_41264; set(get(p_41262, NM(0), SITE(56843)), NM(49), t87342, SITE(56844)); t87342; });
(void)({ const Value t87343 = get(p_41262, NM(0), SITE(56845)); invoke(t87343, NM(134), SITE(56846), nullptr, uint32_t(0)); });
return undefined;
}
// live 6383
Value w6029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41291 = c[0]; Value S37_41292 = c[1]; Value D9_41293 = c[2]; Value v_41294 = c[3]; 
Value t_41295 = get(v_41294, NM(93), SITE(56885)); Value q2_41296 = Value(function(w6030, "q2", 2, {p_41291, self}, 2));
(void)({ const Value t87395[] = {Value(0.0), ({ const Value t87396[] = {t_41295}; call(G.oilP_177, undefined, t87396, uint32_t(1)); })}; call(q2_41296, undefined, t87395, uint32_t(2)); });
(void)({ const Value t87397[] = {Value(1.0), ({ const Value t87398[] = {t_41295}; call(G.water_179, undefined, t87398, uint32_t(1)); })}; call(q2_41296, undefined, t87397, uint32_t(2)); });
(void)({ const Value t87399[] = {Value(5.0), ({ const Value t87400[] = {t_41295, D9_41293}; call(G.fuel_180, undefined, t87400, uint32_t(2)); })}; call(q2_41296, undefined, t87399, uint32_t(2)); });
if (truthy(get(v_41294, NM(171), SITE(56886)))) {
(void)({ const Value t87401 = p_41291; ({ const Value t87402[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_41295, NM(2178), SITE(56887))) ? TX(5783) : TX(5776))}; invoke(t87401, NM(207), SITE(56888), t87402, uint32_t(4)); }); });
}
(void)({ const Value t87403 = p_41291; ({ const Value t87404[] = {get(v_41294, NM(57), SITE(56889)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t87405 = v_41294; ({ const Value t87406[] = {TX(5774), TX(4894)}; invoke(t87405, NM(196), SITE(56890), t87406, uint32_t(2)); }); }), ({ Obj* t87407 = object(2); copyInto(t87407, G.SANS_189); t87407->put(NM(2400), Value(28.0)); Value{t87407}; })}; invoke(t87403, NM(2430), SITE(56891), t87404, uint32_t(6)); }); });
(void)({ const Value t87408 = p_41291; ({ const Value t87409[] = {get(v_41294, NM(867), SITE(56892)), Value(102.0), Value(40.0), Value(22.0), TX(5774), ({ Obj* t87410 = object(2); copyInto(t87410, G.SANS_189); t87410->put(NM(2400), Value(54.0)); Value{t87410}; })}; invoke(t87408, NM(2430), SITE(56893), t87409, uint32_t(6)); }); });
(void)({ const Value t87411 = p_41291; ({ const Value t87412[] = {get(v_41294, NM(2439), SITE(56894)), Value(102.0), Value(61.0), Value(8.6), TX(5777), made(SHAPE(1024), {Value(44.0)})}; invoke(t87411, NM(60), SITE(56895), t87412, uint32_t(6)); }); });
(void)({ const Value t87413 = p_41291; ({ const Value t87414[] = {Value((-62.0)), Value(4.0), ({ const Value t87415 = p_41291; ({ const Value t87416[] = {S37_41292, get(v_41294, NM(28), SITE(56896))}; invoke(t87415, NM(1353), SITE(56897), t87416, uint32_t(2)); }); }), TX(4797), Value(67.0), Value(6.0), TX(5240), Value(13.0)}; invoke(t87413, NM(522), SITE(56898), t87414, uint32_t(8)); }); });
(void)({ const Value t87417 = p_41291; ({ const Value t87418[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(5784)}; invoke(t87417, NM(207), SITE(56899), t87418, uint32_t(4)); }); });
(void)({ const Value t87419 = p_41291; ({ const Value t87420[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(5779)}; invoke(t87419, NM(306), SITE(56900), t87420, uint32_t(5)); }); });
return undefined;
}
// pos 6685
Value w6068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41436 = c[0]; Value r_41437 = c[1]; 
Value f3_41438 = ({ const Value t87841[] = {Value((num(r_41437) / num(get(S37_41436, NM(252), SITE(57175)))))}; call(G.clamp3_167, undefined, t87841, uint32_t(1)); });
return listed({({ const Value t87842 = self; ({ const Value t87843[] = {f3_41438}; invoke(t87842, NM(76), SITE(57176), t87843, uint32_t(1)); }); }), Value((num(({ const Value t87844 = self; ({ const Value t87845[] = {f3_41438}; invoke(t87844, NM(798), SITE(57177), t87845, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// Y 6758
Value w6076(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41465 = c[0]; Value r_41466 = c[1]; Value now3_41467 = c[2]; 
double a2_41468 = (({ double t87956 = (num(r_41466) - num(now3_41467)); (t87956 / num(get(S37_41465, NM(2452), SITE(57252)))); }) * 0.56);
return listed({Value(a2_41468), Value(((-78.0) * std::sin(num(({ const Value t87957[] = {Value(a2_41468), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t87957, uint32_t(3)); })))))});
}
// back 6896
Value w6092(const Call& c) { Globals& G = *now_; (void)c;     Value p_41536 = c[0]; Value S37_41537 = c[1]; 
Value x_41538 = get(p_41536, NM(0), SITE(57397));
(void)({ const Value t88157 = x_41538; invoke(t88157, NM(132), SITE(57398), nullptr, uint32_t(0)); });
(void)({ const Value t88158 = x_41538; ({ const Value t88159[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88158, NM(133), SITE(57399), t88159, uint32_t(7)); }); });
(void)({ const Value t88162 = ({ const Value t88160 = p_41536; ({ const Value t88161[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5215), TX(4844)}; invoke(t88160, NM(1031), SITE(57400), t88161, uint32_t(6)); }); }); set(x_41538, NM(49), t88162, SITE(57401)); t88162; });
(void)({ const Value t88163 = x_41538; invoke(t88163, NM(134), SITE(57402), nullptr, uint32_t(0)); });
(void)({ const Value t88164 = TX(5450); set(x_41538, NM(131), t88164, SITE(57403)); t88164; });
(void)({ const double t88165 = 1.4; set(x_41538, NM(135), Value(t88165), SITE(57404)); t88165; });
(void)({ const Value t88166 = x_41538; invoke(t88166, NM(136), SITE(57405), nullptr, uint32_t(0)); });
(void)({ const Value t88167 = x_41538; invoke(t88167, NM(132), SITE(57406), nullptr, uint32_t(0)); });
(void)({ const Value t88168 = x_41538; ({ const Value t88169[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88168, NM(133), SITE(57407), t88169, uint32_t(7)); }); });
(void)({ const Value t88170 = TX(5057); set(x_41538, NM(49), t88170, SITE(57408)); t88170; });
(void)({ const Value t88171 = x_41538; invoke(t88171, NM(134), SITE(57409), nullptr, uint32_t(0)); });
for (Walk t88172(listed({Value((-1.0)), Value(1.0)})); t88172.next();) { Value m3_41539 = t88172.now();
{
(void)({ const Value t88173 = p_41536; ({ const Value t88174[] = {Value(((num(m3_41539) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5908), TX(5142), Value(1.2)}; invoke(t88173, NM(204), SITE(57410), t88174, uint32_t(8)); }); });
{ double i_41540 = 0.0;
for (; (i_41540 < 3.0); (i_41540 = (i_41540 + 1.0))) {
(void)({ const Value t88176 = p_41536; ({ const Value t88177[] = {Value(((num(m3_41539) * 146.0) - 8.0)), Value(((-34.0) + (i_41540 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_41540 == 1.0) ? TX(5909) : TX(3416))}; invoke(t88176, NM(204), SITE(57411), t88177, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88178 = p_41536; ({ const Value t88179[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4778)}; invoke(t88178, NM(207), SITE(57412), t88179, uint32_t(4)); }); });
(void)({ const Value t88180 = p_41536; ({ const Value t88181[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t88182 = p_41536; ({ const Value t88183[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t88182, NM(1016), SITE(57413), t88183, uint32_t(3)); }); })}; invoke(t88180, NM(306), SITE(57414), t88181, uint32_t(5)); }); });
(void)({ const Value t88184 = p_41536; ({ const Value t88185[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4778)}; invoke(t88184, NM(207), SITE(57415), t88185, uint32_t(4)); }); });
(void)({ const Value t88186 = p_41536; ({ const Value t88187[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t88188 = p_41536; ({ const Value t88189[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t88188, NM(1016), SITE(57416), t88189, uint32_t(3)); }); })}; invoke(t88186, NM(306), SITE(57417), t88187, uint32_t(5)); }); });
(void)({ const Value t88190 = p_41536; ({ const Value t88191[] = {add(TX(4888), get(S37_41537, NM(2433), SITE(57418))), Value((-50.0)), Value(45.0), Value(7.4), TX(5910)}; invoke(t88190, NM(565), SITE(57419), t88191, uint32_t(5)); }); });
return undefined;
}
// box 9374
Value w6230(const Call& c) { (void)c; Value self = c.self;    Value a2_42132 = c[0]; Value b_42133 = c[1]; Value w_42134 = c[2]; Value h4_42135 = c[3]; Value f3_42136 = c[4]; Value s2_42137 = c[5]; 
(void)({ const Value t89308 = self; ({ const Value t89309[] = {listed({listed({a2_42132, b_42133}), listed({add(a2_42132, w_42134), b_42133}), listed({add(a2_42132, w_42134), add(b_42133, h4_42135)}), listed({a2_42132, add(b_42133, h4_42135)})}), f3_42136, s2_42137}; invoke(t89308, NM(203), SITE(58363), t89309, uint32_t(3)); }); });
return undefined;
}
// matAt 10268
Value w6306(const Call& c) { (void)c;     Value K_42644 = c[0]; Value z_42645 = c[1]; 
const Value t90665 = K_42644; needObject(t90665); Value css11_42646 = get(t90665, NM(188), SITE(59190)); Value mixc12_42647 = get(t90665, NM(189), SITE(59191)); Value L2_42648 = get(t90665, NM(190), SITE(59192)); double dark4_42649 = (0.5 * (1.0 - num(get(L2_42648, NM(223), SITE(59193))))); Value mat5_42650 = Value(function(w6307, "mat5", 1, {css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, Value(dark4_42649)}, 2));
(void)({ const Value t90666 = Value(function(w6308, "", 1, {K_42644, mat5_42650, css11_42646, mixc12_42647, z_42645, L2_42648, Value(dark4_42649)}, 2)); set(mat5_42650, NM(222), t90666, SITE(59194)); t90666; });
return mat5_42650;
}
// mat5 10371
Value f6315(Value q2_42692, Value a2_42693, Value base9_42689, Value made4_42690, Value mixc12_42687, Value K_42682, Value T4_42683, Value L2_42685, Value css11_42686, Value v_42688, Value c2_42684) { Globals& G = *now_; 
if (!truthy(get(q2_42692, NM(858), SITE(59274)))) {
return ({ const Value t90802[] = {q2_42692, a2_42693}; call(base9_42689, undefined, t90802, uint32_t(2)); });
}
Value key7_42694 = ({ const Value t90803 = q2_42692; invoke(t90803, NM(42), SITE(59275), nullptr, uint32_t(0)); });
Box* g_42695 = box(({ const Value t90804 = made4_42690; ({ const Value t90805[] = {key7_42694}; invoke(t90804, NM(147), SITE(59276), t90805, uint32_t(1)); }); }));
if (!truthy(g_42695->v)) {
{
double k_42696 = ({ Value t90806 = element(q2_42692, 0.0); (num(t90806) / num(element(G.STONE_379, 0.0))); }); Value b_42697 = ({ const Value t90807[] = {({ const Value t90808 = K_42682; ({ const Value t90809[] = {get(T4_42683, NM(74), SITE(59277)), ({ const Value t90810 = L2_42685; ({ const Value t90811[] = {q2_42692}; invoke(t90810, NM(229), SITE(59278), t90811, uint32_t(1)); }); })}; invoke(t90808, NM(248), SITE(59279), t90809, uint32_t(2)); }); }), get(L2_42685, NM(62), SITE(59280)), Value((0.5 * (1.0 - num(get(L2_42685, NM(223), SITE(59281))))))}; call(mixc12_42687, undefined, t90807, uint32_t(3)); });
(void)(g_42695->v = ({ const Value t90812 = c2_42684; ({ const Value t90813[] = {Value(0.0), get(T4_42683, NM(33), SITE(59282)), Value(0.0), Value(({ Value t90814 = get(T4_42683, NM(33), SITE(59283)); (num(t90814) - (160.0 * num(get(T4_42683, NM(191), SITE(59284))))); }))}; invoke(t90812, NM(225), SITE(59285), t90813, uint32_t(4)); }); }));
(void)f6316(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)f6316(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_42695, css11_42686, mixc12_42687, b_42697, k_42696, v_42688);
(void)({ const Value t90815 = made4_42690; ({ const Value t90816[] = {key7_42694, g_42695->v}; invoke(t90815, NM(150), SITE(59286), t90816, uint32_t(2)); }); });
}
}
return g_42695->v;
}
Value w6315(const Call& c) { (void)c; const Value base9_42689 = c.fn->held_()[0]; const Value made4_42690 = c.fn->held_()[1]; const Value mixc12_42687 = c.fn->held_()[2]; const Value K_42682 = c.fn->held_()[3]; const Value T4_42683 = c.fn->held_()[4]; const Value L2_42685 = c.fn->held_()[5]; const Value css11_42686 = c.fn->held_()[6]; const Value v_42688 = c.fn->held_()[7]; const Value c2_42684 = c.fn->held_()[8]; return Value(f6315(c[0], c[1], base9_42689, made4_42690, mixc12_42687, K_42682, T4_42683, L2_42685, css11_42686, v_42688, c2_42684)); }
// q2 10534
Value f6329(Value R3_42754) { 
return get(R3_42754, NM(2473), SITE(59370));
}
Value w6329(const Call& c) { (void)c;  return Value(f6329(c[0])); }
// function 10573
Value w6340(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42788 = c.fn->held_()[0]; const Value i_42789 = c.fn->held_()[1];  Value z_42790 = c[0]; 
(void)({ const Value t90995[] = {K_42788, add(get(i_42789, NM(81), SITE(59421)), Value(40.0)), z_42790, TX(927), TX(5971)}; call(G.cab_397, undefined, t90995, uint32_t(5)); });
for (Walk t90996(listed({Value(0.0), Value(1.0)})); t90996.next();) { Value e_42791 = t90996.now();
{
Value P14_42792 = f89(K_42788, made(SHAPE(29), {({ const Value t90997 = K_42788; ({ const Value t90998[] = {Value(({ double t90999 = (num(get(i_42789, NM(81), SITE(59422))) - 40.0); (t90999 + (num(e_42791) * 26.0)); })), z_42790}; invoke(t90997, NM(260), SITE(59423), t90998, uint32_t(2)); }); }), add(({ const Value t91000 = K_42788; ({ const Value t91001[] = {({ const Value t91002 = get(K_42788, NM(62), SITE(59424)); ({ const Value t91003[] = {Value(({ double t91004 = (num(get(i_42789, NM(81), SITE(59425))) - 40.0); (t91004 + (num(e_42791) * 26.0)); })), z_42790}; invoke(t91002, NM(6), SITE(59426), t91003, uint32_t(2)); }); }), z_42790}; invoke(t91000, NM(261), SITE(59427), t91001, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t91005 = get(K_42788, NM(154), SITE(59428)); (num(t91005) / num(add(z_42790, get(K_42788, NM(249), SITE(59429))))); })), ({ const Value t91006[] = {K_42788, z_42790}; call(G.matAt_381, undefined, t91006, uint32_t(2)); }), ({ const Value t91007 = K_42788; ({ const Value t91008[] = {get(K_42788, NM(195), SITE(59430)), Value(0.5)}; invoke(t91007, NM(188), SITE(59431), t91008, uint32_t(2)); }); }), Value(function(w6341, "r", 1, {i_42789, e_42791}, 2))}), undefined);
(void)({ const Value t91009 = P14_42792; ({ const Value t91010[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t91009, NM(204), SITE(59432), t91010, uint32_t(5)); }); });
(void)({ const Value t91011 = P14_42792; ({ const Value t91012[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t91013 = K_42788; ({ const Value t91014[] = {({ const Value t91015 = K_42788; ({ const Value t91016[] = {({ const Value t91017 = get(K_42788, NM(190), SITE(59433)); ({ const Value t91018[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t91017, NM(229), SITE(59434), t91018, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91019 = get(K_42788, NM(190), SITE(59435)); ({ const Value t91020[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91019, NM(171), SITE(59436), t91020, uint32_t(4)); }); }))))}; invoke(t91015, NM(189), SITE(59437), t91016, uint32_t(3)); }); })}; invoke(t91013, NM(188), SITE(59438), t91014, uint32_t(1)); }); })}; invoke(t91011, NM(204), SITE(59439), t91012, uint32_t(5)); }); });
(void)({ const Value t91021 = P14_42792; ({ const Value t91022[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t91021, NM(203), SITE(59440), t91022, uint32_t(2)); }); });
(void)({ const Value t91023 = P14_42792; ({ const Value t91024[] = {(truthy(e_42791) ? TX(5972) : TX(5973)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t91023, NM(60), SITE(59441), t91024, uint32_t(4)); }); });
}
}
return undefined;
}
// smoke 10961
Value w6368(const Call& c) { Globals& G = *now_; (void)c;     Value K_43012 = c[0]; Value x_43013 = c[1]; Value y_43014 = c[2]; Value m3_43015 = c[3]; Value h4_43016 = c[4]; 
const Value t91599 = K_43012; needObject(t91599); Value c2_43017 = get(t91599, NM(99), SITE(59801)); Value css11_43018 = get(t91599, NM(188), SITE(59802)); Value mixc12_43019 = get(t91599, NM(189), SITE(59803)); Value L2_43020 = get(t91599, NM(190), SITE(59804));
Value col_43021 = ({ const Value t91600[] = {get(L2_43020, NM(238), SITE(59805)), G.WHITE5_408, Value(0.3)}; call(mixc12_43019, undefined, t91600, uint32_t(3)); });
{ double e_43022 = 0.0;
for (; (e_43022 < 9.0); (e_43022 = (e_43022 + 1.0))) {
{
Value u_43023 = ({ Value t91602 = get(K_43012, NM(94), SITE(59806)); f45(t91602, 0.09, e_43022, Value(9.0), h4_43016); });
Value X_43024 = add(x_43013, Value((({ double t91606 = (({ double t91604 = (num(u_43023) * 9.0); (t91604 + (std::sin(({ double t91603 = (num(u_43023) * 7.0); (t91603 + (num(h4_43016) * 9.0)); })) * 0.7)); }) * num(m3_43015)); (t91606 * (-Jsign(num(({ const Value t91605 = get(get(K_43012, NM(91), SITE(59807)), NM(237), SITE(59808)); truthy(t91605) ? t91605 : Value(1.0); }))))); }) * 0.5))); double Y_43025 = (num(y_43014) - ((num(u_43023) * 7.0) * num(m3_43015))); double r_43026 = ((0.22 + (num(u_43023) * 1.25)) * num(m3_43015));
(void)({ double t91607 = (0.34 * Jpow((1.0 - num(u_43023)), 1.4)); f52(c2_43017, X_43024, Value(Y_43025), r_43026, col_43021, Value(t91607), Value(e_43022)); });
}
} }
(void)({ css11_43018; undefined; });
return undefined;
}
// marmots 11867
Value w6432(const Call& c) { Globals& G = *now_; (void)c;     Value K_43406 = c[0]; Value q2_43407 = c[1]; Value T4_43408 = c[2]; 
const Value t92576 = K_43406; needObject(t92576); Value c2_43409 = get(t92576, NM(99), SITE(60498)); bool shy_43410 = ((std::fabs(({ Value t92577 = get(q2_43407, NM(81), SITE(60499)); (num(t92577) - num(get(K_43406, NM(81), SITE(60500)))); })) < 46.0) && less(get(K_43406, NM(141), SITE(60501)), Value(2.0), 1)); Value col_43411 = TX(364);
(void)({ const Value t92578 = T4_43408; ({ const Value t92579[] = {get(T4_43408, NM(0), SITE(60502)), get(T4_43408, NM(33), SITE(60503)), Value(1.0)}; invoke(t92578, NM(281), SITE(60504), t92579, uint32_t(3)); }); });
(void)({ const Value t92582 = ({ const Value t92580 = T4_43408; ({ const Value t92581[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t92580, NM(134), SITE(60505), t92581, uint32_t(1)); }); }); set(c2_43409, NM(49), t92582, SITE(60506)); t92582; });
(void)({ const Value t92583 = c2_43409; invoke(t92583, NM(132), SITE(60507), nullptr, uint32_t(0)); });
(void)({ const Value t92584 = c2_43409; ({ const Value t92585[] = {get(T4_43408, NM(0), SITE(60508)), get(T4_43408, NM(33), SITE(60509)), Value((1.2 * num(get(T4_43408, NM(191), SITE(60510))))), Value((0.32 * num(get(T4_43408, NM(191), SITE(60511))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t92584, NM(133), SITE(60512), t92585, uint32_t(7)); }); });
(void)({ const Value t92586 = c2_43409; invoke(t92586, NM(134), SITE(60513), nullptr, uint32_t(0)); });
Value u_43412 = ({ const Value t92587[] = {Value(((46.0 - std::fabs(({ Value t92588 = get(q2_43407, NM(81), SITE(60514)); (num(t92588) - num(get(K_43406, NM(81), SITE(60515)))); }))) / 26.0))}; call(G.clamp_25, undefined, t92587, uint32_t(1)); });
{ double j_43413 = 0.0;
for (; (j_43413 < 4.0); (j_43413 = (j_43413 + 1.0))) {
{
double a2_43414 = ({ double t92592 = ((num(({ const Value t92590 = T4_43408; ({ const Value t92591[] = {Value((1.0 + j_43413))}; invoke(t92590, NM(97), SITE(60516), t92591, uint32_t(1)); }); })) - 0.5) * 9.0); (t92592 + ((j_43413 - 1.5) * 1.6)); }); double x_43415 = (shy_43410 ? (a2_43414 * (1.0 - num(u_43412))) : (a2_43414 + (truthy(j_43413) ? 0.0 : 0.0)));
if ((shy_43410 && less(u_43412, Value(0.94), 1))) {
continue;
}
bool run9_43416 = (shy_43410 && less(u_43412, Value(0.03), 1));
(void)({ const Value t92593 = K_43406; ({ const Value t92594[] = {((!run9_43416 && ((j_43413 == 0.0) || less(({ const Value t92595[] = {get(q2_43407, NM(78), SITE(60517)), Value(j_43413), Value(double(i32((num(get(K_43406, NM(94), SITE(60518))) / 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t92595, uint32_t(3)); }), Value(0.3), 0))) ? TX(6030) : TX(722)), add(get(q2_43407, NM(81), SITE(60519)), Value(x_43415)), get(q2_43407, NM(74), SITE(60520)), made(SHAPE(1127), {Value((shy_43410 ? (-Jsign(a2_43414)) : (less(({ const Value t92596[] = {get(q2_43407, NM(78), SITE(60521)), Value(j_43413)}; call(G.hash_29, undefined, t92596, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_43411, (run9_43416 ? Value(({ double t92597 = (num(get(K_43406, NM(81), SITE(60522))) * 3.0); (t92597 + j_43413); })) : ({ 0.0; undefined; }))})}; invoke(t92593, NM(914), SITE(60523), t92594, uint32_t(4)); }); });
}
} }
return undefined;
}
// postbox 12442
Value w6459(const Call& c) { (void)c;     Value K_43661 = c[0]; Value q2_43662 = c[1]; Value T4_43663 = c[2]; 
const Value t93592 = K_43661; needObject(t93592); Value c2_43664 = get(t93592, NM(99), SITE(61277)); const Value t93593 = T4_43663; needObject(t93593); Value x_43665 = get(t93593, NM(0), SITE(61278)); Value y_43666 = get(t93593, NM(33), SITE(61279)); Value m3_43667 = get(t93593, NM(191), SITE(61280));
(void)({ const Value t93596 = ({ const Value t93594 = T4_43663; ({ const Value t93595[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t93594, NM(134), SITE(61281), t93595, uint32_t(1)); }); }); set(c2_43664, NM(49), t93596, SITE(61282)); t93596; });
(void)({ const Value t93597 = get(T4_43663, NM(196), SITE(61283)); set(c2_43664, NM(131), t93597, SITE(61284)); t93597; });
(void)({ const double t93598 = 0.9; set(c2_43664, NM(135), Value(t93598), SITE(61285)); t93598; });
(void)({ const Value t93599 = c2_43664; invoke(t93599, NM(132), SITE(61286), nullptr, uint32_t(0)); });
(void)({ const Value t93600 = c2_43664; ({ const Value t93601[] = {Value((num(x_43665) - (0.3 * num(m3_43667)))), Value((num(y_43666) - (1.5 * num(m3_43667)))), Value((0.6 * num(m3_43667))), Value((0.8 * num(m3_43667)))}; invoke(t93600, NM(227), SITE(61287), t93601, uint32_t(4)); }); });
(void)({ const Value t93602 = c2_43664; invoke(t93602, NM(134), SITE(61288), nullptr, uint32_t(0)); });
(void)({ const Value t93603 = c2_43664; invoke(t93603, NM(136), SITE(61289), nullptr, uint32_t(0)); });
(void)({ const Value t93604 = c2_43664; invoke(t93604, NM(132), SITE(61290), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = c2_43664; ({ const Value t93606[] = {x_43665, Value((num(y_43666) - (0.7 * num(m3_43667))))}; invoke(t93605, NM(139), SITE(61291), t93606, uint32_t(2)); }); });
(void)({ const Value t93607 = c2_43664; ({ const Value t93608[] = {x_43665, y_43666}; invoke(t93607, NM(138), SITE(61292), t93608, uint32_t(2)); }); });
(void)({ const Value t93609 = c2_43664; ({ const Value t93610[] = {Value((num(x_43665) - (0.2 * num(m3_43667)))), Value((num(y_43666) - (1.32 * num(m3_43667))))}; invoke(t93609, NM(139), SITE(61293), t93610, uint32_t(2)); }); });
(void)({ const Value t93611 = c2_43664; ({ const Value t93612[] = {add(x_43665, Value((0.2 * num(m3_43667)))), Value((num(y_43666) - (1.32 * num(m3_43667))))}; invoke(t93611, NM(138), SITE(61294), t93612, uint32_t(2)); }); });
(void)({ const Value t93613 = c2_43664; invoke(t93613, NM(136), SITE(61295), nullptr, uint32_t(0)); });
if (less(m3_43667, Value(5.0), 1)) {
{
(void)({ const Value t93616 = ({ const Value t93614 = T4_43663; ({ const Value t93615[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t93614, NM(134), SITE(61296), t93615, uint32_t(1)); }); }); set(c2_43664, NM(49), t93616, SITE(61297)); t93616; });
(void)({ const Value t93617 = c2_43664; ({ const Value t93618[] = {Value((num(x_43665) - (0.16 * num(m3_43667)))), Value((num(y_43666) - (1.14 * num(m3_43667)))), Value((0.32 * num(m3_43667))), Value((0.22 * num(m3_43667)))}; invoke(t93617, NM(235), SITE(61298), t93618, uint32_t(4)); }); });
}
}
(void)({ const Value t93619 = K_43661; ({ const Value t93620[] = {add(get(q2_43662, NM(81), SITE(61299)), Value(1.1)), get(q2_43662, NM(74), SITE(61300)), ({ Obj* t93621 = object(3); copyInto(t93621, ({ const Value t93622 = K_43661; ({ const Value t93623[] = {get(q2_43662, NM(78), SITE(61301))}; invoke(t93622, NM(323), SITE(61302), t93623, uint32_t(1)); }); })); t93621->put(NM(85), Value((-1.0))); t93621->put(NM(84), TX(638)); Value{t93621}; })}; invoke(t93619, NM(96), SITE(61303), t93620, uint32_t(3)); }); });
return undefined;
}
// tw 13295
Value f6509(double a2_44097, double b_44098, double d_44099, double h4_44100, double c2_44101, Value P14_44093, Value w_44094, Value s2_44095) { 
(void)({ const Value t94904 = P14_44093; ({ const Value t94905[] = {Value(a2_44097), Value(b_44098), Value(d_44099), Value(h4_44100), w_44094}; invoke(t94904, NM(215), SITE(62162), t94905, uint32_t(5)); }); });
(void)({ const Value t94906 = P14_44093; ({ const Value t94907[] = {listed({listed({Value((a2_44097 - 0.7)), Value((b_44098 + h4_44100))}), listed({Value((a2_44097 + (d_44099 / 2.0))), Value(((b_44098 + h4_44100) + c2_44101))}), listed({Value(((a2_44097 + d_44099) + 0.7)), Value((b_44098 + h4_44100))})}), ({ const Value t94908 = P14_44093; ({ const Value t94909[] = {s2_44095}; invoke(t94908, NM(209), SITE(62163), t94909, uint32_t(1)); }); })}; invoke(t94906, NM(203), SITE(62164), t94907, uint32_t(2)); }); });
return undefined;
}
// function 14015
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44504 = c.fn->held_()[0]; const Value T4_44506 = c.fn->held_()[1]; const Value g_44507 = c.fn->held_()[2]; const Value i_44505 = c.fn->held_()[3];   
return ({ const Value t96282[] = {f89(K_44504, T4_44506, made(SHAPE(1154), {Value((num(g_44507) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_44505, NM(72), SITE(62971))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_265}; call(G.kirk_441, undefined, t96282, uint32_t(4)); });
}
// behind 14376
Value w6594(const Call& c) { (void)c;     Value name_44788 = c[0]; 
return Value(function(w6595, "", 3, {name_44788}, 2));
}
// function 14434
Value w6614(const Call& c) { (void)c;     Value R3_44866 = c[0]; 
return Value((truthy(get(R3_44866, NM(2483), SITE(63402))) ? 1.0 : 0.0));
}
// fruitstall 15550
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value K_45145 = c[0]; Value q2_45146 = c[1]; Value T4_45147 = c[2]; 
Value P14_45148 = f89(K_45145, T4_45147, undefined); Value doy_45149 = ({ const Value t97578[] = {K_45145}; call(G.doyOf_270, undefined, t97578, uint32_t(1)); }); Value what_45150 = ((less(doy_45149, Value(140.0), 1) && less(doy_45149, Value(176.0), 0)) ? listed({TX(6091), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_45149, Value(215.0), 0) && less(doy_45149, Value(140.0), 1)) ? listed({TX(6092), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_45149, Value(245.0), 0) && less(doy_45149, Value(140.0), 1)) ? listed({TX(6093), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_45149, Value(90.0), 1) && less(doy_45149, Value(141.0), 0)) ? listed({TX(6094), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6095), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t97579 = T4_45147; ({ const Value t97580[] = {get(T4_45147, NM(0), SITE(63786)), get(T4_45147, NM(33), SITE(63787)), Value(2.0)}; invoke(t97579, NM(281), SITE(63788), t97580, uint32_t(3)); }); });
(void)({ const Value t97581 = P14_45148; ({ const Value t97582[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t97581, NM(204), SITE(63789), t97582, uint32_t(5)); }); });
{ double e_45151 = 0.0;
for (; (e_45151 < 6.0); (e_45151 = (e_45151 + 1.0))) {
{
(void)({ const Value t97584 = P14_45148; ({ const Value t97585[] = {Value(((-1.7) + (e_45151 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t97584, NM(204), SITE(63790), t97585, uint32_t(6)); }); });
(void)({ const Value t97586 = P14_45148; ({ const Value t97587[] = {Value(((-1.45) + (e_45151 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_45150, 1.0), Value(false)}; invoke(t97586, NM(208), SITE(63791), t97587, uint32_t(6)); }); });
}
} }
(void)({ const Value t97588 = P14_45148; ({ const Value t97589[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_45148, NM(196), SITE(63792)), Value(1.2)}; invoke(t97588, NM(205), SITE(63793), t97589, uint32_t(3)); }); });
(void)({ const Value t97590[] = {P14_45148, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_500, undefined, t97590, uint32_t(9)); });
(void)({ const Value t97591 = P14_45148; ({ const Value t97592[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_45148, NM(191), SITE(63794))))))}; invoke(t97591, NM(205), SITE(63795), t97592, uint32_t(3)); }); });
(void)({ const Value t97593 = P14_45148; ({ const Value t97594[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t97593, NM(204), SITE(63796), t97594, uint32_t(5)); }); });
(void)({ const Value t97595 = P14_45148; ({ const Value t97596[] = {element(what_45150, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t97595, NM(60), SITE(63797), t97596, uint32_t(4)); }); });
if (truthy(({ const bool t97600 = less(({ const Value t97597 = T4_45147; ({ const Value t97598[] = {Value(3.0)}; invoke(t97597, NM(97), SITE(63798), t97598, uint32_t(1)); }); }), Value(0.6), 0); !t97600 ? Value(t97600) : ({ const Value t97599[] = {K_45145}; call(G.out_496, undefined, t97599, uint32_t(1)); }); }))) {
{
(void)({ const Value t97601[] = {K_45145, q2_45146, Value((-2.6)), made(SHAPE(171), {Value(1.0)})}; call(G.one2_498, undefined, t97601, uint32_t(4)); });
if (less(({ const Value t97602 = T4_45147; ({ const Value t97603[] = {Value(4.0)}; invoke(t97602, NM(97), SITE(63799), t97603, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97604 = K_45145; ({ const Value t97605[] = {Value((num(get(q2_45146, NM(81), SITE(63800))) - 3.5)), get(q2_45146, NM(74), SITE(63801)), ({ const Value t97606[] = {K_45145, add(get(q2_45146, NM(78), SITE(63802)), Value(3.0)), made(SHAPE(171), {Value(1.0)})}; call(G.kids_271, undefined, t97606, uint32_t(3)); })}; invoke(t97604, NM(96), SITE(63803), t97605, uint32_t(3)); }); });
}
}
}
return undefined;
}
// bordertower 16118
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value K_45471 = c[0]; Value q2_45472 = c[1]; Value T4_45473 = c[2]; 
Value P14_45474 = f89(K_45471, T4_45473, undefined);
(void)({ const Value t98566 = P14_45474; ({ const Value t98567[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t98566, NM(204), SITE(64416), t98567, uint32_t(5)); }); });
(void)({ const Value t98568 = P14_45474; ({ const Value t98569[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t98568, NM(204), SITE(64417), t98569, uint32_t(5)); }); });
(void)({ const Value t98570 = P14_45474; ({ const Value t98571[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_45472, NM(78), SITE(64418))}; invoke(t98570, NM(214), SITE(64419), t98571, uint32_t(9)); }); });
(void)({ const Value t98572 = P14_45474; ({ const Value t98573[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t98572, NM(204), SITE(64420), t98573, uint32_t(5)); }); });
(void)({ const Value t98574 = P14_45474; ({ const Value t98575[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_45472, NM(78), SITE(64421)), Value(1.0))}; invoke(t98574, NM(214), SITE(64422), t98575, uint32_t(9)); }); });
Value l_45475 = Value(array());
{ double e_45476 = 0.0;
for (; (e_45476 < 9.0); (e_45476 = (e_45476 + 1.0))) {
(void)({ const Value t98577 = l_45475; ({ const Value t98578[] = {listed({listed({Value((3.0 + (e_45476 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_45476 * 1.6))), Value(2.7)})})}; invoke(t98577, NM(5), SITE(64423), t98578, uint32_t(1)); }); });
} }
for (Walk t98579(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t98579.next();) { Value b_45477 = t98579.now();
(void)({ const Value t98580 = l_45475; ({ const Value t98581[] = {listed({listed({Value(3.0), b_45477}), listed({Value(15.8), b_45477})})}; invoke(t98580, NM(5), SITE(64424), t98581, uint32_t(1)); }); });
}
(void)({ const Value t98582 = P14_45474; ({ const Value t98583[] = {l_45475, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t98582, NM(205), SITE(64425), t98583, uint32_t(3)); }); });
if (truthy(({ const Value t98584[] = {K_45471}; call(G.out_496, undefined, t98584, uint32_t(1)); }))) {
{
(void)({ const Value t98585[] = {K_45471, q2_45472, Value((-3.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one2_498, undefined, t98585, uint32_t(4)); });
(void)({ const Value t98586[] = {K_45471, q2_45472, Value((-4.0)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one2_498, undefined, t98586, uint32_t(5)); });
}
}
return undefined;
}
// area2 16536
Value w6755(const Call& c) { (void)c;     Value t_45544 = c[0]; 
return Value(({ double t98668 = ((num(t_45544) * num(t_45544)) * num(t_45544)); (t98668 * (1.0 - (num(t_45544) / 2.0))); }));
}
// rvtow 17726
Value w6791(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2204), SITE(64496)), get(G.TOW_575, NM(2494), SITE(64497))});
}
// yard 18389
Value w6816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_45697 = c[0]; Value z_45698 = c[1]; 
(void)({ const Value t98957 = g_45697; Value t98956 = get(t98957, NM(1), SITE(64618)); if (t98956.none()) { t98956 = get(g_45697, NM(72), SITE(64620)); set(t98957, NM(1), t98956, SITE(64619)); } t98956; });
return ({ const Value t98958 = self; ({ const Value t98959[] = {made(SHAPE(1185), {get(g_45697, NM(107), SITE(64621)), get(g_45697, NM(11), SITE(64622)), get(g_45697, NM(1), SITE(64623)), get(g_45697, NM(81), SITE(64624)), Value(0.0), Value(1.0), z_45698}), ({ const Value t98960 = self; ({ const Value t98961[] = {({ const Value t98962[] = {get(get(self, NM(1121), SITE(64625)), NM(2499), SITE(64626)), ({ const Value t98963 = self; invoke(t98963, NM(1274), SITE(64627), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t98962, uint32_t(2)); })}; invoke(t98960, NM(1286), SITE(64628), t98961, uint32_t(1)); }); }), TX(2669)}; invoke(t98958, NM(2495), SITE(64629), t98959, uint32_t(3)); }); });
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
// function 18977
Value w6861(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_45879 = c.fn->held_()[0];  Value o_45908 = c[0]; 
(void)({ const Value t99597 = self; ({ const Value t99598[] = {o_45908}; invoke(t99597, NM(627), SITE(65300), t99598, uint32_t(1)); }); });
(void)({ const Value t99599 = TX(297); set(o_45908, NM(499), t99599, SITE(65301)); t99599; });
(void)({ const bool t99600 = true; set(o_45908, NM(547), Value(t99600), SITE(65302)); t99600; });
(void)({ const Value t99601 = get(P14_45879, NM(547), SITE(65303)); set(o_45908, NM(870), t99601, SITE(65304)); t99601; });
return undefined;
}
// constructor 19164
Value w6890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46018 = c[0]; 
(void)({ const Value t99899 = T4_46018; set(self, NM(798), t99899, SITE(65605)); t99899; });
(void)({ const Value t99900 = made(SHAPE(1199), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99900, SITE(65606)); t99900; });
(void)({ const Value t99901 = self; invoke(t99901, NM(1313), SITE(65607), nullptr, uint32_t(0)); });
(void)({ const Value t99902 = null; set(self, NM(469), t99902, SITE(65608)); t99902; });
(void)({ const Value t99903 = null; set(self, NM(1403), t99903, SITE(65609)); t99903; });
return self;
}
// slip 19188
Value w6895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46024 = c[0]; Value l_46025 = c[1]; Value secs_46026 = c[2]; Value hurry_46027 = c[3]; 
if (equal(o_46024, get(self, NM(798), SITE(65630)))) {
{
(void)({ const Value t99922 = made(SHAPE(1200), {(less(l_46025, Value(0.0), 0) ? Value(({ double t99921 = G.SELF_628; Jmax(t99921, num(({ const Value t99919 = get(self, NM(798), SITE(65631)); ({ const Value t99920[] = {o_46024}; invoke(t99919, NM(392), SITE(65632), t99920, uint32_t(1)); }); }))); })) : l_46025), hurry_46027}); set(self, NM(2543), t99922, SITE(65633)); t99922; });
return undefined;
}
}
Value T4_46028 = get(self, NM(798), SITE(65634));
if ((((((less(l_46025, Value(0.0), 0) && less(get(o_46024, NM(85), SITE(65635)), Value(0.0), 1)) && less(get(T4_46028, NM(892), SITE(65636)), Value((-0.3)), 0)) && ({ Value t99923 = get(T4_46028, NM(81), SITE(65637)); less(t99923, Value((num(get(o_46024, NM(81), SITE(65638))) - 14.0)), 1); })) && ({ double t99925 = ({ Value t99924 = get(T4_46028, NM(81), SITE(65639)); (num(t99924) - num(get(o_46024, NM(81), SITE(65640)))); }); (t99925 < (40.0 + (num(get(o_46024, NM(141), SITE(65641))) * 4.0))); })) && (std::fabs(num(get(T4_46028, NM(141), SITE(65642)))) < 9.0))) {
(void)(l_46025 = Value(0.0));
}
if (((less(l_46025, Value(0.0), 0) && less(get(o_46024, NM(2544), SITE(65643)), Value(0.0), 1)) && ({ Value t99926 = get(o_46024, NM(1900), SITE(65644)); less(t99926, l_46025, 0); }))) {
(void)(l_46025 = get(o_46024, NM(1900), SITE(65645)));
}
(void)({ const Value t99927 = l_46025; set(o_46024, NM(1900), t99927, SITE(65646)); t99927; });
(void)({ const double t99929 = Jmax(num(({ const Value t99928 = get(o_46024, NM(2544), SITE(65647)); truthy(t99928) ? t99928 : Value(0.0); })), num(secs_46026)); set(o_46024, NM(2544), Value(t99929), SITE(65648)); t99929; });
(void)({ const Value t99930 = hurry_46027; set(o_46024, NM(991), t99930, SITE(65649)); t99930; });
return undefined;
}
// function 19354
Value w6909(const Call& c) { (void)c;     Value i_46135 = c[0]; 
return Value((((equal(get(i_46135, NM(9), SITE(65960)), TX(17)) || equal(get(i_46135, NM(9), SITE(65961)), TX(18))) || equal(get(i_46135, NM(9), SITE(65962)), TX(160))) || equal(get(i_46135, NM(9), SITE(65963)), TX(41))));
}
// feel 19636
Value w6931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_46239 = c[0]; Value white2_46240 = c[1]; Value made4_46241 = c[2]; 
(void)({ const double t100485 = Jmax(0.45, ({ double t100484 = ({ double t100483 = (1.0 - (0.32 * Jmin(1.0, ({ Value t100481 = ({ const Value t100479 = get(here3_46239, NM(69), SITE(66269)); truthy(t100479) ? t100479 : Value(0.0); }); Jmax(num(t100481), (num(({ const Value t100480 = get(here3_46239, NM(463), SITE(66270)); truthy(t100480) ? t100480 : Value(0.0); })) * 0.8)); })))); (t100483 - (0.5 * num(({ const Value t100482 = white2_46240; truthy(t100482) ? t100482 : Value(0.0); })))); }); (t100484 * (equal(made4_46241, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(611), Value(t100485), SITE(66271)); t100485; });
return undefined;
}
// secs 19643
Value w6933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46243 = c[0]; Value dz_46244 = c[1]; 
return Value((({ double t100490 = (std::fabs(num(dz_46244)) / G.LANE_32); (t100490 / num(({ const Value t100488 = self; ({ const Value t100489[] = {o_46243}; invoke(t100488, NM(1552), SITE(66275), t100489, uint32_t(1)); }); }))); }) + 0.16));
}
// function 19805
Value w6953(const Call& c) { (void)c;   const Value e_46380 = c.fn->held_()[0];  Value x_46390 = c[0]; 
return Value(!equal(x_46390, e_46380));
}
// function 20349
Value w6996(const Call& c) { (void)c;     Value a2_46640 = c[0]; Value b_46641 = c[1]; 
return Value(({ Value t101522 = get(a2_46640, NM(81), SITE(67317)); (num(t101522) - num(get(b_46641, NM(81), SITE(67318)))); }));
}
// sweep 21777
Value w7123(const Call& c) { Globals& G = *now_; (void)c;     Value t_47159 = c[0]; 
return made(SHAPE(1244), {listed({Value((0.3 + (0.08 * num(({ const Value t103106[] = {Value((num(t_47159) * 3.0))}; call(G.sin2_668, undefined, t103106, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t103107[] = {Value((num(t_47159) * 3.0))}; call(G.sin2_668, undefined, t103107, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// slap 21814
Value w7148(const Call& c) { Globals& G = *now_; (void)c;     Value t_47187 = c[0]; 
Value u_47188 = ({ const Value t103148[] = {t_47187, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_679, undefined, t103148, uint32_t(4)); });
return made(SHAPE(1233), {({ const Value t103149[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_47188}; call(G.mid2_680, undefined, t103149, uint32_t(3)); }), ({ const Value t103150[] = {G.E_682, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_47188)))}; call(G.mid2_680, undefined, t103150, uint32_t(3)); }), Value((0.1 * num(u_47188)))});
}
// jump 21824
Value w7155(const Call& c) { Globals& G = *now_; (void)c;     Value t_47195 = c[0]; 
Value u_47196 = ({ const Value t103171[] = {({ const Value t103172[] = {Value((num(t_47195) * 5.0))}; call(G.sin2_668, undefined, t103172, uint32_t(1)); })}; call(G.abs_670, undefined, t103171, uint32_t(1)); });
return made(SHAPE(1268), {Value((0.22 * num(u_47196))), Value((0.9 - (0.08 * (1.0 - num(u_47196))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_47196))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_47196))))})});
}
// function 27288
Value w7395(const Call& c) { (void)c;   const Value t_48103 = c.fn->held_()[0];  Value e_48104 = c[0]; 
return Value(({ Value t105614 = get(e_48104, NM(204), SITE(71013)); f683(t105614, get(t_48103, NM(204), SITE(71014)), Value(0.05), Value(0.05)); }));
}
// function 32597
static Sleeper g7537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48523 = c.fn->held_()[0]; const Value i_48536 = c.fn->held_()[1]; const Value n3_48527 = c.fn->held_()[2]; const bool walks_48526 = truthy(c.fn->held_()[3]); const Value b_48535 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107920 = S37_48523; ({ const Value t107921[] = {Value((num(i_48536) * 0.22))}; invoke(t107920, NM(822), SITE(72708), t107921, uint32_t(1)); }); })});
Value X_48537 = ({ Value t107925 = ({ Value t107922 = get(S37_48523, NM(0), SITE(72709)); add(t107922, Value(((num(i_48536) - ((num(n3_48527) - 1.0) / 2.0)) * 0.8))); }); add(t107925, ({ const Value t107923 = S37_48523; ({ const Value t107924[] = {Value((-0.15)), Value(0.15)}; invoke(t107923, NM(86), SITE(72710), t107924, uint32_t(2)); }); })); });
if (walks_48526) {
(void)(co_await Each{({ const Value t107926 = b_48535; ({ const Value t107927[] = {X_48537, get(b_48535, NM(74), SITE(72711)), made(SHAPE(169), {Value(0.8)})}; invoke(t107926, NM(886), SITE(72712), t107927, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t107928 = b_48535; ({ const Value t107929[] = {X_48537, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t107928, NM(908), SITE(72713), t107929, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 33871
Value w7603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73494)), NM(907), SITE(73495));
}
// at11 34584
Value w7734(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_49162 = c.fn->held_()[0]; const Value K_49160 = c.fn->held_()[1]; const Value out7_49161 = c.fn->held_()[2];  Value a2_49164 = c[0]; 
if (truthy(({ const Value t110143 = ({ const Value t110141 = ({ const Value t110140 = get(a2_49164, NM(919), SITE(74602)); truthy(t110140) ? t110140 : get(a2_49164, NM(896), SITE(74603)); }); truthy(t110141) ? t110141 : get(a2_49164, NM(404), SITE(74604)); }); truthy(t110143) ? t110143 : ({ const Value t110142 = get(a2_49164, NM(945), SITE(74605)); !truthy(t110142) ? t110142 : Value(less(get(a2_49164, NM(74), SITE(74606)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_49165 = ({ Value t110144 = get(P14_49162, NM(81), SITE(74607)); add(t110144, get(a2_49164, NM(0), SITE(74608))); }); double m3_49166 = ({ Value t110146 = get(K_49160, NM(154), SITE(74609)); (num(t110146) / num(({ Value t110145 = get(a2_49164, NM(74), SITE(74610)); add(t110145, get(K_49160, NM(249), SITE(74611))); }))); }); Value x_49167 = ({ const Value t110147 = K_49160; ({ const Value t110148[] = {X_49165, get(a2_49164, NM(74), SITE(74612))}; invoke(t110147, NM(260), SITE(74613), t110148, uint32_t(2)); }); }); Value y_49168 = ({ const Value t110149 = K_49160; ({ const Value t110150[] = {({ Value t110154 = ({ const Value t110151 = get(K_49160, NM(90), SITE(74614)); ({ const Value t110152[] = {X_49165}; invoke(t110151, NM(338), SITE(74615), t110152, uint32_t(1)); }); }); add(t110154, ({ const Value t110153 = get(a2_49164, NM(603), SITE(74616)); truthy(t110153) ? t110153 : Value(0.0); })); }), get(a2_49164, NM(74), SITE(74617))}; invoke(t110149, NM(261), SITE(74618), t110150, uint32_t(2)); }); });
if ((less(x_49167, Value(({ double t110156 = (num(get(get(K_49160, NM(204), SITE(74619)), NM(0), SITE(74620))) - 60.0); (t110156 - (num(({ const Value t110155 = get(a2_49164, NM(263), SITE(74621)); truthy(t110155) ? t110155 : Value(0.0); })) * m3_49166)); })), 0) || less(x_49167, ({ Value t110158 = add(get(K_49160, NM(264), SITE(74622)), Value(60.0)); add(t110158, Value((num(({ const Value t110157 = get(a2_49164, NM(263), SITE(74623)); truthy(t110157) ? t110157 : Value(0.0); })) * m3_49166))); }), 1))) {
return undefined;
}
(void)({ const Value t110159 = out7_49161; ({ const Value t110160[] = {listed({Value(({ Value t110162 = get(a2_49164, NM(74), SITE(74624)); (num(t110162) - num(({ const Value t110161 = get(a2_49164, NM(2408), SITE(74625)); truthy(t110161) ? t110161 : Value(0.0); }))); })), Value(function(w7735, "", 0, {K_49160, a2_49164, x_49167, y_49168, Value(m3_49166), self}, 2))})}; invoke(t110159, NM(5), SITE(74626), t110160, uint32_t(1)); }); });
return undefined;
}
// function 34588
Value w7735(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_49160 = c.fn->held_()[0]; const Value a2_49164 = c.fn->held_()[1]; const Value x_49167 = c.fn->held_()[2]; const Value y_49168 = c.fn->held_()[3]; const double m3_49166 = num(c.fn->held_()[4]);   
return f1412(({ Obj* t110163 = object(2); copyInto(t110163, K_49160); t110163->put(NM(839), self); Value{t110163}; }), a2_49164, x_49167, y_49168, m3_49166);
}
// wheelchair 34937
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value K_49570 = c[0]; Value a2_49571 = c[1]; Value x_49572 = c[2]; Value y_49573 = c[3]; Value m3_49574 = c[4]; Value t_49575 = c[5]; Value line8_49576 = c[6]; 
Value P14_49577 = ({ const Value t110672[] = {K_49570, a2_49571, x_49572, y_49573, m3_49574, line8_49576}; call(G.pen2_997, undefined, t110672, uint32_t(6)); });
(void)({ const Value t110673 = get(P14_49577, NM(99), SITE(74868)); invoke(t110673, NM(132), SITE(74869), nullptr, uint32_t(0)); });
(void)({ const Value t110674 = get(P14_49577, NM(99), SITE(74870)); ({ const Value t110675[] = {({ const Value t110676 = P14_49577; ({ const Value t110677[] = {Value((-0.08))}; invoke(t110676, NM(76), SITE(74871), t110677, uint32_t(1)); }); }), ({ const Value t110678 = P14_49577; ({ const Value t110679[] = {Value(0.3)}; invoke(t110678, NM(198), SITE(74872), t110679, uint32_t(1)); }); }), Value((0.3 * num(m3_49574))), Value(0.0), Value(G.TAU18_978)}; invoke(t110674, NM(146), SITE(74873), t110675, uint32_t(5)); }); });
(void)({ Value t110682 = get(P14_49577, NM(99), SITE(74874)); ({ const Value t110681 = ({ const Value t110680[] = {TX(69)}; call(t_49575, undefined, t110680, uint32_t(1)); }); set(t110682, NM(131), t110681, SITE(74875)); t110681; }); });
(void)({ Value t110685 = get(P14_49577, NM(99), SITE(74876)); ({ const Value t110684 = ({ const Value t110683[] = {Value(1.2), Value((0.035 * num(m3_49574)))}; call(G.max8_974, undefined, t110683, uint32_t(2)); }); set(t110685, NM(135), t110684, SITE(74877)); t110684; }); });
(void)({ const Value t110686 = get(P14_49577, NM(99), SITE(74878)); invoke(t110686, NM(136), SITE(74879), nullptr, uint32_t(0)); });
(void)({ const Value t110687 = P14_49577; ({ const Value t110688[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t110689[] = {TX(63)}; call(t_49575, undefined, t110689, uint32_t(1)); })}; invoke(t110687, NM(207), SITE(74880), t110688, uint32_t(4)); }); });
(void)({ const Value t110690 = P14_49577; ({ const Value t110691[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t110692[] = {TX(63)}; call(t_49575, undefined, t110692, uint32_t(1)); }), Value(0.05)}; invoke(t110690, NM(195), SITE(74881), t110691, uint32_t(3)); }); });
return undefined;
}
// tint2 36237
Value w7844(const Call& c) { (void)c;     Value q2_49891 = c[0]; Value f3_49892 = c[1]; Value t111620 = c[2]; if (t111620.undef()) t111620 = Value(object()); Value o_49893 = t111620; 
Value n3_49894 = ({ const Value t111621 = get(o_49893, NM(281), SITE(75539)); !t111621.none() ? t111621 : Value(1.0); }); Value C3_49896 = ({ const Value t111622 = get(o_49893, NM(199), SITE(75540)); truthy(t111622) ? t111622 : get(q2_49891, NM(199), SITE(75541)); });
return made(SHAPE(1347), {f7845(get(C3_49896, NM(154), SITE(75542)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(154), SITE(75543)), 0.74, f3_49892, n3_49894), f7845(get(C3_49896, NM(755), SITE(75544)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(156), SITE(75545)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(156), SITE(75546)), 0.74, f3_49892, n3_49894), f7845(get(C3_49896, NM(155), SITE(75547)), MISSING, f3_49892, n3_49894), f7845(({ const Value t111623 = get(q2_49891, NM(240), SITE(75548)); truthy(t111623) ? t111623 : get(C3_49896, NM(156), SITE(75549)); }), MISSING, f3_49892, n3_49894), f7845(({ const Value t111624 = get(q2_49891, NM(240), SITE(75550)); truthy(t111624) ? t111624 : get(C3_49896, NM(156), SITE(75551)); }), 0.74, f3_49892, n3_49894), get(o_49893, NM(195), SITE(75552))});
}
// function 41274
Value w7974(const Call& c) { (void)c;     Value a2_50451 = c[0]; Value b2_50452 = c[1]; 
return add(a2_50451, element(b2_50452, 1.0));
}
// floor 46193
Value w8223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51951 = c[0]; 
double G14_51952 = 1000.0; double u_51953 = (num(s2_51951) / G14_51952); double i_51954 = std::floor(u_51953); Value low9_51955 = Value(function(w8224, "low9", 1, {Value(G14_51952), self}, 2));
return ({ const Value t115540[] = {({ const Value t115541[] = {Value(i_51954)}; call(low9_51955, undefined, t115541, uint32_t(1)); }), ({ const Value t115542[] = {Value((i_51954 + 1.0))}; call(low9_51955, undefined, t115542, uint32_t(1)); }), ({ const Value t115543[] = {Value((u_51953 - i_51954)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115543, uint32_t(3)); })}; call(G.mix_26, undefined, t115540, uint32_t(3)); });
}
// when 46528
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52076 = c[0]; 
return ({ const Value t115999[] = {get(q2_52076, NM(92), SITE(78289)), Value(0.28), Value(0.8)}; call(G.ease_28, undefined, t115999, uint32_t(3)); });
}
// when 46534
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52082 = c[0]; 
return ({ const Value t116007[] = {get(q2_52082, NM(92), SITE(78297)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t116007, uint32_t(3)); });
}
// tan 49470
Value w8457(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53679 = c.fn->held_()[0]; const Value H5_53685 = c.fn->held_()[1];  Value q2_53688 = c[0]; 
return Value(((num(({ const Value t119663 = self; ({ const Value t119664[] = {get(i_53679, NM(81), SITE(81177)), q2_53688}; invoke(t119663, NM(6), SITE(81178), t119664, uint32_t(2)); }); })) - num(H5_53685)) / num(q2_53688)));
}
// wake3 53817
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value K_53961 = c[0]; Value P14_53962 = c[1]; Value a2_53963 = c[2]; Value len_53964 = c[3]; 
return ({ const Value t120148 = P14_53962; ({ const Value t120149[] = {listed({listed({listed({a2_53963, Value(0.1)}), listed({Value((num(a2_53963) - num(len_53964))), Value((-0.2))})}), listed({listed({Value((num(a2_53963) - (num(len_53964) * 0.1))), Value((-0.35))}), listed({Value((num(a2_53963) - (num(len_53964) * 0.8))), Value((-0.6))})})}), ({ const Value t120150 = K_53961; ({ const Value t120151[] = {({ const Value t120152 = K_53961; ({ const Value t120153[] = {get(get(K_53961, NM(190), SITE(81433)), NM(195), SITE(81434)), G.WHITE2_261, Value((0.5 * num(get(get(K_53961, NM(190), SITE(81435)), NM(223), SITE(81436)))))}; invoke(t120152, NM(189), SITE(81437), t120153, uint32_t(3)); }); }), Value(0.4)}; invoke(t120150, NM(188), SITE(81438), t120151, uint32_t(2)); }); }), Value(0.9)}; invoke(t120148, NM(205), SITE(81439), t120149, uint32_t(3)); }); });
}
// species 55506
Value w8686(const Call& c) { (void)c;     Value r_54988 = c[0]; 
return (less(r_54988, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : (less(r_54988, Value(0.8), 0) ? listed({TX(1628), Value(12.0), Value(22.0)}) : listed({TX(77), Value(1.2), Value(3.0)})));
}
// snowy4 56138
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value e_55302 = c[0]; 
return ({ const Value t123394 = ({ const Value t123392[] = {e_55302}; call(G.cold_1545, undefined, t123392, uint32_t(1)); }); !truthy(t123394) ? t123394 : ({ const Value t123393[] = {e_55302}; call(G.day3_1546, undefined, t123393, uint32_t(1)); }); });
}
// night_ 57174
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value K_55602 = c[0]; Value r_55603 = c[1]; Value t123911 = c[2]; if (t123911.undef()) t123911 = Value(1.0); Value from3_55604 = t123911; Value t123912 = c[3]; if (t123912.undef()) t123912 = Value((-5.0)); Value to_55605 = t123912; 
return ({ const Value t123913[] = {get(get(K_55602, NM(190), SITE(83702)), NM(321), SITE(83703)), r_55603, from3_55604, to_55605, Value(1.2)}; call(G.lampAt_1348, undefined, t123913, uint32_t(5)); });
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
// placed3 59183
Value w9017(const Call& c) { (void)c;     Value things20_56580 = c[0]; 
return ({ const Value t126599 = global(NM(2), SITE(85410)); ({ const Value t126600[] = {({ const Value t126603 = ({ const Value t126601 = global(NM(2), SITE(85411)); ({ const Value t126602[] = {things20_56580}; invoke(t126601, NM(3), SITE(85412), t126602, uint32_t(1)); }); }); ({ const Value t126604[] = {Value(function(w9018, "", 1, {}, 2))}; invoke(t126603, NM(41), SITE(85413), t126604, uint32_t(1)); }); })}; invoke(t126599, NM(1053), SITE(85414), t126600, uint32_t(1)); }); });
}
// controltower 61244
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value K_57409 = c[0]; Value i_57410 = c[1]; Value T4_57411 = c[2]; 
(void)({ const Value t128699[] = {K_57409, i_57410, Value(function(w9177, "", 0, {K_57409, T4_57411, i_57410}, 2))}; call(G.rooted_1726, undefined, t128699, uint32_t(3)); });
(void)({ const Value t128700[] = {K_57409, i_57410, Value(Jmax(53.0, (num(get(i_57410, NM(74), SITE(86671))) - 5.0))), listed({listed({Value((-22.0)), TX(1267), TX(6059)}), listed({Value(4.0), TX(927), TX(7005)})})}; call(G.cars2_1724, undefined, t128700, uint32_t(4)); });
return undefined;
}
// car 61737
Value w9240(const Call& c) { (void)c;     Value P14_57769 = c[0]; Value a2_57770 = c[1]; Value len_57771 = c[2]; Value q2_57772 = c[3]; Value t129599 = c[4]; if (t129599.undef()) t129599 = Value(1.45); Value top2_57773 = t129599; Value t129600 = c[5]; if (t129600.undef()) t129600 = Value(object()); Value o_57774 = t129600; 
(void)({ const Value t129601 = P14_57769; ({ const Value t129602[] = {listed({listed({Value((num(a2_57770) - (num(len_57771) / 2.0))), Value(0.35)}), listed({Value((num(a2_57770) - (num(len_57771) / 2.0))), Value(0.85)}), listed({Value(((num(a2_57770) - (num(len_57771) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_57770) - (num(len_57771) * 0.33))), Value(1.02)}), listed({Value((num(a2_57770) - (num(len_57771) * 0.24))), top2_57773}), listed({add(a2_57770, Value((num(len_57771) * num(({ const Value t129603 = get(o_57774, NM(123), SITE(87234)); truthy(t129603) ? t129603 : Value(0.16); }))))), top2_57773}), listed({add(a2_57770, Value((num(len_57771) * num(add(({ const Value t129604 = get(o_57774, NM(123), SITE(87235)); truthy(t129604) ? t129604 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_57770, Value((num(len_57771) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_57770, Value((num(len_57771) / 2.0))), Value(0.7)}), listed({add(a2_57770, Value((num(len_57771) / 2.0))), Value(0.35)})}), q2_57772}; invoke(t129601, NM(203), SITE(87236), t129602, uint32_t(2)); }); });
(void)({ const Value t129605 = P14_57769; ({ const Value t129606[] = {listed({listed({Value((num(a2_57770) - (num(len_57771) * 0.3))), Value(1.02)}), listed({Value((num(a2_57770) - (num(len_57771) * 0.225))), Value((num(top2_57773) - 0.1))}), listed({add(a2_57770, Value((num(len_57771) * (num(({ const Value t129607 = get(o_57774, NM(123), SITE(87237)); truthy(t129607) ? t129607 : Value(0.16); })) - 0.01)))), Value((num(top2_57773) - 0.1))}), listed({add(a2_57770, Value((num(len_57771) * num(add(({ const Value t129608 = get(o_57774, NM(123), SITE(87238)); truthy(t129608) ? t129608 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t129605, NM(203), SITE(87239), t129606, uint32_t(2)); }); });
for (Walk t129609(listed({Value((((-num(len_57771)) / 2.0) + 0.85)), Value(((num(len_57771) / 2.0) - 0.95))})); t129609.next();) { Value b_57775 = t129609.now();
{
(void)({ const Value t129610 = P14_57769; ({ const Value t129611[] = {add(a2_57770, b_57775), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t129610, NM(207), SITE(87240), t129611, uint32_t(4)); }); });
(void)({ const Value t129612 = P14_57769; ({ const Value t129613[] = {add(a2_57770, b_57775), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t129612, NM(207), SITE(87241), t129613, uint32_t(5)); }); });
}
}
(void)({ const Value t129614 = P14_57769; ({ const Value t129615[] = {add(a2_57770, Value((num(len_57771) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t129614, NM(217), SITE(87242), t129615, uint32_t(4)); }); });
(void)({ const Value t129616 = P14_57769; ({ const Value t129617[] = {Value((num(a2_57770) - (num(len_57771) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t129616, NM(217), SITE(87243), t129617, uint32_t(4)); }); });
return undefined;
}
// sailcart 61753
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value K_57783 = c[0]; Value q2_57784 = c[1]; Value T4_57785 = c[2]; 
Value g_57786 = ({ const Value t129637[] = {K_57783, Value(240.0), Value((9.0 + (num(({ const Value t129638 = get(get(K_57783, NM(91), SITE(87255)), NM(285), SITE(87256)); truthy(t129638) ? t129638 : Value(3.0); })) * 0.6))), Value((num(({ const Value t129639 = T4_57785; ({ const Value t129640[] = {Value(1.0)}; invoke(t129639, NM(97), SITE(87257), t129640, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129637, uint32_t(4)); }); const Value t129644 = listOf(({ const Value t129641 = T4_57785; ({ const Value t129642[] = {({ Value t129643 = get(q2_57784, NM(81), SITE(87258)); add(t129643, get(g_57786, NM(0), SITE(87259))); })}; invoke(t129641, NM(6), SITE(87260), t129642, uint32_t(1)); }); })); Value x_57787 = element(t129644, 0.0); Value y_57788 = element(t129644, 1.0); Value P14_57789 = ({ Value t129647 = ({ Obj* t129645 = object(3); copyInto(t129645, T4_57785); t129645->put(NM(0), x_57787); t129645->put(NM(33), y_57788); Value{t129645}; }); f89(K_57783, t129647, made(SHAPE(171), {({ const Value t129646 = get(g_57786, NM(85), SITE(87261)); truthy(t129646) ? t129646 : Value(1.0); })})); });
(void)({ const Value t129648 = T4_57785; ({ const Value t129649[] = {x_57787, y_57788, Value(1.8)}; invoke(t129648, NM(281), SITE(87262), t129649, uint32_t(3)); }); });
(void)({ const Value t129650 = P14_57789; ({ const Value t129651[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_57789, NM(196), SITE(87263)), Value(1.3)}; invoke(t129650, NM(205), SITE(87264), t129651, uint32_t(3)); }); });
(void)({ const Value t129652 = P14_57789; ({ const Value t129653[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t129654 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t129654, Jmod(std::fabs(num(get(q2_57784, NM(78), SITE(87265)))), 3.0)); })}; invoke(t129652, NM(203), SITE(87266), t129653, uint32_t(2)); }); });
(void)({ const Value t129655 = P14_57789; ({ const Value t129656[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129655, NM(207), SITE(87267), t129656, uint32_t(4)); }); });
(void)({ const Value t129657 = P14_57789; ({ const Value t129658[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129657, NM(207), SITE(87268), t129658, uint32_t(4)); }); });
(void)({ const Value t129659 = K_57783; ({ const Value t129660[] = {({ Value t129661 = get(q2_57784, NM(81), SITE(87269)); add(t129661, get(g_57786, NM(0), SITE(87270))); }), get(q2_57784, NM(74), SITE(87271)), ({ Obj* t129662 = object(5); copyInto(t129662, ({ const Value t129663 = K_57783; ({ const Value t129664[] = {get(q2_57784, NM(78), SITE(87272))}; invoke(t129663, NM(323), SITE(87273), t129664, uint32_t(1)); }); })); t129662->put(NM(84), TX(847)); t129662->put(NM(85), ({ const Value t129665 = get(g_57786, NM(85), SITE(87274)); truthy(t129665) ? t129665 : Value(1.0); })); t129662->put(NM(115), Value(4.0)); t129662->put(NM(116), TX(6035)); Value{t129662}; })}; invoke(t129659, NM(96), SITE(87275), t129660, uint32_t(3)); }); });
return undefined;
}
// R3 62483
Value f9322(Value l_58209) { 
return ({ const Value t130707 = l_58209; ({ const Value t130708[] = {Value(function(w9323, "", 1, {}, 2))}; invoke(t130707, NM(41), SITE(87918), t130708, uint32_t(1)); }); });
}
// balestack 62753
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value K_58395 = c[0]; Value q2_58396 = c[1]; Value T4_58397 = c[2]; 
Value P14_58398 = f89(K_58395, T4_58397, undefined); double n3_58399 = 5.0;
(void)({ const Value t131142 = T4_58397; ({ const Value t131143[] = {get(T4_58397, NM(0), SITE(88186)), get(T4_58397, NM(33), SITE(88187)), Value(4.0)}; invoke(t131142, NM(281), SITE(88188), t131143, uint32_t(3)); }); });
{ double r_58400 = 0.0;
for (; (r_58400 < 3.0); (r_58400 = (r_58400 + 1.0))) {
{ double e_58401 = 0.0;
for (; ({ double t131146 = e_58401; (t131146 < (n3_58399 - r_58400)); }); (e_58401 = (e_58401 + 1.0))) {
(void)({ const Value t131147 = P14_58398; ({ const Value t131148[] = {Value(({ double t131149 = ((-4.0) + (e_58401 * 1.62)); (t131149 + (r_58400 * 0.8)); })), Value((r_58400 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t131150 = r_58400; (t131150 + e_58401); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t131147, NM(204), SITE(88189), t131148, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t131151[] = {K_58395}; call(G.snowy6_1741, undefined, t131151, uint32_t(1)); }))) {
(void)({ const Value t131152 = P14_58398; ({ const Value t131153[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t131154 = get(K_58395, NM(190), SITE(88190)); ({ const Value t131155[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t131154, NM(229), SITE(88191), t131155, uint32_t(1)); }); }), Value(false)}; invoke(t131152, NM(203), SITE(88192), t131153, uint32_t(3)); }); });
}
return undefined;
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
// function 63216
Value w9403(const Call& c) { (void)c;   const double W6_58686 = num(c.fn->held_()[0]); const double u_58700 = num(c.fn->held_()[1]); const double vx_58688 = num(c.fn->held_()[2]); const double vy_58689 = num(c.fn->held_()[3]);  Value v_58701 = c[0]; 
double a2_58702 = (M_PI * (1.0 - num(v_58701)));
return f9400((std::cos(a2_58702) * W6_58686), (15.0 + (std::sin(a2_58702) * 12.0)), Value(u_58700), vx_58688, vy_58689);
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
// h4 64292
Value f9471(double n3_59089, Value s2_59085) { Globals& G = *now_; 
return ({ const Value t132793[] = {s2_59085, Value(n3_59089)}; call(G.hash_29, undefined, t132793, uint32_t(2)); });
}
// hipponight 64891
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value K_59498 = c[0]; Value q2_59499 = c[1]; Value T4_59500 = c[2]; 
(void)({ Value t133389 = ({ const Value t133388[] = {T4_59500, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133388, uint32_t(4)); }); f2459(K_59498, q2_59499, T4_59500, TX(7184), t133389, 14.0, made(SHAPE(1587), {Value(1.2)})); });
return undefined;
}
// board5 66652
Value w9759(const Call& c) { (void)c;     Value S37_60443 = c[0]; Value x_60444 = c[1]; Value w_60445 = c[2]; Value t136339 = c[3]; if (t136339.undef()) t136339 = Value(0.68); Value h4_60446 = t136339; Value col_60447 = c[4]; 
const Value t136340 = S37_60443; needObject(t136340); Value P14_60448 = get(t136340, NM(601), SITE(91399));
(void)({ const Value t136341 = P14_60448; ({ const Value t136342[] = {Value((num(x_60444) - (num(w_60445) / 2.0))), Value((num(h4_60446) - 0.09)), w_60445, Value(0.11), (truthy(col_60447) ? ({ const Value t136343 = S37_60443; ({ const Value t136344[] = {col_60447}; invoke(t136343, NM(197), SITE(91400), t136344, uint32_t(1)); }); }) : get(S37_60443, NM(583), SITE(91401)))}; invoke(t136341, NM(204), SITE(91402), t136342, uint32_t(5)); }); });
(void)({ const Value t136345 = P14_60448; ({ const Value t136346[] = {listed({listed({listed({Value(((num(x_60444) - (num(w_60445) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_60444) - (num(w_60445) / 2.0)) + 0.12)), Value((num(h4_60446) - 0.08))})}), listed({listed({Value((num(add(x_60444, Value((num(w_60445) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_60444, Value((num(w_60445) / 2.0)))) - 0.12)), Value((num(h4_60446) - 0.08))})})}), get(S37_60443, NM(583), SITE(91403)), get(S37_60443, NM(781), SITE(91404))}; invoke(t136345, NM(205), SITE(91405), t136346, uint32_t(3)); }); });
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
// factory 68866
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K_61446 = c[0]; Value i_61447 = c[1]; Value T4_61448 = c[2]; 
const Value t139139 = T4_61448; needObject(t139139); Value r_61449 = get(t139139, NM(97), SITE(93098)); Value P14_61450 = ({ const Value t139140[] = {K_61446, get(T4_61448, NM(76), SITE(93099)), add(get(T4_61448, NM(33), SITE(93100)), Value(1.0)), get(T4_61448, NM(191), SITE(93101)), get(T4_61448, NM(195), SITE(93102))}; call(G.pen4_1916, undefined, t139140, uint32_t(5)); }); Value q2_61451 = ({ const Value t139141 = T4_61448; ({ const Value t139142[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t139141, NM(197), SITE(93103), t139142, uint32_t(1)); }); }); const Value t139143 = K_61446; needObject(t139143); Value c2_61452 = get(t139143, NM(99), SITE(93104)); Value L2_61453 = get(t139143, NM(190), SITE(93105));
(void)({ const double t139144 = 0.9; set(c2_61452, NM(135), Value(t139144), SITE(93106)); t139144; });
(void)({ const Value t139145 = P14_61450; ({ const Value t139146[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_61451}; invoke(t139145, NM(204), SITE(93107), t139146, uint32_t(5)); }); });
Value l_61454 = Value(array());
{ double e_61455 = 0.0;
for (; (e_61455 < 12.0); (e_61455 = (e_61455 + 1.0))) {
(void)({ const Value t139148 = l_61454; ({ const Value t139149[] = {listed({Value(((-48.0) + (e_61455 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_61455 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_61455 * 8.0))), Value(8.0)})}; invoke(t139148, NM(5), SITE(93108), t139149, uint32_t(3)); }); });
} }
(void)({ const Value t139150 = P14_61450; ({ const Value t139151[] = {({ Arr* t139152 = array(2); spread(t139152, l_61454); t139152->push(listed({Value(48.0), Value(8.0)})); Value{t139152}; }), ({ const Value t139153 = T4_61448; ({ const Value t139154[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t139153, NM(197), SITE(93109), t139154, uint32_t(1)); }); })}; invoke(t139150, NM(203), SITE(93110), t139151, uint32_t(2)); }); });
{ double e_61456 = 0.0;
for (; (e_61456 < 14.0); (e_61456 = (e_61456 + 1.0))) {
(void)({ const Value t139156 = P14_61450; ({ const Value t139157[] = {Value(((-45.0) + (e_61456 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t139158[] = {K_61446, ({ const Value t139159[] = {Value(e_61456)}; call(r_61449, undefined, t139159, uint32_t(1)); })}; call(G.pane3_1915, undefined, t139158, uint32_t(2)); }), Value(false)}; invoke(t139156, NM(204), SITE(93111), t139157, uint32_t(6)); }); });
} }
(void)({ const Value t139160 = P14_61450; ({ const Value t139161[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t139162 = T4_61448; ({ const Value t139163[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t139162, NM(197), SITE(93112), t139163, uint32_t(1)); }); })}; invoke(t139160, NM(204), SITE(93113), t139161, uint32_t(5)); }); });
(void)({ const Value t139164 = P14_61450; ({ const Value t139165[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t139166 = T4_61448; ({ const Value t139167[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t139166, NM(197), SITE(93114), t139167, uint32_t(1)); }); })}; invoke(t139164, NM(204), SITE(93115), t139165, uint32_t(5)); }); });
(void)({ const Value t139168 = P14_61450; ({ const Value t139169[] = {TX(7271), Value(7.0), Value(9.3), Value(2.6), ({ const Value t139170 = K_61446; ({ const Value t139171[] = {G.WHITE12_1906, Value((0.5 + (0.5 * num(get(L2_61453, NM(179), SITE(93116))))))}; invoke(t139170, NM(188), SITE(93117), t139171, uint32_t(2)); }); })}; invoke(t139168, NM(60), SITE(93118), t139169, uint32_t(5)); }); });
if (less(get(L2_61453, NM(179), SITE(93119)), Value(0.01), 1)) {
(void)({ const Value t139172[] = {K_61446, P14_61450, ({ const Value t139173 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t139174[] = {Value(function(w9938, "", 1, {}, 2))}; invoke(t139173, NM(41), SITE(93120), t139174, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t139172, uint32_t(6)); });
}
return undefined;
}
// function 69002
Value w9949(const Call& c) { (void)c;     Value a2_61548 = c[0]; 
return listed({listed({a2_61548, Value(0.0)}), listed({a2_61548, Value(2.3)})});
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
// oilpalm 69898
Value w10011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140716[] = {Value(6.0), ({ const Value t140717[] = {G.oilpalm_1992}; call(G.mid3_1941, undefined, t140717, uint32_t(1)); })}; call(G.set6_1924, undefined, t140716, uint32_t(2)); });
}
// function 71011
Value w10069(const Call& c) { (void)c;   const double a2_62454 = num(c.fn->held_()[0]); const double w2_62455 = num(c.fn->held_()[1]); const double y2_62456 = num(c.fn->held_()[2]);  Value __62459 = c[0]; Value e_62460 = c[1]; 
return listed({Value(((a2_62454 - w2_62455) + ((num(e_62460) * w2_62455) / 12.0))), Value((y2_62456 - (truthy(double(i32(num(e_62460)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// u 72146
double f10146(double y_63047) { 
return (2.7 - (0.06 * y_63047));
}
// shrimpers 76686
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value K_64748 = c[0]; Value i_64749 = c[1]; Value T4_64750 = c[2]; 
const Value t147966 = K_64748; needObject(t147966); Value time_64751 = get(t147966, NM(94), SITE(98415));
{ double j_64752 = 0.0;
for (; (j_64752 < 3.0); (j_64752 = (j_64752 + 1.0))) {
{
double z_64753 = ({ Value t147968 = get(i_64749, NM(74), SITE(98416)); (num(t147968) * (1.0 + (0.14 * j_64752))); }); Value P14_64754 = ({ const Value t147969[] = {K_64748, i_64749, T4_64750, Value(z_64753), ({ const Value t147970 = K_64748; ({ const Value t147971[] = {Value(({ double t147974 = (num(({ Value t147972 = get(i_64749, NM(81), SITE(98417)); add(t147972, Value((j_64752 * 34.0))); })) - 30.0); (t147974 + (6.0 * std::sin(({ double t147973 = (num(time_64751) * 0.03); (t147973 + j_64752); })))); })), Value(z_64753)}; invoke(t147970, NM(260), SITE(98418), t147971, uint32_t(2)); }); })}; call(G.float_2155, undefined, t147969, uint32_t(5)); }); double b_64755 = (0.2 * std::sin(({ double t147975 = (num(time_64751) * 0.8); (t147975 + (j_64752 * 2.0)); })));
Value Q_64756 = ({ const Value t147976[] = {K_64748, ({ const Value t147977 = P14_64754; ({ const Value t147978[] = {Value(0.0)}; invoke(t147977, NM(76), SITE(98419), t147978, uint32_t(1)); }); }), ({ const Value t147979 = P14_64754; ({ const Value t147980[] = {Value(b_64755)}; invoke(t147979, NM(198), SITE(98420), t147980, uint32_t(1)); }); }), get(P14_64754, NM(191), SITE(98421)), get(P14_64754, NM(196), SITE(98422))}; call(G.pen4_1916, undefined, t147976, uint32_t(5)); });
(void)({ const Value t147981 = Q_64756; ({ const Value t147982[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t147983 = T4_64750; ({ const Value t147984[] = {({ Value t147985 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t147985, j_64752); })}; invoke(t147983, NM(197), SITE(98423), t147984, uint32_t(1)); }); })}; invoke(t147981, NM(456), SITE(98424), t147982, uint32_t(2)); }); });
(void)({ const Value t147986 = Q_64756; ({ const Value t147987[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t147988 = T4_64750; ({ const Value t147989[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147988, NM(197), SITE(98425), t147989, uint32_t(1)); }); })}; invoke(t147986, NM(204), SITE(98426), t147987, uint32_t(5)); }); });
(void)({ const Value t147990 = Q_64756; ({ const Value t147991[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t147992[] = {K_64748, ({ const Value t147993 = T4_64750; ({ const Value t147994[] = {Value(j_64752)}; invoke(t147993, NM(97), SITE(98427), t147994, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147992, uint32_t(2)); }), Value(false)}; invoke(t147990, NM(204), SITE(98428), t147991, uint32_t(6)); }); });
(void)({ const Value t147995 = Q_64756; ({ const Value t147996[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t147997 = K_64748; ({ const Value t147998[] = {get(K_64748, NM(195), SITE(98429)), Value(0.75)}; invoke(t147997, NM(188), SITE(98430), t147998, uint32_t(2)); }); }), Value(0.9)}; invoke(t147995, NM(205), SITE(98431), t147996, uint32_t(3)); }); });
(void)({ const Value t147999 = Q_64756; ({ const Value t148000[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t148001 = T4_64750; ({ const Value t148002[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t148001, NM(197), SITE(98432), t148002, uint32_t(1)); }); }), Value(false)}; invoke(t147999, NM(203), SITE(98433), t148000, uint32_t(3)); }); });
(void)({ const Value t148003[] = {K_64748, Q_64756, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148003, uint32_t(4)); });
}
} }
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
// S8 78000
Value w10620(const Call& c) { (void)c;     Value w_65563 = c[0]; Value d_65564 = c[1]; Value h4_65565 = c[2]; Value at11_65566 = c[3]; Value m3_65567 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_65563, d_65564, h4_65565}), at11_65566, m3_65567});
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
// function 79427
Value w10710(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66195 = c[0]; Value e_66196 = c[1]; 
return listed({listed({Value((-num(f10709((num(e_66196) * 5.0), H5_66192)))), Value((num(e_66196) * 5.0))}), listed({f10709(((num(e_66196) * 5.0) + 5.0), H5_66192), Value(((num(e_66196) * 5.0) + 5.0))})});
}
// r 80503
Value f10829(double n3_66895, Value i_66879, Box* e_66886) { Globals& G = *now_; 
return ({ const Value t154534[] = {get(i_66879, NM(72), SITE(102236)), e_66886->v, Value(n3_66895)}; call(G.hash_29, undefined, t154534, uint32_t(3)); });
}
// green 82051
Value w10957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67270 = c[0]; Value y_67271 = c[1]; Value w_67272 = c[2]; Value h4_67273 = c[3]; Value sd_67274 = c[4]; Value t155089 = c[5]; if (t155089.undef()) t155089 = Value(1.0); Value dense_67275 = t155089; 
const Value t155090 = self; needObject(t155090); Value c2_67276 = get(t155090, NM(99), SITE(102656)); double n3_67277 = Jmax(2.0, Jround((((num(w_67272) / Jmax(num(h4_67273), 0.8)) * 1.5) * num(dense_67275))));
{ double e_67278 = 0.0;
for (; (e_67278 < 2.0); (e_67278 = (e_67278 + 1.0))) {
{
(void)({ const Value t155092 = c2_67276; invoke(t155092, NM(132), SITE(102657), nullptr, uint32_t(0)); });
{ double i_67279 = 0.0;
for (; (i_67279 < n3_67277); (i_67279 = (i_67279 + 1.0))) {
{
double r_67280 = (num(h4_67273) * (0.42 + (0.3 * num(({ const Value t155094[] = {sd_67274, Value(i_67279), Value(e_67278)}; call(G.hash_29, undefined, t155094, uint32_t(3)); }))))); Value X_67281 = add(x_67270, Value(((({ double t155096 = (i_67279 + 0.2); (t155096 + (0.6 * num(({ const Value t155095[] = {sd_67274, Value(i_67279), Value((e_67278 + 3.0))}; call(G.hash_29, undefined, t155095, uint32_t(3)); })))); }) * num(w_67272)) / n3_67277))); Value Y_67282 = ({ Value t155100 = add(y_67271, Value((r_67280 * 0.6))); add(t155100, Value(({ double t155099 = ({ double t155098 = (num(h4_67273) * 0.3); (t155098 * num(({ const Value t155097[] = {sd_67274, Value(i_67279), Value((e_67278 + 5.0))}; call(G.hash_29, undefined, t155097, uint32_t(3)); }))); }); (t155099 * (truthy(e_67278) ? 1.0 : 0.4)); }))); });
(void)({ const Value t155101 = c2_67276; ({ const Value t155102[] = {add(X_67281, Value(r_67280)), Y_67282}; invoke(t155101, NM(139), SITE(102658), t155102, uint32_t(2)); }); });
(void)({ const Value t155103 = c2_67276; ({ const Value t155104[] = {X_67281, Y_67282, Value(r_67280), Value(0.0), Value(G.TAU42_2353)}; invoke(t155103, NM(146), SITE(102659), t155104, uint32_t(5)); }); });
}
} }
(void)({ const Value t155108 = ({ const Value t155105 = self; ({ const Value t155106[] = {({ Value t155107 = G.LEAFS_2363; element(t155107, double(i32(num(add(sd_67274, Value(e_67278)))) & i32(3.0))); })}; invoke(t155105, NM(524), SITE(102660), t155106, uint32_t(1)); }); }); set(c2_67276, NM(49), t155108, SITE(102661)); t155108; });
(void)({ const Value t155109 = c2_67276; invoke(t155109, NM(134), SITE(102662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 82398
Value f10994(double i_67496, Value sd_67492) { Globals& G = *now_; 
return ({ const Value t155531[] = {sd_67492, Value(50.0), Value(i_67496)}; call(G.hash_29, undefined, t155531, uint32_t(3)); });
}
// wall4 83291
Value f11102(double q2_67975, Value h4_67973) { 
return Value(function(w11103, "", 1, {Value(q2_67975), h4_67973}, 2));
}
// picnic 86447
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68537 = c[0]; Value q2_68538 = c[1]; Value T4_68539 = c[2]; 
Value P14_68540 = ({ const Value t157999[] = {K_68537, T4_68539}; call(G.small7_2575, undefined, t157999, uint32_t(2)); }); Value f3_68541 = get(T4_68539, NM(134), SITE(104284));
(void)({ const Value t158000 = P14_68540; ({ const Value t158001[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t158002[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_68541, undefined, t158002, uint32_t(1)); })}; invoke(t158000, NM(203), SITE(104285), t158001, uint32_t(2)); }); });
(void)({ const Value t158003 = P14_68540; ({ const Value t158004[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t158005[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_68541, undefined, t158005, uint32_t(1)); })}; invoke(t158003, NM(204), SITE(104286), t158004, uint32_t(5)); }); });
for (Walk t158006(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t158006.next();) { const Value t158007 = listOf(t158006.now()); Value x_68542 = element(t158007, 0.0); Value b_68543 = element(t158007, 1.0);
{
(void)({ const Value t158008 = P14_68540; ({ const Value t158009[] = {listed({listed({listed({Value((num(x_68542) - 0.4)), Value(0.0)}), listed({add(x_68542, Value(0.3)), Value(0.5)})}), listed({listed({add(x_68542, Value(0.4)), Value(0.0)}), listed({Value((num(x_68542) - 0.3)), Value(0.5)}), listed({Value((num(x_68542) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_68542) - 0.3)), Value(0.5)}), listed({add(x_68542, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t158008, NM(205), SITE(104287), t158009, uint32_t(3)); }); });
(void)({ const Value t158010[] = {K_68537, add(get(q2_68538, NM(81), SITE(104288)), x_68542), Value((num(get(q2_68538, NM(74), SITE(104289))) - 0.1)), made(SHAPE(1731), {Value(1.0), TX(847), Value(0.0), element(G.HUE_2583, b_68543)})}; call(G.who_2584, undefined, t158010, uint32_t(4)); });
}
}
return undefined;
}
// f3 87374
Value f11304(Value q2_68837, Value T4_68835) { 
return ({ const Value t158818 = T4_68835; ({ const Value t158819[] = {q2_68837}; invoke(t158818, NM(197), SITE(104740), t158819, uint32_t(1)); }); });
}
Value w11304(const Call& c) { (void)c; const Value T4_68835 = c.fn->held_()[0]; return Value(f11304(c[0], T4_68835)); }
// function 87490
Value w11316(const Call& c) { (void)c;   const double W6_68899 = num(c.fn->held_()[0]);  Value __68904 = c[0]; Value e_68905 = c[1]; 
double x_68906 = ((-W6_68899) + (((2.0 * W6_68899) * num(e_68905)) / 30.0));
return listed({Value(x_68906), Value(f11315(x_68906, W6_68899))});
}
// bigdome 87643
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69010 = c[0]; Value i_69011 = c[1]; Value T4_69012 = c[2]; 
Value P14_69013 = ({ const Value t159329[] = {K_69010, i_69011, T4_69012}; call(G.begin2_2574, undefined, t159329, uint32_t(3)); }); Value mat5_69014 = ({ const Value t159330[] = {K_69010, T4_69012}; call(G.matOf_2591, undefined, t159330, uint32_t(2)); }); const Value t159331 = K_69010; needObject(t159331); Value c2_69015 = get(t159331, NM(99), SITE(105023)); Value L2_69016 = get(t159331, NM(190), SITE(105024)); double R3_69017 = 52.0; Value r_69018 = get(T4_69012, NM(97), SITE(105025));
(void)f3196(K_69010, P14_69013, Value(0.0), Value(R3_69017), made(SHAPE(1739), {mat5_69014, get(i_69011, NM(72), SITE(105026)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_69019 = 0.0;
for (; (e_69019 < 7.0); (e_69019 = (e_69019 + 1.0))) {
{
double x_69020 = ({ double t159334 = ((e_69019 - 3.0) * 12.0); (t159334 + (4.0 * (num(({ const Value t159333[] = {Value(e_69019)}; call(r_69018, undefined, t159333, uint32_t(1)); })) - 0.5))); }); double h4_69021 = (12.0 + ({ double t159336 = (20.0 * num(({ const Value t159335[] = {Value((e_69019 + 9.0))}; call(r_69018, undefined, t159335, uint32_t(1)); }))); (t159336 * (1.0 - (std::fabs((e_69019 - 3.0)) / 4.4))); })); double w_69022 = (3.4 + (2.0 * num(({ const Value t159337[] = {Value((e_69019 + 20.0))}; call(r_69018, undefined, t159337, uint32_t(1)); }))));
(void)({ const Value t159338 = P14_69013; ({ const Value t159339[] = {Value((x_69020 - w_69022)), Value(1.0), Value((2.0 * w_69022)), Value(h4_69021), ({ const Value t159340[] = {({ Value t159341 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t159341, Jmod(e_69019, 3.0)); })}; call(mat5_69014, undefined, t159340, uint32_t(1)); })}; invoke(t159338, NM(204), SITE(105027), t159339, uint32_t(5)); }); });
if (less(get(P14_69013, NM(191), SITE(105028)), Value(0.7), 1)) {
{ double y_69023 = 3.0;
for (; (y_69023 < (h4_69021 - 1.0)); (void)(y_69023 = (y_69023 + 3.4))) {
{ double q2_69024 = (-1.0);
for (; (q2_69024 <= 1.0); (q2_69024 = (q2_69024 + 1.0))) {
{
(void)({ const Value t159347 = ({ const Value t159344[] = {K_69010, ({ const Value t159345[] = {({ Value t159346 = get(i_69011, NM(72), SITE(105029)); add(t159346, Value(e_69019)); }), Value(double(i32(y_69023) | i32(0.0))), Value((q2_69024 + 2.0))}; call(G.hash_29, undefined, t159345, uint32_t(3)); })}; call(G.pane3_1915, undefined, t159344, uint32_t(2)); }); set(c2_69015, NM(49), t159347, SITE(105030)); t159347; });
(void)({ const Value t159348 = c2_69015; ({ const Value t159349[] = {({ const Value t159350 = P14_69013; ({ const Value t159351[] = {Value(((x_69020 + ((q2_69024 * w_69022) * 0.6)) - 0.7))}; invoke(t159350, NM(76), SITE(105031), t159351, uint32_t(1)); }); }), ({ const Value t159352 = P14_69013; ({ const Value t159353[] = {Value((y_69023 + 1.8))}; invoke(t159352, NM(198), SITE(105032), t159353, uint32_t(1)); }); }), Value((1.4 * num(get(P14_69013, NM(191), SITE(105033))))), Value((1.7 * num(get(P14_69013, NM(191), SITE(105034)))))}; invoke(t159348, NM(235), SITE(105035), t159349, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t159354(listed({Value(((-R3_69017) - 15.0)), Value((R3_69017 + 15.0))})); t159354.next();) { Value x_69025 = t159354.now();
(void)f3196(K_69010, P14_69013, x_69025, Value(13.0), made(SHAPE(1740), {mat5_69014, add(get(i_69011, NM(72), SITE(105036)), x_69025), Value(0.66)}));
}
return undefined;
}
// function 87983
Value w11357(const Call& c) { (void)c;     Value s2_69202 = c[0]; 
return f3224(add(s2_69202, Value(60.0)), 1.05);
}
// wood 88319
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value d_69301 = c[0]; 
return ({ const Value t159958[] = {d_69301, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2631, undefined, t159958, uint32_t(5)); });
}
// ajisai 88617
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69597 = c[0]; 
return ({ const Value t160473[] = {({ Arr* t160474 = array(2); t160474->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t160474, ({ const Value t160478 = ({ Arr* t160475 = array(1); spread(t160475, ({ const Value t160477 = ({ const Value t160476[] = {Value(6.0)}; call(global(NM(126), SITE(105644)), undefined, t160476, uint32_t(1)); }); invoke(t160477, NM(415), SITE(105645), nullptr, uint32_t(0)); })); Value{t160475}; }); ({ const Value t160479[] = {Value(function(w11439, "", 1, {s2_69597}, 2))}; invoke(t160478, NM(41), SITE(105646), t160479, uint32_t(1)); }); })); Value{t160474}; })}; call(G.many3_1926, undefined, t160473, uint32_t(1)); });
}
// office 89715
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value l_69886 = restArgs(c, 0); 
return ({ Arr* t160957 = array(3); t160957->push(TX(7792)); t160957->push(G.office__5753); spread(t160957, l_69886); const Value t160957r = call(G.whole_2697, undefined, t160957->a, uint32_t(t160957->n)); keep(t160957); t160957r; });
}
// function 89851
Value w11503(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160996[] = {K_69919, P14_69920, Value(0.0), Value((num(G14_69923) * 0.5)), Value(n3_69926), X_69924}; call(G.townhouse2_2723, undefined, t160996, uint32_t(6)); });
}
// stretch 90207
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_69943 = c[0]; Value X_69944 = c[1]; 
return Value(less(({ const Value t161006[] = {get(get(K_69943, NM(90), SITE(105899)), NM(72), SITE(105900)), Value(4720.0), Value(std::floor((num(X_69944) / 620.0)))}; call(G.hash_29, undefined, t161006, uint32_t(3)); }), Value(0.55), 0));
}
// function 90705
Value w11532(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70081 = c.fn->held_()[0]; const Value P14_70082 = c.fn->held_()[1]; const Value seed2_70084 = c.fn->held_()[2];  const Value t161239 = listOf(c[0]); Value a2_70085 = element(t161239, 0.0); Value h4_70086 = element(t161239, 1.0); Value n3_70087 = element(t161239, 2.0); Value e_70088 = c[1]; 
return ({ const Value t161240[] = {K_70081, P14_70082, a2_70085, h4_70086, n3_70087, ({ const Value t161241[] = {add(seed2_70084, e_70088), Value(6.0)}; call(G.mod2_2693, undefined, t161241, uint32_t(2)); })}; call(G.grow2_2680, undefined, t161240, uint32_t(6)); });
}
// y 92124
double f11609(Value x_70696) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_70696) / 13.0), 2.0))));
}
// truckshow 93165
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K_71376 = c[0]; Value q2_71377 = c[1]; Value T4_71378 = c[2]; 
Value H5_71379 = get(get(K_71376, NM(90), SITE(108052)), NM(338), SITE(108053)); Value P14_71380 = get(get(get(get(K_71376, NM(90), SITE(108054)), NM(62), SITE(108055)), NM(555), SITE(108056)), NM(229), SITE(108057));
{ double e_71381 = 0.0;
for (; (e_71381 < 1.0); (e_71381 = (e_71381 + 1.0))) {
(void)({ const Value t165021 = K_71376; ({ const Value t165022[] = {made(SHAPE(458), {TX(7904), add(Value(40.0), ({ const Value t165023[] = {get(q2_71377, NM(78), SITE(108058)), Value(60.0)}; call(G.mod2_2693, undefined, t165023, uint32_t(2)); })), ({ Value t165024 = get(q2_71377, NM(81), SITE(108059)); add(t165024, Value((e_71381 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_71380, ({ const Value t165025[] = {get(q2_71377, NM(78), SITE(108060)), lengthOf(P14_71380, SITE(108061))}; call(G.mod2_2693, undefined, t165025, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_71377, NM(74), SITE(108062)), H5_71379}; invoke(t165021, NM(1442), SITE(108063), t165022, uint32_t(3)); }); });
} }
return undefined;
}
// snowman 93479
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value K_71625 = c[0]; Value q2_71626 = c[1]; Value T4_71627 = c[2]; 
Value P14_71628 = ({ const Value t165676[] = {K_71625, T4_71627}; call(G.at7_2782, undefined, t165676, uint32_t(2)); }); Value w_71629 = ({ const Value t165677 = K_71625; ({ const Value t165678[] = {({ const Value t165679 = K_71625; ({ const Value t165680[] = {({ const Value t165681 = get(K_71625, NM(190), SITE(108417)); ({ const Value t165682[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165681, NM(229), SITE(108418), t165682, uint32_t(1)); }); }), get(get(K_71625, NM(190), SITE(108419)), NM(62), SITE(108420)), Value(0.1)}; invoke(t165679, NM(189), SITE(108421), t165680, uint32_t(3)); }); })}; invoke(t165677, NM(188), SITE(108422), t165678, uint32_t(1)); }); }); Value f3_71630 = ({ const Value t165683[] = {K_71625}; call(G.near6_1913, undefined, t165683, uint32_t(1)); });
if (less(get(K_71625, NM(300), SITE(108423)), Value(0.3), 0)) {
return ({ const Value t165684 = P14_71628; ({ const Value t165685[] = {Value(0.0), Value(0.12), Value(0.14), w_71629, Value(false)}; invoke(t165684, NM(207), SITE(108424), t165685, uint32_t(5)); }); });
}
(void)({ const Value t165686 = T4_71627; ({ const Value t165687[] = {get(T4_71627, NM(0), SITE(108425)), get(T4_71627, NM(33), SITE(108426)), Value(0.6)}; invoke(t165686, NM(281), SITE(108427), t165687, uint32_t(3)); }); });
(void)({ const Value t165688 = P14_71628; ({ const Value t165689[] = {Value(0.0), Value(0.42), Value(0.46), w_71629}; invoke(t165688, NM(207), SITE(108428), t165689, uint32_t(4)); }); });
(void)({ const Value t165690 = P14_71628; ({ const Value t165691[] = {Value(0.0), Value(1.08), Value(0.34), w_71629}; invoke(t165690, NM(207), SITE(108429), t165691, uint32_t(4)); }); });
(void)({ const Value t165692 = P14_71628; ({ const Value t165693[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t165694[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_71630, undefined, t165694, uint32_t(1)); })}; invoke(t165692, NM(204), SITE(108430), t165693, uint32_t(5)); }); });
(void)({ const Value t165695 = P14_71628; ({ const Value t165696[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t165697[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71630, undefined, t165697, uint32_t(1)); }), Value(false)}; invoke(t165695, NM(207), SITE(108431), t165696, uint32_t(5)); }); });
(void)({ const Value t165698 = P14_71628; ({ const Value t165699[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t165700[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71630, undefined, t165700, uint32_t(1)); }), Value(false)}; invoke(t165698, NM(207), SITE(108432), t165699, uint32_t(5)); }); });
(void)({ const Value t165701 = P14_71628; ({ const Value t165702[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t165703[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_71630, undefined, t165703, uint32_t(1)); }), Value(1.2)}; invoke(t165701, NM(205), SITE(108433), t165702, uint32_t(3)); }); });
if ((less(({ const Value t165704 = T4_71627; ({ const Value t165705[] = {Value(1.0)}; invoke(t165704, NM(97), SITE(108434), t165705, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_71625, NM(190), SITE(108435)), NM(223), SITE(108436)), Value(0.3), 1))) {
(void)({ const Value t165706 = K_71625; ({ const Value t165707[] = {add(get(q2_71626, NM(81), SITE(108437)), Value(1.3)), get(q2_71626, NM(74), SITE(108438)), ({ Obj* t165708 = object(5); copyInto(t165708, ({ const Value t165709 = K_71625; ({ const Value t165710[] = {get(q2_71626, NM(78), SITE(108439))}; invoke(t165709, NM(323), SITE(108440), t165710, uint32_t(1)); }); })); t165708->put(NM(107), Value(0.66)); t165708->put(NM(115), Value(3.0)); t165708->put(NM(116), TX(535)); t165708->put(NM(85), Value((-1.0))); Value{t165708}; })}; invoke(t165706, NM(96), SITE(108441), t165707, uint32_t(3)); }); });
}
return undefined;
}
// pumpAt 93683
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value K_71699 = c[0]; Value i_71700 = c[1]; Value B8_71701 = c[2]; Value T4_71702 = c[3]; Value x_71703 = c[4]; Value on13_71704 = c[5]; Value at11_71705 = c[6]; 
Value P14_71706 = ({ const Value t165885[] = {K_71699, ({ const Value t165886 = B8_71701; ({ const Value t165887[] = {x_71703}; invoke(t165886, NM(76), SITE(108534), t165887, uint32_t(1)); }); }), ({ const Value t165888 = B8_71701; ({ const Value t165889[] = {Value(0.0), x_71703}; invoke(t165888, NM(198), SITE(108535), t165889, uint32_t(2)); }); }), get(B8_71701, NM(191), SITE(108536)), get(T4_71702, NM(196), SITE(108537))}; call(G.pen5_2630, undefined, t165885, uint32_t(5)); }); double y_71707 = 4.86; double sw_71708 = (0.03 * std::sin(num(add(Value((num(get(K_71699, NM(94), SITE(108538))) * 1.1)), x_71703)))); double low9_71709 = (truthy(at11_71705) ? 1.25 : 2.0);
(void)({ const Value t165890 = P14_71706; ({ const Value t165891[] = {Value((-0.62)), Value((y_71707 - 0.42)), Value(1.24), Value(0.42), ({ const Value t165892 = K_71699; ({ const Value t165893[] = {({ const Value t165894 = T4_71702; ({ const Value t165895[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t165894, NM(601), SITE(108539), t165895, uint32_t(1)); }); })}; invoke(t165892, NM(188), SITE(108540), t165893, uint32_t(1)); }); })}; invoke(t165890, NM(204), SITE(108541), t165891, uint32_t(5)); }); });
(void)({ const Value t165896 = G.HOSE_2809; ({ const Value t165897[] = {Value(function(w11767, "", 2, {at11_71705, Value(low9_71709), P14_71706, Value(y_71707), Value(sw_71708), K_71699, T4_71702}, 2))}; invoke(t165896, NM(12), SITE(108542), t165897, uint32_t(1)); }); });
return undefined;
}
// price 93742
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value K_71750 = c[0]; Value i_71751 = c[1]; Value B8_71752 = c[2]; Value T4_71753 = c[3]; Value x_71754 = c[4]; 
Value P14_71755 = ({ const Value t166060[] = {K_71750, ({ const Value t166061 = B8_71752; ({ const Value t166062[] = {x_71754}; invoke(t166061, NM(76), SITE(108634), t166062, uint32_t(1)); }); }), ({ const Value t166063 = B8_71752; ({ const Value t166064[] = {Value(0.0), x_71754}; invoke(t166063, NM(198), SITE(108635), t166064, uint32_t(2)); }); }), get(B8_71752, NM(191), SITE(108636)), get(T4_71753, NM(196), SITE(108637))}; call(G.pen5_2630, undefined, t166060, uint32_t(5)); }); Value n3_71757 = ({ const Value t166065 = get(i_71751, NM(452), SITE(108638)); truthy(t166065) ? t166065 : Value(1.7); });
(void)({ const Value t166066 = P14_71755; ({ const Value t166067[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f11775(listed({Value(170.0), Value(174.0), Value(176.0)}), K_71750, T4_71753), Value(Jmax(1.6, (0.16 * num(get(P14_71755, NM(191), SITE(108639))))))}; invoke(t166066, NM(205), SITE(108640), t166067, uint32_t(3)); }); });
(void)({ const Value t166068[] = {K_71750, P14_71755, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(7932), get(T4_71753, NM(833), SITE(108641)), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t166068, uint32_t(9)); });
(void)({ const Value t166069 = listed({listed({TX(7939), n3_71757, element(G.HOSE_2809, 0.0)}), listed({TX(7940), add(n3_71757, Value(0.11)), element(G.HOSE_2809, 1.0)}), listed({TX(7941), Value((num(n3_71757) - 0.2)), element(G.HOSE_2809, 2.0)})}); ({ const Value t166070[] = {Value(function(w11777, "", 2, {P14_71755, K_71750, T4_71753}, 2))}; invoke(t166069, NM(12), SITE(108642), t166070, uint32_t(1)); }); });
return undefined;
}
// plain7 93976
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value X_71810 = c[0]; Value z_71811 = c[1]; Value base9_71812 = c[2]; Value k_71813 = c[3]; Value sd_71814 = c[4]; 
Value n3_71815 = ({ const Value t166112[] = {sd_71814, k_71813, X_71810, Value(((num(z_71811) * 0.42) + 230.0)), Value(((num(z_71811) * 0.15) + 70.0)), Value(((num(z_71811) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166112, uint32_t(6)); }); double low9_71816 = ({ double t166113 = (num(base9_71812) - 0.8); (t166113 + ((Jmin(num(z_71811), 900.0) * 0.001) * num(n3_71815))); });
if (less(z_71811, Value(1500.0), 0)) {
return Value(low9_71816);
}
Value on13_71817 = ({ const Value t166114[] = {({ const Value t166115[] = {sd_71814, add(k_71813, Value(160.0)), Value((num(X_71810) / 11000.0))}; call(G.noise_30, undefined, t166115, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t166114, uint32_t(3)); });
return Value((low9_71816 + ({ double t166118 = (num(on13_71817) * (less(z_71811, Value(2500.0), 0) ? 60.0 : (less(z_71811, Value(5000.0), 0) ? 230.0 : (less(z_71811, Value(9000.0), 0) ? 480.0 : (less(z_71811, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t166118 * ({ double t166117 = (0.2 + (1.0 * num(({ const Value t166116[] = {sd_71814, add(k_71813, Value(100.0)), X_71810, Value(((num(z_71811) * 0.24) + 500.0))}; call(G.ribs2_2832, undefined, t166116, uint32_t(4)); })))); (t166117 + (0.16 * num(n3_71815))); })); })));
}
// species 94480
Value w11825(const Call& c) { (void)c;     Value r_71916 = c[0]; 
return (less(r_71916, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71916, Value(0.66), 0) ? listed({TX(2170), Value(5.0), Value(9.0)}) : (less(r_71916, Value(0.84), 0) ? listed({TX(2111), Value(6.0), Value(11.0)}) : listed({TX(7776), Value(8.0), Value(13.0)}))));
}
// fix 96412
Value w11981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72634 = c[0]; Value pick7_72635 = c[1]; 
Value q2_72636 = ({ const Value t167425 = get(self, NM(1573), SITE(109597)); ({ const Value t167426[] = {add(add(TX(2250), name_72634), pick7_72635)}; invoke(t167425, NM(147), SITE(109598), t167426, uint32_t(1)); }); });
if (truthy(({ const Value t167427 = q2_72636; !truthy(t167427) ? t167427 : Value(!truthy(get(q2_72636, NM(1220), SITE(109599)))); }))) {
{
(void)({ const bool t167428 = true; set(q2_72636, NM(1220), Value(t167428), SITE(109600)); t167428; });
(void)({ const double t167430 = ({ const double t167429 = (num(get(self, NM(263), SITE(109601))) / 0.97); set(q2_72636, NM(155), Value(t167429), SITE(109602)); t167429; }); set(q2_72636, NM(32), Value(t167430), SITE(109603)); t167430; });
}
}
return q2_72636;
}
// lat 96627
Value w12016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72829 = c[0]; Value f3_72830 = c[1]; Value z_72831 = c[2]; 
return Value((less(side7_72829, Value(0.0), 0) ? (30.0 - num(z_72831)) : (num(add(get(f3_72830, NM(1630), SITE(109879)), z_72831)) - 35.6)));
}
// function 97158
Value w12176(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73609 = c[0]; 
return add(({ const Value t168856[] = {f3_73609}; call(o_73604, undefined, t168856, uint32_t(1)); }), Value(3.0));
}
// function 97577
Value w12245(const Call& c) { (void)c;     Value e_73954 = c[0]; 
return Value(({ Value t169415 = get(get(e_73954, NM(755), SITE(111027)), NM(0), SITE(111028)); !equal(t169415, ({ 0.0; undefined; })); }));
}
// function 97616
Value w12256(const Call& c) { Globals& G = *now_; (void)c;   Box* i_74014 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_74015 = c[0]; 
return ({ const Value t169451[] = {i_74014->v, B8_74015}; call(G.lockHull_2512, undefined, t169451, uint32_t(2)); });
}
// data 100032
Value w12373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170316[] = {get(self, NM(169), SITE(111604)), Value(0.0), Value((num(get(self, NM(86), SITE(111605))) * 24.0))}; construct(global(NM(1144), SITE(111606)), t170316, uint32_t(3)); });
}
// function 100279
Value w12421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_74658 = c.fn->held_()[0]; const Value side7_74657 = c.fn->held_()[1]; const Value at11_74623 = c.fn->held_()[2]; const Value oy_74607 = c.fn->held_()[3];  Value p_74669 = c[0]; Value i_74670 = c[1]; 
Value l_74671 = element(col_74658, i_74670); Value q2_74672 = element(l_74671, (num(lengthOf(l_74671, SITE(112142))) - 1.0)); Value e_74673 = (less(side7_74657, Value(0.0), 0) ? get(p_74669, NM(1628), SITE(112143)) : get(p_74669, NM(1655), SITE(112144))); double o02_74674 = std::fabs(num(({ const Value t170900[] = {p_74669, Value((num(side7_74657) * num(add(e_74673, get(q2_74672, NM(755), SITE(112145))))))}; call(G.bow2_2864, undefined, t170900, uint32_t(2)); }))); Value u0_74675 = ({ const Value t170901[] = {Value((num(add(e_74673, get(q2_74672, NM(755), SITE(112146)))) - o02_74674)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t170901, uint32_t(3)); }); Value deep4_74676 = (!equal(get(q2_74672, NM(463), SITE(112154)), null) ? get(q2_74672, NM(155), SITE(112147)) : ({ const Value t170902[] = {get(q2_74672, NM(155), SITE(112148)), Value(({ Value t170905 = get(q2_74672, NM(155), SITE(112149)); Jmin(num(t170905), num((truthy(get(self, NM(291), SITE(112153))) ? Value((num(get(p_74669, NM(176), SITE(112150))) - 30.0)) : ({ const Value t170903 = self; ({ const Value t170904[] = {get(p_74669, NM(81), SITE(112151))}; invoke(t170903, NM(2940), SITE(112152), t170904, uint32_t(1)); }); })))); })), u0_74675}; call(G.mix_26, undefined, t170902, uint32_t(3)); }));
(void)({ const Value t170906 = l_74671; ({ const Value t170907[] = {({ Obj* t170908 = object(5); copyInto(t170908, q2_74672); t170908->put(NM(571), f12415(p_74669, Value((num(side7_74657) * num(add(e_74673, get(q2_74672, NM(755), SITE(112155)))))), deep4_74676, oy_74607)); t170908->put(NM(155), deep4_74676); t170908->put(NM(755), add(get(q2_74672, NM(755), SITE(112156)), Value(1.0))); t170908->put(NM(1030), Value(0.0)); Value{t170908}; })}; invoke(t170906, NM(5), SITE(112157), t170907, uint32_t(1)); }); });
for (Walk t170909(listed({Value(4900.0), Value(7200.0)})); t170909.next();) { Value d_74677 = t170909.now();
{
double u_74678 = (1.0 - num(({ const Value t170910[] = {Value(((std::fabs(num(({ const Value t170911[] = {p_74669, Value((num(side7_74657) * num(add(e_74673, d_74677))))}; call(G.bow2_2864, undefined, t170911, uint32_t(2)); }))) - o02_74674) / 900.0))}; call(G.clamp_25, undefined, t170910, uint32_t(1)); }))); Value h4_74679 = (!equal(get(q2_74672, NM(463), SITE(112162)), null) ? get(q2_74672, NM(155), SITE(112158)) : Value(Jmin(num(deep4_74676), num(({ const Value t170912[] = {Value(({ double t170913 = (num(get(p_74669, NM(176), SITE(112159))) - 30.0); Jmin(t170913, num(get(q2_74672, NM(155), SITE(112160)))); })), get(q2_74672, NM(155), SITE(112161)), Value(u_74678)}; call(G.mix_26, undefined, t170912, uint32_t(3)); }))))); double o_74680 = (num(side7_74657) * num(add(e_74673, d_74677)));
(void)({ const Value t170914 = l_74671; ({ const Value t170915[] = {({ Obj* t170916 = object(5); copyInto(t170916, q2_74672); t170916->put(NM(571), (less(u0_74675, Value(0.02), 1) ? listed({({ Value t170917 = get(p_74669, NM(0), SITE(112163)); add(t170917, Value((num(get(p_74669, NM(99), SITE(112164))) * o_74680))); }), Value((num(h4_74679) - num(oy_74607))), ({ Value t170918 = get(p_74669, NM(74), SITE(112165)); add(t170918, Value((num(get(p_74669, NM(86), SITE(112166))) * o_74680))); })}) : f12415(p_74669, Value(o_74680), h4_74679, oy_74607))); t170916->put(NM(155), h4_74679); t170916->put(NM(755), d_74677); t170916->put(NM(1030), Value(({ Value t170919 = get(q2_74672, NM(1030), SITE(112167)); (num(t170919) * (((u_74678 > 0.0) && less(u0_74675, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t170916}; })}; invoke(t170914, NM(5), SITE(112168), t170915, uint32_t(1)); }); });
}
}
return undefined;
}
// function 100507
Value w12465(const Call& c) { (void)c;   Box* X_74886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74889 = c[0]; 
return Value((({ Value t171289 = X_74886->v; less(t171289, Value((num(get(i_74889, NM(81), SITE(112473))) - 5.0)), 1); }) && ({ Value t171290 = X_74886->v; less(t171290, add(get(i_74889, NM(82), SITE(112474)), Value(5.0)), 0); })));
}
// function 100664
Value w12491(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0];  Value q3_75072 = c[0]; 
return Value((less(X_75049, Value((num(get(q3_75072, NM(81), SITE(112697))) - 14.0)), 1) && less(X_75049, add(get(q3_75072, NM(82), SITE(112698)), Value(14.0)), 0)));
}
// function 100743
Value w12506(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_75148 = c[0]; 
return Value(({ double t171729 = std::fabs(({ Value t171728 = get(e_75148, NM(81), SITE(112867)); (num(t171728) - num(X_75147->v)); })); less(Value(t171729), add(get(G.STOP_527, NM(127), SITE(112868)), Value(40.0)), 0); }));
}
// turnOf2 102697
Value w12649(const Call& c) { (void)c;     Value a2_75928 = c[0]; Value t173426 = c[1]; if (t173426.undef()) t173426 = Value(0.0); Value pitch_75929 = t173426; Value t173427 = c[2]; if (t173427.undef()) t173427 = Value(0.0); Value roll4_75930 = t173427; 
double ca_75931 = std::cos(num(a2_75928)); double sa_75932 = std::sin(num(a2_75928)); double cp_75933 = std::cos(num(pitch_75929)); double sp_75934 = std::sin(num(pitch_75929)); double cr_75935 = std::cos(num(roll4_75930)); double sr_75936 = std::sin(num(roll4_75930));
Value f3_75937 = listed({Value((sa_75932 * cp_75933)), Value(sp_75934), Value(((-ca_75931) * cp_75933))}); Value x02_75938 = listed({Value(ca_75931), Value(0.0), Value(sa_75932)}); Value y02_75939 = listed({Value(((-sa_75932) * sp_75934)), Value(cp_75933), Value((ca_75931 * sp_75934))}); Value x_75940 = ({ const Value t173428 = x02_75938; ({ const Value t173429[] = {Value(function(w12650, "", 2, {Value(cr_75935), y02_75939, Value(sr_75936)}, 2))}; invoke(t173428, NM(41), SITE(114663), t173429, uint32_t(1)); }); }); Value y_75941 = ({ const Value t173430 = y02_75939; ({ const Value t173431[] = {Value(function(w12651, "", 2, {Value(cr_75935), x02_75938, Value(sr_75936)}, 2))}; invoke(t173430, NM(41), SITE(114664), t173431, uint32_t(1)); }); });
return ({ const Value t173432[] = {({ Arr* t173433 = array(12); spread(t173433, x_75940); t173433->push(Value(0.0)); spread(t173433, y_75941); t173433->push(Value(0.0)); t173433->push(Value((-num(element(f3_75937, 0.0))))); t173433->push(Value((-num(element(f3_75937, 1.0))))); t173433->push(Value((-num(element(f3_75937, 2.0))))); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(0.0)); t173433->push(Value(1.0)); Value{t173433}; })}; construct(global(NM(485), SITE(114665)), t173432, uint32_t(1)); });
}
// function 103224
Value w12697(const Call& c) { (void)c;   const Value P14_76089 = c.fn->held_()[0]; const Value s2_76090 = c.fn->held_()[1];   
return f4049(P14_76089, Value((num(s2_76090) * 34.0)), Value(107.0), 1.0, TX(2304), undefined, undefined, undefined);
}
// back 105127
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76430 = c[0]; 
(void)f4069(P14_76430, 1.0);
(void)({ const Value t175936[] = {P14_76430, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t175936, uint32_t(3)); });
for (Walk t175937(listed({Value(58.0)})); t175937.next();) { Value x_76431 = t175937.now();
{
Value r_76432 = ({ const Value t175938[] = {listed({Value((num(x_76431) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_76431, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_76431, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_76431) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3161, undefined, t175938, uint32_t(4)); });
(void)({ const Value t175939 = P14_76430; ({ const Value t175940[] = {r_76432, Value(5.0), TX(2304), Value(1.0)}; invoke(t175939, NM(1709), SITE(115362), t175940, uint32_t(4)); }); });
{ double y_76433 = 128.0;
for (; (y_76433 < 194.0); (void)(y_76433 = (y_76433 + 11.0))) {
(void)({ const Value t175942 = P14_76430; ({ const Value t175943[] = {glue({TX(2295), Value((num(x_76431) - 31.0)), TX(25), Value(y_76433), TX(2296), add(x_76431, Value(31.0)), TX(25), Value(y_76433)}), Value(3.4), TX(2304), Value(1.0)}; invoke(t175942, NM(1709), SITE(115363), t175943, uint32_t(4)); }); });
} }
(void)({ const Value t175944 = P14_76430; ({ const Value t175945[] = {r_76432, Value(0.8), TX(2318), Value(0.5)}; invoke(t175944, NM(1709), SITE(115364), t175945, uint32_t(4)); }); });
}
}
(void)({ const Value t175946 = P14_76430; ({ const Value t175947[] = {({ const Value t175948[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3162, undefined, t175948, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t175946, NM(169), SITE(115365), t175947, uint32_t(2)); }); });
{ double i_76434 = 0.0;
for (; (i_76434 < 4.0); (i_76434 = (i_76434 + 1.0))) {
(void)({ const Value t175950 = P14_76430; ({ const Value t175951[] = {({ const Value t175952[] = {listed({Value(110.0), Value((130.0 + (i_76434 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_76434 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_76434 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_76434 * 13.0)))})}; call(G.pp_3161, undefined, t175952, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t175950, NM(169), SITE(115366), t175951, uint32_t(2)); }); });
} }
(void)f4060(P14_76430, 104.0, made(SHAPE(1868), {Value(0.0)}));
return undefined;
}
// back 105302
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76447 = c[0]; 
(void)({ const Value t175982 = P14_76447; ({ const Value t175983[] = {({ const Value t175984[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3162, undefined, t175984, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t175982, NM(154), SITE(115373), t175983, uint32_t(2)); }); });
(void)({ const Value t175985 = P14_76447; ({ const Value t175986[] = {({ const Value t175987[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3162, undefined, t175987, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t175985, NM(156), SITE(115374), t175986, uint32_t(4)); }); });
for (Walk t175988(listed({Value(40.0), Value(78.0)})); t175988.next();) { Value x_76448 = t175988.now();
(void)({ const Value t175989 = P14_76447; ({ const Value t175990[] = {glue({TX(2295), x_76448, TX(8162), x_76448, TX(8163)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t175989, NM(1709), SITE(115375), t175990, uint32_t(4)); }); });
}
(void)({ const Value t175991 = P14_76447; ({ const Value t175992[] = {({ const Value t175993[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t175993, uint32_t(4)); }), TX(2318)}; invoke(t175991, NM(154), SITE(115376), t175992, uint32_t(2)); }); });
(void)({ const Value t175994 = P14_76447; ({ const Value t175995[] = {({ const Value t175996[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3162, undefined, t175996, uint32_t(4)); }), TX(1408)}; invoke(t175994, NM(154), SITE(115377), t175995, uint32_t(2)); }); });
(void)({ const Value t175997 = P14_76447; ({ const Value t175998[] = {({ const Value t175999[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3163, undefined, t175999, uint32_t(3)); }), TX(2304)}; invoke(t175997, NM(169), SITE(115378), t175998, uint32_t(2)); }); });
(void)f4073(P14_76447, 96.0, made(SHAPE(593), {Value(0.0)}));
(void)({ const Value t176000 = P14_76447; ({ const Value t176001[] = {TX(8164), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t176000, NM(156), SITE(115379), t176001, uint32_t(4)); }); });
(void)({ const Value t176002 = P14_76447; ({ const Value t176003[] = {TX(8165), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t176002, NM(156), SITE(115380), t176003, uint32_t(4)); }); });
(void)({ const Value t176004[] = {P14_76447, Value(104.0), Value(364.0)}; call(G.tops_3241, undefined, t176004, uint32_t(3)); });
return undefined;
}
// first 106782
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76750 = c[0]; Value back4_76751 = c[1]; 
Value r_76752 = ({ const Value t177825[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t177825, uint32_t(7)); });
if (truthy(back4_76751)) {
{
(void)({ const Value t177826 = P14_76750; ({ const Value t177827[] = {({ const Value t177828[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177828, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t177826, NM(154), SITE(115987), t177827, uint32_t(2)); }); });
(void)({ const Value t177829 = P14_76750; ({ const Value t177830[] = {({ const Value t177831[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_3164, undefined, t177831, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t177829, NM(154), SITE(115988), t177830, uint32_t(3)); }); });
(void)({ const Value t177832[] = {P14_76750, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3275, undefined, t177832, uint32_t(3)); });
(void)({ const Value t177833 = P14_76750; ({ const Value t177834[] = {({ const Value t177835[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177835, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t177833, NM(169), SITE(115989), t177834, uint32_t(2)); }); });
(void)({ const Value t177836[] = {P14_76750, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3275, undefined, t177836, uint32_t(3)); });
(void)({ const Value t177837[] = {P14_76750, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3275, undefined, t177837, uint32_t(3)); });
for (Walk t177838(listed({Value(142.0), Value(168.0)})); t177838.next();) { Value y_76753 = t177838.now();
(void)({ const Value t177839 = P14_76750; ({ const Value t177840[] = {glue({TX(8292), y_76753, TX(8293), y_76753}), Value(2.0), TX(2336), Value(0.9)}; invoke(t177839, NM(1709), SITE(115990), t177840, uint32_t(4)); }); });
}
}
}
(void)({ const Value t177841 = P14_76750; ({ const Value t177842[] = {({ const Value t177843[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3162, undefined, t177843, uint32_t(5)); }), TX(1430)}; invoke(t177841, NM(169), SITE(115991), t177842, uint32_t(2)); }); });
(void)({ const Value t177844 = P14_76750; ({ const Value t177845[] = {TX(8294), Value(1.0), TX(1408), Value(0.4)}; invoke(t177844, NM(1709), SITE(115992), t177845, uint32_t(4)); }); });
(void)({ const Value t177846 = P14_76750; ({ const Value t177847[] = {r_76752, TX(1430)}; invoke(t177846, NM(154), SITE(115993), t177847, uint32_t(2)); }); });
(void)({ const Value t177848 = P14_76750; ({ const Value t177849[] = {r_76752, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177848, NM(192), SITE(115994), t177849, uint32_t(4)); }); });
(void)({ const Value t177850 = P14_76750; ({ const Value t177851[] = {r_76752, Value(0.6), TX(2299), Value(0.7)}; invoke(t177850, NM(156), SITE(115995), t177851, uint32_t(4)); }); });
(void)({ const Value t177852 = P14_76750; ({ const Value t177853[] = {({ const Value t177854[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3162, undefined, t177854, uint32_t(5)); }), TX(2349)}; invoke(t177852, NM(154), SITE(115996), t177853, uint32_t(2)); }); });
{ double x_76754 = 10.0;
for (; (x_76754 < 80.0); (void)(x_76754 = (x_76754 + 14.0))) {
(void)({ const Value t177856 = P14_76750; ({ const Value t177857[] = {({ const Value t177858[] = {Value(x_76754), Value(209.0), Value(2.4)}; call(G.ov_3163, undefined, t177858, uint32_t(3)); }), ((Jmod(x_76754, 28.0) == 10.0) ? TX(1410) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t177856, NM(169), SITE(115997), t177857, uint32_t(2)); }); });
} }
return undefined;
}
// dust 107199
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76825 = c[0]; Value x02_76826 = c[1]; Value y02_76827 = c[2]; Value x12_76828 = c[3]; Value y12_76829 = c[4]; 
return ({ const Value t178259 = P14_76825; ({ const Value t178260[] = {({ const Value t178261[] = {x02_76826, y02_76827, x12_76828, y12_76829}; call(G.bx_3162, undefined, t178261, uint32_t(4)); }), y02_76827, y12_76829, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t178259, NM(192), SITE(116122), t178260, uint32_t(4)); }); });
}
// back 107351
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76862 = c[0]; 
(void)({ const Value t178429[] = {P14_76862, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3284, undefined, t178429, uint32_t(5)); });
(void)({ const Value t178430 = P14_76862; ({ const Value t178431[] = {TX(8322), Value(1.6), TX(1400), Value(0.9)}; invoke(t178430, NM(156), SITE(116176), t178431, uint32_t(4)); }); });
(void)({ const Value t178432[] = {P14_76862, ({ const Value t178433[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t178433, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one5_3205, undefined, t178432, uint32_t(5)); });
(void)({ const Value t178434[] = {P14_76862, ({ const Value t178435[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan_3164, undefined, t178435, uint32_t(5)); }), Value(function(w13006, "", 0, {P14_76862}, 2))}; call(G.inside7_3169, undefined, t178434, uint32_t(3)); });
(void)({ const Value t178436 = P14_76862; ({ const Value t178437[] = {({ const Value t178438[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3162, undefined, t178438, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t178436, NM(156), SITE(116177), t178437, uint32_t(4)); }); });
(void)({ const Value t178439[] = {P14_76862, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3225, undefined, t178439, uint32_t(6)); });
(void)({ const Value t178440[] = {P14_76862, TX(23), ({ const Value t178441[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3162, undefined, t178441, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178440, uint32_t(3)); });
(void)({ const Value t178442[] = {P14_76862, TX(1711), ({ const Value t178443[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3162, undefined, t178443, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178442, uint32_t(3)); });
(void)({ const Value t178444 = P14_76862; ({ const Value t178445[] = {TX(1405), ({ const Value t178446[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3162, undefined, t178446, uint32_t(5)); })}; invoke(t178444, NM(217), SITE(116178), t178445, uint32_t(2)); }); });
(void)({ const Value t178447[] = {P14_76862, Value(66.0), Value(100.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5881, undefined, t178447, uint32_t(6)); });
(void)({ const Value t178448 = P14_76862; ({ const Value t178449[] = {TX(2329), ({ const Value t178450[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3162, undefined, t178450, uint32_t(5)); })}; invoke(t178448, NM(217), SITE(116179), t178449, uint32_t(2)); }); });
(void)({ const Value t178451 = P14_76862; ({ const Value t178452[] = {({ const Value t178453[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3162, undefined, t178453, uint32_t(4)); }), TX(2304)}; invoke(t178451, NM(169), SITE(116180), t178452, uint32_t(2)); }); });
return undefined;
}
// box4 107747
Value w13053(const Call& c) { (void)c;     Value x_76946 = c[0]; Value y_76947 = c[1]; Value w_76948 = c[2]; Value h4_76949 = c[3]; Value t178831 = c[4]; if (t178831.undef()) t178831 = Value(0.0); Value r_76950 = t178831; 
return glue({TX(2295), add(Value((num(x_76946) - (num(w_76948) / 2.0))), r_76950), TX(25), Value((num(y_76947) - (num(h4_76949) / 2.0))), TX(2300), Value((num(w_76948) - (2.0 * num(r_76950)))), TX(2383), r_76950, TX(2384), r_76950, TX(25), r_76950, TX(2301), Value((num(h4_76949) - (2.0 * num(r_76950)))), TX(8338), r_76950, TX(183), Value((-num(r_76950))), TX(25), r_76950, TX(2300), Value(((2.0 * num(r_76950)) - num(w_76948))), TX(2383), Value((-num(r_76950))), TX(2384), Value((-num(r_76950))), TX(25), Value((-num(r_76950))), TX(2301), Value(((2.0 * num(r_76950)) - num(h4_76949))), TX(8338), Value((-num(r_76950))), TX(183), r_76950, TX(25), Value((-num(r_76950))), TX(2297)});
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
// key7 109348
Value f13104(double x_77336, double y_77337, Value c2_77338, Value P14_77325) { Globals& G = *now_; 
(void)({ const Value t182197 = P14_77325; ({ const Value t182198[] = {({ const Value t182199[] = {Value(x_77336), Value(y_77337), Value(1.15)}; call(G.ring3_3294, undefined, t182199, uint32_t(3)); }), TX(1408)}; invoke(t182197, NM(154), SITE(117458), t182198, uint32_t(2)); }); });
(void)({ const Value t182200 = P14_77325; ({ const Value t182201[] = {({ const Value t182202[] = {Value(x_77336), Value(y_77337), Value(0.9)}; call(G.ring3_3294, undefined, t182202, uint32_t(3)); }), c2_77338}; invoke(t182200, NM(154), SITE(117459), t182201, uint32_t(2)); }); });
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
// dash 111659
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77928 = c[0]; 
(void)({ const Value t186977[] = {P14_77928, Value(1.0), Value((-48.0)), Value((-56.0)), Value(104.0), Value(112.0), TX(2304)}; call(G.pillars_3332, undefined, t186977, uint32_t(7)); });
(void)({ const Value t186978 = P14_77928; ({ const Value t186979[] = {({ const Value t186980[] = {TX(9921)}; call(G.shut_3318, undefined, t186980, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186978, NM(154), SITE(119056), t186979, uint32_t(2)); }); });
(void)({ const Value t186981 = P14_77928; ({ const Value t186982[] = {TX(9922), Value(0.4), TX(2318), Value(0.5)}; invoke(t186981, NM(156), SITE(119057), t186982, uint32_t(4)); }); });
(void)({ const Value t186983 = P14_77928; ({ const Value t186984[] = {({ const Value t186985[] = {TX(9923)}; call(G.shut_3318, undefined, t186985, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t186983, NM(192), SITE(119058), t186984, uint32_t(4)); }); });

(void)f13210(({ const Value t186986[] = {TX(9924)}; call(G.shut_3318, undefined, t186986, uint32_t(1)); }), (-46.0), (-16.0), P14_77928);
(void)f13210(({ const Value t186987[] = {TX(9925)}; call(G.shut_3318, undefined, t186987, uint32_t(1)); }), (-60.0), (-23.0), P14_77928);
for (Walk t186988(listed({listed({TX(9926), Value(0.0)}), listed({TX(9927), Value(0.0)}), listed({TX(9928), Value(0.0)}), listed({TX(9929), Value(0.0)}), listed({TX(9930), Value(0.0)})})); t186988.next();) { const Value t186989 = listOf(t186988.now()); Value d_77934 = element(t186989, 0.0); Value y_77935 = element(t186989, 1.0);
(void)({ const Value t186990 = P14_77928; ({ const Value t186991[] = {d_77934, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t186990, NM(156), SITE(119059), t186991, uint32_t(4)); }); });
}

(void)f13211(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_77928);
(void)f13211(Value(12.6), (-27.2), 10.2, Value(200.0), P14_77928);
(void)f13211(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_77928);
(void)f13211(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_77928);
(void)f13211(Value(27.0), (-22.8), 3.8, Value(110.0), P14_77928);
(void)f13211(Value(27.0), (-31.6), 3.8, Value(70.0), P14_77928);
for (Walk t186992(listed({Value(42.4), Value(52.0), Value(61.6)})); t186992.next();) { Value x_77940 = t186992.now();
(void)f13211(x_77940, (-31.0), 4.4, undefined, P14_77928);
}
{ double x_77941 = 40.0;
for (; (x_77941 < 68.0); (void)(x_77941 = (x_77941 + 4.0))) {
{
(void)({ const Value t186994 = P14_77928; ({ const Value t186995[] = {glue({TX(2295), Value(x_77941), TX(9931)}), Value(1.2), TX(1407), Value(1.0)}; invoke(t186994, NM(156), SITE(119060), t186995, uint32_t(4)); }); });
(void)({ const Value t186996 = P14_77928; ({ const Value t186997[] = {({ const Value t186998[] = {Value(x_77941), Value((-46.4)), Value(1.0)}; call(G.ov2_3320, undefined, t186998, uint32_t(3)); }), TX(1407)}; invoke(t186996, NM(154), SITE(119061), t186997, uint32_t(2)); }); });
}
} }
(void)({ const Value t186999 = P14_77928; ({ const Value t187000[] = {({ const Value t187001[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187001, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t186999, NM(154), SITE(119062), t187000, uint32_t(2)); }); });
(void)({ const Value t187002 = P14_77928; ({ const Value t187003[] = {({ const Value t187004[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187004, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t187002, NM(154), SITE(119063), t187003, uint32_t(2)); }); });
(void)({ const Value t187005[] = {P14_77928, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187005, uint32_t(7)); });
(void)({ const Value t187006[] = {P14_77928, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187006, uint32_t(7)); });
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
// side4 113938
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78514 = c[0]; Value d_78515 = c[1]; Value x02_78516 = c[2]; Value x12_78517 = c[3]; Value stops2_78518 = c[4]; 
(void)({ const Value t190874 = P14_78514; ({ const Value t190875[] = {d_78515, x02_78516, x12_78517, stops2_78518}; invoke(t190874, NM(1708), SITE(120540), t190875, uint32_t(4)); }); });
(void)({ const Value t190876 = P14_78514; ({ const Value t190877[] = {({ const Value t190878[] = {d_78515}; call(G.mir_3407, undefined, t190878, uint32_t(1)); }), Value((-num(x02_78516))), Value((-num(x12_78517))), stops2_78518}; invoke(t190876, NM(1708), SITE(120541), t190877, uint32_t(4)); }); });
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
// jets 119299
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79908 = c[0]; Value x_79909 = c[1]; Value y_79910 = c[2]; 
return ({ const Value t200617 = P14_79908; ({ const Value t200618[] = {({ const Value t200619[] = {Value((num(x_79909) - 1.4)), Value((num(y_79910) - 0.8)), add(x_79909, Value(1.4)), add(y_79910, Value(0.8)), Value(0.5)}; call(G.box7_3488, undefined, t200619, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t200617, NM(169), SITE(124147), t200618, uint32_t(3)); }); });
}
// draw 119687
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80179 = c[0]; Value L2_80180 = c[1]; Value X_80181 = c[2]; 
Value q2_80182 = ({ const Value t201330[] = {Value((num(L2_80180) * 0.5))}; call(X_80181, undefined, t201330, uint32_t(1)); });
(void)({ const Value t201331 = P14_80179; ({ const Value t201332[] = {({ const Value t201333[] = {Value(((-num(q2_80182)) * 0.05)), Value((num(L2_80180) * 0.36)), Value((num(q2_80182) * 0.05)), Value((num(L2_80180) * 0.56)), Value(3.0)}; call(G.box7_3488, undefined, t201333, uint32_t(5)); }), Value((num(L2_80180) * 0.34)), Value((num(L2_80180) * 0.56)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t201331, NM(192), SITE(124244), t201332, uint32_t(4)); }); });
(void)({ const Value t201334 = P14_80179; ({ const Value t201335[] = {glue({TX(2295), ({ const Value t201336[] = {Value(((-num(q2_80182)) * 0.5))}; call(G.N5_3479, undefined, t201336, uint32_t(1)); }), TX(25), ({ const Value t201337[] = {Value((num(L2_80180) * 0.3))}; call(G.N5_3479, undefined, t201337, uint32_t(1)); }), TX(2296), ({ const Value t201338[] = {Value((num(q2_80182) * 0.5))}; call(G.N5_3479, undefined, t201338, uint32_t(1)); }), TX(25), ({ const Value t201339[] = {Value((num(L2_80180) * 0.3))}; call(G.N5_3479, undefined, t201339, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201334, NM(156), SITE(124245), t201335, uint32_t(4)); }); });
for (Walk t201340(listed({Value((-1.0)), Value(1.0)})); t201340.next();) { Value s2_80183 = t201340.now();
{
(void)({ const Value t201341 = P14_80179; ({ const Value t201342[] = {({ const Value t201343[] = {Value((less(s2_80183, Value(0.0), 1) ? (num(q2_80182) * 0.6) : ((-num(q2_80182)) * 0.98))), Value(0.0), Value((less(s2_80183, Value(0.0), 1) ? (num(q2_80182) * 0.98) : ((-num(q2_80182)) * 0.6))), Value((num(L2_80180) * 0.84)), Value(9.0)}; call(G.box7_3488, undefined, t201343, uint32_t(5)); }), Value(0.0), Value((num(L2_80180) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201341, NM(192), SITE(124246), t201342, uint32_t(4)); }); });
{ double i_80184 = 0.0;
for (; (i_80184 < 6.0); (i_80184 = (i_80184 + 1.0))) {
(void)({ const Value t201345 = P14_80179; ({ const Value t201346[] = {glue({TX(2295), ({ const Value t201347[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.66))}; call(G.N5_3479, undefined, t201347, uint32_t(1)); }), TX(25), ({ const Value t201348[] = {Value((num(L2_80180) * (0.1 + (i_80184 * 0.045))))}; call(G.N5_3479, undefined, t201348, uint32_t(1)); }), TX(2296), ({ const Value t201349[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.93))}; call(G.N5_3479, undefined, t201349, uint32_t(1)); }), TX(25), ({ const Value t201350[] = {Value((num(L2_80180) * (0.095 + (i_80184 * 0.045))))}; call(G.N5_3479, undefined, t201350, uint32_t(1)); })}), Value(1.6), TX(1408), Value(0.6)}; invoke(t201345, NM(156), SITE(124247), t201346, uint32_t(4)); }); });
} }
(void)({ const Value t201351 = P14_80179; ({ const Value t201352[] = {glue({TX(2295), ({ const Value t201353[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.56))}; call(G.N5_3479, undefined, t201353, uint32_t(1)); }), TX(25), ({ const Value t201354[] = {Value((num(L2_80180) * 0.06))}; call(G.N5_3479, undefined, t201354, uint32_t(1)); }), TX(8002), ({ const Value t201355[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.52))}; call(G.N5_3479, undefined, t201355, uint32_t(1)); }), TX(25), ({ const Value t201356[] = {Value((num(L2_80180) * 0.5))}; call(G.N5_3479, undefined, t201356, uint32_t(1)); }), TX(183), ({ const Value t201357[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.44))}; call(G.N5_3479, undefined, t201357, uint32_t(1)); }), TX(25), ({ const Value t201358[] = {Value((num(L2_80180) * 0.86))}; call(G.N5_3479, undefined, t201358, uint32_t(1)); })}), Value(3.4), TX(1408), Value(0.12)}; invoke(t201351, NM(156), SITE(124248), t201352, uint32_t(4)); }); });
}
}
return undefined;
}
// function 122340
Value w13818(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_81507 = c.fn->held_()[0]; const Value sc_81540 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2]; const Value eye3_81528 = c.fn->held_()[3]; const Value lit6_81541 = c.fn->held_()[4];  Value w2_81613 = c[0]; 
(void)({ const Value t205322 = gl_81507; ({ const Value t205323[] = {TX(12613), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_81613})}; invoke(t205322, NM(150), SITE(127756), t205323, uint32_t(2)); }); });
for (Walk t205324(({ const Value t205329 = ({ const Value t205327 = ({ Arr* t205325 = array(1); spread(t205325, ({ const Value t205326 = get(sc_81540, NM(305), SITE(127757)); invoke(t205326, NM(1114), SITE(127758), nullptr, uint32_t(0)); })); Value{t205325}; }); ({ const Value t205328[] = {Value(function(w13819, "", 1, {s2_81506}, 2))}; invoke(t205327, NM(4), SITE(127759), t205328, uint32_t(1)); }); }); ({ const Value t205330[] = {Value(function(w13820, "", 2, {}, 2))}; invoke(t205329, NM(21), SITE(127760), t205330, uint32_t(1)); }); })); t205324.next();) { Value q2_81617 = t205324.now();
{
(void)({ const Value t205331 = gl_81507; ({ const Value t205332[] = {get(q2_81617, NM(93), SITE(127761))}; invoke(t205331, NM(887), SITE(127762), t205332, uint32_t(1)); }); });
(void)f13815(q2_81617, gl_81507, lit6_81541);
Value e_81618 = ({ const Value t205333 = self; ({ const Value t205334[] = {q2_81617, eye3_81528}; invoke(t205333, NM(3102), SITE(127763), t205334, uint32_t(2)); }); }); double d_81619 = ({ const double t205336 = ({ Value t205335 = element(e_81618, 0.0); Jhypot(num(t205335), num(element(e_81618, 2.0))); }); truthy(t205336) ? t205336 : 1.0; });
(void)({ const Value t205337 = gl_81507; ({ const Value t205338[] = {TX(2292), e_81618}; invoke(t205337, NM(150), SITE(127764), t205338, uint32_t(2)); }); });
(void)({ const Value t205339 = gl_81507; ({ const Value t205340[] = {TX(490), (truthy(get(q2_81617, NM(946), SITE(127768))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_81617, NM(605), SITE(127767))) ? listed({Value(std::sin(num(get(q2_81617, NM(100), SITE(127765))))), Value((-std::cos(num(get(q2_81617, NM(100), SITE(127766))))))}) : listed({Value(((-num(element(e_81618, 2.0))) / d_81619)), Value((num(element(e_81618, 0.0)) / d_81619))})))}; invoke(t205339, NM(150), SITE(127769), t205340, uint32_t(2)); }); });
(void)({ const Value t205341 = gl_81507; ({ const Value t205342[] = {get(q2_81617, NM(191), SITE(127770))}; invoke(t205341, NM(271), SITE(127771), t205342, uint32_t(1)); }); });
}
}
return undefined;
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
// mix10 125701
Value w14144(const Call& c) { (void)c;     Value a2_83091 = c[0]; Value b_83092 = c[1]; Value t_83093 = c[2]; 
return ({ const Value t209635 = a2_83091; ({ const Value t209636[] = {Value(function(w14145, "", 2, {b_83092, t_83093}, 2))}; invoke(t209635, NM(41), SITE(130854), t209636, uint32_t(1)); }); });
}
// plane 126009
Value w14174(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5926;
}
// clutch 126510
Value w14282(const Call& c) { (void)c;     Value p_83359 = c[0]; Value t210177 = c[1]; if (t210177.undef()) t210177 = Value(object()); Value s2_83360 = t210177; 
(void)({ const Value t210178 = p_83359; ({ const Value t210179[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_83360, NM(1313), SITE(131203))) ? TX(13027) : TX(3919))}; invoke(t210178, NM(586), SITE(131204), t210179, uint32_t(5)); }); });
(void)({ const Value t210180 = p_83359; ({ const Value t210181[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(2393)}; invoke(t210180, NM(586), SITE(131205), t210181, uint32_t(5)); }); });
for (Walk t210182(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t210182.next();) { Value a2_83361 = t210182.now();
(void)({ const Value t210183 = p_83359; ({ const Value t210184[] = {Value(0.008), a2_83361, Value(0.007), TX(3547), Value(0.0)}; invoke(t210183, NM(80), SITE(131206), t210184, uint32_t(5)); }); });
}
return undefined;
}
// ridge6 127215
Value w14377(const Call& c) { (void)c;     Value p_83642 = c[0]; Value a2_83643 = c[1]; Value b_83644 = c[2]; Value t211038 = c[3]; if (t211038.undef()) t211038 = Value(0.0); Value t_83645 = t211038; 
{ Value x_83646 = a2_83643; double n3_83647 = 0.0;
for (; less(x_83646, b_83644, 0); (void)(x_83646 = add(x_83646, Value(0.3))), (n3_83647 = (n3_83647 + 1.0))) {
{
(void)({ const Value t211040 = p_83642; ({ const Value t211041[] = {glue({TX(2295), Value((num(x_83646) - 0.2)), TX(3630), x_83646, TX(183), Value((0.1 + (0.03 * std::sin((n3_83647 * 5.0))))), TX(183), add(x_83646, Value(0.2)), TX(13198)}), (truthy(double(i32(n3_83647) & i32(1.0))) ? TX(13178) : TX(13199)), Value(0.0)}; invoke(t211040, NM(755), SITE(131680), t211041, uint32_t(3)); }); });
if (truthy(Jmod(n3_83647, 3.0))) {
for (Walk t211042(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t211042.next();) { Value d_83648 = t211042.now();
(void)({ const Value t211043 = p_83642; ({ const Value t211044[] = {add(x_83646, d_83648), Value((0.06 + (0.02 * std::sin(({ double t211045 = n3_83647; (t211045 + (num(d_83648) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t211047 = listed({TX(13165), TX(4066), TX(13181)}); element(t211047, Jmod(({ double t211046 = n3_83647; (t211046 + (less(d_83648, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(13200), Value(0.006)}; invoke(t211043, NM(586), SITE(131681), t211044, uint32_t(7)); }); });
}
} else {
(void)({ const Value t211048 = p_83642; ({ const Value t211049[] = {x_83646, Value(0.02), Value(function(w14378, "", 1, {}, 2))}; invoke(t211048, NM(404), SITE(131682), t211049, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pose2 127659
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value o_83843 = c[0]; Value hip_83844 = c[1]; Value lean5_83845 = c[2]; Value nod_83846 = c[3]; Value l_83847 = c[4]; Value r_83848 = c[5]; 
(void)({ const Value t211379 = hip_83844; put(o_83843, Value(0.0), t211379); t211379; });
(void)({ const double t211380 = (num(lean5_83845) * G.D5_3805); put(o_83843, Value(1.0), Value(t211380)); t211380; });
(void)({ const double t211381 = (num(nod_83846) * G.D5_3805); put(o_83843, Value(2.0), Value(t211381)); t211381; });
(void)({ const double t211382 = 0.0; put(o_83843, Value(3.0), Value(t211382)); t211382; });
(void)({ const double t211383 = G.AN_3825; put(o_83843, Value(4.0), Value(t211383)); t211383; });
(void)({ const double t211384 = 0.0; put(o_83843, Value(5.0), Value(t211384)); t211384; });
(void)({ const double t211385 = 0.0; put(o_83843, Value(6.0), Value(t211385)); t211385; });
(void)({ const double t211386 = G.AN_3825; put(o_83843, Value(7.0), Value(t211386)); t211386; });
(void)({ const double t211387 = 0.0; put(o_83843, Value(8.0), Value(t211387)); t211387; });
(void)({ const Value t211388[] = {o_83843, Value(0.0), l_83847}; call(G.hand_3846, undefined, t211388, uint32_t(3)); });
(void)({ const Value t211389[] = {o_83843, Value(1.0), r_83848}; call(G.hand_3846, undefined, t211389, uint32_t(3)); });
return undefined;
}
// dust 127707
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value o_83868 = c[0]; Value u_83869 = c[1]; 
bool leg3_83870 = (Jmod(num(u_83869), 2.2) > 1.1); double w_83871 = (std::sin(((num(u_83869) * G.TAU60_3804) * 2.6)) * 0.06);
(void)({ const Value t211441[] = {o_83868, Value((G.STAND2_3829 - (0.03 * double(leg3_83870)))), Value((leg3_83870 ? 26.0 : 6.0)), Value((leg3_83870 ? 30.0 : 22.0)), (leg3_83870 ? TX(13225) : TX(3610)), (leg3_83870 ? TX(13226) : TX(3610))}; call(G.pose2_3845, undefined, t211441, uint32_t(6)); });
(void)({ const Value t211442 = o_83868; const Value t211443 = Value(10.0); const Value t211444 = element(t211442, t211443); const Value t211445 = add(t211444, Value(w_83871)); put(t211442, t211443, t211445); t211445; });
(void)({ const Value t211446 = o_83868; const Value t211447 = Value(12.0); const Value t211448 = element(t211446, t211447); const double t211449 = (num(t211448) - w_83871); put(t211446, t211447, Value(t211449)); t211449; });
return undefined;
}
// grab 127740
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value o_83887 = c[0]; Value u_83888 = c[1]; Value d_83889 = c[2]; 
double s2_83890 = std::sin((num(({ const Value t211484[] = {Value((num(u_83888) / num(d_83889)))}; call(G.clamp18_3810, undefined, t211484, uint32_t(1)); })) * M_PI));
(void)({ const Value t211485[] = {o_83887, Value(G.STAND2_3829), Value((4.0 * s2_83890)), Value(4.0), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211485, uint32_t(6)); });
(void)({ const Value t211487 = ({ const Value t211486[] = {Value(0.03), Value(0.42), Value(s2_83890)}; call(G.mix13_3811, undefined, t211486, uint32_t(3)); }); put(o_83887, Value(11.0), t211487); t211487; });
(void)({ const Value t211489 = ({ const Value t211488[] = {Value((-0.6)), Value(0.1), Value(s2_83890)}; call(G.mix13_3811, undefined, t211488, uint32_t(3)); }); put(o_83887, Value(12.0), t211489); t211489; });
return undefined;
}
// sweep 127818
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value o_83920 = c[0]; Value u_83921 = c[1]; 
(void)({ const Value t211569[] = {o_83920, Value((G.STAND2_3829 - 0.05)), Value(20.0), Value(24.0), TX(13228), TX(900)}; call(G.pose2_3845, undefined, t211569, uint32_t(6)); });
double s2_83922 = std::sin(((num(u_83921) * G.TAU60_3804) * 0.7));
(void)({ const Value t211570 = o_83920; const Value t211571 = Value(9.0); const Value t211572 = element(t211570, t211571); const Value t211573 = add(t211572, Value((0.12 * s2_83922))); put(t211570, t211571, t211573); t211573; });
(void)({ const Value t211574 = o_83920; const Value t211575 = Value(11.0); const Value t211576 = element(t211574, t211575); const Value t211577 = add(t211576, Value((0.1 * s2_83922))); put(t211574, t211575, t211577); t211577; });
(void)({ const double t211578 = 0.18; put(o_83920, Value(3.0), Value(t211578)); t211578; });
(void)({ const double t211579 = (-0.16); put(o_83920, Value(6.0), Value(t211579)); t211579; });
return undefined;
}
// level 130953
Value w14647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85364 = c[0]; Value box10_85365 = c[1]; Value q2_85366 = c[2]; 
if (!truthy(get(q2_85366, NM(1305), SITE(135657)))) {
return get(q2_85366, NM(238), SITE(135658));
}
if (({ Value t215868 = get(box10_85365, NM(155), SITE(135659)); less(t215868, Value((num(get(box10_85365, NM(32), SITE(135660))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_85367 = ({ const Value t215869 = get(q2_85366, NM(161), SITE(135661)); !t215869.none() ? t215869 : Value(6.0); }); Value C3_85368 = ({ const bool t215873 = equal(get(q2_85366, NM(1305), SITE(135662)), Value(2.0)); !t215873 ? Value(t215873) : ({ Value t215871; t215871 = ({ const Value t215872 = element(G.ENDS_3497, i_85364); if (t215872.none()) goto L215870; get(t215872, NM(3150), SITE(135663)); }); L215870: t215871; }); }); Value D9_85369 = ({ Value t215875; t215875 = ({ const Value t215876 = C3_85368; if (t215876.none()) goto L215874; get(t215876, NM(1921), SITE(135664)); }); L215874: t215875; });
if (truthy(({ const Value t215877 = C3_85368; !truthy(t215877) ? t215877 : Value(!truthy(D9_85369)); }))) {
return ({ 0.0; undefined; });
}
double y_85370 = (truthy(C3_85368) ? ({ double t215881 = (num(get(box10_85365, NM(155), SITE(135665))) - num(foot7_85367)); (t215881 - ({ double t215880 = ({ double t215878 = (num(element(D9_85369, 2.0)) * 1.16); (t215878 - num(element(D9_85369, 1.0))); }); (t215880 * num(({ const Value t215879[] = {box10_85365}; call(G.scaleOf_3905, undefined, t215879, uint32_t(1)); }))); })); }) : ({ double t215882 = (num(get(box10_85365, NM(155), SITE(135666))) - num(foot7_85367)); (t215882 - (0.29 * num(get(box10_85365, NM(32), SITE(135667))))); }));
Value low9_85371 = ({ const Value t215883[] = {Value((y_85370 / num(get(box10_85365, NM(155), SITE(135668))))), Value(0.4), Value((truthy(C3_85368) ? 0.64 : (truthy(({ const Value t215884[] = {i_85364}; call(G.lensOf_3696, undefined, t215884, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_3903, undefined, t215883, uint32_t(3)); });
double up6_85372 = ({ double t215886 = ({ Value t215885 = get(self, NM(354), SITE(135669)); (num(t215885) * num(get(self, NM(354), SITE(135670)))); }); (t215886 * (3.0 - (2.0 * num(get(self, NM(354), SITE(135671)))))); }); double high4_85373 = Jmin(num(low9_85371), G.HIGH3_3907);
if (truthy(({ const Value t215889 = ({ const Value t215888 = C3_85368; !truthy(t215888) ? t215888 : ({ const Value t215887 = get(q2_85366, NM(445), SITE(135672)); truthy(t215887) ? t215887 : Value(less(get(self, NM(354), SITE(135673)), Value(0.0), 1)); }); }); !truthy(t215889) ? t215889 : Value(less(Value(high4_85373), low9_85371, 0)); }))) {
(void)({ const Value t215890 = listed({Value((high4_85373 * num(get(box10_85365, NM(155), SITE(135674))))), Value((num(low9_85371) * num(get(box10_85365, NM(155), SITE(135675)))))}); set(self, NM(142), t215890, SITE(135676)); t215890; });
}
return (truthy(C3_85368) ? add(low9_85371, Value(((high4_85373 - num(low9_85371)) * up6_85372))) : low9_85371);
}
// function 131462
Value w14687(const Call& c) { (void)c;   const Value FIN_85605 = c.fn->held_()[0];  Value s2_85617 = c[0]; 
return Value(({ Value t216799 = element(s2_85617, 1.0); less(t216799, add(FIN_85605, Value(0.1)), 2); }));
}
// function 131473
Value w14688(const Call& c) { (void)c;   const Value air_85608 = c.fn->held_()[0]; const Value x_85601 = c.fn->held_()[1]; const Value FIN_85605 = c.fn->held_()[2]; const Value end_85604 = c.fn->held_()[3]; const double P14_85609 = num(c.fn->held_()[4]); const double W6_85610 = num(c.fn->held_()[5]);  Value y_85621 = c[0]; Value l_85622 = c[1]; 
(void)({ const Value t216800 = (truthy(air_85608) ? TX(13310) : TX(317)); set(x_85601, NM(49), t216800, SITE(136677)); t216800; });
(void)({ const Value t216801 = x_85601; ({ const Value t216802[] = {Value(f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)), y_85621, Value(({ double t216803 = f14686(FIN_85605, P14_85609, FIN_85605, end_85604, W6_85610); (t216803 - f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)); })), Value(1.0)}; invoke(t216801, NM(235), SITE(136678), t216802, uint32_t(4)); }); });
{ double p_85623 = f14686(FIN_85605, P14_85609, FIN_85605, end_85604, W6_85610);
for (; ({ double t216805 = p_85623; (t216805 < f14686(end_85604, P14_85609, FIN_85605, end_85604, W6_85610)); }); (void)(p_85623 = (p_85623 + 7.0))) {
(void)({ const Value t216806 = x_85601; ({ const Value t216807[] = {Value(p_85623), y_85621, Value(3.0), Value(1.0)}; invoke(t216806, NM(235), SITE(136679), t216807, uint32_t(4)); }); });
} }
return undefined;
}
// function 131719
Value w14737(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_85700 = c.fn->held_()[0];  Value e_85701 = c[0]; 
Value b_85702 = ({ const Value t217008 = get(e_85701, NM(3299), SITE(136856)); ({ const Value t217009[] = {TX(13329)}; invoke(t217008, NM(3300), SITE(136857), t217009, uint32_t(1)); }); });
if (truthy(({ Value t217011; t217011 = get(({ const Value t217012 = b_85702; if (t217012.none()) goto L217010; get(t217012, NM(2224), SITE(136858)); }), NM(21), SITE(136859)); L217010: t217011; }))) {
{
(void)({ const Value t217013 = get(app_85700, NM(1479), SITE(136860)); ({ const Value t217014[] = {TX(13330), get(get(b_85702, NM(2224), SITE(136861)), NM(21), SITE(136862))}; invoke(t217013, NM(150), SITE(136863), t217014, uint32_t(2)); }); });
(void)({ const Value t217015 = self; ({ const Value t217016[] = {get(self, NM(78), SITE(136864))}; invoke(t217015, NM(425), SITE(136865), t217016, uint32_t(1)); }); });
}
} else {
if (truthy(b_85702)) {
{
(void)({ const Value t217017 = app_85700; ({ const Value t217018[] = {Value(num(get(get(b_85702, NM(2224), SITE(136866)), NM(78), SITE(136867))))}; invoke(t217017, NM(887), SITE(136868), t217018, uint32_t(1)); }); });
(void)({ const Value t217019 = self; ({ const Value t217020[] = {Value(num(get(get(b_85702, NM(2224), SITE(136869)), NM(78), SITE(136870))))}; invoke(t217019, NM(425), SITE(136871), t217020, uint32_t(1)); }); });
}
}
}
return undefined;
}
// tidy 131785
Value f14745(Value side7_85722) { 
for (Keys t217088(side7_85722); t217088.next();) { Value d_85739 = t217088.now();
{
(void)({ const Value t217089 = element(side7_85722, d_85739); invoke(t217089, NM(2240), SITE(136958), nullptr, uint32_t(0)); });
(void)eraseAt(side7_85722, d_85739);
}
}
return undefined;
}
// function 132024
Value w14781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85827 = c.fn->held_()[0]; const Value s2_85825 = c.fn->held_()[1];  Value r_85838 = c[0]; Value g_85839 = c[1]; 
return ({ const Value t217475[] = {add(TX(1340), g_85839), glue({({ const Value t217476 = G.U_107; ({ const Value t217477[] = {Value(((((num(get(s2_85825, NM(1749), SITE(137383))) * M_PI) / 30.0) / num(r_85838)) * 3.6))}; invoke(t217476, NM(141), SITE(137384), t217477, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(137385))})}; call(o_85827, undefined, t217475, uint32_t(2)); });
}
// pulledUp 132658
Value w14826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_85945 = c[0]; 
Value n3_85946 = get(self, NM(907), SITE(137935));
if (truthy(get(n3_85946, NM(823), SITE(137936)))) {
return undefined;
}
if ((less(left_85945, Value(8.0), 0) && !truthy(get(n3_85946, NM(3365), SITE(137937))))) {
{
(void)({ const bool t218057 = true; set(n3_85946, NM(3365), Value(t218057), SITE(137938)); t218057; });
if (less(left_85945, Value(3.0), 0)) {
(void)({ const Value t218058 = self; ({ const Value t218059[] = {Value(2.0), TX(13473), made(SHAPE(2062), {Value(0.7)})}; invoke(t218058, NM(2577), SITE(137939), t218059, uint32_t(3)); }); });
} else {
(void)({ const Value t218060 = self; ({ const Value t218061[] = {Value(0.8), Value(2.0), listed({TX(13473), TX(712), TX(13460)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t218060, NM(3346), SITE(137940), t218061, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t218063 = ({ const Value t218062 = get(n3_85946, NM(921), SITE(137941)); truthy(t218062) ? t218062 : get(n3_85946, NM(1820), SITE(137942)); }); !truthy(t218063) ? t218063 : Value(!truthy(get(n3_85946, NM(1211), SITE(137943)))); }))) {
return ({ const Value t218064 = self; invoke(t218064, NM(3356), SITE(137944), nullptr, uint32_t(0)); });
}
(void)({ const Value t218065 = self; ({ const Value t218066[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2067), {Value(0.15), Value(0.6)})}; invoke(t218065, NM(3346), SITE(137945), t218066, uint32_t(4)); }); });
return undefined;
}
// mild 133241
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value e_86208 = c[0]; 
return ({ const Value t219053[] = {get(e_86208, NM(70), SITE(138907)), Value(11.0), Value(17.0)}; call(G.up3_3973, undefined, t219053, uint32_t(3)); });
}
// function 133438
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value e_86391 = c[0]; 
return Value(({ double t220387 = ({ double t220385 = ({ Value t220383 = ({ const Value t220380 = e_86391; ({ const Value t220381[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t220380, NM(368), SITE(139541), t220381, uint32_t(3)); }); }); (num(t220383) * num(({ Value t220382 = get(e_86391, NM(292), SITE(139542)); add(t220382, Value((0.5 * num(get(e_86391, NM(3415), SITE(139543)))))); }))); }); (t220385 * num(({ const Value t220384[] = {get(e_86391, NM(70), SITE(139544)), Value(14.0), Value(18.0)}; call(G.up3_3973, undefined, t220384, uint32_t(3)); }))); }); (t220387 * num(({ const Value t220386[] = {e_86391, TX(6068), TX(6067), TX(6071)}; call(G.at9_3975, undefined, t220386, uint32_t(4)); }))); }));
}
// function 133605
Value w15191(const Call& c) { (void)c;     Value e_86506 = c[0]; 
return Value((({ Value t220991 = ({ Value t220987 = ({ Value t220986 = get(e_86506, NM(292), SITE(139844)); add(t220986, Value((0.9 * num(get(e_86506, NM(3415), SITE(139845)))))); }); add(t220987, Value((0.5 * num(get(e_86506, NM(3414), SITE(139846)))))); }); (num(t220991) * num(({ const Value t220990 = ({ const Value t220988 = e_86506; ({ const Value t220989[] = {TX(77), TX(1573), TX(7219), TX(185)}; invoke(t220988, NM(6), SITE(139847), t220989, uint32_t(4)); }); }); truthy(t220990) ? t220990 : Value(0.2); }))); }) * 1.2));
}
// function 134264
Value w15344(const Call& c) { (void)c;     Value q2_86878 = c[0]; 
return Value(less(element(q2_86878, 2.0), Value(0.03), 1));
}
// function 134403
Value w15362(const Call& c) { (void)c;   const Value log_86915 = c.fn->held_()[0];  Value e_86927 = c[0]; 
return ({ const Value t222806[] = {({ Obj* t222807 = object(2); t222807->put(NM(3463), Value(true)); copyInto(t222807, e_86927); Value{t222807}; })}; call(log_86915, undefined, t222806, uint32_t(1)); });
}
// function 134432
Value w15365(const Call& c) { (void)c;     Value r_86937 = c[0]; 
return ({ const Value t222856 = r_86937; invoke(t222856, NM(1221), SITE(141407), nullptr, uint32_t(0)); });
}
// make6 135330
Value f15456(double sec6_87343, Value f3_87344, Value c2_87322) { 
double n3_87345 = double(i32((num(get(c2_87322, NM(3497), SITE(142795))) * sec6_87343)) | i32(0.0)); double h4_87346 = double(i32((num(get(c2_87322, NM(3497), SITE(142796))) * 0.4)) | i32(0.0)); Value b_87347 = ({ const Value t224317 = c2_87322; ({ const Value t224318[] = {Value(2.0), Value(n3_87345), get(c2_87322, NM(3497), SITE(142797))}; invoke(t224317, NM(3498), SITE(142798), t224318, uint32_t(3)); }); });
{ double ch2_87349 = 0.0;
for (; (ch2_87349 < 2.0); (ch2_87349 = (ch2_87349 + 1.0))) {
{
Value x_87350 = ({ const Value t224320 = b_87347; ({ const Value t224321[] = {Value(ch2_87349)}; invoke(t224320, NM(3499), SITE(142799), t224321, uint32_t(1)); }); });
(void)({ const Value t224322[] = {x_87350, Value(n3_87345)}; call(f3_87344, undefined, t224322, uint32_t(2)); });
{ double i_87351 = 0.0;
for (; (i_87351 < h4_87346); (i_87351 = (i_87351 + 1.0))) {
{
double w_87352 = (i_87351 / h4_87346);
(void)({ double t224326 = i_87351; ({ const double t224325 = ({ double t224324 = (num(element(x_87350, i_87351)) * std::sqrt(w_87352)); (t224324 + (num(element(x_87350, ((n3_87345 - h4_87346) + i_87351))) * std::sqrt((1.0 - w_87352)))); }); put(x_87350, Value(t224326), Value(t224325)); t224325; }); });
}
} }
}
} }
Value s2_87348 = ({ const Value t224327 = c2_87322; invoke(t224327, NM(3399), SITE(142800), nullptr, uint32_t(0)); });
(void)({ const Value t224328 = b_87347; set(s2_87348, NM(1626), t224328, SITE(142801)); t224328; });
(void)({ const bool t224329 = true; set(s2_87348, NM(905), Value(t224329), SITE(142802)); t224329; });
(void)({ const double t224330 = (sec6_87343 - 0.4); set(s2_87348, NM(3409), Value(t224330), SITE(142803)); t224330; });
(void)({ const Value t224331 = s2_87348; invoke(t224331, NM(900), SITE(142804), nullptr, uint32_t(0)); });
return s2_87348;
}
// load 135532
static Sleeper g15473(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1854), SITE(143025)))) {
co_return undefined;
}
(void)({ const bool t224541 = true; set(self, NM(1854), Value(t224541), SITE(143026)); t224541; });
{ bool t224544 = false; Value t224543; try {
const Value t224548 = (co_await Wait{({ const Value t224547 = (co_await Wait{({ const Value t224545[] = {({ const Value t224546[] = {TX(13590), TX(12602)}; construct(global(NM(3009), SITE(143028)), t224546, uint32_t(2)); })}; call(global(NM(1213), SITE(143027)), undefined, t224545, uint32_t(1)); })}); invoke(t224547, NM(1221), SITE(143029), nullptr, uint32_t(0)); })}); needObject(t224548); Value m3_87413 = get(t224548, NM(2190), SITE(143030)); Value t224549 = get(t224548, NM(2191), SITE(143031)); if (t224549.undef()) t224549 = Value(object()); Value r_87414 = t224549; Value songs_87415 = ({ const Value t224552 = ({ const Value t224550 = global(NM(2), SITE(143032)); ({ const Value t224551[] = {G.SONGS_4022}; invoke(t224550, NM(3), SITE(143033), t224551, uint32_t(1)); }); }); ({ const Value t224553[] = {Value(function(w15474, "", 1, {m3_87413}, 2))}; invoke(t224552, NM(447), SITE(143034), t224553, uint32_t(1)); }); });
Box* at11_87416 = box(Value(0.0));
(void)({ const Value t224560 = ({ const Value t224558 = f4223(songs_87415, ({ const Value t224556 = ({ const Value t224554 = global(NM(2), SITE(143035)); ({ const Value t224555[] = {G.LINES4_4023}; invoke(t224554, NM(415), SITE(143036), t224555, uint32_t(1)); }); }); ({ const Value t224557[] = {Value(function(w15477, "", 1, {r_87414}, 2))}; invoke(t224556, NM(4), SITE(143037), t224557, uint32_t(1)); }); }), undefined); ({ const Value t224559[] = {Value(function(w15478, "", 1, {Value(reinterpret_cast<uint64_t>(at11_87416), 0), r_87414, m3_87413}, 2))}; invoke(t224558, NM(41), SITE(143038), t224559, uint32_t(1)); }); }); set(self, NM(83), t224560, SITE(143039)); t224560; });
(void)({ const Value t224561 = at11_87416->v; set(self, NM(232), t224561, SITE(143040)); t224561; });
}
 catch (Thrown& t224542) { t224544 = true; t224543 = t224542.v; } if (t224544) { 
(void)({ const bool t224562 = false; set(self, NM(1854), Value(t224562), SITE(143041)); t224562; });
(void)({ const Value t224564 = add(({ const Value t224563 = self; invoke(t224563, NM(2457), SITE(143042), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1520), t224564, SITE(143043)); t224564; });
} }
co_return undefined;
}
Value w15473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135538
Value w15478(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_87416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_87414 = c.fn->held_()[1]; const Value m3_87413 = c.fn->held_()[2];  const Value t224572 = c[0]; needObject(t224572); Value k_87422 = get(t224572, NM(107), SITE(143049)); Value style_87423 = get(t224572, NM(46), SITE(143050)); Value line8_87424 = get(t224572, NM(195), SITE(143051)); 
Value q2_87425 = made(SHAPE(2147), {at11_87416->v, k_87422, (truthy(line8_87424) ? get(element(r_87414, k_87422), NM(81), SITE(143052)) : get(element(m3_87413, k_87422), NM(81), SITE(143053))), (truthy(line8_87424) ? element(G.LINES4_4023, k_87422) : element(element(G.SONGS_4022, style_87423), k_87422)), add(add((truthy(line8_87424) ? TX(13608) : TX(13603)), k_87422), TX(13481)), ({ const Value t224573 = style_87423; !t224573.none() ? t224573 : TX(494); })});
(void)(at11_87416->v = ({ Value t224576 = at11_87416->v; add(t224576, ({ Value t224575 = ({ double t224574 = G.GAP3_4024; add(Value(t224574), get(q2_87425, NM(81), SITE(143054))); }); add(t224575, Value((truthy(line8_87424) ? G.LATE4_4027 : 0.0))); })); }));
return q2_87425;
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
// function 138220
Value w15726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88609 = c[0]; Value v2_88610 = c[1]; 
return ({ const Value t228155 = get(self, NM(3283), SITE(146461)); ({ const Value t228156[] = {TX(2552), made(SHAPE(946), {k_88609, v2_88610})}; invoke(t228155, NM(2174), SITE(146462), t228156, uint32_t(2)); }); });
}
// function 139065
Value w15823(const Call& c) { (void)c;     Value n3_88929 = c[0]; Value x_88930 = c[1]; 
return add(n3_88929, get(x_88930, NM(1849), SITE(147586)));
}
// function 140232
Value w15946(const Call& c) { (void)c;     Value x_89162 = c[0]; 
return Value(!equal(x_89162, TX(40)));
}
// function 141065
Value w16108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89454 = c[0]; 
return ({ const Value t230657 = ({ const Value t230656[] = {s2_89431, c3_89454}; call(G.fit_4281, undefined, t230656, uint32_t(2)); }); !truthy(t230657) ? t230657 : Value(!truthy(get(c3_89454, NM(1809), SITE(148678)))); });
}
// ran 142294
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value e_89613 = c[0]; 
Value l_89614 = ({ const Value t230992 = get(e_89613, NM(1802), SITE(149027)); ({ const Value t230993[] = {Value((-1.0))}; invoke(t230992, NM(6), SITE(149028), t230993, uint32_t(1)); }); });
return (truthy(l_89614) ? ({ Arr* t230994 = array(3); t230994->push(listed({TX(14104), (truthy(({ const Value t230996 = get(l_89614, NM(1438), SITE(149030)); truthy(t230996) ? t230996 : Value(!looseEqual(get(l_89614, NM(1919), SITE(149031)), null)); })) ? ({ const Value t230995[] = {get(l_89614, NM(1438), SITE(149029)), Value(3.0)}; call(G.sec4_4134, undefined, t230995, uint32_t(2)); }) : TX(3155))})); t230994->push(listed({TX(14105), (looseEqual(get(l_89614, NM(1919), SITE(149033)), null) ? TX(3155) : ({ const Value t230997[] = {get(l_89614, NM(1919), SITE(149032)), Value(3.0)}; call(G.sec4_4134, undefined, t230997, uint32_t(2)); }))})); spread(t230994, (truthy(get(l_89614, NM(1921), SITE(149035))) ? listed({listed({TX(14106), ({ const Value t230998[] = {get(l_89614, NM(1921), SITE(149034))}; call(G.sec4_4134, undefined, t230998, uint32_t(1)); })})}) : Value(array()))); Value{t230994}; }) : Value(array()));
}
// drawing 143466
Value w16437(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4393;
}
// lifting 143935
Value w16489(const Call& c) { (void)c;     Value p_90312 = c[0]; Value G14_90313 = c[1]; Value up6_90314 = c[2]; Value near11_90315 = c[3]; 
return f4676(p_90312, G14_90313, up6_90314, near11_90315);
}
// act 144048
Value w16522(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6052;
}
// star2 144337
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value p_90433 = c[0]; Value t233621 = c[1]; if (t233621.undef()) t233621 = Value(0.0); Value a2_90434 = t233621; 
double R3_90435 = 0.55;
(void)({ const Value t233622 = p_90433; ({ const Value t233623[] = {Value(0.0), Value(0.0), Value(0.3), TX(205)}; invoke(t233622, NM(80), SITE(151829), t233623, uint32_t(4)); }); });
{ double n3_90436 = 0.0;
for (; (n3_90436 < 9.0); (n3_90436 = (n3_90436 + 1.0))) {
(void)({ const Value t233625 = p_90433; ({ const Value t233626[] = {Value(0.0), Value(0.0), Value(function(w16569, "", 1, {Value(R3_90435)}, 2)), add(Value((({ double t233627 = n3_90436; (t233627 * num(G.TAU68_4421)); }) / 9.0)), a2_90434)}; invoke(t233625, NM(404), SITE(151830), t233626, uint32_t(4)); }); });
} }
(void)({ const Value t233628 = p_90433; ({ const Value t233629[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t233630 = p_90433; ({ const Value t233631[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(13010)}), listed({Value(0.5), TX(5704)}), listed({Value(1.0), TX(2410)})}; invoke(t233630, NM(192), SITE(151831), t233631, uint32_t(7)); }); })}; invoke(t233628, NM(80), SITE(151832), t233629, uint32_t(4)); }); });
{ double n3_90440 = 0.0;
for (; (n3_90440 < 9.0); (n3_90440 = (n3_90440 + 1.0))) {
(void)({ const Value t233633 = p_90433; ({ const Value t233634[] = {Value((std::cos((({ double t233635 = n3_90440; (t233635 * num(G.TAU68_4421)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t233636 = n3_90440; (t233636 * num(G.TAU68_4421)); }) / 9.0)) * 0.16)), Value(0.011), TX(13015), Value(0.0)}; invoke(t233633, NM(80), SITE(151833), t233634, uint32_t(5)); }); });
} }
(void)({ const Value t233637 = p_90433; ({ const Value t233638[] = {Value(0.0), Value(0.0), Value(0.09), TX(2394)}; invoke(t233637, NM(80), SITE(151834), t233638, uint32_t(4)); }); });
(void)({ const Value t233639 = p_90433; ({ const Value t233640[] = {Value(0.0), Value(0.0), Value(0.035), TX(13006)}; invoke(t233639, NM(80), SITE(151835), t233640, uint32_t(4)); }); });
return undefined;
}
// function 144740
Value w16598(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90531 = c.fn->held_()[0]; const Value u_90532 = c.fn->held_()[1];  Value q2_90533 = c[0]; Value i_90534 = c[1]; 
return Value(double(i32(num(({ const Value t233911[] = {q2_90533, element(b_90531, i_90534), u_90532}; call(G.mix21_4423, undefined, t233911, uint32_t(3)); }))) | i32(0.0)));
}
// at 145159
Value w16675(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_90743 = c.fn->held_()[0]; const Value w_90742 = c.fn->held_()[1]; const Value P14_90740 = c.fn->held_()[2];  Value t_90744 = c[0]; 
double u_90745 = ({ Value t234386 = ({ const Value t234384[] = {t_90744, add(t0_90743, Value(0.2)), add(t0_90743, Value(0.9))}; call(G.S17_4427, undefined, t234384, uint32_t(3)); }); (num(t234386) * (1.0 - num(({ const Value t234385[] = {t_90744, add(t0_90743, Value(2.4)), add(t0_90743, Value(3.0))}; call(G.S17_4427, undefined, t234385, uint32_t(3)); })))); });
return made(SHAPE(2344), {({ const Value t234387 = w_90742; ({ const Value t234388[] = {t_90744}; invoke(t234387, NM(6), SITE(152379), t234388, uint32_t(1)); }); }), ((u_90745 > 0.02) ? listed({Value(function(w16676, "", 1, {P14_90740, Value(u_90745)}, 2))}) : Value(array()))});
}
// function 145190
Value w16684(const Call& c) { (void)c;     Value q2_90766 = c[0]; Value n3_90767 = c[1]; 
return listed({q2_90766, TX(14718), Value((truthy(double(i32(num(n3_90767)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 146396
Value w16834(const Call& c) { (void)c;   const Value q2_91035 = c.fn->held_()[0]; const Value c2_91034 = c.fn->held_()[1]; const Value d_91019 = c.fn->held_()[2];  Value p3_91036 = c[0]; 
return ({ const Value t235298 = p3_91036; ({ const Value t235299[] = {q2_91035, f16830(c2_91034, d_91019), Value(0.0)}; invoke(t235298, NM(755), SITE(153025), t235299, uint32_t(3)); }); });
}
// function 146685
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91170 = c[0]; 
const Value t235630 = c2_91170; needObject(t235630); Value P14_91171 = get(t235630, NM(601), SITE(153314)); Value w_91172 = ({ const Value t235631[] = {TX(2701), get(P14_91171, NM(420), SITE(153315)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235631, uint32_t(3)); }); double x_91173 = (num(get(P14_91171, NM(1554), SITE(153316))) - 0.62);
(void)({ const Value t235636 = ({ const Value t235634 = ({ const Value t235632 = w_91172; ({ const Value t235633[] = {TX(48), Value(3.0)}; invoke(t235632, NM(890), SITE(153317), t235633, uint32_t(2)); }); }); ({ const Value t235635[] = {Value(x_91173), Value(1.3)}; invoke(t235634, NM(886), SITE(153318), t235635, uint32_t(2)); }); }); ({ const Value t235637[] = {Value(1.0)}; invoke(t235636, NM(613), SITE(153319), t235637, uint32_t(1)); }); });
Value t0_91174 = get(w_91172, NM(93), SITE(153320));
(void)({ const Value t235646 = ({ const Value t235644 = ({ const Value t235642 = ({ const Value t235640 = ({ const Value t235638 = w_91172; ({ const Value t235639[] = {TX(1128), Value(2.4)}; invoke(t235638, NM(890), SITE(153321), t235639, uint32_t(2)); }); }); ({ const Value t235641[] = {TX(743), Value(1.8)}; invoke(t235640, NM(890), SITE(153322), t235641, uint32_t(2)); }); }); ({ const Value t235643[] = {TX(452), Value(1.2)}; invoke(t235642, NM(890), SITE(153323), t235643, uint32_t(2)); }); }); ({ const Value t235645[] = {get(P14_91171, NM(420), SITE(153324)), Value(1.1)}; invoke(t235644, NM(886), SITE(153325), t235645, uint32_t(2)); }); }); invoke(t235646, NM(82), SITE(153326), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91172, NM(93), SITE(153327)), Value(array()), listed({listed({Value(0.0), TX(3896), Value(0.0), Value(0.85), add(t0_91174, Value(0.4))}), listed({add(t0_91174, Value(0.4)), TX(965), Value((-3.0)), Value(0.85)})}), Value(function(w16891, "at", 1, {w_91172, t0_91174}, 2))});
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
// function 147212
Value w16987(const Call& c) { (void)c;     Value p3_91422 = c[0]; 
(void)({ const Value t236411 = p3_91422; ({ const Value t236412[] = {TX(14977), TX(3950)}; invoke(t236411, NM(755), SITE(153800), t236412, uint32_t(2)); }); });
(void)({ const Value t236413 = p3_91422; ({ const Value t236414[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(14978), Value(0.0)}; invoke(t236413, NM(586), SITE(153801), t236414, uint32_t(6)); }); });
(void)({ const Value t236415 = p3_91422; ({ const Value t236416[] = {TX(14979), TX(3950)}; invoke(t236415, NM(755), SITE(153802), t236416, uint32_t(2)); }); });
(void)({ const Value t236417 = p3_91422; ({ const Value t236418[] = {Value(0.5), Value(0.53), Value(0.012), TX(2477), Value(0.0)}; invoke(t236417, NM(80), SITE(153803), t236418, uint32_t(5)); }); });
return undefined;
}
// function 149182
Value w17214(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149736
Value w17290(const Call& c) { (void)c;   const Value b_92214 = c.fn->held_()[0]; const double m3_92217 = num(c.fn->held_()[1]); Box* e_92218 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_92219 = c[0]; Value i_92220 = c[1]; 
(void)({ const Value t238263 = ({ const Value t238261 = b_92214; ({ const Value t238262[] = {i_92220}; invoke(t238261, NM(3499), SITE(155210), t238262, uint32_t(1)); }); }); ({ const Value t238264[] = {q2_92219}; invoke(t238263, NM(150), SITE(155211), t238264, uint32_t(1)); }); });
{ double n3_92221 = m3_92217;
for (; ({ double t238266 = n3_92221; less(Value(t238266), lengthOf(q2_92219, SITE(155212)), 2); }); (n3_92221 = (n3_92221 + 1.0))) {
{
Value s2_92222 = Value(0.0);
{ double k_92223 = (n3_92221 - m3_92217);
for (; ({ double t238268 = k_92223; (t238268 < n3_92221); }); (k_92223 = (k_92223 + 1.0))) {
(void)(s2_92222 = ({ Value t238269 = s2_92222; add(t238269, element(q2_92219, k_92223)); }));
} }
(void)(e_92218->v = ({ Value t238271 = e_92218->v; add(t238271, Value((({ Value t238270 = s2_92222; (num(t238270) * num(s2_92222)); }) / m3_92217))); }));
}
} }
return undefined;
}
// function 150638
Value w17436(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_92638 = c.fn->held_()[0];  Value r_92639 = c[0]; 
return glue({TX(15120), r_92639, TX(13395), Value(equal(r_92639, now3_92638)), TX(13413), (truthy(({ const Value t239889 = get(self, NM(945), SITE(156857)); !truthy(t239889) ? t239889 : Value(!equal(r_92639, get(self, NM(945), SITE(156858)))); })) ? TX(13414) : TX(26)), TX(15121), element(G.ROOM12_4693, r_92639), TX(4409), element(G.SHORT2_4694, r_92639), TX(4396)});
}
// card 150831
Value w17465(const Call& c) { (void)c;     Value p_92724 = c[0]; Value x_92725 = c[1]; Value y_92726 = c[2]; Value w_92727 = c[3]; Value l_92728 = c[4]; Value t240120 = c[5]; if (t240120.undef()) t240120 = Value(0.0); Value tilt2_92729 = t240120; 
return ({ const Value t240121 = p_92724; ({ const Value t240122[] = {x_92725, y_92726, Value(function(w17466, "", 1, {w_92727, l_92728}, 2)), tilt2_92729}; invoke(t240121, NM(404), SITE(157093), t240122, uint32_t(4)); }); });
}
// function 150864
Value w17476(const Call& c) { (void)c;     Value p2_92752 = c[0]; 
(void)({ const Value t240163 = p2_92752; ({ const Value t240164[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(3851)}; invoke(t240163, NM(571), SITE(157117), t240164, uint32_t(2)); }); });
(void)({ const Value t240165 = p2_92752; ({ const Value t240166[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4296), Value(0.02)}; invoke(t240165, NM(156), SITE(157118), t240166, uint32_t(3)); }); });
(void)({ const Value t240167 = p2_92752; ({ const Value t240168[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4296), Value(0.02)}; invoke(t240167, NM(146), SITE(157119), t240168, uint32_t(7)); }); });
return undefined;
}
// props 150887
Value w17481(const Call& c) { (void)c;     Value q2_92764 = c[0]; Value c2_92765 = c[1]; Value t_92766 = c[2]; Value kick_92767 = c[3]; 
return made(SHAPE(2446), {({ Arr* t240190 = array(2); t240190->push(Value(function(w17482, "", 1, {q2_92764, c2_92765, t_92766}, 2))); spread(t240190, (truthy(get(q2_92764, NM(1690), SITE(157130))) ? listed({Value(function(w17483, "", 1, {c2_92765, t_92766, kick_92767}, 2))}) : Value(array()))); Value{t240190}; }), (truthy(get(q2_92764, NM(3735), SITE(157132))) ? listed({Value(function(w17486, "", 1, {c2_92765}, 2))}) : (truthy(get(q2_92764, NM(2139), SITE(157131))) ? listed({Value(function(w17487, "", 1, {c2_92765, t_92766, kick_92767}, 2))}) : Value(array()))), (truthy(get(q2_92764, NM(3736), SITE(157142))) ? listed({made(SHAPE(921), {TX(4141), (truthy(get(get(get(c2_92765, NM(601), SITE(157139)), NM(6), SITE(157140)), NM(2098), SITE(157141))) ? add(get(get(get(get(c2_92765, NM(601), SITE(157133)), NM(6), SITE(157134)), NM(2098), SITE(157135)), NM(0), SITE(157136)), Value(0.42)) : get(get(c2_92765, NM(601), SITE(157137)), NM(97), SITE(157138))), Value(1.0), ((Jmod(num(t_92766), 6.0) < 4.4) ? TX(922) : TX(452)), Value(Jmod(num(t_92766), 6.0)), Value(1.0)})}) : Value(array()))});
}
// car 151394
Value w17558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92942 = c[0]; 
return ({ const Value t240605 = ({ const Value t240599 = get(get(self, NM(3283), SITE(157447)), NM(1363), SITE(157448)); ({ const Value t240600[] = {Value(function(w17559, "", 1, {q2_92942}, 2))}; invoke(t240599, NM(326), SITE(157449), t240600, uint32_t(1)); }); }); truthy(t240605) ? t240605 : ({ Value t240602; t240602 = ({ const Value t240603 = get(get(self, NM(3283), SITE(157450)), NM(3733), SITE(157451)); if (t240603.none()) goto L240601; ({ const Value t240604[] = {Value(function(w17560, "", 1, {q2_92942}, 2))}; invoke(t240603, NM(326), SITE(157452), t240604, uint32_t(1)); }); }); L240601: t240602; }); });
}
// over 151587
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value p_93063 = c[0]; Value c2_93064 = c[1]; 
(void)({ const Value t240857 = p_93063; ({ const Value t240858[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15234), Value(0.0)}; invoke(t240857, NM(97), SITE(157609), t240858, uint32_t(6)); }); });
(void)({ const Value t240859 = p_93063; ({ const Value t240860[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15235), Value(0.04)}; invoke(t240859, NM(156), SITE(157610), t240860, uint32_t(3)); }); });
if (truthy(get(c2_93064, NM(423), SITE(157611)))) {
{
(void)({ const Value t240861 = p_93063; ({ const Value t240862[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15236), Value(0.0)}; invoke(t240861, NM(97), SITE(157612), t240862, uint32_t(6)); }); });
(void)({ const Value t240863 = p_93063; ({ const Value t240864[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15235), Value(0.04)}; invoke(t240863, NM(156), SITE(157613), t240864, uint32_t(3)); }); });
}
}
(void)({ const Value t240865 = p_93063; ({ const Value t240866[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15237), Value(0.0)}; invoke(t240865, NM(586), SITE(157614), t240866, uint32_t(6)); }); });
(void)({ const Value t240867 = p_93063; ({ const Value t240868[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_4767, Value(0.42)}; invoke(t240867, NM(280), SITE(157615), t240868, uint32_t(5)); }); });
(void)({ const Value t240869 = p_93063; ({ const Value t240870[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_4767, Value(0.13), Value(2.2)}; invoke(t240869, NM(280), SITE(157616), t240870, uint32_t(6)); }); });
return undefined;
}
// function 153134
Value w17787(const Call& c) { (void)c;     Value k_93967 = c[0]; 
return listed({k_93967, listed({TX(15511), TX(15512)})});
}
// constructor 153217
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93988 = c[0]; Value name_93989 = c[1]; Value heard_93990 = c[2]; 
(void)({ const Value t243227 = app_93988; set(self, NM(3283), t243227, SITE(159353)); t243227; });
(void)({ const Value t243228 = heard_93990; set(self, NM(1784), t243228, SITE(159354)); t243228; });
Value b_93991 = ({ const Value t243231 = ({ const Value t243229 = global(NM(30), SITE(159355)); ({ const Value t243230[] = {TX(13329)}; invoke(t243229, NM(591), SITE(159356), t243230, uint32_t(1)); }); }); set(self, NM(204), t243231, SITE(159357)); t243231; });
(void)({ const Value t243232 = TX(13329); set(b_93991, NM(67), t243232, SITE(159358)); t243232; });
(void)({ const Value t243233 = name_93989; set(b_93991, NM(2209), t243233, SITE(159359)); t243233; });
(void)({ const Value t243234 = TX(15514); set(b_93991, NM(2214), t243234, SITE(159360)); t243234; });
(void)({ const Value t243235 = get(b_93991, NM(3296), SITE(159361)); set(self, NM(99), t243235, SITE(159362)); t243235; });
(void)({ const Value t243238 = ({ const Value t243236 = get(self, NM(99), SITE(159363)); ({ const Value t243237[] = {TX(304)}; invoke(t243236, NM(592), SITE(159364), t243237, uint32_t(1)); }); }); set(self, NM(0), t243238, SITE(159365)); t243238; });
(void)({ const double t243239 = 0.0; set(self, NM(93), Value(t243239), SITE(159366)); t243239; });
(void)({ Value t243241; t243241 = ({ const Value t243243 = ({ const Value t243242 = get(global(NM(1080), SITE(159367)), NM(30), SITE(159368)); if (t243242.none()) goto L243240; get(t243242, NM(3731), SITE(159369)); }); if (t243243.none()) goto L243240; const Value t243244 = get(t243243, NM(2215), SITE(159370)); if (t243244.none()) goto L243240; ({ const Value t243245[] = {TX(15117), Value(function(w17799, "", 0, {self}, 2))}; call(t243244, t243243, t243245, uint32_t(2)); }); }); L243240: t243241; });
return self;
}
// page3 154125
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value p_94526 = c[0]; Value W6_94527 = c[1]; Value h4_94528 = c[2]; Value no_94529 = c[3]; Value f3_94530 = c[4]; 
(void)({ const Value t244576 = p_94526; ({ const Value t244577[] = {Value(0.0), Value(0.0), W6_94527, h4_94528, TX(15659), G.INK21_4886, Value(0.003), Value(0.0025)}; invoke(t244576, NM(97), SITE(160237), t244577, uint32_t(8)); }); });
(void)({ const Value t244578 = p_94526; ({ const Value t244579[] = {Value(0.012), Value((num(h4_94528) - 0.02)), Value((num(W6_94527) - 0.024)), Value(0.0016), TX(15660), Value(0.0)}; invoke(t244578, NM(97), SITE(160238), t244579, uint32_t(6)); }); });
(void)({ const Value t244580 = p_94526; ({ const Value t244581[] = {Value(toStr(no_94529)), Value((num(W6_94527) / 2.0)), Value((num(h4_94528) - 0.0165)), Value(0.011), TX(15661), TX(34), Value(600.0)}; invoke(t244580, NM(93), SITE(160239), t244581, uint32_t(7)); }); });
(void)({ const Value t244582[] = {p_94526}; call(f3_94530, undefined, t244582, uint32_t(1)); });
return undefined;
}
// function 154201
Value w17930(const Call& c) { Globals& G = *now_; (void)c;   const double C3_94562 = num(c.fn->held_()[0]); const Value q2_94558 = c.fn->held_()[1];  Value p2_94577 = c[0]; 
(void)({ const Value t244729 = p2_94577; ({ const Value t244730[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(2404)}; invoke(t244729, NM(97), SITE(160307), t244730, uint32_t(5)); }); });
{ double a2_94578 = (-2.2);
for (; (a2_94578 < 2.2); (void)(a2_94578 = (a2_94578 + 0.5))) {
(void)({ const Value t244732 = p2_94577; ({ const Value t244733[] = {Value(a2_94578), Value(0.19), Value(0.3), Value(0.04), ((a2_94578 > 1.6) ? TX(15688) : TX(473)), Value(0.0)}; invoke(t244732, NM(97), SITE(160308), t244733, uint32_t(6)); }); });
} }
(void)({ const Value t244734 = p2_94577; ({ const Value t244735[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(13003)}; invoke(t244734, NM(571), SITE(160309), t244735, uint32_t(2)); }); });
(void)({ const Value t244736 = p2_94577; ({ const Value t244737[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(2393)}; invoke(t244736, NM(97), SITE(160310), t244737, uint32_t(5)); }); });
if (truthy(C3_94562)) {
(void)({ const Value t244738[] = {p2_94577, get(q2_94558, NM(3004), SITE(160311)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_4900, undefined, t244738, uint32_t(6)); });
} else {
{
for (Walk t244739(listed({Value((-2.3)), Value(2.28)})); t244739.next();) { Value a2_94579 = t244739.now();
(void)({ const Value t244740 = p2_94577; ({ const Value t244741[] = {a2_94579, Value(0.28), Value(0.05), Value(0.5), TX(2404)}; invoke(t244740, NM(97), SITE(160312), t244741, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 154673
Value w18007(const Call& c) { (void)c;     Value p4_94767 = c[0]; 
return ({ const Value t245217 = p4_94767; ({ const Value t245218[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(13003), Value(0.0)}; invoke(t245217, NM(571), SITE(160516), t245218, uint32_t(3)); }); });
}
// over 155144
Value w18086(const Call& c) { (void)c;     Value p_94968 = c[0]; 
(void)({ const Value t245863 = p_94968; ({ const Value t245864[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(2477), Value(0.015)}; invoke(t245863, NM(156), SITE(160732), t245864, uint32_t(3)); }); });
(void)({ const Value t245865 = p_94968; ({ const Value t245866[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t245865, NM(280), SITE(160733), t245866, uint32_t(5)); }); });
(void)({ const Value t245867 = p_94968; ({ const Value t245868[] = {Value(3.3), Value(1.94), Value(0.055), TX(15841), Value(0.0)}; invoke(t245867, NM(80), SITE(160734), t245868, uint32_t(5)); }); });
return undefined;
}
// function 155766
Value w18192(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value w_95181 = c[0]; 
return ({ const Value t246727 = ({ const Value t246725 = element(element(get(({ Value t246724 = G.KITS_161; element(t246724, get(e_95166, NM(1065), SITE(161617))); }), NM(1784), SITE(161618)), w_95181), 0.0); ({ const Value t246726[] = {TX(2628)}; invoke(t246725, NM(45), SITE(161619), t246726, uint32_t(1)); }); }); ({ const Value t246728[] = {Value(function(w18193, "", 1, {e_95166}, 2))}; invoke(t246727, NM(268), SITE(161620), t246728, uint32_t(1)); }); });
}
// function 155766
Value w18194(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value q2_95183 = c[0]; 
return ({ const Value t246732 = ({ Value t246731 = get(e_95166, NM(1829), SITE(161623)); add(t246731, get(e_95166, NM(60), SITE(161624))); }); ({ const Value t246733[] = {get(element(G.RIVALS_4186, q2_95183), NM(86), SITE(161625))}; invoke(t246732, NM(241), SITE(161626), t246733, uint32_t(1)); }); });
}
// function 155808
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     const Value t246821 = listOf(c[0]); Value a2_95220 = element(t246821, 0.0); Value b_95221 = element(t246821, 1.0); 
return glue({TX(15968), ({ const Value t246822[] = {a2_95220}; call(G.h3_4931, undefined, t246822, uint32_t(1)); }), TX(13347), ({ const Value t246823[] = {b_95221}; call(G.h3_4931, undefined, t246823, uint32_t(1)); }), TX(15969)});
}
// steps 155898
Value w18258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95320 = c[0]; 
Value c2_95321 = ({ const Value t247171 = ({ Value t247168; t247168 = ({ const Value t247169 = get(self, NM(3283), SITE(162045)); const Value t247170 = get(t247169, NM(3744), SITE(162046)); if (t247170.none()) goto L247167; call(t247170, t247169, nullptr, uint32_t(0)); }); L247167: t247168; }); truthy(t247171) ? t247171 : Value(object()); }); Value keys3_95322 = get(c2_95321, NM(415), SITE(162047)); Value k_95323 = (truthy(keys3_95322) ? Value(function(w18259, "", 1, {keys3_95322}, 2)) : Value(function(w18260, "", 0, {}, 2))); bool pro2_95324 = equal(get(r_95320, NM(221), SITE(162048)), TX(3079)); bool shift_95325 = less(get(c2_95321, NM(204), SITE(162049)), Value(0.0), 1); Value l_95326 = listed({listed({TX(13475), glue({TX(16035), ({ const Value t247172[] = {TX(13475)}; call(k_95323, undefined, t247172, uint32_t(1)); }), TX(16036)})}), listed({TX(23), glue({TX(16037), ({ const Value t247173[] = {TX(4490)}; call(k_95323, undefined, t247173, uint32_t(1)); }), TX(16038), ({ const Value t247174[] = {TX(4426)}; call(k_95323, undefined, t247174, uint32_t(1)); }), TX(16039), (equal(get(c2_95321, NM(204), SITE(162050)), Value(2.0)) ? glue({TX(16040), ({ const Value t247175[] = {TX(771)}; call(k_95323, undefined, t247175, uint32_t(1)); }), TX(2621)}) : TX(26))})}), listed({TX(13463), glue({TX(16041), (pro2_95324 ? TX(16042) : TX(16043)), TX(16044)})}), listed({TX(2277), glue({(shift_95325 ? glue({TX(16045), ({ const Value t247176[] = {TX(771)}; call(k_95323, undefined, t247176, uint32_t(1)); }), TX(16046)}) : TX(26)), TX(16047)})})});
return glue({TX(16048), ({ const Value t247179 = ({ const Value t247177 = l_95326; ({ const Value t247178[] = {Value(function(w18261, "", 1, {keys3_95322, c2_95321, Value(shift_95325), self}, 2))}; invoke(t247177, NM(41), SITE(162051), t247178, uint32_t(1)); }); }); ({ const Value t247180[] = {TX(26)}; invoke(t247179, NM(42), SITE(162052), t247180, uint32_t(1)); }); }), TX(4392)});
}
// buzz 156336
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value ms_95456 = c[0]; 
if (truthy(get(get(G.S36_4966, NM(2222), SITE(162527)), NM(3059), SITE(162528)))) {
{
Box* at11_95457 = box(Value(0.0));
if (truthy(({ const Value t247606 = global(NM(126), SITE(162529)); ({ const Value t247607[] = {ms_95456}; invoke(t247606, NM(1505), SITE(162530), t247607, uint32_t(1)); }); }))) {
(void)({ const Value t247608 = ms_95456; ({ const Value t247609[] = {Value(function(w18338, "", 2, {Value(reinterpret_cast<uint64_t>(at11_95457), 0)}, 2))}; invoke(t247608, NM(12), SITE(162531), t247609, uint32_t(1)); }); });
} else {
if (less(ms_95456, Value(30.0), 3)) {
(void)({ const Value t247610 = G.rum_5151; ({ const Value t247611[] = {Value(Jmax(60.0, num(ms_95456))), Value((less(ms_95456, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_95456, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t247610, NM(823), SITE(162532), t247611, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t247615 = get(get(G.S36_4966, NM(2222), SITE(162533)), NM(3059), SITE(162534)); !truthy(t247615) ? t247615 : ({ Value t247613; t247613 = ({ const Value t247614 = get(global(NM(2283), SITE(162535)), NM(3775), SITE(162536)); if (t247614.none()) goto L247612; get(t247614, NM(3776), SITE(162537)); }); L247612: t247613; }); }))) {
{ try {
(void)({ Value t247618; t247618 = ({ const Value t247619 = global(NM(2283), SITE(162538)); const Value t247620 = get(t247619, NM(3777), SITE(162539)); if (t247620.none()) goto L247617; ({ const Value t247621[] = {ms_95456}; call(t247620, t247619, t247621, uint32_t(1)); }); }); L247617: t247618; });
}
 catch (Thrown& t247616) { (void)t247616; 
} }
}
return undefined;
}
// keyUp 156858
Value w18383(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5038)) {
{
(void)({ const Value t247994[] = {G.keyT_5038}; call(global(NM(1219), SITE(162843)), undefined, t247994, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if (equal(G.keyIs_5039, TX(2570))) {
if (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t247995[] = {Value(true)}; call(G.crank6_5051, undefined, t247995, uint32_t(1)); });
 } else { (void)({ const Value t247996[] = {Value(false)}; call(G.power_5044, undefined, t247996, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5039, TX(2984))) {
(void)({ const Value t247997[] = {TX(16211), TX(26), Value(1500.0)}; call(G.say3_6156, undefined, t247997, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t247998 = G.cranking_5050; !truthy(t247998) ? t247998 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t247999[] = {Value(false)}; call(G.crank6_5051, undefined, t247999, uint32_t(1)); });
if (((equal(G.keyIs_5039, TX(2570)) && ({ double t248002 = ({ Value t248001 = ({ const Value t248000 = global(NM(997), SITE(162844)); invoke(t248000, NM(907), SITE(162845), nullptr, uint32_t(0)); }); (num(t248001) - num(G.keyAt_5040)); }); (t248002 < G.TAP2_5037); })) && !less(get(get(G.host3_4947, NM(907), SITE(162846)), NM(2178), SITE(162847)), Value(0.0), 1))) {
(void)({ const Value t248003[] = {Value(false)}; call(G.power_5044, undefined, t248003, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5039 = TX(26));
return undefined;
}
// off2 156872
Value w18384(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_4947, NM(907), SITE(162848)), NM(2178), SITE(162849)), Value(0.0), 1) && !less(get(get(G.host3_4947, NM(907), SITE(162850)), NM(1780), SITE(162851)), Value(0.0), 2)));
}
// down4 156911
Value w18395(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248032 = true; set(G.S36_4966, NM(1647), Value(t248032), SITE(162879)); t248032; });
(void)({ const Value t248033 = G.host3_4947; ({ const Value t248034[] = {TX(4526), made(SHAPE(55), {Value((-1.0))})}; invoke(t248033, NM(2174), SITE(162880), t248034, uint32_t(2)); }); });
return undefined;
}
// function 157406
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value code_95676 = c[0]; 
Value m3_95677 = ({ Obj* t248886 = object(1); copyInto(t248886, get(G.pad_5152, NM(41), SITE(163701))); Value{t248886}; }); Value other2_95678 = ({ const Value t248889 = ({ const Value t248887 = global(NM(2), SITE(163702)); ({ const Value t248888[] = {m3_95677}; invoke(t248887, NM(415), SITE(163703), t248888, uint32_t(1)); }); }); ({ const Value t248890[] = {Value(function(w18540, "", 1, {m3_95677, code_95676}, 2))}; invoke(t248889, NM(326), SITE(163704), t248890, uint32_t(1)); }); });
if (truthy(other2_95678)) {
(void)({ const Value t248897 = ({ const Value t248896 = ({ Arr* t248891 = array(2); spread(t248891, ({ const Value t248893 = ({ const Value t248892[] = {element(m3_95677, other2_95678)}; call(G.codes_4108, undefined, t248892, uint32_t(1)); }); ({ const Value t248894[] = {Value(function(w18541, "", 1, {code_95676}, 2))}; invoke(t248893, NM(4), SITE(163705), t248894, uint32_t(1)); }); })); spread(t248891, ({ const Value t248895[] = {element(m3_95677, G.asking_5103)}; call(G.codes_4108, undefined, t248895, uint32_t(1)); })); Value{t248891}; }); invoke(t248896, NM(42), SITE(163706), nullptr, uint32_t(0)); }); put(m3_95677, other2_95678, t248897); t248897; });
}
(void)({ const Value t248898 = code_95676; put(m3_95677, G.asking_5103, t248898); t248898; });
(void)(G.asking_5103 = null);
(void)({ const Value t248899[] = {made(SHAPE(2562), {m3_95677})}; call(G.padPut_5115, undefined, t248899, uint32_t(1)); });
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// shift 157787
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value v_95710 = c[0]; 
(void)({ const Value t248980 = v_95710; set(G.S36_4966, NM(2229), t248980, SITE(163799)); t248980; });
(void)({ const Value t248981 = G.store4_3934; ({ const Value t248982[] = {TX(4434), v_95710}; invoke(t248981, NM(150), SITE(163800), t248982, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
// function 157877
Value w18607(const Call& c) { (void)c;     Value e_95730 = c[0]; 
return ({ const Value t249084 = get(e_95730, NM(3796), SITE(163869)); !truthy(t249084) ? t249084 : lengthOf(({ const Value t249083 = e_95730; invoke(t249083, NM(3797), SITE(163870), nullptr, uint32_t(0)); }), SITE(163871)); });
}
// function 158633
Value w18682(const Call& c) { (void)c;     Value b_95800 = c[0]; 
return ({ const Value t249352 = Value(function(w18683, "", 0, {b_95800}, 2)); set(b_95800, NM(3297), t249352, SITE(164134)); t249352; });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w74, "leafwork.js:17 function"},
{(const void*)f118, "germanykit.js:35 put5"},
{(const void*)w164, "germanyview.js:109 function"},
{(const void*)f190, "germanydom.js:38 r"},
{(const void*)f194, "alpsview.js:13 chalet"},
{(const void*)w290, "road.js:138 function"},
{(const void*)f358, "road.js:172 end0"},
{(const void*)f449, "roadlife.js:24 sketch"}, {(const void*)w449, "roadlife.js:24 sketch"},
{(const void*)w587, "figure.js:200 balls"},
{(const void*)w667, "wildkin.js:117 function"},
{(const void*)w702, "stationroom.js:78 function"},
{(const void*)f760, "roadstop.js:72 price"}, {(const void*)w760, "roadstop.js:72 price"},
{(const void*)f784, "restplace.js:38 warm14"}, {(const void*)w784, "restplace.js:38 warm14"},
{(const void*)g868, "stationlocal.js:72 function"}, {(const void*)w868, "stationlocal.js:72 function"},
{(const void*)w918, "stationlocal.js:109 function"},
{(const void*)g1200, "stationrest.js:57 function"}, {(const void*)w1200, "stationrest.js:57 function"},
{(const void*)g1241, "stationrest.js:73 function"}, {(const void*)w1241, "stationrest.js:73 function"},
{(const void*)w1405, "stationway.js:57 function"},
{(const void*)f1451, "carforms.js:383 patch2"},
{(const void*)w1456, "carforms.js:384 function"},
{(const void*)w1459, "carforms.js:393 function"},
{(const void*)f1831, "weatherview.js:24 weatherOn"},
{(const void*)f1873, "roadview.js:201 clouds2"},
{(const void*)f1963, "roadview.js:421 r"}, {(const void*)w1963, "roadview.js:421 r"},
{(const void*)f2004, "roadview.js:501 along3"}, {(const void*)w2004, "roadview.js:501 along3"},
{(const void*)w2142, "roadview.js:252 function"},
{(const void*)f2188, "roadview.js:621 laneZ3"}, {(const void*)w2188, "roadview.js:621 laneZ3"},
{(const void*)f2244, "alpsland.js:70 r"}, {(const void*)w2244, "alpsland.js:70 r"},
{(const void*)f2281, "nevadaview.js:124 fill"},
{(const void*)f2287, "nevadaview.js:128 flush2"},
{(const void*)f2485, "africaview.js:95 fronts6"}, {(const void*)w2485, "africaview.js:95 fronts6"},
{(const void*)f2662, "asiaplaces.js:102 oldstreet"},
{(const void*)f2720, "africaplaces.js:104 r"}, {(const void*)w2720, "africaplaces.js:104 r"},
{(const void*)w2721, "africaplaces.js:104 function"},
{(const void*)w2728, "africaplaces.js:109 function"},
{(const void*)f2758, "floridaview.js:115 groves3"},
{(const void*)w2794, "floridaview.js:343 function"},
{(const void*)f2914, "mooncity.js:56 falls"},
{(const void*)w2942, "mooncity.js:100 function"},
{(const void*)f2976, "mooncity.js:125 rails"},
{(const void*)f3003, "mooncity.js:147 P14"},
{(const void*)f3117, "moonlockview.js:51 live"},
{(const void*)w3149, "moonlockview.js:121 paint"},
{(const void*)f3202, "dreamview.js:96 lattice"},
{(const void*)w3217, "dreamview.js:172 function"},
{(const void*)w3322, "japantokyo.js:141 function"},
{(const void*)f3444, "japansights.js:86 kombinat"}, {(const void*)w3444, "japansights.js:86 kombinat"},
{(const void*)f3455, "japanplaces.js:8 farm"},
{(const void*)w3567, "form3.js:19 function"},
{(const void*)w3570, "form3.js:26 function"},
{(const void*)w3649, "form3.js:114 function"},
{(const void*)f3765, "meet.js:8 height"}, {(const void*)w3765, "meet.js:8 height"},
{(const void*)w3977, "solid.js:82 function"},
{(const void*)f4134, "fork.js:14 on13"},
{(const void*)f4158, "shopwrecks.js:83 plane"}, {(const void*)w4158, "shopwrecks.js:83 plane"},
{(const void*)w4190, "crash.js:144 function"},
{(const void*)w4211, "garage.js:14 function"},
{(const void*)f4244, "builder.js:22 putBack"},
{(const void*)f4312, "builder.js:18 hands"},
{(const void*)w4335, "builder.js:51 function"},
{(const void*)w4362, "builder.js:135 function"},
{(const void*)w4486, "career.js:654 function"},
{(const void*)f4518, "career.js:739 x"},
{(const void*)w4640, "shoprudy.js:35 function"},
{(const void*)w4671, "shoprudy.js:53 function"},
{(const void*)f4694, "shopmarta.js:26 onStand"},
{(const void*)w4709, "shopunder.js:28 function"},
{(const void*)w4730, "shopunder.js:49 function"},
{(const void*)f4743, "shopollie.js:62 bury"},
{(const void*)f4798, "shopollie.js:139 box9"},
{(const void*)w4847, "shopdrive.js:47 function"},
{(const void*)f4855, "shophome.js:13 plan7"}, {(const void*)w4855, "shophome.js:13 plan7"},
{(const void*)w4896, "shophome.js:64 function"},
{(const void*)w4959, "shopshed.js:136 view"},
{(const void*)w4995, "shopshed.js:191 at"},
{(const void*)w5126, "shoppaint.js:44 at"},
{(const void*)w5127, "shoppaint.js:47 function"},
{(const void*)w5157, "shopacts.js:46 view"},
{(const void*)w5174, "shopacts.js:62 function"},
{(const void*)w5175, "shopacts.js:62 function"},
{(const void*)f5240, "shoplife.js:63 weeks3"},
{(const void*)f5249, "shopvoice.js:30 seeded2"},
{(const void*)w5294, "shopdeal.js:113 function"},
{(const void*)w5443, "shim.js:2 createElement"},
{(const void*)w5460, "report.js:16 function"},
{(const void*)w5470, "report.js:20 function"},
{(const void*)w5497, "beat.js:11 function"},
{(const void*)w5503, "ready.js:10 function"},
{(const void*)w5530, "roadshape.js:62 taper"},
{(const void*)w5553, "motion.js:85 road"},
{(const void*)w5627, "draw.js:147 held"},
{(const void*)w5633, "draw.js:158 constructor"},
{(const void*)w5682, "draw.js:234 function"},
{(const void*)w5718, "dials2.js:56 function"},
{(const void*)w5783, "dials2.js:235 max"},
{(const void*)w5813, "dials2.js:314 function"},
{(const void*)w5915, "dials.js:93 A"},
{(const void*)w5918, "dials.js:100 every"},
{(const void*)w5974, "dials.js:236 band"},
{(const void*)w6014, "dials.js:323 function"},
{(const void*)w6022, "dials.js:334 low"},
{(const void*)w6029, "dials.js:343 live"},
{(const void*)w6068, "dials.js:380 pos"},
{(const void*)w6076, "dials.js:391 Y"},
{(const void*)w6092, "dials.js:408 back"},
{(const void*)w6230, "germanyview.js:6 box"},
{(const void*)w6306, "germanydom.js:6 matAt"},
{(const void*)f6315, "germanydom.js:20 mat5"}, {(const void*)w6315, "germanydom.js:20 mat5"},
{(const void*)f6329, "germanydom.js:44 q2"}, {(const void*)w6329, "germanydom.js:44 q2"},
{(const void*)w6340, "germanydom.js:58 function"},
{(const void*)w6368, "alpsview.js:9 smoke"},
{(const void*)w6432, "alpsview.js:125 marmots"},
{(const void*)w6459, "alpsview.js:152 postbox"},
{(const void*)f6509, "germanysights.js:83 tw"},
{(const void*)w6557, "germanysights.js:177 function"},
{(const void*)w6594, "germanyland.js:51 behind"},
{(const void*)w6614, "germanyland.js:66 function"},
{(const void*)w6687, "germanylittles.js:43 fruitstall"},
{(const void*)w6734, "germanylittles.js:122 bordertower"},
{(const void*)w6755, "road.js:5 area2"},
{(const void*)w6791, "roadcars.js:68 rvtow"},
{(const void*)w6816, "roadhorn.js:26 yard"},
{(const void*)w6853, "roadfast.js:27 send"},
{(const void*)w6861, "roadfast.js:50 function"},
{(const void*)w6890, "roadclose.js:9 constructor"},
{(const void*)w6895, "roadclose.js:14 slip"},
{(const void*)w6909, "roadclose.js:53 function"},
{(const void*)w6931, "roadroom.js:12 feel"},
{(const void*)w6933, "roadroom.js:14 secs"},
{(const void*)w6953, "roadroom.js:56 function"},
{(const void*)w6996, "roadhand.js:118 function"},
{(const void*)w7123, "figure.js:87 sweep"},
{(const void*)w7148, "figure.js:112 slap"},
{(const void*)w7155, "figure.js:119 jump"},
{(const void*)w7395, "roadstop.js:162 function"},
{(const void*)g7537, "stationplays.js:106 function"}, {(const void*)w7537, "stationplays.js:106 function"},
{(const void*)w7603, "stationlife.js:72 now"},
{(const void*)w7734, "stationlife.js:217 at11"},
{(const void*)w7735, "stationlife.js:217 function"},
{(const void*)w7796, "stationlife.js:257 wheelchair"},
{(const void*)w7844, "africabeasts.js:121 tint2"},
{(const void*)w7974, "carart.js:1329 function"},
{(const void*)w8223, "weather.js:88 floor"},
{(const void*)w8240, "wild.js:12 when"},
{(const void*)w8246, "wild.js:18 when"},
{(const void*)w8457, "roadview.js:79 tan"},
{(const void*)w8508, "alpssights.js:8 wake3"},
{(const void*)w8686, "alpsregions.js:24 species"},
{(const void*)w8756, "alps.js:4 snowy4"},
{(const void*)w8835, "nevadaview.js:148 night_"},
{(const void*)w8847, "nevadaview.js:181 headframe"},
{(const void*)w8881, "nevadaview.js:249 rider4"},
{(const void*)w9017, "nevadaland.js:178 placed3"},
{(const void*)w9176, "nevadasights.js:128 controltower"},
{(const void*)w9240, "nevadalittles.js:26 car"},
{(const void*)w9243, "nevadalittles.js:32 sailcart"},
{(const void*)f9322, "nevadalittles.js:134 R3"},
{(const void*)w9355, "nevadalittles.js:173 balestack"},
{(const void*)w9385, "nevadacity.js:30 lightball"},
{(const void*)w9403, "nevadacity.js:65 function"},
{(const void*)w9427, "nevadacity.js:121 rafts"},
{(const void*)f9471, "africaplants.js:19 h4"},
{(const void*)w9581, "africalittles.js:54 hipponight"},
{(const void*)w9759, "stalls.js:38 board5"},
{(const void*)w9884, "asiaview.js:77 sheen"},
{(const void*)w9937, "asiaview.js:290 factory"},
{(const void*)w9949, "asiaview.js:309 function"},
{(const void*)w9993, "asiaview.js:418 shop"},
{(const void*)w10011, "asiaplaces.js:18 oilpalm"},
{(const void*)w10069, "asiaplaces.js:199 function"},
{(const void*)f10146, "africaplaces.js:124 u"},
{(const void*)w10504, "floridaview.js:176 shrimpers"},
{(const void*)w10515, "floridaview.js:190 bigorange"},
{(const void*)w10620, "floridaview.js:356 S8"},
{(const void*)w10688, "floridaplaces.js:181 dunewalk"},
{(const void*)w10710, "floridaplaces.js:206 function"},
{(const void*)f10829, "floridacity.js:48 r"},
{(const void*)w10957, "moonstamp.js:29 green"},
{(const void*)f10994, "moonstamp.js:82 r"},
{(const void*)f11102, "mooncity.js:15 wall4"},
{(const void*)w11247, "moonsights.js:56 picnic"},
{(const void*)f11304, "dreamview.js:93 f3"}, {(const void*)w11304, "dreamview.js:93 f3"},
{(const void*)w11316, "dreamview.js:109 function"},
{(const void*)w11329, "dreamview.js:122 bigdome"},
{(const void*)w11357, "dreamview.js:186 function"},
{(const void*)w11389, "japankit.js:16 wood"},
{(const void*)w11438, "japankit.js:98 ajisai"},
{(const void*)w11489, "japantokyo.js:136 office"},
{(const void*)w11503, "japantokyo.js:155 function"},
{(const void*)w11509, "japantokyo.js:205 stretch"},
{(const void*)w11532, "japansights.js:12 function"},
{(const void*)f11609, "japanplaces.js:80 y"},
{(const void*)w11714, "japanlittles.js:106 truckshow"},
{(const void*)w11753, "japanlittles.js:145 snowman"},
{(const void*)w11766, "japancars.js:34 pumpAt"},
{(const void*)w11774, "japancars.js:40 price"},
{(const void*)w11798, "japan.js:10 plain7"},
{(const void*)w11825, "japan.js:83 species"},
{(const void*)w11981, "close.js:20 fix"},
{(const void*)w12016, "moon.js:33 lat"},
{(const void*)w12176, "moon.js:146 function"},
{(const void*)w12245, "moon.js:209 function"},
{(const void*)w12256, "moon.js:223 function"},
{(const void*)w12373, "scene.js:21 data"},
{(const void*)w12421, "scene.js:79 function"},
{(const void*)w12465, "scene.js:111 function"},
{(const void*)w12491, "scene.js:144 function"},
{(const void*)w12506, "scene.js:162 function"},
{(const void*)w12649, "solid.js:129 turnOf2"},
{(const void*)w12697, "traffic.js:105 function"},
{(const void*)w12847, "traffic.js:371 back"},
{(const void*)w12854, "traffic.js:401 back"},
{(const void*)w12958, "traffic.js:578 first"},
{(const void*)w12991, "traffic.js:631 dust"},
{(const void*)w13005, "traffic.js:649 back"},
{(const void*)w13053, "eight.js:17 box4"},
{(const void*)w13071, "eight.js:224 rear"},
{(const void*)f13104, "eight.js:577 key7"},
{(const void*)w13207, "young.js:560 front"},
{(const void*)w13209, "young.js:590 dash"},
{(const void*)w13219, "young.js:654 rear"},
{(const void*)w13317, "icons.js:15 side4"},
{(const void*)w13503, "groupc.js:170 front"},
{(const void*)w13518, "hoods.js:20 jets"},
{(const void*)w13568, "hoods.js:92 draw"},
{(const void*)w13818, "view.js:63 function"},
{(const void*)w13844, "view.js:105 body"},
{(const void*)w14144, "glass.js:3 mix10"},
{(const void*)w14174, "shopwrecks.js:1 plane"},
{(const void*)w14282, "shopthings.js:85 clutch"},
{(const void*)w14377, "shopwrecks.js:90 ridge6"},
{(const void*)w14417, "scene.js:121 pose2"},
{(const void*)w14425, "scene.js:131 dust"},
{(const void*)w14432, "scene.js:138 grab"},
{(const void*)w14444, "scene.js:150 sweep"},
{(const void*)w14647, "ride.js:29 level"},
{(const void*)w14687, "strip.js:79 function"},
{(const void*)w14688, "strip.js:80 function"},
{(const void*)w14737, "garage.js:22 function"},
{(const void*)f14745, "garage.js:37 tidy"},
{(const void*)w14781, "garage.js:85 function"},
{(const void*)w14826, "crowd.js:157 pulledUp"},
{(const void*)w14903, "surroundlife.js:9 mild"},
{(const void*)w15084, "surroundlife.js:199 function"},
{(const void*)w15191, "surround.js:101 function"},
{(const void*)w15344, "surround.js:288 function"},
{(const void*)w15362, "station.js:37 function"},
{(const void*)w15365, "station.js:44 function"},
{(const void*)f15456, "station.js:225 make6"},
{(const void*)g15473, "radio.js:32 load"}, {(const void*)w15473, "radio.js:32 load"},
{(const void*)w15478, "radio.js:35 function"},
{(const void*)w15639, "venue.js:58 stands"},
{(const void*)w15726, "tour.js:89 function"},
{(const void*)w15823, "builder.js:10 function"},
{(const void*)w15946, "career.js:379 function"},
{(const void*)w16108, "career.js:567 function"},
{(const void*)w16181, "career.js:862 ran"},
{(const void*)w16437, "shopmarta.js:1 drawing"},
{(const void*)w16489, "shopmarta.js:48 lifting"},
{(const void*)w16522, "shopollie.js:1 act"},
{(const void*)w16568, "shopollie.js:33 star2"},
{(const void*)w16598, "shopollie.js:87 function"},
{(const void*)w16675, "shopollie.js:181 at"},
{(const void*)w16684, "shopollie.js:183 function"},
{(const void*)w16834, "shophome.js:80 function"},
{(const void*)w16890, "shophome.js:132 function"},
{(const void*)w16984, "shopshed.js:81 still"},
{(const void*)w16987, "shopshed.js:83 function"},
{(const void*)w17214, "shoplife.js:55 function"},
{(const void*)w17290, "shopsound.js:41 function"},
{(const void*)w17436, "shopview.js:31 function"},
{(const void*)w17465, "shopdeal.js:38 card"},
{(const void*)w17476, "shopdeal.js:47 function"},
{(const void*)w17481, "shopdeal.js:53 props"},
{(const void*)w17558, "shopfilm.js:43 car"},
{(const void*)w17595, "firstplaces.js:37 over"},
{(const void*)w17787, "tin.js:12 function"},
{(const void*)w17798, "tin.js:38 constructor"},
{(const void*)w17921, "weekcard.js:52 page3"},
{(const void*)w17930, "weekcard.js:65 function"},
{(const void*)w18007, "weekcard.js:124 function"},
{(const void*)w18086, "weekcard.js:177 over"},
{(const void*)w18192, "careerview.js:139 function"},
{(const void*)w18194, "careerview.js:139 function"},
{(const void*)w18210, "careerview.js:160 function"},
{(const void*)w18258, "careerview.js:206 steps"},
{(const void*)w18337, "main.js:115 buzz"},
{(const void*)w18383, "main.js:226 keyUp"},
{(const void*)w18384, "main.js:229 off2"},
{(const void*)w18395, "main.js:232 down4"},
{(const void*)w18539, "main.js:352 function"},
{(const void*)w18583, "main.js:407 shift"},
{(const void*)w18607, "main.js:420 function"},
{(const void*)w18682, "main.js:570 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
